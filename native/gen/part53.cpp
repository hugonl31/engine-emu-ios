#include "game.hpp"
// speak 1334
Value f17(Value spot6_6306, Value el2_6307) { Globals& G = *now_; 
if ((equal(Value(kindOf(globalOr(NM(30)))), TX(24)) || !truthy(get(global(NM(30), SITE(78)), NM(31), SITE(79))))) {
return undefined;
}
Value ask2_6308 = (truthy(spot6_6306) ? glue({get(spot6_6306, NM(0), SITE(80)), TX(25), get(spot6_6306, NM(32), SITE(81)), TX(25), get(spot6_6306, NM(33), SITE(82)), TX(25), global(NM(34), SITE(83)), TX(25), global(NM(35), SITE(84))}) : TX(26));
if (truthy(({ const bool t128 = equal(ask2_6308, G.asked_123); !t128 ? Value(t128) : Value(Jmod((G.again_124 = (G.again_124 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_123 = ask2_6308);
Value B8_6309 = get(global(NM(30), SITE(85)), NM(31), SITE(86)); Value r_6310 = ({ const Value t130 = spot6_6306; !truthy(t130) ? t130 : ({ const Value t129 = el2_6307; invoke(t129, NM(36), SITE(87), nullptr, uint32_t(0)); }); }); Value k_6311 = (truthy(spot6_6306) ? ({ const Value t136 = ({ const Value t134 = listed({({ Value t131 = get(r_6310, NM(37), SITE(88)); add(t131, get(spot6_6306, NM(0), SITE(89))); }), get(spot6_6306, NM(32), SITE(90)), Value(({ double t133 = ({ Value t132 = global(NM(35), SITE(91)); (num(t132) - num(get(r_6310, NM(38), SITE(92)))); }); (t133 - num(get(spot6_6306, NM(33), SITE(93)))); }))}); ({ const Value t135[] = {get(global(NM(39), SITE(94)), NM(40), SITE(95))}; invoke(t134, NM(41), SITE(96), t135, uint32_t(1)); }); }); invoke(t136, NM(42), SITE(97), nullptr, uint32_t(0)); }) : TX(26));
if (equal(k_6311, G.spoke_122)) {
return undefined;
}
(void)(G.spoke_122 = k_6311);
(void)({ const Value t137 = get(B8_6309, NM(43), SITE(98)); ({ const Value t138[] = {TX(27), Value(!!truthy(spot6_6306))}; invoke(t137, NM(44), SITE(99), t138, uint32_t(2)); }); });
if (truthy(spot6_6306)) {
(void)({ const Value t141 = ({ const Value t139 = k_6311; ({ const Value t140[] = {TX(25)}; invoke(t139, NM(45), SITE(100), t140, uint32_t(1)); }); }); ({ const Value t142[] = {Value(function(w18, "", 2, {B8_6309}, 2))}; invoke(t141, NM(12), SITE(101), t142, uint32_t(1)); }); });
}
return undefined;
}
// keep4 7960
Value f78(Value cx_6724, Value cy_6725, Value l_6726, Box* y02_6709, Value leafy_6705) { 
return ({ const Value t779 = l_6726; ({ const Value t780[] = {Value(function(w79, "", 1, {cx_6724, cy_6725, Value(reinterpret_cast<uint64_t>(y02_6709), 0), leafy_6705}, 2))}; invoke(t779, NM(41), SITE(557), t780, uint32_t(1)); }); });
}
// dim 8229
Value w102(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_6907 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css11_6890 = c.fn->held_()[1]; const Value L2_6892 = c.fn->held_()[2]; const Value c2_6889 = c.fn->held_()[3];  Value l_6950 = c[0]; Value t939 = c[1]; if (t939.undef()) t939 = Value(0.2); Value a2_6951 = t939; 
(void)({ const Value t940 = P14_6907->v; ({ const Value t941[] = {l_6950}; invoke(t940, NM(202), SITE(637), t941, uint32_t(1)); }); });
(void)({ const Value t943 = ({ const Value t942[] = {G.BLACK2_263, Value((num(a2_6951) * (0.45 + (0.55 * num(get(L2_6892, NM(223), SITE(638)))))))}; call(css11_6890, undefined, t942, uint32_t(2)); }); set(c2_6889, NM(49), t943, SITE(639)); t943; });
(void)({ const Value t944 = c2_6889; invoke(t944, NM(134), SITE(640), nullptr, uint32_t(0)); });
return undefined;
}
// put5 9167
Value f139(Value l_7328, Value col_7329, double al_7330, Value c2_7275, Value css11_7276) { 
if ((!truthy(lengthOf(l_7328, SITE(1102))) || (al_7330 < 0.01))) {
return undefined;
}
(void)({ const Value t1671 = c2_7275; invoke(t1671, NM(132), SITE(1103), nullptr, uint32_t(0)); });
for (Walk t1672(l_7328); t1672.next();) { const Value t1673 = listOf(t1672.now()); Value x_7331 = element(t1673, 0.0); Value y_7332 = element(t1673, 1.0); Value w_7333 = element(t1673, 2.0); Value h4_7334 = element(t1673, 3.0);
{
(void)({ const Value t1674 = c2_7275; ({ const Value t1675[] = {x_7331, y_7332}; invoke(t1674, NM(139), SITE(1104), t1675, uint32_t(2)); }); });
(void)({ const Value t1676 = c2_7275; ({ const Value t1677[] = {add(x_7331, Value((num(w_7333) * 0.3))), Value((num(y_7332) - (num(h4_7334) * 0.5)))}; invoke(t1676, NM(138), SITE(1105), t1677, uint32_t(2)); }); });
(void)({ const Value t1678 = c2_7275; ({ const Value t1679[] = {add(x_7331, Value((num(w_7333) * 0.72))), Value((num(y_7332) - (num(h4_7334) * 0.4)))}; invoke(t1678, NM(138), SITE(1106), t1679, uint32_t(2)); }); });
(void)({ const Value t1680 = c2_7275; ({ const Value t1681[] = {add(x_7331, w_7333), y_7332}; invoke(t1680, NM(138), SITE(1107), t1681, uint32_t(2)); }); });
(void)({ const Value t1682 = c2_7275; ({ const Value t1683[] = {add(x_7331, Value((num(w_7333) * 0.5))), add(y_7332, Value((num(h4_7334) * 0.5)))}; invoke(t1682, NM(138), SITE(1108), t1683, uint32_t(2)); }); });
}
}
(void)({ const Value t1685 = ({ const Value t1684[] = {col_7329, Value(al_7330)}; call(css11_7276, undefined, t1684, uint32_t(2)); }); set(c2_7275, NM(49), t1685, SITE(1109)); t1685; });
(void)({ const Value t1686 = c2_7275; invoke(t1686, NM(134), SITE(1110), nullptr, uint32_t(0)); });
return undefined;
}
// hut2 14466
Value f220(Value K_8065, Value x_8066, Value y_8067, Value m3_8068, Value o_8069) { Globals& G = *now_; 
if (truthy(({ const Value t3264 = ({ const Value t3259 = get(({ Value t3257 = get(K_8065, NM(344), SITE(2115)); element(t3257, get(K_8065, NM(345), SITE(2116))); }), NM(346), SITE(2117)); truthy(t3259) ? t3259 : get(({ Value t3258 = get(K_8065, NM(344), SITE(2118)); element(t3258, get(K_8065, NM(347), SITE(2119))); }), NM(346), SITE(2120)); }); !truthy(t3264) ? t3264 : Value((({ Value t3263 = ({ const Value t3260[] = {get(get(K_8065, NM(90), SITE(2121)), NM(72), SITE(2122)), get(o_8069, NM(76), SITE(2123))}; call(G.pit_445, undefined, t3260, uint32_t(2)); }); (num(t3263) * num(({ const Value t3261 = get(K_8065, NM(90), SITE(2124)); ({ const Value t3262[] = {get(o_8069, NM(76), SITE(2125)), Value(function(w221, "", 1, {}, 2))}; invoke(t3261, NM(266), SITE(2126), t3262, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3265 = K_8065; needObject(t3265); Value c2_8070 = get(t3265, NM(99), SITE(2127)); Value css11_8071 = get(t3265, NM(188), SITE(2128)); Value mixc12_8072 = get(t3265, NM(189), SITE(2129)); Value L2_8073 = get(t3265, NM(190), SITE(2130)); Value sd_8074 = get(get(K_8065, NM(90), SITE(2131)), NM(72), SITE(2132)); Value type_8076 = get(({ const Value t3266 = get(K_8065, NM(90), SITE(2133)); ({ const Value t3267[] = {get(o_8069, NM(76), SITE(2134)), Value(12.0)}; invoke(t3266, NM(6), SITE(2135), t3267, uint32_t(2)); }); }), NM(348), SITE(2136));
if ((equal(type_8076, TX(137)) && (less(({ const Value t3268 = get(K_8065, NM(62), SITE(2137)); ({ const Value t3269[] = {get(o_8069, NM(76), SITE(2138)), get(o_8069, NM(74), SITE(2139))}; invoke(t3268, NM(6), SITE(2140), t3269, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_8069, NM(74), SITE(2141)), Value(150.0), 1) && less(({ const Value t3270 = get(K_8065, NM(62), SITE(2142)); ({ const Value t3271[] = {get(o_8069, NM(76), SITE(2143))}; invoke(t3270, NM(17), SITE(2144), t3271, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_8077 = ({ const Value t3272 = element(G.FARM_462, type_8076); !t3272.none() ? t3272 : Value(0.0); });
if (less(f222(1.0, sd_8074, o_8069), Value(0.14), 0)) {
(void)(k_8077 = ({ Value t3273 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3273, k_8077); }));
}
Value dim6_8078 = Value(function(w223, "dim6", 1, {css11_8071, mixc12_8072, K_8065, o_8069, L2_8073}, 2)); Value X_8080 = Value(function(w225, "X", 1, {x_8066, m3_8068}, 2)); Value Yb_8081 = Value(function(w226, "Yb", 1, {y_8067, m3_8068}, 2)); Value ink_8082 = ({ const Value t3274[] = {({ const Value t3275[] = {get(K_8065, NM(195), SITE(2145)), get(L2_8073, NM(238), SITE(2146)), ({ const Value t3276 = K_8065; ({ const Value t3277[] = {get(o_8069, NM(74), SITE(2147))}; invoke(t3276, NM(256), SITE(2148), t3277, uint32_t(1)); }); })}; call(mixc12_8072, undefined, t3275, uint32_t(3)); }), Value((less(get(o_8069, NM(74), SITE(2149)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_8071, undefined, t3274, uint32_t(2)); });
(void)({ const Value t3278 = ink_8082; set(c2_8070, NM(131), t3278, SITE(2150)); t3278; });
(void)({ const double t3279 = 0.7; set(c2_8070, NM(135), Value(t3279), SITE(2151)); t3279; });
Value walls2_8084 = Value(array()); double w_8087 = (9.0 + (5.0 * num(f222(2.0, sd_8074, o_8069)))); Value TI_8088 = ({ Value t3280 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3280, double(i32((num(f222(3.0, sd_8074, o_8069)) * 3.0)) | i32(0.0))); });
double W6_8089 = w_8087;
if (equal(k_8077, Value(0.0))) {
{
if (less(f222(4.0, sd_8074, o_8069), Value(0.5), 0)) {
(void)({ double t3282 = (W6_8089 = (w_8087 + 4.0)); Value t3283 = ({ Value t3281 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3281, double(i32((num(f222(5.0, sd_8074, o_8069)) * 3.0)) | i32(0.0))); }); f228(0.0, t3282, 5.0, 4.6, t3283, TI_8088, (less(f222(6.0, sd_8074, o_8069), Value(0.5), 0) ? 2.4 : 0.0), walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
} else {
(void)f229(0.0, w_8087, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_8088, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067);
}
if (truthy(get(o_8069, NM(349), SITE(2152)))) {
(void)({ double t3284 = (W6_8089 + 3.0); f228(t3284, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_8088, MISSING, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
}
}
} else {
if (equal(k_8077, Value(1.0))) {
{
(void)f229(0.0, w_8087, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_8088, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067);
if (less(m3_8068, Value(0.9), 1)) {
{
(void)({ const Value t3285 = c2_8070; invoke(t3285, NM(132), SITE(2153), nullptr, uint32_t(0)); });
for (Walk t3286(listed({Value(2.8), Value(5.4)})); t3286.next();) { Value b_8112 = t3286.now();
{
(void)({ const Value t3287 = c2_8070; ({ const Value t3288[] = {f225(Value(0.0), x_8066, m3_8068), Value(f226(b_8112, y_8067, m3_8068))}; invoke(t3287, NM(139), SITE(2154), t3288, uint32_t(2)); }); });
(void)({ const Value t3289 = c2_8070; ({ const Value t3290[] = {f225(Value(w_8087), x_8066, m3_8068), Value(f226(b_8112, y_8067, m3_8068))}; invoke(t3289, NM(138), SITE(2155), t3290, uint32_t(2)); }); });
}
}
{ double e_8113 = 0.0;
for (; (e_8113 <= 4.0); (e_8113 = (e_8113 + 1.0))) {
{
(void)({ const Value t3292 = c2_8070; ({ const Value t3293[] = {f225(Value(((w_8087 * e_8113) / 4.0)), x_8066, m3_8068), Value(f226(Value(2.8), y_8067, m3_8068))}; invoke(t3292, NM(139), SITE(2156), t3293, uint32_t(2)); }); });
(void)({ const Value t3294 = c2_8070; ({ const Value t3295[] = {f225(Value(((w_8087 * e_8113) / 4.0)), x_8066, m3_8068), Value(f226(Value(5.4), y_8067, m3_8068))}; invoke(t3294, NM(138), SITE(2157), t3295, uint32_t(2)); }); });
}
} }
(void)({ const Value t3296 = f223(listed({Value(92.0), Value(62.0), Value(48.0)}), css11_8071, mixc12_8072, K_8065, o_8069, L2_8073); set(c2_8070, NM(131), t3296, SITE(2158)); t3296; });
(void)({ const double t3297 = 0.8; set(c2_8070, NM(135), Value(t3297), SITE(2159)); t3297; });
(void)({ const Value t3298 = c2_8070; invoke(t3298, NM(136), SITE(2160), nullptr, uint32_t(0)); });
(void)({ const Value t3299 = ink_8082; set(c2_8070, NM(131), t3299, SITE(2161)); t3299; });
}
}
if (truthy(get(o_8069, NM(349), SITE(2162)))) {
(void)f228((w_8087 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_8088, 1.0, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067);
}
}
} else {
if (equal(k_8077, Value(2.0))) {
{
(void)({ Value t3300 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W6_8089 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f227(t3300, f223(listed({Value(92.0), Value(68.0), Value(52.0)}), css11_8071, mixc12_8072, K_8065, o_8069, L2_8073), c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
(void)({ Value t3301 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f227(t3301, f223(listed({Value(206.0), Value(200.0), Value(186.0)}), css11_8071, mixc12_8072, K_8065, o_8069, L2_8073), c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
(void)({ Value t3302 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f227(t3302, f224(listed({Value(104.0), Value(86.0), Value(76.0)}), K_8065, dim6_8078, css11_8071, mixc12_8072, o_8069, L2_8073), c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
}
} else {
if (equal(k_8077, Value(3.0))) {
{
(void)({ double t3303 = (W6_8089 = (w_8087 + 7.0)); Value t3304 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t3305 = (less(f222(4.0, sd_8074, o_8069), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_8088); f228(0.0, t3303, 2.9, 6.2, t3304, t3305, (less(f222(5.0, sd_8074, o_8069), Value(0.6), 0) ? 3.0 : 0.0), walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
if (truthy(get(o_8069, NM(349), SITE(2163)))) {
(void)({ double t3306 = (W6_8089 + 4.0); Value t3307 = listed({Value(140.0), Value(80.0), Value(64.0)}); f228(t3306, 17.0, 3.4, 6.6, t3307, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
}
}
} else {
if (equal(k_8077, Value(4.0))) {
{
(void)({ Value t3308 = listed({Value(218.0), Value(210.0), Value(192.0)}); f229(0.0, (w_8087 * 0.9), 6.4, 5.0, t3308, G.SLATE_265, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
if (truthy(get(o_8069, NM(349), SITE(2164)))) {
(void)({ Value t3309 = listed({Value(200.0), Value(188.0), Value(166.0)}); f228(w_8087, 10.0, 5.0, 4.0, t3309, G.SLATE_265, 1.0, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
}
}
} else {
if (equal(k_8077, Value(5.0))) {
{
(void)({ double t3310 = (W6_8089 = (w_8087 + 3.0)); Value t3311 = listed({Value(226.0), Value(220.0), Value(204.0)}); f229(0.0, t3310, 5.8, 3.0, t3311, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
(void)({ Value t3312 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W6_8089 / 2.0)), Value(8.4)}), listed({Value(W6_8089), Value(5.8)}), listed({Value(W6_8089), Value(3.2)})}); f227(t3312, f223(listed({Value(106.0), Value(78.0), Value(56.0)}), css11_8071, mixc12_8072, K_8065, o_8069, L2_8073), c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
if (truthy(get(o_8069, NM(349), SITE(2165)))) {
{
(void)({ double t3313 = W6_8089; Value t3314 = listed({Value(112.0), Value(82.0), Value(60.0)}); f228(t3313, 15.0, 5.0, 3.4, t3314, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
}
}
}
} else {
if (equal(k_8077, Value(6.0))) {
{
double n3_8114 = (truthy(get(o_8069, NM(349), SITE(2166))) ? 4.0 : 2.0);
{ double e_8115 = 0.0;
for (; (e_8115 < n3_8114); (e_8115 = (e_8115 + 1.0))) {
(void)({ double t3318 = (e_8115 * 9.4); f228(t3318, 8.6, 5.4, 3.6, ({ Value t3317 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t3317, Jmod(double(i32(({ double t3316 = (num(f222(4.0, sd_8074, o_8069)) * 3.0); (t3316 + e_8115); })) | i32(0.0)), 3.0)); }), TI_8088, 0.6, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
} }
(void)(W6_8089 = (n3_8114 * 9.4));
}
} else {
if (equal(k_8077, Value(7.0))) {
{
(void)f229(0.0, w_8087, 5.4, 5.4, ({ Value t3319 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t3319, double(i32((num(f222(5.0, sd_8074, o_8069)) * 3.0)) | i32(0.0))); }), TI_8088, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067);
if (truthy(get(o_8069, NM(349), SITE(2167)))) {
(void)f228((w_8087 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_8088, MISSING, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067);
}
}
} else {
if (equal(k_8077, Value(8.0))) {
{
(void)({ double t3320 = (W6_8089 = (w_8087 + 3.0)); Value t3321 = listed({Value(150.0), Value(132.0), Value(112.0)}); f228(0.0, t3320, 5.4, 5.0, t3321, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
(void)({ Value t3322 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W6_8089), Value(2.6)}), listed({Value(W6_8089), Value(0.0)})}); f227(t3322, f223(listed({Value(214.0), Value(206.0), Value(188.0)}), css11_8071, mixc12_8072, K_8065, o_8069, L2_8073), c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
}
} else {
{
(void)({ double t3323 = (W6_8089 = (w_8087 + 3.0)); Value t3324 = listed({Value(228.0), Value(226.0), Value(218.0)}); f228(0.0, t3323, 6.4, 3.6, t3324, (less(f222(4.0, sd_8074, o_8069), Value(0.5), 0) ? TI_8088 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_8084, dim6_8078, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073, c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
(void)({ Value t3325 = listed({listed({Value((W6_8089 * 0.34)), Value(0.0)}), listed({Value((W6_8089 * 0.34)), Value(7.4)}), listed({Value((W6_8089 * 0.5)), Value(9.6)}), listed({Value((W6_8089 * 0.66)), Value(7.4)}), listed({Value((W6_8089 * 0.66)), Value(0.0)})}); f227(t3325, f223(listed({Value(234.0), Value(233.0), Value(228.0)}), css11_8071, mixc12_8072, K_8065, o_8069, L2_8073), c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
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
if (equal(k_8077, Value(2.0))) {
(void)({ const Value t3326 = walls2_8084; ({ const Value t3327[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t3326, NM(5), SITE(2168), t3327, uint32_t(1)); }); });
}
if (less(m3_8068, Value(0.6), 1)) {
(void)({ const Value t3328[] = {c2_8070, walls2_8084, X_8080, Yb_8081, m3_8068, dim6_8078, Value(!equal(k_8077, Value(6.0)))}; call(G.panes_463, undefined, t3328, uint32_t(7)); });
}
if (less(get(o_8069, NM(180), SITE(2169)), Value(0.01), 1)) {
{
Value s2_8116 = ({ const Value t3329[] = {Value((1.5 * num(m3_8068))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t3329, uint32_t(3)); });
(void)({ const Value t3331 = ({ const Value t3330[] = {G.WARM3_262, get(o_8069, NM(180), SITE(2170))}; call(css11_8071, undefined, t3330, uint32_t(2)); }); set(c2_8070, NM(49), t3331, SITE(2171)); t3331; });
(void)({ const Value t3332 = c2_8070; ({ const Value t3333[] = {f225(Value((W6_8089 * 0.2)), x_8066, m3_8068), Value(f226(Value(2.6), y_8067, m3_8068)), s2_8116, Value((num(s2_8116) * 1.1))}; invoke(t3332, NM(235), SITE(2172), t3333, uint32_t(4)); }); });
if (less(f222(8.0, sd_8074, o_8069), Value(0.6), 0)) {
(void)({ const Value t3334 = c2_8070; ({ const Value t3335[] = {f225(Value((W6_8089 * 0.62)), x_8066, m3_8068), Value(f226(Value(2.6), y_8067, m3_8068)), s2_8116, Value((num(s2_8116) * 1.1))}; invoke(t3334, NM(235), SITE(2173), t3335, uint32_t(4)); }); });
}
if (less(f222(9.0, sd_8074, o_8069), Value(0.3), 0)) {
(void)({ const Value t3336 = c2_8070; ({ const Value t3337[] = {f225(Value((W6_8089 * 0.4)), x_8066, m3_8068), Value(f226(Value(5.0), y_8067, m3_8068)), s2_8116, s2_8116}; invoke(t3336, NM(235), SITE(2174), t3337, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w220(const Call& c) { (void)c;  return Value(f220(c[0], c[1], c[2], c[3], c[4])); }
// function 21968
Value w481(const Call& c) { (void)c;   const Value c2_9615 = c.fn->held_()[0];  Value q2_9709 = c[0]; Value i_9710 = c[1]; 
return ({ const Value t6679 = c2_9615; const Value t6680 = element(t6679, (truthy(i_9710) ? TX(87) : TX(88))); ({ const Value t6681[] = {element(q2_9709, 0.0), element(q2_9709, 1.0)}; call(t6680, t6679, t6681, uint32_t(2)); }); });
}
// cup 22299
Value w501(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value o_9773 = c.fn->held_()[3]; const Value area5_9770 = c.fn->held_()[4];   
return ({ double t6975 = (num(x_9775) - 0.03); double t6976 = (num(y_9776) - 0.03); f494(Value(t6975), Value(t6976), 0.075, 0.11, ({ const Value t6973[] = {({ const Value t6974 = get(o_9773, NM(121), SITE(4790)); truthy(t6974) ? t6974 : TX(325); })}; call(tint4_9767, undefined, t6973, uint32_t(1)); }), undefined, area5_9770); });
}
// phone 22354
Value w513(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
return ({ double t7050 = (num(x_9775) - 0.02); double t7051 = (num(y_9776) - 0.01); f494(Value(t7050), Value(t7051), 0.045, 0.1, ({ const Value t7049[] = {TX(342)}; call(tint4_9767, undefined, t7049, uint32_t(1)); }), undefined, area5_9770); });
}
// camera 22355
Value w514(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
(void)({ double t7053 = (num(x_9775) - 0.02); double t7054 = (num(y_9776) - 0.02); f494(Value(t7053), Value(t7054), 0.13, 0.09, ({ const Value t7052[] = {TX(63)}; call(tint4_9767, undefined, t7052, uint32_t(1)); }), undefined, area5_9770); });
(void)({ Value t7056 = add(x_9775, Value(0.11)); f494(t7056, y_9776, 0.05, 0.05, ({ const Value t7055[] = {TX(343)}; call(tint4_9767, undefined, t7055, uint32_t(1)); }), Value(false), area5_9770); });
return undefined;
}
// limb2 22799
Value f588(Value c2_9832, Value p_9833, Value w_9834) { Globals& G = *now_; 
Value n3_9835 = lengthOf(p_9833, SITE(4860)); Value L2_9836 = Value(array()); Value R3_9837 = Value(array());
{ double i_9840 = 0.0;
for (; less(Value(i_9840), n3_9835, 0); (i_9840 = (i_9840 + 1.0))) {
{
Value a2_9841 = element(p_9833, ({ const Value t7388[] = {Value(0.0), Value((i_9840 - 1.0))}; call(G.max3_691, undefined, t7388, uint32_t(2)); })); Value b_9842 = element(p_9833, ({ const Value t7389[] = {Value((num(n3_9835) - 1.0)), Value((i_9840 + 1.0))}; call(G.min3_690, undefined, t7389, uint32_t(2)); })); Value d_9843 = ({ const Value t7393 = ({ const Value t7390[] = {Value(({ Value t7391 = element(b_9842, 0.0); (num(t7391) - num(element(a2_9841, 0.0))); })), Value(({ Value t7392 = element(b_9842, 1.0); (num(t7392) - num(element(a2_9841, 1.0))); }))}; call(G.hypot3_695, undefined, t7390, uint32_t(2)); }); truthy(t7393) ? t7393 : Value(0.000001); }); double u_9844 = ({ double t7395 = ((-({ Value t7394 = element(b_9842, 1.0); (num(t7394) - num(element(a2_9841, 1.0))); })) / num(d_9843)); (t7395 * num(element(w_9834, i_9840))); }); double v_9845 = ({ double t7397 = (({ Value t7396 = element(b_9842, 0.0); (num(t7396) - num(element(a2_9841, 0.0))); }) / num(d_9843)); (t7397 * num(element(w_9834, i_9840))); });
(void)({ const Value t7398 = L2_9836; ({ const Value t7399[] = {listed({add(element(element(p_9833, i_9840), 0.0), Value(u_9844)), add(element(element(p_9833, i_9840), 1.0), Value(v_9845))})}; invoke(t7398, NM(5), SITE(4861), t7399, uint32_t(1)); }); });
(void)({ const Value t7400 = R3_9837; ({ const Value t7401[] = {listed({Value((num(element(element(p_9833, i_9840), 0.0)) - u_9844)), Value((num(element(element(p_9833, i_9840), 1.0)) - v_9845))})}; invoke(t7400, NM(5), SITE(4862), t7401, uint32_t(1)); }); });
}
} }
Value q2_9838 = ({ Arr* t7402 = array(2); spread(t7402, L2_9836); spread(t7402, ({ const Value t7403 = R3_9837; invoke(t7403, NM(177), SITE(4863), nullptr, uint32_t(0)); })); Value{t7402}; }); Value k_9839 = lengthOf(q2_9838, SITE(4864));
(void)({ const Value t7404 = c2_9832; ({ const Value t7405[] = {Value((num(({ Value t7406 = element(element(q2_9838, 0.0), 0.0); add(t7406, element(element(q2_9838, (num(k_9839) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7407 = element(element(q2_9838, 0.0), 1.0); add(t7407, element(element(q2_9838, (num(k_9839) - 1.0)), 1.0)); })) / 2.0))}; invoke(t7404, NM(139), SITE(4865), t7405, uint32_t(2)); }); });
{ double i_9846 = 0.0;
for (; less(Value(i_9846), k_9839, 0); (i_9846 = (i_9846 + 1.0))) {
{
Value a2_9847 = element(q2_9838, i_9846); Value b_9848 = element(q2_9838, Jmod((i_9846 + 1.0), num(k_9839)));
(void)({ const Value t7409 = c2_9832; ({ const Value t7410[] = {element(a2_9847, 0.0), element(a2_9847, 1.0), Value((num(({ Value t7411 = element(a2_9847, 0.0); add(t7411, element(b_9848, 0.0)); })) / 2.0)), Value((num(({ Value t7412 = element(a2_9847, 1.0); add(t7412, element(b_9848, 1.0)); })) / 2.0))}; invoke(t7409, NM(322), SITE(4866), t7410, uint32_t(4)); }); });
}
} }
(void)({ const Value t7413 = c2_9832; invoke(t7413, NM(137), SITE(4867), nullptr, uint32_t(0)); });
return undefined;
}
// gravel 25941
Value f680(Value K_10774, Value i_10775, Value XS_10776) { Globals& G = *now_; 
const Value t10992 = K_10774; needObject(t10992); Value c2_10777 = get(t10992, NM(99), SITE(7053)); Value world_10778 = get(t10992, NM(90), SITE(7054)); Value css11_10779 = get(t10992, NM(188), SITE(7055)); Value mixc12_10780 = get(t10992, NM(189), SITE(7056)); Value L2_10781 = get(t10992, NM(190), SITE(7057)); Value PX_10782 = get(t10992, NM(260), SITE(7058)); Value PY_10783 = get(t10992, NM(261), SITE(7059)); Value g_10784 = ({ const Value t10996 = ({ Value t10994; t10994 = ({ const Value t10995 = get(get(world_10778, NM(62), SITE(7060)), NM(496), SITE(7061)); if (t10995.none()) goto L10993; get(t10995, NM(441), SITE(7062)); }); L10993: t10994; }); truthy(t10996) ? t10996 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_10785 = ({ const Value t10997[] = {({ const Value t10998 = L2_10781; ({ const Value t10999[] = {g_10784}; invoke(t10998, NM(229), SITE(7063), t10999, uint32_t(1)); }); }), get(L2_10781, NM(62), SITE(7064)), Value(0.35)}; call(mixc12_10780, undefined, t10997, uint32_t(3)); });
for (Walk t11000(listed({Value((-1.0)), Value(1.0)})); t11000.next();) { Value side7_10786 = t11000.now();
{
Value l_10787 = ({ const Value t11001 = XS_10776; ({ const Value t11002[] = {Value(function(w681, "", 1, {i_10775, side7_10786}, 2))}; invoke(t11001, NM(4), SITE(7065), t11002, uint32_t(1)); }); });
if (less(lengthOf(l_10787, SITE(7066)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11003 = c2_10777; invoke(t11003, NM(132), SITE(7067), nullptr, uint32_t(0)); });
for (Walk t11004(l_10787); t11004.next();) { Value X_10789 = t11004.now();
(void)({ const Value t11005 = c2_10777; ({ const Value t11006[] = {({ const Value t11007[] = {X_10789, add(({ const Value t11008[] = {Value((num(X_10789) - num(get(i_10775, NM(81), SITE(7068)))))}; call(G.tarmac_823, undefined, t11008, uint32_t(1)); }), Value(0.4))}; call(PX_10782, undefined, t11007, uint32_t(2)); }), ({ const Value t11009[] = {({ const Value t11010 = world_10778; ({ const Value t11011[] = {X_10789}; invoke(t11010, NM(338), SITE(7069), t11011, uint32_t(1)); }); }), add(({ const Value t11012[] = {Value((num(X_10789) - num(get(i_10775, NM(81), SITE(7070)))))}; call(G.tarmac_823, undefined, t11012, uint32_t(1)); }), Value(0.4))}; call(PY_10783, undefined, t11009, uint32_t(2)); })}; invoke(t11005, NM(138), SITE(7071), t11006, uint32_t(2)); }); });
}
for (Walk t11013(({ const Value t11014 = l_10787; invoke(t11014, NM(177), SITE(7072), nullptr, uint32_t(0)); })); t11013.next();) { Value X_10790 = t11013.now();
(void)({ const Value t11015 = c2_10777; ({ const Value t11016[] = {({ const Value t11017[] = {X_10790, ({ const Value t11018[] = {Value((num(X_10790) - num(get(i_10775, NM(81), SITE(7073)))))}; call(G.verge_824, undefined, t11018, uint32_t(1)); })}; call(PX_10782, undefined, t11017, uint32_t(2)); }), ({ const Value t11019[] = {({ const Value t11020 = world_10778; ({ const Value t11021[] = {X_10790}; invoke(t11020, NM(338), SITE(7074), t11021, uint32_t(1)); }); }), ({ const Value t11022[] = {Value((num(X_10790) - num(get(i_10775, NM(81), SITE(7075)))))}; call(G.verge_824, undefined, t11022, uint32_t(1)); })}; call(PY_10783, undefined, t11019, uint32_t(2)); })}; invoke(t11015, NM(138), SITE(7076), t11016, uint32_t(2)); }); });
}
(void)({ const Value t11023 = c2_10777; invoke(t11023, NM(137), SITE(7077), nullptr, uint32_t(0)); });
(void)({ const Value t11028 = ({ const Value t11024[] = {(less(get(K_10774, NM(300), SITE(7080)), Value(0.3), 1) ? ({ const Value t11025[] = {q2_10785, ({ const Value t11026 = L2_10781; ({ const Value t11027[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11026, NM(229), SITE(7078), t11027, uint32_t(1)); }); }), Value((0.8 * num(get(K_10774, NM(300), SITE(7079)))))}; call(mixc12_10780, undefined, t11025, uint32_t(3)); }) : q2_10785)}; call(css11_10779, undefined, t11024, uint32_t(1)); }); set(c2_10777, NM(49), t11028, SITE(7081)); t11028; });
(void)({ const Value t11029[] = {Value(function(w682, "", 0, {c2_10777}, 2))}; call(G.plain_308, undefined, t11029, uint32_t(1)); });
}
}
return undefined;
}
// disc 26828
Value w746(const Call& c) { (void)c; Value self = c.self;  const Value c2_11152 = c.fn->held_()[0]; const double m3_11164 = num(c.fn->held_()[1]); const Value css11_11154 = c.fn->held_()[2];  Value x_11192 = c[0]; Value y_11193 = c[1]; Value r_11194 = c[2]; Value fill_11195 = c[3]; 
(void)({ const Value t11983 = c2_11152; invoke(t11983, NM(132), SITE(7682), nullptr, uint32_t(0)); });
(void)({ const Value t11984 = c2_11152; ({ const Value t11985[] = {({ const Value t11986 = self; ({ const Value t11987[] = {x_11192}; invoke(t11986, NM(76), SITE(7683), t11987, uint32_t(1)); }); }), ({ const Value t11988 = self; ({ const Value t11989[] = {y_11193, x_11192}; invoke(t11988, NM(198), SITE(7684), t11989, uint32_t(2)); }); }), Value((num(r_11194) * m3_11164)), Value(0.0), Value(7.0)}; invoke(t11984, NM(146), SITE(7685), t11985, uint32_t(5)); }); });
(void)({ const Value t11991 = (equal(Value(kindOf(fill_11195)), TX(86)) ? fill_11195 : ({ const Value t11990[] = {fill_11195, Value(1.0)}; call(css11_11154, undefined, t11990, uint32_t(2)); })); set(c2_11152, NM(49), t11991, SITE(7686)); t11991; });
(void)({ const Value t11992 = c2_11152; invoke(t11992, NM(134), SITE(7687), nullptr, uint32_t(0)); });
return undefined;
}
// show3 27535
Value f778(double z_11378, double x02_11379, Value x12_11380, Value draw4_11381, Value box10_11367, Value out7_11368, Value c2_11359) { 
Value B8_11382 = ({ const Value t12409[] = {Value(z_11378)}; call(box10_11367, undefined, t12409, uint32_t(1)); });
if (truthy(({ const Value t12410 = B8_11382; ({ const Value t12411[] = {Value(x02_11379), x12_11380}; invoke(t12410, NM(843), SITE(8007), t12411, uint32_t(2)); }); }))) {
(void)({ const Value t12412 = out7_11368; ({ const Value t12413[] = {listed({Value(z_11378), Value(function(w779, "", 0, {c2_11359, draw4_11381, B8_11382}, 2))})}; invoke(t12412, NM(5), SITE(8008), t12413, uint32_t(1)); }); });
}
return undefined;
}
// function 27554
Value w789(const Call& c) { (void)c;   const Value look7_11369 = c.fn->held_()[0]; const Value P14_11370 = c.fn->held_()[1]; const Value x_11399 = c.fn->held_()[2];  Value K2_11405 = c[0]; Value B8_11406 = c[1]; 
return (truthy(get(look7_11369, NM(861), SITE(8026))) ? ({ const Value t12451 = look7_11369; ({ const Value t12452[] = {K2_11405, B8_11406, look7_11369, P14_11370, x_11399, Value(1.0)}; invoke(t12451, NM(861), SITE(8025), t12452, uint32_t(6)); }); }) : f813(B8_11406, look7_11369, P14_11370, x_11399, 1.0));
}
// function 28171
Value w844(const Call& c) { (void)c;     Value a2_11631 = c[0]; 
return ({ const Value t13404 = a2_11631; ({ const Value t13405[] = {Value(1.0)}; invoke(t13404, NM(892), SITE(8518), t13405, uint32_t(1)); }); });
}
// function 28173
static Sleeper g845(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11632 = c[0]; 
Value l_11633 = ({ const Value t13406[] = {S37_11632, listed({TX(925), TX(699), TX(653), TX(702)}), Value(3.0)}; call(G.group_920, undefined, t13406, uint32_t(3)); }); Value b_11634 = ({ const Value t13407 = S37_11632; ({ const Value t13408[] = {TX(926), get(S37_11632, NM(0), SITE(8519)), Value((num(get(S37_11632, NM(74), SITE(8520))) - 0.1))}; invoke(t13407, NM(895), SITE(8521), t13408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13409 = S37_11632; ({ Arr* t13410 = array(1); spread(t13410, ({ const Value t13411 = l_11633; ({ const Value t13412[] = {Value(function(w846, "", 2, {S37_11632}, 2))}; invoke(t13411, NM(41), SITE(8522), t13412, uint32_t(1)); }); })); const Value t13410r = invoke(t13409, NM(232), SITE(8523), t13410->a, uint32_t(t13410->n)); keep(t13410); t13410r; }); })});
double at11_11635 = 0.0;
{ double i_11638 = 0.0;
for (; (i_11638 < 9.0); (i_11638 = (i_11638 + 1.0))) {
{
double to_11639 = Jmod(({ double t13416 = (at11_11635 + 1.0); (t13416 + (truthy(({ const Value t13414 = S37_11632; ({ const Value t13415[] = {Value(0.5)}; invoke(t13414, NM(571), SITE(8524), t13415, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_11640 = element(l_11633, at11_11635); Value q2_11641 = element(l_11633, to_11639);
(void)(co_await Each{({ const Value t13417 = p_11640; ({ const Value t13418[] = {({ Value t13420 = get(b_11634, NM(0), SITE(8525)); add(t13420, Value((({ Value t13419 = get(q2_11641, NM(0), SITE(8526)); less(t13419, get(p_11640, NM(0), SITE(8527)), 1); }) ? (-0.4) : 0.4))); }), get(S37_11632, NM(74), SITE(8528)), made(SHAPE(179), {Value(true)})}; invoke(t13417, NM(886), SITE(8529), t13418, uint32_t(3)); }); })});
(void)({ const double t13422 = (({ Value t13421 = get(q2_11641, NM(0), SITE(8530)); less(t13421, get(p_11640, NM(0), SITE(8531)), 1); }) ? 1.0 : (-1.0)); set(p_11640, NM(85), Value(t13422), SITE(8532)); t13422; });
(void)({ const Value t13423 = S37_11632; ({ const Value t13424[] = {TX(926), Value((-20.0)), p_11640}; invoke(t13423, NM(870), SITE(8533), t13424, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13425 = p_11640; ({ const Value t13426[] = {TX(746), Value(0.5)}; invoke(t13425, NM(890), SITE(8534), t13426, uint32_t(2)); }); })});
Value x02_11642 = get(b_11634, NM(0), SITE(8535));
double t_11643 = 0.0;
while ((t_11643 < 1.0)) {
{
(void)(t_11643 = ({ double t13427 = t_11643; (t13427 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t13430 = add(x02_11642, Value(({ double t13429 = (({ Value t13428 = get(q2_11641, NM(0), SITE(8536)); (num(t13428) - (less(get(q2_11641, NM(0), SITE(8537)), x02_11642, 1) ? 0.4 : (-0.4))); }) - num(x02_11642)); (t13429 * Jmin(1.0, t_11643)); }))); set(b_11634, NM(0), t13430, SITE(8538)); t13430; });
(void)({ const double t13435 = Jmax(0.0, ({ double t13434 = ({ double t13433 = (num(({ const Value t13431 = S37_11632; ({ const Value t13432[] = {Value(0.9), Value(1.0)}; invoke(t13431, NM(86), SITE(8539), t13432, uint32_t(2)); }); })) * 2.2); (t13433 * t_11643); }); (t13434 * (1.0 - t_11643)); })); set(b_11634, NM(603), Value(t13435), SITE(8540)); t13435; });
}
}
(void)({ const double t13436 = 0.0; set(b_11634, NM(603), Value(t13436), SITE(8541)); t13436; });
(void)(at11_11635 = to_11639);
if (truthy(({ const Value t13437 = S37_11632; ({ const Value t13438[] = {Value(0.12)}; invoke(t13437, NM(571), SITE(8542), t13438, uint32_t(1)); }); }))) {
{
(void)({ const Value t13439 = S37_11632; ({ const Value t13440[] = {TX(772), Value((-18.0)), q2_11641}; invoke(t13439, NM(870), SITE(8543), t13440, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13441 = q2_11641; ({ const Value t13442[] = {TX(772), Value(2.0)}; invoke(t13441, NM(890), SITE(8544), t13442, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t13443 = true; set(b_11634, NM(896), Value(t13443), SITE(8545)); t13443; });
(void)(co_await Each{({ const Value t13444 = S37_11632; ({ Arr* t13445 = array(1); spread(t13445, ({ const Value t13446 = l_11633; ({ const Value t13447[] = {Value(function(w847, "", 1, {}, 2))}; invoke(t13446, NM(41), SITE(8546), t13447, uint32_t(1)); }); })); const Value t13445r = invoke(t13444, NM(232), SITE(8547), t13445->a, uint32_t(t13445->n)); keep(t13445); t13445r; }); })});
co_return undefined;
}
Value w845(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g845(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28952
static Sleeper g983(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11909 = c[0]; 
Value l_11910 = ({ const Value t15069[] = {S37_11909, Value(function(w984, "", 1, {}, 2)), Value(3.0)}; call(G.group_920, undefined, t15069, uint32_t(3)); });
(void)({ const Value t15070 = l_11910; ({ const Value t15071[] = {Value(function(w985, "", 1, {}, 2))}; invoke(t15070, NM(12), SITE(9682), t15071, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15072 = S37_11909; ({ Arr* t15073 = array(1); spread(t15073, ({ const Value t15074 = l_11910; ({ const Value t15075[] = {Value(function(w986, "", 2, {S37_11909}, 2))}; invoke(t15074, NM(41), SITE(9683), t15075, uint32_t(1)); }); })); const Value t15073r = invoke(t15072, NM(232), SITE(9684), t15073->a, uint32_t(t15073->n)); keep(t15073); t15073r; }); })});
(void)(co_await Each{({ const Value t15076 = S37_11909; ({ const Value t15077[] = {({ const Value t15078 = element(l_11910, 0.0); ({ const Value t15079[] = {TX(941), Value(5.0), made(SHAPE(92), {TX(941)})}; invoke(t15078, NM(890), SITE(9685), t15079, uint32_t(3)); }); }), ({ const Value t15080 = element(l_11910, 1.0); ({ const Value t15081[] = {TX(603), Value(5.0), made(SHAPE(92), {TX(607)})}; invoke(t15080, NM(890), SITE(9686), t15081, uint32_t(3)); }); }), ({ const Value t15082 = element(l_11910, 2.0); ({ const Value t15083[] = {TX(778), Value(5.0), made(SHAPE(92), {TX(729)})}; invoke(t15082, NM(890), SITE(9687), t15083, uint32_t(3)); }); })}; invoke(t15076, NM(232), SITE(9688), t15077, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15084 = element(l_11910, 0.0); ({ const Value t15085[] = {TX(452), Value(2.0)}; invoke(t15084, NM(890), SITE(9689), t15085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15086 = S37_11909; ({ const Value t15087[] = {({ const Value t15088 = element(l_11910, 0.0); ({ const Value t15089[] = {TX(452), Value(3.0)}; invoke(t15088, NM(890), SITE(9690), t15089, uint32_t(2)); }); }), ({ const Value t15090 = element(l_11910, 1.0); ({ const Value t15091[] = {TX(603), Value(3.0), made(SHAPE(198), {TX(607), get(element(l_11910, 0.0), NM(85), SITE(9691))})}; invoke(t15090, NM(890), SITE(9692), t15091, uint32_t(3)); }); }), ({ const Value t15092 = element(l_11910, 2.0); ({ const Value t15093[] = {TX(773), Value(3.0)}; invoke(t15092, NM(890), SITE(9693), t15093, uint32_t(2)); }); })}; invoke(t15086, NM(232), SITE(9694), t15087, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15094 = S37_11909; ({ Arr* t15095 = array(1); spread(t15095, ({ const Value t15096 = l_11910; ({ const Value t15097[] = {Value(function(w987, "", 1, {}, 2))}; invoke(t15096, NM(41), SITE(9695), t15097, uint32_t(1)); }); })); const Value t15095r = invoke(t15094, NM(232), SITE(9696), t15095->a, uint32_t(t15095->n)); keep(t15095); t15095r; }); })});
(void)(co_await Each{({ const Value t15098 = S37_11909; ({ Arr* t15099 = array(1); spread(t15099, ({ const Value t15100 = l_11910; ({ const Value t15101[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15100, NM(41), SITE(9697), t15101, uint32_t(1)); }); })); const Value t15099r = invoke(t15098, NM(232), SITE(9698), t15099->a, uint32_t(t15099->n)); keep(t15099); t15099r; }); })});
co_return undefined;
}
Value w983(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g983(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29647
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12128 = c.fn->held_()[0];  Value a2_12139 = c[0]; Value i_12140 = c[1]; 
return ({ const Value t16816 = a2_12139; ({ const Value t16817[] = {Value(({ double t16818 = (num(D9_12128) - 2.4); (t16818 - (num(i_12140) * 0.7)); })), get(G.Z_938, NM(79), SITE(10808))}; invoke(t16816, NM(886), SITE(10809), t16817, uint32_t(2)); }); });
}
// function 29668
Value w1088(const Call& c) { (void)c;   const Value n3_12132 = c.fn->held_()[0]; const Value l_12133 = c.fn->held_()[1];  Value a2_12149 = c[0]; 
(void)({ const double t16834 = 0.0; set(a2_12149, NM(433), Value(t16834), SITE(10834)); t16834; });
(void)({ const Value t16835 = ((equal(n3_12132, Value(1.0)) || !equal(a2_12149, element(l_12133, 0.0))) ? TX(1123) : TX(1119)); set(a2_12149, NM(10), t16835, SITE(10835)); t16835; });
return undefined;
}
// function 33005
Value w1329(const Call& c) { (void)c;   const Value S37_12841 = c.fn->held_()[0];  Value a2_12848 = c[0]; Value i_12849 = c[1]; 
return listed({a2_12848, ({ Value t21541 = ({ Value t21540 = add(get(S37_12841, NM(0), SITE(13913)), Value(0.4)); add(t21540, ({ const Value t21538 = S37_12841; ({ const Value t21539[] = {Value(0.0), Value(2.4)}; invoke(t21538, NM(86), SITE(13914), t21539, uint32_t(2)); }); })); }); add(t21541, Value((num(i_12849) * 0.1))); })});
}
// function 33016
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12855 = c[0]; 
const Value t21546 = listOf(({ const Value t21545[] = {S37_12855, TX(653), Value(2.0)}; call(G.group4_949, undefined, t21545, uint32_t(3)); })); Value a2_12856 = element(t21546, 0.0); Value b_12857 = element(t21546, 1.0); Value g_12858 = ({ const Value t21547 = S37_12855; ({ const Value t21548[] = {TX(744), add(get(S37_12855, NM(0), SITE(13916)), Value(0.4)), get(S37_12855, NM(74), SITE(13917)), made(SHAPE(235), {Value(0.9)})}; invoke(t21547, NM(895), SITE(13918), t21548, uint32_t(4)); }); });
(void)({ const bool t21549 = true; set(g_12858, NM(919), Value(t21549), SITE(13919)); t21549; });
(void)(co_await Each{({ const Value t21550 = S37_12855; ({ const Value t21551[] = {({ const Value t21552 = a2_12856; ({ const Value t21553[] = {add(get(S37_12855, NM(0), SITE(13920)), Value(0.2)), get(S37_12855, NM(74), SITE(13921)), G.slow2_948}; invoke(t21552, NM(886), SITE(13922), t21553, uint32_t(3)); }); }), ({ const Value t21554 = b_12857; ({ const Value t21555[] = {Value((num(get(S37_12855, NM(0), SITE(13923))) - 1.0)), get(S37_12855, NM(74), SITE(13924)), G.slow2_948}; invoke(t21554, NM(886), SITE(13925), t21555, uint32_t(3)); }); })}; invoke(t21550, NM(232), SITE(13926), t21551, uint32_t(2)); }); })});
(void)({ const bool t21556 = false; set(g_12858, NM(919), Value(t21556), SITE(13927)); t21556; });
(void)(co_await Each{({ const Value t21557 = a2_12856; ({ const Value t21558[] = {TX(907), Value(1.2)}; invoke(t21557, NM(890), SITE(13928), t21558, uint32_t(2)); }); })});
(void)({ const double t21559 = 1.0; set(b_12857, NM(85), Value(t21559), SITE(13929)); t21559; });
(void)(co_await Each{({ const Value t21560 = S37_12855; ({ const Value t21561[] = {({ const Value t21562 = a2_12856; ({ const Value t21563[] = {TX(771), Value(2.0)}; invoke(t21562, NM(890), SITE(13930), t21563, uint32_t(2)); }); }), ({ const Value t21564 = b_12857; ({ const Value t21565[] = {Value((num(get(S37_12855, NM(0), SITE(13931))) - 0.45)), get(S37_12855, NM(74), SITE(13932)), made(SHAPE(179), {Value(true)})}; invoke(t21564, NM(886), SITE(13933), t21565, uint32_t(3)); }); })}; invoke(t21560, NM(232), SITE(13934), t21561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21566 = S37_12855; ({ const Value t21567[] = {({ const Value t21568 = a2_12856; ({ const Value t21569[] = {TX(47), Value(6.0)}; invoke(t21568, NM(890), SITE(13935), t21569, uint32_t(2)); }); }), ({ const Value t21570 = b_12857; ({ const Value t21571[] = {TX(770), Value(6.0)}; invoke(t21570, NM(890), SITE(13936), t21571, uint32_t(2)); }); })}; invoke(t21566, NM(232), SITE(13937), t21567, uint32_t(2)); }); })});
(void)({ const bool t21572 = true; set(g_12858, NM(896), Value(t21572), SITE(13938)); t21572; });
(void)(co_await Each{({ const Value t21573 = S37_12855; ({ const Value t21574[] = {({ const Value t21575 = a2_12856; ({ const Value t21576[] = {TX(663), Value(2.0)}; invoke(t21575, NM(890), SITE(13939), t21576, uint32_t(2)); }); }), ({ const Value t21577 = b_12857; ({ const Value t21578[] = {TX(743), Value(2.0)}; invoke(t21577, NM(890), SITE(13940), t21578, uint32_t(2)); }); })}; invoke(t21573, NM(232), SITE(13941), t21574, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21579 = S37_12855; ({ const Value t21580[] = {({ const Value t21581 = a2_12856; ({ const Value t21582[] = {TX(1092), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t21581, NM(890), SITE(13942), t21582, uint32_t(3)); }); }), ({ const Value t21583 = b_12857; ({ const Value t21584[] = {TX(1092), Value(2.0)}; invoke(t21583, NM(890), SITE(13943), t21584, uint32_t(2)); }); })}; invoke(t21579, NM(232), SITE(13944), t21580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21585 = S37_12855; ({ const Value t21586[] = {({ const Value t21587 = a2_12856; ({ const Value t21588[] = {G.slow2_948}; invoke(t21587, NM(420), SITE(13945), t21588, uint32_t(1)); }); }), ({ const Value t21589 = b_12857; ({ const Value t21590[] = {G.slow2_948}; invoke(t21589, NM(420), SITE(13946), t21590, uint32_t(1)); }); })}; invoke(t21585, NM(232), SITE(13947), t21586, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33542
Value w1406(const Call& c) { (void)c;   const Value last3_13092 = c.fn->held_()[0];  Value q2_13119 = c[0]; 
return Value(((num(q2_13119) * num(last3_13092)) < 0.0));
}
// function 35929
Value w1426(const Call& c) { (void)c;   const Value c2_13212 = c.fn->held_()[0]; const Value q2_13218 = c.fn->held_()[1]; const double turn4_13237 = num(c.fn->held_()[2]); const Value f3_13269 = c.fn->held_()[3];   
(void)({ const Value t22942 = c2_13212; ({ Arr* t22943 = array(1); spread(t22943, get(q2_13218, NM(571), SITE(14997))); const Value t22943r = invoke(t22942, NM(153), SITE(14998), t22943->a, uint32_t(t22943->n)); keep(t22943); t22943r; }); });
(void)({ const Value t22944 = c2_13212; ({ const Value t22945[] = {Value(turn4_13237)}; invoke(t22944, NM(526), SITE(14999), t22945, uint32_t(1)); }); });
(void)call(f3_13269, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 41211
Value w1555(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14223 = c.fn->held_()[0];  Value f3_14268 = c[0]; 
Value P14_14269 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14269, get(f3_14268, NM(202), SITE(16391)), ax2_14223, undefined);
return ({ Obj* t24988 = object(2); copyInto(t24988, f3_14268); t24988->put(NM(205), get(P14_14269, NM(232), SITE(16392))); Value{t24988}; });
}
// glow3 41331
Value f1564(Value l_14359, Value low9_14360, Value ctx_14280, Value topL_14311, Value footL_14312, Value lum2_14301, Value fill_14300, Value d_14287) { Globals& G = *now_; 
Value g_14361 = ({ const Value t25270 = ctx_14280; ({ const Value t25271[] = {Value(0.0), topL_14311, Value(0.0), footL_14312}; invoke(t25270, NM(225), SITE(16674), t25271, uint32_t(4)); }); }); double n3_14362 = (truthy(element(l_14359, 5.0)) ? 0.62 : (less(lum2_14301, Value(0.7), 1) ? 0.85 : (less(lum2_14301, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_14363 = ({ const Value t25272[] = {element(l_14359, 3.0), element(l_14359, 4.0), Value(n3_14362)}; call(G.mix4_1122, undefined, t25272, uint32_t(3)); }); Value down5_14364 = ({ const Value t25273[] = {fill_14300, element(l_14359, 4.0), Value(n3_14362)}; call(G.mix4_1122, undefined, t25273, uint32_t(3)); }); double Y_14365 = (equal(element(l_14359, 3.0), fill_14300) ? 0.0 : (1.0 - ({ double t25275 = (num(({ const Value t25274 = get(d_14287, NM(1001), SITE(16675)); truthy(t25274) ? t25274 : Value((num(get(d_14287, NM(401), SITE(16676))) * 0.56)); })) - num(footL_14312)); (t25275 / (num(topL_14311) - num(footL_14312))); })));
for (Walk t25276(low9_14360); t25276.next();) { const Value t25277 = listOf(t25276.now()); Value t_14366 = element(t25277, 0.0); Value a3_14367 = element(t25277, 1.0);
(void)({ const Value t25278 = g_14361; ({ const Value t25279[] = {t_14366, glue({TX(73), ({ const Value t25282 = ({ const Value t25280 = (less(t_14366, Value(Y_14365), 0) ? up6_14363 : down5_14364); ({ const Value t25281[] = {regex(TX(1428), "gi")}; invoke(t25280, NM(1014), SITE(16677), t25281, uint32_t(1)); }); }); ({ const Value t25283[] = {Value(function(w1565, "", 1, {}, 2))}; invoke(t25282, NM(41), SITE(16678), t25283, uint32_t(1)); }); }), TX(25), a3_14367, TX(74)})}; invoke(t25278, NM(226), SITE(16679), t25279, uint32_t(2)); }); });
}
return g_14361;
}
// turned3 41876
Value f1592(double x2_14515, double y2_14516, double r_14517, Value L2_14518, Value ctx_14280, Value tone3_14298) { 
Value z_14519 = ({ const Value t26072 = ctx_14280; ({ const Value t26073[] = {Value(x2_14515), Value(y2_14516), Value(0.0), Value(x2_14515), Value(y2_14516), Value(r_14517)}; invoke(t26072, NM(236), SITE(17288), t26073, uint32_t(6)); }); });
(void)({ const Value t26074 = L2_14518; ({ const Value t26075[] = {Value(function(w1593, "", 1, {z_14519, tone3_14298}, 2))}; invoke(t26074, NM(12), SITE(17289), t26075, uint32_t(1)); }); });
return z_14519;
}
// mid6 43919
double f1724(Value q2_15390) { Globals& G = *now_; 
return ({ double t27745 = ({ double t27744 = G.OURS_33; (t27744 + ({ double t27743 = G.LANE_32; (t27743 * (num(get(q2_15390, NM(86), SITE(18359))) - 0.5)); })); }); (t27745 + (num(get(q2_15390, NM(1128), SITE(18360))) / 2.0)); });
}
Value w1724(const Call& c) { (void)c;  return Value(f1724(c[0])); }
// billow 44283
static Sleeper g1768(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_15650 = c[0]; Value h4_15651 = c[1]; Value seed2_15652 = c[2]; Value ph_15653 = c[3]; Value roots_15654 = c[4]; Value t28099 = c[5]; if (t28099.undef()) t28099 = Value(object()); const Value t28100 = t28099; needObject(t28100); Value t28101 = get(t28100, NM(910), SITE(18589)); if (t28101.undef()) t28101 = Value(3.0); Value gen_15655 = t28101; Value t28102 = get(t28100, NM(1139), SITE(18590)); if (t28102.undef()) t28102 = Value(7.0); Value kids2_15656 = t28102; Value t28103 = get(t28100, NM(1140), SITE(18591)); if (t28103.undef()) t28103 = Value(0.01); Value small9_15657 = t28103; Value t28104 = get(t28100, NM(1141), SITE(18592)); if (t28104.undef()) t28104 = Value(1.0); Value warp_15658 = t28104; Value t28105 = get(t28100, NM(161), SITE(18593)); if (t28105.undef()) t28105 = Value(0.06); Value foot7_15659 = t28105; Value t28106 = get(t28100, NM(726), SITE(18594)); if (t28106.undef()) t28106 = null; Value calm2_15660 = t28106; Value t28107 = get(t28100, NM(59), SITE(18595)); if (t28107.undef()) t28107 = Value(1.0); Value soft9_15661 = t28107; 
double n3_15662 = (num(w_15650) * num(h4_15651)); double W6_15663 = (num(w_15650) / num(h4_15651)); Value S37_15664 = ({ const Value t28109 = ({ const Value t28108[] = {Value(n3_15662)}; construct(global(NM(485), SITE(18596)), t28108, uint32_t(1)); }); ({ const Value t28110[] = {Value((-1.0))}; invoke(t28109, NM(134), SITE(18597), t28110, uint32_t(1)); }); }); Value Z5_15665 = ({ const Value t28111[] = {Value(n3_15662)}; construct(global(NM(485), SITE(18598)), t28111, uint32_t(1)); }); Value wx_15666 = ({ const Value t28112[] = {Value(n3_15662)}; construct(global(NM(485), SITE(18599)), t28112, uint32_t(1)); }); Value wy_15667 = ({ const Value t28113[] = {Value(n3_15662)}; construct(global(NM(485), SITE(18600)), t28113, uint32_t(1)); }); Value ox_15668 = ({ const Value t28114[] = {seed2_15652, Value(1.0)}; call(G.hash_29, undefined, t28114, uint32_t(2)); }); Value oy_15669 = ({ Value t28116 = ({ const Value t28115[] = {seed2_15652, Value(2.0)}; call(G.hash_29, undefined, t28115, uint32_t(2)); }); add(t28116, Value((num(ph_15653) * 0.01))); }); Value r_15670 = ({ const Value t28117[] = {seed2_15652, Value(31.0)}; call(G.dice4_1202, undefined, t28117, uint32_t(2)); });
{ double j_15679 = 0.0;
for (; less(Value(j_15679), h4_15651, 0); (j_15679 = (j_15679 + 1.0))) {
{
double y_15680 = (1.0 - ((j_15679 + 0.5) / num(h4_15651)));
{ double i_15681 = 0.0;
for (; less(Value(i_15681), w_15650, 0); (i_15681 = (i_15681 + 1.0))) {
{
double x_15682 = ((i_15681 + 0.5) / num(h4_15651)); Value a2_15683 = ({ const Value t28120[] = {add(Value((x_15682 * 0.8)), ox_15668), add(Value((y_15680 * 0.8)), oy_15669)}; call(G.fb_1196, undefined, t28120, uint32_t(2)); }); Value b_15684 = ({ const Value t28121[] = {add(add(Value((x_15682 * 0.8)), oy_15669), Value(0.37)), add(Value((y_15680 * 0.8)), ox_15668)}; call(G.fb_1196, undefined, t28121, uint32_t(2)); }); Value c2_15685 = ({ const Value t28122[] = {add(Value((x_15682 * 2.6)), oy_15669), add(Value((y_15680 * 2.6)), ox_15668)}; call(G.fb_1196, undefined, t28122, uint32_t(2)); });
(void)({ double t28126 = ({ double t28124 = (j_15679 * num(w_15650)); (t28124 + i_15681); }); ({ const double t28125 = (x_15682 + (num(warp_15658) * ({ double t28123 = (0.05 * num(a2_15683)); (t28123 + (0.012 * num(c2_15685))); }))); put(wx_15666, Value(t28126), Value(t28125)); t28125; }); });
(void)({ double t28130 = ({ double t28128 = (j_15679 * num(w_15650)); (t28128 + i_15681); }); ({ const double t28129 = (y_15680 + (num(warp_15658) * ({ double t28127 = (0.04 * num(b_15684)); (t28127 - (0.01 * num(c2_15685))); }))); put(wy_15667, Value(t28130), Value(t28129)); t28129; }); });
}
} }
(void)(co_await Rest{Value((num(w_15650) * 0.3))});
}
} }
Value level2_15671 = roots_15654; Value all6_15672 = ({ const Value t28131 = roots_15654; invoke(t28131, NM(187), SITE(18601), nullptr, uint32_t(0)); });
{ double g_15686 = 1.0;
for (; less(Value(g_15686), gen_15655, 0); (g_15686 = (g_15686 + 1.0))) {
{
Value next3_15687 = Value(array());
for (Walk t28133(level2_15671); t28133.next();) { const Value t28134 = listOf(t28133.now()); Value x_15688 = element(t28134, 0.0); Value y_15689 = element(t28134, 1.0); Value z_15690 = element(t28134, 2.0); Value R3_15691 = element(t28134, 3.0);
{
Value c2_15692 = (truthy(calm2_15660) ? ({ const Value t28135[] = {x_15688, y_15689}; call(calm2_15660, undefined, t28135, uint32_t(2)); }) : Value(0.0)); double m3_15693 = Jround((num(kids2_15656) * ((g_15686 == 1.0) ? 1.0 : 0.8)));
{ double k_15694 = 0.0;
for (; (k_15694 < m3_15693); (k_15694 = (k_15694 + 1.0))) {
{
Value a2_15695 = ({ Value t28140 = ({ const Value t28137[] = {Value(0.0), Value(G.TAU23_1186)}; call(r_15670, undefined, t28137, uint32_t(2)); }); add(t28140, Value(({ double t28139 = (num(ph_15653) * 0.03); (t28139 * num(({ const Value t28138[] = {Value((-1.0)), Value(1.0)}; call(r_15670, undefined, t28138, uint32_t(2)); }))); }))); }); double q2_15696 = std::sqrt(num(({ const Value t28141[] = {Value(0.05), Value(1.0)}; call(r_15670, undefined, t28141, uint32_t(2)); }))); double up6_15697 = std::sin(num(a2_15695)); double size2_15698 = (num(R3_15691) * num(({ const Value t28142[] = {Value(0.3), Value(0.6)}; call(r_15670, undefined, t28142, uint32_t(2)); }))); double far6_15699 = (0.8 + (0.1 * num(({ const Value t28143[] = {Value((-1.0)), Value(1.0)}; call(r_15670, undefined, t28143, uint32_t(2)); })))); Value keep4_15700 = call(r_15670, undefined, nullptr, uint32_t(0));
if (((((up6_15697 < (-0.2)) && less(keep4_15700, Value(0.6), 0)) || less(keep4_15700, Value((num(c2_15692) * 0.8)), 0)) || less(Value(size2_15698), small9_15657, 0))) {
continue;
}
Value Y_15701 = add(y_15689, Value((((num(R3_15691) * far6_15699) * q2_15696) * up6_15697)));
if (less(Y_15701, Value((num(foot7_15659) - (size2_15698 * 0.4))), 0)) {
continue;
}
(void)({ const Value t28144 = next3_15687; ({ const Value t28145[] = {listed({add(x_15688, Value((((num(R3_15691) * far6_15699) * q2_15696) * std::cos(num(a2_15695))))), Y_15701, add(z_15690, Value(((num(R3_15691) * far6_15699) * std::sqrt((1.0 - ((q2_15696 * q2_15696) * 0.96)))))), Value(size2_15698)})}; invoke(t28144, NM(5), SITE(18602), t28145, uint32_t(1)); }); });
}
} }
}
}
for (Walk t28146(next3_15687); t28146.next();) { Value q2_15702 = t28146.now();
(void)({ const Value t28147 = all6_15672; ({ const Value t28148[] = {q2_15702}; invoke(t28147, NM(5), SITE(18603), t28148, uint32_t(1)); }); });
}
(void)(level2_15671 = next3_15687);
}
} }
double done2_15673 = 0.0;
for (Walk t28149(all6_15672); t28149.next();) { const Value t28150 = listOf(t28149.now()); Value cx_15703 = element(t28150, 0.0); Value cy_15704 = element(t28150, 1.0); Value cz_15705 = element(t28150, 2.0); Value R3_15706 = element(t28150, 3.0);
{
Value m3_15707 = add(add(R3_15706, Value((0.05 * num(warp_15658)))), Value(0.02)); double i0_15708 = Jmax(0.0, std::floor(((num(cx_15703) - num(m3_15707)) * num(h4_15651)))); double i1_15709 = ({ double t28151 = (num(w_15650) - 1.0); Jmin(t28151, std::ceil((num(add(cx_15703, m3_15707)) * num(h4_15651)))); }); double j0_15710 = Jmax(0.0, std::floor((((1.0 - num(cy_15704)) - num(m3_15707)) * num(h4_15651)))); double j1_15711 = ({ double t28152 = (num(h4_15651) - 1.0); Jmin(t28152, std::ceil((num(add(Value((1.0 - num(cy_15704))), m3_15707)) * num(h4_15651)))); }); double R22_15712 = (num(R3_15706) * num(R3_15706)); double lim9_15713 = Jpow(num(add(R3_15706, Value(0.03))), 2.0); double kz_15714 = (num(R3_15706) * 0.24); double ks_15715 = (0.006 + (num(R3_15706) * 0.05));
{ double j_15716 = j0_15710;
for (; (j_15716 <= j1_15711); (j_15716 = (j_15716 + 1.0))) {
{
{ double o_15717 = ((j_15716 * num(w_15650)) + i0_15708); double e_15718 = ((j_15716 * num(w_15650)) + i1_15709);
for (; (o_15717 <= e_15718); (o_15717 = (o_15717 + 1.0))) {
{
double dx_15719 = (num(element(wx_15666, o_15717)) - num(cx_15703)); double dy_15720 = (num(element(wy_15667, o_15717)) - num(cy_15704)); double d2_15721 = ((dx_15719 * dx_15719) + (dy_15720 * dy_15720));
if ((d2_15721 > lim9_15713)) {
continue;
}
double s2_15722 = (num(R3_15706) - std::sqrt(d2_15721));
(void)({ double t28157 = o_15717; ({ const Value t28156 = (less(element(S37_15664, o_15717), Value((s2_15722 - ks_15715)), 0) ? Value(s2_15722) : (less(element(S37_15664, o_15717), Value((s2_15722 + ks_15715)), 1) ? element(S37_15664, o_15717) : ({ const Value t28155[] = {Value(s2_15722), element(S37_15664, o_15717), Value(ks_15715)}; call(G.join_1203, undefined, t28155, uint32_t(3)); }))); put(S37_15664, Value(t28157), t28156); t28156; }); });
if ((d2_15721 < R22_15712)) {
{
Value z_15723 = add(cz_15705, Value(std::sqrt((R22_15712 - d2_15721))));
(void)({ double t28162 = o_15717; ({ const Value t28161 = (({ Value t28160 = element(Z5_15665, o_15717); less(t28160, Value((num(z_15723) - kz_15714)), 0); }) ? z_15723 : (({ Value t28159 = element(Z5_15665, o_15717); less(t28159, add(z_15723, Value(kz_15714)), 1); }) ? element(Z5_15665, o_15717) : ({ const Value t28158[] = {z_15723, element(Z5_15665, o_15717), Value(kz_15714)}; call(G.join_1203, undefined, t28158, uint32_t(3)); }))); put(Z5_15665, Value(t28162), t28161); t28161; }); });
}
}
}
} }
if (((done2_15673 = (done2_15673 + ((i1_15709 - i0_15708) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_15673)});
(void)(done2_15673 = 0.0);
}
}
}
} }
}
}
Value C3_15674 = ({ const Value t28163[] = {Value(n3_15662)}; construct(global(NM(485), SITE(18604)), t28163, uint32_t(1)); }); Value box10_15675 = Value(function(w1769, "box10", 1, {Value(n3_15662), h4_15651, w_15650, S37_15664, Z5_15665}, 0));
Value B0_15676 = (co_await Each{({ const Value t28164[] = {Value(Jmax(3.0, Jround((num(h4_15651) * 0.075))))}; call(box10_15675, undefined, t28164, uint32_t(1)); })}); Value B1_15677 = (co_await Each{({ const Value t28165[] = {Value(Jmax(2.0, Jround((num(h4_15651) * 0.026))))}; call(box10_15675, undefined, t28165, uint32_t(1)); })}); Value B25_15678 = (co_await Each{({ const Value t28166[] = {Value(Jmax(1.0, Jround((num(h4_15651) * 0.009))))}; call(box10_15675, undefined, t28166, uint32_t(1)); })});
{ double o_15742 = 0.0;
for (; (o_15742 < n3_15662); (o_15742 = (o_15742 + 1.0))) {
{
if (!truthy(element(B1_15677, o_15742))) {
(void)({ double t28169 = o_15742; ({ const Value t28168 = element(B0_15676, o_15742); put(B1_15677, Value(t28169), t28168); t28168; }); });
}
if (!truthy(element(B25_15678, o_15742))) {
(void)({ double t28171 = o_15742; ({ const Value t28170 = element(B1_15677, o_15742); put(B25_15678, Value(t28171), t28170); t28170; }); });
}
Value z_15743 = (less(element(S37_15664, o_15742), Value(0.0), 1) ? element(Z5_15665, o_15742) : element(B25_15678, o_15742));
(void)({ double t28177 = o_15742; ({ const Value t28176 = ({ const Value t28172[] = {Value(({ double t28175 = (1.25 * ({ Value t28173 = element(B0_15676, o_15742); (num(t28173) - num(element(B1_15677, o_15742))); })); (t28175 + (1.5 * ({ Value t28174 = element(B1_15677, o_15742); (num(t28174) - num(element(B25_15678, o_15742))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp_25, undefined, t28172, uint32_t(3)); }); put(C3_15674, Value(t28177), t28176); t28176; }); });
(void)({ double t28186 = o_15742; ({ const Value t28185 = ({ Value t28184 = ({ Value t28182 = ({ Value t28179 = element(B0_15676, o_15742); add(t28179, Value((0.8 * ({ Value t28178 = element(B1_15677, o_15742); (num(t28178) - num(element(B0_15676, o_15742))); })))); }); add(t28182, Value(({ double t28181 = (num(soft9_15661) * 0.42); (t28181 * ({ Value t28180 = element(B25_15678, o_15742); (num(t28180) - num(element(B1_15677, o_15742))); })); }))); }); add(t28184, Value(({ double t28183 = (num(soft9_15661) * 0.05); (t28183 * (num(z_15743) - num(element(B25_15678, o_15742)))); }))); }); put(Z5_15665, Value(t28186), t28185); t28185; }); });
}
} }
(void)(co_await Rest{Value((num(w_15650) * 4.0))});
co_return made(SHAPE(305), {S37_15664, Z5_15665, C3_15674});
}
Value w1768(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1768(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heaven 45721
Value f1790(Value K_16212) { Globals& G = *now_; 
const Value t29128 = K_16212; needObject(t29128); Value c2_16213 = get(t29128, NM(99), SITE(18937)); Value L2_16214 = get(t29128, NM(190), SITE(18938)); Value box10_16215 = get(t29128, NM(204), SITE(18939)); Value right_16216 = get(t29128, NM(264), SITE(18940)); Value w_16217 = get(t29128, NM(32), SITE(18941)); Value yh_16218 = get(t29128, NM(574), SITE(18942)); Value f3_16219 = get(t29128, NM(154), SITE(18943)); Value dz_16220 = get(t29128, NM(249), SITE(18944)); Value s2_16221 = get(t29128, NM(81), SITE(18945)); Value st4_16222 = get(t29128, NM(92), SITE(18946)); Value time_16223 = get(t29128, NM(94), SITE(18947)); Value here3_16224 = get(t29128, NM(91), SITE(18948)); Value world_16225 = get(t29128, NM(90), SITE(18949)); Value carX_16226 = get(t29128, NM(1102), SITE(18950)); Value H5_16227 = ({ const Value t29129[] = {world_16225}; call(G.heavenOf_1258, undefined, t29129, uint32_t(1)); });
(void)({ const Value t29131 = K_16212; Value t29130 = get(t29131, NM(288), SITE(18951)); if (t29130.none()) { t29130 = Value((num(({ const Value t29132 = world_16225; ({ const Value t29133[] = {s2_16221}; invoke(t29132, NM(384), SITE(18953), t29133, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t29131, NM(288), t29130, SITE(18952)); } t29130; });
(void)({ const Value t29134 = H5_16227; ({ const Value t29135[] = {K_16212}; invoke(t29134, NM(1193), SITE(18954), t29135, uint32_t(1)); }); });
Value a2_16228 = get(get(H5_16227, NM(65), SITE(18955)), NM(100), SITE(18956)); Value cx_16229 = ({ Value t29136 = get(box10_16215, NM(0), SITE(18957)); add(t29136, Value((num(w_16217) / 2.0))); }); double sandy2_16230 = (1.0 - num(({ const Value t29137[] = {({ const Value t29138 = get(here3_16224, NM(163), SITE(18958)); truthy(t29138) ? t29138 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t29137, uint32_t(3)); }))); double clear_16231 = ((1.0 - num(get(L2_16214, NM(1154), SITE(18959)))) * sandy2_16230); Value rain2_16232 = ({ const Value t29139 = get(here3_16224, NM(69), SITE(18960)); truthy(t29139) ? t29139 : Value(0.0); });
if ((clear_16231 < 0.02)) {
{
(void)({ const Value t29140 = H5_16227; invoke(t29140, NM(1194), SITE(18961), nullptr, uint32_t(0)); });
return get(H5_16227, NM(65), SITE(18962));
}
}
if (less(get(get(H5_16227, NM(65), SITE(18963)), NM(1190), SITE(18964)), Value(0.02), 1)) {
(void)f1803(K_16212, (num(get(get(H5_16227, NM(65), SITE(18965)), NM(1190), SITE(18966))) * clear_16231));
}
Value stay_16233 = get(st4_16222, NM(882), SITE(18967)); Value S03_16234 = (truthy(stay_16233) ? get(stay_16233, NM(81), SITE(18968)) : s2_16221); Value da_16235 = (truthy(stay_16233) ? get(stay_16233, NM(1195), SITE(18969)) : Value(0.0)); Value STILL_16236 = made(SHAPE(311), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_16238 = (num(w_16217) * 0.3); double up6_16239 = (((num(yh_16218) - num(get(box10_16215, NM(33), SITE(18970)))) / num(f3_16219)) * 1.16); double tall_16241 = ({ const double t29144 = (({ double t29143 = f1792(up6_16239); less(Value(t29143), ({ const Value t29142 = get(H5_16227, NM(969), SITE(18972)); !t29142.none() ? t29142 : Value((-1.0)); }), 1); }) ? f1792(up6_16239) : ({ Value t29141 = get(H5_16227, NM(969), SITE(18971)); Jmin(num(t29141), f1792((up6_16239 * 1.15))); })); set(H5_16227, NM(969), Value(t29144), SITE(18973)); t29144; });
Box* drawn_16242 = box(Value(0.0));
(void)({ const Value t29145 = Value(array()); set(H5_16227, NM(1196), t29145, SITE(18974)); t29145; });
Value calm2_16243 = Value(array());
Value near11_16245 = ({ const Value t29148 = ({ const Value t29146 = G.ROWS2_1245; ({ const Value t29147[] = {Value(function(w1794, "", 1, {a2_16228}, 2))}; invoke(t29146, NM(4), SITE(18975), t29147, uint32_t(1)); }); }); ({ const Value t29149[] = {Value((-1.0))}; invoke(t29148, NM(6), SITE(18976), t29149, uint32_t(1)); }); });
(void)({ const Value t29150 = Value(array()); set(H5_16227, NM(1094), t29150, SITE(18977)); t29150; });
(void)f1781(K_16212, (num(({ const Value t29151[] = {Value(({ double t29153 = (({ Value t29152 = get(a2_16228, NM(1152), SITE(18978)); Jmax(num(t29152), num(get(a2_16228, NM(537), SITE(18979)))); }) * 1.1); (t29153 + (0.35 * num(get(a2_16228, NM(1153), SITE(18980))))); }))}; call(G.clamp_25, undefined, t29151, uint32_t(1)); })) * clear_16231), rain2_16232);
Box* SPOT2_16247 = box(STILL_16236);

for (Walk t29154(G.ROWS2_1245); t29154.next();) { Value r_16321 = t29154.now();
{ double gen_16322 = 0.0;
for (; ({ double t29157 = gen_16322; (t29157 < (truthy(({ const Value t29156 = stay_16233; !truthy(t29156) ? t29156 : Value(!truthy(get(r_16321, NM(1172), SITE(18981)))); })) ? 2.0 : 1.0)); }); (gen_16322 = (gen_16322 + 1.0))) {
{
Value am_16323 = element(a2_16228, get(r_16321, NM(9), SITE(18982)));
if (!less(am_16323, Value(0.015), 1)) {
continue;
}
bool plane2_16324 = !!truthy(get(r_16321, NM(1172), SITE(18983))); Value N8_16325 = (SPOT2_16247->v = f1791(r_16321, gen_16322, stay_16233, STILL_16236, da_16235, dz_16220, H5_16227));
if (truthy(({ const double t29159 = gen_16322; !truthy(t29159) ? Value(t29159) : Value((({ Value t29158 = get(N8_16325, NM(571), SITE(18984)); (num(t29158) * num(get(N8_16325, NM(142), SITE(18985)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16326 = (plane2_16324 ? Value((num(get(r_16321, NM(1172), SITE(18986))) / 0.3)) : get(N8_16325, NM(585), SITE(18987))); double m3_16327 = (num(f3_16219) / num(add(z_16326, dz_16220))); Value gap3_16328 = (plane2_16324 ? Value((({ Value t29160 = get(r_16321, NM(263), SITE(18988)); (num(t29160) * num(get(r_16321, NM(370), SITE(18989)))); }) * num(z_16326))) : get(r_16321, NM(267), SITE(18990))); double t1_16329 = (plane2_16324 ? ({ Value t29161 = element(get(r_16321, NM(93), SITE(18991)), 1.0); Jmax(num(t29161), (equal(get(r_16321, NM(9), SITE(18992)), TX(1599)) ? 0.0 : tall_16241)); }) : 0.0); double wide4_16330 = (plane2_16324 ? ((num(get(r_16321, NM(263), SITE(18993))) * 2.0) * num(f3_16219)) : (num(element(get(r_16321, NM(32), SITE(18994)), 1.0)) * m3_16327)); double dr_16331 = ({ double t29170 = ({ double t29168 = ({ Value t29164 = ({ Value t29162 = get(H5_16227, NM(1197), SITE(18995)); element(t29162, get(r_16321, NM(1198), SITE(18996))); }); (num(t29164) * num(({ const Value t29163 = get(r_16321, NM(499), SITE(18997)); truthy(t29163) ? t29163 : Value(1.0); }))); }); (t29168 + ({ double t29167 = (({ Value t29166 = get(st4_16222, NM(93), SITE(18998)); (num(t29166) * num((truthy(({ const Value t29165 = stay_16233; !truthy(t29165) ? t29165 : Value(!plane2_16324); })) ? Value((num(get(r_16321, NM(74), SITE(18999))) * 0.12)) : z_16326))); }) * 0.5); (t29167 * (truthy(get(r_16321, NM(1198), SITE(19000))) ? 1.0 : 0.8)); })); }); (t29170 + (num(gap3_16328) * num(({ const Value t29169[] = {get(H5_16227, NM(72), SITE(19001)), add(Value(3100.0), get(r_16321, NM(1192), SITE(19002)))}; call(G.hash_29, undefined, t29169, uint32_t(2)); })))); }); double more7_16332 = (1.0 + std::ceil(((((wide4_16330 * 0.5) + soon2_16238) / m3_16327) / num(gap3_16328))));
Value s1_16333 = add(S03_16234, (plane2_16324 ? Value((num(da_16235) * num(add(z_16326, dz_16220)))) : get(N8_16325, NM(80), SITE(19003)))); double i0_16334 = (std::floor((({ Value t29171 = add(s1_16333, Value(dr_16331)); (num(t29171) - ((num(carX_16226) - num(get(box10_16215, NM(0), SITE(19004)))) / m3_16327)); }) / num(gap3_16328))) - more7_16332); double i1_16335 = (std::ceil((num(({ Value t29172 = add(s1_16333, Value(dr_16331)); add(t29172, Value(((num(right_16216) - num(carX_16226)) / m3_16327))); })) / num(gap3_16328))) + more7_16332);
{ double i_16336 = i0_16334;
for (; (i_16336 <= i1_16335); (i_16336 = (i_16336 + 1.0))) {
{
double I2_16337 = ({ double t29174 = i_16336; (t29174 + (num(get(N8_16325, NM(86), SITE(19005))) * 7919.0)); }); bool heap5_16339 = (equal(get(r_16321, NM(9), SITE(19006)), TX(1598)) || equal(get(r_16321, NM(9), SITE(19007)), TX(1597))); double at11_16340 = ({ double t29177 = (i_16336 * num(gap3_16328)); (t29177 + (plane2_16324 ? 0.0 : ({ double t29176 = ((num(f1799(1.0, H5_16227, r_16321, I2_16337)) - 0.5) * num(gap3_16328)); (t29176 * num(({ const Value t29175 = get(r_16321, NM(1199), SITE(19008)); truthy(t29175) ? t29175 : Value((truthy(get(r_16321, NM(1200), SITE(19009))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16341 = (heap5_16339 ? ({ const Value t29178[] = {Value(0.35), Value(1.2), ({ const Value t29179[] = {({ const Value t29180[] = {get(H5_16227, NM(72), SITE(19010)), Value(3305.0), Value(((at11_16340 / 10500.0) + (num(z_16326) / 6100.0)))}; call(G.noise_30, undefined, t29180, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t29179, uint32_t(3)); })}; call(G.mix_26, undefined, t29178, uint32_t(3)); }) : Value(1.0)); double die2_16342 = ({ Value t29182 = f1799(0.0, H5_16227, r_16321, I2_16337); (num(t29182) / (num(({ const Value t29181 = get(r_16321, NM(14), SITE(19011)); truthy(t29181) ? t29181 : Value(1.0); })) * num(thick_16341))); });
if ((die2_16342 > 1.0)) {
continue;
}
Value X_16343 = add(carX_16226, Value((((at11_16340 - dr_16331) - num(s1_16333)) * m3_16327))); double come_16344 = ({ Value t29186 = (plane2_16324 ? ({ const Value t29183[] = {am_16323, Value((die2_16342 * 0.28)), Value(((die2_16342 * 0.28) + 0.42))}; call(G.ease_28, undefined, t29183, uint32_t(3)); }) : ({ const Value t29184[] = {Value((((num(am_16323) * 1.12) - die2_16342) / 0.16))}; call(G.clamp_25, undefined, t29184, uint32_t(1)); })); (num(t29186) * (equal(get(r_16321, NM(9), SITE(19014)), TX(1587)) ? f1795(r_16321, X_16343, f1799(2.0, H5_16227, r_16321, I2_16337), near11_16245, f3_16219, dz_16220, H5_16227, st4_16222, stay_16233, S03_16234, carX_16226, a2_16228, STILL_16236, da_16235) : (truthy(({ const bool t29185 = heap5_16339; t29185 ? Value(t29185) : get(r_16321, NM(1200), SITE(19013)); })) ? f1793(X_16343, z_16326, get(r_16321, NM(9), SITE(19012)), calm2_16243, stay_16233) : 1.0))); });
if ((come_16344 <= 0.0)) {
continue;
}
double id_16345 = ((num(get(r_16321, NM(1192), SITE(19015))) * 1000000.0) + Jmod((Jmod(I2_16337, 100000.0) + 100000.0), 100000.0)); double seed2_16346 = double(i32((num(({ const Value t29187[] = {get(H5_16227, NM(72), SITE(19016)), add(Value(3190.0), get(r_16321, NM(1192), SITE(19017))), Value(I2_16337)}; call(G.hash_29, undefined, t29187, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16324) {
{
(void)({ Value t29190 = get(r_16321, NM(9), SITE(19018)); Value t29191 = get(r_16321, NM(1201), SITE(19019)); f1797(r_16321, t29190, id_16345, seed2_16346, z_16326, m3_16327, X_16343, Value(0.0), Value(0.0), Value(0.0), come_16344, t29191, ({ Obj* t29188 = object(6); t29188->put(NM(1145), element(get(r_16321, NM(93), SITE(19020)), 0.0)); t29188->put(NM(1146), Value(t1_16329)); t29188->put(NM(263), get(r_16321, NM(263), SITE(19021))); t29188->put(NM(148), ({ const Value t29189 = get(r_16321, NM(148), SITE(19022)); truthy(t29189) ? t29189 : Value(1.0); })); t29188->put(NM(478), Value(0.2)); copyInto(t29188, get(r_16321, NM(571), SITE(19023))); Value{t29188}; }), Value(wide4_16330), Value(t1_16329), f3_16219, yh_16218, dz_16220, box10_16215, soon2_16238, right_16216, here3_16224, clear_16231, L2_16214, H5_16227, K_16212, cx_16229, stay_16233, rain2_16232, carX_16226, SPOT2_16247, drawn_16242, time_16223, c2_16213); });
continue;
}
}
Value u_16347 = f1799(2.0, H5_16227, r_16321, I2_16337); Value ww_16348 = ((heap5_16339 || equal(get(r_16321, NM(9), SITE(19029)), TX(1593))) ? Value(({ Value t29193 = element(get(r_16321, NM(32), SITE(19024)), 0.0); (num(t29193) / (1.0 - (num(u_16347) * (1.0 - ({ Value t29192 = element(get(r_16321, NM(32), SITE(19025)), 0.0); (num(t29192) / num(element(get(r_16321, NM(32), SITE(19026)), 1.0))); }))))); })) : ({ const Value t29194[] = {element(get(r_16321, NM(32), SITE(19027)), 0.0), element(get(r_16321, NM(32), SITE(19028)), 1.0), Value(Jpow(num(u_16347), 1.5))}; call(G.mix_26, undefined, t29194, uint32_t(3)); })); double hh_16349 = ({ Value t29197 = get(r_16321, NM(155), SITE(19030)); (num(t29197) * num((heap5_16339 ? ({ const Value t29195[] = {Value(0.72), Value(1.22), f1799(3.0, H5_16227, r_16321, I2_16337)}; call(G.mix_26, undefined, t29195, uint32_t(3)); }) : (equal(get(r_16321, NM(9), SITE(19031)), TX(1593)) ? ({ const Value t29196[] = {Value(0.78), Value(1.16), f1799(3.0, H5_16227, r_16321, I2_16337)}; call(G.mix_26, undefined, t29196, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16350 = ({ const Value t29198[] = {element(get(r_16321, NM(1202), SITE(19032)), 0.0), element(get(r_16321, NM(1202), SITE(19033)), 1.0), f1799(4.0, H5_16227, r_16321, I2_16337)}; call(G.mix_26, undefined, t29198, uint32_t(3)); });
if (!truthy(get(r_16321, NM(1200), SITE(19034)))) {
{
(void)({ Value t29199 = get(r_16321, NM(9), SITE(19035)); double t29200 = (truthy(get(r_16321, NM(969), SITE(19037))) ? (num(get(r_16321, NM(969), SITE(19036))) / num(ww_16348)) : hh_16349); Value t29201 = get(r_16321, NM(1201), SITE(19038)); f1797(r_16321, t29199, id_16345, seed2_16346, z_16326, m3_16327, X_16343, ww_16348, Value(t29200), alt_16350, come_16344, t29201, ((equal(get(r_16321, NM(9), SITE(19039)), TX(1598)) && less(element(get(r_16321, NM(32), SITE(19040)), 0.0), Value(4000.0), 1)) ? made(SHAPE(312), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_16219, yh_16218, dz_16220, box10_16215, soon2_16238, right_16216, here3_16224, clear_16231, L2_16214, H5_16227, K_16212, cx_16229, stay_16233, rain2_16232, carX_16226, SPOT2_16247, drawn_16242, time_16223, c2_16213); });
continue;
}
}
bool cb_16351 = equal(get(r_16321, NM(9), SITE(19041)), TX(1587)); double half5_16352 = ((num(ww_16348) * m3_16327) * (cb_16351 ? 0.62 : 0.9));
if ((({ Value t29202 = add(X_16343, Value((half5_16352 * 4.0))); less(t29202, Value((num(get(box10_16215, NM(0), SITE(19042))) - soon2_16238)), 0); }) || ({ double t29203 = (num(X_16343) - (half5_16352 * 4.0)); less(Value(t29203), add(right_16216, Value(soon2_16238)), 1); }))) {
continue;
}
Value l_16353 = f1787(get(H5_16227, NM(72), SITE(19043)), r_16321, I2_16337, ww_16348);
Value old2_16355 = f1799(6.0, H5_16227, r_16321, I2_16337); double hour_16356 = Jmod((Jmod(num(get(st4_16222, NM(93), SITE(19044))), 24.0) + 24.0), 24.0); Value age2_16357 = (cb_16351 ? ({ const Value t29204[] = {({ Value t29210 = ({ const Value t29205[] = {Value(0.05), Value(1.15), ({ const Value t29206[] = {old2_16355, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t29207[] = {Value(hour_16356), Value(13.0), Value(17.0)}; call(G.ease_28, undefined, t29207, uint32_t(3)); })))))}; call(G.ease_28, undefined, t29206, uint32_t(3)); })}; call(G.mix_26, undefined, t29205, uint32_t(3)); }); add(t29210, Value((0.85 * num(({ const Value t29208[] = {old2_16355, Value((0.97 - (0.3 * num(({ const Value t29209[] = {Value(hour_16356), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t29209, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_28, undefined, t29208, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t29204, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t29211 = l_16353; ({ const Value t29212[] = {Value(function(w1801, "", 2, {z_16326, f3_16219, dz_16220, r_16321, Value(id_16345), Value(seed2_16346), stay_16233, X_16343, Value(m3_16327), carX_16226, Value(at11_16340), Value(dr_16331), s2_16221, Value(come_16344), yh_16218, box10_16215, Value(soon2_16238), right_16216, here3_16224, Value(clear_16231), L2_16214, H5_16227, K_16212, cx_16229, rain2_16232, Value(reinterpret_cast<uint64_t>(SPOT2_16247), 0), Value(reinterpret_cast<uint64_t>(drawn_16242), 0), time_16223, c2_16213}, 2))}; invoke(t29211, NM(12), SITE(19045), t29212, uint32_t(1)); }); });
(void)({ Value t29213 = get(r_16321, NM(9), SITE(19046)); Value t29214 = get(r_16321, NM(1201), SITE(19047)); f1797(r_16321, t29213, id_16345, seed2_16346, z_16326, m3_16327, X_16343, ww_16348, Value(hh_16349), alt_16350, come_16344, t29214, (cb_16351 ? made(SHAPE(313), {Value(1.0), age2_16357}) : ({ 0.0; undefined; })), undefined, undefined, f3_16219, yh_16218, dz_16220, box10_16215, soon2_16238, right_16216, here3_16224, clear_16231, L2_16214, H5_16227, K_16212, cx_16229, stay_16233, rain2_16232, carX_16226, SPOT2_16247, drawn_16242, time_16223, c2_16213); });
(void)({ const Value t29215 = l_16353; ({ const Value t29216[] = {Value(function(w1802, "", 2, {z_16326, f3_16219, dz_16220, r_16321, Value(id_16345), Value(seed2_16346), stay_16233, X_16343, Value(m3_16327), carX_16226, Value(at11_16340), Value(dr_16331), s2_16221, Value(come_16344), yh_16218, box10_16215, Value(soon2_16238), right_16216, here3_16224, Value(clear_16231), L2_16214, H5_16227, K_16212, cx_16229, rain2_16232, Value(reinterpret_cast<uint64_t>(SPOT2_16247), 0), Value(reinterpret_cast<uint64_t>(drawn_16242), 0), time_16223, c2_16213}, 2))}; invoke(t29215, NM(12), SITE(19048), t29216, uint32_t(1)); }); });
(void)({ const Value t29217 = calm2_16243; ({ const Value t29218[] = {listed({add(X_16343, Value((cb_16351 ? ((num(ww_16348) * m3_16327) * 0.1) : 0.0))), Value((half5_16352 * (cb_16351 ? 1.25 : 1.5))), z_16326, Value((come_16344 * (cb_16351 ? 1.0 : 0.55)))})}; invoke(t29217, NM(5), SITE(19049), t29218, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t29219 = 1.0; set(c2_16213, NM(151), Value(t29219), SITE(19050)); t29219; });
(void)({ const Value t29220 = drawn_16242->v; set(H5_16227, NM(1203), t29220, SITE(19051)); t29220; });
(void)({ const Value t29221 = H5_16227; invoke(t29221, NM(1194), SITE(19052), nullptr, uint32_t(0)); });
return get(H5_16227, NM(65), SITE(19053));
}
// drifts 50731
Value f1894(double n3_17571, Value z_17572, Box* f3_17139, Box* dz_17131, Box* s2_17141, Box* carX_17145, Value box10_17119, Box* right_17149, Box* c2_17118, Value world_17120, Box* PY_17151, Box* land_17136, Box* PX_17150, Box* L2_17171, Box* white2_17165, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
double m3_17573 = (num(f3_17139->v) / num(add(z_17572, dz_17131->v))); Value z2_17574 = element(G.Z3_1380, (n3_17571 + 1.0)); double G14_17575 = 34.0; double a2_17576 = (std::floor(((num(s2_17141->v) - ((num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(21084)))) / m3_17573)) / G14_17575)) - 1.0); double b_17577 = (std::ceil((num(add(s2_17141->v, Value(((num(right_17149->v) - num(carX_17145->v)) / m3_17573)))) / G14_17575)) + 1.0);
(void)({ const Value t32436 = c2_17118->v; invoke(t32436, NM(132), SITE(21085), nullptr, uint32_t(0)); });
{ double i_17578 = a2_17576;
for (; (i_17578 <= b_17577); (i_17578 = (i_17578 + 1.0))) {
{
if (less(({ const Value t32438[] = {get(world_17120, NM(72), SITE(21086)), Value((840.0 + n3_17571)), Value(i_17578)}; call(G.hash_29, undefined, t32438, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_17579 = (num(({ double t32440 = i_17578; add(Value(t32440), ({ const Value t32439[] = {get(world_17120, NM(72), SITE(21087)), Value((841.0 + n3_17571)), Value(i_17578)}; call(G.hash_29, undefined, t32439, uint32_t(3)); })); })) * G14_17575); double u_17580 = (0.15 + (0.7 * num(({ const Value t32441[] = {get(world_17120, NM(72), SITE(21088)), Value((842.0 + n3_17571)), Value(i_17578)}; call(G.hash_29, undefined, t32441, uint32_t(3)); })))); double w2_17581 = (7.0 + (20.0 * num(({ const Value t32442[] = {get(world_17120, NM(72), SITE(21089)), Value((843.0 + n3_17571)), Value(i_17578)}; call(G.hash_29, undefined, t32442, uint32_t(3)); })))); Value x_17583 = f2094(Value(X_17579), ({ const Value t32443[] = {z_17572, z2_17574, Value(u_17580)}; call(G.mix_26, undefined, t32443, uint32_t(3)); }), carX_17145, s2_17141, f3_17139, dz_17131); Value y_17584 = f1895(X_17579, PY_17151, land_17136, z_17572, z2_17574, u_17580, yh_17147, H0_17144, f3_17139, dz_17131); Value y12_17585 = f1895((X_17579 + w2_17581), PY_17151, land_17136, z_17572, z2_17574, u_17580, yh_17147, H0_17144, f3_17139, dz_17131); double mm_17586 = (num(f3_17139->v) / num(add(({ const Value t32444[] = {z_17572, z2_17574, Value(u_17580)}; call(G.mix_26, undefined, t32444, uint32_t(3)); }), dz_17131->v)));
if ((less(y12_17585, Value((num(y_17584) - 30.0)), 0) || less(y12_17585, add(y_17584, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t32445 = c2_17118->v; ({ const Value t32446[] = {x_17583, y_17584}; invoke(t32445, NM(139), SITE(21090), t32446, uint32_t(2)); }); });
(void)({ const Value t32447 = c2_17118->v; ({ const Value t32448[] = {add(x_17583, Value(((w2_17581 * 0.4) * mm_17586))), Value(((num(add(y_17584, y12_17585)) / 2.0) - (0.5 * mm_17586))), add(x_17583, Value((w2_17581 * mm_17586))), y12_17585}; invoke(t32447, NM(322), SITE(21091), t32448, uint32_t(4)); }); });
(void)({ const Value t32449 = c2_17118->v; ({ const Value t32450[] = {add(x_17583, Value(((w2_17581 * 0.5) * mm_17586))), Value(((num(add(y_17584, y12_17585)) / 2.0) + (0.45 * mm_17586))), x_17583, y_17584}; invoke(t32449, NM(322), SITE(21092), t32450, uint32_t(4)); }); });
}
} }
(void)({ Value t32454 = c2_17118->v; ({ const Value t32453 = ({ const Value t32451[] = {({ const Value t32452[] = {get(L2_17171->v, NM(62), SITE(21093)), get(L2_17171->v, NM(38), SITE(21094)), Value(0.5)}; call(G.mixc_1313, undefined, t32452, uint32_t(3)); }), Value(((0.15 * num(get(L2_17171->v, NM(223), SITE(21095)))) * num(white2_17165->v)))}; call(G.css_1312, undefined, t32451, uint32_t(2)); }); set(t32454, NM(49), t32453, SITE(21096)); t32453; }); });
(void)({ const Value t32455 = c2_17118->v; invoke(t32455, NM(134), SITE(21097), nullptr, uint32_t(0)); });
(void)({ const Value t32456 = c2_17118->v; invoke(t32456, NM(132), SITE(21098), nullptr, uint32_t(0)); });
{ double i_17588 = double(i32(a2_17576) >> (u32(2.0) & 31));
for (; (i_17588 <= double(i32(b_17577) >> (u32(2.0) & 31))); (i_17588 = (i_17588 + 1.0))) {
if (less(({ const Value t32458[] = {get(world_17120, NM(72), SITE(21099)), Value((845.0 + n3_17571)), Value(i_17588)}; call(G.hash_29, undefined, t32458, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_17589 = ((i_17588 * G14_17575) * 4.0); double up6_17590 = ((1.5 * num(({ const Value t32459[] = {get(world_17120, NM(72), SITE(21100)), Value((846.0 + n3_17571)), Value(i_17588)}; call(G.hash_29, undefined, t32459, uint32_t(3)); }))) - 0.75);
{ double q2_17591 = 0.0;
for (; (q2_17591 < 22.0); (q2_17591 = (q2_17591 + 1.0))) {
{
double X13_17592 = (X_17589 + (q2_17591 * 1.5)); Value k2_17593 = ({ const Value t32461[] = {Value(({ double t32462 = (0.5 + (up6_17590 * ((q2_17591 / 22.0) - 0.5))); (t32462 + (0.06 * std::sin((q2_17591 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp_25, undefined, t32461, uint32_t(3)); }); Value x_17594 = f2094(Value(X13_17592), ({ const Value t32463[] = {z_17572, z2_17574, k2_17593}; call(G.mix_26, undefined, t32463, uint32_t(3)); }), carX_17145, s2_17141, f3_17139, dz_17131);
if ((less(x_17594, get(box10_17119, NM(0), SITE(21101)), 0) || less(x_17594, right_17149->v, 1))) {
continue;
}
Value y_17595 = ({ const Value t32464[] = {Value(f2095(({ const Value t32465 = land_17136->v; ({ const Value t32466[] = {Value(X13_17592), z_17572}; invoke(t32465, NM(6), SITE(21102), t32466, uint32_t(2)); }); }), z_17572, yh_17147, H0_17144, f3_17139, dz_17131)), Value(f2095(({ const Value t32467 = land_17136->v; ({ const Value t32468[] = {Value(X13_17592), z2_17574}; invoke(t32467, NM(6), SITE(21103), t32468, uint32_t(2)); }); }), z2_17574, yh_17147, H0_17144, f3_17139, dz_17131)), k2_17593}; call(G.mix_26, undefined, t32464, uint32_t(3)); });
(void)({ const Value t32469 = c2_17118->v; ({ const Value t32470[] = {x_17594, add(y_17595, Value(double(i32(q2_17591) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t32469, NM(227), SITE(21104), t32470, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t32474 = c2_17118->v; ({ const Value t32473 = ({ const Value t32471[] = {({ const Value t32472[] = {get(L2_17171->v, NM(62), SITE(21105)), get(L2_17171->v, NM(38), SITE(21106)), Value(0.4)}; call(G.mixc_1313, undefined, t32472, uint32_t(3)); }), Value(((0.35 * num(get(L2_17171->v, NM(223), SITE(21107)))) * num(white2_17165->v)))}; call(G.css_1312, undefined, t32471, uint32_t(2)); }); set(t32474, NM(49), t32473, SITE(21108)); t32473; }); });
(void)({ const Value t32475 = c2_17118->v; invoke(t32475, NM(134), SITE(21109), nullptr, uint32_t(0)); });
return undefined;
}
// function 51341
Value w1946(const Call& c) { (void)c;   const Value l_17944 = c.fn->held_()[0];  Value a2_17970 = c[0]; Value __17971 = c[1]; Value i_17972 = c[2]; 
return ((Jmod(num(i_17972), 5.0) == 3.0) ? Value(Jmax(num(a2_17970), num(element(l_17944, i_17972)))) : a2_17970);
}
// function 50427
Value w2149(const Call& c) { (void)c;   Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17119 = c.fn->held_()[2]; Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_19276 = c[0]; Value i_19277 = c[1]; Value l_19278 = c[2]; 
return Value(((equal(({ const Value t36953 = l_19278; ({ const Value t36954[] = {b_19276}; invoke(t36953, NM(328), SITE(23680), t36954, uint32_t(1)); }); }), i_19277) && ({ Value t36957 = ({ Value t36955 = get(b_19276, NM(81), SITE(23681)); add(t36955, get(b_19276, NM(314), SITE(23682))); }); less(t36957, Value((num(s2_17141->v) - (({ double t36956 = ((num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(23683)))) + 60.0); (t36956 * num(add(get(b_19276, NM(305), SITE(23684)), dz_17131->v))); }) / num(f3_17139->v)))), 1); })) && ({ double t36960 = ({ Value t36958 = get(b_19276, NM(81), SITE(23685)); (num(t36958) - num(get(b_19276, NM(314), SITE(23686)))); }); less(Value(t36960), add(s2_17141->v, Value((({ double t36959 = ((num(right_17149->v) - num(carX_17145->v)) + 60.0); (t36959 * num(add(get(b_19276, NM(305), SITE(23687)), dz_17131->v))); }) / num(f3_17139->v)))), 0); })));
}
// function 50658
Value w2167(const Call& c) { (void)c;   Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19300 = c.fn->held_()[1];  Value X_19368 = c[0]; 
return ({ const Value t37008 = land_17136->v; ({ const Value t37009[] = {X_19368, z_19300}; invoke(t37008, NM(6), SITE(23720), t37009, uint32_t(2)); }); });
}
// function 52515
Value w2181(const Call& c) { (void)c;     Value a2_19444 = c[0]; Value b_19445 = c[1]; 
return add(a2_19444, b_19445);
}
// function 54803
Value w2218(const Call& c) { (void)c;     Value p_19666 = c[0]; 
return element(p_19666, 0.0);
}
// top2 59794
Value f2393(double i_20829, Value h4_20830, Value K_20789, Value D9_20810, double sh2_20811, Value z_20791, double m3_20806, Value sd_20805, Value i0_20792, Value dx_20795) { Globals& G = *now_; 
return ({ Value t39995 = ({ const Value t39990 = K_20789; ({ const Value t39991[] = {add(add(h4_20830, D9_20810), Value(sh2_20811)), z_20791}; invoke(t39990, NM(261), SITE(25617), t39991, uint32_t(2)); }); }); add(t39995, Value(({ double t39994 = (m3_20806 * ((num(z_20791) * 0.0014) + 3.0)); (t39994 * num(({ const Value t39992[] = {sd_20805, Value((1700.0 + Jmod(double(i32(num(h4_20830)) | i32(0.0)), 61.0))), Value(({ double t39993 = (num(add(i0_20792, Value(i_20829))) * num(dx_20795)); (t39993 / ((num(z_20791) * 0.016) + 14.0)); }))}; call(G.noise_30, undefined, t39992, uint32_t(3)); }))); }))); });
}
// function 66204
Value w2497(const Call& c) { (void)c;   const Value c2_21466 = c.fn->held_()[0];  const Value t41479 = listOf(c[0]); Value x_21502 = element(t41479, 0.0); Value y_21503 = element(t41479, 1.0); Value e_21504 = c[1]; 
return ({ const Value t41480 = c2_21466; const Value t41481 = element(t41480, (truthy(e_21504) ? TX(87) : TX(88))); ({ const Value t41482[] = {x_21502, y_21503}; call(t41481, t41480, t41482, uint32_t(2)); }); });
}
// paddies 67577
Value f2550(Value K_21951, Value n3_21952, Value z_21953, Value i0_21954, Value N8_21955, Value x02_21956, Value dx_21957, Value SP_21958, Value Y_21959) { Globals& G = *now_; 
const Value t42288 = K_21951; needObject(t42288); Value c2_21960 = get(t42288, NM(99), SITE(27089)); Value L2_21961 = get(t42288, NM(190), SITE(27090)); Value css11_21962 = get(t42288, NM(188), SITE(27091)); Value mixc12_21963 = get(t42288, NM(189), SITE(27092)); Value world_21964 = get(t42288, NM(90), SITE(27093)); Value land_21965 = get(t42288, NM(62), SITE(27094)); Value PX_21966 = get(t42288, NM(260), SITE(27095)); Value PY_21967 = get(t42288, NM(261), SITE(27096)); Value tone3_21968 = get(t42288, NM(248), SITE(27097)); Value W6_21969 = element(G.PLOT_1946, z_21953); Value z2_21970 = ({ Value t42289 = G.ROWS4_1910; element(t42289, add(n3_21952, Value(1.0))); }); Value sd_21971 = get(world_21964, NM(72), SITE(27098)); Value d0_21972 = ({ const Value t42290[] = {K_21951}; call(G.dayOf_1914, undefined, t42290, uint32_t(1)); }); double dx2_21973 = ({ double t42291 = (num(get(K_21951, NM(1436), SITE(27099))) * num(z2_21970)); (t42291 / num(get(K_21951, NM(154), SITE(27100)))); }); Value bunds_21976 = Value(array()); Value row7_21977 = Value(object()); double m3_21978 = ({ Value t42292 = get(K_21951, NM(154), SITE(27101)); (num(t42292) / num(add(z2_21970, get(K_21951, NM(249), SITE(27102))))); });
{ Box* i_21984 = box(Value((std::floor(((num(i0_21954) * num(dx_21957)) / num(W6_21969))) - 1.0))); double b_21985 = (std::ceil(((num(add(i0_21954, N8_21955)) * num(dx_21957)) / num(W6_21969))) + 1.0);
for (bool t42293 = false;; t42293 = true) { if (t42293) { i_21984 = box(i_21984->v); (i_21984->v = Value((num(i_21984->v) + 1.0)));
 } if (!less(i_21984->v, Value(b_21985), 2)) break;
{
double X_21987 = (num(({ Value t42294 = i_21984->v; add(t42294, Value((0.22 * num(f2553(9.0, sd_21971, i_21984, n3_21952))))); })) * num(W6_21969)); double xb_21988 = (num(({ Value t42296 = add(i_21984->v, Value(1.0)); add(t42296, Value((0.22 * num(({ const Value t42295[] = {sd_21971, Value(1409.0), add(i_21984->v, Value(1.0)), n3_21952}; call(G.hash_29, undefined, t42295, uint32_t(4)); }))))); })) * num(W6_21969));
if (((less(({ const Value t42297 = world_21964; ({ const Value t42298[] = {Value(((X_21987 + xb_21988) / 2.0)), Value(function(w2554, "", 1, {}, 2))}; invoke(t42297, NM(266), SITE(27103), t42298, uint32_t(2)); }); }), Value(0.75), 0) || less(f2553(0.0, sd_21971, i_21984, n3_21952), Value(0.93), 1)) || less(({ const Value t42299 = land_21965; ({ const Value t42300[] = {Value(X_21987), z_21953}; invoke(t42299, NM(270), SITE(27104), t42300, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_21989 = ({ const Value t42301[] = {Value(X_21987), z_21953}; call(PX_21966, undefined, t42301, uint32_t(2)); }); Value r12_21990 = ({ const Value t42302[] = {Value(xb_21988), z_21953}; call(PX_21966, undefined, t42302, uint32_t(2)); }); Value l2_21991 = ({ const Value t42303[] = {Value(X_21987), z2_21970}; call(PX_21966, undefined, t42303, uint32_t(2)); }); Value r22_21992 = ({ const Value t42304[] = {Value(xb_21988), z2_21970}; call(PX_21966, undefined, t42304, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_21990), num(r22_21992))), get(get(K_21951, NM(204), SITE(27105)), NM(0), SITE(27106)), 0) || less(Value(Jmin(num(l1_21989), num(l2_21991))), get(K_21951, NM(264), SITE(27107)), 1))) {
continue;
}
Value ya_21993 = f2551(X_21987, dx_21957, i0_21954, N8_21955, Y_21959); Value yb_21994 = f2551(xb_21988, dx_21957, i0_21954, N8_21955, Y_21959); Value yc_21995 = f2552(X_21987, PY_21967, land_21965, n3_21952, K_21951, dx2_21973, z2_21970); Value yd_21996 = f2552(xb_21988, PY_21967, land_21965, n3_21952, K_21951, dx2_21973, z2_21970);
if ((less(yc_21995, add(ya_21993, Value(0.8)), 0) && less(yd_21996, add(yb_21994, Value(0.8)), 0))) {
continue;
}
const Value t42305 = listOf(f2549(add(d0_21972, Value(((num(f2553(1.0, sd_21971, i_21984, n3_21952)) - 0.5) * 34.0))), undefined)); Value k_21997 = element(t42305, 0.0); Value u_21998 = element(t42305, 1.0);
bool wet6_22001 = ((equal(k_21997, TX(44)) || equal(k_21997, TX(13))) || ((equal(k_21997, TX(1841)) && less(get(get(K_21951, NM(91), SITE(27108)), NM(463), SITE(27109)), Value(0.4), 1)) && less(f2553(2.0, sd_21971, i_21984, n3_21952), Value(0.6), 0)));
(void)f2556(0.0, 1.0, 0.0, 1.0, c2_21960, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996);
if (wet6_22001) {
{
(void)({ const Value t42307 = ({ const Value t42306[] = {K_21951}; call(G.sheen_1945, undefined, t42306, uint32_t(1)); }); set(c2_21960, NM(49), t42307, SITE(27110)); t42307; });
(void)({ const Value t42308[] = {Value(function(w2557, "", 0, {c2_21960}, 2))}; call(G.plain_308, undefined, t42308, uint32_t(1)); });
if (equal(k_21997, TX(13))) {
{
(void)({ const Value t42313 = ({ const Value t42309[] = {({ const Value t42310[] = {z_21953, ({ const Value t42311 = L2_21961; ({ const Value t42312[] = {listed({Value(112.0), Value(150.0), Value(60.0)})}; invoke(t42311, NM(229), SITE(27111), t42312, uint32_t(1)); }); })}; call(tone3_21968, undefined, t42310, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_21998))))}; call(css11_21962, undefined, t42309, uint32_t(2)); }); set(c2_21960, NM(49), t42313, SITE(27112)); t42313; });
(void)({ const Value t42314[] = {Value(function(w2558, "", 0, {c2_21960}, 2))}; call(G.plain_308, undefined, t42314, uint32_t(1)); });
}
}
}
} else {
{
Value q2_22010 = (equal(k_21997, TX(20)) ? ({ const Value t42315[] = {({ const Value t42316[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_21998}; call(mixc12_21963, undefined, t42316, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f2553(3.0, sd_21971, i_21984, n3_21952)) * 0.5))}; call(mixc12_21963, undefined, t42315, uint32_t(3)); }) : (equal(k_21997, TX(1840)) ? ({ const Value t42317[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t42318[] = {add(u_21998, Value((0.3 * (num(f2553(3.0, sd_21971, i_21984, n3_21952)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t42318, uint32_t(3)); })}; call(mixc12_21963, undefined, t42317, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t42325 = ({ const Value t42319[] = {({ const Value t42320[] = {z_21953, ({ const Value t42321 = L2_21961; ({ const Value t42322[] = {({ const Value t42323 = K_21951; ({ const Value t42324[] = {q2_22010}; invoke(t42323, NM(319), SITE(27113), t42324, uint32_t(1)); }); })}; invoke(t42321, NM(229), SITE(27114), t42322, uint32_t(1)); }); })}; call(tone3_21968, undefined, t42320, uint32_t(2)); })}; call(css11_21962, undefined, t42319, uint32_t(1)); }); set(c2_21960, NM(49), t42325, SITE(27115)); t42325; });
(void)({ const Value t42326[] = {Value(function(w2559, "", 0, {c2_21960}, 2))}; call(G.plain_308, undefined, t42326, uint32_t(1)); });
}
}
if ((less(z_21953, Value(260.0), 2) && less(get(L2_21961, NM(223), SITE(27116)), Value(0.05), 1))) {
{
Value e1_22011 = ({ const Value t42327[] = {Value(Jround(({ double t42328 = (num(r22_21992) - num(l2_21991)); (t42328 / (equal(k_21997, TX(20)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp_25, undefined, t42327, uint32_t(3)); }); Value col_22012 = (equal(k_21997, TX(13)) ? ({ const Value t42329 = L2_21961; ({ const Value t42330[] = {listed({Value(88.0), Value(128.0), Value(48.0)})}; invoke(t42329, NM(229), SITE(27117), t42330, uint32_t(1)); }); }) : (equal(k_21997, TX(44)) ? ({ const Value t42331 = L2_21961; ({ const Value t42332[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t42331, NM(229), SITE(27118), t42332, uint32_t(1)); }); }) : (equal(k_21997, TX(1841)) ? ({ const Value t42333 = L2_21961; ({ const Value t42334[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t42333, NM(229), SITE(27119), t42334, uint32_t(1)); }); }) : (equal(k_21997, TX(1840)) ? ({ const Value t42335 = L2_21961; ({ const Value t42336[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t42335, NM(229), SITE(27120), t42336, uint32_t(1)); }); }) : ({ const Value t42337 = L2_21961; ({ const Value t42338[] = {listed({Value(66.0), Value(104.0), Value(40.0)})}; invoke(t42337, NM(229), SITE(27121), t42338, uint32_t(1)); }); }))))); Value key7_22013 = k_21997;
Value G14_22014 = ({ const Value t42340 = row7_21977; const Value t42341 = key7_22013; Value t42339 = element(t42340, t42341); if (!truthy(t42339)) { t42339 = made(SHAPE(423), {col_22012, Value(array())}); put(t42340, t42341, t42339); } t42339; });
{ double e_22015 = 1.0;
for (; less(Value(e_22015), e1_22011, 0); (e_22015 = (e_22015 + 1.0))) {
if ((!equal(k_21997, TX(44)) || (Jmod(e_22015, 4.0) == 0.0))) {
(void)({ const Value t42343 = get(G14_22014, NM(156), SITE(27122)); ({ const Value t42344[] = {listed({f2555((e_22015 / num(e1_22011)), 0.04, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996), f2555(({ double t42345 = (e_22015 / num(e1_22011)); (t42345 + (0.012 * (num(f2553(4.0, sd_21971, i_21984, n3_21952)) - 0.5))); }), 0.97, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996)})}; invoke(t42343, NM(5), SITE(27123), t42344, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t42346 = bunds_21976; ({ const Value t42347[] = {listed({f2555(0.0, 0.0, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996), f2555(0.0, 1.0, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996)}), listed({f2555(0.0, 1.0, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996), f2555(1.0, 1.0, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996)})}; invoke(t42346, NM(5), SITE(27124), t42347, uint32_t(2)); }); });
if ((less(f2553(5.0, sd_21971, i_21984, n3_21952), Value(0.5), 0) && less(z_21953, Value(400.0), 0))) {
(void)({ const Value t42348 = bunds_21976; ({ const Value t42349[] = {listed({f2555(0.0, 0.5, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996), f2555(1.0, (0.46 + (0.1 * num(f2553(6.0, sd_21971, i_21984, n3_21952)))), l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996)})}; invoke(t42348, NM(5), SITE(27125), t42349, uint32_t(1)); }); });
}
}
} }
for (Keys t42350(row7_21977); t42350.next();) { Value k_22016 = t42350.now();
{
Value q2_22017 = element(row7_21977, k_22016);
(void)({ const Value t42351 = c2_21960; invoke(t42351, NM(132), SITE(27126), nullptr, uint32_t(0)); });
for (Walk t42352(get(q2_22017, NM(156), SITE(27127))); t42352.next();) { const Value t42353 = listOf(t42352.now()); Value a2_22018 = element(t42353, 0.0); Value b_22019 = element(t42353, 1.0);
{
(void)({ const Value t42354 = c2_21960; ({ const Value t42355[] = {element(a2_22018, 0.0), element(a2_22018, 1.0)}; invoke(t42354, NM(139), SITE(27128), t42355, uint32_t(2)); }); });
(void)({ const Value t42356 = c2_21960; ({ const Value t42357[] = {element(b_22019, 0.0), element(b_22019, 1.0)}; invoke(t42356, NM(138), SITE(27129), t42357, uint32_t(2)); }); });
}
}
if (equal(k_22016, TX(13))) {
(void)({ const Value t42358 = c2_21960; ({ const Value t42359[] = {listed({Value(1.4), Value(2.6)})}; invoke(t42358, NM(1093), SITE(27130), t42359, uint32_t(1)); }); });
}
(void)({ const Value t42361 = ({ const Value t42360[] = {get(q2_22017, NM(199), SITE(27131)), Value((equal(k_22016, TX(13)) ? 0.8 : 0.3))}; call(css11_21962, undefined, t42360, uint32_t(2)); }); set(c2_21960, NM(131), t42361, SITE(27132)); t42361; });
(void)({ const double t42362 = (equal(k_22016, TX(13)) ? 1.1 : 0.7); set(c2_21960, NM(135), Value(t42362), SITE(27133)); t42362; });
(void)({ const Value t42363 = c2_21960; invoke(t42363, NM(136), SITE(27134), nullptr, uint32_t(0)); });
(void)({ const Value t42364 = c2_21960; ({ const Value t42365[] = {Value(array())}; invoke(t42364, NM(1093), SITE(27135), t42365, uint32_t(1)); }); });
}
}
(void)({ const Value t42366 = c2_21960; invoke(t42366, NM(132), SITE(27136), nullptr, uint32_t(0)); });
for (Walk t42367(bunds_21976); t42367.next();) { const Value t42368 = listOf(t42367.now()); Value a2_22020 = element(t42368, 0.0); Value b_22021 = element(t42368, 1.0);
{
(void)({ const Value t42369 = c2_21960; ({ const Value t42370[] = {element(a2_22020, 0.0), element(a2_22020, 1.0)}; invoke(t42369, NM(139), SITE(27137), t42370, uint32_t(2)); }); });
(void)({ const Value t42371 = c2_21960; ({ const Value t42372[] = {element(b_22021, 0.0), element(b_22021, 1.0)}; invoke(t42371, NM(138), SITE(27138), t42372, uint32_t(2)); }); });
}
}
Value w_21979 = ({ const Value t42373[] = {Value((0.34 * m3_21978)), Value(0.8), Value(2.6)}; call(G.clamp_25, undefined, t42373, uint32_t(3)); });
(void)({ const Value t42379 = ({ const Value t42374[] = {({ const Value t42375[] = {({ const Value t42376[] = {z_21953, ({ const Value t42377 = L2_21961; ({ const Value t42378[] = {listed({Value(116.0), Value(124.0), Value(66.0)})}; invoke(t42377, NM(229), SITE(27139), t42378, uint32_t(1)); }); })}; call(tone3_21968, undefined, t42376, uint32_t(2)); }), get(L2_21961, NM(62), SITE(27140)), Value(0.25)}; call(mixc12_21963, undefined, t42375, uint32_t(3)); }), Value(0.95)}; call(css11_21962, undefined, t42374, uint32_t(2)); }); set(c2_21960, NM(131), t42379, SITE(27141)); t42379; });
(void)({ const Value t42380 = w_21979; set(c2_21960, NM(135), t42380, SITE(27142)); t42380; });
(void)({ const Value t42381 = c2_21960; invoke(t42381, NM(136), SITE(27143), nullptr, uint32_t(0)); });
if (less(z_21953, Value(200.0), 0)) {
{
(void)({ const Value t42383 = ({ const Value t42382[] = {get(K_21951, NM(195), SITE(27144)), Value(0.22)}; call(css11_21962, undefined, t42382, uint32_t(2)); }); set(c2_21960, NM(131), t42383, SITE(27145)); t42383; });
(void)({ const double t42384 = 0.7; set(c2_21960, NM(135), Value(t42384), SITE(27146)); t42384; });
(void)({ const Value t42385 = c2_21960; invoke(t42385, NM(136), SITE(27147), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at11 67589
Value f2555(double a2_22004, double v_22005, Value l1_21989, Value r12_21990, Value l2_21991, Value r22_21992, Value ya_21993, Value yb_21994, Value yc_21995, Value yd_21996) { Globals& G = *now_; 
return listed({({ const Value t42394[] = {({ const Value t42395[] = {l1_21989, r12_21990, Value(a2_22004)}; call(G.mix_26, undefined, t42395, uint32_t(3)); }), ({ const Value t42396[] = {l2_21991, r22_21992, Value(a2_22004)}; call(G.mix_26, undefined, t42396, uint32_t(3)); }), Value(v_22005)}; call(G.mix_26, undefined, t42394, uint32_t(3)); }), ({ const Value t42397[] = {({ const Value t42398[] = {ya_21993, yb_21994, Value(a2_22004)}; call(G.mix_26, undefined, t42398, uint32_t(3)); }), ({ const Value t42399[] = {yc_21995, yd_21996, Value(a2_22004)}; call(G.mix_26, undefined, t42399, uint32_t(3)); }), Value(v_22005)}; call(G.mix_26, undefined, t42397, uint32_t(3)); })});
}
// function 67609
Value w2559(const Call& c) { (void)c;   const Value c2_21960 = c.fn->held_()[0];   
return ({ const Value t42412 = c2_21960; invoke(t42412, NM(134), SITE(27161), nullptr, uint32_t(0)); });
}
// function 68033
Value w2602(const Call& c) { (void)c;   const Value c2_22335 = c.fn->held_()[0];  Value p_22367 = c[0]; Value i_22368 = c[1]; 
return ({ const Value t43130 = c2_22335; const Value t43131 = element(t43130, (truthy(i_22368) ? TX(87) : TX(88))); ({ const Value t43132[] = {element(p_22367, 0.0), Value((num(element(p_22367, 1.0)) - 0.5))}; call(t43131, t43130, t43132, uint32_t(2)); }); });
}
// dress 69497
Value f2615(Value K_22497, Value o_22498, Value z_22499, Value H5_22500) { Globals& G = *now_; 
if (!truthy(({ const Value t43382 = G.DRESSED_1975; ({ const Value t43383[] = {get(o_22498, NM(107), SITE(27750))}; invoke(t43382, NM(10), SITE(27751), t43383, uint32_t(1)); }); }))) {
return undefined;
}
Value x_22501 = ({ const Value t43384 = K_22497; ({ const Value t43385[] = {get(o_22498, NM(81), SITE(27752)), z_22499}; invoke(t43384, NM(260), SITE(27753), t43385, uint32_t(2)); }); }); double m3_22502 = ({ Value t43386 = get(K_22497, NM(154), SITE(27754)); (num(t43386) / num(add(z_22499, get(K_22497, NM(249), SITE(27755))))); }); Value y_22503 = ({ const Value t43387 = K_22497; ({ const Value t43388[] = {({ const Value t43389[] = {get(o_22498, NM(81), SITE(27756))}; call(H5_22500, undefined, t43389, uint32_t(1)); }), z_22499}; invoke(t43387, NM(261), SITE(27757), t43388, uint32_t(2)); }); }); const Value t43390 = K_22497; needObject(t43390); Value c2_22504 = get(t43390, NM(99), SITE(27758)); Value L2_22505 = get(t43390, NM(190), SITE(27759)); Value time_22506 = get(t43390, NM(94), SITE(27760));
if (((less(x_22501, Value((num(get(get(K_22497, NM(204), SITE(27761)), NM(0), SITE(27762))) - (9.0 * m3_22502))), 0) || less(x_22501, add(get(K_22497, NM(264), SITE(27763)), Value((9.0 * m3_22502))), 1)) || (m3_22502 < 4.0))) {
return undefined;
}
double id_22507 = std::fabs(num(({ const Value t43391 = get(o_22498, NM(1), SITE(27764)); !t43391.none() ? t43391 : Value(Jround(num(get(o_22498, NM(81), SITE(27765))))); })));
(void)({ const Value t43392 = c2_22504; invoke(t43392, NM(54), SITE(27766), nullptr, uint32_t(0)); });
(void)({ const Value t43393 = c2_22504; ({ const Value t43394[] = {x_22501, y_22503}; invoke(t43393, NM(153), SITE(27767), t43394, uint32_t(2)); }); });
(void)({ const Value t43395 = c2_22504; ({ const Value t43396[] = {Value((-std::atan((({ Value t43399 = ({ const Value t43397[] = {add(get(o_22498, NM(81), SITE(27768)), Value(1.0))}; call(H5_22500, undefined, t43397, uint32_t(1)); }); (num(t43399) - num(({ const Value t43398[] = {Value((num(get(o_22498, NM(81), SITE(27769))) - 1.0))}; call(H5_22500, undefined, t43398, uint32_t(1)); }))); }) / 2.0))))}; invoke(t43395, NM(526), SITE(27770), t43396, uint32_t(1)); }); });
Value ink_22509 = ({ const Value t43400 = K_22497; ({ const Value t43401[] = {get(K_22497, NM(195), SITE(27771)), Value(0.85)}; invoke(t43400, NM(188), SITE(27772), t43401, uint32_t(2)); }); }); Value P14_22510 = ({ const Value t43402[] = {K_22497, Value(0.0), Value(0.0), Value(m3_22502), ink_22509, get(o_22498, NM(85), SITE(27773))}; call(G.pen4_1916, undefined, t43402, uint32_t(6)); }); Value on13_22512 = (truthy(get(o_22498, NM(820), SITE(27775))) ? Value(0.0) : get(L2_22505, NM(179), SITE(27774))); Value n1_22513 = ({ Value t43404 = G.NEON3_1911; element(t43404, ({ Value t43403 = G.COLS3_1912; element(t43403, double(i32((num(f2616(1.0, id_22507)) * 7.0)) | i32(0.0))); })); }); Value n22_22514 = ({ Value t43406 = G.NEON3_1911; element(t43406, ({ Value t43405 = G.COLS3_1912; element(t43405, double(i32((num(f2616(2.0, id_22507)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t43407 = 0.9; set(c2_22504, NM(135), Value(t43407), SITE(27776)); t43407; });

if ((equal(get(o_22498, NM(107), SITE(27777)), TX(1851)) || equal(get(o_22498, NM(107), SITE(27778)), TX(1707)))) {
{
Value A3_22522 = (equal(get(o_22498, NM(107), SITE(27779)), TX(1707)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2616(3.0, id_22507), Value(0.8), 0) && less(on13_22512, Value(0.15), 1))) {
{
(void)({ double t43409 = (({ Value t43408 = element(A3_22522, 1.0); (num(t43408) - num(element(A3_22522, 0.0))); }) * 0.7); f2618(t43409, n22_22514, (0.7 * num(on13_22512)), c2_22504, K_22497, m3_22502); });
(void)({ const Value t43410[] = {K_22497, P14_22510, listed({listed({listed({element(A3_22522, 0.0), element(A3_22522, 2.0)}), listed({element(A3_22522, 1.0), element(A3_22522, 2.0)})})}), n1_22513, Value(1.2), on13_22512}; call(G.tube4_1918, undefined, t43410, uint32_t(6)); });
(void)({ const Value t43411[] = {K_22497, P14_22510, listed({listed({listed({element(A3_22522, 0.0), element(A3_22522, 3.0)}), listed({element(A3_22522, 1.0), element(A3_22522, 3.0)})})}), n22_22514, Value(1.2), on13_22512}; call(G.tube4_1918, undefined, t43411, uint32_t(6)); });
}
}
if (less(on13_22512, Value(0.15), 1)) {
{ double e_22523 = 0.0;
for (; (e_22523 < 7.0); (e_22523 = (e_22523 + 1.0))) {
{
(void)({ const Value t43418 = ({ const Value t43413 = K_22497; ({ const Value t43414[] = {({ Value t43417 = G.NEON3_1911; element(t43417, ({ Value t43416 = G.COLS3_1912; element(t43416, Jmod(({ double t43415 = e_22523; (t43415 + std::floor((num(time_22506) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_22512)))}; invoke(t43413, NM(188), SITE(27780), t43414, uint32_t(2)); }); }); set(c2_22504, NM(49), t43418, SITE(27781)); t43418; });
(void)({ const Value t43419 = c2_22504; ({ const Value t43420[] = {Value((num(({ const Value t43421 = P14_22510; ({ const Value t43422[] = {({ const Value t43423[] = {element(A3_22522, 0.0), element(A3_22522, 1.0), Value((e_22523 / 6.0))}; call(G.mix_26, undefined, t43423, uint32_t(3)); })}; invoke(t43421, NM(76), SITE(27782), t43422, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t43424 = P14_22510; ({ const Value t43425[] = {add(element(A3_22522, 2.0), Value(0.1))}; invoke(t43424, NM(198), SITE(27783), t43425, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t43419, NM(235), SITE(27784), t43420, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_22498, NM(107), SITE(27785)), TX(1851))) {
{
(void)({ const Value t43426 = P14_22510; ({ const Value t43427[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t43428 = K_22497; ({ const Value t43429[] = {({ const Value t43430 = K_22497; ({ const Value t43431[] = {({ const Value t43432 = L2_22505; ({ const Value t43433[] = {n1_22513}; invoke(t43432, NM(229), SITE(27786), t43433, uint32_t(1)); }); }), G.BLACK10_1908, Value(0.25)}; invoke(t43430, NM(189), SITE(27787), t43431, uint32_t(3)); }); }), Value(0.9)}; invoke(t43428, NM(188), SITE(27788), t43429, uint32_t(2)); }); })}; invoke(t43426, NM(456), SITE(27789), t43427, uint32_t(3)); }); });
if (less(f2616(4.0, id_22507), Value(0.45), 0)) {
{
for (Walk t43434(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t43434.next();) { const Value t43435 = listOf(t43434.now()); Value a2_22524 = element(t43435, 0.0); Value w_22525 = element(t43435, 1.0); Value h4_22526 = element(t43435, 2.0); Value q2_22527 = element(t43435, 3.0);
(void)({ const Value t43436 = P14_22510; ({ const Value t43437[] = {a2_22524, Value(2.34), w_22525, h4_22526, f2617(q2_22527, MISSING, K_22497)}; invoke(t43436, NM(204), SITE(27790), t43437, uint32_t(5)); }); });
}
(void)({ const Value t43438 = P14_22510; ({ const Value t43439[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t43438, NM(205), SITE(27791), t43439, uint32_t(1)); }); });
}
} else {
if ((less(f2616(5.0, id_22507), Value(0.16), 0) && !truthy(get(o_22498, NM(820), SITE(27792))))) {
for (Walk t43440(listed({Value((-1.6)), Value((-0.7))})); t43440.next();) { Value a2_22528 = t43440.now();
{
(void)({ const Value t43441 = P14_22510; ({ const Value t43442[] = {listed({listed({Value((num(a2_22528) - 0.2)), Value(2.34)}), listed({Value((num(a2_22528) - 0.16)), Value(2.8)}), listed({add(a2_22528, Value(0.16)), Value(2.8)}), listed({add(a2_22528, Value(0.2)), Value(2.34)})}), f2617((less(a2_22528, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_22497)}; invoke(t43441, NM(203), SITE(27793), t43442, uint32_t(2)); }); });
(void)({ const Value t43443 = P14_22510; ({ const Value t43444[] = {a2_22528, Value(2.95), Value(0.12), f2617(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_22497)}; invoke(t43443, NM(207), SITE(27794), t43444, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_22498, NM(107), SITE(27795)), TX(1852))) {
{
(void)({ const Value t43445 = P14_22510; ({ const Value t43446[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2617(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_22497), Value(Jmax(1.2, (0.1 * m3_22502)))}; invoke(t43445, NM(205), SITE(27796), t43446, uint32_t(3)); }); });
(void)({ const Value t43447 = P14_22510; ({ const Value t43448[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2617(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_22497)}; invoke(t43447, NM(204), SITE(27797), t43448, uint32_t(5)); }); });
if ((less(f2616(1.0, id_22507), Value(0.4), 0) && !truthy(get(o_22498, NM(514), SITE(27798))))) {
{
(void)({ const Value t43449 = P14_22510; ({ const Value t43450[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2617(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_22497), Value(Jmax(2.0, (0.2 * m3_22502)))}; invoke(t43449, NM(205), SITE(27799), t43450, uint32_t(3)); }); });
(void)({ const Value t43451 = P14_22510; ({ const Value t43452[] = {Value((-2.82)), Value(2.02), Value(0.12), f2617(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_22497)}; invoke(t43451, NM(207), SITE(27800), t43452, uint32_t(4)); }); });
(void)({ const Value t43453 = P14_22510; ({ const Value t43454[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2617(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_22497), Value(Jmax(1.2, (0.09 * m3_22502)))}; invoke(t43453, NM(205), SITE(27801), t43454, uint32_t(3)); }); });
}
}
if (less(f2616(2.0, id_22507), Value(0.45), 0)) {
{ double e_22529 = 0.0;
for (; (e_22529 < 3.0); (e_22529 = (e_22529 + 1.0))) {
(void)({ const Value t43456 = P14_22510; ({ const Value t43457[] = {Value(((-2.3) + (e_22529 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t43458[] = {Value(id_22507), Value(e_22529)}; call(G.hash_29, undefined, t43458, uint32_t(2)); }))))), f2617(({ Value t43459 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(96.0), Value(130.0), Value(88.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t43459, e_22529); }), MISSING, K_22497)}; invoke(t43456, NM(204), SITE(27802), t43457, uint32_t(5)); }); });
} }
}
if (less(on13_22512, Value(0.15), 1)) {
{
(void)({ const Value t43460[] = {K_22497, P14_22510, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_22513, Value(1.2), on13_22512}; call(G.tube4_1918, undefined, t43460, uint32_t(6)); });
(void)({ const Value t43463 = ({ const Value t43461 = K_22497; ({ const Value t43462[] = {G.WARM11_1907, Value((0.2 * num(on13_22512)))}; invoke(t43461, NM(188), SITE(27803), t43462, uint32_t(2)); }); }); set(c2_22504, NM(49), t43463, SITE(27804)); t43463; });
(void)({ const Value t43464 = c2_22504; ({ const Value t43465[] = {Value(({ Value t43470 = ({ const Value t43466 = P14_22510; ({ const Value t43467[] = {Value((-2.5))}; invoke(t43466, NM(76), SITE(27805), t43467, uint32_t(1)); }); }); Jmin(num(t43470), num(({ const Value t43468 = P14_22510; ({ const Value t43469[] = {Value((-0.6))}; invoke(t43468, NM(76), SITE(27806), t43469, uint32_t(1)); }); }))); })), ({ const Value t43471 = P14_22510; ({ const Value t43472[] = {Value(2.05)}; invoke(t43471, NM(198), SITE(27807), t43472, uint32_t(1)); }); }), Value((1.9 * m3_22502)), Value(m3_22502)}; invoke(t43464, NM(235), SITE(27808), t43465, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_22498, NM(107), SITE(27809)), TX(1853))) {
{
(void)({ const Value t43473 = P14_22510; ({ const Value t43474[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2617(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_22497)}; invoke(t43473, NM(456), SITE(27810), t43474, uint32_t(3)); }); });
(void)({ const Value t43475 = P14_22510; ({ const Value t43476[] = {({ const Value t43477 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t43478[] = {Value(function(w2619, "", 1, {}, 2))}; invoke(t43477, NM(41), SITE(27811), t43478, uint32_t(1)); }); }), f2617(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_22497), Value(1.0)}; invoke(t43475, NM(205), SITE(27812), t43476, uint32_t(3)); }); });
if (less(on13_22512, Value(0.15), 1)) {
{
(void)({ const Value t43479[] = {K_22497, P14_22510, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_22513, Value(1.2), on13_22512}; call(G.tube4_1918, undefined, t43479, uint32_t(6)); });
(void)f2618(2.6, n22_22514, (0.6 * num(on13_22512)), c2_22504, K_22497, m3_22502);
}
}
}
} else {
if (equal(get(o_22498, NM(107), SITE(27813)), TX(1854))) {
{
Value q1_22531 = ({ Value t43480 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t43480, double(i32((num(f2616(1.0, id_22507)) * 4.0)) | i32(0.0))); });
(void)({ const Value t43481 = P14_22510; ({ const Value t43482[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2617(q1_22531, 0.15, K_22497), Value(Jmax(1.2, (0.13 * m3_22502)))}; invoke(t43481, NM(205), SITE(27814), t43482, uint32_t(3)); }); });
{ double e_22532 = 0.0;
for (; (e_22532 < 5.0); (e_22532 = (e_22532 + 1.0))) {
{
double a2_22533 = ((-3.6) + (e_22532 * 1.2));
(void)({ const Value t43484 = P14_22510; ({ const Value t43485[] = {listed({listed({Value((a2_22533 - 0.34)), Value(1.78)}), listed({Value(a2_22533), Value(2.16)}), listed({Value((a2_22533 + 0.34)), Value(1.78)}), listed({Value(a2_22533), Value(1.4)})}), f2617(({ Value t43486 = G.FRUIT3_1968; element(t43486, Jmod((id_22507 + e_22532), 5.0)); }), 0.15, K_22497), Value(false)}; invoke(t43484, NM(203), SITE(27815), t43485, uint32_t(3)); }); });
if ((m3_22502 > 8.0)) {
(void)({ const Value t43487 = P14_22510; ({ const Value t43488[] = {Value(a2_22533), Value(1.78), Value(0.1), f2617(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_22497), Value(false)}; invoke(t43487, NM(207), SITE(27816), t43488, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t43489 = P14_22510; ({ const Value t43490[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2617(q1_22531, 0.15, K_22497)}; invoke(t43489, NM(204), SITE(27817), t43490, uint32_t(5)); }); });
if (less(on13_22512, Value(0.15), 1)) {
{ double e_22534 = 0.0;
for (; (e_22534 < 5.0); (e_22534 = (e_22534 + 1.0))) {
{
(void)({ const Value t43495 = ({ const Value t43492 = K_22497; ({ const Value t43493[] = {({ Value t43494 = listed({get(G.NEON3_1911, NM(864), SITE(27818)), get(G.NEON3_1911, NM(1067), SITE(27819)), get(G.NEON3_1911, NM(25), SITE(27820))}); element(t43494, Jmod(e_22534, 3.0)); }), on13_22512}; invoke(t43492, NM(188), SITE(27821), t43493, uint32_t(2)); }); }); set(c2_22504, NM(49), t43495, SITE(27822)); t43495; });
(void)({ const Value t43496 = c2_22504; ({ const Value t43497[] = {Value((num(({ const Value t43498 = P14_22510; ({ const Value t43499[] = {Value((2.4 + (e_22534 * 0.26)))}; invoke(t43498, NM(76), SITE(27823), t43499, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t43500 = P14_22510; ({ const Value t43501[] = {Value(3.02)}; invoke(t43500, NM(198), SITE(27824), t43501, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t43496, NM(235), SITE(27825), t43497, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_22498, NM(514), SITE(27826))) && !truthy(get(o_22498, NM(820), SITE(27827))))) {
{
Value k_22535 = f2616(6.0, id_22507);
if (less(k_22535, Value(0.16), 0)) {
{
(void)({ const Value t43502 = P14_22510; ({ const Value t43503[] = {Value((-0.44)), Value(1.46), Value(0.13), f2617(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_22497), Value(true)}; invoke(t43502, NM(207), SITE(27828), t43503, uint32_t(5)); }); });
(void)({ const Value t43504 = P14_22510; ({ const Value t43505[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2617((less(f2616(7.0, id_22507), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_22497)}; invoke(t43504, NM(203), SITE(27829), t43505, uint32_t(2)); }); });
(void)({ const Value t43506 = P14_22510; ({ const Value t43507[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2617(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_22497)}; invoke(t43506, NM(203), SITE(27830), t43507, uint32_t(2)); }); });
(void)({ const Value t43508 = P14_22510; ({ const Value t43509[] = {Value(0.34), Value(1.24), Value(0.11), f2617(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_22497), Value(true)}; invoke(t43508, NM(207), SITE(27831), t43509, uint32_t(5)); }); });
(void)({ const Value t43510 = P14_22510; ({ const Value t43511[] = {Value((-0.2)), Value(1.3), Value(0.1), f2617(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_22497), Value(true)}; invoke(t43510, NM(207), SITE(27832), t43511, uint32_t(5)); }); });
}
} else {
if (less(k_22535, Value(0.28), 0)) {
for (Walk t43512(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t43512.next();) { const Value t43513 = listOf(t43512.now()); Value a2_22536 = element(t43513, 0.0); Value b_22537 = element(t43513, 1.0); Value w_22538 = element(t43513, 2.0); Value h4_22539 = element(t43513, 3.0); Value q2_22540 = element(t43513, 4.0);
{
(void)({ const Value t43514 = P14_22510; ({ const Value t43515[] = {a2_22536, b_22537, w_22538, h4_22539, f2617(q2_22540, MISSING, K_22497)}; invoke(t43514, NM(204), SITE(27833), t43515, uint32_t(5)); }); });
(void)({ const Value t43516 = P14_22510; ({ const Value t43517[] = {listed({listed({listed({add(a2_22536, Value((num(w_22538) / 2.0))), b_22537}), listed({add(a2_22536, Value((num(w_22538) / 2.0))), add(b_22537, h4_22539)})})}), ({ const Value t43518 = K_22497; ({ const Value t43519[] = {G.BLACK10_1908, Value(0.4)}; invoke(t43518, NM(188), SITE(27834), t43519, uint32_t(2)); }); }), Value(0.7)}; invoke(t43516, NM(205), SITE(27835), t43517, uint32_t(3)); }); });
}
}
} else {
if (less(k_22535, Value(0.35), 0)) {
{
(void)({ const Value t43520 = P14_22510; ({ const Value t43521[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2617(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_22497)}; invoke(t43520, NM(204), SITE(27836), t43521, uint32_t(5)); }); });
(void)({ const Value t43522 = P14_22510; ({ const Value t43523[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t43524 = K_22497; ({ const Value t43525[] = {G.BLACK10_1908, Value(0.5)}; invoke(t43524, NM(188), SITE(27837), t43525, uint32_t(2)); }); }), Value(0.8)}; invoke(t43522, NM(205), SITE(27838), t43523, uint32_t(3)); }); });
}
} else {
if (less(k_22535, Value(0.43), 0)) {
{
(void)({ const Value t43526 = P14_22510; ({ const Value t43527[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2617(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_22497)}; invoke(t43526, NM(204), SITE(27839), t43527, uint32_t(5)); }); });
(void)({ const Value t43528 = P14_22510; ({ const Value t43529[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2617(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_22497)}; invoke(t43528, NM(456), SITE(27840), t43529, uint32_t(2)); }); });
(void)({ const Value t43530 = P14_22510; ({ const Value t43531[] = {({ const Value t43532 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t43533[] = {Value(function(w2620, "", 1, {}, 2))}; invoke(t43532, NM(41), SITE(27841), t43533, uint32_t(1)); }); }), f2617(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_22497), Value(1.0)}; invoke(t43530, NM(205), SITE(27842), t43531, uint32_t(3)); }); });
}
} else {
if (less(k_22535, Value(0.49), 0)) {
{
Value l_22543 = Value(array());
{ double e_22545 = 0.0;
for (; (e_22545 < 15.0); (e_22545 = (e_22545 + 1.0))) {
{
const Value t43535 = listOf(f2621(e_22545, id_22507, time_22506)); Value a2_22546 = element(t43535, 0.0); Value b_22547 = element(t43535, 1.0);
(void)({ const Value t43536 = l_22543; ({ const Value t43537[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_22546, Value((num(b_22547) - 0.16))})})}; invoke(t43536, NM(5), SITE(27843), t43537, uint32_t(1)); }); });
}
} }
(void)({ const Value t43538 = P14_22510; ({ const Value t43539[] = {l_22543, ink_22509, Value(0.5)}; invoke(t43538, NM(205), SITE(27844), t43539, uint32_t(3)); }); });
{ double e_22548 = 0.0;
for (; (e_22548 < 15.0); (e_22548 = (e_22548 + 1.0))) {
{
const Value t43541 = listOf(f2621(e_22548, id_22507, time_22506)); Value a2_22549 = element(t43541, 0.0); Value b_22550 = element(t43541, 1.0);
(void)({ const Value t43542 = P14_22510; ({ const Value t43543[] = {a2_22549, b_22550, Value(0.19), ({ const Value t43544 = K_22497; ({ const Value t43545[] = {({ const Value t43546 = K_22497; ({ const Value t43547[] = {({ const Value t43548 = L2_22505; ({ const Value t43549[] = {({ Value t43551 = G.NEON3_1911; element(t43551, ({ Value t43550 = G.COLS3_1912; element(t43550, Jmod(e_22548, 7.0)); })); })}; invoke(t43548, NM(229), SITE(27845), t43549, uint32_t(1)); }); }), G.BLACK10_1908, Value(0.1)}; invoke(t43546, NM(189), SITE(27846), t43547, uint32_t(3)); }); }), Value(0.95)}; invoke(t43544, NM(188), SITE(27847), t43545, uint32_t(2)); }); }), Value(true)}; invoke(t43542, NM(207), SITE(27848), t43543, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_22535, Value(0.58), 0)) {
{ double e_22551 = 0.0;
for (; (e_22551 < 12.0); (e_22551 = (e_22551 + 1.0))) {
{
double a2_22552 = ((-1.5) + (1.3 * num(({ const Value t43553[] = {Value(id_22507), Value(e_22551), Value(5.0)}; call(G.hash_29, undefined, t43553, uint32_t(3)); })))); double b_22553 = (0.62 + (0.75 * num(({ const Value t43554[] = {Value(id_22507), Value(e_22551), Value(6.0)}; call(G.hash_29, undefined, t43554, uint32_t(3)); }))));
(void)({ const Value t43555 = P14_22510; ({ const Value t43556[] = {listed({listed({Value(a2_22552), Value(b_22553)}), listed({Value((a2_22552 + 0.16)), Value((b_22553 + 0.3))}), listed({Value((a2_22552 + 0.34)), Value((b_22553 + 0.02))}), listed({Value((a2_22552 + 0.2)), Value((b_22553 + 0.1))})}), f2617((truthy(Jmod(e_22551, 3.0)) ? listed({Value(112.0), Value(156.0), Value(70.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_22497), Value(false)}; invoke(t43555, NM(203), SITE(27849), t43556, uint32_t(3)); }); });
}
} }
} else {
if (less(k_22535, Value(0.8), 0)) {
(void)({ const Value t43557[] = {K_22497, ({ const Value t43558 = P14_22510; ({ const Value t43559[] = {Value(0.06)}; invoke(t43558, NM(76), SITE(27850), t43559, uint32_t(1)); }); }), Value(0.0), Value(m3_22502), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_1957, undefined, t43557, uint32_t(7)); });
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
(void)({ const Value t43560 = c2_22504; invoke(t43560, NM(61), SITE(27851), nullptr, uint32_t(0)); });
return undefined;
}
Value w2615(const Call& c) { (void)c;  return Value(f2615(c[0], c[1], c[2], c[3])); }
// h4 70027
Value f2643(double X_22767, Value dx_22751, Value i0_22748, Value N8_22749, Value Y_22753) { Globals& G = *now_; 
Value u_22768 = ({ const Value t44129[] = {Value(((X_22767 / num(dx_22751)) - num(i0_22748))), Value(0.0), Value((num(N8_22749) - 1.001))}; call(G.clamp_25, undefined, t44129, uint32_t(3)); }); double j_22769 = double(i32(num(u_22768)) | i32(0.0));
return ({ const Value t44130[] = {element(Y_22753, j_22769), element(Y_22753, (j_22769 + 1.0)), Value((num(u_22768) - j_22769))}; call(G.mix_26, undefined, t44130, uint32_t(3)); });
}
// pick7 71942
double f2710(Value u_23401, Value i_23387) { 
return ({ double t45372 = (double(i32((num(u_23401) * 2.0)) | i32(0.0)) * 2.0); (t45372 + double(i32(num(i_23387)) & i32(1.0))); });
}
// clayhouse 72062
Value f2725(Value K_23502, Value P14_23503, Value r_23504, Value mat5_23505, Value i_23506, Value W6_23507, Value X_23508) { Globals& G = *now_; 
if (less(({ const Value t45600[] = {Value(1.0)}; call(r_23504, undefined, t45600, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t45605 = (less(({ const Value t45601[] = {Value(2.0)}; call(r_23504, undefined, t45601, uint32_t(1)); }), Value(0.5), 0) ? TX(1894) : TX(1836)); Value t45606 = add(X_23508, Value(4.0)); double t45607 = (6.0 + (2.0 * num(({ const Value t45602[] = {Value(3.0)}; call(r_23504, undefined, t45602, uint32_t(1)); })))); double t45608 = double(i32(num(i_23506)) & i32(15.0)); Value t45609 = ({ 0.0; undefined; }); f2458(K_23502, t45605, t45606, Value(61.0), Value(t45607), Value(t45608), mat5_23505, t45609, ({ const Value t45603 = P14_23503; ({ const Value t45604[] = {Value(0.0)}; invoke(t45603, NM(198), SITE(28955), t45604, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_23509 = (less(({ const Value t45612[] = {Value(4.0)}; call(r_23504, undefined, t45612, uint32_t(1)); }), Value(0.6), 0) ? add(W6_23507, Value(0.03)) : Value(({ double t45611 = (num(W6_23507) - 0.6); (t45611 - (1.4 * num(({ const Value t45610[] = {Value(4.0)}; call(r_23504, undefined, t45610, uint32_t(1)); })))); }))); Value h4_23510 = (truthy(({ const double t45616 = double(i32(num(i_23506)) & i32(1.0)); !truthy(t45616) ? Value(t45616) : Value(less(({ const Value t45615[] = {Value(5.0)}; call(r_23504, undefined, t45615, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t45613[] = {Value(6.0)}; call(r_23504, undefined, t45613, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t45614[] = {Value(6.0)}; call(r_23504, undefined, t45614, uint32_t(1)); })))))); Value Q_23511 = ({ Obj* t45617 = object(3); copyInto(t45617, P14_23503); t45617->put(NM(76), Value(function(w2726, "X", 1, {P14_23503, w_23509}, 2))); t45617->put(NM(198), get(P14_23503, NM(198), SITE(28956))); Value{t45617}; });
(void)({ Q_23511; undefined; });
if (less(({ const Value t45618[] = {Value(7.0)}; call(r_23504, undefined, t45618, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2531(K_23502, P14_23503, Value(function(w2727, "", 1, {r_23504}, 2)), mat5_23505, i_23506, w_23509, X_23508, TX(1895));
return undefined;
}
}
Value q2_23512 = ({ const Value t45619[] = {K_23502, ({ const Value t45620 = P14_23503; ({ const Value t45621[] = {Value((num(w_23509) / 2.0))}; invoke(t45620, NM(76), SITE(28957), t45621, uint32_t(1)); }); }), ({ const Value t45622 = P14_23503; ({ const Value t45623[] = {Value(0.0)}; invoke(t45622, NM(198), SITE(28958), t45623, uint32_t(1)); }); }), get(P14_23503, NM(191), SITE(28959)), get(P14_23503, NM(196), SITE(28960))}; call(G.pen4_1916, undefined, t45619, uint32_t(5)); });
(void)({ Value t45626 = ({ Value t45625 = G.MUD_2041; element(t45625, double(i32((num(({ const Value t45624[] = {Value(20.0)}; call(r_23504, undefined, t45624, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2703(K_23502, q2_23512, mat5_23505, r_23504, w_23509, h4_23510, t45626, less(get(P14_23503, NM(191), SITE(28961)), Value(3.0), 1)); });
if (less(h4_23510, Value(6.0), 1)) {
{
{ double e_23515 = 0.0;
for (; (e_23515 < 4.0); (e_23515 = (e_23515 + 1.0))) {
{
(void)({ const Value t45628 = q2_23512; ({ const Value t45629[] = {listed({listed({Value(({ double t45631 = (((-num(w_23509)) / 2.0) + 0.5); (t45631 + (({ double t45630 = e_23515; (t45630 * (num(w_23509) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t45633 = (((-num(w_23509)) / 2.0) + 0.6); (t45633 + (({ double t45632 = e_23515; (t45632 * (num(w_23509) - 1.4)); }) / 3.0)); })), add(h4_23510, Value(0.9))}), listed({Value(({ double t45635 = (((-num(w_23509)) / 2.0) + 0.9); (t45635 + (({ double t45634 = e_23515; (t45634 * (num(w_23509) - 1.4)); }) / 3.0)); })), add(h4_23510, Value(1.2))}), listed({Value(({ double t45637 = (((-num(w_23509)) / 2.0) + 1.0); (t45637 + (({ double t45636 = e_23515; (t45636 * (num(w_23509) - 1.4)); }) / 3.0)); })), add(h4_23510, Value(0.9))}), listed({Value(({ double t45639 = (((-num(w_23509)) / 2.0) + 1.1); (t45639 + (({ double t45638 = e_23515; (t45638 * (num(w_23509) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t45640[] = {({ const Value t45643 = ({ Value t45642 = G.MUD_2041; element(t45642, double(i32((num(({ const Value t45641[] = {Value(20.0)}; call(r_23504, undefined, t45641, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t45644[] = {Value(function(w2728, "", 1, {}, 2))}; invoke(t45643, NM(41), SITE(28962), t45644, uint32_t(1)); }); })}; call(mat5_23505, undefined, t45640, uint32_t(1)); }), Value(less(get(P14_23503, NM(191), SITE(28963)), Value(3.0), 1))}; invoke(t45628, NM(203), SITE(28964), t45629, uint32_t(3)); }); });
{ double k_23517 = 0.0;
for (; (k_23517 < 2.0); (k_23517 = (k_23517 + 1.0))) {
(void)({ const Value t45646 = q2_23512; ({ const Value t45647[] = {listed({listed({listed({Value(({ double t45649 = (((-num(w_23509)) / 2.0) + 0.5); (t45649 + (({ double t45648 = e_23515; (t45648 * (num(w_23509) - 1.4)); }) / 3.0)); })), Value((num(h4_23510) * (0.5 + (0.3 * k_23517))))}), listed({Value(({ double t45651 = (((-num(w_23509)) / 2.0) + 1.5); (t45651 + (({ double t45650 = e_23515; (t45650 * (num(w_23509) - 1.4)); }) / 3.0)); })), Value((num(h4_23510) * (0.5 + (0.3 * k_23517))))})})}), ({ const Value t45652[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_23505, undefined, t45652, uint32_t(1)); }), Value(1.3)}; invoke(t45646, NM(205), SITE(28965), t45647, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2725(const Call& c) { (void)c;  return Value(f2725(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 72070
Value w2727(const Call& c) { (void)c;   const Value r_23504 = c.fn->held_()[0];  Value a2_23514 = c[0]; 
return (equal(a2_23514, Value(1.0)) ? Value(0.5) : ({ const Value t45655[] = {a2_23514}; call(r_23504, undefined, t45655, uint32_t(1)); }));
}
// r 74601
Value f2736(double n3_23571, Value sd_23552, Value i_23549) { Globals& G = *now_; 
return ({ const Value t45843[] = {sd_23552, Value((3320.0 + n3_23571)), i_23549}; call(G.hash_29, undefined, t45843, uint32_t(3)); });
}
// function 77945
Value w2796(const Call& c) { (void)c;   const Value G14_24103 = c.fn->held_()[0];  Value __24131 = c[0]; Value e_24132 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_24132) * (num(G14_24103) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_24132) * (num(G14_24103) - 0.2)) / 24.0))), Value(0.95)})});
}
// puffs2 83565
Value f2915(Value K_25211, double X_25212, double z_25213, Value g_25214, double r_25215, double seed2_25216) { Globals& G = *now_; 
if (truthy(get(K_25211, NM(1557), SITE(31234)))) {
return undefined;
}
({ const Value t49404 = G.fumes_2429; const Value t49406 = get(t49404, NM(86), SITE(31235)); const double t49407 = (num(t49406) + 1.0); set(t49404, NM(86), Value(t49407), SITE(31236)); t49407; });
{ double i_25217 = 0.0;
for (; (i_25217 < 4.0); (i_25217 = (i_25217 + 1.0))) {
{
Value u_25218 = ({ Value t49410 = get(K_25211, NM(94), SITE(31237)); double t49411 = i_25217; f45(t49410, 0.07, t49411, Value(4.0), ({ const Value t49409[] = {Value(seed2_25216), Value(3.0)}; call(G.hash_29, undefined, t49409, uint32_t(2)); })); }); double m3_25219 = ({ Value t49412 = get(K_25211, NM(154), SITE(31238)); (num(t49412) / num(add(Value(z_25213), get(K_25211, NM(249), SITE(31239))))); });
(void)({ const Value t49413[] = {K_25211, ({ const Value t49414 = K_25211; ({ const Value t49415[] = {Value((X_25212 + ({ double t49417 = (6.0 * num(u_25218)); (t49417 * std::sin(({ double t49416 = i_25217; (t49416 + (num(get(K_25211, NM(94), SITE(31240))) * 0.1)); }))); }))), Value(z_25213)}; invoke(t49414, NM(260), SITE(31241), t49415, uint32_t(2)); }); }), ({ const Value t49418 = K_25211; ({ const Value t49419[] = {add(g_25214, Value(((24.0 * num(u_25218)) * r_25215))), Value(z_25213)}; invoke(t49418, NM(261), SITE(31242), t49419, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_25218))) * r_25215) * m3_25219)), ({ const Value t49420 = K_25211; ({ const Value t49421[] = {({ const Value t49422 = get(K_25211, NM(190), SITE(31243)); ({ const Value t49423[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t49422, NM(229), SITE(31244), t49423, uint32_t(1)); }); }), get(get(K_25211, NM(190), SITE(31245)), NM(62), SITE(31246)), Value(0.2)}; invoke(t49420, NM(189), SITE(31247), t49421, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_25218)))))}; call(G.glow2_1917, undefined, t49413, uint32_t(6)); });
}
} }
return undefined;
}
// function 83926
Value w2964(const Call& c) { (void)c;   const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1];   
return f2886(K_25320, Q_25321, 46.3);
}
// function 84036
Value w2987(const Call& c) { (void)c;   const Value K_25499 = c.fn->held_()[0]; const Value Q_25500 = c.fn->held_()[1];   
return f2997(K_25499, Q_25500, 51.4, (-1.0), 3.6, 96.0);
}
// clear 84657
bool f3042(double X_25952, Value t_25935) { 
return !truthy(({ const Value t51334 = get(t_25935, NM(1348), SITE(32359)); ({ const Value t51335[] = {Value(function(w3043, "", 1, {Value(X_25952)}, 2))}; invoke(t51334, NM(8), SITE(32360), t51335, uint32_t(1)); }); }));
}
// mixc 84942
Value w3079(const Call& c) { (void)c;     Value p_26160 = c[0]; 
return p_26160;
}
// roof 85778
Value f3120(Value K_26558, Value q2_26559, double a2_26560, double b_26561) { Globals& G = *now_; 
const Value t52504 = K_26558; needObject(t52504); Value c2_26562 = get(t52504, NM(99), SITE(33145)); Value f3_26563 = get(t52504, NM(154), SITE(33146)); Value dz_26564 = get(t52504, NM(249), SITE(33147)); Value PX_26565 = get(t52504, NM(260), SITE(33148)); Value PY_26566 = get(t52504, NM(261), SITE(33149)); double m3_26567 = (num(f3_26563) / num(add(G.Z0_2480, dz_26564)));
{ Box* i_26572 = box(Value(std::floor((a2_26560 / G.P12_2488))));
for (bool t52505 = false;; t52505 = true) { if (t52505) { i_26572 = box(i_26572->v); (i_26572->v = Value((num(i_26572->v) + 1.0)));
 } if (!({ Value t52506 = i_26572->v; less(t52506, Value(std::ceil((b_26561 / G.P12_2488))), 2); })) break;
{
double X2_26573 = ({ Value t52507 = add(i_26572->v, Value(0.5)); (num(t52507) * G.P12_2488); });
if ((((X2_26573 - 6.0) < (num(get(q2_26559, NM(100), SITE(33150))) - 1.0)) || less(Value((X2_26573 + 6.0)), add(get(q2_26559, NM(169), SITE(33151)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t52508[] = {K_26558, glue({TX(2046), Value(Jmod((Jmod(num(i_26572->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t52509[] = {Value(X2_26573), G.Z0_2480}; call(PX_26565, undefined, t52509, uint32_t(2)); }), ({ const Value t52510[] = {Value((num(({ Value t52511 = f3121(Value(X2_26573), K_26558); add(t52511, Value(G.H3_2482)); })) - 0.04)), G.Z0_2480}; call(PY_26566, undefined, t52510, uint32_t(2)); }), Value(m3_26567), Value(function(w3122, "", 1, {Value(reinterpret_cast<uint64_t>(i_26572), 0)}, 2))}; call(G.lay_5644, undefined, t52508, uint32_t(9)); });
}
} }
Value X_26569 = ({ Value t52514 = add(get(q2_26559, NM(100), SITE(33152)), Value(52.0)); add(t52514, Value((30.0 * num(({ const Value t52512[] = {({ const Value t52513[] = {q2_26559}; call(G.sum2_2504, undefined, t52513, uint32_t(1)); }), Value(4.0)}; call(G.hash_29, undefined, t52512, uint32_t(2)); }))))); }); Value x_26570 = ({ const Value t52515[] = {X_26569, G.Z0_2480}; call(PX_26565, undefined, t52515, uint32_t(2)); });
if (((less(({ const Value t52516[] = {({ const Value t52517[] = {q2_26559}; call(G.sum2_2504, undefined, t52517, uint32_t(1)); }), Value(5.0)}; call(G.hash_29, undefined, t52516, uint32_t(2)); }), Value(0.7), 0) && less(x_26570, Value((num(get(get(K_26558, NM(204), SITE(33153)), NM(0), SITE(33154))) - 30.0)), 1)) && less(x_26570, add(get(K_26558, NM(264), SITE(33155)), Value(30.0)), 0))) {
{
(void)({ Value t52523 = ({ const Value t52518[] = {add(({ Value t52519 = f3121(X_26569, K_26558); add(t52519, Value(G.H3_2482)); }), Value(1.48)), G.Z0_2480}; call(PY_26566, undefined, t52518, uint32_t(2)); }); f3172(K_26558, x_26570, t52523, m3_26567, made(SHAPE(485), {({ const Value t52520 = K_26558; ({ const Value t52521[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52520, NM(188), SITE(33156), t52521, uint32_t(2)); }); }), add(({ const Value t52522[] = {q2_26559}; call(G.sum2_2504, undefined, t52522, uint32_t(1)); }), Value(3.0)), TX(770), Value(1.0)})); });
double t_26575 = Jmod((num(get(K_26558, NM(94), SITE(33157))) * 1.7), 5.0);
if ((t_26575 < 1.6)) {
{
double s2_26576 = (0.4 + (0.6 * num(({ const Value t52524[] = {Value(std::floor((num(get(K_26558, NM(94), SITE(33158))) * 24.0))), Value(3.0)}; call(G.hash_29, undefined, t52524, uint32_t(2)); }))));
(void)({ const Value t52525[] = {K_26558, add(x_26570, Value((0.5 * m3_26567))), ({ const Value t52526[] = {add(({ Value t52527 = f3121(X_26569, K_26558); add(t52527, Value(G.H3_2482)); }), Value(1.8)), G.Z0_2480}; call(PY_26566, undefined, t52526, uint32_t(2)); }), Value((1.6 * m3_26567)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_26576))}; call(G.glow2_1917, undefined, t52525, uint32_t(6)); });
}
}
}
}
return undefined;
}
// lo 88874
Value f3234(double X_27387, Value PY_27371, Value land_27369, Value n3_27356, Value K_27355, double dx2_27377, Value z2_27374) { 
return ({ const Value t54418[] = {({ Value t54422 = get(({ Value t54419 = get(land_27369, NM(573), SITE(34326)); element(t54419, add(n3_27356, Value(1.0))); }), NM(155), SITE(34327)); element(t54422, ({ const Value t54420 = land_27369; ({ const Value t54421[] = {add(n3_27356, Value(1.0)), get(K_27355, NM(154), SITE(34328)), Value(Jround((X_27387 / dx2_27377)))}; invoke(t54420, NM(1345), SITE(34329), t54421, uint32_t(3)); }); })); }), z2_27374}; call(PY_27371, undefined, t54418, uint32_t(2)); });
}
// function 89328
Value w3276(const Call& c) { (void)c;     Value q2_27725 = c[0]; 
return Value((truthy(get(q2_27725, NM(434), SITE(34673))) ? 1.0 : 0.0));
}
// function 89579
Value w3296(const Call& c) { (void)c;   const Value K_27889 = c.fn->held_()[0];  Value __27920 = c[0]; Value e_27921 = c[1]; 
return Value(Jmod(num(add(e_27921, Value(std::floor((num(get(K_27889, NM(94), SITE(34989))) * 3.0))))), 3.0));
}
// rails2 90043
Value f3352(Value K_28254) { Globals& G = *now_; 
const Value t56379 = K_28254; needObject(t56379); Value c2_28255 = get(t56379, NM(99), SITE(35304)); Value L2_28256 = get(t56379, NM(190), SITE(35305)); Value css11_28257 = get(t56379, NM(188), SITE(35306)); Value world_28258 = get(t56379, NM(90), SITE(35307)); Value PX_28259 = get(t56379, NM(260), SITE(35308)); Value PY_28260 = get(t56379, NM(261), SITE(35309)); Value f3_28261 = get(t56379, NM(154), SITE(35310)); Value dz_28262 = get(t56379, NM(249), SITE(35311)); Value time_28263 = get(t56379, NM(94), SITE(35312)); double z_28264 = G.FZ_2692; double m3_28265 = (num(f3_28261) / num(add(Value(z_28264), dz_28262))); double G14_28266 = 9.0; double H5_28267 = 6.2; double a2_28268 = (std::floor(((num(get(K_28254, NM(88), SITE(35313))) - 14.0) / G14_28266)) - 1.0); double b_28269 = std::ceil((num(add(get(K_28254, NM(89), SITE(35314)), Value(14.0))) / G14_28266)); Value brick2_28271 = ({ const Value t56380[] = {K_28254}; call(G.near6_1913, undefined, t56380, uint32_t(1)); }); Value ink_28272 = ({ const Value t56381[] = {get(K_28254, NM(195), SITE(35315)), Value(0.5)}; call(css11_28257, undefined, t56381, uint32_t(2)); });
(void)({ const double t56382 = 0.8; set(c2_28255, NM(135), Value(t56382), SITE(35316)); t56382; });
{ double i_28277 = a2_28268;
for (; (i_28277 <= b_28269); (i_28277 = (i_28277 + 1.0))) {
{
double X_28278 = (i_28277 * G14_28266);
if (!f3353(Value((X_28278 + (G14_28266 / 2.0))), K_28254)) {
continue;
}
double s2_28279 = std::fabs(i_28277); Value P14_28280 = ({ const Value t56384[] = {K_28254, ({ const Value t56385[] = {Value(X_28278), Value(z_28264)}; call(PX_28259, undefined, t56385, uint32_t(2)); }), add(({ const Value t56386[] = {({ const Value t56387 = world_28258; ({ const Value t56388[] = {Value((X_28278 + (G14_28266 / 2.0)))}; invoke(t56387, NM(338), SITE(35317), t56388, uint32_t(1)); }); }), Value(z_28264)}; call(PY_28260, undefined, t56386, uint32_t(2)); }), Value(1.0)), Value(m3_28265), ink_28272}; call(G.pen5_2630, undefined, t56384, uint32_t(5)); }); Value wall4_28281 = ({ const Value t56389[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_28271, undefined, t56389, uint32_t(1)); });
if (!truthy(({ const Value t56390 = K_28254; ({ const Value t56391[] = {Value((X_28278 + (G14_28266 / 2.0))), Value(13.0)}; invoke(t56390, NM(269), SITE(35318), t56391, uint32_t(2)); }); }))) {
{
(void)({ const Value t56392 = P14_28280; ({ const Value t56393[] = {Value(0.0), Value((H5_28267 - 1.4)), Value(G14_28266), Value(2.4), ({ const Value t56394[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_28271, undefined, t56394, uint32_t(1)); })}; invoke(t56392, NM(204), SITE(35319), t56393, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t56395 = P14_28280; ({ const Value t56396[] = {Value(0.0), Value(0.0), Value(G14_28266), Value(H5_28267), wall4_28281}; invoke(t56395, NM(204), SITE(35320), t56396, uint32_t(5)); }); });
(void)({ const Value t56397 = P14_28280; ({ const Value t56398[] = {({ const Value t56399 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t56400[] = {Value(function(w3355, "", 1, {Value(G14_28266)}, 2))}; invoke(t56399, NM(41), SITE(35321), t56400, uint32_t(1)); }); }), ({ const Value t56401[] = {K_28254, Value(0.1)}; call(G.shade7_2647, undefined, t56401, uint32_t(2)); }), Value(0.6)}; invoke(t56397, NM(205), SITE(35322), t56398, uint32_t(3)); }); });
Value u_28283 = f3354(1.0, s2_28279); Value arch3_28284 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G14_28266 / 2.0)), Value(4.7)}), listed({Value((G14_28266 - 1.2)), Value(4.6), Value((G14_28266 - 1.1)), Value(2.9)}), listed({Value((G14_28266 - 1.1)), Value(0.0)})});
(void)({ const Value t56402 = P14_28280; ({ const Value t56403[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G14_28266 / 2.0)), Value(5.1)}), listed({Value((G14_28266 - 0.9)), Value(5.0), Value((G14_28266 - 0.75)), Value(2.9)}), listed({Value((G14_28266 - 0.75)), Value(0.0)})}), ({ const Value t56404[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_28271, undefined, t56404, uint32_t(1)); })}; invoke(t56402, NM(456), SITE(35323), t56403, uint32_t(2)); }); });
(void)({ const Value t56405 = P14_28280; ({ const Value t56406[] = {arch3_28284, ({ const Value t56407[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_28271, undefined, t56407, uint32_t(1)); })}; invoke(t56405, NM(456), SITE(35324), t56406, uint32_t(2)); }); });
if (less(u_28283, Value(0.8), 0)) {
{
(void)({ const Value t56408 = P14_28280; ({ const Value t56409[] = {Value(1.2), Value(0.0), Value((G14_28266 - 2.4)), Value(2.7), ({ const Value t56410[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_28271, undefined, t56410, uint32_t(1)); })}; invoke(t56408, NM(204), SITE(35325), t56409, uint32_t(5)); }); });
(void)({ const Value t56411 = P14_28280; ({ const Value t56412[] = {Value(1.5), Value(0.8), Value(((G14_28266 - 3.0) * 0.55)), Value(1.5), ({ const Value t56413[] = {({ const Value t56414 = K_28254; ({ const Value t56415[] = {({ const Value t56416 = L2_28256; ({ const Value t56417[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t56416, NM(229), SITE(35326), t56417, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t56418[] = {K_28254}; call(G.eve3_2639, undefined, t56418, uint32_t(1)); }))) + 0.1))}; invoke(t56414, NM(189), SITE(35327), t56415, uint32_t(3)); }); })}; call(css11_28257, undefined, t56413, uint32_t(1)); })}; invoke(t56411, NM(204), SITE(35328), t56412, uint32_t(5)); }); });
(void)({ const Value t56419 = P14_28280; ({ const Value t56420[] = {Value((1.6 + ((G14_28266 - 3.0) * 0.6))), Value(0.0), Value(((G14_28266 - 3.0) * 0.34)), Value(2.1), ({ const Value t56421[] = {({ const Value t56422 = K_28254; ({ const Value t56423[] = {({ const Value t56424 = L2_28256; ({ const Value t56425[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t56424, NM(229), SITE(35329), t56425, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t56426[] = {K_28254}; call(G.eve3_2639, undefined, t56426, uint32_t(1)); }))) + 0.1))}; invoke(t56422, NM(189), SITE(35330), t56423, uint32_t(3)); }); })}; call(css11_28257, undefined, t56421, uint32_t(1)); })}; invoke(t56419, NM(204), SITE(35331), t56420, uint32_t(5)); }); });
(void)({ const Value t56427[] = {K_28254, P14_28280, Value((1.5 + ((G14_28266 - 3.0) * 0.58))), Value(2.3), Value(((G14_28266 - 3.0) * 0.4)), Value(0.8), ({ const Value t56428[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3354(2.0, s2_28279)}; call(G.pickOf2_2694, undefined, t56428, uint32_t(2)); }), ({ const Value t56429[] = {listed({TX(2076), TX(2077), TX(2077), TX(2115), TX(2077), TX(2077)}), Value(s2_28279)}; call(G.turnOf_2691, undefined, t56429, uint32_t(2)); })}; call(G.noren_2653, undefined, t56427, uint32_t(8)); });
(void)({ const Value t56430[] = {K_28254, P14_28280, Value(1.4), Value(2.75), Value((G14_28266 - 2.8)), Value(0.85), ({ const Value t56431[] = {listed({TX(2095), TX(2096), TX(2097), TX(2115), TX(2116), TX(2072)}), Value(s2_28279)}; call(G.turnOf_2691, undefined, t56431, uint32_t(2)); }), ({ const Value t56432[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3354(5.0, s2_28279)}; call(G.pickOf2_2694, undefined, t56432, uint32_t(2)); }), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t56430, uint32_t(9)); });
{ double e_28287 = 0.0;
for (; (e_28287 < 4.0); (e_28287 = (e_28287 + 1.0))) {
(void)({ const Value t56434[] = {K_28254, P14_28280, Value((1.7 + (e_28287 * 1.85))), Value((2.4 - (0.1 * double(i32(e_28287) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_28287) & i32(1.0))) ? TX(26) : TX(2098)), ((e_28287 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_28287 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2652, undefined, t56434, uint32_t(9)); });
} }
if ((less(({ const Value t56435[] = {K_28254}; call(G.hourOf_2628, undefined, t56435, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t56436[] = {K_28254}; call(G.hourOf_2628, undefined, t56436, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_28288 = 0.0;
for (; (e_28288 < 3.0); (e_28288 = (e_28288 + 1.0))) {
if (less(f3354((10.0 + e_28288), s2_28279), Value(0.7), 0)) {
{
(void)({ const Value t56438 = P14_28280; ({ const Value t56439[] = {Value(((2.0 + (e_28288 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t56440[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_28271, undefined, t56440, uint32_t(1)); })}; invoke(t56438, NM(204), SITE(35332), t56439, uint32_t(5)); }); });
(void)({ const Value t56441 = K_28254; ({ const Value t56442[] = {Value(((X_28278 + 2.0) + (e_28288 * 2.0))), Value((z_28264 - 1.0)), ({ Obj* t56443 = object(3); copyInto(t56443, ({ const Value t56444 = K_28254; ({ const Value t56445[] = {Value(((s2_28279 * 7.0) + e_28288))}; invoke(t56444, NM(323), SITE(35333), t56445, uint32_t(1)); }); })); t56443->put(NM(84), (less(f3354((14.0 + e_28288), s2_28279), Value(0.5), 0) ? TX(847) : TX(48))); t56443->put(NM(85), Value((truthy(double(i32(e_28288) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t56443}; })}; invoke(t56441, NM(96), SITE(35334), t56442, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t56446[] = {K_28254}; call(G.eve3_2639, undefined, t56446, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t56447[] = {K_28254, P14_28280, Value(1.2), Value(0.0), Value((G14_28266 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2644, undefined, t56447, uint32_t(8)); });
}
}
} else {
if (less(u_28283, Value(0.9), 0)) {
{
{ double e_28289 = 0.0;
for (; (e_28289 < 3.0); (e_28289 = (e_28289 + 1.0))) {
if (truthy(get(K_28254, NM(1442), SITE(35335)))) { (void)({ const Value t56449 = P14_28280; ({ const Value t56450[] = {listed({listed({listed({Value((2.0 + (e_28289 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_28289 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_28289 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_28289 * 1.8))), Value(0.0)})})}), ({ const Value t56451[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_28271, undefined, t56451, uint32_t(1)); }), Value(1.2)}; invoke(t56449, NM(205), SITE(35336), t56450, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t56452 = P14_28280; ({ const Value t56453[] = {Value(1.3), Value(0.0), Value((G14_28266 - 2.6)), Value(2.6), ({ const Value t56454[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_28271, undefined, t56454, uint32_t(1)); })}; invoke(t56452, NM(204), SITE(35337), t56453, uint32_t(5)); }); });
(void)f3298(K_28254, P14_28280, Value(2.0), Value(s2_28279), MISSING);
(void)f3298(K_28254, P14_28280, Value(3.1), Value((s2_28279 + 1.0)), MISSING);
}
}
}
(void)({ const Value t56455 = P14_28280; ({ const Value t56456[] = {Value((-0.05)), Value((H5_28267 - 0.5)), Value((G14_28266 + 0.1)), Value(0.5), ({ const Value t56457[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_28271, undefined, t56457, uint32_t(1)); })}; invoke(t56455, NM(204), SITE(35338), t56456, uint32_t(5)); }); });
}
} }
Value run9_28273 = ({ Arr* t56458 = array(1); spread(t56458, ({ const Value t56459[] = {({ const Value t56462 = ({ const Value t56460 = listed({Value((num(get(K_28254, NM(88), SITE(35339))) - 60.0)), get(K_28254, NM(81), SITE(35340)), add(get(K_28254, NM(89), SITE(35341)), Value(60.0))}); ({ const Value t56461[] = {Value(function(w3356, "", 1, {K_28254}, 2))}; invoke(t56460, NM(41), SITE(35342), t56461, uint32_t(1)); }); }); ({ const Value t56463[] = {Value(function(w3357, "", 1, {}, 2))}; invoke(t56462, NM(4), SITE(35343), t56463, uint32_t(1)); }); })}; construct(global(NM(428), SITE(35344)), t56459, uint32_t(1)); })); Value{t56458}; });
for (Walk t56464(run9_28273); t56464.next();) { Value t_28292 = t56464.now();
for (Walk t56465(listed({Value(0.0), Value(1.0)})); t56465.next();) { Value k_28293 = t56465.now();
{
Value A3_28294 = get(t_28292, NM(100), SITE(35345)); double len_28295 = (num(get(t_28292, NM(169), SITE(35346))) - num(A3_28294)); double T4_28296 = 118.0; Value u_28297 = ({ const Value t56466[] = {add(time_28263, Value((num(k_28293) * 53.0))), Value(T4_28296)}; call(G.mod2_2693, undefined, t56466, uint32_t(2)); }); double dir_28298 = (truthy(k_28293) ? (-1.0) : 1.0); double full_28299 = ({ Value t56467 = get(G.TR_2726, NM(190), SITE(35347)); (num(t56467) * num(get(G.TR_2726, NM(296), SITE(35348)))); }); double p2_28300 = ({ double t56470 = (num(({ const Value t56468[] = {u_28297, Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t56468, uint32_t(3)); })) * 0.5); (t56470 + (num(({ const Value t56469[] = {u_28297, Value(62.0), Value(104.0)}; call(G.ease_28, undefined, t56469, uint32_t(3)); })) * 0.5)); }); double X_28301 = ((dir_28298 > 0.0) ? (num(add(add(A3_28294, Value(20.0)), Value((p2_28300 * (len_28295 + full_28299))))) - full_28299) : ((num(get(t_28292, NM(169), SITE(35349))) - 20.0) - (p2_28300 * (len_28295 + full_28299))));
if (less(u_28297, Value(106.0), 1)) {
continue;
}
Value q2_28302 = (truthy(k_28293) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}));
{ double e_28303 = 0.0;
for (; ({ double t56472 = e_28303; less(Value(t56472), get(G.TR_2726, NM(296), SITE(35350)), 0); }); (e_28303 = (e_28303 + 1.0))) {
{
double Xc_28304 = (X_28301 + ({ double t56473 = (e_28303 + 0.5); (t56473 * num(get(G.TR_2726, NM(190), SITE(35351)))); })); Value x_28305 = ({ const Value t56474[] = {Value(Xc_28304), Value(((z_28264 + 1.0) + (num(k_28293) * 4.0)))}; call(PX_28259, undefined, t56474, uint32_t(2)); }); double mm_28306 = (num(f3_28261) / num(add(Value(((z_28264 + 1.0) + (num(k_28293) * 4.0))), dz_28262)));
if ((((less(x_28305, Value((num(get(get(K_28254, NM(204), SITE(35352)), NM(0), SITE(35353))) - (12.0 * mm_28306))), 0) || less(x_28305, add(get(K_28254, NM(264), SITE(35354)), Value((12.0 * mm_28306))), 1)) || less(Value(Xc_28304), A3_28294, 0)) || less(Value(Xc_28304), get(t_28292, NM(169), SITE(35355)), 1))) {
continue;
}
(void)({ Value t56480 = ({ const Value t56475[] = {add(add(({ const Value t56476 = world_28258; ({ const Value t56477[] = {Value(Xc_28304)}; invoke(t56476, NM(338), SITE(35356), t56477, uint32_t(1)); }); }), Value(H5_28267)), Value(0.5)), Value(((z_28264 + 1.0) + (num(k_28293) * 4.0)))}; call(PY_28260, undefined, t56475, uint32_t(2)); }); double t56481 = (((dir_28298 > 0.0) ? ({ double t56479 = e_28303; (t56479 == (num(get(G.TR_2726, NM(296), SITE(35358))) - 1.0)); }) : (e_28303 == 0.0)) ? 1.0 : (((dir_28298 > 0.0) ? (e_28303 == 0.0) : ({ double t56478 = e_28303; (t56478 == (num(get(G.TR_2726, NM(296), SITE(35357))) - 1.0)); })) ? (-1.0) : 0.0)); f3358(K_28254, x_28305, t56480, mm_28306, q2_28302, dir_28298, t56481, e_28303, undefined); });
}
} }
}
}
}
(void)({ const Value t56482 = c2_28255; invoke(t56482, NM(132), SITE(35359), nullptr, uint32_t(0)); });
bool p_28274 = false;
Value l_28275 = Value(array());
{ double X_28307 = (num(get(K_28254, NM(88), SITE(35360))) - 20.0);
for (; ({ double t56484 = X_28307; less(Value(t56484), add(get(K_28254, NM(89), SITE(35361)), Value(20.0)), 2); }); (void)(X_28307 = (X_28307 + 6.0))) {
(void)({ const Value t56485 = l_28275; ({ const Value t56486[] = {Value(X_28307)}; invoke(t56485, NM(5), SITE(35362), t56486, uint32_t(1)); }); });
} }
for (Walk t56487(listed({Value(1.2), Value(0.0)})); t56487.next();) { Value h4_28308 = t56487.now();
{
(void)(p_28274 = false);
(void)({ const Value t56488 = c2_28255; invoke(t56488, NM(132), SITE(35363), nullptr, uint32_t(0)); });
for (Walk t56489(l_28275); t56489.next();) { Value X_28309 = t56489.now();
{
if (!f3353(X_28309, K_28254)) {
{
(void)(p_28274 = false);
continue;
}
}
(void)({ const Value t56490 = c2_28255; const Value t56491 = element(t56490, (p_28274 ? TX(87) : TX(88))); ({ const Value t56492[] = {({ const Value t56493[] = {X_28309, Value(z_28264)}; call(PX_28259, undefined, t56493, uint32_t(2)); }), ({ const Value t56494[] = {add(add(({ const Value t56495 = world_28258; ({ const Value t56496[] = {X_28309}; invoke(t56495, NM(338), SITE(35364), t56496, uint32_t(1)); }); }), Value(H5_28267)), h4_28308), Value(z_28264)}; call(PY_28260, undefined, t56494, uint32_t(2)); })}; call(t56491, t56490, t56492, uint32_t(2)); }); });
(void)(p_28274 = true);
}
}
(void)({ const Value t56500 = ({ const Value t56498 = ({ const Value t56497[] = {K_28254}; call(G.near6_1913, undefined, t56497, uint32_t(1)); }); ({ const Value t56499[] = {(truthy(h4_28308) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t56498, undefined, t56499, uint32_t(1)); }); }); set(c2_28255, NM(131), t56500, SITE(35365)); t56500; });
(void)({ const double t56501 = (truthy(h4_28308) ? 1.4 : Jmax(2.0, (0.9 * m3_28265))); set(c2_28255, NM(135), Value(t56501), SITE(35366)); t56501; });
(void)({ const Value t56502 = c2_28255; invoke(t56502, NM(136), SITE(35367), nullptr, uint32_t(0)); });
}
}
{ double X_28310 = (std::ceil(((num(get(K_28254, NM(88), SITE(35368))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t56504 = X_28310; less(Value(t56504), add(get(K_28254, NM(89), SITE(35369)), Value(20.0)), 0); }); (void)(X_28310 = (X_28310 + 2.2))) {
if (f3353(Value(X_28310), K_28254)) {
{
(void)({ const Value t56505 = c2_28255; ({ const Value t56506[] = {({ const Value t56507[] = {Value(X_28310), Value(z_28264)}; call(PX_28259, undefined, t56507, uint32_t(2)); }), ({ const Value t56508[] = {add(({ const Value t56509 = world_28258; ({ const Value t56510[] = {Value(X_28310)}; invoke(t56509, NM(338), SITE(35370), t56510, uint32_t(1)); }); }), Value(H5_28267)), Value(z_28264)}; call(PY_28260, undefined, t56508, uint32_t(2)); })}; invoke(t56505, NM(139), SITE(35371), t56506, uint32_t(2)); }); });
(void)({ const Value t56511 = c2_28255; ({ const Value t56512[] = {({ const Value t56513[] = {Value(X_28310), Value(z_28264)}; call(PX_28259, undefined, t56513, uint32_t(2)); }), ({ const Value t56514[] = {add(add(({ const Value t56515 = world_28258; ({ const Value t56516[] = {Value(X_28310)}; invoke(t56515, NM(338), SITE(35372), t56516, uint32_t(1)); }); }), Value(H5_28267)), Value(1.2)), Value(z_28264)}; call(PY_28260, undefined, t56514, uint32_t(2)); })}; invoke(t56511, NM(138), SITE(35373), t56512, uint32_t(2)); }); });
}
}
} }
(void)({ const double t56517 = 0.8; set(c2_28255, NM(135), Value(t56517), SITE(35374)); t56517; });
(void)({ const Value t56521 = ({ const Value t56519 = ({ const Value t56518[] = {K_28254}; call(G.near6_1913, undefined, t56518, uint32_t(1)); }); ({ const Value t56520[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t56519, undefined, t56520, uint32_t(1)); }); }); set(c2_28255, NM(131), t56521, SITE(35375)); t56521; });
(void)({ const Value t56522 = c2_28255; invoke(t56522, NM(136), SITE(35376), nullptr, uint32_t(0)); });
{ double X_28311 = (std::ceil(((num(get(K_28254, NM(88), SITE(35377))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t56524 = X_28311; less(Value(t56524), add(get(K_28254, NM(89), SITE(35378)), Value(30.0)), 0); }); (void)(X_28311 = (X_28311 + 36.0))) {
if (f3353(Value(X_28311), K_28254)) {
{
Value P14_28312 = ({ const Value t56525[] = {K_28254, ({ const Value t56526[] = {Value(X_28311), Value(z_28264)}; call(PX_28259, undefined, t56526, uint32_t(2)); }), ({ const Value t56527[] = {add(({ const Value t56528 = world_28258; ({ const Value t56529[] = {Value(X_28311)}; invoke(t56528, NM(338), SITE(35379), t56529, uint32_t(1)); }); }), Value(H5_28267)), Value(z_28264)}; call(PY_28260, undefined, t56527, uint32_t(2)); }), Value(m3_28265), ink_28272}; call(G.pen5_2630, undefined, t56525, uint32_t(5)); });
(void)({ const Value t56530 = P14_28312; ({ const Value t56531[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t56533 = ({ const Value t56532[] = {K_28254}; call(G.near6_1913, undefined, t56532, uint32_t(1)); }); ({ const Value t56534[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t56533, undefined, t56534, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_28265)))}; invoke(t56530, NM(205), SITE(35380), t56531, uint32_t(3)); }); });
if (f3353(Value((X_28311 + 36.0)), K_28254)) {
(void)({ const Value t56535 = P14_28312; ({ const Value t56536[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t56537[] = {get(K_28254, NM(195), SITE(35381)), Value(0.5)}; call(css11_28257, undefined, t56537, uint32_t(2)); }), Value(0.7)}; invoke(t56535, NM(205), SITE(35382), t56536, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 90460
Value w3387(const Call& c) { (void)c;   const double x_28510 = num(c.fn->held_()[0]); const double pw_28520 = num(c.fn->held_()[1]); const double y_28521 = num(c.fn->held_()[2]);  Value d_28522 = c[0]; 
return listed({listed({Value((x_28510 + ((num(d_28522) * pw_28520) * 0.46))), Value(0.6)}), listed({Value((x_28510 + ((num(d_28522) * pw_28520) * 0.46))), Value(y_28521)})});
}
// function 90744
Value w3410(const Call& c) { (void)c;   const double a2_28676 = num(c.fn->held_()[0]); const double w_28677 = num(c.fn->held_()[1]);  Value __28694 = c[0]; Value e_28695 = c[1]; 
return listed({listed({Value(((a2_28676 + 0.3) + ((num(e_28695) * (w_28677 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_28676 + 0.3) + ((num(e_28695) * (w_28677 - 0.6)) / 8.0))), Value(2.6)})});
}
// function 90907
Value w3419(const Call& c) { (void)c;     Value __28772 = c[0]; Value e_28773 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_28773) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_28773) * 3.0))), Value(9.5)})});
}
// flag2 91102
Value f3435(Value K_28917, Value P14_28918, double a2_28919, double h4_28920, Value q2_28921, Value t_28922, Value seed2_28923) { Globals& G = *now_; if (missing(seed2_28923)) seed2_28923 = Value(0.0); 
Value f3_28924 = ({ const Value t58260[] = {K_28917}; call(G.near6_1913, undefined, t58260, uint32_t(1)); }); double sw_28925 = ({ double t58262 = (0.12 * std::sin(num(add(Value(((num(get(K_28917, NM(94), SITE(36194))) * 2.1) + (a2_28919 * 1.7))), seed2_28923)))); (t58262 + (num(({ const Value t58261 = get(get(K_28917, NM(91), SITE(36195)), NM(237), SITE(36196)); truthy(t58261) ? t58261 : Value(0.0); })) * 0.012)); });
(void)({ const Value t58263 = P14_28918; ({ const Value t58264[] = {listed({listed({listed({Value(a2_28919), Value(0.0)}), listed({Value(a2_28919), Value(h4_28920)}), listed({Value((a2_28919 + 0.62)), Value(h4_28920)})})}), ({ const Value t58265[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_28924, undefined, t58265, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_28918, NM(191), SITE(36197))))))}; invoke(t58263, NM(205), SITE(36198), t58264, uint32_t(3)); }); });
(void)({ const Value t58266 = P14_28918; ({ const Value t58267[] = {listed({listed({Value((a2_28919 + 0.02)), Value((h4_28920 - 0.02))}), listed({Value((a2_28919 + 0.6)), Value((h4_28920 - 0.02))}), listed({Value(((a2_28919 + 0.62) + sw_28925)), Value((h4_28920 * 0.56))}), listed({Value(((a2_28919 + 0.58) + (sw_28925 * 1.7))), Value((h4_28920 * 0.24))}), listed({Value((a2_28919 + 0.03)), Value((h4_28920 * 0.24))})}), ({ const Value t58268[] = {q2_28921}; call(f3_28924, undefined, t58268, uint32_t(1)); })}; invoke(t58266, NM(203), SITE(36199), t58267, uint32_t(2)); }); });
if (truthy(t_28922)) {
(void)({ const Value t58269[] = {K_28917, P14_28918, t_28922, Value(((a2_28919 + 0.32) + (sw_28925 * 0.5))), Value((h4_28920 * 0.96)), Value(Jmin(0.44, ((h4_28920 * 0.68) / num(lengthOf(({ Arr* t58270 = array(1); spread(t58270, t_28922); Value{t58270}; }), SITE(36200)))))), ({ const Value t58271 = K_28917; ({ const Value t58272[] = {({ const Value t58273 = K_28917; ({ const Value t58274[] = {({ const Value t58275 = get(K_28917, NM(190), SITE(36201)); ({ const Value t58276[] = {(less(({ Value t58278 = ({ Value t58277 = element(q2_28921, 0.0); add(t58277, element(q2_28921, 1.0)); }); add(t58278, element(q2_28921, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2619)}; invoke(t58275, NM(229), SITE(36202), t58276, uint32_t(1)); }); }), get(get(K_28917, NM(190), SITE(36203)), NM(62), SITE(36204)), Value(0.1)}; invoke(t58273, NM(189), SITE(36205), t58274, uint32_t(3)); }); })}; invoke(t58271, NM(188), SITE(36206), t58272, uint32_t(1)); }); })}; call(G.down2_2638, undefined, t58269, uint32_t(7)); });
}
return undefined;
}
// function 98222
Value w3607(const Call& c) { (void)c;     Value a2_30184 = c[0]; Value b_30185 = c[1]; 
return Value((num(a2_30184) - num(b_30185)));
}
// drawn 98449
double f3673(Value p_30480, Value q2_30481, double near24_30455, double near11_30454) { Globals& G = *now_; 
double n3_30482 = (truthy(({ const Value t61606 = get(p_30480, NM(191), SITE(38475)); !truthy(t61606) ? t61606 : get(q2_30481, NM(191), SITE(38476)); })) ? near24_30455 : near11_30454);
if (less(({ const Value t61607[] = {get(p_30480, NM(0), SITE(38477)), get(q2_30481, NM(0), SITE(38478))}; call(G.apartX_3009, undefined, t61607, uint32_t(2)); }), Value(n3_30482), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t61608 = get(p_30480, NM(81), SITE(38479)); !truthy(t61608) ? t61608 : Value(!truthy(get(q2_30481, NM(81), SITE(38480)))); }))) {
(void)({ const Value t61609 = listed({q2_30481, p_30480}); const Value t61610 = listOf(t61609); p_30480 = element(t61610, 0.0); q2_30481 = element(t61610, 1.0); t61609; });
}
double g_30483 = 1000000000.0;
for (Walk t61611(f3670(p_30480)); t61611.next();) { Value l_30484 = t61611.now();
if (truthy(get(q2_30481, NM(191), SITE(38481)))) {
{
for (Walk t61612(get(get(q2_30481, NM(191), SITE(38482)), NM(156), SITE(38483))); t61612.next();) { Value e_30485 = t61612.now();
(void)(g_30483 = ({ double t61614 = g_30483; Jmin(t61614, num(({ const Value t61613[] = {l_30484, e_30485}; call(G.apartX_3009, undefined, t61613, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t61615(listed({get(get(q2_30481, NM(81), SITE(38484)), NM(571), SITE(38485)), ({ Value t61617; t61617 = ({ const Value t61618 = get(get(q2_30481, NM(81), SITE(38486)), NM(209), SITE(38487)); if (t61618.none()) goto L61616; get(t61618, NM(571), SITE(38488)); }); L61616: t61617; }), ({ Value t61620; t61620 = ({ const Value t61621 = get(get(q2_30481, NM(81), SITE(38489)), NM(1175), SITE(38490)); if (t61621.none()) goto L61619; get(t61621, NM(571), SITE(38491)); }); L61619: t61620; })})); t61615.next();) { Value e_30486 = t61615.now();
if (truthy(e_30486)) {
(void)(g_30483 = ({ double t61623 = g_30483; Jmin(t61623, num(({ const Value t61622[] = {e_30486, l_30484}; call(G.beside3_3008, undefined, t61622, uint32_t(2)); }))); }));
}
}
}
}
return ((g_30483 > n3_30482) ? 9000000000.0 : g_30483);
}
// function 98525
Value w3683(const Call& c) { (void)c;     Value s2_30533 = c[0]; 
return ({ Value t61647 = get(s2_30533, NM(169), SITE(38526)); add(t61647, get(s2_30533, NM(827), SITE(38527))); });
}
// one7 98848
Value f3729(Value a2_30853, Value d_30854, Value g_30850, Box* x02_30842, Value y02_30843, Box* x12_30844, Value y12_30845, Value L2_30838, Value c2_30833) { 
Value y_30855 = element(g_30850, 1.0);
for (Walk t62066(listed({listed({a2_30853, x02_30842->v, y02_30843}), listed({d_30854, x12_30844->v, y02_30843}), listed({d_30854, x12_30844->v, y12_30845}), listed({a2_30853, x02_30842->v, y02_30843}), listed({d_30854, x12_30844->v, y12_30845}), listed({a2_30853, x02_30842->v, y12_30845})})); t62066.next();) { const Value t62067 = listOf(t62066.now()); Value q2_30856 = element(t62067, 0.0); Value u_30857 = element(t62067, 1.0); Value v_30858 = element(t62067, 2.0);
(void)({ const Value t62068 = L2_30838; ({ const Value t62069[] = {element(q2_30856, 0.0), add(y_30855, v_30858), element(q2_30856, 1.0), Value(f3727(u_30857, c2_30833)), Value(f3728(v_30858, c2_30833))}; invoke(t62068, NM(5), SITE(38888), t62069, uint32_t(5)); }); });
}
return undefined;
}
// function 101764
Value w3813(const Call& c) { (void)c;   const double reach5_31414 = num(c.fn->held_()[0]); const Value plan8_31405 = c.fn->held_()[1]; const Value from3_31407 = c.fn->held_()[2]; const Value len_31406 = c.fn->held_()[3];  Value dir_31425 = c[0]; 
Value l_31426 = Value(array());
{ double d_31427 = 0.0;
for (; (d_31427 < reach5_31414); (void)(d_31427 = (d_31427 + 0.5))) {
(void)({ const Value t63037 = l_31426; ({ const Value t63038[] = {Value(std::fabs(({ Value t63043 = ({ const Value t63039[] = {({ Value t63040 = (less(dir_31425, Value(0.0), 1) ? from3_31407 : len_31406); add(t63040, Value((num(dir_31425) * (d_31427 + 0.5)))); })}; call(plan8_31405, undefined, t63039, uint32_t(1)); }); (num(t63043) - num(({ const Value t63041[] = {({ Value t63042 = (less(dir_31425, Value(0.0), 1) ? from3_31407 : len_31406); add(t63042, Value((num(dir_31425) * d_31427))); })}; call(plan8_31405, undefined, t63041, uint32_t(1)); }))); })))}; invoke(t63037, NM(5), SITE(39418), t63038, uint32_t(1)); }); });
} }
return l_31426;
}
// draw 102008
Value w3869(const Call& c) { (void)c;   const Value o_31684 = c.fn->held_()[0]; const Value p_31690 = c.fn->held_()[1]; const Value K_31685 = c.fn->held_()[2];  Value c2_31710 = c[0]; Value k_31711 = c[1]; 
return ({ Value t63389 = ({ Obj* t63387 = object(21); copyInto(t63387, get(o_31684, NM(80), SITE(39621))); t63387->put(NM(107), get(o_31684, NM(9), SITE(39622))); t63387->put(NM(525), get(o_31684, NM(525), SITE(39623))); t63387->put(NM(81), Value(0.0)); t63387->put(NM(85), Value(1.0)); t63387->put(NM(248), Value(function(w3870, "tone", 1, {}, 2))); t63387->put(NM(195), f3867(p_31690, 0.5)); t63387->put(NM(528), TX(1535)); t63387->put(NM(161), f3867(p_31690, 0.3)); t63387->put(NM(134), p_31690); t63387->put(NM(530), ({ const Value t63388 = get(o_31684, NM(1694), SITE(39624)); truthy(t63388) ? t63388 : p_31690; })); t63387->put(NM(179), TX(2293)); t63387->put(NM(228), TX(2294)); t63387->put(NM(32), Value(1.1)); t63387->put(NM(206), Value(false)); t63387->put(NM(510), Value(false)); t63387->put(NM(543), Value(false)); t63387->put(NM(541), Value(false)); t63387->put(NM(505), Value(0.0)); t63387->put(NM(94), Value(0.0)); t63387->put(NM(292), Value(0.0)); Value{t63387}; }); Value t63390 = Value(function(w3871, "", 1, {K_31685, k_31711}, 2)); Value t63391 = Value(function(w3872, "", 1, {k_31711}, 2)); double t63392 = (100.0 * num(k_31711)); f427(c2_31710, t63389, t63390, t63391, t63392, Value(function(w3873, "", 0, {}, 2))); });
}
// PARTS 107716
Value f4091(Value k_32860, Value rear2_32861, Value land_32862) { Globals& G = *now_; 
if (equal(k_32860, TX(2359))) {
return listed({TX(2360), (truthy(element(G.KINDS7_3188, rear2_32861)) ? rear2_32861 : TX(235))});
}
if (equal(k_32860, TX(1654))) {
return listed({TX(1653), TX(1655)});
}
if (equal(k_32860, TX(2361))) {
return listed({TX(2362), TX(2363)});
}
if (equal(k_32860, TX(300))) {
return listed({(truthy(({ const Value t65736 = Value(toStr(({ const Value t65735 = rear2_32861; truthy(t65735) ? t65735 : TX(26); }))); ({ const Value t65737[] = {TX(1913)}; invoke(t65736, NM(325), SITE(40707), t65737, uint32_t(1)); }); })) ? TX(1913) : TX(1915)), (truthy(({ const Value t65739 = Value(toStr(({ const Value t65738 = rear2_32861; truthy(t65738) ? t65738 : TX(26); }))); ({ const Value t65740[] = {TX(2365)}; invoke(t65739, NM(1028), SITE(40708), t65740, uint32_t(1)); }); })) ? TX(2364) : TX(300))});
}
if ((equal(k_32860, TX(2053)) && equal(land_32862, TX(40)))) {
return listed({TX(2366), null});
}
return listed({k_32860, ({ const Value t65741 = element(G.TOWS_3286, k_32860); truthy(t65741) ? t65741 : null; })});
}
// function 120405
Value w4106(const Call& c) { Globals& G = *now_; (void)c;     Value e_32934 = c[0]; 
return ({ const Value t65840 = G.SPECIAL_3515; ({ const Value t65841[] = {element(e_32934, 1.0)}; invoke(t65840, NM(10), SITE(40806), t65841, uint32_t(1)); }); });
}
// portrait 131759
Value f4218(Value el2_33677, Value i_33678, Value o_33679) { Globals& G = *now_; if (missing(o_33679)) o_33679 = Value(object()); 
Value out7_33680 = element(G.OUT3_3949, i_33678);
if (truthy(({ const Value t67434 = out7_33680; !truthy(t67434) ? t67434 : Value(!truthy(G.WRECKS2_3950)); }))) {
(void)({ const Value t67437 = ({ const Value t67435 = global(NM(1742), SITE(41687)); ({ const Value t67436[] = {G.shopwrecks_exports_3704}; invoke(t67435, NM(1743), SITE(41688), t67436, uint32_t(1)); }); }); ({ const Value t67438[] = {Value(function(w4219, "", 1, {el2_33677, o_33679, i_33678}, 2))}; invoke(t67437, NM(1224), SITE(41689), t67438, uint32_t(1)); }); });
}
Value r_33681 = ({ const Value t67439 = el2_33677; invoke(t67439, NM(36), SITE(41690), nullptr, uint32_t(0)); }); double d_33682 = Jmin(3.0, num(({ const Value t67440 = global(NM(1081), SITE(41691)); truthy(t67440) ? t67440 : Value(1.0); }))); Value w_33683 = get(r_33681, NM(51), SITE(41692)); Value h4_33684 = get(r_33681, NM(338), SITE(41693));
if ((!truthy(w_33683) || !truthy(h4_33684))) {
return undefined;
}
(void)({ const double t67441 = Jround((num(w_33683) * d_33682)); set(el2_33677, NM(51), Value(t67441), SITE(41694)); t67441; });
(void)({ const double t67442 = Jround((num(h4_33684) * d_33682)); set(el2_33677, NM(338), Value(t67442), SITE(41695)); t67442; });
Value x_33685 = ({ const Value t67443 = el2_33677; ({ const Value t67444[] = {TX(304)}; invoke(t67443, NM(592), SITE(41696), t67444, uint32_t(1)); }); }); Value a2_33686 = element(G.ART_1119, i_33678); Value q2_33687 = ({ Value t67450 = ({ const Value t67445 = get(a2_33686, NM(1740), SITE(41697)); !t67445.none() ? t67445 : get(a2_33686, NM(507), SITE(41698)); }); add(t67450, ({ const Value t67449 = ({ Value t67447; t67447 = ({ const Value t67448 = out7_33680; if (t67448.none()) goto L67446; element(t67448, 2.0); }); L67446: t67447; }); truthy(t67449) ? t67449 : Value(0.0); })); }); double l_33688 = ({ Value t67460 = ({ const Value t67451 = global(NM(39), SITE(41699)); ({ Arr* t67452 = array(2); t67452->push(({ const Value t67453 = get(a2_33686, NM(1744), SITE(41700)); !t67453.none() ? t67453 : get(a2_33686, NM(509), SITE(41701)); })); spread(t67452, ({ const Value t67454 = get(a2_33686, NM(1018), SITE(41702)); ({ const Value t67455[] = {Value(function(w4221, "", 1, {}, 2))}; invoke(t67454, NM(41), SITE(41703), t67455, uint32_t(1)); }); })); const Value t67452r = invoke(t67451, NM(251), SITE(41704), t67452->a, uint32_t(t67452->n)); keep(t67452); t67452r; }); }); (num(t67460) - num(({ const Value t67459 = ({ Value t67457; t67457 = ({ const Value t67458 = out7_33680; if (t67458.none()) goto L67456; element(t67458, 1.0); }); L67456: t67457; }); truthy(t67459) ? t67459 : Value(0.0); }))); }); double tall_33689 = ({ double t67467 = ({ Value t67462 = get(a2_33686, NM(338), SITE(41705)); (num(t67462) * (({ Value t67461 = get(a2_33686, NM(38), SITE(41706)); less(t67461, get(a2_33686, NM(338), SITE(41707)), 1); }) ? 1.1 : 1.03)); }); Jmax(t67467, (truthy(get(a2_33686, NM(895), SITE(41716))) ? ({ double t67466 = ({ double t67465 = ({ Value t67463 = get(get(a2_33686, NM(895), SITE(41708)), NM(33), SITE(41709)); (num(t67463) * std::cos(num(get(a2_33686, NM(735), SITE(41710))))); }); (t67465 + ({ Value t67464 = get(get(a2_33686, NM(895), SITE(41711)), NM(0), SITE(41712)); (num(t67464) * std::sin(num(get(a2_33686, NM(735), SITE(41713))))); })); }); (t67466 + (num(get(get(a2_33686, NM(895), SITE(41714)), NM(97), SITE(41715))) * 1.02)); }) : 0.0)); }); double k_33690 = ({ Value t67472 = ({ const Value t67468 = get(o_33679, NM(107), SITE(41717)); truthy(t67468) ? t67468 : Value(1000000000.0); }); double t67473 = ({ double t67469 = (truthy(get(o_33679, NM(1003), SITE(41718))) ? (num(w_33683) * 0.95) : (num(w_33683) - 4.0)); (t67469 / (num(q2_33687) - l_33688)); }); Jmin(Jmin(num(t67472), t67473), (({ double t67471 = (num(h4_33684) - 1.5); (t67471 - num(({ const Value t67470 = get(o_33679, NM(396), SITE(41719)); truthy(t67470) ? t67470 : Value(1.5); }))); }) / tall_33689)); });
(void)({ const Value t67474 = x_33685; ({ const Value t67475[] = {Value(d_33682), Value(d_33682)}; invoke(t67474, NM(128), SITE(41720), t67475, uint32_t(2)); }); });
double X_33691 = (((num(w_33683) - ((num(q2_33687) - l_33688) * k_33690)) / 2.0) - (l_33688 * k_33690)); double Y_33692 = (num(h4_33684) - num(({ const Value t67476 = get(o_33679, NM(396), SITE(41721)); truthy(t67476) ? t67476 : Value(1.5); }))); Value opt_33693 = made(SHAPE(609), {get(o_33679, NM(195), SITE(41722)), get(o_33679, NM(1056), SITE(41723)), Value(false), ({ const Value t67478 = get(o_33679, NM(229), SITE(41724)); truthy(t67478) ? t67478 : ({ const Value t67477[] = {i_33678}; call(G.worn_1078, undefined, t67477, uint32_t(1)); }); }), Value(!!truthy(get(o_33679, NM(1003), SITE(41725)))), Value(less(({ const Value t67479 = get(o_33679, NM(107), SITE(41726)); truthy(t67479) ? t67479 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t67480 = get(o_33679, NM(107), SITE(41727)); truthy(t67480) ? t67480 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_33679, NM(1003), SITE(41728)))) {
(void)f4216(x_33685, i_33678, X_33691, Y_33692, k_33690, w_33683, d_33682, opt_33693, get(o_33679, NM(396), SITE(41729)));
}
if (truthy(({ const Value t67481 = out7_33680; !truthy(t67481) ? t67481 : G.WRECKS2_3950; }))) {
(void)({ const Value t67484 = ({ const Value t67482 = G.WRECKS2_3950; ({ const Value t67483[] = {x_33685, Value(k_33690)}; invoke(t67482, NM(1745), SITE(41730), t67483, uint32_t(2)); }); }); ({ const Value t67485[] = {Value(X_33691), Value(Y_33692), Value(function(w4222, "", 1, {out7_33680, a2_33686}, 2))}; invoke(t67484, NM(6), SITE(41731), t67485, uint32_t(3)); }); });
}
(void)f1558(x_33685, i_33678, Value(X_33691), Value(Y_33692), Value(k_33690), opt_33693);
return made(SHAPE(610), {x_33685, Value(k_33690), w_33683, h4_33684, a2_33686, q2_33687, Value(l_33688)});
}
// real2 139371
Value w4254(const Call& c) { Globals& G = *now_; (void)c;     Value lists_33873 = restArgs(c, 0); 
if (G.REAL_4136) {
{
for (Walk t67814(({ const Value t67815 = lists_33873; invoke(t67815, NM(605), SITE(41927), nullptr, uint32_t(0)); })); t67814.next();) { Value c2_33874 = t67814.now();
if (truthy(({ Value t67816 = G.NAMES10_4137; element(t67816, get(c2_33874, NM(78), SITE(41928))); }))) {
{
for (Walk t67817(listed({get(c2_33874, NM(445), SITE(41929)), get(c2_33874, NM(1175), SITE(41930))})); t67817.next();) { Value v_33875 = t67817.now();
if (truthy(v_33875)) {
(void)({ const Value t67819 = ({ Value t67818 = G.NAMES10_4137; element(t67818, get(c2_33874, NM(78), SITE(41931))); }); set(v_33875, NM(18), t67819, SITE(41932)); t67819; });
}
}
}
}
}
}
}
return undefined;
}
// amends 139657
Value f4271(Value s2_34004, Value k_34005, Value id_34006, Box* own8_33890, Box* makeCar2_33904, Box* between6_33893, Box* pick7_33894, Box* worth3_33916, Box* stamp3_33889, Box* note2_33882, Box* carName2_33899, Box* low9_33908) { Globals& G = *now_; 
Value D9_34007 = element(G.DOOMED_162, k_34005); Value lost2_34008 = ({ const Value t67928[] = {s2_34004, id_34006}; call(own8_33890->v, undefined, t67928, uint32_t(2)); }); Value was_34009 = ({ const Value t67932 = ({ Value t67930; t67930 = ({ const Value t67931 = lost2_34008; if (t67931.none()) goto L67929; get(t67931, NM(1091), SITE(42124)); }); L67929: t67930; }); !t67932.none() ? t67932 : Value(0.0); }); Value n3_34010 = ({ const Value t67933[] = {s2_34004, Value(19.0), Value(0.72)}; call(makeCar2_33904->v, undefined, t67933, uint32_t(3)); });
(void)({ const Value t67934 = global(NM(2), SITE(42125)); ({ const Value t67935[] = {n3_34010, made(SHAPE(626), {Value(Jmax(46.0, num(get(n3_34010, NM(1780), SITE(42126))))), Value(Jmax(40.0, num(get(n3_34010, NM(1800), SITE(42127))))), Value(Jmax(30.0, num(get(n3_34010, NM(1808), SITE(42128))))), Value(Jmax(45.0, num(get(n3_34010, NM(1810), SITE(42129))))), Value(Jmin(num(get(n3_34010, NM(31), SITE(42130))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t67936[] = {s2_34004, Value(0.0), Value(600.0)}; call(between6_33893->v, undefined, t67936, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(627), {TX(2571), Value(true), Value(true), Value(0.3)}), made(SHAPE(627), {TX(744), Value(true), Value(true), Value(0.5)}), made(SHAPE(624), {({ const Value t67937[] = {s2_34004, listed({TX(2578), TX(2579), TX(2580)})}; call(pick7_33894->v, undefined, t67937, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2581)})}; invoke(t67934, NM(400), SITE(42131), t67935, uint32_t(2)); }); });
(void)({ const double t67938 = 290000.0; set(n3_34010, NM(1205), Value(t67938), SITE(42132)); t67938; });
(void)({ Value t67940 = get(n3_34010, NM(1824), SITE(42135)); ({ const double t67939 = Jmax(35.0, num(get(get(n3_34010, NM(1824), SITE(42133)), NM(37), SITE(42134)))); set(t67940, NM(37), Value(t67939), SITE(42136)); t67939; }); });
{ double g_34011 = 0.0;
for (; ((g_34011 < 12.0) && ({ Value t67943 = ({ const Value t67942[] = {n3_34010}; call(worth3_33916->v, undefined, t67942, uint32_t(1)); }); less(t67943, Value((0.85 * num(was_34009))), 1); })); (g_34011 = (g_34011 + 1.0))) {
{
(void)({ const double t67944 = Jmax(32.0, (num(get(n3_34010, NM(31), SITE(42137))) - 4.0)); set(n3_34010, NM(31), Value(t67944), SITE(42138)); t67944; });
(void)({ const Value t67945 = n3_34010; const Value t67947 = get(t67945, NM(1822), SITE(42139)); const Value t67948 = add(t67947, Value(20000.0)); set(t67945, NM(1822), t67948, SITE(42140)); t67948; });
}
} }
(void)({ const Value t67951 = ({ const Value t67949 = get(s2_34004, NM(1363), SITE(42141)); ({ const Value t67950[] = {Value(function(w4272, "", 1, {id_34006}, 2))}; invoke(t67949, NM(4), SITE(42142), t67950, uint32_t(1)); }); }); set(s2_34004, NM(1363), t67951, SITE(42143)); t67951; });
(void)({ const Value t67954 = ({ const Value t67952 = get(s2_34004, NM(1825), SITE(42144)); ({ const Value t67953[] = {Value(function(w4273, "", 1, {id_34006}, 2))}; invoke(t67952, NM(4), SITE(42145), t67953, uint32_t(1)); }); }); set(s2_34004, NM(1825), t67954, SITE(42146)); t67954; });
(void)({ const Value t67955 = get(s2_34004, NM(1363), SITE(42147)); ({ const Value t67956[] = {n3_34010}; invoke(t67955, NM(5), SITE(42148), t67956, uint32_t(1)); }); });
(void)f4306(s2_34004, TX(2582), made(SHAPE(628), {element(get(D9_34007, NM(904), SITE(42149)), 0.0), element(get(D9_34007, NM(904), SITE(42150)), 1.0)}));
(void)({ const Value t67959 = ({ const Value t67958 = get(s2_34004, NM(1815), SITE(42153)); Value t67957 = get(t67958, NM(1826), SITE(42151)); if (!truthy(t67957)) { t67957 = Value(array()); set(t67958, NM(1826), t67957, SITE(42152)); } t67957; }); ({ const Value t67960[] = {made(SHAPE(629), {k_34005, Value(0.0), add(({ const Value t67961[] = {s2_34004}; call(stamp3_33889->v, undefined, t67961, uint32_t(1)); }), Value(3.0))})}; invoke(t67959, NM(5), SITE(42154), t67960, uint32_t(1)); }); });
(void)({ const Value t67962[] = {s2_34004, get(D9_34007, NM(1827), SITE(42155))}; call(note2_33882->v, undefined, t67962, uint32_t(2)); });
(void)({ const Value t67963[] = {s2_34004, glue({TX(2583), ({ const Value t67964[] = {get(D9_34007, NM(31), SITE(42156))}; call(carName2_33899->v, undefined, t67964, uint32_t(1)); }), TX(2584), ({ const Value t67965[] = {element(get(D9_34007, NM(904), SITE(42157)), 0.0)}; call(low9_33908->v, undefined, t67965, uint32_t(1)); }), TX(2585), element(get(D9_34007, NM(904), SITE(42158)), 1.0)})}; call(note2_33882->v, undefined, t67963, uint32_t(2)); });
(void)f4270(s2_34004, k_34005);
return undefined;
}
// function 139820
Value w4301(const Call& c) { (void)c;     Value n3_34103 = c[0]; Value x2_34104 = c[1]; 
return add(n3_34103, get(x2_34104, NM(1849), SITE(42507)));
}
// function 139495
Value w4336(const Call& c) { (void)c;   const Value d_34186 = c.fn->held_()[0];  Value g_34190 = c[0]; 
return Value(({ Value t68471 = get(g_34190, NM(898), SITE(42692)); !equal(t68471, get(d_34186, NM(1), SITE(42693))); }));
}
// function 141789
Value w4497(const Call& c) { (void)c;     Value x_34710 = c[0]; 
return get(x_34710, NM(86), SITE(44285));
}
// function 142357
Value w4547(const Call& c) { (void)c;     Value x_34923 = c[0]; 
return ({ const Value t71176 = regex(TX(3231), ""); ({ const Value t71177[] = {x_34923}; invoke(t71176, NM(186), SITE(45292), t71177, uint32_t(1)); }); });
}
// function 142392
Value w4549(const Call& c) { (void)c;   const Value c2_34932 = c.fn->held_()[0];  Value x_34934 = c[0]; 
return Value(!equal(x_34934, c2_34932));
}
// P14 143165
Value f4612(Value x_35081, double y_35082, double at11_35069, double S37_35058, double g_35070) { 
return listed({Value((at11_35069 + (num(x_35081) * S37_35058))), Value((g_35070 + (y_35082 * S37_35058)))});
}
// function 144488
Value w4732(const Call& c) { Globals& G = *now_; (void)c;   const double X_35537 = num(c.fn->held_()[0]); const double fl_35541 = num(c.fn->held_()[1]); const Value t_35543 = c.fn->held_()[2]; const Value y_35547 = c.fn->held_()[3]; const Value f3_35544 = c.fn->held_()[4]; const Value HITS_35542 = c.fn->held_()[5];  Value p_35548 = c[0]; 
Value old2_35549 = ({ const Value t72764[] = {Value((X_35537 + 0.1)), Value(fl_35541), ({ const Value t72765[] = {t_35543, Value(1.15), Value(1.75)}; call(G.S16_4429, undefined, t72765, uint32_t(3)); })}; call(G.mix21_4426, undefined, t72764, uint32_t(3)); });
if (less(t_35543, Value(1.15), 0)) {
(void)({ const Value t72766 = p_35548; ({ const Value t72767[] = {old2_35549, y_35547, Value(function(w4733, "", 1, {}, 2)), Value((less(t_35543, Value(0.75), 1) ? ((-0.08) * num(f3_35544)) : ({ double t72772 = (0.03 * std::sin(((num(t_35543) - 0.16) * 60.0))); (t72772 * num(({ const Value t72768 = global(NM(39), SITE(46456)); ({ Arr* t72769 = array(1); spread(t72769, ({ const Value t72770 = HITS_35542; ({ const Value t72771[] = {Value(function(w4734, "", 1, {t_35543}, 2))}; invoke(t72770, NM(41), SITE(46457), t72771, uint32_t(1)); }); })); const Value t72769r = invoke(t72768, NM(252), SITE(46458), t72769->a, uint32_t(t72769->n)); keep(t72769); t72769r; }); }))); })))}; invoke(t72766, NM(404), SITE(46459), t72767, uint32_t(4)); }); });
} else {
(void)({ const Value t72773 = p_35548; ({ const Value t72774[] = {old2_35549, Value(0.02), Value(function(w4735, "", 1, {}, 2)), Value((-0.08))}; invoke(t72773, NM(404), SITE(46460), t72774, uint32_t(4)); }); });
}
if (less(t_35543, Value(1.7), 1)) {
(void)({ const Value t72775 = p_35548; ({ const Value t72776[] = {Value((X_35537 + 0.1)), y_35547, Value(function(w4736, "", 1, {}, 2))}; invoke(t72775, NM(404), SITE(46461), t72776, uint32_t(3)); }); });
}
return undefined;
}
// garden2 145060
Value f4783(Value p_35718, double w_35719, double h4_35720, Value s2_35721, Value t_35722) { Globals& G = *now_; 
Value d_35723 = ({ const Value t73208[] = {({ const Value t73209 = get(s2_35721, NM(68), SITE(46677)); !t73209.none() ? t73209 : Value(14.0); })}; call(G.dayOf4_4382, undefined, t73208, uint32_t(1)); }); Value wet6_35724 = ({ const Value t73210 = get(s2_35721, NM(463), SITE(46678)); truthy(t73210) ? t73210 : Value(0.0); }); Value up6_35726 = ({ const Value t73211[] = {({ const Value t73212[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_35723}; call(G.mixc10_4483, undefined, t73212, uint32_t(3)); }), ({ const Value t73213 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t73214[] = {Value(function(w4786, "", 1, {d_35723}, 2))}; invoke(t73213, NM(41), SITE(46679), t73214, uint32_t(1)); }); }), Value((truthy(wet6_35724) ? 0.7 : 0.0))}; call(G.mixc10_4483, undefined, t73211, uint32_t(3)); }); Value lo_35727 = ({ const Value t73215[] = {({ const Value t73216[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_35723}; call(G.mixc10_4483, undefined, t73216, uint32_t(3)); }), ({ const Value t73217 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t73218[] = {Value(function(w4787, "", 1, {d_35723}, 2))}; invoke(t73217, NM(41), SITE(46680), t73218, uint32_t(1)); }); }), Value((truthy(wet6_35724) ? 0.7 : 0.0))}; call(G.mixc10_4483, undefined, t73215, uint32_t(3)); }); Value z_35728 = get(s2_35721, NM(1309), SITE(46681));
(void)({ const Value t73219 = p_35718; ({ const Value t73220[] = {Value(0.0), Value(0.0), Value(w_35719), Value(h4_35720), Value(function(w4788, "", 1, {Value(w_35719), Value(h4_35720), lo_35727, up6_35726, wet6_35724, z_35728, t_35722, s2_35721, d_35723}, 2))}; invoke(t73219, NM(254), SITE(46682), t73220, uint32_t(5)); }); });
for (Walk t73221(listed({Value(1.0), Value(2.0)})); t73221.next();) { Value a2_35756 = t73221.now();
(void)({ const Value t73222 = p_35718; ({ const Value t73223[] = {Value((((w_35719 * num(a2_35756)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_35720), TX(3743), Value(0.0)}; invoke(t73222, NM(97), SITE(46683), t73223, uint32_t(6)); }); });
}
for (Walk t73224(listed({Value(1.0), Value(2.0), Value(3.0)})); t73224.next();) { Value b_35757 = t73224.now();
(void)({ const Value t73225 = p_35718; ({ const Value t73226[] = {Value(0.0), Value(({ double t73227 = ((h4_35720 * num(b_35757)) / 4.0); (t73227 - (equal(b_35757, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_35719), Value((equal(b_35757, Value(2.0)) ? 0.04 : 0.022)), TX(3743), Value(0.0)}; invoke(t73225, NM(97), SITE(46684), t73226, uint32_t(6)); }); });
}
(void)({ const Value t73228 = p_35718; ({ const Value t73229[] = {listed({listed({Value(0.05), Value((h4_35720 * 0.95))}), listed({Value(0.16), Value((h4_35720 * 0.6))})}), TX(3770), Value(0.04)}; invoke(t73228, NM(156), SITE(46685), t73229, uint32_t(3)); }); });
return undefined;
}
// function 145320
Value w4802(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35774 = c.fn->held_()[0]; const Value s2_35773 = c.fn->held_()[1];  Value p3_35784 = c[0]; 
return ({ const Value t73353[] = {p3_35784, t_35774, made(SHAPE(776), {get(s2_35773, NM(2047), SITE(46765)), get(s2_35773, NM(2047), SITE(46766))})}; call(G.cat2_4471, undefined, t73353, uint32_t(3)); });
}
// function 145331
Value w4809(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35774 = c.fn->held_()[0];  Value p4_35792 = c[0]; 
return ({ const Value t73373[] = {p4_35792, made(SHAPE(777), {t_35774, Value(1.0)})}; call(G.mouse_3766, undefined, t73373, uint32_t(2)); });
}
// function 145666
Value w4825(const Call& c) { (void)c;     Value q3_35883 = c[0]; 
return listed({get(q3_35883, NM(1), SITE(46851)), q3_35883});
}
// function 146631
Value w4913(const Call& c) { (void)c;     Value p3_36144 = c[0]; 
(void)({ const Value t74566 = p3_36144; ({ const Value t74567[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(3977), Value(0.0)}; invoke(t74566, NM(97), SITE(47385), t74567, uint32_t(6)); }); });
(void)({ const Value t74568 = p3_36144; ({ const Value t74569[] = {TX(3997), Value(0.095), Value(0.19), Value(0.03), TX(3959)}; invoke(t74568, NM(93), SITE(47386), t74569, uint32_t(5)); }); });
(void)({ const Value t74570 = p3_36144; ({ const Value t74571[] = {TX(3998), Value(0.095), Value(0.13), Value(0.03), TX(3959)}; invoke(t74570, NM(93), SITE(47387), t74571, uint32_t(5)); }); });
(void)({ const Value t74572 = p3_36144; ({ const Value t74573[] = {TX(3999), Value(0.095), Value(0.09), Value(0.03), TX(3959)}; invoke(t74572, NM(93), SITE(47388), t74573, uint32_t(5)); }); });
(void)({ const Value t74574 = p3_36144; ({ const Value t74575[] = {TX(4000), Value(0.095), Value(0.05), Value(0.03), TX(3959)}; invoke(t74574, NM(93), SITE(47389), t74575, uint32_t(5)); }); });
return undefined;
}
// function 147730
Value w4982(const Call& c) { (void)c;     Value p2_36329 = c[0]; 
return f4167(p2_36329, undefined);
}
// view 148032
Value w5059(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36576 = c.fn->held_()[0];  Value t_36585 = c[0]; 
return listed({({ const Value t75527[] = {add(get(P14_36576, NM(99), SITE(47958)), Value(0.6)), Value((num(get(P14_36576, NM(99), SITE(47959))) - 0.1)), ({ const Value t75528[] = {t_36585, Value(1.0), Value(3.0)}; call(G.S19_4582, undefined, t75528, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75527, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 148155
Value w5107(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36704 = truthy(c.fn->held_()[0]);  Value p2_36713 = c[0]; 
if (v_36704) {
{
(void)({ const Value t75744 = p2_36713; ({ const Value t75745[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4157), G.INK14_4581, Value(0.02)}; invoke(t75744, NM(97), SITE(48119), t75745, uint32_t(7)); }); });
(void)({ const Value t75746 = p2_36713; ({ const Value t75747[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4158)}; invoke(t75746, NM(97), SITE(48120), t75747, uint32_t(5)); }); });
(void)({ const Value t75748 = p2_36713; ({ const Value t75749[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(2431)}; invoke(t75748, NM(80), SITE(48121), t75749, uint32_t(4)); }); });
(void)({ const Value t75750 = p2_36713; ({ const Value t75751[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(2430), G.INK14_4581, Value(0.004)}; invoke(t75750, NM(97), SITE(48122), t75751, uint32_t(7)); }); });
(void)({ const Value t75752 = p2_36713; ({ const Value t75753[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(2396), G.INK14_4581, Value(0.004)}; invoke(t75752, NM(571), SITE(48123), t75753, uint32_t(4)); }); });
(void)({ const Value t75754 = p2_36713; ({ const Value t75755[] = {TX(4159), Value(0.0), TX(2407), Value(0.009)}; invoke(t75754, NM(755), SITE(48124), t75755, uint32_t(4)); }); });
(void)({ const Value t75756 = p2_36713; ({ const Value t75757[] = {TX(4160), Value(0.0), Value(0.115), Value(0.026), TX(2480)}; invoke(t75756, NM(93), SITE(48125), t75757, uint32_t(5)); }); });
}
} else {
for (Walk t75758(listed({Value((-0.04)), Value(0.03)})); t75758.next();) { Value a2_36714 = t75758.now();
{
(void)({ const Value t75759 = p2_36713; ({ const Value t75760[] = {a2_36714, Value(0.0), Value(0.02), Value(0.09), TX(2467), G.INK14_4581, Value(0.004)}; invoke(t75759, NM(97), SITE(48126), t75760, uint32_t(7)); }); });
(void)({ const Value t75761 = p2_36713; ({ const Value t75762[] = {Value((num(a2_36714) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(2431), G.INK14_4581, Value(0.004)}; invoke(t75761, NM(97), SITE(48127), t75762, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 148205
Value w5117(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36739 = c[0]; 
return ({ const Value t75831 = p2_36739; ({ const Value t75832[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4170), G.INK14_4581, Value(0.005)}; invoke(t75831, NM(571), SITE(48173), t75832, uint32_t(4)); }); });
}
// at 148242
Value w5124(const Call& c) { Globals& G = *now_; (void)c;   const double b_36757 = num(c.fn->held_()[0]); const double a2_36756 = num(c.fn->held_()[1]); const Value from3_36767 = c.fn->held_()[2]; const double go4_36762 = num(c.fn->held_()[3]); const double top2_36763 = num(c.fn->held_()[4]); const Value G14_36755 = c.fn->held_()[5]; const Value x02_36760 = c.fn->held_()[6]; const Value x12_36761 = c.fn->held_()[7]; const Value tall_36766 = c.fn->held_()[8]; const double m3_36765 = num(c.fn->held_()[9]); const double c2_36758 = num(c.fn->held_()[10]); const double d_36759 = num(c.fn->held_()[11]); const double back4_36768 = num(c.fn->held_()[12]); const double low9_36764 = num(c.fn->held_()[13]);  Value t_36769 = c[0]; 
if (less(t_36769, Value(b_36757), 0)) {
{
Value u2_36772 = ({ const Value t75917[] = {Value(((num(t_36769) - a2_36756) / (b_36757 - a2_36756)))}; call(G.clamp38_4625, undefined, t75917, uint32_t(1)); }); Value x2_36773 = add(from3_36767, Value((go4_36762 * num(u2_36772))));
return made(SHAPE(852), {x2_36773, Value(top2_36763), Value(1.0), (less(t_36769, Value(a2_36756), 0) ? (less(get(G14_36755, NM(401), SITE(48231)), Value(2.1), 1) ? listed({listed({Value((num(x02_36760) - 0.3)), add(x12_36761, Value(0.3)), tall_36766, add(get(G14_36755, NM(401), SITE(48230)), Value(0.3))})}) : Value(array())) : ({ Arr* t75918 = array(2); spread(t75918, (less(get(G14_36755, NM(401), SITE(48233)), Value(2.1), 1) ? listed({listed({Value((num(x02_36760) - 0.3)), add(x12_36761, Value(0.3)), tall_36766, add(get(G14_36755, NM(401), SITE(48232)), Value(0.3))})}) : Value(array()))); t75918->push(listed({Value((num(x02_36760) - 0.3)), x2_36773, Value((m3_36765 - 0.08)), tall_36766})); Value{t75918}; }))});
}
}
Value u_36770 = ({ const Value t75919[] = {Value(((num(t_36769) - c2_36758) / (d_36759 - c2_36758)))}; call(G.clamp38_4625, undefined, t75919, uint32_t(1)); }); double x_36771 = (back4_36768 + (go4_36762 * num(u_36770)));
return made(SHAPE(852), {Value(x_36771), Value(low9_36764), Value(0.0), (less(t_36769, Value(d_36759), 0) ? listed({listed({Value((num(x02_36760) - 0.3)), add(x12_36761, Value(0.3)), Value((m3_36765 - 0.08)), add(get(G14_36755, NM(401), SITE(48234)), Value(0.3))}), listed({Value((num(x02_36760) - 0.3)), Value(x_36771), Value((-0.2)), Value((m3_36765 + 0.06))})}) : null)});
}
// function 148313
Value w5134(const Call& c) { (void)c;   const double dy_36800 = num(c.fn->held_()[0]); const Value run9_36805 = c.fn->held_()[1]; const Value G14_36790 = c.fn->held_()[2]; const Value drip2_36799 = c.fn->held_()[3]; const Value deep4_36807 = c.fn->held_()[4]; const Value lit6_36808 = c.fn->held_()[5];  Value p_36824 = c[0]; 
for (Walk t75974(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t75974.next();) { const Value t75975 = listOf(t75974.now()); Value dx_36825 = element(t75975, 0.0); Value l_36826 = element(t75975, 1.0); Value w_36827 = element(t75975, 2.0);
{
double y_36828 = (dy_36800 - ({ double t75976 = (num(l_36826) * num(run9_36805)); (t75976 * (truthy(get(G14_36790, NM(1140), SITE(48288))) ? 0.36 : 1.0)); }));
(void)({ const Value t75977 = p_36824; ({ const Value t75978[] = {listed({listed({add(drip2_36799, dx_36825), Value(dy_36800)}), listed({add(drip2_36799, dx_36825), Value(y_36828)})}), deep4_36807, w_36827}; invoke(t75977, NM(156), SITE(48289), t75978, uint32_t(3)); }); });
(void)({ const Value t75979 = p_36824; ({ const Value t75980[] = {add(drip2_36799, dx_36825), Value(y_36828), Value((num(w_36827) * 0.95)), deep4_36807, Value(0.0)}; invoke(t75979, NM(80), SITE(48290), t75980, uint32_t(5)); }); });
(void)({ const Value t75981 = p_36824; ({ const Value t75982[] = {Value(({ Value t75983 = add(drip2_36799, dx_36825); (num(t75983) - (num(w_36827) * 0.3)); })), Value((y_36828 + (num(w_36827) * 0.2))), Value((num(w_36827) * 0.3)), lit6_36808, Value(0.0)}; invoke(t75981, NM(80), SITE(48291), t75982, uint32_t(5)); }); });
}
}
return undefined;
}
// function 148814
Value w5243(const Call& c) { (void)c;   const Value id_37262 = c.fn->held_()[0]; const Value q2_37266 = c.fn->held_()[1];  Value l_37268 = c[0]; 
return (equal(element(l_37268, 2.0), id_37262) ? listed({element(l_37268, 0.0), element(l_37268, 1.0), q2_37266}) : l_37268);
}
// choose2 149109
Value f5249(Value mem_37280, Value who4_37281, Value when_37282, Value visit3_37283, Value rnd5_37284) { Globals& G = *now_; if (missing(rnd5_37284)) rnd5_37284 = get(global(NM(39), SITE(48743)), NM(1275), SITE(48744)); 
Value l_37285 = ({ const Value t76792[] = {who4_37281, when_37282}; call(G.about_4662, undefined, t76792, uint32_t(2)); });
if (!truthy(lengthOf(l_37285, SITE(48745)))) {
return null;
}
Value fresh4_37286 = ({ const Value t76793 = l_37285; ({ const Value t76794[] = {Value(function(w5250, "", 1, {visit3_37283, mem_37280}, 2))}; invoke(t76793, NM(4), SITE(48746), t76794, uint32_t(1)); }); }); Value old2_37287 = ({ const Value t76796 = ({ Arr* t76795 = array(1); spread(t76795, l_37285); Value{t76795}; }); ({ const Value t76797[] = {Value(function(w5251, "", 2, {mem_37280}, 2))}; invoke(t76796, NM(21), SITE(48747), t76797, uint32_t(1)); }); });
Value id_37288 = (truthy(lengthOf(fresh4_37286, SITE(48749))) ? element(fresh4_37286, double(i32(({ Value t76798 = call(rnd5_37284, undefined, nullptr, uint32_t(0)); (num(t76798) * num(lengthOf(fresh4_37286, SITE(48748)))); })) | i32(0.0))) : null);
if (equal(id_37288, null)) {
return null;
}
(void)({ const Value t76799 = visit3_37283; put(mem_37280, id_37288, t76799); t76799; });
return ({ const Value t76800 = id_37288; truthy(t76800) ? t76800 : element(old2_37287, 0.0); });
}
// function 151406
Value w5314(const Call& c) { (void)c;   const Value said_37591 = c.fn->held_()[0]; const Value d_37589 = c.fn->held_()[1];  const Value t77382 = listOf(c[0]); Value t_37592 = element(t77382, 0.0); Value w_37593 = element(t77382, 1.0); Value when_37594 = element(t77382, 2.0); 
return listed({t_37592, w_37593, ({ Value t77383 = get(d_37589, NM(1311), SITE(49210)); f5249(said_37591, w_37593, when_37594, t77383, Value(function(w5315, "", 0, {}, 2))); })});
}
// at 151462
Value w5339(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37686 = c.fn->held_()[0]; const double B8_37689 = num(c.fn->held_()[1]); const double A3_37688 = num(c.fn->held_()[2]); const Value d_37683 = c.fn->held_()[3]; const Value P14_37684 = c.fn->held_()[4];  Value t_37692 = c[0]; 
Value o_37693 = made(SHAPE(937), {TX(4139), add(a2_37686, Value(0.95)), Value((-1.0)), (less(t_37692, Value(B8_37689), 0) ? TX(901) : TX(900)), TX(4029), TX(4319), t_37692}); Value y_37694 = ({ Obj* t77477 = object(6); t77477->put(NM(877), TX(2704)); t77477->put(NM(0), a2_37686); t77477->put(NM(85), Value(1.0)); t77477->put(NM(84), (less(t_37692, Value(A3_37688), 0) ? TX(743) : (less(t_37692, Value((B8_37689 + 1.4)), 0) ? TX(48) : TX(655)))); t77477->put(NM(93), t_37692); copyInto(t77477, (less(t_37692, Value((B8_37689 + 1.4)), 1) ? made(SHAPE(92), {TX(606)}) : Value(0.0))); Value{t77477}; });
(void)({ const Value t77478 = ((less(t_37692, Value(B8_37689), 1) && less(t_37692, Value((B8_37689 + 1.4)), 0)) ? made(SHAPE(819), {Value((0.16 * Jmax(0.0, std::sin(((num(t_37692) - B8_37689) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_37694, NM(601), t77478, SITE(49269)); t77478; });
if (!truthy(get(y_37694, NM(601), SITE(49270)))) {
(void)eraseName(y_37694, NM(601));
}
if ((less(t_37692, Value(B8_37689), 1) && less(t_37692, Value((B8_37689 + 1.4)), 0))) {
(void)({ const Value t77479 = made(SHAPE(819), {Value((0.16 * Jmax(0.0, std::sin((((num(t_37692) - B8_37689) * 6.0) - 2.0)))))}); set(o_37693, NM(601), t77479, SITE(49271)); t77479; });
}
return ({ Obj* t77480 = object(4); t77480->put(NM(898), Value(object())); copyInto(t77480, (truthy(({ const Value t77481[] = {t_37692, Value(A3_37688), Value(B8_37689)}; call(G.on11_4753, undefined, t77481, uint32_t(3)); })) ? made(SHAPE(938), {Value(1.0), Value(array())}) : made(SHAPE(939), {listed({o_37693, y_37694})}))); t77480->put(NM(150), made(SHAPE(930), {({ const Value t77482[] = {get(d_37683, NM(1919), SITE(49272))}; call(G.sec5_4760, undefined, t77482, uint32_t(1)); }), Value(0.0)})); t77480->put(NM(330), (truthy(({ const Value t77483[] = {t_37692, Value(A3_37688), Value(B8_37689)}; call(G.on11_4753, undefined, t77483, uint32_t(3)); })) ? listed({Value(function(w5340, "", 1, {P14_37684, d_37683, t_37692, Value(A3_37688)}, 2))}) : (less(t_37692, Value(B8_37689), 1) ? listed({Value(function(w5341, "", 1, {t_37692, Value(B8_37689), a2_37686}, 2))}) : Value(array())))); Value{t77480}; });
}
// function 108
Value w5483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_38122 = c[0]; 
return ({ const Value t79465 = self; ({ const Value t79466[] = {TX(4641), v_38122}; invoke(t79465, NM(1899), SITE(51426), t79466, uint32_t(2)); }); });
}
// event 128
Value w5487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38128 = c[0]; Value d_38129 = c[1]; 
if (!truthy(get(self, NM(171), SITE(51442)))) {
return undefined;
}
Value at11_38130 = undefined;
{ try {
(void)(at11_38130 = ({ Value t79488; t79488 = ({ const Value t79489 = self; const Value t79490 = get(t79489, NM(494), SITE(51443)); if (t79490.none()) goto L79487; call(t79490, t79489, nullptr, uint32_t(0)); }); L79487: t79488; }));
}
 catch (Thrown& t79486) { (void)t79486; 
} }
(void)({ const Value t79491 = self; ({ const Value t79492[] = {made(SHAPE(974), {k_38128, at11_38130, d_38129})}; invoke(t79491, NM(5), SITE(51444), t79492, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(573), SITE(51445)), SITE(51446)), Value(30.0), 1) || equal(k_38128, TX(4642))) || equal(k_38128, TX(2573)))) {
(void)({ const bool t79493 = true; set(self, NM(2322), Value(t79493), SITE(51447)); t79493; });
}
return undefined;
}
// shape 440
Value w5532(const Call& c) { (void)c;     Value id_38259 = c[0]; Value n3_38260 = c[1]; Value m3_38261 = c[2]; Value sep_38262 = c[3]; Value hard_38263 = c[4]; Value far6_38264 = c[5]; Value rail2_38265 = c[6]; Value mid6_38266 = c[7]; Value edge5_38267 = c[8]; 
return made(SHAPE(985), {id_38259, n3_38260, m3_38261, sep_38262, hard_38263, far6_38264, rail2_38265, mid6_38266, edge5_38267, Value(0.0)});
}
// blend 456
Value w5533(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38268 = c[0]; Value b_38269 = c[1]; Value t_38270 = c[2]; 
if ((equal(a2_38268, b_38269) || less(t_38270, Value(0.0), 2))) {
return a2_38268;
}
if (less(t_38270, Value(1.0), 3)) {
return b_38269;
}
Value o_38271 = made(SHAPE(986), {(less(t_38270, Value(0.5), 0) ? get(a2_38268, NM(1), SITE(51809)) : get(b_38269, NM(1), SITE(51810))), get(a2_38268, NM(1), SITE(51811)), get(b_38269, NM(1), SITE(51812)), t_38270});
for (Walk t79885(G.FIELDS_37); t79885.next();) { Value k_38272 = t79885.now();
(void)({ const Value t79887 = ({ const Value t79886[] = {element(a2_38268, k_38272), element(b_38269, k_38272), t_38270}; call(G.mix_26, undefined, t79886, uint32_t(3)); }); put(o_38271, k_38272, t79887); t79887; });
}
return o_38271;
}
// zero 674
Value w5557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t80005 = false; set(self, NM(171), Value(t80005), SITE(51880)); t80005; });
(void)({ const double t80016 = ({ const double t80015 = ({ const double t80014 = ({ const double t80013 = ({ const double t80012 = ({ const double t80011 = ({ const double t80010 = ({ const double t80009 = ({ const double t80008 = ({ const double t80007 = ({ const double t80006 = 0.0; set(self, NM(2362), Value(t80006), SITE(51881)); t80006; }); set(self, NM(141), Value(t80007), SITE(51882)); t80007; }); set(self, NM(505), Value(t80008), SITE(51883)); t80008; }); set(self, NM(5), Value(t80009), SITE(51884)); t80009; }); set(self, NM(433), Value(t80010), SITE(51885)); t80010; }); set(self, NM(1096), Value(t80011), SITE(51886)); t80011; }); set(self, NM(160), Value(t80012), SITE(51887)); t80012; }); set(self, NM(194), Value(t80013), SITE(51888)); t80013; }); set(self, NM(193), Value(t80014), SITE(51889)); t80014; }); set(self, NM(508), Value(t80015), SITE(51890)); t80015; }); set(self, NM(571), Value(t80016), SITE(51891)); t80016; });
(void)({ const double t80017 = 1.0; set(self, NM(305), Value(t80017), SITE(51892)); t80017; });
(void)({ const Value t80019 = ({ const Value t80018 = get(self, NM(2363), SITE(51893)); truthy(t80018) ? t80018 : Value(0.0); }); set(self, NM(2363), t80019, SITE(51894)); t80019; });
(void)({ const double t80020 = 9.0; set(self, NM(1143), Value(t80020), SITE(51895)); t80020; });
(void)({ const Value t80021 = null; set(self, NM(2240), t80021, SITE(51896)); t80021; });
(void)({ const double t80022 = 0.0; set(get(self, NM(156), SITE(51897)), NM(7), Value(t80022), SITE(51898)); t80022; });
return undefined;
}
// function 1570
Value w5627(const Call& c) { Globals& G = *now_; (void)c;     const Value t81163 = listOf(c[0]); Value n3_38829 = element(t81163, 0.0); Value l_38830 = element(t81163, 1.0); 
return listed({n3_38829, ({ const Value t81164 = l_38830; ({ const Value t81165[] = {G.read_134}; invoke(t81164, NM(41), SITE(52947), t81165, uint32_t(1)); }); })});
}
// bend 2135
Value w5720(const Call& c) { (void)c;     Value r_39276 = c[0]; 
double m3_39277 = ((std::ceil(((num(r_39276) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_39277), Value(118.0)})});
}
// live 3144
Value w5796(const Call& c) { (void)c;   const Value SANS3_39187 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2];  Value p_39797 = c[0]; Value S37_39798 = c[1]; Value D9_39799 = c[2]; Value v_39800 = c[3]; 
Value t_39801 = get(v_39800, NM(93), SITE(54462)); Value I2_39802 = TX(5170);
(void)({ const Value t83441 = p_39797; ({ const Value t83442[] = {Value(toStr(get(v_39800, NM(867), SITE(54463)))), Value((-53.0)), Value(59.5), Value(13.0), I2_39802, ({ Obj* t83443 = object(2); copyInto(t83443, SANS3_39187); t83443->put(NM(2402), Value(24.0)); Value{t83443}; })}; invoke(t83441, NM(2432), SITE(54464), t83442, uint32_t(6)); }); });
(void)({ const Value t83444 = p_39797; ({ const Value t83445[] = {get(v_39800, NM(57), SITE(54465)), Value((-73.0)), Value(59.5), Value(13.0), ({ const Value t83446 = v_39800; ({ const Value t83447[] = {I2_39802, TX(5171)}; invoke(t83446, NM(196), SITE(54466), t83447, uint32_t(2)); }); }), ({ Obj* t83448 = object(2); copyInto(t83448, SANS3_39187); t83448->put(NM(2402), Value(9.0)); Value{t83448}; })}; invoke(t83444, NM(2432), SITE(54467), t83445, uint32_t(6)); }); });
(void)({ const Value t83449 = p_39797; ({ const Value t83450[] = {Value(106.0), Value((-49.0)), ({ const Value t83451[] = {Value(((-120.0) + (240.0 * num(({ const Value t83452[] = {Value((num((truthy(get(v_39800, NM(171), SITE(54469))) ? ({ const Value t83453 = get(t_39801, NM(2421), SITE(54468)); truthy(t83453) ? t83453 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t83452, uint32_t(3)); })))))}; call(clk2_39174, undefined, t83451, uint32_t(1)); }), TX(4808), Value(33.0), Value(2.6), TX(5155), Value(8.0)}; invoke(t83449, NM(522), SITE(54470), t83450, uint32_t(8)); }); });
(void)({ const Value t83454 = p_39797; ({ const Value t83455[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5172)}; invoke(t83454, NM(207), SITE(54471), t83455, uint32_t(4)); }); });
(void)({ const Value t83456 = p_39797; ({ const Value t83457[] = {Value(106.0), Value(47.0), ({ const Value t83458[] = {Value(((-120.0) + (240.0 * num(({ const Value t83459[] = {Value(((num(({ const Value t83460 = get(t_39801, NM(2439), SITE(54472)); !t83460.none() ? t83460 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t83459, uint32_t(3)); })))))}; call(clk2_39174, undefined, t83458, uint32_t(1)); }), TX(4808), Value(33.0), Value(2.6), TX(5155), Value(8.0)}; invoke(t83456, NM(522), SITE(54473), t83457, uint32_t(8)); }); });
(void)({ const Value t83461 = p_39797; ({ const Value t83462[] = {Value(106.0), Value(47.0), Value(5.0), TX(5172)}; invoke(t83461, NM(207), SITE(54474), t83462, uint32_t(4)); }); });
(void)({ const Value t83463 = p_39797; ({ const Value t83464[] = {Value((-48.0)), Value(0.0), ({ const Value t83465 = p_39797; ({ const Value t83466[] = {S37_39798, get(v_39800, NM(28), SITE(54475))}; invoke(t83465, NM(1353), SITE(54476), t83466, uint32_t(2)); }); }), TX(4808), Value(78.0), Value(4.0), TX(5155), Value(16.0)}; invoke(t83463, NM(522), SITE(54477), t83464, uint32_t(8)); }); });
(void)({ const Value t83467 = p_39797; ({ const Value t83468[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t83469 = p_39797; ({ const Value t83470[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5173), TX(2480)}; invoke(t83469, NM(1031), SITE(54478), t83470, uint32_t(6)); }); })}; invoke(t83467, NM(207), SITE(54479), t83468, uint32_t(4)); }); });
return undefined;
}
// max 3562
Value w5831(const Call& c) { (void)c;     Value r_40065 = c[0]; 
return Value((std::ceil(((num(r_40065) * 1.1) / 1000.0)) * 1000.0));
}
// live 3719
Value w5845(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_39177 = c.fn->held_()[0]; const Value volt2_39182 = c.fn->held_()[1]; const Value water5_39179 = c.fn->held_()[2]; const Value fuel2_39180 = c.fn->held_()[3]; const Value clk2_39174 = c.fn->held_()[4]; const Value clamp50_39176 = c.fn->held_()[5]; const Value SANS3_39187 = c.fn->held_()[6]; const Value SOFT7_39191 = c.fn->held_()[7]; const Value U2_39185 = c.fn->held_()[8];  Value p_40173 = c[0]; Value S37_40174 = c[1]; Value D9_40175 = c[2]; Value v_40176 = c[3]; 
Value t_40177 = get(v_40176, NM(93), SITE(54971)); Value N8_40178 = TX(4906); Value hub2_40179 = TX(5313);
(void)({ const Value t84351 = listed({({ const Value t84347[] = {t_40177}; call(oilP2_39177, undefined, t84347, uint32_t(1)); }), ({ const Value t84348[] = {t_40177}; call(volt2_39182, undefined, t84348, uint32_t(1)); }), ({ const Value t84349[] = {t_40177}; call(water5_39179, undefined, t84349, uint32_t(1)); }), ({ const Value t84350[] = {t_40177, D9_40175}; call(fuel2_39180, undefined, t84350, uint32_t(2)); })}); ({ const Value t84352[] = {Value(function(w5846, "", 2, {p_40173, clk2_39174, clamp50_39176, N8_40178, hub2_40179, self}, 2))}; invoke(t84351, NM(12), SITE(54972), t84352, uint32_t(1)); }); });
(void)({ const Value t84358 = listed({listed({TX(5103), ({ const Value t84353 = get(v_40176, NM(171), SITE(54973)); !truthy(t84353) ? t84353 : Value(!truthy(get(t_40177, NM(2178), SITE(54974)))); })}), listed({TX(5103), ({ const Value t84356 = ({ const Value t84354 = get(v_40176, NM(171), SITE(54975)); !truthy(t84354) ? t84354 : get(t_40177, NM(2178), SITE(54976)); }); !truthy(t84356) ? t84356 : Value(less(({ const Value t84355 = get(t_40177, NM(2421), SITE(54977)); truthy(t84355) ? t84355 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t84357 = get(v_40176, NM(171), SITE(54978)); !truthy(t84357) ? t84357 : Value(!!truthy(get(t_40177, NM(2447), SITE(54979)))); })}), listed({TX(5103), Value(!!truthy(get(t_40177, NM(522), SITE(54980))))})}); ({ const Value t84359[] = {Value(function(w5847, "", 2, {p_40173}, 2))}; invoke(t84358, NM(12), SITE(54981), t84359, uint32_t(1)); }); });
(void)f5707(p_40173, get(v_40176, NM(867), SITE(54982)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t84360 = p_40173; ({ const Value t84361[] = {get(v_40176, NM(57), SITE(54983)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t84362 = v_40176; ({ const Value t84363[] = {TX(5310), TX(5227)}; invoke(t84362, NM(196), SITE(54984), t84363, uint32_t(2)); }); }), ({ Obj* t84364 = object(2); copyInto(t84364, SANS3_39187); t84364->put(NM(2402), Value(16.0)); Value{t84364}; })}; invoke(t84360, NM(2432), SITE(54985), t84361, uint32_t(6)); }); });
for (Walk t84365(listed({listed({Value(58.0), ({ const Value t84367[] = {Value(((-140.0) + (268.0 * num(f5712(v_40176, f5708(D9_40175), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t84367, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t84368 = p_40173; ({ const Value t84369[] = {S37_40174, get(v_40176, NM(28), SITE(54986))}; invoke(t84368, NM(1353), SITE(54987), t84369, uint32_t(2)); }); })})})); t84365.next();) { const Value t84366 = listOf(t84365.now()); Value X_40187 = element(t84366, 0.0); Value w_40188 = element(t84366, 1.0);
{
(void)({ const Value t84370 = p_40173; ({ const Value t84371[] = {X_40187, Value(6.0), w_40188, TX(4808), Value(52.0), Value(3.2), N8_40178, Value(0.0)}; invoke(t84370, NM(522), SITE(54988), t84371, uint32_t(8)); }); });
(void)({ const Value t84372 = p_40173; ({ const Value t84373[] = {X_40187, Value(6.0), Value(10.6), hub2_40179}; invoke(t84372, NM(207), SITE(54989), t84373, uint32_t(4)); }); });
(void)({ const Value t84374 = p_40173; ({ const Value t84375[] = {X_40187, Value(6.0), Value(10.6), Value(0.9), TX(5226)}; invoke(t84374, NM(306), SITE(54990), t84375, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5477
Value w5973(const Call& c) { Globals& G = *now_; (void)c;     Value p_40973 = c[0]; Value S37_40974 = c[1]; Value D9_40975 = c[2]; Value v_40976 = c[3]; 
(void)({ const Value t86115 = p_40973; ({ const Value t86116[] = {get(v_40976, NM(57), SITE(56086)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t86117 = v_40976; ({ const Value t86118[] = {TX(5528), TX(5529)}; invoke(t86117, NM(196), SITE(56087), t86118, uint32_t(2)); }); }), TX(5530), made(SHAPE(1026), {Value(18.0)})}; invoke(t86115, NM(2440), SITE(56088), t86116, uint32_t(7)); }); });
(void)({ const Value t86119 = p_40973; ({ const Value t86120[] = {get(v_40976, NM(867), SITE(56089)), Value((-31.0)), Value(60.5), Value(14.5), TX(5528), TX(5530), made(SHAPE(1027), {Value(3.0), Value(33.0)})}; invoke(t86119, NM(2440), SITE(56090), t86120, uint32_t(7)); }); });
(void)({ const Value t86121 = p_40973; ({ const Value t86122[] = {get(v_40976, NM(2441), SITE(56091)), Value((-31.0)), Value(72.8), Value(6.4), TX(5531), made(SHAPE(1028), {Value(1.0), Value(33.0)})}; invoke(t86121, NM(60), SITE(56092), t86122, uint32_t(6)); }); });
(void)({ const Value t86123 = p_40973; ({ const Value t86124[] = {Value((-44.0)), Value(0.0), ({ const Value t86125 = p_40973; ({ const Value t86126[] = {S37_40974, get(v_40976, NM(28), SITE(56093))}; invoke(t86125, NM(1353), SITE(56094), t86126, uint32_t(2)); }); }), TX(4808), Value(86.0), Value(5.6), TX(5532), Value(0.0)}; invoke(t86123, NM(522), SITE(56095), t86124, uint32_t(8)); }); });
(void)({ const Value t86127 = p_40973; ({ const Value t86128[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(4855)}; invoke(t86127, NM(207), SITE(56096), t86128, uint32_t(4)); }); });
(void)({ const Value t86129 = p_40973; ({ const Value t86130[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5533)}; invoke(t86129, NM(306), SITE(56097), t86130, uint32_t(5)); }); });
(void)({ const Value t86131 = p_40973; ({ const Value t86132[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86133[] = {get(v_40976, NM(93), SITE(56098)), D9_40975}; call(G.press_181, undefined, t86133, uint32_t(2)); }), TX(5532)}; invoke(t86131, NM(2438), SITE(56099), t86132, uint32_t(7)); }); });
(void)({ const Value t86134 = p_40973; ({ const Value t86135[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86136[] = {get(v_40976, NM(93), SITE(56100))}; call(G.water_179, undefined, t86136, uint32_t(1)); }), TX(5532)}; invoke(t86134, NM(2438), SITE(56101), t86135, uint32_t(7)); }); });
(void)({ const Value t86137 = p_40973; ({ const Value t86138[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86139[] = {get(v_40976, NM(93), SITE(56102))}; call(G.oilP_177, undefined, t86139, uint32_t(1)); }), TX(5532)}; invoke(t86137, NM(2438), SITE(56103), t86138, uint32_t(7)); }); });
return undefined;
}
// back 6205
Value w6021(const Call& c) { Globals& G = *now_; (void)c;     Value p_41272 = c[0]; Value S37_41273 = c[1]; Value D9_41274 = c[2]; 
(void)({ const Value t87200 = p_41272; ({ const Value t87201[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t87202 = p_41272; ({ const Value t87203[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(5733), TX(5734), TX(5735)}; invoke(t87202, NM(1031), SITE(56749), t87203, uint32_t(7)); }); }), TX(5736), Value(1.2)}; invoke(t87200, NM(204), SITE(56750), t87201, uint32_t(8)); }); });
(void)({ const Value t87204 = p_41272; ({ const Value t87205[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(5737)}; invoke(t87204, NM(227), SITE(56751), t87205, uint32_t(5)); }); });
(void)({ const Value t87206 = p_41272; ({ const Value t87207[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(5737)}; invoke(t87206, NM(227), SITE(56752), t87207, uint32_t(5)); }); });
for (Walk t87208(listed({Value((-1.0)), Value(1.0)})); t87208.next();) { Value m3_41275 = t87208.now();
{ double i_41276 = 0.0;
for (; (i_41276 < 10.0); (i_41276 = (i_41276 + 1.0))) {
{
(void)({ const Value t87210 = p_41272; ({ const Value t87211[] = {Value(((num(m3_41275) * 119.0) - 16.0)), Value(((-45.0) + (i_41276 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(5738)}; invoke(t87210, NM(204), SITE(56753), t87211, uint32_t(6)); }); });
(void)({ const Value t87212 = p_41272; ({ const Value t87213[] = {Value(((num(m3_41275) * 119.0) - 15.0)), Value(((-41.0) + (i_41276 * 9.6))), Value(30.0), Value(1.0), TX(5739)}; invoke(t87212, NM(227), SITE(56754), t87213, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t87214 = p_41272; ({ const Value t87215[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t87216 = p_41272; ({ const Value t87217[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t87216, NM(1016), SITE(56755), t87217, uint32_t(3)); }); })}; invoke(t87214, NM(207), SITE(56756), t87215, uint32_t(4)); }); });
(void)({ const Value t87218 = p_41272; ({ const Value t87219[] = {Value(0.0), Value(0.0), Value(91.0), TX(5740)}; invoke(t87218, NM(207), SITE(56757), t87219, uint32_t(4)); }); });
(void)({ const Value t87220 = p_41272; ({ const Value t87221[] = {Value(0.0), Value(0.0), Value(89.0), TX(5741), TX(5742)}; invoke(t87220, NM(650), SITE(56758), t87221, uint32_t(5)); }); });
(void)({ const Value t87222 = p_41272; ({ const Value t87223[] = {S37_41273, Value(87.0), made(SHAPE(1062), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(5743), Value(0.0), TX(5743)}), TX(5744)})}; invoke(t87222, NM(2433), SITE(56759), t87223, uint32_t(3)); }); });
(void)({ const Value t87224 = p_41272; ({ const Value t87225[] = {S37_41273, get(S37_41273, NM(1067), SITE(56760)), get(S37_41273, NM(252), SITE(56761)), Value(87.6), Value(2.6), TX(5744)}; invoke(t87224, NM(869), SITE(56762), t87225, uint32_t(6)); }); });
(void)({ const Value t87226 = p_41272; ({ const Value t87227[] = {S37_41273, Value(65.0), Value(15.0), TX(5743), made(SHAPE(1087), {G.THIN_186, Value(1.0)})}; invoke(t87226, NM(2434), SITE(56763), t87227, uint32_t(5)); }); });
(void)({ const Value t87228 = p_41272; ({ const Value t87229[] = {Value(0.0), Value(0.0), Value(46.0), TX(5745)}; invoke(t87228, NM(207), SITE(56764), t87229, uint32_t(4)); }); });
(void)({ const Value t87230 = p_41272; ({ const Value t87231[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(5746)}; invoke(t87230, NM(306), SITE(56765), t87231, uint32_t(5)); }); });
(void)({ const Value t87232 = p_41272; ({ const Value t87233[] = {add(TX(5747), get(S37_41273, NM(2435), SITE(56766))), Value(2.0), Value(61.0), Value(7.6), TX(5748), made(SHAPE(1064), {TX(5246), Value(500.0), Value(52.0)})}; invoke(t87232, NM(565), SITE(56767), t87233, uint32_t(6)); }); });
(void)({ const Value t87234 = p_41272; ({ const Value t87235[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(5749), TX(5750)}; invoke(t87234, NM(204), SITE(56768), t87235, uint32_t(7)); }); });
(void)({ const Value t87236 = p_41272; ({ const Value t87237[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(5751), TX(5750)}; invoke(t87236, NM(204), SITE(56769), t87237, uint32_t(7)); }); });
return undefined;
}
// back 6456
Value w6048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41379 = c[0]; Value S37_41380 = c[1]; Value D9_41381 = c[2]; 
(void)({ const Value t87545 = p_41379; ({ const Value t87546[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(2480), TX(5153), Value(1.2)}; invoke(t87545, NM(204), SITE(56973), t87546, uint32_t(8)); }); });
for (Walk t87547(listed({Value((-1.0)), Value(1.0)})); t87547.next();) { Value m3_41385 = t87547.now();
{
(void)({ const Value t87548 = p_41379; ({ const Value t87549[] = {Value((num(m3_41385) * 78.0)), Value(0.0), Value(81.0), TX(5153)}; invoke(t87548, NM(207), SITE(56974), t87549, uint32_t(4)); }); });
(void)({ const Value t87550 = p_41379; ({ const Value t87551[] = {Value((num(m3_41385) * 78.0)), Value(0.0), Value(79.6), ({ const Value t87552 = p_41379; ({ const Value t87553[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(4823), TX(5252), TX(5803)}; invoke(t87552, NM(1031), SITE(56975), t87553, uint32_t(7)); }); })}; invoke(t87550, NM(207), SITE(56976), t87551, uint32_t(4)); }); });
(void)({ const Value t87554 = p_41379; ({ const Value t87555[] = {Value((num(m3_41385) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(5804)}; invoke(t87554, NM(306), SITE(56977), t87555, uint32_t(5)); }); });
(void)({ const Value t87556 = p_41379; ({ const Value t87557[] = {Value((num(m3_41385) * 78.0)), Value(0.0), Value(69.0), TX(4789)}; invoke(t87556, NM(207), SITE(56978), t87557, uint32_t(4)); }); });
(void)({ const Value t87558 = p_41379; ({ const Value t87559[] = {Value((num(m3_41385) * 78.0)), Value(0.0), Value(67.0), TX(5805), TX(4788)}; invoke(t87558, NM(650), SITE(56979), t87559, uint32_t(5)); }); });
}
}
(void)({ const Value t87560 = p_41379; ({ const Value t87561[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(4789), TX(5806), Value(1.2)}; invoke(t87560, NM(204), SITE(56980), t87561, uint32_t(8)); }); });
(void)({ const Value t87562 = p_41379; ({ const Value t87563[] = {S37_41380, Value(65.0), made(SHAPE(1062), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5807), TX(5807), Value(0.0)}), TX(5801)})}; invoke(t87562, NM(2433), SITE(56981), t87563, uint32_t(3)); }); });
(void)({ const Value t87564 = p_41379; ({ const Value t87565[] = {S37_41380, get(S37_41380, NM(1067), SITE(56982)), get(S37_41380, NM(252), SITE(56983)), Value(64.0), Value(5.0), TX(5801)}; invoke(t87564, NM(869), SITE(56984), t87565, uint32_t(6)); }); });
(void)({ const Value t87566 = p_41379; ({ const Value t87567[] = {S37_41380, Value(44.0), Value(13.0), TX(5807), made(SHAPE(1023), {G.TALL_187, TX(5808)})}; invoke(t87566, NM(2434), SITE(56985), t87567, uint32_t(5)); }); });
(void)({ const Value t87568 = p_41379; ({ const Value t87569[] = {add(TX(4921), get(S37_41380, NM(2435), SITE(56986))), Value((-78.0)), Value(26.0), Value(7.6), TX(5809)}; invoke(t87568, NM(565), SITE(56987), t87569, uint32_t(5)); }); });
double top2_41382 = ({ Value t87570 = get(get(D9_41381, NM(898), SITE(56988)), NM(2165), SITE(56989)); (num(t87570) * num(get(G.U_107, NM(107), SITE(56990)))); }); Value st4_41383 = ({ const Value t87573 = ({ const Value t87571 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t87572[] = {Value(function(w6049, "", 1, {Value(top2_41382)}, 2))}; invoke(t87571, NM(326), SITE(56991), t87572, uint32_t(1)); }); }); truthy(t87573) ? t87573 : Value(200.0); }); Value V3_41384 = made(SHAPE(1091), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_41382 / num(st4_41383))) * num(st4_41383))), st4_41383, Value(1.0), Value(1000000000.0)});
(void)({ const Value t87574 = V3_41384; set(self, NM(2067), t87574, SITE(56992)); t87574; });
(void)({ const Value t87575 = p_41379; ({ const Value t87576[] = {V3_41384, Value(65.0), made(SHAPE(1076), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5807), TX(5807), Value(0.0)})})}; invoke(t87575, NM(2433), SITE(56993), t87576, uint32_t(3)); }); });
(void)({ const Value t87577 = p_41379; ({ const Value t87578[] = {V3_41384, Value(45.0), Value(12.0), TX(5807), made(SHAPE(1036), {G.TALL_187})}; invoke(t87577, NM(2434), SITE(56994), t87578, uint32_t(5)); }); });
(void)({ const Value t87579 = p_41379; ({ const Value t87580[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(4789), TX(5810)}; invoke(t87579, NM(204), SITE(56995), t87580, uint32_t(7)); }); });
return undefined;
}
// pos 6524
Value w6056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41407 = c[0]; Value r_41408 = c[1]; 
Value f3_41409 = ({ const Value t87665[] = {Value((num(r_41408) / num(get(S37_41407, NM(252), SITE(57050)))))}; call(G.clamp3_167, undefined, t87665, uint32_t(1)); });
return listed({({ const Value t87666 = self; ({ const Value t87667[] = {f3_41409}; invoke(t87666, NM(76), SITE(57051), t87667, uint32_t(1)); }); }), Value((num(({ const Value t87668 = self; ({ const Value t87669[] = {f3_41409}; invoke(t87668, NM(798), SITE(57052), t87669, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// cab 10573
Value w6351(const Call& c) { (void)c;     Value K_42846 = c[0]; Value X_42847 = c[1]; Value z_42848 = c[2]; Value t91040 = c[3]; if (t91040.undef()) t91040 = TX(1915); Value k_42849 = t91040; Value t91041 = c[4]; if (t91041.undef()) t91041 = TX(5979); Value paint4_42850 = t91041; 
return ({ const Value t91042 = K_42846; ({ const Value t91043[] = {made(SHAPE(415), {k_42849, X_42847, Value(1.0), Value(0.0), Value(4.6), paint4_42850, Value(0.0), Value(1.0), Value(true)}), z_42848, Value(function(w6352, "", 1, {K_42846, z_42848}, 2))}; invoke(t91042, NM(1442), SITE(59449), t91043, uint32_t(3)); }); });
}
// function 11476
Value w6421(const Call& c) { (void)c;   const Value c2_43293 = c.fn->held_()[0];  Value p_43311 = c[0]; 
return ({ const Value t92249 = c2_43293; ({ const Value t92250[] = {({ Value t92251 = element(p_43311, 0.0); add(t92251, Value((num(element(p_43311, 2.0)) / 2.0))); }), element(p_43311, 1.0)}; invoke(t92249, NM(138), SITE(60271), t92250, uint32_t(2)); }); });
}
// function 11533
Value w6429(const Call& c) { (void)c;   const Value K_43334 = c.fn->held_()[0]; const Value i_43335 = c.fn->held_()[1]; const double w_43345 = num(c.fn->held_()[2]);  Value a2_43367 = c[0]; 
return Value((f6425(a2_43367, K_43334, i_43335, w_43345) - 1.5));
}
// busstop 12354
Value w6470(const Call& c) { Globals& G = *now_; (void)c;     Value K_43691 = c[0]; Value q2_43692 = c[1]; Value T4_43693 = c[2]; 
const Value t93489 = K_43691; needObject(t93489); Value c2_43694 = get(t93489, NM(99), SITE(61199)); Value css11_43695 = get(t93489, NM(188), SITE(61200)); Value L2_43696 = get(t93489, NM(190), SITE(61201)); const Value t93490 = T4_43693; needObject(t93490); Value x_43697 = get(t93490, NM(0), SITE(61202)); Value y_43698 = get(t93490, NM(33), SITE(61203)); Value m3_43699 = get(t93490, NM(191), SITE(61204)); Value ink_43700 = get(t93490, NM(196), SITE(61205));
(void)({ const Value t93491 = ink_43700; set(c2_43694, NM(131), t93491, SITE(61206)); t93491; });
(void)({ const double t93492 = 1.0; set(c2_43694, NM(135), Value(t93492), SITE(61207)); t93492; });
(void)({ const Value t93495 = ({ const Value t93493 = T4_43693; ({ const Value t93494[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t93493, NM(134), SITE(61208), t93494, uint32_t(1)); }); }); set(c2_43694, NM(49), t93495, SITE(61209)); t93495; });
(void)({ const Value t93496 = c2_43694; invoke(t93496, NM(132), SITE(61210), nullptr, uint32_t(0)); });
(void)({ const Value t93497 = c2_43694; ({ const Value t93498[] = {Value((num(x_43697) - (1.8 * num(m3_43699)))), Value((num(y_43698) - (2.3 * num(m3_43699)))), Value((3.4 * num(m3_43699))), Value((2.3 * num(m3_43699)))}; invoke(t93497, NM(227), SITE(61211), t93498, uint32_t(4)); }); });
(void)({ const Value t93499 = c2_43694; invoke(t93499, NM(134), SITE(61212), nullptr, uint32_t(0)); });
(void)({ const Value t93500 = c2_43694; invoke(t93500, NM(136), SITE(61213), nullptr, uint32_t(0)); });
(void)({ const Value t93506 = ({ const Value t93501[] = {({ const Value t93502 = K_43691; ({ const Value t93503[] = {({ const Value t93504 = L2_43696; ({ const Value t93505[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t93504, NM(229), SITE(61214), t93505, uint32_t(1)); }); }), G.WARM5_409, Value((0.3 * num(get(L2_43696, NM(179), SITE(61215)))))}; invoke(t93502, NM(189), SITE(61216), t93503, uint32_t(3)); }); })}; call(css11_43695, undefined, t93501, uint32_t(1)); }); set(c2_43694, NM(49), t93506, SITE(61217)); t93506; });
(void)({ const Value t93507 = c2_43694; ({ const Value t93508[] = {Value((num(x_43697) - (1.6 * num(m3_43699)))), Value((num(y_43698) - (2.0 * num(m3_43699)))), Value((3.0 * num(m3_43699))), Value((1.9 * num(m3_43699)))}; invoke(t93507, NM(235), SITE(61218), t93508, uint32_t(4)); }); });
(void)({ const Value t93509 = c2_43694; invoke(t93509, NM(132), SITE(61219), nullptr, uint32_t(0)); });
(void)({ const Value t93510 = c2_43694; ({ const Value t93511[] = {Value((num(x_43697) - (2.2 * num(m3_43699)))), Value((num(y_43698) - (2.25 * num(m3_43699))))}; invoke(t93510, NM(139), SITE(61220), t93511, uint32_t(2)); }); });
(void)({ const Value t93512 = c2_43694; ({ const Value t93513[] = {add(x_43697, Value((2.0 * num(m3_43699)))), Value((num(y_43698) - (2.25 * num(m3_43699))))}; invoke(t93512, NM(138), SITE(61221), t93513, uint32_t(2)); }); });
(void)({ const Value t93514 = c2_43694; ({ const Value t93515[] = {add(x_43697, Value((1.6 * num(m3_43699)))), Value((num(y_43698) - (3.0 * num(m3_43699))))}; invoke(t93514, NM(138), SITE(61222), t93515, uint32_t(2)); }); });
(void)({ const Value t93516 = c2_43694; ({ const Value t93517[] = {Value((num(x_43697) - (1.8 * num(m3_43699)))), Value((num(y_43698) - (3.0 * num(m3_43699))))}; invoke(t93516, NM(138), SITE(61223), t93517, uint32_t(2)); }); });
(void)({ const Value t93518 = c2_43694; invoke(t93518, NM(137), SITE(61224), nullptr, uint32_t(0)); });
(void)({ const Value t93521 = ({ const Value t93519 = T4_43693; ({ const Value t93520[] = {(less(get(K_43691, NM(300), SITE(61225)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t93519, NM(134), SITE(61226), t93520, uint32_t(1)); }); }); set(c2_43694, NM(49), t93521, SITE(61227)); t93521; });
(void)({ const Value t93522 = c2_43694; invoke(t93522, NM(134), SITE(61228), nullptr, uint32_t(0)); });
(void)({ const Value t93523 = c2_43694; invoke(t93523, NM(136), SITE(61229), nullptr, uint32_t(0)); });
(void)({ const Value t93524 = c2_43694; invoke(t93524, NM(132), SITE(61230), nullptr, uint32_t(0)); });
(void)({ const Value t93525 = c2_43694; ({ const Value t93526[] = {add(x_43697, Value((2.8 * num(m3_43699)))), y_43698}; invoke(t93525, NM(139), SITE(61231), t93526, uint32_t(2)); }); });
(void)({ const Value t93527 = c2_43694; ({ const Value t93528[] = {add(x_43697, Value((2.8 * num(m3_43699)))), Value((num(y_43698) - (2.4 * num(m3_43699))))}; invoke(t93527, NM(138), SITE(61232), t93528, uint32_t(2)); }); });
(void)({ const Value t93529 = c2_43694; invoke(t93529, NM(136), SITE(61233), nullptr, uint32_t(0)); });
(void)({ const Value t93530 = c2_43694; invoke(t93530, NM(132), SITE(61234), nullptr, uint32_t(0)); });
(void)({ const Value t93531 = c2_43694; ({ const Value t93532[] = {add(x_43697, Value((2.8 * num(m3_43699)))), Value((num(y_43698) - (2.7 * num(m3_43699)))), Value((0.34 * num(m3_43699))), Value(0.0), Value(G.TAU10_407)}; invoke(t93531, NM(146), SITE(61235), t93532, uint32_t(5)); }); });
(void)({ const Value t93535 = ({ const Value t93533 = T4_43693; ({ const Value t93534[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t93533, NM(134), SITE(61236), t93534, uint32_t(1)); }); }); set(c2_43694, NM(49), t93535, SITE(61237)); t93535; });
(void)({ const Value t93536 = c2_43694; invoke(t93536, NM(134), SITE(61238), nullptr, uint32_t(0)); });
(void)({ const Value t93537 = c2_43694; invoke(t93537, NM(136), SITE(61239), nullptr, uint32_t(0)); });
(void)({ const Value t93540 = ({ const Value t93538 = T4_43693; ({ const Value t93539[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t93538, NM(134), SITE(61240), t93539, uint32_t(1)); }); }); set(c2_43694, NM(49), t93540, SITE(61241)); t93540; });
(void)({ const Value t93541 = c2_43694; ({ const Value t93542[] = {Value((num(x_43697) - (1.5 * num(m3_43699)))), Value((num(y_43698) - (0.46 * num(m3_43699)))), Value((2.8 * num(m3_43699))), Value((0.09 * num(m3_43699)))}; invoke(t93541, NM(235), SITE(61242), t93542, uint32_t(4)); }); });
for (Walk t93543(listed({Value((-1.35)), Value(1.05)})); t93543.next();) { Value a2_43701 = t93543.now();
(void)({ const Value t93544 = c2_43694; ({ const Value t93545[] = {add(x_43697, Value((num(a2_43701) * num(m3_43699)))), Value((num(y_43698) - (0.4 * num(m3_43699)))), Value((0.1 * num(m3_43699))), Value((0.4 * num(m3_43699)))}; invoke(t93544, NM(235), SITE(61243), t93545, uint32_t(4)); }); });
}
if (less(get(L2_43696, NM(321), SITE(61244)), Value((-4.0)), 1)) {
{
(void)({ const Value t93546 = K_43691; ({ const Value t93547[] = {Value((num(get(q2_43692, NM(81), SITE(61245))) - 0.8)), get(q2_43692, NM(74), SITE(61246)), ({ Obj* t93548 = object(2); copyInto(t93548, ({ const Value t93549 = K_43691; ({ const Value t93550[] = {get(q2_43692, NM(78), SITE(61247))}; invoke(t93549, NM(323), SITE(61248), t93550, uint32_t(1)); }); })); t93548->put(NM(84), TX(847)); Value{t93548}; })}; invoke(t93546, NM(96), SITE(61249), t93547, uint32_t(3)); }); });
if (less(({ const Value t93551 = T4_43693; ({ const Value t93552[] = {Value(1.0)}; invoke(t93551, NM(97), SITE(61250), t93552, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t93553 = K_43691; ({ const Value t93554[] = {add(get(q2_43692, NM(81), SITE(61251)), Value(0.9)), get(q2_43692, NM(74), SITE(61252)), ({ Obj* t93555 = object(3); copyInto(t93555, ({ const Value t93556 = K_43691; ({ const Value t93557[] = {add(get(q2_43692, NM(78), SITE(61253)), Value(2.0))}; invoke(t93556, NM(323), SITE(61254), t93557, uint32_t(1)); }); })); t93555->put(NM(84), TX(46)); t93555->put(NM(10), ({ 0.0; undefined; })); Value{t93555}; })}; invoke(t93553, NM(96), SITE(61255), t93554, uint32_t(3)); }); });
}
}
}
return undefined;
}
// climbers 12488
Value w6475(const Call& c) { (void)c;     Value K_43744 = c[0]; Value q2_43745 = c[1]; 
(void)({ const Value t93720 = K_43744; ({ const Value t93721[] = {get(q2_43745, NM(81), SITE(61373)), get(q2_43745, NM(74), SITE(61374)), ({ Obj* t93722 = object(5); copyInto(t93722, ({ const Value t93723 = K_43744; ({ const Value t93724[] = {get(q2_43745, NM(78), SITE(61375))}; invoke(t93723, NM(323), SITE(61376), t93724, uint32_t(1)); }); })); t93722->put(NM(115), Value(1.0)); t93722->put(NM(116), TX(6067)); t93722->put(NM(10), TX(60)); t93722->put(NM(119), TX(362)); Value{t93722}; })}; invoke(t93720, NM(96), SITE(61377), t93721, uint32_t(3)); }); });
(void)({ const Value t93725 = K_43744; ({ const Value t93726[] = {add(get(q2_43745, NM(81), SITE(61378)), Value(1.4)), get(q2_43745, NM(74), SITE(61379)), ({ Obj* t93727 = object(6); copyInto(t93727, ({ const Value t93728 = K_43744; ({ const Value t93729[] = {add(get(q2_43745, NM(78), SITE(61380)), Value(1.0))}; invoke(t93728, NM(323), SITE(61381), t93729, uint32_t(1)); }); })); t93727->put(NM(115), Value(1.0)); t93727->put(NM(116), TX(6068)); t93727->put(NM(10), TX(60)); t93727->put(NM(85), Value((-1.0))); t93727->put(NM(119), TX(6069)); Value{t93727}; })}; invoke(t93725, NM(96), SITE(61382), t93726, uint32_t(3)); }); });
(void)({ const Value t93730 = K_43744; ({ const Value t93731[] = {made(SHAPE(415), {TX(6059), Value((num(get(q2_43745, NM(81), SITE(61383))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6070), Value(0.0), Value(1.0), Value(true)}), get(q2_43745, NM(74), SITE(61384)), get(get(K_43744, NM(90), SITE(61385)), NM(338), SITE(61386))}; invoke(t93730, NM(1442), SITE(61387), t93731, uint32_t(3)); }); });
return undefined;
}
// panels 13382
Value w6526(const Call& c) { Globals& G = *now_; (void)c;     Value K_44200 = c[0]; Value i_44201 = c[1]; Value T4_44202 = c[2]; 
double n3_44203 = 3.0; Value C3_44204 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_44205 = 0.0;
for (; (e_44205 < n3_44203); (e_44205 = (e_44205 + 1.0))) {
{
Value h4_44206 = ({ Value t95103 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t95103, double(i32((num(({ const Value t95101 = T4_44202; ({ const Value t95102[] = {Value(1.0), Value(e_44205)}; invoke(t95101, NM(97), SITE(62275), t95102, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_44207 = (34.0 + (22.0 * num(({ const Value t95104 = T4_44202; ({ const Value t95105[] = {Value(2.0), Value(e_44205)}; invoke(t95104, NM(97), SITE(62276), t95105, uint32_t(2)); }); })))); Value P14_44208 = f89(K_44200, T4_44202, made(SHAPE(1143), {Value(({ double t95108 = ((e_44205 - (n3_44203 / 2.0)) * 66.0); (t95108 + (6.0 * num(({ const Value t95106 = T4_44202; ({ const Value t95107[] = {Value(3.0), Value(e_44205)}; invoke(t95106, NM(97), SITE(62277), t95107, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_44209 = Jround((num(h4_44206) / 2.8)); double nx_44210 = Jround((w_44207 / 3.0));
(void)({ const Value t95109 = P14_44208; ({ const Value t95110[] = {Value(0.0), Value((-0.4)), Value(w_44207), add(h4_44206, Value(0.4)), element(C3_44204, Jmod(double(i32(({ double t95113 = (num(({ const Value t95111 = T4_44202; ({ const Value t95112[] = {Value(4.0)}; invoke(t95111, NM(97), SITE(62278), t95112, uint32_t(1)); }); })) * 5.0); (t95113 + e_44205); })) | i32(0.0)), 5.0))}; invoke(t95109, NM(204), SITE(62279), t95110, uint32_t(5)); }); });
(void)({ const Value t95114 = P14_44208; ({ const Value t95115[] = {Value((w_44207 - 6.0)), Value((-0.4)), Value(6.0), add(h4_44206, Value(0.4)), element(C3_44204, Jmod(double(i32((({ double t95118 = (num(({ const Value t95116 = T4_44202; ({ const Value t95117[] = {Value(4.0)}; invoke(t95116, NM(97), SITE(62280), t95117, uint32_t(1)); }); })) * 5.0); (t95118 + e_44205); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t95114, NM(204), SITE(62281), t95115, uint32_t(5)); }); });
(void)({ const Value t95119 = P14_44208; ({ const Value t95120[] = {Value(1.0), Value(1.0), Value((nx_44210 - 2.0)), Value(f3_44209), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t95121 = get(i_44201, NM(72), SITE(62282)); add(t95121, Value((e_44205 * 3.0))); })}; invoke(t95119, NM(214), SITE(62283), t95120, uint32_t(9)); }); });
if (less(get(T4_44202, NM(191), SITE(62284)), Value(0.9), 1)) {
{
Value l_44211 = Value(array());
{ double q2_44212 = 1.0;
for (; (q2_44212 < f3_44209); (q2_44212 = (q2_44212 + 1.0))) {
(void)({ const Value t95123 = l_44211; ({ const Value t95124[] = {listed({listed({Value(0.0), Value((q2_44212 * 2.8))}), listed({Value(w_44207), Value((q2_44212 * 2.8))})})}; invoke(t95123, NM(5), SITE(62285), t95124, uint32_t(1)); }); });
} }
(void)({ const Value t95125 = P14_44208; ({ const Value t95126[] = {l_44211, ({ const Value t95127 = K_44200; ({ const Value t95128[] = {G.BLACK2_263, Value(0.16)}; invoke(t95127, NM(188), SITE(62286), t95128, uint32_t(2)); }); }), Value(0.6)}; invoke(t95125, NM(205), SITE(62287), t95126, uint32_t(3)); }); });
{ double q2_44213 = 0.0;
for (; (q2_44213 < f3_44209); (q2_44213 = (q2_44213 + 1.0))) {
{ double u_44214 = 0.0;
for (; (u_44214 < 3.0); (u_44214 = (u_44214 + 1.0))) {
(void)({ const Value t95131 = P14_44208; ({ const Value t95132[] = {Value((w_44207 * (0.12 + (u_44214 * 0.26)))), Value((0.5 + (q2_44213 * 2.8))), Value(3.2), Value(1.0), ({ Value t95135 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t95135, double(i32((num(({ const Value t95133 = T4_44202; ({ const Value t95134[] = {Value(5.0)}; invoke(t95133, NM(97), SITE(62288), t95134, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t95131, NM(204), SITE(62289), t95132, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t95136 = P14_44208; ({ const Value t95137[] = {Value((w_44207 * 0.4)), h4_44206, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t95136, NM(204), SITE(62290), t95137, uint32_t(5)); }); });
(void)({ const Value t95138 = P14_44208; ({ const Value t95139[] = {Value((w_44207 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t95138, NM(204), SITE(62291), t95139, uint32_t(5)); }); });
(void)({ const Value t95140 = P14_44208; ({ const Value t95141[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t95142 = T4_44202; ({ const Value t95143[] = {Value(6.0), Value(e_44205)}; invoke(t95142, NM(97), SITE(62292), t95143, uint32_t(2)); }); }))))), TX(70), Value((e_44205 + 1.0))}; invoke(t95140, NM(221), SITE(62293), t95141, uint32_t(5)); }); });
(void)({ const Value t95144 = P14_44208; ({ const Value t95145[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(70), Value((e_44205 + 3.0))}; invoke(t95144, NM(221), SITE(62294), t95145, uint32_t(5)); }); });
}
} }
return undefined;
}
// lakes 14066
Value w6581(const Call& c) { Globals& G = *now_; (void)c;     Value X_44619 = c[0]; Value z_44620 = c[1]; Value base9_44621 = c[2]; Value k_44622 = c[3]; Value sd_44623 = c[4]; Value w_44624 = c[5]; 
Value V3_44625 = get(G.LEVEL2_443, NM(1536), SITE(63047)); Value B8_44626 = ({ const Value t96424[] = {w_44624, X_44619}; call(G.far2_345, undefined, t96424, uint32_t(2)); }); Value q2_44627 = ({ const Value t96425[] = {sd_44623, add(Value(1440.0), k_44622), Value((num(X_44619) / ((num(z_44620) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t96425, uint32_t(3)); }); Value R3_44628 = ({ const Value t96426[] = {sd_44623, add(Value(1430.0), k_44622), Value((num(X_44619) / ((num(z_44620) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96426, uint32_t(3)); });
if (less(z_44620, Value(62.0), 0)) {
return Value(({ Value t96428 = add(V3_44625, Value(1.4)); Jmax(num(t96428), ({ double t96427 = (num(base9_44621) - 1.5); (t96427 + (0.4 * num(q2_44627))); })); }));
}
if (less(z_44620, Value(78.0), 0)) {
return (less(B8_44626, Value(90.0), 0) ? Value(({ Value t96430 = add(V3_44625, Value(1.2)); Jmax(num(t96430), ({ double t96429 = (num(base9_44621) - 2.6); (t96429 + (0.5 * num(q2_44627))); })); })) : ({ const Value t96431[] = {Value((num(base9_44621) - 2.4)), add(V3_44625, Value(0.9)), ({ const Value t96432[] = {B8_44626, Value(80.0), Value(160.0)}; call(G.ease_28, undefined, t96432, uint32_t(3)); })}; call(G.mix_26, undefined, t96431, uint32_t(3)); }));
}
Value up6_44629 = ({ Value t96438 = ({ Value t96437 = ({ Value t96436 = ({ const Value t96433[] = {Value((num(base9_44621) - 2.2)), add(V3_44625, Value(1.8)), ({ const Value t96434[] = {B8_44626, Value(80.0), Value(150.0)}; call(G.ease_28, undefined, t96434, uint32_t(3)); })}; call(G.mix_26, undefined, t96433, uint32_t(3)); }); add(t96436, Value(({ double t96435 = (1.0 - std::exp(((-Jmax(0.0, (num(z_44620) - Jmax(70.0, num(B8_44626))))) / 900.0))); (t96435 * (16.0 + (20.0 * num(R3_44628)))); }))); }); add(t96437, Value((1.4 * num(q2_44627)))); }); add(t96438, Value((less(z_44620, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t96439[] = {Value((num(V3_44625) - 3.0)), up6_44629, ({ const Value t96440[] = {Value((num(z_44620) - num(B8_44626))), Value(((-14.0) - (num(z_44620) * 0.06))), Value((6.0 + (num(z_44620) * 0.06)))}; call(G.ease_28, undefined, t96440, uint32_t(3)); })}; call(G.mix_26, undefined, t96439, uint32_t(3)); });
}
// share 14438
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_44894 = c.fn->held_()[0]; const Value K_44885 = c.fn->held_()[1];  Value X_44928 = c[0]; Value zz_44929 = c[1]; 
return Value(({ Value t97068 = ({ const Value t97065[] = {sd_44894, X_44928, zz_44929}; call(G.mesa_446, undefined, t97065, uint32_t(3)); }); (num(t97068) * num(({ const Value t97066 = get(K_44885, NM(90), SITE(63436)); ({ const Value t97067[] = {X_44928, Value(function(w6628, "", 1, {}, 2))}; invoke(t97066, NM(266), SITE(63437), t97067, uint32_t(2)); }); }))); }));
}
// species 14891
Value w6663(const Call& c) { (void)c;     Value r_45052 = c[0]; 
return (less(r_45052, Value(0.75), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// heap 15382
Value w6688(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45122 = c[0]; Value a2_45123 = c[1]; Value b_45124 = c[2]; Value n3_45125 = c[3]; Value cols_45126 = c[4]; Value t97373 = c[5]; if (t97373.undef()) t97373 = Value(0.16); Value s2_45127 = t97373; 
{ double e_45128 = 0.0;
for (; less(Value(e_45128), n3_45125, 0); (e_45128 = (e_45128 + 1.0))) {
(void)({ const Value t97375 = P14_45122; ({ const Value t97376[] = {add(a2_45123, Value((num(({ const Value t97377[] = {Value(e_45128), n3_45125}; call(G.hash_29, undefined, t97377, uint32_t(2)); })) * num(b_45124)))), Value((0.35 + (0.35 * num(({ const Value t97378[] = {Value(e_45128), n3_45125, Value(2.0)}; call(G.hash_29, undefined, t97378, uint32_t(3)); }))))), s2_45127, element(cols_45126, ({ double t97379 = e_45128; Jmod(t97379, num(lengthOf(cols_45126, SITE(63656)))); })), Value(false)}; invoke(t97375, NM(207), SITE(63657), t97376, uint32_t(5)); }); });
} }
return undefined;
}
// signpost 15662
Value w6709(const Call& c) { Globals& G = *now_; (void)c;     Value K_45267 = c[0]; Value q2_45268 = c[1]; Value T4_45269 = c[2]; 
Value P14_45270 = f89(K_45267, T4_45269, undefined);
(void)({ const Value t97798 = P14_45270; ({ const Value t97799[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t97798, NM(205), SITE(63925), t97799, uint32_t(3)); }); });
for (Walk t97800(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t97800.next();) { const Value t97801 = listOf(t97800.now()); Value b_45271 = element(t97801, 0.0); Value d_45272 = element(t97801, 1.0);
(void)({ const Value t97802 = P14_45270; ({ const Value t97803[] = {(less(d_45272, Value(0.0), 1) ? listed({listed({Value(0.1), b_45271}), listed({Value(1.4), b_45271}), listed({Value(1.7), add(b_45271, Value(0.16))}), listed({Value(1.4), add(b_45271, Value(0.32))}), listed({Value(0.1), add(b_45271, Value(0.32))})}) : listed({listed({Value((-0.1)), b_45271}), listed({Value((-1.4)), b_45271}), listed({Value((-1.7)), add(b_45271, Value(0.16))}), listed({Value((-1.4)), add(b_45271, Value(0.32))}), listed({Value((-0.1)), add(b_45271, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t97802, NM(203), SITE(63926), t97803, uint32_t(2)); }); });
}
if (truthy(({ const Value t97804[] = {K_45267}; call(G.out_496, undefined, t97804, uint32_t(1)); }))) {
{
(void)({ const Value t97805[] = {K_45267, q2_45268, Value(1.9), made(SHAPE(1172), {TX(60), Value((-1.0)), Value(2.0), TX(6111), TX(362)})}; call(G.one2_498, undefined, t97805, uint32_t(4)); });
(void)({ const Value t97806[] = {K_45267, q2_45268, Value(2.8), made(SHAPE(1173), {TX(602), Value((-1.0)), TX(48), TX(6069)}), Value(1.0)}; call(G.one2_498, undefined, t97806, uint32_t(5)); });
}
}
return undefined;
}
// boars 16093
Value w6745(const Call& c) { (void)c;     Value K_45522 = c[0]; Value q2_45523 = c[1]; Value T4_45524 = c[2]; 
(void)({ const Value t98581 = K_45522; ({ const Value t98582[] = {q2_45523, TX(1679), made(SHAPE(1108), {Value((4.0 + double(i32((num(({ const Value t98583 = T4_45524; ({ const Value t98584[] = {Value(1.0)}; invoke(t98583, NM(97), SITE(64426), t98584, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(614)}), listed({TX(6139)}), listed({TX(6140)})})})}; invoke(t98581, NM(1419), SITE(64427), t98582, uint32_t(3)); }); });
return undefined;
}
// function 16144
Value w6751(const Call& c) { Globals& G = *now_; (void)c;   const Value g_45548 = c.fn->held_()[0]; const Value late_45545 = c.fn->held_()[1]; const Value b_45547 = c.fn->held_()[2]; const double on13_45544 = num(c.fn->held_()[3]);  Value v_45549 = c[0]; Value q2_45550 = c[1]; 
return ({ const Value t98648[] = {({ const Value t98649[] = {v_45549, element(g_45548, q2_45550), Value((0.6 * num(late_45545)))}; call(G.mix_26, undefined, t98649, uint32_t(3)); }), element(b_45547, q2_45550), Value(on13_45544)}; call(G.mix_26, undefined, t98648, uint32_t(3)); });
}
// function 16537
Value w6768(const Call& c) { (void)c;     Value p_45607 = c[0]; 
return add(({ const Value t98721 = ({ const Value t98719 = Value((std::floor((num(p_45607) * 100.0)) / 100.0)); ({ const Value t98720[] = {Value(2.0)}; invoke(t98719, NM(145), SITE(64473), t98720, uint32_t(1)); }); }); ({ const Value t98722[] = {TX(2624), TX(25)}; invoke(t98721, NM(1497), SITE(64474), t98722, uint32_t(2)); }); }), TX(36));
}
// see 18483
Value w6834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45798 = c[0]; Value lane3_45799 = c[1]; 
Value T4_45800 = get(self, NM(798), SITE(64819)); Value q2_45801 = ({ Obj* t99176 = object(2); copyInto(t99176, G.DARK2_602); copyInto(t99176, get(get(self, NM(1121), SITE(64820)), NM(179), SITE(64821))); Value{t99176}; }); bool day17_45802 = !truthy(get(T4_45800, NM(2508), SITE(64822))); Value used_45803 = (truthy(lane3_45799) ? Value(1.0) : ({ const Value t99177[] = {Value(std::exp(((30.0 - num(get(T4_45800, NM(1748), SITE(64823)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t99177, uint32_t(3)); })); double p_45804 = (num((less(get(o_45798, NM(85), SITE(64825)), Value(0.0), 1) ? Value(0.95) : get(q2_45801, NM(2511), SITE(64824)))) * num(used_45803));
(void)({ const double t99178 = 0.0; set(o_45798, NM(2510), Value(t99178), SITE(64826)); t99178; });
if (less(({ const Value t99179 = self; invoke(t99179, NM(1274), SITE(64827), nullptr, uint32_t(0)); }), Value(p_45804), 1)) {
return undefined;
}
Value r_45805 = ({ const Value t99180 = self; invoke(t99180, NM(1274), SITE(64828), nullptr, uint32_t(0)); });
bool f3_45806 = less(r_45805, (day17_45802 ? Value(0.4) : get(q2_45801, NM(543), SITE(64829))), 0);
if (truthy(({ const bool t99186 = (less(r_45805, Value((1.0 - num((day17_45802 ? Value(0.8) : get(q2_45801, NM(2497), SITE(64830)))))), 1) && ({ Value t99181 = get(T4_45800, NM(94), SITE(64831)); less(t99181, get(self, NM(474), SITE(64832)), 1); })); !t99186 ? Value(t99186) : ({ const Value t99182 = self; ({ const Value t99183[] = {o_45798, ({ const Value t99184[] = {get(q2_45801, NM(2501), SITE(64833)), ({ const Value t99185 = self; invoke(t99185, NM(1274), SITE(64834), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99184, uint32_t(2)); }), (day17_45802 ? TX(6159) : TX(1400))}; invoke(t99182, NM(2497), SITE(64835), t99183, uint32_t(3)); }); }); }))) {
{
(void)({ const double t99187 = 1.0; set(o_45798, NM(2510), Value(t99187), SITE(64836)); t99187; });
(void)({ const Value t99190 = ({ Value t99189 = add(get(T4_45800, NM(94), SITE(64837)), Value(0.6)); add(t99189, Value((1.6 * num(({ const Value t99188 = self; invoke(t99188, NM(1274), SITE(64838), nullptr, uint32_t(0)); }))))); }); set(self, NM(474), t99190, SITE(64839)); t99190; });
}
} else {
(void)(f3_45806 = true);
}
if (f3_45806) {
(void)({ const double t99192 = (0.9 + (0.6 * num(({ const Value t99191 = self; invoke(t99191, NM(1274), SITE(64840), nullptr, uint32_t(0)); })))); set(o_45798, NM(180), Value(t99192), SITE(64841)); t99192; });
}
return undefined;
}
// flash 18514
Value w6839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_45817 = get(self, NM(798), SITE(64885)); Value s2_45818 = get(T4_45817, NM(81), SITE(64886));
(void)({ const double t99225 = Jmin(6.0, num(add(get(self, NM(2051), SITE(64887)), Value(1.0)))); set(self, NM(2051), Value(t99225), SITE(64888)); t99225; });
if (less(get(self, NM(2051), SITE(64889)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t99226 = self; ({ const Value t99227[] = {Value(true)}; invoke(t99226, NM(492), SITE(64890), t99227, uint32_t(1)); }); });
double n3_45819 = 0.0;
for (Walk t99228(get(T4_45817, NM(156), SITE(64891))); t99228.next();) { Value o_45820 = t99228.now();
{
double d_45821 = (num(get(o_45820, NM(81), SITE(64892))) - num(s2_45818));
if (truthy(({ const Value t99234 = ({ const Value t99232 = ({ const Value t99229 = get(o_45820, NM(497), SITE(64893)); truthy(t99229) ? t99229 : get(o_45820, NM(547), SITE(64894)); }); truthy(t99232) ? t99232 : ({ const Value t99230 = G.SILENT_594; ({ const Value t99231[] = {get(o_45820, NM(107), SITE(64895))}; invoke(t99230, NM(10), SITE(64896), t99231, uint32_t(1)); }); }); }); truthy(t99234) ? t99234 : Value(!truthy((less(get(o_45820, NM(85), SITE(64898)), Value(0.0), 0) ? Value(((d_45821 > 12.0) && (d_45821 < 150.0))) : ({ const Value t99233 = get(o_45820, NM(499), SITE(64897)); !truthy(t99233) ? t99233 : Value((std::fabs(d_45821) < 25.0)); })))); }))) {
continue;
}
if (((n3_45819 < 2.0) && ({ Value t99237 = ({ const Value t99235 = self; invoke(t99235, NM(1274), SITE(64899), nullptr, uint32_t(0)); }); less(t99237, ({ const Value t99236 = get(get(get(self, NM(1121), SITE(64900)), NM(1790), SITE(64901)), NM(804), SITE(64902)); !t99236.none() ? t99236 : Value(0.22); }), 0); }))) {
{
(n3_45819 = (n3_45819 + 1.0));
(void)({ const Value t99238 = get(self, NM(1837), SITE(64903)); ({ const Value t99239[] = {made(SHAPE(1188), {o_45820, Value((0.4 + (0.7 * num(({ const Value t99240 = self; invoke(t99240, NM(1274), SITE(64904), nullptr, uint32_t(0)); }))))), Value(function(w6840, "do", 1, {}, 2))})}; invoke(t99238, NM(5), SITE(64905), t99239, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// calm2 19359
Value f6924(Value o_46200, double u_46190, double dv2_46187) { 
(void)({ const double t100254 = Jmax(num(get(o_46200, NM(565), SITE(66000))), (u_46190 + dv2_46187)); set(o_46200, NM(565), Value(t100254), SITE(66001)); t100254; });
return undefined;
}
Value w6924(const Call& c) { (void)c; const double u_46190 = num(c.fn->held_()[0]); const double dv2_46187 = num(c.fn->held_()[1]); return Value(f6924(c[0], u_46190, dv2_46187)); }
// road 19935
Value w6982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46484 = c[0]; Value v_46485 = c[1]; Value N8_46486 = c[2]; 
Value T4_46487 = get(self, NM(798), SITE(66627)); Value q2_46488 = get(T4_46487, NM(442), SITE(66628)); Value p_46489 = ((({ Value t100907 = get(T4_46487, NM(94), SITE(66630)); (num(t100907) - num(({ const Value t100906 = get(self, NM(6), SITE(66631)); !t100906.none() ? t100906 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(524), SITE(66629)) : null);
(void)({ const Value t100908 = get(T4_46487, NM(94), SITE(66632)); set(self, NM(6), t100908, SITE(66633)); t100908; });
(void)({ const Value t100909 = q2_46488; set(self, NM(524), t100909, SITE(66634)); t100909; });
if (truthy(({ const Value t100913 = ({ const Value t100911 = p_46489; !truthy(t100911) ? t100911 : Value((std::fabs(({ Value t100910 = get(q2_46488, NM(86), SITE(66635)); (num(t100910) - num(get(p_46489, NM(86), SITE(66636)))); })) > 0.000001)); }); !truthy(t100913) ? t100913 : Value((std::fabs(({ Value t100912 = get(q2_46488, NM(86), SITE(66637)); (num(t100912) - num(get(p_46489, NM(86), SITE(66638)))); })) < 0.9)); }))) {
{
double d2_46492 = ({ Value t100914 = get(q2_46488, NM(86), SITE(66639)); (num(t100914) - num(get(p_46489, NM(86), SITE(66640)))); });
if ((d2_46492 < 0.0)) {
{
Value f3_46493 = ({ const Value t100915[] = {Value((({ Value t100916 = get(T4_46487, NM(892), SITE(66641)); (num(t100916) - num(get(p_46489, NM(86), SITE(66642)))); }) + 1.0))}; call(G.clamp_25, undefined, t100915, uint32_t(1)); });
(void)({ const Value t100917 = T4_46487; const Value t100919 = get(t100917, NM(892), SITE(66643)); const Value t100920 = add(t100919, Value((d2_46492 * num(f3_46493)))); set(t100917, NM(892), t100920, SITE(66644)); t100920; });
}
} else {
if ((equal(get(self, NM(107), SITE(66645)), Value(0.0)) && !truthy(get(self, NM(356), SITE(66646))))) {
{
(void)({ const Value t100921 = null; set(self, NM(107), t100921, SITE(66647)); t100921; });
(void)({ const double t100922 = Jround((num(get(p_46489, NM(86), SITE(66648))) - 0.01)); set(self, NM(156), Value(t100922), SITE(66649)); t100922; });
}
}
}
}
}
if (!equal(N8_46486, get(self, NM(86), SITE(66650)))) {
{
if (((equal(get(self, NM(107), SITE(66651)), null) && ({ Value t100923 = get(self, NM(156), SITE(66652)); less(t100923, Value((num(N8_46486) - 1.0)), 1); })) && less(N8_46486, get(self, NM(86), SITE(66653)), 0))) {
(void)({ const double t100924 = (num(N8_46486) - 1.0); set(self, NM(156), Value(t100924), SITE(66654)); t100924; });
}
(void)({ const Value t100925 = N8_46486; set(self, NM(86), t100925, SITE(66655)); t100925; });
}
}
if ((equal(get(self, NM(107), SITE(66656)), null) && ({ Value t100926 = get(self, NM(156), SITE(66657)); less(t100926, Value((num(get(q2_46488, NM(86), SITE(66658))) - 0.5)), 1); }))) {
(void)({ const double t100927 = Jmax(0.0, (std::floor(num(add(get(q2_46488, NM(86), SITE(66659)), Value(0.02)))) - 1.0)); set(self, NM(156), Value(t100927), SITE(66660)); t100927; });
}
if (!equal(get(self, NM(107), SITE(66661)), null)) {
{
(void)({ const double t100931 = ({ Value t100930 = get(self, NM(107), SITE(66662)); Jmin(num(t100930), (num(({ const Value t100928 = self; ({ const Value t100929[] = {s2_46484, v_46485}; invoke(t100928, NM(1662), SITE(66663), t100929, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(107), Value(t100931), SITE(66664)); t100931; });
}
}
Value over18_46490 = get(self, NM(2572), SITE(66665)); Value d_46491 = (truthy(over18_46490) ? ({ const Value t100932 = self; ({ const Value t100933[] = {s2_46484, ({ const Value t100934 = self; ({ const Value t100935[] = {v_46485, Value(1.8)}; invoke(t100934, NM(371), SITE(66666), t100935, uint32_t(2)); }); })}; invoke(t100932, NM(480), SITE(66667), t100933, uint32_t(2)); }); }) : null);
(void)({ const Value t100936 = d_46491; set(self, NM(545), t100936, SITE(66668)); t100936; });
if (truthy(get(self, NM(356), SITE(66669)))) {
{
if ((equal(d_46491, null) || less(d_46491, ({ const Value t100937 = self; ({ const Value t100938[] = {v_46485}; invoke(t100937, NM(371), SITE(66670), t100938, uint32_t(1)); }); }), 1))) {
(void)({ const bool t100939 = false; set(self, NM(356), Value(t100939), SITE(66671)); t100939; });
} else {
if (equal(get(self, NM(107), SITE(66672)), null)) {
(void)({ const double t100940 = 0.0; set(self, NM(107), Value(t100940), SITE(66673)); t100940; });
}
}
}
} else {
if ((!equal(d_46491, null) && less(d_46491, ({ const Value t100941 = self; ({ const Value t100942[] = {v_46485}; invoke(t100941, NM(371), SITE(66674), t100942, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t100943 = get(T4_46487, NM(892), SITE(66675)); less(t100943, Value((num(get(q2_46488, NM(86), SITE(66676))) - 0.5)), 1); }) && less(d_46491, Value(Jmax(3.0, (num(v_46485) * 0.3))), 0))) {
{
(void)({ const bool t100944 = true; set(self, NM(356), Value(t100944), SITE(66677)); t100944; });
(void)({ const double t100946 = Jround(Jmax(0.0, ({ Value t100945 = get(T4_46487, NM(892), SITE(66678)); (num(t100945) - num(get(q2_46488, NM(86), SITE(66679)))); }))); set(self, NM(107), Value(t100946), SITE(66680)); t100946; });
}
} else {
if (!equal(get(self, NM(107), SITE(66681)), null)) {
{
(void)({ const Value t100947 = null; set(self, NM(107), t100947, SITE(66682)); t100947; });
(void)({ const double t100949 = Jmax(0.0, (Jmin(num(N8_46486), num(({ const Value t100948[] = {q2_46488, Value(1.0)}; call(G.lanesOf_44, undefined, t100948, uint32_t(2)); }))) - 1.0)); set(self, NM(156), Value(t100949), SITE(66683)); t100949; });
}
}
}
}
}
}
return undefined;
}
// ask 20702
Value w7037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_46860 = c[0]; 
Value H5_46861 = get(self, NM(522), SITE(67949));
if (truthy(get(H5_46861, NM(171), SITE(67950)))) {
{
return ({ const Value t102103 = H5_46861; ({ const Value t102104[] = {side7_46860}; invoke(t102103, NM(492), SITE(67951), t102104, uint32_t(1)); }); });
}
}
if (less(side7_46860, Value(0.0), 0)) {
{
Value N8_46862 = get(self, NM(1364), SITE(67952)); Value out7_46863 = ({ const Value t102106 = ({ const Value t102105 = get(self, NM(37), SITE(67953)); truthy(t102105) ? t102105 : Value(less(get(self, NM(886), SITE(67954)), Value(0.0), 1)); }); truthy(t102106) ? t102106 : Value(less(get(self, NM(892), SITE(67955)), Value(0.5), 1)); }); Value busy3_46864 = ({ const bool t102109 = less(N8_46862, Value(2.0), 0); !t102109 ? Value(t102109) : ({ const Value t102107 = get(self, NM(156), SITE(67956)); ({ const Value t102108[] = {Value(function(w7038, "", 1, {self}, 2))}; invoke(t102107, NM(8), SITE(67957), t102108, uint32_t(1)); }); }); });
if (truthy((less(N8_46862, Value(2.0), 0) ? ({ const Value t102110 = out7_46863; truthy(t102110) ? t102110 : Value(!truthy(busy3_46864)); }) : out7_46863))) {
{
(void)({ const Value t102111 = N8_46862; set(H5_46861, NM(86), t102111, SITE(67958)); t102111; });
(void)({ const double t102114 = (less(N8_46862, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t102113 = (num(N8_46862) - 1.0); Jmin(t102113, Jround(({ Value t102112 = get(self, NM(892), SITE(67959)); Jmax(num(t102112), num(get(self, NM(1432), SITE(67960)))); }))); }))); set(H5_46861, NM(493), Value(t102114), SITE(67961)); t102114; });
Value ok2_46866 = ({ const Value t102115 = H5_46861; ({ const Value t102116[] = {Value((-1.0))}; invoke(t102115, NM(492), SITE(67962), t102116, uint32_t(1)); }); });
if (truthy(ok2_46866)) {
{
(void)({ const bool t102118 = ({ const bool t102117 = true; set(H5_46861, NM(171), Value(t102117), SITE(67963)); t102117; }); set(self, NM(1661), Value(t102118), SITE(67964)); t102118; });
(void)({ const bool t102119 = false; set(self, NM(37), Value(t102119), SITE(67965)); t102119; });
(void)({ const double t102120 = 0.0; set(self, NM(886), Value(t102120), SITE(67966)); t102120; });
return Value(true);
}
}
if (less(N8_46862, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1364), SITE(67967)), Value(1.0), 1)) {
(void)({ const bool t102121 = less(side7_46860, Value(0.0), 0); set(self, NM(37), Value(t102121), SITE(67968)); t102121; });
} else {
{
(void)({ const bool t102122 = false; set(self, NM(37), Value(t102122), SITE(67969)); t102122; });
(void)({ const double t102123 = (less(side7_46860, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(886), Value(t102123), SITE(67970)); t102123; });
(void)({ const double t102124 = (less(side7_46860, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(882), Value(t102124), SITE(67971)); t102124; });
}
}
return Value(true);
}
// monkeyWalk 25319
Value w7227(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47493 = c[0]; Value x_47494 = c[1]; Value y_47495 = c[2]; Value m3_47496 = c[3]; Value o_47497 = c[4]; 
return f649(c2_47493, x_47494, y_47495, m3_47496, o_47497, get(G.KINDS3_758, NM(2609), SITE(69296)), 1.0);
}
// function 25782
Value w7263(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_47616 = c.fn->held_()[0]; const Value n3_47615 = c.fn->held_()[1]; const double m3_47617 = num(c.fn->held_()[2]);  Value q2_47632 = c[0]; Value i_47633 = c[1]; 
return ({ const Value t103843 = q2_47632; !truthy(t103843) ? t103843 : Value(!truthy(({ const Value t103841 = self; ({ const Value t103842[] = {Value(f7259(i_47633, n3_47615, m3_47617)), side7_47616}; invoke(t103841, NM(356), SITE(69478), t103842, uint32_t(2)); }); }))); });
}
// lat 25936
Value w7292(const Call& c) { Globals& G = *now_; (void)c;     Value d_47763 = c[0]; Value u_47764 = c[1]; 
return Value(({ double t104142 = ({ Value t104138 = ({ const Value t104136[] = {d_47763}; call(G.slip_528, undefined, t104136, uint32_t(1)); }); (num(t104138) * num(({ const Value t104137[] = {u_47764, get(G.STOP_527, NM(820), SITE(69674))}; call(G.min5_811, undefined, t104137, uint32_t(2)); }))); }); (t104142 + ({ Value t104141 = ({ const Value t104139[] = {Value(0.0), Value((num(u_47764) - num(get(G.STOP_527, NM(820), SITE(69675)))))}; call(G.max5_812, undefined, t104139, uint32_t(2)); }); (num(t104141) * num(({ const Value t104140[] = {d_47763}; call(G.beside_819, undefined, t104140, uint32_t(1)); }))); })); }));
}
// function 26219
Value w7329(const Call& c) { (void)c;     Value a2_47867 = c[0]; 
return get(a2_47867, NM(945), SITE(69836));
}
// function 31901
static Sleeper g7493(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48416 = c[0]; 
Value a2_48417 = ({ const Value t106562 = S37_48416; ({ const Value t106563[] = {TX(665), ({ const Value t106564 = S37_48416; ({ const Value t106565[] = {TX(35), TX(32)}; invoke(t106564, NM(887), SITE(71744), t106565, uint32_t(2)); }); })}; invoke(t106562, NM(888), SITE(71745), t106563, uint32_t(2)); }); });
if (truthy(({ const Value t106566 = S37_48416; ({ const Value t106567[] = {Value(0.5)}; invoke(t106566, NM(571), SITE(71746), t106567, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106568 = a2_48417; ({ const Value t106569[] = {get(S37_48416, NM(0), SITE(71747))}; invoke(t106568, NM(886), SITE(71748), t106569, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t106570[] = {S37_48416, a2_48417, ({ const Value t106571 = S37_48416; ({ const Value t106572[] = {Value(3.0), Value(9.0)}; invoke(t106571, NM(86), SITE(71749), t106572, uint32_t(2)); }); })}; call(G.idle_5369, undefined, t106570, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t106573 = a2_48417; ({ const Value t106574[] = {Value((equal(get(a2_48417, NM(127), SITE(71750)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106573, NM(892), SITE(71751), t106574, uint32_t(1)); }); })});
co_return undefined;
}
Value w7493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32320
static Sleeper g7523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48518 = c[0]; 
Value m3_48519 = ({ const Value t107369 = S37_48518; ({ const Value t107370[] = {({ const Value t107371 = S37_48518; ({ const Value t107372[] = {TX(867), TX(653), TX(16), TX(652)}; invoke(t107371, NM(887), SITE(72329), t107372, uint32_t(4)); }); }), TX(668)}; invoke(t107369, NM(888), SITE(72330), t107370, uint32_t(2)); }); }); Value a2_48520 = ({ const Value t107373 = S37_48518; ({ const Value t107374[] = {({ const Value t107375 = S37_48518; ({ const Value t107376[] = {TX(925), TX(702)}; invoke(t107375, NM(887), SITE(72331), t107376, uint32_t(2)); }); }), TX(668)}; invoke(t107373, NM(888), SITE(72332), t107374, uint32_t(2)); }); });
(void)({ const Value t107377 = TX(529); set(a2_48520, NM(10), t107377, SITE(72333)); t107377; });
(void)({ const Value t107380 = ({ const Value t107378 = S37_48518; ({ const Value t107379[] = {TX(333), TX(933), TX(934), TX(935)}; invoke(t107378, NM(887), SITE(72334), t107379, uint32_t(4)); }); }); set(a2_48520, NM(121), t107380, SITE(72335)); t107380; });
(void)(co_await Each{({ const Value t107381 = S37_48518; ({ const Value t107382[] = {({ const Value t107383 = m3_48519; ({ const Value t107384[] = {add(get(S37_48518, NM(0), SITE(72336)), Value(0.8)), get(S37_48518, NM(74), SITE(72337))}; invoke(t107383, NM(886), SITE(72338), t107384, uint32_t(2)); }); }), ({ const Value t107385 = a2_48520; ({ const Value t107386[] = {get(S37_48518, NM(0), SITE(72339)), get(S37_48518, NM(74), SITE(72340))}; invoke(t107385, NM(886), SITE(72341), t107386, uint32_t(2)); }); })}; invoke(t107381, NM(232), SITE(72342), t107382, uint32_t(2)); }); })});
(void)({ const Value t107387 = TX(46); set(m3_48519, NM(84), t107387, SITE(72343)); t107387; });
(void)({ const Value t107388 = TX(46); set(m3_48519, NM(10), t107388, SITE(72344)); t107388; });
(void)(co_await Each{({ const Value t107389 = a2_48520; ({ const Value t107390[] = {TX(936), ({ const Value t107391 = S37_48518; ({ const Value t107392[] = {Value(8.0), Value(16.0)}; invoke(t107391, NM(86), SITE(72345), t107392, uint32_t(2)); }); })}; invoke(t107389, NM(890), SITE(72346), t107390, uint32_t(2)); }); })});
if (truthy(({ const Value t107393 = S37_48518; ({ const Value t107394[] = {Value(0.4)}; invoke(t107393, NM(571), SITE(72347), t107394, uint32_t(1)); }); }))) {
{
(void)({ const Value t107395 = ({ 0.0; undefined; }); set(a2_48520, NM(10), t107395, SITE(72348)); t107395; });
Value b_48521 = ({ const Value t107396 = S37_48518; ({ const Value t107397[] = {TX(976), add(get(a2_48520, NM(0), SITE(72349)), Value(0.3)), get(S37_48518, NM(74), SITE(72350)), Value(100.0), made(SHAPE(184), {Value(0.12)})}; invoke(t107396, NM(901), SITE(72351), t107397, uint32_t(5)); }); });
(void)({ b_48521; undefined; });
(void)({ const Value t107398 = S37_48518; ({ const Value t107399[] = {TX(1205), Value((-18.0)), a2_48520}; invoke(t107398, NM(870), SITE(72352), t107399, uint32_t(3)); }); });
(void)({ const Value t107400 = TX(1098); set(a2_48520, NM(84), t107400, SITE(72353)); t107400; });
(void)({ const Value t107401 = TX(48); set(m3_48519, NM(84), t107401, SITE(72354)); t107401; });
(void)({ const Value t107402 = ({ 0.0; undefined; }); set(m3_48519, NM(10), t107402, SITE(72355)); t107402; });
(void)({ const Value t107403 = m3_48519; ({ const Value t107404[] = {a2_48520}; invoke(t107403, NM(351), SITE(72356), t107404, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107405 = m3_48519; ({ const Value t107406[] = {TX(773), Value(3.0)}; invoke(t107405, NM(890), SITE(72357), t107406, uint32_t(2)); }); })});
Value d_48522 = ({ const Value t107412 = ({ const Value t107407 = S37_48518; ({ const Value t107408[] = {Value(0.4)}; invoke(t107407, NM(571), SITE(72358), t107408, uint32_t(1)); }); }); !truthy(t107412) ? t107412 : ({ const Value t107409 = S37_48518; ({ const Value t107410[] = {({ const Value t107411[] = {S37_48518}; call(G.breed_941, undefined, t107411, uint32_t(1)); }), null, made(SHAPE(185), {Value((num(element(get(S37_48518, NM(288), SITE(72359)), 0.0)) - 1.0)), get(S37_48518, NM(74), SITE(72360))})}; invoke(t107409, NM(889), SITE(72361), t107410, uint32_t(3)); }); }); });
if (truthy(d_48522)) {
{
(void)(co_await Each{({ const Value t107413 = d_48522; ({ const Value t107414[] = {add(get(S37_48518, NM(0), SITE(72362)), Value(0.1)), get(S37_48518, NM(74), SITE(72363)), made(SHAPE(169), {Value(2.0)})}; invoke(t107413, NM(886), SITE(72364), t107414, uint32_t(3)); }); })});
(void)({ const double t107415 = 1.0; set(d_48522, NM(727), Value(t107415), SITE(72365)); t107415; });
(void)(co_await Each{({ const Value t107416 = S37_48518; ({ const Value t107417[] = {Value(3.0)}; invoke(t107416, NM(822), SITE(72366), t107417, uint32_t(1)); }); })});
(void)({ const double t107418 = 0.0; set(d_48522, NM(727), Value(t107418), SITE(72367)); t107418; });
(void)({ const Value t107419 = S37_48518; ({ const Value t107420[] = {({ const Value t107421 = Value(function(w7524, "", 0, {d_48522, S37_48518}, 0)); call(t107421, undefined, nullptr, uint32_t(0)); })}; invoke(t107419, NM(283), SITE(72368), t107420, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107422 = m3_48519; ({ const Value t107423[] = {TX(1097), Value(2.5)}; invoke(t107422, NM(890), SITE(72369), t107423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107424 = m3_48519; ({ const Value t107425[] = {Value(9.0)}; invoke(t107424, NM(331), SITE(72370), t107425, uint32_t(1)); }); })});
(void)({ const Value t107426 = TX(772); set(a2_48520, NM(84), t107426, SITE(72371)); t107426; });
(void)({ const Value t107427 = TX(529); set(m3_48519, NM(10), t107427, SITE(72372)); t107427; });
(void)(co_await Each{({ const Value t107428 = m3_48519; ({ const Value t107429[] = {add(get(a2_48520, NM(0), SITE(72373)), Value(0.8)), get(S37_48518, NM(74), SITE(72374))}; invoke(t107428, NM(886), SITE(72375), t107429, uint32_t(2)); }); })});
(void)({ const Value t107430 = ({ 0.0; undefined; }); set(m3_48519, NM(10), t107430, SITE(72376)); t107430; });
(void)({ const Value t107431 = TX(529); set(a2_48520, NM(10), t107431, SITE(72377)); t107431; });
(void)(co_await Each{({ const Value t107432 = a2_48520; ({ const Value t107433[] = {TX(936), Value(6.0)}; invoke(t107432, NM(890), SITE(72378), t107433, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107434 = S37_48518; ({ const Value t107435[] = {({ const Value t107436 = m3_48519; invoke(t107436, NM(892), SITE(72379), nullptr, uint32_t(0)); }), ({ const Value t107437 = a2_48520; invoke(t107437, NM(892), SITE(72380), nullptr, uint32_t(0)); })}; invoke(t107434, NM(232), SITE(72381), t107435, uint32_t(2)); }); })});
co_return undefined;
}
Value w7523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34537
Value w7733(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_49166 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_49168 = c.fn->held_()[2];  const Value t110119 = listOf(c[0]); Value zb_49189 = element(t110119, 0.0); Value a3_49190 = element(t110119, 1.0); Value b_49191 = element(t110119, 2.0); 
return Value((less(({ const Value t110120[] = {Value((num(zb_49189) - num(z0_49167->v)))}; call(G.abs7_975, undefined, t110120, uint32_t(1)); }), Value(0.85), 0) && (less(x02_49166->v, a3_49190, 2) ? (({ Value t110121 = x02_49166->v; less(t110121, Value((num(a3_49190) - 1.0)), 1); }) && less(x12_49168, a3_49190, 1)) : (({ Value t110122 = x02_49166->v; less(t110122, add(b_49191, Value(1.0)), 0); }) && less(x12_49168, b_49191, 0)))));
}
// poly 34672
Value w7762(const Call& c) { (void)c;   const Value c2_49254 = c.fn->held_()[0]; const Value X_49256 = c.fn->held_()[1]; const Value Y_49257 = c.fn->held_()[2]; const Value line8_49253 = c.fn->held_()[3]; const Value x_49250 = c.fn->held_()[4]; const Value m3_49252 = c.fn->held_()[5]; const Value d_49255 = c.fn->held_()[6]; const Value y_49251 = c.fn->held_()[7];  Value p_49266 = c[0]; Value col_49267 = c[1]; Value t110266 = c[2]; if (t110266.undef()) t110266 = Value(true); Value ink_49268 = t110266; 
(void)({ const Value t110267 = c2_49254; invoke(t110267, NM(132), SITE(74700), nullptr, uint32_t(0)); });
(void)({ const Value t110268 = p_49266; ({ const Value t110269[] = {Value(function(w7763, "", 2, {c2_49254, X_49256, Y_49257, x_49250, m3_49252, d_49255, y_49251}, 2))}; invoke(t110268, NM(12), SITE(74701), t110269, uint32_t(1)); }); });
(void)({ const Value t110270 = c2_49254; invoke(t110270, NM(137), SITE(74702), nullptr, uint32_t(0)); });
if (truthy(col_49267)) {
{
(void)({ const Value t110271 = col_49267; set(c2_49254, NM(49), t110271, SITE(74703)); t110271; });
(void)({ const Value t110272 = c2_49254; invoke(t110272, NM(134), SITE(74704), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_49268)) {
{
(void)({ const Value t110273 = line8_49253; set(c2_49254, NM(131), t110273, SITE(74705)); t110273; });
(void)({ const double t110274 = 0.8; set(c2_49254, NM(135), Value(t110274), SITE(74706)); t110274; });
(void)({ const Value t110275 = c2_49254; invoke(t110275, NM(136), SITE(74707), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// balls 34874
Value w7801(const Call& c) { Globals& G = *now_; (void)c;     Value K_49559 = c[0]; Value a2_49560 = c[1]; Value x_49561 = c[2]; Value y_49562 = c[3]; Value m3_49563 = c[4]; Value t_49564 = c[5]; 
Value P14_49565 = ({ const Value t110605[] = {K_49559, a2_49560, x_49561, y_49562, m3_49563}; call(G.pen2_997, undefined, t110605, uint32_t(5)); });
{ double i_49566 = 0.0;
for (; (i_49566 < 9.0); (i_49566 = (i_49566 + 1.0))) {
(void)({ const Value t110607 = P14_49565; ({ const Value t110608[] = {Value(({ double t110611 = (Jmod((i_49566 * 0.37), 1.0) - 0.5); (t110611 + (({ Value t110610 = ({ const Value t110609[] = {Value((num(get(a2_49560, NM(93), SITE(74846))) / 2.0))}; call(G.clamp5_979, undefined, t110609, uint32_t(1)); }); (num(t110610) * (i_49566 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t110613 = ({ const Value t110612[] = {Value(0.0), Value((0.5 - num(get(a2_49560, NM(93), SITE(74847)))))}; call(G.max8_974, undefined, t110612, uint32_t(2)); }); (num(t110613) * i_49566); }) * 0.1))), Value(0.05), ({ const Value t110614[] = {({ Value t110615 = listed({TX(388), TX(412), TX(421)}); element(t110615, Jmod(i_49566, 3.0)); })}; call(t_49564, undefined, t110614, uint32_t(1)); }), Value(false)}; invoke(t110607, NM(207), SITE(74848), t110608, uint32_t(5)); }); });
} }
return undefined;
}
// cart 34971
Value w7814(const Call& c) { Globals& G = *now_; (void)c;     Value K_49666 = c[0]; Value a2_49667 = c[1]; Value x_49668 = c[2]; Value y_49669 = c[3]; Value m3_49670 = c[4]; Value t_49671 = c[5]; Value line8_49672 = c[6]; 
Value P14_49673 = ({ const Value t110779[] = {K_49666, a2_49667, x_49668, y_49669, m3_49670, line8_49672}; call(G.pen2_997, undefined, t110779, uint32_t(6)); }); Value q2_49674 = ({ const Value t110780[] = {({ const Value t110781 = get(a2_49667, NM(121), SITE(74927)); truthy(t110781) ? t110781 : TX(819); })}; call(t_49671, undefined, t110780, uint32_t(1)); });
(void)({ const Value t110782[] = {P14_49673, t_49671, Value((-0.6)), Value(0.24)}; call(G.wheel2_998, undefined, t110782, uint32_t(4)); });
(void)({ const Value t110783[] = {P14_49673, t_49671, Value(0.6), Value(0.24)}; call(G.wheel2_998, undefined, t110783, uint32_t(4)); });
(void)({ const Value t110784 = P14_49673; ({ const Value t110785[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t110786[] = {TX(386)}; call(t_49671, undefined, t110786, uint32_t(1)); })}; invoke(t110784, NM(204), SITE(74928), t110785, uint32_t(5)); }); });
(void)({ const Value t110787 = P14_49673; ({ const Value t110788[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_49674, Value(false)}; invoke(t110787, NM(204), SITE(74929), t110788, uint32_t(6)); }); });
(void)({ const Value t110789 = P14_49673; ({ const Value t110790[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t110791[] = {TX(69)}; call(t_49671, undefined, t110791, uint32_t(1)); })}; invoke(t110789, NM(195), SITE(74930), t110790, uint32_t(2)); }); });
(void)({ const Value t110792 = P14_49673; ({ const Value t110793[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t110794[] = {TX(69)}; call(t_49671, undefined, t110794, uint32_t(1)); })}; invoke(t110792, NM(195), SITE(74931), t110793, uint32_t(2)); }); });
(void)({ const Value t110795 = P14_49673; ({ const Value t110796[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_49674}; invoke(t110795, NM(242), SITE(74932), t110796, uint32_t(2)); }); });
{ double i_49675 = 0.0;
for (; (i_49675 < 4.0); (i_49675 = (i_49675 + 1.0))) {
(void)({ const Value t110798 = P14_49673; ({ const Value t110799[] = {Value(((-0.92) + (i_49675 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t110800[] = {TX(974)}; call(t_49671, undefined, t110800, uint32_t(1)); }), Value(false)}; invoke(t110798, NM(204), SITE(74933), t110799, uint32_t(6)); }); });
} }
{ double i_49676 = 0.0;
for (; (i_49676 < 6.0); (i_49676 = (i_49676 + 1.0))) {
(void)({ const Value t110802 = P14_49673; ({ const Value t110803[] = {Value(((-0.65) + (i_49676 * 0.22))), Value(1.0), Value(0.07), ({ const Value t110804[] = {(truthy(get(a2_49667, NM(880), SITE(74937))) ? ({ Value t110806 = get(a2_49667, NM(880), SITE(74934)); element(t110806, ({ double t110805 = i_49676; Jmod(t110805, num(lengthOf(get(a2_49667, NM(880), SITE(74935)), SITE(74936)))); })); }) : ({ Value t110807 = listed({TX(388), TX(390)}); element(t110807, double(i32(i_49676) & i32(1.0))); }))}; call(t_49671, undefined, t110804, uint32_t(1)); }), Value(false)}; invoke(t110802, NM(207), SITE(74938), t110803, uint32_t(5)); }); });
} }
if (truthy(get(a2_49667, NM(879), SITE(74939)))) {
{
(void)({ const Value t110808 = get(K_49666, NM(99), SITE(74940)); invoke(t110808, NM(54), SITE(74941), nullptr, uint32_t(0)); });
{ double i_49677 = 0.0;
for (; (i_49677 < 4.0); (i_49677 = (i_49677 + 1.0))) {
{
Value u_49678 = ({ Value t110810 = get(K_49666, NM(94), SITE(74942)); f45(t110810, 0.35, i_49677, Value(4.0), undefined); });
(void)({ Value t110812 = get(K_49666, NM(99), SITE(74943)); ({ const double t110811 = (0.28 * (1.0 - num(u_49678))); set(t110812, NM(151), Value(t110811), SITE(74944)); t110811; }); });
(void)({ const Value t110813 = P14_49673; ({ const Value t110814[] = {Value((0.1 + (0.15 * std::sin(({ double t110815 = (num(u_49678) * 6.0); (t110815 + i_49677); }))))), Value((1.1 + (num(u_49678) * 1.1))), Value((0.08 + (0.16 * num(u_49678)))), ({ const Value t110816[] = {TX(6321)}; call(t_49671, undefined, t110816, uint32_t(1)); }), Value(false)}; invoke(t110813, NM(207), SITE(74945), t110814, uint32_t(5)); }); });
}
} }
(void)({ const Value t110817 = get(K_49666, NM(99), SITE(74946)); invoke(t110817, NM(61), SITE(74947), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_49667, NM(60), SITE(74948)))) {
{
(void)({ Value t110822 = get(P14_49673, NM(99), SITE(74950)); ({ const Value t110821 = ({ const Value t110818 = K_49666; ({ const Value t110819[] = {({ const Value t110820[] = {Value(7.0), Value((0.22 * num(m3_49670)))}; call(G.max8_974, undefined, t110820, uint32_t(2)); }), Value(700.0)}; invoke(t110818, NM(247), SITE(74949), t110819, uint32_t(2)); }); }); set(t110822, NM(48), t110821, SITE(74951)); t110821; }); });
(void)({ const Value t110823 = TX(34); set(get(P14_49673, NM(99), SITE(74952)), NM(52), t110823, SITE(74953)); t110823; });
(void)({ Value t110826 = get(P14_49673, NM(99), SITE(74954)); ({ const Value t110825 = ({ const Value t110824[] = {TX(951)}; call(t_49671, undefined, t110824, uint32_t(1)); }); set(t110826, NM(49), t110825, SITE(74955)); t110825; }); });
(void)({ const Value t110827 = get(P14_49673, NM(99), SITE(74956)); ({ const Value t110828[] = {get(a2_49667, NM(60), SITE(74957)), ({ const Value t110829 = P14_49673; ({ const Value t110830[] = {Value(0.0)}; invoke(t110829, NM(76), SITE(74958), t110830, uint32_t(1)); }); }), ({ const Value t110831 = P14_49673; ({ const Value t110832[] = {Value(0.62)}; invoke(t110831, NM(198), SITE(74959), t110832, uint32_t(1)); }); })}; invoke(t110827, NM(53), SITE(74960), t110828, uint32_t(3)); }); });
(void)({ const Value t110833 = TX(35); set(get(P14_49673, NM(99), SITE(74961)), NM(52), t110833, SITE(74962)); t110833; });
}
}
return undefined;
}
// paraglider 35287
Value w7843(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49856 = c[0]; Value x_49857 = c[1]; Value y_49858 = c[2]; Value m3_49859 = c[3]; Value d_49860 = c[4]; Value o_49861 = c[5]; 
double k_49862 = Jmax(num(m3_49859), 0.55); double R3_49863 = (5.0 * k_49862);
(void)({ const Value t111238 = ({ const Value t111235 = o_49861; ({ const Value t111236[] = {({ Value t111237 = G.HUES_1004; element(t111237, double(i32((num(get(o_49861, NM(958), SITE(75295))) * 5.0)) | i32(0.0))); })}; invoke(t111235, NM(199), SITE(75296), t111236, uint32_t(1)); }); }); set(c2_49856, NM(49), t111238, SITE(75297)); t111238; });
(void)({ const Value t111239 = get(o_49861, NM(196), SITE(75298)); set(c2_49856, NM(131), t111239, SITE(75299)); t111239; });
(void)({ const double t111240 = 0.6; set(c2_49856, NM(135), Value(t111240), SITE(75300)); t111240; });
(void)({ const Value t111241 = c2_49856; invoke(t111241, NM(132), SITE(75301), nullptr, uint32_t(0)); });
(void)({ const Value t111242 = c2_49856; ({ const Value t111243[] = {Value((num(x_49857) - R3_49863)), Value((num(y_49858) - (5.2 * k_49862)))}; invoke(t111242, NM(139), SITE(75302), t111243, uint32_t(2)); }); });
(void)({ const Value t111244 = c2_49856; ({ const Value t111245[] = {x_49857, Value((num(y_49858) - (10.4 * k_49862))), add(x_49857, Value(R3_49863)), Value((num(y_49858) - (5.2 * k_49862)))}; invoke(t111244, NM(322), SITE(75303), t111245, uint32_t(4)); }); });
(void)({ const Value t111246 = c2_49856; ({ const Value t111247[] = {x_49857, Value((num(y_49858) - (8.4 * k_49862))), Value((num(x_49857) - R3_49863)), Value((num(y_49858) - (5.2 * k_49862)))}; invoke(t111246, NM(322), SITE(75304), t111247, uint32_t(4)); }); });
(void)({ const Value t111248 = c2_49856; invoke(t111248, NM(134), SITE(75305), nullptr, uint32_t(0)); });
(void)({ const Value t111249 = c2_49856; invoke(t111249, NM(132), SITE(75306), nullptr, uint32_t(0)); });
for (Walk t111250(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t111250.next();) { Value e_49864 = t111250.now();
{
(void)({ const Value t111251 = c2_49856; ({ const Value t111252[] = {add(x_49857, Value((num(e_49864) * R3_49863))), Value((num(y_49858) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_49864))))) * k_49862)))}; invoke(t111251, NM(139), SITE(75307), t111252, uint32_t(2)); }); });
(void)({ const Value t111253 = c2_49856; ({ const Value t111254[] = {x_49857, y_49858}; invoke(t111253, NM(138), SITE(75308), t111254, uint32_t(2)); }); });
}
}
(void)({ const double t111255 = 0.5; set(c2_49856, NM(151), Value(t111255), SITE(75309)); t111255; });
(void)({ const Value t111256 = c2_49856; invoke(t111256, NM(136), SITE(75310), nullptr, uint32_t(0)); });
(void)({ const double t111257 = 1.0; set(c2_49856, NM(151), Value(t111257), SITE(75311)); t111257; });
(void)({ const Value t111258 = get(o_49861, NM(196), SITE(75312)); set(c2_49856, NM(49), t111258, SITE(75313)); t111258; });
(void)({ const Value t111259 = c2_49856; invoke(t111259, NM(132), SITE(75314), nullptr, uint32_t(0)); });
(void)({ const Value t111260 = c2_49856; ({ const Value t111261[] = {x_49857, Value((num(y_49858) - (0.3 * k_49862))), Value(Jmax(0.6, (0.17 * k_49862))), Value(0.0), Value(G.TAU19_1003)}; invoke(t111260, NM(146), SITE(75315), t111261, uint32_t(5)); }); });
(void)({ const Value t111262 = c2_49856; ({ const Value t111263[] = {Value((num(x_49857) - ((num(d_49860) * 0.1) * k_49862))), add(y_49858, Value((0.25 * k_49862))), Value(Jmax(0.7, (0.28 * k_49862))), Value(Jmax(1.0, (0.42 * k_49862))), Value(0.0), Value(0.0), Value(G.TAU19_1003)}; invoke(t111262, NM(133), SITE(75316), t111263, uint32_t(7)); }); });
(void)({ const Value t111264 = c2_49856; ({ const Value t111265[] = {x_49857, add(y_49858, Value((0.35 * k_49862))), Value(((num(d_49860) * 0.75) * k_49862)), Value(Jmax(0.6, (0.18 * k_49862)))}; invoke(t111264, NM(227), SITE(75317), t111265, uint32_t(4)); }); });
(void)({ const Value t111266 = c2_49856; invoke(t111266, NM(134), SITE(75318), nullptr, uint32_t(0)); });
return undefined;
}
// function 36302
Value w7866(const Call& c) { (void)c;   const double s2_49978 = num(c.fn->held_()[0]);  Value q3_49984 = c[0]; 
return Value(less(get(q3_49984, NM(82), SITE(75641)), Value((s2_49978 - 420.0)), 1));
}
// kitOf2 41042
Value w7955(const Call& c) { (void)c;     Value L2_50413 = c[0]; Value ax2_50414 = c[1]; 
return ({ const Value t112579 = L2_50413; !truthy(t112579) ? t112579 : ({ const Value t112577 = ({ const Value t112575 = Value(array()); ({ const Value t112576[] = {L2_50413}; invoke(t112575, NM(360), SITE(76206), t112576, uint32_t(1)); }); }); ({ const Value t112578[] = {Value(function(w7956, "", 1, {ax2_50414}, 2))}; invoke(t112577, NM(41), SITE(76207), t112578, uint32_t(1)); }); }); });
}
// floods 46379
Value w8244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52089 = c[0]; Value b_52090 = c[1]; 
Value out7_52091 = Value(array()); double G14_52092 = 900.0; Value w_52093 = get(self, NM(90), SITE(78228));
if (less(get(get(self, NM(336), SITE(78229)), NM(212), SITE(78230)), Value(2.0), 0)) {
return out7_52091;
}
{ double i_52094 = (std::floor((num(a2_52089) / G14_52092)) - 1.0);
for (; ({ double t115947 = i_52094; (t115947 <= (std::floor((num(b_52090) / G14_52092)) + 1.0)); }); (i_52094 = (i_52094 + 1.0))) {
{
Box* d_52095 = box(({ const Value t115948 = get(self, NM(2695), SITE(78231)); ({ const Value t115949[] = {Value(i_52094)}; invoke(t115948, NM(147), SITE(78232), t115949, uint32_t(1)); }); }));
if (({ Value t115950 = d_52095->v; equal(t115950, ({ 0.0; undefined; })); })) {
{
(void)(d_52095->v = null);
Value lo_52100 = Value(1000000000.0); Value at11_52101 = Value(0.0);
{ double q2_52104 = 0.0;
for (; (q2_52104 <= G14_52092); (void)(q2_52104 = (q2_52104 + 30.0))) {
{
Value h4_52105 = ({ const Value t115952 = w_52093; ({ const Value t115953[] = {Value(({ double t115954 = (i_52094 * G14_52092); (t115954 + q2_52104); }))}; invoke(t115952, NM(338), SITE(78233), t115953, uint32_t(1)); }); });
if (less(h4_52105, lo_52100, 0)) {
{
(void)(lo_52100 = h4_52105);
(void)(at11_52101 = Value(({ double t115955 = (i_52094 * G14_52092); (t115955 + q2_52104); })));
}
}
}
} }
{ double e_52106 = 15.0;
for (; (e_52106 > 0.4); (void)(e_52106 = (e_52106 / 2.0))) {
for (Walk t115957(listed({Value(({ Value t115958 = at11_52101; (num(t115958) - e_52106); })), ({ Value t115959 = at11_52101; add(t115959, Value(e_52106)); })})); t115957.next();) { Value q2_52107 = t115957.now();
if (({ Value t115962 = ({ const Value t115960 = w_52093; ({ const Value t115961[] = {q2_52107}; invoke(t115960, NM(338), SITE(78234), t115961, uint32_t(1)); }); }); less(t115962, lo_52100, 0); })) {
{
(void)(lo_52100 = ({ const Value t115963 = w_52093; ({ const Value t115964[] = {q2_52107}; invoke(t115963, NM(338), SITE(78235), t115964, uint32_t(1)); }); }));
(void)(at11_52101 = q2_52107);
}
}
}
} }
Value p_52102 = ({ const Value t115965 = w_52093; ({ const Value t115966[] = {at11_52101, Value(12.0)}; invoke(t115965, NM(6), SITE(78236), t115966, uint32_t(2)); }); }); double slope2_52103 = ({ double t115972 = ({ Value t115971 = ({ const Value t115967 = w_52093; ({ const Value t115968[] = {Value((num(at11_52101) - 120.0))}; invoke(t115967, NM(338), SITE(78237), t115968, uint32_t(1)); }); }); Jmin(num(t115971), num(({ const Value t115969 = w_52093; ({ const Value t115970[] = {add(at11_52101, Value(120.0))}; invoke(t115969, NM(338), SITE(78238), t115970, uint32_t(1)); }); }))); }); (t115972 - num(lo_52100)); });
if ((((((((({ Value t115973 = at11_52101; less(t115973, Value(((i_52094 * G14_52092) + 30.0)), 1); }) && ({ Value t115974 = at11_52101; less(t115974, Value((((i_52094 * G14_52092) + G14_52092) - 30.0)), 0); })) && (slope2_52103 > 0.5)) && !truthy(get(p_52102, NM(427), SITE(78239)))) && !truthy(get(p_52102, NM(460), SITE(78240)))) && !truthy(get(p_52102, NM(66), SITE(78241)))) && !truthy(lengthOf(({ const Value t115975 = w_52093; ({ const Value t115976[] = {Value((num(at11_52101) - 160.0)), add(at11_52101, Value(160.0)), TX(17)}; invoke(t115975, NM(83), SITE(78242), t115976, uint32_t(3)); }); }), SITE(78243)))) && less(get(p_52102, NM(338), SITE(78244)), Value(1500.0), 0))) {
(void)(d_52095->v = made(SHAPE(1416), {at11_52101, lo_52100}));
}
if (less(get(get(self, NM(2695), SITE(78245)), NM(148), SITE(78246)), Value(60.0), 1)) {
(void)({ const Value t115977 = get(self, NM(2695), SITE(78247)); invoke(t115977, NM(149), SITE(78248), nullptr, uint32_t(0)); });
}
(void)({ const Value t115978 = get(self, NM(2695), SITE(78249)); ({ const Value t115979[] = {Value(i_52094), d_52095->v}; invoke(t115978, NM(150), SITE(78250), t115979, uint32_t(2)); }); });
}
}
if (!truthy(d_52095->v)) {
continue;
}
Value top2_52096 = ({ Value t115980 = get(d_52095->v, NM(1023), SITE(78251)); add(t115980, Value((num(get(get(self, NM(336), SITE(78252)), NM(212), SITE(78253))) / 100.0))); }); double l_52098 = f8245((-1.0), w_52093, d_52095, top2_52096); double r_52099 = f8245(1.0, w_52093, d_52095, top2_52096);
if (((less(add(get(d_52095->v, NM(81), SITE(78254)), Value(r_52099)), a2_52089, 1) && less(Value((num(get(d_52095->v, NM(81), SITE(78255))) - l_52098)), b_52090, 0)) && ((l_52098 + r_52099) > 6.0))) {
(void)({ const Value t115981 = out7_52091; ({ const Value t115982[] = {made(SHAPE(1417), {get(d_52095->v, NM(81), SITE(78256)), Value((num(get(d_52095->v, NM(81), SITE(78257))) - l_52098)), add(get(d_52095->v, NM(81), SITE(78258)), Value(r_52099)), top2_52096})}; invoke(t115981, NM(5), SITE(78259), t115982, uint32_t(1)); }); });
}
}
} }
return out7_52091;
}
// when 46549
Value w8260(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52147 = c[0]; 
return ({ const Value t116067[] = {get(q2_52147, NM(92), SITE(78340)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t116067, uint32_t(3)); });
}
// lay2 47830
Value f8367(Value z0_52797, Value z1_52798, Value k_52799, Value c2_52756, Value K_52754, Value dX_52794, Value n3_52793, Value PX_52763, Value PY_52764, Value world_52765) { Globals& G = *now_; 
bool on13_52800 = false;
(void)({ const Value t118004 = c2_52756; invoke(t118004, NM(132), SITE(79926), nullptr, uint32_t(0)); });
{ double X_52801 = (std::floor((num(get(K_52754, NM(88), SITE(79927))) / 10.0)) * 10.0);
for (; ({ double t118006 = X_52801; less(Value(t118006), get(K_52754, NM(89), SITE(79928)), 0); }); (void)(X_52801 = (X_52801 + 10.0))) {
{
Value q3_52802 = ({ const Value t118007[] = {Value((X_52801 + 5.0))}; call(k_52799, undefined, t118007, uint32_t(1)); });
if (less(q3_52802, Value(0.3), 0)) {
continue;
}
(void)(on13_52800 = true);
Value i0_52803 = ({ const Value t118008[] = {Value(Jround((({ double t118009 = X_52801; (t118009 - num(get(K_52754, NM(88), SITE(79929)))); }) / num(dX_52794)))), Value(0.0), n3_52793}; call(G.clamp_25, undefined, t118008, uint32_t(3)); }); Value i1_52804 = ({ const Value t118010[] = {Value(Jround((({ double t118011 = (X_52801 + 10.0); (t118011 - num(get(K_52754, NM(88), SITE(79930)))); }) / num(dX_52794)))), Value(0.0), n3_52793}; call(G.clamp_25, undefined, t118010, uint32_t(3)); }); Value a2_52805 = ({ Value t118012 = get(K_52754, NM(88), SITE(79931)); add(t118012, Value((num(i0_52803) * num(dX_52794)))); }); Value b_52806 = ({ Value t118013 = get(K_52754, NM(88), SITE(79932)); add(t118013, Value((num(i1_52804) * num(dX_52794)))); });
(void)({ const Value t118014 = c2_52756; ({ const Value t118015[] = {({ const Value t118016[] = {a2_52805, ({ const Value t118017[] = {i0_52803}; call(z0_52797, undefined, t118017, uint32_t(1)); })}; call(PX_52763, undefined, t118016, uint32_t(2)); }), ({ const Value t118018[] = {({ const Value t118019 = world_52765; ({ const Value t118020[] = {a2_52805}; invoke(t118019, NM(338), SITE(79933), t118020, uint32_t(1)); }); }), ({ const Value t118021[] = {i0_52803}; call(z0_52797, undefined, t118021, uint32_t(1)); })}; call(PY_52764, undefined, t118018, uint32_t(2)); })}; invoke(t118014, NM(139), SITE(79934), t118015, uint32_t(2)); }); });
(void)({ const Value t118022 = c2_52756; ({ const Value t118023[] = {({ const Value t118024[] = {b_52806, ({ const Value t118025[] = {i1_52804}; call(z0_52797, undefined, t118025, uint32_t(1)); })}; call(PX_52763, undefined, t118024, uint32_t(2)); }), ({ const Value t118026[] = {({ const Value t118027 = world_52765; ({ const Value t118028[] = {b_52806}; invoke(t118027, NM(338), SITE(79935), t118028, uint32_t(1)); }); }), ({ const Value t118029[] = {i1_52804}; call(z0_52797, undefined, t118029, uint32_t(1)); })}; call(PY_52764, undefined, t118026, uint32_t(2)); })}; invoke(t118022, NM(138), SITE(79936), t118023, uint32_t(2)); }); });
(void)({ const Value t118030 = c2_52756; ({ const Value t118031[] = {({ const Value t118032[] = {b_52806, ({ const Value t118033[] = {i1_52804}; call(z1_52798, undefined, t118033, uint32_t(1)); })}; call(PX_52763, undefined, t118032, uint32_t(2)); }), ({ const Value t118034[] = {({ const Value t118035 = world_52765; ({ const Value t118036[] = {b_52806}; invoke(t118035, NM(338), SITE(79937), t118036, uint32_t(1)); }); }), ({ const Value t118037[] = {i1_52804}; call(z1_52798, undefined, t118037, uint32_t(1)); })}; call(PY_52764, undefined, t118034, uint32_t(2)); })}; invoke(t118030, NM(138), SITE(79938), t118031, uint32_t(2)); }); });
(void)({ const Value t118038 = c2_52756; ({ const Value t118039[] = {({ const Value t118040[] = {a2_52805, ({ const Value t118041[] = {i0_52803}; call(z1_52798, undefined, t118041, uint32_t(1)); })}; call(PX_52763, undefined, t118040, uint32_t(2)); }), ({ const Value t118042[] = {({ const Value t118043 = world_52765; ({ const Value t118044[] = {a2_52805}; invoke(t118043, NM(338), SITE(79939), t118044, uint32_t(1)); }); }), ({ const Value t118045[] = {i0_52803}; call(z1_52798, undefined, t118045, uint32_t(1)); })}; call(PY_52764, undefined, t118042, uint32_t(2)); })}; invoke(t118038, NM(138), SITE(79940), t118039, uint32_t(2)); }); });
}
} }
if (on13_52800) {
(void)({ const Value t118046 = c2_52756; invoke(t118046, NM(134), SITE(79941), nullptr, uint32_t(0)); });
}
return undefined;
}
// puddles 47887
Value w8375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52842 = c[0]; Value R3_52843 = c[1]; 
const Value t118048 = K_52842; needObject(t118048); Value c2_52844 = get(t118048, NM(99), SITE(79949)); Value css11_52845 = get(t118048, NM(188), SITE(79950)); Value mixc12_52846 = get(t118048, NM(189), SITE(79951)); Value L2_52847 = get(t118048, NM(190), SITE(79952)); Value here3_52848 = get(t118048, NM(91), SITE(79953)); Value PX_52849 = get(t118048, NM(260), SITE(79954)); Value PY_52850 = get(t118048, NM(261), SITE(79955)); Value world_52851 = get(t118048, NM(90), SITE(79956)); Value f3_52852 = get(t118048, NM(154), SITE(79957)); Value dz_52853 = get(t118048, NM(249), SITE(79958)); Value WHITE30_52854 = get(t118048, NM(992), SITE(79959)); Value smear_52855 = get(t118048, NM(343), SITE(79960)); Value time_52856 = get(t118048, NM(94), SITE(79961)); Value W6_52857 = get(self, NM(736), SITE(79962)); Value g_52858 = get(W6_52857, NM(336), SITE(79963));
if ((less(get(g_52858, NM(1629), SITE(79964)), Value(0.6), 0) || less(get(here3_52848, NM(2700), SITE(79965)), Value(0.7), 1))) {
return undefined;
}
Value sky2_52859 = ({ const Value t118049[] = {({ const Value t118050[] = {get(L2_52847, NM(238), SITE(79966)), get(L2_52847, NM(38), SITE(79967)), Value(0.25)}; call(mixc12_52846, undefined, t118050, uint32_t(3)); }), WHITE30_52854, Value((0.22 * num(get(L2_52847, NM(223), SITE(79968)))))}; call(mixc12_52846, undefined, t118049, uint32_t(3)); }); double i0_52860 = (std::floor((num(get(K_52842, NM(88), SITE(79969))) / 26.0)) - 1.0); double i1_52861 = std::ceil((num(get(K_52842, NM(89), SITE(79970))) / 26.0)); Value rim4_52862 = Value(array()); Value fill_52863 = Value(array()); Value land_52864 = Value(array());
{ double i_52867 = i0_52860;
for (; (i_52867 <= i1_52861); (i_52867 = (i_52867 + 1.0))) {
{
const Value t118054 = listOf(({ const Value t118052 = W6_52857; ({ const Value t118053[] = {Value(i_52867)}; invoke(t118052, NM(2704), SITE(79971), t118053, uint32_t(1)); }); })); Value a2_52868 = element(t118054, 0.0); Value b_52869 = element(t118054, 1.0); Value need3_52870 = element(t118054, 2.0);
if (truthy(({ const bool t118057 = less(get(g_52858, NM(1629), SITE(79972)), need3_52870, 2); t118057 ? Value(t118057) : ({ const Value t118055 = get(R3_52843, NM(173), SITE(79973)); ({ const Value t118056[] = {Value(function(w8376, "", 1, {b_52869, a2_52868}, 2))}; invoke(t118055, NM(8), SITE(79974), t118056, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_52871 = ({ const Value t118058[] = {Value((num(get(g_52858, NM(1629), SITE(79975))) - num(need3_52870))), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t118058, uint32_t(3)); }); Value z_52872 = ({ Value t118060 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t118060, double(i32((num(({ const Value t118059[] = {get(world_52851, NM(72), SITE(79976)), Value(2104.0), Value(i_52867)}; call(G.hash_29, undefined, t118059, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_52873 = (num(f3_52852) / num(add(z_52872, dz_52853))); double x_52874 = (num(({ Value t118063 = ({ const Value t118061[] = {a2_52868, z_52872}; call(PX_52849, undefined, t118061, uint32_t(2)); }); add(t118063, ({ const Value t118062[] = {b_52869, z_52872}; call(PX_52849, undefined, t118062, uint32_t(2)); })); })) / 2.0); double rx_52875 = ({ double t118064 = (((num(b_52869) - num(a2_52868)) / 2.0) * m3_52873); (t118064 * (0.45 + (0.55 * num(q2_52871)))); }); Value y_52876 = ({ const Value t118065[] = {({ const Value t118066 = world_52851; ({ const Value t118067[] = {Value((num(add(a2_52868, b_52869)) / 2.0))}; invoke(t118066, NM(338), SITE(79977), t118067, uint32_t(1)); }); }), z_52872}; call(PY_52850, undefined, t118065, uint32_t(2)); }); double p_52877 = std::atan(({ double t118073 = ({ Value t118072 = ({ const Value t118068 = world_52851; ({ const Value t118069[] = {b_52869}; invoke(t118068, NM(338), SITE(79978), t118069, uint32_t(1)); }); }); (num(t118072) - num(({ const Value t118070 = world_52851; ({ const Value t118071[] = {a2_52868}; invoke(t118070, NM(338), SITE(79979), t118071, uint32_t(1)); }); }))); }); (t118073 / (num(b_52869) - num(a2_52868))); }));
(void)({ const Value t118074 = fill_52863; ({ const Value t118075[] = {listed({Value(x_52874), y_52876, Value(rx_52875), Value(Jmax(1.0, ({ double t118077 = ({ double t118076 = (((0.3 * m3_52873) * num(f3_52852)) / 14.0); (t118076 / num(add(z_52872, dz_52853))); }); (t118077 * (0.5 + (0.5 * num(q2_52871)))); }))), Value(p_52877), Value(i_52867)})}; invoke(t118074, NM(5), SITE(79980), t118075, uint32_t(1)); }); });
if (less(get(g_52858, NM(1629), SITE(79981)), Value(5.0), 1)) {
for (Walk t118078(listed({Value(0.0), Value(1.0)})); t118078.next();) { Value e_52879 = t118078.now();
{
double Z5_52880 = (38.0 + (46.0 * num(({ const Value t118079[] = {get(world_52851, NM(72), SITE(79982)), add(Value(2105.0), e_52879), Value(i_52867)}; call(G.hash_29, undefined, t118079, uint32_t(3)); })))); Value X_52881 = add(a2_52868, Value((40.0 * num(({ const Value t118080[] = {get(world_52851, NM(72), SITE(79983)), add(Value(2107.0), e_52879), Value(i_52867)}; call(G.hash_29, undefined, t118080, uint32_t(3)); }))))); double M6_52882 = (num(f3_52852) / num(add(Value(Z5_52880), dz_52853))); Value xx_52883 = ({ const Value t118081[] = {X_52881, Value(Z5_52880)}; call(PX_52849, undefined, t118081, uint32_t(2)); }); Value yy_52884 = ((Z5_52880 < 52.0) ? add(({ const Value t118082[] = {({ const Value t118083 = world_52851; ({ const Value t118084[] = {X_52881}; invoke(t118083, NM(338), SITE(79984), t118084, uint32_t(1)); }); }), Value(Z5_52880)}; call(PY_52850, undefined, t118082, uint32_t(2)); }), Value(1.0)) : add(({ const Value t118085[] = {({ const Value t118086 = get(K_52842, NM(62), SITE(79985)); ({ const Value t118087[] = {X_52881, Value(Z5_52880)}; invoke(t118086, NM(6), SITE(79986), t118087, uint32_t(2)); }); }), Value(Z5_52880)}; call(PY_52850, undefined, t118085, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z5_52880), add(get(R3_52843, NM(1359), SITE(79987)), Value(2.0)), 1)) {
(void)({ const Value t118088 = land_52864; ({ const Value t118089[] = {listed({xx_52883, yy_52884, Value(({ double t118092 = ((2.0 + (6.0 * num(({ const Value t118090[] = {get(world_52851, NM(72), SITE(79988)), Value(2109.0), Value(i_52867)}; call(G.hash_29, undefined, t118090, uint32_t(3)); })))) * M6_52882); (t118092 * num(({ const Value t118091[] = {get(g_52858, NM(1629), SITE(79989)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t118091, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M6_52882) * M6_52882) / 14.0) * 0.1))), Value(0.0)})}; invoke(t118088, NM(5), SITE(79990), t118089, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_52862; undefined; });
if (truthy(lengthOf(land_52864, SITE(79991)))) {
{
(void)f8377(land_52864, c2_52844);
(void)({ const Value t118095 = ({ const Value t118093[] = {({ const Value t118094[] = {sky2_52859, get(L2_52847, NM(62), SITE(79992)), Value(0.22)}; call(mixc12_52846, undefined, t118094, uint32_t(3)); }), Value(0.42)}; call(css11_52845, undefined, t118093, uint32_t(2)); }); set(c2_52844, NM(49), t118095, SITE(79993)); t118095; });
(void)({ const Value t118096 = c2_52844; invoke(t118096, NM(134), SITE(79994), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_52863, SITE(79995)))) {
return undefined;
}
double blur3_52866 = (1.0 / (1.0 + (num(smear_52855) * 0.25)));
(void)f8377(fill_52863, c2_52844);
(void)({ const Value t118098 = ({ const Value t118097[] = {sky2_52859, Value((0.5 + (0.22 * blur3_52866)))}; call(css11_52845, undefined, t118097, uint32_t(2)); }); set(c2_52844, NM(49), t118098, SITE(79996)); t118098; });
(void)({ const Value t118099 = c2_52844; invoke(t118099, NM(134), SITE(79997), nullptr, uint32_t(0)); });
(void)({ const Value t118100 = c2_52844; invoke(t118100, NM(132), SITE(79998), nullptr, uint32_t(0)); });
for (Walk t118101(fill_52863); t118101.next();) { const Value t118102 = listOf(t118101.now()); Value x_52893 = element(t118102, 0.0); Value y_52894 = element(t118102, 1.0); Value rx_52895 = element(t118102, 2.0); Value ry_52896 = element(t118102, 3.0);
{
(void)({ const Value t118103 = c2_52844; ({ const Value t118104[] = {Value((num(x_52893) - (num(rx_52895) * 0.7))), Value((num(y_52894) - (num(ry_52896) * 0.35)))}; invoke(t118103, NM(139), SITE(79999), t118104, uint32_t(2)); }); });
(void)({ const Value t118105 = c2_52844; ({ const Value t118106[] = {x_52893, Value((num(y_52894) - (num(ry_52896) * 0.75))), add(x_52893, Value((num(rx_52895) * 0.55))), Value((num(y_52894) - (num(ry_52896) * 0.4)))}; invoke(t118105, NM(322), SITE(80000), t118106, uint32_t(4)); }); });
}
}
(void)({ const Value t118109 = ({ const Value t118107[] = {({ const Value t118108[] = {sky2_52859, WHITE30_52854, Value(0.5)}; call(mixc12_52846, undefined, t118108, uint32_t(3)); }), Value((0.45 * blur3_52866))}; call(css11_52845, undefined, t118107, uint32_t(2)); }); set(c2_52844, NM(131), t118109, SITE(80001)); t118109; });
(void)({ const double t118110 = 0.7; set(c2_52844, NM(135), Value(t118110), SITE(80002)); t118110; });
(void)({ const Value t118111 = c2_52844; invoke(t118111, NM(136), SITE(80003), nullptr, uint32_t(0)); });
if ((less(get(here3_52848, NM(69), SITE(80004)), Value(0.05), 1) && less(smear_52855, Value(1.6), 0))) {
{
(void)({ const Value t118112 = c2_52844; invoke(t118112, NM(132), SITE(80005), nullptr, uint32_t(0)); });
for (Walk t118113(fill_52863); t118113.next();) { const Value t118114 = listOf(t118113.now()); Value x_52897 = element(t118114, 0.0); Value y_52898 = element(t118114, 1.0); Value rx_52899 = element(t118114, 2.0); Value ry_52900 = element(t118114, 3.0); Value i_52901 = element(t118114, 5.0);
{ double e_52902 = 0.0;
for (; (e_52902 < 3.0); (e_52902 = (e_52902 + 1.0))) {
{
Value u_52903 = ({ double t118117 = (num(time_52856) * 1.7); add(Value(t118117), ({ const Value t118116[] = {i_52901, Value(e_52902)}; call(G.hash_29, undefined, t118116, uint32_t(2)); })); }); double n3_52904 = std::floor(num(u_52903)); double q2_52905 = (num(u_52903) - n3_52904); Value X_52906 = add(x_52897, Value(({ double t118119 = (num(rx_52899) * 1.4); (t118119 * (num(({ const Value t118118[] = {i_52901, Value(e_52902), Value(n3_52904)}; call(G.hash_29, undefined, t118118, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t118120 = c2_52844; ({ const Value t118121[] = {add(X_52906, Value(((num(ry_52900) * 1.8) * q2_52905))), y_52898}; invoke(t118120, NM(139), SITE(80006), t118121, uint32_t(2)); }); });
(void)({ const Value t118122 = c2_52844; ({ const Value t118123[] = {X_52906, y_52898, Value((((num(ry_52900) * 1.8) * q2_52905) + 0.3)), Value((((num(ry_52900) * 0.6) * q2_52905) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU27_1296)}; invoke(t118122, NM(133), SITE(80007), t118123, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t118125 = ({ const Value t118124[] = {WHITE30_52854, Value(0.35)}; call(css11_52845, undefined, t118124, uint32_t(2)); }); set(c2_52844, NM(131), t118125, SITE(80008)); t118125; });
(void)({ const double t118126 = 0.6; set(c2_52844, NM(135), Value(t118126), SITE(80009)); t118126; });
(void)({ const Value t118127 = c2_52844; invoke(t118127, NM(136), SITE(80010), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pieces 48004
Value w8380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52959 = c[0]; Value A3_52960 = c[1]; 
const Value t118282 = K_52959; needObject(t118282); Value c2_52961 = get(t118282, NM(99), SITE(80132)); Value css11_52962 = get(t118282, NM(188), SITE(80133)); Value mixc12_52963 = get(t118282, NM(189), SITE(80134)); Value L2_52964 = get(t118282, NM(190), SITE(80135)); Value here3_52965 = get(t118282, NM(91), SITE(80136)); Value PX_52966 = get(t118282, NM(260), SITE(80137)); Value PY_52967 = get(t118282, NM(261), SITE(80138)); Value world_52968 = get(t118282, NM(90), SITE(80139)); Value f3_52969 = get(t118282, NM(154), SITE(80140)); Value dz_52970 = get(t118282, NM(249), SITE(80141)); Value time_52971 = get(t118282, NM(94), SITE(80142)); Value LAMP6_52972 = get(t118282, NM(1293), SITE(80143)); Value RED18_52973 = get(t118282, NM(1295), SITE(80144)); Value WHITE30_52974 = get(t118282, NM(992), SITE(80145)); Value out7_52975 = Value(array()); Value W6_52976 = get(self, NM(736), SITE(80146));
(void)({ const Value t118283 = A3_52960; set(self, NM(1353), t118283, SITE(80147)); t118283; });
if (((less(get(here3_52965, NM(463), SITE(80148)), Value(0.3), 1) && less(get(here3_52965, NM(2700), SITE(80149)), Value(0.5), 0)) || less(get(here3_52965, NM(2700), SITE(80150)), Value(0.3), 1))) {
{
Value cloud_52977 = ({ const Value t118284[] = {get(L2_52964, NM(238), SITE(80151)), WHITE30_52974, Value((0.3 * num(get(L2_52964, NM(223), SITE(80152)))))}; call(mixc12_52963, undefined, t118284, uint32_t(3)); }); Value wetish_52978 = (less(get(here3_52965, NM(2700), SITE(80154)), Value(0.3), 1) ? Value(0.7) : ({ const Value t118285[] = {get(here3_52965, NM(463), SITE(80153)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t118285, uint32_t(3)); }));
for (Walk t118286(get(A3_52960, NM(947), SITE(80155))); t118286.next();) { Value o_52979 = t118286.now();
{
if (less(get(o_52979, NM(141), SITE(80156)), Value(8.0), 0)) {
continue;
}
Value z_52980 = ({ const Value t118287 = A3_52960; ({ const Value t118288[] = {o_52979}; invoke(t118287, NM(1371), SITE(80157), t118288, uint32_t(1)); }); }); double m3_52981 = (num(f3_52969) / num(add(z_52980, dz_52970))); Value x_52982 = ({ const Value t118289[] = {Value(({ Value t118291 = get(o_52979, NM(81), SITE(80158)); (num(t118291) - (({ Value t118290 = get(o_52979, NM(85), SITE(80159)); (num(t118290) * num(get(o_52979, NM(11), SITE(80160)))); }) * 0.4)); })), z_52980}; call(PX_52966, undefined, t118289, uint32_t(2)); }); double big3_52983 = (less(get(o_52979, NM(11), SITE(80161)), Value(9.0), 1) ? 1.9 : 1.0); double a2_52984 = (num(({ const Value t118292[] = {Value((num(get(o_52979, NM(141), SITE(80162))) / 30.0))}; call(G.clamp_25, undefined, t118292, uint32_t(1)); })) * num(wetish_52978));
if ((less(x_52982, Value((num(get(get(K_52959, NM(204), SITE(80163)), NM(0), SITE(80164))) - 90.0)), 0) || less(x_52982, add(get(K_52959, NM(264), SITE(80165)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t118293 = out7_52975; ({ const Value t118294[] = {listed({Value((num(z_52980) - 0.01)), Value(function(w8381, "", 0, {PY_52967, world_52968, o_52979, z_52980, time_52971, c2_52961, x_52982, Value(m3_52981), Value(big3_52983), cloud_52977, Value(a2_52984)}, 2))})}; invoke(t118293, NM(5), SITE(80166), t118294, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_52965, NM(463), SITE(80167)), Value(0.25), 1) && less(get(L2_52964, NM(179), SITE(80168)), Value(0.02), 1)) && less(get(here3_52965, NM(2700), SITE(80169)), Value(0.4), 0))) {
for (Walk t118295(get(A3_52960, NM(947), SITE(80170))); t118295.next();) { Value o_52990 = t118295.now();
{
Value z_52991 = ({ const Value t118296 = A3_52960; ({ const Value t118297[] = {o_52990}; invoke(t118296, NM(1371), SITE(80171), t118297, uint32_t(1)); }); }); double m3_52992 = (num(f3_52969) / num(add(z_52991, dz_52970))); Value x_52993 = ({ const Value t118298[] = {get(o_52990, NM(81), SITE(80172)), z_52991}; call(PX_52966, undefined, t118298, uint32_t(2)); });
if (truthy(({ const bool t118299 = (less(x_52993, Value((num(get(get(K_52959, NM(204), SITE(80173)), NM(0), SITE(80174))) - 40.0)), 0) || less(x_52993, add(get(K_52959, NM(264), SITE(80175)), Value(40.0)), 1)); t118299 ? Value(t118299) : get(o_52990, NM(820), SITE(80176)); }))) {
continue;
}
(void)({ const Value t118300 = out7_52975; ({ const Value t118301[] = {listed({Value((num(z_52991) - 0.02)), Value(function(w8382, "", 0, {K_52959, x_52993, o_52990, Value(m3_52992), PY_52967, world_52968, z_52991, self}, 2))})}; invoke(t118300, NM(5), SITE(80177), t118301, uint32_t(1)); }); });
}
}
}
(void)({ const Value t118302 = out7_52975; ({ Arr* t118303 = array(1); spread(t118303, ({ const Value t118304 = get(self, NM(1010), SITE(80178)); ({ const Value t118305[] = {K_52959, A3_52960}; invoke(t118304, NM(1325), SITE(80179), t118305, uint32_t(2)); }); })); const Value t118303r = invoke(t118302, NM(5), SITE(80180), t118303->a, uint32_t(t118303->n)); keep(t118303); t118303r; }); });
if (less(get(get(get(self, NM(736), SITE(80181)), NM(336), SITE(80182)), NM(212), SITE(80183)), Value(3.0), 1)) {
for (Walk t118306(({ const Value t118307 = get(self, NM(2369), SITE(80184)); truthy(t118307) ? t118307 : Value(array()); })); t118306.next();) { Value q2_52994 = t118306.now();
(void)({ const Value t118308 = out7_52975; ({ const Value t118309[] = {listed({Value(33.4), Value(function(w8383, "", 0, {K_52959, q2_52994, self}, 2))})}; invoke(t118308, NM(5), SITE(80185), t118309, uint32_t(1)); }); });
}
}
for (Walk t118310(({ const Value t118311 = get(self, NM(2369), SITE(80186)); truthy(t118311) ? t118311 : Value(array()); })); t118310.next();) { Value q2_52995 = t118310.now();
{
double X_52996 = (num(get(q2_52995, NM(127), SITE(80187))) - 45.0);
if (less(get(get(get(self, NM(736), SITE(80188)), NM(336), SITE(80189)), NM(212), SITE(80190)), Value(3.0), 1)) {
(void)({ const Value t118312 = out7_52975; ({ const Value t118313[] = {listed({Value(26.6), Value(function(w8384, "", 0, {K_52959, Value(X_52996), self}, 2))})}; invoke(t118312, NM(5), SITE(80191), t118313, uint32_t(1)); }); });
}
}
}
return out7_52975;
}
// function 48536
Value w8424(const Call& c) { (void)c;     Value r_53534 = c[0]; 
return element(r_53534, 0.0);
}
// function 48537
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value r_53535 = c[0]; 
Value o_53536 = Value(array());
{ double i_53537 = 1.0;
for (; ({ double t119168 = i_53537; less(Value(t119168), lengthOf(r_53535, SITE(80785)), 0); }); (void)(i_53537 = (i_53537 + 3.0))) {
(void)({ const Value t119169 = o_53536; ({ const Value t119170[] = {element(r_53535, i_53537), Value(({ Value t119172 = element(r_53535, (i_53537 + 1.0)); (num(t119172) * std::cos(({ Value t119171 = element(r_53535, (i_53537 + 2.0)); (num(t119171) * G.RAD6_1315); }))); })), Value(({ Value t119174 = element(r_53535, (i_53537 + 1.0)); (num(t119174) * std::sin(({ Value t119173 = element(r_53535, (i_53537 + 2.0)); (num(t119173) * G.RAD6_1315); }))); }))}; invoke(t119169, NM(5), SITE(80786), t119170, uint32_t(3)); }); });
} }
return o_53536;
}
// matAt2 54669
Value w8586(const Call& c) { (void)c;     Value K_54576 = c[0]; Value z_54577 = c[1]; 
const Value t121746 = K_54576; needObject(t121746); Value css11_54578 = get(t121746, NM(188), SITE(82392)); Value mixc12_54579 = get(t121746, NM(189), SITE(82393)); Value L2_54580 = get(t121746, NM(190), SITE(82394)); double dark4_54581 = (0.5 * (1.0 - num(get(L2_54580, NM(223), SITE(82395))))); Value mat5_54582 = Value(function(w8587, "mat5", 1, {css11_54578, mixc12_54579, K_54576, z_54577, L2_54580, Value(dark4_54581)}, 2));
(void)({ const Value t121747 = Value(function(w8588, "", 1, {K_54576, mat5_54582, css11_54578, mixc12_54579, z_54577, L2_54580, Value(dark4_54581)}, 2)); set(mat5_54582, NM(222), t121747, SITE(82396)); t121747; });
return mat5_54582;
}
// room2 54694
Value w8596(const Call& c) { (void)c;     Value K_54612 = c[0]; Value X_54613 = c[1]; Value wide4_54614 = c[2]; 
return ({ const Value t121798 = get(K_54612, NM(173), SITE(82442)); ({ const Value t121799[] = {Value(function(w8597, "", 1, {X_54613, wide4_54614}, 2))}; invoke(t121798, NM(8), SITE(82443), t121799, uint32_t(1)); }); });
}
// has 55188
Value w8668(const Call& c) { (void)c;     Value R3_54956 = c[0]; 
return get(R3_54956, NM(2473), SITE(82933));
}
// engadin 55293
Value w8676(const Call& c) { Globals& G = *now_; (void)c;     Value K_54986 = c[0]; Value x_54987 = c[1]; Value y_54988 = c[2]; Value m3_54989 = c[3]; Value o_54990 = c[4]; 
Value r_54991 = Value(function(w8677, "r", 1, {o_54990}, 2)); Value P14_54992 = f89(K_54986, made(SHAPE(29), {x_54987, y_54988, m3_54989, ({ const Value t122669[] = {K_54986}; call(G.near_332, undefined, t122669, uint32_t(1)); }), get(K_54986, NM(196), SITE(82971)), r_54991}), undefined); Value w_54993 = get(o_54990, NM(32), SITE(82972)); double H5_54994 = (8.6 + (2.4 * num(f8677(Value(1.0), o_54990)))); Value wall4_54995 = ({ Value t122670 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t122670, double(i32((num(f8677(Value(2.0), o_54990)) * 4.0)) | i32(0.0))); }); Value dark4_54996 = ({ const Value t122671 = wall4_54995; ({ const Value t122672[] = {Value(function(w8678, "", 1, {}, 2))}; invoke(t122671, NM(41), SITE(82973), t122672, uint32_t(1)); }); }); double rise_54997 = (num(w_54993) * 0.2);
(void)({ const Value t122673 = P14_54992; ({ const Value t122674[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H5_54994)}), listed({Value((num(w_54993) / 2.0)), Value((H5_54994 + rise_54997))}), listed({w_54993, Value(H5_54994)}), listed({w_54993, Value((-0.3))})}), wall4_54995}; invoke(t122673, NM(203), SITE(82974), t122674, uint32_t(2)); }); });
if (less(m3_54989, Value(3.0), 1)) {
{
Value l_55003 = Value(array());
for (Walk t122675(listed({Value(0.35), Value((num(w_54993) - 1.25))})); t122675.next();) { Value a3_55004 = t122675.now();
{ double e_55005 = 0.0;
for (; (e_55005 < ((H5_54994 / 0.9) - 1.0)); (e_55005 = (e_55005 + 1.0))) {
{
(void)({ const Value t122677 = l_55003; ({ const Value t122678[] = {listed({listed({a3_55004, Value((0.3 + (e_55005 * 0.9)))}), listed({add(a3_55004, Value(0.9)), Value((0.3 + (e_55005 * 0.9)))}), listed({add(a3_55004, Value(0.9)), Value((1.2 + (e_55005 * 0.9)))}), listed({a3_55004, Value((1.2 + (e_55005 * 0.9)))}), listed({a3_55004, Value((0.3 + (e_55005 * 0.9)))})}), listed({listed({a3_55004, Value((0.3 + (e_55005 * 0.9)))}), listed({add(a3_55004, Value(0.9)), Value((1.2 + (e_55005 * 0.9)))})})}; invoke(t122677, NM(5), SITE(82975), t122678, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t122679 = P14_54992; ({ const Value t122680[] = {l_55003, dark4_54996, Value(0.8)}; invoke(t122679, NM(205), SITE(82976), t122680, uint32_t(3)); }); });
(void)({ const Value t122681 = P14_54992; ({ const Value t122682[] = {listed({({ const Value t122683 = global(NM(126), SITE(82977)); ({ const Value t122684[] = {made(SHAPE(9), {Value(41.0)}), Value(function(w8679, "", 2, {w_54993, Value(H5_54994)}, 2))}; invoke(t122683, NM(127), SITE(82978), t122684, uint32_t(2)); }); })}), dark4_54996, Value(0.9)}; invoke(t122681, NM(205), SITE(82979), t122682, uint32_t(3)); }); });
(void)({ const Value t122685 = P14_54992; ({ const Value t122686[] = {Value((num(w_54993) / 2.0)), Value((H5_54994 + (rise_54997 * 0.3))), Value(0.75), null}; invoke(t122685, NM(207), SITE(82980), t122686, uint32_t(4)); }); });
(void)({ const Value t122687 = P14_54992; ({ const Value t122688[] = {({ const Value t122689 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t122690[] = {Value(function(w8680, "", 1, {w_54993, Value(H5_54994), Value(rise_54997)}, 2))}; invoke(t122689, NM(41), SITE(82981), t122690, uint32_t(1)); }); }), dark4_54996, Value(0.8)}; invoke(t122687, NM(205), SITE(82982), t122688, uint32_t(3)); }); });
}
}
double nx_54998 = Jmax(3.0, Jround((num(w_54993) / 3.2))); double d_54999 = ((num(w_54993) - 3.0) / nx_54998);
{ double f3_55009 = 0.0;
for (; (f3_55009 < 3.0); (f3_55009 = (f3_55009 + 1.0))) {
{ double e_55010 = 0.0;
for (; (e_55010 < nx_54998); (e_55010 = (e_55010 + 1.0))) {
{
if (truthy(({ const bool t122695 = !truthy(f3_55009); !t122695 ? Value(t122695) : ({ const bool t122694 = (e_55010 == 1.0); t122694 ? Value(t122694) : ({ const bool t122693 = (e_55010 == (nx_54998 - 1.0)); !t122693 ? Value(t122693) : get(o_54990, NM(331), SITE(82983)); }); }); }))) {
continue;
}
double a3_55011 = (1.5 + (d_54999 * (e_55010 + 0.5))); double b_55012 = (1.1 + (f3_55009 * 2.75));
(void)({ const Value t122696 = P14_54992; ({ const Value t122697[] = {listed({listed({Value((a3_55011 - 0.85)), Value((b_55012 - 0.3))}), listed({Value((a3_55011 - 0.85)), Value((b_55012 + 1.35))}), listed({Value((a3_55011 + 0.85)), Value((b_55012 + 1.35))}), listed({Value((a3_55011 + 0.85)), Value((b_55012 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_54989, Value(3.0), 1))}; invoke(t122696, NM(203), SITE(82984), t122697, uint32_t(3)); }); });
(void)({ const Value t122698 = P14_54992; ({ const Value t122699[] = {listed({listed({Value((a3_55011 - 0.85)), Value((b_55012 - 0.3))}), listed({Value((a3_55011 - 0.48)), Value(b_55012)}), listed({Value((a3_55011 - 0.48)), Value((b_55012 + 1.05))}), listed({Value((a3_55011 - 0.85)), Value((b_55012 + 1.35))})}), dark4_54996, Value(false)}; invoke(t122698, NM(203), SITE(82985), t122699, uint32_t(3)); }); });
(void)({ const Value t122700 = P14_54992; ({ const Value t122701[] = {Value((a3_55011 - 0.48)), Value(b_55012), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t122703 = ({ Value t122702 = get(o_54990, NM(72), SITE(82986)); add(t122702, Value((f3_55009 * 9.0))); }); add(t122703, Value(e_55010)); })}; invoke(t122700, NM(214), SITE(82987), t122701, uint32_t(9)); }); });
if (truthy(({ const Value t122707 = ({ const Value t122705 = ({ const double t122704 = f3_55009; !truthy(t122704) ? Value(t122704) : Value(less(get(K_54986, NM(300), SITE(82988)), Value(0.3), 0)); }); !truthy(t122705) ? t122705 : Value(less(get(get(K_54986, NM(190), SITE(82989)), NM(223), SITE(82990)), Value(0.1), 1)); }); !truthy(t122707) ? t122707 : Value(less(f8677(Value(({ double t122706 = (20.0 + e_55010); (t122706 + (f3_55009 * 9.0)); })), o_54990), Value(0.5), 0)); }))) {
(void)({ const Value t122708 = P14_54992; ({ const Value t122709[] = {Value((a3_55011 - 0.6)), Value((b_55012 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t122708, NM(204), SITE(82991), t122709, uint32_t(6)); }); });
}
}
} }
} }
double a2_55000 = (1.5 + (d_54999 * 1.5));
(void)({ const Value t122710 = P14_54992; ({ const Value t122711[] = {listed({listed({Value((a2_55000 - 1.3)), Value(0.0)}), listed({Value((a2_55000 - 1.3)), Value(2.1)}), listed({Value((a2_55000 - 0.8)), Value(2.9)}), listed({Value(a2_55000), Value(3.2)}), listed({Value((a2_55000 + 0.8)), Value(2.9)}), listed({Value((a2_55000 + 1.3)), Value(2.1)}), listed({Value((a2_55000 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t122710, NM(203), SITE(82992), t122711, uint32_t(2)); }); });
(void)({ const Value t122712 = P14_54992; ({ const Value t122713[] = {listed({listed({listed({Value(a2_55000), Value(0.0)}), listed({Value(a2_55000), Value(3.2)})})}), get(P14_54992, NM(196), SITE(82993)), Value(0.9)}; invoke(t122712, NM(205), SITE(82994), t122713, uint32_t(3)); }); });
(void)({ const Value t122714 = P14_54992; ({ const Value t122715[] = {listed({listed({Value((-1.0)), Value((H5_54994 - (1.0 * 0.4)))}), listed({Value((num(w_54993) / 2.0)), Value(((H5_54994 + rise_54997) + 0.1))}), listed({add(w_54993, Value(1.0)), Value((H5_54994 - 0.4))}), listed({add(w_54993, Value(1.0)), Value(H5_54994)}), listed({Value((num(w_54993) / 2.0)), Value(((H5_54994 + rise_54997) + 0.6))}), listed({Value((-1.0)), Value(H5_54994)})}), ({ const Value t122716 = P14_54992; ({ const Value t122717[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t122716, NM(209), SITE(82995), t122717, uint32_t(1)); }); })}; invoke(t122714, NM(203), SITE(82996), t122715, uint32_t(2)); }); });
if (less(f8677(Value(5.0), o_54990), Value(0.7), 0)) {
(void)({ const Value t122718 = P14_54992; ({ const Value t122719[] = {Value((num(w_54993) * 0.68)), Value((H5_54994 + (rise_54997 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t122718, NM(204), SITE(82997), t122719, uint32_t(5)); }); });
}
if (truthy(get(o_54990, NM(331), SITE(82998)))) {
(void)({ const Value t122720[] = {K_54986, P14_54992, ({ Value t122721 = get(get(G.DIALECT_469, NM(1471), SITE(82999)), NM(2764), SITE(83000)); element(t122721, Jmod((Jmod(num(get(o_54990, NM(353), SITE(83001))), 7.0) + 7.0), 7.0)); }), w_54993, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1511, undefined, t122720, uint32_t(6)); });
}
return undefined;
}
// function 55634
Value w8708(const Call& c) { Globals& G = *now_; (void)c;     Value e_55063 = c[0]; 
return ({ const Value t122788 = ({ const Value t122787[] = {e_55063}; call(G.open3_1519, undefined, t122787, uint32_t(1)); }); !truthy(t122788) ? t122788 : Value(less(get(get(e_55063, NM(91), SITE(83072)), NM(338), SITE(83073)), Value(2150.0), 0)); });
}
// wineyard 55847
Value w8734(const Call& c) { Globals& G = *now_; (void)c;     Value K_55186 = c[0]; Value q2_55187 = c[1]; Value T4_55188 = c[2]; 
Value P14_55189 = f89(K_55186, T4_55188, undefined);
(void)({ const Value t123020 = P14_55189; ({ const Value t123021[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t123020, NM(205), SITE(83204), t123021, uint32_t(3)); }); });
if (less(get(K_55186, NM(240), SITE(83205)), Value(0.6), 0)) {
{ double e_55190 = 0.0;
for (; (e_55190 < 44.0); (e_55190 = (e_55190 + 1.0))) {
(void)({ const Value t123023 = P14_55189; ({ const Value t123024[] = {Value(((-3.7) + ((7.4 * num(({ double t123026 = e_55190; add(Value(t123026), ({ const Value t123025[] = {Value(e_55190), get(q2_55187, NM(78), SITE(83206))}; call(G.hash_29, undefined, t123025, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t123027[] = {Value(e_55190), Value(3.0)}; call(G.hash_29, undefined, t123027, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t123028[] = {Value(e_55190), Value(5.0)}; call(G.hash_29, undefined, t123028, uint32_t(2)); }))))), ({ const Value t123029 = K_55186; ({ const Value t123030[] = {({ Value t123031 = listed({listed({Value(92.0), Value(124.0), Value(60.0)}), listed({Value(78.0), Value(108.0), Value(54.0)}), listed({Value(104.0), Value(134.0), Value(66.0)})}); element(t123031, Jmod(e_55190, 3.0)); }), ({ Value t123032 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t123032, Jmod(e_55190, 3.0)); }), get(K_55186, NM(244), SITE(83207))}; invoke(t123029, NM(189), SITE(83208), t123030, uint32_t(3)); }); }), Value(false)}; invoke(t123023, NM(207), SITE(83209), t123024, uint32_t(5)); }); });
} }
}
(void)({ const Value t123033 = P14_55189; ({ const Value t123034[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t123033, NM(215), SITE(83210), t123034, uint32_t(5)); }); });
(void)({ const Value t123035 = P14_55189; ({ const Value t123036[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_55189, NM(196), SITE(83211)), Value(1.0)}; invoke(t123035, NM(205), SITE(83212), t123036, uint32_t(3)); }); });
(void)({ const Value t123037[] = {P14_55189, Value((-0.8)), Value(2.4)}; call(G.table4_1538, undefined, t123037, uint32_t(3)); });
if (truthy(({ const Value t123040 = ({ const Value t123039 = ({ const Value t123038[] = {K_55186}; call(G.warm5_1534, undefined, t123038, uint32_t(1)); }); !truthy(t123039) ? t123039 : Value(less(get(get(K_55186, NM(91), SITE(83213)), NM(69), SITE(83214)), Value(0.2), 0)); }); !truthy(t123040) ? t123040 : Value(less(get(get(K_55186, NM(190), SITE(83215)), NM(321), SITE(83216)), Value((-10.0)), 1)); }))) {
{
{ double e_55191 = 0.0;
for (; (e_55191 < 4.0); (e_55191 = (e_55191 + 1.0))) {
(void)({ const Value t123042[] = {K_55186, q2_55187, Value(((-1.2) + (e_55191 * 1.05))), made(SHAPE(1118), {TX(847), TX(1025), Value(((e_55191 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_55191) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_55191)}; call(G.one3_1536, undefined, t123042, uint32_t(5)); });
} }
}
}
(void)({ const Value t123043 = P14_55189; ({ const Value t123044[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_262, Value(1.0), Value(0.5)}; invoke(t123043, NM(217), SITE(83217), t123044, uint32_t(6)); }); });
return undefined;
}
// disc 56615
Value w8810(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55470 = c.fn->held_()[0]; const Value X_55471 = c.fn->held_()[1]; const Value Y_55472 = c.fn->held_()[2]; const Value m3_55467 = c.fn->held_()[3]; const Value ink_55468 = c.fn->held_()[4]; const Value x_55465 = c.fn->held_()[5]; const Value dir_55469 = c.fn->held_()[6]; const Value y_55466 = c.fn->held_()[7];  Value a2_55491 = c[0]; Value b_55492 = c[1]; Value r_55493 = c[2]; Value f3_55494 = c[3]; Value s2_55495 = c[4]; 
(void)({ const Value t123718 = c2_55470; invoke(t123718, NM(132), SITE(83634), nullptr, uint32_t(0)); });
(void)({ const Value t123719 = c2_55470; ({ const Value t123720[] = {f8805(a2_55491, x_55465, m3_55467, dir_55469), Value(f8806(b_55492, y_55466, m3_55467)), Value((num(r_55493) * num(m3_55467))), Value(0.0), Value(G.TAU31_1561)}; invoke(t123719, NM(146), SITE(83635), t123720, uint32_t(5)); }); });
if (truthy(f3_55494)) {
{
(void)({ const Value t123721 = f3_55494; set(c2_55470, NM(49), t123721, SITE(83636)); t123721; });
(void)({ const Value t123722 = c2_55470; invoke(t123722, NM(134), SITE(83637), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_55495)) {
{
(void)({ const Value t123723 = ink_55468; set(c2_55470, NM(131), t123723, SITE(83638)); t123723; });
(void)({ const Value t123724 = c2_55470; invoke(t123724, NM(136), SITE(83639), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bighorns 57854
Value w8909(const Call& c) { (void)c;     Value K_56084 = c[0]; Value q2_56085 = c[1]; Value T4_56086 = c[2]; 
(void)({ const Value t125517 = K_56084; ({ const Value t125518[] = {q2_56085, TX(6702), made(SHAPE(1108), {Value(double(i32((2.0 + (num(({ const Value t125519 = T4_56086; ({ const Value t125520[] = {Value(1.0)}; invoke(t125519, NM(97), SITE(84744), t125520, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(6703), TX(6704)}), listed({TX(6705), TX(6679)})})})}; invoke(t125517, NM(1419), SITE(84745), t125518, uint32_t(3)); }); });
return undefined;
}
// stem 58424
Value w8982(const Call& c) { (void)c;     Value x02_56467 = c[0]; Value y02_56468 = c[1]; Value x12_56469 = c[2]; Value y12_56470 = c[3]; Value w0_56471 = c[4]; Value w1_56472 = c[5]; 
return listed({listed({Value((num(x02_56467) - num(w0_56471))), y02_56468}), listed({Value((num(x12_56469) - num(w1_56472))), y12_56470}), listed({add(x12_56469, w1_56472), y12_56470}), listed({add(x02_56467, w0_56471), y02_56468})});
}
// adobe 60402
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value K_56980 = c[0]; Value i_56981 = c[1]; Value T4_56982 = c[2]; 
Value P14_56983 = ({ const Value t127258[] = {K_56980, T4_56982, made(SHAPE(171), {Value((less(({ const Value t127259 = T4_56982; ({ const Value t127260[] = {Value(1.0)}; invoke(t127259, NM(97), SITE(85777), t127260, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127258, uint32_t(3)); }); Value q2_56984 = ({ Value t127261 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t127261, Jmod(num(get(i_56981, NM(72), SITE(85778))), 3.0)); });
for (Walk t127262(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t127262.next();) { const Value t127263 = listOf(t127262.now()); Value a2_56985 = element(t127263, 0.0); Value b_56986 = element(t127263, 1.0); Value w_56987 = element(t127263, 2.0); Value h4_56988 = element(t127263, 3.0);
{
(void)({ const Value t127264 = P14_56983; ({ const Value t127265[] = {listed({listed({Value((num(a2_56985) - 0.25)), Value((num(b_56986) - 0.3))}), listed({a2_56985, Value((num(add(b_56986, h4_56988)) - 0.3))}), listed({add(a2_56985, Value(0.5)), add(b_56986, h4_56988)}), listed({Value((num(add(a2_56985, w_56987)) - 0.5)), add(b_56986, h4_56988)}), listed({add(a2_56985, w_56987), Value((num(add(b_56986, h4_56988)) - 0.3))}), listed({add(add(a2_56985, w_56987), Value(0.25)), Value((num(b_56986) - 0.3))})}), q2_56984}; invoke(t127264, NM(203), SITE(85779), t127265, uint32_t(2)); }); });
(void)({ const Value t127266 = P14_56983; ({ const Value t127267[] = {({ const Value t127268 = global(NM(126), SITE(85780)); ({ const Value t127269[] = {made(SHAPE(9), {Value(Jround((num(w_56987) / 1.6)))}), Value(function(w9118, "", 2, {a2_56985, b_56986, h4_56988}, 2))}; invoke(t127268, NM(127), SITE(85781), t127269, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_56983, NM(191), SITE(85782))))))}; invoke(t127266, NM(205), SITE(85783), t127267, uint32_t(3)); }); });
}
}
(void)({ const Value t127270 = P14_56983; ({ const Value t127271[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t127270, NM(204), SITE(85784), t127271, uint32_t(5)); }); });
(void)({ const Value t127272 = P14_56983; ({ const Value t127273[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_56981, NM(72), SITE(85785)), made(SHAPE(25), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t127272, NM(214), SITE(85786), t127273, uint32_t(10)); }); });
(void)({ const Value t127274 = P14_56983; ({ const Value t127275[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_56981, NM(72), SITE(85787)), Value(1.0)), made(SHAPE(25), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t127274, NM(214), SITE(85788), t127275, uint32_t(10)); }); });
(void)({ const Value t127276 = P14_56983; ({ const Value t127277[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_56981, NM(72), SITE(85789)), Value(2.0)), made(SHAPE(25), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t127276, NM(214), SITE(85790), t127277, uint32_t(10)); }); });
(void)({ const Value t127278 = P14_56983; ({ const Value t127279[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_56981, NM(72), SITE(85791)), Value(3.0)), made(SHAPE(25), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t127278, NM(214), SITE(85792), t127279, uint32_t(10)); }); });
(void)({ const Value t127280 = P14_56983; ({ const Value t127281[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t127280, NM(205), SITE(85793), t127281, uint32_t(3)); }); });
(void)({ const Value t127282 = P14_56983; ({ const Value t127283[] = {({ Arr* t127284 = array(3); t127284->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t127284->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t127284, ({ const Value t127285 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t127286[] = {Value(function(w9119, "", 1, {}, 2))}; invoke(t127285, NM(41), SITE(85794), t127286, uint32_t(1)); }); })); Value{t127284}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t127282, NM(205), SITE(85795), t127283, uint32_t(3)); }); });
(void)({ const Value t127287 = P14_56983; ({ const Value t127288[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_56984}; invoke(t127287, NM(203), SITE(85796), t127288, uint32_t(2)); }); });
(void)({ const Value t127289 = P14_56983; ({ const Value t127290[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t127289, NM(207), SITE(85797), t127290, uint32_t(5)); }); });
{ double e_56992 = 0.0;
for (; (e_56992 < 6.0); (e_56992 = (e_56992 + 1.0))) {
(void)({ const Value t127292 = P14_56983; ({ const Value t127293[] = {Value(0.7), Value((2.2 - (e_56992 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t127292, NM(207), SITE(85798), t127293, uint32_t(5)); }); });
} }
(void)({ const Value t127294[] = {K_56980, i_56981, Value((num(get(i_56981, NM(74), SITE(85799))) - 1.0)), listed({listed({Value((-20.0)), TX(1267), ({ Value t127295 = G.PAINT_1727; element(t127295, Jmod(num(get(i_56981, NM(72), SITE(85800))), 7.0)); })})})}; call(G.cars2_1724, undefined, t127294, uint32_t(4)); });
(void)({ const Value t127296[] = {K_56980, i_56981, Value((num(get(i_56981, NM(74), SITE(85801))) - 1.0)), listed({listed({Value((num(get(P14_56983, NM(85), SITE(85802))) * 21.0)), made(SHAPE(2), {TX(608), Value(1.0)})})})}; call(G.people3_1723, undefined, t127296, uint32_t(4)); });
return undefined;
}
// function 60474
Value w9125(const Call& c) { (void)c;   const Value c2_57023 = c.fn->held_()[0]; const Value P14_57022 = c.fn->held_()[1];  Value p_57029 = c[0]; 
return ({ const Value t127429 = c2_57023; ({ const Value t127430[] = {({ const Value t127431 = P14_57022; ({ const Value t127432[] = {element(p_57029, 0.0)}; invoke(t127431, NM(76), SITE(85885), t127432, uint32_t(1)); }); }), ({ const Value t127433 = P14_57022; ({ const Value t127434[] = {element(p_57029, 1.0)}; invoke(t127433, NM(198), SITE(85886), t127434, uint32_t(1)); }); })}; invoke(t127429, NM(138), SITE(85887), t127430, uint32_t(2)); }); });
}
// function 60755
Value w9147(const Call& c) { (void)c;   const Value K_57189 = c.fn->held_()[0]; const Value i_57190 = c.fn->held_()[1];  Value X_57196 = c[0]; 
return ({ const Value t127906 = get(K_57189, NM(62), SITE(86183)); ({ const Value t127907[] = {X_57196, Value((num(get(i_57190, NM(74), SITE(86184))) - 1.0))}; invoke(t127906, NM(6), SITE(86185), t127907, uint32_t(2)); }); });
}
// function 61552
Value w9222(const Call& c) { (void)c;   const double a2_57668 = num(c.fn->held_()[0]); const Value h4_57670 = c.fn->held_()[1]; const double w_57669 = num(c.fn->held_()[2]);  Value __57671 = c[0]; Value k_57672 = c[1]; 
return listed({listed({Value(a2_57668), Value(((num(k_57672) * num(h4_57670)) / 6.0))}), listed({Value((a2_57668 + w_57669)), Value(((num(k_57672) * num(h4_57670)) / 6.0))})});
}
// condor 61989
Value w9282(const Call& c) { Globals& G = *now_; (void)c;     Value K_57978 = c[0]; Value q2_57979 = c[1]; Value T4_57980 = c[2]; 
Value P14_57981 = f89(K_57978, T4_57980, undefined); Value t_57982 = ({ double t130018 = (num(get(K_57978, NM(94), SITE(87513))) * 0.16); add(Value(t130018), get(q2_57979, NM(78), SITE(87514))); }); double x_57983 = (13.0 * std::cos(num(t_57982))); double b_57984 = (15.0 + (2.5 * std::sin((num(t_57982) * 0.7)))); double d_57985 = (((-std::sin(num(t_57982))) > 0.0) ? 1.0 : (-1.0)); double w_57986 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_57982))))));
(void)({ const Value t130019 = P14_57981; ({ const Value t130020[] = {listed({listed({Value((x_57983 - w_57986)), Value((b_57984 + 0.32))}), listed({Value((x_57983 - (w_57986 * 0.5))), Value((b_57984 + 0.4))}), listed({Value(x_57983), Value((b_57984 + 0.1))}), listed({Value((x_57983 + (w_57986 * 0.5))), Value((b_57984 + 0.4))}), listed({Value((x_57983 + w_57986)), Value((b_57984 + 0.32))}), listed({Value((x_57983 + (w_57986 * 0.5))), Value((b_57984 + 0.08))}), listed({Value(x_57983), Value((b_57984 - 0.16))}), listed({Value((x_57983 - (w_57986 * 0.5))), Value((b_57984 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t130019, NM(203), SITE(87515), t130020, uint32_t(2)); }); });
(void)({ const Value t130021 = P14_57981; ({ const Value t130022[] = {listed({listed({listed({Value((x_57983 - (w_57986 * 0.75))), Value((b_57984 + 0.27))}), listed({Value((x_57983 - (w_57986 * 0.2))), Value((b_57984 + 0.16))})}), listed({listed({Value((x_57983 + (w_57986 * 0.2))), Value((b_57984 + 0.16))}), listed({Value((x_57983 + (w_57986 * 0.75))), Value((b_57984 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_57980, NM(191), SITE(87516))))))}; invoke(t130021, NM(205), SITE(87517), t130022, uint32_t(3)); }); });
(void)({ const Value t130023 = P14_57981; ({ const Value t130024[] = {Value((x_57983 + (0.22 * d_57985))), Value((b_57984 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t130023, NM(207), SITE(87518), t130024, uint32_t(5)); }); });
if (truthy(({ const Value t130025[] = {K_57978}; call(G.out4_1740, undefined, t130025, uint32_t(1)); }))) {
{
(void)({ const Value t130026[] = {K_57978, q2_57979, Value((-1.0)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t130026, uint32_t(4)); });
(void)({ const Value t130027[] = {K_57978, q2_57979, Value(0.6), made(SHAPE(2), {TX(940), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t130027, uint32_t(5)); });
}
}
return undefined;
}
// muledeer 62331
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value K_58168 = c[0]; Value q2_58169 = c[1]; Value T4_58170 = c[2]; 
(void)({ const Value t130508[] = {K_58168, q2_58169, (less(({ const Value t130509 = T4_58170; ({ const Value t130510[] = {Value(2.0)}; invoke(t130509, NM(97), SITE(87804), t130510, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1683) : TX(1682)), Value((2.0 + double(i32((num(({ const Value t130511 = T4_58170; ({ const Value t130512[] = {Value(1.0)}; invoke(t130511, NM(97), SITE(87805), t130512, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1538), {TX(1682), listed({TX(7033), TX(7064)}), Value(0.86)})}; call(G.flock_1753, undefined, t130508, uint32_t(6)); });
return undefined;
}
// function 63302
Value w9418(const Call& c) { (void)c;   const Value K_58744 = c.fn->held_()[0]; const Value i_58745 = c.fn->held_()[1];  const Value t132181 = listOf(c[0]); Value a2_58804 = element(t132181, 0.0); Value o_58805 = element(t132181, 1.0); Value e_58806 = c[1]; 
return ({ const Value t132182 = K_58744; ({ const Value t132183[] = {add(get(i_58745, NM(81), SITE(88825)), a2_58804), Value(({ double t132184 = (num(get(i_58745, NM(74), SITE(88826))) - 1.5); (t132184 + (Jmod(num(e_58806), 3.0) * 0.7)); })), ({ Obj* t132185 = object(2); copyInto(t132185, ({ const Value t132186 = K_58744; ({ const Value t132187[] = {({ Value t132188 = get(i_58745, NM(72), SITE(88827)); add(t132188, Value((num(e_58806) * 5.0))); })}; invoke(t132186, NM(323), SITE(88828), t132187, uint32_t(1)); }); })); copyInto(t132185, o_58805); Value{t132185}; })}; invoke(t132182, NM(96), SITE(88829), t132183, uint32_t(3)); }); });
}
// h4 64307
Value f9485(double n3_59154, Value s2_59150) { Globals& G = *now_; 
return ({ const Value t132853[] = {s2_59150, Value(n3_59154)}; call(G.hash_29, undefined, t132853, uint32_t(2)); });
}
// aloe 64419
Value w9524(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132988[] = {Value(6.0), G.aloe_1813}; call(G.set5_1792, undefined, t132988, uint32_t(2)); });
}
// function 65408
Value w9658(const Call& c) { (void)c;   const double k_59917 = num(c.fn->held_()[0]);  Value q2_59923 = c[0]; 
return (({ double t134534 = std::fabs((num(element(q2_59923, 0.0)) - k_59917)); (t134534 < (num(element(q2_59923, 2.0)) * 0.5)); }) ? ({ Value t134533 = element(q2_59923, 1.0); add(t134533, Value(({ double t134532 = ((num(element(q2_59923, 2.0)) * 0.8) * 0.9); (t134532 * std::sqrt((1.0 - Jpow(({ double t134531 = (num(element(q2_59923, 0.0)) - k_59917); (t134531 / num(element(q2_59923, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// arm3 65421
Value f9662(double x_59936, double y_59937, Value a2_59938, double L2_59939, double t_59940, double d_59941, Value P14_59929, Value bark2_59932, Value T4_59928, Value ends4_59934) { 
double X_59942 = (x_59936 + (std::sin(num(a2_59938)) * L2_59939)); double Y_59943 = (y_59937 + (std::cos(num(a2_59938)) * L2_59939));
(void)({ const Value t134587 = P14_59929; ({ const Value t134588[] = {listed({listed({Value((x_59936 - t_59940)), Value((y_59937 - 0.2))}), listed({Value((x_59936 + t_59940)), Value((y_59937 - 0.2))}), listed({Value((X_59942 + (t_59940 * 0.45))), Value(Y_59943)}), listed({Value((X_59942 - (t_59940 * 0.45))), Value(Y_59943)})}), bark2_59932, Value(false)}; invoke(t134587, NM(203), SITE(90198), t134588, uint32_t(3)); }); });
(void)({ const Value t134589 = P14_59929; ({ const Value t134590[] = {listed({listed({listed({Value((x_59936 - t_59940)), Value(y_59937)}), listed({Value((X_59942 - (t_59940 * 0.45))), Value(Y_59943)})}), listed({listed({Value((x_59936 + t_59940)), Value(y_59937)}), listed({Value((X_59942 + (t_59940 * 0.45))), Value(Y_59943)})})}), get(T4_59928, NM(195), SITE(90199)), Value(0.7)}; invoke(t134589, NM(205), SITE(90200), t134590, uint32_t(3)); }); });
(void)({ const Value t134591 = ends4_59934; ({ const Value t134592[] = {listed({Value(X_59942), Value(Y_59943)})}; invoke(t134591, NM(5), SITE(90201), t134592, uint32_t(1)); }); });
if (truthy(d_59941)) {
for (Walk t134593(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t134593.next();) { Value e_59944 = t134593.now();
(void)f9662(X_59942, (Y_59943 - 0.05), Value(({ double t134596 = (num(a2_59938) * 0.7); (t134596 + (num(e_59944) * (0.55 + (0.2 * num(({ const Value t134594 = T4_59928; ({ const Value t134595[] = {lengthOf(ends4_59934, SITE(90202))}; invoke(t134594, NM(97), SITE(90203), t134595, uint32_t(1)); }); })))))); })), (L2_59939 * 0.56), (t_59940 * 0.46), (d_59941 - 1.0), P14_59929, bark2_59932, T4_59928, ends4_59934);
}
}
return undefined;
}
// function 66893
Value w9804(const Call& c) { (void)c;     Value v_60604 = c[0]; 
return Value((num(v_60604) * 0.8));
}
// pen4 67254
Value w9850(const Call& c) { (void)c;     Value K_60743 = c[0]; Value x_60744 = c[1]; Value y_60745 = c[2]; Value m3_60746 = c[3]; Value ink_60747 = c[4]; Value t137162 = c[5]; if (t137162.undef()) t137162 = Value(1.0); Value dir_60748 = t137162; 
const Value t137163 = K_60743; needObject(t137163); Value c2_60749 = get(t137163, NM(99), SITE(91899)); Value X_60750 = Value(function(w9851, "X", 1, {x_60744, m3_60746, dir_60748}, 2)); Value Y_60751 = Value(function(w9852, "Y", 1, {y_60745, m3_60746}, 2));
return made(SHAPE(1623), {X_60750, Y_60751, m3_60746, ink_60747, dir_60748, Value(function(w9853, "area", 2, {c2_60749, X_60750, Y_60751, ink_60747, x_60744, m3_60746, dir_60748, y_60745}, 0)), Value(function(w9854, "lines", 3, {c2_60749, X_60750, Y_60751, ink_60747, x_60744, m3_60746, dir_60748, y_60745}, 0)), Value(function(w9855, "curve", 2, {c2_60749, X_60750, Y_60751, ink_60747, x_60744, m3_60746, dir_60748, y_60745}, 0)), Value(function(w9856, "box", 6, {}, 0)), Value(function(w9857, "disc", 5, {c2_60749, X_60750, Y_60751, m3_60746, ink_60747, x_60744, dir_60748, y_60745}, 0)), Value(function(w9858, "text", 5, {m3_60746, K_60743, c2_60749, X_60750, Y_60751, x_60744, dir_60748, y_60745}, 0))});
}
// areca 67430
Value w9876(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60897 = c[0]; 
Value m3_60898 = listed({({ const Value t137390[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_1927, undefined, t137390, uint32_t(6)); })});
{ double i_60900 = 0.0;
for (; (i_60900 < 7.0); (i_60900 = (i_60900 + 1.0))) {
{
double u_60901 = (i_60900 / 6.0); Value a2_60902 = ({ const Value t137392[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_60901)}; call(G.mix_26, undefined, t137392, uint32_t(3)); });
(void)({ const Value t137393 = m3_60898; ({ const Value t137394[] = {({ const Value t137395[] = {Value(0.0), Value(0.8), a2_60902, Value((0.17 + (0.03 * num(({ const Value t137396[] = {s2_60897, Value(i_60900)}; call(G.hash_29, undefined, t137396, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_1931, undefined, t137395, uint32_t(6)); })}; invoke(t137393, NM(5), SITE(92019), t137394, uint32_t(1)); }); });
}
} }
(void)({ const Value t137397 = m3_60898; ({ const Value t137398[] = {({ const Value t137399[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_1927, undefined, t137399, uint32_t(5)); })}; invoke(t137397, NM(5), SITE(92020), t137398, uint32_t(1)); }); });
Value g_60899 = ({ const Value t137400[] = {m3_60898}; call(G.many3_1926, undefined, t137400, uint32_t(1)); });
(void)({ const Value t137401 = element(m3_60898, 0.0); set(g_60899, NM(185), t137401, SITE(92021)); t137401; });
return g_60899;
}
// sampans 68596
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K_61296 = c[0]; Value i_61297 = c[1]; Value T4_61298 = c[2]; 
const Value t138502 = T4_61298; needObject(t138502); Value r_61299 = get(t138502, NM(97), SITE(92691)); const Value t138503 = K_61296; needObject(t138503); Value c2_61300 = get(t138503, NM(99), SITE(92692)); double end_61301 = (less(({ Value t138506; t138506 = ({ const Value t138510 = get(({ Value t138509 = get(K_61296, NM(344), SITE(92695)); element(t138509, get(({ const Value t138507 = get(K_61296, NM(90), SITE(92696)); ({ const Value t138508[] = {get(i_61297, NM(81), SITE(92697)), Value(12.0)}; invoke(t138507, NM(6), SITE(92698), t138508, uint32_t(2)); }); }), NM(348), SITE(92699))); }), NM(394), SITE(92700)); if (t138510.none()) goto L138505; get(t138510, NM(395), SITE(92701)); }); L138505: t138506; }), Value(1.0), 1) ? (num(({ const Value t138504[] = {get(K_61296, NM(90), SITE(92693)), get(i_61297, NM(81), SITE(92694))}; call(G.far2_345, undefined, t138504, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_61301 < 130.0)) {
return undefined;
}
{ double j_61302 = 0.0;
for (; (j_61302 < 4.0); (j_61302 = (j_61302 + 1.0))) {
{
const Value t138516 = listOf(({ const Value t138512[] = {({ Value t138514 = get(K_61296, NM(94), SITE(92702)); add(t138514, Value((300.0 * num(({ const Value t138513[] = {Value((4.0 + j_61302))}; call(r_61299, undefined, t138513, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t138515[] = {Value(j_61302)}; call(r_61299, undefined, t138515, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_1712, undefined, t138512, uint32_t(4)); })); Value run9_61303 = element(t138516, 0.0); Value off3_61304 = element(t138516, 1.0); Value turned3_61305 = element(t138516, 2.0); Value z_61306 = add(Value((104.0 + (((end_61301 - 104.0) * j_61302) / 3.0))), off3_61304); double m3_61307 = ({ Value t138517 = get(K_61296, NM(154), SITE(92703)); (num(t138517) / num(add(z_61306, get(K_61296, NM(249), SITE(92704))))); }); Value P14_61308 = ({ const Value t138518[] = {K_61296, ({ const Value t138519 = K_61296; ({ const Value t138520[] = {add(get(i_61297, NM(81), SITE(92705)), run9_61303), z_61306}; invoke(t138519, NM(260), SITE(92706), t138520, uint32_t(2)); }); }), ({ const Value t138521 = K_61296; ({ const Value t138522[] = {({ const Value t138523[] = {K_61296}; call(G.level_1965, undefined, t138523, uint32_t(1)); }), z_61306}; invoke(t138521, NM(261), SITE(92707), t138522, uint32_t(2)); }); }), Value(m3_61307), get(T4_61298, NM(195), SITE(92708)), ({ const Value t138524[] = {turned3_61305, Value(0.4)}; call(G.broad_1713, undefined, t138524, uint32_t(2)); })}; call(G.pen4_1916, undefined, t138518, uint32_t(6)); });
(void)({ const double t138525 = 0.9; set(c2_61300, NM(135), Value(t138525), SITE(92709)); t138525; });
bool barge_61309 = ((j_61302 == 3.0) && less(({ const Value t138526[] = {Value(9.0)}; call(r_61299, undefined, t138526, uint32_t(1)); }), Value(0.7), 0));
if (barge_61309) {
{
(void)({ const Value t138527 = P14_61308; ({ const Value t138528[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t138529 = T4_61298; ({ const Value t138530[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t138529, NM(197), SITE(92710), t138530, uint32_t(1)); }); })}; invoke(t138527, NM(456), SITE(92711), t138528, uint32_t(2)); }); });
(void)({ const Value t138531 = P14_61308; ({ const Value t138532[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t138533 = T4_61298; ({ const Value t138534[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t138533, NM(197), SITE(92712), t138534, uint32_t(1)); }); })}; invoke(t138531, NM(204), SITE(92713), t138532, uint32_t(5)); }); });
(void)({ const Value t138535 = P14_61308; ({ const Value t138536[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t138537 = T4_61298; ({ const Value t138538[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t138537, NM(197), SITE(92714), t138538, uint32_t(1)); }); })}; invoke(t138535, NM(203), SITE(92715), t138536, uint32_t(2)); }); });
(void)({ const Value t138539 = P14_61308; ({ const Value t138540[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t138541[] = {K_61296, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138541, uint32_t(3)); })}; invoke(t138539, NM(204), SITE(92716), t138540, uint32_t(5)); }); });
(void)({ const Value t138542 = P14_61308; ({ const Value t138543[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t138544 = T4_61298; ({ const Value t138545[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t138544, NM(197), SITE(92717), t138545, uint32_t(1)); }); })}; invoke(t138542, NM(207), SITE(92718), t138543, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t138546[] = {K_61296, P14_61308, Value(0.0), Value(7.0), ({ const Value t138547 = T4_61298; ({ const Value t138548[] = {({ Value t138549 = G.TEAK_1955; element(t138549, j_61302); })}; invoke(t138547, NM(197), SITE(92719), t138548, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138546, uint32_t(5)); });
if ((m3_61307 > 1.6)) {
{
Value Q_61310 = ({ const Value t138550[] = {K_61296, ({ const Value t138551 = P14_61308; ({ const Value t138552[] = {Value((-2.4))}; invoke(t138551, NM(76), SITE(92720), t138552, uint32_t(1)); }); }), ({ const Value t138553 = P14_61308; ({ const Value t138554[] = {Value(0.6)}; invoke(t138553, NM(198), SITE(92721), t138554, uint32_t(1)); }); }), Value(m3_61307), get(T4_61298, NM(195), SITE(92722)), get(P14_61308, NM(85), SITE(92723))}; call(G.pen4_1916, undefined, t138550, uint32_t(6)); }); double w_61311 = (std::sin(({ double t138555 = (num(get(K_61296, NM(94), SITE(92724))) * 1.6); (t138555 + j_61302); })) * 0.2);
(void)({ const Value t138556 = Q_61310; ({ const Value t138557[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t138558 = T4_61298; ({ const Value t138559[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t138558, NM(197), SITE(92725), t138559, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_61307)))}; invoke(t138556, NM(205), SITE(92726), t138557, uint32_t(3)); }); });
(void)({ const Value t138560 = Q_61310; ({ const Value t138561[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_61311 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_61311 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t138562 = T4_61298; ({ const Value t138563[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t138562, NM(197), SITE(92727), t138563, uint32_t(1)); }); })}; invoke(t138560, NM(203), SITE(92728), t138561, uint32_t(2)); }); });
(void)({ const Value t138564 = Q_61310; ({ const Value t138565[] = {listed({listed({listed({Value((0.2 + (w_61311 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_61311)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_61311)), Value(1.9)}), listed({Value((1.8 - w_61311)), Value((-0.7))})})}), get(T4_61298, NM(195), SITE(92729)), Value(1.0)}; invoke(t138564, NM(205), SITE(92730), t138565, uint32_t(3)); }); });
(void)({ const Value t138566[] = {K_61296, ({ const Value t138567 = Q_61310; ({ const Value t138568[] = {Value((0.1 + (w_61311 * 0.4)))}; invoke(t138567, NM(76), SITE(92731), t138568, uint32_t(1)); }); }), ({ const Value t138569 = P14_61308; ({ const Value t138570[] = {Value(0.6)}; invoke(t138569, NM(198), SITE(92732), t138570, uint32_t(1)); }); }), Value(m3_61307), Value(1.62), Value(0.3), z_61306}; call(G.cone4_1957, undefined, t138566, uint32_t(7)); });
}
}
}
}
(void)({ const Value t138571 = P14_61308; ({ const Value t138572[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t138573 = K_61296; ({ const Value t138574[] = {({ const Value t138575 = K_61296; ({ const Value t138576[] = {get(get(K_61296, NM(190), SITE(92733)), NM(195), SITE(92734)), G.WHITE12_1906, Value((0.4 * num(get(get(K_61296, NM(190), SITE(92735)), NM(223), SITE(92736)))))}; invoke(t138575, NM(189), SITE(92737), t138576, uint32_t(3)); }); }), Value(0.35)}; invoke(t138573, NM(188), SITE(92738), t138574, uint32_t(2)); }); }), Value(0.8)}; invoke(t138571, NM(205), SITE(92739), t138572, uint32_t(3)); }); });
if (less(get(get(K_61296, NM(190), SITE(92740)), NM(179), SITE(92741)), Value(0.01), 1)) {
(void)({ const Value t138577[] = {K_61296, P14_61308, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_1953, Value(0.9), Value(2.0)}; call(G.lampRow_1966, undefined, t138577, uint32_t(6)); });
}
}
} }
return undefined;
}
// lanternshop 71266
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value K_62698 = c[0]; Value q2_62699 = c[1]; Value T4_62700 = c[2]; 
Value P14_62701 = ({ const Value t142639[] = {K_62698, get(T4_62700, NM(0), SITE(95323)), get(T4_62700, NM(33), SITE(95324)), get(T4_62700, NM(191), SITE(95325)), get(T4_62700, NM(196), SITE(95326))}; call(G.pen4_1916, undefined, t142639, uint32_t(5)); }); Value f3_62702 = get(T4_62700, NM(134), SITE(95327));
(void)({ const double t142640 = 0.9; set(get(K_62698, NM(99), SITE(95328)), NM(135), Value(t142640), SITE(95329)); t142640; });
(void)({ const Value t142641 = T4_62700; ({ const Value t142642[] = {get(T4_62700, NM(0), SITE(95330)), get(T4_62700, NM(33), SITE(95331)), Value(3.0)}; invoke(t142641, NM(281), SITE(95332), t142642, uint32_t(3)); }); });
(void)({ const Value t142643 = P14_62701; ({ const Value t142644[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t142645[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_62702, undefined, t142645, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62700, NM(191), SITE(95333))))))}; invoke(t142643, NM(205), SITE(95334), t142644, uint32_t(3)); }); });
{ double e_62703 = 0.0;
for (; (e_62703 < 14.0); (e_62703 = (e_62703 + 1.0))) {
{
double a2_62704 = ((-2.6) + (Jmod(e_62703, 7.0) * 0.86)); double b_62705 = ((e_62703 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t142647[] = {K_62698, P14_62701, Value(a2_62704), Value(b_62705), ({ Value t142650 = G.NEON3_1911; element(t142650, ({ Value t142649 = G.SILK_2004; element(t142649, Jmod(double(i32(num(({ double t142648 = (e_62703 * 5.0); add(Value(t142648), get(q2_62699, NM(78), SITE(95335))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t142651 = T4_62700; ({ const Value t142652[] = {Value(e_62703)}; invoke(t142651, NM(97), SITE(95336), t142652, uint32_t(1)); }); })))))}; call(G.silk_2006, undefined, t142647, uint32_t(6)); });
}
} }
(void)({ const Value t142653 = K_62698; ({ const Value t142654[] = {Value((num(get(q2_62699, NM(81), SITE(95337))) - 0.9)), Value((num(get(q2_62699, NM(74), SITE(95338))) - 0.3)), ({ Obj* t142655 = object(3); copyInto(t142655, ({ const Value t142656 = K_62698; ({ const Value t142657[] = {get(q2_62699, NM(78), SITE(95339))}; invoke(t142656, NM(323), SITE(95340), t142657, uint32_t(1)); }); })); t142655->put(NM(84), TX(847)); t142655->put(NM(85), Value(1.0)); Value{t142655}; })}; invoke(t142653, NM(96), SITE(95341), t142654, uint32_t(3)); }); });
(void)({ const Value t142658 = K_62698; ({ const Value t142659[] = {add(get(q2_62699, NM(81), SITE(95342)), Value(1.2)), Value((num(get(q2_62699, NM(74), SITE(95343))) - 0.3)), ({ Obj* t142660 = object(3); copyInto(t142660, ({ const Value t142661 = K_62698; ({ const Value t142662[] = {add(get(q2_62699, NM(78), SITE(95344)), Value(1.0))}; invoke(t142661, NM(323), SITE(95345), t142662, uint32_t(1)); }); })); t142660->put(NM(84), TX(847)); t142660->put(NM(85), Value((-1.0))); Value{t142660}; })}; invoke(t142658, NM(96), SITE(95346), t142659, uint32_t(3)); }); });
(void)({ const Value t142663[] = {K_62698, P14_62701, Value(0.15), Value(0.7), ({ Value t142665 = G.NEON3_1911; element(t142665, ({ Value t142664 = G.SILK_2004; element(t142664, Jmod(double(i32(num(get(q2_62699, NM(78), SITE(95347)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2006, undefined, t142663, uint32_t(6)); });
return undefined;
}
// palmlorry 71471
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value K_62836 = c[0]; Value q2_62837 = c[1]; Value T4_62838 = c[2]; 
Value P14_62839 = ({ const Value t143054[] = {K_62836, get(T4_62838, NM(0), SITE(95609)), get(T4_62838, NM(33), SITE(95610)), get(T4_62838, NM(191), SITE(95611)), get(T4_62838, NM(196), SITE(95612))}; call(G.pen4_1916, undefined, t143054, uint32_t(5)); }); Value f3_62840 = get(T4_62838, NM(134), SITE(95613));
(void)({ const Value t143055 = K_62836; ({ const Value t143056[] = {made(SHAPE(1625), {TX(1854), get(q2_62837, NM(78), SITE(95614)), get(q2_62837, NM(81), SITE(95615)), Value(1.0), Value(0.0), Value(8.3), ({ Value t143057 = listed({TX(7277), TX(7288), TX(7290)}); element(t143057, Jmod(double(i32(num(get(q2_62837, NM(78), SITE(95616)))) & i32(255.0)), 3.0)); }), TX(7291), Value(0.0), Value(1.0), Value(true)}), get(q2_62837, NM(74), SITE(95617)), ({ const Value t143058[] = {K_62836, q2_62837}; call(G.verge3_2012, undefined, t143058, uint32_t(2)); })}; invoke(t143055, NM(1442), SITE(95618), t143056, uint32_t(3)); }); });

{ double j_62849 = 0.0;
for (; (j_62849 < 2.0); (j_62849 = (j_62849 + 1.0))) {
{ double e_62850 = 0.0;
for (; ({ double t143061 = e_62850; (t143061 < (15.0 - (j_62849 * 3.0))); }); (e_62850 = (e_62850 + 1.0))) {
(void)({ double t143065 = ({ double t143062 = ((-3.9) + (j_62849 * 0.6)); (t143062 + (e_62850 * 0.4)); }); double t143066 = ({ double t143063 = (2.98 + (j_62849 * 0.3)); (t143063 + (0.06 * double(i32(e_62850) & i32(1.0)))); }); f10118(t143065, t143066, ({ double t143064 = e_62850; (t143064 + (j_62849 * 5.0)); }), q2_62837, P14_62839, f3_62840, T4_62838); });
} }
} }
{ double j_62851 = 0.0;
for (; (j_62851 < 2.0); (j_62851 = (j_62851 + 1.0))) {
{ double e_62852 = 0.0;
for (; ({ double t143069 = e_62852; (t143069 < (7.0 - (j_62851 * 2.0))); }); (e_62852 = (e_62852 + 1.0))) {
(void)({ double t143072 = ({ double t143070 = ((-6.7) + (j_62851 * 0.4)); (t143070 + (e_62852 * 0.4)); }); double t143073 = (0.2 + (j_62851 * 0.32)); f10118(t143072, t143073, (({ double t143071 = e_62852; (t143071 + j_62851); }) + 3.0), q2_62837, P14_62839, f3_62840, T4_62838); });
} }
} }
(void)({ const Value t143074 = K_62836; ({ const Value t143075[] = {Value((num(get(q2_62837, NM(81), SITE(95619))) - 5.0)), Value((num(get(q2_62837, NM(74), SITE(95620))) - 0.3)), ({ Obj* t143076 = object(3); copyInto(t143076, ({ const Value t143077 = K_62836; ({ const Value t143078[] = {get(q2_62837, NM(78), SITE(95621))}; invoke(t143077, NM(323), SITE(95622), t143078, uint32_t(1)); }); })); t143076->put(NM(84), TX(940)); t143076->put(NM(85), Value(1.0)); Value{t143076}; })}; invoke(t143074, NM(96), SITE(95623), t143075, uint32_t(3)); }); });
(void)({ const Value t143079 = K_62836; ({ const Value t143080[] = {Value((num(get(q2_62837, NM(81), SITE(95624))) - 7.4)), Value((num(get(q2_62837, NM(74), SITE(95625))) - 0.3)), ({ Obj* t143081 = object(4); copyInto(t143081, ({ const Value t143082 = K_62836; ({ const Value t143083[] = {add(get(q2_62837, NM(78), SITE(95626)), Value(1.0))}; invoke(t143082, NM(323), SITE(95627), t143083, uint32_t(1)); }); })); t143081->put(NM(84), TX(608)); t143081->put(NM(85), Value(1.0)); t143081->put(NM(10), TX(915)); Value{t143081}; })}; invoke(t143079, NM(96), SITE(95628), t143080, uint32_t(3)); }); });
return undefined;
}
// date 71653
Value w10135(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143351[] = {Value(6.0), ({ const Value t143352[] = {Value(function(w10136, "", 1, {}, 2))}; call(G.mid3_1941, undefined, t143352, uint32_t(1)); })}; call(G.set6_1924, undefined, t143351, uint32_t(2)); });
}
// dry 73264
Value w10283(const Call& c) { Globals& G = *now_; (void)c;     Value d_63889 = c[0]; 
return Value(((0.24 * num(({ const Value t145793[] = {d_63889}; call(G.green2_2058, undefined, t145793, uint32_t(1)); }))) - 0.52));
}
// species 73426
Value w10289(const Call& c) { (void)c;     Value r_63895 = c[0]; 
return (less(r_63895, Value(0.22), 0) ? listed({TX(7365), Value(2.4), Value(4.4)}) : (less(r_63895, Value(0.4), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63895, Value(0.56), 0) ? listed({TX(7235), Value(9.0), Value(17.0)}) : (less(r_63895, Value(0.7), 0) ? listed({TX(7203), Value(1.4), Value(2.3)}) : (less(r_63895, Value(0.8), 0) ? listed({TX(61), Value(4.0), Value(7.0)}) : (less(r_63895, Value(0.88), 0) ? listed({TX(7225), Value(1.4), Value(3.0)}) : listed({TX(7360), Value(1.8), Value(3.6)})))))));
}
// function 74841
Value w10391(const Call& c) { (void)c;     Value e_64192 = c[0]; 
return Value(less(get(e_64192, NM(179), SITE(97661)), Value(0.4), 0));
}
// begin 75727
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value K_64322 = c[0]; Value i_64323 = c[1]; Value T4_64324 = c[2]; 
(void)({ const double t146754 = 0.9; set(get(K_64322, NM(99), SITE(97744)), NM(135), Value(t146754), SITE(97745)); t146754; });
return ({ const Value t146755[] = {K_64322, get(T4_64324, NM(76), SITE(97746)), add(get(T4_64324, NM(33), SITE(97747)), Value(1.0)), get(T4_64324, NM(191), SITE(97748)), get(T4_64324, NM(195), SITE(97749))}; call(G.pen4_1916, undefined, t146755, uint32_t(5)); });
}
// raceboats 76433
Value w10494(const Call& c) { Globals& G = *now_; (void)c;     Value K_64599 = c[0]; Value i_64600 = c[1]; Value T4_64601 = c[2]; 
const Value t147340 = K_64599; needObject(t147340); Value c2_64602 = get(t147340, NM(99), SITE(98049)); Value css11_64603 = get(t147340, NM(188), SITE(98050)); Value L2_64604 = get(t147340, NM(190), SITE(98051)); Value time_64605 = get(t147340, NM(94), SITE(98052)); Value t0_64606 = add(time_64605, Value((num(({ const Value t147341 = T4_64601; ({ const Value t147342[] = {Value(1.0)}; invoke(t147341, NM(97), SITE(98053), t147342, uint32_t(1)); }); })) * 120.0)));
{ double j_64607 = 0.0;
for (; (j_64607 < 3.0); (j_64607 = (j_64607 + 1.0))) {
{
const Value t147347 = listOf(({ const Value t147344[] = {Value(({ double t147346 = (num(t0_64606) - j_64607); (t147346 - (0.4 * std::sin(({ double t147345 = (num(time_64605) * 0.21); (t147345 + (j_64607 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_1712, undefined, t147344, uint32_t(4)); })); Value u_64608 = element(t147347, 0.0); Value off3_64609 = element(t147347, 1.0); Value h4_64610 = element(t147347, 2.0); Value z_64611 = add(Value(({ Value t147348 = get(i_64600, NM(74), SITE(98054)); (num(t147348) * (1.0 - (0.1 * j_64607))); })), off3_64609); double m3_64612 = ({ Value t147349 = get(K_64599, NM(154), SITE(98055)); (num(t147349) / num(add(z_64611, get(K_64599, NM(249), SITE(98056))))); }); Value X_64613 = add(get(i_64600, NM(81), SITE(98057)), u_64608); Value x_64614 = ({ const Value t147350 = K_64599; ({ const Value t147351[] = {X_64613, z_64611}; invoke(t147350, NM(260), SITE(98058), t147351, uint32_t(2)); }); }); double hop2_64615 = (0.5 * std::fabs(std::sin(({ double t147352 = (num(time_64605) * 2.1); (t147352 + (j_64607 * 1.7)); })))); Value P14_64616 = ({ const Value t147353[] = {K_64599, x_64614, Value((num(({ const Value t147354 = K_64599; ({ const Value t147355[] = {Value(0.0), z_64611}; invoke(t147354, NM(261), SITE(98059), t147355, uint32_t(2)); }); })) - (hop2_64615 * m3_64612))), Value((m3_64612 * 1.5)), get(T4_64601, NM(195), SITE(98060)), ({ const Value t147356[] = {h4_64610, Value(0.26)}; call(G.broad_1713, undefined, t147356, uint32_t(2)); })}; call(G.pen4_1916, undefined, t147353, uint32_t(6)); });
if ((less(x_64614, Value((num(get(get(K_64599, NM(204), SITE(98061)), NM(0), SITE(98062))) - 160.0)), 0) || less(x_64614, add(get(K_64599, NM(264), SITE(98063)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t147357 = 0.8; set(c2_64602, NM(135), Value(t147357), SITE(98064)); t147357; });
Value g_64617 = ({ const Value t147358 = c2_64602; ({ const Value t147359[] = {({ const Value t147360 = P14_64616; ({ const Value t147361[] = {Value((-5.0))}; invoke(t147360, NM(76), SITE(98065), t147361, uint32_t(1)); }); }), Value(0.0), ({ const Value t147362 = P14_64616; ({ const Value t147363[] = {Value((-70.0))}; invoke(t147362, NM(76), SITE(98066), t147363, uint32_t(1)); }); }), Value(0.0)}; invoke(t147358, NM(225), SITE(98067), t147359, uint32_t(4)); }); });
(void)({ const Value t147364 = g_64617; ({ const Value t147365[] = {Value(0.0), ({ const Value t147366[] = {({ const Value t147367 = K_64599; ({ const Value t147368[] = {get(L2_64604, NM(195), SITE(98068)), G.WHITE15_2142, Value((0.85 * num(get(L2_64604, NM(223), SITE(98069)))))}; invoke(t147367, NM(189), SITE(98070), t147368, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L2_64604, NM(223), SITE(98071))))))}; call(css11_64603, undefined, t147366, uint32_t(2)); })}; invoke(t147364, NM(226), SITE(98072), t147365, uint32_t(2)); }); });
(void)({ const Value t147369 = g_64617; ({ const Value t147370[] = {Value(1.0), ({ const Value t147371[] = {get(L2_64604, NM(195), SITE(98073)), Value(0.0)}; call(css11_64603, undefined, t147371, uint32_t(2)); })}; invoke(t147369, NM(226), SITE(98074), t147370, uint32_t(2)); }); });
(void)({ const Value t147372 = g_64617; set(c2_64602, NM(49), t147372, SITE(98075)); t147372; });
(void)({ const Value t147373 = c2_64602; invoke(t147373, NM(132), SITE(98076), nullptr, uint32_t(0)); });
(void)({ const Value t147374 = c2_64602; ({ const Value t147375[] = {({ const Value t147376 = P14_64616; ({ const Value t147377[] = {Value((-3.0))}; invoke(t147376, NM(76), SITE(98077), t147377, uint32_t(1)); }); }), ({ const Value t147378 = P14_64616; ({ const Value t147379[] = {Value((-0.4))}; invoke(t147378, NM(198), SITE(98078), t147379, uint32_t(1)); }); })}; invoke(t147374, NM(139), SITE(98079), t147375, uint32_t(2)); }); });
(void)({ const Value t147380 = c2_64602; ({ const Value t147381[] = {({ const Value t147382 = P14_64616; ({ const Value t147383[] = {Value((-12.0))}; invoke(t147382, NM(76), SITE(98080), t147383, uint32_t(1)); }); }), ({ const Value t147384 = P14_64616; ({ const Value t147385[] = {Value(4.4)}; invoke(t147384, NM(198), SITE(98081), t147385, uint32_t(1)); }); }), ({ const Value t147386 = P14_64616; ({ const Value t147387[] = {Value((-26.0))}; invoke(t147386, NM(76), SITE(98082), t147387, uint32_t(1)); }); }), ({ const Value t147388 = P14_64616; ({ const Value t147389[] = {Value(1.6)}; invoke(t147388, NM(198), SITE(98083), t147389, uint32_t(1)); }); })}; invoke(t147380, NM(322), SITE(98084), t147381, uint32_t(4)); }); });
(void)({ const Value t147390 = c2_64602; ({ const Value t147391[] = {({ const Value t147392 = P14_64616; ({ const Value t147393[] = {Value((-70.0))}; invoke(t147392, NM(76), SITE(98085), t147393, uint32_t(1)); }); }), ({ const Value t147394 = P14_64616; ({ const Value t147395[] = {Value(0.2)}; invoke(t147394, NM(198), SITE(98086), t147395, uint32_t(1)); }); })}; invoke(t147390, NM(138), SITE(98087), t147391, uint32_t(2)); }); });
(void)({ const Value t147396 = c2_64602; ({ const Value t147397[] = {({ const Value t147398 = P14_64616; ({ const Value t147399[] = {Value((-70.0))}; invoke(t147398, NM(76), SITE(98088), t147399, uint32_t(1)); }); }), ({ const Value t147400 = P14_64616; ({ const Value t147401[] = {Value((-0.5))}; invoke(t147400, NM(198), SITE(98089), t147401, uint32_t(1)); }); })}; invoke(t147396, NM(138), SITE(98090), t147397, uint32_t(2)); }); });
(void)({ const Value t147402 = c2_64602; invoke(t147402, NM(137), SITE(98091), nullptr, uint32_t(0)); });
(void)({ const Value t147403 = c2_64602; invoke(t147403, NM(134), SITE(98092), nullptr, uint32_t(0)); });
(void)({ const Value t147404 = P14_64616; ({ const Value t147405[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t147406 = T4_64601; ({ const Value t147407[] = {({ Value t147408 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t147408, j_64607); })}; invoke(t147406, NM(197), SITE(98093), t147407, uint32_t(1)); }); })}; invoke(t147404, NM(456), SITE(98094), t147405, uint32_t(2)); }); });
(void)({ const Value t147409 = P14_64616; ({ const Value t147410[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t147411 = T4_64601; ({ const Value t147412[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t147411, NM(197), SITE(98095), t147412, uint32_t(1)); }); })}; invoke(t147409, NM(203), SITE(98096), t147410, uint32_t(2)); }); });
(void)({ const Value t147413 = P14_64616; ({ const Value t147414[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t147415[] = {G.WHITE15_2142, Value(0.7)}; call(css11_64603, undefined, t147415, uint32_t(2)); }), Value(1.0)}; invoke(t147413, NM(205), SITE(98097), t147414, uint32_t(3)); }); });
if (less(get(L2_64604, NM(179), SITE(98098)), Value(0.1), 1)) {
(void)({ const Value t147416[] = {K_64599, P14_64616, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2142}; call(G.lampRow_1966, undefined, t147416, uint32_t(4)); });
}
}
} }
(void)({ const double t147417 = 1.0; set(c2_64602, NM(151), Value(t147417), SITE(98099)); t147417; });
return undefined;
}
// function 76686
Value w10517(const Call& c) { (void)c;   const double w_64805 = num(c.fn->held_()[0]);  Value __64808 = c[0]; Value e_64809 = c[1]; 
return listed({listed({Value(((((-w_64805) / 2.0) - 2.0) + ((num(e_64809) * (w_64805 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_64805) / 2.0) - 2.0) + ((num(e_64809) * (w_64805 + 4.0)) / 6.0))), Value(3.4)})});
}
// function 76757
Value w10522(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_64850 = c.fn->held_()[0]; const Value w_64851 = c.fn->held_()[1]; const Value h4_64852 = c.fn->held_()[2];  Value u_64853 = c[0]; 
return listed({listed({Value((num(a2_64850) - (num(w_64851) * num(({ const Value t148222[] = {Value(0.6), Value(0.16), u_64853}; call(G.mix_26, undefined, t148222, uint32_t(3)); }))))), Value((num(({ const Value t148223[] = {Value(2.6), Value(5.6), u_64853}; call(G.mix_26, undefined, t148223, uint32_t(3)); })) * num(h4_64852)))}), listed({add(a2_64850, Value((num(w_64851) * num(({ const Value t148224[] = {Value(0.6), Value(0.16), u_64853}; call(G.mix_26, undefined, t148224, uint32_t(3)); }))))), Value((num(({ const Value t148225[] = {Value(2.6), Value(5.6), u_64853}; call(G.mix_26, undefined, t148225, uint32_t(3)); })) * num(h4_64852)))})});
}
// towngate 79084
Value w10695(const Call& c) { Globals& G = *now_; (void)c;     Value K_66007 = c[0]; Value i_66008 = c[1]; Value T4_66009 = c[2]; 
Value P14_66010 = ({ const Value t151637[] = {K_66007, i_66008, T4_66009}; call(G.PT3_2218, undefined, t151637, uint32_t(3)); }); Value mat5_66011 = ({ const Value t151638[] = {K_66007}; call(G.near6_1913, undefined, t151638, uint32_t(1)); }); Value st4_66012 = ({ const Value t151639[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_66011, undefined, t151639, uint32_t(1)); });
for (Walk t151640(listed({Value((-1.0)), Value(1.0)})); t151640.next();) { Value d_66013 = t151640.now();
{
(void)({ const Value t151641 = P14_66010; ({ const Value t151642[] = {Value((less(d_66013, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_66012}; invoke(t151641, NM(204), SITE(100679), t151642, uint32_t(5)); }); });
double x_66014 = (num(d_66013) * 3.4);
(void)({ const Value t151643 = P14_66010; ({ const Value t151644[] = {Value((x_66014 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_66012}; invoke(t151643, NM(204), SITE(100680), t151644, uint32_t(5)); }); });
(void)({ const Value t151645 = P14_66010; ({ const Value t151646[] = {Value((x_66014 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_66012}; invoke(t151645, NM(204), SITE(100681), t151646, uint32_t(5)); }); });
(void)({ const Value t151647 = P14_66010; ({ const Value t151648[] = {Value((x_66014 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_66012}; invoke(t151647, NM(204), SITE(100682), t151648, uint32_t(5)); }); });
(void)({ const Value t151649 = P14_66010; ({ const Value t151650[] = {listed({listed({Value((x_66014 - 1.4)), Value(6.3)}), listed({Value(x_66014), Value(8.2)}), listed({Value((x_66014 + 1.4)), Value(6.3)})}), st4_66012}; invoke(t151649, NM(203), SITE(100683), t151650, uint32_t(2)); }); });
(void)({ const Value t151651 = P14_66010; ({ const Value t151652[] = {Value(x_66014), Value(8.7), Value(0.55), st4_66012}; invoke(t151651, NM(207), SITE(100684), t151652, uint32_t(4)); }); });
(void)({ const Value t151653 = P14_66010; ({ const Value t151654[] = {listed({listed({Value((x_66014 - 0.3)), Value(9.1)}), listed({Value((x_66014 - 0.2)), Value(9.6)}), listed({Value(x_66014), Value(9.3)}), listed({Value((x_66014 + 0.2)), Value(9.6)}), listed({Value((x_66014 + 0.3)), Value(9.1)})}), st4_66012}; invoke(t151653, NM(203), SITE(100685), t151654, uint32_t(2)); }); });
(void)({ const Value t151655 = P14_66010; ({ const Value t151656[] = {Value((less(d_66013, Value(0.0), 1) ? (x_66014 + 0.5) : (x_66014 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t151657[] = {K_66007, Value(0.1)}; call(G.dark2_2219, undefined, t151657, uint32_t(2)); }), Value(false)}; invoke(t151655, NM(204), SITE(100686), t151656, uint32_t(6)); }); });
}
}
for (Walk t151658(listed({Value((-14.0)), Value(13.6)})); t151658.next();) { Value x_66015 = t151658.now();
(void)({ double t151660 = double(i32(num(add(get(i_66008, NM(72), SITE(100687)), x_66015))) & i32(1023.0)); f2761(K_66007, P14_66010, x_66015, Value(8.0), Value(t151660), ({ const Value t151659[] = {G.LEAF2_2213}; call(mat5_66011, undefined, t151659, uint32_t(1)); }), TX(1916)); });
}
(void)({ Value t151662 = get(i_66008, NM(72), SITE(100688)); f2761(K_66007, P14_66010, Value(19.0), Value(10.0), t151662, ({ const Value t151661[] = {G.OAK_2214}; call(mat5_66011, undefined, t151661, uint32_t(1)); }), TX(1907)); });
(void)({ const Value t151663[] = {K_66007, P14_66010, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151663, uint32_t(6)); });
return undefined;
}
// r 79158
Value f10700(double n3_66061, Value T4_66048, Box* e_66052) { 
return ({ const Value t151828 = T4_66048; ({ const Value t151829[] = {Value(((num(e_66052->v) * 17.0) + n3_66061))}; invoke(t151828, NM(97), SITE(100769), t151829, uint32_t(1)); }); });
}
// canetrain 79611
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value K_66397 = c[0]; Value i_66398 = c[1]; Value T4_66399 = c[2]; 
Value P14_66400 = ({ const Value t152898[] = {K_66397, T4_66399}; call(G.P04_2217, undefined, t152898, uint32_t(2)); }); const Value t152899 = T4_66399; needObject(t152899); Value mat5_66401 = get(t152899, NM(197), SITE(101338)); Value r_66402 = get(t152899, NM(97), SITE(101339)); double E2_66403 = 260.0; double y_66404 = 1.5;
(void)({ const Value t152900 = P14_66400; ({ const Value t152901[] = {listed({listed({Value((-E2_66403)), Value(0.0)}), listed({Value(((-E2_66403) + 3.0)), Value((y_66404 - 0.3))}), listed({Value((E2_66403 - 3.0)), Value((y_66404 - 0.3))}), listed({Value(E2_66403), Value(0.0)})}), ({ const Value t152902[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_66401, undefined, t152902, uint32_t(1)); }), Value(false)}; invoke(t152900, NM(203), SITE(101340), t152901, uint32_t(3)); }); });
(void)({ const Value t152903 = P14_66400; ({ const Value t152904[] = {listed({listed({listed({Value(((-E2_66403) + 3.0)), Value((y_66404 - 0.1))}), listed({Value((E2_66403 - 3.0)), Value((y_66404 - 0.1))})})}), ({ const Value t152905[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_66401, undefined, t152905, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_66400, NM(191), SITE(101341))))))}; invoke(t152903, NM(205), SITE(101342), t152904, uint32_t(3)); }); });
double u_66405 = (58.0 + (88.0 * std::sin((num(({ Value t152907 = get(K_66397, NM(94), SITE(101343)); add(t152907, Value((num(({ const Value t152906[] = {Value(1.0)}; call(r_66402, undefined, t152906, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_66410 = 0.0;
for (; (e_66410 < 8.0); (e_66410 = (e_66410 + 1.0))) {
{
double a2_66411 = ((u_66405 - 15.0) - (e_66410 * 11.4));
(void)({ const Value t152909 = P14_66400; ({ const Value t152910[] = {Value((a2_66411 - 5.2)), Value((y_66404 + 0.8)), Value(10.4), Value(0.3), ({ const Value t152911[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_66401, undefined, t152911, uint32_t(1)); })}; invoke(t152909, NM(204), SITE(101344), t152910, uint32_t(5)); }); });
(void)({ const Value t152912 = P14_66400; ({ const Value t152913[] = {listed({listed({Value((a2_66411 - 5.1)), Value((y_66404 + 1.1))}), listed({Value((a2_66411 - 5.0)), Value((y_66404 + 3.6))}), listed({Value((a2_66411 - 2.0)), Value((y_66404 + 4.2))}), listed({Value((a2_66411 + 2.0)), Value((y_66404 + 4.0))}), listed({Value((a2_66411 + 5.0)), Value((y_66404 + 3.6))}), listed({Value((a2_66411 + 5.1)), Value((y_66404 + 1.1))})}), ({ const Value t152914[] = {(less(({ const Value t152915[] = {K_66397}; call(G.season2_2221, undefined, t152915, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(142.0), Value(138.0), Value(82.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_66401, undefined, t152914, uint32_t(1)); })}; invoke(t152912, NM(203), SITE(101345), t152913, uint32_t(2)); }); });
(void)({ const Value t152916 = P14_66400; ({ const Value t152917[] = {({ Arr* t152918 = array(3); spread(t152918, ({ const Value t152919[] = {P14_66400, Value((a2_66411 - 5.1)), Value((a2_66411 + 5.1)), Value(7.0), Value((y_66404 + 1.1)), Value((y_66404 + 3.7))}; call(G.rows__2257, undefined, t152919, uint32_t(6)); })); t152918->push(listed({listed({Value((a2_66411 - 5.1)), Value((y_66404 + 3.7))}), listed({Value((a2_66411 + 5.1)), Value((y_66404 + 3.7))})})); t152918->push(listed({listed({Value((a2_66411 - 5.1)), Value((y_66404 + 2.4))}), listed({Value((a2_66411 + 5.1)), Value((y_66404 + 2.4))})})); Value{t152918}; }), ({ const Value t152920[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_66401, undefined, t152920, uint32_t(1)); }), Value(1.1)}; invoke(t152916, NM(205), SITE(101346), t152917, uint32_t(3)); }); });
for (Walk t152921(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t152921.next();) { Value x_66412 = t152921.now();
(void)f10746(add(Value(a2_66411), x_66412), MISSING, P14_66400, y_66404, mat5_66401);
}
}
} }
Value q2_66407 = ({ const Value t152922[] = {({ Value t152923 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t152923, Jmod(num(get(i_66398, NM(72), SITE(101347))), 3.0)); })}; call(mat5_66401, undefined, t152922, uint32_t(1)); });
(void)({ const Value t152924 = P14_66400; ({ const Value t152925[] = {Value((u_66405 - 8.4)), Value((y_66404 + 0.8)), Value(17.0), Value(0.5), ({ const Value t152926[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_66401, undefined, t152926, uint32_t(1)); })}; invoke(t152924, NM(204), SITE(101348), t152925, uint32_t(5)); }); });
(void)({ const Value t152927 = P14_66400; ({ const Value t152928[] = {Value((u_66405 - 8.0)), Value((y_66404 + 1.3)), Value(10.6), Value(2.4), q2_66407}; invoke(t152927, NM(204), SITE(101349), t152928, uint32_t(5)); }); });
(void)({ const Value t152929 = P14_66400; ({ const Value t152930[] = {Value((u_66405 + 2.6)), Value((y_66404 + 1.3)), Value(3.0), Value(3.4), q2_66407}; invoke(t152929, NM(204), SITE(101350), t152930, uint32_t(5)); }); });
(void)({ const Value t152931 = P14_66400; ({ const Value t152932[] = {Value((u_66405 + 5.6)), Value((y_66404 + 1.3)), Value(2.8), Value(1.9), q2_66407}; invoke(t152931, NM(204), SITE(101351), t152932, uint32_t(5)); }); });
(void)({ const Value t152933 = P14_66400; ({ const Value t152934[] = {Value((u_66405 + 3.0)), Value((y_66404 + 3.0)), Value(2.2), Value(1.2), ({ const Value t152935[] = {K_66397, Value(0.4)}; call(G.pane3_1915, undefined, t152935, uint32_t(2)); })}; invoke(t152933, NM(204), SITE(101352), t152934, uint32_t(5)); }); });
(void)({ const Value t152936 = P14_66400; ({ const Value t152937[] = {Value((u_66405 - 8.0)), Value((y_66404 + 2.2)), Value(10.6), Value(0.5), ({ const Value t152938[] = {G.CREAM3_2216}; call(mat5_66401, undefined, t152938, uint32_t(1)); }), Value(false)}; invoke(t152936, NM(204), SITE(101353), t152937, uint32_t(6)); }); });
for (Walk t152939(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t152939.next();) { Value x_66413 = t152939.now();
(void)f10746(add(Value(u_66405), x_66413), 0.5, P14_66400, y_66404, mat5_66401);
}
(void)({ const Value t152940[] = {K_66397, P14_66400, listed({listed({Value((u_66405 + 8.6)), Value((y_66404 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t152940, uint32_t(6)); });
{ double e_66414 = 0.0;
for (; (e_66414 < 3.0); (e_66414 = (e_66414 + 1.0))) {
{
Value v_66415 = ({ Value t152942 = get(K_66397, NM(94), SITE(101354)); f45(t152942, 0.6, e_66414, Value(3.0), undefined); });
(void)({ Value t152948 = get(K_66397, NM(99), SITE(101355)); Value t152949 = ({ const Value t152943 = P14_66400; ({ const Value t152944[] = {Value(((u_66405 - 2.0) - (num(v_66415) * 5.0)))}; invoke(t152943, NM(76), SITE(101356), t152944, uint32_t(1)); }); }); Value t152950 = ({ const Value t152945 = P14_66400; ({ const Value t152946[] = {Value(((y_66404 + 4.2) + (num(v_66415) * 2.0)))}; invoke(t152945, NM(198), SITE(101357), t152946, uint32_t(1)); }); }); double t152951 = ({ Value t152947 = add(Value(0.4), v_66415); (num(t152947) * num(get(P14_66400, NM(191), SITE(101358)))); }); Value t152952 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t152953 = (0.2 * (1.0 - num(v_66415))); f52(t152948, t152949, t152950, t152951, t152952, Value(t152953), Value(e_66414)); });
}
} }
return undefined;
}
// manateesign 79983
Value w10785(const Call& c) { Globals& G = *now_; (void)c;     Value K_66648 = c[0]; Value q2_66649 = c[1]; Value T4_66650 = c[2]; 
Value P14_66651 = ({ const Value t153744[] = {K_66648, T4_66650}; call(G.S0_2259, undefined, t153744, uint32_t(2)); }); Value f3_66652 = get(T4_66650, NM(134), SITE(101784));
(void)({ const Value t153745 = P14_66651; ({ const Value t153746[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t153747[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_66652, undefined, t153747, uint32_t(1)); }), Value(1.7)}; invoke(t153745, NM(205), SITE(101785), t153746, uint32_t(3)); }); });
(void)({ const Value t153748 = P14_66651; ({ const Value t153749[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t153750[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_66652, undefined, t153750, uint32_t(1)); })}; invoke(t153748, NM(204), SITE(101786), t153749, uint32_t(5)); }); });
(void)({ const Value t153751 = P14_66651; ({ const Value t153752[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t153753[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_66652, undefined, t153753, uint32_t(1)); }), Value(false)}; invoke(t153751, NM(204), SITE(101787), t153752, uint32_t(6)); }); });
(void)({ const Value t153754 = P14_66651; ({ const Value t153755[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t153756[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_66652, undefined, t153756, uint32_t(1)); })}; invoke(t153754, NM(456), SITE(101788), t153755, uint32_t(2)); }); });
(void)({ const Value t153757 = P14_66651; ({ const Value t153758[] = {TX(7606), Value(0.0), Value(1.66), Value(0.46), ({ const Value t153759 = K_66648; ({ const Value t153760[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t153759, NM(188), SITE(101789), t153760, uint32_t(1)); }); })}; invoke(t153757, NM(60), SITE(101790), t153758, uint32_t(5)); }); });
if (truthy(({ const Value t153761[] = {K_66648}; call(G.day13_2222, undefined, t153761, uint32_t(1)); }))) {
(void)({ const Value t153762 = K_66648; ({ const Value t153763[] = {add(get(q2_66649, NM(81), SITE(101791)), Value(2.0)), get(q2_66649, NM(74), SITE(101792)), ({ Obj* t153764 = object(3); copyInto(t153764, ({ const Value t153765 = K_66648; ({ const Value t153766[] = {get(q2_66649, NM(78), SITE(101793))}; invoke(t153765, NM(323), SITE(101794), t153766, uint32_t(1)); }); })); t153764->put(NM(85), Value(1.0)); t153764->put(NM(10), TX(607)); Value{t153764}; })}; invoke(t153762, NM(96), SITE(101795), t153763, uint32_t(3)); }); });
}
return undefined;
}
// function 81154
Value w10891(const Call& c) { (void)c;     Value e_67059 = c[0]; 
return Value((less(get(e_67059, NM(301), SITE(102364)), Value(110.0), 1) && less(get(e_67059, NM(301), SITE(102365)), Value(300.0), 0)));
}
// species 81231
Value w10895(const Call& c) { (void)c;     Value r_67063 = c[0]; 
return (less(r_67063, Value(0.7), 0) ? listed({TX(1907), Value(11.0), Value(18.0)}) : (less(r_67063, Value(0.86), 0) ? listed({TX(7640), Value(14.0), Value(22.0)}) : listed({TX(1916), Value(6.0), Value(10.0)})));
}
// function 81842
Value w10936(const Call& c) { Globals& G = *now_; (void)c;   const double free4_67157 = num(c.fn->held_()[0]); const Value sum5_67158 = c.fn->held_()[1]; const Value halls_67159 = c.fn->held_()[2]; const Value c2_67146 = c.fn->held_()[3]; Box* x_67160 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_67149 = c.fn->held_()[5];  Value kind3_67168 = c[0]; Value i_67169 = c[1]; 
double len_67170 = ((free4_67157 * num(get(element(G.HALL_2334, kind3_67168), NM(14), SITE(102499)))) / num(sum5_67158)); Value H5_67171 = element(G.HALL_2334, kind3_67168);
(void)({ const Value t154868 = halls_67159; ({ const Value t154869[] = {made(SHAPE(1686), {({ Value t154870 = get(c2_67146, NM(324), SITE(102500)); add(t154870, x_67160->v); }), add(({ Value t154871 = get(c2_67146, NM(324), SITE(102501)); add(t154871, x_67160->v); }), Value(len_67170)), kind3_67168, Value(({ Value t154874 = get(H5_67171, NM(401), SITE(102502)); (num(t154874) * num(({ const Value t154872[] = {Value(0.88), Value(1.14), ({ const Value t154873[] = {seed2_67149, Value(7001.0), get(c2_67146, NM(1), SITE(102503)), i_67169}; call(G.hash_29, undefined, t154873, uint32_t(4)); })}; call(G.mix_26, undefined, t154872, uint32_t(3)); }))); })), get(H5_67171, NM(98), SITE(102504)), Value(std::floor((1000000.0 * num(({ const Value t154875[] = {seed2_67149, Value(7002.0), get(c2_67146, NM(1), SITE(102505)), i_67169}; call(G.hash_29, undefined, t154875, uint32_t(4)); })))))})}; invoke(t154868, NM(5), SITE(102506), t154869, uint32_t(1)); }); });
(void)(x_67160->v = ({ Value t154876 = x_67160->v; add(t154876, Value((len_67170 + G.WALL3_2333))); }));
return undefined;
}
// statue 82784
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67791 = c[0]; 
(void)({ const Value t156115 = B8_67791; ({ const Value t156116[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2364, 2.0)}; invoke(t156115, NM(204), SITE(103085), t156116, uint32_t(5)); }); });
(void)({ const Value t156117 = B8_67791; ({ const Value t156118[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2364, 1.0)}; invoke(t156117, NM(204), SITE(103086), t156118, uint32_t(5)); }); });
(void)({ const Value t156119 = B8_67791; ({ const Value t156120[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t156119, NM(203), SITE(103087), t156120, uint32_t(2)); }); });
(void)({ const Value t156121 = B8_67791; ({ const Value t156122[] = {TX(7717), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t156121, NM(60), SITE(103088), t156122, uint32_t(5)); }); });
return undefined;
}
// function 87603
Value w11336(const Call& c) { Globals& G = *now_; (void)c;   const double a0_69025 = num(c.fn->held_()[0]); const double cx_69022 = num(c.fn->held_()[1]); const double cy_69023 = num(c.fn->held_()[2]); const double R3_69024 = num(c.fn->held_()[3]);  Value __69027 = c[0]; Value e_69028 = c[1]; 
double a2_69029 = (a0_69025 + ((num(e_69028) * G.TAU49_2562) / 6.0));
return listed({listed({Value(cx_69022), Value(cy_69023)}), listed({Value((cx_69022 + (std::cos(a2_69029) * R3_69024))), Value((cy_69023 + (std::sin(a2_69029) * R3_69024)))})});
}
// hasa 92837
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K_71177 = c[0]; Value q2_71178 = c[1]; Value T4_71179 = c[2]; 
Value P14_71180 = ({ const Value t164287[] = {K_71177, T4_71179}; call(G.at7_2782, undefined, t164287, uint32_t(2)); }); Value f3_71181 = ({ const Value t164288[] = {K_71177}; call(G.near6_1913, undefined, t164288, uint32_t(1)); }); double n3_71182 = 5.0;
{ double e_71183 = 0.0;
for (; (e_71183 <= n3_71182); (e_71183 = (e_71183 + 1.0))) {
{
double a2_71184 = ((-6.0) + (e_71183 * 2.4));
(void)({ const Value t164290 = P14_71180; ({ const Value t164291[] = {listed({listed({listed({Value((a2_71184 - 0.3)), Value(0.0)}), listed({Value(a2_71184), Value(1.7)})}), listed({listed({Value((a2_71184 + 0.3)), Value(0.0)}), listed({Value(a2_71184), Value(1.7)})})}), ({ const Value t164292[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71181, undefined, t164292, uint32_t(1)); }), Value(1.2)}; invoke(t164290, NM(205), SITE(107638), t164291, uint32_t(3)); }); });
}
} }
(void)({ const Value t164293 = P14_71180; ({ const Value t164294[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t164295[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_71181, undefined, t164295, uint32_t(1)); }), Value(1.4)}; invoke(t164293, NM(205), SITE(107639), t164294, uint32_t(3)); }); });
{ double e_71185 = 0.0;
for (; (e_71185 < 30.0); (e_71185 = (e_71185 + 1.0))) {
{
double a2_71186 = ((-6.0) + (e_71185 * 0.4));
(void)({ const Value t164297 = P14_71180; ({ const Value t164298[] = {listed({listed({Value(a2_71186), Value(1.6)}), listed({Value((a2_71186 + 0.38)), Value(1.6)}), listed({Value((a2_71186 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t164299[] = {get(q2_71178, NM(78), SITE(107640)), Value(e_71185)}; call(G.hash_29, undefined, t164299, uint32_t(2)); })))))}), listed({Value((a2_71186 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t164300[] = {get(q2_71178, NM(78), SITE(107641)), Value((e_71185 + 40.0))}; call(G.hash_29, undefined, t164300, uint32_t(2)); })))))})}), ({ const Value t164301[] = {({ const Value t164302[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t164303[] = {get(q2_71178, NM(78), SITE(107642)), Value(e_71185), Value(3.0)}; call(G.hash_29, undefined, t164303, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t164302, uint32_t(3)); })}; call(f3_71181, undefined, t164301, uint32_t(1)); }), Value((less(get(P14_71180, NM(191), SITE(107643)), Value(7.0), 1) && (Jmod(e_71185, 3.0) == 0.0)))}; invoke(t164297, NM(203), SITE(107644), t164298, uint32_t(3)); }); });
}
} }
return undefined;
}
// SHORE2 94033
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71933 = c[0]; Value X_71934 = c[1]; 
return Value(({ double t166229 = (92.0 + (14.0 * num(({ const Value t166227[] = {sd_71933, Value(620.0), Value((num(X_71934) / 420.0))}; call(G.noise_30, undefined, t166227, uint32_t(3)); })))); (t166229 + (5.0 * num(({ const Value t166228[] = {sd_71933, Value(621.0), Value((num(X_71934) / 120.0))}; call(G.noise_30, undefined, t166228, uint32_t(3)); })))); }));
}
// wet6 95618
bool f11918(Value z_72283, double a2_72276, Value b_72277, Value c2_72274) { 
{ double X_72284 = a2_72276;
for (; less(Value(X_72284), b_72277, 2); (void)(X_72284 = (X_72284 + 150.0))) {
{
Value p_72285 = ({ Obj* t166887 = object(2); t166887->put(NM(81), Value(X_72284)); copyInto(t166887, ({ const Value t166888 = get(c2_72274, NM(93), SITE(109235)); ({ const Value t166889[] = {Value(X_72284), Value(object())}; invoke(t166888, NM(949), SITE(109236), t166889, uint32_t(2)); }); })); Value{t166887}; }); Value h4_72286 = ({ const Value t166890 = c2_72274; ({ const Value t166891[] = {Value(X_72284), z_72283}; invoke(t166890, NM(37), SITE(109237), t166891, uint32_t(2)); }); });
(void)({ p_72285; undefined; });
if (!equal(({ const Value t166892 = c2_72274; ({ const Value t166893[] = {Value(X_72284), z_72283, h4_72286}; invoke(t166892, NM(1439), SITE(109238), t166893, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// clear 95705
Value w11932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines2_72385 = c[0]; Value X_72386 = c[1]; Value z_72387 = c[2]; 
double k_72388 = 1.0;
for (Walk t167046(lines2_72385); t167046.next();) { Value l_72389 = t167046.now();
if (({ double t167047 = std::fabs((num(X_72386) - num(get(l_72389, NM(81), SITE(109333))))); (t167047 < (num(get(l_72389, NM(314), SITE(109334))) - 20.0)); })) {
(void)(k_72388 = ({ double t167049 = k_72388; Jmin(t167049, num(({ const Value t167048[] = {Value(std::fabs((num(z_72387) - num(get(l_72389, NM(74), SITE(109335)))))), add(get(l_72389, NM(263), SITE(109336)), Value(5.0)), add(get(l_72389, NM(263), SITE(109337)), Value(7.0))}; call(G.ease_28, undefined, t167048, uint32_t(3)); }))); }));
}
}
return Value(k_72388);
}
// function 96503
Value w12007(const Call& c) { (void)c;     Value a2_72809 = c[0]; Value b_72810 = c[1]; 
return Value(({ const double t167672 = ({ Value t167670 = element(b_72810, 0.0); (num(t167670) - num(element(a2_72809, 0.0))); }); truthy(t167672) ? t167672 : ({ Value t167671 = element(b_72810, 1.0); (num(t167671) - num(element(a2_72809, 1.0))); }); }));
}
// function 96995
Value w12125(const Call& c) { (void)c;     Value q3_73390 = c[0]; 
return listed({Value((num(get(q3_73390, NM(100), SITE(110309))) - 0.3)), get(q3_73390, NM(100), SITE(110310)), get(q3_73390, NM(169), SITE(110311)), add(get(q3_73390, NM(169), SITE(110312)), Value(0.3))});
}
// sub 97010
Value f12130(Value p_73408, Value q2_73409) { 
return listed({Value(({ Value t168607 = element(p_73408, 0.0); (num(t168607) - num(element(q2_73409, 0.0))); })), Value(({ Value t168608 = element(p_73408, 1.0); (num(t168608) - num(element(q2_73409, 1.0))); })), Value(({ Value t168609 = element(p_73408, 2.0); (num(t168609) - num(element(q2_73409, 2.0))); }))});
}
// function 97131
Value w12165(const Call& c) { (void)c;   const Value o_73569 = c.fn->held_()[0];  Value f3_73584 = c[0]; 
return Value((num(({ const Value t168814[] = {f3_73584}; call(o_73569, undefined, t168814, uint32_t(1)); })) - 2.2));
}
// avenue 97193
Value w12199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// flank3 98180
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74268 = c[0]; Value col_74269 = c[1]; Value tone3_74270 = c[2]; 
if (truthy(({ const Value t169786 = ({ const Value t169785 = ({ const Value t169784 = ({ const bool t169783 = !truthy(get(s2_74268, NM(99), SITE(111313))); t169783 ? Value(t169783) : get(tone3_74270, NM(292), SITE(111314)); }); truthy(t169784) ? t169784 : Value(!truthy(get(tone3_74270, NM(887), SITE(111315)))); }); truthy(t169785) ? t169785 : Value(less(get(s2_74268, NM(32), SITE(111316)), Value(2.5), 0)); }); truthy(t169786) ? t169786 : Value(!equal(get(s2_74268, NM(9), SITE(111317)), TX(2242))); }))) {
return col_74269;
}
Value l_74271 = Value(array());
for (Walk t169787(listed({Value(0.04), Value(0.96)})); t169787.next();) { Value u_74273 = t169787.now();
for (Walk t169788(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t169788.next();) { Value v_74274 = t169788.now();
{
Value x_74275 = ({ Value t169789 = get(s2_74268, NM(297), SITE(111318)); add(t169789, Value((num(u_74273) * num(get(s2_74268, NM(32), SITE(111319)))))); }); Value y_74276 = ({ Value t169790 = get(s2_74268, NM(598), SITE(111320)); add(t169790, Value((num(v_74274) * num(get(s2_74268, NM(155), SITE(111321)))))); });
if (truthy(({ const Value t169791[] = {get(s2_74268, NM(571), SITE(111322)), x_74275, y_74276}; call(G.inside6_2982, undefined, t169791, uint32_t(3)); }))) {
(void)({ const Value t169792 = l_74271; ({ const Value t169793[] = {({ const Value t169794 = tone3_74270; ({ const Value t169795[] = {x_74275, y_74276}; invoke(t169794, NM(887), SITE(111323), t169795, uint32_t(2)); }); })}; invoke(t169792, NM(5), SITE(111324), t169793, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_74271, SITE(111325)), Value(5.0), 0)) {
return col_74269;
}
(void)({ const Value t169796 = l_74271; ({ const Value t169797[] = {Value(function(w12312, "", 2, {}, 2))}; invoke(t169796, NM(21), SITE(111326), t169797, uint32_t(1)); }); });
Value m3_74272 = element(l_74271, std::floor((num(lengthOf(l_74271, SITE(111327))) * 0.6)));
return (({ Value t169800 = ({ const Value t169798[] = {m3_74272}; call(G.lum_2983, undefined, t169798, uint32_t(1)); }); less(t169800, add(({ const Value t169799[] = {col_74269}; call(G.lum_2983, undefined, t169799, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_74272 : col_74269);
}
// function 99791
Value w12379(const Call& c) { (void)c;   const Value m3_74474 = c.fn->held_()[0]; const Value a2_74475 = c.fn->held_()[1]; const Value b_74476 = c.fn->held_()[2];  Value q2_74480 = c[0]; 
return Value((less(({ Value t170269 = get(m3_74474, NM(81), SITE(111570)); add(t170269, element(q2_74480, 0.0)); }), a2_74475, 3) && less(({ Value t170270 = get(m3_74474, NM(81), SITE(111571)); add(t170270, element(q2_74480, 0.0)); }), b_74476, 0)));
}
// RGN 100663
Value w12504(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_75082 = c.fn->held_()[0];  Value X_75097 = c[0]; 
const Value t171619 = listOf(({ const Value t171617 = w_75082; ({ const Value t171618[] = {X_75097}; invoke(t171617, NM(373), SITE(112733), t171618, uint32_t(1)); }); })); Value a2_75098 = element(t171619, 0.0); Value b_75099 = element(t171619, 1.0); Value t_75100 = element(t171619, 2.0);
return ({ const Value t171620[] = {({ const Value t171621 = get(element(get(get(self, NM(62), SITE(112734)), NM(344), SITE(112735)), a2_75098), NM(859), SITE(112736)); truthy(t171621) ? t171621 : Value(0.0); }), ({ const Value t171622 = get(element(get(get(self, NM(62), SITE(112737)), NM(344), SITE(112738)), b_75099), NM(859), SITE(112739)); truthy(t171622) ? t171622 : Value(0.0); }), t_75100}; call(G.mix_26, undefined, t171620, uint32_t(3)); });
}
// stand 100986
Value w12551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75369 = c[0]; Value out7_75370 = c[1]; Value p_75371 = c[2]; Value o_75372 = c[3]; Value H5_75373 = c[4]; Value flip4_75374 = c[5]; 
Value far0_75375 = o_75372;
(void)(o_75372 = ({ const Value t172203[] = {p_75371, o_75372}; call(G.bow2_2864, undefined, t172203, uint32_t(2)); }));
Value c2_75376 = get(i_75369, NM(1653), SITE(113515)); Value y02_75377 = ({ double t172204 = (num(H5_75373) - num(get(out7_75370, NM(33), SITE(113516)))); add(Value(t172204), get(c2_75376, NM(598), SITE(113517))); }); Value y12_75378 = ({ double t172205 = (num(H5_75373) - num(get(out7_75370, NM(33), SITE(113518)))); add(Value(t172205), get(c2_75376, NM(599), SITE(113519))); }); Value a2_75379 = listed({({ Value t172208 = get(p_75371, NM(0), SITE(113520)); add(t172208, Value(({ Value t172207 = get(p_75371, NM(99), SITE(113521)); (num(t172207) * num(({ Value t172206 = o_75372; add(t172206, get(c2_75376, NM(297), SITE(113522))); }))); }))); }), ({ Value t172211 = get(p_75371, NM(74), SITE(113523)); add(t172211, Value(({ Value t172210 = get(p_75371, NM(86), SITE(113524)); (num(t172210) * num(({ Value t172209 = o_75372; add(t172209, get(c2_75376, NM(297), SITE(113525))); }))); }))); })}); Value b_75380 = listed({({ Value t172214 = get(p_75371, NM(0), SITE(113526)); add(t172214, Value(({ Value t172213 = get(p_75371, NM(99), SITE(113527)); (num(t172213) * num(({ Value t172212 = o_75372; add(t172212, get(c2_75376, NM(597), SITE(113528))); }))); }))); }), ({ Value t172217 = get(p_75371, NM(74), SITE(113529)); add(t172217, Value(({ Value t172216 = get(p_75371, NM(86), SITE(113530)); (num(t172216) * num(({ Value t172215 = o_75372; add(t172215, get(c2_75376, NM(597), SITE(113531))); }))); }))); })}); double u0_75381 = (truthy(flip4_75374) ? 1.0 : 0.0); double u1_75382 = (1.0 - u0_75381);
(void)({ const Value t172218 = self; ({ const Value t172219[] = {i_75369, out7_75370, p_75371, far0_75375, H5_75373, a2_75379, b_75380, y02_75377, Value(u0_75381), Value(u1_75382)}; invoke(t172218, NM(2958), SITE(113532), t172219, uint32_t(10)); }); });
(void)({ const Value t172223 = ({ const Value t172220 = get(self, NM(278), SITE(113533)); ({ const Value t172221[] = {TX(2248), ({ const Value t172222[] = {listed({element(a2_75379, 0.0), y02_75377, element(a2_75379, 1.0), Value(u0_75381), Value(1.0), element(b_75380, 0.0), y02_75377, element(b_75380, 1.0), Value(u1_75382), Value(1.0), element(b_75380, 0.0), y12_75378, element(b_75380, 1.0), Value(u1_75382), Value(0.0), element(a2_75379, 0.0), y02_75377, element(a2_75379, 1.0), Value(u0_75381), Value(1.0), element(b_75380, 0.0), y12_75378, element(b_75380, 1.0), Value(u1_75382), Value(0.0), element(a2_75379, 0.0), y12_75378, element(a2_75379, 1.0), Value(u0_75381), Value(0.0)})}; construct(global(NM(485), SITE(113534)), t172222, uint32_t(1)); })}; invoke(t172220, NM(1659), SITE(113535), t172221, uint32_t(2)); }); }); set(i_75369, NM(191), t172223, SITE(113536)); t172223; });
return undefined;
}
// nose 102987
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76128 = c[0]; 
Value d_76129 = ({ const Value t173691[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3162, undefined, t173691, uint32_t(5)); });
(void)({ const Value t173692[] = {P14_76128, d_76129, Value(50.0), Value(72.0)}; call(G.hole2_3187, undefined, t173692, uint32_t(4)); });
(void)({ const Value t173693[] = {P14_76128, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2318), Value(0.5)}; call(G.slats_3186, undefined, t173693, uint32_t(8)); });
(void)({ const Value t173694 = P14_76128; ({ const Value t173695[] = {d_76129, Value(1.0), TX(1407), Value(0.8)}; invoke(t173694, NM(156), SITE(114762), t173695, uint32_t(4)); }); });
(void)f4035(P14_76128, TX(166), Value(58.0), 61.0, 8.4, TX(1407), undefined);
(void)({ const Value t173696 = P14_76128; ({ const Value t173697[] = {TX(1711), ({ const Value t173698[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3162, undefined, t173698, uint32_t(5)); })}; invoke(t173696, NM(217), SITE(114763), t173697, uint32_t(2)); }); });
(void)({ const Value t173699 = P14_76128; ({ const Value t173700[] = {({ const Value t173701[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3162, undefined, t173701, uint32_t(4)); }), TX(2304)}; invoke(t173699, NM(169), SITE(114764), t173700, uint32_t(2)); }); });
return undefined;
}
// lid 103704
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76251 = c[0]; 
(void)({ const Value t174336 = P14_76251; ({ const Value t174337[] = {({ const Value t174338[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3162, undefined, t174338, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t174336, NM(154), SITE(114950), t174337, uint32_t(3)); }); });
(void)({ const Value t174339 = P14_76251; ({ const Value t174340[] = {({ const Value t174341[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3162, undefined, t174341, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t174339, NM(154), SITE(114951), t174340, uint32_t(3)); }); });
return undefined;
}
// first 103873
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76291 = c[0]; 
(void)({ const Value t174541 = P14_76291; ({ const Value t174542[] = {({ const Value t174543[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3164, undefined, t174543, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t174541, NM(154), SITE(115001), t174542, uint32_t(2)); }); });
(void)({ const Value t174544 = P14_76291; ({ const Value t174545[] = {({ const Value t174546[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3164, undefined, t174546, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t174544, NM(192), SITE(115002), t174545, uint32_t(4)); }); });
(void)({ const Value t174547 = P14_76291; ({ const Value t174548[] = {({ const Value t174549[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3164, undefined, t174549, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t174547, NM(156), SITE(115003), t174548, uint32_t(4)); }); });
return undefined;
}
// g 113170
Value f13287(double d_78337) { Globals& G = *now_; 
return ({ const Value t189669[] = {glue({TX(2313), Value((53.4 + d_78337)), TX(10460), Value((54.0 + d_78337)), TX(10461), Value((54.6 + d_78337)), TX(183), Value((61.0 - d_78337)), TX(10462), Value((62.4 - d_78337)), TX(10463), Value((64.6 - d_78337)), TX(25), Value((76.0 - d_78337)), TX(10464), Value((78.0 - d_78337)), TX(10255), Value((78.8 - d_78337)), TX(2344), Value((78.9 - d_78337))})}; call(G.sym_3368, undefined, t189669, uint32_t(1)); });
}
// bonnet 114139
Value w13345(const Call& c) { (void)c;     Value P14_78666 = c[0]; 
Value d_78667 = TX(10784);
(void)({ const Value t191265 = P14_78666; ({ const Value t191266[] = {d_78667, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191265, NM(192), SITE(120707), t191266, uint32_t(4)); }); });
(void)({ const Value t191267 = P14_78666; ({ const Value t191268[] = {TX(10785), Value(0.5), TX(2299), Value(0.5)}; invoke(t191267, NM(156), SITE(120708), t191268, uint32_t(4)); }); });
(void)({ const Value t191269 = P14_78666; ({ const Value t191270[] = {TX(10786), Value(0.5), TX(2299), Value(0.5)}; invoke(t191269, NM(156), SITE(120709), t191270, uint32_t(4)); }); });
return undefined;
}
// dash 117024
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79373 = c[0]; 
Value T4_79374 = TX(11796);
(void)({ const Value t196297 = P14_79373; ({ const Value t196298[] = {T4_79374, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t196297, NM(154), SITE(122660), t196298, uint32_t(2)); }); });
(void)({ const Value t196299 = P14_79373; ({ const Value t196300[] = {TX(11797), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t196299, NM(192), SITE(122661), t196300, uint32_t(4)); }); });
for (Walk t196301(listed({Value((-1.0)), Value(1.0)})); t196301.next();) { Value s2_79376 = t196301.now();
{
Value A3_79378 = f13444(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_79376);
(void)({ const Value t196302 = P14_79373; ({ const Value t196303[] = {glue({TX(2295), ({ const Value t196304 = A3_79378; ({ const Value t196305[] = {TX(2296)}; invoke(t196304, NM(42), SITE(122662), t196305, uint32_t(1)); }); }), TX(2297)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t196302, NM(154), SITE(122663), t196303, uint32_t(2)); }); });
(void)({ const Value t196306 = P14_79373; ({ const Value t196307[] = {glue({TX(2295), element(A3_79378, 0.0), TX(2296), element(A3_79378, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t196306, NM(156), SITE(122664), t196307, uint32_t(4)); }); });
}
}
for (Walk t196308(listed({Value((-1.0)), Value(1.0)})); t196308.next();) { Value s2_79382 = t196308.now();
{
Value d_79383 = glue({TX(2295), Value((num(s2_79382) * 29.0)), TX(11798), Value((num(s2_79382) * 41.0)), TX(11567), Value((num(s2_79382) * 53.0)), TX(11799), Value((num(s2_79382) * 33.0)), TX(11800)});
(void)({ const Value t196309 = P14_79373; ({ const Value t196310[] = {d_79383, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t196309, NM(154), SITE(122665), t196310, uint32_t(2)); }); });
{
Value c2_79384 = get(P14_79373, NM(99), SITE(122666));
(void)({ const Value t196311 = c2_79384; invoke(t196311, NM(54), SITE(122667), nullptr, uint32_t(0)); });
(void)({ const Value t196312 = c2_79384; ({ const Value t196313[] = {({ const Value t196314[] = {d_79383}; construct(global(NM(342), SITE(122668)), t196314, uint32_t(1)); })}; invoke(t196312, NM(254), SITE(122669), t196313, uint32_t(1)); }); });
{ double y_79385 = (-62.0); double i_79386 = 0.0;
for (; (y_79385 < (-30.0)); (void)(y_79385 = (y_79385 + 1.1)), (i_79386 = (i_79386 + 1.0))) {
{ double x_79387 = (26.0 + (Jmod(i_79386, 2.0) * 0.8));
for (; (x_79387 < 55.0); (void)(x_79387 = (x_79387 + 1.6))) {
(void)({ const Value t196317 = P14_79373; ({ const Value t196318[] = {glue({TX(2295), Value((num(s2_79382) * x_79387)), TX(25), Value(y_79385), TX(2296), Value((num(s2_79382) * (x_79387 + 0.8))), TX(25), Value((y_79385 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t196317, NM(156), SITE(122670), t196318, uint32_t(4)); }); });
} }
} }
(void)({ const Value t196319 = c2_79384; invoke(t196319, NM(61), SITE(122671), nullptr, uint32_t(0)); });
}
(void)({ const Value t196320 = P14_79373; ({ const Value t196321[] = {d_79383, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t196320, NM(156), SITE(122672), t196321, uint32_t(4)); }); });
{ double r_79388 = 0.0;
for (; (r_79388 < 4.0); (r_79388 = (r_79388 + 1.0))) {
{ double k_79389 = 0.0;
for (; (k_79389 < 2.0); (k_79389 = (k_79389 + 1.0))) {
{
double x_79390 = (num(s2_79382) * ({ double t196324 = (33.4 + (r_79388 * 1.5)); (t196324 + (k_79389 * 5.4)); })); double y_79391 = ((-35.4) - (r_79388 * 4.2));
(void)({ const Value t196325 = P14_79373; ({ const Value t196326[] = {({ const Value t196327[] = {Value(x_79390), Value(y_79391), Value(4.4), Value(3.2), Value(0.5)}; call(G.box6_3371, undefined, t196327, uint32_t(5)); }), TX(1408)}; invoke(t196325, NM(154), SITE(122673), t196326, uint32_t(2)); }); });
(void)({ const Value t196328 = P14_79373; ({ const Value t196329[] = {({ const Value t196330[] = {Value(x_79390), Value(y_79391), Value(4.4), Value(3.2), Value(0.5)}; call(G.box6_3371, undefined, t196330, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t196328, NM(156), SITE(122674), t196329, uint32_t(4)); }); });
(void)({ const Value t196331 = P14_79373; ({ const Value t196332[] = {({ const Value t196333[] = {Value(x_79390), Value((y_79391 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box6_3371, undefined, t196333, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t196331, NM(154), SITE(122675), t196332, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t196334 = P14_79373; ({ const Value t196335[] = {({ const Value t196336[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box6_3371, undefined, t196336, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t196334, NM(154), SITE(122676), t196335, uint32_t(2)); }); });
(void)({ const Value t196337 = P14_79373; ({ const Value t196338[] = {({ const Value t196339[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box6_3371, undefined, t196339, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.9)}; invoke(t196337, NM(156), SITE(122677), t196338, uint32_t(4)); }); });
(void)({ const Value t196340 = P14_79373; ({ const Value t196341[] = {({ const Value t196342[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box6_3371, undefined, t196342, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t196340, NM(192), SITE(122678), t196341, uint32_t(4)); }); });
for (Walk t196343(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t196343.next();) { const Value t196344 = listOf(t196343.now()); Value x_79392 = element(t196344, 0.0); Value y_79393 = element(t196344, 1.0);
{
(void)({ const Value t196345 = P14_79373; ({ const Value t196346[] = {({ const Value t196347[] = {x_79392, y_79393, Value(2.3)}; call(G.ell_3370, undefined, t196347, uint32_t(3)); }), TX(1408)}; invoke(t196345, NM(154), SITE(122679), t196346, uint32_t(2)); }); });
(void)({ const Value t196348 = P14_79373; ({ const Value t196349[] = {({ const Value t196350[] = {x_79392, y_79393, Value(2.2)}; call(G.ell_3370, undefined, t196350, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.9)}; invoke(t196348, NM(156), SITE(122680), t196349, uint32_t(4)); }); });
(void)({ const Value t196351 = P14_79373; ({ const Value t196352[] = {glue({TX(2295), x_79392, TX(25), add(y_79393, Value(0.4)), TX(2296), add(x_79392, Value(0.8)), TX(25), add(y_79393, Value(2.0))}), Value(0.4), TX(1551), Value(0.9)}; invoke(t196351, NM(156), SITE(122681), t196352, uint32_t(4)); }); });
}
}
(void)({ const Value t196353 = P14_79373; ({ const Value t196354[] = {TX(11801), TX(2336)}; invoke(t196353, NM(154), SITE(122682), t196354, uint32_t(2)); }); });
(void)({ const Value t196355 = P14_79373; ({ const Value t196356[] = {({ const Value t196357[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3370, undefined, t196357, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t196355, NM(154), SITE(122683), t196356, uint32_t(2)); }); });
(void)({ const Value t196358 = P14_79373; ({ const Value t196359[] = {({ const Value t196360[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3370, undefined, t196360, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t196358, NM(192), SITE(122684), t196359, uint32_t(4)); }); });
Value H5_79375 = TX(11802);
(void)({ const Value t196361 = P14_79373; ({ const Value t196362[] = {H5_79375, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t196361, NM(154), SITE(122685), t196362, uint32_t(2)); }); });
(void)({ const Value t196363 = P14_79373; ({ const Value t196364[] = {H5_79375, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t196363, NM(192), SITE(122686), t196364, uint32_t(4)); }); });
(void)({ const Value t196365 = P14_79373; ({ const Value t196366[] = {TX(11803), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t196365, NM(154), SITE(122687), t196366, uint32_t(2)); }); });
for (Walk t196367(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t196367.next();) { const Value t196368 = listOf(t196367.now()); Value x_79394 = element(t196368, 0.0); Value y_79395 = element(t196368, 1.0); Value r_79396 = element(t196368, 2.0);
{
(void)({ const Value t196369 = P14_79373; ({ const Value t196370[] = {({ const Value t196371[] = {x_79394, y_79395, add(r_79396, Value(0.7))}; call(G.ell_3370, undefined, t196371, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t196369, NM(154), SITE(122688), t196370, uint32_t(2)); }); });
(void)({ const Value t196372 = P14_79373; ({ const Value t196373[] = {({ const Value t196374[] = {x_79394, y_79395, add(r_79396, Value(0.2))}; call(G.ell_3370, undefined, t196374, uint32_t(3)); }), TX(1408)}; invoke(t196372, NM(154), SITE(122689), t196373, uint32_t(2)); }); });
}
}
for (Walk t196375(listed({Value((-1.0)), Value(1.0)})); t196375.next();) { Value s2_79397 = t196375.now();
{ double i_79398 = 0.0;
for (; (i_79398 < 3.0); (i_79398 = (i_79398 + 1.0))) {
{
double x_79399 = (num(s2_79397) * 31.8); double y_79400 = ((-23.8) - (i_79398 * 2.9));
(void)({ const Value t196377 = P14_79373; ({ const Value t196378[] = {({ const Value t196379[] = {Value(x_79399), Value(y_79400), Value(1.1)}; call(G.ell_3370, undefined, t196379, uint32_t(3)); }), TX(2336)}; invoke(t196377, NM(154), SITE(122690), t196378, uint32_t(2)); }); });
(void)({ const Value t196380 = P14_79373; ({ const Value t196381[] = {({ const Value t196382[] = {Value(x_79399), Value(y_79400), Value(1.1)}; call(G.ell_3370, undefined, t196382, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.8)}; invoke(t196380, NM(156), SITE(122691), t196381, uint32_t(4)); }); });
(void)({ const Value t196383 = P14_79373; ({ const Value t196384[] = {glue({TX(2295), Value(x_79399), TX(25), Value(y_79400), TX(2296), Value((x_79399 + (num(s2_79397) * 0.5))), TX(25), Value((y_79400 + 1.7))}), Value(0.7), TX(1407), Value(1.0)}; invoke(t196383, NM(156), SITE(122692), t196384, uint32_t(4)); }); });
}
} }
}
for (Walk t196385(listed({Value((-1.0)), Value(1.0)})); t196385.next();) { Value s2_79401 = t196385.now();
{
(void)({ const Value t196386 = P14_79373; ({ const Value t196387[] = {({ const Value t196388[] = {Value((num(s2_79401) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3370, undefined, t196388, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t196386, NM(154), SITE(122693), t196387, uint32_t(2)); }); });
(void)({ const Value t196389 = P14_79373; ({ const Value t196390[] = {({ const Value t196391[] = {Value((num(s2_79401) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3370, undefined, t196391, uint32_t(4)); }), TX(1408)}; invoke(t196389, NM(154), SITE(122694), t196390, uint32_t(2)); }); });
{ double k_79402 = (-1.0);
for (; (k_79402 < 2.0); (k_79402 = (k_79402 + 1.0))) {
(void)({ const Value t196393 = P14_79373; ({ const Value t196394[] = {glue({TX(2295), Value(((num(s2_79401) * 62.0) - 3.0)), TX(25), Value(((-27.4) + (k_79402 * 1.1))), TX(2296), Value(((num(s2_79401) * 62.0) + 3.0)), TX(25), Value(((-27.4) + (k_79402 * 1.1)))}), Value(0.35), TX(2318), Value(0.7)}; invoke(t196393, NM(156), SITE(122695), t196394, uint32_t(4)); }); });
} }
}
}
for (Walk t196395(listed({Value((-1.0)), Value(1.0)})); t196395.next();) { Value s2_79403 = t196395.now();
{
Value d_79404 = glue({TX(2295), Value((num(s2_79403) * 50.6)), TX(11804), Value((num(s2_79403) * 66.0)), TX(11805), Value((num(s2_79403) * 88.0)), TX(11806), Value((num(s2_79403) * 102.0)), TX(11807), Value((num(s2_79403) * 76.0)), TX(11805), Value((num(s2_79403) * 58.0)), TX(11808)});
(void)({ const Value t196396 = P14_79373; ({ const Value t196397[] = {d_79404, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t196396, NM(154), SITE(122696), t196397, uint32_t(2)); }); });
(void)({ const Value t196398 = P14_79373; ({ const Value t196399[] = {glue({TX(2295), Value((num(s2_79403) * 50.6)), TX(11804), Value((num(s2_79403) * 66.0)), TX(11805), Value((num(s2_79403) * 88.0)), TX(8308)}), Value(0.6), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.7)}; invoke(t196398, NM(156), SITE(122697), t196399, uint32_t(4)); }); });
}
}
return undefined;
}
// screws 118636
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79729 = c[0]; Value l_79730 = c[1]; Value t199423 = c[2]; if (t199423.undef()) t199423 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_79731 = t199423; 
for (Walk t199424(l_79730); t199424.next();) { const Value t199425 = listOf(t199424.now()); Value x_79732 = element(t199425, 0.0); Value y_79733 = element(t199425, 1.0);
(void)({ const Value t199426 = P14_79729; ({ const Value t199427[] = {({ const Value t199428[] = {x_79732, y_79733, Value(0.45)}; call(G.ov2_3320, undefined, t199428, uint32_t(3)); }), c2_79731}; invoke(t199426, NM(154), SITE(123737), t199427, uint32_t(2)); }); });
}
return undefined;
}
// T44 118653
Value w13504(const Call& c) { (void)c;     Value P14_79744 = c[0]; 
return ({ const Value t199453 = get(get(P14_79744, NM(80), SITE(123747)), NM(537), SITE(123748)); truthy(t199453) ? t199453 : (truthy(get(get(P14_79744, NM(80), SITE(123749)), NM(1025), SITE(123750))) ? TX(2349) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 119678
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80224 = c[0]; Value L2_80225 = c[1]; Value X_80226 = c[2]; 
const Value t201325 = listOf(({ const Value t201324[] = {P14_80224, L2_80225, X_80226, made(SHAPE(1897), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3483, undefined, t201324, uint32_t(4)); })); Value x_80227 = element(t201325, 0.0); Value y_80228 = element(t201325, 1.0);
(void)({ const Value t201326[] = {P14_80224, ({ const Value t201327[] = {Value((num(x_80227) * 0.52)), Value(0.0), Value((num(x_80227) * 0.42)), Value((num(y_80228) - 3.0)), Value(4.0)}; call(G.between4_3493, undefined, t201327, uint32_t(5)); }), Value(0.0), y_80228, Value(0.1)}; call(G.raise_3486, undefined, t201326, uint32_t(5)); });
(void)({ const Value t201328[] = {P14_80224, ({ const Value t201329[] = {Value((num(x_80227) * 0.52)), Value(0.0), Value((num(x_80227) * 0.42)), Value((num(y_80228) - 3.0)), Value(4.0)}; call(G.two5_3491, undefined, t201329, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t201328, uint32_t(4)); });
Value q2_80229 = ({ const Value t201330[] = {Value((num(L2_80225) - 40.0))}; call(X_80226, undefined, t201330, uint32_t(1)); });
(void)({ const Value t201331[] = {P14_80224, Value((num(({ const Value t201332[] = {Value(4.0)}; call(X_80226, undefined, t201332, uint32_t(1)); })) * 0.84)), Value((num(q2_80229) * 0.78)), Value(0.0), add(L2_80225, Value(20.0)), Value(5.0), Value(25.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t201331, uint32_t(8)); });
(void)({ const Value t201333[] = {P14_80224, Value((num(q2_80229) * 0.5)), Value((num(q2_80229) * 0.84)), Value((num(L2_80225) - 56.0)), Value((num(L2_80225) - 28.0))}; call(G.lid4_3489, undefined, t201333, uint32_t(5)); });
return undefined;
}
// draw 119693
Value w13581(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80235 = c[0]; Value L2_80236 = c[1]; Value X_80237 = c[2]; 
Value q2_80238 = ({ const Value t201351[] = {Value((num(L2_80236) * 0.5))}; call(X_80237, undefined, t201351, uint32_t(1)); }); Value T4_80239 = get(get(P14_80235, NM(80), SITE(124279)), NM(1025), SITE(124280));
(void)({ const Value t201352 = P14_80235; ({ const Value t201353[] = {({ const Value t201354[] = {Value((num(q2_80238) * 0.2)), Value((num(L2_80236) * 0.08)), Value((num(q2_80238) * 0.4)), Value((num(L2_80236) * 0.15)), Value(1.4)}; call(G.box7_3488, undefined, t201354, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t201352, NM(169), SITE(124281), t201353, uint32_t(3)); }); });
(void)({ const Value t201355 = P14_80235; ({ const Value t201356[] = {glue({TX(2295), ({ const Value t201357[] = {Value(((-num(q2_80238)) * 0.62))}; call(G.N5_3479, undefined, t201357, uint32_t(1)); }), TX(25), ({ const Value t201358[] = {Value((num(L2_80236) * 0.1))}; call(G.N5_3479, undefined, t201358, uint32_t(1)); }), TX(8013), ({ const Value t201359[] = {Value(((-num(q2_80238)) * 0.58))}; call(G.N5_3479, undefined, t201359, uint32_t(1)); }), TX(25), ({ const Value t201360[] = {Value((num(L2_80236) * 0.62))}; call(G.N5_3479, undefined, t201360, uint32_t(1)); }), TX(183), ({ const Value t201361[] = {Value(((-num(q2_80238)) * 0.52))}; call(G.N5_3479, undefined, t201361, uint32_t(1)); }), TX(25), ({ const Value t201362[] = {Value((num(L2_80236) * 0.9))}; call(G.N5_3479, undefined, t201362, uint32_t(1)); }), TX(2375), ({ const Value t201363[] = {Value((num(q2_80238) * 0.62))}; call(G.N5_3479, undefined, t201363, uint32_t(1)); }), TX(25), ({ const Value t201364[] = {Value((num(L2_80236) * 0.1))}; call(G.N5_3479, undefined, t201364, uint32_t(1)); }), TX(8013), ({ const Value t201365[] = {Value((num(q2_80238) * 0.58))}; call(G.N5_3479, undefined, t201365, uint32_t(1)); }), TX(25), ({ const Value t201366[] = {Value((num(L2_80236) * 0.62))}; call(G.N5_3479, undefined, t201366, uint32_t(1)); }), TX(183), ({ const Value t201367[] = {Value((num(q2_80238) * 0.52))}; call(G.N5_3479, undefined, t201367, uint32_t(1)); }), TX(25), ({ const Value t201368[] = {Value((num(L2_80236) * 0.9))}; call(G.N5_3479, undefined, t201368, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.5)}; invoke(t201355, NM(156), SITE(124282), t201356, uint32_t(4)); }); });
for (Walk t201369(listed({Value((-1.0)), Value(1.0)})); t201369.next();) { Value s2_80240 = t201369.now();
(void)({ const Value t201370 = P14_80235; ({ const Value t201371[] = {({ const Value t201372[] = {Value((less(s2_80240, Value(0.0), 1) ? (num(q2_80238) * 0.62) : ((-num(q2_80238)) * 0.98))), Value(0.0), Value((less(s2_80240, Value(0.0), 1) ? (num(q2_80238) * 0.98) : ((-num(q2_80238)) * 0.62))), Value((num(L2_80236) * 0.84)), Value(8.0)}; call(G.box7_3488, undefined, t201372, uint32_t(5)); }), Value(0.0), Value((num(L2_80236) * 0.84)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.5), TX(1551), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.04)})})}; invoke(t201370, NM(192), SITE(124283), t201371, uint32_t(4)); }); });
}
if (truthy(T4_80239)) {
for (Walk t201373(listed({listed({Value(0.99), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(1.02), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t201373.next();) { const Value t201374 = listOf(t201373.now()); Value a2_80241 = element(t201374, 0.0); Value c2_80242 = element(t201374, 1.0);
(void)({ const Value t201375 = P14_80235; ({ const Value t201376[] = {glue({TX(2295), ({ const Value t201377[] = {Value((num(q2_80238) * num(a2_80241)))}; call(G.N5_3479, undefined, t201377, uint32_t(1)); }), TX(8014), ({ const Value t201378[] = {Value(((num(q2_80238) * num(a2_80241)) * 0.97))}; call(G.N5_3479, undefined, t201378, uint32_t(1)); }), TX(25), ({ const Value t201379[] = {Value((num(L2_80236) * 0.7))}; call(G.N5_3479, undefined, t201379, uint32_t(1)); })}), Value(1.4), c2_80242, Value(1.0)}; invoke(t201375, NM(1709), SITE(124284), t201376, uint32_t(4)); }); });
}
}
(void)({ const Value t201380 = P14_80235; ({ const Value t201381[] = {glue({TX(2295), ({ const Value t201382[] = {Value((num(q2_80238) * 0.66))}; call(G.N5_3479, undefined, t201382, uint32_t(1)); }), TX(25), ({ const Value t201383[] = {Value((num(L2_80236) * 0.86))}; call(G.N5_3479, undefined, t201383, uint32_t(1)); }), TX(2296), ({ const Value t201384[] = {Value((num(q2_80238) * 0.94))}; call(G.N5_3479, undefined, t201384, uint32_t(1)); }), TX(25), ({ const Value t201385[] = {Value((num(L2_80236) * 0.84))}; call(G.N5_3479, undefined, t201385, uint32_t(1)); })}), Value(0.8), TX(1408), Value(0.8)}; invoke(t201380, NM(1709), SITE(124285), t201381, uint32_t(4)); }); });
for (Walk t201386(listed({Value(0.26), Value(0.56)})); t201386.next();) { Value x_80243 = t201386.now();
(void)({ const Value t201387 = P14_80235; ({ const Value t201388[] = {({ const Value t201389[] = {Value(((num(q2_80238) * num(x_80243)) - 1.4)), Value(((num(L2_80236) * 0.8) - 1.4)), Value(((num(q2_80238) * num(x_80243)) + 1.4)), Value(((num(L2_80236) * 0.8) + 1.4)), Value(1.3)}; call(G.box7_3488, undefined, t201389, uint32_t(5)); }), TX(1407)}; invoke(t201387, NM(169), SITE(124286), t201388, uint32_t(2)); }); });
}
return undefined;
}
// white 120914
Value w13717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80836 = c[0]; 
Value m3_80837 = ({ Value t202875; t202875 = ({ const Value t202876 = get(get(self, NM(278), SITE(125587)), NM(3027), SITE(125588)); if (t202876.none()) goto L202874; get(t202876, NM(3023), SITE(125589)); }); L202874: t202875; }); Value inn_80838 = ({ const Value t202878 = ({ const Value t202877[] = {get(self, NM(32), SITE(125590)), s2_80836}; call(G.underAt_2339, undefined, t202877, uint32_t(2)); }); !truthy(t202878) ? t202878 : m3_80837; }); Value D9_80839 = (truthy(inn_80838) ? ({ const Value t202879 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t202880[] = {Value(function(w13718, "", 1, {m3_80837}, 2))}; invoke(t202879, NM(41), SITE(125591), t202880, uint32_t(1)); }); }) : ({ const Value t202884 = ({ Value t202882; t202882 = ({ const Value t202883 = get(get(self, NM(278), SITE(125592)), NM(3027), SITE(125593)); if (t202883.none()) goto L202881; get(t202883, NM(3028), SITE(125594)); }); L202881: t202882; }); truthy(t202884) ? t202884 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_80840 = Jmax(0.0, (0.46 - num(({ const Value t202885 = global(NM(39), SITE(125595)); ({ Arr* t202886 = array(1); spread(t202886, D9_80839); const Value t202886r = invoke(t202885, NM(252), SITE(125596), t202886->a, uint32_t(t202886->n)); keep(t202886); t202886r; }); }))));
return listed({add(element(D9_80839, 0.0), Value(d_80840)), add(element(D9_80839, 1.0), Value((d_80840 * 0.86))), add(element(D9_80839, 2.0), Value((d_80840 * 0.68)))});
}
// bodies 122511
Value w13846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_81710 = c[0]; Value far6_81711 = c[1]; Value K_81712 = c[2]; Value L2_81713 = c[3]; Value lit6_81714 = c[4]; Value O2_81715 = c[5]; Value seen2_81716 = c[6]; Value roofed2_81717 = c[7]; 
Value gl_81718 = get(self, NM(278), SITE(127860)); Value g_81719 = get(gl_81718, NM(192), SITE(127861)); Value sun_81720 = get(get(K_81712, NM(287), SITE(127862)), NM(222), SITE(127863)); double a2_81722 = Jmax(0.02, std::sin(num(get(sun_81720, NM(290), SITE(127864)))));
(void)({ const Value t205457 = g_81719; ({ const Value t205458[] = {get(g_81719, NM(1675), SITE(127865))}; invoke(t205457, NM(2980), SITE(127866), t205458, uint32_t(1)); }); });
(void)({ const Value t205459 = gl_81718; ({ const Value t205460[] = {TX(641), made(SHAPE(1959), {Value(0.0), seen2_81716, Value(0.0), listed({Value(({ double t205461 = std::sin(num(get(sun_81720, NM(293), SITE(127867)))); (t205461 * std::cos(num(get(sun_81720, NM(290), SITE(127868))))); })), Value(a2_81722), Value(({ double t205462 = (-std::cos(num(get(sun_81720, NM(293), SITE(127869))))); (t205462 * std::cos(num(get(sun_81720, NM(290), SITE(127870))))); }))}), Value((truthy(roofed2_81717) ? 0.0 : ({ double t205464 = Jmin(1.0, num(get(L2_81713, NM(246), SITE(127871)))); (t205464 * num(({ const Value t205463[] = {Value(std::sin(num(get(sun_81720, NM(290), SITE(127872))))), Value((-0.02)), Value(0.06)}; call(G.ease_28, undefined, t205463, uint32_t(3)); }))); }))), listed({Value(f13847(0.0, L2_81713)), Value(f13847(1.0, L2_81713)), Value(f13847(2.0, L2_81713))}), listed({Value(f13847(3.0, L2_81713)), Value(f13847(4.0, L2_81713)), Value(f13847(5.0, L2_81713))})})}; invoke(t205459, NM(568), SITE(127873), t205460, uint32_t(2)); }); });

{ Value n3_81729 = lengthOf(near11_81710, SITE(127874));
for (; truthy(({ const double t205466 = num(n3_81729); n3_81729 = Value((t205466 - 1.0)); t205466; })); ) {
{
Value q2_81730 = element(near11_81710, n3_81729);
bool on13_81731 = false;
for (Walk t205467(get(q2_81730, NM(413), SITE(127875))); t205467.next();) { Value i_81732 = t205467.now();
if (truthy(({ Value t205469; t205469 = ({ const Value t205470 = i_81732; if (t205470.none()) goto L205468; get(t205470, NM(417), SITE(127876)); }); L205468: t205469; }))) {
{
if (!on13_81731) {
{
(void)({ const Value t205471 = gl_81718; ({ const Value t205472[] = {TX(2292), ({ const Value t205473[] = {q2_81730}; call(O2_81715, undefined, t205473, uint32_t(1)); })}; invoke(t205471, NM(150), SITE(127877), t205472, uint32_t(2)); }); });
(void)(on13_81731 = true);
}
}
(void)f13848(i_81732, gl_81718, lit6_81714);
}
}
}
}
} }
Value edge5_81724 = ({ const Value t205474 = near11_81710; ({ const Value t205475[] = {Value(function(w13850, "", 1, {K_81712, seen2_81716}, 2))}; invoke(t205474, NM(4), SITE(127878), t205475, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_81724, SITE(127879)))) {
{
(void)({ const Value t205476 = gl_81718; ({ const Value t205477[] = {TX(12665), Value(1.0)}; invoke(t205476, NM(150), SITE(127880), t205477, uint32_t(2)); }); });

(void)({ const Value t205478 = g_81719; ({ const Value t205479[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t205478, NM(3097), SITE(127881), t205479, uint32_t(4)); }); });
(void)f13852(edge5_81724, gl_81718, O2_81715, lit6_81714);
(void)({ const Value t205480 = g_81719; ({ const Value t205481[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205480, NM(3097), SITE(127882), t205481, uint32_t(4)); }); });
(void)({ const Value t205482 = g_81719; ({ const Value t205483[] = {get(g_81719, NM(1675), SITE(127883))}; invoke(t205482, NM(1676), SITE(127884), t205483, uint32_t(1)); }); });
(void)({ const Value t205484 = g_81719; ({ const Value t205485[] = {get(g_81719, NM(3048), SITE(127885))}; invoke(t205484, NM(3049), SITE(127886), t205485, uint32_t(1)); }); });
(void)f13852(edge5_81724, gl_81718, O2_81715, lit6_81714);
(void)({ const Value t205486 = g_81719; ({ const Value t205487[] = {get(g_81719, NM(1675), SITE(127887))}; invoke(t205486, NM(2980), SITE(127888), t205487, uint32_t(1)); }); });
(void)({ const Value t205488 = gl_81718; ({ const Value t205489[] = {TX(12665), Value(0.0)}; invoke(t205488, NM(150), SITE(127889), t205489, uint32_t(2)); }); });
}
}
(void)({ const Value t205490 = gl_81718; ({ const Value t205491[] = {TX(12666), Value(1000000.0)}; invoke(t205490, NM(150), SITE(127890), t205491, uint32_t(2)); }); });
for (Walk t205492(far6_81711); t205492.next();) { Value q2_81738 = t205492.now();
{
(void)({ const Value t205493 = gl_81718; ({ const Value t205494[] = {TX(2292), ({ const Value t205495 = self; ({ const Value t205496[] = {q2_81738, get(self, NM(772), SITE(127891))}; invoke(t205495, NM(3104), SITE(127892), t205496, uint32_t(2)); }); })}; invoke(t205493, NM(150), SITE(127893), t205494, uint32_t(2)); }); });
(void)f13848(q2_81738, gl_81718, lit6_81714);
}
}
(void)({ const Value t205497 = g_81719; ({ const Value t205498[] = {get(g_81719, NM(1675), SITE(127894))}; invoke(t205497, NM(1676), SITE(127895), t205498, uint32_t(1)); }); });
return undefined;
}
// function 122801
Value w13878(const Call& c) { Globals& G = *now_; (void)c;     Value n3_81921 = c[0]; 
return Value(Jround(num(({ const Value t205984[] = {n3_81921, Value(0.0), Value(255.0)}; call(G.clamp11_3601, undefined, t205984, uint32_t(3)); }))));
}
// icon 122892
Value w13898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_81999 = c[0]; Value x_82000 = c[1]; Value y_82001 = c[2]; Value h4_82002 = c[3]; Value c2_82003 = c[4]; 
if (((num(h4_82002) * num(get(self, NM(3122), SITE(128426)))) < 6.5)) {
return undefined;
}
(void)({ Value t206071 = get(self, NM(0), SITE(128429)); ({ const Value t206070 = ({ const Value t206069 = TX(70); set(get(self, NM(0), SITE(128427)), NM(129), t206069, SITE(128428)); t206069; }); set(t206071, NM(130), t206070, SITE(128430)); t206070; }); });
(void)({ const Value t206072 = c2_82003; set(get(self, NM(0), SITE(128431)), NM(131), t206072, SITE(128432)); t206072; });
(void)({ Value t206075 = get(self, NM(0), SITE(128434)); ({ const double t206074 = ({ double t206073 = (num(h4_82002) * 0.1); Jmax(t206073, (0.7 / num(get(self, NM(3122), SITE(128433))))); }); set(t206075, NM(135), Value(t206074), SITE(128435)); t206074; }); });
(void)({ const Value t206076 = G.icons_3625; const Value t206077 = element(t206076, k_81999); ({ const Value t206078[] = {self, x_82000, y_82001, h4_82002, c2_82003, Value(({ double t206079 = (num(h4_82002) * 0.1); Jmax(t206079, (0.7 / num(get(self, NM(3122), SITE(128436))))); }))}; call(t206077, t206076, t206078, uint32_t(6)); }); });
(void)({ const Value t206080 = TX(647); set(get(self, NM(0), SITE(128437)), NM(130), t206080, SITE(128438)); t206080; });
(void)({ const Value t206081 = TX(1326); set(get(self, NM(0), SITE(128439)), NM(129), t206081, SITE(128440)); t206081; });
return undefined;
}
// at11 123561
Value w13964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_82281 = c.fn->held_()[0]; Box* h4_82303 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_82293 = num(c.fn->held_()[2]); const Value r_82286 = c.fn->held_()[3]; const Value X_82284 = c.fn->held_()[4]; const Value Y_82285 = c.fn->held_()[5]; const Value far6_82306 = c.fn->held_()[6];  Value v_82328 = c[0]; 
Value s2_82329 = Value(toStr(Value(Jround((num(v_82328) / num(get(c2_82281, NM(2443), SITE(129065)))))))); Value a2_82330 = ({ const Value t206765 = self; ({ const Value t206766[] = {c2_82281, v_82328}; invoke(t206765, NM(3131), SITE(129066), t206766, uint32_t(2)); }); }); double C3_82331 = std::cos(num(a2_82330)); double q2_82332 = std::sin(num(a2_82330)); double wd_82333 = f13963(s2_82329, far6_82306, c2_82281, h4_82303); double ext_82334 = Jmin(((wd_82333 / 2.0) / Jmax(0.001, std::fabs(C3_82331))), ((num(h4_82303->v) / 2.0) / Jmax(0.001, std::fabs(q2_82332)))); double R3_82335 = ({ double t206768 = (ro_82293 - (num(r_82286) * 0.165)); (t206768 - num(({ const Value t206767[] = {Value(ext_82334), Value((Jhypot(wd_82333, num(h4_82303->v)) / 2.0)), Value(0.35)}; call(G.mix8_3602, undefined, t206767, uint32_t(3)); }))); });
return listed({s2_82329, add(X_82284, Value((C3_82331 * R3_82335))), add(Y_82285, Value((q2_82332 * R3_82335))), Value(wd_82333), v_82328});
}
// lcd 123597
Value w13966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82351 = c[0]; Value c2_82352 = c[1]; Value ink_82353 = c[2]; Value on13_82354 = c[3]; 
const Value t206778 = c2_82352; needObject(t206778); Value X_82355 = get(t206778, NM(0), SITE(129067)); Value Y_82356 = get(t206778, NM(198), SITE(129068)); Value w_82357 = get(t206778, NM(32), SITE(129069)); Value h4_82358 = get(t206778, NM(155), SITE(129070));
(void)({ const Value t206779 = p_82351; ({ const Value t206780[] = {Value((num(X_82355) - (num(w_82357) / 2.0))), Value((num(Y_82356) - (num(h4_82358) / 2.0))), w_82357, h4_82358, Value(0.3), (truthy(get(c2_82352, NM(180), SITE(129074))) ? ({ const Value t206781[] = {get(c2_82352, NM(1467), SITE(129071))}; call(ink_82353, undefined, t206781, uint32_t(1)); }) : (truthy(on13_82354) ? ({ const Value t206782[] = {get(c2_82352, NM(1467), SITE(129072)), get(c2_82352, NM(3128), SITE(129073))}; call(ink_82353, undefined, t206782, uint32_t(2)); }) : ({ const Value t206783[] = {TX(12744)}; call(ink_82353, undefined, t206783, uint32_t(1)); })))}; invoke(t206779, NM(204), SITE(129075), t206780, uint32_t(6)); }); });
(void)({ Value t206786 = get(p_82351, NM(0), SITE(129076)); ({ const Value t206785 = ({ const Value t206784[] = {TX(4789)}; call(ink_82353, undefined, t206784, uint32_t(1)); }); set(t206786, NM(131), t206785, SITE(129077)); t206785; }); });
(void)({ const double t206787 = 0.2; set(get(p_82351, NM(0), SITE(129078)), NM(135), Value(t206787), SITE(129079)); t206787; });
(void)({ const Value t206788 = get(p_82351, NM(0), SITE(129080)); invoke(t206788, NM(136), SITE(129081), nullptr, uint32_t(0)); });
(void)({ const Value t206792 = (truthy(get(c2_82352, NM(180), SITE(129084))) ? ({ const Value t206789[] = {({ const Value t206790[] = {get(c2_82352, NM(180), SITE(129082))}; call(G.rgb5_3605, undefined, t206790, uint32_t(1)); })}; call(G.css5_3606, undefined, t206789, uint32_t(1)); }) : ({ const Value t206791[] = {get(c2_82352, NM(3134), SITE(129083))}; call(ink_82353, undefined, t206791, uint32_t(1)); })); set(c2_82352, NM(199), t206792, SITE(129085)); t206792; });
return undefined;
}
// lamp 126117
Value w14232(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp6_3774;
}
// d 126296
Value w14274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_83325 = c[0]; Value f3_83326 = c[1]; Value t210026 = c[2]; if (t210026.undef()) t210026 = Value(1.0); Value s2_83327 = t210026; Value lw_83328 = c[3]; 
Value x_83329 = get(self, NM(0), SITE(131121)); Value q2_83330 = ({ const Value t210027[] = {d_83325}; call(G.P29_3713, undefined, t210027, uint32_t(1)); });
if (truthy(f3_83326)) {
{
(void)({ const Value t210028 = f3_83326; set(x_83329, NM(49), t210028, SITE(131122)); t210028; });
(void)({ const Value t210029 = x_83329; ({ const Value t210030[] = {q2_83330}; invoke(t210029, NM(134), SITE(131123), t210030, uint32_t(1)); }); });
}
}
if (truthy(s2_83327)) {
{
(void)({ const Value t210031 = (equal(s2_83327, Value(1.0)) ? G.INK5_3710 : s2_83327); set(x_83329, NM(131), t210031, SITE(131124)); t210031; });
(void)({ const Value t210034 = ({ const Value t210032 = self; ({ const Value t210033[] = {lw_83328}; invoke(t210032, NM(32), SITE(131125), t210033, uint32_t(1)); }); }); set(x_83329, NM(135), t210034, SITE(131126)); t210034; });
(void)({ const Value t210035 = x_83329; ({ const Value t210036[] = {q2_83330}; invoke(t210035, NM(136), SITE(131127), t210036, uint32_t(1)); }); });
}
}
return undefined;
}
// chain 126615
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value p_83450 = c[0]; Value a2_83451 = c[1]; Value b_83452 = c[2]; Value load_83453 = c[3]; 
double n3_83454 = Jmax(2.0, Jround((({ double t210332 = ({ Value t210330 = element(b_83452, 0.0); (num(t210330) - num(element(a2_83451, 0.0))); }); Jhypot(t210332, ({ Value t210331 = element(b_83452, 1.0); (num(t210331) - num(element(a2_83451, 1.0))); })); }) / 0.045)));
{ double i_83455 = 0.0;
for (; (i_83455 < n3_83454); (i_83455 = (i_83455 + 1.0))) {
{
double u_83456 = ((i_83455 + 0.5) / n3_83454); Value X_83457 = ({ const Value t210334[] = {element(a2_83451, 0.0), element(b_83452, 0.0), Value(u_83456)}; call(G.mix11_3708, undefined, t210334, uint32_t(3)); }); Value Y_83458 = ({ const Value t210335[] = {element(a2_83451, 1.0), element(b_83452, 1.0), Value(u_83456)}; call(G.mix11_3708, undefined, t210335, uint32_t(3)); });
(void)({ const Value t210336 = p_83450; ({ const Value t210337[] = {X_83457, Y_83458, Value(0.016), Value(0.0), (truthy(double(i32(i_83455) & i32(1.0))) ? TX(2407) : TX(4021)), Value(0.007)}; invoke(t210336, NM(80), SITE(131300), t210337, uint32_t(6)); }); });
}
} }
return undefined;
}
// rest 127005
Value w14362(const Call& c) { (void)c;      
return Value(0.0);
}
// panelled 129740
Value w14570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84734 = c[0]; Value ox_84735 = c[1]; Value y_84736 = c[2]; Value k_84737 = c[3]; 
Value q2_84738 = get(self, NM(841), SITE(134172)); Value up6_84739 = get(q2_84738, NM(603), SITE(134173)); double a2_84740 = ({ double t214194 = ({ Value t214193 = get(self, NM(3189), SITE(134174)); (num(t214193) * (truthy(up6_84739) ? 58.0 : 64.0)); }); (t214194 * G.D5_3811); }); double C1_84741 = std::cos(a2_84740); double S110_84742 = std::sin(a2_84740); Value hx7_84743 = add(ox_84735, Value((num(get(q2_84738, NM(1736), SITE(134175))) * num(k_84737)))); double hy2_84744 = (num(y_84736) - ((truthy(up6_84739) ? (num(get(q2_84738, NM(625), SITE(134176))) - 0.12) : (num(({ Value t214195 = get(q2_84738, NM(503), SITE(134177)); add(t214195, get(q2_84738, NM(625), SITE(134178))); })) / 2.0)) * num(k_84737))); double g_84745 = (1.0 + (0.05 * S110_84742));
Box* m3_84746 = box(undefined);
if (truthy(up6_84739)) {
{
double s2_84752 = (0.82 + (0.18 * C1_84741));
(void)(m3_84746->v = listed({Value((C1_84741 * s2_84752)), Value((S110_84742 * s2_84752)), Value((-S110_84742)), Value(C1_84741), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_84746->v = listed({Value(C1_84741), Value(0.0), Value(0.0), Value(g_84745), Value(0.0), Value(0.0)}));
}
(void)({ Value t214198 = m3_84746->v; ({ const double t214197 = ({ double t214196 = (num(hx7_84743) - (num(element(m3_84746->v, 0.0)) * num(hx7_84743))); (t214196 - (num(element(m3_84746->v, 2.0)) * hy2_84744)); }); put(t214198, Value(4.0), Value(t214197)); t214197; }); });
(void)({ Value t214201 = m3_84746->v; ({ const double t214200 = ({ double t214199 = (hy2_84744 - (num(element(m3_84746->v, 1.0)) * num(hx7_84743))); (t214199 - (num(element(m3_84746->v, 3.0)) * hy2_84744)); }); put(t214201, Value(5.0), Value(t214200)); t214200; }); });
Value T4_84747 = Value(function(w14571, "T4", 1, {ox_84735, k_84737, y_84736, Value(reinterpret_cast<uint64_t>(m3_84746), 0)}, 2)); Value l_84748 = ({ const Value t214202 = get(q2_84738, NM(156), SITE(134179)); ({ const Value t214203[] = {T4_84747}; invoke(t214202, NM(41), SITE(134180), t214203, uint32_t(1)); }); }); Value r_84749 = ({ const Value t214204 = get(q2_84738, NM(97), SITE(134181)); ({ const Value t214205[] = {T4_84747}; invoke(t214204, NM(41), SITE(134182), t214205, uint32_t(1)); }); });
(void)({ const Value t214206 = x_84734; invoke(t214206, NM(54), SITE(134183), nullptr, uint32_t(0)); });
(void)({ const Value t214207 = TX(70); set(x_84734, NM(129), t214207, SITE(134184)); t214207; });
if (less(get(self, NM(913), SITE(134185)), Value(0.0), 1)) {
{
double f3_84758 = Jpow(Jmin(1.0, (num(get(self, NM(913), SITE(134186))) / 0.5)), 2.0); double z_84759 = (1.0 - (0.86 * f3_84758));
(void)({ const Value t214208 = x_84734; ({ const Value t214209[] = {Value((((-0.12) * f3_84758) * num(k_84737))), Value(({ double t214210 = (num(add(y_84736, Value((0.03 * num(k_84737))))) * (1.0 - z_84759)); (t214210 + (((num(get(q2_84738, NM(503), SITE(134187))) * num(k_84737)) * f3_84758) * z_84759)); }))}; invoke(t214208, NM(153), SITE(134188), t214209, uint32_t(2)); }); });
(void)({ const Value t214211 = x_84734; ({ const Value t214212[] = {Value(1.0), Value(z_84759)}; invoke(t214211, NM(128), SITE(134189), t214212, uint32_t(2)); }); });
}
}
if ((!truthy(up6_84739) && (S110_84742 > 0.1))) {
{
Value n3_84760 = ({ const Value t214213 = get(q2_84738, NM(156), SITE(134190)); ({ const Value t214214[] = {Value(function(w14573, "", 1, {q2_84738}, 2))}; invoke(t214213, NM(475), SITE(134191), t214214, uint32_t(1)); }); }); Value e_84761 = (less(n3_84760, Value(0.0), 0) ? lengthOf(l_84748, SITE(134192)) : n3_84760); double w_84762 = ((0.12 * S110_84742) * num(k_84737)); double f3_84763 = ((0.045 * S110_84742) * num(k_84737));
(void)({ const Value t214215 = x_84734; invoke(t214215, NM(132), SITE(134193), nullptr, uint32_t(0)); });
{ double i_84769 = 0.0;
for (; less(Value(i_84769), e_84761, 0); (i_84769 = (i_84769 + 1.0))) {
(void)({ const Value t214217 = x_84734; ({ const Value t214218[] = {element(element(l_84748, i_84769), 0.0), element(element(l_84748, i_84769), 1.0)}; invoke(t214217, NM(138), SITE(134194), t214218, uint32_t(2)); }); });
} }
{ Value i_84770 = e_84761;
for (; truthy(({ const double t214220 = num(i_84770); i_84770 = Value((t214220 - 1.0)); t214220; })); ) {
(void)({ const Value t214221 = x_84734; ({ const Value t214222[] = {Value((num(element(element(l_84748, i_84770), 0.0)) - w_84762)), element(element(l_84748, i_84770), 1.0)}; invoke(t214221, NM(138), SITE(134195), t214222, uint32_t(2)); }); });
} }
(void)({ const Value t214223 = x_84734; invoke(t214223, NM(137), SITE(134196), nullptr, uint32_t(0)); });
(void)({ const Value t214225 = ({ const Value t214224 = get(self, NM(990), SITE(134197)); truthy(t214224) ? t214224 : G.FILL2_3814; }); set(x_84734, NM(49), t214225, SITE(134198)); t214225; });
(void)({ const Value t214226 = x_84734; invoke(t214226, NM(134), SITE(134199), nullptr, uint32_t(0)); });
(void)({ const Value t214227 = TX(13270); set(x_84734, NM(49), t214227, SITE(134200)); t214227; });
(void)({ const Value t214228 = x_84734; invoke(t214228, NM(134), SITE(134201), nullptr, uint32_t(0)); });
(void)({ const Value t214230 = ({ const Value t214229 = self; invoke(t214229, NM(459), SITE(134202), nullptr, uint32_t(0)); }); set(x_84734, NM(131), t214230, SITE(134203)); t214230; });
(void)({ const double t214231 = 1.0; set(x_84734, NM(135), Value(t214231), SITE(134204)); t214231; });
(void)({ const Value t214232 = x_84734; invoke(t214232, NM(136), SITE(134205), nullptr, uint32_t(0)); });
if (less(e_84761, lengthOf(l_84748, SITE(134206)), 0)) {
{
(void)({ const Value t214233 = x_84734; invoke(t214233, NM(132), SITE(134207), nullptr, uint32_t(0)); });
{ double i_84771 = (num(e_84761) - 1.0);
for (; ({ double t214235 = i_84771; less(Value(t214235), lengthOf(l_84748, SITE(134208)), 0); }); (i_84771 = (i_84771 + 1.0))) {
(void)({ const Value t214236 = x_84734; ({ const Value t214237[] = {element(element(l_84748, i_84771), 0.0), element(element(l_84748, i_84771), 1.0)}; invoke(t214236, NM(138), SITE(134209), t214237, uint32_t(2)); }); });
} }
{ Value i_84772 = lengthOf(l_84748, SITE(134210));
for (; ({ double t214240 = ({ const double t214239 = num(i_84772); i_84772 = Value((t214239 - 1.0)); t214239; }); (t214240 > (num(e_84761) - 1.0)); }); ) {
(void)({ const Value t214241 = x_84734; ({ const Value t214242[] = {Value((num(element(element(l_84748, i_84772), 0.0)) - f3_84763)), element(element(l_84748, i_84772), 1.0)}; invoke(t214241, NM(138), SITE(134211), t214242, uint32_t(2)); }); });
} }
(void)({ const Value t214243 = x_84734; invoke(t214243, NM(137), SITE(134212), nullptr, uint32_t(0)); });
(void)({ const Value t214244 = TX(2522); set(x_84734, NM(49), t214244, SITE(134213)); t214244; });
(void)({ const Value t214245 = x_84734; invoke(t214245, NM(134), SITE(134214), nullptr, uint32_t(0)); });
(void)({ const Value t214246 = x_84734; invoke(t214246, NM(136), SITE(134215), nullptr, uint32_t(0)); });
}
}
Value lh_84764 = ({ const Value t214247[] = {get(q2_84738, NM(503), SITE(134216)), get(q2_84738, NM(625), SITE(134217)), Value(0.58)}; call(G.mix13_3817, undefined, t214247, uint32_t(3)); }); double li_84765 = Jmax(1.0, num(({ const Value t214248 = get(q2_84738, NM(156), SITE(134218)); ({ const Value t214249[] = {Value(function(w14574, "", 1, {lh_84764}, 2))}; invoke(t214248, NM(475), SITE(134219), t214249, uint32_t(1)); }); }))); Value lu_84766 = ({ const Value t214250[] = {Value(({ double t214253 = (num(lh_84764) - num(element(element(get(q2_84738, NM(156), SITE(134220)), (li_84765 - 1.0)), 1.0))); (t214253 / ({ const double t214252 = ({ Value t214251 = element(element(get(q2_84738, NM(156), SITE(134221)), li_84765), 1.0); (num(t214251) - num(element(element(get(q2_84738, NM(156), SITE(134222)), (li_84765 - 1.0)), 1.0))); }); truthy(t214252) ? t214252 : 1.0; })); }))}; call(G.clamp18_3816, undefined, t214250, uint32_t(1)); }); Value s2_84767 = listed({({ const Value t214254[] = {element(element(l_84748, (li_84765 - 1.0)), 0.0), element(element(l_84748, li_84765), 0.0), lu_84766}; call(G.mix13_3817, undefined, t214254, uint32_t(3)); }), ({ const Value t214255[] = {element(element(l_84748, (li_84765 - 1.0)), 1.0), element(element(l_84748, li_84765), 1.0), lu_84766}; call(G.mix13_3817, undefined, t214255, uint32_t(3)); })});
(void)({ const Value t214256 = TX(13271); set(x_84734, NM(49), t214256, SITE(134223)); t214256; });
(void)({ const Value t214257 = x_84734; ({ const Value t214258[] = {Value((num(element(s2_84767, 0.0)) - (w_84762 * 0.68))), Value(({ Value t214259 = element(s2_84767, 1.0); (num(t214259) - (0.045 * num(k_84737))); })), Value((w_84762 * 0.36)), Value((0.09 * num(k_84737)))}; invoke(t214257, NM(235), SITE(134224), t214258, uint32_t(4)); }); });
}
}
(void)({ const Value t214260 = x_84734; invoke(t214260, NM(54), SITE(134225), nullptr, uint32_t(0)); });
(void)f14572(x_84734, l_84748, r_84749);
(void)({ const Value t214261 = x_84734; invoke(t214261, NM(254), SITE(134226), nullptr, uint32_t(0)); });
(void)({ const Value t214262 = x_84734; ({ Arr* t214263 = array(1); spread(t214263, m3_84746->v); const Value t214263r = invoke(t214262, NM(1462), SITE(134227), t214263->a, uint32_t(t214263->n)); keep(t214263); t214263r; }); });
Value o_84751 = ({ Obj* t214264 = object(3); copyInto(t214264, get(self, NM(2159), SITE(134228))); t214264->put(NM(1072), Value(false)); t214264->put(NM(1058), Value(0.0)); Value{t214264}; });
(void)f1558(x_84734, get(self, NM(78), SITE(134229)), ox_84735, y_84736, k_84737, o_84751);
(void)({ const Value t214265 = x_84734; invoke(t214265, NM(61), SITE(134230), nullptr, uint32_t(0)); });
(void)f14572(x_84734, l_84748, r_84749);
(void)({ const Value t214266 = glue({TX(13272), Value((0.2 * S110_84742)), TX(74)}); set(x_84734, NM(49), t214266, SITE(134231)); t214266; });
(void)({ const Value t214267 = x_84734; invoke(t214267, NM(134), SITE(134232), nullptr, uint32_t(0)); });
(void)({ const Value t214269 = ({ const Value t214268 = self; invoke(t214268, NM(459), SITE(134233), nullptr, uint32_t(0)); }); set(x_84734, NM(131), t214269, SITE(134234)); t214269; });
(void)({ const double t214270 = 1.2; set(x_84734, NM(135), Value(t214270), SITE(134235)); t214270; });
(void)({ const Value t214271 = x_84734; invoke(t214271, NM(136), SITE(134236), nullptr, uint32_t(0)); });
(void)({ const Value t214272 = x_84734; invoke(t214272, NM(61), SITE(134237), nullptr, uint32_t(0)); });
return undefined;
}
// step 130352
Value w14618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_85010 = c[0]; 
if (((!truthy(get(self, NM(1115), SITE(134923))) || less(get(self, NM(93), SITE(134924)), Value(0.0), 0)) || !less(dt_85010, Value(0.0), 1))) {
return get(self, NM(571), SITE(134925));
}
Value p_85011 = get(self, NM(571), SITE(134926)); Value C3_85012 = get(self, NM(99), SITE(134927)); Value L2_85013 = get(self, NM(1115), SITE(134928)); Value k_85014 = get(self, NM(9), SITE(134929)); Value m3_85015 = get(self, NM(191), SITE(134930)); double n3_85016 = Jmax(1.0, std::ceil((num(dt_85010) / 0.004))); double h4_85017 = (num(dt_85010) / n3_85016);
(void)({ const Value t215039 = self; const Value t215041 = get(t215039, NM(93), SITE(134931)); const Value t215042 = add(t215041, dt_85010); set(t215039, NM(93), t215042, SITE(134932)); t215042; });
Value u_85018 = get(self, NM(93), SITE(134933));
(void)({ const Value t215043 = global(NM(2), SITE(134934)); ({ const Value t215044[] = {p_85011, G.REST2_3902}; invoke(t215043, NM(400), SITE(134935), t215044, uint32_t(2)); }); });
if (equal(k_85014, TX(2526))) {
{
Value c2_85019 = ({ const Value t215045[] = {get(self, NM(1051), SITE(134936)), u_85018}; call(G.travel_3067, undefined, t215045, uint32_t(2)); });
(void)({ const Value t215046 = get(c2_85019, NM(193), SITE(134937)); set(L2_85013, NM(193), t215046, SITE(134938)); t215046; });
(void)({ const Value t215048 = ({ Value t215047 = get(c2_85019, NM(193), SITE(134939)); add(t215047, get(C3_85012, NM(525), SITE(134940))); }); set(L2_85013, NM(297), t215048, SITE(134941)); t215048; });
if ((!truthy(get(self, NM(3250), SITE(134942))) && less(u_85018, Value((num(get(c2_85019, NM(798), SITE(134943))) * 0.3)), 1))) {
{
(void)({ const bool t215049 = true; set(self, NM(3250), Value(t215049), SITE(134944)); t215049; });
(void)({ const double t215052 = (truthy(({ const Value t215050 = L2_85013; ({ const Value t215051[] = {c2_85019}; invoke(t215050, NM(908), SITE(134946), t215051, uint32_t(1)); }); })) ? (less(element(get(self, NM(72), SITE(134945)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1091), Value(t215052), SITE(134947)); t215052; });
}
}
(void)({ const Value t215053 = get(c2_85019, NM(193), SITE(134948)); set(p_85011, NM(339), t215053, SITE(134949)); t215053; });
(void)({ const Value t215054 = get(c2_85019, NM(154), SITE(134950)); set(p_85011, NM(1738), t215054, SITE(134951)); t215054; });
(void)({ const Value t215055 = self; ({ const Value t215056[] = {p_85011, u_85018, get(c2_85019, NM(1127), SITE(134952)), Value((-num(({ const Value t215057[] = {c2_85019, u_85018, get(C3_85012, NM(9), SITE(134953)), Value(({ Value t215058 = get(C3_85012, NM(330), SITE(134954)); (num(t215058) - num(get(C3_85012, NM(525), SITE(134955)))); }))}; call(G.tail_3068, undefined, t215057, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t215055, NM(600), SITE(134956), t215056, uint32_t(6)); }); });
if ((less(get(c2_85019, NM(1127), SITE(134957)), Value(0.25), 1) && less(u_85018, Value(0.5), 1))) {
{ Value i_85020 = ({ const Value t215060 = L2_85013; ({ const Value t215061[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_85018) - 0.5)) * 0.25)))), dt_85010}; invoke(t215060, NM(2600), SITE(134958), t215061, uint32_t(3)); }); });
for (; truthy(({ const double t215062 = num(i_85020); i_85020 = Value((t215062 - 1.0)); t215062; })); ) {
(void)({ const Value t215063 = L2_85013; ({ const Value t215064[] = {Value(1.0), Value(({ Value t215066 = ({ Value t215065 = get(c2_85019, NM(193), SITE(134959)); add(t215065, get(C3_85012, NM(1805), SITE(134960))); }); (num(t215066) - (num(get(c2_85019, NM(154), SITE(134961))) * 0.5)); })), Value((num(get(C3_85012, NM(155), SITE(134962))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t215067[] = {({ double t215068 = (num(u_85018) * 90.0); add(Value(t215068), i_85020); })}; call(G.rand_3900, undefined, t215067, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t215063, NM(762), SITE(134963), t215064, uint32_t(7)); }); });
} }
}
(void)({ const bool t215069 = less(u_85018, Value(2.1), 1); set(self, NM(454), Value(t215069), SITE(134964)); t215069; });
}
} else {
if (equal(k_85014, TX(13288))) {
{
{ double i_85021 = 0.0;
for (; (i_85021 < n3_85016); (i_85021 = (i_85021 + 1.0))) {
(void)({ const Value t215071 = self; ({ const Value t215072[] = {Value(h4_85017), L2_85013}; invoke(t215071, NM(3254), SITE(134965), t215072, uint32_t(2)); }); });
} }
(void)({ const Value t215073 = get(m3_85015, NM(0), SITE(134966)); set(p_85011, NM(339), t215073, SITE(134967)); t215073; });
(void)({ const Value t215074 = get(m3_85015, NM(1656), SITE(134968)); set(p_85011, NM(143), t215074, SITE(134969)); t215074; });
(void)({ const Value t215075 = get(self, NM(614), SITE(134970)); set(p_85011, NM(603), t215075, SITE(134971)); t215075; });
if (truthy(get(self, NM(730), SITE(134972)))) {
{
{ Value i_85022 = ({ const Value t215077 = L2_85013; ({ const Value t215078[] = {Value(1.0), Value((num(({ const Value t215079[] = {Value((num(get(m3_85015, NM(2367), SITE(134973))) / 12.0))}; call(G.clamp19_3894, undefined, t215079, uint32_t(1)); })) * 90.0)), dt_85010}; invoke(t215077, NM(2600), SITE(134974), t215078, uint32_t(3)); }); });
for (; truthy(({ const double t215080 = num(i_85022); i_85022 = Value((t215080 - 1.0)); t215080; })); ) {
(void)({ const Value t215081 = L2_85013; ({ const Value t215082[] = {({ Value t215086 = get(m3_85015, NM(0), SITE(134975)); add(t215086, Value((({ double t215085 = (num(({ const Value t215083[] = {({ double t215084 = (num(u_85018) * 77.0); add(Value(t215084), i_85022); })}; call(G.rand_3900, undefined, t215083, uint32_t(1)); })) - 0.5); (t215085 * num(get(C3_85012, NM(11), SITE(134976)))); }) * 0.6))); }), Value(0.03), Value(({ Value t215088 = get(m3_85015, NM(2367), SITE(134977)); (num(t215088) * (0.4 + (0.5 * num(({ const Value t215087[] = {add(i_85022, u_85018)}; call(G.rand_3900, undefined, t215087, uint32_t(1)); }))))); })), Value((num(({ const Value t215089[] = {({ double t215090 = (num(u_85018) * 31.0); add(Value(t215090), i_85022); })}; call(G.rand_3900, undefined, t215089, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t215091[] = {i_85022}; call(G.rand_3900, undefined, t215091, uint32_t(1)); })))))}; invoke(t215081, NM(2934), SITE(134978), t215082, uint32_t(5)); }); });
} }
{ Value i_85023 = ({ const Value t215093 = L2_85013; ({ const Value t215094[] = {Value(2.0), Value((num(({ const Value t215095[] = {Value((num(get(m3_85015, NM(2367), SITE(134979))) / 10.0))}; call(G.clamp19_3894, undefined, t215095, uint32_t(1)); })) * 20.0)), dt_85010}; invoke(t215093, NM(2600), SITE(134980), t215094, uint32_t(3)); }); });
for (; truthy(({ const double t215096 = num(i_85023); i_85023 = Value((t215096 - 1.0)); t215096; })); ) {
(void)({ const Value t215097 = L2_85013; ({ const Value t215098[] = {Value(5.0), get(m3_85015, NM(0), SITE(134981)), Value(0.1), Value((num(get(m3_85015, NM(2367), SITE(134982))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t215097, NM(762), SITE(134983), t215098, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t215102 = ({ const Value t215101 = ({ const Value t215100 = ({ const Value t215099 = get(self, NM(730), SITE(134984)); !truthy(t215099) ? t215099 : Value(less(get(m3_85015, NM(2367), SITE(134985)), Value(0.2), 0)); }); !truthy(t215100) ? t215100 : Value((std::fabs(num(get(m3_85015, NM(3253), SITE(134986)))) < 0.1)); }); !truthy(t215101) ? t215101 : Value(less(u_85018, Value(1.5), 1)); }); set(self, NM(454), t215102, SITE(134987)); t215102; });
}
} else {
{
if (!truthy(get(self, NM(3251), SITE(134988)))) {
{ double i_85024 = 0.0;
for (; (i_85024 < n3_85016); (i_85024 = (i_85024 + 1.0))) {
(void)({ const Value t215104 = self; ({ const Value t215105[] = {Value(h4_85017), L2_85013, k_85014}; invoke(t215104, NM(937), SITE(134989), t215105, uint32_t(3)); }); });
} }
}
(void)({ const Value t215106 = global(NM(2), SITE(134990)); ({ const Value t215107[] = {p_85011, made(SHAPE(2019), {(truthy(get(self, NM(3251), SITE(134992))) ? Value(0.0) : get(m3_85015, NM(0), SITE(134991))), get(m3_85015, NM(74), SITE(134993)), get(m3_85015, NM(100), SITE(134994)), get(m3_85015, NM(1738), SITE(134995)), ({ const Value t215108[] = {Value(((-num(get(self, NM(367), SITE(134996)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_3894, undefined, t215108, uint32_t(3)); })})}; invoke(t215106, NM(400), SITE(134997), t215107, uint32_t(2)); }); });
(void)({ const Value t215109 = self; ({ const Value t215110[] = {dt_85010, L2_85013, k_85014, u_85018}; invoke(t215109, NM(336), SITE(134998), t215110, uint32_t(4)); }); });
(void)({ const bool t215111 = (less(get(self, NM(867), SITE(134999)), Value(0.2), 0) && less(u_85018, Value(1.0), 1)); set(self, NM(454), Value(t215111), SITE(135000)); t215111; });
}
}
}
(void)({ const double t215112 = 0.0; set(L2_85013, NM(507), Value(t215112), SITE(135001)); t215112; });
(void)({ const Value t215114 = ({ double t215113 = (num(get(C3_85012, NM(11), SITE(135002))) / 2.0); add(Value(t215113), (equal(k_85014, TX(2526)) ? Value(0.0) : get(m3_85015, NM(0), SITE(135003)))); }); set(L2_85013, NM(507), t215114, SITE(135004)); t215114; });
(void)({ const Value t215116 = ({ Value t215115 = (equal(k_85014, TX(2526)) ? get(L2_85013, NM(193), SITE(135005)) : get(m3_85015, NM(0), SITE(135006))); add(t215115, get(C3_85012, NM(525), SITE(135007))); }); set(L2_85013, NM(297), t215116, SITE(135008)); t215116; });
(void)({ const Value t215117 = L2_85013; ({ const Value t215118[] = {dt_85010}; invoke(t215117, NM(2427), SITE(135009), t215118, uint32_t(1)); }); });
return p_85011;
}
// function 130671
Value w14635(const Call& c) { (void)c;   const double r_85303 = num(c.fn->held_()[0]);  Value k_85305 = c[0]; 
return Value((num(k_85305) * r_85303));
}
// end 130945
Value w14654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t215879 = self; invoke(t215879, NM(730), SITE(135630), nullptr, uint32_t(0)); });
(void)({ Value t215881; t215881 = ({ const Value t215882 = get(self, NM(1353), SITE(135631)); if (t215882.none()) goto L215880; invoke(t215882, NM(82), SITE(135632), nullptr, uint32_t(0)); }); L215880: t215881; });
(void)({ const Value t215883 = null; set(self, NM(1353), t215883, SITE(135633)); t215883; });
(void)({ const double t215884 = 0.0; set(self, NM(107), Value(t215884), SITE(135634)); t215884; });
return undefined;
}
// body3 131229
Value f14689(Value i_85540, Value k_85541, Value year_85542, Value coat3_85543, Value id_85544) { Globals& G = *now_; 
Value A3_85545 = element(G.ART_1119, i_85540); double mid6_85546 = (num(({ Value t216356 = get(A3_85545, NM(507), SITE(136183)); add(t216356, get(A3_85545, NM(509), SITE(136184))); })) / 2.0); Value ax2_85547 = get(A3_85545, NM(552), SITE(136185));
return made(SHAPE(2040), {id_85544, k_85541, lengthOf(A3_85545, SITE(136186)), Value((equal(k_85541, TX(1209)) ? 0.5 : ((equal(k_85541, TX(1268)) || equal(k_85541, TX(3601))) ? 2.5 : (equal(k_85541, TX(3600)) ? 1.3 : 1.8)))), get(A3_85545, NM(338), SITE(136187)), Value((num(get(({ const Value t216357 = ax2_85547; ({ const Value t216358[] = {Value((-1.0))}; invoke(t216357, NM(6), SITE(136188), t216358, uint32_t(1)); }); }), NM(0), SITE(136189))) - mid6_85546)), Value((num(get(element(ax2_85547, 0.0), NM(0), SITE(136190))) - mid6_85546)), get(({ const Value t216359 = ax2_85547; ({ const Value t216360[] = {Value((-1.0))}; invoke(t216359, NM(6), SITE(136191), t216360, uint32_t(1)); }); }), NM(97), SITE(136192)), year_85542, coat3_85543});
}
// function 131476
Value w14698(const Call& c) { (void)c;   const Value ride4_85602 = c.fn->held_()[0];  Value u_85655 = c[0]; Value v2_85656 = c[1]; 
return Value(((truthy(get(ride4_85602, NM(264), SITE(136657))) ? less(u_85655, Value(0.21), 0) : less(v2_85656, Value(0.8), 1)) ? 0.7 : 0.84));
}
// function 131528
Value w14704(const Call& c) { (void)c;   const Value FIN_85675 = c.fn->held_()[0];  Value s2_85687 = c[0]; 
return Value(({ Value t216879 = element(s2_85687, 1.0); less(t216879, add(FIN_85675, Value(0.1)), 2); }));
}
// remove 131661
Value w14742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_85754 = c[0]; 
if (less(lengthOf(get(G.D7_3940, NM(83), SITE(136848)), SITE(136849)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t217011(({ const Value t217012[] = {id_85754}; call(G.keys2_3938, undefined, t217012, uint32_t(1)); })); t217011.next();) { Value k_85755 = t217011.now();
(void)({ const Value t217013 = global(NM(3291), SITE(136850)); ({ const Value t217014[] = {k_85755}; invoke(t217013, NM(3297), SITE(136851), t217014, uint32_t(1)); }); });
}
(void)({ Value t217018 = G.D7_3940; ({ const Value t217017 = ({ const Value t217015 = get(G.D7_3940, NM(83), SITE(136852)); ({ const Value t217016[] = {Value(function(w14743, "", 1, {id_85754}, 2))}; invoke(t217015, NM(4), SITE(136853), t217016, uint32_t(1)); }); }); set(t217018, NM(83), t217017, SITE(136854)); t217017; }); });
if (equal(get(G.D7_3940, NM(907), SITE(136855)), id_85754)) {
(void)({ Value t217020 = G.D7_3940; ({ const Value t217019 = get(element(get(G.D7_3940, NM(83), SITE(136856)), 0.0), NM(1), SITE(136857)); set(t217020, NM(907), t217019, SITE(136858)); t217019; }); });
}
return ({ const Value t217021 = self; invoke(t217021, NM(54), SITE(136859), nullptr, uint32_t(0)); });
}
// chip2 131779
Value w14753(const Call& c) { (void)c;     Value p_85769 = c[0]; 
return glue({TX(13335), (truthy(get(p_85769, NM(38), SITE(136911))) ? glue({TX(13336), get(p_85769, NM(38), SITE(136908)), TX(13337), get(p_85769, NM(99), SITE(136909)), TX(13338)}) : get(p_85769, NM(99), SITE(136910))), TX(13339)});
}
// function 132029
Value w14791(const Call& c) { (void)c;   const Value done2_85874 = c.fn->held_()[0];  Value e_85876 = c[0]; 
if ((equal(get(e_85876, NM(167), SITE(137317)), TX(13448)) && !truthy(get(e_85876, NM(3323), SITE(137318))))) {
{
(void)({ const Value t217461 = e_85876; invoke(t217461, NM(2218), SITE(137319), nullptr, uint32_t(0)); });
(void)({ const Value t217462[] = {Value(true)}; call(done2_85874, undefined, t217462, uint32_t(1)); });
}
} else {
if (equal(get(e_85876, NM(167), SITE(137320)), TX(13449))) {
{
(void)({ const Value t217463 = e_85876; invoke(t217463, NM(3324), SITE(137321), nullptr, uint32_t(0)); });
(void)({ const Value t217464[] = {Value(false)}; call(done2_85874, undefined, t217464, uint32_t(1)); });
}
}
}
return undefined;
}
// moods 132861
Value w14851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86052 = c[0]; Value dt_86053 = c[1]; Value ph_86054 = c[2]; 

(void)({ const Value t218348 = ({ Value t218346 = get(self, NM(3334), SITE(138204)); double t218347 = (0.15 + (0.15 * num(get(self, NM(3346), SITE(138205))))); f14852(t218346, t218347, (equal(ph_86054, Value(G.RUN2_3961)) ? 14.0 : 7.0), dt_86053); }); set(self, NM(3334), t218348, SITE(138206)); t218348; });
if (truthy(({ const Value t218350 = ({ const Value t218349 = get(self, NM(3335), SITE(138207)); !truthy(t218349) ? t218349 : Value(!equal(ph_86054, Value(G.TREE3_3960))); }); !truthy(t218350) ? t218350 : Value(!equal(ph_86054, Value(G.READY_3959))); }))) {
(void)({ const double t218351 = 0.0; set(self, NM(3335), Value(t218351), SITE(138208)); t218351; });
}
if (truthy(({ const Value t218355 = ({ const Value t218352 = get(self, NM(3335), SITE(138209)); !truthy(t218352) ? t218352 : Value(equal(ph_86054, Value(G.READY_3959))); }); !truthy(t218355) ? t218355 : Value((({ Value t218354 = get(self, NM(93), SITE(138210)); (num(t218354) - num(({ const Value t218353 = get(self, NM(3347), SITE(138211)); truthy(t218353) ? t218353 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t218356 = 0.0; set(self, NM(3335), Value(t218356), SITE(138212)); t218356; });
}
if (truthy(get(self, NM(1999), SITE(138213)))) {
{
(void)({ const Value t218358 = add(({ const Value t218357 = get(self, NM(3336), SITE(138214)); truthy(t218357) ? t218357 : Value(0.0); }), dt_86053); set(self, NM(3336), t218358, SITE(138215)); t218358; });
(void)({ const Value t218359 = self; const Value t218361 = get(t218359, NM(1416), SITE(138216)); const double t218362 = (num(t218361) - num(dt_86053)); set(t218359, NM(1416), Value(t218362), SITE(138217)); t218362; });
if (less(get(self, NM(1416), SITE(138218)), Value(0.0), 2)) {
(void)({ const double t218364 = Jmax(0.0, ({ Value t218363 = get(self, NM(1999), SITE(138219)); (num(t218363) - (num(dt_86053) / 5.0)); })); set(self, NM(1999), Value(t218364), SITE(138220)); t218364; });
}
}
}
return undefined;
}
// function 132927
Value w14863(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t218492 = listOf(c[0]); Value s2_86096 = element(t218492, 0.0); Value n3_86097 = element(t218492, 1.0); 
return Value(less(lengthOf(({ const Value t218493 = get(self, NM(3333), SITE(138301)); ({ const Value t218494[] = {Value(function(w14864, "", 1, {s2_86096, self}, 2))}; invoke(t218493, NM(4), SITE(138302), t218494, uint32_t(1)); }); }), SITE(138303)), n3_86097, 3));
}
// function 132941
Value w14870(const Call& c) { (void)c;   const Value c2_86113 = c.fn->held_()[0];  Value x_86118 = c[0]; 
return Value(!equal(x_86118, get(c2_86113, NM(1), SITE(138347))));
}
// function 132988
Value w14881(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_86149 = c.fn->held_()[0];  Value o_86153 = c[0]; 
return Value((!equal(o_86153, v_86149) && ({ Value t218682 = get(o_86153, NM(479), SITE(138519)); less(t218682, get(self, NM(93), SITE(138520)), 1); })));
}
// function 133321
Value w14931(const Call& c) { Globals& G = *now_; (void)c;     Value e_86292 = c[0]; 
return Value(({ double t219212 = ({ double t219211 = ({ Value t219208 = ({ const Value t219205[] = {e_86292, TX(1879), TX(13499), TX(6079), TX(6078), TX(148)}; call(G.at9_3983, undefined, t219205, uint32_t(6)); }); (num(t219208) * num(({ const Value t219206 = e_86292; ({ const Value t219207[] = {Value((-3.0)), Value(2.0)}; invoke(t219206, NM(350), SITE(139009), t219207, uint32_t(2)); }); }))); }); (t219211 * num(({ const Value t219209 = e_86292; ({ const Value t219210[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t219209, NM(368), SITE(139010), t219210, uint32_t(3)); }); }))); }); (t219212 * (truthy(get(e_86292, NM(2881), SITE(139011))) ? 0.5 : 1.0)); }));
}
// function 133351
Value w14960(const Call& c) { Globals& G = *now_; (void)c;     Value e_86321 = c[0]; 
return Value((({ Value t219457 = ({ const Value t219454[] = {e_86321, TX(1764), TX(1765), TX(13508)}; call(G.at9_3983, undefined, t219454, uint32_t(4)); }); (num(t219457) * num(({ const Value t219455 = e_86321; ({ const Value t219456[] = {Value(0.0), Value(5.0)}; invoke(t219455, NM(350), SITE(139135), t219456, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133478
Value w15078(const Call& c) { Globals& G = *now_; (void)c;     Value e_86439 = c[0]; 
return Value((({ double t220333 = ({ Value t220330 = (equal(get(e_86439, NM(62), SITE(139529)), TX(57)) ? ({ const Value t220326[] = {e_86439, TX(1895), TX(7226), TX(13521), TX(13555), TX(13522), TX(13556)}; call(G.at9_3983, undefined, t220326, uint32_t(7)); }) : Value((0.5 * num(({ const Value t220327[] = {e_86439, TX(13529), TX(13531), TX(1760)}; call(G.at9_3983, undefined, t220327, uint32_t(4)); }))))); (num(t220330) * num(add(({ const Value t220328 = e_86439; ({ const Value t220329[] = {Value(1300.0)}; invoke(t220328, NM(173), SITE(139530), t220329, uint32_t(1)); }); }), Value(0.3)))); }); (t220333 * num(({ Value t220332 = ({ Value t220331 = get(e_86439, NM(3416), SITE(139531)); add(t220331, get(e_86439, NM(3417), SITE(139532))); }); add(t220332, Value((0.3 * num(get(e_86439, NM(223), SITE(139533)))))); }))); }) * 0.7));
}
// function 133507
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value e_86467 = c[0]; 
return Value(({ double t220506 = ({ double t220503 = ({ double t220502 = ({ double t220499 = ({ Value t220497 = ({ const Value t220493 = e_86467; ({ const Value t220494[] = {Value(195.0), Value(272.0)}; invoke(t220493, NM(368), SITE(139620), t220494, uint32_t(2)); }); }); (num(t220497) * num(({ const Value t220495 = e_86467; ({ const Value t220496[] = {Value(16.0), Value(30.0)}; invoke(t220495, NM(350), SITE(139621), t220496, uint32_t(2)); }); }))); }); (t220499 * num(({ const Value t220498[] = {get(e_86467, NM(70), SITE(139622)), Value(14.0), Value(19.0)}; call(G.up3_3981, undefined, t220498, uint32_t(3)); }))); }); (t220502 * num(({ const Value t220500 = e_86467; ({ const Value t220501[] = {TX(1654), TX(13504)}; invoke(t220500, NM(6), SITE(139623), t220501, uint32_t(2)); }); }))); }); (t220503 * double(less(get(e_86467, NM(155), SITE(139624)), Value(2200.0), 0))); }); (t220506 * (0.4 + (0.6 * num(({ const Value t220504 = e_86467; ({ const Value t220505[] = {Value(37.0)}; invoke(t220504, NM(24), SITE(139625), t220505, uint32_t(1)); }); }))))); }));
}
// function 133639
Value w15179(const Call& c) { (void)c;     Value e_86548 = c[0]; 
return Value((({ double t220873 = ({ double t220872 = ({ Value t220869 = ({ const Value t220867 = e_86548; ({ const Value t220868[] = {Value(1100.0)}; invoke(t220867, NM(173), SITE(139800), t220868, uint32_t(1)); }); }); (num(t220869) * double((less(get(e_86548, NM(68), SITE(139801)), Value(13.5), 1) && less(get(e_86548, NM(68), SITE(139802)), Value(19.0), 0)))); }); (t220872 * num(({ const Value t220870 = e_86548; ({ const Value t220871[] = {Value(2.0), Value(8.0)}; invoke(t220870, NM(350), SITE(139803), t220871, uint32_t(2)); }); }))); }); (t220873 * double(less(get(e_86548, NM(70), SITE(139804)), Value(8.0), 1))); }) * 0.7));
}
// function 133644
Value w15183(const Call& c) { (void)c;     Value e_86552 = c[0]; 
return Value(({ double t220902 = ({ double t220901 = ({ Value t220898 = ({ const Value t220896 = e_86552; ({ const Value t220897[] = {TX(13505), TX(177)}; invoke(t220896, NM(6), SITE(139821), t220897, uint32_t(2)); }); }); (num(t220898) * (equal(get(e_86552, NM(348), SITE(139822)), TX(13513)) ? 0.4 : 1.0)); }); (t220901 * num(({ const Value t220899 = e_86552; ({ const Value t220900[] = {Value((-2.0)), Value(3.0)}; invoke(t220899, NM(350), SITE(139823), t220900, uint32_t(2)); }); }))); }); (t220902 * (truthy(get(e_86552, NM(2881), SITE(139824))) ? 0.4 : 1.2)); }));
}
// function 133714
Value w15248(const Call& c) { (void)c;     Value e_86617 = c[0]; 
return Value((({ double t221324 = ({ Value t221322 = ({ const Value t221320 = e_86617; ({ const Value t221321[] = {TX(97)}; invoke(t221320, NM(6), SITE(140060), t221321, uint32_t(1)); }); }); (num(t221322) * double(!equal(get(e_86617, NM(348), SITE(140061)), TX(13538)))); }); (t221324 * num(({ Value t221323 = get(e_86617, NM(223), SITE(140062)); add(t221323, get(e_86617, NM(3417), SITE(140063))); }))); }) * 0.7));
}
// function 133718
Value w15251(const Call& c) { (void)c;     Value e_86620 = c[0]; 
return Value((({ Value t221344 = ({ const Value t221340 = e_86620; ({ const Value t221341[] = {TX(185), TX(13515)}; invoke(t221340, NM(6), SITE(140072), t221341, uint32_t(2)); }); }); (num(t221344) * num(({ const Value t221342 = e_86620; ({ const Value t221343[] = {Value(1.0), Value(6.0)}; invoke(t221342, NM(350), SITE(140073), t221343, uint32_t(2)); }); }))); }) * 0.8));
}
// sun_ 133833
Value w15298(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_86677 = c.fn->held_()[0];  Value a3_86687 = c[0]; Value b_86688 = c[1]; 
return ({ const Value t221792[] = {sun_86677, a3_86687, b_86688}; call(G.up4_4003, undefined, t221792, uint32_t(3)); });
}
// function 134031
Value w15326(const Call& c) { (void)c;   const Value r_86777 = c.fn->held_()[0]; const Value m3_86780 = c.fn->held_()[1];  Value q2_86793 = c[0]; 
return Value((({ Value t222248 = get(q2_86793, NM(141), SITE(140810)); equal(t222248, get(r_86777, NM(141), SITE(140811))); }) && !truthy(get(m3_86780, NM(3442), SITE(140812)))));
}
// has 135859
Value w15533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87626 = c[0]; 
return ({ const Value t224972 = ({ const Value t224970 = global(NM(2), SITE(143403)); ({ const Value t224971[] = {get(self, NM(141), SITE(143404))}; invoke(t224970, NM(1114), SITE(143405), t224971, uint32_t(1)); }); }); ({ const Value t224973[] = {Value(function(w15534, "", 1, {g_87626}, 2))}; invoke(t224972, NM(8), SITE(143406), t224973, uint32_t(1)); }); });
}
// function 135896
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value w_87656 = c[0]; 
return element(G.DUO_4048, w_87656);
}
// constructor 136041
Value w15572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_87719 = c[0]; 
(void)({ const Value t225213 = (truthy(el2_87719) ? ({ const Value t225212[] = {el2_87719, null, null}; construct(G.Surface_129, t225212, uint32_t(3)); }) : null); set(self, NM(81), t225213, SITE(143591)); t225213; });
(void)({ const Value t225214 = construct(G.Scene3_3893, nullptr, uint32_t(0)); set(self, NM(2108), t225214, SITE(143592)); t225214; });
(void)({ Value t225217 = get(self, NM(2108), SITE(143595)); ({ const bool t225216 = ({ const bool t225215 = true; set(get(self, NM(2108), SITE(143593)), NM(1203), Value(t225215), SITE(143594)); t225215; }); set(t225217, NM(838), Value(t225216), SITE(143596)); t225216; }); });
(void)({ const Value t225218 = made(SHAPE(2034), {Value(function(w15573, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(141), t225218, SITE(143597)); t225218; });
(void)({ const double t225219 = 0.0; set(self, NM(1027), Value(t225219), SITE(143598)); t225219; });
(void)({ const double t225228 = ({ const double t225227 = ({ const double t225226 = ({ const double t225225 = ({ const double t225224 = ({ const double t225223 = ({ const double t225222 = ({ const double t225221 = ({ const double t225220 = 0.0; set(self, NM(3435), Value(t225220), SITE(143599)); t225220; }); set(self, NM(539), Value(t225221), SITE(143600)); t225221; }); set(self, NM(280), Value(t225222), SITE(143601)); t225222; }); set(self, NM(2016), Value(t225223), SITE(143602)); t225223; }); set(self, NM(465), Value(t225224), SITE(143603)); t225224; }); set(self, NM(1204), Value(t225225), SITE(143604)); t225225; }); set(self, NM(94), Value(t225226), SITE(143605)); t225226; }); set(self, NM(2599), Value(t225227), SITE(143606)); t225227; }); set(self, NM(6), Value(t225228), SITE(143607)); t225228; });
(void)({ const Value t225229 = Value(array()); set(self, NM(2054), t225229, SITE(143608)); t225229; });
(void)({ const Value t225230 = Value(array()); set(self, NM(1276), t225230, SITE(143609)); t225230; });
(void)({ const Value t225232 = ({ const Value t225231[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_131, t225231, uint32_t(3)); }); set(self, NM(726), t225232, SITE(143610)); t225232; });
(void)({ const Value t225233 = made(SHAPE(2158), {TX(922), Value(0.0), null, Value(array()), TX(26), Value(0.0), Value(0.0)}); set(self, NM(1621), t225233, SITE(143611)); t225233; });
return self;
}
// function 136536
Value w15605(const Call& c) { (void)c;   const Value l_87918 = c.fn->held_()[0]; const Value r_87919 = c.fn->held_()[1];  Value c2_87923 = c[0]; 
return Value((less(c2_87923, l_87918, 1) && less(c2_87923, r_87919, 0)));
}
// P14 136601
Value w15608(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_87949 = c.fn->held_()[0]; const Value w_87941 = c.fn->held_()[1]; const double max13_87947 = num(c.fn->held_()[2]); const double y12_87950 = num(c.fn->held_()[3]); const double H5_87951 = num(c.fn->held_()[4]); const Value tops2_87946 = c.fn->held_()[5];  Value r_87962 = c[0]; Value v_87963 = c[1]; Value n3_87964 = c[2]; 
return listed({add(x02_87949, Value(({ double t226032 = (num(w_87941) - 12.0); (t226032 * num(({ const Value t226031[] = {Value((num(r_87962) / max13_87947))}; call(G.clamp22_4052, undefined, t226031, uint32_t(1)); }))); }))), Value((y12_87950 - (H5_87951 * num(({ const Value t226033[] = {Value(({ Value t226036 = ({ const Value t226034 = G.U_107; ({ const Value t226035[] = {(truthy(n3_87964) ? TX(4215) : TX(4354)), v_87963}; invoke(t226034, NM(266), SITE(144324), t226035, uint32_t(2)); }); }); (num(t226036) / num(element(tops2_87946, n3_87964))); }))}; call(G.clamp22_4052, undefined, t226033, uint32_t(1)); })))))});
}
// function 137143
Value w15638(const Call& c) { (void)c;     Value h4_88186 = c[0]; 
return ({ const Value t226689 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226690[] = {Value(function(w15639, "", 1, {h4_88186}, 2))}; invoke(t226689, NM(41), SITE(144859), t226690, uint32_t(1)); }); });
}
// glow 137397
Value w15667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t227178 = get(self, NM(956), SITE(145280)); needObject(t227178); Value c2_88401 = get(t227178, NM(99), SITE(145281)); Value lit6_88402 = get(t227178, NM(180), SITE(145282)); Value thick_88403 = get(t227178, NM(968), SITE(145283));
if (less(lit6_88402, Value(0.04), 0)) {
return undefined;
}
double h4_88404 = Jmin(1.0, (0.35 + (num(thick_88403) * 2.5)));
for (Walk t227179(({ const Value t227181 = get(self, NM(3527), SITE(145284)); truthy(t227181) ? t227181 : Value(array()); })); t227179.next();) { const Value t227180 = listOf(t227179.now()); Value x_88405 = element(t227180, 0.0); Value y_88406 = element(t227180, 1.0);
{
(void)({ Value t227182 = add(y_88406, Value(1.0)); double t227183 = (13.0 + (24.0 * num(thick_88403))); double t227184 = (11.0 + (20.0 * num(thick_88403))); Value t227185 = G.LAMP4_4068; f1825(c2_88401, x_88405, t227182, Value(t227183), Value(t227184), t227185, Value(((0.5 * num(lit6_88402)) * h4_88404))); });
(void)({ const Value t227187 = ({ const Value t227186[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_88402}; call(G.css_1312, undefined, t227186, uint32_t(2)); }); set(c2_88401, NM(49), t227187, SITE(145285)); t227187; });
(void)({ const Value t227188 = c2_88401; ({ const Value t227189[] = {Value((num(x_88405) - 4.0)), Value((num(y_88406) - 1.0)), Value(8.0), Value(2.0)}; invoke(t227188, NM(235), SITE(145286), t227189, uint32_t(4)); }); });
}
}
return undefined;
}
// deep3 137597
Value w15685(const Call& c) { (void)c;     Value q2_88488 = c[0]; 
return Value((less(q2_88488, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_88488)) / 16.0)))) : (0.35 * std::exp((num(q2_88488) / 9.0)))));
}
// function 138059
Value w15718(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* go4_88609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at11_88606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_88605 = c.fn->held_()[2];  Value e_88612 = c[0]; 
if (!truthy(get(self, NM(2621), SITE(146125)))) {
{
(void)(go4_88609->v = made(SHAPE(2196), {get(e_88612, NM(2219), SITE(146126)), get(e_88612, NM(2393), SITE(146127)), get(e_88612, NM(2217), SITE(146128))}));
return undefined;
}
}
if (truthy(at11_88606->v)) {
return undefined;
}
(void)(at11_88606->v = made(SHAPE(2197), {get(e_88612, NM(2219), SITE(146129)), get(e_88612, NM(2393), SITE(146130)), get(self, NM(3535), SITE(146131)), ({ const Value t227928 = global(NM(997), SITE(146132)); invoke(t227928, NM(907), SITE(146133), nullptr, uint32_t(0)); })}));
{ try {
(void)({ const Value t227930 = el2_88605; ({ const Value t227931[] = {get(e_88612, NM(2219), SITE(146134))}; invoke(t227930, NM(2220), SITE(146135), t227931, uint32_t(1)); }); });
}
 catch (Thrown& t227929) { (void)t227929; 
} }
return undefined;
}
// floor 138489
Value w15767(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value f3_88780 = c.fn->held_()[0];  Value u_88825 = c[0]; Value v_88826 = c[1]; 
return Value(((truthy(get(get(self, NM(1441), SITE(147251)), NM(264), SITE(147252))) ? less(u_88825, Value((truthy(get(f3_88780, NM(1862), SITE(147249))) ? 0.21 : 0.44)), 0) : less(v_88826, Value((truthy(get(f3_88780, NM(1862), SITE(147250))) ? 0.8 : 0.56)), 1)) ? 0.715 : (truthy(get(f3_88780, NM(1862), SITE(147248))) ? 0.87 : 0.745)));
}
// layout 138950
Value w15817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_88978 = ({ const Value t229156 = get(self, NM(1), SITE(147552)); truthy(t229156) ? t229156 : TX(26); });
return ({ const Value t229162 = ({ Value t229157 = G.NAMES9_4120; element(t229157, get(self, NM(361), SITE(147553))); }); truthy(t229162) ? t229162 : (truthy(({ const Value t229160 = regex(TX(13818), "i"); ({ const Value t229161[] = {id_88978}; invoke(t229160, NM(186), SITE(147558), t229161, uint32_t(1)); }); })) ? get(G.NAMES9_4120, NM(3577), SITE(147554)) : (truthy(({ const Value t229158 = regex(TX(13817), "i"); ({ const Value t229159[] = {id_88978}; invoke(t229158, NM(186), SITE(147557), t229159, uint32_t(1)); }); })) ? get(G.NAMES9_4120, NM(3578), SITE(147555)) : get(G.NAMES9_4120, NM(3577), SITE(147556)))); });
}
// carName 139951
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value i_89143 = c[0]; 
return ({ const Value t229597 = ({ Value t229595; t229595 = ({ const Value t229596 = element(G.T3_4166, i_89143); if (t229596.none()) goto L229594; get(t229596, NM(18), SITE(147920)); }); L229594: t229595; }); truthy(t229597) ? t229597 : add(TX(13834), i_89143); });
}
// function 140648
Value w15996(const Call& c) { (void)c;     Value c3_89353 = c[0]; 
return Value(less(get(c3_89353, NM(1780), SITE(148212)), Value(0.0), 1));
}
// dyno 141072
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89522 = c[0]; Value id_89523 = c[1]; 
(void)({ const Value t230511[] = {s2_89522}; call(G.free2_4308, undefined, t230511, uint32_t(1)); });
Value c2_89524 = ({ const Value t230512[] = {s2_89522, id_89523}; call(G.own7_4244, undefined, t230512, uint32_t(2)); });
(void)({ const Value t230513[] = {({ const Value t230515 = c2_89524; !truthy(t230515) ? t230515 : ({ const Value t230514[] = {s2_89522, c2_89524}; call(G.ready5_4241, undefined, t230514, uint32_t(2)); }); }), TX(2865)}; call(G.need2_4307, undefined, t230513, uint32_t(2)); });
(void)({ const Value t230516[] = {s2_89522, Value(200.0)}; call(G.cash_4310, undefined, t230516, uint32_t(2)); });
(void)({ const Value t230517[] = {s2_89522}; call(G.evening_4309, undefined, t230517, uint32_t(1)); });
(void)f4391(s2_89522, Value((-200.0)), TX(2758));
(void)({ const Value t230518[] = {s2_89522, TX(2556), get(c2_89524, NM(78), SITE(148605)), TX(2728), listed({TX(13971), TX(661)}), Value(6.0), Value(false)}; call(G.show2_4304, undefined, t230518, uint32_t(7)); });
if (truthy(get(c2_89524, NM(1818), SITE(148606)))) {
{
(void)({ const Value t230519 = G.W5_4366; ({ const Value t230520[] = {s2_89522, c2_89524, TX(2556)}; invoke(t230519, NM(1792), SITE(148607), t230520, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230521 = G.W5_4366; ({ const Value t230522[] = {s2_89522, c2_89524}; invoke(t230521, NM(1094), SITE(148608), t230522, uint32_t(2)); }); });
for (Walk t230523(get(c2_89524, NM(1801), SITE(148609))); t230523.next();) { Value x_89526 = t230523.now();
if (truthy(({ const Value t230524 = listed({TX(2574), TX(2575), TX(2734)}); ({ const Value t230525[] = {get(({ Value t230526 = G.FAULTS_4177; element(t230526, get(x_89526, NM(154), SITE(148610))); }), NM(1693), SITE(148611))}; invoke(t230524, NM(241), SITE(148612), t230525, uint32_t(1)); }); }))) {
(void)({ const bool t230528 = ({ const bool t230527 = true; set(x_89526, NM(1784), Value(t230527), SITE(148613)); t230527; }); set(x_89526, NM(1763), Value(t230528), SITE(148614)); t230528; });
}
}
(void)({ const Value t230530 = ({ const Value t230529[] = {s2_89522}; call(G.stamp2_4243, undefined, t230529, uint32_t(1)); }); set(c2_89524, NM(1812), t230530, SITE(148615)); t230530; });
if (truthy(get(c2_89524, NM(557), SITE(148616)))) {
(void)({ const bool t230531 = true; set(get(c2_89524, NM(557), SITE(148617)), NM(1220), Value(t230531), SITE(148618)); t230531; });
}
Value k_89525 = ({ Value t230532 = G.CARS3_4161; element(t230532, get(c2_89524, NM(78), SITE(148619))); });
(void)({ const Value t230533[] = {s2_89522, glue({TX(13972), ({ const Value t230534[] = {get(c2_89524, NM(78), SITE(148620))}; call(G.the_4171, undefined, t230534, uint32_t(1)); }), TX(2585), ((less(get(k_89525, NM(590), SITE(148623)), Value(0.02), 1) && ({ Value t230536 = get(c2_89524, NM(1811), SITE(148624)); !equal(t230536, get(k_89525, NM(1811), SITE(148625))); })) ? glue({TX(13973), (less(get(k_89525, NM(1811), SITE(148621)), Value(1.0), 0) ? TX(13974) : TX(13975)), TX(13976), ({ const Value t230535[] = {get(k_89525, NM(590), SITE(148622))}; call(G.sec4_4152, undefined, t230535, uint32_t(1)); }), TX(13977)}) : TX(13978))})}; call(G.note_4217, undefined, t230533, uint32_t(2)); });
return undefined;
}
// part 141147
Value w16125(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89552 = c[0]; Value id_89553 = c[1]; Value k_89554 = c[2]; 
(void)({ const Value t230621[] = {s2_89552}; call(G.free2_4308, undefined, t230621, uint32_t(1)); });
(void)({ const Value t230622[] = {Value(!truthy(({ Value t230624; t230624 = ({ const Value t230626 = ({ const Value t230625[] = {s2_89552, id_89553}; call(G.own7_4244, undefined, t230625, uint32_t(2)); }); if (t230626.none()) goto L230623; get(t230626, NM(1818), SITE(148687)); }); L230623: t230624; }))), TX(13994)}; call(G.need2_4307, undefined, t230622, uint32_t(2)); });
Value c2_89555 = ({ const Value t230627[] = {s2_89552, id_89553}; call(G.own7_4244, undefined, t230627, uint32_t(2)); }); Value p_89556 = ({ const Value t230628 = element(G.PARTS2_4312, k_89554); ({ const Value t230629[] = {({ Value t230631; t230631 = ({ const Value t230632 = c2_89555; if (t230632.none()) goto L230630; get(t230632, NM(78), SITE(148688)); }); L230630: t230631; })}; invoke(t230628, NM(452), SITE(148689), t230629, uint32_t(1)); }); });
(void)({ const Value t230633[] = {({ const Value t230637 = ({ const Value t230634 = c2_89555; !truthy(t230634) ? t230634 : Value(!truthy(element(get(c2_89555, NM(506), SITE(148690)), k_89554))); }); !truthy(t230637) ? t230637 : ({ const Value t230635 = element(G.PARTS2_4312, k_89554); ({ const Value t230636[] = {get(c2_89555, NM(78), SITE(148691))}; invoke(t230635, NM(2569), SITE(148692), t230636, uint32_t(1)); }); }); }), TX(13980)}; call(G.need2_4307, undefined, t230633, uint32_t(2)); });
(void)({ const Value t230638[] = {s2_89552, p_89556}; call(G.cash_4310, undefined, t230638, uint32_t(2)); });
(void)f4391(s2_89552, Value((-num(p_89556))), TX(2745));
(void)({ const double t230639 = 1.0; put(get(c2_89555, NM(506), SITE(148693)), k_89554, Value(t230639)); t230639; });
if (equal(k_89554, TX(4233))) {
(void)({ const double t230640 = 5.0; set(c2_89555, NM(643), Value(t230640), SITE(148694)); t230640; });
}
return undefined;
}
// function 142804
Value w16347(const Call& c) { (void)c;     Value x_90028 = c[0]; Value k_90029 = c[1]; 
return listed({add(k_90029, Value(1.0)), get(x_90028, NM(18), SITE(150567)), get(x_90028, NM(1895), SITE(150568)), get(x_90028, NM(1926), SITE(150569))});
}
// slip 143084
Value w16408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_90183 = c[0]; Value t_90184 = c[1]; 
const Value t232973 = get(self, NM(3285), SITE(151160)); needObject(t232973); Value S37_90185 = get(t232973, NM(616), SITE(151161)); Value r_90186 = get(S37_90185, NM(2158), SITE(151162)); Value run9_90187 = get(r_90186, NM(304), SITE(151163)); Value res_90188 = ({ const Value t232974 = self; ({ const Value t232975[] = {t_90184}; invoke(t232974, NM(2210), SITE(151164), t232975, uint32_t(1)); }); }); Value o_90189 = ({ const Value t232976 = self; ({ const Value t232977[] = {res_90188}; invoke(t232976, NM(1905), SITE(151165), t232977, uint32_t(1)); }); }); Value th_90190 = get(run9_90187, NM(1968), SITE(151166)); Value y_90191 = ({ const Value t232979 = ({ const Value t232978 = get(run9_90187, NM(1920), SITE(151167)); !truthy(t232978) ? t232978 : Value(!truthy(get(run9_90187, NM(59), SITE(151168)))); }); !truthy(t232979) ? t232979 : get(run9_90187, NM(1921), SITE(151169)); }); Value w_90192 = ({ const Value t232982 = o_90189; !truthy(t232982) ? t232982 : ({ Value t232981 = ({ Value t232980 = G.WHY_4372; element(t232980, get(o_90189, NM(1922), SITE(151170))); }); element(t232981, (truthy(get(o_90189, NM(231), SITE(151171))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_90186, NM(2201), SITE(151172)))) {
(void)({ const Value t232983 = self; ({ const Value t232984[] = {r_90186, res_90188}; invoke(t232983, NM(390), SITE(151173), t232984, uint32_t(2)); }); });
}
(void)({ const Value t233032 = glue({TX(4385), (truthy(o_90189) ? (truthy(get(o_90189, NM(231), SITE(151175))) ? TX(3228) : glue({({ const Value t232985[] = {get(th_90190, NM(18), SITE(151174))}; call(G.h2_4370, undefined, t232985, uint32_t(1)); }), TX(14570)})) : (looseEqual(get(res_90188, NM(1919), SITE(151179)), null) ? TX(4372) : (less(get(res_90188, NM(1438), SITE(151178)), Value(0.0), 0) ? glue({({ const Value t232986[] = {get(res_90188, NM(1919), SITE(151176))}; call(G.f_4369, undefined, t232986, uint32_t(1)); }), TX(14571)}) : ({ const Value t232987[] = {get(res_90188, NM(1919), SITE(151177))}; call(G.f_4369, undefined, t232987, uint32_t(1)); })))), TX(14572), (truthy(o_90189) ? glue({TX(14573), w_90192, (truthy(({ const Value t232989 = regex(TX(14574), ""); ({ const Value t232990[] = {w_90192}; invoke(t232989, NM(186), SITE(151181), t232990, uint32_t(1)); }); })) ? glue({TX(183), ({ const Value t232988[] = {get(o_90189, NM(1923), SITE(151180))}; call(G.f_4369, undefined, t232988, uint32_t(1)); }), TX(2641)}) : TX(26)), TX(14575)}) : TX(26)), (truthy(({ const Value t232994 = get(get(S37_90185, NM(2184), SITE(151185)), NM(1017), SITE(151186)); !truthy(t232994) ? t232994 : Value((!looseEqual(get(res_90188, NM(1919), SITE(151187)), null) || less(get(res_90188, NM(1438), SITE(151188)), Value(0.0), 0))); })) ? ({ const Value t232992 = glue({TX(14576), ({ const Value t232991[] = {get(res_90188, NM(1438), SITE(151182)), Value(equal(get(run9_90187, NM(221), SITE(151183)), TX(3082)))}; call(G.startWord_4373, undefined, t232991, uint32_t(2)); }), TX(4445)}); ({ const Value t232993[] = {regex(TX(14577), ""), TX(26)}; invoke(t232992, NM(1497), SITE(151184), t232993, uint32_t(2)); }); }) : TX(26)), TX(14578), (truthy(th_90190) ? glue({TX(14579), ({ const Value t232995[] = {get(th_90190, NM(18), SITE(151189))}; call(G.h2_4370, undefined, t232995, uint32_t(1)); }), TX(14580)}) : TX(26)), TX(14581), (truthy(y_90191) ? ({ Value t233000 = ({ const Value t232996 = get(run9_90187, NM(1921), SITE(151190)); ({ const Value t232997[] = {Value(2.0)}; invoke(t232996, NM(145), SITE(151191), t232997, uint32_t(1)); }); }); f16410(TX(14150), t233000, ({ const Value t232998 = get(th_90190, NM(1921), SITE(151192)); ({ const Value t232999[] = {Value(2.0)}; invoke(t232998, NM(145), SITE(151193), t232999, uint32_t(1)); }); }), th_90190); }) : TX(26)), (truthy(({ const Value t233017 = ({ const Value t233014 = th_90190; !truthy(t233014) ? t233014 : Value(!truthy(y_90191)); }); !truthy(t233017) ? t233017 : Value((std::fabs(num(({ const Value t233015 = self; ({ const Value t233016[] = {run9_90187}; invoke(t233015, NM(822), SITE(151200), t233016, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t233013 = (less(({ const Value t233005 = self; ({ const Value t233006[] = {run9_90187}; invoke(t233005, NM(822), SITE(151196), t233006, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t233003 = ({ const Value t233001 = self; ({ const Value t233002[] = {run9_90187}; invoke(t233001, NM(822), SITE(151194), t233002, uint32_t(1)); }); }); ({ const Value t233004[] = {Value(2.0)}; invoke(t233003, NM(145), SITE(151195), t233004, uint32_t(1)); }); }) : TX(3158)); f16410(TX(14279), t233013, (less(({ const Value t233011 = self; ({ const Value t233012[] = {run9_90187}; invoke(t233011, NM(822), SITE(151199), t233012, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t233009 = Value((-num(({ const Value t233007 = self; ({ const Value t233008[] = {run9_90187}; invoke(t233007, NM(822), SITE(151197), t233008, uint32_t(1)); }); })))); ({ const Value t233010[] = {Value(2.0)}; invoke(t233009, NM(145), SITE(151198), t233010, uint32_t(1)); }); }) : TX(3158)), th_90190); }) : TX(26)), ({ Value t233022 = (truthy(({ const Value t233019 = get(res_90188, NM(1438), SITE(151202)); truthy(t233019) ? t233019 : Value(!looseEqual(get(res_90188, NM(1919), SITE(151203)), null)); })) ? ({ const Value t233018[] = {get(res_90188, NM(1438), SITE(151201))}; call(G.f_4369, undefined, t233018, uint32_t(1)); }) : TX(3158)); f16410(TX(14148), t233022, ({ const Value t233021 = th_90190; !truthy(t233021) ? t233021 : ({ const Value t233020[] = {get(th_90190, NM(1438), SITE(151204))}; call(G.f_4369, undefined, t233020, uint32_t(1)); }); }), th_90190); }), ({ Value t233026 = glue({TX(13359), ({ const Value t233023[] = {get(res_90188, NM(1919), SITE(151205))}; call(G.f_4369, undefined, t233023, uint32_t(1)); }), TX(14582)}); f16410(TX(14149), t233026, ({ const Value t233025 = th_90190; !truthy(t233025) ? t233025 : glue({TX(13359), ({ const Value t233024[] = {get(th_90190, NM(1919), SITE(151206))}; call(G.f_4369, undefined, t233024, uint32_t(1)); }), TX(14582)}); }), th_90190); }), (truthy(y_90191) ? ({ Value t233029 = ({ Value t233027 = get(res_90188, NM(1919), SITE(151207)); f16409(t233027, get(run9_90187, NM(1921), SITE(151208))); }); f16410(TX(14583), t233029, ({ Value t233028 = get(th_90190, NM(1919), SITE(151209)); f16409(t233028, get(th_90190, NM(1921), SITE(151210))); }), th_90190); }) : TX(26)), (truthy(({ const bool t233031 = !truthy(th_90190); !t233031 ? Value(t233031) : element(get(get(S37_90185, NM(304), SITE(151213)), NM(2200), SITE(151214)), 0.0); })) ? f16410(TX(14584), ({ const Value t233030[] = {element(element(get(get(S37_90185, NM(304), SITE(151211)), NM(2200), SITE(151212)), 0.0), 0.0)}; call(G.f_4369, undefined, t233030, uint32_t(1)); }), undefined, th_90190) : TX(26)), TX(14585)}); set(el2_90183, NM(2213), t233032, SITE(151215)); t233032; });
(void)({ const bool t233033 = true; set(get(S37_90185, NM(304), SITE(151216)), NM(295), Value(t233033), SITE(151217)); t233033; });
return undefined;
}
// function 143710
Value w16451(const Call& c) { (void)c;   const Value c2_90255 = c.fn->held_()[0];  Value p_90256 = c[0]; 
return ({ const Value t233183 = p_90256; ({ const Value t233184[] = {Value(0.21), Value(0.24), Value(function(w16452, "", 1, {c2_90255}, 2))}; invoke(t233183, NM(404), SITE(151381), t233184, uint32_t(3)); }); });
}
// function 144689
Value w16612(const Call& c) { (void)c;     Value p2_90617 = c[0]; 
(void)({ const Value t234090 = p2_90617; ({ const Value t234091[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(14679)}; invoke(t234090, NM(97), SITE(152172), t234091, uint32_t(5)); }); });
(void)({ const Value t234092 = p2_90617; ({ const Value t234093[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3547), Value(0.006)}; invoke(t234092, NM(156), SITE(152173), t234093, uint32_t(3)); }); });
(void)({ const Value t234094 = p2_90617; ({ const Value t234095[] = {TX(14680), Value(0.0), Value(0.015), Value(0.05), TX(4013)}; invoke(t234094, NM(93), SITE(152174), t234095, uint32_t(5)); }); });
(void)({ const Value t234096 = p2_90617; ({ const Value t234097[] = {TX(7486), Value(0.0), Value((-0.045)), Value(0.05), TX(4013)}; invoke(t234096, NM(93), SITE(152175), t234097, uint32_t(5)); }); });
return undefined;
}
// function 145173
Value w16660(const Call& c) { Globals& G = *now_; (void)c;   const double a2_90749 = num(c.fn->held_()[0]); const double R3_90750 = num(c.fn->held_()[1]);  Value p_90752 = c[0]; 
(void)({ const Value t234448 = p_90752; ({ const Value t234449[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3693)}; invoke(t234448, NM(97), SITE(152422), t234449, uint32_t(5)); }); });
Value l_90754 = ({ const Value t234450 = listed({Value(0.0), Value(M_PI)}); ({ const Value t234451[] = {Value(function(w16662, "", 2, {Value(a2_90749)}, 2))}; invoke(t234450, NM(21), SITE(152423), t234451, uint32_t(1)); }); });
(void)f16661(element(l_90754, 0.0), a2_90749, R3_90750, p_90752);
(void)({ const Value t234452 = p_90752; ({ const Value t234453[] = {Value(0.0), Value(0.0), Value(0.075), TX(14741)}; invoke(t234452, NM(80), SITE(152424), t234453, uint32_t(4)); }); });
(void)({ const Value t234454 = p_90752; ({ const Value t234455[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4456}; invoke(t234454, NM(80), SITE(152425), t234455, uint32_t(4)); }); });
(void)f16661(element(l_90754, 1.0), a2_90749, R3_90750, p_90752);
return undefined;
}
// bl 145175
Value f16661(Value q2_90755, double a2_90749, double R3_90750, Value p_90752) { Globals& G = *now_; 
double u_90756 = std::cos(num(add(Value(a2_90749), q2_90755))); double v_90757 = std::sin(num(add(Value(a2_90749), q2_90755))); double y_90758 = (v_90757 * 0.05); double e_90759 = (u_90756 * R3_90750); double th_90760 = (0.035 + (0.03 * std::fabs(v_90757)));
(void)({ const Value t234456 = p_90752; ({ const Value t234457[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_90759 * 0.3)), Value(((y_90758 * 0.3) + (th_90760 * 1.25)))}), listed({Value((e_90759 * 0.8)), Value(((y_90758 * 0.8) + th_90760))}), listed({Value(e_90759), Value((y_90758 + (th_90760 * 0.4)))}), listed({Value(e_90759), Value((y_90758 - (th_90760 * 0.4)))}), listed({Value((e_90759 * 0.8)), Value(((y_90758 * 0.8) - th_90760))}), listed({Value((e_90759 * 0.3)), Value(((y_90758 * 0.3) - (th_90760 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_90757 > 0.0) ? TX(14742) : TX(14743))}; invoke(t234456, NM(571), SITE(152426), t234457, uint32_t(2)); }); });
(void)({ const Value t234458 = p_90752; ({ const Value t234459[] = {listed({listed({Value((e_90759 * 0.12)), Value((y_90758 * 0.1))}), listed({Value((e_90759 * 0.78)), Value((y_90758 * 0.78))})}), TX(14744), Value(0.008)}; invoke(t234458, NM(156), SITE(152427), t234459, uint32_t(3)); }); });
(void)({ const Value t234460 = p_90752; ({ const Value t234461[] = {listed({listed({Value((e_90759 * 0.86)), Value(((y_90758 * 0.86) + (th_90760 * 0.8)))}), listed({Value(e_90759), Value((y_90758 + (th_90760 * 0.4)))}), listed({Value(e_90759), Value((y_90758 - (th_90760 * 0.4)))}), listed({Value((e_90759 * 0.86)), Value(((y_90758 * 0.86) - (th_90760 * 0.8)))})}), G.BRASS_4456}; invoke(t234460, NM(571), SITE(152428), t234461, uint32_t(2)); }); });
return undefined;
}
// homeOf 145591
Value w16765(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_4543;
}
// css 145612
Value w16781(const Call& c) { Globals& G = *now_; (void)c;      
return G.css10_4518;
}
// mixc11 145628
Value w16792(const Call& c) { (void)c;     Value a2_90979 = c[0]; Value b_90980 = c[1]; Value u_90981 = c[2]; 
return ({ const Value t235014 = a2_90979; ({ const Value t235015[] = {Value(function(w16793, "", 2, {b_90980, u_90981}, 2))}; invoke(t235014, NM(41), SITE(152853), t235015, uint32_t(1)); }); });
}
// still 147510
Value w17023(const Call& c) { Globals& G = *now_; (void)c;     Value x_91570 = c[0]; Value V3_91571 = c[1]; Value P14_91572 = c[2]; Value s2_91573 = c[3]; 
const Value t236765 = V3_91571; needObject(t236765); Value k_91574 = get(t236765, NM(107), SITE(154086)); Value X_91575 = get(t236765, NM(76), SITE(154087)); Value g_91576 = get(t236765, NM(33), SITE(154088)); Value w_91577 = get(t236765, NM(32), SITE(154089)); Value h4_91578 = get(t236765, NM(155), SITE(154090)); Value B8_91579 = get(V3_91571, NM(799), SITE(154091)); Value R3_91580 = ({ const Value t236766[] = {Value(41.0)}; call(G.rng6_4584, undefined, t236766, uint32_t(1)); }); Value p_91581 = ({ const Value t236767[] = {x_91570, k_91574}; construct(G.Pen4_3714, t236767, uint32_t(2)); }); double L2_91582 = (num(w_91577) / num(k_91574));
Value G14_91583 = ({ const Value t236768 = x_91570; ({ const Value t236769[] = {Value(0.0), Value(0.0), Value(0.0), B8_91579}; invoke(t236768, NM(225), SITE(154092), t236769, uint32_t(4)); }); });
(void)({ const Value t236770 = G14_91583; ({ const Value t236771[] = {Value(0.0), TX(15014)}; invoke(t236770, NM(226), SITE(154093), t236771, uint32_t(2)); }); });
(void)({ const Value t236772 = G14_91583; ({ const Value t236773[] = {Value(1.0), TX(15015)}; invoke(t236772, NM(226), SITE(154094), t236773, uint32_t(2)); }); });
(void)({ const Value t236774 = G14_91583; set(x_91570, NM(49), t236774, SITE(154095)); t236774; });
(void)({ const Value t236775 = x_91570; ({ const Value t236776[] = {Value(0.0), Value(0.0), w_91577, B8_91579}; invoke(t236775, NM(235), SITE(154096), t236776, uint32_t(4)); }); });
{ double n3_91584 = 0.0;
for (; (n3_91584 < 60.0); (n3_91584 = (n3_91584 + 1.0))) {
{
(void)({ const Value t236778 = glue({TX(3484), Value((0.7 * num(call(R3_91580, undefined, nullptr, uint32_t(0))))), TX(74)}); set(x_91570, NM(49), t236778, SITE(154097)); t236778; });
(void)({ const Value t236779 = x_91570; ({ const Value t236780[] = {Value((num(call(R3_91580, undefined, nullptr, uint32_t(0))) * num(w_91577))), Value(((num(call(R3_91580, undefined, nullptr, uint32_t(0))) * num(B8_91579)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t236779, NM(235), SITE(154098), t236780, uint32_t(4)); }); });
}
} }
(void)({ const Value t236781 = p_91581; ({ const Value t236782[] = {({ const Value t236783[] = {add(get(P14_91572, NM(99), SITE(154099)), Value(2.6))}; call(X_91575, undefined, t236783, uint32_t(1)); }), Value(Jmax(26.0, (num(B8_91579) - (3.6 * num(k_91574))))), Value(function(w17024, "", 1, {}, 2))}; invoke(t236781, NM(6), SITE(154100), t236782, uint32_t(3)); }); });
(void)({ const Value t236784 = p_91581; ({ const Value t236785[] = {Value(0.0), B8_91579, Value(function(w17025, "", 1, {Value(L2_91582), R3_91580}, 2))}; invoke(t236784, NM(6), SITE(154101), t236785, uint32_t(3)); }); });
(void)(G14_91583 = ({ const Value t236786 = x_91570; ({ const Value t236787[] = {Value(0.0), B8_91579, Value(0.0), h4_91578}; invoke(t236786, NM(225), SITE(154102), t236787, uint32_t(4)); }); }));
(void)({ const Value t236788 = G14_91583; ({ const Value t236789[] = {Value(0.0), TX(15016)}; invoke(t236788, NM(226), SITE(154103), t236789, uint32_t(2)); }); });
(void)({ const Value t236790 = G14_91583; ({ const Value t236791[] = {Value(1.0), TX(4152)}; invoke(t236790, NM(226), SITE(154104), t236791, uint32_t(2)); }); });
(void)({ const Value t236792 = G14_91583; set(x_91570, NM(49), t236792, SITE(154105)); t236792; });
(void)({ const Value t236793 = x_91570; ({ const Value t236794[] = {Value(0.0), B8_91579, w_91577, Value((num(h4_91578) - num(B8_91579)))}; invoke(t236793, NM(235), SITE(154106), t236794, uint32_t(4)); }); });
{ double n3_91591 = 0.0;
for (; (n3_91591 < (L2_91582 * 30.0)); (n3_91591 = (n3_91591 + 1.0))) {
{
double a2_91592 = (num(call(R3_91580, undefined, nullptr, uint32_t(0))) * num(w_91577)); Value b_91593 = add(B8_91579, Value(({ Value t236796 = call(R3_91580, undefined, nullptr, uint32_t(0)); (num(t236796) * (num(h4_91578) - num(B8_91579))); })));
(void)({ const Value t236797 = (less(call(R3_91580, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4153) : TX(15017)); set(x_91570, NM(131), t236797, SITE(154107)); t236797; });
(void)({ const double t236798 = 1.2; set(x_91570, NM(135), Value(t236798), SITE(154108)); t236798; });
(void)({ const Value t236799 = x_91570; invoke(t236799, NM(132), SITE(154109), nullptr, uint32_t(0)); });
(void)({ const Value t236800 = x_91570; ({ const Value t236801[] = {Value(a2_91592), b_91593}; invoke(t236800, NM(139), SITE(154110), t236801, uint32_t(2)); }); });
(void)({ const Value t236802 = x_91570; ({ const Value t236803[] = {Value((a2_91592 + ((num(call(R3_91580, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_91593) - (0.12 * num(k_91574))))}; invoke(t236802, NM(138), SITE(154111), t236803, uint32_t(2)); }); });
(void)({ const Value t236804 = x_91570; invoke(t236804, NM(136), SITE(154112), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mist4 148258
Value w17103(const Call& c) { (void)c;     Value q2_91788 = c[0]; Value col_91789 = c[1]; Value down5_91790 = c[2]; 
return Value(function(w17104, "", 3, {col_91789, q2_91788, down5_91790}, 2));
}
// function 149499
Value w17252(const Call& c) { (void)c;      
return Value(1.0);
}
// function 150501
Value w17386(const Call& c) { (void)c;   const Value V3_92527 = c.fn->held_()[0];  Value q2_92535 = c[0]; 
return Value(((less(({ Value t239395 = get(q2_92535, NM(0), SITE(156279)); add(t239395, get(q2_92535, NM(32), SITE(156280))); }), Value(0.0), 1) && ({ Value t239396 = get(q2_92535, NM(0), SITE(156281)); less(t239396, get(V3_92527, NM(32), SITE(156282)), 0); })) && less(({ Value t239397 = get(q2_92535, NM(33), SITE(156283)); add(t239397, get(q2_92535, NM(155), SITE(156284))); }), Value(0.0), 1)));
}
// make6 150761
Value w17430(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_92690 = c.fn->held_()[0]; const Value d_92692 = c.fn->held_()[1]; const Value h4_92691 = c.fn->held_()[2]; const Value s2_92696 = c.fn->held_()[3];  Value z2_92701 = c[0]; Value ox2_92702 = c[1]; Value oy2_92703 = c[2]; 
Value c2_92704 = ((!equal(Value(kindOf(globalOr(NM(2288)))), TX(24)) && !truthy(get(self, NM(2476), SITE(156853)))) ? ({ const Value t239968[] = {Value(Jround((num(w_92690) * num(d_92692)))), Value(Jround((num(h4_92691) * num(d_92692))))}; construct(global(NM(2288), SITE(156848)), t239968, uint32_t(2)); }) : ({ const Value t239969 = global(NM(2), SITE(156849)); ({ const Value t239970[] = {({ const Value t239971 = global(NM(30), SITE(156850)); ({ const Value t239972[] = {TX(303)}; invoke(t239971, NM(591), SITE(156851), t239972, uint32_t(1)); }); }), made(SHAPE(569), {Value(Jround((num(w_92690) * num(d_92692)))), Value(Jround((num(h4_92691) * num(d_92692))))})}; invoke(t239969, NM(400), SITE(156852), t239970, uint32_t(2)); }); })); Value b_92705 = ({ const Value t239973 = c2_92704; ({ const Value t239974[] = {TX(304)}; invoke(t239973, NM(592), SITE(156854), t239974, uint32_t(1)); }); });
(void)({ const Value t239975 = b_92705; ({ const Value t239976[] = {Value((num(d_92692) * num(z2_92701))), Value(0.0), Value(0.0), Value((num(d_92692) * num(z2_92701))), Value((num(d_92692) * num(ox2_92702))), Value((num(d_92692) * num(oy2_92703)))}; invoke(t239975, NM(1008), SITE(156855), t239976, uint32_t(6)); }); });
if (truthy(get(s2_92696, NM(2031), SITE(156856)))) {
(void)({ const Value t239977[] = {b_92705}; call(G.readable_4716, undefined, t239977, uint32_t(1)); });
}
Value was_92706 = get(G.Pen4_3714, NM(74), SITE(156857));
(void)({ const Value t239978 = z2_92701; set(G.Pen4_3714, NM(74), t239978, SITE(156858)); t239978; });
if (truthy(({ Value t239979 = G.PLACE3_4623; element(t239979, get(self, NM(392), SITE(156859))); }))) {
(void)({ const Value t239981 = ({ Value t239980 = G.PLACE3_4623; element(t239980, get(self, NM(392), SITE(156860))); }); ({ const Value t239982[] = {b_92705, get(self, NM(2067), SITE(156861)), get(self, NM(418), SITE(156862)), s2_92696, self}; invoke(t239981, NM(497), SITE(156863), t239982, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(392), SITE(156864)), TX(2708))) {
(void)({ Value t239983 = get(self, NM(2067), SITE(156865)); f4631(b_92705, t239983, get(self, NM(418), SITE(156866)), s2_92696); });
} else {
(void)({ Value t239984 = get(self, NM(2067), SITE(156867)); Value t239985 = get(self, NM(418), SITE(156868)); f4695(b_92705, t239984, t239985, s2_92696, get(self, NM(1546), SITE(156869))); });
}
}
(void)({ const Value t239986 = was_92706; set(G.Pen4_3714, NM(74), t239986, SITE(156870)); t239986; });
return c2_92704;
}
// function 151172
Value w17513(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92917 = c[0]; 
(void)({ const Value t240564 = p2_92917; ({ const Value t240565[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t240564, NM(281), SITE(157431), t240565, uint32_t(3)); }); });
(void)({ const Value t240566 = p2_92917; ({ const Value t240567[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(3854)}; invoke(t240566, NM(571), SITE(157432), t240567, uint32_t(2)); }); });
(void)({ const Value t240568 = p2_92917; ({ const Value t240569[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(197), Value(0.012)}; invoke(t240568, NM(146), SITE(157433), t240569, uint32_t(7)); }); });
(void)({ const Value t240570 = p2_92917; ({ const Value t240571[] = {TX(15189), TX(15190), G.INK15_4725, Value(0.008)}; invoke(t240570, NM(755), SITE(157434), t240571, uint32_t(4)); }); });
return undefined;
}
// hen 151808
Value w17614(const Call& c) { Globals& G = *now_; (void)c;     Value p_93138 = c[0]; Value a2_93139 = c[1]; Value b_93140 = c[2]; Value o_93141 = c[3]; 
return ({ const Value t241125[] = {p_93138, a2_93139, b_93140, Value(function(w17615, "", 2, {o_93141}, 2))}; call(G.px2_4787, undefined, t241125, uint32_t(4)); });
}
// live 151902
Value w17632(const Call& c) { (void)c;      
return undefined;
}
// curve4 152561
Value w17715(const Call& c) { (void)c;     Value f3_93611 = c[0]; 
return ({ const Value t242225 = global(NM(126), SITE(158465)); ({ const Value t242226[] = {made(SHAPE(9), {Value(70.0)}), Value(function(w17716, "", 2, {f3_93611}, 2))}; invoke(t242225, NM(127), SITE(158466), t242226, uint32_t(2)); }); });
}
// function 152562
Value w17718(const Call& c) { (void)c;     Value u_93615 = c[0]; 
return listed({Value((0.032 - (num(u_93615) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_93615) * 5.0)))))});
}
// function 153384
Value w17813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_94079 = c[0]; 
return ({ const Value t243531 = self; ({ const Value t243532[] = {p2_94079, Value(true)}; invoke(t243531, NM(451), SITE(159621), t243532, uint32_t(2)); }); });
}
// function 153404
Value w17819(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_94082 = c.fn->held_()[0];  Value p2_94121 = c[0]; 
(void)({ const Value t243591 = ({ const Value t243590[] = {p2_94121, G.NAME_4850, u_94082, TX(15553), Value(0.0026)}; call(G.inked_4848, undefined, t243590, uint32_t(5)); }); set(self, NM(196), t243591, SITE(159650)); t243591; });
return undefined;
}
// put 153990
Value w17896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94347 = c[0]; 
(void)({ const Value t244235 = get(self, NM(204), SITE(160154)); ({ const Value t244236[] = {TX(4431), get(d_94347, NM(60), SITE(160155))}; invoke(t244235, NM(2216), SITE(160156), t244236, uint32_t(2)); }); });
if (({ Value t244240 = ({ Value t244238; t244238 = ({ const Value t244239 = get(self, NM(755), SITE(160157)); if (t244239.none()) goto L244237; get(t244239, NM(167), SITE(160158)); }); L244237: t244238; }); equal(t244240, get(d_94347, NM(167), SITE(160159))); })) {
{
(void)({ const Value t244241 = d_94347; set(self, NM(755), t244241, SITE(160160)); t244241; });
return undefined;
}
}
(void)({ const Value t244242 = self; ({ const Value t244243[] = {d_94347, ({ Value t244244 = lengthOf(get(d_94347, NM(2145), SITE(160161)), SITE(160162)); f5369(t244244, get(d_94347, NM(2928), SITE(160163))); }), Value(true)}; invoke(t244242, NM(1193), SITE(160164), t244243, uint32_t(3)); }); });
return undefined;
}
// function 154993
Value w18046(const Call& c) { (void)c;     Value p4_94935 = c[0]; 
return ({ const Value t245618 = p4_94935; ({ const Value t245619[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(13015), Value(0.0)}; invoke(t245618, NM(571), SITE(160830), t245619, uint32_t(3)); }); });
}
// function 155151
Value w18071(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94998 = c.fn->held_()[0];  Value p2_95001 = c[0]; 
(void)({ const Value t245805 = p2_95001; ({ const Value t245806[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t245805, NM(281), SITE(160893), t245806, uint32_t(3)); }); });
(void)({ const Value t245807[] = {p2_95001, Value(3.0)}; call(G.lying2_3723, undefined, t245807, uint32_t(2)); });
(void)({ const Value t245808 = p2_95001; ({ const Value t245809[] = {Value(0.72), Value(0.0), Value(function(w18072, "", 1, {}, 2))}; invoke(t245808, NM(404), SITE(160894), t245809, uint32_t(3)); }); });
if (less(u_94998, Value(1.0), 0)) {
(void)({ const Value t245810 = p2_95001; ({ const Value t245811[] = {Value(1.0), Value(function(w18073, "", 0, {}, 2))}; invoke(t245810, NM(952), SITE(160895), t245811, uint32_t(2)); }); });
}
Value a2_95002 = ({ const Value t245812[] = {Value((-0.4)), Value(0.6), u_94998}; call(G.mix38_4906, undefined, t245812, uint32_t(3)); });
(void)({ const Value t245813 = p2_95001; ({ const Value t245814[] = {glue({TX(2295), a2_95002, TX(4149), add(a2_95002, Value(0.03)), TX(183), ({ const Value t245815[] = {Value(0.64), Value(0.6), u_94998}; call(G.mix38_4906, undefined, t245815, uint32_t(3)); }), TX(183), add(a2_95002, ({ const Value t245816[] = {Value(0.35), Value(0.22), u_94998}; call(G.mix38_4906, undefined, t245816, uint32_t(3)); })), TX(15815), ({ const Value t245817[] = {Value(0.75), Value(1.0), u_94998}; call(G.mix38_4906, undefined, t245817, uint32_t(3)); }), TX(15816), ({ const Value t245818[] = {Value(1.1), Value(1.2), u_94998}; call(G.mix38_4906, undefined, t245818, uint32_t(3)); }), TX(183), ({ const Value t245819[] = {Value(0.68), Value(0.74), u_94998}; call(G.mix38_4906, undefined, t245819, uint32_t(3)); }), TX(183), ({ const Value t245820[] = {Value(1.12), Value(1.52), u_94998}; call(G.mix38_4906, undefined, t245820, uint32_t(3)); }), TX(183), ({ const Value t245821[] = {Value(0.4), Value(0.86), u_94998}; call(G.mix38_4906, undefined, t245821, uint32_t(3)); }), TX(1751), ({ const Value t245822[] = {Value(1.14), Value(1.5), u_94998}; call(G.mix38_4906, undefined, t245822, uint32_t(3)); }), TX(183), ({ const Value t245823[] = {Value(0.2), Value(0.7), u_94998}; call(G.mix38_4906, undefined, t245823, uint32_t(3)); }), TX(15817), ({ const Value t245824[] = {Value(0.1), Value(0.4), u_94998}; call(G.mix38_4906, undefined, t245824, uint32_t(3)); }), TX(15818), ({ const Value t245825[] = {Value(0.7), Value(0.9), u_94998}; call(G.mix38_4906, undefined, t245825, uint32_t(3)); }), TX(4149), ({ const Value t245826[] = {Value(0.4), Value(0.8), u_94998}; call(G.mix38_4906, undefined, t245826, uint32_t(3)); }), TX(2486), ({ const Value t245827[] = {Value(0.2), Value(0.72), u_94998}; call(G.mix38_4906, undefined, t245827, uint32_t(3)); }), TX(4149), ({ const Value t245828[] = {Value((-0.1)), Value(0.66), u_94998}; call(G.mix38_4906, undefined, t245828, uint32_t(3)); }), TX(15819), a2_95002, TX(15820)}), TX(15821), G.INK21_4904, Value(0.02)}; invoke(t245813, NM(755), SITE(160896), t245814, uint32_t(4)); }); });
for (Walk t245829(listed({Value(0.8), Value(0.95), Value(1.05)})); t245829.next();) { Value b_95004 = t245829.now();
(void)({ const Value t245830 = p2_95001; ({ const Value t245831[] = {listed({listed({b_95004, Value(0.08)}), listed({Value((num(b_95004) - 0.03)), Value(0.5)})}), TX(15822), Value(0.015)}; invoke(t245830, NM(156), SITE(160897), t245831, uint32_t(3)); }); });
}
return undefined;
}
// function 156263
Value w18321(const Call& c) { (void)c;     Value c2_95554 = c[0]; 
return get(c2_95554, NM(1852), SITE(162525));
}
// function 157578
Value w18493(const Call& c) { (void)c;   const Value k_95728 = c.fn->held_()[0]; const Value on13_95730 = c.fn->held_()[1]; const Value q2_95731 = c.fn->held_()[2];  const Value t248661 = listOf(c[0]); Value v_95732 = element(t248661, 0.0); Value n3_95733 = element(t248661, 1.0); Value i_95734 = c[1]; 
return glue({TX(16278), k_95728, TX(16279), v_95732, TX(4447), (equal(v_95732, on13_95730) ? TX(2241) : TX(26)), TX(13407), Value(equal(v_95732, on13_95730)), TX(16280), ({ const Value t248662 = q2_95731; ({ const Value t248663[] = {i_95734}; invoke(t248662, NM(266), SITE(163427), t248663, uint32_t(1)); }); }), TX(4410), n3_95733, TX(4448)});
}
// function 157596
Value w18510(const Call& c) { (void)c;   const Value k_95760 = c.fn->held_()[0];  Value r_95764 = c[0]; 
return Value(equal(element(r_95764, 0.0), k_95760));
}
// function 157648
Value w18544(const Call& c) { (void)c;     const Value t249002 = listOf(c[0]); Value w2_95817 = element(t249002, 0.0); Value q2_95818 = element(t249002, 1.0); 
return glue({w2_95817, TX(183), element(({ const Value t249003 = q2_95818; ({ const Value t249004[] = {regex(TX(16507), "")}; invoke(t249003, NM(45), SITE(163776), t249004, uint32_t(1)); }); }), 0.0)});
}
// put4 157669
Value w18552(const Call& c) { Globals& G = *now_; (void)c;     Value o_95833 = c[0]; 
for (Walk t249040(({ const Value t249042 = global(NM(2), SITE(163798)); ({ const Value t249043[] = {o_95833}; invoke(t249042, NM(3), SITE(163799), t249043, uint32_t(1)); }); })); t249040.next();) { const Value t249041 = listOf(t249040.now()); Value k_95834 = element(t249041, 0.0); Value v_95835 = element(t249041, 1.0);
{
(void)({ const Value t249044 = v_95835; put(G.S36_4984, k_95834, t249044); t249044; });
(void)({ const Value t249045 = G.store4_3941; ({ const Value t249046[] = {k_95834, v_95835}; invoke(t249045, NM(150), SITE(163800), t249046, uint32_t(2)); }); });
}
}
return undefined;
}
// paint 158140
Value w18623(const Call& c) { Globals& G = *now_; (void)c;     Value i_95897 = c[0]; Value v_95898 = c[1]; 
Value p_95899 = ({ const Value t249443 = G.store4_3941; ({ const Value t249444[] = {TX(3897), Value(object())}; invoke(t249443, NM(147), SITE(164145), t249444, uint32_t(2)); }); });
(void)({ const Value t249445 = v_95898; put(p_95899, i_95897, t249445); t249445; });
(void)({ const Value t249446 = G.store4_3941; ({ const Value t249447[] = {TX(3897), p_95899}; invoke(t249446, NM(150), SITE(164146), t249447, uint32_t(2)); }); });
(void)call(G.dress6_4995, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 158494
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value v_95958 = c[0]; Value ix_95959 = c[1]; Value nr_95960 = c[2]; 
if ((Jmod(num(nr_95960), 2.0) == 0.0)) {
(void)({ const Value t249716 = G.traces_4973; ({ const Value t249717[] = {v_95958, ix_95959, Value(equal(get(G.S36_4984, NM(988), SITE(164354)), TX(2058)))}; invoke(t249716, NM(5), SITE(164355), t249717, uint32_t(3)); }); });
}
Value t_95961 = element(v_95958, get(ix_95959, NM(93), SITE(164356))); Value k_95962 = element(v_95958, get(ix_95959, NM(1739), SITE(164357))); double goal_95963 = (less(get(G.U_107, NM(107), SITE(164358)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_95961, get(G.trip2_5187, NM(93), SITE(164359)), 0)) {
(void)({ const double t249718 = 0.0; set(G.trip2_5187, NM(1145), Value(t249718), SITE(164360)); t249718; });
}
if (less(k_95962, Value(1.0), 0)) {
{
(void)({ const double t249719 = 0.0; set(G.trip2_5187, NM(1145), Value(t249719), SITE(164361)); t249719; });
(void)({ const double t249720 = 0.0; set(G.trip2_5187, NM(38), Value(t249720), SITE(164362)); t249720; });
}
} else {
{
if (!truthy(get(G.trip2_5187, NM(1145), SITE(164363)))) {
{
(void)({ const Value t249721 = t_95961; set(G.trip2_5187, NM(1145), t249721, SITE(164364)); t249721; });
(void)({ const Value t249722 = null; set(G.trip2_5187, NM(907), t249722, SITE(164365)); t249722; });
}
}
if ((looseEqual(get(G.trip2_5187, NM(907), SITE(164366)), null) && less(k_95962, Value(goal_95963), 3))) {
(void)({ Value t249728 = G.trip2_5187; ({ const double t249727 = ({ Value t249726 = (less(get(G.trip2_5187, NM(107), SITE(164371)), Value(goal_95963), 0) ? ({ Value t249725 = get(G.trip2_5187, NM(93), SITE(164367)); add(t249725, Value(({ double t249724 = ({ double t249723 = (num(t_95961) - num(get(G.trip2_5187, NM(93), SITE(164368)))); (t249723 * (goal_95963 - num(get(G.trip2_5187, NM(107), SITE(164369))))); }); (t249724 / Jmax(0.001, (num(k_95962) - num(get(G.trip2_5187, NM(107), SITE(164370)))))); }))); }) : t_95961); (num(t249726) - num(get(G.trip2_5187, NM(1145), SITE(164372)))); }); set(t249728, NM(907), Value(t249727), SITE(164373)); t249727; }); });
}
(void)({ Value t249730 = G.trip2_5187; ({ const double t249729 = Jmax(num(get(G.trip2_5187, NM(38), SITE(164374))), num(k_95962)); set(t249730, NM(38), Value(t249729), SITE(164375)); t249729; }); });
}
}
(void)({ const Value t249731 = t_95961; set(G.trip2_5187, NM(93), t249731, SITE(164376)); t249731; });
(void)({ const Value t249732 = k_95962; set(G.trip2_5187, NM(107), t249732, SITE(164377)); t249732; });
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f17, "draw.js:30 speak"},
{(const void*)f78, "leafwork.js:18 keep4"},
{(const void*)w102, "germanykit.js:17 dim"},
{(const void*)f139, "waterface.js:21 put5"},
{(const void*)f220, "germanyland.js:77 hut2"}, {(const void*)w220, "germanyland.js:77 hut2"},
{(const void*)w481, "figure.js:154 function"},
{(const void*)w501, "figure.js:191 cup"},
{(const void*)w513, "figure.js:193 phone"},
{(const void*)w514, "figure.js:193 camera"},
{(const void*)f588, "fauna.js:101 limb2"},
{(const void*)f680, "roadyard.js:17 gravel"},
{(const void*)w746, "roadstop.js:38 disc"},
{(const void*)f778, "restplace.js:36 show3"},
{(const void*)w789, "restplace.js:40 function"},
{(const void*)w844, "stationlocal.js:60 function"},
{(const void*)g845, "stationlocal.js:61 function"}, {(const void*)w845, "stationlocal.js:61 function"},
{(const void*)g983, "stationlocal.js:147 function"}, {(const void*)w983, "stationlocal.js:147 function"},
{(const void*)w1081, "stationwild.js:39 function"},
{(const void*)w1088, "stationwild.js:39 function"},
{(const void*)w1329, "stationmoon.js:17 function"},
{(const void*)g1332, "stationmoon.js:18 function"}, {(const void*)w1332, "stationmoon.js:18 function"},
{(const void*)w1406, "stationway.js:57 function"},
{(const void*)w1426, "africabeasts.js:95 function"},
{(const void*)w1555, "carart.js:1300 function"},
{(const void*)f1564, "carart.js:1343 glow3"},
{(const void*)f1592, "carart.js:1403 turned3"},
{(const void*)f1724, "roadpaint.js:71 mid6"}, {(const void*)w1724, "roadpaint.js:71 mid6"},
{(const void*)g1768, "cloudpaint.js:49 billow"}, {(const void*)w1768, "cloudpaint.js:49 billow"},
{(const void*)f1790, "clouds.js:179 heaven"},
{(const void*)f1894, "roadview.js:310 drifts"},
{(const void*)w1946, "roadview.js:403 function"},
{(const void*)w2149, "roadview.js:260 function"},
{(const void*)w2167, "roadview.js:294 function"},
{(const void*)w2181, "roadview.js:540 function"},
{(const void*)w2218, "alpsvillage.js:34 function"},
{(const void*)f2393, "nevadacanyon.js:37 top2"},
{(const void*)w2497, "africaview.js:110 function"},
{(const void*)f2550, "asiaview.js:80 paddies"},
{(const void*)f2555, "asiaview.js:85 at11"},
{(const void*)w2559, "asiaview.js:87 function"},
{(const void*)w2602, "asiaview.js:155 function"},
{(const void*)f2615, "asiaview.js:374 dress"}, {(const void*)w2615, "asiaview.js:374 dress"},
{(const void*)f2643, "asiaplaces.js:58 h4"},
{(const void*)f2710, "africaplaces.js:86 pick7"},
{(const void*)f2725, "africaplaces.js:108 clayhouse"}, {(const void*)w2725, "africaplaces.js:108 clayhouse"},
{(const void*)w2727, "africaplaces.js:109 function"},
{(const void*)f2736, "asiabazaar.js:44 r"},
{(const void*)w2796, "floridaview.js:344 function"},
{(const void*)f2915, "mooncity.js:58 puffs2"},
{(const void*)w2964, "mooncity.js:112 function"},
{(const void*)w2987, "mooncity.js:129 function"},
{(const void*)f3042, "mooncity.js:199 clear"},
{(const void*)w3079, "mooncity.js:247 mixc"},
{(const void*)f3120, "moonlockview.js:66 roof"},
{(const void*)f3234, "japankit.js:141 lo"},
{(const void*)w3276, "japantokyo.js:50 function"},
{(const void*)w3296, "japantokyo.js:100 function"},
{(const void*)f3352, "japantokyo.js:188 rails2"},
{(const void*)w3387, "japantowns.js:17 function"},
{(const void*)w3410, "japansights.js:20 function"},
{(const void*)w3419, "japansights.js:43 function"},
{(const void*)f3435, "japansights.js:68 flag2"},
{(const void*)w3607, "form3.js:125 function"},
{(const void*)f3673, "form3.js:155 drawn"},
{(const void*)w3683, "form3.js:168 function"},
{(const void*)f3729, "houses.js:45 one7"},
{(const void*)w3813, "skin.js:10 function"},
{(const void*)w3869, "solid.js:11 draw"},
{(const void*)f4091, "traffic.js:683 PARTS"},
{(const void*)w4106, "rows.js:10 function"},
{(const void*)f4218, "garage.js:14 portrait"},
{(const void*)w4254, "realnames.js:18 real2"},
{(const void*)f4271, "builder.js:64 amends"},
{(const void*)w4301, "builder.js:127 function"},
{(const void*)w4336, "builder.js:41 function"},
{(const void*)w4497, "career.js:653 function"},
{(const void*)w4547, "career.js:787 function"},
{(const void*)w4549, "career.js:798 function"},
{(const void*)f4612, "shopcal.js:10 P14"},
{(const void*)w4732, "shopunder.js:39 function"},
{(const void*)f4783, "shopollie.js:88 garden2"},
{(const void*)w4802, "shopollie.js:131 function"},
{(const void*)w4809, "shopollie.js:132 function"},
{(const void*)w4825, "shopdrive.js:23 function"},
{(const void*)w4913, "shophome.js:64 function"},
{(const void*)w4982, "shopshed.js:145 function"},
{(const void*)w5059, "shopshed.js:251 view"},
{(const void*)w5107, "shopshed.js:287 function"},
{(const void*)w5117, "shopshed.js:296 function"},
{(const void*)w5124, "shoppaint.js:12 at"},
{(const void*)w5134, "shoppaint.js:36 function"},
{(const void*)w5243, "shopacts.js:174 function"},
{(const void*)f5249, "shoplines.js:39 choose2"},
{(const void*)w5314, "shopbig.js:12 function"},
{(const void*)w5339, "shopbig.js:41 at"},
{(const void*)w5483, "report.js:20 function"},
{(const void*)w5487, "report.js:24 event"},
{(const void*)w5532, "roadshape.js:10 shape"},
{(const void*)w5533, "roadshape.js:16 blend"},
{(const void*)w5557, "motion.js:38 zero"},
{(const void*)w5627, "draw.js:105 function"},
{(const void*)w5720, "dials2.js:25 bend"},
{(const void*)w5796, "dials2.js:231 live"},
{(const void*)w5831, "dials2.js:323 max"},
{(const void*)w5845, "dials2.js:354 live"},
{(const void*)w5973, "dials.js:189 live"},
{(const void*)w6021, "dials.js:310 back"},
{(const void*)w6048, "dials.js:351 back"},
{(const void*)w6056, "dials.js:360 pos"},
{(const void*)w6351, "germanydom.js:56 cab"},
{(const void*)w6421, "alpsview.js:73 function"},
{(const void*)w6429, "alpsview.js:79 function"},
{(const void*)w6470, "alpsview.js:149 busstop"},
{(const void*)w6475, "alpsview.js:154 climbers"},
{(const void*)w6526, "germanysights.js:90 panels"},
{(const void*)w6581, "germanyland.js:11 lakes"},
{(const void*)w6627, "germanyland.js:66 share"},
{(const void*)w6663, "germanyregions.js:8 species"},
{(const void*)w6688, "germanylittles.js:13 heap"},
{(const void*)w6709, "germanylittles.js:59 signpost"},
{(const void*)w6745, "germanylittles.js:116 boars"},
{(const void*)w6751, "europe.js:14 function"},
{(const void*)w6768, "europe.js:99 function"},
{(const void*)w6834, "roadhorn.js:50 see"},
{(const void*)w6839, "roadhorn.js:62 flash"},
{(const void*)f6924, "roadclose.js:54 calm2"}, {(const void*)w6924, "roadclose.js:54 calm2"},
{(const void*)w6982, "roadhand.js:27 road"},
{(const void*)w7037, "traffic.js:67 ask"},
{(const void*)w7227, "wildkin.js:137 monkeyWalk"},
{(const void*)w7263, "roadside.js:49 function"},
{(const void*)w7292, "roadyard.js:12 lat"},
{(const void*)w7329, "stationroom.js:23 function"},
{(const void*)g7493, "stationplays.js:68 function"}, {(const void*)w7493, "stationplays.js:68 function"},
{(const void*)g7523, "stationplays.js:90 function"}, {(const void*)w7523, "stationplays.js:90 function"},
{(const void*)w7733, "stationlife.js:203 function"},
{(const void*)w7762, "stationlife.js:240 poly"},
{(const void*)w7801, "stationlife.js:256 balls"},
{(const void*)w7814, "stationlife.js:259 cart"},
{(const void*)w7843, "roadsky.js:70 paraglider"},
{(const void*)w7866, "roadherd.js:17 function"},
{(const void*)w7955, "carart.js:1265 kitOf2"},
{(const void*)w8244, "weather.js:134 floods"},
{(const void*)w8260, "wild.js:18 when"},
{(const void*)f8367, "weatherview.js:83 lay2"},
{(const void*)w8375, "weatherview.js:89 puddles"},
{(const void*)w8380, "weatherview.js:105 pieces"},
{(const void*)w8424, "light.js:51 function"},
{(const void*)w8425, "light.js:51 function"},
{(const void*)w8586, "alpsvillage.js:5 matAt2"},
{(const void*)w8596, "alpsvillage.js:13 room2"},
{(const void*)w8668, "alpsland.js:31 has"},
{(const void*)w8676, "alpsland.js:61 engadin"},
{(const void*)w8708, "alpsregions.js:41 function"},
{(const void*)w8734, "alpslittles.js:36 wineyard"},
{(const void*)w8810, "nevadaview.js:15 disc"},
{(const void*)w8909, "nevadaview.js:265 bighorns"},
{(const void*)w8982, "nevadaland.js:26 stem"},
{(const void*)w9117, "nevadasights.js:40 adobe"},
{(const void*)w9125, "nevadasights.js:47 function"},
{(const void*)w9147, "nevadasights.js:75 function"},
{(const void*)w9222, "nevadasights.js:159 function"},
{(const void*)w9282, "nevadalittles.js:70 condor"},
{(const void*)w9316, "nevadalittles.js:112 muledeer"},
{(const void*)w9418, "nevadacity.js:72 function"},
{(const void*)f9485, "africaplants.js:19 h4"},
{(const void*)w9524, "africaplants.js:32 aloe"},
{(const void*)w9658, "africaview.js:17 function"},
{(const void*)f9662, "africaview.js:19 arm3"},
{(const void*)w9804, "africamarket.js:27 function"},
{(const void*)w9850, "asiaview.js:11 pen4"},
{(const void*)w9876, "asiaview.js:43 areca"},
{(const void*)w9931, "asiaview.js:257 sampans"},
{(const void*)w10104, "asiaplaces.js:223 lanternshop"},
{(const void*)w10117, "asiaplaces.js:243 palmlorry"},
{(const void*)w10135, "africaplaces.js:11 date"},
{(const void*)w10283, "africa.js:57 dry"},
{(const void*)w10289, "africa.js:75 species"},
{(const void*)w10391, "asiabazaar.js:81 function"},
{(const void*)w10442, "floridaview.js:12 begin"},
{(const void*)w10494, "floridaview.js:152 raceboats"},
{(const void*)w10517, "floridaview.js:175 function"},
{(const void*)w10522, "floridaview.js:182 function"},
{(const void*)w10695, "floridaplaces.js:172 towngate"},
{(const void*)f10700, "floridaplaces.js:179 r"},
{(const void*)w10745, "floridaplaces.js:222 canetrain"},
{(const void*)w10785, "floridaplaces.js:260 manateesign"},
{(const void*)w10891, "florida.js:81 function"},
{(const void*)w10895, "florida.js:88 species"},
{(const void*)w10936, "moonplace.js:12 function"},
{(const void*)w11053, "moontown.js:62 statue"},
{(const void*)w11336, "dreamview.js:116 function"},
{(const void*)w11691, "japanlittles.js:70 hasa"},
{(const void*)w11821, "japan.js:25 SHORE2"},
{(const void*)f11918, "rails.js:19 wet6"},
{(const void*)w11932, "rails.js:48 clear"},
{(const void*)w12007, "close.js:38 function"},
{(const void*)w12125, "moon.js:115 function"},
{(const void*)f12130, "moon.js:118 sub"},
{(const void*)w12165, "moon.js:140 function"},
{(const void*)w12199, "moon.js:148 avenue"},
{(const void*)w12311, "form3.js:94 flank3"},
{(const void*)w12379, "meet.js:49 function"},
{(const void*)w12504, "scene.js:142 RGN"},
{(const void*)w12551, "scene.js:196 stand"},
{(const void*)w12694, "traffic.js:75 nose"},
{(const void*)w12747, "traffic.js:185 lid"},
{(const void*)w12758, "traffic.js:215 first"},
{(const void*)f13287, "street.js:292 g"},
{(const void*)w13345, "icons.js:104 bonnet"},
{(const void*)w13443, "cars3.js:378 dash"},
{(const void*)w13499, "groupc.js:3 screws"},
{(const void*)w13504, "groupc.js:9 T44"},
{(const void*)w13579, "hoods.js:89 draw"},
{(const void*)w13581, "hoods.js:91 draw"},
{(const void*)w13717, "moonview.js:85 white"},
{(const void*)w13846, "view.js:78 bodies"},
{(const void*)w13878, "clocks.js:7 function"},
{(const void*)w13898, "clocks.js:43 icon"},
{(const void*)w13964, "clocks.js:267 at11"},
{(const void*)w13966, "clocks.js:276 lcd"},
{(const void*)w14232, "shopthings.js:1 lamp"},
{(const void*)w14274, "shopthings.js:32 d"},
{(const void*)w14304, "shopthings.js:93 chain"},
{(const void*)w14362, "shopwrecks.js:4 rest"},
{(const void*)w14570, "scene.js:589 panelled"},
{(const void*)w14618, "crash.js:44 step"},
{(const void*)w14635, "crash.js:104 function"},
{(const void*)w14654, "ride.js:12 end"},
{(const void*)f14689, "strip.js:27 body3"},
{(const void*)w14698, "strip.js:66 function"},
{(const void*)w14704, "strip.js:79 function"},
{(const void*)w14742, "profile.js:17 remove"},
{(const void*)w14753, "garage.js:18 chip2"},
{(const void*)w14791, "garage.js:74 function"},
{(const void*)w14851, "crowd.js:202 moods"},
{(const void*)w14863, "crowd.js:227 function"},
{(const void*)w14870, "crowd.js:232 function"},
{(const void*)w14881, "crowd.js:249 function"},
{(const void*)w14931, "surroundlife.js:19 function"},
{(const void*)w14960, "surroundlife.js:49 function"},
{(const void*)w15078, "surroundlife.js:173 function"},
{(const void*)w15106, "surroundlife.js:200 function"},
{(const void*)w15179, "surround.js:68 function"},
{(const void*)w15183, "surround.js:73 function"},
{(const void*)w15248, "surround.js:141 function"},
{(const void*)w15251, "surround.js:145 function"},
{(const void*)w15298, "surround.js:186 sun_"},
{(const void*)w15326, "surround.js:229 function"},
{(const void*)w15533, "announcer.js:49 has"},
{(const void*)w15547, "announcer.js:62 function"},
{(const void*)w15572, "stage.js:21 constructor"},
{(const void*)w15605, "stage.js:105 function"},
{(const void*)w15608, "stage.js:115 P14"},
{(const void*)w15638, "venue.js:7 function"},
{(const void*)w15667, "venue.js:71 glow"},
{(const void*)w15685, "echo.js:8 deep3"},
{(const void*)w15718, "tour.js:44 function"},
{(const void*)w15767, "tour.js:161 floor"},
{(const void*)w15817, "pad.js:28 layout"},
{(const void*)w15879, "career.js:75 carName"},
{(const void*)w15996, "career.js:426 function"},
{(const void*)w16119, "career.js:532 dyno"},
{(const void*)w16125, "career.js:540 part"},
{(const void*)w16347, "career.js:950 function"},
{(const void*)w16408, "careerrun.js:92 slip"},
{(const void*)w16451, "shoprudy.js:67 function"},
{(const void*)w16612, "shopollie.js:37 function"},
{(const void*)w16660, "shopollie.js:108 function"},
{(const void*)f16661, "shopollie.js:108 bl"},
{(const void*)w16765, "shophome.js:1 homeOf"},
{(const void*)w16781, "shopdrive.js:1 css"},
{(const void*)w16792, "shopdrive.js:6 mixc11"},
{(const void*)w17023, "shopshed.js:81 still"},
{(const void*)w17103, "shoppaint.js:22 mist4"},
{(const void*)w17252, "shoplife.js:55 function"},
{(const void*)w17386, "shop.js:57 function"},
{(const void*)w17430, "shop.js:102 make6"},
{(const void*)w17513, "shopdeal.js:43 function"},
{(const void*)w17614, "firstplaces.js:12 hen"},
{(const void*)w17632, "firstplaces.js:36 live"},
{(const void*)w17715, "firstevening.js:29 curve4"},
{(const void*)w17718, "firstevening.js:29 function"},
{(const void*)w17813, "firstevening.js:180 function"},
{(const void*)w17819, "firstevening.js:185 function"},
{(const void*)w17896, "lastweek.js:25 put"},
{(const void*)w18046, "weekcard.js:124 function"},
{(const void*)w18071, "weekcard.js:140 function"},
{(const void*)w18321, "careerview.js:238 function"},
{(const void*)w18493, "main.js:294 function"},
{(const void*)w18510, "main.js:306 function"},
{(const void*)w18544, "main.js:331 function"},
{(const void*)w18552, "main.js:340 put4"},
{(const void*)w18623, "main.js:412 paint"},
{(const void*)w18714, "main.js:470 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
