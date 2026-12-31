#include "game.hpp"
// function 10901
Value w112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_8329 = c.fn->held_()[0]; const Value add10_8344 = c.fn->held_()[1];  Value t_8345 = c[0]; Value q2_8346 = c[1]; 
if ((less(t_8345, Value(1.0), 3) && (equal(q2_8346, TX(113)) || less(element(({ const Value t1131[] = {q2_8346}; call(G.colourOf_448, undefined, t1131, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t1132 = soft9_8329; ({ const Value t1133[] = {self}; invoke(t1132, NM(240), SITE(799), t1133, uint32_t(1)); }); });
}
(void)({ const Value t1134 = add10_8344; ({ const Value t1135[] = {self, t_8345, q2_8346}; invoke(t1134, NM(236), SITE(800), t1135, uint32_t(3)); }); });
return undefined;
}
// function 20326
Value w396(const Call& c) { (void)c;     Value __10456 = c[0]; Value i_10457 = c[1]; 
return i_10457;
}
// sky2 20875
Value f452(Value s2_10621, Value t_10622, Box* seed2_10028, Box* of3_10083, Box* day0_10036, Box* blend4_10073, Box* REG_10031, Box* find2_10069, Box* EDGE6_10072, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { Globals& G = *now_; 
Value q2_10623 = ({ double t5569 = ({ double t5568 = (num(({ const Value t5564[] = {seed2_10028->v, Value(71.0), Value((({ double t5565 = (num(s2_10621) / 52000.0); (t5565 + (num(t_10622) * 0.21)); }) + 500.0))}; call(G.noise_260, undefined, t5564, uint32_t(3)); })) * 0.72); (t5568 + (num(({ const Value t5566[] = {seed2_10028->v, Value(72.0), Value((({ double t5567 = (num(s2_10621) / 17000.0); (t5567 - (num(t_10622) * 0.33)); }) + 900.0))}; call(G.noise_260, undefined, t5566, uint32_t(3)); })) * 0.28)); }); add(Value(t5569), f451(s2_10621, Value(function(w453, "", 1, {Value(reinterpret_cast<uint64_t>(day0_10036), 0), t_10622}, 2)), blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); });
return made(SHAPE(73), {({ const Value t5570[] = {q2_10623, Value((-0.35)), Value(0.45)}; call(G.ease_258, undefined, t5570, uint32_t(3)); }), ({ const Value t5571[] = {q2_10623, Value(0.42), Value(0.72)}; call(G.ease_258, undefined, t5571, uint32_t(3)); }), ({ const Value t5572[] = {q2_10623, Value(0.36), Value(0.5)}; call(G.ease_258, undefined, t5572, uint32_t(3)); }), ({ double t5578 = ({ Value t5577 = ({ const Value t5573[] = {Value(({ Value t5576 = ({ const Value t5574[] = {seed2_10028->v, Value(73.0), Value(({ double t5575 = (num(s2_10621) / 38000.0); (t5575 + (num(t_10622) * 0.11)); }))}; call(G.noise_260, undefined, t5574, uint32_t(3)); }); (num(t5576) - (0.25 * num(q2_10623))); })), Value(0.25), Value(0.85)}; call(G.ease_258, undefined, t5573, uint32_t(3)); }); (num(t5577) * (1.0 - num(f451(s2_10621, Value(function(w454, "", 1, {}, 2)), blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)))); }); add(Value(t5578), f451(s2_10621, Value(function(w455, "", 1, {}, 2)), blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); })});
}
Value w452(const Call& c) { (void)c; Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_10083 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_10036 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_10073 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_10072 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f452(c[0], c[1], seed2_10028, of3_10083, day0_10036, blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, N8_10046, chapters_10040, build9_10064)); }
// dot3 22278
Value f540(Value x_11266, Value y_11267, Value col_11268, double sx_11269, double sy_11270, Value c2_11213, double px3_11237) { 
(void)({ const Value t6755 = col_11268; set(c2_11213, NM(27), t6755, SITE(4471)); t6755; });
(void)({ const Value t6756 = c2_11213; ({ const Value t6757[] = {Value((num(x_11266) - ((sx_11269 * px3_11237) / 2.0))), Value((num(y_11267) - ((sy_11270 * px3_11237) / 2.0))), Value((sx_11269 * px3_11237)), Value((sy_11270 * px3_11237))}; invoke(t6756, NM(46), SITE(4472), t6757, uint32_t(4)); }); });
return undefined;
}
// pistol 27835
Value w658(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8660 = listed({listed({x_11923, Value((num(y_11924) - 0.05))}), listed({add(x_11923, Value(0.01)), add(y_11924, Value(0.02))}), listed({add(x_11923, Value(0.17)), add(y_11924, Value(0.03))})}); f619(t8660, 0.045, ({ const Value t8659[] = {TX(473)}; call(tint4_11915, undefined, t8659, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// loot 27838
Value w659(const Call& c) { (void)c;   const Value disc_11919 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
(void)({ const Value t8661[] = {add(x_11923, Value(0.04)), Value((num(y_11924) - 0.2)), Value(0.17), ({ const Value t8662[] = {TX(474)}; call(tint4_11915, undefined, t8662, uint32_t(1)); })}; call(disc_11919, undefined, t8661, uint32_t(4)); });
(void)({ Value t8664 = listed({listed({add(x_11923, Value(0.02)), Value((num(y_11924) - 0.04))}), listed({add(x_11923, Value(0.06)), add(y_11924, Value(0.02))})}); f619(t8664, 0.05, ({ const Value t8663[] = {TX(474)}; call(tint4_11915, undefined, t8663, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// cash 27842
Value w660(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
(void)({ double t8666 = (num(x_11923) - 0.02); f618(Value(t8666), y_11924, 0.13, 0.06, ({ const Value t8665[] = {TX(475)}; call(tint4_11915, undefined, t8665, uint32_t(1)); }), undefined, area5_11918); });
return undefined;
}
// tyre 28041
Value w711(const Call& c) { (void)c;   const Value disc_11919 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3];   
(void)({ const Value t8911[] = {add(x_11923, Value(0.06)), Value((num(y_11924) - 0.1)), Value(0.31), ({ const Value t8912[] = {TX(531)}; call(tint4_11915, undefined, t8912, uint32_t(1)); })}; call(disc_11919, undefined, t8911, uint32_t(4)); });
(void)({ const Value t8913[] = {add(x_11923, Value(0.06)), Value((num(y_11924) - 0.1)), Value(0.16), ({ const Value t8914[] = {TX(90)}; call(tint4_11915, undefined, t8914, uint32_t(1)); }), Value(false)}; call(disc_11919, undefined, t8913, uint32_t(5)); });
return undefined;
}
// function 30185
Value w783(const Call& c) { (void)c;   const Value base10_12584 = c.fn->held_()[0]; Box* c2_12574 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_12608 = c.fn->held_()[2]; const Value fine_12587 = c.fn->held_()[3]; const double walks2_12580 = num(c.fn->held_()[4]);   
(void)({ const Value t11559 = base10_12584; set(c2_12574->v, NM(27), t11559, SITE(7457)); t11559; });
(void)({ const Value t11560 = c2_12574->v; ({ const Value t11561[] = {body3_12608}; invoke(t11560, NM(181), SITE(7458), t11561, uint32_t(1)); }); });
if (truthy(fine_12587)) {
{
Value g_12656 = ({ const Value t11562 = c2_12574->v; ({ const Value t11563[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_12580) ? 0.24 : 0.0))}; invoke(t11562, NM(294), SITE(7459), t11563, uint32_t(4)); }); });
(void)({ const Value t11564 = g_12656; ({ const Value t11565[] = {Value(0.0), TX(676)}; invoke(t11564, NM(45), SITE(7460), t11565, uint32_t(2)); }); });
(void)({ const Value t11566 = g_12656; ({ const Value t11567[] = {Value(0.4), TX(595)}; invoke(t11566, NM(45), SITE(7461), t11567, uint32_t(2)); }); });
(void)({ const Value t11568 = g_12656; ({ const Value t11569[] = {Value(1.0), TX(677)}; invoke(t11568, NM(45), SITE(7462), t11569, uint32_t(2)); }); });
(void)({ const Value t11570 = g_12656; set(c2_12574->v, NM(27), t11570, SITE(7463)); t11570; });
(void)({ const Value t11571 = c2_12574->v; ({ const Value t11572[] = {body3_12608}; invoke(t11571, NM(181), SITE(7464), t11572, uint32_t(1)); }); });
}
}
return undefined;
}
// function 30460
Value w791(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_12687 = c.fn->held_()[0]; Box* A3_12701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_12682 = c.fn->held_()[2]; Box* c2_12677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_12685 = c.fn->held_()[4]; const Value close3_12688 = c.fn->held_()[5];   
if (truthy(fine_12687)) {
{
(void)({ Value t11902 = c2_12677->v; ({ const double t11901 = ({ Value t11900 = A3_12701->v; (num(t11900) * num(get(K_12682, NM(207), SITE(7648)))); }); set(t11902, NM(30), Value(t11901), SITE(7649)); t11901; }); });
(void)({ Value t11904 = c2_12677->v; ({ const Value t11903 = get(K_12682, NM(49), SITE(7650)); set(t11904, NM(178), t11903, SITE(7651)); t11903; }); });
(void)({ Value t11906 = c2_12677->v; ({ const double t11905 = (num(get(K_12682, NM(871), SITE(7652))) * 2.0); set(t11906, NM(182), Value(t11905), SITE(7653)); t11905; }); });
(void)({ const Value t11907 = c2_12677->v; ({ const Value t11908[] = {get(G.IG_1163, NM(126), SITE(7654))}; invoke(t11907, NM(183), SITE(7655), t11908, uint32_t(1)); }); });
(void)({ Value t11910 = c2_12677->v; ({ const Value t11909 = A3_12701->v; set(t11910, NM(30), t11909, SITE(7656)); t11909; }); });
(void)({ Value t11913 = c2_12677->v; ({ const Value t11912 = ({ const Value t11911[] = {base10_12685, TX(686), Value(0.5)}; call(G.blend3_1101, undefined, t11911, uint32_t(3)); }); set(t11913, NM(27), t11912, SITE(7657)); t11912; }); });
(void)({ const Value t11914 = c2_12677->v; ({ const Value t11915[] = {get(G.IG_1163, NM(853), SITE(7658))}; invoke(t11914, NM(181), SITE(7659), t11915, uint32_t(1)); }); });
}
}
(void)({ const Value t11916 = base10_12685; set(c2_12677->v, NM(27), t11916, SITE(7660)); t11916; });
(void)({ const Value t11917 = c2_12677->v; ({ const Value t11918[] = {get(G.IG_1163, NM(126), SITE(7661))}; invoke(t11917, NM(181), SITE(7662), t11918, uint32_t(1)); }); });
if (truthy(fine_12687)) {
{
(void)({ Value t11921 = c2_12677->v; ({ const Value t11920 = ({ const Value t11919[] = {base10_12685, TX(695), Value(0.5)}; call(G.blend3_1101, undefined, t11919, uint32_t(3)); }); set(t11921, NM(27), t11920, SITE(7663)); t11920; }); });
(void)({ const Value t11922 = c2_12677->v; ({ const Value t11923[] = {get(G.IG_1163, NM(878), SITE(7664))}; invoke(t11922, NM(181), SITE(7665), t11923, uint32_t(1)); }); });
(void)({ Value t11926 = c2_12677->v; ({ const Value t11925 = ({ const Value t11924[] = {base10_12685, TX(695), Value(0.24)}; call(G.blend3_1101, undefined, t11924, uint32_t(3)); }); set(t11926, NM(27), t11925, SITE(7666)); t11925; }); });
(void)({ const Value t11927 = c2_12677->v; ({ const Value t11928[] = {get(G.IG_1163, NM(879), SITE(7667))}; invoke(t11927, NM(181), SITE(7668), t11928, uint32_t(1)); }); });
Value g_12729 = ({ const Value t11929 = c2_12677->v; ({ const Value t11930[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t11929, NM(294), SITE(7669), t11930, uint32_t(4)); }); });
(void)({ const Value t11931 = g_12729; ({ const Value t11932[] = {Value(0.0), TX(696)}; invoke(t11931, NM(45), SITE(7670), t11932, uint32_t(2)); }); });
(void)({ const Value t11933 = g_12729; ({ const Value t11934[] = {Value(0.35), TX(595)}; invoke(t11933, NM(45), SITE(7671), t11934, uint32_t(2)); }); });
(void)({ const Value t11935 = g_12729; ({ const Value t11936[] = {Value(1.0), TX(697)}; invoke(t11935, NM(45), SITE(7672), t11936, uint32_t(2)); }); });
(void)({ const Value t11937 = g_12729; set(c2_12677->v, NM(27), t11937, SITE(7673)); t11937; });
(void)({ const Value t11938 = c2_12677->v; ({ const Value t11939[] = {get(G.IG_1163, NM(126), SITE(7674))}; invoke(t11938, NM(181), SITE(7675), t11939, uint32_t(1)); }); });
}
}
if (truthy(close3_12688)) {
{
(void)({ const Value t11940 = c2_12677->v; invoke(t11940, NM(179), SITE(7676), nullptr, uint32_t(0)); });
{ double i_12730 = 0.0;
for (; (i_12730 < 46.0); (i_12730 = (i_12730 + 1.0))) {
{
double X_12731 = (0.16 - (0.5 * num(({ const Value t11942[] = {Value(i_12730), Value(3.0)}; call(G.hash_259, undefined, t11942, uint32_t(2)); })))); Value Y_12732 = ({ const Value t11943[] = {Value(0.07), Value((num(({ const Value t11944[] = {G.TOP2_1159, Value(X_12731)}; call(G.at3_1161, undefined, t11944, uint32_t(2)); })) - 0.035)), ({ const Value t11945[] = {Value(i_12730), Value(4.0)}; call(G.hash_259, undefined, t11945, uint32_t(2)); })}; call(G.mix3_256, undefined, t11943, uint32_t(3)); });
(void)({ const Value t11946 = c2_12677->v; ({ const Value t11947[] = {Value(X_12731), Y_12732}; invoke(t11946, NM(186), SITE(7677), t11947, uint32_t(2)); }); });
(void)({ const Value t11948 = c2_12677->v; ({ const Value t11949[] = {Value((X_12731 - 0.008)), Value((num(Y_12732) - 0.002))}; invoke(t11948, NM(185), SITE(7678), t11949, uint32_t(2)); }); });
}
} }
(void)({ const Value t11950 = K_12682; ({ const Value t11951[] = {TX(698), Value(0.008)}; invoke(t11950, NM(333), SITE(7679), t11951, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31141
Value w812(const Call& c) { (void)c;     Value q2_12944 = c[0]; Value i_12945 = c[1]; 
return (equal(i_12945, Value(2.0)) ? f806(q2_12944, false) : q2_12944);
}
// function 31443
Value w817(const Call& c) { (void)c;   const Value c2_12970 = c.fn->held_()[0];   
return ({ const Value t12623 = c2_12970; invoke(t12623, NM(181), SITE(8145), nullptr, uint32_t(0)); });
}
// slabSide 32611
Value f859(Value K_13267, Value i_13268, Value S37_13269, Value T5_13270, Value box10_13271) { Globals& G = *now_; 
const Value t13376 = K_13267; needObject(t13376); Value c2_13272 = get(t13376, NM(159), SITE(8599)); Value L3_13273 = get(t13376, NM(191), SITE(8600)); Value P15_13274 = get(T5_13270, NM(677), SITE(8601)); Value N8_13275 = ({ const Value t13377[] = {add(get(S37_13269, NM(911), SITE(8602)), Value(6.4))}; call(box10_13271, undefined, t13377, uint32_t(1)); }); Value F6_13276 = ({ const Value t13378[] = {add(get(S37_13269, NM(912), SITE(8603)), Value(6.4))}; call(box10_13271, undefined, t13378, uint32_t(1)); }); Value y02_13277 = ({ const Value t13379 = S37_13269; ({ const Value t13380[] = {get(S37_13269, NM(911), SITE(8604))}; invoke(t13379, NM(202), SITE(8605), t13380, uint32_t(1)); }); }); Value y12_13278 = ({ const Value t13381 = S37_13269; ({ const Value t13382[] = {get(S37_13269, NM(912), SITE(8606))}; invoke(t13381, NM(202), SITE(8607), t13382, uint32_t(1)); }); }); Value n3_13279 = ({ const Value t13383 = get(S37_13269, NM(575), SITE(8608)); truthy(t13383) ? t13383 : Value(0.0); }); Value M7_13280 = ({ const Value t13385 = n3_13279; !truthy(t13385) ? t13385 : ({ const Value t13384[] = {add(add(get(S37_13269, NM(911), SITE(8609)), n3_13279), Value(6.4))}; call(box10_13271, undefined, t13384, uint32_t(1)); }); }); Value ym_13281 = ({ const Value t13388 = n3_13279; !truthy(t13388) ? t13388 : ({ const Value t13386 = S37_13269; ({ const Value t13387[] = {add(get(S37_13269, NM(911), SITE(8610)), n3_13279)}; invoke(t13386, NM(202), SITE(8611), t13387, uint32_t(1)); }); }); });

(void)({ Value t13389 = f861(Value(0.0), n3_13279, F6_13276, S37_13269, y12_13278, M7_13280, ym_13281, N8_13275, y02_13277); f864(t13389, f860(get(S37_13269, NM(913), SITE(8612)), K_13267, P15_13274, L3_13273), c2_13272); });
Value t_13285 = f861(get(S37_13269, NM(152), SITE(8613)), n3_13279, F6_13276, S37_13269, y12_13278, M7_13280, ym_13281, N8_13275, y02_13277);
if (({ Value t13390 = element(element(t_13285, 0.0), 1.0); less(t13390, element(element(t_13285, (truthy(n3_13279) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f864(t_13285, ({ const Value t13391 = K_13267; ({ const Value t13392[] = {({ const Value t13393[] = {K_13267, T5_13270, get(S37_13269, NM(13), SITE(8614))}; call(G.top_1283, undefined, t13393, uint32_t(3)); })}; invoke(t13391, NM(262), SITE(8615), t13392, uint32_t(1)); }); }), c2_13272);
if (truthy(({ const Value t13394 = get(S37_13269, NM(914), SITE(8616)); !truthy(t13394) ? t13394 : Value(!truthy(get(S37_13269, NM(407), SITE(8617)))); }))) {
{
Value q3_13303 = ({ const Value t13395 = K_13267; ({ const Value t13396[] = {({ const Value t13397[] = {get(S37_13269, NM(914), SITE(8618))}; call(P15_13274, undefined, t13397, uint32_t(1)); }), Value(0.7)}; invoke(t13395, NM(262), SITE(8619), t13396, uint32_t(2)); }); });
(void)({ const Value t13398 = q3_13303; set(c2_13272, NM(178), t13398, SITE(8620)); t13398; });
(void)({ const double t13399 = 0.8; set(c2_13272, NM(182), Value(t13399), SITE(8621)); t13399; });
(void)({ const Value t13400 = c2_13272; invoke(t13400, NM(179), SITE(8622), nullptr, uint32_t(0)); });
{ Value x_13304 = add(get(S37_13269, NM(125), SITE(8623)), Value(1.0));
for (; ({ Value t13402 = x_13304; less(t13402, get(S37_13269, NM(126), SITE(8624)), 0); }); (void)(x_13304 = add(x_13304, Value(1.0)))) {
{
(void)({ const Value t13403 = c2_13272; ({ const Value t13404[] = {({ const Value t13405 = N8_13275; ({ const Value t13406[] = {x_13304}; invoke(t13405, NM(113), SITE(8625), t13406, uint32_t(1)); }); }), ({ const Value t13407 = N8_13275; ({ const Value t13408[] = {add(y02_13277, get(S37_13269, NM(152), SITE(8626)))}; invoke(t13407, NM(270), SITE(8627), t13408, uint32_t(1)); }); })}; invoke(t13403, NM(186), SITE(8628), t13404, uint32_t(2)); }); });
(void)({ const Value t13409 = c2_13272; ({ const Value t13410[] = {({ const Value t13411 = F6_13276; ({ const Value t13412[] = {x_13304}; invoke(t13411, NM(113), SITE(8629), t13412, uint32_t(1)); }); }), ({ const Value t13413 = F6_13276; ({ const Value t13414[] = {add(y12_13278, get(S37_13269, NM(152), SITE(8630)))}; invoke(t13413, NM(270), SITE(8631), t13414, uint32_t(1)); }); })}; invoke(t13409, NM(185), SITE(8632), t13410, uint32_t(2)); }); });
}
} }
(void)({ const Value t13415 = c2_13272; invoke(t13415, NM(183), SITE(8633), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S37_13269, NM(407), SITE(8634)))) {
{
Value y_13310 = add(y02_13277, get(S37_13269, NM(152), SITE(8635))); Value mid5_13311 = ({ const Value t13416[] = {Value(((num(({ Value t13417 = get(S37_13269, NM(911), SITE(8636)); add(t13417, get(S37_13269, NM(912), SITE(8637))); })) / 2.0) + 6.4))}; call(box10_13271, undefined, t13416, uint32_t(1)); }); Value r_13314 = listed({({ double t13418 = (num(get(S37_13269, NM(125), SITE(8638))) - 0.3); f868(Value(t13418), (num(y_13310) - 0.1), N8_13275); }), ({ Value t13419 = get(S37_13269, NM(125), SITE(8639)); f867(t13419, add(y_13310, get(S37_13269, NM(407), SITE(8640))), mid5_13311); }), ({ Value t13420 = get(S37_13269, NM(126), SITE(8641)); f867(t13420, add(y_13310, get(S37_13269, NM(407), SITE(8642))), mid5_13311); }), ({ Value t13421 = add(get(S37_13269, NM(126), SITE(8643)), Value(0.3)); f868(t13421, (num(y_13310) - 0.1), N8_13275); })});
(void)f864(r_13314, ({ const Value t13422 = K_13267; ({ const Value t13423[] = {({ const Value t13424[] = {K_13267, T5_13270, get(S37_13269, NM(13), SITE(8644))}; call(G.top_1283, undefined, t13424, uint32_t(3)); })}; invoke(t13422, NM(262), SITE(8645), t13423, uint32_t(1)); }); }), c2_13272);
(void)({ const Value t13428 = ({ const Value t13425 = K_13267; ({ const Value t13426[] = {({ const Value t13427[] = {get(S37_13269, NM(914), SITE(8646))}; call(P15_13274, undefined, t13427, uint32_t(1)); }), Value(0.8)}; invoke(t13425, NM(262), SITE(8647), t13426, uint32_t(2)); }); }); set(c2_13272, NM(178), t13428, SITE(8648)); t13428; });
(void)({ const double t13429 = 0.9; set(c2_13272, NM(182), Value(t13429), SITE(8649)); t13429; });
(void)({ const Value t13430 = c2_13272; invoke(t13430, NM(179), SITE(8650), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13431[] = {S37_13269}; call(G.reedy_1289, undefined, t13431, uint32_t(1)); }))) {
for (Walk t13432(listed({Value(0.25), Value(0.5), Value(0.75)})); t13432.next();) { Value u_13319 = t13432.now();
{
Value p_13321 = ({ Value t13433 = element(r_13314, 0.0); f869(t13433, element(r_13314, 1.0), u_13319); }); Value q3_13322 = ({ Value t13434 = element(r_13314, 3.0); f869(t13434, element(r_13314, 2.0), u_13319); });
(void)({ const Value t13435 = c2_13272; ({ const Value t13436[] = {element(p_13321, 0.0), element(p_13321, 1.0)}; invoke(t13435, NM(186), SITE(8651), t13436, uint32_t(2)); }); });
(void)({ const Value t13437 = c2_13272; ({ const Value t13438[] = {element(q3_13322, 0.0), element(q3_13322, 1.0)}; invoke(t13437, NM(185), SITE(8652), t13438, uint32_t(2)); }); });
}
}
} else {
{ Value x_13325 = add(get(S37_13269, NM(125), SITE(8653)), Value(0.8));
for (; ({ Value t13440 = x_13325; less(t13440, get(S37_13269, NM(126), SITE(8654)), 0); }); (void)(x_13325 = add(x_13325, Value(0.8)))) {
{
(void)({ const Value t13441 = c2_13272; ({ const Value t13442[] = {({ const Value t13443 = N8_13275; ({ const Value t13444[] = {x_13325}; invoke(t13443, NM(113), SITE(8655), t13444, uint32_t(1)); }); }), ({ const Value t13445 = N8_13275; ({ const Value t13446[] = {y_13310}; invoke(t13445, NM(270), SITE(8656), t13446, uint32_t(1)); }); })}; invoke(t13441, NM(186), SITE(8657), t13442, uint32_t(2)); }); });
(void)({ const Value t13447 = c2_13272; ({ const Value t13448[] = {({ const Value t13449 = mid5_13311; ({ const Value t13450[] = {x_13325}; invoke(t13449, NM(113), SITE(8658), t13450, uint32_t(1)); }); }), ({ const Value t13451 = mid5_13311; ({ const Value t13452[] = {add(y_13310, get(S37_13269, NM(407), SITE(8659)))}; invoke(t13451, NM(270), SITE(8660), t13452, uint32_t(1)); }); })}; invoke(t13447, NM(185), SITE(8661), t13448, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t13453 = c2_13272; invoke(t13453, NM(183), SITE(8662), nullptr, uint32_t(0)); });
(void)({ const Value t13454 = c2_13272; invoke(t13454, NM(179), SITE(8663), nullptr, uint32_t(0)); });
(void)({ const Value t13455 = r_13314; ({ const Value t13456[] = {Value(function(w870, "", 2, {c2_13272}, 2))}; invoke(t13455, NM(21), SITE(8664), t13456, uint32_t(1)); }); });
(void)({ const Value t13457 = c2_13272; invoke(t13457, NM(184), SITE(8665), nullptr, uint32_t(0)); });
(void)({ const Value t13458 = get(T5_13270, NM(268), SITE(8666)); set(c2_13272, NM(178), t13458, SITE(8667)); t13458; });
(void)({ const double t13459 = 1.0; set(c2_13272, NM(182), Value(t13459), SITE(8668)); t13459; });
(void)({ const Value t13460 = c2_13272; invoke(t13460, NM(183), SITE(8669), nullptr, uint32_t(0)); });
}
}
(void)({ Value t13464 = get(S37_13269, NM(152), SITE(8670)); f866(Value(0.0), t13464, ({ const Value t13461 = K_13267; ({ const Value t13462[] = {({ const Value t13463[] = {get(S37_13269, NM(207), SITE(8671))}; call(P15_13274, undefined, t13463, uint32_t(1)); })}; invoke(t13461, NM(262), SITE(8672), t13462, uint32_t(1)); }); }), n3_13279, N8_13275, S37_13269, y02_13277, c2_13272, F6_13276, y12_13278, M7_13280, ym_13281); });
for (Walk t13465(listed({get(S37_13269, NM(49), SITE(8673)), get(S37_13269, NM(915), SITE(8674))})); t13465.next();) { Value q3_13329 = t13465.now();
if (truthy(q3_13329)) {
(void)({ Value t13471 = element(q3_13329, 1.0); Value t13472 = element(q3_13329, 2.0); f866(t13471, t13472, ({ const Value t13466 = K_13267; ({ const Value t13467[] = {({ const Value t13468 = K_13267; ({ const Value t13469[] = {({ const Value t13470[] = {element(q3_13329, 0.0)}; call(P15_13274, undefined, t13470, uint32_t(1)); }), element(q3_13329, 0.0), Value((0.6 * num(get(L3_13273, NM(223), SITE(8675)))))}; invoke(t13468, NM(263), SITE(8676), t13469, uint32_t(3)); }); })}; invoke(t13466, NM(262), SITE(8677), t13467, uint32_t(1)); }); }), n3_13279, N8_13275, S37_13269, y02_13277, c2_13272, F6_13276, y12_13278, M7_13280, ym_13281); });
}
}
(void)({ const Value t13473 = get(T5_13270, NM(268), SITE(8678)); set(c2_13272, NM(178), t13473, SITE(8679)); t13473; });
(void)({ const double t13474 = 1.0; set(c2_13272, NM(182), Value(t13474), SITE(8680)); t13474; });
(void)({ const Value t13475 = c2_13272; invoke(t13475, NM(179), SITE(8681), nullptr, uint32_t(0)); });
{
Value p_13330 = f861(Value(0.0), n3_13279, F6_13276, S37_13269, y12_13278, M7_13280, ym_13281, N8_13275, y02_13277); Value q3_13331 = f861(get(S37_13269, NM(152), SITE(8682)), n3_13279, F6_13276, S37_13269, y12_13278, M7_13280, ym_13281, N8_13275, y02_13277); Value o_13332 = (truthy(n3_13279) ? listed({element(p_13330, 1.0), element(p_13330, 2.0), element(p_13330, 3.0), element(p_13330, 4.0), element(q3_13331, 4.0), element(q3_13331, 3.0), element(q3_13331, 2.0), element(q3_13331, 1.0)}) : listed({element(p_13330, 1.0), element(p_13330, 2.0), element(q3_13331, 2.0), element(q3_13331, 1.0)}));
(void)({ const Value t13476 = o_13332; ({ const Value t13477[] = {Value(function(w871, "", 2, {c2_13272}, 2))}; invoke(t13476, NM(21), SITE(8683), t13477, uint32_t(1)); }); });
(void)({ const Value t13478 = c2_13272; invoke(t13478, NM(184), SITE(8684), nullptr, uint32_t(0)); });
(void)({ const Value t13479 = c2_13272; invoke(t13479, NM(183), SITE(8685), nullptr, uint32_t(0)); });
}
if (less(get(L3_13273, NM(223), SITE(8686)), Value(0.01), 1)) {
{
(void)({ const Value t13482 = ({ const Value t13480 = K_13267; ({ const Value t13481[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L3_13273, NM(223), SITE(8687)))))}; invoke(t13480, NM(262), SITE(8688), t13481, uint32_t(2)); }); }); set(c2_13272, NM(27), t13482, SITE(8689)); t13482; });
{ Value x_13336 = add(get(S37_13269, NM(125), SITE(8690)), Value(1.0));
for (; ({ Value t13484 = x_13336; less(t13484, Value((num(get(S37_13269, NM(126), SITE(8691))) - 1.2)), 0); }); (void)(x_13336 = add(x_13336, Value(2.8)))) {
(void)({ const Value t13485 = c2_13272; ({ const Value t13486[] = {({ const Value t13487 = N8_13275; ({ const Value t13488[] = {x_13336}; invoke(t13487, NM(113), SITE(8692), t13488, uint32_t(1)); }); }), Value((num(({ const Value t13489 = N8_13275; ({ const Value t13490[] = {y02_13277}; invoke(t13489, NM(270), SITE(8693), t13490, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_13275, NM(264), SITE(8694))))), Value(1.6)}; invoke(t13485, NM(46), SITE(8695), t13486, uint32_t(4)); }); });
} }
}
}
Value q2_13287 = ({ Value t13491 = get(K_13267, NM(149), SITE(8696)); f243(t13491, i_13268, get(T5_13270, NM(905), SITE(8697))); }); double x02_13288 = (num(({ Value t13492 = get(S37_13269, NM(125), SITE(8698)); add(t13492, get(S37_13269, NM(126), SITE(8699))); })) / 2.0); Value z_13289 = ({ const Value t13493[] = {S37_13269}; call(G.wordSize_1290, undefined, t13493, uint32_t(1)); });
if (truthy(q2_13287)) {
{
Value y_13337 = add(y02_13277, (truthy(get(S37_13269, NM(407), SITE(8702))) ? add(get(S37_13269, NM(152), SITE(8700)), Value(0.12)) : Value((num(get(S37_13269, NM(152), SITE(8701))) - 0.02)))); Value y2_13338 = y_13337;
if (!truthy(get(q2_13287, NM(385), SITE(8703)))) {
for (Walk t13494(listed({Value((-1.0)), Value(1.0)})); t13494.next();) { Value e_13339 = t13494.now();
(void)({ const Value t13495 = N8_13275; ({ const Value t13496[] = {Value((x02_13288 + (((num(e_13339) * num(get(q2_13287, NM(4), SITE(8704)))) * num(z_13289)) * 0.36))), Value((num(y_13337) - 0.1)), Value(0.06), Value(0.4), ({ const Value t13497[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_13274, undefined, t13497, uint32_t(1)); }), Value(false)}; invoke(t13495, NM(244), SITE(8705), t13496, uint32_t(6)); }); });
}
}
(void)f244(K_13267, made(SHAPE(110), {get(N8_13275, NM(264), SITE(8706)), Value(function(w872, "rect", 6, {N8_13275, Value(x02_13288), z_13289, y2_13338}, 2)), Value(function(w873, "text", 7, {N8_13275, Value(x02_13288), z_13289, y2_13338}, 2))}), q2_13287);
}
}
return undefined;
}
// function 34080
static Sleeper g979(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13914 = c[0]; 
Value o_13915 = ({ const Value t14898 = S37_13914; ({ const Value t14899[] = {({ Obj* t14900 = object(3); copyInto(t14900, ({ const Value t14901 = S37_13914; ({ const Value t14902[] = {TX(765)}; invoke(t14901, NM(949), SITE(9523), t14902, uint32_t(1)); }); })); t14900->put(NM(103), Value(2.0)); t14900->put(NM(104), TX(1027)); Value{t14900}; }), ({ const Value t14903 = S37_13914; ({ const Value t14904[] = {TX(13), TX(9)}; invoke(t14903, NM(959), SITE(9524), t14904, uint32_t(2)); }); })}; invoke(t14898, NM(960), SITE(9525), t14899, uint32_t(2)); }); }); Value d_13916 = ({ const Value t14905 = S37_13914; ({ const Value t14906[] = {TX(788), o_13915}; invoke(t14905, NM(961), SITE(9526), t14906, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14907 = o_13915; ({ const Value t14908[] = {get(S37_13914, NM(7), SITE(9527)), get(S37_13914, NM(138), SITE(9528)), made(SHAPE(208), {Value(0.8)})}; invoke(t14907, NM(958), SITE(9529), t14908, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14909[] = {S37_13914, d_13916, Value(2.0)}; call(G.sniff_6531, undefined, t14909, uint32_t(3)); })});
(void)(co_await Each{({ const Value t14910[] = {S37_13914, d_13916, Value(true)}; call(G.pee_6532, undefined, t14910, uint32_t(3)); })});
(void)(co_await Each{({ const Value t14911 = o_13915; ({ const Value t14912[] = {TX(883), Value(3.0), made(SHAPE(119), {TX(875)})}; invoke(t14911, NM(962), SITE(9530), t14912, uint32_t(3)); }); })});
Value big3_13917 = ({ const Value t14913 = S37_13914; ({ const Value t14914[] = {TX(778), TX(9)}; invoke(t14913, NM(960), SITE(9531), t14914, uint32_t(2)); }); }); Value e_13918 = ({ const Value t14915 = S37_13914; ({ const Value t14916[] = {({ const Value t14917[] = {S37_13914}; call(G.breed_1369, undefined, t14917, uint32_t(1)); }), big3_13917}; invoke(t14915, NM(961), SITE(9532), t14916, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14918 = big3_13917; ({ const Value t14919[] = {add(get(S37_13914, NM(7), SITE(9533)), Value(2.2)), get(S37_13914, NM(138), SITE(9534))}; invoke(t14918, NM(958), SITE(9535), t14919, uint32_t(2)); }); })});
(void)({ const Value t14920[] = {S37_13914, d_13916, Value((-14.0))}; call(G.bark_1370, undefined, t14920, uint32_t(3)); });
(void)({ const bool t14921 = true; set(d_13916, NM(963), Value(t14921), SITE(9536)); t14921; });
{ double i_13919 = 0.0;
for (; (i_13919 < 3.0); (i_13919 = (i_13919 + 1.0))) {
{
(void)(co_await Each{({ const Value t14923 = d_13916; ({ const Value t14924[] = {add(get(S37_13914, NM(7), SITE(9537)), Value(0.9)), Value((num(get(S37_13914, NM(138), SITE(9538))) - 0.1)), made(SHAPE(208), {Value(2.0)})}; invoke(t14923, NM(958), SITE(9539), t14924, uint32_t(3)); }); })});
(void)({ const Value t14925[] = {S37_13914, d_13916, Value((-16.0))}; call(G.bark_1370, undefined, t14925, uint32_t(3)); });
(void)(co_await Each{({ const Value t14926 = d_13916; ({ const Value t14927[] = {add(get(S37_13914, NM(7), SITE(9540)), Value(0.5)), Value((num(get(S37_13914, NM(138), SITE(9541))) - 0.1))}; invoke(t14926, NM(958), SITE(9542), t14927, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t14928 = S37_13914; ({ const Value t14929[] = {({ const Value t14930 = big3_13917; ({ const Value t14931[] = {TX(886), Value(2.0)}; invoke(t14930, NM(962), SITE(9543), t14931, uint32_t(2)); }); }), ({ const Value t14932 = o_13915; ({ const Value t14933[] = {TX(1028), Value(2.0)}; invoke(t14932, NM(962), SITE(9544), t14933, uint32_t(2)); }); })}; invoke(t14928, NM(299), SITE(9545), t14929, uint32_t(2)); }); })});
(void)({ const bool t14934 = false; set(d_13916, NM(963), Value(t14934), SITE(9546)); t14934; });
(void)({ const Value t14935 = S37_13914; ({ const Value t14936[] = {({ const Value t14937 = big3_13917; ({ const Value t14938[] = {Value(1.0)}; invoke(t14937, NM(964), SITE(9547), t14938, uint32_t(1)); }); })}; invoke(t14935, NM(342), SITE(9548), t14936, uint32_t(1)); }); });
(void)({ e_13918; undefined; });
(void)(co_await Each{({ const Value t14939 = o_13915; ({ const Value t14940[] = {Value((-1.0)), made(SHAPE(208), {Value(0.9)})}; invoke(t14939, NM(964), SITE(9549), t14940, uint32_t(2)); }); })});
co_return undefined;
}
Value w979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34404
Value w1038(const Call& c) { (void)c;     Value q2_14039 = c[0]; 
return get(q2_14039, NM(898), SITE(10005));
}
// function 34409
static Sleeper g1040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14041 = c[0]; 
Value o_14042 = ({ const Value t15631 = S37_14041; ({ const Value t15632[] = {TX(853), TX(13)}; invoke(t15631, NM(960), SITE(10007), t15632, uint32_t(2)); }); }); Value h4_14043 = ({ const Value t15633 = S37_14041; ({ const Value t15634[] = {TX(1081), o_14042, made(SHAPE(223), {({ const Value t15635 = S37_14041; ({ const Value t15636[] = {TX(1082), TX(1083), TX(1084)}; invoke(t15635, NM(959), SITE(10008), t15636, uint32_t(3)); }); }), TX(1085)})}; invoke(t15633, NM(961), SITE(10009), t15634, uint32_t(3)); }); });
(void)({ const double t15637 = (-1.6); set(h4_14043, NM(978), Value(t15637), SITE(10010)); t15637; });
(void)(co_await Each{({ const Value t15638 = o_14042; ({ const Value t15639[] = {add(get(S37_14041, NM(7), SITE(10011)), Value(1.8)), get(S37_14041, NM(138), SITE(10012)), made(SHAPE(208), {Value(1.0)})}; invoke(t15638, NM(958), SITE(10013), t15639, uint32_t(3)); }); })});
(void)({ const double t15640 = (-1.0); set(o_14042, NM(144), Value(t15640), SITE(10014)); t15640; });
Value b_14044 = ({ const Value t15641 = S37_14041; ({ const Value t15642[] = {TX(1086), add(get(S37_14041, NM(7), SITE(10015)), Value(0.9)), Value((num(get(S37_14041, NM(138), SITE(10016))) - 0.05))}; invoke(t15641, NM(967), SITE(10017), t15642, uint32_t(3)); }); });
(void)({ const Value t15643 = S37_14041; ({ const Value t15644[] = {TX(1087), Value((-22.0)), b_14044}; invoke(t15643, NM(943), SITE(10018), t15644, uint32_t(3)); }); });
(void)({ const bool t15645 = true; set(h4_14043, NM(963), Value(t15645), SITE(10019)); t15645; });
(void)(co_await Each{({ const Value t15646 = h4_14043; ({ const Value t15647[] = {Value((num(get(S37_14041, NM(7), SITE(10020))) - 0.35)), Value((num(get(S37_14041, NM(138), SITE(10021))) - 0.08)), made(SHAPE(208), {Value(0.7)})}; invoke(t15646, NM(958), SITE(10022), t15647, uint32_t(3)); }); })});
(void)({ const double t15648 = 1.0; set(h4_14043, NM(144), Value(t15648), SITE(10023)); t15648; });
(void)({ const double t15649 = 1.0; set(h4_14043, NM(804), Value(t15649), SITE(10024)); t15649; });
(void)(co_await Each{({ const Value t15650 = o_14042; ({ const Value t15651[] = {TX(856), ({ const Value t15652 = S37_14041; ({ const Value t15653[] = {Value(8.0), Value(14.0)}; invoke(t15652, NM(145), SITE(10025), t15653, uint32_t(2)); }); })}; invoke(t15650, NM(962), SITE(10026), t15651, uint32_t(2)); }); })});
if (truthy(({ const Value t15654 = S37_14041; ({ const Value t15655[] = {Value(0.6)}; invoke(t15654, NM(253), SITE(10027), t15655, uint32_t(1)); }); }))) {
(void)({ const Value t15656 = S37_14041; ({ const Value t15657[] = {TX(1081), Value((-14.0)), h4_14043}; invoke(t15656, NM(943), SITE(10028), t15657, uint32_t(3)); }); });
}
(void)({ const double t15658 = 0.0; set(h4_14043, NM(804), Value(t15658), SITE(10029)); t15658; });
if (truthy(({ const Value t15659 = S37_14041; ({ const Value t15660[] = {Value(0.5)}; invoke(t15659, NM(253), SITE(10030), t15660, uint32_t(1)); }); }))) {
{
Value p_14045 = ({ const Value t15661 = S37_14041; ({ const Value t15662[] = {TX(29), Value((num(get(h4_14043, NM(7), SITE(10031))) - 1.0)), get(S37_14041, NM(138), SITE(10032)), Value(160.0), made(SHAPE(224), {Value(2.2)})}; invoke(t15661, NM(973), SITE(10033), t15662, uint32_t(5)); }); });
(void)({ p_14045; undefined; });
(void)({ const Value t15663 = S37_14041; ({ const Value t15664[] = {TX(1088), Value((-26.0)), h4_14043}; invoke(t15663, NM(943), SITE(10034), t15664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15665 = o_14042; ({ const Value t15666[] = {TX(886), Value(2.0)}; invoke(t15665, NM(962), SITE(10035), t15666, uint32_t(2)); }); })});
}
}
(void)({ const bool t15667 = true; set(b_14044, NM(968), Value(t15667), SITE(10036)); t15667; });
(void)({ const bool t15668 = false; set(h4_14043, NM(963), Value(t15668), SITE(10037)); t15668; });
(void)(co_await Each{({ const Value t15669 = o_14042; ({ const Value t15670[] = {Value(1.0), made(SHAPE(208), {Value(1.0)})}; invoke(t15669, NM(964), SITE(10038), t15670, uint32_t(2)); }); })});
co_return undefined;
}
Value w1040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34806
Value w1102(const Call& c) { (void)c;     Value a2_14171 = c[0]; 
return ({ const Value t16468 = a2_14171; ({ const Value t16469[] = {Value(1.0)}; invoke(t16468, NM(964), SITE(10598), t16469, uint32_t(1)); }); });
}
// function 34857
Value w1113(const Call& c) { (void)c;     Value c2_14193 = c[0]; 
return Value(({ const double t16583 = 0.0; set(c2_14193, NM(804), Value(t16583), SITE(10679)); t16583; }));
}
// function 34913
static Sleeper g1122(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_14213 = c.fn->held_()[0]; const Value S37_14207 = c.fn->held_()[1];  
(void)({ const double t16706 = 1.0; set(d_14213, NM(804), Value(t16706), SITE(10769)); t16706; });
(void)(co_await Each{({ const Value t16707 = S37_14207; ({ const Value t16708[] = {({ const Value t16709 = S37_14207; ({ const Value t16710[] = {Value(3.0), Value(5.0)}; invoke(t16709, NM(145), SITE(10770), t16710, uint32_t(2)); }); })}; invoke(t16707, NM(894), SITE(10771), t16708, uint32_t(1)); }); })});
(void)({ const double t16711 = 0.0; set(d_14213, NM(804), Value(t16711), SITE(10772)); t16711; });
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35659
static Sleeper g1227(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14449 = c[0]; 
Value o_14450 = ({ const Value t18395 = S37_14449; ({ const Value t18396[] = {TX(1017), TX(13)}; invoke(t18395, NM(960), SITE(11879), t18396, uint32_t(2)); }); }); Value d_14451 = ({ const Value t18397 = S37_14449; ({ const Value t18398[] = {({ const Value t18399 = S37_14449; ({ const Value t18400[] = {TX(1237), TX(1060)}; invoke(t18399, NM(959), SITE(11880), t18400, uint32_t(2)); }); }), o_14450}; invoke(t18397, NM(961), SITE(11881), t18398, uint32_t(2)); }); });
(void)({ const Value t18401 = TX(68); set(o_14450, NM(58), t18401, SITE(11882)); t18401; });
(void)({ const Value t18403 = ({ const Value t18402 = TX(830); set(o_14450, NM(143), t18402, SITE(11883)); t18402; }); set(o_14450, NM(486), t18403, SITE(11884)); t18403; });
(void)(co_await Each{({ const Value t18404 = o_14450; ({ const Value t18405[] = {get(S37_14449, NM(7), SITE(11885)), get(S37_14449, NM(138), SITE(11886)), made(SHAPE(215), {Value(true)})}; invoke(t18404, NM(958), SITE(11887), t18405, uint32_t(3)); }); })});
Value p_14452 = (co_await Each{({ const Value t18406[] = {S37_14449, d_14451, Value(1.8)}; call(G.poo_6533, undefined, t18406, uint32_t(3)); })});
(void)({ const bool t18407 = true; set(o_14450, NM(682), Value(t18407), SITE(11888)); t18407; });
(void)(co_await Each{({ const Value t18408 = o_14450; ({ const Value t18409[] = {add(get(S37_14449, NM(7), SITE(11889)), Value(1.6)), get(S37_14449, NM(138), SITE(11890)), made(SHAPE(215), {Value(true)})}; invoke(t18408, NM(958), SITE(11891), t18409, uint32_t(3)); }); })});
Value b_14453 = ({ const Value t18410 = S37_14449; ({ const Value t18411[] = {TX(778), TX(13)}; invoke(t18410, NM(960), SITE(11892), t18411, uint32_t(2)); }); });
(void)({ const Value t18412 = TX(68); set(b_14453, NM(58), t18412, SITE(11893)); t18412; });
(void)({ const Value t18414 = ({ const Value t18413 = TX(68); set(b_14453, NM(143), t18413, SITE(11894)); t18413; }); set(b_14453, NM(486), t18414, SITE(11895)); t18414; });
(void)(co_await Each{({ const Value t18415 = b_14453; ({ const Value t18416[] = {add(get(p_14452, NM(7), SITE(11896)), Value(0.05)), get(S37_14449, NM(138), SITE(11897)), made(SHAPE(215), {Value(true)})}; invoke(t18415, NM(958), SITE(11898), t18416, uint32_t(3)); }); })});
(void)({ const Value t18417 = S37_14449; ({ const Value t18418[] = {TX(1088), Value((-24.0)), b_14453}; invoke(t18417, NM(943), SITE(11899), t18418, uint32_t(3)); }); });
(void)({ const double t18419 = 0.0; set(b_14453, NM(486), Value(t18419), SITE(11900)); t18419; });
(void)({ const Value t18420 = ({ 0.0; undefined; }); set(b_14453, NM(58), t18420, SITE(11901)); t18420; });
(void)({ const double t18421 = 0.0; set(p_14452, NM(975), Value(t18421), SITE(11902)); t18421; });
(void)(co_await Each{({ const Value t18422 = b_14453; ({ const Value t18423[] = {TX(1031), Value(2.4)}; invoke(t18422, NM(962), SITE(11903), t18423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18424 = b_14453; ({ const Value t18425[] = {TX(859), Value(3.0)}; invoke(t18424, NM(962), SITE(11904), t18425, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18426 = S37_14449; ({ const Value t18427[] = {({ const Value t18428 = b_14453; ({ const Value t18429[] = {TX(1028), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t18428, NM(962), SITE(11905), t18429, uint32_t(3)); }); }), ({ const Value t18430 = o_14450; ({ const Value t18431[] = {TX(886), Value(3.0), made(SHAPE(214), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t18430, NM(962), SITE(11906), t18431, uint32_t(3)); }); })}; invoke(t18426, NM(299), SITE(11907), t18427, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18432 = S37_14449; ({ const Value t18433[] = {({ const Value t18434 = o_14450; ({ const Value t18435[] = {Value(1.0), made(SHAPE(208), {Value(2.0)})}; invoke(t18434, NM(964), SITE(11908), t18435, uint32_t(2)); }); }), ({ const Value t18436 = b_14453; ({ const Value t18437[] = {Value((-1.0))}; invoke(t18436, NM(964), SITE(11909), t18437, uint32_t(1)); }); })}; invoke(t18432, NM(299), SITE(11910), t18433, uint32_t(2)); }); })});
co_return undefined;
}
Value w1227(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1227(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35688
Value w1231(const Call& c) { (void)c;   const Value S37_14454 = c.fn->held_()[0];  Value r_14463 = c[0]; 
return Value(({ const double t18482 = (truthy(({ const Value t18480 = S37_14454; ({ const Value t18481[] = {Value(0.8)}; invoke(t18480, NM(253), SITE(11942), t18481, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_14463, NM(804), Value(t18482), SITE(11943)); t18482; }));
}
// function 37004
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14824 = c.fn->held_()[0]; const Value o_14828 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21151 = S37_14824; ({ const Value t21152[] = {Value(9.0)}; invoke(t21151, NM(894), SITE(13728), t21152, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21153 = o_14828; ({ const Value t21154[] = {Value((num(get(S37_14824, NM(7), SITE(13729))) - 1.2)), get(S37_14824, NM(138), SITE(13730))}; invoke(t21153, NM(958), SITE(13731), t21154, uint32_t(2)); }); })});
(void)({ const double t21155 = 1.0; set(o_14828, NM(144), Value(t21155), SITE(13732)); t21155; });
(void)(co_await Each{({ const Value t21156 = o_14828; ({ const Value t21157[] = {TX(856), Value(5.0)}; invoke(t21156, NM(962), SITE(13733), t21157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21158 = o_14828; ({ const Value t21159[] = {TX(910), Value(2.0)}; invoke(t21158, NM(962), SITE(13734), t21159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21160 = o_14828; ({ const Value t21161[] = {Value((-1.0))}; invoke(t21160, NM(964), SITE(13735), t21161, uint32_t(1)); }); })});
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39126
Value w1490(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15206 = c[0]; 
return ({ const Value t23435 = a2_15206; ({ const Value t23436[] = {Value(1.0), G.slow3_1378}; invoke(t23435, NM(964), SITE(15201), t23436, uint32_t(2)); }); });
}
// function 39146
static Sleeper g1493(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_15212 = c.fn->held_()[0]; Box* t_15213 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_15211 = c.fn->held_()[2];  
while (!truthy(get(r_15212, NM(498), SITE(15254)))) {
{
(void)(t_15213->v = ({ Value t23510 = t_15213->v; add(t23510, (co_await Rest{undefined})); }));
(void)({ const Value t23512 = ({ Value t23511 = get(S37_15211, NM(7), SITE(15255)); add(t23511, Value((0.05 * std::sin((num(t_15213->v) * 7.0))))); }); set(r_15212, NM(7), t23512, SITE(15256)); t23512; });
}
}
co_return undefined;
}
Value w1493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bend3 47137
Value f1677(Value s2_16452, double g_16453) { 
return (truthy(get(s2_16452, NM(1104), SITE(17528))) ? ({ Value t26576 = get(s2_16452, NM(1104), SITE(17525)); f1675(s2_16452, t26576, ({ Value t26575 = get(s2_16452, NM(594), SITE(17526)); add(t26575, Value((g_16453 * num(get(s2_16452, NM(1105), SITE(17527)))))); })); }) : null);
}
// function 47203
Value w1684(const Call& c) { (void)c;     Value x_16516 = c[0]; 
return (truthy(({ const Value t26735[] = {x_16516}; call(global(NM(1109), SITE(17598)), undefined, t26735, uint32_t(1)); })) ? x_16516 : Value(num(x_16516)));
}
// moveTo 47210
Value w1686(const Call& c) { (void)c;   const Value o_16524 = c.fn->held_()[0]; const double c2_16519 = num(c.fn->held_()[1]); const double d_16520 = num(c.fn->held_()[2]);  Value x_16526 = c[0]; Value y_16527 = c[1]; 
return ({ const Value t26738 = o_16524; ({ Arr* t26739 = array(1); spread(t26739, f1685(x_16526, y_16527, c2_16519, d_16520)); const Value t26739r = invoke(t26738, NM(186), SITE(17599), t26739->a, uint32_t(t26739->n)); keep(t26739); t26739r; }); });
}
// function 47440
Value w1703(const Call& c) { (void)c;   const Value p_16629 = c.fn->held_()[0]; const double H6_16632 = num(c.fn->held_()[1]); const Value q2_16627 = c.fn->held_()[2];  const Value t26927 = listOf(c[0]); Value x_16645 = element(t26927, 0.0); Value y_16646 = element(t26927, 1.0); Value r_16647 = element(t26927, 2.0); Value i_16648 = c[1]; 
return ({ const Value t26928 = p_16629; ({ const Value t26929[] = {add(x_16645, Value((num(r_16647) * std::cos((f1702(i_16648, q2_16627) + H6_16632))))), add(y_16646, Value((num(r_16647) * std::sin((f1702(i_16648, q2_16627) + H6_16632)))))}; invoke(t26928, NM(185), SITE(17684), t26929, uint32_t(2)); }); });
}
// function 51996
Value w1844(const Call& c) { (void)c;     Value q2_18105 = c[0]; 
return listed({get(q2_18105, NM(119), SITE(19893)), get(q2_18105, NM(526), SITE(19894))});
}
// at15 55335
Value f1900(Value X_18422, Value v_18423, Value PX_18297, Value z_18303, Value m3_18304, Value PY_18298, Value world_18299) { 
return listed({({ const Value t31148[] = {X_18422, z_18303}; call(PX_18297, undefined, t31148, uint32_t(2)); }), Value(({ Value t31149 = f1882(X_18422, PY_18298, world_18299, z_18303); (num(t31149) - (num(v_18423) * num(m3_18304))); }))});
}
// bare6 55520
Value f1918(Value p_18611, Value x_18612, Value y_18613, Value k_18614, double d_18615, double g_18616, Value c2_18524) { 
double w_18617 = (((0.8 + (1.7 * num(get(p_18611, NM(381), SITE(20409))))) * num(k_18614)) * g_18616); double h4_18618 = (w_18617 * 0.2);
(void)({ const Value t31363 = c2_18524; ({ const Value t31364[] = {Value((num(x_18612) - w_18617)), add(y_18613, Value(d_18615))}; invoke(t31363, NM(186), SITE(20410), t31364, uint32_t(2)); }); });
(void)({ const Value t31365 = c2_18524; ({ const Value t31366[] = {Value((num(x_18612) - (w_18617 * 0.5))), Value((num(add(y_18613, Value(d_18615))) - h4_18618))}; invoke(t31365, NM(185), SITE(20411), t31366, uint32_t(2)); }); });
(void)({ const Value t31367 = c2_18524; ({ const Value t31368[] = {add(x_18612, Value((w_18617 * 0.2))), Value((num(add(y_18613, Value(d_18615))) - (h4_18618 * 0.8)))}; invoke(t31367, NM(185), SITE(20412), t31368, uint32_t(2)); }); });
(void)({ const Value t31369 = c2_18524; ({ const Value t31370[] = {add(x_18612, Value((w_18617 * 0.95))), Value((num(add(y_18613, Value(d_18615))) - (h4_18618 * 0.1)))}; invoke(t31369, NM(185), SITE(20413), t31370, uint32_t(2)); }); });
(void)({ const Value t31371 = c2_18524; ({ const Value t31372[] = {add(x_18612, Value((w_18617 * 0.5))), add(add(y_18613, Value(d_18615)), Value((h4_18618 * 0.8)))}; invoke(t31371, NM(185), SITE(20414), t31372, uint32_t(2)); }); });
(void)({ const Value t31373 = c2_18524; ({ const Value t31374[] = {Value((num(x_18612) - (w_18617 * 0.35))), add(add(y_18613, Value(d_18615)), Value(h4_18618))}; invoke(t31373, NM(185), SITE(20415), t31374, uint32_t(2)); }); });
(void)({ const Value t31375 = c2_18524; invoke(t31375, NM(184), SITE(20416), nullptr, uint32_t(0)); });
return undefined;
}
// function 55955
Value w1947(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18686 = c.fn->held_()[0]; const double l_18785 = num(c.fn->held_()[1]); const double n3_18781 = num(c.fn->held_()[2]);  Value X_18786 = c[0]; 
return Value(({ double t31644 = ({ Value t31643 = ({ const Value t31640[] = {({ const Value t31641 = world_18686; ({ const Value t31642[] = {X_18786}; invoke(t31641, NM(146), SITE(20666), t31642, uint32_t(1)); }); })}; call(G.base_270, undefined, t31640, uint32_t(1)); }); (num(t31643) - G.OURS_264); }); (t31644 + (G.LANE_263 * (l_18785 - n3_18781))); }));
}
// function 56189
Value w2013(const Call& c) { (void)c;   const Value z0_19055 = c.fn->held_()[0]; const Value Q5_18894 = c.fn->held_()[1]; const Value c2_18882 = c.fn->held_()[2]; const Value PX_18883 = c.fn->held_()[3]; const Value X02_18896 = c.fn->held_()[4]; const Value dX_18898 = c.fn->held_()[5]; const Value PY_18884 = c.fn->held_()[6]; const Value P15_18899 = c.fn->held_()[7]; const double a2_19057 = num(c.fn->held_()[8]);  Value i_19061 = c[0]; Value n3_19062 = c[1]; 
Value z_19063 = ({ const Value t32055[] = {element(Q5_18894, i_19061)}; call(z0_19055, undefined, t32055, uint32_t(1)); });
(void)({ const Value t32056 = c2_18882; const Value t32057 = element(t32056, (truthy(n3_19062) ? TX(116) : TX(117))); ({ const Value t32058[] = {({ const Value t32059[] = {add(X02_18896, Value((num(i_19061) * num(dX_18898)))), z_19063}; call(PX_18883, undefined, t32059, uint32_t(2)); }), ({ const Value t32060[] = {add(element(P15_18899, i_19061), Value(a2_19057)), z_19063}; call(PY_18884, undefined, t32060, uint32_t(2)); })}; call(t32057, t32056, t32058, uint32_t(2)); }); });
return undefined;
}
// inner2 59876
Value f2186(Value l_20904, Value name_20905, Value paint4_20906, Value leaf4_20907, Value z_20908, double crisp_20909, Box* c2_19755, Box* L3_19812, Box* airy2_19853, Box* WX_19813, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
double s0_20911 = f2187(0.0, l_20904);
{ double i_20924 = 5.0;
for (; ({ double t36698 = i_20924; less(Value(t36698), lengthOf(l_20904, SITE(23577)), 0); }); (void)(i_20924 = (i_20924 + 5.0))) {
if (!(f2187(i_20924, l_20904) == s0_20911)) {
{
Value parts4_20925 = construct(global(NM(422), SITE(23578)), nullptr, uint32_t(0));
{ double e_20926 = 0.0;
for (; ({ double t36700 = e_20926; less(Value(t36700), lengthOf(l_20904, SITE(23579)), 0); }); (void)(e_20926 = (e_20926 + 5.0))) {
{
double k3_20927 = f2187(e_20926, l_20904);
if ((k3_20927 > 0.0)) {
(void)({ const Value t36708 = ({ const Value t36707 = ({ const Value t36701 = parts4_20925; ({ const Value t36702[] = {Value(k3_20927)}; invoke(t36701, NM(196), SITE(23580), t36702, uint32_t(1)); }); }); truthy(t36707) ? t36707 : ({ const Value t36705 = ({ const Value t36703 = parts4_20925; ({ const Value t36704[] = {Value(k3_20927), Value(array())}; invoke(t36703, NM(199), SITE(23581), t36704, uint32_t(2)); }); }); ({ const Value t36706[] = {Value(k3_20927)}; invoke(t36705, NM(196), SITE(23582), t36706, uint32_t(1)); }); }); }); ({ const Value t36709[] = {element(l_20904, e_20926), element(l_20904, (e_20926 + 1.0)), element(l_20904, (e_20926 + 2.0)), element(l_20904, (e_20926 + 3.0)), element(l_20904, (e_20926 + 4.0))}; invoke(t36708, NM(2), SITE(23583), t36709, uint32_t(5)); }); });
}
}
} }
for (Walk t36710(({ const Value t36711 = parts4_20925; invoke(t36711, NM(1329), SITE(23584), nullptr, uint32_t(0)); })); t36710.next();) { Value p_20928 = t36710.now();
(void)f2186(p_20928, name_20905, paint4_20906, leaf4_20907, z_20908, crisp_20909, c2_19755, L3_19812, airy2_19853, WX_19813, st4_19758, here3_19783);
}
return undefined;
}
}
} }
Value P16_20912 = ({ const Value t36712 = global(NM(51), SITE(23585)); ({ const Value t36713[] = {c2_19755->v}; invoke(t36712, NM(232), SITE(23586), t36713, uint32_t(1)); }); }); Value move__20913 = ({ const Value t36714 = get(P16_20912, NM(186), SITE(23587)); truthy(t36714) ? t36714 : get(c2_19755->v, NM(186), SITE(23588)); }); Value line_2_20914 = ({ const Value t36715 = get(P16_20912, NM(185), SITE(23589)); truthy(t36715) ? t36715 : get(c2_19755->v, NM(185), SITE(23590)); });
double day17_20915 = (0.28 + (0.72 * num(get(L3_19812->v, NM(292), SITE(23591))))); double k2_20916 = (less(get(L3_19812->v, NM(114), SITE(23592)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_20917 = ({ const Value t36716[] = {Value((0.45 + (0.55 * ({ Value t36718 = get(L3_19812->v, NM(291), SITE(23593)); Jmax(num(t36718), ({ const double t36717 = (0.7 * num(get(L3_19812->v, NM(310), SITE(23594)))); truthy(t36717) ? t36717 : 0.0; })); }))))}; call(G.clamp4_255, undefined, t36716, uint32_t(1)); }); Value big4_20919 = ({ const Value t36719 = l_20904; ({ const Value t36720[] = {Value(function(w2189, "", 3, {l_20904}, 2)), Value(0.0)}; invoke(t36719, NM(469), SITE(23595), t36720, uint32_t(2)); }); }); double A4_20920 = ({ double t36721 = ((crisp_20909 * num(f2188(big4_20919))) * day17_20915); (t36721 * (1.0 - f2376(z_20908, st4_19758, here3_19783))); });
if ((A4_20920 < 0.03)) {
return undefined;
}

if (((crisp_20909 * num(f2188(big4_20919))) <= 0.85)) {
(void)({ Value t36722 = Value(function(w2192, "", 1, {}, 2)); f2190(t36722, paint4_20906, (crisp_20909 * num(f2188(big4_20919))), 22.0, c2_19755, l_20904, name_20905, WX_19813, line_2_20914, move__20913); });
} else {
{
(void)({ Value t36725 = c2_19755->v; ({ const Value t36724 = ({ const Value t36723[] = {paint4_20906, Value((crisp_20909 * num(f2188(big4_20919))))}; call(G.css2_1875, undefined, t36723, uint32_t(2)); }); set(t36725, NM(27), t36724, SITE(23596)); t36724; }); });
{ Box* i_20948 = box(Value(0.0));
for (bool t36726 = false;; t36726 = true) { if (t36726) { i_20948 = box(i_20948->v); (void)(i_20948->v = add(i_20948->v, Value(5.0)));
 } if (!({ Value t36727 = i_20948->v; less(t36727, lengthOf(l_20904, SITE(23597)), 0); })) break;
{
Value T6_20949 = element(l_20904, add(i_20948->v, Value(3.0))); Value X_20950 = element(l_20904, add(i_20948->v, Value(1.0))); Value Y2_20951 = element(l_20904, add(i_20948->v, Value(2.0))); Value w2_20952 = ({ const Value t36728[] = {name_20905, element(l_20904, i_20948->v)}; call(G.workOf_441, undefined, t36728, uint32_t(2)); });
if ((!truthy(w2_20952) || !truthy(lengthOf(get(w2_20952, NM(226), SITE(23598)), SITE(23599))))) {
continue;
}
if (truthy(WX_19813->v)) {
(void)(G.BEND_1990 = ({ const Value t36729 = WX_19813->v; ({ const Value t36730[] = {X_20950, element(l_20904, add(i_20948->v, Value(4.0))), name_20905}; invoke(t36729, NM(464), SITE(23600), t36730, uint32_t(3)); }); }));
}
const Value t36734 = listOf(({ const Value t36732 = w2_20952; Value t36731 = get(t36732, NM(112), SITE(23601)); if (!truthy(t36731)) { t36731 = ({ const Value t36733 = Value(function(w2193, "", 0, {l_20904, Value(reinterpret_cast<uint64_t>(i_20948), 0)}, 2)); call(t36733, undefined, nullptr, uint32_t(0)); }); set(t36732, NM(112), t36731, SITE(23602)); } t36731; })); Value a2_20953 = element(t36734, 0.0); Value b_20954 = element(t36734, 1.0); Value d_20955 = element(t36734, 2.0); Value e_20956 = element(t36734, 3.0);
(void)({ const Value t36735 = c2_19755->v; invoke(t36735, NM(179), SITE(23603), nullptr, uint32_t(0)); });
for (Walk t36736(get(w2_20952, NM(226), SITE(23604))); t36736.next();) { Value q2_20964 = t36736.now();
{ double o_20965 = 0.0;
for (; ({ double t36738 = o_20965; less(Value(t36738), lengthOf(q2_20964, SITE(23605)), 0); }); (o_20965 = (o_20965 + 1.0))) {
{
Value y_20966 = element(element(q2_20964, o_20965), 1.0); Value x_20967 = add(X_20950, Value((num(({ Value t36739 = element(element(q2_20964, o_20965), 0.0); add(t36739, Value(((num(G.BEND_1990) * num(y_20966)) * num(y_20966)))); })) * num(T6_20949))));
if (truthy(o_20965)) { (void)({ const Value t36740 = c2_19755->v; ({ const Value t36741[] = {x_20967, Value((num(Y2_20951) - (num(y_20966) * num(T6_20949))))}; invoke(t36740, NM(185), SITE(23606), t36741, uint32_t(2)); }); });
 } else { (void)({ const Value t36742 = c2_19755->v; ({ const Value t36743[] = {x_20967, Value((num(Y2_20951) - (num(y_20966) * num(T6_20949))))}; invoke(t36742, NM(186), SITE(23607), t36743, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t36744[] = {add(X_20950, Value((num(a2_20953) * num(T6_20949)))), Value((num(Y2_20951) - (num(e_20956) * num(T6_20949)))), add(X_20950, Value((num(b_20954) * num(T6_20949)))), Value((num(Y2_20951) - (num(d_20955) * num(T6_20949)))), Value(function(w2194, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.partOf_504, undefined, t36744, uint32_t(5)); });
}
} }
}
}
(void)({ Value t36746 = Value(function(w2195, "", 1, {}, 2)); f2190(t36746, ({ const Value t36745[] = {paint4_20906, G.BLACK7_1954, Value(0.36)}; call(G.mixc2_1876, undefined, t36745, uint32_t(3)); }), (0.6 * A4_20920), MISSING, c2_19755, l_20904, name_20905, WX_19813, line_2_20914, move__20913); });
Value light5_20922 = ({ const Value t36747[] = {paint4_20906, ({ const Value t36748[] = {({ const Value t36749 = L3_19812->v; ({ const Value t36750[] = {leaf4_20907}; invoke(t36749, NM(224), SITE(23608), t36750, uint32_t(1)); }); }), get(L3_19812->v, NM(261), SITE(23609)), Value(0.22)}; call(G.mixc2_1876, undefined, t36748, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1876, undefined, t36747, uint32_t(3)); });
(void)({ Value t36751 = Value(function(w2196, "", 1, {Value(k2_20916)}, 2)); f2190(t36751, light5_20922, ((0.72 * A4_20920) * num(sun_20917)), MISSING, c2_19755, l_20904, name_20905, WX_19813, line_2_20914, move__20913); });
(void)({ Value t36752 = Value(function(w2197, "", 1, {Value(k2_20916)}, 2)); f2190(t36752, light5_20922, ((0.8 * A4_20920) * num(sun_20917)), 44.0, c2_19755, l_20904, name_20905, WX_19813, line_2_20914, move__20913); });
(void)({ Value t36754 = Value(function(w2198, "", 1, {}, 2)); f2190(t36754, ({ const Value t36753[] = {paint4_20906, G.BLACK7_1954, Value(0.72)}; call(G.mixc2_1876, undefined, t36753, uint32_t(3)); }), (0.6 * A4_20920), 34.0, c2_19755, l_20904, name_20905, WX_19813, line_2_20914, move__20913); });
return undefined;
}
// rested 60526
Value f2222(Value a2_21210, Value b_21211, Value side7_21212, Box* land2_19773, Box* L3_19812, Box* white2_19806, Box* here3_19783, Box* bare6_19803, Box* autumn2_19802, Box* sunEl_19795, Box* doy_19801) { 
Value out11_21213 = Value(array());
for (Walk t37635(({ const Value t37637 = get(land2_19773->v, NM(114), SITE(24101)); ({ const Value t37638[] = {a2_21210, b_21211, side7_21212}; invoke(t37637, NM(1465), SITE(24102), t37638, uint32_t(3)); }); })); t37635.next();) { const Value t37636 = t37635.now(); needObject(t37636); Value q2_21214 = get(t37636, NM(595), SITE(24100));
if (truthy(({ const Value t37642 = q2_21214; !truthy(t37642) ? t37642 : ({ const bool t37641 = !truthy(get(q2_21214, NM(947), SITE(24103))); t37641 ? Value(t37641) : ({ const Value t37639 = q2_21214; ({ const Value t37640[] = {made(SHAPE(417), {get(L3_19812->v, NM(223), SITE(24104)), white2_19806->v, here3_19783->v, Value((1.0 - num(bare6_19803->v))), autumn2_19802->v, sunEl_19795->v, doy_19801->v})}; invoke(t37639, NM(947), SITE(24105), t37640, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t37643 = out11_21213; ({ const Value t37644[] = {q2_21214}; invoke(t37643, NM(2), SITE(24106), t37644, uint32_t(1)); }); });
}
}
return out11_21213;
}
Value w2222(const Call& c) { (void)c; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2222(c[0], c[1], c[2], land2_19773, L3_19812, white2_19806, here3_19783, bare6_19803, autumn2_19802, sunEl_19795, doy_19801)); }
// isSea 58055
bool f2372(Value q2_22207, Box* RG_19769) { 
return !!truthy(get(element(RG_19769->v, q2_22207), NM(487), SITE(25648)));
}
// Yb 64063
double f2517(Value b_22927, Value y_22902, Value m3_22903) { 
return (num(y_22902) - (num(b_22927) * num(m3_22903)));
}
Value w2517(const Call& c) { (void)c; const Value y_22902 = c.fn->held_()[0]; const Value m3_22903 = c.fn->held_()[1]; return Value(f2517(c[0], y_22902, m3_22903)); }
// function 64193
Value w2526(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22953 = c.fn->held_()[0];  Value t_22966 = c[0]; 
return ({ const Value t41491[] = {world_22953, Value((num(({ Value t41492 = get(t_22966, NM(78), SITE(26558)); add(t41492, get(t_22966, NM(76), SITE(26559))); })) / 2.0))}; call(G.lookOf4_2083, undefined, t41491, uint32_t(2)); });
}
// faint 65886
Value f2557(Value f3_23201, Value steep3_23198, Value c2_23194) { 
if (less(steep3_23198, Value(0.02), 0)) {
return undefined;
}
Value was_23202 = get(c2_23194, NM(30), SITE(26871));
(void)({ const double t41957 = (num(was_23202) * num(steep3_23198)); set(c2_23194, NM(30), Value(t41957), SITE(26872)); t41957; });
(void)call(f3_23201, undefined, nullptr, uint32_t(0));
(void)({ const Value t41958 = was_23202; set(c2_23194, NM(30), t41958, SITE(26873)); t41958; });
return undefined;
}
// function 72710
Value w2723(const Call& c) { Globals& G = *now_; (void)c;   const double H6_24310 = num(c.fn->held_()[0]); const double W9_24308 = num(c.fn->held_()[1]); Box* g_24305 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_24322 = c.fn->held_()[3];  Value K3_24330 = c[0]; Value P16_24331 = c[1]; 
return ({ const Value t44344 = P16_24331; ({ const Value t44345[] = {listed({listed({listed({Value(0.0), Value((H6_24310 * 0.7))}), listed({Value(W9_24308), Value((H6_24310 * 0.7))})})}), ({ const Value t44346 = K3_24330; ({ const Value t44347[] = {({ const Value t44348[] = {K3_24330, Value(double(i32(num(g_24305->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2230, undefined, t44348, uint32_t(3)); }), Value((0.8 * num(l_24322)))}; invoke(t44346, NM(262), SITE(28288), t44347, uint32_t(2)); }); }), Value(1.2)}; invoke(t44344, NM(275), SITE(28289), t44345, uint32_t(3)); }); });
}
// hut5 75122
Value w2781(const Call& c) { Globals& G = *now_; (void)c;     Value K_24672 = c[0]; Value x_24673 = c[1]; Value y_24674 = c[2]; Value m3_24675 = c[3]; const Value t45124 = c[4]; needObject(t45124); Value i_24676 = get(t45124, NM(140), SITE(28743)); Value n3_24677 = get(t45124, NM(145), SITE(28744)); Value lit7_24678 = get(t45124, NM(224), SITE(28745)); Value z_24679 = get(t45124, NM(138), SITE(28746)); 
Value P15_24680 = ({ const Value t45125[] = {K_24672, x_24673, y_24674, m3_24675, ({ const Value t45126 = K_24672; ({ const Value t45127[] = {({ const Value t45128 = K_24672; ({ const Value t45129[] = {({ const Value t45130 = K_24672; ({ const Value t45131[] = {get(get(K_24672, NM(191), SITE(28747)), NM(79), SITE(28748)), G.BLACK9_2405, Value(0.5)}; invoke(t45130, NM(263), SITE(28749), t45131, uint32_t(3)); }); }), get(get(K_24672, NM(191), SITE(28750)), NM(302), SITE(28751)), ({ const Value t45132 = K_24672; ({ const Value t45133[] = {z_24679}; invoke(t45132, NM(318), SITE(28752), t45133, uint32_t(1)); }); })}; invoke(t45128, NM(263), SITE(28753), t45129, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t45134 = K_24672; ({ const Value t45135[] = {z_24679}; invoke(t45134, NM(318), SITE(28754), t45135, uint32_t(1)); }); })))))}; invoke(t45126, NM(262), SITE(28755), t45127, uint32_t(2)); }); })}; call(G.pen4_2144, undefined, t45125, uint32_t(5)); }); Value mat5_24681 = Value(function(w2782, "mat5", 1, {K_24672, z_24679}, 2)); Value h4_24682 = ({ const Value t45136[] = {get(get(K_24672, NM(149), SITE(28756)), NM(136), SITE(28757)), Value(765.0), i_24676}; call(G.hash_259, undefined, t45136, uint32_t(3)); });
(void)({ Value t45138 = get(K_24672, NM(159), SITE(28759)); ({ const Value t45137 = get(P15_24680, NM(268), SITE(28758)); set(t45138, NM(178), t45137, SITE(28760)); t45137; }); });
(void)({ const double t45139 = 0.7; set(get(K_24672, NM(159), SITE(28761)), NM(182), Value(t45139), SITE(28762)); t45139; });
{ double e_24684 = 0.0;
for (; ({ double t45141 = e_24684; (t45141 < (1.0 + double(i32((num(h4_24682) * 3.0)) | i32(0.0)))); }); (e_24684 = (e_24684 + 1.0))) {
if (less(({ const Value t45142[] = {i_24676, Value(e_24684), n3_24677}; call(G.hash_259, undefined, t45142, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t45143[] = {K_24672, P15_24680, mat5_24681, Value(({ double t45144 = (num(i_24676) * 5.0); (t45144 + e_24684); })), made(SHAPE(463), {Value((e_24684 * 6.4)), lit7_24678})}; call(G.rondavel_6704, undefined, t45143, uint32_t(5)); });
 } else { (void)({ const Value t45145[] = {K_24672, P15_24680, mat5_24681, Value(({ double t45146 = (num(i_24676) * 5.0); (t45146 + e_24684); })), made(SHAPE(464), {Value(((e_24684 * 6.4) - 2.0)), Value(5.6), lit7_24678, Value(false)})}; call(G.tinhouse_6705, undefined, t45145, uint32_t(5)); });
 }
} }
return undefined;
}
// function 76146
Value w2833(const Call& c) { (void)c;   const Value w_25085 = c.fn->held_()[0];  Value __25119 = c[0]; Value e_25120 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_25085, Value(0.8))) * num(e_25120)) / 17.0))), Value(2.72)}), listed({Value(((num(w_25085) * num(e_25120)) / 17.0)), Value(3.28)})});
}
// function 79559
Value w2971(const Call& c) { (void)c;   const Value c2_26284 = c.fn->held_()[0]; const Value PX_26288 = c.fn->held_()[1]; const double z_26293 = num(c.fn->held_()[2]); const double m3_26294 = num(c.fn->held_()[3]); const Value PY_26289 = c.fn->held_()[4]; const Value world_26287 = c.fn->held_()[5];  Value X_26333 = c[0]; Value i_26334 = c[1]; 
return ({ const Value t48696 = c2_26284; const Value t48697 = element(t48696, (truthy(i_26334) ? TX(116) : TX(117))); ({ const Value t48698[] = {({ const Value t48699[] = {X_26333, Value(z_26293)}; call(PX_26288, undefined, t48699, uint32_t(2)); }), Value((f2969(X_26333, PY_26289, world_26287, z_26293, m3_26294) + (0.35 * m3_26294)))}; call(t48697, t48696, t48698, uint32_t(2)); }); });
}
// lanterns 92338
Value f3180(Value K_28185, Value Q5_28186, double z_28187) { Globals& G = *now_; 
const Value t52688 = K_28185; needObject(t52688); Value c2_28188 = get(t52688, NM(159), SITE(33106)); double G_2_28189 = 11.0; double q2_28190 = ({ Value t52689 = add(Value(z_28187), get(K_28185, NM(313), SITE(33107))); (num(t52689) / num(get(K_28185, NM(201), SITE(33108)))); }); double x02_28191 = ({ Value t52693 = get(K_28185, NM(78), SITE(33109)); (num(t52693) - (({ Value t52692 = ({ const Value t52690 = K_28185; ({ const Value t52691[] = {get(K_28185, NM(78), SITE(33110)), Value(z_28187)}; invoke(t52690, NM(322), SITE(33111), t52691, uint32_t(2)); }); }); (num(t52692) - num(get(get(K_28185, NM(112), SITE(33112)), NM(7), SITE(33113)))); }) * q2_28190)); }); Value x12_28192 = ({ Value t52697 = get(K_28185, NM(78), SITE(33114)); add(t52697, Value((({ Value t52696 = get(K_28185, NM(326), SITE(33115)); (num(t52696) - num(({ const Value t52694 = K_28185; ({ const Value t52695[] = {get(K_28185, NM(78), SITE(33116)), Value(z_28187)}; invoke(t52694, NM(322), SITE(33117), t52695, uint32_t(2)); }); }))); }) * q2_28190))); }); double m3_28193 = (1.0 / q2_28190); Value C6_28194 = listed({G.WARM20_2941, G.ROSE_2943, G.AMBER_2945, G.TEAL_2944, G.WARM20_2941});
{ double i_28195 = std::floor((x02_28191 / G_2_28189));
for (; ({ double t52699 = i_28195; (t52699 <= std::ceil((num(x12_28192) / G_2_28189))); }); (i_28195 = (i_28195 + 1.0))) {
{
double a2_28196 = (i_28195 * G_2_28189); double b_28197 = (a2_28196 + G_2_28189);
if ((less(Value(a2_28196), add(({ const Value t52700 = Q5_28186; ({ const Value t52701[] = {Value(z_28187)}; invoke(t52700, NM(125), SITE(33118), t52701, uint32_t(1)); }); }), Value(14.0)), 0) || (b_28197 > (num(({ const Value t52702 = Q5_28186; ({ const Value t52703[] = {Value(z_28187)}; invoke(t52702, NM(126), SITE(33119), t52703, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_28198 = add(({ const Value t52704 = Q5_28186; ({ const Value t52705[] = {Value(a2_28196)}; invoke(t52704, NM(391), SITE(33120), t52705, uint32_t(1)); }); }), Value(0.3)); Value y_28199 = ({ const Value t52706 = K_28185; ({ const Value t52707[] = {add(g_28198, Value(5.2)), Value(z_28187)}; invoke(t52706, NM(323), SITE(33121), t52707, uint32_t(2)); }); }); Value xa_28200 = ({ const Value t52708 = K_28185; ({ const Value t52709[] = {Value(a2_28196), Value(z_28187)}; invoke(t52708, NM(322), SITE(33122), t52709, uint32_t(2)); }); }); Value xb_28201 = ({ const Value t52710 = K_28185; ({ const Value t52711[] = {Value(b_28197), Value(z_28187)}; invoke(t52710, NM(322), SITE(33123), t52711, uint32_t(2)); }); });
(void)({ const Value t52716 = ({ const Value t52712 = K_28185; ({ const Value t52713[] = {({ const Value t52714 = get(K_28185, NM(191), SITE(33124)); ({ const Value t52715[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t52714, NM(296), SITE(33125), t52715, uint32_t(1)); }); }), Value(0.9)}; invoke(t52712, NM(262), SITE(33126), t52713, uint32_t(2)); }); }); set(c2_28188, NM(178), t52716, SITE(33127)); t52716; });
(void)({ const double t52717 = Jmax(1.0, (0.09 * m3_28193)); set(c2_28188, NM(182), Value(t52717), SITE(33128)); t52717; });
(void)({ const Value t52718 = c2_28188; invoke(t52718, NM(179), SITE(33129), nullptr, uint32_t(0)); });
(void)({ const Value t52719 = c2_28188; ({ const Value t52720[] = {xa_28200, ({ const Value t52721 = K_28185; ({ const Value t52722[] = {g_28198, Value(z_28187)}; invoke(t52721, NM(323), SITE(33130), t52722, uint32_t(2)); }); })}; invoke(t52719, NM(186), SITE(33131), t52720, uint32_t(2)); }); });
(void)({ const Value t52723 = c2_28188; ({ const Value t52724[] = {xa_28200, Value((num(y_28199) - (0.1 * m3_28193)))}; invoke(t52723, NM(185), SITE(33132), t52724, uint32_t(2)); }); });
(void)({ const Value t52725 = c2_28188; invoke(t52725, NM(183), SITE(33133), nullptr, uint32_t(0)); });
(void)({ const double t52726 = 0.8; set(c2_28188, NM(182), Value(t52726), SITE(33134)); t52726; });
(void)({ const Value t52727 = c2_28188; invoke(t52727, NM(179), SITE(33135), nullptr, uint32_t(0)); });
(void)({ const Value t52728 = c2_28188; ({ const Value t52729[] = {xa_28200, y_28199}; invoke(t52728, NM(186), SITE(33136), t52729, uint32_t(2)); }); });
(void)({ const Value t52730 = c2_28188; ({ const Value t52731[] = {Value((num(add(xa_28200, xb_28201)) / 2.0)), add(y_28199, Value((2.0 * m3_28193))), xb_28201, y_28199}; invoke(t52730, NM(242), SITE(33137), t52731, uint32_t(4)); }); });
(void)({ const Value t52732 = c2_28188; invoke(t52732, NM(183), SITE(33138), nullptr, uint32_t(0)); });
{ double k_28202 = 1.0;
for (; (k_28202 < 9.0); (k_28202 = (k_28202 + 1.0))) {
{
double u_28203 = (k_28202 / 9.0); Value x_28204 = ({ const Value t52734[] = {xa_28200, xb_28201, Value(u_28203)}; call(G.mix3_256, undefined, t52734, uint32_t(3)); }); Value Y_28205 = add(add(y_28199, Value(((((((4.0 * m3_28193) * u_28203) * (1.0 - u_28203)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_28193))); Value l_28206 = element(C6_28194, ((Jmod(({ double t52736 = k_28202; (t52736 + (i_28195 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t52735 = k_28202; (t52735 + (i_28195 * 3.0)); })), 5.0)));
(void)({ const Value t52743 = ({ const Value t52737 = K_28185; ({ const Value t52738[] = {({ const Value t52739 = K_28185; ({ const Value t52740[] = {({ const Value t52741 = get(K_28185, NM(191), SITE(33139)); ({ const Value t52742[] = {l_28206}; invoke(t52741, NM(296), SITE(33140), t52742, uint32_t(1)); }); }), l_28206, get(get(K_28185, NM(191), SITE(33141)), NM(223), SITE(33142))}; invoke(t52739, NM(263), SITE(33143), t52740, uint32_t(3)); }); })}; invoke(t52737, NM(262), SITE(33144), t52738, uint32_t(1)); }); }); set(c2_28188, NM(27), t52743, SITE(33145)); t52743; });
(void)({ const Value t52744 = c2_28188; invoke(t52744, NM(179), SITE(33146), nullptr, uint32_t(0)); });
(void)({ const Value t52745 = c2_28188; ({ const Value t52746[] = {x_28204, Y_28205, Value(Jmax(1.0, (0.13 * m3_28193))), Value(0.0), Value(G.TAU47_2959)}; invoke(t52745, NM(195), SITE(33147), t52746, uint32_t(5)); }); });
(void)({ const Value t52747 = c2_28188; invoke(t52747, NM(181), SITE(33148), nullptr, uint32_t(0)); });
if (truthy(({ const bool t52748 = less(get(get(K_28185, NM(191), SITE(33149)), NM(223), SITE(33150)), Value(0.1), 1); !t52748 ? Value(t52748) : Value(Jmod(k_28202, 2.0)); }))) {
(void)({ const Value t52749[] = {K_28185, x_28204, Y_28205, Value((1.1 * m3_28193)), l_28206, Value((0.5 * num(get(get(K_28185, NM(191), SITE(33151)), NM(223), SITE(33152)))))}; call(G.glow3_2493, undefined, t52749, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 92534
Value w3199(const Call& c) { (void)c;   const Value c2_28326 = c.fn->held_()[0];   
return ({ const Value t53009 = c2_28326; invoke(t53009, NM(181), SITE(33332), nullptr, uint32_t(0)); });
}
// r 92761
Value f3220(Value n3_28529, Value Q5_28508, double key7_28513, Box* i_28520) { Globals& G = *now_; 
return ({ const Value t53433[] = {add(get(Q5_28508, NM(136), SITE(33636)), Value(key7_28513)), add(Value(7320.0), n3_28529), i_28520->v}; call(G.hash_259, undefined, t53433, uint32_t(3)); });
}
Value w3220(const Call& c) { (void)c; const Value Q5_28508 = c.fn->held_()[0]; const double key7_28513 = num(c.fn->held_()[1]); Box* i_28520 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3220(c[0], Q5_28508, key7_28513, i_28520)); }
// warmUp 93786
Value f3333() { Globals& G = *now_; 
(void)({ G.queue2_3036; undefined; });
(void)(G.queue2_3036 = Value(array()));
return undefined;
}
// G17 93793
Value f3335(double X_29199, Value world_29187) { 
return ({ const Value t55239 = world_29187; ({ const Value t55240[] = {Value(X_29199)}; invoke(t55239, NM(42), SITE(34649), t55240, uint32_t(1)); }); });
}
// css 94078
Value w3372(const Call& c) { (void)c;      
return TX(2);
}
// mast2 96140
Value f3463(Value K_30139, Value B13_30140, Value P15_30141, Value x_30142) { 
Value m3_30143 = get(B13_30140, NM(264), SITE(35893)); Value t_30144 = get(K_30139, NM(153), SITE(35894));
(void)({ const Value t57221 = B13_30140; ({ const Value t57222[] = {listed({listed({listed({x_30142, Value(4.3)}), listed({x_30142, Value(7.2)})}), listed({listed({Value((num(x_30142) - 0.5)), Value(5.9)}), listed({add(x_30142, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_30142) - 0.34)), Value(6.5)}), listed({add(x_30142, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_30143)))), Value(1.0), ({ const Value t57223[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_30141, undefined, t57223, uint32_t(1)); })}; invoke(t57221, NM(275), SITE(35895), t57222, uint32_t(4)); }); });
(void)({ const Value t57224 = B13_30140; ({ const Value t57225[] = {listed({listed({add(x_30142, Value(0.1)), Value(4.84)}), listed({add(x_30142, Value(0.52)), Value(5.3)}), listed({add(x_30142, Value(0.46)), Value(4.72)})}), ({ const Value t57226[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_30141, undefined, t57226, uint32_t(1)); })}; invoke(t57224, NM(306), SITE(35896), t57225, uint32_t(2)); }); });
(void)({ const Value t57227 = B13_30140; ({ const Value t57228[] = {listed({listed({listed({add(x_30142, Value(0.3)), Value(5.02)}), listed({add(x_30142, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t57227, NM(275), SITE(35897), t57228, uint32_t(3)); }); });
(void)({ const Value t57229 = B13_30140; ({ const Value t57230[] = {Value((num(x_30142) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t57231[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_30141, undefined, t57231, uint32_t(1)); })}; invoke(t57229, NM(244), SITE(35898), t57230, uint32_t(5)); }); });
double on13_30145 = (0.5 + (0.5 * std::sin((num(t_30144) * 2.2))));
(void)({ Value t57235 = get(K_30139, NM(159), SITE(35900)); ({ const Value t57234 = ({ const Value t57232 = K_30139; ({ const Value t57233[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_30145) * on13_30145)))}; invoke(t57232, NM(262), SITE(35899), t57233, uint32_t(2)); }); }); set(t57235, NM(27), t57234, SITE(35901)); t57234; }); });
(void)({ const Value t57236 = get(K_30139, NM(159), SITE(35902)); ({ const Value t57237[] = {Value((({ Value t57240 = ({ const Value t57238 = B13_30140; ({ const Value t57239[] = {x_30142}; invoke(t57238, NM(113), SITE(35903), t57239, uint32_t(1)); }); }); (num(t57240) - (0.05 * num(m3_30143))); }) - 0.6)), ({ const Value t57241 = B13_30140; ({ const Value t57242[] = {Value(7.32), x_30142}; invoke(t57241, NM(270), SITE(35904), t57242, uint32_t(2)); }); }), Value(((0.1 * num(m3_30143)) + 1.2)), Value(((0.1 * num(m3_30143)) + 1.2))}; invoke(t57236, NM(46), SITE(35905), t57237, uint32_t(4)); }); });
return undefined;
}
Value w3463(const Call& c) { (void)c;  return Value(f3463(c[0], c[1], c[2], c[3])); }
// wetlight 99484
Value f3673(Value K_31731) { Globals& G = *now_; 
Value l_31732 = get(K_31731, NM(1679), SITE(37882)); const Value t60833 = K_31731; needObject(t60833); Value c2_31733 = get(t60833, NM(159), SITE(37883)); Value L3_31734 = get(t60833, NM(191), SITE(37884)); Value PX_31735 = get(t60833, NM(322), SITE(37885)); Value PY_31736 = get(t60833, NM(323), SITE(37886)); Value world_31737 = get(t60833, NM(149), SITE(37887)); Value f3_31738 = get(t60833, NM(201), SITE(37888)); Value dz_31739 = get(t60833, NM(313), SITE(37889));
if ((!truthy(l_31732) || less(({ const Value t60834[] = {K_31731}; call(G.eve3_3224, undefined, t60834, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_31740 = ({ const Value t60835[] = {Value((num(get(get(K_31731, NM(150), SITE(37890)), NM(519), SITE(37891))) * 1.3))}; call(G.clamp4_255, undefined, t60835, uint32_t(1)); }); Value sm_31741 = ({ const Value t60836[] = {get(K_31731, NM(397), SITE(37892)), Value(0.0), Value(3.0)}; call(G.clamp4_255, undefined, t60836, uint32_t(3)); });
(void)({ const Value t60837 = c2_31733; invoke(t60837, NM(35), SITE(37893), nullptr, uint32_t(0)); });
(void)({ const Value t60838 = TX(386); set(c2_31733, NM(237), t60838, SITE(37894)); t60838; });
Value seen2_31743 = ({ const Value t60841 = ({ const Value t60839 = l_31732; ({ const Value t60840[] = {Value(function(w3675, "", 1, {PX_31735, K_31731}, 2))}; invoke(t60839, NM(53), SITE(37895), t60840, uint32_t(1)); }); }); ({ const Value t60842[] = {Value(0.0), Value(26.0)}; invoke(t60841, NM(231), SITE(37896), t60842, uint32_t(2)); }); });
for (Walk t60843(seen2_31743); t60843.next();) { const Value t60844 = listOf(t60843.now()); Value X_31747 = element(t60844, 0.0); Value q2_31748 = element(t60844, 1.0); Value k_31749 = element(t60844, 2.0);
{
double z_31750 = 40.5; double m3_31751 = (num(f3_31738) / num(add(Value(z_31750), dz_31739))); Value x_31752 = ({ const Value t60845[] = {X_31747, Value(z_31750)}; call(PX_31735, undefined, t60845, uint32_t(2)); }); Value y_31753 = ({ const Value t60846[] = {f3674(X_31747, world_31737), Value(z_31750)}; call(PY_31736, undefined, t60846, uint32_t(2)); }); double R4_31754 = (5.4 * m3_31751);
(void)({ const Value t60847 = c2_31733; invoke(t60847, NM(35), SITE(37897), nullptr, uint32_t(0)); });
(void)({ const Value t60848 = c2_31733; ({ const Value t60849[] = {x_31752, y_31753}; invoke(t60848, NM(200), SITE(37898), t60849, uint32_t(2)); }); });
(void)({ const Value t60850 = c2_31733; ({ const Value t60851[] = {Value((1.0 + (0.5 * num(sm_31741)))), Value(0.2)}; invoke(t60850, NM(175), SITE(37899), t60851, uint32_t(2)); }); });
(void)({ const Value t60852[] = {K_31731, Value(0.0), Value(0.0), Value(R4_31754), q2_31748, Value(({ double t60854 = (0.3 * num(k_31749)); (t60854 * num(({ const Value t60853[] = {K_31731}; call(G.eve3_3224, undefined, t60853, uint32_t(1)); }))); }))}; call(G.glow3_2493, undefined, t60852, uint32_t(6)); });
(void)({ const Value t60855 = c2_31733; invoke(t60855, NM(40), SITE(37900), nullptr, uint32_t(0)); });
if (less(wet7_31740, Value(0.08), 1)) {
{
Value y02_31755 = ({ const Value t60856[] = {f3674(X_31747, world_31737), Value(45.0)}; call(PY_31736, undefined, t60856, uint32_t(2)); }); Value y12_31756 = ({ const Value t60857[] = {f3674(X_31747, world_31737), Value(27.6)}; call(PY_31736, undefined, t60857, uint32_t(2)); }); double w_31757 = ({ double t60858 = ((1.5 * m3_31751) * (1.0 + (0.4 * num(sm_31741)))); (t60858 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_31731, NM(153), SITE(37901))) * 1.3)), X_31747)))))); }); Value xx_31758 = ({ const Value t60859[] = {X_31747, Value(34.0)}; call(PX_31735, undefined, t60859, uint32_t(2)); }); Value g_31759 = ({ const Value t60860 = c2_31733; ({ const Value t60861[] = {Value(0.0), y02_31755, Value(0.0), y12_31756}; invoke(t60860, NM(294), SITE(37902), t60861, uint32_t(4)); }); }); double a2_31760 = ({ double t60863 = ((0.5 * num(k_31749)) * num(wet7_31740)); (t60863 * num(({ const Value t60862[] = {K_31731}; call(G.eve3_3224, undefined, t60862, uint32_t(1)); }))); });
(void)({ const Value t60864 = g_31759; ({ const Value t60865[] = {Value(0.0), ({ const Value t60866 = K_31731; ({ const Value t60867[] = {q2_31748, Value(a2_31760)}; invoke(t60866, NM(262), SITE(37903), t60867, uint32_t(2)); }); })}; invoke(t60864, NM(45), SITE(37904), t60865, uint32_t(2)); }); });
(void)({ const Value t60868 = g_31759; ({ const Value t60869[] = {Value(0.5), ({ const Value t60870 = K_31731; ({ const Value t60871[] = {q2_31748, Value((a2_31760 * 0.55))}; invoke(t60870, NM(262), SITE(37905), t60871, uint32_t(2)); }); })}; invoke(t60868, NM(45), SITE(37906), t60869, uint32_t(2)); }); });
(void)({ const Value t60872 = g_31759; ({ const Value t60873[] = {Value(1.0), ({ const Value t60874 = K_31731; ({ const Value t60875[] = {q2_31748, Value(0.0)}; invoke(t60874, NM(262), SITE(37907), t60875, uint32_t(2)); }); })}; invoke(t60872, NM(45), SITE(37908), t60873, uint32_t(2)); }); });
(void)({ const Value t60876 = g_31759; set(c2_31733, NM(27), t60876, SITE(37909)); t60876; });
(void)({ const Value t60877 = c2_31733; invoke(t60877, NM(179), SITE(37910), nullptr, uint32_t(0)); });
(void)({ const Value t60878 = c2_31733; ({ const Value t60879[] = {Value((num(xx_31758) - (w_31757 * 0.5))), y02_31755}; invoke(t60878, NM(186), SITE(37911), t60879, uint32_t(2)); }); });
double n3_31761 = 7.0;
{ double e_31762 = 1.0;
for (; (e_31762 <= n3_31761); (e_31762 = (e_31762 + 1.0))) {
(void)({ const Value t60881 = c2_31733; ({ const Value t60882[] = {add(xx_31758, Value((w_31757 * (0.5 + (0.22 * std::sin(num(({ Value t60883 = add(Value((e_31762 * 2.3)), X_31747); add(t60883, Value((num(get(K_31731, NM(153), SITE(37912))) * 0.9))); })))))))), ({ const Value t60884[] = {y02_31755, y12_31756, Value((e_31762 / n3_31761))}; call(G.mix3_256, undefined, t60884, uint32_t(3)); })}; invoke(t60881, NM(185), SITE(37913), t60882, uint32_t(2)); }); });
} }
{ double e_31763 = n3_31761;
for (; (e_31763 >= 0.0); (e_31763 = (e_31763 - 1.0))) {
(void)({ const Value t60886 = c2_31733; ({ const Value t60887[] = {Value((num(xx_31758) - (w_31757 * (0.5 + (0.22 * std::sin(({ double t60889 = ({ double t60888 = (e_31763 * 1.9); (t60888 + (num(X_31747) * 2.0)); }); (t60889 + (num(get(K_31731, NM(153), SITE(37914))) * 0.8)); }))))))), ({ const Value t60890[] = {y02_31755, y12_31756, Value((e_31763 / n3_31761))}; call(G.mix3_256, undefined, t60890, uint32_t(3)); })}; invoke(t60886, NM(185), SITE(37915), t60887, uint32_t(2)); }); });
} }
(void)({ const Value t60891 = c2_31733; invoke(t60891, NM(184), SITE(37916), nullptr, uint32_t(0)); });
(void)({ const Value t60892 = c2_31733; invoke(t60892, NM(181), SITE(37917), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t60893 = c2_31733; invoke(t60893, NM(40), SITE(37918), nullptr, uint32_t(0)); });
return undefined;
}
// cardealer 100265
Value f3737(Value K_32189, Value i_32190, Value T5_32191) { Globals& G = *now_; 
Value P15_32192 = ({ const Value t62162[] = {K_32189, T5_32191}; call(G.at7_3331, undefined, t62162, uint32_t(2)); }); const Value t62163 = K_32189; needObject(t62163); Value L3_32193 = get(t62163, NM(191), SITE(38469)); Value f3_32194 = ({ const Value t62164[] = {K_32189}; call(G.near6_2489, undefined, t62164, uint32_t(1)); }); Value s2_32195 = get(i_32190, NM(136), SITE(38470)); Value q2_32196 = ({ Value t62166 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t62166, ({ const Value t62165[] = {s2_32195, Value(3.0)}; call(G.mod2_3278, undefined, t62165, uint32_t(2)); })); });
(void)({ const Value t62167 = P15_32192; ({ const Value t62168[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t62169[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_32194, undefined, t62169, uint32_t(1)); })}; invoke(t62167, NM(112), SITE(38471), t62168, uint32_t(5)); }); });
(void)({ const Value t62170 = P15_32192; ({ const Value t62171[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t62172 = K_32189; ({ const Value t62173[] = {({ const Value t62174 = K_32189; ({ const Value t62175[] = {({ const Value t62176 = K_32189; ({ const Value t62177[] = {({ const Value t62178 = L3_32193; ({ const Value t62179[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t62178, NM(296), SITE(38472), t62179, uint32_t(1)); }); }), get(L3_32193, NM(302), SITE(38473)), Value(0.3)}; invoke(t62176, NM(263), SITE(38474), t62177, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t62180[] = {K_32189}; call(G.eve3_3224, undefined, t62180, uint32_t(1)); })))))}; invoke(t62174, NM(263), SITE(38475), t62175, uint32_t(3)); }); })}; invoke(t62172, NM(262), SITE(38476), t62173, uint32_t(1)); }); })}; invoke(t62170, NM(112), SITE(38477), t62171, uint32_t(5)); }); });
(void)({ const Value t62181 = P15_32192; ({ const Value t62182[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t62183[] = {K_32189, q2_32196, Value(0.8)}; call(G.lit6_3226, undefined, t62183, uint32_t(3)); })}; invoke(t62181, NM(112), SITE(38478), t62182, uint32_t(5)); }); });
(void)({ const Value t62184 = P15_32192; ({ const Value t62185[] = {TX(2428), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t62186 = K_32189; ({ const Value t62187[] = {G.WHITE24_3204, Value(0.97)}; invoke(t62186, NM(262), SITE(38479), t62187, uint32_t(2)); }); })}; invoke(t62184, NM(39), SITE(38480), t62185, uint32_t(5)); }); });
Value l_32197 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t62188(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t62188.next();) { Value a2_32198 = t62188.now();
(void)({ const Value t62189 = P15_32192; ({ const Value t62190[] = {listed({listed({listed({a2_32198, Value(0.0)}), listed({a2_32198, Value(7.0)})})}), ({ const Value t62191[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_32194, undefined, t62191, uint32_t(1)); }), Value(1.4)}; invoke(t62189, NM(275), SITE(38481), t62190, uint32_t(3)); }); });
}
{ double e_32199 = 0.0;
for (; (e_32199 < 22.0); (e_32199 = (e_32199 + 1.0))) {
{
double u_32200 = (e_32199 / 21.0); Value x_32201 = ({ const Value t62193[] = {element(element(l_32197, 0.0), 0.0), element(element(l_32197, 1.0), 0.0), Value(u_32200)}; call(G.mix3_256, undefined, t62193, uint32_t(3)); }); double y_32202 = (6.9 - (0.8 * std::fabs(std::sin(((u_32200 * M_PI) * 2.0))))); double d_32203 = (0.14 * std::sin(({ double t62194 = (num(get(K_32189, NM(153), SITE(38482))) * 3.0); (t62194 + e_32199); })));
(void)({ const Value t62195 = P15_32192; ({ const Value t62196[] = {listed({listed({Value((num(x_32201) - 0.3)), Value(y_32202)}), listed({add(x_32201, Value(0.3)), Value(y_32202)}), listed({add(x_32201, Value(d_32203)), Value((y_32202 - 0.7))})}), ({ const Value t62197[] = {({ Value t62198 = G.BAND_3211; element(t62198, Jmod(e_32199, 6.0)); })}; call(f3_32194, undefined, t62197, uint32_t(1)); }), Value(false)}; invoke(t62195, NM(274), SITE(38483), t62196, uint32_t(3)); }); });
}
} }
(void)({ const Value t62199[] = {K_32189, i_32190, Value((-13.0)), Value(14.0), Value((num(get(i_32190, NM(138), SITE(38484))) - 0.6)), Value((num(get(i_32190, NM(138), SITE(38485))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3332, undefined, t62199, uint32_t(7)); });
{ double e_32204 = 0.0;
for (; (e_32204 < 4.0); (e_32204 = (e_32204 + 1.0))) {
{
(void)({ const Value t62201[] = {K_32189, Value(({ double t62202 = (num(get(i_32190, NM(78), SITE(38486))) - 9.0); (t62202 + (e_32204 * 6.4)); })), Value((num(get(i_32190, NM(138), SITE(38487))) - 3.6)), ({ Value t62204 = listed({TX(2335), TX(2336), TX(2338), TX(2339), TX(2429)}); element(t62204, ({ const Value t62203[] = {add(s2_32195, Value(e_32204)), Value(5.0)}; call(G.mod2_3278, undefined, t62203, uint32_t(2)); })); }), Value(1.0), add(s2_32195, Value((e_32204 * 3.0)))}; call(G.park3_3334, undefined, t62201, uint32_t(6)); });
}
} }
{ double e_32205 = 0.0;
for (; (e_32205 < 3.0); (e_32205 = (e_32205 + 1.0))) {
(void)({ double t62207 = (8.0 + (e_32205 * 1.4)); f3738(K_32189, P15_32192, t62207, 3.0, q2_32196, ({ Value t62206 = listed({TX(2430), TX(2431), TX(2432)}); element(t62206, e_32205); }), undefined); });
} }
return undefined;
}
Value w3737(const Call& c) { (void)c;  return Value(f3737(c[0], c[1], c[2])); }
// ledwall 100501
Value f3750(Value K_32362, Value i_32363, Value T5_32364) { Globals& G = *now_; 
Value P15_32365 = ({ const Value t62747[] = {K_32362, T5_32364}; call(G.at7_3331, undefined, t62747, uint32_t(2)); }); Value f3_32366 = ({ const Value t62748[] = {K_32362}; call(G.near6_2489, undefined, t62748, uint32_t(1)); }); Value s2_32367 = get(i_32363, NM(136), SITE(38777));
(void)({ const Value t62749 = P15_32365; ({ const Value t62750[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t62751[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_32366, undefined, t62751, uint32_t(1)); })}; invoke(t62749, NM(112), SITE(38778), t62750, uint32_t(5)); }); });
(void)({ const Value t62752[] = {K_32362, P15_32365, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_32367, made(SHAPE(558), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3231, undefined, t62752, uint32_t(10)); });
(void)({ const Value t62753[] = {K_32362, P15_32365, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_32367}; call(G.face2_3340, undefined, t62753, uint32_t(8)); });
(void)({ const Value t62754[] = {K_32362, P15_32365, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t62755[] = {get(G.WORD_3221, NM(1676), SITE(38779)), ({ const Value t62756 = T5_32364; ({ const Value t62757[] = {Value(1.0)}; invoke(t62756, NM(157), SITE(38780), t62757, uint32_t(1)); }); })}; call(G.pickOf3_3279, undefined, t62755, uint32_t(2)); }), ({ Value t62759 = G.BAND_3211; element(t62759, ({ const Value t62758[] = {s2_32367, Value(8.0)}; call(G.mod2_3278, undefined, t62758, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3230, undefined, t62754, uint32_t(9)); });
return undefined;
}
Value w3750(const Call& c) { (void)c;  return Value(f3750(c[0], c[1], c[2])); }
// centre 101507
Value w3768(const Call& c) { Globals& G = *now_; (void)c;     Value K_32451 = c[0]; const Value t62987 = c[1]; needObject(t62987); Value P15_32452 = get(t62987, NM(677), SITE(38889)); Value M7_32453 = get(t62987, NM(1334), SITE(38890)); Value X02_32454 = get(t62987, NM(147), SITE(38891)); Value dX_32455 = get(t62987, NM(1331), SITE(38892)); 
const Value t62988 = K_32451; needObject(t62988); Value c2_32456 = get(t62988, NM(159), SITE(38893)); Value L3_32457 = get(t62988, NM(191), SITE(38894)); Value css12_32458 = get(t62988, NM(262), SITE(38895)); Value mixc17_32459 = get(t62988, NM(263), SITE(38896)); Value PX_32460 = get(t62988, NM(322), SITE(38897)); Value PY_32461 = get(t62988, NM(323), SITE(38898)); double z_32462 = ({ double t62992 = ({ double t62989 = G.OURS_264; (t62989 + (G.LANE_263 / 2.0)); }); (t62992 + (num(get(({ const Value t62990 = get(K_32451, NM(149), SITE(38899)); ({ const Value t62991[] = {get(K_32451, NM(78), SITE(38900))}; invoke(t62990, NM(146), SITE(38901), t62991, uint32_t(1)); }); }), NM(1341), SITE(38902))) / 2.0)); }); Value col_32463 = ({ const Value t62993[] = {({ const Value t62994[] = {({ const Value t62995 = L3_32457; ({ const Value t62996[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t62995, NM(296), SITE(38903), t62996, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t62997[] = {K_32451}; call(G.eve3_3224, undefined, t62997, uint32_t(1)); }))))}; call(mixc17_32459, undefined, t62994, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t62998[] = {Value(((num(get(K_32451, NM(357), SITE(38904))) - 0.3) * 2.0))}; call(G.clamp4_255, undefined, t62998, uint32_t(1)); })))))}; call(css12_32458, undefined, t62993, uint32_t(2)); });
Value on13_32464 = Value(false); bool any2_32465 = false;
(void)({ const Value t62999 = c2_32456; invoke(t62999, NM(179), SITE(38905), nullptr, uint32_t(0)); });
{ double i_32466 = 0.0;
for (; less(Value(i_32466), M7_32453, 2); (i_32466 = (i_32466 + 1.0))) {
{
Value X_32467 = add(X02_32454, Value((i_32466 * num(dX_32455)))); Value q2_32468 = ({ const Value t63008 = ({ const Value t63005 = ({ const Value t63001[] = {K_32451, X_32467}; call(G.solid2_3361, undefined, t63001, uint32_t(2)); }); !truthy(t63005) ? t63005 : ({ const Value t63002[] = {({ const Value t63003 = get(K_32451, NM(149), SITE(38906)); ({ const Value t63004[] = {X_32467}; invoke(t63003, NM(146), SITE(38907), t63004, uint32_t(1)); }); })}; call(G.plain6_3359, undefined, t63002, uint32_t(1)); }); }); !truthy(t63008) ? t63008 : ({ const Value t63006 = K_32451; ({ const Value t63007[] = {X_32467, Value(10.0)}; invoke(t63006, NM(331), SITE(38908), t63007, uint32_t(2)); }); }); });
if (truthy(q2_32468)) {
{
Value x_32469 = ({ const Value t63009[] = {X_32467, Value(z_32462)}; call(PX_32460, undefined, t63009, uint32_t(2)); }); Value y_32470 = ({ const Value t63010[] = {element(P15_32452, i_32466), Value(z_32462)}; call(PY_32461, undefined, t63010, uint32_t(2)); });
if (truthy(on13_32464)) { (void)({ const Value t63011 = c2_32456; ({ const Value t63012[] = {x_32469, y_32470}; invoke(t63011, NM(185), SITE(38909), t63012, uint32_t(2)); }); });
 } else { (void)({ const Value t63013 = c2_32456; ({ const Value t63014[] = {x_32469, y_32470}; invoke(t63013, NM(186), SITE(38910), t63014, uint32_t(2)); }); });
 }
(void)(any2_32465 = true);
}
}
(void)(on13_32464 = q2_32468);
}
} }
if (!any2_32465) {
return undefined;
}
(void)({ const Value t63019 = ({ const Value t63015[] = {(truthy(get(K_32451, NM(391), SITE(38913))) ? ({ const Value t63016[] = {({ const Value t63017 = L3_32457; ({ const Value t63018[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t63017, NM(296), SITE(38911), t63018, uint32_t(1)); }); }), get(L3_32457, NM(79), SITE(38912)), Value(0.1)}; call(mixc17_32459, undefined, t63016, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_32458, undefined, t63015, uint32_t(1)); }); set(c2_32456, NM(178), t63019, SITE(38914)); t63019; });
(void)({ const double t63020 = 2.4; set(c2_32456, NM(182), Value(t63020), SITE(38915)); t63020; });
(void)({ const Value t63021 = c2_32456; invoke(t63021, NM(183), SITE(38916), nullptr, uint32_t(0)); });
(void)({ const Value t63022 = col_32463; set(c2_32456, NM(178), t63022, SITE(38917)); t63022; });
(void)({ const double t63023 = 2.0; set(c2_32456, NM(182), Value(t63023), SITE(38918)); t63023; });
(void)({ const Value t63024 = c2_32456; invoke(t63024, NM(183), SITE(38919), nullptr, uint32_t(0)); });
return undefined;
}
// rock2 104650
Value f3812(Value sc_32824, Value L3_32825, Value out10_32826, double X_32827, double z_32828, Value side7_32829, double h4_32830, double wide4_32831, Value seed2_32832, bool sea_32833, Value put7_32834) { Globals& G = *now_; 
Value q2_32835 = ({ const Value t63717 = sc_32824; ({ const Value t63718[] = {Value(X_32827), out10_32826}; invoke(t63717, NM(193), SITE(39267), t63718, uint32_t(2)); }); }); double d0_32836 = ((z_32828 - 30.0) - num((less(side7_32829, Value(0.0), 0) ? get(q2_32835, NM(1698), SITE(39268)) : Value((-num(get(q2_32835, NM(1699), SITE(39269)))))))); Value y02_32837 = (sea_32833 ? Value(0.0) : ({ const Value t63719 = sc_32824; ({ const Value t63720[] = {q2_32835, side7_32829, add((less(side7_32829, Value(0.0), 0) ? get(q2_32835, NM(1698), SITE(39270)) : get(q2_32835, NM(1699), SITE(39271))), Value(d0_32836)), Value(X_32827)}; invoke(t63719, NM(1204), SITE(39272), t63720, uint32_t(4)); }); })); double M7_32839 = 9.0; double lean5_32840 = ((num(f3813(Value(2.0), undefined, seed2_32832)) - 0.5) * 0.3); Value R4_32841 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_32842 = ({ const Value t63721 = R4_32841; ({ const Value t63722[] = {Value(function(w3814, "", 2, {Value(M7_32839), Value(wide4_32831), Value(h4_32830), put7_32834, q2_32835, side7_32829, Value(d0_32836), y02_32837, Value(lean5_32840), seed2_32832}, 2))}; invoke(t63721, NM(16), SITE(39273), t63722, uint32_t(1)); }); });
Value green4_32843 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_32844 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_32845 = (sea_32833 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_32856 = box(Value(0.0));
for (bool t63723 = false;; t63723 = true) { if (t63723) { e_32856 = box(e_32856->v); (e_32856->v = Value((num(e_32856->v) + 1.0)));
 } if (!({ Value t63724 = e_32856->v; less(t63724, Value((num(lengthOf(R4_32841, SITE(39274))) - 1.0)), 0); })) break;
{ Box* i_32857 = box(Value(0.0));
for (bool t63725 = false;; t63725 = true) { if (t63725) { i_32857 = box(i_32857->v); (i_32857->v = Value((num(i_32857->v) + 1.0)));
 } if (!less(i_32857->v, Value(M7_32839), 0)) break;
{
double k_32858 = Jmod(num(add(i_32857->v, Value(1.0))), M7_32839); double t_32859 = ((num(add(i_32857->v, Value(0.5))) / M7_32839) * 6.2832); Value wall5_32860 = ((equal(e_32856->v, Value(1.0)) || equal(e_32856->v, Value(2.0))) ? ({ const Value t63726[] = {Value(({ double t63730 = ({ double t63729 = ({ double t63727 = (0.54 + (0.34 * std::sin((t_32859 + (6.28 * num(f3813(Value(20.0), undefined, seed2_32832))))))); (t63727 + (0.26 * std::sin(((2.0 * t_32859) + (6.28 * num(f3813(Value(21.0), undefined, seed2_32832))))))); }); (t63729 + (0.16 * (num(({ Value t63728 = add(Value(22.0), e_32856->v); f3813(t63728, i_32857->v, seed2_32832); })) - 0.5))); }); (t63730 - ((num(e_32856->v) - 1.0) * 0.17)); }))}; call(G.clamp4_255, undefined, t63726, uint32_t(1)); }) : Value((equal(e_32856->v, Value(3.0)) ? (0.1 * num(f3813(Value(26.0), i_32857->v, seed2_32832))) : 0.0))); bool bare6_32861 = less(wall5_32860, Value(0.5), 1); double sun_32862 = (0.84 + (0.22 * std::cos((((num(add(i_32857->v, Value(0.5))) / M7_32839) * 6.2832) + 1.9)))); Value c2_32863 = ({ const Value t63733 = (equal(e_32856->v, Value(0.0)) ? low9_32845 : ({ const Value t63731[] = {green4_32843, pale2_32844, ({ const Value t63732[] = {wall5_32860, Value(0.24), Value(0.62)}; call(G.ease_258, undefined, t63732, uint32_t(3)); })}; call(G.mixc5_3468, undefined, t63731, uint32_t(3)); })); ({ const Value t63734[] = {Value(function(w3816, "", 1, {Value(sun_32862), Value(reinterpret_cast<uint64_t>(e_32856), 0), Value(reinterpret_cast<uint64_t>(i_32857), 0), seed2_32832}, 2))}; invoke(t63733, NM(16), SITE(39275), t63734, uint32_t(1)); }); });
(void)({ const Value t63735 = L3_32825; ({ const Value t63736[] = {({ Value t63737 = element(P15_32842, e_32856->v); element(t63737, i_32857->v); }), element(element(P15_32842, e_32856->v), k_32858), element(element(P15_32842, add(e_32856->v, Value(1.0))), k_32858), ({ Value t63738 = element(P15_32842, add(e_32856->v, Value(1.0))); element(t63738, i_32857->v); }), c2_32863, Value((bare6_32861 ? 16.0 : 4.0)), ({ Value t63739 = i_32857->v; f3817(num(t63739), (h4_32830 * num(element(element(R4_32841, e_32856->v), 0.0))), wide4_32831, seed2_32832); }), ({ Value t63740 = add(i_32857->v, Value(1.0)); f3817(num(t63740), (h4_32830 * num(element(element(R4_32841, e_32856->v), 0.0))), wide4_32831, seed2_32832); }), ({ Value t63741 = add(i_32857->v, Value(1.0)); f3817(num(t63741), (h4_32830 * num(element(element(R4_32841, add(e_32856->v, Value(1.0))), 0.0))), wide4_32831, seed2_32832); }), ({ Value t63742 = i_32857->v; f3817(num(t63742), (h4_32830 * num(element(element(R4_32841, add(e_32856->v, Value(1.0))), 0.0))), wide4_32831, seed2_32832); })}; invoke(t63735, NM(1660), SITE(39276), t63736, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// land 105477
Value f3937(Value sc_33873, Value L3_33874, Value l_33875, Value K_33876, Value side7_33877, Value o_33878, double j_33879) { 
Value W9_33880 = get(o_33878, NM(813), SITE(40347)); double wood4_33881 = ({ Value t65379 = get(element(K_33876, 0.0), NM(1102), SITE(40348)); Value t65380 = get(element(K_33876, 1.0), NM(1102), SITE(40349)); Value t65381 = get(element(K_33876, 2.0), NM(1102), SITE(40350)); Jmax(Jmax(Jmax(num(t65379), num(t65380)), num(t65381)), num(get(element(K_33876, 3.0), NM(1102), SITE(40351)))); }); Value R4_33882 = get(get(element(K_33876, 0.0), NM(566), SITE(40352)), NM(120), SITE(40353));
if (truthy(get(o_33878, NM(698), SITE(40354)))) {
{
(void)f3930(L3_33874, l_33875, 0.0, Value(function(w3938, "", 0, {o_33878}, 2)), W9_33880, undefined, undefined);
return undefined;
}
}
if (((((j_33879 == 0.0) && !truthy(get(o_33878, NM(510), SITE(40355)))) && !truthy(({ Value t65384 = ({ Value t65383 = ({ Value t65382 = get(element(K_33876, 0.0), NM(1643), SITE(40356)); add(t65382, get(element(K_33876, 1.0), NM(1643), SITE(40357))); }); add(t65383, get(element(K_33876, 2.0), NM(1643), SITE(40358))); }); add(t65384, get(element(K_33876, 3.0), NM(1643), SITE(40359))); }))) || ((((((j_33879 == 1.0) && !truthy(get(o_33878, NM(510), SITE(40360)))) && !truthy(get(element(K_33876, 0.0), NM(1643), SITE(40361)))) && !truthy(get(element(K_33876, 1.0), NM(1643), SITE(40362)))) && !truthy(get(element(K_33876, 2.0), NM(1643), SITE(40363)))) && !truthy(get(element(K_33876, 3.0), NM(1643), SITE(40364)))))) {
{
(void)({ Value t65385 = Value(function(w3939, "", 1, {sc_33873}, 2)); Value t65386 = Value(function(w3940, "", 1, {sc_33873}, 2)); f3930(L3_33874, l_33875, 0.0, t65385, W9_33880, t65386, Value(function(w3941, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_33883 = ({ Value t65389 = ({ Value t65388 = ({ Value t65387 = get(element(K_33876, 0.0), NM(1643), SITE(40365)); add(t65387, get(element(K_33876, 1.0), NM(1643), SITE(40366))); }); add(t65388, get(element(K_33876, 2.0), NM(1643), SITE(40367))); }); add(t65389, get(element(K_33876, 3.0), NM(1643), SITE(40368))); });
if (truthy(P15_33883)) {
{
Value c2_33892 = get(o_33878, NM(1451), SITE(40369)); Value W10_33893 = get(o_33878, NM(681), SITE(40370)); Value tiled2_33894 = ({ const Value t65393 = ({ const Value t65392 = ({ const Value t65391 = ({ const Value t65390 = get(o_33878, NM(1723), SITE(40371)); !truthy(t65390) ? t65390 : Value(less(get(element(l_33875, 0.0), NM(247), SITE(40372)), Value(9.0), 0)); }); !truthy(t65391) ? t65391 : Value(less(get(element(l_33875, 1.0), NM(247), SITE(40373)), Value(9.1), 0)); }); !truthy(t65392) ? t65392 : Value(less(get(element(l_33875, 2.0), NM(247), SITE(40374)), Value(9.1), 0)); }); !truthy(t65393) ? t65393 : Value(less(get(element(l_33875, 3.0), NM(247), SITE(40375)), Value(9.1), 0)); });

if (equal(P15_33883, Value(4.0))) {
{
(void)({ double t65394 = (truthy(tiled2_33894) ? 5.0 : 0.0); f3930(L3_33874, l_33875, t65394, Value(function(w3943, "", 1, {sc_33873, tiled2_33894, Value(j_33879), c2_33892}, 2)), W10_33893, undefined, undefined); });
return undefined;
}
}
(void)({ double t65395 = (truthy(tiled2_33894) ? 5.0 : 20.0); Value t65396 = Value(function(w3944, "", 1, {sc_33873}, 2)); Value t65397 = Value(function(w3945, "", 1, {sc_33873, tiled2_33894, Value(j_33879), c2_33892}, 2)); f3930(L3_33874, l_33875, t65395, t65396, W10_33893, t65397, Value(function(w3946, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_33884 = (equal(get(get(get(sc_33873, NM(4), SITE(40376)), NM(79), SITE(40377)), NM(50), SITE(40378)), TX(79)) || equal(get(get(get(sc_33873, NM(4), SITE(40379)), NM(79), SITE(40380)), NM(50), SITE(40381)), TX(146))); Value damp_33885 = ({ const Value t65404 = ({ const Value t65403 = ({ const Value t65402 = ({ const Value t65401 = ({ const Value t65400 = ({ const Value t65399 = ({ const bool t65398 = wet7_33884; !t65398 ? Value(t65398) : get(o_33878, NM(872), SITE(40382)); }); !truthy(t65399) ? t65399 : get(o_33878, NM(1718), SITE(40383)); }); !truthy(t65400) ? t65400 : Value(!truthy(get(sc_33873, NM(350), SITE(40384)))); }); !truthy(t65401) ? t65401 : Value(!truthy(get(element(K_33876, 0.0), NM(311), SITE(40385)))); }); !truthy(t65402) ? t65402 : Value(!truthy(get(element(K_33876, 1.0), NM(311), SITE(40386)))); }); !truthy(t65403) ? t65403 : Value(!truthy(get(element(K_33876, 2.0), NM(311), SITE(40387)))); }); !truthy(t65404) ? t65404 : Value(!truthy(get(element(K_33876, 3.0), NM(311), SITE(40388)))); });
if (truthy(({ const Value t65408 = damp_33885; !truthy(t65408) ? t65408 : Value(less(({ Value t65407 = ({ Value t65406 = ({ Value t65405 = get(element(K_33876, 0.0), NM(157), SITE(40389)); add(t65405, get(element(K_33876, 1.0), NM(157), SITE(40390))); }); add(t65406, get(element(K_33876, 2.0), NM(157), SITE(40391))); }); add(t65407, get(element(K_33876, 3.0), NM(157), SITE(40392))); }), Value(2.2), 1)); }))) {
{
(void)f3976(sc_33873, L3_33874, l_33875, o_33878, W9_33880, Value(function(w3947, "", 1, {sc_33873}, 2)));
return undefined;
}
}
if (truthy(({ const bool t65413 = (wood4_33881 > 0.12); t65413 ? Value(t65413) : ({ const Value t65412 = damp_33885; !truthy(t65412) ? t65412 : Value(((wood4_33881 + ({ Value t65409 = get(element(K_33876, 0.0), NM(1323), SITE(40393)); Value t65410 = get(element(K_33876, 1.0), NM(1323), SITE(40394)); Value t65411 = get(element(K_33876, 2.0), NM(1323), SITE(40395)); Jmax(Jmax(Jmax(num(t65409), num(t65410)), num(t65411)), num(get(element(K_33876, 3.0), NM(1323), SITE(40396)))); })) > 0.03)); }); }))) {
{
(void)({ Value t65414 = (wet7_33884 ? Value(function(w3948, "", 1, {damp_33885, sc_33873}, 2)) : Value(function(w3949, "", 1, {sc_33873}, 2))); Value t65415 = Value(function(w3950, "", 1, {K_33876, sc_33873}, 2)); f3930(L3_33874, l_33875, 4.0, t65414, W9_33880, t65415, Value(function(w3951, "", 1, {}, 2))); });
return undefined;
}
}
if (((((equal(get(R4_33882, NM(1569), SITE(40397)), TX(2029)) && !truthy(get(sc_33873, NM(350), SITE(40398)))) && (({ Value t65416 = get(element(K_33876, 0.0), NM(157), SITE(40399)); Value t65417 = get(element(K_33876, 1.0), NM(157), SITE(40400)); Value t65418 = get(element(K_33876, 2.0), NM(157), SITE(40401)); Jmax(Jmax(Jmax(num(t65416), num(t65417)), num(t65418)), num(get(element(K_33876, 3.0), NM(157), SITE(40402)))); }) > 0.02)) && !(({ Value t65423 = ({ const Value t65419 = get(element(l_33875, 0.0), NM(187), SITE(40403)); truthy(t65419) ? t65419 : Value(0.0); }); Value t65424 = ({ const Value t65420 = get(element(l_33875, 1.0), NM(187), SITE(40404)); truthy(t65420) ? t65420 : Value(0.0); }); Value t65425 = ({ const Value t65421 = get(element(l_33875, 2.0), NM(187), SITE(40405)); truthy(t65421) ? t65421 : Value(0.0); }); Jmax(Jmax(Jmax(num(t65423), num(t65424)), num(t65425)), num(({ const Value t65422 = get(element(l_33875, 3.0), NM(187), SITE(40406)); truthy(t65422) ? t65422 : Value(0.0); }))); }) > 0.3)) && less(({ Value t65428 = ({ Value t65427 = ({ Value t65426 = get(element(l_33875, 0.0), NM(247), SITE(40407)); add(t65426, get(element(l_33875, 1.0), NM(247), SITE(40408))); }); add(t65427, get(element(l_33875, 2.0), NM(247), SITE(40409))); }); add(t65428, get(element(l_33875, 3.0), NM(247), SITE(40410))); }), Value(40.0), 1))) {
{
(void)({ Value t65429 = Value(function(w3952, "", 1, {sc_33873}, 2)); Value t65430 = Value(function(w3953, "", 1, {o_33878, sc_33873}, 2)); Value t65431 = Value(function(w3954, "", 1, {sc_33873}, 2)); f3930(L3_33874, l_33875, 6.0, t65429, t65430, t65431, Value(function(w3955, "", 1, {}, 2))); });
return undefined;
}
}
if (truthy(({ const Value t65450 = ({ const Value t65434 = ({ const Value t65432 = get(o_33878, NM(872), SITE(40411)); !truthy(t65432) ? t65432 : Value(!truthy(get(sc_33873, NM(350), SITE(40412)))); }); !truthy(t65434) ? t65434 : Value(!truthy(({ const Value t65433 = get(element(K_33876, 0.0), NM(311), SITE(40413)); !truthy(t65433) ? t65433 : get(get(element(K_33876, 0.0), NM(311), SITE(40414)), NM(670), SITE(40415)); }))); }); !truthy(t65450) ? t65450 : Value((truthy(get(o_33878, NM(1718), SITE(40436))) ? ((({ Value t65435 = get(element(K_33876, 0.0), NM(157), SITE(40416)); Value t65436 = get(element(K_33876, 1.0), NM(157), SITE(40417)); Value t65437 = get(element(K_33876, 2.0), NM(157), SITE(40418)); Jmax(Jmax(Jmax(num(t65435), num(t65436)), num(t65437)), num(get(element(K_33876, 3.0), NM(157), SITE(40419)))); }) > 0.003) && (less(({ Value t65440 = ({ Value t65439 = ({ Value t65438 = get(element(K_33876, 0.0), NM(187), SITE(40420)); add(t65438, get(element(K_33876, 1.0), NM(187), SITE(40421))); }); add(t65439, get(element(K_33876, 2.0), NM(187), SITE(40422))); }); add(t65440, get(element(K_33876, 3.0), NM(187), SITE(40423))); }), Value(1.0), 1) || (({ Value t65441 = get(element(K_33876, 0.0), NM(444), SITE(40424)); Value t65442 = get(element(K_33876, 1.0), NM(444), SITE(40425)); Value t65443 = get(element(K_33876, 2.0), NM(444), SITE(40426)); Jmax(Jmax(Jmax(num(t65441), num(t65442)), num(t65443)), num(get(element(K_33876, 3.0), NM(444), SITE(40427)))); }) > 0.6))) : ((({ Value t65444 = get(element(K_33876, 0.0), NM(157), SITE(40428)); Value t65445 = get(element(K_33876, 1.0), NM(157), SITE(40429)); Value t65446 = get(element(K_33876, 2.0), NM(157), SITE(40430)); Jmax(Jmax(Jmax(num(t65444), num(t65445)), num(t65446)), num(get(element(K_33876, 3.0), NM(157), SITE(40431)))); }) > 0.3) && (({ Value t65447 = get(element(K_33876, 0.0), NM(444), SITE(40432)); Value t65448 = get(element(K_33876, 1.0), NM(444), SITE(40433)); Value t65449 = get(element(K_33876, 2.0), NM(444), SITE(40434)); Jmax(Jmax(Jmax(num(t65447), num(t65448)), num(t65449)), num(get(element(K_33876, 3.0), NM(444), SITE(40435)))); }) > 0.8)))); }))) {
{
(void)f3976(sc_33873, L3_33874, l_33875, o_33878, W9_33880, undefined);
return undefined;
}
}
Value f3_33886 = get(element(K_33876, 0.0), NM(201), SITE(40437));
if (((!equal(get(element(K_33876, 1.0), NM(201), SITE(40438)), f3_33886) || !equal(get(element(K_33876, 2.0), NM(201), SITE(40439)), f3_33886)) || !equal(get(element(K_33876, 3.0), NM(201), SITE(40440)), f3_33886))) {
{
Box* I2_33912 = box(f3_33886); double most_33913 = 0.0;
for (Walk t65451(K_33876); t65451.next();) { Value k_33921 = t65451.now();
{
double n3_33922 = 0.0;
for (Walk t65452(K_33876); t65452.next();) { Value q2_33923 = t65452.now();
if (({ Value t65453 = get(q2_33923, NM(201), SITE(40441)); equal(t65453, get(k_33921, NM(201), SITE(40442))); })) {
(n3_33922 = (n3_33922 + 1.0));
}
}
if (({ double t65454 = n3_33922; (t65454 > most_33913); })) {
{
(void)(most_33913 = n3_33922);
(void)(I2_33912->v = get(k_33921, NM(201), SITE(40443)));
}
}
}
}
Box* near13_33914 = box(null);
for (Walk t65455(K_33876); t65455.next();) { Value k_33924 = t65455.now();
if (({ Value t65456 = get(k_33924, NM(201), SITE(40444)); equal(t65456, I2_33912->v); })) {
(void)(near13_33914->v = k_33924);
}
}
Box* far7_33915 = box(null);
for (Walk t65457(K_33876); t65457.next();) { Value k_33925 = t65457.now();
if (({ Value t65458 = get(k_33925, NM(201), SITE(40445)); !equal(t65458, I2_33912->v); })) {
(void)(far7_33915->v = k_33925);
}
}
Value A3_33917 = ({ const Value t65459 = get(near13_33914->v, NM(311), SITE(40446)); truthy(t65459) ? t65459 : get(far7_33915->v, NM(311), SITE(40447)); }); Value own9_33918 = ({ const Value t65460 = l_33875; ({ const Value t65461[] = {Value(function(w3957, "", 1, {A3_33917}, 2))}; invoke(t65460, NM(380), SITE(40448), t65461, uint32_t(1)); }); }); Value fine_33919 = ({ const Value t65466 = ({ const Value t65465 = ({ const Value t65463 = A3_33917; !truthy(t65463) ? t65463 : Value(({ Value t65462 = get(A3_33917, NM(203), SITE(40449)); !equal(t65462, ({ 0.0; undefined; })); })); }); !truthy(t65465) ? t65465 : Value(({ Value t65464 = get(A3_33917, NM(157), SITE(40450)); !equal(t65464, ({ 0.0; undefined; })); })); }); !truthy(t65466) ? t65466 : Value(!truthy(get(A3_33917, NM(655), SITE(40451)))); }); Value S37_33920 = (truthy(fine_33919) ? ({ const Value t65467 = Value(function(w3958, "", 0, {own9_33918, A3_33917, Value(reinterpret_cast<uint64_t>(near13_33914), 0), l_33875}, 2)); call(t65467, undefined, nullptr, uint32_t(0)); }) : ({ const Value t65468 = l_33875; ({ const Value t65469[] = {Value(function(w3961, "", 2, {l_33875, Value(reinterpret_cast<uint64_t>(I2_33912), 0)}, 2))}; invoke(t65468, NM(16), SITE(40452), t65469, uint32_t(1)); }); }));
(void)({ Value t65470 = Value(function(w3962, "", 1, {Value(reinterpret_cast<uint64_t>(I2_33912), 0), Value(reinterpret_cast<uint64_t>(near13_33914), 0), sc_33873}, 2)); Value t65471 = Value(function(w3963, "", 1, {Value(reinterpret_cast<uint64_t>(I2_33912), 0), Value(reinterpret_cast<uint64_t>(far7_33915), 0), sc_33873}, 2)); f3930(L3_33874, l_33875, 20.0, t65470, W9_33880, t65471, Value(function(w3964, "", 2, {S37_33920}, 2))); });
return undefined;
}
}
Value F6_33887 = get(element(K_33876, 0.0), NM(311), SITE(40453)); double r_33888 = ({ Value t65472 = get(element(K_33876, 0.0), NM(157), SITE(40454)); Value t65473 = get(element(K_33876, 1.0), NM(157), SITE(40455)); Value t65474 = get(element(K_33876, 2.0), NM(157), SITE(40456)); Jmax(Jmax(Jmax(num(t65472), num(t65473)), num(t65474)), num(get(element(K_33876, 3.0), NM(157), SITE(40457)))); });
if (truthy(({ const Value t65476 = ({ const Value t65475 = F6_33887; !truthy(t65475) ? t65475 : get(F6_33887, NM(655), SITE(40458)); }); !truthy(t65476) ? t65476 : Value((r_33888 < 0.75)); }))) {
{
(void)({ Value t65477 = Value(function(w3965, "", 1, {sc_33873}, 2)); f3930(L3_33874, l_33875, 7.0, t65477, (truthy(get(F6_33887, NM(807), SITE(40459))) ? Value(function(w3966, "", 1, {o_33878, F6_33887}, 2)) : Value(function(w3967, "", 1, {o_33878, F6_33887, sc_33873}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t65490 = ({ const Value t65486 = ({ const Value t65478 = get(R4_33882, NM(1569), SITE(40460)); !truthy(t65478) ? t65478 : Value((r_33888 > 0.02)); }); !truthy(t65486) ? t65486 : Value(!(({ Value t65483 = ({ const Value t65479 = get(element(l_33875, 0.0), NM(187), SITE(40461)); truthy(t65479) ? t65479 : Value(0.0); }); Value t65484 = ({ const Value t65480 = get(element(l_33875, 1.0), NM(187), SITE(40462)); truthy(t65480) ? t65480 : Value(0.0); }); Value t65485 = ({ const Value t65481 = get(element(l_33875, 2.0), NM(187), SITE(40463)); truthy(t65481) ? t65481 : Value(0.0); }); Jmax(Jmax(Jmax(num(t65483), num(t65484)), num(t65485)), num(({ const Value t65482 = get(element(l_33875, 3.0), NM(187), SITE(40464)); truthy(t65482) ? t65482 : Value(0.0); }))); }) > 0.3)); }); !truthy(t65490) ? t65490 : Value(less(({ Value t65489 = ({ Value t65488 = ({ Value t65487 = get(element(l_33875, 0.0), NM(247), SITE(40465)); add(t65487, get(element(l_33875, 1.0), NM(247), SITE(40466))); }); add(t65488, get(element(l_33875, 2.0), NM(247), SITE(40467))); }); add(t65489, get(element(l_33875, 3.0), NM(247), SITE(40468))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t65491 = Value(function(w3968, "", 1, {sc_33873}, 2)); Value t65492 = Value(function(w3969, "", 1, {o_33878}, 2)); Value t65493 = Value(function(w3970, "", 1, {sc_33873}, 2)); f3930(L3_33874, l_33875, 6.0, t65491, t65492, t65493, Value(function(w3971, "", 1, {}, 2))); });
return undefined;
}
}
if ((r_33888 > 0.003)) {
(void)({ Value t65494 = Value(function(w3972, "", 1, {sc_33873}, 2)); Value t65495 = Value(function(w3973, "", 1, {sc_33873}, 2)); f3930(L3_33874, l_33875, 0.0, t65494, W9_33880, t65495, Value(function(w3974, "", 1, {}, 2))); });
} else {
(void)f3930(L3_33874, l_33875, 0.0, Value(function(w3975, "", 1, {sc_33873}, 2)), W9_33880, undefined, undefined);
}
return undefined;
}
// function 105560
Value w3968(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33947 = c[0]; 
return ({ const Value t65570[] = {sc_33873, get(e_33947, NM(1029), SITE(40579))}; call(G.A__3535, undefined, t65570, uint32_t(2)); });
}
// function 105560
Value w3969(const Call& c) { (void)c;   const Value o_33878 = c.fn->held_()[0];  Value e_33948 = c[0]; 
return listed({({ Value t65573 = ({ const Value t65571 = o_33878; ({ const Value t65572[] = {e_33948}; invoke(t65571, NM(7), SITE(40580), t65572, uint32_t(1)); }); }); add(t65573, Value((0.35 * num(get(e_33948, NM(138), SITE(40581)))))); }), get(e_33948, NM(202), SITE(40582))});
}
// lookOf6 105615
Value f3994(Value sc_34009, Value cut3_34010) { Globals& G = *now_; 
Value id_34011 = get(get(get(sc_34009, NM(4), SITE(40693)), NM(79), SITE(40694)), NM(50), SITE(40695));
if (truthy(({ const Value t65643 = ({ const bool t65641 = equal(id_34011, TX(146)); !t65641 ? Value(t65641) : get(cut3_34010, NM(1311), SITE(40696)); }); !truthy(t65643) ? t65643 : Value(!truthy(({ Value t65642 = get(G.TYPE_3545, NM(1344), SITE(40697)); element(t65642, get(cut3_34010, NM(57), SITE(40698))); }))); }))) {
return get(G.LOOKS3_3544, NM(1725), SITE(40699));
}
if (({ Value t65645 = ({ const Value t65644[] = {id_34011, get(cut3_34010, NM(57), SITE(40700))}; call(G.soilOf2_1844, undefined, t65644, uint32_t(2)); }); !equal(t65645, ({ 0.0; undefined; })); })) {
return get(G.LOOKS3_3544, NM(60), SITE(40701));
}
return ({ const Value t65651 = ({ Value t65650 = G.LOOKS3_3544; element(t65650, ({ const Value t65649 = ({ Value t65647; t65647 = ({ const Value t65648 = element(G.TYPE_3545, id_34011); if (t65648.none()) goto L65646; element(t65648, get(cut3_34010, NM(57), SITE(40702))); }); L65646: t65647; }); truthy(t65649) ? t65649 : (equal(id_34011, TX(146)) ? TX(203) : element(G.BASE_3546, id_34011)); })); }); truthy(t65651) ? t65651 : get(G.LOOKS3_3544, NM(374), SITE(40703)); });
}
// blob3 107349
Value f4114(double x_35079, double y_35080, double rx_35081, double ry_35082, Value col_35083, Value L3_35048) { 
return ({ const Value t67361 = L3_35048; ({ const Value t67362[] = {listed({Value(1.0), listed({Value(x_35079), Value(y_35080), Value(rx_35081), Value(ry_35082)}), Value(0.0), col_35083})}; invoke(t67361, NM(2), SITE(41597), t67362, uint32_t(1)); }); });
}
// function 109579
Value w4148(const Call& c) { (void)c;   const Value X_35297 = c.fn->held_()[0]; const double n3_35305 = num(c.fn->held_()[1]); const double e_35307 = num(c.fn->held_()[2]); const Value h4_35302 = c.fn->held_()[3]; const Value o_35299 = c.fn->held_()[4]; const double w_35300 = num(c.fn->held_()[5]); const bool whole3_35304 = truthy(c.fn->held_()[6]);  Value u_35317 = c[0]; Value k_35318 = c[1]; 
return listed({({ Value t67734 = add(X_35297, u_35317); add(t67734, Value((equal(k_35318, Value(n3_35305)) ? (-e_35307) : (truthy(k_35318) ? (0.2 * (num(({ const Value t67733[] = {Value(94.0), k_35318}; call(h4_35302, undefined, t67733, uint32_t(2)); })) - 0.5)) : (e_35307 * 0.5))))); }), ({ Value t67735 = add(o_35299, Value(w_35300)); add(t67735, Value(f4146(k_35318, 1.0, whole3_35304, h4_35302, w_35300))); })});
}
// function 109618
Value w4154(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value out10_35226 = c.fn->held_()[1];  Value i_35350 = c[0]; Value X_35351 = c[1]; Value h4_35352 = c[2]; 
if (less(({ const Value t67779[] = {Value(0.0)}; call(h4_35352, undefined, t67779, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_35353 = (less(({ const Value t67783[] = {Value(1.0)}; call(h4_35352, undefined, t67783, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t67781 = add(L3_35227, Value(0.9)); add(t67781, Value((1.2 * num(({ const Value t67780[] = {Value(2.0)}; call(h4_35352, undefined, t67780, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t67782[] = {Value(2.0)}; call(h4_35352, undefined, t67782, uint32_t(1)); })))))); double r_35354 = (0.3 + (0.3 * num(({ const Value t67784[] = {Value(3.0)}; call(h4_35352, undefined, t67784, uint32_t(1)); })))); Value x_35355 = add(X_35351, Value((9.0 * num(({ const Value t67785[] = {Value(4.0)}; call(h4_35352, undefined, t67785, uint32_t(1)); }))))); bool brick2_35356 = less(({ const Value t67786[] = {Value(5.0)}; call(h4_35352, undefined, t67786, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t67787 = listed({listed({x_35355, Value((num(o_35353) - r_35354))}), listed({add(x_35355, Value((1.5 * r_35354))), Value((num(o_35353) - (r_35354 * 0.7)))}), listed({add(x_35355, Value((1.6 * r_35354))), add(o_35353, Value(r_35354))}), listed({Value((num(x_35355) - (0.2 * r_35354))), add(o_35353, Value((r_35354 * 0.8)))})}); f4143(t67787, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_35226); });
{ double k_35357 = 0.0;
for (; (k_35357 < 4.0); (k_35357 = (k_35357 + 1.0))) {
{
Value u_35358 = ({ Value t67789 = add(x_35355, Value(0.12)); add(t67789, Value(((double(i32(k_35357) & i32(1.0)) * r_35354) * 0.72))); }); double g_35359 = ({ double t67790 = (num(o_35353) - (r_35354 * 0.55)); (t67790 + ((double(i32(k_35357) >> (u32(1.0) & 31)) * r_35354) * 0.68)); });
(void)({ Value t67793 = listed({listed({u_35358, Value(g_35359)}), listed({add(u_35358, Value((r_35354 * 0.6))), Value((g_35359 + 0.03))}), listed({add(u_35358, Value((r_35354 * 0.6))), Value((g_35359 + (r_35354 * 0.5)))}), listed({u_35358, Value((g_35359 + (r_35354 * 0.52)))})}); f4143(t67793, ({ const Value t67791[] = {(brick2_35356 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t67792[] = {Value(6.0), Value(k_35357)}; call(h4_35352, undefined, t67792, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim8_3648, undefined, t67791, uint32_t(2)); }), 4.0, undefined, out10_35226); });
}
} }
}
}
return undefined;
}
// function 109841
Value w4189(const Call& c) { (void)c;   const Value r_35555 = c.fn->held_()[0]; const Value q2_35554 = c.fn->held_()[1];  Value x_35559 = c[0]; Value y_35560 = c[1]; 
return Value(({ double t68072 = (num(x_35559) - num(y_35560)); (t68072 * Jsign(({ Value t68071 = element(r_35555, 1.0); (num(t68071) - num(element(q2_35554, 1.0))); }))); }));
}
// cut3 109866
Value f4193(Value s2_35580, Value p_35568) { Globals& G = *now_; 
Value lo_35581 = Value(1000000000.0); Value hi_35582 = Value((-1000000000.0));
{ double i_35583 = 0.0;
for (; ({ double t68097 = i_35583; less(Value(t68097), lengthOf(p_35568, SITE(41873)), 0); }); (i_35583 = (i_35583 + 1.0))) {
{
Value q2_35584 = element(p_35568, i_35583); Value r_35585 = element(p_35568, ({ double t68098 = (i_35583 + 1.0); Jmod(t68098, num(lengthOf(p_35568, SITE(41874)))); })); double d_35586 = ({ Value t68099 = element(r_35585, 0.0); (num(t68099) - num(element(q2_35584, 0.0))); });
if ((std::fabs(d_35586) < 0.000001)) {
{
if ((std::fabs((num(element(q2_35584, 0.0)) - num(s2_35580))) < 0.002)) {
{
(void)(lo_35581 = ({ const Value t68100[] = {lo_35581, element(q2_35584, 1.0), element(r_35585, 1.0)}; call(G.min10_3675, undefined, t68100, uint32_t(3)); }));
(void)(hi_35582 = ({ const Value t68101[] = {hi_35582, element(q2_35584, 1.0), element(r_35585, 1.0)}; call(G.max10_3676, undefined, t68101, uint32_t(3)); }));
}
}
continue;
}
}
double u_35587 = ((num(s2_35580) - num(element(q2_35584, 0.0))) / d_35586);
if (((u_35587 < (-0.000001)) || (u_35587 > (1.0 + 0.000001)))) {
continue;
}
Value o_35588 = ({ Value t68103 = element(q2_35584, 1.0); add(t68103, Value((({ Value t68102 = element(r_35585, 1.0); (num(t68102) - num(element(q2_35584, 1.0))); }) * u_35587))); });
(void)(lo_35581 = ({ const Value t68104[] = {lo_35581, o_35588}; call(G.min10_3675, undefined, t68104, uint32_t(2)); }));
(void)(hi_35582 = ({ const Value t68105[] = {hi_35582, o_35588}; call(G.max10_3676, undefined, t68105, uint32_t(2)); }));
}
} }
return (({ Value t68106 = hi_35582; less(t68106, lo_35581, 3); }) ? listed({lo_35581, hi_35582}) : null);
}
// function 110060
Value w4211(const Call& c) { Globals& G = *now_; (void)c;   const double lit7_35734 = num(c.fn->held_()[0]); const Value light5_35738 = c.fn->held_()[1]; const double tone3_35745 = num(c.fn->held_()[2]); const Value air_35740 = c.fn->held_()[3]; const Value more7_35735 = c.fn->held_()[4];  Value u_35747 = c[0]; Value i_35748 = c[1]; 
return ({ const Value t68280[] = {Value((((num(u_35747) * lit7_35734) * num(light5_35738)) * tone3_35745)), element(G.AIR6_3698, i_35748), Value(Jmin(0.92, num(add(air_35740, more7_35735))))}; call(G.mix3_256, undefined, t68280, uint32_t(3)); });
}
// body 113244
Value w4421(const Call& c) { (void)c;   const Value at15_37107 = c.fn->held_()[0]; const Value ex_37105 = c.fn->held_()[1]; const Value eb_37106 = c.fn->held_()[2]; const Value H6_37097 = c.fn->held_()[3];  Value s2_37111 = c[0]; 
return made(SHAPE(640), {at15_37107, ex_37105, eb_37106, get(H6_37097, NM(364), SITE(43982)), Value((truthy(({ const Value t70715 = ({ const Value t70714 = get(s2_37111, NM(913), SITE(43983)); truthy(t70714) ? t70714 : Value(equal(get(s2_37111, NM(1777), SITE(43984)), TX(2501))); }); truthy(t70715) ? t70715 : Value(equal(get(s2_37111, NM(1777), SITE(43985)), TX(2194))); })) ? 0.0 : 8.0))});
}
// level2 114440
Value f4497(Value X_37605, Value m3_37598) { Globals& G = *now_; 
return ({ const Value t71665[] = {Value((less(X_37605, get(m3_37598, NM(78), SITE(44749)), 0) ? ((num(get(m3_37598, NM(78), SITE(44746))) - 500.0) - num(X_37605)) : (({ double t71666 = (num(X_37605) - num(get(m3_37598, NM(78), SITE(44747)))); (t71666 - num(get(m3_37598, NM(76), SITE(44748)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_258, undefined, t71665, uint32_t(3)); });
}
// at 114462
Value w4509(const Call& c) { (void)c; Value self = c.self;  const Value w_37597 = c.fn->held_()[0]; const Value height_37604 = c.fn->held_()[1]; const Value a0_37602 = c.fn->held_()[2]; const Value H0_37601 = c.fn->held_()[3]; const Value m3_37598 = c.fn->held_()[4];  Value s2_37615 = c[0]; Value t_37616 = c[1]; 
Value q2_37617 = ({ Obj* t71678 = object(13); copyInto(t71678, ({ const Value t71679 = w_37597; ({ const Value t71680[] = {s2_37615, t_37616}; invoke(t71679, NM(54), SITE(44753), t71680, uint32_t(2)); }); })); t71678->put(NM(42), f4498(s2_37615, H0_37601, w_37597, m3_37598)); t71678->put(NM(417), Value(0.0)); t71678->put(NM(464), Value(0.0)); t71678->put(NM(512), Value(0.0)); t71678->put(NM(437), a0_37602); t71678->put(NM(438), TX(206)); t71678->put(NM(514), TX(30)); t71678->put(NM(67), TX(39)); t71678->put(NM(66), Value(0.1)); t71678->put(NM(481), null); t71678->put(NM(516), null); t71678->put(NM(129), null); Value{t71678}; });
if (truthy(({ const Value t71681 = global(NM(51), SITE(44754)); ({ const Value t71682[] = {self, TX(2569)}; invoke(t71681, NM(1811), SITE(44755), t71682, uint32_t(2)); }); }))) {
(void)({ const Value t71683 = self; ({ const Value t71684[] = {q2_37617, s2_37615, t_37616}; invoke(t71683, NM(521), SITE(44756), t71684, uint32_t(3)); }); });
}
return q2_37617;
}
// function 114581
Value w4518(const Call& c) { (void)c;   const Value f3_37675 = c.fn->held_()[0];  Value i_37680 = c[0]; 
return Value(((num(element(get(f3_37675, NM(159), SITE(44861)), i_37680)) * 0.42) + 46.0));
}
// poles2 115236
Value f4608(Value sc_38295, Value L3_38296, Value at15_38297, Value out10_38298, Value q2_38299, Value V4_38300) { Globals& G = *now_; 
Value w_38301 = get(sc_38295, NM(4), SITE(45470)); double G17_38302 = 31.0; Value S03_38303 = get(out10_38298, NM(78), SITE(45471)); Value S110_38304 = add(S03_38303, get(out10_38298, NM(59), SITE(45472))); double H6_38305 = 10.4;
{ Box* i_38310 = box(Value((std::floor((num(S03_38303) / G17_38302)) - 1.0)));
for (bool t72892 = false;; t72892 = true) { if (t72892) { i_38310 = box(i_38310->v); (i_38310->v = Value((num(i_38310->v) + 1.0)));
 } if (!less(Value(((num(i_38310->v) * G17_38302) + 4.0)), S110_38304, 0)) break;
{
double X_38311 = ((num(i_38310->v) * G17_38302) + 4.0);
if ((less(Value(X_38311), S03_38303, 0) || !truthy(f4609(X_38311, q2_38299, out10_38298)))) {
continue;
}
Value p_38312 = ({ const Value t72893 = sc_38295; ({ const Value t72894[] = {Value(X_38311), out10_38298}; invoke(t72893, NM(193), SITE(45473), t72894, uint32_t(2)); }); }); double o_38313 = f4610(p_38312);
(void)({ const Value t72895 = sc_38295; ({ const Value t72896[] = {L3_38296, p_38312, at15_38297, Value(o_38313), Value(0.3), Value(H6_38305), Value(0.3), G.GREY4_3915}; invoke(t72895, NM(926), SITE(45474), t72896, uint32_t(8)); }); });
(void)({ const Value t72897 = sc_38295; ({ const Value t72898[] = {L3_38296, p_38312, at15_38297, Value(o_38313), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t72897, NM(926), SITE(45475), t72898, uint32_t(9)); }); });
(void)({ const Value t72899 = sc_38295; ({ const Value t72900[] = {L3_38296, p_38312, at15_38297, Value(o_38313), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t72899, NM(926), SITE(45476), t72900, uint32_t(9)); }); });
(void)({ const Value t72901 = sc_38295; ({ const Value t72902[] = {L3_38296, p_38312, at15_38297, Value(o_38313), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t72901, NM(926), SITE(45477), t72902, uint32_t(9)); }); });
(void)({ const Value t72903 = sc_38295; ({ const Value t72904[] = {L3_38296, p_38312, at15_38297, Value(o_38313), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t72903, NM(926), SITE(45478), t72904, uint32_t(9)); }); });
if (less(f4611(2.0, w_38301, i_38310), Value(0.55), 0)) {
for (Walk t72905(listed({Value((-0.52)), Value(0.52)})); t72905.next();) { Value d_38317 = t72905.now();
(void)({ const Value t72906 = sc_38295; ({ const Value t72907[] = {L3_38296, p_38312, at15_38297, add(Value(o_38313), d_38317), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t72906, NM(926), SITE(45479), t72907, uint32_t(9)); }); });
}
}
if (less(f4611(5.0, w_38301, i_38310), Value(0.6), 0)) {
{
(void)({ const Value t72908 = sc_38295; ({ const Value t72909[] = {L3_38296, p_38312, at15_38297, Value((o_38313 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3915, Value(5.6)}; invoke(t72908, NM(926), SITE(45480), t72909, uint32_t(9)); }); });
(void)({ const Value t72910 = get(out10_38298, NM(287), SITE(45481)); ({ const Value t72911[] = {made(SHAPE(599), {({ const Value t72912[] = {p_38312, Value((o_38313 + 1.2)), add(get(p_38312, NM(220), SITE(45482)), Value(5.5))}; call(at15_38297, undefined, t72912, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t72910, NM(2), SITE(45483), t72911, uint32_t(1)); }); });
}
}
if (!truthy(f4609((X_38311 + G17_38302), q2_38299, out10_38298))) {
continue;
}
Value n3_38315 = ({ const Value t72913 = sc_38295; ({ const Value t72914[] = {Value((X_38311 + G17_38302)), out10_38298}; invoke(t72913, NM(193), SITE(45484), t72914, uint32_t(2)); }); });
for (Walk t72915(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t72915.next();) { const Value t72916 = listOf(t72915.now()); Value d_38318 = element(t72916, 0.0); Value h4_38319 = element(t72916, 1.0); Value sag_38320 = element(t72916, 2.0);
(void)({ Value t72919 = ({ const Value t72917[] = {sc_38295, out10_38298, Value(X_38311), add(Value(o_38313), d_38318), add(get(p_38312, NM(220), SITE(45485)), h4_38319)}; call(G.place5_3906, undefined, t72917, uint32_t(5)); }); f4583(V4_38300, t72919, ({ const Value t72918[] = {sc_38295, out10_38298, Value((X_38311 + G17_38302)), add(Value(f4610(n3_38315)), d_38318), add(get(n3_38315, NM(220), SITE(45486)), h4_38319)}; call(G.place5_3906, undefined, t72918, uint32_t(5)); }), sag_38320, 5.0); });
}
}
} }
return undefined;
}
// function 115331
Value w4627(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_38353 = c.fn->held_()[0]; const Value l_38366 = c.fn->held_()[1]; const double i2_38414 = num(c.fn->held_()[2]); const double z_38362 = num(c.fn->held_()[3]);  Value v_38415 = c[0]; 
return Value((num(v_38415) * (1.0 + (0.1 * num(({ const Value t73042[] = {sd_38353, Value(1620.0), Value((num(get(element(l_38366, i2_38414), NM(78), SITE(45567))) / 33.0)), Value((z_38362 / 9.0))}; call(G.noise2_261, undefined, t73042, uint32_t(4)); }))))));
}
// q2 115372
Value f4644(Value p_38508, Value z_38509, Value at15_38438, Value sc_38435) { 
return ({ const Value t73183[] = {p_38508, Value((30.0 - num(z_38509))), f4642(p_38508, sc_38435)}; call(at15_38438, undefined, t73183, uint32_t(3)); });
}
// function 115378
Value w4647(const Call& c) { (void)c;   const double M7_38519 = num(c.fn->held_()[0]); const double X_38512 = num(c.fn->held_()[1]); const double r_38515 = num(c.fn->held_()[2]); const double z_38513 = num(c.fn->held_()[3]); const double b_38516 = num(c.fn->held_()[4]); const Value side7_38514 = c.fn->held_()[5]; const double y_38520 = num(c.fn->held_()[6]); const Value sc_38435 = c.fn->held_()[7]; const Value out10_38439 = c.fn->held_()[8];  Value __38525 = c[0]; Value i_38526 = c[1]; 
double g_38527 = ((num(i_38526) / M7_38519) * 6.2832); double x_38528 = (X_38512 + (r_38515 * std::cos(g_38527))); double v_38529 = (z_38513 + ((b_38516 * std::sin(g_38527)) * (1.0 + (0.16 * std::sin(((g_38527 * 3.0) + X_38512)))))); Value q2_38530 = f4640(x_38528, Value(v_38529), side7_38514, sc_38435, out10_38439);
return listed({({ const Value t73196 = q2_38530; ({ const Value t73197[] = {add(get(q2_38530, NM(202), SITE(45638)), Value(y_38520))}; invoke(t73196, NM(246), SITE(45639), t73197, uint32_t(1)); }); }), Value(Jmod(x_38528, 4000.0)), Value((num(side7_38514) * v_38529))});
}
// split3 118359
Value f4663(Value poly2_38621, Value f3_38622) { 
Value v_38623 = ({ const Value t73248 = poly2_38621; ({ const Value t73249[] = {Value(function(w4664, "", 1, {f3_38622}, 2))}; invoke(t73248, NM(16), SITE(45661), t73249, uint32_t(1)); }); });
if (truthy(({ const Value t73250 = v_38623; ({ const Value t73251[] = {Value(function(w4665, "", 1, {}, 2))}; invoke(t73250, NM(330), SITE(45662), t73251, uint32_t(1)); }); }))) {
return listed({null, poly2_38621});
}
if (truthy(({ const Value t73252 = v_38623; ({ const Value t73253[] = {Value(function(w4666, "", 1, {}, 2))}; invoke(t73252, NM(330), SITE(45663), t73253, uint32_t(1)); }); }))) {
return listed({poly2_38621, null});
}
Value a2_38624 = Value(array()); Value b_38625 = Value(array());
(void)({ const Value t73254 = poly2_38621; ({ const Value t73255[] = {Value(function(w4667, "", 2, {poly2_38621, v_38623, a2_38624, b_38625}, 2))}; invoke(t73254, NM(21), SITE(45664), t73255, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_38624, SITE(45665)), Value(2.0), 1) ? a2_38624 : null), (less(lengthOf(b_38625, SITE(45666)), Value(2.0), 1) ? b_38625 : null)});
}
// function 118661
Value w4728(const Call& c) { (void)c;     Value p_38960 = c[0]; 
return listed({Value((-num(element(p_38960, 0.0)))), element(p_38960, 1.0)});
}
// us_ 119037
Value f4793(Value i_39342, Value ring7_39225) { 
return element(element(element(ring7_39225, i_39342), 0.0), 2.0);
}
// function 119123
Value w4816(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_39215 = c.fn->held_()[0]; const Value l_39424 = c.fn->held_()[1];  Value y_39425 = c[0]; 
Value v_39426 = ({ const Value t74996[] = {Value((num(y_39425) - num(base10_39215))), Value(0.0), Value((num(lengthOf(l_39424, SITE(46630))) - 1.0))}; call(G.clamp4_255, undefined, t74996, uint32_t(3)); }); double a2_39427 = std::floor(num(v_39426)); double b_39428 = Jmin((num(lengthOf(l_39424, SITE(46631))) - 1.0), (a2_39427 + 1.0));
return ((equal(element(l_39424, a2_39427), null) || equal(element(l_39424, b_39428), null)) ? null : ((std::fabs(({ Value t74998 = element(l_39424, a2_39427); (num(t74998) - num(element(l_39424, b_39428))); })) > 4.0) ? element(l_39424, a2_39427) : ({ const Value t74997[] = {element(l_39424, a2_39427), element(l_39424, b_39428), Value((num(v_39426) - a2_39427))}; call(G.mix3_256, undefined, t74997, uint32_t(3)); })));
}
// car2 119671
Value f4910(Value q2_40019) { Globals& G = *now_; 
Value s2_40020 = get(q2_40019, NM(78), SITE(46777)); Value h4_40021 = element(element(s2_40020, (num(lengthOf(s2_40020, SITE(46778))) - 1.0)), 1.0); double w_40022 = num(({ const Value t75354 = global(NM(14), SITE(46779)); ({ Arr* t75355 = array(1); spread(t75355, ({ const Value t75356 = s2_40020; ({ const Value t75357[] = {Value(function(w4911, "", 1, {}, 2))}; invoke(t75356, NM(16), SITE(46780), t75357, uint32_t(1)); }); })); const Value t75355r = invoke(t75354, NM(250), SITE(46781), t75355->a, uint32_t(t75355->n)); keep(t75355); t75355r; }); })); Value low9_40023 = element(element(s2_40020, 0.0), 1.0); Value open11_40024 = get(q2_40019, NM(398), SITE(46782)); Value W9_40025 = ({ const Value t75358 = get(q2_40019, NM(4), SITE(46783)); truthy(t75358) ? t75358 : Value(Jround((2.0 * w_40022))); }); Value near13_40026 = ({ Value t75360 = get(q2_40019, NM(699), SITE(46784)); add(t75360, ({ const Value t75359 = get(q2_40019, NM(1870), SITE(46785)); !t75359.none() ? t75359 : Value(7.0); })); });
return ({ Obj* t75361 = object(11); t75361->put(NM(4), ({ const Value t75362[] = {W9_40025}; call(G.N4_4000, undefined, t75362, uint32_t(1)); })); t75361->put(NM(202), ({ const Value t75363 = get(q2_40019, NM(202), SITE(46786)); truthy(t75363) ? t75363 : h4_40021; })); t75361->put(NM(699), get(q2_40019, NM(699), SITE(46787))); t75361->put(NM(1854), s2_40020); t75361->put(NM(473), ({ const Value t75364 = get(q2_40019, NM(473), SITE(46788)); truthy(t75364) ? t75364 : G.CAR2_4023; })); t75361->put(NM(964), ({ const Value t75365[] = {({ const Value t75370 = get(q2_40019, NM(964), SITE(46789)); truthy(t75370) ? t75370 : add(Value(w_40022), ({ const Value t75369 = ({ Value t75367; t75367 = ({ const Value t75368 = get(q2_40019, NM(838), SITE(46790)); if (t75368.none()) goto L75366; element(t75368, 0.0); }); L75366: t75367; }); !t75369.none() ? t75369 : Value(14.0); })); })}; call(G.N4_4000, undefined, t75365, uint32_t(1)); })); copyInto(t75361, (truthy(get(q2_40019, NM(679), SITE(46791))) ? made(SHAPE(273), {Value(true)}) : Value(object()))); copyInto(t75361, (truthy(get(q2_40019, NM(617), SITE(46793))) ? made(SHAPE(700), {get(q2_40019, NM(617), SITE(46792))}) : Value(object()))); copyInto(t75361, ({ const Value t75371 = get(q2_40019, NM(1649), SITE(46794)); truthy(t75371) ? t75371 : Value(object()); })); t75361->put(NM(596), Value(function(w4912, "rear", 1, {q2_40019, low9_40023, Value(w_40022), near13_40026, s2_40020}, 0))); t75361->put(NM(386), Value(function(w4915, "front", 1, {q2_40019, low9_40023, s2_40020, open11_40024, Value(w_40022), near13_40026}, 0))); Value{t75361}; });
}
// function 137765
Value w4991(const Call& c) { (void)c;   const Value b_40419 = c.fn->held_()[0]; const Value a2_40418 = c.fn->held_()[1];  Value h4_40426 = c[0]; 
return Value(((!equal(get(h4_40426, NM(57), SITE(47383)), TX(1875)) && less(get(h4_40426, NM(125), SITE(47384)), b_40419, 0)) && less(get(h4_40426, NM(126), SITE(47385)), a2_40418, 1)));
}
// function 139083
Value w5012(const Call& c) { (void)c;   const Value p_40641 = c.fn->held_()[0]; const Value x_40640 = c.fn->held_()[1]; const Value e_40642 = c.fn->held_()[2]; const Value q2_40636 = c.fn->held_()[3]; const Value at15_40639 = c.fn->held_()[4]; const Value v_40638 = c.fn->held_()[5];  Value o2_40643 = c[0]; 
return Value(({ double t76998 = ({ Value t76996 = add(add(x_40640, Value(((num(e_40642) * num(get(get(q2_40636, NM(253), SITE(47627)), NM(4), SITE(47628)))) * 0.42))), o2_40643); (num(t76996) - num(get(p_40641, NM(7), SITE(47629)))); }); f1836(p_40641, t76998, ({ Value t76997 = add(at15_40639, Value(((Jsign(num(v_40638)) * 0.28) * num(get(get(q2_40636, NM(253), SITE(47630)), NM(59), SITE(47631)))))); (num(t76997) - num(get(p_40641, NM(78), SITE(47632)))); })); }));
}
// function 158469
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41804 = c.fn->held_()[0]; const Value s2_41803 = c.fn->held_()[1];  Value k2_41812 = c[0]; 
return Value(((({ Value t79325 = get(element(G.KITS_121, k2_41812), NM(6), SITE(49350)); equal(t79325, get(c2_41804, NM(140), SITE(49351))); }) && !truthy(element(f5213(s2_41803), k2_41812))) && f5214(s2_41803, k2_41812)));
}
// function 158471
Value w5188(const Call& c) { Globals& G = *now_; (void)c;     Value k2_41813 = c[0]; 
return get(element(G.KITS_121, k2_41813), NM(65), SITE(49352));
}
// function 158188
Value w5238(const Call& c) { (void)c;   const Value d_41944 = c.fn->held_()[0];  Value g_41948 = c[0]; 
return Value(({ Value t79692 = get(g_41948, NM(970), SITE(49727)); !equal(t79692, get(d_41944, NM(50), SITE(49728))); }));
}
// function 158226
Value w5244(const Call& c) { (void)c;     Value x_41962 = c[0]; 
return get(x_41962, NM(50), SITE(49763));
}
// function 158336
Value w5259(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_41636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_42009 = c[0]; Value x_42010 = c[1]; 
return ({ Value t79908 = add(n3_42009, get(x_42010, NM(507), SITE(49898))); add(t79908, Value(({ double t79907 = ({ Value t79906 = get(x_42010, NM(2034), SITE(49899)); (num(t79906) * G.HOURS3_4996); }); (t79907 * num(get(get(HANDS2_41636->v, NM(2055), SITE(49900)), NM(1624), SITE(49901)))); }))); });
}
// bark2 159626
Value f5294(Value s2_42120, Value id_42121, Value how_42122, Value m3_42123, Box* ctx_42055, Box* n3_42054, Value D10_42053) { Globals& G = *now_; if (missing(m3_42123)) m3_42123 = Value(object()); 
Value l_42124 = ({ Value t80125; t80125 = ({ const Value t80126 = element(G.BARKS_5019, id_42121); if (t80126.none()) goto L80124; element(t80126, how_42122); }); L80124: t80125; });
if (!truthy(l_42124)) {
return TX(2);
}
Value st4_42125 = get(s2_42120, NM(2060), SITE(50129)); Value x_42126 = ({ Obj* t80127 = object(4); copyInto(t80127, f5303(s2_42120, n3_42054, D10_42053)); t80127->put(NM(2074), ({ Value t80130 = ({ const Value t80128 = get(m3_42123, NM(4), SITE(50130)); truthy(t80128) ? t80128 : Value(0.0); }); add(t80130, ({ const Value t80129 = get(m3_42123, NM(203), SITE(50131)); truthy(t80129) ? t80129 : Value(0.0); })); })); t80127->put(NM(361), ({ const Value t80131 = get(m3_42123, NM(361), SITE(50132)); truthy(t80131) ? t80131 : Value(0.0); })); t80127->put(NM(1370), ({ const Value t80132 = get(m3_42123, NM(1370), SITE(50133)); !t80132.none() ? t80132 : Value(2.0); })); Value{t80127}; }); Value q2_42127 = (truthy(st4_42125) ? ({ const Value t80134 = get(st4_42125, NM(595), SITE(50134)); const Value t80135 = add(id_42121, how_42122); Value t80133 = element(t80134, t80135); if (!truthy(t80133)) { t80133 = Value(array()); put(t80134, t80135, t80133); } t80133; }) : Value(array())); Value can5_42128 = ({ const Value t80138 = ({ const Value t80136 = l_42124; ({ const Value t80137[] = {Value(function(w5295, "", 2, {}, 2))}; invoke(t80136, NM(16), SITE(50135), t80137, uint32_t(1)); }); }); ({ const Value t80139[] = {Value(function(w5296, "", 1, {l_42124, x_42126}, 2))}; invoke(t80138, NM(53), SITE(50136), t80139, uint32_t(1)); }); });
Value free4_42129 = ({ const Value t80140 = can5_42128; ({ const Value t80141[] = {Value(function(w5297, "", 1, {q2_42127}, 2))}; invoke(t80140, NM(53), SITE(50137), t80141, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_42129, SITE(50138)))) {
{
(void)({ const Value t80142 = q2_42127; ({ const Value t80143[] = {Value(0.0), Value((num(lengthOf(q2_42127, SITE(50139))) - 1.0))}; invoke(t80142, NM(343), SITE(50140), t80143, uint32_t(2)); }); });
(void)(free4_42129 = ({ const Value t80144 = can5_42128; ({ const Value t80145[] = {Value(function(w5298, "", 1, {q2_42127}, 2))}; invoke(t80144, NM(53), SITE(50141), t80145, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_42129, SITE(50142)))) {
(void)(free4_42129 = can5_42128);
}
}
}
Value own9_42130 = ({ const Value t80146 = free4_42129; ({ const Value t80147[] = {Value(function(w5299, "", 1, {l_42124}, 2))}; invoke(t80146, NM(53), SITE(50143), t80147, uint32_t(1)); }); }); Value k_42131 = (truthy(lengthOf(own9_42130, SITE(50151))) ? element(own9_42130, 0.0) : ({ Value t80154 = free4_42129; element(t80154, std::floor(({ Value t80153 = ({ const Value t80148[] = {({ const Value t80149 = get(s2_42120, NM(136), SITE(50144)); truthy(t80149) ? t80149 : Value(1.0); }), get(x_42126, NM(1375), SITE(50145)), get(get(s2_42120, NM(1990), SITE(50146)), NM(1002), SITE(50147)), ({ Value t80152 = lengthOf(id_42121, SITE(50148)); add(t80152, ({ const Value t80150 = how_42122; ({ const Value t80151[] = {Value(0.0)}; invoke(t80150, NM(171), SITE(50149), t80151, uint32_t(1)); }); })); })}; call(G.hash_259, undefined, t80148, uint32_t(4)); }); (num(t80153) * num(lengthOf(free4_42129, SITE(50150)))); }))); }));
(void)({ const Value t80155 = q2_42127; ({ const Value t80156[] = {k_42131}; invoke(t80155, NM(2), SITE(50152), t80156, uint32_t(1)); }); });
return element(element(l_42124, k_42131), 0.0);
}
Value w5294(const Call& c) { (void)c; Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42053 = c.fn->held_()[2]; return Value(f5294(c[0], c[1], c[2], c[3], ctx_42055, n3_42054, D10_42053)); }
// listing 160433
Value f5383(Value s2_42427, Value i_42428, Value wear5_42429) { Globals& G = *now_; 
Value w_42430 = ({ const Value t81072 = wear5_42429; !t81072.none() ? t81072 : ({ const Value t81071[] = {Value((0.15 + (0.7 * f5321(s2_42427))))}; call(G.clamp31_5024, undefined, t81071, uint32_t(1)); }); }); Value car3_42431 = f5335(s2_42427, i_42428, w_42430); double v_42432 = f5337(car3_42431); Value blind_42433 = ({ const Value t81073 = get(car3_42431, NM(1989), SITE(50947)); ({ const Value t81074[] = {Value(function(w5384, "", 2, {s2_42427, i_42428}, 2)), Value(0.0)}; invoke(t81073, NM(469), SITE(50948), t81074, uint32_t(2)); }); });
Value mood_42434 = ({ const Value t81075[] = {s2_42427, listed({TX(3244), TX(239), TX(239), TX(3126)})}; call(G.pick4_5033, undefined, t81075, uint32_t(2)); }); Value ask2_42435 = ({ const Value t81076[] = {Value(({ Value t81078 = add(Value(v_42432), blind_42433); (num(t81078) * num((equal(mood_42434, TX(3126)) ? Value(1.02) : ({ const Value t81077[] = {s2_42427, Value(1.06), Value(1.24)}; call(G.between5_5034, undefined, t81077, uint32_t(3)); })))); }))}; call(G.round52_5029, undefined, t81076, uint32_t(1)); });
return made(SHAPE(820), {Value(({ const Value t81079 = s2_42427; const double t81081 = num(get(t81079, NM(50), SITE(50949))); const double t81082 = (t81081 + 1.0); set(t81079, NM(50), Value(t81082), SITE(50950)); t81081; })), car3_42431, ask2_42435, mood_42434, ({ Value t81084 = add(({ const Value t81083[] = {s2_42427}; call(G.stamp2_5142, undefined, t81083, uint32_t(1)); }), Value(1.0)); add(t81084, Value(std::floor((f5321(s2_42427) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5386(s2_42427, i_42428, mood_42434)});
}
// function 160462
Value w5387(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42442 = c.fn->held_()[0];  Value l_42450 = c[0]; 
return ({ const Value t81123[] = {i_42442, l_42450}; call(G.sellsFor_5197, undefined, t81123, uint32_t(2)); });
}
// function 160673
Value w5419(const Call& c) { (void)c;   const Value what_42541 = c.fn->held_()[0];  Value x_42558 = c[0]; 
return Value(equal(get(x_42558, NM(201), SITE(51269)), what_42541));
}
// floor9 163326
Value f5575(Value c2_43069, double h4_43070, Value p2_43058, double x02_43052, double y02_43053, double W9_43050) { if (missing(h4_43070)) h4_43070 = 0.062; 
return ({ const Value t83739 = p2_43058; ({ const Value t83740[] = {Value(x02_43052), Value(y02_43053), Value(W9_43050), Value(h4_43070), c2_43069, Value(0.0)}; invoke(t83739, NM(157), SITE(53556), t83740, uint32_t(6)); }); });
}
// function 164259
Value w5659(const Call& c) { (void)c;     Value q2_43401 = c[0]; 
return listed({get(q2_43401, NM(50), SITE(53963)), q2_43401});
}
// function 164995
Value w5723(const Call& c) { (void)c;   const Value r_43652 = c.fn->held_()[0];  Value p3_43655 = c[0]; 
return ({ const Value t84886 = p3_43655; ({ const Value t84887[] = {Value((-0.006)), Value((num(r_43652) - 0.004)), Value(0.012), Value(0.014), TX(4065), Value(0.0)}; invoke(t84886, NM(157), SITE(54255), t84887, uint32_t(6)); }); });
}
// function 165520
Value w5777(const Call& c) { (void)c;   const Value X_43788 = c.fn->held_()[0]; const Value y_43796 = c.fn->held_()[1]; const Value G17_43786 = c.fn->held_()[2]; const double down5_43795 = num(c.fn->held_()[3]); const Value show4_43797 = c.fn->held_()[4]; const Value hx7_43801 = c.fn->held_()[5]; const double dir_43792 = num(c.fn->held_()[6]); const Value hy2_43802 = c.fn->held_()[7]; const bool clu_43793 = truthy(c.fn->held_()[8]); const bool fresh4_43799 = truthy(c.fn->held_()[9]); const double nose2_43798 = num(c.fn->held_()[10]); const Value t_43794 = c.fn->held_()[11];  Value p_43803 = c[0]; 
(void)({ const Value t85268 = p_43803; ({ const Value t85269[] = {X_43788, Value(0.0), Value(function(w5778, "", 1, {y_43796}, 2))}; invoke(t85268, NM(457), SITE(54455), t85269, uint32_t(3)); }); });
(void)({ const Value t85270 = p_43803; ({ const Value t85271[] = {X_43788, y_43796, Value(function(w5779, "", 1, {G17_43786, Value(down5_43795)}, 2)), Value(0.0), get(G17_43786, NM(2255), SITE(54456)), Value(1.0)}; invoke(t85270, NM(457), SITE(54457), t85271, uint32_t(6)); }); });
if (truthy(show4_43797)) {
(void)({ const Value t85272 = p_43803; ({ const Value t85273[] = {add(hx7_43801, Value((dir_43792 * 0.04))), add(hy2_43802, Value(0.02)), Value(function(w5780, "", 1, {Value(clu_43793), Value(fresh4_43799)}, 2)), Value((clu_43793 ? 0.0 : (0.25 * dir_43792))), Value((clu_43793 ? 1.15 : 0.9))}; invoke(t85272, NM(457), SITE(54458), t85273, uint32_t(5)); }); });
}
if (truthy(({ const Value t85275 = ({ const Value t85274 = show4_43797; !truthy(t85274) ? t85274 : Value((nose2_43798 > 0.5)); }); !truthy(t85275) ? t85275 : Value(!clu_43793); }))) {
{ double n3_43807 = 0.0;
for (; (n3_43807 < 3.0); (n3_43807 = (n3_43807 + 1.0))) {
(void)({ const Value t85277 = p_43803; ({ const Value t85278[] = {listed({listed({add(hx7_43801, Value((dir_43792 * (0.02 + (n3_43807 * 0.03))))), add(hy2_43802, Value(0.06))}), listed({add(hx7_43801, Value((dir_43792 * (0.03 + (n3_43807 * 0.03))))), ({ Value t85280 = add(hy2_43802, Value(0.1)); add(t85280, Value((0.02 * std::sin(({ double t85279 = (num(t_43794) * 6.0); (t85279 + n3_43807); }))))); })})}), TX(4164), Value(0.006)}; invoke(t85277, NM(203), SITE(54459), t85278, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 165521
Value w5778(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43796 = c.fn->held_()[0];  Value p2_43804 = c[0]; 
return ({ const Value t85281[] = {p2_43804, y_43796}; call(G.boxjack_1772, undefined, t85281, uint32_t(2)); });
}
// function 165875
Value w5800(const Call& c) { Globals& G = *now_; (void)c;   const double W9_43901 = num(c.fn->held_()[0]); const Value dim15_43889 = c.fn->held_()[1]; const Value D10_43887 = c.fn->held_()[2]; const Value R4_43886 = c.fn->held_()[3]; const bool sn_43893 = truthy(c.fn->held_()[4]); const Value d_43888 = c.fn->held_()[5];  Value p2_43924 = c[0]; 
double E2_43925 = 2.62; double top3_43926 = (E2_43925 + (W9_43901 * 0.36));
(void)({ const Value t85549 = p2_43924; ({ const Value t85550[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_43901), Value(0.0)}), listed({Value(W9_43901), Value(E2_43925)}), listed({Value((W9_43901 / 2.0)), Value(top3_43926)}), listed({Value(0.0), Value(E2_43925)})}), ({ const Value t85551[] = {get(D10_43887, NM(366), SITE(54616))}; call(dim15_43889, undefined, t85551, uint32_t(1)); })}; invoke(t85549, NM(253), SITE(54617), t85550, uint32_t(2)); }); });
(void)({ const Value t85552 = get(p2_43924, NM(7), SITE(54618)); invoke(t85552, NM(35), SITE(54619), nullptr, uint32_t(0)); });
(void)({ const Value t85553 = get(p2_43924, NM(7), SITE(54620)); invoke(t85553, NM(179), SITE(54621), nullptr, uint32_t(0)); });
(void)({ const Value t85554 = get(p2_43924, NM(7), SITE(54622)); ({ const Value t85555[] = {Value(0.0), Value(0.0)}; invoke(t85554, NM(186), SITE(54623), t85555, uint32_t(2)); }); });
(void)({ const Value t85556 = get(p2_43924, NM(7), SITE(54624)); ({ const Value t85557[] = {Value(W9_43901), Value(0.0)}; invoke(t85556, NM(185), SITE(54625), t85557, uint32_t(2)); }); });
(void)({ const Value t85558 = get(p2_43924, NM(7), SITE(54626)); ({ const Value t85559[] = {Value(W9_43901), Value(E2_43925)}; invoke(t85558, NM(185), SITE(54627), t85559, uint32_t(2)); }); });
(void)({ const Value t85560 = get(p2_43924, NM(7), SITE(54628)); ({ const Value t85561[] = {Value((W9_43901 / 2.0)), Value(top3_43926)}; invoke(t85560, NM(185), SITE(54629), t85561, uint32_t(2)); }); });
(void)({ const Value t85562 = get(p2_43924, NM(7), SITE(54630)); ({ const Value t85563[] = {Value(0.0), Value(E2_43925)}; invoke(t85562, NM(185), SITE(54631), t85563, uint32_t(2)); }); });
(void)({ const Value t85564 = get(p2_43924, NM(7), SITE(54632)); invoke(t85564, NM(184), SITE(54633), nullptr, uint32_t(0)); });
(void)({ const Value t85565 = get(p2_43924, NM(7), SITE(54634)); invoke(t85565, NM(316), SITE(54635), nullptr, uint32_t(0)); });
if (truthy(get(D10_43887, NM(2291), SITE(54636)))) {
{
{ double r_43930 = 0.0;
for (; (r_43930 < 58.0); (r_43930 = (r_43930 + 1.0))) {
{ double c2_43931 = (-1.0);
for (; (c2_43931 < (W9_43901 / 0.22)); (c2_43931 = (c2_43931 + 1.0))) {
if (less(call(R4_43886, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_43932 = ({ double t85568 = (c2_43931 * 0.22); (t85568 + (truthy(double(i32(r_43930) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_43933 = ({ const Value t85569[] = {Value(q2_43932), Value(0.0), Value(W9_43901)}; call(G.clamp38_5439, undefined, t85569, uint32_t(3)); }); Value e_43934 = ({ const Value t85570[] = {Value((q2_43932 + 0.21)), Value(0.0), Value(W9_43901)}; call(G.clamp38_5439, undefined, t85570, uint32_t(3)); });
if (less(e_43934, l_43933, 1)) {
(void)({ const Value t85571 = p2_43924; ({ const Value t85572[] = {l_43933, Value((r_43930 * 0.075)), Value((num(e_43934) - num(l_43933))), Value(0.068), ({ const Value t85573[] = {({ const Value t85574[] = {({ const Value t85575[] = {get(D10_43887, NM(366), SITE(54637))}; call(G.hex12_5449, undefined, t85575, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc16_5447, undefined, t85574, uint32_t(3)); })}; call(dim15_43889, undefined, t85573, uint32_t(1)); }), Value(0.0)}; invoke(t85571, NM(157), SITE(54638), t85572, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_43935 = 0.0;
for (; (n3_43935 < (W9_43901 * 300.0)); (n3_43935 = (n3_43935 + 1.0))) {
(void)({ const Value t85577 = p2_43924; ({ const Value t85578[] = {Value((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * W9_43901)), Value((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t85579[] = {({ const Value t85580[] = {({ const Value t85581[] = {get(D10_43887, NM(366), SITE(54639))}; call(G.hex12_5449, undefined, t85581, uint32_t(1)); }), (less(call(R4_43886, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc16_5447, undefined, t85580, uint32_t(3)); }), Value(0.6)}; call(dim15_43889, undefined, t85579, uint32_t(2)); }), Value(0.0)}; invoke(t85577, NM(157), SITE(54640), t85578, uint32_t(6)); }); });
} }
}
(void)({ const Value t85582 = p2_43924; ({ const Value t85583[] = {Value(0.0), Value(0.0), Value(W9_43901), Value(0.26), ({ const Value t85584[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_43889, undefined, t85584, uint32_t(1)); })}; invoke(t85582, NM(157), SITE(54641), t85583, uint32_t(5)); }); });
(void)({ const Value t85585 = get(p2_43924, NM(7), SITE(54642)); invoke(t85585, NM(40), SITE(54643), nullptr, uint32_t(0)); });
(void)({ const Value t85586 = p2_43924; ({ const Value t85587[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_43925), ({ const Value t85588[] = {get(D10_43887, NM(1097), SITE(54644))}; call(dim15_43889, undefined, t85588, uint32_t(1)); }), Value(0.0)}; invoke(t85586, NM(157), SITE(54645), t85587, uint32_t(6)); }); });
(void)({ const Value t85589 = p2_43924; ({ const Value t85590[] = {Value((W9_43901 - 0.05)), Value(0.0), Value(0.08), Value(E2_43925), ({ const Value t85591[] = {get(D10_43887, NM(1097), SITE(54646))}; call(dim15_43889, undefined, t85591, uint32_t(1)); }), Value(0.0)}; invoke(t85589, NM(157), SITE(54647), t85590, uint32_t(6)); }); });
for (Walk t85592(listed({Value(0.0), Value(1.0)})); t85592.next();) { Value u_43936 = t85592.now();
{

(void)({ const Value t85593 = p2_43924; ({ const Value t85594[] = {listed({listed({Value(f5802((-0.32), u_43936, W9_43901)), Value((E2_43925 - 0.26))}), listed({Value(f5802((W9_43901 / 2.0), u_43936, W9_43901)), Value((top3_43926 + 0.06))}), listed({Value(f5802((W9_43901 / 2.0), u_43936, W9_43901)), Value((top3_43926 + 0.3))}), listed({Value(f5802((-0.32), u_43936, W9_43901)), Value((E2_43925 - 0.02))})}), ({ const Value t85595[] = {get(D10_43887, NM(1097), SITE(54648))}; call(dim15_43889, undefined, t85595, uint32_t(1)); })}; invoke(t85593, NM(253), SITE(54649), t85594, uint32_t(2)); }); });
(void)({ const Value t85596 = p2_43924; ({ const Value t85597[] = {listed({listed({Value(f5802((-0.36), u_43936, W9_43901)), Value((E2_43925 - 0.03))}), listed({Value(f5802((W9_43901 / 2.0), u_43936, W9_43901)), Value((top3_43926 + 0.29))}), listed({Value(f5802((W9_43901 / 2.0), u_43936, W9_43901)), Value((top3_43926 + 0.4))}), listed({Value(f5802((-0.4), u_43936, W9_43901)), Value((E2_43925 + 0.05))})}), ({ const Value t85598[] = {(sn_43893 ? TX(4152) : ({ const Value t85599 = get(D10_43887, NM(278), SITE(54650)); truthy(t85599) ? t85599 : TX(4187); }))}; call(dim15_43889, undefined, t85598, uint32_t(1)); })}; invoke(t85596, NM(253), SITE(54651), t85597, uint32_t(2)); }); });
}
}
(void)({ const Value t85600 = p2_43924; ({ const Value t85601[] = {listed({listed({Value((W9_43901 - 0.26)), Value(0.1)}), listed({Value((W9_43901 - 0.26)), Value((E2_43925 - 0.1))}), listed({Value((W9_43901 + 0.16)), Value((E2_43925 - 0.02))})}), ({ const Value t85602[] = {TX(4188)}; call(dim15_43889, undefined, t85602, uint32_t(1)); }), Value(0.07)}; invoke(t85600, NM(284), SITE(54652), t85601, uint32_t(3)); }); });
(void)({ const Value t85603 = p2_43924; ({ const Value t85604[] = {listed({listed({Value((W9_43901 - 0.26)), Value(0.12)}), listed({Value((W9_43901 - 0.1)), Value(0.04)})}), ({ const Value t85605[] = {TX(4188)}; call(dim15_43889, undefined, t85605, uint32_t(1)); }), Value(0.07)}; invoke(t85603, NM(284), SITE(54653), t85604, uint32_t(3)); }); });
for (Walk t85606(listed({Value(0.8), Value(2.0)})); t85606.next();) { Value y_43939 = t85606.now();
(void)({ const Value t85607 = p2_43924; ({ const Value t85608[] = {Value((W9_43901 - 0.31)), y_43939, Value(0.1), Value(0.04), ({ const Value t85609[] = {TX(4189)}; call(dim15_43889, undefined, t85609, uint32_t(1)); }), Value(0.0)}; invoke(t85607, NM(157), SITE(54654), t85608, uint32_t(6)); }); });
}
(void)({ const Value t85610 = p2_43924; ({ const Value t85611[] = {Value((W9_43901 / 2.0)), Value(3.05), Value(function(w5803, "", 1, {dim15_43889, D10_43887, d_43888}, 2))}; invoke(t85610, NM(457), SITE(54655), t85611, uint32_t(3)); }); });
return undefined;
}
// function 165941
Value w5809(const Call& c) { Globals& G = *now_; (void)c;   const double W9_43901 = num(c.fn->held_()[0]); const Value R4_43886 = c.fn->held_()[1]; const Value dim15_43889 = c.fn->held_()[2]; const Value D10_43887 = c.fn->held_()[3];  Value p2_43948 = c[0]; 
{ double a2_43949 = (-0.6);
for (; (a2_43949 < (W9_43901 + 0.4)); (void)(a2_43949 = (a2_43949 + 0.21))) {
{
double u_43950 = (num(call(R4_43886, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t85674 = p2_43948; ({ const Value t85675[] = {Value(a2_43949), Value(0.0), Value(0.21), Value(4.9), ({ const Value t85676[] = {({ const Value t85677[] = {({ const Value t85678[] = {get(D10_43887, NM(366), SITE(54685))}; call(G.hex12_5449, undefined, t85678, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_43950)}; call(G.mixc16_5447, undefined, t85677, uint32_t(3)); })}; call(dim15_43889, undefined, t85676, uint32_t(1)); })}; invoke(t85674, NM(157), SITE(54686), t85675, uint32_t(5)); }); });
}
} }
(void)({ const Value t85679 = p2_43948; ({ const Value t85680[] = {Value((-0.6)), Value(0.0), Value((W9_43901 + 1.0)), Value(0.3), ({ const Value t85681[] = {TX(4200)}; call(dim15_43889, undefined, t85681, uint32_t(1)); })}; invoke(t85679, NM(157), SITE(54687), t85680, uint32_t(5)); }); });
return undefined;
}
// function 166059
Value w5823(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43994 = c[0]; 
return ({ const Value t85907[] = {p3_43994, made(SHAPE(921), {TX(4154)})}; call(G.mug_1780, undefined, t85907, uint32_t(2)); });
}
// function 166790
Value w5877(const Call& c) { (void)c;     Value p3_44134 = c[0]; 
(void)({ const Value t86431 = p3_44134; ({ const Value t86432[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4126), Value(1.0), Value(0.008)}; invoke(t86431, NM(157), SITE(55051), t86432, uint32_t(7)); }); });
(void)({ const Value t86433 = p3_44134; ({ const Value t86434[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1719), Value(1.0), Value(0.008)}; invoke(t86433, NM(157), SITE(55052), t86434, uint32_t(7)); }); });
(void)({ const Value t86435 = p3_44134; ({ const Value t86436[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4360), Value(0.0)}; invoke(t86435, NM(157), SITE(55053), t86436, uint32_t(6)); }); });
return undefined;
}
// at 167829
Value w5921(const Call& c) { Globals& G = *now_; (void)c;   const Value z_44272 = c.fn->held_()[0]; const Value r_44271 = c.fn->held_()[1]; const Value y_44273 = c.fn->held_()[2]; const Value X_44270 = c.fn->held_()[3];  Value t_44275 = c[0]; 
Value u_44276 = ({ const Value t86812[] = {t_44275, Value(2.8), Value(3.9)}; call(G.S19_5512, undefined, t86812, uint32_t(3)); }); Value M7_44277 = listed({({ const Value t86813 = z_44272; ({ const Value t86814[] = {t_44275}; invoke(t86813, NM(54), SITE(55253), t86814, uint32_t(1)); }); }), ({ const Value t86815 = r_44271; ({ const Value t86816[] = {t_44275}; invoke(t86815, NM(54), SITE(55254), t86816, uint32_t(1)); }); }), ({ const Value t86817 = y_44273; ({ const Value t86818[] = {t_44275}; invoke(t86817, NM(54), SITE(55255), t86818, uint32_t(1)); }); })});
if (truthy(({ const Value t86819[] = {t_44275, Value(2.7), Value(3.9)}; call(G.on6_5513, undefined, t86819, uint32_t(3)); }))) {
(void)({ Value t86822 = element(M7_44277, 1.0); Value t86823 = ({ const Value t86820[] = {add(X_44270, Value(0.5)), add(X_44270, Value(0.72)), u_44276}; call(G.mix25_5507, undefined, t86820, uint32_t(3)); }); Value t86824 = ({ const Value t86821[] = {Value(0.62), Value(0.9), u_44276}; call(G.mix25_5507, undefined, t86821, uint32_t(3)); }); f5675(t86822, t86823, t86824, made(SHAPE(899), {Value(1.0)})); });
}
if ((less(t_44275, Value(3.9), 1) && less(t_44275, Value(12.9), 0))) {
(void)({ Value t86825 = element(M7_44277, 1.0); Value t86826 = add(X_44270, Value(0.74)); f5675(t86825, t86826, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44275, Value(13.0), 1)) {
{
(void)({ const Value t86827 = TX(1214); set(element(M7_44277, 1.0), NM(143), t86827, SITE(55256)); t86827; });
(void)({ const double t86828 = 0.0; set(element(M7_44277, 1.0), NM(152), Value(t86828), SITE(55257)); t86828; });
(void)({ const Value t86829 = TX(1092); set(element(M7_44277, 2.0), NM(143), t86829, SITE(55258)); t86829; });
}
}
return made(SHAPE(930), {Value(1.0), M7_44277, listed({Value(function(w5922, "", 1, {X_44270}, 2))}), listed({Value(function(w5924, "", 1, {t_44275, X_44270, u_44276}, 2))})});
}
// function 169699
Value w6219(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_45291 = c.fn->held_()[0]; const Value told5_45293 = c.fn->held_()[1]; const Value q2_45290 = c.fn->held_()[2];  Value k_45300 = c[0]; 
return ({ const bool t88746 = ((num(n3_45291) - num(({ const Value t88741 = element(told5_45293, k_45300); !t88741.none() ? t88741 : Value((-99.0)); }))) > 5.0); !t88746 ? Value(t88746) : ({ const bool t88745 = !truthy(element(element(G.STORIES3_5601, k_45300), 2.0)); t88745 ? Value(t88745) : ({ const Value t88742 = element(G.STORIES3_5601, k_45300); const Value t88743 = element(t88742, Value(2.0)); ({ const Value t88744[] = {q2_45290}; call(t88743, t88742, t88744, uint32_t(1)); }); }); }); });
}
// function 171530
Value w6272(const Call& c) { (void)c;   const Value q3_45570 = c.fn->held_()[0];  Value o2_45571 = c[0]; 
return Value(({ Value t89249 = get(o2_45571, NM(50), SITE(56861)); equal(t89249, get(q3_45570, NM(50), SITE(56862))); }));
}
// view 171594
Value w6288(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45606 = c.fn->held_()[0]; const Value a2_45608 = c.fn->held_()[1];  Value t_45615 = c[0]; 
return listed({Value((num(add(add(get(G17_45606, NM(577), SITE(56909)), a2_45608), Value(1.4))) / 2.0)), ({ const Value t89294[] = {Value(1.5), Value(1.2), ({ const Value t89295[] = {t_45615, Value(2.0), Value(5.0)}; call(G.S35_5682, undefined, t89295, uint32_t(3)); })}; call(G.mix31_5679, undefined, t89294, uint32_t(3)); }), Value(1.12)});
}
// bust2 176033
Value f6337(Value p_45848, Value who4_45849, double a2_45850, Value b_45851, double s2_45852, Value o_45853) { Globals& G = *now_; if (missing(o_45853)) o_45853 = Value(object()); 
Value f3_45854 = ({ const Value t89771 = element(G.FACES_5880, who4_45849); truthy(t89771) ? t89771 : get(G.FACES_5880, NM(2078), SITE(57279)); }); Value t_45855 = ({ Value t89773 = ({ const Value t89772 = get(o_45853, NM(152), SITE(57280)); truthy(t89772) ? t89772 : Value(0.0); }); add(t89773, Value((num(lengthOf(who4_45849, SITE(57281))) * 1.3))); }); double breath_45856 = (0.004 * num(({ const Value t89774[] = {Value((num(t_45855) * 1.7))}; call(G.sin10_5877, undefined, t89774, uint32_t(1)); }))); Value d_45857 = ({ const Value t89775 = get(o_45853, NM(144), SITE(57282)); truthy(t89775) ? t89775 : Value(1.0); }); Value old3_45858 = ({ const Value t89776[] = {Value(((num(get(f3_45854, NM(1174), SITE(57283))) * 1.2) - 0.3))}; call(G.clamp8_1737, undefined, t89776, uint32_t(1)); }); Value fat_45859 = ({ const Value t89777 = get(f3_45854, NM(165), SITE(57284)); truthy(t89777) ? t89777 : Value(0.0); }); double W9_45860 = (truthy(get(f3_45854, NM(201), SITE(57286))) ? 0.92 : (truthy(get(f3_45854, NM(369), SITE(57285))) ? 0.94 : 1.04)); Value c2_45861 = ({ const Value t89778 = get(o_45853, NM(1062), SITE(57287)); truthy(t89778) ? t89778 : get(f3_45854, NM(1062), SITE(57288)); }); double lw_45862 = 0.0042; double sway2_45863 = ({ double t89780 = (truthy(get(o_45853, NM(552), SITE(57289))) ? 0.0 : 0.012); (t89780 * num(({ const Value t89779[] = {Value((num(t_45855) * 0.55))}; call(G.sin10_5877, undefined, t89779, uint32_t(1)); }))); });
(void)({ const Value t89781 = p_45848; ({ const Value t89782[] = {Value(a2_45850), b_45851, Value(function(w6338, "", 1, {f3_45854, c2_45861, d_45857, o_45853, Value(W9_45860), fat_45859, Value(lw_45862), Value(breath_45856), old3_45858, Value(sway2_45863)}, 2)), Value(0.0), Value((num(d_45857) * s2_45852)), Value(s2_45852)}; invoke(t89781, NM(457), SITE(57290), t89782, uint32_t(6)); }); });
return undefined;
}
// function 177405
Value w6353(const Call& c) { (void)c;     Value p2_45916 = c[0]; 
return ({ const Value t89910 = p2_45916; ({ const Value t89911[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t89912 = p2_45916; ({ const Value t89913[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4801)}), listed({Value(0.45), TX(4802)}), listed({Value(1.0), TX(4803)})}; invoke(t89912, NM(265), SITE(57383), t89913, uint32_t(7)); }); })}; invoke(t89910, NM(157), SITE(57384), t89911, uint32_t(5)); }); });
}
// function 180240
Value w6395(const Call& c) { (void)c;     const Value t90434 = listOf(c[0]); Value q2_46053 = element(t90434, 0.0); Value n3_46054 = element(t90434, 1.0); Value k_46055 = c[1]; 
return glue({TX(4875), q2_46053, TX(4876), add(k_46055, Value(1.0)), TX(2912), add(k_46055, Value(2.0)), TX(2764), element(listed({TX(4877), TX(3313), TX(2869), TX(4878)}), q2_46053), TX(231), Value(double(i32(num(n3_46054)) | i32(0.0))), TX(53)});
}
// step 188
Value w6501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_46322 = c[0]; Value t92009 = c[1]; if (t92009.undef()) t92009 = Value(30.0); Value v_46323 = t92009; 
double dt_46324 = (num(now4_46322) - num(get(self, NM(1307), SITE(59712)))); Value was_46325 = get(self, NM(3), SITE(59713));
(void)({ const Value t92010 = now4_46322; set(self, NM(1307), t92010, SITE(59714)); t92010; });
if (!((dt_46324 > 0.0) && (dt_46324 < 250.0))) {
return Value(false);
}
double s2_46326 = (dt_46324 / 1000.0); double late3_46327 = ((dt_46324 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t92011 = self; const Value t92013 = get(t92011, NM(145), SITE(59715)); const double t92014 = (num(t92013) + 1.0); set(t92011, NM(145), Value(t92014), SITE(59716)); t92014; });
(void)({ const Value t92015 = self; const Value t92017 = get(t92015, NM(1678), SITE(59717)); const Value t92018 = add(t92017, Value(late3_46327)); set(t92015, NM(1678), t92018, SITE(59718)); t92018; });
if ((std::fabs(num(v_46323)) > 0.6)) {
{
(void)({ const double t92019 = 0.0; set(self, NM(486), Value(t92019), SITE(59719)); t92019; });
(void)({ const bool t92020 = true; set(self, NM(2512), Value(t92020), SITE(59720)); t92020; });
}
} else {
if (less(({ const Value t92021 = self; const Value t92023 = get(t92021, NM(486), SITE(59721)); const Value t92024 = add(t92023, Value(s2_46326)); set(t92021, NM(486), t92024, SITE(59722)); t92024; }), Value(1.5), 1)) {
(void)({ const bool t92025 = false; set(self, NM(2512), Value(t92025), SITE(59723)); t92025; });
}
}
if ((dt_46324 < 100.0)) {
{
double k_46328 = Jmin(0.05, (dt_46324 / 900.0));
(void)({ const Value t92026 = self; const Value t92028 = get(t92026, NM(2510), SITE(59724)); const Value t92029 = add(t92028, Value(((dt_46324 - num(get(self, NM(2510), SITE(59725)))) * k_46328))); set(t92026, NM(2510), t92029, SITE(59726)); t92029; });
(void)({ const Value t92030 = self; const Value t92032 = get(t92030, NM(988), SITE(59727)); const Value t92033 = add(t92032, Value(((late3_46327 - num(get(self, NM(988), SITE(59728)))) * k_46328))); set(t92030, NM(988), t92033, SITE(59729)); t92033; });
}
}
(void)({ const Value t92034 = self; const Value t92036 = get(t92034, NM(936), SITE(59730)); const Value t92037 = add(t92036, Value(((late3_46327 - num(get(self, NM(936), SITE(59731)))) * Jmin(0.05, (dt_46324 / 4000.0))))); set(t92034, NM(936), t92037, SITE(59732)); t92037; });
(void)({ const Value t92038 = self; const Value t92040 = get(t92038, NM(679), SITE(59733)); const Value t92041 = add(t92040, Value(s2_46326)); set(t92038, NM(679), t92041, SITE(59734)); t92041; });
(void)({ const Value t92042 = self; const Value t92044 = get(t92042, NM(1174), SITE(59735)); const Value t92045 = add(t92044, Value(s2_46326)); set(t92042, NM(1174), t92045, SITE(59736)); t92045; });
(void)({ const Value t92046 = self; const Value t92048 = get(t92046, NM(2513), SITE(59737)); const double t92049 = (num(t92048) - s2_46326); set(t92046, NM(2513), Value(t92049), SITE(59738)); t92049; });
if (truthy(get(self, NM(2511), SITE(59739)))) {
{
if (less(get(self, NM(988), SITE(59740)), Value(0.5), 0)) {
(void)({ const bool t92050 = false; set(self, NM(2511), Value(t92050), SITE(59741)); t92050; });
}
}
} else {
if (less(get(self, NM(988), SITE(59742)), Value(0.5), 1)) {
{
(void)({ const double t92051 = 0.0; set(self, NM(803), Value(t92051), SITE(59743)); t92051; });
if (less(get(self, NM(679), SITE(59744)), Value(6.0), 0)) {
{
(void)({ const double t92052 = Jmin(240.0, (num(get(self, NM(894), SITE(59745))) * 2.5)); set(self, NM(894), Value(t92052), SITE(59746)); t92052; });
(void)({ const double t92053 = 1000000000.0; set(self, NM(679), Value(t92053), SITE(59747)); t92053; });
}
}
if (({ Value t92055 = ({ const Value t92054 = self; invoke(t92054, NM(2514), SITE(59748), nullptr, uint32_t(0)); }); less(t92055, get(self, NM(1583), SITE(59749)), 1); })) {
{
(void)({ const Value t92056 = self; const Value t92058 = get(t92056, NM(163), SITE(59750)); const double t92059 = (num(t92058) * 0.84); set(t92056, NM(163), Value(t92059), SITE(59751)); t92059; });
(void)({ const double t92060 = 0.1; set(self, NM(988), Value(t92060), SITE(59752)); t92060; });
(void)({ const double t92061 = 0.0; set(self, NM(478), Value(t92061), SITE(59753)); t92061; });
(void)({ const double t92062 = 0.0; set(self, NM(1174), Value(t92062), SITE(59754)); t92062; });
(void)({ const Value t92063 = null; set(self, NM(1236), t92063, SITE(59755)); t92063; });
}
} else {
if (less(({ const Value t92064 = self; const Value t92066 = get(t92064, NM(478), SITE(59756)); const Value t92067 = add(t92066, Value(s2_46326)); set(t92064, NM(478), t92067, SITE(59757)); t92067; }), Value(5.0), 1)) {
{
(void)({ const double t92068 = 0.0; set(self, NM(478), Value(t92068), SITE(59758)); t92068; });
if ((less(get(self, NM(2510), SITE(59759)), Value(31.5), 1) && less(get(self, NM(2510), SITE(59760)), Value(35.2), 0))) {
{
(void)({ const bool t92069 = true; set(self, NM(2511), Value(t92069), SITE(59761)); t92069; });
(void)({ const double t92070 = 1.0; set(self, NM(163), Value(t92070), SITE(59762)); t92070; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t92073 = ({ const Value t92072 = get(self, NM(2512), SITE(59763)); !truthy(t92072) ? t92072 : Value(({ Value t92071 = get(self, NM(936), SITE(59764)); less(t92071, Value(G.FEW_36), 1); })); }); !truthy(t92073) ? t92073 : Value(less(get(self, NM(2513), SITE(59765)), Value(0.0), 2)); }))) {
{
(void)({ const double t92074 = 0.0; set(self, NM(803), Value(t92074), SITE(59766)); t92074; });
if (less(get(self, NM(1174), SITE(59767)), Value(5.0), 1)) {
{
if (truthy(({ const Value t92077 = ({ const Value t92076 = get(self, NM(1236), SITE(59768)); !truthy(t92076) ? t92076 : Value(({ Value t92075 = get(self, NM(936), SITE(59769)); less(t92075, Value((num(get(get(self, NM(1236), SITE(59770)), NM(936), SITE(59771))) * 0.75)), 1); })); }); !truthy(t92077) ? t92077 : Value(less(get(get(self, NM(1236), SITE(59772)), NM(145), SITE(59773)), Value(1.0), 3)); }))) {
{
(void)({ const Value t92078 = get(get(self, NM(1236), SITE(59774)), NM(163), SITE(59775)); set(self, NM(163), t92078, SITE(59776)); t92078; });
(void)({ const Value t92079 = null; set(self, NM(1236), t92079, SITE(59777)); t92079; });
(void)({ const double t92080 = 60.0; set(self, NM(2513), Value(t92080), SITE(59778)); t92080; });
}
} else {
if (({ Value t92082 = ({ const Value t92081 = self; invoke(t92081, NM(2514), SITE(59779), nullptr, uint32_t(0)); }); less(t92082, get(self, NM(1583), SITE(59780)), 1); })) {
{
(void)({ const Value t92087 = made(SHAPE(1126), {(truthy(get(self, NM(1236), SITE(59784))) ? get(get(self, NM(1236), SITE(59781)), NM(936), SITE(59782)) : get(self, NM(936), SITE(59783))), (truthy(get(self, NM(1236), SITE(59788))) ? get(get(self, NM(1236), SITE(59785)), NM(163), SITE(59786)) : get(self, NM(163), SITE(59787))), add(({ const Value t92086 = ({ Value t92084; t92084 = ({ const Value t92085 = get(self, NM(1236), SITE(59789)); if (t92085.none()) goto L92083; get(t92085, NM(145), SITE(59790)); }); L92083: t92084; }); !t92086.none() ? t92086 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1236), t92087, SITE(59791)); t92087; });
(void)({ const Value t92088 = self; const Value t92090 = get(t92088, NM(163), SITE(59792)); const double t92091 = (num(t92090) * 0.88); set(t92088, NM(163), Value(t92091), SITE(59793)); t92091; });
}
}
}
(void)({ const double t92092 = 0.0; set(self, NM(1174), Value(t92092), SITE(59794)); t92092; });
if (less(get(self, NM(679), SITE(59795)), Value(12.0), 0)) {
{
(void)({ const double t92093 = Jmin(240.0, (num(get(self, NM(894), SITE(59796))) * 2.0)); set(self, NM(894), Value(t92093), SITE(59797)); t92093; });
(void)({ const double t92094 = 1000000000.0; set(self, NM(679), Value(t92094), SITE(59798)); t92094; });
}
}
}
}
}
} else {
if (({ Value t92095 = get(self, NM(936), SITE(59799)); less(t92095, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t92096 = null; set(self, NM(1236), t92096, SITE(59800)); t92096; });
if ((less(get(self, NM(163), SITE(59801)), Value(1.0), 0) && ({ Value t92101 = ({ const Value t92097 = self; const Value t92099 = get(t92097, NM(803), SITE(59802)); const Value t92100 = add(t92099, Value(s2_46326)); set(t92097, NM(803), t92100, SITE(59803)); t92100; }); less(t92101, get(self, NM(894), SITE(59804)), 1); }))) {
{
(void)({ const double t92102 = 0.0; set(self, NM(803), Value(t92102), SITE(59805)); t92102; });
(void)({ const double t92103 = 0.0; set(self, NM(679), Value(t92103), SITE(59806)); t92103; });
(void)({ const double t92104 = Jmin(1.0, (num(get(self, NM(163), SITE(59807))) / 0.88)); set(self, NM(163), Value(t92104), SITE(59808)); t92104; });
}
}
}
} else {
(void)({ const double t92105 = Jmax(0.0, (num(get(self, NM(803), SITE(59809))) - s2_46326)); set(self, NM(803), Value(t92105), SITE(59810)); t92105; });
}
}
}
}
(void)({ const Value t92107 = ({ const Value t92106 = self; invoke(t92106, NM(2514), SITE(59811), nullptr, uint32_t(0)); }); set(self, NM(3), t92107, SITE(59812)); t92107; });
return Value(!equal(get(self, NM(3), SITE(59813)), was_46325));
}
// function 320
Value w6508(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t92177 = self; invoke(t92177, NM(2432), SITE(59885), nullptr, uint32_t(0)); });
}
// function 785
Value w6573(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46552 = c.fn->held_()[0]; const double fz_46564 = num(c.fn->held_()[1]);  const Value t92708 = listOf(c[0]); Value name_46570 = element(t92708, 0.0); Value text2_46571 = element(t92708, 1.0); Value unit3_46572 = element(t92708, 2.0); Value most_46573 = element(t92708, 4.0); 
(void)({ const Value t92710 = ({ const Value t92709[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t92709, uint32_t(2)); }); set(x_46552, NM(26), t92710, SITE(60405)); t92710; });
Value a2_46574 = get(({ const Value t92711 = x_46552; ({ const Value t92712[] = {name_46570}; invoke(t92711, NM(28), SITE(60406), t92712, uint32_t(1)); }); }), NM(29), SITE(60407));
(void)({ const Value t92714 = ({ const Value t92713[] = {Value(fz_46564), Value(600.0)}; call(G.F_31, undefined, t92713, uint32_t(2)); }); set(x_46552, NM(26), t92714, SITE(60408)); t92714; });
Value b_46575 = get(({ const Value t92715 = x_46552; ({ const Value t92716[] = {Value(toStr(({ const Value t92717 = most_46573; !t92717.none() ? t92717 : text2_46571; })))}; invoke(t92715, NM(28), SITE(60409), t92716, uint32_t(1)); }); }), NM(29), SITE(60410));
(void)({ const Value t92719 = ({ const Value t92718[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t92718, uint32_t(2)); }); set(x_46552, NM(26), t92719, SITE(60411)); t92719; });
return Value(Jmax(num(a2_46574), num(add(b_46575, (truthy(unit3_46572) ? add(Value(4.0), get(({ const Value t92720 = x_46552; ({ const Value t92721[] = {unit3_46572}; invoke(t92720, NM(28), SITE(60412), t92721, uint32_t(1)); }); }), NM(29), SITE(60413))) : Value(0.0))))));
}
// function 1415
Value w6670(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_47010 = c.fn->held_()[0]; const Value red_47017 = c.fn->held_()[1]; const Value ratios_47009 = c.fn->held_()[2]; const Value x_47012 = c.fn->held_()[3]; Box* from3_47023 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_47019 = num(c.fn->held_()[5]); const Value w_47013 = c.fn->held_()[6]; const Value h4_47014 = c.fn->held_()[7]; const double foot8_47016 = num(c.fn->held_()[8]);  Value k_47029 = c[0]; Value g_47030 = c[1]; 
Value r12_47031 = ({ const Value t93672 = element(shiftAt_47010, g_47030); !t93672.none() ? t93672 : red_47017; }); double r0_47032 = (truthy(g_47030) ? ({ double t93674 = (num(({ const Value t93673 = element(shiftAt_47010, (num(g_47030) - 1.0)); !t93673.none() ? t93673 : red_47017; })) * num(k_47029)); (t93674 / num(element(ratios_47009, (num(g_47030) - 1.0)))); }) : 0.0); Value a2_47033 = listed({Value(f6668(f6667(Value(r0_47032), k_47029), vmax_47019, w_47013)), Value(f6669(Value(r0_47032), h4_47014, foot8_47016, red_47017))}); Value b_47034 = listed({Value(f6668(f6667(r12_47031, k_47029), vmax_47019, w_47013)), Value(f6669(r12_47031, h4_47014, foot8_47016, red_47017))});
(void)({ const Value t93675 = get(G.C_30, NM(895), SITE(61278)); set(x_47012, NM(178), t93675, SITE(61279)); t93675; });
(void)({ const double t93676 = 1.8; set(x_47012, NM(182), Value(t93676), SITE(61280)); t93676; });
(void)({ const Value t93677 = x_47012; invoke(t93677, NM(179), SITE(61281), nullptr, uint32_t(0)); });
if (truthy(g_47030)) {
{
(void)({ const Value t93678 = x_47012; ({ const Value t93679[] = {Value(f6668(num(from3_47023->v), vmax_47019, w_47013)), Value(f6669(({ const Value t93680 = element(shiftAt_47010, (num(g_47030) - 1.0)); !t93680.none() ? t93680 : red_47017; }), h4_47014, foot8_47016, red_47017))}; invoke(t93678, NM(186), SITE(61282), t93679, uint32_t(2)); }); });
(void)({ const Value t93681 = x_47012; ({ Arr* t93682 = array(1); spread(t93682, a2_47033); const Value t93682r = invoke(t93681, NM(185), SITE(61283), t93682->a, uint32_t(t93682->n)); keep(t93682); t93682r; }); });
}
} else {
(void)({ const Value t93683 = x_47012; ({ Arr* t93684 = array(1); spread(t93684, a2_47033); const Value t93684r = invoke(t93683, NM(186), SITE(61284), t93684->a, uint32_t(t93684->n)); keep(t93684); t93684r; }); });
}
(void)({ const Value t93685 = x_47012; ({ Arr* t93686 = array(1); spread(t93686, b_47034); const Value t93686r = invoke(t93685, NM(185), SITE(61285), t93686->a, uint32_t(t93686->n)); keep(t93686); t93686r; }); });
(void)({ const Value t93687 = x_47012; invoke(t93687, NM(183), SITE(61286), nullptr, uint32_t(0)); });
(void)(from3_47023->v = Value(f6667(r12_47031, k_47029)));
(void)({ const Value t93688[] = {x_47012, Value(toStr(add(g_47030, Value(1.0)))), Value(((num(({ Value t93689 = element(a2_47033, 0.0); add(t93689, element(b_47034, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t93690 = element(a2_47033, 1.0); add(t93690, element(b_47034, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(61287)), TX(13), Value(600.0)}; call(G.label_55, undefined, t93688, uint32_t(8)); });
return undefined;
}
// function 1506
Value w6685(const Call& c) { (void)c;   const double room8_47151 = num(c.fn->held_()[0]); const Value top3_47146 = c.fn->held_()[1]; const double h4_47150 = num(c.fn->held_()[2]);  Value e_47153 = c[0]; 
return Value(((room8_47151 / (num(top3_47146) / num(e_47153))) > (2.25 * h4_47150)));
}
// live 2578
Value w6766(const Call& c) { (void)c;   const Value SANS3_47049 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2];  Value p_47695 = c[0]; Value S37_47696 = c[1]; Value D10_47697 = c[2]; Value v_47698 = c[3]; 
Value t_47699 = get(v_47698, NM(152), SITE(62263)); Value I2_47700 = TX(5642);
(void)({ const Value t95341 = p_47695; ({ const Value t95342[] = {Value(toStr(get(v_47698, NM(940), SITE(62264)))), Value((-45.5)), Value(60.0), Value(11.5), I2_47700, ({ Obj* t95343 = object(2); copyInto(t95343, SANS3_47049); t95343->put(NM(2432), Value(25.0)); Value{t95343}; })}; invoke(t95341, NM(2580), SITE(62265), t95342, uint32_t(6)); }); });
(void)({ const Value t95344 = p_47695; ({ const Value t95345[] = {get(v_47698, NM(38), SITE(62266)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t95346 = v_47698; ({ const Value t95347[] = {I2_47700, TX(5643)}; invoke(t95346, NM(268), SITE(62267), t95347, uint32_t(2)); }); }), ({ Obj* t95348 = object(2); copyInto(t95348, SANS3_47049); t95348->put(NM(2432), Value(9.0)); Value{t95348}; })}; invoke(t95344, NM(2580), SITE(62268), t95345, uint32_t(6)); }); });
(void)({ const Value t95349 = p_47695; ({ const Value t95350[] = {Value(106.0), Value((-49.0)), ({ const Value t95351[] = {Value(((-120.0) + (240.0 * num(({ const Value t95352[] = {Value((num((truthy(get(v_47698, NM(131), SITE(62270))) ? ({ const Value t95353 = get(t_47699, NM(2539), SITE(62269)); truthy(t95353) ? t95353 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t95352, uint32_t(3)); })))))}; call(clk2_47035, undefined, t95351, uint32_t(1)); }), TX(5280), Value(33.0), Value(2.6), TX(5627), Value(8.0)}; invoke(t95349, NM(593), SITE(62271), t95350, uint32_t(8)); }); });
(void)({ const Value t95354 = p_47695; ({ const Value t95355[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5644)}; invoke(t95354, NM(261), SITE(62272), t95355, uint32_t(4)); }); });
(void)({ const Value t95356 = p_47695; ({ const Value t95357[] = {Value(106.0), Value(47.0), ({ const Value t95358[] = {Value(((-120.0) + (240.0 * num(({ const Value t95359[] = {Value(((num(({ const Value t95360 = get(t_47699, NM(2538), SITE(62273)); !t95360.none() ? t95360 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t95359, uint32_t(3)); })))))}; call(clk2_47035, undefined, t95358, uint32_t(1)); }), TX(5280), Value(33.0), Value(2.6), TX(5627), Value(8.0)}; invoke(t95356, NM(593), SITE(62274), t95357, uint32_t(8)); }); });
(void)({ const Value t95361 = p_47695; ({ const Value t95362[] = {Value(106.0), Value(47.0), Value(5.0), TX(5644)}; invoke(t95361, NM(261), SITE(62275), t95362, uint32_t(4)); }); });
(void)({ const Value t95363 = p_47695; ({ const Value t95364[] = {Value((-48.0)), Value(0.0), ({ const Value t95365 = p_47695; ({ const Value t95366[] = {S37_47696, get(v_47698, NM(0), SITE(62276))}; invoke(t95365, NM(1421), SITE(62277), t95366, uint32_t(2)); }); }), TX(5280), Value(78.0), Value(4.0), TX(5627), Value(16.0)}; invoke(t95363, NM(593), SITE(62278), t95364, uint32_t(8)); }); });
(void)({ const Value t95367 = p_47695; ({ const Value t95368[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t95369 = p_47695; ({ const Value t95370[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5645), TX(1803)}; invoke(t95369, NM(1103), SITE(62279), t95370, uint32_t(6)); }); })}; invoke(t95367, NM(261), SITE(62280), t95368, uint32_t(4)); }); });
return undefined;
}
// function 3053
Value w6806(const Call& c) { (void)c;   const Value p_47988 = c.fn->held_()[0];  const Value t96113 = listOf(c[0]); Value c2_48001 = element(t96113, 0.0); Value on13_48002 = element(t96113, 1.0); Value i_48003 = c[1]; 
return ({ const Value t96114 = p_47988; ({ const Value t96115[] = {Value(((-21.0) + (num(i_48003) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_48002) ? c2_48001 : TX(5532))}; invoke(t96114, NM(112), SITE(62715), t96115, uint32_t(6)); }); });
}
// z 4407
Value f6887(Value k_48548, double ax2_48549, double ay2_48550, double bx3_48551, double by3_48552, Value lit7_48535, Value x_48528, Value ch2_48538) { 
if (equal(Value(f6886(k_48548, ch2_48538)), lit7_48535)) {
{
(void)({ const Value t97197 = x_48528; ({ const Value t97198[] = {Value(ax2_48549), Value(ay2_48550)}; invoke(t97197, NM(186), SITE(63356), t97198, uint32_t(2)); }); });
(void)({ const Value t97199 = x_48528; ({ const Value t97200[] = {Value(bx3_48551), Value(by3_48552)}; invoke(t97199, NM(185), SITE(63357), t97200, uint32_t(2)); }); });
}
}
return undefined;
}
// hue 4748
Value w6923(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48787 = c[0]; 
Value q2_48788 = ({ const Value t97636 = G.HUE_139; ({ const Value t97637[] = {c2_48787}; invoke(t97636, NM(196), SITE(63664), t97637, uint32_t(1)); }); });
if (!truthy(q2_48788)) {
{
Value m3_48789 = (equal(Value(kindOf(c2_48787)), TX(112)) ? ({ const Value t97638 = regex(TX(5882), ""); ({ const Value t97639[] = {c2_48787}; invoke(t97638, NM(259), SITE(63665), t97639, uint32_t(1)); }); }) : null); const Value t97642 = listOf((truthy(m3_48789) ? ({ const Value t97640 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t97641[] = {Value(function(w6924, "", 1, {m3_48789}, 2))}; invoke(t97640, NM(16), SITE(63666), t97641, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_48790 = element(t97642, 0.0); Value g_48791 = element(t97642, 1.0); Value b_48792 = element(t97642, 2.0); double top3_48793 = Jmax(Jmax(num(r_48790), num(g_48791)), num(b_48792));
(void)({ const Value t97643 = G.HUE_139; ({ const Value t97644[] = {c2_48787, (q2_48788 = made(SHAPE(1201), {r_48790, g_48791, b_48792, Value((({ double t97646 = ({ double t97645 = (num(r_48790) * 0.3); (t97645 + (num(g_48791) * 0.59)); }); (t97646 + (num(b_48792) * 0.11)); }) / 255.0)), Value((truthy(top3_48793) ? ((top3_48793 - Jmin(Jmin(num(r_48790), num(g_48791)), num(b_48792))) / top3_48793) : 0.0))}))}; invoke(t97643, NM(199), SITE(63667), t97644, uint32_t(2)); }); });
}
}
return q2_48788;
}
// D10 5992
Value f7037(double r_49364, Value c2_49365, Value e_49366, Value x_49360) { Globals& G = *now_; 
(void)({ const Value t99546 = x_49360; invoke(t99546, NM(179), SITE(64860), nullptr, uint32_t(0)); });
(void)({ const Value t99547 = x_49360; ({ const Value t99548[] = {Value(0.0), Value(22.0), Value(r_49364), Value((G.PI_125 * 1.02)), Value((G.PI_125 * 1.98))}; invoke(t99547, NM(195), SITE(64861), t99548, uint32_t(5)); }); });
(void)({ const Value t99549 = x_49360; ({ const Value t99550[] = {Value(r_49364), Value(74.0), Value((r_49364 - 20.0)), Value(74.0), Value(12.0)}; invoke(t99549, NM(2600), SITE(64862), t99550, uint32_t(5)); }); });
(void)({ const Value t99551 = x_49360; ({ const Value t99552[] = {Value(((-r_49364) + 20.0)), Value(74.0)}; invoke(t99551, NM(185), SITE(64863), t99552, uint32_t(2)); }); });
(void)({ const Value t99553 = x_49360; ({ const Value t99554[] = {Value((-r_49364)), Value(74.0), Value((-r_49364)), Value(30.0), Value(12.0)}; invoke(t99553, NM(2600), SITE(64864), t99554, uint32_t(5)); }); });
(void)({ const Value t99555 = x_49360; invoke(t99555, NM(184), SITE(64865), nullptr, uint32_t(0)); });
(void)({ const Value t99556 = c2_49365; set(x_49360, NM(27), t99556, SITE(64866)); t99556; });
(void)({ const Value t99557 = x_49360; invoke(t99557, NM(181), SITE(64867), nullptr, uint32_t(0)); });
if (truthy(e_49366)) {
{
(void)({ const Value t99558 = e_49366; set(x_49360, NM(178), t99558, SITE(64868)); t99558; });
(void)({ const double t99559 = 1.4; set(x_49360, NM(182), Value(t99559), SITE(64869)); t99559; });
(void)({ const Value t99560 = x_49360; invoke(t99560, NM(183), SITE(64870), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 6060
Value w7043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49384 = c[0]; Value S37_49385 = c[1]; 
(void)({ const Value t99601 = p_49384; ({ const Value t99602[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5356), TX(5625), Value(1.4)}; invoke(t99601, NM(306), SITE(64903), t99602, uint32_t(5)); }); });
(void)({ const Value t99603 = p_49384; ({ const Value t99604[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6246), TX(3906)}; invoke(t99603, NM(306), SITE(64904), t99604, uint32_t(4)); }); });
(void)({ const Value t99605[] = {Value(34.0), Value(function(w7044, "", 2, {p_49384, S37_49385, self}, 2))}; call(G.rowOf_166, undefined, t99605, uint32_t(2)); });
(void)({ const Value t99606[] = {Value(20.0), Value(function(w7045, "", 2, {p_49384, self}, 2))}; call(G.rowOf_166, undefined, t99606, uint32_t(2)); });
double n3_49386 = ({ Value t99607 = get(S37_49385, NM(250), SITE(64905)); (num(t99607) / num(get(S37_49385, NM(2603), SITE(64906)))); });
Value e_49387 = ({ const Value t99608 = p_49384; ({ const Value t99609[] = {S37_49385, Value((206.0 / n3_49386)), Value(10.0)}; invoke(t99608, NM(330), SITE(64907), t99609, uint32_t(3)); }); });
{ Value i_49392 = Value(0.0);
for (; less(i_49392, Value(n3_49386), 2); (void)(i_49392 = add(i_49392, e_49387))) {
{
double f3_49393 = (num(i_49392) / n3_49386); bool r_49394 = ({ double t99612 = ({ Value t99611 = i_49392; (num(t99611) * num(get(S37_49385, NM(2603), SITE(64908)))); }); less(Value(t99612), get(S37_49385, NM(24), SITE(64909)), 3); });
(void)({ const Value t99613 = p_49384; ({ const Value t99614[] = {Value(({ double t99616 = ({ Value t99615 = i_49392; (num(t99615) * num(get(S37_49385, NM(2603), SITE(64910)))); }); (t99616 / num(get(S37_49385, NM(2583), SITE(64911)))); })), Value((num(({ const Value t99617 = self; ({ const Value t99618[] = {Value(f3_49393)}; invoke(t99617, NM(113), SITE(64912), t99618, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t99619 = self; ({ const Value t99620[] = {Value(f3_49393)}; invoke(t99619, NM(270), SITE(64913), t99620, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_49386))), (r_49394 ? TX(5397) : TX(6247)), ({ Obj* t99621 = object(2); copyInto(t99621, G.SQUARE_160); t99621->put(NM(2557), Value(0.2)); Value{t99621}; })}; invoke(t99613, NM(2580), SITE(64914), t99614, uint32_t(6)); }); });
}
} }
(void)({ const Value t99622 = p_49384; ({ const Value t99623[] = {add(TX(5344), get(S37_49385, NM(2583), SITE(64915))), Value((-88.0)), Value(78.0), Value(7.6), TX(6248)}; invoke(t99622, NM(108), SITE(64916), t99623, uint32_t(5)); }); });
return undefined;
}
// on 7482
Value w7209(const Call& c) { Globals& G = *now_; (void)c;     Value p_50151 = c[0]; Value v_50152 = c[1]; 
(void)({ const Value t101519[] = {p_50151, v_50152, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5963), TX(5960), Value(2.9)}; call(G.TEMPS_207, undefined, t101519, uint32_t(8)); });
return undefined;
}
// on 7603
Value w7217(const Call& c) { Globals& G = *now_; (void)c;     Value p_50197 = c[0]; Value v_50198 = c[1]; Value t_50199 = c[2]; 
Value I2_50200 = TX(6472); double n3_50202 = 38.0;
{ double i_50204 = 0.0;
for (; (i_50204 < n3_50202); (i_50204 = (i_50204 + 1.0))) {
(void)({ const Value t101597[] = {p_50197, Value(0.0), Value(4.2), Value((({ double t101599 = (i_50204 / n3_50202); (t101599 >= ({ Value t101598 = get(v_50198, NM(24), SITE(66622)); (num(t101598) / num(get(v_50198, NM(250), SITE(66623)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7218((i_50204 / n3_50202)), Value(0.012)), Value((num(f7218(((i_50204 + 1.0) / n3_50202))) - 0.012)), (({ double t101601 = (i_50204 / n3_50202); (t101601 < ({ Value t101600 = get(v_50198, NM(0), SITE(66624)); (num(t101600) / num(get(v_50198, NM(250), SITE(66625)))); })); }) ? I2_50200 : TX(6473))}; call(G.wedge_208, undefined, t101597, uint32_t(8)); });
} }
{ double i_50205 = 0.0;
for (; ({ double t101603 = i_50205; (t101603 <= (num(get(v_50198, NM(250), SITE(66626))) / 1000.0)); }); (void)(i_50205 = (i_50205 + 2.0))) {
{
Value g_50206 = f7218(({ double t101604 = (i_50205 * 1000.0); (t101604 / num(get(v_50198, NM(250), SITE(66627)))); }));
(void)({ const Value t101605 = p_50197; ({ const Value t101606[] = {Value(i_50205), Value((std::cos(num(g_50206)) * 5.9)), Value((3.8 + (std::sin(num(g_50206)) * 5.7))), Value(1.1), I2_50200}; invoke(t101605, NM(2506), SITE(66628), t101606, uint32_t(5)); }); });
}
} }
(void)({ const Value t101607 = p_50197; ({ const Value t101608[] = {get(v_50198, NM(940), SITE(66629)), Value(0.0), Value(1.4), Value(2.4), I2_50200, Value(0.0), made(SHAPE(1230), {Value(0.06)})}; invoke(t101607, NM(2587), SITE(66630), t101608, uint32_t(7)); }); });
(void)({ const Value t101609 = p_50197; ({ const Value t101610[] = {get(G.U_21, NM(145), SITE(66631)), Value(0.0), Value(3.6), Value(1.05), I2_50200}; invoke(t101609, NM(2624), SITE(66632), t101610, uint32_t(5)); }); });
(void)({ const Value t101611 = p_50197; ({ const Value t101612[] = {TX(5717), Value((-8.8)), Value((-4.6)), Value(1.5), I2_50200}; invoke(t101611, NM(1537), SITE(66633), t101612, uint32_t(5)); }); });
(void)({ const Value t101613 = p_50197; ({ const Value t101614[] = {Value(Jround(num(get(v_50198, NM(1506), SITE(66634))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_50200, Value(0.0)}; invoke(t101613, NM(2587), SITE(66635), t101614, uint32_t(6)); }); });
(void)({ const Value t101615 = p_50197; ({ const Value t101616[] = {TX(5718), Value(6.0), Value((-4.6)), Value(1.5), I2_50200}; invoke(t101615, NM(1537), SITE(66636), t101616, uint32_t(5)); }); });
(void)({ const Value t101617 = p_50197; ({ const Value t101618[] = {Value(Jround(num(get(v_50198, NM(2391), SITE(66637))))), Value(8.6), Value((-4.6)), Value(1.3), I2_50200, Value(0.0)}; invoke(t101617, NM(2587), SITE(66638), t101618, uint32_t(6)); }); });
return undefined;
}
// of3 7843
Value f7242(Value l2_50278, Value D10_50272) { 
return listed({({ const Value t101758 = global(NM(14), SITE(66757)); ({ Arr* t101759 = array(2); t101759->push(Value(({ Value t101760 = get(D10_50272, NM(7), SITE(66758)); (num(t101760) - num(get(D10_50272, NM(157), SITE(66759)))); }))); spread(t101759, ({ const Value t101761 = l2_50278; ({ const Value t101762[] = {Value(function(w7243, "", 1, {}, 2))}; invoke(t101761, NM(16), SITE(66760), t101762, uint32_t(1)); }); })); const Value t101759r = invoke(t101758, NM(251), SITE(66761), t101759->a, uint32_t(t101759->n)); keep(t101759); t101759r; }); }), ({ const Value t101763 = global(NM(14), SITE(66762)); ({ Arr* t101764 = array(2); t101764->push(({ Value t101765 = get(D10_50272, NM(7), SITE(66763)); add(t101765, get(D10_50272, NM(157), SITE(66764))); })); spread(t101764, ({ const Value t101766 = l2_50278; ({ const Value t101767[] = {Value(function(w7244, "", 1, {}, 2))}; invoke(t101766, NM(16), SITE(66765), t101767, uint32_t(1)); }); })); const Value t101764r = invoke(t101763, NM(250), SITE(66766), t101764->a, uint32_t(t101764->n)); keep(t101764); t101764r; }); })});
}
// function 8613
Value w7340(const Call& c) { (void)c;     const Value t102985 = listOf(c[0]); Value k_50721 = element(t102985, 0.0); Value v_50722 = element(t102985, 1.0); 
return add(k_50721, Value(Jround(num(v_50722))));
}
// soilOf 9040
Value w7399(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50916 = c[0]; Value R4_50917 = c[1]; 
return ({ const Value t103419 = ({ const Value t103418 = get(R4_50917, NM(1323), SITE(68298)); truthy(t103418) ? t103418 : ({ Value t103415; t103415 = ({ const Value t103417 = ({ Value t103416 = G.DIRT_286; element(t103416, get(land2_50916, NM(50), SITE(68299))); }); if (t103417.none()) goto L103414; get(t103417, NM(193), SITE(68300)); }); L103414: t103415; }); }); truthy(t103419) ? t103419 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// function 10439
Value w7513(const Call& c) { (void)c;   const Value n3_51526 = c.fn->held_()[0];  Value _2_51527 = c[0]; Value j_51528 = c[1]; 
return Value((less(n3_51526, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_51528, Value(0.5)))) / num(n3_51526)) - 1.0))) / (M_PI / 2.0))));
}
// lines 12325
Value w7606(const Call& c) { (void)c;   const Value c2_51865 = c.fn->held_()[0]; const Value X_51866 = c.fn->held_()[1]; const Value Y_51867 = c.fn->held_()[2]; const Value x_51860 = c.fn->held_()[3]; const Value m3_51862 = c.fn->held_()[4]; const Value dir_51864 = c.fn->held_()[5]; const Value y_51861 = c.fn->held_()[6];  Value l_51877 = c[0]; Value col_51878 = c[1]; Value w_51879 = c[2]; 
(void)({ const Value t105015 = c2_51865; invoke(t105015, NM(179), SITE(69568), nullptr, uint32_t(0)); });
for (Walk t105016(l_51877); t105016.next();) { Value q2_51880 = t105016.now();
(void)({ const Value t105017 = q2_51880; ({ const Value t105018[] = {Value(function(w7607, "", 2, {c2_51865, X_51866, Y_51867, x_51860, m3_51862, dir_51864, y_51861}, 2))}; invoke(t105017, NM(21), SITE(69569), t105018, uint32_t(1)); }); });
}
(void)({ const Value t105019 = col_51878; set(c2_51865, NM(178), t105019, SITE(69570)); t105019; });
(void)({ const Value t105020 = w_51879; set(c2_51865, NM(182), t105020, SITE(69571)); t105020; });
(void)({ const Value t105021 = c2_51865; invoke(t105021, NM(183), SITE(69572), nullptr, uint32_t(0)); });
return undefined;
}
// longRoof 12380
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value K_51892 = c[0]; Value P15_51893 = c[1]; Value a2_51894 = c[2]; Value w_51895 = c[3]; Value eave_51896 = c[4]; Value top3_51897 = c[5]; Value hip_51898 = c[6]; Value col_51899 = c[7]; Value lines5_51900 = c[8]; 
(void)({ const Value t105038 = P15_51893; ({ const Value t105039[] = {listed({listed({Value((num(a2_51894) - 0.6)), eave_51896}), listed({add(a2_51894, hip_51898), top3_51897}), listed({Value((num(add(a2_51894, w_51895)) - num(hip_51898))), top3_51897}), listed({add(add(a2_51894, w_51895), Value(0.6)), eave_51896})}), col_51899}; invoke(t105038, NM(274), SITE(69583), t105039, uint32_t(2)); }); });
if (truthy(lines5_51900)) {
{
Value l_51901 = Value(array());
{ double e_51902 = 1.0;
for (; less(Value(e_51902), lines5_51900, 0); (e_51902 = (e_51902 + 1.0))) {
{
double u_51903 = (e_51902 / num(lines5_51900));
(void)({ const Value t105041 = l_51901; ({ const Value t105042[] = {listed({listed({Value(({ double t105043 = (num(a2_51894) - 0.6); (t105043 + (num(add(hip_51898, Value(0.6))) * u_51903)); })), ({ const Value t105044[] = {eave_51896, top3_51897, Value(u_51903)}; call(G.mix3_256, undefined, t105044, uint32_t(3)); })}), listed({Value(({ Value t105045 = add(add(a2_51894, w_51895), Value(0.6)); (num(t105045) - (num(add(hip_51898, Value(0.6))) * u_51903)); })), ({ const Value t105046[] = {eave_51896, top3_51897, Value(u_51903)}; call(G.mix3_256, undefined, t105046, uint32_t(3)); })})})}; invoke(t105041, NM(2), SITE(69584), t105042, uint32_t(1)); }); });
}
} }
(void)({ const Value t105047 = P15_51893; ({ const Value t105048[] = {l_51901, ({ const Value t105049 = K_51892; ({ const Value t105050[] = {({ const Value t105051 = K_51892; ({ const Value t105052[] = {get(get(K_51892, NM(191), SITE(69585)), NM(79), SITE(69586)), G.BLACK4_528, Value(0.4)}; invoke(t105051, NM(263), SITE(69587), t105052, uint32_t(3)); }); }), Value(0.3)}; invoke(t105049, NM(262), SITE(69588), t105050, uint32_t(2)); }); }), Value(0.6)}; invoke(t105047, NM(275), SITE(69589), t105048, uint32_t(3)); }); });
}
}
return undefined;
}
// ground2 12643
Value w7632(const Call& c) { (void)c;     Value K_52105 = c[0]; Value X_52106 = c[1]; 
Value h4_52107 = Value(array());
{ double e_52108 = 0.0;
for (; (e_52108 < 7.0); (e_52108 = (e_52108 + 1.0))) {
(void)({ const Value t105674 = h4_52107; ({ const Value t105675[] = {({ const Value t105676 = get(K_52105, NM(79), SITE(69992)); ({ const Value t105677[] = {Value(({ double t105678 = (num(X_52106) - 27.0); (t105678 + (e_52108 * 9.0)); })), Value(53.0)}; invoke(t105676, NM(54), SITE(69993), t105677, uint32_t(2)); }); })}; invoke(t105674, NM(2), SITE(69994), t105675, uint32_t(1)); }); });
} }
return Value(function(w7633, "", 1, {X_52106, K_52105, h4_52107}, 2));
}
// dom 13553
Value w7722(const Call& c) { (void)c;     Value K_52553 = c[0]; Value i_52554 = c[1]; Value T5_52555 = c[2]; 
(void)({ Value t106752 = ({ Obj* t106750 = object(2); copyInto(t106750, T5_52555); t106750->put(NM(113), Value(({ Value t106751 = get(T5_52555, NM(113), SITE(70662)); (num(t106751) - (60.0 * num(get(T5_52555, NM(264), SITE(70663))))); }))); Value{t106750}; }); f233(K_52553, t106752, get(i_52554, NM(136), SITE(70664))); });
Value P15_52556 = f139(K_52553, T5_52555, undefined);
(void)({ const Value t106753 = P15_52556; ({ const Value t106754[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t106753, NM(112), SITE(70665), t106754, uint32_t(5)); }); });
{ double e_52557 = 0.0;
for (; (e_52557 < 14.0); (e_52557 = (e_52557 + 1.0))) {
{
double u_52558 = ({ double t106756 = (num(get(K_52553, NM(153), SITE(70666))) * 0.06); (t106756 + (e_52557 * 1.9)); }); bool w_52559 = (Jmod(e_52557, 3.0) == 0.0);
(void)({ const Value t106757 = K_52553; ({ const Value t106758[] = {Value((({ double t106759 = (num(get(i_52554, NM(78), SITE(70667))) - 40.0); (t106759 + (e_52557 * 6.4)); }) + (w_52559 ? (3.0 * std::sin(u_52558)) : 0.0))), Value((num(get(i_52554, NM(138), SITE(70668))) - 3.0)), ({ Obj* t106760 = object(4); copyInto(t106760, ({ const Value t106761 = K_52553; ({ const Value t106762[] = {Value(double(i32(num(({ Value t106763 = get(i_52554, NM(136), SITE(70669)); add(t106763, Value(e_52557)); }))) & i32(4095.0)))}; invoke(t106761, NM(378), SITE(70670), t106762, uint32_t(1)); }); })); t106760->put(NM(144), Value(((std::cos(u_52558) > 0.0) ? 1.0 : (-1.0)))); t106760->put(NM(141), (w_52559 ? Value(((3.0 * std::sin(u_52558)) / 0.23)) : ({ 0.0; undefined; }))); t106760->put(NM(58), ((Jmod(e_52557, 4.0) == 1.0) ? TX(718) : ({ 0.0; undefined; }))); Value{t106760}; })}; invoke(t106757, NM(156), SITE(70671), t106758, uint32_t(3)); }); });
}
} }
return undefined;
}
// florida 13979
Value w7757(const Call& c) { Globals& G = *now_; (void)c;     Value i_52777 = c[0]; 
return (equal(get(i_52777, NM(121), SITE(71064)), TX(140)) ? TX(2) : ({ const Value t107347 = ({ const Value t107346[] = {i_52777, listed({listed({TX(6635), G.BAIT_634}), listed({TX(142), G.SEA_635})})}; call(G.second_638, undefined, t107346, uint32_t(2)); }); truthy(t107347) ? t107347 : TX(2); }));
}
// function 14011
Value w7774(const Call& c) { (void)c;      
return Value(5.75);
}
// under2 14142
Value w7803(const Call& c) { (void)c;     Value K_52920 = c[0]; Value B13_52921 = c[1]; Value F6_52922 = c[2]; Value T5_52923 = c[3]; Value w_52924 = c[4]; Value y02_52925 = c[5]; Value y12_52926 = c[6]; Value col_52927 = c[7]; 
const Value t107669 = K_52920; needObject(t107669); Value c2_52928 = get(t107669, NM(159), SITE(71282));
(void)({ const Value t107670 = c2_52928; invoke(t107670, NM(179), SITE(71283), nullptr, uint32_t(0)); });
(void)({ const Value t107671 = c2_52928; ({ const Value t107672[] = {({ const Value t107673 = B13_52921; ({ const Value t107674[] = {Value((-num(w_52924)))}; invoke(t107673, NM(113), SITE(71284), t107674, uint32_t(1)); }); }), ({ const Value t107675 = B13_52921; ({ const Value t107676[] = {y02_52925}; invoke(t107675, NM(270), SITE(71285), t107676, uint32_t(1)); }); })}; invoke(t107671, NM(186), SITE(71286), t107672, uint32_t(2)); }); });
(void)({ const Value t107677 = c2_52928; ({ const Value t107678[] = {({ const Value t107679 = B13_52921; ({ const Value t107680[] = {w_52924}; invoke(t107679, NM(113), SITE(71287), t107680, uint32_t(1)); }); }), ({ const Value t107681 = B13_52921; ({ const Value t107682[] = {y02_52925}; invoke(t107681, NM(270), SITE(71288), t107682, uint32_t(1)); }); })}; invoke(t107677, NM(185), SITE(71289), t107678, uint32_t(2)); }); });
(void)({ const Value t107683 = c2_52928; ({ const Value t107684[] = {({ const Value t107685 = F6_52922; ({ const Value t107686[] = {w_52924}; invoke(t107685, NM(113), SITE(71290), t107686, uint32_t(1)); }); }), ({ const Value t107687 = F6_52922; ({ const Value t107688[] = {y12_52926}; invoke(t107687, NM(270), SITE(71291), t107688, uint32_t(1)); }); })}; invoke(t107683, NM(185), SITE(71292), t107684, uint32_t(2)); }); });
(void)({ const Value t107689 = c2_52928; ({ const Value t107690[] = {({ const Value t107691 = F6_52922; ({ const Value t107692[] = {Value((-num(w_52924)))}; invoke(t107691, NM(113), SITE(71293), t107692, uint32_t(1)); }); }), ({ const Value t107693 = F6_52922; ({ const Value t107694[] = {y12_52926}; invoke(t107693, NM(270), SITE(71294), t107694, uint32_t(1)); }); })}; invoke(t107689, NM(185), SITE(71295), t107690, uint32_t(2)); }); });
(void)({ const Value t107695 = c2_52928; invoke(t107695, NM(184), SITE(71296), nullptr, uint32_t(0)); });
(void)({ const Value t107702 = ({ const Value t107696 = K_52920; ({ const Value t107697[] = {({ const Value t107698 = K_52920; ({ const Value t107699[] = {({ const Value t107700 = T5_52923; ({ const Value t107701[] = {col_52927}; invoke(t107700, NM(677), SITE(71297), t107701, uint32_t(1)); }); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(get(K_52920, NM(191), SITE(71298)), NM(223), SITE(71299)))))}; invoke(t107698, NM(263), SITE(71300), t107699, uint32_t(3)); }); })}; invoke(t107696, NM(262), SITE(71301), t107697, uint32_t(1)); }); }); set(c2_52928, NM(27), t107702, SITE(71302)); t107702; });
(void)({ const Value t107703 = c2_52928; invoke(t107703, NM(181), SITE(71303), nullptr, uint32_t(0)); });
return undefined;
}
// gasometer 16562
Value w7979(const Call& c) { Globals& G = *now_; (void)c;     Value K_54027 = c[0]; Value i_54028 = c[1]; Value T5_54029 = c[2]; 
Value P15_54030 = f139(K_54027, T5_54029, made(SHAPE(1293), {Value(1.0)})); bool big3_54031 = less(({ const Value t111008 = T5_54029; ({ const Value t111009[] = {Value(1.0)}; invoke(t111008, NM(157), SITE(73619), t111009, uint32_t(1)); }); }), Value(0.6), 0); double w_54032 = (big3_54031 ? 68.0 : 45.0); double h4_54033 = (big3_54031 ? 112.0 : 66.0); Value q2_54034 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t111010 = P15_54030; ({ const Value t111011[] = {Value(((-w_54032) / 2.0)), Value(0.0), Value(w_54032), Value(h4_54033), q2_54034}; invoke(t111010, NM(284), SITE(73620), t111011, uint32_t(5)); }); });
(void)({ const Value t111012 = P15_54030; ({ const Value t111013[] = {listed({listed({Value(((-w_54032) / 2.0)), Value(h4_54033)}), listed({Value(((-w_54032) * 0.3)), Value((h4_54033 + (w_54032 * 0.07)))}), listed({Value((w_54032 * 0.3)), Value((h4_54033 + (w_54032 * 0.07)))}), listed({Value((w_54032 / 2.0)), Value(h4_54033)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t111012, NM(274), SITE(73621), t111013, uint32_t(2)); }); });
Value l_54035 = Value(array());
{ double e_54036 = 1.0;
for (; (e_54036 < 10.0); (e_54036 = (e_54036 + 1.0))) {
{
double a2_54037 = (((-std::cos(((e_54036 / 10.0) * M_PI))) * w_54032) / 2.0);
(void)({ const Value t111015 = l_54035; ({ const Value t111016[] = {listed({listed({Value(a2_54037), Value(0.0)}), listed({Value(a2_54037), Value(h4_54033)})})}; invoke(t111015, NM(2), SITE(73622), t111016, uint32_t(1)); }); });
}
} }
{ double e_54038 = 1.0;
for (; (e_54038 < 8.0); (e_54038 = (e_54038 + 1.0))) {
(void)({ const Value t111018 = l_54035; ({ const Value t111019[] = {listed({listed({Value(((-w_54032) / 2.0)), Value(((h4_54033 * e_54038) / 8.0))}), listed({Value((w_54032 / 2.0)), Value(((h4_54033 * e_54038) / 8.0))})})}; invoke(t111018, NM(2), SITE(73623), t111019, uint32_t(1)); }); });
} }
(void)({ const Value t111020 = P15_54030; ({ const Value t111021[] = {l_54035, ({ const Value t111022 = K_54027; ({ const Value t111023[] = {({ const Value t111024 = K_54027; ({ const Value t111025[] = {get(get(K_54027, NM(191), SITE(73624)), NM(79), SITE(73625)), G.BLACK2_460, Value(0.4)}; invoke(t111024, NM(263), SITE(73626), t111025, uint32_t(3)); }); }), Value(0.32)}; invoke(t111022, NM(262), SITE(73627), t111023, uint32_t(2)); }); }), Value(0.7)}; invoke(t111020, NM(275), SITE(73628), t111021, uint32_t(3)); }); });
(void)({ const Value t111026 = P15_54030; ({ const Value t111027[] = {Value(((w_54032 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_461}; invoke(t111026, NM(112), SITE(73629), t111027, uint32_t(5)); }); });
(void)({ const Value t111028 = P15_54030; ({ const Value t111029[] = {Value(((w_54032 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_54028, NM(136), SITE(73630))}; invoke(t111028, NM(283), SITE(73631), t111029, uint32_t(9)); }); });
{ double e_54039 = 0.0;
for (; (e_54039 < 9.0); (e_54039 = (e_54039 + 1.0))) {
(void)({ const Value t111031 = P15_54030; ({ const Value t111032[] = {Value((((e_54039 - 4.0) * w_54032) / 9.0)), Value((h4_54033 + (w_54032 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_54039 * 0.02)))}; invoke(t111031, NM(286), SITE(73632), t111032, uint32_t(6)); }); });
} }
(void)({ const Value t111033 = P15_54030; ({ const Value t111034[] = {Value(0.0), Value((h4_54033 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t111033, NM(286), SITE(73633), t111034, uint32_t(5)); }); });
return undefined;
}
// function 20289
Value w8257(const Call& c) { (void)c;     Value p_55742 = c[0]; 
return add(({ const Value t115581 = ({ const Value t115579 = Value((std::floor((num(p_55742) * 100.0)) / 100.0)); ({ const Value t115580[] = {Value(2.0)}; invoke(t115579, NM(194), SITE(76396), t115580, uint32_t(1)); }); }); ({ const Value t115582[] = {TX(2884), TX(1)}; invoke(t115581, NM(1570), SITE(76397), t115582, uint32_t(2)); }); }), TX(14));
}
// side 21327
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55918 = c[0]; Value w_55919 = c[1]; Value h4_55920 = c[2]; 
(void)({ const Value t115820 = P15_55918; ({ const Value t115821[] = {({ const Value t115822[] = {Value((-4.0)), Value((-4.0)), add(w_55919, Value(4.0)), add(h4_55920, Value(4.0))}; call(G.bx_858, undefined, t115822, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t115820, NM(201), SITE(76477), t115821, uint32_t(2)); }); });
Value d_55921 = glue({TX(6775)});
(void)({ const Value t115823 = P15_55918; ({ const Value t115824[] = {d_55921, G.HOG_866}; invoke(t115823, NM(201), SITE(76478), t115824, uint32_t(2)); }); });
(void)({ const Value t115825 = P15_55918; ({ const Value t115826[] = {d_55921, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t115825, NM(265), SITE(76479), t115826, uint32_t(4)); }); });
(void)({ const Value t115827 = P15_55918; ({ const Value t115828[] = {TX(6776), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t115827, NM(201), SITE(76480), t115828, uint32_t(2)); }); });
(void)({ const Value t115829 = P15_55918; ({ const Value t115830[] = {({ const Value t115831[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_859, undefined, t115831, uint32_t(3)); }), TX(242)}; invoke(t115829, NM(201), SITE(76481), t115830, uint32_t(2)); }); });
(void)({ const Value t115832[] = {P15_55918, w_55919, h4_55920, Value(9.0)}; call(G.bars_865, undefined, t115832, uint32_t(4)); });
return undefined;
}
// constructor 23057
Value w8391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56171 = c[0]; 
(void)({ const Value t116428 = w_56171; set(self, NM(4), t116428, SITE(76954)); t116428; });
(void)({ const Value t116429 = construct(global(NM(422), SITE(76955)), nullptr, uint32_t(0)); set(self, NM(264), t116429, SITE(76956)); t116429; });
return self;
}
// test 24417
Value w8522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56812 = c[0]; Value z0_56813 = c[1]; Value z_56814 = c[2]; Value h4_56815 = c[3]; Value list5_56816 = c[4]; Value gap3_56817 = c[5]; 
double slack_56818 = 99.0; double first3_56819 = 0.0;
Value us_56820 = ({ const Value t118063 = list5_56816; ({ const Value t118064[] = {Value(function(w8523, "", 1, {self}, 2))}; invoke(t118063, NM(380), SITE(78683), t118064, uint32_t(1)); }); }); Value back5_56821 = (({ Value t118071 = ({ Value t118069; t118069 = ({ const Value t118070 = us_56820; if (t118070.none()) goto L118068; get(t118070, NM(76), SITE(78686)); }); L118068: t118069; }); equal(t118071, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t118067 = get(us_56820, NM(76), SITE(78684)); add(t118067, ({ const Value t118065 = self; ({ const Value t118066[] = {o_56812, Value((num(z_56814) - num(z0_56813)))}; invoke(t118065, NM(2591), SITE(78685), t118066, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t118072(list5_56816); t118072.next();) { Value e_56823 = t118072.now();
{
if ((!equal(e_56823, us_56820) && less(get(e_56823, NM(1176), SITE(78687)), back5_56821, 1))) {
continue;
}
bool free4_56824 = (({ double t118073 = (num(z_56814) - num(h4_56815)); (t118073 >= (num(add(get(e_56823, NM(126), SITE(78688)), gap3_56817)) - 0.01)); }) || ({ Value t118074 = add(z_56814, h4_56815); less(t118074, Value(((num(get(e_56823, NM(125), SITE(78689))) - num(gap3_56817)) + 0.01)), 2); })); bool up6_56825 = less(z_56814, Value((num(({ Value t118075 = get(e_56823, NM(125), SITE(78690)); add(t118075, get(e_56823, NM(126), SITE(78691))); })) / 2.0)), 1); double d_56826 = (up6_56825 ? (num(add(add(get(e_56823, NM(126), SITE(78692)), h4_56815), Value(0.05))) - num(z0_56813)) : (num(z0_56813) - ((num(get(e_56823, NM(125), SITE(78693))) - num(h4_56815)) - 0.05)));
if ((free4_56824 && (d_56826 <= 0.0))) {
continue;
}
if (free4_56824) {
{
double s2_56828 = ({ double t118080 = ({ Value t118078 = get(e_56823, NM(1176), SITE(78694)); (num(t118078) - num(({ const Value t118076 = self; ({ const Value t118077[] = {o_56812, Value(d_56826), Value((num(z_56814) - num(z0_56813)))}; invoke(t118076, NM(2828), SITE(78695), t118077, uint32_t(3)); }); }))); }); (t118080 - num(({ const Value t118079[] = {o_56812}; call(G.tailOf_1007, undefined, t118079, uint32_t(1)); }))); });
if ((s2_56828 >= 0.0)) {
{
if ((s2_56828 < slack_56818)) {
(void)(slack_56818 = s2_56828);
}
continue;
}
}
}
}
if (equal(e_56823, us_56820)) {
return null;
}
double into2_56827 = (less(z_56814, z0_56813, 1) ? (((num(get(e_56823, NM(125), SITE(78696))) - num(h4_56815)) - 0.1) - num(z0_56813)) : (((num(z0_56813) - num(get(e_56823, NM(126), SITE(78697)))) - num(h4_56815)) - 0.1));
if ((into2_56827 <= 0.0)) {
return null;
}
(void)(first3_56819 = ({ double t118084 = first3_56819; Jmax(t118084, (({ Value t118083 = add(get(e_56823, NM(1177), SITE(78698)), Value(0.05)); (num(t118083) - num(({ const Value t118081 = self; ({ const Value t118082[] = {o_56812, Value(into2_56827), Value((num(z_56814) - num(z0_56813)))}; invoke(t118081, NM(2828), SITE(78699), t118082, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t118085 = first3_56819; set(self, NM(485), Value(t118085), SITE(78700)); t118085; });
return (((slack_56818 < 0.0) || ({ double t118086 = first3_56819; (t118086 > slack_56818); })) ? null : Value(slack_56818));
}
// function 24544
Value w8538(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_56915 = c.fn->held_()[0]; const Value E2_56920 = c.fn->held_()[1];  Value e_56922 = c[0]; 
return Value((((({ Value t118276 = get(e_56922, NM(595), SITE(78849)); !equal(t118276, get(self, NM(561), SITE(78850))); }) && ({ Value t118277 = get(get(e_56922, NM(595), SITE(78851)), NM(144), SITE(78852)); !equal(t118277, get(o_56915, NM(144), SITE(78853))); })) && ({ Value t118278 = get(get(e_56922, NM(595), SITE(78854)), NM(2801), SITE(78855)); !equal(t118278, ({ 0.0; undefined; })); })) && (less(get(o_56915, NM(144), SITE(78862)), Value(0.0), 1) ? ({ double t118280 = (num(({ Value t118279 = get(e_56922, NM(125), SITE(78856)); add(t118279, get(e_56922, NM(126), SITE(78857))); })) / 2.0); less(Value(t118280), get(E2_56920, NM(594), SITE(78858)), 0); }) : ({ double t118282 = (num(({ Value t118281 = get(e_56922, NM(125), SITE(78859)); add(t118281, get(e_56922, NM(126), SITE(78860))); })) / 2.0); less(Value(t118282), get(E2_56920, NM(594), SITE(78861)), 1); }))));
}
// tick 26027
Value w8659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57617 = c[0]; Value s2_57618 = c[1]; Value v_57619 = c[2]; Value here3_57620 = c[3]; Value moto2_57621 = c[4]; Value flow2_57622 = c[5]; Value R4_57623 = c[6]; Value back5_57624 = c[7]; Value st4_57625 = c[8]; Value calm2_57626 = c[9]; 
(void)({ const Value t120421 = s2_57618; set(self, NM(78), t120421, SITE(81243)); t120421; });
(void)({ const Value t120422 = v_57619; set(self, NM(187), t120422, SITE(81244)); t120422; });
(void)({ const Value t120423 = dt_57617; set(self, NM(2823), t120423, SITE(81245)); t120423; });
(void)({ const Value t120424 = get(st4_57625, NM(57), SITE(81246)); set(self, NM(57), t120424, SITE(81247)); t120424; });
(void)({ const bool t120425 = equal(get(st4_57625, NM(57), SITE(81248)), Value(15.0)); set(self, NM(634), Value(t120425), SITE(81249)); t120425; });
Value w_57627 = get(self, NM(4), SITE(81250)); Value W9_57628 = get(self, NM(110), SITE(81251)); Value u0_57629 = ({ const Value t120426 = self; ({ const Value t120427[] = {here3_57620}; invoke(t120426, NM(2020), SITE(81252), t120427, uint32_t(1)); }); }); bool idler_57630 = (!truthy(get(st4_57625, NM(892), SITE(81253))) && less(v_57619, Value(3.0), 0)); Value hold4_57631 = ({ const Value t120429 = get(here3_57620, NM(481), SITE(81254)); truthy(t120429) ? t120429 : get(({ Value t120428 = get(get(w_57627, NM(79), SITE(81255)), NM(418), SITE(81256)); element(t120428, get(here3_57620, NM(403), SITE(81257))); }), NM(443), SITE(81258)); }); double me_57632 = (num(get(self, NM(59), SITE(81259))) / 2.0); Value l_57633 = get(self, NM(203), SITE(81260));
(void)({ const Value t120430 = ((!truthy(get(st4_57625, NM(892), SITE(81261))) && ((less(get(self, NM(964), SITE(81262)), Value((-0.6)), 1) || less(get(self, NM(563), SITE(81263)), Value(0.0), 3)) || less(v_57619, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2859), t120430, SITE(81264)); t120430; });
(void)({ const bool t120433 = (less(get(self, NM(964), SITE(81265)), Value(((std::fabs(num(v_57619)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t120431 = get(self, NM(644), SITE(81266)); ({ const Value t120432[] = {s2_57618}; invoke(t120431, NM(2875), SITE(81267), t120432, uint32_t(1)); }); }))); set(self, NM(1622), Value(t120433), SITE(81268)); t120433; });
bool inLane2_57634 = (!truthy(get(st4_57625, NM(892), SITE(81269))) && less(get(self, NM(964), SITE(81270)), Value((-0.6)), 1));
(void)({ const Value t120440 = ({ const Value t120439 = ({ Value t120435; t120435 = ({ const Value t120436 = w_57627; const Value t120437 = get(t120436, NM(2800), SITE(81271)); if (t120437.none()) goto L120434; ({ const Value t120438[] = {Value(((num(s2_57618) - num(back5_57624)) - 300.0)), add(add(s2_57618, R4_57623), Value(300.0))}; call(t120437, t120436, t120438, uint32_t(2)); }); }); L120434: t120435; }); truthy(t120439) ? t120439 : Value(array()); }); set(self, NM(2800), t120440, SITE(81272)); t120440; });
{
Value shut3_57642 = ({ Value t120442; t120442 = ({ const Value t120443 = get(w_57627, NM(79), SITE(81273)); const Value t120444 = get(t120443, NM(2803), SITE(81274)); if (t120444.none()) goto L120441; ({ const Value t120445[] = {w_57627, dt_57617, made(SHAPE(1415), {s2_57618, v_57619, get(self, NM(59), SITE(81275))}), l_57633}; call(t120444, t120443, t120445, uint32_t(4)); }); }); L120441: t120442; });
if (truthy(({ Value t120447; t120447 = ({ const Value t120448 = shut3_57642; if (t120448.none()) goto L120446; lengthOf(t120448, SITE(81276)); }); L120446: t120447; }))) {
(void)({ const Value t120450 = ({ Arr* t120449 = array(2); spread(t120449, get(self, NM(2800), SITE(81277))); spread(t120449, shut3_57642); Value{t120449}; }); set(self, NM(2800), t120450, SITE(81278)); t120450; });
}
Value red_57643 = ({ const Value t120451 = get(self, NM(73), SITE(81279)); ({ const Value t120452[] = {s2_57618, back5_57624, add(R4_57623, Value(120.0)), get(self, NM(153), SITE(81280))}; invoke(t120451, NM(2803), SITE(81281), t120452, uint32_t(4)); }); });
if (truthy(lengthOf(red_57643, SITE(81282)))) {
(void)({ const Value t120454 = ({ Arr* t120453 = array(2); spread(t120453, get(self, NM(2800), SITE(81283))); spread(t120453, red_57643); Value{t120453}; }); set(self, NM(2800), t120454, SITE(81284)); t120454; });
}
}
bool pass2_57635 = false;
for (Walk t120455(l_57633); t120455.next();) { Value o_57644 = t120455.now();
if (((((less(get(o_57644, NM(144), SITE(81285)), Value(0.0), 1) && !truthy(get(o_57644, NM(552), SITE(81286)))) && ({ Value t120456 = get(o_57644, NM(78), SITE(81287)); less(t120456, Value((num(s2_57618) - 8.0)), 1); })) && less(v_57619, add(get(o_57644, NM(187), SITE(81288)), Value(0.5)), 1)) && (({ double t120457 = (num(get(o_57644, NM(78), SITE(81289))) - num(s2_57618)); (t120457 / (num(v_57619) - num(get(o_57644, NM(187), SITE(81290))))); }) < 9.0))) {
(void)(pass2_57635 = true);
}
}
Value cross5_57636 = ({ const Value t120460 = ({ const Value t120458 = w_57627; ({ const Value t120459[] = {s2_57618}; invoke(t120458, NM(146), SITE(81291), t120459, uint32_t(1)); }); }); set(self, NM(495), t120460, SITE(81292)); t120460; }); Value N1_57637 = ({ const Value t120462 = ({ const Value t120461[] = {cross5_57636, Value(1.0)}; call(G.lanesOf_275, undefined, t120461, uint32_t(2)); }); set(self, NM(1428), t120462, SITE(81293)); t120462; }); bool multi_57638 = (Jmin(num(N1_57637), num(get(({ const Value t120463 = W9_57628; ({ const Value t120464[] = {add(add(s2_57618, Value(60.0)), Value((Jmax(0.0, num(v_57619)) * 4.0)))}; invoke(t120463, NM(54), SITE(81294), t120464, uint32_t(1)); }); }), NM(145), SITE(81295)))) > 1.0); Value near13_57639 = ({ const bool t120465 = (!truthy(get(get(self, NM(593), SITE(81296)), NM(131), SITE(81297))) && ((less(get(self, NM(964), SITE(81298)), Value(0.05), 1) && less(N1_57637, Value(2.0), 0)) || (pass2_57635 && less(N1_57637, Value(2.0), 0)))); t120465 ? Value(t120465) : get(get(self, NM(644), SITE(81299)), NM(2788), SITE(81300)); });
(void)({ moto2_57621; undefined; });
if (less(flow2_57622, Value(0.0), 1)) {
{
double lone3_57645 = ((((less(({ const Value t120466 = get(st4_57625, NM(61), SITE(81301)); !t120466.none() ? t120466 : Value(1.0); }), Value(1.0), 1) && less(v_57619, Value(3.0), 1)) && !truthy(get(st4_57625, NM(892), SITE(81302)))) && !truthy(({ const Value t120467 = l_57633; ({ const Value t120468[] = {Value(function(w8660, "", 1, {s2_57618}, 2))}; invoke(t120467, NM(56), SITE(81303), t120468, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t120471 = ({ const Value t120469 = self; invoke(t120469, NM(1305), SITE(81304), nullptr, uint32_t(0)); }); less(t120471, Value(((({ double t120470 = (num(flow2_57622) / num(u0_57629)); (t120470 * Jmax(4.0, num(add(u0_57629, v_57619)))); }) * num(dt_57617)) * lone3_57645)), 0); }) && !truthy(near13_57639)) && !truthy(get(get(self, NM(644), SITE(81305)), NM(2444), SITE(81306))))) {
(void)({ const Value t120472 = self; ({ const Value t120473[] = {add(s2_57618, R4_57623), Value((-1.0)), ({ const Value t120474 = w_57627; ({ const Value t120475[] = {add(s2_57618, R4_57623), Value(0.0)}; invoke(t120474, NM(54), SITE(81307), t120475, uint32_t(2)); }); }), Value(0.0), get(st4_57625, NM(1429), SITE(81308))}; invoke(t120472, NM(240), SITE(81309), t120473, uint32_t(5)); }); });
}
if (({ Value t120477 = ({ const Value t120476 = self; invoke(t120476, NM(1305), SITE(81310), nullptr, uint32_t(0)); }); less(t120477, Value((((num(flow2_57622) / num(u0_57629)) * 45.0) * num(dt_57617))), 0); })) {
{
Value who4_57647 = ({ const Value t120478 = self; ({ const Value t120479[] = {here3_57620}; invoke(t120478, NM(959), SITE(81311), t120479, uint32_t(1)); }); }); Value was_57648 = lengthOf(l_57633, SITE(81312)); bool ahead3_57649 = (less(v_57619, Value(1.0), 1) && less(({ const Value t120480 = self; invoke(t120480, NM(1305), SITE(81313), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at15_57650 = (ahead3_57649 ? add(s2_57618, R4_57623) : Value(((num(s2_57618) - num(back5_57624)) + 20.0))); Value p_57651 = (ahead3_57649 ? ({ const Value t120481 = w_57627; ({ const Value t120482[] = {at15_57650, Value(0.0)}; invoke(t120481, NM(54), SITE(81314), t120482, uint32_t(2)); }); }) : here3_57620);
if ((!ahead3_57649 || !truthy(lengthOf(({ const Value t120483 = w_57627; ({ const Value t120484[] = {Value((num(at15_57650) - 200.0)), add(at15_57650, Value(200.0)), TX(41)}; invoke(t120483, NM(75), SITE(81315), t120484, uint32_t(3)); }); }), SITE(81316))))) {
{
Value o_57652 = ({ const Value t120485 = self; ({ const Value t120486[] = {at15_57650, Value(1.0), p_57651, Value(0.0), get(st4_57625, NM(1429), SITE(81317)), who4_57647}; invoke(t120485, NM(240), SITE(81318), t120486, uint32_t(6)); }); });
if (truthy(o_57652)) {
{
double d_57653 = (num(get(o_57652, NM(187), SITE(81319))) - num(v_57619)); double soft9_57654 = ((d_57653 < 0.0) ? (truthy(get(get(self, NM(644), SITE(81320)), NM(2787), SITE(81321))) ? 0.0 : (14.0 * (1.0 - std::exp((d_57653 / 14.0))))) : Jmin(45.0, d_57653));
if (truthy(({ const bool t120493 = (!(ahead3_57649 == (d_57653 < 0.0)) || ({ Value t120490 = ({ const Value t120487 = self; invoke(t120487, NM(1305), SITE(81322), nullptr, uint32_t(0)); }); less(t120490, Value(({ double t120489 = ({ double t120488 = ((soft9_57654 / 45.0) * num(u0_57629)); (t120488 / Jmax(3.0, num(get(o_57652, NM(187), SITE(81323))))); }); (t120489 * (less(v_57619, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t120493 ? Value(t120493) : ({ const Value t120491 = get(self, NM(1953), SITE(81324)); ({ const Value t120492[] = {Value(ahead3_57649)}; invoke(t120491, NM(901), SITE(81325), t120492, uint32_t(1)); }); }); }))) {
(void)({ const Value t120494 = was_57648; set(l_57633, NM(55), t120494, SITE(81326)); t120494; });
} else {
if ((d_57653 > 14.0)) {
{
(void)({ const Value t120495 = was_57648; set(l_57633, NM(55), t120495, SITE(81327)); t120495; });
(void)({ const double t120496 = (num(s2_57618) - (40.0 + (d_57653 * 9.0))); set(o_57652, NM(78), Value(t120496), SITE(81328)); t120496; });
(void)({ const double t120497 = (90.0 + (d_57653 * 9.0)); set(o_57652, NM(362), Value(t120497), SITE(81329)); t120497; });
if (truthy(({ const Value t120498 = self; ({ const Value t120499[] = {o_57652}; invoke(t120498, NM(2820), SITE(81330), t120499, uint32_t(1)); }); }))) {
(void)({ const Value t120500 = l_57633; ({ const Value t120501[] = {o_57652}; invoke(t120500, NM(2), SITE(81331), t120501, uint32_t(1)); }); });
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
if (!truthy(calm2_57626)) {
(void)({ const Value t120502 = get(self, NM(644), SITE(81332)); ({ const Value t120503[] = {dt_57617, s2_57618, v_57619, here3_57620, st4_57625}; invoke(t120502, NM(423), SITE(81333), t120503, uint32_t(5)); }); });
}
(void)({ const Value t120506 = ({ const Value t120504 = l_57633; ({ const Value t120505[] = {Value(function(w8661, "", 1, {}, 2))}; invoke(t120504, NM(53), SITE(81334), t120505, uint32_t(1)); }); }); set(self, NM(2867), t120506, SITE(81335)); t120506; });
{ double i_57656 = (num(lengthOf(l_57633, SITE(81336))) - 1.0);
for (; (i_57656 >= 0.0); (i_57656 = (i_57656 - 1.0))) {
{
Value o_57657 = element(l_57633, i_57656); double d_57658 = (num(get(o_57657, NM(78), SITE(81337))) - num(s2_57618));
if (truthy(get(o_57657, NM(552), SITE(81338)))) {
{
if ((std::fabs(d_57658) > 1100.0)) {
(void)({ const Value t120508 = l_57633; ({ const Value t120509[] = {Value(i_57656), Value(1.0)}; invoke(t120508, NM(343), SITE(81339), t120509, uint32_t(2)); }); });
}
continue;
}
}
if (((d_57658 > ({ Value t120511 = add(R4_57623, Value(60.0)); Jmax(num(t120511), num(({ const Value t120510 = get(o_57657, NM(362), SITE(81340)); truthy(t120510) ? t120510 : Value(0.0); }))); })) || (d_57658 < (-Jmax(num(back5_57624), num(({ const Value t120512 = get(o_57657, NM(362), SITE(81341)); truthy(t120512) ? t120512 : Value(0.0); }))))))) {
{
(void)({ const Value t120513 = l_57633; ({ const Value t120514[] = {Value(i_57656), Value(1.0)}; invoke(t120513, NM(343), SITE(81342), t120514, uint32_t(2)); }); });
(void)({ const Value t120515 = get(self, NM(968), SITE(81343)); ({ const Value t120516[] = {o_57657}; invoke(t120515, NM(2), SITE(81344), t120516, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(968), SITE(81345)), SITE(81346)), Value(12.0), 1)) {
(void)({ const Value t120517 = get(self, NM(968), SITE(81347)); invoke(t120517, NM(271), SITE(81348), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_57626)) {
(void)({ const Value t120518 = get(self, NM(1953), SITE(81349)); ({ const Value t120519[] = {o_57657}; invoke(t120518, NM(682), SITE(81350), t120519, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_57657, NM(2074), SITE(81351))) && (std::fabs(d_57658) < G.MET_1002))) {
(void)({ const bool t120520 = true; set(o_57657, NM(2074), Value(t120520), SITE(81352)); t120520; });
}
Value p_57659 = ({ const Value t120521 = W9_57628; ({ const Value t120522[] = {get(o_57657, NM(78), SITE(81353))}; invoke(t120521, NM(54), SITE(81354), t120522, uint32_t(1)); }); }); Value q2_57660 = ({ const Value t120523 = w_57627; ({ const Value t120524[] = {get(o_57657, NM(78), SITE(81355))}; invoke(t120523, NM(146), SITE(81356), t120524, uint32_t(1)); }); }); double dm_57661 = ({ Value t120525 = get(get(o_57657, NM(595), SITE(81357)), NM(264), SITE(81358)); (num(t120525) - num(get(q2_57660, NM(264), SITE(81359)))); }); Value N8_57662 = ({ const Value t120526[] = {q2_57660, get(o_57657, NM(144), SITE(81360))}; call(G.lanesOf_275, undefined, t120526, uint32_t(2)); }); bool m3_57663 = less(N8_57662, Value(1.0), 1);
if (truthy(({ const double t120527 = dm_57661; !truthy(t120527) ? Value(t120527) : Value(less(get(o_57657, NM(144), SITE(81361)), Value(0.0), 0)); }))) {
{
(void)({ const Value t120528 = o_57657; const Value t120530 = get(t120528, NM(54), SITE(81362)); const Value t120531 = add(t120530, Value(dm_57661)); set(t120528, NM(54), t120531, SITE(81363)); t120531; });
if (truthy(({ const Value t120533 = ({ const Value t120532 = get(o_57657, NM(548), SITE(81364)); !truthy(t120532) ? t120532 : Value(!truthy(get(o_57657, NM(2808), SITE(81365)))); }); !truthy(t120533) ? t120533 : Value(less(get(o_57657, NM(54), SITE(81366)), Value((-1.0)), 1)); }))) {
(void)({ const double t120534 = Jmax((-1.0), (num(get(o_57657, NM(54), SITE(81367))) - dm_57661)); set(o_57657, NM(54), Value(t120534), SITE(81368)); t120534; });
}
if (({ Value t120535 = get(o_57657, NM(533), SITE(81369)); !equal(t120535, ({ 0.0; undefined; })); })) {
(void)({ const Value t120536 = o_57657; const Value t120538 = get(t120536, NM(533), SITE(81370)); const Value t120539 = add(t120538, Value(dm_57661)); set(t120536, NM(533), t120539, SITE(81371)); t120539; });
}
}
}
(void)({ const Value t120540 = q2_57660; set(o_57657, NM(595), t120540, SITE(81372)); t120540; });
(void)({ const Value t120541 = o_57657; const Value t120543 = get(t120541, NM(1174), SITE(81373)); const Value t120544 = add(t120543, dt_57617); set(t120541, NM(1174), t120544, SITE(81374)); t120544; });
(void)({ const Value t120545 = o_57657; const Value t120547 = get(t120545, NM(2372), SITE(81375)); const Value t120548 = add(t120547, dt_57617); set(t120545, NM(2372), t120548, SITE(81376)); t120548; });
if ((({ const Value t120549 = o_57657; const Value t120551 = get(t120549, NM(2476), SITE(81377)); const double t120552 = (num(t120551) - num(dt_57617)); set(t120549, NM(2476), Value(t120552), SITE(81378)); t120552; }) <= 0.0)) {
{
(void)({ const Value t120553 = o_57657; const Value t120555 = get(t120553, NM(2476), SITE(81379)); const Value t120556 = add(t120555, Value(0.3)); set(t120553, NM(2476), t120556, SITE(81380)); t120556; });
(void)({ const Value t120559 = ({ const Value t120557 = self; ({ const Value t120558[] = {o_57657, p_57659}; invoke(t120557, NM(1432), SITE(81381), t120558, uint32_t(2)); }); }); set(o_57657, NM(2383), t120559, SITE(81382)); t120559; });
if (truthy(({ const Value t120565 = ({ const Value t120564 = ({ const Value t120563 = ({ const Value t120562 = ({ const Value t120561 = ({ const bool t120560 = less(get(o_57657, NM(1174), SITE(81383)), Value(0.2), 0); !t120560 ? Value(t120560) : get(p_57659, NM(496), SITE(81384)); }); !truthy(t120561) ? t120561 : Value(less(get(o_57657, NM(144), SITE(81385)), Value(0.0), 1)); }); !truthy(t120562) ? t120562 : Value(less(get(o_57657, NM(78), SITE(81386)), s2_57618, 0)); }); !truthy(t120563) ? t120563 : Value(!truthy(get(o_57657, NM(644), SITE(81387)))); }); !truthy(t120564) ? t120564 : Value(!truthy(get(o_57657, NM(619), SITE(81388)))); }); !truthy(t120565) ? t120565 : Value(!truthy(get(o_57657, NM(2766), SITE(81389)))); }))) {
(void)({ const double t120567 = ({ Value t120566 = get(o_57657, NM(187), SITE(81390)); Jmin(num(t120566), num(get(o_57657, NM(2383), SITE(81391)))); }); set(o_57657, NM(187), Value(t120567), SITE(81392)); t120567; });
}
(void)({ const double t120568 = G.FAR2_1040; set(o_57657, NM(2796), Value(t120568), SITE(81393)); t120568; });
Value b_57694 = get(o_57657, NM(640), SITE(81394)); double far7_57695 = (({ double t120571 = ({ double t120570 = ({ Value t120569 = get(o_57657, NM(187), SITE(81395)); (num(t120569) * num(get(o_57657, NM(187), SITE(81396)))); }); (t120570 / (2.0 * num(b_57694))); }); (t120571 + (num(get(o_57657, NM(187), SITE(81397))) * 2.0)); }) + 40.0); double n3_57696 = Jmin(90.0, std::ceil((far7_57695 / G.STEP_959)));
Value best2_57697 = add(get(o_57657, NM(187), SITE(81398)), Value(9.0));
{ double k_57698 = 1.0;
for (; (k_57698 <= n3_57696); (k_57698 = (k_57698 + 1.0))) {
{
Value q3_57699 = ({ const Value t120573 = W9_57628; ({ const Value t120574[] = {Value(({ Value t120577 = add(({ Value t120576 = get(p_57659, NM(163), SITE(81399)); add(t120576, Value(({ double t120575 = k_57698; (t120575 * num(get(o_57657, NM(144), SITE(81400)))); }))); }), Value(0.5)); (num(t120577) * G.STEP_959); }))}; invoke(t120573, NM(54), SITE(81401), t120574, uint32_t(1)); }); }); Value x_57700 = ({ const Value t120578 = self; ({ const Value t120579[] = {o_57657, q3_57699}; invoke(t120578, NM(1432), SITE(81402), t120579, uint32_t(2)); }); });
if (less(x_57700, Value((num(get(o_57657, NM(2383), SITE(81403))) - 0.2)), 0)) {
{
double dist_57701 = Jmax(0.0, (({ double t120585 = ({ double t120580 = (k_57698 - 0.5); (t120580 * G.STEP_959); }); (t120585 - ({ double t120584 = ({ Value t120581 = get(o_57657, NM(78), SITE(81404)); (num(t120581) * num(get(o_57657, NM(144), SITE(81405)))); }); (t120584 - ({ double t120583 = ({ Value t120582 = add(get(p_57659, NM(163), SITE(81406)), Value(0.5)); (num(t120582) * G.STEP_959); }); (t120583 * num(get(o_57657, NM(144), SITE(81407)))); })); })); }) - 14.0)); double va_57702 = std::sqrt(({ double t120586 = (num(x_57700) * num(x_57700)); (t120586 + ((2.0 * num(b_57694)) * dist_57701)); }));
if (less(Value(va_57702), best2_57697, 0)) {
{
(void)(best2_57697 = Value(va_57702));
(void)({ const Value t120587 = x_57700; set(o_57657, NM(2796), t120587, SITE(81408)); t120587; });
(void)({ const Value t120589 = ({ Value t120588 = get(o_57657, NM(78), SITE(81409)); add(t120588, Value((num(get(o_57657, NM(144), SITE(81410))) * dist_57701))); }); set(o_57657, NM(2797), t120589, SITE(81411)); t120589; });
}
}
}
}
}
} }
{
Value E2_57703 = N8_57662;
if (m3_57663) {
for (Walk t120590(listed({Value(60.0), Value((150.0 + (num(get(o_57657, NM(187), SITE(81412))) * 2.0))), Value((170.0 + (num(get(o_57657, NM(187), SITE(81413))) * 7.0)))})); t120590.next();) { Value a3_57704 = t120590.now();
{
Value c2_57705 = ({ const Value t120591 = W9_57628; ({ const Value t120592[] = {({ Value t120593 = get(o_57657, NM(78), SITE(81414)); add(t120593, Value((num(get(o_57657, NM(144), SITE(81415))) * num(a3_57704)))); })}; invoke(t120591, NM(54), SITE(81416), t120592, uint32_t(1)); }); });
(void)(E2_57703 = Value(({ Value t120594 = E2_57703; Jmin(num(t120594), num((less(get(o_57657, NM(144), SITE(81419)), Value(0.0), 1) ? get(c2_57705, NM(145), SITE(81417)) : get(c2_57705, NM(1931), SITE(81418))))); })));
}
}
}
(void)({ const double t120595 = (num(E2_57703) - 1.0); set(o_57657, NM(1307), Value(t120595), SITE(81420)); t120595; });
(void)({ const bool t120596 = less(E2_57703, N8_57662, 0); set(o_57657, NM(532), Value(t120596), SITE(81421)); t120596; });
}
}
}
if (equal(get(o_57657, NM(163), SITE(81422)), TX(2057))) {
(void)({ const double t120600 = ({ Value t120599 = get(o_57657, NM(187), SITE(81423)); Jmin(num(t120599), num(({ const Value t120597[] = {Value((8.5 - ({ double t120598 = (45.0 * num(get(p_57659, NM(417), SITE(81424)))); (t120598 * num(get(o_57657, NM(144), SITE(81425)))); }))), Value(2.6), get(o_57657, NM(13), SITE(81426))}; call(G.clamp4_255, undefined, t120597, uint32_t(3)); }))); }); set(o_57657, NM(187), Value(t120600), SITE(81427)); t120600; });
}
Value want2_57664 = get(o_57657, NM(2383), SITE(81428));
Value A3_57665 = ({ const Value t120601 = self; ({ const Value t120602[] = {o_57657, get(o_57657, NM(54), SITE(81429)), G.F1_1047}; invoke(t120601, NM(121), SITE(81430), t120602, uint32_t(3)); }); });
Value lead_57666 = get(A3_57665, NM(386), SITE(81431)); Value lv_57667 = get(A3_57665, NM(2865), SITE(81432)); Value whoLead_57668 = get(A3_57665, NM(949), SITE(81433));
if ((std::fabs(({ Value t120603 = get(o_57657, NM(533), SITE(81434)); (num(t120603) - num(get(o_57657, NM(54), SITE(81435)))); })) > 0.3)) {
{
Value B13_57706 = ({ const Value t120604 = self; ({ const Value t120605[] = {o_57657, get(o_57657, NM(533), SITE(81436)), G.F2_1048}; invoke(t120604, NM(121), SITE(81437), t120605, uint32_t(3)); }); });
if ((({ Value t120606 = get(B13_57706, NM(386), SITE(81438)); less(t120606, lead_57666, 0); }) && !((((m3_57663 && ({ Value t120607 = get(o_57657, NM(533), SITE(81439)); less(t120607, Value((num(get(o_57657, NM(54), SITE(81440))) - 0.45)), 0); })) && less(get(A3_57665, NM(576), SITE(81441)), Value(70.0), 0)) && ({ Value t120608 = get(A3_57665, NM(2864), SITE(81442)); less(t120608, add(get(o_57657, NM(187), SITE(81443)), Value(1.0)), 1); })) && ({ Value t120610 = get(B13_57706, NM(386), SITE(81444)); less(t120610, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t120609 = get(o_57657, NM(187), SITE(81445)); (num(t120609) - num(get(B13_57706, NM(2865), SITE(81446)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_57666 = get(B13_57706, NM(386), SITE(81447)));
(void)(lv_57667 = get(B13_57706, NM(2865), SITE(81448)));
(void)(whoLead_57668 = get(B13_57706, NM(949), SITE(81449)));
}
}
}
}
if (truthy(get(o_57657, NM(532), SITE(81450)))) {
{
Value B13_57707 = ({ const Value t120611 = self; ({ const Value t120612[] = {o_57657, ({ const Value t120613 = self; ({ const Value t120614[] = {o_57657, Value((({ Value t120616 = get(o_57657, NM(548), SITE(81453)); less(t120616, get(o_57657, NM(1307), SITE(81454)), 1); }) ? (num(get(o_57657, NM(548), SITE(81451))) - 1.0) : ({ double t120615 = (num(N8_57662) - 1.0); Jmin(t120615, num(add(get(o_57657, NM(548), SITE(81452)), Value(1.0)))); }))), q2_57660}; invoke(t120613, NM(475), SITE(81455), t120614, uint32_t(3)); }); }), G.F2_1048}; invoke(t120611, NM(121), SITE(81456), t120612, uint32_t(3)); }); });
if (({ Value t120617 = get(B13_57707, NM(386), SITE(81457)); less(t120617, lead_57666, 0); })) {
{
(void)(lead_57666 = Value(Jmax(1.0, num(get(B13_57707, NM(386), SITE(81458))))));
(void)(lv_57667 = get(B13_57707, NM(2865), SITE(81459)));
}
}
}
}
bool odd3_57669 = (!truthy(get(st4_57625, NM(892), SITE(81460))) && (less(v_57619, Value((-0.3)), 0) || (less(v_57619, Value(0.4), 0) && inLane2_57634))); double gap3_57670 = (({ double t120618 = (num(s2_57618) - num(get(o_57657, NM(78), SITE(81461)))); (t120618 - (num(get(o_57657, NM(59), SITE(81462))) / 2.0)); }) - me_57632);
if ((((odd3_57669 && less(get(o_57657, NM(144), SITE(81463)), Value(0.0), 1)) && (gap3_57670 > ((-num(get(o_57657, NM(59), SITE(81464)))) - 6.0))) && (gap3_57670 < (95.0 - (Jmin(0.0, num(v_57619)) * 4.0))))) {
(void)(want2_57664 = Value(Jmin(num(want2_57664), (7.0 + (Jmax(0.0, (gap3_57670 + (Jmin(0.0, num(v_57619)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_57630 && !truthy(get(here3_57620, NM(129), SITE(81465)))) && less(get(o_57657, NM(144), SITE(81466)), Value(0.0), 1)) && (gap3_57670 > (-num(get(o_57657, NM(59), SITE(81467)))))) && (gap3_57670 < (m3_57663 ? 80.0 : 130.0))) && !truthy(get(o_57657, NM(619), SITE(81468)))) && !truthy(({ const bool t120620 = m3_57663; !t120620 ? Value(t120620) : ({ const Value t120619 = get(o_57657, NM(548), SITE(81469)); truthy(t120619) ? t120619 : Value(less(get(o_57657, NM(54), SITE(81470)), Value(0.3), 1)); }); })))) {
(void)(want2_57664 = Value((num(want2_57664) * 0.8)));
}
}
if ((((((idler_57630 && !truthy(calm2_57626)) && ((gap3_57670 * num(get(o_57657, NM(144), SITE(81471)))) > 0.0)) && ({ Value t120621 = get(o_57657, NM(2762), SITE(81472)); equal(t120621, ({ 0.0; undefined; })); })) && !truthy(get(o_57657, NM(619), SITE(81473)))) && less(Value(std::fabs(d_57658)), ({ const Value t120623 = o_57657; Value t120622 = get(t120623, NM(2878), SITE(81474)); if (!truthy(t120622)) { t120622 = Value(({ double t120626 = Jmax(9.0, ({ Value t120625 = get(o_57657, NM(187), SITE(81476)); (num(t120625) * (0.45 + (1.5 * num(({ const Value t120624 = self; invoke(t120624, NM(1305), SITE(81477), nullptr, uint32_t(0)); }))))); })); (t120626 + (num(get(o_57657, NM(59), SITE(81478))) / 2.0)); })); set(t120623, NM(2878), t120622, SITE(81475)); } t120622; }), 0))) {
(void)({ const Value t120627 = get(self, NM(1366), SITE(81479)); ({ const Value t120628[] = {o_57657, Value(odd3_57669), Value(less(v_57619, Value((-0.3)), 0)), get(here3_57620, NM(129), SITE(81480))}; invoke(t120627, NM(2762), SITE(81481), t120628, uint32_t(4)); }); });
}
if (((((((odd3_57669 && less(get(o_57657, NM(144), SITE(81482)), Value(0.0), 1)) && less(get(o_57657, NM(187), SITE(81483)), Value(0.6), 0)) && (gap3_57670 > (-1.0))) && (gap3_57670 < 12.0)) && ({ Value t120629 = get(o_57657, NM(2762), SITE(81484)); !equal(t120629, ({ 0.0; undefined; })); })) && (({ const double t120634 = (num(({ const Value t120633 = get(o_57657, NM(894), SITE(81485)); !t120633.none() ? t120633 : Value((truthy(({ const Value t120632 = get(self, NM(2760), SITE(81488)); truthy(t120632) ? t120632 : get(self, NM(2208), SITE(81489)); })) ? (3.0 + (8.0 * num(({ const Value t120630 = self; invoke(t120630, NM(1305), SITE(81486), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t120631 = self; invoke(t120631, NM(1305), SITE(81487), nullptr, uint32_t(0)); })))))); })) - num(dt_57617)); set(o_57657, NM(894), Value(t120634), SITE(81490)); t120634; }) < 0.0))) {
{
(void)({ const Value t120635 = ({ 0.0; undefined; }); set(o_57657, NM(894), t120635, SITE(81491)); t120635; });
(void)({ const Value t120636 = ({ 0.0; undefined; }); set(o_57657, NM(2762), t120636, SITE(81492)); t120636; });
}
}
if ((((((((equal(whoLead_57668, self) && inLane2_57634) && less(get(self, NM(964), SITE(81493)), Value(0.7), 1)) && less(v_57619, Value(20.0), 1)) && ({ Value t120637 = want2_57664; less(t120637, add(v_57619, Value(3.0)), 1); })) && less(lead_57666, Value(45.0), 0)) && !truthy(get(o_57657, NM(619), SITE(81494)))) && !truthy(get(o_57657, NM(634), SITE(81495))))) {
{
(void)({ const Value t120639 = add(({ const Value t120638 = get(o_57657, NM(1479), SITE(81496)); truthy(t120638) ? t120638 : Value(0.0); }), dt_57617); set(o_57657, NM(1479), t120639, SITE(81497)); t120639; });
if ((less(get(o_57657, NM(1479), SITE(81498)), Value(5.0), 1) && !less(get(o_57657, NM(2040), SITE(81499)), Value(1.0), 1))) {
{
(void)({ const Value t120641 = add(({ const Value t120640 = get(o_57657, NM(2040), SITE(81500)); truthy(t120640) ? t120640 : Value(0.0); }), Value(1.0)); set(o_57657, NM(2040), t120641, SITE(81501)); t120641; });
(void)({ const double t120642 = (-22.0); set(o_57657, NM(1479), Value(t120642), SITE(81502)); t120642; });
(void)({ const double t120643 = 0.42; set(o_57657, NM(224), Value(t120643), SITE(81503)); t120643; });
}
}
}
} else {
if (less(get(o_57657, NM(1479), SITE(81504)), Value(0.0), 1)) {
(void)({ const double t120644 = 0.0; set(o_57657, NM(1479), Value(t120644), SITE(81505)); t120644; });
}
}
if (truthy(get(o_57657, NM(815), SITE(81506)))) {
{
if (((less(get(o_57657, NM(2879), SITE(81507)), Value(0.1), 1) && ({ Value t120646 = get(o_57657, NM(78), SITE(81508)); less(t120646, add(({ Value t120645 = add(s2_57618, Value(me_57632)); add(t120645, Value((num(get(o_57657, NM(59), SITE(81509))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(593), SITE(81510)), NM(2831), SITE(81511))))) {
{
(void)({ const double t120647 = 0.56; set(o_57657, NM(2070), Value(t120647), SITE(81512)); t120647; });
(void)({ const double t120648 = 0.2; set(o_57657, NM(2799), Value(t120648), SITE(81513)); t120648; });
(void)({ const bool t120649 = false; set(o_57657, NM(1063), Value(t120649), SITE(81514)); t120649; });
}
} else {
(void)({ const bool t120650 = false; set(o_57657, NM(815), Value(t120650), SITE(81515)); t120650; });
}
}
}
if (less(get(o_57657, NM(2879), SITE(81516)), Value(0.0), 1)) {
{
(void)({ const Value t120651 = o_57657; const Value t120653 = get(t120651, NM(2879), SITE(81517)); const double t120654 = (num(t120653) - num(dt_57617)); set(t120651, NM(2879), Value(t120654), SITE(81518)); t120654; });
if (({ Value t120655 = get(o_57657, NM(78), SITE(81519)); less(t120655, add(s2_57618, Value(14.0)), 0); })) {
{
Value L3_57708 = get(({ const Value t120656 = get(self, NM(110), SITE(81520)); ({ const Value t120657[] = {get(o_57657, NM(78), SITE(81521))}; invoke(t120656, NM(54), SITE(81522), t120657, uint32_t(1)); }); }), NM(496), SITE(81523));
(void)(want2_57664 = Value(({ Value t120661 = want2_57664; Jmax(num(t120661), ({ Value t120659 = get(o_57657, NM(108), SITE(81524)); Value t120660 = add(v_57619, Value(4.5)); Jmin(Jmin(num(t120659), num(t120660)), (truthy(L3_57708) ? ({ double t120658 = (num(L3_57708) / 3.6); (t120658 * num(element(get(get(self, NM(561), SITE(81525)), NM(510), SITE(81526)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_57657, NM(592), SITE(81527)), Value(0.0), 1)) {
(void)({ const Value t120662 = o_57657; const Value t120664 = get(t120662, NM(592), SITE(81528)); const double t120665 = (num(t120664) - num(dt_57617)); set(t120662, NM(592), Value(t120665), SITE(81529)); t120665; });
}
if (less(get(o_57657, NM(2767), SITE(81530)), Value(0.0), 1)) {
{
(void)({ const Value t120666 = o_57657; const Value t120668 = get(t120666, NM(2767), SITE(81531)); const double t120669 = (num(t120668) - num(dt_57617)); set(t120666, NM(2767), Value(t120669), SITE(81532)); t120669; });
if ((!m3_57663 || equal(get(o_57657, NM(548), SITE(81533)), Value(0.0)))) {
(void)(want2_57664 = Value((num(want2_57664) * 0.88)));
}
}
}
if (less(get(o_57657, NM(2306), SITE(81534)), Value(0.0), 1)) {
(void)({ const Value t120670 = o_57657; const Value t120672 = get(t120670, NM(2306), SITE(81535)); const double t120673 = (num(t120672) - num(dt_57617)); set(t120670, NM(2306), Value(t120673), SITE(81536)); t120673; });
}
if (({ Value t120674 = get(o_57657, NM(2807), SITE(81537)); !equal(t120674, ({ 0.0; undefined; })); })) {
(void)(want2_57664 = get(o_57657, NM(2807), SITE(81538)));
} else {
if (truthy(get(o_57657, NM(2), SITE(81539)))) {
(void)(want2_57664 = Value(Jmax(1.0, ({ Value t120677 = (truthy(get(p_57659, NM(496), SITE(81546))) ? Value(({ Value t120676 = want2_57664; Jmax(num(t120676), ({ double t120675 = (num(get(p_57659, NM(496), SITE(81540))) / 3.6); (t120675 * num(element((truthy(get(o_57657, NM(634), SITE(81545))) ? get(get(self, NM(561), SITE(81541)), NM(634), SITE(81542)) : get(get(self, NM(561), SITE(81543)), NM(510), SITE(81544))), 2.0))); })); })) : add(want2_57664, Value(6.0))); Value t120678 = get(o_57657, NM(108), SITE(81547)); Jmin(Jmin(num(t120677), num(t120678)), num(add(v_57619, get(o_57657, NM(2), SITE(81548))))); }))));
}
}
{
Value c2_57709 = get(get(self, NM(644), SITE(81549)), NM(2786), SITE(81550)); Value i2_57710 = (truthy(c2_57709) ? ({ const Value t120679 = get(c2_57709, NM(203), SITE(81551)); ({ const Value t120680[] = {o_57657}; invoke(t120679, NM(382), SITE(81552), t120680, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_57710, Value(0.0), 1)) {
{
Value q3_57711 = ({ Value t120681 = get(c2_57709, NM(203), SITE(81553)); element(t120681, (num(i2_57710) - 1.0)); }); double g_57712 = ({ double t120685 = ({ double t120683 = ({ Value t120682 = get(q3_57711, NM(78), SITE(81554)); (num(t120682) - num(get(o_57657, NM(78), SITE(81555)))); }); (t120683 * num(get(o_57657, NM(144), SITE(81556)))); }); (t120685 - (num(({ Value t120684 = get(q3_57711, NM(59), SITE(81557)); add(t120684, get(o_57657, NM(59), SITE(81558))); })) / 2.0)); });
(void)(want2_57664 = Value(({ Value t120686 = want2_57664; Jmin(num(t120686), Jmax(0.0, num(add(get(q3_57711, NM(187), SITE(81559)), Value(((g_57712 - 9.0) * 0.5)))))); })));
}
}
}
double full_57671 = ({ Value t120690 = ({ const Value t120687[] = {o_57657}; call(G.drive_958, undefined, t120687, uint32_t(1)); }); (num(t120690) - ({ double t120689 = ({ double t120688 = G.G5_1039; (t120688 * num(get(p_57659, NM(417), SITE(81560)))); }); (t120689 * num(get(o_57657, NM(144), SITE(81561)))); })); }); Value soft9_57672 = (truthy(get(o_57657, NM(2792), SITE(81563))) ? Value(0.95) : get(o_57657, NM(639), SITE(81562)));
Value a2_57673 = Value((({ Value t120697 = get(o_57657, NM(187), SITE(81569)); less(t120697, want2_57664, 0); }) ? ({ double t120694 = ({ Value t120693 = ({ const Value t120691 = get(o_57657, NM(2792), SITE(81564)); truthy(t120691) ? t120691 : get(o_57657, NM(638), SITE(81565)); }); (num(t120693) * (1.0 - Jpow(({ Value t120692 = get(o_57657, NM(187), SITE(81566)); (num(t120692) / Jmax(2.0, num(want2_57664))); }), 4.0))); }); Jmin(t120694, ((full_57671 > 0.0) ? (num(soft9_57672) * full_57671) : full_57671)); }) : (-({ double t120696 = (num(get(o_57657, NM(640), SITE(81567))) * 1.6); Jmin(t120696, (({ Value t120695 = get(o_57657, NM(187), SITE(81568)); (num(t120695) - num(want2_57664)); }) * 0.9)); }))));
if ((({ Value t120698 = get(o_57657, NM(187), SITE(81570)); less(t120698, want2_57664, 3); }) && less(Value(full_57671), a2_57673, 0))) {
(void)(a2_57673 = Value(full_57671));
}
if (({ Value t120699 = get(o_57657, NM(2796), SITE(81571)); less(t120699, Value(G.FAR2_1040), 0); })) {
{
double x_57713 = ({ double t120701 = ({ Value t120700 = get(o_57657, NM(2797), SITE(81572)); (num(t120700) - num(get(o_57657, NM(78), SITE(81573)))); }); (t120701 * num(get(o_57657, NM(144), SITE(81574)))); }); double va_57714 = std::sqrt(({ double t120703 = ({ Value t120702 = get(o_57657, NM(2796), SITE(81575)); (num(t120702) * num(get(o_57657, NM(2796), SITE(81576)))); }); (t120703 + ((2.0 * num(get(o_57657, NM(640), SITE(81577)))) * Jmax(0.0, x_57713))); }));
if (less(Value(va_57714), add(want2_57664, Value(4.0)), 0)) {
(void)(a2_57673 = Value(({ Value t120706 = a2_57673; Jmin(num(t120706), num(({ const Value t120704[] = {Value(({ double t120705 = ((x_57713 > 0.0) ? (-num(get(o_57657, NM(640), SITE(81578)))) : 0.0); (t120705 + ((va_57714 - num(get(o_57657, NM(187), SITE(81579)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_255, undefined, t120704, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t120707 = false; set(o_57657, NM(1482), Value(t120707), SITE(81580)); t120707; });
double bar3_57674 = 99.0;
for (Walk t120708(get(self, NM(2800), SITE(81581))); t120708.next();) { Value h4_57715 = t120708.now();
if (truthy(({ const Value t120713 = (less(get(o_57657, NM(144), SITE(81584)), Value(0.0), 1) ? get(h4_57715, NM(135), SITE(81582)) : get(h4_57715, NM(1628), SITE(81583))); !truthy(t120713) ? t120713 : Value(!truthy(({ Value t120710; t120710 = ({ const Value t120711 = get(h4_57715, NM(498), SITE(81585)); if (t120711.none()) goto L120709; ({ const Value t120712[] = {o_57657}; invoke(t120711, NM(58), SITE(81586), t120712, uint32_t(1)); }); }); L120709: t120710; }))); }))) {
{
double x_57716 = ({ double t120717 = ({ double t120716 = ({ double t120715 = ({ Value t120714 = get(h4_57715, NM(78), SITE(81587)); (num(t120714) - num(get(o_57657, NM(78), SITE(81588)))); }); (t120715 * num(get(o_57657, NM(144), SITE(81589)))); }); (t120716 - num(get(h4_57715, NM(370), SITE(81590)))); }); (t120717 - (num(get(o_57657, NM(59), SITE(81591))) / 2.0)); });
if (((x_57716 > 1.0) && (x_57716 < 250.0))) {
{
(void)(bar3_57674 = Jmin(bar3_57674, x_57716));
double b_57717 = 1.5; double va_57718 = std::sqrt(((2.0 * b_57717) * Jmax(0.0, (x_57716 - 8.0))));
(void)({ const bool t120718 = true; set(o_57657, NM(1482), Value(t120718), SITE(81592)); t120718; });
if (less(Value(va_57718), add(get(o_57657, NM(187), SITE(81593)), Value(5.0)), 0)) {
(void)(a2_57673 = Value(({ Value t120721 = a2_57673; Jmin(num(t120721), num(({ const Value t120719[] = {Value(({ double t120720 = ((x_57716 > 8.0) ? ((-b_57717) * (less(get(o_57657, NM(187), SITE(81594)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t120720 + ((va_57718 - num(get(o_57657, NM(187), SITE(81595)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_255, undefined, t120719, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t120722 = get(o_57657, NM(366), SITE(81596)); less(t120722, get(self, NM(153), SITE(81597)), 1); })) {
(void)(a2_57673 = Value(({ Value t120725 = a2_57673; Jmin(num(t120725), (less(get(o_57657, NM(187), SITE(81601)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t120724 = ({ Value t120723 = get(o_57657, NM(187), SITE(81598)); (num(t120723) * num(get(o_57657, NM(187), SITE(81599)))); }); (t120724 / (2.0 * Jmax(0.4, (((std::fabs(d_57658) - me_57632) - (num(get(o_57657, NM(59), SITE(81600))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_57657, NM(1997), SITE(81602)), Value(0.0), 1)) {
{
(void)({ const Value t120726 = o_57657; const Value t120728 = get(t120726, NM(1997), SITE(81603)); const double t120729 = (num(t120728) - num(dt_57617)); set(t120726, NM(1997), Value(t120729), SITE(81604)); t120729; });
(void)(a2_57673 = Value(({ Value t120731 = a2_57673; Jmin(num(t120731), (truthy(({ const Value t120730 = get(o_57657, NM(548), SITE(81605)); !truthy(t120730) ? t120730 : get(o_57657, NM(2808), SITE(81606)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t120732 = get(o_57657, NM(2534), SITE(81607)); !equal(t120732, ({ 0.0; undefined; })); })) {
(void)(a2_57673 = ({ const Value t120733[] = {get(o_57657, NM(2534), SITE(81608)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_57671)))}; call(G.clamp4_255, undefined, t120733, uint32_t(3)); }));
}
double safe2_57675 = ({ double t120741 = (3.0 + (({ Value t120734 = get(o_57657, NM(187), SITE(81609)); (num(t120734) * num(get(o_57657, NM(329), SITE(81610)))); }) * 0.75)); (t120741 + (({ Value t120740 = get(o_57657, NM(187), SITE(81616)); less(t120740, lv_57667, 1); }) ? ({ double t120737 = ({ Value t120736 = get(o_57657, NM(187), SITE(81611)); (num(t120736) * ({ Value t120735 = get(o_57657, NM(187), SITE(81612)); (num(t120735) - num(lv_57667)); })); }); (t120737 / (truthy(get(o_57657, NM(2792), SITE(81613))) ? 9.0 : 6.0)); }) : (({ Value t120739 = get(o_57657, NM(187), SITE(81614)); (num(t120739) * ({ Value t120738 = get(o_57657, NM(187), SITE(81615)); (num(t120738) - num(lv_57667)); })); }) / 7.0))); });
if ((less(lead_57666, Value((safe2_57675 * 2.2)), 0) && (safe2_57675 > 0.0))) {
(void)(a2_57673 = Value(({ Value t120742 = a2_57673; (num(t120742) - (2.2 * Jpow((safe2_57675 / Jmax(1.5, num(lead_57666))), 2.0))); })));
}
if (((((((((((((less(get(o_57657, NM(144), SITE(81617)), Value(0.0), 1) && !truthy(get(o_57657, NM(1482), SITE(81618)))) && inLane2_57634) && less(s2_57618, get(o_57657, NM(78), SITE(81619)), 0)) && !odd3_57669) && (std::fabs(({ Value t120743 = get(self, NM(964), SITE(81620)); (num(t120743) - num(get(o_57657, NM(54), SITE(81621)))); })) < 0.5)) && less(v_57619, add(get(o_57657, NM(187), SITE(81622)), Value(0.2)), 1)) && ((num(v_57619) - num(get(o_57657, NM(187), SITE(81623)))) < 12.0)) && !truthy(get(o_57657, NM(2791), SITE(81624)))) && less(lead_57666, Value((safe2_57675 * 0.9)), 1)) && ({ Value t120744 = get(o_57657, NM(2796), SITE(81625)); less(t120744, Value(G.FAR2_1040), 3); })) && ({ Value t120745 = get(o_57657, NM(187), SITE(81626)); less(t120745, add(get(o_57657, NM(2383), SITE(81627)), Value(3.0)), 0); })) && (!truthy(get(p_57659, NM(496), SITE(81628))) || ({ Value t120748 = get(o_57657, NM(187), SITE(81629)); less(t120748, Value(({ double t120747 = (num(get(p_57659, NM(496), SITE(81630))) / 3.6); (t120747 * num(({ Value t120746 = get(get(self, NM(561), SITE(81631)), NM(510), SITE(81632)); element(t120746, (truthy(get(o_57657, NM(634), SITE(81633))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_57719 = ({ double t120750 = Jpow((num(v_57619) - num(get(o_57657, NM(187), SITE(81634)))), 2.0); (t120750 / (2.0 * Jmax(0.6, (({ double t120749 = ((-gap3_57670) - num(get(o_57657, NM(59), SITE(81635)))); (t120749 - num(get(self, NM(59), SITE(81636)))); }) - 1.0)))); });
if ((b_57719 > 0.8)) {
(void)(a2_57673 = Value(Jmax(num(a2_57673), Jmin(5.0, (b_57719 * 1.3)))));
}
}
}
if (truthy(get(o_57657, NM(968), SITE(81637)))) {
(void)(a2_57673 = Value(Jmin(num(a2_57673), (-3.0))));
}
(void)(a2_57673 = ({ const Value t120751[] = {a2_57673, Value((truthy(({ const Value t120755 = get(o_57657, NM(532), SITE(81641)); !truthy(t120755) ? t120755 : Value(less(lead_57666, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_57657, NM(634), SITE(81638))) && ({ Value t120752 = get(o_57657, NM(187), SITE(81639)); less(t120752, lv_57667, 1); })) && ({ Value t120754 = lead_57666; less(t120754, Value((4.0 + (Jpow(({ Value t120753 = get(o_57657, NM(187), SITE(81640)); (num(t120753) - num(lv_57667)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_255, undefined, t120751, uint32_t(3)); }));
{
bool free4_57720 = (((((((less(get(o_57657, NM(187), SITE(81642)), Value(1.6), 0) && less(want2_57664, Value(1.0), 1)) && !truthy(get(o_57657, NM(1482), SITE(81643)))) && !({ Value t120756 = get(o_57657, NM(366), SITE(81644)); less(t120756, get(self, NM(153), SITE(81645)), 1); })) && less(get(A3_57665, NM(386), SITE(81646)), Value(3.5), 1)) && !truthy(get(o_57657, NM(968), SITE(81647)))) && ({ Value t120757 = get(o_57657, NM(2534), SITE(81648)); equal(t120757, ({ 0.0; undefined; })); })) && !(less(get(o_57657, NM(2796), SITE(81649)), Value(1.0), 0) && (({ double t120759 = ({ Value t120758 = get(o_57657, NM(2797), SITE(81650)); (num(t120758) - num(get(o_57657, NM(78), SITE(81651)))); }); (t120759 * num(get(o_57657, NM(144), SITE(81652)))); }) < 12.0)));
if ((free4_57720 && less(get(o_57657, NM(187), SITE(81653)), Value(0.3), 0))) {
(void)({ const Value t120761 = add(({ const Value t120760 = get(o_57657, NM(2870), SITE(81654)); truthy(t120760) ? t120760 : Value(0.0); }), dt_57617); set(o_57657, NM(2870), t120761, SITE(81655)); t120761; });
} else {
if (!free4_57720) {
(void)({ const double t120762 = 0.0; set(o_57657, NM(2870), Value(t120762), SITE(81656)); t120762; });
}
}
if (({ Value t120763 = get(o_57657, NM(2870), SITE(81657)); less(t120763, Value(G.PATIENCE_1045), 1); })) {
{
if (less(get(o_57657, NM(187), SITE(81658)), Value(1.5), 1)) {
(void)({ const double t120764 = (G.PATIENCE_1045 - 0.5); set(o_57657, NM(2870), Value(t120764), SITE(81659)); t120764; });
} else {
(void)(a2_57673 = Value(Jmax(num(a2_57673), 0.7)));
}
}
}
(void)(a2_57673 = ({ const Value t120765 = self; ({ const Value t120766[] = {o_57657, A3_57665, a2_57673, Value(gap3_57670), Value(m3_57663), Value((odd3_57669 && less(v_57619, Value((-0.3)), 1)))}; invoke(t120765, NM(2880), SITE(81660), t120766, uint32_t(6)); }); }));
}
if (less(get(o_57657, NM(144), SITE(81661)), Value(0.0), 1)) {
(void)({ const Value t120772 = ({ const bool t120771 = ((!m3_57663 && ({ Value t120767 = get(o_57657, NM(54), SITE(81662)); less(t120767, Value(G.OUT__1043), 1); })) && !less(get(o_57657, NM(2879), SITE(81663)), Value(0.0), 1)); !t120771 ? Value(t120771) : ({ const Value t120770 = get(o_57657, NM(2881), SITE(81664)); truthy(t120770) ? t120770 : Value(((odd3_57669 && (gap3_57670 < 12.0)) && (gap3_57670 > ({ double t120769 = ({ double t120768 = (-num(get(o_57657, NM(59), SITE(81665)))); (t120768 - num(get(self, NM(59), SITE(81666)))); }); (t120769 - G.CLEAR2_1042); })))); }); }); set(o_57657, NM(2881), t120772, SITE(81667)); t120772; });
}
if (truthy(({ const Value t120777 = ({ const Value t120774 = ({ const Value t120773 = get(o_57657, NM(2881), SITE(81668)); !truthy(t120773) ? t120773 : Value(inLane2_57634); }); !truthy(t120774) ? t120774 : Value(less(v_57619, Value(0.4), 1)); }); !truthy(t120777) ? t120777 : ({ const Value t120776 = get(o_57657, NM(1197), SITE(81669)); truthy(t120776) ? t120776 : Value((((num(s2_57618) - num(get(o_57657, NM(78), SITE(81670)))) > (-1.0)) && ({ Value t120775 = get(o_57657, NM(187), SITE(81671)); less(t120775, add(v_57619, Value(3.0)), 0); }))); }); }))) {
{
(void)({ const bool t120778 = true; set(o_57657, NM(1197), Value(t120778), SITE(81672)); t120778; });
if ((gap3_57670 < 1.2)) {
(void)(a2_57673 = Value(({ Value t120781 = a2_57673; Jmin(num(t120781), num(({ const Value t120779[] = {Value((({ double t120780 = Jmax(0.0, (num(v_57619) - 2.5)); (t120780 - num(get(o_57657, NM(187), SITE(81673)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_255, undefined, t120779, uint32_t(3)); }))); })));
} else {
(void)({ const double t120782 = 0.0; set(o_57657, NM(548), Value(t120782), SITE(81674)); t120782; });
}
}
} else {
(void)({ const bool t120783 = false; set(o_57657, NM(1197), Value(t120783), SITE(81675)); t120783; });
}
if (truthy(({ const Value t120785 = ({ const bool t120784 = less(get(o_57657, NM(144), SITE(81676)), Value(0.0), 0); !t120784 ? Value(t120784) : lengthOf(get(self, NM(2867), SITE(81677)), SITE(81678)); }); !truthy(t120785) ? t120785 : Value(less(get(q2_57660, NM(264), SITE(81679)), Value(2.0), 0)); }))) {
(void)(a2_57673 = ({ const Value t120786 = self; ({ const Value t120787[] = {o_57657, a2_57673, dt_57617}; invoke(t120786, NM(2882), SITE(81680), t120787, uint32_t(3)); }); }));
}
(void)({ const Value t120788 = a2_57673; set(o_57657, NM(125), t120788, SITE(81681)); t120788; });
Value v0_57676 = get(o_57657, NM(187), SITE(81682));
(void)({ const double t120790 = Jmax(0.0, num(({ Value t120789 = get(o_57657, NM(187), SITE(81683)); add(t120789, Value((num(a2_57673) * num(dt_57617)))); }))); set(o_57657, NM(187), Value(t120790), SITE(81684)); t120790; });
if (truthy(({ const Value t120798 = ({ const Value t120797 = ({ const Value t120796 = ({ const Value t120793 = ({ const bool t120792 = ({ Value t120791 = get(o_57657, NM(2070), SITE(81685)); !equal(t120791, ({ 0.0; undefined; })); }); !t120792 ? Value(t120792) : get(o_57657, NM(20), SITE(81686)); }); !truthy(t120793) ? t120793 : Value(less(get(o_57657, NM(187), SITE(81687)), Value(0.7), 0)); }); !truthy(t120796) ? t120796 : Value((std::fabs(({ Value t120795 = get(o_57657, NM(2070), SITE(81688)); (num(t120795) - num((less(get(o_57657, NM(144), SITE(81692)), Value(0.0), 1) ? get(o_57657, NM(54), SITE(81689)) : ({ Value t120794 = get(o_57657, NM(54), SITE(81690)); add(t120794, get(q2_57660, NM(264), SITE(81691))); })))); })) > 0.06)); }); !truthy(t120797) ? t120797 : Value(less(lead_57666, Value(2.2), 1)); }); !truthy(t120798) ? t120798 : Value((bar3_57674 > 6.0)); }))) {
(void)({ const double t120800 = ({ Value t120799 = get(o_57657, NM(187), SITE(81693)); Jmax(num(t120799), Jmin(0.7, num(add(v0_57676, Value((1.5 * num(dt_57617))))))); }); set(o_57657, NM(187), Value(t120800), SITE(81694)); t120800; });
}
if (truthy(({ const bool t120804 = ({ Value t120801 = a2_57673; less(t120801, Value((truthy(get(o_57657, NM(634), SITE(81695))) ? (-0.6) : (-0.8))), 0); }); t120804 ? Value(t120804) : ({ const bool t120803 = less(get(o_57657, NM(187), SITE(81696)), Value(0.4), 0); !t120803 ? Value(t120803) : ({ const bool t120802 = less(lead_57666, Value(9.0), 0); t120802 ? Value(t120802) : get(o_57657, NM(1482), SITE(81697)); }); }); }))) {
{
(void)({ const Value t120806 = (less(get(o_57657, NM(187), SITE(81698)), Value(0.4), 0) ? Value(0.5) : ({ const Value t120805[] = {Value((0.35 + (((-num(a2_57673)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_255, undefined, t120805, uint32_t(3)); })); set(o_57657, NM(578), t120806, SITE(81699)); t120806; });
(void)({ const double t120807 = 0.35; set(o_57657, NM(529), Value(t120807), SITE(81700)); t120807; });
}
} else {
if ((({ const Value t120808 = o_57657; const Value t120810 = get(t120808, NM(529), SITE(81701)); const double t120811 = (num(t120810) - num(dt_57617)); set(t120808, NM(529), Value(t120811), SITE(81702)); t120811; }) <= 0.0)) {
(void)({ const double t120812 = 0.0; set(o_57657, NM(578), Value(t120812), SITE(81703)); t120812; });
}
}
double ds_57677 = (({ Value t120813 = get(o_57657, NM(187), SITE(81704)); (num(t120813) * num(get(o_57657, NM(144), SITE(81705)))); }) * num(dt_57617));
if (equal(get(o_57657, NM(2871), SITE(81706)), Value(2.0))) {
{
(void)(ds_57677 = ((-0.6) * num(dt_57617)));
(void)({ const double t120814 = 0.0; set(o_57657, NM(187), Value(t120814), SITE(81707)); t120814; });
}
}
if (equal(whoLead_57668, self)) {
{
if ((((gap3_57670 < 0.6) && (gap3_57670 > (-3.0))) && ({ double t120818 = std::fabs(({ double t120815 = Jmax(0.0, num(get(self, NM(964), SITE(81708)))); (t120815 - num(get(o_57657, NM(54), SITE(81709)))); })); (t120818 < Jmin(0.47, num(({ const Value t120816 = self; ({ const Value t120817[] = {o_57657}; invoke(t120816, NM(1359), SITE(81710), t120817, uint32_t(1)); }); })))); }))) {
(void)(ds_57677 = ({ double t120819 = ds_57677; Jmin(t120819, Jmax((gap3_57670 - 0.6), ((num(v_57619) - 2.5) * num(dt_57617)))); }));
}
}
} else {
if ((((less(lead_57666, Value(0.8), 0) && less(lead_57666, Value((-2.5)), 1)) && !truthy(get(o_57657, NM(532), SITE(81711)))) && (std::fabs(({ Value t120820 = get(whoLead_57668, NM(54), SITE(81712)); (num(t120820) - num(get(o_57657, NM(54), SITE(81713)))); })) < 0.5))) {
{
double m__57721 = Jmax(0.0, ({ double t120821 = (num(lv_57667) * num(dt_57617)); (t120821 + ((num(lead_57666) - 0.8) * 0.2)); }));
if ((std::fabs(ds_57677) > m__57721)) {
{
(void)(ds_57677 = (m__57721 * num(get(o_57657, NM(144), SITE(81714)))));
(void)({ const double t120825 = ({ Value t120824 = get(o_57657, NM(187), SITE(81715)); Jmin(num(t120824), ({ Value t120823 = lv_57667; Jmax(num(t120823), ({ Value t120822 = get(o_57657, NM(187), SITE(81716)); (num(t120822) - (9.0 * num(dt_57617))); })); })); }); set(o_57657, NM(187), Value(t120825), SITE(81717)); t120825; });
}
}
}
}
}
if (((less(v_57619, Value((-0.3)), 0) && less(get(o_57657, NM(144), SITE(81718)), Value(0.0), 1)) && less(s2_57618, get(o_57657, NM(78), SITE(81719)), 1))) {
{
double g_57722 = ({ double t120827 = (num(s2_57618) - num(get(o_57657, NM(78), SITE(81720)))); (t120827 - (num(({ Value t120826 = get(o_57657, NM(59), SITE(81721)); add(t120826, get(self, NM(59), SITE(81722))); })) / 2.0)); });
double to2_57723 = ((((g_57722 < 1.2) && (g_57722 > (-3.5))) && ({ double t120833 = std::fabs(({ Value t120831 = get(self, NM(964), SITE(81723)); (num(t120831) - num(get(o_57657, NM(54), SITE(81724)))); })); (t120833 < ((({ Value t120832 = get(o_57657, NM(2801), SITE(81725)); equal(t120832, ({ 0.0; undefined; })); }) || less(get(o_57657, NM(187), SITE(81726)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t120830 = ({ Value t120829 = ({ const Value t120828[] = {Value(((g_57722 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_255, undefined, t120828, uint32_t(3)); }); (num(t120829) * Jmax((-num(v_57619)), 1.0)); }); (t120830 + ((g_57722 < 0.3) ? (num(v_57619) * 0.25) : 0.0)); }) : 0.0);
for (Walk t120834(l_57633); t120834.next();) { Value e_57724 = t120834.now();
if ((((((!equal(e_57724, o_57657) && less(get(e_57724, NM(144), SITE(81727)), Value(0.0), 1)) && !truthy(get(e_57724, NM(552), SITE(81728)))) && less(get(e_57724, NM(2851), SITE(81729)), Value(0.0), 0)) && (({ Value t120835 = get(e_57724, NM(78), SITE(81730)); less(t120835, get(o_57657, NM(78), SITE(81731)), 1); }) || (({ Value t120836 = get(e_57724, NM(78), SITE(81732)); equal(t120836, get(o_57657, NM(78), SITE(81733))); }) && ({ Value t120837 = get(e_57724, NM(50), SITE(81734)); less(t120837, get(o_57657, NM(50), SITE(81735)), 0); })))) && ({ double t120844 = std::fabs(({ Value t120838 = get(e_57724, NM(54), SITE(81736)); (num(t120838) - num(get(o_57657, NM(54), SITE(81737)))); })); (t120844 < Jmax(0.55, num(({ Value t120843 = ({ const Value t120839 = self; ({ const Value t120840[] = {e_57724}; invoke(t120839, NM(2883), SITE(81738), t120840, uint32_t(1)); }); }); add(t120843, ({ const Value t120841 = self; ({ const Value t120842[] = {o_57657}; invoke(t120841, NM(2883), SITE(81739), t120842, uint32_t(1)); }); })); })))); }))) {
{
double h4_57725 = ({ double t120847 = ({ Value t120845 = get(e_57724, NM(78), SITE(81740)); (num(t120845) - num(get(o_57657, NM(78), SITE(81741)))); }); (t120847 - (num(({ Value t120846 = get(e_57724, NM(59), SITE(81742)); add(t120846, get(o_57657, NM(59), SITE(81743))); })) / 2.0)); });
if (((h4_57725 < 1.2) && (h4_57725 > (-5.0)))) {
(void)(to2_57723 = ({ double t120848 = to2_57723; Jmin(t120848, num(add(get(e_57724, NM(2851), SITE(81744)), Value((Jmin(0.0, (h4_57725 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t120850 = (to2_57723 = ({ double t120849 = to2_57723; Jmax(t120849, ((num(v_57619) * 1.2) - 0.7)); })); set(o_57657, NM(2851), Value(t120850), SITE(81745)); t120850; });
if ((to2_57723 < 0.0)) {
{
(void)(ds_57677 = ({ double t120851 = ds_57677; Jmin(t120851, (to2_57723 * num(dt_57617))); }));
(void)({ const double t120853 = Jmax(0.0, ({ Value t120852 = get(o_57657, NM(187), SITE(81746)); (num(t120852) - (9.0 * num(dt_57617))); })); set(o_57657, NM(187), Value(t120853), SITE(81747)); t120853; });
}
}
}
} else {
(void)({ const double t120854 = 0.0; set(o_57657, NM(2851), Value(t120854), SITE(81748)); t120854; });
}
if (({ Value t120855 = get(o_57657, NM(187), SITE(81749)); less(t120855, Value((num(v0_57676) - (9.4 * num(dt_57617)))), 0); })) {
(void)({ const double t120856 = (num(v0_57676) - (9.4 * num(dt_57617))); set(o_57657, NM(187), Value(t120856), SITE(81750)); t120856; });
}
(void)({ const Value t120857 = o_57657; const Value t120859 = get(t120857, NM(78), SITE(81751)); const Value t120860 = add(t120859, Value(ds_57677)); set(t120857, NM(78), t120860, SITE(81752)); t120860; });
(void)({ const Value t120861 = o_57657; const Value t120863 = get(t120861, NM(564), SITE(81753)); const Value t120864 = add(t120863, Value(({ double t120865 = ds_57677; (t120865 * num(get(o_57657, NM(144), SITE(81754)))); }))); set(t120861, NM(564), t120864, SITE(81755)); t120864; });
(void)({ const Value t120866 = self; ({ const Value t120867[] = {o_57657, dt_57617, s2_57618, v_57619, made(SHAPE(1416), {want2_57664, lead_57666, lv_57667, Value(odd3_57669), Value(gap3_57670), Value(idler_57630), Value(inLane2_57634), hold4_57631, Value(me_57632), Value(m3_57663), q2_57660, N8_57662})}; invoke(t120866, NM(427), SITE(81756), t120867, uint32_t(5)); }); });
bool dodge_57678 = ((less(get(o_57657, NM(144), SITE(81757)), Value(0.0), 0) && less(get(q2_57660, NM(145), SITE(81758)), Value(1.5), 0)) && ((((less(get(self, NM(964), SITE(81759)), Value(0.3), 1) && less(N1_57637, Value(2.0), 0)) || (equal(get(self, NM(563), SITE(81760)), Value(1.0)) && less(N1_57637, Value(2.0), 0))) && ({ Value t120869 = get(o_57657, NM(78), SITE(81761)); less(t120869, Value((({ double t120868 = (num(s2_57618) - me_57632); (t120868 - (num(get(o_57657, NM(59), SITE(81762))) / 2.0)); }) - 4.0)), 1); })) && ({ double t120870 = (num(get(o_57657, NM(78), SITE(81763))) - num(s2_57618)); (t120870 < (90.0 + (num(add(Value(Jmax(0.0, num(v_57619))), get(o_57657, NM(187), SITE(81764)))) * 3.0))); })));
(void)({ const double t120871 = Jmax(0.0, (num(get(o_57657, NM(224), SITE(81765))) - num(dt_57617))); set(o_57657, NM(224), Value(t120871), SITE(81766)); t120871; });
(void)({ const double t120878 = ({ Value t120877 = get(o_57657, NM(224), SITE(81767)); Jmax(num(t120877), (truthy(({ const bool t120876 = (dodge_57678 && less(get(o_57657, NM(78), SITE(81768)), s2_57618, 1)); !t120876 ? Value(t120876) : ({ const Value t120872 = self; ({ const Value t120873[] = {o_57657, Value(({ double t120875 = ({ double t120874 = ((num(get(o_57657, NM(78), SITE(81769))) - num(s2_57618)) - me_57632); (t120874 - (num(get(o_57657, NM(59), SITE(81770))) / 2.0)); }); (t120875 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_57619))), get(o_57657, NM(187), SITE(81771)))))); }))}; invoke(t120872, NM(2812), SITE(81772), t120873, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_57657, NM(615), Value(t120878), SITE(81773)); t120878; });
bool wide4_57679 = (((((idler_57630 && !odd3_57669) && less(get(o_57657, NM(144), SITE(81774)), Value(0.0), 1)) && equal(get(o_57657, NM(548), SITE(81775)), Value(0.0))) && (gap3_57670 > ((-num(get(o_57657, NM(59), SITE(81776)))) - 8.0))) && (gap3_57670 < (m3_57663 ? (90.0 + (num(get(o_57657, NM(187), SITE(81777))) * 5.0)) : 90.0)));
if (((less(get(o_57657, NM(2306), SITE(81778)), Value(0.0), 1) && equal(get(o_57657, NM(548), SITE(81779)), Value(1.0))) && less(get(o_57657, NM(54), SITE(81780)), Value(0.3), 0))) {
{
(void)({ const double t120879 = 0.0; set(o_57657, NM(548), Value(t120879), SITE(81781)); t120879; });
(void)({ const double t120880 = 0.0; set(o_57657, NM(2372), Value(t120880), SITE(81782)); t120880; });
}
}
if ((((((wide4_57679 && m3_57663) && !truthy(get(o_57657, NM(532), SITE(81783)))) && less(lead_57666, Value(20.0), 1)) && less(get(({ const Value t120881 = self; ({ const Value t120882[] = {o_57657, Value(1.0), G.F2_1048}; invoke(t120881, NM(121), SITE(81784), t120882, uint32_t(3)); }); }), NM(386), SITE(81785)), Value(15.0), 1)) && ({ Value t120887 = get(G.F2_1048, NM(576), SITE(81786)); less(t120887, Value((20.0 + (({ Value t120886 = get(G.F2_1048, NM(2864), SITE(81791)); less(t120886, get(o_57657, NM(187), SITE(81792)), 1); }) ? ({ double t120885 = (({ Value t120883 = get(G.F2_1048, NM(2864), SITE(81787)); (num(t120883) - num(get(o_57657, NM(187), SITE(81788)))); }) * 1.4); (t120885 + (Jpow(({ Value t120884 = get(G.F2_1048, NM(2864), SITE(81789)); (num(t120884) - num(get(o_57657, NM(187), SITE(81790)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t120888 = 1.0; set(o_57657, NM(548), Value(t120888), SITE(81793)); t120888; });
(void)({ const double t120889 = 0.0; set(o_57657, NM(2372), Value(t120889), SITE(81794)); t120889; });
}
}
if ((((((m3_57663 && less(get(o_57657, NM(144), SITE(81795)), Value(0.0), 1)) && ({ Value t120890 = get(o_57657, NM(548), SITE(81796)); less(t120890, Value((num(get(o_57657, NM(54), SITE(81797))) - 0.35)), 0); })) && inLane2_57634) && less(s2_57618, get(o_57657, NM(78), SITE(81798)), 0)) && (std::fabs(({ Value t120891 = get(self, NM(964), SITE(81799)); (num(t120891) - num(get(o_57657, NM(548), SITE(81800)))); })) < 0.7))) {
{
double g_57726 = ({ double t120893 = (num(get(o_57657, NM(78), SITE(81801))) - num(s2_57618)); (t120893 - (num(({ Value t120892 = get(o_57657, NM(59), SITE(81802)); add(t120892, get(self, NM(59), SITE(81803))); })) / 2.0)); }); double dv3_57727 = (num(v_57619) - num(get(o_57657, NM(187), SITE(81804))));
if ((g_57726 < (3.0 + (Jmax(0.0, dv3_57727) * 1.9)))) {
{
(void)({ const double t120895 = ({ double t120894 = (num(N8_57662) - 1.0); Jmin(t120894, std::ceil((num(get(o_57657, NM(54), SITE(81805))) - 0.3))); }); set(o_57657, NM(548), Value(t120895), SITE(81806)); t120895; });
(void)({ const double t120896 = 0.0; set(o_57657, NM(2372), Value(t120896), SITE(81807)); t120896; });
(void)({ const double t120897 = 1.2; set(o_57657, NM(860), Value(t120897), SITE(81808)); t120897; });
}
}
}
}
if (!odd3_57669) {
{
Value r_57728 = ({ const Value t120898 = get(self, NM(15), SITE(81809)); ({ const Value t120899[] = {o_57657, dt_57617, lead_57666, whoLead_57668, want2_57664}; invoke(t120898, NM(423), SITE(81810), t120899, uint32_t(5)); }); });
if (!equal(r_57728, null)) {
{
(void)({ const Value t120900 = r_57728; set(o_57657, NM(2070), t120900, SITE(81811)); t120900; });
(void)({ const double t120901 = 0.2; set(o_57657, NM(2799), Value(t120901), SITE(81812)); t120901; });
(void)({ const bool t120902 = false; set(o_57657, NM(1063), Value(t120902), SITE(81813)); t120902; });
}
}
}
}
bool slip3_57680 = ({ Value t120903 = get(o_57657, NM(2070), SITE(81814)); !equal(t120903, ({ 0.0; undefined; })); }); Value base10_57681 = ({ const Value t120904 = self; ({ const Value t120905[] = {o_57657, get(o_57657, NM(548), SITE(81815)), q2_57660}; invoke(t120904, NM(475), SITE(81816), t120905, uint32_t(3)); }); }); Value stays2_57682 = ({ const bool t120909 = ((!slip3_57680 && !odd3_57669) && less((less(get(o_57657, NM(144), SITE(81820)), Value(0.0), 1) ? get(o_57657, NM(54), SITE(81817)) : ({ Value t120906 = get(o_57657, NM(54), SITE(81818)); add(t120906, get(q2_57660, NM(264), SITE(81819))); })), Value((-0.25)), 0)); !t120909 ? Value(t120909) : ({ const Value t120907 = l_57633; ({ const Value t120908[] = {Value(function(w8662, "", 1, {o_57657, q2_57660}, 2))}; invoke(t120907, NM(56), SITE(81821), t120908, uint32_t(1)); }); }); }); Value side7_57683 = (truthy(stays2_57682) ? get(o_57657, NM(54), SITE(81822)) : (slip3_57680 ? (less(get(o_57657, NM(144), SITE(81826)), Value(0.0), 1) ? get(o_57657, NM(2070), SITE(81823)) : Value(({ Value t120910 = get(o_57657, NM(2070), SITE(81824)); (num(t120910) - num(get(q2_57660, NM(264), SITE(81825)))); }))) : (less(get(o_57657, NM(144), SITE(81842)), Value(0.0), 0) ? ((dodge_57678 && !equal(get(o_57657, NM(163), SITE(81828)), TX(2057))) ? Value((num(base10_57681) - Jmin(0.24, (Jmax(0.0, ({ Value t120912 = add(Value(1.9), get(q2_57660, NM(362), SITE(81827))); (num(t120912) - num(({ const Value t120911[] = {o_57657}; call(G.halfOf_1016, undefined, t120911, uint32_t(1)); }))); })) / 3.7)))) : base10_57681) : ((less(get(o_57657, NM(2306), SITE(81840)), Value(0.0), 1) && equal(get(o_57657, NM(548), SITE(81841)), Value(0.0))) ? Value((less(get(q2_57660, NM(1340), SITE(81829)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_57679 && !m3_57663) || (((less(base10_57681, Value(0.0), 0) && less(get(self, NM(964), SITE(81838)), Value((-0.2)), 0)) && (gap3_57670 > ((-num(get(o_57657, NM(59), SITE(81839)))) - 12.0))) && (gap3_57670 < 70.0))) ? ((m3_57663 || less(get(o_57657, NM(144), SITE(81835)), Value(0.0), 0)) ? Value((truthy(({ const Value t120913 = self; ({ const Value t120914[] = {o_57657}; invoke(t120913, NM(498), SITE(81831), t120914, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_57660, NM(1341), SITE(81830)))))) : 0.1)) : ({ const Value t120915 = self; ({ const Value t120916[] = {o_57657, Value((truthy(({ const Value t120917 = self; ({ const Value t120918[] = {o_57657}; invoke(t120917, NM(498), SITE(81833), t120918, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_57660, NM(1341), SITE(81832)))))) : 0.1))}; invoke(t120915, NM(683), SITE(81834), t120916, uint32_t(2)); }); })) : ((less(get(o_57657, NM(2767), SITE(81836)), Value(0.0), 1) && equal(get(o_57657, NM(548), SITE(81837)), Value(0.0))) ? Value((-0.3)) : base10_57681)))))); Value to_57684 = ({ const Value t120922 = (less(side7_57683, Value((num(base10_57681) - (equal(get(o_57657, NM(163), SITE(81846)), TX(2057)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_57683), Jmin(num(base10_57681), ({ Value t120921 = ({ const Value t120919 = self; ({ const Value t120920[] = {o_57657}; invoke(t120919, NM(445), SITE(81843), t120920, uint32_t(1)); }); }); (num(t120921) - num((less(get(o_57657, NM(144), SITE(81845)), Value(0.0), 1) ? Value(0.0) : get(q2_57660, NM(264), SITE(81844))))); })))) : side7_57683); set(o_57657, NM(533), t120922, SITE(81847)); t120922; }); Value rate_57685 = ((({ Value t120927 = get(o_57657, NM(2801), SITE(81860)); !equal(t120927, ({ 0.0; undefined; })); }) && slip3_57680) ? ({ const Value t120923 = get(get(self, NM(593), SITE(81848)), NM(645), SITE(81849)); ({ const Value t120924[] = {o_57657}; invoke(t120923, NM(1624), SITE(81850), t120924, uint32_t(1)); }); }) : Value((slip3_57680 ? ({ double t120925 = (truthy(get(o_57657, NM(1063), SITE(81851))) ? 1.25 : 0.8); Jmin(t120925, (truthy(get(o_57657, NM(1063), SITE(81854))) ? (0.1 + (num(get(o_57657, NM(187), SITE(81852))) * 0.14)) : (0.32 + (num(get(o_57657, NM(187), SITE(81853))) * 0.1)))); }) : ({ double t120926 = (odd3_57669 ? 1.3 : (less(get(o_57657, NM(2306), SITE(81856)), Value(0.0), 1) ? 1.1 : (truthy(get(o_57657, NM(2792), SITE(81855))) ? 0.85 : 0.7))); Jmin(t120926, ((dodge_57678 && less(get(o_57657, NM(187), SITE(81859)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_57657, NM(187), SITE(81857))) * 0.14))) : (0.05 + (num(get(o_57657, NM(187), SITE(81858))) * 0.14)))); })))); double turn6_57686 = (((((!slip3_57680 && !dodge_57678) && (less(get(o_57657, NM(144), SITE(81862)), Value(0.0), 1) || m3_57663)) && !((less(get(o_57657, NM(54), SITE(81863)), Value((-0.12)), 0) && less(get(o_57657, NM(144), SITE(81864)), Value(0.0), 1)) && less(to_57684, get(o_57657, NM(54), SITE(81865)), 1))) && (std::fabs((num(to_57684) - num(get(o_57657, NM(54), SITE(81866))))) > 0.1)) ? (less(to_57684, get(o_57657, NM(54), SITE(81861)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_57680) {
(void)({ const bool t120928 = false; set(o_57657, NM(20), Value(t120928), SITE(81867)); t120928; });
}
(void)({ const Value t120930 = (truthy(({ const double t120929 = turn6_57686; !truthy(t120929) ? Value(t120929) : Value(equal(Value(turn6_57686), get(o_57657, NM(406), SITE(81869)))); })) ? add(get(o_57657, NM(1899), SITE(81868)), dt_57617) : Value(0.0)); set(o_57657, NM(1899), t120930, SITE(81870)); t120930; });
(void)({ const double t120935 = (truthy(({ const Value t120934 = ({ const Value t120933 = ({ const double t120931 = turn6_57686; !truthy(t120931) ? Value(t120931) : Value(!equal(Value(turn6_57686), get(o_57657, NM(406), SITE(81871)))); }); !truthy(t120933) ? t120933 : Value((std::fabs(num(({ const Value t120932 = get(o_57657, NM(556), SITE(81872)); truthy(t120932) ? t120932 : Value(0.0); }))) > 0.03)); }); !truthy(t120934) ? t120934 : Value(!less(get(o_57657, NM(2306), SITE(81873)), Value(0.0), 1)); })) ? 0.0 : turn6_57686); set(o_57657, NM(406), Value(t120935), SITE(81874)); t120935; });
if (truthy(({ const Value t120942 = ({ const Value t120941 = ({ const Value t120940 = ({ const Value t120939 = ({ const Value t120938 = ({ const Value t120937 = ({ const double t120936 = turn6_57686; !truthy(t120936) ? Value(t120936) : Value(less(get(o_57657, NM(1899), SITE(81875)), Value(1.0), 0)); }); !truthy(t120937) ? t120937 : Value(less(get(o_57657, NM(144), SITE(81876)), Value(0.0), 1)); }); !truthy(t120938) ? t120938 : Value((m3_57663 || (turn6_57686 > 0.0))); }); !truthy(t120939) ? t120939 : Value(!odd3_57669); }); !truthy(t120940) ? t120940 : Value(!truthy(get(o_57657, NM(532), SITE(81877)))); }); !truthy(t120941) ? t120941 : Value((std::fabs((num(to_57684) - num(get(o_57657, NM(54), SITE(81878))))) > 0.6)); }); !truthy(t120942) ? t120942 : Value((std::fabs((num(to_57684) - num(get(o_57657, NM(548), SITE(81879))))) < 0.1)); }))) {
{
Value B13_57731 = ({ const Value t120943 = self; ({ const Value t120944[] = {o_57657, to_57684, G.F2_1048}; invoke(t120943, NM(121), SITE(81880), t120944, uint32_t(3)); }); });
if ((({ Value t120946 = get(B13_57731, NM(576), SITE(81881)); less(t120946, Value((2.0 + (Jmax(0.0, ({ Value t120945 = get(B13_57731, NM(2864), SITE(81882)); (num(t120945) - num(get(o_57657, NM(187), SITE(81883)))); })) * 2.4))), 0); }) || less(get(B13_57731, NM(386), SITE(81884)), Value(1.0), 0))) {
{
(void)({ const double t120948 = Jmax(0.0, ({ double t120947 = (num(N8_57662) - 1.0); Jmin(t120947, Jround(num(get(o_57657, NM(54), SITE(81885))))); })); set(o_57657, NM(548), Value(t120948), SITE(81886)); t120948; });
(void)({ const double t120949 = 0.0; set(o_57657, NM(2372), Value(t120949), SITE(81887)); t120949; });
(void)({ const double t120950 = 0.0; set(o_57657, NM(1899), Value(t120950), SITE(81888)); t120950; });
}
}
}
}
Value at0_57687 = get(o_57657, NM(54), SITE(81889)); Value V0_57688 = ({ const Value t120951 = get(o_57657, NM(556), SITE(81890)); truthy(t120951) ? t120951 : Value(0.0); }); bool wall5_57689 = ((less(add(at0_57687, (less(get(o_57657, NM(144), SITE(81892)), Value(0.0), 0) ? get(q2_57660, NM(264), SITE(81891)) : Value(0.0))), Value((-0.12)), 0) && less(to_57684, add(at0_57687, Value(0.03)), 1)) && ({ Value t120954 = add(at0_57687, (less(get(o_57657, NM(144), SITE(81894)), Value(0.0), 0) ? get(q2_57660, NM(264), SITE(81893)) : Value(0.0))); less(t120954, ({ const Value t120952 = self; ({ const Value t120953[] = {o_57657}; invoke(t120952, NM(445), SITE(81895), t120953, uint32_t(1)); }); }), 0); }));
if (less(get(o_57657, NM(860), SITE(81896)), Value(0.0), 1)) {
(void)({ const Value t120955 = o_57657; const Value t120957 = get(t120955, NM(860), SITE(81897)); const double t120958 = (num(t120957) - num(dt_57617)); set(t120955, NM(860), Value(t120958), SITE(81898)); t120958; });
}
Value go4_57690 = ({ const Value t120961 = ({ const Value t120960 = ({ const bool t120959 = (((((!truthy(turn6_57686) || less(get(o_57657, NM(860), SITE(81899)), Value(0.0), 1)) || (less(to_57684, Value(0.2), 1) && less(to_57684, Value(0.4), 0))) || less(get(o_57657, NM(1899), SITE(81900)), Value(1.0), 3)) || less(get(o_57657, NM(2306), SITE(81901)), Value(0.0), 1)) || odd3_57669); t120959 ? Value(t120959) : get(o_57657, NM(619), SITE(81902)); }); truthy(t120960) ? t120960 : get(o_57657, NM(2766), SITE(81903)); }); truthy(t120961) ? t120961 : Value(equal(get(o_57657, NM(163), SITE(81904)), TX(2057))); }); double lo_57691 = (less(get(o_57657, NM(144), SITE(81906)), Value(0.0), 0) ? (-num(get(q2_57660, NM(264), SITE(81905)))) : 0.0); Value mid5_57692 = (truthy(go4_57690) ? to_57684 : ({ const Value t120962[] = {Value(Jround(num(get(o_57657, NM(54), SITE(81907))))), Value(lo_57691), Value(((lo_57691 + Jmax(1.0, num(N8_57662))) - 1.0))}; call(G.clamp4_255, undefined, t120962, uint32_t(3)); })); bool sets2_57693 = ((!truthy(go4_57690) && (std::fabs((num(to_57684) - num(mid5_57692))) > 0.5)) && (({ double t120963 = (num(mid5_57692) - num(get(o_57657, NM(54), SITE(81908)))); (t120963 * (num(to_57684) - num(get(o_57657, NM(54), SITE(81909))))); }) > 0.02));
(void)({ const Value t120964 = self; ({ const Value t120965[] = {o_57657, (sets2_57693 ? mid5_57692 : to_57684), Value((truthy(({ const Value t120966 = go4_57690; truthy(t120966) ? t120966 : Value(sets2_57693); })) ? 1.0 : 0.0)), dt_57617, (wall5_57689 ? Value(1.25) : rate_57685), (truthy(({ const bool t120970 = wall5_57689; t120970 ? Value(t120970) : ({ const bool t120969 = slip3_57680; !t120969 ? Value(t120969) : ({ const bool t120968 = ({ Value t120967 = get(o_57657, NM(2801), SITE(81912)); !equal(t120967, ({ 0.0; undefined; })); }); t120968 ? Value(t120968) : get(o_57657, NM(1063), SITE(81913)); }); }); })) ? Value(2.0) : Value(((((slip3_57680 || dodge_57678) || odd3_57669) || less(get(o_57657, NM(2306), SITE(81910)), Value(0.0), 1)) || less(get(o_57657, NM(860), SITE(81911)), Value(0.0), 1))))}; invoke(t120964, NM(2451), SITE(81914), t120965, uint32_t(6)); }); });
if (!equal(get(o_57657, NM(54), SITE(81915)), at0_57687)) {
{
for (Walk t120971(l_57633); t120971.next();) { Value q3_57732 = t120971.now();
if ((((!equal(q3_57732, o_57657) && ({ Value t120972 = get(q3_57732, NM(144), SITE(81916)); equal(t120972, get(o_57657, NM(144), SITE(81917))); })) && !truthy(get(q3_57732, NM(552), SITE(81918)))) && ({ double t120975 = std::fabs(({ Value t120973 = get(q3_57732, NM(78), SITE(81919)); (num(t120973) - num(get(o_57657, NM(78), SITE(81920)))); })); (t120975 < ((num(({ Value t120974 = get(q3_57732, NM(59), SITE(81921)); add(t120974, get(o_57657, NM(59), SITE(81922))); })) / 2.0) + 0.4)); }))) {
{
double n3_57733 = std::fabs(({ Value t120976 = get(o_57657, NM(54), SITE(81923)); (num(t120976) - num(get(q3_57732, NM(54), SITE(81924)))); })); double W_2_57734 = Jmax(0.5, num(({ Value t120985 = ({ double t120982 = (num(add(({ Value t120979 = ({ const Value t120977[] = {o_57657}; call(G.halfOf_1016, undefined, t120977, uint32_t(1)); }); add(t120979, ({ const Value t120978[] = {q3_57732}; call(G.halfOf_1016, undefined, t120978, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t120982), ({ const Value t120980 = self; ({ const Value t120981[] = {o_57657}; invoke(t120980, NM(2289), SITE(81925), t120981, uint32_t(1)); }); })); }); add(t120985, ({ const Value t120983 = self; ({ const Value t120984[] = {q3_57732}; invoke(t120983, NM(2289), SITE(81926), t120984, uint32_t(1)); }); })); }))); double F_2_57735 = ({ double t120987 = (G.FIRMER_1020 * 1.15); (t120987 * num(({ const Value t120986[] = {o_57657, Value(2.0)}; call(G.sway_1021, undefined, t120986, uint32_t(2)); }))); });
if ((n3_57733 >= std::fabs((num(at0_57687) - num(get(q3_57732, NM(54), SITE(81927))))))) {
continue;
}
if ((n3_57733 < W_2_57734)) {
{
(void)({ const Value t120988 = at0_57687; set(o_57657, NM(54), t120988, SITE(81928)); t120988; });
(void)({ const double t120989 = 0.0; set(o_57657, NM(556), Value(t120989), SITE(81929)); t120989; });
break;
}
}
if (((({ Value t120992 = ({ const Value t120990 = get(o_57657, NM(556), SITE(81930)); truthy(t120990) ? t120990 : Value(0.0); }); (num(t120992) * ({ Value t120991 = get(q3_57732, NM(54), SITE(81931)); (num(t120991) - num(get(o_57657, NM(54), SITE(81932)))); })); }) > 0.0) && ((n3_57733 - (({ Value t120993 = get(o_57657, NM(556), SITE(81933)); (num(t120993) * num(get(o_57657, NM(556), SITE(81934)))); }) / (2.0 * F_2_57735))) < W_2_57734))) {
{
double w2_57736 = Jsign(num(get(o_57657, NM(556), SITE(81935)))); double k_57737 = Jmax(0.0, ({ double t120994 = Jmax((num(V0_57688) * w2_57736), 0.0); (t120994 - (F_2_57735 * num(dt_57617))); }));
if (((num(get(o_57657, NM(556), SITE(81936))) * w2_57736) > k_57737)) {
(void)({ const double t120995 = (w2_57736 * k_57737); set(o_57657, NM(556), Value(t120995), SITE(81937)); t120995; });
}
}
}
}
}
}
}
}
if (less(dt_57617, Value(0.0), 1)) {
(void)({ const Value t121001 = ({ Value t121000 = ({ const Value t120996 = get(o_57657, NM(1229), SITE(81938)); truthy(t120996) ? t120996 : Value(0.0); }); add(t121000, Value(({ double t120999 = ({ double t120998 = (((num(get(o_57657, NM(54), SITE(81939))) - num(at0_57687)) / num(dt_57617)) * 3.7); (t120998 - num(({ const Value t120997 = get(o_57657, NM(1229), SITE(81940)); truthy(t120997) ? t120997 : Value(0.0); }))); }); (t120999 * Jmin(1.0, (num(dt_57617) * 8.0))); }))); }); set(o_57657, NM(1229), t121001, SITE(81941)); t121001; });
}
(void)({ const Value t121002 = (((slip3_57680 && less(get(o_57657, NM(2070), SITE(81945)), Value((-0.4)), 0)) && !truthy(get(o_57657, NM(20), SITE(81946)))) ? TX(6826) : (less(get(o_57657, NM(2306), SITE(81944)), Value(0.0), 1) ? TX(6827) : (((((dodge_57678 || slip3_57680) || less(get(o_57657, NM(2767), SITE(81943)), Value(0.0), 1)) || (less(to_57684, Value(0.2), 1) && less(to_57684, Value(0.4), 0))) || (less(base10_57681, Value(0.0), 0) && less(to_57684, base10_57681, 1))) ? TX(6828) : (truthy(get(o_57657, NM(548), SITE(81942))) ? TX(6829) : TX(2))))); set(o_57657, NM(2131), t121002, SITE(81947)); t121002; });
}
} }
(void)({ const double t121004 = Jmax(0.0, (num(({ const Value t121003 = get(self, NM(958), SITE(81948)); truthy(t121003) ? t121003 : Value(0.0); })) - num(dt_57617))); set(self, NM(958), Value(t121004), SITE(81949)); t121004; });
(void)({ const double t121006 = Jmax(0.0, (num(({ const Value t121005 = get(self, NM(954), SITE(81950)); truthy(t121005) ? t121005 : Value(0.0); })) - num(dt_57617))); set(self, NM(954), Value(t121006), SITE(81951)); t121006; });
if (!truthy(calm2_57626)) {
(void)({ const Value t121007 = get(self, NM(1366), SITE(81952)); ({ const Value t121008[] = {dt_57617, s2_57618, v_57619, here3_57620, made(SHAPE(1417), {get(st4_57625, NM(892), SITE(81953)), get(st4_57625, NM(1431), SITE(81954)), Value(idler_57630)})}; invoke(t121007, NM(423), SITE(81955), t121008, uint32_t(5)); }); });
}
(void)({ const Value t121011 = ({ const Value t121009 = self; ({ const Value t121010[] = {s2_57618, v_57619, st4_57625, (multi_57638 ? N1_57637 : Value(1.0))}; invoke(t121009, NM(2383), SITE(81956), t121010, uint32_t(4)); }); }); set(self, NM(563), t121011, SITE(81957)); t121011; });
if (truthy(({ const Value t121013 = ({ const Value t121012 = get(self, NM(114), SITE(81958)); !truthy(t121012) ? t121012 : Value(less(get(self, NM(563), SITE(81959)), Value(0.0), 0)); }); !truthy(t121013) ? t121013 : Value(!truthy(get(st4_57625, NM(892), SITE(81960)))); }))) {
(void)({ const double t121017 = ({ Value t121016 = get(self, NM(563), SITE(81961)); Jmax(num(t121016), num(({ const Value t121014 = self; ({ const Value t121015[] = {self}; invoke(t121014, NM(445), SITE(81962), t121015, uint32_t(1)); }); }))); }); set(self, NM(563), Value(t121017), SITE(81963)); t121017; });
}
if (((less(get(self, NM(964), SITE(81964)), Value(1.2), 1) && less(get(self, NM(563), SITE(81965)), Value(1.5), 0)) && !truthy(get(get(self, NM(593), SITE(81966)), NM(131), SITE(81967))))) {
{
for (Walk t121018(l_57633); t121018.next();) { Value q2_57738 = t121018.now();
if ((((less(get(q2_57738, NM(144), SITE(81968)), Value(0.0), 1) && !truthy(get(q2_57738, NM(552), SITE(81969)))) && less(get(q2_57738, NM(54), SITE(81970)), Value(0.45), 1)) && less(get(q2_57738, NM(54), SITE(81971)), Value(1.55), 0))) {
{
double d_57739 = (num(get(q2_57738, NM(78), SITE(81972))) - num(s2_57618)); double g_57740 = (std::fabs(d_57739) - (num(({ Value t121019 = get(q2_57738, NM(59), SITE(81973)); add(t121019, get(self, NM(59), SITE(81974))); })) / 2.0)); double dv3_57741 = ((d_57739 > 0.0) ? (num(v_57619) - num(get(q2_57738, NM(187), SITE(81975)))) : (num(get(q2_57738, NM(187), SITE(81976))) - num(v_57619)));
if ((g_57740 < (3.0 + (Jmax(0.0, dv3_57741) * 1.6)))) {
{
(void)({ const double t121020 = 2.0; set(self, NM(563), Value(t121020), SITE(81977)); t121020; });
break;
}
}
}
}
}
}
}
(void)({ const Value t121021 = get(self, NM(873), SITE(81978)); ({ const Value t121022[] = {dt_57617, s2_57618, v_57619, cross5_57636, (multi_57638 ? N1_57637 : Value(1.0)), st4_57625, here3_57620}; invoke(t121021, NM(423), SITE(81979), t121022, uint32_t(7)); }); });
Value F6_57640 = (truthy(({ const Value t121026 = get(get(self, NM(593), SITE(81982)), NM(131), SITE(81983)); !truthy(t121026) ? t121026 : Value(less(({ Value t121024; t121024 = ({ const Value t121025 = get(get(self, NM(873), SITE(81984)), NM(2798), SITE(81985)); if (t121025.none()) goto L121023; get(t121025, NM(54), SITE(81986)); }); L121023: t121024; }), Value(0.0), 0)); })) ? null : get(get(self, NM(873), SITE(81980)), NM(2798), SITE(81981)));
Value want_57641 = get(self, NM(563), SITE(81987));
if (truthy(F6_57640)) {
(void)(want_57641 = ((less(get(F6_57640, NM(54), SITE(81993)), Value(0.0), 0) || equal(get(F6_57640, NM(54), SITE(81994)), Value(0.0))) ? get(F6_57640, NM(54), SITE(81988)) : ((less(get(self, NM(563), SITE(81991)), Value(0.3), 1) || less(get(self, NM(964), SITE(81992)), Value(0.3), 1)) ? get(F6_57640, NM(54), SITE(81989)) : get(self, NM(563), SITE(81990)))));
}
if (truthy(({ const Value t121027 = F6_57640; !truthy(t121027) ? t121027 : Value(less(get(F6_57640, NM(54), SITE(81995)), Value(0.0), 3)); }))) {
(void)({ const Value t121028 = want_57641; set(self, NM(563), t121028, SITE(81996)); t121028; });
}
if (!truthy(calm2_57626)) {
{
(void)({ const Value t121029 = get(self, NM(1019), SITE(81997)); ({ const Value t121030[] = {dt_57617}; invoke(t121029, NM(390), SITE(81998), t121030, uint32_t(1)); }); });
if (!truthy(get(st4_57625, NM(892), SITE(81999)))) {
(void)(want_57641 = ({ const Value t121031 = get(self, NM(1019), SITE(82000)); ({ const Value t121032[] = {want_57641}; invoke(t121031, NM(683), SITE(82001), t121032, uint32_t(1)); }); }));
}
}
}
{
Value I2_57742 = ({ const Value t121035 = (truthy(get(st4_57625, NM(892), SITE(82003))) ? null : ({ const Value t121033 = self; ({ const Value t121034[] = {s2_57618, v_57619, cross5_57636}; invoke(t121033, NM(1898), SITE(82002), t121034, uint32_t(3)); }); })); set(self, NM(2822), t121035, SITE(82004)); t121035; });
if (truthy(I2_57742)) {
(void)(want_57641 = ({ const Value t121036[] = {want_57641, element(I2_57742, 0.0), element(I2_57742, 1.0)}; call(G.clamp4_255, undefined, t121036, uint32_t(3)); }));
}
}
{
Value fast_57743 = ({ const Value t121040 = ({ Value t121038; t121038 = ({ const Value t121039 = F6_57640; if (t121039.none()) goto L121037; get(t121039, NM(1063), SITE(82005)); }); L121037: t121038; }); truthy(t121040) ? t121040 : get(self, NM(989), SITE(82006)); }); double top3_57744 = Jmin((truthy(fast_57743) ? 1.55 : 0.95), (std::fabs(num(v_57619)) * 0.11)); double acc_57745 = ((less(want_57641, Value((-0.9)), 0) && (std::fabs(num(v_57619)) < 9.0)) ? 5.0 : (truthy(fast_57743) ? 2.6 : 1.05)); double d_57746 = ({ Value t121041 = want_57641; (num(t121041) - num(get(self, NM(964), SITE(82007)))); }); Value u_57747 = ({ const Value t121042[] = {Value((Jsign(d_57746) * Jmin((4.5 * std::fabs(d_57746)), std::sqrt(((1.7 * acc_57745) * std::fabs(d_57746)))))), Value((-top3_57744)), Value(top3_57744)}; call(G.clamp4_255, undefined, t121042, uint32_t(3)); }); Value was_57748 = get(self, NM(1497), SITE(82008));
{
double a2_57749 = (((std::fabs(num(u_57747)) < std::fabs(num(get(self, NM(1497), SITE(82009))))) || ((num(u_57747) * num(get(self, NM(1497), SITE(82010)))) < 0.0)) ? Jmax(acc_57745, 2.2) : acc_57745);
(void)({ const Value t121043 = self; const Value t121045 = get(t121043, NM(1497), SITE(82011)); const Value t121046 = add(t121045, ({ const Value t121047[] = {Value((num(u_57747) - num(get(self, NM(1497), SITE(82012))))), Value(((-a2_57749) * num(dt_57617))), Value((a2_57749 * num(dt_57617)))}; call(G.clamp4_255, undefined, t121047, uint32_t(3)); })); set(t121043, NM(1497), t121046, SITE(82013)); t121046; });
}
if ((std::fabs(num(get(self, NM(1497), SITE(82014)))) > top3_57744)) {
(void)({ const double t121048 = (Jsign(num(get(self, NM(1497), SITE(82015)))) * top3_57744); set(self, NM(1497), Value(t121048), SITE(82016)); t121048; });
}
(void)({ const Value t121049 = self; const Value t121051 = get(t121049, NM(964), SITE(82017)); const Value t121052 = add(t121051, Value((num(get(self, NM(1497), SITE(82018))) * num(dt_57617)))); set(t121049, NM(964), t121052, SITE(82019)); t121052; });
if (((std::fabs(({ Value t121053 = want_57641; (num(t121053) - num(get(self, NM(964), SITE(82020)))); })) < 0.004) && (std::fabs(num(get(self, NM(1497), SITE(82021)))) < 0.03))) {
{
(void)({ const Value t121054 = want_57641; set(self, NM(964), t121054, SITE(82022)); t121054; });
(void)({ const double t121055 = 0.0; set(self, NM(1497), Value(t121055), SITE(82023)); t121055; });
}
}
(void)({ const Value t121056 = self; const Value t121058 = get(t121056, NM(2825), SITE(82024)); const Value t121059 = add(t121058, Value(({ double t121061 = ({ double t121060 = (less(dt_57617, Value(0.0), 1) ? (((num(get(self, NM(1497), SITE(82025))) - num(was_57748)) / num(dt_57617)) * 3.7) : 0.0); (t121060 - num(get(self, NM(2825), SITE(82026)))); }); (t121061 * Jmin(1.0, (num(dt_57617) * 9.0))); }))); set(t121056, NM(2825), t121059, SITE(82027)); t121059; });
}
(void)({ const Value t121062 = self; ({ const Value t121063[] = {s2_57618, v_57619}; invoke(t121062, NM(198), SITE(82028), t121063, uint32_t(2)); }); });
if (!truthy(calm2_57626)) {
(void)({ const Value t121064 = get(self, NM(1019), SITE(82029)); ({ const Value t121065[] = {dt_57617, get(st4_57625, NM(892), SITE(82030))}; invoke(t121064, NM(423), SITE(82031), t121065, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2822), SITE(82032)))) {
{
Value I2_57750 = get(self, NM(2822), SITE(82033)); double r_57751 = (1.5 * Jmin(num(dt_57617), 0.1));
if (({ Value t121066 = get(self, NM(964), SITE(82034)); less(t121066, element(I2_57750, 0.0), 0); })) {
(void)({ const double t121068 = ({ Value t121067 = element(I2_57750, 0.0); Jmin(num(t121067), num(add(get(self, NM(964), SITE(82035)), Value((r_57751 / 2.4))))); }); set(self, NM(964), Value(t121068), SITE(82036)); t121068; });
} else {
if (({ Value t121069 = get(self, NM(964), SITE(82037)); less(t121069, element(I2_57750, 1.0), 1); })) {
(void)({ const double t121071 = ({ Value t121070 = element(I2_57750, 1.0); Jmax(num(t121070), (num(get(self, NM(964), SITE(82038))) - (r_57751 / 3.7))); }); set(self, NM(964), Value(t121071), SITE(82039)); t121071; });
}
}
}
}
return undefined;
}
// phone 26933
Value w8688(const Call& c) { Globals& G = *now_; (void)c;     Value t_57884 = c[0]; 
return made(SHAPE(1425), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t121482[] = {Value((num(t_57884) * 7.0))}; call(G.sin2_1065, undefined, t121482, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// lotus 27005
Value w8720(const Call& c) { Globals& G = *now_; (void)c;     Value t_57930 = c[0]; 
return made(SHAPE(1432), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t121559[] = {t_57930}; call(G.sin2_1065, undefined, t121559, uint32_t(1)); }))))});
}
// blend3 28078
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58048 = c[0]; Value b_58049 = c[1]; Value k_58050 = c[2]; 
Value l_58051 = ({ const Value t121773 = G.MIX_1100; ({ const Value t121774[] = {a2_58048}; invoke(t121773, NM(196), SITE(82528), t121774, uint32_t(1)); }); });
if (!truthy(l_58051)) {
{
if (less(get(G.MIX_1100, NM(197), SITE(82529)), Value(500.0), 1)) {
(void)({ const Value t121775 = G.MIX_1100; invoke(t121775, NM(198), SITE(82530), nullptr, uint32_t(0)); });
}
(void)({ const Value t121776 = G.MIX_1100; ({ const Value t121777[] = {a2_58048, (l_58051 = construct(global(NM(422), SITE(82531)), nullptr, uint32_t(0)))}; invoke(t121776, NM(199), SITE(82532), t121777, uint32_t(2)); }); });
}
}
Value e_58052 = add(b_58049, Value(double(i32((num(k_58050) * 1000.0)) | i32(0.0)))); Value r_58053 = ({ const Value t121778 = l_58051; ({ const Value t121779[] = {e_58052}; invoke(t121778, NM(196), SITE(82533), t121779, uint32_t(1)); }); });
if (truthy(r_58053)) {
return r_58053;
}
Value p_58054 = ({ const Value t121780[] = {a2_58048}; call(G.rgb3_1099, undefined, t121780, uint32_t(1)); }); Value q2_58055 = ({ const Value t121781[] = {b_58049}; call(G.rgb3_1099, undefined, t121781, uint32_t(1)); }); Value s2_58056 = glue({TX(2489), ({ const Value t121784 = ({ const Value t121782 = p_58054; ({ const Value t121783[] = {Value(function(w8815, "", 2, {q2_58055, k_58050}, 2))}; invoke(t121782, NM(16), SITE(82534), t121783, uint32_t(1)); }); }); invoke(t121784, NM(17), SITE(82535), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_58051, NM(197), SITE(82536)), Value(90.0), 1)) {
(void)({ const Value t121785 = l_58051; invoke(t121785, NM(198), SITE(82537), nullptr, uint32_t(0)); });
}
(void)({ const Value t121786 = l_58051; ({ const Value t121787[] = {e_58052, s2_58056}; invoke(t121786, NM(199), SITE(82538), t121787, uint32_t(2)); }); });
return s2_58056;
}
// monkeyWalk 30742
Value w8853(const Call& c) { (void)c;      
return Value(0.4);
}
// function 31252
Value w8886(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_58377 = c.fn->held_()[0]; const Value side7_58378 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(82850)), NM(122), SITE(82851)))) {
return Value(array());
}
double m3_58379 = ({ double t122315 = G.CELL5_1193; (t122315 / G.STEP3_1194); }); double N8_58380 = (m3_58379 + (2.0 * G.PAD_1195));
Value v_58382 = ({ const Value t122316 = global(NM(174), SITE(82852)); ({ const Value t122317[] = {made(SHAPE(12), {Value(N8_58380)}), Value(function(w8888, "", 2, {side7_58378, n3_58377, Value(m3_58379), self}, 2))}; invoke(t122316, NM(130), SITE(82853), t122317, uint32_t(2)); }); });

(void)(v_58382 = ({ Value t122319 = ({ Value t122318 = v_58382; f8889(t122318, G.HOLE_1196, true); }); f8889(t122319, G.HOLE_1196, false); }));
(void)(v_58382 = ({ Value t122321 = ({ Value t122320 = v_58382; f8889(t122320, G.LONG3_1197, false); }); f8889(t122321, G.LONG3_1197, true); }));
Value cut3_58384 = ({ const Value t122322 = v_58382; ({ const Value t122323[] = {Value(function(w8891, "", 2, {side7_58378, n3_58377, Value(m3_58379), self}, 2))}; invoke(t122322, NM(16), SITE(82854), t122323, uint32_t(1)); }); });
return ({ const Value t122324 = cut3_58384; ({ const Value t122325[] = {Value(G.PAD_1195), Value((N8_58380 - G.PAD_1195))}; invoke(t122324, NM(231), SITE(82855), t122325, uint32_t(2)); }); });
}
// diner 32286
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value K_58774 = c[0]; Value i_58775 = c[1]; Value B13_58776 = c[2]; Value T5_58777 = c[3]; 
Value P15_58778 = get(T5_58777, NM(677), SITE(83660)); const Value t123403 = K_58774; needObject(t123403); Value L3_58779 = get(t123403, NM(191), SITE(83661)); Value red_58780 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky2_58781 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_58782 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t123404 = B13_58776; ({ const Value t123405[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t123406[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_58778, undefined, t123406, uint32_t(1)); })}; invoke(t123404, NM(244), SITE(83662), t123405, uint32_t(5)); }); });
(void)({ const Value t123407 = B13_58776; ({ const Value t123408[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t123409[] = {red_58780}; call(P15_58778, undefined, t123409, uint32_t(1)); }), Value(false)}; invoke(t123407, NM(244), SITE(83663), t123408, uint32_t(6)); }); });
(void)({ const Value t123410 = B13_58776; ({ const Value t123411[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t123412[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_58778, undefined, t123412, uint32_t(1)); })}; invoke(t123410, NM(244), SITE(83664), t123411, uint32_t(5)); }); });
(void)({ const Value t123413 = B13_58776; ({ const Value t123414[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t123415[] = {sky2_58781}; call(P15_58778, undefined, t123415, uint32_t(1)); })}; invoke(t123413, NM(244), SITE(83665), t123414, uint32_t(5)); }); });
(void)({ const Value t123416 = B13_58776; ({ const Value t123417[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t123418[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_58778, undefined, t123418, uint32_t(1)); }), Value(false)}; invoke(t123416, NM(244), SITE(83666), t123417, uint32_t(6)); }); });
(void)({ const Value t123419 = B13_58776; ({ const Value t123420[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t123421[] = {low9_58782}; call(P15_58778, undefined, t123421, uint32_t(1)); }), Value(false)}; invoke(t123419, NM(244), SITE(83667), t123420, uint32_t(6)); }); });
(void)({ const Value t123422 = B13_58776; ({ const Value t123423[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t123424[] = {red_58780}; call(P15_58778, undefined, t123424, uint32_t(1)); }), Value(false)}; invoke(t123422, NM(244), SITE(83668), t123423, uint32_t(6)); }); });
(void)({ const Value t123425 = B13_58776; ({ const Value t123426[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t123427[] = {red_58780}; call(P15_58778, undefined, t123427, uint32_t(1)); }), Value(false)}; invoke(t123425, NM(244), SITE(83669), t123426, uint32_t(6)); }); });
for (Walk t123428(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t123428.next();) { const Value t123429 = listOf(t123428.now()); Value x_58783 = element(t123429, 0.0); Value w_58784 = element(t123429, 1.0); Value k_58785 = element(t123429, 2.0);
(void)({ const Value t123430 = B13_58776; ({ const Value t123431[] = {x_58783, Value(0.62), w_58784, Value(3.05), ({ const Value t123432[] = {({ const Value t123433 = sky2_58781; ({ const Value t123434[] = {Value(function(w8996, "", 1, {k_58785}, 2))}; invoke(t123433, NM(16), SITE(83670), t123434, uint32_t(1)); }); })}; call(P15_58778, undefined, t123432, uint32_t(1)); }), Value(false)}; invoke(t123430, NM(244), SITE(83671), t123431, uint32_t(6)); }); });
}
if (less(get(B13_58776, NM(264), SITE(83672)), Value(6.0), 1)) {
(void)({ const Value t123435 = B13_58776; ({ const Value t123436[] = {({ Arr* t123437 = array(1); spread(t123437, ({ const Value t123438[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows_1281, undefined, t123438, uint32_t(3)); })); Value{t123437}; }), Value(0.6), Value(0.35)}; invoke(t123435, NM(275), SITE(83673), t123436, uint32_t(3)); }); });
}
(void)({ const Value t123439 = B13_58776; ({ const Value t123440[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t123441[] = {K_58774, T5_58777, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top_1283, undefined, t123441, uint32_t(3)); })}; invoke(t123439, NM(306), SITE(83674), t123440, uint32_t(2)); }); });
(void)({ const Value t123442 = T5_58777; ({ const Value t123443[] = {B13_58776}; invoke(t123442, NM(445), SITE(83675), t123443, uint32_t(1)); }); });
(void)({ const Value t123444 = B13_58776; ({ const Value t123445[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t123446[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_58778, undefined, t123446, uint32_t(1)); })}; invoke(t123444, NM(244), SITE(83676), t123445, uint32_t(5)); }); });
(void)({ const Value t123447 = B13_58776; ({ const Value t123448[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t123449[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_58778, undefined, t123449, uint32_t(1)); })}; invoke(t123447, NM(244), SITE(83677), t123448, uint32_t(5)); }); });
(void)({ const Value t123450 = B13_58776; ({ const Value t123451[] = {({ const Value t123452 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t123453[] = {Value(function(w8997, "", 1, {}, 2))}; invoke(t123452, NM(16), SITE(83678), t123453, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B13_58776, NM(264), SITE(83679)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t123450, NM(275), SITE(83680), t123451, uint32_t(4)); }); });
(void)({ const Value t123454 = B13_58776; ({ const Value t123455[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t123456[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_58778, undefined, t123456, uint32_t(1)); })}; invoke(t123454, NM(244), SITE(83681), t123455, uint32_t(5)); }); });
(void)({ const Value t123457[] = {K_58774, B13_58776, T5_58777, TX(6866), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_1280, undefined, t123457, uint32_t(9)); });
(void)({ const Value t123458 = B13_58776; ({ const Value t123459[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B13_58776, NM(264), SITE(83682)))))), Value(1.0), (less(get(L3_58779, NM(223), SITE(83683)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t123458, NM(275), SITE(83684), t123459, uint32_t(4)); }); });
if (!truthy(get(T5_58777, NM(424), SITE(83685)))) {
{
double h4_58788 = Jmod(num(({ const Value t123460 = get(get(K_58774, NM(151), SITE(83686)), NM(152), SITE(83687)); truthy(t123460) ? t123460 : Value(12.0); })), 24.0); double a2_58789 = (((h4_58788 / 12.0) * 2.0) * M_PI); double b_58790 = ((Jmod(h4_58788, 1.0) * 2.0) * M_PI);
(void)({ const Value t123461 = B13_58776; ({ const Value t123462[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t123463[] = {red_58780}; call(P15_58778, undefined, t123463, uint32_t(1)); })}; invoke(t123461, NM(261), SITE(83688), t123462, uint32_t(4)); }); });
(void)({ const Value t123464 = B13_58776; ({ const Value t123465[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t123466 = K_58774; ({ const Value t123467[] = {({ const Value t123468 = K_58774; ({ const Value t123469[] = {({ const Value t123470[] = {G.CREAM3_1276}; call(P15_58778, undefined, t123470, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L3_58779, NM(223), SITE(83689)))))}; invoke(t123468, NM(263), SITE(83690), t123469, uint32_t(3)); }); })}; invoke(t123466, NM(262), SITE(83691), t123467, uint32_t(1)); }); })}; invoke(t123464, NM(261), SITE(83692), t123465, uint32_t(4)); }); });
(void)({ const Value t123471 = B13_58776; ({ const Value t123472[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_58789)))), Value((5.1 + (0.24 * std::cos(a2_58789))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_58790)))), Value((5.1 + (0.4 * std::cos(b_58790))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t123471, NM(275), SITE(83693), t123472, uint32_t(4)); }); });
(void)({ const Value t123473[] = {B13_58776, T5_58777, Value((-14.0)), Value(5.0)}; call(G.bikeRow_1284, undefined, t123473, uint32_t(4)); });
(void)({ const Value t123474 = B13_58776; ({ const Value t123475[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t123476[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_58778, undefined, t123476, uint32_t(1)); }), Value(false)}; invoke(t123474, NM(244), SITE(83694), t123475, uint32_t(6)); }); });
(void)({ const Value t123477 = B13_58776; ({ const Value t123478[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t123479[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_58778, undefined, t123479, uint32_t(1)); })}; invoke(t123477, NM(244), SITE(83695), t123478, uint32_t(5)); }); });
(void)({ const Value t123480[] = {K_58774, B13_58776, T5_58777, TX(6867), Value(13.75), Value(2.76), Value(0.62), G.CREAM3_1276}; call(G.say2_1280, undefined, t123480, uint32_t(8)); });
}
}
return undefined;
}
// function 33182
Value w9058(const Call& c) { (void)c;     Value q2_59106 = c[0]; 
return Value(equal(Value(kindOf(element(q2_59106, 0.0))), TX(112)));
}
// function 33878
Value w9111(const Call& c) { (void)c;   const Value S37_59331 = c.fn->held_()[0]; const Value s2_59333 = c.fn->held_()[1]; const double gap3_59338 = num(c.fn->held_()[2]); const Value v_59337 = c.fn->held_()[3];  Value c2_59344 = c[0]; Value i_59345 = c[1]; 
return ({ const Value t125290 = c2_59344; ({ const Value t125291[] = {Value(({ Value t125292 = get(S37_59331, NM(7), SITE(85054)); (num(t125292) - ((num(s2_59333) * num(i_59345)) * gap3_59338)); })), get(c2_59344, NM(138), SITE(85055)), made(SHAPE(208), {v_59337})}; invoke(t125290, NM(958), SITE(85056), t125291, uint32_t(3)); }); });
}
// quiet 40457
Value w9365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t129126 = ({ const Value t129125 = self; invoke(t129125, NM(2335), SITE(88028), nullptr, uint32_t(0)); }); less(t129126, get(self, NM(108), SITE(88029)), 0); }) && less(({ const Value t129127 = self; invoke(t129127, NM(1313), SITE(88030), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// function 40522
Value w9375(const Call& c) { (void)c;     Value S37_60136 = c[0]; 
return Value(less(get(get(S37_60136, NM(932), SITE(88118)), NM(157), SITE(88119)), Value(1.0), 1));
}
// function 40744
Value w9430(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_60319 = c.fn->held_()[0]; const Value a2_60323 = c.fn->held_()[1]; const Value x_60326 = c.fn->held_()[2]; const Value y_60327 = c.fn->held_()[3]; const double m3_60325 = num(c.fn->held_()[4]);   
return f1571(({ Obj* t129703 = object(2); copyInto(t129703, K_60319); t129703->put(NM(909), self); Value{t129703}; }), a2_60323, x_60326, y_60327, m3_60325);
}
// saucer 41235
Value w9507(const Call& c) { Globals& G = *now_; (void)c;     Value K_60865 = c[0]; Value a2_60866 = c[1]; Value x_60867 = c[2]; Value y_60868 = c[3]; Value m3_60869 = c[4]; 
Value P15_60870 = ({ const Value t130451[] = {K_60865, a2_60866, x_60867, y_60868, m3_60869}; call(G.pen2_1427, undefined, t130451, uint32_t(5)); });
(void)({ const Value t130452 = P15_60870; ({ const Value t130453[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t130454 = K_60865; ({ const Value t130455[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t130454, NM(262), SITE(88936), t130455, uint32_t(2)); }); })}; invoke(t130452, NM(277), SITE(88937), t130453, uint32_t(5)); }); });
(void)({ const Value t130456 = P15_60870; ({ const Value t130457[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t130458 = K_60865; ({ const Value t130459[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t130458, NM(262), SITE(88938), t130459, uint32_t(2)); }); })}; invoke(t130456, NM(277), SITE(88939), t130457, uint32_t(5)); }); });
{ double i_60871 = 0.0;
for (; (i_60871 < 6.0); (i_60871 = (i_60871 + 1.0))) {
(void)({ const Value t130461 = P15_60870; ({ const Value t130462[] = {Value(((-1.7) + (i_60871 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t130463 = K_60865; ({ const Value t130464[] = {(({ double t130465 = Jmod(std::floor((num(get(K_60865, NM(153), SITE(88940))) * 6.0)), 6.0); (t130465 == i_60871); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t130463, NM(262), SITE(88941), t130464, uint32_t(2)); }); })}; invoke(t130461, NM(277), SITE(88942), t130462, uint32_t(5)); }); });
} }
return undefined;
}
// function 41330
Value w9517(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_60915 = c.fn->held_()[0];  const Value t130658 = listOf(c[0]); Value k2_60931 = element(t130658, 0.0); 
Value K2_60932 = element(G.KIND7_1431, k2_60931);
return Value((((!truthy(({ const Value t130659 = get(self, NM(1307), SITE(89123)); ({ const Value t130660[] = {k2_60931}; invoke(t130659, NM(305), SITE(89124), t130660, uint32_t(1)); }); })) && (truthy(get(K2_60932, NM(1030), SITE(89129))) ? (({ Value t130661 = get(st4_60915, NM(223), SITE(89125)); less(t130661, Value((equal(k2_60931, TX(6981)) ? 1.1 : 0.35)), 0); }) && less(get(st4_60915, NM(133), SITE(89126)), Value(0.1), 0)) : (less(get(st4_60915, NM(223), SITE(89127)), Value(0.5), 0) && less(get(st4_60915, NM(133), SITE(89128)), Value(0.3), 0)))) && ((!equal(k2_60931, TX(1916)) || less(get(st4_60915, NM(308), SITE(89130)), Value(0.25), 1)) || (less(get(st4_60915, NM(1393), SITE(89131)), Value(0.3), 0) && less(get(st4_60915, NM(1393), SITE(89132)), Value(0.05), 1)))) && ((!equal(k2_60931, TX(6607)) && !equal(k2_60931, TX(6982))) || less(get(st4_60915, NM(1393), SITE(89133)), Value(0.55), 1))));
}
// function 41719
Value w9535(const Call& c) { (void)c;     const Value t131139 = listOf(c[0]); Value x_61032 = element(t131139, 0.0); Value y_61033 = element(t131139, 1.0); Value a2_61034 = element(t131139, 2.0); Value b_61035 = element(t131139, 3.0); Value t131140 = element(t131139, 4.0); if (t131140.undef()) t131140 = Value(0.0); Value k_61036 = t131140; 
return glue({TX(260), x_61032, TX(231), y_61033, TX(1623), add(Value((num(add(x_61032, a2_61034)) / 2.0)), k_61036), TX(231), Value((num(add(y_61033, b_61035)) / 2.0)), TX(231), a2_61034, TX(231), b_61035});
}
// fires 48992
Value w9749(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1763;
}
// hub 48997
Value w9754(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1756;
}
// tone3 49268
Value f9838(Value u_61922, bool fresh4_61864, Value D10_61866) { 
return ((fresh4_61864 || less(u_61922, Value(0.62), 0)) ? add(D10_61866, Value(({ double t132875 = ((1.0 - num(D10_61866)) * 0.7); (t132875 * (num(u_61922) / 0.62)); }))) : Value((less(u_61922, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_61922) - 0.62))) : (1.07 + (0.35 * (num(u_61922) - 0.8))))));
}
// within2 49733
Value w9901(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62265 = c[0]; Value x_62266 = c[1]; Value wa_62267 = c[2]; 
double m3_62268 = ({ double t133449 = (num(W9_62265) * 0.5); Jmin(t133449, (({ double t133448 = (num(wa_62267) * 1.12); (t133448 + (num(W9_62265) * 0.035)); }) + 0.05)); });
return ({ const Value t133450[] = {x_62266, Value(m3_62268), Value((num(W9_62265) - m3_62268))}; call(G.clamp4_255, undefined, t133450, uint32_t(3)); });
}
// function 49991
Value w9921(const Call& c) { Globals& G = *now_; (void)c;   const Value l_62509 = c.fn->held_()[0]; const Value ph_62507 = c.fn->held_()[1]; const double d_62511 = num(c.fn->held_()[2]);  Value x_62515 = c[0]; Value y_62516 = c[1]; 
double a2_62517 = 0.0;
Value m3_62518 = ({ const Value t133822[] = {({ double t133823 = (num(x_62515) * 0.8); add(Value(t133823), element(element(l_62509, 0.0), 5.0)); }), Value(({ double t133824 = (num(y_62516) * 0.8); (t133824 + (num(ph_62507) * 0.012)); }))}; call(G.fb_1622, undefined, t133822, uint32_t(2)); }); Value m22_62519 = ({ const Value t133825[] = {Value((num(x_62515) * 1.9)), ({ double t133826 = (num(y_62516) * 1.9); add(Value(t133826), element(element(l_62509, 0.0), 5.0)); })}; call(G.fb_1622, undefined, t133825, uint32_t(2)); });
for (Walk t133827(l_62509); t133827.next();) { const Value t133828 = listOf(t133827.now()); Value hx7_62520 = element(t133828, 0.0); Value hy2_62521 = element(t133828, 1.0); Value L3_62522 = element(t133828, 2.0); Value drop3_62523 = element(t133828, 3.0); Value w_62524 = element(t133828, 4.0); Value s2_62525 = element(t133828, 5.0); Value k_62526 = element(t133828, 6.0);
{
double t_62527 = (((num(x_62515) - num(hx7_62520)) * d_62511) / num(L3_62522));
if (((t_62527 < (-0.16)) || (t_62527 > 1.05))) {
continue;
}
double p_62528 = Jmax(0.0, t_62527); double yc_62529 = ({ double t133829 = (num(hy2_62521) - ((num(drop3_62523) * (1.0 - std::exp(((-1.7) * p_62528)))) / 0.82)); (t133829 + ((t_62527 < 0.1) ? (((((0.5 * (0.1 - t_62527)) * (0.1 - t_62527)) * 8.0) * num(w_62524)) * 6.0) : 0.0)); }); double W_2_62530 = (num(w_62524) * ((1.0 - (0.1 * p_62528)) + ((0.9 * p_62528) * p_62528))); double v_62531 = (({ double t133830 = (num(y_62516) - yc_62529); (t133830 + (0.03 * num(m3_62518))); }) / W_2_62530);
if (((v_62531 < (-2.6)) || (v_62531 > 3.4))) {
continue;
}
Value th2_62532 = ({ const Value t133831[] = {add(Value((t_62527 * 0.13)), s2_62525), Value((({ double t133832 = ((v_62531 * 0.17) + (0.05 * num(m22_62519))); (t133832 + (num(s2_62525) * 0.713)); }) + 0.31))}; call(G.fb_1622, undefined, t133831, uint32_t(2)); }); double tuft3_62533 = std::exp((-Jpow(((t_62527 - 0.02) / 0.11), 2.0))); Value up6_62534 = ((v_62531 > 0.0) ? ({ const Value t133833[] = {Value(0.85), Value(0.3), Value(tuft3_62533)}; call(G.mix3_256, undefined, t133833, uint32_t(3)); }) : Value(1.5)); double e_62535 = ({ double t133837 = ({ double t133835 = std::exp((((-v_62531) * v_62531) * num(up6_62534))); (t133835 * num(({ const Value t133834[] = {Value(t_62527), Value((-0.16)), Value(0.03)}; call(G.ease_258, undefined, t133834, uint32_t(3)); }))); }); (t133837 * (1.0 - num(({ const Value t133836[] = {Value((t_62527 + (0.2 * num(m3_62518)))), Value(0.42), Value(1.02)}; call(G.ease_258, undefined, t133836, uint32_t(3)); })))); });
(void)(a2_62517 = ({ double t133841 = a2_62517; (t133841 + ({ double t133840 = (num(k_62526) * e_62535); (t133840 * num(({ const Value t133838[] = {Value(({ double t133839 = (0.4 + (1.25 * num(th2_62532))); (t133839 + ((1.1 * tuft3_62533) * num(add(Value(0.7), m22_62519)))); }))}; call(G.clamp4_255, undefined, t133838, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1624 = Value((1.0 - std::exp(((-1.6) * a2_62517)))));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = Value((0.2 * (1.0 - num(G.A_1624)))));
return undefined;
}
// cc 50051
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62604 = c[0]; Value ph_62605 = c[1]; Value r_62606 = c[2]; 
Value a2_62607 = ({ const Value t133920[] = {Value((-0.6)), Value(0.6)}; call(r_62606, undefined, t133920, uint32_t(2)); }); double ca_62608 = std::cos(num(a2_62607)); double sa_62609 = std::sin(num(a2_62607)); Value k_62610 = ({ const Value t133921[] = {Value(9.0), Value(12.0)}; call(r_62606, undefined, t133921, uint32_t(2)); }); Value s0_62611 = ({ const Value t133922[] = {s2_62604, Value(7.0)}; call(G.hash_259, undefined, t133922, uint32_t(2)); }); Value s1_62612 = ({ const Value t133923[] = {s2_62604, Value(8.0)}; call(G.hash_259, undefined, t133923, uint32_t(2)); });
return Value(function(w9931, "", 3, {s0_62611, s1_62612, ph_62605, Value(ca_62608), Value(sa_62609), k_62610}, 2));
}
// function 51435
Value w9988(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_62973 = c[0]; Value s2_62974 = c[1]; Value t_62975 = c[2]; 
return ({ const Value t134707 = self; ({ const Value t134708[] = {o_62973, s2_62974, t_62975}; invoke(t134707, NM(521), SITE(91396), t134708, uint32_t(3)); }); });
}
// hub 54156
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value p_64669 = c[0]; Value t138803 = c[1]; if (t138803.undef()) t138803 = Value(object()); Value s2_64670 = t138803; 
if (truthy(get(s2_64670, NM(1111), SITE(94776)))) {
{
(void)({ const Value t138804 = p_64669; ({ const Value t138805[] = {Value(0.0), Value(0.0), Value(0.02), TX(7136), Value(0.8)}; invoke(t138804, NM(142), SITE(94777), t138805, uint32_t(5)); }); });
(void)({ const Value t138806 = p_64669; ({ const Value t138807[] = {Value(0.0), Value(0.0), Value(0.008), TX(287), Value(0.0)}; invoke(t138806, NM(142), SITE(94778), t138807, uint32_t(5)); }); });
(void)({ const Value t138808[] = {p_64669, Value(0.105), Value(0.1)}; call(G.caliper_1754, undefined, t138808, uint32_t(3)); });
return undefined;
}
}
Value R4_64671 = ({ const Value t138809 = get(s2_64670, NM(157), SITE(94779)); truthy(t138809) ? t138809 : Value(0.14); });
if (truthy(get(s2_64670, NM(1068), SITE(94780)))) {
{
(void)({ const Value t138810 = p_64669; ({ const Value t138811[] = {Value(0.0), Value(0.0), get(s2_64670, NM(1068), SITE(94781)), TX(1632), Value(0.0)}; invoke(t138810, NM(142), SITE(94782), t138811, uint32_t(5)); }); });
(void)({ const Value t138812 = get(p_64669, NM(7), SITE(94783)); invoke(t138812, NM(35), SITE(94784), nullptr, uint32_t(0)); });
(void)({ const Value t138813 = get(p_64669, NM(7), SITE(94785)); invoke(t138813, NM(179), SITE(94786), nullptr, uint32_t(0)); });
(void)({ const Value t138814 = get(p_64669, NM(7), SITE(94787)); ({ const Value t138815[] = {Value(0.0), Value(0.0), get(s2_64670, NM(1068), SITE(94788)), Value(0.0), Value(G.TAU29_1736)}; invoke(t138814, NM(195), SITE(94789), t138815, uint32_t(5)); }); });
(void)({ const Value t138816 = get(p_64669, NM(7), SITE(94790)); invoke(t138816, NM(316), SITE(94791), nullptr, uint32_t(0)); });
(void)({ const Value t138817 = p_64669; ({ const Value t138818[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_64670, NM(1068), SITE(94792))) * 1.05))})}), TX(7137), Value(0.045)}; invoke(t138817, NM(284), SITE(94793), t138818, uint32_t(3)); }); });
{ double n3_64672 = 0.0;
for (; (n3_64672 < 5.0); (n3_64672 = (n3_64672 + 1.0))) {
(void)({ const Value t138820 = p_64669; ({ const Value t138821[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_64672 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_64672 * 0.042)))})}), TX(3919), Value(0.017)}; invoke(t138820, NM(203), SITE(94794), t138821, uint32_t(3)); }); });
} }
(void)({ const Value t138822 = p_64669; ({ const Value t138823[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(7138), Value(0.035)}; invoke(t138822, NM(284), SITE(94795), t138823, uint32_t(3)); }); });
(void)({ const Value t138824 = get(p_64669, NM(7), SITE(94796)); invoke(t138824, NM(40), SITE(94797), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138825 = p_64669; ({ const Value t138826[] = {Value(0.0), Value(0.0), Value(0.075), TX(1730)}; invoke(t138825, NM(142), SITE(94798), t138826, uint32_t(4)); }); });
if (!equal(get(s2_64670, NM(261), SITE(94799)), Value(0.0))) {
(void)({ const Value t138827 = p_64669; ({ const Value t138828[] = {Value(0.0), ({ const Value t138829 = get(s2_64670, NM(1483), SITE(94800)); truthy(t138829) ? t138829 : Value(0.0); }), Value(function(w10215, "", 1, {s2_64670, R4_64671}, 2))}; invoke(t138827, NM(457), SITE(94801), t138828, uint32_t(3)); }); });
}
(void)({ const Value t138830 = p_64669; ({ const Value t138831[] = {Value(0.0), Value(0.0), Value(0.034), TX(7138)}; invoke(t138830, NM(142), SITE(94802), t138831, uint32_t(4)); }); });
{ double n3_64676 = 0.0;
for (; (n3_64676 < 5.0); (n3_64676 = (n3_64676 + 1.0))) {
(void)({ const Value t138833 = p_64669; ({ const Value t138834[] = {Value((std::cos(((({ double t138835 = n3_64676; (t138835 * G.TAU29_1736); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t138836 = n3_64676; (t138836 * G.TAU29_1736); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(7136), Value(0.6)}; invoke(t138833, NM(142), SITE(94803), t138834, uint32_t(5)); }); });
} }
if (!equal(get(s2_64670, NM(1159), SITE(94804)), null)) {
{
Value u_64677 = ({ const Value t138837 = get(s2_64670, NM(1159), SITE(94805)); truthy(t138837) ? t138837 : Value(0.0); }); Value a2_64678 = ({ const Value t138838[] = {Value(0.0), Value(1.05), u_64677}; call(G.mix6_1738, undefined, t138838, uint32_t(3)); });
(void)({ const Value t138839 = p_64669; ({ const Value t138840[] = {Value(({ double t138841 = (((-std::cos(0.35)) * num(R4_64671)) * 0.78); (t138841 - (num(u_64677) * 0.02)); })), Value(({ double t138842 = ((std::sin(0.35) * num(R4_64671)) * 0.78); (t138842 + (num(u_64677) * 0.17)); })), Value(function(w10217, "", 1, {s2_64670}, 2)), add(Value(0.35), a2_64678)}; invoke(t138839, NM(457), SITE(94806), t138840, uint32_t(4)); }); });
if (less(u_64677, Value(0.5), 1)) {
(void)({ const Value t138843 = p_64669; ({ const Value t138844[] = {listed({listed({Value((((-std::cos(0.35)) * num(R4_64671)) * 0.78)), Value(((num(R4_64671) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t138845 = get(s2_64670, NM(1068), SITE(94807)); truthy(t138845) ? t138845 : Value(0.34); })) * 0.96))})}), TX(7136), Value(0.009)}; invoke(t138843, NM(203), SITE(94808), t138844, uint32_t(3)); }); });
}
}
}
return undefined;
}
// engineSize 54222
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64691 = c[0]; 
Value i_64692 = ({ const Value t138907[] = {place9_64691}; call(G.engineOf_119, undefined, t138907, uint32_t(1)); }); const Value t138909 = listOf(({ const Value t138908 = element(G.ENGINES_1760, i_64692); truthy(t138908) ? t138908 : listed({Value(4.0), TX(1715)}); })); Value n3_64693 = element(t138909, 0.0); Value k_64694 = element(t138909, 1.0); Value across3_64695 = element(t138909, 2.0); Value bank7_64696 = ((equal(k_64694, TX(1716)) || equal(k_64694, TX(1717))) ? Value((num(n3_64693) / 2.0)) : n3_64693);
return (truthy(({ const Value t138910 = across3_64695; !truthy(t138910) ? t138910 : Value(equal(k_64694, TX(1715))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_64694, TX(1735)) ? listed({Value((0.26 + (0.13 * num(n3_64693)))), Value(0.46)}) : (equal(k_64694, TX(1717)) ? listed({Value((0.3 + (0.12 * num(bank7_64696)))), Value(0.4)}) : (equal(k_64694, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_64694, TX(1716)) ? listed({Value((truthy(across3_64695) ? 0.5 : (0.26 + (0.115 * num(bank7_64696))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_64696)))), Value(0.6)}))))));
}
// hung 54934
Value w10299(const Call& c) { (void)c;     Value p_64926 = c[0]; Value t139689 = c[1]; if (t139689.undef()) t139689 = Value(object()); Value s2_64927 = t139689; 
(void)({ const Value t139690 = p_64926; ({ const Value t139691[] = {Value(0.5), Value(0.1), Value(function(w10300, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t139690, NM(457), SITE(95253), t139691, uint32_t(6)); }); });
if (truthy(get(s2_64927, NM(2313), SITE(95254)))) {
(void)({ const Value t139692 = p_64926; ({ const Value t139693[] = {TX(7300), Value(0.0), TX(4478), Value(0.014)}; invoke(t139692, NM(247), SITE(95255), t139693, uint32_t(4)); }); });
}
(void)({ const Value t139694 = p_64926; ({ const Value t139695[] = {Value(0.0), Value(0.0), Value(function(w10301, "", 1, {s2_64927}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t139694, NM(457), SITE(95256), t139695, uint32_t(6)); }); });
return undefined;
}
// blown 54978
Value w10314(const Call& c) { (void)c;     Value p_64969 = c[0]; Value G17_64970 = c[1]; Value t139765 = c[2]; if (t139765.undef()) t139765 = Value(0.0); Value pitch_64971 = t139765; Value t139766 = c[3]; if (t139766.undef()) t139766 = Value(0.0); Value j_64972 = t139766; Value t139767 = c[4]; if (t139767.undef()) t139767 = Value(object()); Value o_64973 = t139767; 
return ({ const Value t139768 = p_64969; ({ const Value t139769[] = {Value(0.0), get(G17_64970, NM(157), SITE(95296)), Value(function(w10315, "", 1, {G17_64970, j_64972, o_64973}, 2)), pitch_64971}; invoke(t139768, NM(457), SITE(95297), t139769, uint32_t(4)); }); });
}
// function 56492
Value w10398(const Call& c) { (void)c;     Value r_65390 = c[0]; 
return element(r_65390, 0.0);
}
// tan 57622
Value w10463(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_65732 = c.fn->held_()[0]; const Value H6_65738 = c.fn->held_()[1];  Value q2_65741 = c[0]; 
return Value(((num(({ const Value t141372 = self; ({ const Value t141373[] = {get(i_65732, NM(78), SITE(96353)), q2_65741}; invoke(t141372, NM(54), SITE(96354), t141373, uint32_t(2)); }); })) - num(H6_65738)) / num(q2_65741)));
}
// borgo 62789
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value K_66153 = c[0]; Value i_66154 = c[1]; Value T5_66155 = c[2]; 
Value A3_66156 = (truthy(({ const Value t142120[] = {K_66153}; call(G.river3_2012, undefined, t142120, uint32_t(1)); })) ? ({ const Value t142119[] = {K_66153, i_66154, T5_66155, Value(12.0)}; call(G.across_2018, undefined, t142119, uint32_t(4)); }) : made(SHAPE(1639), {T5_66155}));
if (!truthy(A3_66156)) {
return undefined;
}
Value P15_66157 = ({ const Value t142121[] = {K_66153, get(A3_66156, NM(561), SITE(96737)), made(SHAPE(210), {Value((less(({ const Value t142122 = T5_66155; ({ const Value t142123[] = {Value(1.0)}; invoke(t142122, NM(157), SITE(96738), t142123, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2023, undefined, t142121, uint32_t(3)); }); double n3_66158 = (11.0 + double(i32((num(({ const Value t142124 = T5_66155; ({ const Value t142125[] = {Value(2.0)}; invoke(t142124, NM(157), SITE(96739), t142125, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_66159 = 3.0;
for (; (q2_66159 >= 0.0); (q2_66159 = (q2_66159 - 1.0))) {
{
double k_66160 = (n3_66158 - (q2_66159 * 2.0));
{ double e_66161 = 0.0;
for (; (e_66161 < k_66160); (e_66161 = (e_66161 + 1.0))) {
{
double a2_66162 = ({ double t142131 = ((e_66161 - (k_66160 / 2.0)) * 11.4); (t142131 + (5.0 * num(({ const Value t142128 = T5_66155; ({ const Value t142129[] = {Value(({ double t142130 = (q2_66159 * 20.0); (t142130 + e_66161); }))}; invoke(t142128, NM(157), SITE(96740), t142129, uint32_t(1)); }); })))); }); double b_66163 = ({ double t142134 = (q2_66159 * 8.5); (t142134 + (2.5 * num(({ const Value t142132 = T5_66155; ({ const Value t142133[] = {Value((40.0 + e_66161)), Value(q2_66159)}; invoke(t142132, NM(157), SITE(96741), t142133, uint32_t(2)); }); })))); });
if (less(({ const Value t142135 = T5_66155; ({ const Value t142136[] = {Value((60.0 + e_66161)), Value(q2_66159)}; invoke(t142135, NM(157), SITE(96742), t142136, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t142137[] = {P15_66157, Value((a2_66162 + 4.0)), Value(b_66163), Value(13.0), Value(double(i32(e_66161) & i32(3.0)))}; call(G.cypress_2021, undefined, t142137, uint32_t(5)); });
continue;
}
}
(void)({ const Value t142138[] = {P15_66157, Value(a2_66162), Value((b_66163 - (5.0 * double((q2_66159 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t142139 = T5_66155; ({ const Value t142140[] = {Value((80.0 + e_66161)), Value(q2_66159)}; invoke(t142139, NM(157), SITE(96743), t142140, uint32_t(2)); }); }))))), Value(({ double t142143 = (2.0 + double(i32((num(({ const Value t142141 = T5_66155; ({ const Value t142142[] = {Value((90.0 + e_66161)), Value(q2_66159)}; invoke(t142141, NM(157), SITE(96744), t142142, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t142143 + ((q2_66159 > 0.0) ? 1.0 : 0.0)); })), ({ Value t142145 = ({ Value t142144 = get(i_66154, NM(136), SITE(96745)); add(t142144, Value((e_66161 * 7.0))); }); add(t142145, Value((q2_66159 * 41.0))); }), made(SHAPE(1640), {Value(((q2_66159 == 0.0) && less(get(T5_66155, NM(264), SITE(96746)), Value(0.8), 1)))})}; call(G.casa_2024, undefined, t142138, uint32_t(7)); });
}
} }
if ((q2_66159 == 2.0)) {
(void)({ const Value t142146[] = {P15_66157, Value((6.0 + (20.0 * (num(({ const Value t142147 = T5_66155; ({ const Value t142148[] = {Value(4.0)}; invoke(t142147, NM(157), SITE(96747), t142148, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_66154, NM(136), SITE(96748)), Value(double(i32((num(({ const Value t142149 = T5_66155; ({ const Value t142150[] = {Value(5.0)}; invoke(t142149, NM(157), SITE(96749), t142150, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2025, undefined, t142146, uint32_t(7)); });
}
}
} }
(void)({ const Value t142151 = P15_66157; ({ const Value t142152[] = {Value(((-n3_66158) * 6.0)), Value((-1.6)), Value((n3_66158 * 12.4)), Value(2.0), G.STONE2_2015}; invoke(t142151, NM(112), SITE(96750), t142152, uint32_t(5)); }); });
{ double e_66164 = 0.0;
for (; truthy(({ const bool t142154 = (e_66164 < 7.0); !t142154 ? Value(t142154) : get(A3_66156, NM(120), SITE(96751)); })); (e_66164 = (e_66164 + 1.0))) {
{
double a2_66165 = (((-n3_66158) * 5.6) + ((e_66164 * n3_66158) * 1.8));
(void)({ const Value t142155 = P15_66157; ({ const Value t142156[] = {listed({listed({Value(a2_66165), Value((-1.5))}), listed({Value((a2_66165 + 0.6)), Value((-2.6))}), listed({Value((a2_66165 + 5.0)), Value((-2.6))}), listed({Value((a2_66165 + 6.0)), Value((-1.4))})}), ({ Value t142157 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t142157, Jmod(e_66164, 3.0)); }), Value(false)}; invoke(t142155, NM(274), SITE(96752), t142156, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_66156, NM(120), SITE(96753)))) {
(void)({ const Value t142158[] = {K_66153, P15_66157, Value(((-n3_66158) * 6.0)), Value((n3_66158 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_470, undefined, t142158, uint32_t(6)); });
}
return undefined;
}
// function 62817
Value w10531(const Call& c) { (void)c;     Value __66171 = c[0]; Value e_66172 = c[1]; 
return listed({add(Value(6.0), e_66172), Value((8.0 - (double(i32(num(e_66172)) & i32(1.0)) * 0.5)))});
}
// ropeOf 63528
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_66634 = c[0]; Value i_66635 = c[1]; 
double dir_66636 = (truthy(double(i32(num(get(i_66635, NM(136), SITE(97606)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_66637 = Value(function(w10598, "X", 1, {i_66635, Value(dir_66636)}, 2)); Value l_66638 = ({ Arr* t143480 = array(3); t143480->push(listed({Value(4.0), add(({ const Value t143481 = get(K_66634, NM(149), SITE(97607)); ({ const Value t143482[] = {f10598(Value(4.0), i_66635, dir_66636)}; invoke(t143481, NM(42), SITE(97608), t143482, uint32_t(1)); }); }), Value(15.5))})); spread(t143480, ({ const Value t143483 = G.TOWERS_2046; ({ const Value t143484[] = {Value(function(w10599, "", 1, {K_66634, X_66637, i_66635, Value(dir_66636)}, 2))}; invoke(t143483, NM(16), SITE(97609), t143484, uint32_t(1)); }); })); t143480->push(listed({Value(940.0), add(({ const Value t143485 = get(K_66634, NM(79), SITE(97610)); ({ const Value t143486[] = {f10598(Value(940.0), i_66635, dir_66636), Value(940.0)}; invoke(t143485, NM(54), SITE(97611), t143486, uint32_t(2)); }); }), Value(9.0))})); Value{t143480}; });
return made(SHAPE(1644), {X_66637, Value(dir_66636), l_66638, Value(function(w10600, "y", 1, {l_66638}, 0))});
}
// function 64150
Value w10679(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67012 = c.fn->held_()[0]; const double H6_67013 = num(c.fn->held_()[1]); const double rise_67016 = num(c.fn->held_()[2]);  Value e_67027 = c[0]; 
return listed({listed({Value(({ double t144423 = (num(w_67012) / 2.0); (t144423 - (0.75 * std::cos(((num(e_67027) * G.TAU7_457) / 6.0)))); })), Value(((H6_67013 + (rise_67016 * 0.3)) - (0.75 * std::sin(((num(e_67027) * G.TAU7_457) / 6.0)))))}), listed({Value(({ double t144424 = (num(w_67012) / 2.0); (t144424 + (0.75 * std::cos(((num(e_67027) * G.TAU7_457) / 6.0)))); })), Value(((H6_67013 + (rise_67016 * 0.3)) + (0.75 * std::sin(((num(e_67027) * G.TAU7_457) / 6.0)))))})});
}
// function 65200
Value w10780(const Call& c) { Globals& G = *now_; (void)c;     Value e_67429 = c[0]; 
return ({ const Value t145193 = ({ const Value t145192[] = {e_67429}; call(G.open4_2122, undefined, t145192, uint32_t(1)); }); !truthy(t145193) ? t145193 : Value(less(get(get(e_67429, NM(150), SITE(98657)), NM(42), SITE(98658)), Value(1450.0), 1)); });
}
// ocotillo 65569
Value w10826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67609 = c[0]; 
Value m3_67610 = Value(array()); double n3_67611 = 7.0;
{ double i_67612 = 0.0;
for (; (i_67612 < n3_67611); (i_67612 = (i_67612 + 1.0))) {
{
double a2_67613 = ({ double t145579 = ((i_67612 - ((n3_67611 - 1.0) / 2.0)) * 0.19); (t145579 + (0.08 * (num(({ const Value t145578[] = {s2_67609, Value(i_67612)}; call(G.hash_259, undefined, t145578, uint32_t(2)); })) - 0.5))); }); double L3_67614 = (0.74 + (0.26 * num(({ const Value t145580[] = {s2_67609, Value(i_67612), Value(2.0)}; call(G.hash_259, undefined, t145580, uint32_t(3)); })))); double x_67615 = (std::sin(a2_67613) * L3_67614); double y_67616 = (std::cos(a2_67613) * L3_67614);
(void)({ const Value t145581 = m3_67610; ({ const Value t145582[] = {({ const Value t145583[] = {Value(0.0), Value(0.0), Value((x_67615 * 0.5)), Value((y_67616 * 0.56)), Value(0.008)}; call(G.stick_2152, undefined, t145583, uint32_t(5)); }), ({ const Value t145584[] = {Value((x_67615 * 0.5)), Value((y_67616 * 0.56)), Value(x_67615), Value(y_67616), Value(0.008), Value(0.011)}; call(G.stick_2152, undefined, t145584, uint32_t(6)); })}; invoke(t145581, NM(2), SITE(98893), t145582, uint32_t(2)); }); });
}
} }
return ({ const Value t145585[] = {m3_67610}; call(G.many_2150, undefined, t145585, uint32_t(1)); });
}
// golden 67254
Value w10967(const Call& c) { (void)c;     Value a2_68418 = c[0]; Value b_68419 = c[1]; 
return Value(function(w10968, "", 1, {a2_68418, b_68419}, 2));
}
// palmtree 67345
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68552 = c[0]; 
double lean5_68553 = ((num(({ const Value t148215[] = {s2_68552, Value(1.0)}; call(G.hash_259, undefined, t148215, uint32_t(2)); })) - 0.5) * 0.06); Value m3_68554 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_68553 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_68553 - 0.009)), Value(0.9)}), listed({Value((lean5_68553 + 0.009)), Value(0.9)}), listed({Value(((lean5_68553 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t148216[] = {s2_68552, Value(lean5_68553), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_2212, undefined, t148216, uint32_t(7)); })});
{ double e_68556 = 0.0;
for (; (e_68556 < 13.0); (e_68556 = (e_68556 + 1.0))) {
{
double a2_68557 = ((-2.05) + ((4.1 * e_68556) / 12.0)); double L3_68558 = (0.115 * (0.86 + (0.28 * num(({ const Value t148218[] = {s2_68552, Value(e_68556), Value(4.0)}; call(G.hash_259, undefined, t148218, uint32_t(3)); }))))); double x_68559 = (lean5_68553 + (std::sin(a2_68557) * L3_68558)); double y_68560 = (0.915 + ((std::cos(a2_68557) * L3_68558) * 0.8));
(void)({ const Value t148219 = m3_68554; ({ const Value t148220[] = {listed({listed({Value(lean5_68553), Value(0.925)}), listed({add(({ const Value t148221[] = {Value(lean5_68553), Value(x_68559), Value(0.55)}; call(G.mix3_256, undefined, t148221, uint32_t(3)); }), Value(0.012)), add(({ const Value t148222[] = {Value(0.925), Value(y_68560), Value(0.5)}; call(G.mix3_256, undefined, t148222, uint32_t(3)); }), Value(0.016))}), listed({Value(x_68559), Value(y_68560)}), listed({Value((num(({ const Value t148223[] = {Value(lean5_68553), Value(x_68559), Value(0.55)}; call(G.mix3_256, undefined, t148223, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t148224[] = {Value(0.925), Value(y_68560), Value(0.5)}; call(G.mix3_256, undefined, t148224, uint32_t(3)); })) - 0.012))})})}; invoke(t148219, NM(2), SITE(100512), t148220, uint32_t(1)); }); });
}
} }
Value g_68555 = ({ const Value t148225[] = {m3_68554}; call(G.group6_2214, undefined, t148225, uint32_t(1)); });
(void)({ const Value t148226 = listed({element(m3_68554, 0.0)}); set(g_68555, NM(665), t148226, SITE(100513)); t148226; });
return g_68555;
}
// aspen 67373
Value w10999(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148243[] = {Value(6.0), G.aspen_2215}; call(G.set5_2211, undefined, t148243, uint32_t(2)); });
}
// function 67924
Value w11022(const Call& c) { Globals& G = *now_; (void)c;   const Value p_68669 = c.fn->held_()[0]; const Value T5_68668 = c.fn->held_()[1]; const Value town2_68665 = c.fn->held_()[2];  Value K2_68670 = c[0]; Value P15_68671 = c[1]; 
if (truthy(({ const bool t148422 = (Jmod(num(({ Value t148419 = get(p_68669, NM(140), SITE(100613)); add(t148419, get(T5_68668, NM(265), SITE(100614))); })), 3.0) == 2.0); t148422 ? Value(t148422) : ({ const Value t148421 = town2_68665; !truthy(t148421) ? t148421 : ({ const Value t148420[] = {K2_68670, get(p_68669, NM(113), SITE(100615))}; call(G.atSign_2249, undefined, t148420, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t148423 = P15_68671; ({ const Value t148424[] = {Value(0.0), Value(0.0), Value(1.6), TX(97), get(p_68669, NM(140), SITE(100616))}; invoke(t148423, NM(290), SITE(100617), t148424, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t148425[] = {P15_68671, Value(0.0), Value((-0.1)), Value(({ double t148426 = (truthy(town2_68665) ? 10.0 : 8.0); (t148426 + (3.0 * num(get(p_68669, NM(202), SITE(100618))))); })), Value(double(i32(num(({ Value t148427 = get(p_68669, NM(140), SITE(100619)); add(t148427, get(T5_68668, NM(265), SITE(100620))); }))) & i32(15.0)))}; call(G.palm2_2022, undefined, t148425, uint32_t(5)); });
if (truthy(({ const Value t148429 = ({ const Value t148428 = town2_68665; !truthy(t148428) ? t148428 : Value(less(get(get(K2_68670, NM(191), SITE(100621)), NM(223), SITE(100622)), Value(0.02), 1)); }); !truthy(t148429) ? t148429 : Value(!truthy(get(get(K2_68670, NM(151), SITE(100623)), NM(1375), SITE(100624)))); }))) {
(void)({ const Value t148430[] = {K2_68670, P15_68671, Value(function(w11023, "", 2, {p_68669, T5_68668}, 2))}; call(G.alive_1929, undefined, t148430, uint32_t(3)); });
}
return undefined;
}
// kindOf4 67960
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value K_68704 = c[0]; Value i_68705 = c[1]; 
return (equal(i_68705, element(({ const Value t148479[] = {get(K_68704, NM(149), SITE(100672)), ({ const Value t148480[] = {K_68704, Value((num(i_68705) * 24.0))}; call(G.townAt_432, undefined, t148480, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_431, undefined, t148479, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t148478 = G.ROW__2247; element(t148478, Jmod((Jmod(num(add(i_68705, Value(double(i32((num(({ const Value t148477[] = {get(get(K_68704, NM(149), SITE(100670)), NM(136), SITE(100671)), Value(1859.0), Value(std::floor((num(i_68705) / 13.0)))}; call(G.hash_259, undefined, t148477, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 68136
Value w11036(const Call& c) { Globals& G = *now_; (void)c;     const Value t148488 = listOf(c[0]); Value k_68710 = element(t148488, 0.0); Value f3_68711 = element(t148488, 1.0); 
return listed({k_68710, (truthy(({ const Value t148491 = G.FLOAT2_2253; ({ const Value t148492[] = {k_68710}; invoke(t148491, NM(305), SITE(100680), t148492, uint32_t(1)); }); })) ? f3_68711 : ({ const Value t148489 = global(NM(51), SITE(100678)); ({ const Value t148490[] = {Value(function(w11037, "", 3, {f3_68711}, 2)), made(SHAPE(888), {f3_68711})}; invoke(t148489, NM(453), SITE(100679), t148490, uint32_t(2)); }); }))});
}
// night2 68902
Value w11076(const Call& c) { (void)c;     Value e_68802 = c[0]; 
return Value(less(get(e_68802, NM(223), SITE(100742)), Value(0.75), 1));
}
// rise 69098
double f11089(Value d_68846, double L3_68838, double R4_68839) { 
double a2_68847 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_68846)) - 105.0) / ((L3_68838 + R4_68839) - 105.0))));
return (5.0 + (((30.0 * a2_68847) * a2_68847) * (3.0 - (2.0 * a2_68847))));
}
// digsite 70407
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_69682 = c[0]; Value i_69683 = c[1]; Value T5_69684 = c[2]; 
Value P15_69685 = ({ const Value t150964[] = {K_69682, T5_69684, made(SHAPE(210), {Value((less(({ const Value t150965 = T5_69684; ({ const Value t150966[] = {Value(1.0)}; invoke(t150965, NM(157), SITE(102128), t150966, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150964, uint32_t(3)); });
(void)({ const Value t150967 = P15_69685; ({ const Value t150968[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t150969 = K_69682; ({ const Value t150970[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t150969, NM(309), SITE(102129), t150970, uint32_t(2)); }); })}; invoke(t150967, NM(274), SITE(102130), t150968, uint32_t(2)); }); });
(void)({ const Value t150971 = P15_69685; ({ const Value t150972[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t150971, NM(274), SITE(102131), t150972, uint32_t(3)); }); });
(void)({ const Value t150973 = P15_69685; ({ const Value t150974[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t150973, NM(275), SITE(102132), t150974, uint32_t(3)); }); });
(void)({ const Value t150975 = P15_69685; ({ const Value t150976[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_69685, NM(264), SITE(102133))))))}; invoke(t150975, NM(275), SITE(102134), t150976, uint32_t(3)); }); });
for (Walk t150977(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t150977.next();) { const Value t150978 = listOf(t150977.now()); Value a2_69686 = element(t150978, 0.0); Value b_69687 = element(t150978, 1.0);
(void)({ const Value t150979 = P15_69685; ({ const Value t150980[] = {a2_69686, b_69687, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t150979, NM(261), SITE(102135), t150980, uint32_t(5)); }); });
}
(void)({ const Value t150981 = P15_69685; ({ const Value t150982[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_69685, NM(268), SITE(102136)), Value(1.2)}; invoke(t150981, NM(275), SITE(102137), t150982, uint32_t(3)); }); });
(void)({ const Value t150983 = P15_69685; ({ const Value t150984[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t150983, NM(274), SITE(102138), t150984, uint32_t(2)); }); });
(void)({ const Value t150985 = P15_69685; ({ const Value t150986[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t150985, NM(274), SITE(102139), t150986, uint32_t(2)); }); });
(void)({ const Value t150987[] = {K_69682, i_69683, Value((num(get(i_69683, NM(138), SITE(102140))) - 1.0)), listed({listed({Value((-22.0)), TX(1386), TX(7661)}), listed({Value(21.0), TX(2139), element(G.PAINT_2306, 5.0), Value((-1.0))})})}; call(G.cars2_2303, undefined, t150987, uint32_t(4)); });
(void)({ const Value t150988[] = {K_69682, i_69683, Value((num(get(i_69683, NM(138), SITE(102141))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1346), {TX(719), Value(1.0), Value(2.0), TX(6749)})}), listed({Value(5.0), made(SHAPE(1346), {TX(719), Value((-1.0)), Value(2.0), TX(6749)})}), listed({Value(13.0), made(SHAPE(4), {TX(68), Value((-1.0))})})})}; call(G.people3_2302, undefined, t150988, uint32_t(4)); });
return undefined;
}
// beehives 71746
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value K_70559 = c[0]; Value q2_70560 = c[1]; Value T5_70561 = c[2]; 
Value P15_70562 = f139(K_70559, T5_70561, undefined);
{ double e_70563 = 0.0;
for (; (e_70563 < 6.0); (e_70563 = (e_70563 + 1.0))) {
{
double a2_70564 = ((-3.4) + (e_70563 * 1.15)); double h4_70565 = (2.0 + double(i32(num(({ double t153095 = (e_70563 * 7.0); add(Value(t153095), get(q2_70560, NM(140), SITE(103482))); }))) & i32(1.0)));
{ double r_70566 = 0.0;
for (; (r_70566 < h4_70565); (r_70566 = (r_70566 + 1.0))) {
(void)({ const Value t153097 = P15_70562; ({ const Value t153098[] = {Value(a2_70564), Value((0.15 + (r_70566 * 0.42))), Value(0.8), Value(0.42), ({ Value t153100 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t153100, Jmod(({ double t153099 = e_70563; (t153099 + r_70566); }), 3.0)); })}; invoke(t153097, NM(112), SITE(103483), t153098, uint32_t(5)); }); });
} }
(void)({ const Value t153101 = P15_70562; ({ const Value t153102[] = {Value((a2_70564 - 0.05)), Value((0.15 + (h4_70565 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t153101, NM(112), SITE(103484), t153102, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t153103[] = {K_70559}; call(G.out5_2319, undefined, t153103, uint32_t(1)); }))) {
{
(void)({ const Value t153104[] = {K_70559, q2_70560, Value(4.6), made(SHAPE(1729), {Value((-1.0)), TX(8028), TX(8028), Value(2.0), TX(8028), TX(719)})}; call(G.one4_2322, undefined, t153104, uint32_t(4)); });
{ double e_70567 = 0.0;
for (; (e_70567 < 8.0); (e_70567 = (e_70567 + 1.0))) {
(void)({ const Value t153106 = P15_70562; ({ const Value t153107[] = {Value(({ double t153110 = ((-2.6) + (5.0 * num(({ const Value t153108[] = {Value(e_70567), Value(2.0)}; call(G.hash_259, undefined, t153108, uint32_t(2)); })))); (t153110 + (0.4 * std::sin(({ double t153109 = (num(get(K_70559, NM(153), SITE(103485))) * 3.0); (t153109 + (e_70567 * 2.0)); })))); })), Value(({ double t153113 = (1.5 + (0.7 * num(({ const Value t153111[] = {Value(e_70567), Value(3.0)}; call(G.hash_259, undefined, t153111, uint32_t(2)); })))); (t153113 + (0.3 * std::sin(({ double t153112 = (num(get(K_70559, NM(153), SITE(103486))) * 4.0); (t153112 + e_70567); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t153106, NM(261), SITE(103487), t153107, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// hot 72756
Value w11458(const Call& c) { (void)c;     Value e_71064 = c[0]; 
return Value((((less(get(e_71064, NM(223), SITE(104366)), Value(0.3), 0) && less(get(e_71064, NM(348), SITE(104367)), Value(22.0), 1)) && less(get(get(e_71064, NM(150), SITE(104368)), NM(134), SITE(104369)), Value(17.0), 1)) && less(get(get(e_71064, NM(150), SITE(104370)), NM(519), SITE(104371)), Value(0.2), 0)));
}
// maize 73295
Value w11498(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71267 = c[0]; 
Value L3_71268 = Value(array());
{ double i_71269 = 0.0;
for (; (i_71269 < 6.0); (i_71269 = (i_71269 + 1.0))) {
{
double x_71270 = ({ double t154729 = ((i_71269 - 2.5) * 0.22); (t154729 + (0.06 * num(({ const Value t154728[] = {s2_71267, Value(i_71269)}; call(G.hash_259, undefined, t154728, uint32_t(2)); })))); }); double t_71271 = (0.82 + (0.18 * num(({ const Value t154730[] = {s2_71267, Value(i_71269), Value(2.0)}; call(G.hash_259, undefined, t154730, uint32_t(3)); }))));
(void)({ const Value t154731 = L3_71268; ({ const Value t154732[] = {({ const Value t154733[] = {Value(x_71270), Value(0.0), Value(x_71270), Value(t_71271), Value(0.014), Value(0.008)}; call(G.stick2_2373, undefined, t154733, uint32_t(6)); })}; invoke(t154731, NM(2), SITE(104425), t154732, uint32_t(1)); }); });
{ double e_71272 = 0.0;
for (; (e_71272 < 4.0); (e_71272 = (e_71272 + 1.0))) {
{
double y_71273 = (0.2 + (e_71272 * 0.17)); double d_71274 = (truthy(double(i32(({ double t154735 = e_71272; (t154735 + i_71269); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t154736 = L3_71268; ({ const Value t154737[] = {listed({listed({Value(x_71270), Value(y_71273)}), listed({Value((x_71270 + (d_71274 * 0.09))), Value((y_71273 + 0.12))}), listed({Value((x_71270 + (d_71274 * 0.19))), Value((y_71273 + 0.05))}), listed({Value((x_71270 + (d_71274 * 0.09))), Value((y_71273 + 0.07))})})}; invoke(t154736, NM(2), SITE(104426), t154737, uint32_t(1)); }); });
}
} }
(void)({ const Value t154738 = L3_71268; ({ const Value t154739[] = {listed({listed({Value((x_71270 - 0.02)), Value(t_71271)}), listed({Value((x_71270 - 0.04)), Value((t_71271 + 0.06))}), listed({Value(x_71270), Value((t_71271 + 0.1))}), listed({Value((x_71270 + 0.04)), Value((t_71271 + 0.05))})})}; invoke(t154738, NM(2), SITE(104427), t154739, uint32_t(1)); }); });
}
} }
return ({ const Value t154740[] = {({ const Value t154741[] = {L3_71268}; call(G.many2_2372, undefined, t154741, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2376, undefined, t154740, uint32_t(2)); });
}
// warthogs 73746
Value w11572(const Call& c) { (void)c;     Value K_71520 = c[0]; Value q2_71521 = c[1]; Value T5_71522 = c[2]; 
double t_71523 = Jmod(num(({ double t155073 = (num(get(K_71520, NM(153), SITE(104563))) * 0.06); add(Value(t155073), ({ const Value t155071 = T5_71522; ({ const Value t155072[] = {Value(1.0)}; invoke(t155071, NM(157), SITE(104564), t155072, uint32_t(1)); }); })); })), 1.0);
if ((t_71523 < 0.42)) {
(void)({ Value t155075 = ({ Obj* t155074 = object(2); copyInto(t155074, q2_71521); t155074->put(NM(78), get(q2_71521, NM(78), SITE(104565))); Value{t155074}; }); Value t155076 = made(SHAPE(1777), {Value(function(w11573, "r", 1, {T5_71522}, 2))}); f2753(K_71520, t155075, t155076, TX(978), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1778), {Value(1.0), Value(function(w11574, "each", 1, {}, 2))})); });
} else {
(void)f2751(K_71520, q2_71521, T5_71522, TX(978), Value(3.0), 5.0, made(SHAPE(1779), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// function 73958
Value w11617(const Call& c) { (void)c;   const Value T5_71718 = c.fn->held_()[0];  Value o_71723 = c[0]; 
return ({ const Value t155521 = T5_71718; ({ const Value t155522[] = {o_71723}; invoke(t155521, NM(181), SITE(104840), t155522, uint32_t(1)); }); });
}
// camp 74169
Value w11645(const Call& c) { (void)c;     Value K_71864 = c[0]; Value q2_71865 = c[1]; Value T5_71866 = c[2]; 
(void)({ Value t156083 = get(q2_71865, NM(78), SITE(105196)); Value t156084 = get(q2_71865, NM(138), SITE(105197)); f2762(K_71864, t156083, t156084, get(q2_71865, NM(140), SITE(105198)), T5_71866); });
return undefined;
}
// picnic 74223
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value K_71917 = c[0]; Value q2_71918 = c[1]; Value T5_71919 = c[2]; 
Value P15_71920 = ({ const Value t156186[] = {K_71917, q2_71918, T5_71919}; call(G.straight2_2415, undefined, t156186, uint32_t(3)); }); Value stone3_71921 = ({ const Value t156187 = T5_71919; ({ const Value t156188[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t156187, NM(181), SITE(105260), t156188, uint32_t(1)); }); });
(void)({ double t156189 = (num(get(q2_71918, NM(78), SITE(105261))) - 1.4); Value t156190 = add(get(q2_71918, NM(138), SITE(105262)), Value(1.0)); Value t156191 = get(q2_71918, NM(140), SITE(105263)); f2750(K_71917, TX(2120), Value(t156189), t156190, Value(4.6), t156191, Value(function(w11653, "", 1, {T5_71919}, 2)), undefined, undefined); });
(void)({ const Value t156192 = P15_71920; ({ const Value t156193[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_71921}; invoke(t156192, NM(112), SITE(105264), t156193, uint32_t(5)); }); });
(void)({ const Value t156194 = P15_71920; ({ const Value t156195[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_71921}; invoke(t156194, NM(112), SITE(105265), t156195, uint32_t(5)); }); });
for (Walk t156196(listed({Value((-1.5)), Value(1.1)})); t156196.next();) { Value a2_71923 = t156196.now();
(void)({ const Value t156197 = P15_71920; ({ const Value t156198[] = {a2_71923, Value(0.0), Value(0.5), Value(0.42), stone3_71921}; invoke(t156197, NM(112), SITE(105266), t156198, uint32_t(5)); }); });
}
if (less(({ const Value t156199 = T5_71919; ({ const Value t156200[] = {Value(2.0)}; invoke(t156199, NM(157), SITE(105267), t156200, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t156201[] = {K_71917, ({ const Value t156202[] = {K_71917, get(q2_71918, NM(140), SITE(105268)), Value((-0.6))}; call(G.day10_2398, undefined, t156202, uint32_t(3)); }), Value(function(w11654, "", 0, {K_71917, q2_71918, T5_71919}, 2))}; call(G.show_2400, undefined, t156201, uint32_t(3)); });
}
(void)({ const Value t156203 = P15_71920; ({ const Value t156204[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t156205 = T5_71919; ({ const Value t156206[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t156205, NM(181), SITE(105269), t156206, uint32_t(1)); }); })}; invoke(t156203, NM(112), SITE(105270), t156204, uint32_t(5)); }); });
return undefined;
}
// function 75782
Value w11799(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72647 = c.fn->held_()[0]; const Value P15_72648 = c.fn->held_()[1]; const Value mat5_72649 = c.fn->held_()[2];   
{ double e_72650 = 0.0;
for (; (e_72650 < 6.0); (e_72650 = (e_72650 + 1.0))) {
(void)({ double t158446 = ((-1.7) + (e_72650 * 0.68)); Value t158447 = ({ Value t158445 = G.GRAIN2_2467; element(t158445, Jmod(double(i32(num(({ double t158444 = e_72650; add(Value(t158444), get(S37_72647, NM(140), SITE(106775))); }))) & i32(7.0)), 5.0)); }); f2818(S37_72647, t158446, t158447, 0.62, (0.5 + (0.14 * double(i32(e_72650) & i32(1.0))))); });
} }
(void)({ const Value t158448 = P15_72648; ({ const Value t158449[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t158450[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_72649, undefined, t158450, uint32_t(1)); })}; invoke(t158448, NM(112), SITE(106776), t158449, uint32_t(5)); }); });
return undefined;
}
// X 76403
double f11886(double u_72990, double bend3_72983) { 
return ((bend3_72983 * u_72990) * u_72990);
}
// jungle 76589
Value w11908(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159535[] = {Value(8.0), ({ const Value t159536[] = {G.jungle_2512}; call(G.mid3_2521, undefined, t159536, uint32_t(1)); })}; call(G.set7_2500, undefined, t159535, uint32_t(2)); });
}
// banj 76589
Value w11917(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159550[] = {Value(6.0), ({ const Value t159551[] = {G.banj_2520}; call(G.mid3_2521, undefined, t159551, uint32_t(1)); })}; call(G.set7_2500, undefined, t159550, uint32_t(2)); });
}
// drybush 76589
Value w11919(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159553[] = {Value(4.0), Value(function(w11920, "", 1, {}, 2))}; call(G.set7_2500, undefined, t159553, uint32_t(2)); });
}
// function 77932
Value w11979(const Call& c) { (void)c;   const double a2_73673 = num(c.fn->held_()[0]); const double h4_73674 = num(c.fn->held_()[1]);  Value __73676 = c[0]; Value e_73677 = c[1]; 
return listed({listed({Value((a2_73673 - 12.0)), Value(((h4_73674 * num(e_73677)) / 7.0))}), listed({Value((a2_73673 + 12.0)), Value(((h4_73674 * num(e_73677)) / 7.0))})});
}
// dhowyard 81688
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value K_75598 = c[0]; Value i_75599 = c[1]; Value T5_75600 = c[2]; 
Value P15_75601 = ({ const Value t166685[] = {K_75598, T5_75600, ({ const Value t166686[] = {T5_75600}; call(G.flip_2609, undefined, t166686, uint32_t(1)); }), Value(2.0)}; call(G.P02_2606, undefined, t166685, uint32_t(4)); }); Value wood4_75602 = ({ const Value t166687 = T5_75600; ({ const Value t166688[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t166687, NM(269), SITE(111811), t166688, uint32_t(1)); }); }); Value rib_75603 = ({ const Value t166689 = T5_75600; ({ const Value t166690[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t166689, NM(269), SITE(111812), t166690, uint32_t(1)); }); });
(void)({ const Value t166691 = P15_75601; ({ const Value t166692[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_75602}; invoke(t166691, NM(512), SITE(111813), t166692, uint32_t(2)); }); });
(void)({ const Value t166693 = P15_75601; ({ const Value t166694[] = {({ const Value t166695 = global(NM(174), SITE(111814)); ({ const Value t166696[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12232, "", 2, {}, 2))}; invoke(t166695, NM(130), SITE(111815), t166696, uint32_t(2)); }); }), rib_75603, Value(Jmax(1.2, (0.2 * num(get(T5_75600, NM(264), SITE(111816))))))}; invoke(t166693, NM(275), SITE(111817), t166694, uint32_t(3)); }); });
(void)({ const Value t166697 = P15_75601; ({ const Value t166698[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t166699[] = {K_75598, Value(0.24)}; call(G.shade6_2608, undefined, t166699, uint32_t(2)); }), Value(0.8)}; invoke(t166697, NM(275), SITE(111818), t166698, uint32_t(3)); }); });
(void)({ const Value t166700 = P15_75601; ({ const Value t166701[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t166702 = T5_75600; ({ const Value t166703[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t166702, NM(269), SITE(111819), t166703, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_75600, NM(264), SITE(111820))))))}; invoke(t166700, NM(275), SITE(111821), t166701, uint32_t(3)); }); });
(void)({ const Value t166704[] = {K_75598, ({ const Value t166705[] = {K_75598, get(i_75599, NM(136), SITE(111822))}; call(G.day10_2398, undefined, t166705, uint32_t(2)); }), Value(function(w12233, "", 0, {K_75598, i_75599}, 2))}; call(G.show_2400, undefined, t166704, uint32_t(3)); });
(void)({ Value t166706 = add(get(i_75599, NM(78), SITE(111823)), Value(17.0)); Value t166707 = add(get(i_75599, NM(138), SITE(111824)), Value(1.0)); f2750(K_75598, TX(2131), t166706, t166707, Value(11.0), Value(2.0), get(T5_75600, NM(269), SITE(111825)), undefined, undefined); });
(void)({ double t166708 = (num(get(i_75599, NM(78), SITE(111826))) - 15.0); Value t166709 = add(get(i_75599, NM(138), SITE(111827)), Value(1.0)); f2750(K_75598, TX(2131), Value(t166708), t166709, Value(9.0), Value(4.0), get(T5_75600, NM(269), SITE(111828)), undefined, undefined); });
(void)({ const Value t166710 = P15_75601; ({ const Value t166711[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_75603, Value(Jmax(1.4, (0.3 * num(get(T5_75600, NM(264), SITE(111829))))))}; invoke(t166710, NM(275), SITE(111830), t166711, uint32_t(3)); }); });
return undefined;
}
// minttea 82033
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value K_75840 = c[0]; Value q2_75841 = c[1]; Value T5_75842 = c[2]; 
Value P15_75843 = ({ const Value t167425[] = {K_75840, get(T5_75842, NM(7), SITE(112285)), get(T5_75842, NM(8), SITE(112286)), get(T5_75842, NM(264), SITE(112287)), get(T5_75842, NM(268), SITE(112288))}; call(G.pen5_2492, undefined, t167425, uint32_t(5)); }); Value f3_75844 = get(T5_75842, NM(181), SITE(112289));
(void)({ const Value t167426 = T5_75842; ({ const Value t167427[] = {get(T5_75842, NM(7), SITE(112290)), get(T5_75842, NM(8), SITE(112291)), Value(2.2)}; invoke(t167426, NM(340), SITE(112292), t167427, uint32_t(3)); }); });
(void)({ const Value t167428 = P15_75843; ({ const Value t167429[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t167430[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_75844, undefined, t167430, uint32_t(1)); })}; invoke(t167428, NM(274), SITE(112293), t167429, uint32_t(2)); }); });
(void)({ const Value t167431 = P15_75843; ({ const Value t167432[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t167433[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_75844, undefined, t167433, uint32_t(1)); }), Value(1.3)}; invoke(t167431, NM(275), SITE(112294), t167432, uint32_t(3)); }); });
(void)({ const Value t167434 = P15_75843; ({ const Value t167435[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t167436[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_75844, undefined, t167436, uint32_t(1)); })}; invoke(t167434, NM(112), SITE(112295), t167435, uint32_t(5)); }); });
(void)({ const Value t167437 = P15_75843; ({ const Value t167438[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T5_75842, NM(268), SITE(112296)), Value(0.8)}; invoke(t167437, NM(275), SITE(112297), t167438, uint32_t(3)); }); });
(void)({ const Value t167439 = P15_75843; ({ const Value t167440[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t167441[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_75844, undefined, t167441, uint32_t(1)); })}; invoke(t167439, NM(274), SITE(112298), t167440, uint32_t(2)); }); });
(void)({ const Value t167442 = P15_75843; ({ const Value t167443[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t167444[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_75844, undefined, t167444, uint32_t(1)); })}; invoke(t167442, NM(261), SITE(112299), t167443, uint32_t(4)); }); });
for (Walk t167445(listed({Value(0.18), Value(0.3)})); t167445.next();) { Value a2_75845 = t167445.now();
(void)({ const Value t167446 = P15_75843; ({ const Value t167447[] = {a2_75845, Value(0.56), Value(0.08), Value(0.16), ({ const Value t167448[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_75844, undefined, t167448, uint32_t(1)); }), Value(false)}; invoke(t167446, NM(112), SITE(112300), t167447, uint32_t(6)); }); });
}
(void)({ const Value t167449 = K_75840; ({ const Value t167450[] = {Value((num(get(q2_75841, NM(78), SITE(112301))) - 1.2)), get(q2_75841, NM(138), SITE(112302)), ({ Obj* t167451 = object(3); copyInto(t167451, ({ const Value t167452 = K_75840; ({ const Value t167453[] = {get(q2_75841, NM(140), SITE(112303))}; invoke(t167452, NM(378), SITE(112304), t167453, uint32_t(1)); }); })); t167451->put(NM(143), TX(969)); t167451->put(NM(144), Value(1.0)); Value{t167451}; })}; invoke(t167449, NM(156), SITE(112305), t167450, uint32_t(3)); }); });
(void)({ const Value t167454 = K_75840; ({ const Value t167455[] = {add(get(q2_75841, NM(78), SITE(112306)), Value(1.3)), get(q2_75841, NM(138), SITE(112307)), ({ Obj* t167456 = object(4); copyInto(t167456, ({ const Value t167457 = K_75840; ({ const Value t167458[] = {add(get(q2_75841, NM(140), SITE(112308)), Value(1.0))}; invoke(t167457, NM(378), SITE(112309), t167458, uint32_t(1)); }); })); t167456->put(NM(143), TX(969)); t167456->put(NM(144), Value((-1.0))); t167456->put(NM(58), TX(717)); Value{t167456}; })}; invoke(t167454, NM(156), SITE(112310), t167455, uint32_t(3)); }); });
(void)({ Value t167459 = add(get(q2_75841, NM(78), SITE(112311)), Value(3.3)); Value t167460 = get(q2_75841, NM(138), SITE(112312)); f3026(K_75840, t167459, t167460, add(get(q2_75841, NM(140), SITE(112313)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// q2 85422
Value f12522(Value z_76704, Value x_76705, Value h4_76706, Value K_76690, Value i_76691) { 
return listed({({ const Value t169225 = K_76690; ({ const Value t169226[] = {add(get(i_76691, NM(78), SITE(113259)), x_76705), z_76704}; invoke(t169225, NM(322), SITE(113260), t169226, uint32_t(2)); }); }), ({ const Value t169227 = K_76690; ({ const Value t169228[] = {h4_76706, z_76704}; invoke(t169227, NM(323), SITE(113261), t169228, uint32_t(2)); }); })});
}
// balloons 86020
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K_77107 = c[0]; Value i_77108 = c[1]; Value T5_77109 = c[2]; 
const Value t170607 = K_77107; needObject(t170607); Value c2_77110 = get(t170607, NM(159), SITE(114083)); Value time_77111 = get(t170607, NM(153), SITE(114084)); Value L3_77112 = get(t170607, NM(191), SITE(114085)); double a2_77113 = ({ double t170611 = ({ Value t170610 = ({ const Value t170608[] = {Value(Jmod(num(get(get(K_77107, NM(151), SITE(114086)), NM(152), SITE(114087))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_258, undefined, t170608, uint32_t(3)); }); (num(t170610) * (1.0 - num(({ const Value t170609[] = {Value(Jmod(num(get(get(K_77107, NM(151), SITE(114088)), NM(152), SITE(114089))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_258, undefined, t170609, uint32_t(3)); })))); }); (t170611 * ((less(get(get(K_77107, NM(150), SITE(114090)), NM(344), SITE(114091)), Value(7.0), 0) && less(get(get(K_77107, NM(150), SITE(114092)), NM(133), SITE(114093)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_77113 < 0.02)) {
return undefined;
}
(void)({ const Value t170612 = c2_77110; invoke(t170612, NM(35), SITE(114094), nullptr, uint32_t(0)); });
(void)({ const double t170613 = a2_77113; set(c2_77110, NM(30), Value(t170613), SITE(114095)); t170613; });
{ Box* j_77114 = box(Value(0.0));
for (bool t170614 = false;; t170614 = true) { if (t170614) { j_77114 = box(j_77114->v); (j_77114->v = Value((num(j_77114->v) + 1.0)));
 } if (!less(j_77114->v, Value(4.0), 0)) break;
{
double z_77116 = ({ Value t170615 = get(i_77108, NM(138), SITE(114096)); (num(t170615) * (0.8 + (0.6 * num(f12570(1.0, i_77108, j_77114))))); }); double m3_77117 = ({ Value t170616 = get(K_77107, NM(201), SITE(114097)); (num(t170616) / num(add(Value(z_77116), get(K_77107, NM(313), SITE(114098))))); }); Value P15_77118 = ({ const Value t170617[] = {K_77107, ({ const Value t170618 = K_77107; ({ const Value t170619[] = {({ Value t170621 = ({ Value t170620 = get(i_77108, NM(78), SITE(114099)); add(t170620, Value(((num(j_77114->v) - 1.5) * 90.0))); }); add(t170621, Value((40.0 * num(f12570(2.0, i_77108, j_77114))))); }), Value(z_77116)}; invoke(t170618, NM(322), SITE(114100), t170619, uint32_t(2)); }); }), Value(({ Value t170629 = add(get(get(K_77107, NM(112), SITE(114101)), NM(8), SITE(114102)), Value(116.0)); Jmax(num(t170629), ({ Value t170628 = ({ const Value t170622 = K_77107; ({ const Value t170623[] = {({ const Value t170624 = get(K_77107, NM(149), SITE(114103)); ({ const Value t170625[] = {get(i_77108, NM(78), SITE(114104))}; invoke(t170624, NM(42), SITE(114105), t170625, uint32_t(1)); }); }), Value(z_77116)}; invoke(t170622, NM(323), SITE(114106), t170623, uint32_t(2)); }); }); (num(t170628) - (({ double t170627 = (20.0 + (60.0 * num(f12570(3.0, i_77108, j_77114)))); (t170627 + (4.0 * std::sin(num(({ double t170626 = (num(time_77111) * 0.05); add(Value(t170626), j_77114->v); }))))); }) * m3_77117)); })); })), Value((Jmax(m3_77117, 0.5) * 1.2)), get(T5_77109, NM(49), SITE(114107))}; call(G.pen5_2492, undefined, t170617, uint32_t(5)); }); Value cols2_77119 = listed({({ Value t170631 = G.SHADE_2733; element(t170631, Jmod(num(({ Value t170630 = j_77114->v; add(t170630, get(i_77108, NM(136), SITE(114108))); })), 6.0)); }), ({ Value t170633 = G.SHADE_2733; element(t170633, Jmod(num(({ double t170632 = ((num(j_77114->v) * 2.0) + 3.0); add(Value(t170632), get(i_77108, NM(136), SITE(114109))); })), 6.0)); })});
(void)({ const double t170634 = 0.8; set(c2_77110, NM(182), Value(t170634), SITE(114110)); t170634; });
{ double e_77122 = 0.0;
for (; (e_77122 < 6.0); (e_77122 = (e_77122 + 1.0))) {
{

(void)({ const Value t170636 = P15_77118; ({ const Value t170637[] = {listed({listed({Value((f12571(e_77122) * 0.16)), Value(0.0)}), listed({Value(f12571(e_77122)), Value(6.0), Value(f12571(e_77122)), Value(12.0)}), listed({Value(f12571(e_77122)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f12571((e_77122 + 1.0))), Value(20.0), Value(f12571((e_77122 + 1.0))), Value(12.0)}), listed({Value(f12571((e_77122 + 1.0))), Value(6.0), Value((f12571((e_77122 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t170638 = T5_77109; ({ const Value t170639[] = {element(cols2_77119, double(i32(e_77122) & i32(1.0)))}; invoke(t170638, NM(269), SITE(114111), t170639, uint32_t(1)); }); }), Value(false)}; invoke(t170636, NM(512), SITE(114112), t170637, uint32_t(3)); }); });
}
} }
(void)({ const Value t170640 = P15_77118; ({ const Value t170641[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t170640, NM(512), SITE(114113), t170641, uint32_t(2)); }); });
(void)({ const Value t170642 = P15_77118; ({ const Value t170643[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t170644 = T5_77109; ({ const Value t170645[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t170644, NM(269), SITE(114114), t170645, uint32_t(1)); }); })}; invoke(t170642, NM(112), SITE(114115), t170643, uint32_t(5)); }); });
(void)({ const Value t170646 = P15_77118; ({ const Value t170647[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t170646, NM(275), SITE(114116), t170647, uint32_t(1)); }); });
double fire4_77120 = ((std::sin(({ double t170648 = (num(time_77111) * 0.7); (t170648 + (num(j_77114->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_77120)) {
(void)({ const Value t170649[] = {K_77107, ({ const Value t170650 = P15_77118; ({ const Value t170651[] = {Value(0.0)}; invoke(t170650, NM(113), SITE(114117), t170651, uint32_t(1)); }); }), ({ const Value t170652 = P15_77118; ({ const Value t170653[] = {Value(3.0)}; invoke(t170652, NM(270), SITE(114118), t170653, uint32_t(1)); }); }), Value((12.0 * num(get(P15_77118, NM(264), SITE(114119))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_77112, NM(223), SITE(114120))))))}; call(G.glow3_2493, undefined, t170649, uint32_t(6)); });
}
}
} }
(void)({ const Value t170654 = c2_77110; invoke(t170654, NM(40), SITE(114121), nullptr, uint32_t(0)); });
return undefined;
}
// buoyqueue 86845
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value K_77752 = c[0]; Value q2_77753 = c[1]; Value T5_77754 = c[2]; 
Value P15_77755 = ({ const Value t172481[] = {K_77752, T5_77754}; call(G.small6_2738, undefined, t172481, uint32_t(2)); }); Value f3_77756 = get(T5_77754, NM(181), SITE(115298));
(void)({ const Value t172482 = P15_77755; ({ const Value t172483[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t172484[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_77756, undefined, t172484, uint32_t(1)); })}; invoke(t172482, NM(512), SITE(115299), t172483, uint32_t(2)); }); });
(void)({ const Value t172485 = P15_77755; ({ const Value t172486[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t172487[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_77756, undefined, t172487, uint32_t(1)); }), Value(false)}; invoke(t172485, NM(112), SITE(115300), t172486, uint32_t(6)); }); });
(void)({ const Value t172488 = P15_77755; ({ const Value t172489[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t172490[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_77756, undefined, t172490, uint32_t(1)); }), Value(false)}; invoke(t172488, NM(112), SITE(115301), t172489, uint32_t(6)); }); });
(void)({ const Value t172491 = P15_77755; ({ const Value t172492[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t172493[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_77756, undefined, t172493, uint32_t(1)); }), Value(false)}; invoke(t172491, NM(112), SITE(115302), t172492, uint32_t(6)); }); });
(void)({ const Value t172494 = P15_77755; ({ const Value t172495[] = {TX(8515), Value(0.0), Value(1.7), Value(0.32), ({ const Value t172496 = K_77752; ({ const Value t172497[] = {G.BLACK14_2728}; invoke(t172496, NM(262), SITE(115303), t172497, uint32_t(1)); }); })}; invoke(t172494, NM(39), SITE(115304), t172495, uint32_t(5)); }); });
(void)({ const Value t172498 = P15_77755; ({ const Value t172499[] = {TX(8516), Value(0.0), Value(1.24), Value(0.36), ({ const Value t172500 = K_77752; ({ const Value t172501[] = {G.BLACK14_2728}; invoke(t172500, NM(262), SITE(115305), t172501, uint32_t(1)); }); })}; invoke(t172498, NM(39), SITE(115306), t172499, uint32_t(5)); }); });
{ double j_77757 = 0.0;
for (; (j_77757 < 7.0); (j_77757 = (j_77757 + 1.0))) {
(void)({ const Value t172503 = K_77752; ({ const Value t172504[] = {({ Value t172505 = add(get(q2_77753, NM(78), SITE(115307)), Value(2.6)); add(t172505, Value((j_77757 * 0.95))); }), add(get(q2_77753, NM(138), SITE(115308)), Value(0.3)), ({ Obj* t172506 = object(5); copyInto(t172506, ({ const Value t172507 = K_77752; ({ const Value t172508[] = {({ Value t172509 = get(q2_77753, NM(140), SITE(115309)); add(t172509, Value((j_77757 * 5.0))); })}; invoke(t172507, NM(378), SITE(115310), t172508, uint32_t(1)); }); })); t172506->put(NM(163), Value(((j_77757 == 3.0) ? 0.66 : 1.0))); t172506->put(NM(144), Value((-1.0))); t172506->put(NM(143), ((j_77757 == 5.0) ? TX(68) : TX(70))); t172506->put(NM(58), ((j_77757 == 0.0) ? TX(718) : TX(2))); Value{t172506}; })}; invoke(t172503, NM(156), SITE(115311), t172504, uint32_t(3)); }); });
} }
(void)({ const Value t172510 = K_77752; ({ const Value t172511[] = {Value((num(get(q2_77753, NM(78), SITE(115312))) - 2.1)), get(q2_77753, NM(138), SITE(115313)), ({ Obj* t172512 = object(3); copyInto(t172512, ({ const Value t172513 = K_77752; ({ const Value t172514[] = {add(get(q2_77753, NM(140), SITE(115314)), Value(60.0))}; invoke(t172513, NM(378), SITE(115315), t172514, uint32_t(1)); }); })); t172512->put(NM(143), TX(1063)); t172512->put(NM(153), Value((num(get(K_77752, NM(153), SITE(115316))) * 0.4))); Value{t172512}; })}; invoke(t172510, NM(156), SITE(115317), t172511, uint32_t(3)); }); });
return undefined;
}
// megayacht 87933
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value K_77997 = c[0]; Value i_77998 = c[1]; Value T5_77999 = c[2]; 
Value P15_78000 = ({ const Value t173029[] = {K_77997, i_77998, T5_77999}; call(G.float_2739, undefined, t173029, uint32_t(3)); }); const Value t173030 = T5_77999; needObject(t173030); Value mat5_78001 = get(t173030, NM(269), SITE(115611)); Value r_78002 = get(t173030, NM(157), SITE(115612)); Value q2_78003 = ({ const Value t173031[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78001, undefined, t173031, uint32_t(1)); }); Value g_78004 = ({ const Value t173032 = K_77997; ({ const Value t173033[] = {({ const Value t173034 = K_77997; ({ const Value t173035[] = {({ const Value t173036 = get(K_77997, NM(191), SITE(115613)); ({ const Value t173037[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t173036, NM(296), SITE(115614), t173037, uint32_t(1)); }); }), G.WARM18_2794, Value((0.8 * num(({ const Value t173038 = get(K_77997, NM(191), SITE(115615)); ({ const Value t173039[] = {Value(0.4), Value(0.5)}; invoke(t173038, NM(298), SITE(115616), t173039, uint32_t(2)); }); }))))}; invoke(t173034, NM(263), SITE(115617), t173035, uint32_t(3)); }); })}; invoke(t173032, NM(262), SITE(115618), t173033, uint32_t(1)); }); }); Value hull6_78005 = ((Jmod(num(get(i_77998, NM(136), SITE(115619))), 3.0) == 1.0) ? ({ const Value t173040[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_78001, undefined, t173040, uint32_t(1)); }) : q2_78003); double k_78006 = (less(({ const Value t173041[] = {Value(1.0)}; call(r_78002, undefined, t173041, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q5_78007 = ({ const Value t173042[] = {K_77997, ({ const Value t173043 = P15_78000; ({ const Value t173044[] = {Value(0.0)}; invoke(t173043, NM(113), SITE(115620), t173044, uint32_t(1)); }); }), ({ const Value t173045 = P15_78000; ({ const Value t173046[] = {Value(0.0)}; invoke(t173045, NM(270), SITE(115621), t173046, uint32_t(1)); }); }), Value((num(get(P15_78000, NM(264), SITE(115622))) * k_78006)), get(P15_78000, NM(268), SITE(115623)), Value((less(({ const Value t173047[] = {Value(2.0)}; call(r_78002, undefined, t173047, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t173042, uint32_t(6)); });
if (less(get(get(K_77997, NM(191), SITE(115624)), NM(223), SITE(115625)), Value(0.02), 1)) {
(void)({ const Value t173048[] = {K_77997, ({ const Value t173049 = Q5_78007; ({ const Value t173050[] = {Value(0.0)}; invoke(t173049, NM(113), SITE(115626), t173050, uint32_t(1)); }); }), ({ const Value t173051 = Q5_78007; ({ const Value t173052[] = {Value(0.0)}; invoke(t173051, NM(270), SITE(115627), t173052, uint32_t(1)); }); }), Value((26.0 * num(get(Q5_78007, NM(264), SITE(115628))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_77997, NM(191), SITE(115629)), NM(223), SITE(115630)))))}; call(G.glow3_2493, undefined, t173048, uint32_t(6)); });
}
(void)({ const Value t173053 = Q5_78007; ({ const Value t173054[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_78005}; invoke(t173053, NM(512), SITE(115631), t173054, uint32_t(2)); }); });
(void)({ const Value t173055 = Q5_78007; ({ const Value t173056[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_78003}; invoke(t173055, NM(112), SITE(115632), t173056, uint32_t(5)); }); });
(void)({ const Value t173057 = Q5_78007; ({ const Value t173058[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_78003}; invoke(t173057, NM(274), SITE(115633), t173058, uint32_t(2)); }); });
(void)({ const Value t173059 = Q5_78007; ({ const Value t173060[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_78003}; invoke(t173059, NM(274), SITE(115634), t173060, uint32_t(2)); }); });
(void)({ const Value t173061 = Q5_78007; ({ const Value t173062[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_78003}; invoke(t173061, NM(274), SITE(115635), t173062, uint32_t(2)); }); });
for (Walk t173063(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t173063.next();) { const Value t173064 = listOf(t173063.now()); Value a2_78008 = element(t173064, 0.0); Value b_78009 = element(t173064, 1.0); Value w_78010 = element(t173064, 2.0);
(void)({ const Value t173065 = Q5_78007; ({ const Value t173066[] = {listed({listed({a2_78008, b_78009}), listed({a2_78008, add(b_78009, Value(1.2))}), listed({Value((num(add(a2_78008, w_78010)) - 1.0)), add(b_78009, Value(1.2))}), listed({add(add(a2_78008, w_78010), Value(1.0)), b_78009})}), g_78004, Value(false)}; invoke(t173065, NM(274), SITE(115636), t173066, uint32_t(3)); }); });
}
(void)({ const Value t173067 = Q5_78007; ({ const Value t173068[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_78003}; invoke(t173067, NM(274), SITE(115637), t173068, uint32_t(2)); }); });
(void)({ const Value t173069 = Q5_78007; ({ const Value t173070[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t173071[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_78001, undefined, t173071, uint32_t(1)); }), Value(1.2)}; invoke(t173069, NM(275), SITE(115638), t173070, uint32_t(3)); }); });
(void)({ const Value t173072 = Q5_78007; ({ const Value t173073[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_78003}; invoke(t173072, NM(261), SITE(115639), t173073, uint32_t(4)); }); });
(void)({ const Value t173074 = Q5_78007; ({ const Value t173075[] = {({ Arr* t173076 = array(3); t173076->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t173076, ({ const Value t173077[] = {Q5_78007, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2841, undefined, t173077, uint32_t(6)); })); t173076->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t173076}; }), ({ const Value t173078[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_78001, undefined, t173078, uint32_t(1)); }), Value(0.9)}; invoke(t173074, NM(275), SITE(115640), t173075, uint32_t(3)); }); });
{ double e_78011 = 0.0;
for (; (e_78011 < 3.0); (e_78011 = (e_78011 + 1.0))) {
(void)({ const Value t173080[] = {K_77997, Q5_78007, Value(((-28.0) + (e_78011 * 2.4))), Value(4.7), ({ const Value t173081[] = {({ Value t173083 = G.SHADE_2733; element(t173083, Jmod(num(({ double t173082 = e_78011; add(Value(t173082), get(i_77998, NM(136), SITE(115641))); })), 6.0)); })}; call(mat5_78001, undefined, t173081, uint32_t(1)); }), ({ const Value t173084[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78001, undefined, t173084, uint32_t(1)); }), Value(double(i32(e_78011) & i32(1.0)))}; call(G.body_2811, undefined, t173080, uint32_t(7)); });
} }
(void)({ const Value t173085[] = {K_77997, Q5_78007, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM18_2794}; call(G.lampRow_2548, undefined, t173085, uint32_t(4)); });
return undefined;
}
// function 88053
Value w12715(const Call& c) { (void)c;     Value __78097 = c[0]; Value e_78098 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_78098) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_78098) * 3.4)))})});
}
// stonefort 88174
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value K_78171 = c[0]; Value i_78172 = c[1]; Value T5_78173 = c[2]; 
Value P15_78174 = ({ const Value t173600[] = {K_78171, T5_78173}; call(G.P04_2801, undefined, t173600, uint32_t(2)); }); const Value t173601 = T5_78173; needObject(t173601); Value mat5_78175 = get(t173601, NM(269), SITE(115934)); Value r_78176 = get(t173601, NM(157), SITE(115935)); Value st4_78177 = ({ const Value t173602[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_78175, undefined, t173602, uint32_t(1)); }); Value dk_78178 = ({ const Value t173603[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_78175, undefined, t173603, uint32_t(1)); }); Value g_78179 = ({ const Value t173604[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_78175, undefined, t173604, uint32_t(1)); });
(void)({ const Value t173605 = P15_78174; ({ const Value t173606[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_78179, Value(false)}; invoke(t173605, NM(274), SITE(115936), t173606, uint32_t(3)); }); });
(void)({ const Value t173607 = P15_78174; ({ const Value t173608[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_78178}; invoke(t173607, NM(274), SITE(115937), t173608, uint32_t(2)); }); });
for (Walk t173609(listed({Value((-1.0)), Value(1.0)})); t173609.next();) { Value d_78181 = t173609.now();
{
(void)({ const Value t173610 = P15_78174; ({ const Value t173611[] = {listed({listed({Value((num(d_78181) * 24.0)), Value(0.4)}), listed({Value((num(d_78181) * 27.0)), Value(10.0)}), listed({Value((num(d_78181) * 50.0)), Value(10.0)}), listed({Value((num(d_78181) * 55.0)), Value(0.4)})}), st4_78177}; invoke(t173610, NM(274), SITE(115938), t173611, uint32_t(2)); }); });
(void)({ const Value t173612 = P15_78174; ({ const Value t173613[] = {listed({listed({Value((num(d_78181) * 50.0)), Value(10.0)}), listed({Value((num(d_78181) * 55.0)), Value(0.4)}), listed({Value((num(d_78181) * 58.0)), Value(0.4)}), listed({Value((num(d_78181) * 53.0)), Value(10.0)})}), dk_78178}; invoke(t173612, NM(274), SITE(115939), t173613, uint32_t(2)); }); });
(void)({ const Value t173614 = P15_78174; ({ const Value t173615[] = {Value((less(d_78181, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_78178}; invoke(t173614, NM(112), SITE(115940), t173615, uint32_t(5)); }); });
(void)({ const Value t173616 = P15_78174; ({ const Value t173617[] = {({ const Value t173618[] = {P15_78174, Value((num(d_78181) * 29.0)), Value((num(d_78181) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2841, undefined, t173618, uint32_t(6)); }), st4_78177, Value(Jmax(1.6, (1.8 * num(get(P15_78174, NM(264), SITE(115941))))))}; invoke(t173616, NM(275), SITE(115942), t173617, uint32_t(3)); }); });
double x_78182 = (num(d_78181) * 50.6);
(void)({ const Value t173619 = P15_78174; ({ const Value t173620[] = {Value((x_78182 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_78177}; invoke(t173619, NM(112), SITE(115943), t173620, uint32_t(5)); }); });
(void)({ const Value t173621 = P15_78174; ({ const Value t173622[] = {Value((x_78182 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t173623[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_78175, undefined, t173623, uint32_t(1)); }), Value(false)}; invoke(t173621, NM(112), SITE(115944), t173622, uint32_t(6)); }); });
(void)({ const Value t173624 = P15_78174; ({ const Value t173625[] = {listed({listed({Value((x_78182 - 1.8)), Value(13.0)}), listed({Value((x_78182 - 1.4)), Value(15.0), Value(x_78182), Value(15.2)}), listed({Value((x_78182 + 1.4)), Value(15.0), Value((x_78182 + 1.8)), Value(13.0)})}), st4_78177}; invoke(t173624, NM(512), SITE(115945), t173625, uint32_t(2)); }); });
(void)({ const Value t173626 = P15_78174; ({ const Value t173627[] = {Value(x_78182), Value(15.5), Value(0.35), st4_78177}; invoke(t173626, NM(261), SITE(115946), t173627, uint32_t(4)); }); });
}
}
(void)({ const Value t173628 = P15_78174; ({ const Value t173629[] = {({ const Value t173630[] = {P15_78174, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2841, undefined, t173630, uint32_t(6)); }), dk_78178, Value(Jmax(1.6, (1.8 * num(get(P15_78174, NM(264), SITE(115947))))))}; invoke(t173628, NM(275), SITE(115948), t173629, uint32_t(3)); }); });
if (less(get(P15_78174, NM(264), SITE(115949)), Value(1.0), 1)) {
{ double e_78183 = 0.0;
for (; (e_78183 < 22.0); (e_78183 = (e_78183 + 1.0))) {
{
double x_78184 = ((num(({ const Value t173632[] = {Value(e_78183)}; call(r_78176, undefined, t173632, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t173633 = P15_78174; ({ const Value t173634[] = {listed({listed({listed({Value(x_78184), Value((1.0 + (7.0 * num(({ const Value t173635[] = {Value((e_78183 + 30.0))}; call(r_78176, undefined, t173635, uint32_t(1)); })))))}), listed({Value((x_78184 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t173636[] = {Value((e_78183 + 30.0))}; call(r_78176, undefined, t173636, uint32_t(1)); })))))})})}), ({ const Value t173637[] = {K_78171, Value(0.12)}; call(G.dark2_2803, undefined, t173637, uint32_t(2)); }), Value(0.9)}; invoke(t173633, NM(275), SITE(115950), t173634, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t173638 = P15_78174; ({ const Value t173639[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t173640[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_78175, undefined, t173640, uint32_t(1)); })}; invoke(t173638, NM(112), SITE(115951), t173639, uint32_t(5)); }); });
(void)({ const Value t173641 = P15_78174; ({ const Value t173642[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_78177}; invoke(t173641, NM(274), SITE(115952), t173642, uint32_t(2)); }); });
(void)({ const Value t173643 = P15_78174; ({ const Value t173644[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t173645[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_78175, undefined, t173645, uint32_t(1)); })}; invoke(t173643, NM(112), SITE(115953), t173644, uint32_t(5)); }); });
(void)({ const Value t173646 = P15_78174; ({ const Value t173647[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t173648[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78175, undefined, t173648, uint32_t(1)); }), Value(1.5)}; invoke(t173646, NM(275), SITE(115954), t173647, uint32_t(3)); }); });
double s2_78180 = (0.3 * std::sin((num(get(K_78171, NM(153), SITE(115955))) * 2.2)));
(void)({ const Value t173649 = P15_78174; ({ const Value t173650[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_78180))}), listed({Value(18.0), Value((20.8 - (s2_78180 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_78180 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_78180))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t173651[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_78175, undefined, t173651, uint32_t(1)); })}; invoke(t173649, NM(274), SITE(115956), t173650, uint32_t(2)); }); });
(void)({ const Value t173652 = P15_78174; ({ const Value t173653[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t173654[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_78175, undefined, t173654, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_78174, NM(264), SITE(115957))))))}; invoke(t173652, NM(275), SITE(115958), t173653, uint32_t(3)); }); });
for (Walk t173655(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t173655.next();) { Value x_78185 = t173655.now();
(void)({ const Value t173656 = P15_78174; ({ const Value t173657[] = {listed({listed({listed({x_78185, Value(10.6)}), listed({add(x_78185, Value(2.6)), Value(11.2)})})}), ({ const Value t173658[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_78175, undefined, t173658, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_78174, NM(264), SITE(115959))))))}; invoke(t173656, NM(275), SITE(115960), t173657, uint32_t(3)); }); });
}
(void)({ const Value t173659[] = {K_78171, P15_78174, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t173659, uint32_t(6)); });
if (less(get(get(K_78171, NM(191), SITE(115961)), NM(223), SITE(115962)), Value(0.01), 1)) {
for (Walk t173660(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t173660.next();) { Value x_78186 = t173660.now();
(void)({ const Value t173661[] = {K_78171, ({ const Value t173662 = P15_78174; ({ const Value t173663[] = {x_78186}; invoke(t173662, NM(113), SITE(115963), t173663, uint32_t(1)); }); }), ({ const Value t173664 = P15_78174; ({ const Value t173665[] = {Value(4.0)}; invoke(t173664, NM(270), SITE(115964), t173665, uint32_t(1)); }); }), Value((16.0 * num(get(P15_78174, NM(264), SITE(115965))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_78171, NM(191), SITE(115966)), NM(223), SITE(115967)))))}; call(G.glow3_2493, undefined, t173661, uint32_t(6)); });
}
}
if (truthy(({ const Value t173666[] = {K_78171}; call(G.day13_2806, undefined, t173666, uint32_t(1)); }))) {
{ double e_78187 = 0.0;
for (; (e_78187 < 5.0); (e_78187 = (e_78187 + 1.0))) {
(void)({ const Value t173668 = K_78171; ({ const Value t173669[] = {Value(({ double t173672 = (num(get(i_78172, NM(78), SITE(115968))) - 14.0); (t173672 + ({ double t173671 = (e_78187 * 6.0); (t173671 * num(({ const Value t173670[] = {Value((70.0 + e_78187))}; call(r_78176, undefined, t173670, uint32_t(1)); }))); })); })), Value(({ double t173673 = (num(get(i_78172, NM(138), SITE(115969))) - 3.0); (t173673 - e_78187); })), ({ Obj* t173674 = object(3); copyInto(t173674, ({ const Value t173675 = K_78171; ({ const Value t173676[] = {({ Value t173677 = get(i_78172, NM(136), SITE(115970)); add(t173677, Value(e_78187)); })}; invoke(t173675, NM(378), SITE(115971), t173676, uint32_t(1)); }); })); t173674->put(NM(144), Value((less(({ const Value t173678[] = {Value((80.0 + e_78187))}; call(r_78176, undefined, t173678, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t173674->put(NM(58), ((e_78187 == 2.0) ? TX(718) : ({ 0.0; undefined; }))); Value{t173674}; })}; invoke(t173668, NM(156), SITE(115972), t173669, uint32_t(3)); }); });
} }
}
return undefined;
}
// firetower 88563
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value K_78432 = c[0]; Value i_78433 = c[1]; Value T5_78434 = c[2]; 
Value P15_78435 = ({ const Value t174485[] = {K_78432, T5_78434}; call(G.P04_2801, undefined, t174485, uint32_t(2)); }); const Value t174486 = T5_78434; needObject(t174486); Value mat5_78436 = get(t174486, NM(269), SITE(116392)); Value st4_78437 = ({ const Value t174487[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_78436, undefined, t174487, uint32_t(1)); }); double H6_78438 = 30.0;
(void)({ const Value t174488 = P15_78435; ({ const Value t174489[] = {({ Arr* t174490 = array(5); t174490->push(listed({listed({Value((-num(f12759(0.0, H6_78438)))), Value(0.0)}), listed({Value((-num(f12759(H6_78438, H6_78438)))), Value(H6_78438)})})); t174490->push(listed({listed({f12759(0.0, H6_78438), Value(0.0)}), listed({f12759(H6_78438, H6_78438), Value(H6_78438)})})); spread(t174490, ({ const Value t174491 = global(NM(174), SITE(116393)); ({ const Value t174492[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12760, "", 2, {Value(H6_78438)}, 2))}; invoke(t174491, NM(130), SITE(116394), t174492, uint32_t(2)); }); })); spread(t174490, ({ const Value t174493 = global(NM(174), SITE(116395)); ({ const Value t174494[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12761, "", 2, {Value(H6_78438)}, 2))}; invoke(t174493, NM(130), SITE(116396), t174494, uint32_t(2)); }); })); spread(t174490, ({ const Value t174495 = global(NM(174), SITE(116397)); ({ const Value t174496[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12762, "", 2, {Value(H6_78438)}, 2))}; invoke(t174495, NM(130), SITE(116398), t174496, uint32_t(2)); }); })); Value{t174490}; }), st4_78437, Value(1.2)}; invoke(t174488, NM(275), SITE(116399), t174489, uint32_t(3)); }); });
(void)({ const Value t174497 = P15_78435; ({ const Value t174498[] = {listed({({ const Value t174499 = global(NM(174), SITE(116400)); ({ const Value t174500[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12763, "", 2, {}, 2))}; invoke(t174499, NM(130), SITE(116401), t174500, uint32_t(2)); }); })}), ({ const Value t174501[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_78436, undefined, t174501, uint32_t(1)); }), Value(1.3)}; invoke(t174497, NM(275), SITE(116402), t174498, uint32_t(3)); }); });
(void)({ const Value t174502 = P15_78435; ({ const Value t174503[] = {Value((-2.4)), Value(H6_78438), Value(4.8), Value(0.3), st4_78437}; invoke(t174502, NM(112), SITE(116403), t174503, uint32_t(5)); }); });
(void)({ const Value t174504 = P15_78435; ({ const Value t174505[] = {Value((-2.1)), Value((H6_78438 + 0.3)), Value(4.2), Value(2.6), ({ const Value t174506[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78436, undefined, t174506, uint32_t(1)); })}; invoke(t174504, NM(112), SITE(116404), t174505, uint32_t(5)); }); });
(void)({ const Value t174507 = P15_78435; ({ const Value t174508[] = {Value((-1.8)), Value((H6_78438 + 1.2)), Value(3.6), Value(1.1), ({ const Value t174509[] = {K_78432, Value(0.3)}; call(G.pane3_2491, undefined, t174509, uint32_t(2)); })}; invoke(t174507, NM(112), SITE(116405), t174508, uint32_t(5)); }); });
(void)({ const Value t174510 = P15_78435; ({ const Value t174511[] = {listed({listed({Value((-2.8)), Value((H6_78438 + 2.8))}), listed({Value(0.0), Value((H6_78438 + 4.8))}), listed({Value(2.8), Value((H6_78438 + 2.8))})}), ({ const Value t174512[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_78436, undefined, t174512, uint32_t(1)); })}; invoke(t174510, NM(274), SITE(116406), t174511, uint32_t(2)); }); });
(void)({ const Value t174513[] = {K_78432, P15_78435, listed({listed({Value(0.0), Value((H6_78438 + 5.0))})}), G.RED14_2796}; call(G.lampRow_2548, undefined, t174513, uint32_t(4)); });
return undefined;
}
// function 91804
Value w13070(const Call& c) { (void)c;     Value v_79917 = c[0]; 
return Value((num(v_79917) * 0.4));
}
// class 92121
Value w13119(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80093 = c[0]; 
if ((!truthy(get(E2_80093, NM(292), SITE(118592))) || less(get(E2_80093, NM(963), SITE(118593)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t178472 = E2_80093; ({ const Value t178473[] = {Value(1.0), Value((-2.2)), made(SHAPE(1898), {TX(565), Value(1.0), Value(0.0)})}; invoke(t178472, NM(949), SITE(118594), t178473, uint32_t(3)); }); });
{ double k_80094 = 0.0;
for (; (k_80094 < 6.0); (k_80094 = (k_80094 + 1.0))) {
(void)({ const Value t178475[] = {E2_80093, Value((2.0 + k_80094)), Value(((-0.8) + (k_80094 * 0.62))), made(SHAPE(1908), {({ Value t178476 = listed({TX(69), TX(884), TX(67), TX(69), TX(884), TX(1025)}); element(t178476, k_80094); }), Value((-1.0)), TX(932)})}; call(G.kid2_2987, undefined, t178475, uint32_t(4)); });
} }
return undefined;
}
// up2 92467
Value w13168(const Call& c) { (void)c;     Value K_80245 = c[0]; Value z_80246 = c[1]; 
return Value((std::ceil(((({ double t178767 = ({ double t178766 = ({ Value t178765 = get(K_80245, NM(656), SITE(118808)); (num(t178765) - num(get(get(K_80245, NM(112), SITE(118809)), NM(8), SITE(118810)))); }); (t178766 * num(add(z_80246, get(K_80245, NM(313), SITE(118811))))); }); (t178767 / num(get(K_80245, NM(201), SITE(118812)))); }) + 12.0) / 24.0)) * 24.0));
}
// standing 95264
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value K_80590 = c[0]; Value X_80591 = c[1]; Value z_80592 = c[2]; Value o_80593 = c[3]; 
return ({ const Value t179467[] = {K_80590, X_80591, z_80592, o_80593}; call(G.who_3168, undefined, t179467, uint32_t(4)); });
}
// mystery 95510
Value w13291(const Call& c) { Globals& G = *now_; (void)c;     Value K_80728 = c[0]; Value i_80729 = c[1]; Value T5_80730 = c[2]; 
const Value t179975 = K_80728; needObject(t179975); Value c2_80731 = get(t179975, NM(159), SITE(119524)); Value L3_80732 = get(t179975, NM(191), SITE(119525)); Value time_80733 = get(t179975, NM(153), SITE(119526)); Value box10_80734 = get(t179975, NM(112), SITE(119527)); Value m3_80735 = get(T5_80730, NM(264), SITE(119528)); Value X_80736 = get(T5_80730, NM(113), SITE(119529)); Value y_80737 = get(T5_80730, NM(8), SITE(119530)); double k_80738 = Jmod(num(get(i_80729, NM(136), SITE(119531))), 5.0); double W9_80739 = (130.0 * num(m3_80735)); double q2_80740 = (0.34 + (0.66 * num(get(L3_80732, NM(223), SITE(119532))))); Value col_80741 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_80738);
if ((less(X_80736, Value((num(get(box10_80734, NM(7), SITE(119533))) - (W9_80739 * 2.4))), 0) || less(X_80736, add(get(K_80728, NM(326), SITE(119534)), Value((W9_80739 * 2.4))), 1))) {
return undefined;
}
Value foot8_80743 = add(y_80737, Value((14.0 * num(m3_80735))));
if ((k_80738 == 0.0)) {
{
double a2_80748 = ((Jpow(Jmax(0.0, std::sin((num(time_80733) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t179976[] = {K_80728, X_80736, foot8_80743, Value((W9_80739 * 1.6)), col_80741, Value(((0.85 * q2_80740) * a2_80748))}; call(G.glow3_2493, undefined, t179976, uint32_t(6)); });
(void)({ const Value t179977[] = {K_80728, X_80736, foot8_80743, Value((W9_80739 * 0.6)), G.WHITE21_3102, Value(((0.5 * q2_80740) * a2_80748))}; call(G.glow3_2493, undefined, t179977, uint32_t(6)); });
}
} else {
if ((k_80738 == 1.0)) {
{
double a2_80749 = f13292(5.0, 34.0, 46.0, time_80733, i_80729);
(void)({ const Value t179978[] = {K_80728, X_80736, foot8_80743, Value((W9_80739 * 1.4)), col_80741, Value((0.5 * q2_80740))}; call(G.glow3_2493, undefined, t179978, uint32_t(6)); });
Value g_80750 = ({ const Value t179979 = c2_80731; ({ const Value t179980[] = {Value(0.0), foot8_80743, Value(0.0), get(box10_80734, NM(8), SITE(119535))}; invoke(t179979, NM(294), SITE(119536), t179980, uint32_t(4)); }); });
(void)({ const Value t179981 = g_80750; ({ const Value t179982[] = {Value(0.0), ({ const Value t179983 = K_80728; ({ const Value t179984[] = {col_80741, Value(((0.5 * a2_80749) * q2_80740))}; invoke(t179983, NM(262), SITE(119537), t179984, uint32_t(2)); }); })}; invoke(t179981, NM(45), SITE(119538), t179982, uint32_t(2)); }); });
(void)({ const Value t179985 = g_80750; ({ const Value t179986[] = {Value(1.0), ({ const Value t179987 = K_80728; ({ const Value t179988[] = {col_80741, Value(0.0)}; invoke(t179987, NM(262), SITE(119539), t179988, uint32_t(2)); }); })}; invoke(t179985, NM(45), SITE(119540), t179986, uint32_t(2)); }); });
(void)({ const Value t179989 = g_80750; set(c2_80731, NM(27), t179989, SITE(119541)); t179989; });
(void)({ const Value t179990 = c2_80731; invoke(t179990, NM(179), SITE(119542), nullptr, uint32_t(0)); });
(void)({ const Value t179991 = c2_80731; ({ const Value t179992[] = {Value((num(X_80736) - (5.0 * num(m3_80735)))), foot8_80743}; invoke(t179991, NM(186), SITE(119543), t179992, uint32_t(2)); }); });
(void)({ const Value t179993 = c2_80731; ({ const Value t179994[] = {add(X_80736, Value((5.0 * num(m3_80735)))), foot8_80743}; invoke(t179993, NM(185), SITE(119544), t179994, uint32_t(2)); }); });
(void)({ const Value t179995 = c2_80731; ({ const Value t179996[] = {add(X_80736, Value((12.0 * num(m3_80735)))), get(box10_80734, NM(8), SITE(119545))}; invoke(t179995, NM(185), SITE(119546), t179996, uint32_t(2)); }); });
(void)({ const Value t179997 = c2_80731; ({ const Value t179998[] = {Value((num(X_80736) - (12.0 * num(m3_80735)))), get(box10_80734, NM(8), SITE(119547))}; invoke(t179997, NM(185), SITE(119548), t179998, uint32_t(2)); }); });
(void)({ const Value t179999 = c2_80731; invoke(t179999, NM(181), SITE(119549), nullptr, uint32_t(0)); });
}
} else {
if ((k_80738 == 2.0)) {
{
(void)({ const Value t180000[] = {K_80728, X_80736, foot8_80743, Value((W9_80739 * 1.7)), col_80741, Value((0.7 * q2_80740))}; call(G.glow3_2493, undefined, t180000, uint32_t(6)); });
(void)({ const Value t180003 = ({ const Value t180001 = K_80728; ({ const Value t180002[] = {G.BLACK18_3103, Value(0.8)}; invoke(t180001, NM(262), SITE(119550), t180002, uint32_t(2)); }); }); set(c2_80731, NM(27), t180003, SITE(119551)); t180003; });
{ double e_80751 = 0.0;
for (; (e_80751 < 3.0); (e_80751 = (e_80751 + 1.0))) {
{
double u_80752 = ((Jmod(({ double t180005 = (num(time_80733) * 0.012); (t180005 + (e_80751 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_80753 = add(X_80736, Value(((u_80752 * W9_80739) * 1.1))); double h4_80754 = ((30.0 + (16.0 * e_80751)) * num(m3_80735)); Value a2_80755 = ({ const Value t180006[] = {Value((1.0 - std::fabs(u_80752))), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t180006, uint32_t(3)); });
(void)({ const double t180007 = (num(a2_80755) * 0.85); set(c2_80731, NM(30), Value(t180007), SITE(119552)); t180007; });
(void)({ const Value t180008 = c2_80731; invoke(t180008, NM(179), SITE(119553), nullptr, uint32_t(0)); });
(void)({ const Value t180009 = c2_80731; ({ const Value t180010[] = {Value((num(x_80753) - (7.0 * num(m3_80735)))), foot8_80743}; invoke(t180009, NM(186), SITE(119554), t180010, uint32_t(2)); }); });
(void)({ const Value t180011 = c2_80731; ({ const Value t180012[] = {Value((num(x_80753) - (6.0 * num(m3_80735)))), Value((num(foot8_80743) - (h4_80754 * 0.8))), Value((num(x_80753) - (1.6 * num(m3_80735)))), Value((num(foot8_80743) - h4_80754))}; invoke(t180011, NM(242), SITE(119555), t180012, uint32_t(4)); }); });
(void)({ const Value t180013 = c2_80731; ({ const Value t180014[] = {x_80753, Value((num(foot8_80743) - (h4_80754 * 1.12))), add(x_80753, Value((1.6 * num(m3_80735)))), Value((num(foot8_80743) - h4_80754))}; invoke(t180013, NM(242), SITE(119556), t180014, uint32_t(4)); }); });
(void)({ const Value t180015 = c2_80731; ({ const Value t180016[] = {add(x_80753, Value((6.0 * num(m3_80735)))), Value((num(foot8_80743) - (h4_80754 * 0.8))), add(x_80753, Value((7.0 * num(m3_80735)))), foot8_80743}; invoke(t180015, NM(242), SITE(119557), t180016, uint32_t(4)); }); });
(void)({ const Value t180017 = c2_80731; invoke(t180017, NM(181), SITE(119558), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t180018 = 1.0; set(c2_80731, NM(30), Value(t180018), SITE(119559)); t180018; });
}
} else {
if ((k_80738 == 3.0)) {
{
{ double e_80756 = 0.0;
for (; (e_80756 < 5.0); (e_80756 = (e_80756 + 1.0))) {
{
double u_80757 = Jmod(std::floor((num(time_80733) * 0.9)), 8.0); double on13_80758 = (({ Value t180020 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_80757); equal(t180020, Value(e_80756)); }) ? 1.0 : 0.16); Value x_80759 = add(X_80736, Value((((e_80756 - 2.0) * 22.0) * num(m3_80735))));
(void)({ const Value t180021[] = {K_80728, x_80759, foot8_80743, Value((W9_80739 * 0.5)), ({ Value t180022 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t180022, e_80756); }), Value(((0.85 * on13_80758) * q2_80740))}; call(G.glow3_2493, undefined, t180021, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t180023[] = {K_80728, X_80736, foot8_80743, Value(W9_80739), col_80741, Value((0.45 * q2_80740))}; call(G.glow3_2493, undefined, t180023, uint32_t(6)); });
Value d_80760 = ({ const Value t180024 = L3_80732; ({ const Value t180025[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t180024, NM(296), SITE(119560), t180025, uint32_t(1)); }); });
{ double e_80761 = 0.0;
for (; (e_80761 < 46.0); (e_80761 = (e_80761 + 1.0))) {
{
const Value t180028 = listOf(({ double t180027 = e_80761; f62(time_80733, Value(0.035), Value(t180027), get(i_80729, NM(136), SITE(119561))); })); Value u_80762 = element(t180028, 0.0); Value r_80763 = element(t180028, 1.0); double a2_80764 = ({ double t180031 = ({ Value t180030 = ({ const Value t180029[] = {Value(1.0)}; call(r_80763, undefined, t180029, uint32_t(1)); }); (num(t180030) * G.TAU50_3101); }); (t180031 + (num(time_80733) * 0.16)); }); double R4_80765 = (({ double t180033 = (6.0 + (8.0 * num(({ const Value t180032[] = {Value(2.0)}; call(r_80763, undefined, t180032, uint32_t(1)); })))); (t180033 + (46.0 * num(u_80762))); }) * num(m3_80735));
(void)({ const Value t180038 = ({ const Value t180034 = K_80728; ({ const Value t180035[] = {({ const Value t180036 = K_80728; ({ const Value t180037[] = {d_80760, col_80741, Value(0.3)}; invoke(t180036, NM(263), SITE(119562), t180037, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_80762)))))}; invoke(t180034, NM(262), SITE(119563), t180035, uint32_t(2)); }); }); set(c2_80731, NM(27), t180038, SITE(119564)); t180038; });
(void)({ const Value t180039 = c2_80731; ({ const Value t180040[] = {add(X_80736, Value((std::cos(a2_80764) * R4_80765))), Value(((num(foot8_80743) - ((150.0 * num(m3_80735)) * num(u_80762))) + ((std::sin(a2_80764) * R4_80765) * 0.2))), Value(1.6), Value(1.6)}; invoke(t180039, NM(46), SITE(119565), t180040, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// picnic 95602
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value K_80784 = c[0]; Value q2_80785 = c[1]; Value T5_80786 = c[2]; 
Value P15_80787 = ({ const Value t180110[] = {K_80784, T5_80786}; call(G.small8_3159, undefined, t180110, uint32_t(2)); }); Value f3_80788 = get(T5_80786, NM(181), SITE(119625));
(void)({ const Value t180111 = P15_80787; ({ const Value t180112[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t180113[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_80788, undefined, t180113, uint32_t(1)); })}; invoke(t180111, NM(274), SITE(119626), t180112, uint32_t(2)); }); });
(void)({ const Value t180114 = P15_80787; ({ const Value t180115[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t180116[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_80788, undefined, t180116, uint32_t(1)); })}; invoke(t180114, NM(112), SITE(119627), t180115, uint32_t(5)); }); });
for (Walk t180117(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t180117.next();) { const Value t180118 = listOf(t180117.now()); Value x_80789 = element(t180118, 0.0); Value b_80790 = element(t180118, 1.0);
{
(void)({ const Value t180119 = P15_80787; ({ const Value t180120[] = {listed({listed({listed({Value((num(x_80789) - 0.4)), Value(0.0)}), listed({add(x_80789, Value(0.3)), Value(0.5)})}), listed({listed({add(x_80789, Value(0.4)), Value(0.0)}), listed({Value((num(x_80789) - 0.3)), Value(0.5)}), listed({Value((num(x_80789) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_80789) - 0.3)), Value(0.5)}), listed({add(x_80789, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t180119, NM(275), SITE(119628), t180120, uint32_t(3)); }); });
(void)({ const Value t180121[] = {K_80784, add(get(q2_80785, NM(78), SITE(119629)), x_80789), Value((num(get(q2_80785, NM(138), SITE(119630))) - 0.1)), made(SHAPE(1938), {Value(1.0), TX(969), Value(0.0), element(G.HUE2_3167, b_80790)})}; call(G.who_3168, undefined, t180121, uint32_t(4)); });
}
}
return undefined;
}
// icecart 95616
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value K_80793 = c[0]; Value q2_80794 = c[1]; Value T5_80795 = c[2]; 
double u_80796 = (std::sin(num(({ double t180123 = (num(get(K_80793, NM(153), SITE(119633))) * 0.08); add(Value(t180123), get(q2_80794, NM(140), SITE(119634))); }))) * 9.0); double d_80797 = ((std::cos(num(({ double t180124 = (num(get(K_80793, NM(153), SITE(119635))) * 0.08); add(Value(t180124), get(q2_80794, NM(140), SITE(119636))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_80798 = ({ const Value t180125 = K_80793; ({ const Value t180126[] = {add(get(q2_80794, NM(78), SITE(119637)), Value(u_80796)), get(q2_80794, NM(138), SITE(119638))}; invoke(t180125, NM(322), SITE(119639), t180126, uint32_t(2)); }); }); Value P15_80799 = ({ const Value t180127[] = {K_80793, x_80798, add(({ const Value t180128 = K_80793; ({ const Value t180129[] = {({ const Value t180130 = get(K_80793, NM(79), SITE(119640)); ({ const Value t180131[] = {add(get(q2_80794, NM(78), SITE(119641)), Value(u_80796)), get(q2_80794, NM(138), SITE(119642))}; invoke(t180130, NM(54), SITE(119643), t180131, uint32_t(2)); }); }), get(q2_80794, NM(138), SITE(119644))}; invoke(t180128, NM(323), SITE(119645), t180129, uint32_t(2)); }); }), Value(1.0)), get(T5_80795, NM(264), SITE(119646)), get(T5_80795, NM(268), SITE(119647)), Value(d_80797)}; call(G.pen5_2492, undefined, t180127, uint32_t(6)); }); Value f3_80800 = get(T5_80795, NM(181), SITE(119648));
(void)({ const double t180132 = 0.9; set(get(K_80793, NM(159), SITE(119649)), NM(182), Value(t180132), SITE(119650)); t180132; });
(void)({ const Value t180133 = T5_80795; ({ const Value t180134[] = {x_80798, ({ const Value t180135 = P15_80799; ({ const Value t180136[] = {Value(0.0)}; invoke(t180135, NM(270), SITE(119651), t180136, uint32_t(1)); }); }), Value(2.6)}; invoke(t180133, NM(340), SITE(119652), t180134, uint32_t(3)); }); });
(void)({ const Value t180137 = P15_80799; ({ const Value t180138[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t180139[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_80800, undefined, t180139, uint32_t(1)); })}; invoke(t180137, NM(112), SITE(119653), t180138, uint32_t(5)); }); });
{ double e_80801 = 0.0;
for (; (e_80801 < 3.0); (e_80801 = (e_80801 + 1.0))) {
(void)({ const Value t180141 = P15_80799; ({ const Value t180142[] = {Value(((-2.9) + (e_80801 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t180143[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_80800, undefined, t180143, uint32_t(1)); })}; invoke(t180141, NM(112), SITE(119654), t180142, uint32_t(5)); }); });
} }
(void)({ const Value t180144 = P15_80799; ({ const Value t180145[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t180146[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_80800, undefined, t180146, uint32_t(1)); })}; invoke(t180144, NM(112), SITE(119655), t180145, uint32_t(5)); }); });
(void)({ const Value t180147 = P15_80799; ({ const Value t180148[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t180147, NM(275), SITE(119656), t180148, uint32_t(3)); }); });
for (Walk t180149(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t180149.next();) { Value X_80802 = t180149.now();
(void)({ const Value t180150 = P15_80799; ({ const Value t180151[] = {X_80802, Value(0.36), Value(0.36), ({ const Value t180152[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_80800, undefined, t180152, uint32_t(1)); }), Value(true)}; invoke(t180150, NM(261), SITE(119657), t180151, uint32_t(5)); }); });
}
return undefined;
}
// function 96200
Value w13338(const Call& c) { (void)c;   const Value s2_81035 = c.fn->held_()[0];  Value h4_81039 = c[0]; 
return Value((({ double t180877 = (num(s2_81035) - 170.0); less(Value(t180877), get(h4_81039, NM(125), SITE(120031)), 1); }) && ({ Value t180878 = add(s2_81035, Value(170.0)); less(t180878, get(h4_81039, NM(126), SITE(120032)), 0); })));
}
// veil2 96419
Value w13351(const Call& c) { (void)c;     Value K_81075 = c[0]; 
(void)f3364(K_81075);
(void)f3440(K_81075);
return undefined;
}
// r 96603
Value w13360(const Call& c) { (void)c;   const Value r_81106 = c.fn->held_()[0];  Value n3_81108 = c[0]; 
return ({ const Value t181000[] = {add(n3_81108, Value(9.0))}; call(r_81106, undefined, t181000, uint32_t(1)); });
}
// L_ 96803
Value f13378(Value u_81249, Value A3_81244, Value B13_81245) { Globals& G = *now_; 
return listed({({ const Value t181436[] = {element(A3_81244, 0.0), element(B13_81245, 0.0), u_81249}; call(G.mix3_256, undefined, t181436, uint32_t(3)); }), Value(({ Value t181439 = add(({ const Value t181437[] = {element(A3_81244, 1.0), element(B13_81245, 1.0), u_81249}; call(G.mix3_256, undefined, t181437, uint32_t(3)); }), Value(1.0)); (num(t181439) - ({ double t181438 = (20.0 * num(u_81249)); (t181438 * (1.0 - num(u_81249))); })); }))});
}
// susuki 97499
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value d_81554 = c[0]; 
return ({ const Value t182075[] = {d_81554, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3216, undefined, t182075, uint32_t(5)); });
}
// sw 97709
double f13480(double i_81773, Value K_81762, Value a2_81764) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_81762, NM(153), SITE(120969))) * 1.3) + (i_81773 * 0.8))), a2_81764))));
}
// sasa 97816
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81866 = c[0]; 
Value m3_81867 = Value(array());
{ double i_81868 = 0.0;
for (; (i_81868 < 11.0); (i_81868 = (i_81868 + 1.0))) {
{
double u_81869 = (((i_81868 / 10.0) * 2.0) - 1.0); Value H6_81870 = ({ Value t182620 = ({ Value t182618 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t182618, Jmod(i_81868, 3.0)); }); add(t182620, Value((0.18 * num(({ const Value t182619[] = {s2_81866, Value(i_81868)}; call(G.hash_259, undefined, t182619, uint32_t(2)); }))))); }); double x_81871 = ((u_81869 * 0.62) + (0.05 * (num(({ const Value t182621[] = {s2_81866, Value(i_81868), Value(1.0)}; call(G.hash_259, undefined, t182621, uint32_t(3)); })) - 0.5)));
(void)({ const Value t182622 = m3_81867; ({ const Value t182623[] = {({ const Value t182624[] = {Value((u_81869 * 0.5)), Value(0.0), Value(x_81871), H6_81870, Value(0.009), Value(0.007)}; call(G.stick3_2503, undefined, t182624, uint32_t(6)); })}; invoke(t182622, NM(2), SITE(121004), t182623, uint32_t(1)); }); });
{ double e_81872 = 0.0;
for (; (e_81872 < 4.0); (e_81872 = (e_81872 + 1.0))) {
{
double a2_81873 = ((-0.5) + (((M_PI + 1.0) * ({ double t182627 = e_81872; (t182627 + (0.7 * (num(({ const Value t182626[] = {s2_81866, Value(i_81868), Value((5.0 + e_81872))}; call(G.hash_259, undefined, t182626, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L3_81874 = (0.24 + (0.16 * num(({ const Value t182628[] = {s2_81866, Value(i_81868), Value((12.0 + e_81872))}; call(G.hash_259, undefined, t182628, uint32_t(3)); })))); double C6_81875 = std::cos(a2_81873); double S37_81876 = (std::sin(a2_81873) * 0.8); double w_81877 = 0.052; double X_81878 = (x_81871 + (C6_81875 * L3_81874)); double Y_81879 = (num(add(H6_81870, Value((S37_81876 * L3_81874)))) - (0.05 * std::fabs(C6_81875)));
(void)({ const Value t182629 = m3_81867; ({ const Value t182630[] = {listed({listed({Value(x_81871), H6_81870}), listed({Value(((x_81871 + ((C6_81875 * L3_81874) * 0.45)) - (S37_81876 * w_81877))), add(add(H6_81870, Value(((S37_81876 * L3_81874) * 0.5))), Value((C6_81875 * w_81877)))}), listed({Value(X_81878), Value(Jmax(0.01, Y_81879))}), listed({Value(((x_81871 + ((C6_81875 * L3_81874) * 0.45)) + (S37_81876 * w_81877))), Value((num(add(H6_81870, Value(((S37_81876 * L3_81874) * 0.5)))) - (C6_81875 * w_81877)))})})}; invoke(t182629, NM(2), SITE(121005), t182630, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t182631[] = {m3_81867}; call(G.many3_2502, undefined, t182631, uint32_t(1)); });
}
// bath2 100230
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value K_82407 = c[0]; Value i_82408 = c[1]; Value T5_82409 = c[2]; 
return ({ Value t183509 = ({ const Value t183508[] = {K_82407, T5_82409}; call(G.at7_3331, undefined, t183508, uint32_t(2)); }); f3711(K_82407, t183509, 0.0, 12.0, get(i_82408, NM(136), SITE(121413))); });
}
// function 100814
Value w13620(const Call& c) { (void)c;     Value __82587 = c[0]; Value e_82588 = c[1]; 
return listed({Value(((-46.0) + (num(e_82588) * 11.4))), Value(5.0), TX(2344)});
}
// swanboats 101003
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value K_82730 = c[0]; Value i_82731 = c[1]; Value T5_82732 = c[2]; 
{ double e_82733 = 0.0;
for (; (e_82733 < 5.0); (e_82733 = (e_82733 + 1.0))) {
{
const Value t184441 = listOf(({ const Value t184439[] = {({ Value t184440 = get(K_82730, NM(153), SITE(121896)); add(t184440, Value((40.0 * e_82733))); }), Value((0.5 + (0.12 * e_82733))), Value(11.0), Value(2.0)}; call(G.lap_2290, undefined, t184439, uint32_t(4)); })); Value u_82734 = element(t184441, 0.0); Value off3_82735 = element(t184441, 1.0); Value h4_82736 = element(t184441, 2.0); Value z_82737 = add(({ Value t184442 = get(i_82731, NM(138), SITE(121897)); add(t184442, Value((3.0 * e_82733))); }), off3_82735); Value P15_82738 = ({ const Value t184443[] = {K_82730, ({ const Value t184444 = K_82730; ({ const Value t184445[] = {add(({ Value t184446 = get(i_82731, NM(78), SITE(121898)); add(t184446, Value(((e_82733 - 2.0) * 13.0))); }), u_82734), z_82737}; invoke(t184444, NM(322), SITE(121899), t184445, uint32_t(2)); }); }), ({ const Value t184447 = K_82730; ({ const Value t184448[] = {Value(0.0), z_82737}; invoke(t184447, NM(323), SITE(121900), t184448, uint32_t(2)); }); }), Value(({ Value t184449 = get(K_82730, NM(201), SITE(121901)); (num(t184449) / num(add(z_82737, get(K_82730, NM(313), SITE(121902))))); })), get(T5_82732, NM(49), SITE(121903)), ({ const Value t184450[] = {h4_82736, Value(0.5)}; call(G.broad_2292, undefined, t184450, uint32_t(2)); })}; call(G.pen6_3215, undefined, t184443, uint32_t(6)); });
Value q2_82739 = ({ const Value t184451 = T5_82732; ({ const Value t184452[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t184451, NM(269), SITE(121904), t184452, uint32_t(1)); }); });
(void)({ const Value t184453 = P15_82738; ({ const Value t184454[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_82739}; invoke(t184453, NM(512), SITE(121905), t184454, uint32_t(2)); }); });
(void)({ const Value t184455 = P15_82738; ({ const Value t184456[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t184457 = T5_82732; ({ const Value t184458[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t184457, NM(269), SITE(121906), t184458, uint32_t(1)); }); }), Value(false)}; invoke(t184455, NM(274), SITE(121907), t184456, uint32_t(3)); }); });
(void)({ const Value t184459 = P15_82738; ({ const Value t184460[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t184461 = T5_82732; ({ const Value t184462[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t184461, NM(269), SITE(121908), t184462, uint32_t(1)); }); })}; invoke(t184459, NM(112), SITE(121909), t184460, uint32_t(5)); }); });
}
} }
return undefined;
}
// P28 101663
Value w13689(const Call& c) { (void)c;     Value o_83138 = c[0]; 
for (Keys t185643(o_83138); t185643.next();) { Value k_83139 = t185643.now();
if ((((((((equal(k_83139, TX(246)) || equal(k_83139, TX(617))) || equal(k_83139, TX(1494))) || equal(k_83139, TX(412))) || equal(k_83139, TX(6841))) || equal(k_83139, TX(589))) && equal(Value(kindOf(element(o_83138, k_83139))), TX(112))) && !equal(Value(kindOf(globalOr(NM(396)))), TX(0)))) {
{
(void)({ const Value t185645 = o_83138; Value t185644 = get(t185645, NM(885), SITE(122531)); if (!truthy(t185644)) { t185644 = get(o_83138, NM(202), SITE(122533)); set(t185645, NM(885), t185644, SITE(122532)); } t185644; });
(void)({ const Value t185647 = ({ const Value t185646[] = {element(o_83138, k_83139)}; construct(global(NM(396), SITE(122534)), t185646, uint32_t(1)); }); put(o_83138, k_83139, t185647); t185647; });
}
}
}
return o_83138;
}
// busstop 101847
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value K_83259 = c[0]; Value q2_83260 = c[1]; Value T5_83261 = c[2]; 
Value P15_83262 = ({ const Value t185940[] = {K_83259, T5_83261}; call(G.at8_3370, undefined, t185940, uint32_t(2)); }); Value f3_83263 = ({ const Value t185941[] = {K_83259}; call(G.near6_2489, undefined, t185941, uint32_t(1)); }); bool hut8_83264 = (less(({ const Value t185942 = T5_83261; ({ const Value t185943[] = {Value(1.0)}; invoke(t185942, NM(157), SITE(122684), t185943, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_83260, NM(138), SITE(122685)), Value(52.0), 0));
(void)({ const Value t185944 = P15_83262; ({ const Value t185945[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t185946[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_83263, undefined, t185946, uint32_t(1)); })}; invoke(t185944, NM(274), SITE(122686), t185945, uint32_t(2)); }); });
(void)({ const Value t185947 = P15_83262; ({ const Value t185948[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t185949[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_83263, undefined, t185949, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_83262, NM(264), SITE(122687))))))}; invoke(t185947, NM(275), SITE(122688), t185948, uint32_t(3)); }); });
(void)({ const Value t185950 = P15_83262; ({ const Value t185951[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t185952[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_83263, undefined, t185952, uint32_t(1)); })}; invoke(t185950, NM(261), SITE(122689), t185951, uint32_t(4)); }); });
(void)({ const Value t185953 = P15_83262; ({ const Value t185954[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t185955[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_83263, undefined, t185955, uint32_t(1)); }), Value(false)}; invoke(t185953, NM(261), SITE(122690), t185954, uint32_t(5)); }); });
(void)({ const Value t185956 = P15_83262; ({ const Value t185957[] = {TX(8806), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t185958[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_83263, undefined, t185958, uint32_t(1)); })}; invoke(t185956, NM(39), SITE(122691), t185957, uint32_t(5)); }); });
(void)({ const Value t185959 = P15_83262; ({ const Value t185960[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t185961[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_83263, undefined, t185961, uint32_t(1)); })}; invoke(t185959, NM(112), SITE(122692), t185960, uint32_t(5)); }); });
if (hut8_83264) {
{
(void)({ const Value t185962 = P15_83262; ({ const Value t185963[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t185964[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_83263, undefined, t185964, uint32_t(1)); })}; invoke(t185962, NM(112), SITE(122693), t185963, uint32_t(5)); }); });
(void)({ const Value t185965 = P15_83262; ({ const Value t185966[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t185967[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_83263, undefined, t185967, uint32_t(1)); }), Value(false)}; invoke(t185965, NM(112), SITE(122694), t185966, uint32_t(6)); }); });
(void)({ const Value t185968 = P15_83262; ({ const Value t185969[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t185970[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_83263, undefined, t185970, uint32_t(1)); })}; invoke(t185968, NM(112), SITE(122695), t185969, uint32_t(5)); }); });
(void)({ const Value t185971 = P15_83262; ({ const Value t185972[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t185973[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_83263, undefined, t185973, uint32_t(1)); })}; invoke(t185971, NM(274), SITE(122696), t185972, uint32_t(2)); }); });
}
} else {
(void)({ const Value t185974 = P15_83262; ({ const Value t185975[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t185976[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_83263, undefined, t185976, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_83262, NM(264), SITE(122697))))))}; invoke(t185974, NM(275), SITE(122698), t185975, uint32_t(3)); }); });
}
Value t_83265 = ({ const Value t185977[] = {K_83259}; call(G.hourOf_3213, undefined, t185977, uint32_t(1)); });
if (((less(t_83265, Value(5.5), 1) && less(t_83265, Value(22.0), 0)) && less(({ const Value t185978 = T5_83261; ({ const Value t185979[] = {Value(2.0)}; invoke(t185978, NM(157), SITE(122699), t185979, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t185980 = K_83259; ({ const Value t185981[] = {add(get(q2_83260, NM(78), SITE(122700)), Value(0.4)), Value((num(get(q2_83260, NM(138), SITE(122701))) - 0.1)), ({ Obj* t185982 = object(3); copyInto(t185982, ({ const Value t185983 = K_83259; ({ const Value t185984[] = {get(q2_83260, NM(140), SITE(122702))}; invoke(t185983, NM(378), SITE(122703), t185984, uint32_t(1)); }); })); t185982->put(NM(143), TX(969)); t185982->put(NM(144), Value((-1.0))); Value{t185982}; })}; invoke(t185980, NM(156), SITE(122704), t185981, uint32_t(3)); }); });
}
return undefined;
}
// fireworks 102436
Value w13781(const Call& c) { Globals& G = *now_; (void)c;     Value K_83695 = c[0]; Value q2_83696 = c[1]; Value T5_83697 = c[2]; 
const Value t187333 = K_83695; needObject(t187333); Value c2_83698 = get(t187333, NM(159), SITE(123526)); Value L3_83699 = get(t187333, NM(191), SITE(123527)); Value C6_83700 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t187334[] = {K_83695}; call(G.eve3_3224, undefined, t187334, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t187335 = c2_83698; invoke(t187335, NM(35), SITE(123528), nullptr, uint32_t(0)); });
(void)({ const Value t187336 = TX(386); set(c2_83698, NM(237), t187336, SITE(123529)); t187336; });
{ Box* j_83701 = box(Value(0.0));
for (bool t187337 = false;; t187337 = true) { if (t187337) { j_83701 = box(j_83701->v); (j_83701->v = Value((num(j_83701->v) + 1.0)));
 } if (!less(j_83701->v, Value(4.0), 0)) break;
{
Value p_83702 = ({ double t187341 = ({ Value t187339 = get(K_83695, NM(153), SITE(123530)); (num(t187339) / (3.4 + (0.7 * num(({ const Value t187338[] = {get(q2_83696, NM(140), SITE(123531)), j_83701->v}; call(G.hash_259, undefined, t187338, uint32_t(2)); }))))); }); add(Value(t187341), ({ const Value t187340[] = {get(q2_83696, NM(140), SITE(123532)), j_83701->v, Value(1.0)}; call(G.hash_259, undefined, t187340, uint32_t(3)); })); }); double k_83703 = std::floor(num(p_83702)); double u_83704 = (num(p_83702) - k_83703); Value X_83706 = ({ Value t187343 = get(T5_83697, NM(7), SITE(123533)); add(t187343, Value(({ double t187342 = ((num(f13782(1.0, q2_83696, j_83701, k_83703)) - 0.5) * 210.0); (t187342 * num(get(T5_83697, NM(264), SITE(123534)))); }))); }); double H6_83707 = ({ double t187344 = (90.0 + (130.0 * num(f13782(2.0, q2_83696, j_83701, k_83703)))); (t187344 * num(get(T5_83697, NM(264), SITE(123535)))); });
if (less(f13782(9.0, q2_83696, j_83701, k_83703), Value(0.2), 0)) {
continue;
}
if ((u_83704 < 0.25)) {
{
double e2_83717 = (u_83704 / 0.25);
(void)({ const Value t187348 = ({ const Value t187345 = K_83695; ({ const Value t187346[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t187347[] = {K_83695}; call(G.eve3_3224, undefined, t187347, uint32_t(1)); }))))}; invoke(t187345, NM(262), SITE(123536), t187346, uint32_t(2)); }); }); set(c2_83698, NM(27), t187348, SITE(123537)); t187348; });
(void)({ const Value t187349 = c2_83698; ({ const Value t187350[] = {Value((num(X_83706) - 0.7)), Value((num(get(T5_83697, NM(8), SITE(123538))) - (H6_83707 * (1.0 - Jpow((1.0 - e2_83717), 2.0))))), Value(1.4), Value(5.0)}; invoke(t187349, NM(46), SITE(123539), t187350, uint32_t(4)); }); });
continue;
}
}
double e_83708 = ((u_83704 - 0.25) / 0.75); double R4_83709 = (({ double t187351 = (34.0 + (40.0 * num(f13782(3.0, q2_83696, j_83701, k_83703)))); (t187351 * num(get(T5_83697, NM(264), SITE(123540)))); }) * (1.0 - Jpow((1.0 - e_83708), 3.0))); double a2_83710 = (Jpow((1.0 - e_83708), 1.2) * num(({ const Value t187352[] = {K_83695}; call(G.eve3_3224, undefined, t187352, uint32_t(1)); }))); Value col_83711 = element(C6_83700, double(i32((num(f13782(4.0, q2_83696, j_83701, k_83703)) * 6.0)) | i32(0.0))); Value col2_83712 = element(C6_83700, double(i32((num(f13782(5.0, q2_83696, j_83701, k_83703)) * 6.0)) | i32(0.0))); double n3_83713 = 26.0; bool will_83714 = less(f13782(6.0, q2_83696, j_83701, k_83703), Value(0.3), 0); double fall3_83715 = (((e_83708 * e_83708) * (will_83714 ? 40.0 : 16.0)) * num(get(T5_83697, NM(264), SITE(123541))));
if ((e_83708 < 0.3)) {
(void)({ const Value t187353[] = {K_83695, X_83706, Value((num(get(T5_83697, NM(8), SITE(123542))) - H6_83707)), Value(((R4_83709 * 1.6) + 8.0)), col_83711, Value(((0.5 * (1.0 - (e_83708 / 0.3))) * num(({ const Value t187354[] = {K_83695}; call(G.eve3_3224, undefined, t187354, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t187353, uint32_t(6)); });
}
for (Walk t187355(listed({listed({Value(1.0), col_83711}), listed({Value(0.62), col2_83712})})); t187355.next();) { const Value t187356 = listOf(t187355.now()); Value rr2_83718 = element(t187356, 0.0); Value qq_83719 = element(t187356, 1.0);
{
(void)({ const Value t187357 = c2_83698; invoke(t187357, NM(179), SITE(123543), nullptr, uint32_t(0)); });
{ double s2_83720 = 0.0;
for (; (s2_83720 < n3_83713); (s2_83720 = (s2_83720 + 1.0))) {
{
Value A3_83721 = ({ double t187360 = ({ double t187359 = (s2_83720 / n3_83713); (t187359 * G.TAU54_3203); }); add(Value(t187360), f13782(7.0, q2_83696, j_83701, k_83703)); }); Value x_83722 = add(X_83706, Value(((std::cos(num(A3_83721)) * R4_83709) * num(rr2_83718)))); double y_83723 = (({ double t187361 = (num(get(T5_83697, NM(8), SITE(123544))) - H6_83707); (t187361 - ((std::sin(num(A3_83721)) * R4_83709) * num(rr2_83718))); }) + fall3_83715);
(void)({ const Value t187362 = c2_83698; ({ const Value t187363[] = {add(X_83706, Value((((std::cos(num(A3_83721)) * R4_83709) * num(rr2_83718)) * (will_83714 ? 0.5 : 0.8)))), Value((({ double t187364 = (num(get(T5_83697, NM(8), SITE(123545))) - H6_83707); (t187364 - (((std::sin(num(A3_83721)) * R4_83709) * num(rr2_83718)) * (will_83714 ? 0.5 : 0.8))); }) + (fall3_83715 * 0.8)))}; invoke(t187362, NM(186), SITE(123546), t187363, uint32_t(2)); }); });
(void)({ const Value t187365 = c2_83698; ({ const Value t187366[] = {x_83722, Value(y_83723)}; invoke(t187365, NM(185), SITE(123547), t187366, uint32_t(2)); }); });
}
} }
(void)({ const Value t187369 = ({ const Value t187367 = K_83695; ({ const Value t187368[] = {qq_83719, Value(a2_83710)}; invoke(t187367, NM(262), SITE(123548), t187368, uint32_t(2)); }); }); set(c2_83698, NM(178), t187369, SITE(123549)); t187369; });
(void)({ const double t187370 = 1.3; set(c2_83698, NM(182), Value(t187370), SITE(123550)); t187370; });
(void)({ const Value t187371 = c2_83698; invoke(t187371, NM(183), SITE(123551), nullptr, uint32_t(0)); });
}
}
if (({ Value t187372 = get(get(K_83695, NM(150), SITE(123552)), NM(403), SITE(123553)); !equal(t187372, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t187375 = ({ const Value t187373 = K_83695; ({ const Value t187374[] = {col_83711, Value((0.1 * a2_83710))}; invoke(t187373, NM(262), SITE(123554), t187374, uint32_t(2)); }); }); set(c2_83698, NM(27), t187375, SITE(123555)); t187375; });
(void)({ const Value t187376 = c2_83698; ({ const Value t187377[] = {Value((num(X_83706) - 12.0)), ({ const Value t187378 = K_83695; ({ const Value t187379[] = {Value(0.0), get(q2_83696, NM(138), SITE(123556))}; invoke(t187378, NM(323), SITE(123557), t187379, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t187376, NM(46), SITE(123558), t187377, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t187380 = c2_83698; invoke(t187380, NM(40), SITE(123559), nullptr, uint32_t(0)); });
return undefined;
}
// monkeys 102588
Value w13797(const Call& c) { (void)c;     Value K_83812 = c[0]; Value q2_83813 = c[1]; Value T5_83814 = c[2]; 
double n3_83815 = (3.0 + double(i32((num(({ const Value t187647 = T5_83814; ({ const Value t187648[] = {Value(1.0)}; invoke(t187647, NM(157), SITE(123682), t187648, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_83816 = 0.0;
for (; (j_83816 < n3_83815); (j_83816 = (j_83816 + 1.0))) {
{
bool go4_83817 = less(({ const Value t187650 = T5_83814; ({ const Value t187651[] = {Value((3.0 + j_83816))}; invoke(t187650, NM(157), SITE(123683), t187651, uint32_t(1)); }); }), Value(0.3), 0); double u_83818 = ({ double t187652 = (num(get(K_83812, NM(153), SITE(123684))) * 0.27); (t187652 + (j_83816 * 2.0)); });
(void)({ const Value t187653 = K_83812; ({ const Value t187654[] = {(go4_83817 ? TX(8880) : TX(674)), add(({ Value t187655 = get(q2_83813, NM(78), SITE(123685)); add(t187655, Value(((j_83816 - (n3_83815 / 2.0)) * 1.3))); }), Value((go4_83817 ? (std::sin(u_83818) * 2.4) : 0.0))), get(q2_83813, NM(138), SITE(123686)), made(SHAPE(1982), {Value((go4_83817 ? ((std::cos(u_83818) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t187656 = T5_83814; ({ const Value t187657[] = {Value((9.0 + j_83816))}; invoke(t187656, NM(157), SITE(123687), t187657, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_83817 ? Value(((((std::sin(u_83818) * 2.4) * ((std::cos(u_83818) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t187659 = (num(({ const Value t187658 = get(q2_83813, NM(140), SITE(123688)); truthy(t187658) ? t187658 : Value(1.0); })) * 7.0); (t187659 + j_83816); })), Value((go4_83817 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t187660 = (num(get(K_83812, NM(153), SITE(123689))) * 0.17); (t187660 + (j_83816 * 2.0)); })) * 5.0) - 2.0))))), TX(8797), TX(8798), Value(((j_83816 == 2.0) ? 0.6 : 1.0))})}; invoke(t187653, NM(986), SITE(123690), t187654, uint32_t(4)); }); });
}
} }
return undefined;
}
// cyclists 102652
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value K_83866 = c[0]; Value q2_83867 = c[1]; Value T5_83868 = c[2]; 
double n3_83869 = (2.0 + double(i32((num(({ const Value t187766 = T5_83868; ({ const Value t187767[] = {Value(1.0)}; invoke(t187766, NM(157), SITE(123734), t187767, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_83870 = (less(({ const Value t187768 = T5_83868; ({ const Value t187769[] = {Value(2.0)}; invoke(t187768, NM(157), SITE(123735), t187769, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t187773 = listOf(({ const Value t187770[] = {get(K_83866, NM(153), SITE(123736)), Value(6.4), Value(170.0), Value((num(({ const Value t187771 = T5_83868; ({ const Value t187772[] = {Value(3.0)}; invoke(t187771, NM(157), SITE(123737), t187772, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3275, undefined, t187770, uint32_t(5)); })); Value u_83871 = element(t187773, 0.0); Value a2_83872 = element(t187773, 1.0); Value g_83873 = get(get(K_83866, NM(159), SITE(123738)), NM(30), SITE(123739)); Value H6_83874 = get(get(K_83866, NM(149), SITE(123740)), NM(42), SITE(123741));
if (less(a2_83872, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t187775 = get(K_83866, NM(159), SITE(123742)); ({ const double t187774 = (num(g_83873) * num(a2_83872)); set(t187775, NM(30), Value(t187774), SITE(123743)); t187774; }); });
{ double j_83875 = 0.0;
for (; (j_83875 < n3_83869); (j_83875 = (j_83875 + 1.0))) {
(void)({ const Value t187777 = K_83866; ({ const Value t187778[] = {made(SHAPE(1983), {TX(2057), add(Value(700.0), ({ const Value t187779[] = {({ Value t187780 = get(q2_83867, NM(140), SITE(123744)); add(t187780, Value(j_83875)); }), Value(90.0)}; call(G.mod2_3278, undefined, t187779, uint32_t(2)); })), ({ Value t187781 = get(q2_83867, NM(78), SITE(123745)); add(t187781, Value((dir_83870 * (num(u_83871) - (j_83875 * 3.1))))); }), Value(dir_83870), Value((6.4 * dir_83870)), Value(1.8), ({ Value t187782 = listed({TX(647), TX(8884), TX(7545)}); element(t187782, Jmod(j_83875, 3.0)); }), Value(((num(u_83871) - (j_83875 * 3.1)) / 0.34))}), get(q2_83867, NM(138), SITE(123746)), H6_83874}; invoke(t187777, NM(1510), SITE(123747), t187778, uint32_t(3)); }); });
} }
(void)({ const Value t187783 = g_83873; set(get(K_83866, NM(159), SITE(123748)), NM(30), t187783, SITE(123749)); t187783; });
return undefined;
}
// draw 103159
Value w13843(const Call& c) { (void)c;     Value K_84060 = c[0]; 
(void)f3706(K_84060);
(void)f3676(K_84060, Value(true));
(void)f3682(K_84060);
return undefined;
}
// true 103944
Value w13897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84220 = c[0]; 
if (({ Value t188430 = get(get(self, NM(4), SITE(124069)), NM(463), SITE(124070)); !equal(t188430, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(124071)), NM(463), SITE(124072));
}
Value c2_84221 = ({ const Value t188431 = get(self, NM(4), SITE(124073)); ({ const Value t188432[] = {s2_84220}; invoke(t188431, NM(117), SITE(124074), t188432, uint32_t(1)); }); });
return element(({ const Value t188433 = c2_84221; ({ const Value t188434[] = {Value((num(s2_84220) - num(get(c2_84221, NM(128), SITE(124075)))))}; invoke(t188433, NM(464), SITE(124076), t188434, uint32_t(1)); }); }), 1.0);
}
// run_ 104182
Value w13928(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at15_84332 = c.fn->held_()[0]; Box* leaf4_84343 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_84342 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_84341 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw4_84333 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_84340 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_84394 = c[0]; Value W10_84395 = c[1]; Value H7_84396 = c[2]; Value m4_84397 = c[3]; Value ox2_84398 = c[4]; Value oy2_84399 = c[5]; Value k2_84400 = c[6]; Value t188760 = c[7]; if (t188760.undef()) t188760 = k2_84400; Value k22_84401 = t188760; Value see3_84402 = c[8]; 
double f3_84403 = (num(m4_84397) * num(get(at15_84332, NM(138), SITE(124318)))); double low9_84404 = 0.5;
(void)({ const Value t188761 = c3_84394; ({ const Value t188762[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t188761, NM(567), SITE(124319), t188762, uint32_t(6)); }); });
(void)({ const Value t188763 = c3_84394; ({ const Value t188764[] = {Value(0.0), Value(0.0), get(get(c3_84394, NM(1532), SITE(124320)), NM(29), SITE(124321)), get(get(c3_84394, NM(1532), SITE(124322)), NM(42), SITE(124323))}; invoke(t188763, NM(1835), SITE(124324), t188764, uint32_t(4)); }); });
(void)({ const Value t188765 = c3_84394; ({ const Value t188766[] = {k2_84400, Value(0.0), Value(0.0), k22_84401, Value(0.0), Value(0.0)}; invoke(t188765, NM(567), SITE(124325), t188766, uint32_t(6)); }); });
(void)({ const Value t188767 = self; ({ const Value t188768[] = {c3_84394, Value(4000.0), Value(3000.0), made(SHAPE(1989), {get(at15_84332, NM(78), SITE(124326)), Value((f3_84403 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13929, "", 1, {at15_84332, c3_84394, k2_84400, k22_84401, ox2_84398, oy2_84399, see3_84402, Value(reinterpret_cast<uint64_t>(leaf4_84343), 0), Value(reinterpret_cast<uint64_t>(hue3_84342), 0), Value(reinterpret_cast<uint64_t>(tone3_84341), 0), Value(reinterpret_cast<uint64_t>(draw4_84333), 0), m4_84397, Value(reinterpret_cast<uint64_t>(notes_84340), 0), self}, 2))}; invoke(t188767, NM(2086), SITE(124327), t188768, uint32_t(5)); }); });
return undefined;
}
// clear 106560
Value w14098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_85264 = c[0]; Value X_85265 = c[1]; Value z_85266 = c[2]; 
double k_85267 = 1.0;
for (Walk t190159(lines5_85264); t190159.next();) { Value l_85268 = t190159.now();
if (({ double t190160 = std::fabs((num(X_85265) - num(get(l_85268, NM(78), SITE(125199))))); (t190160 < (num(get(l_85268, NM(370), SITE(125200))) - 20.0)); })) {
(void)(k_85267 = ({ double t190162 = k_85267; Jmin(t190162, num(({ const Value t190161[] = {Value(std::fabs((num(z_85266) - num(get(l_85268, NM(138), SITE(125201)))))), add(get(l_85268, NM(325), SITE(125202)), Value(5.0)), add(get(l_85268, NM(325), SITE(125203)), Value(7.0))}; call(G.ease_258, undefined, t190161, uint32_t(3)); }))); }));
}
}
return Value(k_85267);
}
// metro 106617
Value w14106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85311 = c[0]; const Value t190222 = c[1]; needObject(t190222); Value h4_85312 = get(t190222, NM(202), SITE(125283)); Value o_85313 = get(t190222, NM(142), SITE(125284)); Value T5_85314 = c[2]; Value E2_85315 = c[3]; Value s2_85316 = c[4]; Value time_85317 = c[5]; 
for (Walk t190223(listed({Value(0.0), Value(1.0)})); t190223.next();) { Value k_85318 = t190223.now();
{
Value t_85319 = ({ Value t190224 = get(l_85311, NM(125), SITE(125285)); f68(t190224, get(l_85311, NM(126), SITE(125286)), k_85318, time_85317); });
if (!truthy(t_85319)) {
continue;
}

(void)({ const Value t190225 = get(t_85319, NM(193), SITE(125287)); set(self, NM(609), t190225, SITE(125288)); t190225; });
{ double j_85329 = 0.0;
for (; ({ double t190227 = j_85329; less(Value(t190227), get(G.METRO_402, NM(192), SITE(125289)), 0); }); (j_85329 = (j_85329 + 1.0))) {
{
Value X_85330 = ({ Value t190230 = get(t_85319, NM(7), SITE(125290)); add(t190230, Value(({ double t190229 = ((less(get(t_85319, NM(144), SITE(125292)), Value(0.0), 1) ? ({ double t190228 = (num(get(G.METRO_402, NM(192), SITE(125291))) - 1.0); (t190228 - j_85329); }) : j_85329) + 0.5); (t190229 * num(get(G.METRO_402, NM(191), SITE(125293)))); }))); });
if ((less(X_85330, Value((num(s2_85316) - 60.0)), 0) || less(X_85330, add(s2_85316, Value(1900.0)), 1))) {
continue;
}
Value f3_85331 = f14107(add(X_85330, Value((num(get(t_85319, NM(144), SITE(125294))) * 9.85))), h4_85312, o_85313, l_85311, T5_85314, k_85318, E2_85315); Value b_85332 = f14107(Value((num(X_85330) - (num(get(t_85319, NM(144), SITE(125295))) * 9.85))), h4_85312, o_85313, l_85311, T5_85314, k_85318, E2_85315);
if (truthy(({ const Value t190231 = f3_85331; !truthy(t190231) ? t190231 : b_85332; }))) {
(void)({ const Value t190232 = self; ({ const Value t190233[] = {TX(8899), Value(j_85329), get(G.METRO_402, NM(192), SITE(125296)), f3_85331, b_85332, Value(function(w14108, "", 0, {}, 2)), Value((num(X_85330) - num(s2_85316))), Value(0.0)}; invoke(t190232, NM(2742), SITE(125297), t190233, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// function 106638
Value w14111(const Call& c) { (void)c;   const Value f3_85336 = c.fn->held_()[0]; const Value b_85337 = c.fn->held_()[1];  Value i_85367 = c[0]; 
return Value((num(({ Value t190314 = element(f3_85336, i_85367); add(t190314, element(b_85337, i_85367)); })) / 2.0));
}
// at 107634
Value w14143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85504 = c[0]; Value d_85505 = c[1]; 
(void)({ const Value t190416 = listed({X_85504, d_85505}); set(self, NM(265), t190416, SITE(125391)); t190416; });
return self;
}
// function 109098
Value w14282(const Call& c) { (void)c;   const Value K_86420 = c.fn->held_()[0];  Value a2_86474 = c[0]; 
return ({ const Value t192810 = K_86420; ({ const Value t192811[] = {a2_86474, Value(5.4), Value(2.8), Value(3.0)}; invoke(t192810, NM(3190), SITE(126531), t192811, uint32_t(4)); }); });
}
// build 109343
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value K_86547 = c[0]; Value X_86548 = c[1]; Value near13_86549 = c[2]; Value s2_86550 = c[3]; 
Value n3_86551 = get(K_86547, NM(145), SITE(126681)); Value shell5_86552 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_86549, Value(0.3), 1)) {
{
(void)({ const Value t193055 = K_86547; ({ const Value t193056[] = {add(X_86548, Value(12.0)), Value(3.0)}; invoke(t193055, NM(54), SITE(126682), t193056, uint32_t(2)); }); });
(void)({ const Value t193057 = K_86547; ({ const Value t193058[] = {Value((num(X_86548) - 4.0)), add(X_86548, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_86552}; invoke(t193057, NM(112), SITE(126683), t193058, uint32_t(7)); }); });
(void)({ const Value t193059 = K_86547; ({ const Value t193060[] = {Value((num(X_86548) - 4.0)), add(X_86548, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t193059, NM(366), SITE(126684), t193060, uint32_t(6)); }); });
(void)({ const Value t193061 = K_86547; ({ const Value t193062[] = {Value((num(X_86548) - 4.0)), add(X_86548, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t193061, NM(366), SITE(126685), t193062, uint32_t(6)); }); });
(void)({ const Value t193063 = K_86547; ({ const Value t193064[] = {Value((num(X_86548) - 4.0)), add(X_86548, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3649, NM(88), SITE(126686)), Value(2.0)}; invoke(t193063, NM(366), SITE(126687), t193064, uint32_t(7)); }); });
(void)({ const Value t193065 = K_86547; ({ const Value t193066[] = {Value((num(X_86548) - 4.0)), add(X_86548, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t193067[] = {shell5_86552, Value(1.05)}; call(G.dim8_3648, undefined, t193067, uint32_t(2)); })}; invoke(t193065, NM(444), SITE(126688), t193066, uint32_t(7)); }); });
(void)({ const Value t193068 = K_86547; ({ const Value t193069[] = {Value((num(X_86548) - 4.0)), add(X_86548, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t193070[] = {shell5_86552, Value(0.82)}; call(G.dim8_3648, undefined, t193070, uint32_t(2)); })}; invoke(t193068, NM(444), SITE(126689), t193069, uint32_t(7)); }); });
(void)({ const Value t193071 = K_86547; ({ const Value t193072[] = {Value((num(X_86548) - 4.0)), add(X_86548, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_86552}; invoke(t193071, NM(366), SITE(126690), t193072, uint32_t(6)); }); });
(void)({ const Value t193073 = near13_86549; set(K_86547, NM(553), t193073, SITE(126691)); t193073; });
{ double r_86553 = 0.0;
for (; (r_86553 < 2.0); (r_86553 = (r_86553 + 1.0))) {
(void)({ const Value t193075 = K_86547; ({ const Value t193076[] = {Value((num(X_86548) - 3.6)), add(X_86548, Value(29.6)), Value((5.6 - (r_86553 * 1.4))), Value((1.75 - (r_86553 * 0.45)))}; invoke(t193075, NM(3177), SITE(126692), t193076, uint32_t(4)); }); });
} }
(void)({ const double t193077 = 1.0; set(K_86547, NM(553), Value(t193077), SITE(126693)); t193077; });
{ double i_86554 = 0.0;
for (; (i_86554 < 9.0); (i_86554 = (i_86554 + 1.0))) {
{
double a2_86555 = ({ double t193079 = (num(X_86548) - 4.0); (t193079 + (i_86554 * 4.25)); });
(void)({ const Value t193080 = K_86547; ({ const Value t193081[] = {Value((a2_86555 - 0.1)), Value((a2_86555 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_86552}; invoke(t193080, NM(112), SITE(126694), t193081, uint32_t(7)); }); });
}
} }
(void)({ const Value t193082 = get(K_86547, NM(287), SITE(126695)); ({ const Value t193083[] = {made(SHAPE(2003), {add(X_86548, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t193082, NM(2), SITE(126696), t193083, uint32_t(1)); }); });
}
} else {
if (({ double t193084 = Jmod((Jmod(num(n3_86551), 4.0) + 4.0), 4.0); (t193084 == (less(s2_86550, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t193085 = K_86547; ({ const Value t193086[] = {add(X_86548, Value(8.0)), Value(14.0)}; invoke(t193085, NM(54), SITE(126697), t193086, uint32_t(2)); }); });
(void)({ const Value t193087 = K_86547; ({ const Value t193088[] = {add(X_86548, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_86552}; invoke(t193087, NM(488), SITE(126698), t193088, uint32_t(6)); }); });
{ double i_86556 = 0.0;
for (; (i_86556 < 6.0); (i_86556 = (i_86556 + 1.0))) {
{
double t_86557 = (((i_86556 / 6.0) * M_PI) * 2.0); double u_86558 = (t_86557 + (M_PI / 3.0));
(void)({ const Value t193090 = K_86547; ({ const Value t193091[] = {listed({listed({add(add(X_86548, Value(8.0)), Value((3.0 * std::cos(t_86557)))), Value((5.0 + (3.0 * std::sin(t_86557)))), Value((13.0 - 0.4))}), listed({add(add(X_86548, Value(8.0)), Value((3.0 * std::cos(u_86558)))), Value((5.0 + (3.0 * std::sin(u_86558)))), Value((13.0 - 0.4))}), listed({add(X_86548, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_86548, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t193092[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_86556)))}; call(G.dim8_3648, undefined, t193092, uint32_t(2)); })}; invoke(t193090, NM(688), SITE(126699), t193091, uint32_t(2)); }); });
}
} }
(void)({ const Value t193093 = K_86547; ({ const Value t193094[] = {add(X_86548, Value(8.0)), Value(5.0), Value(13.8), add(X_86548, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3649, NM(1758), SITE(126700))}; invoke(t193093, NM(617), SITE(126701), t193094, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_86551), 4.0) == 2.0)) {
{
{ double i_86559 = 0.0;
for (; (i_86559 < 3.0); (i_86559 = (i_86559 + 1.0))) {
{
(void)({ const Value t193096 = K_86547; ({ const Value t193097[] = {({ Value t193098 = add(X_86548, Value(4.0)); add(t193098, Value((i_86559 * 7.0))); }), Value(13.0)}; invoke(t193096, NM(54), SITE(126702), t193097, uint32_t(2)); }); });
(void)({ const Value t193099 = K_86547; ({ const Value t193100[] = {({ Value t193101 = add(X_86548, Value(4.0)); add(t193101, Value((i_86559 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3649, NM(1758), SITE(126703))}; invoke(t193099, NM(488), SITE(126704), t193100, uint32_t(6)); }); });
(void)({ const Value t193102 = K_86547; ({ const Value t193103[] = {({ Value t193104 = add(X_86548, Value(1.2)); add(t193104, Value((i_86559 * 7.0))); }), ({ Value t193105 = add(X_86548, Value(6.8)); add(t193105, Value((i_86559 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t193102, NM(444), SITE(126705), t193103, uint32_t(7)); }); });
{ double j_86560 = 1.0;
for (; (j_86560 < 4.0); (j_86560 = (j_86560 + 1.0))) {
(void)({ const Value t193107 = K_86547; ({ const Value t193108[] = {({ Value t193110 = ({ Value t193109 = add(X_86548, Value(1.2)); add(t193109, Value((i_86559 * 7.0))); }); add(t193110, Value((j_86560 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t193112 = ({ Value t193111 = add(X_86548, Value(1.24)); add(t193111, Value((i_86559 * 7.0))); }); add(t193112, Value((j_86560 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t193107, NM(617), SITE(126706), t193108, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_86551), 2.0) == 0.0)) {
(void)({ const Value t193113 = K_86547; ({ const Value t193114[] = {Value((num(X_86548) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(921), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t193113, NM(509), SITE(126707), t193114, uint32_t(4)); }); });
}
return undefined;
}
// off3 111390
Value f14516(Value q2_87652, Value side7_87640, Value stopNear_87635) { 
return Value(function(w14517, "", 2, {side7_87640, stopNear_87635, q2_87652}, 2));
}
// function 111460
Value w14532(const Call& c) { (void)c;   const Value o_87718 = c.fn->held_()[0]; const Value e_87727 = c.fn->held_()[1];  Value f3_87732 = c[0]; 
return add(({ const Value t194956[] = {f3_87732}; call(o_87718, undefined, t194956, uint32_t(1)); }), e_87727);
}
// function 111478
Value w14543(const Call& c) { (void)c;   const Value o_87758 = c.fn->held_()[0]; const double e_87762 = num(c.fn->held_()[1]);  Value f3_87772 = c[0]; 
return Value((num(({ const Value t194998[] = {f3_87772}; call(o_87758, undefined, t194998, uint32_t(1)); })) - e_87762));
}
// span5 112025
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value p_88323 = c[0]; Value y_88324 = c[1]; 
double a2_88325 = 1000000000.0; double b_88326 = (-1000000000.0);
{ double i_88327 = 0.0; double j_88328 = (num(lengthOf(p_88323, SITE(128606))) - 1.0);
for (; ({ double t195746 = i_88327; less(Value(t195746), lengthOf(p_88323, SITE(128607)), 0); }); (void)(j_88328 = ({ const double t195744 = i_88327; i_88327 = (t195744 + 1.0); t195744; }))) {
{
const Value t195747 = listOf(element(p_88323, j_88328)); Value x02_88329 = element(t195747, 0.0); Value y02_88330 = element(t195747, 1.0); const Value t195748 = listOf(element(p_88323, i_88327)); Value x12_88331 = element(t195748, 0.0); Value y12_88332 = element(t195748, 1.0);
if (equal(y02_88330, y12_88332)) {
{
if (less(({ const Value t195749[] = {Value((num(y02_88330) - num(y_88324)))}; call(G.abs10_3766, undefined, t195749, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_88325 = Jmin(Jmin(a2_88325, num(x02_88329)), num(x12_88331)));
(void)(b_88326 = Jmax(Jmax(b_88326, num(x02_88329)), num(x12_88331)));
}
}
continue;
}
}
double t_88333 = ({ double t195750 = (num(y_88324) - num(y02_88330)); (t195750 / (num(y12_88332) - num(y02_88330))); });
if (((t_88333 < 0.0) || (t_88333 > 1.0))) {
continue;
}
Value x_88334 = add(x02_88329, Value(((num(x12_88331) - num(x02_88329)) * t_88333)));
(void)(a2_88325 = Jmin(a2_88325, num(x_88334)));
(void)(b_88326 = Jmax(b_88326, num(x_88334)));
}
} }
return (({ double t195751 = a2_88325; (t195751 > b_88326); }) ? null : listed({Value(a2_88325), Value(b_88326)}));
}
// green3 112052
Value w14661(const Call& c) { (void)c;     Value c2_88347 = c[0]; 
return ({ const Value t195778 = ({ const Value t195776 = c2_88347; !truthy(t195776) ? t195776 : Value(({ Value t195775 = element(c2_88347, 1.0); less(t195775, Value((num(element(c2_88347, 0.0)) * 1.06)), 1); })); }); !truthy(t195778) ? t195778 : Value(({ Value t195777 = element(c2_88347, 1.0); less(t195777, Value((num(element(c2_88347, 2.0)) * 1.12)), 1); })); });
}
// helper 113448
Value w14717(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_7153;
}
// japan 115267
Value w14790(const Call& c) { (void)c;     Value c2_88759 = c[0]; 
double mid5_88760 = (num(({ Value t196709 = get(c2_88759, NM(128), SITE(129270)); add(t196709, get(c2_88759, NM(76), SITE(129271))); })) / 2.0); Value l_88761 = Value(array());
if (truthy(get(get(c2_88759, NM(120), SITE(129272)), NM(1673), SITE(129273)))) {
(void)({ const Value t196710 = l_88761; ({ const Value t196711[] = {listed({Value(mid5_88760), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w14791, "", 1, {Value(mid5_88760)}, 2))})}; invoke(t196710, NM(2), SITE(129274), t196711, uint32_t(1)); }); });
}
if (truthy(get(get(c2_88759, NM(120), SITE(129275)), NM(1683), SITE(129276)))) {
(void)({ const Value t196712 = l_88761; ({ const Value t196713[] = {listed({Value(mid5_88760), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w14792, "", 1, {Value(mid5_88760)}, 2))})}; invoke(t196712, NM(2), SITE(129277), t196713, uint32_t(1)); }); });
}
if (truthy(get(get(c2_88759, NM(120), SITE(129278)), NM(1684), SITE(129279)))) {
{
Value X_88764 = ({ Value t196715 = get(c2_88759, NM(128), SITE(129280)); add(t196715, Value((({ Value t196714 = get(c2_88759, NM(76), SITE(129281)); (num(t196714) - num(get(c2_88759, NM(128), SITE(129282)))); }) * 0.46))); });
(void)({ const Value t196716 = l_88761; ({ const Value t196717[] = {listed({X_88764, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w14793, "", 1, {X_88764}, 2)), Value(0.0)})}; invoke(t196716, NM(2), SITE(129283), t196717, uint32_t(1)); }); });
}
}
return l_88761;
}
// yields 115797
Value w14845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88964 = c[0]; Value side7_88965 = c[1]; Value o_88966 = c[2]; Value h4_88967 = c[3]; Value t197240 = c[4]; if (t197240.undef()) t197240 = Value(std::fabs(num(({ const Value t197241[] = {p_88964, Value((num(side7_88965) * num(o_88966)))}; call(G.bow2_3457, undefined, t197241, uint32_t(2)); })))); Value r_88968 = t197240; 
if (truthy(({ const bool t197242 = (less(o_88966, Value(500.0), 0) || less(r_88968, Value(450.0), 0)); t197242 ? Value(t197242) : get(get(self, NM(4), SITE(129693)), NM(122), SITE(129694)); }))) {
return h4_88967;
}
const Value t197245 = listOf(({ const Value t197243 = get(self, NM(152), SITE(129695)); ({ const Value t197244[] = {get(p_88964, NM(78), SITE(129696)), Value((num(side7_88965) * num(r_88968)))}; invoke(t197243, NM(867), SITE(129697), t197244, uint32_t(2)); }); })); Value x_88969 = element(t197245, 0.0); Value z_88970 = element(t197245, 2.0); double i0_88971 = Jmax(0.0, std::ceil(({ double t197247 = ({ Value t197246 = get(p_88964, NM(78), SITE(129698)); (num(t197246) - G.REACH8_3936); }); (t197247 / G.KNOT_3452); }))); double i1_88972 = std::floor(({ Value t197249 = ({ Value t197248 = get(p_88964, NM(78), SITE(129699)); add(t197248, Value(G.REACH8_3936)); }); (num(t197249) / G.KNOT_3452); }));
double u_88973 = 0.0; double at15_88974 = 0.0; double near13_88975 = 1000000000.0;
{ double i_88982 = i0_88971;
for (; (i_88982 <= i1_88972); (i_88982 = (i_88982 + 1.0))) {
{
Value q3_88983 = ({ const Value t197251 = get(self, NM(152), SITE(129700)); ({ const Value t197252[] = {Value(i_88982)}; invoke(t197251, NM(1765), SITE(129701), t197252, uint32_t(1)); }); }); double d_88984 = ({ double t197253 = (num(element(q3_88983, 0.0)) - num(x_88969)); Jhypot(t197253, (num(element(q3_88983, 1.0)) - num(z_88970))); });
if (less(Value(d_88984), r_88968, 1)) {
continue;
}
double v_88985 = ({ Value t197259 = ({ const Value t197254[] = {Value(((num(r_88968) - d_88984) / num(r_88968))), Value(0.02), Value(0.25)}; call(G.ease_258, undefined, t197254, uint32_t(3)); }); (num(t197259) * num(({ const Value t197255[] = {Value(({ double t197258 = G.REACH8_3936; (t197258 - std::fabs(({ double t197257 = ({ double t197256 = i_88982; (t197256 * G.KNOT_3452); }); (t197257 - num(get(p_88964, NM(78), SITE(129702)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_258, undefined, t197255, uint32_t(3)); }))); });
if (((v_88985 > u_88973) || ((v_88985 == u_88973) && (d_88984 < near13_88975)))) {
{
(void)(u_88973 = v_88985);
(void)(at15_88974 = ({ double t197260 = i_88982; (t197260 * G.KNOT_3452); }));
(void)(near13_88975 = d_88984);
}
}
}
} }
if ((u_88973 <= 0.0)) {
return h4_88967;
}
const Value t197263 = listOf(({ const Value t197261 = get(self, NM(152), SITE(129703)); ({ const Value t197262[] = {x_88969, z_88970, Value(at15_88974)}; invoke(t197261, NM(2385), SITE(129704), t197262, uint32_t(3)); }); })); Value s2_88976 = element(t197263, 0.0); Value l_88977 = element(t197263, 1.0); Value q2_88978 = ({ const Value t197264 = self; ({ const Value t197265[] = {s2_88976, G.EMPTY_3938}; invoke(t197264, NM(193), SITE(129705), t197265, uint32_t(2)); }); }); double k_88979 = (less(l_88977, Value(0.0), 0) ? (-1.0) : 1.0); double e_88980 = (k_88979 * Jmin(std::fabs(num(({ const Value t197266[] = {q2_88978, l_88977}; call(G.unbow_3459, undefined, t197266, uint32_t(2)); }))), 4000.0)); double g_88981 = (({ Value t197272 = get(q2_88978, NM(220), SITE(129706)); Jmin(num(t197272), num(({ const Value t197267 = self; ({ const Value t197268[] = {({ Obj* t197269 = object(2); copyInto(t197269, q2_88978); t197269->put(NM(78), s2_88976); Value{t197269}; }), Value(k_88979), Value(std::fabs(e_88980)), ({ const Value t197270 = self; ({ const Value t197271[] = {q2_88978, Value(e_88980)}; invoke(t197270, NM(1707), SITE(129707), t197271, uint32_t(2)); }); })}; invoke(t197267, NM(3257), SITE(129708), t197268, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_88967, Value(g_88981), 1) ? ({ const Value t197273[] = {h4_88967, Value(g_88981), Value(u_88973)}; call(G.mix3_256, undefined, t197273, uint32_t(3)); }) : h4_88967);
}
// once 115941
Value w14861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89085 = c[0]; Value side7_89086 = c[1]; Value j_89087 = c[2]; Value p_89088 = c[3]; Value o_89089 = c[4]; Value z_89090 = c[5]; 
if (!truthy(q2_89085)) {
return ({ const Value t197494 = self; ({ const Value t197495[] = {p_89088, side7_89086, o_89089, z_89090}; invoke(t197494, NM(803), SITE(129903), t197495, uint32_t(4)); }); });
}
if (truthy(({ const Value t197496 = get(q2_89085, NM(1095), SITE(129904)); !truthy(t197496) ? t197496 : Value(less(j_89087, get(q2_89085, NM(362), SITE(129905)), 3)); }))) {
return ({ const Value t197497 = self; ({ const Value t197498[] = {q2_89085, side7_89086, j_89087}; invoke(t197497, NM(3262), SITE(129906), t197498, uint32_t(3)); }); });
}
double n3_89091 = (less(side7_89086, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_89085, NM(246), SITE(129907)), n3_89091), j_89087), o_89089)) {
return element(element(get(q2_89085, NM(159), SITE(129908)), n3_89091), j_89087);
}
Value h4_89092 = ({ const Value t197499 = self; ({ const Value t197500[] = {p_89088, side7_89086, o_89089, z_89090}; invoke(t197499, NM(803), SITE(129909), t197500, uint32_t(4)); }); });
(void)({ const Value t197501 = o_89089; put(element(get(q2_89085, NM(246), SITE(129910)), n3_89091), j_89087, t197501); t197501; });
return ({ const Value t197502 = h4_89092; put(element(get(q2_89085, NM(159), SITE(129911)), n3_89091), j_89087, t197502); t197502; });
}
// function 116173
Value w14902(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89378 = c.fn->held_()[0];  Value i_89379 = c[0]; 
return Value(({ double t198326 = std::fabs((num(s2_89378) - num(get(i_89379, NM(78), SITE(130611))))); less(Value(t198326), add(get(G.STOP_811, NM(130), SITE(130612)), Value(40.0)), 0); }));
}
// function 116190
Value w14908(const Call& c) { (void)c;     Value g_89393 = c[0]; 
return Value(less(get(g_89393, NM(138), SITE(130631)), Value(420.0), 2));
}
// dim15 116643
Value f14988(Value c2_89737, double k_89738) { 
return listed({Value((num(element(c2_89737, 0.0)) * k_89738)), Value((num(element(c2_89737, 1.0)) * k_89738)), Value((num(element(c2_89737, 2.0)) * k_89738))});
}
// up6 116787
Value f15020(Value X_89910, Box* gb_89899, Value g_89897, Box* ga_89898) { 
return (((({ Value t199164 = gb_89899->v; less(t199164, get(g_89897, NM(126), SITE(131355)), 1); }) && less(X_89910, Value((num(get(g_89897, NM(126), SITE(131356))) - 12.0)), 1)) || (({ Value t199165 = ga_89898->v; less(t199165, get(g_89897, NM(125), SITE(131357)), 0); }) && less(X_89910, add(get(g_89897, NM(125), SITE(131358)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t199162 = g_89897; ({ const Value t199163[] = {X_89910}; invoke(t199162, NM(679), SITE(131354), t199163, uint32_t(1)); }); }));
}
// P15 116835
Value w15028(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_89950 = c.fn->held_()[0]; const Value X_89948 = c.fn->held_()[1]; const Value out10_89864 = c.fn->held_()[2]; const Value at15_89863 = c.fn->held_()[3]; const Value side7_89883 = c.fn->held_()[4];  Value o_89954 = c[0]; Value d_89955 = c[1]; 
double w_89956 = (num(d_89955) * (1.35 + (1.6 * (1.0 - num(({ const Value t199200[] = {o_89954, e_89950, add(e_89950, Value(5.0))}; call(G.ease_258, undefined, t199200, uint32_t(3)); })))))); Value c2_89957 = ({ const Value t199201 = self; ({ const Value t199202[] = {add(X_89948, Value(w_89956)), out10_89864}; invoke(t199201, NM(193), SITE(131387), t199202, uint32_t(2)); }); });
return ({ const Value t199203[] = {c2_89957, Value((num(side7_89883) * num(o_89954))), add((less(o_89954, add(e_89950, Value(0.7)), 0) ? get(c2_89957, NM(220), SITE(131388)) : ({ const Value t199204 = self; ({ const Value t199205[] = {c2_89957, side7_89883, o_89954, add(X_89948, Value(w_89956))}; invoke(t199204, NM(1204), SITE(131389), t199205, uint32_t(4)); }); })), Value(0.06))}; call(at15_89863, undefined, t199203, uint32_t(3)); });
}
// throws 117538
Value w15122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90639 = c[0]; Value put7_90640 = c[1]; Value half5_90641 = c[2]; Value lean5_90642 = c[3]; Value deep4_90643 = c[4]; Value u_90644 = c[5]; 
Value c2_90645 = get(i_90639, NM(1730), SITE(132950)); Value T5_90646 = ({ Value t200583; t200583 = ({ const Value t200584 = get(c2_90645, NM(366), SITE(132951)); if (t200584.none()) goto L200582; get(t200584, NM(430), SITE(132952)); }); L200582: t200583; });
if (truthy(({ const bool t200585 = !truthy(T5_90646); t200585 ? Value(t200585) : get(self, NM(350), SITE(132953)); }))) {
return undefined;
}
Value V4_90647 = Value(array()); Value h4_90648 = get(T5_90646, NM(202), SITE(132954)); double n3_90649 = std::ceil((num(half5_90641) / 10.0)); double low9_90650 = Jmax(0.0, num(get(c2_90645, NM(256), SITE(132955)))); double v0_90651 = (less(get(c2_90645, NM(256), SITE(132959)), Value(0.0), 0) ? ({ Value t200587 = get(c2_90645, NM(257), SITE(132956)); (num(t200587) / ({ Value t200586 = get(c2_90645, NM(257), SITE(132957)); (num(t200586) - num(get(c2_90645, NM(256), SITE(132958)))); })); }) : 1.0);
{ double e_90654 = 0.0;
for (; (e_90654 < n3_90649); (e_90654 = (e_90654 + 1.0))) {
{
double a3_90655 = ({ double t200590 = (-num(half5_90641)); (t200590 + (({ double t200589 = (2.0 * num(half5_90641)); (t200589 * e_90654); }) / n3_90649)); }); double b_90656 = (a3_90655 + ((2.0 * num(half5_90641)) / n3_90649));
if ((less(({ const Value t200591[] = {Value(a3_90655)}; call(u_90644, undefined, t200591, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t200592[] = {Value(b_90656)}; call(u_90644, undefined, t200592, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t200593(listed({listed({Value(a3_90655), Value(v0_90651)}), listed({Value(b_90656), Value(v0_90651)}), listed({Value(b_90656), Value(0.0)}), listed({Value(a3_90655), Value(v0_90651)}), listed({Value(b_90656), Value(0.0)}), listed({Value(a3_90655), Value(0.0)})})); t200593.next();) { const Value t200594 = listOf(t200593.now()); Value x_90657 = element(t200594, 0.0); Value v_90658 = element(t200594, 1.0);
(void)({ const Value t200595 = V4_90647; ({ Arr* t200596 = array(6); spread(t200596, ({ const Value t200597[] = {x_90657, Value(0.0)}; call(put7_90640, undefined, t200597, uint32_t(2)); })); t200596->push(({ const Value t200598[] = {x_90657}; call(u_90644, undefined, t200598, uint32_t(1)); })); t200596->push(v_90658); t200596->push(Value(0.0)); t200596->push((truthy(v_90658) ? Value(low9_90650) : get(c2_90645, NM(257), SITE(132960)))); spread(t200596, lean5_90642); const Value t200596r = invoke(t200595, NM(2), SITE(132961), t200596->a, uint32_t(t200596->n)); keep(t200596); t200596r; }); });
}
}
} }
for (Walk t200599(get(T5_90646, NM(369), SITE(132962))); t200599.next();) { const Value t200600 = listOf(t200599.now()); Value m3_90659 = element(t200600, 0.0); Value H6_90660 = element(t200600, 1.0);
{
if (less(Value(std::fabs(num(m3_90659))), half5_90641, 1)) {
continue;
}
Value q2_90661 = ({ const Value t200601[] = {m3_90659, Value(0.0)}; call(put7_90640, undefined, t200601, uint32_t(2)); }); double a3_90662 = ({ Value t200602 = get(c2_90645, NM(254), SITE(132963)); Jmax(num(t200602), (num(m3_90659) - 3.0)); }); double b_90663 = ({ Value t200603 = get(c2_90645, NM(255), SITE(132964)); Jmin(num(t200603), num(add(m3_90659, Value(3.0)))); }); double vt_90664 = Jmax(0.0, ({ double t200605 = ((num(get(c2_90645, NM(257), SITE(132965))) - num(H6_90660)) - 1.0); (t200605 / ({ Value t200604 = get(c2_90645, NM(257), SITE(132966)); (num(t200604) - num(get(c2_90645, NM(256), SITE(132967)))); })); })); double ht_90665 = ({ Value t200607 = get(c2_90645, NM(257), SITE(132968)); (num(t200607) - (vt_90664 * ({ Value t200606 = get(c2_90645, NM(257), SITE(132969)); (num(t200606) - num(get(c2_90645, NM(256), SITE(132970)))); }))); });
for (Walk t200608(listed({listed({Value(a3_90662), Value(1.0)}), listed({Value(b_90663), Value(1.0)}), listed({Value(b_90663), Value(0.0)}), listed({Value(a3_90662), Value(1.0)}), listed({Value(b_90663), Value(0.0)}), listed({Value(a3_90662), Value(0.0)})})); t200608.next();) { const Value t200609 = listOf(t200608.now()); Value x_90666 = element(t200609, 0.0); Value v_90667 = element(t200609, 1.0);
(void)({ const Value t200610 = V4_90647; ({ Arr* t200611 = array(6); spread(t200611, q2_90661); t200611->push(({ const Value t200612[] = {x_90666}; call(u_90644, undefined, t200612, uint32_t(1)); })); t200611->push(Value((truthy(v_90667) ? v0_90651 : vt_90664))); t200611->push(Value((num(x_90666) - num(m3_90659)))); t200611->push(Value((truthy(v_90667) ? low9_90650 : ht_90665))); spread(t200611, lean5_90642); const Value t200611r = invoke(t200610, NM(2), SITE(132971), t200611->a, uint32_t(t200611->n)); keep(t200611); t200611r; }); });
}
}
}

double a2_90653 = 0.0;
{ double e_90674 = 1.0;
for (; ({ double t200614 = e_90674; less(Value(t200614), lengthOf(h4_90648, SITE(132972)), 2); }); (e_90674 = (e_90674 + 1.0))) {
{
if (((({ double t200615 = e_90674; less(Value(t200615), lengthOf(h4_90648, SITE(132973)), 0); }) && (std::fabs(({ Value t200616 = element(h4_90648, e_90674); (num(t200616) - num(element(h4_90648, a2_90653))); })) < 0.5)) && (({ double t200617 = e_90674; (t200617 - a2_90653); }) < 12.0))) {
continue;
}
double m0_90675 = ({ double t200620 = (-num(half5_90641)); Jmax(t200620, num(({ Value t200619 = get(T5_90646, NM(254), SITE(132974)); add(t200619, Value(({ double t200618 = a2_90653; (t200618 * num(get(T5_90646, NM(423), SITE(132975)))); }))); }))); }); double m1_90676 = Jmin(num(half5_90641), num(({ Value t200622 = get(T5_90646, NM(254), SITE(132976)); add(t200622, Value(({ double t200621 = e_90674; (t200621 * num(get(T5_90646, NM(423), SITE(132977)))); }))); }))); Value H6_90677 = element(h4_90648, a2_90653);
if ((less(H6_90677, Value(2.4), 1) && (m1_90676 > m0_90675))) {
{
(void)({ Value t200625 = ({ const Value t200623[] = {Value(m0_90675), Value(0.0)}; call(put7_90640, undefined, t200623, uint32_t(2)); }); f15123(t200625, ({ const Value t200624[] = {Value(m1_90676), Value(0.0)}; call(put7_90640, undefined, t200624, uint32_t(2)); }), H6_90677, H6_90677, V4_90647, lean5_90642); });
for (Walk t200626(listed({listed({Value(m0_90675), element(h4_90648, (a2_90653 - 1.0))}), listed({Value(m1_90676), element(h4_90648, e_90674)})})); t200626.next();) { const Value t200627 = listOf(t200626.now()); Value m3_90678 = element(t200627, 0.0); Value near13_90679 = element(t200627, 1.0);
if (!less(near13_90679, Value((num(H6_90677) - 1.5)), 1)) {
(void)({ Value t200630 = ({ const Value t200628[] = {m3_90678, Value(0.0)}; call(put7_90640, undefined, t200628, uint32_t(2)); }); f15123(t200630, ({ const Value t200629[] = {m3_90678, deep4_90643}; call(put7_90640, undefined, t200629, uint32_t(2)); }), H6_90677, H6_90677, V4_90647, lean5_90642); });
}
}
}
}
(void)(a2_90653 = e_90674);
}
} }
if (truthy(lengthOf(V4_90647, SITE(132978)))) {
(void)({ const Value t200634 = ({ const Value t200631 = get(self, NM(338), SITE(132979)); ({ const Value t200632[] = {TX(1455), ({ const Value t200633[] = {V4_90647}; construct(global(NM(539), SITE(132980)), t200633, uint32_t(1)); })}; invoke(t200631, NM(1797), SITE(132981), t200632, uint32_t(2)); }); }); set(i_90639, NM(1078), t200634, SITE(132982)); t200634; });
}
return undefined;
}
// function 117986
Value w15164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_90921 = c.fn->held_()[0]; const Value q2_90919 = c.fn->held_()[1]; const bool first3_90920 = truthy(c.fn->held_()[2]);  Value n3_90923 = c[0]; Value i_90924 = c[1]; 
Value t_90925 = ({ const Value t201262 = get(self, NM(1354), SITE(133680)); ({ const Value t201263[] = {get(n3_90923, NM(152), SITE(133681))}; invoke(t201262, NM(196), SITE(133682), t201263, uint32_t(1)); }); });
if (!truthy(t_90925)) {
return undefined;
}
Value e_90926 = ({ const Value t201264 = F6_90921; ({ const Value t201265[] = {get(n3_90923, NM(50), SITE(133683))}; invoke(t201264, NM(196), SITE(133684), t201265, uint32_t(1)); }); });
if (!truthy(e_90926)) {
(void)({ const Value t201266 = F6_90921; ({ const Value t201267[] = {get(n3_90923, NM(50), SITE(133685)), (e_90926 = made(SHAPE(2110), {({ Value t201268 = get(q2_90919, NM(125), SITE(133686)); add(t201268, get(n3_90923, NM(1239), SITE(133687))); }), get(n3_90923, NM(138), SITE(133688)), get(q2_90919, NM(78), SITE(133689)), t_90925, null, get(n3_90923, NM(152), SITE(133690)), Value(0.0), Value(0.0), (first3_90920 ? get(n3_90923, NM(300), SITE(133691)) : Value(0.0)), get(n3_90923, NM(253), SITE(133692)), ({ const Value t201269[] = {get(n3_90923, NM(253), SITE(133693))}; call(G.lifeOf_3973, undefined, t201269, uint32_t(1)); }), get(n3_90923, NM(4), SITE(133694)), get(n3_90923, NM(202), SITE(133695)), get(n3_90923, NM(1234), SITE(133696)), Value(0.0), Value(0.0)}))}; invoke(t201266, NM(199), SITE(133697), t201267, uint32_t(2)); }); });
} else {
{
(void)({ const Value t201270 = self; ({ const Value t201271[] = {e_90926, Value(({ Value t201272 = get(self, NM(54), SITE(133698)); (num(t201272) - num(get(e_90926, NM(78), SITE(133699)))); })), Value(0.0), get(self, NM(110), SITE(133700))}; invoke(t201270, NM(2576), SITE(133701), t201271, uint32_t(4)); }); });
double Z6_90927 = Jmax(600.0, ({ Value t201274 = get(n3_90923, NM(138), SITE(133702)); (num(t201274) - ({ Value t201273 = get(e_90926, NM(78), SITE(133703)); (num(t201273) - num(get(q2_90919, NM(78), SITE(133704)))); })); })); Value A3_90928 = ({ Value t201279 = get(self, NM(110), SITE(133705)); add(t201279, Value((({ Value t201278 = ({ const Value t201275[] = {Value(({ Value t201277 = ({ Value t201276 = get(q2_90919, NM(125), SITE(133706)); add(t201276, get(n3_90923, NM(1239), SITE(133707))); }); (num(t201277) - num(get(self, NM(110), SITE(133708)))); }))}; call(G.wrap_3968, undefined, t201275, uint32_t(1)); }); (num(t201278) * num(get(n3_90923, NM(138), SITE(133709)))); }) / Z6_90927))); });
(void)({ Value t201282 = e_90926; ({ const Value t201281 = ({ const Value t201280[] = {Value((num(A3_90928) - num(get(e_90926, NM(1421), SITE(133710)))))}; call(G.wrap_3968, undefined, t201280, uint32_t(1)); }); set(t201282, NM(966), t201281, SITE(133711)); t201281; }); });
(void)({ Value t201284 = e_90926; ({ const double t201283 = (Z6_90927 - num(get(e_90926, NM(138), SITE(133712)))); set(t201284, NM(576), Value(t201283), SITE(133713)); t201283; }); });
if (!equal(t_90925, ({ const Value t201285 = get(e_90926, NM(3319), SITE(133714)); truthy(t201285) ? t201285 : get(e_90926, NM(152), SITE(133715)); }))) {
{
if (truthy(get(e_90926, NM(3319), SITE(133716)))) {
{
(void)({ Value t201287 = e_90926; ({ const Value t201286 = get(e_90926, NM(3319), SITE(133717)); set(t201287, NM(152), t201286, SITE(133718)); t201286; }); });
(void)({ Value t201289 = e_90926; ({ const Value t201288 = get(e_90926, NM(2272), SITE(133719)); set(t201289, NM(140), t201288, SITE(133720)); t201288; }); });
}
}
(void)({ const Value t201290 = t_90925; set(e_90926, NM(3319), t201290, SITE(133721)); t201290; });
(void)({ Value t201292 = e_90926; ({ const Value t201291 = get(n3_90923, NM(152), SITE(133722)); set(t201292, NM(2272), t201291, SITE(133723)); t201291; }); });
(void)({ const double t201293 = 0.0; set(e_90926, NM(264), Value(t201293), SITE(133724)); t201293; });
}
}
}
}
(void)({ const Value t201294 = i_90924; set(e_90926, NM(145), t201294, SITE(133725)); t201294; });
(void)({ Value t201296 = e_90926; ({ const Value t201295 = get(n3_90923, NM(300), SITE(133726)); set(t201296, NM(131), t201295, SITE(133727)); t201295; }); });
(void)({ Value t201301 = e_90926; ({ const Value t201300 = ({ Value t201299 = get(n3_90923, NM(253), SITE(133728)); add(t201299, Value(({ double t201298 = ({ Value t201297 = get(e_90926, NM(78), SITE(133729)); (num(t201297) - num(get(q2_90919, NM(78), SITE(133730)))); }); (t201298 / num(get(n3_90923, NM(188), SITE(133731)))); }))); }); set(t201301, NM(253), t201300, SITE(133732)); t201300; }); });
(void)({ Value t201303 = e_90926; ({ const Value t201302 = get(n3_90923, NM(188), SITE(133733)); set(t201303, NM(188), t201302, SITE(133734)); t201302; }); });
(void)({ Value t201305 = e_90926; ({ const Value t201304 = get(n3_90923, NM(4), SITE(133735)); set(t201305, NM(3320), t201304, SITE(133736)); t201304; }); });
(void)({ Value t201307 = e_90926; ({ const Value t201306 = get(n3_90923, NM(202), SITE(133737)); set(t201307, NM(2996), t201306, SITE(133738)); t201306; }); });
(void)({ Value t201309 = e_90926; ({ const Value t201308 = get(n3_90923, NM(1234), SITE(133739)); set(t201309, NM(3321), t201308, SITE(133740)); t201308; }); });
(void)({ Value t201311 = e_90926; ({ const Value t201310 = get(n3_90923, NM(1212), SITE(133741)); set(t201311, NM(1212), t201310, SITE(133742)); t201310; }); });
return undefined;
}
// back 120411
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91428 = c[0]; 
for (Walk t202629(listed({Value(30.0)})); t202629.next();) { Value x_91429 = t202629.now();
(void)({ const Value t202630 = P15_91428; ({ const Value t202631[] = {glue({TX(260), x_91429, TX(9060), x_91429, TX(9061)}), Value(1.4), TX(242), Value(0.95)}; invoke(t202630, NM(569), SITE(134418), t202631, uint32_t(4)); }); });
}
(void)({ const Value t202632[] = {P15_91428, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(9062), Value(true), Value(1.6), TX(2594)}; call(G.lam_7176, undefined, t202632, uint32_t(6)); });
(void)({ const Value t202633 = P15_91428; ({ const Value t202634[] = {({ const Value t202635[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx2_4003, undefined, t202635, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.9)}; invoke(t202633, NM(203), SITE(134419), t202634, uint32_t(4)); }); });
(void)({ const Value t202636 = P15_91428; ({ const Value t202637[] = {({ const Value t202638[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx2_4003, undefined, t202638, uint32_t(5)); }), Value(0.5), TX(2589), Value(0.5)}; invoke(t202636, NM(203), SITE(134420), t202637, uint32_t(4)); }); });
(void)({ const Value t202639 = P15_91428; ({ const Value t202640[] = {({ const Value t202641[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx2_4003, undefined, t202641, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(263), Value(0.05)}), listed({Value(0.9), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t202639, NM(265), SITE(134421), t202640, uint32_t(4)); }); });
(void)({ const Value t202642 = P15_91428; ({ const Value t202643[] = {({ const Value t202644[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx2_4003, undefined, t202644, uint32_t(5)); }), TX(242), Value(0.9)}; invoke(t202642, NM(201), SITE(134422), t202643, uint32_t(3)); }); });
(void)({ const Value t202645 = P15_91428; ({ const Value t202646[] = {TX(1522), ({ const Value t202647[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx2_4003, undefined, t202647, uint32_t(5)); })}; invoke(t202645, NM(286), SITE(134423), t202646, uint32_t(2)); }); });
(void)({ const Value t202648 = P15_91428; ({ const Value t202649[] = {({ const Value t202650[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_4005, undefined, t202650, uint32_t(5)); }), TX(2594), Value(0.9)}; invoke(t202648, NM(201), SITE(134424), t202649, uint32_t(3)); }); });
return undefined;
}
// discs 120658
Value w15320(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91465 = c[0]; Value x_91466 = c[1]; Value r_91467 = c[2]; Value l_91468 = c[3]; Value t202928 = c[4]; if (t202928.undef()) t202928 = TX(2594); Value rim4_91469 = t202928; 
for (Walk t202929(l_91468); t202929.next();) { const Value t202930 = listOf(t202929.now()); Value k_91470 = element(t202930, 0.0); Value y_91471 = element(t202930, 1.0);
{
(void)({ const Value t202931 = P15_91465; ({ const Value t202932[] = {({ const Value t202933[] = {x_91466, y_91471, add(r_91467, Value(1.3))}; call(G.ov2_4004, undefined, t202933, uint32_t(3)); }), rim4_91469}; invoke(t202931, NM(126), SITE(134494), t202932, uint32_t(2)); }); });
(void)({ const Value t202934 = P15_91465; ({ const Value t202935[] = {k_91470, ({ const Value t202936[] = {x_91466, y_91471, r_91467}; call(G.ov2_4004, undefined, t202936, uint32_t(3)); })}; invoke(t202934, NM(286), SITE(134495), t202935, uint32_t(2)); }); });
if (truthy(({ const Value t202937[] = {P15_91465}; call(G.dim12_4012, undefined, t202937, uint32_t(1)); }))) {
(void)({ const Value t202938 = P15_91465; ({ const Value t202939[] = {({ const Value t202940[] = {x_91466, y_91471, r_91467}; call(G.ov2_4004, undefined, t202940, uint32_t(3)); }), Value((num(y_91471) - num(r_91467))), add(y_91471, r_91467), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t202938, NM(1869), SITE(134496), t202939, uint32_t(4)); }); });
}
}
}
return undefined;
}
// nose 121876
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91672 = c[0]; 
(void)({ const Value t204325 = P15_91672; ({ const Value t204326[] = {({ const Value t204327[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov2_4004, undefined, t204327, uint32_t(4)); }), Value(0.8), TX(2589), Value(0.5)}; invoke(t204325, NM(203), SITE(134877), t204326, uint32_t(4)); }); });
(void)({ const Value t204328 = P15_91672; ({ const Value t204329[] = {({ const Value t204330[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx2_4003, undefined, t204330, uint32_t(4)); }), TX(2594)}; invoke(t204328, NM(126), SITE(134878), t204329, uint32_t(2)); }); });
return undefined;
}
// back 122130
Value w15432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91703 = c[0]; 
(void)({ const Value t204451 = P15_91703; ({ const Value t204452[] = {({ const Value t204453[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx2_4003, undefined, t204453, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204451, NM(201), SITE(134914), t204452, uint32_t(2)); }); });
(void)({ const Value t204454 = P15_91703; ({ const Value t204455[] = {({ const Value t204456[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx2_4003, undefined, t204456, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.5)}; invoke(t204454, NM(203), SITE(134915), t204455, uint32_t(4)); }); });
for (Walk t204457(listed({Value(40.0), Value(78.0)})); t204457.next();) { Value x_91704 = t204457.now();
(void)({ const Value t204458 = P15_91703; ({ const Value t204459[] = {glue({TX(260), x_91704, TX(9159), x_91704, TX(9160)}), Value(0.8), TX(2589), Value(0.4)}; invoke(t204458, NM(569), SITE(134916), t204459, uint32_t(4)); }); });
}
(void)({ const Value t204460 = P15_91703; ({ const Value t204461[] = {({ const Value t204462[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov2_4004, undefined, t204462, uint32_t(4)); }), TX(2616)}; invoke(t204460, NM(201), SITE(134917), t204461, uint32_t(2)); }); });
(void)({ const Value t204463 = P15_91703; ({ const Value t204464[] = {({ const Value t204465[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx2_4003, undefined, t204465, uint32_t(4)); }), TX(242)}; invoke(t204463, NM(201), SITE(134918), t204464, uint32_t(2)); }); });
(void)({ const Value t204466 = P15_91703; ({ const Value t204467[] = {({ const Value t204468[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov2_4004, undefined, t204468, uint32_t(3)); }), TX(2594)}; invoke(t204466, NM(126), SITE(134919), t204467, uint32_t(2)); }); });
(void)f4944(P15_91703, 96.0, made(SHAPE(700), {Value(0.0)}));
(void)({ const Value t204469 = P15_91703; ({ const Value t204470[] = {TX(9161), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t204469, NM(203), SITE(134920), t204470, uint32_t(4)); }); });
(void)({ const Value t204471 = P15_91703; ({ const Value t204472[] = {TX(9162), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t204471, NM(203), SITE(134921), t204472, uint32_t(4)); }); });
(void)({ const Value t204473[] = {P15_91703, Value(104.0), Value(364.0)}; call(G.tops_4082, undefined, t204473, uint32_t(3)); });
return undefined;
}
// back 122936
Value w15499(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91874 = c[0]; 
(void)f4952(P15_91874);
(void)({ const Value t205328[] = {P15_91874, ({ const Value t205329[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_4002, undefined, t205329, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_4046, undefined, t205328, uint32_t(5)); });
(void)({ const Value t205330[] = {P15_91874, ({ const Value t205331[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx2_4003, undefined, t205331, uint32_t(4)); }), Value(function(w15500, "", 0, {P15_91874}, 2))}; call(G.inside10_4010, undefined, t205330, uint32_t(3)); });
(void)({ const Value t205332 = P15_91874; ({ const Value t205333[] = {TX(9212), Value(2.2), TX(242), Value(1.0)}; invoke(t205332, NM(203), SITE(135190), t205333, uint32_t(4)); }); });
(void)({ const Value t205334 = P15_91874; ({ const Value t205335[] = {({ const Value t205336[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx2_4003, undefined, t205336, uint32_t(5)); }), TX(2594)}; invoke(t205334, NM(201), SITE(135191), t205335, uint32_t(2)); }); });
(void)({ const Value t205337 = P15_91874; ({ const Value t205338[] = {({ const Value t205339[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx2_4003, undefined, t205339, uint32_t(5)); }), TX(242)}; invoke(t205337, NM(126), SITE(135192), t205338, uint32_t(2)); }); });
(void)({ const Value t205340 = P15_91874; ({ const Value t205341[] = {({ const Value t205342[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx2_4003, undefined, t205342, uint32_t(5)); }), TX(1692), Value(0.8)}; invoke(t205340, NM(126), SITE(135193), t205341, uint32_t(3)); }); });
Value F6_91875 = ({ const Value t205343[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx2_4003, undefined, t205343, uint32_t(5)); });
(void)({ const Value t205344 = P15_91874; ({ const Value t205345[] = {F6_91875, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205344, NM(201), SITE(135194), t205345, uint32_t(2)); }); });
(void)({ const Value t205346 = P15_91874; ({ const Value t205347[] = {F6_91875, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t205346, NM(265), SITE(135195), t205347, uint32_t(4)); }); });
for (Walk t205348(listed({Value(34.0)})); t205348.next();) { Value x_91876 = t205348.now();
{
(void)({ const Value t205349 = P15_91874; ({ const Value t205350[] = {glue({TX(260), x_91876, TX(9213), add(x_91876, Value(10.0)), TX(9214)}), Value(5.0), TX(2615), Value(1.0)}; invoke(t205349, NM(569), SITE(135196), t205350, uint32_t(4)); }); });
(void)({ const Value t205351 = P15_91874; ({ const Value t205352[] = {glue({TX(260), add(x_91876, Value(1.6)), TX(9213), add(x_91876, Value(11.6)), TX(9214)}), Value(1.2), TX(242), Value(0.5)}; invoke(t205351, NM(569), SITE(135197), t205352, uint32_t(4)); }); });
(void)({ const Value t205353 = P15_91874; ({ const Value t205354[] = {({ const Value t205355[] = {add(x_91876, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov2_4004, undefined, t205355, uint32_t(3)); }), TX(2594)}; invoke(t205353, NM(126), SITE(135198), t205354, uint32_t(2)); }); });
}
}
(void)({ const Value t205356 = P15_91874; ({ const Value t205357[] = {({ const Value t205358[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov2_4004, undefined, t205358, uint32_t(3)); }), TX(2615)}; invoke(t205356, NM(201), SITE(135199), t205357, uint32_t(2)); }); });
(void)({ const Value t205359 = P15_91874; ({ const Value t205360[] = {({ const Value t205361[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov2_4004, undefined, t205361, uint32_t(3)); }), TX(242)}; invoke(t205359, NM(201), SITE(135200), t205360, uint32_t(2)); }); });
(void)({ const Value t205362 = P15_91874; ({ const Value t205363[] = {TX(9215), Value(5.0), TX(2615), Value(1.0)}; invoke(t205362, NM(203), SITE(135201), t205363, uint32_t(4)); }); });
(void)({ const Value t205364 = P15_91874; ({ const Value t205365[] = {TX(9216), Value(1.2), TX(242), Value(0.5)}; invoke(t205364, NM(203), SITE(135202), t205365, uint32_t(4)); }); });
(void)({ const Value t205366 = P15_91874; ({ const Value t205367[] = {({ const Value t205368[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov2_4004, undefined, t205368, uint32_t(3)); }), TX(2594)}; invoke(t205366, NM(201), SITE(135203), t205367, uint32_t(2)); }); });
(void)({ const Value t205369 = P15_91874; ({ const Value t205370[] = {({ const Value t205371[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx2_4003, undefined, t205371, uint32_t(5)); }), TX(2615)}; invoke(t205369, NM(201), SITE(135204), t205370, uint32_t(2)); }); });
(void)({ const Value t205372 = P15_91874; ({ const Value t205373[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t205372, NM(614), SITE(135205), t205373, uint32_t(4)); }); });
(void)({ const Value t205374 = P15_91874; ({ const Value t205375[] = {({ const Value t205376[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx2_4003, undefined, t205376, uint32_t(5)); }), TX(242)}; invoke(t205374, NM(126), SITE(135206), t205375, uint32_t(2)); }); });
(void)({ const Value t205377 = P15_91874; ({ const Value t205378[] = {TX(47), ({ const Value t205379[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx2_4003, undefined, t205379, uint32_t(5)); })}; invoke(t205377, NM(286), SITE(135207), t205378, uint32_t(2)); }); });
(void)({ const Value t205380 = P15_91874; ({ const Value t205381[] = {TX(1946), ({ const Value t205382[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx2_4003, undefined, t205382, uint32_t(5)); })}; invoke(t205380, NM(286), SITE(135208), t205381, uint32_t(2)); }); });
(void)({ const Value t205383[] = {P15_91874, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_4048, undefined, t205383, uint32_t(7)); });
return undefined;
}
// n2 124550
Value w15622(const Call& c) { (void)c;     Value v_92191 = c[0]; 
return Value((Jround((num(v_92191) * 100.0)) / 100.0));
}
// function 124570
Value w15626(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92197 = c.fn->held_()[0];   
Value shut3_92198 = ({ const Value t207288 = regex(TX(9334), ""); ({ const Value t207289[] = {t_92197}; invoke(t207288, NM(230), SITE(135844), t207289, uint32_t(1)); }); });
return f4963(({ const Value t207290[] = {({ const Value t207291 = t_92197; ({ const Value t207292[] = {regex(TX(9334), ""), TX(2)}; invoke(t207291, NM(1570), SITE(135845), t207292, uint32_t(2)); }); })}; call(G.pts2_4133, undefined, t207290, uint32_t(1)); }), shut3_92198);
}
// function 124574
Value w15628(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92199 = c.fn->held_()[0];   
Value p_92200 = ({ const Value t207294[] = {t_92199}; call(G.pts2_4133, undefined, t207294, uint32_t(1)); }); Value q2_92201 = ({ const Value t207298 = ({ const Value t207297 = ({ const Value t207295 = p_92200; ({ const Value t207296[] = {Value(function(w15629, "", 1, {}, 2))}; invoke(t207295, NM(53), SITE(135846), t207296, uint32_t(1)); }); }); invoke(t207297, NM(221), SITE(135847), nullptr, uint32_t(0)); }); ({ const Value t207299[] = {Value(function(w15630, "", 1, {}, 2))}; invoke(t207298, NM(16), SITE(135848), t207299, uint32_t(1)); }); });
return f4963(({ Arr* t207300 = array(2); spread(t207300, p_92200); spread(t207300, q2_92201); Value{t207300}; }), Value(true));
}
// draw 127380
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93026 = c[0]; 
Value c2_93027 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t213056[] = {P15_93026, Value(6.0), Value(23.0)}; call(G.stalks_4173, undefined, t213056, uint32_t(3)); });
for (Walk t213057(listed({Value((-1.0)), Value(1.0)})); t213057.next();) { Value k_93028 = t213057.now();
(void)({ const Value t213058[] = {P15_93026, listed({listed({Value((num(k_93028) * 5.0)), Value(0.6)}), listed({Value((num(k_93028) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_93027}; call(G.spoke2_4171, undefined, t213058, uint32_t(5)); });
}
(void)({ const Value t213059[] = {P15_93026, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_93027}; call(G.spoke2_4171, undefined, t213059, uint32_t(5)); });
(void)({ const Value t213060[] = {P15_93026, Value(18.2), Value(3.5), c2_93027}; call(G.rim2_4170, undefined, t213060, uint32_t(4)); });
(void)({ const Value t213061 = P15_93026; ({ const Value t213062[] = {({ const Value t213063[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov3_4163, undefined, t213063, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t213061, NM(203), SITE(137830), t213062, uint32_t(4)); }); });
(void)({ const Value t213064 = P15_93026; ({ const Value t213065[] = {({ const Value t213066[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov3_4163, undefined, t213066, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t213064, NM(201), SITE(137831), t213065, uint32_t(2)); }); });
(void)({ const Value t213067 = P15_93026; ({ const Value t213068[] = {({ const Value t213069[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov3_4163, undefined, t213069, uint32_t(3)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t213067, NM(203), SITE(137832), t213068, uint32_t(4)); }); });
(void)({ const Value t213070 = P15_93026; ({ const Value t213071[] = {({ const Value t213072[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov3_4163, undefined, t213072, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t213070, NM(265), SITE(137833), t213071, uint32_t(4)); }); });
(void)({ const Value t213073 = P15_93026; ({ const Value t213074[] = {({ const Value t213075[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4163, undefined, t213075, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t213073, NM(201), SITE(137834), t213074, uint32_t(2)); }); });
(void)({ const Value t213076 = P15_93026; ({ const Value t213077[] = {({ const Value t213078[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4163, undefined, t213078, uint32_t(3)); }), Value(0.3), TX(2632), Value(0.8)}; invoke(t213076, NM(203), SITE(137835), t213077, uint32_t(4)); }); });
{ double i_93029 = 0.0;
for (; (i_93029 < 6.0); (i_93029 = (i_93029 + 1.0))) {
{
double a2_93030 = (((i_93029 * M_PI) / 3.0) + 0.5);
(void)({ const Value t213080 = P15_93026; ({ const Value t213081[] = {({ const Value t213082[] = {({ const Value t213083[] = {Value((std::cos(a2_93030) * 7.3))}; call(G.R_4155, undefined, t213083, uint32_t(1)); }), ({ const Value t213084[] = {Value((0.4 + (std::sin(a2_93030) * 5.4)))}; call(G.R_4155, undefined, t213084, uint32_t(1)); }), Value(0.45)}; call(G.ov3_4163, undefined, t213082, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213080, NM(201), SITE(137836), t213081, uint32_t(2)); }); });
}
} }
return undefined;
}
// front 131465
Value w15927(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93926 = c[0]; 
(void)({ const Value t220598 = P15_93926; ({ const Value t220599[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t220598, NM(582), SITE(140577), t220599, uint32_t(3)); }); });
(void)({ const Value t220600 = P15_93926; ({ const Value t220601[] = {TX(11948), TX(242)}; invoke(t220600, NM(201), SITE(140578), t220601, uint32_t(2)); }); });
Value O2_93927 = ({ const Value t220602[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_4242, undefined, t220602, uint32_t(1)); });
(void)({ const Value t220603[] = {P15_93926, O2_93927, Value(83.4), Value(132.3), made(SHAPE(2146), {Value(0.13), Value(0.28)})}; call(G.shell3_4246, undefined, t220603, uint32_t(5)); });
(void)({ const Value t220604[] = {P15_93926, ({ const Value t220605[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_4242, undefined, t220605, uint32_t(1)); }), ({ const Value t220606[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_4242, undefined, t220606, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_4247, undefined, t220604, uint32_t(6)); });
(void)({ const Value t220607 = P15_93926; ({ const Value t220608[] = {TX(11949), Value(1.0), TX(242)}; invoke(t220607, NM(203), SITE(140579), t220608, uint32_t(3)); }); });
(void)({ const Value t220609 = P15_93926; ({ const Value t220610[] = {TX(11950), Value(1.0), TX(242)}; invoke(t220609, NM(203), SITE(140580), t220610, uint32_t(3)); }); });
(void)({ const Value t220611 = P15_93926; ({ const Value t220612[] = {({ const Value t220613[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_4242, undefined, t220613, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1456), Value(0.7)}), listed({Value(0.5), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.2)})})}; invoke(t220611, NM(265), SITE(140581), t220612, uint32_t(4)); }); });
(void)({ const Value t220614 = P15_93926; ({ const Value t220615[] = {TX(11951), Value(0.5), TX(2589), Value(0.8)}; invoke(t220614, NM(569), SITE(140582), t220615, uint32_t(4)); }); });
(void)({ const Value t220616 = P15_93926; ({ const Value t220617[] = {TX(11952), TX(1517), Value(0.5)}; invoke(t220616, NM(201), SITE(140583), t220617, uint32_t(3)); }); });
(void)({ const Value t220618 = P15_93926; ({ const Value t220619[] = {TX(11953), TX(242)}; invoke(t220618, NM(201), SITE(140584), t220619, uint32_t(2)); }); });
(void)({ const Value t220620[] = {P15_93926, TX(11954), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.35), TX(1456), Value(0.28)}), listed({Value(0.7), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; call(G.side4_4250, undefined, t220620, uint32_t(5)); });
(void)({ const Value t220621 = P15_93926; ({ const Value t220622[] = {TX(11955), TX(242)}; invoke(t220621, NM(201), SITE(140585), t220622, uint32_t(2)); }); });
for (Walk t220623(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t220623.next();) { Value y_93929 = t220623.now();
(void)({ const Value t220624 = P15_93926; ({ const Value t220625[] = {glue({TX(11956), y_93929, TX(11957), y_93929}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t220624, NM(203), SITE(140586), t220625, uint32_t(4)); }); });
}
(void)({ const Value t220626 = P15_93926; ({ const Value t220627[] = {TX(11958), Value(0.5), TX(2589), Value(0.7)}; invoke(t220626, NM(203), SITE(140587), t220627, uint32_t(4)); }); });
Value L3_93928 = TX(11959);
(void)({ const Value t220628 = P15_93926; ({ const Value t220629[] = {L3_93928, TX(242)}; invoke(t220628, NM(126), SITE(140588), t220629, uint32_t(2)); }); });
(void)({ const Value t220630 = P15_93926; ({ const Value t220631[] = {TX(212), TX(11960), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t220630, NM(286), SITE(140589), t220631, uint32_t(3)); }); });
if (!truthy(({ const Value t220632[] = {P15_93926, TX(212)}; call(G.on2_4248, undefined, t220632, uint32_t(2)); }))) {
{
(void)({ const Value t220633 = P15_93926; ({ const Value t220634[] = {TX(11961), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(263), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t220633, NM(1869), SITE(140590), t220634, uint32_t(4)); }); });
(void)({ const Value t220635 = P15_93926; ({ const Value t220636[] = {({ const Value t220637[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_4245, undefined, t220637, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t220635, NM(126), SITE(140591), t220636, uint32_t(3)); }); });
(void)({ const Value t220638 = P15_93926; ({ const Value t220639[] = {({ const Value t220640[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_4245, undefined, t220640, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t220638, NM(126), SITE(140592), t220639, uint32_t(3)); }); });
}
}
{ double x_93930 = 44.2;
for (; (x_93930 < 63.4); (void)(x_93930 = (x_93930 + 1.7))) {
(void)({ const Value t220642 = P15_93926; ({ const Value t220643[] = {glue({TX(260), Value(x_93930), TX(11962), Value(x_93930), TX(11963)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t220642, NM(569), SITE(140593), t220643, uint32_t(4)); }); });
} }
(void)({ const Value t220644 = P15_93926; ({ const Value t220645[] = {TX(11964), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t220644, NM(569), SITE(140594), t220645, uint32_t(4)); }); });
(void)({ const Value t220646 = P15_93926; ({ const Value t220647[] = {TX(11965), Value(0.7), TX(2589), Value(0.85)}; invoke(t220646, NM(203), SITE(140595), t220647, uint32_t(4)); }); });
(void)({ const Value t220648 = P15_93926; ({ const Value t220649[] = {({ const Value t220650[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_4242, undefined, t220650, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(0.6), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t220648, NM(265), SITE(140596), t220649, uint32_t(4)); }); });
(void)({ const Value t220651 = P15_93926; ({ const Value t220652[] = {({ const Value t220653[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_4244, undefined, t220653, uint32_t(5)); }), TX(242)}; invoke(t220651, NM(201), SITE(140597), t220652, uint32_t(2)); }); });
(void)({ const Value t220654 = P15_93926; ({ const Value t220655[] = {({ const Value t220656[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_4244, undefined, t220656, uint32_t(5)); }), TX(242)}; invoke(t220654, NM(126), SITE(140598), t220655, uint32_t(2)); }); });
(void)({ const Value t220657 = P15_93926; ({ const Value t220658[] = {({ const Value t220659[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_4244, undefined, t220659, uint32_t(5)); }), TX(242)}; invoke(t220657, NM(126), SITE(140599), t220658, uint32_t(2)); }); });
(void)({ const Value t220660 = P15_93926; ({ const Value t220661[] = {TX(1946), TX(11966)}; invoke(t220660, NM(286), SITE(140600), t220661, uint32_t(2)); }); });
(void)({ const Value t220662 = P15_93926; ({ const Value t220663[] = {({ const Value t220664[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_4244, undefined, t220664, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t220662, NM(126), SITE(140601), t220663, uint32_t(2)); }); });
{ double x_93931 = 40.6;
for (; (x_93931 < 73.0); (void)(x_93931 = (x_93931 + 1.7))) {
(void)({ const Value t220666 = P15_93926; ({ const Value t220667[] = {glue({TX(260), Value(x_93931), TX(11967), Value(x_93931), TX(11968)}), Value(0.22), TX(242), Value(0.3)}; invoke(t220666, NM(569), SITE(140602), t220667, uint32_t(4)); }); });
} }
(void)({ const Value t220668 = P15_93926; ({ const Value t220669[] = {TX(11969), Value(0.5), TX(2589), Value(0.65)}; invoke(t220668, NM(203), SITE(140603), t220669, uint32_t(4)); }); });
(void)({ const Value t220670 = P15_93926; ({ const Value t220671[] = {TX(11970), TX(1517)}; invoke(t220670, NM(201), SITE(140604), t220671, uint32_t(2)); }); });
(void)({ const Value t220672 = P15_93926; ({ const Value t220673[] = {TX(11970), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t220672, NM(265), SITE(140605), t220673, uint32_t(4)); }); });
(void)({ const Value t220674 = P15_93926; ({ const Value t220675[] = {({ const Value t220676[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_4244, undefined, t220676, uint32_t(5)); }), TX(242)}; invoke(t220674, NM(126), SITE(140606), t220675, uint32_t(2)); }); });
for (Walk t220677(listed({Value(14.0)})); t220677.next();) { Value x_93932 = t220677.now();
(void)({ const Value t220678 = P15_93926; ({ const Value t220679[] = {glue({TX(260), Value((num(x_93932) - 1.4)), TX(11971), add(x_93932, Value(1.4)), TX(11971), add(x_93932, Value(2.0)), TX(11972), Value((num(x_93932) - 2.0)), TX(11973)}), TX(1544), Value(0.8)}; invoke(t220678, NM(126), SITE(140607), t220679, uint32_t(3)); }); });
}
(void)({ const Value t220680 = P15_93926; ({ const Value t220681[] = {({ const Value t220682[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_4244, undefined, t220682, uint32_t(5)); }), TX(242)}; invoke(t220680, NM(126), SITE(140608), t220681, uint32_t(2)); }); });
(void)({ const Value t220683 = P15_93926; ({ const Value t220684[] = {({ const Value t220685[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_4244, undefined, t220685, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t220683, NM(126), SITE(140609), t220684, uint32_t(2)); }); });
{ double x_93933 = 45.4;
for (; (x_93933 < 57.0); (void)(x_93933 = (x_93933 + 1.6))) {
(void)({ const Value t220687 = P15_93926; ({ const Value t220688[] = {glue({TX(260), Value(x_93933), TX(11974), Value(x_93933), TX(11975)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t220687, NM(569), SITE(140610), t220688, uint32_t(4)); }); });
} }
(void)({ const Value t220689 = P15_93926; ({ const Value t220690[] = {({ const Value t220691[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_4242, undefined, t220691, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.45), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t220689, NM(265), SITE(140611), t220690, uint32_t(4)); }); });
(void)({ const Value t220692 = P15_93926; ({ const Value t220693[] = {TX(11976), Value(0.4), TX(2589), Value(0.5)}; invoke(t220692, NM(203), SITE(140612), t220693, uint32_t(4)); }); });
(void)({ const Value t220694 = P15_93926; ({ const Value t220695[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t220694, NM(614), SITE(140613), t220695, uint32_t(4)); }); });
return undefined;
}
// box10 131529
Value f15930(double x02_93941, double x12_93942, double y02_93943, double y12_93944, Value P15_93936) { Globals& G = *now_; 
return ({ const Value t220730 = P15_93936; ({ const Value t220731[] = {({ const Value t220732[] = {Value(x02_93941), Value(y02_93943), Value((x12_93942 - x02_93941)), Value((y12_93944 - y02_93943)), Value(0.6)}; call(G.rr_4244, undefined, t220732, uint32_t(5)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t220730, NM(203), SITE(140626), t220731, uint32_t(4)); }); });
}
// oct 132529
Value w15970(const Call& c) { (void)c;     Value x_94194 = c[0]; Value y_94195 = c[1]; Value w_94196 = c[2]; Value h4_94197 = c[3]; Value c2_94198 = c[4]; 
return glue({TX(260), add(Value((num(x_94194) - (num(w_94196) / 2.0))), c2_94198), TX(1), Value((num(y_94195) - (num(h4_94197) / 2.0))), TX(2590), Value((num(w_94196) - (2.0 * num(c2_94198)))), TX(2635), c2_94198, TX(1), c2_94198, TX(2591), Value((num(h4_94197) - (2.0 * num(c2_94198)))), TX(2635), Value((-num(c2_94198))), TX(1), c2_94198, TX(2590), Value(((2.0 * num(c2_94198)) - num(w_94196))), TX(2635), Value((-num(c2_94198))), TX(1), Value((-num(c2_94198))), TX(2591), Value(((2.0 * num(c2_94198)) - num(h4_94197))), TX(262)});
}
// dash 133817
Value w16013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94563 = c[0]; 
Value T5_94564 = TX(12760);
(void)({ const Value t224593 = P15_94563; ({ const Value t224594[] = {T5_94564, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t224593, NM(201), SITE(142151), t224594, uint32_t(2)); }); });
(void)({ const Value t224595 = P15_94563; ({ const Value t224596[] = {TX(12761), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t224595, NM(265), SITE(142152), t224596, uint32_t(4)); }); });
for (Walk t224597(listed({Value((-1.0)), Value(1.0)})); t224597.next();) { Value s2_94566 = t224597.now();
{
Value A3_94568 = f16014(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_94566);
(void)({ const Value t224598 = P15_94563; ({ const Value t224599[] = {glue({TX(260), ({ const Value t224600 = A3_94568; ({ const Value t224601[] = {TX(241)}; invoke(t224600, NM(17), SITE(142153), t224601, uint32_t(1)); }); }), TX(262)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224598, NM(201), SITE(142154), t224599, uint32_t(2)); }); });
(void)({ const Value t224602 = P15_94563; ({ const Value t224603[] = {glue({TX(260), element(A3_94568, 0.0), TX(241), element(A3_94568, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t224602, NM(203), SITE(142155), t224603, uint32_t(4)); }); });
}
}
for (Walk t224604(listed({Value((-1.0)), Value(1.0)})); t224604.next();) { Value s2_94572 = t224604.now();
{
Value d_94573 = glue({TX(260), Value((num(s2_94572) * 29.0)), TX(12762), Value((num(s2_94572) * 41.0)), TX(12531), Value((num(s2_94572) * 53.0)), TX(12763), Value((num(s2_94572) * 33.0)), TX(12764)});
(void)({ const Value t224605 = P15_94563; ({ const Value t224606[] = {d_94573, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t224605, NM(201), SITE(142156), t224606, uint32_t(2)); }); });
{
Value c2_94574 = get(P15_94563, NM(159), SITE(142157));
(void)({ const Value t224607 = c2_94574; invoke(t224607, NM(35), SITE(142158), nullptr, uint32_t(0)); });
(void)({ const Value t224608 = c2_94574; ({ const Value t224609[] = {({ const Value t224610[] = {d_94573}; construct(global(NM(396), SITE(142159)), t224610, uint32_t(1)); })}; invoke(t224608, NM(316), SITE(142160), t224609, uint32_t(1)); }); });
{ double y_94575 = (-62.0); double i_94576 = 0.0;
for (; (y_94575 < (-30.0)); (void)(y_94575 = (y_94575 + 1.1)), (i_94576 = (i_94576 + 1.0))) {
{ double x_94577 = (26.0 + (Jmod(i_94576, 2.0) * 0.8));
for (; (x_94577 < 55.0); (void)(x_94577 = (x_94577 + 1.6))) {
(void)({ const Value t224613 = P15_94563; ({ const Value t224614[] = {glue({TX(260), Value((num(s2_94572) * x_94577)), TX(1), Value(y_94575), TX(241), Value((num(s2_94572) * (x_94577 + 0.8))), TX(1), Value((y_94575 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t224613, NM(203), SITE(142161), t224614, uint32_t(4)); }); });
} }
} }
(void)({ const Value t224615 = c2_94574; invoke(t224615, NM(40), SITE(142162), nullptr, uint32_t(0)); });
}
(void)({ const Value t224616 = P15_94563; ({ const Value t224617[] = {d_94573, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t224616, NM(203), SITE(142163), t224617, uint32_t(4)); }); });
{ double r_94578 = 0.0;
for (; (r_94578 < 4.0); (r_94578 = (r_94578 + 1.0))) {
{ double k_94579 = 0.0;
for (; (k_94579 < 2.0); (k_94579 = (k_94579 + 1.0))) {
{
double x_94580 = (num(s2_94572) * ({ double t224620 = (33.4 + (r_94578 * 1.5)); (t224620 + (k_94579 * 5.4)); })); double y_94581 = ((-35.4) - (r_94578 * 4.2));
(void)({ const Value t224621 = P15_94563; ({ const Value t224622[] = {({ const Value t224623[] = {Value(x_94580), Value(y_94581), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4213, undefined, t224623, uint32_t(5)); }), TX(242)}; invoke(t224621, NM(201), SITE(142164), t224622, uint32_t(2)); }); });
(void)({ const Value t224624 = P15_94563; ({ const Value t224625[] = {({ const Value t224626[] = {Value(x_94580), Value(y_94581), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4213, undefined, t224626, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t224624, NM(203), SITE(142165), t224625, uint32_t(4)); }); });
(void)({ const Value t224627 = P15_94563; ({ const Value t224628[] = {({ const Value t224629[] = {Value(x_94580), Value((y_94581 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_4213, undefined, t224629, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t224627, NM(201), SITE(142166), t224628, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t224630 = P15_94563; ({ const Value t224631[] = {({ const Value t224632[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4213, undefined, t224632, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t224630, NM(201), SITE(142167), t224631, uint32_t(2)); }); });
(void)({ const Value t224633 = P15_94563; ({ const Value t224634[] = {({ const Value t224635[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4213, undefined, t224635, uint32_t(5)); }), Value(0.3), TX(242), Value(0.9)}; invoke(t224633, NM(203), SITE(142168), t224634, uint32_t(4)); }); });
(void)({ const Value t224636 = P15_94563; ({ const Value t224637[] = {({ const Value t224638[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4213, undefined, t224638, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t224636, NM(265), SITE(142169), t224637, uint32_t(4)); }); });
for (Walk t224639(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t224639.next();) { const Value t224640 = listOf(t224639.now()); Value x_94582 = element(t224640, 0.0); Value y_94583 = element(t224640, 1.0);
{
(void)({ const Value t224641 = P15_94563; ({ const Value t224642[] = {({ const Value t224643[] = {x_94582, y_94583, Value(2.3)}; call(G.ell_4212, undefined, t224643, uint32_t(3)); }), TX(242)}; invoke(t224641, NM(201), SITE(142170), t224642, uint32_t(2)); }); });
(void)({ const Value t224644 = P15_94563; ({ const Value t224645[] = {({ const Value t224646[] = {x_94582, y_94583, Value(2.2)}; call(G.ell_4212, undefined, t224646, uint32_t(3)); }), Value(0.4), TX(2616), Value(0.9)}; invoke(t224644, NM(203), SITE(142171), t224645, uint32_t(4)); }); });
(void)({ const Value t224647 = P15_94563; ({ const Value t224648[] = {glue({TX(260), x_94582, TX(1), add(y_94583, Value(0.4)), TX(241), add(x_94582, Value(0.8)), TX(1), add(y_94583, Value(2.0))}), Value(0.4), TX(263), Value(0.9)}; invoke(t224647, NM(203), SITE(142172), t224648, uint32_t(4)); }); });
}
}
(void)({ const Value t224649 = P15_94563; ({ const Value t224650[] = {TX(12765), TX(2632)}; invoke(t224649, NM(201), SITE(142173), t224650, uint32_t(2)); }); });
(void)({ const Value t224651 = P15_94563; ({ const Value t224652[] = {({ const Value t224653[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4212, undefined, t224653, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t224651, NM(201), SITE(142174), t224652, uint32_t(2)); }); });
(void)({ const Value t224654 = P15_94563; ({ const Value t224655[] = {({ const Value t224656[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4212, undefined, t224656, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t224654, NM(265), SITE(142175), t224655, uint32_t(4)); }); });
Value H6_94565 = TX(12766);
(void)({ const Value t224657 = P15_94563; ({ const Value t224658[] = {H6_94565, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t224657, NM(201), SITE(142176), t224658, uint32_t(2)); }); });
(void)({ const Value t224659 = P15_94563; ({ const Value t224660[] = {H6_94565, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t224659, NM(265), SITE(142177), t224660, uint32_t(4)); }); });
(void)({ const Value t224661 = P15_94563; ({ const Value t224662[] = {TX(12767), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224661, NM(201), SITE(142178), t224662, uint32_t(2)); }); });
for (Walk t224663(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t224663.next();) { const Value t224664 = listOf(t224663.now()); Value x_94584 = element(t224664, 0.0); Value y_94585 = element(t224664, 1.0); Value r_94586 = element(t224664, 2.0);
{
(void)({ const Value t224665 = P15_94563; ({ const Value t224666[] = {({ const Value t224667[] = {x_94584, y_94585, add(r_94586, Value(0.7))}; call(G.ell_4212, undefined, t224667, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t224665, NM(201), SITE(142179), t224666, uint32_t(2)); }); });
(void)({ const Value t224668 = P15_94563; ({ const Value t224669[] = {({ const Value t224670[] = {x_94584, y_94585, add(r_94586, Value(0.2))}; call(G.ell_4212, undefined, t224670, uint32_t(3)); }), TX(242)}; invoke(t224668, NM(201), SITE(142180), t224669, uint32_t(2)); }); });
}
}
for (Walk t224671(listed({Value((-1.0)), Value(1.0)})); t224671.next();) { Value s2_94587 = t224671.now();
{ double i_94588 = 0.0;
for (; (i_94588 < 3.0); (i_94588 = (i_94588 + 1.0))) {
{
double x_94589 = (num(s2_94587) * 31.8); double y_94590 = ((-23.8) - (i_94588 * 2.9));
(void)({ const Value t224673 = P15_94563; ({ const Value t224674[] = {({ const Value t224675[] = {Value(x_94589), Value(y_94590), Value(1.1)}; call(G.ell_4212, undefined, t224675, uint32_t(3)); }), TX(2632)}; invoke(t224673, NM(201), SITE(142181), t224674, uint32_t(2)); }); });
(void)({ const Value t224676 = P15_94563; ({ const Value t224677[] = {({ const Value t224678[] = {Value(x_94589), Value(y_94590), Value(1.1)}; call(G.ell_4212, undefined, t224678, uint32_t(3)); }), Value(0.25), TX(242), Value(0.8)}; invoke(t224676, NM(203), SITE(142182), t224677, uint32_t(4)); }); });
(void)({ const Value t224679 = P15_94563; ({ const Value t224680[] = {glue({TX(260), Value(x_94589), TX(1), Value(y_94590), TX(241), Value((x_94589 + (num(s2_94587) * 0.5))), TX(1), Value((y_94590 + 1.7))}), Value(0.7), TX(1523), Value(1.0)}; invoke(t224679, NM(203), SITE(142183), t224680, uint32_t(4)); }); });
}
} }
}
for (Walk t224681(listed({Value((-1.0)), Value(1.0)})); t224681.next();) { Value s2_94591 = t224681.now();
{
(void)({ const Value t224682 = P15_94563; ({ const Value t224683[] = {({ const Value t224684[] = {Value((num(s2_94591) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_4212, undefined, t224684, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t224682, NM(201), SITE(142184), t224683, uint32_t(2)); }); });
(void)({ const Value t224685 = P15_94563; ({ const Value t224686[] = {({ const Value t224687[] = {Value((num(s2_94591) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_4212, undefined, t224687, uint32_t(4)); }), TX(242)}; invoke(t224685, NM(201), SITE(142185), t224686, uint32_t(2)); }); });
{ double k_94592 = (-1.0);
for (; (k_94592 < 2.0); (k_94592 = (k_94592 + 1.0))) {
(void)({ const Value t224689 = P15_94563; ({ const Value t224690[] = {glue({TX(260), Value(((num(s2_94591) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_94592 * 1.1))), TX(241), Value(((num(s2_94591) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_94592 * 1.1)))}), Value(0.35), TX(2616), Value(0.7)}; invoke(t224689, NM(203), SITE(142186), t224690, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// pale 136071
Value w16100(const Call& c) { (void)c;     Value P15_95130 = c[0]; 
return Value(less(({ Value t228889 = ({ Value t228888 = element(get(get(P15_95130, NM(163), SITE(143660)), NM(6), SITE(143661)), 0.0); add(t228888, element(get(get(P15_95130, NM(163), SITE(143662)), NM(6), SITE(143663)), 1.0)); }); add(t228889, element(get(get(P15_95130, NM(163), SITE(143664)), NM(6), SITE(143665)), 2.0)); }), Value(540.0), 1));
}
// box8 136129
Value w16110(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95189 = c[0]; Value y02_95190 = c[1]; Value x12_95191 = c[2]; Value y12_95192 = c[3]; Value t228993 = c[4]; if (t228993.undef()) t228993 = Value(2.0); Value r_95193 = t228993; 
return glue({TX(260), ({ const Value t228994[] = {add(x02_95189, r_95193)}; call(G.N5_4329, undefined, t228994, uint32_t(1)); }), TX(1), ({ const Value t228995[] = {y02_95190}; call(G.N5_4329, undefined, t228995, uint32_t(1)); }), TX(241), ({ const Value t228996[] = {Value((num(x12_95191) - num(r_95193)))}; call(G.N5_4329, undefined, t228996, uint32_t(1)); }), TX(1), ({ const Value t228997[] = {y02_95190}; call(G.N5_4329, undefined, t228997, uint32_t(1)); }), TX(261), ({ const Value t228998[] = {x12_95191}; call(G.N5_4329, undefined, t228998, uint32_t(1)); }), TX(1), ({ const Value t228999[] = {y02_95190}; call(G.N5_4329, undefined, t228999, uint32_t(1)); }), TX(231), ({ const Value t229000[] = {x12_95191}; call(G.N5_4329, undefined, t229000, uint32_t(1)); }), TX(1), ({ const Value t229001[] = {add(y02_95190, r_95193)}; call(G.N5_4329, undefined, t229001, uint32_t(1)); }), TX(241), ({ const Value t229002[] = {x12_95191}; call(G.N5_4329, undefined, t229002, uint32_t(1)); }), TX(1), ({ const Value t229003[] = {Value((num(y12_95192) - num(r_95193)))}; call(G.N5_4329, undefined, t229003, uint32_t(1)); }), TX(261), ({ const Value t229004[] = {x12_95191}; call(G.N5_4329, undefined, t229004, uint32_t(1)); }), TX(1), ({ const Value t229005[] = {y12_95192}; call(G.N5_4329, undefined, t229005, uint32_t(1)); }), TX(231), ({ const Value t229006[] = {Value((num(x12_95191) - num(r_95193)))}; call(G.N5_4329, undefined, t229006, uint32_t(1)); }), TX(1), ({ const Value t229007[] = {y12_95192}; call(G.N5_4329, undefined, t229007, uint32_t(1)); }), TX(241), ({ const Value t229008[] = {add(x02_95189, r_95193)}; call(G.N5_4329, undefined, t229008, uint32_t(1)); }), TX(1), ({ const Value t229009[] = {y12_95192}; call(G.N5_4329, undefined, t229009, uint32_t(1)); }), TX(261), ({ const Value t229010[] = {x02_95189}; call(G.N5_4329, undefined, t229010, uint32_t(1)); }), TX(1), ({ const Value t229011[] = {y12_95192}; call(G.N5_4329, undefined, t229011, uint32_t(1)); }), TX(231), ({ const Value t229012[] = {x02_95189}; call(G.N5_4329, undefined, t229012, uint32_t(1)); }), TX(1), ({ const Value t229013[] = {Value((num(y12_95192) - num(r_95193)))}; call(G.N5_4329, undefined, t229013, uint32_t(1)); }), TX(241), ({ const Value t229014[] = {x02_95189}; call(G.N5_4329, undefined, t229014, uint32_t(1)); }), TX(1), ({ const Value t229015[] = {add(y02_95190, r_95193)}; call(G.N5_4329, undefined, t229015, uint32_t(1)); }), TX(261), ({ const Value t229016[] = {x02_95189}; call(G.N5_4329, undefined, t229016, uint32_t(1)); }), TX(1), ({ const Value t229017[] = {y02_95190}; call(G.N5_4329, undefined, t229017, uint32_t(1)); }), TX(231), ({ const Value t229018[] = {add(x02_95189, r_95193)}; call(G.N5_4329, undefined, t229018, uint32_t(1)); }), TX(1), ({ const Value t229019[] = {y02_95190}; call(G.N5_4329, undefined, t229019, uint32_t(1)); }), TX(262)});
}
// draw 136275
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95303 = c[0]; Value L3_95304 = c[1]; Value X_95305 = c[2]; 
const Value t229266 = listOf(({ const Value t229265[] = {P15_95303, L3_95304, X_95305, made(SHAPE(2159), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_4345, undefined, t229265, uint32_t(4)); })); Value x_95306 = element(t229266, 0.0); Value y_95307 = element(t229266, 1.0);
(void)({ const Value t229267[] = {P15_95303, Value((num(x_95306) * 0.7)), Value((num(x_95306) * 0.5)), Value(0.0), Value((num(y_95307) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_4330, undefined, t229267, uint32_t(7)); });
(void)({ const Value t229268[] = {P15_95303, ({ const Value t229269[] = {Value((num(x_95306) * 0.9)), Value(0.0), Value((num(x_95306) * 0.86)), Value((num(y_95307) - 12.0))}; call(G.two7_4342, undefined, t229269, uint32_t(4)); }), Value(0.18)}; call(G.fold_4335, undefined, t229268, uint32_t(3)); });
return undefined;
}
// draw 136281
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95308 = c[0]; Value L3_95309 = c[1]; Value X_95310 = c[2]; 
const Value t229271 = listOf(({ const Value t229270[] = {P15_95308, L3_95309, X_95310, made(SHAPE(2152), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4333, undefined, t229270, uint32_t(4)); })); Value x_95311 = element(t229271, 0.0); Value y_95312 = element(t229271, 1.0);
(void)({ const Value t229272[] = {P15_95308, ({ const Value t229273[] = {Value((num(x_95311) * 0.66)), Value(0.0), Value((num(x_95311) * 0.44)), y_95312}; call(G.between4_4344, undefined, t229273, uint32_t(4)); }), Value(0.0), y_95312, Value(0.07)}; call(G.raise_4336, undefined, t229272, uint32_t(5)); });
(void)({ const Value t229274[] = {P15_95308, ({ const Value t229275[] = {Value((num(x_95311) * 0.66)), Value(0.0), Value((num(x_95311) * 0.44)), y_95312}; call(G.two7_4342, undefined, t229275, uint32_t(4)); }), Value(0.36)}; call(G.fold_4335, undefined, t229274, uint32_t(3)); });
(void)({ const Value t229276[] = {P15_95308, Value((num(x_95311) * 0.34)), Value((num(L3_95309) * 0.38))}; call(G.jets_4341, undefined, t229276, uint32_t(3)); });
return undefined;
}
// draw 136422
Value w16150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95404 = c[0]; Value L3_95405 = c[1]; Value X_95406 = c[2]; 
const Value t229493 = listOf(({ const Value t229492[] = {P15_95404, L3_95405, X_95406, made(SHAPE(2152), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_4333, undefined, t229492, uint32_t(4)); })); Value x_95407 = element(t229493, 0.0); Value y_95408 = element(t229493, 1.0);
(void)({ const Value t229494[] = {P15_95404, ({ const Value t229495[] = {Value((num(x_95407) * 0.92)), Value(0.0), Value((num(x_95407) * 0.52)), Value((num(y_95408) - 2.0)), Value(4.0)}; call(G.between4_4344, undefined, t229495, uint32_t(5)); }), Value(0.0), y_95408, Value(0.08)}; call(G.raise_4336, undefined, t229494, uint32_t(5)); });
(void)({ const Value t229496[] = {P15_95404, ({ const Value t229497[] = {Value((num(x_95407) * 0.92)), Value(0.0), Value((num(x_95407) * 0.52)), Value((num(y_95408) - 2.0)), Value(4.0)}; call(G.two7_4342, undefined, t229497, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_4335, undefined, t229496, uint32_t(4)); });
(void)({ const Value t229498[] = {P15_95404, Value((num(x_95407) * 1.18)), Value((num(x_95407) * 1.3)), Value(0.0), add(L3_95405, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229498, uint32_t(8)); });
for (Walk t229499(listed({Value((-1.0)), Value(1.0)})); t229499.next();) { Value s2_95409 = t229499.now();
(void)({ const Value t229500[] = {P15_95404, listed({listed({Value(((num(s2_95409) * num(x_95407)) * 0.34)), Value((num(L3_95405) * 0.13))}), listed({Value(((num(s2_95409) * num(x_95407)) * 0.74)), Value((num(L3_95405) * 0.08))}), listed({Value(((num(s2_95409) * num(x_95407)) * 0.8)), Value((num(L3_95405) * 0.13))}), listed({Value(((num(s2_95409) * num(x_95407)) * 0.46)), Value((num(L3_95405) * 0.2))})}), made(SHAPE(2156), {Value(1.0), Value(2.0)})}; call(G.hole3_4337, undefined, t229500, uint32_t(3)); });
}
return undefined;
}
// function 136702
Value w16193(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95584 = c[0]; Value b_95585 = c[1]; 
return ({ const Value t229869[] = {a2_95584, b_95585}; call(G.add9_4352, undefined, t229869, uint32_t(2)); });
}
// paintSky 137274
Value w16282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95897 = c[0]; 
Value k_95898 = ({ const Value t230538 = get(self, NM(679), SITE(144489)); truthy(t230538) ? t230538 : get(self, NM(163), SITE(144490)); });
if (truthy(k_95898)) {
(void)({ const Value t230539 = k_95898; ({ const Value t230540[] = {made(SHAPE(527), {q2_95897})}; invoke(t230539, NM(2653), SITE(144491), t230540, uint32_t(1)); }); });
} else {
(void)({ const Value t230541 = get(self, NM(264), SITE(144492)); ({ const Value t230542[] = {q2_95897}; invoke(t230541, NM(3355), SITE(144493), t230542, uint32_t(1)); }); });
}
return undefined;
}
// spot6 138036
Value w16372(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_96372 = c.fn->held_()[0]; const Value e_96375 = c.fn->held_()[1];  Value s1_96381 = c[0]; Value o_96382 = c[1]; Value h4_96383 = c[2]; Value r_96384 = c[3]; Value c2_96385 = c[4]; Value a2_96386 = c[5]; 
Value p_96387 = ({ const Value t231673 = self; ({ const Value t231674[] = {s1_96381, o_96382, h4_96383}; invoke(t231673, NM(54), SITE(145395), t231674, uint32_t(3)); }); });
(void)({ const Value t231675 = A3_96372; ({ const Value t231676[] = {listed({({ Value t231677 = element(p_96387, 0.0); add(t231677, element(e_96375, 0.0)); }), ({ Value t231678 = element(p_96387, 1.0); add(t231678, element(e_96375, 1.0)); }), ({ Value t231679 = element(p_96387, 2.0); add(t231679, element(e_96375, 2.0)); })}), r_96384, listed({Value((num(element(c2_96385, 0.0)) / 255.0)), Value((num(element(c2_96385, 1.0)) / 255.0)), Value((num(element(c2_96385, 2.0)) / 255.0))}), a2_96386}; invoke(t231675, NM(867), SITE(145396), t231676, uint32_t(4)); }); });
return undefined;
}
// roofed_ 140759
Value w16578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97656 = c[0]; Value z_97657 = c[1]; 
Value l_97658 = get(self, NM(3441), SITE(148603)); Value e_97659 = get(self, NM(846), SITE(148604));
double k_97660 = 1000000.0;
if (!truthy(l_97658)) {
return Value((-1.0));
}
for (Walk t235301(l_97658); t235301.next();) { Value q2_97661 = t235301.now();
{ double n3_97662 = 0.0;
for (; (n3_97662 < 3.0); (n3_97662 = (n3_97662 + 1.0))) {
(void)(k_97660 = ({ double t235307 = k_97660; Jmin(t235307, num(({ double t235306 = ({ double t235305 = ({ Value t235303 = element(q2_97661, (n3_97662 * 4.0)); (num(t235303) * (num(x_97656) - num(element(e_97659, 0.0)))); }); (t235305 + ({ Value t235304 = element(q2_97661, ((n3_97662 * 4.0) + 1.0)); (num(t235304) * (num(z_97657) - num(element(e_97659, 2.0)))); })); }); add(Value(t235306), element(q2_97661, ((n3_97662 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_97660);
}
// function 141079
Value w16625(const Call& c) { (void)c;   const Value uf_97950 = c.fn->held_()[0];  const Value t235880 = listOf(c[0]); Value u_97958 = element(t235880, 0.0); 
return Value(less(u_97958, uf_97950, 1));
}
// function 141121
Value w16642(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_98026 = c[0]; 
return listed({Value(({ Value t236037 = element(p_98026, 0.0); (num(t236037) * num(get(self, NM(78), SITE(149069)))); })), element(p_98026, 1.0)});
}
// door 141519
Value w16669(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98155 = c[0]; 
Value I2_98156 = TX(13691);
(void)({ const Value t236539 = D10_98155; ({ const Value t236540[] = {I2_98156, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t236539, NM(201), SITE(149344), t236540, uint32_t(2)); }); });
(void)({ const Value t236541 = D10_98155; ({ const Value t236542[] = {I2_98156, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t236541, NM(265), SITE(149345), t236542, uint32_t(2)); }); });
(void)({ const Value t236543 = D10_98155; ({ const Value t236544[] = {I2_98156, Value(0.4), TX(242), Value(0.8)}; invoke(t236543, NM(48), SITE(149346), t236544, uint32_t(4)); }); });
(void)({ const Value t236545 = D10_98155; ({ const Value t236546[] = {({ const Value t236547 = D10_98155; ({ const Value t236548[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t236547, NM(112), SITE(149347), t236548, uint32_t(5)); }); }), TX(242)}; invoke(t236545, NM(201), SITE(149348), t236546, uint32_t(2)); }); });
(void)({ const Value t236549 = D10_98155; ({ const Value t236550[] = {({ const Value t236551 = D10_98155; ({ const Value t236552[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t236551, NM(112), SITE(149349), t236552, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t236549, NM(48), SITE(149350), t236550, uint32_t(4)); }); });
(void)({ const Value t236553 = D10_98155; ({ const Value t236554[] = {({ const Value t236555 = D10_98155; ({ const Value t236556[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t236555, NM(112), SITE(149351), t236556, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t236553, NM(201), SITE(149352), t236554, uint32_t(4)); }); });
(void)({ const Value t236557 = D10_98155; ({ const Value t236558[] = {TX(13692), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t236557, NM(201), SITE(149353), t236558, uint32_t(4)); }); });
(void)({ const Value t236559 = D10_98155; ({ const Value t236560[] = {TX(13693), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t236559, NM(203), SITE(149354), t236560, uint32_t(5)); }); });
for (Walk t236561(listed({Value(14.0), Value(18.0), Value(22.0)})); t236561.next();) { Value b_98157 = t236561.now();
(void)({ const Value t236562 = D10_98155; ({ const Value t236563[] = {({ const Value t236564 = D10_98155; ({ const Value t236565[] = {b_98157, Value(17.3), add(b_98157, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t236564, NM(112), SITE(149355), t236565, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t236562, NM(201), SITE(149356), t236563, uint32_t(4)); }); });
}
(void)({ const Value t236566 = D10_98155; ({ const Value t236567[] = {TX(13694), Value(0.45), TX(242), Value(0.7)}; invoke(t236566, NM(203), SITE(149357), t236567, uint32_t(4)); }); });
(void)({ const Value t236568[] = {D10_98155, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4541, undefined, t236568, uint32_t(4)); });
return undefined;
}
// tube7 141913
Value f16693(Value t_98226, double w_98227, Value P15_98214, Value D10_98213) { 
(void)({ const Value t237036 = P15_98214; ({ const Value t237037[] = {({ const Value t237038 = D10_98213; ({ const Value t237039[] = {t_98226, Value(false)}; invoke(t237038, NM(253), SITE(149579), t237039, uint32_t(2)); }); }), Value((w_98227 + 0.7)), TX(242), Value(0.6)}; invoke(t237036, NM(203), SITE(149580), t237037, uint32_t(4)); }); });
(void)({ const Value t237040 = P15_98214; ({ const Value t237041[] = {({ const Value t237042 = D10_98213; ({ const Value t237043[] = {t_98226, Value(false)}; invoke(t237042, NM(253), SITE(149581), t237043, uint32_t(2)); }); }), Value(w_98227), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t237040, NM(203), SITE(149582), t237041, uint32_t(4)); }); });
(void)({ const Value t237044 = P15_98214; ({ const Value t237045[] = {({ const Value t237046 = D10_98213; ({ const Value t237047[] = {({ const Value t237048 = t_98226; ({ const Value t237049[] = {Value(function(w16694, "", 1, {Value(w_98227)}, 2))}; invoke(t237048, NM(16), SITE(149583), t237049, uint32_t(1)); }); }), Value(false)}; invoke(t237046, NM(253), SITE(149584), t237047, uint32_t(2)); }); }), Value((w_98227 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t237044, NM(203), SITE(149585), t237045, uint32_t(4)); }); });
return undefined;
}
// draw 143544
Value w16822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98722 = c[0]; Value px3_98723 = c[1]; Value py2_98724 = c[2]; Value k_98725 = c[3]; Value span7_98726 = c[4]; Value t238888 = c[5]; if (t238888.undef()) t238888 = null; Value from3_98727 = t238888; 
if ((((!G.DOM10_4598 || !truthy(lengthOf(get(self, NM(203), SITE(150878)), SITE(150879)))) || less(get(self, NM(87), SITE(150880)), Value(0.05), 0)) || less(k_98725, Value(9.0), 0))) {
return undefined;
}
double calm2_98728 = (1.0 - num(({ const Value t238889[] = {get(self, NM(301), SITE(150881)), Value(3.0), Value(9.0)}; call(G.ease8_4600, undefined, t238889, uint32_t(3)); })));
if ((calm2_98728 <= 0.02)) {
return undefined;
}
Value M7_98729 = ({ const Value t238890 = x_98722; invoke(t238890, NM(245), SITE(150882), nullptr, uint32_t(0)); }); Value D10_98730 = get(M7_98729, NM(125), SITE(150883)); Value cv_98731 = get(x_98722, NM(1532), SITE(150884));
if ((!less(D10_98730, Value(0.0), 1) || (std::fabs(num(get(M7_98729, NM(126), SITE(150885)))) > 0.01))) {
return undefined;
}
double L3_98732 = (num(add(span7_98726, Value(0.75))) * num(k_98725)); double T5_98733 = (1.5 * num(k_98725)); double X02_98734 = Jmax(0.0, std::floor(num(({ double t238891 = ((num(px3_98723) - L3_98732) * num(D10_98730)); add(Value(t238891), get(M7_98729, NM(246), SITE(150886))); })))); double Y02_98735 = Jmax(0.0, std::floor(num(({ double t238892 = ((num(py2_98724) - T5_98733) * num(D10_98730)); add(Value(t238892), get(M7_98729, NM(201), SITE(150887))); })))); double W9_98736 = (({ Value t238894 = get(cv_98731, NM(29), SITE(150888)); Jmin(num(t238894), std::ceil(num(({ double t238893 = (num(add(px3_98723, Value(L3_98732))) * num(D10_98730)); add(Value(t238893), get(M7_98729, NM(246), SITE(150889))); })))); }) - X02_98734); double H6_98737 = (({ Value t238896 = get(cv_98731, NM(42), SITE(150890)); Jmin(num(t238896), std::ceil(num(({ double t238895 = (num(py2_98724) * num(D10_98730)); add(Value(t238895), get(M7_98729, NM(201), SITE(150891))); })))); }) - Y02_98735);
if (((W9_98736 < 8.0) || (H6_98737 < 8.0))) {
return undefined;
}
if (equal(get(x_98722, NM(338), SITE(150892)), Value(true))) {
return ({ const Value t238897 = self; ({ const Value t238898[] = {x_98722, from3_98727, made(SHAPE(2252), {px3_98723, py2_98724, k_98725, span7_98726, D10_98730, Value(X02_98734), Value(Y02_98735), Value(W9_98736), Value(H6_98737), Value(calm2_98728), get(M7_98729, NM(246), SITE(150893)), get(M7_98729, NM(201), SITE(150894))})}; invoke(t238897, NM(2480), SITE(150895), t238898, uint32_t(3)); }); });
}
if (truthy(get(x_98722, NM(832), SITE(150896)))) {
return undefined;
}
double ox_98738 = X02_98734; double oy_98739 = Y02_98735; Value src_98740 = from3_98727;
if (!truthy(src_98740)) {
{
(void)(ox_98738 = (oy_98739 = 0.0));
(void)(src_98740 = (G.shot_4604 = ({ const Value t238899[] = {G.shot_4604, Value(W9_98736), Value(H6_98737)}; call(G.paper_4606, undefined, t238899, uint32_t(3)); })));
Value g_98741 = ({ const Value t238900 = G.shot_4604; ({ const Value t238901[] = {TX(20)}; invoke(t238900, NM(43), SITE(150897), t238901, uint32_t(1)); }); });
(void)({ const Value t238902 = TX(2505); set(g_98741, NM(237), t238902, SITE(150898)); t238902; });
(void)({ const Value t238903 = g_98741; ({ const Value t238904[] = {cv_98731, Value(X02_98734), Value(Y02_98735), Value(W9_98736), Value(H6_98737), Value(0.0), Value(0.0), Value(W9_98736), Value(H6_98737)}; invoke(t238903, NM(47), SITE(150899), t238904, uint32_t(9)); }); });
}
}
for (Walk t238905(get(self, NM(203), SITE(150900))); t238905.next();) { Value q2_98742 = t238905.now();
{
double u_98743 = ({ Value t238906 = get(q2_98742, NM(1174), SITE(150901)); (num(t238906) / num(get(q2_98742, NM(909), SITE(150902)))); }); double a2_98744 = (({ double t238907 = (std::sin((M_PI * Jmin(1.0, (((u_98743 * 1.6) > 1.0) ? (0.5 + ((u_98743 - 0.625) / 0.75)) : (u_98743 * 0.8))))) * num(get(q2_98742, NM(1430), SITE(150903)))); (t238907 * num(get(self, NM(87), SITE(150904)))); }) * calm2_98728); double up6_98745 = ({ Value t238908 = get(q2_98742, NM(1174), SITE(150905)); (num(t238908) * num(get(q2_98742, NM(407), SITE(150906)))); }); double tall2_98746 = (Jmin(num(get(q2_98742, NM(1042), SITE(150907))), (0.12 + (up6_98745 * 1.25))) * num(k_98725));
if (((a2_98744 < 0.03) || (tall2_98746 < 5.0))) {
continue;
}
double lean5_98747 = ((-(0.05 + (0.09 * num(get(self, NM(301), SITE(150908)))))) * num(k_98725)); Value base10_98748 = add(px3_98723, Value(((num(get(q2_98742, NM(54), SITE(150909))) * num(span7_98726)) * num(k_98725))));
double w_98749 = std::ceil((((num(get(q2_98742, NM(325), SITE(150910))) * 3.4) * num(k_98725)) * num(D10_98730))); double h4_98750 = std::ceil((tall2_98746 * num(D10_98730))); double x02_98751 = Jround(((num(({ double t238909 = (num(base10_98748) * num(D10_98730)); add(Value(t238909), get(M7_98729, NM(246), SITE(150911))); })) - X02_98734) - (w_98749 / 2.0))); double y02_98752 = Jround(((num(({ double t238910 = (num(py2_98724) * num(D10_98730)); add(Value(t238910), get(M7_98729, NM(201), SITE(150912))); })) - Y02_98735) - h4_98750)); double sl_98753 = Jmax(1.0, Jround(num(D10_98730)));
(void)(G.cell_4605 = ({ const Value t238911[] = {G.cell_4605, Value(w_98749), Value(h4_98750)}; call(G.paper_4606, undefined, t238911, uint32_t(3)); }));
Value c2_98754 = ({ const Value t238912 = G.cell_4605; ({ const Value t238913[] = {TX(20)}; invoke(t238912, NM(43), SITE(150913), t238913, uint32_t(1)); }); });
(void)({ const Value t238914 = TX(110); set(c2_98754, NM(237), t238914, SITE(150914)); t238914; });
(void)({ const Value t238915 = c2_98754; ({ const Value t238916[] = {Value(0.0), Value(0.0), Value(w_98749), Value(h4_98750)}; invoke(t238915, NM(1835), SITE(150915), t238916, uint32_t(4)); }); });
{ double j_98756 = 0.0;
for (; (j_98756 < h4_98750); (void)(j_98756 = (j_98756 + sl_98753))) {
{
double m3_98757 = (((h4_98750 - j_98756) / num(D10_98730)) / num(k_98725)); double f3_98758 = (1.0 - (j_98756 / h4_98750)); double amp_98759 = ((((num(D10_98730) * num(k_98725)) * 0.034) * a2_98744) * (1.0 - (0.45 * f3_98758))); double dx_98760 = (amp_98759 * num(({ Value t238920 = ({ const Value t238918[] = {Value(((m3_98757 * 6.0) - (up6_98745 * 6.0))), get(q2_98742, NM(78), SITE(150916))}; call(G.noise3_4602, undefined, t238918, uint32_t(2)); }); add(t238920, Value((0.3 * num(({ const Value t238919[] = {Value(((m3_98757 * 13.0) - (up6_98745 * 12.0))), add(get(q2_98742, NM(78), SITE(150917)), Value(3.0))}; call(G.noise3_4602, undefined, t238919, uint32_t(2)); }))))); }))); double dy_98761 = ((amp_98759 * 0.4) * num(({ const Value t238921[] = {Value(((m3_98757 * 7.0) - (up6_98745 * 8.0))), add(get(q2_98742, NM(78), SITE(150918)), Value(5.0))}; call(G.noise3_4602, undefined, t238921, uint32_t(2)); }))); Value sx_98762 = ({ const Value t238922[] = {Value((x02_98751 + dx_98760)), Value(0.0), Value((W9_98736 - 1.0))}; call(G.clamp18_4599, undefined, t238922, uint32_t(3)); }); Value sy_98763 = ({ const Value t238923[] = {Value(((y02_98752 + j_98756) + dy_98761)), Value(0.0), Value((H6_98737 - sl_98753))}; call(G.clamp18_4599, undefined, t238923, uint32_t(3)); }); double sw_98764 = Jmin(w_98749, (W9_98736 - num(sx_98762)));
if ((sw_98764 > 1.0)) {
(void)({ const Value t238924 = c2_98754; ({ const Value t238925[] = {src_98740, add(Value(ox_98738), sx_98762), add(Value(oy_98739), sy_98763), Value(sw_98764), Value(sl_98753), Value(0.0), Value(j_98756), Value(sw_98764), Value(sl_98753)}; invoke(t238924, NM(47), SITE(150919), t238925, uint32_t(9)); }); });
}
}
} }
{
double b_98765 = (((0.02 * num(k_98725)) * num(D10_98730)) * a2_98744);
(void)({ const double t238926 = 0.5; set(c2_98754, NM(30), Value(t238926), SITE(150920)); t238926; });
(void)({ const Value t238927 = c2_98754; ({ const Value t238928[] = {G.cell_4605, Value(0.0), Value(0.0), Value(w_98749), Value(h4_98750), Value(b_98765), Value(((-b_98765) * 0.6)), Value(w_98749), Value(h4_98750)}; invoke(t238927, NM(47), SITE(150921), t238928, uint32_t(9)); }); });
(void)({ const double t238929 = 0.33; set(c2_98754, NM(30), Value(t238929), SITE(150922)); t238929; });
(void)({ const Value t238930 = c2_98754; ({ const Value t238931[] = {G.cell_4605, Value(0.0), Value(0.0), Value(w_98749), Value(h4_98750), Value((-b_98765)), Value((b_98765 * 0.6)), Value(w_98749), Value(h4_98750)}; invoke(t238930, NM(47), SITE(150923), t238931, uint32_t(9)); }); });
(void)({ const double t238932 = 1.0; set(c2_98754, NM(30), Value(t238932), SITE(150924)); t238932; });
}
(void)({ const Value t238933 = TX(1958); set(c2_98754, NM(237), t238933, SITE(150925)); t238933; });
Value G17_98755 = ({ const Value t238934 = c2_98754; ({ const Value t238935[] = {Value(0.0), Value(0.0), Value(w_98749), Value(0.0)}; invoke(t238934, NM(294), SITE(150926), t238935, uint32_t(4)); }); });
(void)({ const Value t238936 = G17_98755; ({ const Value t238937[] = {Value(0.0), TX(1541)}; invoke(t238936, NM(45), SITE(150927), t238937, uint32_t(2)); }); });
(void)({ const Value t238938 = G17_98755; ({ const Value t238939[] = {Value(0.3), TX(13901)}; invoke(t238938, NM(45), SITE(150928), t238939, uint32_t(2)); }); });
(void)({ const Value t238940 = G17_98755; ({ const Value t238941[] = {Value(0.7), TX(13901)}; invoke(t238940, NM(45), SITE(150929), t238941, uint32_t(2)); }); });
(void)({ const Value t238942 = G17_98755; ({ const Value t238943[] = {Value(1.0), TX(1541)}; invoke(t238942, NM(45), SITE(150930), t238943, uint32_t(2)); }); });
(void)({ const Value t238944 = G17_98755; set(c2_98754, NM(27), t238944, SITE(150931)); t238944; });
(void)({ const Value t238945 = c2_98754; ({ const Value t238946[] = {Value(0.0), Value(0.0), Value(w_98749), Value(h4_98750)}; invoke(t238945, NM(46), SITE(150932), t238946, uint32_t(4)); }); });
(void)(G17_98755 = ({ const Value t238947 = c2_98754; ({ const Value t238948[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_98750)}; invoke(t238947, NM(294), SITE(150933), t238948, uint32_t(4)); }); }));
(void)({ const Value t238949 = G17_98755; ({ const Value t238950[] = {Value(0.0), TX(1541)}; invoke(t238949, NM(45), SITE(150934), t238950, uint32_t(2)); }); });
(void)({ const Value t238951 = G17_98755; ({ const Value t238952[] = {Value(0.35), TX(2804)}; invoke(t238951, NM(45), SITE(150935), t238952, uint32_t(2)); }); });
(void)({ const Value t238953 = G17_98755; ({ const Value t238954[] = {Value(0.9), TX(15)}; invoke(t238953, NM(45), SITE(150936), t238954, uint32_t(2)); }); });
(void)({ const Value t238955 = G17_98755; ({ const Value t238956[] = {Value(1.0), TX(1541)}; invoke(t238955, NM(45), SITE(150937), t238956, uint32_t(2)); }); });
(void)({ const Value t238957 = G17_98755; set(c2_98754, NM(27), t238957, SITE(150938)); t238957; });
(void)({ const Value t238958 = c2_98754; ({ const Value t238959[] = {Value(0.0), Value(0.0), Value(w_98749), Value(h4_98750)}; invoke(t238958, NM(46), SITE(150939), t238959, uint32_t(4)); }); });
(void)({ const Value t238960 = x_98722; ({ const Value t238961[] = {G.cell_4605, Value(0.0), Value(0.0), Value(w_98749), Value(h4_98750), Value((((X02_98734 + x02_98751) - num(get(M7_98729, NM(246), SITE(150940)))) / num(D10_98730))), Value((((Y02_98735 + y02_98752) - num(get(M7_98729, NM(201), SITE(150941)))) / num(D10_98730))), Value((w_98749 / num(D10_98730))), Value((h4_98750 / num(D10_98730)))}; invoke(t238960, NM(47), SITE(150942), t238961, uint32_t(9)); }); });
}
}
return undefined;
}
// function 146944
Value w17060(const Call& c) { Globals& G = *now_; (void)c;     Value v_100403 = c[0]; 
return ({ const Value t243574[] = {add(v_100403, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_4689, undefined, t243574, uint32_t(3)); });
}
// function 147441
Value w17118(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_100564 = c.fn->held_()[0];  Value o_100574 = c[0]; 
Value h4_100575 = get(ve_100564, NM(150), SITE(155355));
if (truthy(h4_100575)) {
{
for (Keys t244109(h4_100575); t244109.next();) { Value k_100576 = t244109.now();
if (!truthy(({ const Value t244110 = G.PLACE2_4717; ({ const Value t244111[] = {k_100576}; invoke(t244110, NM(58), SITE(155356), t244111, uint32_t(1)); }); }))) {
(void)({ const Value t244112 = element(h4_100575, k_100576); put(o_100574, k_100576, t244112); t244112; });
}
}
}
}
return o_100574;
}
// function 148473
Value w17224(const Call& c) { Globals& G = *now_; (void)c;   const Value i_100986 = c.fn->held_()[0];  Value b2_101003 = c[0]; 
return ({ Value t245651 = get(b2_101003, NM(3644), SITE(156883)); double t245652 = num(get(get(b2_101003, NM(80), SITE(156884)), NM(140), SITE(156885))); f5109(t245651, Value(t245652), made(SHAPE(727), {Value(17.0), (equal(Value(num(get(get(b2_101003, NM(80), SITE(156887)), NM(140), SITE(156888)))), i_100986) ? get(G.C_30, NM(39), SITE(156886)) : TX(13993))})); });
}
// at12 148745
Value w17259(const Call& c) { (void)c;     Value a2_101095 = c[0]; Value k_101096 = c[1]; 
if (less(k_101096, Value(0.0), 2)) {
return element(a2_101095, 0.0);
}
double n3_101097 = (num(lengthOf(a2_101095, SITE(157167))) - 1.0);
if (less(k_101096, Value(n3_101097), 3)) {
return element(a2_101095, n3_101097);
}
double i_101098 = double(i32(num(k_101096)) | i32(0.0));
return ({ Value t245920 = element(a2_101095, i_101098); add(t245920, Value(({ double t245919 = ({ Value t245918 = element(a2_101095, (i_101098 + 1.0)); (num(t245918) - num(element(a2_101095, i_101098))); }); (t245919 * (num(k_101096) - i_101098)); }))); });
}
// chatter 149472
Value w17305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101225 = c[0]; 
Value n3_101226 = get(self, NM(979), SITE(157852)); Value W9_101227 = get(self, NM(1083), SITE(157853)); Value S37_101228 = get(self, NM(3678), SITE(157854));
if (truthy(({ const Value t246656 = ({ const Value t246655 = ({ const Value t246654 = ({ const bool t246653 = less(get(t_101225, NM(2356), SITE(157855)), Value(0.0), 1); t246653 ? Value(t246653) : lengthOf(get(self, NM(1392), SITE(157856)), SITE(157857)); }); truthy(t246654) ? t246654 : lengthOf(get(self, NM(473), SITE(157858)), SITE(157859)); }); truthy(t246655) ? t246655 : Value(less(get(self, NM(3682), SITE(157860)), Value(0.2), 1)); }); truthy(t246656) ? t246656 : get(self, NM(2214), SITE(157861)); }))) {
{
(void)({ const Value t246657 = add(get(self, NM(152), SITE(157862)), Value(2.0)); set(self, NM(3688), t246657, SITE(157863)); t246657; });
return undefined;
}
}
double step4_101229 = ({ double t246660 = ({ double t246659 = (9.0 + (16.0 * num(({ const Value t246658 = self; invoke(t246658, NM(1305), SITE(157864), nullptr, uint32_t(0)); })))); (t246659 / num(add(Value(0.35), get(self, NM(3677), SITE(157865))))); }); (t246660 * (1.0 + (num(get(n3_101226, NM(3689), SITE(157866))) * 0.55))); });
(void)({ const Value t246661 = add(get(self, NM(152), SITE(157867)), Value(step4_101229)); set(self, NM(3688), t246661, SITE(157868)); t246661; });
if (({ Value t246662 = get(n3_101226, NM(3689), SITE(157869)); less(t246662, Value((2.0 + (5.0 * num(get(self, NM(3677), SITE(157870)))))), 1); })) {
return undefined;
}
if (((((less(W9_101227, Value(0.5), 3) && (({ Value t246663 = get(self, NM(152), SITE(157871)); (num(t246663) - num(get(n3_101226, NM(3690), SITE(157872)))); }) > 55.0)) && !truthy(get(get(n3_101226, NM(2408), SITE(157873)), NM(988), SITE(157874)))) && (({ Value t246664 = get(self, NM(361), SITE(157875)); (num(t246664) - num(get(get(self, NM(2828), SITE(157876)), NM(3687), SITE(157877)))); }) > 3.0)) && less(S37_101228, Value(1.0), 1))) {
{
(void)({ const double t246665 = 1.0; set(get(n3_101226, NM(2408), SITE(157878)), NM(988), Value(t246665), SITE(157879)); t246665; });
(void)({ Value t246667 = get(self, NM(2828), SITE(157881)); ({ const Value t246666 = get(self, NM(361), SITE(157880)); set(t246667, NM(3687), t246666, SITE(157882)); t246666; }); });
({ const Value t246668 = n3_101226; const Value t246670 = get(t246668, NM(3689), SITE(157883)); const double t246671 = (num(t246670) + 1.0); set(t246668, NM(3689), Value(t246671), SITE(157884)); t246671; });
return ({ const Value t246672 = self; ({ const Value t246673[] = {Value(0.0), TX(14177), made(SHAPE(2337), {Value(0.3)})}; invoke(t246672, NM(932), SITE(157885), t246673, uint32_t(3)); }); });
}
}
Value bag2_101230 = listed({TX(14169), TX(14169), TX(826), TX(826), TX(14184), TX(1048), TX(608), TX(1078)});
if (less(W9_101227, Value(0.3), 1)) {
(void)({ const Value t246674 = bag2_101230; ({ const Value t246675[] = {TX(1322), TX(14166), TX(885)}; invoke(t246674, NM(2), SITE(157886), t246675, uint32_t(3)); }); });
}
if (less(W9_101227, Value(0.6), 1)) {
(void)({ const Value t246676 = bag2_101230; ({ const Value t246677[] = {TX(412), TX(14179), TX(1322)}; invoke(t246676, NM(2), SITE(157887), t246677, uint32_t(3)); }); });
}
({ const Value t246678 = n3_101226; const Value t246680 = get(t246678, NM(3689), SITE(157888)); const double t246681 = (num(t246680) + 1.0); set(t246678, NM(3689), Value(t246681), SITE(157889)); t246681; });
(void)({ const Value t246682 = self; ({ const Value t246683[] = {Value(0.0), element(bag2_101230, double(i32(({ Value t246685 = ({ const Value t246684 = self; invoke(t246684, NM(1305), SITE(157890), nullptr, uint32_t(0)); }); (num(t246685) * num(lengthOf(bag2_101230, SITE(157891)))); })) | i32(0.0))), made(SHAPE(2347), {Value(0.0), Value(true)})}; invoke(t246682, NM(932), SITE(157892), t246683, uint32_t(3)); }); });
return undefined;
}
// function 149673
Value w17346(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_101356 = c.fn->held_()[0];  Value x_101359 = c[0]; 
if (!truthy(x_101359)) {
(void)({ const Value t247094 = get(self, NM(3030), SITE(158279)); ({ const Value t247095[] = {id_101356}; invoke(t247094, NM(527), SITE(158280), t247095, uint32_t(1)); }); });
}
return x_101359;
}
// ctxOk 149700
Value w17350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t247135; t247135 = ({ const Value t247136 = get(self, NM(202), SITE(158316)); if (t247136.none()) goto L247134; get(t247136, NM(2068), SITE(158317)); }); L247134: t247135; })) && !equal(get(get(get(self, NM(202), SITE(158318)), NM(2068), SITE(158319)), NM(549), SITE(158320)), TX(4635))));
}
// function 149950
Value w17383(const Call& c) { (void)c;     Value e_101468 = c[0]; 
return Value(({ double t247527 = (({ double t247526 = ({ Value t247523 = ({ const Value t247519 = e_101468; ({ const Value t247520[] = {TX(1943), TX(1890)}; invoke(t247519, NM(54), SITE(158687), t247520, uint32_t(2)); }); }); (num(t247523) * num(({ const Value t247521 = e_101468; ({ const Value t247522[] = {Value((-2.0)), Value(4.0)}; invoke(t247521, NM(404), SITE(158688), t247522, uint32_t(2)); }); }))); }); (t247526 * num(({ const Value t247524 = e_101468; ({ const Value t247525[] = {Value(18.0), Value(128.0)}; invoke(t247524, NM(421), SITE(158689), t247525, uint32_t(2)); }); }))); }) * 0.9); (t247527 * double(less(get(e_101468, NM(202), SITE(158690)), Value(1700.0), 0))); }));
}
// function 150316
Value w17675(const Call& c) { (void)c;     Value e_101768 = c[0]; 
return Value((({ double t249478 = ({ Value t249477 = ({ Value t249474 = get(e_101768, NM(351), SITE(159640)); add(t249474, Value((0.6 * num(get(e_101768, NM(3763), SITE(159641)))))); }); (num(t249477) * num(({ const Value t249475 = e_101768; ({ const Value t249476[] = {TX(8381), TX(214), TX(3416), TX(61)}; invoke(t249475, NM(54), SITE(159642), t249476, uint32_t(4)); }); }))); }); (t249478 * double(less(get(e_101768, NM(134), SITE(159643)), Value(18.0), 1))); }) * 1.4));
}
// function 150322
Value w17681(const Call& c) { (void)c;     Value e_101774 = c[0]; 
return Value(({ Value t249510 = ({ const Value t249506 = e_101774; ({ const Value t249507[] = {TX(3416), TX(214), TX(61), TX(8381)}; invoke(t249506, NM(54), SITE(159660), t249507, uint32_t(4)); }); }); (num(t249510) * num(({ const Value t249508 = e_101774; ({ const Value t249509[] = {Value((-2.0)), Value(3.0)}; invoke(t249508, NM(404), SITE(159661), t249509, uint32_t(2)); }); }))); }));
}
// function 150352
Value w17708(const Call& c) { (void)c;     Value e_101801 = c[0]; 
return Value((({ double t249698 = ({ Value t249695 = ({ const Value t249690 = e_101801; ({ const Value t249691[] = {TX(61), TX(2130), TX(233)}; invoke(t249690, NM(54), SITE(159765), t249691, uint32_t(3)); }); }); (num(t249695) * num(({ Value t249694 = ({ const Value t249692 = e_101801; ({ const Value t249693[] = {Value((-4.0)), Value(1.0)}; invoke(t249692, NM(404), SITE(159766), t249693, uint32_t(2)); }); }); add(t249694, Value((0.12 * num(get(e_101801, NM(351), SITE(159767)))))); }))); }); (t249698 * num(add(Value(0.3), ({ const Value t249696 = e_101801; ({ const Value t249697[] = {Value(40.0), Value(220.0)}; invoke(t249696, NM(421), SITE(159768), t249697, uint32_t(2)); }); })))); }) * 1.1));
}
// sun_ 150465
Value w17753(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_101856 = c.fn->held_()[0];  Value a3_101866 = c[0]; Value b_101867 = c[1]; 
return ({ const Value t250132[] = {sun_101856, a3_101866, b_101867}; call(G.up4_4819, undefined, t250132, uint32_t(3)); });
}
// near_ 150478
Value w17757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_101876 = c[0]; Value r_101877 = c[1]; 
return Value((truthy(({ Value t250140; t250140 = ({ const Value t250141 = get(self, NM(483), SITE(160051)); if (t250141.none()) goto L250139; ({ const Value t250142[] = {Value(function(w17758, "", 1, {what_101876, r_101877, self}, 2))}; invoke(t250141, NM(56), SITE(160052), t250142, uint32_t(1)); }); }); L250139: t250140; })) ? 1.0 : 0.0));
}
// any 151277
Value w17852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102262 = c[0]; 
Value L3_102263 = ({ const Value t251589 = ({ const Value t251588 = self; Value t251587 = get(t251588, NM(3819), SITE(161430)); if (!truthy(t251587)) { t251587 = construct(global(NM(422), SITE(161432)), nullptr, uint32_t(0)); set(t251588, NM(3819), t251587, SITE(161431)); } t251587; }); ({ const Value t251590[] = {name_102262}; invoke(t251589, NM(196), SITE(161433), t251590, uint32_t(1)); }); });
if (!truthy(L3_102263)) {
(void)({ const Value t251591 = get(self, NM(3819), SITE(161434)); ({ const Value t251592[] = {name_102262, (L3_102263 = ({ const Value t251595 = ({ const Value t251593 = global(NM(51), SITE(161435)); ({ const Value t251594[] = {get(self, NM(3676), SITE(161436))}; invoke(t251593, NM(468), SITE(161437), t251594, uint32_t(1)); }); }); ({ const Value t251596[] = {Value(function(w17853, "", 1, {name_102262}, 2))}; invoke(t251595, NM(53), SITE(161438), t251596, uint32_t(1)); }); }))}; invoke(t251591, NM(199), SITE(161439), t251592, uint32_t(2)); }); });
}
return L3_102263;
}
// function 152671
Value w18039(const Call& c) { (void)c;   const Value N8_102919 = c.fn->held_()[0]; const Value q2_102931 = c.fn->held_()[1];  Value c2_102932 = c[0]; 
return element(element(N8_102919, q2_102931), c2_102932);
}
// seen 154153
Value w18170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255793 = ({ Value t255791; t255791 = ({ const Value t255792 = get(self, NM(149), SITE(165125)); if (t255792.none()) goto L255790; get(t255792, NM(1022), SITE(165126)); }); L255790: t255791; }); truthy(t255793) ? t255793 : get(self, NM(149), SITE(165127)); });
}
// function 154406
Value w18209(const Call& c) { (void)c;   const Value c2_103706 = c.fn->held_()[0]; const Value X_103715 = c.fn->held_()[1]; const Value y_103703 = c.fn->held_()[2]; const double m3_103714 = num(c.fn->held_()[3]); const Value box10_103707 = c.fn->held_()[4]; const Value s2_103711 = c.fn->held_()[5];  const Value t256344 = listOf(c[0]); Value a2_103792 = element(t256344, 0.0); Value h4_103793 = element(t256344, 1.0); Value i_103794 = c[1]; 
return (truthy(i_103794) ? ({ const Value t256345 = c2_103706; ({ const Value t256346[] = {f18199(a2_103792, box10_103707, s2_103711, m3_103714), Value((num(y_103703) - (num(h4_103793) * m3_103714)))}; invoke(t256345, NM(185), SITE(165608), t256346, uint32_t(2)); }); }) : ({ const Value t256347 = c2_103706; ({ const Value t256348[] = {f18199(a2_103792, box10_103707, s2_103711, m3_103714), Value((num(y_103703) - (num(h4_103793) * m3_103714)))}; invoke(t256347, NM(186), SITE(165609), t256348, uint32_t(2)); }); }));
}
// ink2 154740
Value f18256(Value q2_104098, Value L3_104081, Value K_104076) { Globals& G = *now_; 
return ({ const Value t256951[] = {({ const Value t256952[] = {({ const Value t256953 = L3_104081; ({ const Value t256954[] = {q2_104098}; invoke(t256953, NM(296), SITE(166125), t256954, uint32_t(1)); }); }), q2_104098, Value((0.4 * num(get(K_104076, NM(224), SITE(166126)))))}; call(G.mixc2_1876, undefined, t256952, uint32_t(3)); })}; call(G.css2_1875, undefined, t256951, uint32_t(1)); });
}
Value w18256(const Call& c) { (void)c; const Value L3_104081 = c.fn->held_()[0]; const Value K_104076 = c.fn->held_()[1]; return Value(f18256(c[0], L3_104081, K_104076)); }
// save 155635
Value w18329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_104457 = c[0]; 
if (truthy(get(self, NM(475), SITE(167134)))) {
return undefined;
}
Value t_104458 = ({ const Value t257990 = global(NM(1071), SITE(167135)); invoke(t257990, NM(979), SITE(167136), nullptr, uint32_t(0)); });
if ((!truthy(now4_104457) && ((num(t_104458) - num(({ const Value t257991 = get(self, NM(3672), SITE(167137)); truthy(t257991) ? t257991 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t257992 = t_104458; set(self, NM(3672), t257992, SITE(167138)); t257992; });
(void)({ const Value t257996 = made(SHAPE(2477), {(truthy(get(self, NM(149), SITE(167142))) ? get(self, NM(136), SITE(167139)) : get(get(self, NM(682), SITE(167140)), NM(136), SITE(167141))), Value(Jround(num(get(self, NM(1819), SITE(167143))))), Value(Jround(num(get(self, NM(2641), SITE(167144))))), (truthy(({ const Value t257995 = get(self, NM(149), SITE(167150)); truthy(t257995) ? t257995 : Value(looseEqual(get(get(self, NM(682), SITE(167151)), NM(78), SITE(167152)), null)); })) ? ({ const Value t257994 = get(({ Value t257993 = G.LANDS2_3447; element(t257993, get(get(self, NM(199), SITE(167145)), NM(79), SITE(167146))); }), NM(16), SITE(167147)); truthy(t257994) ? t257994 : Value(1.0); }) : get(get(self, NM(682), SITE(167148)), NM(16), SITE(167149)))}); set(self, NM(682), t257996, SITE(167153)); t257996; });
(void)({ const Value t257998 = ({ Obj* t257997 = object(2); copyInto(t257997, (truthy(get(get(self, NM(1413), SITE(167156)), NM(136), SITE(167157))) ? made(SHAPE(2478), {get(self, NM(1413), SITE(167154))}) : get(self, NM(1413), SITE(167155)))); { const Name k_ = nameOf(get(self, NM(50), SITE(167158))); t257997->put(k_, get(self, NM(682), SITE(167159))); } Value{t257997}; }); set(self, NM(1413), t257998, SITE(167160)); t257998; });
(void)({ const Value t257999 = get(get(self, NM(3625), SITE(167161)), NM(1552), SITE(167162)); ({ const Value t258000[] = {TX(14396), get(self, NM(1413), SITE(167163))}; invoke(t257999, NM(199), SITE(167164), t258000, uint32_t(2)); }); });
if (truthy(({ const Value t258001 = get(self, NM(2314), SITE(167165)); !truthy(t258001) ? t258001 : Value(!looseEqual(get(self, NM(132), SITE(167166)), null)); }))) {
(void)({ const Value t258002 = get(get(self, NM(3625), SITE(167167)), NM(1552), SITE(167168)); ({ const Value t258003[] = {TX(14402), made(SHAPE(2479), {({ const Value t258004 = global(NM(540), SITE(167169)); invoke(t258004, NM(979), SITE(167170), nullptr, uint32_t(0)); }), get(self, NM(292), SITE(167171)), Value((Jround((Jmod(num(get(self, NM(132), SITE(167172))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(199), SITE(167173)), NM(436), SITE(167174)), get(get(self, NM(2314), SITE(167175)), NM(979), SITE(167176))})}; invoke(t258002, NM(199), SITE(167177), t258003, uint32_t(2)); }); });
}
return undefined;
}
// d 156338
double f18405(Value m4_104795, bool mph_104685) { 
return (num(m4_104795) / (mph_104685 ? 1609.34 : 1000.0));
}
// wide_ 156525
Value f18428(Value q3_104879, Value x_104680) { 
return ({ double t259696 = (truthy(element(q3_104879, 4.0)) ? 15.0 : 0.0); add(Value(t259696), get(({ const Value t259694 = x_104680; ({ const Value t259695[] = {element(q3_104879, 1.0)}; invoke(t259694, NM(28), SITE(169319), t259695, uint32_t(1)); }); }), NM(29), SITE(169320))); });
}
// close 157171
Value w18503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260255 = c[0]; if (t260255.undef()) t260255 = null; Value level2_105159 = t260255; 
if (truthy(get(self, NM(510), SITE(169776)))) {
return undefined;
}
(void)({ const bool t260256 = true; set(self, NM(510), Value(t260256), SITE(169777)); t260256; });
for (Walk t260257(get(self, NM(1046), SITE(169778))); t260257.next();) { const Value t260258 = listOf(t260257.now()); Value k_105160 = element(t260258, 0.0); Value g_105161 = element(t260258, 1.0);
(void)({ const Value t260259 = get(self, NM(349), SITE(169779)); ({ const Value t260260[] = {k_105160, g_105161}; invoke(t260259, NM(3939), SITE(169780), t260260, uint32_t(2)); }); });
}
(void)({ const Value t260261 = get(self, NM(349), SITE(169781)); ({ const Value t260262[] = {TX(4486), get(self, NM(984), SITE(169782)), Value(true)}; invoke(t260261, NM(3939), SITE(169783), t260262, uint32_t(3)); }); });
(void)({ const bool t260263 = true; set(get(self, NM(349), SITE(169784)), NM(992), Value(t260263), SITE(169785)); t260263; });
(void)({ const Value t260264 = TX(2); set(get(self, NM(349), SITE(169786)), NM(82), t260264, SITE(169787)); t260264; });
(void)({ const Value t260265 = Value(object()); set(self, NM(3944), t260265, SITE(169788)); t260265; });
(void)({ const Value t260266 = Value(array()); set(self, NM(3159), t260266, SITE(169789)); t260266; });
(void)({ Value t260268; t260268 = ({ const Value t260269 = get(self, NM(142), SITE(169790)); const Value t260270 = get(t260269, NM(898), SITE(169791)); if (t260270.none()) goto L260267; ({ const Value t260271[] = {level2_105159}; call(t260270, t260269, t260271, uint32_t(1)); }); }); L260267: t260268; });
return undefined;
}
// can 157837
Value w18567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3625), SITE(170476)))) {
return ({ const Value t261037 = ({ Value t261035; t261035 = ({ const Value t261036 = get(global(NM(1150), SITE(170477)), NM(3973), SITE(170478)); if (t261036.none()) goto L261034; get(t261036, NM(3972), SITE(170479)); }); L261034: t261035; }); !t261037.none() ? t261037 : null; });
}
Value p_105428 = ({ const Value t261038 = get(self, NM(782), SITE(170480)); invoke(t261038, NM(380), SITE(170481), nullptr, uint32_t(0)); });
return (truthy(p_105428) ? Value(!!truthy(({ Value t261040; t261040 = ({ const Value t261041 = get(p_105428, NM(3968), SITE(170482)); if (t261041.none()) goto L261039; get(t261041, NM(3969), SITE(170483)); }); L261039: t261040; }))) : null);
}
// tease 159381
Value w18833(const Call& c) { (void)c;      
return TX(15590);
}
// function 159428
Value w18842(const Call& c) { (void)c;     Value x_105725 = c[0]; 
return Value(equal(get(get(x_105725, NM(201), SITE(170923)), NM(2058), SITE(170924)), TX(3042)));
}
// ok 160627
Value w19066(const Call& c) { (void)c;     Value s2_106099 = c[0]; 
return lengthOf(get(s2_106099, NM(1427), SITE(171387)), SITE(171388));
}
// ok 160633
Value w19078(const Call& c) { (void)c;      
return Value(true);
}
// function 160642
Value w19116(const Call& c) { (void)c;     Value x_106129 = c[0]; 
return Value(!truthy(get(x_106129, NM(1953), SITE(171440))));
}
// function 161247
Value w19201(const Call& c) { (void)c;     Value l_106354 = c[0]; 
return Value(equal(get(l_106354, NM(247), SITE(172184)), Value(2.0)));
}
// buyback 161513
Value w19223(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106419 = c[0]; 
Value e_106420 = get(s2_106419, NM(2111), SITE(172326));
(void)({ const Value t263222[] = {({ const bool t263226 = equal(({ Value t263224; t263224 = ({ const Value t263225 = e_106420; if (t263225.none()) goto L263223; get(t263225, NM(1820), SITE(172327)); }); L263223: t263224; }), TX(3424)); !t263226 ? Value(t263226) : get(e_106420, NM(2210), SITE(172328)); }), TX(15905)}; call(G.need2_5215, undefined, t263222, uint32_t(2)); });
(void)({ const Value t263227[] = {s2_106419, get(e_106420, NM(2168), SITE(172329))}; call(G.cash_5218, undefined, t263227, uint32_t(2)); });
(void)f5333(s2_106419, Value((-num(get(e_106420, NM(2168), SITE(172330))))), TX(3399));
(void)({ const bool t263228 = false; set(e_106420, NM(2210), Value(t263228), SITE(172331)); t263228; });
(void)({ const Value t263230 = ({ const Value t263229[] = {s2_106419, get(e_106420, NM(2176), SITE(172332))}; call(G.nameOf_5148, undefined, t263229, uint32_t(2)); }); set(e_106420, NM(2196), t263230, SITE(172333)); t263230; });
(void)({ const Value t263231 = get(e_106420, NM(1777), SITE(172334)); set(e_106420, NM(4005), t263231, SITE(172335)); t263231; });
(void)({ const Value t263233 = add(({ const Value t263232 = get(e_106420, NM(2160), SITE(172336)); truthy(t263232) ? t263232 : Value(0.0); }), Value(1.0)); set(e_106420, NM(2160), t263233, SITE(172337)); t263233; });
(void)({ const Value t263234 = get(e_106420, NM(2115), SITE(172338)); ({ const Value t263235[] = {TX(15906)}; invoke(t263234, NM(2), SITE(172339), t263235, uint32_t(1)); }); });
(void)({ const bool t263236 = true; set(e_106420, NM(2185), Value(t263236), SITE(172340)); t263236; });
(void)({ const Value t263237 = TX(3415); set(e_106420, NM(1820), t263237, SITE(172341)); t263237; });
(void)f5455(s2_106419);
return undefined;
}
// renamed 162568
Value w19286(const Call& c) { Globals& G = *now_; (void)c;     Value v_106545 = c[0]; 
return (equal(Value(kindOf(v_106545)), TX(112)) ? ({ const Value t263471 = G.WAS_5269; ({ const Value t263472[] = {Value(function(w19287, "", 2, {}, 2)), v_106545}; invoke(t263471, NM(469), SITE(172542), t263472, uint32_t(2)); }); }) : (truthy(({ const Value t263482 = global(NM(174), SITE(172549)); ({ const Value t263483[] = {v_106545}; invoke(t263482, NM(1501), SITE(172550), t263483, uint32_t(1)); }); })) ? ({ const Value t263473 = v_106545; ({ const Value t263474[] = {G.renamed_5270}; invoke(t263473, NM(16), SITE(172543), t263474, uint32_t(1)); }); }) : (truthy(({ const Value t263481 = v_106545; !truthy(t263481) ? t263481 : Value(equal(Value(kindOf(v_106545)), TX(114))); })) ? ({ const Value t263475 = global(NM(51), SITE(172544)); ({ const Value t263476[] = {({ const Value t263479 = ({ const Value t263477 = global(NM(51), SITE(172545)); ({ const Value t263478[] = {v_106545}; invoke(t263477, NM(52), SITE(172546), t263478, uint32_t(1)); }); }); ({ const Value t263480[] = {Value(function(w19288, "", 1, {}, 2))}; invoke(t263479, NM(16), SITE(172547), t263480, uint32_t(1)); }); })}; invoke(t263475, NM(1122), SITE(172548), t263476, uint32_t(1)); }); }) : v_106545)));
}
// function 162719
Value w19325(const Call& c) { (void)c;     Value m3_106622 = c[0]; 
return ({ const Value t263721 = get(m3_106622, NM(2172), SITE(172839)); !t263721.none() ? t263721 : Value(0.0); });
}
// function 162804
Value w19369(const Call& c) { Globals& G = *now_; (void)c;     const Value t264260 = listOf(c[0]); Value n3_106722 = element(t264260, 0.0); Value v_106723 = element(t264260, 1.0); 
return listed({({ const Value t264261[] = {n3_106722}; call(G.cap3_5102, undefined, t264261, uint32_t(1)); }), ({ const Value t264262[] = {v_106723}; call(G.money_5028, undefined, t264262, uint32_t(1)); })});
}
// function 162874
Value w19423(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106811 = c.fn->held_()[0];  Value k_106817 = c[0]; 
return made(SHAPE(2621), {TX(2609), k_106817, Value(0.0), ({ const Value t264706[] = {k_106817}; call(G.carName_5045, undefined, t264706, uint32_t(1)); }), glue({({ const Value t264707[] = {({ const Value t264708[] = {s2_106811, k_106817}; call(G.newPrice_5120, undefined, t264708, uint32_t(2)); })}; call(G.money_5028, undefined, t264707, uint32_t(1)); }), TX(2845), (({ Value t264710 = ({ const Value t264709[] = {s2_106811, k_106817}; call(G.newPrice_5120, undefined, t264709, uint32_t(2)); }); less(t264710, get(s2_106811, NM(1963), SITE(173806)), 1); }) ? TX(16320) : glue({lengthOf(element(G.PAINTS_1500, k_106817), SITE(173805)), TX(16321)}))}), listed({({ const Value t264711[] = {({ const Value t264712[] = {k_106817}; call(G.carName_5045, undefined, t264712, uint32_t(1)); }), listed({TX(16315), k_106817})}; call(G.go_5286, undefined, t264711, uint32_t(2)); })})});
}
// function 163216
Value w19510(const Call& c) { (void)c;     Value p_107022 = c[0]; 
return Value(less(p_107022, Value(0.305), 1));
}
// function 165189
Value w19736(const Call& c) { (void)c;   const Value c2_107533 = c.fn->held_()[0]; const Value near13_107529 = c.fn->held_()[1]; const Value R4_107534 = c.fn->held_()[2]; const double deck4_107532 = num(c.fn->held_()[3]);  Value p_107535 = c[0]; 
return ({ const Value t266691 = p_107535; ({ const Value t266692[] = {c2_107533, Value(0.0), Value(function(w19737, "", 1, {near13_107529, R4_107534, Value(deck4_107532)}, 2))}; invoke(t266691, NM(457), SITE(175806), t266692, uint32_t(3)); }); });
}
// function 165322
Value w19761(const Call& c) { (void)c;     Value c2_107593 = c[0]; 
return ({ const Value t266852 = c2_107593; ({ const Value t266853[] = {TX(4021), Value(function(w19762, "", 1, {c2_107593}, 2))}; invoke(t266852, NM(2285), SITE(175926), t266853, uint32_t(2)); }); });
}
// function 165335
Value w19766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107601 = c[0]; 
double a2_107602 = (truthy(get(get(c2_107601, NM(78), SITE(175948)), NM(3530), SITE(175949))) ? 0.5 : (num(get(c2_107601, NM(152), SITE(175947))) * 1.9)); double R4_107603 = 1.08; double Y_107604 = ({ Value t266870 = get(get(c2_107601, NM(560), SITE(175950)), NM(118), SITE(175951)); (num(t266870) - ({ double t266869 = (G.HIGH6_5378 - 0.45); (t266869 * num(get(get(c2_107601, NM(560), SITE(175952)), NM(163), SITE(175953)))); })); });
(void)({ const Value t266871 = get(c2_107601, NM(253), SITE(175954)); ({ const Value t266872[] = {({ const Value t266873 = c2_107601; ({ const Value t266874[] = {get(get(c2_107601, NM(677), SITE(175955)), NM(1720), SITE(175956))}; invoke(t266873, NM(113), SITE(175957), t266874, uint32_t(1)); }); }), Value(Y_107604), Value(function(w19767, "", 1, {Value(a2_107602), Value(R4_107603)}, 2))}; invoke(t266871, NM(54), SITE(175958), t266872, uint32_t(3)); }); });
return undefined;
}
// function 165674
Value w19833(const Call& c) { (void)c;     Value p2_107792 = c[0]; 
(void)({ const Value t267298 = p2_107792; ({ const Value t267299[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4082)}; invoke(t267298, NM(157), SITE(176291), t267299, uint32_t(5)); }); });
(void)({ const Value t267300 = p2_107792; ({ const Value t267301[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4083), Value(0.0)}; invoke(t267300, NM(253), SITE(176292), t267301, uint32_t(3)); }); });
return undefined;
}
// things 165763
Value w19880(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_5498;
}
// function 166263
Value w19931(const Call& c) { (void)c;   const Value r_107926 = c.fn->held_()[0]; const Value c2_107920 = c.fn->held_()[1]; Box* n3_107924 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_107929 = c[0]; 
return ({ const Value t267672 = p_107929; ({ const Value t267673[] = {Value(0.0), Value(0.0), Value(function(w19932, "", 1, {r_107926}, 2)), ({ double t267676 = ({ Value t267675 = get(c2_107920, NM(152), SITE(176621)); (num(t267675) * (1.4 + (1.2 * num(({ const Value t267674[] = {Value(3.0)}; call(r_107926, undefined, t267674, uint32_t(1)); }))))); }); add(Value(t267676), n3_107924->v); })}; invoke(t267672, NM(457), SITE(176622), t267673, uint32_t(4)); }); });
}
// function 167573
Value w20113(const Call& c) { (void)c;     Value c2_108367 = c[0]; 
const Value t269060 = c2_108367; needObject(t269060); Value P15_108368 = get(t269060, NM(677), SITE(177528)); Value V4_108369 = get(t269060, NM(560), SITE(177529)); Value t_108370 = get(t269060, NM(152), SITE(177530)); double u_108371 = Jmod((num(t_108370) * 0.5), 7.0);
if (!equal(get(get(get(c2_108367, NM(387), SITE(177531)), NM(595), SITE(177532)), NM(2006), SITE(177533)), TX(1387))) {
return undefined;
}
Value a2_108372 = add(add(get(P15_108368, NM(159), SITE(177534)), Value(1.2)), Value(((u_108371 < 2.0) ? 0.0 : ((u_108371 < 3.0) ? ((u_108371 - 2.0) * 0.5) : ((u_108371 < 5.5) ? 0.5 : (0.5 - (((u_108371 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t269061 = get(c2_108367, NM(253), SITE(177535)); ({ const Value t269062[] = {({ const Value t269063 = c2_108367; ({ const Value t269064[] = {a2_108372}; invoke(t269063, NM(113), SITE(177536), t269064, uint32_t(1)); }); }), Value(({ Value t269065 = get(V4_108369, NM(118), SITE(177537)); (num(t269065) - (0.84 * num(get(V4_108369, NM(163), SITE(177538))))); })), Value(function(w20114, "", 1, {Value(u_108371)}, 2))}; invoke(t269061, NM(54), SITE(177539), t269062, uint32_t(3)); }); });
return undefined;
}
// function 169816
Value w20387(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109089 = c.fn->held_()[0]; const Value d_109088 = c.fn->held_()[1];  Value f3_109092 = c[0]; Value k_109093 = c[1]; 
return (truthy(({ const Value t270654 = ({ const Value t270651 = want_109089; !truthy(t270651) ? t270651 : get(d_109088, NM(949), SITE(178689)); }); !truthy(t270654) ? t270654 : Value(!truthy(({ const Value t270652 = want_109089; ({ const Value t270653[] = {element(get(d_109088, NM(949), SITE(178690)), k_109093)}; invoke(t270652, NM(305), SITE(178691), t270653, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t270649 = self; ({ const Value t270650[] = {k_109093}; invoke(t270649, NM(1849), SITE(178688), t270650, uint32_t(1)); }); }));
}
// part 169831
Value w20388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109096 = c[0]; 
return ({ const Value t270656 = get(self, NM(963), SITE(178692)); const Value t270657 = k_109096; Value t270655 = element(t270656, t270657); if (!truthy(t270655)) { t270655 = ({ const Value t270658 = self; ({ const Value t270659[] = {get(self, NM(16), SITE(178693)), element(get(get(self, NM(16), SITE(178694)), NM(574), SITE(178695)), k_109096), k_109096}; invoke(t270658, NM(1084), SITE(178696), t270659, uint32_t(3)); }); }); put(t270656, t270657, t270655); } t270655; });
}
// put 171093
Value w20573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109647 = c[0]; Value id_109648 = c[1]; Value again4_109649 = c[2]; 
Value c2_109650 = ({ const Value t272654 = get(s2_109647, NM(1427), SITE(180635)); ({ const Value t272655[] = {Value(function(w20574, "", 1, {id_109648}, 2))}; invoke(t272654, NM(380), SITE(180636), t272655, uint32_t(1)); }); }); Value now4_109651 = ({ double t272657 = ({ double t272656 = (num(get(s2_109647, NM(421), SITE(180637))) - 1.0); (t272656 * G.WEEKS_5022); }); add(Value(t272657), get(s2_109647, NM(1978), SITE(180638))); });
if (truthy(({ const bool t272661 = !truthy(c2_109650); t272661 ? Value(t272661) : ({ const Value t272660 = ({ const Value t272659 = ({ const Value t272658 = get(c2_109650, NM(1912), SITE(180639)); !truthy(t272658) ? t272658 : Value(!truthy(get(c2_109650, NM(1485), SITE(180640)))); }); !truthy(t272659) ? t272659 : Value(!truthy(get(c2_109650, NM(1535), SITE(180641)))); }); !truthy(t272660) ? t272660 : Value(less(get(c2_109650, NM(964), SITE(180642)), now4_109651, 1)); }); }))) {
return Value(false);
}
Value at15_109652 = ((less(get(c2_109650, NM(964), SITE(180644)), now4_109651, 1) && ({ Value t272665 = ({ Value t272663; t272663 = ({ const Value t272664 = get(c2_109650, NM(54), SITE(180645)); if (t272664.none()) goto L272662; element(t272664, 1.0); }); L272662: t272663; }); equal(t272665, get(c2_109650, NM(964), SITE(180646))); })) ? element(get(c2_109650, NM(54), SITE(180643)), 0.0) : TX(2969));
if (truthy(({ const bool t272667 = less(get(c2_109650, NM(964), SITE(180647)), now4_109651, 1); !t272667 ? Value(t272667) : ({ const Value t272666 = get(c2_109650, NM(2006), SITE(180648)); truthy(t272666) ? t272666 : Value(!truthy(element(G.ROOM12_5641, at15_109652))); }); }))) {
return Value(false);
}
(void)({ const Value t272668 = (less(get(c2_109650, NM(964), SITE(180649)), now4_109651, 1) ? at15_109652 : null); set(self, NM(1018), t272668, SITE(180650)); t272668; });
Value m3_109653 = get(get(self, NM(387), SITE(180651)), NM(2692), SITE(180652)); Value part2_109654 = (equal(({ Value t272677; t272677 = ({ const Value t272678 = get(c2_109650, NM(1992), SITE(180659)); if (t272678.none()) goto L272676; get(t272678, NM(115), SITE(180660)); }); L272676: t272677; }), TX(2825)) ? TX(2834) : ({ const Value t272675 = get(c2_109650, NM(1992), SITE(180653)); !truthy(t272675) ? t272675 : ({ Value t272670; t272670 = ({ const Value t272674 = ({ const Value t272673 = ({ Value t272671 = G.JOBS_5209; element(t272671, get(get(c2_109650, NM(1992), SITE(180654)), NM(115), SITE(180655))); }); truthy(t272673) ? t272673 : ({ Value t272672 = G.FAULTS_5061; element(t272672, get(get(c2_109650, NM(1992), SITE(180656)), NM(115), SITE(180657))); }); }); if (t272674.none()) goto L272669; get(t272674, NM(1849), SITE(180658)); }); L272669: t272670; }); }));
if ((!truthy(again4_109649) && !truthy(get(get(self, NM(387), SITE(180661)), NM(361), SITE(180662))))) {
(void)({ const Value t272679 = null; set(get(self, NM(387), SITE(180663)), NM(213), t272679, SITE(180664)); t272679; });
}
(void)({ Value t272686 = get(self, NM(387), SITE(180667)); ({ const Value t272685 = ({ const Value t272684 = ({ Value t272681; t272681 = ({ const Value t272682 = get(self, NM(3625), SITE(180665)); const Value t272683 = get(t272682, NM(2434), SITE(180666)); if (t272683.none()) goto L272680; call(t272683, t272682, nullptr, uint32_t(0)); }); L272680: t272681; }); !t272684.none() ? t272684 : Value(2.0); }); set(t272686, NM(2434), t272685, SITE(180668)); t272685; }); });
(void)({ Value t272688; t272688 = ({ const Value t272689 = get(self, NM(3625), SITE(180669)); const Value t272690 = get(t272689, NM(1392), SITE(180670)); if (t272690.none()) goto L272687; ({ const Value t272691[] = {({ const Value t272692 = get(self, NM(1018), SITE(180671)); truthy(t272692) ? t272692 : get(self, NM(445), SITE(180672)); })}; call(t272690, t272689, t272691, uint32_t(1)); }); }); L272687: t272688; });
(void)({ const Value t272693 = get(self, NM(387), SITE(180673)); ({ const Value t272694[] = {made(SHAPE(2757), {({ const Value t272695 = get(self, NM(1018), SITE(180674)); truthy(t272695) ? t272695 : get(self, NM(445), SITE(180675)); }), get(c2_109650, NM(50), SITE(180676)), get(c2_109650, NM(140), SITE(180677)), ({ const Value t272696[] = {c2_109650}; call(G.coatOf_5118, undefined, t272696, uint32_t(1)); }), ({ const Value t272703 = ({ const Value t272697 = get(get(self, NM(3625), SITE(180678)), NM(1427), SITE(180679)); ({ const Value t272698[] = {Value(function(w20575, "", 1, {c2_109650}, 2))}; invoke(t272697, NM(380), SITE(180680), t272698, uint32_t(1)); }); }); truthy(t272703) ? t272703 : ({ Value t272700; t272700 = ({ const Value t272701 = get(get(self, NM(3625), SITE(180681)), NM(4103), SITE(180682)); if (t272701.none()) goto L272699; ({ const Value t272702[] = {Value(function(w20576, "", 1, {c2_109650}, 2))}; invoke(t272701, NM(380), SITE(180683), t272702, uint32_t(1)); }); }); L272699: t272700; }); }), get(s2_109647, NM(1978), SITE(180684)), now4_109651, Value(!!truthy(get(self, NM(1018), SITE(180685)))), part2_109654, ({ const Value t272704[] = {s2_109647}; call(G.homeOf_5473, undefined, t272704, uint32_t(1)); }), (truthy(get(c2_109650, NM(1912), SITE(180687))) ? null : ({ const Value t272705[] = {get(c2_109650, NM(140), SITE(180686))}; call(G.bodyOf_118, undefined, t272705, uint32_t(1)); })), ({ const Value t272706[] = {get(c2_109650, NM(140), SITE(180688))}; call(G.doomOf_124, undefined, t272706, uint32_t(1)); }), Value((less(get(c2_109650, NM(1921), SITE(180689)), Value(0.0), 2) || less(get(c2_109650, NM(1914), SITE(180690)), Value(0.0), 2))), get(m3_109653, NM(485), SITE(180691)), get(m3_109653, NM(1307), SITE(180692))})}; invoke(t272693, NM(960), SITE(180693), t272694, uint32_t(1)); }); });
(void)({ const bool t272707 = true; set(self, NM(1309), Value(t272707), SITE(180694)); t272707; });
(void)({ const Value t272708 = self; invoke(t272708, NM(2030), SITE(180695), nullptr, uint32_t(0)); });
return Value(true);
}
// function 171135
Value w20587(const Call& c) { (void)c;   const Value id_109669 = c.fn->held_()[0];  Value q2_109680 = c[0]; 
return Value(({ Value t272775 = get(q2_109680, NM(50), SITE(180768)); equal(t272775, Value(num(id_109669))); }));
}
// function 171371
Value w20630(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109792 = c.fn->held_()[0]; const Value kick_109793 = c.fn->held_()[1];  Value p2_109796 = c[0]; 
(void)({ const Value t273049 = p2_109796; ({ const Value t273050[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5311), Value(0.0)}; invoke(t273049, NM(157), SITE(181020), t273050, uint32_t(6)); }); });
double j_109797 = (less(t_109792, kick_109793, 1) ? ({ double t273051 = (0.012 * std::sin((num(t_109792) * 40.0))); (t273051 * Jmax(0.0, (1.0 - (num(t_109792) - num(kick_109793))))); }) : 0.0);
Value R4_109798 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17058)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4210)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4209)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3933)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4221)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17058)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4149)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17069)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1724)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17058)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3951)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16672)})});
for (Walk t273052(R4_109798); t273052.next();) { const Value t273053 = listOf(t273052.now()); Value a2_109799 = element(t273053, 0.0); Value b_109800 = element(t273053, 1.0); Value w_109801 = element(t273053, 2.0); Value h4_109802 = element(t273053, 3.0); Value f3_109803 = element(t273053, 4.0);
(void)({ const Value t273054 = p2_109796; ({ const Value t273055[] = {add(a2_109799, Value((j_109797 * num(b_109800)))), b_109800, w_109801, h4_109802, f3_109803, G.INK15_5655, Value(0.02)}; invoke(t273054, NM(157), SITE(181021), t273055, uint32_t(7)); }); });
}
(void)({ const Value t273056 = p2_109796; ({ const Value t273057[] = {Value(1.2), Value(1.74), Value(function(w20631, "", 1, {}, 2))}; invoke(t273056, NM(457), SITE(181022), t273057, uint32_t(3)); }); });
(void)({ const Value t273058 = p2_109796; ({ const Value t273059[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4221), G.INK15_5655, Value(0.01)}; invoke(t273058, NM(157), SITE(181023), t273059, uint32_t(7)); }); });
return undefined;
}
// function 172239
Value w20754(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110186 = c[0]; 
(void)({ const Value t273973 = p2_110186; ({ const Value t273974[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU82_5707), TX(1790), Value(0.035)}; invoke(t273973, NM(195), SITE(181604), t273974, uint32_t(7)); }); });
return undefined;
}
// function 172991
Value w20855(const Call& c) { (void)c;   const Value t_110543 = c.fn->held_()[0];  const Value t275047 = listOf(c[0]); Value a2_110544 = element(t275047, 0.0); Value d_110545 = element(t275047, 1.0); 
return Value((less(t_110543, a2_110544, 3) && less(t_110543, add(a2_110544, d_110545), 0)));
}
// function 173039
Value w20858(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L3_110557 = c.fn->held_()[0]; const bool low9_110549 = truthy(c.fn->held_()[1]); const double l_110553 = num(c.fn->held_()[2]); const double col_110556 = num(c.fn->held_()[3]); const Value h4_110547 = c.fn->held_()[4]; const double foot8_110558 = num(c.fn->held_()[5]);  Value id_110568 = c[0]; Value i_110569 = c[1]; 
Value s2_110570 = get(element(get(self, NM(4100), SITE(182472)), id_110568), NM(22), SITE(182473)); double y02_110571 = (num(get(L3_110557, NM(13), SITE(182474))) - (low9_110549 ? 2.0 : 8.0));
(void)({ const Value t275112 = global(NM(51), SITE(182475)); ({ const Value t275113[] = {s2_110570, made(SHAPE(2790), {add(Value(((l_110553 + (num(i_110569) * col_110556)) + 3.0)), TX(8)), add(Value((col_110556 - 6.0)), TX(8)), add(Value(y02_110571), TX(8)), add(Value((((num(h4_110547) - foot8_110558) - y02_110571) - 2.0)), TX(8))})}; invoke(t275112, NM(453), SITE(182476), t275113, uint32_t(2)); }); });
return undefined;
}
// function 173365
Value w20881(const Call& c) { (void)c;     Value p2_110775 = c[0]; 
return ({ const Value t275644 = p2_110775; ({ const Value t275645[] = {Value(0.0), Value(0.0), Value(1.02), TX(17358), Value(0.0)}; invoke(t275644, NM(142), SITE(183008), t275645, uint32_t(5)); }); });
}
// P15 173605
Value w20933(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111001 = c[0]; 
return ({ const Value t276084 = self; ({ Arr* t276085 = array(2); t276085->push(Value(2.0)); spread(t276085, v_111001); const Value t276085r = invoke(t276084, NM(867), SITE(183261), t276085->a, uint32_t(t276085->n)); keep(t276085); t276085r; }); });
}
// frame 173776
Value w20956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111040 = c[0]; 
if (truthy(({ const Value t276172 = ({ const Value t276171 = ({ const bool t276166 = !truthy(get(get(self, NM(112), SITE(183325)), NM(1930), SITE(183326))); t276166 ? Value(t276166) : get(global(NM(5), SITE(183327)), NM(992), SITE(183328)); }); truthy(t276171) ? t276171 : ({ Value t276168; t276168 = ({ const Value t276169 = get(self, NM(3625), SITE(183329)); const Value t276170 = get(t276169, NM(2933), SITE(183330)); if (t276170.none()) goto L276167; call(t276170, t276169, nullptr, uint32_t(0)); }); L276167: t276168; }); }); truthy(t276172) ? t276172 : Value(!truthy(get(self, NM(247), SITE(183331)))); }))) {
return undefined;
}
Value w_111041 = get(get(self, NM(159), SITE(183332)), NM(3614), SITE(183333));
if (!truthy(w_111041)) {
return undefined;
}
if ((!equal(w_111041, get(self, NM(4), SITE(183334))) || ({ Value t276173 = get(self, NM(2659), SITE(183335)); !equal(t276173, global(NM(1151), SITE(183336))); }))) {
{
(void)({ const Value t276174 = w_111041; set(self, NM(4), t276174, SITE(183337)); t276174; });
(void)({ const Value t276175 = global(NM(1151), SITE(183338)); set(self, NM(2659), t276175, SITE(183339)); t276175; });
(void)({ const Value t276176 = null; set(self, NM(118), t276176, SITE(183340)); t276176; });
(void)({ const bool t276177 = true; set(self, NM(1309), Value(t276177), SITE(183341)); t276177; });
}
}
if (truthy(({ const Value t276178 = get(self, NM(963), SITE(183342)); !truthy(t276178) ? t276178 : get(self, NM(552), SITE(183343)); }))) {
(void)({ const Value t276179 = self; invoke(t276179, NM(1671), SITE(183344), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(963), SITE(183345)))) {
{
if (truthy(get(self, NM(1309), SITE(183346)))) {
{
(void)({ const bool t276180 = false; set(self, NM(1309), Value(t276180), SITE(183347)); t276180; });
(void)({ const Value t276181 = self; invoke(t276181, NM(333), SITE(183348), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(183349)), Value(0.0), 1)) {
{
(void)({ const Value t276182 = self; const Value t276184 = get(t276182, NM(48), SITE(183350)); const double t276185 = (num(t276184) - num(dt_111040)); set(t276182, NM(48), Value(t276185), SITE(183351)); t276185; });
(void)({ Value t276187; t276187 = ({ const Value t276188 = get(get(self, NM(3625), SITE(183352)), NM(943), SITE(183353)); if (t276188.none()) goto L276186; ({ const Value t276189[] = {Value(array())}; invoke(t276188, NM(2476), SITE(183354), t276189, uint32_t(1)); }); }); L276186: t276187; });
}
}
return undefined;
}
}
Value wait_111042 = ({ const Value t276191 = add(({ const Value t276190 = get(self, NM(894), SITE(183355)); truthy(t276190) ? t276190 : Value(0.0); }), dt_111040); set(self, NM(894), t276191, SITE(183356)); t276191; });
if (less(wait_111042, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t276192 = 0.0; set(self, NM(894), Value(t276192), SITE(183357)); t276192; });
Value snd_111043 = get(get(self, NM(3625), SITE(183358)), NM(943), SITE(183359));
(void)({ Value t276194; t276194 = ({ const Value t276195 = snd_111043; if (t276195.none()) goto L276193; ({ const Value t276196[] = {TX(4167), get(self, NM(1973), SITE(183360))}; invoke(t276195, NM(398), SITE(183361), t276196, uint32_t(2)); }); }); L276193: t276194; });
(void)({ const Value t276197 = self; const Value t276199 = get(t276197, NM(152), SITE(183362)); const Value t276200 = add(t276199, Value(Jmin(num(wait_111042), 0.1))); set(t276197, NM(152), t276200, SITE(183363)); t276200; });
(void)({ const bool t276201 = true; set(self, NM(1309), Value(t276201), SITE(183364)); t276201; });
(void)({ const double t276202 = 2.0; set(self, NM(48), Value(t276202), SITE(183365)); t276202; });
while ((({ Value t276203 = get(self, NM(3721), SITE(183366)); less(t276203, lengthOf(get(get(self, NM(677), SITE(183367)), NM(2192), SITE(183368)), SITE(183369)), 0); }) && ({ Value t276206 = element(({ Value t276204 = get(get(self, NM(677), SITE(183370)), NM(2192), SITE(183371)); element(t276204, get(self, NM(3721), SITE(183372))); }), 0.0); less(t276206, ({ Value t276205 = get(self, NM(152), SITE(183373)); add(t276205, Value(G.AHEAD2_5625)); }), 2); }))) {
{
const Value t276212 = listOf(({ Value t276211 = get(get(self, NM(677), SITE(183374)), NM(2192), SITE(183375)); element(t276211, ({ const Value t276207 = self; const double t276209 = num(get(t276207, NM(3721), SITE(183376))); const double t276210 = (t276209 + 1.0); set(t276207, NM(3721), Value(t276210), SITE(183377)); t276209; })); })); Value at15_111044 = element(t276212, 0.0); Value k_111045 = element(t276212, 1.0); Value dB_111046 = element(t276212, 2.0); Value side7_111047 = element(t276212, 3.0); Value t276213 = element(t276212, 4.0); if (t276213.undef()) t276213 = Value(0.0); Value behind6_111048 = t276213; Value till2_111049 = element(t276212, 5.0);
if (truthy(snd_111043)) {
{
(void)({ const Value t276214 = (truthy(behind6_111048) ? TX(2931) : TX(4167)); set(snd_111043, NM(445), t276214, SITE(183378)); t276214; });
(void)({ const Value t276215 = snd_111043; ({ const Value t276216[] = {k_111045, dB_111046, side7_111047, Value(function(w20957, "", 0, {at15_111044, self}, 2)), (truthy(till2_111049) ? Value(function(w20958, "", 0, {till2_111049, self}, 2)) : null), made(SHAPE(2787), {behind6_111048})}; invoke(t276215, NM(932), SITE(183379), t276216, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t276218; t276218 = ({ const Value t276219 = snd_111043; if (t276219.none()) goto L276217; ({ const Value t276220[] = {Value(array())}; invoke(t276219, NM(2476), SITE(183380), t276220, uint32_t(1)); }); }); L276217: t276218; });
(void)({ const Value t276221 = self; invoke(t276221, NM(1888), SITE(183381), nullptr, uint32_t(0)); });
(void)({ const Value t276222 = self; invoke(t276222, NM(333), SITE(183382), nullptr, uint32_t(0)); });
return undefined;
}
// arm 173854
Value w20963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_111067 = get(get(self, NM(677), SITE(183419)), NM(593), SITE(183420)); Value t_111068 = get(self, NM(152), SITE(183421));
if (((!truthy(lengthOf(H6_111067, SITE(183422))) || less(t_111068, element(({ const Value t276263 = H6_111067; ({ const Value t276264[] = {Value((-1.0))}; invoke(t276263, NM(54), SITE(183423), t276264, uint32_t(1)); }); }), 0.0), 3)) || less(t_111068, element(element(H6_111067, 0.0), 0.0), 0))) {
return null;
}
double i_111069 = 0.0;
while ((({ double t276265 = i_111069; (t276265 < (num(lengthOf(H6_111067, SITE(183424))) - 2.0)); }) && less(element(element(H6_111067, (i_111069 + 1.0)), 0.0), t_111068, 2))) {
(i_111069 = (i_111069 + 1.0));
}
Value a2_111070 = element(H6_111067, i_111069); Value b_111071 = element(H6_111067, (i_111069 + 1.0)); Value u_111072 = ({ const Value t276266[] = {Value(({ double t276268 = (num(t_111068) - num(element(a2_111070, 0.0))); (t276268 / Jmax(0.001, ({ Value t276267 = element(b_111071, 0.0); (num(t276267) - num(element(a2_111070, 0.0))); }))); }))}; call(G.ease25_5793, undefined, t276266, uint32_t(1)); }); Value x_111073 = ({ const Value t276269[] = {element(a2_111070, 1.0), element(b_111071, 1.0), u_111072}; call(G.mix36_5792, undefined, t276269, uint32_t(3)); }); double arc2_111074 = ((((std::fabs(({ Value t276270 = element(a2_111070, 1.0); (num(t276270) - num(element(b_111071, 1.0))); })) > 0.1) && less(element(a2_111070, 1.0), Value(1.0), 0)) && less(element(b_111071, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_111072) * M_PI))) : 0.0);
return made(SHAPE(2796), {x_111073, add(({ const Value t276271[] = {element(a2_111070, 2.0), element(b_111071, 2.0), u_111072}; call(G.mix36_5792, undefined, t276271, uint32_t(3)); }), Value(arc2_111074)), element(a2_111070, 3.0), element(({ const Value t276272[] = {get(get(self, NM(677), SITE(183425)), NM(949), SITE(183426)), t_111068}; call(G.last2_5810, undefined, t276272, uint32_t(2)); }), 1.0)});
}
// j 174259
double f21015(double i_111260, Value n3_111251, Value W9_111255) { Globals& G = *now_; 
return (((num(({ const Value t276858[] = {Value(i_111260), n3_111251, Value(7.0)}; call(G.hash_259, undefined, t276858, uint32_t(3)); })) - 0.5) * num(W9_111255)) * 0.12);
}
// function 174324
Value w21025(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111327 = c.fn->held_()[0];  const Value t277063 = listOf(c[0]); Value q2_111332 = element(t277063, 0.0); Value r_111333 = element(t277063, 1.0); 
return Value(Jround(num(({ const Value t277064[] = {q2_111332, r_111333, e_111327}; call(G.mix37_5817, undefined, t277064, uint32_t(3)); }))));
}
// function 174822
Value w21090(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_111650 = truthy(c.fn->held_()[0]); const double hit2_111652 = num(c.fn->held_()[1]); const Value on13_111651 = c.fn->held_()[2];  Value p2_111653 = c[0]; 
(void)({ const Value t277715 = p2_111653; ({ const Value t277716[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17614)}; invoke(t277715, NM(157), SITE(184261), t277716, uint32_t(5)); }); });
for (Walk t277717(listed({Value(0.1), Value(1.36)})); t277717.next();) { Value a2_111654 = t277717.now();
(void)({ const Value t277718 = p2_111653; ({ const Value t277719[] = {a2_111654, Value(0.0), Value(0.05), Value(0.72), TX(1730)}; invoke(t277718, NM(157), SITE(184262), t277719, uint32_t(5)); }); });
}
(void)({ const Value t277720 = p2_111653; ({ const Value t277721[] = {Value(0.5), Value(0.77), Value(function(w21091, "", 1, {Value(dead2_111650), Value(hit2_111652), on13_111651}, 2))}; invoke(t277720, NM(457), SITE(184263), t277721, uint32_t(3)); }); });
(void)({ const Value t277722 = p2_111653; ({ const Value t277723[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6219), G.INK21_5837, Value(0.006)}; invoke(t277722, NM(157), SITE(184264), t277723, uint32_t(7)); }); });
(void)({ const Value t277724 = p2_111653; ({ const Value t277725[] = {Value(1.28), Value(0.77), Value(function(w21093, "", 1, {}, 2))}; invoke(t277724, NM(457), SITE(184265), t277725, uint32_t(3)); }); });
return undefined;
}
// function 176657
Value w21371(const Call& c) { (void)c;   const Value q2_112460 = c.fn->held_()[0];  Value p3_112471 = c[0]; 
return ({ const Value t279838 = p3_112471; ({ const Value t279839[] = {({ const Value t279843 = ({ Value t279841; t279841 = ({ const Value t279842 = get(q2_112460, NM(886), SITE(185258)); if (t279842.none()) goto L279840; get(t279842, NM(140), SITE(185259)); }); L279840: t279841; }); !t279843.none() ? t279843 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(872), {({ const Value t279847 = ({ Value t279845; t279845 = ({ const Value t279846 = get(q2_112460, NM(886), SITE(185260)); if (t279846.none()) goto L279844; get(t279846, NM(1062), SITE(185261)); }); L279844: t279845; }); !t279847.none() ? t279847 : Value(0.0); }), Value(2.0)})}; invoke(t279838, NM(970), SITE(185262), t279839, uint32_t(5)); }); });
}
// over 176913
Value w21417(const Call& c) { (void)c;     Value p_112567 = c[0]; 
return ({ const Value t280209 = p_112567; ({ const Value t280210[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t280209, NM(239), SITE(185406), t280210, uint32_t(5)); }); });
}
// function 177769
Value w21569(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113009 = c[0]; 
(void)({ const Value t281413 = p3_113009; ({ const Value t281414[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_5892, Value(0.026)}; invoke(t281413, NM(195), SITE(185946), t281414, uint32_t(7)); }); });
(void)({ const Value t281415 = p3_113009; ({ const Value t281416[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17866), Value(0.018)}; invoke(t281415, NM(195), SITE(185947), t281416, uint32_t(7)); }); });
(void)({ const Value t281417 = p3_113009; ({ const Value t281418[] = {TX(18213), TX(17866), G.INK22_5892, Value(0.003)}; invoke(t281417, NM(247), SITE(185948), t281418, uint32_t(4)); }); });
(void)({ const Value t281419 = p3_113009; ({ const Value t281420[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17866), Value(0.026)}; invoke(t281419, NM(284), SITE(185949), t281420, uint32_t(3)); }); });
(void)({ const Value t281421 = p3_113009; ({ const Value t281422[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18214), G.INK22_5892, Value(0.002)}; invoke(t281421, NM(246), SITE(185950), t281422, uint32_t(7)); }); });
(void)({ const Value t281423 = p3_113009; ({ const Value t281424[] = {Value(0.0), Value(0.17), Value(0.013), TX(18214)}; invoke(t281423, NM(142), SITE(185951), t281424, uint32_t(4)); }); });
return undefined;
}
// function 178101
Value w21639(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113233 = c[0]; 
return ({ const Value t281944 = p2_113233; ({ const Value t281945[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1754), G.INK22_5892, Value(0.002)}; invoke(t281944, NM(246), SITE(186202), t281945, uint32_t(7)); }); });
}
// matchbox 178167
Value w21654(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113276 = c[0]; 
return ({ const Value t282029[] = {Value(0.52), Value(0.0), Value(function(w21655, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(786), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4805), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21656, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t282029, uint32_t(4)); });
}
// h3 178712
Value w21749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_113520 = c[0]; 
return ({ const Value t282828 = ({ const Value t282825[] = {({ const Value t282826[] = {Value(toStr(({ const Value t282827 = s2_113520; !t282827.none() ? t282827 : TX(2); })))}; call(G.inUnits_5966, undefined, t282826, uint32_t(1)); })}; call(G.perGal_5967, undefined, t282825, uint32_t(1)); }); ({ const Value t282829[] = {regex(TX(14017), "g"), Value(function(w21750, "", 1, {}, 2))}; invoke(t282828, NM(1570), SITE(186958), t282829, uint32_t(2)); }); });
}
// sum4 178762
Value w21751(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113522 = c[0]; 
return (truthy(get(c2_113522, NM(507), SITE(186964))) ? ({ Value t282833 = (truthy(get(c2_113522, NM(2173), SITE(186960))) ? TX(4874) : TX(2)); add(t282833, ({ const Value t282832[] = {get(c2_113522, NM(507), SITE(186961))}; call(G.___5969, undefined, t282832, uint32_t(1)); })); }) : (truthy(get(c2_113522, NM(2057), SITE(186963))) ? add(TX(4873), ({ const Value t282834[] = {get(c2_113522, NM(2057), SITE(186962))}; call(G.___5969, undefined, t282834, uint32_t(1)); })) : TX(2)));
}
// function 179268
Value w21863(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113740 = c[0]; 
return ({ const Value t283835 = self; ({ const Value t283836[] = {c2_113740}; invoke(t283835, NM(1414), SITE(188047), t283836, uint32_t(1)); }); });
}
// function 179797
Value w21993(const Call& c) { Globals& G = *now_; (void)c;     Value t_113992 = c[0]; Value sec7_113993 = c[1]; Value who4_113994 = c[2]; 
Value e_113995 = ({ const Value t284665[] = {TX(13966)}; call(G.__5981, undefined, t284665, uint32_t(1)); });
(void)({ const Value t284666[] = {G.capT_6033}; call(global(NM(1250), SITE(188887)), undefined, t284666, uint32_t(1)); });
(void)({ const bool t284667 = !truthy(t_113992); set(e_113995, NM(992), Value(t284667), SITE(188888)); t284667; });
if (!truthy(t_113992)) {
return undefined;
}
(void)({ const Value t284668 = t_113992; set(e_113995, NM(83), t284668, SITE(188889)); t284668; });
if (truthy(who4_113994)) {
{
Value b_113996 = ({ const Value t284669 = global(NM(5), SITE(188890)); ({ const Value t284670[] = {TX(246)}; invoke(t284669, NM(41), SITE(188891), t284670, uint32_t(1)); }); });
(void)({ const Value t284671 = who4_113994; set(b_113996, NM(83), t284671, SITE(188892)); t284671; });
(void)({ const Value t284672 = e_113995; ({ const Value t284673[] = {b_113996, TX(231)}; invoke(t284672, NM(4156), SITE(188893), t284673, uint32_t(2)); }); });
}
}
(void)(G.capT_6033 = ({ const Value t284674[] = {Value(function(w21994, "", 0, {e_113995}, 2)), Value((num(sec7_113993) * 1000.0))}; call(global(NM(1073), SITE(188894)), undefined, t284674, uint32_t(2)); }));
return undefined;
}
// unseen 180316
Value w22025(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285055 = ({ const Value t285051 = get(G.body2_5982, NM(18), SITE(189206)); ({ const Value t285052[] = {TX(1835)}; invoke(t285051, NM(2413), SITE(189207), t285052, uint32_t(1)); }); }); truthy(t285055) ? t285055 : ({ const Value t285053 = get(G.body2_5982, NM(18), SITE(189208)); ({ const Value t285054[] = {TX(2483)}; invoke(t285053, NM(2413), SITE(189209), t285054, uint32_t(1)); }); }); });
}
// function 180938
Value w22120(const Call& c) { Globals& G = *now_; (void)c;     Value b_114130 = c[0]; Value i_114131 = c[1]; 
return ({ const Value t285512[] = {b_114130, Value(function(w22121, "", 0, {i_114131}, 2)), Value(function(w22122, "", 0, {}, 2))}; call(G.press2_6069, undefined, t285512, uint32_t(3)); });
}
// function 181161
Value w22157(const Call& c) { Globals& G = *now_; (void)c;     Value e_114168 = c[0]; 
if (!equal(get(G.S36_6008, NM(347), SITE(189857)), TX(2870))) {
(void)f22154(e_114168);
}
return undefined;
}
// function 181319
Value w22195(const Call& c) { Globals& G = *now_; (void)c;     Value k_114218 = c[0]; 
return glue({({ const Value t285885 = ({ Value t285883; t285883 = ({ const Value t285884 = element(G.SAY3_3653, k_114218); if (t285884.none()) goto L285882; element(t285884, 0.0); }); L285882: t285883; }); truthy(t285885) ? t285885 : TX(2); }), TX(2848), ({ Value t285889 = ({ const Value t285886 = element(get(element(G.SITES_3663, k_114218), NM(65), SITE(190064)), 0.0); invoke(t285886, NM(2056), SITE(190065), nullptr, uint32_t(0)); }); add(t285889, ({ const Value t285887 = get(element(G.SITES_3663, k_114218), NM(65), SITE(190066)); ({ const Value t285888[] = {Value(1.0)}; invoke(t285887, NM(231), SITE(190067), t285888, uint32_t(1)); }); })); }), (truthy(({ const Value t285890 = element(G.LANDOF_6010, k_114218); truthy(t285890) ? t285890 : get(element(G.SITES_3663, k_114218), NM(79), SITE(190068)); })) ? TX(2) : TX(18893))});
}
// function 181668
Value w22279(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_6253 = Value(0.0));
if (truthy(({ const Value t286493 = G.sheet9_6210; !truthy(t286493) ? t286493 : Value(!equal(G.sheet9_6210, TX(3057))); }))) {
(void)f6414(G.sheet9_6210, Value(true));
}
return undefined;
}
// press 182107
Value w22393(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114392 = call(G.here2_6276, undefined, nullptr, uint32_t(0));
if (!truthy(c2_114392)) {
return ({ const Value t286783[] = {call(G.first2_6277, undefined, nullptr, uint32_t(0))}; call(G.point_6275, undefined, t286783, uint32_t(1)); });
}
(void)({ const Value t286784[] = {Value(function(w22394, "", 0, {c2_114392}, 2))}; call(G.keep3_6278, undefined, t286784, uint32_t(1)); });
return undefined;
}
// aBoost 182141
Value w22400(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6143, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_6008, NM(1060), SITE(190856)), TX(39)) && equal(call(G.phase_6170, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6147, undefined, nullptr, uint32_t(0));
} else {
(void)f6404(Value(true));
}
return undefined;
}
// function 182688
Value w22414(const Call& c) { Globals& G = *now_; (void)c;     Value e_114430 = c[0]; 
Value l_114431 = ({ const Value t286899 = get(e_114430, NM(448), SITE(190975)); truthy(t286899) ? t286899 : Value(0.0); }); Value k_114432 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_114431);
(void)({ const Value t286900[] = {get(G.WARM_37, NM(2023), SITE(190977))}; call(global(NM(1250), SITE(190976)), undefined, t286900, uint32_t(1)); });
if (less(k_114432, get(G.WARM_37, NM(163), SITE(190978)), 2)) {
(void)({ const Value t286901 = k_114432; set(G.WARM_37, NM(163), t286901, SITE(190979)); t286901; });
} else {
(void)({ Value t286904 = G.WARM_37; ({ const Value t286903 = ({ const Value t286902[] = {Value(function(w22415, "", 0, {k_114432}, 2)), Value(60000.0)}; call(global(NM(1073), SITE(190980)), undefined, t286902, uint32_t(2)); }); set(t286904, NM(2023), t286903, SITE(190981)); t286903; }); });
}
return undefined;
}
// function 182980
Value w22429(const Call& c) { Globals& G = *now_; (void)c;     Value e_114450 = c[0]; 
if (truthy(({ const Value t286976 = get(e_114450, NM(4187), SITE(191076)); !truthy(t286976) ? t286976 : get(G.S36_6008, NM(2405), SITE(191077)); }))) {
(void)({ const Value t286977 = G.host3_5989; ({ const Value t286978[] = {Value(false)}; invoke(t286977, NM(1480), SITE(191078), t286978, uint32_t(1)); }); });
}
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w112, "mould.js:24 function"},
{(const void*)w396, "road.js:23 function"},
{(const void*)f452, "road.js:199 sky2"}, {(const void*)w452, "road.js:199 sky2"},
{(const void*)f540, "roadcars.js:105 dot3"},
{(const void*)w658, "figure.js:211 pistol"},
{(const void*)w659, "figure.js:211 loot"},
{(const void*)w660, "figure.js:211 cash"},
{(const void*)w711, "figure.js:215 tyre"},
{(const void*)w783, "wildkin.js:56 function"},
{(const void*)w791, "wildkin.js:100 function"},
{(const void*)w812, "nature.js:22 function"},
{(const void*)w817, "roadyard.js:18 function"},
{(const void*)f859, "stationkinds.js:136 slabSide"},
{(const void*)g979, "stationlocal.js:50 function"}, {(const void*)w979, "stationlocal.js:50 function"},
{(const void*)w1038, "stationlocal.js:81 function"},
{(const void*)g1040, "stationlocal.js:84 function"}, {(const void*)w1040, "stationlocal.js:84 function"},
{(const void*)w1102, "stationlocal.js:125 function"},
{(const void*)w1113, "stationlocal.js:128 function"},
{(const void*)g1122, "stationlocal.js:134 function"}, {(const void*)w1122, "stationlocal.js:134 function"},
{(const void*)g1227, "stationwild.js:32 function"}, {(const void*)w1227, "stationwild.js:32 function"},
{(const void*)w1231, "stationwild.js:33 function"},
{(const void*)g1384, "stationrest.js:66 function"}, {(const void*)w1384, "stationrest.js:66 function"},
{(const void*)w1490, "stationmoon.js:17 function"},
{(const void*)g1493, "stationmoon.js:19 function"}, {(const void*)w1493, "stationmoon.js:19 function"},
{(const void*)f1677, "carart.js:1220 bend3"},
{(const void*)w1684, "carart.js:1235 function"},
{(const void*)w1686, "carart.js:1236 moveTo"},
{(const void*)w1703, "carart.js:1290 function"},
{(const void*)w1844, "weather.js:234 function"},
{(const void*)f1900, "roadcut.js:35 at15"},
{(const void*)f1918, "groundwork.js:18 bare6"},
{(const void*)w1947, "roadpaint.js:36 function"},
{(const void*)w2013, "roadpaint.js:85 function"},
{(const void*)f2186, "roadview.js:503 inner2"},
{(const void*)f2222, "roadview.js:561 rested"}, {(const void*)w2222, "roadview.js:561 rested"},
{(const void*)f2372, "roadview.js:203 isSea"},
{(const void*)f2517, "alpsland.js:50 Yb"}, {(const void*)w2517, "alpsland.js:50 Yb"},
{(const void*)w2526, "alpsland.js:78 function"},
{(const void*)f2557, "nevadaview.js:111 faint"},
{(const void*)w2723, "nevadacity.js:155 function"},
{(const void*)w2781, "africaview.js:100 hut5"},
{(const void*)w2833, "africamarket.js:66 function"},
{(const void*)w2971, "asiaplaces.js:133 function"},
{(const void*)f3180, "moontown.js:147 lanterns"},
{(const void*)w3199, "mooncity.js:42 function"},
{(const void*)f3220, "mooncity.js:70 r"}, {(const void*)w3220, "mooncity.js:70 r"},
{(const void*)f3333, "mooncity.js:197 warmUp"},
{(const void*)f3335, "mooncity.js:199 G17"},
{(const void*)w3372, "mooncity.js:247 css"},
{(const void*)f3463, "moonrest.js:35 mast2"}, {(const void*)w3463, "moonrest.js:35 mast2"},
{(const void*)f3673, "japantokyo.js:225 wetlight"},
{(const void*)f3737, "japansights.js:66 cardealer"}, {(const void*)w3737, "japansights.js:66 cardealer"},
{(const void*)f3750, "japansights.js:89 ledwall"}, {(const void*)w3750, "japansights.js:89 ledwall"},
{(const void*)w3768, "japanroad.js:7 centre"},
{(const void*)f3812, "coarse.js:50 rock2"},
{(const void*)f3937, "earth.js:68 land"},
{(const void*)w3968, "earth.js:85 function"},
{(const void*)w3969, "earth.js:85 function"},
{(const void*)f3994, "earth.js:108 lookOf6"},
{(const void*)f4114, "fans.js:32 blob3"},
{(const void*)w4148, "sites.js:318 function"},
{(const void*)w4154, "sites.js:325 function"},
{(const void*)w4189, "mend.js:19 function"},
{(const void*)f4193, "mend.js:21 cut3"},
{(const void*)w4211, "canyon.js:28 function"},
{(const void*)w4421, "houses.js:28 body"},
{(const void*)f4497, "meet.js:8 level2"},
{(const void*)w4509, "meet.js:11 at"},
{(const void*)w4518, "meet.js:42 function"},
{(const void*)f4608, "tokyo.js:40 poles2"},
{(const void*)w4627, "cliffs.js:17 function"},
{(const void*)f4644, "wetland.js:14 q2"},
{(const void*)w4647, "wetland.js:16 function"},
{(const void*)f4663, "skin.js:15 split3"},
{(const void*)w4728, "solid.js:23 function"},
{(const void*)f4793, "solid.js:73 us_"},
{(const void*)w4816, "solid.js:78 function"},
{(const void*)f4910, "traffic.js:48 car2"},
{(const void*)w4991, "moonview.js:28 function"},
{(const void*)w5012, "pools.js:20 function"},
{(const void*)w5187, "builder.js:104 function"},
{(const void*)w5188, "builder.js:105 function"},
{(const void*)w5238, "builder.js:41 function"},
{(const void*)w5244, "builder.js:46 function"},
{(const void*)w5259, "builder.js:59 function"},
{(const void*)f5294, "story.js:572 bark2"}, {(const void*)w5294, "story.js:572 bark2"},
{(const void*)f5383, "career.js:396 listing"},
{(const void*)w5387, "career.js:413 function"},
{(const void*)w5419, "career.js:520 function"},
{(const void*)f5575, "shopcal.js:10 floor9"},
{(const void*)w5659, "shopmarta.js:13 function"},
{(const void*)w5723, "shopollie.js:62 function"},
{(const void*)w5777, "shopollie.js:144 function"},
{(const void*)w5778, "shopollie.js:144 function"},
{(const void*)w5800, "shopdrive.js:36 function"},
{(const void*)w5809, "shopdrive.js:40 function"},
{(const void*)w5823, "shopdrive.js:48 function"},
{(const void*)w5877, "shophome.js:64 function"},
{(const void*)w5921, "shopshed.js:121 at"},
{(const void*)w6219, "shoplife.js:72 function"},
{(const void*)w6272, "shopdeal.js:113 function"},
{(const void*)w6288, "shopbig.js:24 view"},
{(const void*)f6337, "storynear.js:67 bust2"},
{(const void*)w6353, "storyart.js:152 function"},
{(const void*)w6395, "main.js:189 function"},
{(const void*)w6501, "draw.js:18 step"},
{(const void*)w6508, "draw.js:46 function"},
{(const void*)w6573, "draw.js:214 function"},
{(const void*)w6670, "draw.js:371 function"},
{(const void*)w6685, "dials2.js:20 function"},
{(const void*)w6766, "dials2.js:240 live"},
{(const void*)w6806, "dials2.js:341 function"},
{(const void*)f6887, "dials.js:68 z"},
{(const void*)w6923, "dials.js:128 hue"},
{(const void*)f7037, "dials.js:365 D10"},
{(const void*)w7043, "dials.js:378 back"},
{(const void*)w7209, "clocks.js:70 on"},
{(const void*)w7217, "clocks.js:114 on"},
{(const void*)f7242, "clocks.js:211 of3"},
{(const void*)w7340, "report.js:37 function"},
{(const void*)w7399, "roadshape.js:71 soilOf"},
{(const void*)w7513, "shadows.js:10 function"},
{(const void*)w7606, "germanyview.js:6 lines"},
{(const void*)w7610, "germanyview.js:23 longRoof"},
{(const void*)w7632, "germanyview.js:87 ground2"},
{(const void*)w7722, "germanydom.js:63 dom"},
{(const void*)w7757, "pumproofs.js:24 florida"},
{(const void*)w7774, "pumproofs.js:39 function"},
{(const void*)w7803, "germanystation.js:19 under2"},
{(const void*)w7979, "germanysights.js:24 gasometer"},
{(const void*)w8257, "europe.js:99 function"},
{(const void*)w8307, "loads.js:27 side"},
{(const void*)w8391, "roaddrivers.js:80 constructor"},
{(const void*)w8522, "roadroom.js:38 test"},
{(const void*)w8538, "roadroom.js:67 function"},
{(const void*)w8659, "traffic.js:145 tick"},
{(const void*)w8688, "figure.js:16 phone"},
{(const void*)w8720, "figure.js:49 lotus"},
{(const void*)w8814, "fauna.js:11 blend3"},
{(const void*)w8853, "wildkin.js:139 monkeyWalk"},
{(const void*)w8886, "roadside.js:47 function"},
{(const void*)w8995, "stationkinds.js:42 diner"},
{(const void*)w9058, "roadstop.js:123 function"},
{(const void*)w9111, "stationlocal.js:10 function"},
{(const void*)w9365, "stationlife.js:152 quiet"},
{(const void*)w9375, "stationlife.js:169 function"},
{(const void*)w9430, "stationlife.js:224 function"},
{(const void*)w9507, "stationlife.js:267 saucer"},
{(const void*)w9517, "roadsky.js:41 function"},
{(const void*)w9535, "africabeasts.js:10 function"},
{(const void*)w9749, "shopthings.js:1 fires"},
{(const void*)w9754, "shopthings.js:1 hub"},
{(const void*)f9838, "roadage.js:100 tone3"},
{(const void*)w9901, "cloudpaint.js:72 within2"},
{(const void*)w9921, "cloudpaint.js:144 function"},
{(const void*)w9930, "cloudpaint.js:163 cc"},
{(const void*)w9988, "weather.js:66 function"},
{(const void*)w10214, "shopthings.js:51 hub"},
{(const void*)w10222, "shopthings.js:69 engineSize"},
{(const void*)w10299, "shopwrecks.js:62 hung"},
{(const void*)w10314, "shopwrecks.js:78 blown"},
{(const void*)w10398, "light.js:29 function"},
{(const void*)w10463, "roadview.js:115 tan"},
{(const void*)w10529, "alpssights.js:31 borgo"},
{(const void*)w10531, "alpssights.js:33 function"},
{(const void*)w10597, "alpsvillage.js:18 ropeOf"},
{(const void*)w10679, "alpsland.js:70 function"},
{(const void*)w10780, "alps.js:45 function"},
{(const void*)w10826, "nevadaview.js:32 ocotillo"},
{(const void*)w10967, "nevadaland.js:6 golden"},
{(const void*)w10993, "nevadaland.js:29 palmtree"},
{(const void*)w10999, "nevadaland.js:31 aspen"},
{(const void*)w11022, "nevadaland.js:143 function"},
{(const void*)w11033, "nevadaland.js:153 kindOf4"},
{(const void*)w11036, "nevadaland.js:182 function"},
{(const void*)w11076, "nevadathird.js:4 night2"},
{(const void*)f11089, "lap.js:14 rise"},
{(const void*)w11220, "nevadasights.js:148 digsite"},
{(const void*)w11381, "nevadalittles.js:176 beehives"},
{(const void*)w11458, "nevada.js:4 hot"},
{(const void*)w11498, "africaplants.js:22 maize"},
{(const void*)w11572, "africalittles.js:36 warthogs"},
{(const void*)w11617, "africalittles.js:65 function"},
{(const void*)w11645, "africalittles.js:91 camp"},
{(const void*)w11652, "africalittles.js:98 picnic"},
{(const void*)w11799, "africamarket.js:15 function"},
{(const void*)f11886, "asiaview.js:42 X"},
{(const void*)w11908, "asiaview.js:61 jungle"},
{(const void*)w11917, "asiaview.js:61 banj"},
{(const void*)w11919, "asiaview.js:61 drybush"},
{(const void*)w11979, "asiaview.js:301 function"},
{(const void*)w12231, "africaplaces.js:172 dhowyard"},
{(const void*)w12270, "africaplaces.js:219 minttea"},
{(const void*)f12522, "floridaview.js:138 q2"},
{(const void*)w12569, "floridaview.js:199 balloons"},
{(const void*)w12656, "floridaview.js:296 buoyqueue"},
{(const void*)w12706, "floridaplaces.js:147 megayacht"},
{(const void*)w12715, "floridaplaces.js:158 function"},
{(const void*)w12730, "floridaplaces.js:170 stonefort"},
{(const void*)w12758, "floridaplaces.js:206 firetower"},
{(const void*)w13070, "moontown.js:44 function"},
{(const void*)w13119, "moontown.js:98 class"},
{(const void*)w13168, "mooncity.js:27 up2"},
{(const void*)w13276, "moonsights.js:5 standing"},
{(const void*)w13291, "moonsights.js:37 mystery"},
{(const void*)w13298, "moonsights.js:56 picnic"},
{(const void*)w13300, "moonsights.js:60 icecart"},
{(const void*)w13338, "moonrest.js:48 function"},
{(const void*)w13351, "dreamview.js:54 veil2"},
{(const void*)w13360, "dreamview.js:105 r"},
{(const void*)f13378, "dreamview.js:122 L_"},
{(const void*)w13442, "japankit.js:16 susuki"},
{(const void*)f13480, "japankit.js:85 sw"},
{(const void*)w13494, "japankit.js:100 sasa"},
{(const void*)w13596, "japansights.js:62 bath2"},
{(const void*)w13620, "japanplaces.js:37 function"},
{(const void*)w13636, "japanplaces.js:52 swanboats"},
{(const void*)w13689, "japanlittles.js:4 P28"},
{(const void*)w13717, "japanlittles.js:54 busstop"},
{(const void*)w13781, "japanlittles.js:116 fireworks"},
{(const void*)w13797, "japanlittles.js:132 monkeys"},
{(const void*)w13807, "japanlittles.js:141 cyclists"},
{(const void*)w13843, "japanview.js:37 draw"},
{(const void*)w13897, "track.js:10 true"},
{(const void*)w13928, "stamps.js:22 run_"},
{(const void*)w14098, "rails.js:48 clear"},
{(const void*)w14106, "rails.js:68 metro"},
{(const void*)w14111, "rails.js:74 function"},
{(const void*)w14143, "sites.js:22 at"},
{(const void*)w14282, "sites.js:229 function"},
{(const void*)w14297, "sites.js:277 build"},
{(const void*)f14516, "moon.js:139 off3"},
{(const void*)w14532, "moon.js:152 function"},
{(const void*)w14543, "moon.js:155 function"},
{(const void*)w14655, "form3.js:8 span5"},
{(const void*)w14661, "form3.js:11 green3"},
{(const void*)w14717, "meet.js:1 helper"},
{(const void*)w14790, "skyline.js:10 japan"},
{(const void*)w14845, "scene.js:84 yields"},
{(const void*)w14861, "scene.js:121 once"},
{(const void*)w14902, "scene.js:178 function"},
{(const void*)w14908, "scene.js:183 function"},
{(const void*)f14988, "scene.js:250 dim15"},
{(const void*)f15020, "scene.js:277 up6"},
{(const void*)w15028, "scene.js:284 P15"},
{(const void*)w15122, "scene.js:415 throws"},
{(const void*)w15164, "sky.js:45 function"},
{(const void*)w15305, "traffic.js:174 back"},
{(const void*)w15320, "traffic.js:209 discs"},
{(const void*)w15417, "traffic.js:361 nose"},
{(const void*)w15432, "traffic.js:402 back"},
{(const void*)w15499, "traffic.js:505 back"},
{(const void*)w15622, "eight.js:3 n2"},
{(const void*)w15626, "eight.js:12 function"},
{(const void*)w15628, "eight.js:13 function"},
{(const void*)w15750, "young.js:206 draw"},
{(const void*)w15927, "icons.js:338 front"},
{(const void*)f15930, "icons.js:365 box10"},
{(const void*)w15970, "cars3.js:14 oct"},
{(const void*)w16013, "cars3.js:379 dash"},
{(const void*)w16100, "hoods.js:11 pale"},
{(const void*)w16110, "hoods.js:23 box8"},
{(const void*)w16132, "hoods.js:60 draw"},
{(const void*)w16133, "hoods.js:62 draw"},
{(const void*)w16150, "hoods.js:84 draw"},
{(const void*)w16193, "out.js:17 function"},
{(const void*)w16282, "mirror.js:22 paintSky"},
{(const void*)w16372, "moonview.js:95 spot6"},
{(const void*)w16578, "view.js:132 roofed_"},
{(const void*)w16625, "room.js:36 function"},
{(const void*)w16642, "room.js:52 function"},
{(const void*)w16669, "street.js:17 door"},
{(const void*)f16693, "eight.js:76 tube7"},
{(const void*)w16822, "heat.js:17 draw"},
{(const void*)w17060, "crash.js:122 function"},
{(const void*)w17118, "strip.js:24 function"},
{(const void*)w17224, "garage.js:47 function"},
{(const void*)w17259, "rival.js:3 at12"},
{(const void*)w17305, "crowd.js:195 chatter"},
{(const void*)w17346, "crowd.js:260 function"},
{(const void*)w17350, "crowd.js:268 ctxOk"},
{(const void*)w17383, "surroundlife.js:16 function"},
{(const void*)w17675, "surround.js:112 function"},
{(const void*)w17681, "surround.js:118 function"},
{(const void*)w17708, "surround.js:147 function"},
{(const void*)w17753, "surround.js:186 sun_"},
{(const void*)w17757, "surround.js:189 near_"},
{(const void*)w17852, "station.js:85 any"},
{(const void*)w18039, "announcer.js:95 function"},
{(const void*)w18170, "venue.js:50 seen"},
{(const void*)w18209, "venue.js:108 function"},
{(const void*)f18256, "venue.js:164 ink2"}, {(const void*)w18256, "venue.js:164 ink2"},
{(const void*)w18329, "tour.js:32 save"},
{(const void*)f18405, "tour.js:194 d"},
{(const void*)f18428, "tour.js:237 wide_"},
{(const void*)w18503, "hello.js:44 close"},
{(const void*)w18567, "rumble.js:10 can"},
{(const void*)w18833, "story.js:445 tease"},
{(const void*)w18842, "story.js:480 function"},
{(const void*)w19066, "career.js:489 ok"},
{(const void*)w19078, "career.js:492 ok"},
{(const void*)w19116, "career.js:501 function"},
{(const void*)w19201, "career.js:599 function"},
{(const void*)w19223, "career.js:631 buyback"},
{(const void*)w19286, "career.js:895 renamed"},
{(const void*)w19325, "career.js:966 function"},
{(const void*)w19369, "career.js:1007 function"},
{(const void*)w19423, "career.js:1039 function"},
{(const void*)w19510, "careerrun.js:90 function"},
{(const void*)w19736, "shopollie.js:84 function"},
{(const void*)w19761, "shopollie.js:106 function"},
{(const void*)w19766, "shopollie.js:108 function"},
{(const void*)w19833, "shopollie.js:183 function"},
{(const void*)w19880, "shophome.js:1 things"},
{(const void*)w19931, "shopdrive.js:67 function"},
{(const void*)w20113, "shopshed.js:58 function"},
{(const void*)w20387, "shopvoice.js:41 function"},
{(const void*)w20388, "shopvoice.js:44 part"},
{(const void*)w20573, "shopview.js:24 put"},
{(const void*)w20587, "shopview.js:37 function"},
{(const void*)w20630, "shopdeal.js:54 function"},
{(const void*)w20754, "firstplaces.js:68 function"},
{(const void*)w20855, "firstevening.js:77 function"},
{(const void*)w20858, "firstevening.js:85 function"},
{(const void*)w20881, "firstevening.js:145 function"},
{(const void*)w20933, "firstevening.js:189 P15"},
{(const void*)w20956, "tin.js:47 frame"},
{(const void*)w20963, "tin.js:58 arm"},
{(const void*)f21015, "lastweek.js:48 j"},
{(const void*)w21025, "lastweek.js:65 function"},
{(const void*)w21090, "weekcard.js:84 function"},
{(const void*)w21371, "storyart.js:93 function"},
{(const void*)w21417, "storyart.js:116 over"},
{(const void*)w21569, "storyart.js:190 function"},
{(const void*)w21639, "storyart.js:214 function"},
{(const void*)w21654, "storyart.js:221 matchbox"},
{(const void*)w21749, "careerview.js:14 h3"},
{(const void*)w21751, "careerview.js:63 sum4"},
{(const void*)w21863, "careerview.js:193 function"},
{(const void*)w21993, "main.js:90 function"},
{(const void*)w22025, "main.js:206 unseen"},
{(const void*)w22120, "main.js:300 function"},
{(const void*)w22157, "main.js:329 function"},
{(const void*)w22195, "main.js:371 function"},
{(const void*)w22279, "main.js:443 function"},
{(const void*)w22393, "main.js:509 press"},
{(const void*)w22400, "main.js:514 aBoost"},
{(const void*)w22414, "main.js:632 function"},
{(const void*)w22429, "main.js:679 function"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
