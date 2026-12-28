#include "game.hpp"
// function 7976
Value w40(const Call& c) { (void)c;   const bool big3_6381 = truthy(c.fn->held_()[0]); const Value l_6429 = c.fn->held_()[1]; const double w_6375 = num(c.fn->held_()[2]); const Value line8_6378 = c.fn->held_()[3]; const Value c2_6368 = c.fn->held_()[4]; const Value cols_6430 = c.fn->held_()[5];   
if (big3_6381) {
{
(void)f38(({ const Value t522 = l_6429; ({ const Value t523[] = {Value(function(w41, "", 1, {}, 2))}; invoke(t522, NM(4), SITE(369), t523, uint32_t(1)); }); }), (1.3 * w_6375), 0.0, c2_6368);
(void)({ const Value t524 = line8_6378; set(c2_6368, NM(49), t524, SITE(370)); t524; });
(void)({ const Value t525 = c2_6368; invoke(t525, NM(74), SITE(371), nullptr, uint32_t(0)); });
}
}
for (Walk t526(cols_6430); t526.next();) { Value q2_6445 = t526.now();
{
(void)f38(({ const Value t527 = l_6429; ({ const Value t528[] = {Value(function(w42, "", 1, {q2_6445}, 2))}; invoke(t527, NM(4), SITE(372), t528, uint32_t(1)); }); }), 0.0, (1.1 * w_6375), c2_6368);
(void)({ const Value t529 = q2_6445; set(c2_6368, NM(49), t529, SITE(373)); t529; });
(void)({ const Value t530 = c2_6368; invoke(t530, NM(74), SITE(374), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8076
Value w54(const Call& c) { (void)c;     Value q2_6484 = c[0]; 
return element(q2_6484, 0.0);
}
// sack 8645
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_6517 = c.fn->held_()[0]; const Value S37_6525 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value w_6518 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4];   
(void)({ const Value t1233 = c2_6517; invoke(t1233, NM(148), SITE(661), nullptr, uint32_t(0)); });
(void)({ const Value t1234 = c2_6517; ({ const Value t1235[] = {Value((num(element(S37_6525, 0.0)) - 0.2)), add(element(S37_6525, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU4_237)}; invoke(t1234, NM(170), SITE(662), t1235, uint32_t(7)); }); });
(void)({ const Value t1237 = ({ const Value t1236[] = {TX(168)}; call(tint4_6520, undefined, t1236, uint32_t(1)); }); set(c2_6517, NM(49), t1237, SITE(663)); t1237; });
(void)({ const Value t1238 = c2_6517; invoke(t1238, NM(74), SITE(664), nullptr, uint32_t(0)); });
if (less(w_6518, Value(0.11), 0)) {
{
(void)({ const Value t1239 = line8_6521; set(c2_6517, NM(146), t1239, SITE(665)); t1239; });
(void)({ const double t1240 = (0.8 * num(w_6518)); set(c2_6517, NM(147), Value(t1240), SITE(666)); t1240; });
(void)({ const Value t1241 = c2_6517; invoke(t1241, NM(150), SITE(667), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 9077
Value f177(double e_6765, Value w_6751, Value side7_6762, Box* i_6756) { Globals& G = *now_; 
return ({ const Value t1636[] = {get(w_6751, NM(296), SITE(934)), Value(((5600.0 + e_6765) + (less(side7_6762, Value(0.0), 1) ? 40.0 : 0.0))), i_6756->v}; call(G.hash_28, undefined, t1636, uint32_t(3)); });
}
// function 9625
Value w218(const Call& c) { (void)c;   const Value cx_7030 = c.fn->held_()[0]; const Value cy_7031 = c.fn->held_()[1]; Box* y02_7015 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_7011 = c.fn->held_()[3];  const Value t2094 = listOf(c[0]); Value x_7033 = element(t2094, 0.0); Value y_7034 = element(t2094, 1.0); 
{ double q2_7035 = 1.0;
for (; (q2_7035 > 0.3); (void)(q2_7035 = (q2_7035 - 0.22))) {
{
Value u_7036 = add(cx_7030, Value(({ double t2096 = (num(x_7033) - num(cx_7030)); (t2096 * q2_7035); }))); Value v_7037 = add(cy_7031, Value(({ double t2097 = (num(y_7034) - num(cy_7031)); (t2097 * q2_7035); })));
if (truthy(f214(u_7036, v_7037, y02_7015, leafy_7011))) {
return listed({u_7036, v_7037});
}
}
} }
return listed({cx_7030, cy_7031});
}
// shift 9827
Value w232(const Call& c) { (void)c;   Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7217 = c[0]; Value f3_7218 = c[1]; 
(void)(ox_7212->v = add(ox_7212->v, a2_7217));
(void)call(f3_7218, undefined, nullptr, uint32_t(0));
(void)(ox_7212->v = Value((num(ox_7212->v) - num(a2_7217))));
return undefined;
}
// fill 10188
Value w266(const Call& c) { (void)c;   const Value K_7479 = c.fn->held_()[0]; const Value o_7480 = c.fn->held_()[1];  Value q2_7508 = c[0]; 
return ({ const Value t2774 = K_7479; ({ const Value t2775[] = {({ const Value t2776 = K_7479; ({ const Value t2777[] = {({ const Value t2778 = K_7479; ({ const Value t2779[] = {get(o_7480, NM(298), SITE(1643)), ({ const Value t2780 = get(K_7479, NM(97), SITE(1644)); ({ const Value t2781[] = {q2_7508}; invoke(t2780, NM(393), SITE(1645), t2781, uint32_t(1)); }); })}; invoke(t2778, NM(408), SITE(1646), t2779, uint32_t(2)); }); }), get(get(K_7479, NM(97), SITE(1647)), NM(287), SITE(1648)), Value((0.35 * num(get(get(K_7479, NM(97), SITE(1649)), NM(79), SITE(1650)))))}; invoke(t2776, NM(360), SITE(1651), t2777, uint32_t(3)); }); })}; invoke(t2774, NM(359), SITE(1652), t2775, uint32_t(1)); }); });
}
// near11 17892
Value f455(Value id_8954, Box* N8_8559, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541) { 
double j_8955 = std::floor((num(id_8954) / num(N8_8559->v))); double i_8956 = (num(id_8954) - (j_8955 * num(N8_8559->v))); Value l_8957 = f449(Value(j_8955), journeys9_8551, JOURNEYS_8545, seed2_8541);
return (((i_8956 < 0.0) || less(Value(i_8956), lengthOf(l_8957, SITE(3542)), 3)) ? null : element(l_8957, i_8956));
}
// lower2 23487
Value f611(Value L2_10107, Value col_10108, Box* c2_9898) { Globals& G = *now_; 
(void)({ const Value t8348 = c2_9898->v; invoke(t8348, NM(148), SITE(5426), nullptr, uint32_t(0)); });
for (Walk t8349(L2_10107); t8349.next();) { Value l_10109 = t8349.now();
(void)({ Value t8352 = c2_9898->v; Value t8353 = listed({listed({({ const Value t8350[] = {element(element(get(l_10109, NM(702), SITE(5427)), 1.0), 0.0), element(element(get(l_10109, NM(702), SITE(5428)), 2.0), 0.0), Value(0.6)}; call(G.mix_25, undefined, t8350, uint32_t(3)); }), ({ const Value t8351[] = {element(element(get(l_10109, NM(702), SITE(5429)), 1.0), 1.0), element(element(get(l_10109, NM(702), SITE(5430)), 2.0), 1.0), Value(0.6)}; call(G.mix_25, undefined, t8351, uint32_t(3)); })}), element(get(l_10109, NM(702), SITE(5431)), 2.0), element(get(l_10109, NM(702), SITE(5432)), 3.0), element(get(l_10109, NM(702), SITE(5433)), 4.0)}); f598(t8352, t8353, listed({Value((num(element(get(l_10109, NM(32), SITE(5434)), 2.0)) * 0.96)), Value((num(element(get(l_10109, NM(32), SITE(5435)), 2.0)) * 1.02)), Value((num(element(get(l_10109, NM(32), SITE(5436)), 3.0)) * 1.03)), Value((num(element(get(l_10109, NM(32), SITE(5437)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8354 = col_10108; set(c2_9898->v, NM(49), t8354, SITE(5438)); t8354; });
(void)({ const Value t8355 = c2_9898->v; invoke(t8355, NM(74), SITE(5439), nullptr, uint32_t(0)); });
return undefined;
}
// function 25436
Value w677(const Call& c) { (void)c;   const double air_10663 = num(c.fn->held_()[0]);  Value p_10676 = c[0]; 
return listed({element(p_10676, 0.0), add(element(p_10676, 1.0), Value(air_10663))});
}
// side7 26449
Value f700(double s3_10925, Value R3_10905, Value D9_10909) { Globals& G = *now_; 
Value e_10926 = Value(0.0);
for (Walk t11467(get(R3_10905, NM(395), SITE(7389))); t11467.next();) { const Value t11468 = listOf(t11467.now()); Value x2_10927 = element(t11468, 0.0); Value w_10928 = element(t11468, 2.0);
if (((s3_10925 < 0.0) ? less(x2_10927, D9_10909, 0) : less(add(x2_10927, w_10928), D9_10909, 1))) {
(void)(e_10926 = ({ const Value t11469[] = {e_10926, Value(((s3_10925 < 0.0) ? (num(D9_10909) - num(x2_10927)) : (num(add(x2_10927, w_10928)) - num(D9_10909))))}; call(G.max6_880, undefined, t11469, uint32_t(2)); }));
}
}
return e_10926;
}
// function 29265
static Sleeper g1003(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11973 = c[0]; 
Value a2_11974 = ({ const Value t15394 = S37_11973; ({ const Value t15395[] = {TX(729), TX(35)}; invoke(t15394, NM(897), SITE(9892), t15395, uint32_t(2)); }); }); Value b_11975 = ({ const Value t15396 = S37_11973; ({ const Value t15397[] = {TX(923), TX(32)}; invoke(t15396, NM(897), SITE(9893), t15397, uint32_t(2)); }); }); Value t_11976 = ({ const Value t15398 = S37_11973; ({ const Value t15399[] = {TX(1055), add(get(S37_11973, NM(0), SITE(9894)), Value(0.5)), add(get(S37_11973, NM(298), SITE(9895)), Value(0.03)), made(SHAPE(179), {TX(116)})}; invoke(t15398, NM(904), SITE(9896), t15399, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15400 = S37_11973; ({ const Value t15401[] = {({ const Value t15402 = a2_11974; ({ const Value t15403[] = {Value((num(get(S37_11973, NM(0), SITE(9897))) - 0.1)), get(S37_11973, NM(298), SITE(9898))}; invoke(t15402, NM(895), SITE(9899), t15403, uint32_t(2)); }); }), ({ const Value t15404 = b_11975; ({ const Value t15405[] = {add(get(S37_11973, NM(0), SITE(9900)), Value(0.5)), get(S37_11973, NM(298), SITE(9901))}; invoke(t15404, NM(895), SITE(9902), t15405, uint32_t(2)); }); })}; invoke(t15400, NM(396), SITE(9903), t15401, uint32_t(2)); }); })});
(void)({ const double t15406 = (-1.0); set(b_11975, NM(121), Value(t15406), SITE(9904)); t15406; });
(void)({ const Value t15408 = ({ const Value t15407 = TX(877); set(b_11975, NM(94), t15407, SITE(9905)); t15407; }); set(b_11975, NM(574), t15408, SITE(9906)); t15408; });
(void)({ const double t15409 = 1.0; set(a2_11974, NM(121), Value(t15409), SITE(9907)); t15409; });
{ double i_11977 = 0.0;
for (; (i_11977 < 4.0); (i_11977 = (i_11977 + 1.0))) {
{
(void)(co_await Each{({ const Value t15411 = S37_11973; ({ const Value t15412[] = {({ const Value t15413 = a2_11974; ({ const Value t15414[] = {TX(800), Value(5.0), made(SHAPE(94), {TX(792)})}; invoke(t15413, NM(899), SITE(9908), t15414, uint32_t(3)); }); }), ({ const Value t15415 = b_11975; ({ const Value t15416[] = {({ const Value t15417 = S37_11973; ({ const Value t15418[] = {TX(877), TX(1021)}; invoke(t15417, NM(896), SITE(9909), t15418, uint32_t(2)); }); }), Value(5.0), made(SHAPE(94), {TX(704)})}; invoke(t15415, NM(899), SITE(9910), t15416, uint32_t(3)); }); })}; invoke(t15411, NM(396), SITE(9911), t15412, uint32_t(2)); }); })});
}
} }
(void)({ const double t15419 = 0.0; set(b_11975, NM(574), Value(t15419), SITE(9912)); t15419; });
(void)({ const Value t15420 = S37_11973; ({ const Value t15421[] = {TX(962), Value((-24.0)), b_11975}; invoke(t15420, NM(879), SITE(9913), t15421, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15422 = S37_11973; ({ const Value t15423[] = {({ const Value t15424 = a2_11974; ({ const Value t15425[] = {TX(827), Value(2.0)}; invoke(t15424, NM(899), SITE(9914), t15425, uint32_t(2)); }); }), ({ const Value t15426 = b_11975; ({ const Value t15427[] = {TX(318), Value(1.0)}; invoke(t15426, NM(899), SITE(9915), t15427, uint32_t(2)); }); })}; invoke(t15422, NM(396), SITE(9916), t15423, uint32_t(2)); }); })});
(void)({ const bool t15428 = true; set(t_11976, NM(905), Value(t15428), SITE(9917)); t15428; });
(void)(co_await Each{({ const Value t15429 = S37_11973; ({ const Value t15430[] = {({ const Value t15431 = a2_11974; ({ const Value t15432[] = {Value((-1.0))}; invoke(t15431, NM(901), SITE(9918), t15432, uint32_t(1)); }); }), ({ const Value t15433 = b_11975; ({ const Value t15434[] = {Value(1.0)}; invoke(t15433, NM(901), SITE(9919), t15434, uint32_t(1)); }); })}; invoke(t15429, NM(396), SITE(9920), t15430, uint32_t(2)); }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30039
static Sleeper g1109(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12212 = c[0]; 
Value v_12213 = (co_await Each{({ const Value t17097 = S37_12212; ({ const Value t17098[] = {made(SHAPE(220), {TX(1119)})}; invoke(t17097, NM(907), SITE(11021), t17098, uint32_t(1)); }); })});
if (!truthy(v_12213)) {
co_return undefined;
}
Value a2_12214 = ({ const Value t17099 = v_12213; ({ const Value t17100[] = {TX(695)}; invoke(t17099, NM(901), SITE(11022), t17100, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17101 = a2_12214; ({ const Value t17102[] = {add(get(v_12213, NM(107), SITE(11023)), Value(0.5)), get(v_12213, NM(301), SITE(11024))}; invoke(t17101, NM(895), SITE(11025), t17102, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17103 = a2_12214; ({ const Value t17104[] = {TX(670), Value(12.0), made(SHAPE(200), {TX(1093), Value((-1.0))})}; invoke(t17103, NM(899), SITE(11026), t17104, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17105 = a2_12214; ({ const Value t17106[] = {({ const Value t17107[] = {S37_12212}; call(G.door_945, undefined, t17107, uint32_t(1)); }), get(G.Z_961, NM(454), SITE(11027))}; invoke(t17105, NM(895), SITE(11028), t17106, uint32_t(2)); }); })});
(void)({ const Value t17108 = S37_12212; ({ const Value t17109[] = {TX(1147), Value((-20.0)), a2_12214}; invoke(t17108, NM(879), SITE(11029), t17109, uint32_t(3)); }); });
Value buy2_12215 = ({ const Value t17110 = S37_12212; ({ const Value t17111[] = {({ const Value t17112 = a2_12214; ({ const Value t17113[] = {Value(60.0)}; invoke(t17112, NM(474), SITE(11030), t17113, uint32_t(1)); }); })}; invoke(t17110, NM(86), SITE(11031), t17111, uint32_t(1)); }); });
Value t_12216 = ({ const Value t17114 = S37_12212; ({ const Value t17115[] = {({ Obj* t17116 = object(4); copyInto(t17116, ({ const Value t17117 = S37_12212; ({ const Value t17118[] = {TX(1148)}; invoke(t17117, NM(886), SITE(11032), t17118, uint32_t(1)); }); })); t17116->put(NM(181), Value(0.0)); t17116->put(NM(183), Value(1.0)); t17116->put(NM(168), TX(1154)); Value{t17116}; }), TX(35)}; invoke(t17114, NM(897), SITE(11033), t17115, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17119 = t_12216; ({ const Value t17120[] = {Value((num(get(v_12213, NM(107), SITE(11034))) - 1.4)), get(v_12213, NM(301), SITE(11035)), made(SHAPE(171), {Value(1.0)})}; invoke(t17119, NM(895), SITE(11036), t17120, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17121 = t_12216; ({ const Value t17122[] = {TX(217), Value(1.6), made(SHAPE(173), {Value((-1.0))})}; invoke(t17121, NM(899), SITE(11037), t17122, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17123 = t_12216; ({ const Value t17124[] = {TX(318), Value(1.4), made(SHAPE(173), {Value(1.0)})}; invoke(t17123, NM(899), SITE(11038), t17124, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17125 = v_12213; ({ const Value t17126[] = {t_12216}; invoke(t17125, NM(908), SITE(11039), t17126, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17127 = S37_12212; ({ const Value t17128[] = {Value(0.6)}; invoke(t17127, NM(831), SITE(11040), t17128, uint32_t(1)); }); })});
(void)({ const Value t17129 = v_12213; invoke(t17129, NM(909), SITE(11041), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17130 = S37_12212; ({ const Value t17131[] = {Value(1.1)}; invoke(t17130, NM(831), SITE(11042), t17131, uint32_t(1)); }); })});
(void)({ const Value t17132 = S37_12212; ({ const Value t17133[] = {TX(1155), Value((-12.0)), v_12213}; invoke(t17132, NM(879), SITE(11043), t17133, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17134 = S37_12212; ({ const Value t17135[] = {Value(1.0)}; invoke(t17134, NM(831), SITE(11044), t17135, uint32_t(1)); }); })});
(void)({ const Value t17136 = v_12213; invoke(t17136, NM(931), SITE(11045), nullptr, uint32_t(0)); });
(void)({ const bool t17137 = true; set(buy2_12215, NM(834), Value(t17137), SITE(11046)); t17137; });
Value LR_12217 = get(get(S37_12212, NM(848), SITE(11047)), NM(534), SITE(11048));
if (truthy(LR_12217)) {
(void)({ const Value t17140 = ({ const Value t17138 = get(LR_12217, NM(659), SITE(11049)); ({ const Value t17139[] = {Value(function(w1110, "", 1, {a2_12214}, 2))}; invoke(t17138, NM(4), SITE(11050), t17139, uint32_t(1)); }); }); set(LR_12217, NM(659), t17140, SITE(11051)); t17140; });
}
(void)({ const bool t17141 = false; set(a2_12214, NM(928), Value(t17141), SITE(11052)); t17141; });
(void)({ const Value t17142 = ({ 0.0; undefined; }); set(a2_12214, NM(10), t17142, SITE(11053)); t17142; });
(void)({ const double t17143 = 0.0; set(a2_12214, NM(156), Value(t17143), SITE(11054)); t17143; });
if (!truthy(get(a2_12214, NM(546), SITE(11055)))) {
{
(void)({ const Value t17145 = ({ const Value t17144[] = {S37_12212}; call(G.door_945, undefined, t17144, uint32_t(1)); }); set(a2_12214, NM(0), t17145, SITE(11056)); t17145; });
(void)({ const Value t17146 = get(G.Z_961, NM(93), SITE(11057)); set(a2_12214, NM(298), t17146, SITE(11058)); t17146; });
}
}
(void)({ const Value t17147 = S37_12212; ({ const Value t17148[] = {TX(1064), Value((-8.0)), a2_12214}; invoke(t17147, NM(879), SITE(11059), t17148, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17149 = a2_12214; ({ const Value t17150[] = {add(({ const Value t17151[] = {S37_12212}; call(G.door_945, undefined, t17151, uint32_t(1)); }), Value(5.0)), get(G.Z_961, NM(93), SITE(11060)), made(SHAPE(181), {Value(true)})}; invoke(t17149, NM(895), SITE(11061), t17150, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17152 = a2_12214; ({ const Value t17153[] = {TX(937), Value(2.5)}; invoke(t17152, NM(899), SITE(11062), t17153, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17154 = a2_12214; ({ const Value t17155[] = {TX(934), Value(2.4)}; invoke(t17154, NM(899), SITE(11063), t17155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17156 = a2_12214; ({ const Value t17157[] = {TX(746), Value(6.0), made(SHAPE(94), {TX(216)})}; invoke(t17156, NM(899), SITE(11064), t17157, uint32_t(3)); }); })});
Value c2_12218 = ({ const Value t17162 = ({ const Value t17158 = S37_12212; ({ const Value t17159[] = {Value(0.7)}; invoke(t17158, NM(702), SITE(11065), t17159, uint32_t(1)); }); }); !truthy(t17162) ? t17162 : (co_await Each{({ const Value t17160[] = {S37_12212, Value((num(({ const Value t17161[] = {S37_12212}; call(G.door_945, undefined, t17161, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5327, undefined, t17160, uint32_t(3)); })}); });
if (truthy(c2_12218)) {
{
Value p_12220 = ({ const Value t17163 = c2_12218; ({ const Value t17164[] = {({ const Value t17165 = S37_12212; invoke(t17165, NM(929), SITE(11066), nullptr, uint32_t(0)); })}; invoke(t17163, NM(901), SITE(11067), t17164, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17166 = S37_12212; ({ const Value t17167[] = {({ const Value t17168 = p_12220; ({ const Value t17169[] = {Value((num(get(a2_12214, NM(0), SITE(11068))) - 0.9)), get(G.Z_961, NM(93), SITE(11069)), made(SHAPE(181), {Value(true)})}; invoke(t17168, NM(895), SITE(11070), t17169, uint32_t(3)); }); }), ({ const Value t17170 = a2_12214; ({ const Value t17171[] = {TX(773), Value(3.0)}; invoke(t17170, NM(899), SITE(11071), t17171, uint32_t(2)); }); })}; invoke(t17166, NM(396), SITE(11072), t17167, uint32_t(2)); }); })});
(void)({ const double t17172 = (-1.0); set(a2_12214, NM(121), Value(t17172), SITE(11073)); t17172; });
(void)(co_await Each{({ const Value t17173 = S37_12212; ({ const Value t17174[] = {({ const Value t17175 = p_12220; ({ const Value t17176[] = {TX(931), Value(6.0), made(SHAPE(200), {TX(704), Value(1.0)})}; invoke(t17175, NM(899), SITE(11074), t17176, uint32_t(3)); }); }), ({ const Value t17177 = a2_12214; ({ const Value t17178[] = {TX(934), Value(6.0)}; invoke(t17177, NM(899), SITE(11075), t17178, uint32_t(2)); }); })}; invoke(t17173, NM(396), SITE(11076), t17174, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17179 = a2_12214; ({ const Value t17180[] = {TX(484), Value(2.0), made(SHAPE(173), {Value(1.0)})}; invoke(t17179, NM(899), SITE(11077), t17180, uint32_t(3)); }); })});
(void)({ const Value t17181 = S37_12212; ({ const Value t17182[] = {({ const Value t17183 = Value(function(w1111, "", 0, {a2_12214, c2_12218}, 0)); call(t17183, undefined, nullptr, uint32_t(0)); })}; invoke(t17181, NM(86), SITE(11078), t17182, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17184 = c2_12218; ({ const Value t17185[] = {p_12220}; invoke(t17184, NM(908), SITE(11079), t17185, uint32_t(1)); }); })});
(void)({ const Value t17186 = c2_12218; invoke(t17186, NM(909), SITE(11080), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17187 = S37_12212; ({ const Value t17188[] = {Value(2.0)}; invoke(t17187, NM(831), SITE(11081), t17188, uint32_t(1)); }); })});
(void)({ const Value t17189 = S37_12212; ({ const Value t17190[] = {TX(748), Value((-10.0)), c2_12218}; invoke(t17189, NM(879), SITE(11082), t17190, uint32_t(3)); }); });
(void)({ const Value t17191 = c2_12218; invoke(t17191, NM(931), SITE(11083), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t17192 = a2_12214; ({ const Value t17193[] = {Value(1.0)}; invoke(t17192, NM(901), SITE(11084), t17193, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1109(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1109(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31689
Value w1285(const Call& c) { (void)c;     Value a2_12695 = c[0]; 
return ({ const Value t20581 = ({ 0.0; undefined; }); set(a2_12695, NM(10), t20581, SITE(13310)); t20581; });
}
// neck 36212
Value f1437(double T4_13319, Value q2_13267, Value o_13266, Value c2_13261) { 
double L2_13320 = (({ Value t23176 = get(q2_13267, NM(978), SITE(15157)); (num(t23176) - num(element(get(q2_13267, NM(702), SITE(15158)), 1.0))); }) * 0.96); Value e_13321 = ({ const Value t23177 = get(o_13266, NM(737), SITE(15159)); truthy(t23177) ? t23177 : Value(0.0); }); Value a2_13322 = (truthy(get(q2_13267, NM(457), SITE(15160))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13320 * 0.12))}), listed({Value(0.1), Value((L2_13320 * 0.55))}), listed({Value(0.14), Value((L2_13320 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13320 * 0.22))}), listed({Value(0.1), Value((L2_13320 * 0.62))}), listed({Value(0.16), Value(L2_13320)})}));
(void)({ const Value t23178 = c2_13261; invoke(t23178, NM(148), SITE(15161), nullptr, uint32_t(0)); });
(void)({ const Value t23179 = c2_13261; ({ Arr* t23180 = array(1); spread(t23180, element(a2_13322, 0.0)); const Value t23180r = invoke(t23179, NM(149), SITE(15162), t23180->a, uint32_t(t23180->n)); keep(t23180); t23180r; }); });
if (truthy(({ const bool t23181 = less(e_13321, Value(0.5), 1); !t23181 ? Value(t23181) : get(q2_13267, NM(457), SITE(15163)); }))) {
{
(void)({ const Value t23182 = c2_13261; ({ const Value t23183[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_13267, NM(702), SITE(15164)), 1.0))) + 0.14))}; invoke(t23182, NM(477), SITE(15165), t23183, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t23184 = c2_13261; ({ const Value t23185[] = {element(element(a2_13322, 1.0), 0.0), element(element(a2_13322, 1.0), 1.0), element(element(a2_13322, 2.0), 0.0), element(element(a2_13322, 2.0), 1.0)}; invoke(t23184, NM(157), SITE(15166), t23185, uint32_t(4)); }); });
(void)({ const Value t23186 = c2_13261; ({ const Value t23187[] = {Value((num(element(element(a2_13322, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_13322, 3.0), 1.0)) * 0.86)), element(element(a2_13322, 3.0), 0.0), element(element(a2_13322, 3.0), 1.0)}; invoke(t23186, NM(157), SITE(15167), t23187, uint32_t(4)); }); });
}
}
(void)({ const double t23188 = T4_13319; set(c2_13261, NM(147), Value(t23188), SITE(15168)); t23188; });
(void)({ const Value t23189 = c2_13261; invoke(t23189, NM(150), SITE(15169), nullptr, uint32_t(0)); });
return (truthy(({ const bool t23190 = less(e_13321, Value(0.5), 1); !t23190 ? Value(t23190) : get(q2_13267, NM(457), SITE(15171)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_13267, NM(702), SITE(15170)), 1.0))) + 0.1))}) : element(a2_13322, 3.0));
}
// picture 38333
Value f1485(Value p_13775, double w_13776, Value h4_13777) { Globals& G = *now_; 
Value key7_13778 = glue({get(p_13775, NM(1019), SITE(15833)), TX(335), Value(double(i32(w_13776) | i32(0.0))), TX(335), Value(double(i32(num(h4_13777)) | i32(0.0)))});
Value c2_13779 = ({ const Value t24150 = G.pics_1104; ({ const Value t24151[] = {key7_13778}; invoke(t24150, NM(325), SITE(15834), t24151, uint32_t(1)); }); });
if (!truthy(c2_13779)) {
{
(void)(c2_13779 = ({ const Value t24152 = global(NM(30), SITE(15835)); ({ const Value t24153[] = {TX(453)}; invoke(t24152, NM(721), SITE(15836), t24153, uint32_t(1)); }); }));
double k_13780 = 2.0;
(void)({ const double t24154 = (w_13776 * k_13780); set(c2_13779, NM(51), Value(t24154), SITE(15837)); t24154; });
(void)({ Value t24156 = c2_13779; ({ const double t24155 = (num(h4_13777) * k_13780); set(t24156, NM(481), Value(t24155), SITE(15838)); t24155; }); });
Box* s2_13781 = box(Value(7.0));
Value r_13782 = Value(function(w1486, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_13781), 0)}, 2));
(void)({ const Value t24157 = p_13775; ({ const Value t24158[] = {({ const Value t24159 = c2_13779; ({ const Value t24160[] = {TX(454)}; invoke(t24159, NM(722), SITE(15839), t24160, uint32_t(1)); }); }), get(c2_13779, NM(51), SITE(15840)), get(c2_13779, NM(481), SITE(15841)), r_13782}; invoke(t24157, NM(429), SITE(15842), t24158, uint32_t(4)); }); });
if (less(get(G.pics_1104, NM(326), SITE(15843)), Value(6.0), 1)) {
(void)({ const Value t24161 = G.pics_1104; ({ const Value t24162[] = {get(({ const Value t24164 = ({ const Value t24163 = G.pics_1104; invoke(t24163, NM(557), SITE(15844), nullptr, uint32_t(0)); }); invoke(t24164, NM(609), SITE(15845), nullptr, uint32_t(0)); }), NM(610), SITE(15846))}; invoke(t24161, NM(611), SITE(15847), t24162, uint32_t(1)); }); });
}
(void)({ const Value t24165 = G.pics_1104; ({ const Value t24166[] = {key7_13778, c2_13779}; invoke(t24165, NM(328), SITE(15848), t24166, uint32_t(2)); }); });
}
}
return c2_13779;
}
// seam 41756
Value f1588(Value q2_14479, double w_14480, double al_14481, Value lit6_14364, Value lum2_14350, Value ctx_14329, Value o_14334, double u_14355, Value base9_14357, Value topL_14360, Value footL_14361, Value fill_14349, Value d_14336) { 
if ((!truthy(q2_14479) || !truthy(lengthOf(lit6_14364, SITE(17009))))) {
return undefined;
}
(void)({ const Value t25730 = (less(lum2_14350, Value(0.1), 0) ? TX(1503) : TX(1507)); set(ctx_14329, NM(146), t25730, SITE(17010)); t25730; });
(void)f1570(Value(w_14480), Value((al_14481 * 0.85)), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25731 = ctx_14329; ({ const Value t25732[] = {q2_14479}; invoke(t25731, NM(150), SITE(17011), t25732, uint32_t(1)); }); });
if (!truthy(({ const Value t25733 = get(o_14334, NM(1012), SITE(17012)); !truthy(t25733) ? t25733 : Value((w_14480 > 1.3)); }))) {
(void)f1587(q2_14479, (w_14480 * 0.8), (al_14481 * 0.38), 0.0, lit6_14364, ctx_14329, u_14355, topL_14360, footL_14361, lum2_14350, fill_14349, d_14336, base9_14357);
}
return undefined;
}
// body3 41944
Value f1595(Value o_14334, Value ctx_14329, Value lean4_14385, Value a2_14335, Value d_14336) { 
if (truthy(get(o_14334, NM(1094), SITE(17202)))) {
(void)({ const Value t25928 = ctx_14329; ({ const Value t25929[] = {Value(0.0), Value(((-num(get(o_14334, NM(1094), SITE(17203)))) * 100.0))}; invoke(t25928, NM(120), SITE(17204), t25929, uint32_t(2)); }); });
}
if (truthy(lean4_14385)) {
{
double c2_14511 = (truthy(get(a2_14335, NM(745), SITE(17206))) ? 0.0 : (num(get(d_14336, NM(1095), SITE(17205))) / 2.0)); double h4_14512 = (num(get(element(get(a2_14335, NM(683), SITE(17207)), 0.0), NM(313), SITE(17208))) * 100.0);
(void)({ const Value t25930 = ctx_14329; ({ const Value t25931[] = {Value(c2_14511), Value(h4_14512)}; invoke(t25930, NM(120), SITE(17209), t25931, uint32_t(2)); }); });
(void)({ const Value t25932 = ctx_14329; ({ const Value t25933[] = {lean4_14385}; invoke(t25932, NM(124), SITE(17210), t25933, uint32_t(1)); }); });
(void)({ const Value t25934 = ctx_14329; ({ const Value t25935[] = {Value((-c2_14511)), Value((-h4_14512))}; invoke(t25934, NM(120), SITE(17211), t25935, uint32_t(2)); }); });
}
}
return undefined;
}
// Y02 42850
Value f1630(Value X_14775, Value PY_14743, Value world_14744, Value z_14748) { 
return ({ const Value t27061[] = {({ const Value t27062 = world_14744; ({ const Value t27063[] = {X_14775}; invoke(t27062, NM(481), SITE(17913), t27063, uint32_t(1)); }); }), z_14748}; call(PY_14743, undefined, t27061, uint32_t(2)); });
}
// function 42881
Value w1641(const Call& c) { (void)c;   const Value c2_14738 = c.fn->held_()[0];  Value p_14797 = c[0]; Value i_14798 = c[1]; 
return ({ const Value t27097 = c2_14738; const Value t27098 = element(t27097, (truthy(i_14798) ? TX(56) : TX(57))); ({ const Value t27099[] = {element(p_14797, 0.0), element(p_14797, 1.0)}; call(t27098, t27097, t27099, uint32_t(2)); }); });
}
// fill 43140
Value f1663(Value col_15035, double al_15036, Value fn_15037, Value c2_14969, Value l_15002, Value css11_14970, Value tone3_14987, Value z_14966) { Globals& G = *now_; 
if ((al_15036 < 0.015)) {
return undefined;
}
(void)({ const Value t27312 = c2_14969; invoke(t27312, NM(148), SITE(18026), nullptr, uint32_t(0)); });
for (Walk t27313(l_15002); t27313.next();) { Value q2_15038 = t27313.now();
(void)({ Arr* t27314 = array(1); spread(t27314, q2_15038); const Value t27314r = call(fn_15037, undefined, t27314->a, uint32_t(t27314->n)); keep(t27314); t27314r; });
}
(void)({ const Value t27318 = ({ const Value t27315[] = {({ const Value t27316[] = {z_14966, col_15035}; call(tone3_14987, undefined, t27316, uint32_t(2)); }), ({ const Value t27317[] = {Value(al_15036)}; call(G.clamp_24, undefined, t27317, uint32_t(1)); })}; call(css11_14970, undefined, t27315, uint32_t(2)); }); set(c2_14969, NM(49), t27318, SITE(18027)); t27318; });
(void)({ const Value t27319 = c2_14969; invoke(t27319, NM(74), SITE(18028), nullptr, uint32_t(0)); });
return undefined;
}
// sunLines 49413
Value f1870(Value K_17028) { Globals& G = *now_; 
double d_17029 = ({ Value t30659 = get(get(get(K_17028, NM(432), SITE(19792)), NM(388), SITE(19793)), NM(438), SITE(19794)); (num(t30659) - num(get(K_17028, NM(433), SITE(19795)))); });
(void)(d_17029 = ({ double t30662 = d_17029; (t30662 - ({ double t30661 = G.TAU30_1395; (t30661 * Jround(({ double t30660 = d_17029; (t30660 / G.TAU30_1395); }))); })); }));
Value el2_17030 = get(get(get(K_17028, NM(432), SITE(19796)), NM(388), SITE(19797)), NM(435), SITE(19798)); double co_17031 = std::cos(d_17029); double near11_17032 = (Jsign(({ const double t30663 = co_17031; truthy(t30663) ? t30663 : 1.0; })) * Jmax(0.04, std::fabs(co_17031)));
return made(SHAPE(331), {({ Value t30667 = ({ Value t30665 = get(get(K_17028, NM(259), SITE(19799)), NM(0), SITE(19800)); add(t30665, Value((({ Value t30664 = get(K_17028, NM(422), SITE(19801)); (num(t30664) - num(get(get(K_17028, NM(259), SITE(19802)), NM(0), SITE(19803)))); }) / 2.0))); }); add(t30667, Value((({ Value t30666 = get(K_17028, NM(101), SITE(19804)); (num(t30666) * std::sin(d_17029)); }) / near11_17032))); }), Value(({ Value t30670 = get(K_17028, NM(705), SITE(19805)); (num(t30670) - (({ Value t30669 = get(K_17028, NM(101), SITE(19806)); (num(t30669) * std::tan(num(({ const Value t30668[] = {el2_17030, Value((-0.1)), Value(1.3)}; call(G.clamp_24, undefined, t30668, uint32_t(3)); })))); }) / near11_17032)); })), Value((near11_17032 * std::cos(num(el2_17030)))), el2_17030});
}
// glint 49478
Value f1874(Value K_17107, Value x_17108, double y_17109, double m3_17110, Value a2_17111) { 
const Value t30767 = K_17107; needObject(t30767); Value c2_17112 = get(t30767, NM(127), SITE(19880)); Value css11_17113 = get(t30767, NM(359), SITE(19881)); Value LAMP6_17114 = get(t30767, NM(1301), SITE(19882)); Value WHITE30_17115 = get(t30767, NM(1001), SITE(19883)); double dim6_17116 = (1.0 - (0.6 * num(({ const Value t30768 = get(K_17107, NM(1302), SITE(19884)); truthy(t30768) ? t30768 : Value(0.0); })))); double r_17117 = ((1.5 * m3_17110) * (0.6 + (0.4 * dim6_17116))); Value g_17118 = ({ const Value t30769 = c2_17112; ({ const Value t30770[] = {x_17108, Value(y_17109), Value(0.0), x_17108, Value(y_17109), Value(r_17117)}; invoke(t30769, NM(282), SITE(19885), t30770, uint32_t(6)); }); });
(void)({ const Value t30771 = g_17118; ({ const Value t30772[] = {Value(0.0), ({ const Value t30773[] = {WHITE30_17115, Value((0.95 * num(a2_17111)))}; call(css11_17113, undefined, t30773, uint32_t(2)); })}; invoke(t30771, NM(68), SITE(19886), t30772, uint32_t(2)); }); });
(void)({ const Value t30774 = g_17118; ({ const Value t30775[] = {Value(0.14), ({ const Value t30776[] = {LAMP6_17114, Value(((0.6 * num(a2_17111)) * dim6_17116))}; call(css11_17113, undefined, t30776, uint32_t(2)); })}; invoke(t30774, NM(68), SITE(19887), t30775, uint32_t(2)); }); });
(void)({ const Value t30777 = g_17118; ({ const Value t30778[] = {Value(0.5), ({ const Value t30779[] = {LAMP6_17114, Value(((0.12 * num(a2_17111)) * dim6_17116))}; call(css11_17113, undefined, t30779, uint32_t(2)); })}; invoke(t30777, NM(68), SITE(19888), t30778, uint32_t(2)); }); });
(void)({ const Value t30780 = g_17118; ({ const Value t30781[] = {Value(1.0), ({ const Value t30782[] = {LAMP6_17114, Value(0.0)}; call(css11_17113, undefined, t30782, uint32_t(2)); })}; invoke(t30780, NM(68), SITE(19889), t30781, uint32_t(2)); }); });
(void)({ const Value t30783 = g_17118; set(c2_17112, NM(49), t30783, SITE(19890)); t30783; });
(void)({ const Value t30784 = c2_17112; ({ const Value t30785[] = {Value((num(x_17108) - r_17117)), Value((y_17109 - r_17117)), Value((2.0 * r_17117)), Value((2.0 * r_17117))}; invoke(t30784, NM(73), SITE(19891), t30785, uint32_t(4)); }); });
return undefined;
}
// tan 50425
double f1885(Value X_17422, Value box10_17168, Box* w_17172, Box* f3_17188) { 
return (({ double t32292 = (num(X_17422) - num(get(box10_17168, NM(0), SITE(21014)))); (t32292 - (num(w_17172->v) / 2.0)); }) / num(f3_17188->v));
}
Value w1885(const Call& c) { (void)c; const Value box10_17168 = c.fn->held_()[0]; Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1885(c[0], box10_17168, w_17172, f3_17188)); }
// thing2 51749
Value f1972(Value i_18122, Box* f3_17188, Box* dz_17180, Box* PX_17199, Box* PY_17200, Value world_17169, Box* land_17185, Box* airy2_17258, Box* tone3_17260, Box* L2_17220, Value MATS_17247, Value line__17257, Box* win3_17240, Box* c2_17167, Box* time_17182, Box* bot_17197, Box* big3_17264, Box* here3_17191, Box* turn4_17184, Value box10_17168, Box* right_17198, Box* hour_17236, Box* k_17187, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193, Value st4_17170, Box* ground4_17253, Box* gone__17183, Box* keep4_17271, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Box* v_17177, Box* vel_17176, Box* X02_17295, Box* X12_17296, Box* line8_17256, Box* pale2_17255, Box* white2_17214, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* frost_17250, Box* dry6_17251, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267) { Globals& G = *now_; 
double m3_18123 = (num(f3_17188->v) / num(add(get(i_18122, NM(298), SITE(21936)), dz_17180->v)));
Box* X_18124 = box(({ Value t33906 = get(i_18122, NM(283), SITE(21937)); f2104(t33906, get(i_18122, NM(298), SITE(21938)), carX_17194, s2_17190, f3_17188, dz_17180); })); Box* y_18125 = box(Value(({ Value t33915 = (truthy(({ Value t33912; t33912 = ({ const Value t33913 = get(get(world_17169, NM(287), SITE(21944)), NM(1405), SITE(21945)); if (t33913.none()) goto L33911; ({ const Value t33914[] = {get(i_18122, NM(286), SITE(21946))}; invoke(t33913, NM(10), SITE(21947), t33914, uint32_t(1)); }); }); L33911: t33912; })) ? ({ const Value t33907 = world_17169; ({ const Value t33908[] = {get(i_18122, NM(283), SITE(21939))}; invoke(t33907, NM(481), SITE(21940), t33908, uint32_t(1)); }); }) : ({ const Value t33909 = land_17185->v; ({ const Value t33910[] = {get(i_18122, NM(283), SITE(21941)), get(i_18122, NM(298), SITE(21942))}; invoke(t33909, NM(6), SITE(21943), t33910, uint32_t(2)); }); })); f2105(t33915, get(i_18122, NM(298), SITE(21948)), yh_17196, H0_17193, f3_17188, dz_17180); })));
Value r_18126 = Value(function(w1973, "r", 1, {i_18122}, 2)); double haze2_18127 = f2122(get(i_18122, NM(298), SITE(21949)), st4_17170, here3_17191); Value mat5_18128 = Value(function(w1974, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_17260), 0), i_18122, Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2)); Value sunny_18129 = ({ const Value t33916 = Value(function(w1975, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17260), 0), i_18122, Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2)); set(mat5_18128, NM(388), t33916, SITE(21950)); t33916; }); Value col_18130 = (truthy(element(MATS_17247, get(i_18122, NM(286), SITE(21954)))) ? f1974(element(MATS_17247, get(i_18122, NM(286), SITE(21951))), undefined, tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191) : ({ const Value t33917[] = {({ const Value t33918[] = {f2124(get(i_18122, NM(298), SITE(21952)), undefined, ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(21953)), Value(0.5)}; call(G.mixc_1336, undefined, t33918, uint32_t(3)); })}; call(G.css_1335, undefined, t33917, uint32_t(1)); })); Value soil_18131 = ({ const Value t33919[] = {f2124(get(i_18122, NM(298), SITE(21955)), undefined, ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191)}; call(G.css_1335, undefined, t33919, uint32_t(1)); }); Value line9_18132 = ({ const Value t33920[] = {({ const Value t33921[] = {line__17257, get(L2_17220->v, NM(399), SITE(21956)), Value(haze2_18127)}; call(G.mixc_1336, undefined, t33921, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_18127)))}; call(G.css_1335, undefined, t33920, uint32_t(2)); }); Value lit6_18133 = Value(function(w1976, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L2_17220), 0), r_18126, Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(haze2_18127), i_18122}, 2)); Value flood__18134 = ({ const Value t33922 = L2_17220->v; ({ const Value t33923[] = {f1973(Value(59.0), undefined, i_18122)}; invoke(t33922, NM(390), SITE(21957), t33923, uint32_t(1)); }); }); Value box__18135 = Value(function(w1977, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(X_18124), 0), Value(m3_18123), Value(reinterpret_cast<uint64_t>(y_18125), 0)}, 2));
(void)({ const double t33924 = 0.8; set(c2_17167->v, NM(147), Value(t33924), SITE(21958)); t33924; });
(void)({ const Value t33925 = line9_18132; set(c2_17167->v, NM(146), t33925, SITE(21959)); t33925; });
(void)({ const Value t33926 = col_18130; set(c2_17167->v, NM(49), t33926, SITE(21960)); t33926; });
Value done2_18136 = Value(function(w1978, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2)); double blink2_18137 = ((std::sin(((num(time_17182->v) * G.TAU31_1398) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_18138 = Value(function(w1979, "red", 2, {Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(m3_18123), Value(haze2_18127), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(X_18124), 0), Value(reinterpret_cast<uint64_t>(y_18125), 0)}, 2));
if ((({ Value t33927 = y_18125->v; less(t33927, add(bot_17197->v, Value(60.0)), 1); }) && !equal(get(i_18122, NM(286), SITE(21961)), TX(1657)))) {
return undefined;
}
{ const Value t33928 = get(i_18122, NM(286), SITE(21962)); int t33929 = -1; if (t33929 < 0 && equal(t33928, TX(320))) t33929 = 0; if (t33929 < 0 && equal(t33928, TX(1658))) t33929 = 1; if (t33929 < 0 && equal(t33928, TX(1659))) t33929 = 2; if (t33929 < 0 && equal(t33928, TX(322))) t33929 = 3; if (t33929 < 0 && equal(t33928, TX(1660))) t33929 = 4; if (t33929 < 0 && equal(t33928, TX(1661))) t33929 = 5; if (t33929 < 0 && equal(t33928, TX(1662))) t33929 = 6; if (t33929 < 0 && equal(t33928, TX(1663))) t33929 = 7; if (t33929 < 0 && equal(t33928, TX(1664))) t33929 = 8; if (t33929 < 0 && equal(t33928, TX(1304))) t33929 = 9; if (t33929 < 0 && equal(t33928, TX(1665))) t33929 = 10; if (t33929 < 0 && equal(t33928, TX(1666))) t33929 = 11; if (t33929 < 0 && equal(t33928, TX(1667))) t33929 = 12; if (t33929 < 0 && equal(t33928, TX(1657))) t33929 = 13; if (t33929 < 0 && equal(t33928, TX(324))) t33929 = 14; if (t33929 < 0 && equal(t33928, TX(1668))) t33929 = 15; if (t33929 < 0 && equal(t33928, TX(1669))) t33929 = 16; if (t33929 < 0 && equal(t33928, TX(1670))) t33929 = 17; if (t33929 < 0 && equal(t33928, TX(319))) t33929 = 18; if (t33929 < 0) t33929 = 19; switch (t33929) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_18154 = (equal(get(i_18122, NM(286), SITE(21964)), TX(320)) ? (9.0 + double(i32((num(f1973(Value(1.0), undefined, i_18122)) * 7.0)) | i32(0.0))) : (equal(get(i_18122, NM(286), SITE(21963)), TX(1659)) ? 2.0 : 1.0)); Value g_18155 = f2125(Value(0.42), Value(m3_18123), undefined, st4_17170, f3_17188); Value win4_18156 = Value(array());
{ double j_18157 = 0.0;
for (; (j_18157 < n3_18154); (j_18157 = (j_18157 + 1.0))) {
{
double a2_18158 = ({ double t33931 = (((j_18157 - (n3_18154 / 2.0)) * 15.0) * num(g_18155)); (t33931 + ((num(f1973(Value(2.0), Value(j_18157), i_18122)) * 9.0) * num(g_18155))); }); double W6_18159 = ((9.0 + (6.0 * num(f1973(Value(3.0), Value(j_18157), i_18122)))) * num(g_18155)); double hh_18160 = ((4.0 + (2.5 * num(f1973(Value(4.0), Value(j_18157), i_18122)))) * num(g_18155)); double rf_18161 = (3.2 * num(g_18155)); double up6_18162 = ((num(f1973(Value(5.0), Value(j_18157), i_18122)) * 5.0) * num(g_18155));
if (((std::fabs(a2_18158) < (9.0 * num(g_18155))) && (n3_18154 > 4.0))) {
continue;
}
(void)({ const Value t33932 = c2_17167->v; invoke(t33932, NM(148), SITE(21965), nullptr, uint32_t(0)); });
(void)({ const Value t33933 = c2_17167->v; ({ const Value t33934[] = {add(X_18124->v, Value((a2_18158 * m3_18123))), add(y_18125->v, Value(3.0))}; invoke(t33933, NM(149), SITE(21966), t33934, uint32_t(2)); }); });
(void)({ const Value t33935 = c2_17167->v; ({ const Value t33936[] = {add(X_18124->v, Value((a2_18158 * m3_18123))), Value((num(y_18125->v) - ((up6_18162 + hh_18160) * m3_18123)))}; invoke(t33935, NM(62), SITE(21967), t33936, uint32_t(2)); }); });
(void)({ const Value t33937 = c2_17167->v; ({ const Value t33938[] = {add(X_18124->v, Value(((a2_18158 + (W6_18159 * 0.5)) * m3_18123))), Value((num(y_18125->v) - (((up6_18162 + hh_18160) + rf_18161) * m3_18123)))}; invoke(t33937, NM(62), SITE(21968), t33938, uint32_t(2)); }); });
(void)({ const Value t33939 = c2_17167->v; ({ const Value t33940[] = {add(X_18124->v, Value(((a2_18158 + W6_18159) * m3_18123))), Value((num(y_18125->v) - ((up6_18162 + hh_18160) * m3_18123)))}; invoke(t33939, NM(62), SITE(21969), t33940, uint32_t(2)); }); });
(void)({ const Value t33941 = c2_17167->v; ({ const Value t33942[] = {add(X_18124->v, Value(((a2_18158 + W6_18159) * m3_18123))), add(y_18125->v, Value(3.0))}; invoke(t33941, NM(62), SITE(21970), t33942, uint32_t(2)); }); });
(void)f1978(c2_17167);
if (less(get(L2_17220->v, NM(389), SITE(21971)), Value(0.1), 1)) {
{
(void)({ const Value t33943 = c2_17167->v; invoke(t33943, NM(148), SITE(21972), nullptr, uint32_t(0)); });
(void)({ const Value t33944 = c2_17167->v; ({ const Value t33945[] = {add(X_18124->v, Value(((a2_18158 - 0.4) * m3_18123))), Value((num(y_18125->v) - ((up6_18162 + hh_18160) * m3_18123)))}; invoke(t33944, NM(149), SITE(21973), t33945, uint32_t(2)); }); });
(void)({ const Value t33946 = c2_17167->v; ({ const Value t33947[] = {add(X_18124->v, Value(((a2_18158 + (W6_18159 * 0.5)) * m3_18123))), Value((num(y_18125->v) - (((up6_18162 + hh_18160) + rf_18161) * m3_18123)))}; invoke(t33946, NM(62), SITE(21974), t33947, uint32_t(2)); }); });
(void)({ const Value t33948 = c2_17167->v; ({ const Value t33949[] = {add(X_18124->v, Value((((a2_18158 + W6_18159) + 0.4) * m3_18123))), Value((num(y_18125->v) - ((up6_18162 + hh_18160) * m3_18123)))}; invoke(t33948, NM(62), SITE(21975), t33949, uint32_t(2)); }); });
(void)({ const Value t33950 = c2_17167->v; invoke(t33950, NM(158), SITE(21976), nullptr, uint32_t(0)); });
(void)({ Value t33953 = c2_17167->v; ({ const Value t33952 = ({ const Value t33951[] = {(equal(get(i_18122, NM(286), SITE(21977)), TX(1659)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_18157, 3.0)) ? G.ROOF_1414 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_18129, undefined, t33951, uint32_t(1)); }); set(t33953, NM(49), t33952, SITE(21978)); t33952; }); });
(void)f1978(c2_17167);
(void)({ const Value t33954 = col_18130; set(c2_17167->v, NM(49), t33954, SITE(21979)); t33954; });
}
}
if (less(f1973(Value(6.0), Value(j_18157), i_18122), Value(0.7), 0)) {
(void)({ const Value t33955 = win4_18156; ({ const Value t33956[] = {listed({Value((a2_18158 + (W6_18159 * (0.2 + (0.5 * num(f1973(Value(7.0), Value(j_18157), i_18122))))))), Value((up6_18162 + (hh_18160 * 0.45)))})}; invoke(t33955, NM(5), SITE(21980), t33956, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_18122, NM(286), SITE(21981)), TX(1659))) {
{
double q2_18163 = (equal(get(i_18122, NM(286), SITE(21982)), TX(320)) ? (num(g_18155) * (1.0 + (0.3 * num(f1973(Value(8.0), undefined, i_18122))))) : 1.1);
(void)({ const Value t33957 = c2_17167->v; invoke(t33957, NM(148), SITE(21983), nullptr, uint32_t(0)); });
(void)f1977(Value(0.0), Value(0.0), Value((13.0 * q2_18163)), Value((8.0 * q2_18163)), c2_17167, X_18124, m3_18123, y_18125);
(void)f1977(Value(((-5.0) * q2_18163)), Value(0.0), Value((5.0 * q2_18163)), Value((17.0 * q2_18163)), c2_17167, X_18124, m3_18123, y_18125);
(void)f1978(c2_17167);
(void)({ const Value t33958 = c2_17167->v; invoke(t33958, NM(148), SITE(21984), nullptr, uint32_t(0)); });
(void)({ Value t33960 = c2_17167->v; ({ const Value t33959 = f1974(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t33960, NM(49), t33959, SITE(21985)); t33959; }); });
(void)({ const Value t33961 = c2_17167->v; ({ const Value t33962[] = {Value((num(X_18124->v) - ((5.6 * q2_18163) * m3_18123))), Value((num(y_18125->v) - ((17.0 * q2_18163) * m3_18123)))}; invoke(t33961, NM(149), SITE(21986), t33962, uint32_t(2)); }); });
(void)({ const Value t33963 = c2_17167->v; ({ const Value t33964[] = {Value((num(X_18124->v) - ((2.5 * q2_18163) * m3_18123))), Value(({ Value t33965 = y_18125->v; (num(t33965) - (((less(f1973(Value(9.0), undefined, i_18122), Value(0.6), 0) ? 33.0 : 25.0) * q2_18163) * m3_18123)); }))}; invoke(t33963, NM(62), SITE(21987), t33964, uint32_t(2)); }); });
(void)({ const Value t33966 = c2_17167->v; ({ const Value t33967[] = {add(X_18124->v, Value(((0.6 * q2_18163) * m3_18123))), Value((num(y_18125->v) - ((17.0 * q2_18163) * m3_18123)))}; invoke(t33966, NM(62), SITE(21988), t33967, uint32_t(2)); }); });
(void)f1978(c2_17167);
(void)({ Value t33969 = c2_17167->v; ({ const Value t33968 = f1974(G.ROOF_1414, undefined, tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t33969, NM(49), t33968, SITE(21989)); t33968; }); });
(void)({ const Value t33970 = c2_17167->v; invoke(t33970, NM(148), SITE(21990), nullptr, uint32_t(0)); });
(void)({ const Value t33971 = c2_17167->v; ({ const Value t33972[] = {X_18124->v, Value((num(y_18125->v) - ((8.0 * q2_18163) * m3_18123)))}; invoke(t33971, NM(149), SITE(21991), t33972, uint32_t(2)); }); });
(void)({ const Value t33973 = c2_17167->v; ({ const Value t33974[] = {add(X_18124->v, Value(((6.5 * q2_18163) * m3_18123))), Value((num(y_18125->v) - ((13.0 * q2_18163) * m3_18123)))}; invoke(t33973, NM(62), SITE(21992), t33974, uint32_t(2)); }); });
(void)({ const Value t33975 = c2_17167->v; ({ const Value t33976[] = {add(X_18124->v, Value(((13.0 * q2_18163) * m3_18123))), Value((num(y_18125->v) - ((8.0 * q2_18163) * m3_18123)))}; invoke(t33975, NM(62), SITE(21993), t33976, uint32_t(2)); }); });
(void)f1978(c2_17167);
(void)({ const Value t33977 = win4_18156; ({ const Value t33978[] = {listed({Value((5.0 * q2_18163)), Value((4.0 * q2_18163))})}; invoke(t33977, NM(5), SITE(21994), t33978, uint32_t(1)); }); });
}
}
(void)({ const Value t33979 = win4_18156; ({ const Value t33980[] = {Value(function(w1980, "", 2, {Value(m3_18123), lit6_18133, Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(X_18124), 0), Value(reinterpret_cast<uint64_t>(y_18125), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), r_18126, Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(haze2_18127), i_18122}, 2))}; invoke(t33979, NM(12), SITE(21995), t33980, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_18168 = 1.5;
(void)({ const Value t33981 = soil_18131; set(c2_17167->v, NM(49), t33981, SITE(21996)); t33981; });
(void)({ const Value t33982 = c2_17167->v; invoke(t33982, NM(148), SITE(21997), nullptr, uint32_t(0)); });
(void)({ const Value t33983 = c2_17167->v; ({ const Value t33984[] = {Value((num(X_18124->v) - (95.0 * m3_18123))), add(y_18125->v, Value(4.0))}; invoke(t33983, NM(149), SITE(21998), t33984, uint32_t(2)); }); });
(void)({ const Value t33985 = c2_17167->v; ({ const Value t33986[] = {Value((num(X_18124->v) - (45.0 * m3_18123))), Value((num(y_18125->v) - (22.0 * m3_18123))), Value((num(X_18124->v) - (34.0 * m3_18123))), Value((num(y_18125->v) - (26.0 * m3_18123)))}; invoke(t33985, NM(157), SITE(21999), t33986, uint32_t(4)); }); });
(void)({ const Value t33987 = c2_17167->v; ({ const Value t33988[] = {add(X_18124->v, Value((40.0 * m3_18123))), Value((num(y_18125->v) - (26.0 * m3_18123)))}; invoke(t33987, NM(62), SITE(22000), t33988, uint32_t(2)); }); });
(void)({ const Value t33989 = c2_17167->v; ({ const Value t33990[] = {add(X_18124->v, Value((60.0 * m3_18123))), Value((num(y_18125->v) - (18.0 * m3_18123))), add(X_18124->v, Value((105.0 * m3_18123))), add(y_18125->v, Value(4.0))}; invoke(t33989, NM(157), SITE(22001), t33990, uint32_t(4)); }); });
(void)f1978(c2_17167);
(void)(y_18125->v = Value((num(y_18125->v) - (25.0 * m3_18123))));
(void)({ Value t33998 = c2_17167->v; ({ const Value t33997 = ({ const Value t33991[] = {({ const Value t33992[] = {({ const Value t33993[] = {({ Value t33996 = get(i_18122, NM(298), SITE(22002)); f2124(t33996, ({ const Value t33994 = L2_17220->v; ({ const Value t33995[] = {get(MATS_17247, NM(1406), SITE(22003))}; invoke(t33994, NM(393), SITE(22004), t33995, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191); }), get(L2_17220->v, NM(287), SITE(22005)), Value((0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(22006))))))}; call(G.mixc_1336, undefined, t33993, uint32_t(3)); }), G.WARM6_1408, Value((0.16 * num(flood__18134)))}; call(G.mixc_1336, undefined, t33992, uint32_t(3)); })}; call(G.css_1335, undefined, t33991, uint32_t(1)); }); set(t33998, NM(49), t33997, SITE(22007)); t33997; }); });
(void)({ const Value t33999 = c2_17167->v; invoke(t33999, NM(148), SITE(22008), nullptr, uint32_t(0)); });
for (Walk t34000(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t34000.next();) { const Value t34001 = listOf(t34000.now()); Value a2_18169 = element(t34001, 0.0); Value b_18170 = element(t34001, 1.0); Value W6_18171 = element(t34001, 2.0);
(void)({ double t34002 = ((num(a2_18169) * q2_18168) * 0.8); double t34003 = ((num(W6_18171) * q2_18168) * 0.8); f1977(Value(t34002), Value(0.0), Value(t34003), Value(((num(b_18170) * q2_18168) * 0.8)), c2_17167, X_18124, m3_18123, y_18125); });
}
(void)f1978(c2_17167);
(void)({ Value t34005 = c2_17167->v; ({ const Value t34004 = f1974(G.ROOF_1414, undefined, tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t34005, NM(49), t34004, SITE(22009)); t34004; }); });
(void)({ const Value t34006 = c2_17167->v; invoke(t34006, NM(148), SITE(22010), nullptr, uint32_t(0)); });
(void)({ const Value t34007 = c2_17167->v; ({ const Value t34008[] = {Value((num(X_18124->v) - ((34.5 * 1.2) * m3_18123))), Value((num(y_18125->v) - ((22.0 * 1.2) * m3_18123)))}; invoke(t34007, NM(149), SITE(22011), t34008, uint32_t(2)); }); });
(void)({ const Value t34009 = c2_17167->v; ({ const Value t34010[] = {Value((num(X_18124->v) - ((29.5 * 1.2) * m3_18123))), Value((num(y_18125->v) - ((32.0 * 1.2) * m3_18123)))}; invoke(t34009, NM(62), SITE(22012), t34010, uint32_t(2)); }); });
(void)({ const Value t34011 = c2_17167->v; ({ const Value t34012[] = {Value((num(X_18124->v) - ((24.5 * 1.2) * m3_18123))), Value((num(y_18125->v) - ((22.0 * 1.2) * m3_18123)))}; invoke(t34011, NM(62), SITE(22013), t34012, uint32_t(2)); }); });
(void)f1978(c2_17167);
(void)({ const Value t34013 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t34014[] = {Value(function(w1981, "", 2, {lit6_18133, Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(X_18124), 0), Value(m3_18123), Value(reinterpret_cast<uint64_t>(y_18125), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), r_18126, Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(haze2_18127), i_18122}, 2))}; invoke(t34013, NM(12), SITE(22014), t34014, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_18175 = (3.0 + double(i32((num(f1973(Value(1.0), undefined, i_18122)) * 5.0)) | i32(0.0))); Value wind_18176 = get(here3_17191->v, NM(430), SITE(22015));
{ double j_18177 = 0.0;
for (; (j_18177 < n3_18175); (j_18177 = (j_18177 + 1.0))) {
{
double zz_18178 = ({ Value t34016 = get(i_18122, NM(298), SITE(22016)); (num(t34016) * (1.0 + (0.35 * num(f1973(Value(2.0), Value(j_18177), i_18122))))); }); double mm_18179 = (num(f3_17188->v) / num(add(Value(zz_18178), dz_17180->v))); Value gx_18180 = f2104(({ Value t34018 = ({ Value t34017 = get(i_18122, NM(283), SITE(22017)); add(t34017, Value(((j_18177 - (n3_18175 / 2.0)) * 430.0))); }); add(t34018, Value((num(f1973(Value(3.0), Value(j_18177), i_18122)) * 160.0))); }), Value(zz_18178), carX_17194, s2_17190, f3_17188, dz_17180); double gy_18181 = (less(get(i_18122, NM(298), SITE(22020)), Value(4500.0), 1) ? f2105(Value(0.0), Value(zz_18178), yh_17196, H0_17193, f3_17188, dz_17180) : f2105(({ const Value t34019 = land_17185->v; ({ const Value t34020[] = {({ Value t34021 = get(i_18122, NM(283), SITE(22018)); add(t34021, Value(((j_18177 - (n3_18175 / 2.0)) * 430.0))); }), Value(zz_18178)}; invoke(t34019, NM(6), SITE(22019), t34020, uint32_t(2)); }); }), Value(zz_18178), yh_17196, H0_17193, f3_17188, dz_17180)); double hub2_18182 = ((105.0 + (25.0 * num(f1973(Value(4.0), undefined, i_18122)))) * mm_18179); double R3_18183 = ((56.0 + (10.0 * num(f1973(Value(4.0), undefined, i_18122)))) * mm_18179); double a2_18184 = ({ double t34025 = ({ Value t34023 = f2103(TX(1671), Value((num(({ const Value t34022[] = {wind_18176, Value(3.0), Value(11.0)}; call(G.clamp_24, undefined, t34022, uint32_t(3)); })) * 0.115)), gone__17183); (num(t34023) * (0.9 + (0.2 * num(f1973(Value(6.0), Value(j_18177), i_18122))))); }); (t34025 + ({ Value t34024 = f1973(Value(5.0), Value(j_18177), i_18122); (num(t34024) * G.TAU31_1398); })); });
if ((less(gx_18180, Value((num(get(box10_17168, NM(0), SITE(22021))) - 60.0)), 0) || less(gx_18180, add(right_17198->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t34030 = c2_17167->v; ({ const Value t34029 = ({ const Value t34026[] = {({ const Value t34027[] = {({ const Value t34028[] = {get(L2_17220->v, NM(92), SITE(22022)), G.WHITE8_1409, Value(0.12)}; call(G.mixc_1336, undefined, t34028, uint32_t(3)); }), get(L2_17220->v, NM(399), SITE(22023)), Value(f2122(Value(zz_18178), st4_17170, here3_17191))}; call(G.mixc_1336, undefined, t34027, uint32_t(3)); }), Value(0.95)}; call(G.css_1335, undefined, t34026, uint32_t(2)); }); set(t34030, NM(146), t34029, SITE(22024)); t34029; }); });
(void)({ Value t34033 = c2_17167->v; ({ const Value t34032 = ({ const Value t34031[] = {Value((3.4 * mm_18179)), Value(0.9), Value(1.8)}; call(G.clamp_24, undefined, t34031, uint32_t(3)); }); set(t34033, NM(147), t34032, SITE(22025)); t34032; }); });
(void)({ const Value t34034 = c2_17167->v; invoke(t34034, NM(148), SITE(22026), nullptr, uint32_t(0)); });
(void)({ const Value t34035 = c2_17167->v; ({ const Value t34036[] = {gx_18180, Value((gy_18181 + 2.0))}; invoke(t34035, NM(149), SITE(22027), t34036, uint32_t(2)); }); });
(void)({ const Value t34037 = c2_17167->v; ({ const Value t34038[] = {gx_18180, Value((gy_18181 - hub2_18182))}; invoke(t34037, NM(62), SITE(22028), t34038, uint32_t(2)); }); });
(void)({ const Value t34039 = c2_17167->v; invoke(t34039, NM(150), SITE(22029), nullptr, uint32_t(0)); });
(void)({ Value t34042 = c2_17167->v; ({ const Value t34041 = ({ const Value t34040[] = {Value((2.0 * mm_18179)), Value(0.7), Value(1.3)}; call(G.clamp_24, undefined, t34040, uint32_t(3)); }); set(t34042, NM(147), t34041, SITE(22030)); t34041; }); });
(void)({ const Value t34043 = c2_17167->v; invoke(t34043, NM(148), SITE(22031), nullptr, uint32_t(0)); });
{ double b_18185 = 0.0;
for (; (b_18185 < 3.0); (b_18185 = (b_18185 + 1.0))) {
{
(void)({ const Value t34045 = c2_17167->v; ({ const Value t34046[] = {gx_18180, Value((gy_18181 - hub2_18182))}; invoke(t34045, NM(149), SITE(22032), t34046, uint32_t(2)); }); });
(void)({ const Value t34047 = c2_17167->v; ({ const Value t34048[] = {add(gx_18180, Value((std::sin((a2_18184 + (({ double t34049 = b_18185; (t34049 * G.TAU31_1398); }) / 3.0))) * R3_18183))), Value(((gy_18181 - hub2_18182) - (std::cos((a2_18184 + (({ double t34050 = b_18185; (t34050 * G.TAU31_1398); }) / 3.0))) * R3_18183)))}; invoke(t34047, NM(62), SITE(22033), t34048, uint32_t(2)); }); });
}
} }
(void)({ const Value t34051 = c2_17167->v; invoke(t34051, NM(150), SITE(22034), nullptr, uint32_t(0)); });
(void)(X_18124->v = gx_18180);
(void)(y_18125->v = Value(gy_18181));
if (less(get(L2_17220->v, NM(79), SITE(22035)), Value(0.02), 1)) {
{
(void)({ Value t34055 = c2_17167->v; ({ const Value t34054 = ({ const Value t34052[] = {G.RED4_1410, Value(({ double t34053 = (num(get(L2_17220->v, NM(79), SITE(22036))) * blink2_18137); (t34053 * (0.95 - (0.5 * f2122(Value(zz_18178), st4_17170, here3_17191)))); }))}; call(G.css_1335, undefined, t34052, uint32_t(2)); }); set(t34055, NM(49), t34054, SITE(22037)); t34054; }); });
(void)({ const Value t34056 = c2_17167->v; ({ const Value t34057[] = {Value((num(gx_18180) - 1.0)), Value(((gy_18181 - hub2_18182) - 1.0)), Value(2.2), Value(2.2)}; invoke(t34056, NM(73), SITE(22038), t34057, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_18186 = (150.0 + (90.0 * num(f1973(Value(1.0), undefined, i_18122))));
(void)({ const Value t34058 = c2_17167->v; invoke(t34058, NM(148), SITE(22039), nullptr, uint32_t(0)); });
(void)({ const Value t34059 = c2_17167->v; ({ const Value t34060[] = {Value((num(X_18124->v) - (1.4 * m3_18123))), add(y_18125->v, Value(2.0))}; invoke(t34059, NM(149), SITE(22040), t34060, uint32_t(2)); }); });
(void)({ const Value t34061 = c2_17167->v; ({ const Value t34062[] = {X_18124->v, Value((num(y_18125->v) - (T5_18186 * m3_18123)))}; invoke(t34061, NM(62), SITE(22041), t34062, uint32_t(2)); }); });
(void)({ const Value t34063 = c2_17167->v; ({ const Value t34064[] = {add(X_18124->v, Value((1.4 * m3_18123))), add(y_18125->v, Value(2.0))}; invoke(t34063, NM(62), SITE(22042), t34064, uint32_t(2)); }); });
(void)({ const Value t34065 = c2_17167->v; ({ const Value t34066[] = {X_18124->v, Value((num(y_18125->v) - ((T5_18186 * 0.9) * m3_18123)))}; invoke(t34065, NM(149), SITE(22043), t34066, uint32_t(2)); }); });
(void)({ const Value t34067 = c2_17167->v; ({ const Value t34068[] = {Value((num(X_18124->v) - ((T5_18186 * 0.4) * m3_18123))), y_18125->v}; invoke(t34067, NM(62), SITE(22044), t34068, uint32_t(2)); }); });
(void)({ const Value t34069 = c2_17167->v; ({ const Value t34070[] = {X_18124->v, Value((num(y_18125->v) - ((T5_18186 * 0.9) * m3_18123)))}; invoke(t34069, NM(149), SITE(22045), t34070, uint32_t(2)); }); });
(void)({ const Value t34071 = c2_17167->v; ({ const Value t34072[] = {add(X_18124->v, Value(((T5_18186 * 0.4) * m3_18123))), y_18125->v}; invoke(t34071, NM(62), SITE(22046), t34072, uint32_t(2)); }); });
(void)({ const Value t34073 = c2_17167->v; invoke(t34073, NM(54), SITE(22047), nullptr, uint32_t(0)); });
(void)({ const double t34074 = 0.55; set(c2_17167->v, NM(72), Value(t34074), SITE(22048)); t34074; });
(void)({ const Value t34075 = c2_17167->v; invoke(t34075, NM(150), SITE(22049), nullptr, uint32_t(0)); });
(void)({ const Value t34076 = c2_17167->v; invoke(t34076, NM(61), SITE(22050), nullptr, uint32_t(0)); });
(void)({ const Value t34077 = c2_17167->v; invoke(t34077, NM(148), SITE(22051), nullptr, uint32_t(0)); });
(void)({ const Value t34078 = c2_17167->v; ({ const Value t34079[] = {X_18124->v, y_18125->v}; invoke(t34078, NM(149), SITE(22052), t34079, uint32_t(2)); }); });
(void)({ const Value t34080 = c2_17167->v; ({ const Value t34081[] = {X_18124->v, Value((num(y_18125->v) - (T5_18186 * m3_18123)))}; invoke(t34080, NM(62), SITE(22053), t34081, uint32_t(2)); }); });
(void)({ const Value t34082 = c2_17167->v; invoke(t34082, NM(150), SITE(22054), nullptr, uint32_t(0)); });
(void)f1979(Value(0.0), Value(T5_18186), Value(blink2_18137), L2_17220, m3_18123, haze2_18127, c2_17167, X_18124, y_18125);
(void)f1979(Value(0.0), Value((T5_18186 * 0.66)), undefined, L2_17220, m3_18123, haze2_18127, c2_17167, X_18124, y_18125);
(void)f1979(Value(0.0), Value((T5_18186 * 0.33)), undefined, L2_17220, m3_18123, haze2_18127, c2_17167, X_18124, y_18125);
break;
}
}
case 6: {
{
(void)({ const Value t34083 = c2_17167->v; invoke(t34083, NM(148), SITE(22055), nullptr, uint32_t(0)); });
{ double j_18187 = 0.0;
for (; (j_18187 < 5.0); (j_18187 = (j_18187 + 1.0))) {
(void)f1977(Value((j_18187 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_17167, X_18124, m3_18123, y_18125);
} }
(void)f1977(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_17167, X_18124, m3_18123, y_18125);
(void)f1977(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_17167, X_18124, m3_18123, y_18125);
(void)f1978(c2_17167);
(void)({ Value t34086 = c2_17167->v; ({ const Value t34085 = f1976(Value(0.8), undefined, L2_17220, r_18126, win3_17240, haze2_18127, i_18122); set(t34086, NM(49), t34085, SITE(22056)); t34085; }); });
(void)({ const Value t34087 = c2_17167->v; ({ const Value t34088[] = {add(X_18124->v, Value((50.0 * m3_18123))), Value((num(y_18125->v) - (5.0 * m3_18123))), Value(1.6), Value(1.4)}; invoke(t34087, NM(73), SITE(22057), t34088, uint32_t(4)); }); });
(void)f1979(Value(15.0), Value(33.0), undefined, L2_17220, m3_18123, haze2_18127, c2_17167, X_18124, y_18125);
break;
}
}
case 7: {
{
(void)({ const Value t34089 = c2_17167->v; invoke(t34089, NM(148), SITE(22058), nullptr, uint32_t(0)); });
(void)({ const Value t34090 = c2_17167->v; ({ const Value t34091[] = {Value((num(X_18124->v) - (6.0 * m3_18123))), add(y_18125->v, Value(2.0))}; invoke(t34090, NM(149), SITE(22059), t34091, uint32_t(2)); }); });
(void)({ const Value t34092 = c2_17167->v; ({ const Value t34093[] = {Value((num(X_18124->v) - (4.5 * m3_18123))), Value((num(y_18125->v) - (24.0 * m3_18123)))}; invoke(t34092, NM(62), SITE(22060), t34093, uint32_t(2)); }); });
(void)({ const Value t34094 = c2_17167->v; ({ const Value t34095[] = {add(X_18124->v, Value((6.0 * m3_18123))), add(y_18125->v, Value(2.0))}; invoke(t34094, NM(149), SITE(22061), t34095, uint32_t(2)); }); });
(void)({ const Value t34096 = c2_17167->v; ({ const Value t34097[] = {add(X_18124->v, Value((4.5 * m3_18123))), Value((num(y_18125->v) - (24.0 * m3_18123)))}; invoke(t34096, NM(62), SITE(22062), t34097, uint32_t(2)); }); });
(void)({ const Value t34098 = c2_17167->v; ({ const Value t34099[] = {X_18124->v, add(y_18125->v, Value(2.0))}; invoke(t34098, NM(149), SITE(22063), t34099, uint32_t(2)); }); });
(void)({ const Value t34100 = c2_17167->v; ({ const Value t34101[] = {X_18124->v, Value((num(y_18125->v) - (24.0 * m3_18123)))}; invoke(t34100, NM(62), SITE(22064), t34101, uint32_t(2)); }); });
(void)({ const Value t34102 = c2_17167->v; ({ const Value t34103[] = {Value((num(X_18124->v) - (5.4 * m3_18123))), Value((num(y_18125->v) - (9.0 * m3_18123)))}; invoke(t34102, NM(149), SITE(22065), t34103, uint32_t(2)); }); });
(void)({ const Value t34104 = c2_17167->v; ({ const Value t34105[] = {add(X_18124->v, Value((5.4 * m3_18123))), Value((num(y_18125->v) - (9.0 * m3_18123)))}; invoke(t34104, NM(62), SITE(22066), t34105, uint32_t(2)); }); });
(void)({ const Value t34106 = c2_17167->v; invoke(t34106, NM(150), SITE(22067), nullptr, uint32_t(0)); });
(void)({ const Value t34107 = c2_17167->v; invoke(t34107, NM(148), SITE(22068), nullptr, uint32_t(0)); });
(void)({ const Value t34108 = c2_17167->v; ({ const Value t34109[] = {Value((num(X_18124->v) - (7.0 * m3_18123))), Value((num(y_18125->v) - (24.0 * m3_18123)))}; invoke(t34108, NM(149), SITE(22069), t34109, uint32_t(2)); }); });
(void)({ const Value t34110 = c2_17167->v; ({ const Value t34111[] = {Value((num(X_18124->v) - (7.0 * m3_18123))), Value((num(y_18125->v) - (33.0 * m3_18123)))}; invoke(t34110, NM(62), SITE(22070), t34111, uint32_t(2)); }); });
(void)({ const Value t34112 = c2_17167->v; ({ const Value t34113[] = {X_18124->v, Value((num(y_18125->v) - (38.0 * m3_18123)))}; invoke(t34112, NM(62), SITE(22071), t34113, uint32_t(2)); }); });
(void)({ const Value t34114 = c2_17167->v; ({ const Value t34115[] = {add(X_18124->v, Value((7.0 * m3_18123))), Value((num(y_18125->v) - (33.0 * m3_18123)))}; invoke(t34114, NM(62), SITE(22072), t34115, uint32_t(2)); }); });
(void)({ const Value t34116 = c2_17167->v; ({ const Value t34117[] = {add(X_18124->v, Value((7.0 * m3_18123))), Value((num(y_18125->v) - (24.0 * m3_18123)))}; invoke(t34116, NM(62), SITE(22073), t34117, uint32_t(2)); }); });
(void)({ const Value t34118 = c2_17167->v; ({ const Value t34119[] = {X_18124->v, Value((num(y_18125->v) - (20.0 * m3_18123))), Value((num(X_18124->v) - (7.0 * m3_18123))), Value((num(y_18125->v) - (24.0 * m3_18123)))}; invoke(t34118, NM(157), SITE(22074), t34119, uint32_t(4)); }); });
(void)f1978(c2_17167);
(void)f1979(Value(0.0), Value(39.0), undefined, L2_17220, m3_18123, haze2_18127, c2_17167, X_18124, y_18125);
break;
}
}
case 8: {
{
const Value t34120 = f189(i_18122, time_17182->v); needObject(t34120); Value X03_18188 = get(t34120, NM(0), SITE(22075)); Value dir_18189 = get(t34120, NM(121), SITE(22076)); Value n3_18190 = get(t34120, NM(304), SITE(22077)); double L1_18191 = 26.0;
{ double j_18192 = 0.0;
for (; less(Value(j_18192), n3_18190, 0); (j_18192 = (j_18192 + 1.0))) {
{
double wx_18193 = (num(X03_18188) - ((num(dir_18189) * j_18192) * (L1_18191 + 1.0))); double q2_18194 = (1.0 - num(({ const Value t34122[] = {Value(std::fabs((wx_18193 - num(get(i_18122, NM(283), SITE(22078)))))), Value(2500.0), Value(2900.0)}; call(G.ease_27, undefined, t34122, uint32_t(3)); }))); Value xa_18195 = f2104(Value(wx_18193), get(i_18122, NM(298), SITE(22079)), carX_17194, s2_17190, f3_17188, dz_17180); double W6_18196 = (L1_18191 * m3_18123);
if ((((q2_18194 <= 0.0) || less(xa_18195, Value((num(get(box10_17168, NM(0), SITE(22080))) - W6_18196)), 0)) || less(xa_18195, add(right_17198->v, Value(W6_18196)), 1))) {
continue;
}
double yy_18197 = (({ Value t34125 = ({ const Value t34123 = land_17185->v; ({ const Value t34124[] = {Value(wx_18193), get(i_18122, NM(298), SITE(22081))}; invoke(t34123, NM(6), SITE(22082), t34124, uint32_t(2)); }); }); f2105(t34125, get(i_18122, NM(298), SITE(22083)), yh_17196, H0_17193, f3_17188, dz_17180); }) - (2.2 * m3_18123)); double hh_18198 = (3.7 * m3_18123);
(void)({ const double t34126 = q2_18194; set(c2_17167->v, NM(72), Value(t34126), SITE(22084)); t34126; });
(void)({ const Value t34127 = col_18130; set(c2_17167->v, NM(49), t34127, SITE(22085)); t34127; });
(void)({ const Value t34128 = line9_18132; set(c2_17167->v, NM(146), t34128, SITE(22086)); t34128; });
(void)({ const Value t34129 = c2_17167->v; invoke(t34129, NM(148), SITE(22087), nullptr, uint32_t(0)); });
if (truthy(j_18192)) {
(void)({ const Value t34130 = c2_17167->v; ({ const Value t34131[] = {Value((num(xa_18195) - (W6_18196 / 2.0))), Value((yy_18197 - hh_18198)), Value(W6_18196), Value(hh_18198)}; invoke(t34130, NM(391), SITE(22088), t34131, uint32_t(4)); }); });
} else {
{
(void)({ const Value t34132 = c2_17167->v; ({ const Value t34133[] = {Value((num(xa_18195) - ((num(dir_18189) * W6_18196) / 2.0))), Value(yy_18197)}; invoke(t34132, NM(149), SITE(22089), t34133, uint32_t(2)); }); });
(void)({ const Value t34134 = c2_17167->v; ({ const Value t34135[] = {Value((num(xa_18195) - ((num(dir_18189) * W6_18196) / 2.0))), Value((yy_18197 - hh_18198))}; invoke(t34134, NM(62), SITE(22090), t34135, uint32_t(2)); }); });
(void)({ const Value t34136 = c2_17167->v; ({ const Value t34137[] = {add(xa_18195, Value(((num(dir_18189) * W6_18196) * 0.28))), Value((yy_18197 - hh_18198))}; invoke(t34136, NM(62), SITE(22091), t34137, uint32_t(2)); }); });
(void)({ const Value t34138 = c2_17167->v; ({ const Value t34139[] = {add(xa_18195, Value(((num(dir_18189) * W6_18196) / 2.0))), Value((yy_18197 - (hh_18198 * 0.25)))}; invoke(t34138, NM(62), SITE(22092), t34139, uint32_t(2)); }); });
(void)({ const Value t34140 = c2_17167->v; ({ const Value t34141[] = {add(xa_18195, Value(((num(dir_18189) * W6_18196) / 2.0))), Value(yy_18197)}; invoke(t34140, NM(62), SITE(22093), t34141, uint32_t(2)); }); });
(void)({ const Value t34142 = c2_17167->v; invoke(t34142, NM(158), SITE(22094), nullptr, uint32_t(0)); });
}
}
(void)f1978(c2_17167);
double wins2_18199 = Jmax(3.0, Jmin(8.0, double(i32((W6_18196 / 3.4)) | i32(0.0))));
(void)({ Value t34147 = c2_17167->v; ({ const Value t34146 = ({ const Value t34143[] = {({ const Value t34144[] = {get(L2_17220->v, NM(399), SITE(22095)), G.WARM6_1408, ({ const Value t34145[] = {get(L2_17220->v, NM(79), SITE(22096)), Value(0.15), Value(0.8)}; call(G.ease_27, undefined, t34145, uint32_t(3)); })}; call(G.mixc_1336, undefined, t34144, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L2_17220->v, NM(79), SITE(22097))))))}; call(G.css_1335, undefined, t34143, uint32_t(2)); }); set(t34147, NM(49), t34146, SITE(22098)); t34146; }); });
{ double e_18200 = 0.0;
for (; (e_18200 < wins2_18199); (e_18200 = (e_18200 + 1.0))) {
(void)({ const Value t34149 = c2_17167->v; ({ const Value t34150[] = {Value(({ double t34152 = (num(xa_18195) - (W6_18196 * 0.42)); (t34152 + ({ double t34151 = (((e_18200 * W6_18196) * 0.84) / wins2_18199); (t34151 * (truthy(j_18192) ? 1.0 : 0.7)); })); })), Value((yy_18197 - (hh_18198 * 0.72))), Value((((W6_18196 * 0.84) / wins2_18199) * 0.6)), Value(Jmax(1.0, (hh_18198 * 0.3)))}; invoke(t34149, NM(73), SITE(22099), t34150, uint32_t(4)); }); });
} }
if (!truthy(j_18192)) {
{
(void)({ Value t34155 = c2_17167->v; ({ const Value t34154 = ({ const Value t34153[] = {G.LAMP_1411, Value((0.4 + (0.5 * num(get(L2_17220->v, NM(79), SITE(22100))))))}; call(G.css_1335, undefined, t34153, uint32_t(2)); }); set(t34155, NM(49), t34154, SITE(22101)); t34154; }); });
(void)({ const Value t34156 = c2_17167->v; ({ const Value t34157[] = {Value((num(add(xa_18195, Value(((num(dir_18189) * W6_18196) / 2.0)))) - 1.0)), Value((yy_18197 - 1.6)), Value(2.0), Value(1.6)}; invoke(t34156, NM(73), SITE(22102), t34157, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t34158 = 1.0; set(c2_17167->v, NM(72), Value(t34158), SITE(22103)); t34158; });
break;
}
}
case 9: {
{
double float2_18201 = ({ double t34161 = (1.0 - num(({ const Value t34159[] = {get(L2_17220->v, NM(79), SITE(22104)), Value(0.35), Value(0.8)}; call(G.ease_27, undefined, t34159, uint32_t(3)); }))); (t34161 * (1.0 - num(({ const Value t34160[] = {get(here3_17191->v, NM(293), SITE(22105)), Value(0.05), Value(0.14)}; call(G.ease_27, undefined, t34160, uint32_t(3)); })))); });
if ((float2_18201 <= 0.0)) {
break;
}
(void)({ const double t34162 = float2_18201; set(c2_17167->v, NM(72), Value(t34162), SITE(22106)); t34162; });
double Y02_18202 = ({ double t34165 = ({ Value t34163 = y_18125->v; (num(t34163) - ((90.0 + (120.0 * num(f1973(Value(1.0), undefined, i_18122)))) * m3_18123)); }); (t34165 - (std::sin(num(({ double t34164 = (num(time_17182->v) * 0.07); add(Value(t34164), get(i_18122, NM(296), SITE(22107))); }))) * 6.0)); }); Value x12_18203 = ({ Value t34167 = X_18124->v; add(t34167, Value(((140.0 * std::sin(num(({ double t34166 = (num(time_17182->v) * 0.009); add(Value(t34166), get(i_18122, NM(296), SITE(22108))); })))) * m3_18123))); }); double R3_18204 = ((9.5 * m3_18123) * 1.4);
(void)({ const Value t34168 = c2_17167->v; invoke(t34168, NM(148), SITE(22109), nullptr, uint32_t(0)); });
(void)({ const Value t34169 = c2_17167->v; ({ const Value t34170[] = {x12_18203, Value(Y02_18202), Value(R3_18204), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t34169, NM(162), SITE(22110), t34170, uint32_t(5)); }); });
(void)({ const Value t34171 = c2_17167->v; ({ const Value t34172[] = {add(x12_18203, Value((R3_18204 * 0.5))), Value((Y02_18202 + (R3_18204 * 1.1))), add(x12_18203, Value((R3_18204 * 0.16))), Value((Y02_18202 + (R3_18204 * 1.45)))}; invoke(t34171, NM(157), SITE(22111), t34172, uint32_t(4)); }); });
(void)({ const Value t34173 = c2_17167->v; ({ const Value t34174[] = {Value((num(x12_18203) - (R3_18204 * 0.16))), Value((Y02_18202 + (R3_18204 * 1.45)))}; invoke(t34173, NM(62), SITE(22112), t34174, uint32_t(2)); }); });
(void)({ const Value t34175 = c2_17167->v; ({ const Value t34176[] = {Value((num(x12_18203) - (R3_18204 * 0.5))), Value((Y02_18202 + (R3_18204 * 1.1))), Value((num(x12_18203) - (R3_18204 * 0.93))), Value((Y02_18202 + (R3_18204 * 0.36)))}; invoke(t34175, NM(157), SITE(22113), t34176, uint32_t(4)); }); });
(void)f1978(c2_17167);
(void)({ const Value t34177 = c2_17167->v; invoke(t34177, NM(148), SITE(22114), nullptr, uint32_t(0)); });
(void)({ const Value t34178 = c2_17167->v; ({ const Value t34179[] = {x12_18203, Value(Y02_18202), Value((R3_18204 * 0.42)), Value(R3_18204), Value(0.0), Value(0.0), Value(G.TAU31_1398)}; invoke(t34178, NM(170), SITE(22115), t34179, uint32_t(7)); }); });
(void)({ Value t34181 = c2_17167->v; ({ const Value t34180 = f1974(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t34181, NM(49), t34180, SITE(22116)); t34180; }); });
(void)({ const Value t34182 = c2_17167->v; invoke(t34182, NM(74), SITE(22117), nullptr, uint32_t(0)); });
(void)({ const Value t34183 = c2_17167->v; ({ const Value t34184[] = {x12_18203, Value((Y02_18202 - R3_18204))}; invoke(t34183, NM(149), SITE(22118), t34184, uint32_t(2)); }); });
(void)({ const Value t34185 = c2_17167->v; ({ const Value t34186[] = {x12_18203, Value((Y02_18202 + (R3_18204 * 1.4)))}; invoke(t34185, NM(62), SITE(22119), t34186, uint32_t(2)); }); });
(void)({ const Value t34187 = c2_17167->v; ({ const Value t34188[] = {Value((num(x12_18203) - 1.4)), Value((Y02_18202 + (R3_18204 * 1.75))), Value(2.8), Value(2.0)}; invoke(t34187, NM(391), SITE(22120), t34188, uint32_t(4)); }); });
(void)({ const Value t34189 = c2_17167->v; invoke(t34189, NM(150), SITE(22121), nullptr, uint32_t(0)); });
(void)({ const double t34190 = 1.0; set(c2_17167->v, NM(72), Value(t34190), SITE(22122)); t34190; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_18122, NM(286), SITE(22123)), TX(1666))) {
{
(void)({ const Value t34191 = c2_17167->v; invoke(t34191, NM(148), SITE(22124), nullptr, uint32_t(0)); });
(void)f1977(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_17167, X_18124, m3_18123, y_18125);
(void)f1977(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_17167, X_18124, m3_18123, y_18125);
(void)f1977(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_17167, X_18124, m3_18123, y_18125);
(void)f1978(c2_17167);
for (Walk t34192(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t34192.next();) { const Value t34193 = listOf(t34192.now()); Value a2_18208 = element(t34193, 0.0); Value T5_18209 = element(t34193, 1.0);
{
(void)({ const Value t34194 = col_18130; set(c2_17167->v, NM(49), t34194, SITE(22125)); t34194; });
(void)({ const Value t34195 = c2_17167->v; invoke(t34195, NM(148), SITE(22126), nullptr, uint32_t(0)); });
(void)({ const Value t34196 = c2_17167->v; ({ const Value t34197[] = {({ Value t34198 = X_18124->v; add(t34198, Value(((num(a2_18208) - 2.8) * m3_18123))); }), y_18125->v}; invoke(t34196, NM(149), SITE(22127), t34197, uint32_t(2)); }); });
(void)({ const Value t34199 = c2_17167->v; ({ const Value t34200[] = {({ Value t34201 = X_18124->v; add(t34201, Value(((num(a2_18208) - 1.7) * m3_18123))); }), Value(({ Value t34202 = y_18125->v; (num(t34202) - (num(T5_18209) * m3_18123)); }))}; invoke(t34199, NM(62), SITE(22128), t34200, uint32_t(2)); }); });
(void)({ const Value t34203 = c2_17167->v; ({ const Value t34204[] = {({ Value t34205 = X_18124->v; add(t34205, Value((num(add(a2_18208, Value(1.7))) * m3_18123))); }), Value(({ Value t34206 = y_18125->v; (num(t34206) - (num(T5_18209) * m3_18123)); }))}; invoke(t34203, NM(62), SITE(22129), t34204, uint32_t(2)); }); });
(void)({ const Value t34207 = c2_17167->v; ({ const Value t34208[] = {({ Value t34209 = X_18124->v; add(t34209, Value((num(add(a2_18208, Value(2.8))) * m3_18123))); }), y_18125->v}; invoke(t34207, NM(62), SITE(22130), t34208, uint32_t(2)); }); });
(void)f1978(c2_17167);
{ double e_18210 = 0.0;
for (; (e_18210 < 14.0); (e_18210 = (e_18210 + 1.0))) {
{
Value u_18211 = f22(time_17182->v, 0.05, e_18210, Value(14.0), undefined);
(void)({ Value t34218 = c2_17167->v; Value t34219 = ({ Value t34213 = ({ Value t34211 = X_18124->v; add(t34211, Value((num(a2_18208) * m3_18123))); }); add(t34213, Value(({ double t34212 = (num(u_18211) * 46.0); (t34212 * Jsign((num(get(here3_17191->v, NM(430), SITE(22131))) - 0.0))); }))); }); double t34220 = (({ double t34215 = ({ Value t34214 = y_18125->v; (num(t34214) - (num(T5_18209) * m3_18123)); }); (t34215 - (num(u_18211) * 13.0)); }) - 1.0); double t34221 = (1.6 + (num(u_18211) * 7.0)); Value t34222 = ({ const Value t34216[] = {get(L2_17220->v, NM(399), SITE(22132)), G.WHITE8_1409, Value(0.3)}; call(G.mixc_1336, undefined, t34216, uint32_t(3)); }); double t34223 = ({ double t34217 = (0.55 * (1.0 - num(u_18211))); (t34217 * Jmin(1.0, ((num(u_18211) * 9.0) + 0.4))); }); f191(t34218, t34219, Value(t34220), t34221, t34222, Value(t34223), Value(e_18210)); });
}
} }
(void)f1979(a2_18208, T5_18209, undefined, L2_17220, m3_18123, haze2_18127, c2_17167, X_18124, y_18125);
}
}
{ double e_18212 = 0.0;
for (; (e_18212 < 12.0); (e_18212 = (e_18212 + 1.0)), (void)({ Value t34225 = c2_17167->v; ({ const Value t34224 = f1976(Value((0.8 * (truthy(Jmod(e_18212, 3.0)) ? 1.0 : 0.8))), undefined, L2_17220, r_18126, win3_17240, haze2_18127, i_18122); set(t34225, NM(49), t34224, SITE(22133)); t34224; }); })) {
(void)({ const Value t34227 = c2_17167->v; ({ const Value t34228[] = {({ Value t34229 = X_18124->v; add(t34229, Value((((-55.0) + (e_18212 * 9.0)) * m3_18123))); }), Value(({ Value t34230 = y_18125->v; (num(t34230) - ((6.0 + (8.0 * num(f1973(Value(3.0), Value(e_18212), i_18122)))) * m3_18123)); })), Value(1.4), Value(1.2)}; invoke(t34227, NM(73), SITE(22134), t34228, uint32_t(4)); }); });
} }
break;
}
}
double n3_18205 = 22.0; Value q2_18206 = f2125(Value(0.17), Value(m3_18123), undefined, st4_17170, f3_17188); Value win4_18207 = Value(array());
(void)({ const Value t34231 = c2_17167->v; invoke(t34231, NM(148), SITE(22135), nullptr, uint32_t(0)); });
{ double j_18213 = 0.0;
for (; (j_18213 < n3_18205); (j_18213 = (j_18213 + 1.0))) {
{
double a2_18214 = ({ double t34233 = ((j_18213 - (n3_18205 / 2.0)) * 46.0); (t34233 + (num(f1973(Value(1.0), Value(j_18213), i_18122)) * 24.0)); }); double mid6_18215 = (1.0 - (std::fabs((j_18213 - (n3_18205 / 2.0))) / (n3_18205 / 2.0))); double hh_18216 = (({ double t34234 = (14.0 + (26.0 * num(f1973(Value(2.0), Value(j_18213), i_18122)))); (t34234 + (((90.0 * mid6_18215) * mid6_18215) * num(f1973(Value(3.0), Value(j_18213), i_18122)))); }) * num(q2_18206)); double W6_18217 = ((22.0 + (26.0 * num(f1973(Value(4.0), Value(j_18213), i_18122)))) * num(q2_18206));
(void)f1977(Value(a2_18214), Value(0.0), Value(W6_18217), Value(hh_18216), c2_17167, X_18124, m3_18123, y_18125);
{ double e_18218 = 0.0;
for (; (e_18218 < 9.0); (e_18218 = (e_18218 + 1.0))) {
if (less(({ double t34236 = (20.0 + e_18218); f1973(Value(t34236), Value(j_18213), i_18122); }), Value(0.55), 0)) {
(void)({ const Value t34237 = win4_18207; ({ const Value t34238[] = {listed({Value(((a2_18214 + ((W6_18217 * num(({ double t34239 = (30.0 + e_18218); f1973(Value(t34239), Value(j_18213), i_18122); }))) * 0.85)) + 2.0)), Value((hh_18216 * (0.12 + (0.8 * num(({ double t34240 = (40.0 + e_18218); f1973(Value(t34240), Value(j_18213), i_18122); }))))))})}; invoke(t34237, NM(5), SITE(22136), t34238, uint32_t(1)); }); });
}
} }
if ((hh_18216 > (85.0 * num(q2_18206)))) {
(void)f1979(Value((a2_18214 + (W6_18217 / 2.0))), Value((hh_18216 + 2.0)), Value(0.9), L2_17220, m3_18123, haze2_18127, c2_17167, X_18124, y_18125);
}
(void)({ const Value t34241 = col_18130; set(c2_17167->v, NM(49), t34241, SITE(22137)); t34241; });
}
} }
(void)f1978(c2_17167);
{ double e_18219 = 0.0;
for (; (e_18219 < 5.0); (e_18219 = (e_18219 + 1.0))) {
{
(void)({ Value t34247 = c2_17167->v; ({ const Value t34246 = ({ const Value t34243[] = {G.WARM6_1408, Value(((({ Value t34245 = ({ const Value t34244[] = {get(L2_17220->v, NM(465), SITE(22138)), Value(((e_18219 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1371, undefined, t34244, uint32_t(5)); }); (num(t34245) * (less(hour_17236->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_18127))) * 0.8))}; call(G.css_1335, undefined, t34243, uint32_t(2)); }); set(t34247, NM(49), t34246, SITE(22139)); t34246; }); });
{ double j_18220 = e_18219;
for (; ({ double t34249 = j_18220; less(Value(t34249), lengthOf(win4_18207, SITE(22140)), 0); }); (void)(j_18220 = (j_18220 + 5.0))) {
(void)({ const Value t34250 = c2_17167->v; ({ const Value t34251[] = {({ Value t34252 = X_18124->v; add(t34252, Value((num(element(element(win4_18207, j_18220), 0.0)) * m3_18123))); }), Value(({ Value t34253 = y_18125->v; (num(t34253) - (num(element(element(win4_18207, j_18220), 1.0)) * m3_18123)); })), Value(1.1), Value(1.1)}; invoke(t34250, NM(73), SITE(22141), t34251, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_18221 = ({ Value t34254 = y_18125->v; Jmin(num(t34254), f2105(Value(6.0), get(i_18122, NM(298), SITE(22142)), yh_17196, H0_17193, f3_17188, dz_17180)); }); double T5_18222 = 34.0; Value tw_18223 = X_18124->v; double ty_18224 = gy_18221;
(void)(y_18125->v = Value(gy_18221));
(void)({ const Value t34255 = soil_18131; set(c2_17167->v, NM(49), t34255, SITE(22143)); t34255; });
(void)({ const Value t34256 = c2_17167->v; invoke(t34256, NM(148), SITE(22144), nullptr, uint32_t(0)); });
(void)({ const Value t34257 = c2_17167->v; ({ const Value t34258[] = {Value((num(X_18124->v) - (95.0 * m3_18123))), add(y_18125->v, Value((7.0 * m3_18123)))}; invoke(t34257, NM(149), SITE(22145), t34258, uint32_t(2)); }); });
(void)({ const Value t34259 = c2_17167->v; ({ const Value t34260[] = {Value((num(X_18124->v) - (40.0 * m3_18123))), Value((num(y_18125->v) - (1.0 * m3_18123))), X_18124->v, y_18125->v}; invoke(t34259, NM(157), SITE(22146), t34260, uint32_t(4)); }); });
(void)({ const Value t34261 = c2_17167->v; ({ const Value t34262[] = {add(X_18124->v, Value((60.0 * m3_18123))), y_18125->v, add(X_18124->v, Value((120.0 * m3_18123))), add(y_18125->v, Value((7.0 * m3_18123)))}; invoke(t34261, NM(157), SITE(22147), t34262, uint32_t(4)); }); });
(void)f1978(c2_17167);
(void)({ const Value t34263 = col_18130; set(c2_17167->v, NM(49), t34263, SITE(22148)); t34263; });
(void)({ const Value t34264 = c2_17167->v; invoke(t34264, NM(148), SITE(22149), nullptr, uint32_t(0)); });
(void)({ const Value t34265 = c2_17167->v; ({ const Value t34266[] = {Value((num(X_18124->v) - (3.6 * m3_18123))), y_18125->v}; invoke(t34265, NM(149), SITE(22150), t34266, uint32_t(2)); }); });
(void)({ const Value t34267 = c2_17167->v; ({ const Value t34268[] = {Value((num(X_18124->v) - (2.2 * m3_18123))), Value((num(y_18125->v) - (T5_18222 * m3_18123)))}; invoke(t34267, NM(62), SITE(22151), t34268, uint32_t(2)); }); });
(void)({ const Value t34269 = c2_17167->v; ({ const Value t34270[] = {add(X_18124->v, Value((2.2 * m3_18123))), Value((num(y_18125->v) - (T5_18222 * m3_18123)))}; invoke(t34269, NM(62), SITE(22152), t34270, uint32_t(2)); }); });
(void)({ const Value t34271 = c2_17167->v; ({ const Value t34272[] = {add(X_18124->v, Value((3.6 * m3_18123))), y_18125->v}; invoke(t34271, NM(62), SITE(22153), t34272, uint32_t(2)); }); });
(void)f1978(c2_17167);
(void)({ Value t34274 = c2_17167->v; ({ const Value t34273 = f1974(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t34274, NM(49), t34273, SITE(22154)); t34273; }); });
(void)({ const Value t34275 = c2_17167->v; invoke(t34275, NM(148), SITE(22155), nullptr, uint32_t(0)); });
for (Walk t34276(listed({Value(0.24), Value(0.62)})); t34276.next();) { Value u_18225 = t34276.now();
{
double a2_18226 = (3.6 - (1.4 * num(u_18225))); double b_18227 = (3.6 - (1.4 * num(add(u_18225, Value(0.19)))));
(void)({ const Value t34277 = c2_17167->v; ({ const Value t34278[] = {Value((num(X_18124->v) - (a2_18226 * m3_18123))), Value(({ Value t34279 = y_18125->v; (num(t34279) - ((T5_18222 * num(u_18225)) * m3_18123)); }))}; invoke(t34277, NM(149), SITE(22156), t34278, uint32_t(2)); }); });
(void)({ const Value t34280 = c2_17167->v; ({ const Value t34281[] = {Value((num(X_18124->v) - (b_18227 * m3_18123))), Value(({ Value t34282 = y_18125->v; (num(t34282) - ((T5_18222 * num(add(u_18225, Value(0.19)))) * m3_18123)); }))}; invoke(t34280, NM(62), SITE(22157), t34281, uint32_t(2)); }); });
(void)({ const Value t34283 = c2_17167->v; ({ const Value t34284[] = {add(X_18124->v, Value((b_18227 * m3_18123))), Value(({ Value t34285 = y_18125->v; (num(t34285) - ((T5_18222 * num(add(u_18225, Value(0.19)))) * m3_18123)); }))}; invoke(t34283, NM(62), SITE(22158), t34284, uint32_t(2)); }); });
(void)({ const Value t34286 = c2_17167->v; ({ const Value t34287[] = {add(X_18124->v, Value((a2_18226 * m3_18123))), Value(({ Value t34288 = y_18125->v; (num(t34288) - ((T5_18222 * num(u_18225)) * m3_18123)); }))}; invoke(t34286, NM(62), SITE(22159), t34287, uint32_t(2)); }); });
}
}
(void)({ const Value t34289 = c2_17167->v; invoke(t34289, NM(74), SITE(22160), nullptr, uint32_t(0)); });
(void)({ const Value t34290 = c2_17167->v; invoke(t34290, NM(148), SITE(22161), nullptr, uint32_t(0)); });
(void)f1977(Value((-1.8)), Value(T5_18222), Value(3.6), Value(3.6), c2_17167, X_18124, m3_18123, y_18125);
(void)f1977(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_17167, X_18124, m3_18123, y_18125);
(void)f1978(c2_17167);
if (less(get(L2_17220->v, NM(79), SITE(22162)), Value(0.02), 1)) {
{
Value a2_18228 = ({ double t34291 = ((num(time_17182->v) * G.TAU31_1398) / 10.0); add(Value(t34291), get(i_18122, NM(296), SITE(22163))); }); double A4_18229 = ({ Value t34293 = ({ const Value t34292[] = {get(L2_17220->v, NM(465), SITE(22164)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1371, undefined, t34292, uint32_t(5)); }); (num(t34293) * (1.0 - (0.3 * num(get(here3_17191->v, NM(333), SITE(22165)))))); });
for (Walk t34294(listed({Value(0.0), Value(M_PI)})); t34294.next();) { Value q2_18231 = t34294.now();
{
double reach5_18232 = std::cos(num(add(a2_18228, q2_18231))); double len2_18233 = (((190.0 * std::fabs(reach5_18232)) * num(k_17187->v)) / 6.0); double to_18234 = std::sin(num(add(a2_18228, q2_18231)));
Value gg_18235 = ({ const Value t34295 = c2_17167->v; ({ const Value t34296[] = {tw_18223, Value(0.0), add(tw_18223, Value((Jsign(reach5_18232) * Jmax(8.0, len2_18233)))), Value(0.0)}; invoke(t34295, NM(66), SITE(22166), t34296, uint32_t(4)); }); });
(void)({ const Value t34297 = gg_18235; ({ const Value t34298[] = {Value(0.0), ({ const Value t34299[] = {G.LAMP_1411, Value(((A4_18229 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_17191->v, NM(331), SITE(22167))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_18234)))))}; call(G.css_1335, undefined, t34299, uint32_t(2)); })}; invoke(t34297, NM(68), SITE(22168), t34298, uint32_t(2)); }); });
(void)({ const Value t34300 = gg_18235; ({ const Value t34301[] = {Value(1.0), ({ const Value t34302[] = {G.LAMP_1411, Value(0.0)}; call(G.css_1335, undefined, t34302, uint32_t(2)); })}; invoke(t34300, NM(68), SITE(22169), t34301, uint32_t(2)); }); });
(void)({ const Value t34303 = gg_18235; set(c2_17167->v, NM(49), t34303, SITE(22170)); t34303; });
(void)({ const Value t34304 = c2_17167->v; invoke(t34304, NM(148), SITE(22171), nullptr, uint32_t(0)); });
(void)({ const Value t34305 = c2_17167->v; ({ const Value t34306[] = {tw_18223, Value((ty_18224 - ((T5_18222 + 1.8) * m3_18123)))}; invoke(t34305, NM(149), SITE(22172), t34306, uint32_t(2)); }); });
(void)({ const Value t34307 = c2_17167->v; ({ const Value t34308[] = {add(tw_18223, Value((Jsign(reach5_18232) * len2_18233))), Value((((ty_18224 - ((T5_18222 + 1.8) * m3_18123)) - 5.0) - (to_18234 * 3.0)))}; invoke(t34307, NM(62), SITE(22173), t34308, uint32_t(2)); }); });
(void)({ const Value t34309 = c2_17167->v; ({ const Value t34310[] = {add(tw_18223, Value((Jsign(reach5_18232) * len2_18233))), Value((((ty_18224 - ((T5_18222 + 1.8) * m3_18123)) + 5.0) - (to_18234 * 3.0)))}; invoke(t34309, NM(62), SITE(22174), t34310, uint32_t(2)); }); });
(void)({ const Value t34311 = c2_17167->v; invoke(t34311, NM(74), SITE(22175), nullptr, uint32_t(0)); });
}
}
double flash4_18230 = (Jpow(Jmax(0.0, std::sin(num(a2_18228))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_18228)))), 24.0));
(void)({ Value t34314 = c2_17167->v; ({ const Value t34313 = ({ const Value t34312[] = {G.LAMP_1411, Value((A4_18229 * (0.45 + (0.55 * flash4_18230))))}; call(G.css_1335, undefined, t34312, uint32_t(2)); }); set(t34314, NM(49), t34313, SITE(22176)); t34313; }); });
(void)({ const Value t34315 = c2_17167->v; invoke(t34315, NM(148), SITE(22177), nullptr, uint32_t(0)); });
(void)({ const Value t34316 = c2_17167->v; ({ const Value t34317[] = {tw_18223, Value((ty_18224 - ((T5_18222 + 1.8) * m3_18123))), Value((1.4 + (2.4 * flash4_18230))), Value(0.0), Value(G.TAU31_1398)}; invoke(t34316, NM(162), SITE(22178), t34317, uint32_t(5)); }); });
(void)({ const Value t34318 = c2_17167->v; invoke(t34318, NM(74), SITE(22179), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_18236 = ((less(f1973(Value(1.0), undefined, i_18122), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_18237 = ({ Value t34320 = ({ Value t34319 = get(i_18122, NM(283), SITE(22180)); add(t34319, Value(((Jmod(num(time_17182->v), 3600.0) * u_18236) * 0.5))); }); f2104(t34320, get(i_18122, NM(298), SITE(22181)), carX_17194, s2_17190, f3_17188, dz_17180); }); double W6_18238 = Jmax((210.0 * m3_18123), 13.0); double y02_18239 = f2105(Value(0.0), get(i_18122, NM(298), SITE(22182)), yh_17196, H0_17193, f3_17188, dz_17180); double d_18240 = Jsign(u_18236); double q2_18241 = (W6_18238 / 210.0);
if (less(Value(y02_18239), bot_17197->v, 1)) {
break;
}
(void)(X_18124->v = x12_18237);
(void)({ const Value t34321 = c2_17167->v; invoke(t34321, NM(148), SITE(22183), nullptr, uint32_t(0)); });
(void)({ const Value t34322 = c2_17167->v; ({ const Value t34323[] = {Value((num(X_18124->v) - ((d_18240 * W6_18238) / 2.0))), Value(y02_18239)}; invoke(t34322, NM(149), SITE(22184), t34323, uint32_t(2)); }); });
(void)({ const Value t34324 = c2_17167->v; ({ const Value t34325[] = {Value((num(X_18124->v) - ((d_18240 * W6_18238) * 0.53))), Value((y02_18239 - (14.0 * q2_18241)))}; invoke(t34324, NM(62), SITE(22185), t34325, uint32_t(2)); }); });
(void)({ const Value t34326 = c2_17167->v; ({ const Value t34327[] = {add(X_18124->v, Value(((d_18240 * W6_18238) * 0.56))), Value((y02_18239 - (16.0 * q2_18241)))}; invoke(t34326, NM(62), SITE(22186), t34327, uint32_t(2)); }); });
(void)({ const Value t34328 = c2_17167->v; ({ const Value t34329[] = {add(X_18124->v, Value(((d_18240 * W6_18238) / 2.0))), Value(y02_18239)}; invoke(t34328, NM(62), SITE(22187), t34329, uint32_t(2)); }); });
(void)({ const Value t34330 = c2_17167->v; invoke(t34330, NM(158), SITE(22188), nullptr, uint32_t(0)); });
(void)f1978(c2_17167);
(void)({ Value t34332 = c2_17167->v; ({ const Value t34331 = f1974(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t34332, NM(49), t34331, SITE(22189)); t34331; }); });
(void)({ const Value t34333 = c2_17167->v; invoke(t34333, NM(148), SITE(22190), nullptr, uint32_t(0)); });
(void)({ const Value t34334 = c2_17167->v; ({ const Value t34335[] = {Value(({ double t34336 = (num(X_18124->v) - ((d_18240 * W6_18238) * 0.47)); Jmin(t34336, (num(X_18124->v) - ((d_18240 * W6_18238) * 0.36))); })), Value((y02_18239 - (38.0 * q2_18241))), Value((W6_18238 * 0.11)), Value((24.0 * q2_18241))}; invoke(t34334, NM(391), SITE(22191), t34335, uint32_t(4)); }); });
if (less(f1973(Value(2.0), undefined, i_18122), Value(0.6), 0)) {
{ double e_18242 = 0.0;
for (; (e_18242 < 6.0); (e_18242 = (e_18242 + 1.0))) {
(void)({ const Value t34338 = c2_17167->v; ({ const Value t34339[] = {Value((num(({ Value t34340 = X_18124->v; add(t34340, Value(((d_18240 * W6_18238) * ((-0.3) + (e_18242 * 0.125))))); })) - (W6_18238 * 0.05))), Value((y02_18239 - ((22.0 + (9.0 * num(f1973(Value(3.0), Value(e_18242), i_18122)))) * q2_18241))), Value((W6_18238 * 0.1)), Value(((8.0 + (9.0 * num(f1973(Value(3.0), Value(e_18242), i_18122)))) * q2_18241))}; invoke(t34338, NM(391), SITE(22192), t34339, uint32_t(4)); }); });
} }
}
(void)f1978(c2_17167);
(void)({ Value t34342 = c2_17167->v; ({ const Value t34341 = f1976(Value(0.9), undefined, L2_17220, r_18126, win3_17240, haze2_18127, i_18122); set(t34342, NM(49), t34341, SITE(22193)); t34341; }); });
(void)({ const Value t34343 = c2_17167->v; ({ const Value t34344[] = {Value((num(X_18124->v) - ((d_18240 * W6_18238) * 0.43))), Value((y02_18239 - (33.0 * q2_18241))), Value(1.4), Value(1.2)}; invoke(t34343, NM(73), SITE(22194), t34344, uint32_t(4)); }); });
(void)({ Value t34347 = c2_17167->v; ({ const Value t34346 = ({ const Value t34345[] = {G.WHITE8_1409, Value((num(get(L2_17220->v, NM(437), SITE(22195))) * 0.8))}; call(G.css_1335, undefined, t34345, uint32_t(2)); }); set(t34347, NM(49), t34346, SITE(22196)); t34346; }); });
(void)({ const Value t34348 = c2_17167->v; ({ const Value t34349[] = {add(X_18124->v, Value(((d_18240 * W6_18238) * 0.46))), Value((y02_18239 - (30.0 * q2_18241))), Value(1.2), Value(1.2)}; invoke(t34348, NM(73), SITE(22197), t34349, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_18125->v = Value(f2105(Value(3.0), get(i_18122, NM(298), SITE(22198)), yh_17196, H0_17193, f3_17188, dz_17180)));
(void)({ const double t34350 = Jmax(1.0, (1.5 * m3_18123)); set(c2_17167->v, NM(147), Value(t34350), SITE(22199)); t34350; });
(void)({ Value t34352 = c2_17167->v; ({ const Value t34351 = f1974(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t34352, NM(146), t34351, SITE(22200)); t34351; }); });
(void)({ const Value t34353 = c2_17167->v; invoke(t34353, NM(148), SITE(22201), nullptr, uint32_t(0)); });
(void)f1977(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_17167, X_18124, m3_18123, y_18125);
(void)f1978(c2_17167);
for (Walk t34354(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t34354.next();) { Value a2_18243 = t34354.now();
{
double up6_18244 = (less(f1973(Value(1.0), add(a2_18243, Value(200.0)), i_18122), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t34355 = c2_17167->v; invoke(t34355, NM(148), SITE(22202), nullptr, uint32_t(0)); });
(void)({ const Value t34356 = c2_17167->v; ({ const Value t34357[] = {({ Value t34358 = X_18124->v; add(t34358, Value(((num(a2_18243) - 9.0) * m3_18123))); }), y_18125->v}; invoke(t34356, NM(149), SITE(22203), t34357, uint32_t(2)); }); });
(void)({ const Value t34359 = c2_17167->v; ({ const Value t34360[] = {({ Value t34361 = X_18124->v; add(t34361, Value(((num(a2_18243) - 7.0) * m3_18123))); }), Value((num(y_18125->v) - (42.0 * m3_18123)))}; invoke(t34359, NM(62), SITE(22204), t34360, uint32_t(2)); }); });
(void)({ const Value t34362 = c2_17167->v; ({ const Value t34363[] = {({ Value t34364 = X_18124->v; add(t34364, Value((num(add(a2_18243, Value(9.0))) * m3_18123))); }), Value((num(y_18125->v) - (42.0 * m3_18123)))}; invoke(t34362, NM(62), SITE(22205), t34363, uint32_t(2)); }); });
(void)({ const Value t34365 = c2_17167->v; ({ const Value t34366[] = {({ Value t34367 = X_18124->v; add(t34367, Value((num(add(a2_18243, Value(11.0))) * m3_18123))); }), y_18125->v}; invoke(t34365, NM(62), SITE(22206), t34366, uint32_t(2)); }); });
(void)({ const Value t34368 = c2_17167->v; ({ const Value t34369[] = {({ Value t34370 = X_18124->v; add(t34370, Value(((num(a2_18243) - 30.0) * m3_18123))); }), Value((num(y_18125->v) - (42.0 * m3_18123)))}; invoke(t34368, NM(149), SITE(22207), t34369, uint32_t(2)); }); });
(void)({ const Value t34371 = c2_17167->v; ({ const Value t34372[] = {({ Value t34373 = X_18124->v; add(t34373, Value((num(add(a2_18243, Value(9.0))) * m3_18123))); }), Value((num(y_18125->v) - (42.0 * m3_18123)))}; invoke(t34371, NM(62), SITE(22208), t34372, uint32_t(2)); }); });
(void)({ const Value t34374 = c2_17167->v; ({ const Value t34375[] = {({ Value t34376 = X_18124->v; add(t34376, Value((num(add(a2_18243, Value((truthy(up6_18244) ? 26.0 : 58.0)))) * m3_18123))); }), Value((num(y_18125->v) - ((truthy(up6_18244) ? 88.0 : 42.0) * m3_18123)))}; invoke(t34374, NM(62), SITE(22209), t34375, uint32_t(2)); }); });
(void)({ const Value t34377 = c2_17167->v; ({ const Value t34378[] = {({ Value t34379 = X_18124->v; add(t34379, Value((num(add(a2_18243, Value(1.0))) * m3_18123))); }), Value((num(y_18125->v) - (42.0 * m3_18123)))}; invoke(t34377, NM(149), SITE(22210), t34378, uint32_t(2)); }); });
(void)({ const Value t34380 = c2_17167->v; ({ const Value t34381[] = {({ Value t34382 = X_18124->v; add(t34382, Value((num(add(a2_18243, Value(3.0))) * m3_18123))); }), Value((num(y_18125->v) - (62.0 * m3_18123)))}; invoke(t34380, NM(62), SITE(22211), t34381, uint32_t(2)); }); });
(void)({ const Value t34383 = c2_17167->v; ({ const Value t34384[] = {({ Value t34385 = X_18124->v; add(t34385, Value((num(add(a2_18243, Value((truthy(up6_18244) ? 20.0 : 40.0)))) * m3_18123))); }), Value((num(y_18125->v) - ((truthy(up6_18244) ? 72.0 : 42.0) * m3_18123)))}; invoke(t34383, NM(62), SITE(22212), t34384, uint32_t(2)); }); });
(void)({ const Value t34386 = c2_17167->v; invoke(t34386, NM(150), SITE(22213), nullptr, uint32_t(0)); });
(void)f1979(add(a2_18243, Value(3.0)), Value(63.0), Value(0.8), L2_17220, m3_18123, haze2_18127, c2_17167, X_18124, y_18125);
}
}
(void)({ Value t34388 = c2_17167->v; ({ const Value t34387 = f1976(Value(0.85), undefined, L2_17220, r_18126, win3_17240, haze2_18127, i_18122); set(t34388, NM(49), t34387, SITE(22214)); t34387; }); });
{ double e_18245 = 0.0;
for (; (e_18245 < 16.0); (e_18245 = (e_18245 + 1.0))) {
(void)({ const Value t34390 = c2_17167->v; ({ const Value t34391[] = {({ Value t34392 = X_18124->v; add(t34392, Value((((-150.0) + (e_18245 * 20.0)) * m3_18123))); }), Value(({ Value t34393 = y_18125->v; (num(t34393) - ((4.0 + (9.0 * num(f1973(Value(5.0), Value(e_18245), i_18122)))) * m3_18123)); })), Value(1.3), Value(1.2)}; invoke(t34390, NM(73), SITE(22215), t34391, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_18246 = listed({Value((num(X_18124->v) - (130.0 * m3_18123))), Value((num(y_18125->v) - (20.0 * m3_18123)))}); double gy_18247 = ({ Value t34396 = ({ const Value t34394 = land_17185->v; ({ const Value t34395[] = {add(get(i_18122, NM(283), SITE(22216)), Value(190.0)), get(i_18122, NM(298), SITE(22217))}; invoke(t34394, NM(6), SITE(22218), t34395, uint32_t(2)); }); }); f2105(t34396, get(i_18122, NM(298), SITE(22219)), yh_17196, H0_17193, f3_17188, dz_17180); }); Value M1_18248 = listed({add(X_18124->v, Value((190.0 * m3_18123))), Value(Jmin((gy_18247 - (46.0 * m3_18123)), (num(y_18125->v) - (60.0 * m3_18123))))}); Value M22_18249 = listed({add(X_18124->v, Value((520.0 * m3_18123))), Value((num(element(M1_18248, 1.0)) - (250.0 * m3_18123)))}); Value ga0_18251 = get(c2_17167->v, NM(72), SITE(22220));
(void)({ const Value t34397 = c2_17167->v; invoke(t34397, NM(148), SITE(22221), nullptr, uint32_t(0)); });
for (Walk t34398(listed({Value((-3.4)), Value(3.4)})); t34398.next();) { Value e_18258 = t34398.now();
{
(void)({ const Value t34399 = c2_17167->v; ({ const Value t34400[] = {({ Value t34401 = element(M1_18248, 0.0); add(t34401, Value((num(e_18258) * m3_18123))); }), Value((gy_18247 + (2.0 * m3_18123)))}; invoke(t34399, NM(149), SITE(22222), t34400, uint32_t(2)); }); });
(void)({ const Value t34402 = c2_17167->v; ({ const Value t34403[] = {add(element(M1_18248, 0.0), Value(((Jsign(num(e_18258)) * 0.9) * m3_18123))), Value((num(element(M1_18248, 1.0)) - (2.0 * m3_18123)))}; invoke(t34402, NM(62), SITE(22223), t34403, uint32_t(2)); }); });
}
}
{ double e_18259 = 0.0;
for (; (e_18259 < 5.0); (e_18259 = (e_18259 + 1.0))) {
{
double k0_18262 = (e_18259 / 5.0); double k1_18263 = ((e_18259 + 1.0) / 5.0);
(void)({ const Value t34405 = c2_17167->v; ({ const Value t34406[] = {Value(({ Value t34407 = element(M1_18248, 0.0); (num(t34407) - f1983(k0_18262, m3_18123)); })), Value(f1984(k0_18262, gy_18247, M1_18248))}; invoke(t34405, NM(149), SITE(22224), t34406, uint32_t(2)); }); });
(void)({ const Value t34408 = c2_17167->v; ({ const Value t34409[] = {({ Value t34410 = element(M1_18248, 0.0); add(t34410, Value(f1983(k1_18263, m3_18123))); }), Value(f1984(k1_18263, gy_18247, M1_18248))}; invoke(t34408, NM(62), SITE(22225), t34409, uint32_t(2)); }); });
(void)({ const Value t34411 = c2_17167->v; ({ const Value t34412[] = {({ Value t34413 = element(M1_18248, 0.0); add(t34413, Value(f1983(k0_18262, m3_18123))); }), Value(f1984(k0_18262, gy_18247, M1_18248))}; invoke(t34411, NM(149), SITE(22226), t34412, uint32_t(2)); }); });
(void)({ const Value t34414 = c2_17167->v; ({ const Value t34415[] = {Value(({ Value t34416 = element(M1_18248, 0.0); (num(t34416) - f1983(k1_18263, m3_18123)); })), Value(f1984(k1_18263, gy_18247, M1_18248))}; invoke(t34414, NM(62), SITE(22227), t34415, uint32_t(2)); }); });
}
} }
(void)({ const Value t34417 = c2_17167->v; ({ const Value t34418[] = {Value((num(element(M1_18248, 0.0)) - (4.0 * m3_18123))), element(M1_18248, 1.0)}; invoke(t34417, NM(149), SITE(22228), t34418, uint32_t(2)); }); });
(void)({ const Value t34419 = c2_17167->v; ({ const Value t34420[] = {add(element(M1_18248, 0.0), Value((4.0 * m3_18123))), element(M1_18248, 1.0)}; invoke(t34419, NM(62), SITE(22229), t34420, uint32_t(2)); }); });
(void)({ const Value t34421 = c2_17167->v; invoke(t34421, NM(150), SITE(22230), nullptr, uint32_t(0)); });
(void)({ const Value t34422 = c2_17167->v; invoke(t34422, NM(148), SITE(22231), nullptr, uint32_t(0)); });
{ double e_18266 = 0.0;
for (; (e_18266 <= 10.0); (e_18266 = (e_18266 + 1.0))) {
(void)({ const Value t34424 = c2_17167->v; ({ Arr* t34425 = array(1); spread(t34425, f1982(M0_18246, M1_18248, 12.0, (e_18266 / 10.0), m3_18123)); const Value t34425r = invoke(t34424, NM(62), SITE(22232), t34425->a, uint32_t(t34425->n)); keep(t34425); t34425r; }); });
} }
(void)({ const Value t34426 = c2_17167->v; invoke(t34426, NM(150), SITE(22233), nullptr, uint32_t(0)); });
{ double e_18267 = 0.0;
for (; (e_18267 < 12.0); (e_18267 = (e_18267 + 1.0))) {
{
(void)({ Value t34429 = c2_17167->v; ({ const double t34428 = (num(ga0_18251) * (1.0 - ((e_18267 + 0.5) / 12.0))); set(t34429, NM(72), Value(t34428), SITE(22234)); t34428; }); });
(void)({ const Value t34430 = c2_17167->v; invoke(t34430, NM(148), SITE(22235), nullptr, uint32_t(0)); });
(void)({ const Value t34431 = c2_17167->v; ({ Arr* t34432 = array(1); spread(t34432, f1982(M1_18248, M22_18249, 20.0, (e_18267 / 12.0), m3_18123)); const Value t34432r = invoke(t34431, NM(149), SITE(22236), t34432->a, uint32_t(t34432->n)); keep(t34432); t34432r; }); });
(void)({ const Value t34433 = c2_17167->v; ({ Arr* t34434 = array(1); spread(t34434, f1982(M1_18248, M22_18249, 20.0, ((e_18267 + 1.0) / 12.0), m3_18123)); const Value t34434r = invoke(t34433, NM(62), SITE(22237), t34434->a, uint32_t(t34434->n)); keep(t34434); t34434r; }); });
(void)({ const Value t34435 = c2_17167->v; invoke(t34435, NM(150), SITE(22238), nullptr, uint32_t(0)); });
}
} }
for (Walk t34436(listed({Value(0.0), Value(0.5)})); t34436.next();) { Value p_18268 = t34436.now();
{
double u_18269 = std::fabs(((Jmod(num(add(Value((num(time_17182->v) / 240.0)), p_18268)), 1.0) * 2.0) - 1.0)); const Value t34437 = listOf(((u_18269 < 0.5) ? f1982(M0_18246, M1_18248, 12.0, (u_18269 * 2.0), m3_18123) : f1982(M1_18248, M22_18249, 20.0, ((u_18269 * 2.0) - 1.0), m3_18123))); Value gx_18270 = element(t34437, 0.0); Value g1_18271 = element(t34437, 1.0);
(void)({ Value t34440 = c2_17167->v; ({ const double t34439 = (num(ga0_18251) * (1.0 - num(({ const Value t34438[] = {Value(u_18269), Value(0.5), Value(0.9)}; call(G.ease_27, undefined, t34438, uint32_t(3)); })))); set(t34440, NM(72), Value(t34439), SITE(22239)); t34439; }); });
if (less(get(c2_17167->v, NM(72), SITE(22240)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t34441 = col_18130; set(c2_17167->v, NM(49), t34441, SITE(22241)); t34441; });
(void)({ const Value t34442 = c2_17167->v; invoke(t34442, NM(148), SITE(22242), nullptr, uint32_t(0)); });
(void)({ const Value t34443 = c2_17167->v; ({ const Value t34444[] = {gx_18270, g1_18271}; invoke(t34443, NM(149), SITE(22243), t34444, uint32_t(2)); }); });
(void)({ const Value t34445 = c2_17167->v; ({ const Value t34446[] = {gx_18270, add(g1_18271, Value(4.0))}; invoke(t34445, NM(62), SITE(22244), t34446, uint32_t(2)); }); });
(void)({ const Value t34447 = c2_17167->v; ({ const Value t34448[] = {Value((num(gx_18270) - 3.0)), add(g1_18271, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t34447, NM(391), SITE(22245), t34448, uint32_t(4)); }); });
(void)f1978(c2_17167);
(void)({ Value t34450 = c2_17167->v; ({ const Value t34449 = f1976(Value(0.9), undefined, L2_17220, r_18126, win3_17240, haze2_18127, i_18122); set(t34450, NM(49), t34449, SITE(22246)); t34449; }); });
(void)({ const Value t34451 = c2_17167->v; ({ const Value t34452[] = {Value((num(gx_18270) - 2.0)), add(g1_18271, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t34451, NM(73), SITE(22247), t34452, uint32_t(4)); }); });
}
}
(void)({ const Value t34453 = ga0_18251; set(c2_17167->v, NM(72), t34453, SITE(22248)); t34453; });
{
double yb_18272 = (({ double t34457 = ({ Value t34456 = ({ const Value t34454 = land_17185->v; ({ const Value t34455[] = {Value((num(get(i_18122, NM(283), SITE(22249))) - 131.0)), get(i_18122, NM(298), SITE(22250))}; invoke(t34454, NM(6), SITE(22251), t34455, uint32_t(2)); }); }); f2105(t34456, get(i_18122, NM(298), SITE(22252)), yh_17196, H0_17193, f3_17188, dz_17180); }); (t34457 - num(y_18125->v)); }) + 2.0);
(void)({ const Value t34458 = c2_17167->v; invoke(t34458, NM(148), SITE(22253), nullptr, uint32_t(0)); });
(void)({ Value t34460 = c2_17167->v; ({ const Value t34459 = f1974(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t34460, NM(49), t34459, SITE(22254)); t34459; }); });
(void)f1977(Value((-142.0)), Value(((-yb_18272) / m3_18123)), Value(24.0), Value((17.0 + (yb_18272 / m3_18123))), c2_17167, X_18124, m3_18123, y_18125);
(void)f1978(c2_17167);
(void)({ const Value t34461 = c2_17167->v; invoke(t34461, NM(148), SITE(22255), nullptr, uint32_t(0)); });
(void)({ const Value t34462 = c2_17167->v; ({ const Value t34463[] = {Value((num(X_18124->v) - (145.0 * m3_18123))), Value((num(y_18125->v) - (17.0 * m3_18123)))}; invoke(t34462, NM(149), SITE(22256), t34463, uint32_t(2)); }); });
(void)({ const Value t34464 = c2_17167->v; ({ const Value t34465[] = {Value((num(X_18124->v) - (139.0 * m3_18123))), Value((num(y_18125->v) - (24.0 * m3_18123)))}; invoke(t34464, NM(62), SITE(22257), t34465, uint32_t(2)); }); });
(void)({ const Value t34466 = c2_17167->v; ({ const Value t34467[] = {Value((num(X_18124->v) - (115.0 * m3_18123))), Value((num(y_18125->v) - (21.0 * m3_18123)))}; invoke(t34466, NM(62), SITE(22258), t34467, uint32_t(2)); }); });
(void)({ const Value t34468 = c2_17167->v; ({ const Value t34469[] = {Value((num(X_18124->v) - (115.0 * m3_18123))), Value((num(y_18125->v) - (17.0 * m3_18123)))}; invoke(t34468, NM(62), SITE(22259), t34469, uint32_t(2)); }); });
(void)({ Value t34471 = c2_17167->v; ({ const Value t34470 = f1974(get(G.MAT_1413, NM(1407), SITE(22260)), undefined, tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t34471, NM(49), t34470, SITE(22261)); t34470; }); });
(void)f1978(c2_17167);
(void)({ Value t34473 = c2_17167->v; ({ const Value t34472 = f1976(Value(0.8), undefined, L2_17220, r_18126, win3_17240, haze2_18127, i_18122); set(t34473, NM(49), t34472, SITE(22262)); t34472; }); });
{ double e_18273 = 0.0;
for (; (e_18273 < 4.0); (e_18273 = (e_18273 + 1.0))) {
(void)({ const Value t34475 = c2_17167->v; ({ const Value t34476[] = {Value(({ Value t34477 = X_18124->v; (num(t34477) - ((138.0 - (e_18273 * 5.0)) * m3_18123)); })), Value((num(y_18125->v) - (8.0 * m3_18123))), Value((2.6 * m3_18123)), Value((2.4 * m3_18123))}; invoke(t34475, NM(73), SITE(22263), t34476, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W6_18274 = (260.0 + (420.0 * num(f1973(Value(1.0), undefined, i_18122)))); double T5_18275 = ({ double t34478 = (150.0 + (130.0 * num(f1973(Value(2.0), undefined, i_18122)))); (t34478 * (less(f1973(Value(3.0), undefined, i_18122), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_18276 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t34479 = c2_17167->v; invoke(t34479, NM(148), SITE(22264), nullptr, uint32_t(0)); });
(void)({ const Value t34480 = l_18276; ({ const Value t34481[] = {Value(function(w1985, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(X_18124), 0), Value(W6_18274), Value(m3_18123), Value(reinterpret_cast<uint64_t>(y_18125), 0), Value(T5_18275)}, 2))}; invoke(t34480, NM(12), SITE(22265), t34481, uint32_t(1)); }); });
(void)f1978(c2_17167);
(void)({ const Value t34482 = c2_17167->v; invoke(t34482, NM(54), SITE(22266), nullptr, uint32_t(0)); });
(void)({ const double t34483 = 0.4; set(c2_17167->v, NM(72), Value(t34483), SITE(22267)); t34483; });
(void)({ const Value t34484 = c2_17167->v; invoke(t34484, NM(148), SITE(22268), nullptr, uint32_t(0)); });
(void)({ const Value t34485 = c2_17167->v; ({ const Value t34486[] = {Value((num(X_18124->v) - (((0.8 * W6_18274) * 0.5) * m3_18123))), Value((num(y_18125->v) - ((0.8 * T5_18275) * m3_18123)))}; invoke(t34485, NM(149), SITE(22269), t34486, uint32_t(2)); }); });
(void)({ const Value t34487 = c2_17167->v; ({ const Value t34488[] = {add(X_18124->v, Value((((0.66 * W6_18274) * 0.5) * m3_18123))), Value((num(y_18125->v) - ((0.79 * T5_18275) * m3_18123)))}; invoke(t34487, NM(62), SITE(22270), t34488, uint32_t(2)); }); });
{ double e_18280 = 0.0;
for (; (e_18280 < 7.0); (e_18280 = (e_18280 + 1.0))) {
{
double a2_18281 = ((-0.7) + (1.3 * num(f1973(Value(5.0), Value(e_18280), i_18122))));
(void)({ const Value t34490 = c2_17167->v; ({ const Value t34491[] = {add(X_18124->v, Value((((a2_18281 * W6_18274) * 0.5) * m3_18123))), Value((num(y_18125->v) - ((0.78 * T5_18275) * m3_18123)))}; invoke(t34490, NM(149), SITE(22271), t34491, uint32_t(2)); }); });
(void)({ const Value t34492 = c2_17167->v; ({ const Value t34493[] = {add(X_18124->v, Value((((a2_18281 * W6_18274) * 0.5) * m3_18123))), Value(({ Value t34494 = y_18125->v; (num(t34494) - (((0.45 + (0.15 * num(f1973(Value(6.0), Value(e_18280), i_18122)))) * T5_18275) * m3_18123)); }))}; invoke(t34492, NM(62), SITE(22272), t34493, uint32_t(2)); }); });
}
} }
(void)({ const Value t34495 = c2_17167->v; invoke(t34495, NM(150), SITE(22273), nullptr, uint32_t(0)); });
(void)({ const Value t34496 = c2_17167->v; invoke(t34496, NM(61), SITE(22274), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_18282 = 0.0;
for (; (j_18282 < 4.0); (j_18282 = (j_18282 + 1.0))) {
{
double a2_18283 = ((j_18282 - 1.5) * 70.0); double R3_18284 = (12.5 * m3_18123);
(void)({ const Value t34498 = c2_17167->v; invoke(t34498, NM(148), SITE(22275), nullptr, uint32_t(0)); });
(void)({ const Value t34499 = c2_17167->v; ({ const Value t34500[] = {add(X_18124->v, Value(((a2_18283 - 5.0) * m3_18123))), add(y_18125->v, Value(2.0))}; invoke(t34499, NM(149), SITE(22276), t34500, uint32_t(2)); }); });
(void)({ const Value t34501 = c2_17167->v; ({ const Value t34502[] = {add(X_18124->v, Value((a2_18283 * m3_18123))), Value((num(y_18125->v) - (13.0 * m3_18123)))}; invoke(t34501, NM(62), SITE(22277), t34502, uint32_t(2)); }); });
(void)({ const Value t34503 = c2_17167->v; ({ const Value t34504[] = {add(X_18124->v, Value(((a2_18283 + 5.0) * m3_18123))), add(y_18125->v, Value(2.0))}; invoke(t34503, NM(62), SITE(22278), t34504, uint32_t(2)); }); });
(void)({ const Value t34505 = c2_17167->v; invoke(t34505, NM(150), SITE(22279), nullptr, uint32_t(0)); });
(void)({ const Value t34506 = c2_17167->v; invoke(t34506, NM(148), SITE(22280), nullptr, uint32_t(0)); });
(void)({ const Value t34507 = c2_17167->v; ({ const Value t34508[] = {add(X_18124->v, Value((a2_18283 * m3_18123))), Value((num(y_18125->v) - (17.0 * m3_18123))), Value(R3_18284), Value((R3_18284 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t34507, NM(170), SITE(22281), t34508, uint32_t(7)); }); });
(void)({ const Value t34509 = c2_17167->v; invoke(t34509, NM(158), SITE(22282), nullptr, uint32_t(0)); });
(void)f1978(c2_17167);
(void)({ const Value t34510 = c2_17167->v; invoke(t34510, NM(148), SITE(22283), nullptr, uint32_t(0)); });
(void)({ const Value t34511 = c2_17167->v; ({ const Value t34512[] = {add(X_18124->v, Value((a2_18283 * m3_18123))), Value((num(y_18125->v) - (17.0 * m3_18123)))}; invoke(t34511, NM(149), SITE(22284), t34512, uint32_t(2)); }); });
(void)({ const Value t34513 = c2_17167->v; ({ const Value t34514[] = {add(X_18124->v, Value(((a2_18283 - 7.0) * m3_18123))), Value((num(y_18125->v) - (25.0 * m3_18123)))}; invoke(t34513, NM(62), SITE(22285), t34514, uint32_t(2)); }); });
(void)({ const Value t34515 = c2_17167->v; invoke(t34515, NM(150), SITE(22286), nullptr, uint32_t(0)); });
}
} }
(void)f1979(Value((-105.0)), Value(30.0), undefined, L2_17220, m3_18123, haze2_18127, c2_17167, X_18124, y_18125);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t34517; t34517 = ({ const Value t34518 = get(get(world_17169, NM(287), SITE(22287)), NM(1334), SITE(22288)); if (t34518.none()) goto L34516; const Value t34519 = element(t34518, get(i_18122, NM(286), SITE(22289))); if (t34519.none()) goto L34516; ({ const Value t34520[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), i_18122, made(SHAPE(375), {X_18124->v, y_18125->v, Value(m3_18123), r_18126, Value(haze2_18127), mat5_18128, line9_18132, soil_18131, lit6_18133, done2_18136, red_18138, box__18135, Value(blink2_18137)})}; call(t34519, t34518, t34520, uint32_t(3)); }); }); L34516: t34517; });
}
} }
return undefined;
}
// dim6 52452
Value f2004(Value q2_18417, Box* tone3_17260, Value z_18411, Box* L2_17220, Box* ground4_17253, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
return ({ const Value t35016 = q2_18417; !truthy(t35016) ? t35016 : ({ const Value t35011[] = {({ const Value t35012[] = {f2124(z_18411, ({ const Value t35013 = L2_17220->v; ({ const Value t35014[] = {({ const Value t35015[] = {q2_18417}; call(G.hex2_1334, undefined, t35015, uint32_t(1)); })}; invoke(t35013, NM(393), SITE(22573), t35014, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(22574)), Value((0.3 * num(get(L2_17220->v, NM(79), SITE(22575)))))}; call(G.mixc_1336, undefined, t35012, uint32_t(3)); })}; call(G.css_1335, undefined, t35011, uint32_t(1)); }); });
}
// lift6 53001
Value f2049(Value X_18694, Value world_17169) { 
return ({ const Value t35774 = world_17169; ({ const Value t35775[] = {X_18694}; invoke(t35774, NM(481), SITE(22986), t35775, uint32_t(1)); }); });
}
// shadow3 53348
Value f2070(Value x_18846, double y_18847, double W6_18848, Value z_18849, Value dir_18850, Box* f3_17188, Box* dz_17180, Value world_17169, Box* L2_17220, Box* bore_17227, Box* SOFT7_17223, Box* onGround_17226, Box* s2_17190, Box* carX_17194, Box* PX_17199, Box* PY_17200, Box* c2_17167, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; if (missing(dir_18850)) dir_18850 = Value(1.0); 
double m3_18851 = (num(f3_17188->v) / num(add(z_18849, dz_17180->v))); double bareAir_18852 = (truthy(get(get(world_17169, NM(287), SITE(23244)), NM(1316), SITE(23245))) ? 1.0 : 0.0); double sun_18853 = ({ double t36199 = ({ Value t36197 = get(L2_17220->v, NM(406), SITE(23246)); (num(t36197) * (1.0 - num(bore_17227->v))); }); (t36199 * (truthy(bareAir_18852) ? 0.8 : ({ double t36198 = (0.3 + (0.1 * num(get(L2_17220->v, NM(388), SITE(23247))))); (t36198 * (1.0 - (0.3 * num(get(L2_17220->v, NM(1296), SITE(23248)))))); }))); });
if ((sun_18853 > 0.01)) {
{
Value D__18854 = ({ const Value t36200 = f199(get(L2_17220->v, NM(1013), SITE(23249)), Value(6.0)); set(G.drawRoad_5448, NM(1433), t36200, SITE(23250)); t36200; }); double high4_18855 = (((W6_18848 / m3_18851) > 7.0) ? 3.4 : 1.3); double half5_18856 = (num(get(SOFT7_17223->v, NM(334), SITE(23251))) * 0.5); Value cells3_18857 = ({ const Value t36201[] = {Value(({ double t36204 = (truthy(get(get(world_17169, NM(287), SITE(23252)), NM(1316), SITE(23253))) ? 1.0 : 4.0); Jmax(t36204, (num(({ Value t36203 = get(SOFT7_17223->v, NM(335), SITE(23254)); add(t36203, Value(({ double t36202 = (num(get(SOFT7_17223->v, NM(334), SITE(23255))) * high4_18855); (t36202 * Jhypot(1.0, num(get(D__18854, NM(330), SITE(23256))))); }))); })) * m3_18851)); }))}; call(G.rings_317, undefined, t36201, uint32_t(1)); });
for (Walk t36205(cells3_18857); t36205.next();) { Value e_18858 = t36205.now();
{
Value p_18859 = f205(({ const Value t36209 = ({ Value t36206 = add(s2_17190->v, Value(((num(x_18846) - num(carX_17194->v)) / m3_18851))); double t36207 = (7.0 - num(dz_17180->v)); double t36208 = (num(e_18858) * half5_18856); f209(D__18854, onGround_17226->v, t36206, z_18849, (W6_18848 / m3_18851), dir_18850, t36207, t36208, (num(e_18858) * num(get(SOFT7_17223->v, NM(335), SITE(23257))))); }); ({ const Value t36210[] = {Value(function(w2071, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 2))}; invoke(t36209, NM(41), SITE(23258), t36210, uint32_t(1)); }); })); double dy_18860 = (num(({ const Value t36211 = p_18859; ({ const Value t36212[] = {Value(function(w2072, "", 2, {}, 2)), Value(y_18847)}; invoke(t36211, NM(613), SITE(23259), t36212, uint32_t(2)); }); })) - y_18847); Value A4_18861 = ({ const Value t36213[] = {Value(({ double t36217 = (sun_18853 * num(({ const Value t36214[] = {Value(0.6), Value(1.0), Value(({ Value t36216 = get(D__18854, NM(330), SITE(23260)); (num(t36216) / num(({ const Value t36215 = get(get(L2_17220->v, NM(1013), SITE(23261)), NM(11), SITE(23262)); truthy(t36215) ? t36215 : Value(1.0); }))); }))}; call(G.mix_25, undefined, t36214, uint32_t(3)); }))); (t36217 * num(get(SOFT7_17223->v, NM(336), SITE(23263)))); })), lengthOf(cells3_18857, SITE(23264))}; call(G.each_318, undefined, t36213, uint32_t(2)); }); Value long3_18862 = ({ const Value t36218[] = {Value(dy_18860), Value(4.0), Value(22.0)}; call(G.ease_27, undefined, t36218, uint32_t(3)); }); Value col_18863 = ({ const Value t36219[] = {G.BLACK6_1412, get(L2_17220->v, NM(287), SITE(23265)), Value((0.35 * num(long3_18862)))}; call(G.mixc_1336, undefined, t36219, uint32_t(3)); });
if (less(long3_18862, Value(0.0), 1)) {
{
Value g_18867 = ({ const Value t36220 = c2_17167->v; ({ const Value t36221[] = {Value(0.0), Value(y_18847), Value(0.0), Value((y_18847 + dy_18860))}; invoke(t36220, NM(66), SITE(23266), t36221, uint32_t(4)); }); });
(void)({ const Value t36222 = g_18867; ({ const Value t36223[] = {Value(0.0), ({ const Value t36224[] = {col_18863, A4_18861}; call(G.css_1335, undefined, t36224, uint32_t(2)); })}; invoke(t36222, NM(68), SITE(23267), t36223, uint32_t(2)); }); });
(void)({ const Value t36225 = g_18867; ({ const Value t36226[] = {Value(0.55), ({ const Value t36227[] = {col_18863, Value((num(A4_18861) * (1.0 - (0.35 * num(long3_18862)))))}; call(G.css_1335, undefined, t36227, uint32_t(2)); })}; invoke(t36225, NM(68), SITE(23268), t36226, uint32_t(2)); }); });
(void)({ const Value t36228 = g_18867; ({ const Value t36229[] = {Value(1.0), ({ const Value t36230[] = {col_18863, Value((num(A4_18861) * (1.0 - (0.8 * num(long3_18862)))))}; call(G.css_1335, undefined, t36230, uint32_t(2)); })}; invoke(t36228, NM(68), SITE(23269), t36229, uint32_t(2)); }); });
(void)({ const Value t36231 = g_18867; set(c2_17167->v, NM(49), t36231, SITE(23270)); t36231; });
}
} else {
(void)({ Value t36234 = c2_17167->v; ({ const Value t36233 = ({ const Value t36232[] = {G.BLACK6_1412, A4_18861}; call(G.css_1335, undefined, t36232, uint32_t(2)); }); set(t36234, NM(49), t36233, SITE(23271)); t36233; }); });
}
(void)({ const Value t36235 = c2_17167->v; invoke(t36235, NM(148), SITE(23272), nullptr, uint32_t(0)); });
(void)({ const Value t36236 = p_18859; ({ const Value t36237[] = {Value(function(w2073, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; invoke(t36236, NM(12), SITE(23273), t36237, uint32_t(1)); }); });
(void)({ const Value t36238 = c2_17167->v; invoke(t36238, NM(158), SITE(23274), nullptr, uint32_t(0)); });
(void)({ const Value t36239 = c2_17167->v; invoke(t36239, NM(74), SITE(23275), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36243 = c2_17167->v; ({ const Value t36242 = ({ const Value t36240[] = {G.BLACK6_1412, ({ const Value t36241[] = {Value((0.3 + (0.16 * num(get(L2_17220->v, NM(388), SITE(23276)))))), Value(6.0)}; call(G.each_318, undefined, t36241, uint32_t(2)); })}; call(G.css_1335, undefined, t36240, uint32_t(2)); }); set(t36243, NM(49), t36242, SITE(23277)); t36242; }); });
{ double e_18870 = 0.0;
for (; (e_18870 < 6.0); (e_18870 = (e_18870 + 1.0))) {
{
double k2_18871 = ({ double t36245 = ((e_18870 - 2.5) / 2.5); (t36245 * (1.0 - ((0.85 * bareAir_18852) * num(get(L2_17220->v, NM(406), SITE(23278)))))); });
(void)({ const Value t36246 = c2_17167->v; invoke(t36246, NM(148), SITE(23279), nullptr, uint32_t(0)); });
(void)({ const Value t36247 = c2_17167->v; ({ const Value t36248[] = {add(x_18846, Value((W6_18848 * 0.02))), Value((y_18847 + 1.0)), Value((W6_18848 * (0.49 + (0.055 * k2_18871)))), Value(((Jmax(1.6, (m3_18851 * 0.2)) * (1.0 + (0.75 * k2_18871))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU31_1398)}; invoke(t36247, NM(170), SITE(23280), t36248, uint32_t(7)); }); });
(void)({ const Value t36249 = c2_17167->v; invoke(t36249, NM(74), SITE(23281), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 53464
Value w2088(const Call& c) { (void)c;   Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18906 = c.fn->held_()[1]; Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_18942 = c[0]; 
return f2104(X_18942, z_18906, carX_17194, s2_17190, f3_17188, dz_17180);
}
// skip 53590
bool f2097(double X_19003, double z2_19004, Value world_17169, Value V3_17299, Box* X02_17295, double dX_17294, double M6_17297, Value bridges_17304, Box* tunnels_17305, bool town2_18986, Box* near11_17303, Box* stop2_17307) { Globals& G = *now_; if (missing(z2_19004)) z2_19004 = 0.0; 
if (truthy(({ const Value t36888 = ({ const bool t36885 = (z2_19004 > (num(f2154(X_19003, stop2_17307)) - 0.5)); t36885 ? Value(t36885) : ({ Value t36881; t36881 = ({ const Value t36882 = get(world_17169, NM(287), SITE(23650)); const Value t36883 = get(t36882, NM(862), SITE(23651)); if (t36883.none()) goto L36880; ({ const Value t36884[] = {world_17169, Value(X_19003)}; call(t36883, t36882, t36884, uint32_t(2)); }); }); L36880: t36881; }); }); truthy(t36888) ? t36888 : ({ const Value t36887 = get(get(world_17169, NM(287), SITE(23652)), NM(314), SITE(23653)); !truthy(t36887) ? t36887 : Value(less(element(V3_17299, ({ const Value t36886[] = {Value(Jround(((X_19003 - num(X02_17295->v)) / dX_17294))), Value(0.0), Value(M6_17297)}; call(G.clamp_24, undefined, t36886, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t36889(bridges_17304); t36889.next();) { Value b2_19005 = t36889.now();
if (((X_19003 > (num(get(b2_19005, NM(283), SITE(23654))) - 1.0)) && less(Value(X_19003), add(get(b2_19005, NM(85), SITE(23655)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t36890(tunnels_17305->v); t36890.next();) { Value t_19006 = t36890.now();
if (((X_19003 > (num(get(t_19006, NM(283), SITE(23656))) - 8.0)) && less(Value(X_19003), add(get(t_19006, NM(85), SITE(23657)), Value(8.0)), 0))) {
return true;
}
}
if (town2_18986) {
{
for (Walk t36891(near11_17303->v); t36891.next();) { Value i_19007 = t36891.now();
if ((equal(get(i_19007, NM(9), SITE(23658)), TX(334)) && (std::fabs((X_19003 - num(get(i_19007, NM(283), SITE(23659))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// function 53764
Value w2100(const Call& c) { Globals& G = *now_; (void)c;   Box* j_19097 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G14_18998 = num(c.fn->held_()[1]);  Value i_19104 = c[0]; 
return Value(({ double t36895 = std::fabs(({ double t36894 = (num(add(j_19097->v, Value(0.5))) * G14_18998); (t36894 - num(get(i_19104, NM(283), SITE(23661)))); })); less(Value(t36895), add(get(G.STOP_570, NM(320), SITE(23662)), Value(G14_18998)), 0); }));
}
// get 50195
Value w2132(const Call& c) { (void)c;   Box* moves_19185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19185->v = Value(true));
return time_17182->v;
}
// function 58253
Value w2380(const Call& c) { (void)c;   const double X_20962 = num(c.fn->held_()[0]);  Value q2_20963 = c[0]; 
return Value(((equal(get(q2_20963, NM(9), SITE(25501)), TX(253)) && less(Value(X_20962), add(get(q2_20963, NM(283), SITE(25502)), Value(58.0)), 1)) && (X_20962 < (num(get(q2_20963, NM(85), SITE(25503))) - 82.0))));
}
// office_ 59849
Value f2470(Value K_21723, Value P14_21724, Value a2_21725, Value w_21726, Value s2_21727, Value X_21728, Value fl_21729, Value Z5_21730) { Globals& G = *now_; if (missing(Z5_21730)) Z5_21730 = Value(G.FZ_1705); 
const Value t41726 = K_21723; needObject(t41726); Value L2_21731 = get(t41726, NM(97), SITE(26436)); Value f3_21732 = ({ const Value t41727[] = {K_21723}; call(G.near6_1563, undefined, t41727, uint32_t(1)); }); double h4_21734 = 3.5; double g_21735 = 5.0; double top2_21736 = (g_21735 + (num(fl_21729) * h4_21734)); bool glass3_21737 = less(f2471(1.0, s2_21727), Value(0.5), 0); Value ti_21738 = (glass3_21737 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t41728 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t41728, double(i32((num(f2471(2.0, s2_21727)) * 4.0)) | i32(0.0))); })); Value body3_21739 = (glass3_21737 ? ({ const Value t41729 = K_21723; ({ const Value t41730[] = {({ const Value t41731 = K_21723; ({ const Value t41732[] = {({ const Value t41733 = K_21723; ({ const Value t41734[] = {({ const Value t41735 = L2_21731; ({ const Value t41736[] = {ti_21738}; invoke(t41735, NM(393), SITE(26437), t41736, uint32_t(1)); }); }), get(L2_21731, NM(399), SITE(26438)), Value((0.4 * num(get(L2_21731, NM(389), SITE(26439)))))}; invoke(t41733, NM(360), SITE(26440), t41734, uint32_t(3)); }); }), get(L2_21731, NM(287), SITE(26441)), Value(0.14)}; invoke(t41731, NM(360), SITE(26442), t41732, uint32_t(3)); }); })}; invoke(t41729, NM(359), SITE(26443), t41730, uint32_t(1)); }); }) : ({ const Value t41737[] = {ti_21738}; call(f3_21732, undefined, t41737, uint32_t(1)); }));
(void)({ const Value t41738[] = {K_21723, P14_21724, X_21728, a2_21725, w_21726, Value(top2_21736), Z5_21730, Value(16.0), ({ const Value t41739[] = {({ const Value t41740 = ti_21738; ({ const Value t41741[] = {Value(function(w2472, "", 1, {}, 2))}; invoke(t41740, NM(41), SITE(26444), t41741, uint32_t(1)); }); })}; call(f3_21732, undefined, t41739, uint32_t(1)); })}; call(G.flank2_1713, undefined, t41738, uint32_t(9)); });
(void)({ const Value t41742 = P14_21724; ({ const Value t41743[] = {a2_21725, Value(0.0), w_21726, Value(top2_21736), body3_21739}; invoke(t41742, NM(259), SITE(26445), t41743, uint32_t(5)); }); });
if (glass3_21737) {
{
(void)({ const Value t41744[] = {K_21723, P14_21724, a2_21725, Value(g_21735), w_21726, Value((num(fl_21729) * h4_21734)), Value(Jround((num(w_21726) / 1.6))), fl_21729, s2_21727, made(SHAPE(425), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes3_1659, undefined, t41744, uint32_t(10)); });
}
} else {
if (less(f2471(3.0, s2_21727), Value(0.5), 0)) {
(void)({ const Value t41745[] = {K_21723, P14_21724, add(a2_21725, Value(0.6)), Value(g_21735), Value((num(w_21726) - 1.2)), Value((num(fl_21729) * h4_21734)), Value(Jround((num(w_21726) / 2.4))), fl_21729, s2_21727, made(SHAPE(423), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes3_1659, undefined, t41745, uint32_t(10)); });
} else {
(void)({ const Value t41746[] = {K_21723, P14_21724, add(a2_21725, Value(0.3)), Value(g_21735), Value((num(w_21726) - 0.6)), Value((num(fl_21729) * h4_21734)), Value(Jround((num(w_21726) / 1.8))), fl_21729, s2_21727, made(SHAPE(423), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes3_1659, undefined, t41746, uint32_t(10)); });
}
}
(void)({ const Value t41747 = P14_21724; ({ const Value t41748[] = {a2_21725, Value(0.0), w_21726, Value(g_21735), ({ const Value t41749[] = {(glass3_21737 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t41750 = ti_21738; ({ const Value t41751[] = {Value(function(w2473, "", 1, {}, 2))}; invoke(t41750, NM(41), SITE(26446), t41751, uint32_t(1)); }); }))}; call(f3_21732, undefined, t41749, uint32_t(1)); })}; invoke(t41747, NM(259), SITE(26447), t41748, uint32_t(5)); }); });
(void)({ const Value t41752 = P14_21724; ({ const Value t41753[] = {add(a2_21725, Value(1.0)), Value(0.2), Value((num(w_21726) - 2.0)), Value((g_21735 - 1.2)), ({ const Value t41754 = K_21723; ({ const Value t41755[] = {({ const Value t41756 = K_21723; ({ const Value t41757[] = {({ const Value t41758 = K_21723; ({ const Value t41759[] = {({ const Value t41760 = L2_21731; ({ const Value t41761[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t41760, NM(393), SITE(26448), t41761, uint32_t(1)); }); }), get(L2_21731, NM(399), SITE(26449)), Value(0.2)}; invoke(t41758, NM(360), SITE(26450), t41759, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t41762[] = {K_21723}; call(G.eve_1652, undefined, t41762, uint32_t(1)); }))) + 0.08))}; invoke(t41756, NM(360), SITE(26451), t41757, uint32_t(3)); }); })}; invoke(t41754, NM(359), SITE(26452), t41755, uint32_t(1)); }); })}; invoke(t41752, NM(259), SITE(26453), t41753, uint32_t(5)); }); });
if (less(get(P14_21724, NM(361), SITE(26454)), Value(4.0), 1)) {
(void)({ const Value t41763 = P14_21724; ({ const Value t41764[] = {({ const Value t41765 = global(NM(319), SITE(26455)); ({ const Value t41766[] = {made(SHAPE(14), {Value(Jround((num(w_21726) / 3.0)))}), Value(function(w2474, "", 2, {a2_21725, w_21726, Value(g_21735)}, 2))}; invoke(t41765, NM(320), SITE(26456), t41766, uint32_t(2)); }); }), ({ const Value t41767[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_21732, undefined, t41767, uint32_t(1)); }), Value(1.0)}; invoke(t41763, NM(372), SITE(26457), t41764, uint32_t(3)); }); });
}
(void)({ const Value t41768 = P14_21724; ({ const Value t41769[] = {add(a2_21725, Value((num(w_21726) * 0.4))), Value(2.7), Value((num(w_21726) * 0.2)), Value(0.3), ({ const Value t41770[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_21732, undefined, t41770, uint32_t(1)); })}; invoke(t41768, NM(259), SITE(26458), t41769, uint32_t(5)); }); });
(void)({ const Value t41771 = P14_21724; ({ const Value t41772[] = {({ const Value t41773[] = {get(G.WORD_1649, NM(1518), SITE(26459)), s2_21727}; call(G.turnOf_1704, undefined, t41773, uint32_t(2)); }), add(a2_21725, Value((num(w_21726) / 2.0))), Value((g_21735 - 0.82)), Value(0.6), ({ const Value t41774 = K_21723; ({ const Value t41775[] = {({ const Value t41776 = K_21723; ({ const Value t41777[] = {({ const Value t41778 = L2_21731; ({ const Value t41779[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t41778, NM(393), SITE(26460), t41779, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t41780[] = {K_21723}; call(G.eve_1652, undefined, t41780, uint32_t(1)); }))))}; invoke(t41776, NM(360), SITE(26461), t41777, uint32_t(3)); }); })}; invoke(t41774, NM(359), SITE(26462), t41775, uint32_t(1)); }); }), TX(34)}; invoke(t41771, NM(60), SITE(26463), t41772, uint32_t(6)); }); });
(void)({ const Value t41781 = P14_21724; ({ const Value t41782[] = {Value((num(a2_21725) - 0.1)), Value(top2_21736), add(w_21726, Value(0.2)), Value(0.8), ({ const Value t41783[] = {(glass3_21737 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t41784 = ti_21738; ({ const Value t41785[] = {Value(function(w2475, "", 1, {}, 2))}; invoke(t41784, NM(41), SITE(26464), t41785, uint32_t(1)); }); }))}; call(f3_21732, undefined, t41783, uint32_t(1)); })}; invoke(t41781, NM(259), SITE(26465), t41782, uint32_t(5)); }); });
if (less(f2471(6.0, s2_21727), Value(0.5), 0)) {
(void)({ const Value t41786 = P14_21724; ({ const Value t41787[] = {add(a2_21725, Value((num(w_21726) * 0.25))), Value((top2_21736 + 0.8)), Value((num(w_21726) * 0.5)), Value(2.6), ({ const Value t41788[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_21732, undefined, t41788, uint32_t(1)); })}; invoke(t41786, NM(259), SITE(26466), t41787, uint32_t(5)); }); });
}
return undefined;
}
Value w2470(const Call& c) { (void)c;  return Value(f2470(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// hh 60069
double f2495(Value X_21885, double H5_21850, Value a0_21873, Value b0_21874) { Globals& G = *now_; 
return (H5_21850 * num(({ const Value t42245[] = {Value(({ double t42246 = (num(X_21885) - num(a0_21873)); Jmin(t42246, (num(b0_21874) - num(X_21885))); })), Value(0.0), Value(190.0)}; call(G.ease_27, undefined, t42245, uint32_t(3)); })));
}
// has 60865
Value w2549(const Call& c) { (void)c;   const Value free4_22273 = c.fn->held_()[0]; Box* S37_22240 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_22271 = c.fn->held_()[2]; const Value under9_22247 = c.fn->held_()[3];  Value o_22274 = c[0]; 
return ({ const bool t43342 = !!truthy(({ Value t43336; t43336 = ({ const Value t43337 = free4_22273; if (t43337.none()) goto L43335; ({ const Value t43338[] = {o_22274}; invoke(t43337, NM(10), SITE(27371), t43338, uint32_t(1)); }); }); L43335: t43336; })); t43342 ? Value(t43342) : ({ const bool t43341 = less(element(get(S37_22240->v, NM(133), SITE(27372)), k_22271), Value(0.97), 3); !t43341 ? Value(t43341) : ({ const Value t43339 = element(under9_22247, k_22271); ({ const Value t43340[] = {o_22274}; invoke(t43339, NM(10), SITE(27373), t43340, uint32_t(1)); }); }); }); });
}
// function 63165
Value w2656(const Call& c) { (void)c;   const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; const Value v_22964 = c.fn->held_()[2]; const Value st4_22858 = c.fn->held_()[3]; const Value G14_22965 = c.fn->held_()[4]; const Value busy3_22863 = c.fn->held_()[5]; const Value k_22966 = c.fn->held_()[6];   
return ({ double t44717 = (less(v_22964, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_22858, NM(1556), SITE(28281))) ? 1.0 : 0.0))); f2661(K_22856, Q_22857, t44717, v_22964, G14_22965, ((num(get(st4_22858, NM(1560), SITE(28282))) * num(busy3_22863)) * 0.8), k_22966); });
}
// cyclists 63171
Value f2661(Value K_22972, Value Q_22973, double z_22974, Value v_22975, Value G14_22976, double share6_22977, Value key7_22978) { Globals& G = *now_; 
if (truthy(get(K_22972, NM(1539), SITE(28283)))) {
return undefined;
}
double off3_22979 = (num(v_22975) * num(get(K_22972, NM(90), SITE(28284)))); const Value t44726 = listOf(({ const Value t44725[] = {K_22972, Value(z_22974), Value(4.0)}; call(G.span4_1859, undefined, t44725, uint32_t(3)); })); Value x02_22980 = element(t44726, 0.0); Value x12_22981 = element(t44726, 1.0);
{ Box* i_22982 = box(Value((std::floor(((num(x02_22980) - off3_22979) / num(G14_22976))) - 1.0)));
for (bool t44727 = false;; t44727 = true) { if (t44727) { i_22982 = box(i_22982->v); (i_22982->v = Value((num(i_22982->v) + 1.0)));
 } if (!({ Value t44728 = i_22982->v; less(t44728, Value(std::ceil(((num(x12_22981) - off3_22979) / num(G14_22976)))), 2); })) break;
{

if (less(f2662(0.0, Q_22973, key7_22978, i_22982), Value(share6_22977), 1)) {
continue;
}
double X_22984 = ((num(({ Value t44729 = i_22982->v; add(t44729, Value((0.7 * num(f2662(1.0, Q_22973, key7_22978, i_22982))))); })) * num(G14_22976)) + off3_22979);
if ((less(Value(X_22984), add(({ const Value t44730 = Q_22973; ({ const Value t44731[] = {Value(z_22974)}; invoke(t44730, NM(80), SITE(28285), t44731, uint32_t(1)); }); }), Value(12.0)), 0) || (X_22984 > (num(({ const Value t44732 = Q_22973; ({ const Value t44733[] = {Value(z_22974)}; invoke(t44732, NM(343), SITE(28286), t44733, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t44734 = K_22972; ({ const Value t44735[] = {made(SHAPE(432), {TX(1884), Value(Jmod(std::fabs(num(i_22982->v)), 7.0)), Value(X_22984), Value(Jsign(num(v_22975))), Value(std::fabs(num(v_22975))), Value(1.8), ({ Value t44736 = listed({TX(1885), TX(1886), TX(1887), TX(1888)}); element(t44736, Jmod(std::fabs(num(i_22982->v)), 4.0)); }), Value(std::fabs(X_22984)), Value(0.0), Value(true)}), Value(z_22974), Value(function(w2663, "", 1, {Q_22973}, 2))}; invoke(t44734, NM(1450), SITE(28287), t44735, uint32_t(3)); }); });
double m3_22985 = ({ Value t44737 = get(K_22972, NM(101), SITE(28288)); (num(t44737) / num(add(Value(z_22974), get(K_22972, NM(409), SITE(28289))))); }); double n3_22986 = (0.74 * num(get(get(K_22972, NM(97), SITE(28290)), NM(79), SITE(28291))));
(void)({ Value t44747 = ({ const Value t44738[] = {K_22972, ({ const Value t44739 = K_22972; ({ const Value t44740[] = {Value(X_22984), Value(z_22974)}; invoke(t44739, NM(419), SITE(28292), t44740, uint32_t(2)); }); }), ({ const Value t44741 = K_22972; ({ const Value t44742[] = {add(({ const Value t44743 = Q_22973; ({ const Value t44744[] = {Value(X_22984)}; invoke(t44743, NM(479), SITE(28293), t44744, uint32_t(1)); }); }), Value(0.3)), Value(z_22974)}; invoke(t44741, NM(420), SITE(28294), t44742, uint32_t(2)); }); }), Value(m3_22985), ({ const Value t44745 = K_22972; ({ const Value t44746[] = {get(K_22972, NM(92), SITE(28295)), Value(0.6)}; invoke(t44745, NM(359), SITE(28296), t44746, uint32_t(2)); }); }), Value(Jsign(num(v_22975)))}; call(G.pen3_1566, undefined, t44738, uint32_t(6)); }); Value t44748 = f2611(Value(std::floor((num(f2662(2.0, Q_22973, key7_22978, i_22982)) * 1000000.0)))); f2566(t44747, std::fabs(X_22984), t44748, Value(function(w2664, "", 1, {K_22972, Value(n3_22986)}, 2)), undefined); });
}
} }
return undefined;
}
// welders 63280
Value f2683(Value K_23046, Value Q_23047, Value U2_23048, Value X_23049, Value i_23050) { Globals& G = *now_; 
if (truthy(get(K_23046, NM(1539), SITE(28388)))) {
return ({ const Value t44915[] = {K_23046, Q_23047, TX(1892), G.welders_5552, X_23049, Value(55.0), i_23050, Value(18.0), Value(6.0)}; call(G.still4_1892, undefined, t44915, uint32_t(9)); });
}
const Value t44916 = K_23046; needObject(t44916); Value time_23051 = get(t44916, NM(90), SITE(28389)); double m3_23052 = ({ Value t44917 = get(K_23046, NM(101), SITE(28390)); (num(t44917) / num(add(Value(55.0), get(K_23046, NM(409), SITE(28391))))); }); Value P14_23053 = ({ const Value t44918[] = {K_23046, ({ const Value t44919 = K_23046; ({ const Value t44920[] = {X_23049, Value(55.0)}; invoke(t44919, NM(419), SITE(28392), t44920, uint32_t(2)); }); }), ({ const Value t44921 = K_23046; ({ const Value t44922[] = {add(({ const Value t44923 = Q_23047; ({ const Value t44924[] = {X_23049}; invoke(t44923, NM(479), SITE(28393), t44924, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t44921, NM(420), SITE(28394), t44922, uint32_t(2)); }); }), Value(m3_23052), ({ const Value t44925 = K_23046; ({ const Value t44926[] = {get(K_23046, NM(92), SITE(28395)), Value(0.7)}; invoke(t44925, NM(359), SITE(28396), t44926, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t44918, uint32_t(5)); });
for (Walk t44927(listed({Value((-1.0)), Value(1.0)})); t44927.next();) { Value s2_23056 = t44927.now();
{
double a2_23057 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_23051) * 0.8)), i_23050), s2_23056))))); double b_23058 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t44928 = (num(time_23051) * 1.3); (t44928 + (num(i_23050) * 2.0)); })), s2_23056))))); Value p_23059 = listed({Value(({ double t44929 = (num(s2_23056) * 4.0); (t44929 - ((num(s2_23056) * std::cos(a2_23057)) * 2.2)); })), Value((1.4 + (std::sin(a2_23057) * 2.2)))}); Value q2_23060 = listed({Value(({ Value t44930 = element(p_23059, 0.0); (num(t44930) - ((num(s2_23056) * std::cos(b_23058)) * 1.9)); })), Value((num(add(element(p_23059, 1.0), Value((std::sin(b_23058) * 1.9)))) - 0.8))});
(void)({ const Value t44931 = P14_23053; ({ const Value t44932[] = {Value(((num(s2_23056) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f2684(listed({Value(92.0), Value(98.0), Value(104.0)}), K_23046, U2_23048)}; invoke(t44931, NM(259), SITE(28397), t44932, uint32_t(5)); }); });
(void)({ const Value t44933 = P14_23053; ({ const Value t44934[] = {listed({listed({listed({Value((num(s2_23056) * 4.0)), Value(1.3)}), p_23059, q2_23060})}), f2684(listed({Value(226.0), Value(150.0), Value(60.0)}), K_23046, U2_23048), Value(Jmax(2.0, (0.42 * m3_23052)))}; invoke(t44933, NM(372), SITE(28398), t44934, uint32_t(3)); }); });
(void)({ const Value t44935 = P14_23053; ({ const Value t44936[] = {element(p_23059, 0.0), element(p_23059, 1.0), Value(0.32), f2684(listed({Value(70.0), Value(74.0), Value(80.0)}), K_23046, U2_23048), Value(true)}; invoke(t44935, NM(130), SITE(28399), t44936, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t44937 = (num(time_23051) * 2.1); (t44937 + (num(i_23050) * 3.0)); })), s2_23056))) > 0.5)) {
{
(void)({ const Value t44938[] = {K_23046, ({ const Value t44939 = P14_23053; ({ const Value t44940[] = {element(q2_23060, 0.0)}; invoke(t44939, NM(300), SITE(28400), t44940, uint32_t(1)); }); }), ({ const Value t44941 = P14_23053; ({ const Value t44942[] = {element(q2_23060, 1.0)}; invoke(t44941, NM(367), SITE(28401), t44942, uint32_t(1)); }); }), Value((2.6 * m3_23052)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t44943[] = {Value(std::floor((num(time_23051) * 24.0))), i_23050}; call(G.hash_28, undefined, t44943, uint32_t(2)); })))))}; call(G.glow_1567, undefined, t44938, uint32_t(6)); });
(void)({ const Value t44944 = TX(190); set(get(K_23046, NM(127), SITE(28402)), NM(49), t44944, SITE(28403)); t44944; });
(void)({ const Value t44945 = get(K_23046, NM(127), SITE(28404)); ({ const Value t44946[] = {Value((num(({ const Value t44947 = P14_23053; ({ const Value t44948[] = {element(q2_23060, 0.0)}; invoke(t44947, NM(300), SITE(28405), t44948, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t44949 = P14_23053; ({ const Value t44950[] = {element(q2_23060, 1.0)}; invoke(t44949, NM(367), SITE(28406), t44950, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t44945, NM(73), SITE(28407), t44946, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t44951 = P14_23053; ({ const Value t44952[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f2684(listed({Value(128.0), Value(132.0), Value(136.0)}), K_23046, U2_23048)}; invoke(t44951, NM(259), SITE(28408), t44952, uint32_t(5)); }); });
(void)({ const Value t44953 = P14_23053; ({ const Value t44954[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f2684(listed({Value(176.0), Value(184.0), Value(190.0)}), K_23046, U2_23048)}; invoke(t44953, NM(129), SITE(28409), t44954, uint32_t(2)); }); });
return undefined;
}
Value w2683(const Call& c) { (void)c;  return Value(f2683(c[0], c[1], c[2], c[3], c[4])); }
// fly2 64199
Value w2778(const Call& c) { Globals& G = *now_; (void)c;     Value world_23707 = c[0]; Value who4_23708 = c[1]; Value X_23709 = c[2]; Value v_23710 = c[3]; Value t_23711 = c[4]; const Value t46537 = c[5]; needObject(t46537); Value t46538 = get(t46537, NM(938), SITE(29389)); if (t46538.undef()) t46538 = Value(90.0); Value most_23712 = t46538; Value t46539 = get(t46537, NM(1476), SITE(29390)); if (t46539.undef()) t46539 = Value(function(w2779, "much2", 0, {}, 2)); Value much2_23713 = t46539; Value t46540 = get(t46537, NM(107), SITE(29391)); if (t46540.undef()) t46540 = Value(40.0); Value back4_23714 = t46540; Value r_23715 = get(t46537, NM(313), SITE(29392)); 
Value all6_23716 = ({ const Value t46541 = G.flights_1904; ({ const Value t46542[] = {world_23707}; invoke(t46541, NM(325), SITE(29393), t46542, uint32_t(1)); }); });
if (!truthy(all6_23716)) {
(void)({ const Value t46543 = G.flights_1904; ({ const Value t46544[] = {world_23707, (all6_23716 = construct(global(NM(511), SITE(29394)), nullptr, uint32_t(0)))}; invoke(t46543, NM(328), SITE(29395), t46544, uint32_t(2)); }); });
}
if (less(get(all6_23716, NM(326), SITE(29396)), Value(60.0), 1)) {
{
for (Walk t46545(all6_23716); t46545.next();) { const Value t46546 = listOf(t46545.now()); Value k_23720 = element(t46546, 0.0); Value q2_23721 = element(t46546, 1.0);
if ((std::fabs((num(t_23711) - num(get(q2_23721, NM(89), SITE(29397))))) > 4.0)) {
(void)({ const Value t46547 = all6_23716; ({ const Value t46548[] = {k_23720}; invoke(t46547, NM(611), SITE(29398), t46548, uint32_t(1)); }); });
}
}
}
}
Value f3_23717 = ({ const Value t46549 = all6_23716; ({ const Value t46550[] = {who4_23708}; invoke(t46549, NM(325), SITE(29399), t46550, uint32_t(1)); }); });
double dt_23718 = (truthy(f3_23717) ? (num(t_23711) - num(get(f3_23717, NM(89), SITE(29400)))) : 0.0); double run9_23719 = (truthy(f3_23717) ? (num(X_23709) - num(get(f3_23717, NM(300), SITE(29401)))) : 0.0);
if ((((!truthy(f3_23717) || (dt_23718 < 0.0)) || (dt_23718 > 0.5)) || (std::fabs(run9_23719) > (40.0 + std::fabs(num(v_23710)))))) {
{
(void)({ const Value t46551 = all6_23716; ({ const Value t46552[] = {who4_23708, (f3_23717 = ({ const Value t46553[] = {X_23709, t_23711}; call(G.fresh2_1905, undefined, t46553, uint32_t(2)); }))}; invoke(t46551, NM(328), SITE(29402), t46552, uint32_t(2)); }); });
return get(f3_23717, NM(330), SITE(29403));
}
}
if ((dt_23718 > 0.0)) {
{
if ((std::fabs(num(v_23710)) > 3.0)) {
{
double s2_23722 = ({ const double t46554 = Jsign(run9_23719); truthy(t46554) ? t46554 : 1.0; }); double n0_23723 = std::floor(({ double t46555 = (num(get(f3_23717, NM(300), SITE(29404))) * s2_23722); (t46555 / G.STEP10_1907); })); double n1_23724 = std::floor(({ double t46556 = (num(X_23709) * s2_23722); (t46556 / G.STEP10_1907); })); double first3_23725 = Jmax((n0_23723 + 1.0), (n1_23724 - num(most_23712)));
{ double i_23726 = first3_23725;
for (; (i_23726 <= n1_23724); (i_23726 = (i_23726 + 1.0))) {
{
double at11_23727 = (({ double t46558 = i_23726; (t46558 * G.STEP10_1907); }) * s2_23722); double u_23728 = Jmin(1.0, Jmax(0.0, ({ double t46560 = (at11_23727 - num(get(f3_23717, NM(300), SITE(29405)))); (t46560 / ({ const double t46559 = run9_23719; truthy(t46559) ? t46559 : 1.0; })); }))); double id_23729 = ({ const Value t46561 = f3_23717; const double t46563 = num(get(t46561, NM(304), SITE(29406))); const double t46564 = (t46563 + 1.0); set(t46561, NM(304), Value(t46564), SITE(29407)); t46563; });
if (({ Value t46567 = ({ const Value t46565[] = {Value(id_23729), Value(1.0)}; call(r_23715, undefined, t46565, uint32_t(2)); }); less(t46567, ({ const Value t46566[] = {Value(at11_23727)}; call(much2_23713, undefined, t46566, uint32_t(1)); }), 1); })) {
continue;
}
double a2_23730 = (0.04 + (0.32 * Jpow(num(({ const Value t46568[] = {Value(id_23729), Value(2.0)}; call(r_23715, undefined, t46568, uint32_t(2)); })), 2.0))); double k_23731 = (std::fabs(num(v_23710)) * (0.45 + (0.55 * num(({ const Value t46569[] = {Value(id_23729), Value(3.0)}; call(r_23715, undefined, t46569, uint32_t(2)); })))));
(void)({ const Value t46570 = get(f3_23717, NM(330), SITE(29408)); ({ const Value t46571[] = {made(SHAPE(476), {Value(at11_23727), add(get(f3_23717, NM(89), SITE(29409)), Value((u_23728 * dt_23718))), Value(((s2_23722 * k_23731) * (1.0 - std::cos(a2_23730)))), Value((k_23731 * std::sin(a2_23730))), ({ const Value t46572[] = {Value(id_23729), Value(4.0)}; call(r_23715, undefined, t46572, uint32_t(2)); }), Value(id_23729)})}; invoke(t46570, NM(5), SITE(29410), t46571, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t46573 = X_23709; set(f3_23717, NM(300), t46573, SITE(29411)); t46573; });
(void)({ const Value t46574 = t_23711; set(f3_23717, NM(89), t46574, SITE(29412)); t46574; });
(void)({ Value t46578 = f3_23717; ({ const Value t46577 = ({ const Value t46575 = get(f3_23717, NM(330), SITE(29413)); ({ const Value t46576[] = {Value(function(w2780, "", 1, {t_23711, X_23709, back4_23714}, 2))}; invoke(t46575, NM(4), SITE(29414), t46576, uint32_t(1)); }); }); set(t46578, NM(330), t46577, SITE(29415)); t46577; }); });
if (less(lengthOf(get(f3_23717, NM(330), SITE(29416)), SITE(29417)), most_23712, 1)) {
(void)({ const Value t46579 = get(f3_23717, NM(330), SITE(29418)); ({ const Value t46580[] = {Value(0.0), Value((num(lengthOf(get(f3_23717, NM(330), SITE(29419)), SITE(29420))) - num(most_23712)))}; invoke(t46579, NM(87), SITE(29421), t46580, uint32_t(2)); }); });
}
}
}
return get(f3_23717, NM(330), SITE(29422));
}
// r 66544
Value f2872(Value n3_24494, Value world_24470, Box* i_24489) { Globals& G = *now_; 
return ({ const Value t48111[] = {get(world_24470, NM(296), SITE(30457)), add(Value(3700.0), n3_24494), i_24489->v}; call(G.hash_28, undefined, t48111, uint32_t(3)); });
}
Value w2872(const Call& c) { (void)c; const Value world_24470 = c.fn->held_()[0]; Box* i_24489 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2872(c[0], world_24470, i_24489)); }
// function 68573
Value w2931(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_24877 = c.fn->held_()[0]; const Value L2_24880 = c.fn->held_()[1]; const Value roofs_24882 = c.fn->held_()[2];  Value r_24890 = c[0]; Value i_24891 = c[1]; 
Value up6_24892 = ({ const Value t49207[] = {get(r_24890, NM(702), SITE(31152)), ({ Value t49208 = get(r_24890, NM(728), SITE(31153)); add(t49208, Value((0.16 * num(get(r_24890, NM(103), SITE(31154)))))); })}; call(G.span5_2083, undefined, t49207, uint32_t(2)); });
if (truthy(({ const Value t49222 = ({ const Value t49218 = ({ const Value t49217 = ({ const Value t49216 = ({ const Value t49215 = ({ const Value t49214 = ({ const Value t49213 = ({ const bool t49210 = (({ Value t49209 = get(r_24890, NM(38), SITE(31155)); less(t49209, Value((0.3 * num(get(r_24890, NM(565), SITE(31156))))), 0); }) && less(get(r_24890, NM(32), SITE(31157)), Value(5.0), 1)); !t49210 ? Value(t49210) : up6_24892; }); !truthy(t49213) ? t49213 : Value(({ double t49212 = ({ Value t49211 = element(up6_24892, 1.0); (num(t49211) - num(element(up6_24892, 0.0))); }); (t49212 > (0.985 * num(get(r_24890, NM(32), SITE(31158))))); })); }); truthy(t49214) ? t49214 : get(r_24890, NM(850), SITE(31159)); }); truthy(t49215) ? t49215 : get(r_24890, NM(1577), SITE(31160)); }); truthy(t49216) ? t49216 : Value(less(get(r_24890, NM(32), SITE(31161)), Value(1.8), 0)); }); truthy(t49217) ? t49217 : Value(less(get(r_24890, NM(103), SITE(31162)), Value(0.7), 0)); }); truthy(t49218) ? t49218 : Value(less(get(r_24890, NM(728), SITE(31163)), Value(1.3), 0)); }); truthy(t49222) ? t49222 : Value(({ Value t49221 = get(r_24890, NM(74), SITE(31164)); less(t49221, Value(((({ Value t49219 = get(r_24890, NM(103), SITE(31165)); less(t49219, get(r_24890, NM(32), SITE(31166)), 1); }) && ({ Value t49220 = get(r_24890, NM(38), SITE(31167)); less(t49220, Value((0.2 * num(get(r_24890, NM(565), SITE(31168))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean4_24893 = ({ Value t49223 = get(r_24890, NM(38), SITE(31169)); less(t49223, Value((num(get(r_24890, NM(565), SITE(31170))) * 0.985)), 0); }); bool flat9_24894 = (equal(lengthOf(get(r_24890, NM(702), SITE(31171)), SITE(31172)), Value(4.0)) && less(get(r_24890, NM(74), SITE(31173)), Value(0.97), 1)); Value told4_24895 = ({ Value t49225; t49225 = ({ const Value t49226 = get(notes_24877, NM(1478), SITE(31174)); if (t49226.none()) goto L49224; ({ const Value t49227[] = {Value(function(w2932, "", 1, {r_24890}, 2))}; invoke(t49226, NM(8), SITE(31175), t49227, uint32_t(1)); }); }); L49224: t49225; });
Value best2_24896 = null; double d_24897 = 0.95;
if (((((lean4_24893 && ({ Value t49228 = get(r_24890, NM(103), SITE(31176)); less(t49228, Value((0.5 * num(get(r_24890, NM(32), SITE(31177))))), 1); })) && less(get(r_24890, NM(74), SITE(31178)), Value(0.7), 1)) && !truthy(({ const Value t49229[] = {r_24890}; call(G.taper2_2093, undefined, t49229, uint32_t(1)); }))) || ((({ Value t49230 = get(r_24890, NM(103), SITE(31179)); less(t49230, Value((1.6 * num(get(r_24890, NM(32), SITE(31180))))), 1); }) && ({ Value t49231 = get(r_24890, NM(38), SITE(31181)); less(t49231, Value((0.3 * num(get(r_24890, NM(565), SITE(31182))))), 1); })) && less(get(r_24890, NM(32), SITE(31183)), Value(6.0), 1)))) {
return undefined;
}
{ double e_24900 = Jmax(0.0, (num(i_24891) - 60.0));
for (; ({ double t49234 = e_24900; (t49234 < ({ Value t49233 = lengthOf(L2_24880, SITE(31184)); Jmin(num(t49233), num(add(i_24891, Value(7.0)))); })); }); (e_24900 = (e_24900 + 1.0))) {
{
Value q2_24901 = element(L2_24880, e_24900);
if (((equal(Value(e_24900), i_24891) || !f2930(q2_24901)) || less(get(q2_24901, NM(103), SITE(31185)), Value(1.5), 0))) {
continue;
}
Value g_24902 = ({ const Value t49235[] = {Value(({ Value t49236 = get(q2_24901, NM(729), SITE(31186)); (num(t49236) - num(get(r_24890, NM(728), SITE(31187)))); }))}; call(G.abs10_2081, undefined, t49235, uint32_t(1)); });
if (((((lean4_24893 && ({ Value t49237 = get(r_24890, NM(38), SITE(31188)); less(t49237, Value((0.3 * num(get(r_24890, NM(565), SITE(31189))))), 0); })) && less(lengthOf(get(r_24890, NM(702), SITE(31190)), SITE(31191)), Value(6.0), 0)) && less(get(r_24890, NM(32), SITE(31192)), Value(3.5), 1)) && less(({ const Value t49238[] = {get(q2_24901, NM(127), SITE(31193)), get(r_24890, NM(127), SITE(31194))}; call(G.far3_2087, undefined, t49238, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t49239 = get(r_24890, NM(770), SITE(31195)); equal(t49239, ({ 0.0; undefined; })); })) {
(void)({ const Value t49241 = ({ const Value t49240[] = {r_24890}; call(G.curled_2091, undefined, t49240, uint32_t(1)); }); set(r_24890, NM(770), t49241, SITE(31196)); t49241; });
}
if (truthy(({ const Value t49252 = ({ const Value t49248 = ({ const Value t49247 = ({ const Value t49245 = ({ const Value t49244 = ({ const Value t49243 = ({ const Value t49242 = get(r_24890, NM(770), SITE(31197)); !truthy(t49242) ? t49242 : Value(lean4_24893); }); !truthy(t49243) ? t49243 : Value(less(get(q2_24901, NM(32), SITE(31198)), Value(4.5), 1)); }); !truthy(t49244) ? t49244 : Value(less(get(q2_24901, NM(728), SITE(31199)), Value(1.35), 0)); }); !truthy(t49245) ? t49245 : Value(less(get(q2_24901, NM(74), SITE(31200)), Value(0.9), 1)); }); !truthy(t49247) ? t49247 : Value(less(({ const Value t49246[] = {get(q2_24901, NM(127), SITE(31201)), get(r_24890, NM(127), SITE(31202))}; call(G.far3_2087, undefined, t49246, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t49248) ? t49248 : Value(less(g_24902, Value(d_24897), 2)); }); !truthy(t49252) ? t49252 : Value(({ Value t49251 = ({ const Value t49249[] = {get(q2_24901, NM(442), SITE(31203)), get(q2_24901, NM(727), SITE(31204)), get(r_24890, NM(442), SITE(31205)), get(r_24890, NM(727), SITE(31206))}; call(G.cross2_2090, undefined, t49249, uint32_t(4)); }); less(t49251, Value((0.85 * ({ Value t49250 = get(q2_24901, NM(32), SITE(31207)); Jmax(num(t49250), num(get(r_24890, NM(32), SITE(31208)))); }))), 1); })); }))) {
{
(void)({ const double t49253 = 1.0; set(r_24890, NM(1587), Value(t49253), SITE(31209)); t49253; });
(void)(best2_24896 = null);
break;
}
}
if (((less(g_24902, Value(d_24897), 1) || ({ Value t49256 = ({ const Value t49254[] = {get(q2_24901, NM(442), SITE(31210)), get(q2_24901, NM(727), SITE(31211)), get(r_24890, NM(442), SITE(31212)), get(r_24890, NM(727), SITE(31213))}; call(G.cross2_2090, undefined, t49254, uint32_t(4)); }); less(t49256, Value((0.72 * ({ Value t49255 = get(q2_24901, NM(32), SITE(31214)); Jmax(num(t49255), num(get(r_24890, NM(32), SITE(31215)))); }))), 0); })) || ({ Value t49257 = get(q2_24901, NM(729), SITE(31216)); less(t49257, Value((num(get(r_24890, NM(729), SITE(31217))) - 0.4)), 1); }))) {
continue;
}
if ((flat9_24894 && ((less(({ const Value t49258[] = {get(q2_24901, NM(127), SITE(31218)), get(r_24890, NM(127), SITE(31219))}; call(G.far3_2087, undefined, t49258, uint32_t(2)); }), Value(26.0), 0) || less(get(r_24890, NM(103), SITE(31220)), Value(1.1), 0)) || ({ Value t49259 = get(r_24890, NM(103), SITE(31221)); less(t49259, Value((num(get(q2_24901, NM(32), SITE(31222))) * 0.5)), 1); })))) {
continue;
}
if ((!lean4_24893 && !flat9_24894)) {
continue;
}
if (truthy(({ const Value t49261 = told4_24895; !truthy(t49261) ? t49261 : Value((flat9_24894 || less(({ const Value t49260[] = {get(q2_24901, NM(127), SITE(31223)), get(r_24890, NM(127), SITE(31224))}; call(G.far3_2087, undefined, t49260, uint32_t(2)); }), Value(34.0), 0))); }))) {
{
(void)({ const double t49262 = 1.0; set(r_24890, NM(1581), Value(t49262), SITE(31225)); t49262; });
(void)(best2_24896 = null);
break;
}
}
(void)(d_24897 = (num(g_24902) - (less(Value(e_24900), i_24891, 0) ? 0.05 : 0.0)));
(void)(best2_24896 = q2_24901);
}
} }
if (truthy(({ const Value t49265 = best2_24896; !truthy(t49265) ? t49265 : Value(!truthy(({ const Value t49263 = roofs_24882; ({ const Value t49264[] = {best2_24896}; invoke(t49263, NM(10), SITE(31226), t49264, uint32_t(1)); }); }))); }))) {
{
Value n3_24903 = lengthOf(({ const Value t49266 = L2_24880; ({ const Value t49267[] = {Value(function(w2933, "", 1, {r_24890}, 2))}; invoke(t49266, NM(4), SITE(31227), t49267, uint32_t(1)); }); }), SITE(31228));
if ((flat9_24894 && less(n3_24903, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t49268 = roofs_24882; ({ const Value t49269[] = {best2_24896, r_24890}; invoke(t49268, NM(328), SITE(31229), t49269, uint32_t(2)); }); });
(void)({ const Value t49270 = best2_24896; set(r_24890, NM(1580), t49270, SITE(31230)); t49270; });
}
}
return undefined;
}
// function 69051
Value w2972(const Call& c) { (void)c;     Value q2_25107 = c[0]; 
return Value((Jround((num(element(q2_25107, 1.0)) * 20.0)) / 20.0));
}
// land 69560
Value f3069(Value x_25626, Value b_25627, Value swim2_25572, Value i_25568, double lat2_25590, Value sc_25567, Value out7_25569, Value sg_25575, double cs2_25584, double sn_25585) { 
if (!equal(swim2_25572, ({ 0.0; undefined; }))) {
return swim2_25572;
}
Value s2_25628 = ({ Value t50502 = get(i_25568, NM(300), SITE(32382)); add(t50502, Value(f3067(x_25626, b_25627, sg_25575, cs2_25584, sn_25585))); }); double o_25629 = (lat2_25590 + f3068(x_25626, b_25627, sn_25585, sg_25575, cs2_25584)); Value Q_25630 = ({ const Value t50503 = sc_25567; ({ const Value t50504[] = {s2_25628, out7_25569}; invoke(t50503, NM(368), SITE(32383), t50504, uint32_t(2)); }); });
return (({ double t50507 = (o_25629 * num(sg_25575)); less(Value(t50507), add((less(sg_25575, Value(0.0), 0) ? get(Q_25630, NM(1482), SITE(32386)) : get(Q_25630, NM(1601), SITE(32387))), Value(1.0)), 0); }) ? get(Q_25630, NM(349), SITE(32384)) : ({ const Value t50505 = sc_25567; ({ const Value t50506[] = {Q_25630, sg_25575, Value(std::fabs(o_25629)), s2_25628}; invoke(t50505, NM(1180), SITE(32385), t50506, uint32_t(4)); }); }));
}
// groves 77510
Value f3291(Value K_27095, Value n3_27096, Value z_27097, Value i0_27098, Value N8_27099, Value x02_27100, Value dx_27101, Value SP_27102, Value Y_27103) { Globals& G = *now_; 
const Value t53073 = K_27095; needObject(t53073); Value c2_27104 = get(t53073, NM(127), SITE(33929)); Value css11_27105 = get(t53073, NM(359), SITE(33930)); Value L2_27106 = get(t53073, NM(97), SITE(33931)); Value sd_27107 = get(get(K_27095, NM(308), SITE(33932)), NM(296), SITE(33933)); double m3_27108 = ({ Value t53074 = get(K_27095, NM(101), SITE(33934)); (num(t53074) / num(add(z_27097, get(K_27095, NM(409), SITE(33935))))); }); Value on13_27109 = ({ const Value t53075[] = {K_27095, TX(523)}; call(G.share2_2432, undefined, t53075, uint32_t(2)); }); double doy_27110 = Jmod(num(({ Value t53076 = get(get(K_27095, NM(308), SITE(33936)), NM(464), SITE(33937)); add(t53076, Value((num(get(get(K_27095, NM(310), SITE(33938)), NM(89), SITE(33939))) / 24.0))); })), 365.0); Value d_27111 = Value(array());
{ double i_27113 = 0.0;
for (; less(Value(i_27113), N8_27099, 0); (i_27113 = (i_27113 + 1.0))) {
{
double X_27114 = (num(add(i0_27098, Value(i_27113))) * num(dx_27101));
(void)({ const Value t53078 = d_27111; ({ const Value t53079[] = {Value(((less(({ const Value t53083[] = {Value(X_27114)}; call(on13_27109, undefined, t53083, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t53084[] = {K_27095, TX(2013)}; call(G.has4_2431, undefined, t53084, uint32_t(2)); }))) ? (num(({ Value t53082 = ({ const Value t53080[] = {sd_27107, add(Value(1810.0), n3_27096), Value((X_27114 / (num(z_27097) * 0.3)))}; call(G.noise_29, undefined, t53080, uint32_t(3)); }); add(t53082, Value((0.5 * num(({ const Value t53081[] = {sd_27107, add(Value(1815.0), n3_27096), Value((X_27114 / (num(z_27097) * 0.08)))}; call(G.noise_29, undefined, t53081, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t53078, NM(5), SITE(33940), t53079, uint32_t(1)); }); });
}
} }
Value q2_27112 = get(f3274(G.leaf2_2443, Value(doy_27110)), NM(1643), SITE(33941));
(void)({ const Value t53085 = c2_27104; invoke(t53085, NM(148), SITE(33942), nullptr, uint32_t(0)); });
(void)({ const Value t53086[] = {N8_27099, Value(function(w3292, "", 1, {d_27111}, 2)), Value(function(w3293, "", 2, {c2_27104, x02_27100, SP_27102, Y_27103, d_27111, sd_27107, i0_27098, Value(m3_27108), z_27097}, 2))}; call(G.runs_2448, undefined, t53086, uint32_t(3)); });
(void)({ const Value t53094 = ({ const Value t53087[] = {({ const Value t53088 = K_27095; ({ const Value t53089[] = {z_27097, ({ const Value t53090 = K_27095; ({ const Value t53091[] = {({ const Value t53092 = L2_27106; ({ const Value t53093[] = {q2_27112}; invoke(t53092, NM(393), SITE(33943), t53093, uint32_t(1)); }); }), Value(0.5)}; invoke(t53090, NM(405), SITE(33944), t53091, uint32_t(2)); }); })}; invoke(t53088, NM(408), SITE(33945), t53089, uint32_t(2)); }); }), Value(0.9)}; call(css11_27105, undefined, t53087, uint32_t(2)); }); set(c2_27104, NM(49), t53094, SITE(33946)); t53094; });
(void)({ const Value t53095 = c2_27104; invoke(t53095, NM(74), SITE(33947), nullptr, uint32_t(0)); });
return undefined;
}
// digger 82505
Value f3383(Value K_27692, Value P14_27693, double a2_27694, double b_27695, Value C3_27696) { Globals& G = *now_; 
double u_27697 = (0.5 + (0.5 * std::sin((num(get(K_27692, NM(90), SITE(34696))) * 1.2)))); double h4_27698 = 11.0; Value q2_27699 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t54426 = P14_27693; ({ const Value t54427[] = {listed({listed({Value((a2_27694 - 1.6)), Value(b_27695)}), listed({Value((a2_27694 - 1.4)), Value((b_27695 + 4.4))}), listed({Value((a2_27694 - 2.0)), Value((b_27695 + 7.4))}), listed({Value((a2_27694 + 2.0)), Value((b_27695 + 7.4))}), listed({Value((a2_27694 + 1.4)), Value((b_27695 + 4.4))}), listed({Value((a2_27694 + 1.6)), Value(b_27695)})}), q2_27699}; invoke(t54426, NM(129), SITE(34697), t54427, uint32_t(2)); }); });
(void)({ const Value t54428 = P14_27693; ({ const Value t54429[] = {Value(a2_27694), Value((b_27695 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t54428, NM(130), SITE(34698), t54429, uint32_t(4)); }); });
(void)({ const Value t54430 = P14_27693; ({ const Value t54431[] = {listed({listed({Value((a2_27694 - 2.4)), Value((b_27695 + 9.2))}), listed({Value((a2_27694 - 1.2)), Value((b_27695 + 9.6))}), listed({Value((a2_27694 - 1.0)), Value((b_27695 + 10.9))}), listed({Value((a2_27694 + 1.0)), Value((b_27695 + 10.9))}), listed({Value((a2_27694 + 1.2)), Value((b_27695 + 9.6))}), listed({Value((a2_27694 + 2.4)), Value((b_27695 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t54430, NM(129), SITE(34699), t54431, uint32_t(2)); }); });
double hx7_27700 = (a2_27694 + 4.4); double hy2_27701 = ((b_27695 + 5.0) + (3.0 * u_27697));
(void)({ const Value t54432[] = {K_27692, P14_27693, listed({listed({listed({Value((a2_27694 + 1.8)), Value((b_27695 + 7.0))}), listed({Value((a2_27694 + 3.4)), Value(((b_27695 + 6.0) + (1.4 * u_27697)))}), listed({Value(hx7_27700), Value(hy2_27701)})}), listed({listed({Value((a2_27694 - 1.8)), Value((b_27695 + 7.0))}), listed({Value((a2_27694 - 3.0)), Value((b_27695 + 5.0))}), listed({Value((a2_27694 - 1.4)), Value((b_27695 + 4.6))})})}), get(G.NEON3_2366, NM(873), SITE(34700)), Value(2.4)}; call(G.tube5_2371, undefined, t54432, uint32_t(5)); });
(void)({ const Value t54433 = P14_27693; ({ const Value t54434[] = {listed({listed({Value((hx7_27700 - 1.0)), Value(hy2_27701)}), listed({Value((hx7_27700 - 0.7)), Value((hy2_27701 - 0.5))}), listed({Value((hx7_27700 + 1.1)), Value((hy2_27701 - 0.5))}), listed({Value((hx7_27700 + 1.4)), Value(hy2_27701)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t54433, NM(129), SITE(34701), t54434, uint32_t(2)); }); });
{ double e_27702 = 0.0;
for (; (e_27702 < 4.0); (e_27702 = (e_27702 + 1.0))) {
(void)({ const Value t54436 = P14_27693; ({ const Value t54437[] = {Value(((hx7_27700 - 0.6) + (e_27702 * 0.5))), Value((hy2_27701 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t54438 = (num(get(K_27692, NM(90), SITE(34702))) * 3.0); (t54438 + e_27702); })))))}; invoke(t54436, NM(383), SITE(34703), t54437, uint32_t(5)); }); });
} }
(void)({ const Value t54439[] = {K_27692, P14_27693, listed({listed({listed({Value((a2_27694 - 1.6)), Value(b_27695)}), listed({Value((a2_27694 - 1.4)), Value((b_27695 + 4.4))}), listed({Value((a2_27694 - 2.0)), Value((b_27695 + 7.4))}), listed({Value((a2_27694 + 2.0)), Value((b_27695 + 7.4))}), listed({Value((a2_27694 + 1.4)), Value((b_27695 + 4.4))}), listed({Value((a2_27694 + 1.6)), Value(b_27695)})}), ({ const Value t54440[] = {Value(12.0), Value(function(w3384, "", 1, {Value(a2_27694), Value(b_27695)}, 2))}; call(G.ring_2562, undefined, t54440, uint32_t(2)); })}), C3_27696, Value(1.5)}; call(G.tube5_2371, undefined, t54439, uint32_t(5)); });
(void)({ h4_27698; undefined; });
return undefined;
}
// q2 83313
Value f3411(double n3_27859, Value s2_27848) { Globals& G = *now_; 
return ({ const Value t54801[] = {s2_27848, Value(n3_27859)}; call(G.hash_28, undefined, t54801, uint32_t(2)); });
}
// function 85134
Value w3463(const Call& c) { (void)c;     Value R3_28247 = c[0]; 
return ({ const Value t55681 = get(R3_28247, NM(535), SITE(35525)); truthy(t55681) ? t55681 : Value(0.0); });
}
// function 86230
Value w3521(const Call& c) { (void)c;   const double X_28682 = num(c.fn->held_()[0]); const Value z_28656 = c.fn->held_()[1];  Value q2_28691 = c[0]; 
return Value(({ double t56422 = std::fabs((num(get(q2_28691, NM(283), SITE(36023))) - X_28682)); (t56422 < (45.0 + (num(z_28656) * 0.1))); }));
}
// r 88262
Value f3600(Value n3_29442, Value world_29419, Box* i_29436) { Globals& G = *now_; 
return ({ const Value t58037[] = {get(world_29419, NM(296), SITE(36870)), add(Value(2550.0), n3_29442), i_29436->v}; call(G.hash_28, undefined, t58037, uint32_t(3)); });
}
Value w3600(const Call& c) { (void)c; const Value world_29419 = c.fn->held_()[0]; Box* i_29436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3600(c[0], world_29419, i_29436)); }
// function 94007
Value w3652(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29903 = c.fn->held_()[0]; const double id_29907 = num(c.fn->held_()[1]); const Value L2_29906 = c.fn->held_()[2]; const Value z_29904 = c.fn->held_()[3]; const Value K_29902 = c.fn->held_()[4];  Value c2_29925 = c[0]; Value dim6_29926 = c[1]; Value put5_29927 = c[2]; 
if (equal(get(o_29903, NM(88), SITE(37475)), TX(2142))) {
(void)({ const Value t58985[] = {G.SWOOSH_2916, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29907, 3.0)), Value(false)}; call(put5_29927, undefined, t58985, uint32_t(3)); });
} else {
if (equal(get(o_29903, NM(88), SITE(37476)), TX(726))) {
{
(void)({ const Value t58986[] = {G.CONE_2918, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put5_29927, undefined, t58986, uint32_t(2)); });
(void)({ const Value t58987 = c2_29925; invoke(t58987, NM(148), SITE(37477), nullptr, uint32_t(0)); });
(void)({ const Value t58988 = c2_29925; ({ const Value t58989[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU52_2859)}; invoke(t58988, NM(162), SITE(37478), t58989, uint32_t(5)); }); });
(void)({ const Value t58991 = ({ const Value t58990[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim6_29926, undefined, t58990, uint32_t(1)); }); set(c2_29925, NM(49), t58991, SITE(37479)); t58991; });
(void)({ const Value t58992 = c2_29925; invoke(t58992, NM(74), SITE(37480), nullptr, uint32_t(0)); });
(void)({ const Value t58993 = c2_29925; invoke(t58993, NM(150), SITE(37481), nullptr, uint32_t(0)); });
(void)({ const Value t58994[] = {G.AWNING_2917, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put5_29927, undefined, t58994, uint32_t(2)); });
}
}
}
if ((less(get(L2_29906, NM(79), SITE(37482)), Value(0.01), 1) && equal(get(o_29903, NM(88), SITE(37483)), TX(2143)))) {
{
double px3_29928 = ({ double t58995 = (1.6 * num(add(z_29904, get(K_29902, NM(409), SITE(37484))))); (t58995 / num(get(K_29902, NM(101), SITE(37485)))); });
(void)({ const Value t58998 = ({ const Value t58996 = K_29902; ({ const Value t58997[] = {G.WARM18_2861, Value((0.9 * num(get(L2_29906, NM(79), SITE(37486)))))}; invoke(t58996, NM(359), SITE(37487), t58997, uint32_t(2)); }); }); set(c2_29925, NM(49), t58998, SITE(37488)); t58998; });
{ double x_29929 = (-4.0);
for (; (x_29929 <= 4.0); (void)(x_29929 = (x_29929 + 0.8))) {
(void)({ const Value t59000 = c2_29925; ({ const Value t59001[] = {Value(x_29929), Value(2.62), Value(px3_29928), Value(px3_29928)}; invoke(t59000, NM(73), SITE(37489), t59001, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 98446
Value w3755(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30823 = num(c.fn->held_()[0]); const Value st4_30827 = c.fn->held_()[1]; const Value P14_30822 = c.fn->held_()[2]; const Value K_30821 = c.fn->held_()[3]; const Value f3_30826 = c.fn->held_()[4];  Value q2_30828 = c[0]; Value e_30829 = c[1]; 
double x_30830 = ((a2_30823 + 1.44) + (num(e_30829) * 0.46)); bool on13_30831 = equal(st4_30827, e_30829);
(void)({ const Value t61315 = P14_30822; ({ const Value t61316[] = {Value(x_30830), Value(5.53), Value(0.16), (on13_30831 ? ({ const Value t61317 = K_30821; ({ const Value t61318[] = {q2_30828}; invoke(t61317, NM(359), SITE(38557), t61318, uint32_t(1)); }); }) : ({ const Value t61319[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_30826, undefined, t61319, uint32_t(1)); })), Value(false)}; invoke(t61315, NM(130), SITE(38558), t61316, uint32_t(5)); }); });
if (on13_30831) {
(void)({ const Value t61320[] = {K_30821, ({ const Value t61321 = P14_30822; ({ const Value t61322[] = {Value(x_30830)}; invoke(t61321, NM(300), SITE(38559), t61322, uint32_t(1)); }); }), ({ const Value t61323 = P14_30822; ({ const Value t61324[] = {Value(5.53)}; invoke(t61323, NM(367), SITE(38560), t61324, uint32_t(1)); }); }), Value((1.5 * num(get(P14_30822, NM(361), SITE(38561))))), q2_30828, Value((0.25 + (0.4 * num(({ const Value t61325[] = {K_30821}; call(G.eve_1652, undefined, t61325, uint32_t(1)); })))))}; call(G.glow_1567, undefined, t61320, uint32_t(6)); });
}
return undefined;
}
// tunnelmouth 98507
Value f3761(Value K_30873, Value i_30874, Value T4_30875) { Globals& G = *now_; 
Value P14_30876 = ({ const Value t61448[] = {K_30873, T4_30875}; call(G.at6_3053, undefined, t61448, uint32_t(2)); }); Value f3_30877 = ({ const Value t61449[] = {K_30873}; call(G.near6_1563, undefined, t61449, uint32_t(1)); }); const Value t61450 = K_30873; needObject(t61450); Value L2_30878 = get(t61450, NM(97), SITE(38622)); Value n3_30879 = ({ const Value t61451[] = {K_30873}; call(G.eve_1652, undefined, t61451, uint32_t(1)); });
(void)({ const Value t61452 = P14_30876; ({ const Value t61453[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t61454 = K_30873; ({ const Value t61455[] = {({ const Value t61456 = K_30873; ({ const Value t61457[] = {({ const Value t61458 = K_30873; ({ const Value t61459[] = {({ const Value t61460 = L2_30878; ({ const Value t61461[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t61460, NM(393), SITE(38623), t61461, uint32_t(1)); }); }), get(L2_30878, NM(399), SITE(38624)), Value(0.3)}; invoke(t61458, NM(360), SITE(38625), t61459, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_30879)))}; invoke(t61456, NM(360), SITE(38626), t61457, uint32_t(3)); }); }), Value(0.9)}; invoke(t61454, NM(359), SITE(38627), t61455, uint32_t(2)); }); })}; invoke(t61452, NM(259), SITE(38628), t61453, uint32_t(5)); }); });
(void)({ const Value t61462 = P14_30876; ({ const Value t61463[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t61464 = K_30873; ({ const Value t61465[] = {({ const Value t61466 = K_30873; ({ const Value t61467[] = {({ const Value t61468 = L2_30878; ({ const Value t61469[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t61468, NM(393), SITE(38629), t61469, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_30879))))}; invoke(t61466, NM(360), SITE(38630), t61467, uint32_t(3)); }); })}; invoke(t61464, NM(359), SITE(38631), t61465, uint32_t(1)); }); })}; invoke(t61462, NM(259), SITE(38632), t61463, uint32_t(5)); }); });
(void)({ const Value t61470 = P14_30876; ({ const Value t61471[] = {({ const Value t61472 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t61473[] = {Value(function(w3762, "", 1, {}, 2))}; invoke(t61472, NM(41), SITE(38633), t61473, uint32_t(1)); }); }), ({ const Value t61474[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_30877, undefined, t61474, uint32_t(1)); }), Value(1.0)}; invoke(t61470, NM(372), SITE(38634), t61471, uint32_t(3)); }); });
(void)({ const Value t61475 = P14_30876; ({ const Value t61476[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t61477[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_30877, undefined, t61477, uint32_t(1)); })}; invoke(t61475, NM(259), SITE(38635), t61476, uint32_t(5)); }); });
(void)({ const Value t61478[] = {K_30873, P14_30876, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2218), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate2_1658, undefined, t61478, uint32_t(9)); });
(void)({ const Value t61479[] = {K_30873, P14_30876, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2219), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3059, undefined, t61479, uint32_t(8)); });
Value t_30880 = ({ const Value t61480[] = {K_30873}; call(G.hourOf_1641, undefined, t61480, uint32_t(1)); });
if ((less(t_30880, Value(5.5), 1) || less(t_30880, Value(0.5), 0))) {
{ double e_30882 = 0.0;
for (; (e_30882 < 3.0); (e_30882 = (e_30882 + 1.0))) {
(void)({ const Value t61482[] = {K_30873, add(get(i_30874, NM(283), SITE(38636)), Value(3.0)), Value((num(get(i_30874, NM(298), SITE(38637))) - 0.5)), Value(({ double t61483 = (num(get(i_30874, NM(296), SITE(38638))) * 5.0); (t61483 + e_30882); })), Value(26.0), Value(1.2)}; call(G.goes_3057, undefined, t61482, uint32_t(6)); });
} }
}
(void)({ const Value t61484[] = {K_30873, P14_30876, Value((-8.0)), Value(6.5), TX(1825), ({ const Value t61485[] = {get(i_30874, NM(296), SITE(38639)), Value(6.0)}; call(G.mod2_1706, undefined, t61485, uint32_t(2)); })}; call(G.grow2_1693, undefined, t61484, uint32_t(6)); });
return undefined;
}
Value w3761(const Call& c) { (void)c;  return Value(f3761(c[0], c[1], c[2])); }
// function 99837
Value w3805(const Call& c) { (void)c;   const Value x_31242 = c.fn->held_()[0]; const double e_31257 = num(c.fn->held_()[1]); const double h4_31251 = num(c.fn->held_()[2]); const double R3_31252 = num(c.fn->held_()[3]);  Value __31258 = c[0]; Value q2_31259 = c[1]; 
return listed({listed({Value(({ double t62632 = (num(x_31242) - e_31257); (t62632 + ((num(add(q2_31259, Value(1.0))) * e_31257) * 0.2)); })), Value((h4_31251 + (R3_31252 * 0.1)))}), listed({Value((({ double t62633 = (num(x_31242) - e_31257); (t62633 + ((num(add(q2_31259, Value(1.0))) * e_31257) * 0.2)); }) + 0.1)), Value((h4_31251 + (R3_31252 * 0.9)))})});
}
// function 102820
Value w3830(const Call& c) { (void)c;   const double reach5_31471 = num(c.fn->held_()[0]); const Value plan8_31462 = c.fn->held_()[1]; const Value from3_31464 = c.fn->held_()[2]; const Value len_31463 = c.fn->held_()[3];  Value dir_31482 = c[0]; 
Value l_31483 = Value(array());
{ double d_31484 = 0.0;
for (; (d_31484 < reach5_31471); (void)(d_31484 = (d_31484 + 0.5))) {
(void)({ const Value t63148 = l_31483; ({ const Value t63149[] = {Value(std::fabs(({ Value t63154 = ({ const Value t63150[] = {({ Value t63151 = (less(dir_31482, Value(0.0), 1) ? from3_31464 : len_31463); add(t63151, Value((num(dir_31482) * (d_31484 + 0.5)))); })}; call(plan8_31462, undefined, t63150, uint32_t(1)); }); (num(t63154) - num(({ const Value t63152[] = {({ Value t63153 = (less(dir_31482, Value(0.0), 1) ? from3_31464 : len_31463); add(t63153, Value((num(dir_31482) * d_31484))); })}; call(plan8_31462, undefined, t63152, uint32_t(1)); }))); })))}; invoke(t63148, NM(5), SITE(39482), t63149, uint32_t(1)); }); });
} }
return l_31483;
}
// function 102998
Value w3871(const Call& c) { (void)c;   const Value q2_31708 = c.fn->held_()[0];  Value x_31711 = c[0]; 
return Value((Jround((num(x_31711) - num(element(get(q2_31708, NM(0), SITE(39630)), 0.0)))) * 4.0));
}
// function 103062
Value w3882(const Call& c) { (void)c;   const Value K_31742 = c.fn->held_()[0]; const double back4_31744 = num(c.fn->held_()[1]);  Value p2_31761 = c[0]; Value n3_31762 = c[1]; 
return ({ const Value t63491 = get(p2_31761, NM(32), SITE(39680)); ({ const Value t63492[] = {Value(function(w3883, "", 1, {n3_31762, K_31742, Value(back4_31744)}, 2))}; invoke(t63491, NM(41), SITE(39681), t63492, uint32_t(1)); }); });
}
// outline 103066
Value f3891(Value side7_31772, double high4_31773, Value c2_31774, double S37_31775, double kS_31776, double y02_31777, Value pipe6_31778) { Globals& G = *now_; 
double k_31779 = Jmin(2.0, (1400.0 / num(get(side7_31772, NM(11), SITE(39690))))); double W6_31780 = (std::ceil((num(get(side7_31772, NM(11), SITE(39691))) * k_31779)) + 8.0); double H5_31781 = (truthy(get(side7_31772, NM(1123), SITE(39692))) ? (std::ceil(((high4_31773 + 60.0) * k_31779)) + 4.0) : (std::floor(((y02_31777 / kS_31776) * k_31779)) + 2.0)); Value d_31782 = ({ const Value t63504[] = {Value((W6_31780 * H5_31781))}; construct(global(NM(1152), SITE(39693)), t63504, uint32_t(1)); });
Value a4_31783 = undefined;
if (truthy(get(side7_31772, NM(1123), SITE(39694)))) {
{
Value q2_31786 = ({ const Value t63505[] = {Value(W6_31780), Value(H5_31781)}; call(G.sheet5_3194, undefined, t63505, uint32_t(2)); });
(void)({ const Value t63506 = q2_31786; ({ const Value t63507[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H5_31781 - 2.0))}; invoke(t63506, NM(1017), SITE(39695), t63507, uint32_t(6)); }); });
(void)({ const Value t63508 = side7_31772; ({ const Value t63509[] = {q2_31786, Value(k_31779)}; invoke(t63508, NM(429), SITE(39696), t63509, uint32_t(2)); }); });
(void)(a4_31783 = get(({ const Value t63510 = q2_31786; ({ const Value t63511[] = {Value(0.0), Value(0.0), Value(W6_31780), Value(H5_31781)}; invoke(t63510, NM(1018), SITE(39697), t63511, uint32_t(4)); }); }), NM(724), SITE(39698)));
{ double i_31787 = 0.0;
for (; ({ double t63513 = i_31787; less(Value(t63513), lengthOf(d_31782, SITE(39699)), 0); }); (i_31787 = (i_31787 + 1.0))) {
(void)({ double t63516 = i_31787; ({ const Value t63515 = ({ Value t63514 = a4_31783; element(t63514, ((i_31787 * 4.0) + 3.0)); }); put(d_31782, Value(t63516), t63515); t63515; }); });
} }
}
} else {
{
(void)(a4_31783 = get(({ const Value t63517 = c2_31774; ({ const Value t63518[] = {Value(0.0), Value(0.0), Value(S37_31775), Value((std::ceil(y02_31777) + 1.0))}; invoke(t63517, NM(1018), SITE(39700), t63518, uint32_t(4)); }); }), NM(724), SITE(39701)));
Value xs_31788 = ({ const Value t63519 = global(NM(319), SITE(39702)); ({ const Value t63520[] = {made(SHAPE(14), {Value(W6_31780)}), Value(function(w3892, "", 2, {Value(k_31779), Value(kS_31776), Value(S37_31775)}, 2))}; invoke(t63519, NM(320), SITE(39703), t63520, uint32_t(2)); }); });
{ double y_31791 = 0.0;
for (; (y_31791 < H5_31781); (y_31791 = (y_31791 + 1.0))) {
{
double Y_31792 = (num(({ const Value t63522[] = {Value(std::floor((y02_31777 - ((((H5_31781 - 2.5) - y_31791) / k_31779) * kS_31776)))), Value(0.0), Value(std::ceil(y02_31777))}; call(G.clamp_24, undefined, t63522, uint32_t(3)); })) * S37_31775);
{ double x_31793 = 0.0;
for (; (x_31793 < W6_31780); (x_31793 = (x_31793 + 1.0))) {
(void)({ double t63527 = ({ double t63525 = (y_31791 * W6_31780); (t63525 + x_31793); }); ({ const Value t63526 = ({ Value t63524 = a4_31783; element(t63524, ((num(add(Value(Y_31792), element(xs_31788, x_31793))) * 4.0) + 3.0)); }); put(d_31782, Value(t63527), t63526); t63526; }); });
} }
}
} }
}
}
Value top2_31784 = Value(array()); Value low9_31785 = Value(array());
{ double x_31794 = 0.0;
for (; (x_31794 < W6_31780); (x_31794 = (x_31794 + 1.0))) {
{
Value runs4_31795 = Value(array());
double a2_31796 = (-1.0);
{ double y_31798 = 0.0;
for (; (y_31798 <= H5_31781); (y_31798 = (y_31798 + 1.0))) {
{
bool on13_31799 = ((y_31798 < H5_31781) && less(element(d_31782, ({ double t63530 = (y_31798 * W6_31780); (t63530 + x_31794); })), Value(150.0), 1));
if ((on13_31799 && (a2_31796 < 0.0))) {
(void)(a2_31796 = y_31798);
}
if ((!on13_31799 && (a2_31796 >= 0.0))) {
{
if ((({ double t63531 = y_31798; (t63531 - a2_31796); }) > 2.0)) {
(void)({ const Value t63532 = runs4_31795; ({ const Value t63533[] = {listed({Value(a2_31796), Value(y_31798)})}; invoke(t63532, NM(5), SITE(39704), t63533, uint32_t(1)); }); });
}
(void)(a2_31796 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs4_31795, SITE(39705)), Value(1.0), 1) && (f3893(({ const Value t63534 = runs4_31795; ({ const Value t63535[] = {Value((-1.0))}; invoke(t63534, NM(6), SITE(39706), t63535, uint32_t(1)); }); }), k_31779) < 9.0)) && (f3893(element(runs4_31795, 0.0), k_31779) > 3.0)) && less(Value((((H5_31781 - 2.0) - num(element(({ const Value t63536 = runs4_31795; ({ const Value t63537[] = {Value((-1.0))}; invoke(t63536, NM(6), SITE(39707), t63537, uint32_t(1)); }); }), 0.0))) / k_31779)), pipe6_31778, 0)) && (({ Value t63542 = element(({ const Value t63538 = runs4_31795; ({ const Value t63539[] = {Value((-1.0))}; invoke(t63538, NM(6), SITE(39708), t63539, uint32_t(1)); }); }), 0.0); (num(t63542) - num(element(({ const Value t63540 = runs4_31795; ({ const Value t63541[] = {Value((-2.0))}; invoke(t63540, NM(6), SITE(39709), t63541, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_31779)))) {
(void)({ const Value t63543 = runs4_31795; invoke(t63543, NM(350), SITE(39710), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs4_31795, SITE(39711)), Value(1.0), 1) && (f3893(element(runs4_31795, 1.0), k_31779) > 9.0)) && (({ Value t63544 = element(element(runs4_31795, 0.0), 1.0); (num(t63544) - num(element(element(runs4_31795, 0.0), 0.0))); }) < (15.0 * k_31779))) && (({ Value t63545 = element(element(runs4_31795, 1.0), 0.0); (num(t63545) - num(element(element(runs4_31795, 0.0), 1.0))); }) > (2.5 * k_31779)))) {
(void)({ const Value t63546 = runs4_31795; invoke(t63546, NM(369), SITE(39712), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs4_31795, SITE(39713)))) {
{
(void)({ const Value t63547 = top2_31784; ({ const Value t63548[] = {Value(0.0)}; invoke(t63547, NM(5), SITE(39714), t63548, uint32_t(1)); }); });
(void)({ const Value t63549 = low9_31785; ({ const Value t63550[] = {Value(0.0)}; invoke(t63549, NM(5), SITE(39715), t63550, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t63551 = top2_31784; ({ const Value t63552[] = {Value((((H5_31781 - 2.0) - num(element(element(runs4_31795, 0.0), 0.0))) / k_31779))}; invoke(t63551, NM(5), SITE(39716), t63552, uint32_t(1)); }); });
(void)({ const Value t63553 = low9_31785; ({ const Value t63554[] = {Value((((H5_31781 - 2.0) - num(element(({ const Value t63555 = runs4_31795; ({ const Value t63556[] = {Value((-1.0))}; invoke(t63555, NM(6), SITE(39717), t63556, uint32_t(1)); }); }), 1.0))) / k_31779))}; invoke(t63553, NM(5), SITE(39718), t63554, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(580), {Value(function(w3894, "at", 1, {Value(k_31779), Value(W6_31780), top2_31784, low9_31785}, 2)), Value(function(w3895, "fine", 1, {Value(k_31779), Value(W6_31780), Value(H5_31781), top2_31784, d_31782}, 2)), Value(function(w3898, "inside", 3, {Value(H5_31781), Value(k_31779), Value(W6_31780), d_31782}, 2))});
}
// function 103544
Value w3986(const Call& c) { (void)c;     Value p_32265 = c[0]; 
return p_32265;
}
// see3 103733
double f4032(double a3_32577, double m3_32572, double y02_32573, Box* hood_31864, Value len_31848, Value Ol_31856) { 
double q2_32578 = 9.0;
{ double d_32579 = 0.15;
for (; (d_32579 < (m3_32572 - 0.02)); (void)(d_32579 = (d_32579 + 0.05))) {
(void)(q2_32578 = ({ double t64696 = q2_32578; Jmin(t64696, ({ double t64695 = ((y02_32573 + a3_32577) - f4031(Value(({ Value t64694 = get(hood_31864->v, NM(361), SITE(40282)); (num(t64694) - (d_32579 * 100.0)); })), len_31848, Ol_31856)); (t64695 / d_32579); })); }));
} }
return q2_32578;
}
// star 126949
Value f4141(Value p_33187, Value s2_33188) { Globals& G = *now_; if (missing(s2_33188)) s2_33188 = Value(object()); 
Value R3_33189 = ({ const Value t66391[] = {Value(17.0)}; call(G.rng_3768, undefined, t66391, uint32_t(1)); }); Value steel_33190 = ({ const Value t66392 = p_33187; ({ const Value t66393[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(2423)}), listed({Value(0.4), TX(2424)}), listed({Value(1.0), TX(2425)})}; invoke(t66392, NM(362), SITE(41126), t66393, uint32_t(7)); }); });
{ Box* q2_33191 = box(Value(0.0));
for (bool t66394 = false;; t66394 = true) { if (t66394) { q2_33191 = box(q2_33191->v); (q2_33191->v = Value((num(q2_33191->v) + 1.0)));
 } if (!less(q2_33191->v, Value(9.0), 0)) break;
(void)({ const Value t66395 = p_33187; ({ const Value t66396[] = {Value(0.0), Value(0.0), Value(function(w4142, "", 1, {Value(reinterpret_cast<uint64_t>(q2_33191), 0), steel_33190, s2_33188, R3_33189}, 2)), Value((({ Value t66397 = q2_33191->v; (num(t66397) * num(G.TAU59_3766)); }) / 9.0))}; invoke(t66395, NM(546), SITE(41127), t66396, uint32_t(4)); }); });
} }
(void)({ const Value t66398 = p_33187; ({ const Value t66399[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t66400 = p_33187; ({ const Value t66401[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(2426)}), listed({Value(1.0), TX(2423)})}; invoke(t66400, NM(362), SITE(41128), t66401, uint32_t(6)); }); })}; invoke(t66398, NM(133), SITE(41129), t66399, uint32_t(4)); }); });
(void)({ const Value t66402 = p_33187; ({ const Value t66403[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(2427), Value(0.013)}; invoke(t66402, NM(133), SITE(41130), t66403, uint32_t(6)); }); });
{ Box* n3_33200 = box(Value(0.0));
for (bool t66404 = false;; t66404 = true) { if (t66404) { n3_33200 = box(n3_33200->v); (n3_33200->v = Value((num(n3_33200->v) + 1.0)));
 } if (!less(n3_33200->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_33200->v), 9.0) > 3.0) || less(n3_33200->v, Value(9.0), 1))) {
(void)({ const Value t66405 = p_33187; ({ const Value t66406[] = {({ const Value t66408 = ({ const Value t66407[] = {Value(0.011)}; call(G.hex9_3774, undefined, t66407, uint32_t(1)); }); ({ const Value t66409[] = {Value(function(w4143, "", 1, {Value(reinterpret_cast<uint64_t>(n3_33200), 0)}, 2))}; invoke(t66408, NM(41), SITE(41131), t66409, uint32_t(1)); }); }), TX(2428), G.INK6_3767, Value(0.002)}; invoke(t66405, NM(702), SITE(41132), t66406, uint32_t(4)); }); });
}
} }
(void)({ const Value t66410[] = {p_33187, ({ const Value t66411 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t66412[] = {Value(function(w4144, "", 1, {}, 2))}; invoke(t66411, NM(41), SITE(41133), t66412, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_3775, undefined, t66410, uint32_t(3)); });
(void)({ const Value t66413 = p_33187; ({ const Value t66414[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t66415 = p_33187; ({ const Value t66416[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(2429)}), listed({Value(1.0), TX(2430)})}; invoke(t66415, NM(362), SITE(41134), t66416, uint32_t(6)); }); })}; invoke(t66413, NM(133), SITE(41135), t66414, uint32_t(4)); }); });
{ double n3_33205 = 0.0;
for (; (n3_33205 < 12.0); (n3_33205 = (n3_33205 + 1.0))) {
{
double a2_33206 = ({ Value t66418 = call(R3_33189, undefined, nullptr, uint32_t(0)); (num(t66418) * num(G.TAU59_3766)); });
(void)({ const Value t66419 = p_33187; ({ const Value t66420[] = {listed({listed({Value((std::cos(a2_33206) * 0.165)), Value((std::sin(a2_33206) * 0.165))}), listed({Value((std::cos((a2_33206 + 0.1)) * (0.18 + (num(call(R3_33189, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_33206 + 0.1)) * (0.18 + (num(call(R3_33189, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(2431), Value(0.003)}; invoke(t66419, NM(330), SITE(41136), t66420, uint32_t(3)); }); });
}
} }
(void)({ const Value t66421 = p_33187; ({ const Value t66422[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(2432), Value(0.0), Value(0.01)}; invoke(t66421, NM(313), SITE(41137), t66422, uint32_t(7)); }); });
(void)({ const Value t66423 = p_33187; ({ const Value t66424[] = {TX(2433), Value(0.0), TX(2432), Value(0.009)}; invoke(t66423, NM(285), SITE(41138), t66424, uint32_t(4)); }); });
if ((({ Value t66425 = get(p_33187, NM(88), SITE(41139)); (num(t66425) * num(get(G.Pen4_3702, NM(298), SITE(41140)))); }) > 190.0)) {
(void)({ const Value t66426 = p_33187; ({ const Value t66427[] = {TX(2434), Value(0.0), Value((-0.124)), Value(0.04), TX(2435), TX(34), Value(600.0)}; invoke(t66426, NM(89), SITE(41141), t66427, uint32_t(7)); }); });
}
(void)({ const Value t66428 = p_33187; ({ const Value t66429[] = {Value(0.0), Value(0.0), Value(function(w4145, "", 1, {}, 2)), Value((-0.3))}; invoke(t66428, NM(546), SITE(41142), t66429, uint32_t(4)); }); });
if (!equal(get(s2_33188, NM(1577), SITE(41143)), Value(0.0))) {
{
(void)({ const Value t66430 = p_33187; ({ const Value t66431[] = {Value(0.3), Value((-0.42)), Value(function(w4146, "", 1, {}, 2)), Value((-0.35))}; invoke(t66430, NM(546), SITE(41144), t66431, uint32_t(4)); }); });
(void)({ const Value t66432 = p_33187; ({ const Value t66433[] = {Value((-0.235)), Value((-0.5)), Value(function(w4147, "", 1, {}, 2)), Value(0.5)}; invoke(t66432, NM(546), SITE(41145), t66433, uint32_t(4)); }); });
(void)({ const Value t66434 = p_33187; ({ const Value t66435[] = {Value(0.13), Value((-0.6)), Value(function(w4148, "", 1, {}, 2)), Value((-0.3))}; invoke(t66434, NM(546), SITE(41146), t66435, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4141(const Call& c) { (void)c;  return Value(f4141(c[0], c[1])); }
// function 139249
Value w4334(const Call& c) { (void)c;   const Value c2_34159 = c.fn->held_()[0];  Value x2_34164 = c[0]; 
return Value(!truthy(({ const Value t68568 = get(get(c2_34159, NM(564), SITE(42791)), NM(834), SITE(42792)); ({ const Value t68569[] = {get(x2_34164, NM(1), SITE(42793))}; invoke(t68568, NM(401), SITE(42794), t68569, uint32_t(1)); }); })));
}
// function 139306
Value w4344(const Call& c) { (void)c;   const Value c2_34187 = c.fn->held_()[0];  Value x_34189 = c[0]; 
return Value(!truthy(({ const Value t68645 = get(get(c2_34187, NM(564), SITE(42842)), NM(834), SITE(42843)); ({ const Value t68646[] = {get(x_34189, NM(1), SITE(42844))}; invoke(t68645, NM(401), SITE(42845), t68646, uint32_t(1)); }); })));
}
// ev 139431
Value f4354(Value n3_34203) { 
return glue({n3_34203, TX(2772), (less(n3_34203, Value(1.0), 1) ? TX(508) : TX(26))});
}
// function 139497
Value w4362(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_33835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_33837 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_33849 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_34219 = c[0]; 
return ({ const Value t68713[] = {glue({TX(2777), get(({ Value t68714 = G.KITS_158; element(t68714, get(e2_34219, NM(88), SITE(42917))); }), NM(165), SITE(42918))}), listed({TX(2778), get(e2_34219, NM(1), SITE(42919))}), made(SHAPE(660), {f4311(e2_34219, round53_33849), glue({(truthy(get(e2_34219, NM(518), SITE(42921))) ? TX(2779) : ({ const Value t68715[] = {({ const Value t68716[] = {get(e2_34219, NM(1806), SITE(42920))}; call(cond2_33837->v, undefined, t68716, uint32_t(1)); })}; call(cap3_33846->v, undefined, t68715, uint32_t(1)); })), TX(2780)})})}; call(ch2_33835->v, undefined, t68713, uint32_t(3)); });
}
// function 139611
Value w4373(const Call& c) { (void)c;     Value y_34243 = c[0]; 
return get(y_34243, NM(108), SITE(43006));
}
// pjob 140069
Value w4416(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34389 = c.fn->held_()[0];   
return (equal(get(get(q2_34389, NM(470), SITE(43365)), NM(88), SITE(43366)), TX(2311)) ? glue({get(get(q2_34389, NM(470), SITE(43352)), NM(886), SITE(43353)), TX(2852), ({ const Value t69267[] = {get(get(q2_34389, NM(470), SITE(43354)), NM(302), SITE(43355))}; call(G.a_4148, undefined, t69267, uint32_t(1)); }), TX(2853), ({ const Value t69268[] = {get(get(q2_34389, NM(470), SITE(43356)), NM(837), SITE(43357))}; call(G.money_4124, undefined, t69268, uint32_t(1)); }), TX(2854)}) : glue({get(({ Value t69269 = G.RIVALS_4178; element(t69269, get(get(q2_34389, NM(470), SITE(43358)), NM(1623), SITE(43359))); }), NM(304), SITE(43360)), TX(2855), get(get(q2_34389, NM(470), SITE(43361)), NM(286), SITE(43362)), TX(2856), ({ const Value t69270[] = {get(get(q2_34389, NM(470), SITE(43363)), NM(837), SITE(43364))}; call(G.money_4124, undefined, t69270, uint32_t(1)); }), TX(2621)}));
}
// function 141915
Value w4521(const Call& c) { (void)c;   const Value car3_34805 = c.fn->held_()[0];  Value x_34817 = c[0]; 
return Value(!equal(x_34817, car3_34805));
}
// function 142197
Value w4554(const Call& c) { Globals& G = *now_; (void)c;     Value h4_34913 = c[0]; 
return Value(!truthy(({ const Value t71395 = G.GONE_3910; ({ const Value t71396[] = {get(h4_34913, NM(302), SITE(45517))}; invoke(t71395, NM(10), SITE(45518), t71396, uint32_t(1)); }); })));
}
// today2 142236
Value f4560(Value s2_34921) { Globals& G = *now_; 
Value refs_34922 = ({ Arr* t71438 = array(3); spread(t71438, ({ const Value t71439 = get(s2_34921, NM(1371), SITE(45550)); ({ const Value t71440[] = {Value(function(w4561, "", 1, {}, 2))}; invoke(t71439, NM(41), SITE(45551), t71440, uint32_t(1)); }); })); spread(t71438, (truthy(get(s2_34921, NM(1890), SITE(45552))) ? listed({TX(3037)}) : Value(array()))); spread(t71438, ({ const Value t71441 = get(s2_34921, NM(1897), SITE(45553)); ({ const Value t71442[] = {Value(function(w4562, "", 2, {}, 2))}; invoke(t71441, NM(41), SITE(45554), t71442, uint32_t(1)); }); })); Value{t71438}; }); Value car3_34923 = ({ const Value t71449 = ({ const Value t71448 = ({ const Value t71447 = get(s2_34921, NM(1890), SITE(45555)); truthy(t71447) ? t71447 : element(({ const Value t71445 = ({ const Value t71443 = get(s2_34921, NM(1371), SITE(45556)); ({ const Value t71444[] = {Value(function(w4563, "", 1, {s2_34921}, 2))}; invoke(t71443, NM(4), SITE(45557), t71444, uint32_t(1)); }); }); ({ const Value t71446[] = {Value(function(w4564, "", 2, {}, 2))}; invoke(t71445, NM(21), SITE(45558), t71446, uint32_t(1)); }); }), 0.0); }); truthy(t71448) ? t71448 : element(get(s2_34921, NM(1371), SITE(45559)), 0.0); }); truthy(t71449) ? t71449 : null; }); Value days_34924 = Value(array()); Value asks_34925 = Value(array());
Value rows2_34926 = ({ const Value t71456 = ({ const Value t71454 = ({ const Value t71452 = ({ const Value t71450 = f4468(s2_34921); ({ const Value t71451[] = {Value(function(w4565, "", 1, {s2_34921}, 2))}; invoke(t71450, NM(41), SITE(45560), t71451, uint32_t(1)); }); }); ({ const Value t71453[] = {global(NM(615), SITE(45561))}; invoke(t71452, NM(4), SITE(45562), t71453, uint32_t(1)); }); }); ({ const Value t71455[] = {Value(function(w4566, "", 1, {refs_34922, s2_34921}, 2))}; invoke(t71454, NM(41), SITE(45563), t71455, uint32_t(1)); }); }); ({ const Value t71457[] = {Value(function(w4574, "", 2, {}, 2))}; invoke(t71456, NM(21), SITE(45564), t71457, uint32_t(1)); }); });
for (Walk t71458(listed({TX(2985), TX(2989)})); t71458.next();) { Value day17_34956 = t71458.now();
{
Value l2_34957 = ({ const Value t71459 = rows2_34926; ({ const Value t71460[] = {Value(function(w4575, "", 1, {day17_34956}, 2))}; invoke(t71459, NM(4), SITE(45565), t71460, uint32_t(1)); }); }); Value row7_34958 = Value(function(w4576, "row7", 1, {s2_34921}, 2)); Value can5_34959 = ({ const Value t71461 = l2_34957; ({ const Value t71462[] = {Value(function(w4577, "", 1, {}, 2))}; invoke(t71461, NM(4), SITE(45566), t71462, uint32_t(1)); }); });
(void)({ const Value t71463 = days_34924; ({ const Value t71464[] = {made(SHAPE(733), {day17_34956, (equal(day17_34956, TX(2985)) ? ({ const Value t71465 = get(s2_34921, NM(1888), SITE(45567)); truthy(t71465) ? t71465 : get(s2_34921, NM(1889), SITE(45568)); }) : get(s2_34921, NM(1889), SITE(45569))), (truthy(element(can5_34959, 0.0)) ? f4576(element(can5_34959, 0.0), s2_34921) : null), ({ const Value t71468 = (truthy(element(can5_34959, 0.0)) ? ({ const Value t71466 = l2_34957; ({ const Value t71467[] = {Value(function(w4578, "", 1, {can5_34959}, 2))}; invoke(t71466, NM(4), SITE(45570), t71467, uint32_t(1)); }); }) : l2_34957); ({ const Value t71469[] = {row7_34958}; invoke(t71468, NM(41), SITE(45571), t71469, uint32_t(1)); }); }), (!truthy(lengthOf(refs_34922, SITE(45574))) ? TX(3335) : (truthy(({ Value t71472; t71472 = ({ const Value t71473 = element(l2_34957, 0.0); if (t71473.none()) goto L71471; get(t71473, NM(829), SITE(45573)); }); L71471: t71472; })) ? ({ const Value t71470[] = {get(element(l2_34957, 0.0), NM(829), SITE(45572))}; call(G.low6_4189, undefined, t71470, uint32_t(1)); }) : TX(3336)))})}; invoke(t71463, NM(5), SITE(45575), t71464, uint32_t(1)); }); });
}
}
if (truthy(get(s2_34921, NM(745), SITE(45576)))) {
(void)({ const Value t71474 = asks_34925; ({ const Value t71475[] = {made(SHAPE(734), {TX(877), get(get(s2_34921, NM(745), SITE(45577)), NM(1829), SITE(45578)), get(get(s2_34921, NM(745), SITE(45579)), NM(60), SITE(45580)), get(element(get(({ const Value t71476 = G.V2_4339; ({ const Value t71477[] = {s2_34921}; invoke(t71476, NM(1789), SITE(45581), t71477, uint32_t(1)); }); }), NM(1847), SITE(45582)), 0.0), NM(1843), SITE(45583))})}; invoke(t71474, NM(5), SITE(45584), t71475, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_34921, NM(1816), SITE(45585)), SITE(45586)))) {
(void)({ const Value t71478 = asks_34925; ({ const Value t71479[] = {({ Obj* t71480 = object(2); t71480->put(NM(9), TX(3337)); copyInto(t71480, ({ const Value t71483 = get(({ const Value t71481 = G.V2_4339; ({ const Value t71482[] = {s2_34921}; invoke(t71481, NM(1789), SITE(45587), t71482, uint32_t(1)); }); }), NM(1847), SITE(45588)); ({ const Value t71484[] = {Value(function(w4579, "", 1, {}, 2))}; invoke(t71483, NM(469), SITE(45589), t71484, uint32_t(1)); }); })); Value{t71480}; })}; invoke(t71478, NM(5), SITE(45590), t71479, uint32_t(1)); }); });
}
Value sat_34927 = element(days_34924, 1.0); bool none2_34928 = (!truthy(lengthOf(get(s2_34921, NM(1371), SITE(45591)), SITE(45592))) && !truthy(get(s2_34921, NM(1890), SITE(45593)))); Value l_34929 = f4452(s2_34921); Value rest5_34930 = ({ const Value t71489 = ({ const Value t71487 = listed({(truthy(lengthOf(get(l_34929, NM(1957), SITE(45598)), SITE(45599))) ? glue({lengthOf(get(l_34929, NM(1957), SITE(45594)), SITE(45595)), TX(2772), (less(lengthOf(get(l_34929, NM(1957), SITE(45596)), SITE(45597)), Value(1.0), 1) ? TX(508) : TX(26)), TX(3338)}) : TX(26)), ({ const Value t71485[] = {({ const Value t71486[] = {s2_34921}; call(G.weekSum_4291, undefined, t71486, uint32_t(1)); })}; call(G.movesText_4194, undefined, t71485, uint32_t(1)); })}); ({ const Value t71488[] = {global(NM(615), SITE(45600))}; invoke(t71487, NM(4), SITE(45601), t71488, uint32_t(1)); }); }); ({ const Value t71490[] = {TX(2677)}; invoke(t71489, NM(42), SITE(45602), t71490, uint32_t(1)); }); }); Value next3_34931 = ({ const Value t71491[] = {(({ Value t71492 = get(s2_34921, NM(1789), SITE(45603)); less(t71492, Value(G.WEEKS_4118), 3); }) ? TX(3339) : TX(3340)), listed({TX(2713)}), ({ Obj* t71493 = object(2); t71493->put(NM(1148), rest5_34930); copyInto(t71493, ({ const Value t71494[] = {({ const Value t71495[] = {({ const Value t71497 = ({ const Value t71496[] = {s2_34921}; call(G.weekSum_4291, undefined, t71496, uint32_t(1)); }); ({ const Value t71498[] = {Value(function(w4580, "", 1, {}, 2))}; invoke(t71497, NM(41), SITE(45604), t71498, uint32_t(1)); }); })}; call(G.sum3_4123, undefined, t71495, uint32_t(1)); })}; call(G.net3_4292, undefined, t71494, uint32_t(1)); })); Value{t71493}; })}; call(G.ch_4333, undefined, t71491, uint32_t(3)); });
Value main_34932 = (less(get(s2_34921, NM(861), SITE(45614)), Value(0.0), 0) ? ({ Obj* t71499 = object(2); copyInto(t71499, ({ const Value t71500[] = {TX(3341), listed({TX(2793)})}; call(G.go_4334, undefined, t71500, uint32_t(2)); })); t71499->put(NM(1148), TX(3342)); Value{t71499}; }) : (none2_34928 ? ({ Obj* t71501 = object(2); copyInto(t71501, ({ const Value t71502[] = {TX(3343), listed({TX(3344)})}; call(G.go_4334, undefined, t71502, uint32_t(2)); })); t71501->put(NM(1148), glue({lengthOf(get(s2_34921, NM(1600), SITE(45605)), SITE(45606)), TX(3345)})); Value{t71501}; }) : (truthy(({ const bool t71507 = !truthy(get(sat_34927, NM(834), SITE(45612))); !t71507 ? Value(t71507) : get(sat_34927, NM(1908), SITE(45613)); })) ? ({ Obj* t71503 = object(2); copyInto(t71503, ({ const Value t71504[] = {get(get(sat_34927, NM(1908), SITE(45607)), NM(1844), SITE(45608)), get(get(sat_34927, NM(1908), SITE(45609)), NM(618), SITE(45610))}; call(G.go_4334, undefined, t71504, uint32_t(2)); })); t71503->put(NM(1148), (truthy(({ const Value t71505 = rows2_34926; ({ const Value t71506[] = {Value(function(w4581, "", 1, {}, 2))}; invoke(t71505, NM(8), SITE(45611), t71506, uint32_t(1)); }); })) ? TX(3346) : TX(2989))); Value{t71503}; }) : next3_34931)));
Value best2_34933 = ({ const Value t71508[] = {s2_34921}; call(G.place5_4323, undefined, t71508, uint32_t(1)); }); Value work2_34934 = ({ const Value t71515 = ({ const Value t71513 = get(({ const Value t71511 = get(({ const Value t71509 = G.V2_4339; ({ const Value t71510[] = {s2_34921}; invoke(t71509, NM(1789), SITE(45615), t71510, uint32_t(1)); }); }), NM(1847), SITE(45616)); ({ const Value t71512[] = {Value(function(w4582, "", 1, {}, 2))}; invoke(t71511, NM(469), SITE(45617), t71512, uint32_t(1)); }); }), NM(1843), SITE(45618)); ({ const Value t71514[] = {Value(function(w4583, "", 1, {}, 2))}; invoke(t71513, NM(4), SITE(45619), t71514, uint32_t(1)); }); }); ({ const Value t71516[] = {Value(function(w4584, "", 1, {s2_34921}, 2))}; invoke(t71515, NM(41), SITE(45620), t71516, uint32_t(1)); }); });
return made(SHAPE(735), {car3_34923, (!truthy(car3_34923) ? TX(26) : (equal(get(s2_34921, NM(1890), SITE(45629)), car3_34923) ? TX(3347) : (({ Value t71526 = get(car3_34923, NM(901), SITE(45628)); less(t71526, ({ const Value t71525[] = {s2_34921}; call(G.stamp2_4217, undefined, t71525, uint32_t(1)); }), 1); }) ? TX(3348) : (truthy(get(car3_34923, NM(1804), SITE(45627))) ? TX(3349) : (((less(get(car3_34923, NM(1780), SITE(45624)), Value(0.0), 2) || less(get(car3_34923, NM(1800), SITE(45625)), Value(0.0), 2)) || less(get(car3_34923, NM(1808), SITE(45626)), Value(0.0), 2)) ? TX(3350) : (truthy(lengthOf(({ const Value t71524[] = {car3_34923}; call(G.lastRuns_4213, undefined, t71524, uint32_t(1)); }), SITE(45623))) ? glue({TX(3351), ({ const Value t71517[] = {({ const Value t71518[] = {car3_34923}; call(G.expected_4214, undefined, t71518, uint32_t(1)); })}; call(G.sec4_4126, undefined, t71517, uint32_t(1)); }), TX(2621)}) : ({ const Value t71523 = element(({ const Value t71521 = ({ const Value t71519 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t71520[] = {Value(function(w4585, "", 1, {car3_34923}, 2))}; invoke(t71519, NM(4), SITE(45621), t71520, uint32_t(1)); }); }); ({ const Value t71522[] = {Value(function(w4586, "", 1, {car3_34923}, 2))}; invoke(t71521, NM(41), SITE(45622), t71522, uint32_t(1)); }); }), 0.0); truthy(t71523) ? t71523 : TX(3352); }))))))), ({ const Value t71527 = asks_34925; ({ const Value t71528[] = {Value(function(w4587, "", 1, {s2_34921}, 2))}; invoke(t71527, NM(41), SITE(45630), t71528, uint32_t(1)); }); }), days_34924, work2_34934, get(s2_34921, NM(1817), SITE(45631)), main_34932, ((equal(main_34932, next3_34931) || (none2_34928 && !truthy(lengthOf(get(s2_34921, NM(1600), SITE(45632)), SITE(45633))))) ? null : next3_34931), listed({listed({TX(3344), glue({lengthOf(get(s2_34921, NM(1600), SITE(45634)), SITE(45635)), TX(3353)}), TX(3354)}), listed({TX(3355), TX(3356), TX(3357)}), listed({TX(675), (truthy(best2_34933) ? element(({ const Value t71529 = best2_34933; ({ const Value t71530[] = {TX(335)}; invoke(t71529, NM(45), SITE(45636), t71530, uint32_t(1)); }); }), 0.0) : TX(3358)), TX(3359)}), listed({TX(2793), (truthy(get(s2_34921, NM(1851), SITE(45639))) ? ({ const Value t71531[] = {Value((-num(get(get(s2_34921, NM(1851), SITE(45637)), NM(37), SITE(45638)))))}; call(G.money_4124, undefined, t71531, uint32_t(1)); }) : TX(3360)), TX(3361)}), listed({TX(3362), glue({TX(3363), ({ const Value t71537 = ({ Value t71533; t71533 = ({ const Value t71536 = ({ const Value t71534 = get(s2_34921, NM(1901), SITE(45640)); ({ const Value t71535[] = {Value((-1.0))}; invoke(t71534, NM(6), SITE(45641), t71535, uint32_t(1)); }); }); if (t71536.none()) goto L71532; get(t71536, NM(32), SITE(45642)); }); L71532: t71533; }); !t71537.none() ? t71537 : Value(1.0); })}), TX(3364)})})});
}
// function 142250
Value w4583(const Call& c) { (void)c;     Value c2_34968 = c[0]; 
return Value(!truthy(({ const Value t71597 = get(c2_34968, NM(829), SITE(45703)); !truthy(t71597) ? t71597 : ({ const Value t71595 = regex(TX(3371), ""); ({ const Value t71596[] = {get(c2_34968, NM(829), SITE(45704))}; invoke(t71595, NM(357), SITE(45705), t71596, uint32_t(1)); }); }); })));
}
// function 143208
Value w4641(const Call& c) { (void)c;     Value p2_35212 = c[0]; 
return ({ const Value t72163 = p2_35212; ({ const Value t72164[] = {Value(0.26), Value(0.72), Value(function(w4642, "", 1, {}, 2)), Value(0.05)}; invoke(t72163, NM(546), SITE(46063), t72164, uint32_t(4)); }); });
}
// function 143701
Value w4677(const Call& c) { (void)c;     Value p2_35324 = c[0]; 
(void)({ const Value t72424 = p2_35324; ({ const Value t72425[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1559), Value(0.8), Value(0.008)}; invoke(t72424, NM(313), SITE(46242), t72425, uint32_t(7)); }); });
(void)({ const Value t72426 = p2_35324; ({ const Value t72427[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1552), Value(0.5), Value(0.005)}; invoke(t72426, NM(313), SITE(46243), t72427, uint32_t(7)); }); });
return undefined;
}
// function 143801
Value w4695(const Call& c) { (void)c;   const Value u_35376 = c.fn->held_()[0];  Value p2_35378 = c[0]; 
(void)({ const Value t72537 = p2_35378; ({ const Value t72538[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t72539 = p2_35378; ({ const Value t72540[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(2404)}), listed({Value(1.0), TX(2400)})}; invoke(t72539, NM(362), SITE(46328), t72540, uint32_t(6)); }); })}; invoke(t72537, NM(313), SITE(46329), t72538, uint32_t(5)); }); });
{ double n3_35379 = 0.0;
for (; (n3_35379 < 6.0); (n3_35379 = (n3_35379 + 1.0))) {
{
(void)({ const Value t72542 = p2_35378; ({ const Value t72543[] = {Value(((-0.27) + (n3_35379 * 0.105))), Value(0.1), Value(0.016), TX(2404), Value(0.0)}; invoke(t72542, NM(133), SITE(46330), t72543, uint32_t(5)); }); });
if (less(u_35376, Value(0.3), 0)) {
(void)({ const Value t72544 = p2_35378; ({ const Value t72545[] = {Value(((-0.31) + (n3_35379 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3487), Value(0.0)}; invoke(t72544, NM(313), SITE(46331), t72545, uint32_t(6)); }); });
}
}
} }
if (less(u_35376, Value(0.15), 1)) {
(void)({ const Value t72546 = p2_35378; ({ const Value t72547[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(2397)}; invoke(t72546, NM(702), SITE(46332), t72547, uint32_t(2)); }); });
}
if (less(u_35376, Value(0.3), 1)) {
(void)({ const Value t72548 = p2_35378; ({ const Value t72549[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(2428)}; invoke(t72548, NM(313), SITE(46333), t72549, uint32_t(5)); }); });
}
if (less(u_35376, Value(0.45), 1)) {
{ double n3_35380 = 0.0;
for (; (n3_35380 < 6.0); (n3_35380 = (n3_35380 + 1.0))) {
(void)({ const Value t72551 = p2_35378; ({ const Value t72552[] = {glue({TX(2295), Value(((-0.28) + (n3_35380 * 0.105))), TX(3625), Value(((-0.27) + (n3_35380 * 0.105))), TX(2414), Value(((-0.2) + (n3_35380 * 0.08))), TX(3626)}), Value(0.0), TX(3627), Value(0.03)}; invoke(t72551, NM(285), SITE(46334), t72552, uint32_t(4)); }); });
} }
}
if (less(u_35376, Value(0.6), 1)) {
(void)({ const Value t72553 = p2_35378; ({ const Value t72554[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3619), Value(1.0), Value(0.025)}; invoke(t72553, NM(313), SITE(46335), t72554, uint32_t(7)); }); });
}
if (less(u_35376, Value(0.72), 1)) {
{ double n3_35381 = 0.0;
for (; (n3_35381 < 6.0); (n3_35381 = (n3_35381 + 1.0))) {
(void)({ const Value t72556 = p2_35378; ({ const Value t72557[] = {Value(((-0.27) + (n3_35381 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3487), Value(0.0)}; invoke(t72556, NM(313), SITE(46336), t72557, uint32_t(6)); }); });
} }
}
if (less(u_35376, Value(0.85), 1)) {
{
(void)({ const Value t72558 = p2_35378; ({ const Value t72559[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(2404)}; invoke(t72558, NM(133), SITE(46337), t72559, uint32_t(4)); }); });
(void)({ const Value t72560 = p2_35378; ({ const Value t72561[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(2404)}; invoke(t72560, NM(133), SITE(46338), t72561, uint32_t(4)); }); });
(void)({ const Value t72562 = p2_35378; ({ const Value t72563[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(2405), Value(0.014)}; invoke(t72562, NM(330), SITE(46339), t72563, uint32_t(3)); }); });
}
}
return undefined;
}
// at 144110
Value w4707(const Call& c) { Globals& G = *now_; (void)c;   const Value X_35443 = c.fn->held_()[0]; const Value c2_35440 = c.fn->held_()[1]; const Value mx_35445 = c.fn->held_()[2]; const Value G14_35442 = c.fn->held_()[3]; const bool clu_35444 = truthy(c.fn->held_()[4]);  Value t_35446 = c[0]; 
if ((less(t_35446, Value(1.15), 0) || less(t_35446, Value(3.75), 1))) {
{
Value pull2_35448 = ({ const Value t72656[] = {t_35446, Value((less(t_35446, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4391, undefined, t72656, uint32_t(2)); });
return made(SHAPE(763), {Value(array()), null, made(SHAPE(764), {pull2_35448}), listed({({ const Value t72657[] = {add(X_35443, Value(0.3)), t_35446, pull2_35448}; call(G.soles_4411, undefined, t72657, uint32_t(3)); })})});
}
}
Value m3_35447 = made(SHAPE(765), {get(c2_35440, NM(886), SITE(46403)), mx_35445, Value((-1.0)), t_35446, TX(3644)});
(void)({ double t72658 = (num(mx_35445) - 0.42); double t72659 = (0.72 + (0.02 * std::sin((num(t_35446) * 3.0)))); f4698(m3_35447, Value(t72658), Value(t72659), made(SHAPE(766), {Value(1.0)})); });
return made(SHAPE(767), {listed({m3_35447}), listed({Value(function(w4708, "", 1, {X_35443, G14_35442, mx_35445, Value(clu_35444), t_35446}, 2))})});
}
// function 145331
Value w4813(const Call& c) { (void)c;     Value q3_35822 = c[0]; 
return listed({get(q3_35822, NM(1), SITE(46834)), q3_35822});
}
// function 146209
Value w4881(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36052 = c[0]; 
return ({ const Value t74398[] = {p2_36052}; call(G.helmet_4532, undefined, t74398, uint32_t(1)); });
}
// hot3 147617
double f5013(Value t_36420, double dies_36415) { Globals& G = *now_; 
return ({ double t75327 = (0.9 * num(({ const Value t75325[] = {t_36420, Value(2.6), Value(dies_36415)}; call(G.S19_4556, undefined, t75325, uint32_t(3)); }))); (t75327 * (1.0 - (0.75 * num(({ const Value t75326[] = {t_36420, Value(dies_36415), Value((dies_36415 + 5.0))}; call(G.S19_4556, undefined, t75326, uint32_t(3)); }))))); });
}
// function 147643
Value w5028(const Call& c) { (void)c;     Value p2_36455 = c[0]; 
(void)({ const Value t75382 = p2_36455; ({ const Value t75383[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(2428), Value(0.014)}; invoke(t75382, NM(330), SITE(47866), t75383, uint32_t(3)); }); });
for (Walk t75384(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t75384.next();) { Value a2_36456 = t75384.now();
(void)({ const Value t75385 = p2_36455; ({ const Value t75386[] = {listed({listed({a2_36456, Value(0.11)}), listed({a2_36456, Value(0.17)})}), TX(2428), Value(0.006)}; invoke(t75385, NM(330), SITE(47867), t75386, uint32_t(3)); }); });
}
return undefined;
}
// function 147800
Value w5087(const Call& c) { (void)c;   const bool second2_36617 = truthy(c.fn->held_()[0]); const Value lx2_36621 = c.fn->held_()[1]; const Value t_36616 = c.fn->held_()[2]; const Value up6_36622 = c.fn->held_()[3]; const double s2_36618 = num(c.fn->held_()[4]); const Value P14_36606 = c.fn->held_()[5]; const Value wheels2_36620 = c.fn->held_()[6];  Value p_36632 = c[0]; 
if (second2_36617) {
(void)({ const Value t75671 = p_36632; ({ const Value t75672[] = {lx2_36621, Value(0.0), Value(function(w5088, "", 1, {t_36616, up6_36622, Value(s2_36618)}, 2))}; invoke(t75671, NM(546), SITE(48084), t75672, uint32_t(3)); }); });
}
(void)({ const Value t75673 = p_36632; ({ const Value t75674[] = {Value((num(get(P14_36606, NM(127), SITE(48085))) - 2.0)), Value(0.1), Value(function(w5089, "", 1, {}, 2))}; invoke(t75673, NM(546), SITE(48086), t75674, uint32_t(3)); }); });
for (Walk t75675(wheels2_36620); t75675.next();) { const Value t75676 = listOf(t75675.now()); Value x_36635 = element(t75676, 0.0); Value n3_36636 = element(t75676, 1.0);
(void)({ const Value t75677 = p_36632; ({ const Value t75678[] = {x_36635, Value(0.28), Value(function(w5090, "", 1, {}, 2)), Value(((-num(x_36635)) / 0.28))}; invoke(t75677, NM(546), SITE(48087), t75678, uint32_t(4)); }); });
}
{ Value a2_36638 = get(P14_36606, NM(37), SITE(48088));
for (; ({ Value t75680 = a2_36638; less(t75680, get(P14_36606, NM(422), SITE(48089)), 0); }); (void)(a2_36638 = add(a2_36638, Value(0.11)))) {
(void)({ const Value t75681 = p_36632; ({ const Value t75682[] = {listed({listed({a2_36638, Value((-0.06))}), listed({({ Value t75683 = a2_36638; add(t75683, Value((0.03 * std::sin((num(a2_36638) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_36638) * 17.0))))))})}), TX(4150), Value(0.014)}; invoke(t75681, NM(330), SITE(48090), t75682, uint32_t(3)); }); });
} }
return undefined;
}
// fx 148413
Value w5214(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_37126 = c.fn->held_()[0]; const Value wux_37128 = c.fn->held_()[1]; const Value wy_37123 = c.fn->held_()[2]; const Value t_37125 = c.fn->held_()[3]; const Value gr_37130 = c.fn->held_()[4]; const Value gx_37131 = c.fn->held_()[5];  Value x_37134 = c[0]; Value V3_37135 = c[1]; Value X_37136 = c[2]; 
if (truthy(arc2_37126)) {
(void)({ const Value t76605[] = {x_37134, ({ const Value t76606[] = {wux_37128}; call(X_37136, undefined, t76606, uint32_t(1)); }), Value(({ Value t76607 = get(V3_37135, NM(33), SITE(48632)); (num(t76607) - (num(wy_37123) * num(get(V3_37135, NM(88), SITE(48633))))); })), get(V3_37135, NM(88), SITE(48634)), t_37125, Value(22.0), Value(0.7)}; call(G.sparks2_4376, undefined, t76605, uint32_t(7)); });
}
if (truthy(gr_37130)) {
(void)({ const Value t76608[] = {x_37134, ({ const Value t76609[] = {gx_37131}; call(X_37136, undefined, t76609, uint32_t(1)); }), Value(({ Value t76611 = get(V3_37135, NM(33), SITE(48635)); (num(t76611) - ({ Value t76610 = add(wy_37123, Value(0.045)); (num(t76610) * num(get(V3_37135, NM(88), SITE(48636)))); })); })), get(V3_37135, NM(88), SITE(48637)), t_37125, wy_37123}; call(G.stream4_4626, undefined, t76608, uint32_t(6)); });
}
return undefined;
}
// function 151071
Value w5303(const Call& c) { (void)c;      
return Value(0.3);
}
// at 151127
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37625 = c.fn->held_()[0]; const double B8_37628 = num(c.fn->held_()[1]); const double A3_37627 = num(c.fn->held_()[2]); const Value d_37622 = c.fn->held_()[3]; const Value P14_37623 = c.fn->held_()[4];  Value t_37631 = c[0]; 
Value o_37632 = made(SHAPE(935), {TX(4136), add(a2_37625, Value(0.95)), Value((-1.0)), (less(t_37631, Value(B8_37628), 0) ? TX(931) : TX(930)), TX(4026), TX(4316), t_37631}); Value y_37633 = ({ Obj* t77439 = object(6); t77439->put(NM(886), TX(2701)); t77439->put(NM(0), a2_37625); t77439->put(NM(121), Value(1.0)); t77439->put(NM(94), (less(t_37631, Value(A3_37627), 0) ? TX(773) : (less(t_37631, Value((B8_37628 + 1.4)), 0) ? TX(208) : TX(686)))); t77439->put(NM(89), t_37631); copyInto(t77439, (less(t_37631, Value((B8_37628 + 1.4)), 1) ? made(SHAPE(94), {TX(638)}) : Value(0.0))); Value{t77439}; });
(void)({ const Value t77440 = ((less(t_37631, Value(B8_37628), 1) && less(t_37631, Value((B8_37628 + 1.4)), 0)) ? made(SHAPE(817), {Value((0.16 * Jmax(0.0, std::sin(((num(t_37631) - B8_37628) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_37633, NM(99), t77440, SITE(49252)); t77440; });
if (!truthy(get(y_37633, NM(99), SITE(49253)))) {
(void)eraseName(y_37633, NM(99));
}
if ((less(t_37631, Value(B8_37628), 1) && less(t_37631, Value((B8_37628 + 1.4)), 0))) {
(void)({ const Value t77441 = made(SHAPE(817), {Value((0.16 * Jmax(0.0, std::sin((((num(t_37631) - B8_37628) * 6.0) - 2.0)))))}); set(o_37632, NM(99), t77441, SITE(49254)); t77441; });
}
return ({ Obj* t77442 = object(4); t77442->put(NM(907), Value(object())); copyInto(t77442, (truthy(({ const Value t77443[] = {t_37631, Value(A3_37627), Value(B8_37628)}; call(G.on11_4727, undefined, t77443, uint32_t(3)); })) ? made(SHAPE(936), {Value(1.0), Value(array())}) : made(SHAPE(937), {listed({o_37632, y_37633})}))); t77442->put(NM(328), made(SHAPE(928), {({ const Value t77444[] = {get(d_37622, NM(1919), SITE(49255))}; call(G.sec5_4734, undefined, t77444, uint32_t(1)); }), Value(0.0)})); t77442->put(NM(473), (truthy(({ const Value t77445[] = {t_37631, Value(A3_37627), Value(B8_37628)}; call(G.on11_4727, undefined, t77445, uint32_t(3)); })) ? listed({Value(function(w5328, "", 1, {P14_37623, d_37622, t_37631, Value(A3_37627)}, 2))}) : (less(t_37631, Value(B8_37628), 1) ? listed({Value(function(w5329, "", 1, {t_37631, Value(B8_37628), a2_37625}, 2))}) : Value(array())))); Value{t77442}; });
}
// now 25
Value w5449(const Call& c) { (void)c;      
return ({ const Value t79283 = global(NM(1006), SITE(51275)); invoke(t79283, NM(916), SITE(51276), nullptr, uint32_t(0)); });
}
// function 80
Value w5460(const Call& c) { (void)c;     Value q2_38043 = c[0]; 
return ({ const Value t79384 = ({ const Value t79381 = ({ Value t79376; t79376 = ({ const Value t79377 = q2_38043; if (t79377.none()) goto L79375; get(t79377, NM(1466), SITE(51365)); }); L79375: t79376; }); truthy(t79381) ? t79381 : ({ Value t79379; t79379 = ({ const Value t79380 = q2_38043; if (t79380.none()) goto L79378; get(t79380, NM(2311), SITE(51366)); }); L79378: t79379; }); }); truthy(t79384) ? t79384 : (equal(Value(kindOf(q2_38043)), TX(345)) ? ({ const Value t79382 = global(NM(2312), SITE(51367)); ({ const Value t79383[] = {q2_38043}; invoke(t79382, NM(2313), SITE(51368), t79383, uint32_t(1)); }); }) : Value(toStr(q2_38043))); });
}
// turn 111
Value w5471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_38052 = c[0]; 
(void)({ const bool t79414 = (!!truthy(on13_38052) && !!truthy(get(self, NM(1212), SITE(51393)))); set(self, NM(84), Value(t79414), SITE(51394)); t79414; });
{ try {
(void)({ Value t79417; t79417 = ({ const Value t79418 = get(self, NM(1866), SITE(51395)); if (t79418.none()) goto L79416; ({ const Value t79419[] = {made(SHAPE(420), {Value(!!truthy(on13_38052))})}; invoke(t79418, NM(2299), SITE(51396), t79419, uint32_t(1)); }); }); L79416: t79417; });
}
 catch (Thrown& t79415) { (void)t79415; 
} }
if (!truthy(get(self, NM(84), SITE(51397)))) {
{
(void)({ const double t79420 = 0.0; set(get(self, NM(704), SITE(51398)), NM(7), Value(t79420), SITE(51399)); t79420; });
(void)({ const Value t79421 = self; invoke(t79421, NM(327), SITE(51400), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clamp 410
Value w5509(const Call& c) { (void)c;     Value x_38166 = c[0]; Value t79802 = c[1]; if (t79802.undef()) t79802 = Value(0.0); Value a2_38167 = t79802; Value t79803 = c[2]; if (t79803.undef()) t79803 = Value(1.0); Value b_38168 = t79803; 
return (less(x_38166, a2_38167, 0) ? a2_38167 : (less(x_38166, b_38168, 1) ? b_38168 : x_38166));
}
// metres 807
Value w5548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_38324 = c[0]; Value k_38325 = c[1]; 
return Value(((num(get(self, NM(702), SITE(52036))) * Jmin(num(w_38324), 640.0)) / num(k_38325)));
}
// held 1667
Value w5625(const Call& c) { (void)c;      
return ({ const Value t81211 = get(get(global(NM(30), SITE(52991)), NM(31), SITE(52992)), NM(43), SITE(52993)); ({ const Value t81212[] = {TX(4360)}; invoke(t81211, NM(2207), SITE(52994), t81212, uint32_t(1)); }); });
}
// function 2072
Value w5699(const Call& c) { (void)c;   const double room7_39183 = num(c.fn->held_()[0]); const Value top2_39178 = c.fn->held_()[1]; const double h4_39182 = num(c.fn->held_()[2]);  Value e_39185 = c[0]; 
return Value(((room7_39183 / (num(top2_39178) / num(e_39185))) > (2.25 * h4_39182)));
}
// live 2146
Value w5706(const Call& c) { (void)c;   const Value clamp50_39103 = c.fn->held_()[0]; const Value press3_39108 = c.fn->held_()[1]; const Value U2_39112 = c.fn->held_()[2]; const Value oilT2_39105 = c.fn->held_()[3]; const Value oilP2_39104 = c.fn->held_()[4]; const Value water5_39106 = c.fn->held_()[5];  Value p_39209 = c[0]; Value S37_39210 = c[1]; Value D9_39211 = c[2]; Value v_39212 = c[3]; 
Value t_39213 = get(v_39212, NM(89), SITE(53570)); Value B8_39214 = ({ const Value t81922[] = {({ const Value t81923[] = {t_39213, D9_39211}; call(press3_39108, undefined, t81923, uint32_t(2)); })}; call(clamp50_39103, undefined, t81922, uint32_t(1)); }); Value rows2_39215 = listed({listed({TX(4765), ({ const Value t81927 = ({ const Value t81924 = U2_39112; ({ const Value t81925[] = {TX(4661), Value(Jmax(0.0, num(({ const Value t81926 = get(t_39213, NM(1803), SITE(53571)); truthy(t81926) ? t81926 : Value(0.0); }))))}; invoke(t81924, NM(424), SITE(53572), t81925, uint32_t(2)); }); }); ({ const Value t81928[] = {({ const Value t81929 = U2_39112; ({ const Value t81930[] = {TX(4661), Value(2.0)}; invoke(t81929, NM(2378), SITE(53573), t81930, uint32_t(2)); }); })}; invoke(t81927, NM(81), SITE(53574), t81928, uint32_t(1)); }); }), B8_39214, TX(4818)}), listed({TX(3546), Value(toStr(Value(Jround(num(({ const Value t81931 = U2_39112; ({ const Value t81932[] = {TX(4561), get(t_39213, NM(2179), SITE(53575))}; invoke(t81931, NM(424), SITE(53576), t81932, uint32_t(2)); }); })))))), ({ const Value t81933[] = {t_39213}; call(oilT2_39105, undefined, t81933, uint32_t(1)); }), TX(4819)}), listed({TX(4820), ({ const Value t81937 = ({ const Value t81934 = U2_39112; ({ const Value t81935[] = {TX(4661), ({ const Value t81936 = get(t_39213, NM(2418), SITE(53577)); truthy(t81936) ? t81936 : Value(0.0); })}; invoke(t81934, NM(424), SITE(53578), t81935, uint32_t(2)); }); }); ({ const Value t81938[] = {({ const Value t81939 = U2_39112; ({ const Value t81940[] = {TX(4661), Value(1.0)}; invoke(t81939, NM(2378), SITE(53579), t81940, uint32_t(2)); }); })}; invoke(t81937, NM(81), SITE(53580), t81938, uint32_t(1)); }); }), ({ const Value t81941[] = {t_39213}; call(oilP2_39104, undefined, t81941, uint32_t(1)); }), TX(4819)}), listed({TX(4755), Value(toStr(Value(Jround(num(({ const Value t81942 = U2_39112; ({ const Value t81943[] = {TX(4561), get(t_39213, NM(2436), SITE(53581))}; invoke(t81942, NM(424), SITE(53582), t81943, uint32_t(2)); }); })))))), ({ const Value t81944[] = {t_39213}; call(water5_39106, undefined, t81944, uint32_t(1)); }), TX(4819)}), listed({TX(3825), Value(toStr(Value(Jround((100.0 * num(({ const Value t81945 = get(t_39213, NM(653), SITE(53583)); truthy(t81945) ? t81945 : Value(0.0); }))))))), ({ const Value t81946 = get(t_39213, NM(653), SITE(53584)); truthy(t81946) ? t81946 : Value(0.0); }), TX(4821)})});
if (truthy(get(v_39212, NM(84), SITE(53585)))) {
(void)({ const Value t81947 = rows2_39215; ({ const Value t81948[] = {Value(function(w5707, "", 2, {p_39209, clamp50_39103}, 2))}; invoke(t81947, NM(12), SITE(53586), t81948, uint32_t(1)); }); });
}
(void)({ const Value t81949 = p_39209; ({ const Value t81950[] = {get(v_39212, NM(57), SITE(53587)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t81951 = v_39212; ({ const Value t81952[] = {TX(4822), TX(4823)}; invoke(t81951, NM(365), SITE(53588), t81952, uint32_t(2)); }); }), TX(4824), made(SHAPE(1024), {Value(18.0)})}; invoke(t81949, NM(2437), SITE(53589), t81950, uint32_t(7)); }); });
(void)({ const Value t81953 = p_39209; ({ const Value t81954[] = {get(v_39212, NM(876), SITE(53590)), Value((-43.0)), Value(58.0), Value(15.0), TX(4822), TX(4824), made(SHAPE(1025), {Value(3.0), Value(34.0)})}; invoke(t81953, NM(2437), SITE(53591), t81954, uint32_t(7)); }); });
(void)({ const Value t81955 = p_39209; ({ const Value t81956[] = {get(v_39212, NM(2438), SITE(53592)), Value((-43.0)), Value(71.4), Value(6.6), TX(4825), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t81955, NM(60), SITE(53593), t81956, uint32_t(6)); }); });
(void)({ const Value t81957 = p_39209; ({ const Value t81958[] = {Value((-56.0)), Value(0.0), ({ const Value t81959 = p_39209; ({ const Value t81960[] = {S37_39210, get(v_39212, NM(28), SITE(53594))}; invoke(t81959, NM(1361), SITE(53595), t81960, uint32_t(2)); }); }), TX(4826), Value(84.0), Value(4.6), TX(4827), Value(0.0)}; invoke(t81957, NM(657), SITE(53596), t81958, uint32_t(8)); }); });
(void)({ const Value t81961 = p_39209; ({ const Value t81962[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(4828)}; invoke(t81961, NM(130), SITE(53597), t81962, uint32_t(4)); }); });
(void)({ const Value t81963 = p_39209; ({ const Value t81964[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(4829)}; invoke(t81963, NM(450), SITE(53598), t81964, uint32_t(5)); }); });
return undefined;
}
// max 3062
Value w5774(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 3773
Value w5835(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39107 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2]; const Value clamp50_39103 = c.fn->held_()[3]; const Value SANS3_39114 = c.fn->held_()[4]; const Value SOFT7_39118 = c.fn->held_()[5]; const Value U2_39112 = c.fn->held_()[6];  Value p_40136 = c[0]; Value S37_40137 = c[1]; Value D9_40138 = c[2]; Value v_40139 = c[3]; 
Value t_40140 = get(v_40139, NM(89), SITE(54976)); Value N8_40141 = TX(5318); Value hub2_40142 = TX(2477);
(void)({ const Value t84380 = listed({({ const Value t84378[] = {t_40140, D9_40138}; call(fuel2_39107, undefined, t84378, uint32_t(2)); }), ({ const Value t84379[] = {t_40140}; call(water5_39106, undefined, t84379, uint32_t(1)); })}); ({ const Value t84381[] = {Value(function(w5836, "", 2, {p_40136, clk2_39101, clamp50_39103, N8_40141, hub2_40142, self}, 2))}; invoke(t84380, NM(12), SITE(54977), t84381, uint32_t(1)); }); });
(void)({ const Value t84387 = listed({listed({TX(5092), ({ const Value t84382 = get(v_40139, NM(84), SITE(54978)); !truthy(t84382) ? t84382 : Value(!truthy(get(t_40140, NM(2178), SITE(54979)))); })}), listed({TX(5092), ({ const Value t84385 = ({ const Value t84383 = get(v_40139, NM(84), SITE(54980)); !truthy(t84383) ? t84383 : get(t_40140, NM(2178), SITE(54981)); }); !truthy(t84385) ? t84385 : Value(less(({ const Value t84384 = get(t_40140, NM(2418), SITE(54982)); truthy(t84384) ? t84384 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84386 = get(v_40139, NM(84), SITE(54983)); !truthy(t84386) ? t84386 : Value(!!truthy(get(t_40140, NM(2444), SITE(54984)))); })}), listed({TX(5092), Value(!!truthy(get(t_40140, NM(657), SITE(54985))))})}); ({ const Value t84388[] = {Value(function(w5837, "", 2, {p_40136}, 2))}; invoke(t84387, NM(12), SITE(54986), t84388, uint32_t(1)); }); });
(void)f5691(p_40136, get(v_40139, NM(876), SITE(54987)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t84389 = p_40136; ({ const Value t84390[] = {get(v_40139, NM(57), SITE(54988)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t84391 = v_40139; ({ const Value t84392[] = {TX(5303), TX(5103)}; invoke(t84391, NM(365), SITE(54989), t84392, uint32_t(2)); }); }), ({ Obj* t84393 = object(2); copyInto(t84393, SANS3_39114); t84393->put(NM(2399), Value(14.0)); Value{t84393}; })}; invoke(t84389, NM(2429), SITE(54990), t84390, uint32_t(6)); }); });
for (Walk t84394(listed({listed({Value((-54.0)), ({ const Value t84396[] = {Value(((-112.0) + (224.0 * num(f5696(v_40139, f5692(D9_40138), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t84396, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t84397 = p_40136; ({ const Value t84398[] = {S37_40137, get(v_40139, NM(28), SITE(54991))}; invoke(t84397, NM(1361), SITE(54992), t84398, uint32_t(2)); }); })})})); t84394.next();) { const Value t84395 = listOf(t84394.now()); Value X_40151 = element(t84395, 0.0); Value w_40152 = element(t84395, 1.0);
{
(void)({ const Value t84399 = p_40136; ({ const Value t84400[] = {X_40151, Value(12.0), w_40152, TX(4826), Value(48.0), Value(3.0), N8_40141, Value(0.0)}; invoke(t84399, NM(657), SITE(54993), t84400, uint32_t(8)); }); });
(void)({ const Value t84401 = p_40136; ({ const Value t84402[] = {X_40151, Value(12.0), Value(10.0), hub2_40142}; invoke(t84401, NM(130), SITE(54994), t84402, uint32_t(4)); }); });
(void)({ const Value t84403 = p_40136; ({ const Value t84404[] = {X_40151, Value(12.0), Value(10.0), Value(0.8), TX(5319)}; invoke(t84403, NM(450), SITE(54995), t84404, uint32_t(5)); }); });
}
}
return undefined;
}
// cap 4690
Value w5881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_40403 = c[0]; Value px3_40404 = c[1]; Value py2_40405 = c[2]; Value size2_40406 = c[3]; Value color_40407 = c[4]; Value t84970 = c[5]; if (t84970.undef()) t84970 = Value(object()); Value o_40408 = t84970; 
if (({ double t84972 = (num(size2_40406) * num(get(self, NM(88), SITE(55339)))); less(Value(t84972), ({ const Value t84971 = get(o_40408, NM(320), SITE(55340)); truthy(t84971) ? t84971 : Value(7.4); }), 1); })) {
(void)({ const Value t84973 = self; ({ const Value t84974[] = {s2_40403, px3_40404, py2_40405, size2_40406, color_40407, ({ Obj* t84975 = object(2); t84975->put(NM(32), Value(500.0)); copyInto(t84975, o_40408); Value{t84975}; })}; invoke(t84973, NM(60), SITE(55341), t84974, uint32_t(6)); }); });
}
return undefined;
}
// rect 4866
Value w5894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40555 = c[0]; Value t_40556 = c[1]; Value w_40557 = c[2]; Value h4_40558 = c[3]; Value c2_40559 = c[4]; 
(void)({ const Value t85177 = c2_40559; set(get(self, NM(0), SITE(55467)), NM(49), t85177, SITE(55468)); t85177; });
(void)({ const Value t85178 = get(self, NM(0), SITE(55469)); ({ const Value t85179[] = {l_40555, t_40556, w_40557, h4_40558}; invoke(t85178, NM(73), SITE(55470), t85179, uint32_t(4)); }); });
return undefined;
}
// wing 6122
Value w6001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41157 = c[0]; Value m3_41158 = c[1]; Value f0_41159 = c[2]; Value f1_41160 = c[3]; Value c2_41161 = c[4]; 
if (less(f1_41160, f0_41159, 2)) {
return undefined;
}
Value x_41162 = get(p_41157, NM(0), SITE(56637)); double n3_41163 = Jmax(2.0, std::ceil(((num(f1_41160) - num(f0_41159)) * 22.0)));
(void)({ const Value t87029 = x_41162; invoke(t87029, NM(148), SITE(56638), nullptr, uint32_t(0)); });
{ double i_41164 = 0.0;
for (; (i_41164 <= n3_41163); (i_41164 = (i_41164 + 1.0))) {
{
const Value t87034 = listOf(({ const Value t87031 = self; ({ const Value t87032[] = {({ const Value t87033[] = {f0_41159, f1_41160, Value((i_41164 / n3_41163))}; call(G.mix2_166, undefined, t87033, uint32_t(3)); }), m3_41158}; invoke(t87031, NM(6), SITE(56639), t87032, uint32_t(2)); }); })); Value a2_41165 = element(t87034, 0.0); Value b_41166 = element(t87034, 1.0);
(void)({ const Value t87035 = x_41162; ({ const Value t87036[] = {a2_41165, b_41166}; invoke(t87035, NM(62), SITE(56640), t87036, uint32_t(2)); }); });
}
} }
{ double i_41167 = n3_41163;
for (; (i_41167 >= 0.0); (i_41167 = (i_41167 - 1.0))) {
{
Value f3_41168 = ({ const Value t87038[] = {f0_41159, f1_41160, Value((i_41167 / n3_41163))}; call(G.mix2_166, undefined, t87038, uint32_t(3)); }); const Value t87041 = listOf(({ const Value t87039 = self; ({ const Value t87040[] = {f3_41168, m3_41158}; invoke(t87039, NM(6), SITE(56641), t87040, uint32_t(2)); }); })); Value a2_41169 = element(t87041, 0.0); Value b_41170 = element(t87041, 1.0);
(void)({ const Value t87042 = x_41162; ({ const Value t87043[] = {add(a2_41169, Value((num(m3_41158) * 5.0))), ({ Value t87044 = add(b_41170, Value(7.0)); add(t87044, Value((num(f3_41168) * 20.0))); })}; invoke(t87042, NM(62), SITE(56642), t87043, uint32_t(2)); }); });
}
} }
(void)({ const Value t87045 = x_41162; invoke(t87045, NM(158), SITE(56643), nullptr, uint32_t(0)); });
(void)({ const Value t87046 = c2_41161; set(x_41162, NM(49), t87046, SITE(56644)); t87046; });
(void)({ const Value t87047 = x_41162; invoke(t87047, NM(74), SITE(56645), nullptr, uint32_t(0)); });
return undefined;
}
// back 6448
Value w6032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41306 = c[0]; Value S37_41307 = c[1]; Value D9_41308 = c[2]; 
(void)({ const Value t87480 = p_41306; ({ const Value t87481[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(2477), TX(5142), Value(1.2)}; invoke(t87480, NM(259), SITE(56924), t87481, uint32_t(8)); }); });
for (Walk t87482(listed({Value((-1.0)), Value(1.0)})); t87482.next();) { Value m3_41312 = t87482.now();
{
(void)({ const Value t87483 = p_41306; ({ const Value t87484[] = {Value((num(m3_41312) * 78.0)), Value(0.0), Value(81.0), TX(5142)}; invoke(t87483, NM(130), SITE(56925), t87484, uint32_t(4)); }); });
(void)({ const Value t87485 = p_41306; ({ const Value t87486[] = {Value((num(m3_41312) * 78.0)), Value(0.0), Value(79.6), ({ const Value t87487 = p_41306; ({ const Value t87488[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(4812), TX(5241), TX(5792)}; invoke(t87487, NM(1040), SITE(56926), t87488, uint32_t(7)); }); })}; invoke(t87485, NM(130), SITE(56927), t87486, uint32_t(4)); }); });
(void)({ const Value t87489 = p_41306; ({ const Value t87490[] = {Value((num(m3_41312) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(5793)}; invoke(t87489, NM(450), SITE(56928), t87490, uint32_t(5)); }); });
(void)({ const Value t87491 = p_41306; ({ const Value t87492[] = {Value((num(m3_41312) * 78.0)), Value(0.0), Value(69.0), TX(4778)}; invoke(t87491, NM(130), SITE(56929), t87492, uint32_t(4)); }); });
(void)({ const Value t87493 = p_41306; ({ const Value t87494[] = {Value((num(m3_41312) * 78.0)), Value(0.0), Value(67.0), TX(5794), TX(4777)}; invoke(t87493, NM(196), SITE(56930), t87494, uint32_t(5)); }); });
}
}
(void)({ const Value t87495 = p_41306; ({ const Value t87496[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(4778), TX(5795), Value(1.2)}; invoke(t87495, NM(259), SITE(56931), t87496, uint32_t(8)); }); });
(void)({ const Value t87497 = p_41306; ({ const Value t87498[] = {S37_41307, Value(65.0), made(SHAPE(1060), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5796), TX(5796), Value(0.0)}), TX(5790)})}; invoke(t87497, NM(2430), SITE(56932), t87498, uint32_t(3)); }); });
(void)({ const Value t87499 = p_41306; ({ const Value t87500[] = {S37_41307, get(S37_41307, NM(278), SITE(56933)), get(S37_41307, NM(412), SITE(56934)), Value(64.0), Value(5.0), TX(5790)}; invoke(t87499, NM(878), SITE(56935), t87500, uint32_t(6)); }); });
(void)({ const Value t87501 = p_41306; ({ const Value t87502[] = {S37_41307, Value(44.0), Value(13.0), TX(5796), made(SHAPE(1021), {G.TALL_184, TX(5797)})}; invoke(t87501, NM(2431), SITE(56936), t87502, uint32_t(5)); }); });
(void)({ const Value t87503 = p_41306; ({ const Value t87504[] = {add(TX(4910), get(S37_41307, NM(2432), SITE(56937))), Value((-78.0)), Value(26.0), Value(7.6), TX(5798)}; invoke(t87503, NM(696), SITE(56938), t87504, uint32_t(5)); }); });
double top2_41309 = ({ Value t87505 = get(get(D9_41308, NM(907), SITE(56939)), NM(2165), SITE(56940)); (num(t87505) * num(get(G.U_106, NM(88), SITE(56941)))); }); Value st4_41310 = ({ const Value t87508 = ({ const Value t87506 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t87507[] = {Value(function(w6033, "", 1, {Value(top2_41309)}, 2))}; invoke(t87506, NM(469), SITE(56942), t87507, uint32_t(1)); }); }); truthy(t87508) ? t87508 : Value(200.0); }); Value V3_41311 = made(SHAPE(1089), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_41309 / num(st4_41310))) * num(st4_41310))), st4_41310, Value(1.0), Value(1000000000.0)});
(void)({ const Value t87509 = V3_41311; set(self, NM(2067), t87509, SITE(56943)); t87509; });
(void)({ const Value t87510 = p_41306; ({ const Value t87511[] = {V3_41311, Value(65.0), made(SHAPE(1074), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5796), TX(5796), Value(0.0)})})}; invoke(t87510, NM(2430), SITE(56944), t87511, uint32_t(3)); }); });
(void)({ const Value t87512 = p_41306; ({ const Value t87513[] = {V3_41311, Value(45.0), Value(12.0), TX(5796), made(SHAPE(1034), {G.TALL_184})}; invoke(t87512, NM(2431), SITE(56945), t87513, uint32_t(5)); }); });
(void)({ const Value t87514 = p_41306; ({ const Value t87515[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(4778), TX(5799)}; invoke(t87514, NM(259), SITE(56946), t87515, uint32_t(7)); }); });
return undefined;
}
// function 10338
Value w6362(const Call& c) { (void)c;   const Value l_42259 = c.fn->held_()[0];  Value q2_42267 = c[0]; Value n3_42268 = c[1]; 
return Value(!truthy(({ const Value t89516 = l_42259; ({ const Value t89517[] = {Value(function(w6363, "", 2, {n3_42268, q2_42267}, 2))}; invoke(t89516, NM(8), SITE(58274), t89517, uint32_t(1)); }); })));
}
// function 11321
Value w6441(const Call& c) { (void)c;     Value v_42770 = c[0]; 
return Value((num(v_42770) * 0.8));
}
// launch 14342
Value w6647(const Call& c) { Globals& G = *now_; (void)c;     Value K_44179 = c[0]; Value i_44180 = c[1]; Value T4_44181 = c[2]; 
Value A3_44182 = ({ const Value t94808[] = {K_44179, i_44180, T4_44181, Value(6.0), Value(620.0)}; call(G.afloat_476, undefined, t94808, uint32_t(5)); });
if (!truthy(A3_44182)) {
return undefined;
}
Value P14_44183 = ({ Value t94809 = get(A3_44182, NM(807), SITE(61928)); f228(K_44179, t94809, made(SHAPE(173), {get(A3_44182, NM(121), SITE(61929))})); }); bool f3_44184 = less(({ const Value t94810 = T4_44181; ({ const Value t94811[] = {Value(5.0)}; invoke(t94810, NM(313), SITE(61930), t94811, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t94812[] = {K_44179, P14_44183, Value((-14.0)), Value(24.0)}; call(G.wake2_475, undefined, t94812, uint32_t(4)); });
if (f3_44184) {
{
(void)({ const Value t94813 = P14_44183; ({ const Value t94814[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t94813, NM(129), SITE(61931), t94814, uint32_t(2)); }); });
(void)({ const Value t94815 = P14_44183; ({ const Value t94816[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t94815, NM(259), SITE(61932), t94816, uint32_t(5)); }); });
(void)({ const Value t94817 = P14_44183; ({ const Value t94818[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t94817, NM(259), SITE(61933), t94818, uint32_t(5)); }); });
(void)({ const Value t94819 = P14_44183; ({ const Value t94820[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_44180, NM(296), SITE(61934)), made(SHAPE(435), {Value(1.0)})}; invoke(t94819, NM(380), SITE(61935), t94820, uint32_t(10)); }); });
(void)({ const Value t94821 = P14_44183; ({ const Value t94822[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t94821, NM(259), SITE(61936), t94822, uint32_t(5)); }); });
{ double e_44185 = 0.0;
for (; (e_44185 < 9.0); (e_44185 = (e_44185 + 1.0))) {
if (((less(({ const Value t94824 = T4_44181; ({ const Value t94825[] = {Value(6.0), Value(e_44185)}; invoke(t94824, NM(313), SITE(61937), t94825, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_44179, NM(309), SITE(61938)), NM(293), SITE(61939)), Value(0.1), 0)) && less(get(get(K_44179, NM(97), SITE(61940)), NM(465), SITE(61941)), Value((-4.0)), 1))) {
(void)({ const Value t94826 = P14_44183; ({ const Value t94827[] = {Value(((-11.0) + (e_44185 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t94828 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t94828, Jmod(e_44185, 3.0)); }), Value(false)}; invoke(t94826, NM(259), SITE(61942), t94827, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t94829 = P14_44183; ({ const Value t94830[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t94829, NM(129), SITE(61943), t94830, uint32_t(2)); }); });
(void)({ const Value t94831 = P14_44183; ({ const Value t94832[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t94831, NM(259), SITE(61944), t94832, uint32_t(5)); }); });
(void)({ const Value t94833 = P14_44183; ({ const Value t94834[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t94833, NM(129), SITE(61945), t94834, uint32_t(2)); }); });
(void)({ const Value t94835 = P14_44183; ({ const Value t94836[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_44180, NM(296), SITE(61946)), made(SHAPE(435), {Value(1.0)})}; invoke(t94835, NM(380), SITE(61947), t94836, uint32_t(10)); }); });
(void)({ const Value t94837 = P14_44183; ({ const Value t94838[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_44183, NM(365), SITE(61948)), Value(0.8)}; invoke(t94837, NM(372), SITE(61949), t94838, uint32_t(3)); }); });
}
}
(void)({ const Value t94839[] = {K_44179, P14_44183, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_351, undefined, t94839, uint32_t(5)); });
return undefined;
}
// smock 14484
Value w6655(const Call& c) { Globals& G = *now_; (void)c;     Value K_44263 = c[0]; Value i_44264 = c[1]; Value T4_44265 = c[2]; 
Value P14_44266 = f228(K_44263, T4_44265, made(SHAPE(1161), {Value(1.0)})); Value w_44267 = (less(({ const Value t95048 = T4_44265; ({ const Value t95049[] = {Value(1.0)}; invoke(t95048, NM(313), SITE(62067), t95049, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_44268 = ({ const Value t95050 = K_44263; ({ const Value t95051[] = {add(TX(6074), get(i_44264, NM(283), SITE(62068))), Value((num(({ const Value t95052[] = {({ const Value t95053 = get(get(K_44263, NM(309), SITE(62069)), NM(430), SITE(62070)); truthy(t95053) ? t95053 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp_24, undefined, t95052, uint32_t(3)); })) * 0.09))}; invoke(t95050, NM(478), SITE(62071), t95051, uint32_t(2)); }); }); bool go4_44269 = less(get(get(K_44263, NM(309), SITE(62072)), NM(294), SITE(62073)), Value((-9.0)), 1);
(void)({ const Value t95054 = P14_44266; ({ const Value t95055[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t95054, NM(259), SITE(62074), t95055, uint32_t(5)); }); });
(void)({ const Value t95056 = P14_44266; ({ const Value t95057[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_44264, NM(296), SITE(62075))}; invoke(t95056, NM(380), SITE(62076), t95057, uint32_t(9)); }); });
(void)({ const Value t95058 = P14_44266; ({ const Value t95059[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t95058, NM(259), SITE(62077), t95059, uint32_t(5)); }); });
(void)({ const Value t95060 = P14_44266; ({ const Value t95061[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_44267}; invoke(t95060, NM(129), SITE(62078), t95061, uint32_t(2)); }); });
(void)({ const Value t95062 = P14_44266; ({ const Value t95063[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t95062, NM(376), SITE(62079), t95063, uint32_t(2)); }); });
(void)({ const Value t95064 = P14_44266; ({ const Value t95065[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t95064, NM(129), SITE(62080), t95065, uint32_t(2)); }); });
if (less(get(K_44263, NM(445), SITE(62081)), Value(0.4), 1)) {
(void)({ const Value t95066 = P14_44266; ({ const Value t95067[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t95068 = P14_44266; ({ const Value t95069[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t95068, NM(375), SITE(62082), t95069, uint32_t(1)); }); }), Value(false)}; invoke(t95066, NM(129), SITE(62083), t95067, uint32_t(3)); }); });
}
(void)({ const Value t95070 = P14_44266; ({ const Value t95071[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_44264, NM(296), SITE(62084)), Value(1.0))}; invoke(t95070, NM(380), SITE(62085), t95071, uint32_t(9)); }); });
(void)({ const Value t95072 = P14_44266; ({ const Value t95073[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_44266, NM(365), SITE(62086)), Value(0.7)}; invoke(t95072, NM(372), SITE(62087), t95073, uint32_t(3)); }); });
Value l_44270 = Value(array()); Value s2_44271 = Value(array());
{ double e_44272 = 0.0;
for (; (e_44272 < 4.0); (e_44272 = (e_44272 + 1.0))) {
{
Value q2_44273 = add((go4_44269 ? t_44268 : Value(0.6)), Value(((e_44272 * M_PI) / 2.0))); double u_44274 = std::cos(num(q2_44273)); double v_44275 = std::sin(num(q2_44273));
(void)({ const Value t95075 = l_44270; ({ const Value t95076[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_44274 * 12.0)), Value((17.0 + (v_44275 * 12.0)))})})}; invoke(t95075, NM(5), SITE(62088), t95076, uint32_t(1)); }); });
{ double k_44276 = 0.0;
for (; (k_44276 <= 6.0); (k_44276 = (k_44276 + 1.0))) {
{
double r_44277 = (2.6 + (k_44276 * 1.55));
(void)({ const Value t95078 = s2_44271; ({ const Value t95079[] = {listed({listed({Value((u_44274 * r_44277)), Value((17.0 + (v_44275 * r_44277)))}), listed({Value(((u_44274 * r_44277) - (v_44275 * 1.9))), Value(((17.0 + (v_44275 * r_44277)) + (u_44274 * 1.9)))})})}; invoke(t95078, NM(5), SITE(62089), t95079, uint32_t(1)); }); });
}
} }
(void)({ const Value t95080 = s2_44271; ({ const Value t95081[] = {listed({listed({Value(((u_44274 * 2.6) - (v_44275 * 1.9))), Value(((17.0 + (v_44275 * 2.6)) + (u_44274 * 1.9)))}), listed({Value(((u_44274 * 11.9) - (v_44275 * 1.9))), Value(((17.0 + (v_44275 * 11.9)) + (u_44274 * 1.9)))})})}; invoke(t95080, NM(5), SITE(62090), t95081, uint32_t(1)); }); });
}
} }
(void)({ const Value t95082 = P14_44266; ({ const Value t95083[] = {s2_44271, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_44265, NM(361), SITE(62091))))))}; invoke(t95082, NM(372), SITE(62092), t95083, uint32_t(3)); }); });
(void)({ const Value t95084 = P14_44266; ({ const Value t95085[] = {l_44270, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_44265, NM(361), SITE(62093))))))}; invoke(t95084, NM(372), SITE(62094), t95085, uint32_t(3)); }); });
(void)({ const Value t95086 = P14_44266; ({ const Value t95087[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t95086, NM(130), SITE(62095), t95087, uint32_t(4)); }); });
return undefined;
}
// fruit 15410
Value w6728(const Call& c) { (void)c;     Value kind3_44834 = c[0]; 
return Value(function(w6729, "", 3, {kind3_44834}, 2));
}
// species 16505
Value w6812(const Call& c) { (void)c;     Value r_45216 = c[0]; 
return (less(r_45216, Value(0.8), 0) ? listed({TX(51), Value(11.0), Value(20.0)}) : listed({TX(236), Value(1.0), Value(3.0)}));
}
// tram 17044
Value w6858(const Call& c) { Globals& G = *now_; (void)c;     Value K_45478 = c[0]; Value q2_45479 = c[1]; Value T4_45480 = c[2]; 
Value g_45481 = ({ const Value t98234[] = {K_45478, Value(190.0), Value(8.5), Value((num(({ const Value t98235 = T4_45480; ({ const Value t98236[] = {Value(1.0)}; invoke(t98235, NM(313), SITE(63995), t98236, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t98234, uint32_t(4)); }); Value X_45482 = ({ Value t98237 = get(q2_45479, NM(283), SITE(63996)); add(t98237, get(g_45481, NM(0), SITE(63997))); }); Value q1_45483 = ({ Value t98238 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t98238, Jmod(std::fabs(num(get(q2_45479, NM(302), SITE(63998)))), 3.0)); }); const Value t98239 = K_45478; needObject(t98239); Value c2_45484 = get(t98239, NM(127), SITE(63999)); double n3_45485 = 3.0; Value hold4_45486 = get(g_45481, NM(121), SITE(64000));
{ double e_45491 = 0.0;
for (; (e_45491 < n3_45485); (e_45491 = (e_45491 + 1.0))) {
{
double Xm_45492 = (num(X_45482) - ((e_45491 - 1.0) * 9.6)); const Value t98243 = listOf(({ const Value t98241 = T4_45480; ({ const Value t98242[] = {Value(Xm_45492)}; invoke(t98241, NM(6), SITE(64001), t98242, uint32_t(1)); }); })); Value x_45493 = element(t98243, 0.0); Value y_45494 = element(t98243, 1.0);
if ((less(x_45493, Value((num(get(get(K_45478, NM(259), SITE(64002)), NM(0), SITE(64003))) - 60.0)), 0) || less(x_45493, add(get(K_45478, NM(422), SITE(64004)), Value(60.0)), 1))) {
continue;
}
Value P14_45495 = ({ Value t98245 = ({ Obj* t98244 = object(3); copyInto(t98244, T4_45480); t98244->put(NM(0), x_45493); t98244->put(NM(33), y_45494); Value{t98244}; }); f228(K_45478, t98245, made(SHAPE(173), {hold4_45486})); }); bool front5_45496 = (e_45491 == 0.0);
(void)({ const Value t98246 = P14_45495; ({ const Value t98247[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front5_45496 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front5_45496 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front5_45496 ? 4.7 : 4.6)), Value(0.35)})}), q1_45483}; invoke(t98246, NM(129), SITE(64005), t98247, uint32_t(2)); }); });
(void)({ const Value t98248 = P14_45495; ({ const Value t98249[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t98248, NM(259), SITE(64006), t98249, uint32_t(6)); }); });
(void)({ const Value t98250 = P14_45495; ({ const Value t98251[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(435), {Value(1.0)})}; invoke(t98250, NM(380), SITE(64007), t98251, uint32_t(10)); }); });
if (front5_45496) {
{
(void)({ const Value t98252 = P14_45495; ({ const Value t98253[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t98252, NM(129), SITE(64008), t98253, uint32_t(2)); }); });
(void)({ const Value t98254 = P14_45495; ({ const Value t98255[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t98254, NM(383), SITE(64009), t98255, uint32_t(6)); }); });
}
}
if ((e_45491 == 1.0)) {
(void)({ const Value t98256 = P14_45495; ({ const Value t98257[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_45495, NM(365), SITE(64010)), Value(1.0)}; invoke(t98256, NM(372), SITE(64011), t98257, uint32_t(3)); }); });
}
}
} }
(void)({ c2_45484; undefined; });
const Value t98260 = listOf(({ const Value t98258 = T4_45480; ({ const Value t98259[] = {Value((num(get(q2_45479, NM(283), SITE(64012))) - 40.0))}; invoke(t98258, NM(6), SITE(64013), t98259, uint32_t(1)); }); })); Value a2_45487 = element(t98260, 0.0); Value y02_45488 = element(t98260, 1.0); const Value t98263 = listOf(({ const Value t98261 = T4_45480; ({ const Value t98262[] = {add(get(q2_45479, NM(283), SITE(64014)), Value(40.0))}; invoke(t98261, NM(6), SITE(64015), t98262, uint32_t(1)); }); })); Value b_45489 = element(t98263, 0.0); Value y12_45490 = element(t98263, 1.0);
(void)({ const Value t98264 = c2_45484; invoke(t98264, NM(148), SITE(64016), nullptr, uint32_t(0)); });
(void)({ const Value t98265 = c2_45484; ({ const Value t98266[] = {a2_45487, add(y02_45488, Value(0.5))}; invoke(t98265, NM(149), SITE(64017), t98266, uint32_t(2)); }); });
(void)({ const Value t98267 = c2_45484; ({ const Value t98268[] = {b_45489, add(y12_45490, Value(0.5))}; invoke(t98267, NM(62), SITE(64018), t98268, uint32_t(2)); }); });
(void)({ const Value t98271 = ({ const Value t98269 = T4_45480; ({ const Value t98270[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t98269, NM(74), SITE(64019), t98270, uint32_t(1)); }); }); set(c2_45484, NM(146), t98271, SITE(64020)); t98271; });
(void)({ const double t98272 = 1.0; set(c2_45484, NM(147), Value(t98272), SITE(64021)); t98272; });
(void)({ const Value t98273 = c2_45484; invoke(t98273, NM(150), SITE(64022), nullptr, uint32_t(0)); });
return undefined;
}
// dice2 17838
Value w6910(const Call& c) { (void)c;     Value a2_45764 = c[0]; Value b_45765 = c[1]; Value c2_45766 = c[2]; 
Box* n3_45767 = box(Value(0.0));
Value r_45768 = Value(function(w6911, "r", 0, {a2_45764, b_45765, c2_45766, Value(reinterpret_cast<uint64_t>(n3_45767), 0)}, 2));
(void)({ const Value t99028 = Value(function(w6912, "", 2, {r_45768, a2_45764, b_45765, c2_45766, Value(reinterpret_cast<uint64_t>(n3_45767), 0)}, 2)); set(r_45768, NM(546), t99028, SITE(64484)); t99028; });
(void)({ const Value t99029 = Value(function(w6913, "", 1, {r_45768, a2_45764, b_45765, c2_45766, Value(reinterpret_cast<uint64_t>(n3_45767), 0)}, 2)); set(r_45768, NM(424), t99029, SITE(64485)); t99029; });
(void)({ const Value t99030 = Value(function(w6914, "", 1, {r_45768, a2_45764, b_45765, c2_45766, Value(reinterpret_cast<uint64_t>(n3_45767), 0)}, 2)); set(r_45768, NM(545), t99030, SITE(64486)); t99030; });
(void)({ const Value t99031 = Value(function(w6915, "", 0, {r_45768, a2_45764, b_45765, c2_45766, Value(reinterpret_cast<uint64_t>(n3_45767), 0)}, 2)); set(r_45768, NM(496), t99031, SITE(64487)); t99031; });
return r_45768;
}
// horn 19826
Value w6981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t99546 = self; needObject(t99546); Value Q_45978 = get(t99546, NM(1129), SITE(64916)); Value T4_45979 = get(t99546, NM(807), SITE(64917)); Value A3_45980 = get(Q_45978, NM(1790), SITE(64918)); Value s2_45981 = get(T4_45979, NM(283), SITE(64919));
(void)({ const double t99547 = Jmin(6.0, num(add(get(self, NM(1874), SITE(64920)), Value(1.0)))); set(self, NM(1874), Value(t99547), SITE(64921)); t99547; });
bool still11_45982 = less(get(self, NM(1874), SITE(64922)), Value(3.4), 1); Value l_45983 = ({ const Value t99550 = ({ const Value t99548 = get(T4_45979, NM(330), SITE(64923)); ({ const Value t99549[] = {Value(function(w6982, "", 1, {s2_45981}, 2))}; invoke(t99548, NM(4), SITE(64924), t99549, uint32_t(1)); }); }); ({ const Value t99551[] = {Value(function(w6983, "", 2, {s2_45981}, 2))}; invoke(t99550, NM(21), SITE(64925), t99551, uint32_t(1)); }); });
Box* n3_45984 = box(Value(0.0));
Value soon2_45985 = Value(function(w6984, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_45984), 0), self}, 2));
if (!still11_45982) {
(void)({ const Value t99552 = self; ({ const Value t99553[] = {Value(false)}; invoke(t99552, NM(631), SITE(64926), t99553, uint32_t(1)); }); });
}
if (still11_45982) {
return Value(0.0);
}
for (Walk t99554(l_45983); t99554.next();) { Value o_45991 = t99554.now();
{
Value c2_45992 = ({ const Value t99555[] = {o_45991}; call(G.classOf_638, undefined, t99555, uint32_t(1)); }); Value r_45993 = ({ const Value t99556 = self; invoke(t99556, NM(1282), SITE(64927), nullptr, uint32_t(0)); }); bool truck3_45994 = (equal(c2_45992, TX(1298)) || equal(c2_45992, TX(1734)));
if (less(n3_45984->v, Value(2.0), 3)) {
break;
}
if (equal(c2_45992, TX(1239))) {
{
(void)({ const double t99557 = 2.4; set(o_45991, NM(656), Value(t99557), SITE(64928)); t99557; });
(n3_45984->v = Value((num(n3_45984->v) + 1.0)));
if (less(r_45993, get(A3_45980, NM(107), SITE(64929)), 0)) {
(void)({ const Value t99558[] = {o_45991, Value(function(w6985, "", 1, {self}, 2))}; call(soon2_45985, undefined, t99558, uint32_t(2)); });
}
continue;
}
}
if (({ Value t99560 = ({ const Value t99559 = self; invoke(t99559, NM(1282), SITE(64930), nullptr, uint32_t(0)); }); less(t99560, get(A3_45980, NM(677), SITE(64931)), 0); })) {
{
(n3_45984->v = Value((num(n3_45984->v) + 1.0)));
(void)({ const Value t99561[] = {o_45991, Value(function(w6986, "", 1, {}, 2))}; call(soon2_45985, undefined, t99561, uint32_t(2)); });
}
}
if (less(r_45993, (truck3_45994 ? ({ const Value t99562 = get(A3_45980, NM(2100), SITE(64932)); !t99562.none() ? t99562 : get(A3_45980, NM(107), SITE(64933)); }) : get(A3_45980, NM(107), SITE(64934))), 0)) {
{
(n3_45984->v = Value((num(n3_45984->v) + 1.0)));
(void)({ const Value t99563[] = {o_45991, Value(function(w6987, "", 1, {Value(truck3_45994), A3_45980, self}, 2))}; call(soon2_45985, undefined, t99563, uint32_t(2)); });
}
}
}
}
return n3_45984->v;
}
// z 20948
Value w7089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46466 = c[0]; 
return ({ const Value t100854 = get(get(self, NM(807), SITE(66325)), NM(32), SITE(66326)); ({ const Value t100855[] = {get(o_46466, NM(283), SITE(66327)), get(o_46466, NM(6), SITE(66328)), get(o_46466, NM(121), SITE(66329))}; invoke(t100854, NM(298), SITE(66330), t100855, uint32_t(3)); }); });
}
// function 21647
Value w7149(const Call& c) { (void)c;   const Value s2_46829 = c.fn->held_()[0]; const Value me_46833 = c.fn->held_()[1];  Value o_46858 = c[0]; 
return Value(((((less(get(o_46858, NM(121), SITE(67357)), Value(0.0), 1) && !truthy(get(o_46858, NM(636), SITE(67358)))) && less(get(o_46858, NM(283), SITE(67359)), s2_46829, 1)) && ({ Value t101880 = get(o_46858, NM(283), SITE(67360)); less(t101880, add(s2_46829, Value(260.0)), 0); })) && (std::fabs((num(get(o_46858, NM(6), SITE(67361))) - num(me_46833))) < 0.58)));
}
// function 21647
Value w7150(const Call& c) { (void)c;     Value a2_46859 = c[0]; Value b_46860 = c[1]; 
return Value(({ Value t101881 = get(a2_46859, NM(283), SITE(67362)); (num(t101881) - num(get(b_46860, NM(283), SITE(67363)))); }));
}
// usual 21770
Value w7157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46894 = c[0]; 
Value R3_46895 = ({ Value t102032 = get(get(get(self, NM(32), SITE(67507)), NM(287), SITE(67508)), NM(507), SITE(67509)); element(t102032, get(p_46894, NM(491), SITE(67510))); }); Value v_46896 = (truthy(get(p_46894, NM(290), SITE(67520))) ? get(get(get(self, NM(807), SITE(67511)), NM(876), SITE(67512)), NM(290), SITE(67513)) : (truthy(({ const Value t102035 = get(R3_46895, NM(595), SITE(67518)); !truthy(t102035) ? t102035 : Value(!equal(get(p_46894, NM(527), SITE(67519)), TX(313))); })) ? get(R3_46895, NM(595), SITE(67514)) : ({ const Value t102034 = ({ Value t102033 = get(get(self, NM(807), SITE(67515)), NM(876), SITE(67516)); element(t102033, get(p_46894, NM(527), SITE(67517))); }); truthy(t102034) ? t102034 : Value(25.0); })));
return Value(({ double t102040 = (num(v_46896) * (truthy(get(p_46894, NM(584), SITE(67522))) ? Jmin(1.0, (((num(get(p_46894, NM(584), SITE(67521))) / 3.6) * 1.04) / num(v_46896))) : 1.0)); (t102040 * (1.0 - num(({ const Value t102039 = ({ Value t102037; t102037 = ({ const Value t102038 = get(get(self, NM(32), SITE(67523)), NM(525), SITE(67524)); if (t102038.none()) goto L102036; get(t102038, NM(595), SITE(67525)); }); L102036: t102037; }); truthy(t102039) ? t102039 : Value(0.0); })))); }));
}
// home 21805
Value w7166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46919 = c[0]; Value lane3_46920 = c[1]; Value q2_46921 = c[2]; 
double edge5_46922 = (equal(get(o_46919, NM(88), SITE(67594)), TX(1884)) ? 0.4 : 0.0);
return (less(get(o_46919, NM(121), SITE(67598)), Value(0.0), 1) ? ({ const Value t102105 = lane3_46920; truthy(t102105) ? t102105 : Value((-edge5_46922)); }) : Value(((truthy(get(o_46919, NM(2553), SITE(67597))) ? (num(lane3_46920) - num(get(q2_46921, NM(361), SITE(67595)))) : Jmin((-1.0), (num(lane3_46920) - num(get(q2_46921, NM(361), SITE(67596)))))) - edge5_46922)));
}
// B_ 24327
Value w7219(const Call& c) { (void)c;     Value b_47382 = c[0]; Value h4_47383 = c[1]; Value hf_47384 = c[2]; Value n3_47385 = c[3]; Value bill_47386 = c[4]; Value leg3_47387 = c[5]; Value tail3_47388 = c[6]; Value span6_47389 = c[7]; Value chord_47390 = c[8]; Value hz_47391 = c[9]; Value cols_47392 = c[10]; Value o_47393 = c[11]; 
return ({ Obj* t103495 = object(13); t103495->put(NM(343), b_47382); t103495->put(NM(103), h4_47383); t103495->put(NM(794), hf_47384); t103495->put(NM(304), n3_47385); t103495->put(NM(795), bill_47386); t103495->put(NM(790), leg3_47387); t103495->put(NM(171), tail3_47388); t103495->put(NM(322), span6_47389); t103495->put(NM(804), chord_47390); t103495->put(NM(2404), hz_47391); t103495->put(NM(789), cols_47392); t103495->put(NM(512), Value((num(element(leg3_47387, 1.0)) * 1.1))); copyInto(t103495, o_47393); Value{t103495}; });
}
// function 26154
Value w7287(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_47692 = c.fn->held_()[0]; const Value side7_47691 = c.fn->held_()[1]; const Value n3_47690 = c.fn->held_()[2];   
Value w_47693 = get(self, NM(32), SITE(69620)); double G14_47694 = (truthy(town2_47692) ? G.TOWN_810 : G.SPOT_816);
{ double i_47698 = 0.0;
for (; ({ double t104059 = i_47698; (t104059 < (truthy(town2_47692) ? 2.0 : 4.0)); }); (i_47698 = (i_47698 + 1.0))) {
{
double X_47699 = Jround((num(({ Value t104060 = add(n3_47690, Value(0.1)); add(t104060, Value((0.8 * num(f7288(1.0, i_47698, w_47693, side7_47691, town2_47692, n3_47690))))); })) * G14_47694));
if (truthy(town2_47692)) {
(void)(X_47699 = ((std::floor((X_47699 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_47692) ? ({ const Value t104061 = self; ({ const Value t104062[] = {Value(X_47699), side7_47691}; invoke(t104061, NM(2610), SITE(69621), t104062, uint32_t(2)); }); }) : ({ const Value t104063 = self; ({ const Value t104064[] = {Value(X_47699), side7_47691}; invoke(t104063, NM(2566), SITE(69622), t104064, uint32_t(2)); }); })))) {
continue;
}
Value R3_47700 = get(({ const Value t104065 = w_47693; ({ const Value t104066[] = {Value(X_47699)}; invoke(t104065, NM(289), SITE(69623), t104066, uint32_t(1)); }); }), NM(96), SITE(69624)); Value r_47701 = (truthy(town2_47692) ? Value(8.0) : ({ Value t104067 = get(G.BAY_809, NM(458), SITE(69625)); add(t104067, get(G.BAY_809, NM(100), SITE(69626))); })); Value o_47702 = made(SHAPE(1280), {Value(X_47699), Value((X_47699 - num(r_47701))), add(Value(X_47699), r_47701), side7_47691, Value(!!truthy(town2_47692)), Value((equal(({ const Value t104068 = w_47693; ({ const Value t104069[] = {Value(X_47699)}; invoke(t104068, NM(20), SITE(69627), t104069, uint32_t(1)); }); }), TX(6)) && ({ Value t104070 = f7288(2.0, MISSING, w_47693, side7_47691, town2_47692, n3_47690); less(t104070, Value((truthy(get(R3_47700, NM(594), SITE(69628))) ? 0.15 : 0.5)), 0); }))), null}); Value l_47703 = ({ const Value t104076 = ({ Arr* t104071 = array(2); spread(t104071, ({ const Value t104072 = get(R3_47700, NM(1148), SITE(69629)); truthy(t104072) ? t104072 : Value(array()); })); spread(t104071, ({ const Value t104074 = ({ const Value t104073 = get(R3_47700, NM(1411), SITE(69630)); truthy(t104073) ? t104073 : Value(array()); }); ({ const Value t104075[] = {Value(function(w7289, "", 1, {}, 2))}; invoke(t104074, NM(41), SITE(69631), t104075, uint32_t(1)); }); })); Value{t104071}; }); ({ const Value t104077[] = {Value(function(w7290, "", 1, {self}, 2))}; invoke(t104076, NM(4), SITE(69632), t104077, uint32_t(1)); }); }); Value sum5_47704 = ({ const Value t104078 = l_47703; ({ const Value t104079[] = {Value(function(w7291, "", 2, {}, 2)), Value(0.0)}; invoke(t104078, NM(613), SITE(69633), t104079, uint32_t(2)); }); });
if ((less(sum5_47704, Value(0.0), 1) && ({ Value t104080 = f7288(3.0, MISSING, w_47693, side7_47691, town2_47692, n3_47690); less(t104080, Value((truthy(town2_47692) ? 0.5 : 0.3)), 0); }))) {
{
double u_47709 = (num(f7288(4.0, MISSING, w_47693, side7_47691, town2_47692, n3_47690)) * num(sum5_47704)); Value p_47710 = element(l_47703, 0.0);
for (Walk t104081(l_47703); t104081.next();) { Value q3_47713 = t104081.now();
if (((u_47709 = ({ double t104083 = u_47709; (t104083 - num(({ const Value t104082[] = {q3_47713}; call(G.much_828, undefined, t104082, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_47710 = q3_47713);
break;
}
}
}
double id_47711 = ({ double t104085 = ({ double t104084 = (700000.0 + (double(i32(num(n3_47690)) & i32(262143.0)) * 4.0)); (t104084 + (less(side7_47691, Value(0.0), 1) ? 1.0 : 0.0)); }); (t104085 + (truthy(town2_47692) ? 2.0 : 0.0)); }); Value q2_47712 = ({ const Value t104086 = w_47693; ({ const Value t104087[] = {Value(X_47699)}; invoke(t104086, NM(305), SITE(69634), t104087, uint32_t(1)); }); });
(void)({ const Value t104092 = made(SHAPE(1281), {Value(X_47699), (less(side7_47691, Value(0.0), 0) ? ({ Value t104091 = ({ Value t104090 = add(({ const Value t104088 = w_47693; ({ const Value t104089[] = {Value(X_47699), Value((-num(get(q2_47712, NM(361), SITE(69635))))), Value((-1.0))}; invoke(t104088, NM(298), SITE(69636), t104089, uint32_t(3)); }); }), Value(1.9)); add(t104090, get(q2_47712, NM(449), SITE(69637))); }); add(t104091, (truthy(town2_47692) ? get(G.BAY_809, NM(2610), SITE(69638)) : get(G.BAY_809, NM(829), SITE(69639)))); }) : Value(37.4)), element(p_47710, 0.0), Value(id_47711), Value(function(w7292, "r", 1, {w_47693, Value(id_47711)}, 2)), element(p_47710, 5.0), side7_47691, (truthy(town2_47692) ? get(G.BAY_809, NM(2610), SITE(69640)) : get(G.BAY_809, NM(829), SITE(69641)))}); set(o_47702, NM(659), t104092, SITE(69642)); t104092; });
}
}
if (truthy(({ const bool t104093 = !truthy(town2_47692); t104093 ? Value(t104093) : get(o_47702, NM(659), SITE(69643)); }))) {
return o_47702;
}
}
} }
return null;
}
// P14 27134
Value f7367(Value q2_47927, Value mixc12_47924, Value L2_47925) { Globals& G = *now_; 
Value o_47928 = ({ const Value t104776[] = {({ const Value t104777 = L2_47925; ({ const Value t104778[] = {q2_47927}; invoke(t104777, NM(393), SITE(70213), t104778, uint32_t(1)); }); }), get(L2_47925, NM(287), SITE(70214)), Value(0.12)}; call(mixc12_47924, undefined, t104776, uint32_t(3)); });
return (less(get(L2_47925, NM(79), SITE(70216)), Value(0.01), 1) ? ({ const Value t104779[] = {o_47928, ({ const Value t104780[] = {q2_47927}; call(G.lampOn_896, undefined, t104780, uint32_t(1)); }), Value((0.42 * num(get(L2_47925, NM(79), SITE(70215)))))}; call(mixc12_47924, undefined, t104779, uint32_t(3)); }) : o_47928);
}
Value w7367(const Call& c) { (void)c; const Value mixc12_47924 = c.fn->held_()[0]; const Value L2_47925 = c.fn->held_()[1]; return Value(f7367(c[0], mixc12_47924, L2_47925)); }
// shop 27307
Value w7380(const Call& c) { Globals& G = *now_; (void)c;     Value K_47983 = c[0]; Value i_47984 = c[1]; Value B8_47985 = c[2]; Value T4_47986 = c[3]; 
(void)({ const Value t104979 = B8_47985; ({ const Value t104980[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t104981 = T4_47986; ({ const Value t104982[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t104981, NM(99), SITE(70315), t104982, uint32_t(1)); }); })}; invoke(t104979, NM(391), SITE(70316), t104980, uint32_t(5)); }); });
(void)({ const Value t104983 = B8_47985; ({ const Value t104984[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t104985 = T4_47986; ({ const Value t104986[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t104985, NM(99), SITE(70317), t104986, uint32_t(1)); }); })}; invoke(t104983, NM(402), SITE(70318), t104984, uint32_t(2)); }); });
(void)({ const Value t104987 = B8_47985; ({ const Value t104988[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t104989 = T4_47986; ({ const Value t104990[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t104989, NM(99), SITE(70319), t104990, uint32_t(1)); }); })}; invoke(t104987, NM(391), SITE(70320), t104988, uint32_t(5)); }); });
(void)({ const Value t104991 = B8_47985; ({ const Value t104992[] = {({ const Value t104993 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t104994[] = {Value(function(w7381, "", 1, {}, 2))}; invoke(t104993, NM(41), SITE(70321), t104994, uint32_t(1)); }); })}; invoke(t104991, NM(372), SITE(70322), t104992, uint32_t(1)); }); });
(void)({ const Value t104995 = B8_47985; ({ const Value t104996[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t104997 = T4_47986; ({ const Value t104998[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t104997, NM(99), SITE(70323), t104998, uint32_t(1)); }); })}; invoke(t104995, NM(391), SITE(70324), t104996, uint32_t(5)); }); });
(void)({ const Value t104999 = B8_47985; ({ const Value t105000[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t105001 = T4_47986; ({ const Value t105002[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t105001, NM(99), SITE(70325), t105002, uint32_t(1)); }); })}; invoke(t104999, NM(391), SITE(70326), t105000, uint32_t(5)); }); });
(void)({ const Value t105003 = T4_47986; ({ const Value t105004[] = {B8_47985}; invoke(t105003, NM(534), SITE(70327), t105004, uint32_t(1)); }); });
(void)({ const Value t105005 = B8_47985; ({ const Value t105006[] = {TX(6221), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t105007 = K_47983; ({ const Value t105008[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t105007, NM(359), SITE(70328), t105008, uint32_t(2)); }); })}; invoke(t105005, NM(60), SITE(70329), t105006, uint32_t(5)); }); });
{ double q2_47988 = 0.0;
for (; (q2_47988 < 4.0); (q2_47988 = (q2_47988 + 1.0))) {
(void)({ const Value t105010 = B8_47985; ({ const Value t105011[] = {Value(11.6), Value((q2_47988 * 0.24)), Value(0.8), Value(0.24), ({ const Value t105012 = T4_47986; ({ const Value t105013[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t105012, NM(99), SITE(70330), t105013, uint32_t(1)); }); })}; invoke(t105010, NM(391), SITE(70331), t105011, uint32_t(5)); }); });
} }
(void)({ const Value t105014[] = {B8_47985, T4_47986, listed({listed({TX(6218), Value((-7.4))}), listed({TX(6217), Value(2.3)}), listed({TX(941), Value(5.0)})})}; call(G.front_900, undefined, t105014, uint32_t(3)); });
return undefined;
}
// on13 27618
Value f7419(Value g_48080) { 
(void)({ const bool t105689 = true; set(g_48080, NM(905), Value(t105689), SITE(71061)); t105689; });
(void)({ const bool t105692 = ({ const bool t105691 = ({ const bool t105690 = false; set(g_48080, NM(155), Value(t105690), SITE(71062)); t105690; }); set(g_48080, NM(1321), Value(t105691), SITE(71063)); t105691; }); set(g_48080, NM(98), Value(t105692), SITE(71064)); t105692; });
return undefined;
}
// function 28236
Value w7466(const Call& c) { (void)c;   const Value X_48300 = c.fn->held_()[0]; const Value S37_48295 = c.fn->held_()[1];  Value a2_48306 = c[0]; Value i_48307 = c[1]; 
(void)({ const double t106330 = (less(element(X_48300, i_48307), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_48306, NM(121), Value(t106330), SITE(71563)); t106330; });
(void)({ const Value t106332 = ({ const Value t106331 = TX(1179); set(a2_48306, NM(94), t106331, SITE(71564)); t106331; }); set(a2_48306, NM(574), t106332, SITE(71565)); t106332; });
return ({ const Value t106333 = S37_48295; ({ const Value t106334[] = {TX(1055), get(a2_48306, NM(0), SITE(71566)), add(get(a2_48306, NM(298), SITE(71567)), Value(0.02)), made(SHAPE(179), {TX(6226)})}; invoke(t106333, NM(904), SITE(71568), t106334, uint32_t(4)); }); });
}
// function 32261
static Sleeper g7508(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48410 = c[0]; 
Value a2_48411 = ({ const Value t106719 = S37_48410; ({ const Value t106720[] = {({ const Value t106721 = S37_48410; ({ const Value t106722[] = {TX(918), TX(690)}; invoke(t106721, NM(896), SITE(71849), t106722, uint32_t(2)); }); }), ({ const Value t106723 = S37_48410; ({ const Value t106724[] = {TX(35), TX(32)}; invoke(t106723, NM(896), SITE(71850), t106724, uint32_t(2)); }); })}; invoke(t106719, NM(897), SITE(71851), t106720, uint32_t(2)); }); }); Value c2_48412 = ({ const Value t106725 = S37_48410; ({ const Value t106726[] = {TX(6231), ({ Value t106727 = get(a2_48411, NM(0), SITE(71852)); add(t106727, Value((num(get(a2_48411, NM(121), SITE(71853))) * 0.5))); }), Value((num(get(S37_48410, NM(298), SITE(71854))) - 0.05)), made(SHAPE(869), {({ const Value t106728 = S37_48410; ({ const Value t106729[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106728, NM(896), SITE(71855), t106729, uint32_t(3)); }); })})}; invoke(t106725, NM(904), SITE(71856), t106726, uint32_t(4)); }); });
(void)({ const double t106730 = 1.0; set(a2_48411, NM(108), Value(t106730), SITE(71857)); t106730; });
Value push_48413 = Value(function(w7509, "push", 1, {a2_48411, S37_48410, c2_48412}, 0));
(void)({ const Value t106731 = S37_48410; ({ const Value t106732[] = {TX(2143), Value((-24.0)), a2_48411}; invoke(t106731, NM(879), SITE(71858), t106732, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106733[] = {Value((num(get(get(S37_48410, NM(906), SITE(71859)), NM(835), SITE(71860))) - 0.8))}; call(push_48413, undefined, t106733, uint32_t(1)); })});
(void)(co_await Each{({ const Value t106734 = a2_48411; ({ const Value t106735[] = {TX(693), Value(2.4)}; invoke(t106734, NM(899), SITE(71861), t106735, uint32_t(2)); }); })});
(void)({ const bool t106736 = true; set(c2_48412, NM(905), Value(t106736), SITE(71862)); t106736; });
(void)(co_await Each{({ const Value t106737 = a2_48411; invoke(t106737, NM(562), SITE(71863), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 33191
Value w7594(const Call& c) { Globals& G = *now_; (void)c;     Value p_48659 = c[0]; Value N8_48660 = c[1]; 
return (truthy(get(N8_48660, NM(605), SITE(73196))) ? ({ const bool t108620 = !truthy(get(p_48659, NM(894), SITE(73183))); !t108620 ? Value(t108620) : ({ const Value t108619 = ({ const Value t108608 = get(p_48659, NM(436), SITE(73184)); truthy(t108608) ? t108608 : ({ Value t108605; t108605 = ({ const Value t108606 = get(p_48659, NM(877), SITE(73185)); if (t108606.none()) goto L108604; ({ const Value t108607[] = {TX(210)}; invoke(t108606, NM(401), SITE(73186), t108607, uint32_t(1)); }); }); L108604: t108605; }); }); truthy(t108619) ? t108619 : ({ const bool t108618 = (!truthy(get(p_48659, NM(877), SITE(73187))) && !truthy(({ const Value t108609 = G.AWAY_969; ({ const Value t108610[] = {get(p_48659, NM(1), SITE(73188))}; invoke(t108609, NM(10), SITE(73189), t108610, uint32_t(1)); }); }))); !t108618 ? Value(t108618) : ({ const bool t108617 = !truthy(({ Value t108612; t108612 = ({ const Value t108613 = get(p_48659, NM(926), SITE(73190)); if (t108613.none()) goto L108611; ({ const Value t108614[] = {TX(210)}; invoke(t108613, NM(401), SITE(73191), t108614, uint32_t(1)); }); }); L108611: t108612; })); t108617 ? Value(t108617) : ({ const Value t108615 = G.AIRY_968; ({ const Value t108616[] = {get(p_48659, NM(1), SITE(73192))}; invoke(t108615, NM(10), SITE(73193), t108616, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_48659, NM(436), SITE(73194))) && !truthy(get(p_48659, NM(605), SITE(73195))))));
}
// half 34257
Value w7639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48845 = c[0]; 
return element(f1397(a2_48845), 0.0);
}
// vac 34677
Value w7705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(916), SITE(74264)), NM(287), SITE(74265)), TX(210)) && !truthy(get(get(self, NM(916), SITE(74266)), NM(605), SITE(74267)))));
}
// tripod 35039
Value w7782(const Call& c) { Globals& G = *now_; (void)c;     Value K_49313 = c[0]; Value a2_49314 = c[1]; Value x_49315 = c[2]; Value y_49316 = c[3]; Value m3_49317 = c[4]; Value t_49318 = c[5]; Value line8_49319 = c[6]; 
Value P14_49320 = ({ const Value t110404[] = {K_49313, a2_49314, x_49315, y_49316, m3_49317, line8_49319}; call(G.pen2_1020, undefined, t110404, uint32_t(6)); });
for (Walk t110405(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t110405.next();) { Value q2_49321 = t110405.now();
(void)({ const Value t110406 = P14_49320; ({ const Value t110407[] = {listed({listed({q2_49321, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t110408[] = {TX(6290)}; call(t_49318, undefined, t110408, uint32_t(1)); }), Value(0.035)}; invoke(t110406, NM(92), SITE(74768), t110407, uint32_t(3)); }); });
}
(void)({ const Value t110409 = P14_49320; ({ const Value t110410[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t110411[] = {TX(6291)}; call(t_49318, undefined, t110411, uint32_t(1)); })}; invoke(t110409, NM(259), SITE(74769), t110410, uint32_t(5)); }); });
(void)({ const Value t110412 = P14_49320; ({ const Value t110413[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t110414[] = {TX(6292)}; call(t_49318, undefined, t110414, uint32_t(1)); })}; invoke(t110412, NM(259), SITE(74770), t110413, uint32_t(5)); }); });
return undefined;
}
// case 35128
Value w7799(const Call& c) { Globals& G = *now_; (void)c;     Value K_49459 = c[0]; Value a2_49460 = c[1]; Value x_49461 = c[2]; Value y_49462 = c[3]; Value m3_49463 = c[4]; Value t_49464 = c[5]; Value line8_49465 = c[6]; 
return ({ const Value t110568 = ({ const Value t110567[] = {K_49459, a2_49460, x_49461, y_49462, m3_49463, line8_49465}; call(G.pen2_1020, undefined, t110567, uint32_t(6)); }); ({ const Value t110569[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t110570[] = {({ const Value t110571 = get(a2_49460, NM(159), SITE(74834)); truthy(t110571) ? t110571 : TX(6309); })}; call(t_49464, undefined, t110570, uint32_t(1)); })}; invoke(t110568, NM(259), SITE(74835), t110569, uint32_t(5)); }); });
}
// function 36679
Value w7885(const Call& c) { (void)c;   const Value q2_50030 = c.fn->held_()[0]; const Value a2_50035 = c.fn->held_()[1]; const Value b_50036 = c.fn->held_()[2]; const Value K_50014 = c.fn->held_()[3]; const double T4_50041 = num(c.fn->held_()[4]);  Value x_50044 = c[0]; Value y_50045 = c[1]; 
return Value(({ double t111959 = f7884(x_50044, q2_50030, a2_50035, b_50036, K_50014, T4_50041); (t111959 - f7884(y_50045, q2_50030, a2_50035, b_50036, K_50014, T4_50041)); }));
}
// function 36870
Value w7897(const Call& c) { (void)c;   const Value i_50080 = c.fn->held_()[0];  Value t_50081 = c[0]; 
Value m3_50082 = ({ const Value t112021 = t_50081; ({ const Value t112022[] = {regex(TX(6343), "")}; invoke(t112021, NM(1023), SITE(75946), t112022, uint32_t(1)); }); });
if (!truthy(m3_50082)) {
throw Thrown{({ const Value t112023[] = {add(add(add(TX(6344), i_50080), TX(2585)), t_50081)}; call(global(NM(1465), SITE(75947)), undefined, t112023, uint32_t(1)); })};
}
return listed({element(m3_50082, 2.0), made(SHAPE(1358), {(truthy(element(m3_50082, 1.0)) ? TX(341) : (equal(element(m3_50082, 3.0), TX(1401)) ? TX(6345) : (equal(element(m3_50082, 3.0), TX(536)) ? TX(6346) : TX(1452)))), Value(({ double t112024 = (truthy(element(m3_50082, 4.0)) ? num(element(m3_50082, 4.0)) : 1.0); (t112024 * (equal(element(m3_50082, 3.0), TX(1384)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_50082, 3.0), TX(1407)))})});
}
// function 44980
Value w8174(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51569 = c.fn->held_()[0]; const Value ph_51568 = c.fn->held_()[1]; const Value s22_51570 = c.fn->held_()[2]; const Value W6_51566 = c.fn->held_()[3];  Value x_51571 = c[0]; Value y_51572 = c[1]; 
Value m3_51573 = ({ const Value t114583[] = {add(Value((num(x_51571) * 0.24)), s2_51569), Value(({ double t114584 = (num(y_51572) * 0.3); (t114584 + (num(ph_51568) * 0.02)); }))}; call(G.fb_1219, undefined, t114583, uint32_t(2)); }); Value f3_51574 = ({ const Value t114585[] = {add(Value((num(x_51571) * 0.7)), s22_51570), Value(({ double t114586 = (num(y_51572) * 1.1); (t114586 + (num(ph_51568) * 0.03)); }))}; call(G.fb_1219, undefined, t114585, uint32_t(2)); }); double u_51575 = (((num(x_51571) / num(W6_51566)) - 0.5) * 2.0); double top2_51576 = ({ double t114587 = ((0.72 - ((0.45 * u_51575) * u_51575)) * (0.78 + (0.75 * num(m3_51573)))); (t114587 + (0.1 * num(f3_51574))); });
(void)(G.A_1221 = Value(({ double t114593 = ({ double t114592 = ({ double t114590 = (1.0 - num(({ const Value t114588[] = {y_51572, Value((top2_51576 * 0.35)), Value((top2_51576 + 0.1))}; call(G.ease_27, undefined, t114588, uint32_t(3)); }))); (t114590 * num(({ const Value t114589[] = {y_51572, Value((-0.02)), Value(0.16)}; call(G.ease_27, undefined, t114589, uint32_t(3)); }))); }); (t114592 * (1.0 - num(({ const Value t114591[] = {Value((std::fabs(u_51575) + (0.3 * num(m3_51573)))), Value(0.5), Value(1.0)}; call(G.ease_27, undefined, t114591, uint32_t(3)); })))); }); (t114593 * (0.82 + (0.5 * num(f3_51574)))); })));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value(({ double t114594 = (0.3 * (1.0 - num(y_51572))); (t114594 + (0.1 * num(f3_51574))); })));
return undefined;
}
// function 45051
Value w8186(const Call& c) { Globals& G = *now_; (void)c;   const double ca_51675 = num(c.fn->held_()[0]); const double sa_51676 = num(c.fn->held_()[1]); const Value s0_51677 = c.fn->held_()[2]; const Value s1_51678 = c.fn->held_()[3]; const Value ph_51671 = c.fn->held_()[4]; const Value torn_51679 = c.fn->held_()[5]; const Value p_51673 = c.fn->held_()[6]; const Value gap3_51680 = c.fn->held_()[7];  Value U2_51681 = c[0]; Value Z5_51682 = c[1]; Value lod_51683 = c[2]; 
double x_51684 = ({ double t114691 = (num(U2_51681) * ca_51675); (t114691 + (num(Z5_51682) * sa_51676)); }); double y_51685 = ({ double t114692 = ((-num(U2_51681)) * sa_51676); (t114692 + (num(Z5_51682) * ca_51675)); }); Value m3_51686 = ({ const Value t114693[] = {add(Value((x_51684 * 0.05)), s0_51677), ({ Value t114694 = add(Value((y_51685 * 0.05)), s1_51678); add(t114694, Value((num(ph_51671) * 0.005))); })}; call(G.fb_1219, undefined, t114693, uint32_t(2)); }); double w_51687 = (0.1 * num(m3_51686)); Value n3_51688 = ({ const Value t114695[] = {add(add(Value(((x_51684 * 0.125) * num(torn_51679))), s1_51678), Value(w_51687)), Value(((y_51685 * 0.135) + w_51687))}; call(G.fb_1219, undefined, t114695, uint32_t(2)); }); Value g_51689 = ({ const Value t114696[] = {({ Value t114697 = add(add(Value((x_51684 * 0.15)), s0_51677), Value((0.5 * w_51687))); add(t114697, Value((0.06 * num(n3_51688)))); }), ({ Value t114698 = add(Value((y_51685 * 0.17)), s1_51678); add(t114698, Value((0.06 * num(n3_51688)))); })}; call(G.wo_1220, undefined, t114696, uint32_t(2)); }); Value g2_51690 = ({ const Value t114699[] = {({ Value t114700 = add(Value((x_51684 * 0.36)), s1_51678); add(t114700, Value((0.05 * num(n3_51688)))); }), ({ Value t114701 = add(Value((y_51685 * 0.4)), s0_51677); add(t114701, Value((0.05 * num(n3_51688)))); })}; call(G.wo_1220, undefined, t114699, uint32_t(2)); }); Value f3_51691 = ({ const Value t114702[] = {Value(((x_51684 * 0.44) + (0.12 * num(n3_51688)))), add(Value((y_51685 * 0.52)), s0_51677)}; call(G.fb_1219, undefined, t114702, uint32_t(2)); }); Value e_51692 = ({ const Value t114703[] = {add(Value((x_51684 * 1.25)), s1_51678), Value((y_51685 * 1.5))}; call(G.fb_1219, undefined, t114703, uint32_t(2)); }); double d_51693 = ({ double t114712 = ({ double t114710 = ({ double t114704 = (truthy(get(p_51673, NM(671), SITE(77042))) ? 0.66 : 0.56); (t114704 + (1.15 * num(m3_51686))); }); (t114710 + ({ double t114709 = ({ double t114707 = ({ double t114705 = (0.66 * num(n3_51688)); (t114705 + (0.72 * (num(g_51689) - 0.52))); }); (t114707 + ({ double t114706 = (0.26 * num(lod_51683)); (t114706 * (num(g2_51690) - 0.5)); })); }); (t114709 * num(({ const Value t114708[] = {Value(0.45), Value(1.0), lod_51683}; call(G.mix_25, undefined, t114708, uint32_t(3)); }))); })); }); (t114712 + ((({ double t114711 = (0.22 * num(f3_51691)); (t114711 + ((0.09 * num(e_51692)) * num(lod_51683))); }) * num(lod_51683)) * num(lod_51683))); });
Value k_51694 = Value(1.0);
if (truthy(get(p_51673, NM(671), SITE(77043)))) {
{
double t_51695 = (1.0 / num(Z5_51682));
(void)(k_51694 = ({ const Value t114713[] = {Value(({ double t114718 = ({ double t114716 = ({ double t114715 = (t_51695 - num(get(p_51673, NM(671), SITE(77044)))); (t114715 - (0.06 * num(({ const Value t114714[] = {Value((((num(U2_51681) * t_51695) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1219, undefined, t114714, uint32_t(2)); })))); }); (t114716 - (0.016 * num(n3_51688))); }); (t114718 - (({ double t114717 = (0.02 * num(f3_51691)); (t114717 + (0.012 * num(e_51692))); }) * num(lod_51683))); })), Value((-0.006)), Value(0.034)}; call(G.ease_27, undefined, t114713, uint32_t(3)); }));
}
}
(void)(G.A_1221 = Value(({ Value t114723 = ({ const Value t114719[] = {Value(({ Value t114722 = ({ const Value t114720[] = {Value(d_51693), Value((num(gap3_51680) - 0.16)), add(gap3_51680, Value(0.34))}; call(G.ease_27, undefined, t114720, uint32_t(3)); }); (num(t114722) * (0.6 + (0.4 * num(({ const Value t114721[] = {Value(d_51693), Value(0.15), Value(0.62)}; call(G.ease_27, undefined, t114721, uint32_t(3)); }))))); }))}; call(G.clamp_24, undefined, t114719, uint32_t(1)); }); (num(t114723) * num(k_51694)); })));
(void)(G.H2_1222 = Value(((0.16 * d_51693) * num(lod_51683))));
(void)(G.O_1223 = ({ const Value t114724[] = {({ Value t114726 = ({ const Value t114725[] = {Value(d_51693), Value(0.1), Value(0.92)}; call(G.ease_27, undefined, t114725, uint32_t(3)); }); add(t114726, Value(((0.1 * num(f3_51691)) * num(lod_51683)))); })}; call(G.clamp_24, undefined, t114724, uint32_t(1)); }));
return undefined;
}
// function 47271
Value w8308(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_52294 = c.fn->held_()[0]; const double blow3_52305 = num(c.fn->held_()[1]); const Value wh_52308 = c.fn->held_()[2]; const Value q2_52298 = c.fn->held_()[3]; const Value L2_52296 = c.fn->held_()[4]; const Value h4_52301 = c.fn->held_()[5]; const Value time_52297 = c.fn->held_()[6]; const Value P14_52299 = c.fn->held_()[7]; const Value K_52290 = c.fn->held_()[8]; const Value st4_52302 = c.fn->held_()[9];   
(void)({ const Value t116788 = c2_52294; invoke(t116788, NM(148), SITE(78895), nullptr, uint32_t(0)); });
(void)({ const Value t116789 = c2_52294; ({ const Value t116790[] = {Value((-3.0)), Value(0.0)}; invoke(t116789, NM(149), SITE(78896), t116790, uint32_t(2)); }); });
(void)({ const Value t116791 = c2_52294; ({ const Value t116792[] = {Value((-3.0)), Value(1.95)}; invoke(t116791, NM(62), SITE(78897), t116792, uint32_t(2)); }); });
(void)({ const Value t116793 = c2_52294; ({ const Value t116794[] = {Value(3.0), Value(0.0)}; invoke(t116793, NM(149), SITE(78898), t116794, uint32_t(2)); }); });
(void)({ const Value t116795 = c2_52294; ({ const Value t116796[] = {Value(3.0), Value(1.95)}; invoke(t116795, NM(62), SITE(78899), t116796, uint32_t(2)); }); });
(void)({ const Value t116797 = c2_52294; ({ const Value t116798[] = {Value((-3.0)), Value(1.9)}; invoke(t116797, NM(149), SITE(78900), t116798, uint32_t(2)); }); });
(void)({ const Value t116799 = c2_52294; ({ const Value t116800[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_52305)))), Value(3.0), Value(1.9)}; invoke(t116799, NM(157), SITE(78901), t116800, uint32_t(4)); }); });
(void)({ const Value t116801 = c2_52294; invoke(t116801, NM(150), SITE(78902), nullptr, uint32_t(0)); });
double hung3_52323 = ({ double t116805 = ({ double t116804 = (1.0 - num(wh_52308)); (t116804 * (1.0 - ({ Value t116803 = ({ const Value t116802[] = {get(q2_52298, NM(293), SITE(78903)), Value(0.15), Value(0.35)}; call(G.ease_27, undefined, t116802, uint32_t(3)); }); (num(t116803) * f8306(0.1, 0.25, undefined, st4_52302)); }))); }); (t116805 * f8306(0.6, 0.9, get(L2_52296, NM(79), SITE(78904)), st4_52302)); });
if ((hung3_52323 < 0.02)) {
return undefined;
}
double n3_52324 = 5.0; double last3_52325 = double(i32((num(({ const Value t116806[] = {Value(3.0)}; call(h4_52301, undefined, t116806, uint32_t(1)); })) * n3_52324)) | i32(0.0));
{ double j_52326 = 0.0;
for (; (j_52326 < n3_52324); (j_52326 = (j_52326 + 1.0))) {
{
Value k_52327 = ((j_52326 == last3_52325) ? Value(3.0) : ({ Value t116810 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t116810, Jmod(({ double t116809 = j_52326; (t116809 + double(i32((num(({ const Value t116808[] = {Value(9.0)}; call(h4_52301, undefined, t116808, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_52328 = ((j_52326 == last3_52325) ? 1.4 : (0.3 + (0.5 * num(({ const Value t116811[] = {Value((20.0 + j_52326))}; call(h4_52301, undefined, t116811, uint32_t(1)); })))));
double a__52329 = (hung3_52323 * f8306((gone2_52328 - 0.05), gone2_52328, undefined, st4_52302));
if ((a__52329 < 0.02)) {
continue;
}
double X_52330 = ((-2.2) + (j_52326 * 1.1));
(void)({ const Value t116812 = c2_52294; invoke(t116812, NM(54), SITE(78905), nullptr, uint32_t(0)); });
(void)({ const double t116813 = a__52329; set(c2_52294, NM(72), Value(t116813), SITE(78906)); t116813; });
(void)({ const Value t116814 = c2_52294; ({ const Value t116815[] = {Value(X_52330), Value((1.76 + (0.02 * Jpow((j_52326 - 2.0), 2.0))))}; invoke(t116814, NM(120), SITE(78907), t116815, uint32_t(2)); }); });
double a2_52331 = ({ double t116818 = (blow3_52305 * (1.25 + (0.2 * std::sin(({ double t116816 = (num(time_52297) * 5.0); (t116816 + j_52326); }))))); (t116818 + (0.06 * std::sin(({ double t116817 = (num(time_52297) * 1.3); (t116817 + j_52326); })))); });
(void)({ const Value t116819 = c2_52294; ({ const Value t116820[] = {({ const Value t116821[] = {Value(a2_52331), Value((-1.7)), Value(1.7)}; call(G.clamp_24, undefined, t116821, uint32_t(3)); })}; invoke(t116819, NM(124), SITE(78908), t116820, uint32_t(1)); }); });
(void)({ const Value t116822 = c2_52294; ({ const Value t116823[] = {Value((equal(k_52327, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t116822, NM(122), SITE(78909), t116823, uint32_t(2)); }); });
(void)({ const Value t116824 = self; ({ const Value t116825[] = {c2_52294, P14_52299, k_52327, Value((std::sin(num(({ Value t116828 = (truthy(get(K_52290, NM(478), SITE(78911))) ? ({ const Value t116826 = K_52290; ({ const Value t116827[] = {TX(6450), Value((3.0 + (8.0 * std::fabs(blow3_52305))))}; invoke(t116826, NM(478), SITE(78910), t116827, uint32_t(2)); }); }) : Value((num(time_52297) * 5.0))); add(t116828, Value((j_52326 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_52305))))), Value((std::sin(({ double t116829 = (num(time_52297) * 4.4); (t116829 + j_52326); })) * std::fabs(blow3_52305)))}; invoke(t116824, NM(2714), SITE(78912), t116825, uint32_t(5)); }); });
(void)({ const Value t116830 = c2_52294; invoke(t116830, NM(61), SITE(78913), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 47982
Value w8367(const Call& c) { (void)c;     Value v_52673 = c[0]; 
return Value((num(v_52673) / 100.0));
}
// track3 48052
Value f8370(Value z_52749, double w_52750, Value c2_52729, Value R3_52728) { 
(void)({ const Value t118002 = c2_52729; invoke(t118002, NM(148), SITE(79918), nullptr, uint32_t(0)); });
(void)({ const Value t118003 = R3_52728; ({ const Value t118004[] = {({ const Value t118005 = z_52749; ({ const Value t118006[] = {Value(function(w8371, "", 1, {Value(w_52750)}, 2))}; invoke(t118005, NM(41), SITE(79919), t118006, uint32_t(1)); }); })}; invoke(t118003, NM(334), SITE(79920), t118004, uint32_t(1)); }); });
(void)({ const Value t118007 = R3_52728; ({ const Value t118008[] = {({ const Value t118009 = z_52749; ({ const Value t118010[] = {Value(function(w8372, "", 1, {Value(w_52750)}, 2))}; invoke(t118009, NM(41), SITE(79921), t118010, uint32_t(1)); }); })}; invoke(t118007, NM(107), SITE(79922), t118008, uint32_t(1)); }); });
(void)({ const Value t118011 = c2_52729; invoke(t118011, NM(158), SITE(79923), nullptr, uint32_t(0)); });
return undefined;
}
// poplar 49902
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53830 = c[0]; 
Value l_53831 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_53832 = 0.0;
for (; (i_53832 <= 6.0); (i_53832 = (i_53832 + 1.0))) {
(void)({ const Value t119888 = l_53831; ({ const Value t119889[] = {listed({Value(({ double t119891 = (-(0.085 + (0.03 * num(({ const Value t119890[] = {s2_53830, Value(i_53832)}; call(G.hash_28, undefined, t119890, uint32_t(2)); }))))); (t119891 * std::sin((M_PI * (0.12 + ((0.88 * i_53832) / 6.0))))); })), Value((0.1 + ((0.9 * i_53832) / 6.0)))})}; invoke(t119888, NM(5), SITE(81305), t119889, uint32_t(1)); }); });
} }
{ double i_53833 = 5.0;
for (; (i_53833 >= 0.0); (i_53833 = (i_53833 - 1.0))) {
(void)({ const Value t119893 = l_53831; ({ const Value t119894[] = {listed({Value(({ double t119896 = (0.085 + (0.03 * num(({ const Value t119895[] = {s2_53830, Value(i_53833), Value(1.0)}; call(G.hash_28, undefined, t119895, uint32_t(3)); })))); (t119896 * std::sin((M_PI * (0.12 + ((0.88 * i_53833) / 6.0))))); })), Value((0.1 + ((0.9 * i_53833) / 6.0)))})}; invoke(t119893, NM(5), SITE(81306), t119894, uint32_t(1)); }); });
} }
(void)({ const Value t119897 = l_53831; ({ const Value t119898[] = {listed({Value(0.015), Value(0.0)})}; invoke(t119897, NM(5), SITE(81307), t119898, uint32_t(1)); }); });
(void)({ const Value t119899 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_53831, NM(356), t119899, SITE(81308)); t119899; });
return l_53831;
}
// set2 50009
Value w8509(const Call& c) { (void)c;     Value n3_53917 = c[0]; Value f3_53918 = c[1]; 
return ({ const Value t120004 = global(NM(319), SITE(81348)); ({ const Value t120005[] = {made(SHAPE(14), {n3_53917}), Value(function(w8510, "", 2, {f3_53918}, 2))}; invoke(t120004, NM(320), SITE(81349), t120005, uint32_t(2)); }); });
}
// function 54318
Value w8543(const Call& c) { (void)c;   const Value k2_54050 = c.fn->held_()[0]; const Value ox2_54048 = c.fn->held_()[1]; const Value m4_54047 = c.fn->held_()[2];  Value X_54059 = c[0]; 
return Value((((num(X_54059) / num(k2_54050)) - num(ox2_54048)) / num(m4_54047)));
}
// function 54571
Value w8563(const Call& c) { (void)c; Value self = c.self;    Value n3_54139 = c[0]; Value s2_54140 = c[1]; 
Value Z5_54141 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_54142 = ({ Value t120493 = add(n3_54139, TX(335)); add(t120493, Value(Jround((num(s2_54140) / 100.0)))); });
if (({ Value t120494 = get(self, NM(2764), SITE(81722)); !equal(t120494, Value(Jround((num(s2_54140) / 100.0)))); })) {
{
(void)({ const double t120495 = Jround((num(s2_54140) / 100.0)); set(self, NM(2764), Value(t120495), SITE(81723)); t120495; });
(void)({ const Value t120496 = Value(object()); set(self, NM(2765), t120496, SITE(81724)); t120496; });
(void)({ const Value t120497 = self; ({ const Value t120498[] = {get(self, NM(494), SITE(81725)), Value(600.0), Value(300.0), made(SHAPE(1446), {s2_54140, Value(3.0), Value(1.0)}), Value(function(w8564, "", 1, {Z5_54141, self}, 2))}; invoke(t120497, NM(2539), SITE(81726), t120498, uint32_t(5)); }); });
}
}
(void)({ id_54142; undefined; });
return element(get(self, NM(2765), SITE(81727)), n3_54139);
}
// grow 54787
Value w8588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54257 = c[0]; 
while (less(get(self, NM(304), SITE(82012)), n3_54257, 2)) {
{
if (({ Value t120796 = get(self, NM(304), SITE(82013)); less(t120796, lengthOf(get(self, NM(300), SITE(82014)), SITE(82015)), 3); })) {
for (Walk t120797(listed({TX(6223), TX(3404), TX(6196), TX(6469)})); t120797.next();) { Value k2_54266 = t120797.now();
{
Value b_54267 = ({ const Value t120798[] = {(({ Value t120801 = ({ Value t120800 = lengthOf(get(self, NM(300), SITE(82018)), SITE(82019)); add(t120800, Value((G.BLOCK_1482 * 4.0))); }); less(t120801, lengthOf(element(self, k2_54266), SITE(82020)), 1); }) ? ({ Value t120799 = lengthOf(element(self, k2_54266), SITE(82016)); add(t120799, Value((G.BLOCK_1482 * 4.0))); }) : lengthOf(element(self, k2_54266), SITE(82017)))}; construct(global(NM(539), SITE(82021)), t120798, uint32_t(1)); });
(void)({ const Value t120802 = b_54267; ({ const Value t120803[] = {element(self, k2_54266)}; invoke(t120802, NM(328), SITE(82022), t120803, uint32_t(1)); }); });
(void)({ const Value t120804 = b_54267; put(self, k2_54266, t120804); t120804; });
}
}
}
Value i_54258 = get(self, NM(304), SITE(82023)); Value s2_54259 = ({ Value t120805 = get(self, NM(467), SITE(82024)); add(t120805, Value((num(i_54258) * G.STEP8_1481))); }); Value a0_54260 = ({ Value t120806 = get(self, NM(1361), SITE(82025)); element(t120806, (num(i_54258) - 1.0)); }); Value want_54261 = ({ const Value t120807 = self; ({ const Value t120808[] = {s2_54259}; invoke(t120807, NM(2770), SITE(82026), t120808, uint32_t(1)); }); }); Value was_54262 = ({ const Value t120809 = self; ({ const Value t120810[] = {Value((num(s2_54259) - G.STEP8_1481))}; invoke(t120809, NM(2770), SITE(82027), t120810, uint32_t(1)); }); }); Value k_54263 = ({ const Value t120811[] = {({ double t120814 = ({ double t120812 = (num(want_54261) - num(was_54262)); (t120812 / G.STEP8_1481); }); add(Value(t120814), ({ const Value t120813[] = {Value(((num(want_54261) - num(a0_54260)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_24, undefined, t120813, uint32_t(3)); })); }), Value((-G.BEND2_1483)), Value(G.BEND2_1483)}; call(G.clamp_24, undefined, t120811, uint32_t(3)); }); Value k1_54264 = ({ Value t120818 = ({ Value t120815 = get(self, NM(965), SITE(82028)); element(t120815, (num(i_54258) - 1.0)); }); add(t120818, ({ const Value t120816[] = {Value((num(k_54263) - num(({ Value t120817 = get(self, NM(965), SITE(82029)); element(t120817, (num(i_54258) - 1.0)); })))), Value(((-0.000022) * G.STEP8_1481)), Value((0.000022 * G.STEP8_1481))}; call(G.clamp_24, undefined, t120816, uint32_t(3)); })); }); Value a2_54265 = add(a0_54260, Value((num(k1_54264) * G.STEP8_1481)));
(void)({ const Value t120819 = k1_54264; put(get(self, NM(965), SITE(82030)), i_54258, t120819); t120819; });
(void)({ const Value t120820 = a2_54265; put(get(self, NM(1361), SITE(82031)), i_54258, t120820); t120820; });
(void)({ Value t120825 = get(self, NM(300), SITE(82033)); ({ const Value t120824 = ({ Value t120823 = ({ Value t120821 = get(self, NM(300), SITE(82032)); element(t120821, (num(i_54258) - 1.0)); }); add(t120823, Value(({ double t120822 = std::sin((num(add(a2_54265, a0_54260)) / 2.0)); (t120822 * G.STEP8_1481); }))); }); put(t120825, i_54258, t120824); t120824; }); });
(void)({ Value t120830 = get(self, NM(716), SITE(82035)); ({ const double t120829 = ({ Value t120828 = ({ Value t120826 = get(self, NM(716), SITE(82034)); element(t120826, (num(i_54258) - 1.0)); }); (num(t120828) - ({ double t120827 = std::cos((num(add(a2_54265, a0_54260)) / 2.0)); (t120827 * G.STEP8_1481); })); }); put(t120830, i_54258, Value(t120829)); t120829; }); });
({ const Value t120831 = self; const Value t120833 = get(t120831, NM(304), SITE(82036)); const double t120834 = (num(t120833) + 1.0); set(t120831, NM(304), Value(t120834), SITE(82037)); t120834; });
}
}
return undefined;
}
// function 55119
Value w8608(const Call& c) { (void)c;   const Value g_54347 = c.fn->held_()[0];  Value i_54356 = c[0]; 
return Value(({ Value t121011 = get(i_54356, NM(283), SITE(82180)); !equal(t121011, get(g_54347, NM(283), SITE(82181))); }));
}
// function 55259
Value w8633(const Call& c) { (void)c;   const double len_54517 = num(c.fn->held_()[0]);  Value v_54540 = c[0]; 
return Value((num(v_54540) / len_54517));
}
// list 55523
Value w8650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_54633 = c[0]; Value K_54634 = c[1]; Value st4_54635 = c[2]; Value s2_54636 = c[3]; 
Value out7_54637 = Value(array()); const Value t121345 = A3_54633; needObject(t121345); Value T4_54638 = get(t121345, NM(1413), SITE(82389)); Value w_54639 = get(t121345, NM(32), SITE(82390)); Value l_54640 = Value(array());
for (Walk t121346(({ const Value t121347 = get(get(A3_54633, NM(1699), SITE(82391)), NM(346), SITE(82392)); invoke(t121347, NM(1122), SITE(82393), nullptr, uint32_t(0)); })); t121346.next();) { Value q2_54641 = t121346.now();
for (Walk t121348(get(q2_54641, NM(555), SITE(82394))); t121348.next();) { Value i_54642 = t121348.now();
if (truthy(({ const Value t121356 = ({ const Value t121354 = ({ const Value t121352 = ({ Value t121350; t121350 = ({ const Value t121351 = i_54642; if (t121351.none()) goto L121349; get(t121351, NM(766), SITE(82395)); }); L121349: t121350; }); !truthy(t121352) ? t121352 : Value(!truthy(get(get(i_54642, NM(766), SITE(82396)), NM(619), SITE(82397)))); }); !truthy(t121354) ? t121354 : Value(({ Value t121353 = get(i_54642, NM(300), SITE(82398)); less(t121353, Value((num(s2_54636) - 100.0)), 1); })); }); !truthy(t121356) ? t121356 : Value(({ Value t121355 = get(i_54642, NM(300), SITE(82399)); less(t121355, add(s2_54636, Value(G.FAR7_1529)), 0); })); }))) {
(void)({ const Value t121357 = l_54640; ({ const Value t121358[] = {i_54642}; invoke(t121357, NM(5), SITE(82400), t121358, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121359 = l_54640; ({ const Value t121360[] = {Value(function(w8651, "", 2, {s2_54636}, 2))}; invoke(t121359, NM(21), SITE(82401), t121360, uint32_t(1)); }); });
for (Walk t121361(l_54640); t121361.next();) { const Value t121362 = t121361.now(); needObject(t121362); Value X_54645 = get(t121362, NM(300), SITE(82402)); Value v_54646 = get(t121362, NM(766), SITE(82403));
{
if (({ Value t121363 = lengthOf(out7_54637, SITE(82404)); less(t121363, Value(G.MOST10_1530), 1); })) {
break;
}
Value q2_54647 = made(SHAPE(1452), {get(v_54646, NM(283), SITE(82405)), get(v_54646, NM(298), SITE(82406)), get(v_54646, NM(302), SITE(82407)), get(v_54646, NM(18), SITE(82408)), get(v_54646, NM(1360), SITE(82409)), Value(function(w8652, "r", 1, {w_54639, v_54646}, 2))}); double turn4_54648 = (truthy(({ const bool t121364 = less(get(v_54646, NM(301), SITE(82410)), Value(0.0), 0); t121364 ? Value(t121364) : get(v_54646, NM(1360), SITE(82411)); })) ? 1.0 : (-1.0));
double n3_54649 = 0.0;
for (Walk t121365(({ const Value t121367 = K_54634; ({ const Value t121368[] = {q2_54647}; invoke(t121367, NM(1451), SITE(82412), t121368, uint32_t(1)); }); })); t121365.next();) { const Value t121366 = listOf(t121365.now()); Value kind3_54651 = element(t121366, 0.0); Value x_54652 = element(t121366, 1.0); Value z_54653 = element(t121366, 2.0); Value o_54654 = element(t121366, 3.0); Value a2_54655 = element(t121366, 4.0);
{
if (equal(kind3_54651, TX(1732))) {
continue;
}
Value id_54656 = glue({TX(4435), get(v_54646, NM(302), SITE(82413)), TX(502), Value(double(i32(num(get(v_54646, NM(283), SITE(82414)))) | i32(0.0))), TX(502), get(v_54646, NM(301), SITE(82415)), TX(502), Value(({ const double t121369 = n3_54649; n3_54649 = (t121369 + 1.0); t121369; }))}); double d_54657 = ((num(x_54652) - num(get(v_54646, NM(283), SITE(82416)))) * turn4_54648); Value X12_54658 = add(X_54645, Value(d_54657));
if (((less(a2_54655, Value(0.35), 0) || less(X12_54658, Value((num(s2_54636) - 4.0)), 0)) || less(X12_54658, add(s2_54636, Value(G.FAR7_1529)), 1))) {
continue;
}
double u_54659 = Jmax(0.0, ({ double t121371 = ((2.0 * G.FEET_1527) - 0.001); Jmin(t121371, ({ double t121370 = (d_54657 / G.STEP9_1528); (t121370 + G.FEET_1527); })); })); double j_54660 = std::floor(u_54659); Value foot7_54661 = ({ Value t121373 = element(get(v_54646, NM(2778), SITE(82417)), j_54660); add(t121373, Value((({ Value t121372 = element(get(v_54646, NM(2778), SITE(82418)), (j_54660 + 1.0)); (num(t121372) - num(element(get(v_54646, NM(2778), SITE(82419)), j_54660))); }) * (u_54659 - j_54660)))); });
Value B8_54662 = ({ const bool t121378 = !equal(kind3_54651, TX(1698)); !t121378 ? Value(t121378) : ({ const Value t121377 = ({ Value t121375; t121375 = ({ const Value t121376 = get(get(w_54639, NM(287), SITE(82420)), NM(994), SITE(82421)); if (t121376.none()) goto L121374; element(t121376, kind3_54651); }); L121374: t121375; }); truthy(t121377) ? t121377 : element(G.BEASTS_795, kind3_54651); }); }); Value k_54663 = ({ const Value t121379 = get(o_54654, NM(88), SITE(82422)); truthy(t121379) ? t121379 : Value(1.0); }); double up6_54664 = (truthy(B8_54662) ? ((({ Value t121381 = ({ const Value t121380 = get(B8_54662, NM(978), SITE(82423)); truthy(t121380) ? t121380 : Value(0.0); }); Jmax(num(t121381), (num(get(B8_54662, NM(543), SITE(82424))) * 1.35)); }) * num(k_54663)) + 0.3) : (2.55 * num(k_54663))); double wide3_54665 = (truthy(B8_54662) ? ((({ Value t121383 = ({ const Value t121382 = get(B8_54662, NM(64), SITE(82425)); truthy(t121382) ? t121382 : Value(0.0); }); Jmax(Jmax(num(t121383), num(get(B8_54662, NM(543), SITE(82426)))), 0.5); }) * 2.4) * num(k_54663)) : (equal(get(o_54654, NM(10), SITE(82427)), TX(54)) ? 3.0 : 2.3)); Value p_54666 = ({ const Value t121384 = T4_54638; ({ const Value t121385[] = {X12_54658, Value(object())}; invoke(t121384, NM(6), SITE(82428), t121385, uint32_t(2)); }); });
(void)({ const Value t121386 = out7_54637; ({ const Value t121387[] = {made(SHAPE(1453), {id_54656, X12_54658, ({ const Value t121388[] = {({ Obj* t121389 = object(2); copyInto(t121389, p_54666); copyInto(t121389, ({ const Value t121390 = T4_54638; ({ const Value t121391[] = {X12_54658, Value(object())}; invoke(t121390, NM(958), SITE(82429), t121391, uint32_t(2)); }); })); Value{t121389}; }), ({ Value t121392 = get(v_54646, NM(509), SITE(82430)); add(t121392, Value((less(get(v_54646, NM(301), SITE(82433)), Value(0.0), 0) ? (num(get(v_54646, NM(298), SITE(82431))) - num(z_54653)) : (num(z_54653) - num(get(v_54646, NM(298), SITE(82432))))))); })}; call(G.bow2_1486, undefined, t121388, uint32_t(2)); }), foot7_54661, get(K_54634, NM(283), SITE(82434)), get(v_54646, NM(298), SITE(82435)), Value(wide3_54665), Value(up6_54664), Value(0.25), Value(true), Value(function(w8653, "paint", 0, {K_54634, B8_54662, kind3_54651, v_54646, o_54654}, 2))})}; invoke(t121386, NM(5), SITE(82436), t121387, uint32_t(1)); }); });
}
}
}
}
return out7_54637;
}
// pen3 55809
Value w8672(const Call& c) { (void)c;     Value K_54736 = c[0]; Value x_54737 = c[1]; Value y_54738 = c[2]; Value m3_54739 = c[3]; Value ink_54740 = c[4]; Value t121460 = c[5]; if (t121460.undef()) t121460 = Value(1.0); Value dir_54741 = t121460; 
const Value t121461 = K_54736; needObject(t121461); Value c2_54742 = get(t121461, NM(127), SITE(82481)); Value X_54743 = Value(function(w8673, "X", 1, {x_54737, m3_54739, dir_54741}, 2)); Value Y_54744 = Value(function(w8674, "Y", 1, {y_54738, m3_54739}, 2));
return made(SHAPE(1456), {X_54743, Y_54744, m3_54739, ink_54740, dir_54741, Value(function(w8675, "area", 2, {c2_54742, X_54743, Y_54744, ink_54740, x_54737, m3_54739, dir_54741, y_54738}, 0)), Value(function(w8676, "lines", 3, {c2_54742, X_54743, Y_54744, ink_54740, x_54737, m3_54739, dir_54741, y_54738}, 0)), Value(function(w8677, "curve", 2, {c2_54742, X_54743, Y_54744, ink_54740, x_54737, m3_54739, dir_54741, y_54738}, 0)), Value(function(w8678, "box", 6, {}, 0)), Value(function(w8679, "disc", 5, {c2_54742, X_54743, Y_54744, m3_54739, ink_54740, x_54737, dir_54741, y_54738}, 0)), Value(function(w8680, "text", 5, {m3_54739, K_54736, c2_54742, X_54743, Y_54744, x_54737, dir_54741, y_54738}, 0))});
}
// jungle 56095
Value w8712(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t121826[] = {Value(8.0), ({ const Value t121827[] = {G.jungle_1586}; call(G.mid3_1591, undefined, t121827, uint32_t(1)); })}; call(G.set3_1574, undefined, t121826, uint32_t(2)); });
}
// add 56105
Value w8717(const Call& c) { Globals& G = *now_; (void)c;     Value name_54961 = c[0]; Value q2_54962 = c[1]; 
for (Walk t121834(listed({TX(587), TX(6146), TX(1369), TX(6147), TX(1791), TX(6148), TX(6149)})); t121834.next();) { Value k_54963 = t121834.now();
if (equal(Value(kindOf(element(q2_54962, k_54963))), TX(40))) {
(void)({ const Value t121836 = ({ const Value t121835[] = {element(q2_54962, k_54963)}; call(G.P22_1559, undefined, t121835, uint32_t(1)); }); put(q2_54962, k_54963, t121836); t121836; });
}
}
(void)({ const Value t121838 = G.CARS_617; const Value t121839 = name_54961; Value t121837 = element(t121838, t121839); if (!truthy(t121837)) { t121837 = q2_54962; put(t121838, t121839, t121837); } t121837; });
return undefined;
}
// noren 58660
Value w8889(const Call& c) { Globals& G = *now_; (void)c;     Value K_56266 = c[0]; Value P14_56267 = c[1]; Value o_56268 = restArgs(c, 2); 
return ({ const Value t125440[] = {K_56266, P14_56267, Value(function(w8890, "", 2, {o_56268}, 2))}; call(G.alive_1389, undefined, t125440, uint32_t(3)); });
}
// add9 58837
Value f8917(Value e_56431, Value c2_56423, Value at11_56426) { 
(void)({ const Value t125719 = e_56431; ({ const Value t125720[] = {Value(function(w8918, "", 2, {c2_56423, at11_56426}, 2))}; invoke(t125719, NM(12), SITE(85117), t125720, uint32_t(1)); }); });
(void)({ const Value t125721 = c2_56423; invoke(t125721, NM(158), SITE(85118), nullptr, uint32_t(0)); });
return undefined;
}
// europe 60512
Value w8983(const Call& c) { Globals& G = *now_; (void)c;     Value R3_56721 = c[0]; 
return (truthy(get(R3_56721, NM(2796), SITE(85341))) ? ({ const Value t126112[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_1745, undefined, t126112, uint32_t(2)); }) : (truthy(get(R3_56721, NM(505), SITE(85340))) ? ({ const Value t126113[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_1745, undefined, t126113, uint32_t(1)); }) : (truthy(get(R3_56721, NM(504), SITE(85339))) ? ({ const Value t126114[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_1745, undefined, t126114, uint32_t(2)); }) : (truthy(get(R3_56721, NM(2472), SITE(85338))) ? ({ const Value t126115[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_1745, undefined, t126115, uint32_t(2)); }) : (truthy(get(R3_56721, NM(2473), SITE(85337))) ? ({ const Value t126116[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_1745, undefined, t126116, uint32_t(2)); }) : null)))));
}
// constructor 60538
Value w8989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_56730 = c[0]; Value stamps_56731 = c[1]; 
(void)({ const Value t126137 = gl_56730; set(self, NM(75), t126137, SITE(85351)); t126137; });
(void)({ const Value t126138 = stamps_56731; set(self, NM(310), t126138, SITE(85352)); t126138; });
(void)({ const Value t126141 = ({ const Value t126139 = gl_56730; ({ const Value t126140[] = {Value(G.S7_1750), Value(G.S7_1750)}; invoke(t126139, NM(1291), SITE(85353), t126140, uint32_t(2)); }); }); set(self, NM(1291), t126141, SITE(85354)); t126141; });
(void)({ const Value t126142 = construct(global(NM(511), SITE(85355)), nullptr, uint32_t(0)); set(self, NM(1555), t126142, SITE(85356)); t126142; });
(void)({ const Value t126143 = call(G.sheet2_1753, undefined, nullptr, uint32_t(0)); set(self, NM(127), t126143, SITE(85357)); t126143; });
(void)({ const Value t126145 = ({ const Value t126144[] = {Value((24.0 * 60000.0))}; construct(global(NM(1610), SITE(85358)), t126144, uint32_t(1)); }); set(self, NM(343), t126145, SITE(85359)); t126145; });
(void)({ const Value t126147 = ({ const Value t126146[] = {get(self, NM(343), SITE(85360))}; construct(global(NM(624), SITE(85361)), t126146, uint32_t(1)); }); set(self, NM(101), t126147, SITE(85362)); t126147; });
(void)({ const Value t126149 = ({ const Value t126148[] = {get(self, NM(343), SITE(85363))}; construct(global(NM(1152), SITE(85364)), t126148, uint32_t(1)); }); set(self, NM(827), t126149, SITE(85365)); t126149; });
return self;
}
// L2 61457
double f9090(double u_57219, Value w_57210) { 
return ({ double t127010 = ((-num(w_57210)) / 2.0); (t127010 + ((num(w_57210) * 0.5) * Jpow(u_57219, 2.2))); });
}
// stroll 66371
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value K_58759 = c[0]; Value q2_58760 = c[1]; Value T4_58761 = c[2]; 
const Value t130806 = q2_58760; needObject(t130806); Value r_58762 = get(t130806, NM(313), SITE(88136)); double v_58763 = 0.95; double half5_58764 = (14.0 + (12.0 * num(({ const Value t130807[] = {Value(2.0)}; call(r_58762, undefined, t130807, uint32_t(1)); })))); const Value t130811 = listOf(({ const Value t130808[] = {({ Value t130810 = get(K_58759, NM(90), SITE(88137)); add(t130810, Value((300.0 * num(({ const Value t130809[] = {Value(1.0)}; call(r_58762, undefined, t130809, uint32_t(1)); }))))); }), Value(v_58763), Value(half5_58764)}; call(G.turn_1995, undefined, t130808, uint32_t(3)); })); Value u_58765 = element(t130811, 0.0); Value dir_58766 = element(t130811, 1.0); double id_58767 = ((num(get(q2_58760, NM(302), SITE(88138))) * 7.0) + 5.0); Value kind3_58768 = ({ Value t130814 = G.STROLL_2000; element(t130814, std::floor(({ Value t130813 = ({ const Value t130812[] = {Value(3.0)}; call(r_58762, undefined, t130812, uint32_t(1)); }); (num(t130813) * num(lengthOf(G.STROLL_2000, SITE(88139)))); }))); }); double k_58769 = (less(({ const Value t130815[] = {Value(4.0)}; call(r_58762, undefined, t130815, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_58770 = add(get(q2_58760, NM(283), SITE(88140)), u_58765); Value D9_58771 = add(X_58770, Value((num(dir_58766) * (1.15 + (0.25 * std::sin(((num(get(K_58759, NM(90), SITE(88141))) * 0.5) + id_58767))))))); double eat_58772 = (num(({ const Value t130816[] = {Value(std::sin(((num(get(K_58759, NM(90), SITE(88142))) * 0.31) + id_58767))), Value(0.55), Value(0.8)}; call(G.ease_27, undefined, t130816, uint32_t(3)); })) * 0.8); Value P14_58773 = ({ const Value t130817 = element(G.PACE_977, kind3_58768); truthy(t130817) ? t130817 : Value((num(get(element(G.BEASTS_795, kind3_58768), NM(543), SITE(88143))) * 0.85)); }); double m3_58774 = ({ Value t130819 = get(K_58759, NM(101), SITE(88144)); (num(t130819) / num(({ Value t130818 = get(q2_58760, NM(298), SITE(88145)); add(t130818, get(K_58759, NM(409), SITE(88146))); }))); });
(void)({ const Value t130820[] = {K_58759, X_58770, get(q2_58760, NM(298), SITE(88147)), made(SHAPE(1544), {dir_58766, Value(id_58767), ({ const double t130821 = k_58769; truthy(t130821) ? Value(t130821) : ({ 0.0; undefined; }); }), Value(({ double t130823 = (((num(get(K_58759, NM(90), SITE(88148))) * v_58763) / 0.72) * M_PI); (t130823 / ({ const double t130822 = k_58769; truthy(t130822) ? t130822 : 1.0; })); }))})}; call(G.who_2002, undefined, t130820, uint32_t(4)); });
if (less(({ const Value t130824[] = {Value(5.0)}; call(r_58762, undefined, t130824, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t130825[] = {K_58759, Value((num(X_58770) - (num(dir_58766) * 1.1))), add(get(q2_58760, NM(298), SITE(88149)), Value(0.3)), made(SHAPE(1545), {dir_58766, Value((id_58767 + 1.0)), Value(((((num(get(K_58759, NM(90), SITE(88150))) * v_58763) / 0.72) * M_PI) + 1.0))})}; call(G.who_2002, undefined, t130825, uint32_t(4)); });
}
(void)({ double t130827 = (num(get(q2_58760, NM(298), SITE(88151))) - 0.1); f2834(K_58759, D9_58771, t130827, kind3_58768, id_58767, made(SHAPE(1546), {dir_58766, Value(({ double t130826 = ((num(get(K_58759, NM(90), SITE(88152))) * v_58763) / num(P14_58773)); (t130826 * G.TAU42_1980); })), Value(eat_58772)})); });
const Value t130828 = K_58759; needObject(t130828); Value c2_58776 = get(t130828, NM(127), SITE(88153)); Value a2_58777 = listed({({ Value t130831 = ({ const Value t130829 = K_58759; ({ const Value t130830[] = {X_58770, get(q2_58760, NM(298), SITE(88154))}; invoke(t130829, NM(419), SITE(88155), t130830, uint32_t(2)); }); }); add(t130831, Value(((num(dir_58766) * 0.14) * m3_58774))); }), Value(({ Value t130833 = f9411(X_58770, K_58759, q2_58760); (num(t130833) - ((0.86 * m3_58774) * ({ const double t130832 = k_58769; truthy(t130832) ? t130832 : 1.0; }))); }))}); Value b_58778 = listed({({ Value t130836 = ({ const Value t130834 = K_58759; ({ const Value t130835[] = {D9_58771, get(q2_58760, NM(298), SITE(88156))}; invoke(t130834, NM(419), SITE(88157), t130835, uint32_t(2)); }); }); add(t130836, Value(((num(dir_58766) * 0.12) * m3_58774))); }), Value(({ Value t130837 = f9411(D9_58771, K_58759, q2_58760); (num(t130837) - ((num(get(element(G.BEASTS_795, kind3_58768), NM(543), SITE(88158))) * 0.8) * m3_58774)); }))});
(void)({ const Value t130838 = c2_58776; invoke(t130838, NM(148), SITE(88159), nullptr, uint32_t(0)); });
(void)({ const Value t130839 = c2_58776; ({ Arr* t130840 = array(1); spread(t130840, a2_58777); const Value t130840r = invoke(t130839, NM(149), SITE(88160), t130840->a, uint32_t(t130840->n)); keep(t130840); t130840r; }); });
(void)({ const Value t130841 = c2_58776; ({ Arr* t130842 = array(3); t130842->push(Value((num(({ Value t130843 = element(a2_58777, 0.0); add(t130843, element(b_58778, 0.0)); })) / 2.0))); t130842->push(Value((({ Value t130844 = element(a2_58777, 1.0); Jmax(num(t130844), num(element(b_58778, 1.0))); }) + (0.08 * m3_58774)))); spread(t130842, b_58778); const Value t130842r = invoke(t130841, NM(157), SITE(88161), t130842->a, uint32_t(t130842->n)); keep(t130842); t130842r; }); });
(void)({ const Value t130851 = ({ const Value t130845 = K_58759; ({ const Value t130846[] = {({ const Value t130847 = K_58759; ({ const Value t130848[] = {({ const Value t130849 = get(K_58759, NM(97), SITE(88162)); ({ const Value t130850[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t130849, NM(393), SITE(88163), t130850, uint32_t(1)); }); }), get(get(K_58759, NM(97), SITE(88164)), NM(287), SITE(88165)), Value(0.2)}; invoke(t130847, NM(360), SITE(88166), t130848, uint32_t(3)); }); })}; invoke(t130845, NM(359), SITE(88167), t130846, uint32_t(1)); }); }); set(c2_58776, NM(146), t130851, SITE(88168)); t130851; });
(void)({ const double t130852 = Jmax(0.9, (0.02 * m3_58774)); set(c2_58776, NM(147), Value(t130852), SITE(88169)); t130852; });
(void)({ const Value t130853 = c2_58776; invoke(t130853, NM(150), SITE(88170), nullptr, uint32_t(0)); });
(void)({ T4_58761; undefined; });
return undefined;
}
// probe 66528
Value w9427(const Call& c) { Globals& G = *now_; (void)c;     Value K_58886 = c[0]; Value q2_58887 = c[1]; Value T4_58888 = c[2]; 
Value P14_58889 = ({ const Value t131167[] = {K_58886, T4_58888}; call(G.small2_1993, undefined, t131167, uint32_t(2)); }); Value f3_58890 = get(T4_58888, NM(74), SITE(88412));
(void)({ const Value t131168 = T4_58888; ({ const Value t131169[] = {get(T4_58888, NM(0), SITE(88413)), get(T4_58888, NM(33), SITE(88414)), Value(1.3)}; invoke(t131168, NM(82), SITE(88415), t131169, uint32_t(3)); }); });
(void)({ const Value t131170 = P14_58889; ({ const Value t131171[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t131170, NM(372), SITE(88416), t131171, uint32_t(3)); }); });
(void)({ const Value t131172 = P14_58889; ({ const Value t131173[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t131174[] = {G.GOLD3_1990}; call(f3_58890, undefined, t131174, uint32_t(1)); })}; invoke(t131172, NM(129), SITE(88417), t131173, uint32_t(2)); }); });
(void)f2860(K_58886, P14_58889, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t131175[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_58890, undefined, t131175, uint32_t(1)); }), undefined);
(void)({ const Value t131176 = P14_58889; ({ const Value t131177[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t131176, NM(372), SITE(88418), t131177, uint32_t(3)); }); });
(void)({ const Value t131178[] = {K_58886, P14_58889, Value((-0.5)), Value(1.62), G.CYAN2_1984, Value(((Jmod(num(({ Value t131179 = get(K_58886, NM(90), SITE(88419)); add(t131179, get(q2_58887, NM(302), SITE(88420))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2011, undefined, t131178, uint32_t(6)); });
return undefined;
}
// function 67426
Value w9495(const Call& c) { (void)c;   const Value a2_59126 = c.fn->held_()[0]; const Value b_59127 = c.fn->held_()[1];  Value d_59136 = c[0]; 
return Value((({ Value t131706 = ({ Value t131705 = get(d_59136, NM(1036), SITE(88681)); add(t131705, get(d_59136, NM(96), SITE(88682))); }); less(t131706, Value((num(a2_59126) - 60.0)), 1); }) && ({ double t131708 = ({ Value t131707 = get(d_59136, NM(1036), SITE(88683)); (num(t131707) - num(get(d_59136, NM(96), SITE(88684)))); }); less(Value(t131708), add(b_59127, Value(60.0)), 0); })));
}
// function 67590
Value w9545(const Call& c) { (void)c;     Value f3_59327 = c[0]; 
return get(f3_59327, NM(1484), SITE(88918));
}
// function 67975
Value w9648(const Call& c) { (void)c;   const Value o_59884 = c.fn->held_()[0]; const double e_59888 = num(c.fn->held_()[1]);  Value f3_59895 = c[0]; 
return Value((num(({ const Value t132804[] = {f3_59895}; call(o_59884, undefined, t132804, uint32_t(1)); })) - e_59888));
}
// span22 68542
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value p_60460 = c[0]; Value x_60461 = c[1]; 
return ({ const Value t133559[] = {({ const Value t133560 = p_60460; ({ const Value t133561[] = {Value(function(w9765, "", 1, {}, 2))}; invoke(t133560, NM(41), SITE(90020), t133561, uint32_t(1)); }); }), x_60461}; call(G.span5_2083, undefined, t133559, uint32_t(2)); });
}
// flank3 69009
Value w9787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60543 = c[0]; Value col_60544 = c[1]; Value tone3_60545 = c[2]; 
if (truthy(({ const Value t133738 = ({ const Value t133737 = ({ const Value t133736 = ({ const bool t133735 = !truthy(get(s2_60543, NM(127), SITE(90145))); t133735 ? Value(t133735) : get(tone3_60545, NM(437), SITE(90146)); }); truthy(t133736) ? t133736 : Value(!truthy(get(tone3_60545, NM(896), SITE(90147)))); }); truthy(t133737) ? t133737 : Value(less(get(s2_60543, NM(32), SITE(90148)), Value(2.5), 0)); }); truthy(t133738) ? t133738 : Value(!equal(get(s2_60543, NM(9), SITE(90149)), TX(1958))); }))) {
return col_60544;
}
Value l_60546 = Value(array());
for (Walk t133739(listed({Value(0.04), Value(0.96)})); t133739.next();) { Value u_60548 = t133739.now();
for (Walk t133740(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t133740.next();) { Value v_60549 = t133740.now();
{
Value x_60550 = ({ Value t133741 = get(s2_60543, NM(442), SITE(90150)); add(t133741, Value((num(u_60548) * num(get(s2_60543, NM(32), SITE(90151)))))); }); Value y_60551 = ({ Value t133742 = get(s2_60543, NM(728), SITE(90152)); add(t133742, Value((num(v_60549) * num(get(s2_60543, NM(103), SITE(90153)))))); });
if (truthy(({ const Value t133743[] = {get(s2_60543, NM(702), SITE(90154)), x_60550, y_60551}; call(G.inside5_2085, undefined, t133743, uint32_t(3)); }))) {
(void)({ const Value t133744 = l_60546; ({ const Value t133745[] = {({ const Value t133746 = tone3_60545; ({ const Value t133747[] = {x_60550, y_60551}; invoke(t133746, NM(896), SITE(90155), t133747, uint32_t(2)); }); })}; invoke(t133744, NM(5), SITE(90156), t133745, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_60546, SITE(90157)), Value(5.0), 0)) {
return col_60544;
}
(void)({ const Value t133748 = l_60546; ({ const Value t133749[] = {Value(function(w9788, "", 2, {}, 2))}; invoke(t133748, NM(21), SITE(90158), t133749, uint32_t(1)); }); });
Value m3_60547 = element(l_60546, std::floor((num(lengthOf(l_60546, SITE(90159))) * 0.6)));
return (({ Value t133752 = ({ const Value t133750[] = {m3_60547}; call(G.lum_2086, undefined, t133750, uint32_t(1)); }); less(t133752, add(({ const Value t133751[] = {col_60544}; call(G.lum_2086, undefined, t133751, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_60547 : col_60544);
}
// beside3 69258
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value p_60560 = c[0]; Value l_60561 = c[1]; 
double g_60562 = 1000000000.0; double y02_60563 = 1000000000.0; double y12_60564 = (-1000000000.0);
for (Walk t133762(p_60560); t133762.next();) { Value q2_60565 = t133762.now();
{
(void)(y02_60563 = ({ double t133763 = y02_60563; Jmin(t133763, num(element(q2_60565, 1.0))); }));
(void)(y12_60564 = ({ double t133764 = y12_60564; Jmax(t133764, num(element(q2_60565, 1.0))); }));
}
}
{ double e_60566 = 0.0;
for (; (e_60566 < 4.0); (e_60566 = (e_60566 + 1.0))) {
{
Value s2_60567 = ({ const Value t133766[] = {p_60560, ({ const Value t133767[] = {({ const Value t133768[] = {element(l_60561, 1.0), element(l_60561, 3.0), Value((e_60566 / 3.0))}; call(G.mix_25, undefined, t133768, uint32_t(3)); }), Value((y02_60563 + 0.01)), Value((y12_60564 - 0.01))}; call(G.clamp_24, undefined, t133767, uint32_t(3)); })}; call(G.span5_2083, undefined, t133766, uint32_t(2)); });
if (truthy(s2_60567)) {
(void)(g_60562 = ({ double t133776 = g_60562; Jmin(t133776, ({ double t133775 = ({ double t133771 = ({ Value t133769 = element(s2_60567, 0.0); (num(t133769) - num(element(l_60561, 2.0))); }); Jmax(Jmax(0.0, t133771), ({ Value t133770 = element(l_60561, 0.0); (num(t133770) - num(element(s2_60567, 1.0))); })); }); Jhypot(t133775, ({ double t133774 = ({ double t133772 = y02_60563; (t133772 - num(element(l_60561, 3.0))); }); Jmax(Jmax(0.0, t133774), ({ Value t133773 = element(l_60561, 1.0); (num(t133773) - y12_60564); })); })); })); }));
}
}
} }
return Value(g_60562);
}
// blow 69929
Value w9826(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_60606 = c[0]; Value kind3_60607 = c[1]; 
double v_60608 = (num(kmh_60606) / 3.6); Value hard_60609 = ({ const Value t133827[] = {Value((num(kmh_60606) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp10_2134, undefined, t133827, uint32_t(3)); }); Value fold2_60610 = ({ const Value t133828[] = {Value((((num(kmh_60606) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t133829 = element(G.MOST11_2150, kind3_60607); !t133829.none() ? t133829 : Value(1.0); })}; call(G.clamp10_2134, undefined, t133828, uint32_t(3)); }); double mean_60611 = ({ double t133831 = G.G8_2133; (t133831 * num(({ const Value t133830[] = {Value((16.0 + ((num(kmh_60606) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp10_2134, undefined, t133830, uint32_t(3)); }))); }); double all6_60612 = Jmax(num(add(fold2_60610, Value(0.06))), ((v_60608 * v_60608) / (2.0 * mean_60611))); double give_60613 = (all6_60612 - num(fold2_60610)); Value e_60614 = ({ const Value t133832[] = {Value((0.33 - (num(fold2_60610) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp10_2134, undefined, t133832, uint32_t(3)); });
return made(SHAPE(1574), {Value(0.0), Value(v_60608), kmh_60606, hard_60609, fold2_60610, Value(give_60613), Value(all6_60612), Value(((M_PI * all6_60612) / (2.0 * v_60608))), Value(Jmin(1.6, ({ double t133833 = Jpow((v_60608 * num(e_60614)), 2.0); (t133833 / ((2.0 * 0.55) * G.G8_2133)); }))), e_60614, Value(0.0), Value(0.0), Value(0.0), Value((give_60613 * ((give_60613 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_60606, Value(25.0), 0) ? 0.0 : (less(kmh_60606, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_60609))))});
}
// tail 69948
Value w9829(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60623 = c[0]; Value u_60624 = c[1]; Value kind3_60625 = c[2]; Value wb_60626 = c[3]; 
double up6_60627 = (num(get(c2_60623, NM(807), SITE(90229))) * 0.4); double fl_60628 = Jmax(0.12, (num(get(c2_60623, NM(287), SITE(90230))) - up6_60627)); double top2_60629 = ((equal(kind3_60625, TX(1298)) || equal(kind3_60625, TX(3598))) ? 0.4 : (equal(kind3_60625, TX(6681)) ? 3.2 : 1.0)); double q2_60630 = (num(u_60624) - up6_60627);
return Value((((q2_60630 > 0.0) && less(u_60624, get(c2_60623, NM(287), SITE(90232)), 0)) ? std::atan2(((({ double t133847 = (num(({ const Value t133846[] = {Value(((num(get(c2_60623, NM(1135), SITE(90231))) * 1.6) - 0.25))}; call(G.clamp10_2134, undefined, t133846, uint32_t(1)); })) * top2_60629); (t133847 * (G.G8_2133 / 2.0)); }) * q2_60630) * (fl_60628 - q2_60630)), num(wb_60626)) : 0.0));
}
// function 70976
Value w9911(const Call& c) { (void)c;     Value i_61046 = c[0]; 
return Value((equal(get(i_61046, NM(9), SITE(91019)), TX(17)) || (equal(get(i_61046, NM(9), SITE(91020)), TX(18)) && ({ Value t134872 = get(i_61046, NM(296), SITE(91021)); !equal(t134872, ({ 0.0; undefined; })); }))));
}
// m3 71078
double f9939(Value q2_61166) { 
return (num(({ double t135228 = (-num(get(q2_61166, NM(1482), SITE(91299)))); add(Value(t135228), get(q2_61166, NM(1601), SITE(91300))); })) / 2.0);
}
// lat2 71711
Value f10037(Value e_61838, Value i_61825, Value off3_61832) { 
return (less(get(i_61825, NM(301), SITE(92612)), Value(0.0), 0) ? Value(((-num(get(e_61838, NM(1482), SITE(92610)))) - num(off3_61832))) : add(get(e_61838, NM(1601), SITE(92611)), off3_61832));
}
// footAt 71778
Value w10052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61910 = c[0]; Value o_61911 = c[1]; 
Value p_61912 = ({ Obj* t136510 = object(2); t136510->put(NM(283), s2_61910); copyInto(t136510, ({ const Value t136511 = get(self, NM(89), SITE(92666)); ({ const Value t136512[] = {s2_61910, Value(object())}; invoke(t136511, NM(958), SITE(92667), t136512, uint32_t(2)); }); })); Value{t136510}; }); double z_61913 = (30.0 - num(({ const Value t136513[] = {p_61912, o_61911}; call(G.bow2_1486, undefined, t136513, uint32_t(2)); })));
double low9_61914 = 1000000000.0;
for (Walk t136514(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t136514.next();) { Value e_61915 = t136514.now();
(void)(low9_61914 = ({ double t136518 = low9_61914; Jmin(t136518, num(({ const Value t136515 = self; ({ const Value t136516[] = {({ Obj* t136517 = object(2); copyInto(t136517, p_61912); t136517->put(NM(283), add(s2_61910, e_61915)); Value{t136517}; }), Value((-1.0)), Value((-num(o_61911))), Value(z_61913)}; invoke(t136515, NM(736), SITE(92668), t136516, uint32_t(4)); }); }))); }));
}
return Value(low9_61914);
}
// greats 71785
Value w10053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61916 = c[0]; 
Value w2_61917 = get(get(self, NM(310), SITE(92669)), NM(32), SITE(92670)); Value out7_61918 = Value(array());
for (Walk t136519(({ const Value t136520 = w2_61917; ({ const Value t136521[] = {Value((num(s2_61916) - 2600.0)), add(s2_61916, Value(26000.0)), TX(311)}; invoke(t136520, NM(303), SITE(92671), t136521, uint32_t(3)); }); })); t136519.next();) { Value i_61919 = t136519.now();
{
if ((({ Value t136522 = get(i_61919, NM(283), SITE(92672)); less(t136522, Value((num(s2_61916) - 100.0)), 0); }) && !truthy(({ const Value t136523 = G.BROAD_2206; ({ const Value t136524[] = {get(i_61919, NM(286), SITE(92673))}; invoke(t136523, NM(10), SITE(92674), t136524, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_61919, NM(286), SITE(92675)), TX(319)) || equal(get(i_61919, NM(286), SITE(92676)), TX(1657)))) {
continue;
}
Value g_61920 = ({ const Value t136525 = get(self, NM(2772), SITE(92677)); ({ const Value t136526[] = {i_61919, Value(4.6)}; invoke(t136525, NM(275), SITE(92678), t136526, uint32_t(2)); }); });
if (truthy(({ const Value t136534 = ({ const bool t136532 = ({ Value t136529 = get(g_61920, NM(298), SITE(92679)); less(t136529, Value((truthy(({ const Value t136527 = G.ALONG_2207; ({ const Value t136528[] = {get(g_61920, NM(286), SITE(92680))}; invoke(t136527, NM(10), SITE(92681), t136528, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t136532 ? Value(t136532) : ({ const Value t136531 = get(self, NM(1046), SITE(92682)); !truthy(t136531) ? t136531 : ({ const Value t136530[] = {g_61920}; call(G.isTrain_302, undefined, t136530, uint32_t(1)); }); }); }); truthy(t136534) ? t136534 : Value(({ double t136533 = (num(get(g_61920, NM(283), SITE(92683))) - num(s2_61916)); (t136533 > ((num(get(g_61920, NM(298), SITE(92684))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_61921 = ({ const Value t136535 = get(self, NM(570), SITE(92685)); ({ const Value t136536[] = {get(g_61920, NM(283), SITE(92686))}; invoke(t136535, NM(325), SITE(92687), t136536, uint32_t(1)); }); });
if ((less(get(g_61920, NM(283), SITE(92688)), s2_61916, 0) && !truthy((truthy(({ Value t136548; t136548 = ({ const Value t136549 = q2_61921; if (t136549.none()) goto L136547; get(t136549, NM(106), SITE(92697)); }); L136547: t136548; })) ? Value(({ Value t136538 = ({ Value t136537 = get(g_61920, NM(283), SITE(92689)); add(t136537, get(get(q2_61921, NM(1599), SITE(92690)), NM(727), SITE(92691))); }); less(t136538, Value((num(s2_61916) - 50.0)), 1); })) : ({ const Value t136546 = ({ const bool t136541 = !truthy(q2_61921); !t136541 ? Value(t136541) : ({ const Value t136539 = G.BROAD_2206; ({ const Value t136540[] = {get(g_61920, NM(286), SITE(92692))}; invoke(t136539, NM(10), SITE(92693), t136540, uint32_t(1)); }); }); }); !truthy(t136546) ? t136546 : Value(!truthy(({ Value t136543; t136543 = ({ const Value t136544 = get(self, NM(2884), SITE(92694)); if (t136544.none()) goto L136542; ({ const Value t136545[] = {get(g_61920, NM(283), SITE(92695))}; invoke(t136544, NM(10), SITE(92696), t136545, uint32_t(1)); }); }); L136542: t136543; }))); }))))) {
continue;
}
if (!truthy(q2_61921)) {
(void)({ const Value t136550 = get(self, NM(570), SITE(92698)); ({ const Value t136551[] = {get(g_61920, NM(283), SITE(92699)), (q2_61921 = made(SHAPE(1603), {g_61920, get(g_61920, NM(283), SITE(92700)), get(g_61920, NM(298), SITE(92701))}))}; invoke(t136550, NM(328), SITE(92702), t136551, uint32_t(2)); }); });
}
(void)({ const Value t136552 = out7_61918; ({ const Value t136553[] = {q2_61921}; invoke(t136552, NM(5), SITE(92703), t136553, uint32_t(1)); }); });
}
}
for (Walk t136554(get(self, NM(570), SITE(92704))); t136554.next();) { const Value t136555 = listOf(t136554.now()); Value k_61922 = element(t136555, 0.0); Value q2_61923 = element(t136555, 1.0);
if (({ Value t136556 = add(k_61922, (truthy(get(q2_61923, NM(106), SITE(92707))) ? get(get(q2_61923, NM(1599), SITE(92705)), NM(727), SITE(92706)) : Value(0.0))); less(t136556, Value((num(s2_61916) - 50.0)), 0); })) {
{
(void)({ Value t136558; t136558 = ({ const Value t136559 = get(q2_61923, NM(1599), SITE(92708)); if (t136559.none()) goto L136557; invoke(t136559, NM(586), SITE(92709), nullptr, uint32_t(0)); }); L136557: t136558; });
(void)({ const Value t136560 = get(self, NM(75), SITE(92710)); ({ const Value t136561[] = {get(q2_61923, NM(559), SITE(92711))}; invoke(t136560, NM(586), SITE(92712), t136561, uint32_t(1)); }); });
(void)({ const Value t136562 = get(self, NM(75), SITE(92713)); ({ const Value t136563[] = {get(q2_61923, NM(361), SITE(92714))}; invoke(t136562, NM(586), SITE(92715), t136563, uint32_t(1)); }); });
(void)({ const bool t136564 = true; set(q2_61923, NM(905), Value(t136564), SITE(92716)); t136564; });
(void)({ const Value t136565 = get(self, NM(570), SITE(92717)); ({ const Value t136566[] = {k_61922}; invoke(t136565, NM(611), SITE(92718), t136566, uint32_t(1)); }); });
(void)({ const Value t136569 = ({ const Value t136568 = self; Value t136567 = get(t136568, NM(2884), SITE(92719)); if (!truthy(t136567)) { t136567 = construct(global(NM(161), SITE(92721)), nullptr, uint32_t(0)); set(t136568, NM(2884), t136567, SITE(92720)); } t136567; }); ({ const Value t136570[] = {k_61922}; invoke(t136569, NM(573), SITE(92722), t136570, uint32_t(1)); }); });
}
}
}
for (Walk t136571(out7_61918); t136571.next();) { Value q2_61924 = t136571.now();
if (truthy(({ const bool t136572 = !truthy(get(q2_61924, NM(834), SITE(92723))); t136572 ? Value(t136572) : get(q2_61924, NM(502), SITE(92724)); }))) {
{
(void)({ const bool t136573 = true; set(q2_61924, NM(834), Value(t136573), SITE(92725)); t136573; });
(void)({ const bool t136574 = false; set(q2_61924, NM(502), Value(t136574), SITE(92726)); t136574; });
{ try {
Value g_61925 = get(q2_61924, NM(659), SITE(92727)); Value H5_61926 = ({ const Value t136576 = get(self, NM(2772), SITE(92728)); ({ const Value t136577[] = {get(g_61925, NM(283), SITE(92729)), get(g_61925, NM(298), SITE(92730))}; invoke(t136576, NM(6), SITE(92731), t136577, uint32_t(2)); }); }); Value was_61927 = get(q2_61924, NM(1599), SITE(92732));
(void)({ const Value t136582 = (!equal(({ const Value t136580 = self; ({ const Value t136581[] = {get(g_61925, NM(283), SITE(92736)), get(g_61925, NM(298), SITE(92737)), H5_61926}; invoke(t136580, NM(1447), SITE(92738), t136581, uint32_t(3)); }); }), null) ? H5_61926 : ({ const Value t136578 = self; ({ const Value t136579[] = {get(g_61925, NM(283), SITE(92733)), Value((30.0 - num(get(g_61925, NM(298), SITE(92734)))))}; invoke(t136578, NM(2885), SITE(92735), t136579, uint32_t(2)); }); })); set(q2_61924, NM(349), t136582, SITE(92739)); t136582; });
(void)({ const Value t136594 = ({ const Value t136583 = get(self, NM(310), SITE(92740)); ({ const Value t136584[] = {made(SHAPE(1604), {get(g_61925, NM(283), SITE(92741)), get(g_61925, NM(298), SITE(92742)), H5_61926, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_61925, NM(298), SITE(92743)))) * 1.5))), Value(3.0), Value((truthy(({ const Value t136585 = G.BROAD_2206; ({ const Value t136586[] = {get(g_61925, NM(286), SITE(92744))}; invoke(t136585, NM(10), SITE(92745), t136586, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(445), SITE(92746)), Value((((less(get(g_61925, NM(298), SITE(92747)), Value(1800.0), 0) && !truthy(({ const Value t136587 = G.BROAD_2206; ({ const Value t136588[] = {get(g_61925, NM(286), SITE(92748))}; invoke(t136587, NM(10), SITE(92749), t136588, uint32_t(1)); }); }))) && !truthy(({ const Value t136589 = G.ALONG_2207; ({ const Value t136590[] = {get(g_61925, NM(286), SITE(92750))}; invoke(t136589, NM(10), SITE(92751), t136590, uint32_t(1)); }); }))) && !truthy(get(({ const Value t136591[] = {get(g_61925, NM(286), SITE(92752))}; call(G.hintOf_2118, undefined, t136591, uint32_t(1)); }), NM(106), SITE(92753))))), ({ const bool t136593 = !truthy(get(q2_61924, NM(498), SITE(92754))); !t136593 ? Value(t136593) : ({ const Value t136592[] = {get(g_61925, NM(286), SITE(92755))}; call(G.read3_2117, undefined, t136592, uint32_t(1)); }); })}), Value(function(w10054, "", 1, {g_61925}, 2))}; invoke(t136583, NM(393), SITE(92756), t136584, uint32_t(2)); }); }); set(q2_61924, NM(1599), t136594, SITE(92757)); t136594; });
(void)({ const Value t136595 = get(self, NM(75), SITE(92758)); ({ const Value t136596[] = {get(q2_61924, NM(559), SITE(92759))}; invoke(t136595, NM(586), SITE(92760), t136596, uint32_t(1)); }); });
(void)({ const Value t136597 = get(self, NM(75), SITE(92761)); ({ const Value t136598[] = {get(q2_61924, NM(361), SITE(92762))}; invoke(t136597, NM(586), SITE(92763), t136598, uint32_t(1)); }); });
(void)({ const Value t136600 = ({ const Value t136599 = null; set(q2_61924, NM(361), t136599, SITE(92764)); t136599; }); set(q2_61924, NM(559), t136600, SITE(92765)); t136600; });
if (truthy(({ const Value t136604 = ({ Value t136602; t136602 = ({ const Value t136603 = get(q2_61924, NM(1599), SITE(92766)); if (t136603.none()) goto L136601; get(t136603, NM(1948), SITE(92767)); }); L136601: t136602; }); !truthy(t136604) ? t136604 : f3059(q2_61924, get(g_61925, NM(286), SITE(92768))); }))) {
{
(void)f3092(self, q2_61924, null, ({ Value t136607 = get(({ const Value t136605 = get(self, NM(89), SITE(92769)); ({ const Value t136606[] = {get(g_61925, NM(283), SITE(92770)), Value(object())}; invoke(t136605, NM(6), SITE(92771), t136606, uint32_t(2)); }); }), NM(80), SITE(92772)); f3075(q2_61924, t136607, get(g_61925, NM(286), SITE(92773))); }));
(void)({ const bool t136608 = true; set(q2_61924, NM(955), Value(t136608), SITE(92774)); t136608; });
}
}
if (truthy(get(q2_61924, NM(1599), SITE(92775)))) {
{
(void)({ Value t136610 = get(q2_61924, NM(1599), SITE(92778)); ({ const Value t136609 = get(get(self, NM(310), SITE(92776)), NM(351), SITE(92777)); set(t136610, NM(351), t136609, SITE(92779)); t136609; }); });
(void)({ const bool t136613 = ({ double t136612 = ({ double t136611 = (-num(get(get(q2_61924, NM(1599), SITE(92780)), NM(442), SITE(92781)))); Jmax(t136611, num(get(get(q2_61924, NM(1599), SITE(92782)), NM(727), SITE(92783)))); }); (t136612 > (num(get(g_61925, NM(298), SITE(92784))) * 0.45)); }); set(q2_61924, NM(106), Value(t136613), SITE(92785)); t136613; });
}
}
(void)({ Value t136615; t136615 = ({ const Value t136616 = was_61927; if (t136616.none()) goto L136614; invoke(t136616, NM(586), SITE(92786), nullptr, uint32_t(0)); }); L136614: t136615; });
}
 catch (Thrown& t136575) { (void)t136575; Value e_61929 = t136575.v;
(void)({ const Value t136617 = global(NM(2151), SITE(92787)); ({ const Value t136618[] = {TX(6695), get(get(q2_61924, NM(659), SITE(92788)), NM(286), SITE(92789)), get(e_61929, NM(2311), SITE(92790))}; invoke(t136617, NM(58), SITE(92791), t136618, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// function 73002
Value w10149(const Call& c) { (void)c;     Value __62653 = c[0]; Value e_62654 = c[1]; 
return listed({Value(((-50.0) + (num(e_62654) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_62654)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// lift6 73320
double f10173(Value x_62876, Value a2_62868, double flat9_62871, Value w_62869, Value h4_62870, Value i_62861) { Globals& G = *now_; 
double d_62877 = ({ double t138921 = Jmax(0.0, (std::fabs((num(x_62876) - num(a2_62868))) - flat9_62871)); (t138921 / (num(w_62869) - flat9_62871)); }); double n3_62878 = Jmin(1.0, (d_62877 * 6.0));
return ({ double t138923 = ((num(h4_62870) * (0.98 - (0.98 * Jpow(d_62877, 1.15)))) - 8.0); (t138923 + ((n3_62878 * (1.0 - d_62877)) * ((9.0 * num(({ const Value t138922[] = {get(i_62861, NM(296), SITE(94327)), add(a2_62868, Value(200.0)), Value((num(x_62876) / 13.0))}; call(G.noise_29, undefined, t138922, uint32_t(3)); }))) - 4.0))); });
}
// function 73815
Value w10227(const Call& c) { (void)c;   const Value a2_63159 = c.fn->held_()[0];  Value __63162 = c[0]; Value e_63163 = c[1]; 
return listed({listed({({ Value t139722 = add(a2_63159, Value(0.44)); add(t139722, Value((num(e_63163) * 0.62))); }), Value(0.0)}), listed({({ Value t139723 = add(a2_63159, Value(0.4)); add(t139723, Value((num(e_63163) * 0.62))); }), Value(1.66)})});
}
// wet3 74296
Value w10287(const Call& c) { (void)c;     Value K_63453 = c[0]; Value i_63454 = c[1]; 
Value R3_63455 = ({ const Value t140290 = get(({ Value t140288 = get(K_63453, NM(487), SITE(95214)); element(t140288, get(K_63453, NM(488), SITE(95215))); }), NM(536), SITE(95216)); truthy(t140290) ? t140290 : get(({ Value t140289 = get(K_63453, NM(487), SITE(95217)); element(t140289, get(K_63453, NM(490), SITE(95218))); }), NM(536), SITE(95219)); });
return ({ const Value t140295 = ({ const Value t140291 = R3_63455; !truthy(t140291) ? t140291 : Value(less(get(i_63454, NM(298), SITE(95220)), Value(70.0), 1)); }); !truthy(t140295) ? t140295 : Value(({ Value t140294 = ({ const Value t140292 = get(K_63453, NM(287), SITE(95221)); ({ const Value t140293[] = {get(i_63454, NM(283), SITE(95222)), get(i_63454, NM(298), SITE(95223))}; invoke(t140292, NM(6), SITE(95224), t140293, uint32_t(2)); }); }); less(t140294, add(get(R3_63455, NM(537), SITE(95225)), Value(0.3)), 0); })); });
}
// cowboy 76652
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     Value K_64440 = c[0]; Value s2_64441 = c[1]; 
return ({ Obj* t142868 = object(3); copyInto(t142868, ({ const Value t142869 = K_64440; ({ const Value t142870[] = {s2_64441}; invoke(t142869, NM(466), SITE(96802), t142870, uint32_t(1)); }); })); t142868->put(NM(183), Value(2.0)); t142868->put(NM(168), ({ Value t142871 = G.HATS2_2406; element(t142871, Jmod(num(s2_64441), 4.0)); })); Value{t142868}; });
}
// function 76941
Value w10539(const Call& c) { (void)c;     const Value t143584 = listOf(c[0]); Value a2_64695 = element(t143584, 0.0); Value b_64696 = element(t143584, 1.0); 
return listed({add(a2_64695, Value((num(b_64696) * 0.2))), b_64696});
}
// dusk3 78840
Value w10672(const Call& c) { (void)c;     Value e_65166 = c[0]; 
return Value(less(get(e_65166, NM(79), SITE(97723)), Value(0.45), 1));
}
// R3 79111
Value w10695(const Call& c) { (void)c;   const Value a2_65276 = c.fn->held_()[0]; const Value up6_65279 = c.fn->held_()[1]; const Value k_65278 = c.fn->held_()[2]; const Value b_65277 = c.fn->held_()[3];  Value x_65282 = c[0]; Value y_65283 = c[1]; 
return listed({add(a2_65276, Value((({ double t144550 = (num(x_65282) * std::cos(num(up6_65279))); (t144550 - (num(y_65283) * std::sin(num(up6_65279)))); }) * num(k_65278)))), add(b_65277, Value((({ double t144551 = (num(x_65282) * std::sin(num(up6_65279))); (t144551 + (num(y_65283) * std::cos(num(up6_65279)))); }) * num(k_65278))))});
}
// function 79166
Value w10704(const Call& c) { (void)c;   const double x_65315 = num(c.fn->held_()[0]); const double d_65314 = num(c.fn->held_()[1]);  const Value t144659 = listOf(c[0]); Value a2_65323 = element(t144659, 0.0); Value b_65324 = element(t144659, 1.0); 
return listed({Value((x_65315 + (num(a2_65323) * d_65314))), Value((num(b_65324) - 0.4))});
}
// function 79341
Value w10721(const Call& c) { (void)c;     Value a2_65441 = c[0]; Value b_65442 = c[1]; 
return Value(({ Value t144990 = element(b_65442, 1.0); (num(t144990) - num(element(a2_65441, 1.0))); }));
}
// golfcourse 79544
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value K_65570 = c[0]; Value i_65571 = c[1]; Value T4_65572 = c[2]; 
Value P14_65573 = ({ const Value t145328[] = {K_65570, T4_65572}; call(G.kit3_2511, undefined, t145328, uint32_t(2)); }); Value q2_65574 = ({ const Value t145329 = K_65570; ({ const Value t145330[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t145329, NM(405), SITE(98307), t145330, uint32_t(2)); }); });
(void)({ const Value t145331 = P14_65573; ({ const Value t145332[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_65574}; invoke(t145331, NM(129), SITE(98308), t145332, uint32_t(2)); }); });
(void)({ const Value t145333 = P14_65573; ({ const Value t145334[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t145333, NM(129), SITE(98309), t145334, uint32_t(3)); }); });
(void)({ const Value t145335 = P14_65573; ({ const Value t145336[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t145337 = K_65570; ({ const Value t145338[] = {({ const Value t145339 = K_65570; ({ const Value t145340[] = {get(get(K_65570, NM(97), SITE(98310)), NM(399), SITE(98311)), get(get(K_65570, NM(97), SITE(98312)), NM(287), SITE(98313)), Value(0.45)}; invoke(t145339, NM(360), SITE(98314), t145340, uint32_t(3)); }); })}; invoke(t145337, NM(359), SITE(98315), t145338, uint32_t(1)); }); }), Value(false)}; invoke(t145335, NM(129), SITE(98316), t145336, uint32_t(3)); }); });
(void)({ const Value t145341 = P14_65573; ({ const Value t145342[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t145341, NM(372), SITE(98317), t145342, uint32_t(3)); }); });
(void)({ const Value t145343 = P14_65573; ({ const Value t145344[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t145343, NM(129), SITE(98318), t145344, uint32_t(2)); }); });
for (Walk t145345(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t145345.next();) { Value a2_65575 = t145345.now();
(void)({ const Value t145346[] = {P14_65573, a2_65575, Value(0.0), Value((9.0 + double(i32(num(a2_65575)) & i32(3.0)))), Value(double(i32(num(a2_65575)) & i32(15.0)))}; call(G.palm2_2257, undefined, t145346, uint32_t(5)); });
}
(void)({ const Value t145347 = P14_65573; ({ const Value t145348[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(51), Value(2.0)}; invoke(t145347, NM(387), SITE(98319), t145348, uint32_t(5)); }); });
(void)({ const Value t145349 = P14_65573; ({ const Value t145350[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t145349, NM(169), SITE(98320), t145350, uint32_t(8)); }); });
(void)({ const Value t145351 = P14_65573; ({ const Value t145352[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_65571, NM(296), SITE(98321)), made(SHAPE(435), {Value(1.0)})}; invoke(t145351, NM(380), SITE(98322), t145352, uint32_t(10)); }); });
(void)({ const Value t145353[] = {K_65570, i_65571, Value((num(get(i_65571, NM(298), SITE(98323))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(7), {TX(640), Value(1.0)})}), listed({Value(0.4), made(SHAPE(173), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1668), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2517, undefined, t145353, uint32_t(4)); });
if (truthy(({ const Value t145354[] = {K_65570}; call(G.day6_2512, undefined, t145354, uint32_t(1)); }))) {
for (Walk t145355(listed({Value((-7.0)), Value(9.0)})); t145355.next();) { Value a2_65576 = t145355.now();
{
(void)({ const Value t145356 = P14_65573; ({ const Value t145357[] = {Value((num(a2_65576) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t145356, NM(259), SITE(98324), t145357, uint32_t(5)); }); });
(void)({ const Value t145358 = P14_65573; ({ const Value t145359[] = {listed({listed({listed({Value((num(a2_65576) - 0.8)), Value(1.2)}), listed({Value((num(a2_65576) - 0.7)), Value(2.1)})}), listed({listed({add(a2_65576, Value(0.8)), Value(1.2)}), listed({add(a2_65576, Value(0.7)), Value(2.1)})})}), get(P14_65573, NM(365), SITE(98325)), Value(1.0)}; invoke(t145358, NM(372), SITE(98326), t145359, uint32_t(3)); }); });
(void)({ const Value t145360 = P14_65573; ({ const Value t145361[] = {Value((num(a2_65576) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t145360, NM(259), SITE(98327), t145361, uint32_t(5)); }); });
for (Walk t145362(listed({Value((-0.7)), Value(0.7)})); t145362.next();) { Value b_65577 = t145362.now();
(void)({ const Value t145363 = P14_65573; ({ const Value t145364[] = {add(a2_65576, b_65577), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t145363, NM(130), SITE(98328), t145364, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// fire 80589
Value w10846(const Call& c) { (void)c;     Value K_66227 = c[0]; Value P14_66228 = c[1]; Value a2_66229 = c[2]; Value b_66230 = c[3]; Value t147172 = c[4]; if (t147172.undef()) t147172 = Value(1.0); Value k_66231 = t147172; 
(void)({ const Value t147173 = P14_66228; ({ const Value t147174[] = {listed({listed({listed({Value((num(a2_66229) - (0.5 * num(k_66231)))), b_66230}), listed({add(a2_66229, Value((0.5 * num(k_66231)))), add(b_66230, Value((0.2 * num(k_66231))))})}), listed({listed({add(a2_66229, Value((0.5 * num(k_66231)))), b_66230}), listed({Value((num(a2_66229) - (0.5 * num(k_66231)))), add(b_66230, Value((0.2 * num(k_66231))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t147173, NM(372), SITE(99465), t147174, uint32_t(3)); }); });
if (less(get(get(K_66227, NM(309), SITE(99466)), NM(293), SITE(99467)), Value(0.4), 1)) {
return undefined;
}
double f3_66232 = (num(get(K_66227, NM(90), SITE(99468))) * 7.0);
(void)({ const Value t147175 = P14_66228; ({ const Value t147176[] = {a2_66229, add(b_66230, Value(0.5)), Value((4.5 * num(k_66231))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_66227, NM(97), SITE(99469)), NM(79), SITE(99470)))))) * (1.0 + (0.1 * std::sin(f3_66232)))))}; invoke(t147175, NM(385), SITE(99471), t147176, uint32_t(5)); }); });
(void)({ const Value t147177 = P14_66228; ({ const Value t147178[] = {listed({listed({Value((num(a2_66229) - (0.36 * num(k_66231)))), add(b_66230, Value(0.1))}), listed({Value((num(a2_66229) - (0.18 * num(k_66231)))), add(b_66230, Value(((0.7 + (0.1 * std::sin(f3_66232))) * num(k_66231))))}), listed({a2_66229, add(b_66230, Value(((0.45 + (0.1 * std::sin((f3_66232 * 1.3)))) * num(k_66231))))}), listed({add(a2_66229, Value((0.12 * num(k_66231)))), add(b_66230, Value(((0.95 + (0.14 * std::sin((f3_66232 * 0.8)))) * num(k_66231))))}), listed({add(a2_66229, Value((0.36 * num(k_66231)))), add(b_66230, Value(0.1))})}), ({ const Value t147179 = K_66227; ({ const Value t147180[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t147179, NM(359), SITE(99472), t147180, uint32_t(2)); }); }), Value(false)}; invoke(t147177, NM(129), SITE(99473), t147178, uint32_t(3)); }); });
(void)({ const Value t147181 = P14_66228; ({ const Value t147182[] = {a2_66229, add(b_66230, Value((1.1 * num(k_66231)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t147181, NM(386), SITE(99474), t147182, uint32_t(7)); }); });
return undefined;
}
// boulders 80708
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value K_66294 = c[0]; Value q2_66295 = c[1]; Value T4_66296 = c[2]; 
Value P14_66297 = f228(K_66294, T4_66296, undefined); double n3_66298 = (3.0 + double(i32((num(({ const Value t147365 = T4_66296; ({ const Value t147366[] = {Value(1.0)}; invoke(t147365, NM(313), SITE(99606), t147366, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_66299 = ({ Value t147368; t147368 = ({ const Value t147369 = get(K_66294, NM(10), SITE(99607)); if (t147369.none()) goto L147367; get(t147369, NM(2937), SITE(99608)); }); L147367: t147368; }); Value c2_66300 = (truthy(g_66299) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t147370 = K_66294; ({ const Value t147371[] = {({ const Value t147372 = get(K_66294, NM(97), SITE(99609)); ({ const Value t147373[] = {({ const Value t147378 = ({ Value t147375; t147375 = ({ const Value t147377 = ({ Value t147376 = get(K_66294, NM(487), SITE(99610)); element(t147376, get(get(K_66294, NM(309), SITE(99611)), NM(491), SITE(99612))); }); if (t147377.none()) goto L147374; get(t147377, NM(452), SITE(99613)); }); L147374: t147375; }); truthy(t147378) ? t147378 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t147372, NM(393), SITE(99614), t147373, uint32_t(1)); }); }), Value(0.2)}; invoke(t147370, NM(405), SITE(99615), t147371, uint32_t(2)); }); }));
(void)({ const Value t147379 = T4_66296; ({ const Value t147380[] = {get(T4_66296, NM(0), SITE(99616)), get(T4_66296, NM(33), SITE(99617)), Value(3.4)}; invoke(t147379, NM(82), SITE(99618), t147380, uint32_t(3)); }); });
{ double e_66301 = 0.0;
for (; (e_66301 < n3_66298); (e_66301 = (e_66301 + 1.0))) {
(void)({ const Value t147382[] = {P14_66297, ({ double t147385 = (((e_66301 - (n3_66298 / 2.0)) + 0.5) * 2.0); add(Value(t147385), ({ const Value t147383 = T4_66296; ({ const Value t147384[] = {Value((e_66301 + 3.0))}; invoke(t147383, NM(313), SITE(99619), t147384, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_66301, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t147386 = T4_66296; ({ const Value t147387[] = {Value((e_66301 + 9.0))}; invoke(t147386, NM(313), SITE(99620), t147387, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t147388 = T4_66296; ({ const Value t147389[] = {Value((e_66301 + 15.0))}; invoke(t147388, NM(313), SITE(99621), t147389, uint32_t(1)); }); }))))), ({ Value t147390 = get(q2_66295, NM(302), SITE(99622)); add(t147390, Value(e_66301)); }), c2_66300}; call(G.rockOf_2548, undefined, t147382, uint32_t(7)); });
} }
(void)({ const Value t147391[] = {P14_66297, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t147392 = T4_66296; ({ const Value t147393[] = {Value(30.0)}; invoke(t147392, NM(313), SITE(99623), t147393, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_66295, NM(302), SITE(99624)), Value(40.0)), c2_66300}; call(G.rockOf_2548, undefined, t147391, uint32_t(7)); });
return undefined;
}
// weaver 80785
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value K_66344 = c[0]; Value q2_66345 = c[1]; Value T4_66346 = c[2]; 
Value P14_66347 = f228(K_66344, T4_66346, undefined);
(void)({ const Value t147466 = P14_66347; ({ const Value t147467[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t147466, NM(372), SITE(99662), t147467, uint32_t(3)); }); });
(void)({ const Value t147468 = P14_66347; ({ const Value t147469[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t147468, NM(129), SITE(99663), t147469, uint32_t(2)); }); });
(void)({ const Value t147470 = P14_66347; ({ const Value t147471[] = {({ const Value t147472 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t147473[] = {Value(function(w10868, "", 1, {}, 2))}; invoke(t147472, NM(41), SITE(99664), t147473, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t147470, NM(372), SITE(99665), t147471, uint32_t(3)); }); });
(void)({ const Value t147474 = P14_66347; ({ const Value t147475[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t147474, NM(259), SITE(99666), t147475, uint32_t(5)); }); });
(void)({ const Value t147476 = P14_66347; ({ const Value t147477[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t147476, NM(129), SITE(99667), t147477, uint32_t(3)); }); });
(void)({ const Value t147478 = P14_66347; ({ const Value t147479[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t147478, NM(129), SITE(99668), t147479, uint32_t(3)); }); });
if (truthy(({ const Value t147480[] = {K_66344}; call(G.out4_2534, undefined, t147480, uint32_t(1)); }))) {
{
(void)({ const Value t147481[] = {K_66344, q2_66345, Value(1.9), made(SHAPE(1684), {TX(877), Value((-1.0)), TX(7266), TX(981), TX(7267)})}; call(G.one4_2537, undefined, t147481, uint32_t(4)); });
(void)({ const Value t147482[] = {K_66344, q2_66345, Value((-4.4)), made(SHAPE(173), {Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t147482, uint32_t(5)); });
(void)({ const Value t147483[] = {K_66344, q2_66345, Value((-5.4)), made(SHAPE(177), {Value(1.0), TX(639)}), Value(2.0)}; call(G.one4_2537, undefined, t147483, uint32_t(5)); });
}
}
return undefined;
}
// basesign 81322
Value w10927(const Call& c) { (void)c;     Value K_66663 = c[0]; Value q2_66664 = c[1]; Value T4_66665 = c[2]; 
Value P14_66666 = f228(K_66663, T4_66665, undefined); double w_66667 = Jmod(std::fabs(num(get(q2_66664, NM(302), SITE(100138)))), 3.0);
if ((w_66667 == 2.0)) {
{
(void)({ const Value t148255 = P14_66666; ({ const Value t148256[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_66666, NM(365), SITE(100139)), Value(1.4)}; invoke(t148255, NM(372), SITE(100140), t148256, uint32_t(3)); }); });
(void)({ const Value t148257 = P14_66666; ({ const Value t148258[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t148257, NM(259), SITE(100141), t148258, uint32_t(5)); }); });
(void)({ const Value t148259 = P14_66666; ({ const Value t148260[] = {TX(7310), Value(0.0), Value(2.75), Value(0.6)}; invoke(t148259, NM(60), SITE(100142), t148260, uint32_t(4)); }); });
(void)({ const Value t148261 = P14_66666; ({ const Value t148262[] = {TX(7311), Value(0.0), Value(2.0), Value(0.46)}; invoke(t148261, NM(60), SITE(100143), t148262, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t148263 = P14_66666; ({ const Value t148264[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_66666, NM(365), SITE(100144)), Value(1.3)}; invoke(t148263, NM(372), SITE(100145), t148264, uint32_t(3)); }); });
(void)({ const Value t148265 = P14_66666; ({ const Value t148266[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t148265, NM(259), SITE(100146), t148266, uint32_t(5)); }); });
(void)({ const Value t148267 = P14_66666; ({ const Value t148268[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_66667) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t148267, NM(259), SITE(100147), t148268, uint32_t(5)); }); });
(void)({ const Value t148269 = P14_66666; ({ const Value t148270[] = {(truthy(w_66667) ? TX(7312) : TX(7313)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t148269, NM(60), SITE(100148), t148270, uint32_t(4)); }); });
(void)({ const Value t148271 = P14_66666; ({ const Value t148272[] = {(truthy(w_66667) ? TX(7314) : TX(7315)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t148271, NM(60), SITE(100149), t148272, uint32_t(5)); }); });
(void)({ const Value t148273 = P14_66666; ({ const Value t148274[] = {(truthy(w_66667) ? TX(7316) : TX(7317)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t148273, NM(60), SITE(100150), t148274, uint32_t(5)); }); });
return undefined;
}
// weatherballoon 81364
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_66683 = c[0]; Value q2_66684 = c[1]; Value T4_66685 = c[2]; 
Value P14_66686 = f228(K_66683, T4_66685, undefined); double u_66687 = Jmod((num(get(K_66683, NM(90), SITE(100171))) * 0.03), 1.0); double b_66688 = (3.0 + (60.0 * Jpow(num(({ const Value t148315[] = {Value(u_66687), Value(0.25), Value(1.0)}; call(G.ease_27, undefined, t148315, uint32_t(3)); })), 1.4))); double a2_66689 = (16.0 * num(({ const Value t148316[] = {Value(u_66687), Value(0.25), Value(1.0)}; call(G.ease_27, undefined, t148316, uint32_t(3)); }))); double r_66690 = 1.1;
if ((u_66687 < 0.97)) {
{
(void)({ const Value t148317 = P14_66686; ({ const Value t148318[] = {Value(a2_66689), Value((b_66688 + r_66690)), Value(r_66690), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148317, NM(130), SITE(100172), t148318, uint32_t(4)); }); });
(void)({ const Value t148319 = P14_66686; ({ const Value t148320[] = {listed({listed({listed({Value(a2_66689), Value(b_66688)}), listed({Value((a2_66689 - 0.2)), Value((b_66688 - 2.2))})})}), get(P14_66686, NM(365), SITE(100173)), Value(0.7)}; invoke(t148319, NM(372), SITE(100174), t148320, uint32_t(3)); }); });
(void)({ const Value t148321 = P14_66686; ({ const Value t148322[] = {Value((a2_66689 - 0.4)), Value((b_66688 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t148321, NM(259), SITE(100175), t148322, uint32_t(5)); }); });
}
}
(void)({ const Value t148323[] = {K_66683, q2_66684, Value((-5.0)), TX(1297), Value(5.4), TX(7232)}; call(G.lying_2542, undefined, t148323, uint32_t(6)); });
(void)({ const Value t148324[] = {K_66683, q2_66684, Value((-1.4)), made(SHAPE(1209), {Value(1.0), ((u_66687 < 0.25) ? TX(970) : TX(208))})}; call(G.one4_2537, undefined, t148324, uint32_t(4)); });
(void)({ const Value t148325[] = {K_66683, q2_66684, Value(1.4), made(SHAPE(1209), {Value((-1.0)), TX(216)}), Value(1.0)}; call(G.one4_2537, undefined, t148325, uint32_t(5)); });
return undefined;
}
// oldadit 81445
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_66736 = c[0]; Value q2_66737 = c[1]; Value T4_66738 = c[2]; 
Value P14_66739 = f228(K_66736, T4_66738, undefined);
(void)({ const Value t148444 = P14_66739; ({ const Value t148445[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t148446 = K_66736; ({ const Value t148447[] = {({ const Value t148448 = get(K_66736, NM(97), SITE(100251)); ({ const Value t148449[] = {({ const Value t148454 = ({ Value t148451; t148451 = ({ const Value t148453 = ({ Value t148452 = get(K_66736, NM(487), SITE(100252)); element(t148452, get(get(K_66736, NM(309), SITE(100253)), NM(491), SITE(100254))); }); if (t148453.none()) goto L148450; get(t148453, NM(452), SITE(100255)); }); L148450: t148451; }); truthy(t148454) ? t148454 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t148448, NM(393), SITE(100256), t148449, uint32_t(1)); }); }), Value(0.3)}; invoke(t148446, NM(405), SITE(100257), t148447, uint32_t(2)); }); })}; invoke(t148444, NM(129), SITE(100258), t148445, uint32_t(2)); }); });
(void)({ const Value t148455 = P14_66739; ({ const Value t148456[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t148455, NM(129), SITE(100259), t148456, uint32_t(2)); }); });
(void)({ const Value t148457 = P14_66739; ({ const Value t148458[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_66738, NM(361), SITE(100260))))))}; invoke(t148457, NM(372), SITE(100261), t148458, uint32_t(3)); }); });
(void)({ const Value t148459 = P14_66739; ({ const Value t148460[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_66738, NM(361), SITE(100262))))))}; invoke(t148459, NM(372), SITE(100263), t148460, uint32_t(3)); }); });
(void)({ const Value t148461[] = {P14_66739, TX(7327), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board5_2543, undefined, t148461, uint32_t(6)); });
(void)({ const Value t148462 = P14_66739; ({ const Value t148463[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t148462, NM(129), SITE(100264), t148463, uint32_t(2)); }); });
if (((less(({ const Value t148464 = T4_66738; ({ const Value t148465[] = {Value(3.0)}; invoke(t148464, NM(313), SITE(100265), t148465, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_66736, NM(97), SITE(100266)), NM(465), SITE(100267)), Value(2.0), 0)) && less(get(get(K_66736, NM(97), SITE(100268)), NM(465), SITE(100269)), Value((-7.0)), 1))) {
{ double e_66740 = 0.0;
for (; (e_66740 < 5.0); (e_66740 = (e_66740 + 1.0))) {
{
double t_66741 = ({ double t148467 = (num(get(K_66736, NM(90), SITE(100270))) * 1.4); (t148467 + (e_66740 * 1.3)); }); double a2_66742 = (2.6 * std::sin(((t_66741 * 0.7) + e_66740))); double b_66743 = ((3.0 + (1.6 * std::sin(t_66741))) + (e_66740 * 0.5)); double f3_66744 = (0.2 * std::sin(({ double t148468 = (num(get(K_66736, NM(90), SITE(100271))) * 16.0); (t148468 + e_66740); })));
(void)({ const Value t148469 = P14_66739; ({ const Value t148470[] = {listed({listed({Value((a2_66742 - 0.32)), Value((b_66743 + f3_66744))}), listed({Value(a2_66742), Value(b_66743)}), listed({Value((a2_66742 + 0.32)), Value((b_66743 + f3_66744))}), listed({Value(a2_66742), Value((b_66743 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t148469, NM(129), SITE(100272), t148470, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// bathing 84553
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value K_68527 = c[0]; Value i_68528 = c[1]; Value T4_68529 = c[2]; 
if (!truthy(({ const Value t152781[] = {K_68527, i_68528, Value((-20.0)), Value(20.0)}; call(G.wide2_2651, undefined, t152781, uint32_t(4)); }))) {
return undefined;
}
Value y_68530 = ({ const Value t152782 = K_68527; ({ const Value t152783[] = {Value(G.RIVER2_2659), get(i_68528, NM(298), SITE(102879))}; invoke(t152782, NM(420), SITE(102880), t152783, uint32_t(2)); }); }); Value P14_68531 = ({ const Value t152784[] = {K_68527, get(T4_68529, NM(300), SITE(102881)), y_68530, get(T4_68529, NM(361), SITE(102882)), get(T4_68529, NM(92), SITE(102883))}; call(G.pen5_2369, undefined, t152784, uint32_t(5)); });
Value lit6_68532 = ({ const Value t152785[] = {K_68527, get(i_68528, NM(296), SITE(102884)), Value((-1.0))}; call(G.day10_2613, undefined, t152785, uint32_t(3)); });
(void)({ const Value t152786[] = {K_68527, Value((1.0 - num(lit6_68532))), Value(function(w11293, "", 0, {K_68527, i_68528, T4_68529}, 2))}; call(G.show_2615, undefined, t152786, uint32_t(3)); });
(void)({ const Value t152787[] = {K_68527, lit6_68532, Value(function(w11294, "", 0, {i_68528, K_68527, y_68530, T4_68529, P14_68531}, 2))}; call(G.show_2615, undefined, t152787, uint32_t(3)); });
return undefined;
}
// room 85282
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value i_68769 = c[0]; 
return ({ const Value t153547 = ({ Value t153546 = made(SHAPE(1781), {made(SHAPE(1782), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(238)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1641), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(238)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t153546, ({ const Value t153545[] = {i_68769}; call(G.look3_2665, undefined, t153545, uint32_t(1)); })); }); truthy(t153547) ? t153547 : made(SHAPE(1782), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(238)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// shop 85287
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_68770 = c[0]; Value i_68771 = c[1]; Value B8_68772 = c[2]; Value T4_68773 = c[3]; 
Value P14_68774 = ({ const Value t153548[] = {K_68770, ({ const Value t153549 = B8_68772; ({ const Value t153550[] = {Value(0.0)}; invoke(t153549, NM(300), SITE(103397), t153550, uint32_t(1)); }); }), ({ const Value t153551 = B8_68772; ({ const Value t153552[] = {Value(0.0)}; invoke(t153551, NM(367), SITE(103398), t153552, uint32_t(1)); }); }), get(B8_68772, NM(361), SITE(103399)), get(T4_68773, NM(365), SITE(103400))}; call(G.pen5_2369, undefined, t153548, uint32_t(5)); }); Value mat5_68775 = Value(function(w11329, "mat5", 1, {K_68770, T4_68773}, 2)); Value acc_68776 = f11329(get(T4_68773, NM(842), SITE(103401)), K_68770, T4_68773); Value k_68777 = ({ const Value t153553[] = {i_68771}; call(G.look3_2665, undefined, t153553, uint32_t(1)); }); const Value t153554 = K_68770; needObject(t153554); Value L2_68779 = get(t153554, NM(97), SITE(103402));
(void)({ const double t153555 = 1.0; set(get(K_68770, NM(127), SITE(103403)), NM(147), Value(t153555), SITE(103404)); t153555; });
(void)({ Value t153557 = get(K_68770, NM(127), SITE(103406)); ({ const Value t153556 = get(T4_68773, NM(365), SITE(103405)); set(t153557, NM(146), t153556, SITE(103407)); t153556; }); });
if (equal(k_68777, TX(3894))) {
{
Value c2_68782 = ({ Value t153558 = G.STRONG_2621; element(t153558, double(i32((num(f11330(1.0, i_68771)) * 7.0)) | i32(0.0))); });
(void)({ const Value t153559 = P14_68774; ({ const Value t153560[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11329(c2_68782, K_68770, T4_68773)}; invoke(t153559, NM(259), SITE(103408), t153560, uint32_t(5)); }); });
(void)({ const Value t153561 = P14_68774; ({ const Value t153562[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_68776, Value(false)}; invoke(t153561, NM(259), SITE(103409), t153562, uint32_t(6)); }); });
(void)({ const Value t153563 = P14_68774; ({ const Value t153564[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11329(listed({Value(232.0), Value(224.0), Value(202.0)}), K_68770, T4_68773)}; invoke(t153563, NM(129), SITE(103410), t153564, uint32_t(2)); }); });
(void)({ const Value t153565 = P14_68774; ({ const Value t153566[] = {({ Value t153572 = (truthy(({ Value t153568; t153568 = ({ const Value t153569 = get(get(get(K_68770, NM(308), SITE(103411)), NM(287), SITE(103412)), NM(844), SITE(103413)); if (t153569.none()) goto L153567; element(t153569, get(({ const Value t153570 = get(K_68770, NM(308), SITE(103414)); ({ const Value t153571[] = {get(i_68771, NM(283), SITE(103415))}; invoke(t153570, NM(289), SITE(103416), t153571, uint32_t(1)); }); }), NM(291), SITE(103417))); }); L153567: t153568; })) ? listed({TX(7476), TX(7477), TX(7478), TX(7479)}) : listed({TX(7480), TX(7481), TX(7482), TX(7483)})); element(t153572, Jmod(num(get(i_68771, NM(296), SITE(103418))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t153573 = K_68770; ({ const Value t153574[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t153573, NM(359), SITE(103419), t153574, uint32_t(2)); }); })}; invoke(t153565, NM(60), SITE(103420), t153566, uint32_t(5)); }); });
(void)({ const Value t153575 = T4_68773; ({ const Value t153576[] = {B8_68772}; invoke(t153575, NM(534), SITE(103421), t153576, uint32_t(1)); }); });
{ double e_68783 = 0.0;
for (; (e_68783 < 4.0); (e_68783 = (e_68783 + 1.0))) {
(void)({ const Value t153578 = P14_68774; ({ const Value t153579[] = {listed({listed({Value(((-7.4) + (e_68783 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_68783 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_68783 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_68783 * 1.25))), Value(3.0)})}), f11329((truthy(double(i32(e_68783) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_68773, NM(842), SITE(103422))), K_68770, T4_68773)}; invoke(t153578, NM(129), SITE(103423), t153579, uint32_t(2)); }); });
} }
(void)({ const Value t153580 = P14_68774; ({ const Value t153581[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11329(listed({Value(190.0), Value(60.0), Value(48.0)}), K_68770, T4_68773)}; invoke(t153580, NM(259), SITE(103424), t153581, uint32_t(5)); }); });
(void)({ const Value t153582 = P14_68774; ({ const Value t153583[] = {TX(5933), Value(9.5), Value(1.3), Value(0.36), ({ const Value t153584 = K_68770; ({ const Value t153585[] = {G.WHITE22_2618, Value(0.9)}; invoke(t153584, NM(359), SITE(103425), t153585, uint32_t(2)); }); })}; invoke(t153582, NM(60), SITE(103426), t153583, uint32_t(5)); }); });
(void)f3414(K_68770, P14_68774, mat5_68775, 11.8, 2.0);
}
} else {
if (equal(k_68777, TX(7484))) {
{
Value th_68784 = f11329(listed({Value(170.0), Value(138.0), Value(90.0)}), K_68770, T4_68773); Value wood4_68785 = f11329(listed({Value(116.0), Value(86.0), Value(64.0)}), K_68770, T4_68773);
(void)({ const Value t153586[] = {K_68770, P14_68774, mat5_68775, get(i_68771, NM(296), SITE(103427)), made(SHAPE(1783), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_5717, undefined, t153586, uint32_t(5)); });
(void)({ const Value t153587 = P14_68774; ({ const Value t153588[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11329(listed({Value(206.0), Value(152.0), Value(106.0)}), K_68770, T4_68773)}; invoke(t153587, NM(259), SITE(103428), t153588, uint32_t(5)); }); });
(void)({ const Value t153589 = P14_68774; ({ const Value t153590[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11329(listed({Value(122.0), Value(80.0), Value(62.0)}), K_68770, T4_68773), Value(false)}; invoke(t153589, NM(259), SITE(103429), t153590, uint32_t(6)); }); });
(void)({ const Value t153591 = T4_68773; ({ const Value t153592[] = {B8_68772}; invoke(t153591, NM(534), SITE(103430), t153592, uint32_t(1)); }); });
(void)({ const Value t153593 = P14_68774; ({ const Value t153594[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th_68784}; invoke(t153593, NM(129), SITE(103431), t153594, uint32_t(2)); }); });
(void)({ const Value t153595 = P14_68774; ({ const Value t153596[] = {({ const Value t153597 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t153598[] = {Value(function(w11331, "", 1, {}, 2))}; invoke(t153597, NM(41), SITE(103432), t153598, uint32_t(1)); }); }), ({ const Value t153599 = K_68770; ({ const Value t153600[] = {G.BLACK14_2620, Value(0.16)}; invoke(t153599, NM(359), SITE(103433), t153600, uint32_t(2)); }); }), Value(0.8)}; invoke(t153595, NM(372), SITE(103434), t153596, uint32_t(3)); }); });
(void)({ const Value t153601 = P14_68774; ({ const Value t153602[] = {({ const Value t153603 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t153604[] = {Value(function(w11332, "", 1, {}, 2))}; invoke(t153603, NM(41), SITE(103435), t153604, uint32_t(1)); }); }), wood4_68785, Value(Jmax(1.6, (0.2 * num(get(B8_68772, NM(361), SITE(103436))))))}; invoke(t153601, NM(372), SITE(103437), t153602, uint32_t(3)); }); });
(void)({ const Value t153605 = P14_68774; ({ const Value t153606[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11329(listed({Value(74.0), Value(58.0), Value(48.0)}), K_68770, T4_68773)}; invoke(t153605, NM(259), SITE(103438), t153606, uint32_t(5)); }); });
(void)({ const Value t153607 = P14_68774; ({ const Value t153608[] = {({ Value t153609 = listed({TX(7485), TX(7486), TX(7487), TX(7488)}); element(t153609, Jmod(num(get(i_68771, NM(296), SITE(103439))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t153610 = K_68770; ({ const Value t153611[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t153610, NM(359), SITE(103440), t153611, uint32_t(2)); }); })}; invoke(t153607, NM(60), SITE(103441), t153608, uint32_t(5)); }); });
if (less(get(L2_68779, NM(79), SITE(103442)), Value(0.01), 1)) {
for (Walk t153612(listed({Value((-8.6)), Value(8.2)})); t153612.next();) { Value a2_68788 = t153612.now();
(void)({ const Value t153613[] = {K_68770, ({ const Value t153614 = P14_68774; ({ const Value t153615[] = {a2_68788}; invoke(t153614, NM(300), SITE(103443), t153615, uint32_t(1)); }); }), ({ const Value t153616 = P14_68774; ({ const Value t153617[] = {Value(2.4)}; invoke(t153616, NM(367), SITE(103444), t153617, uint32_t(1)); }); }), Value((3.0 * num(get(B8_68772, NM(361), SITE(103445))))), G.WARM14_2619, Value((0.5 * num(get(L2_68779, NM(79), SITE(103446)))))}; call(G.glow2_2370, undefined, t153613, uint32_t(6)); });
}
}
}
} else {
{
Value white2_68789 = f11329(listed({Value(232.0), Value(226.0), Value(210.0)}), K_68770, T4_68773);
(void)({ const Value t153618 = P14_68774; ({ const Value t153619[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_68789}; invoke(t153618, NM(259), SITE(103447), t153619, uint32_t(5)); }); });
(void)({ const Value t153620 = P14_68774; ({ const Value t153621[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11329(listed({Value(112.0), Value(124.0), Value(112.0)}), K_68770, T4_68773)}; invoke(t153620, NM(129), SITE(103448), t153621, uint32_t(2)); }); });
(void)({ const Value t153622 = P14_68774; ({ const Value t153623[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_68789}; invoke(t153622, NM(129), SITE(103449), t153623, uint32_t(2)); }); });
(void)({ const Value t153624 = P14_68774; ({ const Value t153625[] = {TX(7489), Value(0.5), Value(4.7), Value(0.6), ({ const Value t153626 = K_68770; ({ const Value t153627[] = {G.BLACK14_2620, Value(0.55)}; invoke(t153626, NM(359), SITE(103450), t153627, uint32_t(2)); }); })}; invoke(t153624, NM(60), SITE(103451), t153625, uint32_t(5)); }); });
(void)({ const Value t153628 = T4_68773; ({ const Value t153629[] = {B8_68772}; invoke(t153628, NM(534), SITE(103452), t153629, uint32_t(1)); }); });
(void)({ const Value t153630 = P14_68774; ({ const Value t153631[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11329(listed({Value(146.0), Value(80.0), Value(62.0)}), K_68770, T4_68773)}; invoke(t153630, NM(129), SITE(103453), t153631, uint32_t(2)); }); });
(void)({ const Value t153632 = P14_68774; ({ const Value t153633[] = {({ const Value t153634 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t153635[] = {Value(function(w11333, "", 1, {}, 2))}; invoke(t153634, NM(41), SITE(103454), t153635, uint32_t(1)); }); }), f11329(listed({Value(226.0), Value(220.0), Value(204.0)}), K_68770, T4_68773), Value(Jmax(1.5, (0.13 * num(get(B8_68772, NM(361), SITE(103455))))))}; invoke(t153632, NM(372), SITE(103456), t153633, uint32_t(3)); }); });
(void)({ const Value t153636 = P14_68774; ({ const Value t153637[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f11329(listed({Value(74.0), Value(98.0), Value(78.0)}), K_68770, T4_68773)}; invoke(t153636, NM(259), SITE(103457), t153637, uint32_t(5)); }); });
(void)({ const Value t153638 = P14_68774; ({ const Value t153639[] = {({ Value t153640 = listed({TX(7490), TX(7491), TX(7492), TX(7490)}); element(t153640, Jmod(num(get(i_68771, NM(296), SITE(103458))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t153641 = K_68770; ({ const Value t153642[] = {G.WHITE22_2618, Value(0.92)}; invoke(t153641, NM(359), SITE(103459), t153642, uint32_t(2)); }); })}; invoke(t153638, NM(60), SITE(103460), t153639, uint32_t(5)); }); });
Value w_68790 = f11329(listed({Value(140.0), Value(106.0), Value(78.0)}), K_68770, T4_68773);
(void)({ const Value t153643 = P14_68774; ({ const Value t153644[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_68790}; invoke(t153643, NM(259), SITE(103461), t153644, uint32_t(5)); }); });
(void)({ const Value t153645 = P14_68774; ({ const Value t153646[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_68790, Value(1.5)}; invoke(t153645, NM(372), SITE(103462), t153646, uint32_t(3)); }); });
{ double e_68792 = 0.0;
for (; (e_68792 < 7.0); (e_68792 = (e_68792 + 1.0))) {
(void)({ const Value t153648 = P14_68774; ({ const Value t153649[] = {Value((10.3 + (e_68792 * 0.5))), Value(0.94), Value(0.17), f11329(({ Value t153650 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(120.0), Value(156.0), Value(74.0)})}); element(t153650, Jmod(e_68792, 4.0)); }), K_68770, T4_68773), Value(true)}; invoke(t153648, NM(130), SITE(103463), t153649, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// tea 85762
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69017 = c[0]; 
const Value t154280 = S37_69017; needObject(t154280); Value P14_69018 = get(t154280, NM(99), SITE(103860)); Value mat5_69019 = get(t154280, NM(366), SITE(103861)); Value K_69020 = get(t154280, NM(965), SITE(103862));
(void)({ const Value t154281[] = {S37_69017, Value(0.0), Value(3.4), Value(2.15), ({ const Value t154282 = S37_69017; ({ const Value t154283[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154282, NM(896), SITE(103863), t154283, uint32_t(2)); }); })}; call(G.tarp2_5739, undefined, t154281, uint32_t(5)); });
(void)({ const Value t154284[] = {S37_69017, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board6_2678, undefined, t154284, uint32_t(4)); });
(void)({ const Value t154285 = P14_69018; ({ const Value t154286[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t154287[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_69019, undefined, t154287, uint32_t(1)); })}; invoke(t154285, NM(129), SITE(103864), t154286, uint32_t(2)); }); });
(void)({ const Value t154288 = S37_69017; ({ const Value t154289[] = {Value(function(w11404, "", 0, {P14_69018, S37_69017, K_69020}, 2))}; invoke(t154288, NM(1012), SITE(103865), t154289, uint32_t(1)); }); });
(void)f3488(S37_69017, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t154290 = S37_69017; ({ const Value t154291[] = {Value((-0.3)), Value(2.0)}; invoke(t154290, NM(1665), SITE(103866), t154291, uint32_t(2)); }); });
return undefined;
}
// jeeps 86988
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value K_69418 = c[0]; Value i_69419 = c[1]; Value T4_69420 = c[2]; 
const Value t155450 = T4_69420; needObject(t155450); Value r_69421 = get(t155450, NM(313), SITE(104512)); Value H5_69422 = Value(function(w11481, "H5", 1, {K_69418, i_69419}, 2)); double n3_69423 = (5.0 + double(i32((num(({ const Value t155451[] = {Value(1.0)}; call(r_69421, undefined, t155451, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_69424 = ({ const Value t155452[] = {K_69418, T4_69420}; call(G.P0_2704, undefined, t155452, uint32_t(2)); });
{ double e_69426 = 0.0;
for (; (e_69426 < n3_69423); (e_69426 = (e_69426 + 1.0))) {
(void)({ const Value t155454 = K_69418; ({ const Value t155455[] = {made(SHAPE(534), {TX(1763), Value(({ double t155456 = (num(get(i_69419, NM(283), SITE(104513))) - 13.0); (t155456 + (e_69426 * 5.6)); })), Value((less(({ const Value t155457[] = {Value(2.0)}; call(r_69421, undefined, t155457, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t155459 = listed({TX(7498), TX(7499), TX(7500), TX(7501), TX(7502), TX(7503), TX(6110)}); element(t155459, Jmod(num(({ double t155458 = e_69426; add(Value(t155458), get(i_69419, NM(296), SITE(104514))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_69419, NM(298), SITE(104515)), H5_69422}; invoke(t155454, NM(1450), SITE(104516), t155455, uint32_t(3)); }); });
} }
(void)({ const Value t155460 = P14_69424; ({ const Value t155461[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t155462 = T4_69420; ({ const Value t155463[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t155462, NM(366), SITE(104517), t155463, uint32_t(1)); }); })}; invoke(t155460, NM(129), SITE(104518), t155461, uint32_t(2)); }); });
(void)({ const Value t155464 = P14_69424; ({ const Value t155465[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t155466 = T4_69420; ({ const Value t155467[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t155466, NM(366), SITE(104519), t155467, uint32_t(1)); }); })}; invoke(t155464, NM(259), SITE(104520), t155465, uint32_t(5)); }); });
(void)({ const Value t155468 = K_69418; ({ const Value t155469[] = {Value((num(get(i_69419, NM(283), SITE(104521))) - 19.0)), Value((num(get(i_69419, NM(298), SITE(104522))) - 0.6)), ({ Obj* t155470 = object(3); copyInto(t155470, ({ const Value t155471 = K_69418; ({ const Value t155472[] = {get(i_69419, NM(296), SITE(104523))}; invoke(t155471, NM(466), SITE(104524), t155472, uint32_t(1)); }); })); t155470->put(NM(10), TX(638)); t155470->put(NM(121), Value((-1.0))); Value{t155470}; })}; invoke(t155468, NM(312), SITE(104525), t155469, uint32_t(3)); }); });
{ double e_69427 = 0.0;
for (; (e_69427 < 2.0); (e_69427 = (e_69427 + 1.0))) {
(void)({ const Value t155474 = K_69418; ({ const Value t155475[] = {Value(({ double t155476 = (num(get(i_69419, NM(283), SITE(104526))) - 15.5); (t155476 + (e_69427 * 1.2)); })), Value((num(get(i_69419, NM(298), SITE(104527))) - 1.4)), ({ Obj* t155477 = object(3); copyInto(t155477, ({ const Value t155478 = K_69418; ({ const Value t155479[] = {({ Value t155480 = add(get(i_69419, NM(296), SITE(104528)), Value(2.0)); add(t155480, Value(e_69427)); })}; invoke(t155478, NM(466), SITE(104529), t155479, uint32_t(1)); }); })); t155477->put(NM(94), (truthy(e_69427) ? TX(970) : TX(208))); t155477->put(NM(121), Value(1.0)); Value{t155477}; })}; invoke(t155474, NM(312), SITE(104530), t155475, uint32_t(3)); }); });
} }
if (less(get(get(K_69418, NM(97), SITE(104531)), NM(79), SITE(104532)), Value(0.01), 1)) {
(void)({ const Value t155481[] = {K_69418, P14_69424, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM16_2701, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t155481, uint32_t(6)); });
}
return undefined;
}
// rainbow 87043
Value w11485(const Call& c) { Globals& G = *now_; (void)c;     Value K_69463 = c[0]; Value i_69464 = c[1]; Value T4_69465 = c[2]; 
const Value t155598 = T4_69465; needObject(t155598); Value r_69466 = get(t155598, NM(313), SITE(104590)); Value P14_69467 = ({ const Value t155599[] = {K_69463, T4_69465, Value((less(({ const Value t155600[] = {Value(1.0)}; call(r_69466, undefined, t155600, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2704, undefined, t155599, uint32_t(4)); }); const Value t155601 = K_69463; needObject(t155601); Value L2_69468 = get(t155601, NM(97), SITE(104591)); double rows2_69469 = 6.0; Value PAL_69470 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_69471 = Value(array());
(void)({ const Value t155602 = P14_69467; ({ const Value t155603[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t155604 = T4_69465; ({ const Value t155605[] = {listed({Value(82.0), Value(108.0), Value(60.0)})}; invoke(t155604, NM(366), SITE(104592), t155605, uint32_t(1)); }); })}; invoke(t155602, NM(596), SITE(104593), t155603, uint32_t(2)); }); });
{ Box* y_69472 = box(Value((rows2_69469 - 1.0)));
for (bool t155606 = false;; t155606 = true) { if (t155606) { y_69472 = box(y_69472->v); (y_69472->v = Value((num(y_69472->v) - 1.0)));
 } if (!less(y_69472->v, Value(0.0), 3)) break;
{
double w_69473 = (38.0 - (num(y_69472->v) * 4.6));
{ Box* a2_69474 = box(Value(((-w_69473) + (2.0 * num(({ const Value t155610[] = {add(y_69472->v, Value(2.0))}; call(r_69466, undefined, t155610, uint32_t(1)); }))))));
for (bool t155609 = false;; t155609 = true) { if (t155609) { a2_69474 = box(a2_69474->v); (void)(a2_69474->v = ({ Value t155608 = a2_69474->v; add(t155608, Value((5.4 + (1.8 * num(({ const Value t155607[] = {get(i_69464, NM(296), SITE(104594)), y_69472->v, Value(double(i32(num(a2_69474->v)) | i32(0.0)))}; call(G.hash_28, undefined, t155607, uint32_t(3)); })))))); }));
 } if (!less(a2_69474->v, Value((w_69473 - 4.0)), 0)) break;
{
double b_69476 = (({ double t155611 = (num(y_69472->v) * 4.1); (t155611 + (0.8 * num(f11486(1.0, i_69464, y_69472, a2_69474)))); }) - 1.0); double ww_69477 = (4.4 + (1.4 * num(f11486(2.0, i_69464, y_69472, a2_69474)))); double h4_69478 = (less(f11486(3.0, i_69464, y_69472, a2_69474), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t155612 = P14_69467; ({ const Value t155613[] = {a2_69474->v, Value(b_69476), Value(ww_69477), Value(h4_69478), ({ const Value t155614 = T4_69465; ({ const Value t155615[] = {element(PAL_69470, double(i32((num(f11486(4.0, i_69464, y_69472, a2_69474)) * 9.0)) | i32(0.0)))}; invoke(t155614, NM(366), SITE(104595), t155615, uint32_t(1)); }); })}; invoke(t155612, NM(259), SITE(104596), t155613, uint32_t(5)); }); });
if (less(f11486(5.0, i_69464, y_69472, a2_69474), Value(0.6), 0)) {
(void)({ const Value t155616 = P14_69467; ({ const Value t155617[] = {listed({listed({Value((num(a2_69474->v) - 0.4)), Value(((b_69476 + h4_69478) - 0.1))}), listed({add(a2_69474->v, Value(0.5)), Value(((b_69476 + h4_69478) + 1.3))}), listed({Value((num(add(a2_69474->v, Value(ww_69477))) - 0.5)), Value(((b_69476 + h4_69478) + 1.3))}), listed({add(add(a2_69474->v, Value(ww_69477)), Value(0.4)), Value(((b_69476 + h4_69478) - 0.1))})}), ({ const Value t155618 = T4_69465; ({ const Value t155619[] = {({ Value t155620 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t155620, double(i32((num(f11486(6.0, i_69464, y_69472, a2_69474)) * 3.0)) | i32(0.0))); })}; invoke(t155618, NM(366), SITE(104597), t155619, uint32_t(1)); }); })}; invoke(t155616, NM(129), SITE(104598), t155617, uint32_t(2)); }); });
} else {
(void)({ const Value t155621 = P14_69467; ({ const Value t155622[] = {Value((num(a2_69474->v) - 0.1)), Value((b_69476 + h4_69478)), Value((ww_69477 + 0.2)), Value(0.4), ({ const Value t155623 = T4_69465; ({ const Value t155624[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t155623, NM(366), SITE(104599), t155624, uint32_t(1)); }); })}; invoke(t155621, NM(259), SITE(104600), t155622, uint32_t(5)); }); });
}
(void)({ const Value t155625 = P14_69467; ({ const Value t155626[] = {add(a2_69474->v, Value(0.6)), Value(((b_69476 + 0.5) + ((h4_69478 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t155627[] = {K_69463, f11486(7.0, i_69464, y_69472, a2_69474), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t155627, uint32_t(3)); })}; invoke(t155625, NM(259), SITE(104601), t155626, uint32_t(5)); }); });
(void)({ const Value t155628 = P14_69467; ({ const Value t155629[] = {Value((num(add(a2_69474->v, Value(ww_69477))) - 1.8)), Value((b_69476 + 0.5)), Value(1.0), Value(((h4_69478 > 4.0) ? 1.2 : 1.9)), ({ const Value t155630[] = {K_69463, f11486(8.0, i_69464, y_69472, a2_69474), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t155630, uint32_t(3)); })}; invoke(t155628, NM(259), SITE(104602), t155629, uint32_t(5)); }); });
if (less(f11486(9.0, i_69464, y_69472, a2_69474), Value(0.16), 0)) {
(void)({ const Value t155631 = P14_69467; ({ const Value t155632[] = {({ const Value t155633[] = {Value(double(i32((num(a2_69474->v) * 3.0)) | i32(0.0))), add(add(a2_69474->v, Value(ww_69477)), Value(0.6)), Value((b_69476 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob_1580, undefined, t155633, uint32_t(7)); }), ({ const Value t155634 = T4_69465; ({ const Value t155635[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; invoke(t155634, NM(366), SITE(104603), t155635, uint32_t(1)); }); })}; invoke(t155631, NM(129), SITE(104604), t155632, uint32_t(2)); }); });
}
if (less(f11486(10.0, i_69464, y_69472, a2_69474), Value(0.3), 0)) {
(void)({ const Value t155636 = l_69471; ({ const Value t155637[] = {listed({add(a2_69474->v, Value((ww_69477 * 0.5))), Value(((b_69476 + h4_69478) - 0.4))})}; invoke(t155636, NM(5), SITE(104605), t155637, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t155638 = P14_69467; ({ const Value t155639[] = {listed({listed({listed({Value(((-3.0) + (num(y_69472->v) * 0.8))), Value(((num(y_69472->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_69472->v) * 0.8))), Value(((num(y_69472->v) * 4.1) + 2.1))})})}), ({ const Value t155640 = T4_69465; ({ const Value t155641[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t155640, NM(366), SITE(104606), t155641, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_69465, NM(361), SITE(104607))))))}; invoke(t155638, NM(372), SITE(104608), t155639, uint32_t(3)); }); });
}
} }
if (less(get(L2_69468, NM(79), SITE(104609)), Value(0.01), 1)) {
(void)({ const Value t155642[] = {K_69463, P14_69467, l_69471, G.WARM16_2701, Value(0.9), Value(2.4)}; call(G.lampRow_1616, undefined, t155642, uint32_t(6)); });
}
return undefined;
}
// nightmarket 87384
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value K_69724 = c[0]; Value i_69725 = c[1]; Value T4_69726 = c[2]; 
const Value t156368 = T4_69726; needObject(t156368); Value r_69727 = get(t156368, NM(313), SITE(105034)); Value P14_69728 = ({ const Value t156369[] = {K_69724, i_69725, T4_69726}; call(G.PT_2706, undefined, t156369, uint32_t(3)); }); const Value t156370 = K_69724; needObject(t156370); Value L2_69729 = get(t156370, NM(97), SITE(105035)); Value c2_69730 = get(t156370, NM(127), SITE(105036)); Value time_69731 = get(t156370, NM(90), SITE(105037)); double t_69732 = Jmod((Jmod(num(get(get(K_69724, NM(310), SITE(105038)), NM(89), SITE(105039))), 24.0) + 24.0), 24.0); Value open10_69733 = ({ Value t156373 = ({ const Value t156371[] = {Value(t_69732), Value(16.2), Value(17.6)}; call(G.ease_27, undefined, t156371, uint32_t(3)); }); add(t156373, Value(((1.0 - num(({ const Value t156372[] = {Value(t_69732), Value(1.0), Value(2.4)}; call(G.ease_27, undefined, t156372, uint32_t(3)); }))) * ((t_69732 < 12.0) ? 1.0 : 0.0)))); }); Value q2_69734 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_69735 = 2.0;
for (; (y_69735 >= 0.0); (y_69735 = (y_69735 - 1.0))) {
{ double e_69736 = 0.0;
for (; (e_69736 < 11.0); (e_69736 = (e_69736 + 1.0))) {
{
double a2_69737 = ({ double t156376 = ((-24.0) + (e_69736 * 4.4)); (t156376 + (double(i32(y_69735) & i32(1.0)) * 2.2)); }); double b_69738 = (y_69735 * 0.5);
(void)({ const Value t156377 = P14_69728; ({ const Value t156378[] = {listed({listed({Value(a2_69737), Value((b_69738 + 2.1))}), listed({Value((a2_69737 + 2.0)), Value((b_69738 + 3.3))}), listed({Value((a2_69737 + 4.0)), Value((b_69738 + 2.1))})}), ({ const Value t156379 = T4_69726; ({ const Value t156380[] = {element(q2_69734, Jmod(num(({ double t156382 = ({ double t156381 = (e_69736 * 3.0); (t156381 + y_69735); }); add(Value(t156382), get(i_69725, NM(296), SITE(105040))); })), 5.0))}; invoke(t156379, NM(366), SITE(105041), t156380, uint32_t(1)); }); })}; invoke(t156377, NM(129), SITE(105042), t156378, uint32_t(2)); }); });
(void)({ const Value t156383 = P14_69728; ({ const Value t156384[] = {listed({listed({listed({Value((a2_69737 + 0.1)), Value(b_69738)}), listed({Value((a2_69737 + 0.1)), Value((b_69738 + 2.1))})}), listed({listed({Value((a2_69737 + 3.9)), Value(b_69738)}), listed({Value((a2_69737 + 3.9)), Value((b_69738 + 2.1))})})}), ({ const Value t156385 = T4_69726; ({ const Value t156386[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t156385, NM(366), SITE(105043), t156386, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_69726, NM(361), SITE(105044))))))}; invoke(t156383, NM(372), SITE(105045), t156384, uint32_t(3)); }); });
if ((y_69735 == 0.0)) {
{
(void)({ const Value t156387 = P14_69728; ({ const Value t156388[] = {Value((a2_69737 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t156389 = T4_69726; ({ const Value t156390[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t156389, NM(366), SITE(105046), t156390, uint32_t(1)); }); })}; invoke(t156387, NM(259), SITE(105047), t156388, uint32_t(5)); }); });
if (less(open10_69733, Value(0.5), 1)) {
{ double k_69739 = 0.0;
for (; (k_69739 < 6.0); (k_69739 = (k_69739 + 1.0))) {
(void)({ const Value t156392 = P14_69728; ({ const Value t156393[] = {Value(((a2_69737 + 0.7) + (k_69739 * 0.5))), Value(1.05), Value(0.18), ({ const Value t156394 = T4_69726; ({ const Value t156395[] = {({ Value t156397 = G.FRUIT2_1618; element(t156397, Jmod(({ double t156396 = e_69736; (t156396 + k_69739); }), 5.0)); })}; invoke(t156394, NM(366), SITE(105048), t156395, uint32_t(1)); }); }), Value(false)}; invoke(t156392, NM(130), SITE(105049), t156393, uint32_t(5)); }); });
} }
}
}
}
if ((less(open10_69733, Value(0.02), 1) && less(get(L2_69729, NM(79), SITE(105050)), Value(0.01), 1))) {
{
(void)({ const Value t156401 = ({ const Value t156398 = K_69724; ({ const Value t156399[] = {G.WARM16_2701, Value(({ double t156400 = (0.34 * num(open10_69733)); (t156400 * num(get(L2_69729, NM(79), SITE(105051)))); }))}; invoke(t156398, NM(359), SITE(105052), t156399, uint32_t(2)); }); }); set(c2_69730, NM(49), t156401, SITE(105053)); t156401; });
(void)({ const Value t156402 = c2_69730; invoke(t156402, NM(148), SITE(105054), nullptr, uint32_t(0)); });
(void)({ const Value t156403 = c2_69730; ({ const Value t156404[] = {({ const Value t156405 = P14_69728; ({ const Value t156406[] = {Value(a2_69737)}; invoke(t156405, NM(300), SITE(105055), t156406, uint32_t(1)); }); }), ({ const Value t156407 = P14_69728; ({ const Value t156408[] = {Value((b_69738 + 2.1))}; invoke(t156407, NM(367), SITE(105056), t156408, uint32_t(1)); }); })}; invoke(t156403, NM(149), SITE(105057), t156404, uint32_t(2)); }); });
(void)({ const Value t156409 = c2_69730; ({ const Value t156410[] = {({ const Value t156411 = P14_69728; ({ const Value t156412[] = {Value((a2_69737 + 4.0))}; invoke(t156411, NM(300), SITE(105058), t156412, uint32_t(1)); }); }), ({ const Value t156413 = P14_69728; ({ const Value t156414[] = {Value((b_69738 + 2.1))}; invoke(t156413, NM(367), SITE(105059), t156414, uint32_t(1)); }); })}; invoke(t156409, NM(62), SITE(105060), t156410, uint32_t(2)); }); });
(void)({ const Value t156415 = c2_69730; ({ const Value t156416[] = {({ const Value t156417 = P14_69728; ({ const Value t156418[] = {Value((a2_69737 + 4.0))}; invoke(t156417, NM(300), SITE(105061), t156418, uint32_t(1)); }); }), ({ const Value t156419 = P14_69728; ({ const Value t156420[] = {Value(b_69738)}; invoke(t156419, NM(367), SITE(105062), t156420, uint32_t(1)); }); })}; invoke(t156415, NM(62), SITE(105063), t156416, uint32_t(2)); }); });
(void)({ const Value t156421 = c2_69730; ({ const Value t156422[] = {({ const Value t156423 = P14_69728; ({ const Value t156424[] = {Value(a2_69737)}; invoke(t156423, NM(300), SITE(105064), t156424, uint32_t(1)); }); }), ({ const Value t156425 = P14_69728; ({ const Value t156426[] = {Value(b_69738)}; invoke(t156425, NM(367), SITE(105065), t156426, uint32_t(1)); }); })}; invoke(t156421, NM(62), SITE(105066), t156422, uint32_t(2)); }); });
(void)({ const Value t156427 = c2_69730; invoke(t156427, NM(74), SITE(105067), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open10_69733, Value(0.3), 1)) {
{
{ double e_69740 = 0.0;
for (; (e_69740 < 9.0); (e_69740 = (e_69740 + 1.0))) {
(void)({ const Value t156429 = K_69724; ({ const Value t156430[] = {Value(({ double t156433 = ({ double t156431 = (num(get(i_69725, NM(283), SITE(105068))) - 22.0); (t156431 + (e_69740 * 5.2)); }); (t156433 + (2.0 * std::sin(({ double t156432 = (num(time_69731) * 0.15); (t156432 + (e_69740 * 2.0)); })))); })), Value((num(get(i_69725, NM(298), SITE(105069))) - 1.8)), ({ Obj* t156434 = object(5); copyInto(t156434, ({ const Value t156435 = K_69724; ({ const Value t156436[] = {Value(({ double t156437 = Jmod(num(get(i_69725, NM(296), SITE(105070))), 60.0); (t156437 + e_69740); }))}; invoke(t156435, NM(466), SITE(105071), t156436, uint32_t(1)); }); })); t156434->put(NM(121), Value(((std::cos(({ double t156438 = (num(time_69731) * 0.15); (t156438 + (e_69740 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t156434->put(NM(93), (truthy(Jmod(e_69740, 3.0)) ? Value(({ double t156439 = (num(time_69731) * 2.4); (t156439 + e_69740); })) : ({ 0.0; undefined; }))); t156434->put(NM(10), ((Jmod(e_69740, 4.0) == 0.0) ? TX(638) : ({ 0.0; undefined; }))); t156434->put(NM(88), Value(((Jmod(e_69740, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t156434}; })}; invoke(t156429, NM(312), SITE(105072), t156430, uint32_t(3)); }); });
} }
{ double j_69741 = 0.0;
for (; (j_69741 < 3.0); (j_69741 = (j_69741 + 1.0))) {
{ double e_69742 = 0.0;
for (; (e_69742 < 4.0); (e_69742 = (e_69742 + 1.0))) {
{
Value u_69743 = ({ double t156442 = e_69742; f22(time_69731, 0.2, t156442, Value(4.0), Value((j_69741 * 0.1))); });
(void)({ Value t156451 = ({ const Value t156443 = P14_69728; ({ const Value t156444[] = {add(Value(((-15.0) + (j_69741 * 14.0))), u_69743)}; invoke(t156443, NM(300), SITE(105073), t156444, uint32_t(1)); }); }); Value t156452 = ({ const Value t156445 = P14_69728; ({ const Value t156446[] = {Value((1.4 + (4.4 * num(u_69743))))}; invoke(t156445, NM(367), SITE(105074), t156446, uint32_t(1)); }); }); double t156453 = ({ double t156447 = (0.3 + (1.2 * num(u_69743))); (t156447 * num(get(T4_69726, NM(361), SITE(105075)))); }); Value t156454 = ({ const Value t156448 = K_69724; ({ const Value t156449[] = {get(L2_69729, NM(399), SITE(105076)), G.WARM16_2701, Value((0.3 * num(get(L2_69729, NM(79), SITE(105077)))))}; invoke(t156448, NM(360), SITE(105078), t156449, uint32_t(3)); }); }); double t156455 = ({ double t156450 = (0.34 * num(open10_69733)); (t156450 * (1.0 - num(u_69743))); }); f191(c2_69730, t156451, t156452, t156453, t156454, Value(t156455), Value(e_69742)); });
}
} }
} }
if (less(get(L2_69729, NM(79), SITE(105079)), Value(0.01), 1)) {
{
(void)({ const Value t156456[] = {K_69724, P14_69728, ({ const Value t156457 = global(NM(319), SITE(105080)); ({ const Value t156458[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w11517, "", 2, {}, 2))}; invoke(t156457, NM(320), SITE(105081), t156458, uint32_t(2)); }); }), G.WARM16_2701, open10_69733, Value(2.2)}; call(G.lampRow_1616, undefined, t156456, uint32_t(6)); });
(void)({ const Value t156459[] = {K_69724, ({ const Value t156460 = P14_69728; ({ const Value t156461[] = {Value(0.0)}; invoke(t156460, NM(300), SITE(105082), t156461, uint32_t(1)); }); }), ({ const Value t156462 = P14_69728; ({ const Value t156463[] = {Value(3.0)}; invoke(t156462, NM(367), SITE(105083), t156463, uint32_t(1)); }); }), Value((27.0 * num(get(T4_69726, NM(361), SITE(105084))))), G.WARM16_2701, Value(((0.3 * num(get(L2_69729, NM(79), SITE(105085)))) * num(open10_69733)))}; call(G.glow_1567, undefined, t156459, uint32_t(6)); });
}
}
}
}
(void)({ r_69727; undefined; });
return undefined;
}
// function 88561
Value w11600(const Call& c) { (void)c;   const Value K_70332 = c.fn->held_()[0]; const Value i_70333 = c.fn->held_()[1];   
{ double e_70345 = 0.0;
for (; (e_70345 < 3.0); (e_70345 = (e_70345 + 1.0))) {
(void)({ Value t158037 = ({ Value t158035 = add(get(i_70333, NM(283), SITE(106042)), Value(27.0)); add(t158035, Value((e_70345 * 1.3))); }); double t158038 = (num(get(i_70333, NM(298), SITE(106043))) - 1.6); Value t158039 = ({ Value t158036 = get(i_70333, NM(296), SITE(106044)); add(t158036, Value(e_70345)); }); f3611(K_70332, t158037, Value(t158038), t158039, (truthy(double(i32(e_70345) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// green3 89260
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value d_70863 = c[0]; 
return (less(d_70863, Value(105.0), 0) ? Value(1.0) : (less(d_70863, Value(170.0), 0) ? Value((1.0 - num(({ const Value t159610[] = {d_70863, Value(105.0), Value(170.0)}; call(G.ease_27, undefined, t159610, uint32_t(3)); })))) : ({ const Value t159611[] = {d_70863, Value(322.0), Value(362.0)}; call(G.ease_27, undefined, t159611, uint32_t(3)); })));
}
// dry 89521
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value d_70990 = c[0]; 
return Value(((0.16 * num(({ const Value t159740[] = {d_70990}; call(G.green3_2776, undefined, t159740, uint32_t(1)); }))) - 0.42));
}
// ground 91497
Value w11845(const Call& c) { Globals& G = *now_; (void)c;     Value d_71384 = c[0]; 
return ({ const Value t160637[] = {d_71384}; call(G.rice_1573, undefined, t160637, uint32_t(1)); });
}
// species 91741
Value w11851(const Call& c) { (void)c;     Value r_71390 = c[0]; 
return (less(r_71390, Value(0.46), 0) ? listed({TX(7573), Value(14.0), Value(22.0)}) : (less(r_71390, Value(0.72), 0) ? listed({TX(7569), Value(5.0), Value(9.0)}) : (less(r_71390, Value(0.9), 0) ? listed({TX(236), Value(1.6), Value(3.2)}) : listed({TX(7570), Value(9.0), Value(13.0)}))));
}
// keydeer 93650
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value K_72427 = c[0]; Value q2_72428 = c[1]; Value T4_72429 = c[2]; 
double n3_72430 = (1.0 + double(i32((num(({ const Value t163654 = T4_72429; ({ const Value t163655[] = {Value(1.0)}; invoke(t163654, NM(313), SITE(109356), t163655, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72432 = 0.0;
for (; (j_72432 < n3_72430); (j_72432 = (j_72432 + 1.0))) {
(void)({ const Value t163657 = K_72427; ({ const Value t163658[] = {TX(1709), ({ Value t163659 = get(q2_72428, NM(283), SITE(109357)); add(t163659, Value((j_72432 * 1.8))); }), ({ Value t163660 = get(q2_72428, NM(298), SITE(109358)); add(t163660, Value((0.4 * j_72432))); }), made(SHAPE(1822), {Value((less(({ const Value t163661 = T4_72429; ({ const Value t163662[] = {Value((4.0 + j_72432))}; invoke(t163661, NM(313), SITE(109359), t163662, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163663 = (num(get(K_72427, NM(90), SITE(109360))) * 0.3); (t163663 + (j_72432 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(7713), Value(({ double t163664 = (num(get(K_72427, NM(90), SITE(109361))) * 2.0); (t163664 + j_72432); }))})}; invoke(t163657, NM(923), SITE(109362), t163658, uint32_t(4)); }); });
} }
Value P14_72431 = ({ const Value t163665[] = {K_72427, T4_72429}; call(G.small6_2872, undefined, t163665, uint32_t(2)); });
(void)({ const Value t163666 = P14_72431; ({ const Value t163667[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t163668 = T4_72429; ({ const Value t163669[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t163668, NM(74), SITE(109363), t163669, uint32_t(1)); }); }), Value(1.6)}; invoke(t163666, NM(372), SITE(109364), t163667, uint32_t(3)); }); });
(void)({ const Value t163670 = P14_72431; ({ const Value t163671[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t163672 = T4_72429; ({ const Value t163673[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t163672, NM(74), SITE(109365), t163673, uint32_t(1)); }); })}; invoke(t163670, NM(129), SITE(109366), t163671, uint32_t(2)); }); });
(void)({ const Value t163674 = P14_72431; ({ const Value t163675[] = {TX(7714), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t163676 = K_72427; ({ const Value t163677[] = {G.BLACK18_2862}; invoke(t163676, NM(359), SITE(109367), t163677, uint32_t(1)); }); })}; invoke(t163674, NM(60), SITE(109368), t163675, uint32_t(5)); }); });
return undefined;
}
// function 93767
Value w12018(const Call& c) { (void)c;   const Value T4_72513 = c.fn->held_()[0];  Value q22_72521 = c[0]; 
return ({ const Value t163955 = T4_72513; ({ const Value t163956[] = {q22_72521}; invoke(t163955, NM(74), SITE(109553), t163956, uint32_t(1)); }); });
}
// slough 94440
Value w12080(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72854 = c[0]; Value X_72855 = c[1]; 
Value q2_72856 = ({ const Value t164809[] = {sd_72854, Value(std::floor((num(X_72855) / G.POOL3_2958)))}; call(G.pool3_2959, undefined, t164809, uint32_t(2)); });
return Value((truthy(q2_72856) ? Jmax(0.0, (1.0 - (({ double t164810 = std::fabs((num(X_72855) - num(element(q2_72856, 0.0)))); (t164810 / num(element(q2_72856, 1.0))); }) / 0.9))) : 0.0));
}
// function 95653
Value w12147(const Call& c) { (void)c;   const double H5_73356 = num(c.fn->held_()[0]);  Value __73361 = c[0]; Value e_73362 = c[1]; 
return listed({listed({f12145((num(e_73362) * 5.0), H5_73356), Value((num(e_73362) * 5.0))}), listed({Value((-num(f12145(((num(e_73362) * 5.0) + 5.0), H5_73356)))), Value(((num(e_73362) * 5.0) + 5.0))})});
}
// function 95689
Value w12159(const Call& c) { (void)c;     Value x_73401 = c[0]; 
return listed({x_73401, Value((f12151(x_73401) + 6.0))});
}
// harvesters 95852
Value w12169(const Call& c) { Globals& G = *now_; (void)c;     Value K_73515 = c[0]; Value i_73516 = c[1]; Value T4_73517 = c[2]; 
Value P14_73518 = ({ const Value t166903[] = {K_73515, T4_73517}; call(G.P04_2935, undefined, t166903, uint32_t(2)); }); const Value t166904 = T4_73517; needObject(t166904); Value mat5_73519 = get(t166904, NM(366), SITE(111204)); Value r_73520 = get(t166904, NM(313), SITE(111205));
(void)({ const Value t166905 = P14_73518; ({ const Value t166906[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t166907[] = {listed({Value(110.0), Value(140.0), Value(66.0)})}; call(mat5_73519, undefined, t166907, uint32_t(1)); })}; invoke(t166905, NM(259), SITE(111206), t166906, uint32_t(5)); }); });
(void)({ const Value t166908 = P14_73518; ({ const Value t166909[] = {listed({({ const Value t166910 = global(NM(319), SITE(111207)); ({ const Value t166911[] = {made(SHAPE(14), {Value(27.0)}), Value(function(w12170, "", 2, {}, 2))}; invoke(t166910, NM(320), SITE(111208), t166911, uint32_t(2)); }); })}), ({ const Value t166912[] = {listed({Value(124.0), Value(154.0), Value(76.0)})}; call(mat5_73519, undefined, t166912, uint32_t(1)); }), Value(1.4)}; invoke(t166908, NM(372), SITE(111209), t166909, uint32_t(3)); }); });
(void)({ const Value t166913 = P14_73518; ({ const Value t166914[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t166915[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_73519, undefined, t166915, uint32_t(1)); }), Value(false)}; invoke(t166913, NM(129), SITE(111210), t166914, uint32_t(3)); }); });
double u_73521 = (8.0 + (5.0 * std::sin((num(get(K_73515, NM(90), SITE(111211))) * 0.05))));
(void)({ const Value t166916 = P14_73518; ({ const Value t166917[] = {Value((u_73521 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t166918[] = {listed({Value(92.0), Value(140.0), Value(82.0)})}; call(mat5_73519, undefined, t166918, uint32_t(1)); })}; invoke(t166916, NM(259), SITE(111212), t166917, uint32_t(5)); }); });
(void)({ const Value t166919 = P14_73518; ({ const Value t166920[] = {Value((u_73521 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t166921[] = {listed({Value(92.0), Value(140.0), Value(82.0)})}; call(mat5_73519, undefined, t166921, uint32_t(1)); })}; invoke(t166919, NM(259), SITE(111213), t166920, uint32_t(5)); }); });
(void)({ const Value t166922 = P14_73518; ({ const Value t166923[] = {Value((u_73521 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t166924[] = {K_73515, Value(0.3)}; call(G.glass_2943, undefined, t166924, uint32_t(2)); })}; invoke(t166922, NM(259), SITE(111214), t166923, uint32_t(5)); }); });
(void)({ const Value t166925 = P14_73518; ({ const Value t166926[] = {listed({listed({Value((u_73521 + 4.0)), Value(0.6)}), listed({Value((u_73521 + 6.6)), Value(0.1)}), listed({Value((u_73521 + 6.2)), Value(2.6)}), listed({Value((u_73521 + 4.0)), Value(3.2)})}), ({ const Value t166927[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73519, undefined, t166927, uint32_t(1)); })}; invoke(t166925, NM(129), SITE(111215), t166926, uint32_t(2)); }); });
(void)({ const Value t166928 = P14_73518; ({ const Value t166929[] = {listed({listed({listed({Value((u_73521 - 3.6)), Value(3.0)}), listed({Value((u_73521 - 9.0)), Value(5.4)})})}), ({ const Value t166930[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73519, undefined, t166930, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73518, NM(361), SITE(111216))))))}; invoke(t166928, NM(372), SITE(111217), t166929, uint32_t(3)); }); });
(void)({ const Value t166931 = P14_73518; ({ const Value t166932[] = {Value((u_73521 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t166933[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_73519, undefined, t166933, uint32_t(1)); })}; invoke(t166931, NM(259), SITE(111218), t166932, uint32_t(5)); }); });
Value s2_73522 = ({ const bool t166936 = less(({ const Value t166934[] = {K_73515}; call(G.season3_2939, undefined, t166934, uint32_t(1)); }), Value(0.2), 1); !t166936 ? Value(t166936) : ({ const Value t166935[] = {K_73515}; call(G.day13_2940, undefined, t166935, uint32_t(1)); }); });
for (Walk t166937(listed({listed({Value((u_73521 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_73521 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t166937.next();) { const Value t166938 = listOf(t166937.now()); Value a2_73525 = element(t166938, 0.0); Value q2_73526 = element(t166938, 1.0);
{
(void)({ const Value t166939 = P14_73518; ({ const Value t166940[] = {Value((num(a2_73525) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t166941[] = {q2_73526}; call(mat5_73519, undefined, t166941, uint32_t(1)); })}; invoke(t166939, NM(259), SITE(111219), t166940, uint32_t(5)); }); });
(void)({ const Value t166942 = P14_73518; ({ const Value t166943[] = {listed({listed({Value((num(a2_73525) - 3.8)), Value(3.5)}), listed({a2_73525, Value(4.4)}), listed({add(a2_73525, Value(3.8)), Value(3.5)})}), ({ const Value t166944[] = {listed({Value(150.0), Value(146.0), Value(88.0)})}; call(mat5_73519, undefined, t166944, uint32_t(1)); })}; invoke(t166942, NM(129), SITE(111220), t166943, uint32_t(2)); }); });
for (Walk t166945(listed({Value((-2.0)), Value(2.0)})); t166945.next();) { Value x_73527 = t166945.now();
(void)({ const Value t166946 = P14_73518; ({ const Value t166947[] = {add(a2_73525, x_73527), Value(0.8), Value(0.8), ({ const Value t166948[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_73519, undefined, t166948, uint32_t(1)); })}; invoke(t166946, NM(130), SITE(111221), t166947, uint32_t(4)); }); });
}
}
}
if (truthy(s2_73522)) {
{
{ double e_73528 = 0.0;
for (; (e_73528 < 8.0); (e_73528 = (e_73528 + 1.0))) {
{
Value v_73529 = ({ Value t166950 = get(K_73515, NM(90), SITE(111222)); f22(t166950, 1.6, e_73528, Value(8.0), undefined); });
(void)({ const Value t166951 = P14_73518; ({ const Value t166952[] = {Value(((u_73521 - 9.0) - (num(v_73529) * 2.0))), Value((5.4 - ((num(v_73529) * num(v_73529)) * 1.6))), Value(0.12), ({ const Value t166953[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_73519, undefined, t166953, uint32_t(1)); }), Value(false)}; invoke(t166951, NM(130), SITE(111223), t166952, uint32_t(5)); }); });
}
} }
{ double e_73530 = 0.0;
for (; (e_73530 < 4.0); (e_73530 = (e_73530 + 1.0))) {
(void)({ Value t166964 = get(K_73515, NM(127), SITE(111224)); Value t166965 = ({ const Value t166955 = P14_73518; ({ const Value t166956[] = {Value(((u_73521 + 2.0) - (e_73530 * 3.0)))}; invoke(t166955, NM(300), SITE(111225), t166956, uint32_t(1)); }); }); Value t166966 = ({ const Value t166957 = P14_73518; ({ const Value t166958[] = {Value((1.6 + (e_73530 * 0.4)))}; invoke(t166957, NM(367), SITE(111226), t166958, uint32_t(1)); }); }); double t166967 = ({ double t166959 = (1.4 + (0.5 * e_73530)); (t166959 * num(get(P14_73518, NM(361), SITE(111227)))); }); Value t166968 = ({ const Value t166960 = K_73515; ({ const Value t166961[] = {({ const Value t166962 = get(K_73515, NM(97), SITE(111228)); ({ const Value t166963[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t166962, NM(393), SITE(111229), t166963, uint32_t(1)); }); }), get(get(K_73515, NM(97), SITE(111230)), NM(399), SITE(111231)), Value(0.3)}; invoke(t166960, NM(360), SITE(111232), t166961, uint32_t(3)); }); }); f191(t166964, t166965, t166966, t166967, t166968, Value(0.16), Value(e_73530)); });
} }
}
}
{ double e_73531 = 0.0;
for (; (e_73531 < 7.0); (e_73531 = (e_73531 + 1.0))) {
(void)({ const Value t166970 = K_73515; ({ const Value t166971[] = {TX(6501), Value(({ double t166974 = ({ double t166972 = (num(get(i_73516, NM(283), SITE(111233))) - 30.0); (t166972 + (e_73531 * 4.4)); }); (t166974 + (2.0 * num(({ const Value t166973[] = {Value(e_73531)}; call(r_73520, undefined, t166973, uint32_t(1)); })))); })), Value(({ Value t166976 = get(i_73516, NM(298), SITE(111234)); (num(t166976) - (2.0 * num(({ const Value t166975[] = {Value((e_73531 + 9.0))}; call(r_73520, undefined, t166975, uint32_t(1)); })))); })), made(SHAPE(1462), {Value((less(({ const Value t166977[] = {Value((e_73531 + 20.0))}; call(r_73520, undefined, t166977, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7739)})}; invoke(t166970, NM(923), SITE(111235), t166971, uint32_t(4)); }); });
} }
(void)({ const Value t166978 = K_73515; ({ const Value t166979[] = {made(SHAPE(534), {TX(1680), Value((num(add(get(i_73516, NM(283), SITE(111236)), Value(u_73521))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1000), Value(0.0), Value(1.0), Value(!truthy(s2_73522))}), Value((num(get(i_73516, NM(298), SITE(111237))) - 1.0)), Value(function(w12171, "", 1, {K_73515, i_73516}, 2))}; invoke(t166978, NM(1450), SITE(111238), t166979, uint32_t(3)); }); });
return undefined;
}
// species 97114
Value w12298(const Call& c) { (void)c;     Value r_74143 = c[0]; 
return (less(r_74143, Value(0.4), 0) ? listed({TX(2137), Value(7.0), Value(12.0)}) : (less(r_74143, Value(0.6), 0) ? listed({TX(2139), Value(8.0), Value(12.0)}) : (less(r_74143, Value(0.8), 0) ? listed({TX(2181), Value(2.0), Value(4.0)}) : listed({TX(2145), Value(5.0), Value(9.0)}))));
}
// goes 98296
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value K_74372 = c[0]; Value X_74373 = c[1]; Value z_74374 = c[2]; Value seed2_74375 = c[3]; Value len_74376 = c[4]; Value v_74377 = c[5]; Value t169023 = c[6]; if (t169023.undef()) t169023 = Value(object()); Value o_74378 = t169023; Value f3_74379 = c[7]; 
double dir_74380 = (less(({ const Value t169024[] = {seed2_74375, Value(31.0)}; call(G.hash_28, undefined, t169024, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t169027 = listOf(({ const Value t169025[] = {get(K_74372, NM(90), SITE(112376)), v_74377, len_74376, Value((num(({ const Value t169026[] = {seed2_74375, Value(32.0)}; call(G.hash_28, undefined, t169026, uint32_t(2)); })) * num(len_74376))), Value(4.0)}; call(G.way_1703, undefined, t169025, uint32_t(5)); })); Value u_74381 = element(t169027, 0.0); Value a2_74382 = element(t169027, 1.0); Value k_74383 = ({ const Value t169028 = K_74372; ({ const Value t169029[] = {seed2_74375}; invoke(t169028, NM(466), SITE(112377), t169029, uint32_t(1)); }); });
if (less(a2_74382, Value(0.02), 0)) {
return undefined;
}
Value c2_74384 = get(K_74372, NM(127), SITE(112378)); Value g_74385 = get(c2_74384, NM(72), SITE(112379));
(void)({ const double t169030 = (num(g_74385) * num(a2_74382)); set(c2_74384, NM(72), Value(t169030), SITE(112380)); t169030; });
if (truthy(f3_74379)) {
(void)({ const Value t169031[] = {add(X_74373, Value((dir_74380 * num(u_74381)))), Value(dir_74380), u_74381}; call(f3_74379, undefined, t169031, uint32_t(3)); });
} else {
(void)({ const Value t169032 = K_74372; ({ const Value t169033[] = {add(X_74373, Value((dir_74380 * num(u_74381)))), z_74374, ({ Obj* t169034 = object(4); copyInto(t169034, k_74383); t169034->put(NM(121), Value(dir_74380)); t169034->put(NM(93), Value(((num(u_74381) / 0.72) * M_PI))); copyInto(t169034, o_74378); Value{t169034}; })}; invoke(t169032, NM(312), SITE(112381), t169033, uint32_t(3)); }); });
}
(void)({ const Value t169035 = g_74385; set(c2_74384, NM(72), t169035, SITE(112382)); t169035; });
return undefined;
}
// function 99165
Value w12392(const Call& c) { (void)c;   Box* q2_74585 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __74588 = c[0]; Value e_74589 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_74589)) / 12.0))), Value(f12391((num(e_74589) / 12.0), q2_74585))});
}
// oysterrafts 99512
Value w12423(const Call& c) { Globals& G = *now_; (void)c;     Value K_74847 = c[0]; Value i_74848 = c[1]; Value T4_74849 = c[2]; 
{ double e_74852 = 0.0;
for (; (e_74852 < 5.0); (e_74852 = (e_74852 + 1.0))) {
for (Walk t170372(listed({Value(0.0), Value(1.0)})); t170372.next();) { Value k_74853 = t170372.now();
{
Value z2_74854 = ({ Value t170373 = get(i_74848, NM(298), SITE(113074)); add(t170373, Value((16.0 * num(k_74853)))); }); Value P15_74855 = ({ const Value t170374[] = {K_74847, ({ const Value t170375 = K_74847; ({ const Value t170376[] = {Value(({ double t170378 = ({ double t170377 = (num(get(i_74848, NM(283), SITE(113075))) - 60.0); (t170377 + (e_74852 * 27.0)); }); (t170378 + (num(k_74853) * 12.0)); })), z2_74854}; invoke(t170375, NM(419), SITE(113076), t170376, uint32_t(2)); }); }), Value((num(({ const Value t170379 = K_74847; ({ const Value t170380[] = {Value(0.0), z2_74854}; invoke(t170379, NM(420), SITE(113077), t170380, uint32_t(2)); }); })) - 0.1)), Value(({ Value t170381 = get(K_74847, NM(101), SITE(113078)); (num(t170381) / num(add(z2_74854, get(K_74847, NM(409), SITE(113079))))); })), get(T4_74849, NM(92), SITE(113080))}; call(G.pen4_1643, undefined, t170374, uint32_t(5)); });
(void)({ const Value t170382 = P15_74855; ({ const Value t170383[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t170384 = T4_74849; ({ const Value t170385[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t170384, NM(366), SITE(113081), t170385, uint32_t(1)); }); })}; invoke(t170382, NM(259), SITE(113082), t170383, uint32_t(5)); }); });
(void)({ const Value t170386 = P15_74855; ({ const Value t170387[] = {({ const Value t170388 = global(NM(319), SITE(113083)); ({ const Value t170389[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w12424, "", 2, {}, 2))}; invoke(t170388, NM(320), SITE(113084), t170389, uint32_t(2)); }); }), ({ const Value t170390 = T4_74849; ({ const Value t170391[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t170390, NM(366), SITE(113085), t170391, uint32_t(1)); }); }), Value(1.0)}; invoke(t170386, NM(372), SITE(113086), t170387, uint32_t(3)); }); });
}
}
} }
double z_74850 = (num(get(i_74848, NM(298), SITE(113087))) - 6.0); Value P14_74851 = ({ const Value t170392[] = {K_74847, ({ const Value t170393 = K_74847; ({ const Value t170394[] = {add(get(i_74848, NM(283), SITE(113088)), Value(8.0)), Value(z_74850)}; invoke(t170393, NM(419), SITE(113089), t170394, uint32_t(2)); }); }), ({ const Value t170395 = K_74847; ({ const Value t170396[] = {Value(0.0), Value(z_74850)}; invoke(t170395, NM(420), SITE(113090), t170396, uint32_t(2)); }); }), Value(({ Value t170397 = get(K_74847, NM(101), SITE(113091)); (num(t170397) / num(add(Value(z_74850), get(K_74847, NM(409), SITE(113092))))); })), get(T4_74849, NM(92), SITE(113093))}; call(G.pen4_1643, undefined, t170392, uint32_t(5)); });
(void)({ const Value t170398[] = {K_74847, P14_74851, get(i_74848, NM(296), SITE(113094)), get(T4_74849, NM(366), SITE(113095))}; call(G.boat3_3073, undefined, t170398, uint32_t(4)); });
if (less(get(get(K_74847, NM(97), SITE(113096)), NM(389), SITE(113097)), Value(0.3), 1)) {
(void)get(K_74847, NM(312), SITE(113098));
}
return undefined;
}
// monkeybath 99761
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value K_75022 = c[0]; Value i_75023 = c[1]; Value T4_75024 = c[2]; 
Value P14_75025 = ({ const Value t170937[] = {K_75022, T4_75024}; call(G.at6_3053, undefined, t170937, uint32_t(2)); }); Value f3_75026 = ({ const Value t170938[] = {K_75022}; call(G.near6_1563, undefined, t170938, uint32_t(1)); }); Value s2_75027 = get(i_75023, NM(296), SITE(113376));
{ double e_75028 = 0.0;
for (; (e_75028 < 9.0); (e_75028 = (e_75028 + 1.0))) {
(void)({ const Value t170940 = P14_75025; ({ const Value t170941[] = {({ const Value t170942[] = {add(s2_75027, Value(e_75028)), Value(((-6.0) + (e_75028 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_75028 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob_1580, undefined, t170942, uint32_t(7)); }), ({ const Value t170943[] = {(truthy(({ const bool t170944 = less(get(K_75022, NM(445), SITE(113377)), Value(0.4), 1); !t170944 ? Value(t170944) : Value(double(i32(e_75028) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_75026, undefined, t170943, uint32_t(1)); })}; invoke(t170940, NM(129), SITE(113378), t170941, uint32_t(2)); }); });
} }
(void)({ const Value t170945 = P14_75025; ({ const Value t170946[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t170947 = K_75022; ({ const Value t170948[] = {({ const Value t170949 = K_75022; ({ const Value t170950[] = {get(get(K_75022, NM(97), SITE(113379)), NM(399), SITE(113380)), ({ const Value t170951 = get(K_75022, NM(97), SITE(113381)); ({ const Value t170952[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t170951, NM(393), SITE(113382), t170952, uint32_t(1)); }); }), Value(0.5)}; invoke(t170949, NM(360), SITE(113383), t170950, uint32_t(3)); }); })}; invoke(t170947, NM(359), SITE(113384), t170948, uint32_t(1)); }); }), Value(false)}; invoke(t170945, NM(129), SITE(113385), t170946, uint32_t(3)); }); });
{ double e_75029 = 0.0;
for (; (e_75029 < 6.0); (e_75029 = (e_75029 + 1.0))) {
{
double a2_75030 = ((-4.0) + (e_75029 * 1.7));
if ((Jmod(e_75029, 3.0) < 2.0)) {
{
(void)({ const Value t170954 = P14_75025; ({ const Value t170955[] = {Value(a2_75030), Value(0.5), Value(0.26), ({ const Value t170956[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_75026, undefined, t170956, uint32_t(1)); })}; invoke(t170954, NM(130), SITE(113386), t170955, uint32_t(4)); }); });
(void)({ const Value t170957 = P14_75025; ({ const Value t170958[] = {Value((a2_75030 + 0.06)), Value(0.5), Value(0.15), ({ const Value t170959[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_75026, undefined, t170959, uint32_t(1)); }), Value(false)}; invoke(t170957, NM(130), SITE(113387), t170958, uint32_t(5)); }); });
}
} else {
(void)({ const Value t170960 = K_75022; ({ const Value t170961[] = {TX(595), add(get(i_75023, NM(283), SITE(113388)), Value(a2_75030)), get(i_75023, NM(298), SITE(113389)), made(SHAPE(1848), {Value((truthy(double(i32(e_75029) & i32(1.0))) ? 1.0 : (-1.0))), TX(7915), TX(7916)})}; invoke(t170960, NM(923), SITE(113390), t170961, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t170962[] = {K_75022, P14_75025, Value((-5.2)), Value(6.2), Value((-0.62)), s2_75027, Value(9.0)}; call(G.rim_3076, undefined, t170962, uint32_t(7)); });
{ double e_75031 = 0.0;
for (; (e_75031 < 3.0); (e_75031 = (e_75031 + 1.0))) {
(void)({ const Value t170964[] = {K_75022, P14_75025, Value(((-3.0) + (e_75031 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_75027, Value(e_75031))}; call(G.steam_1701, undefined, t170964, uint32_t(8)); });
} }
(void)({ const Value t170965[] = {K_75022, P14_75025, listed({listed({Value((-9.0)), Value(9.0), TX(2207)}), listed({Value(9.0), Value(13.0), TX(2244)}), listed({Value(12.0), Value(11.0), TX(2244)})}), s2_75027}; call(G.trees_3058, undefined, t170965, uint32_t(4)); });
return undefined;
}
// yukatas 100614
Value w12534(const Call& c) { Globals& G = *now_; (void)c;     Value K_75583 = c[0]; Value q2_75584 = c[1]; Value T4_75585 = c[2]; 
double n3_75586 = (2.0 + double(i32((num(({ const Value t172445 = T4_75585; ({ const Value t172446[] = {Value(3.0)}; invoke(t172445, NM(313), SITE(114211), t172446, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t172447[] = {K_75583, q2_75584, T4_75585, Value(n3_75586), Value(40.0), Value(0.7), Value(function(w12535, "", 4, {K_75583, q2_75584, T4_75585}, 2))}; call(G.walkers3_3096, undefined, t172447, uint32_t(7)); });
return undefined;
}
// function 101073
Value w12588(const Call& c) { (void)c;     Value __75925 = c[0]; Value e_75926 = c[1]; 
return listed({add(Value((-6.0)), e_75926), Value((3.3 - (0.5 * std::sin(((num(e_75926) / 12.0) * M_PI)))))});
}
// snowpoles 101092
Value w12590(const Call& c) { Globals& G = *now_; (void)c;     Value K_75936 = c[0]; Value q2_75937 = c[1]; Value T4_75938 = c[2]; 
Value P14_75939 = ({ const Value t173510[] = {K_75936, T4_75938}; call(G.at7_3092, undefined, t173510, uint32_t(2)); }); Value f3_75940 = ({ const Value t173511[] = {K_75936}; call(G.near6_1563, undefined, t173511, uint32_t(1)); });
for (Walk t173512(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t173512.next();) { Value a2_75941 = t173512.now();
{
(void)({ const Value t173513 = P14_75939; ({ const Value t173514[] = {listed({listed({listed({a2_75941, Value(0.0)}), listed({a2_75941, Value(4.6)})}), listed({listed({a2_75941, Value(4.5)}), listed({add(a2_75941, Value(0.7)), Value(4.5)})})}), ({ const Value t173515[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_75940, undefined, t173515, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_75939, NM(361), SITE(114813))))))}; invoke(t173513, NM(372), SITE(114814), t173514, uint32_t(3)); }); });
for (Walk t173516(listed({Value(0.8), Value(2.0), Value(3.2)})); t173516.next();) { Value y_75942 = t173516.now();
(void)({ const Value t173517 = P14_75939; ({ const Value t173518[] = {Value((num(a2_75941) - 0.06)), y_75942, Value(0.12), Value(0.6), ({ const Value t173519[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_75940, undefined, t173519, uint32_t(1)); }), Value(false)}; invoke(t173517, NM(259), SITE(114815), t173518, uint32_t(6)); }); });
}
(void)({ const Value t173520 = P14_75939; ({ const Value t173521[] = {listed({listed({add(a2_75941, Value(0.42)), Value(4.5)}), listed({add(a2_75941, Value(1.0)), Value(4.5)}), listed({add(a2_75941, Value(0.71)), Value(3.9)})}), ({ const Value t173522[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_75940, undefined, t173522, uint32_t(1)); })}; invoke(t173520, NM(129), SITE(114816), t173521, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 105462
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76910 = c[0]; 
for (Walk t176494(listed({Value(98.0), Value(128.0), Value(158.0)})); t176494.next();) { Value y_76911 = t176494.now();
{
(void)({ const Value t176495 = P14_76910; ({ const Value t176496[] = {({ const Value t176497[] = {Value((-122.0)), y_76911, Value(122.0), add(y_76911, Value(5.0))}; call(G.bx_3204, undefined, t176497, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t176495, NM(101), SITE(116234), t176496, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 105613
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76938 = c[0]; 
Value v_76939 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4073(P14_76938, v_76939, TX(32), made(SHAPE(598), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t176723 = P14_76938; ({ const Value t176724[] = {TX(8154), Value(2.4), TX(1435), Value(1.0)}; invoke(t176723, NM(330), SITE(116299), t176724, uint32_t(4)); }); });
(void)({ const Value t176725[] = {P14_76938, Value(131.0), Value(108.0)}; call(G.wipe2_3221, undefined, t176725, uint32_t(3)); });
(void)({ const Value t176726 = P14_76938; ({ const Value t176727[] = {({ const Value t176728[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t176728, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t176726, NM(101), SITE(116300), t176727, uint32_t(2)); }); });
(void)({ const Value t176729 = P14_76938; ({ const Value t176730[] = {({ const Value t176731[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3204, undefined, t176731, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t176729, NM(101), SITE(116301), t176730, uint32_t(3)); }); });
for (Walk t176732(listed({Value(80.0), Value(102.0)})); t176732.next();) { Value x_76940 = t176732.now();
{
(void)({ const Value t176733 = P14_76938; ({ const Value t176734[] = {TX(318), ({ const Value t176735[] = {x_76940, Value(86.0), Value(8.6)}; call(G.ov_3205, undefined, t176735, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t176733, NM(383), SITE(116302), t176734, uint32_t(3)); }); });
(void)({ const Value t176736 = P14_76938; ({ const Value t176737[] = {({ const Value t176738[] = {x_76940, Value(86.0), Value(9.4)}; call(G.ov_3205, undefined, t176738, uint32_t(3)); }), Value(1.6), TX(1434), Value(0.9)}; invoke(t176736, NM(1710), SITE(116303), t176737, uint32_t(4)); }); });
}
}
(void)({ const Value t176739 = P14_76938; ({ const Value t176740[] = {TX(1738), ({ const Value t176741[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3204, undefined, t176741, uint32_t(5)); })}; invoke(t176739, NM(383), SITE(116304), t176740, uint32_t(2)); }); });
(void)({ const Value t176742 = P14_76938; ({ const Value t176743[] = {({ const Value t176744[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3204, undefined, t176744, uint32_t(5)); }), TX(1435), Value(0.1)}; invoke(t176742, NM(343), SITE(116305), t176743, uint32_t(3)); }); });
(void)({ const Value t176745[] = {P14_76938, ({ const Value t176746[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3204, undefined, t176746, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3229, undefined, t176745, uint32_t(4)); });
(void)({ const Value t176747[] = {P14_76938, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3228, undefined, t176747, uint32_t(6)); });
(void)({ const Value t176748[] = {P14_76938, Value(38.0), Value(62.0), TX(2304), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_5876, undefined, t176748, uint32_t(7)); });
(void)({ const Value t176749 = P14_76938; ({ const Value t176750[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t176749, NM(676), SITE(116306), t176750, uint32_t(4)); }); });
(void)({ const Value t176751 = P14_76938; ({ const Value t176752[] = {({ const Value t176753[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3204, undefined, t176753, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t176751, NM(101), SITE(116307), t176752, uint32_t(2)); }); });
(void)({ const Value t176754 = P14_76938; ({ const Value t176755[] = {({ const Value t176756[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3204, undefined, t176756, uint32_t(5)); }), TX(1437)}; invoke(t176754, NM(343), SITE(116308), t176755, uint32_t(2)); }); });
return undefined;
}
// nose 105861
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76973 = c[0]; 
(void)({ Value t177003 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4073(P14_76973, t177003, TX(32), made(SHAPE(1871), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t177005 = ({ const Value t177004[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3203, undefined, t177004, uint32_t(4)); }); f4053(P14_76973, t177005, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t177006 = P14_76973; ({ const Value t177007[] = {TX(1738), ({ const Value t177008[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3204, undefined, t177008, uint32_t(5)); })}; invoke(t177006, NM(383), SITE(116374), t177007, uint32_t(2)); }); });
(void)({ const Value t177009 = P14_76973; ({ const Value t177010[] = {({ const Value t177011[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3204, undefined, t177011, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t177009, NM(330), SITE(116375), t177010, uint32_t(4)); }); });
(void)({ const Value t177012[] = {P14_76973, ({ const Value t177013[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3204, undefined, t177013, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3229, undefined, t177012, uint32_t(4)); });
(void)({ const Value t177014[] = {P14_76973, Value(34.0), Value(53.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5876, undefined, t177014, uint32_t(6)); });
(void)({ const Value t177015[] = {P14_76973, Value(44.0)}; call(G.keip_3275, undefined, t177015, uint32_t(2)); });
return undefined;
}
// tape 106007
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76985 = c[0]; Value x_76986 = c[1]; Value y02_76987 = c[2]; Value y12_76988 = c[3]; 
{ Value y_76989 = y02_76987;
for (; ({ Value t177090 = y_76989; less(t177090, Value((num(y12_76988) - 14.0)), 0); }); (void)(y_76989 = add(y_76989, Value(24.0)))) {
(void)({ const Value t177091 = P14_76985; ({ const Value t177092[] = {({ const Value t177093[] = {Value((num(x_76986) - 2.0)), y_76989, add(x_76986, Value(2.0)), add(y_76989, Value(16.0))}; call(G.bx_3204, undefined, t177093, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t177091, NM(343), SITE(116394), t177092, uint32_t(3)); }); });
} }
{ double q2_76990 = 6.0;
for (; ({ double t177095 = q2_76990; (t177095 < (num(x_76986) - 10.0)); }); (void)(q2_76990 = (q2_76990 + 24.0))) {
(void)({ const Value t177096 = P14_76985; ({ const Value t177097[] = {({ const Value t177098[] = {Value(q2_76990), Value((num(y12_76988) - 4.0)), Value((q2_76990 + 16.0)), y12_76988}; call(G.bx_3204, undefined, t177098, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t177096, NM(343), SITE(116395), t177097, uint32_t(3)); }); });
} }
return undefined;
}
// face 106902
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77162 = c[0]; 
(void)({ const Value t177889 = P14_77162; ({ const Value t177890[] = {({ const Value t177891[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3204, undefined, t177891, uint32_t(4)); }), TX(1435), Value(0.55)}; invoke(t177889, NM(101), SITE(116646), t177890, uint32_t(3)); }); });
return undefined;
}
// first 106941
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77171 = c[0]; 
(void)({ const Value t177948[] = {P14_77171, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3295, undefined, t177948, uint32_t(4)); });
return undefined;
}
// back 106970
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77182 = c[0]; 
(void)({ const Value t177974 = P14_77182; ({ const Value t177975[] = {({ const Value t177976[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3203, undefined, t177976, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1435), Value(0.22)}), listed({Value(1.0), TX(1578), Value(0.06)})})}; invoke(t177974, NM(362), SITE(116670), t177975, uint32_t(4)); }); });
{ double x_77183 = 14.0;
for (; (x_77183 < 116.0); (void)(x_77183 = (x_77183 + 25.0))) {
(void)({ const Value t177978 = P14_77182; ({ const Value t177979[] = {glue({TX(2295), Value(x_77183), TX(8223), ({ const Value t177980[] = {Value((x_77183 * 1.07))}; call(G.N4_3201, undefined, t177980, uint32_t(1)); }), TX(8224)}), Value(3.0), TX(1427), Value(0.8)}; invoke(t177978, NM(1710), SITE(116671), t177979, uint32_t(4)); }); });
(void)({ const Value t177981 = P14_77182; ({ const Value t177982[] = {glue({TX(2295), Value((x_77183 + 1.8)), TX(8223), ({ const Value t177983[] = {Value(((x_77183 * 1.07) + 1.8))}; call(G.N4_3201, undefined, t177983, uint32_t(1)); }), TX(8224)}), Value(0.7), TX(1578), Value(0.35)}; invoke(t177981, NM(1710), SITE(116672), t177982, uint32_t(4)); }); });
} }
(void)({ const Value t177984 = P14_77182; ({ const Value t177985[] = {({ const Value t177986[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3204, undefined, t177986, uint32_t(5)); }), TX(1368)}; invoke(t177984, NM(101), SITE(116673), t177985, uint32_t(2)); }); });
(void)({ const Value t177987 = P14_77182; ({ const Value t177988[] = {({ const Value t177989[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3204, undefined, t177989, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t177987, NM(330), SITE(116674), t177988, uint32_t(4)); }); });
(void)({ const Value t177990 = P14_77182; ({ const Value t177991[] = {({ const Value t177992[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3204, undefined, t177992, uint32_t(5)); }), Value(1.0), TX(2299), Value(0.8)}; invoke(t177990, NM(330), SITE(116675), t177991, uint32_t(4)); }); });
(void)f4093(P14_77182, Value(126.0), MISSING);
(void)({ const Value t177993[] = {P14_77182, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3293, undefined, t177993, uint32_t(4)); });
return undefined;
}
// function 107422
Value w13026(const Call& c) { (void)c;   const Value draw4_77257 = c.fn->held_()[0];  Value P14_77258 = c[0]; 
Value o_77259 = get(P14_77258, NM(133), SITE(116843));
(void)({ const Value t178521 = ({ Obj* t178520 = object(2); copyInto(t178520, o_77259); t178520->put(NM(155), Value(true)); Value{t178520}; }); set(P14_77258, NM(133), t178521, SITE(116844)); t178521; });
(void)({ const Value t178522[] = {P14_77258}; call(draw4_77257, undefined, t178522, uint32_t(1)); });
(void)({ const Value t178523 = o_77259; set(P14_77258, NM(133), t178523, SITE(116845)); t178523; });
return undefined;
}
// pane7 115002
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79104 = c[0]; Value frame5_79105 = c[1]; Value glass3_79106 = c[2]; Value y02_79107 = c[3]; Value y12_79108 = c[4]; Value seats2_79109 = c[5]; 
(void)({ const Value t192216 = P14_79104; ({ const Value t192217[] = {frame5_79105, TX(1435)}; invoke(t192216, NM(101), SITE(121625), t192217, uint32_t(2)); }); });
(void)({ const Value t192218 = P14_79104; ({ const Value t192219[] = {glass3_79106, y02_79107, y12_79108, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t192218, NM(362), SITE(121626), t192219, uint32_t(4)); }); });
for (Walk t192220(({ const Value t192222 = seats2_79109; truthy(t192222) ? t192222 : Value(array()); })); t192220.next();) { const Value t192221 = listOf(t192220.now()); Value x_79110 = element(t192221, 0.0); Value y_79111 = element(t192221, 1.0); Value w_79112 = element(t192221, 2.0); Value h4_79113 = element(t192221, 3.0);
(void)({ const Value t192223 = P14_79104; ({ const Value t192224[] = {({ const Value t192225[] = {x_79110, y_79111, w_79112, h4_79113, Value(3.0)}; call(G.rr_3444, undefined, t192225, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t192223, NM(343), SITE(121627), t192224, uint32_t(3)); }); });
}
return undefined;
}
// draw 117012
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79622 = c[0]; 
(void)({ const Value t195666 = P14_79622; ({ const Value t195667[] = {({ const Value t195668[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3412, undefined, t195668, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t195666, NM(330), SITE(122949), t195667, uint32_t(4)); }); });
(void)({ const Value t195669 = P14_79622; ({ const Value t195670[] = {({ const Value t195671[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3412, undefined, t195671, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t195669, NM(330), SITE(122950), t195670, uint32_t(4)); }); });
(void)({ const Value t195672 = P14_79622; ({ const Value t195673[] = {({ const Value t195674[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3412, undefined, t195674, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t195672, NM(330), SITE(122951), t195673, uint32_t(4)); }); });
{ double i_79623 = 0.0;
for (; (i_79623 < 40.0); (i_79623 = (i_79623 + 1.0))) {
{
double a2_79624 = (i_79623 * 0.157); double r_79625 = 19.4;
(void)({ const Value t195676 = P14_79622; ({ const Value t195677[] = {glue({TX(2295), ({ const Value t195678 = Value((r_79625 * std::cos(a2_79624))); ({ const Value t195679[] = {Value(2.0)}; invoke(t195678, NM(81), SITE(122952), t195679, uint32_t(1)); }); }), TX(25), ({ const Value t195680 = Value((r_79625 * std::sin(a2_79624))); ({ const Value t195681[] = {Value(2.0)}; invoke(t195680, NM(81), SITE(122953), t195681, uint32_t(1)); }); }), TX(2296), ({ const Value t195682 = Value((r_79625 * std::cos((a2_79624 + 0.1)))); ({ const Value t195683[] = {Value(2.0)}; invoke(t195682, NM(81), SITE(122954), t195683, uint32_t(1)); }); }), TX(25), ({ const Value t195684 = Value((r_79625 * std::sin((a2_79624 + 0.1)))); ({ const Value t195685[] = {Value(2.0)}; invoke(t195684, NM(81), SITE(122955), t195685, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t195676, NM(330), SITE(122956), t195677, uint32_t(4)); }); });
}
} }
for (Walk t195686(listed({Value(90.0), Value(210.0), Value(330.0)})); t195686.next();) { Value a2_79626 = t195686.now();
{
double c2_79627 = std::cos(((num(a2_79626) * M_PI) / 180.0)); double s2_79628 = std::sin(((num(a2_79626) * M_PI) / 180.0)); Value S37_79630 = glue({TX(2295), f13491(Value(3.0), 1.9, c2_79627, s2_79628), TX(2296), f13491(Value(18.4), 1.4, c2_79627, s2_79628), TX(2296), f13491(Value(18.4), (-1.4), c2_79627, s2_79628), TX(2296), f13491(Value(3.0), (-1.9), c2_79627, s2_79628), TX(2297)});
(void)({ const Value t195687 = P14_79622; ({ const Value t195688[] = {S37_79630, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t195687, NM(101), SITE(122957), t195688, uint32_t(2)); }); });
(void)({ const Value t195689 = P14_79622; ({ const Value t195690[] = {S37_79630, Value(0.35), TX(2299), Value(0.6)}; invoke(t195689, NM(330), SITE(122958), t195690, uint32_t(4)); }); });
(void)({ const Value t195691 = P14_79622; ({ const Value t195692[] = {glue({TX(2295), f13491(Value(5.0), 1.45, c2_79627, s2_79628), TX(2296), f13491(Value(18.0), 1.05, c2_79627, s2_79628)}), Value(0.25), TX(1578), Value(0.7)}; invoke(t195691, NM(330), SITE(122959), t195692, uint32_t(4)); }); });
for (Walk t195693(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t195693.next();) { const Value t195694 = listOf(t195693.now()); Value f3_79633 = element(t195694, 0.0); Value t_79634 = element(t195694, 1.0);
(void)({ const Value t195695 = P14_79622; ({ const Value t195696[] = {glue({TX(2295), f13491(f3_79633, 0.72, c2_79627, s2_79628), TX(2296), f13491(t_79634, 0.6, c2_79627, s2_79628), TX(2296), f13491(t_79634, (-0.6), c2_79627, s2_79628), TX(2296), f13491(f3_79633, (-0.72), c2_79627, s2_79628), TX(2297)}), TX(1435)}; invoke(t195695, NM(101), SITE(122960), t195696, uint32_t(2)); }); });
}
}
}
(void)({ const Value t195697 = P14_79622; ({ const Value t195698[] = {({ const Value t195699[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3412, undefined, t195699, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t195697, NM(101), SITE(122961), t195698, uint32_t(2)); }); });
(void)({ const Value t195700 = P14_79622; ({ const Value t195701[] = {({ const Value t195702[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3412, undefined, t195702, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t195700, NM(362), SITE(122962), t195701, uint32_t(4)); }); });
(void)({ const Value t195703 = P14_79622; ({ const Value t195704[] = {({ const Value t195705[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3412, undefined, t195705, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t195703, NM(330), SITE(122963), t195704, uint32_t(4)); }); });
(void)({ const Value t195706 = P14_79622; ({ const Value t195707[] = {({ const Value t195708[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3412, undefined, t195708, uint32_t(3)); }), TX(1434)}; invoke(t195706, NM(101), SITE(122964), t195707, uint32_t(2)); }); });
(void)({ const Value t195709 = P14_79622; ({ const Value t195710[] = {({ const Value t195711[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3412, undefined, t195711, uint32_t(3)); }), TX(1435)}; invoke(t195709, NM(101), SITE(122965), t195710, uint32_t(2)); }); });
(void)({ const Value t195712 = P14_79622; ({ const Value t195713[] = {({ const Value t195714[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3412, undefined, t195714, uint32_t(3)); }), Value(0.25), TX(1435), Value(0.5)}; invoke(t195712, NM(330), SITE(122966), t195713, uint32_t(4)); }); });
return undefined;
}
// dash 117190
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79672 = c[0]; 
(void)({ const Value t195995 = P14_79672; ({ const Value t195996[] = {TX(11499), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t195995, NM(101), SITE(123082), t195996, uint32_t(2)); }); });
(void)({ const Value t195997 = P14_79672; ({ const Value t195998[] = {TX(11500), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.7), TX(1435), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t195997, NM(362), SITE(123083), t195998, uint32_t(4)); }); });
(void)({ const Value t195999 = P14_79672; ({ const Value t196000[] = {TX(11501), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t195999, NM(362), SITE(123084), t196000, uint32_t(4)); }); });
Value H5_79673 = TX(11502);
(void)({ const Value t196001 = P14_79672; ({ const Value t196002[] = {H5_79673, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t196001, NM(101), SITE(123085), t196002, uint32_t(2)); }); });
(void)({ const Value t196003 = P14_79672; ({ const Value t196004[] = {TX(11503), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1435), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t196003, NM(362), SITE(123086), t196004, uint32_t(4)); }); });
(void)({ const Value t196005 = P14_79672; ({ const Value t196006[] = {TX(11504), Value(0.35), TX(1435), Value(0.9)}; invoke(t196005, NM(330), SITE(123087), t196006, uint32_t(4)); }); });
(void)({ const Value t196007 = P14_79672; ({ const Value t196008[] = {TX(11505), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t196007, NM(101), SITE(123088), t196008, uint32_t(2)); }); });
for (Walk t196009(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t196009.next();) { const Value t196010 = listOf(t196009.now()); Value x_79676 = element(t196010, 0.0); Value w_79677 = element(t196010, 1.0);
{
(void)({ const Value t196011 = P14_79672; ({ const Value t196012[] = {({ const Value t196013[] = {x_79676, Value((-28.0)), add(w_79677, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3478, undefined, t196013, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t196011, NM(101), SITE(123089), t196012, uint32_t(2)); }); });
(void)({ const Value t196014 = P14_79672; ({ const Value t196015[] = {({ const Value t196016[] = {x_79676, Value((-28.0)), w_79677, Value(13.4), Value(2.6)}; call(G.oct_3478, undefined, t196016, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t196014, NM(101), SITE(123090), t196015, uint32_t(2)); }); });
(void)({ const Value t196017 = P14_79672; ({ const Value t196018[] = {({ const Value t196019[] = {x_79676, Value((-28.0)), w_79677, Value(13.4), Value(2.6)}; call(G.oct_3478, undefined, t196019, uint32_t(5)); }), Value(0.25), TX(1435), Value(1.0)}; invoke(t196017, NM(330), SITE(123091), t196018, uint32_t(4)); }); });
}
}
(void)({ const Value t196020 = P14_79672; ({ const Value t196021[] = {({ const Value t196022[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3413, undefined, t196022, uint32_t(5)); }), TX(1435)}; invoke(t196020, NM(101), SITE(123092), t196021, uint32_t(2)); }); });
(void)({ const Value t196023 = P14_79672; ({ const Value t196024[] = {({ const Value t196025[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3413, undefined, t196025, uint32_t(5)); }), TX(1435)}; invoke(t196023, NM(101), SITE(123093), t196024, uint32_t(2)); }); });
for (Walk t196026(listed({Value((-26.0)), Value((-30.6))})); t196026.next();) { Value y_79678 = t196026.now();
{
(void)({ const Value t196027 = P14_79672; ({ const Value t196028[] = {({ const Value t196029[] = {Value((-27.0)), y_79678, Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3413, undefined, t196029, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t196027, NM(330), SITE(123094), t196028, uint32_t(4)); }); });
(void)({ const Value t196030 = P14_79672; ({ const Value t196031[] = {({ const Value t196032[] = {Value((-27.0)), y_79678, Value(5.0), Value(2.4), Value(0.3)}; call(G.box6_3413, undefined, t196032, uint32_t(5)); }), Value((num(y_79678) - 1.2)), add(y_79678, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t196030, NM(362), SITE(123095), t196031, uint32_t(4)); }); });
}
}
(void)({ const Value t196033 = P14_79672; ({ const Value t196034[] = {TX(11506), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t196033, NM(101), SITE(123096), t196034, uint32_t(2)); }); });
(void)({ const Value t196035 = P14_79672; ({ const Value t196036[] = {TX(11507), Value(0.25), TX(2318), Value(0.6)}; invoke(t196035, NM(330), SITE(123097), t196036, uint32_t(4)); }); });
Value O2_79674 = TX(11508);
(void)({ const Value t196037 = P14_79672; ({ const Value t196038[] = {O2_79674, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t196037, NM(101), SITE(123098), t196038, uint32_t(2)); }); });
(void)({ const Value t196039 = P14_79672; ({ const Value t196040[] = {O2_79674, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t196039, NM(330), SITE(123099), t196040, uint32_t(4)); }); });
for (Walk t196041(listed({listed({Value(27.4), Value((-23.9)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-23.9)), listed({Value(66.0), Value(40.0), Value(18.0)})}), listed({Value(27.4), Value((-26.6)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-26.6)), listed({Value(24.0), Value(60.0), Value(34.0)})})})); t196041.next();) { const Value t196042 = listOf(t196041.now()); Value x_79679 = element(t196042, 0.0); Value y_79680 = element(t196042, 1.0); Value c2_79681 = element(t196042, 2.0);
(void)({ const Value t196043 = P14_79672; ({ const Value t196044[] = {({ const Value t196045[] = {x_79679, y_79680, Value(1.7), Value(1.9), Value(0.45)}; call(G.oct_3478, undefined, t196045, uint32_t(5)); }), c2_79681, Value(0.85)}; invoke(t196043, NM(101), SITE(123100), t196044, uint32_t(3)); }); });
}
(void)({ const Value t196046 = P14_79672; ({ const Value t196047[] = {({ const Value t196048[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3412, undefined, t196048, uint32_t(3)); }), TX(1435)}; invoke(t196046, NM(101), SITE(123101), t196047, uint32_t(2)); }); });
{ double i_79682 = 0.0;
for (; (i_79682 < 7.0); (i_79682 = (i_79682 + 1.0))) {
{
double x_79683 = (27.2 + (i_79682 * 2.7)); bool g_79684 = (i_79682 < 3.0);
(void)({ const Value t196050 = P14_79672; ({ const Value t196051[] = {({ const Value t196052[] = {Value(x_79683), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box6_3413, undefined, t196052, uint32_t(5)); }), (g_79684 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t196050, NM(101), SITE(123102), t196051, uint32_t(2)); }); });
if (g_79684) {
{
(void)({ const Value t196053 = P14_79672; ({ const Value t196054[] = {({ const Value t196055[] = {Value(x_79683), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box6_3413, undefined, t196055, uint32_t(5)); }), (truthy(i_79682) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t196053, NM(101), SITE(123103), t196054, uint32_t(2)); }); });
(void)({ const Value t196056 = P14_79672; ({ const Value t196057[] = {({ const Value t196058[] = {Value(x_79683), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box6_3413, undefined, t196058, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1578), Value(0.02)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t196056, NM(362), SITE(123104), t196057, uint32_t(4)); }); });
}
} else {
(void)({ const Value t196059 = P14_79672; ({ const Value t196060[] = {({ const Value t196061[] = {Value(x_79683), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box6_3413, undefined, t196061, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t196059, NM(330), SITE(123105), t196060, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t196062 = P14_79672; ({ const Value t196063[] = {TX(11509), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t196062, NM(101), SITE(123106), t196063, uint32_t(2)); }); });
for (Walk t196064(listed({Value(29.0), Value(41.4)})); t196064.next();) { Value x_79685 = t196064.now();
(void)({ const Value t196065[] = {P14_79672, x_79685, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3439, undefined, t196065, uint32_t(6)); });
}
(void)({ const Value t196066 = P14_79672; ({ const Value t196067[] = {({ const Value t196068[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box6_3413, undefined, t196068, uint32_t(5)); }), TX(1435)}; invoke(t196066, NM(101), SITE(123107), t196067, uint32_t(2)); }); });
(void)({ const Value t196069 = P14_79672; ({ const Value t196070[] = {({ const Value t196071[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box6_3413, undefined, t196071, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t196069, NM(330), SITE(123108), t196070, uint32_t(4)); }); });
(void)({ const Value t196072 = P14_79672; ({ const Value t196073[] = {TX(11510), TX(1435), Value(0.18)}; invoke(t196072, NM(101), SITE(123109), t196073, uint32_t(3)); }); });
for (Walk t196074(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t196074.next();) { const Value t196075 = listOf(t196074.now()); Value x_79686 = element(t196075, 0.0); Value y_79687 = element(t196075, 1.0); Value r_79688 = element(t196075, 2.0);
{
(void)({ const Value t196076 = P14_79672; ({ const Value t196077[] = {({ const Value t196078[] = {x_79686, y_79687, add(r_79688, Value(0.7))}; call(G.ell_3412, undefined, t196078, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t196076, NM(101), SITE(123110), t196077, uint32_t(2)); }); });
(void)({ const Value t196079 = P14_79672; ({ const Value t196080[] = {({ const Value t196081[] = {x_79686, y_79687, r_79688}; call(G.ell_3412, undefined, t196081, uint32_t(3)); }), TX(1435)}; invoke(t196079, NM(101), SITE(123111), t196080, uint32_t(2)); }); });
{ double k_79689 = (-2.0);
for (; (k_79689 < 3.0); (k_79689 = (k_79689 + 1.0))) {
(void)({ const Value t196083 = P14_79672; ({ const Value t196084[] = {glue({TX(2295), Value((num(x_79686) - std::sqrt(({ double t196086 = (num(r_79688) * num(r_79688)); (t196086 - (({ double t196085 = k_79689; (t196085 * k_79689); }) * 1.8)); })))), TX(25), add(y_79687, Value((k_79689 * 1.34))), TX(2296), add(x_79686, Value(std::sqrt(({ double t196088 = (num(r_79688) * num(r_79688)); (t196088 - (({ double t196087 = k_79689; (t196087 * k_79689); }) * 1.8)); })))), TX(25), add(y_79687, Value((k_79689 * 1.34)))}), Value(0.4), TX(2318), Value(0.7)}; invoke(t196083, NM(330), SITE(123112), t196084, uint32_t(4)); }); });
} }
(void)({ const Value t196089 = P14_79672; ({ const Value t196090[] = {({ const Value t196091[] = {x_79686, y_79687, Value(1.0)}; call(G.ell_3412, undefined, t196091, uint32_t(3)); }), TX(2318)}; invoke(t196089, NM(101), SITE(123113), t196090, uint32_t(2)); }); });
}
}
Value G14_79675 = TX(11511);
(void)({ const Value t196092 = P14_79672; ({ const Value t196093[] = {G14_79675, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t196092, NM(362), SITE(123114), t196093, uint32_t(4)); }); });
(void)({ const Value t196094 = P14_79672; ({ const Value t196095[] = {G14_79675, Value(0.4), TX(1435), Value(0.8)}; invoke(t196094, NM(330), SITE(123115), t196095, uint32_t(4)); }); });
(void)({ const Value t196096 = P14_79672; ({ const Value t196097[] = {({ const Value t196098[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box6_3413, undefined, t196098, uint32_t(5)); }), TX(1435)}; invoke(t196096, NM(101), SITE(123116), t196097, uint32_t(2)); }); });
(void)({ const Value t196099[] = {P14_79672, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3418, undefined, t196099, uint32_t(5)); });
return undefined;
}
// draw 120476
Value w13624(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80593 = c[0]; Value L2_80594 = c[1]; Value X_80595 = c[2]; 
(void)({ const Value t202157 = P14_80593; ({ const Value t202158[] = {glue({TX(12597), ({ const Value t202159[] = {Value((num(L2_80594) - 4.0))}; call(G.N5_3521, undefined, t202159, uint32_t(1)); })}), Value(1.4), TX(1435), Value(0.7)}; invoke(t202157, NM(330), SITE(125267), t202158, uint32_t(4)); }); });
Value q2_80596 = ({ const Value t202160[] = {Value((num(L2_80594) * 0.5))}; call(X_80595, undefined, t202160, uint32_t(1)); });
(void)({ const Value t202161[] = {P14_80593, glue({TX(2295), ({ const Value t202162[] = {Value((num(q2_80596) * 0.62))}; call(G.N5_3521, undefined, t202162, uint32_t(1)); }), TX(8022), ({ const Value t202163[] = {Value((num(q2_80596) * 0.62))}; call(G.N5_3521, undefined, t202163, uint32_t(1)); }), TX(25), ({ const Value t202164[] = {Value((num(L2_80594) - 8.0))}; call(G.N5_3521, undefined, t202164, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3527, undefined, t202161, uint32_t(4)); });
(void)({ const Value t202165[] = {P14_80593, glue({TX(2295), ({ const Value t202166[] = {Value((num(q2_80596) * 0.12))}; call(G.N5_3521, undefined, t202166, uint32_t(1)); }), TX(12539), ({ const Value t202167[] = {Value((num(q2_80596) * 0.12))}; call(G.N5_3521, undefined, t202167, uint32_t(1)); }), TX(25), ({ const Value t202168[] = {Value((num(L2_80594) - 10.0))}; call(G.N5_3521, undefined, t202168, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3527, undefined, t202165, uint32_t(4)); });
(void)({ const Value t202169[] = {P14_80593, Value((num(q2_80596) * 0.62)), Value((num(q2_80596) * 0.62)), Value(0.0), add(L2_80594, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3522, undefined, t202169, uint32_t(7)); });
(void)({ const Value t202170 = P14_80593; ({ const Value t202171[] = {({ const Value t202172[] = {Value(((-num(q2_80596)) * 0.5)), Value((num(L2_80594) - 9.0)), Value((num(q2_80596) * 0.5)), Value((num(L2_80594) - 5.0)), Value(1.5)}; call(G.box7_3530, undefined, t202172, uint32_t(5)); }), TX(1434), Value(0.9)}; invoke(t202170, NM(101), SITE(125268), t202171, uint32_t(3)); }); });
(void)({ const Value t202173 = P14_80593; ({ const Value t202174[] = {glue({TX(2295), ({ const Value t202175[] = {Value(((-num(q2_80596)) * 0.5))}; call(G.N5_3521, undefined, t202175, uint32_t(1)); }), TX(25), ({ const Value t202176[] = {Value((num(L2_80594) - 9.6))}; call(G.N5_3521, undefined, t202176, uint32_t(1)); }), TX(2296), ({ const Value t202177[] = {Value((num(q2_80596) * 0.5))}; call(G.N5_3521, undefined, t202177, uint32_t(1)); }), TX(25), ({ const Value t202178[] = {Value((num(L2_80594) - 9.6))}; call(G.N5_3521, undefined, t202178, uint32_t(1)); })}), Value(0.5), TX(1435), Value(0.7)}; invoke(t202173, NM(330), SITE(125269), t202174, uint32_t(4)); }); });
for (Walk t202179(listed({Value(0.12), Value(0.88)})); t202179.next();) { Value y_80597 = t202179.now();
{ double i_80598 = 0.0;
for (; (i_80598 < 5.0); (i_80598 = (i_80598 + 1.0))) {
(void)({ const Value t202181 = P14_80593; ({ const Value t202182[] = {({ const Value t202183[] = {Value(((num(q2_80596) * (0.2 + (i_80598 * 0.16))) - 0.8)), Value(((num(L2_80594) * num(y_80597)) - 0.8)), Value(((num(q2_80596) * (0.2 + (i_80598 * 0.16))) + 0.8)), Value(((num(L2_80594) * num(y_80597)) + 0.8)), Value(0.79)}; call(G.box7_3530, undefined, t202183, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t202181, NM(343), SITE(125270), t202182, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 120494
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80607 = c[0]; Value L2_80608 = c[1]; Value X_80609 = c[2]; 
Value q2_80610 = ({ const Value t202189[] = {Value((num(L2_80608) * 0.5))}; call(X_80609, undefined, t202189, uint32_t(1)); });
(void)({ const Value t202190[] = {P14_80607, Value((num(q2_80610) * 0.72)), Value((num(L2_80608) * 0.3)), Value((num(L2_80608) * 0.62)), Value((num(q2_80610) * 0.15)), Value(7.0)}; call(G.slits_3529, undefined, t202190, uint32_t(6)); });
(void)({ const Value t202191 = P14_80607; ({ const Value t202192[] = {({ const Value t202193[] = {Value(((-num(q2_80610)) * 0.34)), Value((num(L2_80608) * 0.46)), Value((num(q2_80610) * 0.34)), Value((num(L2_80608) * 0.6)), Value(3.0)}; call(G.box7_3530, undefined, t202193, uint32_t(5)); }), TX(1435), Value(0.92)}; invoke(t202191, NM(101), SITE(125271), t202192, uint32_t(3)); }); });
(void)({ const Value t202194 = P14_80607; ({ const Value t202195[] = {glue({TX(2295), ({ const Value t202196[] = {Value((-num(q2_80610)))}; call(G.N5_3521, undefined, t202196, uint32_t(1)); }), TX(25), ({ const Value t202197[] = {Value((num(L2_80608) * 0.8))}; call(G.N5_3521, undefined, t202197, uint32_t(1)); }), TX(2296), ({ const Value t202198[] = {q2_80610}; call(G.N5_3521, undefined, t202198, uint32_t(1)); }), TX(25), ({ const Value t202199[] = {Value((num(L2_80608) * 0.8))}; call(G.N5_3521, undefined, t202199, uint32_t(1)); })}), Value(0.6), TX(1435), Value(0.8)}; invoke(t202194, NM(330), SITE(125272), t202195, uint32_t(4)); }); });
(void)({ const Value t202200 = P14_80607; ({ const Value t202201[] = {glue({TX(2295), ({ const Value t202202[] = {Value((num(q2_80610) * 0.46))}; call(G.N5_3521, undefined, t202202, uint32_t(1)); }), TX(8022), ({ const Value t202203[] = {Value((num(q2_80610) * 0.46))}; call(G.N5_3521, undefined, t202203, uint32_t(1)); }), TX(25), ({ const Value t202204[] = {Value((num(L2_80608) * 0.8))}; call(G.N5_3521, undefined, t202204, uint32_t(1)); })}), Value(0.6), TX(1435), Value(0.8)}; invoke(t202200, NM(1710), SITE(125273), t202201, uint32_t(4)); }); });
for (Walk t202205(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t202205.next();) { const Value t202206 = listOf(t202205.now()); Value x_80611 = element(t202206, 0.0); Value y_80612 = element(t202206, 1.0);
(void)({ const Value t202207 = P14_80607; ({ const Value t202208[] = {({ const Value t202209[] = {Value(((num(q2_80610) * num(x_80611)) - 1.5)), Value(((num(L2_80608) * num(y_80612)) - 1.5)), Value(((num(q2_80610) * num(x_80611)) + 1.5)), Value(((num(L2_80608) * num(y_80612)) + 1.5)), Value(1.4)}; call(G.box7_3530, undefined, t202209, uint32_t(5)); }), TX(1434)}; invoke(t202207, NM(343), SITE(125274), t202208, uint32_t(2)); }); });
}
return undefined;
}
// car 121146
Value w13699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80943 = c[0]; 
(void)({ const Value t203084 = ({ const Value t203083 = self; Value t203082 = get(t203083, NM(1371), SITE(125687)); if (!truthy(t203082)) { t203082 = Value(array()); set(t203083, NM(1371), t203082, SITE(125688)); } t203082; }); ({ const Value t203085[] = {q2_80943}; invoke(t203084, NM(5), SITE(125689), t203085, uint32_t(1)); }); });
return undefined;
}
// back4 121285
Value f13720(Value k_80979, Value s2_80980) { 
if (!truthy(k_80979)) {
return s2_80980;
}
if (truthy(s2_80980)) {
{
(void)({ const Value t203227 = k_80979; invoke(t203227, NM(3033), SITE(125857), nullptr, uint32_t(0)); });
return s2_80980;
}
}
(void)({ const Value t203229 = ({ const Value t203228 = null; set(k_80979, NM(3032), t203228, SITE(125858)); t203228; }); set(k_80979, NM(3029), t203229, SITE(125859)); t203229; });
(void)({ const Value t203230 = k_80979; ({ const Value t203231[] = {made(SHAPE(1931), {Value(1.0)})}; invoke(t203230, NM(2299), SITE(125860), t203231, uint32_t(1)); }); });
return k_80979;
}
// function 122235
Value w13805(const Call& c) { (void)c;     Value a2_81576 = c[0]; Value b_81577 = c[1]; 
return Value(({ Value t205256 = get(b_81577, NM(283), SITE(127697)); (num(t205256) - num(get(a2_81576, NM(283), SITE(127698)))); }));
}
// under6 123228
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value i_82075 = c[0]; Value x_82076 = c[1]; Value r_82077 = c[2]; Value tilt2_82078 = c[3]; 
double y_82079 = INFINITY;
for (Walk t206236(({ const Value t206238[] = {i_82075}; call(G.large_3624, undefined, t206238, uint32_t(1)); })); t206236.next();) { const Value t206237 = listOf(t206236.now()); Value a2_82080 = element(t206237, 0.0); Value b_82081 = element(t206237, 1.0); Value q2_82082 = element(t206237, 2.0); Value a0_82083 = element(t206237, 3.0); Value a1_82084 = element(t206237, 4.0);
{ double j_82085 = 0.0;
for (; (j_82085 <= 16.0); (j_82085 = (j_82085 + 1.0))) {
{
Value g_82086 = ({ const Value t206240[] = {({ const Value t206241[] = {a0_82083, a1_82084, Value((j_82085 / 16.0))}; call(G.mix8_3592, undefined, t206241, uint32_t(3)); })}; call(G.rad_3593, undefined, t206240, uint32_t(1)); }); double X_82087 = (num(add(a2_82080, Value(((std::cos(num(g_82086)) * num(q2_82082)) * 0.8)))) - num(x_82076)); double Y_82088 = ((num(b_82081) - ((std::sin(num(g_82086)) * num(q2_82082)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_82087)), r_82077, 0)) {
(void)(y_82079 = ({ double t206242 = y_82079; Jmin(t206242, (Y_82088 - (num(tilt2_82078) * std::sqrt(((num(r_82077) * num(r_82077)) - (X_82087 * X_82087)))))); }));
}
}
} }
}
return Value(y_82079);
}
// angle 123325
Value w13931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_82139 = c[0]; Value v_82140 = c[1]; 
double e_82141 = (({ Value t206355 = get(c2_82139, NM(717), SITE(128703)); (num(t206355) - num(get(c2_82139, NM(1032), SITE(128704)))); }) * 0.014);
(void)(v_82140 = ({ const Value t206356[] = {v_82140, Value((num(get(c2_82139, NM(1032), SITE(128705))) - e_82141)), add(get(c2_82139, NM(717), SITE(128706)), Value(e_82141))}; call(G.clamp11_3591, undefined, t206356, uint32_t(3)); }));
if (truthy(get(c2_82139, NM(448), SITE(128707)))) {
{
Value b_82142 = get(c2_82139, NM(448), SITE(128708));
{ double i_82143 = 1.0;
for (; ({ double t206358 = i_82143; less(Value(t206358), lengthOf(b_82142, SITE(128709)), 0); }); (i_82143 = (i_82143 + 1.0))) {
if ((({ Value t206359 = v_82140; less(t206359, element(element(b_82142, i_82143), 0.0), 2); }) || ({ double t206360 = i_82143; (t206360 == (num(lengthOf(b_82142, SITE(128710))) - 1.0)); }))) {
return ({ const Value t206361[] = {({ const Value t206362[] = {element(element(b_82142, (i_82143 - 1.0)), 1.0), element(element(b_82142, i_82143), 1.0), Value(({ double t206365 = ({ Value t206363 = v_82140; (num(t206363) - num(element(element(b_82142, (i_82143 - 1.0)), 0.0))); }); (t206365 / ({ Value t206364 = element(element(b_82142, i_82143), 0.0); (num(t206364) - num(element(element(b_82142, (i_82143 - 1.0)), 0.0))); })); }))}; call(G.mix8_3592, undefined, t206362, uint32_t(3)); })}; call(G.rad_3593, undefined, t206361, uint32_t(1)); });
}
} }
}
}
return ({ const Value t206366[] = {({ const Value t206367[] = {element(get(c2_82139, NM(80), SITE(128711)), 0.0), element(get(c2_82139, NM(80), SITE(128712)), 1.0), Value(({ double t206370 = ({ Value t206368 = v_82140; (num(t206368) - num(get(c2_82139, NM(1032), SITE(128713)))); }); (t206370 / ({ Value t206369 = get(c2_82139, NM(717), SITE(128714)); (num(t206369) - num(get(c2_82139, NM(1032), SITE(128715)))); })); }))}; call(G.mix8_3592, undefined, t206367, uint32_t(3)); })}; call(G.rad_3593, undefined, t206366, uint32_t(1)); });
}
// S37 123906
Value w14011(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value n3_82625 = c.fn->held_()[0]; const Value w_82622 = c.fn->held_()[1]; const Value h4_82623 = c.fn->held_()[2]; const Value q2_82616 = c.fn->held_()[3]; const Value u_82620 = c.fn->held_()[4]; const Value v_82621 = c.fn->held_()[5];  Value k2_82633 = c[0]; Value t207428 = c[1]; if (t207428.undef()) t207428 = Value(0.0); Value dx_82634 = t207428; Value t207429 = c[2]; if (t207429.undef()) t207429 = Value(0.0); Value dy_82635 = t207429; Value t207430 = c[3]; if (t207430.undef()) t207430 = n3_82625; Value m3_82636 = t207430; 
return ({ const Value t207431 = self; ({ const Value t207432[] = {({ const Value t207433 = m3_82636; ({ const Value t207434[] = {Value(function(w14012, "", 1, {w_82622, k2_82633, h4_82623, q2_82616, u_82620, dx_82634, v_82621, dy_82635}, 2))}; invoke(t207433, NM(41), SITE(129580), t207434, uint32_t(1)); }); })}; invoke(t207431, NM(702), SITE(129581), t207432, uint32_t(1)); }); });
}
// creeper 126013
Value w14194(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_3717;
}
// pan 126036
Value w14217(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_3759;
}
// plant 126039
Value w14220(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant3_3755;
}
// in 126128
Value w14241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83181 = c[0]; Value b_83182 = c[1]; Value f3_83183 = c[2]; Value t209824 = c[3]; if (t209824.undef()) t209824 = Value(0.0); Value rot_83184 = t209824; Value t209825 = c[4]; if (t209825.undef()) t209825 = Value(1.0); Value sx_83185 = t209825; Value t209826 = c[5]; if (t209826.undef()) t209826 = sx_83185; Value sy_83186 = t209826; 
Value x_83187 = get(self, NM(0), SITE(130967));
(void)({ const Value t209827 = x_83187; invoke(t209827, NM(54), SITE(130968), nullptr, uint32_t(0)); });
(void)({ const Value t209828 = x_83187; ({ const Value t209829[] = {a2_83181, b_83182}; invoke(t209828, NM(120), SITE(130969), t209829, uint32_t(2)); }); });
if (truthy(rot_83184)) {
(void)({ const Value t209830 = x_83187; ({ const Value t209831[] = {rot_83184}; invoke(t209830, NM(124), SITE(130970), t209831, uint32_t(1)); }); });
}
if ((!equal(sx_83185, Value(1.0)) || !equal(sy_83186, Value(1.0)))) {
(void)({ const Value t209832 = x_83187; ({ const Value t209833[] = {sx_83185, sy_83186}; invoke(t209832, NM(122), SITE(130971), t209833, uint32_t(2)); }); });
}
Value was_83188 = get(self, NM(88), SITE(130972));
(void)({ const Value t209834 = self; const Value t209836 = get(t209834, NM(88), SITE(130973)); const double t209837 = (num(t209836) * std::fabs(num(sx_83185))); set(t209834, NM(88), Value(t209837), SITE(130974)); t209837; });
(void)({ const Value t209838[] = {self}; call(f3_83183, undefined, t209838, uint32_t(1)); });
(void)({ const Value t209839 = was_83188; set(self, NM(88), t209839, SITE(130975)); t209839; });
(void)({ const Value t209840 = x_83187; invoke(t209840, NM(61), SITE(130976), nullptr, uint32_t(0)); });
return undefined;
}
// function 126793
Value w14317(const Call& c) { (void)c;     Value p2_83491 = c[0]; 
(void)({ const Value t210674 = p2_83491; ({ const Value t210675[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(13057), Value(1.0)}; invoke(t210674, NM(313), SITE(131449), t210675, uint32_t(6)); }); });
(void)({ const Value t210676 = p2_83491; ({ const Value t210677[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(13116), TX(3710), Value(0.01), Value(0.012)}; invoke(t210676, NM(313), SITE(131450), t210677, uint32_t(8)); }); });
(void)({ const Value t210678 = p2_83491; ({ const Value t210679[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(13117), Value(0.0)}; invoke(t210678, NM(284), SITE(131451), t210679, uint32_t(6)); }); });
return undefined;
}
// call_ 128713
Value f14502(double n3_84215) { Globals& G = *now_; 
return listed({({ const Value t212647[] = {TX(216)}; call(G.has5_3864, undefined, t212647, uint32_t(1)); }), ({ const Value t212648[] = {TX(216), Value(n3_84215)}; call(G.act_3861, undefined, t212648, uint32_t(2)); }), ({ const Value t212649[] = {TX(26)}; call(G.has5_3864, undefined, t212649, uint32_t(1)); })});
}
// spraying 129044
Value w14522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84360 = c[0]; Value dt_84361 = c[1]; 
Value e_84362 = ({ Value t213285 = get(self, NM(442), SITE(133270)); add(t213285, get(get(self, NM(127), SITE(133271)), NM(1805), SITE(133272))); }); double d_84363 = ((std::cos(num(get(a2_84360, NM(117), SITE(133273)))) < 0.0) ? (-1.0) : 1.0); Value from3_84364 = add(get(a2_84360, NM(0), SITE(133274)), Value((d_84363 * 0.62)));
if ((less(get(a2_84360, NM(89), SITE(133275)), Value(0.4), 2) || less(get(a2_84360, NM(89), SITE(133276)), Value(7.0), 3))) {
return undefined;
}
double high4_84365 = (equal(get(self, NM(9), SITE(133280)), TX(6681)) ? 1.5 : (0.8 - (truthy(get(self, NM(2003), SITE(133279))) ? (num(get(get(self, NM(2003), SITE(133277)), NM(2692), SITE(133278))) * 0.5) : 0.0))); double to_84366 = ((d_84363 > 0.0) ? Jmax(num(add(from3_84364, Value(0.45))), num(e_84362)) : Jmin((num(from3_84364) - 0.45), num(e_84362)));
(void)({ const Value t213286 = listed({from3_84364, Value(1.12), Value(to_84366), Value(high4_84365)}); set(self, NM(1385), t213286, SITE(133281)); t213286; });
{ Value n3_84367 = ({ const Value t213288 = self; ({ const Value t213289[] = {Value(4.0), Value(34.0), dt_84361}; invoke(t213288, NM(2597), SITE(133282), t213289, uint32_t(3)); }); });
for (; truthy(({ const double t213290 = num(n3_84367); n3_84367 = Value((t213290 - 1.0)); t213290; })); ) {
{
Value f3_84368 = (less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_2137, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t213291 = self; ({ const Value t213292[] = {Value(6.0), ({ Value t213294 = ({ const Value t213293[] = {from3_84364, Value(to_84366), f3_84368}; call(G.mix13_3805, undefined, t213293, uint32_t(3)); }); add(t213294, Value(((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_84368)))); }), ({ Value t213296 = ({ const Value t213295[] = {Value(1.12), Value(high4_84365), f3_84368}; call(G.mix13_3805, undefined, t213295, uint32_t(3)); }); add(t213296, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t213298 = (d_84363 * num(({ const Value t213297[] = {Value(0.2), Value(1.5)}; call(G.between2_2139, undefined, t213297, uint32_t(2)); }))); (t213298 * (1.3 - (num(f3_84368) * 0.5))); })), ({ const Value t213299[] = {Value((-0.4)), Value(0.7)}; call(G.between2_2139, undefined, t213299, uint32_t(2)); }), ({ const Value t213300[] = {Value(0.9), Value(2.2)}; call(G.between2_2139, undefined, t213300, uint32_t(2)); }), ({ const Value t213301[] = {Value(0.35), ({ const Value t213302[] = {Value(0.7), Value(1.3)}; call(G.between2_2139, undefined, t213302, uint32_t(2)); }), f3_84368}; call(G.mix13_3805, undefined, t213301, uint32_t(3)); })}; invoke(t213291, NM(771), SITE(133283), t213292, uint32_t(7)); }); });
}
} }
(void)({ const double t213304 = Jmin(1.0, num(({ Value t213303 = get(self, NM(3191), SITE(133284)); add(t213303, Value((num(dt_84361) / 5.5))); }))); set(self, NM(3191), Value(t213304), SITE(133285)); t213304; });
(void)({ const double t213305 = 1.0; set(self, NM(2106), Value(t213305), SITE(133286)); t213305; });
return undefined;
}
// lean 130201
Value w14590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84906 = c[0]; Value a2_84907 = c[1]; Value d_84908 = c[2]; 
(void)({ const Value t214848 = p_84906; const Value t214850 = get(t214848, NM(323), SITE(134736)); const Value t214851 = add(t214850, a2_84907); set(t214848, NM(323), t214851, SITE(134737)); t214851; });
(void)({ const Value t214852 = p_84906; const Value t214854 = get(t214852, NM(104), SITE(134738)); const Value t214855 = add(t214854, Value(((-num(d_84908)) * std::sin(num(a2_84907))))); set(t214852, NM(104), t214855, SITE(134739)); t214855; });
(void)({ const Value t214856 = p_84906; const Value t214858 = get(t214856, NM(482), SITE(134740)); const Value t214859 = add(t214858, Value((num(d_84908) * (1.0 - std::cos(num(a2_84907)))))); set(t214856, NM(482), t214859, SITE(134741)); t214859; });
return undefined;
}
// function 131834
Value w14753(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85737 = c.fn->held_()[0];  Value b2_85754 = c[0]; 
return ({ Value t217233 = get(b2_85754, NM(3295), SITE(137108)); double t217234 = num(get(get(b2_85754, NM(2224), SITE(137109)), NM(302), SITE(137110))); f4207(t217233, Value(t217234), made(SHAPE(613), {Value(17.0), (equal(Value(num(get(get(b2_85754, NM(2224), SITE(137112)), NM(302), SITE(137113)))), i_85737) ? get(G.C_112, NM(60), SITE(137111)) : TX(13306))})); });
}
// smile 132256
Value w14796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217564 = G.SMILE_3952; ({ const Value t217565[] = {({ const Value t217566[] = {get(self, NM(907), SITE(137494))}; call(G.bodyOf_155, undefined, t217566, uint32_t(1)); })}; invoke(t217564, NM(10), SITE(137495), t217565, uint32_t(1)); }); });
}
// function 132803
Value w14835(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_86001 = c[0]; Value b_86002 = c[1]; 
return Value(({ Value t218348 = ({ const Value t218345 = ({ Value t218344 = get(self, NM(2675), SITE(138179)); element(t218344, get(a2_86001, NM(1), SITE(138180))); }); !t218345.none() ? t218345 : Value((-99.0)); }); (num(t218348) - num(({ const Value t218347 = ({ Value t218346 = get(self, NM(2675), SITE(138181)); element(t218346, get(b_86002, NM(1), SITE(138182))); }); !t218347.none() ? t218347 : Value((-99.0)); }))); }));
}
// function 133571
Value w15179(const Call& c) { (void)c;     Value e_86484 = c[0]; 
return Value(({ Value t220913 = ({ const Value t220909 = e_86484; ({ const Value t220910[] = {TX(236), TX(2013), TX(7451), TX(1735), TX(1681)}; invoke(t220909, NM(6), SITE(139788), t220910, uint32_t(5)); }); }); (num(t220913) * ({ double t220912 = ({ double t220911 = (num(get(e_86484, NM(3413), SITE(139789))) * 1.6); (t220911 + (num(get(e_86484, NM(3414), SITE(139790))) * 1.3)); }); (t220912 + (0.2 * num(get(e_86484, NM(389), SITE(139791))))); })); }));
}
// takes_ 134074
Value w15325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86788 = c[0]; 
return ({ const Value t222314 = get(self, NM(133), SITE(140876)); ({ const Value t222315[] = {k_86788}; invoke(t222314, NM(3437), SITE(140877), t222315, uint32_t(1)); }); });
}
// function 134741
Value w15389(const Call& c) { (void)c;   const Value H5_87053 = c.fn->held_()[0];  Value k2_87065 = c[0]; 
return element(H5_87053, k2_87065);
}
// gain 135495
Value w15466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(84), SITE(142971))) ? ({ double t224489 = ({ double t224487 = Jpow(num(get(self, NM(537), SITE(142968))), 1.5); (t224487 * num(get(self, NM(2188), SITE(142969)))); }); (t224489 * num(element(({ Value t224488 = G.PLACE2_4020; element(t224488, get(self, NM(239), SITE(142970))); }), 0.0))); }) : 0.0));
}
// function 137134
Value w15627(const Call& c) { (void)c;     Value p2_88142 = c[0]; 
return Value(less(p2_88142, Value(0.3), 1));
}
// fresh 137718
Value w15672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227505 = Value(object()); set(self, NM(1904), t227505, SITE(145679)); t227505; });
return undefined;
}
// an 139513
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value v_88938 = c[0]; 
return (looseEqual(v_88938, null) ? TX(3336) : ({ Value t229147 = (truthy(({ const Value t229143 = regex(TX(13799), ""); ({ const Value t229144[] = {({ const Value t229145[] = {v_88938}; call(G.sec4_4126, undefined, t229145, uint32_t(1)); })}; invoke(t229143, NM(357), SITE(147585), t229144, uint32_t(1)); }); })) ? TX(13797) : TX(13798)); add(t229147, ({ const Value t229146[] = {v_88938}; call(G.sec4_4126, undefined, t229146, uint32_t(1)); })); }));
}
// kindsFor 139631
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value i_88981 = c[0]; 
return ({ const Value t229190 = ({ Value t229189 = made(SHAPE(2221), {listed({TX(2784)}), listed({TX(2784), TX(2797)}), listed({TX(1980), TX(2801)})}); element(t229189, get(element(G.CARS3_4135, i_88981), NM(9), SITE(147598))); }); truthy(t229190) ? t229190 : listed({TX(2784), TX(2797), TX(1980), TX(2801)}); });
}
// score 139919
Value w15902(const Call& c) { (void)c;     Value s2_89090 = c[0]; Value cls_89091 = c[1]; Value id_89092 = c[2]; Value p_89093 = c[3]; 
Value o_89094 = ({ const Value t229376 = element(get(s2_89090, NM(1895), SITE(147754)), cls_89091); const Value t229377 = id_89092; Value t229375 = element(t229376, t229377); if (!truthy(t229375)) { t229375 = Value(array()); put(t229376, t229377, t229375); } t229375; });
(void)({ const Value t229378 = p_89093; put(o_89094, Value((std::ceil((num(get(s2_89090, NM(1789), SITE(147755))) / 2.0)) - 1.0)), t229378); t229378; });
return undefined;
}
// rounds 140296
Value w15945(const Call& c) { (void)c;     Value s2_89164 = c[0]; Value t229548 = c[1]; if (t229548.undef()) t229548 = Value(8.0); Value n3_89165 = t229548; 
return made(SHAPE(2233), {TX(2937), n3_89165, glue({TX(13826), n3_89165, TX(13827)})});
}
// function 140301
Value w15950(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_89171 = c.fn->held_()[0];  Value id2_89174 = c[0]; 
return ({ const Value t229557 = get(element(G.RIVALS_4178, id2_89174), NM(1925), SITE(147875)); ({ const Value t229558[] = {cls_89171}; invoke(t229557, NM(401), SITE(147876), t229558, uint32_t(1)); }); });
}
// function 140370
Value w15988(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89205 = c.fn->held_()[0];  Value c2_89206 = c[0]; 
return ({ const Value t229614 = ({ const Value t229613 = ({ const Value t229612 = ({ const Value t229610[] = {s2_89205, c2_89206}; call(G.fit_4273, undefined, t229610, uint32_t(2)); }); !truthy(t229612) ? t229612 : Value(!equal(get(({ Value t229611 = G.CARS3_4135; element(t229611, get(c2_89206, NM(302), SITE(147920))); }), NM(9), SITE(147921)), TX(1172))); }); !truthy(t229613) ? t229613 : Value(less(get(get(c2_89206, NM(1824), SITE(147922)), NM(37), SITE(147923)), Value(35.0), 1)); }); !truthy(t229614) ? t229614 : Value(less(get(c2_89206, NM(1808), SITE(147924)), Value(30.0), 1)); });
}
// text 140379
Value w16024(const Call& c) { (void)c;      
return TX(13878);
}
// function 142312
Value w16194(const Call& c) { (void)c;   const Value day17_89641 = c.fn->held_()[0];  Value x_89645 = c[0]; 
return Value(equal(get(get(x_89645, NM(659), SITE(149196)), NM(389), SITE(149197)), day17_89641));
}
// function 142396
Value w16239(const Call& c) { (void)c;     Value x_89746 = c[0]; 
return element(x_89746, 1.0);
}
// function 142475
Value w16313(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89862 = c.fn->held_()[0];  Value n3_89870 = c[0]; Value k_89871 = c[1]; 
return ({ const Value t232180[] = {n3_89870, listed({TX(4433), k_89871}), made(SHAPE(644), {glue({element(G.LEVELLINE_4168, k_89871), TX(14505), Value(Jround((num(element(G.LEVELPAY_4164, k_89871)) * 100.0))), TX(14179)}), (equal(k_89871, get(s2_89862, NM(537), SITE(150291))) ? TX(14506) : TX(26))})}; call(G.ch_4333, undefined, t232180, uint32_t(3)); });
}
// hear 142758
Value w16368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_90027 = c[0]; Value broke_90028 = c[1]; Value hand5_90029 = c[2]; 
const Value t232606 = get(self, NM(3282), SITE(150893)); needObject(t232606); Value S37_90030 = get(t232606, NM(131), SITE(150894)); Value host4_90031 = get(t232606, NM(2052), SITE(150895));
if (!truthy(car3_90027)) {
return ({ const Value t232607 = self; invoke(t232607, NM(1971), SITE(150896), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_90030, NM(2158), SITE(150897)))) {
return undefined;
}
if (!truthy(get(self, NM(1352), SITE(150898)))) {
(void)({ const Value t232608 = self; ({ const Value t232609[] = {made(SHAPE(2323), {Value(true), car3_90027, Value(true)})}; invoke(t232608, NM(567), SITE(150899), t232609, uint32_t(1)); }); });
}
(void)({ const Value t232610 = car3_90027; set(get(S37_90030, NM(2158), SITE(150900)), NM(907), t232610, SITE(150901)); t232610; });
(void)({ const Value t232611 = get(car3_90027, NM(302), SITE(150902)); set(S37_90030, NM(302), t232611, SITE(150903)); t232611; });
(void)({ const Value t232612 = ({ 0.0; undefined; }); set(S37_90030, NM(2177), t232612, SITE(150904)); t232612; });
(void)({ const Value t232613 = TX(1928); set(S37_90030, NM(997), t232613, SITE(150905)); t232613; });
if (truthy(hand5_90029)) {
(void)({ const Value t232615 = ({ Obj* t232614 = object(2); copyInto(t232614, get(S37_90030, NM(2184), SITE(150906))); t232614->put(NM(622), Value(2.0)); Value{t232614}; }); set(S37_90030, NM(2184), t232615, SITE(150907)); t232615; });
}
(void)({ const Value t232616 = get(self, NM(3282), SITE(150908)); invoke(t232616, NM(3635), SITE(150909), nullptr, uint32_t(0)); });
(void)({ const Value t232617[] = {get(self, NM(341), SITE(150911))}; call(global(NM(2196), SITE(150910)), undefined, t232617, uint32_t(1)); });
(void)({ const Value t232618 = host4_90031; ({ const Value t232619[] = {TX(4351), made(SHAPE(59), {Value(true)})}; invoke(t232618, NM(2174), SITE(150912), t232619, uint32_t(2)); }); });
if (truthy(hand5_90029)) {
{
(void)({ const Value t232620 = host4_90031; ({ const Value t232621[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t232620, NM(2174), SITE(150913), t232621, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_90032 = ({ const Value t232622 = global(NM(1006), SITE(150914)); invoke(t232622, NM(916), SITE(150915), nullptr, uint32_t(0)); });
(void)({ const Value t232623 = host4_90031; ({ const Value t232624[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t232623, NM(2174), SITE(150916), t232624, uint32_t(2)); }); });
(void)({ const Value t232625[] = {Value(function(w16369, "", 0, {host4_90031, self}, 2)), Value(500.0)}; call(global(NM(1008), SITE(150917)), undefined, t232625, uint32_t(2)); });
(void)({ const Value t232627 = ({ const Value t232626[] = {Value(function(w16370, "", 0, {host4_90031, t0_90032, broke_90028, S37_90030, car3_90027, self}, 2)), Value(60.0)}; call(global(NM(2199), SITE(150918)), undefined, t232626, uint32_t(2)); }); set(self, NM(341), t232627, SITE(150919)); t232627; });
return undefined;
}
// function 143872
Value w16473(const Call& c) { (void)c;     Value c2_90282 = c[0]; 
if (truthy(get(get(c2_90282, NM(283), SITE(151587)), NM(3658), SITE(151588)))) {
return undefined;
}
(void)({ const Value t233294 = c2_90282; ({ const Value t233295[] = {TX(921), Value(function(w16474, "", 1, {c2_90282}, 2))}; invoke(t233294, NM(2073), SITE(151589), t233295, uint32_t(2)); }); });
return undefined;
}
// at 145124
Value w16665(const Call& c) { (void)c;   const Value w_90725 = c.fn->held_()[0];  Value t_90726 = c[0]; 
return made(SHAPE(2345), {({ const Value t234323 = w_90725; ({ const Value t234324[] = {t_90726}; invoke(t234323, NM(6), SITE(152342), t234324, uint32_t(1)); }); })});
}
// rng5 145809
Value w16790(const Call& c) { (void)c;     Box* s2_90926 = box(c[0]); 
return Value(function(w16791, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90926), 0)}, 2));
}
// function 146954
Value w16944(const Call& c) { (void)c;   Box* n3_91303 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_91304 = c[0]; 
(void)({ const Value t236050 = p3_91304; ({ const Value t236051[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4051)}; invoke(t236050, NM(313), SITE(153574), t236051, uint32_t(5)); }); });
(void)({ const Value t236052 = p3_91304; ({ const Value t236053[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(14930), Value(0.0)}; invoke(t236052, NM(313), SITE(153575), t236053, uint32_t(6)); }); });
(void)({ const Value t236054 = p3_91304; ({ const Value t236055[] = {Value(0.016), Value(0.027), Value(0.01), TX(2464), Value(0.0)}; invoke(t236054, NM(133), SITE(153576), t236055, uint32_t(5)); }); });
(void)({ const Value t236056 = p3_91304; ({ const Value t236057[] = {glue({TX(14931)}), Value(0.0), ({ Value t236058 = listed({TX(2443), TX(2501), TX(2502)}); element(t236058, Jmod(num(n3_91303->v), 3.0)); }), Value(0.008)}; invoke(t236056, NM(285), SITE(153577), t236057, uint32_t(4)); }); });
return undefined;
}
// function 147009
Value w16952(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91317 = c[0]; 
return ({ const Value t236138[] = {p3_91317, Value(0.56)}; call(G.sack2_3783, undefined, t236138, uint32_t(2)); });
}
// function 147262
Value w16990(const Call& c) { Globals& G = *now_; (void)c;   const Value what_91446 = c.fn->held_()[0]; const Value t_91443 = c.fn->held_()[1];  Value p2_91451 = c[0]; 
(void)({ const Value t236499[] = {p2_91451, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_3729, undefined, t236499, uint32_t(3)); });
(void)({ const Value t236500[] = {p2_91451, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_3729, undefined, t236500, uint32_t(3)); });
(void)({ const Value t236501 = p2_91451; ({ const Value t236502[] = {Value(0.0), Value((-1.38)), Value(function(w16991, "", 1, {what_91446}, 2)), Value((0.04 * std::sin((num(t_91443) * 2.2))))}; invoke(t236501, NM(546), SITE(153849), t236502, uint32_t(4)); }); });
return undefined;
}
// play 147320
Value w17016(const Call& c) { (void)c;   const Value d_91515 = c.fn->held_()[0];  Value c2_91516 = c[0]; 
return f4975(c2_91516, d_91515);
}
// function 147941
Value w17064(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_91634 = c.fn->held_()[0]; const Value col_91637 = c.fn->held_()[1]; const Value to_91635 = c.fn->held_()[2]; const Value y_91636 = c.fn->held_()[3];  Value p_91638 = c[0]; 
double hx7_91639 = (num(({ Value t236837 = get(m3_91634, NM(0), SITE(154032)); add(t236837, Value(({ Value t236836 = ({ Value t236834 = element(get(get(m3_91634, NM(99), SITE(154033)), NM(96), SITE(154034)), 0.0); add(t236834, Value((std::sin(((num(get(get(m3_91634, NM(99), SITE(154035)), NM(109), SITE(154036))) * 0.6) + 0.04)) * 0.52))); }); (num(t236836) * num(({ const Value t236835 = get(m3_91634, NM(88), SITE(154037)); truthy(t236835) ? t236835 : Value(1.0); }))); }))); })) - 0.02); double hy2_91640 = (num(({ double t236840 = ({ double t236839 = (num(({ const Value t236838 = get(m3_91634, NM(102), SITE(154038)); truthy(t236838) ? t236838 : Value(0.9); })) - 0.02); (t236839 + (std::cos(((num(get(get(m3_91634, NM(99), SITE(154039)), NM(109), SITE(154040))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t236840), element(get(get(m3_91634, NM(99), SITE(154041)), NM(96), SITE(154042)), 1.0)); })) - 0.09); Value X_91641 = get(p_91638, NM(0), SITE(154043));
for (Walk t236841(listed({listed({G.INK5_3698, Value(0.028)}), listed({col_91637, Value(0.016)})})); t236841.next();) { const Value t236842 = listOf(t236841.now()); Value c2_91642 = element(t236842, 0.0); Value w_91643 = element(t236842, 1.0);
{
(void)({ const Value t236843 = c2_91642; set(X_91641, NM(146), t236843, SITE(154044)); t236843; });
(void)({ const Value t236846 = ({ const Value t236844 = p_91638; ({ const Value t236845[] = {w_91643}; invoke(t236844, NM(32), SITE(154045), t236845, uint32_t(1)); }); }); set(X_91641, NM(147), t236846, SITE(154046)); t236846; });
(void)({ const Value t236847 = X_91641; invoke(t236847, NM(148), SITE(154047), nullptr, uint32_t(0)); });
(void)({ const Value t236848 = X_91641; ({ const Value t236849[] = {Value(hx7_91639), Value(hy2_91640)}; invoke(t236848, NM(149), SITE(154048), t236849, uint32_t(2)); }); });
(void)({ const Value t236850 = X_91641; ({ const Value t236851[] = {Value((hx7_91639 - 0.1)), Value(0.25), Value((num(get(m3_91634, NM(0), SITE(154049))) - 0.15)), Value(0.02), Value((num(get(m3_91634, NM(0), SITE(154050))) - 0.7)), Value(0.012)}; invoke(t236850, NM(477), SITE(154051), t236851, uint32_t(6)); }); });
(void)({ const Value t236852 = X_91641; ({ const Value t236853[] = {Value((num(get(m3_91634, NM(0), SITE(154052))) - 1.4)), Value(0.0), add(to_91635, Value(0.5)), Value(0.02), to_91635, y_91636}; invoke(t236852, NM(477), SITE(154053), t236853, uint32_t(6)); }); });
(void)({ const Value t236854 = X_91641; invoke(t236854, NM(150), SITE(154054), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148994
Value w17155(const Call& c) { (void)c;   const Value P14_91870 = c.fn->held_()[0];  Value __91882 = c[0]; Value i_91883 = c[1]; 
return listed({({ Value t237316 = add(get(P14_91870, NM(37), SITE(154430)), Value(0.1)); add(t237316, Value((num(i_91883) * 0.42))); }), Value(1.0), Value(double(i32(num(i_91883)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_91883))))});
}
// at 149118
Value w17191(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91991 = c.fn->held_()[0]; const Value t0_91992 = c.fn->held_()[1]; const Value x_91990 = c.fn->held_()[2];  Value t_91993 = c[0]; 
Value m3_91994 = ({ const Value t237621 = w_91991; ({ const Value t237622[] = {t_91993}; invoke(t237621, NM(6), SITE(154669), t237622, uint32_t(1)); }); });
return made(SHAPE(2344), {m3_91994, (truthy(({ const Value t237623[] = {t_91993, t0_91992, add(t0_91992, Value(3.2))}; call(G.on9_4642, undefined, t237623, uint32_t(3)); })) ? listed({Value(function(w17192, "", 1, {x_91990, t_91993}, 2))}) : Value(array()))});
}
// function 149167
Value w17212(const Call& c) { (void)c;     Value c2_92033 = c[0]; 
return Value(!looseEqual(get(c2_92033, NM(2033), SITE(154730)), null));
}
// take 149336
static Sleeper g17240(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_92071 = c[0]; Value file2_92072 = c[1]; Value k_92073 = c[2]; 
Value raw_92074 = (co_await Wait{({ const Value t237802 = ({ const Value t237800[] = {({ const Value t237801[] = {file2_92072, get(self, NM(808), SITE(154830))}; construct(global(NM(3027), SITE(154831)), t237801, uint32_t(2)); })}; call(global(NM(1221), SITE(154829)), undefined, t237800, uint32_t(1)); }); ({ const Value t237803[] = {Value(function(w17241, "", 1, {file2_92072}, 2))}; invoke(t237802, NM(1232), SITE(154832), t237803, uint32_t(1)); }); })}); Value rate_92075 = ({ const Value t237804 = get(d_92071, NM(1535), SITE(154833)); truthy(t237804) ? t237804 : Value(24000.0); });
(void)({ Value t237806 = get(self, NM(3696), SITE(154834)); ({ const Value t237805 = made(SHAPE(2409), {raw_92074, rate_92075, Value(0.0)}); put(t237806, k_92073, t237805); t237805; }); });
co_return undefined;
}
Value w17240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 149652
Value w17274(const Call& c) { (void)c;   const Value I2_92153 = c.fn->held_()[0];  Value a2_92173 = c[0]; Value b_92174 = c[1]; 
return Value(({ Value t238138 = get(element(I2_92153, a2_92173), NM(3378), SITE(155122)); (num(t238138) - num(get(element(I2_92153, b_92174), NM(3378), SITE(155123)))); }));
}
// function 150001
Value w17312(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t238631 = listOf(c[0]); Value t_92299 = element(t238631, 0.0); Value w_92300 = element(t238631, 1.0); Value when_92301 = element(t238631, 2.0); 
return listed({t_92299, w_92300, (truthy(element(G.BY_4635, when_92301)) ? when_92301 : ({ Value t238634 = ({ const Value t238633 = get(self, NM(2340), SITE(155619)); Value t238632 = get(t238633, NM(1904), SITE(155617)); if (!truthy(t238632)) { t238632 = Value(object()); set(t238633, NM(1904), t238632, SITE(155618)); } t238632; }); f5237(t238634, w_92300, when_92301, get(get(self, NM(321), SITE(155620)), NM(304), SITE(155621)), undefined); }))});
}
// layer 150295
Value f17365(Value n3_92457, Value a2_92436, Value live3_92446, Value run9_92425, bool marta_92435, Value c2_92447) { 
if (!truthy(get(a2_92436, NM(2108), SITE(156431)))) {
{
for (Keys t239458(live3_92446); t239458.next();) { Value id_92458 = t239458.now();
if ((equal(element(element(live3_92446, id_92458), 0.0), n3_92457) && !truthy(({ const Value t239460 = ({ const Value t239459 = run9_92425; !truthy(t239459) ? t239459 : Value(marta_92435); }); !truthy(t239460) ? t239460 : Value(equal(id_92458, TX(15110))); })))) {
(void)({ const Value t239461 = element(live3_92446, id_92458); const Value t239462 = element(t239461, Value(1.0)); ({ const Value t239463[] = {c2_92447}; call(t239462, t239461, t239463, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// bonnet 150469
Value w17391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92547 = c[0]; Value V3_92548 = c[1]; Value G14_92549 = c[2]; Value rudy_92550 = c[3]; Value R3_92551 = c[4]; 
Value L2_92552 = get(get(get(self, NM(907), SITE(156588)), NM(1161), SITE(156589)), NM(850), SITE(156590)); Value q2_92553 = ({ const Value t239597 = L2_92552; !truthy(t239597) ? t239597 : (truthy(get(G14_92549, NM(660), SITE(156593))) ? get(L2_92552, NM(752), SITE(156591)) : get(L2_92552, NM(1697), SITE(156592))); });
if ((!truthy(q2_92553) || less(lengthOf(q2_92553, SITE(156594)), Value(3.0), 0))) {
return undefined;
}
double w_92554 = ({ Value t239600 = element(({ const Value t239598 = q2_92553; ({ const Value t239599[] = {Value((-1.0))}; invoke(t239598, NM(6), SITE(156595), t239599, uint32_t(1)); }); }), 0.0); (num(t239600) - num(element(element(q2_92553, 0.0), 0.0))); }); Value m3_92555 = (truthy(R3_92551) ? get(get(self, NM(560), SITE(156596)), NM(1704), SITE(156597)) : (truthy(rudy_92550) ? Value((num(get(get(get(get(self, NM(560), SITE(156598)), NM(6), SITE(156599)), NM(1466), SITE(156600)), NM(0), SITE(156601))) - 0.02)) : add(get(get(get(get(self, NM(560), SITE(156602)), NM(6), SITE(156603)), NM(95), SITE(156604)), NM(0), SITE(156605)), Value(0.1))));
(void)({ const Value t239601 = p_92547; ({ const Value t239602[] = {({ const Value t239603 = V3_92548; ({ const Value t239604[] = {m3_92555}; invoke(t239603, NM(300), SITE(156606), t239604, uint32_t(1)); }); }), ({ Value t239605 = get(V3_92548, NM(808), SITE(156607)); add(t239605, Value((0.05 * num(get(V3_92548, NM(88), SITE(156608)))))); }), Value(function(w17392, "", 1, {Value(w_92554), self}, 2))}; invoke(t239601, NM(6), SITE(156609), t239602, uint32_t(3)); }); });
return undefined;
}
// sold 151024
Value w17505(const Call& c) { (void)c;     Value d_92821 = c[0]; 
return made(SHAPE(2372), {(equal(get(d_92821, NM(886), SITE(157194)), TX(4289)) ? TX(15175) : TX(15176)), listed({made(SHAPE(2450), {TX(1928), TX(3796), get(d_92821, NM(302), SITE(157195)), get(d_92821, NM(999), SITE(157196)), get(d_92821, NM(1789), SITE(157197)), get(d_92821, NM(1319), SITE(157198)), Value(14.5), Value(0.0), Value(function(w17506, "play", 1, {d_92821}, 2))})})});
}
// function 151459
Value w17569(const Call& c) { (void)c;   Box* s2_92959 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_92959->v = Value(Jmod((num(s2_92959->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// sky 151485
Value w17578(const Call& c) { Globals& G = *now_; (void)c;     Value p_92997 = c[0]; Value b_92998 = c[1]; 
return ({ const Value t240716 = p_92997; ({ const Value t240717[] = {element(b_92998, 0.0), Value(G.DEEP5_4758), Value(({ Value t240718 = element(b_92998, 1.0); (num(t240718) - num(element(b_92998, 0.0))); })), Value(({ double t240719 = G.HIGH8_4757; (t240719 - G.DEEP5_4758); })), ({ const Value t240720 = p_92997; ({ const Value t240721[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH8_4757), listed({Value(0.0), TX(15210)}), listed({Value(0.5), TX(15211)}), listed({Value(1.0), TX(15212)})}; invoke(t240720, NM(362), SITE(157556), t240721, uint32_t(7)); }); }), Value(0.0)}; invoke(t240716, NM(313), SITE(157557), t240717, uint32_t(6)); }); });
}
// cloth3 151598
Value w17593(const Call& c) { Globals& G = *now_; (void)c;     Value p_93064 = c[0]; Value u_93065 = c[1]; Value T4_93066 = c[2]; 
Value C3_93067 = TX(15248); Value xe_93068 = ({ const Value t240861[] = {Value(3.46), Value((-0.86)), u_93065}; call(G.mix31_4752, undefined, t240861, uint32_t(3)); }); double n3_93069 = 22.0; Value L2_93070 = Value(array());
if (less(u_93065, Value(0.985), 0)) {
{
double a0_93073 = (-0.8);
{ double i_93076 = 0.0;
for (; (i_93076 <= n3_93069); (i_93076 = (i_93076 + 1.0))) {
{
Value a2_93077 = ({ const Value t240863[] = {Value(a0_93073), xe_93068, Value((i_93076 / n3_93069))}; call(G.mix31_4752, undefined, t240863, uint32_t(3)); });
(void)({ const Value t240864 = L2_93070; ({ const Value t240865[] = {listed({a2_93077, ({ Value t240868 = add(({ const Value t240866[] = {({ const Value t240867[] = {a2_93077, Value((-0.72)), Value(3.36)}; call(G.clamp45_4751, undefined, t240867, uint32_t(3)); })}; call(G.topAt_4773, undefined, t240866, uint32_t(1)); }), Value(0.045)); add(t240868, Value(((i_93076 == n3_93069) ? (-0.03) : (0.012 * std::sin((num(a2_93077) * 7.0)))))); })})}; invoke(t240864, NM(5), SITE(157612), t240865, uint32_t(1)); }); });
}
} }
Value hand5_93074 = (less(u_93065, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_93065)))), Value(1.02)}) : null); Value low9_93075 = Value(array());
{ double i_93078 = n3_93069;
for (; (i_93078 >= 0.0); (i_93078 = (i_93078 - 1.0))) {
{
Value a2_93079 = ({ const Value t240870[] = {Value((a0_93073 - 0.04)), add(xe_93068, Value((0.07 * (1.0 - num(u_93065))))), Value((i_93078 / n3_93069))}; call(G.mix31_4752, undefined, t240870, uint32_t(3)); });
(void)({ const Value t240871 = low9_93075; ({ const Value t240872[] = {listed({a2_93079, Value(({ double t240873 = f17594(a2_93079, u_93065); (t240873 + ((less(u_93065, Value(0.0), 1) && (i_93078 > (n3_93069 - 3.0))) ? ((0.1 * ((i_93078 - n3_93069) + 3.0)) * num(u_93065)) : 0.0)); }))})}; invoke(t240871, NM(5), SITE(157613), t240872, uint32_t(1)); }); });
}
} }
(void)({ const Value t240874 = p_93064; ({ const Value t240875[] = {({ Arr* t240876 = array(3); spread(t240876, L2_93070); spread(t240876, low9_93075); spread(t240876, (truthy(hand5_93074) ? listed({listed({Value((-1.0)), Value(0.25)}), hand5_93074, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t240876}; }), ({ const Value t240877 = p_93064; ({ const Value t240878[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(15249)}), listed({Value(0.45), C3_93067}), listed({Value(1.0), TX(15250)})}; invoke(t240877, NM(362), SITE(157614), t240878, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t240874, NM(702), SITE(157615), t240875, uint32_t(4)); }); });
{ double i_93080 = 1.0;
for (; (i_93080 < 13.0); (i_93080 = (i_93080 + 1.0))) {
{
Value a2_93081 = ({ const Value t240880[] = {Value(a0_93073), xe_93068, Value((i_93080 / 13.0))}; call(G.mix31_4752, undefined, t240880, uint32_t(3)); }); Value y_93082 = ({ const Value t240881[] = {({ const Value t240882[] = {a2_93081, Value((-0.72)), Value(3.36)}; call(G.clamp45_4751, undefined, t240882, uint32_t(3)); })}; call(G.topAt_4773, undefined, t240881, uint32_t(1)); }); double w_93083 = (0.05 * std::sin((i_93080 * 2.7))); double e_93084 = (0.5 + (0.5 * std::sin((i_93080 * 4.1))));
(void)({ const Value t240883 = p_93064; ({ const Value t240884[] = {listed({listed({a2_93081, add(y_93082, Value(0.02))}), listed({add(a2_93081, Value(w_93083)), ({ const Value t240885[] = {y_93082, Value(0.2), Value(0.5)}; call(G.mix31_4752, undefined, t240885, uint32_t(3)); })}), listed({add(a2_93081, Value((w_93083 * 1.7))), Value((f17594(a2_93081, u_93065) + 0.02))})}), glue({TX(15251), Value((0.16 + (0.16 * e_93084))), TX(43)}), Value((0.018 + (0.014 * e_93084)))}; invoke(t240883, NM(330), SITE(157616), t240884, uint32_t(3)); }); });
(void)({ const Value t240886 = p_93064; ({ const Value t240887[] = {listed({listed({add(a2_93081, Value(0.05)), Value((num(y_93082) - 0.02))}), listed({add(add(a2_93081, Value(0.05)), Value(w_93083)), ({ const Value t240888[] = {y_93082, Value(0.2), Value(0.45)}; call(G.mix31_4752, undefined, t240888, uint32_t(3)); })})}), TX(15252), Value(0.02)}; invoke(t240886, NM(330), SITE(157617), t240887, uint32_t(3)); }); });
}
} }
(void)({ const Value t240889 = p_93064; ({ const Value t240890[] = {({ const Value t240891[] = {Value(a0_93073), xe_93068, Value(0.42)}; call(G.mix31_4752, undefined, t240891, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_93068) - a0_93073)) * 0.2))), Value(0.3), TX(15253), TX(15254), Value(0.0), Value(0.008)}; invoke(t240889, NM(313), SITE(157618), t240890, uint32_t(8)); }); });
if (truthy(hand5_93074)) {
for (Walk t240892(listed({Value(0.3), Value(0.6)})); t240892.next();) { Value q2_93085 = t240892.now();
(void)({ const Value t240893 = p_93064; ({ const Value t240894[] = {listed({listed({({ const Value t240895[] = {Value((-0.8)), element(hand5_93074, 0.0), q2_93085}; call(G.mix31_4752, undefined, t240895, uint32_t(3)); }), ({ const Value t240896[] = {Value(1.05), element(hand5_93074, 1.0), q2_93085}; call(G.mix31_4752, undefined, t240896, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_93085)))), Value(0.3)})}), TX(15255), Value(0.014)}; invoke(t240893, NM(330), SITE(157619), t240894, uint32_t(3)); }); });
}
}
}
}
if (less(u_93065, Value(0.03), 1)) {
{
double w_93086 = (0.16 + (0.36 * num(u_93065))); double h4_93087 = (0.1 + (0.3 * num(u_93065))); double x_93088 = (-0.93);
(void)({ const Value t240897 = get(p_93064, NM(0), SITE(157620)); invoke(t240897, NM(148), SITE(157621), nullptr, uint32_t(0)); });
(void)({ const Value t240898 = get(p_93064, NM(0), SITE(157622)); ({ const Value t240899[] = {Value((x_93088 - w_93086)), Value((-0.05))}; invoke(t240898, NM(149), SITE(157623), t240899, uint32_t(2)); }); });
{ double i_93089 = 0.0;
for (; (i_93089 <= 12.0); (i_93089 = (i_93089 + 1.0))) {
{
double e_93090 = (i_93089 / 12.0);
(void)({ const Value t240901 = get(p_93064, NM(0), SITE(157624)); ({ const Value t240902[] = {Value(((x_93088 - w_93086) + ((2.0 * w_93086) * e_93090))), Value(((-0.05) + ((Jpow(std::sin((e_93090 * M_PI)), 0.7) * h4_93087) * (1.0 + (0.16 * std::sin(((i_93089 * 2.3) + 1.0)))))))}; invoke(t240901, NM(62), SITE(157625), t240902, uint32_t(2)); }); });
}
} }
(void)({ const Value t240903 = get(p_93064, NM(0), SITE(157626)); invoke(t240903, NM(158), SITE(157627), nullptr, uint32_t(0)); });
(void)({ Value t240907 = get(p_93064, NM(0), SITE(157629)); ({ const Value t240906 = ({ const Value t240904 = p_93064; ({ const Value t240905[] = {Value(0.0), Value(h4_93087), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(15249)}), listed({Value(1.0), TX(15256)})}; invoke(t240904, NM(362), SITE(157628), t240905, uint32_t(6)); }); }); set(t240907, NM(49), t240906, SITE(157630)); t240906; }); });
(void)({ const Value t240908 = get(p_93064, NM(0), SITE(157631)); invoke(t240908, NM(74), SITE(157632), nullptr, uint32_t(0)); });
(void)({ const Value t240909 = p_93064; ({ const Value t240910[] = {Value(1.0), Value(0.012)}; invoke(t240909, NM(365), SITE(157633), t240910, uint32_t(2)); }); });
{ double i_93091 = 0.0;
for (; (i_93091 < 6.0); (i_93091 = (i_93091 + 1.0))) {
(void)({ const Value t240912 = p_93064; ({ const Value t240913[] = {listed({listed({Value(((x_93088 - (w_93086 * 0.8)) + ((i_93091 * w_93086) * 0.3))), Value(0.0)}), listed({Value(((x_93088 - (w_93086 * 0.6)) + ((i_93091 * w_93086) * 0.26))), Value((h4_93087 * (0.35 + (0.35 * Jpow(std::sin((i_93091 * 1.9)), 2.0)))))}), listed({Value(((x_93088 - (w_93086 * 0.3)) + ((i_93091 * w_93086) * 0.2))), Value((h4_93087 * 0.3))})}), TX(15257), Value(0.014)}; invoke(t240912, NM(330), SITE(157634), t240913, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// hem 151599
double f17594(Value a2_93072, Value u_93065) { 
return ({ double t240917 = ({ double t240914 = (0.2 + (0.035 * std::sin((num(a2_93072) * 5.1)))); (t240914 + (0.02 * std::sin(((num(a2_93072) * 11.0) + 1.0)))); }); (t240917 + ({ double t240916 = (0.05 * std::sin(({ double t240915 = (num(u_93065) * 9.0); (t240915 + (num(a2_93072) * 2.0)); }))); (t240916 * Jmin(1.0, (num(u_93065) * 6.0))); })); });
}
// function 151753
Value w17604(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93124 = c.fn->held_()[0]; const Value y_93160 = c.fn->held_()[1];  Value __93161 = c[0]; Value i_93162 = c[1]; 
return listed({({ const Value t241092[] = {element(b_93124, 0.0), element(b_93124, 1.0), Value((num(i_93162) / 23.0))}; call(G.mix31_4752, undefined, t241092, uint32_t(3)); }), add(y_93160, Value((0.05 * std::sin(num(add(Value((num(i_93162) * 1.3)), y_93160))))))});
}
// function 151944
Value w17641(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_93300 = c.fn->held_()[0];  Value v_93315 = c[0]; Value i_93316 = c[1]; 
return Value(double(i32(num(({ const Value t241440[] = {Value((num(v_93315) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_93316)))), v_93315, G14_93300}; call(G.mix31_4752, undefined, t241440, uint32_t(3)); }))) | i32(0.0)));
}
// hand3 152229
Value w17676(const Call& c) { (void)c;     Value p_93443 = c[0]; Value s2_93444 = c[1]; Value a2_93445 = c[2]; Value b_93446 = c[3]; Value z_93447 = c[4]; Value col_93448 = c[5]; Value w_93449 = c[6]; 
return ({ const Value t241803 = ({ Arr* t241802 = array(1); spread(t241802, s2_93444); Value{t241802}; }); ({ const Value t241804[] = {Value(function(w17677, "", 2, {p_93443, a2_93445, z_93447, b_93446, col_93448, w_93449}, 2))}; invoke(t241803, NM(12), SITE(158141), t241804, uint32_t(1)); }); });
}
// engine 152448
Value w17698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_93494 = get(self, NM(1805), SITE(158440));
if ((!truthy(e_93494) || !equal(get(self, NM(84), SITE(158441)), TX(2783)))) {
return undefined;
}
Value t_93495 = get(self, NM(89), SITE(158442)); Value go4_93496 = ({ const Value t242119 = get(get(self, NM(3282), SITE(158443)), NM(909), SITE(158444)); invoke(t242119, NM(1431), SITE(158445), nullptr, uint32_t(0)); }); Value want_93497 = ({ const bool t242128 = !truthy(go4_93496); !t242128 ? Value(t242128) : ({ const Value t242127 = ({ const Value t242120 = G.TRY2_4777; ({ const Value t242121[] = {Value(function(w17699, "", 1, {t_93495}, 2))}; invoke(t242120, NM(8), SITE(158446), t242121, uint32_t(1)); }); }); truthy(t242127) ? t242127 : Value((less(t_93495, Value(G.START3_4778), 3) && ({ ({ const Value t242123 = e_93494; Value t242122 = get(t242123, NM(2560), SITE(158447)); if (t242122.none()) { t242122 = ({ const Value t242124 = global(NM(1006), SITE(158449)); invoke(t242124, NM(916), SITE(158450), nullptr, uint32_t(0)); }); set(t242123, NM(2560), t242122, SITE(158448)); } t242122; }); ((({ Value t242126 = ({ const Value t242125 = global(NM(1006), SITE(158451)); invoke(t242125, NM(916), SITE(158452), nullptr, uint32_t(0)); }); (num(t242126) - num(get(e_93494, NM(2560), SITE(158453)))); }) < 6000.0)); }))); }); });
if (!equal(want_93497, get(e_93494, NM(84), SITE(158454)))) {
{
(void)({ const Value t242129 = want_93497; set(e_93494, NM(84), t242129, SITE(158455)); t242129; });
(void)({ const Value t242130 = get(get(self, NM(3282), SITE(158456)), NM(909), SITE(158457)); ({ const Value t242131[] = {want_93497}; invoke(t242130, NM(478), SITE(158458), t242131, uint32_t(1)); }); });
}
}
return undefined;
}
// function 152747
Value w17720(const Call& c) { (void)c;   const Value q2_93636 = c.fn->held_()[0]; const Value c2_93639 = c.fn->held_()[1];  Value p2_93661 = c[0]; 
return ({ const Value t242623 = q2_93636; ({ const Value t242624[] = {p2_93661, c2_93639}; invoke(t242623, NM(277), SITE(158982), t242624, uint32_t(2)); }); });
}
// function 153040
Value w17768(const Call& c) { (void)c;   const double w_93853 = num(c.fn->held_()[0]);  Value p_93892 = c[0]; 
(void)({ const Value t243097 = p_93892; ({ const Value t243098[] = {Value((((-w_93853) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(15508), Value(0.0062)}; invoke(t243097, NM(284), SITE(159295), t243098, uint32_t(7)); }); });
(void)({ const Value t243099 = p_93892; ({ const Value t243100[] = {Value((((-w_93853) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(15509), Value(0.004)}; invoke(t243099, NM(284), SITE(159296), t243100, uint32_t(7)); }); });
return undefined;
}
// function 153521
Value w17841(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94140 = num(c.fn->held_()[0]); const Value tip2_94139 = c.fn->held_()[1]; const double H5_94141 = num(c.fn->held_()[2]); const double r_94142 = num(c.fn->held_()[3]); const Value q2_94132 = c.fn->held_()[4]; const Value arm3_94133 = c.fn->held_()[5];  Value p2_94145 = c[0]; 
return ({ const Value t243717 = p2_94145; ({ const Value t243718[] = {Value(((-W6_94140) * num(tip2_94139))), Value(0.0), Value(function(w17842, "", 1, {Value(W6_94140), Value(H5_94141), Value(r_94142), q2_94132, tip2_94139, arm3_94133, self}, 2))}; invoke(t243717, NM(546), SITE(159750), t243718, uint32_t(3)); }); });
}
// heardpump 154421
Value w17963(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94650 = c[0]; 
return made(SHAPE(2503), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4903, listed({listed({Value(0.4), TX(13599), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(13600), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(13601), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(6274), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w17964, "back", 3, {}, 2)), Value(function(w17965, "live", 2, {q2_94650}, 2))});
}
// live 154646
Value w18000(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94753 = c.fn->held_()[0];  Value p_94754 = c[0]; Value t_94755 = c[1]; 
(void)({ const Value t245167[] = {p_94754, get(q2_94753, NM(824), SITE(160499)), Value(6.4)}; call(G.auto_4892, undefined, t245167, uint32_t(3)); });
Value x_94756 = ({ const Value t245168[] = {Value((-0.9)), Value(2.35), ({ const Value t245169[] = {Value((num(t_94755) / 3.0))}; call(G.clamp49_4879, undefined, t245169, uint32_t(1)); })}; call(G.mix37_4880, undefined, t245168, uint32_t(3)); }); double r_94757 = 0.31; double flat9_94758 = (0.02 * Jmax(0.0, num(({ const Value t245170[] = {Value((num(x_94756) / r_94757))}; call(G.sin9_4883, undefined, t245170, uint32_t(1)); }))));
(void)({ const Value t245171[] = {p_94754, Value((num(x_94756) - 0.62)), get(q2_94753, NM(1), SITE(160500)), ({ Obj* t245172 = object(3); t245172->put(NM(89), t_94755); t245172->put(NM(121), Value(1.0)); copyInto(t245172, (less(t_94755, Value(3.0), 0) ? made(SHAPE(2512), {Value((num(x_94756) * 4.8)), Value(1.0), made(SHAPE(6), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_94755, Value(4.4), 0) ? made(SHAPE(793), {made(SHAPE(1127), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(793), {made(SHAPE(3), {listed({({ const Value t245173[] = {Value(0.4), Value(0.55), ({ const Value t245174[] = {t_94755, Value(4.4), Value(5.0)}; call(G.st3_4835, undefined, t245174, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245173, uint32_t(3)); }), ({ const Value t245175[] = {Value((-0.5)), Value(0.02), ({ const Value t245176[] = {t_94755, Value(4.4), Value(5.0)}; call(G.st3_4835, undefined, t245176, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245175, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t245172}; })}; call(G.man2_4888, undefined, t245171, uint32_t(4)); });
(void)({ const Value t245177 = p_94754; ({ const Value t245178[] = {x_94756, Value(0.3), Value(0.5), Value(0.04)}; invoke(t245177, NM(82), SITE(160501), t245178, uint32_t(4)); }); });
(void)({ const Value t245179 = p_94754; ({ const Value t245180[] = {x_94756, Value((r_94757 - flat9_94758)), Value(function(w18001, "", 1, {x_94756, Value(r_94757), t_94755}, 2))}; invoke(t245179, NM(546), SITE(160502), t245180, uint32_t(3)); }); });
return undefined;
}
// function 155021
Value w18064(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94920 = c[0]; 
return ({ const Value t245712[] = {p2_94920, made(SHAPE(787), {TX(3540)})}; call(G.mug_3738, undefined, t245712, uint32_t(2)); });
}
// function 155203
Value w18097(const Call& c) { Globals& G = *now_; (void)c;   const double W6_94978 = num(c.fn->held_()[0]); const double H5_94979 = num(c.fn->held_()[1]);  Value p3_94996 = c[0]; 
(void)({ const Value t245947 = p3_94996; ({ const Value t245948[] = {TX(15875), Value((W6_94978 / 2.0)), Value((H5_94979 - 0.064)), Value(0.044), TX(15857)}; invoke(t245947, NM(89), SITE(160765), t245948, uint32_t(5)); }); });
(void)({ const Value t245949 = p3_94996; ({ const Value t245950[] = {Value(0.02), Value((H5_94979 - 0.078)), Value((W6_94978 - 0.04)), Value(0.002), TX(15670), Value(0.0)}; invoke(t245949, NM(313), SITE(160766), t245950, uint32_t(6)); }); });
(void)({ const Value t245951 = p3_94996; ({ const Value t245952[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(15876), TX(15670), Value(0.0), Value(0.002)}; invoke(t245951, NM(313), SITE(160767), t245952, uint32_t(8)); }); });
(void)({ const Value t245953 = p3_94996; ({ const Value t245954[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(15877), Value(0.0)}; invoke(t245953, NM(702), SITE(160768), t245954, uint32_t(3)); }); });
(void)({ const Value t245955 = p3_94996; ({ const Value t245956[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(15878), G.INK21_4878, Value(0.0), Value(0.002)}; invoke(t245955, NM(313), SITE(160769), t245956, uint32_t(8)); }); });
(void)({ const Value t245957 = p3_94996; ({ const Value t245958[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(15641), G.INK21_4878, Value(0.002)}; invoke(t245957, NM(702), SITE(160770), t245958, uint32_t(4)); }); });
(void)({ const Value t245959 = p3_94996; ({ const Value t245960[] = {TX(15879), Value(0.165), Value(0.1), Value(0.026), TX(15857)}; invoke(t245959, NM(89), SITE(160771), t245960, uint32_t(5)); }); });
(void)({ const Value t245961[] = {p3_94996, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines_4910, undefined, t245961, uint32_t(5)); });
(void)({ const Value t245962[] = {p3_94996, Value(0.335), Value((H5_94979 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines_4910, undefined, t245962, uint32_t(5)); });
return undefined;
}
// function 155325
Value w18128(const Call& c) { Globals& G = *now_; (void)c;     Value __95071 = c[0]; Value n3_95072 = c[1]; 
return glue({TX(13795), ({ const Value t246108 = Value(({ double t246107 = num(n3_95072); (t246107 / num(element(get(get(G.U_106, NM(659), SITE(160940)), NM(2189), SITE(160941)), 0.0))); })); ({ const Value t246109[] = {Value(2.0)}; invoke(t246108, NM(81), SITE(160942), t246109, uint32_t(1)); }); }), TX(15894)});
}
// function 155648
Value w18170(const Call& c) { (void)c;   const Value c2_95131 = c.fn->held_()[0];  Value x_95136 = c[0]; 
return Value(({ Value t246528 = get(x_95136, NM(1), SITE(161364)); equal(t246528, get(c2_95131, NM(1804), SITE(161365))); }));
}
// function 156187
Value w18320(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247565 = G.fresh3_4972; invoke(t247565, NM(2270), SITE(162489), nullptr, uint32_t(0)); });
}
// function 157247
Value w18477(const Call& c) { Globals& G = *now_; (void)c;     Value k_95601 = c[0]; 
return ({ const Value t248437 = G.U_106; ({ const Value t248438[] = {k_95601}; invoke(t248437, NM(18), SITE(163329), t248438, uint32_t(1)); }); });
}
// put4 157284
Value w18500(const Call& c) { Globals& G = *now_; (void)c;     Value o_95640 = c[0]; 
for (Walk t248564(({ const Value t248566 = global(NM(2), SITE(163438)); ({ const Value t248567[] = {o_95640}; invoke(t248566, NM(3), SITE(163439), t248567, uint32_t(1)); }); })); t248564.next();) { const Value t248565 = listOf(t248564.now()); Value k_95641 = element(t248565, 0.0); Value v_95642 = element(t248565, 1.0);
{
(void)({ const Value t248568 = v_95642; put(G.S36_4958, k_95641, t248568); t248568; });
(void)({ const Value t248569 = G.store4_3928; ({ const Value t248570[] = {k_95641, v_95642}; invoke(t248569, NM(328), SITE(163440), t248570, uint32_t(2)); }); });
}
}
return undefined;
}
// controls 157332
Value w18526(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248657 = ({ const Value t248651 = ({ const Value t248649 = global(NM(2), SITE(163511)); ({ const Value t248650[] = {G.CONTROLS_4956}; invoke(t248649, NM(557), SITE(163512), t248650, uint32_t(1)); }); }); ({ const Value t248652[] = {Value(function(w18527, "", 1, {}, 2))}; invoke(t248651, NM(426), SITE(163513), t248652, uint32_t(1)); }); }); !truthy(t248657) ? t248657 : Value(!truthy(lengthOf(({ const Value t248653 = global(NM(2), SITE(163514)); ({ const Value t248654[] = {({ const Value t248655 = G.store4_3928; ({ const Value t248656[] = {TX(241), Value(object())}; invoke(t248655, NM(325), SITE(163515), t248656, uint32_t(2)); }); })}; invoke(t248653, NM(557), SITE(163516), t248654, uint32_t(1)); }); }), SITE(163517)))); });
}
// function 157914
Value w18621(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5065, undefined, nullptr, uint32_t(0));
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w40, "figure.js:151 function"},
{(const void*)w54, "figure.js:163 function"},
{(const void*)w149, "figure.js:200 sack"},
{(const void*)f177, "townfolk.js:47 h4"},
{(const void*)w218, "leafwork.js:18 function"},
{(const void*)w232, "germanykit.js:8 shift"},
{(const void*)w266, "germanykit.js:65 fill"},
{(const void*)f455, "road.js:31 near11"},
{(const void*)f611, "fauna.js:180 lower2"},
{(const void*)w677, "wildkin.js:117 function"},
{(const void*)f700, "stationroom.js:11 side7"},
{(const void*)g1003, "stationlocal.js:150 function"}, {(const void*)w1003, "stationlocal.js:150 function"},
{(const void*)g1109, "stationwild.js:47 function"}, {(const void*)w1109, "stationwild.js:47 function"},
{(const void*)w1285, "stationmoonrest.js:35 function"},
{(const void*)f1437, "africabeasts.js:97 neck"},
{(const void*)f1485, "paint.js:100 picture"},
{(const void*)f1588, "carart.js:1369 seam"},
{(const void*)f1595, "carart.js:1387 body3"},
{(const void*)f1630, "roadcut.js:12 Y02"},
{(const void*)w1641, "roadcut.js:21 function"},
{(const void*)f1663, "groundwork.js:14 fill"},
{(const void*)f1870, "lightview.js:16 sunLines"},
{(const void*)f1874, "lightview.js:30 glint"},
{(const void*)f1885, "roadview.js:203 tan"}, {(const void*)w1885, "roadview.js:203 tan"},
{(const void*)f1972, "roadview.js:420 thing2"},
{(const void*)f2004, "roadview.js:485 dim6"},
{(const void*)f2049, "roadview.js:578 lift6"},
{(const void*)f2070, "roadview.js:622 shadow3"},
{(const void*)w2088, "roadview.js:644 function"},
{(const void*)f2097, "roadview.js:677 skip"},
{(const void*)w2100, "roadview.js:690 function"},
{(const void*)w2132, "roadview.js:172 get"},
{(const void*)w2380, "asiaview.js:410 function"},
{(const void*)f2470, "japantokyo.js:137 office_"}, {(const void*)w2470, "japantokyo.js:137 office_"},
{(const void*)f2495, "japantokyo.js:173 hh"},
{(const void*)w2549, "moonlock.js:42 has"},
{(const void*)w2656, "mooncity.js:111 function"},
{(const void*)f2661, "mooncity.js:115 cyclists"},
{(const void*)f2683, "mooncity.js:131 welders"}, {(const void*)w2683, "mooncity.js:131 welders"},
{(const void*)w2778, "grains.js:7 fly2"},
{(const void*)f2872, "dreamview.js:169 r"}, {(const void*)w2872, "dreamview.js:169 r"},
{(const void*)w2931, "form3.js:19 function"},
{(const void*)w2972, "form3.js:125 function"},
{(const void*)f3069, "houses.js:19 land"},
{(const void*)f3291, "nevadaland.js:62 groves"},
{(const void*)f3383, "nevadacity.js:141 digger"},
{(const void*)f3411, "africahouses.js:24 q2"},
{(const void*)w3463, "africaview.js:129 function"},
{(const void*)w3521, "asiaplaces.js:52 function"},
{(const void*)f3600, "africaplaces.js:104 r"}, {(const void*)w3600, "africaplaces.js:104 r"},
{(const void*)w3652, "floridaview.js:305 function"},
{(const void*)w3755, "japansights.js:37 function"},
{(const void*)f3761, "japansights.js:44 tunnelmouth"}, {(const void*)w3761, "japansights.js:44 tunnelmouth"},
{(const void*)w3805, "japanplaces.js:90 function"},
{(const void*)w3830, "skin.js:10 function"},
{(const void*)w3871, "skin.js:35 function"},
{(const void*)w3882, "solid.js:10 function"},
{(const void*)f3891, "solid.js:15 outline"},
{(const void*)w3986, "solid.js:76 function"},
{(const void*)f4032, "solid.js:121 see3"},
{(const void*)f4141, "shopwrecks.js:14 star"}, {(const void*)w4141, "shopwrecks.js:14 star"},
{(const void*)w4334, "builder.js:51 function"},
{(const void*)w4344, "builder.js:59 function"},
{(const void*)f4354, "builder.js:98 ev"},
{(const void*)w4362, "builder.js:135 function"},
{(const void*)w4373, "career.js:73 function"},
{(const void*)w4416, "career.js:339 pjob"},
{(const void*)w4521, "career.js:765 function"},
{(const void*)w4554, "career.js:825 function"},
{(const void*)f4560, "career.js:840 today2"},
{(const void*)w4583, "career.js:847 function"},
{(const void*)w4641, "shoprudy.js:36 function"},
{(const void*)w4677, "shopcar.js:54 function"},
{(const void*)w4695, "shopmarta.js:27 function"},
{(const void*)w4707, "shopunder.js:26 at"},
{(const void*)w4813, "shopdrive.js:23 function"},
{(const void*)w4881, "shophome.js:57 function"},
{(const void*)f5013, "shopshed.js:215 hot3"},
{(const void*)w5028, "shopshed.js:226 function"},
{(const void*)w5087, "shopshed.js:280 function"},
{(const void*)w5214, "shopacts.js:133 fx"},
{(const void*)w5303, "shopbig.js:12 function"},
{(const void*)w5327, "shopbig.js:41 at"},
{(const void*)w5449, "report.js:6 now"},
{(const void*)w5460, "report.js:16 function"},
{(const void*)w5471, "report.js:22 turn"},
{(const void*)w5509, "noise.js:2 clamp"},
{(const void*)w5548, "motion.js:75 metres"},
{(const void*)w5625, "draw.js:146 held"},
{(const void*)w5699, "dials2.js:13 function"},
{(const void*)w5706, "dials2.js:30 live"},
{(const void*)w5774, "dials2.js:215 max"},
{(const void*)w5835, "dials2.js:367 live"},
{(const void*)w5881, "dials.js:28 cap"},
{(const void*)w5894, "dials.js:64 rect"},
{(const void*)w6001, "dials.js:298 wing"},
{(const void*)w6032, "dials.js:351 back"},
{(const void*)w6362, "water.js:64 function"},
{(const void*)w6441, "germanchurches.js:17 function"},
{(const void*)w6647, "germanysights.js:58 launch"},
{(const void*)w6655, "germanysights.js:71 smock"},
{(const void*)w6728, "germanyland.js:21 fruit"},
{(const void*)w6812, "germanyregions.js:48 species"},
{(const void*)w6858, "germanylittles.js:74 tram"},
{(const void*)w6910, "road.js:7 dice2"},
{(const void*)w6981, "roadhorn.js:66 horn"},
{(const void*)w7089, "roadroom.js:16 z"},
{(const void*)w7149, "roadhand.js:118 function"},
{(const void*)w7150, "roadhand.js:118 function"},
{(const void*)w7157, "traffic.js:18 usual"},
{(const void*)w7166, "traffic.js:27 home"},
{(const void*)w7219, "fauna.js:251 B_"},
{(const void*)w7287, "roadside.js:84 function"},
{(const void*)f7367, "roadstop.js:47 P14"}, {(const void*)w7367, "roadstop.js:47 P14"},
{(const void*)w7380, "roadstop.js:97 shop"},
{(const void*)f7419, "roadstop.js:173 on13"},
{(const void*)w7466, "stationlocal.js:35 function"},
{(const void*)g7508, "stationplays.js:75 function"}, {(const void*)w7508, "stationplays.js:75 function"},
{(const void*)w7594, "stationmoon.js:6 moonFits"},
{(const void*)w7639, "stationlife.js:91 half"},
{(const void*)w7705, "stationlife.js:170 vac"},
{(const void*)w7782, "stationlife.js:249 tripod"},
{(const void*)w7799, "stationlife.js:256 case"},
{(const void*)w7885, "roadherd.js:47 function"},
{(const void*)w7897, "carlines.js:66 function"},
{(const void*)w8174, "cloudpaint.js:157 function"},
{(const void*)w8186, "cloudpaint.js:175 function"},
{(const void*)w8308, "wild.js:88 function"},
{(const void*)w8367, "weatherview.js:63 function"},
{(const void*)f8370, "weatherview.js:77 track3"},
{(const void*)w8493, "roadview.js:99 poplar"},
{(const void*)w8509, "roadview.js:117 set2"},
{(const void*)w8543, "stamps.js:23 function"},
{(const void*)w8563, "stamps.js:66 function"},
{(const void*)w8588, "track.js:9 grow"},
{(const void*)w8608, "rails.js:19 function"},
{(const void*)w8633, "rails.js:68 function"},
{(const void*)w8650, "alive.js:8 list"},
{(const void*)w8672, "asiaview.js:11 pen3"},
{(const void*)w8712, "asiaview.js:53 jungle"},
{(const void*)w8717, "asiaview.js:67 add"},
{(const void*)w8889, "japankit.js:84 noren"},
{(const void*)f8917, "japankit.js:116 add9"},
{(const void*)w8983, "backs.js:10 europe"},
{(const void*)w8989, "close.js:7 constructor"},
{(const void*)f9090, "moonstamp.js:60 L2"},
{(const void*)w9410, "dreamview.js:139 stroll"},
{(const void*)w9427, "dreamview.js:162 probe"},
{(const void*)w9495, "moon.js:23 function"},
{(const void*)w9545, "moon.js:67 function"},
{(const void*)w9648, "moon.js:143 function"},
{(const void*)w9764, "form3.js:9 span22"},
{(const void*)w9787, "form3.js:94 flank3"},
{(const void*)w9793, "form3.js:148 beside3"},
{(const void*)w9826, "loose.js:26 blow"},
{(const void*)w9829, "loose.js:29 tail"},
{(const void*)w9911, "scene.js:90 function"},
{(const void*)f9939, "scene.js:107 m3"},
{(const void*)f10037, "scene.js:234 lat2"},
{(const void*)w10052, "scene.js:245 footAt"},
{(const void*)w10053, "scene.js:247 greats"},
{(const void*)w10149, "alpssights.js:42 function"},
{(const void*)f10173, "alpssights.js:80 lift6"},
{(const void*)w10227, "alpsvillage.js:57 function"},
{(const void*)w10287, "alpsland.js:80 wet3"},
{(const void*)w10493, "nevadaview.js:247 cowboy"},
{(const void*)w10539, "nevadaview.js:293 function"},
{(const void*)w10672, "nevadathird.js:4 dusk3"},
{(const void*)w10695, "nevadasights.js:22 R3"},
{(const void*)w10704, "nevadasights.js:29 function"},
{(const void*)w10721, "nevadasights.js:49 function"},
{(const void*)w10737, "nevadasights.js:71 golfcourse"},
{(const void*)w10846, "nevadalittles.js:25 fire"},
{(const void*)w10858, "nevadalittles.js:46 boulders"},
{(const void*)w10867, "nevadalittles.js:62 weaver"},
{(const void*)w10927, "nevadalittles.js:132 basesign"},
{(const void*)w10932, "nevadalittles.js:137 weatherballoon"},
{(const void*)w10942, "nevadalittles.js:148 oldadit"},
{(const void*)w11292, "africaview.js:54 bathing"},
{(const void*)w11327, "africaview.js:152 room"},
{(const void*)w11328, "africaview.js:153 shop"},
{(const void*)w11403, "africamarket.js:31 tea"},
{(const void*)w11480, "asiaplaces.js:174 jeeps"},
{(const void*)w11485, "asiaplaces.js:181 rainbow"},
{(const void*)w11516, "asiaplaces.js:212 nightmarket"},
{(const void*)w11600, "africaplaces.js:142 function"},
{(const void*)w11673, "africa.js:7 green3"},
{(const void*)w11707, "africa.js:62 dry"},
{(const void*)w11845, "asia.js:70 ground"},
{(const void*)w11851, "asia.js:96 species"},
{(const void*)w12003, "floridaview.js:250 keydeer"},
{(const void*)w12018, "floridaview.js:265 function"},
{(const void*)w12080, "floridaplaces.js:38 slough"},
{(const void*)w12147, "floridaplaces.js:206 function"},
{(const void*)w12159, "floridaplaces.js:209 function"},
{(const void*)w12169, "floridaplaces.js:224 harvesters"},
{(const void*)w12298, "florida.js:53 species"},
{(const void*)w12366, "japansights.js:11 goes"},
{(const void*)w12392, "japanplaces.js:32 function"},
{(const void*)w12423, "japanplaces.js:62 oysterrafts"},
{(const void*)w12448, "japanplaces.js:83 monkeybath"},
{(const void*)w12534, "japanlittles.js:90 yukatas"},
{(const void*)w12588, "japanlittles.js:144 function"},
{(const void*)w12590, "japanlittles.js:146 snowpoles"},
{(const void*)w12874, "traffic.js:272 lid"},
{(const void*)w12887, "traffic.js:285 nose"},
{(const void*)w12911, "traffic.js:317 nose"},
{(const void*)w12917, "traffic.js:342 tape"},
{(const void*)w12981, "traffic.js:465 face"},
{(const void*)w12987, "traffic.js:469 first"},
{(const void*)w12993, "traffic.js:471 back"},
{(const void*)w13026, "traffic.js:528 function"},
{(const void*)w13404, "icons.js:11 pane7"},
{(const void*)w13490, "cars3.js:96 draw"},
{(const void*)w13496, "cars3.js:144 dash"},
{(const void*)w13624, "hoods.js:46 draw"},
{(const void*)w13627, "hoods.js:50 draw"},
{(const void*)w13699, "maker.js:38 car"},
{(const void*)f13720, "mirror.js:23 back4"},
{(const void*)w13805, "view.js:47 function"},
{(const void*)w13916, "clocks.js:211 under6"},
{(const void*)w13931, "clocks.js:231 angle"},
{(const void*)w14011, "room.js:60 S37"},
{(const void*)w14194, "shopthings.js:1 creeper"},
{(const void*)w14217, "shopthings.js:1 pan"},
{(const void*)w14220, "shopthings.js:1 plant"},
{(const void*)w14241, "shopthings.js:22 in"},
{(const void*)w14317, "shopthings.js:121 function"},
{(const void*)f14502, "scene.js:382 call_"},
{(const void*)w14522, "scene.js:473 spraying"},
{(const void*)w14590, "crash.js:29 lean"},
{(const void*)w14753, "garage.js:49 function"},
{(const void*)w14796, "crowd.js:56 smile"},
{(const void*)w14835, "crowd.js:217 function"},
{(const void*)w15179, "surround.js:94 function"},
{(const void*)w15325, "surround.js:257 takes_"},
{(const void*)w15389, "station.js:126 function"},
{(const void*)w15466, "radio.js:30 gain"},
{(const void*)w15627, "venue.js:32 function"},
{(const void*)w15672, "roadfeel.js:8 fresh"},
{(const void*)w15828, "career.js:15 an"},
{(const void*)w15844, "career.js:87 kindsFor"},
{(const void*)w15902, "career.js:266 score"},
{(const void*)w15945, "career.js:419 rounds"},
{(const void*)w15950, "career.js:423 function"},
{(const void*)w15988, "career.js:454 function"},
{(const void*)w16024, "career.js:463 text"},
{(const void*)w16194, "career.js:876 function"},
{(const void*)w16239, "career.js:916 function"},
{(const void*)w16313, "career.js:951 function"},
{(const void*)w16368, "careerrun.js:100 hear"},
{(const void*)w16473, "shopmarta.js:39 function"},
{(const void*)w16665, "shopollie.js:179 at"},
{(const void*)w16790, "shophome.js:5 rng5"},
{(const void*)w16944, "shopshed.js:49 function"},
{(const void*)w16952, "shopshed.js:52 function"},
{(const void*)w16990, "shopshed.js:94 function"},
{(const void*)w17016, "shopshed.js:113 play"},
{(const void*)w17064, "shoppaint.js:23 function"},
{(const void*)w17155, "shoplife.js:35 function"},
{(const void*)w17191, "shoplife.js:46 at"},
{(const void*)w17212, "shoplife.js:56 function"},
{(const void*)g17240, "shopvoice.js:45 take"}, {(const void*)w17240, "shopvoice.js:45 take"},
{(const void*)w17274, "shopsound.js:31 function"},
{(const void*)w17312, "shop.js:30 function"},
{(const void*)f17365, "shop.js:83 layer"},
{(const void*)w17391, "shop.js:107 bonnet"},
{(const void*)w17505, "shopdeal.js:107 sold"},
{(const void*)w17569, "firstplaces.js:7 function"},
{(const void*)w17578, "firstplaces.js:15 sky"},
{(const void*)w17593, "firstplaces.js:47 cloth3"},
{(const void*)f17594, "firstplaces.js:48 hem"},
{(const void*)w17604, "firstplaces.js:73 function"},
{(const void*)w17641, "firstplaces.js:122 function"},
{(const void*)w17676, "firstevening.js:32 hand3"},
{(const void*)w17698, "firstevening.js:74 engine"},
{(const void*)w17720, "firstevening.js:129 function"},
{(const void*)w17768, "firstevening.js:179 function"},
{(const void*)w17841, "tin.js:108 function"},
{(const void*)w17963, "weekcard.js:101 heardpump"},
{(const void*)w18000, "weekcard.js:124 live"},
{(const void*)w18064, "weekcard.js:168 function"},
{(const void*)w18097, "weekcard.js:185 function"},
{(const void*)w18128, "careerview.js:13 function"},
{(const void*)w18170, "careerview.js:117 function"},
{(const void*)w18320, "main.js:79 function"},
{(const void*)w18477, "main.js:306 function"},
{(const void*)w18500, "main.js:327 put4"},
{(const void*)w18526, "main.js:337 controls"},
{(const void*)w18621, "main.js:429 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
