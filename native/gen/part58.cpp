#include "game.hpp"
// function 8560
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7518 = truthy(c.fn->held_()[0]); const Value b_7517 = c.fn->held_()[1]; const Value a2_7516 = c.fn->held_()[2];  Value i_7519 = c[0]; 
return ({ const Value t160 = ({ const Value t152 = G.HARD_252; ({ const Value t153[] = {get(i_7519, NM(56), SITE(95))}; invoke(t152, NM(57), SITE(96), t153, uint32_t(1)); }); }); !truthy(t160) ? t160 : (all6_7518 ? Value((({ Value t154 = get(i_7519, NM(7), SITE(97)); less(t154, add(b_7517, Value(260.0)), 0); }) && ({ Value t157 = ({ Value t156 = get(i_7519, NM(7), SITE(98)); add(t156, ({ const Value t155 = get(i_7519, NM(58), SITE(99)); truthy(t155) ? t155 : Value(0.0); })); }); less(t157, Value((num(a2_7516) - 260.0)), 1); }))) : ({ const Value t158 = listed({a2_7516, b_7517}); ({ const Value t159[] = {Value(function(w13, "", 1, {i_7519}, 2))}; invoke(t158, NM(55), SITE(100), t159, uint32_t(1)); }); })); });
}
// lamp 10754
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8351 = c.fn->held_()[0]; const Value css12_8349 = c.fn->held_()[1]; const Value c2_8348 = c.fn->held_()[2]; const Value X_8359 = c.fn->held_()[3]; const Value Y_8360 = c.fn->held_()[4]; const Value x_8355 = c.fn->held_()[5]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8353 = num(c.fn->held_()[7]); const Value dir_8354 = c.fn->held_()[8]; const double y_8356 = num(c.fn->held_()[9]);  Value a2_8488 = c[0]; Value b_8489 = c[1]; Value t1441 = c[2]; if (t1441.undef()) t1441 = Value(1.5); Value r_8490 = t1441; Value t1442 = c[3]; if (t1442.undef()) t1442 = G.WARM4_422; Value q2_8491 = t1442; Value t1443 = c[4]; if (t1443.undef()) t1443 = Value(0.9); Value al_8492 = t1443; Value t1444 = c[5]; if (t1444.undef()) t1444 = Value(0.4); Value p_8493 = t1444; 
double v_8494 = (num(({ const Value t1445 = L3_8351; ({ const Value t1446[] = {p_8493, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1445, NM(126), SITE(954), t1446, uint32_t(4)); }); })) * num(al_8492));
if ((v_8494 < 0.02)) {
return undefined;
}
(void)({ const Value t1448 = ({ const Value t1447[] = {q2_8491, Value(v_8494)}; call(css12_8349, undefined, t1447, uint32_t(2)); }); set(c2_8348, NM(25), t1448, SITE(955)); t1448; });
(void)({ const Value t1449 = c2_8348; ({ const Value t1450[] = {Value(({ Value t1451 = f129(a2_8488, x_8355, ox_8365, m3_8353, dir_8354); (num(t1451) - (num(r_8490) / 2.0)); })), Value(({ double t1452 = f130(b_8489, y_8356, m3_8353); (t1452 - (num(r_8490) / 2.0)); })), r_8490, r_8490}; invoke(t1449, NM(44), SITE(956), t1450, uint32_t(4)); }); });
return undefined;
}
// function 11638
Value w179(const Call& c) { (void)c;   const Value sun_8795 = c.fn->held_()[0]; const Value lo_8796 = c.fn->held_()[1]; const Value hi_8797 = c.fn->held_()[2];  Value g_8798 = c[0]; 
return Value(((equal(element(g_8798, 5.0), sun_8795) && less(element(g_8798, 4.0), lo_8796, 1)) && less(element(g_8798, 4.0), hi_8797, 2)));
}
// heart 17961
Value f301(Value K_9823, Value q2_9824, Value T5_9825) { Globals& G = *now_; 
const Value t4375 = q2_9824; needObject(t4375); Value kind3_9826 = get(t4375, NM(56), SITE(2785)); Value g_9827 = get(t4375, NM(251), SITE(2786)); Value m3_9828 = get(T5_9825, NM(250), SITE(2787)); Value r_9829 = Value(function(w302, "r", 1, {K_9823, g_9827}, 2)); Value P15_9830 = f128(K_9823, made(SHAPE(38), {Value(({ Value t4376 = get(T5_9825, NM(108), SITE(2788)); (num(t4376) - ((num(get(element(G.CHURCH_526, kind3_9826), NM(4), SITE(2789))) / 2.0) * num(m3_9828))); })), add(get(T5_9825, NM(8), SITE(2790)), Value(1.0)), m3_9828, ({ const Value t4377[] = {K_9823}; call(G.near_492, undefined, t4377, uint32_t(1)); }), get(K_9823, NM(254), SITE(2791)), r_9829}), undefined);
(void)({ const Value t4378 = element(G.CHURCH_526, kind3_9826); ({ const Value t4379[] = {P15_9830, r_9829, Value(double(i32(num(g_9827)) & i32(1023.0)))}; invoke(t4378, NM(322), SITE(2792), t4379, uint32_t(3)); }); });
{
const Value t4380 = listOf(element(G.LIT2_724, kind3_9826)); Value x02_9832 = element(t4380, 0.0); Value x12_9833 = element(t4380, 1.0); Value up6_9834 = element(t4380, 2.0);
(void)({ const Value t4381 = P15_9830; ({ const Value t4382[] = {listed({listed({x02_9832, Value((-2.0))}), listed({x02_9832, up6_9834}), listed({x12_9833, up6_9834}), listed({x12_9833, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4381, NM(267), SITE(2793), t4382, uint32_t(3)); }); });
}
(void)({ const Value t4383 = P15_9830; ({ const Value t4384[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(86), Value(2.0)}; invoke(t4383, NM(276), SITE(2794), t4384, uint32_t(5)); }); });
(void)({ const Value t4385 = P15_9830; ({ const Value t4386[] = {add(get(element(G.CHURCH_526, kind3_9826), NM(4), SITE(2795)), Value(6.0)), Value(0.0), Value(12.0), TX(86), Value(4.0)}; invoke(t4385, NM(276), SITE(2796), t4386, uint32_t(5)); }); });
return undefined;
}
Value w301(const Call& c) { (void)c;  return Value(f301(c[0], c[1], c[2])); }
// list5 20435
Value f447(Value a2_10488, Value b_10489, Value kind4_10490, Box* land2_9885, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { Globals& G = *now_; 
Value out10_10491 = Value(array());
(void)({ double t5513 = Jmax((num(a2_10488) - 3000.0), (-1000000000000.0)); Value t5514 = (truthy(get(land2_9885->v, NM(118), SITE(3573))) ? add(b_10489, element(G.PAVED_334, 0.0)) : b_10489); f446(t5513, t5514, Value(function(w448, "", 1, {b_10489, a2_10488, kind4_10490, out10_10491}, 2)), find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); });
return ({ const Value t5515 = out10_10491; ({ const Value t5516[] = {Value(function(w449, "", 2, {}, 2))}; invoke(t5515, NM(67), SITE(3574), t5516, uint32_t(1)); }); });
}
Value w447(const Call& c) { (void)c; Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f447(c[0], c[1], c[2], land2_9885, find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// function 20459
Value w457(const Call& c) { (void)c;   const double x_10518 = num(c.fn->held_()[0]);  Value w_10519 = c[0]; 
return Value((less(Value(x_10518), get(w_10519, NM(7), SITE(3592)), 3) && less(Value(x_10518), get(w_10519, NM(75), SITE(3593)), 0)));
}
// ink 21349
Value f498(Value p_10896, Value f3_10897, double W9_10898, double A3_10899, Value c2_10870, Value al_10887, double w_10885) { if (missing(W9_10898)) W9_10898 = 1.0; if (missing(A3_10899)) A3_10899 = 1.0; 
if (!truthy(p_10896)) {
return undefined;
}
if (truthy(f3_10897)) {
{
(void)({ const Value t6472 = f3_10897; set(c2_10870, NM(25), t6472, SITE(4337)); t6472; });
(void)({ const Value t6473 = c2_10870; ({ const Value t6474[] = {p_10896}; invoke(t6473, NM(176), SITE(4338), t6474, uint32_t(1)); }); });
}
}
if (truthy(W9_10898)) {
{
(void)({ const double t6475 = (num(al_10887) * A3_10899); set(c2_10870, NM(45), Value(t6475), SITE(4339)); t6475; });
(void)({ const double t6476 = (w_10885 * W9_10898); set(c2_10870, NM(177), Value(t6476), SITE(4340)); t6476; });
(void)({ const Value t6477 = c2_10870; ({ const Value t6478[] = {p_10896}; invoke(t6477, NM(178), SITE(4341), t6478, uint32_t(1)); }); });
(void)({ const Value t6479 = al_10887; set(c2_10870, NM(45), t6479, SITE(4342)); t6479; });
}
}
return undefined;
}
// lit7 25860
Value f540(double a3_11253, Value col_11254, Value fire4_11235, Value line8_11236, Value c2_11214, Value css12_11215, Value K_11204, double g_11221) { if (missing(col_11254)) col_11254 = fire4_11235; 
double y02_11255 = f536(add(line8_11236, Value(420.0)), K_11204, g_11221); double y12_11256 = Jmax((y02_11255 + 3.0), f536(Value((num(line8_11236) - 420.0)), K_11204, g_11221)); Value q2_11257 = ({ const Value t7390 = c2_11214; ({ const Value t7391[] = {Value(0.0), Value(y02_11255), Value(0.0), Value(y12_11256)}; invoke(t7390, NM(280), SITE(5124), t7391, uint32_t(4)); }); });
(void)({ const Value t7392 = q2_11257; ({ const Value t7393[] = {Value(0.0), ({ const Value t7394[] = {col_11254, Value(a3_11253)}; call(css12_11215, undefined, t7394, uint32_t(2)); })}; invoke(t7392, NM(43), SITE(5125), t7393, uint32_t(2)); }); });
(void)({ const Value t7395 = q2_11257; ({ const Value t7396[] = {Value(1.0), ({ const Value t7397[] = {col_11254, Value(0.0)}; call(css12_11215, undefined, t7397, uint32_t(2)); })}; invoke(t7395, NM(43), SITE(5126), t7396, uint32_t(2)); }); });
return q2_11257;
}
// disc 26477
Value f564(Value X_11500, Value Y_11501, Value R5_11502, Value col_11503, Value ink_11504, Box* few_11430, Value got_11431, Value c2_11404, bool big3_11417, Value line8_11414, double w_11411) { Globals& G = *now_; if (missing(ink_11504)) ink_11504 = Value(true); 
if (truthy(({ const Value t7829 = few_11430->v; !truthy(t7829) ? t7829 : Value(!truthy(ink_11504)); }))) {
return ({ ({ const Value t7830 = got_11431; ({ const Value t7831[] = {listed({listed({listed({X_11500, Y_11501})}), Value((2.0 * num(R5_11502))), col_11503, Value(false)})}; invoke(t7830, NM(2), SITE(5400), t7831, uint32_t(1)); }); }); undefined; });
}
(void)f551(got_11431, c2_11404, big3_11417, w_11411, line8_11414);
(void)({ const Value t7832 = c2_11404; invoke(t7832, NM(174), SITE(5401), nullptr, uint32_t(0)); });
(void)({ const Value t7833 = c2_11404; ({ const Value t7834[] = {X_11500, Y_11501, R5_11502, Value(0.0), Value(G.TAU15_1005)}; invoke(t7833, NM(190), SITE(5402), t7834, uint32_t(5)); }); });
(void)({ const Value t7835 = col_11503; set(c2_11404, NM(25), t7835, SITE(5403)); t7835; });
(void)({ const Value t7836 = c2_11404; invoke(t7836, NM(176), SITE(5404), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7837 = ink_11504; !truthy(t7837) ? t7837 : Value(big3_11417); }))) {
{
(void)({ const Value t7838 = line8_11414; set(c2_11404, NM(173), t7838, SITE(5405)); t7838; });
(void)({ const double t7839 = (0.7 * w_11411); set(c2_11404, NM(177), Value(t7839), SITE(5406)); t7839; });
(void)({ const Value t7840 = c2_11404; invoke(t7840, NM(178), SITE(5407), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w564(const Call& c) { (void)c; Box* few_11430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_11431 = c.fn->held_()[1]; const Value c2_11404 = c.fn->held_()[2]; const bool big3_11417 = truthy(c.fn->held_()[3]); const Value line8_11414 = c.fn->held_()[4]; const double w_11411 = num(c.fn->held_()[5]); return Value(f564(c[0], c[1], c[2], c[3], c[4], few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411)); }
// corn 26960
Value w598(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
return ({ double t8300 = (num(x_11580) - 0.02); double t8301 = (num(y_11581) - 0.02); f579(Value(t8300), Value(t8301), 0.05, 0.2, ({ const Value t8299[] = {TX(400)}; call(tint4_11572, undefined, t8299, uint32_t(1)); }), undefined, area5_11575); });
}
// function 31316
Value w817(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12751 = c.fn->held_()[0]; const Value p_12756 = c.fn->held_()[1]; const Value css12_12753 = c.fn->held_()[2]; const Value I2_12768 = c.fn->held_()[3]; const Value T5_12746 = c.fn->held_()[4]; const Value n3_12758 = c.fn->held_()[5];   
Value V4_12894 = ({ const Value t13094[] = {add(get(G.IN_1211, NM(376), SITE(8464)), Value(0.28))}; call(box10_12751, undefined, t13094, uint32_t(1)); });
(void)({ const Value t13095 = V4_12894; ({ const Value t13096[] = {Value((num(get(p_12756, NM(550), SITE(8465))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f796(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t13095, NM(229), SITE(8466), t13096, uint32_t(5)); }); });
(void)({ const Value t13097 = V4_12894; ({ const Value t13098[] = {Value((num(get(p_12756, NM(550), SITE(8467))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f796(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t13097, NM(229), SITE(8468), t13098, uint32_t(6)); }); });
(void)({ const Value t13099 = V4_12894; ({ const Value t13100[] = {Value((num(get(p_12756, NM(550), SITE(8469))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f796(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t13099, NM(229), SITE(8470), t13100, uint32_t(6)); }); });
return undefined;
}
// function 32812
Value w898(const Call& c) { (void)c;   const Value c2_13342 = c.fn->held_()[0]; const Value K_13340 = c.fn->held_()[1]; const Value i_13341 = c.fn->held_()[2]; const Value key7_13366 = c.fn->held_()[3]; const Value B13_13373 = c.fn->held_()[4]; const double x_13374 = num(c.fn->held_()[5]); const double w_13375 = num(c.fn->held_()[6]); const double up6_13370 = num(c.fn->held_()[7]); const Value draw4_13371 = c.fn->held_()[8]; const Value ink_13349 = c.fn->held_()[9]; const Value z_13367 = c.fn->held_()[10];   
(void)({ const Value t14033 = c2_13342; invoke(t14033, NM(31), SITE(9148), nullptr, uint32_t(0)); });
(void)({ const Value t14034 = K_13340; ({ const Value t14035[] = {glue({TX(41), Value(Jround(num(get(i_13341, NM(77), SITE(9149))))), TX(119), key7_13366}), ({ const Value t14036 = B13_13373; ({ const Value t14037[] = {Value(x_13374)}; invoke(t14036, NM(108), SITE(9150), t14037, uint32_t(1)); }); }), ({ const Value t14038 = B13_13373; ({ const Value t14039[] = {Value(0.0), Value(x_13374)}; invoke(t14038, NM(256), SITE(9151), t14039, uint32_t(2)); }); }), get(B13_13373, NM(250), SITE(9152)), listed({Value((-w_13375)), Value(up6_13370), Value(w_13375), Value(1.6)}), Value(function(w899, "", 2, {draw4_13371}, 2)), Value(function(w900, "", 1, {i_13341, ink_13349, z_13367}, 2))}; invoke(t14034, NM(668), SITE(9153), t14035, uint32_t(7)); }); });
(void)({ const Value t14040 = c2_13342; invoke(t14040, NM(38), SITE(9154), nullptr, uint32_t(0)); });
return undefined;
}
// function 32824
Value w907(const Call& c) { (void)c;   const Value P15_13353 = c.fn->held_()[0]; const Value css12_13344 = c.fn->held_()[1]; const Value mixc17_13345 = c.fn->held_()[2]; const Value n3_13355 = c.fn->held_()[3]; const Value c2_13342 = c.fn->held_()[4]; const Value look7_13352 = c.fn->held_()[5]; const Value K_13340 = c.fn->held_()[6]; const Value box10_13350 = c.fn->held_()[7]; const Value out10_13351 = c.fn->held_()[8];  Value x_13390 = c[0]; Value q2_13391 = c[1]; 
return ({ double t14064 = (num(x_13390) - 1.0); Value t14065 = add(x_13390, Value(1.0)); f895(24.55, t14064, t14065, Value(function(w908, "", 1, {x_13390, P15_13353, q2_13391, css12_13344, mixc17_13345, n3_13355, c2_13342, look7_13352, K_13340}, 2)), box10_13350, out10_13351, c2_13342); });
}
// when 33491
Value w967(const Call& c) { (void)c;     Value N8_13643 = c[0]; 
return Value((less(get(N8_13643, NM(278), SITE(9703)), Value(325.0), 1) || less(get(N8_13643, NM(278), SITE(9704)), Value(10.0), 0)));
}
// function 34293
static Sleeper g1113(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_13569 = c.fn->held_()[0]; Value S37_13933 = c[0]; 
Value a2_13934 = ({ const Value t16809 = S37_13933; ({ const Value t16810[] = {({ const Value t16811 = S37_13933; ({ const Value t16812[] = {TX(722), ({ Obj* t16813 = object(2); copyInto(t16813, CREW_13569); t16813->put(NM(683), ({ 0.0; undefined; })); Value{t16813}; })}; invoke(t16811, NM(936), SITE(10906), t16812, uint32_t(2)); }); }), TX(730)}; invoke(t16809, NM(947), SITE(10907), t16810, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16814 = a2_13934; ({ const Value t16815[] = {get(S37_13933, NM(7), SITE(10908)), get(S37_13933, NM(133), SITE(10909)), made(SHAPE(218), {Value(true)})}; invoke(t16814, NM(945), SITE(10910), t16815, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16816 = a2_13934; ({ const Value t16817[] = {TX(965), Value(1.7)}; invoke(t16816, NM(949), SITE(10911), t16817, uint32_t(2)); }); })});
(void)({ const Value t16818 = S37_13933; ({ const Value t16819[] = {TX(750), Value((-24.0)), a2_13934, Value(0.6)}; invoke(t16818, NM(930), SITE(10912), t16819, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16820 = a2_13934; ({ const Value t16821[] = {TX(735), ({ const Value t16822 = S37_13933; ({ const Value t16823[] = {Value(5.0), Value(8.0)}; invoke(t16822, NM(140), SITE(10913), t16823, uint32_t(2)); }); }), made(SHAPE(118), {TX(826)})}; invoke(t16820, NM(949), SITE(10914), t16821, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16824 = a2_13934; ({ const Value t16825[] = {TX(511), Value(1.6)}; invoke(t16824, NM(949), SITE(10915), t16825, uint32_t(2)); }); })});
if (truthy(({ const Value t16826 = S37_13933; ({ const Value t16827[] = {Value(0.5)}; invoke(t16826, NM(236), SITE(10916), t16827, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t16828 = a2_13934; ({ const Value t16829[] = {TX(976), Value(3.0), made(SHAPE(118), {TX(736)})}; invoke(t16828, NM(949), SITE(10917), t16829, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t16830 = a2_13934; ({ const Value t16831[] = {TX(965), Value(1.7)}; invoke(t16830, NM(949), SITE(10918), t16831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16832 = a2_13934; ({ const Value t16833[] = {TX(965), Value(1.7)}; invoke(t16832, NM(949), SITE(10919), t16833, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16834 = a2_13934; ({ const Value t16835[] = {TX(730), made(SHAPE(218), {Value(true)})}; invoke(t16834, NM(951), SITE(10920), t16835, uint32_t(2)); }); })});
co_return undefined;
}
Value w1113(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1113(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34625
static Sleeper g1167(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14044 = c[0]; 
Value c2_14045 = TX(1178); Value a2_14046 = ({ const Value t17623 = S37_14044; ({ const Value t17624[] = {made(SHAPE(258), {c2_14045, c2_14045, c2_14045, c2_14045, Value(2.0), c2_14045, c2_14045, TX(715)}), TX(12)}; invoke(t17623, NM(947), SITE(11398), t17624, uint32_t(2)); }); }); Value h4_14047 = ({ const Value t17625 = S37_14044; ({ const Value t17626[] = {TX(793), add(get(S37_14044, NM(7), SITE(11399)), Value(0.8)), Value((num(get(S37_14044, NM(133), SITE(11400))) - 0.06))}; invoke(t17625, NM(954), SITE(11401), t17626, uint32_t(3)); }); }); Value b_14048 = ({ const Value t17627 = S37_14044; ({ const Value t17628[] = {TX(55), get(S37_14044, NM(7), SITE(11402)), add(get(S37_14044, NM(133), SITE(11403)), Value(0.02))}; invoke(t17627, NM(954), SITE(11404), t17628, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17629 = a2_14046; ({ const Value t17630[] = {get(S37_14044, NM(7), SITE(11405)), get(S37_14044, NM(133), SITE(11406))}; invoke(t17629, NM(945), SITE(11407), t17630, uint32_t(2)); }); })});
(void)({ const double t17631 = 0.32; set(a2_14046, NM(665), Value(t17631), SITE(11408)); t17631; });
(void)({ const Value t17633 = ({ const Value t17632 = TX(976); set(a2_14046, NM(138), t17632, SITE(11409)); t17632; }); set(a2_14046, NM(476), t17633, SITE(11410)); t17633; });
{ double i_14049 = 0.0;
for (; (i_14049 < 3.0); (i_14049 = (i_14049 + 1.0))) {
{
Value q2_14050 = ({ const Value t17635 = S37_14044; ({ const Value t17636[] = {TX(727), ({ const Value t17637 = S37_14044; ({ const Value t17638[] = {TX(12), TX(9)}; invoke(t17637, NM(946), SITE(11411), t17638, uint32_t(2)); }); })}; invoke(t17635, NM(947), SITE(11412), t17636, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17639 = q2_14050; ({ const Value t17640[] = {add(get(S37_14044, NM(7), SITE(11413)), Value(1.3)), get(S37_14044, NM(133), SITE(11414))}; invoke(t17639, NM(945), SITE(11415), t17640, uint32_t(2)); }); })});
(void)({ const double t17641 = (-1.0); set(q2_14050, NM(139), Value(t17641), SITE(11416)); t17641; });
(void)(co_await Each{({ const Value t17642 = q2_14050; ({ const Value t17643[] = {TX(807), Value(3.0)}; invoke(t17642, NM(949), SITE(11417), t17643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17644 = q2_14050; ({ const Value t17645[] = {TX(202), Value(1.0)}; invoke(t17644, NM(949), SITE(11418), t17645, uint32_t(2)); }); })});
(void)({ const Value t17646 = S37_14044; ({ const Value t17647[] = {TX(1007), Value((-22.0)), q2_14050}; invoke(t17646, NM(930), SITE(11419), t17647, uint32_t(3)); }); });
(void)({ const Value t17649 = ({ const Value t17648 = TX(965); set(a2_14046, NM(476), t17648, SITE(11420)); t17648; }); set(a2_14046, NM(138), t17649, SITE(11421)); t17649; });
if (truthy(({ const Value t17650 = S37_14044; ({ const Value t17651[] = {Value(0.5)}; invoke(t17650, NM(236), SITE(11422), t17651, uint32_t(1)); }); }))) {
{
(void)({ const Value t17652 = S37_14044; ({ const Value t17653[] = {TX(1042), Value((-16.0)), q2_14050}; invoke(t17652, NM(930), SITE(11423), t17653, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17654 = q2_14050; ({ const Value t17655[] = {TX(983), Value(1.6)}; invoke(t17654, NM(949), SITE(11424), t17655, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17656 = q2_14050; ({ const Value t17657[] = {TX(776), Value(1.8)}; invoke(t17656, NM(949), SITE(11425), t17657, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t17658 = S37_14044; ({ const Value t17659[] = {Value(2.4)}; invoke(t17658, NM(881), SITE(11426), t17659, uint32_t(1)); }); })});
}
(void)({ const Value t17663 = ({ const Value t17662 = ({ const Value t17660 = S37_14044; ({ const Value t17661[] = {TX(976), TX(511), TX(1015)}; invoke(t17660, NM(946), SITE(11427), t17661, uint32_t(3)); }); }); set(a2_14046, NM(476), t17662, SITE(11428)); t17662; }); set(a2_14046, NM(138), t17663, SITE(11429)); t17663; });
(void)({ const Value t17664 = S37_14044; ({ const Value t17665[] = {({ const Value t17666 = q2_14050; invoke(t17666, NM(951), SITE(11430), nullptr, uint32_t(0)); })}; invoke(t17664, NM(332), SITE(11431), t17665, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17667 = S37_14044; ({ const Value t17668[] = {({ const Value t17669 = S37_14044; ({ const Value t17670[] = {Value(2.0), Value(5.0)}; invoke(t17669, NM(140), SITE(11432), t17670, uint32_t(2)); }); })}; invoke(t17667, NM(881), SITE(11433), t17668, uint32_t(1)); }); })});
}
} }
(void)({ const double t17671 = 0.0; set(a2_14046, NM(476), Value(t17671), SITE(11434)); t17671; });
(void)({ const double t17672 = 0.0; set(a2_14046, NM(665), Value(t17672), SITE(11435)); t17672; });
(void)({ const bool t17674 = ({ const bool t17673 = true; set(h4_14047, NM(955), Value(t17673), SITE(11436)); t17673; }); set(b_14048, NM(955), Value(t17674), SITE(11437)); t17674; });
(void)(co_await Each{({ const Value t17675 = a2_14046; ({ const Value t17676[] = {TX(1109), Value(3.0)}; invoke(t17675, NM(949), SITE(11438), t17676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17677 = a2_14046; ({ const Value t17678[] = {Value((-1.0))}; invoke(t17677, NM(951), SITE(11439), t17678, uint32_t(1)); }); })});
co_return undefined;
}
Value w1167(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1167(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35633
static Sleeper g1274(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14288 = c[0]; 
Value a2_14289 = ({ const Value t19699 = S37_14288; ({ const Value t19700[] = {({ Obj* t19701 = object(6); copyInto(t19701, ({ const Value t19702 = S37_14288; ({ const Value t19703[] = {TX(715)}; invoke(t19702, NM(936), SITE(12877), t19703, uint32_t(1)); }); })); t19701->put(NM(86), TX(1217)); t19701->put(NM(92), TX(1217)); t19701->put(NM(95), Value(0.0)); t19701->put(NM(88), Value(0.0)); t19701->put(NM(98), Value(0.0)); Value{t19701}; }), TX(12)}; invoke(t19699, NM(947), SITE(12878), t19700, uint32_t(2)); }); }); Value c2_14290 = listed({({ const Value t19704 = S37_14288; ({ const Value t19705[] = {({ const Value t19706 = S37_14288; invoke(t19706, NM(980), SITE(12879), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19704, NM(947), SITE(12880), t19705, uint32_t(2)); }); }), ({ const Value t19707 = S37_14288; ({ const Value t19708[] = {({ const Value t19709 = S37_14288; invoke(t19709, NM(980), SITE(12881), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19707, NM(947), SITE(12882), t19708, uint32_t(2)); }); })});
(void)({ const Value t19710 = element(c2_14290, 0.0); const Value t19712 = get(t19710, NM(7), SITE(12883)); const double t19713 = (num(t19712) - 5.0); set(t19710, NM(7), Value(t19713), SITE(12884)); t19713; });
(void)({ const Value t19714 = element(c2_14290, 1.0); const Value t19716 = get(t19714, NM(7), SITE(12885)); const double t19717 = (num(t19716) - 7.0); set(t19714, NM(7), Value(t19717), SITE(12886)); t19717; });
(void)({ const Value t19718 = S37_14288; ({ const Value t19719[] = {TX(1108), Value((-8.0)), element(c2_14290, 0.0)}; invoke(t19718, NM(930), SITE(12887), t19719, uint32_t(3)); }); });
(void)({ const Value t19720 = S37_14288; ({ const Value t19721[] = {TX(1218), Value((-12.0)), a2_14289}; invoke(t19720, NM(930), SITE(12888), t19721, uint32_t(3)); }); });
Value hide_14291 = ({ const bool t19726 = ((equal(get(get(S37_14288, NM(956), SITE(12889)), NM(56), SITE(12890)), TX(41)) && ({ double t19722 = G.BINS_1312; less(Value(t19722), add(element(get(S37_14288, NM(337), SITE(12891)), 0.0), Value(2.0)), 1); })) && ({ double t19723 = G.BINS_1312; (t19723 < (num(element(get(S37_14288, NM(337), SITE(12892)), 1.0)) - 2.0)); })); !t19726 ? Value(t19726) : ({ const Value t19724 = S37_14288; ({ const Value t19725[] = {Value(0.6)}; invoke(t19724, NM(236), SITE(12893), t19725, uint32_t(1)); }); }); }); Value X_14292 = (truthy(hide_14291) ? Value(G.BINS_1312) : get(S37_14288, NM(7), SITE(12894))); Value z_14293 = (truthy(hide_14291) ? get(G.Z_1307, NM(136), SITE(12895)) : get(S37_14288, NM(133), SITE(12896)));
(void)({ const Value t19727 = S37_14288; ({ const Value t19728[] = {({ const Value t19729 = S37_14288; ({ Arr* t19730 = array(1); spread(t19730, ({ const Value t19731 = c2_14290; ({ const Value t19732[] = {Value(function(w1275, "", 2, {X_14292, z_14293}, 2))}; invoke(t19731, NM(16), SITE(12897), t19732, uint32_t(1)); }); })); const Value t19730r = invoke(t19729, NM(285), SITE(12898), t19730->a, uint32_t(t19730->n)); keep(t19730); t19730r; }); })}; invoke(t19727, NM(332), SITE(12899), t19728, uint32_t(1)); }); });
if (truthy(hide_14291)) {
{
Value b_14296 = made(SHAPE(224), {Value(G.BINS_1312), Value(24.5)});
(void)(co_await Each{({ const Value t19733 = a2_14289; ({ const Value t19734[] = {Value((num(X_14292) - 0.5)), z_14293, made(SHAPE(207), {Value(4.6)})}; invoke(t19733, NM(945), SITE(12900), t19734, uint32_t(3)); }); })});
(void)({ const bool t19735 = true; set(a2_14289, NM(979), Value(t19735), SITE(12901)); t19735; });
(void)(co_await Each{({ const Value t19736 = S37_14288; ({ const Value t19737[] = {Value(4.5)}; invoke(t19736, NM(881), SITE(12902), t19737, uint32_t(1)); }); })});
(void)({ const Value t19738 = c2_14290; ({ const Value t19739[] = {Value(function(w1276, "", 2, {}, 2))}; invoke(t19738, NM(21), SITE(12903), t19739, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19740 = S37_14288; ({ Arr* t19741 = array(1); spread(t19741, ({ const Value t19742 = c2_14290; ({ const Value t19743[] = {Value(function(w1277, "", 1, {}, 2))}; invoke(t19742, NM(16), SITE(12904), t19743, uint32_t(1)); }); })); const Value t19741r = invoke(t19740, NM(285), SITE(12905), t19741->a, uint32_t(t19741->n)); keep(t19741); t19741r; }); })});
(void)({ const Value t19744 = S37_14288; ({ const Value t19745[] = {TX(1072), Value((-10.0)), b_14296}; invoke(t19744, NM(930), SITE(12906), t19745, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19746 = S37_14288; ({ const Value t19747[] = {Value(1.4)}; invoke(t19746, NM(881), SITE(12907), t19747, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19748 = S37_14288; ({ Arr* t19749 = array(1); spread(t19749, ({ const Value t19750 = c2_14290; ({ const Value t19751[] = {Value(function(w1278, "", 2, {b_14296, z_14293}, 2))}; invoke(t19750, NM(16), SITE(12908), t19751, uint32_t(1)); }); })); const Value t19749r = invoke(t19748, NM(285), SITE(12909), t19749->a, uint32_t(t19749->n)); keep(t19749); t19749r; }); })});
(void)({ const bool t19752 = false; set(a2_14289, NM(979), Value(t19752), SITE(12910)); t19752; });
(void)({ const Value t19754 = ({ const Value t19753 = TX(835); set(a2_14289, NM(138), t19753, SITE(12911)); t19753; }); set(a2_14289, NM(476), t19754, SITE(12912)); t19754; });
(void)(co_await Each{({ const Value t19755 = S37_14288; ({ const Value t19756[] = {Value(1.6)}; invoke(t19755, NM(881), SITE(12913), t19756, uint32_t(1)); }); })});
(void)({ const double t19757 = 0.0; set(a2_14289, NM(476), Value(t19757), SITE(12914)); t19757; });
(void)(co_await Each{({ const Value t19758[] = {S37_14288, element(c2_14290, 0.0), a2_14289}; call(G.cuff_6421, undefined, t19758, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19759 = S37_14288; ({ const Value t19760[] = {({ const Value t19761 = a2_14289; ({ const Value t19762[] = {Value((-1.0)), made(SHAPE(212), {Value(true), Value(1.1)})}; invoke(t19761, NM(951), SITE(12915), t19762, uint32_t(2)); }); }), ({ const Value t19763 = element(c2_14290, 0.0); ({ const Value t19764[] = {Value((-1.0)), made(SHAPE(207), {Value(1.1)})}; invoke(t19763, NM(951), SITE(12916), t19764, uint32_t(2)); }); }), ({ const Value t19765 = element(c2_14290, 1.0); ({ const Value t19766[] = {Value((-1.0)), made(SHAPE(207), {Value(1.1)})}; invoke(t19765, NM(951), SITE(12917), t19766, uint32_t(2)); }); })}; invoke(t19759, NM(285), SITE(12918), t19760, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19767 = S37_14288; ({ const Value t19768[] = {({ const Value t19769 = a2_14289; ({ const Value t19770[] = {Value(1.0), made(SHAPE(207), {Value(4.6)})}; invoke(t19769, NM(951), SITE(12919), t19770, uint32_t(2)); }); })}; invoke(t19767, NM(332), SITE(12920), t19768, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19771 = S37_14288; ({ const Value t19772[] = {Value(4.0)}; invoke(t19771, NM(881), SITE(12921), t19772, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19773 = element(c2_14290, 1.0); ({ const Value t19774[] = {TX(1096), Value(4.0)}; invoke(t19773, NM(949), SITE(12922), t19774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19775 = element(c2_14290, 0.0); ({ const Value t19776[] = {TX(780), Value(4.0), made(SHAPE(118), {TX(63)})}; invoke(t19775, NM(949), SITE(12923), t19776, uint32_t(3)); }); })});
(void)({ const Value t19777 = S37_14288; ({ const Value t19778[] = {TX(1122), Value((-14.0)), element(c2_14290, 0.0)}; invoke(t19777, NM(930), SITE(12924), t19778, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19779 = S37_14288; ({ Arr* t19780 = array(1); spread(t19780, ({ const Value t19781 = c2_14290; ({ const Value t19782[] = {Value(function(w1279, "", 1, {}, 2))}; invoke(t19781, NM(16), SITE(12925), t19782, uint32_t(1)); }); })); const Value t19780r = invoke(t19779, NM(285), SITE(12926), t19780->a, uint32_t(t19780->n)); keep(t19780); t19780r; }); })});
}
}
co_return undefined;
}
Value w1274(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1274(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36390
Value w1363(const Call& c) { (void)c;   const Value S37_14528 = c.fn->held_()[0];  Value a2_14536 = c[0]; Value i_14537 = c[1]; 
return ({ const Value t21262 = Value(function(w1364, "", 0, {a2_14536, S37_14528, i_14537}, 0)); call(t21262, undefined, nullptr, uint32_t(0)); });
}
// function 36622
Value w1382(const Call& c) { (void)c;   const Value l_14625 = c.fn->held_()[0]; const Value S37_14624 = c.fn->held_()[1];  Value a2_14626 = c[0]; Value i_14627 = c[1]; 
return ({ const Value t21729 = Value(function(w1383, "", 0, {a2_14626, i_14627, l_14625, S37_14624}, 0)); call(t21729, undefined, nullptr, uint32_t(0)); });
}
// walkies 37177
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14790 = c[0]; Value car3_14791 = c[1]; 
(void)(co_await Each{({ const Value t22824 = S37_14790; ({ const Value t22825[] = {({ const Value t22826 = S37_14790; ({ const Value t22827[] = {Value(2.0), Value(6.0)}; invoke(t22826, NM(140), SITE(14864), t22827, uint32_t(2)); }); })}; invoke(t22824, NM(881), SITE(14865), t22825, uint32_t(1)); }); })});
Value o_14792 = ({ const Value t22828 = car3_14791; ({ const Value t22829[] = {({ const Value t22830 = S37_14790; ({ const Value t22831[] = {TX(943), TX(715), TX(762), TX(714)}; invoke(t22830, NM(946), SITE(14866), t22831, uint32_t(4)); }); }), Value(0.8)}; invoke(t22828, NM(951), SITE(14867), t22829, uint32_t(2)); }); }); Value L3_14793 = get(get(S37_14790, NM(966), SITE(14868)), NM(78), SITE(14869)); Value k_14794 = (truthy(({ const Value t22835 = S37_14790; ({ const Value t22836[] = {Value(0.8)}; invoke(t22835, NM(236), SITE(14871), t22836, uint32_t(1)); }); })) ? ({ const Value t22832[] = {S37_14790}; call(G.breed_1310, undefined, t22832, uint32_t(1)); }) : ({ const Value t22833 = S37_14790; ({ const Value t22834[] = {((equal(L3_14793, TX(42)) || equal(L3_14793, TX(35))) ? listed({TX(739), TX(967), TX(764), TX(761)}) : (equal(L3_14793, TX(136)) ? listed({TX(967), TX(761), TX(764), TX(967)}) : (equal(L3_14793, TX(74)) ? listed({TX(1084), TX(967), TX(1085), TX(1086)}) : (equal(L3_14793, TX(33)) ? listed({TX(641), TX(967), TX(1075), TX(761)}) : (equal(L3_14793, TX(34)) ? listed({TX(1076), TX(967), TX(1353), TX(739)}) : listed({TX(739), TX(1084), TX(967)}))))))}; invoke(t22833, NM(946), SITE(14870), t22834, uint32_t(1)); }); })); Value d_14795 = ({ const Value t22837 = S37_14790; ({ const Value t22838[] = {k_14794, o_14792}; invoke(t22837, NM(948), SITE(14872), t22838, uint32_t(2)); }); }); Value spot6_14796 = ({ const Value t22839 = S37_14790; ({ const Value t22840[] = {Value(({ Value t22843 = get(car3_14791, NM(7), SITE(14873)); (num(t22843) - num(({ const Value t22841 = S37_14790; ({ const Value t22842[] = {Value(3.0), Value(7.0)}; invoke(t22841, NM(140), SITE(14874), t22842, uint32_t(2)); }); }))); })), ({ Value t22846 = get(car3_14791, NM(7), SITE(14875)); add(t22846, ({ const Value t22844 = S37_14790; ({ const Value t22845[] = {Value(3.0), Value(7.0)}; invoke(t22844, NM(140), SITE(14876), t22845, uint32_t(2)); }); })); })}; invoke(t22839, NM(946), SITE(14877), t22840, uint32_t(2)); }); }); Value z_14797 = (truthy(({ const Value t22847 = S37_14790; ({ const Value t22848[] = {Value(0.6)}; invoke(t22847, NM(236), SITE(14880), t22848, uint32_t(1)); }); })) ? get(G.Z_1307, NM(1001), SITE(14878)) : get(G.Z_1307, NM(562), SITE(14879)));
if (truthy(({ const Value t22849 = S37_14790; ({ const Value t22850[] = {Value(0.4)}; invoke(t22849, NM(236), SITE(14881), t22850, uint32_t(1)); }); }))) {
(void)({ const Value t22851[] = {S37_14790, d_14795}; call(G.bark_1311, undefined, t22851, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t22852 = o_14792; ({ const Value t22853[] = {(equal(z_14797, get(G.Z_1307, NM(562), SITE(14882))) ? Value((less(spot6_14796, Value(0.0), 0) ? Jmin(num(spot6_14796), (-12.0)) : Jmax(num(spot6_14796), 17.5))) : spot6_14796), z_14797}; invoke(t22852, NM(945), SITE(14883), t22853, uint32_t(2)); }); })});
(void)({ const Value t22854 = TX(63); set(o_14792, NM(138), t22854, SITE(14884)); t22854; });
(void)({ const Value t22855 = TX(63); set(o_14792, NM(57), t22855, SITE(14885)); t22855; });
(void)(co_await Each{({ const Value t22856[] = {S37_14790, d_14795, ({ const Value t22857 = S37_14790; ({ const Value t22858[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22857, NM(946), SITE(14886), t22858, uint32_t(3)); }); })}; call(G.sniff_6432, undefined, t22856, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22859[] = {S37_14790, d_14795}; call(G.pee_6433, undefined, t22859, uint32_t(2)); })});
if (truthy(({ const Value t22860 = S37_14790; ({ const Value t22861[] = {Value(0.4)}; invoke(t22860, NM(236), SITE(14887), t22861, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22862[] = {S37_14790, d_14795, Value(1.0)}; call(G.sniff_6432, undefined, t22862, uint32_t(3)); })});
Value p_14798 = (co_await Each{({ const Value t22863[] = {S37_14790, d_14795, Value((truthy(({ const Value t22864 = G.SMALL2_1309; ({ const Value t22865[] = {k_14794}; invoke(t22864, NM(57), SITE(14888), t22865, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_6434, undefined, t22863, uint32_t(3)); })});
(void)({ const Value t22866 = TX(65); set(o_14792, NM(138), t22866, SITE(14889)); t22866; });
(void)({ const Value t22867 = ({ 0.0; undefined; }); set(o_14792, NM(57), t22867, SITE(14890)); t22867; });
(void)(co_await Each{({ const Value t22868[] = {S37_14790, o_14792, p_14798}; call(G.pickup_6435, undefined, t22868, uint32_t(3)); })});
}
}
(void)({ const Value t22869 = TX(65); set(o_14792, NM(138), t22869, SITE(14891)); t22869; });
(void)({ const Value t22870 = ({ 0.0; undefined; }); set(o_14792, NM(57), t22870, SITE(14892)); t22870; });
(void)({ const bool t22871 = false; set(d_14795, NM(950), Value(t22871), SITE(14893)); t22871; });
if (truthy(({ const Value t22872 = S37_14790; ({ const Value t22873[] = {Value(0.35)}; invoke(t22872, NM(236), SITE(14894), t22873, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22874 = o_14792; ({ const Value t22875[] = {add(get(car3_14791, NM(7), SITE(14895)), Value(1.8)), get(car3_14791, NM(109), SITE(14896))}; invoke(t22874, NM(945), SITE(14897), t22875, uint32_t(2)); }); })});
Value b_14799 = ({ const Value t22876 = S37_14790; ({ const Value t22877[] = {TX(880), add(get(o_14792, NM(7), SITE(14898)), Value(0.6)), Value((num(get(o_14792, NM(133), SITE(14899))) - 0.05))}; invoke(t22876, NM(954), SITE(14900), t22877, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22878 = o_14792; ({ const Value t22879[] = {TX(389), Value(1.2), made(SHAPE(118), {TX(859)})}; invoke(t22878, NM(949), SITE(14901), t22879, uint32_t(3)); }); })});
(void)({ const bool t22880 = true; set(d_14795, NM(950), Value(t22880), SITE(14902)); t22880; });
(void)(co_await Each{({ const Value t22881 = d_14795; ({ const Value t22882[] = {Value((num(get(b_14799, NM(7), SITE(14903))) - 0.5)), Value((num(get(o_14792, NM(133), SITE(14904))) - 0.06))}; invoke(t22881, NM(945), SITE(14905), t22882, uint32_t(2)); }); })});
(void)({ const double t22883 = 1.0; set(d_14795, NM(139), Value(t22883), SITE(14906)); t22883; });
(void)({ const double t22884 = 0.9; set(d_14795, NM(790), Value(t22884), SITE(14907)); t22884; });
(void)({ const Value t22885 = S37_14790; ({ const Value t22886[] = {TX(970), Value((-26.0)), d_14795}; invoke(t22885, NM(930), SITE(14908), t22886, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22887 = o_14792; ({ const Value t22888[] = {TX(807), ({ const Value t22889 = S37_14790; ({ const Value t22890[] = {Value(4.0), Value(8.0)}; invoke(t22889, NM(140), SITE(14909), t22890, uint32_t(2)); }); })}; invoke(t22887, NM(949), SITE(14910), t22888, uint32_t(2)); }); })});
(void)({ const double t22891 = 0.0; set(d_14795, NM(790), Value(t22891), SITE(14911)); t22891; });
(void)({ const bool t22892 = false; set(d_14795, NM(950), Value(t22892), SITE(14912)); t22892; });
(void)({ const bool t22893 = true; set(b_14799, NM(955), Value(t22893), SITE(14913)); t22893; });
}
}
(void)(co_await Each{({ const Value t22894 = car3_14791; ({ const Value t22895[] = {o_14792, Value(0.8)}; invoke(t22894, NM(958), SITE(14914), t22895, uint32_t(2)); }); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pinMark 41974
Value f1569(Value c2_15436, double x_15437, double y_15438, Value col_15439) { 
(void)({ const Value t25040 = col_15439; set(c2_15436, NM(173), t25040, SITE(16655)); t25040; });
(void)({ const double t25041 = 2.0; set(c2_15436, NM(177), Value(t25041), SITE(16656)); t25041; });
(void)({ const Value t25042 = c2_15436; invoke(t25042, NM(174), SITE(16657), nullptr, uint32_t(0)); });
(void)({ const Value t25043 = c2_15436; ({ const Value t25044[] = {Value((x_15437 - 4.0)), Value((y_15438 + 5.5))}; invoke(t25043, NM(181), SITE(16658), t25044, uint32_t(2)); }); });
(void)({ const Value t25045 = c2_15436; ({ const Value t25046[] = {Value((x_15437 - 4.0)), Value((y_15438 - 1.5))}; invoke(t25045, NM(180), SITE(16659), t25046, uint32_t(2)); }); });
(void)({ const Value t25047 = c2_15436; ({ const Value t25048[] = {Value(x_15437), Value((y_15438 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t25047, NM(190), SITE(16660), t25048, uint32_t(5)); }); });
(void)({ const Value t25049 = c2_15436; ({ const Value t25050[] = {Value((x_15437 + 4.0)), Value((y_15438 + 2.5))}; invoke(t25049, NM(180), SITE(16661), t25050, uint32_t(2)); }); });
(void)({ const Value t25051 = c2_15436; invoke(t25051, NM(178), SITE(16662), nullptr, uint32_t(0)); });
(void)({ const Value t25052 = c2_15436; invoke(t25052, NM(174), SITE(16663), nullptr, uint32_t(0)); });
(void)({ const Value t25053 = c2_15436; ({ const Value t25054[] = {Value((x_15437 + 1.0)), Value((y_15438 + 1.5))}; invoke(t25053, NM(181), SITE(16664), t25054, uint32_t(2)); }); });
(void)({ const Value t25055 = c2_15436; ({ const Value t25056[] = {Value((x_15437 + 4.0)), Value((y_15438 + 5.5))}; invoke(t25055, NM(180), SITE(16665), t25056, uint32_t(2)); }); });
(void)({ const Value t25057 = c2_15436; ({ const Value t25058[] = {Value((x_15437 + 7.0)), Value((y_15438 + 1.5))}; invoke(t25057, NM(180), SITE(16666), t25058, uint32_t(2)); }); });
(void)({ const Value t25059 = c2_15436; invoke(t25059, NM(179), SITE(16667), nullptr, uint32_t(0)); });
(void)({ const Value t25060 = col_15439; set(c2_15436, NM(25), t25060, SITE(16668)); t25060; });
(void)({ const Value t25061 = c2_15436; invoke(t25061, NM(176), SITE(16669), nullptr, uint32_t(0)); });
return undefined;
}
// build2 42994
Value f1592(Value d_15637, Value p_15638, Value foot8_15639, double s2_15640, Value gloss_15641) { Globals& G = *now_; 
double x02_15642 = (num(element(get(d_15637, NM(521), SITE(16836)), 0.0)) - 4.0); Value high4_15643 = add(({ const Value t25352 = get(d_15637, NM(1029), SITE(16837)); truthy(t25352) ? t25352 : get(d_15637, NM(444), SITE(16838)); }), Value(4.0)); double W9_15644 = std::ceil((((num(element(get(d_15637, NM(521), SITE(16839)), 1.0)) - x02_15642) + 4.0) * s2_15640)); double H6_15645 = std::ceil((num(high4_15643) * s2_15640)); double cm_15646 = (1.0 / s2_15640);
Value M7_15648 = f1593(get(p_15638, NM(951), SITE(16840)), W9_15644, H6_15645, s2_15640, x02_15642, high4_15643); Value G17_15649 = f1593(get(p_15638, NM(281), SITE(16841)), W9_15644, H6_15645, s2_15640, x02_15642, high4_15643);
Value top3_15651 = ({ const Value t25353[] = {Value(W9_15644)}; construct(global(NM(528), SITE(16842)), t25353, uint32_t(1)); }); Value sill3_15652 = ({ const Value t25354[] = {Value(W9_15644)}; construct(global(NM(528), SITE(16843)), t25354, uint32_t(1)); }); Value S37_15653 = ({ const Value t25355[] = {Value(W9_15644)}; construct(global(NM(528), SITE(16844)), t25355, uint32_t(1)); }); Value ledge_15654 = ({ const Value t25356[] = {Value(W9_15644)}; construct(global(NM(528), SITE(16845)), t25356, uint32_t(1)); });
bool any2_15655 = false; double a0_15656 = W9_15644; double a1_15657 = 0.0;
{ double x_15690 = 0.0;
for (; (x_15690 < W9_15644); (x_15690 = (x_15690 + 1.0))) {
{
double t_15691 = (-1.0); double g_15692 = (-1.0); double any__15693 = 0.0;
{ double y_15694 = 0.0;
for (; (y_15694 < H6_15645); (y_15694 = (y_15694 + 1.0))) {
{
double n3_15695 = ((({ double t25359 = (y_15694 * W9_15644); (t25359 + x_15690); }) * 4.0) + 3.0);
if (less(element(M7_15648, n3_15695), Value(128.0), 1)) {
{
if ((t_15691 < 0.0)) {
(void)(t_15691 = y_15694);
}
}
}
if (less(element(G17_15649, n3_15695), Value(128.0), 1)) {
{
(void)(g_15692 = y_15694);
(any__15693 = (any__15693 + 1.0));
}
}
}
} }
(void)({ double t25361 = x_15690; ({ const Value t25360 = ((t_15691 < 0.0) ? foot8_15639 : Value(f1594(t_15691, high4_15643, cm_15646))); put(top3_15651, Value(t25361), t25360); t25360; }); });
if ((t_15691 >= 0.0)) {
{
(void)(any2_15655 = true);
(void)(a0_15656 = ({ double t25362 = a0_15656; Jmin(t25362, x_15690); }));
(void)(a1_15657 = x_15690);
}
}
(void)({ double t25365 = x_15690; ({ const double t25364 = (((g_15692 >= 0.0) && (any__15693 > (3.0 * s2_15640))) ? ({ Value t25363 = element(top3_15651, x_15690); Jmin(num(t25363), (f1594(g_15692, high4_15643, cm_15646) - 2.5)); }) : (-1.0)); put(S37_15653, Value(t25365), Value(t25364)); t25364; }); });
(void)({ double t25367 = x_15690; ({ const double t25366 = (less(element(S37_15653, x_15690), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_15654, Value(t25367), Value(t25366)); t25366; }); });
}
} }
if (!any2_15655) {
return null;
}
{ double x_15696 = 0.0;
for (; ({ double t25369 = x_15696; (t25369 < a0_15656); }); (x_15696 = (x_15696 + 1.0))) {
(void)({ double t25371 = x_15696; ({ const Value t25370 = element(top3_15651, a0_15656); put(top3_15651, Value(t25371), t25370); t25370; }); });
} }
{ double x_15697 = (a1_15657 + 1.0);
for (; (x_15697 < W9_15644); (x_15697 = (x_15697 + 1.0))) {
(void)({ double t25374 = x_15697; ({ const Value t25373 = element(top3_15651, a1_15657); put(top3_15651, Value(t25374), t25373); t25373; }); });
} }
{
Value R4_15698 = Value(array());
{ double x_15699 = 0.0;
for (; (x_15699 < W9_15644); (x_15699 = (x_15699 + 1.0))) {
if (truthy(element(ledge_15654, x_15699))) {
{
double b_15700 = x_15699;
while (truthy(({ const bool t25376 = (b_15700 < W9_15644); !t25376 ? Value(t25376) : element(ledge_15654, b_15700); }))) {
(b_15700 = (b_15700 + 1.0));
}
if (truthy(({ const Value t25380 = lengthOf(R4_15698, SITE(16846)); !truthy(t25380) ? t25380 : Value((({ double t25379 = x_15699; (t25379 - num(element(({ const Value t25377 = R4_15698; ({ const Value t25378[] = {Value((-1.0))}; invoke(t25377, NM(53), SITE(16847), t25378, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_15640))); }))) {
(void)({ Value t25384 = ({ const Value t25381 = R4_15698; ({ const Value t25382[] = {Value((-1.0))}; invoke(t25381, NM(53), SITE(16848), t25382, uint32_t(1)); }); }); ({ const double t25383 = b_15700; put(t25384, Value(1.0), Value(t25383)); t25383; }); });
} else {
(void)({ const Value t25385 = R4_15698; ({ const Value t25386[] = {listed({Value(x_15699), Value(b_15700)})}; invoke(t25385, NM(2), SITE(16849), t25386, uint32_t(1)); }); });
}
(void)(x_15699 = b_15700);
}
}
} }
if (less(lengthOf(R4_15698, SITE(16850)), Value(1.0), 1)) {
{
Value main_15701 = ({ const Value t25387 = R4_15698; ({ const Value t25388[] = {Value(function(w1595, "", 2, {}, 2))}; invoke(t25387, NM(459), SITE(16851), t25388, uint32_t(1)); }); });
for (Walk t25389(R4_15698); t25389.next();) { Value r_15704 = t25389.now();
if (!equal(r_15704, main_15701)) {
{ Value x_15705 = element(r_15704, 0.0);
for (; ({ Value t25391 = x_15705; less(t25391, element(r_15704, 1.0), 0); }); (x_15705 = Value((num(x_15705) + 1.0)))) {
{
(void)({ const double t25392 = 0.0; put(ledge_15654, x_15705, Value(t25392)); t25392; });
(void)({ const double t25393 = (-1.0); put(S37_15653, x_15705, Value(t25393)); t25393; });
}
} }
}
}
}
}
}
Value g0_15658 = ({ const Value t25394 = ledge_15654; ({ const Value t25395[] = {Value(1.0)}; invoke(t25394, NM(372), SITE(16852), t25395, uint32_t(1)); }); }); Value g1_15659 = ({ const Value t25396 = ledge_15654; ({ const Value t25397[] = {Value(1.0)}; invoke(t25396, NM(1061), SITE(16853), t25397, uint32_t(1)); }); });
if (less(g0_15658, Value(0.0), 3)) {
{
{ Value x_15706 = g0_15658;
for (; less(x_15706, g1_15659, 2); (x_15706 = Value((num(x_15706) + 1.0)))) {
if (!truthy(element(ledge_15654, x_15706))) {
{
Value b_15707 = x_15706;
while (!truthy(element(ledge_15654, b_15707))) {
(b_15707 = Value((num(b_15707) + 1.0)));
}
{ Value e_15708 = x_15706;
for (; ({ Value t25400 = e_15708; less(t25400, b_15707, 0); }); (e_15708 = Value((num(e_15708) + 1.0)))) {
{
(void)({ Value t25408 = e_15708; ({ const Value t25407 = ({ Value t25406 = element(S37_15653, (num(x_15706) - 1.0)); add(t25406, Value(({ double t25405 = ({ double t25403 = ({ Value t25401 = element(S37_15653, b_15707); (num(t25401) - num(element(S37_15653, (num(x_15706) - 1.0)))); }); (t25403 * (({ Value t25402 = e_15708; (num(t25402) - num(x_15706)); }) + 1.0)); }); (t25405 / (({ Value t25404 = b_15707; (num(t25404) - num(x_15706)); }) + 1.0)); }))); }); put(S37_15653, t25408, t25407); t25407; }); });
(void)({ const double t25409 = 1.0; put(ledge_15654, e_15708, Value(t25409)); t25409; });
}
} }
}
}
} }
}
}
Value waist_15660 = ({ const Value t25410 = get(d_15637, NM(1062), SITE(16854)); truthy(t25410) ? t25410 : Value((num(get(d_15637, NM(444), SITE(16855))) * 0.62)); });
{ double x_15709 = 0.0;
for (; (x_15709 < W9_15644); (x_15709 = (x_15709 + 1.0))) {
if (less(element(S37_15653, x_15709), Value(0.0), 0)) {
{
Value g_15710 = (less(g0_15658, Value(0.0), 3) ? element(S37_15653, (less(Value(x_15709), g0_15658, 0) ? g0_15658 : g1_15659)) : waist_15660);
(void)({ double t25415 = x_15709; ({ const double t25414 = ({ Value t25413 = element(top3_15651, x_15709); Jmin(num(t25413), num((({ Value t25412 = element(top3_15651, x_15709); less(t25412, add(g_15710, Value(14.0)), 1); }) ? g_15710 : Value(Jmax(num(waist_15660), num(g_15710)))))); }); put(S37_15653, Value(t25415), Value(t25414)); t25414; }); });
}
}
} }
(void)({ const Value t25416[] = {S37_15653, Value(W9_15644), Value(Jround(((truthy(gloss_15641) ? 24.0 : 12.0) * s2_15640)))}; call(G.blur_1424, undefined, t25416, uint32_t(3)); });
(void)({ const Value t25417[] = {ledge_15654, Value(W9_15644), Value(Jround(((truthy(gloss_15641) ? 14.0 : 8.0) * s2_15640)))}; call(G.blur_1424, undefined, t25417, uint32_t(3)); });
Value roof5_15661 = ({ const Value t25418[] = {({ const Value t25419 = global(NM(528), SITE(16856)); ({ const Value t25420[] = {top3_15651}; invoke(t25419, NM(125), SITE(16857), t25420, uint32_t(1)); }); }), Value(W9_15644), Value(Jround((2.0 * s2_15640)))}; call(G.blur_1424, undefined, t25418, uint32_t(3)); }); Value lean5_15662 = ({ const Value t25421[] = {Value(W9_15644)}; construct(global(NM(528), SITE(16858)), t25421, uint32_t(1)); });
{ double x_15711 = 0.0;
for (; (x_15711 < W9_15644); (x_15711 = (x_15711 + 1.0))) {
{
double e_15712 = Jround((3.0 * s2_15640)); double a2_15713 = Jmax(0.0, (x_15711 - e_15712)); double b_15714 = Jmin((W9_15644 - 1.0), (x_15711 + e_15712));
(void)({ double t25425 = x_15711; ({ const double t25424 = (({ Value t25423 = element(roof5_15661, b_15714); (num(t25423) - num(element(roof5_15661, a2_15713))); }) / ((b_15714 - a2_15713) * cm_15646)); put(lean5_15662, Value(t25425), Value(t25424)); t25424; }); });
(void)({ double t25428 = x_15711; ({ const double t25427 = ({ Value t25426 = element(S37_15653, x_15711); Jmin(num(t25426), num(element(top3_15651, x_15711))); }); put(S37_15653, Value(t25428), Value(t25427)); t25427; }); });
}
} }
Value row7_15663 = ({ const Value t25429[] = {Value(W9_15644)}; construct(global(NM(528), SITE(16859)), t25429, uint32_t(1)); }); Value light5_15664 = ({ const Value t25430[] = {Value(W9_15644), Value(H6_15645)}; construct(global(NM(1063), SITE(16860)), t25430, uint32_t(2)); }); Value gleam_15665 = (truthy(({ const Value t25437 = gloss_15641; !truthy(t25437) ? t25437 : ({ Value t25433; t25433 = ({ const Value t25435 = ({ const Value t25434 = get(p_15638, NM(1064), SITE(16862)); if (t25434.none()) goto L25432; get(t25434, NM(1065), SITE(16863)); }); if (t25435.none()) goto L25432; ({ const Value t25436[] = {Value(function(w1596, "", 1, {}, 2))}; invoke(t25435, NM(55), SITE(16864), t25436, uint32_t(1)); }); }); L25432: t25433; }); })) ? ({ const Value t25431[] = {Value(W9_15644), Value(H6_15645)}; construct(global(NM(1063), SITE(16861)), t25431, uint32_t(2)); }) : null); Value shade8_15666 = ({ const Value t25438[] = {Value(W9_15644), Value(H6_15645)}; construct(global(NM(1063), SITE(16865)), t25438, uint32_t(2)); }); Value L3_15667 = get(light5_15664, NM(659), SITE(16866)); Value D10_15668 = get(shade8_15666, NM(659), SITE(16867)); double norm3_15669 = std::sin((48.0 * G.RAD3_1417)); Value wheels2_15670 = ({ const Value t25439 = get(d_15637, NM(610), SITE(16868)); ({ const Value t25440[] = {Value(function(w1597, "", 1, {}, 2))}; invoke(t25439, NM(16), SITE(16869), t25440, uint32_t(1)); }); }); Value e0_15671 = element(get(d_15637, NM(521), SITE(16870)), 0.0); Value e1_15672 = element(get(d_15637, NM(521), SITE(16871)), 1.0);
Value F6_15673 = ({ const Value t25441[] = {Value((W9_15644 * H6_15645))}; construct(global(NM(528), SITE(16872)), t25441, uint32_t(1)); }); Value Q5_15674 = ({ const Value t25442[] = {Value((W9_15644 * H6_15645))}; construct(global(NM(528), SITE(16873)), t25442, uint32_t(1)); });
Value COS2_15675 = ({ const Value t25443[] = {Value(W9_15644)}; construct(global(NM(440), SITE(16874)), t25443, uint32_t(1)); }); Value BACK7_15676 = ({ const Value t25444[] = {Value(W9_15644)}; construct(global(NM(440), SITE(16875)), t25444, uint32_t(1)); }); Value PIL_15677 = ({ const Value t25445[] = {Value(W9_15644)}; construct(global(NM(440), SITE(16876)), t25445, uint32_t(1)); }); Value TURN3_15678 = ({ const Value t25446[] = {Value(W9_15644)}; construct(global(NM(440), SITE(16877)), t25446, uint32_t(1)); }); Value FLAT4_15679 = ({ const Value t25447[] = {Value(W9_15644)}; construct(global(NM(440), SITE(16878)), t25447, uint32_t(1)); }); Value NEAR6_15680 = ({ const Value t25448 = wheels2_15670; ({ const Value t25449[] = {Value(function(w1598, "", 1, {Value(x02_15642), Value(cm_15646), Value(W9_15644)}, 2))}; invoke(t25448, NM(16), SITE(16879), t25449, uint32_t(1)); }); });
{ double x_15719 = 0.0;
for (; (x_15719 < W9_15644); (x_15719 = (x_15719 + 1.0))) {
{
double xc_15720 = (x02_15642 + (x_15719 * cm_15646));
(void)({ double t25453 = x_15719; ({ const double t25452 = (1.0 / std::sqrt((1.0 + ({ Value t25451 = element(lean5_15662, x_15719); (num(t25451) * num(element(lean5_15662, x_15719))); })))); put(COS2_15675, Value(t25453), Value(t25452)); t25452; }); });
(void)({ double t25455 = x_15719; ({ const double t25454 = Jmax(12.0, (num(element(S37_15653, x_15719)) - num(foot8_15639))); put(BACK7_15676, Value(t25455), Value(t25454)); t25454; }); });
(void)({ double t25461 = x_15719; ({ const double t25460 = ({ double t25459 = ({ Value t25456 = element(ledge_15654, x_15719); (num(t25456) * (1.0 - num(element(ledge_15654, x_15719)))); }); (t25459 * num(({ const Value t25457[] = {Value(4.0), Value(14.0), Value(({ Value t25458 = element(top3_15651, x_15719); (num(t25458) - num(element(S37_15653, x_15719))); }))}; call(G.soft2_1419, undefined, t25457, uint32_t(3)); }))); }); put(PIL_15677, Value(t25461), Value(t25460)); t25460; }); });
(void)({ double t25467 = x_15719; ({ const double t25466 = (less(g0_15658, Value(0.0), 3) ? ({ double t25465 = (1.0 - num(({ const Value t25462[] = {Value(0.1), Value(0.9), element(ledge_15654, x_15719)}; call(G.soft2_1419, undefined, t25462, uint32_t(3)); }))); (t25465 * num(({ const Value t25463[] = {Value(10.0), Value(30.0), Value(({ Value t25464 = element(top3_15651, x_15719); (num(t25464) - num(element(S37_15653, x_15719))); }))}; call(G.soft2_1419, undefined, t25463, uint32_t(3)); }))); }) : 0.0); put(FLAT4_15679, Value(t25467), Value(t25466)); t25466; }); });
(void)({ double t25472 = x_15719; ({ const double t25471 = (58.0 * ({ double t25470 = (1.0 - num(({ const Value t25468[] = {Value(0.0), Value(42.0), Value((num(e1_15672) - xc_15720))}; call(G.soft2_1419, undefined, t25468, uint32_t(3)); }))); (t25470 - (1.0 - num(({ const Value t25469[] = {Value(0.0), Value(34.0), Value((xc_15720 - num(e0_15671)))}; call(G.soft2_1419, undefined, t25469, uint32_t(3)); })))); })); put(TURN3_15678, Value(t25472), Value(t25471)); t25471; }); });
}
} }
{ double y_15721 = 0.0;
for (; (y_15721 < H6_15645); (y_15721 = (y_15721 + 1.0))) {
{ double x_15722 = 0.0;
for (; (x_15722 < W9_15644); (x_15722 = (x_15722 + 1.0))) {
{
double yc_15723 = f1594(y_15721, high4_15643, cm_15646); Value T5_15724 = element(top3_15651, x_15722); Value sh3_15725 = element(S37_15653, x_15722); Value c2_15726 = element(COS2_15675, x_15722);
Value f3_15727 = undefined;
if (less(Value(yc_15723), sh3_15725, 2)) {
{
Value u_15730 = ({ const Value t25475[] = {Value(({ double t25476 = (num(sh3_15725) - yc_15723); (t25476 / num(element(BACK7_15676, x_15722))); }))}; call(G.clamp7_1418, undefined, t25475, uint32_t(1)); });
(void)(f3_15727 = (less(u_15730, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_15730)) / 0.07))) : ({ const Value t25477[] = {u_15730}; call(G.side_1422, undefined, t25477, uint32_t(1)); })));
}
} else {
(void)(f3_15727 = Value(({ double t25481 = (30.0 - (12.0 * num(({ const Value t25478[] = {Value(0.0), Value(7.0), Value((yc_15723 - num(sh3_15725)))}; call(G.soft2_1419, undefined, t25478, uint32_t(3)); })))); (t25481 + (6.0 * num(({ const Value t25479[] = {Value(({ double t25480 = (yc_15723 - num(sh3_15725)); (t25480 / Jmax(10.0, (num(T5_15724) - num(sh3_15725)))); }))}; call(G.clamp7_1418, undefined, t25479, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_15679, x_15722))) {
{
double u_15731 = ({ double t25482 = (num(sh3_15725) - yc_15723); (t25482 / num(element(BACK7_15676, x_15722))); }); Value v_15732 = ((u_15731 > 0.17) ? ({ const Value t25483[] = {({ const Value t25484[] = {Value(u_15731)}; call(G.clamp7_1418, undefined, t25484, uint32_t(1)); })}; call(G.side_1422, undefined, t25483, uint32_t(1)); }) : Value(({ double t25488 = (12.0 + (5.0 * num(({ const Value t25485[] = {Value(0.0), Value(0.17), Value((0.17 - u_15731))}; call(G.soft2_1419, undefined, t25485, uint32_t(3)); })))); (t25488 + (5.0 * num(({ const Value t25486[] = {Value(({ double t25487 = (yc_15723 - num(sh3_15725)); (t25487 / Jmax(10.0, (num(T5_15724) - num(sh3_15725)))); }))}; call(G.clamp7_1418, undefined, t25486, uint32_t(1)); })))); })));
(void)(f3_15727 = ({ Value t25490 = f3_15727; add(t25490, Value(({ double t25489 = (num(v_15732) - num(f3_15727)); (t25489 * num(element(FLAT4_15679, x_15722))); }))); }));
}
}
if (truthy(element(PIL_15677, x_15722))) {
(void)(f3_15727 = Value(({ Value t25493 = f3_15727; (num(t25493) - ({ double t25492 = (({ double t25491 = (truthy(gloss_15641) ? 3.0 : 13.0); (t25491 * std::exp((-Jpow(((yc_15723 - num(sh3_15725)) / 9.0), 2.0)))); }) * 4.0); (t25492 * num(element(PIL_15677, x_15722))); })); })));
}
double deep4_15728 = (((num(T5_15724) - yc_15723) * num(c2_15726)) - 0.5);
if ((deep4_15728 < 130.0)) {
{
double near13_15733 = ((deep4_15728 > 0.0) ? std::exp(((-deep4_15728) / 3.4)) : 1.0);
(void)(f3_15727 = ({ Value t25495 = f3_15727; add(t25495, Value(((({ double t25494 = (74.0 * num(c2_15726)); (t25494 - num(f3_15727)); }) * near13_15733) * 0.85))); }));
}
}
Value turn5_15729 = element(TURN3_15678, x_15722);
{ double i_15734 = 0.0;
for (; ({ double t25497 = i_15734; less(Value(t25497), lengthOf(wheels2_15670, SITE(16880)), 0); }); (i_15734 = (i_15734 + 1.0))) {
{
Value at15_15735 = element(NEAR6_15680, i_15734);
if ((({ double t25498 = x_15722; less(Value(t25498), element(at15_15735, 0.0), 0); }) || ({ double t25499 = x_15722; less(Value(t25499), element(at15_15735, 1.0), 3); }))) {
continue;
}
Value w_15736 = element(wheels2_15670, i_15734); Value wx_15737 = element(w_15736, 0.0); Value wy_15738 = element(w_15736, 1.0); Value r_15739 = element(w_15736, 2.0); double dx_15740 = ((x02_15642 + (x_15722 * cm_15646)) - num(wx_15737)); double dy_15741 = (yc_15723 - num(wy_15738)); double q2_15742 = (Jhypot(dx_15740, dy_15741) - num(r_15739));
if (((q2_15742 > 44.0) || (q2_15742 < (-6.0)))) {
continue;
}
double b_15743 = (6.0 * std::exp((-Jpow(((q2_15742 - 14.0) / 11.0), 2.0)))); Value l_15744 = ({ const Value t25500 = add(Value(q2_15742), r_15739); truthy(t25500) ? t25500 : Value(1.0); });
(void)(f3_15727 = ({ Value t25501 = f3_15727; add(t25501, Value(((b_15743 * dy_15741) / num(l_15744)))); }));
(void)(turn5_15729 = ({ Value t25502 = turn5_15729; add(t25502, Value((((0.8 * b_15743) * dx_15740) / num(l_15744)))); }));
}
} }
(void)({ double t25506 = ({ double t25504 = (y_15721 * W9_15644); (t25504 + x_15722); }); ({ const Value t25505 = ({ const Value t25503[] = {f3_15727, Value((-78.0)), Value(82.0)}; call(G.clamp7_1418, undefined, t25503, uint32_t(3)); }); put(F6_15673, Value(t25506), t25505); t25505; }); });
(void)({ double t25509 = ({ double t25507 = (y_15721 * W9_15644); (t25507 + x_15722); }); ({ const Value t25508 = turn5_15729; put(Q5_15674, Value(t25509), t25508); t25508; }); });
}
} }
} }
{ double y_15745 = 0.0;
for (; (y_15745 < H6_15645); (y_15745 = (y_15745 + 1.0))) {
for (Walk t25511(listed({F6_15673, Q5_15674})); t25511.next();) { Value f3_15746 = t25511.now();
{
Value q2_15747 = ({ const Value t25512 = f3_15746; ({ const Value t25513[] = {Value((y_15745 * W9_15644)), Value(((y_15745 * W9_15644) + W9_15644))}; invoke(t25512, NM(301), SITE(16881), t25513, uint32_t(2)); }); });
(void)({ const Value t25514 = row7_15663; ({ const Value t25515[] = {q2_15747}; invoke(t25514, NM(194), SITE(16882), t25515, uint32_t(1)); }); });
(void)({ const Value t25516[] = {row7_15663, Value(W9_15644), Value(Jround(((truthy(gloss_15641) ? 6.0 : 2.0) * s2_15640)))}; call(G.blur_1424, undefined, t25516, uint32_t(3)); });
(void)({ const Value t25517 = q2_15747; ({ const Value t25518[] = {row7_15663}; invoke(t25517, NM(194), SITE(16883), t25518, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t25522 = gloss_15641; !truthy(t25522) ? t25522 : ({ Value t25520; t25520 = lengthOf(({ const Value t25521 = get(p_15638, NM(1064), SITE(16884)); if (t25521.none()) goto L25519; get(t25521, NM(1066), SITE(16885)); }), SITE(16886)); L25519: t25520; }); }))) {
{
Value E2_15748 = ({ Value t25523 = get(get(p_15638, NM(1064), SITE(16887)), NM(1066), SITE(16888)); f1571(t25523, get(d_15637, NM(610), SITE(16889)), W9_15644, H6_15645, s2_15640, x02_15642, high4_15643); });
{ double n3_15749 = 0.0;
for (; ({ double t25525 = n3_15749; less(Value(t25525), lengthOf(F6_15673, SITE(16890)), 0); }); (n3_15749 = (n3_15749 + 1.0))) {
(void)({ double t25529 = n3_15749; ({ const Value t25528 = ({ const Value t25526[] = {({ Value t25527 = element(F6_15673, n3_15749); add(t25527, element(E2_15748, n3_15749)); }), Value((-78.0)), Value(82.0)}; call(G.clamp7_1418, undefined, t25526, uint32_t(3)); }); put(F6_15673, Value(t25529), t25528); t25528; }); });
} }
}
}
const Value t25535 = listOf((truthy(({ const Value t25534 = gloss_15641; !truthy(t25534) ? t25534 : ({ Value t25531; t25531 = ({ const Value t25533 = ({ const Value t25532 = get(p_15638, NM(1064), SITE(16893)); if (t25532.none()) goto L25530; get(t25532, NM(1065), SITE(16894)); }); if (t25533.none()) goto L25530; lengthOf(t25533, SITE(16895)); }); L25530: t25531; }); })) ? f1585(get(get(p_15638, NM(1064), SITE(16891)), NM(1065), SITE(16892)), W9_15644, H6_15645, s2_15640, x02_15642, high4_15643) : Value(array()))); Value CD_15681 = element(t25535, 0.0); Value CL_15682 = element(t25535, 1.0); Value CG2_15683 = element(t25535, 2.0); Value OWN11_15684 = element(t25535, 3.0);
{ double y_15750 = 0.0;
for (; (y_15750 < H6_15645); (y_15750 = (y_15750 + 1.0))) {
{ double x_15751 = 0.0;
for (; (x_15751 < W9_15644); (x_15751 = (x_15751 + 1.0))) {
{
double n3_15752 = (({ double t25538 = (y_15750 * W9_15644); (t25538 + x_15751); }) * 4.0); Value a2_15753 = element(M7_15648, (n3_15752 + 3.0));
if (!truthy(a2_15753)) {
continue;
}
Value f3_15754 = element(F6_15673, ({ double t25539 = (y_15750 * W9_15644); (t25539 + x_15751); })); Value turn5_15755 = element(Q5_15674, ({ double t25540 = (y_15750 * W9_15644); (t25540 + x_15751); })); double yc_15756 = f1594(y_15750, high4_15643, cm_15646);
double up6_15757 = ({ double t25543 = (std::sin(({ Value t25542 = ({ const Value t25541[] = {add(f3_15754, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1418, undefined, t25541, uint32_t(3)); }); (num(t25542) * G.RAD3_1417); })) / norm3_15669); (t25543 * (0.72 + (0.28 * std::cos((num(turn5_15755) * G.RAD3_1417))))); });
Value dark5_15758 = Value(((up6_15757 < 1.0) ? (1.0 - up6_15757) : 0.0)); double bright3_15759 = ({ double t25545 = (0.19 * num(({ const Value t25544[] = {Value(4.0), Value(62.0), f3_15754}; call(G.soft2_1419, undefined, t25544, uint32_t(3)); }))); (t25545 * (0.55 + (0.45 * std::cos((num(turn5_15755) * G.RAD3_1417))))); });
if (truthy(gloss_15641)) {
{
double coat3_15760 = ({ double t25549 = ({ double t25548 = (0.055 + (0.17 * num(({ const Value t25546[] = {Value(5.0), Value(14.0), f3_15754}; call(G.soft2_1419, undefined, t25546, uint32_t(3)); })))); (t25548 + (0.34 * Jpow(std::sin(({ double t25547 = Jmax(0.0, (num(f3_15754) - 3.0)); (t25547 * G.RAD3_1417); })), 2.0))); }); (t25549 + (0.1 * Jpow(std::sin((num(turn5_15755) * G.RAD3_1417)), 2.0))); }); Value seen2_15761 = ({ const Value t25550[] = {Value((2.0 * num(f3_15754)))}; call(G.round3_1423, undefined, t25550, uint32_t(1)); });
(void)(bright3_15759 = ({ double t25552 = (coat3_15760 * num(seen2_15761)); (t25552 + (0.1 * num(({ const Value t25551[] = {Value(20.0), Value(70.0), f3_15754}; call(G.soft2_1419, undefined, t25551, uint32_t(3)); })))); }));
(void)(dark5_15758 = Value(({ double t25556 = (num(dark5_15758) * 1.06); (t25556 + ({ double t25555 = (0.12 * (1.0 - num(({ const Value t25553[] = {Value(0.03), Value(0.3), seen2_15761}; call(G.soft2_1419, undefined, t25553, uint32_t(3)); })))); (t25555 * num(({ const Value t25554[] = {Value((-24.0)), Value((-4.0)), f3_15754}; call(G.soft2_1419, undefined, t25554, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_15758 = ({ const Value t25557[] = {Value(({ double t25558 = (num(dark5_15758) * 0.98); (t25558 + (0.4 * std::exp(((-Jmax(0.0, (yc_15756 - num(foot8_15639)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp7_1418, undefined, t25557, uint32_t(3)); }));
if (truthy(OWN11_15684)) {
{
(void)(dark5_15758 = Value(({ Value t25559 = dark5_15758; (num(t25559) * num(element(OWN11_15684, 0.0))); })));
(void)(bright3_15759 = ({ double t25560 = bright3_15759; (t25560 * num(element(OWN11_15684, 1.0))); }));
}
}
if (truthy(CD_15681)) {
{
Value h4_15762 = element(CD_15681, ({ double t25561 = (y_15750 * W9_15644); (t25561 + x_15751); })); Value l_15763 = element(CL_15682, ({ double t25562 = (y_15750 * W9_15644); (t25562 + x_15751); }));
(void)(bright3_15759 = ({ double t25564 = ({ double t25563 = bright3_15759; (t25563 * (1.0 - num(h4_15762))); }); (t25564 + (((1.0 - bright3_15759) * num(l_15763)) * 0.5)); }));
(void)(dark5_15758 = Value(({ Value t25566 = ({ Value t25565 = dark5_15758; add(t25565, Value(((1.0 - num(dark5_15758)) * num(h4_15762)))); }); (num(t25566) * (1.0 - Jmin(1.0, (num(l_15763) * 1.7)))); })));
(void)(dark5_15758 = Value(Jmin(num(dark5_15758), 0.95)));
}
}
(void)({ const double t25569 = ({ const double t25568 = ({ const double t25567 = 255.0; put(L3_15667, Value((n3_15752 + 2.0)), Value(t25567)); t25567; }); put(L3_15667, Value((n3_15752 + 1.0)), Value(t25568)); t25568; }); put(L3_15667, Value(n3_15752), Value(t25569)); t25569; });
(void)({ const double t25571 = (num(a2_15753) * num(({ const Value t25570[] = {Value(bright3_15759), Value(0.0), Value(0.75)}; call(G.clamp7_1418, undefined, t25570, uint32_t(3)); }))); put(L3_15667, Value((n3_15752 + 3.0)), Value(t25571)); t25571; });
(void)({ const double t25572 = 3.0; put(D10_15668, Value(n3_15752), Value(t25572)); t25572; });
(void)({ const double t25573 = 5.0; put(D10_15668, Value((n3_15752 + 1.0)), Value(t25573)); t25573; });
(void)({ const double t25574 = 8.0; put(D10_15668, Value((n3_15752 + 2.0)), Value(t25574)); t25574; });
(void)({ const double t25575 = (num(a2_15753) * num(dark5_15758)); put(D10_15668, Value((n3_15752 + 3.0)), Value(t25575)); t25575; });
if (truthy(CG2_15683)) {
{
Value G18_15764 = get(gleam_15665, NM(659), SITE(16896));
(void)({ const double t25576 = 255.0; put(G18_15764, Value(n3_15752), Value(t25576)); t25576; });
(void)({ const double t25578 = ({ const double t25577 = 238.0; put(G18_15764, Value((n3_15752 + 2.0)), Value(t25577)); t25577; }); put(G18_15764, Value((n3_15752 + 1.0)), Value(t25578)); t25578; });
(void)({ const double t25580 = (num(a2_15753) * num(element(CG2_15683, ({ double t25579 = (y_15750 * W9_15644); (t25579 + x_15751); })))); put(G18_15764, Value((n3_15752 + 3.0)), Value(t25580)); t25580; });
}
}
}
} }
} }

(G.made3_1429 = (G.made3_1429 + 1.0));
return made(SHAPE(316), {f1599(light5_15664, W9_15644, H6_15645), f1599(shade8_15666, W9_15644, H6_15645), ({ const Value t25581 = gleam_15665; !truthy(t25581) ? t25581 : f1599(gleam_15665, W9_15644, H6_15645); }), Value(x02_15642), high4_15643, Value((W9_15644 * cm_15646)), Value((H6_15645 * cm_15646))});
}
// at15 46246
Value f1628(double i2_16037, Value loop2_16030, Value pts3_16029, Value n3_16031) { 
return (truthy(loop2_16030) ? element(pts3_16029, Jmod(num(add(Value(i2_16037), n3_16031)), num(n3_16031))) : element(pts3_16029, i2_16037));
}
// function 46585
Value w1659(const Call& c) { (void)c;     Value t_16275 = c[0]; 
return ({ const Value t26614 = t_16275; invoke(t26614, NM(1086), SITE(17541), nullptr, uint32_t(0)); });
}
// function 46669
Value w1669(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16313 = c.fn->held_()[0];  Value t_16325 = c[0]; 
Value P15_16326 = construct(G.Points_1409, nullptr, uint32_t(0));
(void)f1622(P15_16326, t_16325, ax2_16313, undefined);
Value Y_16327 = ({ const Value t26729 = ({ const Value t26728 = get(P15_16326, NM(285), SITE(17616)); invoke(t26728, NM(667), SITE(17617), nullptr, uint32_t(0)); }); ({ const Value t26730[] = {Value(function(w1670, "", 1, {}, 2))}; invoke(t26729, NM(16), SITE(17618), t26730, uint32_t(1)); }); });
return made(SHAPE(334), {f1666(t_16325, ax2_16313), listed({({ const Value t26731 = global(NM(14), SITE(17619)); ({ Arr* t26732 = array(1); spread(t26732, Y_16327); const Value t26732r = invoke(t26731, NM(302), SITE(17620), t26732->a, uint32_t(t26732->n)); keep(t26732); t26732r; }); }), ({ const Value t26733 = global(NM(14), SITE(17621)); ({ Arr* t26734 = array(1); spread(t26734, Y_16327); const Value t26734r = invoke(t26733, NM(303), SITE(17622), t26734->a, uint32_t(t26734->n)); keep(t26734); t26734r; }); })})});
}
// put7 50307
Value f1784(Value r_17493, Value kind3_17494, double id_17495, double seed2_17496, Value z_17497, double m3_17498, Value X_17499, Value ww_17500, Value hh_17501, Value alt_17502, double come_17503, Value op_17504, Value p_17505, Value plane2_17506, Value t1_17507, Value f3_17428, Value yh_17427, Value dz_17429, Value box10_17424, double soon2_17447, Value right_17425, Value here3_17433, double clear2_17440, Value L3_17423, Value H6_17436, Value K_17421, Value cx_17438, Value stay_17442, Value rain2_17441, Value carX_17435, Box* SPOT2_17456, Box* drawn2_17451, Value time_17432, Value c2_17422) { Globals& G = *now_; 
Value W9_17508 = undefined; Value T5_17509 = undefined; Value y02_17510 = undefined; Value grow3_17511 = Value(1.0);
if (truthy(plane2_17506)) {
{
(void)(W9_17508 = plane2_17506);
(void)(T5_17509 = Value(((num(t1_17507) - num(element(get(r_17493, NM(147), SITE(19491)), 0.0))) * num(f3_17428))));
(void)(y02_17510 = Value((num(yh_17427) - (num(element(get(r_17493, NM(147), SITE(19492)), 0.0)) * num(f3_17428)))));
}
} else {
{
(void)(grow3_17511 = (truthy(get(r_17493, NM(1220), SITE(19493))) ? Value(1.0) : ({ const Value t29679[] = {Value(0.62), Value(1.0), Value(come_17503)}; call(G.mix3_225, undefined, t29679, uint32_t(3)); })));
(void)(W9_17508 = Value((num(ww_17500) * m3_17498)));
(void)(T5_17509 = Value((num(W9_17508) * num(hh_17501))));
(void)(y02_17510 = Value((num(yh_17427) - ({ double t29680 = (num(alt_17502) * num(f3_17428)); (t29680 / num(add(z_17497, dz_17429))); }))));
}
}
double W1_17512 = ({ Value t29681 = W9_17508; (num(t29681) * num(grow3_17511)); }); double T1_17513 = ({ Value t29682 = T5_17509; (num(t29682) * num(grow3_17511)); }); double x02_17514 = (num(X_17499) - (W1_17512 / 2.0)); Value x12_17515 = add(X_17499, Value((W1_17512 / 2.0)));
if ((less(x12_17515, Value((num(get(box10_17424, NM(7), SITE(19494))) - soon2_17447)), 0) || less(Value(x02_17514), add(right_17425, Value(soon2_17447)), 1))) {
return undefined;
}
if ((less(Value((num(y02_17510) - T1_17513)), yh_17427, 1) || ({ Value t29683 = y02_17510; less(t29683, Value((num(get(box10_17424, NM(8), SITE(19495))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_17516 = (equal(kind3_17494, TX(1644)) || equal(kind3_17494, TX(1650))); Value res_17517 = ({ const Value t29684 = get(r_17493, NM(1227), SITE(19496)); truthy(t29684) ? t29684 : Value((equal(element(G.KIN2_1614, kind3_17494), TX(1656)) ? 1.7 : (truthy(plane2_17506) ? 0.95 : 1.25))); }); Value cw_17518 = ({ const Value t29685[] = {Value((num(W9_17508) * num(res_17517))), Value((equal(kind3_17494, TX(1657)) ? 1024.0 : (truthy(plane2_17506) ? 576.0 : 512.0)))}; call(G.side2_1616, undefined, t29685, uint32_t(2)); }); Value ch2_17519 = ({ const Value t29686[] = {Value(({ double t29687 = (num(T5_17509) * num(res_17517)); (t29687 * (num(cw_17518) / Jmax(1.0, (num(W9_17508) * num(res_17517))))); })), Value(384.0)}; call(G.side2_1616, undefined, t29686, uint32_t(2)); }); double seen2_17520 = ({ double t29689 = Jmax(0.02, (Jmin(num(x12_17515), num(right_17425)) - Jmax(x02_17514, num(get(box10_17424, NM(7), SITE(19497)))))); (t29689 * Jmin(T1_17513, ({ Value t29688 = y02_17510; (num(t29688) - num(get(box10_17424, NM(8), SITE(19498)))); }))); });
Value tm_17521 = ({ const Value t29690[] = {Value(({ double t29691 = ((num(y02_17510) - (T1_17513 * 0.5)) - num(yh_17427)); (t29691 / (-num(f3_17428))); })), Value(0.02), Value(0.9)}; call(G.clamp4_224, undefined, t29690, uint32_t(3)); }); double far7_17522 = (1.0 - std::exp(({ double t29693 = (-num(z_17497)); (t29693 / Jmax(3000.0, (num(({ const Value t29692 = get(here3_17433, NM(199), SITE(19499)); truthy(t29692) ? t29692 : Value(40000.0); })) * 1.9))); })));
double al_17523 = ({ double t29699 = ({ double t29696 = ((num(op_17504) * num((truthy(({ const Value t29695 = plane2_17506; truthy(t29695) ? t29695 : get(r_17493, NM(1220), SITE(19500)); })) ? Value(come_17503) : ({ const Value t29694[] = {Value(come_17503), Value(0.0), Value(0.55)}; call(G.ease_227, undefined, t29694, uint32_t(3)); })))) * clear2_17440); (t29696 * (1.0 - ((great2_17516 ? 0.12 : (equal(kind3_17494, TX(1655)) ? 0.0 : (equal(element(G.KIN2_1614, kind3_17494), TX(1658)) ? 0.1 : (equal(element(G.KIN2_1614, kind3_17494), TX(1656)) ? 0.24 : 0.45)))) * far7_17522))); }); (t29699 * (equal(kind3_17494, TX(1655)) ? 1.0 : (truthy(({ const Value t29698 = get(r_17493, NM(1220), SITE(19503)); !truthy(t29698) ? t29698 : Value(less(get(L3_17423, NM(341), SITE(19504)), Value(0.0), 1)); })) ? (1.0 - ({ double t29697 = (0.45 * num(get(L3_17423, NM(341), SITE(19501)))); (t29697 * (1.0 - num(get(L3_17423, NM(340), SITE(19502))))); })) : 1.0))); });
Value q2_17524 = ({ const Value t29700 = H6_17436; ({ const Value t29701[] = {Value(id_17495), kind3_17494, cw_17518, ch2_17519, Value(seed2_17496), p_17505, Value(((seen2_17520 > 0.0) ? seen2_17520 : 0.01)), made(SHAPE(347), {L3_17423, K_17421, Value(al_17523), ({ const Value t29702[] = {Value(((num(X_17499) - num(cx_17438)) / num(f3_17428))), Value((-(truthy(stay_17442) ? 3.0 : 1.2))), Value((truthy(stay_17442) ? 3.0 : 1.2))}; call(G.clamp4_224, undefined, t29702, uint32_t(3)); }), tm_17521, get(r_17493, NM(1220), SITE(19505)), (truthy(get(r_17493, NM(1220), SITE(19506))) ? Value(0.0) : ({ const Value t29703[] = {Value(({ double t29705 = (0.9 * num(({ const Value t29704[] = {rain2_17441, Value(0.04), Value(0.4)}; call(G.ease_227, undefined, t29704, uint32_t(3)); }))); (t29705 + (equal(kind3_17494, TX(1644)) ? 0.1 : 0.0)); }))}; call(G.clamp4_224, undefined, t29703, uint32_t(1)); })), ({ const Value t29706[] = {Value(({ double t29707 = ((great2_17516 ? 0.42 : (equal(element(G.KIN2_1614, kind3_17494), TX(1658)) ? 0.34 : (equal(element(G.KIN2_1614, kind3_17494), TX(1656)) ? 0.46 : 0.62))) * far7_17522); (t29707 * (truthy(get(r_17493, NM(1220), SITE(19507))) ? 0.7 : 1.0)); }))}; call(G.clamp4_224, undefined, t29706, uint32_t(1)); })})}; invoke(t29700, NM(191), SITE(19508), t29701, uint32_t(8)); }); });
if (((!truthy(q2_17524) || less(x12_17515, get(box10_17424, NM(7), SITE(19509)), 0)) || less(Value(x02_17514), right_17425, 1))) {
return undefined;
}
if ((al_17523 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29711 = ({ Value t29709; t29709 = ({ const Value t29710 = stay_17442; if (t29710.none()) goto L29708; get(t29710, NM(74), SITE(19510)); }); L29708: t29709; }); !truthy(t29711) ? t29711 : Value(!truthy(plane2_17506)); }))) {
{
(void)({ const Value t29712 = get(stay_17442, NM(74), SITE(19511)); ({ const Value t29713[] = {made(SHAPE(348), {Value(id_17495), q2_17524, Value(((num(X_17499) - num(carX_17435)) / num(f3_17428))), add(z_17497, dz_17429), alt_17502, Value((num(ww_17500) * num(grow3_17511))), Value(({ double t29714 = (num(ww_17500) * num(hh_17501)); (t29714 * num(grow3_17511)); })), Value(al_17523), get(SPOT2_17456->v, NM(236), SITE(19512)), get(SPOT2_17456->v, NM(183), SITE(19513)), Value(equal(kind3_17494, TX(1644)))})}; invoke(t29712, NM(2), SITE(19514), t29713, uint32_t(1)); }); });
(void)({ const Value t29715 = get(H6_17436, NM(1154), SITE(19515)); ({ const Value t29716[] = {listed({q2_17524, Value(x02_17514), Value((num(y02_17510) - T1_17513)), Value(W1_17512), Value(T1_17513), Value(al_17523)})}; invoke(t29715, NM(2), SITE(19516), t29716, uint32_t(1)); }); });
if (great2_17516) {
(void)({ const Value t29717 = get(H6_17436, NM(1218), SITE(19517)); ({ const Value t29718[] = {listed({kind3_17494, Value(x02_17514), Value(W1_17512), Value(al_17523)})}; invoke(t29717, NM(2), SITE(19518), t29718, uint32_t(1)); }); });
}
(drawn2_17451->v = Value((num(drawn2_17451->v) + 1.0)));
return undefined;
}
}
Value on13_17525 = ({ const Value t29719[] = {Value(((num(time_17432) - num(get(q2_17524, NM(1230), SITE(19519)))) / 1.4))}; call(G.clamp4_224, undefined, t29719, uint32_t(1)); });
if (truthy(({ const Value t29720 = get(q2_17524, NM(1231), SITE(19520)); !truthy(t29720) ? t29720 : Value(less(on13_17525, Value(1.0), 3)); }))) {
{
(void)({ const Value t29721 = H6_17436; ({ const Value t29722[] = {get(q2_17524, NM(1231), SITE(19521))}; invoke(t29721, NM(488), SITE(19522), t29722, uint32_t(1)); }); });
(void)({ const Value t29723 = null; set(q2_17524, NM(1231), t29723, SITE(19523)); t29723; });
}
}
if (truthy(({ Value t29725; t29725 = ({ const Value t29726 = get(q2_17524, NM(1231), SITE(19524)); if (t29726.none()) goto L29724; get(t29726, NM(705), SITE(19525)); }); L29724: t29725; }))) {
{
(void)({ const double t29728 = (al_17523 * (1.0 - num(({ const Value t29727[] = {on13_17525, Value(0.45), Value(1.0)}; call(G.ease_227, undefined, t29727, uint32_t(3)); })))); set(c2_17422, NM(45), Value(t29728), SITE(19526)); t29728; });
double t_17528 = f1785(get(q2_17524, NM(1231), SITE(19527)), plane2_17506, r_17493, f3_17428, T1_17513);
(void)({ const Value t29729 = c2_17422; ({ const Value t29730[] = {get(get(q2_17524, NM(1231), SITE(19528)), NM(705), SITE(19529)), Value(x02_17514), Value((num(y02_17510) - t_17528)), Value(W1_17512), Value(t_17528)}; invoke(t29729, NM(46), SITE(19530), t29730, uint32_t(5)); }); });
}
}
(void)({ const double t29732 = (al_17523 * num(({ const Value t29731[] = {on13_17525, Value(0.0), Value((truthy(get(q2_17524, NM(1231), SITE(19531))) ? 0.55 : 1.0))}; call(G.ease_227, undefined, t29731, uint32_t(3)); }))); set(c2_17422, NM(45), Value(t29732), SITE(19532)); t29732; });
{
double t_17529 = f1785(q2_17524, plane2_17506, r_17493, f3_17428, T1_17513);
(void)({ const Value t29733 = c2_17422; ({ const Value t29734[] = {get(q2_17524, NM(705), SITE(19533)), Value(x02_17514), Value((num(y02_17510) - t_17529)), Value(W1_17512), Value(t_17529)}; invoke(t29733, NM(46), SITE(19534), t29734, uint32_t(5)); }); });
}
(drawn2_17451->v = Value((num(drawn2_17451->v) + 1.0)));
if (!equal(element(G.KIN2_1614, kind3_17494), TX(1659))) {
(void)({ const Value t29735 = get(H6_17436, NM(1154), SITE(19535)); ({ const Value t29736[] = {listed({q2_17524, Value(x02_17514), Value(({ Value t29737 = y02_17510; (num(t29737) - f1785(q2_17524, plane2_17506, r_17493, f3_17428, T1_17513)); })), Value(W1_17512), Value(f1785(q2_17524, plane2_17506, r_17493, f3_17428, T1_17513)), Value(al_17523)})}; invoke(t29735, NM(2), SITE(19536), t29736, uint32_t(1)); }); });
}
if (great2_17516) {
(void)({ const Value t29738 = get(H6_17436, NM(1218), SITE(19537)); ({ const Value t29739[] = {listed({kind3_17494, Value(x02_17514), Value(W1_17512), Value(al_17523)})}; invoke(t29738, NM(2), SITE(19538), t29739, uint32_t(1)); }); });
}
if (equal(kind3_17494, TX(1644))) {
(void)f1791(K_17421, H6_17436, q2_17524, Jmod(id_17495, 100000.0), x02_17514, (num(y02_17510) - T1_17513), W1_17512, T1_17513, al_17523);
}
return undefined;
}
// function 54431
Value w1846(const Call& c) { Globals& G = *now_; (void)c;   const double v_17996 = num(c.fn->held_()[0]); const Value sd_17971 = c.fn->held_()[1]; const Value m3_17961 = c.fn->held_()[2];  Value p_17997 = c[0]; 
return Value(({ Value t30826 = element(p_17997, 1.0); (num(t30826) - ((v_17996 + (0.5 * num(({ const Value t30825[] = {sd_17971, Value(1010.0), Value((num(element(p_17997, 3.0)) / 13.0))}; call(G.noise_229, undefined, t30825, uint32_t(3)); })))) * num(m3_17961))); }));
}
// function 54518
Value w1860(const Call& c) { Globals& G = *now_; (void)c;   const double side7_17982 = num(c.fn->held_()[0]); const double see3_17983 = num(c.fn->held_()[1]); const Value c2_17950 = c.fn->held_()[2]; const Value css12_17951 = c.fn->held_()[3]; const Value mixc17_17952 = c.fn->held_()[4]; const Value col_17965 = c.fn->held_()[5];  Value l_18070 = c[0]; Value o2_18071 = c[1]; 
double lit7_18072 = ({ double t30865 = ((side7_17982 * (truthy(o2_18071) ? 1.0 : (-1.0))) * 0.7); (t30865 + (truthy(o2_18071) ? (-0.55) : 0.45)); }); double al_18073 = ((std::fabs(lit7_18072) * 0.19) * see3_17983);
if (((al_18073 < 0.01) || !truthy(lengthOf(l_18070, SITE(20157))))) {
return undefined;
}
(void)({ const Value t30866 = c2_17950; invoke(t30866, NM(174), SITE(20158), nullptr, uint32_t(0)); });
for (Walk t30867(l_18070); t30867.next();) { Value p_18074 = t30867.now();
{
(void)f1853(p_18074, c2_17950);
(void)({ const Value t30868 = c2_17950; invoke(t30868, NM(179), SITE(20159), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30872 = ({ const Value t30869[] = {((lit7_18072 > 0.0) ? ({ const Value t30870[] = {col_17965, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc17_17952, undefined, t30870, uint32_t(3)); }) : ({ const Value t30871[] = {col_17965, G.BLACK6_1782, Value(0.5)}; call(mixc17_17952, undefined, t30871, uint32_t(3)); })), Value(Jmin(0.5, (al_18073 * 1.5)))}; call(css12_17951, undefined, t30869, uint32_t(2)); }); set(c2_17950, NM(25), t30872, SITE(20160)); t30872; });
(void)({ const Value t30873 = c2_17950; invoke(t30873, NM(176), SITE(20161), nullptr, uint32_t(0)); });
return undefined;
}
// slabs 55149
Value f1911(Value K_18449, Value R4_18450, Value a2_18451, Value b_18452, Value calm2_18453, Value near13_18454, Value far7_18455) { Globals& G = *now_; 
const Value t31373 = K_18449; needObject(t31373); Value c2_18456 = get(t31373, NM(154), SITE(20539)); Value PX_18457 = get(t31373, NM(311), SITE(20540)); Value PY_18458 = get(t31373, NM(312), SITE(20541)); Value world_18459 = get(t31373, NM(144), SITE(20542)); Value css12_18460 = get(t31373, NM(248), SITE(20543)); Value BLACK22_18461 = get(t31373, NM(1052), SITE(20544)); Value H6_18462 = get(world_18459, NM(40), SITE(20545)); Value Q5_18463 = ({ const Value t31374 = world_18459; ({ const Value t31375[] = {Value((num(add(a2_18451, b_18452)) / 2.0))}; invoke(t31374, NM(141), SITE(20546), t31375, uint32_t(1)); }); });
(void)({ const Value t31376 = c2_18456; invoke(t31376, NM(174), SITE(20547), nullptr, uint32_t(0)); });
{ double l_18464 = 1.0;
for (; ({ double t31378 = l_18464; less(Value(t31378), add(get(Q5_18463, NM(140), SITE(20548)), Value(0.5)), 0); }); (l_18464 = (l_18464 + 1.0))) {
(void)({ const Value t31379[] = {K_18449, R4_18450, Value(({ double t31381 = G.OURS_233; (t31381 + ({ double t31380 = G.LANE_232; (t31380 * (l_18464 - 0.5)); })); })), Value(function(w1912, "", 1, {R4_18450, a2_18451, b_18452}, 2))}; call(G.path2_1798, undefined, t31379, uint32_t(4)); });
} }
(void)({ const Value t31383 = ({ const Value t31382[] = {BLACK22_18461, Value(0.28)}; call(css12_18460, undefined, t31382, uint32_t(2)); }); set(c2_18456, NM(173), t31383, SITE(20549)); t31383; });
(void)({ const double t31384 = 0.8; set(c2_18456, NM(177), Value(t31384), SITE(20550)); t31384; });
(void)({ const Value t31385 = c2_18456; invoke(t31385, NM(178), SITE(20551), nullptr, uint32_t(0)); });
if (less(calm2_18453, Value(0.03), 1)) {
{
(void)({ const Value t31386 = c2_18456; invoke(t31386, NM(174), SITE(20552), nullptr, uint32_t(0)); });
{ double X_18467 = (std::ceil((num(a2_18451) / 5.0)) * 5.0);
for (; less(Value(X_18467), b_18452, 2); (void)(X_18467 = (X_18467 + 5.0))) {
{
Value n3_18468 = ({ const Value t31388[] = {Value(X_18467)}; call(near13_18454, undefined, t31388, uint32_t(1)); }); Value e_18469 = ({ const Value t31389[] = {Value(X_18467)}; call(far7_18455, undefined, t31389, uint32_t(1)); }); Value y_18470 = ({ const Value t31390[] = {Value(X_18467)}; call(H6_18462, undefined, t31390, uint32_t(1)); });
(void)({ const Value t31391 = c2_18456; ({ const Value t31392[] = {({ const Value t31393[] = {Value(X_18467), n3_18468}; call(PX_18457, undefined, t31393, uint32_t(2)); }), ({ const Value t31394[] = {y_18470, n3_18468}; call(PY_18458, undefined, t31394, uint32_t(2)); })}; invoke(t31391, NM(181), SITE(20553), t31392, uint32_t(2)); }); });
(void)({ const Value t31395 = c2_18456; ({ const Value t31396[] = {({ const Value t31397[] = {Value(X_18467), e_18469}; call(PX_18457, undefined, t31397, uint32_t(2)); }), ({ const Value t31398[] = {y_18470, e_18469}; call(PY_18458, undefined, t31398, uint32_t(2)); })}; invoke(t31395, NM(180), SITE(20554), t31396, uint32_t(2)); }); });
}
} }
(void)({ const Value t31400 = ({ const Value t31399[] = {BLACK22_18461, Value((0.52 * num(calm2_18453)))}; call(css12_18460, undefined, t31399, uint32_t(2)); }); set(c2_18456, NM(173), t31400, SITE(20555)); t31400; });
(void)({ const double t31401 = 1.15; set(c2_18456, NM(177), Value(t31401), SITE(20556)); t31401; });
(void)({ const Value t31402 = c2_18456; invoke(t31402, NM(178), SITE(20557), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// to 55249
Value f1930(Value X_18608, Value i_18609, Value M7_18552, Value bare6_18565, Value on13_18596, Value Q5_18551, Box* pen7_18604, Value z_18592, Value PX_18540, Value PY_18541, Value H6_18557, Value c2_18539, Box* any2_18601) { 
if (truthy(({ const Value t31660 = ({ const bool t31657 = (less(i_18609, Value(0.0), 0) || less(i_18609, M7_18552, 1)); t31657 ? Value(t31657) : element(bare6_18565, i_18609); }); truthy(t31660) ? t31660 : ({ const Value t31659 = on13_18596; !truthy(t31659) ? t31659 : Value(!truthy(({ const Value t31658[] = {element(Q5_18551, i_18609), i_18609}; call(on13_18596, undefined, t31658, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_18604->v = Value(false));
return undefined;
}
}
Value Z6_18610 = (equal(Value(kindOf(z_18592)), TX(1805)) ? z_18592 : ({ const Value t31661[] = {i_18609}; call(z_18592, undefined, t31661, uint32_t(1)); })); Value x_18611 = ({ const Value t31662[] = {X_18608, Z6_18610}; call(PX_18540, undefined, t31662, uint32_t(2)); }); Value y_18612 = ({ const Value t31663[] = {({ const Value t31664[] = {X_18608}; call(H6_18557, undefined, t31664, uint32_t(1)); }), Z6_18610}; call(PY_18541, undefined, t31663, uint32_t(2)); });
if (truthy(pen7_18604->v)) { (void)({ const Value t31665 = c2_18539; ({ const Value t31666[] = {x_18611, y_18612}; invoke(t31665, NM(180), SITE(20711), t31666, uint32_t(2)); }); });
 } else { (void)({ const Value t31667 = c2_18539; ({ const Value t31668[] = {x_18611, y_18612}; invoke(t31667, NM(181), SITE(20712), t31668, uint32_t(2)); }); });
 }
(void)(pen7_18604->v = (any2_18601->v = Value(true)));
return undefined;
}
// function 55310
Value w1938(const Call& c) { (void)c;   const Value rim0_18576 = c.fn->held_()[0]; const Value Q5_18551 = c.fn->held_()[1];  Value i_18649 = c[0]; 
return Value(f1936(element(Q5_18551, i_18649)));
}
// function 58689
Value w2123(const Call& c) { (void)c;     Value R5_20376 = c[0]; 
return get(R5_20376, NM(111), SITE(23116));
}
// plate6 60847
Value f2270(Value X_21448, Value a2_21449, Value b_21450, Value town2_21451, Value pin_21452, bool US3_21410, Value world_19414, Box* c2_19412, Box* board10_19654, Value z_21411, Box* L3_19469, Value txt_21415, Box* PX_19448, Value box10_19413, Box* right_19447, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Value hot4_21409, Box* PY_19449, Box* smear_19513, Box* line8_19508, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
if (!f2266(X_21448, 90.0, PX_19448, z_21411, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425)) {
return undefined;
}
Value q2_21453 = f2267(X_21448, L3_19469, hot4_21409); Value B14_21454 = (US3_21410 ? null : f522(world_19414, X_21448, town2_21451));
(void)({ Value t38974 = c2_19412->v; ({ const Value t38973 = ({ const Value t38972[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t38972, uint32_t(2)); }); set(t38974, NM(24), t38973, SITE(24938)); t38973; }); });
Value wa_21455 = get(({ const Value t38975 = c2_19412->v; ({ const Value t38976[] = {a2_21449}; invoke(t38975, NM(26), SITE(24939), t38976, uint32_t(1)); }); }), NM(27), SITE(24940)); double W9_21456 = (({ Value t38979 = add(wa_21455, Value((truthy(pin_21452) ? 20.0 : 0.0))); Jmax(num(t38979), (truthy(b_21450) ? (num(get(({ const Value t38977 = c2_19412->v; ({ const Value t38978[] = {b_21450}; invoke(t38977, NM(26), SITE(24941), t38978, uint32_t(1)); }); }), NM(27), SITE(24942))) * 0.92) : 0.0)); }) + 14.0); double H6_21457 = (truthy(b_21450) ? 30.0 : 18.0); Value ink_21458 = (truthy(B14_21454) ? (truthy(get(B14_21454, NM(329), SITE(24945))) ? get(B14_21454, NM(254), SITE(24943)) : ({ const Value t38980[] = {get(B14_21454, NM(254), SITE(24944)), G.BLACK7_1894, Value((0.5 * (1.0 - num(q2_21453))))}; call(G.mixc2_1816, undefined, t38980, uint32_t(3)); })) : G.WHITE9_1891); const Value t38989 = listOf(({ Value t38987 = ({ const Value t38981[] = {(US3_21410 ? ({ const Value t38982[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_21453}; call(G.mixc2_1816, undefined, t38982, uint32_t(3)); }) : (truthy(B14_21454) ? (truthy(get(B14_21454, NM(329), SITE(24949))) ? get(B14_21454, NM(176), SITE(24946)) : ({ const Value t38983[] = {({ const Value t38984[] = {get(B14_21454, NM(176), SITE(24947)), G.BLACK7_1894, Value(0.8)}; call(G.mixc2_1816, undefined, t38984, uint32_t(3)); }), get(B14_21454, NM(176), SITE(24948)), q2_21453}; call(G.mixc2_1816, undefined, t38983, uint32_t(3)); })) : ({ const Value t38985[] = {get(L3_19469->v, NM(78), SITE(24950)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1816, undefined, t38985, uint32_t(3)); })))}; call(G.css2_1815, undefined, t38981, uint32_t(1)); }); Value t38988 = ({ const Value t38986[] = {(truthy(B14_21454) ? get(B14_21454, NM(221), SITE(24951)) : G.WHITE9_1891), Value(((truthy(B14_21454) ? 0.9 : 0.55) * num(q2_21453)))}; call(G.css2_1815, undefined, t38986, uint32_t(2)); }); f2263(X_21448, z_21411, Value(1.7), Value(W9_21456), Value(H6_21457), t38987, t38988, Value((truthy(B14_21454) ? 1.5 : 1.0)), f3_19433, dz_19425, PX_19448, PY_19449, world_19414, smear_19513, line8_19508, c2_19412, carX_19443, s2_19435, yh_19445, H0_19442); })); Value x_21459 = element(t38989, 0.0); Value y_21460 = element(t38989, 1.0); Value ax2_21461 = (truthy(pin_21452) ? add(x_21459, Value(10.0)) : x_21459);
(void)({ Value t38991 = (truthy(b_21450) ? Value((num(y_21460) - 2.0)) : add(y_21460, Value(4.0))); f2268(a2_21449, ax2_21461, t38991, ({ const Value t38990[] = {ink_21458, (truthy(B14_21454) ? Value(1.0) : q2_21453)}; call(G.css2_1815, undefined, t38990, uint32_t(2)); }), Value(12.0), undefined, c2_19412); });
if (truthy(pin_21452)) {
(void)({ Value t38993 = c2_19412->v; double t38994 = ((num(ax2_21461) - (num(wa_21455) / 2.0)) - 13.0); double t38995 = (num(y_21460) - 6.4); f1569(t38993, t38994, t38995, ({ const Value t38992[] = {ink_21458, (truthy(B14_21454) ? Value(1.0) : q2_21453)}; call(G.css2_1815, undefined, t38992, uint32_t(2)); })); });
}
if (truthy(b_21450)) {
(void)({ Value t38998 = add(y_21460, Value(11.0)); f2268(b_21450, x_21459, t38998, ({ const Value t38996[] = {(truthy(B14_21454) ? ink_21458 : ({ const Value t38997[] = {get(G.C_30, NM(882), SITE(24952))}; call(G.hex3_1814, undefined, t38997, uint32_t(1)); })), (truthy(B14_21454) ? Value(0.88) : q2_21453)}; call(G.css2_1815, undefined, t38996, uint32_t(2)); }), Value(11.0), Value(500.0), c2_19412); });
}
(void)({ const double t38999 = 1.0; set(c2_19412->v, NM(45), Value(t38999), SITE(24953)); t38999; });
return undefined;
}
// tone3 57239
Value f2339(Value z_21872, Value q2_21873, Box* ground5_19505, Box* L3_19469, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; if (missing(q2_21873)) q2_21873 = ground5_19505->v; 
return ({ const Value t39975[] = {q2_21873, get(L3_19469->v, NM(352), SITE(25528)), Value(f2338(z_21872, airy2_19510, L3_19469, st4_19415, here3_19440))}; call(G.mixc2_1816, undefined, t39975, uint32_t(3)); });
}
Value w2339(const Call& c) { (void)c; Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_19415 = c.fn->held_()[3]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2339(c[0], c[1], ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440)); }
// keep 57263
Value w2345(const Call& c) { (void)c;   Box* K_21886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_21889 = c[0]; Value x_21890 = c[1]; Value y_21891 = c[2]; Value m3_21892 = c[3]; Value b_21893 = c[4]; Value f4_21894 = c[5]; Value mk_21895 = c[6]; 
return ({ const Value t39995[] = {K_21886->v, ({ Value t39997; t39997 = ({ const Value t39998 = mk_21895; if (t39998.none()) goto L39996; ({ const Value t39999[] = {K_21886->v}; call(t39998, undefined, t39999, uint32_t(1)); }); }); L39996: t39997; })}; call(f4_21894, undefined, t39995, uint32_t(2)); });
}
// fronts3 63329
Value f2485(Value K_22608) { Globals& G = *now_; 
(void)({ const Value t41114[] = {K_22608}; call(G.squares2_1997, undefined, t41114, uint32_t(1)); });
const Value t41115 = K_22608; needObject(t41115); Value world_22609 = get(t41115, NM(144), SITE(26356)); Value items_22610 = get(t41115, NM(212), SITE(26357)); Value f3_22611 = get(t41115, NM(196), SITE(26358)); Value dz_22612 = get(t41115, NM(300), SITE(26359)); double z_22613 = 60.0; double m3_22614 = (num(f3_22611) / num(add(Value(z_22613), dz_22612))); Value sd_22615 = get(world_22609, NM(131), SITE(26360)); double G17_22616 = 60.0; Value towns2_22617 = ({ const Value t41116 = items_22610; ({ const Value t41117[] = {Value(function(w2486, "", 1, {}, 2))}; invoke(t41116, NM(52), SITE(26361), t41117, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_22617, SITE(26362)))) {
return undefined;
}
Value looks_22618 = ({ const Value t41118 = towns2_22617; ({ const Value t41119[] = {Value(function(w2487, "", 1, {world_22609}, 2))}; invoke(t41118, NM(16), SITE(26363), t41119, uint32_t(1)); }); });
if (truthy(({ const Value t41120 = looks_22618; ({ const Value t41121[] = {Value(function(w2488, "", 1, {}, 2))}; invoke(t41120, NM(319), SITE(26364), t41121, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_22608, NM(404), SITE(26365)))) {
for (Walk t41122(towns2_22617); t41122.next();) { Value t_22624 = t41122.now();
(void)f2482(K_22608, t_22624);
}
}
return ({ const Value t41123 = G.view2_657; ({ const Value t41124[] = {K_22608}; invoke(t41123, NM(1391), SITE(26366), t41124, uint32_t(1)); }); });
}
}
if (!truthy(get(K_22608, NM(404), SITE(26367)))) {
for (Walk t41125(towns2_22617); t41125.next();) { Value t_22625 = t41125.now();
(void)f2482(K_22608, t_22625);
}
}
double a2_22619 = std::floor(((({ Value t41127 = get(K_22608, NM(77), SITE(26368)); (num(t41127) - (({ Value t41126 = get(K_22608, NM(77), SITE(26369)); (num(t41126) - num(get(K_22608, NM(142), SITE(26370)))); }) * 1.4)); }) - 40.0) / G17_22616)); double b_22620 = std::ceil((num(({ Value t41129 = get(K_22608, NM(77), SITE(26371)); add(t41129, Value((({ Value t41128 = get(K_22608, NM(143), SITE(26372)); (num(t41128) - num(get(K_22608, NM(77), SITE(26373)))); }) * 1.4))); })) / G17_22616));
{ Box* g_22626 = box(Value(a2_22619));
for (bool t41130 = false;; t41130 = true) { if (t41130) { g_22626 = box(g_22626->v); (g_22626->v = Value((num(g_22626->v) + 1.0)));
 } if (!less(g_22626->v, Value(b_22620), 2)) break;
{
double A3_22627 = (num(g_22626->v) * G17_22616); Value j_22628 = ({ const Value t41131 = towns2_22617; ({ const Value t41132[] = {({ const Value t41133[] = {K_22608, Value(A3_22627), Value((A3_22627 + G17_22616))}; call(G.homeAt_338, undefined, t41133, uint32_t(3)); })}; invoke(t41131, NM(372), SITE(26374), t41132, uint32_t(1)); }); }); Value t_22629 = element(towns2_22617, j_22628); Value look7_22630 = element(looks_22618, j_22628);
if ((!truthy(t_22629) || !truthy(({ const Value t41134 = K_22608; ({ const Value t41135[] = {Value((A3_22627 + (G17_22616 / 2.0))), Value(46.0)}; invoke(t41134, NM(320), SITE(26375), t41135, uint32_t(2)); }); })))) {
continue;
}
Value ski_22632 = ({ const Value t41138 = get(({ Value t41136 = get(K_22608, NM(389), SITE(26376)); element(t41136, get(K_22608, NM(390), SITE(26377))); }), NM(1534), SITE(26378)); truthy(t41138) ? t41138 : get(({ Value t41137 = get(K_22608, NM(389), SITE(26379)); element(t41137, get(K_22608, NM(392), SITE(26380))); }), NM(1534), SITE(26381)); });
double mid5_22633 = Jround(((num(({ Value t41139 = get(t_22629, NM(77), SITE(26382)); add(t41139, get(t_22629, NM(75), SITE(26383))); })) / 2.0) / G17_22616)); bool dense_22634 = equal(look7_22630, TX(1923));
if ((!truthy(ski_22632) && equal(g_22626->v, Value(mid5_22633)))) {
continue;
}
double at15_22636 = (A3_22627 + (dense_22634 ? 0.0 : (3.0 * num(f2491(3.0, sd_22615, g_22626))))); Box* e_22637 = box(Value(0.0));
while ((at15_22636 < ((A3_22627 + G17_22616) - 7.0))) {
{
Value r_22641 = Value(function(w2492, "r", 1, {sd_22615, Value(reinterpret_cast<uint64_t>(g_22626), 0), Value(reinterpret_cast<uint64_t>(e_22637), 0)}, 2)); bool big3_22642 = equal(look7_22630, TX(1924)); double w_22643 = ({ double t41142 = ((A3_22627 + G17_22616) - at15_22636); Jmin(t41142, ({ double t41141 = (truthy(ski_22632) ? 10.0 : (big3_22642 ? 14.0 : (dense_22634 ? 7.6 : (equal(look7_22630, TX(1925)) ? 11.5 : 9.0)))); (t41141 + ({ double t41140 = ((big3_22642 && !truthy(ski_22632)) ? 8.0 : 4.6); (t41140 * num(f2492(Value(2.0), sd_22615, g_22626, e_22637))); })); })); }); Value x_22644 = ({ const Value t41143 = K_22608; ({ const Value t41144[] = {Value(at15_22636), Value(z_22613)}; invoke(t41143, NM(311), SITE(26384), t41144, uint32_t(2)); }); }); Value y_22645 = add(({ const Value t41145 = K_22608; ({ const Value t41146[] = {({ const Value t41147 = world_22609; ({ const Value t41148[] = {Value((at15_22636 + (w_22643 / 2.0)))}; invoke(t41147, NM(40), SITE(26385), t41148, uint32_t(1)); }); }), Value(z_22613)}; invoke(t41145, NM(312), SITE(26386), t41146, uint32_t(2)); }); }), Value(2.0));
if ((w_22643 < 6.4)) {
break;
}
(e_22637->v = Value((num(e_22637->v) + 1.0)));
double gap3_22646 = (dense_22634 ? (less(f2492(Value(3.0), sd_22615, g_22626, e_22637), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_22632) ? (0.9 + ({ double t41149 = (less(f2492(Value(3.0), sd_22615, g_22626, e_22637), Value(0.16), 0) ? 6.0 : 1.4); (t41149 * num(f2492(Value(4.0), sd_22615, g_22626, e_22637))); })) : (1.6 + (4.0 * num(f2492(Value(4.0), sd_22615, g_22626, e_22637)))))); Value seed2_22647 = add(Value(({ double t41150 = (num(g_22626->v) * 31.0); (t41150 + (num(e_22637->v) * 7.0)); })), sd_22615);
(void)(at15_22636 = (at15_22636 + (w_22643 + gap3_22646)));
if (truthy(({ const bool t41152 = (less(x_22644, add(get(K_22608, NM(315), SITE(26387)), Value(10.0)), 1) || ({ Value t41151 = add(x_22644, Value(((w_22643 + 4.0) * m3_22614))); less(t41151, Value((num(get(get(K_22608, NM(107), SITE(26388)), NM(7), SITE(26389))) - 10.0)), 0); })); t41152 ? Value(t41152) : f2489(((at15_22636 - gap3_22646) - (w_22643 / 2.0)), items_22610); }))) {
continue;
}

if (equal(look7_22630, TX(1925))) {
(void)({ const Value t41153[] = {K_22608, x_22644, y_22645, Value(m3_22614), made(SHAPE(443), {Value(w_22643), seed2_22647, ({ double t41154 = (num(g_22626->v) * 5.0); add(Value(t41154), e_22637->v); }), Value(less(f2492(Value(8.0), sd_22615, g_22626, e_22637), Value(0.3), 0))})}; call(G.engadin_2022, undefined, t41153, uint32_t(5)); });
} else {
if (big3_22642) {
{
(void)f239(K_22608, x_22644, y_22645, Value(m3_22614), made(SHAPE(36), {Value(w_22643), Value((2.0 + double(i32((num(f2492(Value(1.0), sd_22615, g_22626, e_22637)) * 2.6)) | i32(0.0)))), seed2_22647, Value(({ Value t41155 = f2492(Value(7.0), sd_22615, g_22626, e_22637); less(t41155, Value((truthy(ski_22632) ? 0.88 : 0.8)), 0); })), Value(less(f2492(Value(8.0), sd_22615, g_22626, e_22637), Value(0.6), 0))}));
if (less(f2492(Value(8.0), sd_22615, g_22626, e_22637), Value(0.6), 0)) {
{
Value l_22650 = get(get(G.DIALECT_711, NM(1535), SITE(26390)), NM(1536), SITE(26391)); Value t2_22651 = element(l_22650, ({ Value t41159 = ({ double t41158 = ({ Value t41157 = ({ double t41156 = (num(g_22626->v) * 6.0); add(Value(t41156), e_22637->v); }); Jmod(num(t41157), num(lengthOf(l_22650, SITE(26392)))); }); add(Value(t41158), lengthOf(l_22650, SITE(26393))); }); Jmod(num(t41159), num(lengthOf(l_22650, SITE(26394)))); }));
(void)({ const Value t41160[] = {K_22608, f2493(K_22608, x_22644, y_22645, m3_22614, r_22641), t2_22651, Value(w_22643), Value(2.5)}; call(G.sign2_2021, undefined, t41160, uint32_t(5)); });
if (truthy(({ const Value t41163 = ski_22632; !truthy(t41163) ? t41163 : ({ const Value t41161 = regex(TX(1926), ""); ({ const Value t41162[] = {t2_22651}; invoke(t41161, NM(225), SITE(26395), t41162, uint32_t(1)); }); }); }))) {
(void)({ const Value t41164[] = {K_22608, f2493(K_22608, x_22644, y_22645, m3_22614, r_22641), Value(w_22643), r_22641}; call(G.outside3_1998, undefined, t41164, uint32_t(4)); });
}
}
}
if ((less(get(get(K_22608, NM(186), SITE(26396)), NM(218), SITE(26397)), Value(0.01), 1) && less(get(K_22608, NM(347), SITE(26398)), Value(0.5), 1))) {
{
Value Q5_22652 = f2493(K_22608, x_22644, y_22645, m3_22614, r_22641);
{ double q2_22653 = 0.0;
for (; (q2_22653 <= 14.0); (q2_22653 = (q2_22653 + 1.0))) {
(void)({ const Value t41166 = Q5_22652; ({ const Value t41167[] = {Value(((w_22643 * q2_22653) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_22653 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t41166, NM(272), SITE(26399), t41167, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_22630, TX(93)) && less(f2492(Value(7.0), sd_22615, g_22626, e_22637), Value(0.45), 0))) {
{
Value Q5_22654 = f2493(K_22608, x_22644, y_22645, m3_22614, r_22641);
(void)({ const Value t41168 = Q5_22654; ({ const Value t41169[] = {Value(0.6), Value(0.9), Value((w_22643 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t41168, NM(107), SITE(26400), t41169, uint32_t(5)); }); });
for (Walk t41170(listed({Value(0.9), Value((w_22643 * 0.5)), Value((w_22643 - 1.2))})); t41170.next();) { Value u_22655 = t41170.now();
{
(void)({ const Value t41171 = Q5_22654; ({ const Value t41172[] = {Value((num(u_22655) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t41171, NM(107), SITE(26401), t41172, uint32_t(5)); }); });
(void)({ const Value t41173 = Q5_22654; ({ const Value t41174[] = {Value((num(u_22655) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t41173, NM(107), SITE(26402), t41174, uint32_t(5)); }); });
}
}
(void)({ const Value t41175 = Q5_22654; ({ const Value t41176[] = {({ const Value t41177 = global(NM(169), SITE(26403)); ({ const Value t41178[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2494, "", 2, {Value(w_22643)}, 2))}; invoke(t41177, NM(125), SITE(26404), t41178, uint32_t(2)); }); }), ({ const Value t41179 = K_22608; ({ const Value t41180[] = {G.BLACK2_423, Value(0.3)}; invoke(t41179, NM(248), SITE(26405), t41180, uint32_t(2)); }); }), Value(0.6)}; invoke(t41175, NM(261), SITE(26406), t41176, uint32_t(3)); }); });
(void)({ const Value t41181 = Q5_22654; ({ const Value t41182[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_22643 / 2.0)), Value((6.0 + (w_22643 * 0.24)))}), listed({Value(w_22643), Value(6.0)}), listed({Value((w_22643 + 0.7)), Value(6.1)}), listed({Value((w_22643 / 2.0)), Value((6.8 + (w_22643 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t41183 = Q5_22654; ({ const Value t41184[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t41183, NM(264), SITE(26407), t41184, uint32_t(1)); }); })}; invoke(t41181, NM(260), SITE(26408), t41182, uint32_t(2)); }); });
(void)({ const Value t41185 = Q5_22654; ({ const Value t41186[] = {Value((w_22643 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_22643 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_22647}; invoke(t41185, NM(269), SITE(26409), t41186, uint32_t(9)); }); });
}
} else {
if (equal(look7_22630, TX(1927))) {
(void)f239(K_22608, x_22644, y_22645, Value(m3_22614), made(SHAPE(444), {Value(w_22643), Value((1.0 + (less(f2492(Value(1.0), sd_22615, g_22626, e_22637), Value(0.5), 0) ? 1.0 : 0.0))), seed2_22647, Value(less(f2492(Value(7.0), sd_22615, g_22626, e_22637), Value(0.6), 0))}));
} else {
(void)f288(K_22608, x_22644, y_22645, m3_22614, made(SHAPE(445), {(equal(look7_22630, TX(93)) ? TX(322) : look7_22630), Value((w_22643 - (dense_22634 ? 0.0 : 0.2))), Value((dense_22634 ? (3.0 + double(i32((num(f2492(Value(1.0), sd_22615, g_22626, e_22637)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2492(Value(1.0), sd_22615, g_22626, e_22637)) * 2.0)) | i32(0.0))))), seed2_22647, ({ double t41187 = (num(g_22626->v) * 7.0); add(Value(t41187), e_22637->v); }), ({ Value t41189 = element(made(SHAPE(446), {listed({TX(185), TX(1928), TX(185), TX(184)}), listed({TX(180), TX(1928), TX(181), TX(180)}), listed({TX(180), TX(1928)})}), look7_22630); element(t41189, double(i32(({ Value t41188 = f2492(Value(7.0), sd_22615, g_22626, e_22637); (num(t41188) * (equal(look7_22630, TX(93)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2492(Value(8.0), sd_22615, g_22626, e_22637), Value((dense_22634 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_22634 ? add(Value(1.5), f2492(Value(3.0), sd_22615, g_22626, e_22637)) : Value(0.0))}));
}
}
}
}
if (((gap3_22646 > 3.0) && less(f2492(Value(9.0), sd_22615, g_22626, e_22637), Value(0.7), 0))) {
{
Value Q5_22658 = ({ const Value t41190 = global(NM(50), SITE(26410)); ({ const Value t41191[] = {f2493(K_22608, x_22644, y_22645, m3_22614, r_22641), made(SHAPE(447), {K_22608})}; invoke(t41190, NM(443), SITE(26411), t41191, uint32_t(2)); }); });
if (equal(look7_22630, TX(1923))) {
(void)({ const Value t41192[] = {Q5_22658, Value((w_22643 + (gap3_22646 / 2.0))), Value(0.0), Value(13.0), e_22637->v}; call(G.cypress_1961, undefined, t41192, uint32_t(5)); });
} else {
if ((equal(look7_22630, TX(1925)) || big3_22642)) {
(void)({ const Value t41193 = Q5_22658; ({ const Value t41194[] = {Value((w_22643 + (gap3_22646 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2492(Value(1.0), sd_22615, g_22626, e_22637))))), TX(109), e_22637->v}; invoke(t41193, NM(276), SITE(26412), t41194, uint32_t(5)); }); });
} else {
(void)({ const Value t41195 = Q5_22658; ({ const Value t41196[] = {Value((w_22643 + (gap3_22646 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2492(Value(1.0), sd_22615, g_22626, e_22637))))), TX(86), e_22637->v}; invoke(t41195, NM(276), SITE(26413), t41196, uint32_t(5)); }); });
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
Value w2485(const Call& c) { (void)c;  return Value(f2485(c[0])); }
// function 66711
Value w2582(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23309 = c.fn->held_()[0]; const Value x02_23305 = c.fn->held_()[1]; const Value SP_23307 = c.fn->held_()[2]; const Value Y_23308 = c.fn->held_()[3]; const Value d_23316 = c.fn->held_()[4]; const Value sd_23312 = c.fn->held_()[5]; const Value i0_23303 = c.fn->held_()[6]; const double m3_23313 = num(c.fn->held_()[7]); const Value z_23302 = c.fn->held_()[8];  Value a2_23321 = c[0]; Value b_23322 = c[1]; 
{ Value e_23323 = a2_23321;
for (; less(e_23323, b_23322, 2); (e_23323 = Value((num(e_23323) + 1.0)))) {
(void)({ const Value t42533 = c2_23309; const Value t42534 = element(t42533, (equal(e_23323, a2_23321) ? TX(107) : TX(106))); ({ const Value t42535[] = {add(x02_23305, Value((num(e_23323) * num(SP_23307)))), Value(({ double t42539 = ({ Value t42538 = element(Y_23308, e_23323); (num(t42538) - (({ double t42537 = Jmin(1.0, (num(element(d_23316, e_23323)) * 5.0)); (t42537 * (3.0 + (7.0 * num(({ const Value t42536[] = {sd_23312, Value(1816.0), add(i0_23303, e_23323)}; call(G.hash_228, undefined, t42536, uint32_t(3)); }))))); }) * m3_23313)); }); (t42539 + (((Jmin(1.0, num(element(d_23316, e_23323))) * num(z_23302)) * 0.02) * m3_23313)); }))}; call(t42534, t42533, t42535, uint32_t(2)); }); });
} }
{ Value e_23324 = b_23322;
for (; less(e_23324, a2_23321, 3); (e_23324 = Value((num(e_23324) - 1.0)))) {
(void)({ const Value t42541 = c2_23309; ({ const Value t42542[] = {add(x02_23305, Value((num(e_23324) * num(SP_23307)))), ({ Value t42543 = element(Y_23308, e_23324); add(t42543, Value((((Jmin(1.0, (num(element(d_23316, e_23324)) * 2.2)) * num(z_23302)) * 0.085) * m3_23313))); })}; invoke(t42541, NM(180), SITE(27242), t42542, uint32_t(2)); }); });
} }
(void)({ const Value t42544 = c2_23309; invoke(t42544, NM(179), SITE(27243), nullptr, uint32_t(0)); });
return undefined;
}
// function 67056
Value w2618(const Call& c) { (void)c;   const double a2_23527 = num(c.fn->held_()[0]); const double w_23528 = num(c.fn->held_()[1]); const Value K2_23547 = c.fn->held_()[2];  Value e_23549 = c[0]; 
return listed({Value((a2_23527 + ((w_23528 * num(add(e_23549, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t42970 = (num(get(K2_23547, NM(148), SITE(27502))) * 2.2); (t42970 - (num(e_23549) * 0.9)); })))))});
}
// paintOn 67869
Value f2647(Value q2_23704, double al_23705, bool whole3_23695, Value css12_23673, Value c2_23672, Value x02_23667, double a3_23688, Value SP_23669, double b_23689, Value on13_23680, double X02_23691, double X12_23692) { Globals& G = *now_; if (missing(al_23705)) al_23705 = 1.0; 
if (whole3_23695) {
return ({ const Value t43459[] = {q2_23704, Value(al_23705)}; call(css12_23673, undefined, t43459, uint32_t(2)); });
}
Value g_23706 = ({ const Value t43460 = c2_23672; ({ const Value t43461[] = {add(x02_23667, Value((a3_23688 * num(SP_23669)))), Value(0.0), add(add(x02_23667, Value((b_23689 * num(SP_23669)))), Value(1.0)), Value(0.0)}; invoke(t43460, NM(280), SITE(27759), t43461, uint32_t(4)); }); });
{ double e_23707 = 0.0;
for (; (e_23707 <= 8.0); (e_23707 = (e_23707 + 1.0))) {
(void)({ const Value t43463 = g_23706; ({ const Value t43464[] = {Value((e_23707 / 8.0)), ({ const Value t43465[] = {q2_23704, Value((al_23705 * num(({ const Value t43466[] = {({ const Value t43467[] = {({ const Value t43468[] = {Value(X02_23691), Value(X12_23692), Value((e_23707 / 8.0))}; call(G.mix3_225, undefined, t43468, uint32_t(3)); })}; call(on13_23680, undefined, t43467, uint32_t(1)); })}; call(G.clamp4_224, undefined, t43466, uint32_t(1)); }))))}; call(css12_23673, undefined, t43465, uint32_t(2)); })}; invoke(t43463, NM(43), SITE(27760), t43464, uint32_t(2)); }); });
} }
return g_23706;
}
// door4 74185
Value f2733(double a2_24288, Value P15_24264, Value mat5_24266, Value col_24271) { 
return ({ const Value t44771 = P15_24264; ({ const Value t44772[] = {Value(a2_24288), Value(0.0), Value(1.0), Value(2.1), ({ const Value t44773[] = {(f2730(col_24271) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_24266, undefined, t44773, uint32_t(1)); })}; invoke(t44771, NM(107), SITE(28561), t44772, uint32_t(5)); }); });
}
// function 74265
Value w2746(const Call& c) { (void)c;     Value q2_24369 = c[0]; 
return Value((truthy(get(q2_24369, NM(437), SITE(28677))) ? 1.0 : 0.0));
}
// function 78479
Value w2915(const Call& c) { (void)c;   const double a2_25824 = num(c.fn->held_()[0]); const double w_25801 = num(c.fn->held_()[1]);  Value y_25826 = c[0]; 
return listed({listed({Value(a2_25824), y_25826}), listed({Value((a2_25824 + (w_25801 * 0.2))), y_25826})});
}
// windows3 78541
Value f2921(double a2_25885, double b_25886, double w_25887, double h4_25888, double cols2_25889, double rows4_25890, Value dark5_25891, double k0_25892, double i_25876, Value c2_25880, Value P15_25873, Value K_25872, Value L3_25879) { Globals& G = *now_; 
Value q2_25893 = Value(object());
{ double e_25896 = 0.0;
for (; (e_25896 < rows4_25890); (e_25896 = (e_25896 + 1.0))) {
{ double k_25897 = 0.0;
for (; (k_25897 < cols2_25889); (k_25897 = (k_25897 + 1.0))) {
{
Value v_25898 = ({ const Value t48186[] = {Value(i_25876), Value(((e_25896 * 17.0) + k0_25892)), Value(k_25897)}; call(G.hash_228, undefined, t48186, uint32_t(3)); }); double key7_25899 = std::floor((num(v_25898) * 6.0));
(void)({ const Value t48190 = ({ const Value t48188 = q2_25893; const Value t48189 = Value(key7_25899); Value t48187 = element(t48188, t48189); if (!truthy(t48187)) { t48187 = Value(array()); put(t48188, t48189, t48187); } t48187; }); ({ const Value t48191[] = {listed({Value((a2_25885 + (((k_25897 + 0.16) * w_25887) / cols2_25889))), Value((b_25886 + (((e_25896 + 0.24) * h4_25888) / rows4_25890)))})}; invoke(t48190, NM(2), SITE(30567), t48191, uint32_t(1)); }); });
}
} }
} }
double ww_25894 = ((w_25887 / cols2_25889) * 0.68); double hh_25895 = ((h4_25888 / rows4_25890) * 0.56);
for (Keys t48192(q2_25893); t48192.next();) { Value key7_25900 = t48192.now();
{
(void)({ const Value t48193 = c2_25880; invoke(t48193, NM(174), SITE(30568), nullptr, uint32_t(0)); });
for (Walk t48194(element(q2_25893, key7_25900)); t48194.next();) { const Value t48195 = listOf(t48194.now()); Value x_25901 = element(t48195, 0.0); Value y_25902 = element(t48195, 1.0);
(void)({ const Value t48196 = c2_25880; ({ const Value t48197[] = {({ const Value t48198 = P15_25873; ({ const Value t48199[] = {x_25901}; invoke(t48198, NM(108), SITE(30569), t48199, uint32_t(1)); }); }), ({ const Value t48200 = P15_25873; ({ const Value t48201[] = {add(y_25902, Value(hh_25895))}; invoke(t48200, NM(256), SITE(30570), t48201, uint32_t(1)); }); }), Value((ww_25894 * num(get(P15_25873, NM(250), SITE(30571))))), Value((hh_25895 * num(get(P15_25873, NM(250), SITE(30572)))))}; invoke(t48196, NM(229), SITE(30573), t48197, uint32_t(4)); }); });
}
(void)({ const Value t48212 = ({ const Value t48202 = K_25872; ({ const Value t48203[] = {({ const Value t48204 = K_25872; ({ const Value t48205[] = {({ const Value t48206 = K_25872; ({ const Value t48207[] = {({ const Value t48208 = L3_25879; ({ const Value t48209[] = {dark5_25891}; invoke(t48208, NM(282), SITE(30574), t48209, uint32_t(1)); }); }), get(L3_25879, NM(289), SITE(30575)), Value((0.18 + (0.05 * num(key7_25900))))}; invoke(t48206, NM(249), SITE(30576), t48207, uint32_t(3)); }); }), ((Jmod(num(key7_25900), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2501), Value((0.9 * num(({ const Value t48210 = L3_25879; ({ const Value t48211[] = {Value(((num(key7_25900) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_25900))))}; invoke(t48210, NM(284), SITE(30577), t48211, uint32_t(2)); }); }))))}; invoke(t48204, NM(249), SITE(30578), t48205, uint32_t(3)); }); })}; invoke(t48202, NM(248), SITE(30579), t48203, uint32_t(1)); }); }); set(c2_25880, NM(25), t48212, SITE(30580)); t48212; });
(void)({ const Value t48213 = c2_25880; invoke(t48213, NM(176), SITE(30581), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over13 84518
Value f3014(Value K_26837, Value n3_26838, Value z_26839, Value i0_26840, Value N8_26841, Value x02_26842, Value dx_26843, Value SP_26844, Value Y_26845) { Globals& G = *now_; 
if (truthy(({ const Value t49995[] = {K_26837, TX(222)}; call(G.either_2697, undefined, t49995, uint32_t(2)); }))) {
{
if (equal(z_26839, Value(3600.0))) {
(void)f2992(K_26837);
}
if (truthy(({ const Value t49999 = ({ const Value t49998 = ({ const Value t49996[] = {K_26837, TX(2085)}; call(G.either_2697, undefined, t49996, uint32_t(2)); }); truthy(t49998) ? t49998 : ({ const Value t49997[] = {K_26837, TX(2086)}; call(G.either_2697, undefined, t49997, uint32_t(2)); }); }); !truthy(t49999) ? t49999 : element(G.WALL2_2699, z_26839); }))) {
(void)f2994(K_26837, n3_26838, z_26839, i0_26840, N8_26841, x02_26842, dx_26843, SP_26844, Y_26845);
}
if (truthy(({ const bool t50003 = (equal(z_26839, Value(95.0)) || equal(z_26839, Value(68.0))); !t50003 ? Value(t50003) : ({ const Value t50002 = get(({ Value t50000 = get(K_26837, NM(389), SITE(31625)); element(t50000, get(K_26837, NM(390), SITE(31626))); }), NM(1316), SITE(31627)); truthy(t50002) ? t50002 : get(({ Value t50001 = get(K_26837, NM(389), SITE(31628)); element(t50001, get(K_26837, NM(392), SITE(31629))); }), NM(1316), SITE(31630)); }); }))) {
(void)f2853(K_26837, z_26839, i0_26840, N8_26841, x02_26842, dx_26843, SP_26844, Y_26845, G.SAND2_2670);
}
if (truthy(({ const bool t50005 = equal(z_26839, Value(95.0)); !t50005 ? Value(t50005) : ({ const Value t50004[] = {K_26837, TX(2085)}; call(G.either_2697, undefined, t50004, uint32_t(2)); }); }))) {
(void)f2999(K_26837);
}
}
}
if (truthy(({ const bool t50009 = (equal(z_26839, Value(3600.0)) || equal(z_26839, Value(7500.0))); !t50009 ? Value(t50009) : ({ const Value t50008 = ({ const Value t50006[] = {K_26837, TX(2037)}; call(G.either_2697, undefined, t50006, uint32_t(2)); }); truthy(t50008) ? t50008 : ({ const Value t50007[] = {K_26837, TX(56)}; call(G.either_2697, undefined, t50007, uint32_t(2)); }); }); }))) {
(void)f2996(K_26837, n3_26838, z_26839, i0_26840, N8_26841, x02_26842, dx_26843, SP_26844, Y_26845);
}
if (truthy(({ const Value t50010[] = {K_26837, TX(2088)}; call(G.either_2697, undefined, t50010, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2700, z_26839))) {
(void)f3007(K_26837, n3_26838, z_26839, i0_26840, N8_26841, x02_26842, dx_26843, SP_26844, Y_26845);
}
if (truthy(element(G.POOLS_2702, z_26839))) {
(void)f3009(K_26837, n3_26838, z_26839, i0_26840, N8_26841, dx_26843);
}
if (truthy(element(G.BLADES_2701, z_26839))) {
(void)f3011(K_26837, n3_26838, z_26839, i0_26840, N8_26841, x02_26842, dx_26843, SP_26844, Y_26845);
}
if (equal(z_26839, Value(68.0))) {
(void)f3002(K_26837);
}
}
}
if (truthy(({ const Value t50012 = ({ const Value t50011[] = {K_26837, TX(2089)}; call(G.either_2697, undefined, t50011, uint32_t(2)); }); !truthy(t50012) ? t50012 : element(G.ROWS_2_2703, z_26839); }))) {
(void)f3012(K_26837, n3_26838, z_26839, i0_26840, N8_26841, x02_26842, dx_26843, SP_26844, Y_26845);
}
return undefined;
}
Value w3014(const Call& c) { (void)c;  return Value(f3014(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// P15 89878
Value f3103(Value i2_27623, Value lo_27618, Value q2_27616, Value hi_27619, Value S37_27617) { 
return (less(i2_27623, Value(0.0), 0) ? lo_27618 : (less(i2_27623, get(q2_27616, NM(1610), SITE(32578)), 3) ? hi_27619 : element(get(S37_27617, NM(236), SITE(32577)), i2_27623)));
}
// y 91775
Value f3166(double X_28095, double h4_28096, Value K_28077, Value Q5_28078, double H6_28080, double z_28079) { 
return ({ const Value t52959 = K_28077; ({ const Value t52960[] = {add(add(({ const Value t52961 = Q5_28078; ({ const Value t52962[] = {Value(X_28095)}; invoke(t52961, NM(381), SITE(33365), t52962, uint32_t(1)); }); }), Value(H6_28080)), Value(h4_28096)), Value(z_28079)}; invoke(t52959, NM(312), SITE(33366), t52960, uint32_t(2)); }); });
}
// function 91945
Value w3183(const Call& c) { (void)c;     Value v_28233 = c[0]; 
return Value((num(v_28233) * 0.55));
}
// guests 93551
Value f3362(Value E2_29304, double view10_29305, Value turn5_29306, double big3_29307) { Globals& G = *now_; 
const Value t55733 = E2_29304; needObject(t55733); Value w_29308 = get(t55733, NM(144), SITE(35096)); Value c2_29309 = get(t55733, NM(154), SITE(35097)); Value L3_29310 = get(t55733, NM(186), SITE(35098)); Value box10_29311 = get(t55733, NM(107), SITE(35099)); Value right_29312 = get(t55733, NM(315), SITE(35100)); Value yh_29313 = get(t55733, NM(642), SITE(35101)); Value f3_29314 = get(t55733, NM(196), SITE(35102)); Value time_29315 = get(t55733, NM(148), SITE(35103)); Value seed2_29316 = get(w_29308, NM(131), SITE(35104)); double wide4_29317 = (truthy(get(get(E2_29304, NM(146), SITE(35107)), NM(15), SITE(35108))) ? Jmin(1.0, (((num(right_29312) - num(get(box10_29311, NM(7), SITE(35105)))) / 2.0) / num(f3_29314))) : std::atan((((num(right_29312) - num(get(box10_29311, NM(7), SITE(35106)))) / 2.0) / num(f3_29314)))); double bright3_29318 = (0.75 + (0.25 * num(get(L3_29310, NM(341), SITE(35109)))));
{
Value e_29319 = f3346(seed2_29316, TX(214), time_29315);
if (truthy(e_29319)) {
{
Value v0_29320 = ({ const Value t55734[] = {w_29308, TX(214), get(e_29319, NM(140), SITE(35110)), Value(view10_29305)}; call(G.start_2997, undefined, t55734, uint32_t(4)); }); double d_29321 = (less(({ const Value t55735 = e_29319; ({ const Value t55736[] = {Value(4.0)}; invoke(t55735, NM(152), SITE(35111), t55736, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_29322 = ({ const Value t55737[] = {add(v0_29320, Value(((d_29321 * ((1.3 * wide4_29317) + 0.3)) * ((2.0 * num(get(e_29319, NM(878), SITE(35112)))) - 1.0)))), Value(({ double t55740 = (0.3 + (0.14 * num(({ const Value t55738 = e_29319; ({ const Value t55739[] = {Value(5.0)}; invoke(t55738, NM(152), SITE(35113), t55739, uint32_t(1)); }); })))); (t55740 - (0.1 * Jpow(((2.0 * num(get(e_29319, NM(878), SITE(35114)))) - 1.0), 2.0))); }))}; call(turn5_29306, undefined, t55737, uint32_t(2)); });
if (truthy(p_29322)) {
{
(void)({ const Value t55741[] = {c2_29309, element(p_29322, 0.0), element(p_29322, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_29318)}; call(G.dot_2999, undefined, t55741, uint32_t(6)); });
(void)({ const Value t55743 = ({ const Value t55742[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_29318))}; call(G.css2_1815, undefined, t55742, uint32_t(2)); }); set(c2_29309, NM(25), t55743, SITE(35115)); t55743; });
(void)({ const Value t55744 = c2_29309; ({ const Value t55745[] = {Value((num(element(p_29322, 0.0)) - 4.5)), Value((num(element(p_29322, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t55744, NM(44), SITE(35116), t55745, uint32_t(4)); }); });
(void)({ const Value t55746 = c2_29309; ({ const Value t55747[] = {add(element(p_29322, 0.0), Value(1.5)), Value((num(element(p_29322, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t55746, NM(44), SITE(35117), t55747, uint32_t(4)); }); });
if ((Jmod(num(time_29315), 2.4) < 0.16)) {
(void)({ const Value t55748[] = {c2_29309, element(p_29322, 0.0), element(p_29322, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2998, undefined, t55748, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29323 = f3346(seed2_29316, TX(2204), time_29315);
if (truthy(e_29323)) {
{
Value v0_29324 = ({ const Value t55749[] = {w_29308, TX(2204), get(e_29323, NM(140), SITE(35118)), Value(view10_29305)}; call(G.start_2997, undefined, t55749, uint32_t(4)); }); Value t_29325 = get(e_29323, NM(147), SITE(35119)); double h4_29326 = ((1.9 * num(t_29325)) * num(t_29325)); double d_29327 = (less(({ const Value t55750 = e_29323; ({ const Value t55751[] = {Value(4.0)}; invoke(t55750, NM(152), SITE(35120), t55751, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_29328 = ((d_29327 * num(({ const Value t55752[] = {t_29325, Value(18.0), Value(95.0)}; call(G.ease_227, undefined, t55752, uint32_t(3)); }))) * 7600.0); double D10_29329 = 17000.0; Value p_29330 = ({ const Value t55753[] = {add(add(v0_29324, Value((((num(({ const Value t55754 = e_29323; ({ const Value t55755[] = {Value(5.0)}; invoke(t55754, NM(152), SITE(35121), t55755, uint32_t(1)); }); })) - 0.5) * wide4_29317) * 0.9))), Value(std::atan((X_29328 / D10_29329)))), Value(std::atan((h4_29326 / D10_29329)))}; call(turn5_29306, undefined, t55753, uint32_t(2)); });
if (truthy(({ const Value t55757 = p_29330; !truthy(t55757) ? t55757 : Value(({ Value t55756 = element(p_29330, 1.0); less(t55756, Value((num(get(box10_29311, NM(8), SITE(35122))) - 40.0)), 1); })); }))) {
{
const Value t55758 = listOf(p_29330); Value x_29331 = element(t55758, 0.0); Value y_29332 = element(t55758, 1.0); double a2_29333 = Jmin(1.0, (num(t_29325) / 2.0)); double lean5_29334 = ((d_29327 * num(({ const Value t55759[] = {t_29325, Value(14.0), Value(80.0)}; call(G.ease_227, undefined, t55759, uint32_t(3)); }))) * 1.05);
(void)({ const Value t55760 = c2_29309; invoke(t55760, NM(31), SITE(35123), nullptr, uint32_t(0)); });
(void)({ const Value t55761 = c2_29309; ({ const Value t55762[] = {x_29331, y_29332}; invoke(t55761, NM(195), SITE(35124), t55762, uint32_t(2)); }); });
(void)({ const Value t55763 = c2_29309; ({ const Value t55764[] = {Value(((-lean5_29334) * (-1.0)))}; invoke(t55763, NM(583), SITE(35125), t55764, uint32_t(1)); }); });
Value g_29335 = ({ const Value t55765 = c2_29309; ({ const Value t55766[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_29325))) * big3_29307))}; invoke(t55765, NM(280), SITE(35126), t55766, uint32_t(4)); }); }); double W9_29336 = ((3.0 + (0.22 * num(t_29325))) * big3_29307); double l_29337 = ((20.0 + (0.5 * num(t_29325))) * big3_29307);
(void)({ const Value t55767 = g_29335; ({ const Value t55768[] = {Value(0.0), ({ const Value t55769[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_29333))}; call(G.css2_1815, undefined, t55769, uint32_t(2)); })}; invoke(t55767, NM(43), SITE(35127), t55768, uint32_t(2)); }); });
(void)({ const Value t55770 = g_29335; ({ const Value t55771[] = {Value(1.0), ({ const Value t55772[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1815, undefined, t55772, uint32_t(2)); })}; invoke(t55770, NM(43), SITE(35128), t55771, uint32_t(2)); }); });
(void)({ const Value t55773 = g_29335; set(c2_29309, NM(25), t55773, SITE(35129)); t55773; });
(void)({ const Value t55774 = c2_29309; invoke(t55774, NM(174), SITE(35130), nullptr, uint32_t(0)); });
(void)({ const Value t55775 = c2_29309; ({ const Value t55776[] = {Value((-1.0)), Value(0.0)}; invoke(t55775, NM(181), SITE(35131), t55776, uint32_t(2)); }); });
(void)({ const Value t55777 = c2_29309; ({ const Value t55778[] = {Value(((-W9_29336) * 0.8)), Value((l_29337 * 0.3)), Value((-W9_29336)), Value(l_29337)}; invoke(t55777, NM(227), SITE(35132), t55778, uint32_t(4)); }); });
(void)({ const Value t55779 = c2_29309; ({ const Value t55780[] = {Value(W9_29336), Value(l_29337)}; invoke(t55779, NM(180), SITE(35133), t55780, uint32_t(2)); }); });
(void)({ const Value t55781 = c2_29309; ({ const Value t55782[] = {Value((W9_29336 * 0.8)), Value((l_29337 * 0.3)), Value(1.0), Value(0.0)}; invoke(t55781, NM(227), SITE(35134), t55782, uint32_t(4)); }); });
(void)({ const Value t55783 = c2_29309; invoke(t55783, NM(176), SITE(35135), nullptr, uint32_t(0)); });
(void)({ const Value t55784 = c2_29309; invoke(t55784, NM(38), SITE(35136), nullptr, uint32_t(0)); });
(void)({ const Value t55785[] = {c2_29309, x_29331, y_29332, Value((12.0 * big3_29307)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_29333))}; call(G.lamp6_2998, undefined, t55785, uint32_t(6)); });
(void)({ const Value t55786[] = {c2_29309, x_29331, y_29332, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29333)}; call(G.dot_2999, undefined, t55786, uint32_t(6)); });
if (less(t_29325, Value(26.0), 0)) {
(void)({ const Value t55787[] = {c2_29309, element(p_29330, 0.0), Value((num(yh_29313) - 2.0)), Value((60.0 * big3_29307)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_29325) / 26.0))))}; call(G.lamp6_2998, undefined, t55787, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29338 = f3346(seed2_29316, TX(1138), time_29315);
if (truthy(e_29338)) {
{
Value v0_29339 = ({ const Value t55788[] = {w_29308, TX(1138), get(e_29338, NM(140), SITE(35137)), Value(view10_29305)}; call(G.start_2997, undefined, t55788, uint32_t(4)); }); Value way3_29340 = ({ Value t55792 = G.WAYS_2987; element(t55792, std::floor(({ Value t55791 = ({ const Value t55789 = e_29338; ({ const Value t55790[] = {Value(3.0)}; invoke(t55789, NM(152), SITE(35138), t55790, uint32_t(1)); }); }); (num(t55791) * num(lengthOf(G.WAYS_2987, SITE(35139)))); }))); }); double d_29341 = (less(({ const Value t55793 = e_29338; ({ const Value t55794[] = {Value(4.0)}; invoke(t55793, NM(152), SITE(35140), t55794, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_29342 = (0.2 + (0.16 * num(({ const Value t55795 = e_29338; ({ const Value t55796[] = {Value(5.0)}; invoke(t55795, NM(152), SITE(35141), t55796, uint32_t(1)); }); })))); Value u_29343 = get(e_29338, NM(878), SITE(35142));
if (equal(way3_29340, TX(1409))) {
{
Value p_29347 = ({ double t55798 = ((d_29341 * (wide4_29317 + 0.06)) * ((2.0 * num(u_29343)) - 1.0)); f3363(Value(t55798), ({ double t55797 = (el2_29342 + (0.02 * std::sin((num(u_29343) * 9.0)))); (t55797 + (0.012 * std::sin((num(time_29315) * 0.7)))); }), turn5_29306, v0_29339); }); double a2_29348 = (bright3_29318 * (0.62 + (0.38 * std::sin(({ double t55799 = (num(time_29315) * 0.9); (t55799 + (2.0 * std::sin((num(time_29315) * 0.23)))); })))));
if (truthy(p_29347)) {
{
(void)({ const Value t55800[] = {c2_29309, element(p_29347, 0.0), element(p_29347, 1.0), Value((15.0 * big3_29307)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_29348))}; call(G.lamp6_2998, undefined, t55800, uint32_t(6)); });
(void)({ const Value t55801[] = {c2_29309, element(p_29347, 0.0), element(p_29347, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_29348)}; call(G.dot_2999, undefined, t55801, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_29340, TX(2205))) {
for (Walk t55802(listed({Value(0.0), Value(1.0)})); t55802.next();) { Value k_29349 = t55802.now();
{
double q2_29350 = ({ double t55803 = (num(time_29315) * 0.5); (t55803 + (num(k_29349) * M_PI)); }); Value p_29351 = ({ double t55804 = (((d_29341 * (wide4_29317 + 0.06)) * ((2.0 * num(u_29343)) - 1.0)) + (0.022 * std::cos(q2_29350))); f3363(Value(t55804), ((el2_29342 + (0.012 * std::sin(q2_29350))) + (0.03 * num(u_29343))), turn5_29306, v0_29339); });
if (truthy(p_29351)) {
{
(void)({ const Value t55805[] = {c2_29309, element(p_29351, 0.0), element(p_29351, 1.0), Value((11.0 * big3_29307)), (truthy(k_29349) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_29318))}; call(G.lamp6_2998, undefined, t55805, uint32_t(6)); });
(void)({ const Value t55806[] = {c2_29309, element(p_29351, 0.0), element(p_29351, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_29318)}; call(G.dot_2999, undefined, t55806, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_29340, TX(2206))) {
{
Value m3_29352 = f3363(Value(((d_29341 * (wide4_29317 + 0.2)) * ((2.0 * num(u_29343)) - 1.0))), (el2_29342 + 0.06), turn5_29306, v0_29339); double R4_29353 = (21.0 * big3_29307);
if (truthy(m3_29352)) {
{
double q2_29354 = ((-0.12) * d_29341); Value l_29355 = ({ const Value t55807 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t55808[] = {Value(function(w3364, "", 1, {Value(q2_29354), Value(d_29341), m3_29352, Value(R4_29353)}, 2))}; invoke(t55807, NM(16), SITE(35143), t55808, uint32_t(1)); }); });
(void)({ const Value t55809 = c2_29309; invoke(t55809, NM(174), SITE(35144), nullptr, uint32_t(0)); });
(void)({ const Value t55810 = l_29355; ({ const Value t55811[] = {Value(function(w3365, "", 2, {c2_29309}, 2))}; invoke(t55810, NM(21), SITE(35145), t55811, uint32_t(1)); }); });
(void)({ const Value t55812 = c2_29309; invoke(t55812, NM(179), SITE(35146), nullptr, uint32_t(0)); });
(void)({ const Value t55813 = TX(2207); set(c2_29309, NM(25), t55813, SITE(35147)); t55813; });
(void)({ const Value t55814 = c2_29309; invoke(t55814, NM(176), SITE(35148), nullptr, uint32_t(0)); });
(void)({ const Value t55816 = ({ const Value t55815[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1815, undefined, t55815, uint32_t(2)); }); set(c2_29309, NM(173), t55816, SITE(35149)); t55816; });
(void)({ const double t55817 = 0.8; set(c2_29309, NM(177), Value(t55817), SITE(35150)); t55817; });
(void)({ const Value t55818 = c2_29309; invoke(t55818, NM(178), SITE(35151), nullptr, uint32_t(0)); });
for (Walk t55819(l_29355); t55819.next();) { Value p_29360 = t55819.now();
{
(void)({ const Value t55820[] = {c2_29309, element(p_29360, 0.0), element(p_29360, 1.0), Value((8.0 * big3_29307)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_29318))}; call(G.lamp6_2998, undefined, t55820, uint32_t(6)); });
(void)({ const Value t55821[] = {c2_29309, element(p_29360, 0.0), element(p_29360, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_29318))}; call(G.dot_2999, undefined, t55821, uint32_t(6)); });
}
}
(void)({ const Value t55822[] = {c2_29309, element(m3_29352, 0.0), element(m3_29352, 1.0), Value((10.0 * big3_29307)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_29315) * 1.1)))))}; call(G.lamp6_2998, undefined, t55822, uint32_t(6)); });
}
}
}
} else {
{
Value t_29361 = get(e_29338, NM(147), SITE(35152)); Value T5_29362 = get(e_29338, NM(1297), SITE(35153)); double off3_29363 = ({ double t55825 = (M_PI - num(v0_29339)); (t55825 - ({ double t55824 = G.TAU49_2979; (t55824 * Jround(({ double t55823 = (M_PI - num(v0_29339)); (t55823 / G.TAU49_2979); }))); })); }); double stay_29364 = ((((((off3_29363 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t55826 = e_29338; ({ const Value t55827[] = {Value(6.0)}; invoke(t55826, NM(152), SITE(35154), t55827, uint32_t(1)); }); }))))) * wide4_29317); double go4_29365 = (num(T5_29362) - 1.1); double k_29366 = (less(t_29361, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_29361) / 9.0)), 3.0)) : 1.0); double q2_29367 = (less(t_29361, Value(go4_29365), 1) ? Jpow(((num(t_29361) - go4_29365) / 1.1), 2.4) : 0.0); Value p_29368 = ({ Value t55829 = add(({ const Value t55828[] = {Value(((-d_29341) * (wide4_29317 + 0.1))), Value(stay_29364), Value(k_29366)}; call(G.mix3_225, undefined, t55828, uint32_t(3)); }), Value((((d_29341 * q2_29367) * 2.2) * wide4_29317))); f3363(t55829, (((el2_29342 + ((0.012 * std::sin((num(time_29315) * 0.6))) * (1.0 - q2_29367))) + (0.14 * (1.0 - k_29366))) + (0.5 * q2_29367)), turn5_29306, v0_29339); });
if (truthy(p_29368)) {
{
double r_29369 = (11.0 * big3_29307); const Value t55830 = listOf(p_29368); Value x_29370 = element(t55830, 0.0); Value y_29371 = element(t55830, 1.0);
if ((q2_29367 > 0.0)) {
{
(void)({ const Value t55832 = ({ const Value t55831[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1815, undefined, t55831, uint32_t(2)); }); set(c2_29309, NM(173), t55832, SITE(35155)); t55832; });
(void)({ const double t55833 = 2.0; set(c2_29309, NM(177), Value(t55833), SITE(35156)); t55833; });
(void)({ const Value t55834 = c2_29309; invoke(t55834, NM(174), SITE(35157), nullptr, uint32_t(0)); });
(void)({ const Value t55835 = c2_29309; ({ const Value t55836[] = {x_29370, y_29371}; invoke(t55835, NM(181), SITE(35158), t55836, uint32_t(2)); }); });
(void)({ const Value t55837 = c2_29309; ({ const Value t55838[] = {Value((num(x_29370) - (((d_29341 * 90.0) * big3_29307) * Jmin(1.0, (q2_29367 * 6.0))))), add(y_29371, Value(((22.0 * big3_29307) * Jmin(1.0, (q2_29367 * 6.0)))))}; invoke(t55837, NM(180), SITE(35159), t55838, uint32_t(2)); }); });
(void)({ const Value t55839 = c2_29309; invoke(t55839, NM(178), SITE(35160), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55840[] = {c2_29309, x_29370, add(y_29371, Value(2.0)), Value((r_29369 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_29315) * 1.7)))))}; call(G.lamp6_2998, undefined, t55840, uint32_t(6)); });
(void)({ const Value t55841 = c2_29309; invoke(t55841, NM(31), SITE(35161), nullptr, uint32_t(0)); });
(void)({ const Value t55842 = c2_29309; ({ const Value t55843[] = {x_29370, y_29371}; invoke(t55842, NM(195), SITE(35162), t55843, uint32_t(2)); }); });
(void)({ const Value t55844 = c2_29309; ({ const Value t55845[] = {Value(((-0.06) * d_29341))}; invoke(t55844, NM(583), SITE(35163), t55845, uint32_t(1)); }); });
(void)({ const Value t55846 = c2_29309; invoke(t55846, NM(174), SITE(35164), nullptr, uint32_t(0)); });
(void)({ const Value t55847 = c2_29309; ({ const Value t55848[] = {Value((-r_29369)), Value(0.0)}; invoke(t55847, NM(181), SITE(35165), t55848, uint32_t(2)); }); });
(void)({ const Value t55849 = c2_29309; ({ const Value t55850[] = {Value(((-r_29369) * 0.4)), Value(((-r_29369) * 0.34)), Value(0.0), Value(((-r_29369) * 0.36))}; invoke(t55849, NM(227), SITE(35166), t55850, uint32_t(4)); }); });
(void)({ const Value t55851 = c2_29309; ({ const Value t55852[] = {Value((r_29369 * 0.4)), Value(((-r_29369) * 0.34)), Value(r_29369), Value(0.0)}; invoke(t55851, NM(227), SITE(35167), t55852, uint32_t(4)); }); });
(void)({ const Value t55853 = c2_29309; ({ const Value t55854[] = {Value((r_29369 * 0.4)), Value((r_29369 * 0.2)), Value(0.0), Value((r_29369 * 0.21))}; invoke(t55853, NM(227), SITE(35168), t55854, uint32_t(4)); }); });
(void)({ const Value t55855 = c2_29309; ({ const Value t55856[] = {Value(((-r_29369) * 0.4)), Value((r_29369 * 0.2)), Value((-r_29369)), Value(0.0)}; invoke(t55855, NM(227), SITE(35169), t55856, uint32_t(4)); }); });
(void)({ const Value t55859 = ({ const Value t55857[] = {({ const Value t55858[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_29310, NM(278), SITE(35170)))))}; call(G.mixc2_1816, undefined, t55858, uint32_t(3)); })}; call(G.css2_1815, undefined, t55857, uint32_t(1)); }); set(c2_29309, NM(25), t55859, SITE(35171)); t55859; });
(void)({ const Value t55860 = c2_29309; invoke(t55860, NM(176), SITE(35172), nullptr, uint32_t(0)); });
(void)({ const Value t55862 = ({ const Value t55861[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1815, undefined, t55861, uint32_t(2)); }); set(c2_29309, NM(173), t55862, SITE(35173)); t55862; });
(void)({ const double t55863 = 0.8; set(c2_29309, NM(177), Value(t55863), SITE(35174)); t55863; });
(void)({ const Value t55864 = c2_29309; invoke(t55864, NM(178), SITE(35175), nullptr, uint32_t(0)); });
{ double i_29372 = 0.0;
for (; (i_29372 < 5.0); (i_29372 = (i_29372 + 1.0))) {
{
double a2_29373 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t55866 = (num(time_29315) * 2.2); (t55866 - (i_29372 * 1.1)); })))));
(void)({ const Value t55868 = ({ const Value t55867[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_29373)}; call(G.css2_1815, undefined, t55867, uint32_t(2)); }); set(c2_29309, NM(25), t55868, SITE(35176)); t55868; });
(void)({ const Value t55869 = c2_29309; ({ const Value t55870[] = {Value(((((i_29372 - 2.0) * r_29369) * 0.34) - 0.7)), Value((r_29369 * 0.06)), Value(1.4), Value(1.4)}; invoke(t55869, NM(44), SITE(35177), t55870, uint32_t(4)); }); });
}
} }
(void)({ const Value t55871 = c2_29309; invoke(t55871, NM(38), SITE(35178), nullptr, uint32_t(0)); });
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
// flash2 93668
Value f3366(Value K_29374) { Globals& G = *now_; 
const Value t55876 = K_29374; needObject(t55876); Value w_29375 = get(t55876, NM(144), SITE(35179)); Value time_29376 = get(t55876, NM(148), SITE(35180)); Value s2_29377 = get(t55876, NM(77), SITE(35181)); Value c2_29378 = get(t55876, NM(154), SITE(35182)); Value L3_29379 = get(t55876, NM(186), SITE(35183)); Value f3_29380 = get(t55876, NM(196), SITE(35184)); Value dz_29381 = get(t55876, NM(300), SITE(35185)); Value e_29382 = f3346(get(w_29375, NM(131), SITE(35186)), TX(2208), time_29376);
if (!truthy(e_29382)) {
return undefined;
}
Value m3_29383 = ({ const Value t55877 = G.kept6_2996; ({ const Value t55878[] = {w_29375}; invoke(t55877, NM(191), SITE(35187), t55878, uint32_t(1)); }); });
if (!truthy(m3_29383)) {
(void)({ const Value t55879 = G.kept6_2996; ({ const Value t55880[] = {w_29375, (m3_29383 = Value(object()))}; invoke(t55879, NM(194), SITE(35188), t55880, uint32_t(2)); }); });
}
if (({ Value t55884 = ({ Value t55882; t55882 = ({ const Value t55883 = get(m3_29383, NM(601), SITE(35189)); if (t55883.none()) goto L55881; get(t55883, NM(140), SITE(35190)); }); L55881: t55882; }); !equal(t55884, get(e_29382, NM(140), SITE(35191))); })) {
(void)({ Value t55888 = m3_29383; ({ const Value t55887 = made(SHAPE(528), {get(e_29382, NM(140), SITE(35192)), add(s2_29377, Value(((num(({ const Value t55885 = e_29382; ({ const Value t55886[] = {Value(4.0)}; invoke(t55885, NM(152), SITE(35193), t55886, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t55888, NM(601), t55887, SITE(35194)); t55887; }); });
}
Value X_29384 = get(get(m3_29383, NM(601), SITE(35195)), NM(108), SITE(35196)); double z_29385 = 3300.0; Value x_29386 = ({ const Value t55889 = K_29374; ({ const Value t55890[] = {X_29384, Value(z_29385)}; invoke(t55889, NM(311), SITE(35197), t55890, uint32_t(2)); }); }); Value y_29387 = ({ const Value t55891 = K_29374; ({ const Value t55892[] = {({ const Value t55893 = get(K_29374, NM(78), SITE(35198)); ({ const Value t55894[] = {X_29384, Value(z_29385)}; invoke(t55893, NM(53), SITE(35199), t55894, uint32_t(2)); }); }), Value(z_29385)}; invoke(t55891, NM(312), SITE(35200), t55892, uint32_t(2)); }); }); double k_29388 = (num(f3_29380) / num(add(Value(z_29385), dz_29381))); Value t_29389 = get(e_29382, NM(147), SITE(35201));
if ((std::fabs((num(X_29384) - num(s2_29377))) > 5000.0)) {
return undefined;
}
if (less(t_29389, Value(0.5), 0)) {
{
double a2_29393 = (less(t_29389, Value(0.06), 0) ? (num(t_29389) / 0.06) : std::exp(((-(num(t_29389) - 0.06)) * 8.0)));
(void)({ const Value t55895[] = {c2_29378, x_29386, Value((num(y_29387) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_29393)}; call(G.lamp6_2998, undefined, t55895, uint32_t(6)); });
(void)({ const Value t55896[] = {c2_29378, x_29386, Value((num(y_29387) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29393)}; call(G.dot_2999, undefined, t55896, uint32_t(6)); });
}
}
Value col_29390 = ({ const Value t55897[] = {({ const Value t55898 = L3_29379; ({ const Value t55899[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t55898, NM(282), SITE(35202), t55899, uint32_t(1)); }); }), get(L3_29379, NM(78), SITE(35203)), Value(0.1)}; call(G.mixc2_1816, undefined, t55897, uint32_t(3)); }); double V4_29391 = (34.0 + (16.0 * num(({ const Value t55900 = e_29382; ({ const Value t55901[] = {Value(5.0)}; invoke(t55900, NM(152), SITE(35204), t55901, uint32_t(1)); }); })))); double g_29392 = 1.62;
{ Box* i_29394 = box(Value(0.0));
for (bool t55902 = false;; t55902 = true) { if (t55902) { i_29394 = box(i_29394->v); (i_29394->v = Value((num(i_29394->v) + 1.0)));
 } if (!less(i_29394->v, Value(60.0), 0)) break;
{
double v_29396 = (V4_29391 * (0.35 + (0.65 * num(f3367(1.0, w_29375, e_29382, i_29394))))); double a2_29397 = (0.72 + (0.24 * (num(f3367(2.0, w_29375, e_29382, i_29394)) - 0.5))); double d_29398 = (truthy(double(i32(num(i_29394->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_29399 = ({ double t55903 = ((v_29396 * std::sin(a2_29397)) * num(t_29389)); (t55903 - (((g_29392 / 2.0) * num(t_29389)) * num(t_29389))); });
if ((h4_29399 < 0.0)) {
continue;
}
double o_29400 = ({ double t55904 = (((v_29396 * std::cos(a2_29397)) * num(t_29389)) * d_29398); (t55904 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3367(3.0, w_29375, e_29382, i_29394)), 2.0)))))); });
(void)({ const Value t55906 = ({ const Value t55905[] = {col_29390, Value((0.5 * (1.0 - ((0.5 * num(t_29389)) / 60.0))))}; call(G.css2_1815, undefined, t55905, uint32_t(2)); }); set(c2_29378, NM(25), t55906, SITE(35205)); t55906; });
double q2_29401 = (1.1 + (num(t_29389) * 0.03));
(void)({ const Value t55907 = c2_29378; ({ const Value t55908[] = {Value((num(add(x_29386, Value((o_29400 * k_29388)))) - (q2_29401 / 2.0))), Value(((num(y_29387) - (h4_29399 * k_29388)) - (q2_29401 / 2.0))), Value(q2_29401), Value(q2_29401)}; invoke(t55907, NM(44), SITE(35206), t55908, uint32_t(4)); }); });
}
} }
return undefined;
}
// rock 96011
Value f3461(Value K_30134, Value x_30135, double y_30136, double R4_30137, Value sd_30138, double a2_30139, Value col_30140, Value ink_30141) { Globals& G = *now_; 
const Value t57608 = K_30134; needObject(t57608); Value c2_30142 = get(t57608, NM(154), SITE(36222)); Value css12_30143 = get(t57608, NM(248), SITE(36223)); Value mixc17_30144 = get(t57608, NM(249), SITE(36224)); Value L3_30145 = get(t57608, NM(186), SITE(36225)); Value l_30146 = ({ const Value t57609[] = {sd_30138, Value(9.0), Value(1.0)}; call(G.pts_3115, undefined, t57609, uint32_t(3)); }); double C6_30147 = std::cos(a2_30139); double S37_30148 = std::sin(a2_30139); Value q2_30149 = ({ const Value t57610 = l_30146; ({ const Value t57611[] = {Value(function(w3462, "", 1, {x_30135, Value(C6_30147), Value(S37_30148), Value(R4_30137), Value(y_30136)}, 2))}; invoke(t57610, NM(16), SITE(36226), t57611, uint32_t(1)); }); });
(void)({ const Value t57612 = c2_30142; invoke(t57612, NM(174), SITE(36227), nullptr, uint32_t(0)); });
(void)({ const Value t57613 = q2_30149; ({ const Value t57614[] = {Value(function(w3463, "", 2, {c2_30142}, 2))}; invoke(t57613, NM(21), SITE(36228), t57614, uint32_t(1)); }); });
(void)({ const Value t57615 = c2_30142; invoke(t57615, NM(179), SITE(36229), nullptr, uint32_t(0)); });
(void)({ const Value t57617 = ({ const Value t57616[] = {col_30140}; call(css12_30143, undefined, t57616, uint32_t(1)); }); set(c2_30142, NM(25), t57617, SITE(36230)); t57617; });
(void)({ const Value t57618 = c2_30142; invoke(t57618, NM(176), SITE(36231), nullptr, uint32_t(0)); });
if ((R4_30137 > 3.0)) {
{
(void)({ const Value t57619 = c2_30142; invoke(t57619, NM(31), SITE(36232), nullptr, uint32_t(0)); });
(void)({ const Value t57620 = c2_30142; invoke(t57620, NM(305), SITE(36233), nullptr, uint32_t(0)); });
Value s2_30154 = ({ const Value t57621 = get(L3_30145, NM(109), SITE(36234)); truthy(t57621) ? t57621 : Value(0.5); });
(void)({ const Value t57622 = c2_30142; invoke(t57622, NM(174), SITE(36235), nullptr, uint32_t(0)); });
(void)({ const Value t57623 = c2_30142; ({ const Value t57624[] = {Value((num(x_30135) - ((num(s2_30154) * R4_30137) * 0.9))), Value((y_30136 + (R4_30137 * 0.55))), Value((R4_30137 * 1.05)), Value((R4_30137 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t57623, NM(175), SITE(36236), t57624, uint32_t(7)); }); });
(void)({ const Value t57627 = ({ const Value t57625[] = {({ const Value t57626[] = {col_30140, G.BLACK19_3085, Value(0.6)}; call(mixc17_30144, undefined, t57626, uint32_t(3)); }), Value(0.62)}; call(css12_30143, undefined, t57625, uint32_t(2)); }); set(c2_30142, NM(25), t57627, SITE(36237)); t57627; });
(void)({ const Value t57628 = c2_30142; invoke(t57628, NM(176), SITE(36238), nullptr, uint32_t(0)); });
if ((R4_30137 > 9.0)) {
{
(void)({ const Value t57631 = ({ const Value t57629[] = {({ const Value t57630[] = {col_30140, G.BLACK19_3085, Value(0.5)}; call(mixc17_30144, undefined, t57630, uint32_t(3)); }), Value(0.6)}; call(css12_30143, undefined, t57629, uint32_t(2)); }); set(c2_30142, NM(173), t57631, SITE(36239)); t57631; });
(void)({ const double t57632 = 0.8; set(c2_30142, NM(177), Value(t57632), SITE(36240)); t57632; });
{ double e_30155 = 0.0;
for (; (e_30155 < 4.0); (e_30155 = (e_30155 + 1.0))) {
{
double u_30156 = ((num(({ const Value t57634[] = {sd_30138, Value(e_30155), Value(5.0)}; call(G.hash_228, undefined, t57634, uint32_t(3)); })) - 0.5) * 1.1); double v_30157 = ((num(({ const Value t57635[] = {sd_30138, Value(e_30155), Value(6.0)}; call(G.hash_228, undefined, t57635, uint32_t(3)); })) - 0.5) * 1.1); double r_30158 = ((0.08 + (0.12 * num(({ const Value t57636[] = {sd_30138, Value(e_30155), Value(7.0)}; call(G.hash_228, undefined, t57636, uint32_t(3)); })))) * R4_30137);
(void)({ const Value t57637 = c2_30142; invoke(t57637, NM(174), SITE(36241), nullptr, uint32_t(0)); });
(void)({ const Value t57638 = c2_30142; ({ const Value t57639[] = {add(x_30135, Value((((u_30156 * C6_30147) - (v_30157 * S37_30148)) * R4_30137))), Value((y_30136 + (((u_30156 * S37_30148) + (v_30157 * C6_30147)) * R4_30137))), Value(r_30158), Value((r_30158 * 0.8)), Value(a2_30139), Value(0.0), Value(G.TAU53_3082)}; invoke(t57638, NM(175), SITE(36242), t57639, uint32_t(7)); }); });
(void)({ const Value t57640 = c2_30142; invoke(t57640, NM(178), SITE(36243), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t57641 = c2_30142; invoke(t57641, NM(38), SITE(36244), nullptr, uint32_t(0)); });
(void)({ const Value t57642 = c2_30142; invoke(t57642, NM(174), SITE(36245), nullptr, uint32_t(0)); });
(void)({ const Value t57643 = q2_30149; ({ const Value t57644[] = {Value(function(w3464, "", 2, {c2_30142}, 2))}; invoke(t57643, NM(21), SITE(36246), t57644, uint32_t(1)); }); });
(void)({ const Value t57645 = c2_30142; invoke(t57645, NM(179), SITE(36247), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57646 = ink_30141; set(c2_30142, NM(173), t57646, SITE(36248)); t57646; });
(void)({ const double t57647 = 0.8; set(c2_30142, NM(177), Value(t57647), SITE(36249)); t57647; });
(void)({ const Value t57648 = c2_30142; invoke(t57648, NM(178), SITE(36250), nullptr, uint32_t(0)); });
return undefined;
}
// plan3 97644
Value f3526(Value K_30626, Value rows4_30627, Value key7_30628, Value before2_30629, Value twins_30630) { Globals& G = *now_; 
const Value t58564 = K_30626; needObject(t58564); Value world_30631 = get(t58564, NM(144), SITE(36801)); Value sd_30632 = get(world_30631, NM(131), SITE(36802)); double L0_30633 = (num(get(get(K_30626, NM(107), SITE(36803)), NM(7), SITE(36804))) - 80.0); double nb_30634 = std::ceil(({ double t58565 = (num(add(get(K_30626, NM(315), SITE(36805)), Value(160.0))) - L0_30633); (t58565 / G.BIN2_3232); })); Value hide_30635 = ({ const Value t58569 = before2_30629; truthy(t58569) ? t58569 : ({ const Value t58567 = ({ const Value t58566[] = {Value(nb_30634)}; construct(global(NM(528), SITE(36806)), t58566, uint32_t(1)); }); ({ const Value t58568[] = {Value(100000.0)}; invoke(t58567, NM(176), SITE(36807), t58568, uint32_t(1)); }); }); }); Value out10_30636 = Value(object());
if ((!truthy(before2_30629) && equal(get(G.NOTE_3219, NM(144), SITE(36808)), world_30631))) {
for (Walk t58570(get(G.NOTE_3219, NM(198), SITE(36809))); t58570.next();) { const Value t58571 = listOf(t58570.now()); Value X_30647 = element(t58571, 0.0); Value w_30648 = element(t58571, 1.0); Value top3_30649 = element(t58571, 2.0); Value Z6_30650 = element(t58571, 3.0);
(void)({ Value t58580 = ({ const Value t58572 = K_30626; ({ const Value t58573[] = {X_30647, Z6_30650}; invoke(t58572, NM(311), SITE(36810), t58573, uint32_t(2)); }); }); Value t58581 = ({ const Value t58574 = K_30626; ({ const Value t58575[] = {add(X_30647, w_30648), Z6_30650}; invoke(t58574, NM(311), SITE(36811), t58575, uint32_t(2)); }); }); f3527(t58580, t58581, add(({ const Value t58576 = K_30626; ({ const Value t58577[] = {add(({ const Value t58578 = world_30631; ({ const Value t58579[] = {X_30647}; invoke(t58578, NM(40), SITE(36812), t58579, uint32_t(1)); }); }), top3_30649), Z6_30650}; invoke(t58576, NM(312), SITE(36813), t58577, uint32_t(2)); }); }), Value(2.0)), L0_30633, nb_30634, hide_30635); });
}
}
for (Walk t58582(rows4_30627); t58582.next();) { Value z_30651 = t58582.now();
{
Value l_30652 = ({ const Value t58583 = Value(array()); put(out10_30636, z_30651, t58583); t58583; }); Value G17_30653 = element(G.GRID_3231, z_30651); double m3_30654 = ({ Value t58584 = get(K_30626, NM(196), SITE(36814)); (num(t58584) / num(add(z_30651, get(K_30626, NM(300), SITE(36815))))); });
{ Box* i_30655 = box(Value((std::floor((({ Value t58589 = get(K_30626, NM(77), SITE(36816)); (num(t58589) - ((({ Value t58588 = ({ const Value t58586 = K_30626; ({ const Value t58587[] = {get(K_30626, NM(77), SITE(36817)), z_30651}; invoke(t58586, NM(311), SITE(36818), t58587, uint32_t(2)); }); }); (num(t58588) - num(get(get(K_30626, NM(107), SITE(36819)), NM(7), SITE(36820)))); }) + 60.0) / m3_30654)); }) / num(G17_30653))) - 1.0)));
for (bool t58585 = false;; t58585 = true) { if (t58585) { i_30655 = box(i_30655->v); (i_30655->v = Value((num(i_30655->v) + 1.0)));
 } if (!({ Value t58594 = i_30655->v; less(t58594, Value(std::ceil((num(({ Value t58593 = get(K_30626, NM(77), SITE(36821)); add(t58593, Value((({ Value t58592 = add(get(K_30626, NM(315), SITE(36822)), Value(60.0)); (num(t58592) - num(({ const Value t58590 = K_30626; ({ const Value t58591[] = {get(K_30626, NM(77), SITE(36823)), z_30651}; invoke(t58590, NM(311), SITE(36824), t58591, uint32_t(2)); }); }))); }) / m3_30654))); })) / num(G17_30653)))), 2); })) break;
{
Value r_30656 = Value(function(w3529, "r", 1, {sd_30632, z_30651, Value(reinterpret_cast<uint64_t>(i_30655), 0)}, 2)); double X_30657 = (num(({ Value t58595 = i_30655->v; add(t58595, Value((0.16 * num(f3529(Value(20.0), sd_30632, z_30651, i_30655))))); })) * num(G17_30653)); Value on13_30658 = ({ const Value t58596 = world_30631; ({ const Value t58597[] = {Value(X_30657), Value(function(w3530, "", 1, {key7_30628}, 2))}; invoke(t58596, NM(317), SITE(36825), t58597, uint32_t(2)); }); });
if (((less(on13_30658, Value(0.1), 0) || less(f3529(Value(0.0), sd_30632, z_30651, i_30655), Value(0.93), 1)) || (less(({ const Value t58598 = world_30631; ({ const Value t58599[] = {Value(X_30657), Value(function(w3531, "", 1, {}, 2))}; invoke(t58598, NM(317), SITE(36826), t58599, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t58600 = get(K_30626, NM(78), SITE(36827)); ({ const Value t58601[] = {Value((X_30657 + 8.0)), z_30651}; invoke(t58600, NM(53), SITE(36828), t58601, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_30651, Value(260.0)) && (equal(get(get(({ const Value t58602 = world_30631; ({ const Value t58603[] = {Value(X_30657)}; invoke(t58602, NM(112), SITE(36829), t58603, uint32_t(1)); }); }), NM(115), SITE(36830)), NM(116), SITE(36831)), TX(2249)) || equal(get(get(({ const Value t58604 = world_30631; ({ const Value t58605[] = {Value(X_30657)}; invoke(t58604, NM(112), SITE(36832), t58605, uint32_t(1)); }); }), NM(115), SITE(36833)), NM(116), SITE(36834)), TX(1958))))) {
continue;
}
double cl_30659 = (equal(key7_30628, TX(2248)) ? (0.34 + (0.8 * num(({ const Value t58606[] = {({ const Value t58607[] = {sd_30632, add(Value(4390.0), z_30651), Value((X_30657 / 520.0))}; call(G.noise_229, undefined, t58607, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_227, undefined, t58606, uint32_t(3)); })))) : 1.0); Value ch2_30660 = ({ const Value t58608 = world_30631; ({ const Value t58609[] = {Value(X_30657)}; invoke(t58608, NM(112), SITE(36835), t58609, uint32_t(1)); }); }); Value lk_30661 = get(get(ch2_30660, NM(115), SITE(36836)), NM(116), SITE(36837)); double mid5_30662 = (num(({ Value t58610 = get(ch2_30660, NM(123), SITE(36838)); add(t58610, get(ch2_30660, NM(75), SITE(36839))); })) / 2.0); double gap3_30663 = (truthy(get(get(ch2_30660, NM(115), SITE(36840)), NM(1663), SITE(36841))) ? (22.0 + (num(z_30651) * 0.13)) : 0.0);
if (truthy(({ const Value t58612 = ({ const double t58611 = gap3_30663; !truthy(t58611) ? Value(t58611) : Value((std::fabs(((X_30657 + (num(G17_30653) / 2.0)) - mid5_30662)) < gap3_30663)); }); !truthy(t58612) ? t58612 : Value(less(z_30651, Value(1000.0), 0)); }))) {
continue;
}
double big3_30664 = (((equal(lk_30661, TX(2250)) || equal(lk_30661, TX(2251))) || equal(lk_30661, TX(1953))) ? 0.5 : ((equal(lk_30661, TX(1958)) || equal(lk_30661, TX(2249))) ? 1.0 : 1.15)); double tall2_30665 = Jpow(num(f3529(Value(1.0), sd_30632, z_30651, i_30655)), 2.0); double h4_30666 = ({ double t58613 = Jmax(9.0, ((((less(z_30651, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3529(Value(2.0), sd_30632, z_30651, i_30655)))) + (100.0 * tall2_30665)) : (less(z_30651, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3529(Value(2.0), sd_30632, z_30651, i_30655)))) + (170.0 * tall2_30665)) : ((50.0 + (70.0 * num(f3529(Value(2.0), sd_30632, z_30651, i_30655)))) + (190.0 * tall2_30665)))) * big3_30664) * cl_30659) * Jmin(1.25, num(on13_30658)))); (t58613 * (equal(lk_30661, TX(1953)) ? 0.5 : 1.0)); }); double w_30667 = ({ double t58614 = (num(G17_30653) * 0.96); Jmin(t58614, ((h4_30666 > 90.0) ? (26.0 + (16.0 * num(f3529(Value(3.0), sd_30632, z_30651, i_30655)))) : (15.0 + (22.0 * num(f3529(Value(3.0), sd_30632, z_30651, i_30655)))))); }); Value x_30668 = ({ const Value t58615 = K_30626; ({ const Value t58616[] = {Value(X_30657), z_30651}; invoke(t58615, NM(311), SITE(36842), t58616, uint32_t(2)); }); }); double W9_30669 = (w_30667 * m3_30654); double H6_30670 = (h4_30666 * m3_30654);
if ((less(x_30668, add(get(K_30626, NM(315), SITE(36843)), Value(60.0)), 1) || ({ Value t58617 = add(x_30668, Value(W9_30669)); less(t58617, Value((num(get(get(K_30626, NM(107), SITE(36844)), NM(7), SITE(36845))) - 60.0)), 0); }))) {
continue;
}
Value y_30671 = add(({ const Value t58618 = K_30626; ({ const Value t58619[] = {({ const Value t58620 = get(K_30626, NM(78), SITE(36846)); ({ const Value t58621[] = {({ const Value t58622[] = {Value((X_30657 + (w_30667 / 2.0))), Value(({ Value t58626 = get(K_30626, NM(77), SITE(36847)); (num(t58626) - (({ Value t58625 = ({ const Value t58623 = K_30626; ({ const Value t58624[] = {get(K_30626, NM(77), SITE(36848)), z_30651}; invoke(t58623, NM(311), SITE(36849), t58624, uint32_t(2)); }); }); (num(t58625) - num(get(get(K_30626, NM(107), SITE(36850)), NM(7), SITE(36851)))); }) / m3_30654)); })), ({ Value t58630 = get(K_30626, NM(77), SITE(36852)); add(t58630, Value((({ Value t58629 = get(K_30626, NM(315), SITE(36853)); (num(t58629) - num(({ const Value t58627 = K_30626; ({ const Value t58628[] = {get(K_30626, NM(77), SITE(36854)), z_30651}; invoke(t58627, NM(311), SITE(36855), t58628, uint32_t(2)); }); }))); }) / m3_30654))); })}; call(G.clamp4_224, undefined, t58622, uint32_t(3)); }), z_30651}; invoke(t58620, NM(53), SITE(36856), t58621, uint32_t(2)); }); }), z_30651}; invoke(t58618, NM(312), SITE(36857), t58619, uint32_t(2)); }); }), Value(3.0)); double t_30672 = (num(y_30671) - H6_30670); bool glass3_30673 = ((h4_30666 > 70.0) ? less(f3529(Value(4.0), sd_30632, z_30651, i_30655), Value(0.72), 0) : less(f3529(Value(4.0), sd_30632, z_30651, i_30655), Value(0.16), 0)); double u_30674 = double(i32((num(f3529(Value(5.0), sd_30632, z_30651, i_30655)) * 7.0)) | i32(0.0)); Value kind3_30675 = (glass3_30673 ? TX(2252) : (less(f3529(Value(6.0), sd_30632, z_30651, i_30655), Value(0.4), 0) ? TX(2253) : (less(f3529(Value(6.0), sd_30632, z_30651, i_30655), Value(0.7), 0) ? TX(2254) : TX(2255)))); double cw_30676 = ((glass3_30673 ? 3.0 : (equal(kind3_30675, TX(2255)) ? 6.4 : 3.2)) * m3_30654); double cr_30677 = ((glass3_30673 ? 4.0 : 3.2) * m3_30654);
double D10_30678 = (less(z_30651, Value(600.0), 0) ? Jmin(w_30667, 20.0) : 0.0); Value lx2_30679 = ({ const Value t58631 = K_30626; ({ const Value t58632[] = {Value(X_30657), add(z_30651, Value(D10_30678))}; invoke(t58631, NM(311), SITE(36858), t58632, uint32_t(2)); }); }); Value rx_30680 = ({ const Value t58633 = K_30626; ({ const Value t58634[] = {Value((X_30657 + w_30667)), add(z_30651, Value(D10_30678))}; invoke(t58633, NM(311), SITE(36859), t58634, uint32_t(2)); }); }); Value twin_30681 = (truthy(({ const Value t58638 = ({ const bool t58637 = equal(z_30651, Value(900.0)); !t58637 ? Value(t58637) : twins_30630; }); !truthy(t58638) ? t58638 : Value(!truthy(get(K_30626, NM(404), SITE(36861)))); })) ? ({ const Value t58635 = twins_30630; ({ const Value t58636[] = {Value(function(w3532, "", 1, {Value(reinterpret_cast<uint64_t>(i_30655), 0), Value(W9_30669)}, 2))}; invoke(t58635, NM(370), SITE(36860), t58636, uint32_t(1)); }); }) : null); double low9_30682 = ({ Value t58640 = f3528((Jmin(num(x_30668), num(lx2_30679)) - 1.0), (Jmax(num(add(x_30668, Value(W9_30669))), num(rx_30680)) + 1.0), K_30626, L0_30633, nb_30634, hide_30635); Jmin(num(t58640), num((truthy(twin_30681) ? ({ const Value t58639[] = {twin_30681, Value(m3_30654)}; call(G.roofOf_3233, undefined, t58639, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t58642 = (low9_30682 <= (t_30672 - (18.0 * m3_30654))); t58642 ? Value(t58642) : ({ const Value t58641 = twin_30681; !truthy(t58641) ? t58641 : Value((low9_30682 <= t_30672)); }); }))) {
continue;
}
Value form2_30683 = ((h4_30666 > 80.0) ? f3529(Value(7.0), sd_30632, z_30651, i_30655) : Value(1.0));
(void)({ const Value t58643 = l_30652; ({ const Value t58644[] = {made(SHAPE(551), {r_30656, i_30655->v, Value(X_30657), lk_30661, Value(w_30667), Value(h4_30666), x_30668, Value(W9_30669), Value(H6_30670), y_30671, Value(t_30672), Value(glass3_30673), Value(u_30674), kind3_30675, Value(cw_30676), Value(cr_30677), form2_30683, Value(Jmin(num(y_30671), (low9_30682 + 1.0)))})}; invoke(t58643, NM(2), SITE(36862), t58644, uint32_t(1)); }); });
}
} }
for (Walk t58645(l_30652); t58645.next();) { Value q2_30688 = t58645.now();
(void)({ Value t58648 = get(q2_30688, NM(7), SITE(36863)); Value t58649 = ({ Value t58646 = get(q2_30688, NM(7), SITE(36864)); add(t58646, get(q2_30688, NM(799), SITE(36865))); }); f3527(t58648, t58649, ({ const Value t58647[] = {q2_30688, Value(m3_30654)}; call(G.roofOf_3233, undefined, t58647, uint32_t(2)); }), L0_30633, nb_30634, hide_30635); });
}
}
}
return made(SHAPE(552), {out10_30636, hide_30635});
}
// function 98301
Value w3607(const Call& c) { (void)c;   const double d_31184 = num(c.fn->held_()[0]); const double H6_31129 = num(c.fn->held_()[1]); const Value a0_31152 = c.fn->held_()[2]; const Value b0_31153 = c.fn->held_()[3];  Value X_31185 = c[0]; 
return Value((f3598(X_31185, H6_31129, a0_31152, b0_31153) + d_31184));
}
// behindCity 98652
Value f3636(Value K_31442, Value flat11_31443) { Globals& G = *now_; if (missing(flat11_31443)) flat11_31443 = Value(false); 
Value l_31444 = ({ const Value t60630 = listed({Value((num(get(K_31442, NM(142), SITE(37813))) - 40.0)), get(K_31442, NM(77), SITE(37814)), add(get(K_31442, NM(143), SITE(37815)), Value(40.0))}); ({ const Value t60631[] = {Value(function(w3637, "", 1, {K_31442}, 2))}; invoke(t60630, NM(16), SITE(37816), t60631, uint32_t(1)); }); }); Value has9_31445 = Value(function(w3638, "has9", 0, {l_31444}, 2));
if (truthy(({ const Value t60632[] = {TX(1958)}; call(has9_31445, undefined, t60632, uint32_t(1)); }))) {
(void)({ double t60633 = G.FZ_3212; Value t60634 = listed({TX(1958)}); f3519(K_31442, t60633, 15.0, t60634, get(G.cellOf_3242, NM(604), SITE(37817)), undefined); });
}
if (truthy(({ const Value t60635[] = {TX(357)}; call(has9_31445, undefined, t60635, uint32_t(1)); }))) {
{
(void)({ double t60636 = G.FZ_3212; Value t60637 = listed({TX(357)}); f3519(K_31442, t60636, 38.0, t60637, G.plazaCell_6867, made(SHAPE(567), {Value(function(w3640, "skip", 2, {}, 2))})); });
if (truthy(flat11_31443)) {
return undefined;
}
(void)f3644(K_31442);
(void)f3597(K_31442, Value(function(w3641, "", 1, {K_31442}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t60638[] = {TX(2250)}; call(has9_31445, undefined, t60638, uint32_t(1)); }))) {
(void)({ double t60639 = G.FZ_3212; Value t60640 = listed({TX(2250)}); f3519(K_31442, t60639, 14.0, t60640, get(G.cellOf_3242, NM(1670), SITE(37818)), undefined); });
}
if (truthy(({ const Value t60641[] = {TX(2251)}; call(has9_31445, undefined, t60641, uint32_t(1)); }))) {
(void)({ double t60642 = G.FZ_3212; Value t60643 = listed({TX(2251)}); f3519(K_31442, t60642, 12.0, t60643, get(G.cellOf_3242, NM(1671), SITE(37819)), undefined); });
}
if (truthy(({ const Value t60644[] = {TX(1953)}; call(has9_31445, undefined, t60644, uint32_t(1)); }))) {
(void)({ double t60645 = G.FZ_3212; Value t60646 = listed({TX(1953)}); f3519(K_31442, t60645, 15.0, t60646, get(G.cellOf_3242, NM(1672), SITE(37820)), undefined); });
}
if (truthy(flat11_31443)) {
return undefined;
}
if (truthy(({ const Value t60647[] = {TX(2249)}; call(has9_31445, undefined, t60647, uint32_t(1)); }))) {
(void)f3611(K_31442, undefined);
}
if (truthy(({ const Value t60648[] = {TX(2251), TX(1953), TX(2250)}; call(has9_31445, undefined, t60648, uint32_t(3)); }))) {
(void)f3621(K_31442);
}
return undefined;
}
// function 99442
Value w3700(const Call& c) { (void)c;     Value a2_31915 = c[0]; 
return listed({listed({a2_31915, Value(0.0)}), listed({a2_31915, Value(6.6)})});
}
// function 103654
Value w3757(const Call& c) { (void)c;     Value q3_32417 = c[0]; 
return Value((truthy(get(q3_32417, NM(1576), SITE(39110))) ? 1.0 : 0.0));
}
// e 103775
Value f3785(Value y_32599, Value d_32600, Value p_32594, double q2_32597, Value out10_32584) { Globals& G = *now_; 
Value v_32601 = ({ const Value t63593[] = {p_32594, add(Value(q2_32597), d_32600)}; call(G.bow2_3389, undefined, t63593, uint32_t(2)); });
return listed({({ Value t63594 = get(p_32594, NM(7), SITE(39251)); add(t63594, Value((num(get(p_32594, NM(154), SITE(39252))) * num(v_32601)))); }), Value((num(y_32599) - num(get(out10_32584, NM(8), SITE(39253))))), ({ Value t63595 = get(p_32594, NM(133), SITE(39254)); add(t63595, Value((num(get(p_32594, NM(140), SITE(39255))) * num(v_32601)))); })});
}
Value w3785(const Call& c) { (void)c; const Value p_32594 = c.fn->held_()[0]; const double q2_32597 = num(c.fn->held_()[1]); const Value out10_32584 = c.fn->held_()[2]; return Value(f3785(c[0], c[1], p_32594, q2_32597, out10_32584)); }
// lines 103900
Value f3796(Value land2_32716, Value b_32717) { Globals& G = *now_; 
Value M7_32718 = ({ const Value t63721 = land2_32716; Value t63720 = get(t63721, NM(1691), SITE(39310)); if (!truthy(t63720)) { t63720 = construct(global(NM(412), SITE(39312)), nullptr, uint32_t(0)); set(t63721, NM(1691), t63720, SITE(39311)); } t63720; }); double key7_32719 = Jround(num(get(b_32717, NM(77), SITE(39313))));
Value l_32720 = ({ const Value t63722 = M7_32718; ({ const Value t63723[] = {Value(key7_32719)}; invoke(t63722, NM(191), SITE(39314), t63723, uint32_t(1)); }); });
if (truthy(l_32720)) {
return l_32720;
}
if (less(get(M7_32718, NM(192), SITE(39315)), Value(60.0), 1)) {
(void)({ const Value t63724 = M7_32718; invoke(t63724, NM(193), SITE(39316), nullptr, uint32_t(0)); });
}
(void)(l_32720 = Value(array()));
double a2_32721 = ({ Value t63725 = get(b_32717, NM(77), SITE(39317)); (num(t63725) - G.REACH3_3413); }); double n3_32722 = std::ceil((({ double t63727 = ({ Value t63726 = get(b_32717, NM(75), SITE(39318)); (num(t63726) - num(get(b_32717, NM(77), SITE(39319)))); }); (t63727 + (2.0 * G.REACH3_3413)); }) / 2.0)); Value sum5_32723 = ({ const Value t63728[] = {Value((n3_32722 + 1.0))}; construct(global(NM(528), SITE(39320)), t63728, uint32_t(1)); }); Value top3_32724 = ({ const Value t63729[] = {Value((n3_32722 + 1.0))}; construct(global(NM(528), SITE(39321)), t63729, uint32_t(1)); });
for (Walk t63730(listed({Value((-1.0)), Value(1.0)})); t63730.next();) { Value side7_32726 = t63730.now();
for (Walk t63731(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t63731.next();) { Value e_32727 = t63731.now();
{
Value z_32728 = add(Value((less(side7_32726, Value(0.0), 0) ? 36.0 : 49.0)), e_32727);
Value was_32729 = ({ const Value t63732 = land2_32716; ({ const Value t63733[] = {Value(a2_32721), z_32728, side7_32726}; invoke(t63732, NM(321), SITE(39322), t63733, uint32_t(3)); }); });
{ double i_32730 = 1.0;
for (; (i_32730 <= n3_32722); (i_32730 = (i_32730 + 1.0))) {
{
Value v_32731 = ({ const Value t63735 = land2_32716; ({ const Value t63736[] = {Value((a2_32721 + (i_32730 * 2.0))), z_32728, side7_32726}; invoke(t63735, NM(321), SITE(39323), t63736, uint32_t(3)); }); }); double q2_32732 = ({ double t63737 = (std::fabs((num(v_32731) - num(was_32729))) / 2.0); (t63737 * (less(e_32727, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t63738 = sum5_32723; const Value t63739 = Value(i_32730); const Value t63740 = element(t63738, t63739); const Value t63741 = add(t63740, Value((q2_32732 / 12.0))); put(t63738, t63739, t63741); t63741; });
(void)({ double t63743 = i_32730; ({ const double t63742 = Jmax(num(element(top3_32724, i_32730)), q2_32732); put(top3_32724, Value(t63743), Value(t63742)); t63742; }); });
(void)(was_32729 = v_32731);
}
} }
}
}
}
double way3_32725 = 0.0;
{ double i_32733 = 1.0;
for (; (i_32733 <= n3_32722); (i_32733 = (i_32733 + 1.0))) {
{
double q2_32734 = ({ Value t63745 = element(sum5_32723, i_32733); Jmax(num(t63745), (0.55 * num(element(top3_32724, i_32733)))); });
if ((q2_32734 < 0.05)) {
{
(void)(way3_32725 = 0.0);
continue;
}
}
(void)(way3_32725 = (way3_32725 + (2.0 * Jhypot(1.0, Jmin(q2_32734, 2.2)))));
if (({ double t63746 = way3_32725; (t63746 >= ((q2_32734 < 0.3) ? 6.5 : G.LONG4_3414)); })) {
{
(void)({ const Value t63747 = l_32720; ({ const Value t63748[] = {Value(((a2_32721 + (i_32733 * 2.0)) - 1.0))}; invoke(t63747, NM(2), SITE(39324), t63748, uint32_t(1)); }); });
(void)(way3_32725 = 0.0);
}
}
}
} }
(void)({ const Value t63749 = M7_32718; ({ const Value t63750[] = {Value(key7_32719), l_32720}; invoke(t63749, NM(194), SITE(39325), t63750, uint32_t(2)); }); });
return l_32720;
}
// R4 104195
Value f3844(Value p_33159, Value o_33160, Value y_33161, Value at__33147) { 
return ({ const Value t64475[] = {p_33159, o_33160, add(get(p_33159, NM(215), SITE(39768)), y_33161)}; call(at__33147, undefined, t64475, uint32_t(3)); });
}
Value w3844(const Call& c) { (void)c; const Value at__33147 = c.fn->held_()[0]; return Value(f3844(c[0], c[1], c[2], at__33147)); }
// damp 104663
Value f3947(Value e_33678, Value o_33653, Value sc_33649) { Globals& G = *now_; 
return ({ const Value t65338[] = {(truthy(get(o_33653, NM(47), SITE(40555))) ? ({ const Value t65339 = sc_33649; ({ const Value t65340[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t65339, NM(296), SITE(40551), t65340, uint32_t(1)); }); }) : ({ const Value t65341 = sc_33649; ({ const Value t65342[] = {({ const Value t65343[] = {get(get(e_33678, NM(1016), SITE(40552)), NM(154), SITE(40553)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc6_3449, undefined, t65343, uint32_t(3)); }), Value(0.4)}; invoke(t65341, NM(296), SITE(40554), t65342, uint32_t(2)); }); })), get(get(e_33678, NM(1016), SITE(40556)), NM(576), SITE(40557))}; call(G.dim3_3450, undefined, t65338, uint32_t(2)); });
}
Value w3947(const Call& c) { (void)c; const Value o_33653 = c.fn->held_()[0]; const Value sc_33649 = c.fn->held_()[1]; return Value(f3947(c[0], o_33653, sc_33649)); }
// slab3 105990
Value f4024(double x02_34300, Value x12_34301, double y_34302, double h4_34303, Value col_34304, double e0_34305, double e1_34306, Value at15_34211, Value sc_34198, Value L3_34199) { Globals& G = *now_; if (missing(e0_34305)) e0_34305 = (-0.75); if (missing(e1_34306)) e1_34306 = 0.35; 
(void)({ Value t66349 = ({ const Value t66345[] = {Value(x02_34300), Value(y_34302), Value(e0_34305)}; call(at15_34211, undefined, t66345, uint32_t(3)); }); Value t66350 = ({ const Value t66346[] = {x12_34301, Value(y_34302), Value(e0_34305)}; call(at15_34211, undefined, t66346, uint32_t(3)); }); Value t66351 = ({ const Value t66347[] = {x12_34301, Value((y_34302 + h4_34303)), Value(e0_34305)}; call(at15_34211, undefined, t66347, uint32_t(3)); }); f4018(t66349, t66350, t66351, ({ const Value t66348[] = {Value(x02_34300), Value((y_34302 + h4_34303)), Value(e0_34305)}; call(at15_34211, undefined, t66348, uint32_t(3)); }), col_34304, L3_34199); });
(void)({ Value t66359 = ({ const Value t66352[] = {Value(x02_34300), Value((y_34302 + h4_34303)), Value(e0_34305)}; call(at15_34211, undefined, t66352, uint32_t(3)); }); Value t66360 = ({ const Value t66353[] = {x12_34301, Value((y_34302 + h4_34303)), Value(e0_34305)}; call(at15_34211, undefined, t66353, uint32_t(3)); }); Value t66361 = ({ const Value t66354[] = {x12_34301, Value((y_34302 + h4_34303)), Value(e1_34306)}; call(at15_34211, undefined, t66354, uint32_t(3)); }); Value t66362 = ({ const Value t66355[] = {Value(x02_34300), Value((y_34302 + h4_34303)), Value(e1_34306)}; call(at15_34211, undefined, t66355, uint32_t(3)); }); f4018(t66359, t66360, t66361, t66362, ({ const Value t66356 = sc_34198; ({ const Value t66357[] = {({ const Value t66358[] = {col_34304, Value(1.06)}; call(G.dim6_3535, undefined, t66358, uint32_t(2)); })}; invoke(t66356, NM(296), SITE(41118), t66357, uint32_t(1)); }); }), L3_34199); });
(void)({ Value t66368 = ({ const Value t66363[] = {Value(x02_34300), Value(y_34302), Value(e0_34305)}; call(at15_34211, undefined, t66363, uint32_t(3)); }); Value t66369 = ({ const Value t66364[] = {x12_34301, Value(y_34302), Value(e0_34305)}; call(at15_34211, undefined, t66364, uint32_t(3)); }); Value t66370 = ({ const Value t66365[] = {x12_34301, Value(y_34302), Value(e1_34306)}; call(at15_34211, undefined, t66365, uint32_t(3)); }); Value t66371 = ({ const Value t66366[] = {Value(x02_34300), Value(y_34302), Value(e1_34306)}; call(at15_34211, undefined, t66366, uint32_t(3)); }); f4018(t66368, t66369, t66370, t66371, ({ const Value t66367[] = {col_34304, Value(0.55)}; call(G.dim6_3535, undefined, t66367, uint32_t(2)); }), L3_34199); });
(void)({ Value t66377 = ({ const Value t66372[] = {Value(x02_34300), Value(y_34302), Value(e1_34306)}; call(at15_34211, undefined, t66372, uint32_t(3)); }); Value t66378 = ({ const Value t66373[] = {Value(x02_34300), Value(y_34302), Value(e0_34305)}; call(at15_34211, undefined, t66373, uint32_t(3)); }); Value t66379 = ({ const Value t66374[] = {Value(x02_34300), Value((y_34302 + h4_34303)), Value(e0_34305)}; call(at15_34211, undefined, t66374, uint32_t(3)); }); Value t66380 = ({ const Value t66375[] = {Value(x02_34300), Value((y_34302 + h4_34303)), Value(e1_34306)}; call(at15_34211, undefined, t66375, uint32_t(3)); }); f4018(t66377, t66378, t66379, t66380, ({ const Value t66376[] = {col_34304, Value(0.82)}; call(G.dim6_3535, undefined, t66376, uint32_t(2)); }), L3_34199); });
(void)({ Value t66386 = ({ const Value t66381[] = {x12_34301, Value(y_34302), Value(e0_34305)}; call(at15_34211, undefined, t66381, uint32_t(3)); }); Value t66387 = ({ const Value t66382[] = {x12_34301, Value(y_34302), Value(e1_34306)}; call(at15_34211, undefined, t66382, uint32_t(3)); }); Value t66388 = ({ const Value t66383[] = {x12_34301, Value((y_34302 + h4_34303)), Value(e1_34306)}; call(at15_34211, undefined, t66383, uint32_t(3)); }); Value t66389 = ({ const Value t66384[] = {x12_34301, Value((y_34302 + h4_34303)), Value(e0_34305)}; call(at15_34211, undefined, t66384, uint32_t(3)); }); f4018(t66386, t66387, t66388, t66389, ({ const Value t66385[] = {col_34304, Value(0.74)}; call(G.dim6_3535, undefined, t66385, uint32_t(2)); }), L3_34199); });
return undefined;
}
// half0 106100
double f4044(Value p_34452) { 
return ((num(({ Value t66916 = get(p_34452, NM(1688), SITE(41397)); add(t66916, get(p_34452, NM(1689), SITE(41398))); })) / 2.0) + 1.0);
}
// function 108596
Value w4098(const Call& c) { (void)c;   const Value q2_34906 = c.fn->held_()[0]; const Value L3_34904 = c.fn->held_()[1]; const Value R4_34905 = c.fn->held_()[2]; const Value out10_34903 = c.fn->held_()[3]; const double d_34928 = num(c.fn->held_()[4]);  Value i_34929 = c[0]; Value X_34930 = c[1]; Value h4_34931 = c[2]; 
(void)f4096(X_34930, (equal(q2_34906, TX(2450)) ? 0.5 : 0.58), MISSING, out10_34903, L3_34904, R4_34905);
for (Walk t67377(({ const Value t67380 = listed({listed({L3_34904, Value((-1.85))}), listed({Value((-1.85)), R4_34905})}); invoke(t67380, NM(51), SITE(41616), nullptr, uint32_t(0)); })); t67377.next();) { const Value t67378 = listOf(t67377.now()); Value j_34932 = element(t67378, 0.0); const Value t67379 = listOf(element(t67378, 1.0)); Value o0_34933 = element(t67379, 0.0); Value o1_34934 = element(t67379, 1.0);
{
double v_34935 = (0.93 + (0.15 * num(({ const Value t67381[] = {j_34932}; call(h4_34931, undefined, t67381, uint32_t(1)); }))));
if (less(({ const Value t67382[] = {j_34932, Value(1.0)}; call(h4_34931, undefined, t67382, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t67383 = out10_34903; ({ const Value t67384[] = {made(SHAPE(615), {listed({listed({X_34930, o0_34933}), listed({add(X_34930, Value(d_34928)), o0_34933}), listed({add(X_34930, Value(d_34928)), o1_34934}), listed({X_34930, o1_34934})}), listed({Value(v_34935), Value(v_34935), Value((v_34935 * 0.995))})})}; invoke(t67383, NM(2), SITE(41617), t67384, uint32_t(1)); }); });
}
if ((equal(q2_34906, TX(32)) && less(({ const Value t67385[] = {j_34932, Value(2.0)}; call(h4_34931, undefined, t67385, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_34936 = add(o0_34933, Value(({ double t67387 = (num(o1_34934) - num(o0_34933)); (t67387 * num(({ const Value t67386[] = {j_34932, Value(3.0)}; call(h4_34931, undefined, t67386, uint32_t(2)); }))); })));
(void)({ const Value t67388 = out10_34903; ({ const Value t67389[] = {made(SHAPE(616), {listed({listed({X_34930, u_34936}), listed({add(X_34930, Value((d_34928 * 0.5))), add(u_34936, Value((0.5 * (num(({ const Value t67390[] = {j_34932, Value(4.0)}; call(h4_34931, undefined, t67390, uint32_t(2)); })) - 0.5))))}), listed({add(X_34930, Value(d_34928)), add(u_34936, Value((1.4 * (num(({ const Value t67391[] = {j_34932, Value(5.0)}; call(h4_34931, undefined, t67391, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t67388, NM(2), SITE(41618), t67389, uint32_t(1)); }); });
}
}
if ((equal(q2_34906, TX(32)) && less(({ const Value t67392[] = {j_34932, Value(6.0)}; call(h4_34931, undefined, t67392, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t67396 = (num(X_34930) - 0.12); Value t67397 = add(o0_34933, Value(({ double t67394 = (num(o1_34934) - num(o0_34933)); (t67394 * num(({ const Value t67393[] = {j_34932, Value(7.0)}; call(h4_34931, undefined, t67393, uint32_t(2)); }))); }))); double t67398 = (0.16 + (0.3 * num(({ const Value t67395[] = {j_34932, Value(8.0)}; call(h4_34931, undefined, t67395, uint32_t(2)); })))); f4093(Value(t67396), t67397, 0.24, t67398, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_34903); });
}
if ((equal(q2_34906, TX(2451)) && less(({ const Value t67399[] = {j_34932, Value(2.0)}; call(h4_34931, undefined, t67399, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t67402 = add(X_34930, Value((6.0 * num(({ const Value t67400[] = {j_34932, Value(3.0)}; call(h4_34931, undefined, t67400, uint32_t(2)); }))))); Value t67403 = add(o0_34933, Value((2.0 * num(({ const Value t67401[] = {j_34932, Value(4.0)}; call(h4_34931, undefined, t67401, uint32_t(2)); }))))); f4093(t67402, t67403, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_34903); });
}
}
}
return undefined;
}
// function 111388
Value w4228(const Call& c) { (void)c;     Value s2_35988 = c[0]; 
return listed({get(s2_35988, NM(239), SITE(42791)), (truthy(get(s2_35988, NM(264), SITE(42795))) ? get(get(s2_35988, NM(264), SITE(42792)), NM(240), SITE(42793)) : get(s2_35988, NM(240), SITE(42794)))});
}
// function 111410
Value w4236(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36002 = c.fn->held_()[0]; const double G17_35985 = num(c.fn->held_()[1]);  Value e_36009 = c[0]; 
return (less(({ const Value t69239[] = {Value(({ Value t69240 = element(e_36009, 1.0); (num(t69240) - num(get(s2_36002, NM(240), SITE(42849)))); }))}; call(G.abs10_3691, undefined, t69239, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_36009, 0.0), Value((num(element(e_36009, 1.0)) - G17_35985))}) : e_36009);
}
// body 112274
Value w4372(const Call& c) { (void)c;   const Value at15_36756 = c.fn->held_()[0]; const Value ex_36754 = c.fn->held_()[1]; const Value eb_36755 = c.fn->held_()[2]; const Value H6_36746 = c.fn->held_()[3];  Value s2_36760 = c[0]; 
return made(SHAPE(638), {at15_36756, ex_36754, eb_36755, get(H6_36746, NM(354), SITE(43808)), Value((truthy(({ const Value t70375 = ({ const Value t70374 = get(s2_36760, NM(900), SITE(43809)); truthy(t70374) ? t70374 : Value(equal(get(s2_36760, NM(1767), SITE(43810)), TX(2460))); }); truthy(t70375) ? t70375 : Value(equal(get(s2_36760, NM(1767), SITE(43811)), TX(2153))); })) ? 0.0 : 8.0))});
}
// ring7 112382
Value f4394(double more7_36886, double y_36887, double n3_36874, double cx_36875, Value at15_36871, Value f3_36870, double cb_36876) { 
return ({ const Value t70502 = global(NM(169), SITE(43940)); ({ const Value t70503[] = {made(SHAPE(12), {Value(n3_36874)}), Value(function(w4395, "", 2, {Value(n3_36874), Value(more7_36886), Value(cx_36875), at15_36871, f3_36870, Value(y_36887), Value(cb_36876)}, 2))}; invoke(t70502, NM(125), SITE(43941), t70503, uint32_t(2)); }); });
}
// carla 113066
Value w4423(const Call& c) { Globals& G = *now_; (void)c;     Value K_37090 = c[0]; const Value t70940 = c[1]; needObject(t70940); Value X_37091 = get(t70940, NM(108), SITE(44248)); Value d_37092 = get(t70940, NM(232), SITE(44249)); 
(void)({ const Value t70941 = K_37090; ({ const Value t70942[] = {X_37091, d_37092}; invoke(t70941, NM(53), SITE(44250), t70942, uint32_t(2)); }); });

(void)({ Value t70943 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4424(t70943, get(G.C3_3775, NM(92), SITE(44251)), MISSING, K_37090, X_37091, d_37092); });
(void)({ Value t70945 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4424(t70945, ({ const Value t70944[] = {get(G.C3_3775, NM(92), SITE(44252)), Value(0.9)}; call(G.dim11_3774, undefined, t70944, uint32_t(2)); }), MISSING, K_37090, X_37091, d_37092); });
(void)({ Value t70947 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4424(t70947, ({ const Value t70946[] = {get(G.C3_3775, NM(92), SITE(44253)), Value(0.9)}; call(G.dim11_3774, undefined, t70946, uint32_t(2)); }), MISSING, K_37090, X_37091, d_37092); });
(void)({ Value t70948 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4424(t70948, get(G.C3_3775, NM(1792), SITE(44254)), MISSING, K_37090, X_37091, d_37092); });
(void)({ Value t70949 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4424(t70949, get(G.C3_3775, NM(1792), SITE(44255)), MISSING, K_37090, X_37091, d_37092); });
(void)({ Value t70950 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4424(t70950, get(G.C3_3775, NM(1049), SITE(44256)), 0.01, K_37090, X_37091, d_37092); });
(void)({ Value t70951 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4424(t70951, get(G.C3_3775, NM(86), SITE(44257)), 0.015, K_37090, X_37091, d_37092); });
(void)({ Value t70953 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4424(t70953, ({ const Value t70952[] = {get(G.C3_3775, NM(1049), SITE(44258)), Value(0.84)}; call(G.dim11_3774, undefined, t70952, uint32_t(2)); }), 0.02, K_37090, X_37091, d_37092); });
(void)({ Value t70955 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4424(t70955, ({ const Value t70954[] = {get(G.C3_3775, NM(1049), SITE(44259)), Value(0.9)}; call(G.dim11_3774, undefined, t70954, uint32_t(2)); }), 0.025, K_37090, X_37091, d_37092); });
(void)({ const Value t70956 = K_37090; ({ const Value t70957[] = {add(X_37091, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_37092) - 0.035)), get(G.C3_3775, NM(687), SITE(44260))}; invoke(t70956, NM(246), SITE(44261), t70957, uint32_t(5)); }); });
(void)({ Value t70959 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4424(t70959, ({ const Value t70958[] = {get(G.C3_3775, NM(84), SITE(44262)), Value(0.85)}; call(G.dim11_3774, undefined, t70958, uint32_t(2)); }), 0.01, K_37090, X_37091, d_37092); });
(void)({ const Value t70960 = K_37090; ({ const Value t70961[] = {add(X_37091, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_37092) - 0.012)), get(G.C3_3775, NM(156), SITE(44263))}; invoke(t70960, NM(246), SITE(44264), t70961, uint32_t(5)); }); });
(void)({ const Value t70962 = K_37090; ({ const Value t70963[] = {Value((num(X_37091) - 0.01)), Value(1.63), Value(0.105), Value((num(d_37092) - 0.02)), get(G.C3_3775, NM(84), SITE(44265))}; invoke(t70962, NM(246), SITE(44266), t70963, uint32_t(5)); }); });
(void)({ Value t70964 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4424(t70964, get(G.C3_3775, NM(156), SITE(44267)), 0.03, K_37090, X_37091, d_37092); });
(void)({ Value t70966 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4424(t70966, ({ const Value t70965[] = {get(G.C3_3775, NM(156), SITE(44268)), Value(0.9)}; call(G.dim11_3774, undefined, t70965, uint32_t(2)); }), 0.008, K_37090, X_37091, d_37092); });
return undefined;
}
// h4 113555
Value f4485(double e_37426, Box* n3_37406, Value s2_37407, Box* r_37422, Box* i_37423) { Globals& G = *now_; 
return ({ const Value t71746[] = {Value(({ double t71747 = (num(n3_37406->v) * 2.0); (t71747 + (less(s2_37407, Value(0.0), 1) ? 1.0 : 0.0)); })), r_37422->v, i_37423->v, Value(e_37426)}; call(G.hash_228, undefined, t71746, uint32_t(4)); });
}
// near13 114223
double f4548(Value p_37895, Value hh_37889, double H6_37873, Value a0_37885, Value b0_37886) { Globals& G = *now_; 
return ({ double t72498 = ((-num(get(p_37895, NM(1688), SITE(45227)))) - 1.6); (t72498 - (5.5 * (1.0 - num(({ const Value t72497[] = {Value(f4547(get(p_37895, NM(77), SITE(45228)), H6_37873, a0_37885, b0_37886)), Value(1.0), Value(9.0)}; call(G.ease_227, undefined, t72497, uint32_t(3)); }))))); });
}
Value w4548(const Call& c) { (void)c; const Value hh_37889 = c.fn->held_()[0]; const double H6_37873 = num(c.fn->held_()[1]); const Value a0_37885 = c.fn->held_()[2]; const Value b0_37886 = c.fn->held_()[3]; return Value(f4548(c[0], hh_37889, H6_37873, a0_37885, b0_37886)); }
// function 114295
Value w4562(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37954 = c.fn->held_()[0]; const Value id_37948 = c.fn->held_()[1];  const Value t72581 = listOf(c[0]); Value zr_37961 = element(t72581, 0.0); Value W9_37962 = element(t72581, 1.0); Value high4_37963 = element(t72581, 2.0); Value per_37964 = element(t72581, 3.0); Value t72582 = element(t72581, 4.0); if (t72582.undef()) t72582 = zr_37961; Value z_37965 = t72582; 
Value q2_37966 = Value(array());
{ Box* x_37967 = box(Value((std::ceil(((num(get(c2_37954, NM(123), SITE(45281))) / num(W9_37962)) - 0.5)) * num(W9_37962))));
for (bool t72583 = false;; t72583 = true) { if (t72583) { x_37967 = box(x_37967->v); (void)(x_37967->v = add(x_37967->v, W9_37962));
 } if (!({ Value t72585 = ({ Value t72584 = x_37967->v; add(t72584, Value((num(W9_37962) / 2.0))); }); less(t72585, get(c2_37954, NM(75), SITE(45282)), 2); })) break;
{
Value i_37968 = made(SHAPE(664), {zr_37961, z_37965, W9_37962, Value((-1.0)), element(G.DRAW2_3842, id_37948)});
(void)({ const Value t72586 = q2_37966; ({ const Value t72587[] = {made(SHAPE(665), {({ Value t72588 = x_37967->v; add(t72588, Value((num(W9_37962) / 2.0))); }), z_37965, listed({add(W9_37962, Value(1.0)), high4_37963, per_37964}), Value(function(w4563, "paint", 1, {i_37968, Value(reinterpret_cast<uint64_t>(x_37967), 0), W9_37962}, 2))})}; invoke(t72586, NM(2), SITE(45283), t72587, uint32_t(1)); }); });
}
} }
return q2_37966;
}
// r 114403
Value f4598(double e_38179, Value sd_38067, bool swamp2_38171, Value n3_38170, double j_38173) { Globals& G = *now_; 
return ({ const Value t72830[] = {sd_38067, Value((((swamp2_38171 ? 1750.0 : 1730.0) + e_38179) + (num(n3_38170) * 7.0))), Value(j_38173)}; call(G.hash_228, undefined, t72830, uint32_t(3)); });
}
// f3 117943
Value w4737(const Call& c) { (void)c;   const double tw_38607 = num(c.fn->held_()[0]); const double kE_38609 = num(c.fn->held_()[1]); const double S37_38597 = num(c.fn->held_()[2]); const double sideY_38606 = num(c.fn->held_()[3]); const double th2_38608 = num(c.fn->held_()[4]); const double TT_38599 = num(c.fn->held_()[5]);  Value p_38953 = c[0]; 
return ({ Value t74482 = element(p_38953, 0.0); f4711(t74482, element(p_38953, 1.0), Value(0.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); });
}
// function 119257
Value w4874(const Call& c) { (void)c;   const Value q2_39678 = c.fn->held_()[0]; const Value P15_39686 = c.fn->held_()[1];   
return ({ Value t75262; t75262 = ({ const Value t75263 = q2_39678; const Value t75264 = get(t75263, NM(674), SITE(46697)); if (t75264.none()) goto L75261; ({ const Value t75265[] = {P15_39686}; call(t75264, t75263, t75265, uint32_t(1)); }); }); L75261: t75262; });
}
// function 145947
Value w5032(const Call& c) { (void)c;     Value v_40890 = c[0]; 
return Value((num(v_40890) * 0.92));
}
// lines3 146923
Value w5036(const Call& c) { Globals& G = *now_; (void)c;     Value lists_40906 = restArgs(c, 0); 
for (Walk t77905(({ const Value t77906 = lists_40906; invoke(t77906, NM(667), SITE(48234), nullptr, uint32_t(0)); })); t77905.next();) { Value c2_40907 = t77905.now();
for (Walk t77907(listed({get(c2_40907, NM(488), SITE(48235)), get(c2_40907, NM(1196), SITE(48236))})); t77907.next();) { Value v_40908 = t77907.now();
if (truthy(v_40908)) {
(void)({ const Value t77916 = ({ const Value t77915 = ({ Value t77908 = G.LINES4_4636; element(t77908, get(c2_40907, NM(135), SITE(48237))); }); truthy(t77915) ? t77915 : ({ Value t77910; t77910 = ({ const Value t77913 = ({ const Value t77911 = get(v_40908, NM(1893), SITE(48238)); if (t77911.none()) goto L77909; ({ const Value t77912[] = {regex(TX(2684), "g"), TX(2685)}; invoke(t77911, NM(1561), SITE(48239), t77912, uint32_t(2)); }); }); ({ const Value t77914[] = {regex(TX(2686), "g"), TX(2687)}; invoke(t77913, NM(1561), SITE(48240), t77914, uint32_t(2)); }); }); L77909: t77910; }); }); set(v_40908, NM(1893), t77916, SITE(48241)); t77916; });
}
}
}
return undefined;
}
// function 157085
Value w5130(const Call& c) { (void)c;   const Value s2_41393 = c.fn->held_()[0];  Value id_41415 = c[0]; 
return Value(less(get(element(get(s2_41393, NM(2014), SITE(49056)), id_41415), NM(198), SITE(49057)), Value(0.0), 1));
}
// function 156730
Value w5167(const Call& c) { (void)c;   const Value l_41512 = c.fn->held_()[0]; const double n3_41514 = num(c.fn->held_()[1]);  Value __41516 = c[0]; Value k_41517 = c[1]; 
return element(l_41512, ({ Value t79139 = add(Value(n3_41514), k_41517); Jmod(num(t79139), num(lengthOf(l_41512, SITE(49359)))); }));
}
// standing2 158109
Value w5230(const Call& c) { (void)c;     Value x_41660 = c[0]; Value t79564 = c[1]; if (t79564.undef()) t79564 = Value(object()); const Value t79565 = t79564; needObject(t79565); Value t79566 = get(t79565, NM(278), SITE(49735)); if (t79566.undef()) t79566 = TX(3006); Value day17_41661 = t79566; Value t79567 = get(t79565, NM(2046), SITE(49736)); if (t79567.undef()) t79567 = TX(2); Value them_41662 = t79567; 
Value l_41663 = listed({TX(2497)}); Value s2_41664 = get(get(x_41660, NM(77), SITE(49737)), NM(2047), SITE(49738));
if ((!truthy(s2_41664) || equal(day17_41661, TX(3007)))) {
return ({ const Value t79568 = l_41663; ({ const Value t79569[] = {TX(220)}; invoke(t79568, NM(17), SITE(49739), t79569, uint32_t(1)); }); });
}
Value e_41665 = get(s2_41664, NM(75), SITE(49740)); bool open11_41666 = (({ Value t79570 = get(get(x_41660, NM(232), SITE(49741)), NM(2048), SITE(49742)); equal(t79570, ({ 0.0; undefined; })); }) && less(get(x_41660, NM(140), SITE(49743)), Value(24.0), 2));
if (!equal(them_41662, TX(2499))) {
{
if (!truthy(get(s2_41664, NM(48), SITE(49744)))) {
{
if (!truthy(({ const Value t79571 = e_41665; !truthy(t79571) ? t79571 : Value(less(get(x_41660, NM(140), SITE(49745)), Value(19.0), 3)); }))) {
(void)({ const Value t79572 = l_41663; ({ const Value t79573[] = {TX(2499)}; invoke(t79572, NM(2), SITE(49746), t79573, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_41665, TX(3008)) && equal(get(x_41660, NM(140), SITE(49747)), Value(20.0)))) {
(void)({ const Value t79574 = l_41663; ({ const Value t79575[] = {TX(2500)}; invoke(t79574, NM(2), SITE(49748), t79575, uint32_t(1)); }); });
} else {
if ((open11_41666 && (equal(e_41665, TX(3009)) || (equal(e_41665, TX(3010)) && less(get(x_41660, NM(140), SITE(49749)), Value(20.0), 1))))) {
(void)({ const Value t79576 = l_41663; ({ const Value t79577[] = {TX(2499)}; invoke(t79576, NM(2), SITE(49750), t79577, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t79579 = ({ Value t79578 = get(get(x_41660, NM(232), SITE(49751)), NM(2049), SITE(49752)); !equal(t79578, ({ 0.0; undefined; })); }); t79579 ? Value(t79579) : get(get(x_41660, NM(196), SITE(49753)), NM(2049), SITE(49754)); }))) {
(void)({ const Value t79580 = l_41663; ({ const Value t79581[] = {TX(2498)}; invoke(t79580, NM(2), SITE(49755), t79581, uint32_t(1)); }); });
}
return ({ const Value t79582 = l_41663; ({ const Value t79583[] = {TX(220)}; invoke(t79582, NM(17), SITE(49756), t79583, uint32_t(1)); }); });
}
// function 158568
Value w5280(const Call& c) { (void)c;   const Value s2_41837 = c.fn->held_()[0];  Value c2_41848 = c[0]; 
return ({ Value t79960 = get(s2_41837, NM(2094), SITE(50120)); ({ const Value t79959 = Value(object()); put(t79960, c2_41848, t79959); t79959; }); });
}
// needs 158733
Value f5287(Value s2_41883, Value car3_41884, Value et_41885, Value trap_41886, Value mine5_41887) { Globals& G = *now_; if (missing(mine5_41887)) mine5_41887 = Value(true); 
Value c2_41888 = ({ Value t80130 = G.CARS4_4952; element(t80130, get(car3_41884, NM(135), SITE(50246))); }); bool bike2_41889 = equal(get(c2_41888, NM(56), SITE(50247)), TX(1279)); Value y_41890 = get(c2_41888, NM(411), SITE(50248)); Value out10_41891 = Value(array());
if (bike2_41889) {
(void)f5288(TX(3073), s2_41883, out10_41891);
}
if (less(et_41885, Value(14.0), 0)) {
(void)f5288(TX(2666), s2_41883, out10_41891);
}
if ((less(et_41885, Value(10.0), 0) || less(trap_41886, Value(217.3), 1))) {
(void)f5288(TX(3074), s2_41883, out10_41891);
}
if (((bike2_41889 || equal(get(c2_41888, NM(56), SITE(50249)), TX(1215))) || equal(get(c2_41888, NM(56), SITE(50250)), TX(1339)))) {
return out10_41891;
}
bool spared_41894 = (((less(y_41890, Value(2014.0), 3) && less(et_41885, Value(9.0), 3)) && less(trap_41886, Value(240.0), 2)) || ((less(y_41890, Value(2008.0), 3) && less(et_41885, Value(10.0), 3)) && less(trap_41886, Value(217.3), 2)));
if ((equal(get(get(car3_41884, NM(1745), SITE(50251)), NM(56), SITE(50252)), TX(3075)) && less(et_41885, Value(14.0), 0))) {
(void)f5289(TX(3076), mine5_41887, car3_41884, out10_41891);
}
if (!spared_41894) {
{
if (less(et_41885, Value(12.0), 0)) {
(void)f5289(TX(3077), mine5_41887, car3_41884, out10_41891);
}
if ((less(et_41885, Value(10.0), 0) || less(trap_41886, Value(217.3), 1))) {
(void)f5289(TX(3078), mine5_41887, car3_41884, out10_41891);
} else {
if ((less(et_41885, Value(11.5), 0) && !truthy(get(get(car3_41884, NM(2111), SITE(50253)), NM(2113), SITE(50254))))) {
(void)f5289(TX(3079), mine5_41887, car3_41884, out10_41891);
}
}
}
}
if (less(trap_41886, Value(240.0), 1)) {
(void)f5289(TX(3080), mine5_41887, car3_41884, out10_41891);
}
return out10_41891;
}
Value w5287(const Call& c) { (void)c;  return Value(f5287(c[0], c[1], c[2], c[3], c[4])); }
// function 159104
Value w5336(const Call& c) { (void)c;     Value l_42065 = c[0]; 
return element(l_42065, 0.0);
}
// crash 160761
Value f5429(Value s2_42398, Value e_42399, Value car3_42400, double kmh_42401, Value notes_42402, Value out10_42403) { Globals& G = *now_; 
Value c2_42404 = ({ Value t81998 = G.CARS4_4952; element(t81998, get(car3_42400, NM(135), SITE(52061))); }); Value part2_42405 = ({ const Value t81999[] = {Value(Jpow((kmh_42401 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp31_4937, undefined, t81999, uint32_t(3)); }); double v0_42406 = (truthy(c2_42404) ? f5285(car3_42400) : 0.0); Value body0_42407 = get(car3_42400, NM(6), SITE(52062)); Value cost_42408 = (truthy(c2_42404) ? ({ const Value t82000[] = {({ Value t82002 = ({ const Value t82001[] = {get(car3_42400, NM(135), SITE(52063)), Value((90.0 * num(part2_42405)))}; call(G.bodyBill_5035, undefined, t82001, uint32_t(2)); }); add(t82002, Value(((num(part2_42405) * num(get(c2_42404, NM(2079), SITE(52064)))) * 0.15))); })}; call(G.round52_4942, undefined, t82000, uint32_t(1)); }) : Value(0.0)); bool tot_42409 = (truthy(c2_42404) ? less(cost_42408, Value((v0_42406 * 0.75)), 1) : less(part2_42405, Value(0.5), 1));
(void)({ const Value t82003[] = {s2_42398, Value((tot_42409 ? (-3.0) : (-1.0)))}; call(G.known2_5022, undefined, t82003, uint32_t(2)); });
(void)f5360(s2_42398, TX(1862), undefined);
(void)({ const bool t82004 = true; set(out10_42403, NM(1466), Value(t82004), SITE(52065)); t82004; });
(void)({ const bool t82005 = tot_42409; set(out10_42403, NM(2194), Value(t82005), SITE(52066)); t82005; });
(void)({ const double t82007 = Jmax((tot_42409 ? 5.0 : 30.0), ({ Value t82006 = get(car3_42400, NM(6), SITE(52067)); (num(t82006) - (90.0 * num(part2_42405))); })); set(car3_42400, NM(6), Value(t82007), SITE(52068)); t82007; });
if ((less(part2_42405, Value(0.1), 1) || tot_42409)) {
(void)({ const Value t82009 = out10_42403; Value t82008 = get(t82009, NM(2195), SITE(52069)); if (!truthy(t82008)) { t82008 = (tot_42409 ? TX(3404) : TX(3405)); set(t82009, NM(2195), t82008, SITE(52070)); } t82008; });
}
(void)({ const Value t82010 = get(e_42399, NM(2102), SITE(52071)); ({ const Value t82011[] = {(tot_42409 ? TX(3406) : TX(3407))}; invoke(t82010, NM(2), SITE(52072), t82011, uint32_t(1)); }); });
if (truthy(({ const Value t82012 = get(e_42399, NM(937), SITE(52073)); !truthy(t82012) ? t82012 : Value(!truthy(get(e_42399, NM(60), SITE(52074)))); }))) {
{
(void)({ const Value t82013 = notes_42402; ({ const Value t82014[] = {TX(3408)}; invoke(t82013, NM(2), SITE(52075), t82014, uint32_t(1)); }); });
(void)({ const Value t82015[] = {s2_42398, Value((-12.0))}; call(G.known2_5022, undefined, t82015, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_42400, NM(2015), SITE(52076)))) {
{
Value had_42410 = get(car3_42400, NM(2205), SITE(52077)); Value bill_42411 = f5428(s2_42398, car3_42400, cost_42408);
(void)({ const Value t82017 = e_42399; Value t82016 = get(t82017, NM(1466), SITE(52078)); if (!truthy(t82016)) { t82016 = Value(tot_42409); set(t82017, NM(1466), t82016, SITE(52079)); } t82016; });
(void)({ const Value t82018 = notes_42402; ({ const Value t82019[] = {(truthy(bill_42411) ? glue({({ const Value t82020[] = {bill_42411}; call(G.money_4941, undefined, t82020, uint32_t(1)); }), TX(3409)}) : TX(3410))}; invoke(t82018, NM(2), SITE(52080), t82019, uint32_t(1)); }); });
(void)({ const Value t82021[] = {s2_42398, glue({TX(3411), (truthy(get(e_42399, NM(60), SITE(52083))) ? glue({get(({ Value t82022 = G.RIVALS_5005; element(t82022, get(e_42399, NM(984), SITE(52081))); }), NM(140), SITE(52082)), TX(3412)}) : TX(3413)), TX(220), ({ const Value t82023[] = {get(car3_42400, NM(135), SITE(52084))}; call(G.carName_4958, undefined, t82023, uint32_t(1)); }), (truthy(had_42410) ? TX(3414) : TX(2)), TX(2752), Value(Jround(kmh_42401)), TX(3415), (truthy(bill_42411) ? glue({TX(3416), ({ const Value t82024[] = {bill_42411}; call(G.money_4941, undefined, t82024, uint32_t(1)); }), TX(2846)}) : TX(3417))}), TX(2799)}; call(G.note_5018, undefined, t82021, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t82025 = get(e_42399, NM(873), SITE(52085)); !truthy(t82025) ? t82025 : Value(!truthy(get(e_42399, NM(2202), SITE(52086)))); }))) {
{
({ const Value t82026 = s2_42398; const Value t82028 = get(t82026, NM(2092), SITE(52087)); const double t82029 = (num(t82028) + 1.0); set(t82026, NM(2092), Value(t82029), SITE(52088)); t82029; });
(void)({ const double t82030 = 0.0; set(s2_42398, NM(1853), Value(t82030), SITE(52089)); t82030; });
(void)({ const double t82031 = Jmin(5.0, num(add(get(s2_42398, NM(2091), SITE(52090)), Value(1.0)))); set(s2_42398, NM(2091), Value(t82031), SITE(52091)); t82031; });
if (less(get(s2_42398, NM(2092), SITE(52092)), Value(3.0), 3)) {
{
(void)({ const Value t82033 = add(({ const Value t82032[] = {s2_42398}; call(G.stamp2_5055, undefined, t82032, uint32_t(1)); }), Value(12.0)); set(s2_42398, NM(2093), t82033, SITE(52093)); t82033; });
}
}
if (tot_42409) {
{
double v_42412 = (truthy(get(car3_42400, NM(2150), SITE(52096))) ? 0.0 : Jmax(0.0, ({ Value t82034 = get(e_42399, NM(2167), SITE(52094)); (num(t82034) - num(get(e_42399, NM(119), SITE(52095)))); })));
(void)f5281(s2_42398, Value(v_42412), TX(3362));
(void)({ const Value t82037 = ({ const Value t82035 = get(s2_42398, NM(1417), SITE(52097)); ({ const Value t82036[] = {Value(function(w5430, "", 1, {car3_42400}, 2))}; invoke(t82035, NM(52), SITE(52098), t82036, uint32_t(1)); }); }); set(s2_42398, NM(1417), t82037, SITE(52099)); t82037; });
(void)({ const bool t82039 = ({ const bool t82038 = true; set(e_42399, NM(1466), Value(t82038), SITE(52100)); t82038; }); set(e_42399, NM(955), Value(t82039), SITE(52101)); t82039; });
(void)({ const Value t82040 = notes_42402; ({ const Value t82041[] = {(truthy(get(car3_42400, NM(2150), SITE(52103))) ? add(TX(3418), (equal(get(car3_42400, NM(2150), SITE(52102)), TX(2499)) ? TX(3419) : TX(3420))) : glue({TX(3418), ({ const Value t82042[] = {Value(v_42412)}; call(G.money_4941, undefined, t82042, uint32_t(1)); }), TX(3421)}))}; invoke(t82040, NM(2), SITE(52104), t82041, uint32_t(1)); }); });
(void)({ const Value t82043[] = {s2_42398, glue({TX(3422), ({ const Value t82044[] = {get(car3_42400, NM(135), SITE(52105)), ({ const Value t82045[] = {e_42399, car3_42400}; call(G.foreign_4964, undefined, t82045, uint32_t(2)); })}; call(G.the_4962, undefined, t82044, uint32_t(2)); }), TX(2752), Value(Jround(kmh_42401)), TX(3423), ({ const Value t82046[] = {Value(v_42412)}; call(G.money_4941, undefined, t82046, uint32_t(1)); }), TX(3424), ({ const Value t82047[] = {get(car3_42400, NM(135), SITE(52106)), TX(3425), TX(3426)}; call(G.by2_4969, undefined, t82047, uint32_t(3)); }), TX(2846)}), TX(2799)}; call(G.note_5018, undefined, t82043, uint32_t(3)); });
}
} else {
{
double v_42414 = Jmax(0.0, (num(cost_42408) - num(get(e_42399, NM(119), SITE(52107)))));
(void)f5281(s2_42398, Value((-Jmin(num(cost_42408), num(get(e_42399, NM(119), SITE(52108)))))), TX(3157));
(void)({ const Value t82048 = body0_42407; set(car3_42400, NM(6), t82048, SITE(52109)); t82048; });
(void)({ const Value t82050 = add(({ const Value t82049[] = {s2_42398}; call(G.stamp2_5055, undefined, t82049, uint32_t(1)); }), Value(1.0)); set(car3_42400, NM(951), t82050, SITE(52110)); t82050; });
(void)({ const Value t82053 = glue({({ const Value t82051[] = {get(car3_42400, NM(135), SITE(52111)), ({ const Value t82052[] = {e_42399, car3_42400}; call(G.foreign_4964, undefined, t82052, uint32_t(2)); })}; call(G.The_4963, undefined, t82051, uint32_t(2)); }), TX(3427)}); set(car3_42400, NM(1942), t82053, SITE(52112)); t82053; });
(void)({ const Value t82054 = notes_42402; ({ const Value t82055[] = {glue({TX(3428), ({ const Value t82056[] = {Value(v_42414)}; call(G.money_4941, undefined, t82056, uint32_t(1)); }), TX(3429), ({ const Value t82057[] = {Value(Jmin(num(cost_42408), num(get(e_42399, NM(119), SITE(52113)))))}; call(G.money_4941, undefined, t82057, uint32_t(1)); }), TX(2846)})}; invoke(t82054, NM(2), SITE(52114), t82055, uint32_t(1)); }); });
(void)({ const Value t82058[] = {s2_42398, glue({TX(3402), Value(Jround(kmh_42401)), TX(3430), ({ const Value t82059[] = {Value(v_42414)}; call(G.money_4941, undefined, t82059, uint32_t(1)); }), TX(3431)}), TX(2799)}; call(G.note_5018, undefined, t82058, uint32_t(3)); });
}
}
}
} else {
{
Value bill_42415 = (truthy(c2_42404) ? ({ const Value t82060[] = {({ const Value t82061[] = {get(car3_42400, NM(135), SITE(52115)), Value((num(body0_42407) - num(get(car3_42400, NM(6), SITE(52116)))))}; call(G.bodyBill_5035, undefined, t82061, uint32_t(2)); })}; call(G.round52_4942, undefined, t82060, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t82062 = notes_42402; ({ const Value t82063[] = {(tot_42409 ? (truthy(get(e_42399, NM(873), SITE(52117))) ? TX(3432) : TX(3433)) : glue({(truthy(get(e_42399, NM(873), SITE(52118))) ? TX(3434) : TX(3435)), (truthy(bill_42415) ? glue({TX(3436), ({ const Value t82064[] = {bill_42415}; call(G.money_4941, undefined, t82064, uint32_t(1)); }), TX(2846)}) : TX(2))}))}; invoke(t82062, NM(2), SITE(52119), t82063, uint32_t(1)); }); });
(void)({ const Value t82065[] = {s2_42398, (tot_42409 ? glue({TX(3422), ({ const Value t82066[] = {get(car3_42400, NM(135), SITE(52120)), ({ const Value t82067[] = {e_42399, car3_42400}; call(G.foreign_4964, undefined, t82067, uint32_t(2)); })}; call(G.the_4962, undefined, t82066, uint32_t(2)); }), TX(2752), Value(Jround(kmh_42401)), TX(3415), (truthy(get(e_42399, NM(873), SITE(52121))) ? TX(3437) : TX(3438))}) : glue({TX(3402), Value(Jround(kmh_42401)), TX(3439), ({ const Value t82068[] = {get(car3_42400, NM(135), SITE(52122)), ({ const Value t82069[] = {e_42399, car3_42400}; call(G.foreign_4964, undefined, t82069, uint32_t(2)); })}; call(G.the_4962, undefined, t82068, uint32_t(2)); }), TX(2807), (truthy(get(e_42399, NM(873), SITE(52123))) ? TX(3440) : TX(3441))})), TX(2799)}; call(G.note_5018, undefined, t82065, uint32_t(3)); });
if (tot_42409) {
{
Value v_42416 = (truthy(get(car3_42400, NM(2150), SITE(52126))) ? Value(0.0) : ({ const Value t82070[] = {Value((num(get(({ Value t82071 = G.CARS4_4952; element(t82071, get(car3_42400, NM(135), SITE(52124))); }), NM(2075), SITE(52125))) * 0.12))}; call(G.round52_4942, undefined, t82070, uint32_t(1)); }));
(void)f5281(s2_42398, v_42416, TX(3291));
(void)({ const Value t82074 = ({ const Value t82072 = get(s2_42398, NM(1417), SITE(52127)); ({ const Value t82073[] = {Value(function(w5431, "", 1, {car3_42400}, 2))}; invoke(t82072, NM(52), SITE(52128), t82073, uint32_t(1)); }); }); set(s2_42398, NM(1417), t82074, SITE(52129)); t82074; });
(void)({ const bool t82076 = ({ const bool t82075 = true; set(e_42399, NM(1466), Value(t82075), SITE(52130)); t82075; }); set(e_42399, NM(955), Value(t82076), SITE(52131)); t82076; });
(void)({ const Value t82077 = notes_42402; ({ const Value t82078[] = {(truthy(get(car3_42400, NM(2150), SITE(52133))) ? (equal(get(car3_42400, NM(2150), SITE(52132)), TX(2499)) ? TX(3442) : TX(3443)) : glue({TX(3444), ({ const Value t82079[] = {v_42416}; call(G.money_4941, undefined, t82079, uint32_t(1)); }), TX(2846)}))}; invoke(t82077, NM(2), SITE(52134), t82078, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 161030
Value w5449(const Call& c) { (void)c;     Value id_42500 = c[0]; 
return id_42500;
}
// function 162021
Value w5527(const Call& c) { (void)c;     Value p3_42705 = c[0]; 
(void)({ const Value t83319 = p3_42705; ({ const Value t83320[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1682)}; invoke(t83319, NM(152), SITE(53299), t83320, uint32_t(5)); }); });
(void)({ const Value t83321 = p3_42705; ({ const Value t83322[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1748)}; invoke(t83321, NM(152), SITE(53300), t83322, uint32_t(5)); }); });
return undefined;
}
// view 163320
Value w5656(const Call& c) { (void)c;   const Value G17_43162 = c.fn->held_()[0]; const Value a2_43173 = c.fn->held_()[1];  Value t_43189 = c[0]; 
return (less(t_43189, Value(8.7), 0) ? listed({add(get(G17_43162, NM(563), SITE(53890)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t84267 = a2_43173; ({ const Value t84268[] = {t_43189}; invoke(t84267, NM(337), SITE(53891), t84268, uint32_t(1)); }); }));
}
// function 163759
Value w5692(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43216 = c.fn->held_()[0];  Value p2_43317 = c[0]; 
return ({ const Value t84634[] = {p2_43317, made(SHAPE(903), {get(s2_43216, NM(1863), SITE(54077))})}; call(G.under10_5313, undefined, t84634, uint32_t(2)); });
}
// function 163867
Value w5699(const Call& c) { (void)c;   const Value d_43328 = c.fn->held_()[0];  Value q2_43336 = c[0]; 
return Value((num(q2_43336) * (0.2 + (0.8 * num(d_43328)))));
}
// function 164701
Value w5771(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43608 = c[0]; 
return ({ const Value t85479[] = {p3_43608, made(SHAPE(919), {TX(4116)})}; call(G.mug_1720, undefined, t85479, uint32_t(2)); });
}
// function 165471
Value w5835(const Call& c) { (void)c;     Value p3_43765 = c[0]; 
(void)({ const Value t86066 = p3_43765; ({ const Value t86067[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t86066, NM(330), SITE(54821), t86067, uint32_t(3)); }); });
for (Walk t86068(listed({Value(0.03), Value(0.37)})); t86068.next();) { Value a2_43766 = t86068.now();
(void)({ const Value t86069 = p3_43765; ({ const Value t86070[] = {listed({listed({a2_43766, Value(0.0)}), listed({a2_43766, Value(2.28)})}), TX(4348), Value(0.03)}; invoke(t86069, NM(270), SITE(54822), t86070, uint32_t(3)); }); });
}
{ double n3_43767 = 0.0;
for (; (n3_43767 < 8.0); (n3_43767 = (n3_43767 + 1.0))) {
(void)({ const Value t86072 = p3_43765; ({ const Value t86073[] = {Value(0.04), Value((0.2 + (n3_43767 * 0.27))), Value(0.32), Value(0.025), TX(1748)}; invoke(t86072, NM(152), SITE(54823), t86073, uint32_t(5)); }); });
} }
(void)({ const Value t86074 = p3_43765; ({ const Value t86075[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4304), Value(0.0)}; invoke(t86074, NM(152), SITE(54824), t86075, uint32_t(6)); }); });
(void)({ const Value t86076 = p3_43765; ({ const Value t86077[] = {TX(4349), Value(0.2), Value(1.045), Value(0.055), TX(4286)}; invoke(t86076, NM(147), SITE(54825), t86077, uint32_t(5)); }); });
return undefined;
}
// at 166925
Value w6008(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44272 = c.fn->held_()[0]; const Value X_44274 = c.fn->held_()[1];  Value t_44282 = c[0]; 
bool second3_44283 = less(t_44282, Value(6.8), 1); double s2_44284 = (num(t_44282) - 6.8); Value L3_44285 = Value(array()); Value wheels2_44286 = Value(array());
for (Walk t87131(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t87131.next();) { const Value t87132 = listOf(t87131.now()); Value n3_44290 = element(t87132, 0.0); Value a2_44291 = element(t87132, 1.0);
{
const Value t87133 = listOf(f6006(n3_44290, a2_44291, t_44282, X_44274, P15_44272)); Value x_44292 = element(t87133, 0.0); Value u_44293 = element(t87133, 1.0);
if ((less(u_44293, Value(0.0), 2) || less(u_44293, Value(1.0), 3))) {
continue;
}
Value who4_44294 = ({ Value t87134 = listed({TX(3359), TX(4470), TX(4465), TX(4380)}); element(t87134, Jmod(num(n3_44290), 4.0)); });
(void)({ const Value t87135 = L3_44285; ({ const Value t87136[] = {made(SHAPE(972), {who4_44294, add(TX(1649), n3_44290), add(x_44292, Value(0.55)), Value((-1.0)), TX(4471), Value((num(add(x_44292, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(932), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_44282})}; invoke(t87135, NM(2), SITE(55493), t87136, uint32_t(1)); }); });
(void)({ const Value t87137 = wheels2_44286; ({ const Value t87138[] = {listed({x_44292, n3_44290})}; invoke(t87137, NM(2), SITE(55494), t87138, uint32_t(1)); }); });
}
}
Value lx2_44287 = (second3_44283 ? ({ Value t87142 = ({ const Value t87139[] = {add(get(P15_44272, NM(315), SITE(55495)), Value(2.6)), add(X_44274, Value(3.6)), ({ const Value t87140[] = {Value(s2_44284), Value(0.0), Value(2.2)}; call(G.S19_5425, undefined, t87140, uint32_t(3)); })}; call(G.mix25_5420, undefined, t87139, uint32_t(3)); }); add(t87142, Value((num(({ const Value t87141[] = {Value(s2_44284), Value(4.2), Value(6.4)}; call(G.S19_5425, undefined, t87141, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_44288 = (second3_44283 ? ({ const Value t87143[] = {Value(s2_44284), Value(2.2), Value(4.0)}; call(G.S19_5425, undefined, t87143, uint32_t(3)); }) : Value(0.0)); Value sit2_44289 = made(SHAPE(973), {TX(4465), TX(4464), Value((num(get(P15_44272, NM(154), SITE(55496))) - 2.62)), Value(1.0), ((Jmod(num(t_44282), 7.0) < 4.0) ? TX(921) : TX(1065)), Value(Jmod(num(t_44282), 7.0)), TX(664), TX(4205), Value(0.1), TX(4472)});
if ((Jmod(num(t_44282), 7.0) < 4.0)) {
{
(void)({ const Value t87144 = made(SHAPE(974), {listed({Value(0.1), Value(0.14)})}); set(sit2_44289, NM(663), t87144, SITE(55497)); t87144; });
(void)({ const Value t87145 = TX(63); set(sit2_44289, NM(57), t87145, SITE(55498)); t87145; });
}
}
return made(SHAPE(975), {Value(1.0), ({ Arr* t87146 = array(3); t87146->push(sit2_44289); spread(t87146, L3_44285); spread(t87146, (second3_44283 ? listed({made(SHAPE(967), {TX(2821), add(lx2_44287, Value(1.25)), Value((-1.0)), TX(2243), t_44282, Value(0.72), Value(1.0), TX(4466)})}) : listed({made(SHAPE(963), {TX(2821), add(X_44274, Value(2.55)), Value((-1.0)), TX(62), t_44282})}))); Value{t87146}; }), listed({Value(function(w6009, "", 1, {X_44274, Value(second3_44283), Value(s2_44284), t_44282}, 2))}), made(SHAPE(272), {up6_44288}), listed({Value(function(w6011, "", 1, {P15_44272}, 2))}), listed({Value(function(w6012, "", 1, {Value(second3_44283), lx2_44287, t_44282, up6_44288, Value(s2_44284), P15_44272, wheels2_44286}, 2))})});
}
// at 167100
Value w6042(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44395 = c.fn->held_()[0]; const double D10_44400 = num(c.fn->held_()[1]); const double A3_44397 = num(c.fn->held_()[2]); const Value px3_44403 = c.fn->held_()[3]; const Value from3_44394 = c.fn->held_()[4]; const Value way3_44401 = c.fn->held_()[5]; const double B13_44398 = num(c.fn->held_()[6]); const double C6_44399 = num(c.fn->held_()[7]); const Value col_44396 = c.fn->held_()[8]; const Value drip2_44404 = c.fn->held_()[9]; const double dy_44405 = num(c.fn->held_()[10]);  Value t_44407 = c[0]; 
Value sheet10_44408 = Value(function(w6043, "sheet10", 1, {G17_44395, t_44407, Value(D10_44400), Value(A3_44397)}, 2));
if (less(t_44407, Value(A3_44397), 0)) {
{
Value n3_44422 = ({ const Value t87381[] = {Value((num(t_44407) / 0.82))}; call(G.clamp41_5468, undefined, t87381, uint32_t(1)); }); Value m4_44423 = ({ Value t87382 = listed({listed({Value(0.0), px3_44403, TX(4125)})}); f5622(t_44407, TX(2929), t87382, made(SHAPE(209), {Value((-1.0))})); });
(void)({ double t87385 = ({ double t87383 = (num(px3_44403) - 0.5); (t87383 + (0.1 * std::sin((num(t_44407) * 11.0)))); }); double t87386 = ({ double t87384 = (truthy(get(G17_44395, NM(87), SITE(55681))) ? 0.62 : (num(get(G17_44395, NM(444), SITE(55680))) * 0.8)); (t87384 + (0.05 * std::sin((num(t_44407) * 7.0)))); }); f5623(m4_44423, Value(t87385), Value(t87386), made(SHAPE(985), {Value(1.0), Value(0.12)})); });
return made(SHAPE(986), {made(SHAPE(987), {made(SHAPE(988), {from3_44394, Value(array()), made(SHAPE(989), {add(Value(0.25), n3_44422), Value(1.0)})})}), made(SHAPE(990), {null}), listed({sheet10_44408}), listed({m4_44423})});
}
}
if (less(t_44407, Value(D10_44400), 0)) {
{
Value q2_44424 = ({ Obj* t87387 = object(2); copyInto(t87387, ({ const Value t87388 = way3_44401; ({ const Value t87389[] = {t_44407}; invoke(t87388, NM(53), SITE(55682), t87389, uint32_t(1)); }); })); t87387->put(NM(147), t_44407); Value{t87387}; }); Value m4_44425 = f6038(TX(2929), q2_44424, t_44407, 0.0, made(SHAPE(991), {Value(1.0), TX(4459)})); Value go4_44426 = ({ const Value t87392 = ({ const Value t87390[] = {t_44407, Value((A3_44397 + 0.06)), Value((B13_44398 - 0.02))}; call(G.on7_5471, undefined, t87390, uint32_t(3)); }); truthy(t87392) ? t87392 : ({ const Value t87391[] = {t_44407, Value((C6_44399 + 0.06)), Value((D10_44400 - 0.04))}; call(G.on7_5471, undefined, t87391, uint32_t(3)); }); });
return made(SHAPE(992), {made(SHAPE(987), {made(SHAPE(988), {from3_44394, get(q2_44424, NM(864), SITE(55683)), made(SHAPE(989), {Value(2.0), Value(1.0)})})}), made(SHAPE(993), {Value(true), null}), listed({sheet10_44408}), listed({m4_44425}), listed({({ const Value t87393[] = {m4_44425, Value((num(get(G17_44395, NM(563), SITE(55684))) - 2.4)), Value(0.3), TX(4505)}; call(G.hose_5478, undefined, t87393, uint32_t(4)); })}), (truthy(go4_44426) ? ({ const Value t87394[] = {q2_44424, col_44396, Value(false)}; call(G.mist4_5477, undefined, t87394, uint32_t(3)); }) : null)});
}
}
double u_44409 = (num(t_44407) - D10_44400); Value run9_44410 = ({ const Value t87395[] = {Value(u_44409), Value(0.1), Value(1.0)}; call(G.S20_5470, undefined, t87395, uint32_t(3)); }); Value m3_44411 = ({ Value t87396 = listed({listed({Value(0.0), add(drip2_44404, Value(0.72)), TX(3977), made(SHAPE(118), {TX(826)})}), listed({Value(0.62), add(drip2_44404, Value(0.72)), TX(1044)})}); f5622(Value(u_44409), TX(2929), t87396, made(SHAPE(994), {Value((-1.0)), Value(0.0)})); });
if ((u_44409 < 0.55)) {
(void)f5623(m3_44411, add(drip2_44404, Value(0.2)), Value((dy_44405 + 0.12)), undefined);
}
Value deep4_44412 = glue({TX(89), ({ const Value t87398 = ({ const Value t87397[] = {col_44396}; call(G.rgb9_5475, undefined, t87397, uint32_t(1)); }); ({ const Value t87399[] = {Value(function(w6045, "", 1, {}, 2))}; invoke(t87398, NM(16), SITE(55685), t87399, uint32_t(1)); }); }), TX(4506)}); Value lit7_44413 = glue({TX(89), ({ const Value t87401 = ({ const Value t87400[] = {col_44396}; call(G.rgb9_5475, undefined, t87400, uint32_t(1)); }); ({ const Value t87402[] = {Value(function(w6046, "", 1, {}, 2))}; invoke(t87401, NM(16), SITE(55686), t87402, uint32_t(1)); }); }), TX(4507)});
return made(SHAPE(995), {made(SHAPE(987), {made(SHAPE(988), {from3_44394, null, made(SHAPE(989), {Value(2.0), Value(1.0)})})}), listed({sheet10_44408}), listed({m3_44411}), listed({Value(function(w6047, "", 1, {Value(dy_44405), run9_44410, G17_44395, drip2_44404, deep4_44412, lit7_44413}, 2))})});
}
// fx 167554
Value w6139(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_44792 = c.fn->held_()[0]; const Value wux_44794 = c.fn->held_()[1]; const Value wy_44789 = c.fn->held_()[2]; const Value t_44791 = c.fn->held_()[3]; const Value gr_44796 = c.fn->held_()[4]; const Value gx_44797 = c.fn->held_()[5];  Value x_44800 = c[0]; Value V4_44801 = c[1]; Value X_44802 = c[2]; 
if (truthy(arc2_44792)) {
(void)({ const Value t88086[] = {x_44800, ({ const Value t88087[] = {wux_44794}; call(X_44802, undefined, t88087, uint32_t(1)); }), Value(({ Value t88088 = get(V4_44801, NM(8), SITE(56055)); (num(t88088) - (num(wy_44789) * num(get(V4_44801, NM(158), SITE(56056))))); })), get(V4_44801, NM(158), SITE(56057)), t_44791, Value(22.0), Value(0.7)}; call(G.sparks2_5245, undefined, t88086, uint32_t(7)); });
}
if (truthy(gr_44796)) {
(void)({ const Value t88089[] = {x_44800, ({ const Value t88090[] = {gx_44797}; call(X_44802, undefined, t88090, uint32_t(1)); }), Value(({ Value t88092 = get(V4_44801, NM(8), SITE(56058)); (num(t88092) - ({ Value t88091 = add(wy_44789, Value(0.045)); (num(t88091) * num(get(V4_44801, NM(158), SITE(56059)))); })); })), get(V4_44801, NM(158), SITE(56060)), t_44791, wy_44789}; call(G.stream5_5495, undefined, t88089, uint32_t(6)); });
}
return undefined;
}
// function 170583
Value w6274(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45364 = c.fn->held_()[0]; const Value s2_45365 = c.fn->held_()[1]; const Value n3_45366 = c.fn->held_()[2];   
return f6032(a2_45364, s2_45365, n3_45366, G.coatOf_5031);
}
// fingerTime 309
Value w6452(const Call& c) { (void)c;     Value e_45941 = c[0]; 
return ({ const Value t91700 = ({ Value t91698; t91698 = ({ const Value t91699 = get(e_45941, NM(2514), SITE(59562)); if (t91699.none()) goto L91697; get(t91699, NM(2505), SITE(59563)); }); L91697: t91698; }); truthy(t91700) ? t91700 : get(e_45941, NM(2504), SITE(59564)); });
}
// lines 768
Value w6523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46176 = c[0]; Value t_46177 = c[1]; 
Value B13_46178 = get(self, NM(595), SITE(60097)); double up6_46179 = (truthy(({ const Value t92233 = ({ const bool t92232 = !truthy(B13_46178); !t92232 ? Value(t92232) : get(G.EYE_77, NM(1834), SITE(60098)); }); !truthy(t92233) ? t92233 : get(G.low_60, NM(2421), SITE(60099)); })) ? 37.0 : 0.0); Value w_46180 = get(get(self, NM(77), SITE(60100)), NM(4), SITE(60101)); double h4_46181 = (num(get(get(self, NM(77), SITE(60102)), NM(197), SITE(60103))) - up6_46179); Value one9_46182 = ({ const Value t92235 = ({ const bool t92234 = !!truthy(B13_46178); !t92234 ? Value(t92234) : get(G.low_60, NM(2421), SITE(60104)); }); !truthy(t92235) ? t92235 : Value(less(w_46180, Value(300.0), 1)); }); double cols2_46183 = (truthy(one9_46182) ? 6.0 : (truthy(({ const Value t92236 = B13_46178; !truthy(t92236) ? t92236 : Value(less(w_46180, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_46184 = ({ const Value t92237 = B13_46178; truthy(t92237) ? t92237 : Value(!truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))); }); Value two8_46185 = (truthy(B13_46178) ? Value(0.0) : call(G.eights_72, undefined, nullptr, uint32_t(0))); Value tall2_46186 = ({ const bool t92238 = (!truthy(desk_46184) && !truthy(get(G.EYE_77, NM(1834), SITE(60105)))); !t92238 ? Value(t92238) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); }); const Value t92240 = listOf((truthy(desk_46184) ? listed({Value(((num(w_46180) - ((truthy(one9_46182) ? 11.0 : 14.0) * (cols2_46183 - 1.0))) / cols2_46183)), Value(1.0)}) : (truthy(two8_46185) ? listed({Value(G.COL_71), Value(G.COL_71)}) : ({ const Value t92239[] = {w_46180}; call(G.flanks_74, undefined, t92239, uint32_t(1)); })))); Value fw_46187 = element(t92240, 0.0); Value second3_46188 = element(t92240, 1.0); Value cw_46189 = fw_46187;
if (truthy(({ const double t92241 = up6_46179; !truthy(t92241) ? Value(t92241) : Value(!truthy(get(G.HUD_63, NM(2293), SITE(60106)))); }))) {
{
double l_46203 = (truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0))) ? (num(w_46180) - Jmax(262.0, ({ double t92242 = (num(global(NM(9), SITE(60107))) * 0.335); (t92242 - ((num(global(NM(9), SITE(60108))) - num(w_46180)) / 2.0)); }))) : 0.0); double q2_46204 = ((num(call(G.slim_69, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_46205 = (truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0))) ? (((up6_46179 + h4_46181) - 116.5) - num(call(G.keys_68, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t92243 = x_46176; invoke(t92243, NM(31), SITE(60109), nullptr, uint32_t(0)); });
(void)({ const Value t92244 = TX(1919); set(x_46176, NM(33), t92244, SITE(60110)); t92244; });
(void)({ const double t92245 = (4.0 * num(get(get(self, NM(77), SITE(60111)), NM(232), SITE(60112)))); set(x_46176, NM(34), Value(t92245), SITE(60113)); t92245; });
if (less(get(t_46177, NM(1901), SITE(60114)), Value(99.5), 0)) {
(void)({ const Value t92246 = self; ({ const Value t92247[] = {x_46176, TX(5145), Value(l_46203), Value(y_46205), Value(q2_46204), get(t_46177, NM(1901), SITE(60115))}; invoke(t92246, NM(150), SITE(60116), t92247, uint32_t(6)); }); });
}
if (less(get(t_46177, NM(1908), SITE(60117)), Value(99.5), 0)) {
(void)({ const Value t92248 = self; ({ const Value t92249[] = {x_46176, TX(5146), Value(((l_46203 + q2_46204) + 8.0)), Value(y_46205), Value(q2_46204), get(t_46177, NM(1908), SITE(60118))}; invoke(t92248, NM(150), SITE(60119), t92249, uint32_t(6)); }); });
}
(void)({ const Value t92250 = x_46176; invoke(t92250, NM(38), SITE(60120), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_46189)) {
return undefined;
}
Value front6_46190 = ({ const Value t92251 = get(get(global(NM(5), SITE(60121)), NM(6), SITE(60122)), NM(18), SITE(60123)); ({ const Value t92252[] = {TX(4900)}; invoke(t92251, NM(2401), SITE(60124), t92252, uint32_t(1)); }); }); double B_2_46191 = (truthy(front6_46190) ? 33.0 : 31.0);
if (truthy(({ const Value t92253 = two8_46185; !truthy(t92253) ? t92253 : front6_46190; }))) {
{
double q2_46206 = ((num(cw_46189) - 8.0) / 2.0); double y_46207 = (((h4_46181 - 17.0) - (B_2_46191 * 4.0)) - 6.0);
(void)({ const Value t92254 = x_46176; invoke(t92254, NM(31), SITE(60125), nullptr, uint32_t(0)); });
(void)({ const Value t92255 = TX(1919); set(x_46176, NM(33), t92255, SITE(60126)); t92255; });
(void)({ const double t92256 = (4.0 * num(get(get(self, NM(77), SITE(60127)), NM(232), SITE(60128)))); set(x_46176, NM(34), Value(t92256), SITE(60129)); t92256; });
if (less(get(t_46177, NM(1901), SITE(60130)), Value(99.5), 0)) {
(void)({ const Value t92257 = self; ({ const Value t92258[] = {x_46176, TX(5145), Value(0.0), Value(y_46207), Value(q2_46206), get(t_46177, NM(1901), SITE(60131))}; invoke(t92257, NM(150), SITE(60132), t92258, uint32_t(6)); }); });
}
if (less(get(t_46177, NM(1908), SITE(60133)), Value(99.5), 0)) {
(void)({ const Value t92259 = self; ({ const Value t92260[] = {x_46176, TX(5146), Value((q2_46206 + 8.0)), Value(y_46207), Value(q2_46206), get(t_46177, NM(1908), SITE(60134))}; invoke(t92259, NM(150), SITE(60135), t92260, uint32_t(6)); }); });
}
(void)({ const Value t92261 = x_46176; invoke(t92261, NM(38), SITE(60136), nullptr, uint32_t(0)); });
}
}
double rows4_46192 = (truthy(one9_46182) ? 1.0 : (truthy(desk_46184) ? 2.0 : (truthy(({ const Value t92262 = two8_46185; truthy(t92262) ? t92262 : tall2_46186; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_46181 / 36.0))))))); double n3_46193 = ({ double t92264 = (truthy(desk_46184) ? (cols2_46183 * rows4_46192) : (truthy(({ const Value t92263 = two8_46185; truthy(t92263) ? t92263 : second3_46188; })) ? (rows4_46192 * 2.0) : rows4_46192)); Jmin(t92264, num(lengthOf(get(self, NM(154), SITE(60137)), SITE(60138)))); }); double L3_46194 = (truthy(second3_46188) ? std::ceil((n3_46193 / 2.0)) : n3_46193); double side7_46195 = (num(({ const Value t92265 = two8_46185; truthy(t92265) ? t92265 : w_46180; })) - num(cw_46189)); Value squat_46196 = ({ const bool t92267 = ((!truthy(B13_46178) && !truthy(desk_46184)) && !truthy(get(G.EYE_77, NM(1834), SITE(60139)))); !t92267 ? Value(t92267) : ({ const bool t92266 = (rows4_46192 < 4.0); t92266 ? Value(t92266) : tall2_46186; }); }); double ch2_46197 = (truthy(two8_46185) ? B_2_46191 : (truthy(squat_46196) ? (truthy(tall2_46186) ? Jmin((truthy(call(G.lens_66, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_46181 / 4.0)) : ((h4_46181 + 16.0) / 4.0)) : ({ double t92270 = (truthy(B13_46178) ? (truthy(({ const Value t92268 = one9_46182; truthy(t92268) ? t92268 : Value(!truthy(get(G.low_60, NM(2421), SITE(60140)))); })) ? 54.0 : 46.0) : (truthy(desk_46184) ? 47.0 : (truthy(({ const double t92269 = up6_46179; !truthy(t92269) ? Value(t92269) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_66, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t92270, ((h4_46181 - (truthy(one9_46182) ? 52.0 : (truthy(B13_46178) ? (truthy(get(G.low_60, NM(2421), SITE(60141))) ? 42.0 : 26.0) : 2.0))) / rows4_46192)); }))); Value fz_46198 = (truthy(one9_46182) ? Value(15.5) : (truthy(desk_46184) ? ({ const Value t92271[] = {Value((num(cw_46189) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t92271, uint32_t(3)); }) : Value(15.5))); double far7_46199 = (truthy(({ const Value t92274 = ({ const bool t92273 = !truthy(desk_46184); !t92273 ? Value(t92273) : get(G.EYE_77, NM(1834), SITE(60144)); }); !truthy(t92274) ? t92274 : call(G.roomy_67, undefined, nullptr, uint32_t(0)); })) ? (num(w_46180) - Jmax(262.0, ({ double t92272 = (num(global(NM(9), SITE(60142))) * 0.335); (t92272 - ((num(global(NM(9), SITE(60143))) - num(w_46180)) / 2.0)); }))) : 0.0); double y02_46200 = (truthy(two8_46185) ? ((h4_46181 - 17.0) - (ch2_46197 * 4.0)) : (truthy(B13_46178) ? (truthy(get(G.HUD_63, NM(233), SITE(60146))) ? (h4_46181 - 2.0) : ((h4_46181 - (ch2_46197 * rows4_46192)) - (truthy(one9_46182) ? 38.0 : (truthy(get(G.low_60, NM(2421), SITE(60145))) ? 22.0 : 0.0)))) : (up6_46179 + (truthy(squat_46196) ? (h4_46181 - (ch2_46197 * (truthy(tall2_46186) ? Jmax(3.0, L3_46194) : 3.0))) : (truthy(({ const double t92275 = up6_46179; !truthy(t92275) ? Value(t92275) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); })) ? (h4_46181 - (ch2_46197 * L3_46194)) : ((h4_46181 - (ch2_46197 * (truthy(desk_46184) ? 2.0 : L3_46194))) / 2.0)))))); Value at15_46201 = (truthy(desk_46184) ? Value(function(w6524, "", 1, {Value(cols2_46183), cw_46189, one9_46182, Value(y02_46200), Value(ch2_46197)}, 2)) : Value(function(w6525, "", 1, {Value(far7_46199), Value(L3_46194), w_46180, cw_46189, Value(n3_46193), Value(up6_46179), Value(h4_46181), Value(side7_46195), Value(y02_46200), Value(ch2_46197)}, 2)));
Value grey2_46202 = (truthy(({ const Value t92276 = B13_46178; truthy(t92276) ? t92276 : desk_46184; })) ? TX(5142) : call(G.pastel_78, undefined, nullptr, uint32_t(0)));
(void)({ const Value t92277 = TX(1919); set(x_46176, NM(33), t92277, SITE(60147)); t92277; });
(void)({ const double t92278 = (4.0 * num(get(get(self, NM(77), SITE(60148)), NM(232), SITE(60149)))); set(x_46176, NM(34), Value(t92278), SITE(60150)); t92278; });
if (truthy(({ Value t92280; t92280 = ({ const Value t92281 = B13_46178; if (t92281.none()) goto L92279; get(t92281, NM(957), SITE(60151)); }); L92279: t92280; }))) {
{
double top3_46210 = (truthy(({ const Value t92282 = get(G.low_60, NM(2421), SITE(60152)); !truthy(t92282) ? t92282 : Value(!truthy(get(G.HUD_63, NM(233), SITE(60153)))); })) ? (h4_46181 - 22.0) : (y02_46200 - 21.0));
(void)({ const bool t92283 = false; set(B13_46178, NM(2531), Value(t92283), SITE(60154)); t92283; });
bool full_46211 = ((less(get(G.EYE_77, NM(126), SITE(60155)), Value(0.5), 0) && !truthy(get(G.low_60, NM(2421), SITE(60156)))) && !truthy(get(G.HUD_63, NM(233), SITE(60157)))); Value apart4_46212 = ({ const Value t92284 = get(G.HUD_63, NM(873), SITE(60158)); !truthy(t92284) ? t92284 : Value(!truthy(get(G.low_60, NM(2421), SITE(60159)))); });
bool worn4_46213 = ((full_46211 || less(get(t_46177, NM(1901), SITE(60160)), Value(99.5), 0)) || less(get(t_46177, NM(1908), SITE(60161)), Value(99.5), 0)); const Value t92287 = listOf((truthy(({ const bool t92286 = worn4_46213; !t92286 ? Value(t92286) : get(G.low_60, NM(2421), SITE(60163)); })) ? ({ const Value t92285[] = {get(x_46176, NM(1523), SITE(60162)), Value((top3_46210 + 15.0))}; call(G.nook_65, undefined, t92285, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_46214 = element(t92287, 0.0); Value nr_46215 = element(t92287, 1.0);
if ((!truthy(apart4_46212) && (full_46211 || less(get(t_46177, NM(1901), SITE(60164)), Value(99.5), 0)))) {
(void)({ const Value t92288 = B13_46178; ({ const Value t92289[] = {x_46176, nl_46214, Value(top3_46210), TX(5145), ({ const Value t92290 = get(t_46177, NM(1901), SITE(60165)); !t92290.none() ? t92290 : Value(100.0); }), Value(0.0)}; invoke(t92288, NM(2532), SITE(60166), t92289, uint32_t(6)); }); });
}
if ((!truthy(apart4_46212) && (full_46211 || less(get(t_46177, NM(1908), SITE(60167)), Value(99.5), 0)))) {
(void)({ const Value t92291 = B13_46178; ({ const Value t92292[] = {x_46176, Value((num(w_46180) - num(nr_46215))), Value(top3_46210), TX(5146), ({ const Value t92293 = get(t_46177, NM(1908), SITE(60168)); !t92293.none() ? t92293 : Value(100.0); }), Value(1.0)}; invoke(t92291, NM(2532), SITE(60169), t92292, uint32_t(6)); }); });
}
Value L5_46216 = made(SHAPE(1129), {Value(((num(add(w_46180, nl_46214)) - num(nr_46215)) / 2.0)), Value((worn4_46213 ? ((((num(w_46180) - num(nl_46214)) - num(nr_46215)) / 2.0) - 54.0) : (num(w_46180) / 2.0))), Value((top3_46210 + (worn4_46213 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_46212)) {
(void)({ const Value t92294 = B13_46178; ({ const Value t92295[] = {x_46176, t_46177, L5_46216, Value(less(get(B13_46178, NM(638), SITE(60170)), Value(0.0), 1))}; invoke(t92294, NM(273), SITE(60171), t92295, uint32_t(4)); }); });
}
if (truthy(get(G.low_60, NM(2421), SITE(60172)))) {
{
if (truthy(get(G.HUD_63, NM(233), SITE(60173)))) {
{
(void)({ const double t92296 = 0.0; set(B13_46178, NM(1327), Value(t92296), SITE(60174)); t92296; });
(void)({ const Value t92297 = w_46180; set(B13_46178, NM(2533), t92297, SITE(60175)); t92297; });
}
}
(void)({ const Value t92298 = B13_46178; ({ const Value t92299[] = {x_46176, t_46177, ({ Obj* t92300 = object(2); copyInto(t92300, L5_46216); t92300->put(NM(1933), Value((top3_46210 + (truthy(get(G.HUD_63, NM(233), SITE(60176))) ? (worn4_46213 ? (-2.0) : 8.0) : 22.0)))); Value{t92300}; })}; invoke(t92298, NM(538), SITE(60177), t92299, uint32_t(3)); }); });
}
} else {
{
double v_46217 = std::fabs(Jround(num(({ const Value t92301 = get(self, NM(789), SITE(60178)); ({ const Value t92302[] = {TX(1660), Value(({ Value t92304 = ({ const Value t92303 = get(t_46177, NM(1891), SITE(60179)); truthy(t92303) ? t92303 : Value(0.0); }); (num(t92304) * num(get(G.U_21, NM(158), SITE(60180)))); })), Value(300.0), Value(0.0)}; invoke(t92301, NM(53), SITE(60181), t92302, uint32_t(4)); }); })))); double y_46218 = (top3_46210 + 15.0);
if ((less(get(t_46177, NM(1420), SITE(60182)), Value(0.0), 1) && !truthy(({ const Value t92307 = get(G.HUD_63, NM(873), SITE(60183)); !truthy(t92307) ? t92307 : ({ const Value t92305 = get(get(global(NM(5), SITE(60184)), NM(6), SITE(60185)), NM(18), SITE(60186)); ({ const Value t92306[] = {TX(2783)}; invoke(t92305, NM(2401), SITE(60187), t92306, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t92309 = ({ const Value t92308[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t92308, uint32_t(2)); }); set(x_46176, NM(24), t92309, SITE(60188)); t92309; });
Value u_46219 = get(({ const Value t92310 = x_46176; ({ const Value t92311[] = {get(G.U_21, NM(140), SITE(60189))}; invoke(t92310, NM(26), SITE(60190), t92311, uint32_t(1)); }); }), NM(27), SITE(60191));
(void)({ const Value t92313 = ({ const Value t92312[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t92312, uint32_t(2)); }); set(x_46176, NM(24), t92313, SITE(60192)); t92313; });
Value n4_46220 = get(({ const Value t92314 = x_46176; ({ const Value t92315[] = {TX(5147)}; invoke(t92314, NM(26), SITE(60193), t92315, uint32_t(1)); }); }), NM(27), SITE(60194)); double l_46221 = ({ double t92316 = (num(w_46180) / 2.0); (t92316 - (num(add(add(n4_46220, u_46219), Value(36.0))) / 2.0)); });
(void)({ Value t92318 = (equal(get(t_46177, NM(35), SITE(60197)), Value((-1.0))) ? TX(16) : (!truthy(get(t_46177, NM(35), SITE(60196))) ? TX(17) : get(t_46177, NM(35), SITE(60195)))); Value t92319 = ({ const Value t92317[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t92317, uint32_t(2)); }); f4(x_46176, t92318, Value((l_46221 + 8.0)), Value(y_46218), t92319, get(G.C_30, NM(882), SITE(60198)), TX(11)); });
(void)({ Value t92321 = add(Value((l_46221 + 32.0)), n4_46220); Value t92322 = ({ const Value t92320[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t92320, uint32_t(2)); }); f4(x_46176, Value(v_46217), t92321, Value(y_46218), t92322, get(G.C_30, NM(37), SITE(60199)), undefined); });
(void)({ const Value t92323[] = {x_46176, get(G.U_21, NM(140), SITE(60200)), add(Value((l_46221 + 36.0)), n4_46220), Value(y_46218), Value(12.5), get(G.C_30, NM(882), SITE(60201))}; call(G.label_52, undefined, t92323, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_63, NM(873), SITE(60202)))) {
{
(void)({ const Value t92324 = TX(105); set(x_46176, NM(33), t92324, SITE(60203)); t92324; });
(void)({ const double t92325 = 0.0; set(x_46176, NM(34), Value(t92325), SITE(60204)); t92325; });
return undefined;
}
}
(void)({ const double t92326 = ((num(w_46180) / 2.0) - 90.0); set(B13_46178, NM(1327), Value(t92326), SITE(60205)); t92326; });
(void)({ const double t92327 = ((num(w_46180) / 2.0) + 90.0); set(B13_46178, NM(2533), Value(t92327), SITE(60206)); t92327; });
(void)({ const Value t92328 = B13_46178; ({ const Value t92329[] = {x_46176, t_46177, ({ Obj* t92330 = object(2); copyInto(t92330, L5_46216); t92330->put(NM(1933), Value((top3_46210 - 8.0))); Value{t92330}; })}; invoke(t92328, NM(538), SITE(60207), t92329, uint32_t(3)); }); });
}
}
}
}
if ((!truthy(get(G.HUD_63, NM(233), SITE(60208))) && !truthy(({ const double t92331 = up6_46179; !truthy(t92331) ? Value(t92331) : Value(less(get(G.HUD_63, NM(202), SITE(60209)), Value(0.0), 1)); })))) {
(void)({ const Value t92334 = ({ const Value t92332 = get(self, NM(154), SITE(60210)); ({ const Value t92333[] = {Value(0.0), Value(n3_46193)}; invoke(t92332, NM(226), SITE(60211), t92333, uint32_t(2)); }); }); ({ const Value t92335[] = {Value(function(w6526, "", 2, {at15_46201, Value(ch2_46197), t_46177, cw_46189, x_46176, B13_46178, fz_46198, desk_46184, grey2_46202, self}, 2))}; invoke(t92334, NM(21), SITE(60212), t92335, uint32_t(1)); }); });
}
(void)({ const double t92336 = 1.0; set(x_46176, NM(45), Value(t92336), SITE(60213)); t92336; });
(void)({ const Value t92337 = TX(105); set(x_46176, NM(33), t92337, SITE(60214)); t92337; });
(void)({ const double t92338 = 0.0; set(x_46176, NM(34), Value(t92338), SITE(60215)); t92338; });
return undefined;
}
// plot3 1004
Value f6553(Value d_46344, Value ys2_46345, Value c2_46346, double lw_46347, Value dash_46348, Value b_46332, Value X_46326, Value Y_46339) { 
(void)({ const Value t92633 = b_46332; ({ const Value t92634[] = {dash_46348}; invoke(t92633, NM(1153), SITE(60464), t92634, uint32_t(1)); }); });
(void)({ const Value t92635 = c2_46346; set(b_46332, NM(173), t92635, SITE(60465)); t92635; });
(void)({ const double t92636 = lw_46347; set(b_46332, NM(177), Value(t92636), SITE(60466)); t92636; });
(void)({ const Value t92637 = TX(86); set(b_46332, NM(171), t92637, SITE(60467)); t92637; });
(void)({ const Value t92638 = b_46332; invoke(t92638, NM(174), SITE(60468), nullptr, uint32_t(0)); });
(void)({ const Value t92639 = get(d_46344, NM(0), SITE(60469)); ({ const Value t92640[] = {Value(function(w6554, "", 2, {b_46332, X_46326, Y_46339, ys2_46345}, 2))}; invoke(t92639, NM(21), SITE(60470), t92640, uint32_t(1)); }); });
(void)({ const Value t92641 = b_46332; invoke(t92641, NM(178), SITE(60471), nullptr, uint32_t(0)); });
(void)({ const Value t92642 = b_46332; ({ const Value t92643[] = {Value(array())}; invoke(t92642, NM(1153), SITE(60472), t92643, uint32_t(1)); }); });
return undefined;
}
// clear2 1146
Value f6576(Value l2_46486, double H6_46469, Value clk2_46397, Value mix40_46398, Value a0_46453, Value a1_46454, double n3_46468, Value x_46449, Value r_46451, Value q2_46459, Value y_46450, Value st4_46458, Value fit3_46463) { 
return ({ const Value t92787 = l2_46486; ({ const Value t92788[] = {Value(function(w6577, "", 2, {l2_46486, Value(H6_46469), clk2_46397, mix40_46398, a0_46453, a1_46454, Value(n3_46468), x_46449, r_46451, q2_46459, y_46450, st4_46458, fit3_46463}, 2))}; invoke(t92787, NM(319), SITE(60577), t92788, uint32_t(1)); }); });
}
// back 1651
Value w6615(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_46411 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4]; const Value figured_46427 = c.fn->held_()[5]; const Value LEAN0_46417 = c.fn->held_()[6];  Value p_46721 = c[0]; Value S37_46722 = c[1]; Value D10_46723 = c[2]; 
Value I2_46724 = get(self, NM(2564), SITE(60998)); Value dim15_46725 = TX(5423);
(void)({ const Value t93513 = p_46721; ({ const Value t93514[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5229), TX(5424), Value(1.4)}; invoke(t93513, NM(293), SITE(60999), t93514, uint32_t(5)); }); });
for (Walk t93515(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t93515.next();) { const Value t93516 = listOf(t93515.now()); Value x_46726 = element(t93516, 0.0); Value y_46727 = element(t93516, 1.0); Value r_46728 = element(t93516, 2.0);
{
(void)({ const Value t93517 = p_46721; ({ const Value t93518[] = {x_46726, y_46727, r_46728, ({ const Value t93519 = p_46721; ({ const Value t93520[] = {x_46726, Value((num(y_46727) - num(r_46728))), x_46726, add(y_46727, r_46728), TX(5425), TX(5426), TX(5427)}; invoke(t93519, NM(1092), SITE(61000), t93520, uint32_t(7)); }); })}; invoke(t93517, NM(246), SITE(61001), t93518, uint32_t(4)); }); });
(void)({ const Value t93521 = p_46721; ({ const Value t93522[] = {x_46726, y_46727, Value((num(r_46728) - 3.0)), TX(5384)}; invoke(t93521, NM(246), SITE(61002), t93522, uint32_t(4)); }); });
(void)({ const Value t93523 = p_46721; ({ const Value t93524[] = {x_46726, y_46727, Value((num(r_46728) - 4.0)), TX(5428), TX(5429)}; invoke(t93523, NM(712), SITE(61003), t93524, uint32_t(5)); }); });
}
}
(void)({ const Value t93525 = p_46721; ({ const Value t93526[] = {S37_46722, Value(57.0), made(SHAPE(1156), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_46724, I2_46724, I2_46724}), TX(5430)})}; invoke(t93525, NM(2566), SITE(61004), t93526, uint32_t(3)); }); });
(void)({ const Value t93527 = p_46721; ({ const Value t93528[] = {S37_46722, get(S37_46722, NM(1126), SITE(61005)), get(S37_46722, NM(303), SITE(61006)), Value(54.5), Value(5.6), TX(5268)}; invoke(t93527, NM(929), SITE(61007), t93528, uint32_t(6)); }); });
(void)({ const Value t93529 = p_46721; ({ const Value t93530[] = {S37_46722, Value(39.0), Value(13.0), I2_46724, made(SHAPE(1157), {SANS3_46411, TX(5431)})}; invoke(t93529, NM(2567), SITE(61008), t93530, uint32_t(5)); }); });
(void)({ const Value t93531 = p_46721; ({ const Value t93532[] = {add(add(TX(5220), get(S37_46722, NM(2568), SITE(61009))), TX(2720)), Value(0.0), Value((-52.0)), Value(6.8), dim15_46725, made(SHAPE(1160), {Value(34.0)})}; invoke(t93531, NM(103), SITE(61010), t93532, uint32_t(6)); }); });
(void)({ Value t93533 = f6567(D10_46723, TOP13_46419, bodyOf3_46409); f6578(p_46721, 105.0, (-36.0), 42.0, t93533, made(SHAPE(1177), {I2_46724, Value((-128.0)), Value(128.0)}), figured_46427, LEAN0_46417, U2_46408); });
(void)({ const Value t93534 = p_46721; ({ const Value t93535[] = {get(U2_46408, NM(140), SITE(61011)), Value(105.0), Value((-21.0)), Value(7.0), dim15_46725, made(SHAPE(122), {Value(5.6)})}; invoke(t93534, NM(103), SITE(61012), t93535, uint32_t(6)); }); });
for (Walk t93536(listed({Value((-1.0)), Value(1.0)})); t93536.next();) { Value m3_46729 = t93536.now();
{ double i_46730 = 0.0;
for (; (i_46730 <= 4.0); (i_46730 = (i_46730 + 1.0))) {
{
Value a2_46731 = ({ const Value t93538[] = {Value((less(m3_46729, Value(0.0), 1) ? (40.0 + (i_46730 * 25.0)) : (320.0 - (i_46730 * 25.0))))}; call(clk2_46397, undefined, t93538, uint32_t(1)); }); double c2_46732 = std::cos(num(a2_46731)); double s2_46733 = std::sin(num(a2_46731));
(void)({ const Value t93539 = p_46721; ({ const Value t93540[] = {((less(m3_46729, Value(0.0), 1) ? (i_46730 == 0.0) : (i_46730 == 4.0)) ? TX(5430) : I2_46724), Value((truthy(Jmod(i_46730, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_46732 * 39.0))), Value(((-36.0) + (s2_46733 * 39.0))), Value(((-105.0) + (c2_46732 * 32.0))), Value(((-36.0) + (s2_46733 * 32.0)))}; invoke(t93539, NM(48), SITE(61013), t93540, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t93541 = p_46721; ({ const Value t93542[] = {TX(5176), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_46725, made(SHAPE(1168), {Value(5.4), Value(22.0)})}; invoke(t93541, NM(103), SITE(61014), t93542, uint32_t(6)); }); });
(void)({ const Value t93543 = p_46721; ({ const Value t93544[] = {TX(5179), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_46725, made(SHAPE(122), {Value(5.4)})}; invoke(t93543, NM(103), SITE(61015), t93544, uint32_t(6)); }); });
(void)({ const Value t93545 = p_46721; ({ const Value t93546[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5330), TX(5432), Value(1.2)}; invoke(t93545, NM(293), SITE(61016), t93546, uint32_t(5)); }); });
for (Walk t93547(listed({listed({Value((-70.0)), TX(3880)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5174)})})); t93547.next();) { const Value t93548 = listOf(t93547.now()); Value x_46734 = element(t93548, 0.0); Value n3_46735 = element(t93548, 1.0);
{
(void)({ const Value t93549 = p_46721; ({ const Value t93550[] = {x_46734, Value(67.0), Value(28.5), TX(5230)}; invoke(t93549, NM(246), SITE(61017), t93550, uint32_t(4)); }); });
(void)({ const Value t93551 = p_46721; ({ const Value t93552[] = {x_46734, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1178), {Value((truthy(n3_46735) ? 4.0 : 0.0)), TX(2), TX(5323), Value(1.7), listed({TX(5428), TX(5429)}), (truthy(n3_46735) ? I2_46724 : TX(1496))})}; invoke(t93551, NM(87), SITE(61018), t93552, uint32_t(6)); }); });
if (truthy(n3_46735)) {
(void)({ const Value t93553 = p_46721; ({ const Value t93554[] = {n3_46735, x_46734, Value(80.0), Value(6.8), dim15_46725, made(SHAPE(122), {Value(5.4)})}; invoke(t93553, NM(103), SITE(61019), t93554, uint32_t(6)); }); });
}
}
}
(void)({ const Value t93555 = p_46721; ({ const Value t93556[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5433), TX(5434), Value(0.8)}; invoke(t93555, NM(107), SITE(61020), t93556, uint32_t(8)); }); });
return undefined;
}
// max 1940
Value w6634(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 2776
Value w6705(const Call& c) { (void)c; Value self = c.self;  const Value clamp54_46399 = c.fn->held_()[0]; const Value volt2_46405 = c.fn->held_()[1]; const Value fuel2_46403 = c.fn->held_()[2]; const Value water5_46402 = c.fn->held_()[3]; const Value clk2_46397 = c.fn->held_()[4]; const Value SANS3_46411 = c.fn->held_()[5]; const Value U2_46408 = c.fn->held_()[6];  Value p_47403 = c[0]; Value S37_47404 = c[1]; Value D10_47405 = c[2]; Value v_47406 = c[3]; 
Value t_47407 = get(v_47406, NM(147), SITE(61979)); Value N8_47408 = TX(5722); Value H6_47409 = TX(419);
(void)({ const Value t95217 = listed({({ const Value t95208[] = {Value((num(({ const Value t95209 = get(t_47407, NM(1978), SITE(61980)); truthy(t95209) ? t95209 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp54_46399, undefined, t95208, uint32_t(3)); }), ({ const Value t95210[] = {t_47407}; call(volt2_46405, undefined, t95210, uint32_t(1)); }), ({ const Value t95211[] = {t_47407, D10_47405}; call(fuel2_46403, undefined, t95211, uint32_t(2)); }), ({ const Value t95212[] = {t_47407}; call(water5_46402, undefined, t95212, uint32_t(1)); }), ({ const Value t95213[] = {Value((num(({ const Value t95214 = get(t_47407, NM(2538), SITE(61981)); truthy(t95214) ? t95214 : Value(0.0); })) / 8.0))}; call(clamp54_46399, undefined, t95213, uint32_t(1)); }), ({ const Value t95215[] = {Value(((num(({ const Value t95216 = get(t_47407, NM(2379), SITE(61982)); !t95216.none() ? t95216 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp54_46399, undefined, t95215, uint32_t(1)); })}); ({ const Value t95218[] = {Value(function(w6706, "", 2, {p_47403, clk2_46397, clamp54_46399, N8_47408, H6_47409, self}, 2))}; invoke(t95217, NM(21), SITE(61983), t95218, uint32_t(1)); }); });
(void)({ const Value t95219 = p_47403; ({ const Value t95220[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5305), TX(5723), Value(0.6)}; invoke(t95219, NM(284), SITE(61984), t95220, uint32_t(8)); }); });
(void)({ const Value t95221 = p_47403; ({ const Value t95222[] = {get(v_47406, NM(927), SITE(61985)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t95223 = v_47406; ({ const Value t95224[] = {TX(5724), TX(5725)}; invoke(t95223, NM(254), SITE(61986), t95224, uint32_t(2)); }); }), ({ Obj* t95225 = object(2); copyInto(t95225, SANS3_46411); t95225->put(NM(2518), Value(24.0)); Value{t95225}; })}; invoke(t95221, NM(2565), SITE(61987), t95222, uint32_t(6)); }); });
(void)({ const Value t95226 = p_47403; ({ const Value t95227[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5305), TX(5723), Value(0.6)}; invoke(t95226, NM(284), SITE(61988), t95227, uint32_t(8)); }); });
(void)({ const Value t95228 = p_47403; ({ const Value t95229[] = {get(v_47406, NM(35), SITE(61989)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t95230 = v_47406; ({ const Value t95231[] = {TX(5724), TX(5725)}; invoke(t95230, NM(254), SITE(61990), t95231, uint32_t(2)); }); }), ({ Obj* t95232 = object(2); copyInto(t95232, SANS3_46411); t95232->put(NM(2518), Value(12.0)); Value{t95232}; })}; invoke(t95228, NM(2565), SITE(61991), t95229, uint32_t(6)); }); });
for (Walk t95233(listed({listed({Value((-74.0)), ({ const Value t95235[] = {Value(((-90.0) + (270.0 * num(f6571(v_47406, Value(240.0), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95235, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t95236 = p_47403; ({ const Value t95237[] = {S37_47404, get(v_47406, NM(0), SITE(61992))}; invoke(t95236, NM(1411), SITE(61993), t95237, uint32_t(2)); }); })})})); t95233.next();) { const Value t95234 = listOf(t95233.now()); Value X_47415 = element(t95234, 0.0); Value w_47416 = element(t95234, 1.0);
{
(void)({ const Value t95238 = p_47403; ({ const Value t95239[] = {X_47415, Value(8.0), w_47416, TX(5252), Value(44.0), Value(3.0), N8_47408, Value(9.0)}; invoke(t95238, NM(579), SITE(61994), t95239, uint32_t(8)); }); });
(void)({ const Value t95240 = p_47403; ({ const Value t95241[] = {X_47415, Value(8.0), Value(6.4), H6_47409}; invoke(t95240, NM(246), SITE(61995), t95241, uint32_t(4)); }); });
(void)({ const Value t95242 = p_47403; ({ const Value t95243[] = {X_47415, Value(8.0), Value(6.4), Value(0.7), TX(5726)}; invoke(t95242, NM(47), SITE(61996), t95243, uint32_t(5)); }); });
}
}
return undefined;
}
// two6 4417
Value w6820(const Call& c) { Globals& G = *now_; (void)c;     Value n3_48158 = c[0]; 
return ({ const Value t96678 = ({ const Value t96676 = Value(Jround(num(({ const Value t96675[] = {n3_48158, Value(0.0), Value(255.0)}; call(G.clamp2_100, undefined, t96675, uint32_t(3)); })))); ({ const Value t96677[] = {Value(16.0)}; invoke(t96676, NM(1014), SITE(62906), t96677, uint32_t(1)); }); }); ({ const Value t96679[] = {Value(2.0), TX(10)}; invoke(t96678, NM(1015), SITE(62907), t96679, uint32_t(2)); }); });
}
// top 5125
Value w6891(const Call& c) { (void)c;     Value f3_48478 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_48478) * 1.9))), 1.7))));
}
// band 5130
Value w6893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48482 = c[0]; Value f0_48483 = c[1]; Value f1_48484 = c[2]; Value c2_48485 = c[3]; 
Value x_48486 = get(p_48482, NM(7), SITE(63593));
if (less(f1_48484, f0_48483, 2)) {
return undefined;
}
(void)({ const Value t97777 = x_48486; invoke(t97777, NM(174), SITE(63594), nullptr, uint32_t(0)); });
double n3_48487 = Jmax(2.0, std::ceil(((num(f1_48484) - num(f0_48483)) * 34.0)));
{ double i_48488 = 0.0;
for (; (i_48488 <= n3_48487); (i_48488 = (i_48488 + 1.0))) {
{
Value f3_48489 = ({ const Value t97779[] = {f0_48483, f1_48484, Value((i_48488 / n3_48487))}; call(G.mix_102, undefined, t97779, uint32_t(3)); });
(void)({ const Value t97780 = x_48486; ({ const Value t97781[] = {({ const Value t97782 = self; ({ const Value t97783[] = {f3_48489}; invoke(t97782, NM(108), SITE(63595), t97783, uint32_t(1)); }); }), ({ const Value t97784 = self; ({ const Value t97785[] = {f3_48489}; invoke(t97784, NM(13), SITE(63596), t97785, uint32_t(1)); }); })}; invoke(t97780, NM(180), SITE(63597), t97781, uint32_t(2)); }); });
}
} }
{ double i_48490 = n3_48487;
for (; (i_48490 >= 0.0); (i_48490 = (i_48490 - 1.0))) {
{
Value f3_48491 = ({ const Value t97787[] = {f0_48483, f1_48484, Value((i_48490 / n3_48487))}; call(G.mix_102, undefined, t97787, uint32_t(3)); });
(void)({ const Value t97788 = x_48486; ({ const Value t97789[] = {Value((num(({ const Value t97790 = self; ({ const Value t97791[] = {f3_48491}; invoke(t97790, NM(108), SITE(63598), t97791, uint32_t(1)); }); })) - 3.0)), ({ Value t97795 = add(({ const Value t97792 = self; ({ const Value t97793[] = {f3_48491}; invoke(t97792, NM(13), SITE(63599), t97793, uint32_t(1)); }); }), Value(11.0)); add(t97795, Value((9.0 * num(({ const Value t97794[] = {Value((num(f3_48491) * 3.0))}; call(G.clamp2_100, undefined, t97794, uint32_t(1)); }))))); })}; invoke(t97788, NM(180), SITE(63600), t97789, uint32_t(2)); }); });
}
} }
(void)({ const Value t97796 = x_48486; invoke(t97796, NM(179), SITE(63601), nullptr, uint32_t(0)); });
(void)({ const Value t97797 = c2_48485; set(x_48486, NM(25), t97797, SITE(63602)); t97797; });
(void)({ const Value t97798 = x_48486; invoke(t97798, NM(176), SITE(63603), nullptr, uint32_t(0)); });
return undefined;
}
// live 5534
Value w6923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48665 = c[0]; Value S37_48666 = c[1]; Value D10_48667 = c[2]; Value v_48668 = c[3]; 
Value f3_48669 = ({ const Value t98348[] = {Value(({ Value t98349 = get(v_48668, NM(0), SITE(63949)); (num(t98349) / num(get(S37_48666, NM(303), SITE(63950)))); }))}; call(G.clamp2_100, undefined, t98348, uint32_t(1)); }); double R4_48670 = ({ Value t98350 = get(S37_48666, NM(1126), SITE(63951)); (num(t98350) / num(get(S37_48666, NM(303), SITE(63952)))); });
for (Walk t98351(listed({Value((-1.0)), Value(1.0)})); t98351.next();) { Value m3_48672 = t98351.now();
{
(void)({ const Value t98352 = self; ({ const Value t98353[] = {p_48665, m3_48672, Value(0.0), Value(Jmin(num(f3_48669), R4_48670)), (({ Value t98354 = get(v_48668, NM(0), SITE(63953)); less(t98354, Value((num(get(S37_48666, NM(1126), SITE(63954))) * 0.92)), 1); }) ? TX(6135) : TX(6136))}; invoke(t98352, NM(608), SITE(63955), t98353, uint32_t(5)); }); });
if (less(f3_48669, Value(R4_48670), 1)) {
(void)({ const Value t98355 = self; ({ const Value t98356[] = {p_48665, m3_48672, Value(R4_48670), f3_48669, TX(6036)}; invoke(t98355, NM(608), SITE(63956), t98356, uint32_t(5)); }); });
}
const Value t98359 = listOf(({ const Value t98357 = self; ({ const Value t98358[] = {f3_48669, m3_48672}; invoke(t98357, NM(53), SITE(63957), t98358, uint32_t(2)); }); })); Value a2_48673 = element(t98359, 0.0); Value b_48674 = element(t98359, 1.0);
(void)({ const Value t98360 = p_48665; ({ const Value t98361[] = {TX(288), Value(2.0), a2_48673, b_48674, add(a2_48673, Value((num(m3_48672) * 5.0))), ({ Value t98362 = add(b_48674, Value(7.0)); add(t98362, Value((num(f3_48669) * 20.0))); })}; invoke(t98360, NM(48), SITE(63958), t98361, uint32_t(6)); }); });
}
}
(void)({ const Value t98363 = p_48665; ({ const Value t98364[] = {get(v_48668, NM(35), SITE(63959)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t98365 = v_48668; ({ const Value t98366[] = {TX(6137), TX(6138)}; invoke(t98365, NM(254), SITE(63960), t98366, uint32_t(2)); }); }), made(SHAPE(1201), {Value(600.0), Value(50.0)})}; invoke(t98363, NM(37), SITE(63961), t98364, uint32_t(6)); }); });
(void)({ const Value t98367[] = {p_48665, get(v_48668, NM(927), SITE(63962)), Value(0.0), Value((-30.0)), Value(46.0), TX(288), Value(72.0)}; call(G.num2_137, undefined, t98367, uint32_t(7)); });
(void)({ const Value t98368 = p_48665; ({ const Value t98369[] = {get(v_48668, NM(2574), SITE(63963)), Value(0.0), Value((-3.0)), Value(9.6), TX(6134)}; invoke(t98368, NM(37), SITE(63964), t98369, uint32_t(5)); }); });
Value t_48671 = get(v_48668, NM(147), SITE(63965));
for (Walk t98370(listed({listed({Value((-1.0)), ({ const Value t98372[] = {t_48671, D10_48667}; call(G.fuel_121, undefined, t98372, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t98373[] = {t_48671}; call(G.water_120, undefined, t98373, uint32_t(1)); }), Value(less(get(t_48671, NM(2572), SITE(63966)), Value(108.0), 1))})})); t98370.next();) { const Value t98371 = listOf(t98370.now()); Value q2_48675 = element(t98371, 0.0); Value a2_48676 = element(t98371, 1.0); Value hot3_48677 = element(t98371, 2.0);
{ double i_48678 = 0.0;
for (; (i_48678 < 6.0); (i_48678 = (i_48678 + 1.0))) {
(void)({ const Value t98375 = p_48665; ({ const Value t98376[] = {Value(({ double t98379 = ({ double t98378 = ((num(q2_48675) * 92.0) - 9.0); (t98378 + ({ double t98377 = (5.0 - i_48678); (t98377 * (less(q2_48675, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t98379 + (less(q2_48675, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_48678 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_48678 / 6.0)), a2_48676, 0) ? (truthy(hot3_48677) ? TX(1502) : TX(6136)) : TX(6139))}; invoke(t98375, NM(229), SITE(63967), t98376, uint32_t(5)); }); });
} }
}
return undefined;
}
// X 6222
Value w7002(const Call& c) { (void)c;     Value f3_48996 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_48996))));
}
// live 6393
Value w7020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49073 = c[0]; Value S37_49074 = c[1]; Value D10_49075 = c[2]; Value v_49076 = c[3]; 
(void)({ const Value t99607 = self; ({ const Value t99608[] = {p_49073, S37_49074, Value(function(w7021, "", 1, {v_49076, S37_49074}, 2))}; invoke(t99607, NM(190), SITE(64787), t99608, uint32_t(3)); }); });
(void)({ const Value t99609 = p_49073; ({ const Value t99610[] = {get(v_49076, NM(927), SITE(64788)), Value((-2.0)), Value(18.0), Value(46.0), TX(6355), TX(6354), made(SHAPE(1161), {Value(3.0), Value(96.0)})}; invoke(t99609, NM(2573), SITE(64789), t99610, uint32_t(7)); }); });
(void)({ const Value t99611 = p_49073; ({ const Value t99612[] = {get(v_49076, NM(2574), SITE(64790)), Value(80.0), Value(36.0), Value(9.4), TX(6351), made(SHAPE(1160), {Value(40.0)})}; invoke(t99611, NM(37), SITE(64791), t99612, uint32_t(6)); }); });
(void)({ const Value t99613 = p_49073; ({ const Value t99614[] = {get(v_49076, NM(35), SITE(64792)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t99615 = v_49076; ({ const Value t99616[] = {TX(6355), TX(6356)}; invoke(t99615, NM(254), SITE(64793), t99616, uint32_t(2)); }); }), TX(6354)}; invoke(t99613, NM(2573), SITE(64794), t99614, uint32_t(6)); }); });
Value t_49077 = get(v_49076, NM(147), SITE(64795));
for (Walk t99617(listed({listed({Value((-110.0)), ({ const Value t99619[] = {t_49077}; call(G.oilT_119, undefined, t99619, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t99620[] = {t_49077, D10_49075}; call(G.fuel_121, undefined, t99620, uint32_t(2)); })})})); t99617.next();) { const Value t99618 = listOf(t99617.now()); Value x_49079 = element(t99618, 0.0); Value f3_49080 = element(t99618, 1.0);
(void)({ const Value t99621[] = {Value(12.0), Value(function(w7022, "", 2, {p_49073, x_49079, v_49076, f3_49080}, 2))}; call(G.rowOf_139, undefined, t99621, uint32_t(2)); });
}
return undefined;
}
// bare 6470
Value w7027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99686 = ({ const Value t99685 = get(G.EYE_77, NM(1834), SITE(64842)); !truthy(t99685) ? t99685 : Value(!truthy(get(self, NM(30), SITE(64843)))); }); !truthy(t99686) ? t99686 : Value(less(global(NM(10), SITE(64844)), Value(520.0), 2)); });
}
// chief 7464
Value w7139(const Call& c) { Globals& G = *now_; (void)c;     Value i_49618 = c[0]; Value C6_49619 = c[1]; 
Value dial_49620 = ({ const Value t100719 = ({ Value t100717; t100717 = ({ const Value t100718 = C6_49619; if (t100718.none()) goto L100716; get(t100718, NM(2117), SITE(65894)); }); L100716: t100717; }); truthy(t100719) ? t100719 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_49621 = ({ const Value t100720[] = {i_49618}; call(G.norm_185, undefined, t100720, uint32_t(1)); }); Value put7_49622 = element(G.ADDED_195, i_49618);
if (truthy(put7_49622)) {
return made(SHAPE(1241), {element(put7_49622, 0.0), element(put7_49622, 1.0), element(put7_49622, 2.0), (truthy(element(put7_49622, 3.0)) ? ({ const Value t100721 = L3_49621; ({ const Value t100722[] = {Value(function(w7140, "", 1, {put7_49622}, 2))}; invoke(t100721, NM(460), SITE(65895), t100722, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_49623 = ({ const Value t100723 = L3_49621; ({ const Value t100724[] = {Value(function(w7141, "", 1, {}, 2))}; invoke(t100723, NM(460), SITE(65896), t100724, uint32_t(1)); }); });
if ((less(on13_49623, Value(0.0), 3) && !equal(get(element(L3_49621, on13_49623), NM(2025), SITE(65897)), TX(5149)))) {
{
Value c3_49628 = element(L3_49621, on13_49623);
return made(SHAPE(1242), {(truthy(get(c3_49628, NM(568), SITE(65902))) ? ({ Value t100725 = get(get(C6_49619, NM(568), SITE(65898)), NM(7), SITE(65899)); add(t100725, get(c3_49628, NM(7), SITE(65900))); }) : get(c3_49628, NM(7), SITE(65901))), (truthy(get(c3_49628, NM(568), SITE(65907))) ? ({ Value t100726 = get(get(C6_49619, NM(568), SITE(65903)), NM(8), SITE(65904)); add(t100726, get(c3_49628, NM(8), SITE(65905))); }) : get(c3_49628, NM(8), SITE(65906))), Value((({ double t100728 = (truthy(get(c3_49628, NM(568), SITE(65909))) ? 99.0 : (num(get(c3_49628, NM(4), SITE(65908))) / 2.0)); Jmin(t100728, ({ Value t100727 = get(c3_49628, NM(197), SITE(65910)); (num(t100727) * (truthy(get(c3_49628, NM(568), SITE(65911))) ? 1.5 : (equal(i_49618, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_49628, NM(2611), SITE(65912))) ? Value((-1.0)) : on13_49623), get(c3_49628, NM(568), SITE(65913)), Value(1.0)});
}
}
Box* n3_49624 = box(({ const Value t100729 = L3_49621; ({ const Value t100730[] = {Value(function(w7142, "", 1, {}, 2))}; invoke(t100729, NM(460), SITE(65914), t100730, uint32_t(1)); }); }));
if (less(n3_49624->v, Value(0.0), 0)) {
{
Box* best2_49630 = box(Value(INFINITY));
(void)({ const Value t100731 = L3_49621; ({ const Value t100732[] = {Value(function(w7143, "", 2, {dial_49620, Value(reinterpret_cast<uint64_t>(best2_49630), 0), Value(reinterpret_cast<uint64_t>(n3_49624), 0)}, 2))}; invoke(t100731, NM(21), SITE(65915), t100732, uint32_t(1)); }); });
}
}
Value c2_49625 = element(L3_49621, n3_49624->v);
return (!truthy(c2_49625) ? made(SHAPE(1241), {element(dial_49620, 0.0), element(dial_49620, 1.0), element(dial_49620, 2.0), Value((-1.0))}) : made(SHAPE(1243), {(truthy(get(c2_49625, NM(2025), SITE(65917))) ? get(c2_49625, NM(7), SITE(65916)) : element(dial_49620, 0.0)), (truthy(get(c2_49625, NM(2025), SITE(65919))) ? get(c2_49625, NM(8), SITE(65918)) : element(dial_49620, 1.0)), (truthy(get(c2_49625, NM(2025), SITE(65922))) ? Value(({ Value t100734 = get(c2_49625, NM(152), SITE(65920)); Jmax(num(t100734), ({ Value t100733 = element(dial_49620, 2.0); Jmin(num(t100733), (num(get(c2_49625, NM(152), SITE(65921))) * 1.1)); })); })) : element(dial_49620, 2.0)), n3_49624->v, get(c2_49625, NM(568), SITE(65923))}));
}
// function 7923
Value w7190(const Call& c) { (void)c;     Value d_49936 = c[0]; 
return ({ Value t101545 = ({ const Value t101543 = d_49936; invoke(t101543, NM(1293), SITE(66701), nullptr, uint32_t(0)); }); add(t101545, Value((num(({ const Value t101544 = d_49936; invoke(t101544, NM(1294), SITE(66702), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 8278
Value w7244(const Call& c) { (void)c;     Value a2_50063 = c[0]; Value b_50064 = c[1]; 
return Value((num(a2_50063) - num(b_50064)));
}
// box 10172
Value w7409(const Call& c) { (void)c;     Value L3_50867 = c[0]; 
double a2_50868 = 9.0; double b_50869 = (-9.0); double d_50870 = 9.0; double e_50871 = (-9.0);
for (Walk t103415(L3_50867); t103415.next();) { Value l_50872 = t103415.now();
for (Walk t103416(l_50872); t103416.next();) { const Value t103417 = listOf(t103416.now()); Value x_50873 = element(t103417, 0.0); Value y_50874 = element(t103417, 1.0);
{
(void)(a2_50868 = Jmin(a2_50868, num(x_50873)));
(void)(b_50869 = Jmax(b_50869, num(x_50873)));
(void)(d_50870 = Jmin(d_50870, num(y_50874)));
(void)(e_50871 = Jmax(e_50871, num(y_50874)));
}
}
}
return listed({Value(a2_50868), Value(b_50869), Value(d_50870), Value(e_50871)});
}
// function 12484
Value w7549(const Call& c) { (void)c;     Value v_51606 = c[0]; 
return Value((num(v_51606) * 0.8));
}
// mat5 12831
Value f7577(Value q2_51747, Value a2_51748, Value base10_51744, Value made4_51745, Value mixc17_51742, Value K_51737, Value T5_51738, Value L3_51740, Value css12_51741, Value v_51743, Value c2_51739) { Globals& G = *now_; 
if (!truthy(get(q2_51747, NM(920), SITE(69557)))) {
return ({ const Value t105421[] = {q2_51747, a2_51748}; call(base10_51744, undefined, t105421, uint32_t(2)); });
}
Value key7_51749 = ({ const Value t105422 = q2_51747; invoke(t105422, NM(17), SITE(69558), nullptr, uint32_t(0)); });
Box* g_51750 = box(({ const Value t105423 = made4_51745; ({ const Value t105424[] = {key7_51749}; invoke(t105423, NM(191), SITE(69559), t105424, uint32_t(1)); }); }));
if (!truthy(g_51750->v)) {
{
double k_51751 = ({ Value t105425 = element(q2_51747, 0.0); (num(t105425) / num(element(G.STONE_539, 0.0))); }); Value b_51752 = ({ const Value t105426[] = {({ const Value t105427 = K_51737; ({ const Value t105428[] = {get(T5_51738, NM(133), SITE(69560)), ({ const Value t105429 = L3_51740; ({ const Value t105430[] = {q2_51747}; invoke(t105429, NM(282), SITE(69561), t105430, uint32_t(1)); }); })}; invoke(t105427, NM(299), SITE(69562), t105428, uint32_t(2)); }); }), get(L3_51740, NM(78), SITE(69563)), Value((0.5 * (1.0 - num(get(L3_51740, NM(278), SITE(69564))))))}; call(mixc17_51742, undefined, t105426, uint32_t(3)); });
(void)(g_51750->v = ({ const Value t105431 = c2_51739; ({ const Value t105432[] = {Value(0.0), get(T5_51738, NM(8), SITE(69565)), Value(0.0), Value(({ Value t105433 = get(T5_51738, NM(8), SITE(69566)); (num(t105433) - (160.0 * num(get(T5_51738, NM(250), SITE(69567))))); }))}; invoke(t105431, NM(280), SITE(69568), t105432, uint32_t(4)); }); }));
(void)f7578(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_51750, css12_51741, mixc17_51742, b_51752, k_51751, v_51743);
(void)f7578(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_51750, css12_51741, mixc17_51742, b_51752, k_51751, v_51743);
(void)f7578(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_51750, css12_51741, mixc17_51742, b_51752, k_51751, v_51743);
(void)f7578(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_51750, css12_51741, mixc17_51742, b_51752, k_51751, v_51743);
(void)f7578(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_51750, css12_51741, mixc17_51742, b_51752, k_51751, v_51743);
(void)f7578(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_51750, css12_51741, mixc17_51742, b_51752, k_51751, v_51743);
(void)({ const Value t105434 = made4_51745; ({ const Value t105435[] = {key7_51749, g_51750->v}; invoke(t105434, NM(194), SITE(69569), t105435, uint32_t(2)); }); });
}
}
return g_51750->v;
}
Value w7577(const Call& c) { (void)c; const Value base10_51744 = c.fn->held_()[0]; const Value made4_51745 = c.fn->held_()[1]; const Value mixc17_51742 = c.fn->held_()[2]; const Value K_51737 = c.fn->held_()[3]; const Value T5_51738 = c.fn->held_()[4]; const Value L3_51740 = c.fn->held_()[5]; const Value css12_51741 = c.fn->held_()[6]; const Value v_51743 = c.fn->held_()[7]; const Value c2_51739 = c.fn->held_()[8]; return Value(f7577(c[0], c[1], base10_51744, made4_51745, mixc17_51742, K_51737, T5_51738, L3_51740, css12_51741, v_51743, c2_51739)); }
// on13 12836
Value f7578(double y_51754, double u_51755, Value hue3_51756, Box* g_51750, Value css12_51741, Value mixc17_51742, Value b_51752, double k_51751, Value v_51743) { 
return ({ const Value t105436 = g_51750->v; ({ const Value t105437[] = {Value(y_51754), ({ const Value t105438[] = {({ const Value t105439[] = {b_51752, ({ const Value t105440 = hue3_51756; ({ const Value t105441[] = {Value(function(w7579, "", 1, {Value(k_51751)}, 2))}; invoke(t105440, NM(16), SITE(69570), t105441, uint32_t(1)); }); }), Value((u_51755 * num(v_51743)))}; call(mixc17_51742, undefined, t105439, uint32_t(3)); })}; call(css12_51741, undefined, t105438, uint32_t(1)); })}; invoke(t105436, NM(43), SITE(69571), t105437, uint32_t(2)); }); });
}
// brickOf 13458
Value w7630(const Call& c) { Globals& G = *now_; (void)c;     Value i_52064 = c[0]; 
return (truthy(({ const Value t106221 = G.LOWLAND_578; ({ const Value t106222[] = {get(i_52064, NM(393), SITE(70110))}; invoke(t106221, NM(57), SITE(70111), t106222, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// alps 13480
Value w7639(const Call& c) { Globals& G = *now_; (void)c;     Value i_52077 = c[0]; 
return (equal(get(i_52077, NM(116), SITE(70134)), TX(130)) ? TX(2) : ({ const Value t106248 = ({ const Value t106247[] = {i_52077, listed({listed({TX(6577), G.PASS_593}), listed({TX(2152), G.SUNNY_594})})}; call(G.second_601, undefined, t106247, uint32_t(2)); }); truthy(t106248) ? t106248 : TX(2); }));
}
// edged 13543
Value w7671(const Call& c) { (void)c;     Value B13_52116 = c[0]; Value t_52117 = c[1]; Value x_52118 = c[2]; Value y_52119 = c[3]; Value h4_52120 = c[4]; Value col_52121 = c[5]; 
double e_52122 = (num(h4_52120) * 0.07);
for (Walk t106338(listed({listed({Value((-e_52122)), Value(0.0)}), listed({Value(e_52122), Value(0.0)}), listed({Value(0.0), Value((-e_52122))}), listed({Value(0.0), Value(e_52122)})})); t106338.next();) { const Value t106339 = listOf(t106338.now()); Value u_52123 = element(t106339, 0.0); Value v_52124 = element(t106339, 1.0);
(void)({ const Value t106340 = B13_52116; ({ const Value t106341[] = {t_52117, add(x_52118, u_52123), add(y_52119, v_52124), h4_52120, col_52121, Value(700.0), TX(11)}; invoke(t106340, NM(37), SITE(70191), t106341, uint32_t(7)); }); });
}
return undefined;
}
// under2 13645
Value w7687(const Call& c) { (void)c;     Value K_52222 = c[0]; Value B13_52223 = c[1]; Value F6_52224 = c[2]; Value T5_52225 = c[3]; Value w_52226 = c[4]; Value y02_52227 = c[5]; Value y12_52228 = c[6]; Value col_52229 = c[7]; 
const Value t106574 = K_52222; needObject(t106574); Value c2_52230 = get(t106574, NM(154), SITE(70354));
(void)({ const Value t106575 = c2_52230; invoke(t106575, NM(174), SITE(70355), nullptr, uint32_t(0)); });
(void)({ const Value t106576 = c2_52230; ({ const Value t106577[] = {({ const Value t106578 = B13_52223; ({ const Value t106579[] = {Value((-num(w_52226)))}; invoke(t106578, NM(108), SITE(70356), t106579, uint32_t(1)); }); }), ({ const Value t106580 = B13_52223; ({ const Value t106581[] = {y02_52227}; invoke(t106580, NM(256), SITE(70357), t106581, uint32_t(1)); }); })}; invoke(t106576, NM(181), SITE(70358), t106577, uint32_t(2)); }); });
(void)({ const Value t106582 = c2_52230; ({ const Value t106583[] = {({ const Value t106584 = B13_52223; ({ const Value t106585[] = {w_52226}; invoke(t106584, NM(108), SITE(70359), t106585, uint32_t(1)); }); }), ({ const Value t106586 = B13_52223; ({ const Value t106587[] = {y02_52227}; invoke(t106586, NM(256), SITE(70360), t106587, uint32_t(1)); }); })}; invoke(t106582, NM(180), SITE(70361), t106583, uint32_t(2)); }); });
(void)({ const Value t106588 = c2_52230; ({ const Value t106589[] = {({ const Value t106590 = F6_52224; ({ const Value t106591[] = {w_52226}; invoke(t106590, NM(108), SITE(70362), t106591, uint32_t(1)); }); }), ({ const Value t106592 = F6_52224; ({ const Value t106593[] = {y12_52228}; invoke(t106592, NM(256), SITE(70363), t106593, uint32_t(1)); }); })}; invoke(t106588, NM(180), SITE(70364), t106589, uint32_t(2)); }); });
(void)({ const Value t106594 = c2_52230; ({ const Value t106595[] = {({ const Value t106596 = F6_52224; ({ const Value t106597[] = {Value((-num(w_52226)))}; invoke(t106596, NM(108), SITE(70365), t106597, uint32_t(1)); }); }), ({ const Value t106598 = F6_52224; ({ const Value t106599[] = {y12_52228}; invoke(t106598, NM(256), SITE(70366), t106599, uint32_t(1)); }); })}; invoke(t106594, NM(180), SITE(70367), t106595, uint32_t(2)); }); });
(void)({ const Value t106600 = c2_52230; invoke(t106600, NM(179), SITE(70368), nullptr, uint32_t(0)); });
(void)({ const Value t106607 = ({ const Value t106601 = K_52222; ({ const Value t106602[] = {({ const Value t106603 = K_52222; ({ const Value t106604[] = {({ const Value t106605 = T5_52225; ({ const Value t106606[] = {col_52229}; invoke(t106605, NM(663), SITE(70369), t106606, uint32_t(1)); }); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(get(K_52222, NM(186), SITE(70370)), NM(218), SITE(70371)))))}; invoke(t106603, NM(249), SITE(70372), t106604, uint32_t(3)); }); })}; invoke(t106601, NM(248), SITE(70373), t106602, uint32_t(1)); }); }); set(c2_52230, NM(25), t106607, SITE(70374)); t106607; });
(void)({ const Value t106608 = c2_52230; invoke(t106608, NM(176), SITE(70375), nullptr, uint32_t(0)); });
return undefined;
}
// function 13796
Value w7706(const Call& c) { (void)c;   const Value x_52322 = c.fn->held_()[0];  Value y_52325 = c[0]; 
return listed({listed({x_52322, y_52325}), listed({add(x_52322, Value(3.6)), y_52325})});
}
// function 14342
Value w7754(const Call& c) { (void)c;   const Value c2_52544 = c.fn->held_()[0]; const Value X_52548 = c.fn->held_()[1]; const Value m3_52547 = c.fn->held_()[2]; const Value y_52549 = c.fn->held_()[3];  const Value t107580 = listOf(c[0]); Value a2_52561 = element(t107580, 0.0); Value b_52562 = element(t107580, 1.0); Value e_52563 = c[1]; 
return ({ const Value t107581 = c2_52544; const Value t107582 = element(t107581, (truthy(e_52563) ? TX(106) : TX(107))); ({ const Value t107583[] = {add(X_52548, Value((num(a2_52561) * num(m3_52547)))), Value((num(y_52549) - (num(b_52562) * num(m3_52547))))}; call(t107582, t107581, t107583, uint32_t(2)); }); });
}
// heap 16102
Value w7865(const Call& c) { (void)c;     Value K_53355 = c[0]; Value i_53356 = c[1]; Value T5_53357 = c[2]; 
Value P15_53358 = f128(K_53355, T5_53357, made(SHAPE(1314), {Value(1.0), Value(0.0)})); double h4_53359 = (62.0 + (26.0 * num(({ const Value t109977 = T5_53357; ({ const Value t109978[] = {Value(1.0)}; invoke(t109977, NM(152), SITE(72722), t109978, uint32_t(1)); }); })))); double W9_53360 = (270.0 + (90.0 * num(({ const Value t109979 = T5_53357; ({ const Value t109980[] = {Value(2.0)}; invoke(t109979, NM(152), SITE(72723), t109980, uint32_t(1)); }); })))); Value l_53361 = listed({listed({Value((-W9_53360)), Value((-14.0))}), listed({Value(((-W9_53360) * 0.72)), Value((h4_53359 * 0.28))}), listed({Value(((-W9_53360) * 0.55)), Value((h4_53359 * 0.3))}), listed({Value(((-W9_53360) * 0.3)), Value((h4_53359 * 0.82))}), listed({Value(((-W9_53360) * 0.2)), Value((h4_53359 * 0.97))}), listed({Value((-20.0)), Value(h4_53359)}), listed({Value((W9_53360 * 0.16)), Value(h4_53359)}), listed({Value((W9_53360 * 0.34)), Value((h4_53359 * 0.7))}), listed({Value((W9_53360 * 0.5)), Value((h4_53359 * 0.66))}), listed({Value((W9_53360 * 0.76)), Value((h4_53359 * 0.2))}), listed({Value(W9_53360), Value((-14.0))})});
(void)({ const Value t109981 = P15_53358; ({ const Value t109982[] = {l_53361, ({ const Value t109983 = K_53355; ({ const Value t109984[] = {({ const Value t109985 = K_53355; ({ const Value t109986[] = {({ const Value t109987 = K_53355; ({ const Value t109988[] = {get(i_53356, NM(133), SITE(72724)), ({ const Value t109989 = K_53355; ({ const Value t109990[] = {({ const Value t109991 = get(K_53355, NM(186), SITE(72725)); ({ const Value t109992[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t109991, NM(282), SITE(72726), t109992, uint32_t(1)); }); })}; invoke(t109989, NM(296), SITE(72727), t109990, uint32_t(1)); }); })}; invoke(t109987, NM(299), SITE(72728), t109988, uint32_t(2)); }); }), get(get(K_53355, NM(186), SITE(72729)), NM(78), SITE(72730)), Value((0.5 * (1.0 - num(get(get(K_53355, NM(186), SITE(72731)), NM(278), SITE(72732))))))}; invoke(t109985, NM(249), SITE(72733), t109986, uint32_t(3)); }); })}; invoke(t109983, NM(248), SITE(72734), t109984, uint32_t(1)); }); })}; invoke(t109981, NM(260), SITE(72735), t109982, uint32_t(2)); }); });
(void)({ const Value t109993 = P15_53358; ({ const Value t109994[] = {listed({listed({Value((W9_53360 * 0.16)), Value(h4_53359)}), listed({Value((W9_53360 * 0.34)), Value((h4_53359 * 0.7))}), listed({Value((W9_53360 * 0.5)), Value((h4_53359 * 0.66))}), listed({Value((W9_53360 * 0.76)), Value((h4_53359 * 0.2))}), listed({Value(W9_53360), Value((-14.0))}), listed({Value((W9_53360 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t109993, NM(265), SITE(72736), t109994, uint32_t(2)); }); });
(void)({ const Value t109995 = P15_53358; ({ const Value t109996[] = {listed({listed({listed({Value(((-W9_53360) * 0.72)), Value((h4_53359 * 0.2))}), listed({Value(((-W9_53360) * 0.1)), Value((h4_53359 * 0.5))}), listed({Value((W9_53360 * 0.3)), Value((h4_53359 * 0.5))})}), listed({listed({Value((W9_53360 * 0.5)), Value((h4_53359 * 0.4))}), listed({Value(((-W9_53360) * 0.05)), Value((h4_53359 * 0.72))}), listed({Value(((-W9_53360) * 0.2)), Value((h4_53359 * 0.95))})})}), ({ const Value t109997 = K_53355; ({ const Value t109998[] = {({ const Value t109999 = K_53355; ({ const Value t110000[] = {get(i_53356, NM(133), SITE(72737)), ({ const Value t110001 = get(K_53355, NM(186), SITE(72738)); ({ const Value t110002[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t110001, NM(282), SITE(72739), t110002, uint32_t(1)); }); })}; invoke(t109999, NM(299), SITE(72740), t110000, uint32_t(2)); }); }), Value(0.8)}; invoke(t109997, NM(248), SITE(72741), t109998, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T5_53357, NM(250), SITE(72742))))))}; invoke(t109995, NM(261), SITE(72743), t109996, uint32_t(3)); }); });
double k_53362 = double(i32((num(({ const Value t110003 = T5_53357; ({ const Value t110004[] = {Value(3.0)}; invoke(t110003, NM(152), SITE(72744), t110004, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_53363 = (-6.0);
if ((k_53362 == 0.0)) {
{
(void)({ const Value t110005 = P15_53358; ({ const Value t110006[] = {listed({listed({Value((a2_53363 - 28.0)), Value(h4_53359)}), listed({Value(a2_53363), Value((h4_53359 + 50.0))})}), listed({listed({Value((a2_53363 + 28.0)), Value(h4_53359)}), listed({Value(a2_53363), Value((h4_53359 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t110005, NM(271), SITE(72745), t110006, uint32_t(5)); }); });
(void)({ const Value t110007 = P15_53358; ({ const Value t110008[] = {listed({listed({listed({Value((a2_53363 - 28.0)), Value(h4_53359)}), listed({Value(a2_53363), Value((h4_53359 + 50.0))}), listed({Value((a2_53363 + 28.0)), Value(h4_53359)}), listed({Value((a2_53363 - 28.0)), Value(h4_53359)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T5_53357, NM(250), SITE(72746))))))}; invoke(t110007, NM(261), SITE(72747), t110008, uint32_t(3)); }); });
}
} else {
if ((k_53362 == 1.0)) {
{
(void)({ const Value t110009 = P15_53358; ({ const Value t110010[] = {listed({listed({Value((a2_53363 - 8.0)), Value((h4_53359 - 2.0))}), listed({Value((a2_53363 - 8.6)), Value((h4_53359 + 15.0))}), listed({Value((a2_53363 + 8.0)), Value((h4_53359 + 14.0))}), listed({Value((a2_53363 + 8.4)), Value((h4_53359 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t110009, NM(260), SITE(72748), t110010, uint32_t(2)); }); });
}
} else {
{
Value q2_53364 = Value(array());
{ double e_53365 = 0.0;
for (; (e_53365 <= 26.0); (e_53365 = (e_53365 + 1.0))) {
{
double u_53366 = (e_53365 / 26.0);
(void)({ const Value t110012 = q2_53364; ({ const Value t110013[] = {listed({Value(((a2_53363 - 21.0) + (42.0 * u_53366))), Value(((h4_53359 + 3.0) + ((15.0 * std::fabs(std::sin((u_53366 * 7.2)))) * (0.4 + (0.6 * u_53366)))))})}; invoke(t110012, NM(2), SITE(72749), t110013, uint32_t(1)); }); });
}
} }
(void)({ const Value t110014 = P15_53358; ({ const Value t110015[] = {listed({q2_53364, ({ const Value t110016 = q2_53364; ({ const Value t110017[] = {Value(function(w7866, "", 1, {}, 2))}; invoke(t110016, NM(16), SITE(72750), t110017, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_53357, NM(250), SITE(72751))))))}; invoke(t110014, NM(261), SITE(72752), t110015, uint32_t(3)); }); });
(void)({ const Value t110018 = P15_53358; ({ const Value t110019[] = {listed({listed({listed({Value((a2_53363 - 14.0)), Value(h4_53359)}), listed({Value((a2_53363 - 14.0)), Value((h4_53359 + 11.0))})}), listed({listed({Value((a2_53363 + 2.0)), Value(h4_53359)}), listed({Value((a2_53363 + 2.0)), Value((h4_53359 + 10.0))})}), listed({listed({Value((a2_53363 + 17.0)), Value(h4_53359)}), listed({Value((a2_53363 + 17.0)), Value((h4_53359 + 15.0))})})}), get(P15_53358, NM(254), SITE(72753)), Value(0.7)}; invoke(t110018, NM(261), SITE(72754), t110019, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_53355, NM(186), SITE(72755)), NM(367), SITE(72756)), Value((-4.0)), 1) && less(get(T5_53357, NM(250), SITE(72757)), Value(0.3), 1))) {
{ double e_53369 = 0.0;
for (; (e_53369 < 5.0); (e_53369 = (e_53369 + 1.0))) {
{
(void)({ Value t110025 = get(K_53355, NM(154), SITE(72759)); ({ const Value t110024 = ({ const Value t110021 = T5_53357; ({ const Value t110022[] = {({ Value t110023 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t110023, Jmod(e_53369, 3.0)); })}; invoke(t110021, NM(255), SITE(72758), t110022, uint32_t(1)); }); }); set(t110025, NM(25), t110024, SITE(72760)); t110024; }); });
(void)({ const Value t110026 = get(K_53355, NM(154), SITE(72761)); ({ const Value t110027[] = {({ const Value t110028 = P15_53358; ({ const Value t110029[] = {Value(({ double t110031 = ((-40.0) + (e_53369 * 13.0)); (t110031 + (5.0 * std::sin(({ double t110030 = (num(get(K_53355, NM(148), SITE(72762))) * 0.05); (t110030 + (e_53369 * 2.0)); })))); }))}; invoke(t110028, NM(108), SITE(72763), t110029, uint32_t(1)); }); }), ({ const Value t110032 = P15_53358; ({ const Value t110033[] = {Value((h4_53359 + 1.8))}; invoke(t110032, NM(256), SITE(72764), t110033, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T5_53357, NM(250), SITE(72765)))))), Value(Jmax(1.5, (1.8 * num(get(T5_53357, NM(250), SITE(72766))))))}; invoke(t110026, NM(44), SITE(72767), t110027, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t110034 = P15_53358; ({ const Value t110035[] = {Value(a2_53363), Value((h4_53359 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t110034, NM(274), SITE(72768), t110035, uint32_t(5)); }); });
return undefined;
}
// function 17132
Value w7930(const Call& c) { Globals& G = *now_; (void)c;     Value K_53938 = c[0]; Value i_53939 = c[1]; Value T5_53940 = c[2]; 
double g_53941 = (num(({ const Value t111874 = K_53938; ({ const Value t111875[] = {Value(0.55), get(T5_53940, NM(250), SITE(73869))}; invoke(t111874, NM(30), SITE(73870), t111875, uint32_t(2)); }); })) * 1.15); Value B13_53942 = f128(K_53938, T5_53940, made(SHAPE(848), {Value(g_53941)})); double up6_53943 = 30.0; double k_53944 = double(i32((num(({ const Value t111876 = T5_53940; ({ const Value t111877[] = {Value(1.0)}; invoke(t111876, NM(152), SITE(73871), t111877, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_53945 = (less(({ const Value t111878 = T5_53940; ({ const Value t111879[] = {Value(2.0)}; invoke(t111878, NM(152), SITE(73872), t111879, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_53946 = f128(K_53938, T5_53940, made(SHAPE(1320), {Value(g_53941), Value(up6_53943), Value(dir_53945)})); Value wall5_53947 = ({ Value t111882 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t111882, double(i32((num(({ const Value t111880 = T5_53940; ({ const Value t111881[] = {Value(3.0)}; invoke(t111880, NM(152), SITE(73873), t111881, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_53948 = ({ const Value t111883 = wall5_53947; ({ const Value t111884[] = {Value(function(w7931, "", 1, {}, 2))}; invoke(t111883, NM(16), SITE(73874), t111884, uint32_t(1)); }); }); Value roof5_53949 = (less(({ const Value t111885 = T5_53940; ({ const Value t111886[] = {Value(4.0)}; invoke(t111885, NM(152), SITE(73875), t111886, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_426 : G.SLATE_425);
(void)({ const Value t111887 = B13_53942; ({ const Value t111888[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_53943 + 1.0))}), listed({Value(44.0), Value((up6_53943 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T5_53940, NM(1313), SITE(73876))}; invoke(t111887, NM(260), SITE(73877), t111888, uint32_t(2)); }); });
(void)({ const Value t111889 = B13_53942; ({ const Value t111890[] = {listed({listed({Value(30.0), Value(up6_53943)}), listed({Value(44.0), Value((up6_53943 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t111889, NM(265), SITE(73878), t111890, uint32_t(2)); }); });
{ double e_53959 = 0.0;
for (; (e_53959 < 9.0); (e_53959 = (e_53959 + 1.0))) {
{
double a2_53960 = ({ double t111894 = ((-92.0) + (e_53959 * 23.0)); (t111894 + (9.0 * num(({ const Value t111892 = T5_53940; ({ const Value t111893[] = {Value(5.0), Value(e_53959)}; invoke(t111892, NM(152), SITE(73879), t111893, uint32_t(2)); }); })))); }); double b_53961 = ((std::fabs(a2_53960) < 44.0) ? (10.0 + (8.0 * num(({ const Value t111895 = T5_53940; ({ const Value t111896[] = {Value(6.0), Value(e_53959)}; invoke(t111895, NM(152), SITE(73880), t111896, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_53960) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t111897 = B13_53942; ({ const Value t111898[] = {Value(a2_53960), Value(b_53961), Value((9.0 + (6.0 * num(({ const Value t111899 = T5_53940; ({ const Value t111900[] = {Value(7.0), Value(e_53959)}; invoke(t111899, NM(152), SITE(73881), t111900, uint32_t(2)); }); }))))), (less(({ const Value t111901 = T5_53940; ({ const Value t111902[] = {Value(8.0), Value(e_53959)}; invoke(t111901, NM(152), SITE(73882), t111902, uint32_t(2)); }); }), Value(0.4), 0) ? TX(109) : TX(86)), Value(e_53959)}; invoke(t111897, NM(276), SITE(73883), t111898, uint32_t(5)); }); });
}
} }
(void)({ const Value t111903 = P15_53946; ({ const Value t111904[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t111903, NM(260), SITE(73884), t111904, uint32_t(2)); }); });
if ((k_53944 == 0.0)) {
{
(void)({ const Value t111905 = P15_53946; ({ const Value t111906[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_53948}; invoke(t111905, NM(270), SITE(73885), t111906, uint32_t(5)); }); });
(void)({ const Value t111907 = P15_53946; ({ const Value t111908[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t111909 = P15_53946; ({ const Value t111910[] = {roof5_53949}; invoke(t111909, NM(264), SITE(73886), t111910, uint32_t(1)); }); })}; invoke(t111907, NM(260), SITE(73887), t111908, uint32_t(2)); }); });
(void)({ const Value t111911 = P15_53946; ({ const Value t111912[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_53939, NM(131), SITE(73888))}; invoke(t111911, NM(269), SITE(73889), t111912, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t111913 = P15_53946; ({ const Value t111914[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_53944 == 1.0) ? 29.0 : 32.0)), shade8_53948}; invoke(t111913, NM(107), SITE(73890), t111914, uint32_t(5)); }); });
(void)({ const Value t111915 = P15_53946; ({ const Value t111916[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_53939, NM(131), SITE(73891))}; invoke(t111915, NM(269), SITE(73892), t111916, uint32_t(9)); }); });
if ((k_53944 == 1.0)) {
(void)({ const Value t111917 = P15_53946; ({ const Value t111918[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t111919 = P15_53946; ({ const Value t111920[] = {roof5_53949}; invoke(t111919, NM(264), SITE(73893), t111920, uint32_t(1)); }); })}; invoke(t111917, NM(260), SITE(73894), t111918, uint32_t(2)); }); });
} else {
{
(void)({ const Value t111921 = P15_53946; ({ const Value t111922[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_53948}; invoke(t111921, NM(107), SITE(73895), t111922, uint32_t(5)); }); });
(void)f7932((-7.8), 32.4, 12.6, shade8_53948, P15_53946, T5_53940, g_53941);
}
}
}
}
(void)({ const Value t111923 = P15_53946; ({ const Value t111924[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall5_53947, roof5_53949, Value(1.5)}; invoke(t111923, NM(90), SITE(73896), t111924, uint32_t(8)); }); });
(void)({ const Value t111925 = P15_53946; ({ const Value t111926[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_53939, NM(131), SITE(73897)), Value(1.0))}; invoke(t111925, NM(269), SITE(73898), t111926, uint32_t(9)); }); });
(void)({ const Value t111927 = P15_53946; ({ const Value t111928[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_53939, NM(131), SITE(73899)), Value(2.0))}; invoke(t111927, NM(269), SITE(73900), t111928, uint32_t(9)); }); });
(void)({ const Value t111929 = P15_53946; ({ const Value t111930[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall5_53947, roof5_53949, Value(1.0)}; invoke(t111929, NM(90), SITE(73901), t111930, uint32_t(8)); }); });
(void)({ const Value t111931 = P15_53946; ({ const Value t111932[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_53939, NM(131), SITE(73902)), Value(3.0))}; invoke(t111931, NM(269), SITE(73903), t111932, uint32_t(9)); }); });
(void)({ const Value t111933 = P15_53946; ({ const Value t111934[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall5_53947}; invoke(t111933, NM(107), SITE(73904), t111934, uint32_t(5)); }); });
(void)f7932((-38.0), 5.6, 80.0, wall5_53947, P15_53946, T5_53940, g_53941);
(void)({ const Value t111935 = P15_53946; ({ const Value t111936[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_53939, NM(131), SITE(73905)), Value(5.0)), made(SHAPE(1326), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t111935, NM(269), SITE(73906), t111936, uint32_t(10)); }); });
for (Walk t111937(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t111937.next();) { const Value t111938 = listOf(t111937.now()); Value a2_53962 = element(t111938, 0.0); Value h4_53963 = element(t111938, 1.0);
{
(void)({ const Value t111939 = P15_53946; ({ const Value t111940[] = {a2_53962, Value((-5.0)), Value(8.0), add(h4_53963, Value(5.0)), wall5_53947}; invoke(t111939, NM(270), SITE(73907), t111940, uint32_t(5)); }); });
(void)({ const Value t111941 = P15_53946; ({ const Value t111942[] = {listed({listed({Value((num(a2_53962) - 0.7)), Value((num(h4_53963) - 0.2))}), listed({add(a2_53962, Value(4.0)), add(h4_53963, Value(8.0))}), listed({add(a2_53962, Value(8.7)), Value((num(h4_53963) - 0.2))})}), ({ const Value t111943 = P15_53946; ({ const Value t111944[] = {roof5_53949}; invoke(t111943, NM(264), SITE(73908), t111944, uint32_t(1)); }); })}; invoke(t111941, NM(260), SITE(73909), t111942, uint32_t(2)); }); });
(void)({ const Value t111945 = P15_53946; ({ const Value t111946[] = {add(a2_53962, Value(3.3)), Value((num(h4_53963) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_53939, NM(131), SITE(73910)), a2_53962)}; invoke(t111945, NM(269), SITE(73911), t111946, uint32_t(9)); }); });
}
}
(void)({ const Value t111947 = P15_53946; ({ const Value t111948[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall5_53947}; invoke(t111947, NM(107), SITE(73912), t111948, uint32_t(5)); }); });
(void)({ const Value t111949 = P15_53946; ({ const Value t111950[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t111951 = P15_53946; ({ const Value t111952[] = {roof5_53949}; invoke(t111951, NM(264), SITE(73913), t111952, uint32_t(1)); }); })}; invoke(t111949, NM(260), SITE(73914), t111950, uint32_t(2)); }); });
(void)({ const Value t111953 = P15_53946; ({ const Value t111954[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t111953, NM(260), SITE(73915), t111954, uint32_t(2)); }); });
(void)({ const Value t111955 = P15_53946; ({ const Value t111956[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_53944)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_53944)})})}), get(P15_53946, NM(254), SITE(73916)), Value(0.9)}; invoke(t111955, NM(261), SITE(73917), t111956, uint32_t(3)); }); });
Value f3_53951 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_53944); double t_53952 = (num(get(K_53938, NM(148), SITE(73918))) * 2.6);
(void)({ const Value t111957 = P15_53946; ({ const Value t111958[] = {listed({listed({Value((-1.5)), f3_53951}), listed({Value(2.6), Value(((num(f3_53951) - 0.4) + (0.3 * std::sin(t_53952))))}), listed({Value(2.6), Value(((num(f3_53951) - 2.2) + (0.3 * std::sin(t_53952))))}), listed({Value((-1.5)), Value((num(f3_53951) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t111957, NM(260), SITE(73919), t111958, uint32_t(2)); }); });
(void)({ const Value t111959 = P15_53946; ({ const Value t111960[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t111959, NM(267), SITE(73920), t111960, uint32_t(3)); }); });
(void)({ const Value t111961 = P15_53946; ({ const Value t111962[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t111961, NM(267), SITE(73921), t111962, uint32_t(3)); }); });
(void)({ const Value t111963 = P15_53946; ({ const Value t111964[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t111963, NM(267), SITE(73922), t111964, uint32_t(3)); }); });
return undefined;
}
// function 17926
Value w8002(const Call& c) { Globals& G = *now_; (void)c;     Value __54392 = c[0]; Value e_54393 = c[1]; 
return ({ Value t112840 = G.TRADES_716; element(t112840, Jmod((num(e_54393) * 7.0), 15.0)); });
}
// day 18145
Value w8031(const Call& c) { (void)c;     Value e_54484 = c[0]; 
return Value(less(get(e_54484, NM(338), SITE(74599)), Value((-4.0)), 1));
}
// species 18466
Value w8044(const Call& c) { (void)c;     Value r_54497 = c[0]; 
return (less(r_54497, Value(0.8), 0) ? listed({TX(86), Value(11.0), Value(20.0)}) : listed({TX(92), Value(1.0), Value(3.0)}));
}
// boars 19348
Value w8117(const Call& c) { (void)c;     Value K_54958 = c[0]; Value q2_54959 = c[1]; Value T5_54960 = c[2]; 
(void)({ const Value t114345 = K_54958; ({ const Value t114346[] = {q2_54959, TX(1874), made(SHAPE(1278), {Value((4.0 + double(i32((num(({ const Value t114347 = T5_54960; ({ const Value t114348[] = {Value(1.0)}; invoke(t114347, NM(152), SITE(75421), t114348, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(675)}), listed({TX(6705)}), listed({TX(6706)})})})}; invoke(t114345, NM(1473), SITE(75422), t114346, uint32_t(3)); }); });
return undefined;
}
// function 21147
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value i_55186 = c[0]; 
double row7_55187 = Jmod(num(i_55186), 6.0); double y_55188 = (1.36 + (row7_55187 * 0.36)); double a2_55189 = ({ double t114666 = (less(i_55186, Value(6.0), 0) ? (-11.75) : (-5.05)); (t114666 + (0.3 * num(({ const Value t114665[] = {i_55186, Value(61.0)}; call(G.hash_228, undefined, t114665, uint32_t(2)); })))); }); double b_55190 = ({ double t114668 = (less(i_55186, Value(6.0), 0) ? (-5.75) : 1.05); (t114668 - (0.35 * num(({ const Value t114667[] = {i_55186, Value(62.0)}; call(G.hash_228, undefined, t114667, uint32_t(2)); })))); });
return glue({TX(1694), ({ const Value t114669 = Value(a2_55189); ({ const Value t114670[] = {Value(2.0)}; invoke(t114669, NM(189), SITE(75532), t114670, uint32_t(1)); }); }), TX(220), ({ const Value t114671 = Value((y_55188 + 0.02)); ({ const Value t114672[] = {Value(2.0)}; invoke(t114671, NM(189), SITE(75533), t114672, uint32_t(1)); }); }), TX(1578), ({ const Value t114673 = Value((a2_55189 - 0.06)); ({ const Value t114674[] = {Value(2.0)}; invoke(t114673, NM(189), SITE(75534), t114674, uint32_t(1)); }); }), TX(220), ({ const Value t114675 = Value((y_55188 + 0.18)); ({ const Value t114676[] = {Value(2.0)}; invoke(t114675, NM(189), SITE(75535), t114676, uint32_t(1)); }); }), TX(220), ({ const Value t114677 = Value(a2_55189); ({ const Value t114678[] = {Value(2.0)}; invoke(t114677, NM(189), SITE(75536), t114678, uint32_t(1)); }); }), TX(220), ({ const Value t114679 = Value((y_55188 + 0.35)); ({ const Value t114680[] = {Value(2.0)}; invoke(t114679, NM(189), SITE(75537), t114680, uint32_t(1)); }); }), TX(1941), ({ const Value t114681 = Value(b_55190); ({ const Value t114682[] = {Value(2.0)}; invoke(t114681, NM(189), SITE(75538), t114682, uint32_t(1)); }); }), TX(220), ({ const Value t114683 = Value((y_55188 + 0.32)); ({ const Value t114684[] = {Value(2.0)}; invoke(t114683, NM(189), SITE(75539), t114684, uint32_t(1)); }); }), TX(1578), ({ const Value t114685 = Value((b_55190 + 0.05)); ({ const Value t114686[] = {Value(2.0)}; invoke(t114685, NM(189), SITE(75540), t114686, uint32_t(1)); }); }), TX(220), ({ const Value t114687 = Value((y_55188 + 0.18)); ({ const Value t114688[] = {Value(2.0)}; invoke(t114687, NM(189), SITE(75541), t114688, uint32_t(1)); }); }), TX(220), ({ const Value t114689 = Value(b_55190); ({ const Value t114690[] = {Value(2.0)}; invoke(t114689, NM(189), SITE(75542), t114690, uint32_t(1)); }); }), TX(220), ({ const Value t114691 = Value((y_55188 + 0.04)); ({ const Value t114692[] = {Value(2.0)}; invoke(t114691, NM(189), SITE(75543), t114692, uint32_t(1)); }); }), TX(3739)});
}
// function 21163
Value w8185(const Call& c) { (void)c;     Value i_55191 = c[0]; 
return glue({TX(1694), Value(((-10.7) + (num(i_55191) * 1.36))), TX(6712)});
}
// farm 21223
Value w8193(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_856, NM(2734), SITE(75554)), get(G.TOW_857, NM(2735), SITE(75555))});
}
// constructor 23176
Value w8332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55798 = c[0]; 
(void)({ const Value t116316 = T5_55798; set(self, NM(550), t116316, SITE(77223)); t116316; });
(void)({ const Value t116317 = construct(global(NM(412), SITE(77224)), nullptr, uint32_t(0)); set(self, NM(488), t116317, SITE(77225)); t116317; });
(void)({ const Value t116318 = Value(array()); set(self, NM(198), t116318, SITE(77226)); t116318; });
Value w_55799 = get(T5_55798, NM(4), SITE(77227));
(void)({ const Value t116319 = Value(function(w8333, "", 1, {w_55799, T5_55798}, 2)); set(w_55799, NM(1678), t116319, SITE(77228)); t116319; });
return self;
}
// function 25500
Value w8512(const Call& c) { (void)c;   const Value o_56852 = c.fn->held_()[0]; const Value q2_56855 = c.fn->held_()[1];  Value x_56924 = c[0]; 
if (truthy(({ const Value t119790 = ({ const Value t119788 = ({ const bool t119786 = (equal(x_56924, o_56852) || ({ Value t119785 = get(x_56924, NM(139), SITE(81043)); !equal(t119785, get(o_56852, NM(139), SITE(81044))); })); t119786 ? Value(t119786) : get(x_56924, NM(541), SITE(81045)); }); truthy(t119788) ? t119788 : Value(({ Value t119787 = get(x_56924, NM(182), SITE(81046)); less(t119787, add(get(o_56852, NM(182), SITE(81047)), Value(2.0)), 0); })); }); truthy(t119790) ? t119790 : Value(less((less(get(x_56924, NM(139), SITE(81051)), Value(0.0), 1) ? get(x_56924, NM(53), SITE(81048)) : ({ Value t119789 = get(x_56924, NM(53), SITE(81049)); add(t119789, get(q2_56855, NM(250), SITE(81050))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_56925 = ({ double t119794 = ({ double t119792 = ({ Value t119791 = get(o_56852, NM(77), SITE(81052)); (num(t119791) - num(get(x_56924, NM(77), SITE(81053)))); }); (t119792 * num(get(o_56852, NM(139), SITE(81054)))); }); (t119794 - (num(({ Value t119793 = get(o_56852, NM(58), SITE(81055)); add(t119793, get(x_56924, NM(58), SITE(81056))); })) / 2.0)); });
return Value(((g_56925 > (-1.0)) && ((g_56925 / ({ Value t119795 = get(x_56924, NM(182), SITE(81057)); (num(t119795) - num(get(o_56852, NM(182), SITE(81058)))); })) < 3.2)));
}
// drink 26139
Value w8545(const Call& c) { Globals& G = *now_; (void)c;     Value t_57086 = c[0]; 
Value u_57087 = ({ const Value t120211[] = {t_57086, Value(5.0), Value(1.4)}; call(G.tog_1017, undefined, t120211, uint32_t(3)); });
return made(SHAPE(1416), {({ const Value t120212[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_57087}; call(G.mid2_1018, undefined, t120212, uint32_t(3)); }), G.E_1020, Value(((-0.35) * num(u_57087)))});
}
// partner 26225
Value w8579(const Call& c) { Globals& G = *now_; (void)c;     Value t_57138 = c[0]; 
double b_57139 = (num(t_57138) * 3.4);
return made(SHAPE(1430), {Value((0.08 * num(({ const Value t120293[] = {Value(b_57139)}; call(G.sin2_1006, undefined, t120293, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t120294[] = {Value(0.0), ({ const Value t120295[] = {Value(b_57139)}; call(G.sin2_1006, undefined, t120295, uint32_t(1)); })}; call(G.max2_1009, undefined, t120294, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t120296[] = {Value(0.0), Value((-num(({ const Value t120297[] = {Value(b_57139)}; call(G.sin2_1006, undefined, t120297, uint32_t(1)); }))))}; call(G.max2_1009, undefined, t120296, uint32_t(2)); }))))})})});
}
// jump 26318
Value w8642(const Call& c) { Globals& G = *now_; (void)c;     Value t_57206 = c[0]; 
Value u_57207 = ({ const Value t120420[] = {({ const Value t120421[] = {Value((num(t_57206) * 5.0))}; call(G.sin2_1006, undefined, t120421, uint32_t(1)); })}; call(G.abs_1008, undefined, t120420, uint32_t(1)); });
return made(SHAPE(1451), {Value((0.22 * num(u_57207))), Value((0.9 - (0.08 * (1.0 - num(u_57207))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_57207))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_57207))))})});
}
// step 30294
Value w8720(const Call& c) { Globals& G = *now_; (void)c;     Value x_57505 = c[0]; Value a2_57506 = c[1]; Value b_57507 = c[2]; 
Value u_57508 = ({ const Value t120915[] = {Value(({ double t120916 = (num(x_57505) - num(a2_57506)); (t120916 / (num(b_57507) - num(a2_57506))); }))}; call(G.clamp4_224, undefined, t120915, uint32_t(1)); });
return Value(({ double t120917 = (num(u_57508) * num(u_57508)); (t120917 * (3.0 - (2.0 * num(u_57508)))); }));
}
// glow 32093
Value w8883(const Call& c) { (void)c;   const Value css12_58200 = c.fn->held_()[0]; const Value L3_58202 = c.fn->held_()[1];  Value t122818 = c[0]; if (t122818.undef()) t122818 = Value(1.0); Value al_58206 = t122818; 
return ({ const Value t122819[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_58202, NM(218), SITE(82975))))) * num(al_58206)))}; call(css12_58200, undefined, t122819, uint32_t(2)); });
}
// shop 32312
Value w8899(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_58279 = c.fn->held_()[0];  Value K_58280 = c[0]; Value i_58281 = c[1]; Value B13_58282 = c[2]; Value T5_58283 = c[3]; 
(void)({ const Value t123093[] = {K_58280, i_58281, B13_58282, T5_58283}; call(shop2_58279, undefined, t123093, uint32_t(4)); });
(void)({ const Value t123094[] = {B13_58282, T5_58283, listed({listed({TX(4858), Value((-8.8))}), listed({TX(682), Value(5.1)}), listed({TX(1337), Value(7.95)}), listed({TX(6807), Value(12.9)})})}; call(G.front_1240, undefined, t123094, uint32_t(3)); });
return undefined;
}
// function 33262
Value w8987(const Call& c) { (void)c;     Value q2_58607 = c[0]; 
return Value(({ const bool t124428 = true; set(q2_58607, NM(955), Value(t124428), SITE(84358)); t124428; }));
}
// function 35753
Value w9001(const Call& c) { (void)c;   const Value Q5_58638 = c.fn->held_()[0];  Value a2_58646 = c[0]; Value i_58647 = c[1]; 
return ({ const Value t124587 = Value(function(w9002, "", 0, {a2_58646, Q5_58638, i_58647}, 0)); call(t124587, undefined, nullptr, uint32_t(0)); });
}
// clear 39659
Value w9216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t127839(({ Arr* t127840 = array(1); spread(t127840, get(self, NM(2913), SITE(87030))); Value{t127840}; })); t127839.next();) { Value S37_59295 = t127839.now();
(void)({ const Value t127841 = self; ({ const Value t127842[] = {S37_59295}; invoke(t127841, NM(75), SITE(87031), t127842, uint32_t(1)); }); });
}
(void)({ const Value t127844 = ({ const Value t127843 = null; set(self, NM(435), t127843, SITE(87032)); t127843; }); set(self, NM(2916), t127844, SITE(87033)); t127844; });
(void)({ const Value t127845 = Value(array()); set(self, NM(12), t127845, SITE(87034)); t127845; });
(void)({ const Value t127846 = get(self, NM(2910), SITE(87035)); invoke(t127846, NM(193), SITE(87036), nullptr, uint32_t(0)); });
(void)({ const double t127847 = 0.0; set(get(self, NM(951), SITE(87037)), NM(54), Value(t127847), SITE(87038)); t127847; });
return undefined;
}
// wide 39741
Value w9227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t127947 = get(self, NM(2913), SITE(87123)); ({ const Value t127948[] = {Value(function(w9228, "", 1, {}, 2))}; invoke(t127947, NM(55), SITE(87124), t127948, uint32_t(1)); }); });
}
// rnd 40491
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t129221[] = {get(get(self, NM(4), SITE(87963)), NM(131), SITE(87964)), Value(830.0), Value(({ const Value t129222 = self; const Value t129224 = get(t129222, NM(140), SITE(87965)); const double t129225 = (num(t129224) + 1.0); set(t129222, NM(140), Value(t129225), SITE(87966)); t129225; }))}; call(G.hash_228, undefined, t129221, uint32_t(3)); });
}
// blink 40885
Value w9380(const Call& c) { (void)c;     Value c2_60192 = c[0]; Value x_60193 = c[1]; Value y_60194 = c[2]; Value o_60195 = c[3]; 
if ((Jmod(num(get(o_60195, NM(148), SITE(88428))), 1.1) < 0.12)) {
{
(void)({ const Value t129797 = ({ const Value t129795 = o_60195; ({ const Value t129796[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_60195, NM(218), SITE(88429))}; invoke(t129795, NM(248), SITE(88430), t129796, uint32_t(2)); }); }); set(c2_60192, NM(25), t129797, SITE(88431)); t129797; });
(void)({ const Value t129798 = c2_60192; ({ const Value t129799[] = {Value((num(x_60193) - 1.0)), add(y_60194, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t129798, NM(44), SITE(88432), t129799, uint32_t(4)); }); });
}
}
return undefined;
}
// lineTo 42086
Value w9424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60401 = c[0]; Value y_60402 = c[1]; 
if (!truthy(get(self, NM(581), SITE(88835)))) {
return ({ const Value t130208 = self; ({ const Value t130209[] = {x_60401, y_60402}; invoke(t130208, NM(181), SITE(88836), t130209, uint32_t(2)); }); });
}
const Value t130210 = listOf(get(self, NM(53), SITE(88837))); Value a2_60403 = element(t130210, 0.0); Value b_60404 = element(t130210, 1.0); double n3_60405 = Jmax(1.0, std::ceil((({ double t130211 = (num(x_60401) - num(a2_60403)); Jhypot(t130211, (num(y_60402) - num(b_60404))); }) / 3.0)));
{ double e_60406 = 1.0;
for (; (e_60406 <= n3_60405); (e_60406 = (e_60406 + 1.0))) {
(void)({ const Value t130213 = get(self, NM(581), SITE(88838)); ({ const Value t130214[] = {listed({add(a2_60403, Value((({ double t130215 = (num(x_60401) - num(a2_60403)); (t130215 * e_60406); }) / n3_60405))), add(b_60404, Value((({ double t130216 = (num(y_60402) - num(b_60404)); (t130216 * e_60406); }) / n3_60405)))})}; invoke(t130213, NM(2), SITE(88839), t130214, uint32_t(1)); }); });
} }
return undefined;
}
// function 46766
Value w9523(const Call& c) { (void)c;     Value v_60811 = c[0]; 
return ({ const Value t130980 = ({ const Value t130978 = Value(Jround(num(v_60811))); ({ const Value t130979[] = {Value(16.0)}; invoke(t130978, NM(1014), SITE(89230), t130979, uint32_t(1)); }); }); ({ const Value t130981[] = {Value(2.0), TX(10)}; invoke(t130980, NM(1015), SITE(89231), t130981, uint32_t(2)); }); });
}
// function 46778
Value w9525(const Call& c) { (void)c;     Value q2_60820 = c[0]; 
return ({ const Value t131010 = ({ const Value t131008 = q2_60820; ({ const Value t131009[] = {TX(1)}; invoke(t131008, NM(20), SITE(89245), t131009, uint32_t(1)); }); }); ({ const Value t131011[] = {global(NM(1073), SITE(89246))}; invoke(t131010, NM(16), SITE(89247), t131011, uint32_t(1)); }); });
}
// things 48305
Value w9642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60931 = c[0]; 
Value k_60932 = ({ const Value t131230[] = {Value((num(s2_60931) / 1000.0))}; call(G.floor4_1528, undefined, t131230, uint32_t(1)); });
return ({ const Value t131231 = self; ({ const Value t131232[] = {get(self, NM(2564), SITE(89368)), k_60932, Value(function(w9643, "", 0, {k_60932, self}, 2)), Value(40.0)}; invoke(t131231, NM(668), SITE(89369), t131232, uint32_t(4)); }); });
}
// awning 51249
Value w9891(const Call& c) { (void)c;     Value c2_62413 = c[0]; Value r_62414 = c[1]; Value h4_62415 = c[2]; 
(void)({ const Value t134348 = c2_62413; invoke(t134348, NM(174), SITE(91199), nullptr, uint32_t(0)); });
(void)({ const Value t134349 = c2_62413; ({ const Value t134350[] = {Value((-num(r_62414))), Value(0.0)}; invoke(t134349, NM(181), SITE(91200), t134350, uint32_t(2)); }); });
(void)({ const Value t134351 = c2_62413; ({ const Value t134352[] = {Value(((-num(r_62414)) * 0.8)), h4_62415, Value(0.0), h4_62415}; invoke(t134351, NM(227), SITE(91201), t134352, uint32_t(4)); }); });
(void)({ const Value t134353 = c2_62413; ({ const Value t134354[] = {Value((num(r_62414) * 0.8)), h4_62415, r_62414, Value(0.0)}; invoke(t134353, NM(227), SITE(91202), t134354, uint32_t(4)); }); });
{ double i_62416 = 3.0;
for (; (i_62416 >= 0.0); (i_62416 = (i_62416 - 1.0))) {
{
double x_62417 = ({ double t134356 = (-num(r_62414)); (t134356 + ((i_62416 * num(r_62414)) / 2.0)); });
(void)({ const Value t134357 = c2_62413; ({ const Value t134358[] = {Value((x_62417 + (num(r_62414) / 4.0))), Value((num(h4_62415) * 0.22)), Value(x_62417), Value(0.0)}; invoke(t134357, NM(227), SITE(91203), t134358, uint32_t(4)); }); });
}
} }
(void)({ const Value t134359 = c2_62413; invoke(t134359, NM(179), SITE(91204), nullptr, uint32_t(0)); });
return undefined;
}
// sign 52752
Value w10012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63286 = c[0]; Value X_63287 = c[1]; 
const Value t136644 = K_63286; needObject(t136644); Value c2_63288 = get(t136644, NM(154), SITE(93088)); Value css12_63289 = get(t136644, NM(248), SITE(93089)); Value PX_63290 = get(t136644, NM(311), SITE(93090)); Value PY_63291 = get(t136644, NM(312), SITE(93091)); Value world_63292 = get(t136644, NM(144), SITE(93092)); Value f3_63293 = get(t136644, NM(196), SITE(93093)); Value dz_63294 = get(t136644, NM(300), SITE(93094)); Value L3_63295 = get(t136644, NM(186), SITE(93095)); Value WHITE34_63296 = get(t136644, NM(1051), SITE(93096)); Value BLACK22_63297 = get(t136644, NM(1052), SITE(93097)); double z_63298 = 26.6; double m3_63299 = (num(f3_63293) / num(add(Value(z_63298), dz_63294))); Value x_63300 = ({ const Value t136645[] = {X_63287, Value(z_63298)}; call(PX_63290, undefined, t136645, uint32_t(2)); }); Value y_63301 = ({ const Value t136646[] = {({ const Value t136647 = world_63292; ({ const Value t136648[] = {X_63287}; invoke(t136647, NM(40), SITE(93098), t136648, uint32_t(1)); }); }), Value(z_63298)}; call(PY_63291, undefined, t136646, uint32_t(2)); });
if ((less(x_63300, Value((num(get(get(K_63286, NM(107), SITE(93099)), NM(7), SITE(93100))) - 30.0)), 0) || less(x_63300, add(get(K_63286, NM(315), SITE(93101)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t136650 = ({ const Value t136649[] = {get(K_63286, NM(48), SITE(93102)), Value(0.9)}; call(css12_63289, undefined, t136649, uint32_t(2)); }); set(c2_63288, NM(173), t136650, SITE(93103)); t136650; });
(void)({ const double t136651 = 1.5; set(c2_63288, NM(177), Value(t136651), SITE(93104)); t136651; });
(void)({ const Value t136652 = c2_63288; invoke(t136652, NM(174), SITE(93105), nullptr, uint32_t(0)); });
(void)({ const Value t136653 = c2_63288; ({ const Value t136654[] = {x_63300, y_63301}; invoke(t136653, NM(181), SITE(93106), t136654, uint32_t(2)); }); });
(void)({ const Value t136655 = c2_63288; ({ const Value t136656[] = {x_63300, Value((num(y_63301) - (1.3 * m3_63299)))}; invoke(t136655, NM(180), SITE(93107), t136656, uint32_t(2)); }); });
(void)({ const Value t136657 = c2_63288; invoke(t136657, NM(178), SITE(93108), nullptr, uint32_t(0)); });
double r_63302 = (0.62 * m3_63299); double Y_63303 = (num(y_63301) - (1.75 * m3_63299)); double lum2_63304 = (0.45 + (0.55 * ({ Value t136658 = get(L3_63295, NM(278), SITE(93109)); Jmax(num(t136658), (truthy(get(K_63286, NM(273), SITE(93110))) ? 0.7 : 0.0)); })));
(void)({ const Value t136659 = TX(86); set(c2_63288, NM(171), t136659, SITE(93111)); t136659; });
(void)({ const Value t136660 = c2_63288; invoke(t136660, NM(174), SITE(93112), nullptr, uint32_t(0)); });
{ double i_63305 = 0.0;
for (; (i_63305 < 3.0); (i_63305 = (i_63305 + 1.0))) {
{
double a2_63306 = (((-M_PI) / 2.0) + (({ double t136662 = i_63305; (t136662 * G.TAU28_1668); }) / 3.0));
(void)({ const Value t136663 = c2_63288; const Value t136664 = element(t136663, (truthy(i_63305) ? TX(106) : TX(107))); ({ const Value t136665[] = {add(x_63300, Value((std::cos(a2_63306) * r_63302))), Value((Y_63303 + (std::sin(a2_63306) * r_63302)))}; call(t136664, t136663, t136665, uint32_t(2)); }); });
}
} }
(void)({ const Value t136666 = c2_63288; invoke(t136666, NM(179), SITE(93113), nullptr, uint32_t(0)); });
(void)({ const Value t136668 = ({ const Value t136667[] = {listed({Value((238.0 * lum2_63304)), Value((238.0 * lum2_63304)), Value((232.0 * lum2_63304))})}; call(css12_63289, undefined, t136667, uint32_t(1)); }); set(c2_63288, NM(25), t136668, SITE(93114)); t136668; });
(void)({ const Value t136669 = c2_63288; invoke(t136669, NM(176), SITE(93115), nullptr, uint32_t(0)); });
(void)({ const Value t136671 = ({ const Value t136670[] = {listed({Value((206.0 * lum2_63304)), Value((44.0 * lum2_63304)), Value((38.0 * lum2_63304))})}; call(css12_63289, undefined, t136670, uint32_t(1)); }); set(c2_63288, NM(173), t136671, SITE(93116)); t136671; });
(void)({ const double t136672 = (0.15 * m3_63299); set(c2_63288, NM(177), Value(t136672), SITE(93117)); t136672; });
(void)({ const Value t136673 = c2_63288; invoke(t136673, NM(178), SITE(93118), nullptr, uint32_t(0)); });
(void)({ const Value t136675 = ({ const Value t136674[] = {BLACK22_63297, Value(0.9)}; call(css12_63289, undefined, t136674, uint32_t(2)); }); set(c2_63288, NM(173), t136675, SITE(93119)); t136675; });
(void)({ const double t136676 = Jmax(1.0, (0.07 * m3_63299)); set(c2_63288, NM(177), Value(t136676), SITE(93120)); t136676; });
(void)({ const Value t136677 = c2_63288; invoke(t136677, NM(174), SITE(93121), nullptr, uint32_t(0)); });
for (Walk t136678(listed({Value(0.02), Value(0.2)})); t136678.next();) { Value e_63307 = t136678.now();
{
(void)({ const Value t136679 = c2_63288; ({ const Value t136680[] = {Value((num(x_63300) - (r_63302 * 0.42))), Value((Y_63303 + (r_63302 * num(e_63307))))}; invoke(t136679, NM(181), SITE(93122), t136680, uint32_t(2)); }); });
(void)({ const Value t136681 = c2_63288; ({ const Value t136682[] = {Value((num(x_63300) - (r_63302 * 0.2))), Value((Y_63303 + (r_63302 * (num(e_63307) - 0.14)))), x_63300, Value((Y_63303 + (r_63302 * num(e_63307))))}; invoke(t136681, NM(227), SITE(93123), t136682, uint32_t(4)); }); });
(void)({ const Value t136683 = c2_63288; ({ const Value t136684[] = {add(x_63300, Value((r_63302 * 0.2))), Value((Y_63303 + (r_63302 * num(add(e_63307, Value(0.14)))))), add(x_63300, Value((r_63302 * 0.42))), Value((Y_63303 + (r_63302 * num(e_63307))))}; invoke(t136683, NM(227), SITE(93124), t136684, uint32_t(4)); }); });
}
}
(void)({ const Value t136685 = c2_63288; invoke(t136685, NM(178), SITE(93125), nullptr, uint32_t(0)); });
return undefined;
}
// gears 53944
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value p_64090 = c[0]; 
(void)({ const Value t138338 = p_64090; ({ const Value t138339[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1685, Value(0.02)}; invoke(t138338, NM(270), SITE(94225), t138339, uint32_t(3)); }); });
(void)({ const Value t138340 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t138341[] = {Value(function(w10132, "", 1, {p_64090}, 2))}; invoke(t138340, NM(21), SITE(94226), t138341, uint32_t(1)); }); });
return undefined;
}
// constructor 54826
Value w10205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t138727 = Value(array()); set(self, NM(198), t138727, SITE(94434)); t138727; });
(void)({ const Value t138728 = null; set(self, NM(147), t138728, SITE(94435)); t138728; });
(void)({ const Value t138729 = construct(global(NM(412), SITE(94436)), nullptr, uint32_t(0)); set(self, NM(2804), t138729, SITE(94437)); t138729; });
(void)({ const double t138730 = 0.0; set(self, NM(140), Value(t138730), SITE(94438)); t138730; });
(void)({ const Value t138732 = ({ const Value t138731[] = {Value(5370791.0)}; call(G.dice4_1788, undefined, t138731, uint32_t(1)); }); set(self, NM(1295), t138732, SITE(94439)); t138732; });
return self;
}
// tower2 61883
Value w10370(const Call& c) { Globals& G = *now_; (void)c;     Value K_65280 = c[0]; Value P15_65281 = c[1]; Value a2_65282 = c[2]; Value w_65283 = c[3]; Value h4_65284 = c[4]; Value s2_65285 = c[5]; Value t140683 = c[6]; if (t140683.undef()) t140683 = G.PALE2_1956; Value col_65286 = t140683; Value t140684 = c[7]; if (t140684.undef()) t140684 = Value((-14.0)); Value low9_65287 = t140684; 
double n3_65288 = 9.0; Value L3_65289 = Value(array()); Value R_2_65290 = Value(array());
{ double e_65295 = 0.0;
for (; (e_65295 <= n3_65288); (e_65295 = (e_65295 + 1.0))) {
{
double u_65296 = (e_65295 / n3_65288); double t_65297 = (1.0 - (0.42 * Jpow(u_65296, 1.6)));
(void)({ const Value t140686 = L3_65289; ({ const Value t140687[] = {listed({Value((num(a2_65282) - (num(w_65283) * ((0.5 * t_65297) + (0.07 * (num(({ const Value t140688[] = {s2_65285, Value(e_65295)}; call(G.hash_228, undefined, t140688, uint32_t(2)); })) - 0.4)))))), Value((num(h4_65284) * u_65296))})}; invoke(t140686, NM(2), SITE(95657), t140687, uint32_t(1)); }); });
(void)({ const Value t140689 = R_2_65290; ({ const Value t140690[] = {listed({add(a2_65282, Value((num(w_65283) * ((0.5 * t_65297) + (0.07 * (num(({ const Value t140691[] = {s2_65285, Value(e_65295), Value(1.0)}; call(G.hash_228, undefined, t140691, uint32_t(3)); })) - 0.4)))))), Value((num(h4_65284) * u_65296))})}; invoke(t140689, NM(2), SITE(95658), t140690, uint32_t(1)); }); });
}
} }
Value top3_65291 = listed({listed({Value((num(a2_65282) - (num(w_65283) * 0.2))), Value((num(h4_65284) * 1.03))}), listed({Value((num(a2_65282) - (num(w_65283) * 0.06))), Value((num(h4_65284) * (1.06 + (0.06 * num(({ const Value t140692[] = {s2_65285, Value(7.0)}; call(G.hash_228, undefined, t140692, uint32_t(2)); }))))))}), listed({add(a2_65282, Value((num(w_65283) * 0.08))), Value((num(h4_65284) * 1.02))}), listed({add(a2_65282, Value((num(w_65283) * 0.2))), Value((num(h4_65284) * 1.045))})});
(void)({ const Value t140693 = P15_65281; ({ const Value t140694[] = {({ Arr* t140695 = array(5); t140695->push(listed({Value((num(a2_65282) - (num(w_65283) * 0.62))), low9_65287})); spread(t140695, L3_65289); spread(t140695, top3_65291); spread(t140695, ({ const Value t140696 = R_2_65290; invoke(t140696, NM(216), SITE(95659), nullptr, uint32_t(0)); })); t140695->push(listed({add(a2_65282, Value((num(w_65283) * 0.64))), low9_65287})); Value{t140695}; }), ({ const Value t140697 = K_65280; ({ const Value t140698[] = {col_65286, Value(0.22)}; invoke(t140697, NM(296), SITE(95660), t140698, uint32_t(2)); }); })}; invoke(t140693, NM(260), SITE(95661), t140694, uint32_t(2)); }); });
(void)({ const Value t140699 = P15_65281; ({ const Value t140700[] = {({ Arr* t140701 = array(5); t140701->push(listed({add(a2_65282, Value((num(w_65283) * 0.06))), Value((num(h4_65284) * 1.02))})); spread(t140701, ({ const Value t140702 = R_2_65290; ({ const Value t140703[] = {Value(function(w10371, "", 1, {}, 2))}; invoke(t140702, NM(16), SITE(95662), t140703, uint32_t(1)); }); })); t140701->push(listed({add(a2_65282, Value((num(w_65283) * 0.64))), low9_65287})); t140701->push(listed({add(a2_65282, Value((num(w_65283) * 0.1))), low9_65287})); t140701->push(listed({add(a2_65282, Value((num(w_65283) * 0.16))), Value((num(h4_65284) * 0.4))})); Value{t140701}; }), Value(0.2)}; invoke(t140699, NM(265), SITE(95663), t140700, uint32_t(2)); }); });
Value q2_65292 = Value(array());
{ double e_65300 = 1.0;
for (; (e_65300 < 8.0); (e_65300 = (e_65300 + 1.0))) {
{
double u_65301 = (e_65300 / 8.0); double k_65302 = (0.4 * (1.0 - (0.4 * u_65301)));
(void)({ const Value t140705 = q2_65292; ({ const Value t140706[] = {listed({listed({Value((num(a2_65282) - (num(w_65283) * k_65302))), Value((num(h4_65284) * u_65301))}), listed({Value((num(a2_65282) - ((num(w_65283) * k_65302) * 0.2))), Value((num(h4_65284) * (u_65301 + 0.012)))}), listed({add(a2_65282, Value(({ double t140708 = (num(w_65283) * k_65302); (t140708 * num(({ const Value t140707[] = {s2_65285, Value(e_65300), Value(3.0)}; call(G.hash_228, undefined, t140707, uint32_t(3)); }))); }))), Value((num(h4_65284) * (u_65301 - 0.01)))})})}; invoke(t140705, NM(2), SITE(95664), t140706, uint32_t(1)); }); });
}
} }
(void)({ const Value t140709 = P15_65281; ({ const Value t140710[] = {q2_65292, ({ const Value t140711 = K_65280; ({ const Value t140712[] = {(less(get(K_65280, NM(347), SITE(95665)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t140711, NM(248), SITE(95666), t140712, uint32_t(2)); }); }), Value(0.9)}; invoke(t140709, NM(261), SITE(95667), t140710, uint32_t(3)); }); });
Value v_65293 = Value(array());
{ double e_65303 = 0.0;
for (; (e_65303 < 5.0); (e_65303 = (e_65303 + 1.0))) {
{
Value x_65304 = add(a2_65282, Value(((num(w_65283) * (num(({ const Value t140714[] = {s2_65285, Value(e_65303), Value(5.0)}; call(G.hash_228, undefined, t140714, uint32_t(3)); })) - 0.5)) * 0.7))); double y_65305 = (num(h4_65284) * (0.35 + (0.55 * num(({ const Value t140715[] = {s2_65285, Value(e_65303), Value(6.0)}; call(G.hash_228, undefined, t140715, uint32_t(3)); })))));
(void)({ const Value t140716 = v_65293; ({ const Value t140717[] = {listed({listed({x_65304, Value(y_65305)}), listed({add(x_65304, Value((num(w_65283) * 0.03))), Value((y_65305 - (num(h4_65284) * 0.16)))}), listed({Value((num(x_65304) - (num(w_65283) * 0.01))), Value((y_65305 - (num(h4_65284) * 0.3)))})})}; invoke(t140716, NM(2), SITE(95668), t140717, uint32_t(1)); }); });
}
} }
(void)({ const Value t140718 = P15_65281; ({ const Value t140719[] = {v_65293, ({ const Value t140720 = K_65280; ({ const Value t140721[] = {G.BLACK2_423, Value(0.3)}; invoke(t140720, NM(248), SITE(95669), t140721, uint32_t(2)); }); }), Value(0.8)}; invoke(t140718, NM(261), SITE(95670), t140719, uint32_t(3)); }); });
Value f3_65294 = ({ const Value t140722 = get(get(K_65280, NM(186), SITE(95671)), NM(645), SITE(95672)); truthy(t140722) ? t140722 : Value(0.0); });
if (less(f3_65294, Value(0.05), 1)) {
{
(void)({ const Value t140723 = P15_65281; ({ const Value t140724[] = {({ Arr* t140725 = array(5); t140725->push(listed({Value((num(a2_65282) - (num(w_65283) * 0.5))), Value((num(h4_65284) * 0.2))})); spread(t140725, ({ const Value t140726 = L3_65289; ({ const Value t140727[] = {Value(2.0)}; invoke(t140726, NM(226), SITE(95673), t140727, uint32_t(1)); }); })); spread(t140725, top3_65291); t140725->push(listed({add(a2_65282, Value((num(w_65283) * 0.3))), Value((num(h4_65284) * 0.9))})); t140725->push(listed({add(a2_65282, Value((num(w_65283) * 0.1))), Value((num(h4_65284) * 0.2))})); Value{t140725}; })}; invoke(t140723, NM(259), SITE(95674), t140724, uint32_t(1)); }); });
(void)({ Value t140731 = get(K_65280, NM(154), SITE(95676)); ({ const Value t140730 = ({ const Value t140728 = K_65280; ({ const Value t140729[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_65294)))}; invoke(t140728, NM(248), SITE(95675), t140729, uint32_t(2)); }); }); set(t140731, NM(25), t140730, SITE(95677)); t140730; }); });
(void)({ const Value t140732 = get(K_65280, NM(154), SITE(95678)); invoke(t140732, NM(176), SITE(95679), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62141
Value w10388(const Call& c) { (void)c;   const Value x_65433 = c.fn->held_()[0];  Value q2_65435 = c[0]; 
return Value(equal(element(q2_65435, 0.0), x_65433));
}
// threepeaks 62175
Value w10389(const Call& c) { Globals& G = *now_; (void)c;     Value K_65449 = c[0]; Value i_65450 = c[1]; Value T5_65451 = c[2]; 
Value g_65452 = ({ const Value t141209 = K_65449; ({ const Value t141210[] = {Value(0.3), get(T5_65451, NM(250), SITE(95963)), Value(2.6)}; invoke(t141209, NM(30), SITE(95964), t141210, uint32_t(3)); }); }); Value P15_65453 = f128(K_65449, T5_65451, made(SHAPE(1321), {g_65452, Value((less(({ const Value t141211 = T5_65451; ({ const Value t141212[] = {Value(1.0)}; invoke(t141211, NM(152), SITE(95965), t141212, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t141213[] = {K_65449, P15_65453, Value(330.0), Value(64.0), get(i_65450, NM(131), SITE(95966))}; call(G.scree_1967, undefined, t141213, uint32_t(5)); });
(void)({ const Value t141214[] = {K_65449, P15_65453, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_65450, NM(131), SITE(95967)), Value(1.0))}; call(G.tower2_1966, undefined, t141214, uint32_t(6)); });
(void)({ const Value t141215[] = {K_65449, P15_65453, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_65450, NM(131), SITE(95968)), Value(2.0))}; call(G.tower2_1966, undefined, t141215, uint32_t(6)); });
(void)({ const Value t141216[] = {K_65449, P15_65453, Value(150.0), Value(150.0), Value(214.0), add(get(i_65450, NM(131), SITE(95969)), Value(3.0))}; call(G.tower2_1966, undefined, t141216, uint32_t(6)); });
(void)({ const Value t141217[] = {K_65449, P15_65453, Value(40.0), Value(110.0), Value(252.0), add(get(i_65450, NM(131), SITE(95970)), Value(4.0))}; call(G.tower2_1966, undefined, t141217, uint32_t(6)); });
(void)({ const Value t141218[] = {K_65449, P15_65453, Value(300.0), Value(34.0), add(get(i_65450, NM(131), SITE(95971)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1967, undefined, t141218, uint32_t(6)); });
return undefined;
}
// over5 62679
Value w10437(const Call& c) { (void)c;     Value first3_65791 = c[0]; 
return Value(function(w10438, "", 9, {first3_65791}, 2));
}
// runOf 62748
Value w10450(const Call& c) { (void)c;     Value i_65861 = c[0]; 
double d_65862 = (truthy(double(i32(num(get(i_65861, NM(131), SITE(96664)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_65863 = get(i_65861, NM(131), SITE(96665));
return made(SHAPE(1636), {Value(function(w10451, "X", 1, {i_65861, Value(d_65862), sd_65863}, 2)), Value(function(w10452, "w", 1, {sd_65863}, 2))});
}
// outside3 62999
Value w10474(const Call& c) { Globals& G = *now_; (void)c;     Value K_65964 = c[0]; Value P15_65965 = c[1]; Value w_65966 = c[2]; Value r_65967 = c[3]; 
double lit7_65968 = ({ Value t142675 = ({ const Value t142670 = get(K_65964, NM(186), SITE(96890)); ({ const Value t142671[] = {({ const Value t142672[] = {Value(14.0)}; call(r_65967, undefined, t142672, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t142670, NM(126), SITE(96891), t142671, uint32_t(4)); }); }); (num(t142675) * ((({ Value t142674 = get(K_65964, NM(127), SITE(96892)); less(t142674, add(Value(21.5), ({ const Value t142673[] = {Value(15.0)}; call(r_65967, undefined, t142673, uint32_t(1)); })), 1); }) || less(get(K_65964, NM(127), SITE(96893)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t142676 = P15_65965; ({ const Value t142677[] = {Value((num(w_65966) * 0.08)), Value(0.35), Value((num(w_65966) * 0.52)), Value(1.95), ({ const Value t142678 = K_65964; ({ const Value t142679[] = {({ const Value t142680 = K_65964; ({ const Value t142681[] = {({ const Value t142682 = get(K_65964, NM(186), SITE(96894)); ({ const Value t142683[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t142682, NM(282), SITE(96895), t142683, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit7_65968))}; invoke(t142680, NM(249), SITE(96896), t142681, uint32_t(3)); }); })}; invoke(t142678, NM(248), SITE(96897), t142679, uint32_t(1)); }); })}; invoke(t142676, NM(107), SITE(96898), t142677, uint32_t(5)); }); });
(void)({ const Value t142684 = P15_65965; ({ const Value t142685[] = {listed({listed({listed({Value((num(w_65966) * 0.34)), Value(0.35)}), listed({Value((num(w_65966) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t142684, NM(261), SITE(96899), t142685, uint32_t(3)); }); });
{ double e_65969 = 0.0;
for (; (e_65969 < 3.0); (e_65969 = (e_65969 + 1.0))) {
(void)({ const Value t142687 = P15_65965; ({ const Value t142688[] = {Value((num(w_65966) * (0.14 + (0.15 * e_65969)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t142691 = G.SUITS__1989; element(t142691, Jmod(double(i32(({ double t142690 = e_65969; (t142690 + (num(({ const Value t142689[] = {Value(34.0)}; call(r_65967, undefined, t142689, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t142687, NM(263), SITE(96900), t142688, uint32_t(6)); }); });
} }
(void)({ const Value t142692 = P15_65965; ({ const Value t142693[] = {Value((num(w_65966) * 0.34)), Value(1.3), Value((num(w_65966) * 0.5)), G.WARM4_422, Value((0.26 * lit7_65968))}; invoke(t142692, NM(274), SITE(96901), t142693, uint32_t(5)); }); });
if (less(get(get(K_65964, NM(186), SITE(96902)), NM(367), SITE(96903)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t142694[] = {K_65964}; call(G.snowy_1977, undefined, t142694, uint32_t(1)); }))) {
{
double a2_65970 = (num(w_65966) * 0.12);
(void)({ const Value t142695 = P15_65965; ({ const Value t142696[] = {listed({listed({listed({Value(a2_65970), Value(0.95)}), listed({Value((a2_65970 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_65970), Value(0.0)}), listed({Value(a2_65970), Value(0.95)})}), listed({listed({Value((a2_65970 + 2.8)), Value(0.0)}), listed({Value((a2_65970 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t142695, NM(261), SITE(96904), t142696, uint32_t(3)); }); });
(void)({ const Value t142697 = P15_65965; ({ const Value t142698[] = {({ const Value t142699 = global(NM(169), SITE(96905)); ({ const Value t142700[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w10475, "", 2, {Value(a2_65970)}, 2))}; invoke(t142699, NM(125), SITE(96906), t142700, uint32_t(2)); }); }), ({ Value t142702 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t142702, double(i32((num(({ const Value t142701[] = {Value(30.0)}; call(r_65967, undefined, t142701, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t142697, NM(261), SITE(96907), t142698, uint32_t(3)); }); });
for (Walk t142703(listed({listed({Value(3.4), ({ Value t142706 = G.SUITS__1989; element(t142706, double(i32((num(({ const Value t142705[] = {Value(31.0)}; call(r_65967, undefined, t142705, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t142708 = G.SUITS__1989; element(t142708, double(i32((num(({ const Value t142707[] = {Value(32.0)}; call(r_65967, undefined, t142707, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t142703.next();) { const Value t142704 = listOf(t142703.now()); Value e_65973 = element(t142704, 0.0); Value q2_65974 = element(t142704, 1.0);
{
(void)({ const Value t142709 = P15_65965; ({ const Value t142710[] = {add(Value(a2_65970), e_65973), Value(0.82), Value(0.17), Value(0.82), q2_65974}; invoke(t142709, NM(263), SITE(96908), t142710, uint32_t(5)); }); });
}
}
}
} else {
{ double e_65975 = 0.0;
for (; (e_65975 < 3.0); (e_65975 = (e_65975 + 1.0))) {
{
double a2_65976 = ({ double t142712 = (num(w_65966) * 0.12); (t142712 + (e_65975 * 1.5)); });
for (Walk t142713(listed({Value(0.0), Value(1.02)})); t142713.next();) { Value b_65977 = t142713.now();
(void)({ const Value t142714 = P15_65965; ({ const Value t142715[] = {add(Value(a2_65976), b_65977), Value(0.35), Value(0.34), null}; invoke(t142714, NM(246), SITE(96909), t142715, uint32_t(4)); }); });
}
(void)({ const Value t142716 = P15_65965; ({ const Value t142717[] = {listed({listed({listed({Value(a2_65976), Value(0.35)}), listed({Value((a2_65976 + 0.36)), Value(0.84)}), listed({Value((a2_65976 + 0.84)), Value(0.88)}), listed({Value((a2_65976 + 0.46)), Value(0.36)}), listed({Value(a2_65976), Value(0.35)})}), listed({listed({Value((a2_65976 + 1.02)), Value(0.35)}), listed({Value((a2_65976 + 0.84)), Value(0.88)}), listed({Value((a2_65976 + 0.8)), Value(1.04)}), listed({Value((a2_65976 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_65976 + 0.46)), Value(0.36)}), listed({Value((a2_65976 + 0.3)), Value(1.0)})})}), ({ Value t142720 = G.SUITS__1989; element(t142720, Jmod(double(i32(({ double t142719 = e_65975; (t142719 + (num(({ const Value t142718[] = {Value(33.0)}; call(r_65967, undefined, t142718, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t142716, NM(261), SITE(96910), t142717, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// sign2 63268
Value w10517(const Call& c) { (void)c;     Value K_66163 = c[0]; Value P15_66164 = c[1]; Value t_66165 = c[2]; Value w_66166 = c[3]; Value b_66167 = c[4]; Value t143010 = c[5]; if (t143010.undef()) t143010 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_66168 = t143010; 
const Value t143011 = K_66163; needObject(t143011); Value c2_66169 = get(t143011, NM(154), SITE(97077));
(void)({ const Value t143014 = ({ const Value t143012 = K_66163; ({ const Value t143013[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_66164, NM(250), SITE(97078))))))), Value(700.0)}; invoke(t143012, NM(298), SITE(97079), t143013, uint32_t(2)); }); }); set(c2_66169, NM(24), t143014, SITE(97080)); t143014; });
Value W9_66170 = add(get(({ const Value t143015 = c2_66169; ({ const Value t143016[] = {t_66165}; invoke(t143015, NM(26), SITE(97081), t143016, uint32_t(1)); }); }), NM(27), SITE(97082)), Value(6.0));
if (less(W9_66170, Value((num(w_66166) * num(get(P15_66164, NM(250), SITE(97083))))), 1)) {
return undefined;
}
(void)({ const Value t143017 = P15_66164; ({ const Value t143018[] = {Value(({ double t143019 = (num(w_66166) / 2.0); (t143019 - ((num(W9_66170) / num(get(P15_66164, NM(250), SITE(97084)))) / 2.0)); })), b_66167, Value((num(W9_66170) / num(get(P15_66164, NM(250), SITE(97085))))), Value(Jmax(0.95, (9.0 / num(get(P15_66164, NM(250), SITE(97086)))))), q2_66168, Value(false)}; invoke(t143017, NM(107), SITE(97087), t143018, uint32_t(6)); }); });
(void)({ const Value t143023 = ({ const Value t143020 = K_66163; ({ const Value t143021[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t143022 = (0.55 + (0.4 * num(get(get(K_66163, NM(186), SITE(97088)), NM(278), SITE(97089))))); (t143022 + (0.3 * num(get(get(K_66163, NM(186), SITE(97090)), NM(218), SITE(97091))))); }))}; invoke(t143020, NM(248), SITE(97092), t143021, uint32_t(2)); }); }); set(c2_66169, NM(25), t143023, SITE(97093)); t143023; });
(void)({ const Value t143024 = TX(11); set(c2_66169, NM(28), t143024, SITE(97094)); t143024; });
(void)({ const Value t143025 = c2_66169; ({ const Value t143026[] = {t_66165, ({ const Value t143027 = P15_66164; ({ const Value t143028[] = {Value((num(w_66166) / 2.0))}; invoke(t143027, NM(108), SITE(97095), t143028, uint32_t(1)); }); }), ({ const Value t143029 = P15_66164; ({ const Value t143030[] = {add(b_66167, Value(0.16))}; invoke(t143029, NM(256), SITE(97096), t143030, uint32_t(1)); }); })}; invoke(t143025, NM(29), SITE(97097), t143026, uint32_t(3)); }); });
(void)({ const Value t143031 = TX(12); set(c2_66169, NM(28), t143031, SITE(97098)); t143031; });
return undefined;
}
// summer 63408
Value w10533(const Call& c) { Globals& G = *now_; (void)c;     Value e_66227 = c[0]; 
return ({ const bool t143140 = (less(get(e_66227, NM(348), SITE(97174)), Value(135.0), 1) && less(get(e_66227, NM(348), SITE(97175)), Value(265.0), 0)); !t143140 ? Value(t143140) : ({ const Value t143139[] = {e_66227}; call(G.day2_2030, undefined, t143139, uint32_t(1)); }); });
}
// giant 65626
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value K_67115 = c[0]; Value i_67116 = c[1]; Value T5_67117 = c[2]; 
const Value t145322 = T5_67117; needObject(t145322); Value r_67118 = get(t145322, NM(152), SITE(98462)); Value P15_67119 = ({ const Value t145323[] = {K_67115, get(T5_67117, NM(108), SITE(98463)), add(get(T5_67117, NM(8), SITE(98464)), Value(1.0)), Value((num(get(T5_67117, NM(250), SITE(98465))) * 1.02)), get(T5_67117, NM(48), SITE(98466))}; call(G.pen4_2081, undefined, t145323, uint32_t(5)); }); Value mat5_67120 = ({ const Value t145324[] = {K_67115}; call(G.near5_2079, undefined, t145324, uint32_t(1)); }); const Value t145325 = K_67115; needObject(t145325); Value c2_67121 = get(t145325, NM(154), SITE(98467)); Value sh3_67122 = ({ const Value t145326[] = {({ Value t145328 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t145328, double(i32((num(({ const Value t145327[] = {Value(1.0)}; call(r_67118, undefined, t145327, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_67120, undefined, t145326, uint32_t(1)); }); Value jean_67123 = ({ const Value t145329[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_67120, undefined, t145329, uint32_t(1)); }); Value skin3_67124 = ({ const Value t145330[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_67120, undefined, t145330, uint32_t(1)); }); Value tan_67125 = ({ const Value t145331[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_67120, undefined, t145331, uint32_t(1)); });
(void)({ const double t145332 = 1.0; set(c2_67121, NM(177), Value(t145332), SITE(98468)); t145332; });
(void)({ const Value t145333 = P15_67119; ({ const Value t145334[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t145335[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_67120, undefined, t145335, uint32_t(1)); })}; invoke(t145333, NM(107), SITE(98469), t145334, uint32_t(5)); }); });
(void)({ const Value t145336 = P15_67119; ({ const Value t145337[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_67123}; invoke(t145336, NM(260), SITE(98470), t145337, uint32_t(2)); }); });
(void)({ const Value t145338 = P15_67119; ({ const Value t145339[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_67122}; invoke(t145338, NM(260), SITE(98471), t145339, uint32_t(2)); }); });
(void)({ const Value t145340 = P15_67119; ({ const Value t145341[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t145342[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_67120, undefined, t145342, uint32_t(1)); })}; invoke(t145340, NM(107), SITE(98472), t145341, uint32_t(5)); }); });
(void)({ const Value t145343 = P15_67119; ({ const Value t145344[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_67122, Value(Jmax(2.0, (0.62 * num(get(T5_67117, NM(250), SITE(98473))))))}; invoke(t145343, NM(261), SITE(98474), t145344, uint32_t(3)); }); });
(void)({ const Value t145345 = P15_67119; ({ const Value t145346[] = {Value(0.0), Value(7.5), Value(0.68), skin3_67124, Value(true)}; invoke(t145345, NM(246), SITE(98475), t145346, uint32_t(5)); }); });
(void)({ const Value t145347 = P15_67119; ({ const Value t145348[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_67125}; invoke(t145347, NM(260), SITE(98476), t145348, uint32_t(2)); }); });
if (less(({ const Value t145349[] = {Value(2.0)}; call(r_67118, undefined, t145349, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t145350 = P15_67119; ({ const Value t145351[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t145352[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_67120, undefined, t145352, uint32_t(1)); }), Value(true)}; invoke(t145350, NM(246), SITE(98477), t145351, uint32_t(5)); }); });
(void)({ const Value t145353 = P15_67119; ({ const Value t145354[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t145355[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_67120, undefined, t145355, uint32_t(1)); }), Value(true)}; invoke(t145353, NM(246), SITE(98478), t145354, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t145356 = P15_67119; ({ const Value t145357[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t145358[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_67120, undefined, t145358, uint32_t(1)); })}; invoke(t145356, NM(260), SITE(98479), t145357, uint32_t(2)); }); });
(void)({ const Value t145359 = P15_67119; ({ const Value t145360[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t145361[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_67120, undefined, t145361, uint32_t(1)); })}; invoke(t145359, NM(260), SITE(98480), t145360, uint32_t(2)); }); });
}
}
if (less(get(T5_67117, NM(250), SITE(98481)), Value(4.0), 1)) {
{
(void)({ const Value t145362 = P15_67119; ({ const Value t145363[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t145364 = K_67115; ({ const Value t145365[] = {G.BLACK8_2076, Value(0.7)}; invoke(t145364, NM(248), SITE(98482), t145365, uint32_t(2)); }); }), Value(1.0)}; invoke(t145362, NM(261), SITE(98483), t145363, uint32_t(3)); }); });
}
}
(void)({ const Value t145366 = P15_67119; ({ const Value t145367[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t145368[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_67120, undefined, t145368, uint32_t(1)); })}; invoke(t145366, NM(107), SITE(98484), t145367, uint32_t(5)); }); });
(void)({ const Value t145369 = P15_67119; ({ const Value t145370[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t145371[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_67120, undefined, t145371, uint32_t(1)); })}; invoke(t145369, NM(260), SITE(98485), t145370, uint32_t(2)); }); });
(void)({ const Value t145372 = P15_67119; ({ const Value t145373[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t145374 = K_67115; ({ const Value t145375[] = {({ const Value t145376 = K_67115; ({ const Value t145377[] = {({ const Value t145378 = get(K_67115, NM(186), SITE(98486)); ({ const Value t145379[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t145378, NM(282), SITE(98487), t145379, uint32_t(1)); }); }), G.WARM11_2075, Value((0.8 * num(get(get(K_67115, NM(186), SITE(98488)), NM(218), SITE(98489)))))}; invoke(t145376, NM(249), SITE(98490), t145377, uint32_t(3)); }); })}; invoke(t145374, NM(248), SITE(98491), t145375, uint32_t(1)); }); })}; invoke(t145372, NM(107), SITE(98492), t145373, uint32_t(5)); }); });
(void)({ const Value t145380 = P15_67119; ({ const Value t145381[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t145382[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_67120, undefined, t145382, uint32_t(1)); })}; invoke(t145380, NM(107), SITE(98493), t145381, uint32_t(5)); }); });
(void)({ const Value t145383 = P15_67119; ({ const Value t145384[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t145385[] = {K_67115, Value(0.1)}; call(G.pane2_2080, undefined, t145385, uint32_t(2)); })}; invoke(t145383, NM(107), SITE(98494), t145384, uint32_t(5)); }); });
(void)({ const Value t145386[] = {K_67115, P15_67119, (less(({ const Value t145387[] = {Value(2.0)}; call(r_67118, undefined, t145387, uint32_t(1)); }), Value(0.5), 0) ? TX(7504) : TX(7505)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2078, NM(924), SITE(98495)), ({ const Value t145388[] = {K_67115, get(i_67116, NM(131), SITE(98496))}; call(G.flick_2085, undefined, t145388, uint32_t(2)); })}; call(G.neonText_2084, undefined, t145386, uint32_t(8)); });
(void)({ const Value t145389[] = {K_67115, Value((1.0 - num(({ const Value t145390[] = {K_67115, ({ const Value t145391[] = {Value(63.0)}; call(r_67118, undefined, t145391, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2113, undefined, t145390, uint32_t(4)); })))), Value(function(w10722, "", 0, {K_67115, i_67116}, 2))}; call(G.shown_2114, undefined, t145389, uint32_t(3)); });
return undefined;
}
// thick 65804
Value f10745(Value l_67254, Value col_67255, double t_67256, Value c2_67244, Value P15_67240, Value w_67247) { 
(void)({ const Value t145818 = ({ const Value t145817 = TX(86); set(c2_67244, NM(171), t145817, SITE(98822)); t145817; }); set(c2_67244, NM(172), t145818, SITE(98823)); t145818; });
(void)({ const Value t145819 = P15_67240; ({ const Value t145820[] = {listed({l_67254}), get(P15_67240, NM(254), SITE(98824)), Value(((t_67256 * num(w_67247)) + 1.2))}; invoke(t145819, NM(261), SITE(98825), t145820, uint32_t(3)); }); });
(void)({ const Value t145821 = P15_67240; ({ const Value t145822[] = {listed({l_67254}), col_67255, Value((t_67256 * num(w_67247)))}; invoke(t145821, NM(261), SITE(98826), t145822, uint32_t(3)); }); });
return undefined;
}
// shoetree 66054
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value K_67449 = c[0]; Value q2_67450 = c[1]; Value T5_67451 = c[2]; 
Value P15_67452 = ({ const Value t146374[] = {K_67449, q2_67450, T5_67451}; call(G.straight_2118, undefined, t146374, uint32_t(3)); }); const Value t146375 = K_67449; needObject(t146375); Value c2_67453 = get(t146375, NM(154), SITE(99217)); Value wood4_67454 = ({ const Value t146376 = T5_67451; ({ const Value t146377[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t146376, NM(176), SITE(99218), t146377, uint32_t(1)); }); });
(void)({ const Value t146378 = T5_67451; ({ const Value t146379[] = {get(T5_67451, NM(7), SITE(99219)), get(T5_67451, NM(8), SITE(99220)), Value(3.4)}; invoke(t146378, NM(330), SITE(99221), t146379, uint32_t(3)); }); });
Value B13_67455 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t146380 = TX(86); set(c2_67453, NM(172), t146380, SITE(99222)); t146380; });
(void)({ const Value t146381 = P15_67452; ({ const Value t146382[] = {listed({({ const Value t146383 = element(B13_67455, 0.0); ({ const Value t146384[] = {Value(0.0), Value(3.0)}; invoke(t146383, NM(226), SITE(99223), t146384, uint32_t(2)); }); })}), wood4_67454, Value(Jmax(3.0, (0.5 * num(get(T5_67451, NM(250), SITE(99224))))))}; invoke(t146381, NM(261), SITE(99225), t146382, uint32_t(3)); }); });
(void)({ const Value t146385 = P15_67452; ({ const Value t146386[] = {B13_67455, wood4_67454, Value(Jmax(1.5, (0.16 * num(get(T5_67451, NM(250), SITE(99226))))))}; invoke(t146385, NM(261), SITE(99227), t146386, uint32_t(3)); }); });
(void)({ const Value t146387 = TX(706); set(c2_67453, NM(172), t146387, SITE(99228)); t146387; });
{ double j_67456 = 0.0;
for (; (j_67456 < 34.0); (j_67456 = (j_67456 + 1.0))) {
{
Value b_67457 = element(B13_67455, Jmod(j_67456, 7.0)); double e_67458 = double(i32((1.0 + ({ Value t146391 = ({ const Value t146389 = T5_67451; ({ const Value t146390[] = {Value((10.0 + j_67456))}; invoke(t146389, NM(152), SITE(99229), t146390, uint32_t(1)); }); }); (num(t146391) * (num(lengthOf(b_67457, SITE(99230))) - 1.0)); }))) | i32(0.0)); Value u_67459 = ({ const Value t146392 = T5_67451; ({ const Value t146393[] = {Value((50.0 + j_67456))}; invoke(t146392, NM(152), SITE(99231), t146393, uint32_t(1)); }); }); Value a2_67460 = ({ const Value t146394[] = {element(element(b_67457, (e_67458 - 1.0)), 0.0), element(({ const Value t146395 = element(b_67457, e_67458); truthy(t146395) ? t146395 : element(b_67457, (e_67458 - 1.0)); }), 0.0), u_67459}; call(G.mix3_225, undefined, t146394, uint32_t(3)); }); Value h4_67461 = ({ const Value t146396[] = {element(element(b_67457, (e_67458 - 1.0)), 1.0), element(({ const Value t146397 = element(b_67457, e_67458); truthy(t146397) ? t146397 : element(b_67457, (e_67458 - 1.0)); }), 1.0), u_67459}; call(G.mix3_225, undefined, t146396, uint32_t(3)); }); double l_67462 = (0.25 + (0.5 * num(({ const Value t146398 = T5_67451; ({ const Value t146399[] = {Value((90.0 + j_67456))}; invoke(t146398, NM(152), SITE(99232), t146399, uint32_t(1)); }); }))));
if (less(h4_67461, Value(1.8), 0)) {
continue;
}
double sw_67463 = (0.06 * std::sin(({ double t146400 = (num(get(K_67449, NM(148), SITE(99233))) * 1.3); (t146400 + j_67456); })));
(void)({ const Value t146401 = P15_67452; ({ const Value t146402[] = {listed({listed({listed({a2_67460, h4_67461}), listed({add(a2_67460, Value(sw_67463)), Value((num(h4_67461) - l_67462))})})}), ({ const Value t146403 = K_67449; ({ const Value t146404[] = {G.BLACK8_2076, Value(0.4)}; invoke(t146403, NM(248), SITE(99234), t146404, uint32_t(2)); }); }), Value(0.6)}; invoke(t146401, NM(261), SITE(99235), t146402, uint32_t(3)); }); });
(void)({ const Value t146405 = P15_67452; ({ const Value t146406[] = {listed({listed({Value((num(add(a2_67460, Value(sw_67463))) - 0.07)), Value((num(h4_67461) - l_67462))}), listed({Value((num(add(a2_67460, Value(sw_67463))) - 0.07)), Value(((num(h4_67461) - l_67462) - 0.2))}), listed({add(add(a2_67460, Value(sw_67463)), Value(0.22)), Value(((num(h4_67461) - l_67462) - 0.2))}), listed({add(add(a2_67460, Value(sw_67463)), Value(0.2)), Value(((num(h4_67461) - l_67462) - 0.12))}), listed({add(add(a2_67460, Value(sw_67463)), Value(0.06)), Value((num(h4_67461) - l_67462))})}), ({ const Value t146407 = T5_67451; ({ const Value t146408[] = {({ Value t146411 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t146411, double(i32((num(({ const Value t146409 = T5_67451; ({ const Value t146410[] = {Value((130.0 + j_67456))}; invoke(t146409, NM(152), SITE(99236), t146410, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t146407, NM(176), SITE(99237), t146408, uint32_t(1)); }); }), Value(false)}; invoke(t146405, NM(260), SITE(99238), t146406, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 66982
Value w10858(const Call& c) { (void)c;   const Value t_67807 = c.fn->held_()[0]; const double room8_67809 = num(c.fn->held_()[1]); const Value busy3_67810 = c.fn->held_()[2];  const Value t147049 = listOf(c[0]); Value h4_67815 = element(t147049, 0.0); const Value t147050 = listOf(element(t147049, 1.0)); Value what_67816 = element(t147050, 0.0); Value z_67817 = element(t147050, 1.0); Value i_67818 = c[1]; 
Value s2_67819 = ({ Value t147052 = add(get(t_67807, NM(77), SITE(99558)), Value(350.0)); add(t147052, Value((room8_67809 * num(({ Value t147051 = add(i_67818, Value(0.3)); add(t147051, Value((0.4 * num(h4_67815)))); }))))); });
for (Walk t147053(busy3_67810); t147053.next();) { Value q2_67820 = t147053.now();
if ((std::fabs(({ Value t147054 = get(q2_67820, NM(77), SITE(99559)); (num(t147054) - num(s2_67819)); })) < 190.0)) {
(void)(s2_67819 = ({ Value t147056 = get(q2_67820, NM(77), SITE(99560)); add(t147056, Value((({ Value t147055 = s2_67819; less(t147055, get(q2_67820, NM(77), SITE(99561)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1682), {what_67816, z_67817, s2_67819, Value(double(i32((num(h4_67815) * 10000.0)) | i32(0.0))), TX(194)});
}
// rise 68235
double f10930(Value d_68006, double L3_67998, double R4_67999) { 
double a2_68007 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_68006)) - 105.0) / ((L3_67998 + R4_67999) - 105.0))));
return (5.0 + (((30.0 * a2_68007) * a2_68007) * (3.0 - (2.0 * a2_68007))));
}
// function 68502
Value w10966(const Call& c) { (void)c;     Value b_68228 = c[0]; 
return listed({listed({Value((-6.2)), b_68228}), listed({Value((-5.4)), b_68228})});
}
// h0 68716
double f10986(double k_68362, double on13_68357, Value t_68356) { 
return (on13_68357 * (7.0 + ({ double t148195 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_68356) * 0.8) + (k_68362 * 0.42)))))); (t148195 * (0.5 + (0.5 * std::sin(((num(t_68356) * 0.27) + (k_68362 * 0.13)))))); })));
}
// leafpeepers 70427
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value K_69414 = c[0]; Value q2_69415 = c[1]; Value T5_69416 = c[2]; 
(void)({ const Value t151021[] = {K_69414, q2_69415, Value((-4.0)), TX(2100), Value(4.8), ({ Value t151022 = G.PAINT2_2263; element(t151022, Jmod(std::fabs(num(get(q2_69415, NM(135), SITE(102010)))), 7.0)); })}; call(G.lying2_2264, undefined, t151021, uint32_t(6)); });
(void)({ const Value t151023[] = {K_69414, q2_69415, Value(0.4), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one4_2259, undefined, t151023, uint32_t(4)); });
(void)({ const Value t151024[] = {K_69414, q2_69415, Value(2.0), made(SHAPE(4), {TX(1015), Value(1.0)}), Value(1.0)}; call(G.one4_2259, undefined, t151024, uint32_t(5)); });
(void)({ const Value t151025[] = {K_69414, q2_69415, Value(3.4), made(SHAPE(1737), {Value((-1.0)), TX(664), Value(3.0)}), Value(2.0)}; call(G.one4_2259, undefined, t151025, uint32_t(5)); });
return undefined;
}
// banana 72418
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70410 = c[0]; 
Value L3_70411 = Value(array()); double n3_70412 = 7.0;
{ double i_70413 = 0.0;
for (; (i_70413 < n3_70412); (i_70413 = (i_70413 + 1.0))) {
{
double a2_70414 = ({ double t153355 = ((-1.15) + ((2.3 * i_70413) / (n3_70412 - 1.0))); (t153355 + (0.2 * (num(({ const Value t153354[] = {s2_70410, Value(i_70413)}; call(G.hash_228, undefined, t153354, uint32_t(2)); })) - 0.5))); }); double r_70415 = (0.62 + (0.2 * num(({ const Value t153356[] = {s2_70410, Value(i_70413), Value(2.0)}; call(G.hash_228, undefined, t153356, uint32_t(3)); })))); double x_70416 = ((std::sin(a2_70414) * r_70415) * 0.8); double y_70417 = (0.28 + ((std::cos(a2_70414) * r_70415) * 0.86)); double w_70418 = 0.07;
(void)({ const Value t153357 = L3_70411; ({ const Value t153358[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_70416 * 0.5) - w_70418)), Value((0.26 + ((y_70417 - 0.22) * 0.62)))}), listed({Value(((x_70416 * 0.86) - (w_70418 * 0.4))), Value(y_70417)}), listed({Value(x_70416), Value((y_70417 - 0.1))}), listed({Value(((x_70416 * 0.8) + w_70418)), Value((y_70417 - 0.16))}), listed({Value(((x_70416 * 0.4) + w_70418)), Value((0.26 + ((y_70417 - 0.3) * 0.4)))})})}; invoke(t153357, NM(2), SITE(103383), t153358, uint32_t(1)); }); });
}
} }
return ({ const Value t153359[] = {L3_70411, listed({({ const Value t153360[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2310, undefined, t153360, uint32_t(6)); }), ({ const Value t153361[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2310, undefined, t153361, uint32_t(6)); })})}; call(G.many2_2309, undefined, t153359, uint32_t(2)); });
}
// bare2 72509
Value w11348(const Call& c) { (void)c;     Value l_70496 = c[0]; 
(void)({ const bool t153453 = true; set(l_70496, NM(291), Value(t153453), SITE(103402)); t153453; });
return l_70496;
}
// function 73117
Value w11462(const Call& c) { (void)c;   const Value K_70894 = c.fn->held_()[0]; const Value q2_70895 = c.fn->held_()[1];   
(void)({ const Value t154243 = K_70894; ({ const Value t154244[] = {add(get(q2_70895, NM(77), SITE(103857)), Value(13.0)), Value((num(get(q2_70895, NM(133), SITE(103858))) - 1.0)), ({ Obj* t154245 = object(5); copyInto(t154245, ({ const Value t154246 = K_70894; ({ const Value t154247[] = {get(q2_70895, NM(135), SITE(103859))}; invoke(t154246, NM(368), SITE(103860), t154247, uint32_t(1)); }); })); t154245->put(NM(57), TX(990)); t154245->put(NM(98), Value(2.0)); t154245->put(NM(99), TX(2024)); t154245->put(NM(139), Value((-1.0))); Value{t154245}; })}; invoke(t154243, NM(151), SITE(103861), t154244, uint32_t(3)); }); });
return undefined;
}
// function 73938
Value w11557(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71420 = c.fn->held_()[0]; const Value T5_71422 = c.fn->held_()[1]; const double W9_71428 = num(c.fn->held_()[2]); const Value m3_71427 = c.fn->held_()[3]; const Value PY_71425 = c.fn->held_()[4]; const Value i_71421 = c.fn->held_()[5];   
{ double j_71438 = 0.0;
for (; (j_71438 < 7.0); (j_71438 = (j_71438 + 1.0))) {
{
double a2_71439 = ((-0.6) + (j_71438 * 0.2));
Value P15_71440 = ({ const Value t155979[] = {K_71420, ({ Value t155980 = get(T5_71422, NM(108), SITE(105061)); add(t155980, Value(((a2_71439 * W9_71428) * num(m3_71427)))); }), Value(({ Value t155986 = ({ const Value t155981[] = {({ const Value t155982 = get(K_71420, NM(78), SITE(105062)); ({ const Value t155983[] = {add(get(i_71421, NM(77), SITE(105063)), Value((a2_71439 * W9_71428))), get(i_71421, NM(133), SITE(105064))}; invoke(t155982, NM(53), SITE(105065), t155983, uint32_t(2)); }); }), get(i_71421, NM(133), SITE(105066))}; call(PY_71425, undefined, t155981, uint32_t(2)); }); (num(t155986) - (((13.0 * (1.0 - (a2_71439 * a2_71439))) * (0.35 + (0.4 * num(({ const Value t155984 = T5_71422; ({ const Value t155985[] = {Value(j_71438)}; invoke(t155984, NM(152), SITE(105067), t155985, uint32_t(1)); }); }))))) * num(m3_71427))); })), Value(Jmax(num(m3_71427), 2.0)), get(T5_71422, NM(48), SITE(105068))}; call(G.pen4_2081, undefined, t155979, uint32_t(5)); });
(void)({ const Value t155987 = P15_71440; ({ const Value t155988[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t155989 = T5_71422; ({ const Value t155990[] = {({ Value t155992 = G.STRONG_2343; element(t155992, Jmod(num(({ double t155991 = (j_71438 * 2.0); add(Value(t155991), get(i_71421, NM(131), SITE(105069))); })), 9.0)); })}; invoke(t155989, NM(255), SITE(105070), t155990, uint32_t(1)); }); }), Value(false)}; invoke(t155987, NM(107), SITE(105071), t155988, uint32_t(6)); }); });
(void)({ const Value t155993 = P15_71440; ({ const Value t155994[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t155995 = T5_71422; ({ const Value t155996[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t155995, NM(255), SITE(105072), t155996, uint32_t(1)); }); })}; invoke(t155993, NM(246), SITE(105073), t155994, uint32_t(4)); }); });
(void)({ const Value t155997 = P15_71440; ({ const Value t155998[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t155999 = T5_71422; ({ const Value t156000[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t155999, NM(255), SITE(105074), t156000, uint32_t(1)); }); }), Value(false)}; invoke(t155997, NM(107), SITE(105075), t155998, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 75209
Value w11676(const Call& c) { (void)c;   const Value P15_71927 = c.fn->held_()[0]; const Value mat5_71928 = c.fn->held_()[1]; const Value S37_71926 = c.fn->held_()[2];   
(void)({ const Value t157517 = P15_71927; ({ const Value t157518[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t157519[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_71928, undefined, t157519, uint32_t(1)); })}; invoke(t157517, NM(260), SITE(105994), t157518, uint32_t(2)); }); });
if (truthy(get(S37_71926, NM(30), SITE(105995)))) {
(void)({ const Value t157520 = P15_71927; ({ const Value t157521[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t157522[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_71928, undefined, t157522, uint32_t(1)); }), Value(1.1)}; invoke(t157520, NM(261), SITE(105996), t157521, uint32_t(3)); }); });
}
return undefined;
}
// function 75351
Value w11691(const Call& c) { (void)c;   const Value K_71971 = c.fn->held_()[0]; const Value z_71974 = c.fn->held_()[1];  Value X_71978 = c[0]; 
return ({ const Value t157678 = get(K_71971, NM(78), SITE(106094)); ({ const Value t157679[] = {X_71978, Value((num(z_71974) - 0.8))}; invoke(t157678, NM(53), SITE(106095), t157679, uint32_t(2)); }); });
}
// function 76767
Value w11793(const Call& c) { (void)c;   Box* j_72580 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_72583 = c[0]; 
return Value(function(w11794, "", 2, {q2_72583, Value(reinterpret_cast<uint64_t>(j_72580), 0)}, 2));
}
// function 79260
Value w11951(const Call& c) { (void)c;     Value __73855 = c[0]; Value e_73856 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_73856) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_73856) * 2.2))), Value(10.8)})});
}
// function 80354
Value w12022(const Call& c) { (void)c;   const Value r_74382 = c.fn->held_()[0];  Value a2_74391 = c[0]; 
return ({ const Value t164172[] = {add(a2_74391, Value(20.0))}; call(r_74382, undefined, t164172, uint32_t(1)); });
}
// kasbah 80649
Value w12051(const Call& c) { Globals& G = *now_; (void)c;     Value K_74603 = c[0]; Value i_74604 = c[1]; Value T5_74605 = c[2]; 
const Value t164845 = T5_74605; needObject(t164845); Value r_74606 = get(t164845, NM(152), SITE(110506)); Value P15_74607 = ({ const Value t164846[] = {K_74603, T5_74605, ({ const Value t164847[] = {T5_74605}; call(G.flip_2545, undefined, t164847, uint32_t(1)); }), Value(2.0)}; call(G.P02_2542, undefined, t164846, uint32_t(4)); }); Value q2_74608 = ({ Value t164849 = G.MUD_2559; element(t164849, double(i32((num(({ const Value t164848[] = {Value(2.0)}; call(r_74606, undefined, t164848, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_74609 = ({ const Value t164850 = T5_74605; ({ const Value t164851[] = {q2_74608}; invoke(t164850, NM(255), SITE(110507), t164851, uint32_t(1)); }); }); Value dk_74610 = ({ const Value t164852 = T5_74605; ({ const Value t164853[] = {({ const Value t164854 = K_74603; ({ const Value t164855[] = {q2_74608, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t164854, NM(249), SITE(110508), t164855, uint32_t(3)); }); })}; invoke(t164852, NM(255), SITE(110509), t164853, uint32_t(1)); }); });
(void)({ const Value t164856 = P15_74607; ({ const Value t164857[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_74610}; invoke(t164856, NM(107), SITE(110510), t164857, uint32_t(5)); }); });
{ double y_74611 = 0.0;
for (; (y_74611 < 2.0); (y_74611 = (y_74611 + 1.0))) {
{ double e_74612 = 0.0;
for (; (e_74612 < 5.0); (e_74612 = (e_74612 + 1.0))) {
(void)({ const Value t164860 = P15_74607; ({ const Value t164861[] = {listed({listed({Value((((-6.6) + (e_74612 * 3.0)) - 0.4)), Value((2.0 + (y_74611 * 3.0)))}), listed({Value((((-6.6) + (e_74612 * 3.0)) - 0.4)), Value((3.0 + (y_74611 * 3.0)))}), listed({Value((((-6.6) + (e_74612 * 3.0)) - 0.4)), Value((3.6 + (y_74611 * 3.0))), Value(((-6.6) + (e_74612 * 3.0))), Value((3.7 + (y_74611 * 3.0)))}), listed({Value((((-6.6) + (e_74612 * 3.0)) + 0.4)), Value((3.6 + (y_74611 * 3.0))), Value((((-6.6) + (e_74612 * 3.0)) + 0.4)), Value((3.0 + (y_74611 * 3.0)))}), listed({Value((((-6.6) + (e_74612 * 3.0)) + 0.4)), Value((2.0 + (y_74611 * 3.0)))})}), ({ const Value t164862[] = {K_74603, ({ const Value t164863[] = {Value(({ double t164864 = (10.0 + e_74612); (t164864 + (y_74611 * 5.0)); }))}; call(r_74606, undefined, t164863, uint32_t(1)); }), G.OIL_2541}; call(G.pane3_2428, undefined, t164862, uint32_t(3)); })}; invoke(t164860, NM(501), SITE(110511), t164861, uint32_t(2)); }); });
} }
} }
for (Walk t164865(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t164865.next();) { const Value t164866 = listOf(t164865.now()); Value a2_74613 = element(t164866, 0.0); Value h4_74614 = element(t164866, 1.0);
{
(void)({ const Value t164867 = P15_74607; ({ const Value t164868[] = {listed({listed({Value((num(a2_74613) - 2.6)), Value(0.0)}), listed({Value((num(a2_74613) - 1.9)), h4_74614}), listed({add(a2_74613, Value(1.9)), h4_74614}), listed({add(a2_74613, Value(2.6)), Value(0.0)})}), col_74609}; invoke(t164867, NM(260), SITE(110512), t164868, uint32_t(2)); }); });
for (Walk t164869(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t164869.next();) { Value d_74615 = t164869.now();
(void)({ const Value t164870 = P15_74607; ({ const Value t164871[] = {listed({listed({add(a2_74613, d_74615), h4_74614}), listed({add(add(a2_74613, d_74615), Value(0.1)), add(h4_74614, Value(0.9))}), listed({add(add(a2_74613, d_74615), Value(0.55)), add(h4_74614, Value(1.3))}), listed({add(add(a2_74613, d_74615), Value(1.0)), add(h4_74614, Value(0.9))}), listed({add(add(a2_74613, d_74615), Value(1.1)), h4_74614})}), col_74609}; invoke(t164870, NM(260), SITE(110513), t164871, uint32_t(2)); }); });
}
if (less(get(T5_74605, NM(250), SITE(110514)), Value(2.4), 1)) {
{
(void)({ const Value t164872 = P15_74607; ({ const Value t164873[] = {listed({listed({listed({Value((num(a2_74613) - 1.8)), Value((num(h4_74614) - 0.7))}), listed({add(a2_74613, Value(1.8)), Value((num(h4_74614) - 0.7))})}), listed({listed({Value((num(a2_74613) - 1.9)), Value((num(h4_74614) - 3.0))}), listed({add(a2_74613, Value(1.9)), Value((num(h4_74614) - 3.0))})})}), ({ const Value t164874[] = {K_74603, Value(0.26)}; call(G.shade6_2544, undefined, t164874, uint32_t(2)); }), Value(0.9)}; invoke(t164872, NM(261), SITE(110515), t164873, uint32_t(3)); }); });
{ double e_74616 = 0.0;
for (; (e_74616 < 3.0); (e_74616 = (e_74616 + 1.0))) {
(void)({ const Value t164876 = P15_74607; ({ const Value t164877[] = {listed({listed({Value(({ double t164878 = (num(a2_74613) - 1.4); (t164878 + (e_74616 * 1.1)); })), Value((num(h4_74614) - 2.6))}), listed({Value(({ double t164879 = (num(a2_74613) - 0.9); (t164879 + (e_74616 * 1.1)); })), Value((num(h4_74614) - 1.1))}), listed({Value(({ double t164880 = (num(a2_74613) - 0.4); (t164880 + (e_74616 * 1.1)); })), Value((num(h4_74614) - 2.6))})}), ({ const Value t164881[] = {K_74603, Value(0.24)}; call(G.shade6_2544, undefined, t164881, uint32_t(2)); }), Value(false)}; invoke(t164876, NM(260), SITE(110516), t164877, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t164882 = P15_74607; ({ const Value t164883[] = {Value((num(a2_74613) - 0.3)), Value((num(h4_74614) * 0.55)), Value(0.6), Value(0.9), ({ const Value t164884[] = {K_74603, ({ const Value t164885[] = {add(a2_74613, Value(40.0))}; call(r_74606, undefined, t164885, uint32_t(1)); }), G.OIL_2541}; call(G.pane3_2428, undefined, t164884, uint32_t(3)); })}; invoke(t164882, NM(107), SITE(110517), t164883, uint32_t(5)); }); });
}
}
(void)({ const Value t164886 = P15_74607; ({ const Value t164887[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t164888 = T5_74605; ({ const Value t164889[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t164888, NM(255), SITE(110518), t164889, uint32_t(1)); }); })}; invoke(t164886, NM(501), SITE(110519), t164887, uint32_t(2)); }); });
for (Walk t164890(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t164890.next();) { Value a2_74617 = t164890.now();
(void)({ Value t164893 = ({ Value t164891 = get(i_74604, NM(77), SITE(110520)); add(t164891, Value((num(get(P15_74607, NM(139), SITE(110521))) * num(a2_74617)))); }); Value t164894 = add(get(i_74604, NM(133), SITE(110522)), Value(1.0)); double t164895 = (8.0 + (4.0 * num(({ const Value t164892[] = {add(a2_74617, Value(50.0))}; call(r_74606, undefined, t164892, uint32_t(1)); })))); double t164896 = double(i32(num(a2_74617)) & i32(7.0)); f2711(K_74603, TX(8182), t164893, t164894, Value(t164895), Value(t164896), get(T5_74605, NM(255), SITE(110523)), undefined, undefined); });
}
return undefined;
}
// function 80924
Value w12076(const Call& c) { (void)c;   Box* f3_74809 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __74810 = c[0]; Value e_74811 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_74811) * 1.186))), Value((num(f3_74809->v) * 5.0))}), listed({Value(((-17.2) + (num(e_74811) * 1.186))), Value(((num(f3_74809->v) * 5.0) + 1.0))})});
}
// cloth 81026
Value w12087(const Call& c) { Globals& G = *now_; (void)c;     Value K_74866 = c[0]; Value X_74867 = c[1]; Value z_74868 = c[2]; Value dir_74869 = c[3]; Value l_74870 = c[4]; Value col_74871 = c[5]; Value ink_74872 = c[6]; 
const Value t165808 = listOf(({ const Value t165807[] = {K_74866, X_74867, z_74868}; call(G.foot4_2475, undefined, t165807, uint32_t(3)); })); Value x_74873 = element(t165808, 0.0); Value y_74874 = element(t165808, 1.0); Value m3_74875 = element(t165808, 2.0); Value P15_74876 = ({ const Value t165809[] = {K_74866, x_74873, y_74874, m3_74875, ({ const Value t165810 = ink_74872; truthy(t165810) ? t165810 : get(K_74866, NM(254), SITE(111064)); }), dir_74869}; call(G.pen5_2429, undefined, t165809, uint32_t(6)); });
(void)({ const double t165811 = 0.8; set(get(K_74866, NM(154), SITE(111065)), NM(177), Value(t165811), SITE(111066)); t165811; });
(void)({ const Value t165812 = P15_74876; ({ const Value t165813[] = {l_74870, ({ const Value t165814 = K_74866; ({ const Value t165815[] = {({ const Value t165816 = K_74866; ({ const Value t165817[] = {({ const Value t165818 = K_74866; ({ const Value t165819[] = {z_74868, ({ const Value t165820 = get(K_74866, NM(186), SITE(111067)); ({ const Value t165821[] = {col_74871}; invoke(t165820, NM(282), SITE(111068), t165821, uint32_t(1)); }); })}; invoke(t165818, NM(299), SITE(111069), t165819, uint32_t(2)); }); }), get(get(K_74866, NM(186), SITE(111070)), NM(78), SITE(111071)), Value((0.3 * num(get(get(K_74866, NM(186), SITE(111072)), NM(218), SITE(111073)))))}; invoke(t165816, NM(249), SITE(111074), t165817, uint32_t(3)); }); })}; invoke(t165814, NM(248), SITE(111075), t165815, uint32_t(1)); }); })}; invoke(t165812, NM(260), SITE(111076), t165813, uint32_t(2)); }); });
return P15_74876;
}
// fronts10 82947
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value K_75409 = c[0]; Value look7_75410 = c[1]; 
Value sd_75411 = get(get(K_75409, NM(144), SITE(111775)), NM(131), SITE(111776));
if (equal(look7_75410, TX(8214))) {
{
(void)({ const Value t166973[] = {K_75409, Value(60.0), Value(4.4), Value(function(w12240, "", 3, {K_75409, sd_75411}, 2))}; call(G.each2_2621, undefined, t166973, uint32_t(4)); });
}
} else {
(void)({ const Value t166974[] = {K_75409, Value(60.0), Value(5.2), Value(function(w12241, "", 3, {K_75409, sd_75411}, 2))}; call(G.each2_2621, undefined, t166974, uint32_t(4)); });
}
(void)f2883(K_75409);
return undefined;
}
// beach2 83146
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value X_75577 = c[0]; Value z_75578 = c[1]; Value base10_75579 = c[2]; Value k_75580 = c[3]; Value sd_75581 = c[4]; 
Value shore6_75582 = ({ const Value t167346[] = {sd_75581, X_75577}; call(G.SHORE_2434, undefined, t167346, uint32_t(2)); }); Value n3_75583 = ({ const Value t167347[] = {sd_75581, k_75580, X_75577, Value(((num(z_75578) * 0.42) + 230.0)), Value(((num(z_75578) * 0.15) + 70.0)), Value(((num(z_75578) * 0.05) + 22.0))}; call(G.N3_2641, undefined, t167347, uint32_t(6)); });
if (less(z_75578, shore6_75582, 0)) {
return ({ Value t167352 = ({ const Value t167348[] = {Value((num(base10_75579) - 0.6)), ({ const Value t167349[] = {Value(Jmax(2.2, (num(base10_75579) - 3.4))), Value(0.9), ({ const Value t167350[] = {z_75578, Value(58.0), shore6_75582}; call(G.ease_227, undefined, t167350, uint32_t(3)); })}; call(G.mix3_225, undefined, t167349, uint32_t(3)); }), ({ const Value t167351[] = {z_75578, Value(40.0), Value(57.0)}; call(G.ease_227, undefined, t167351, uint32_t(3)); })}; call(G.mix3_225, undefined, t167348, uint32_t(3)); }); add(t167352, Value((0.2 * num(n3_75583)))); });
}
double cape2_75584 = (less(z_75578, Value(700.0), 1) ? (num(({ const Value t167353[] = {sd_75581, add(k_75580, Value(200.0)), Value((num(X_75577) / ((num(z_75578) * 0.5) + 700.0)))}; call(G.noise_229, undefined, t167353, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_75584 > 0.0) ? Value(({ double t167354 = ((1.0 - std::exp(((-cape2_75584) * 3.0))) * (90.0 + (num(z_75578) * 0.03))); (t167354 * (0.7 + (0.5 * num(n3_75583)))); })) : ({ const Value t167355[] = {Value(8.0), z_75578}; call(G.deep2_2646, undefined, t167355, uint32_t(2)); }));
}
// species 83616
Value w12299(const Call& c) { (void)c;     Value r_75614 = c[0]; 
return (less(r_75614, Value(0.34), 0) ? listed({TX(7597), Value(7.0), Value(13.0)}) : (less(r_75614, Value(0.62), 0) ? listed({TX(8310), Value(6.0), Value(12.0)}) : (less(r_75614, Value(0.8), 0) ? listed({TX(1092), Value(2.4), Value(4.4)}) : listed({TX(8312), Value(1.0), Value(2.4)}))));
}
// species 83800
Value w12303(const Call& c) { (void)c;     Value r_75618 = c[0]; 
return (less(r_75618, Value(0.46), 0) ? listed({TX(8318), Value(14.0), Value(22.0)}) : (less(r_75618, Value(0.72), 0) ? listed({TX(8310), Value(5.0), Value(9.0)}) : (less(r_75618, Value(0.9), 0) ? listed({TX(92), Value(1.6), Value(3.2)}) : listed({TX(8311), Value(9.0), Value(13.0)}))));
}
// mangrove 84160
Value w12341(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167648[] = {Value(5.0), ({ const Value t167649[] = {G.mangrove_2686}; call(G.mid3_2458, undefined, t167649, uint32_t(1)); })}; call(G.set7_2437, undefined, t167648, uint32_t(2)); });
}
// palmetto 84160
Value w12343(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167652[] = {G.palmetto_2688}; call(G.soft4_2691, undefined, t167652, uint32_t(1)); });
}
// shrimpers 84960
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value K_76136 = c[0]; Value i_76137 = c[1]; Value T5_76138 = c[2]; 
const Value t168693 = K_76136; needObject(t168693); Value time_76139 = get(t168693, NM(148), SITE(112707));
{ double j_76140 = 0.0;
for (; (j_76140 < 3.0); (j_76140 = (j_76140 + 1.0))) {
{
double z_76141 = ({ Value t168695 = get(i_76137, NM(133), SITE(112708)); (num(t168695) * (1.0 + (0.14 * j_76140))); }); Value P15_76142 = ({ const Value t168696[] = {K_76136, i_76137, T5_76138, Value(z_76141), ({ const Value t168697 = K_76136; ({ const Value t168698[] = {Value(({ double t168701 = (num(({ Value t168699 = get(i_76137, NM(77), SITE(112709)); add(t168699, Value((j_76140 * 34.0))); })) - 30.0); (t168701 + (6.0 * std::sin(({ double t168700 = (num(time_76139) * 0.03); (t168700 + j_76140); })))); })), Value(z_76141)}; invoke(t168697, NM(311), SITE(112710), t168698, uint32_t(2)); }); })}; call(G.float_2675, undefined, t168696, uint32_t(5)); }); double b_76143 = (0.2 * std::sin(({ double t168702 = (num(time_76139) * 0.8); (t168702 + (j_76140 * 2.0)); })));
Value Q5_76144 = ({ const Value t168703[] = {K_76136, ({ const Value t168704 = P15_76142; ({ const Value t168705[] = {Value(0.0)}; invoke(t168704, NM(108), SITE(112711), t168705, uint32_t(1)); }); }), ({ const Value t168706 = P15_76142; ({ const Value t168707[] = {Value(b_76143)}; invoke(t168706, NM(256), SITE(112712), t168707, uint32_t(1)); }); }), get(P15_76142, NM(250), SITE(112713)), get(P15_76142, NM(254), SITE(112714))}; call(G.pen5_2429, undefined, t168703, uint32_t(5)); });
(void)({ const Value t168708 = Q5_76144; ({ const Value t168709[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t168710 = T5_76138; ({ const Value t168711[] = {({ Value t168712 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t168712, j_76140); })}; invoke(t168710, NM(255), SITE(112715), t168711, uint32_t(1)); }); })}; invoke(t168708, NM(501), SITE(112716), t168709, uint32_t(2)); }); });
(void)({ const Value t168713 = Q5_76144; ({ const Value t168714[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t168715 = T5_76138; ({ const Value t168716[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t168715, NM(255), SITE(112717), t168716, uint32_t(1)); }); })}; invoke(t168713, NM(107), SITE(112718), t168714, uint32_t(5)); }); });
(void)({ const Value t168717 = Q5_76144; ({ const Value t168718[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t168719[] = {K_76136, ({ const Value t168720 = T5_76138; ({ const Value t168721[] = {Value(j_76140)}; invoke(t168720, NM(152), SITE(112719), t168721, uint32_t(1)); }); })}; call(G.pane3_2428, undefined, t168719, uint32_t(2)); }), Value(false)}; invoke(t168717, NM(107), SITE(112720), t168718, uint32_t(6)); }); });
(void)({ const Value t168722 = Q5_76144; ({ const Value t168723[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t168724 = K_76136; ({ const Value t168725[] = {get(K_76136, NM(48), SITE(112721)), Value(0.75)}; invoke(t168724, NM(248), SITE(112722), t168725, uint32_t(2)); }); }), Value(0.9)}; invoke(t168722, NM(261), SITE(112723), t168723, uint32_t(3)); }); });
(void)({ const Value t168726 = Q5_76144; ({ const Value t168727[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t168728 = T5_76138; ({ const Value t168729[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t168728, NM(255), SITE(112724), t168729, uint32_t(1)); }); }), Value(false)}; invoke(t168726, NM(260), SITE(112725), t168727, uint32_t(3)); }); });
(void)({ const Value t168730[] = {K_76136, Q5_76144, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM17_2663}; call(G.lampRow_2484, undefined, t168730, uint32_t(4)); });
}
} }
return undefined;
}
// function 85482
Value w12430(const Call& c) { (void)c;     Value __76467 = c[0]; Value e_76468 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_76468) * 0.175))), Value((1.6 - (num(e_76468) * 0.025)))}), listed({Value(((-0.7) + (num(e_76468) * 0.175))), Value((2.5 - (num(e_76468) * 0.025)))})});
}
// quay2 86397
Value w12513(const Call& c) { (void)c;     Value K_76969 = c[0]; Value P15_76970 = c[1]; Value i_76971 = c[2]; Value a2_76972 = c[3]; Value b_76973 = c[4]; Value mat5_76974 = c[5]; 
double d_76975 = ({ Value t171361 = ({ const Value t171355 = get(K_76969, NM(144), SITE(114443)); ({ const Value t171356[] = {get(i_76971, NM(77), SITE(114444))}; invoke(t171355, NM(40), SITE(114445), t171356, uint32_t(1)); }); }); (num(t171361) - num(({ const Value t171357 = global(NM(14), SITE(114446)); ({ Arr* t171358 = array(1); spread(t171358, ({ const Value t171359 = listed({a2_76972, Value(0.0), b_76973}); ({ const Value t171360[] = {Value(function(w12514, "", 1, {K_76969, i_76971}, 2))}; invoke(t171359, NM(16), SITE(114447), t171360, uint32_t(1)); }); })); const Value t171358r = invoke(t171357, NM(302), SITE(114448), t171358->a, uint32_t(t171358->n)); keep(t171358); t171358r; }); }))); });
if ((d_76975 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t171362 = P15_76970; ({ const Value t171363[] = {a2_76972, Value(((-d_76975) - 1.4)), Value((num(b_76973) - num(a2_76972))), Value((d_76975 + 1.4)), ({ const Value t171364[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_76974, undefined, t171364, uint32_t(1)); })}; invoke(t171362, NM(107), SITE(114449), t171363, uint32_t(5)); }); });
(void)({ const Value t171365 = P15_76970; ({ const Value t171366[] = {a2_76972, Value((-0.5)), Value((num(b_76973) - num(a2_76972))), Value(0.5), ({ const Value t171367[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_76974, undefined, t171367, uint32_t(1)); })}; invoke(t171365, NM(107), SITE(114450), t171366, uint32_t(5)); }); });
return Value(d_76975);
}
// axle 87879
Value f12618(Value x_77731, double k_77732, Value P15_77723, double y_77727, Value mat5_77724) { if (missing(k_77732)) k_77732 = 0.46; 
(void)({ const Value t173621 = P15_77723; ({ const Value t173622[] = {x_77731, Value(((y_77727 + k_77732) - 0.1)), Value(k_77732), ({ const Value t173623[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_77724, undefined, t173623, uint32_t(1)); })}; invoke(t173621, NM(246), SITE(115608), t173622, uint32_t(4)); }); });
return undefined;
}
// function 88228
Value w12656(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_77960 = c.fn->held_()[0]; const Value u_77963 = c.fn->held_()[1]; const Value K_77959 = c.fn->held_()[2]; const Value T5_77961 = c.fn->held_()[3]; const Value f3_77962 = c.fn->held_()[4];   
{ double e_77965 = 0.0;
for (; (e_77965 < 5.0); (e_77965 = (e_77965 + 1.0))) {
{
double X_77966 = (num(({ Value t174382 = add(get(q2_77960, NM(77), SITE(116019)), u_77963); add(t174382, Value((e_77965 * 1.9))); })) - 4.0); Value P15_77967 = ({ const Value t174383[] = {K_77959, T5_77961, Value(X_77966), ({ Value t174384 = get(q2_77960, NM(133), SITE(116020)); add(t174384, Value((double(i32(e_77965) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2782, undefined, t174383, uint32_t(4)); }); Value c0_77968 = ({ const Value t174385[] = {({ Value t174387 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t174387, Jmod(double(i32(num(({ double t174386 = e_77965; add(Value(t174386), get(q2_77960, NM(135), SITE(116021))); }))) & i32(1023.0)), 5.0)); })}; call(f3_77962, undefined, t174385, uint32_t(1)); }); double b_77969 = (0.04 * std::sin(({ double t174388 = (num(get(K_77959, NM(148), SITE(116022))) * 1.4); (t174388 + e_77965); })));
(void)({ const Value t174389 = P15_77967; ({ const Value t174390[] = {listed({listed({Value((-0.8)), Value((0.1 + b_77969))}), listed({Value((-0.8)), Value((0.42 + b_77969)), Value(0.0), Value((0.42 + b_77969))}), listed({Value(0.8), Value((0.42 + b_77969)), Value(0.8), Value((0.1 + b_77969))}), listed({Value(0.7), Value(((-0.12) + b_77969)), Value(0.0), Value(((-0.12) + b_77969))}), listed({Value((-0.7)), Value(((-0.12) + b_77969)), Value((-0.8)), Value((0.1 + b_77969))})}), c0_77968}; invoke(t174389, NM(501), SITE(116023), t174390, uint32_t(2)); }); });
if ((e_77965 == 2.0)) {
{
(void)({ const Value t174391 = P15_77967; ({ const Value t174392[] = {Value((-0.32)), Value((0.3 + b_77969)), Value(0.64), Value(0.36), ({ const Value t174393[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_77962, undefined, t174393, uint32_t(1)); })}; invoke(t174391, NM(107), SITE(116024), t174392, uint32_t(5)); }); });
(void)({ const Value t174394 = P15_77967; ({ const Value t174395[] = {Value((-0.34)), Value((0.62 + b_77969)), Value(0.68), Value(0.1), ({ const Value t174396[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_77962, undefined, t174396, uint32_t(1)); })}; invoke(t174394, NM(107), SITE(116025), t174395, uint32_t(5)); }); });
continue;
}
}
Value sk_77970 = ({ const Value t174397[] = {({ Value t174398 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t174398, Jmod(e_77965, 3.0)); })}; call(f3_77962, undefined, t174397, uint32_t(1)); });
(void)({ const Value t174399 = P15_77967; ({ const Value t174400[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_77969))}), listed({Value(0.3), Value((0.42 + b_77969))}), listed({Value(1.0), Value((0.36 + b_77969))})})}), sk_77970, Value(Jmax(1.4, (0.18 * num(get(P15_77967, NM(250), SITE(116026))))))}; invoke(t174399, NM(261), SITE(116027), t174400, uint32_t(3)); }); });
(void)({ const Value t174401 = P15_77967; ({ const Value t174402[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_77969))}), listed({Value(0.12), Value((0.46 + b_77969))})})}), ({ const Value t174403[] = {({ Value t174405 = G.SHADE_2669; element(t174405, Jmod(double(i32(num(({ double t174404 = e_77965; add(Value(t174404), get(q2_77960, NM(135), SITE(116028))); }))) & i32(1023.0)), 6.0)); })}; call(f3_77962, undefined, t174403, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_77967, NM(250), SITE(116029))))))}; invoke(t174401, NM(261), SITE(116030), t174402, uint32_t(3)); }); });
(void)({ const Value t174406 = P15_77967; ({ const Value t174407[] = {Value((-0.62)), Value((0.6 + b_77969)), Value(0.14), sk_77970, Value(false)}; invoke(t174406, NM(246), SITE(116031), t174407, uint32_t(5)); }); });
(void)({ const Value t174408 = P15_77967; ({ const Value t174409[] = {listed({listed({Value((-0.86)), Value((0.66 + b_77969))}), listed({Value((-0.62)), Value((0.82 + b_77969))}), listed({Value((-0.4)), Value((0.66 + b_77969))})}), ({ const Value t174410[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_77962, undefined, t174410, uint32_t(1)); }), Value(false)}; invoke(t174408, NM(260), SITE(116032), t174409, uint32_t(3)); }); });
}
} }
return undefined;
}
// r 88685
Value w12702(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_78233 = c.fn->held_()[0];  Value n3_78238 = c[0]; 
return ({ const Value t175123[] = {seed2_78233, n3_78238}; call(G.hash_228, undefined, t175123, uint32_t(2)); });
}
// r 90791
Value f12898(double i_78980, Value sd_78968, Value s2_78970) { Globals& G = *now_; 
return ({ const Value t176443[] = {add(sd_78968, Value((num(s2_78970) * 7.0))), Value(61.0), Value(i_78980)}; call(G.hash_228, undefined, t176443, uint32_t(3)); });
}
// statue 91060
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79115 = c[0]; 
(void)({ const Value t176791 = B13_79115; ({ const Value t176792[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2884, 2.0)}; invoke(t176791, NM(107), SITE(117338), t176792, uint32_t(5)); }); });
(void)({ const Value t176793 = B13_79115; ({ const Value t176794[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2884, 1.0)}; invoke(t176793, NM(107), SITE(117339), t176794, uint32_t(5)); }); });
(void)({ const Value t176795 = B13_79115; ({ const Value t176796[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t176795, NM(260), SITE(117340), t176796, uint32_t(2)); }); });
(void)({ const Value t176797 = B13_79115; ({ const Value t176798[] = {TX(8592), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t176797, NM(37), SITE(117341), t176798, uint32_t(5)); }); });
return undefined;
}
// b 92295
Value w13031(const Call& c) { (void)c;      
return Value(100000000.0);
}
// dusty 92346
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value K_79468 = c[0]; Value P15_79469 = c[1]; Value x_79470 = c[2]; Value y_79471 = c[3]; Value r_79472 = c[4]; Value m3_79473 = c[5]; Value k_79474 = c[6]; Value t177552 = c[7]; if (t177552.undef()) t177552 = Value(5.0); Value n3_79475 = t177552; 
({ const Value t177553 = G.fumes_2949; const Value t177555 = get(t177553, NM(140), SITE(117884)); const double t177556 = (num(t177555) + 1.0); set(t177553, NM(140), Value(t177556), SITE(117885)); t177556; });
{ double i_79476 = 0.0;
for (; less(Value(i_79476), n3_79475, 0); (i_79476 = (i_79476 + 1.0))) {
{
Value u_79477 = ({ Value t177559 = get(K_79468, NM(148), SITE(117886)); double t177560 = i_79476; f60(t177559, 0.12, t177560, n3_79475, ({ const Value t177558[] = {k_79474, Value(9.0)}; call(G.hash_228, undefined, t177558, uint32_t(2)); })); });
(void)({ const Value t177561[] = {K_79468, ({ const Value t177562 = P15_79469; ({ const Value t177563[] = {({ Value t177565 = add(x_79470, Value((((num(({ const Value t177564[] = {k_79474, Value(i_79476)}; call(G.hash_228, undefined, t177564, uint32_t(2)); })) - 0.5) * 2.0) * num(r_79472)))); add(t177565, Value((num(u_79477) * 1.6))); })}; invoke(t177562, NM(108), SITE(117887), t177563, uint32_t(1)); }); }), ({ const Value t177566 = P15_79469; ({ const Value t177567[] = {add(y_79471, Value(((num(u_79477) * num(r_79472)) * 1.6)))}; invoke(t177566, NM(256), SITE(117888), t177567, uint32_t(1)); }); }), Value((({ double t177568 = (num(r_79472) * 0.5); (t177568 + (num(r_79472) * num(u_79477))); }) * num(m3_79473))), ({ const Value t177569 = K_79468; ({ const Value t177570[] = {({ const Value t177571 = get(K_79468, NM(186), SITE(117889)); ({ const Value t177572[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t177571, NM(282), SITE(117890), t177572, uint32_t(1)); }); }), get(get(K_79468, NM(186), SITE(117891)), NM(78), SITE(117892)), Value(0.15)}; invoke(t177569, NM(249), SITE(117893), t177570, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_79477)))))}; call(G.glow3_2430, undefined, t177561, uint32_t(6)); });
}
} }
return undefined;
}
// lit5 93702
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value K_79534 = c[0]; Value q2_79535 = c[1]; Value t177646 = c[2]; if (t177646.undef()) t177646 = Value(0.8); Value k_79536 = t177646; Value t177647 = c[3]; if (t177647.undef()) t177647 = null; Value tint4_79537 = t177647; Value t177648 = c[4]; if (t177648.undef()) t177648 = Value(1.0); Value a2_79538 = t177648; 
return ({ const Value t177649 = K_79534; ({ const Value t177650[] = {({ const Value t177651 = K_79534; ({ const Value t177652[] = {G.BLACK17_3005, (truthy(tint4_79537) ? ({ const Value t177653 = q2_79535; ({ const Value t177654[] = {Value(function(w13062, "", 2, {tint4_79537}, 2))}; invoke(t177653, NM(16), SITE(117962), t177654, uint32_t(1)); }); }) : q2_79535), k_79536}; invoke(t177651, NM(249), SITE(117963), t177652, uint32_t(3)); }); }), a2_79538}; invoke(t177649, NM(248), SITE(117964), t177650, uint32_t(2)); }); });
}
// habitat 95865
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value K_80326 = c[0]; Value i_80327 = c[1]; Value T5_80328 = c[2]; 
Value P15_80329 = ({ const Value t179889[] = {K_80326, i_80327, T5_80328}; call(G.begin2_3094, undefined, t179889, uint32_t(3)); }); Value mat5_80330 = ({ const Value t179890[] = {K_80326, T5_80328}; call(G.matOf_3111, undefined, t179890, uint32_t(2)); }); const Value t179891 = K_80326; needObject(t179891); Value L3_80331 = get(t179891, NM(186), SITE(119238)); bool red_80332 = false; Value wall5_80333 = ({ const Value t179892[] = {({ Value t179893 = G.HULL4_3091; element(t179893, Jmod(num(get(i_80327, NM(131), SITE(119239))), 3.0)); })}; call(mat5_80330, undefined, t179892, uint32_t(1)); }); double n3_80334 = (2.0 + Jmod(num(get(i_80327, NM(131), SITE(119240))), 2.0));
{ double e_80336 = 0.0;
for (; (e_80336 < n3_80334); (e_80336 = (e_80336 + 1.0))) {
{
double x2_80337 = ((-15.0) + (e_80336 * 12.0));
(void)({ const Value t179895 = P15_80329; ({ const Value t179896[] = {listed({listed({Value((x2_80337 - 5.4)), Value(1.2)}), listed({Value((x2_80337 - 5.4)), Value(4.6)}), listed({Value((x2_80337 - 5.0)), Value(6.4), Value(x2_80337), Value(6.4)}), listed({Value((x2_80337 + 5.0)), Value(6.4), Value((x2_80337 + 5.4)), Value(4.6)}), listed({Value((x2_80337 + 5.4)), Value(1.2)})}), wall5_80333}; invoke(t179895, NM(501), SITE(119241), t179896, uint32_t(2)); }); });
(void)({ const Value t179897 = P15_80329; ({ const Value t179898[] = {listed({listed({listed({Value((x2_80337 - 5.4)), Value(3.6)}), listed({Value((x2_80337 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_80337 - 2.6)), Value(1.2)}), listed({Value((x2_80337 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_80337 + 2.6)), Value(1.2)}), listed({Value((x2_80337 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t179897, NM(261), SITE(119242), t179898, uint32_t(3)); }); });
(void)({ const Value t179899 = P15_80329; ({ const Value t179900[] = {Value(x2_80337), Value(4.6), Value(0.8), ({ const Value t179901[] = {K_80326, ({ const Value t179902[] = {get(i_80327, NM(131), SITE(119243)), Value(e_80336)}; call(G.hash_228, undefined, t179902, uint32_t(2)); })}; call(G.pane3_2428, undefined, t179901, uint32_t(2)); }), Value(true)}; invoke(t179899, NM(246), SITE(119244), t179900, uint32_t(5)); }); });
if (truthy(e_80336)) {
(void)({ const Value t179903 = P15_80329; ({ const Value t179904[] = {Value((x2_80337 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t179905[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_80330, undefined, t179905, uint32_t(1)); })}; invoke(t179903, NM(107), SITE(119245), t179904, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t179906 = P15_80329; ({ const Value t179907[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t179908[] = {(red_80332 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_80330, undefined, t179908, uint32_t(1)); })}; invoke(t179906, NM(501), SITE(119246), t179907, uint32_t(2)); }); });
double x_80335 = (((-15.0) + (n3_80334 * 12.0)) - 3.0);
(void)({ const Value t179909 = P15_80329; ({ const Value t179910[] = {Value(x_80335), Value(0.0), Value(4.4), Value(3.6), ({ const Value t179911[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_80330, undefined, t179911, uint32_t(1)); })}; invoke(t179909, NM(107), SITE(119247), t179910, uint32_t(5)); }); });
(void)({ const Value t179912 = P15_80329; ({ const Value t179913[] = {Value((x_80335 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t179914 = K_80326; ({ const Value t179915[] = {({ const Value t179916 = K_80326; ({ const Value t179917[] = {({ const Value t179918 = mat5_80330; ({ const Value t179919[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t179918, NM(1654), SITE(119248), t179919, uint32_t(1)); }); }), G.WARM23_3083, Value((0.8 * num(get(L3_80331, NM(218), SITE(119249)))))}; invoke(t179916, NM(249), SITE(119250), t179917, uint32_t(3)); }); })}; invoke(t179914, NM(248), SITE(119251), t179915, uint32_t(1)); }); })}; invoke(t179912, NM(107), SITE(119252), t179913, uint32_t(5)); }); });
if (less(get(L3_80331, NM(218), SITE(119253)), Value(0.02), 1)) {
(void)({ const Value t179920[] = {K_80326, ({ const Value t179921 = P15_80329; ({ const Value t179922[] = {Value((x_80335 + 2.2))}; invoke(t179921, NM(108), SITE(119254), t179922, uint32_t(1)); }); }), ({ const Value t179923 = P15_80329; ({ const Value t179924[] = {Value(2.0)}; invoke(t179923, NM(256), SITE(119255), t179924, uint32_t(1)); }); }), Value((3.4 * num(get(P15_80329, NM(250), SITE(119256))))), G.WARM23_3083, Value((0.6 * num(get(L3_80331, NM(218), SITE(119257)))))}; call(G.glow3_2430, undefined, t179920, uint32_t(6)); });
}
(void)({ Value t179927 = ({ const Value t179925[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_80330, undefined, t179925, uint32_t(1)); }); f3456(K_80326, P15_80329, (-24.0), Value(6.0), Value(2.2), Value(0.7), t179927, ({ const Value t179926[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_80330, undefined, t179926, uint32_t(1)); })); });
(void)({ const Value t179928 = P15_80329; ({ const Value t179929[] = {listed({listed({listed({Value((x_80335 + 7.0)), Value(0.0)}), listed({Value((x_80335 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t179928, NM(261), SITE(119258), t179929, uint32_t(3)); }); });
(void)({ const Value t179930[] = {K_80326, P15_80329, Value((x_80335 + 7.0)), Value(9.2)}; call(G.blinker_3112, undefined, t179930, uint32_t(4)); });
(void)({ const Value t179931[] = {K_80326, add(add(get(i_80327, NM(77), SITE(119259)), Value(x_80335)), Value(9.0)), Value((num(get(i_80327, NM(133), SITE(119260))) - 2.0)), ({ Obj* t179932 = object(2); t179932->put(NM(139), Value((-1.0))); copyInto(t179932, ({ const Value t179933[] = {K_80326, get(i_80327, NM(77), SITE(119261)), Value(Jmod(num(get(i_80327, NM(131), SITE(119262))), 5.0))}; call(G.leap2_3105, undefined, t179933, uint32_t(3)); })); Value{t179932}; })}; call(G.who_3104, undefined, t179931, uint32_t(4)); });
return undefined;
}
// probe 96214
Value w13240(const Call& c) { Globals& G = *now_; (void)c;     Value K_80584 = c[0]; Value q2_80585 = c[1]; Value T5_80586 = c[2]; 
Value P15_80587 = ({ const Value t180559[] = {K_80584, T5_80586}; call(G.small8_3095, undefined, t180559, uint32_t(2)); }); Value f3_80588 = get(T5_80586, NM(176), SITE(119679));
(void)({ const Value t180560 = T5_80586; ({ const Value t180561[] = {get(T5_80586, NM(7), SITE(119680)), get(T5_80586, NM(8), SITE(119681)), Value(1.3)}; invoke(t180560, NM(330), SITE(119682), t180561, uint32_t(3)); }); });
(void)({ const Value t180562 = P15_80587; ({ const Value t180563[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t180562, NM(261), SITE(119683), t180563, uint32_t(3)); }); });
(void)({ const Value t180564 = P15_80587; ({ const Value t180565[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t180566[] = {G.GOLD3_3092}; call(f3_80588, undefined, t180566, uint32_t(1)); })}; invoke(t180564, NM(260), SITE(119684), t180565, uint32_t(2)); }); });
(void)f3456(K_80584, P15_80587, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t180567[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_80588, undefined, t180567, uint32_t(1)); }), undefined);
(void)({ const Value t180568 = P15_80587; ({ const Value t180569[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t180568, NM(261), SITE(119685), t180569, uint32_t(3)); }); });
(void)({ const Value t180570[] = {K_80584, P15_80587, Value((-0.5)), Value(1.62), G.CYAN2_3086, Value(((Jmod(num(({ Value t180571 = get(K_80584, NM(148), SITE(119686)); add(t180571, get(q2_80585, NM(135), SITE(119687))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3113, undefined, t180570, uint32_t(6)); });
return undefined;
}
// sakura 96624
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value d_80682 = c[0]; 
return ({ const Value t180690[] = {d_80682, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3151, undefined, t180690, uint32_t(5)); });
}
// steam 97471
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value K_81110 = c[0]; Value P15_81111 = c[1]; Value a2_81112 = c[2]; Value b_81113 = c[3]; Value w_81114 = c[4]; Value h4_81115 = c[5]; Value t181454 = c[6]; if (t181454.undef()) t181454 = Value(1.0); Value k_81116 = t181454; Value t181455 = c[7]; if (t181455.undef()) t181455 = Value(0.0); Value seed2_81117 = t181455; Value t181456 = c[8]; if (t181456.undef()) t181456 = null; Value q2_81118 = t181456; 
const Value t181457 = K_81110; needObject(t181457); Value c2_81119 = get(t181457, NM(154), SITE(120043)); double n3_81120 = 8.0; Value wind_81121 = ({ const Value t181458[] = {Value((num(({ const Value t181463 = ({ const Value t181462 = ({ Value t181460; t181460 = ({ const Value t181461 = get(get(K_81110, NM(145), SITE(120044)), NM(288), SITE(120045)); if (t181461.none()) goto L181459; get(t181461, NM(927), SITE(120046)); }); L181459: t181460; }); !t181462.none() ? t181462 : get(get(K_81110, NM(145), SITE(120047)), NM(288), SITE(120048)); }); !t181463.none() ? t181463 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_224, undefined, t181458, uint32_t(3)); }); Value col_81122 = ({ const Value t181466 = q2_81118; truthy(t181466) ? t181466 : ({ const Value t181464 = K_81110; ({ const Value t181465[] = {get(get(K_81110, NM(186), SITE(120049)), NM(289), SITE(120050)), G.WHITE24_3139, Value((0.25 + (0.5 * num(get(get(K_81110, NM(186), SITE(120051)), NM(278), SITE(120052))))))}; invoke(t181464, NM(249), SITE(120053), t181465, uint32_t(3)); }); }); });
if (truthy(({ const Value t181467[] = {c2_81119, ({ const Value t181468 = P15_81111; ({ const Value t181469[] = {a2_81112}; invoke(t181468, NM(108), SITE(120054), t181469, uint32_t(1)); }); }), ({ const Value t181470 = P15_81111; ({ const Value t181471[] = {b_81113}; invoke(t181470, NM(256), SITE(120055), t181471, uint32_t(1)); }); }), Value(({ Value t181476 = ({ const Value t181472 = P15_81111; ({ const Value t181473[] = {add(a2_81112, Value(((0.7 * num(h4_81115)) * num(wind_81121))))}; invoke(t181472, NM(108), SITE(120056), t181473, uint32_t(1)); }); }); (num(t181476) - num(({ const Value t181474 = P15_81111; ({ const Value t181475[] = {a2_81112}; invoke(t181474, NM(108), SITE(120057), t181475, uint32_t(1)); }); }))); })), Value(({ Value t181481 = ({ const Value t181477 = P15_81111; ({ const Value t181478[] = {add(b_81113, h4_81115)}; invoke(t181477, NM(256), SITE(120058), t181478, uint32_t(1)); }); }); (num(t181481) - num(({ const Value t181479 = P15_81111; ({ const Value t181480[] = {b_81113}; invoke(t181479, NM(256), SITE(120059), t181480, uint32_t(1)); }); }))); })), Value(({ double t181482 = (num(w_81114) * 0.5); (t181482 * num(get(P15_81111, NM(250), SITE(120060)))); })), Value(({ double t181483 = (num(w_81114) * 2.0); (t181483 * num(get(P15_81111, NM(250), SITE(120061)))); })), col_81122, Value((0.5 * num(k_81116)))}; call(G.source_375, undefined, t181467, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_81114) * num(get(P15_81111, NM(250), SITE(120062)))) < 0.8)) {
return undefined;
}
{ double e_81123 = 0.0;
for (; (e_81123 < n3_81120); (e_81123 = (e_81123 + 1.0))) {
{
Value u_81124 = ({ Value t181485 = get(K_81110, NM(148), SITE(120063)); double t181486 = e_81123; f60(t181485, 0.09, t181486, Value(n3_81120), Value((num(seed2_81117) * 0.37))); }); double al_81125 = ({ double t181489 = ({ double t181487 = (0.34 * num(k_81116)); (t181487 * Jpow((1.0 - num(u_81124)), 1.4)); }); (t181489 * num(({ const Value t181488[] = {u_81124, Value(0.0), Value(0.16)}; call(G.ease_227, undefined, t181488, uint32_t(3)); }))); });
if ((al_81125 < 0.01)) {
continue;
}
double r_81126 = ({ double t181490 = (num(w_81114) * (0.5 + (1.5 * num(u_81124)))); (t181490 * num(get(P15_81111, NM(250), SITE(120064)))); }); Value x_81127 = ({ const Value t181491 = P15_81111; ({ const Value t181492[] = {({ Value t181497 = ({ Value t181494 = add(a2_81112, Value((((num(({ const Value t181493[] = {seed2_81117, Value(e_81123)}; call(G.hash_228, undefined, t181493, uint32_t(2)); })) - 0.5) * num(w_81114)) * 0.5))); add(t181494, Value((((num(u_81124) * num(u_81124)) * num(h4_81115)) * num(wind_81121)))); }); add(t181497, Value(({ double t181496 = (0.3 * num(w_81114)); (t181496 * std::sin(({ double t181495 = (num(u_81124) * 5.0); (t181495 + e_81123); }))); }))); })}; invoke(t181491, NM(108), SITE(120065), t181492, uint32_t(1)); }); }); Value y_81128 = ({ const Value t181498 = P15_81111; ({ const Value t181499[] = {add(b_81113, Value((num(u_81124) * num(h4_81115))))}; invoke(t181498, NM(256), SITE(120066), t181499, uint32_t(1)); }); }); Value g_81129 = ({ const Value t181500 = c2_81119; ({ const Value t181501[] = {x_81127, y_81128, Value(0.0), x_81127, y_81128, Value(r_81126)}; invoke(t181500, NM(42), SITE(120067), t181501, uint32_t(6)); }); });
(void)({ const Value t181502 = g_81129; ({ const Value t181503[] = {Value(0.0), ({ const Value t181504 = K_81110; ({ const Value t181505[] = {col_81122, Value(al_81125)}; invoke(t181504, NM(248), SITE(120068), t181505, uint32_t(2)); }); })}; invoke(t181502, NM(43), SITE(120069), t181503, uint32_t(2)); }); });
(void)({ const Value t181506 = g_81129; ({ const Value t181507[] = {Value(0.5), ({ const Value t181508 = K_81110; ({ const Value t181509[] = {col_81122, Value((al_81125 * 0.55))}; invoke(t181508, NM(248), SITE(120070), t181509, uint32_t(2)); }); })}; invoke(t181506, NM(43), SITE(120071), t181507, uint32_t(2)); }); });
(void)({ const Value t181510 = g_81129; ({ const Value t181511[] = {Value(1.0), ({ const Value t181512 = K_81110; ({ const Value t181513[] = {col_81122, Value(0.0)}; invoke(t181512, NM(248), SITE(120072), t181513, uint32_t(2)); }); })}; invoke(t181510, NM(43), SITE(120073), t181511, uint32_t(2)); }); });
(void)({ const Value t181514 = g_81129; set(c2_81119, NM(25), t181514, SITE(120074)); t181514; });
(void)({ const Value t181515 = c2_81119; ({ const Value t181516[] = {Value((num(x_81127) - r_81126)), Value((num(y_81128) - r_81126)), Value((2.0 * r_81126)), Value((2.0 * r_81126))}; invoke(t181515, NM(44), SITE(120075), t181516, uint32_t(4)); }); });
}
} }
return undefined;
}
// greenhouses 99840
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K_81644 = c[0]; Value i_81645 = c[1]; Value T5_81646 = c[2]; 
Value P15_81647 = ({ const Value t182406[] = {K_81644, T5_81646}; call(G.at7_3266, undefined, t182406, uint32_t(2)); }); Value f3_81648 = ({ const Value t182407[] = {K_81644}; call(G.near6_2426, undefined, t182407, uint32_t(1)); }); double n3_81649 = (4.0 + double(i32((num(({ const Value t182408 = T5_81646; ({ const Value t182409[] = {Value(1.0)}; invoke(t182408, NM(152), SITE(120541), t182409, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_81650 = 0.0;
for (; (e_81650 < n3_81649); (e_81650 = (e_81650 + 1.0))) {
{
double a2_81651 = ((e_81650 - (n3_81649 / 2.0)) * 7.4); double on13_81652 = ({ Value t182414 = ({ const Value t182411[] = {K_81644}; call(G.eve3_3159, undefined, t182411, uint32_t(1)); }); (num(t182414) * (less(({ const Value t182412 = T5_81646; ({ const Value t182413[] = {Value((10.0 + e_81650))}; invoke(t182412, NM(152), SITE(120542), t182413, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t182415 = P15_81647; ({ const Value t182416[] = {listed({listed({Value(a2_81651), Value(0.0)}), listed({Value(a2_81651), Value(2.0), Value((a2_81651 + 0.8)), Value(2.8)}), listed({Value((a2_81651 + 3.3)), Value(4.6), Value((a2_81651 + 5.8)), Value(2.8)}), listed({Value((a2_81651 + 6.6)), Value(2.0), Value((a2_81651 + 6.6)), Value(0.0)})}), ({ const Value t182417 = K_81644; ({ const Value t182418[] = {({ const Value t182419 = K_81644; ({ const Value t182420[] = {({ const Value t182421 = K_81644; ({ const Value t182422[] = {({ const Value t182423 = get(K_81644, NM(186), SITE(120543)); ({ const Value t182424[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t182423, NM(282), SITE(120544), t182424, uint32_t(1)); }); }), get(get(K_81644, NM(186), SITE(120545)), NM(289), SITE(120546)), Value(0.3)}; invoke(t182421, NM(249), SITE(120547), t182422, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_81652)}; invoke(t182419, NM(249), SITE(120548), t182420, uint32_t(3)); }); }), Value(0.92)}; invoke(t182417, NM(248), SITE(120549), t182418, uint32_t(2)); }); })}; invoke(t182415, NM(501), SITE(120550), t182416, uint32_t(2)); }); });
(void)({ const Value t182425 = P15_81647; ({ const Value t182426[] = {listed({listed({listed({Value((a2_81651 + 3.3)), Value(0.0)}), listed({Value((a2_81651 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_81651 + 0.4)), Value(2.0)}), listed({Value((a2_81651 + 6.2)), Value(2.0)})})}), ({ const Value t182427[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_81648, undefined, t182427, uint32_t(1)); }), Value(0.8)}; invoke(t182425, NM(261), SITE(120551), t182426, uint32_t(3)); }); });
(void)({ const Value t182428 = P15_81647; ({ const Value t182429[] = {Value((a2_81651 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t182430[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_81648, undefined, t182430, uint32_t(1)); })}; invoke(t182428, NM(107), SITE(120552), t182429, uint32_t(5)); }); });
}
} }
(void)f3698(K_81644, P15_81647, (((-n3_81649) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8690), undefined);
(void)f3698(K_81644, P15_81647, (((-n3_81649) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8691), undefined);
return undefined;
}
// fire3 100614
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value K_82217 = c[0]; Value P15_82218 = c[1]; Value a2_82219 = c[2]; Value s2_82220 = c[3]; 
Value n3_82221 = ({ const Value t184153[] = {Value(double(i32(num(s2_82220)) & i32(63.0))), Value(5.0), Value((num(get(K_82217, NM(148), SITE(121412))) * 4.0))}; call(G.noise_229, undefined, t184153, uint32_t(3)); });
Value n22_82222 = ({ const Value t184154[] = {Value(double(i32(num(s2_82220)) & i32(63.0))), Value(9.0), Value((num(get(K_82217, NM(148), SITE(121413))) * 5.0))}; call(G.noise_229, undefined, t184154, uint32_t(3)); }); double t_82223 = (0.06 * num(({ const Value t184155[] = {Value(double(i32(num(s2_82220)) & i32(63.0))), Value(2.0), Value((num(get(K_82217, NM(148), SITE(121414))) * 3.0))}; call(G.noise_229, undefined, t184155, uint32_t(3)); })));
(void)({ const Value t184156 = P15_82218; ({ const Value t184157[] = {listed({listed({Value((num(a2_82219) - 0.3)), Value(0.1)}), listed({Value((num(a2_82219) - 0.44)), Value(0.34), Value((num(a2_82219) - 0.2)), Value((0.56 + (0.12 * num(n22_82222))))}), listed({Value((num(a2_82219) - 0.2)), Value(0.4), Value((num(a2_82219) - 0.08)), Value(0.44)}), listed({Value((num(a2_82219) - 0.08)), Value(0.7), add(add(a2_82219, Value(0.04)), Value(t_82223)), Value((0.9 + (0.2 * num(n3_82221))))}), listed({add(a2_82219, Value(0.06)), Value(0.6), add(a2_82219, Value(0.16)), Value(0.46)}), listed({add(a2_82219, Value(0.24)), Value(0.5), add(a2_82219, Value(0.24)), Value((0.66 - (0.1 * num(n22_82222))))}), listed({add(a2_82219, Value(0.44)), Value(0.4), add(a2_82219, Value(0.3)), Value(0.1)})}), ({ const Value t184158 = K_82217; ({ const Value t184159[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t184158, NM(248), SITE(121415), t184159, uint32_t(2)); }); }), Value(false)}; invoke(t184156, NM(501), SITE(121416), t184157, uint32_t(3)); }); });
(void)({ const Value t184160 = P15_82218; ({ const Value t184161[] = {listed({listed({Value((num(a2_82219) - 0.16)), Value(0.1)}), listed({Value((num(a2_82219) - 0.22)), Value(0.3), Value((num(a2_82219) - 0.02)), Value((0.5 + (0.1 * num(n3_82221))))}), listed({add(a2_82219, Value(0.2)), Value(0.32), add(a2_82219, Value(0.16)), Value(0.1)})}), ({ const Value t184162 = K_82217; ({ const Value t184163[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t184162, NM(248), SITE(121417), t184163, uint32_t(2)); }); }), Value(false)}; invoke(t184160, NM(501), SITE(121418), t184161, uint32_t(3)); }); });
(void)({ const Value t184164 = P15_82218; ({ const Value t184165[] = {listed({listed({listed({Value((num(a2_82219) - 0.5)), Value(0.05)}), listed({add(a2_82219, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_82219) - 0.5)), Value(0.16)}), listed({add(a2_82219, Value(0.5)), Value(0.05)})})}), ({ const Value t184167 = ({ const Value t184166[] = {K_82217}; call(G.near6_2426, undefined, t184166, uint32_t(1)); }); ({ const Value t184168[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t184167, undefined, t184168, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_82218, NM(250), SITE(121419))))))}; invoke(t184164, NM(261), SITE(121420), t184165, uint32_t(3)); }); });
(void)({ const Value t184169[] = {K_82217, ({ const Value t184170 = P15_82218; ({ const Value t184171[] = {a2_82219}; invoke(t184170, NM(108), SITE(121421), t184171, uint32_t(1)); }); }), ({ const Value t184172 = P15_82218; ({ const Value t184173[] = {Value(0.5)}; invoke(t184172, NM(256), SITE(121422), t184173, uint32_t(1)); }); }), Value(({ double t184174 = (3.0 + (0.5 * num(n3_82221))); (t184174 * num(get(P15_82218, NM(250), SITE(121423)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t184175[] = {K_82217}; call(G.eve3_3159, undefined, t184175, uint32_t(1)); })))))}; call(G.glow3_2430, undefined, t184169, uint32_t(6)); });
return undefined;
}
// uni 100854
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value K_82311 = c[0]; Value i_82312 = c[1]; Value j_82313 = c[2]; 
bool summer3_82314 = (less(get(get(K_82311, NM(145), SITE(121528)), NM(129), SITE(121529)), Value(19.0), 1) || (less(({ const Value t184321[] = {K_82311}; call(G.dayOf2_3147, undefined, t184321, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t184322[] = {K_82311}; call(G.dayOf2_3147, undefined, t184322, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t184323 = object(5); copyInto(t184323, ({ const Value t184324 = K_82311; ({ const Value t184325[] = {add(Value((num(i_82312) * 5.0)), j_82313)}; invoke(t184324, NM(368), SITE(121530), t184325, uint32_t(1)); }); })); t184323->put(NM(86), (summer3_82314 ? TX(2381) : TX(8733))); t184323->put(NM(92), TX(8733)); t184323->put(NM(57), (truthy(Jmod(num(j_82313), 2.0)) ? TX(76) : ({ 0.0; undefined; }))); t184323->put(NM(163), TX(8734)); Value{t184323}; });
}
// granny 101050
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value K_82454 = c[0]; Value q2_82455 = c[1]; Value T5_82456 = c[2]; 
(void)({ const Value t184733[] = {K_82454, get(q2_82455, NM(77), SITE(121740)), get(q2_82455, NM(133), SITE(121741)), get(q2_82455, NM(135), SITE(121742)), Value(30.0), Value(0.5), Value(object()), Value(function(w13563, "", 3, {K_82454, q2_82455, T5_82456}, 2))}; call(G.goes_3270, undefined, t184733, uint32_t(8)); });
return undefined;
}
// function 101673
Value w13627(const Call& c) { (void)c;   const Value P15_82913 = c.fn->held_()[0]; const Value W9_82915 = c.fn->held_()[1]; const Value f3_82914 = c.fn->held_()[2];  const Value t186175 = listOf(c[0]); Value t_82921 = element(t186175, 0.0); Value e_82922 = element(t186175, 1.0); 
(void)({ const Value t186176 = P15_82913; ({ const Value t186177[] = {Value(((-1.2) + (num(e_82922) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_82915}; invoke(t186176, NM(107), SITE(122594), t186177, uint32_t(5)); }); });
(void)({ const Value t186178 = P15_82913; ({ const Value t186179[] = {t_82921, Value(((-0.84) + (num(e_82922) * 0.86))), Value(3.08), Value(0.5), ({ const Value t186180[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_82914, undefined, t186180, uint32_t(1)); })}; invoke(t186178, NM(37), SITE(122595), t186179, uint32_t(5)); }); });
return undefined;
}
// lanternrow 101802
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value K_83020 = c[0]; Value q2_83021 = c[1]; Value T5_83022 = c[2]; 
Value P15_83023 = ({ const Value t186423[] = {K_83020, T5_83022}; call(G.at8_3305, undefined, t186423, uint32_t(2)); }); double n3_83024 = 7.0; Value w_83025 = ({ const Value t186424[] = {listed({TX(2325), TX(2290), TX(2317), TX(2)}), ({ const Value t186425 = T5_83022; ({ const Value t186426[] = {Value(1.0)}; invoke(t186425, NM(152), SITE(122711), t186426, uint32_t(1)); }); })}; call(G.pickOf3_3214, undefined, t186424, uint32_t(2)); });
(void)({ const Value t186427 = P15_83023; ({ const Value t186428[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t186429 = global(NM(169), SITE(122712)); ({ const Value t186430[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13645, "", 2, {}, 2))}; invoke(t186429, NM(125), SITE(122713), t186430, uint32_t(2)); }); })}), ({ const Value t186432 = ({ const Value t186431[] = {K_83020}; call(G.near6_2426, undefined, t186431, uint32_t(1)); }); ({ const Value t186433[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t186432, undefined, t186433, uint32_t(1)); }); }), Value(1.1)}; invoke(t186427, NM(261), SITE(122714), t186428, uint32_t(3)); }); });
{ double e_83028 = 0.0;
for (; (e_83028 < n3_83024); (e_83028 = (e_83028 + 1.0))) {
{
double a2_83029 = ((-5.2) + ((e_83028 * 10.4) / (n3_83024 - 1.0))); double y_83030 = (3.3 - (0.5 * std::sin((((a2_83029 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t186435[] = {K_83020, P15_83023, Value(a2_83029), Value((y_83030 - 0.5)), Value(0.55), Value(0.8), w_83025, (less(({ const Value t186436 = T5_83022; ({ const Value t186437[] = {Value(2.0)}; invoke(t186436, NM(152), SITE(122715), t186437, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t186438 = T5_83022; ({ const Value t186439[] = {Value(2.0)}; invoke(t186438, NM(152), SITE(122716), t186439, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3172, undefined, t186435, uint32_t(9)); });
}
} }
return undefined;
}
// N34 102315
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83211 = c[0]; Value k_83212 = c[1]; Value X_83213 = c[2]; Value a2_83214 = c[3]; Value b_83215 = c[4]; Value c2_83216 = c[5]; 
return Value(({ double t186892 = ({ double t186890 = (num(({ const Value t186888[] = {sd_83211, k_83212, Value((num(X_83213) / num(a2_83214)))}; call(G.noise_229, undefined, t186888, uint32_t(3)); })) * 0.6); (t186890 + (num(({ const Value t186889[] = {sd_83211, add(k_83212, Value(40.0)), Value((num(X_83213) / num(b_83215)))}; call(G.noise_229, undefined, t186889, uint32_t(3)); })) * 0.27)); }); (t186892 + (num(({ const Value t186891[] = {sd_83211, add(k_83212, Value(80.0)), Value((num(X_83213) / num(c2_83216)))}; call(G.noise_229, undefined, t186891, uint32_t(3)); })) * 0.13)); }));
}
// winds 104260
Value w13819(const Call& c) { Globals& G = *now_; (void)c;     Value b_83711 = c[0]; 
double turn5_83712 = (less(({ const Value t187658[] = {Value(double(i32(num(get(b_83711, NM(77), SITE(123549)))) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t187658, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w13820, "", 1, {Value(turn5_83712)}, 2));
}
// function 105520
Value w13901(const Call& c) { (void)c;   const Value G17_84222 = c.fn->held_()[0]; const Value F6_84217 = c.fn->held_()[1];  Value q2_84246 = c[0]; Value i_84247 = c[1]; 
return ({ double t188524 = Jmax(num(q2_84246), num(element(G17_84222, i_84247))); add(Value(t188524), get(F6_84217, NM(665), SITE(123978))); });
}
// function 105531
Value w13905(const Call& c) { (void)c;   const Value c2_84250 = c.fn->held_()[0];  Value i_84258 = c[0]; 
return ({ const Value t188542 = get(c2_84250, NM(3159), SITE(124000)); ({ const Value t188543[] = {i_84258, Value(4.6)}; invoke(t188542, NM(1518), SITE(124001), t188543, uint32_t(2)); }); });
}
// perch 107297
Value w14028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85094 = c[0]; Value w_85095 = c[1]; Value d_85096 = c[2]; Value rows4_85097 = c[3]; 
(void)({ const Value t189925 = self; ({ const Value t189926[] = {add(X_85094, Value((num(w_85095) / 2.0))), d_85096}; invoke(t189925, NM(53), SITE(124751), t189926, uint32_t(2)); }); });
Value bam_85098 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_85099 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_85102 = 0.0;
for (; less(Value(r_85102), rows4_85097, 0); (r_85102 = (r_85102 + 1.0))) {
{
double y2_85103 = (0.5 + (r_85102 * 0.44)); Value e2_85104 = add(d_85096, Value((r_85102 * 0.85)));
double n3_85105 = std::ceil((num(w_85095) / 2.4));
{ double i_85106 = 0.0;
for (; (i_85106 <= n3_85105); (i_85106 = (i_85106 + 1.0))) {
{
Value q2_85107 = add(X_85094, Value(((i_85106 * num(w_85095)) / n3_85105)));
if ((r_85102 < 2.0)) {
{ double j_85108 = 0.0;
for (; (j_85108 < Jround((y2_85103 / 0.11))); (j_85108 = (j_85108 + 1.0))) {
(void)({ const Value t189930 = self; ({ const Value t189931[] = {Value(({ double t189932 = (num(q2_85107) - 0.14); (t189932 + (0.02 * double(i32(j_85108) & i32(1.0)))); })), ({ Value t189933 = add(q2_85107, Value(0.14)); add(t189933, Value((0.02 * double(i32(j_85108) & i32(1.0))))); }), Value((j_85108 * 0.11)), Value(((j_85108 * 0.11) + 0.1)), add(e2_85104, Value(0.02)), ({ const Value t189934[] = {brick2_85099, Value((0.84 + (0.3 * num(({ const Value t189935 = self; invoke(t189935, NM(152), SITE(124752), nullptr, uint32_t(0)); })))))}; call(G.dim8_3573, undefined, t189934, uint32_t(2)); })}; invoke(t189930, NM(356), SITE(124753), t189931, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t189936 = self; ({ const Value t189937[] = {q2_85107, add(e2_85104, Value(0.1)), Value(0.0), Value((y2_85103 + 0.5)), Value(0.09), ({ const Value t189938[] = {bam_85098, Value((0.9 + (0.2 * num(({ const Value t189939 = self; invoke(t189939, NM(152), SITE(124754), nullptr, uint32_t(0)); })))))}; call(G.dim8_3573, undefined, t189938, uint32_t(2)); })}; invoke(t189936, NM(478), SITE(124755), t189937, uint32_t(6)); }); });
}
}
} }
{ double i_85109 = 0.0;
for (; (i_85109 < 3.0); (i_85109 = (i_85109 + 1.0))) {
{
Value a2_85110 = add(X_85094, Value(((num(w_85095) * i_85109) / 3.0))); Value b_85111 = ({ Value t189942 = add(X_85094, Value(((num(w_85095) * (i_85109 + 1.0)) / 3.0))); add(t189942, Value((0.25 * num(({ const Value t189941 = self; invoke(t189941, NM(152), SITE(124756), nullptr, uint32_t(0)); }))))); }); double g_85112 = (0.03 * (num(({ const Value t189943 = self; invoke(t189943, NM(152), SITE(124757), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t189944 = self; ({ const Value t189945[] = {listed({listed({a2_85110, Value((y2_85103 - 0.07)), e2_85104}), listed({b_85111, Value(((y2_85103 - 0.07) + g_85112)), e2_85104}), listed({b_85111, Value((y2_85103 + g_85112)), e2_85104}), listed({a2_85110, Value(y2_85103), e2_85104})}), ({ const Value t189946[] = {get(G.C2_3574, NM(651), SITE(124758)), Value((0.86 + (0.4 * num(({ const Value t189947 = self; invoke(t189947, NM(152), SITE(124759), nullptr, uint32_t(0)); })))))}; call(G.dim8_3573, undefined, t189946, uint32_t(2)); })}; invoke(t189944, NM(674), SITE(124760), t189945, uint32_t(2)); }); });
(void)({ const Value t189948 = self; ({ const Value t189949[] = {a2_85110, b_85111, e2_85104, add(e2_85104, Value(0.36)), Value(y2_85103), Value(y2_85103), ({ const Value t189950[] = {get(G.C2_3574, NM(651), SITE(124761)), Value((1.0 + (0.3 * num(({ const Value t189951 = self; invoke(t189951, NM(152), SITE(124762), nullptr, uint32_t(0)); })))))}; call(G.dim8_3573, undefined, t189950, uint32_t(2)); })}; invoke(t189948, NM(434), SITE(124763), t189949, uint32_t(7)); }); });
}
} }
(void)({ const Value t189952 = self; ({ const Value t189953[] = {add(X_85094, Value(0.2)), Value((num(add(X_85094, w_85095)) - 0.2)), add(e2_85104, Value(0.16)), Value(y2_85103)}; invoke(t189952, NM(3166), SITE(124764), t189953, uint32_t(4)); }); });
}
} }
double y_85100 = (0.5 + (num(rows4_85097) * 0.44)); Value e_85101 = add(d_85096, Value((num(rows4_85097) * 0.85)));
if (less(rows4_85097, Value(2.0), 1)) {
{
{ double i_85113 = 0.0;
for (; (i_85113 <= 3.0); (i_85113 = (i_85113 + 1.0))) {
(void)({ const Value t189955 = self; ({ const Value t189956[] = {add(X_85094, Value(((num(w_85095) * i_85113) / 3.0))), e_85101, Value(0.0), Value((y_85100 + 1.1)), Value(0.09), bam_85098}; invoke(t189955, NM(478), SITE(124765), t189956, uint32_t(6)); }); });
} }
(void)({ const Value t189957 = self; ({ const Value t189958[] = {X_85094, Value((y_85100 + 0.5)), e_85101, add(X_85094, w_85095), Value((y_85100 + 0.62)), e_85101, Value(0.07), bam_85098}; invoke(t189957, NM(603), SITE(124766), t189958, uint32_t(8)); }); });
(void)({ const Value t189959 = self; ({ const Value t189960[] = {X_85094, Value(0.4), e_85101, add(X_85094, Value((num(w_85095) * 0.33))), Value(y_85100), e_85101, Value(0.07), bam_85098}; invoke(t189959, NM(603), SITE(124767), t189960, uint32_t(8)); }); });
(void)({ const Value t189961 = self; ({ const Value t189962[] = {add(X_85094, Value((num(w_85095) * 0.66))), Value(y_85100), e_85101, add(X_85094, w_85095), Value(0.4), e_85101, Value(0.07), bam_85098}; invoke(t189961, NM(603), SITE(124768), t189962, uint32_t(8)); }); });
}
}
return undefined;
}
// hut8 108187
double f14112(Value a2_85595, double d_85596, double i_85597, Value o_85598, Value h4_85534, Value K_85520, Value WALLS_85529, Value n3_85524, bool L3_85525, Value PAINTS2_85530, Value near13_85522) { if (missing(o_85598)) o_85598 = Value(object()); 
double w_85599 = (5.4 + (2.4 * num(({ const Value t191417[] = {Value(i_85597), Value(1.0)}; call(h4_85534, undefined, t191417, uint32_t(2)); })))); double y_85600 = (2.75 + (0.5 * num(({ const Value t191418[] = {Value(i_85597), Value(2.0)}; call(h4_85534, undefined, t191418, uint32_t(2)); }))));
(void)({ const Value t191419 = K_85520; ({ const Value t191420[] = {a2_85595, Value(d_85596), Value(w_85599), Value(y_85600), element(WALLS_85529, Jmod(((((num(n3_85524) * 2.0) + i_85597) + (L3_85525 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_85530, Jmod(num(add(add(n3_85524, Value((i_85597 * 2.0))), Value(10.0))), 5.0)), o_85598}; invoke(t191419, NM(1440), SITE(125461), t191420, uint32_t(7)); }); });
if (truthy(({ const Value t191421 = get(o_85598, NM(151), SITE(125462)); !truthy(t191421) ? t191421 : Value(less(near13_85522, Value(0.2), 1)); }))) {
(void)f14111(a2_85595, w_85599, d_85596, (y_85600 + 0.1), get(o_85598, NM(151), SITE(125463)), h4_85534, near13_85522, K_85520);
}
return w_85599;
}
// build 108439
Value w14121(const Call& c) { Globals& G = *now_; (void)c;     Value K_85662 = c[0]; Value X_85663 = c[1]; Value near13_85664 = c[2]; Value s2_85665 = c[3]; 
Value n3_85666 = get(K_85662, NM(140), SITE(125609));
if ((less(s2_85665, Value(0.0), 0) && (equal(n3_85666, Value((-1.0))) || equal(n3_85666, Value(2.0))))) {
(void)({ const Value t191660 = get(G.SITES_3588, NM(63), SITE(125610)); ({ const Value t191661[] = {K_85662, X_85663, near13_85664, s2_85665}; invoke(t191660, NM(467), SITE(125611), t191661, uint32_t(4)); }); });
} else {
{
(void)({ const Value t191662[] = {K_85662, X_85663, Value((num(near13_85664) * 0.7)), s2_85665, made(SHAPE(1483), {Value((less(n3_85666, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6988, undefined, t191662, uint32_t(5)); });
if (((Jmod(num(n3_85666), 2.0) == 0.0) && less(X_85663, Value(700.0), 0))) {
(void)({ const Value t191663 = K_85662; ({ const Value t191664[] = {Value((num(X_85663) - 2.6)), Value(3.0)}; invoke(t191663, NM(3170), SITE(125612), t191664, uint32_t(2)); }); });
}
}
}
return undefined;
}
// g 109997
Value f14229(Value v_86144, Value f3_86145) { 
return (equal(Value(kindOf(v_86144)), TX(115)) ? ({ const Value t192499[] = {f3_86145}; call(v_86144, undefined, t192499, uint32_t(1)); }) : v_86144);
}
// function 110016
Value w14235(const Call& c) { (void)c;     Value p_86171 = c[0]; Value q3_86172 = c[1]; 
return Value(({ Value t192525 = get(p_86171, NM(120), SITE(126297)); (num(t192525) - num(get(q3_86172, NM(120), SITE(126298)))); }));
}
// function 110102
Value w14253(const Call& c) { (void)c;     Value f3_86260 = c[0]; 
return Value(((-num(get(f3_86260, NM(1688), SITE(126370)))) - 0.5));
}
// function 110536
Value w14365(const Call& c) { (void)c;   const Value o_86858 = c.fn->held_()[0]; const double e_86862 = num(c.fn->held_()[1]);  Value f3_86872 = c[0]; 
return Value((num(({ const Value t193543[] = {f3_86872}; call(o_86858, undefined, t193543, uint32_t(1)); })) - e_86862));
}
// wallAt 112770
Value w14564(const Call& c) { (void)c;     Value c2_87638 = c[0]; Value u_87639 = c[1]; 
return Value(({ Value t194655 = ({ Value t194653 = get(c2_87638, NM(251), SITE(127770)); add(t194653, Value((0.28 * Jmin(1.0, (num(u_87639) / Jmax(0.02, num(get(c2_87638, NM(550), SITE(127771))))))))); }); Jmax(Jmax(num(t194655), (({ Value t194654 = get(c2_87638, NM(252), SITE(127772)); (num(t194654) - num(get(c2_87638, NM(196), SITE(127773)))); }) + 0.08)), 0.0); }));
}
// left 114648
Value w14639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87929 = c[0]; Value z_87930 = c[1]; 
Value h4_87931 = ({ const Value t195513 = self; ({ const Value t195514[] = {X_87929, z_87930}; invoke(t195513, NM(3234), SITE(128404), t195514, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(128406)), NM(117), SITE(128407))) ? ({ const Value t195515 = self; ({ const Value t195516[] = {X_87929, Value((num(z_87930) - 30.0)), h4_87931}; invoke(t195515, NM(3235), SITE(128405), t195516, uint32_t(3)); }); }) : h4_87931);
}
// marks 114800
Value w14662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_88061 = c[0]; Value len2_88062 = c[1]; Value fine_88063 = c[2]; 
Value w_88064 = get(self, NM(4), SITE(128573)); Value M7_88065 = ({ Value t195762; t195762 = ({ const Value t195763 = get(self, NM(340), SITE(128574)); if (t195763.none()) goto L195761; ({ const Value t195764[] = {S03_88061, add(S03_88061, len2_88062)}; invoke(t195763, NM(212), SITE(128575), t195764, uint32_t(2)); }); }); L195761: t195762; }); Value more7_88066 = (truthy(M7_88065) ? ({ const Value t195767 = ({ const Value t195765 = w_88064; ({ const Value t195766[] = {Value((num(S03_88061) - 5.0)), add(add(S03_88061, len2_88062), Value(5.0)), TX(47)}; invoke(t195765, NM(74), SITE(128576), t195766, uint32_t(3)); }); }); ({ const Value t195768[] = {Value(function(w14663, "", 1, {}, 2))}; invoke(t195767, NM(490), SITE(128577), t195768, uint32_t(1)); }); }) : f4010(w_88064, S03_88061, add(S03_88061, len2_88062)));
(void)({ const Value t195769 = more7_88066; ({ Arr* t195770 = array(1); spread(t195770, ({ Value t195771 = get(self, NM(78), SITE(128578)); f3840(w_88064, t195771, S03_88061, add(S03_88061, len2_88062), fine_88063); })); const Value t195770r = invoke(t195769, NM(2), SITE(128579), t195770->a, uint32_t(t195770->n)); keep(t195770); t195770r; }); });
if (truthy(({ const Value t195773 = ({ const Value t195772 = fine_88063; !truthy(t195772) ? t195772 : Value(!truthy(M7_88065)); }); !truthy(t195773) ? t195773 : Value(!truthy(get(w_88064, NM(117), SITE(128580)))); }))) {
for (Walk t195774(({ const Value t195775 = get(self, NM(78), SITE(128581)); ({ const Value t195776[] = {Value((num(S03_88061) - 30.0)), add(add(S03_88061, len2_88062), Value(30.0))}; invoke(t195775, NM(1380), SITE(128582), t195776, uint32_t(2)); }); })); t195774.next();) { Value q2_88068 = t195774.now();
for (Walk t195777(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t195777.next();) { Value e_88069 = t195777.now();
(void)({ const Value t195778 = more7_88066; ({ const Value t195779[] = {add(get(q2_88068, NM(120), SITE(128583)), e_88069), Value((num(get(q2_88068, NM(121), SITE(128584))) - num(e_88069)))}; invoke(t195778, NM(2), SITE(128585), t195779, uint32_t(2)); }); });
}
}
}
return more7_88066;
}
// deep4 115059
bool f14693(Value x_88293, Value y_88294, Value l_88288, Value side7_88284) { 
return less(({ const Value t196219 = l_88288; ({ const Value t196220[] = {x_88293, y_88294, side7_88284}; invoke(t196219, NM(321), SITE(128960), t196220, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 115389
Value w14758(const Call& c) { (void)c;   const Value X2_88613 = c.fn->held_()[0]; const Value r_88614 = c.fn->held_()[1];  Value q2_88617 = c[0]; 
return Value((less(X2_88613, Value((num(get(q2_88617, NM(77), SITE(129643))) - num(r_88614))), 1) && less(X2_88613, add(get(q2_88617, NM(75), SITE(129644)), r_88614), 0)));
}
// yard 115565
Value w14793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88727 = c[0]; Value s2_88728 = c[1]; Value e_88729 = c[2]; 
return Value(({ double t197110 = Jmax(0.0, (num(({ const Value t197108[] = {i_88727, s2_88728}; call(G.tar4_3645, undefined, t197108, uint32_t(2)); })) - num(e_88729))); (t197110 * (1.0 - num(({ const Value t197109[] = {Value(std::fabs((num(s2_88728) - num(get(i_88727, NM(77), SITE(129862)))))), add(get(G.STOP_774, NM(125), SITE(129863)), Value(26.0)), add(get(G.STOP_774, NM(125), SITE(129864)), Value(38.0))}; call(G.ease_227, undefined, t197109, uint32_t(3)); })))); }));
}
// col 115694
Value w14816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88874 = c[0]; Value out10_88875 = c[1]; 
Value c2_88876 = ({ const Value t197400 = get(self, NM(147), SITE(130039)); ({ const Value t197401[] = {s2_88874, Value(object())}; invoke(t197400, NM(53), SITE(130040), t197401, uint32_t(2)); }); }); Value q2_88877 = ({ const Value t197402 = get(self, NM(4), SITE(130041)); ({ const Value t197403[] = {s2_88874}; invoke(t197402, NM(141), SITE(130042), t197403, uint32_t(1)); }); }); Value st4_88878 = ({ const Value t197404 = get(out10_88875, NM(74), SITE(130043)); ({ const Value t197405[] = {Value(function(w14817, "", 1, {s2_88874}, 2))}; invoke(t197404, NM(370), SITE(130044), t197405, uint32_t(1)); }); });
return ({ Obj* t197406 = object(11); t197406->put(NM(77), s2_88874); copyInto(t197406, ({ const Value t197407 = get(self, NM(147), SITE(130045)); ({ const Value t197408[] = {s2_88874, Value(object())}; invoke(t197407, NM(1009), SITE(130046), t197408, uint32_t(2)); }); })); t197406->put(NM(7), Value(({ Value t197409 = get(c2_88876, NM(7), SITE(130047)); (num(t197409) - num(get(out10_88875, NM(7), SITE(130048)))); }))); t197406->put(NM(8), Value(({ Value t197410 = get(c2_88876, NM(8), SITE(130049)); (num(t197410) - num(get(out10_88875, NM(8), SITE(130050)))); }))); t197406->put(NM(133), Value(({ Value t197411 = get(c2_88876, NM(133), SITE(130051)); (num(t197411) - num(get(out10_88875, NM(133), SITE(130052)))); }))); t197406->put(NM(154), Value(std::cos(num(get(c2_88876, NM(120), SITE(130053)))))); t197406->put(NM(140), Value(std::sin(num(get(c2_88876, NM(120), SITE(130054)))))); t197406->put(NM(215), get(c2_88876, NM(8), SITE(130055))); t197406->put(NM(1688), Value((num(({ const Value t197412[] = {q2_88877}; call(G.farOf_243, undefined, t197412, uint32_t(1)); })) - 30.0))); t197406->put(NM(1689), ({ double t197417 = (30.0 - num(({ const Value t197413[] = {q2_88877}; call(G.nearOf_242, undefined, t197413, uint32_t(1)); }))); add(Value(t197417), (truthy(st4_88878) ? ({ const Value t197414 = self; ({ const Value t197415[] = {st4_88878, s2_88874, Value((30.0 - num(({ const Value t197416[] = {q2_88877}; call(G.nearOf_242, undefined, t197416, uint32_t(1)); }))))}; invoke(t197414, NM(1441), SITE(130056), t197415, uint32_t(3)); }); }) : Value(0.0))); })); t197406->put(NM(1704), Value((30.0 - num(({ const Value t197418[] = {q2_88877}; call(G.nearOf_242, undefined, t197418, uint32_t(1)); }))))); Value{t197406}; });
}
// things 115930
Value w14863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89199 = c[0]; Value P15_89200 = c[1]; const Value t197895 = c[2]; needObject(t197895); Value tun_89201 = get(t197895, NM(1700), SITE(130461)); Value bri_89202 = get(t197895, NM(1701), SITE(130462)); Value town2_89203 = get(t197895, NM(124), SITE(130463)); Value stops2_89204 = get(t197895, NM(1702), SITE(130464)); 
Value w_89205 = get(self, NM(4), SITE(130465)); Value st4_89206 = get(self, NM(146), SITE(130466)); Value w2_89207 = get(st4_89206, NM(4), SITE(130467)); Value a2_89208 = get(out10_89199, NM(77), SITE(130468)); Value b_89209 = add(a2_89208, get(out10_89199, NM(58), SITE(130469))); Value ch2_89210 = ({ const Value t197896 = w2_89207; ({ const Value t197897[] = {add(a2_89208, Value(50.0))}; invoke(t197896, NM(112), SITE(130470), t197897, uint32_t(1)); }); }); Value free4_89212 = Value(function(w14865, "free4", 2, {w_89205, tun_89201, bri_89202, self}, 2));
for (Walk t197898(get(out10_89199, NM(74), SITE(130471))); t197898.next();) { Value i_89222 = t197898.now();
{
Value sg_89223 = Value(function(w14868, "sg", 1, {a2_89208, b_89209, i_89222, out10_89199, self}, 2));
if ((((equal(get(i_89222, NM(56), SITE(130472)), TX(218)) || equal(get(i_89222, NM(56), SITE(130473)), TX(197))) || equal(get(i_89222, NM(56), SITE(130474)), TX(56))) || equal(get(i_89222, NM(56), SITE(130475)), TX(195)))) {
(void)({ const Value t197899[] = {get(i_89222, NM(77), SITE(130476))}; call(sg_89223, undefined, t197899, uint32_t(1)); });
}
if (equal(get(i_89222, NM(56), SITE(130477)), TX(60))) {
(void)({ const Value t197900[] = {Value((num(get(i_89222, NM(77), SITE(130478))) - 45.0))}; call(sg_89223, undefined, t197900, uint32_t(1)); });
}
if (equal(get(i_89222, NM(56), SITE(130479)), TX(47))) {
(void)({ const Value t197901[] = {Value((num(get(i_89222, NM(77), SITE(130480))) - 130.0))}; call(sg_89223, undefined, t197901, uint32_t(1)); });
}
if ((equal(get(i_89222, NM(56), SITE(130481)), TX(198)) && !truthy(get(get(({ const Value t197902 = w_89205; ({ const Value t197903[] = {get(i_89222, NM(77), SITE(130482))}; invoke(t197902, NM(112), SITE(130483), t197903, uint32_t(1)); }); }), NM(115), SITE(130484)), NM(153), SITE(130485))))) {
(void)({ const Value t197904[] = {Value((num(get(i_89222, NM(77), SITE(130486))) - 20.0))}; call(sg_89223, undefined, t197904, uint32_t(1)); });
}
}
}
if (!truthy(get(w_89205, NM(117), SITE(130487)))) {
for (Walk t197905(f523(w_89205, a2_89208, b_89209)); t197905.next();) { Value i_89225 = t197905.now();
(void)f14864(made(SHAPE(629), {TX(1282), i_89225, get(i_89225, NM(77), SITE(130488)), Value(1.0)}), out10_89199);
}
}
if (!truthy(get(w_89205, NM(117), SITE(130489)))) {
{
for (Walk t197906(({ const Value t197907 = w_89205; ({ const Value t197908[] = {Value((num(a2_89208) - 10.0)), add(b_89209, Value(460.0))}; invoke(t197907, NM(421), SITE(130490), t197908, uint32_t(2)); }); })); t197906.next();) { Value e_89226 = t197906.now();
if (less(get(e_89226, NM(139), SITE(130491)), Value(0.0), 1)) {
for (Walk t197909((({ Value t197910 = get(e_89226, NM(522), SITE(130492)); less(t197910, get(e_89226, NM(125), SITE(130493)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t197909.next();) { Value d_89227 = t197909.now();
{
double X_89228 = (num(get(e_89226, NM(77), SITE(130494))) - num(d_89227));
if (((less(Value(X_89228), a2_89208, 3) && less(Value(X_89228), b_89209, 0)) && !truthy(({ const Value t197911 = tun_89201; ({ const Value t197912[] = {Value(function(w14869, "", 1, {Value(X_89228)}, 2))}; invoke(t197911, NM(55), SITE(130495), t197912, uint32_t(1)); }); })))) {
(void)f14864(made(SHAPE(2069), {TX(1282), e_89226, Value(1.0), Value(X_89228), Value(1.0)}), out10_89199);
}
}
}
}
}
}
}
for (Walk t197913(({ const Value t197914 = w_89205; ({ const Value t197915[] = {b_89209, add(b_89209, Value(2400.0))}; invoke(t197914, NM(74), SITE(130496), t197915, uint32_t(2)); }); })); t197913.next();) { Value i_89230 = t197913.now();
if (equal(get(i_89230, NM(56), SITE(130497)), TX(40))) {
{
for (Walk t197916(({ const Value t197917[] = {get(w_89205, NM(78), SITE(130498))}; call(G.boardsOf_778, undefined, t197917, uint32_t(1)); })); t197916.next();) { Value d_89231 = t197916.now();
{
double X_89232 = (({ Value t197918 = get(i_89230, NM(77), SITE(130499)); (num(t197918) - num(get(G.STOP_774, NM(125), SITE(130500)))); }) - num(d_89231));
if (((less(Value(X_89232), a2_89208, 3) && less(Value(X_89232), b_89209, 0)) && !truthy(({ const Value t197921 = get(self, NM(340), SITE(130501)); !truthy(t197921) ? t197921 : ({ const Value t197919 = get(self, NM(340), SITE(130502)); ({ const Value t197920[] = {Value(X_89232)}; invoke(t197919, NM(3267), SITE(130503), t197920, uint32_t(1)); }); }); })))) {
(void)f14864(made(SHAPE(629), {TX(1282), i_89230, Value(X_89232), Value(1.0)}), out10_89199);
}
}
}
}
} else {
if (equal(get(i_89230, NM(56), SITE(130504)), TX(41))) {
for (Walk t197922(listed({Value(1000.0), Value(300.0)})); t197922.next();) { Value d_89233 = t197922.now();
{
double X_89234 = (({ Value t197923 = get(i_89230, NM(77), SITE(130505)); (num(t197923) - num(get(G.STOP_774, NM(125), SITE(130506)))); }) - num(d_89233));
if ((less(Value(X_89234), a2_89208, 3) && less(Value(X_89234), b_89209, 0))) {
(void)f14864(made(SHAPE(629), {TX(1282), i_89230, Value(X_89234), Value(1.0)}), out10_89199);
}
}
}
}
}
}
for (Walk t197924(({ const Value t197925 = w2_89207; ({ const Value t197926[] = {a2_89208, b_89209, TX(194)}; invoke(t197925, NM(74), SITE(130507), t197926, uint32_t(3)); }); })); t197924.next();) { Value i_89235 = t197924.now();
{
Value g_89236 = ({ const Value t197927 = self; ({ const Value t197928[] = {i_89235}; invoke(t197927, NM(956), SITE(130508), t197928, uint32_t(1)); }); });
if (truthy(({ const Value t197942 = ({ const Value t197938 = ({ const bool t197934 = (((less(get(g_89236, NM(77), SITE(130509)), a2_89208, 0) || less(get(g_89236, NM(77), SITE(130510)), b_89209, 3)) || ({ Value t197931 = get(g_89236, NM(133), SITE(130511)); less(t197931, Value((truthy(({ const Value t197929 = G.ALONG_3878; ({ const Value t197930[] = {get(g_89236, NM(110), SITE(130512))}; invoke(t197929, NM(57), SITE(130513), t197930, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_89236, NM(110), SITE(130514)), TX(203))); t197934 ? Value(t197934) : ({ const Value t197933 = get(self, NM(1096), SITE(130515)); !truthy(t197933) ? t197933 : ({ const Value t197932[] = {g_89236}; call(G.isTrain_365, undefined, t197932, uint32_t(1)); }); }); }); truthy(t197938) ? t197938 : ({ const Value t197937 = ({ const Value t197935 = get(w_89205, NM(117), SITE(130516)); !truthy(t197935) ? t197935 : Value(less(get(g_89236, NM(133), SITE(130517)), Value(120.0), 0)); }); !truthy(t197937) ? t197937 : ({ const Value t197936[] = {w_89205, get(g_89236, NM(77), SITE(130518))}; call(G.near11_3806, undefined, t197936, uint32_t(2)); }); }); }); truthy(t197942) ? t197942 : ({ const bool t197941 = less(get(g_89236, NM(133), SITE(130519)), Value(200.0), 0); !t197941 ? Value(t197941) : ({ const Value t197939 = tun_89201; ({ const Value t197940[] = {Value(function(w14870, "", 1, {g_89236}, 2))}; invoke(t197939, NM(55), SITE(130520), t197940, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_89237 = ({ const Value t197943 = self; ({ const Value t197944[] = {g_89236, w2_89207}; invoke(t197943, NM(3268), SITE(130521), t197944, uint32_t(2)); }); });
if (truthy(z_89237)) {
(void)f14864(made(SHAPE(2070), {TX(4233), (equal(z_89237, get(g_89236, NM(133), SITE(130522))) ? g_89236 : ({ Obj* t197945 = object(2); copyInto(t197945, g_89236); t197945->put(NM(133), z_89237); Value{t197945}; })), get(g_89236, NM(77), SITE(130523)), z_89237, Value((truthy(get(g_89236, NM(212), SITE(130524))) ? 1.0 : (-1.0)))}), out10_89199);
}
}
}
for (Walk t197946(({ const Value t197947 = st4_89206; ({ const Value t197948[] = {a2_89208, b_89209}; invoke(t197947, NM(1703), SITE(130525), t197948, uint32_t(2)); }); })); t197946.next();) { Value q2_89239 = t197946.now();
{
if (truthy(({ const bool t197952 = (less(get(q2_89239, NM(133), SITE(130526)), Value(420.0), 1) || less(get(q2_89239, NM(133), SITE(130527)), Value(30.0), 0)); t197952 ? Value(t197952) : ({ const Value t197951 = ({ const Value t197949 = get(w_89205, NM(117), SITE(130528)); !truthy(t197949) ? t197949 : Value(less(get(q2_89239, NM(133), SITE(130529)), Value(80.0), 0)); }); !truthy(t197951) ? t197951 : ({ const Value t197950[] = {w_89205, get(q2_89239, NM(77), SITE(130530))}; call(G.near11_3806, undefined, t197950, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t197953[] = {get(q2_89239, NM(77), SITE(130531)), Value(12.0)}; call(free4_89212, undefined, t197953, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_89239, NM(1409), SITE(130532))) && !truthy(({ const Value t197958 = ({ const Value t197954 = G.HUTS_3494; ({ const Value t197955[] = {get(q2_89239, NM(64), SITE(130533))}; invoke(t197954, NM(57), SITE(130534), t197955, uint32_t(1)); }); }); !truthy(t197958) ? t197958 : Value(less(({ const Value t197956 = self; ({ const Value t197957[] = {get(q2_89239, NM(77), SITE(130535)), get(q2_89239, NM(133), SITE(130536)), Value((-1.0)), Value(7.0), out10_89199}; invoke(t197956, NM(3269), SITE(130537), t197957, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f14864(made(SHAPE(2070), {TX(8924), q2_89239, get(q2_89239, NM(77), SITE(130538)), get(q2_89239, NM(133), SITE(130539)), Value((-1.0))}), out10_89199);
}
}
}
if (!truthy(get(w_89205, NM(117), SITE(130540)))) {
for (Walk t197959(listed({Value((-1.0)), Value(1.0)})); t197959.next();) { Value side7_89240 = t197959.now();
for (Walk t197960(({ const Value t197961 = st4_89206; ({ const Value t197962[] = {a2_89208, b_89209, side7_89240}; invoke(t197961, NM(1386), SITE(130541), t197962, uint32_t(3)); }); })); t197960.next();) { Value q2_89241 = t197960.now();
{
(void)f14864(made(SHAPE(2070), {TX(8924), q2_89241, get(q2_89241, NM(77), SITE(130542)), get(q2_89241, NM(133), SITE(130543)), side7_89240}), out10_89199);
if (truthy(({ const Value t197963 = G.PROPS_3875; ({ const Value t197964[] = {get(q2_89241, NM(64), SITE(130544))}; invoke(t197963, NM(57), SITE(130545), t197964, uint32_t(1)); }); }))) {
(void)f14864(made(SHAPE(2071), {TX(8924), q2_89241, get(q2_89241, NM(77), SITE(130546)), get(q2_89241, NM(133), SITE(130547)), side7_89240, Value(1.0)}), out10_89199);
}
}
}
}
}
if (truthy(get(w_89205, NM(117), SITE(130548)))) {
for (Walk t197965(({ const Value t197967[] = {get(w_89205, NM(117), SITE(130549)), a2_89208, b_89209}; call(G.boards9_3815, undefined, t197967, uint32_t(3)); })); t197965.next();) { const Value t197966 = listOf(t197965.now()); Value X_89242 = element(t197966, 0.0); Value text2_89243 = element(t197966, 1.0); Value warn_89244 = element(t197966, 2.0);
for (Walk t197968(listed({Value((-1.0)), Value(1.0)})); t197968.next();) { Value side7_89245 = t197968.now();
(void)f14864(made(SHAPE(2072), {TX(701), add(get(get(w_89205, NM(117), SITE(130550)), NM(77), SITE(130551)), X_89242), text2_89243, warn_89244, side7_89245, Value(1.0)}), out10_89199);
}
}
}
double ma_89213 = (num(({ Value t197969 = get(ch2_89210, NM(123), SITE(130552)); add(t197969, get(ch2_89210, NM(75), SITE(130553))); })) - num(b_89209)); double mb_89214 = (num(({ Value t197970 = get(ch2_89210, NM(123), SITE(130554)); add(t197970, get(ch2_89210, NM(75), SITE(130555))); })) - num(a2_89208));
if ((((std::fabs((((ma_89213 + mb_89214) / 2.0) - num(add(a2_89208, Value(50.0))))) > 1600.0) && less(Value(ma_89213), get(ch2_89210, NM(123), SITE(130556)), 1)) && less(Value(mb_89214), get(ch2_89210, NM(75), SITE(130557)), 0))) {
{

for (Walk t197971(({ const Value t197972 = st4_89206; ({ const Value t197973[] = {Value(ma_89213), Value(mb_89214)}; invoke(t197972, NM(1703), SITE(130558), t197973, uint32_t(2)); }); })); t197971.next();) { Value q2_89248 = t197971.now();
if (truthy(({ const Value t198002 = ({ const Value t197996 = ({ const Value t197993 = ({ const Value t197991 = ({ const Value t197987 = ({ const Value t197986 = ({ const Value t197985 = ({ const bool t197979 = !truthy(get(q2_89248, NM(1409), SITE(130559))); !t197979 ? Value(t197979) : ({ const bool t197978 = !truthy(({ const Value t197974 = get(self, NM(109), SITE(130560)); ({ const Value t197975[] = {get(q2_89248, NM(64), SITE(130561))}; invoke(t197974, NM(1415), SITE(130562), t197975, uint32_t(1)); }); })); t197978 ? Value(t197978) : ({ const Value t197976 = get(self, NM(109), SITE(130563)); ({ const Value t197977[] = {Value(f14871(q2_89248, ch2_89210)), get(q2_89248, NM(133), SITE(130564)), Value(1.0)}; invoke(t197976, NM(1459), SITE(130565), t197977, uint32_t(3)); }); }); }); }); !truthy(t197985) ? t197985 : ({ const bool t197984 = !truthy(({ const Value t197980 = G.ASTRIDE_1148; ({ const Value t197981[] = {get(q2_89248, NM(64), SITE(130566))}; invoke(t197980, NM(57), SITE(130567), t197981, uint32_t(1)); }); })); t197984 ? Value(t197984) : ({ const Value t197982 = get(self, NM(109), SITE(130568)); ({ const Value t197983[] = {Value(f14871(q2_89248, ch2_89210)), Value(1.0)}; invoke(t197982, NM(388), SITE(130569), t197983, uint32_t(2)); }); }); }); }); !truthy(t197986) ? t197986 : Value(less(get(q2_89248, NM(133), SITE(130570)), Value(36.0), 1)); }); !truthy(t197987) ? t197987 : Value(less(get(q2_89248, NM(133), SITE(130571)), Value(420.0), 0)); }); !truthy(t197991) ? t197991 : Value(!truthy(({ const Value t197990 = ({ const Value t197988 = get(w_89205, NM(117), SITE(130572)); !truthy(t197988) ? t197988 : Value(less(get(q2_89248, NM(133), SITE(130573)), Value(80.0), 0)); }); !truthy(t197990) ? t197990 : ({ const Value t197989[] = {w_89205, Value(f14871(q2_89248, ch2_89210))}; call(G.near11_3806, undefined, t197989, uint32_t(2)); }); }))); }); !truthy(t197993) ? t197993 : ({ const Value t197992[] = {Value(f14871(q2_89248, ch2_89210)), Value(14.0)}; call(free4_89212, undefined, t197992, uint32_t(2)); }); }); !truthy(t197996) ? t197996 : Value(!truthy(({ const Value t197994 = stops2_89204; ({ const Value t197995[] = {Value(function(w14872, "", 1, {q2_89248, ch2_89210}, 2))}; invoke(t197994, NM(55), SITE(130574), t197995, uint32_t(1)); }); }))); }); !truthy(t198002) ? t198002 : Value(!truthy(({ const Value t198001 = ({ const Value t197997 = G.HUTS_3494; ({ const Value t197998[] = {get(q2_89248, NM(64), SITE(130575))}; invoke(t197997, NM(57), SITE(130576), t197998, uint32_t(1)); }); }); !truthy(t198001) ? t198001 : Value(less(({ const Value t197999 = self; ({ const Value t198000[] = {Value(f14871(q2_89248, ch2_89210)), get(q2_89248, NM(133), SITE(130577)), Value(1.0), Value(7.0), out10_89199}; invoke(t197999, NM(3269), SITE(130578), t198000, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f14864(made(SHAPE(2070), {TX(8924), q2_89248, Value(f14871(q2_89248, ch2_89210)), get(q2_89248, NM(133), SITE(130579)), Value(1.0)}), out10_89199);
}
}
for (Walk t198003(({ const Value t198004 = w2_89207; ({ const Value t198005[] = {Value(ma_89213), Value(mb_89214), TX(194)}; invoke(t198004, NM(74), SITE(130580), t198005, uint32_t(3)); }); })); t198003.next();) { Value i_89250 = t198003.now();
{
if (truthy(({ const bool t198009 = !truthy(({ const Value t198006 = G.MANY3_393; ({ const Value t198007[] = {get(i_89250, NM(110), SITE(130581))}; invoke(t198006, NM(57), SITE(130582), t198007, uint32_t(1)); }); })); t198009 ? Value(t198009) : ({ const Value t198008[] = {i_89250}; call(G.isTrain_365, undefined, t198008, uint32_t(1)); }); }))) {
continue;
}
Value g_89251 = ({ const Value t198010 = self; ({ const Value t198011[] = {i_89250}; invoke(t198010, NM(956), SITE(130583), t198011, uint32_t(1)); }); });
if (truthy(({ const Value t198020 = ({ const Value t198017 = ({ const bool t198015 = (less(get(g_89251, NM(133), SITE(130584)), Value(420.0), 1) || equal(get(g_89251, NM(110), SITE(130585)), TX(203))); t198015 ? Value(t198015) : ({ const Value t198014 = ({ const Value t198012 = get(w_89205, NM(117), SITE(130586)); !truthy(t198012) ? t198012 : Value(less(get(g_89251, NM(133), SITE(130587)), Value(120.0), 0)); }); !truthy(t198014) ? t198014 : ({ const Value t198013[] = {w_89205, Value(f14871(g_89251, ch2_89210))}; call(G.near11_3806, undefined, t198013, uint32_t(2)); }); }); }); truthy(t198017) ? t198017 : Value(!truthy(({ const Value t198016[] = {Value(f14871(g_89251, ch2_89210)), Value(40.0)}; call(free4_89212, undefined, t198016, uint32_t(2)); }))); }); truthy(t198020) ? t198020 : ({ const Value t198018 = stops2_89204; ({ const Value t198019[] = {Value(function(w14873, "", 1, {g_89251, ch2_89210}, 2))}; invoke(t198018, NM(55), SITE(130588), t198019, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t198021 = G.ABOVEWOOD_3877; ({ const Value t198022[] = {get(g_89251, NM(110), SITE(130589))}; invoke(t198021, NM(57), SITE(130590), t198022, uint32_t(1)); }); })) && less(({ const Value t198023 = self; ({ const Value t198024[] = {Value(f14871(g_89251, ch2_89210)), get(g_89251, NM(133), SITE(130591)), Value(1.0), Value(16.0), out10_89199}; invoke(t198023, NM(3269), SITE(130592), t198024, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f14864(made(SHAPE(2070), {TX(4233), g_89251, Value(f14871(g_89251, ch2_89210)), get(g_89251, NM(133), SITE(130593)), Value(1.0)}), out10_89199);
}
}
}
}
Value G17_89215 = get(get(get(get(self, NM(146), SITE(130594)), NM(4), SITE(130595)), NM(78), SITE(130596)), NM(3057), SITE(130597));
if (truthy(G17_89215)) {
{
for (Walk t198025(({ const Value t198026 = w2_89207; ({ const Value t198027[] = {a2_89208, b_89209, TX(56)}; invoke(t198026, NM(74), SITE(130598), t198027, uint32_t(3)); }); })); t198025.next();) { Value t_89253 = t198025.now();
for (Walk t198028(({ const Value t198029[] = {w2_89207, t_89253}; call(G17_89215, undefined, t198029, uint32_t(2)); })); t198028.next();) { Value q2_89254 = t198028.now();
if ((less(get(q2_89254, NM(77), SITE(130599)), a2_89208, 3) && less(get(q2_89254, NM(77), SITE(130600)), b_89209, 0))) {
(void)f14864(made(SHAPE(2070), {TX(4233), q2_89254, get(q2_89254, NM(77), SITE(130601)), get(q2_89254, NM(133), SITE(130602)), Value((-1.0))}), out10_89199);
}
}
}
}
}
Value seen2_89216 = construct(global(NM(472), SITE(130603)), nullptr, uint32_t(0));
for (Walk t198030(listed({a2_89208, Value((num(b_89209) - 0.1)), add(b_89209, Value(100.0)), add(b_89209, Value(200.0)), add(b_89209, Value(400.0))})); t198030.next();) { Value X_89255 = t198030.now();
{
Value c2_89256 = ({ const Value t198031 = w2_89207; ({ const Value t198032[] = {X_89255}; invoke(t198031, NM(112), SITE(130604), t198032, uint32_t(1)); }); });
if (truthy(({ const Value t198033 = seen2_89216; ({ const Value t198034[] = {get(c2_89256, NM(123), SITE(130605))}; invoke(t198033, NM(57), SITE(130606), t198034, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t198035 = seen2_89216; ({ const Value t198036[] = {get(c2_89256, NM(123), SITE(130607))}; invoke(t198035, NM(247), SITE(130608), t198036, uint32_t(1)); }); });
for (Walk t198037(({ const Value t198039[] = {get(w_89205, NM(78), SITE(130609)), ({ const Value t198040 = get(c2_89256, NM(115), SITE(130610)); truthy(t198040) ? t198040 : Value(object()); })}; call(G.backsOf_3659, undefined, t198039, uint32_t(2)); })); t198037.next();) { const Value t198038 = listOf(t198037.now()); Value zr_89257 = element(t198038, 0.0); Value z_89258 = element(t198038, 1.0); Value W9_89259 = element(t198038, 2.0); Value high4_89260 = element(t198038, 3.0); Value only2_89261 = element(t198038, 4.0);
for (Walk t198041(listed({Value((-1.0)), Value(1.0)})); t198041.next();) { Value side7_89262 = t198041.now();
{ Value X2_89263 = Value((std::ceil((num(a2_89208) / num(W9_89259))) * num(W9_89259)));
for (; less(X2_89263, b_89209, 0); (void)(X2_89263 = add(X2_89263, W9_89259))) {
{
Value m3_89264 = ({ Value t198043 = X2_89263; add(t198043, Value((num(W9_89259) / 2.0))); });
if (truthy(({ const bool t198048 = ((less(m3_89264, get(c2_89256, NM(123), SITE(130611)), 0) || less(m3_89264, get(c2_89256, NM(75), SITE(130612)), 3)) || (less(z_89258, Value(240.0), 0) && !truthy(({ const Value t198044[] = {m3_89264, Value((num(W9_89259) / 2.0))}; call(free4_89212, undefined, t198044, uint32_t(2)); })))); t198048 ? Value(t198048) : ({ const bool t198047 = (less(side7_89262, Value(0.0), 1) && less(z_89258, Value(140.0), 0)); !t198047 ? Value(t198047) : ({ const Value t198045 = stops2_89204; ({ const Value t198046[] = {Value(function(w14874, "", 1, {m3_89264, W9_89259}, 2))}; invoke(t198045, NM(55), SITE(130613), t198046, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f14864(made(SHAPE(2073), {TX(702), zr_89257, z_89258, W9_89259, high4_89260, only2_89261, X2_89263, ({ Value t198051 = (less(side7_89262, Value(0.0), 0) ? X2_89263 : Value((({ Value t198050 = ({ Value t198049 = get(c2_89256, NM(123), SITE(130614)); add(t198049, get(c2_89256, NM(75), SITE(130615))); }); (num(t198050) - num(X2_89263)); }) - num(W9_89259)))); add(t198051, Value((num(W9_89259) / 2.0))); }), side7_89262}), out10_89199);
}
} }
}
}
}
}
for (Walk t198052(f32(w_89205, a2_89208, b_89209)); t198052.next();) { Value t_89266 = t198052.now();
for (Walk t198053(listed({Value((-1.0)), Value(1.0)})); t198053.next();) { Value side7_89267 = t198053.now();
{ Box* X_89268 = box(Value((std::ceil((num(a2_89208) / 50.0)) * 50.0)));
for (bool t198054 = false;; t198054 = true) { if (t198054) { X_89268 = box(X_89268->v); (void)(X_89268->v = add(X_89268->v, Value(50.0)));
 } if (!less(X_89268->v, b_89209, 0)) break;
{
double p_89269 = ({ double t198056 = ({ Value t198055 = get(t_89266, NM(120), SITE(130616)); (num(t198055) - (truthy(element(get(t_89266, NM(122), SITE(130617)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t198056, num(X_89268->v)); }); double q2_89270 = ({ Value t198058 = ({ Value t198057 = get(t_89266, NM(121), SITE(130618)); add(t198057, Value((truthy(element(get(t_89266, NM(122), SITE(130619)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t198058), num(add(X_89268->v, Value(50.0)))); });
if (truthy(({ const bool t198063 = (((q2_89270 - p_89269) < 2.0) || !truthy(({ const Value t198059[] = {add(X_89268->v, Value(25.0)), Value(40.0)}; call(free4_89212, undefined, t198059, uint32_t(2)); }))); t198063 ? Value(t198063) : ({ const bool t198062 = less(side7_89267, Value(0.0), 1); !t198062 ? Value(t198062) : ({ const Value t198060 = stops2_89204; ({ const Value t198061[] = {Value(function(w14875, "", 1, {Value(reinterpret_cast<uint64_t>(X_89268), 0)}, 2))}; invoke(t198060, NM(55), SITE(130620), t198061, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_89271 = (less(side7_89267, Value(0.0), 0) ? X_89268->v : ({ const Value t198064[] = {t_89266, X_89268->v, Value(50.0)}; call(G.mirrored_339, undefined, t198064, uint32_t(3)); })); double M7_89272 = num(add(X_89268->v, Value(25.0))); Value e0_89273 = ({ const Value t198066 = element(get(t_89266, NM(122), SITE(130621)), 0.0); !truthy(t198066) ? t198066 : Value(({ Value t198065 = get(t_89266, NM(120), SITE(130622)); less(t198065, X_89268->v, 3); })); }); Value e1_89274 = ({ const Value t198068 = element(get(t_89266, NM(122), SITE(130623)), 1.0); !truthy(t198068) ? t198068 : Value(({ Value t198067 = get(t_89266, NM(121), SITE(130624)); less(t198067, add(X_89268->v, Value(50.0)), 2); })); }); Value cut3_89275 = (truthy(({ const Value t198069 = e0_89273; truthy(t198069) ? t198069 : e1_89274; })) ? (less(side7_89267, Value(0.0), 0) ? listed({Value((p_89269 - M7_89272)), Value((q2_89270 - M7_89272)), e0_89273, e1_89274}) : listed({Value((M7_89272 - q2_89270)), Value((M7_89272 - p_89269)), e1_89274, e0_89273})) : null);
(void)f14864(({ Obj* t198070 = object(7); t198070->put(NM(56), TX(2013)); t198070->put(NM(108), X_89268->v); t198070->put(NM(1828), X2_89271); t198070->put(NM(109), side7_89267); t198070->put(NM(122), cut3_89275); t198070->put(NM(212), Value(1.0)); copyInto(t198070, ((less(side7_89267, Value(0.0), 0) && equal(get(t_89266, NM(116), SITE(130625)), TX(2249))) ? made(SHAPE(828), {Value(G.BEHIND_3839)}) : Value(object()))); Value{t198070}; }), out10_89199);
Value G18_89276 = ({ const Value t198071[] = {w_89205, add(X2_89271, Value(25.0))}; call(G.stalls2_3879, undefined, t198071, uint32_t(2)); });
if (truthy(G18_89276)) {
(void)f14864(made(SHAPE(2074), {TX(3677), X_89268->v, X2_89271, side7_89267, G18_89276, Value(1.0)}), out10_89199);
}
}
} }
}
}
if (truthy(get(get(w_89205, NM(78), SITE(130626)), NM(118), SITE(130627)))) {
{
for (Walk t198072(f32(w_89205, a2_89208, b_89209)); t198072.next();) { Value t_89278 = t198072.now();
if (equal(get(t_89278, NM(116), SITE(130628)), TX(357))) {
{
Value c2_89279 = ({ const Value t198073 = w2_89207; ({ const Value t198074[] = {Value((num(({ Value t198075 = get(t_89278, NM(120), SITE(130629)); add(t198075, get(t_89278, NM(121), SITE(130630))); })) / 2.0))}; invoke(t198073, NM(112), SITE(130631), t198074, uint32_t(1)); }); }); double X_89280 = (num(({ Value t198076 = get(c2_89279, NM(123), SITE(130632)); add(t198076, get(c2_89279, NM(75), SITE(130633))); })) / 2.0);
if ((less(Value(X_89280), a2_89208, 3) && less(Value(X_89280), b_89209, 0))) {
(void)f14864(made(SHAPE(2070), {TX(4233), made(SHAPE(2075), {TX(194), TX(8925), Value(X_89280), Value(62.0), Value(4.0)}), Value(X_89280), Value(62.0), Value((-1.0))}), out10_89199);
}
}
}
}
}
}
return undefined;
}
// function 116009
Value w14875(const Call& c) { Globals& G = *now_; (void)c;   Box* X_89268 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_89277 = c[0]; 
return Value(({ double t198102 = std::fabs(({ Value t198101 = get(e_89277, NM(77), SITE(130664)); (num(t198101) - num(X_89268->v)); })); less(Value(t198102), add(get(G.STOP_774, NM(125), SITE(130665)), Value(40.0)), 0); }));
}
// function 116141
Value w14897(const Call& c) { (void)c;   const Value face5_89360 = c.fn->held_()[0]; const Value st4_89313 = c.fn->held_()[1];  Value K_89364 = c[0]; 
(void)({ const Value t198594 = ({ const Value t198593 = ({ const Value t198592 = ({ Value t198590; t198590 = ({ const Value t198591 = face5_89360; if (t198591.none()) goto L198589; get(t198591, NM(322), SITE(131323)); }); L198589: t198590; }); truthy(t198592) ? t198592 : get(get(get(st4_89313, NM(4), SITE(131324)), NM(78), SITE(131325)), NM(1391), SITE(131326)); }); truthy(t198593) ? t198593 : get(K_89364, NM(1391), SITE(131327)); }); ({ const Value t198595[] = {({ Obj* t198596 = object(2); copyInto(t198596, K_89364); t198596->put(NM(404), Value(true)); Value{t198596}; })}; call(t198594, undefined, t198595, uint32_t(1)); }); });
return undefined;
}
// function 118438
Value w15037(const Call& c) { (void)c;   const double cr_90208 = num(c.fn->held_()[0]); const Value y02_90212 = c.fn->held_()[1]; const double sr_90209 = num(c.fn->held_()[2]);  Value v_90215 = c[0]; Value i_90216 = c[1]; 
return Value(({ double t200283 = (num(v_90215) * cr_90208); (t200283 + (num(element(y02_90212, i_90216)) * sr_90209)); }));
}
// back 119624
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90502 = c[0]; 
(void)({ const Value t201352 = P15_90502; ({ const Value t201353[] = {({ const Value t201354[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3923, undefined, t201354, uint32_t(5)); }), Value(0.7), TX(2577), Value(0.45)}; invoke(t201352, NM(198), SITE(133308), t201353, uint32_t(4)); }); });
(void)({ const Value t201355[] = {P15_90502, ({ const Value t201356[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3923, undefined, t201356, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_3966, undefined, t201355, uint32_t(5)); });
(void)({ const Value t201357 = P15_90502; ({ const Value t201358[] = {({ const Value t201359[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3923, undefined, t201359, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t201357, NM(196), SITE(133309), t201358, uint32_t(3)); }); });
(void)({ const Value t201360 = P15_90502; ({ const Value t201361[] = {TX(9019), Value(1.2), TX(1477), Value(0.8)}; invoke(t201360, NM(198), SITE(133310), t201361, uint32_t(4)); }); });
(void)({ const Value t201362[] = {P15_90502, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3967, undefined, t201362, uint32_t(6)); });
(void)({ const Value t201363 = P15_90502; ({ const Value t201364[] = {({ const Value t201365[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3923, undefined, t201365, uint32_t(5)); }), TX(1470), Value(0.28)}; invoke(t201363, NM(196), SITE(133311), t201364, uint32_t(3)); }); });
(void)({ const Value t201366[] = {P15_90502, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_3986, undefined, t201366, uint32_t(6)); });
(void)({ const Value t201367[] = {P15_90502, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(9020), Value(true), Value(2.0), TX(1476)}; call(G.lam_7076, undefined, t201367, uint32_t(6)); });
(void)({ const Value t201368[] = {P15_90502, Value(48.0), Value(70.0), TX(1476), Value(126.0), Value(118.0)}; call(G.bump2_7079, undefined, t201368, uint32_t(6)); });
(void)({ const Value t201369 = P15_90502; ({ const Value t201370[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t201369, NM(600), SITE(133312), t201370, uint32_t(4)); }); });
for (Walk t201371(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t201371.next();) { Value x_90503 = t201371.now();
(void)({ const Value t201372 = P15_90502; ({ const Value t201373[] = {({ const Value t201374[] = {Value((num(x_90503) - 3.0)), Value(355.0), add(x_90503, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3923, undefined, t201374, uint32_t(5)); }), TX(45)}; invoke(t201372, NM(196), SITE(133313), t201373, uint32_t(2)); }); });
}
(void)({ const Value t201375 = P15_90502; ({ const Value t201376[] = {({ const Value t201377[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3923, undefined, t201377, uint32_t(5)); }), TX(45)}; invoke(t201375, NM(121), SITE(133314), t201376, uint32_t(2)); }); });
(void)({ const Value t201378 = P15_90502; ({ const Value t201379[] = {TX(1475), ({ const Value t201380[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3923, undefined, t201380, uint32_t(5)); })}; invoke(t201378, NM(272), SITE(133315), t201379, uint32_t(2)); }); });
(void)({ const Value t201381 = P15_90502; ({ const Value t201382[] = {({ const Value t201383[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3923, undefined, t201383, uint32_t(5)); }), TX(1477)}; invoke(t201381, NM(196), SITE(133316), t201382, uint32_t(2)); }); });
(void)({ const Value t201384[] = {P15_90502, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3938, undefined, t201384, uint32_t(4)); });
return undefined;
}
// first 119716
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90512 = c[0]; Value back5_90513 = c[1]; 
if (truthy(back5_90513)) {
(void)({ const Value t201480[] = {P15_90512, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2555), Value(true)}; call(G.ears2_3939, undefined, t201480, uint32_t(7)); });
}
double y_90514 = 211.0;
(void)({ const Value t201481 = P15_90512; ({ const Value t201482[] = {({ const Value t201483[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3923, undefined, t201483, uint32_t(5)); }), TX(2555)}; invoke(t201481, NM(196), SITE(133343), t201482, uint32_t(2)); }); });
(void)({ const Value t201484 = P15_90512; ({ const Value t201485[] = {({ const Value t201486[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3923, undefined, t201486, uint32_t(4)); }), TX(2555)}; invoke(t201484, NM(121), SITE(133344), t201485, uint32_t(2)); }); });
Value t_90515 = ({ const Value t201487[] = {Value(y_90514), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t201487, uint32_t(7)); });
(void)({ const Value t201488 = P15_90512; ({ const Value t201489[] = {t_90515, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t201488, NM(196), SITE(133345), t201489, uint32_t(2)); }); });
(void)({ const Value t201490 = P15_90512; ({ const Value t201491[] = {t_90515, Value(y_90514), Value(248.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t201490, NM(251), SITE(133346), t201491, uint32_t(4)); }); });
(void)({ const Value t201492 = P15_90512; ({ const Value t201493[] = {glue({TX(9024)}), Value(1.0), TX(1477), Value(0.5)}; invoke(t201492, NM(198), SITE(133347), t201493, uint32_t(4)); }); });
for (Walk t201494(listed({Value(36.0)})); t201494.next();) { Value x_90517 = t201494.now();
(void)({ const Value t201495 = P15_90512; ({ const Value t201496[] = {glue({TX(1694), x_90517, TX(1), Value(y_90514), TX(2547), x_90517, TX(9025)}), Value(1.8), TX(2555), Value(1.0)}; invoke(t201495, NM(1855), SITE(133348), t201496, uint32_t(4)); }); });
}
double sd_90516 = (truthy(back5_90513) ? 1.0 : (-1.0));
(void)({ const Value t201497 = P15_90512; ({ const Value t201498[] = {({ const Value t201499[] = {Value((82.0 * sd_90516)), Value(208.0), Value(6.4)}; call(G.ov_3924, undefined, t201499, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t201497, NM(196), SITE(133349), t201498, uint32_t(2)); }); });
(void)({ const Value t201500 = P15_90512; ({ const Value t201501[] = {({ const Value t201502[] = {Value((82.0 * sd_90516)), Value(208.0), Value(6.4)}; call(G.ov_3924, undefined, t201502, uint32_t(3)); }), Value(0.6), TX(1477), Value(0.6)}; invoke(t201500, NM(198), SITE(133350), t201501, uint32_t(4)); }); });
return undefined;
}
// back 120762
Value w15224(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90685 = c[0]; 
(void)({ const Value t202649 = P15_90685; ({ const Value t202650[] = {({ const Value t202651[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3923, undefined, t202651, uint32_t(5)); }), Value(3.0), TX(2555), Value(0.9)}; invoke(t202649, NM(198), SITE(133660), t202650, uint32_t(4)); }); });
(void)f4878(P15_90685, 119.0, 128.0, 386.0, made(SHAPE(2110), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t202652(listed({Value(368.0)})); t202652.next();) { Value y_90686 = t202652.now();
(void)({ const Value t202653 = P15_90685; ({ const Value t202654[] = {({ const Value t202655[] = {Value(30.0), y_90686, Value(90.0), add(y_90686, Value(8.0)), Value(1.5)}; call(G.bx_3923, undefined, t202655, uint32_t(5)); }), TX(2577), Value(0.7)}; invoke(t202653, NM(121), SITE(133661), t202654, uint32_t(3)); }); });
}
(void)f4879(P15_90685, 118.0, undefined);
(void)({ const Value t202656[] = {P15_90685, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_4001, undefined, t202656, uint32_t(4)); });
(void)({ const Value t202657[] = {P15_90685, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_4000, undefined, t202657, uint32_t(4)); });
(void)({ const Value t202658[] = {P15_90685, Value(120.0), Value(392.6)}; call(G.tops_4002, undefined, t202658, uint32_t(3)); });
return undefined;
}
// nose 121590
Value w15279(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90831 = c[0]; 
(void)({ const Value t203387 = P15_90831; ({ const Value t203388[] = {({ const Value t203389[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3925, undefined, t203389, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.3), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t203387, NM(251), SITE(133898), t203388, uint32_t(4)); }); });
(void)({ const Value t203390 = P15_90831; ({ const Value t203391[] = {({ const Value t203392[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3925, undefined, t203392, uint32_t(7)); }), Value(0.6), TX(2550), Value(0.5)}; invoke(t203390, NM(198), SITE(133899), t203391, uint32_t(4)); }); });
for (Walk t203393(listed({Value(36.0)})); t203393.next();) { Value x_90832 = t203393.now();
(void)({ const Value t203394[] = {P15_90831, ({ const Value t203395[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3923, undefined, t203395, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_3966, undefined, t203394, uint32_t(5)); });
}
(void)f4896(P15_90831, TX(1499), undefined);
return undefined;
}
// first 123331
Value w15415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91174 = c[0]; 
(void)({ const Value t205522 = P15_91174; ({ const Value t205523[] = {TX(9264), Value(2.8), TX(2594), Value(1.0)}; invoke(t205522, NM(198), SITE(134583), t205523, uint32_t(4)); }); });
(void)({ const Value t205524 = P15_91174; ({ const Value t205525[] = {({ const Value t205526[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3922, undefined, t205526, uint32_t(4)); }), TX(2555)}; invoke(t205524, NM(121), SITE(134584), t205525, uint32_t(2)); }); });
return undefined;
}
// rear 123695
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91267 = c[0]; 
Value B13_91268 = ({ const Value t206066[] = {G.S22_4060, TX(9369)}; call(G.hull4_4054, undefined, t206066, uint32_t(2)); });
(void)({ const Value t206067 = P15_91267; ({ const Value t206068[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t206067, NM(568), SITE(134767), t206068, uint32_t(3)); }); });
(void)({ const Value t206069 = P15_91267; ({ const Value t206070[] = {({ const Value t206071[] = {TX(9370)}; call(G.m_4053, undefined, t206071, uint32_t(1)); }), TX(1477)}; invoke(t206069, NM(196), SITE(134768), t206070, uint32_t(2)); }); });
(void)({ const Value t206072 = P15_91267; ({ const Value t206073[] = {B13_91268}; invoke(t206072, NM(196), SITE(134769), t206073, uint32_t(1)); }); });
(void)({ const Value t206074[] = {P15_91267, B13_91268, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round11_4057, undefined, t206074, uint32_t(6)); });
(void)({ const Value t206075 = P15_91267; ({ const Value t206076[] = {({ const Value t206077[] = {TX(9371)}; call(G.m_4053, undefined, t206077, uint32_t(1)); }), TX(1477)}; invoke(t206075, NM(196), SITE(134770), t206076, uint32_t(2)); }); });
(void)({ const Value t206078 = P15_91267; ({ const Value t206079[] = {({ const Value t206080[] = {TX(9372)}; call(G.m_4053, undefined, t206080, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t206078, NM(251), SITE(134771), t206079, uint32_t(4)); }); });
(void)({ const Value t206081 = P15_91267; ({ const Value t206082[] = {({ const Value t206083[] = {TX(9373)}; call(G.s_4052, undefined, t206083, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t206081, NM(1856), SITE(134772), t206082, uint32_t(4)); }); });
(void)({ const Value t206084 = P15_91267; ({ const Value t206085[] = {TX(9374), Value(0.5), TX(1477), Value(0.9)}; invoke(t206084, NM(1855), SITE(134773), t206085, uint32_t(4)); }); });
(void)({ const Value t206086 = P15_91267; ({ const Value t206087[] = {({ const Value t206088[] = {TX(9375)}; call(G.s_4052, undefined, t206088, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.45), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206086, NM(1856), SITE(134774), t206087, uint32_t(4)); }); });
(void)({ const Value t206089 = P15_91267; ({ const Value t206090[] = {({ const Value t206091[] = {TX(9376)}; call(G.s_4052, undefined, t206091, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t206089, NM(1855), SITE(134775), t206090, uint32_t(4)); }); });
(void)({ const Value t206092 = P15_91267; ({ const Value t206093[] = {TX(9377), Value(0.3), TX(2550), Value(0.4)}; invoke(t206092, NM(1855), SITE(134776), t206093, uint32_t(4)); }); });
(void)({ const Value t206094 = P15_91267; ({ const Value t206095[] = {({ const Value t206096[] = {TX(9378)}; call(G.s_4052, undefined, t206096, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206094, NM(1856), SITE(134777), t206095, uint32_t(4)); }); });
Value K_91269 = ({ const Value t206097[] = {TX(9379)}; call(G.m_4053, undefined, t206097, uint32_t(1)); });
(void)({ const Value t206098 = P15_91267; ({ const Value t206099[] = {K_91269, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(0.7), TX(1409), Value(0.32)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206098, NM(251), SITE(134778), t206099, uint32_t(4)); }); });
(void)({ const Value t206100 = P15_91267; ({ const Value t206101[] = {({ const Value t206102[] = {TX(9380)}; call(G.s_4052, undefined, t206102, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t206100, NM(198), SITE(134779), t206101, uint32_t(4)); }); });
(void)({ const Value t206103 = P15_91267; ({ const Value t206104[] = {({ const Value t206105[] = {TX(9381)}; call(G.s_4052, undefined, t206105, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.5)}; invoke(t206103, NM(198), SITE(134780), t206104, uint32_t(4)); }); });
(void)({ const Value t206106 = P15_91267; ({ const Value t206107[] = {TX(1475), ({ const Value t206108[] = {TX(9382)}; call(G.m_4053, undefined, t206108, uint32_t(1)); }), TX(8930)}; invoke(t206106, NM(272), SITE(134781), t206107, uint32_t(3)); }); });
Value G17_91270 = ({ const Value t206109[] = {TX(9383)}; call(G.s_4052, undefined, t206109, uint32_t(1)); });
(void)({ const Value t206110 = P15_91267; ({ const Value t206111[] = {G17_91270, TX(1477)}; invoke(t206110, NM(121), SITE(134782), t206111, uint32_t(2)); }); });
{ double q2_91273 = 0.0;
for (; (q2_91273 < 15.0); (q2_91273 = (q2_91273 + 1.0))) {
for (Walk t206113(listed({Value(1.0), Value((-1.0))})); t206113.next();) { Value e_91274 = t206113.now();
{
double x_91275 = (34.0 + (q2_91273 * 2.1)); double y02_91276 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_91275 - 31.0)) * 0.88))); double y12_91277 = 81.6;
if (((y12_91277 - y02_91276) > 1.0)) {
(void)({ const Value t206114 = P15_91267; ({ const Value t206115[] = {glue({TX(1694), Value(x_91275), TX(1), Value((less(e_91274, Value(0.0), 1) ? y02_91276 : y12_91277)), TX(2547), Value(Jmin(66.0, (x_91275 + ((y12_91277 - y02_91276) * 0.7)))), TX(1), Value((less(e_91274, Value(0.0), 1) ? y12_91277 : y02_91276))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t206114, NM(1855), SITE(134783), t206115, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t206116 = P15_91267; ({ const Value t206117[] = {G17_91270, Value(0.35), TX(2550), Value(0.8)}; invoke(t206116, NM(1855), SITE(134784), t206117, uint32_t(4)); }); });
(void)({ const Value t206118 = P15_91267; ({ const Value t206119[] = {({ const Value t206120[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring4_4055, undefined, t206120, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t206118, NM(121), SITE(134785), t206119, uint32_t(2)); }); });
(void)({ const Value t206121 = P15_91267; ({ const Value t206122[] = {TX(46), ({ const Value t206123[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring4_4055, undefined, t206123, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t206121, NM(272), SITE(134786), t206122, uint32_t(3)); }); });
{ double q2_91278 = 0.0;
for (; (q2_91278 < 24.0); (q2_91278 = (q2_91278 + 1.0))) {
{
double a2_91279 = ((q2_91278 * M_PI) / 12.0); double c2_91280 = std::cos(a2_91279); double t_91281 = std::sin(a2_91279);
(void)({ const Value t206125 = P15_91267; ({ const Value t206126[] = {({ const Value t206127[] = {Value((72.4 + (c2_91280 * 5.4))), Value((81.0 + (t_91281 * 5.4))), Value(0.42)}; call(G.ring4_4055, undefined, t206127, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t206125, NM(121), SITE(134787), t206126, uint32_t(3)); }); });
}
} }
(void)({ const Value t206128 = P15_91267; ({ const Value t206129[] = {TX(1905), ({ const Value t206130[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring4_4055, undefined, t206130, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t206128, NM(272), SITE(134788), t206129, uint32_t(3)); }); });
(void)({ const Value t206131 = P15_91267; ({ const Value t206132[] = {TX(2569), ({ const Value t206133[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring4_4055, undefined, t206133, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t206131, NM(272), SITE(134789), t206132, uint32_t(3)); }); });
(void)({ const Value t206134 = P15_91267; ({ const Value t206135[] = {({ const Value t206136[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring4_4055, undefined, t206136, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t206134, NM(1855), SITE(134790), t206135, uint32_t(4)); }); });
(void)({ const Value t206137[] = {P15_91267, B13_91268, Value(65.0), Value(74.0), TX(1409), Value(0.34)}; call(G.band4_4058, undefined, t206137, uint32_t(6)); });
(void)({ const Value t206138 = P15_91267; ({ const Value t206139[] = {({ const Value t206140[] = {TX(9384)}; call(G.m_4053, undefined, t206140, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t206138, NM(251), SITE(134791), t206139, uint32_t(4)); }); });
(void)({ const Value t206141 = P15_91267; ({ const Value t206142[] = {({ const Value t206143[] = {TX(9385)}; call(G.s_4052, undefined, t206143, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.65)}; invoke(t206141, NM(198), SITE(134792), t206142, uint32_t(4)); }); });
(void)({ const Value t206144 = P15_91267; ({ const Value t206145[] = {({ const Value t206146[] = {TX(9386)}; call(G.s_4052, undefined, t206146, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t206144, NM(1855), SITE(134793), t206145, uint32_t(4)); }); });
(void)({ const Value t206147 = P15_91267; ({ const Value t206148[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t206147, NM(600), SITE(134794), t206148, uint32_t(4)); }); });
Value U2_91271 = ({ const Value t206149[] = {TX(9387)}; call(G.m_4053, undefined, t206149, uint32_t(1)); });
(void)({ const Value t206150 = P15_91267; ({ const Value t206151[] = {U2_91271, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.6), TX(1470), Value(0.55)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t206150, NM(251), SITE(134795), t206151, uint32_t(4)); }); });
(void)({ const Value t206152 = P15_91267; ({ const Value t206153[] = {({ const Value t206154[] = {TX(9388)}; call(G.s_4052, undefined, t206154, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t206152, NM(1855), SITE(134796), t206153, uint32_t(4)); }); });
(void)({ const Value t206155 = P15_91267; ({ const Value t206156[] = {({ const Value t206157[] = {TX(9389)}; call(G.s_4052, undefined, t206157, uint32_t(1)); }), TX(1477)}; invoke(t206155, NM(121), SITE(134797), t206156, uint32_t(2)); }); });
(void)({ const Value t206158 = P15_91267; ({ const Value t206159[] = {({ const Value t206160[] = {TX(9390)}; call(G.s_4052, undefined, t206160, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t206158, NM(1856), SITE(134798), t206159, uint32_t(4)); }); });
{ double x_91282 = 27.0;
for (; (x_91282 < 60.0); (void)(x_91282 = (x_91282 + 2.2))) {
(void)({ const Value t206162 = P15_91267; ({ const Value t206163[] = {glue({TX(1694), Value(x_91282), TX(1), Value(((x_91282 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_91282 - 41.0) * 1.0))))), TX(2547), Value((x_91282 + 1.0)), TX(1), Value((39.0 + ((x_91282 - 27.0) * 0.16)))}), Value(0.25), TX(1477), Value(0.7)}; invoke(t206162, NM(1855), SITE(134799), t206163, uint32_t(4)); }); });
} }
(void)({ const Value t206164 = P15_91267; ({ const Value t206165[] = {({ const Value t206166[] = {TX(9391)}; call(G.s_4052, undefined, t206166, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t206164, NM(1855), SITE(134800), t206165, uint32_t(4)); }); });
for (Walk t206167(listed({Value(20.4), Value(32.6), Value(45.0)})); t206167.next();) { Value x_91283 = t206167.now();
(void)({ const Value t206168 = P15_91267; ({ const Value t206169[] = {glue({TX(1694), x_91283, TX(1), Value((less(x_91283, Value(40.0), 1) ? 30.0 : 35.0)), TX(2547), Value((num(x_91283) * 0.98)), TX(9392)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t206168, NM(1855), SITE(134801), t206169, uint32_t(4)); }); });
}
(void)({ const Value t206170 = P15_91267; ({ const Value t206171[] = {({ const Value t206172[] = {TX(9393)}; call(G.s_4052, undefined, t206172, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t206170, NM(121), SITE(134802), t206171, uint32_t(2)); }); });
(void)({ const Value t206173 = P15_91267; ({ const Value t206174[] = {({ const Value t206175[] = {TX(9394)}; call(G.s_4052, undefined, t206175, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t206173, NM(121), SITE(134803), t206174, uint32_t(2)); }); });
(void)({ const Value t206176 = P15_91267; ({ const Value t206177[] = {({ const Value t206178[] = {TX(9394)}; call(G.s_4052, undefined, t206178, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(45), Value(0.9)}), listed({Value(0.5), TX(45), Value(0.0)}), listed({Value(1.0), TX(45), Value(0.5)})})}; invoke(t206176, NM(1856), SITE(134804), t206177, uint32_t(4)); }); });
(void)({ const Value t206179 = P15_91267; ({ const Value t206180[] = {({ const Value t206181[] = {TX(9395)}; call(G.s_4052, undefined, t206181, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t206179, NM(1855), SITE(134805), t206180, uint32_t(4)); }); });
Value O2_91272 = ({ const Value t206182[] = {TX(9396)}; call(G.m_4053, undefined, t206182, uint32_t(1)); });
(void)({ const Value t206183 = P15_91267; ({ const Value t206184[] = {({ const Value t206185[] = {TX(9397)}; call(G.m_4053, undefined, t206185, uint32_t(1)); })}; invoke(t206183, NM(196), SITE(134806), t206184, uint32_t(1)); }); });
(void)({ const Value t206186 = P15_91267; ({ const Value t206187[] = {({ const Value t206188[] = {TX(9397)}; call(G.m_4053, undefined, t206188, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.35), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.25)})})}; invoke(t206186, NM(251), SITE(134807), t206187, uint32_t(4)); }); });
(void)({ const Value t206189 = P15_91267; ({ const Value t206190[] = {O2_91272, TX(1477)}; invoke(t206189, NM(196), SITE(134808), t206190, uint32_t(2)); }); });
(void)({ const Value t206191 = P15_91267; ({ const Value t206192[] = {O2_91272, Value(0.35), TX(2550), Value(0.8)}; invoke(t206191, NM(198), SITE(134809), t206192, uint32_t(4)); }); });
for (Walk t206193(listed({Value(0.0), Value(11.6)})); t206193.next();) { Value x_91284 = t206193.now();
{
(void)({ const Value t206194 = P15_91267; ({ const Value t206195[] = {x_91284, Value(37.4), Value(5.2), Value(5.2), Value(less(x_91284, Value(0.0), 1))}; invoke(t206194, NM(772), SITE(134810), t206195, uint32_t(5)); }); });
(void)({ const Value t206196 = P15_91267; const Value t206197 = element(t206196, (truthy(x_91284) ? TX(8938) : TX(2421))); ({ const Value t206198[] = {({ const Value t206199[] = {x_91284, Value(37.4), Value(4.9)}; call(G.ring4_4055, undefined, t206199, uint32_t(3)); }), Value(0.5), TX(2576), Value(0.9)}; call(t206197, t206196, t206198, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 125285
Value w15495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91657 = c[0]; 
Value d_91658 = ({ const Value t209362[] = {TX(10036)}; call(G.s_4052, undefined, t209362, uint32_t(1)); });
(void)({ const Value t209363 = P15_91657; ({ const Value t209364[] = {d_91658}; invoke(t209363, NM(196), SITE(135918), t209364, uint32_t(1)); }); });
(void)({ const Value t209365 = P15_91657; ({ const Value t209366[] = {d_91658, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.6), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t209365, NM(251), SITE(135919), t209366, uint32_t(4)); }); });
(void)({ const Value t209367 = P15_91657; ({ const Value t209368[] = {({ const Value t209369[] = {TX(10037)}; call(G.s_4052, undefined, t209369, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209367, NM(198), SITE(135920), t209368, uint32_t(4)); }); });
(void)({ const Value t209370 = P15_91657; ({ const Value t209371[] = {({ const Value t209372[] = {TX(10038)}; call(G.s_4052, undefined, t209372, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209370, NM(198), SITE(135921), t209371, uint32_t(4)); }); });
(void)({ const Value t209373 = P15_91657; ({ const Value t209374[] = {({ const Value t209375[] = {TX(10039)}; call(G.s_4052, undefined, t209375, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t209373, NM(196), SITE(135922), t209374, uint32_t(3)); }); });
(void)({ const Value t209376 = P15_91657; ({ const Value t209377[] = {({ const Value t209378[] = {TX(10040)}; call(G.s_4052, undefined, t209378, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t209376, NM(196), SITE(135923), t209377, uint32_t(3)); }); });
return undefined;
}
// rim2 125723
Value w15531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91849 = c[0]; Value r_91850 = c[1]; Value w_91851 = c[2]; Value col_91852 = c[3]; Value t210225 = c[4]; if (t210225.undef()) t210225 = Value(1.0); Value a2_91853 = t210225; 
Value e_91854 = ({ const Value t210226[] = {Value(0.0), Value(0.0), r_91850}; call(G.ov2_4081, undefined, t210226, uint32_t(3)); });
(void)({ const Value t210227 = P15_91849; ({ const Value t210228[] = {e_91854, w_91851, col_91852, Value(1.0)}; invoke(t210227, NM(198), SITE(136199), t210228, uint32_t(4)); }); });
(void)({ const Value t210229 = P15_91849; ({ const Value t210230[] = {e_91854, Value((num(w_91851) * 0.5)), TX(1628), Value((0.035 * num(a2_91853)))}; invoke(t210229, NM(198), SITE(136200), t210230, uint32_t(4)); }); });
(void)({ const Value t210231 = P15_91849; ({ const Value t210232[] = {glue({TX(1694), ({ const Value t210233[] = {Value(((-num(r_91850)) * 0.94))}; call(G.R_4073, undefined, t210233, uint32_t(1)); }), TX(1), ({ const Value t210234[] = {Value((num(r_91850) * 0.42))}; call(G.R_4073, undefined, t210234, uint32_t(1)); }), TX(10171), Value((num(r_91850) * 1.03)), TX(1), Value((num(r_91850) * 1.03)), TX(6766), ({ const Value t210235[] = {Value((num(r_91850) * 0.94))}; call(G.R_4073, undefined, t210235, uint32_t(1)); }), TX(1), ({ const Value t210236[] = {Value((num(r_91850) * 0.42))}; call(G.R_4073, undefined, t210236, uint32_t(1)); })}), Value((num(w_91851) * 0.22)), TX(1628), Value((0.2 * num(a2_91853)))}; invoke(t210231, NM(198), SITE(136201), t210232, uint32_t(4)); }); });
(void)({ const Value t210237 = P15_91849; ({ const Value t210238[] = {({ const Value t210239[] = {Value(0.0), Value(0.0), Value((num(r_91850) - (num(w_91851) / 2.0)))}; call(G.ov2_4081, undefined, t210239, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.55)}; invoke(t210237, NM(198), SITE(136202), t210238, uint32_t(4)); }); });
(void)({ const Value t210240 = P15_91849; ({ const Value t210241[] = {({ const Value t210242[] = {Value(0.0), Value(0.0), add(r_91850, Value((num(w_91851) / 2.0)))}; call(G.ov2_4081, undefined, t210242, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.55)}; invoke(t210240, NM(198), SITE(136203), t210241, uint32_t(4)); }); });
return undefined;
}
// under8 125833
Value w15547(const Call& c) { (void)c;     Value P15_91943 = c[0]; 
const Value t210415 = listOf(get(get(P15_91943, NM(158), SITE(136274)), NM(6), SITE(136275))); Value r_91944 = element(t210415, 0.0); Value g_91945 = element(t210415, 1.0); Value b_91946 = element(t210415, 2.0);
return (less(b_91946, add(r_91944, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_91944, add(g_91945, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P15_91943, NM(158), SITE(136276)), NM(6), SITE(136277))));
}
// front 128360
Value w15641(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92440 = c[0]; 
Value D10_92441 = ({ const Value t215426[] = {G.F10_4141}; call(G.sym_4128, undefined, t215426, uint32_t(1)); });
(void)({ const Value t215427 = P15_92440; ({ const Value t215428[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t215427, NM(568), SITE(137963), t215428, uint32_t(3)); }); });
(void)({ const Value t215429 = P15_92440; ({ const Value t215430[] = {TX(11145), TX(1470)}; invoke(t215429, NM(121), SITE(137964), t215430, uint32_t(2)); }); });
(void)({ const Value t215431 = P15_92440; ({ const Value t215432[] = {TX(11146), TX(1470)}; invoke(t215431, NM(196), SITE(137965), t215432, uint32_t(2)); }); });
(void)({ const Value t215433 = P15_92440; ({ const Value t215434[] = {D10_92441}; invoke(t215433, NM(196), SITE(137966), t215434, uint32_t(1)); }); });
(void)({ const Value t215435[] = {P15_92440, D10_92441, Value(87.0), Value(20.0), Value(144.0)}; call(G.round12_4132, undefined, t215435, uint32_t(5)); });
(void)({ const Value t215436[] = {P15_92440, TX(11147), TX(11148), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_4135, undefined, t215436, uint32_t(6)); });
(void)({ const Value t215437 = P15_92440; ({ const Value t215438[] = {({ const Value t215439[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_4131, undefined, t215439, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t215437, NM(196), SITE(137967), t215438, uint32_t(3)); }); });
(void)({ const Value t215440 = P15_92440; ({ const Value t215441[] = {TX(11149), Value(0.9), TX(1477), Value(1.0)}; invoke(t215440, NM(198), SITE(137968), t215441, uint32_t(4)); }); });
(void)({ const Value t215442 = P15_92440; ({ const Value t215443[] = {TX(11150), Value(0.9), TX(1477), Value(1.0)}; invoke(t215442, NM(198), SITE(137969), t215443, uint32_t(4)); }); });
Value N8_92442 = TX(11151);
(void)({ const Value t215444 = P15_92440; ({ const Value t215445[] = {N8_92442, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.35), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t215444, NM(251), SITE(137970), t215445, uint32_t(4)); }); });
(void)({ const Value t215446 = P15_92440; ({ const Value t215447[] = {TX(11152), Value(0.55), TX(2550), Value(0.8)}; invoke(t215446, NM(1855), SITE(137971), t215447, uint32_t(4)); }); });
(void)({ const Value t215448 = P15_92440; ({ const Value t215449[] = {TX(11153), Value(1.8), TX(1470), Value(0.3)}; invoke(t215448, NM(1855), SITE(137972), t215449, uint32_t(4)); }); });
Value S37_92443 = TX(11154);
(void)({ const Value t215450 = P15_92440; ({ const Value t215451[] = {S37_92443}; invoke(t215450, NM(196), SITE(137973), t215451, uint32_t(1)); }); });
(void)({ const Value t215452 = P15_92440; ({ const Value t215453[] = {S37_92443, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.6), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t215452, NM(251), SITE(137974), t215453, uint32_t(4)); }); });
(void)({ const Value t215454 = P15_92440; ({ const Value t215455[] = {TX(11155), TX(1477)}; invoke(t215454, NM(196), SITE(137975), t215455, uint32_t(2)); }); });
(void)({ const Value t215456 = P15_92440; ({ const Value t215457[] = {S37_92443, Value(0.45), TX(2550), Value(0.7)}; invoke(t215456, NM(198), SITE(137976), t215457, uint32_t(4)); }); });
Value G17_92444 = TX(11156);
(void)({ const Value t215458 = P15_92440; ({ const Value t215459[] = {TX(11157), TX(1470), Value(0.7)}; invoke(t215458, NM(196), SITE(137977), t215459, uint32_t(3)); }); });
(void)({ const Value t215460 = P15_92440; ({ const Value t215461[] = {G17_92444, TX(1477)}; invoke(t215460, NM(196), SITE(137978), t215461, uint32_t(2)); }); });
for (Walk t215462(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t215462.next();) { Value y_92448 = t215462.now();
(void)({ const Value t215463 = P15_92440; ({ const Value t215464[] = {glue({TX(11158), y_92448, TX(11159), add(y_92448, Value(0.6)), TX(11160), add(y_92448, Value(0.6)), TX(11161), y_92448}), Value(0.45), TX(2555), Value(1.0)}; invoke(t215463, NM(198), SITE(137979), t215464, uint32_t(4)); }); });
}
(void)({ const Value t215465 = P15_92440; ({ const Value t215466[] = {G17_92444, Value(0.6), TX(2550), Value(0.8)}; invoke(t215465, NM(198), SITE(137980), t215466, uint32_t(4)); }); });
Value L3_92445 = TX(11162);
(void)({ const Value t215467 = P15_92440; ({ const Value t215468[] = {L3_92445, TX(1477)}; invoke(t215467, NM(121), SITE(137981), t215468, uint32_t(2)); }); });
(void)({ const Value t215469 = P15_92440; ({ const Value t215470[] = {TX(11163), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t215469, NM(121), SITE(137982), t215470, uint32_t(2)); }); });
(void)({ const Value t215471 = P15_92440; ({ const Value t215472[] = {TX(1905), TX(11164), TX(1479)}; invoke(t215471, NM(272), SITE(137983), t215472, uint32_t(3)); }); });
(void)({ const Value t215473 = P15_92440; ({ const Value t215474[] = {TX(11165), TX(1479), Value(0.8)}; invoke(t215473, NM(121), SITE(137984), t215474, uint32_t(3)); }); });
(void)({ const Value t215475 = P15_92440; ({ const Value t215476[] = {({ const Value t215477[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_4130, undefined, t215477, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t215475, NM(121), SITE(137985), t215476, uint32_t(2)); }); });
(void)({ const Value t215478 = P15_92440; ({ const Value t215479[] = {TX(8932), ({ const Value t215480[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_4130, undefined, t215480, uint32_t(3)); })}; invoke(t215478, NM(272), SITE(137986), t215479, uint32_t(2)); }); });
(void)({ const Value t215481 = P15_92440; ({ const Value t215482[] = {({ const Value t215483[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_4130, undefined, t215483, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t215481, NM(121), SITE(137987), t215482, uint32_t(2)); }); });
(void)({ const Value t215484 = P15_92440; ({ const Value t215485[] = {TX(202), ({ const Value t215486[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_4130, undefined, t215486, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t215484, NM(272), SITE(137988), t215485, uint32_t(3)); }); });
(void)({ const Value t215487 = P15_92440; ({ const Value t215488[] = {({ const Value t215489[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_4130, undefined, t215489, uint32_t(3)); }), TX(1628), Value(0.7)}; invoke(t215487, NM(121), SITE(137989), t215488, uint32_t(3)); }); });
(void)({ const Value t215490 = P15_92440; ({ const Value t215491[] = {({ const Value t215492[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_4130, undefined, t215492, uint32_t(3)); }), TX(1648)}; invoke(t215490, NM(121), SITE(137990), t215491, uint32_t(2)); }); });
(void)({ const Value t215493 = P15_92440; ({ const Value t215494[] = {L3_92445, Value(0.5), TX(2550), Value(0.8)}; invoke(t215493, NM(1855), SITE(137991), t215494, uint32_t(4)); }); });
(void)({ const Value t215495 = P15_92440; ({ const Value t215496[] = {TX(11166), Value(0.9), TX(2550), Value(0.8)}; invoke(t215495, NM(198), SITE(137992), t215496, uint32_t(4)); }); });
Value M7_92446 = TX(11167);
(void)({ const Value t215497 = P15_92440; ({ const Value t215498[] = {M7_92446, TX(1477)}; invoke(t215497, NM(196), SITE(137993), t215498, uint32_t(2)); }); });
(void)({ const Value t215499[] = {P15_92440, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2555), Value(1.2)}; call(G.bars3_4137, undefined, t215499, uint32_t(7)); });
(void)({ const Value t215500 = P15_92440; ({ const Value t215501[] = {M7_92446, Value(0.5), TX(2550), Value(0.7)}; invoke(t215500, NM(198), SITE(137994), t215501, uint32_t(4)); }); });
(void)({ const Value t215502 = P15_92440; ({ const Value t215503[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t215502, NM(600), SITE(137995), t215503, uint32_t(4)); }); });
Value C6_92447 = TX(11168);
(void)({ const Value t215504 = P15_92440; ({ const Value t215505[] = {C6_92447, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t215504, NM(1856), SITE(137996), t215505, uint32_t(4)); }); });
(void)({ const Value t215506 = P15_92440; ({ const Value t215507[] = {C6_92447, Value(0.5), TX(2550), Value(0.75)}; invoke(t215506, NM(1855), SITE(137997), t215507, uint32_t(4)); }); });
(void)({ const Value t215508 = P15_92440; ({ const Value t215509[] = {TX(11169), Value(0.4), TX(2550), Value(0.6)}; invoke(t215508, NM(1855), SITE(137998), t215509, uint32_t(4)); }); });
(void)({ const Value t215510 = P15_92440; ({ const Value t215511[] = {TX(11170), Value(0.5), TX(2550), Value(0.7)}; invoke(t215510, NM(1855), SITE(137999), t215511, uint32_t(4)); }); });
(void)({ const Value t215512 = P15_92440; ({ const Value t215513[] = {TX(11171), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t215512, NM(1856), SITE(138000), t215513, uint32_t(4)); }); });
(void)({ const Value t215514 = P15_92440; ({ const Value t215515[] = {TX(11172), TX(1477)}; invoke(t215514, NM(121), SITE(138001), t215515, uint32_t(2)); }); });
(void)({ const Value t215516 = P15_92440; ({ const Value t215517[] = {TX(11173), Value(0.45), TX(2550), Value(0.55)}; invoke(t215516, NM(1855), SITE(138002), t215517, uint32_t(4)); }); });
(void)({ const Value t215518 = P15_92440; ({ const Value t215519[] = {TX(11174), TX(1477)}; invoke(t215518, NM(196), SITE(138003), t215519, uint32_t(2)); }); });
return undefined;
}
// draw 129094
Value w15668(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92576 = c[0]; 
Value o_92577 = ({ const Value t216663[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4130, undefined, t216663, uint32_t(3)); });
(void)({ const Value t216664 = P15_92576; ({ const Value t216665[] = {o_92577, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t216664, NM(198), SITE(138462), t216665, uint32_t(4)); }); });
(void)({ const Value t216666 = P15_92576; ({ const Value t216667[] = {({ const Value t216668[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4130, undefined, t216668, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t216666, NM(198), SITE(138463), t216667, uint32_t(4)); }); });
Value H6_92578 = TX(11440);
(void)({ const Value t216669 = P15_92576; ({ const Value t216670[] = {H6_92578, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t216669, NM(196), SITE(138464), t216670, uint32_t(2)); }); });
(void)({ const Value t216671 = P15_92576; ({ const Value t216672[] = {H6_92578, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t216671, NM(251), SITE(138465), t216672, uint32_t(4)); }); });
(void)({ const Value t216673 = P15_92576; ({ const Value t216674[] = {H6_92578, Value(0.4), TX(1477), Value(0.7)}; invoke(t216673, NM(198), SITE(138466), t216674, uint32_t(4)); }); });
(void)({ const Value t216675 = P15_92576; ({ const Value t216676[] = {TX(11441), TX(1477), Value(0.8)}; invoke(t216675, NM(196), SITE(138467), t216676, uint32_t(3)); }); });
(void)({ const Value t216677 = P15_92576; ({ const Value t216678[] = {TX(11442), Value(0.4), TX(1477), Value(0.6)}; invoke(t216677, NM(1855), SITE(138468), t216678, uint32_t(4)); }); });
(void)({ const Value t216679 = P15_92576; ({ const Value t216680[] = {({ const Value t216681[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4130, undefined, t216681, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t216679, NM(196), SITE(138469), t216680, uint32_t(2)); }); });
(void)({ const Value t216682 = P15_92576; ({ const Value t216683[] = {({ const Value t216684[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4130, undefined, t216684, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t216682, NM(198), SITE(138470), t216683, uint32_t(4)); }); });
return undefined;
}
// draw 131367
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93163 = c[0]; 
Value s2_93164 = TX(12222);
(void)({ const Value t220636 = P15_93163; ({ const Value t220637[] = {s2_93164, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t220636, NM(121), SITE(140015), t220637, uint32_t(2)); }); });
(void)({ const Value t220638 = P15_93163; ({ const Value t220639[] = {s2_93164, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t220638, NM(1856), SITE(140016), t220639, uint32_t(4)); }); });
(void)({ const Value t220640 = P15_93163; ({ const Value t220641[] = {s2_93164, Value(0.35), TX(1477), Value(0.8)}; invoke(t220640, NM(1855), SITE(140017), t220641, uint32_t(4)); }); });
for (Walk t220642(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t220642.next();) { Value y_93167 = t220642.now();
(void)({ const Value t220643 = P15_93163; ({ const Value t220644[] = {({ const Value t220645[] = {Value(11.0), y_93167, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_4162, undefined, t220645, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t220643, NM(196), SITE(140018), t220644, uint32_t(2)); }); });
}
Value l_93165 = TX(12223);
(void)({ const Value t220646 = P15_93163; ({ const Value t220647[] = {l_93165, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t220646, NM(196), SITE(140019), t220647, uint32_t(2)); }); });
(void)({ const Value t220648 = P15_93163; ({ const Value t220649[] = {l_93165, Value(0.4), TX(1477), Value(0.8)}; invoke(t220648, NM(198), SITE(140020), t220649, uint32_t(4)); }); });
(void)({ const Value t220650[] = {P15_93163, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_4173, undefined, t220650, uint32_t(5)); });
Value b_93166 = TX(12224);
(void)({ const Value t220651 = P15_93163; ({ const Value t220652[] = {b_93166, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t220651, NM(196), SITE(140021), t220652, uint32_t(2)); }); });
(void)({ const Value t220653 = P15_93163; ({ const Value t220654[] = {b_93166, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t220653, NM(251), SITE(140022), t220654, uint32_t(4)); }); });
(void)({ const Value t220655 = P15_93163; ({ const Value t220656[] = {b_93166, Value(0.45), TX(1477), Value(0.85)}; invoke(t220655, NM(198), SITE(140023), t220656, uint32_t(4)); }); });
(void)({ const Value t220657 = P15_93163; ({ const Value t220658[] = {({ const Value t220659[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_4163, undefined, t220659, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t220657, NM(198), SITE(140024), t220658, uint32_t(4)); }); });
return undefined;
}
// at15 135353
Value f15959(Value l_94424, Value X_94420, Value L3_94419) { 
return add(add(TX(1694), ({ const Value t227920 = ({ const Value t227918 = l_94424; ({ const Value t227919[] = {Value(function(w15960, "", 1, {X_94420, L3_94419}, 2))}; invoke(t227918, NM(16), SITE(142559), t227919, uint32_t(1)); }); }); ({ const Value t227921[] = {TX(2547)}; invoke(t227920, NM(17), SITE(142560), t227921, uint32_t(1)); }); })), TX(2548));
}
// draw 135382
Value w15965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94442 = c[0]; Value L3_94443 = c[1]; Value X_94444 = c[2]; 
const Value t227942 = listOf(({ const Value t227941[] = {P15_94442, L3_94443, X_94444, made(SHAPE(2139), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_4251, undefined, t227941, uint32_t(4)); })); Value x_94445 = element(t227942, 0.0); Value y_94446 = element(t227942, 1.0);
(void)({ const Value t227943[] = {P15_94442, ({ const Value t227944[] = {Value((num(x_94445) * 0.62)), Value(0.0), Value((num(x_94445) * 0.5)), Value((num(y_94446) - 3.0)), Value(3.0)}; call(G.between4_4262, undefined, t227944, uint32_t(5)); }), Value(0.0), y_94446, Value(0.08)}; call(G.raise_4254, undefined, t227943, uint32_t(5)); });
(void)({ const Value t227945[] = {P15_94442, ({ const Value t227946[] = {Value((num(x_94445) * 0.62)), Value(0.0), Value((num(x_94445) * 0.5)), Value((num(y_94446) - 3.0)), Value(3.0)}; call(G.two7_4260, undefined, t227946, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_4253, undefined, t227945, uint32_t(4)); });
Value q2_94447 = ({ const Value t227947[] = {Value((num(L3_94443) - 28.0))}; call(X_94444, undefined, t227947, uint32_t(1)); });
(void)({ const Value t227948[] = {P15_94442, Value((num(q2_94447) * 0.84)), Value((num(q2_94447) * 0.76)), Value(0.0), add(L3_94443, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t227948, uint32_t(8)); });
(void)({ const Value t227949[] = {P15_94442, Value((num(q2_94447) * 0.54)), Value((num(q2_94447) * 0.86)), Value((num(L3_94443) - 44.0)), Value((num(L3_94443) - 13.0))}; call(G.lid4_4258, undefined, t227949, uint32_t(5)); });
return undefined;
}
// draw 135409
Value w15968(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94460 = c[0]; Value L3_94461 = c[1]; Value X_94462 = c[2]; 
const Value t227975 = listOf(({ const Value t227974[] = {P15_94460, L3_94461, X_94462, made(SHAPE(2139), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_4251, undefined, t227974, uint32_t(4)); })); Value x_94463 = element(t227975, 0.0); Value y_94464 = element(t227975, 1.0);
(void)({ const Value t227976[] = {P15_94460, ({ const Value t227977[] = {Value((num(x_94463) * 0.52)), Value(0.0), Value((num(x_94463) * 0.42)), Value((num(y_94464) - 3.0)), Value(4.0)}; call(G.between4_4262, undefined, t227977, uint32_t(5)); }), Value(0.0), y_94464, Value(0.1)}; call(G.raise_4254, undefined, t227976, uint32_t(5)); });
(void)({ const Value t227978[] = {P15_94460, ({ const Value t227979[] = {Value((num(x_94463) * 0.52)), Value(0.0), Value((num(x_94463) * 0.42)), Value((num(y_94464) - 3.0)), Value(4.0)}; call(G.two7_4260, undefined, t227979, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4253, undefined, t227978, uint32_t(4)); });
Value q2_94465 = ({ const Value t227980[] = {Value((num(L3_94461) - 40.0))}; call(X_94462, undefined, t227980, uint32_t(1)); });
(void)({ const Value t227981[] = {P15_94460, Value((num(({ const Value t227982[] = {Value(4.0)}; call(X_94462, undefined, t227982, uint32_t(1)); })) * 0.84)), Value((num(q2_94465) * 0.78)), Value(0.0), add(L3_94461, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t227981, uint32_t(8)); });
(void)({ const Value t227983[] = {P15_94460, Value((num(q2_94465) * 0.5)), Value((num(q2_94465) * 0.84)), Value((num(L3_94461) - 56.0)), Value((num(L3_94461) - 28.0))}; call(G.lid4_4258, undefined, t227983, uint32_t(5)); });
return undefined;
}
// s2 135628
Value f16002(Value l_94600) { 
return ({ const Value t228247 = l_94600; !truthy(t228247) ? t228247 : listed({element(l_94600, 0.0), element(l_94600, 1.0), element(l_94600, 2.0)}); });
}
// free 135898
Value w16052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_94816 = c[0]; 
if (truthy(m3_94816)) {
(void)({ const Value t228544 = get(self, NM(3323), SITE(142812)); ({ const Value t228545[] = {listed({TX(4781), get(m3_94816, NM(49), SITE(142813))})}; invoke(t228544, NM(2), SITE(142814), t228545, uint32_t(1)); }); });
}
return undefined;
}
// function 136079
Value w16073(const Call& c) { (void)c;   const Value n3_94874 = c.fn->held_()[0]; Box* on13_94877 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_94876 = c.fn->held_()[2]; const Value q2_94875 = c.fn->held_()[3];  Value e_94878 = c[0]; 
for (Walk t228769(get(e_94878, NM(659), SITE(143121))); t228769.next();) { Value m3_94879 = t228769.now();
{
if (equal(element(m3_94879, 0.0), TX(228))) {
(void)(on13_94877->v = Value(equal(element(m3_94879, 1.0), n3_94874)));
} else {
if (truthy(on13_94877->v)) {
{
if (truthy(up6_94876)) {
(void)({ const bool t228770 = true; set(m3_94879, NM(665), Value(t228770), SITE(143122)); t228770; });
}
(void)({ const Value t228771 = q2_94875; ({ const Value t228772[] = {m3_94879}; invoke(t228771, NM(2), SITE(143123), t228772, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 138433
Value w16272(const Call& c) { (void)c;     Value s2_96079 = c[0]; 
return Value((num(s2_96079) - std::floor(num(s2_96079))));
}
// spot 138969
Value w16318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96257 = c[0]; Value r_96258 = c[1]; Value c2_96259 = c[2]; Value a2_96260 = c[3]; Value flat11_96261 = c[4]; 
Value l_96262 = get(self, NM(3390), SITE(146100)); Value i_96263 = get(self, NM(3393), SITE(146101));
if ((({ Value t232257 = add(i_96263, Value(54.0)); less(t232257, lengthOf(l_96262, SITE(146102)), 1); }) || less(a2_96260, Value(0.01), 0))) {
return undefined;
}
Value e_96264 = get(self, NM(832), SITE(146103)); double x_96265 = ({ Value t232258 = element(p_96257, 0.0); (num(t232258) - num(element(e_96264, 0.0))); }); double y_96266 = ({ Value t232259 = element(p_96257, 1.0); (num(t232259) - num(element(e_96264, 1.0))); }); double z_96267 = ({ Value t232260 = element(p_96257, 2.0); (num(t232260) - num(element(e_96264, 2.0))); });
if ((({ double t232261 = (x_96265 * num(element(get(self, NM(1723), SITE(146104)), 0.0))); (t232261 + (z_96267 * num(element(get(self, NM(1723), SITE(146105)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_96268 = (truthy(flat11_96261) ? listed({r_96258, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1496), SITE(146106)), 0.0)) * num(r_96258))), Value(0.0), Value((num(element(get(self, NM(1496), SITE(146107)), 2.0)) * num(r_96258)))})); Value Y_96269 = (truthy(flat11_96261) ? listed({Value(0.0), Value((num(element(flat11_96261, 1.0)) * num(r_96258))), r_96258}) : listed({Value(0.0), r_96258, Value(0.0)}));
if (truthy(flat11_96261)) {
(void)({ const double t232262 = (num(element(flat11_96261, 0.0)) * num(r_96258)); put(X_96268, Value(1.0), Value(t232262)); t232262; });
}
Value j_96270 = i_96263;
for (Walk t232263(G.CORN2_4444); t232263.next();) { const Value t232264 = listOf(t232263.now()); Value u_96271 = element(t232264, 0.0); Value v_96272 = element(t232264, 1.0);
{
(void)({ double t232268 = ({ const double t232266 = num(j_96270); j_96270 = Value((t232266 + 1.0)); t232266; }); ({ const double t232267 = ({ double t232265 = (x_96265 + (num(element(X_96268, 0.0)) * num(u_96271))); (t232265 + (num(element(Y_96269, 0.0)) * num(v_96272))); }); put(l_96262, Value(t232268), Value(t232267)); t232267; }); });
(void)({ double t232272 = ({ const double t232270 = num(j_96270); j_96270 = Value((t232270 + 1.0)); t232270; }); ({ const double t232271 = ({ double t232269 = (y_96266 + (num(element(X_96268, 1.0)) * num(u_96271))); (t232269 + (num(element(Y_96269, 1.0)) * num(v_96272))); }); put(l_96262, Value(t232272), Value(t232271)); t232271; }); });
(void)({ double t232276 = ({ const double t232274 = num(j_96270); j_96270 = Value((t232274 + 1.0)); t232274; }); ({ const double t232275 = ({ double t232273 = (z_96267 + (num(element(X_96268, 2.0)) * num(u_96271))); (t232273 + (num(element(Y_96269, 2.0)) * num(v_96272))); }); put(l_96262, Value(t232276), Value(t232275)); t232275; }); });
(void)({ const Value t232278 = u_96271; put(l_96262, Value(({ const double t232277 = num(j_96270); j_96270 = Value((t232277 + 1.0)); t232277; })), t232278); t232278; });
(void)({ const Value t232280 = v_96272; put(l_96262, Value(({ const double t232279 = num(j_96270); j_96270 = Value((t232279 + 1.0)); t232279; })), t232280); t232280; });
(void)({ double t232283 = ({ const double t232281 = num(j_96270); j_96270 = Value((t232281 + 1.0)); t232281; }); ({ const Value t232282 = element(c2_96259, 0.0); put(l_96262, Value(t232283), t232282); t232282; }); });
(void)({ double t232286 = ({ const double t232284 = num(j_96270); j_96270 = Value((t232284 + 1.0)); t232284; }); ({ const Value t232285 = element(c2_96259, 1.0); put(l_96262, Value(t232286), t232285); t232285; }); });
(void)({ double t232289 = ({ const double t232287 = num(j_96270); j_96270 = Value((t232287 + 1.0)); t232287; }); ({ const Value t232288 = element(c2_96259, 2.0); put(l_96262, Value(t232289), t232288); t232288; }); });
(void)({ const Value t232291 = a2_96260; put(l_96262, Value(({ const double t232290 = num(j_96270); j_96270 = Value((t232290 + 1.0)); t232290; })), t232291); t232291; });
}
}
(void)({ const Value t232292 = j_96270; set(self, NM(3393), t232292, SITE(146108)); t232292; });
return undefined;
}
// end 139049
Value w16324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232386 = get(self, NM(1721), SITE(146161)); invoke(t232386, NM(75), SITE(146162), nullptr, uint32_t(0)); });
(void)({ Value t232388; t232388 = ({ const Value t232391 = ({ const Value t232389 = get(get(self, NM(327), SITE(146163)), NM(251), SITE(146164)); ({ const Value t232390[] = {TX(6484)}; invoke(t232389, NM(2641), SITE(146165), t232390, uint32_t(1)); }); }); if (t232391.none()) goto L232387; invoke(t232391, NM(2644), SITE(146166), nullptr, uint32_t(0)); }); L232387: t232388; });
return undefined;
}
// function 139220
Value w16334(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_96359 = c.fn->held_()[0]; const Value s2_96328 = c.fn->held_()[1]; const Value time_96333 = c.fn->held_()[2];   
return ({ const Value t233130 = get(self, NM(3375), SITE(146909)); ({ const Value t233131[] = {self, K_96359, s2_96328, time_96333}; invoke(t233130, NM(322), SITE(146910), t233131, uint32_t(4)); }); });
}
// twice 139299
Value f16343(Value f4_96442, bool glowing_96388, Value g_96330) { 
if (!glowing_96388) {
{
(void)({ const Value t233151[] = {Value(0.0)}; call(f4_96442, undefined, t233151, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t233152[] = {Value(1.0)}; call(f4_96442, undefined, t233152, uint32_t(1)); });
(void)({ const Value t233153 = g_96330; ({ const Value t233154[] = {Value(false)}; invoke(t233153, NM(1728), SITE(146927), t233154, uint32_t(1)); }); });
(void)({ const Value t233155[] = {Value(2.0)}; call(f4_96442, undefined, t233155, uint32_t(1)); });
(void)({ const Value t233156 = g_96330; ({ const Value t233157[] = {Value(true)}; invoke(t233156, NM(1728), SITE(146928), t233157, uint32_t(1)); }); });
return undefined;
}
// function 140022
Value w16438(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_96981 = num(c.fn->held_()[0]); const Value k_96991 = c.fn->held_()[1]; const Value base10_96983 = c.fn->held_()[2]; const Value g_96993 = c.fn->held_()[3]; const Value vf_96978 = c.fn->held_()[4]; const Value o_96992 = c.fn->held_()[5];  const Value t234333 = listOf(c[0]); Value h4_96994 = element(t234333, 0.0); Value m3_96995 = element(t234333, 1.0); 
Value e_96996 = ({ const Value t234334 = self; ({ const Value t234335[] = {Value((num(h4_96994) / H6_96981)), k_96991}; invoke(t234334, NM(884), SITE(147812), t234335, uint32_t(2)); }); }); Value y_96997 = (truthy(h4_96994) ? element(e_96996, 1.0) : ({ const Value t234336[] = {Value((num(element(e_96996, 0.0)) - num(g_96993)))}; call(base10_96983, undefined, t234336, uint32_t(1)); })); double u_96998 = ({ Value t234339 = add((truthy(h4_96994) ? element(e_96996, 0.0) : element(({ const Value t234337 = self; ({ const Value t234338[] = {Value(((num(y_96997) - num(vf_96978)) / H6_96981)), k_96991}; invoke(t234337, NM(884), SITE(147813), t234338, uint32_t(2)); }); }), 0.0)), o_96992); (num(t234339) - (num(g_96993) * num(m3_96995))); });
return listed({Value(u_96998), y_96997});
}
// door 140424
Value w16470(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97135 = c[0]; 
Value I2_97136 = TX(13627);
(void)({ const Value t234855 = D10_97135; ({ const Value t234856[] = {I2_97136, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t234855, NM(196), SITE(148097), t234856, uint32_t(2)); }); });
(void)({ const Value t234857 = D10_97135; ({ const Value t234858[] = {I2_97136, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.04)})})}; invoke(t234857, NM(251), SITE(148098), t234858, uint32_t(2)); }); });
(void)({ const Value t234859 = D10_97135; ({ const Value t234860[] = {I2_97136, Value(0.4), TX(1477), Value(0.8)}; invoke(t234859, NM(47), SITE(148099), t234860, uint32_t(4)); }); });
(void)({ const Value t234861 = D10_97135; ({ const Value t234862[] = {({ const Value t234863 = D10_97135; ({ const Value t234864[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t234863, NM(107), SITE(148100), t234864, uint32_t(5)); }); }), TX(1477)}; invoke(t234861, NM(196), SITE(148101), t234862, uint32_t(2)); }); });
(void)({ const Value t234865 = D10_97135; ({ const Value t234866[] = {({ const Value t234867 = D10_97135; ({ const Value t234868[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t234867, NM(107), SITE(148102), t234868, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t234865, NM(47), SITE(148103), t234866, uint32_t(4)); }); });
(void)({ const Value t234869 = D10_97135; ({ const Value t234870[] = {({ const Value t234871 = D10_97135; ({ const Value t234872[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t234871, NM(107), SITE(148104), t234872, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t234869, NM(196), SITE(148105), t234870, uint32_t(4)); }); });
(void)({ const Value t234873 = D10_97135; ({ const Value t234874[] = {TX(13628), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t234873, NM(196), SITE(148106), t234874, uint32_t(4)); }); });
(void)({ const Value t234875 = D10_97135; ({ const Value t234876[] = {TX(13629), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t234875, NM(198), SITE(148107), t234876, uint32_t(5)); }); });
for (Walk t234877(listed({Value(14.0), Value(18.0), Value(22.0)})); t234877.next();) { Value b_97137 = t234877.now();
(void)({ const Value t234878 = D10_97135; ({ const Value t234879[] = {({ const Value t234880 = D10_97135; ({ const Value t234881[] = {b_97137, Value(17.3), add(b_97137, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t234880, NM(107), SITE(148108), t234881, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t234878, NM(196), SITE(148109), t234879, uint32_t(4)); }); });
}
(void)({ const Value t234882 = D10_97135; ({ const Value t234883[] = {TX(13630), Value(0.45), TX(1477), Value(0.7)}; invoke(t234882, NM(198), SITE(148110), t234883, uint32_t(4)); }); });
(void)({ const Value t234884[] = {D10_97135, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4457, undefined, t234884, uint32_t(4)); });
return undefined;
}
// aside4 141627
Value w16544(const Call& c) { Globals& G = *now_; (void)c;     Value i_97363 = c[0]; Value box10_97364 = c[1]; Value k_97365 = c[2]; 
Value E2_97366 = element(G.ENDS_4266, i_97363); Value C6_97367 = ({ Value t236329; t236329 = ({ const Value t236330 = E2_97366; if (t236330.none()) goto L236328; get(t236330, NM(1477), SITE(148813)); }); L236328: t236329; });
if (truthy(({ const Value t236332 = ({ const bool t236331 = !truthy(C6_97367); t236331 ? Value(t236331) : get(E2_97366, NM(667), SITE(148814)); }); truthy(t236332) ? t236332 : Value(equal(get(C6_97367, NM(109), SITE(148815)), TX(1475))); }))) {
return Value(0.0);
}
double s2_97368 = (equal(get(C6_97367, NM(109), SITE(148816)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t236333[] = {box10_97364}; call(G.upright3_4479, undefined, t236333, uint32_t(1)); }))) {
{
Value q2_97374 = element(G.SIDES3_4472, i_97363); Value f3_97375 = ({ Value t236335; t236335 = ({ const Value t236338 = ({ const Value t236337 = ({ const Value t236336 = q2_97374; if (t236336.none()) goto L236334; get(t236336, NM(352), SITE(148817)); }); if (t236337.none()) goto L236334; get(t236337, NM(203), SITE(148818)); }); if (t236338.none()) goto L236334; element(t236338, 0.0); }); L236334: t236335; });
return Value(((-s2_97368) * ({ Value t236340 = element(G.LEAN3_4481, 1.0); Jmin(num(t236340), ({ Value t236339 = element(G.LEAN3_4481, 0.0); Jmax(num(t236339), (truthy(f3_97375) ? ((((num(get(box10_97364, NM(4), SITE(148819))) / 2.0) / num(k_97365)) + 1.5) - num(f3_97375)) : 0.0)); })); })));
}
}
Value u_97369 = ({ Value t236342; t236342 = ({ const Value t236345 = ({ const Value t236344 = ({ const Value t236343 = element(G.SIDES3_4472, i_97363); if (t236343.none()) goto L236341; get(t236343, NM(212), SITE(148820)); }); if (t236344.none()) goto L236341; get(t236344, NM(203), SITE(148821)); }); if (t236345.none()) goto L236341; element(t236345, 0.0); }); L236341: t236342; }); double half5_97370 = (((num(get(box10_97364, NM(4), SITE(148822))) / 2.0) / num(k_97365)) - 0.8); const Value t236347 = listOf(({ const Value t236346[] = {i_97363, C6_97367, Value((half5_97370 * 2.0))}; call(G.core_189, undefined, t236346, uint32_t(3)); })); Value l_97371 = element(t236347, 0.0); Value r_97372 = element(t236347, 1.0); double m3_97373 = (truthy(u_97369) ? (s2_97368 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_97364, NM(4), SITE(148823))) / 2.0) / num(k_97365)) + 1.0) - num(u_97369))))) : 0.0);
return ({ const Value t236348[] = {i_97363, C6_97367, ({ const Value t236349[] = {Value(m3_97373), Value((num(r_97372) - half5_97370)), Value(({ double t236350 = (num(r_97372) - half5_97370); Jmax(t236350, num(add(l_97371, Value(half5_97370)))); }))}; call(G.clamp15_4474, undefined, t236349, uint32_t(3)); }), Value(half5_97370), Value((num(r_97372) - half5_97370)), Value(({ double t236351 = (num(r_97372) - half5_97370); Jmax(t236351, num(add(l_97371, Value(half5_97370)))); })), (truthy(u_97369) ? Value((s2_97368 * ((((num(get(box10_97364, NM(4), SITE(148824))) / 2.0) / num(k_97365)) + 1.0) - num(u_97369)))) : null), Value(s2_97368)}; call(G.whole2_4484, undefined, t236348, uint32_t(8)); });
}
// hop 142793
Value w16665(const Call& c) { Globals& G = *now_; (void)c;     Value o_97892 = c[0]; Value u_97893 = c[1]; 
double h4_97894 = (std::fabs(std::sin(((num(u_97893) * G.TAU63_4524) * 1.05))) * 0.07);
(void)({ const Value t237518[] = {o_97892, Value(((G.STAND2_4551 - 0.03) + h4_97894)), Value(10.0), Value(18.0), TX(13838), TX(13838)}; call(G.pose2_4567, undefined, t237518, uint32_t(6)); });
(void)({ const double t237519 = (G.AN_4547 + h4_97894); put(o_97892, Value(4.0), Value(t237519)); t237519; });
(void)({ const double t237520 = 0.24; put(o_97892, Value(6.0), Value(t237520)); t237520; });
(void)({ const double t237521 = (0.5 + h4_97894); put(o_97892, Value(7.0), Value(t237521)); t237521; });
(void)({ const double t237522 = ((-20.0) * G.D6_4525); put(o_97892, Value(8.0), Value(t237522)); t237522; });
return undefined;
}
// exhale 143565
Value w16712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_98074 = c[0]; Value life_98075 = c[1]; Value size2_98076 = c[2]; Value t238118 = c[3]; if (t238118.undef()) t238118 = Value(1.0); Value push_98077 = t238118; 
if (truthy(get(self, NM(1225), SITE(150279)))) {
{
double f3_98082 = (1.0 - num(({ const Value t238119[] = {Value(((num(({ const Value t238120 = get(self, NM(2199), SITE(150280)); truthy(t238120) ? t238120 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_4529, undefined, t238119, uint32_t(1)); })));
if (((f3_98082 <= 0.0) || less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(f3_98082), 1))) {
return undefined;
}
(void)(life_98075 = Value((num(life_98075) * (0.3 + (0.25 * f3_98082)))));
(void)(size2_98076 = Value((num(size2_98076) * (0.5 + (0.25 * f3_98082)))));
(void)(push_98077 = Value(1.6));
}
}
Value g_98078 = get(self, NM(3220), SITE(150281)); Value x_98079 = get(self, NM(237), SITE(150282)); bool up6_98080 = equal(get(self, NM(56), SITE(150283)), TX(1339)); Value n3_98081 = lengthOf(get(g_98078, NM(1776), SITE(150284)), SITE(150285));
{ double i_98083 = (less(n3_98081, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * num(n3_98081))) | i32(0.0)) : 0.0); double k_98084 = 0.0;
for (; (k_98084 < Jmin(num(n3_98081), 2.0)); (k_98084 = (k_98084 + 1.0)), (void)(i_98083 = Jmod((i_98083 + 1.0), num(n3_98081)))) {
{
Value q2_98085 = ({ Value t238122 = get(g_98078, NM(1776), SITE(150286)); element(t238122, i_98083); });
(void)({ const Value t238123 = self; ({ const Value t238124[] = {get(q2_98085, NM(7), SITE(150287)), get(q2_98085, NM(8), SITE(150288))}; invoke(t238123, NM(956), SITE(150289), t238124, uint32_t(2)); }); });
(void)({ const Value t238125 = self; ({ const Value t238126[] = {type_98074, add(x_98079, get(self, NM(1869), SITE(150290))), get(self, NM(3478), SITE(150291)), Value(({ Value t238129 = get(self, NM(182), SITE(150292)); (num(t238129) - ({ Value t238128 = (up6_98080 ? Value(0.3) : ({ const Value t238127[] = {Value(0.6), Value(1.6)}; call(G.between3_3756, undefined, t238127, uint32_t(2)); })); (num(t238128) * num(push_98077)); })); })), (up6_98080 ? Value(({ Value t238131 = ({ const Value t238130[] = {Value(1.2), Value(2.4)}; call(G.between3_3756, undefined, t238130, uint32_t(2)); }); (num(t238131) * num(push_98077)); })) : ({ const Value t238132[] = {Value(0.0), Value(0.35)}; call(G.between3_3756, undefined, t238132, uint32_t(2)); })), Value(({ Value t238134 = life_98075; (num(t238134) * num(({ const Value t238133[] = {Value(0.8), Value(1.2)}; call(G.between3_3756, undefined, t238133, uint32_t(2)); }))); })), size2_98076}; invoke(t238125, NM(822), SITE(150293), t238126, uint32_t(7)); }); });
}
} }
return undefined;
}
// swapped 144540
Value w16769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98553 = c[0]; Value ox_98554 = c[1]; Value y_98555 = c[2]; Value k_98556 = c[3]; Value o_98557 = c[4]; Value look7_98558 = c[5]; 
Value room8_98559 = ({ const Value t239907 = look7_98558; !truthy(t239907) ? t239907 : Value(isIn(TX(13863), look7_98558)); });
if (truthy(({ const Value t239911 = room8_98559; !truthy(t239911) ? t239911 : ({ const Value t239910 = ({ const Value t239908 = get(look7_98558, NM(1145), SITE(151759)); truthy(t239908) ? t239908 : get(self, NM(569), SITE(151760)); }); truthy(t239910) ? t239910 : ({ const Value t239909[] = {get(self, NM(936), SITE(151761))}; call(G.doomed_1780, undefined, t239909, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t239915 = get(self, NM(936), SITE(151762)); f1840(x_98553, t239915, ox_98554, y_98555, k_98556, made(SHAPE(2268), {get(o_98557, NM(184), SITE(151763)), Value(less(({ const Value t239912 = get(get(self, NM(966), SITE(151764)), NM(0), SITE(151765)); truthy(t239912) ? t239912 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t239913 = global(NM(1058), SITE(151766)); invoke(t239913, NM(966), SITE(151767), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1049), SITE(151768)), (truthy(room8_98559) ? ({ const Value t239914 = get(self, NM(1304), SITE(151769)); truthy(t239914) ? t239914 : Value(0.0); }) : Value(0.0)), get(self, NM(3560), SITE(151770))})); });
return undefined;
}
// Y 145077
double f16809(Value q2_98854, Value y_98847, Value k_98846) { 
return (num(y_98847) - (num(q2_98854) * num(k_98846)));
}
// blaze 145817
Value w16857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99361 = c[0]; Value q2_99362 = c[1]; Value time_99363 = c[2]; Value in__99364 = c[3]; 
Value f3_99365 = get(self, NM(1232), SITE(153455));
if (less(f3_99365, Value(0.02), 0)) {
return undefined;
}
double m3_99366 = 70.0; double W9_99367 = 256.0; double H6_99368 = 256.0;
(void)({ const Value t241853 = self; ({ const Value t241854[] = {A3_99361, TX(13890), Value(W9_99367), Value(H6_99368), Value(m3_99366), Value(function(w16858, "", 1, {Value(W9_99367), Value(H6_99368), Value(m3_99366), f3_99365, time_99363, self}, 2)), ({ const Value t241855 = self; ({ const Value t241856[] = {A3_99361, q2_99362, ({ const Value t241857 = self; invoke(t241857, NM(1901), SITE(153456), nullptr, uint32_t(0)); }), get(get(self, NM(236), SITE(153457)), NM(109), SITE(153458)), Value((({ Value t241862 = get(get(self, NM(154), SITE(153459)), NM(197), SITE(153460)); (num(t241862) * (0.52 - (0.2 * num(({ const Value t241861 = ({ Value t241859; t241859 = ({ const Value t241860 = get(get(self, NM(527), SITE(153461)), NM(2045), SITE(153462)); if (t241860.none()) goto L241858; get(t241860, NM(2958), SITE(153463)); }); L241858: t241859; }); truthy(t241861) ? t241861 : Value(0.0); }))))); }) - (4.0 / m3_99366)))}; invoke(t241855, NM(53), SITE(153464), t241856, uint32_t(5)); }); }), null, ({ const Value t241863 = in__99364; truthy(t241863) ? t241863 : Value(true); })}; invoke(t241853, NM(1720), SITE(153465), t241854, uint32_t(9)); }); });
return undefined;
}
// X 146106
double f16886(double v_99441, Value box10_99434, Value m3_99437, Value k_99436) { 
return ({ double t242039 = (num(get(box10_99434, NM(4), SITE(153666))) / 2.0); (t242039 + ((v_99441 - num(m3_99437)) * num(k_99436))); });
}
// function 146178
Value w16897(const Call& c) { (void)c;   const Value st4_99473 = c.fn->held_()[0];  Value q3_99496 = c[0]; 
return Value(((({ Value t242308 = get(q3_99496, NM(77), SITE(153974)); (num(t242308) - num(get(st4_99473, NM(77), SITE(153975)))); }) < 400.0) && (({ Value t242309 = get(q3_99496, NM(75), SITE(153976)); (num(t242309) - num(get(st4_99473, NM(77), SITE(153977)))); }) > (-40.0))));
}
// chatter 148282
Value w17100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100165 = c[0]; 
Value n3_100166 = get(self, NM(966), SITE(156443)); Value W9_100167 = get(self, NM(1071), SITE(156444)); Value S37_100168 = get(self, NM(3655), SITE(156445));
if (truthy(({ const Value t244821 = ({ const Value t244820 = ({ const Value t244819 = ({ const bool t244818 = less(get(t_100165, NM(2343), SITE(156446)), Value(0.0), 1); t244818 ? Value(t244818) : lengthOf(get(self, NM(1382), SITE(156447)), SITE(156448)); }); truthy(t244819) ? t244819 : lengthOf(get(self, NM(463), SITE(156449)), SITE(156450)); }); truthy(t244820) ? t244820 : Value(less(get(self, NM(3659), SITE(156451)), Value(0.2), 1)); }); truthy(t244821) ? t244821 : get(self, NM(2201), SITE(156452)); }))) {
{
(void)({ const Value t244822 = add(get(self, NM(147), SITE(156453)), Value(2.0)); set(self, NM(3665), t244822, SITE(156454)); t244822; });
return undefined;
}
}
double step4_100169 = ({ double t244825 = ({ double t244824 = (9.0 + (16.0 * num(({ const Value t244823 = self; invoke(t244823, NM(1295), SITE(156455), nullptr, uint32_t(0)); })))); (t244824 / num(add(Value(0.35), get(self, NM(3654), SITE(156456))))); }); (t244825 * (1.0 + (num(get(n3_100166, NM(3666), SITE(156457))) * 0.55))); });
(void)({ const Value t244826 = add(get(self, NM(147), SITE(156458)), Value(step4_100169)); set(self, NM(3665), t244826, SITE(156459)); t244826; });
if (({ Value t244827 = get(n3_100166, NM(3666), SITE(156460)); less(t244827, Value((2.0 + (5.0 * num(get(self, NM(3654), SITE(156461)))))), 1); })) {
return undefined;
}
if (((((less(W9_100167, Value(0.5), 3) && (({ Value t244828 = get(self, NM(147), SITE(156462)); (num(t244828) - num(get(n3_100166, NM(3667), SITE(156463)))); }) > 55.0)) && !truthy(get(get(n3_100166, NM(2396), SITE(156464)), NM(975), SITE(156465)))) && (({ Value t244829 = get(self, NM(351), SITE(156466)); (num(t244829) - num(get(get(self, NM(2815), SITE(156467)), NM(3664), SITE(156468)))); }) > 3.0)) && less(S37_100168, Value(1.0), 1))) {
{
(void)({ const double t244830 = 1.0; set(get(n3_100166, NM(2396), SITE(156469)), NM(975), Value(t244830), SITE(156470)); t244830; });
(void)({ Value t244832 = get(self, NM(2815), SITE(156472)); ({ const Value t244831 = get(self, NM(351), SITE(156471)); set(t244832, NM(3664), t244831, SITE(156473)); t244831; }); });
({ const Value t244833 = n3_100166; const Value t244835 = get(t244833, NM(3666), SITE(156474)); const double t244836 = (num(t244835) + 1.0); set(t244833, NM(3666), Value(t244836), SITE(156475)); t244836; });
return ({ const Value t244837 = self; ({ const Value t244838[] = {Value(0.0), TX(14105), made(SHAPE(2321), {Value(0.3)})}; invoke(t244837, NM(919), SITE(156476), t244838, uint32_t(3)); }); });
}
}
Value bag2_100170 = listed({TX(14097), TX(14097), TX(776), TX(776), TX(14112), TX(1000), TX(554), TX(1030)});
if (less(W9_100167, Value(0.3), 1)) {
(void)({ const Value t244839 = bag2_100170; ({ const Value t244840[] = {TX(1274), TX(14094), TX(836)}; invoke(t244839, NM(2), SITE(156477), t244840, uint32_t(3)); }); });
}
if (less(W9_100167, Value(0.6), 1)) {
(void)({ const Value t244841 = bag2_100170; ({ const Value t244842[] = {TX(358), TX(14107), TX(1274)}; invoke(t244841, NM(2), SITE(156478), t244842, uint32_t(3)); }); });
}
({ const Value t244843 = n3_100166; const Value t244845 = get(t244843, NM(3666), SITE(156479)); const double t244846 = (num(t244845) + 1.0); set(t244843, NM(3666), Value(t244846), SITE(156480)); t244846; });
(void)({ const Value t244847 = self; ({ const Value t244848[] = {Value(0.0), element(bag2_100170, double(i32(({ Value t244850 = ({ const Value t244849 = self; invoke(t244849, NM(1295), SITE(156481), nullptr, uint32_t(0)); }); (num(t244850) * num(lengthOf(bag2_100170, SITE(156482)))); })) | i32(0.0))), made(SHAPE(2331), {Value(0.0), Value(true)})}; invoke(t244847, NM(919), SITE(156483), t244848, uint32_t(3)); }); });
return undefined;
}
// function 148833
Value w17247(const Call& c) { Globals& G = *now_; (void)c;     Value e_100477 = c[0]; 
return Value((({ double t246227 = ({ double t246224 = ({ double t246222 = ({ Value t246219 = ({ const Value t246215 = G.SOUTH2_4720; ({ const Value t246216[] = {get(e_100477, NM(393), SITE(157536))}; invoke(t246215, NM(292), SITE(157537), t246216, uint32_t(1)); }); }); (num(t246219) * num(({ const Value t246217 = e_100477; ({ const Value t246218[] = {TX(8070), TX(1849), TX(56), TX(92), TX(1811), TX(1797)}; invoke(t246217, NM(53), SITE(157538), t246218, uint32_t(6)); }); }))); }); (t246222 * (truthy(({ const Value t246220 = e_100477; ({ const Value t246221[] = {TX(1794)}; invoke(t246220, NM(53), SITE(157539), t246221, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t246224 * num(({ Value t246223 = get(e_100477, NM(341), SITE(157540)); add(t246223, Value((0.4 * num(get(e_100477, NM(3740), SITE(157541)))))); }))); }); (t246227 * num(add(Value(0.4), ({ const Value t246225 = e_100477; ({ const Value t246226[] = {Value(100.0), Value(240.0)}; invoke(t246225, NM(411), SITE(157542), t246226, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148904
Value w17312(const Call& c) { Globals& G = *now_; (void)c;     Value e_100542 = c[0]; 
return Value((({ double t246706 = ({ double t246703 = ({ Value t246700 = ({ Value t246699 = ({ const Value t246696 = e_100542; ({ const Value t246697[] = {Value(2200.0)}; invoke(t246696, NM(212), SITE(157753), t246697, uint32_t(1)); }); }); add(t246699, Value((0.3 * num(({ const Value t246698[] = {e_100542, TX(1954), TX(1955)}; call(G.at13_4714, undefined, t246698, uint32_t(3)); }))))); }); (num(t246700) * ((!equal(get(e_100542, NM(78), SITE(157754)), TX(34)) && equal(get(e_100542, NM(1965), SITE(157755)), Value(0.0))) ? 0.0 : 1.0)); }); (t246703 * num(({ const Value t246701 = e_100542; ({ const Value t246702[] = {Value(4.0), Value(10.0)}; invoke(t246701, NM(394), SITE(157756), t246702, uint32_t(2)); }); }))); }); (t246706 * num(({ const Value t246704 = e_100542; ({ const Value t246705[] = {Value(265.0), Value(112.0)}; invoke(t246704, NM(411), SITE(157757), t246705, uint32_t(2)); }); }))); }) * 0.35));
}
// function 148948
Value w17354(const Call& c) { Globals& G = *now_; (void)c;     Value e_100584 = c[0]; 
return Value((({ double t246983 = ({ Value t246982 = ({ const Value t246980 = get(e_100584, NM(1644), SITE(157893)); truthy(t246980) ? t246980 : ({ const Value t246979[] = {e_100584, TX(2064), TX(6573)}; call(G.at13_4714, undefined, t246979, uint32_t(3)); }); }); (num(t246982) * num(({ const Value t246981[] = {get(e_100584, NM(288), SITE(157894)), Value(1.0), Value(4.0)}; call(G.up3_4712, undefined, t246981, uint32_t(3)); }))); }); (t246983 * double(less(get(e_100584, NM(129), SITE(157895)), Value((-2.0)), 1))); }) * 0.9));
}
// function 148981
Value w17378(const Call& c) { Globals& G = *now_; (void)c;     Value e_100611 = c[0]; 
return Value(({ Value t247085 = get(e_100611, NM(873), SITE(157944)); (num(t247085) * num(({ const Value t247083 = ({ const Value t247082[] = {Value(14.5), Value(21.5)}; call(G.run6_4731, undefined, t247082, uint32_t(2)); }); ({ const Value t247084[] = {e_100611}; call(t247083, undefined, t247084, uint32_t(1)); }); }))); }));
}
// function 148987
Value w17384(const Call& c) { (void)c;     Value e_100617 = c[0]; 
return Value(1.0);
}
// function 149070
Value w17418(const Call& c) { (void)c;     Value e_100656 = c[0]; 
return Value((({ double t247279 = ({ bool t247276 = less(get(e_100656, NM(197), SITE(158027)), Value(1700.0), 1); (double(t247276) * num(({ const Value t247274 = e_100656; ({ const Value t247275[] = {TX(14126), TX(1811)}; invoke(t247274, NM(53), SITE(158028), t247275, uint32_t(2)); }); }))); }); (t247279 * num(({ const Value t247277 = e_100656; ({ const Value t247278[] = {Value(0.0), Value(6.0)}; invoke(t247277, NM(394), SITE(158029), t247278, uint32_t(2)); }); }))); }) * 1.4));
}
// function 149081
Value w17429(const Call& c) { (void)c;     Value e_100667 = c[0]; 
return Value((({ double t247378 = ({ double t247377 = ({ Value t247374 = ({ const Value t247372 = e_100667; ({ const Value t247373[] = {Value(1100.0)}; invoke(t247372, NM(212), SITE(158080), t247373, uint32_t(1)); }); }); (num(t247374) * double((less(get(e_100667, NM(127), SITE(158081)), Value(13.5), 1) && less(get(e_100667, NM(127), SITE(158082)), Value(19.0), 0)))); }); (t247377 * num(({ const Value t247375 = e_100667; ({ const Value t247376[] = {Value(2.0), Value(8.0)}; invoke(t247375, NM(394), SITE(158083), t247376, uint32_t(2)); }); }))); }); (t247378 * double(less(get(e_100667, NM(129), SITE(158084)), Value(8.0), 1))); }) * 0.7));
}
// function 149126
Value w17470(const Call& c) { (void)c;     Value e_100708 = c[0]; 
return Value((({ double t247643 = ({ Value t247642 = ({ Value t247639 = get(e_100708, NM(341), SITE(158231)); add(t247639, Value((0.6 * num(get(e_100708, NM(3740), SITE(158232)))))); }); (num(t247642) * num(({ const Value t247640 = e_100708; ({ const Value t247641[] = {TX(8310), TX(204), TX(3378), TX(56)}; invoke(t247640, NM(53), SITE(158233), t247641, uint32_t(4)); }); }))); }); (t247643 * double(less(get(e_100708, NM(129), SITE(158234)), Value(18.0), 1))); }) * 1.4));
}
// function 149175
Value w17519(const Call& c) { Globals& G = *now_; (void)c;     Value e_100757 = c[0]; 
return Value(({ double t247991 = ({ double t247989 = ({ double t247988 = ({ Value t247985 = ({ const Value t247982 = e_100757; ({ const Value t247983[] = {Value(140.0), Value(215.0)}; invoke(t247982, NM(411), SITE(158423), t247983, uint32_t(2)); }); }); (num(t247985) * num(({ Value t247984 = get(e_100757, NM(3740), SITE(158424)); add(t247984, get(e_100757, NM(341), SITE(158425))); }))); }); (t247988 * num(({ const Value t247986 = e_100757; ({ const Value t247987[] = {TX(1849)}; invoke(t247986, NM(53), SITE(158426), t247987, uint32_t(1)); }); }))); }); (t247989 * double(less(get(e_100757, NM(197), SITE(158427)), Value(1400.0), 0))); }); (t247991 * num(({ const Value t247990[] = {get(e_100757, NM(129), SITE(158428)), Value(10.0), Value(15.0)}; call(G.up4_4734, undefined, t247990, uint32_t(3)); }))); }));
}
// scan 149371
Value w17558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100839 = c[0]; 
Value w_100840 = get(o_100839, NM(144), SITE(158770)); Value L3_100841 = Value(array());
if (truthy(({ Value t248435; t248435 = ({ const Value t248436 = w_100840; if (t248436.none()) goto L248434; get(t248436, NM(74), SITE(158771)); }); L248434: t248435; }))) {
for (Walk t248437(({ const Value t248438 = w_100840; ({ const Value t248439[] = {Value((num(get(self, NM(1806), SITE(158772))) - 6500.0)), add(get(self, NM(1806), SITE(158773)), Value(6500.0)), TX(194)}; invoke(t248438, NM(74), SITE(158774), t248439, uint32_t(3)); }); })); t248437.next();) { Value i_100842 = t248437.now();
(void)({ const Value t248440 = L3_100841; ({ const Value t248441[] = {i_100842}; invoke(t248440, NM(2), SITE(158775), t248441, uint32_t(1)); }); });
}
}
(void)({ const Value t248442 = L3_100841; set(self, NM(473), t248442, SITE(158776)); t248442; });
(void)({ const Value t248445 = ({ const Value t248443 = L3_100841; ({ const Value t248444[] = {Value(function(w17559, "", 1, {self}, 2))}; invoke(t248443, NM(52), SITE(158777), t248444, uint32_t(1)); }); }); set(self, NM(111), t248445, SITE(158778)); t248445; });
if (truthy(({ Value t248447; t248447 = ({ const Value t248448 = w_100840; if (t248448.none()) goto L248446; get(t248448, NM(74), SITE(158779)); }); L248446: t248447; }))) {
{
Value T5_100844 = element(({ const Value t248449 = w_100840; ({ const Value t248450[] = {Value((num(get(self, NM(1806), SITE(158780))) - 1500.0)), add(get(self, NM(1806), SITE(158781)), Value(1500.0)), TX(56)}; invoke(t248449, NM(74), SITE(158782), t248450, uint32_t(3)); }); }), 0.0);
if (truthy(T5_100844)) {
(void)({ const Value t248451 = get(self, NM(111), SITE(158783)); ({ const Value t248452[] = {made(SHAPE(2344), {({ const Value t248453[] = {get(self, NM(1806), SITE(158784)), get(T5_100844, NM(77), SITE(158785)), ({ const Value t248454 = get(T5_100844, NM(75), SITE(158786)); !t248454.none() ? t248454 : get(T5_100844, NM(77), SITE(158787)); })}; call(G.lim4_4733, undefined, t248453, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T5_100844, NM(77), SITE(158788))))) & i32(65535.0))), TX(204), get(T5_100844, NM(64), SITE(158789))})}; invoke(t248451, NM(2), SITE(158790), t248452, uint32_t(1)); }); });
}
(void)({ const Value t248457 = ({ const Value t248455 = w_100840; ({ const Value t248456[] = {Value((num(get(self, NM(1806), SITE(158791))) - 260.0)), add(get(self, NM(1806), SITE(158792)), Value(260.0)), TX(60)}; invoke(t248455, NM(74), SITE(158793), t248456, uint32_t(3)); }); }); set(self, NM(470), t248457, SITE(158794)); t248457; });
}
}
return undefined;
}
// pump 150126
Value w17652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_101220 = c[0]; Value filling_101221 = c[1]; Value litres_101222 = c[2]; 
Value f3_101223 = get(self, NM(3784), SITE(160077)); bool still12_101224 = less(get(self, NM(1891), SITE(160078)), Value(3.0), 0); bool moon3_101225 = equal(get(self, NM(78), SITE(160079)), TX(354)); bool old3_101226 = (equal(get(self, NM(78), SITE(160080)), TX(34)) || equal(get(self, NM(78), SITE(160081)), TX(33))); Value on13_101227 = ({ const Value t249809 = filling_101221; truthy(t249809) ? t249809 : Value(equal(state4_101220, TX(696))); }); Value C6_101228 = Value(function(w17653, "C6", 2, {self}, 2));
bool lane3_101229 = (equal(state4_101220, TX(26)) || equal(state4_101220, TX(2793)));
if ((((((old3_101226 && lane3_101229) && !equal(get(self, NM(1226), SITE(160082)), TX(26))) && less(get(self, NM(1891), SITE(160083)), Value(1.0), 1)) && less(get(self, NM(212), SITE(160084)), Value(0.55), 1)) && ({ Value t249811 = get(self, NM(147), SITE(160085)); less(t249811, ({ const Value t249810 = get(get(self, NM(476), SITE(160086)), NM(727), SITE(160087)); !t249810.none() ? t249810 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t249813 = get(self, NM(476), SITE(160089)); ({ const Value t249812 = add(get(self, NM(147), SITE(160088)), Value(20.0)); set(t249813, NM(727), t249812, SITE(160090)); t249812; }); });
(void)({ const Value t249814 = self; ({ const Value t249815[] = {TX(723), Value(0.1), Value((-13.0)), made(SHAPE(2334), {Value(0.2), Value(0.2)})}; invoke(t249814, NM(3698), SITE(160091), t249815, uint32_t(4)); }); });
(void)({ const Value t249816 = TX(26); set(self, NM(1226), t249816, SITE(160092)); t249816; });
}
} else {
if (!lane3_101229) {
(void)({ const Value t249817 = state4_101220; set(self, NM(1226), t249817, SITE(160093)); t249817; });
}
}
if (truthy(({ const bool t249818 = !truthy(f3_101223); !t249818 ? Value(t249818) : on13_101227; }))) {
{
(void)({ const Value t249819 = made(SHAPE(2384), {Value(still12_101224), Value(false), Value(0.0), Value(0.0), get(self, NM(147), SITE(160094))}); set(self, NM(3784), t249819, SITE(160095)); t249819; });
if (moon3_101225) {
(void)({ const Value t249820[] = {TX(1185), Value(0.2), Value((-14.0))}; call(C6_101228, undefined, t249820, uint32_t(3)); });
}
if (still12_101224) {
{
(void)({ const Value t249821[] = {TX(509), Value(0.05), Value((-11.0))}; call(C6_101228, undefined, t249821, uint32_t(3)); });
(void)({ const Value t249822[] = {TX(142), Value(0.6), Value((-9.0))}; call(C6_101228, undefined, t249822, uint32_t(3)); });
(void)({ const Value t249823[] = {TX(14219), Value(1.65), Value((-8.0))}; call(C6_101228, undefined, t249823, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_101223)) {
return undefined;
}
if (truthy(({ const Value t249824 = filling_101221; !truthy(t249824) ? t249824 : Value(!truthy(get(f3_101223, NM(126), SITE(160096)))); }))) {
{
(void)({ const bool t249825 = true; set(f3_101223, NM(126), Value(t249825), SITE(160097)); t249825; });
if (!truthy(get(f3_101223, NM(2199), SITE(160098)))) {
(void)({ const Value t249826[] = {TX(14220), Value(0.0), Value((-10.0))}; call(C6_101228, undefined, t249826, uint32_t(3)); });
}
(void)({ const bool t249827 = true; set(f3_101223, NM(2199), Value(t249827), SITE(160099)); t249827; });
(void)({ const Value t249828 = get(self, NM(147), SITE(160100)); set(f3_101223, NM(2859), t249828, SITE(160101)); t249828; });
}
}
if (truthy(({ const Value t249830 = ({ const Value t249829 = filling_101221; !truthy(t249829) ? t249829 : Value(less(litres_101222, Value(0.0), 1)); }); !truthy(t249830) ? t249830 : Value(less(litres_101222, Value(5.0), 0)); }))) {
{
(void)({ const Value t249831 = f3_101223; const Value t249833 = get(t249831, NM(2165), SITE(160102)); const Value t249834 = add(t249833, litres_101222); set(t249831, NM(2165), t249834, SITE(160103)); t249834; });
(void)({ const Value t249835 = f3_101223; const Value t249837 = get(t249835, NM(813), SITE(160104)); const Value t249838 = add(t249837, litres_101222); set(t249835, NM(813), t249838, SITE(160105)); t249838; });
if (truthy(({ const Value t249841 = ({ const bool t249839 = old3_101226; !t249839 ? Value(t249839) : get(f3_101223, NM(541), SITE(160106)); }); !truthy(t249841) ? t249841 : Value(({ Value t249840 = get(f3_101223, NM(813), SITE(160107)); less(t249840, Value(G.GALLON_4748), 3); })); }))) {
{
(void)({ const Value t249842 = f3_101223; const Value t249844 = get(t249842, NM(813), SITE(160108)); const double t249845 = (num(t249844) - G.GALLON_4748); set(t249842, NM(813), Value(t249845), SITE(160109)); t249845; });
(void)({ const Value t249846[] = {TX(14221), Value(0.0), Value((-17.0)), made(SHAPE(2385), {Value(0.1)})}; call(C6_101228, undefined, t249846, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t249847 = get(f3_101223, NM(126), SITE(160110)); !truthy(t249847) ? t249847 : Value(!truthy(filling_101221)); }))) {
{
(void)({ const bool t249848 = false; set(f3_101223, NM(126), Value(t249848), SITE(160111)); t249848; });
(void)({ const Value t249851 = ({ const Value t249849 = get(self, NM(463), SITE(160112)); ({ const Value t249850[] = {Value(function(w17654, "", 1, {}, 2))}; invoke(t249849, NM(52), SITE(160113), t249850, uint32_t(1)); }); }); set(self, NM(463), t249851, SITE(160114)); t249851; });
(void)({ const Value t249852[] = {TX(14222), Value(0.0), Value((-10.0))}; call(C6_101228, undefined, t249852, uint32_t(3)); });
(void)({ const Value t249853 = get(self, NM(147), SITE(160115)); set(f3_101223, NM(499), t249853, SITE(160116)); t249853; });
}
}
if (truthy(({ const bool t249854 = !still12_101224; !t249854 ? Value(t249854) : get(f3_101223, NM(541), SITE(160117)); }))) {
{
(void)({ const Value t249857 = ({ const Value t249855 = get(self, NM(463), SITE(160118)); ({ const Value t249856[] = {Value(function(w17655, "", 1, {}, 2))}; invoke(t249855, NM(52), SITE(160119), t249856, uint32_t(1)); }); }); set(self, NM(463), t249857, SITE(160120)); t249857; });
(void)({ const Value t249858 = null; set(self, NM(3784), t249858, SITE(160121)); t249858; });
return undefined;
}
}
if ((!truthy(on13_101227) && !truthy(get(f3_101223, NM(399), SITE(160122))))) {
{
(void)({ const bool t249859 = true; set(f3_101223, NM(399), Value(t249859), SITE(160123)); t249859; });
(void)({ const Value t249862 = ({ const Value t249860 = get(self, NM(463), SITE(160124)); ({ const Value t249861[] = {Value(function(w17656, "", 1, {}, 2))}; invoke(t249860, NM(52), SITE(160125), t249861, uint32_t(1)); }); }); set(self, NM(463), t249862, SITE(160126)); t249862; });
if (truthy(get(f3_101223, NM(541), SITE(160127)))) {
{
if (truthy(({ const Value t249864 = ({ const Value t249863 = get(f3_101223, NM(2199), SITE(160128)); !truthy(t249863) ? t249863 : Value(less(get(f3_101223, NM(2165), SITE(160129)), Value(1.0), 1)); }); !truthy(t249864) ? t249864 : Value(!moon3_101225); }))) {
(void)({ const Value t249865[] = {TX(14223), Value(1.0), Value((-20.0))}; call(C6_101228, undefined, t249865, uint32_t(3)); });
}
if (truthy(({ const Value t249867 = get(f3_101223, NM(2199), SITE(160130)); truthy(t249867) ? t249867 : Value((({ Value t249866 = get(self, NM(147), SITE(160131)); (num(t249866) - num(get(f3_101223, NM(125), SITE(160132)))); }) > 1.6)); }))) {
{
(void)({ const Value t249868[] = {TX(2788), Value(1.5), Value((-9.0))}; call(C6_101228, undefined, t249868, uint32_t(3)); });
(void)({ const Value t249869[] = {TX(2153), Value(2.7), Value((-9.0))}; call(C6_101228, undefined, t249869, uint32_t(3)); });
(void)({ const Value t249870[] = {TX(1459), Value(4.1), Value((-10.0))}; call(C6_101228, undefined, t249870, uint32_t(3)); });
}
}
if (moon3_101225) {
(void)({ const Value t249871[] = {TX(1185), Value(5.0), Value((-14.0))}; call(C6_101228, undefined, t249871, uint32_t(3)); });
}
}
}
(void)({ const Value t249873 = ({ Value t249872 = get(self, NM(147), SITE(160133)); add(t249872, Value((truthy(get(f3_101223, NM(541), SITE(160134))) ? 5.5 : 1.0))); }); set(f3_101223, NM(75), t249873, SITE(160135)); t249873; });
}
}
if (truthy(on13_101227)) {
(void)({ const bool t249874 = false; set(f3_101223, NM(399), Value(t249874), SITE(160136)); t249874; });
} else {
if (({ Value t249876 = get(self, NM(147), SITE(160137)); less(t249876, ({ const Value t249875 = get(f3_101223, NM(75), SITE(160138)); !t249875.none() ? t249875 : Value(0.0); }), 1); })) {
(void)({ const Value t249877 = null; set(self, NM(3784), t249877, SITE(160139)); t249877; });
}
}
return undefined;
}
// C6 150127
Value w17653(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_101230 = c[0]; Value w_101231 = c[1]; Value t249878 = c[2]; if (t249878.undef()) t249878 = Value((-9.0)); Value d_101232 = t249878; Value t249879 = c[3]; if (t249879.undef()) t249879 = Value(object()); Value o_101233 = t249879; 
return ({ const Value t249880 = self; ({ const Value t249881[] = {k_101230, w_101231, d_101232, ({ Obj* t249882 = object(3); t249882->put(NM(2156), TX(227)); t249882->put(NM(770), Value((-0.15))); copyInto(t249882, o_101233); Value{t249882}; })}; invoke(t249880, NM(3698), SITE(160140), t249881, uint32_t(4)); }); });
}
// F6 150463
Value f17697(Value type_101348, Value f3_101349, Value q2_101350, Value c2_101339) { 
Value b_101351 = ({ const Value t250364 = c2_101339; invoke(t250364, NM(3720), SITE(160652), nullptr, uint32_t(0)); });
(void)({ const Value t250365 = type_101348; set(b_101351, NM(114), t250365, SITE(160653)); t250365; });
(void)({ const Value t250366 = f3_101349; set(get(b_101351, NM(3721), SITE(160654)), NM(515), t250366, SITE(160655)); t250366; });
if (truthy(q2_101350)) {
(void)({ const Value t250367 = q2_101350; set(get(b_101351, NM(1182), SITE(160656)), NM(515), t250367, SITE(160657)); t250367; });
}
return b_101351;
}
// G17 150826
Value f17720(Value n4_101503, double v_101504, double s2_101505, Value a2_101490) { if (missing(s2_101505)) s2_101505 = 0.5; 
return ({ const Value t250866 = get(n4_101503, NM(657), SITE(161124)); ({ const Value t250867[] = {Value(v_101504), a2_101490, Value(s2_101505)}; invoke(t250866, NM(3703), SITE(161125), t250867, uint32_t(3)); }); });
}
// function 151479
Value w17831(const Call& c) { (void)c;     Value w_101869 = c[0]; 
return ({ const Value t251938 = regex(TX(14241), ""); ({ const Value t251939[] = {w_101869}; invoke(t251938, NM(225), SITE(162013), t251939, uint32_t(1)); }); });
}
// function 152807
Value w17944(const Call& c) { (void)c;     Value h4_102447 = c[0]; 
return ({ const Value t253698 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t253699[] = {Value(function(w17945, "", 1, {h4_102447}, 2))}; invoke(t253698, NM(16), SITE(163493), t253699, uint32_t(1)); }); });
}
// share 153017
Value w17979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102524 = c[0]; 
Value h4_102525 = get(self, NM(145), SITE(163784));
if (truthy(({ const bool t254026 = !truthy(h4_102525); t254026 ? Value(t254026) : get(self, NM(365), SITE(163785)); }))) {
return Value(1.0);
}
Value g_102526 = ({ const Value t254027[] = {v_102524, ({ const Value t254028 = get(h4_102525, NM(1918), SITE(163786)); truthy(t254028) ? t254028 : Value(0.0); })}; call(G.wetShare_4682, undefined, t254027, uint32_t(2)); });
(void)(g_102526 = ({ Value t254032 = g_102526; add(t254032, Value(({ double t254031 = ({ double t254029 = Jmin(num(g_102526), 0.1); (t254029 - num(g_102526)); }); (t254031 * num(({ const Value t254030[] = {get(h4_102525, NM(2970), SITE(163787)), Value(0.0), Value(0.6)}; call(G.ease_227, undefined, t254030, uint32_t(3)); }))); }))); }));
return ({ Value t254035 = g_102526; add(t254035, Value(({ double t254034 = ({ double t254033 = Jmin(num(g_102526), 0.04); (t254033 - num(g_102526)); }); (t254034 * num(get(h4_102525, NM(2943), SITE(163788)))); }))); });
}
// function 153287
Value w18011(const Call& c) { (void)c;     Value a2_102762 = c[0]; Value b_102763 = c[1]; 
return Value(({ Value t254547 = element(b_102763, 1.0); (num(t254547) - num(element(a2_102762, 1.0))); }));
}
// flat11 155062
Value w18191(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_103608 = c.fn->held_()[0]; const Value box10_103622 = c.fn->held_()[1]; const Value st4_103621 = c.fn->held_()[2];   
return f2036(x_103608, box10_103622, get(self, NM(144), SITE(167512)), st4_103621);
}
// function 155720
Value w18263(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258084 = self; invoke(t258084, NM(859), SITE(167948), nullptr, uint32_t(0)); });
}
// X 156003
double f18299(double o_104111, Value z_104112, double vx_104089, double eye4_104101, double bend3_104097, double K_104099) { 
return (vx_104089 + ((((o_104111 - eye4_104101) + (((bend3_104097 * num(z_104112)) * num(z_104112)) * 0.5)) * K_104099) / num(z_104112)));
}
// function 156390
Value w18338(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_104247 = c.fn->held_()[0];  Value c2_104273 = c[0]; 
return ({ const Value t258857 = self; ({ const Value t258858[] = {p_104247, c2_104273}; invoke(t258857, NM(1654), SITE(168683), t258858, uint32_t(2)); }); });
}
// act 157375
Value w18420(const Call& c) { (void)c;     Value x_104401 = c[0]; Value k_104402 = c[1]; 
(void)({ const double t259116 = 1.0; set(get(x_104401, NM(196), SITE(168920)), NM(1608), Value(t259116), SITE(168921)); t259116; });
if (equal(k_104402, TX(142))) {
(void)({ const double t259117 = 1.0; set(get(x_104401, NM(196), SITE(168922)), NM(2063), Value(t259117), SITE(168923)); t259117; });
}
return undefined;
}
// act 157478
Value w18450(const Call& c) { (void)c;     Value x_104427 = c[0]; Value k_104428 = c[1]; 
if (equal(k_104428, TX(38))) {
(void)({ Value t259134 = get(x_104427, NM(196), SITE(168961)); ({ const double t259133 = ({ const double t259132 = 1.0; set(get(x_104427, NM(196), SITE(168959)), NM(3953), Value(t259132), SITE(168960)); t259132; }); set(t259134, NM(2064), Value(t259133), SITE(168962)); t259133; }); });
}
return undefined;
}
// only 157624
Value w18497(const Call& c) { Globals& G = *now_; (void)c;     Value x_104470 = c[0]; 
return ({ const Value t259163 = ({ const Value t259160[] = {x_104470}; call(G.know_4919, undefined, t259160, uint32_t(1)); }); !truthy(t259163) ? t259163 : Value(!truthy(({ const Value t259161 = listed({TX(2499), TX(2497), TX(3210)}); ({ const Value t259162[] = {get(get(x_104470, NM(232), SITE(168999)), NM(3954), SITE(169000))}; invoke(t259161, NM(292), SITE(169001), t259162, uint32_t(1)); }); }))); });
}
// function 158087
Value w18631(const Call& c) { (void)c;     Value x_104602 = c[0]; 
return ({ const bool t259263 = less(get(x_104602, NM(140), SITE(169227)), Value(30.0), 1); !t259263 ? Value(t259263) : get(get(x_104602, NM(196), SITE(169228)), NM(2068), SITE(169229)); });
}
// atHome 158696
Value w18728(const Call& c) { (void)c;     Value e_104776 = c[0]; 
return Value((!truthy(e_104776) || (!truthy(get(e_104776, NM(1474), SITE(169404))) && !equal(get(e_104776, NM(56), SITE(169405)), TX(3300)))));
}
// function 158722
Value w18743(const Call& c) { (void)c;     Value q2_104815 = c[0]; 
return Value(!truthy(get(q2_104815, NM(140), SITE(169450))));
}
// rounds 159197
Value w18819(const Call& c) { (void)c;     Value s2_104936 = c[0]; Value t259841 = c[1]; if (t259841.undef()) t259841 = Value(8.0); Value n3_104937 = t259841; 
return made(SHAPE(2530), {TX(3219), n3_104937, glue({TX(15573), n3_104937, TX(15574)})});
}
// function 159213
Value w18828(const Call& c) { (void)c;     Value c3_104953 = c[0]; 
return Value(f5286(c3_104953, undefined, undefined));
}
// text 159277
Value w18867(const Call& c) { (void)c;      
return TX(15607);
}
// winterCar 161128
Value w19064(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105404 = c[0]; 
return Value((((less(get(({ Value t261361 = G.CARS4_4952; element(t261361, get(c2_105404, NM(135), SITE(170811))); }), NM(2079), SITE(170812)), Value(100000.0), 0) && !truthy(get(c2_105404, NM(1993), SITE(170813)))) && !truthy(get(c2_105404, NM(2024), SITE(170814)))) && !equal(({ Value t261363; t261363 = ({ const Value t261364 = get(c2_105404, NM(1979), SITE(170815)); if (t261364.none()) goto L261362; get(t261364, NM(110), SITE(170816)); }); L261362: t261363; }), TX(2787))));
}
// function 161256
Value w19070(const Call& c) { (void)c;     Value x_105423 = c[0]; 
return get(x_105423, NM(2122), SITE(170832));
}
// slip 161887
Value w19295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_105904 = c[0]; Value t_105905 = c[1]; 
const Value t263301 = get(self, NM(3602), SITE(172966)); needObject(t263301); Value S37_105906 = get(t263301, NM(631), SITE(172967)); Value r_105907 = get(S37_105906, NM(1834), SITE(172968)); Value run9_105908 = get(r_105907, NM(351), SITE(172969)); Value res_105909 = ({ const Value t263302 = self; ({ const Value t263303[] = {t_105905}; invoke(t263302, NM(2404), SITE(172970), t263303, uint32_t(1)); }); }); Value o_105910 = ({ const Value t263304 = self; ({ const Value t263305[] = {res_105909}; invoke(t263304, NM(2071), SITE(172971), t263305, uint32_t(1)); }); }); Value th2_105911 = get(run9_105908, NM(2046), SITE(172972)); Value y_105912 = ({ const Value t263307 = ({ const Value t263306 = get(run9_105908, NM(2116), SITE(172973)); !truthy(t263306) ? t263306 : Value(!truthy(get(run9_105908, NM(882), SITE(172974)))); }); !truthy(t263307) ? t263307 : get(run9_105908, NM(2117), SITE(172975)); }); Value w_105913 = ({ const Value t263310 = o_105910; !truthy(t263310) ? t263310 : ({ Value t263309 = ({ Value t263308 = G.WHY_5215; element(t263308, get(o_105910, NM(2118), SITE(172976))); }); element(t263309, (truthy(get(o_105910, NM(284), SITE(172977))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_105907, NM(2396), SITE(172978)))) {
(void)({ const Value t263311 = self; ({ const Value t263312[] = {r_105907, res_105909}; invoke(t263311, NM(433), SITE(172979), t263312, uint32_t(2)); }); });
}
(void)({ const Value t263362 = glue({TX(4818), (truthy(o_105910) ? (truthy(get(o_105910, NM(284), SITE(172981))) ? TX(3542) : glue({({ const Value t263313[] = {get(th2_105911, NM(64), SITE(172980))}; call(G.h2_5213, undefined, t263313, uint32_t(1)); }), TX(16381)})) : (looseEqual(get(res_105909, NM(2115), SITE(172985)), null) ? TX(4805) : (less(get(res_105909, NM(1496), SITE(172984)), Value(0.0), 0) ? glue({({ const Value t263314[] = {get(res_105909, NM(2115), SITE(172982))}; call(G.f_5212, undefined, t263314, uint32_t(1)); }), TX(16382)}) : ({ const Value t263315[] = {get(res_105909, NM(2115), SITE(172983))}; call(G.f_5212, undefined, t263315, uint32_t(1)); })))), TX(2693), (truthy(o_105910) ? glue({TX(2753), w_105913, (truthy(({ const Value t263317 = regex(TX(16383), ""); ({ const Value t263318[] = {w_105913}; invoke(t263317, NM(225), SITE(172987), t263318, uint32_t(1)); }); })) ? glue({TX(220), ({ const Value t263316[] = {get(o_105910, NM(2119), SITE(172986))}; call(G.f_5212, undefined, t263316, uint32_t(1)); }), TX(2729)}) : TX(2)), TX(16384)}) : TX(2)), (less(get(res_105909, NM(2045), SITE(172990)), Value(0.0), 1) ? glue({TX(16385), ({ const Value t263319[] = {({ const Value t263320 = get(r_105907, NM(1244), SITE(172988)); truthy(t263320) ? t263320 : glue({TX(3402), Value(Jround(num(get(res_105909, NM(2045), SITE(172989))))), TX(3403)}); })}; call(G.h2_5213, undefined, t263319, uint32_t(1)); }), TX(2695)}) : TX(2)), (truthy(({ const Value t263324 = get(get(S37_105906, NM(2383), SITE(172994)), NM(1078), SITE(172995)); !truthy(t263324) ? t263324 : Value((!looseEqual(get(res_105909, NM(2115), SITE(172996)), null) || less(get(res_105909, NM(1496), SITE(172997)), Value(0.0), 0))); })) ? ({ const Value t263322 = glue({TX(16386), ({ const Value t263321[] = {get(res_105909, NM(1496), SITE(172991)), Value(equal(get(run9_105908, NM(276), SITE(172992)), TX(3380)))}; call(G.startWord_5216, undefined, t263321, uint32_t(2)); }), TX(2695)}); ({ const Value t263323[] = {regex(TX(16387), ""), TX(2)}; invoke(t263322, NM(1561), SITE(172993), t263323, uint32_t(2)); }); }) : TX(2)), TX(16388), (truthy(th2_105911) ? glue({TX(16389), ({ const Value t263325[] = {get(th2_105911, NM(64), SITE(172998))}; call(G.h2_5213, undefined, t263325, uint32_t(1)); }), TX(16390)}) : TX(2)), TX(16391), (truthy(y_105912) ? ({ Value t263330 = ({ const Value t263326 = get(run9_105908, NM(2117), SITE(172999)); ({ const Value t263327[] = {Value(2.0)}; invoke(t263326, NM(189), SITE(173000), t263327, uint32_t(1)); }); }); f19297(TX(15910), t263330, ({ const Value t263328 = get(th2_105911, NM(2117), SITE(173001)); ({ const Value t263329[] = {Value(2.0)}; invoke(t263328, NM(189), SITE(173002), t263329, uint32_t(1)); }); }), th2_105911); }) : TX(2)), (truthy(({ const Value t263347 = ({ const Value t263344 = th2_105911; !truthy(t263344) ? t263344 : Value(!truthy(y_105912)); }); !truthy(t263347) ? t263347 : Value((std::fabs(num(({ const Value t263345 = self; ({ const Value t263346[] = {run9_105908}; invoke(t263345, NM(881), SITE(173009), t263346, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t263343 = (less(({ const Value t263335 = self; ({ const Value t263336[] = {run9_105908}; invoke(t263335, NM(881), SITE(173005), t263336, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t263333 = ({ const Value t263331 = self; ({ const Value t263332[] = {run9_105908}; invoke(t263331, NM(881), SITE(173003), t263332, uint32_t(1)); }); }); ({ const Value t263334[] = {Value(2.0)}; invoke(t263333, NM(189), SITE(173004), t263334, uint32_t(1)); }); }) : TX(3464)); f19297(TX(16046), t263343, (less(({ const Value t263341 = self; ({ const Value t263342[] = {run9_105908}; invoke(t263341, NM(881), SITE(173008), t263342, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t263339 = Value((-num(({ const Value t263337 = self; ({ const Value t263338[] = {run9_105908}; invoke(t263337, NM(881), SITE(173006), t263338, uint32_t(1)); }); })))); ({ const Value t263340[] = {Value(2.0)}; invoke(t263339, NM(189), SITE(173007), t263340, uint32_t(1)); }); }) : TX(3464)), th2_105911); }) : TX(2)), ({ Value t263352 = (truthy(({ const Value t263349 = get(res_105909, NM(1496), SITE(173011)); truthy(t263349) ? t263349 : Value(!looseEqual(get(res_105909, NM(2115), SITE(173012)), null)); })) ? ({ const Value t263348[] = {get(res_105909, NM(1496), SITE(173010))}; call(G.f_5212, undefined, t263348, uint32_t(1)); }) : TX(3464)); f19297(TX(15908), t263352, ({ const Value t263351 = th2_105911; !truthy(t263351) ? t263351 : ({ const Value t263350[] = {get(th2_105911, NM(1496), SITE(173013))}; call(G.f_5212, undefined, t263350, uint32_t(1)); }); }), th2_105911); }), ({ Value t263356 = glue({TX(13976), ({ const Value t263353[] = {get(res_105909, NM(2115), SITE(173014))}; call(G.f_5212, undefined, t263353, uint32_t(1)); }), TX(16392)}); f19297(TX(15909), t263356, ({ const Value t263355 = th2_105911; !truthy(t263355) ? t263355 : glue({TX(13976), ({ const Value t263354[] = {get(th2_105911, NM(2115), SITE(173015))}; call(G.f_5212, undefined, t263354, uint32_t(1)); }), TX(16392)}); }), th2_105911); }), (truthy(y_105912) ? ({ Value t263359 = ({ Value t263357 = get(res_105909, NM(2115), SITE(173016)); f19296(t263357, get(run9_105908, NM(2117), SITE(173017))); }); f19297(TX(16393), t263359, ({ Value t263358 = get(th2_105911, NM(2115), SITE(173018)); f19296(t263358, get(th2_105911, NM(2117), SITE(173019))); }), th2_105911); }) : TX(2)), (truthy(({ const bool t263361 = !truthy(th2_105911); !t263361 ? Value(t263361) : element(get(get(S37_105906, NM(351), SITE(173022)), NM(2395), SITE(173023)), 0.0); })) ? f19297(TX(16394), ({ const Value t263360[] = {element(element(get(get(S37_105906, NM(351), SITE(173020)), NM(2395), SITE(173021)), 0.0), 0.0)}; call(G.f_5212, undefined, t263360, uint32_t(1)); }), undefined, th2_105911) : TX(2)), TX(16395)}); set(el2_105904, NM(2407), t263362, SITE(173024)); t263362; });
(void)({ const bool t263363 = true; set(get(S37_105906, NM(351), SITE(173025)), NM(344), Value(t263363), SITE(173026)); t263363; });
return undefined;
}
// plan 161952
Value w19310(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_7247;
}
// lampOf2 162466
Value w19321(const Call& c) { Globals& G = *now_; (void)c;     Value t_105941 = c[0]; Value s2_105942 = c[1]; 
return listed({({ const Value t263426 = get(s2_105942, NM(4001), SITE(173101)); !t263426.none() ? t263426 : ({ const Value t263425[] = {t_105941}; call(G.dying_5235, undefined, t263425, uint32_t(1)); }); }), ({ const Value t263427 = get(s2_105942, NM(4002), SITE(173102)); !t263427.none() ? t263427 : Value(1.0); })});
}
// function 162516
Value w19341(const Call& c) { (void)c;   const Value c2_105979 = c.fn->held_()[0];  Value p_105980 = c[0]; 
(void)({ const Value t263518 = p_105980; ({ const Value t263519[] = {Value(0.041), Value(0.0), Value(function(w19342, "", 1, {}, 2))}; invoke(t263518, NM(447), SITE(173196), t263519, uint32_t(3)); }); });
{ double n3_105982 = 0.0;
for (; (n3_105982 < 3.0); (n3_105982 = (n3_105982 + 1.0))) {
{
Value f3_105983 = ({ Value t263521 = get(c2_105979, NM(147), SITE(173197)); f60(t263521, 0.32, n3_105982, Value(3.0), undefined); });
(void)({ const Value t263522 = p_105980; ({ const Value t263523[] = {Value((0.041 + (0.025 * std::sin(({ double t263525 = ({ double t263524 = (num(get(c2_105979, NM(147), SITE(173198))) * 1.6); (t263524 + (n3_105982 * 2.0)); }); (t263525 + (num(f3_105983) * 3.0)); }))))), Value((0.11 + (num(f3_105983) * 0.34))), Value((0.025 + (num(f3_105983) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_105983) * M_PI))))}; invoke(t263522, NM(329), SITE(173199), t263523, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 163025
Value w19411(const Call& c) { (void)c;     Value c2_106193 = c[0]; 
if (truthy(({ Value t264075; t264075 = ({ const Value t264076 = get(get(c2_106193, NM(77), SITE(173760)), NM(1471), SITE(173761)); if (t264076.none()) goto L264074; ({ const Value t264077[] = {TX(3949)}; invoke(t264076, NM(292), SITE(173762), t264077, uint32_t(1)); }); }); L264074: t264075; }))) {
return undefined;
}
(void)({ const Value t264078 = get(c2_106193, NM(1518), SITE(173763)); ({ const Value t264079[] = {get(c2_106193, NM(7), SITE(173764)), made(SHAPE(2633), {Value((1200.0 + (900.0 * std::sin((num(get(c2_106193, NM(147), SITE(173765))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t264078, NM(3845), SITE(173766), t264079, uint32_t(2)); }); });
return undefined;
}
// function 163464
Value w19495(const Call& c) { Globals& G = *now_; (void)c;   const double R4_106324 = num(c.fn->held_()[0]);  Value p2_106326 = c[0]; 
(void)({ const Value t264385 = p2_106326; ({ const Value t264386[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1687)}; invoke(t264385, NM(152), SITE(173971), t264386, uint32_t(5)); }); });
{ double e_106327 = 0.0;
for (; (e_106327 < 9.0); (e_106327 = (e_106327 + 1.0))) {
(void)({ const Value t264388 = p2_106326; ({ const Value t264389[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_106327 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_106327 * 0.024)))})}), TX(4054), Value(0.009)}; invoke(t264388, NM(198), SITE(173972), t264389, uint32_t(3)); }); });
} }
(void)({ const Value t264390 = p2_106326; ({ const Value t264391[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R4_106324)}), listed({Value((-0.07)), Value(R4_106324)})}), TX(16478)}; invoke(t264390, NM(236), SITE(173973), t264391, uint32_t(2)); }); });
for (Walk t264392(listed({Value((-0.048)), Value(0.048)})); t264392.next();) { Value q2_106328 = t264392.now();
{
(void)({ const Value t264393 = p2_106326; ({ const Value t264394[] = {listed({listed({Value((num(q2_106328) * 0.75)), Value(0.15)}), listed({q2_106328, Value(0.47)})}), TX(1712), Value(0.013)}; invoke(t264393, NM(270), SITE(173974), t264394, uint32_t(3)); }); });
(void)({ const Value t264395 = p2_106326; ({ const Value t264396[] = {Value((num(q2_106328) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1680), Value(1.0), Value(0.012)}; invoke(t264395, NM(152), SITE(173975), t264396, uint32_t(7)); }); });
}
}
(void)({ const Value t264397 = p2_106326; ({ const Value t264398[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_5299, Value(0.0)}; invoke(t264397, NM(152), SITE(173976), t264398, uint32_t(6)); }); });
return undefined;
}
// function 163509
Value w19501(const Call& c) { (void)c;   const Value s2_106340 = c.fn->held_()[0];  Value p2_106343 = c[0]; 
(void)({ const Value t264447 = p2_106343; ({ const Value t264448[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16487)}; invoke(t264447, NM(152), SITE(173999), t264448, uint32_t(5)); }); });
(void)({ const Value t264449 = p2_106343; ({ const Value t264450[] = {get(s2_106340, NM(1863), SITE(174000)), Value(0.0), Value((-0.012)), Value(0.045), TX(4340)}; invoke(t264449, NM(147), SITE(174001), t264450, uint32_t(5)); }); });
return undefined;
}
// function 163964
Value w19542(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106461 = c.fn->held_()[0];  Value p_106462 = c[0]; 
return ({ const Value t264760[] = {p_106462, get(c2_106461, NM(147), SITE(174205)), made(SHAPE(2636), {get(get(c2_106461, NM(77), SITE(174206)), NM(380), SITE(174207))})}; call(G.lathe_5307, undefined, t264760, uint32_t(3)); });
}
// act 164392
Value w19647(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_7281;
}
// function 164477
Value w19687(const Call& c) { (void)c;   const Value lamps3_106711 = c.fn->held_()[0]; const Value d_106712 = c.fn->held_()[1]; const Value dusk4_106713 = c.fn->held_()[2];  Value q2_106717 = c[0]; Value n3_106718 = c[1]; 
return Value(double(i32((num(q2_106717) * ({ double t265376 = Jmax(num(lamps3_106711), (0.24 + (0.76 * num(d_106712)))); (t265376 + (truthy(n3_106718) ? 0.0 : (0.05 * num(dusk4_106713)))); }))) | i32(0.0)));
}
// function 164866
Value w19702(const Call& c) { (void)c;     Value p_106767 = c[0]; 
return ({ const Value t265509 = p_106767; ({ const Value t265510[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16609), Value(0.0)}; invoke(t265509, NM(231), SITE(174823), t265510, uint32_t(6)); }); });
}
// function 165548
Value w19767(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106939 = c.fn->held_()[0];  Value p_106940 = c[0]; 
return ({ const Value t266058[] = {p_106940, Value(0.92), Value(0.72), get(c2_106939, NM(77), SITE(175171)), get(c2_106939, NM(147), SITE(175172))}; call(G.outside4_5405, undefined, t266058, uint32_t(5)); });
}
// function 165900
Value w19847(const Call& c) { (void)c;      
return Value(1.0);
}
// function 166219
Value w19894(const Call& c) { Globals& G = *now_; (void)c;   const double u_107239 = num(c.fn->held_()[0]);  Value p_107241 = c[0]; 
(void)({ const Value t266972 = p_107241; ({ const Value t266973[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16801), G.INK14_5424, Value(0.004)}; invoke(t266972, NM(231), SITE(175818), t266973, uint32_t(7)); }); });
(void)({ const Value t266974 = p_107241; ({ const Value t266975[] = {Value(0.035), Value(0.045), Value(0.014), TX(16802), G.INK14_5424, Value(0.003)}; invoke(t266974, NM(137), SITE(175819), t266975, uint32_t(6)); }); });
(void)({ const Value t266976 = p_107241; ({ const Value t266977[] = {TX(16803), Value(0.0), TX(16804), Value(0.006)}; invoke(t266976, NM(232), SITE(175820), t266977, uint32_t(4)); }); });
(void)({ const Value t266978 = p_107241; ({ const Value t266979[] = {Value(0.05), Value(0.03), Value(0.004), TX(16805), Value(0.0)}; invoke(t266978, NM(137), SITE(175821), t266979, uint32_t(5)); }); });
if (truthy(({ const Value t266980[] = {Value(u_107239), Value(3.0), Value(5.5)}; call(G.on6_5426, undefined, t266980, uint32_t(3)); }))) {
(void)({ const Value t266981 = p_107241; ({ const Value t266982[] = {Value(0.05), Value(0.03), Value(function(w19895, "", 1, {}, 2))}; invoke(t266981, NM(447), SITE(175822), t266982, uint32_t(3)); }); });
}
return undefined;
}
// tyre2 166366
Value f19917(double x_107324, Value y_107325, double l_107326, Value p_107320) { Globals& G = *now_; if (missing(l_107326)) l_107326 = 1.0; 
(void)({ const Value t267226 = p_107320; ({ const Value t267227[] = {Value((x_107324 - (l_107326 / 2.0))), y_107325, Value(l_107326), Value(0.3), TX(1761), G.INK14_5424, Value(0.05)}; invoke(t267226, NM(152), SITE(175976), t267227, uint32_t(7)); }); });
{ double a2_107327 = (((-l_107326) / 2.0) + 0.06);
for (; (a2_107327 < ((l_107326 / 2.0) - 0.04)); (void)(a2_107327 = (a2_107327 + 0.09))) {
(void)({ const Value t267229 = p_107320; ({ const Value t267230[] = {listed({listed({Value((x_107324 + a2_107327)), add(y_107325, Value(0.03))}), listed({Value((x_107324 + a2_107327)), add(y_107325, Value(0.27))})}), TX(16839), Value(0.02)}; invoke(t267229, NM(198), SITE(175977), t267230, uint32_t(3)); }); });
} }
return undefined;
}
// function 166432
Value w19927(const Call& c) { (void)c;     Value m3_107374 = c[0]; 
return listed({Value((num(element(m3_107374, 1.0)) / 100.0)), Value((num(element(m3_107374, 2.0)) / 100.0))});
}
// function 166551
Value w19960(const Call& c) { Globals& G = *now_; (void)c;   const Value d_107424 = c.fn->held_()[0]; const Value o_107429 = c.fn->held_()[1]; const Value dx_107427 = c.fn->held_()[2]; const Value G17_107425 = c.fn->held_()[3]; const Value pitch_107426 = c.fn->held_()[4]; const Value j_107428 = c.fn->held_()[5];  Value p_107430 = c[0]; 
if (truthy(({ const Value t267424 = ({ Value t267422 = G.outside2_1763; element(t267422, get(d_107424, NM(158), SITE(176076))); }); !truthy(t267424) ? t267424 : Value(!truthy(({ const Value t267423 = get(o_107429, NM(955), SITE(176077)); !truthy(t267423) ? t267423 : Value(equal(get(d_107424, NM(158), SITE(176078)), TX(4435))); }))); }))) {
(void)({ const Value t267425 = p_107430; ({ const Value t267426[] = {dx_107427, Value(0.0), Value(function(w19961, "", 1, {d_107424, G17_107425, pitch_107426, j_107428, o_107429}, 2))}; invoke(t267425, NM(447), SITE(176079), t267426, uint32_t(3)); }); });
}
if (equal(get(d_107424, NM(158), SITE(176080)), TX(1339))) {
(void)({ const Value t267427 = p_107430; ({ const Value t267428[] = {dx_107427, get(get(G17_107425, NM(562), SITE(176081)), NM(152), SITE(176082)), Value(function(w19962, "", 1, {G17_107425, j_107428}, 2)), pitch_107426}; invoke(t267427, NM(447), SITE(176083), t267428, uint32_t(4)); }); });
}
return undefined;
}
// function 166566
Value w19968(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_107447 = c.fn->held_()[0]; const Value t_107448 = c.fn->held_()[1]; const Value run9_107449 = c.fn->held_()[2];  Value p_107450 = c[0]; 
return ({ const Value t267457[] = {p_107450, Value((num(get(G17_107447, NM(563), SITE(176103))) - 0.3)), made(SHAPE(906), {t_107448, run9_107449})}; call(G.dropped_5452, undefined, t267457, uint32_t(3)); });
}
// S20 167039
Value w19985(const Call& c) { Globals& G = *now_; (void)c;     Value t_107501 = c[0]; Value a2_107502 = c[1]; Value b_107503 = c[2]; 
return ({ const Value t267561[] = {Value(({ double t267562 = (num(t_107501) - num(a2_107502)); (t267562 / (num(b_107503) - num(a2_107502))); }))}; call(G.ease5_1679, undefined, t267561, uint32_t(1)); });
}
// paint 167616
Value w20018(const Call& c) { (void)c;     Value c2_107602 = c[0]; 
return f6039(c2_107602);
}
// function 168090
Value w20075(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107739 = c.fn->held_()[0]; const Value a2_107735 = c.fn->held_()[1]; const Value P15_107734 = c.fn->held_()[2];  Value p_107740 = c[0]; 
Value u_107741 = ({ const Value t267982[] = {t_107739, Value(0.6), Value(4.8)}; call(G.S23_5510, undefined, t267982, uint32_t(3)); }); Value x_107742 = ({ const Value t267983[] = {add(a2_107735, Value(0.3)), Value((num(get(P15_107734, NM(198), SITE(176493))) - 1.3)), u_107741}; call(G.mix28_5507, undefined, t267983, uint32_t(3)); });
{ double n3_107743 = 0.0;
for (; (n3_107743 < 9.0); (n3_107743 = (n3_107743 + 1.0))) {
(void)({ const Value t267985 = p_107740; ({ const Value t267986[] = {Value((num(add(x_107742, Value((Jmod(n3_107743, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_107743 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_107743) & i32(1.0))) ? TX(3918) : TX(16888)), Value(0.0)}; invoke(t267985, NM(137), SITE(176494), t267986, uint32_t(5)); }); });
} }
return undefined;
}
// function 168311
Value w20144(const Call& c) { (void)c;     Value c2_107930 = c[0]; 
return get(c2_107930, NM(1297), SITE(176875));
}
// X 169384
Value w20285(const Call& c) { (void)c;   const double cx_108294 = num(c.fn->held_()[0]); const double k_108290 = num(c.fn->held_()[1]);  Value m3_108296 = c[0]; 
return Value((cx_108294 + (num(m3_108296) * k_108290)));
}
// function 171279
Value w20589(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109297 = c.fn->held_()[0];  Value p3_109304 = c[0]; 
return ({ const Value t272502[] = {p3_109304, made(SHAPE(2766), {get(w_109297, NM(1027), SITE(180255)), Value(({ double t272504 = ({ Value t272503 = get(w_109297, NM(108), SITE(180256)); (num(t272503) - num(get(w_109297, NM(142), SITE(180257)))); }); (t272504 / num(get(G.TRUCK2_5669, NM(152), SITE(180258)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5670, undefined, t272502, uint32_t(2)); });
}
// function 171422
Value w20613(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t272671 = Value(object()); set(self, NM(4088), t272671, SITE(180373)); t272671; });
return undefined;
}
// arm 172496
Value w20743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_109935 = get(get(self, NM(663), SITE(181697)), NM(579), SITE(181698)); Value t_109936 = get(self, NM(147), SITE(181699));
if (((!truthy(lengthOf(H6_109935, SITE(181700))) || less(t_109936, element(({ const Value t274169 = H6_109935; ({ const Value t274170[] = {Value((-1.0))}; invoke(t274169, NM(53), SITE(181701), t274170, uint32_t(1)); }); }), 0.0), 3)) || less(t_109936, element(element(H6_109935, 0.0), 0.0), 0))) {
return null;
}
double i_109937 = 0.0;
while ((({ double t274171 = i_109937; (t274171 < (num(lengthOf(H6_109935, SITE(181702))) - 2.0)); }) && less(element(element(H6_109935, (i_109937 + 1.0)), 0.0), t_109936, 2))) {
(i_109937 = (i_109937 + 1.0));
}
Value a2_109938 = element(H6_109935, i_109937); Value b_109939 = element(H6_109935, (i_109937 + 1.0)); Value u_109940 = ({ const Value t274172[] = {Value(({ double t274174 = (num(t_109936) - num(element(a2_109938, 0.0))); (t274174 / Jmax(0.001, ({ Value t274173 = element(b_109939, 0.0); (num(t274173) - num(element(a2_109938, 0.0))); }))); }))}; call(G.ease25_5706, undefined, t274172, uint32_t(1)); }); Value x_109941 = ({ const Value t274175[] = {element(a2_109938, 1.0), element(b_109939, 1.0), u_109940}; call(G.mix36_5705, undefined, t274175, uint32_t(3)); }); double arc2_109942 = ((((std::fabs(({ Value t274176 = element(a2_109938, 1.0); (num(t274176) - num(element(b_109939, 1.0))); })) > 0.1) && less(element(a2_109938, 1.0), Value(1.0), 0)) && less(element(b_109939, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_109940) * M_PI))) : 0.0);
return made(SHAPE(2779), {x_109941, add(({ const Value t274177[] = {element(a2_109938, 2.0), element(b_109939, 2.0), u_109940}; call(G.mix36_5705, undefined, t274177, uint32_t(3)); }), Value(arc2_109942)), element(a2_109938, 3.0), element(({ const Value t274178[] = {get(get(self, NM(663), SITE(181703)), NM(936), SITE(181704)), t_109936}; call(G.last2_5723, undefined, t274178, uint32_t(2)); }), 1.0)});
}
// bands 173041
Value w20815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110257 = c[0]; Value a2_110258 = c[1]; Value b_110259 = c[2]; Value sway2_110260 = c[3]; 
double n3_110261 = Jmin(10.0, num(lengthOf(get(get(self, NM(232), SITE(182253)), NM(2334), SITE(182254)), SITE(182255))));
(void)({ const Value t275007 = p_110257; ({ const Value t275008[] = {a2_110258, b_110259, Value(function(w20816, "", 1, {Value(n3_110261)}, 2)), sway2_110260}; invoke(t275007, NM(447), SITE(182256), t275008, uint32_t(4)); }); });
return undefined;
}
// fore 173229
Value w20844(const Call& c) { Globals& G = *now_; (void)c;     Value p_110399 = c[0]; Value w_110400 = c[1]; Value h4_110401 = c[2]; Value t275258 = c[3]; if (t275258.undef()) t275258 = Value(object()); Value o_110402 = t275258; 
(void)({ const Value t275259[] = {p_110399, w_110400, h4_110401, TX(17476), TX(17477)}; call(G.night10_5769, undefined, t275259, uint32_t(5)); });
{ double i_110404 = 0.0;
for (; (i_110404 < 14.0); (i_110404 = (i_110404 + 1.0))) {
(void)({ const Value t275261 = p_110399; ({ const Value t275262[] = {Value(({ double t275264 = ((i_110404 * 0.9) - 0.2); (t275264 + (0.4 * num(({ const Value t275263[] = {Value(6.0), Value(i_110404)}; call(G.hash_228, undefined, t275263, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t275265[] = {Value(7.0), Value(i_110404)}; call(G.hash_228, undefined, t275265, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t275266[] = {Value(8.0), Value(i_110404)}; call(G.hash_228, undefined, t275266, uint32_t(2)); }))))), TX(17478), Value(0.0)}; invoke(t275261, NM(137), SITE(182399), t275262, uint32_t(5)); }); });
} }
Value a2_110403 = ({ const Value t275267 = get(o_110402, NM(377), SITE(182400)); !t275267.none() ? t275267 : Value(6.2); });
(void)({ const Value t275268 = p_110399; ({ const Value t275269[] = {a2_110403, Value(0.0), Value(((num(w_110400) - num(a2_110403)) + 0.2)), h4_110401, TX(16400), G.INK21_5750}; invoke(t275268, NM(152), SITE(182401), t275269, uint32_t(6)); }); });
(void)({ const Value t275270 = p_110399; ({ const Value t275271[] = {a2_110403, Value(0.0), Value(((num(w_110400) - num(a2_110403)) + 0.2)), Value(0.5), TX(17479), Value(0.0)}; invoke(t275270, NM(152), SITE(182402), t275271, uint32_t(6)); }); });
(void)({ const Value t275272 = p_110399; ({ const Value t275273[] = {add(a2_110403, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17480), G.INK21_5750}; invoke(t275272, NM(152), SITE(182403), t275273, uint32_t(6)); }); });
for (Walk t275274(listed({Value(0.6), Value(1.0), Value(1.4)})); t275274.next();) { Value y_110405 = t275274.now();
{
(void)({ const Value t275275 = p_110399; ({ const Value t275276[] = {add(a2_110403, Value(0.34)), y_110405, Value(2.82), Value(0.03), TX(4118), Value(0.0)}; invoke(t275275, NM(152), SITE(182404), t275276, uint32_t(6)); }); });
{ double i_110406 = 0.0;
for (; (i_110406 < 17.0); (i_110406 = (i_110406 + 1.0))) {
(void)({ const Value t275278 = p_110399; ({ const Value t275279[] = {({ Value t275280 = add(a2_110403, Value(0.38)); add(t275280, Value((i_110406 * 0.163))); }), add(y_110405, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t275281[] = {Value(double(i32((num(y_110405) * 9.0)) | i32(0.0))), Value(i_110406)}; call(G.hash_228, undefined, t275281, uint32_t(2)); }))))), ({ Value t275283 = listed({TX(17481), TX(17482), TX(16744), TX(17483), TX(3899), TX(17484)}); element(t275283, double(i32((num(({ const Value t275282[] = {Value(i_110406), Value(double(i32((num(y_110405) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_228, undefined, t275282, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t275278, NM(152), SITE(182405), t275279, uint32_t(6)); }); });
} }
}
}
for (Walk t275284(listed({Value(1.0), Value(2.0)})); t275284.next();) { Value b_110407 = t275284.now();
(void)({ const Value t275285 = p_110399; ({ const Value t275286[] = {add(add(a2_110403, Value(0.3)), b_110407), Value(0.55), Value(0.05), Value(1.5), TX(17485), Value(0.0)}; invoke(t275285, NM(152), SITE(182406), t275286, uint32_t(6)); }); });
}
(void)({ const Value t275287 = p_110399; ({ const Value t275288[] = {add(a2_110403, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17486), G.INK21_5750}; invoke(t275287, NM(152), SITE(182407), t275288, uint32_t(6)); }); });
(void)({ const Value t275289 = p_110399; ({ const Value t275290[] = {add(a2_110403, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17487), Value(0.0)}; invoke(t275289, NM(152), SITE(182408), t275290, uint32_t(6)); }); });
(void)({ const Value t275291 = p_110399; ({ const Value t275292[] = {add(a2_110403, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17488), Value(0.0)}; invoke(t275291, NM(152), SITE(182409), t275292, uint32_t(6)); }); });
(void)({ const Value t275293 = p_110399; ({ const Value t275294[] = {TX(7833), add(a2_110403, Value(3.92)), Value(1.6), Value(0.16), TX(17057)}; invoke(t275293, NM(147), SITE(182410), t275294, uint32_t(5)); }); });
(void)({ const Value t275295[] = {p_110399, w_110400, TX(17489)}; call(G.tarmac2_5771, undefined, t275295, uint32_t(3)); });
for (Walk t275296(({ const Value t275297 = get(o_110402, NM(903), SITE(182411)); truthy(t275297) ? t275297 : listed({Value(2.05), Value(5.9)}); })); t275296.next();) { Value b_110408 = t275296.now();
{
(void)({ const Value t275298 = p_110399; ({ const Value t275299[] = {Value((num(b_110408) - 0.1)), Value((G.BACK6_5754 - 0.04)), Value(0.2), h4_110401, ({ const Value t275300 = p_110399; ({ const Value t275301[] = {Value((num(b_110408) - 0.1)), Value(0.0), add(b_110408, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17490)}), listed({Value(0.4), TX(17491)}), listed({Value(1.0), TX(17492)})}; invoke(t275300, NM(251), SITE(182412), t275301, uint32_t(7)); }); }), G.INK21_5750}; invoke(t275298, NM(152), SITE(182413), t275299, uint32_t(6)); }); });
(void)({ const Value t275302 = p_110399; ({ const Value t275303[] = {Value((num(b_110408) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17057), Value(0.0)}; invoke(t275302, NM(152), SITE(182414), t275303, uint32_t(6)); }); });
}
}
for (Walk t275304(({ const Value t275306 = get(o_110402, NM(907), SITE(182415)); truthy(t275306) ? t275306 : listed({listed({Value(3.0), Value(3.3)})}); })); t275304.next();) { const Value t275305 = listOf(t275304.now()); Value n3_110409 = element(t275305, 0.0); Value b_110410 = element(t275305, 1.0);
(void)({ const Value t275307[] = {p_110399, b_110410, n3_110409}; call(G.pumpAt_5773, undefined, t275307, uint32_t(3)); });
}
return undefined;
}
// back 173949
Value w20954(const Call& c) { Globals& G = *now_; (void)c;     Value p_110723 = c[0]; Value w_110724 = c[1]; Value h4_110725 = c[2]; 
(void)({ const Value t276129[] = {p_110723, Value((-0.1)), add(w_110724, Value(0.2)), h4_110725, TX(17599), TX(3794)}; call(G.block6_5772, undefined, t276129, uint32_t(6)); });
(void)({ const Value t276130[] = {p_110723, Value(0.7), Value(2.6), Value(1.6), TX(17600)}; call(G.planks3_5781, undefined, t276130, uint32_t(5)); });
for (Walk t276131(listed({Value(0.12), Value(1.02)})); t276131.next();) { Value y_110726 = t276131.now();
(void)({ const Value t276132 = p_110723; ({ const Value t276133[] = {Value(0.72), y_110726, Value(2.56), Value(0.1), TX(17601), G.INK21_5750}; invoke(t276132, NM(152), SITE(182761), t276133, uint32_t(6)); }); });
}
for (Walk t276134(listed({Value(0.13), Value(1.03)})); t276134.next();) { Value y_110727 = t276134.now();
{
(void)({ const Value t276135 = p_110723; ({ const Value t276136[] = {Value(0.6), y_110727, Value(0.5), Value(0.07), TX(5617), G.INK21_5750, Value(0.02)}; invoke(t276135, NM(152), SITE(182762), t276136, uint32_t(7)); }); });
(void)({ const Value t276137 = p_110723; ({ const Value t276138[] = {Value(1.02), add(y_110727, Value(0.035)), Value(0.014), TX(1748), Value(0.0)}; invoke(t276137, NM(137), SITE(182763), t276138, uint32_t(5)); }); });
}
}
(void)({ const Value t276139 = p_110723; ({ const Value t276140[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4205), G.INK21_5750, Value(0.015)}; invoke(t276139, NM(152), SITE(182764), t276140, uint32_t(7)); }); });
(void)({ const Value t276141 = p_110723; ({ const Value t276142[] = {Value(1.96), Value(0.9), Value(0.035), TX(3895), G.INK21_5750, Value(0.006)}; invoke(t276141, NM(137), SITE(182765), t276142, uint32_t(6)); }); });
(void)({ const Value t276143 = p_110723; ({ const Value t276144[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1761), Value(0.0)}; invoke(t276143, NM(152), SITE(182766), t276144, uint32_t(6)); }); });
(void)({ const Value t276145 = p_110723; ({ const Value t276146[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1687), G.INK21_5750, Value(0.02)}; invoke(t276145, NM(152), SITE(182767), t276146, uint32_t(7)); }); });
{ double i_110728 = 0.0;
for (; (i_110728 < 17.0); (i_110728 = (i_110728 + 1.0))) {
{
double a2_110729 = (1.82 + (0.28 * num(({ const Value t276148[] = {Value(1.0), Value(i_110728)}; call(G.hash_228, undefined, t276148, uint32_t(2)); })))); double y_110730 = (0.72 + (0.28 * num(({ const Value t276149[] = {Value(2.0), Value(i_110728)}; call(G.hash_228, undefined, t276149, uint32_t(2)); })))); double r_110731 = (0.06 + (0.13 * num(({ const Value t276150[] = {Value(3.0), Value(i_110728)}; call(G.hash_228, undefined, t276150, uint32_t(2)); }))));
(void)({ const Value t276151 = p_110723; ({ const Value t276152[] = {listed({listed({Value(a2_110729), Value(y_110730)}), listed({Value((a2_110729 + (r_110731 * (num(({ const Value t276153[] = {Value(4.0), Value(i_110728)}; call(G.hash_228, undefined, t276153, uint32_t(2)); })) - 0.35)))), Value((y_110730 - (r_110731 * 0.6)))})}), (truthy(Jmod(i_110728, 3.0)) ? TX(1747) : TX(17602)), Value(0.007)}; invoke(t276151, NM(198), SITE(182768), t276152, uint32_t(3)); }); });
}
} }
(void)({ const Value t276154 = p_110723; ({ const Value t276155[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17603), G.INK21_5750, Value(0.004)}; invoke(t276154, NM(236), SITE(182769), t276155, uint32_t(4)); }); });
(void)({ const Value t276156[] = {p_110723, w_110724, TX(17604), Value(0.06)}; call(G.tarmac2_5771, undefined, t276156, uint32_t(4)); });
{ double i_110732 = 0.0;
for (; (i_110732 < 12.0); (i_110732 = (i_110732 + 1.0))) {
(void)({ const Value t276158 = p_110723; ({ const Value t276159[] = {listed({listed({Value((num(({ const Value t276160[] = {Value(5.0), Value(i_110732)}; call(G.hash_228, undefined, t276160, uint32_t(2)); })) * num(w_110724))), Value(0.06)}), listed({Value(((num(({ const Value t276161[] = {Value(5.0), Value(i_110732)}; call(G.hash_228, undefined, t276161, uint32_t(2)); })) * num(w_110724)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t276162[] = {Value(6.0), Value(i_110732)}; call(G.hash_228, undefined, t276162, uint32_t(2)); })))))})}), TX(17587), Value(0.008)}; invoke(t276158, NM(198), SITE(182770), t276159, uint32_t(3)); }); });
} }
(void)({ const Value t276163 = p_110723; ({ const Value t276164[] = {Value(2.65), Value((-0.07)), Value(function(w20955, "", 1, {}, 2))}; invoke(t276163, NM(447), SITE(182771), t276164, uint32_t(3)); }); });
(void)({ const Value t276165 = p_110723; ({ const Value t276166[] = {Value(3.72), Value((-0.06)), Value(function(w20956, "", 1, {}, 2))}; invoke(t276165, NM(447), SITE(182772), t276166, uint32_t(3)); }); });
return undefined;
}
// function 174010
Value w20962(const Call& c) { (void)c;     Value p2_110751 = c[0]; 
(void)({ const Value t276223 = p2_110751; ({ const Value t276224[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(870), {Value(1.0), Value(1.0)})}; invoke(t276223, NM(957), SITE(182794), t276224, uint32_t(5)); }); });
(void)({ const Value t276225 = p2_110751; ({ const Value t276226[] = {TX(17619), Value(0.0), Value(0.36), Value(0.1), TX(1687)}; invoke(t276225, NM(147), SITE(182795), t276226, uint32_t(5)); }); });
return undefined;
}
// function 174228
Value w21001(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110849 = c[0]; 
return ({ const Value t276567[] = {p2_110849, made(SHAPE(919), {TX(3874)})}; call(G.mug_1720, undefined, t276567, uint32_t(2)); });
}
// live 174310
Value w21013(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110866 = c.fn->held_()[0]; const bool T5_110867 = truthy(c.fn->held_()[1]); const Value y02_110869 = c.fn->held_()[2]; const Value draw4_110868 = c.fn->held_()[3]; const Value big3_110870 = c.fn->held_()[4]; const double foot8_110873 = num(c.fn->held_()[5]); const Value bw_110871 = c.fn->held_()[6]; const Value bh_110872 = c.fn->held_()[7];  Value p_110883 = c[0]; Value t_110884 = c[1]; 
(void)({ const Value t276662 = p_110883; ({ const Value t276663[] = {Value(3.3), Value(0.0), Value(function(w21014, "", 1, {q2_110866, Value(T5_110867), y02_110869, draw4_110868, big3_110870, t_110884, Value(foot8_110873), bw_110871, bh_110872}, 2))}; invoke(t276662, NM(447), SITE(182939), t276663, uint32_t(3)); }); });
(void)({ const Value t276664[] = {p_110883, Value(4.75), TX(2821), ({ Obj* t276665 = object(3); t276665->put(NM(147), t_110884); t276665->put(NM(139), Value((-1.0))); copyInto(t276665, (T5_110867 ? ({ Obj* t276666 = object(2); t276666->put(NM(138), (less(t_110884, Value(3.0), 0) ? TX(997) : TX(511))); copyInto(t276666, (less(t_110884, Value(3.0), 3) ? made(SHAPE(925), {made(SHAPE(1416), {listed({({ const Value t276667[] = {Value(0.2), Value(0.52), ({ const Value t276668[] = {t_110884, Value(3.0), Value(3.5)}; call(G.st3_5707, undefined, t276668, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276667, uint32_t(3)); }), ({ const Value t276669[] = {Value((-0.22)), Value((-0.26)), ({ const Value t276670[] = {t_110884, Value(3.0), Value(3.5)}; call(G.st3_5707, undefined, t276670, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276669, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t276666}; }) : (less(t_110884, Value(4.4), 0) ? made(SHAPE(925), {made(SHAPE(644), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t276671[] = {Value(((num(t_110884) - 2.4) / 2.0))}; call(G.clamp52_5751, undefined, t276671, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(577), {TX(997)})))); Value{t276665}; })}; call(G.man2_5760, undefined, t276664, uint32_t(4)); });
(void)({ const Value t276672[] = {p_110883, Value(1.95), TX(2925), made(SHAPE(1086), {add(t_110884, Value(1.0)), TX(64)})}; call(G.man2_5760, undefined, t276672, uint32_t(4)); });
return undefined;
}
// function 175234
Value w21141(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111317 = c[0]; 
(void)({ const Value t277638 = p2_111317; ({ const Value t277639[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17842), G.INK22_5805, Value(0.002), Value(0.0016)}; invoke(t277638, NM(152), SITE(183491), t277639, uint32_t(8)); }); });
{ double i_111318 = 0.0;
for (; (i_111318 < 14.0); (i_111318 = (i_111318 + 1.0))) {
(void)({ const Value t277641 = p2_111317; ({ const Value t277642[] = {listed({listed({Value(0.01), Value((0.285 - (i_111318 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_111318 * 0.02)))})}), TX(17843), Value(0.0008)}; invoke(t277641, NM(198), SITE(183492), t277642, uint32_t(3)); }); });
} }
(void)({ const Value t277643 = p2_111317; ({ const Value t277644[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17844), Value(0.001)}; invoke(t277643, NM(198), SITE(183493), t277644, uint32_t(3)); }); });
for (Walk t277645(listed({Value(0.1), Value(0.2)})); t277645.next();) { Value a2_111319 = t277645.now();
(void)({ const Value t277646 = p2_111317; ({ const Value t277647[] = {listed({listed({a2_111319, Value(0.0)}), listed({a2_111319, Value(0.32)})}), TX(17845), Value(0.0016)}; invoke(t277646, NM(198), SITE(183494), t277647, uint32_t(3)); }); });
}
(void)({ const Value t277648 = p2_111317; ({ const Value t277649[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17845), Value(0.0016)}; invoke(t277648, NM(198), SITE(183495), t277649, uint32_t(3)); }); });
(void)({ const Value t277650[] = {p2_111317, TX(17846), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5849, undefined, t277650, uint32_t(5)); });
(void)({ const Value t277651[] = {p2_111317, TX(17847), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5849, undefined, t277651, uint32_t(5)); });
(void)({ const Value t277652[] = {p2_111317, TX(17848), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5849, undefined, t277652, uint32_t(5)); });
(void)({ const Value t277653[] = {p2_111317, TX(17849), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5849, undefined, t277653, uint32_t(5)); });
(void)({ const Value t277654[] = {p2_111317, TX(17850), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5849, undefined, t277654, uint32_t(5)); });
(void)({ const Value t277655[] = {p2_111317, TX(17851), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5849, undefined, t277655, uint32_t(5)); });
(void)({ const Value t277656 = p2_111317; ({ const Value t277657[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17852), Value(0.003)}; invoke(t277656, NM(198), SITE(183496), t277657, uint32_t(3)); }); });
(void)({ const Value t277658 = p2_111317; ({ const Value t277659[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17852), Value(0.003)}; invoke(t277658, NM(198), SITE(183497), t277659, uint32_t(3)); }); });
return undefined;
}
// live 175388
Value w21164(const Call& c) { Globals& G = *now_; (void)c;     Value p_111373 = c[0]; Value t_111374 = c[1]; Value q3_111375 = c[2]; 
(void)({ const Value t277881 = p_111373; ({ const Value t277882[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w21165, "", 1, {q3_111375, t_111374}, 2))}; invoke(t277881, NM(305), SITE(183588), t277882, uint32_t(5)); }); });
(void)({ const Value t277883 = p_111373; ({ const Value t277884[] = {Value(1.85), Value(0.0), Value(function(w21166, "", 1, {q3_111375}, 2)), Value(0.022)}; invoke(t277883, NM(447), SITE(183589), t277884, uint32_t(4)); }); });
(void)({ const Value t277885 = q3_111375; ({ const Value t277886[] = {p_111373, t_111374, TX(14587), Value(4.75), made(SHAPE(1335), {Value((-1.0)), TX(997)})}; invoke(t277885, NM(2040), SITE(183590), t277886, uint32_t(5)); }); });
(void)({ const Value t277887 = q3_111375; ({ const Value t277888[] = {p_111373, t_111374, TX(2931), Value(1.1), made(SHAPE(1669), {TX(982), TX(736)})}; invoke(t277887, NM(2040), SITE(183591), t277888, uint32_t(5)); }); });
(void)({ const Value t277889[] = {p_111373, t_111374, Value(3.7), Value(1.2)}; call(G.steam3_5768, undefined, t277889, uint32_t(4)); });
return undefined;
}
// home 175734
Value w21228(const Call& c) { (void)c;      
return made(SHAPE(2829), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4449), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17987), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w21229, "back", 4, {}, 2)), Value(function(w21232, "live", 3, {}, 2)), Value(function(w21234, "over", 1, {}, 2))});
}
// back 175828
Value w21244(const Call& c) { Globals& G = *now_; (void)c;     Value p_111549 = c[0]; Value w_111550 = c[1]; Value h4_111551 = c[2]; 
(void)({ const Value t278477[] = {p_111549, w_111550, h4_111551, made(SHAPE(1084), {listed({TX(4770), TX(4771)}), listed({TX(4772), TX(4773)}), TX(4774), TX(4775), Value(0.7), Value(0.2), TX(4776)})}; call(G.strip3_5842, undefined, t278477, uint32_t(4)); });
(void)({ const Value t278478 = p_111549; ({ const Value t278479[] = {Value((-0.1)), Value(0.36), add(w_111550, Value(0.2)), Value(0.16), TX(4777), Value(0.0)}; invoke(t278478, NM(152), SITE(183833), t278479, uint32_t(6)); }); });
(void)({ const Value t278480 = p_111549; ({ const Value t278481[] = {Value((-0.1)), Value((-0.2)), add(w_111550, Value(0.2)), Value(0.07), TX(18003), Value(0.0)}; invoke(t278480, NM(152), SITE(183834), t278481, uint32_t(6)); }); });
(void)({ const Value t278482[] = {p_111549, TX(18004), Value(2.0), Value((-0.43)), Value(0.15), TX(18003)}; call(G.hand5_5849, undefined, t278482, uint32_t(6)); });
return undefined;
}
// launch 175845
Value w21248(const Call& c) { (void)c;      
return f6305(1.0);
}
// now3 176102
Value w21279(const Call& c) { (void)c;     Value q2_111644 = c[0]; Value t_111645 = c[1]; 
return Value((!truthy(get(q2_111644, NM(946), SITE(183959))) ? (-1.0) : (truthy(get(q2_111644, NM(541), SITE(183958))) ? 99.0 : (num(t_111645) - num(get(q2_111644, NM(4107), SITE(183957)))))));
}
// function 176487
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111934 = c[0]; 
(void)({ const Value t279438 = p2_111934; ({ const Value t279439[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18156), G.INK22_5805, Value(0.0), Value(0.003)}; invoke(t279438, NM(152), SITE(184271), t279439, uint32_t(8)); }); });
(void)({ const Value t279440 = p2_111934; ({ const Value t279441[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18160), Value(0.0)}; invoke(t279440, NM(231), SITE(184272), t279441, uint32_t(6)); }); });
return undefined;
}
// cross 176580
Value w21389(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111997 = c[0]; 
return ({ const Value t279586[] = {Value(0.9), Value(0.0), Value(function(w21390, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(3980), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17969), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w21391, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279586, uint32_t(4)); });
}
// live 176708
Value w21412(const Call& c) { Globals& G = *now_; (void)c;     Value p_112074 = c[0]; Value t_112075 = c[1]; Value q3_112076 = c[2]; 
Value h4_112077 = get(q3_112076, NM(215), SITE(184445)); bool later_112078 = less(({ Value t279781; t279781 = ({ const Value t279782 = get(q3_112076, NM(232), SITE(184446)); if (t279782.none()) goto L279780; get(t279782, NM(140), SITE(184447)); }); L279780: t279781; }), Value(20.0), 1);
(void)({ const Value t279783 = p_112074; ({ const Value t279784[] = {Value(0.42), Value((num(h4_112077) * 0.13)), Value(0.34), Value((num(h4_112077) * 0.42)), ({ const Value t279785 = p_112074; ({ const Value t279786[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4205)}), listed({Value(0.5), TX(1712)}), listed({Value(1.0), TX(4205)})}; invoke(t279785, NM(251), SITE(184448), t279786, uint32_t(7)); }); }), G.INK22_5805, Value(0.012), Value(0.003)}; invoke(t279783, NM(152), SITE(184449), t279784, uint32_t(8)); }); });
(void)({ const Value t279787 = p_112074; ({ const Value t279788[] = {Value(0.53), Value((num(h4_112077) * 0.24)), Value(0.12), Value((num(h4_112077) * 0.2)), TX(4521), G.INK22_5805, Value(0.01), Value(0.003)}; invoke(t279787, NM(152), SITE(184450), t279788, uint32_t(8)); }); });
(void)({ const Value t279789 = p_112074; ({ const Value t279790[] = {Value(0.59), Value((num(h4_112077) * 0.34)), Value(0.028), TX(3866), G.INK22_5805, Value(0.003)}; invoke(t279789, NM(137), SITE(184451), t279790, uint32_t(6)); }); });
(void)({ const Value t279791 = p_112074; ({ const Value t279792[] = {Value(0.582), Value(((num(h4_112077) * 0.34) + 0.008)), Value(0.008), TX(18208), Value(0.0)}; invoke(t279791, NM(137), SITE(184452), t279792, uint32_t(5)); }); });
for (Walk t279793(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t279793.next();) { const Value t279794 = listOf(t279793.now()); Value a2_112080 = element(t279794, 0.0); Value b_112081 = element(t279794, 1.0);
(void)({ const Value t279795[] = {p_112074, a2_112080, Value((num(h4_112077) * num(b_112081))), Value(0.015)}; call(G.bolt_5862, undefined, t279795, uint32_t(4)); });
}
if (later_112078) {
{
if (!equal(get(q3_112076, NM(946), SITE(184453)), TX(2528))) {
for (Walk t279796(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t279796.next();) { const Value t279797 = listOf(t279796.now()); Value a2_112082 = element(t279797, 0.0); Value s2_112083 = element(t279797, 1.0);
(void)({ const Value t279798 = p_112074; ({ const Value t279799[] = {add(a2_112082, Value(0.02)), Value((num(h4_112077) * 0.82)), Value(function(w21413, "", 1, {}, 2)), Value(0.0), s2_112083}; invoke(t279798, NM(447), SITE(184454), t279799, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_112079 = (truthy(get(q3_112076, NM(541), SITE(184455))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t279800[] = {Value((num(t_112075) * 2.4))}; call(G.sin11_5808, undefined, t279800, uint32_t(1)); })))));
(void)({ const Value t279801 = p_112074; ({ const Value t279802[] = {Value(0.725), Value((num(h4_112077) * 0.49)), Value(function(w21414, "", 1, {}, 2)), Value(((-0.2) + r_112079))}; invoke(t279801, NM(447), SITE(184456), t279802, uint32_t(4)); }); });
(void)({ const Value t279803 = p_112074; ({ const Value t279804[] = {Value(0.42), Value((num(h4_112077) * 0.6)), Value(0.26), Value(0.035), TX(3895), G.INK22_5805, Value(0.004), Value(0.0025)}; invoke(t279803, NM(152), SITE(184457), t279804, uint32_t(8)); }); });
(void)({ const Value t279805 = p_112074; ({ const Value t279806[] = {Value(0.52), Value(((num(h4_112077) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18209), G.INK22_5805, Value(0.008), Value(0.002)}; invoke(t279805, NM(152), SITE(184458), t279806, uint32_t(8)); }); });
(void)({ const Value t279807 = p_112074; ({ const Value t279808[] = {Value((0.55 + (0.006 * num(({ const Value t279809[] = {Value((num(t_112075) * 0.8))}; call(G.sin11_5808, undefined, t279809, uint32_t(1)); }))))), Value(((num(h4_112077) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16963), TX(18210), Value(0.0014)}; invoke(t279807, NM(231), SITE(184459), t279808, uint32_t(7)); }); });
(void)({ const Value t279810[] = {p_112074, t_112075, Value(0.9), h4_112077, Value(34.0)}; call(G.drops_5827, undefined, t279810, uint32_t(5)); });
return undefined;
}
// does 177006
Value w21475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112257 = c[0]; 
for (Walk t280221(({ const Value t280222 = s2_112257; ({ const Value t280223[] = {TX(220)}; invoke(t280222, NM(20), SITE(184689), t280223, uint32_t(1)); }); })); t280221.next();) { Value q2_112258 = t280221.now();
{
const Value t280226 = listOf(({ const Value t280224 = q2_112258; ({ const Value t280225[] = {TX(119)}; invoke(t280224, NM(20), SITE(184690), t280225, uint32_t(1)); }); })); Value who4_112259 = element(t280226, 0.0); Value what_112260 = element(t280226, 1.0);
(void)({ const Value t280227 = what_112260; put(get(self, NM(4106), SITE(184691)), who4_112259, t280227); t280227; });
(void)({ const Value t280229 = get(self, NM(475), SITE(184692)); const Value t280230 = who4_112259; Value t280228 = element(t280229, t280230); if (t280228.none()) { t280228 = get(self, NM(147), SITE(184693)); put(t280229, t280230, t280228); } t280228; });
if (({ Value t280232 = ({ const Value t280231[] = {who4_112259}; call(G.LOOK7_5812, undefined, t280231, uint32_t(1)); }); !equal(t280232, get(G.LOOKS5_5512, NM(937), SITE(184694))); })) {
(void)({ Value t280234; t280234 = ({ const Value t280235 = get(self, NM(1065), SITE(184695)); if (t280235.none()) goto L280233; ({ const Value t280236[] = {who4_112259}; invoke(t280235, NM(247), SITE(184696), t280236, uint32_t(1)); }); }); L280233: t280234; });
}
}
}
return undefined;
}
// pic2 177343
Value w21519(const Call& c) { Globals& G = *now_; (void)c;     Value g_112374 = c[0]; 
return glue({TX(18295), get(g_112374, NM(135), SITE(185212)), TX(14044), (truthy(get(g_112374, NM(1531), SITE(185215))) ? glue({TX(18296), ({ const Value t280707[] = {get(g_112374, NM(1531), SITE(185213))}; call(G.idOf_1453, undefined, t280707, uint32_t(1)); }), TX(18297)}) : glue({TX(18298), ({ const Value t280708 = get(g_112374, NM(1049), SITE(185214)); !t280708.none() ? t280708 : Value(0.0); }), TX(18297)})), TX(18299)});
}
// function 177845
Value w21609(const Call& c) { Globals& G = *now_; (void)c;     Value x_112529 = c[0]; 
return glue({TX(18376), (truthy(get(x_112529, NM(885), SITE(186059))) ? TX(3387) : (truthy(get(x_112529, NM(966), SITE(186058))) ? TX(4994) : TX(2))), TX(18377), (truthy(get(x_112529, NM(885), SITE(186061))) ? TX(3387) : (truthy(get(x_112529, NM(966), SITE(186060))) ? TX(4936) : TX(18378))), TX(4839), (truthy(get(x_112529, NM(885), SITE(186063))) ? TX(18379) : (truthy(get(x_112529, NM(966), SITE(186062))) ? TX(18380) : TX(18381))), TX(18367), ({ const Value t281469[] = {get(x_112529, NM(64), SITE(186064))}; call(G.h3_5881, undefined, t281469, uint32_t(1)); }), TX(17244), (truthy(get(x_112529, NM(885), SITE(186066))) ? TX(2) : ({ const Value t281470[] = {get(x_112529, NM(315), SITE(186065))}; call(G.h3_5881, undefined, t281470, uint32_t(1)); })), TX(18382)});
}
// reveal 177849
Value w21610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_112530 = c[0]; 
Value b_112531 = ({ const Value t281474 = ({ Arr* t281471 = array(1); spread(t281471, ({ const Value t281472 = get(self, NM(339), SITE(186067)); ({ const Value t281473[] = {TX(18383)}; invoke(t281472, NM(2428), SITE(186068), t281473, uint32_t(1)); }); })); Value{t281471}; }); ({ const Value t281475[] = {Value(function(w21611, "", 1, {id_112530}, 2))}; invoke(t281474, NM(370), SITE(186069), t281475, uint32_t(1)); }); }); Value p_112532 = ({ const Value t281476 = get(self, NM(339), SITE(186070)); ({ const Value t281477[] = {TX(18330)}; invoke(t281476, NM(2425), SITE(186071), t281477, uint32_t(1)); }); });
if ((!truthy(b_112531) || !truthy(p_112532))) {
return undefined;
}
Value a2_112533 = ({ const Value t281478 = b_112531; invoke(t281478, NM(11), SITE(186072), nullptr, uint32_t(0)); }); Value e_112534 = ({ const Value t281480 = ({ const Value t281479 = get(b_112531, NM(4126), SITE(186073)); truthy(t281479) ? t281479 : b_112531; }); invoke(t281480, NM(11), SITE(186074), nullptr, uint32_t(0)); }); Value q2_112535 = ({ const Value t281481 = p_112532; invoke(t281481, NM(11), SITE(186075), nullptr, uint32_t(0)); }); double by3_112536 = ({ double t281484 = (({ Value t281482 = get(e_112534, NM(1933), SITE(186076)); (num(t281482) - num(get(q2_112535, NM(1933), SITE(186077)))); }) + 12.0); Jmin(t281484, (({ Value t281483 = get(a2_112533, NM(13), SITE(186078)); (num(t281483) - num(get(q2_112535, NM(13), SITE(186079)))); }) - 8.0)); });
if ((by3_112536 > 0.0)) {
(void)({ const Value t281485 = p_112532; ({ const Value t281486[] = {made(SHAPE(2939), {Value(by3_112536), (truthy(({ Value t281488; t281488 = ({ const Value t281489 = get(self, NM(3602), SITE(186080)); const Value t281490 = get(t281489, NM(2423), SITE(186081)); if (t281490.none()) goto L281487; call(t281490, t281489, nullptr, uint32_t(0)); }); L281487: t281488; })) ? TX(14062) : TX(1495))})}; invoke(t281485, NM(4127), SITE(186082), t281486, uint32_t(1)); }); });
}
return undefined;
}
// function 177910
Value w21643(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112608 = c[0]; 
return ({ const Value t281741 = self; ({ const Value t281742[] = {c2_112608}; invoke(t281741, NM(1404), SITE(186325), t281742, uint32_t(1)); }); });
}
// bestKey 178263
Value w21753(const Call& c) { Globals& G = *now_; (void)c;     Value i_112839 = c[0]; Value t282481 = c[1]; if (t282481.undef()) t282481 = TX(18597); Value list5_112840 = t282481; 
Value m3_112841 = lengthOf(({ const Value t282482[] = {get(G.S36_5921, NM(438), SITE(187051)), call(G.ruled2_5995, undefined, nullptr, uint32_t(0))}; call(G.changed_4305, undefined, t282482, uint32_t(2)); }), SITE(187052));
return ({ Value t282486 = ({ Value t282485 = ({ Value t282483 = add(list5_112840, i_112839); add(t282483, (equal(get(G.S36_5921, NM(1360), SITE(187054)), Value(2.0)) ? TX(2) : add(TX(2846), get(G.S36_5921, NM(1360), SITE(187053))))); }); add(t282485, ((equal(get(G.S36_5921, NM(438), SITE(187056)), Value(2.0)) && !truthy(m3_112841)) ? TX(2) : ({ Value t282484 = add(TX(18598), get(G.S36_5921, NM(438), SITE(187055))); add(t282484, (truthy(m3_112841) ? TX(1447) : TX(2))); }))); }); add(t282486, call(G.under13_5925, undefined, nullptr, uint32_t(0))); });
}
// nosOn 178987
Value w21805(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5921, NM(957), SITE(187483)), NM(2180), SITE(187484)), NM(2114), SITE(187485)), Value(0.0), 1) && !truthy(call(G.off2_6055, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5921, NM(1047), SITE(187486)), TX(38)) && equal(call(G.phase_6082, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 179586
Value w21908(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_113005 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_113003 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_113004 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_113007 = c[0]; 
if (((({ Value t283429 = ({ const Value t283428[] = {e_113007}; call(G.fingerTime_46, undefined, t283428, uint32_t(1)); }); (num(t283429) - num(t0_113005->v)); }) < 300.0) && (({ double t283432 = ({ Value t283430 = get(e_113007, NM(2408), SITE(187959)); (num(t283430) - num(x02_113003->v)); }); Jhypot(t283432, ({ Value t283431 = get(e_113007, NM(2409), SITE(187960)); (num(t283431) - num(y02_113004->v)); })); }) < 8.0))) {
(void)call(G.peek_6087, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 179889
Value w21948(const Call& c) { (void)c;   const Value k_113041 = c.fn->held_()[0]; const Value on13_113043 = c.fn->held_()[1]; const Value q2_113044 = c.fn->held_()[2];  const Value t283612 = listOf(c[0]); Value v_113045 = element(t283612, 0.0); Value n3_113046 = element(t283612, 1.0); Value i_113047 = c[1]; 
return glue({TX(18716), k_113041, TX(18717), v_113045, TX(4881), (equal(v_113045, on13_113043) ? TX(2461) : TX(2)), TX(14026), Value(equal(v_113045, on13_113043)), TX(18718), ({ const Value t283613 = q2_113044; ({ const Value t283614[] = {i_113047}; invoke(t283613, NM(317), SITE(188167), t283614, uint32_t(1)); }); }), TX(4839), n3_113046, TX(4882)});
}
// function 179917
Value w21970(const Call& c) { Globals& G = *now_; (void)c;     Value k_113085 = c[0]; 
return glue({({ const Value t283768 = ({ Value t283766; t283766 = ({ const Value t283767 = element(G.SAY3_3578, k_113085); if (t283767.none()) goto L283765; element(t283767, 0.0); }); L283765: t283766; }); truthy(t283768) ? t283768 : TX(2); }), TX(2810), ({ Value t283772 = ({ const Value t283769 = element(get(element(G.SITES_3588, k_113085), NM(64), SITE(188327)), 0.0); invoke(t283769, NM(2043), SITE(188328), nullptr, uint32_t(0)); }); add(t283772, ({ const Value t283770 = get(element(G.SITES_3588, k_113085), NM(64), SITE(188329)); ({ const Value t283771[] = {Value(1.0)}; invoke(t283770, NM(226), SITE(188330), t283771, uint32_t(1)); }); })); }), (truthy(({ const Value t283773 = element(G.LANDOF_5923, k_113085); truthy(t283773) ? t283773 : get(element(G.SITES_3588, k_113085), NM(78), SITE(188331)); })) ? TX(2) : TX(18822))});
}
// tank 180411
Value w22072(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5921, NM(957), SITE(188893)), NM(536), SITE(188894)), NM(303), SITE(188895));
}
// talk 180520
Value w22106(const Call& c) { Globals& G = *now_; (void)c;     Value st4_113229 = c[0]; Value id_113230 = c[1]; 
return f6176(get(G.host3_5902, NM(2055), SITE(188970)), st4_113229, id_113230);
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w12, "roadshape.js:46 function"},
{(const void*)w151, "germanykit.js:29 lamp"},
{(const void*)w179, "waterface.js:22 function"},
{(const void*)f301, "germanyland.js:142 heart"}, {(const void*)w301, "germanyland.js:142 heart"},
{(const void*)f447, "road.js:212 list5"}, {(const void*)w447, "road.js:212 list5"},
{(const void*)w457, "road.js:215 function"},
{(const void*)f498, "roadcars.js:94 ink"},
{(const void*)f540, "massif.js:23 lit7"},
{(const void*)f564, "figure.js:159 disc"}, {(const void*)w564, "figure.js:159 disc"},
{(const void*)w598, "figure.js:207 corn"},
{(const void*)w817, "stationroom.js:99 function"},
{(const void*)w898, "restplace.js:41 function"},
{(const void*)w907, "restplace.js:44 function"},
{(const void*)w967, "stationlocal.js:64 when"},
{(const void*)g1113, "stationlocal.js:157 function"}, {(const void*)w1113, "stationlocal.js:157 function"},
{(const void*)g1167, "stationwild.js:22 function"}, {(const void*)w1167, "stationwild.js:22 function"},
{(const void*)g1274, "stationwild.js:64 function"}, {(const void*)w1274, "stationwild.js:64 function"},
{(const void*)w1363, "stationrest.js:74 function"},
{(const void*)w1382, "stationmoonrest.js:30 function"},
{(const void*)g1432, "stationplays.js:68 walkies"}, {(const void*)w1432, "stationplays.js:68 walkies"},
{(const void*)f1569, "roadposts.js:20 pinMark"},
{(const void*)f1592, "bodylight.js:22 build2"},
{(const void*)f1628, "carart.js:1193 at15"},
{(const void*)w1659, "carart.js:1276 function"},
{(const void*)w1669, "carart.js:1297 function"},
{(const void*)f1784, "clouds.js:195 put7"},
{(const void*)w1846, "roadcut.js:18 function"},
{(const void*)w1860, "roadcut.js:33 function"},
{(const void*)f1911, "roadpaint.js:40 slabs"},
{(const void*)f1930, "roadpaint.js:61 to"},
{(const void*)w1938, "roadpaint.js:67 function"},
{(const void*)w2123, "roadview.js:447 function"},
{(const void*)f2270, "roadview.js:731 plate6"},
{(const void*)f2339, "roadview.js:205 tone3"}, {(const void*)w2339, "roadview.js:205 tone3"},
{(const void*)w2345, "roadview.js:215 keep"},
{(const void*)f2485, "alpsland.js:72 fronts3"}, {(const void*)w2485, "alpsland.js:72 fronts3"},
{(const void*)w2582, "nevadaland.js:67 function"},
{(const void*)w2618, "nevadaland.js:140 function"},
{(const void*)f2647, "nevadacanyon.js:37 paintOn"},
{(const void*)f2733, "africaview.js:87 door4"},
{(const void*)w2746, "africaview.js:107 function"},
{(const void*)w2915, "asiaplaces.js:94 function"},
{(const void*)f2921, "asiaplaces.js:111 windows3"},
{(const void*)f3014, "floridaview.js:120 over13"}, {(const void*)w3014, "floridaview.js:120 over13"},
{(const void*)f3103, "moonlock.js:33 P15"},
{(const void*)f3166, "mooncity.js:52 y"},
{(const void*)w3183, "mooncity.js:82 function"},
{(const void*)f3362, "moonsky.js:71 guests"},
{(const void*)f3366, "moonsky.js:85 flash2"},
{(const void*)f3461, "dreamview.js:131 rock"},
{(const void*)f3526, "japantokyo.js:46 plan3"},
{(const void*)w3607, "japantokyo.js:176 function"},
{(const void*)f3636, "japantokyo.js:230 behindCity"},
{(const void*)w3700, "japansights.js:72 function"},
{(const void*)w3757, "coarse.js:13 function"},
{(const void*)f3785, "coarse.js:68 e"}, {(const void*)w3785, "coarse.js:68 e"},
{(const void*)f3796, "gorge.js:5 lines"},
{(const void*)f3844, "bridges.js:12 R4"}, {(const void*)w3844, "bridges.js:12 R4"},
{(const void*)f3947, "earth.js:91 damp"}, {(const void*)w3947, "earth.js:91 damp"},
{(const void*)f4024, "portal.js:49 slab3"},
{(const void*)f4044, "borewall.js:27 half0"},
{(const void*)w4098, "sites.js:313 function"},
{(const void*)w4228, "form3.js:68 function"},
{(const void*)w4236, "form3.js:69 function"},
{(const void*)w4372, "houses.js:28 body"},
{(const void*)f4394, "houses.js:47 ring7"},
{(const void*)w4423, "storypeople.js:15 carla"},
{(const void*)f4485, "meet.js:35 h4"},
{(const void*)f4548, "tokyo.js:34 near13"}, {(const void*)w4548, "tokyo.js:34 near13"},
{(const void*)w4562, "skyline.js:14 function"},
{(const void*)f4598, "wetland.js:20 r"},
{(const void*)w4737, "solid.js:69 f3"},
{(const void*)w4874, "traffic.js:153 function"},
{(const void*)w5032, "crash.js:143 function"},
{(const void*)w5036, "carbook.js:12 lines3"},
{(const void*)w5130, "builder.js:90 function"},
{(const void*)w5167, "builder.js:15 function"},
{(const void*)w5230, "story.js:524 standing2"},
{(const void*)w5280, "career.js:180 function"},
{(const void*)f5287, "career.js:255 needs"}, {(const void*)w5287, "career.js:255 needs"},
{(const void*)w5336, "career.js:413 function"},
{(const void*)f5429, "career.js:795 crash"},
{(const void*)w5449, "career.js:854 function"},
{(const void*)w5527, "shopcal.js:15 function"},
{(const void*)w5656, "shopunder.js:49 view"},
{(const void*)w5692, "shopollie.js:72 function"},
{(const void*)w5699, "shopollie.js:89 function"},
{(const void*)w5771, "shopdrive.js:48 function"},
{(const void*)w5835, "shophome.js:69 function"},
{(const void*)w6008, "shopshed.js:277 at"},
{(const void*)w6042, "shoppaint.js:31 at"},
{(const void*)w6139, "shopacts.js:133 fx"},
{(const void*)w6274, "shopfilm.js:51 function"},
{(const void*)w6452, "draw.js:41 fingerTime"},
{(const void*)w6523, "draw.js:200 lines"},
{(const void*)f6553, "draw.js:261 plot3"},
{(const void*)f6576, "dials2.js:16 clear2"},
{(const void*)w6615, "dials2.js:116 back"},
{(const void*)w6634, "dials2.js:175 max"},
{(const void*)w6705, "dials2.js:353 live"},
{(const void*)w6820, "dials.js:129 two6"},
{(const void*)w6891, "dials.js:276 top"},
{(const void*)w6893, "dials.js:277 band"},
{(const void*)w6923, "dials.js:340 live"},
{(const void*)w7002, "dials.js:445 X"},
{(const void*)w7020, "dials.js:464 live"},
{(const void*)w7027, "dials.js:496 bare"},
{(const void*)w7139, "clocks.js:220 chief"},
{(const void*)w7190, "clocks.js:321 function"},
{(const void*)w7244, "beat.js:11 function"},
{(const void*)w7409, "leafwork.js:12 box"},
{(const void*)w7549, "germanchurches.js:17 function"},
{(const void*)f7577, "germanydom.js:20 mat5"}, {(const void*)w7577, "germanydom.js:20 mat5"},
{(const void*)f7578, "germanydom.js:20 on13"},
{(const void*)w7630, "pumproofs.js:13 brickOf"},
{(const void*)w7639, "pumproofs.js:24 alps"},
{(const void*)w7671, "pumproofs.js:56 edged"},
{(const void*)w7687, "germanystation.js:19 under2"},
{(const void*)w7706, "germanystation.js:61 function"},
{(const void*)w7754, "alpsview.js:44 function"},
{(const void*)w7865, "germanysights.js:31 heap"},
{(const void*)w7930, "germanysights.js:160 function"},
{(const void*)w8002, "germanyland.js:135 function"},
{(const void*)w8031, "germanyregions.js:7 day"},
{(const void*)w8044, "germanyregions.js:48 species"},
{(const void*)w8117, "germanylittles.js:116 boars"},
{(const void*)w8184, "roadcars.js:10 function"},
{(const void*)w8185, "roadcars.js:15 function"},
{(const void*)w8193, "roadcars.js:68 farm"},
{(const void*)w8332, "roadclose.js:91 constructor"},
{(const void*)w8512, "traffic.js:192 function"},
{(const void*)w8545, "figure.js:23 drink"},
{(const void*)w8579, "figure.js:58 partner"},
{(const void*)w8642, "figure.js:121 jump"},
{(const void*)w8720, "nature.js:6 step"},
{(const void*)w8883, "roadstop.js:48 glow"},
{(const void*)w8899, "roadstop.js:101 shop"},
{(const void*)w8987, "stationlocal.js:38 function"},
{(const void*)w9001, "stationrest.js:30 function"},
{(const void*)w9216, "stationlife.js:153 clear"},
{(const void*)w9227, "stationlife.js:174 wide"},
{(const void*)w9364, "roadsky.js:32 rnd"},
{(const void*)w9380, "roadsky.js:79 blink"},
{(const void*)w9424, "carlines.js:69 lineTo"},
{(const void*)w9523, "carart.js:1330 function"},
{(const void*)w9525, "carart.js:1331 function"},
{(const void*)w9642, "roadage.js:53 things"},
{(const void*)w9891, "wild.js:24 awning"},
{(const void*)w10012, "weatherview.js:117 sign"},
{(const void*)w10131, "shopthings.js:138 gears"},
{(const void*)w10205, "roaddust.js:16 constructor"},
{(const void*)w10370, "alpssights.js:24 tower2"},
{(const void*)w10388, "alpssights.js:46 function"},
{(const void*)w10389, "alpssights.js:51 threepeaks"},
{(const void*)w10437, "alpsvillage.js:16 over5"},
{(const void*)w10450, "alpsvillage.js:30 runOf"},
{(const void*)w10474, "alpsvillage.js:82 outside3"},
{(const void*)w10517, "alpsland.js:63 sign2"},
{(const void*)w10533, "alpsregions.js:5 summer"},
{(const void*)w10721, "nevadaview.js:222 giant"},
{(const void*)f10745, "nevadaview.js:255 thick"},
{(const void*)w10782, "nevadaview.js:295 shoetree"},
{(const void*)w10858, "nevadaland.js:125 function"},
{(const void*)f10930, "lap.js:14 rise"},
{(const void*)w10966, "nevadasights.js:40 function"},
{(const void*)f10986, "nevadasights.js:62 h0"},
{(const void*)w11165, "nevadalittles.js:114 leafpeepers"},
{(const void*)w11335, "africaplants.js:21 banana"},
{(const void*)w11348, "africaplants.js:31 bare2"},
{(const void*)w11462, "africalittles.js:68 function"},
{(const void*)w11557, "africaview.js:62 function"},
{(const void*)w11676, "africamarket.js:44 function"},
{(const void*)w11691, "africamarket.js:82 function"},
{(const void*)w11793, "asiaview.js:261 function"},
{(const void*)w11951, "asiaplaces.js:201 function"},
{(const void*)w12022, "africaplaces.js:120 function"},
{(const void*)w12051, "africaplaces.js:152 kasbah"},
{(const void*)w12076, "africaplaces.js:182 function"},
{(const void*)w12087, "africaplaces.js:195 cloth"},
{(const void*)w12239, "asiabazaar.js:56 fronts10"},
{(const void*)w12274, "asia.js:20 beach2"},
{(const void*)w12299, "asia.js:84 species"},
{(const void*)w12303, "asia.js:104 species"},
{(const void*)w12341, "floridaview.js:31 mangrove"},
{(const void*)w12343, "floridaview.js:31 palmetto"},
{(const void*)w12390, "floridaview.js:179 shrimpers"},
{(const void*)w12430, "floridaview.js:229 function"},
{(const void*)w12513, "floridaplaces.js:11 quay2"},
{(const void*)f12618, "floridaplaces.js:222 axle"},
{(const void*)w12656, "floridaplaces.js:258 function"},
{(const void*)w12702, "floridacity.js:25 r"},
{(const void*)f12898, "moontown.js:30 r"},
{(const void*)w12926, "moontown.js:63 statue"},
{(const void*)w13031, "mooncity.js:127 b"},
{(const void*)w13034, "mooncity.js:134 dusty"},
{(const void*)w13061, "moonlockview.js:9 lit5"},
{(const void*)w13207, "dreamview.js:116 habitat"},
{(const void*)w13240, "dreamview.js:164 probe"},
{(const void*)w13267, "japankit.js:15 sakura"},
{(const void*)w13350, "japankit.js:186 steam"},
{(const void*)w13443, "japanplaces.js:29 greenhouses"},
{(const void*)w13515, "japanplaces.js:100 fire3"},
{(const void*)w13535, "japanlittles.js:26 uni"},
{(const void*)w13562, "japanlittles.js:62 granny"},
{(const void*)w13627, "japanlittles.js:126 function"},
{(const void*)w13644, "japanlittles.js:144 lanternrow"},
{(const void*)w13690, "japan.js:6 N34"},
{(const void*)w13819, "bridges.js:36 winds"},
{(const void*)w13901, "rails.js:15 function"},
{(const void*)w13905, "rails.js:19 function"},
{(const void*)w14028, "sites.js:111 perch"},
{(const void*)f14112, "sites.js:234 hut8"},
{(const void*)w14121, "sites.js:284 build"},
{(const void*)f14229, "moon.js:48 g"},
{(const void*)w14235, "moon.js:52 function"},
{(const void*)w14253, "moon.js:74 function"},
{(const void*)w14365, "moon.js:155 function"},
{(const void*)w14564, "loose.js:27 wallAt"},
{(const void*)w14639, "scene.js:45 left"},
{(const void*)w14662, "scene.js:87 marks"},
{(const void*)f14693, "scene.js:143 deep4"},
{(const void*)w14758, "scene.js:193 function"},
{(const void*)w14793, "scene.js:228 yard"},
{(const void*)w14816, "scene.js:252 col"},
{(const void*)w14863, "scene.js:305 things"},
{(const void*)w14875, "scene.js:318 function"},
{(const void*)w14897, "scene.js:339 function"},
{(const void*)w15037, "solid.js:157 function"},
{(const void*)w15134, "traffic.js:217 back"},
{(const void*)w15139, "traffic.js:226 first"},
{(const void*)w15224, "traffic.js:357 back"},
{(const void*)w15279, "traffic.js:465 nose"},
{(const void*)w15415, "traffic.js:669 first"},
{(const void*)w15449, "eight.js:104 rear"},
{(const void*)w15495, "eight.js:629 bonnet"},
{(const void*)w15531, "young.js:24 rim2"},
{(const void*)w15547, "young.js:50 under8"},
{(const void*)w15641, "street.js:128 front"},
{(const void*)w15668, "street.js:367 draw"},
{(const void*)w15767, "icons.js:716 draw"},
{(const void*)f15959, "hoods.js:87 at15"},
{(const void*)w15965, "hoods.js:91 draw"},
{(const void*)w15968, "hoods.js:96 draw"},
{(const void*)f16002, "out.js:18 s2"},
{(const void*)w16052, "maker.js:10 free"},
{(const void*)w16073, "mirror.js:5 function"},
{(const void*)w16272, "fall.js:36 function"},
{(const void*)w16318, "view.js:23 spot"},
{(const void*)w16324, "view.js:32 end"},
{(const void*)w16334, "view.js:58 function"},
{(const void*)f16343, "view.js:71 twice"},
{(const void*)w16438, "room.js:51 function"},
{(const void*)w16470, "street.js:17 door"},
{(const void*)w16544, "cab.js:11 aside4"},
{(const void*)w16665, "scene.js:145 hop"},
{(const void*)w16712, "scene.js:314 exhale"},
{(const void*)w16769, "scene.js:568 swapped"},
{(const void*)f16809, "scene.js:663 Y"},
{(const void*)w16857, "crash.js:120 blaze"},
{(const void*)f16886, "ride.js:46 X"},
{(const void*)w16897, "ride.js:65 function"},
{(const void*)w17100, "crowd.js:195 chatter"},
{(const void*)w17247, "surroundlife.js:88 function"},
{(const void*)w17312, "surroundlife.js:157 function"},
{(const void*)w17354, "surroundlife.js:199 function"},
{(const void*)w17378, "surroundlife.js:210 function"},
{(const void*)w17384, "surroundlife.js:210 function"},
{(const void*)w17418, "surround.js:57 function"},
{(const void*)w17429, "surround.js:68 function"},
{(const void*)w17470, "surround.js:112 function"},
{(const void*)w17519, "surround.js:161 function"},
{(const void*)w17558, "surround.js:209 scan"},
{(const void*)w17652, "station.js:92 pump"},
{(const void*)w17653, "station.js:93 C6"},
{(const void*)f17697, "station.js:162 F6"},
{(const void*)f17720, "station.js:217 G17"},
{(const void*)w17831, "announcer.js:95 function"},
{(const void*)w17944, "venue.js:7 function"},
{(const void*)w17979, "venue.js:69 share"},
{(const void*)w18011, "venue.js:119 function"},
{(const void*)w18191, "tour.js:185 flat11"},
{(const void*)w18263, "hello.js:30 function"},
{(const void*)f18299, "hello.js:72 X"},
{(const void*)w18338, "pad.js:53 function"},
{(const void*)w18420, "story.js:122 act"},
{(const void*)w18450, "story.js:178 act"},
{(const void*)w18497, "story.js:264 only"},
{(const void*)w18631, "story.js:497 function"},
{(const void*)w18728, "career.js:237 atHome"},
{(const void*)w18743, "career.js:245 function"},
{(const void*)w18819, "career.js:457 rounds"},
{(const void*)w18828, "career.js:464 function"},
{(const void*)w18867, "career.js:494 text"},
{(const void*)w19064, "career.js:884 winterCar"},
{(const void*)w19070, "career.js:907 function"},
{(const void*)w19295, "careerrun.js:104 slip"},
{(const void*)w19310, "shoprudy.js:1 plan"},
{(const void*)w19321, "shoprudy.js:59 lampOf2"},
{(const void*)w19341, "shoprudy.js:68 function"},
{(const void*)w19411, "shopmarta.js:43 function"},
{(const void*)w19495, "shopollie.js:33 function"},
{(const void*)w19501, "shopollie.js:39 function"},
{(const void*)w19542, "shopollie.js:106 function"},
{(const void*)w19647, "shophome.js:1 act"},
{(const void*)w19687, "shopdrive.js:27 function"},
{(const void*)w19702, "shopdrive.js:63 function"},
{(const void*)w19767, "shophome.js:88 function"},
{(const void*)w19847, "shophome.js:146 function"},
{(const void*)w19894, "shopshed.js:58 function"},
{(const void*)f19917, "shopshed.js:88 tyre2"},
{(const void*)w19927, "shopshed.js:101 function"},
{(const void*)w19960, "shopshed.js:154 function"},
{(const void*)w19968, "shopshed.js:161 function"},
{(const void*)w19985, "shoppaint.js:5 S20"},
{(const void*)w20018, "shopacts.js:170 paint"},
{(const void*)w20075, "shoplife.js:31 function"},
{(const void*)w20144, "shoplife.js:56 function"},
{(const void*)w20285, "shop.js:69 X"},
{(const void*)w20589, "firstplaces.js:158 function"},
{(const void*)w20613, "firstevening.js:40 function"},
{(const void*)w20743, "tin.js:58 arm"},
{(const void*)w20815, "lastweek.js:79 bands"},
{(const void*)w20844, "weekcard.js:41 fore"},
{(const void*)w20954, "weekcard.js:142 back"},
{(const void*)w20962, "weekcard.js:146 function"},
{(const void*)w21001, "weekcard.js:175 function"},
{(const void*)w21013, "weekcard.js:182 live"},
{(const void*)w21141, "storyart.js:90 function"},
{(const void*)w21164, "storyart.js:99 live"},
{(const void*)w21228, "storyart.js:131 home"},
{(const void*)w21244, "storyart.js:136 back"},
{(const void*)w21248, "storyart.js:137 launch"},
{(const void*)w21279, "storyart.js:157 now3"},
{(const void*)w21366, "storyart.js:196 function"},
{(const void*)w21389, "storyart.js:206 cross"},
{(const void*)w21412, "storyart.js:213 live"},
{(const void*)w21475, "storyart.js:248 does"},
{(const void*)w21519, "careerview.js:8 pic2"},
{(const void*)w21609, "careerview.js:159 function"},
{(const void*)w21610, "careerview.js:162 reveal"},
{(const void*)w21643, "careerview.js:193 function"},
{(const void*)w21753, "main.js:41 bestKey"},
{(const void*)w21805, "main.js:217 nosOn"},
{(const void*)w21908, "main.js:300 function"},
{(const void*)w21948, "main.js:354 function"},
{(const void*)w21970, "main.js:368 function"},
{(const void*)w22072, "main.js:466 tank"},
{(const void*)w22106, "main.js:480 talk"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
