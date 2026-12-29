#include "game.hpp"
// function 522
Value w5(const Call& c) { (void)c;   const Value i_6205 = c.fn->held_()[0];  Value e_6206 = c[0]; 
return Value((({ Value t46 = get(i_6205, NM(0), SITE(20)); less(t46, add(e_6206, Value(260.0)), 0); }) && ({ Value t49 = ({ Value t48 = get(i_6205, NM(0), SITE(21)); add(t48, ({ const Value t47 = get(i_6205, NM(11), SITE(22)); truthy(t47) ? t47 : Value(0.0); })); }); less(t49, Value((num(e_6206) - 260.0)), 1); })));
}
// flood 8233
Value w104(const Call& c) { (void)c;   const Value L2_6867 = c.fn->held_()[0]; Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_6864 = c.fn->held_()[2]; const Value Y_6876 = c.fn->held_()[3]; const Value css11_6865 = c.fn->held_()[4]; const double y_6872 = num(c.fn->held_()[5]); const double m3_6869 = num(c.fn->held_()[6]);  Value l_6932 = c[0]; Value t948 = c[1]; if (t948.undef()) t948 = Value(0.4); Value a2_6933 = t948; Value t949 = c[2]; if (t949.undef()) t949 = Value(0.0); Value p_6934 = t949; 
double v_6935 = (num(({ const Value t950 = L2_6867; ({ const Value t951[] = {p_6934}; invoke(t950, NM(224), SITE(642), t951, uint32_t(1)); }); })) * num(a2_6933));
if ((v_6935 < 0.01)) {
return undefined;
}
(void)({ const Value t952 = P14_6882->v; ({ const Value t953[] = {l_6932}; invoke(t952, NM(202), SITE(643), t953, uint32_t(1)); }); });
double a0_6936 = 1000000000.0; double a1_6937 = (-1000000000.0);
for (Walk t954(l_6932); t954.next();) { const Value t955 = listOf(t954.now()); Value b_6939 = element(t955, 1.0);
{
(void)(a0_6936 = Jmin(a0_6936, num(b_6939)));
(void)(a1_6937 = Jmax(a1_6937, num(b_6939)));
}
}
Value G14_6938 = ({ const Value t956 = c2_6864; ({ const Value t957[] = {Value(0.0), Value(f91(Value(a0_6936), y_6872, m3_6869)), Value(0.0), Value(f91(Value(a1_6937), y_6872, m3_6869))}; invoke(t956, NM(225), SITE(644), t957, uint32_t(4)); }); });
(void)({ const Value t958 = G14_6938; ({ const Value t959[] = {Value(0.0), ({ const Value t960[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_6935)))}; call(css11_6865, undefined, t960, uint32_t(2)); })}; invoke(t958, NM(226), SITE(645), t959, uint32_t(2)); }); });
(void)({ const Value t961 = G14_6938; ({ const Value t962[] = {Value(0.45), ({ const Value t963[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_6935))}; call(css11_6865, undefined, t963, uint32_t(2)); })}; invoke(t961, NM(226), SITE(646), t962, uint32_t(2)); }); });
(void)({ const Value t964 = G14_6938; ({ const Value t965[] = {Value(1.0), ({ const Value t966[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css11_6865, undefined, t966, uint32_t(2)); })}; invoke(t964, NM(226), SITE(647), t965, uint32_t(2)); }); });
(void)({ const Value t967 = G14_6938; set(c2_6864, NM(49), t967, SITE(648)); t967; });
(void)({ const Value t968 = c2_6864; invoke(t968, NM(134), SITE(649), nullptr, uint32_t(0)); });
return undefined;
}
// function 16961
Value w301(const Call& c) { (void)c;     Value z_8586 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_8586, 0.0)))), element(z_8586, 2.0)});
}
// keep4 16561
Value f311(Value map_8630, Value k_8631, Value make6_8632, double max13_8633) { 
Value v_8634 = ({ const Value t4462 = map_8630; ({ const Value t4463[] = {k_8631}; invoke(t4462, NM(147), SITE(2879), t4463, uint32_t(1)); }); });
if (!truthy(v_8634)) {
{
if (less(get(map_8630, NM(148), SITE(2880)), Value(max13_8633), 3)) {
(void)({ const Value t4464 = map_8630; ({ const Value t4465[] = {get(({ const Value t4467 = ({ const Value t4466 = map_8630; invoke(t4466, NM(415), SITE(2881), nullptr, uint32_t(0)); }); invoke(t4467, NM(469), SITE(2882), nullptr, uint32_t(0)); }), NM(470), SITE(2883))}; invoke(t4464, NM(471), SITE(2884), t4465, uint32_t(1)); }); });
}
(void)({ const Value t4468 = map_8630; ({ const Value t4469[] = {k_8631, (v_8634 = ({ const Value t4470[] = {k_8631}; call(make6_8632, undefined, t4470, uint32_t(1)); }))}; invoke(t4468, NM(150), SITE(2885), t4469, uint32_t(2)); }); });
}
}
return v_8634;
}
// on13 17741
Value f422(Value w2_9128, Value o_9129) { if (missing(o_9129)) o_9129 = Value(0.0); 
Value x_9130 = (less(lengthOf(w2_9128, SITE(3463)), Value(1.0), 1) ? ({ const Value t5275 = w2_9128; ({ const Value t5276[] = {Value(function(w423, "", 1, {o_9129}, 2))}; invoke(t5275, NM(41), SITE(3462), t5276, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5280 = ({ Value t5278; t5278 = ({ const Value t5279 = element(w2_9128, 0.0); if (t5279.none()) goto L5277; element(t5279, 0.0); }); L5277: t5278; }); !t5280.none() ? t5280 : Value(0.0); }), o_9129)) - 0.6)), add(add(({ const Value t5284 = ({ Value t5282; t5282 = ({ const Value t5283 = element(w2_9128, 0.0); if (t5283.none()) goto L5281; element(t5283, 0.0); }); L5281: t5282; }); !t5284.none() ? t5284 : Value(0.0); }), o_9129), Value(0.6))}));
return listed({({ const Value t5285 = global(NM(39), SITE(3464)); ({ Arr* t5286 = array(1); spread(t5286, x_9130); const Value t5286r = invoke(t5285, NM(251), SITE(3465), t5286->a, uint32_t(t5286->n)); keep(t5286); t5286r; }); }), ({ const Value t5287 = global(NM(39), SITE(3466)); ({ Arr* t5288 = array(1); spread(t5288, x_9130); const Value t5288r = invoke(t5287, NM(252), SITE(3467), t5288->a, uint32_t(t5288->n)); keep(t5288); t5288r; }); })});
}
// phone 22350
Value w513(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7050 = (num(x_9750) - 0.02); double t7051 = (num(y_9751) - 0.01); f494(Value(t7050), Value(t7051), 0.045, 0.1, ({ const Value t7049[] = {TX(342)}; call(tint4_9742, undefined, t7049, uint32_t(1)); }), undefined, area5_9745); });
}
// hands 24704
Value f652(double f3_10469, Box* c2_10394, Value paws_10422, Value K_10401, Value hand5_10413) { Globals& G = *now_; 
(void)({ const Value t9996 = c2_10394->v; invoke(t9996, NM(132), SITE(6417), nullptr, uint32_t(0)); });
(void)({ Value t9997 = c2_10394->v; Value t9998 = element(element(paws_10422, f3_10469), 0.0); f588(t9997, t9998, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t9999 = c2_10394->v; Value t10000 = element(element(paws_10422, f3_10469), 1.0); f588(t9999, t10000, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10001 = K_10401; ({ const Value t10002[] = {(truthy(f3_10469) ? ({ const Value t10003[] = {hand5_10413, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t10003, uint32_t(3)); }) : hand5_10413)}; invoke(t10001, NM(134), SITE(6418), t10002, uint32_t(1)); }); });
return undefined;
}
// dim6 27604
Value f805(Value q2_11444, Value css11_11421, Value L2_11423, Value mixc12_11422) { 
return ({ const Value t12626[] = {f804(({ const Value t12627 = L2_11423; ({ const Value t12628[] = {q2_11444}; invoke(t12627, NM(229), SITE(8137), t12628, uint32_t(1)); }); }), mixc12_11422, L2_11423)}; call(css11_11421, undefined, t12626, uint32_t(1)); });
}
// function 28070
static Sleeper g830(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11558 = c.fn->held_()[0]; const Value i_11572 = c.fn->held_()[1]; const Value a2_11571 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t13179 = S37_11558; ({ const Value t13180[] = {Value((num(i_11572) * 0.3))}; invoke(t13179, NM(822), SITE(8367), t13180, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13181 = a2_11571; ({ const Value t13182[] = {Value(1.0), made(SHAPE(169), {Value((1.0 - (0.05 * num(i_11572))))})}; invoke(t13181, NM(892), SITE(8368), t13182, uint32_t(2)); }); })});
co_return undefined;
}
Value w830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28094
static Sleeper g832(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11577 = c[0]; 
Value v_11578 = (co_await Each{({ const Value t13212 = S37_11577; ({ const Value t13213[] = {made(SHAPE(176), {TX(913), TX(299), Value((num(({ const Value t13214 = get(get(S37_11577, NM(897), SITE(8391)), NM(826), SITE(8392)); !t13214.none() ? t13214 : Value(0.0); })) - 5.0))})}; invoke(t13212, NM(898), SITE(8393), t13213, uint32_t(1)); }); })});
if (!truthy(v_11578)) {
co_return undefined;
}
Value a2_11579 = ({ const Value t13215 = v_11578; ({ const Value t13216[] = {TX(653)}; invoke(t13215, NM(892), SITE(8394), t13216, uint32_t(1)); }); }); Value b_11580 = ({ const Value t13217 = v_11578; ({ const Value t13218[] = {TX(867), Value(0.8)}; invoke(t13217, NM(892), SITE(8395), t13218, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13219 = S37_11577; ({ const Value t13220[] = {({ const Value t13221 = a2_11579; ({ const Value t13222[] = {Value((num(get(v_11578, NM(508), SITE(8396))) - 0.7)), get(v_11578, NM(77), SITE(8397))}; invoke(t13221, NM(886), SITE(8398), t13222, uint32_t(2)); }); }), ({ const Value t13223 = b_11580; ({ const Value t13224[] = {add(get(v_11578, NM(330), SITE(8399)), Value(0.8)), get(v_11578, NM(77), SITE(8400))}; invoke(t13223, NM(886), SITE(8401), t13224, uint32_t(2)); }); })}; invoke(t13219, NM(232), SITE(8402), t13220, uint32_t(2)); }); })});
(void)({ const double t13225 = 1.0; set(a2_11579, NM(85), Value(t13225), SITE(8403)); t13225; });
(void)({ const double t13226 = (-1.0); set(b_11580, NM(85), Value(t13226), SITE(8404)); t13226; });
(void)(co_await Each{({ const Value t13227 = S37_11577; ({ const Value t13228[] = {({ const Value t13229 = a2_11579; ({ const Value t13230[] = {TX(770), Value(6.0)}; invoke(t13229, NM(890), SITE(8405), t13230, uint32_t(2)); }); }), ({ const Value t13231 = b_11580; ({ const Value t13232[] = {TX(673), Value(6.0), made(SHAPE(92), {TX(762)})}; invoke(t13231, NM(890), SITE(8406), t13232, uint32_t(3)); }); })}; invoke(t13227, NM(232), SITE(8407), t13228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13233 = S37_11577; ({ const Value t13234[] = {({ const Value t13235 = a2_11579; ({ const Value t13236[] = {TX(743), Value(3.0)}; invoke(t13235, NM(890), SITE(8408), t13236, uint32_t(2)); }); }), ({ const Value t13237 = b_11580; ({ const Value t13238[] = {TX(452), Value(3.0)}; invoke(t13237, NM(890), SITE(8409), t13238, uint32_t(2)); }); })}; invoke(t13233, NM(232), SITE(8410), t13234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13239 = a2_11579; ({ const Value t13240[] = {TX(166), Value(4.0)}; invoke(t13239, NM(890), SITE(8411), t13240, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13241[] = {S37_11577, a2_11579, b_11580, Value(8.0)}; call(G.chat_5348, undefined, t13241, uint32_t(4)); })});
(void)(co_await Each{({ const Value t13242 = S37_11577; ({ const Value t13243[] = {({ const Value t13244 = v_11578; ({ const Value t13245[] = {a2_11579}; invoke(t13244, NM(899), SITE(8412), t13245, uint32_t(1)); }); }), ({ const Value t13246 = v_11578; ({ const Value t13247[] = {b_11580, Value(0.6)}; invoke(t13246, NM(899), SITE(8413), t13247, uint32_t(2)); }); })}; invoke(t13242, NM(232), SITE(8414), t13243, uint32_t(2)); }); })});
(void)({ const Value t13248 = v_11578; invoke(t13248, NM(900), SITE(8415), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13249 = S37_11577; ({ const Value t13250[] = {Value(1.5)}; invoke(t13249, NM(822), SITE(8416), t13250, uint32_t(1)); }); })});
(void)({ const Value t13251 = v_11578; invoke(t13251, NM(901), SITE(8417), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28198
static Sleeper g849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11621 = c[0]; 
Value v_11622 = (co_await Each{({ const Value t13453 = S37_11621; ({ const Value t13454[] = {made(SHAPE(180), {TX(913), TX(927), Value((num(({ const Value t13455 = get(get(S37_11621, NM(897), SITE(8554)), NM(826), SITE(8555)); !t13455.none() ? t13455 : Value(0.0); })) - 5.0)), TX(928), TX(929)})}; invoke(t13453, NM(898), SITE(8556), t13454, uint32_t(1)); }); })});
if (!truthy(v_11622)) {
co_return undefined;
}
(void)({ const Value t13456 = S37_11621; ({ const Value t13457[] = {TX(930), Value((-14.0)), v_11622}; invoke(t13456, NM(870), SITE(8557), t13457, uint32_t(3)); }); });
Value l_11623 = ({ const Value t13458[] = {S37_11621, listed({TX(925), TX(702), TX(925), TX(867)}), ({ const Value t13459 = S37_11621; ({ const Value t13460[] = {Value(3.0), Value(4.0)}; invoke(t13459, NM(887), SITE(8558), t13460, uint32_t(2)); }); }), TX(32), Value(0.8)}; call(G.group_920, undefined, t13458, uint32_t(5)); });
(void)(co_await Each{({ const Value t13461 = S37_11621; ({ Arr* t13462 = array(1); spread(t13462, ({ const Value t13463 = l_11623; ({ const Value t13464[] = {Value(function(w850, "", 2, {v_11622, S37_11621}, 2))}; invoke(t13463, NM(41), SITE(8559), t13464, uint32_t(1)); }); })); const Value t13462r = invoke(t13461, NM(232), SITE(8560), t13462->a, uint32_t(t13462->n)); keep(t13462); t13462r; }); })});
(void)({ const Value t13465 = l_11623; ({ const Value t13466[] = {Value(function(w851, "", 1, {}, 2))}; invoke(t13465, NM(12), SITE(8561), t13466, uint32_t(1)); }); });
for (Walk t13467(l_11623); t13467.next();) { Value a2_11627 = t13467.now();
{
(void)(co_await Each{({ const Value t13468 = a2_11627; ({ const Value t13469[] = {({ const Value t13470 = S37_11621; ({ const Value t13471[] = {TX(931), TX(452), TX(47)}; invoke(t13470, NM(887), SITE(8562), t13471, uint32_t(3)); }); }), ({ const Value t13472 = S37_11621; ({ const Value t13473[] = {Value(2.0), Value(3.0)}; invoke(t13472, NM(86), SITE(8563), t13473, uint32_t(2)); }); })}; invoke(t13468, NM(890), SITE(8564), t13469, uint32_t(2)); }); })});
(void)({ const Value t13474 = S37_11621; ({ const Value t13475[] = {TX(932), Value((-24.0)), a2_11627}; invoke(t13474, NM(870), SITE(8565), t13475, uint32_t(3)); }); });
(void)({ const Value t13476 = TX(529); set(a2_11627, NM(10), t13476, SITE(8566)); t13476; });
(void)({ const Value t13479 = ({ const Value t13477 = S37_11621; ({ const Value t13478[] = {TX(333), TX(933), TX(934), TX(935)}; invoke(t13477, NM(887), SITE(8567), t13478, uint32_t(4)); }); }); set(a2_11627, NM(121), t13479, SITE(8568)); t13479; });
(void)({ const Value t13480 = S37_11621; ({ const Value t13481[] = {({ const Value t13482 = Value(function(w852, "", 0, {a2_11627, S37_11621}, 0)); call(t13482, undefined, nullptr, uint32_t(0)); })}; invoke(t13480, NM(283), SITE(8569), t13481, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t13483 = S37_11621; ({ const Value t13484[] = {Value(function(w853, "", 0, {S37_11621}, 2)), Value(40.0)}; invoke(t13483, NM(903), SITE(8570), t13484, uint32_t(2)); }); })});
(void)({ const Value t13485 = v_11622; invoke(t13485, NM(900), SITE(8571), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13486 = S37_11621; ({ const Value t13487[] = {Value(1.0)}; invoke(t13486, NM(822), SITE(8572), t13487, uint32_t(1)); }); })});
(void)({ const Value t13488 = v_11622; invoke(t13488, NM(901), SITE(8573), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28289
Value w874(const Call& c) { (void)c;   const Value S37_11657 = c.fn->held_()[0];  Value a2_11665 = c[0]; Value i_11666 = c[1]; 
return ({ const Value t13694 = a2_11665; ({ const Value t13695[] = {add(Value((num(get(S37_11657, NM(0), SITE(8706))) - 1.0)), i_11666), get(S37_11657, NM(74), SITE(8707))}; invoke(t13694, NM(886), SITE(8708), t13695, uint32_t(2)); }); });
}
// roll4 28508
static Sleeper g910(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_11731 = c.fn->held_()[0]; const double d_11733 = num(c.fn->held_()[1]); const Value S37_11729 = c.fn->held_()[2]; const Value b_11732 = c.fn->held_()[3]; Value x_11737 = c[0]; Value t14177 = c[1]; if (t14177.undef()) t14177 = Value(3.0); Value v_11738 = t14177; 
while ((((num(x_11737) - num(get(a2_11731, NM(0), SITE(9038)))) * d_11733) > 0.0)) {
{
Value dt_11739 = (co_await Rest{undefined});
if (truthy(({ const Value t14178 = get(S37_11729, NM(839), SITE(9039)); ({ const Value t14179[] = {add(get(a2_11731, NM(0), SITE(9040)), Value((d_11733 * 1.1))), get(a2_11731, NM(74), SITE(9041)), get(a2_11731, NM(0), SITE(9042)), get(a2_11731, NM(74), SITE(9043))}; invoke(t14178, NM(909), SITE(9044), t14179, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t14180 = a2_11731; const Value t14182 = get(t14180, NM(0), SITE(9045)); const Value t14183 = add(t14182, Value(((d_11733 * num(v_11738)) * num(dt_11739)))); set(t14180, NM(0), t14183, SITE(9046)); t14183; });
(void)({ const Value t14184 = get(a2_11731, NM(0), SITE(9047)); set(b_11732, NM(0), t14184, SITE(9048)); t14184; });
}
}
co_return undefined;
}
Value w910(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g910(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29249
Value w1031(const Call& c) { (void)c;     Value a2_11990 = c[0]; 
return ({ const Value t15802 = a2_11990; ({ const Value t15803[] = {TX(955), Value(3.0)}; invoke(t15802, NM(890), SITE(10118), t15803, uint32_t(2)); }); });
}
// function 29377
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12029 = c[0]; 
Value a2_12030 = ({ const Value t16092 = S37_12029; ({ const Value t16093[] = {({ Obj* t16094 = object(8); copyInto(t16094, ({ const Value t16095 = S37_12029; ({ const Value t16096[] = {TX(653)}; invoke(t16095, NM(877), SITE(10314), t16096, uint32_t(1)); }); })); t16094->put(NM(617), TX(953)); t16094->put(NM(102), TX(1105)); t16094->put(NM(103), TX(1105)); t16094->put(NM(625), TX(307)); t16094->put(NM(112), Value(0.0)); t16094->put(NM(113), Value(0.0)); t16094->put(NM(115), Value(0.0)); Value{t16094}; }), TX(668)}; invoke(t16092, NM(888), SITE(10315), t16093, uint32_t(2)); }); });
(void)({ const Value t16097 = TX(606); set(a2_12030, NM(10), t16097, SITE(10316)); t16097; });
(void)(co_await Each{({ const Value t16098 = a2_12030; ({ const Value t16099[] = {get(S37_12029, NM(0), SITE(10317)), get(S37_12029, NM(74), SITE(10318))}; invoke(t16098, NM(886), SITE(10319), t16099, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16100 = a2_12030; ({ const Value t16101[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(606)})}; invoke(t16100, NM(890), SITE(10320), t16101, uint32_t(3)); }); })});
(void)({ const Value t16102 = ({ 0.0; undefined; }); set(a2_12030, NM(10), t16102, SITE(10321)); t16102; });
Value k_12031 = ({ const Value t16103 = S37_12029; ({ const Value t16104[] = {TX(925), TX(32)}; invoke(t16103, NM(888), SITE(10322), t16104, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16105 = k_12031; ({ const Value t16106[] = {add(get(S37_12029, NM(0), SITE(10323)), Value(1.0)), get(S37_12029, NM(74), SITE(10324)), made(SHAPE(179), {Value(true)})}; invoke(t16105, NM(886), SITE(10325), t16106, uint32_t(3)); }); })});
(void)({ const double t16107 = 1.0; set(a2_12030, NM(85), Value(t16107), SITE(10326)); t16107; });
(void)(co_await Each{({ const Value t16108 = S37_12029; ({ const Value t16109[] = {({ const Value t16110 = k_12031; ({ const Value t16111[] = {TX(907), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t16110, NM(890), SITE(10327), t16111, uint32_t(3)); }); }), ({ const Value t16112 = a2_12030; ({ const Value t16113[] = {TX(743), Value(2.6)}; invoke(t16112, NM(890), SITE(10328), t16113, uint32_t(2)); }); })}; invoke(t16108, NM(232), SITE(10329), t16109, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16114 = S37_12029; ({ const Value t16115[] = {({ const Value t16116 = a2_12030; ({ const Value t16117[] = {TX(771), Value(3.0)}; invoke(t16116, NM(890), SITE(10330), t16117, uint32_t(2)); }); }), ({ const Value t16118 = k_12031; ({ const Value t16119[] = {TX(771), Value(3.0)}; invoke(t16118, NM(890), SITE(10331), t16119, uint32_t(2)); }); })}; invoke(t16114, NM(232), SITE(10332), t16115, uint32_t(2)); }); })});
(void)({ const Value t16120 = S37_12029; ({ const Value t16121[] = {TX(939), Value((-16.0)), k_12031}; invoke(t16120, NM(870), SITE(10333), t16121, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16122 = S37_12029; ({ const Value t16123[] = {({ const Value t16124 = k_12031; ({ const Value t16125[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t16124, NM(892), SITE(10334), t16125, uint32_t(2)); }); }), ({ const Value t16126 = a2_12030; ({ const Value t16127[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16126, NM(892), SITE(10335), t16127, uint32_t(2)); }); })}; invoke(t16122, NM(232), SITE(10336), t16123, uint32_t(2)); }); })});
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29618
Value w1077(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value r_12099 = c[0]; 
return ({ const Value t16630 = r_12099; ({ const Value t16631[] = {Value((num(element(get(S37_12089, NM(288), SITE(10695)), 0.0)) - 2.0)), get(r_12099, NM(74), SITE(10696)), made(SHAPE(169), {Value(3.6)})}; invoke(t16630, NM(886), SITE(10697), t16631, uint32_t(3)); }); });
}
// function 30102
static Sleeper g1123(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12206 = c[0]; 
(void)({ const bool t17612 = true; set(S37_12206, NM(263), Value(t17612), SITE(11385)); t17612; });
Value e_12207 = ({ const Value t17613 = S37_12206; ({ const Value t17614[] = {TX(1022), null, made(SHAPE(230), {Value((num(element(get(S37_12206, NM(288), SITE(11386)), 0.0)) - 5.0)), get(S37_12206, NM(74), SITE(11387)), Value(5.0)})}; invoke(t17613, NM(889), SITE(11388), t17614, uint32_t(3)); }); }); Value k_12208 = ({ const Value t17615 = S37_12206; ({ const Value t17616[] = {TX(1134), null, made(SHAPE(230), {Value((num(element(get(S37_12206, NM(288), SITE(11389)), 0.0)) - 8.0)), Value((num(get(S37_12206, NM(74), SITE(11390))) - 0.3)), Value(3.0)})}; invoke(t17615, NM(889), SITE(11391), t17616, uint32_t(3)); }); }); Value l_12209 = ({ const Value t17617[] = {S37_12206, TX(665), Value(3.0), TX(32)}; call(G.group2_923, undefined, t17617, uint32_t(4)); });
(void)({ const Value t17618 = S37_12206; ({ const Value t17619[] = {({ const Value t17620 = S37_12206; ({ Arr* t17621 = array(1); spread(t17621, ({ const Value t17622 = l_12209; ({ const Value t17623[] = {Value(function(w1124, "", 2, {S37_12206}, 2))}; invoke(t17622, NM(41), SITE(11392), t17623, uint32_t(1)); }); })); const Value t17621r = invoke(t17620, NM(232), SITE(11393), t17621->a, uint32_t(t17621->n)); keep(t17621); t17621r; }); })}; invoke(t17618, NM(283), SITE(11394), t17619, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17624 = S37_12206; ({ const Value t17625[] = {({ const Value t17626 = e_12207; ({ const Value t17627[] = {Value((num(get(S37_12206, NM(0), SITE(11395))) - 1.0)), get(S37_12206, NM(74), SITE(11396)), made(SHAPE(169), {Value(1.1)})}; invoke(t17626, NM(886), SITE(11397), t17627, uint32_t(3)); }); }), ({ const Value t17628 = k_12208; ({ const Value t17629[] = {Value((num(get(S37_12206, NM(0), SITE(11398))) - 4.4)), Value((num(get(S37_12206, NM(74), SITE(11399))) - 0.3)), made(SHAPE(169), {Value(1.1)})}; invoke(t17628, NM(886), SITE(11400), t17629, uint32_t(3)); }); })}; invoke(t17624, NM(232), SITE(11401), t17625, uint32_t(2)); }); })});
(void)({ const Value t17630 = S37_12206; ({ const Value t17631[] = {TX(1022), Value((-6.0)), e_12207}; invoke(t17630, NM(870), SITE(11402), t17631, uint32_t(3)); }); });
(void)({ const double t17632 = 0.7; set(e_12207, NM(727), Value(t17632), SITE(11403)); t17632; });
(void)({ const Value t17633 = S37_12206; ({ const Value t17634[] = {TX(964), Value((-16.0)), e_12207}; invoke(t17633, NM(870), SITE(11404), t17634, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17635 = S37_12206; ({ const Value t17636[] = {Value(6.0)}; invoke(t17635, NM(822), SITE(11405), t17636, uint32_t(1)); }); })});
(void)({ const double t17637 = 0.8; set(k_12208, NM(727), Value(t17637), SITE(11406)); t17637; });
(void)(co_await Each{({ const Value t17638 = S37_12206; ({ const Value t17639[] = {Value(5.0)}; invoke(t17638, NM(822), SITE(11407), t17639, uint32_t(1)); }); })});
(void)({ const double t17641 = ({ const double t17640 = 0.0; set(k_12208, NM(727), Value(t17640), SITE(11408)); t17640; }); set(e_12207, NM(727), Value(t17641), SITE(11409)); t17641; });
(void)({ const Value t17642 = S37_12206; ({ const Value t17643[] = {TX(1022), Value((-8.0)), e_12207}; invoke(t17642, NM(870), SITE(11410), t17643, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17644 = S37_12206; ({ Arr* t17645 = array(3); t17645->push(({ const Value t17646 = Value(function(w1126, "", 0, {e_12207, S37_12206}, 0)); call(t17646, undefined, nullptr, uint32_t(0)); })); t17645->push(({ const Value t17647 = Value(function(w1127, "", 0, {k_12208, S37_12206}, 0)); call(t17647, undefined, nullptr, uint32_t(0)); })); spread(t17645, ({ const Value t17648 = l_12209; ({ const Value t17649[] = {Value(function(w1128, "", 1, {S37_12206}, 2))}; invoke(t17648, NM(41), SITE(11411), t17649, uint32_t(1)); }); })); const Value t17645r = invoke(t17644, NM(232), SITE(11412), t17645->a, uint32_t(t17645->n)); keep(t17645); t17645r; }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30130
static Sleeper g1130(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12213 = c[0]; 
Value D9_12214 = ({ const Value t17672[] = {S37_12213}; call(G.door_922, undefined, t17672, uint32_t(1)); }); Value g_12215 = ({ const Value t17673 = S37_12213; ({ const Value t17674[] = {TX(977), null, made(SHAPE(187), {Value((num(element(get(S37_12213, NM(288), SITE(11430)), 0.0)) - 3.0)), get(G.Z_938, NM(79), SITE(11431)), Value(1.15), Value(3.0)})}; invoke(t17673, NM(889), SITE(11432), t17674, uint32_t(3)); }); });
(void)({ const double t17675 = 1.0; set(g_12215, NM(85), Value(t17675), SITE(11433)); t17675; });
(void)({ const Value t17676 = S37_12213; ({ const Value t17677[] = {({ const Value t17678 = g_12215; ({ const Value t17679[] = {Value((num(D9_12214) - 2.2)), get(G.Z_938, NM(79), SITE(11434)), made(SHAPE(169), {Value(0.8)})}; invoke(t17678, NM(886), SITE(11435), t17679, uint32_t(3)); }); })}; invoke(t17676, NM(283), SITE(11436), t17677, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17680 = S37_12213; ({ const Value t17681[] = {Value(6.0)}; invoke(t17680, NM(822), SITE(11437), t17681, uint32_t(1)); }); })});
Value a2_12216 = ({ const Value t17682 = S37_12213; ({ const Value t17683[] = {TX(665), TX(668)}; invoke(t17682, NM(888), SITE(11438), t17683, uint32_t(2)); }); });
(void)({ const Value t17684 = TX(606); set(a2_12216, NM(10), t17684, SITE(11439)); t17684; });
(void)(co_await Each{({ const Value t17685 = a2_12216; ({ const Value t17686[] = {D9_12214, get(G.Z_938, NM(79), SITE(11440))}; invoke(t17685, NM(886), SITE(11441), t17686, uint32_t(2)); }); })});
(void)({ const double t17687 = (-1.0); set(a2_12216, NM(85), Value(t17687), SITE(11442)); t17687; });
(void)(co_await Each{({ const Value t17688 = a2_12216; ({ const Value t17689[] = {TX(655), Value(4.0), made(SHAPE(92), {TX(606)})}; invoke(t17688, NM(890), SITE(11443), t17689, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17690 = S37_12213; ({ const Value t17691[] = {Value(function(w1131, "", 0, {g_12215}, 2)), Value(40.0)}; invoke(t17690, NM(903), SITE(11444), t17691, uint32_t(2)); }); })});
(void)({ const Value t17692 = S37_12213; ({ const Value t17693[] = {TX(977), Value((-8.0)), g_12215}; invoke(t17692, NM(870), SITE(11445), t17693, uint32_t(3)); }); });
(void)({ const Value t17694 = ({ 0.0; undefined; }); set(a2_12216, NM(10), t17694, SITE(11446)); t17694; });
(void)({ const Value t17695 = S37_12213; ({ const Value t17696[] = {TX(967), Value((-8.0)), a2_12216}; invoke(t17695, NM(870), SITE(11447), t17696, uint32_t(3)); }); });
(void)({ const Value t17697 = TX(931); set(a2_12216, NM(84), t17697, SITE(11448)); t17697; });
(void)(co_await Each{({ const Value t17698 = S37_12213; ({ const Value t17699[] = {Value(0.8)}; invoke(t17698, NM(822), SITE(11449), t17699, uint32_t(1)); }); })});
if (truthy(get(get(S37_12213, NM(839), SITE(11450)), NM(392), SITE(11451)))) {
(void)({ const Value t17700 = S37_12213; ({ const Value t17701[] = {({ const Value t17702 = Value(function(w1132, "", 0, {a2_12216, D9_12214}, 0)); call(t17702, undefined, nullptr, uint32_t(0)); })}; invoke(t17700, NM(283), SITE(11452), t17701, uint32_t(1)); }); });
} else {
(void)({ const bool t17703 = true; set(a2_12216, NM(919), Value(t17703), SITE(11453)); t17703; });
}
(void)({ const Value t17704 = S37_12213; ({ const Value t17705[] = {TX(1117), Value((-12.0)), a2_12216}; invoke(t17704, NM(870), SITE(11454), t17705, uint32_t(3)); }); });
Value l_12217 = listed({({ const Value t17706 = S37_12213; ({ const Value t17707[] = {TX(665), TX(32)}; invoke(t17706, NM(888), SITE(11455), t17707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17708 = element(l_12217, 0.0); ({ const Value t17709[] = {add(D9_12214, Value(4.0)), get(G.Z_938, NM(79), SITE(11456))}; invoke(t17708, NM(886), SITE(11457), t17709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17710 = element(l_12217, 0.0); ({ const Value t17711[] = {TX(603), Value(4.0), made(SHAPE(198), {TX(46), Value((-1.0))})}; invoke(t17710, NM(890), SITE(11458), t17711, uint32_t(3)); }); })});
Value w_12218 = ({ const Value t17712 = S37_12213; ({ const Value t17713[] = {({ Obj* t17714 = object(6); copyInto(t17714, ({ const Value t17715 = S37_12213; ({ const Value t17716[] = {TX(653)}; invoke(t17715, NM(877), SITE(11459), t17716, uint32_t(1)); }); })); t17714->put(NM(102), TX(1135)); t17714->put(NM(103), TX(1136)); t17714->put(NM(115), Value(2.0)); t17714->put(NM(116), TX(1136)); t17714->put(NM(111), Value(1.0)); Value{t17714}; }), TX(35)}; invoke(t17712, NM(888), SITE(11460), t17713, uint32_t(2)); }); });
(void)({ const Value t17717 = TX(806); set(w_12218, NM(10), t17717, SITE(11461)); t17717; });
(void)(co_await Each{({ const Value t17718 = w_12218; ({ const Value t17719[] = {Value((num(get(g_12215, NM(0), SITE(11462))) - 2.4)), get(G.Z_938, NM(79), SITE(11463))}; invoke(t17718, NM(886), SITE(11464), t17719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17720 = w_12218; ({ const Value t17721[] = {TX(770), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17720, NM(890), SITE(11465), t17721, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17722 = w_12218; ({ const Value t17723[] = {TX(908), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17722, NM(890), SITE(11466), t17723, uint32_t(3)); }); })});
(void)({ const Value t17724 = S37_12213; ({ const Value t17725[] = {TX(1126), Value((-12.0)), g_12215}; invoke(t17724, NM(870), SITE(11467), t17725, uint32_t(3)); }); });
(void)({ const double t17726 = (-1.0); set(g_12215, NM(85), Value(t17726), SITE(11468)); t17726; });
(void)(co_await Each{({ const Value t17727 = S37_12213; ({ const Value t17728[] = {({ const Value t17729 = w_12218; ({ const Value t17730[] = {Value((num(element(get(S37_12213, NM(288), SITE(11469)), 0.0)) - 4.0)), get(G.Z_938, NM(79), SITE(11470)), made(SHAPE(169), {Value(0.9)})}; invoke(t17729, NM(886), SITE(11471), t17730, uint32_t(3)); }); }), ({ const Value t17731 = Value(function(w1133, "", 0, {S37_12213, g_12215}, 0)); call(t17731, undefined, nullptr, uint32_t(0)); })}; invoke(t17727, NM(232), SITE(11472), t17728, uint32_t(2)); }); })});
(void)({ const bool t17733 = ({ const bool t17732 = true; set(w_12218, NM(896), Value(t17732), SITE(11473)); t17732; }); set(g_12215, NM(896), Value(t17733), SITE(11474)); t17733; });
(void)({ const bool t17734 = false; set(a2_12216, NM(919), Value(t17734), SITE(11475)); t17734; });
(void)({ const double t17735 = 0.0; set(a2_12216, NM(433), Value(t17735), SITE(11476)); t17735; });
(void)(co_await Each{({ const Value t17736 = a2_12216; ({ const Value t17737[] = {add(D9_12214, Value(0.6)), get(G.Z_938, NM(79), SITE(11477))}; invoke(t17736, NM(886), SITE(11478), t17737, uint32_t(2)); }); })});
(void)({ const Value t17738 = S37_12213; ({ const Value t17739[] = {TX(946), Value((-14.0)), a2_12216}; invoke(t17738, NM(870), SITE(11479), t17739, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17740 = S37_12213; ({ const Value t17741[] = {({ const Value t17742 = a2_12216; ({ const Value t17743[] = {TX(955), Value(3.0)}; invoke(t17742, NM(890), SITE(11480), t17743, uint32_t(2)); }); }), ({ const Value t17744 = element(l_12217, 0.0); ({ const Value t17745[] = {TX(797), Value(2.0)}; invoke(t17744, NM(890), SITE(11481), t17745, uint32_t(2)); }); })}; invoke(t17740, NM(232), SITE(11482), t17741, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17746 = S37_12213; ({ const Value t17747[] = {({ const Value t17748 = a2_12216; ({ const Value t17749[] = {Value(1.0)}; invoke(t17748, NM(892), SITE(11483), t17749, uint32_t(1)); }); }), ({ const Value t17750 = element(l_12217, 0.0); ({ const Value t17751[] = {Value(1.0)}; invoke(t17750, NM(892), SITE(11484), t17751, uint32_t(1)); }); })}; invoke(t17746, NM(232), SITE(11485), t17747, uint32_t(2)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30360
Value w1157(const Call& c) { (void)c;   const Value S37_12264 = c.fn->held_()[0];  Value q2_12268 = c[0]; Value i_12269 = c[1]; 
return ({ const Value t18191 = q2_12268; ({ const Value t18192[] = {Value((num(add(get(S37_12264, NM(0), SITE(11800)), Value(4.0))) - num(i_12269))), get(S37_12264, NM(74), SITE(11801)), made(SHAPE(179), {Value(true)})}; invoke(t18191, NM(886), SITE(11802), t18192, uint32_t(3)); }); });
}
// toilet 30518
static Sleeper g1171(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12305 = c[0]; Value a2_12306 = c[1]; Value t18317 = c[2]; if (t18317.undef()) t18317 = ({ const Value t18318 = S37_12305; ({ const Value t18319[] = {Value(15.0), Value(40.0)}; invoke(t18318, NM(86), SITE(11898), t18319, uint32_t(2)); }); }); Value secs_12307 = t18317; 
(void)(co_await Each{({ const Value t18320 = a2_12306; ({ const Value t18321[] = {get(G.WC_898, NM(826), SITE(11899)), get(G.Z_938, NM(310), SITE(11900))}; invoke(t18320, NM(886), SITE(11901), t18321, uint32_t(2)); }); })});
(void)({ const Value t18322 = S37_12305; ({ const Value t18323[] = {TX(1108), Value((-26.0)), a2_12306}; invoke(t18322, NM(870), SITE(11902), t18323, uint32_t(3)); }); });
(void)({ const bool t18324 = true; set(a2_12306, NM(919), Value(t18324), SITE(11903)); t18324; });
(void)({ const Value t18325 = S37_12305; ({ const Value t18326[] = {TX(1147), Value((-28.0)), ({ const Value t18327[] = {S37_12305}; call(G.wc_929, undefined, t18327, uint32_t(1)); }), Value((num(secs_12307) * 0.8))}; invoke(t18325, NM(870), SITE(11904), t18326, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18328 = S37_12305; ({ const Value t18329[] = {secs_12307}; invoke(t18328, NM(822), SITE(11905), t18329, uint32_t(1)); }); })});
(void)({ const bool t18330 = false; set(a2_12306, NM(919), Value(t18330), SITE(11906)); t18330; });
(void)({ const Value t18331 = S37_12305; ({ const Value t18332[] = {TX(1148), Value((-24.0)), a2_12306}; invoke(t18331, NM(870), SITE(11907), t18332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18333 = a2_12306; ({ const Value t18334[] = {TX(667), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t18333, NM(890), SITE(11908), t18334, uint32_t(3)); }); })});
co_return undefined;
}
Value w1171(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1171(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31053
Value w1236(const Call& c) { (void)c;     Value a2_12493 = c[0]; 
(void)({ const double t19546 = 0.0; set(a2_12493, NM(433), Value(t19546), SITE(12660)); t19546; });
(void)({ const Value t19547 = TX(48); set(a2_12493, NM(84), t19547, SITE(12661)); t19547; });
return undefined;
}
// function 32994
Value w1325(const Call& c) { (void)c;     Value a2_12814 = c[0]; 
return ({ const Value t21496 = a2_12814; ({ const Value t21497[] = {TX(663), Value(2.4), made(SHAPE(171), {Value(1.0)})}; invoke(t21496, NM(890), SITE(13890), t21497, uint32_t(3)); }); });
}
// function 34606
Value w1413(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13116 = c.fn->held_()[0];  Value x2_13123 = c[0]; 
return ({ const Value t22666[] = {Value((1.5 - (num(({ const Value t22667[] = {Value((num(get(a2_13116, NM(0), SITE(14733))) - num(x2_13123)))}; call(G.abs7_975, undefined, t22667, uint32_t(1)); })) / 6.0)))}; call(G.clamp5_979, undefined, t22666, uint32_t(1)); });
}
// tone 36525
Value w1443(const Call& c) { (void)c;   const Value dark4_13339 = c.fn->held_()[0];   
return dark4_13339;
}
// r 38060
double f1476(Box* s2_13707) { 
return (num((s2_13707->v = Value(Jmod((num(s2_13707->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1476(const Call& c) { (void)c; Box* s2_13707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1476(s2_13707)); }
// f3 40708
Value f1496(double u_13882, double v_13883, Value x_13871, double c2_13878, double d_13879, Value y_13872) { 
return listed({Value((num(add(x_13871, Value((u_13882 * c2_13878)))) - (v_13883 * d_13879))), add(add(y_13872, Value((u_13882 * d_13879))), Value((v_13883 * c2_13878)))});
}
// f3 40906
Value f1519(Value x_14064, Value y_14065, double c2_14061, double d_14062) { 
return listed({Value(({ double t24670 = (num(x_14064) * c2_14061); (t24670 - (num(y_14065) * d_14062)); })), Value(({ double t24671 = (num(x_14064) * d_14062); (t24671 + (num(y_14065) * c2_14061)); }))});
}
// function 40912
Value w1525(const Call& c) { (void)c;     Value v_14086 = c[0]; 
return ({ const Value t24683 = ({ const Value t24681 = v_14086; ({ const Value t24682[] = {TX(25)}; invoke(t24681, NM(45), SITE(16199), t24682, uint32_t(1)); }); }); ({ const Value t24684[] = {global(NM(1012), SITE(16200))}; invoke(t24683, NM(41), SITE(16201), t24684, uint32_t(1)); }); });
}
// f3 40916
Value w1526(const Call& c) { (void)c;   const Value g_14088 = c.fn->held_()[0]; const double c2_14090 = num(c.fn->held_()[1]); const double d_14091 = num(c.fn->held_()[2]);  const Value t24685 = listOf(c[0]); Value x_14093 = element(t24685, 0.0); Value y_14094 = element(t24685, 1.0); 
return listed({Value(({ double t24686 = ((num(g_14088) * num(x_14093)) * c2_14090); (t24686 - (num(y_14094) * d_14091)); })), Value(({ double t24687 = ((num(g_14088) * num(x_14093)) * d_14091); (t24687 + (num(y_14094) * c2_14090)); }))});
}
// function 41874
Value w1593(const Call& c) { (void)c;   const Value z_14494 = c.fn->held_()[0]; const Value tone3_14273 = c.fn->held_()[1];  const Value t26076 = listOf(c[0]); Value t_14495 = element(t26076, 0.0); Value h4_14496 = element(t26076, 1.0); 
return ({ const Value t26077 = z_14494; ({ const Value t26078[] = {t_14495, ({ const Value t26079[] = {h4_14496}; call(tone3_14273, undefined, t26079, uint32_t(1)); })}; invoke(t26077, NM(226), SITE(17290), t26078, uint32_t(2)); }); });
}
// list4 42692
Value f1639(double gap3_14795, double k_14796, double share6_14797, Value fn_14798, Value a2_14676, Value b_14677, Value sd_14685, Value top2_14678, Value q2_14662) { Globals& G = *now_; 
{ double i_14799 = std::floor((num(a2_14676) / gap3_14795));
for (; ({ double t26903 = i_14799; (t26903 < (num(b_14677) / gap3_14795)); }); (i_14799 = (i_14799 + 1.0))) {
if (less(({ const Value t26904[] = {sd_14685, Value(k_14796), Value(i_14799)}; call(G.hash_29, undefined, t26904, uint32_t(3)); }), Value(share6_14797), 0)) {
{
double X_14800 = (num(({ double t26906 = i_14799; add(Value(t26906), ({ const Value t26905[] = {sd_14685, Value((k_14796 + 1.0)), Value(i_14799)}; call(G.hash_29, undefined, t26905, uint32_t(3)); })); })) * gap3_14795); Value t_14801 = ({ const Value t26907[] = {Value(X_14800)}; call(top2_14678, undefined, t26907, uint32_t(1)); });
if (((less(Value(X_14800), add(get(q2_14662, NM(100), SITE(17771)), Value(1.0)), 1) && (X_14800 < (num(get(q2_14662, NM(169), SITE(17772))) - 1.0))) && less(t_14801, Value(1.0), 1))) {
(void)({ const Value t26908[] = {Value(X_14800), t_14801, Value(i_14799)}; call(fn_14798, undefined, t26908, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 43905
Value w1712(const Call& c) { (void)c;   const Value M6_15263 = c.fn->held_()[0]; const Value f3_15348 = c.fn->held_()[1];  Value q2_15349 = c[0]; Value i_15350 = c[1]; 
return ({ const bool t27731 = less(i_15350, M6_15263, 2); !t27731 ? Value(t27731) : ({ const Value t27730[] = {q2_15349}; call(f3_15348, undefined, t27730, uint32_t(1)); }); });
}
// grass2 43963
bool f1743(Value q2_15414) { 
return (less(get(q2_15414, NM(480), SITE(18379)), Value(0.55), 1) && less(get(q2_15414, NM(1128), SITE(18380)), Value(3.4), 1));
}
Value w1743(const Call& c) { (void)c;  return Value(f1743(c[0])); }
// rays 44979
Value f1782(Value K_15932, Value H5_15933) { Globals& G = *now_; 
const Value t28538 = K_15932; needObject(t28538); Value c2_15934 = get(t28538, NM(99), SITE(18691)); Value L2_15935 = get(t28538, NM(190), SITE(18692)); Value box10_15936 = get(t28538, NM(204), SITE(18693)); Value right_15937 = get(t28538, NM(264), SITE(18694)); Value yh_15938 = get(t28538, NM(574), SITE(18695)); Value f3_15939 = get(t28538, NM(154), SITE(18696)); Value here3_15940 = get(t28538, NM(91), SITE(18697)); Value world_15941 = get(t28538, NM(90), SITE(18698)); Value st4_15942 = get(t28538, NM(92), SITE(18699)); Value s2_15943 = get(t28538, NM(81), SITE(18700)); Value a2_15944 = ({ Value t28540; t28540 = ({ const Value t28541 = get(H5_15933, NM(65), SITE(18701)); if (t28541.none()) goto L28539; get(t28541, NM(100), SITE(18702)); }); L28539: t28540; });
(void)({ const Value t28542 = null; set(H5_15933, NM(981), t28542, SITE(18703)); t28542; });
if ((!truthy(a2_15944) || !truthy(call(G.DOM7_1231, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_15945 = ({ const Value t28543[] = {({ Value t28545 = ({ Value t28544 = get(a2_15944, NM(1152), SITE(18704)); add(t28544, get(a2_15944, NM(537), SITE(18705))); }); add(t28545, Value((0.6 * num(get(a2_15944, NM(1153), SITE(18706)))))); })}; call(G.clamp_25, undefined, t28543, uint32_t(1)); }); Value cl_15946 = get(here3_15940, NM(159), SITE(18707)); Value el2_15947 = get(L2_15935, NM(290), SITE(18708));
double on13_15948 = ({ double t28566 = ({ double t28563 = ({ double t28560 = ({ double t28558 = ({ double t28557 = ({ double t28555 = ({ double t28553 = ({ double t28552 = ({ Value t28548 = ({ const Value t28546[] = {cl_15946, Value(0.28), Value(0.55)}; call(G.ease_28, undefined, t28546, uint32_t(3)); }); (num(t28548) * (1.0 - num(({ const Value t28547[] = {cl_15946, Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t28547, uint32_t(3)); })))); }); (t28552 * num(({ const Value t28549[] = {({ const Value t28550[] = {get(world_15941, NM(72), SITE(18709)), Value(881.0), Value(({ double t28551 = (num(get(st4_15942, NM(93), SITE(18710))) * 0.8); (t28551 + (num(s2_15943) / 40000.0)); }))}; call(G.noise_30, undefined, t28550, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t28549, uint32_t(3)); }))); }); Jmax(t28553, (num(lid6_15945) * 0.95)); }); (t28555 * num(({ const Value t28554[] = {el2_15947, Value((-0.6)), Value(3.0)}; call(G.ease_28, undefined, t28554, uint32_t(3)); }))); }); (t28557 * (1.0 - num(({ const Value t28556[] = {el2_15947, Value(34.0), Value(52.0)}; call(G.ease_28, undefined, t28556, uint32_t(3)); })))); }); (t28558 * (1.0 - num(get(L2_15935, NM(1154), SITE(18711))))); }); (t28560 * (1.0 - (0.75 * num(({ const Value t28559 = get(here3_15940, NM(69), SITE(18712)); truthy(t28559) ? t28559 : Value(0.0); }))))); }); (t28563 * (1.0 - num(({ const Value t28561[] = {({ const Value t28562 = get(here3_15940, NM(163), SITE(18713)); truthy(t28562) ? t28562 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_28, undefined, t28561, uint32_t(3)); })))); }); (t28566 * (truthy(get(({ const Value t28565 = ({ Value t28564 = get(get(world_15941, NM(62), SITE(18714)), NM(365), SITE(18715)); element(t28564, get(here3_15940, NM(348), SITE(18716))); }); truthy(t28565) ? t28565 : Value(object()); }), NM(453), SITE(18717))) ? 0.6 : 1.0)); });
if (((on13_15948 < 0.02) || ((num(yh_15938) - num(get(box10_15936, NM(33), SITE(18718)))) < 20.0))) {
return undefined;
}
Value P14_15949 = ({ const Value t28567[] = {K_15932}; call(G.place2_1230, undefined, t28567, uint32_t(1)); });
if (less(get(P14_15949, NM(173), SITE(18719)), Value(0.0), 2)) {
return undefined;
}
double w_15950 = (num(right_15937) - num(get(box10_15936, NM(0), SITE(18720)))); double h4_15951 = (num(yh_15938) - num(get(box10_15936, NM(33), SITE(18721)))); double kx2_15952 = (G.GW_1222 / w_15950); double ky2_15953 = (G.GH_1223 / h4_15951); Value q2_15954 = ({ const Value t28569 = H5_15933; Value t28568 = get(t28569, NM(1155), SITE(18722)); if (!truthy(t28568)) { t28568 = made(SHAPE(308), {({ const Value t28570[] = {Value(({ double t28571 = G.GW_1222; (t28571 * G.GH_1223); }))}; construct(global(NM(485), SITE(18724)), t28570, uint32_t(1)); }), ({ const Value t28572[] = {Value(({ double t28573 = G.GW_1222; (t28573 * G.GH_1223); }))}; construct(global(NM(485), SITE(18725)), t28572, uint32_t(1)); }), ({ const Value t28574[] = {Value(({ double t28575 = G.GW_1222; (t28575 * G.GH_1223); }))}; construct(global(NM(485), SITE(18726)), t28574, uint32_t(1)); }), ({ const Value t28576[] = {Value(({ double t28577 = G.GW_1222; (t28577 * G.GH_1223); }))}; construct(global(NM(485), SITE(18727)), t28576, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28569, NM(1155), t28568, SITE(18723)); } t28568; });
if (!truthy(get(q2_15954, NM(642), SITE(18728)))) {
{
(void)({ const Value t28578 = ({ double t28582 = G.GW_1222; f1780(Value(t28582), Value(G.GH_1223), undefined, undefined); }); const Value t28579 = t28578; needObject(t28579); ({ const Value t28580 = get(t28579, NM(642), SITE(18729)); set(q2_15954, NM(642), t28580, SITE(18730)); t28580; }); ({ const Value t28581 = get(t28579, NM(192), SITE(18731)); set(q2_15954, NM(192), t28581, SITE(18732)); t28581; }); t28578; });
(void)({ const Value t28588 = ({ Value t28584; t28584 = ({ const Value t28585 = get(q2_15954, NM(192), SITE(18733)); const Value t28586 = get(t28585, NM(593), SITE(18734)); if (t28586.none()) goto L28583; ({ const Value t28587[] = {Value(G.GW_1222), Value(G.GH_1223)}; call(t28586, t28585, t28587, uint32_t(2)); }); }); L28583: t28584; }); set(q2_15954, NM(1156), t28588, SITE(18735)); t28588; });
(void)({ const Value t28589 = ({ double t28593 = G.PW_1224; f1780(Value(t28593), Value(G.PH_1225), undefined, undefined); }); const Value t28590 = t28589; needObject(t28590); ({ const Value t28591 = get(t28590, NM(642), SITE(18736)); set(q2_15954, NM(434), t28591, SITE(18737)); t28591; }); ({ const Value t28592 = get(t28590, NM(192), SITE(18738)); set(q2_15954, NM(1157), t28592, SITE(18739)); t28592; }); t28589; });
(void)({ const Value t28599 = ({ Value t28595; t28595 = ({ const Value t28596 = get(q2_15954, NM(1157), SITE(18740)); const Value t28597 = get(t28596, NM(593), SITE(18741)); if (t28597.none()) goto L28594; ({ const Value t28598[] = {Value(G.PW_1224), Value(G.PH_1225)}; call(t28597, t28596, t28598, uint32_t(2)); }); }); L28594: t28595; }); set(q2_15954, NM(1158), t28599, SITE(18742)); t28599; });
}
}
if (!truthy(({ Value t28601; t28601 = ({ const Value t28602 = get(q2_15954, NM(1156), SITE(18743)); if (t28602.none()) goto L28600; get(t28602, NM(594), SITE(18744)); }); L28600: t28601; }))) {
return undefined;
}
if (truthy(({ const bool t28605 = ({ double t28604 = ({ Value t28603 = get(H5_15933, NM(86), SITE(18745)); (num(t28603) - num(get(q2_15954, NM(86), SITE(18746)))); }); (t28604 >= G.EVERY3_1227); }); t28605 ? Value(t28605) : get(get(H5_15933, NM(1159), SITE(18747)), NM(916), SITE(18748)); }))) {
{
double dt_15956 = ({ Value t28606 = get(K_15932, NM(94), SITE(18749)); (num(t28606) - num(get(q2_15954, NM(94), SITE(18750)))); }); Value whole2_15957 = ({ const bool t28607 = (!((dt_15956 >= 0.0) && (dt_15956 < 4.0)) || (std::fabs((num(s2_15943) - num(get(q2_15954, NM(81), SITE(18751))))) > ((60.0 * dt_15956) + 200.0))); t28607 ? Value(t28607) : get(get(H5_15933, NM(1159), SITE(18752)), NM(916), SITE(18753)); }); double flow2_15958 = (truthy(whole2_15957) ? 1.0 : (1.0 - std::exp(((-dt_15956) / G.CALM2_1228))));
(void)({ const Value t28608 = get(K_15932, NM(94), SITE(18754)); set(q2_15954, NM(94), t28608, SITE(18755)); t28608; });
(void)({ const Value t28609 = s2_15943; set(q2_15954, NM(81), t28609, SITE(18756)); t28609; });
(void)({ const Value t28610 = listed({get(P14_15949, NM(76), SITE(18757)), get(P14_15949, NM(198), SITE(18758)), Value(h4_15951)}); set(q2_15954, NM(222), t28610, SITE(18759)); t28610; });
(void)({ const Value t28611 = get(H5_15933, NM(86), SITE(18760)); set(q2_15954, NM(86), t28611, SITE(18761)); t28611; });
const Value t28612 = q2_15954; needObject(t28612); Value T4_15959 = get(t28612, NM(798), SITE(18762)); Value B8_15960 = get(t28612, NM(766), SITE(18763)); Value R3_15961 = get(t28612, NM(65), SITE(18764)); Value S37_15962 = get(t28612, NM(616), SITE(18765));
(void)({ const Value t28613 = T4_15959; ({ const Value t28614[] = {Value(1.0)}; invoke(t28613, NM(134), SITE(18766), t28614, uint32_t(1)); }); });
for (Walk t28615(get(H5_15933, NM(1094), SITE(18767))); t28615.next();) { const Value t28616 = listOf(t28615.now()); Value e_15980 = element(t28616, 0.0); Value x_15981 = element(t28616, 1.0); Value y_15982 = element(t28616, 2.0); Value W6_15983 = element(t28616, 3.0); Value t_15984 = element(t28616, 4.0); Value al_15985 = element(t28616, 5.0);
{
Value m3_15986 = get(e_15980, NM(100), SITE(18768));
if (!truthy(m3_15986)) {
continue;
}
double i0_15987 = Jmax(0.0, std::ceil((((num(x_15981) - num(get(box10_15936, NM(0), SITE(18769)))) * kx2_15952) - 0.5))); double i1_15988 = ({ double t28618 = (G.GW_1222 - 1.0); Jmin(t28618, std::floor(((({ Value t28617 = add(x_15981, W6_15983); (num(t28617) - num(get(box10_15936, NM(0), SITE(18770)))); }) * kx2_15952) - 0.5))); }); double j0_15989 = Jmax(0.0, std::ceil((((num(y_15982) - num(get(box10_15936, NM(33), SITE(18771)))) * ky2_15953) - 0.5))); double j1_15990 = ({ double t28620 = (G.GH_1223 - 1.0); Jmin(t28620, std::floor(((({ Value t28619 = add(y_15982, t_15984); (num(t28619) - num(get(box10_15936, NM(33), SITE(18772)))); }) * ky2_15953) - 0.5))); }); double ax2_15991 = ((num(get(e_15980, NM(581), SITE(18773))) / num(W6_15983)) / kx2_15952); double ay2_15992 = ((num(get(e_15980, NM(1160), SITE(18774))) / num(t_15984)) / ky2_15953); double bx2_15993 = ((({ double t28621 = (num(add(get(box10_15936, NM(0), SITE(18775)), Value((0.5 / kx2_15952)))) - num(x_15981)); (t28621 * num(get(e_15980, NM(581), SITE(18776)))); }) / num(W6_15983)) - 0.5); double by2_15994 = ((({ double t28622 = (num(add(get(box10_15936, NM(33), SITE(18777)), Value((0.5 / ky2_15953)))) - num(y_15982)); (t28622 * num(get(e_15980, NM(1160), SITE(18778)))); }) / num(t_15984)) - 0.5); Value cw_15995 = get(e_15980, NM(581), SITE(18779)); double xe_15996 = (num(cw_15995) - 1.0); double ye_15997 = (num(get(e_15980, NM(1160), SITE(18780))) - 1.0);
{ double j_15998 = j0_15989;
for (; (j_15998 <= j1_15990); (j_15998 = (j_15998 + 1.0))) {
{
Value y__15999 = ({ const Value t28624[] = {Value((by2_15994 + (j_15998 * ay2_15992))), Value(0.0), Value(ye_15997)}; call(G.clamp_25, undefined, t28624, uint32_t(3)); }); double v_16000 = double(i32(num(y__15999)) | i32(0.0)); double fy2_16001 = (num(y__15999) - v_16000); double o_16002 = (v_16000 * num(cw_15995)); double o2_16003 = (Jmin(ye_15997, (v_16000 + 1.0)) * num(cw_15995));
{ double i_16004 = i0_15987;
for (; (i_16004 <= i1_15988); (i_16004 = (i_16004 + 1.0))) {
{
Value x__16005 = ({ const Value t28626[] = {Value((bx2_15993 + (i_16004 * ax2_15991))), Value(0.0), Value(xe_15996)}; call(G.clamp_25, undefined, t28626, uint32_t(3)); }); double u_16006 = double(i32(num(x__16005)) | i32(0.0)); double u2_16007 = Jmin(xe_15996, (u_16006 + 1.0)); double fx2_16008 = (num(x__16005) - u_16006); Value a3_16009 = element(m3_15986, ((o_16002 + u_16006) * 4.0)); Value b_16010 = element(m3_15986, ((o2_16003 + u_16006) * 4.0));
(void)({ const Value t28627 = T4_15959; const Value t28628 = Value(({ double t28632 = ({ double t28631 = j_15998; (t28631 * G.GW_1222); }); (t28632 + i_16004); })); const Value t28629 = element(t28627, t28628); const double t28630 = (num(t28629) * ({ double t28633 = (1.0 - (((num(add(a3_16009, Value(((num(element(m3_15986, ((o_16002 + u2_16007) * 4.0))) - num(a3_16009)) * fx2_16008)))) * (1.0 - fy2_16001)) / 255.0) * num(al_15985))); (t28633 - (((num(add(b_16010, Value(((num(element(m3_15986, ((o2_16003 + u2_16007) * 4.0))) - num(b_16010)) * fx2_16008)))) * fy2_16001) / 255.0) * num(al_15985))); })); put(t28627, t28628, Value(t28630)); t28630; });
}
} }
}
} }
}
}
Value Q_15963 = ({ const Value t28635 = q2_15954; Value t28634 = get(t28635, NM(1121), SITE(18781)); if (!truthy(t28634)) { t28634 = ({ const Value t28636[] = {Value(({ double t28637 = (G.GW_1222 + 1.0); (t28637 * (G.GH_1223 + 1.0)); }))}; construct(global(NM(485), SITE(18783)), t28636, uint32_t(1)); }); set(t28635, NM(1121), t28634, SITE(18782)); } t28634; }); double r__15964 = 11.0;
{ double j_16018 = 0.0;
for (; ({ double t28639 = j_16018; (t28639 < G.GH_1223); }); (j_16018 = (j_16018 + 1.0))) {
{
Value sum5_16019 = Value(0.0);
{ double i_16020 = 0.0;
for (; ({ double t28641 = i_16020; (t28641 < G.GW_1222); }); (i_16020 = (i_16020 + 1.0))) {
{
(void)(sum5_16019 = ({ Value t28644 = sum5_16019; add(t28644, element(T4_15959, ({ double t28643 = ({ double t28642 = j_16018; (t28642 * G.GW_1222); }); (t28643 + i_16020); }))); }));
(void)({ double t28651 = (({ double t28649 = ({ double t28648 = (j_16018 + 1.0); (t28648 * (G.GW_1222 + 1.0)); }); (t28649 + i_16020); }) + 1.0); ({ const Value t28650 = ({ Value t28647 = element(Q_15963, (({ double t28646 = ({ double t28645 = j_16018; (t28645 * (G.GW_1222 + 1.0)); }); (t28646 + i_16020); }) + 1.0)); add(t28647, sum5_16019); }); put(Q_15963, Value(t28651), t28650); t28650; }); });
}
} }
}
} }
double sx_15966 = (({ Value t28652 = get(P14_15949, NM(76), SITE(18784)); (num(t28652) - num(get(box10_15936, NM(0), SITE(18785)))); }) * kx2_15952); double sy_15967 = (({ Value t28653 = get(P14_15949, NM(198), SITE(18786)); (num(t28653) - num(get(box10_15936, NM(33), SITE(18787)))); }) * ky2_15953); double edge5_15968 = ({ double t28654 = G.GH_1223; (t28654 * (1.0 - Jmin(0.6, ((num(f3_15939) * 0.085) / h4_15951)))); }); double wide3_15969 = (G.GW_1222 * 0.42);
{ double j_16021 = 0.0;
for (; ({ double t28656 = j_16021; (t28656 < G.GH_1223); }); (j_16021 = (j_16021 + 1.0))) {
{ double i_16022 = 0.0;
for (; ({ double t28658 = i_16022; (t28658 < G.GW_1222); }); (i_16022 = (i_16022 + 1.0))) {
{
double d_16023 = (({ double t28659 = (i_16022 - sx_15966); Jhypot(t28659, ((j_16021 - sy_15967) * 1.2)); }) / wide3_15969);
(void)({ double t28675 = ({ double t28673 = ({ double t28672 = j_16021; (t28672 * G.GW_1222); }); (t28673 + i_16022); }); ({ const double t28674 = ((j_16021 > edge5_15968) ? 0.0 : (({ double t28671 = ({ Value t28668 = ({ const Value t28660[] = {element(T4_15959, ({ double t28662 = ({ double t28661 = j_16021; (t28661 * G.GW_1222); }); (t28662 + i_16022); })), Value(0.12), Value(0.42)}; call(G.ease_28, undefined, t28660, uint32_t(3)); }); (num(t28668) * num(({ const Value t28663[] = {Value(({ Value t28667 = element(T4_15959, ({ double t28665 = ({ double t28664 = j_16021; (t28664 * G.GW_1222); }); (t28665 + i_16022); })); (num(t28667) - ({ double t28666 = i_16022; f1783(t28666, j_16021, r__15964, Q_15963); })); })), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t28663, uint32_t(3)); }))); }); (t28671 * num(({ const Value t28669[] = {Value((1.0 - ({ double t28670 = i_16022; f1783(t28670, j_16021, r__15964, Q_15963); }))), Value(0.22), Value(0.55)}; call(G.ease_28, undefined, t28669, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_16023) * d_16023) * 0.55)))))); put(B8_15960, Value(t28675), Value(t28674)); t28674; }); });
}
} }
} }
{ double n3_16024 = 0.0;
for (; (n3_16024 < 3.0); (n3_16024 = (n3_16024 + 1.0))) {
{
{ double j_16025 = 0.0;
for (; ({ double t28678 = j_16025; (t28678 < G.GH_1223); }); (j_16025 = (j_16025 + 1.0))) {
{
double o_16026 = ({ double t28679 = j_16025; (t28679 * G.GW_1222); });
Value a3_16027 = element(B8_15960, o_16026); Value b_16028 = a3_16027;
{ double i_16029 = 0.0;
for (; ({ double t28681 = i_16029; (t28681 < G.GW_1222); }); (i_16029 = (i_16029 + 1.0))) {
{
Value e_16030 = element(B8_15960, (o_16026 + (({ double t28682 = i_16029; (t28682 < (G.GW_1222 - 1.0)); }) ? (i_16029 + 1.0) : i_16029)));
(void)({ double t28685 = (o_16026 + i_16029); ({ const double t28684 = (num(add(({ Value t28683 = a3_16027; add(t28683, Value((2.0 * num(b_16028)))); }), e_16030)) / 4.0); put(B8_15960, Value(t28685), Value(t28684)); t28684; }); });
(void)(a3_16027 = b_16028);
(void)(b_16028 = e_16030);
}
} }
}
} }
{ double i_16031 = 0.0;
for (; ({ double t28687 = i_16031; (t28687 < G.GW_1222); }); (i_16031 = (i_16031 + 1.0))) {
{
Value a3_16032 = element(B8_15960, i_16031); Value b_16033 = a3_16032;
{ double j_16034 = 0.0;
for (; ({ double t28689 = j_16034; (t28689 < G.GH_1223); }); (j_16034 = (j_16034 + 1.0))) {
{
double o_16035 = ({ double t28691 = ({ double t28690 = j_16034; (t28690 * G.GW_1222); }); (t28691 + i_16031); }); Value e_16036 = element(B8_15960, (({ double t28692 = j_16034; (t28692 < (G.GH_1223 - 1.0)); }) ? (o_16035 + G.GW_1222) : o_16035));
(void)({ const double t28694 = (num(add(({ Value t28693 = a3_16032; add(t28693, Value((2.0 * num(b_16033)))); }), e_16036)) / 4.0); put(B8_15960, Value(o_16035), Value(t28694)); t28694; });
(void)(a3_16032 = b_16033);
(void)(b_16033 = e_16036);
}
} }
}
} }
}
} }
Value bent2_15970 = get(get(K_15932, NM(92), SITE(18788)), NM(40), SITE(18789)); Value sunAz_15971 = get(P14_15949, NM(755), SITE(18790)); double mid6_15972 = (({ Value t28695 = add(get(box10_15936, NM(0), SITE(18791)), Value((w_15950 / 2.0))); (num(t28695) - num(get(box10_15936, NM(0), SITE(18792)))); }) * kx2_15952); double hor_15973 = ((num(yh_15938) - num(get(box10_15936, NM(33), SITE(18793)))) * ky2_15953); double su_15974 = std::tan(num(({ const Value t28696[] = {get(get(get(K_15932, NM(287), SITE(18794)), NM(222), SITE(18795)), NM(290), SITE(18796)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t28696, uint32_t(3)); })));
Value most_15975 = Value(0.0);
{ double j_16037 = 0.0;
for (; ({ double t28698 = j_16037; (t28698 < G.GH_1223); }); (j_16037 = (j_16037 + 1.0))) {
{
double sum5_16038 = 0.0;
Value high__16039 = ({ const Value t28699[] = {Value((j_16037 - sy_15967)), Value((-6.0)), Value(9.0)}; call(G.ease_28, undefined, t28699, uint32_t(3)); });
{ double i_16040 = 0.0;
for (; ({ double t28701 = i_16040; (t28701 < G.GW_1222); }); (i_16040 = (i_16040 + 1.0))) {
{
double dx_16041 = (sx_15966 - i_16040); double dy_16042 = (sy_15967 - j_16037);
double len_16043 = ({ const double t28703 = ({ double t28702 = dx_16041; Jhypot(t28702, dy_16042); }); truthy(t28703) ? t28703 : 1.0; }); double clear__16044 = (num(({ const Value t28704[] = {Value(len_16043), Value(7.0), Value(30.0)}; call(G.ease_28, undefined, t28704, uint32_t(3)); })) * num(high__16039)); double go4_16045 = Jmin(len_16043, (G.GH_1223 * 0.95));
double v_16046 = 0.0;
if ((clear__16044 > 0.002)) {
{
(void)(dx_16041 = ({ double t28705 = dx_16041; (t28705 * ((go4_16045 / len_16043) / G.STEPS_1226)); }));
(void)(dy_16042 = ({ double t28706 = dy_16042; (t28706 * ((go4_16045 / len_16043) / G.STEPS_1226)); }));
double at11_16047 = ({ double t28709 = (Jmod(({ double t28707 = (i_16040 * 5.0); (t28707 + (j_16037 * 3.0)); }), 8.0) / 8.0); (t28709 * num(({ const Value t28708[] = {Value(len_16043), Value(14.0), Value(40.0)}; call(G.ease_28, undefined, t28708, uint32_t(3)); }))); });
double g_16048 = 1.0; double n3_16049 = 0.0; double U2_16050 = 0.0; double V3_16051 = 0.0; double dU_16052 = 0.0; double dV_16053 = 0.0; bool curve6_16054 = false;
if (truthy(bent2_15970)) {
{
double az_16055 = ((((i_16040 - mid6_15972) / kx2_15952) / num(f3_15939)) - num(sunAz_15971));
if ((std::fabs(az_16055) < 1.3)) {
{
(void)(curve6_16054 = true);
(void)(U2_16050 = std::tan(az_16055));
(void)(V3_16051 = ((((hor_15973 - j_16037) / ky2_15953) / num(f3_15939)) / std::cos(az_16055)));
(void)(dU_16052 = ({ double t28710 = (((-U2_16050) * go4_16045) / len_16043); (t28710 / G.STEPS_1226); }));
(void)(dV_16053 = ({ double t28711 = (((su_15974 - V3_16051) * go4_16045) / len_16043); (t28711 / G.STEPS_1226); }));
}
}
}
}
{ double k_16056 = 1.0;
for (; ({ double t28713 = k_16056; (t28713 <= G.STEPS_1226); }); (k_16056 = (k_16056 + 1.0))) {
{
Value X_16057 = undefined; Value Y_16058 = undefined;
if (curve6_16054) {
{
double e_16066 = ((k_16056 + at11_16047) - 1.0); double u_16067 = ({ double t28714 = U2_16050; (t28714 + (dU_16052 * e_16066)); }); double z_16068 = std::atan(u_16067);
(void)(X_16057 = Value((mid6_15972 + ((num(add(Value(z_16068), sunAz_15971)) * num(f3_15939)) * kx2_15952))));
(void)(Y_16058 = Value((hor_15973 - (((({ double t28715 = V3_16051; (t28715 + (dV_16053 * e_16066)); }) * std::cos(z_16068)) * num(f3_15939)) * ky2_15953))));
}
} else {
{
(void)(X_16057 = Value(({ double t28717 = i_16040; (t28717 + ({ double t28716 = dx_16041; (t28716 * (k_16056 + at11_16047)); })); })));
(void)(Y_16058 = Value(({ double t28719 = j_16037; (t28719 + ({ double t28718 = dy_16042; (t28718 * (k_16056 + at11_16047)); })); })));
}
}
(void)(X_16057 = (less(X_16057, Value(0.0), 0) ? Value(0.0) : (({ Value t28720 = X_16057; less(t28720, Value((G.GW_1222 - 1.0)), 1); }) ? Value((G.GW_1222 - 1.0)) : X_16057)));
(void)(Y_16058 = (less(Y_16058, Value(0.0), 0) ? Value(0.0) : (({ Value t28721 = Y_16058; less(t28721, Value((G.GH_1223 - 1.0)), 1); }) ? Value((G.GH_1223 - 1.0)) : Y_16058)));
double a3_16059 = double(i32(num(X_16057)) | i32(0.0)); double b_16060 = double(i32(num(Y_16058)) | i32(0.0)); double p_16061 = (num(X_16057) - a3_16059); double r_16062 = (num(Y_16058) - b_16060); double o_16063 = ((b_16060 * G.GW_1222) + a3_16059); double a1_16064 = ((a3_16059 < (G.GW_1222 - 1.0)) ? 1.0 : 0.0); double b1_16065 = ((b_16060 < (G.GH_1223 - 1.0)) ? G.GW_1222 : 0.0);
(void)(v_16046 = ({ double t28726 = v_16046; (t28726 + ({ double t28725 = ({ double t28724 = (({ double t28722 = (num(element(B8_15960, o_16063)) * (1.0 - p_16061)); (t28722 + (num(element(B8_15960, (o_16063 + a1_16064))) * p_16061)); }) * (1.0 - r_16062)); (t28724 + (({ double t28723 = (num(element(B8_15960, (o_16063 + b1_16065))) * (1.0 - p_16061)); (t28723 + (num(element(B8_15960, ((o_16063 + b1_16065) + a1_16064))) * p_16061)); }) * r_16062)); }); (t28725 * g_16048); })); }));
(void)(n3_16049 = ({ double t28727 = n3_16049; (t28727 + g_16048); }));
(void)(g_16048 = (g_16048 * 0.965));
}
} }
(void)(v_16046 = ({ double t28728 = v_16046; (t28728 * (clear__16044 / n3_16049)); }));
}
}
(void)({ double t28732 = ({ double t28730 = ({ double t28729 = j_16037; (t28729 * G.GW_1222); }); (t28730 + i_16040); }); ({ const double t28731 = v_16046; put(R3_15961, Value(t28732), Value(t28731)); t28731; }); });
(void)(sum5_16038 = ({ double t28733 = sum5_16038; (t28733 + v_16046); }));
}
} }
(void)(sum5_16038 = ({ double t28734 = sum5_16038; (t28734 / G.GW_1222); }));
{ double i_16069 = 0.0;
for (; ({ double t28736 = i_16069; (t28736 < G.GW_1222); }); (i_16069 = (i_16069 + 1.0))) {
{
double v_16070 = ({ double t28743 = ({ double t28741 = ({ double t28740 = j_16037; (t28740 * G.GW_1222); }); (t28741 + i_16069); }); ({ const double t28742 = Jmax(0.0, ({ Value t28739 = element(R3_15961, ({ double t28738 = ({ double t28737 = j_16037; (t28737 * G.GW_1222); }); (t28738 + i_16069); })); (num(t28739) - (0.72 * sum5_16038)); })); put(R3_15961, Value(t28743), Value(t28742)); t28742; }); });
if (less(Value(v_16070), most_15975, 1)) {
(void)(most_15975 = Value(v_16070));
}
}
} }
}
} }
{ double j_16071 = 0.0;
for (; ({ double t28745 = j_16071; (t28745 < G.GH_1223); }); (j_16071 = (j_16071 + 1.0))) {
{
Value a3_16072 = element(R3_15961, ({ double t28746 = j_16071; (t28746 * G.GW_1222); })); Value b_16073 = a3_16072;
{ double i_16074 = 0.0;
for (; ({ double t28748 = i_16074; (t28748 < G.GW_1222); }); (i_16074 = (i_16074 + 1.0))) {
{
Value e_16075 = element(R3_15961, ({ double t28751 = ({ double t28749 = j_16071; (t28749 * G.GW_1222); }); (t28751 + ({ double t28750 = (G.GW_1222 - 1.0); Jmin(t28750, (i_16074 + 1.0)); })); })); double v_16076 = (num(add(({ Value t28752 = a3_16072; add(t28752, Value((2.0 * num(b_16073)))); }), e_16075)) / 4.0);
(void)(a3_16072 = b_16073);
(void)(b_16073 = e_16075);
(void)({ const double t28755 = v_16076; put(R3_15961, Value(({ double t28754 = ({ double t28753 = j_16071; (t28753 * G.GW_1222); }); (t28754 + i_16074); })), Value(t28755)); t28755; });
}
} }
}
} }
{ double j_16077 = 1.0;
for (; ({ double t28757 = j_16077; (t28757 < G.GH_1223); }); (j_16077 = (j_16077 + 1.0))) {
{ double i_16078 = 0.0;
for (; ({ double t28759 = i_16078; (t28759 < G.GW_1222); }); (i_16078 = (i_16078 + 1.0))) {
(void)({ double t28768 = ({ double t28766 = ({ double t28765 = j_16077; (t28765 * G.GW_1222); }); (t28766 + i_16078); }); ({ const double t28767 = ({ double t28764 = (0.6 * num(element(R3_15961, ({ double t28761 = ({ double t28760 = j_16077; (t28760 * G.GW_1222); }); (t28761 + i_16078); })))); (t28764 + (0.4 * num(element(R3_15961, ({ double t28763 = ({ double t28762 = (j_16077 - 1.0); (t28762 * G.GW_1222); }); (t28763 + i_16078); }))))); }); put(R3_15961, Value(t28768), Value(t28767)); t28767; }); });
} }
} }
{ double i_16079 = 0.0;
for (; ({ double t28770 = i_16079; less(Value(t28770), lengthOf(R3_15961, SITE(18797)), 0); }); (i_16079 = (i_16079 + 1.0))) {
(void)({ const Value t28771 = S37_15962; const Value t28772 = Value(i_16079); const Value t28773 = element(t28771, t28772); const Value t28774 = add(t28773, Value((({ Value t28775 = element(R3_15961, i_16079); (num(t28775) - num(element(S37_15962, i_16079))); }) * flow2_15958))); put(t28771, t28772, t28774); t28774; });
} }
(void)(most_15975 = ({ const Value t28776 = q2_15954; const Value t28778 = get(t28776, NM(929), SITE(18798)); const Value t28779 = add(t28778, Value(({ double t28781 = ({ Value t28780 = most_15975; (num(t28780) - num(get(q2_15954, NM(929), SITE(18799)))); }); (t28781 * (truthy(whole2_15957) ? 1.0 : (flow2_15958 * 0.5))); }))); set(t28776, NM(929), t28779, SITE(18800)); t28779; }));
double gain2_15976 = (1.0 / Jmax(0.1, num(most_15975))); Value C3_15977 = ({ const Value t28782 = K_15932; ({ const Value t28783[] = {get(L2_15935, NM(207), SITE(18801)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t28784[] = {el2_15947, Value(5.0), Value(22.0)}; call(G.ease_28, undefined, t28784, uint32_t(3)); })))))}; invoke(t28782, NM(189), SITE(18802), t28783, uint32_t(3)); }); }); Value D9_15978 = get(get(q2_15954, NM(1156), SITE(18803)), NM(594), SITE(18804));
{ double j_16080 = 0.0;
for (; ({ double t28786 = j_16080; (t28786 < G.GH_1223); }); (j_16080 = (j_16080 + 1.0))) {
{
double t_16081 = ({ double t28788 = ({ double t28787 = G.GH_1223; (t28787 - j_16080); }); (t28788 / G.GH_1223); }); double fall2_16082 = ({ Value t28792 = ({ const Value t28789[] = {Value(({ double t28790 = j_16080; (t28790 / G.GH_1223); })), Value(0.05), Value(0.42)}; call(G.ease_28, undefined, t28789, uint32_t(3)); }); (num(t28792) * (0.62 + (0.38 * num(({ const Value t28791[] = {Value(t_16081), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t28791, uint32_t(3)); }))))); });
{ double i_16083 = 0.0;
for (; ({ double t28794 = i_16083; (t28794 < G.GW_1222); }); (i_16083 = (i_16083 + 1.0))) {
{
double o_16084 = (({ double t28796 = ({ double t28795 = j_16080; (t28795 * G.GW_1222); }); (t28796 + i_16083); }) * 4.0); double an2_16085 = ({ double t28797 = ((i_16083 - sx_15966) / kx2_15952); std::atan2(t28797, (Jmax(0.001, (j_16080 - sy_15967)) / ky2_15953)); }); double r_16086 = ({ double t28798 = (i_16083 - sx_15966); Jhypot(t28798, (j_16080 - sy_15967)); }); double th_16087 = (0.55 + (0.9 * num(({ const Value t28799[] = {Value(({ double t28806 = ({ double t28802 = (0.6 * num(({ const Value t28800[] = {Value(r_16086), Value(10.0), Value(26.0)}; call(G.ease_28, undefined, t28800, uint32_t(3)); }))); (t28802 * num(({ const Value t28801[] = {get(world_15941, NM(72), SITE(18805)), Value(882.0), Value(((an2_16085 * 7.0) + (num(get(K_15932, NM(94), SITE(18806))) * 0.008)))}; call(G.noise_30, undefined, t28801, uint32_t(3)); }))); }); (t28806 + ({ double t28805 = (0.4 * num(({ const Value t28803[] = {Value(r_16086), Value(30.0), Value(70.0)}; call(G.ease_28, undefined, t28803, uint32_t(3)); }))); (t28805 * num(({ const Value t28804[] = {get(world_15941, NM(72), SITE(18807)), Value(883.0), Value(((an2_16085 * 15.0) - (num(get(K_15932, NM(94), SITE(18808))) * 0.006)))}; call(G.noise_30, undefined, t28804, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_28, undefined, t28799, uint32_t(3)); })))); Value v_16088 = ({ const Value t28807[] = {Value(((num(({ const Value t28808[] = {Value(Jpow((num(element(S37_15962, ({ double t28810 = ({ double t28809 = j_16080; (t28809 * G.GW_1222); }); (t28810 + i_16083); }))) * gain2_15976), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t28808, uint32_t(3)); })) * fall2_16082) * th_16087))}; call(G.clamp_25, undefined, t28807, uint32_t(1)); });
(void)({ const Value t28811 = element(C3_15977, 0.0); put(D9_15978, Value(o_16084), t28811); t28811; });
(void)({ const Value t28812 = element(C3_15977, 1.0); put(D9_15978, Value((o_16084 + 1.0)), t28812); t28812; });
(void)({ const Value t28813 = element(C3_15977, 2.0); put(D9_15978, Value((o_16084 + 2.0)), t28813); t28813; });
(void)({ const double t28814 = (255.0 * num(v_16088)); put(D9_15978, Value((o_16084 + 3.0)), Value(t28814)); t28814; });
}
} }
}
} }
(void)({ const Value t28815 = ({ double t28819 = G.GW_1222; double t28820 = G.GH_1223; Value t28821 = get(q2_15954, NM(642), SITE(18813)); f1780(Value(t28819), Value(t28820), t28821, get(q2_15954, NM(192), SITE(18814))); }); const Value t28816 = t28815; needObject(t28816); ({ const Value t28817 = get(t28816, NM(642), SITE(18809)); set(q2_15954, NM(642), t28817, SITE(18810)); t28817; }); ({ const Value t28818 = get(t28816, NM(192), SITE(18811)); set(q2_15954, NM(192), t28818, SITE(18812)); t28818; }); t28815; });
(void)({ const Value t28822 = get(q2_15954, NM(192), SITE(18815)); ({ const Value t28823[] = {get(q2_15954, NM(1156), SITE(18816)), Value(0.0), Value(0.0)}; invoke(t28822, NM(595), SITE(18817), t28823, uint32_t(3)); }); });
Value E2_15979 = get(get(q2_15954, NM(1158), SITE(18818)), NM(594), SITE(18819));
{ double j_16089 = 0.0;
for (; ({ double t28825 = j_16089; (t28825 < G.PH_1225); }); (j_16089 = (j_16089 + 1.0))) {
{
double y_16090 = ({ double t28826 = j_16089; (t28826 / G.PH_1225); }); double bell5_16091 = ({ Value t28829 = ({ const Value t28827[] = {Value(y_16090), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t28827, uint32_t(3)); }); (num(t28829) * (1.0 - num(({ const Value t28828[] = {Value(y_16090), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t28828, uint32_t(3)); })))); });
{ double i_16092 = 0.0;
for (; ({ double t28831 = i_16092; (t28831 < G.PW_1224); }); (i_16092 = (i_16092 + 1.0))) {
{
double v_16093 = 0.0;
{ double e_16096 = (-2.0);
for (; (e_16096 < 3.0); (e_16096 = (e_16096 + 1.0))) {
(void)(v_16093 = ({ double t28837 = v_16093; (t28837 + (num(element(S37_15962, ({ double t28836 = ({ double t28833 = (G.GH_1223 - 2.0); (t28833 * G.GW_1222); }); add(Value(t28836), ({ const Value t28834[] = {Value(({ double t28835 = i_16092; (t28835 + e_16096); })), Value(0.0), Value((G.GW_1222 - 1.0))}; call(G.clamp_25, undefined, t28834, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_16094 = (({ double t28839 = ({ double t28838 = j_16089; (t28838 * G.PW_1224); }); (t28839 + i_16092); }) * 4.0); Value tear_16095 = ({ const Value t28840[] = {Value((0.62 + (1.5 * num(({ const Value t28841[] = {get(world_15941, NM(72), SITE(18820)), Value((890.0 + j_16089)), Value(({ double t28842 = (i_16092 / 9.0); (t28842 + (num(get(K_15932, NM(94), SITE(18821))) * 0.12)); }))}; call(G.noise_30, undefined, t28841, uint32_t(3)); })))))}; call(G.clamp_25, undefined, t28840, uint32_t(1)); });
(void)({ const Value t28844 = ({ const Value t28843[] = {element(C3_15977, 0.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28843, uint32_t(3)); }); put(E2_15979, Value(o_16094), t28844); t28844; });
(void)({ const Value t28846 = ({ const Value t28845[] = {element(C3_15977, 1.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28845, uint32_t(3)); }); put(E2_15979, Value((o_16094 + 1.0)), t28846); t28846; });
(void)({ const Value t28848 = ({ const Value t28847[] = {element(C3_15977, 2.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28847, uint32_t(3)); }); put(E2_15979, Value((o_16094 + 2.0)), t28848); t28848; });
(void)({ const double t28850 = (((255.0 * num(({ const Value t28849[] = {Value((v_16093 * gain2_15976)), Value(0.06), Value(0.9)}; call(G.ease_28, undefined, t28849, uint32_t(3)); }))) * bell5_16091) * num(tear_16095)); put(E2_15979, Value((o_16094 + 3.0)), Value(t28850)); t28850; });
}
} }
}
} }
(void)({ const Value t28851 = ({ double t28855 = G.PW_1224; double t28856 = G.PH_1225; Value t28857 = get(q2_15954, NM(434), SITE(18826)); f1780(Value(t28855), Value(t28856), t28857, get(q2_15954, NM(1157), SITE(18827))); }); const Value t28852 = t28851; needObject(t28852); ({ const Value t28853 = get(t28852, NM(642), SITE(18822)); set(q2_15954, NM(434), t28853, SITE(18823)); t28853; }); ({ const Value t28854 = get(t28852, NM(192), SITE(18824)); set(q2_15954, NM(1157), t28854, SITE(18825)); t28854; }); t28851; });
(void)({ const Value t28858 = get(q2_15954, NM(1157), SITE(18828)); ({ const Value t28859[] = {get(q2_15954, NM(1158), SITE(18829)), Value(0.0), Value(0.0)}; invoke(t28858, NM(595), SITE(18830), t28859, uint32_t(3)); }); });
}
}
double A3_15955 = (on13_15948 * num(get(P14_15949, NM(173), SITE(18831))));
(void)({ const Value t28860 = c2_15934; invoke(t28860, NM(54), SITE(18832), nullptr, uint32_t(0)); });
(void)({ const Value t28861 = TX(1503); set(c2_15934, NM(273), t28861, SITE(18833)); t28861; });
(void)({ const Value t28863 = ({ const Value t28862[] = {Value((0.62 * A3_15955))}; call(G.clamp_25, undefined, t28862, uint32_t(1)); }); set(c2_15934, NM(151), t28863, SITE(18834)); t28863; });
(void)({ const bool t28864 = true; set(c2_15934, NM(1161), Value(t28864), SITE(18835)); t28864; });
(void)({ const Value t28865 = c2_15934; ({ const Value t28866[] = {get(q2_15954, NM(642), SITE(18836)), get(box10_15936, NM(0), SITE(18837)), get(box10_15936, NM(33), SITE(18838)), Value(w_15950), Value(h4_15951)}; invoke(t28865, NM(152), SITE(18839), t28866, uint32_t(5)); }); });
(void)({ const Value t28867 = c2_15934; invoke(t28867, NM(61), SITE(18840), nullptr, uint32_t(0)); });
(void)({ const Value t28868 = made(SHAPE(309), {get(q2_15954, NM(434), SITE(18841)), Value(A3_15955)}); set(H5_15933, NM(981), t28868, SITE(18842)); t28868; });
return undefined;
}
// clod 50712
Value f1893(Box* RG_17107, Box* rt_17143, Box* ra_17141, Box* rb_17142, Value world_17095, Box* frost_17176, Box* L2_17146, Box* dry6_17177, Box* now3_17168, Box* bare6_17137, Box* carX_17120, Value rill_17167, Box* ground4_17179, Box* rock2_17180, Box* here3_17117, Box* autumn2_17136, Box* doy_17135, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
Value R3_17541 = element(RG_17107->v, (less(rt_17143->v, Value(0.5), 0) ? ra_17141->v : rb_17142->v)); Value id_17542 = (less(rt_17143->v, Value(0.5), 0) ? ra_17141->v : rb_17142->v); Value so_17543 = ({ const Value t32423[] = {get(get(world_17095, NM(62), SITE(21068)), NM(1), SITE(21069)), id_17542}; call(G.soilOf2_1134, undefined, t32423, uint32_t(2)); }); Value leaf4_17544 = f2110(({ const Value t32424 = L2_17146->v; ({ const Value t32425[] = {f2111(({ const Value t32426 = f2106(get(R3_17541, NM(1378), SITE(21070)), doy_17135); truthy(t32426) ? t32426 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17095, bare6_17137)}; invoke(t32424, NM(229), SITE(21071), t32425, uint32_t(1)); }); }), undefined, snowy7_17175, white2_17140); double warm14_17545 = (1.0 - num(bare6_17137->v));
return made(SHAPE(369), {carX_17120->v, rill_17167, ground4_17179->v, f2110(rock2_17180->v, Value(0.3), snowy7_17175, white2_17140), f2110(({ const Value t32427 = L2_17146->v; ({ const Value t32428[] = {({ const Value t32431 = so_17543; truthy(t32431) ? t32431 : (truthy(({ const Value t32430 = ({ const Value t32429 = get(R3_17541, NM(453), SITE(21073)); truthy(t32429) ? t32429 : get(R3_17541, NM(1379), SITE(21074)); }); truthy(t32430) ? t32430 : get(R3_17541, NM(1380), SITE(21075)); })) ? get(R3_17541, NM(308), SITE(21072)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t32427, NM(229), SITE(21076), t32428, uint32_t(1)); }); }), Value(0.4), snowy7_17175, white2_17140), ({ const Value t32432[] = {leaf4_17544, ground4_17179->v, Value(0.3)}; call(G.mixc_1313, undefined, t32432, uint32_t(3)); }), (truthy(({ const Value t32433 = get(R3_17541, NM(453), SITE(21077)); truthy(t32433) ? t32433 : get(R3_17541, NM(1379), SITE(21078)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_17541, NM(453), SITE(21080))) ? 0.55 : (truthy(get(R3_17541, NM(1380), SITE(21079))) ? 0.3 : 0.62))), ({ const Value t32434[] = {Value((num(({ const Value t32435 = get(here3_17117->v, NM(285), SITE(21081)); truthy(t32435) ? t32435 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t32434, uint32_t(3)); }), ((((warm14_17545 > 0.3) && less(autumn2_17136->v, Value(0.7), 0)) && !truthy(get(R3_17541, NM(1380), SITE(21083)))) ? (truthy(get(R3_17541, NM(453), SITE(21082))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// forest 50813
Value w1905(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17095 = c.fn->held_()[0]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_17245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B8_17246 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_17096 = c.fn->held_()[17]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_17618 = c[0]; Value z_17619 = c[1]; Value i0_17620 = c[2]; Value N8_17621 = c[3]; Value x02_17622 = c[4]; const Value t32597 = listOf(c[5]); Value lo_17623 = element(t32597, 0.0); Value hi_17624 = element(t32597, 1.0); Value col_17625 = element(t32597, 2.0); 
bool any2_17626 = false;
Value T5_17627 = Value(array()); Value U2_17628 = Value(array());
{ double i_17629 = 0.0;
for (; less(Value(i_17629), N8_17621, 0); (i_17629 = (i_17629 + 1.0))) {
{
Value j_17630 = add(i0_17620, Value(i_17629)); Value q2_17631 = ({ const Value t32599[] = {get(world_17095, NM(72), SITE(21172)), add(Value(760.0), n3_17618), Value((num(j_17630) / 9.0))}; call(G.noise_30, undefined, t32599, uint32_t(3)); }); Value g_17632 = ({ const Value t32600[] = {get(world_17095, NM(72), SITE(21173)), add(Value(770.0), n3_17618), Value((num(j_17630) / 23.0))}; call(G.noise_30, undefined, t32600, uint32_t(3)); }); double top2_17633 = f2095(({ Value t32602 = add(hi_17624, Value((110.0 * num(q2_17631)))); add(t32602, Value((34.0 * (num(({ const Value t32601[] = {get(world_17095, NM(72), SITE(21174)), Value(772.0), j_17630, n3_17618}; call(G.hash_29, undefined, t32601, uint32_t(4)); })) - 0.5)))); }), z_17619, yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ double t32605 = i_17629; ({ const double t32604 = ({ Value t32603 = element(Y_17245->v, i_17629); Jmax(num(t32603), Jmin(top2_17633, num(element(B8_17246->v, i_17629)))); }); put(T5_17627, Value(t32605), Value(t32604)); t32604; }); });
(void)({ double t32618 = i_17629; ({ const double t32617 = ({ Value t32616 = element(T5_17627, i_17629); Jmax(num(t32616), num(({ Value t32615 = element(T5_17627, i_17629); add(t32615, Value(({ double t32614 = ({ double t32612 = ({ double t32611 = f2095(Value(({ Value t32610 = ({ Value t32608 = add(lo_17623, Value((46.0 * num(({ const Value t32606[] = {get(world_17095, NM(72), SITE(21175)), add(Value(774.0), n3_17618), Value((num(j_17630) / 5.3))}; call(G.noise_30, undefined, t32606, uint32_t(3)); }))))); add(t32608, Value((22.0 * (num(({ const Value t32607[] = {get(world_17095, NM(72), SITE(21176)), Value(775.0), j_17630, n3_17618}; call(G.hash_29, undefined, t32607, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t32610), num(({ Value t32609 = add(f1906((((num(j_17630) * G.STEP7_1381) * num(z_17619)) / num(f3_17114->v)), world_17095), Value(14.0)); add(t32609, Value((60.0 * num(g_17632)))); }))); })), z_17619, yh_17122, H0_17119, f3_17114, dz_17106); Jmin(t32611, num(element(B8_17246->v, i_17629))); }); (t32612 - num(element(T5_17627, i_17629))); }); (t32614 * (1.0 - num(({ const Value t32613[] = {g_17632, Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t32613, uint32_t(3)); })))); }))); }))); }); put(U2_17628, Value(t32618), Value(t32617)); t32617; }); });
if (({ Value t32619 = element(U2_17628, i_17629); less(t32619, add(element(T5_17627, i_17629), Value(1.0)), 1); })) {
(void)(any2_17626 = true);
}
}
} }
if (!any2_17626) {
return undefined;
}
(void)({ const Value t32620 = c2_17093->v; invoke(t32620, NM(132), SITE(21177), nullptr, uint32_t(0)); });
{ double i_17634 = 0.0;
for (; less(Value(i_17634), N8_17621, 0); (i_17634 = (i_17634 + 1.0))) {
{
Value x_17635 = add(x02_17622, Value(({ double t32622 = i_17634; (t32622 * num(SP_17188->v)); }))); double t_17636 = (({ Value t32623 = element(U2_17628, i_17634); less(t32623, add(element(T5_17627, i_17634), Value(1.5)), 1); }) ? (truthy(double(i32(i_17634) & i32(1.0))) ? 1.6 : 0.0) : 0.0);
if (truthy(i_17634)) { (void)({ const Value t32624 = c2_17093->v; ({ const Value t32625[] = {x_17635, Value((num(element(T5_17627, i_17634)) - t_17636))}; invoke(t32624, NM(138), SITE(21178), t32625, uint32_t(2)); }); });
 } else { (void)({ const Value t32626 = c2_17093->v; ({ const Value t32627[] = {x_17635, element(T5_17627, i_17634)}; invoke(t32626, NM(139), SITE(21179), t32627, uint32_t(2)); }); });
 }
}
} }
{ double i_17637 = (num(N8_17621) - 1.0);
for (; (i_17637 >= 0.0); (i_17637 = (i_17637 - 1.0))) {
(void)({ const Value t32629 = c2_17093->v; ({ const Value t32630[] = {add(x02_17622, Value(({ double t32631 = i_17637; (t32631 * num(SP_17188->v)); }))), element(U2_17628, i_17637)}; invoke(t32629, NM(138), SITE(21180), t32630, uint32_t(2)); }); });
} }
(void)({ const Value t32632 = c2_17093->v; invoke(t32632, NM(137), SITE(21181), nullptr, uint32_t(0)); });
(void)({ Value t32637 = c2_17093->v; ({ const Value t32636 = ({ const Value t32633[] = {f2114(z_17619, f2110(({ const Value t32634 = L2_17146->v; ({ const Value t32635[] = {col_17625}; invoke(t32634, NM(229), SITE(21182), t32635, uint32_t(1)); }); }), Value(0.5), snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), Value(0.9)}; call(G.css_1312, undefined, t32633, uint32_t(2)); }); set(t32637, NM(49), t32636, SITE(21183)); t32636; }); });
(void)({ const Value t32638 = c2_17093->v; invoke(t32638, NM(134), SITE(21184), nullptr, uint32_t(0)); });
return undefined;
}
// function 51382
Value w1952(const Call& c) { (void)c;     Value w2_17983 = c[0]; 
return get(w2_17983, NM(179), SITE(21703));
}
// folk3 52165
Value f1993(Value X_18336, Value z_18337, Value o_18338, Box* note2_17191, Box* c2_17093, Box* PX_17125, Value box10_17094, Box* right_17124, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* PY_17126, Value world_17095, Box* land_17111, Box* tone3_17186, Box* L2_17146, Box* line8_17182, Box* airy2_17184, Box* time_17108, Box* carX_17120, Box* s2_17116, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
if (truthy(note2_17191->v)) {
return ({ ({ const Value t34727 = note2_17191->v; ({ const Value t34728[] = {listed({TX(1671), X_18336, z_18337, o_18338, get(c2_17093->v, NM(151), SITE(22379))})}; invoke(t34727, NM(5), SITE(22380), t34728, uint32_t(1)); }); }); undefined; });
}
Value x_18339 = f2094(X_18336, z_18337, carX_17120, s2_17116, f3_17114, dz_17106);
if ((less(x_18339, Value((num(get(box10_17094, NM(0), SITE(22381))) - 25.0)), 0) || less(x_18339, add(right_17124->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t34731 = WX_17147->v; !truthy(t34731) ? t34731 : Value(!truthy((o_18338 = ({ const Value t34729 = WX_17147->v; ({ const Value t34730[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), X_18336, o_18338}; invoke(t34729, NM(1415), SITE(22382), t34730, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_18340 = (num(f3_17114->v) / num(add(z_18337, dz_17106->v))); double y_18341 = ({ double t34736 = f2095((less(z_18337, Value(52.0), 0) ? ({ const Value t34732 = world_17095; ({ const Value t34733[] = {X_18336}; invoke(t34732, NM(338), SITE(22383), t34733, uint32_t(1)); }); }) : ({ const Value t34734 = land_17111->v; ({ const Value t34735[] = {X_18336, z_18337}; invoke(t34734, NM(6), SITE(22384), t34735, uint32_t(2)); }); })), z_18337, yh_17122, H0_17119, f3_17114, dz_17106); (t34736 + (less(z_18337, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L2_17146->v, NM(222), SITE(22385)), Value(0.05), 1)) {
{
(void)({ Value t34739 = c2_17093->v; ({ const Value t34738 = ({ const Value t34737[] = {G.BLACK6_1389, Value((0.28 * num(get(L2_17146->v, NM(222), SITE(22386)))))}; call(G.css_1312, undefined, t34737, uint32_t(2)); }); set(t34739, NM(49), t34738, SITE(22387)); t34738; }); });
(void)({ const Value t34740 = c2_17093->v; invoke(t34740, NM(132), SITE(22388), nullptr, uint32_t(0)); });
(void)({ const Value t34741 = c2_17093->v; ({ const Value t34742[] = {x_18339, Value(y_18341), Value((0.35 * m3_18340)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34741, NM(133), SITE(22389), t34742, uint32_t(7)); }); });
(void)({ const Value t34743 = c2_17093->v; invoke(t34743, NM(134), SITE(22390), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34744 = get(o_18338, NM(512), SITE(22391)); !truthy(t34744) ? t34744 : Value((m3_18340 > 3.0)); }))) {
{
Value T5_18344 = ({ const Value t34746 = ({ Value t34745 = G.SEAT3_1416; element(t34745, get(o_18338, NM(512), SITE(22392))); }); truthy(t34746) ? t34746 : get(G.SEAT3_1416, NM(711), SITE(22393)); }); Value k2_18345 = ({ const Value t34747 = get(o_18338, NM(107), SITE(22394)); truthy(t34747) ? t34747 : Value(1.0); });
(void)({ Value t34753 = c2_17093->v; ({ const Value t34752 = ({ const Value t34748[] = {({ const Value t34749[] = {f2114(z_18337, ({ const Value t34750 = L2_17146->v; ({ const Value t34751[] = {element(T5_18344, 0.0)}; invoke(t34750, NM(229), SITE(22395), t34751, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22396)), Value((0.3 * num(get(L2_17146->v, NM(179), SITE(22397)))))}; call(G.mixc_1313, undefined, t34749, uint32_t(3)); })}; call(G.css_1312, undefined, t34748, uint32_t(1)); }); set(t34753, NM(49), t34752, SITE(22398)); t34752; }); });
(void)({ Value t34756 = c2_17093->v; ({ const Value t34755 = ({ const Value t34754[] = {line8_17182->v, Value((0.6 * (1.0 - f2112(z_18337, st4_17096, here3_17117))))}; call(G.css_1312, undefined, t34754, uint32_t(2)); }); set(t34756, NM(131), t34755, SITE(22399)); t34755; }); });
(void)({ const double t34757 = 0.8; set(c2_17093->v, NM(135), Value(t34757), SITE(22400)); t34757; });
(void)({ const Value t34758 = c2_17093->v; invoke(t34758, NM(132), SITE(22401), nullptr, uint32_t(0)); });
(void)({ const Value t34759 = c2_17093->v; ({ const Value t34760[] = {Value((num(x_18339) - ((num(element(T5_18344, 1.0)) * num(k2_18345)) * m3_18340))), Value((y_18341 - ((0.41 * num(k2_18345)) * m3_18340))), Value((((num(element(T5_18344, 1.0)) * 2.0) * num(k2_18345)) * m3_18340)), Value(((0.41 * num(k2_18345)) * m3_18340))}; invoke(t34759, NM(227), SITE(22402), t34760, uint32_t(4)); }); });
(void)({ const Value t34761 = c2_17093->v; invoke(t34761, NM(134), SITE(22403), nullptr, uint32_t(0)); });
(void)({ const Value t34762 = c2_17093->v; invoke(t34762, NM(136), SITE(22404), nullptr, uint32_t(0)); });
if (truthy(element(T5_18344, 2.0))) {
{
(void)({ const Value t34763 = c2_17093->v; invoke(t34763, NM(132), SITE(22405), nullptr, uint32_t(0)); });
(void)({ const Value t34764 = c2_17093->v; ({ const Value t34765[] = {Value((num(x_18339) - ((num(element(T5_18344, 1.0)) * num(k2_18345)) * m3_18340))), Value((y_18341 - ((0.2 * num(k2_18345)) * m3_18340)))}; invoke(t34764, NM(139), SITE(22406), t34765, uint32_t(2)); }); });
(void)({ const Value t34766 = c2_17093->v; ({ const Value t34767[] = {add(x_18339, Value(((num(element(T5_18344, 1.0)) * num(k2_18345)) * m3_18340))), Value((y_18341 - ((0.2 * num(k2_18345)) * m3_18340)))}; invoke(t34766, NM(138), SITE(22407), t34767, uint32_t(2)); }); });
(void)({ const Value t34768 = c2_17093->v; invoke(t34768, NM(136), SITE(22408), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t34776 = c2_17093->v; f676(t34776, x_18339, Value(y_18341), Value(m3_18340), ({ Obj* t34769 = object(10); copyInto(t34769, o_18338); t34769->put(NM(815), ({ const Value t34770[] = {o_18338}; call(G.own2_785, undefined, t34770, uint32_t(1)); })); t34769->put(NM(94), time_17108->v); t34769->put(NM(102), f1994(({ const Value t34771 = get(o_18338, NM(102), SITE(22409)); truthy(t34771) ? t34771 : element(G.SHIRTS_1432, 0.0); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(103), f1994(({ const Value t34772 = get(o_18338, NM(103), SITE(22410)); truthy(t34772) ? t34772 : element(G.TROUSERS_1433, 0.0); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(104), f1994(get(o_18338, NM(104), SITE(22411)), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(116), f1994(get(o_18338, NM(116), SITE(22412)), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(105), f1994(({ const Value t34773 = get(o_18338, NM(105), SITE(22413)); truthy(t34773) ? t34773 : TX(290); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(119), f1994(({ const Value t34774 = get(o_18338, NM(119), SITE(22414)); truthy(t34774) ? t34774 : TX(945); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(195), ({ const Value t34775[] = {line8_17182->v, Value((0.7 * (1.0 - f2112(z_18337, st4_17096, here3_17117))))}; call(G.css_1312, undefined, t34775, uint32_t(2)); })); Value{t34769}; })); });
(void)({ Value t34778; t34778 = ({ const Value t34779 = WX_17147->v; if (t34779.none()) goto L34777; ({ const Value t34780[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18339, Value(y_18341), Value(m3_18340), o_18338}; invoke(t34779, NM(1416), SITE(22415), t34780, uint32_t(5)); }); }); L34777: t34778; });
return undefined;
}
Value w1993(const Call& c) { (void)c; Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17094 = c.fn->held_()[3]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17095 = c.fn->held_()[9]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17096 = c.fn->held_()[25]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1993(c[0], c[1], c[2], note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// headlamp 53186
Value f2080(Value x_18870, Value y_18871, Value m3_18872, Value dir_18873, Value a2_18874, Value reach5_18875, Value z_18876, Value X_18877, Value H5_18878, Value world_17095, Box* PY_17126, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106, Box* c2_17093) { if (missing(H5_18878)) H5_18878 = get(world_17095, NM(338), SITE(23286)); 
double y12_18879 = f2095(({ const Value t36231[] = {add(X_18877, Value((num(dir_18873) * num(reach5_18875))))}; call(H5_18878, undefined, t36231, uint32_t(1)); }), z_18876, yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ double t36234 = (num(y_18871) - (0.6 * num(m3_18872))); double t36235 = (num(reach5_18875) * num(m3_18872)); double t36236 = (1.15 * num(m3_18872)); double t36237 = ({ double t36233 = ({ double t36232 = (y12_18879 - (0.5 * num(m3_18872))); (t36232 - (num(y_18871) - (0.6 * num(m3_18872)))); }); std::atan2(t36233, (num(reach5_18875) * num(m3_18872))); }); f2081(x_18870, t36234, dir_18873, t36235, t36236, t36237, (num(a2_18874) * 1.25), undefined, c2_17093); });
return undefined;
}
Value w2080(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2080(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_17095, PY_17126, yh_17122, H0_17119, f3_17114, dz_17106, c2_17093)); }
// function 57100
Value w2284(const Call& c) { (void)c;     Value i_20076 = c[0]; 
return Value((!equal(get(i_20076, NM(9), SITE(24678)), TX(159)) || less(get(i_20076, NM(74), SITE(24679)), Value(90.0), 0)));
}
// fronts5 58983
Value f2366(Value K_20652) { Globals& G = *now_; 
Value kinds3_20653 = ({ const Value t39512[] = {({ const Value t39515 = ({ const Value t39513 = get(K_20652, NM(173), SITE(25363)); ({ const Value t39514[] = {Value(function(w2367, "", 1, {}, 2))}; invoke(t39513, NM(4), SITE(25364), t39514, uint32_t(1)); }); }); ({ const Value t39516[] = {Value(function(w2368, "", 1, {K_20652}, 2))}; invoke(t39515, NM(41), SITE(25365), t39516, uint32_t(1)); }); })}; construct(global(NM(428), SITE(25366)), t39512, uint32_t(1)); });
if (truthy(({ const Value t39517 = kinds3_20653; ({ const Value t39518[] = {TX(15)}; invoke(t39517, NM(10), SITE(25367), t39518, uint32_t(1)); }); }))) {
(void)f2369(K_20652);
}
if (truthy(({ const Value t39519 = kinds3_20653; ({ const Value t39520[] = {TX(1779)}; invoke(t39519, NM(10), SITE(25368), t39520, uint32_t(1)); }); }))) {
(void)({ const Value t39521 = get(get(K_20652, NM(90), SITE(25369)), NM(62), SITE(25370)); ({ const Value t39522[] = {K_20652, G.cells2_1664}; invoke(t39521, NM(1495), SITE(25371), t39522, uint32_t(2)); }); });
}
if (truthy(({ const Value t39523 = kinds3_20653; ({ const Value t39524[] = {TX(1763)}; invoke(t39523, NM(10), SITE(25372), t39524, uint32_t(1)); }); }))) {
(void)f2384(K_20652);
}
if (truthy(({ const Value t39525 = kinds3_20653; ({ const Value t39526[] = {TX(97)}; invoke(t39525, NM(10), SITE(25373), t39526, uint32_t(1)); }); }))) {
(void)({ const Value t39527 = G.view3_1620; ({ const Value t39528[] = {K_20652}; invoke(t39527, NM(1332), SITE(25374), t39528, uint32_t(1)); }); });
}
return undefined;
}
Value w2366(const Call& c) { (void)c;  return Value(f2366(c[0])); }
// stripFronts 59013
Value f2369(Value K_20656) { Globals& G = *now_; 
Value L2_20657 = get(K_20656, NM(190), SITE(25376)); Value d_20658 = get(L2_20657, NM(179), SITE(25377));
(void)({ const Value t39530[] = {K_20656, TX(15), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2370, "", 7, {L2_20657, d_20658}, 2))}; call(G.cells2_1664, undefined, t39530, uint32_t(6)); });
(void)f123(K_20656, made(SHAPE(407), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2377, "has", 1, {}, 2)), ({ const Value t39531[] = {Value(true)}; call(G.palmRow_1661, undefined, t39531, uint32_t(1)); })}));
return undefined;
}
// function 59117
Value w2381(const Call& c) { (void)c;   const double a2_20721 = num(c.fn->held_()[0]); const double e_20725 = num(c.fn->held_()[1]); const double b_20722 = num(c.fn->held_()[2]); const double h4_20724 = num(c.fn->held_()[3]); const double W6_20723 = num(c.fn->held_()[4]);  Value __20726 = c[0]; Value k_20727 = c[1]; 
return listed({listed({Value(((a2_20721 - 0.4) + ((e_20725 * num(add(k_20727, Value(1.0)))) / 5.0))), Value((b_20722 + ((h4_20724 * num(add(k_20727, Value(1.0)))) / 5.0)))}), listed({Value((((a2_20721 + W6_20723) + 0.4) - ((e_20725 * num(add(k_20727, Value(1.0)))) / 5.0))), Value((b_20722 + ((h4_20724 * num(add(k_20727, Value(1.0)))) / 5.0)))})});
}
// function 63556
Value w2410(const Call& c) { (void)c;   const double a2_20938 = num(c.fn->held_()[0]); const double w_20939 = num(c.fn->held_()[1]); const double h4_20940 = num(c.fn->held_()[2]);  Value u_20957 = c[0]; 
return listed({Value((a2_20938 + (w_20939 * num(u_20957)))), Value(((h4_20940 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_20957) * M_PI) * 3.0))))))});
}
// q2 64469
Value f2449(double n3_21182, Value s2_21171) { Globals& G = *now_; 
return ({ const Value t40813[] = {s2_21171, Value(n3_21182)}; call(G.hash_29, undefined, t40813, uint32_t(2)); });
}
// tank 64490
Value f2452(Value K_21188, Value P14_21189, Value mat5_21190, double x_21191, double up6_21192) { Globals& G = *now_; if (missing(up6_21192)) up6_21192 = 1.6; 
(void)({ const Value t40822 = P14_21189; ({ const Value t40823[] = {listed({listed({listed({Value((x_21191 - 0.7)), Value(0.0)}), listed({Value((x_21191 - 0.6)), Value(up6_21192)})}), listed({listed({Value((x_21191 + 0.7)), Value(0.0)}), listed({Value((x_21191 + 0.6)), Value(up6_21192)})}), listed({listed({Value((x_21191 - 0.7)), Value(0.1)}), listed({Value((x_21191 + 0.6)), Value(up6_21192)})})}), ({ const Value t40824[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_21190, undefined, t40824, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_21189, NM(191), SITE(26141))))))}; invoke(t40822, NM(205), SITE(26142), t40823, uint32_t(3)); }); });
(void)({ const Value t40825 = P14_21189; ({ const Value t40826[] = {listed({listed({Value((x_21191 - 0.8)), Value(up6_21192)}), listed({Value((x_21191 - 0.8)), Value((up6_21192 + 1.5))}), listed({Value((x_21191 - 0.5)), Value((up6_21192 + 1.8))}), listed({Value((x_21191 + 0.5)), Value((up6_21192 + 1.8))}), listed({Value((x_21191 + 0.8)), Value((up6_21192 + 1.5))}), listed({Value((x_21191 + 0.8)), Value(up6_21192)})}), ({ const Value t40827[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_21190, undefined, t40827, uint32_t(1)); })}; invoke(t40825, NM(203), SITE(26143), t40826, uint32_t(2)); }); });
if (truthy(({ const Value t40828[] = {P14_21189}; call(G.all2_1831, undefined, t40828, uint32_t(1)); }))) {
(void)({ const Value t40829 = P14_21189; ({ const Value t40830[] = {listed({listed({listed({Value((x_21191 - 0.8)), Value((up6_21192 + 0.5))}), listed({Value((x_21191 + 0.8)), Value((up6_21192 + 0.5))})}), listed({listed({Value((x_21191 - 0.8)), Value((up6_21192 + 1.0))}), listed({Value((x_21191 + 0.8)), Value((up6_21192 + 1.0))})})}), ({ const Value t40831 = K_21188; ({ const Value t40832[] = {G.BLACK8_1826, Value(0.2)}; invoke(t40831, NM(188), SITE(26144), t40832, uint32_t(2)); }); }), Value(0.7)}; invoke(t40829, NM(205), SITE(26145), t40830, uint32_t(3)); }); });
}
return undefined;
}
// bazaar 67109
Value f2531(Value K_21840, Value P14_21841, Value r_21842, Value mat5_21843, Value i_21844, Value W6_21845, Value X_21846, Value kind3_21847) { Globals& G = *now_; if (missing(kind3_21847)) kind3_21847 = TX(1837); 
const Value t42072 = K_21840; needObject(t42072); Value L2_21848 = get(t42072, NM(190), SITE(26976)); Value w_21849 = add(W6_21845, Value(0.03)); Value u_21850 = ({ const Value t42073[] = {Value(1.0)}; call(r_21842, undefined, t42073, uint32_t(1)); }); Value l_21851 = element(G.TRADE_1901, kind3_21847); Value q2_21852 = ({ Value t42075 = G.STRONG_1827; element(t42075, double(i32((num(({ const Value t42074[] = {Value(2.0)}; call(r_21842, undefined, t42074, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_21853 = ({ Value t42079 = G.STRONG_1827; element(t42079, Jmod(({ double t42078 = (double(i32((num(({ const Value t42076[] = {Value(2.0)}; call(r_21842, undefined, t42076, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t42078 + double(i32((num(({ const Value t42077[] = {Value(3.0)}; call(r_21842, undefined, t42077, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_21854 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_21855 = less(get(P14_21841, NM(191), SITE(26977)), Value(4.0), 1); Value name_21857 = element(l_21851, ({ double t42080 = double(i32((num(i_21844) * 3.0)) & i32(1048575.0)); Jmod(t42080, num(lengthOf(l_21851, SITE(26978)))); }));
(void)({ const Value t42081 = P14_21841; ({ const Value t42082[] = {Value(0.0), Value(0.0), w_21849, Value(0.16), ({ const Value t42083[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_21843, undefined, t42083, uint32_t(1)); })}; invoke(t42081, NM(204), SITE(26979), t42082, uint32_t(5)); }); });
if (less(u_21850, Value(0.4), 0)) {
{
double H5_21874 = (6.8 + (0.5 * num(({ const Value t42084[] = {Value(4.0)}; call(r_21842, undefined, t42084, uint32_t(1)); })))); double n3_21875 = 2.0;
(void)({ const Value t42085 = P14_21841; ({ const Value t42086[] = {Value(0.0), Value(0.1), w_21849, Value(H5_21874), ({ const Value t42087[] = {q2_21852}; call(mat5_21843, undefined, t42087, uint32_t(1)); })}; invoke(t42085, NM(204), SITE(26980), t42086, uint32_t(5)); }); });
(void)({ const Value t42088 = P14_21841; ({ const Value t42089[] = {Value(0.0), Value(0.1), w_21849, Value(0.9), ({ const Value t42090[] = {q22_21853}; call(mat5_21843, undefined, t42090, uint32_t(1)); }), Value(false)}; invoke(t42088, NM(204), SITE(26981), t42089, uint32_t(6)); }); });
{ double e_21876 = 0.0;
for (; (e_21876 < n3_21875); (e_21876 = (e_21876 + 1.0))) {
(void)({ double t42092 = ((num(w_21849) * (e_21876 + 0.16)) / n3_21875); double t42093 = ((num(w_21849) / n3_21875) * 0.7); f2534(t42092, t42093, 2.4, e_21876, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
} }
(void)({ const Value t42094 = P14_21841; ({ const Value t42095[] = {Value((-0.4)), Value(3.05), add(w_21849, Value(0.8)), Value(0.28), ({ const Value t42096[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_21843, undefined, t42096, uint32_t(1)); })}; invoke(t42094, NM(204), SITE(26982), t42095, uint32_t(5)); }); });
(void)({ const Value t42097 = P14_21841; ({ const Value t42098[] = {({ const Value t42099 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t42100[] = {Value(function(w2537, "", 1, {w_21849}, 2))}; invoke(t42099, NM(41), SITE(26983), t42100, uint32_t(1)); }); }), ({ const Value t42101[] = {pale2_21854}; call(mat5_21843, undefined, t42101, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_21841, NM(191), SITE(26984))))))}; invoke(t42097, NM(205), SITE(26985), t42098, uint32_t(3)); }); });
(void)({ const Value t42102 = P14_21841; ({ const Value t42103[] = {Value(0.2), Value(3.42), Value((num(w_21849) - 0.4)), Value(0.92), ({ const Value t42104[] = {pale2_21854}; call(mat5_21843, undefined, t42104, uint32_t(1)); })}; invoke(t42102, NM(204), SITE(26986), t42103, uint32_t(5)); }); });
(void)({ double t42105 = (num(w_21849) / 2.0); f2533(name_21857, t42105, 3.62, 0.62, pale2_21854, (num(w_21849) * 0.9), P14_21841, K_21840, L2_21848); });
if (big3_21855) {
(void)({ const Value t42106 = P14_21841; ({ const Value t42107[] = {({ Arr* t42108 = array(2); t42108->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_21849, Value(0.3)), Value(4.5)})})); spread(t42108, ({ const Value t42109 = global(NM(126), SITE(26987)); ({ const Value t42110[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w2538, "", 2, {w_21849}, 2))}; invoke(t42109, NM(127), SITE(26988), t42110, uint32_t(2)); }); })); Value{t42108}; }), ({ const Value t42111 = K_21840; ({ const Value t42112[] = {({ const Value t42113 = L2_21848; ({ const Value t42114[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t42113, NM(229), SITE(26989), t42114, uint32_t(1)); }); }), Value(0.55)}; invoke(t42111, NM(188), SITE(26990), t42112, uint32_t(2)); }); }), Value(0.9)}; invoke(t42106, NM(205), SITE(26991), t42107, uint32_t(3)); }); });
}
{ double e_21880 = 0.0;
for (; (e_21880 < 3.0); (e_21880 = (e_21880 + 1.0))) {
{
double a2_21881 = (num(w_21849) * (0.1 + (0.3 * e_21880)));
(void)({ const Value t42116 = P14_21841; ({ const Value t42117[] = {Value(a2_21881), Value(4.75), Value(1.1), Value(1.25), ({ const Value t42118[] = {K_21840, ({ const Value t42119[] = {Value((12.0 + e_21880))}; call(r_21842, undefined, t42119, uint32_t(1)); })}; call(G.pane2_1568, undefined, t42118, uint32_t(2)); })}; invoke(t42116, NM(204), SITE(26992), t42117, uint32_t(5)); }); });
if (big3_21855) {
(void)({ const Value t42120 = P14_21841; ({ const Value t42121[] = {listed({listed({listed({Value((a2_21881 + 0.55)), Value(4.75)}), listed({Value((a2_21881 + 0.55)), Value(6.0)})})}), ({ const Value t42122[] = {pale2_21854}; call(mat5_21843, undefined, t42122, uint32_t(1)); }), Value(0.9)}; invoke(t42120, NM(205), SITE(26993), t42121, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t42123 = P14_21841; ({ const Value t42124[] = {listed({listed({Value((-0.2)), Value(H5_21874)}), listed({Value((-0.2)), Value((H5_21874 + 0.5))}), listed({Value((num(w_21849) * 0.3)), Value((H5_21874 + 0.5))}), listed({Value((num(w_21849) * 0.35)), Value((H5_21874 + 1.1))}), listed({Value((num(w_21849) * 0.65)), Value((H5_21874 + 1.1))}), listed({Value((num(w_21849) * 0.7)), Value((H5_21874 + 0.5))}), listed({add(w_21849, Value(0.2)), Value((H5_21874 + 0.5))}), listed({add(w_21849, Value(0.2)), Value(H5_21874)})}), ({ const Value t42125[] = {q22_21853}; call(mat5_21843, undefined, t42125, uint32_t(1)); })}; invoke(t42123, NM(203), SITE(26994), t42124, uint32_t(2)); }); });
if (big3_21855) {
(void)({ const Value t42126 = P14_21841; ({ const Value t42127[] = {glue({Value((1950.0 + double(i32((num(({ const Value t42128[] = {Value(6.0)}; call(r_21842, undefined, t42128, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_21849) / 2.0)), Value((H5_21874 + 0.4)), Value(0.5), ({ const Value t42129 = K_21840; ({ const Value t42130[] = {(f2532(q22_21853) ? G.WHITE11_1876 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t42129, NM(188), SITE(26995), t42130, uint32_t(2)); }); })}; invoke(t42126, NM(60), SITE(26996), t42127, uint32_t(5)); }); });
}
}
} else {
if (less(u_21850, Value(0.72), 0)) {
{
double H5_21882 = 4.3;
(void)({ const Value t42131 = P14_21841; ({ const Value t42132[] = {Value(0.0), Value(0.1), w_21849, Value(H5_21882), ({ const Value t42133[] = {q2_21852}; call(mat5_21843, undefined, t42133, uint32_t(1)); })}; invoke(t42131, NM(204), SITE(26997), t42132, uint32_t(5)); }); });
{ double e_21883 = 0.0;
for (; (e_21883 < 2.0); (e_21883 = (e_21883 + 1.0))) {
{
(void)({ double t42135 = ((num(w_21849) * (e_21883 + 0.16)) / 2.0); double t42136 = ((num(w_21849) / 2.0) * 0.68); f2534(t42135, t42136, 2.2, e_21883, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
}
} }
(void)({ const Value t42137 = P14_21841; ({ const Value t42138[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_21849, Value(3.3)}), listed({add(w_21849, Value(0.5)), Value(2.7)})}), ({ const Value t42139[] = {({ Value t42141 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t42141, double(i32((num(({ const Value t42140[] = {Value(5.0)}; call(r_21842, undefined, t42140, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21843, undefined, t42139, uint32_t(1)); })}; invoke(t42137, NM(203), SITE(26998), t42138, uint32_t(2)); }); });
if (big3_21855) {
(void)({ const Value t42142 = P14_21841; ({ const Value t42143[] = {({ const Value t42144 = global(NM(126), SITE(26999)); ({ const Value t42145[] = {made(SHAPE(9), {Value(18.0)}), Value(function(w2539, "", 2, {w_21849}, 2))}; invoke(t42144, NM(127), SITE(27000), t42145, uint32_t(2)); }); }), ({ const Value t42146 = K_21840; ({ const Value t42147[] = {G.BLACK9_1877, Value(0.14)}; invoke(t42146, NM(188), SITE(27001), t42147, uint32_t(2)); }); }), Value(0.7)}; invoke(t42142, NM(205), SITE(27002), t42143, uint32_t(3)); }); });
}
(void)({ const Value t42148 = P14_21841; ({ const Value t42149[] = {({ const Value t42150 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t42151[] = {Value(function(w2540, "", 1, {w_21849}, 2))}; invoke(t42150, NM(41), SITE(27003), t42151, uint32_t(1)); }); }), ({ const Value t42152[] = {mat5_21843}; call(G.S_wood_1902, undefined, t42152, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_21841, NM(191), SITE(27004))))))}; invoke(t42148, NM(205), SITE(27005), t42149, uint32_t(3)); }); });
(void)({ const Value t42153 = P14_21841; ({ const Value t42154[] = {Value((-0.1)), Value(3.3), add(w_21849, Value(0.2)), Value(1.4), ({ const Value t42155[] = {q22_21853}; call(mat5_21843, undefined, t42155, uint32_t(1)); })}; invoke(t42153, NM(204), SITE(27006), t42154, uint32_t(5)); }); });
(void)({ double t42156 = (num(w_21849) / 2.0); f2533(name_21857, t42156, 3.62, 0.8, q22_21853, (num(w_21849) * 0.92), P14_21841, K_21840, L2_21848); });
}
} else {
if (less(u_21850, Value(0.86), 0)) {
{
double H5_21887 = 3.4;
(void)({ const Value t42157 = P14_21841; ({ const Value t42158[] = {Value(0.0), Value(0.1), w_21849, Value(H5_21887), ({ const Value t42159[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_21843, undefined, t42159, uint32_t(1)); })}; invoke(t42157, NM(204), SITE(27007), t42158, uint32_t(5)); }); });
(void)({ double t42160 = (num(w_21849) * 0.1); f2534(t42160, (num(w_21849) * 0.34), 2.3, 0.0, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
(void)({ double t42161 = (num(w_21849) * 0.56); f2534(t42161, (num(w_21849) * 0.34), 2.3, 1.0, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
(void)({ const Value t42162 = P14_21841; ({ const Value t42163[] = {Value((-0.2)), Value(H5_21887), add(w_21849, Value(0.4)), Value(0.3), ({ const Value t42164[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_21843, undefined, t42164, uint32_t(1)); })}; invoke(t42162, NM(204), SITE(27008), t42163, uint32_t(5)); }); });
(void)({ const Value t42165 = P14_21841; ({ const Value t42166[] = {({ const Value t42167 = global(NM(126), SITE(27009)); ({ const Value t42168[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w2541, "", 2, {w_21849, Value(H5_21887)}, 2))}; invoke(t42167, NM(127), SITE(27010), t42168, uint32_t(2)); }); }), ({ const Value t42169[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_21843, undefined, t42169, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_21841, NM(191), SITE(27011))))))}; invoke(t42165, NM(205), SITE(27012), t42166, uint32_t(3)); }); });
if (big3_21855) {
(void)({ const Value t42170 = P14_21841; ({ const Value t42171[] = {({ const Value t42172 = global(NM(126), SITE(27013)); ({ const Value t42173[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2542, "", 2, {w_21849, Value(H5_21887)}, 2))}; invoke(t42172, NM(127), SITE(27014), t42173, uint32_t(2)); }); }), ({ const Value t42174 = K_21840; ({ const Value t42175[] = {({ const Value t42176 = L2_21848; ({ const Value t42177[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t42176, NM(229), SITE(27015), t42177, uint32_t(1)); }); }), Value(0.7)}; invoke(t42174, NM(188), SITE(27016), t42175, uint32_t(2)); }); }), Value(0.8)}; invoke(t42170, NM(205), SITE(27017), t42171, uint32_t(3)); }); });
}
{ double e_21892 = 0.0;
for (; (e_21892 < 3.0); (e_21892 = (e_21892 + 1.0))) {
(void)({ const Value t42179 = P14_21841; ({ const Value t42180[] = {Value(({ double t42181 = (num(w_21849) * 0.08); (t42181 + (e_21892 * 1.3)); })), Value((H5_21887 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_21892))), ({ const Value t42182[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_21843, undefined, t42182, uint32_t(1)); })}; invoke(t42179, NM(204), SITE(27018), t42180, uint32_t(5)); }); });
} }
(void)({ const Value t42183 = P14_21841; ({ const Value t42184[] = {Value((num(w_21849) * 0.2)), Value(2.7), Value((num(w_21849) * 0.6)), Value(0.6), ({ const Value t42185[] = {pale2_21854}; call(mat5_21843, undefined, t42185, uint32_t(1)); })}; invoke(t42183, NM(204), SITE(27019), t42184, uint32_t(5)); }); });
(void)({ double t42186 = (num(w_21849) / 2.0); f2533(name_21857, t42186, 2.84, 0.42, pale2_21854, (num(w_21849) * 0.56), P14_21841, K_21840, L2_21848); });
}
} else {
{
(void)({ Value t42191 = (less(({ const Value t42187[] = {Value(7.0)}; call(r_21842, undefined, t42187, uint32_t(1)); }), Value(0.5), 0) ? TX(1836) : TX(1835)); Value t42192 = add(X_21846, Value((num(w_21849) / 2.0))); double t42193 = (7.0 + (2.4 * num(({ const Value t42188[] = {Value(8.0)}; call(r_21842, undefined, t42188, uint32_t(1)); })))); Value t42194 = ({ 0.0; undefined; }); f2458(K_21840, t42191, t42192, Value(60.4), Value(t42193), i_21844, mat5_21843, t42194, ({ const Value t42189 = P14_21841; ({ const Value t42190[] = {Value(0.0)}; invoke(t42189, NM(198), SITE(27020), t42190, uint32_t(1)); }); })); });
(void)({ const Value t42195[] = {K_21840, ({ const Value t42196[] = {K_21840, i_21844, Value((-2.0))}; call(G.day10_1819, undefined, t42196, uint32_t(3)); }), Value(function(w2543, "", 0, {K_21840, X_21846, i_21844}, 2))}; call(G.show_1821, undefined, t42195, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2531(const Call& c) { (void)c;  return Value(f2531(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// mist2 67961
Value f2594(Value K_22266, Value n3_22267, Value z_22268, Value i0_22269, Value N8_22270, Value x02_22271, Value dx_22272, Value SP_22273, Value Y_22274, bool high4_22275) { Globals& G = *now_; 
const Value t42979 = K_22266; needObject(t42979); Value c2_22276 = get(t42979, NM(99), SITE(27510)); Value L2_22277 = get(t42979, NM(190), SITE(27511)); Value css11_22278 = get(t42979, NM(188), SITE(27512)); Value mixc12_22279 = get(t42979, NM(189), SITE(27513)); Value here3_22280 = get(t42979, NM(91), SITE(27514)); double t_22281 = Jmod((Jmod(num(get(get(K_22266, NM(92), SITE(27515)), NM(93), SITE(27516))), 24.0) + 24.0), 24.0); double dawn_22282 = ({ Value t42982 = ({ const Value t42980[] = {Value(t_22281), Value(3.5), Value(5.6)}; call(G.ease_28, undefined, t42980, uint32_t(3)); }); (num(t42982) * (1.0 - num(({ const Value t42981[] = {Value(t_22281), Value(7.4), Value(10.0)}; call(G.ease_28, undefined, t42981, uint32_t(3)); })))); }); Value sd_22283 = get(get(K_22266, NM(90), SITE(27517)), NM(72), SITE(27518)); double G14_22284 = (num(z_22268) * (high4_22275 ? 0.75 : 0.55)); double T4_22285 = (num(get(K_22266, NM(94), SITE(27519))) * (high4_22275 ? 3.0 : 0.8)); Value col_22286 = ({ const Value t42983[] = {({ const Value t42984[] = {get(L2_22277, NM(238), SITE(27520)), ({ const Value t42985[] = {get(L2_22277, NM(195), SITE(27521)), G.WHITE12_1906, Value((0.8 * num(get(L2_22277, NM(223), SITE(27522)))))}; call(mixc12_22279, undefined, t42985, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L2_22277, NM(223), SITE(27523))))))}; call(mixc12_22279, undefined, t42984, uint32_t(3)); }), Value(1.0)}; call(css11_22278, undefined, t42983, uint32_t(2)); });
(void)({ const Value t42986 = col_22286; set(c2_22276, NM(49), t42986, SITE(27524)); t42986; });
(void)({ const Value t42987 = c2_22276; invoke(t42987, NM(54), SITE(27525), nullptr, uint32_t(0)); });
{ Box* i_22287 = box(Value((std::floor((((num(i0_22269) * num(dx_22272)) - T4_22285) / G14_22284)) - 1.0)));
for (bool t42988 = false;; t42988 = true) { if (t42988) { i_22287 = box(i_22287->v); (i_22287->v = Value((num(i_22287->v) + 1.0)));
 } if (!({ Value t42989 = i_22287->v; less(t42989, Value((std::ceil((((num(add(i0_22269, N8_22270)) * num(dx_22272)) - T4_22285) / G14_22284)) + 1.0)), 2); })) break;
{
double X_22289 = ((num(({ Value t42990 = i_22287->v; add(t42990, f2595(1.0, sd_22283, n3_22267, i_22287)); })) * G14_22284) + T4_22285); double a2_22290 = ({ double t42997 = ({ double t42996 = ({ Value t42994 = ({ const Value t42991 = get(K_22266, NM(90), SITE(27526)); ({ const Value t42992[] = {Value(X_22289), Value(function(w2596, "", 1, {}, 2))}; invoke(t42991, NM(266), SITE(27527), t42992, uint32_t(2)); }); }); (num(t42994) * ({ double t42993 = (((high4_22275 ? 0.3 : 0.08) + (0.62 * dawn_22282)) + (0.34 * num(get(here3_22280, NM(463), SITE(27528))))); (t42993 + (0.24 * num(get(here3_22280, NM(159), SITE(27529))))); })); }); (t42996 * ({ double t42995 = (0.4 + (0.6 * num(get(L2_22277, NM(223), SITE(27530))))); (t42995 + (0.2 * num(get(L2_22277, NM(291), SITE(27531))))); })); }); (t42997 - (num(f2595(0.0, sd_22283, n3_22267, i_22287)) * 0.55)); });
if ((a2_22290 < 0.04)) {
continue;
}
Value x_22291 = ({ const Value t42998 = K_22266; ({ const Value t42999[] = {Value(X_22289), z_22268}; invoke(t42998, NM(260), SITE(27532), t42999, uint32_t(2)); }); }); Value j_22292 = ({ const Value t43000[] = {Value(Jround(((num(x_22291) - num(x02_22271)) / num(SP_22273)))), Value(0.0), Value((num(N8_22270) - 1.0))}; call(G.clamp_25, undefined, t43000, uint32_t(3)); }); double foot7_22293 = ({ Value t43005 = get(K_22266, NM(258), SITE(27533)); Jmin(num(t43005), num(({ const Value t43001 = K_22266; ({ const Value t43002[] = {Value((num(({ const Value t43003 = get(K_22266, NM(90), SITE(27534)); ({ const Value t43004[] = {Value(X_22289)}; invoke(t43003, NM(338), SITE(27535), t43004, uint32_t(1)); }); })) - 1.0)), z_22268}; invoke(t43001, NM(261), SITE(27536), t43002, uint32_t(2)); }); }))); }); Value y_22294 = (high4_22275 ? ({ const Value t43006[] = {element(Y_22274, j_22292), Value(foot7_22293), Value((0.12 + (0.4 * num(f2595(2.0, sd_22283, n3_22267, i_22287)))))}; call(G.mix_26, undefined, t43006, uint32_t(3)); }) : ({ const Value t43007[] = {Value(foot7_22293), element(Y_22274, j_22292), Value((0.12 + (0.2 * num(f2595(2.0, sd_22283, n3_22267, i_22287)))))}; call(G.mix_26, undefined, t43007, uint32_t(3)); })); double w_22295 = ((46.0 + (90.0 * num(f2595(3.0, sd_22283, n3_22267, i_22287)))) * (high4_22275 ? 0.8 : 1.0)); double h4_22296 = ((high4_22275 ? 5.0 : 3.0) + (5.0 * num(f2595(4.0, sd_22283, n3_22267, i_22287))));
if (((less(x_22291, Value((num(get(get(K_22266, NM(204), SITE(27537)), NM(0), SITE(27538))) - w_22295)), 0) || less(x_22291, add(get(K_22266, NM(264), SITE(27539)), Value(w_22295)), 1)) || (high4_22275 && ((foot7_22293 - num(element(Y_22274, j_22292))) < 16.0)))) {
continue;
}
double A3_22297 = Jmin(0.5, a2_22290);
for (Walk t43008(listed({Value(1.0), Value(0.72), Value(0.46)})); t43008.next();) { Value q2_22300 = t43008.now();
{
(void)({ const double t43009 = (A3_22297 * 0.42); set(c2_22276, NM(151), Value(t43009), SITE(27540)); t43009; });
(void)({ const Value t43010 = c2_22276; invoke(t43010, NM(132), SITE(27541), nullptr, uint32_t(0)); });
(void)({ const Value t43011 = c2_22276; ({ const Value t43012[] = {Value((num(x_22291) - (w_22295 * num(q2_22300)))), y_22294}; invoke(t43011, NM(139), SITE(27542), t43012, uint32_t(2)); }); });
(void)({ const Value t43013 = c2_22276; ({ const Value t43014[] = {Value((num(x_22291) - ((w_22295 * 0.5) * num(q2_22300)))), Value((num(y_22294) - ({ double t43015 = (h4_22296 * num(q2_22300)); (t43015 * (1.1 + (0.5 * num(f2595(5.0, sd_22283, n3_22267, i_22287))))); }))), add(x_22291, Value(((w_22295 * 0.1) * num(q2_22300)))), Value((num(y_22294) - ({ double t43016 = (h4_22296 * num(q2_22300)); (t43016 * (0.7 + (0.7 * num(f2595(6.0, sd_22283, n3_22267, i_22287))))); }))), add(x_22291, Value((w_22295 * num(q2_22300)))), add(y_22294, Value((h4_22296 * 0.15)))}; invoke(t43013, NM(334), SITE(27543), t43014, uint32_t(6)); }); });
(void)({ const Value t43017 = c2_22276; ({ const Value t43018[] = {add(x_22291, Value(((w_22295 * 0.4) * num(q2_22300)))), add(y_22294, Value(((h4_22296 * 0.7) * num(q2_22300)))), Value((num(x_22291) - ((w_22295 * 0.5) * num(q2_22300)))), add(y_22294, Value(((h4_22296 * 0.6) * num(q2_22300)))), Value((num(x_22291) - (w_22295 * num(q2_22300)))), y_22294}; invoke(t43017, NM(334), SITE(27544), t43018, uint32_t(6)); }); });
(void)({ const Value t43019 = c2_22276; invoke(t43019, NM(134), SITE(27545), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t43020 = c2_22276; invoke(t43020, NM(61), SITE(27546), nullptr, uint32_t(0)); });
return undefined;
}
// function 70001
Value w2640(const Call& c) { (void)c;     Value q2_22719 = c[0]; 
return ({ const Value t43976 = get(q2_22719, NM(1527), SITE(28095)); truthy(t43976) ? t43976 : Value(0.0); });
}
// block3 70315
Value f2667(Value K_22950, Value P14_22951, Value r_22952, Value mat5_22953, double i_22954, double W6_22955, double X_22956) { Globals& G = *now_; 
const Value t44490 = K_22950; needObject(t44490); Value L2_22957 = get(t44490, NM(190), SITE(28355)); Value c2_22958 = get(t44490, NM(99), SITE(28356)); Value u_22959 = ({ const Value t44491[] = {Value(1.0)}; call(r_22952, undefined, t44491, uint32_t(1)); }); bool big3_22960 = less(get(P14_22951, NM(191), SITE(28357)), Value(4.0), 1);


if (less(u_22959, Value(0.3), 0)) {
{
double fl_22989 = (7.0 + double(i32((num(({ const Value t44492[] = {Value(2.0)}; call(r_22952, undefined, t44492, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_22990 = 3.05; double top2_22991 = (3.8 + (fl_22989 * h4_22990)); double w_22992 = (17.0 + (5.0 * num(({ const Value t44493[] = {Value(3.0)}; call(r_22952, undefined, t44493, uint32_t(1)); })))); double n3_22993 = (4.0 + double(i32((num(({ const Value t44494[] = {Value(4.0)}; call(r_22952, undefined, t44494, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_22994 = ({ const Value t44495[] = {({ Value t44497 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t44497, double(i32((num(({ const Value t44496[] = {Value(5.0)}; call(r_22952, undefined, t44496, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22953, undefined, t44495, uint32_t(1)); }); Value rim4_22995 = ({ const Value t44498[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_22953, undefined, t44498, uint32_t(1)); });
(void)({ const Value t44499 = P14_22951; ({ const Value t44500[] = {Value(1.0), Value(0.0), Value(w_22992), Value(top2_22991), wall4_22994}; invoke(t44499, NM(204), SITE(28358), t44500, uint32_t(5)); }); });
(void)f2669(1.0, w_22992, MISSING, i_22954, P14_22951, K_22950, L2_22957, big3_22960, X_22956);
(void)f2668(1.0, 3.8, w_22992, (fl_22989 * h4_22990), n3_22993, fl_22989, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_22954, c2_22958, P14_22951, K_22950, L2_22957);
Value l_22996 = Value(array()); Value ac_22997 = Value(array());
{ double e_22998 = 0.0;
for (; (e_22998 < fl_22989); (e_22998 = (e_22998 + 1.0))) {
{ double k_22999 = 0.0;
for (; (k_22999 < n3_22993); (k_22999 = (k_22999 + 1.0))) {
{
double a2_23000 = (1.0 + ((w_22992 * (k_22999 + 0.08)) / n3_22993)); double y_23001 = (3.8 + (e_22998 * h4_22990));
(void)({ const Value t44503 = l_22996; ({ const Value t44504[] = {listed({listed({Value(a2_23000), Value((y_23001 + 1.0))}), listed({Value((a2_23000 + ((w_22992 / n3_22993) * 0.84))), Value((y_23001 + 1.0))})}), listed({listed({Value(a2_23000), Value((y_23001 + 0.1))}), listed({Value((a2_23000 + ((w_22992 / n3_22993) * 0.84))), Value((y_23001 + 0.1))})})}; invoke(t44503, NM(5), SITE(28359), t44504, uint32_t(2)); }); });
if (less(({ const Value t44505[] = {Value(i_22954), Value(e_22998), Value((k_22999 + 20.0))}; call(G.hash_29, undefined, t44505, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t44506 = ac_22997; ({ const Value t44507[] = {listed({Value((a2_23000 + ((w_22992 / n3_22993) * 0.7))), Value((y_23001 + 0.12))})}; invoke(t44506, NM(5), SITE(28360), t44507, uint32_t(1)); }); });
}
if ((big3_22960 && less(({ const Value t44508[] = {Value(i_22954), Value(e_22998), Value((k_22999 + 40.0))}; call(G.hash_29, undefined, t44508, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t44509 = P14_22951; ({ const Value t44510[] = {Value((a2_23000 + 0.3)), Value((y_23001 + 0.3)), Value(1.2), Value(0.8), ({ const Value t44511[] = {({ Value t44513 = G.FRUIT3_1968; element(t44513, Jmod(({ double t44512 = e_22998; (t44512 + k_22999); }), 5.0)); })}; call(mat5_22953, undefined, t44511, uint32_t(1)); }), Value(false)}; invoke(t44509, NM(204), SITE(28361), t44510, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t44514 = P14_22951; ({ const Value t44515[] = {l_22996, rim4_22995, Value(1.0)}; invoke(t44514, NM(205), SITE(28362), t44515, uint32_t(3)); }); });
(void)({ const Value t44516 = c2_22958; invoke(t44516, NM(132), SITE(28363), nullptr, uint32_t(0)); });
for (Walk t44517(ac_22997); t44517.next();) { const Value t44518 = listOf(t44517.now()); Value a2_23002 = element(t44518, 0.0); Value y_23003 = element(t44518, 1.0);
(void)({ const Value t44519 = c2_22958; ({ const Value t44520[] = {({ const Value t44521 = P14_22951; ({ const Value t44522[] = {a2_23002}; invoke(t44521, NM(76), SITE(28364), t44522, uint32_t(1)); }); }), ({ const Value t44523 = P14_22951; ({ const Value t44524[] = {add(y_23003, Value(0.6))}; invoke(t44523, NM(198), SITE(28365), t44524, uint32_t(1)); }); }), Value((0.85 * num(get(P14_22951, NM(191), SITE(28366))))), Value((0.6 * num(get(P14_22951, NM(191), SITE(28367)))))}; invoke(t44519, NM(227), SITE(28368), t44520, uint32_t(4)); }); });
}
(void)({ const Value t44526 = ({ const Value t44525[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_22953, undefined, t44525, uint32_t(1)); }); set(c2_22958, NM(49), t44526, SITE(28369)); t44526; });
(void)({ const Value t44527 = c2_22958; invoke(t44527, NM(134), SITE(28370), nullptr, uint32_t(0)); });
(void)({ const Value t44528 = P14_22951; ({ const Value t44529[] = {Value(2.4), Value(top2_22991), Value(3.0), Value(2.2), ({ const Value t44530[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_22953, undefined, t44530, uint32_t(1)); })}; invoke(t44528, NM(204), SITE(28371), t44529, uint32_t(5)); }); });
(void)({ const Value t44531 = P14_22951; ({ const Value t44532[] = {Value((w_22992 - 3.4)), Value(top2_22991), Value(2.4), Value(1.4), wall4_22994}; invoke(t44531, NM(204), SITE(28372), t44532, uint32_t(5)); }); });
if (less(({ const Value t44533[] = {Value(6.0)}; call(r_22952, undefined, t44533, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t44534 = P14_22951; ({ const Value t44535[] = {listed({listed({listed({Value((w_22992 - 2.0)), Value((top2_22991 + 1.4))}), listed({Value((w_22992 - 2.0)), Value((top2_22991 + 6.0))})})}), ({ const Value t44536[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_22953, undefined, t44536, uint32_t(1)); }), Value(1.2)}; invoke(t44534, NM(205), SITE(28373), t44535, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_22959, Value(0.52), 0)) {
{
double fl_23004 = (15.0 + double(i32((num(({ const Value t44537[] = {Value(2.0)}; call(r_22952, undefined, t44537, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_23005 = (7.0 + (fl_23004 * 3.6)); double w_23006 = (16.0 + (4.0 * num(({ const Value t44538[] = {Value(3.0)}; call(r_22952, undefined, t44538, uint32_t(1)); })))); double a2_23007 = (2.0 + (2.0 * num(({ const Value t44539[] = {Value(4.0)}; call(r_22952, undefined, t44539, uint32_t(1)); })))); Value glass3_23008 = ({ const Value t44540[] = {({ Value t44542 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t44542, double(i32((num(({ const Value t44541[] = {Value(5.0)}; call(r_22952, undefined, t44541, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22953, undefined, t44540, uint32_t(1)); }); Value q2_23009 = ({ Value t44545 = G.NEON3_1911; element(t44545, ({ Value t44544 = G.COLS3_1912; element(t44544, double(i32((num(({ const Value t44543[] = {Value(7.0)}; call(r_22952, undefined, t44543, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t44546 = P14_22951; ({ const Value t44547[] = {Value((a2_23007 - 1.6)), Value(0.0), Value((w_23006 + 3.2)), Value(7.0), ({ const Value t44548[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_22953, undefined, t44548, uint32_t(1)); })}; invoke(t44546, NM(204), SITE(28374), t44547, uint32_t(5)); }); });
(void)f2669((a2_23007 - 1.4), (w_23006 + 2.8), 4.4, i_22954, P14_22951, K_22950, L2_22957, big3_22960, X_22956);
(void)({ const Value t44549 = P14_22951; ({ const Value t44550[] = {Value(a2_23007), Value(7.0), Value(w_23006), Value((top2_23005 - 7.0)), glass3_23008}; invoke(t44549, NM(204), SITE(28375), t44550, uint32_t(5)); }); });
(void)f2668(a2_23007, 7.0, w_23006, (top2_23005 - 7.0), 6.0, fl_23004, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_22954, c2_22958, P14_22951, K_22950, L2_22957);
(void)({ const Value t44551 = P14_22951; ({ const Value t44552[] = {({ const Value t44553 = global(NM(126), SITE(28376)); ({ const Value t44554[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2670, "", 2, {Value(a2_23007), Value(w_23006), Value(top2_23005)}, 2))}; invoke(t44553, NM(127), SITE(28377), t44554, uint32_t(2)); }); }), ({ const Value t44555 = K_22950; ({ const Value t44556[] = {get(K_22950, NM(195), SITE(28378)), Value(0.28)}; invoke(t44555, NM(188), SITE(28379), t44556, uint32_t(2)); }); }), Value(0.7)}; invoke(t44551, NM(205), SITE(28380), t44552, uint32_t(3)); }); });
if (less(({ const Value t44557[] = {Value(6.0)}; call(r_22952, undefined, t44557, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44558 = P14_22951; ({ const Value t44559[] = {listed({listed({Value(a2_23007), Value(top2_23005)}), listed({Value(a2_23007), Value((top2_23005 + 7.0))}), listed({Value((a2_23007 + (w_23006 * 0.6))), Value(top2_23005)})}), glass3_23008}; invoke(t44558, NM(203), SITE(28381), t44559, uint32_t(2)); }); });
} else {
(void)({ const Value t44560 = P14_22951; ({ const Value t44561[] = {Value((a2_23007 + (w_23006 * 0.2))), Value(top2_23005), Value((w_23006 * 0.6)), Value(5.0), glass3_23008}; invoke(t44560, NM(204), SITE(28382), t44561, uint32_t(5)); }); });
}
(void)({ const Value t44562[] = {K_22950, P14_22951, listed({listed({listed({Value(a2_23007), Value(7.0)}), listed({Value(a2_23007), Value(top2_23005)}), listed({Value((a2_23007 + w_23006)), Value(top2_23005)}), listed({Value((a2_23007 + w_23006)), Value(7.0)})})}), q2_23009, Value(1.4)}; call(G.tube4_1918, undefined, t44562, uint32_t(5)); });
if (less(get(L2_22957, NM(179), SITE(28383)), Value(0.01), 1)) {
{
(void)({ const Value t44565 = ({ const Value t44563 = K_22950; ({ const Value t44564[] = {G.RED8_1985, get(L2_22957, NM(179), SITE(28384))}; invoke(t44563, NM(188), SITE(28385), t44564, uint32_t(2)); }); }); set(c2_22958, NM(49), t44565, SITE(28386)); t44565; });
(void)({ const Value t44566 = c2_22958; ({ const Value t44567[] = {Value((num(({ const Value t44568 = P14_22951; ({ const Value t44569[] = {Value((a2_23007 + (w_23006 / 2.0)))}; invoke(t44568, NM(76), SITE(28387), t44569, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t44570 = P14_22951; ({ const Value t44571[] = {Value((top2_23005 + 7.4))}; invoke(t44570, NM(198), SITE(28388), t44571, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t44566, NM(235), SITE(28389), t44567, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_22959, Value(0.66), 0)) {
{
double top2_23012 = 21.0; Value wall4_23013 = ({ const Value t44572[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_22953, undefined, t44572, uint32_t(1)); });
(void)({ const Value t44573 = P14_22951; ({ const Value t44574[] = {Value(0.0), Value(0.0), Value((W6_22955 - 2.0)), Value(top2_23012), wall4_23013}; invoke(t44573, NM(204), SITE(28390), t44574, uint32_t(5)); }); });
(void)f2668(12.0, 5.4, (W6_22955 - 15.0), (top2_23012 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_22954, c2_22958, P14_22951, K_22950, L2_22957);
(void)({ const Value t44575 = P14_22951; ({ const Value t44576[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t44577[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_22953, undefined, t44577, uint32_t(1)); })}; invoke(t44575, NM(204), SITE(28391), t44576, uint32_t(5)); }); });
(void)({ const Value t44578[] = {K_22950, P14_22951, Value(function(w2671, "", 2, {Value(i_22954)}, 2))}; call(G.alive_1366, undefined, t44578, uint32_t(3)); });
(void)f2669(0.0, (W6_22955 - 2.0), 4.6, i_22954, P14_22951, K_22950, L2_22957, big3_22960, X_22956);
(void)({ const Value t44579 = P14_22951; ({ const Value t44580[] = {Value((-0.2)), Value(top2_23012), Value((W6_22955 - 1.6)), Value(0.7), ({ const Value t44581[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_22953, undefined, t44581, uint32_t(1)); })}; invoke(t44579, NM(204), SITE(28392), t44580, uint32_t(5)); }); });
for (Walk t44582(listed({Value(2.0), Value(9.0), Value(16.0)})); t44582.next();) { Value a2_23027 = t44582.now();
(void)({ const Value t44583[] = {K_22950, P14_22951, a2_23027, Value(7.5), Value((2.0 + double(i32(num(a2_23027)) & i32(3.0)))), ({ const Value t44584[] = {listed({Value(80.0), Value(116.0), Value(58.0)})}; call(mat5_22953, undefined, t44584, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44583, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_22959, Value(0.94), 0)) {
{
{ Box* e_23028 = box(Value(0.0));
for (bool t44585 = false;; t44585 = true) { if (t44585) { e_23028 = box(e_23028->v); (e_23028->v = Value((num(e_23028->v) + 1.0)));
 } if (!less(e_23028->v, Value(4.0), 0)) break;
{
double G14_23029 = 5.2; Value rr2_23030 = Value(function(w2672, "rr2", 1, {K_22950, Value(i_22954), Value(reinterpret_cast<uint64_t>(e_23028), 0)}, 2));
if (less(f2672(Value(0.0), K_22950, i_22954, e_23028), Value(0.95), 1)) {
continue;
}
(void)({ Value t44591 = ({ const Value t44586[] = {K_22950, ({ const Value t44587 = P14_22951; ({ const Value t44588[] = {Value(((num(e_23028->v) * G14_23029) + 0.4))}; invoke(t44587, NM(76), SITE(28393), t44588, uint32_t(1)); }); }), ({ const Value t44589 = P14_22951; ({ const Value t44590[] = {Value(0.0)}; invoke(t44589, NM(198), SITE(28394), t44590, uint32_t(1)); }); }), get(P14_22951, NM(191), SITE(28395)), get(P14_22951, NM(196), SITE(28396))}; call(G.pen4_1916, undefined, t44586, uint32_t(5)); }); Value t44592 = add(Value((i_22954 * 5.0)), e_23028->v); f2626(K_22950, t44591, rr2_23030, mat5_22953, t44592, G14_23029, Value(((X_22956 + (num(e_23028->v) * G14_23029)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t44593[] = {Value(8.0)}; call(r_22952, undefined, t44593, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t44594 = P14_22951; ({ const Value t44595[] = {Value(2.0), Value(0.0), Value((W6_22955 - 5.0)), Value(1.1), ({ const Value t44596[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_22953, undefined, t44596, uint32_t(1)); })}; invoke(t44594, NM(204), SITE(28397), t44595, uint32_t(5)); }); });
(void)({ const Value t44597[] = {K_22950, P14_22951, Value(3.0), Value(12.0), Value(3.0), ({ const Value t44598[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; call(mat5_22953, undefined, t44598, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44597, uint32_t(6)); });
(void)({ const Value t44599 = P14_22951; ({ const Value t44600[] = {({ const Value t44601[] = {Value(double(i32(i_22954) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_1930, undefined, t44601, uint32_t(7)); }), ({ const Value t44602[] = {listed({Value(66.0), Value(96.0), Value(54.0)})}; call(mat5_22953, undefined, t44602, uint32_t(1)); })}; invoke(t44599, NM(203), SITE(28398), t44600, uint32_t(2)); }); });
(void)({ const Value t44603 = P14_22951; ({ const Value t44604[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t44605[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_22953, undefined, t44605, uint32_t(1)); })}; invoke(t44603, NM(203), SITE(28399), t44604, uint32_t(2)); }); });
(void)({ const Value t44606 = P14_22951; ({ const Value t44607[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t44608[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_22953, undefined, t44608, uint32_t(1)); })}; invoke(t44606, NM(204), SITE(28400), t44607, uint32_t(5)); }); });
(void)({ const Value t44609 = P14_22951; ({ const Value t44610[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t44611[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_22953, undefined, t44611, uint32_t(1)); })}; invoke(t44609, NM(456), SITE(28401), t44610, uint32_t(2)); }); });
(void)({ const Value t44612[] = {K_22950, P14_22951, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_1911, NM(1067), SITE(28402)), Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t44612, uint32_t(6)); });
}
} else {
{
double fl_23032 = (8.0 + double(i32((num(({ const Value t44613[] = {Value(9.0)}; call(r_22952, undefined, t44613, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t44614 = P14_22951; ({ const Value t44615[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_23032 * 3.3)), ({ const Value t44616[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_22953, undefined, t44616, uint32_t(1)); })}; invoke(t44614, NM(204), SITE(28403), t44615, uint32_t(5)); }); });
(void)({ const Value t44617 = P14_22951; ({ const Value t44618[] = {({ const Value t44621 = ({ const Value t44619 = global(NM(126), SITE(28404)); ({ const Value t44620[] = {made(SHAPE(9), {Value(fl_23032)}), Value(function(w2673, "", 2, {}, 2))}; invoke(t44619, NM(127), SITE(28405), t44620, uint32_t(2)); }); }); ({ const Value t44622[] = {({ const Value t44623 = global(NM(126), SITE(28406)); ({ const Value t44624[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w2674, "", 2, {Value(fl_23032)}, 2))}; invoke(t44623, NM(127), SITE(28407), t44624, uint32_t(2)); }); })}; invoke(t44621, NM(360), SITE(28408), t44622, uint32_t(1)); }); }), ({ const Value t44625[] = {K_22950, Value(0.28)}; call(G.shade5_1987, undefined, t44625, uint32_t(2)); }), Value(0.7)}; invoke(t44617, NM(205), SITE(28409), t44618, uint32_t(3)); }); });
(void)({ const Value t44626 = P14_22951; ({ const Value t44627[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_23032 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_23032 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_23032 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_23032 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_23032 * 3.3) + 11.0))})})}), ({ const Value t44628[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_22953, undefined, t44628, uint32_t(1)); }), Value(1.6)}; invoke(t44626, NM(205), SITE(28410), t44627, uint32_t(3)); }); });
if (less(get(L2_22957, NM(179), SITE(28411)), Value(0.01), 1)) {
(void)({ const Value t44629[] = {K_22950, P14_22951, listed({listed({Value(22.0), Value(((fl_23032 * 3.3) + 14.0))})}), G.RED8_1985, Value(1.0), Value(1.0)}; call(G.lampRow_1966, undefined, t44629, uint32_t(6)); });
}
}
}
return undefined;
}
// function 70386
Value w2671(const Call& c) { Globals& G = *now_; (void)c;   const double i_22954 = num(c.fn->held_()[0]);  Value K2_23014 = c[0]; Value P15_23015 = c[1]; 
const Value t44696 = K2_23014; needObject(t44696); Value c3_23016 = get(t44696, NM(99), SITE(28443)); Value L3_23017 = get(t44696, NM(190), SITE(28444)); Value time_23018 = get(t44696, NM(94), SITE(28445)); double T4_23019 = ((num(time_23018) / 6.0) + i_22954); double k_23020 = Jmod((Jmod(std::floor(T4_23019), 3.0) + 3.0), 3.0); double v_23021 = (T4_23019 - std::floor(T4_23019)); Value q2_23022 = ({ Value t44697 = G.NEON3_1911; element(t44697, element(G.COLS3_1912, Jmod(double(i32(i_22954) & i32(255.0)), 7.0))); }); Value q22_23023 = ({ Value t44698 = G.NEON3_1911; element(t44698, element(G.COLS3_1912, Jmod(double(i32((i_22954 + 2.0)) & i32(255.0)), 7.0))); }); double on13_23024 = (0.4 + (0.6 * num(get(L3_23017, NM(179), SITE(28446)))));
(void)({ const Value t44699 = c3_23016; invoke(t44699, NM(54), SITE(28447), nullptr, uint32_t(0)); });
(void)({ const Value t44700 = c3_23016; invoke(t44700, NM(132), SITE(28448), nullptr, uint32_t(0)); });
(void)({ const Value t44701 = c3_23016; ({ const Value t44702[] = {({ const Value t44703 = P15_23015; ({ const Value t44704[] = {Value(0.9)}; invoke(t44703, NM(76), SITE(28449), t44704, uint32_t(1)); }); }), ({ const Value t44705 = P15_23015; ({ const Value t44706[] = {Value(18.7)}; invoke(t44705, NM(198), SITE(28450), t44706, uint32_t(1)); }); }), Value((9.8 * num(get(P15_23015, NM(191), SITE(28451))))), Value((12.4 * num(get(P15_23015, NM(191), SITE(28452)))))}; invoke(t44701, NM(227), SITE(28453), t44702, uint32_t(4)); }); });
(void)({ const Value t44707 = c3_23016; invoke(t44707, NM(254), SITE(28454), nullptr, uint32_t(0)); });
(void)({ const Value t44708 = P15_23015; ({ const Value t44709[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t44710 = K2_23014; ({ const Value t44711[] = {({ const Value t44712 = K2_23014; ({ const Value t44713[] = {G.BLACK11_1984, q2_23022, Value((0.3 * on13_23024))}; invoke(t44712, NM(189), SITE(28455), t44713, uint32_t(3)); }); })}; invoke(t44710, NM(188), SITE(28456), t44711, uint32_t(1)); }); }), Value(false)}; invoke(t44708, NM(204), SITE(28457), t44709, uint32_t(6)); }); });
if ((k_23020 == 0.0)) {
{ double e_23025 = 0.0;
for (; (e_23025 < 7.0); (e_23025 = (e_23025 + 1.0))) {
(void)({ const Value t44715 = P15_23015; ({ const Value t44716[] = {Value((1.6 + (e_23025 * 1.4))), Value((6.3 + Jmod(((v_23021 * 14.0) + (e_23025 * 5.3)), 14.0))), Value(0.8), ({ const Value t44717 = K2_23014; ({ const Value t44718[] = {(truthy(double(i32(e_23025) & i32(1.0))) ? q2_23022 : q22_23023), Value((0.8 * on13_23024))}; invoke(t44717, NM(188), SITE(28458), t44718, uint32_t(2)); }); }), Value(false)}; invoke(t44715, NM(207), SITE(28459), t44716, uint32_t(5)); }); });
} }
} else {
if ((k_23020 == 1.0)) {
{ double e_23026 = 0.0;
for (; (e_23026 < 5.0); (e_23026 = (e_23026 + 1.0))) {
(void)({ const Value t44720 = P15_23015; ({ const Value t44721[] = {listed({listed({Value((((-6.0) + (v_23021 * 8.0)) + (e_23026 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_23021 * 8.0)) + (e_23026 * 4.0))), Value(18.7)}), listed({Value(((v_23021 * 8.0) + (e_23026 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_23021 * 8.0)) + (e_23026 * 4.0))), Value(6.3)})}), ({ const Value t44722 = K2_23014; ({ const Value t44723[] = {q22_23023, Value((0.5 * on13_23024))}; invoke(t44722, NM(188), SITE(28460), t44723, uint32_t(2)); }); }), Value(false)}; invoke(t44720, NM(203), SITE(28461), t44721, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t44724 = P15_23015; ({ const Value t44725[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_23021))), null, Value(true)}; invoke(t44724, NM(207), SITE(28462), t44725, uint32_t(5)); }); });
(void)({ const Value t44726 = P15_23015; ({ const Value t44727[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_23021) - 1.0))))), ({ const Value t44728 = K2_23014; ({ const Value t44729[] = {q2_23022, Value((0.8 * on13_23024))}; invoke(t44728, NM(188), SITE(28463), t44729, uint32_t(2)); }); }), Value(false)}; invoke(t44726, NM(207), SITE(28464), t44727, uint32_t(5)); }); });
(void)({ const Value t44730 = P15_23015; ({ const Value t44731[] = {TX(1871), Value(5.8), Value(11.4), Value(2.4), ({ const Value t44732 = K2_23014; ({ const Value t44733[] = {G.WHITE13_1982, Value(on13_23024)}; invoke(t44732, NM(188), SITE(28465), t44733, uint32_t(2)); }); })}; invoke(t44730, NM(60), SITE(28466), t44731, uint32_t(5)); }); });
}
}
}
(void)({ const Value t44734 = c3_23016; invoke(t44734, NM(61), SITE(28467), nullptr, uint32_t(0)); });
(void)({ const Value t44735[] = {K2_23014, ({ const Value t44736 = P15_23015; ({ const Value t44737[] = {Value(5.8)}; invoke(t44736, NM(76), SITE(28468), t44737, uint32_t(1)); }); }), ({ const Value t44738 = P15_23015; ({ const Value t44739[] = {Value(12.4)}; invoke(t44738, NM(198), SITE(28469), t44739, uint32_t(1)); }); }), Value((11.0 * num(get(P15_23015, NM(191), SITE(28470))))), q2_23022, Value((0.3 * num(get(L3_23017, NM(179), SITE(28471)))))}; call(G.glow2_1917, undefined, t44735, uint32_t(6)); });
return undefined;
}
// soon2 81663
bool f2859(Value k_24748, Value q2_24692, Value me_24684, Box* A3_24686, bool idle5_24706, double u_24704) { 
double x_24749 = ({ double t48613 = ({ Value t48612 = element(get(q2_24692, NM(1547), SITE(30690)), k_24748); (num(t48612) - num(get(me_24684, NM(81), SITE(30691)))); }); (t48613 * num(get(A3_24686->v, NM(85), SITE(30692)))); });
return ((idle5_24706 && (std::fabs(x_24749) < 60.0)) || ((x_24749 > ((-8.0) - num(get(me_24684, NM(11), SITE(30693))))) && (x_24749 < ((u_24704 * 7.0) + 16.0))));
}
// fig 83180
Value w2881(const Call& c) { (void)c;   const Value K_24872 = c.fn->held_()[0]; const double z_24877 = num(c.fn->held_()[1]); const Value Q_24873 = c.fn->held_()[2]; const Value i_24879 = c.fn->held_()[3];  Value k_24896 = c[0]; Value x_24897 = c[1]; Value y_24898 = c[2]; Value t48772 = c[3]; if (t48772.undef()) t48772 = Value(object()); Value o_24899 = t48772; 
return f2919(K_24872, null, Value(z_24877), ({ Obj* t48773 = object(4); copyInto(t48773, f2916(Value(f2877(k_24896, Q_24873, i_24879)))); copyInto(t48773, o_24899); t48773->put(NM(1), Value(Jmod(f2877(k_24896, Q_24873, i_24879), 97.0))); t48773->put(NM(6), listed({x_24897, y_24898})); Value{t48773}; }), MISSING);
}
// y 83484
Value f2912(double X_25145, double h4_25146, Value K_25127, Value Q_25128, double H5_25130, double z_25129) { 
return ({ const Value t49323 = K_25127; ({ const Value t49324[] = {add(add(({ const Value t49325 = Q_25128; ({ const Value t49326[] = {Value(X_25145)}; invoke(t49325, NM(336), SITE(31184), t49326, uint32_t(1)); }); }), Value(H5_25130)), Value(h4_25146)), Value(z_25129)}; invoke(t49323, NM(261), SITE(31185), t49324, uint32_t(2)); }); });
}
// G14 85764
Value f3121(Value X2_26546, Value K_26533) { 
return ({ const Value t52528 = get(K_26533, NM(90), SITE(33159)); ({ const Value t52529[] = {X2_26546}; invoke(t52528, NM(338), SITE(33160), t52529, uint32_t(1)); }); });
}
// rockRoof 85780
Value f3123(Value K_26552, Value q2_26553, double a2_26554, double b_26555) { Globals& G = *now_; 
const Value t52531 = K_26552; needObject(t52531); Value c2_26556 = get(t52531, NM(99), SITE(33161)); Value f3_26557 = get(t52531, NM(154), SITE(33162)); Value dz_26558 = get(t52531, NM(249), SITE(33163)); Value PX_26559 = get(t52531, NM(260), SITE(33164)); Value PY_26560 = get(t52531, NM(261), SITE(33165)); double m3_26561 = (num(f3_26557) / num(add(G.Z0_2480, dz_26558)));
(void)({ const Value t52532 = c2_26556; invoke(t52532, NM(132), SITE(33166), nullptr, uint32_t(0)); });
(void)({ const Value t52533 = c2_26556; ({ const Value t52534[] = {({ const Value t52535[] = {Value(a2_26554), G.Z0_2480}; call(PX_26559, undefined, t52535, uint32_t(2)); }), ({ const Value t52536[] = {({ Value t52537 = f3124(a2_26554, K_26552); add(t52537, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26560, undefined, t52536, uint32_t(2)); })}; invoke(t52533, NM(139), SITE(33167), t52534, uint32_t(2)); }); });
(void)({ const Value t52538 = c2_26556; ({ const Value t52539[] = {({ const Value t52540[] = {Value(b_26555), G.Z0_2480}; call(PX_26559, undefined, t52540, uint32_t(2)); }), ({ const Value t52541[] = {({ Value t52542 = f3124(b_26555, K_26552); add(t52542, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26560, undefined, t52541, uint32_t(2)); })}; invoke(t52538, NM(138), SITE(33168), t52539, uint32_t(2)); }); });
(void)({ const Value t52543 = c2_26556; ({ const Value t52544[] = {({ const Value t52545[] = {Value(b_26555), G.Z0_2480}; call(PX_26559, undefined, t52545, uint32_t(2)); }), ({ const Value t52546[] = {add(({ Value t52547 = f3124(b_26555, K_26552); add(t52547, Value(G.H3_2482)); }), Value(1.0)), G.Z0_2480}; call(PY_26560, undefined, t52546, uint32_t(2)); })}; invoke(t52543, NM(138), SITE(33169), t52544, uint32_t(2)); }); });
(void)({ const Value t52548 = c2_26556; ({ const Value t52549[] = {({ const Value t52550[] = {Value(a2_26554), G.Z0_2480}; call(PX_26559, undefined, t52550, uint32_t(2)); }), ({ const Value t52551[] = {add(({ Value t52552 = f3124(a2_26554, K_26552); add(t52552, Value(G.H3_2482)); }), Value(1.0)), G.Z0_2480}; call(PY_26560, undefined, t52551, uint32_t(2)); })}; invoke(t52548, NM(138), SITE(33170), t52549, uint32_t(2)); }); });
(void)({ const Value t52553 = c2_26556; invoke(t52553, NM(137), SITE(33171), nullptr, uint32_t(0)); });
(void)({ const Value t52555 = ({ const Value t52554[] = {K_26552, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit3_2490, undefined, t52554, uint32_t(3)); }); set(c2_26556, NM(49), t52555, SITE(33172)); t52555; });
(void)({ const Value t52556 = c2_26556; invoke(t52556, NM(134), SITE(33173), nullptr, uint32_t(0)); });
(void)({ const Value t52559 = ({ const Value t52557 = K_26552; ({ const Value t52558[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t52557, NM(188), SITE(33174), t52558, uint32_t(2)); }); }); set(c2_26556, NM(131), t52559, SITE(33175)); t52559; });
(void)({ const double t52560 = 1.0; set(c2_26556, NM(135), Value(t52560), SITE(33176)); t52560; });
(void)({ const Value t52561 = c2_26556; invoke(t52561, NM(136), SITE(33177), nullptr, uint32_t(0)); });
(void)({ const Value t52562 = c2_26556; invoke(t52562, NM(132), SITE(33178), nullptr, uint32_t(0)); });
{ double X_26564 = (std::ceil((a2_26554 / 3.0)) * 3.0);
for (; (X_26564 < b_26555); (void)(X_26564 = (X_26564 + 3.0))) {
{
(void)({ const Value t52564 = c2_26556; ({ const Value t52565[] = {({ const Value t52566[] = {Value(X_26564), G.Z0_2480}; call(PX_26559, undefined, t52566, uint32_t(2)); }), ({ const Value t52567[] = {add(({ Value t52568 = f3124(X_26564, K_26552); add(t52568, Value(G.H3_2482)); }), Value(0.5)), G.Z0_2480}; call(PY_26560, undefined, t52567, uint32_t(2)); })}; invoke(t52564, NM(139), SITE(33179), t52565, uint32_t(2)); }); });
(void)({ const Value t52569 = c2_26556; ({ const Value t52570[] = {({ const Value t52571[] = {Value((X_26564 + 0.6)), G.Z0_2480}; call(PX_26559, undefined, t52571, uint32_t(2)); }), ({ const Value t52572[] = {add(({ Value t52573 = f3124(X_26564, K_26552); add(t52573, Value(G.H3_2482)); }), Value(2.4)), G.Z0_2480}; call(PY_26560, undefined, t52572, uint32_t(2)); })}; invoke(t52569, NM(138), SITE(33180), t52570, uint32_t(2)); }); });
}
} }
(void)({ const Value t52576 = ({ const Value t52574 = K_26552; ({ const Value t52575[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t52574, NM(188), SITE(33181), t52575, uint32_t(2)); }); }); set(c2_26556, NM(131), t52576, SITE(33182)); t52576; });
(void)({ const double t52577 = Jmax(1.0, (0.07 * m3_26561)); set(c2_26556, NM(135), Value(t52577), SITE(33183)); t52577; });
(void)({ const Value t52578 = c2_26556; invoke(t52578, NM(136), SITE(33184), nullptr, uint32_t(0)); });
return undefined;
}
// lockPanels 86059
Value f3148(Value q2_26745) { Globals& G = *now_; 
Value l_26746 = Value(array());
{ Box* i_26747 = box(Value(0.0));
for (bool t53016 = false;; t53016 = true) { if (t53016) { i_26747 = box(i_26747->v); (i_26747->v = Value((num(i_26747->v) + 1.0)));
 } if (!({ Value t53017 = i_26747->v; less(t53017, get(q2_26745, NM(1548), SITE(33426)), 0); })) break;
{
Value x02_26748 = ({ Value t53018 = get(q2_26745, NM(1547), SITE(33427)); element(t53018, i_26747->v); }); Value x12_26749 = ({ Value t53019 = get(q2_26745, NM(1547), SITE(33428)); element(t53019, add(i_26747->v, Value(1.0))); }); double n3_26750 = Jround(({ double t53020 = (num(x12_26749) - num(x02_26748)); (t53020 / G.P12_2488); })); double W6_26751 = ((num(x12_26749) - num(x02_26748)) / n3_26750);
{ double j_26752 = 0.0;
for (; (j_26752 < n3_26750); (j_26752 = (j_26752 + 1.0))) {
{
Value k_26753 = ({ const Value t53022[] = {q2_26745, i_26747->v, Value(j_26752)}; call(G.panelAt_2503, undefined, t53022, uint32_t(3)); }); double raw_26754 = ({ double t53029 = Jmod(num(({ Value t53025 = ({ Value t53024 = ({ const Value t53023[] = {q2_26745}; call(G.sum2_2504, undefined, t53023, uint32_t(1)); }); add(t53024, Value((num(i_26747->v) * 5.0))); }); add(t53025, Value(j_26752)); })), 8.0); (t53029 + (!equal(k_26753, TX(2024)) ? 0.0 : (equal(({ Value t53027; t53027 = ({ const Value t53028 = get(q2_26745, NM(1546), SITE(33430)); if (t53028.none()) goto L53026; get(t53028, NM(9), SITE(33431)); }); L53026: t53027; }), TX(1639)) ? 8.0 : (less(get(q2_26745, NM(77), SITE(33429)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_26755 = num((equal(k_26753, TX(2025)) ? i_26747->v : Value(((equal(k_26753, TX(2024)) || equal(k_26753, TX(2044))) ? raw_26754 : (equal(k_26753, TX(2049)) ? Jmod(raw_26754, 2.0) : (equal(k_26753, TX(2048)) ? Jmod(raw_26754, 5.0) : 0.0))))));
(void)({ const Value t53030 = l_26746; ({ const Value t53031[] = {made(SHAPE(492), {i_26747->v, Value(j_26752), add(x02_26748, Value(((j_26752 + 0.5) * W6_26751))), Value(W6_26751), k_26753, glue({k_26753, TX(470), Value(sd_26755)}), Value(function(w3149, "paint", 1, {k_26753, Value(sd_26755), q2_26745, Value(reinterpret_cast<uint64_t>(i_26747), 0)}, 2))})}; invoke(t53030, NM(5), SITE(33432), t53031, uint32_t(1)); }); });
}
} }
}
} }
return l_26746;
}
// span6 87139
Value f3179(double G14_26964, Value K_26917, Value PX_26931, Value z_26919, Value box10_26936, Value dz_26930, Value f3_26929, Value right_26935) { 
return listed({Value((std::floor((({ Value t53629 = get(K_26917, NM(81), SITE(33798)); (num(t53629) - (({ double t53628 = ({ Value t53627 = ({ const Value t53626[] = {get(K_26917, NM(81), SITE(33799)), z_26919}; call(PX_26931, undefined, t53626, uint32_t(2)); }); (num(t53627) - num(get(box10_26936, NM(0), SITE(33800)))); }); (t53628 * num(add(z_26919, dz_26930))); }) / num(f3_26929))); }) / G14_26964)) - 2.0)), Value((std::ceil((num(({ Value t53632 = get(K_26917, NM(81), SITE(33801)); add(t53632, Value((({ double t53631 = (num(right_26935) - num(({ const Value t53630[] = {get(K_26917, NM(81), SITE(33802)), z_26919}; call(PX_26931, undefined, t53630, uint32_t(2)); }))); (t53631 * num(add(z_26919, dz_26930))); }) / num(f3_26929)))); })) / G14_26964)) + 2.0))});
}
// function 89552
Value w3294(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double w_27867 = num(c.fn->held_()[1]); const Value s2_27869 = c.fn->held_()[2];  Value K2_27887 = c[0]; Value P15_27888 = c[1]; 
return ({ const Value t55568[] = {K2_27887, P15_27888, add(a2_27866, Value((w_27867 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t55569[] = {listed({TX(2098), TX(2076), TX(2099)}), ({ const Value t55570[] = {s2_27869, Value(9.0)}; call(G.hash_29, undefined, t55570, uint32_t(2)); })}; call(G.pickOf2_2694, undefined, t55569, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2652, undefined, t55568, uint32_t(10)); });
}
// r 90179
Value f3364(double n3_28350, Value world_28332, Box* i_28344) { Globals& G = *now_; 
return ({ const Value t56715[] = {get(world_28332, NM(72), SITE(35462)), Value((4700.0 + n3_28350)), i_28344->v}; call(G.hash_29, undefined, t56715, uint32_t(3)); });
}
// function 91211
Value w3441(const Call& c) { (void)c;     Value __28984 = c[0]; Value k_28985 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_28985) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_28985) * 17.0) / 11.0))), Value(2.8)})});
}
// build3 95490
Value f3516(Value sc_29538, Value L2_29539, Value out7_29540, Value step3_29541, Value fine_29542) { Globals& G = *now_; 
Value w_29543 = get(sc_29538, NM(32), SITE(37005)); Value S03_29544 = get(out7_29540, NM(81), SITE(37006)); Value S110_29545 = add(S03_29544, get(out7_29540, NM(11), SITE(37007)));
for (Walk t59802(get(out7_29540, NM(83), SITE(37008))); t59802.next();) { Value g_29546 = t59802.now();
{
if (((!equal(get(g_29546, NM(9), SITE(37009)), TX(43)) || less(get(g_29546, NM(82), SITE(37010)), S03_29544, 2)) || less(get(g_29546, NM(81), SITE(37011)), S110_29545, 3))) {
continue;
}
double a2_29547 = Jmax(num(get(g_29546, NM(81), SITE(37012))), num(S03_29544)); double b_29548 = Jmin(num(get(g_29546, NM(82), SITE(37013))), num(S110_29545)); Value l_29549 = listed({Value(a2_29547)});
{ Value s2_29558 = add(S03_29544, step3_29541);
for (; less(s2_29558, Value(b_29548), 0); (void)(s2_29558 = add(s2_29558, step3_29541))) {
if (less(s2_29558, Value((a2_29547 + 0.5)), 1)) {
(void)({ const Value t59804 = l_29549; ({ const Value t59805[] = {s2_29558}; invoke(t59804, NM(5), SITE(37014), t59805, uint32_t(1)); }); });
}
} }
(void)({ const Value t59806 = l_29549; ({ const Value t59807[] = {Value(b_29548)}; invoke(t59806, NM(5), SITE(37015), t59807, uint32_t(1)); }); });
Value C3_29550 = construct(global(NM(369), SITE(37016)), nullptr, uint32_t(0)); Value lo_29553 = Value(function(w3519, "lo", 1, {}, 2)); Value ro_29554 = Value(function(w3520, "ro", 1, {}, 2)); Value roof4_29556 = (less(get(sc_29538, NM(300), SITE(37017)), Value(0.2), 1) ? f3521(({ const Value t59808[] = {G.CON_2886, Value(0.9)}; call(G.dim2_2887, undefined, t59808, uint32_t(2)); }), sc_29538) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_29557 = ({ const Value t59809[] = {G.CON_2886, Value(0.42)}; call(G.dim2_2887, undefined, t59809, uint32_t(2)); });
{ double i_29567 = 0.0;
for (; ({ double t59811 = (i_29567 + 1.0); less(Value(t59811), lengthOf(l_29549, SITE(37018)), 0); }); (i_29567 = (i_29567 + 1.0))) {
{
Value p_29568 = f3517(element(l_29549, i_29567), C3_29550, sc_29538, out7_29540); Value q2_29569 = f3517(element(l_29549, (i_29567 + 1.0)), C3_29550, sc_29538, out7_29540);
(void)f3522(lo_29553, (-0.4), lo_29553, G.ROOF4_2883, shade8_29557, MISSING, L2_29539, p_29568, q2_29569, out7_29540);
(void)({ double t59813 = G.ROOF4_2883; double t59814 = G.ROOF4_2883; f3522(lo_29553, t59813, ro_29554, t59814, ({ const Value t59812[] = {G.CON_2886, Value(0.32)}; call(G.dim2_2887, undefined, t59812, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ double t59816 = G.ROOF4_2883; double t59817 = (G.ROOF4_2883 + 1.0); f3522(ro_29554, t59816, ro_29554, t59817, ({ const Value t59815[] = {G.CON_2886, Value(0.8)}; call(G.dim2_2887, undefined, t59815, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ Value t59818 = Value(function(w3523, "", 1, {ro_29554}, 2)); double t59819 = G.ROOF4_2883; Value t59820 = Value(function(w3524, "", 1, {ro_29554}, 2)); double t59821 = (G.ROOF4_2883 + 1.0); f3522(t59818, t59819, t59820, t59821, G.CON_2886, MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ double t59823 = G.ROOF4_2883; Value t59824 = Value(function(w3525, "", 1, {ro_29554}, 2)); double t59825 = G.ROOF4_2883; f3522(ro_29554, t59823, t59824, t59825, ({ const Value t59822[] = {G.CON_2886, Value(0.3)}; call(G.dim2_2887, undefined, t59822, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ Value t59826 = Value(function(w3526, "", 1, {ro_29554}, 2)); double t59827 = (G.ROOF4_2883 + 1.0); Value t59828 = Value(function(w3527, "", 1, {lo_29553}, 2)); double t59829 = (G.TOP4_2884 + 0.3); f3522(t59826, t59827, t59828, t59829, roof4_29556, (less(get(sc_29538, NM(300), SITE(37019)), Value(0.2), 1) ? 3.0 : 0.0), L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ Value t59831 = Value(function(w3528, "", 1, {lo_29553}, 2)); f3522(lo_29553, 0.0, t59831, 0.16, ({ const Value t59830[] = {G.CON_2886, Value(0.5)}; call(G.dim2_2887, undefined, t59830, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
}
} }
for (Walk t59832(listed({get(g_29546, NM(81), SITE(37020)), get(g_29546, NM(82), SITE(37021))})); t59832.next();) { Value s2_29583 = t59832.now();
if ((less(s2_29583, S03_29544, 3) && less(s2_29583, S110_29545, 0))) {
{
Value p_29584 = f3517(s2_29583, C3_29550, sc_29538, out7_29540); Value r_29586 = add(f3520(p_29584), Value(0.4)); double k_29587 = f3519(p_29584);
(void)({ double t59833 = G.ROOF4_2883; double t59834 = G.ROOF4_2883; double t59835 = (G.ROOF4_2883 + 1.0); double t59836 = (G.TOP4_2884 + 0.1); f3529((k_29587 - 0.5), t59833, r_29586, t59834, t59835, t59836, G.CON_2886, L2_29539, p_29584, out7_29540); });
(void)({ double t59837 = G.ROOF4_2883; double t59838 = G.ROOF4_2883; f3529((k_29587 - 0.5), (-1.0), Value(k_29587), (-1.0), t59837, t59838, G.CON_2886, L2_29539, p_29584, out7_29540); });
(void)({ double t59840 = (G.TOP4_2884 + 0.5); double t59841 = (G.TOP4_2884 + 3.6); f3529((k_29587 - 7.0), (-1.0), Value((k_29587 - 0.5)), (-1.0), t59840, t59841, ({ const Value t59839[] = {G.CON_2886, Value(0.94)}; call(G.dim2_2887, undefined, t59839, uint32_t(2)); }), L2_29539, p_29584, out7_29540); });
(void)({ double t59842 = (num(r_29586) - 0.6); double t59843 = G.ROOF4_2883; double t59844 = G.ROOF4_2883; f3529(t59842, 0.0, r_29586, 0.0, t59843, t59844, G.CON_2886, L2_29539, p_29584, out7_29540); });
}
}
}
if (!truthy(fine_29542)) {
continue;
}
{ double s2_29595 = ({ double t59847 = std::ceil((a2_29547 / G.BAY2_2885)); (t59847 * G.BAY2_2885); });
for (; (s2_29595 < b_29548); (void)(s2_29595 = ({ double t59845 = s2_29595; (t59845 + G.BAY2_2885); }))) {
{
Value p_29596 = f3517(Value(s2_29595), C3_29550, sc_29538, out7_29540);
(void)({ const Value t59848 = sc_29538; ({ const Value t59849[] = {L2_29539, p_29596, Value(function(w3530, "", 3, {out7_29540}, 2)), add(f3520(p_29596), Value(0.2)), Value(0.44), Value(G.ROOF4_2883), Value(0.55), G.CON_2886}; invoke(t59848, NM(849), SITE(37022), t59849, uint32_t(8)); }); });
(void)({ const Value t59850 = L2_29539; ({ const Value t59851[] = {f3518(p_29596, Value((f3519(p_29596) + 0.03)), 0.0, out7_29540), ({ Value t59852 = f3517(Value(Jmin(b_29548, (s2_29595 + 0.5))), C3_29550, sc_29538, out7_29540); f3518(t59852, Value((f3519(p_29596) + 0.03)), 0.0, out7_29540); }), ({ Value t59853 = f3517(Value(Jmin(b_29548, (s2_29595 + 0.5))), C3_29550, sc_29538, out7_29540); double t59854 = (f3519(p_29596) + 0.03); f3518(t59853, Value(t59854), G.ROOF4_2883, out7_29540); }), ({ double t59855 = (f3519(p_29596) + 0.03); f3518(p_29596, Value(t59855), G.ROOF4_2883, out7_29540); }), ({ const Value t59856[] = {G.CON_2886, Value(0.54)}; call(G.dim2_2887, undefined, t59856, uint32_t(2)); }), Value(3.0)}; invoke(t59850, NM(1588), SITE(37023), t59851, uint32_t(6)); }); });
double y_29597 = (G.ROOF4_2883 - 0.05);
for (Walk t59857(listed({listed({Value(f3519(p_29596)), f3520(p_29596)})})); t59857.next();) { const Value t59858 = listOf(t59857.now()); Value o_29601 = element(t59858, 0.0); Value e_29602 = element(t59858, 1.0);
(void)({ const Value t59859 = L2_29539; ({ const Value t59860[] = {f3518(p_29596, o_29601, (y_29597 - 0.28), out7_29540), f3518(p_29596, e_29602, (y_29597 - 0.28), out7_29540), f3518(p_29596, e_29602, y_29597, out7_29540), f3518(p_29596, o_29601, y_29597, out7_29540), ({ const Value t59861[] = {G.CON_2886, Value(0.46)}; call(G.dim2_2887, undefined, t59861, uint32_t(2)); }), Value(3.0)}; invoke(t59859, NM(1588), SITE(37024), t59860, uint32_t(6)); }); });
}
}
} }
{ double s2_29603 = (std::ceil((a2_29547 / 14.0)) * 14.0);
for (; (s2_29603 < b_29548); (void)(s2_29603 = (s2_29603 + 14.0))) {
{
Value p_29604 = f3517(Value(s2_29603), C3_29550, sc_29538, out7_29540); double o_29605 = ((-num(get(p_29604, NM(1628), SITE(37025)))) + 1.4);
(void)({ const Value t59863 = L2_29539; ({ const Value t59864[] = {f3518(p_29604, Value((o_29605 - 0.3)), (G.ROOF4_2883 - 0.3), out7_29540), f3518(p_29604, Value((o_29605 + 0.3)), (G.ROOF4_2883 - 0.3), out7_29540), ({ Value t59865 = f3517(Value(Jmin(b_29548, (s2_29603 + 1.4))), C3_29550, sc_29538, out7_29540); f3518(t59865, Value((o_29605 + 0.3)), (G.ROOF4_2883 - 0.3), out7_29540); }), ({ Value t59866 = f3517(Value(Jmin(b_29548, (s2_29603 + 1.4))), C3_29550, sc_29538, out7_29540); f3518(t59866, Value((o_29605 - 0.3)), (G.ROOF4_2883 - 0.3), out7_29540); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t59863, NM(1588), SITE(37026), t59864, uint32_t(6)); }); });
(void)({ const Value t59867 = get(out7_29540, NM(218), SITE(37027)); ({ const Value t59868[] = {made(SHAPE(549), {f3518(p_29604, Value(o_29605), (G.ROOF4_2883 - 0.4), out7_29540), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3518(p_29604, Value((o_29605 + 1.5)), 0.05, out7_29540)})}; invoke(t59867, NM(5), SITE(37028), t59868, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 98599
Value w3691(const Call& c) { (void)c;     Value a2_30592 = c[0]; Value b2_30593 = c[1]; 
return Value((num(a2_30592) - num(b2_30593)));
}
// body 98758
Value w3711(const Call& c) { (void)c;   const Value at11_30720 = c.fn->held_()[0]; const Value ex_30718 = c.fn->held_()[1]; const Value eb_30719 = c.fn->held_()[2]; const Value H5_30710 = c.fn->held_()[3];  Value s2_30724 = c[0]; 
return made(SHAPE(561), {at11_30720, ex_30718, eb_30719, get(H5_30710, NM(308), SITE(38774)), Value((truthy(({ const Value t61958 = ({ const Value t61957 = get(s2_30724, NM(1108), SITE(38775)); truthy(t61957) ? t61957 : Value(equal(get(s2_30724, NM(1640), SITE(38776)), TX(2240))); }); truthy(t61958) ? t61958 : Value(equal(get(s2_30724, NM(1640), SITE(38777)), TX(1968))); })) ? 0.0 : 8.0))});
}
// bone2 99181
Value f3756(Value l_30998, double T4_30999, Value col_31000, Value tone3_30990, double w_30993, Value c2_30987) { Globals& G = *now_; 
for (Walk t62402(listed({listed({({ const Value t62404[] = {G.DARK5_3044}; call(tone3_30990, undefined, t62404, uint32_t(1)); }), Value((T4_30999 + (w_30993 * 1.6)))}), listed({col_31000, Value(T4_30999)})})); t62402.next();) { const Value t62403 = listOf(t62402.now()); Value a2_31001 = element(t62403, 0.0); Value b_31002 = element(t62403, 1.0);
{
(void)({ const Value t62405 = a2_31001; set(c2_30987, NM(131), t62405, SITE(39081)); t62405; });
(void)({ const Value t62406 = b_31002; set(c2_30987, NM(135), t62406, SITE(39082)); t62406; });
(void)({ const Value t62407 = c2_30987; invoke(t62407, NM(132), SITE(39083), nullptr, uint32_t(0)); });
(void)({ const Value t62408 = l_30998; ({ const Value t62409[] = {Value(function(w3757, "", 2, {c2_30987}, 2))}; invoke(t62408, NM(12), SITE(39084), t62409, uint32_t(1)); }); });
(void)({ const Value t62410 = c2_30987; invoke(t62410, NM(136), SITE(39085), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101991
Value w3866(const Call& c) { (void)c;   const Value n3_31680 = c.fn->held_()[0]; const Value K_31660 = c.fn->held_()[1]; const double back4_31662 = num(c.fn->held_()[2]);  Value w_31681 = c[0]; 
return made(SHAPE(576), {Value(((num(({ Value t63382 = (truthy(n3_31680) ? element(get(element(get(K_31660, NM(506), SITE(39618)), 0.0), NM(409), SITE(39619)), 0.0) : Value(0.0)); add(t63382, element(w_31681, 0.0)); })) * 100.0) - back4_31662)), Value((num(element(w_31681, 1.0)) * 100.0))});
}
// function 102411
Value w3952(const Call& c) { (void)c;     Value v_32130 = c[0]; Value q2_32131 = c[1]; 
return add(v_32130, element(get(q2_32131, NM(571), SITE(40160)), 1.0));
}
// function 102473
Value w3969(const Call& c) { (void)c;     Value p_32183 = c[0]; 
return p_32183;
}
// function 102762
Value w4023(const Call& c) { (void)c;     Value p_32512 = c[0]; 
return element(p_32512, 0.0);
}
// roofglass 107684
Value f4089(Value P14_32828) { Globals& G = *now_; 
Value d_32829 = TX(2355);
(void)({ const Value t65715 = P14_32828; ({ const Value t65716[] = {d_32829, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t65715, NM(154), SITE(40701), t65716, uint32_t(2)); }); });
(void)({ const Value t65717 = P14_32828; ({ const Value t65718[] = {d_32829, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t65717, NM(192), SITE(40702), t65718, uint32_t(4)); }); });
for (Walk t65719(listed({Value(0.0), Value(40.0), Value(80.0)})); t65719.next();) { Value x_32830 = t65719.now();
(void)({ const Value t65720 = P14_32828; ({ const Value t65721[] = {glue({TX(2295), Value((num(x_32830) * 1.2)), TX(2356), ({ const Value t65722[] = {Value((num(x_32830) * 0.95))}; call(G.N4_3159, undefined, t65722, uint32_t(1)); }), TX(2357)}), Value(2.4), TX(1339), Value(1.0)}; invoke(t65720, NM(1709), SITE(40703), t65721, uint32_t(4)); }); });
}
return undefined;
}
// print 135952
Value f4237(Value x_33777, Value X_33778, double y_33779, Value k_33780, Value d_33781, Value wet6_33782, Value col_33783) { if (missing(col_33783)) col_33783 = TX(2543); 
double h4_33784 = Jmax(1.05, (0.026 * num(k_33780)));
(void)({ const Value t67697 = x_33777; invoke(t67697, NM(54), SITE(41841), nullptr, uint32_t(0)); });
(void)({ const Value t67698 = x_33777; ({ const Value t67699[] = {X_33778, Value(y_33779)}; invoke(t67698, NM(153), SITE(41842), t67699, uint32_t(2)); }); });
(void)({ const Value t67700 = x_33777; ({ const Value t67701[] = {Value((num(d_33781) * num(k_33780))), Value(h4_33784)}; invoke(t67700, NM(128), SITE(41843), t67701, uint32_t(2)); }); });
(void)({ const Value t67702 = glue({TX(73), col_33783, TX(25), Value((0.88 * num(wet6_33782))), TX(74)}); set(x_33777, NM(49), t67702, SITE(41844)); t67702; });
(void)({ const Value t67703 = x_33777; invoke(t67703, NM(132), SITE(41845), nullptr, uint32_t(0)); });
(void)({ const Value t67704 = x_33777; ({ const Value t67705[] = {Value((-0.035)), Value((-0.55))}; invoke(t67704, NM(139), SITE(41846), t67705, uint32_t(2)); }); });
(void)({ const Value t67706 = x_33777; ({ const Value t67707[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t67706, NM(334), SITE(41847), t67707, uint32_t(6)); }); });
(void)({ const Value t67708 = x_33777; ({ const Value t67709[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t67708, NM(334), SITE(41848), t67709, uint32_t(6)); }); });
(void)({ const Value t67710 = x_33777; ({ const Value t67711[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t67710, NM(322), SITE(41849), t67711, uint32_t(4)); }); });
(void)({ const Value t67712 = x_33777; invoke(t67712, NM(137), SITE(41850), nullptr, uint32_t(0)); });
(void)({ const Value t67713 = x_33777; ({ const Value t67714[] = {Value((-0.075)), Value((-0.6))}; invoke(t67713, NM(139), SITE(41851), t67714, uint32_t(2)); }); });
(void)({ const Value t67715 = x_33777; ({ const Value t67716[] = {Value((-0.075)), Value(0.6)}; invoke(t67715, NM(138), SITE(41852), t67716, uint32_t(2)); }); });
(void)({ const Value t67717 = x_33777; ({ const Value t67718[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t67717, NM(322), SITE(41853), t67718, uint32_t(4)); }); });
(void)({ const Value t67719 = x_33777; ({ const Value t67720[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t67719, NM(322), SITE(41854), t67720, uint32_t(4)); }); });
(void)({ const Value t67721 = x_33777; invoke(t67721, NM(134), SITE(41855), nullptr, uint32_t(0)); });
(void)({ const Value t67722 = x_33777; invoke(t67722, NM(61), SITE(41856), nullptr, uint32_t(0)); });
return undefined;
}
// function 139459
Value w4274(const Call& c) { Globals& G = *now_; (void)c;     Value k2_34002 = c[0]; 
return get(element(G.KITS_161, k2_34002), NM(18), SITE(42302));
}
// bodily 139084
bool f4313(Value x_34106, Box* FAULTS2_33826) { 
return equal(get(element(FAULTS2_33826->v, get(x_34106, NM(154), SITE(42596))), NM(1693), SITE(42597)), TX(1430));
}
Value w4313(const Call& c) { (void)c; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4313(c[0], FAULTS2_33826)); }
// idle 139315
Value w4342(const Call& c) { (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_33892 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_34192 = c[0]; Value id_34193 = c[1]; 
(void)({ const Value t68629[] = {s2_34192}; call(free4_33862, undefined, t68629, uint32_t(1)); });
Value c2_34194 = ({ const Value t68630[] = {s2_34192, id_34193}; call(own8_33837->v, undefined, t68630, uint32_t(2)); });
(void)({ const Value t68631[] = {({ const Value t68636 = ({ Value t68633; t68633 = ({ const Value t68634 = c2_34194; if (t68634.none()) goto L68632; get(t68634, NM(1818), SITE(42835)); }); L68632: t68633; }); !truthy(t68636) ? t68636 : ({ const Value t68635[] = {s2_34192, c2_34194}; call(ready6_33838->v, undefined, t68635, uint32_t(2)); }); }), TX(2769)}; call(need3_33833, undefined, t68631, uint32_t(2)); });
(void)f4257(s2_34192, c2_34194, TX(2727), stamp3_33836, note2_33829);
return undefined;
}
// pay 139756
Value f4379(Value s2_34273, Value v_34274, Value what_34275) { 
(void)(v_34274 = Value(Jround(num(v_34274))));
(void)({ const Value t68846 = s2_34273; const Value t68848 = get(t68846, NM(852), SITE(43038)); const Value t68849 = add(t68848, v_34274); set(t68846, NM(852), t68849, SITE(43039)); t68849; });
(void)({ Value t68853 = get(s2_34273, NM(1839), SITE(43041)); ({ const Value t68852 = ({ Value t68851 = ({ const Value t68850 = element(get(s2_34273, NM(1839), SITE(43040)), what_34275); truthy(t68850) ? t68850 : Value(0.0); }); add(t68851, v_34274); }); put(t68853, what_34275, t68852); t68852; }); });
if (truthy(v_34274)) {
{
(void)({ const Value t68856 = ({ const Value t68855 = s2_34273; Value t68854 = get(t68855, NM(1914), SITE(43042)); if (!truthy(t68854)) { t68854 = Value(array()); set(t68855, NM(1914), t68854, SITE(43043)); } t68854; }); ({ const Value t68857[] = {listed({what_34275, v_34274})}; invoke(t68856, NM(5), SITE(43044), t68857, uint32_t(1)); }); });
if (truthy(get(s2_34273, NM(1899), SITE(43045)))) {
(void)({ const Value t68860 = ({ const Value t68859 = get(s2_34273, NM(1899), SITE(43048)); Value t68858 = get(t68859, NM(1914), SITE(43046)); if (!truthy(t68858)) { t68858 = Value(array()); set(t68859, NM(1914), t68858, SITE(43047)); } t68858; }); ({ const Value t68861[] = {listed({what_34275, v_34274})}; invoke(t68860, NM(5), SITE(43049), t68861, uint32_t(1)); }); });
}
}
}
return v_34274;
}
Value w4379(const Call& c) { (void)c;  return Value(f4379(c[0], c[1], c[2])); }
// function 140058
Value w4411(const Call& c) { (void)c;   const Value id2_34401 = c.fn->held_()[0];  Value g_34402 = c[0]; 
return Value(equal(get(g_34402, NM(1682), SITE(43345)), id2_34401));
}
// run7 141301
Value w4465(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34596 = c[0]; Value name_34597 = c[1]; Value x_34598 = restArgs(c, 2); 
if (!truthy(element(G.A2_4293, name_34597))) {
(void)({ const Value t69892[] = {add(TX(2980), name_34597)}; call(G.stop_4288, undefined, t69892, uint32_t(1)); });
}
(void)({ const Value t69893 = Value(array()); set(s2_34596, NM(1914), t69893, SITE(43927)); t69893; });
(void)eraseName(s2_34596, NM(1003));
(void)({ const Value t69894 = G.A2_4293; const Value t69895 = element(t69894, name_34597); ({ Arr* t69896 = array(2); t69896->push(s2_34596); spread(t69896, x_34598); const Value t69896r = call(t69895, t69894, t69896->a, uint32_t(t69896->n)); keep(t69896); t69896r; }); });
return s2_34596;
}
// function 141380
Value w4476(const Call& c) { (void)c;     Value l_34633 = c[0]; 
return get(l_34633, NM(1919), SITE(44079));
}
// nextRound 141503
Value f4490(Value s2_34665) { Globals& G = *now_; 
Value e_34666 = get(s2_34665, NM(1899), SITE(44277));
if (truthy(({ const Value t70260 = ({ const Value t70259 = get(e_34666, NM(40), SITE(44278)); !truthy(t70259) ? t70259 : Value(!equal(get(e_34666, NM(9), SITE(44279)), TX(3020))); }); !truthy(t70260) ? t70260 : Value(!equal(get(e_34666, NM(9), SITE(44280)), TX(2934))); }))) {
{
(void)({ const Value t70261 = f4495(s2_34665, e_34666, (truthy(get(e_34666, NM(1977), SITE(44282))) ? get(e_34666, NM(1967), SITE(44281)) : TX(2701))); set(e_34666, NM(1969), t70261, SITE(44283)); t70261; });
if (truthy(get(e_34666, NM(1977), SITE(44284)))) {
{
Value k2_34668 = ({ const Value t70267 = ({ const Value t70265 = ({ const Value t70262[] = {s2_34665, ({ const Value t70263 = get(e_34666, NM(1969), SITE(44285)); ({ const Value t70264[] = {Value(function(w4491, "", 2, {}, 2))}; invoke(t70263, NM(41), SITE(44286), t70264, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t70262, uint32_t(2)); }); ({ const Value t70266[] = {Value(function(w4492, "", 2, {e_34666}, 2))}; invoke(t70265, NM(21), SITE(44287), t70266, uint32_t(1)); }); }); ({ const Value t70268[] = {Value(function(w4493, "", 1, {e_34666}, 2))}; invoke(t70267, NM(4), SITE(44288), t70268, uint32_t(1)); }); }); Value at11_34669 = ({ const Value t70271 = ({ const Value t70269 = k2_34668; ({ const Value t70270[] = {Value(function(w4494, "", 1, {e_34666}, 2))}; invoke(t70269, NM(326), SITE(44289), t70270, uint32_t(1)); }); }); !t70271.none() ? t70271 : element(k2_34668, 0.0); });
(void)({ const Value t70272 = TX(2701); put(get(e_34666, NM(1969), SITE(44290)), at11_34669, t70272); t70272; });
(void)({ const bool t70273 = false; set(e_34666, NM(1977), Value(t70273), SITE(44291)); t70273; });
}
}
}
}
({ const Value t70274 = e_34666; const Value t70276 = get(t70274, NM(40), SITE(44292)); const double t70277 = (num(t70276) + 1.0); set(t70274, NM(40), Value(t70277), SITE(44293)); t70277; });
Value k_34667 = ({ const Value t70278 = get(e_34666, NM(1969), SITE(44294)); ({ const Value t70279[] = {TX(2701)}; invoke(t70278, NM(328), SITE(44295), t70279, uint32_t(1)); }); });
if (!equal(get(e_34666, NM(9), SITE(44296)), TX(3020))) {
(void)({ const Value t70282 = ({ const Value t70281 = ({ Value t70280 = get(e_34666, NM(1969), SITE(44297)); element(t70280, double(i32(num(k_34667)) ^ i32(1.0))); }); !t70281.none() ? t70281 : null; }); set(e_34666, NM(1967), t70282, SITE(44298)); t70282; });
}
(void)({ const Value t70283 = TX(3061); set(e_34666, NM(1681), t70283, SITE(44299)); t70283; });
(void)({ const Value t70284 = TX(26); set(e_34666, NM(988), t70284, SITE(44300)); t70284; });
(void)({ const Value t70285 = null; set(e_34666, NM(1791), t70285, SITE(44301)); t70285; });
(void)({ const Value t70289 = ({ const Value t70288 = ({ const Value t70287 = ({ const Value t70286 = null; set(e_34666, NM(1915), t70286, SITE(44302)); t70286; }); set(e_34666, NM(1978), t70287, SITE(44303)); t70287; }); set(e_34666, NM(1979), t70288, SITE(44304)); t70288; }); set(e_34666, NM(1980), t70289, SITE(44305)); t70289; });
(void)({ const Value t70290 = (truthy(get(e_34666, NM(1967), SITE(44306))) ? f4496(s2_34665, e_34666, undefined) : null); set(e_34666, NM(1968), t70290, SITE(44307)); t70290; });
return undefined;
}
// car3 142230
Value f4558(Value c2_34926) { Globals& G = *now_; 
if ((!truthy(c2_34926) || !truthy(({ Value t71422 = G.CARS3_4143; element(t71422, get(c2_34926, NM(78), SITE(45535))); })))) {
return undefined;
}
Value w_34927 = ({ const Value t71423[] = {Value((1.0 - (num(({ Value t71425 = ({ Value t71424 = get(c2_34926, NM(1780), SITE(45536)); add(t71424, get(c2_34926, NM(1800), SITE(45537))); }); add(t71425, get(c2_34926, NM(31), SITE(45538))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp28_4128, undefined, t71423, uint32_t(3)); });
(void)({ const Value t71427 = c2_34926; Value t71426 = get(t71427, NM(1822), SITE(45539)); if (t71426.none()) { t71426 = Value((Jround((({ double t71432 = ({ Value t71430 = ({ const Value t71429 = ({ Value t71428 = G.ODO_4207; element(t71428, get(c2_34926, NM(78), SITE(45541))); }); truthy(t71429) ? t71429 : Value(0.0); }); (num(t71430) * (0.65 + (0.7 * num(w_34927)))); }); (t71432 * (0.9 + (0.02 * ({ const double t71431 = Jmod((num(get(c2_34926, NM(1), SITE(45542))) * 7.0), 10.0); truthy(t71431) ? t71431 : 0.0; })))); }) / 100.0)) * 100.0)); set(t71427, NM(1822), t71426, SITE(45540)); } t71426; });
(void)({ const Value t71434 = c2_34926; Value t71433 = get(t71434, NM(1205), SITE(45543)); if (t71433.none()) { t71433 = get(c2_34926, NM(1822), SITE(45545)); set(t71434, NM(1205), t71433, SITE(45544)); } t71433; });
(void)({ const Value t71436 = c2_34926; Value t71435 = get(t71436, NM(1863), SITE(45546)); if (t71435.none()) { t71435 = Value(Jround(Jmin(45.0, (num(({ const Value t71437 = get(c2_34926, NM(1423), SITE(45548)); truthy(t71437) ? t71437 : Value(0.0); })) * 0.5)))); set(t71436, NM(1863), t71435, SITE(45547)); } t71435; });
return undefined;
}
Value w4558(const Call& c) { (void)c;  return Value(f4558(c[0])); }
// function 142260
Value w4575(const Call& c) { (void)c;   const Value day17_34964 = c.fn->held_()[0];  Value r_34968 = c[0]; 
return Value(equal(get(get(r_34968, NM(524), SITE(45687)), NM(223), SITE(45688)), day17_34964));
}
// function 144744
Value w4776(const Call& c) { Globals& G = *now_; (void)c;   const double w_35666 = num(c.fn->held_()[0]); const double h4_35667 = num(c.fn->held_()[1]); const Value lo_35674 = c.fn->held_()[2]; const Value up6_35673 = c.fn->held_()[3]; const Value wet6_35671 = c.fn->held_()[4]; const Value z_35675 = c.fn->held_()[5]; const Value t_35669 = c.fn->held_()[6]; const Value s2_35668 = c.fn->held_()[7]; const Value d_35670 = c.fn->held_()[8];  Value p2_35680 = c[0]; 
(void)({ const Value t73195 = p2_35680; ({ const Value t73196[] = {Value(0.0), Value(0.0), Value(w_35666), Value(h4_35667), ({ const Value t73197 = p2_35680; ({ const Value t73198[] = {Value(0.0), Value((h4_35667 * 0.3)), Value(0.0), Value(h4_35667), listed({Value(0.0), ({ const Value t73199[] = {lo_35674}; call(G.css9_4466, undefined, t73199, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t73200[] = {up6_35673}; call(G.css9_4466, undefined, t73200, uint32_t(1)); })})}; invoke(t73197, NM(192), SITE(46670), t73198, uint32_t(6)); }); }), Value(0.0)}; invoke(t73195, NM(97), SITE(46671), t73196, uint32_t(6)); }); });
(void)({ const Value t73201 = p2_35680; ({ const Value t73202[] = {glue({TX(3768), Value((h4_35667 * 0.34)), TX(1501), Value((w_35666 * 0.4)), TX(183), Value((h4_35667 * 0.52)), TX(183), Value(w_35666), TX(183), Value((h4_35667 * 0.36)), TX(3769)}), f4772((equal(wet6_35671, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_35670), Value(0.0)}; invoke(t73201, NM(755), SITE(46672), t73202, uint32_t(3)); }); });
(void)({ const Value t73203 = p2_35680; ({ const Value t73204[] = {glue({TX(3768), Value((h4_35667 * 0.25)), TX(1501), Value((w_35666 * 0.6)), TX(183), Value((h4_35667 * 0.33)), TX(183), Value(w_35666), TX(183), Value((h4_35667 * 0.22)), TX(3769)}), f4772((equal(wet6_35671, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_35675, TX(3770)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_35670), Value(0.0)}; invoke(t73203, NM(755), SITE(46673), t73204, uint32_t(3)); }); });
(void)({ const Value t73205 = p2_35680; ({ const Value t73206[] = {Value((w_35666 * 0.72)), Value((h4_35667 * 0.2)), Value(function(w4777, "", 1, {z_35675, t_35669, d_35670}, 2))}; invoke(t73205, NM(404), SITE(46674), t73206, uint32_t(3)); }); });
(void)({ const Value t73207 = p2_35680; ({ const Value t73208[] = {listed({listed({Value(0.0), Value((h4_35667 * 0.47))}), listed({Value((w_35666 * 0.62)), Value((h4_35667 * 0.46))})}), f4772(listed({Value(200.0), Value(200.0), Value(196.0)}), d_35670), Value(0.006)}; invoke(t73207, NM(156), SITE(46675), t73208, uint32_t(3)); }); });
if (!truthy(wet6_35671)) {
(void)({ const Value t73209 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t73210[] = {Value(function(w4778, "", 2, {p2_35680, Value(h4_35667), t_35669, d_35670}, 2))}; invoke(t73209, NM(12), SITE(46676), t73210, uint32_t(1)); }); });
}
(void)({ const Value t73211 = p2_35680; ({ const Value t73212[] = {({ const Value t73213[] = {Value((w_35666 * 0.1)), Value((w_35666 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_35669) * 0.11)))))}; call(G.mix21_4423, undefined, t73213, uint32_t(3)); }), Value((h4_35667 * 0.1)), Value(function(w4780, "", 1, {t_35669, d_35670}, 2)), Value(0.0), Value(((std::cos((num(t_35669) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t73211, NM(404), SITE(46677), t73212, uint32_t(6)); }); });
if (({ Value t73214 = get(s2_35668, NM(2065), SITE(46678)); !equal(t73214, ({ 0.0; undefined; })); })) {
{
double u_35693 = (Jmod(num(t_35669), 26.0) / 9.0);
if ((u_35693 < 1.0)) {
(void)({ const Value t73215 = p2_35680; ({ const Value t73216[] = {({ const Value t73217[] = {Value((-0.2)), Value((w_35666 + 0.2)), Value(u_35693)}; call(G.mix21_4423, undefined, t73217, uint32_t(3)); }), Value(((h4_35667 * 0.8) + (0.03 * std::sin((num(t_35669) * 1.3))))), Value(function(w4781, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_35669) * 3.0))))}; invoke(t73215, NM(404), SITE(46679), t73216, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t73218 = get(s2_35668, NM(2066), SITE(46680)); !truthy(t73218) ? t73218 : Value(!equal(wet6_35671, Value(1.0))); }))) {
(void)({ const Value t73219 = p2_35680; ({ const Value t73220[] = {Value((w_35666 * 0.3)), Value((h4_35667 * 0.15)), Value(function(w4782, "", 1, {}, 2))}; invoke(t73219, NM(404), SITE(46681), t73220, uint32_t(3)); }); });
}
if ((less(d_35670, Value(0.35), 0) && !truthy(wet6_35671))) {
{ double n3_35698 = 0.0;
for (; (n3_35698 < 8.0); (n3_35698 = (n3_35698 + 1.0))) {
(void)({ const Value t73222 = p2_35680; ({ const Value t73223[] = {Value(((Jmod((n3_35698 * 37.0), 100.0) / 100.0) * w_35666)), Value((h4_35667 * (0.6 + (Jmod((n3_35698 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3481), Value(((0.35 - num(d_35670)) * 2.0)), TX(74)}), Value(0.0)}; invoke(t73222, NM(97), SITE(46682), t73223, uint32_t(6)); }); });
} }
}
if (equal(wet6_35671, Value(1.0))) {
{ double n3_35699 = 0.0;
for (; (n3_35699 < 30.0); (n3_35699 = (n3_35699 + 1.0))) {
{
double a2_35700 = ((Jmod((n3_35699 * 61.0), 100.0) / 100.0) * w_35666); double b_35701 = (h4_35667 - Jmod(({ double t73225 = ((Jmod((n3_35699 * 37.0), 100.0) / 100.0) * h4_35667); (t73225 + (num(t_35669) * 2.6)); }), h4_35667));
(void)({ const Value t73226 = p2_35680; ({ const Value t73227[] = {listed({listed({Value(a2_35700), Value(b_35701)}), listed({Value((a2_35700 - 0.008)), Value((b_35701 - 0.05))})}), TX(3483), Value(0.004)}; invoke(t73226, NM(156), SITE(46683), t73227, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_35671, Value(2.0))) {
{ double n3_35702 = 0.0;
for (; (n3_35702 < 30.0); (n3_35702 = (n3_35702 + 1.0))) {
(void)({ const Value t73229 = p2_35680; ({ const Value t73230[] = {Value(Jmod(({ double t73232 = ((Jmod((n3_35702 * 61.0), 100.0) / 100.0) * w_35666); (t73232 + (0.03 * std::sin(({ double t73231 = (num(t_35669) * 0.8); (t73231 + n3_35702); })))); }), w_35666)), Value((h4_35667 - Jmod(({ double t73233 = ((Jmod((n3_35702 * 37.0), 100.0) / 100.0) * h4_35667); (t73233 + (num(t_35669) * 0.22)); }), h4_35667))), Value(0.012), Value(0.012), TX(3484), Value(0.0)}; invoke(t73229, NM(97), SITE(46684), t73230, uint32_t(6)); }); });
} }
}
if (equal(wet6_35671, Value(3.0))) {
(void)({ const Value t73234 = p2_35680; ({ const Value t73235[] = {Value(0.0), Value(0.0), Value(w_35666), Value(h4_35667), ({ const Value t73236[] = {({ const Value t73237[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_35670}; call(G.mixc10_4465, undefined, t73237, uint32_t(3)); }), Value(0.6)}; call(G.css9_4466, undefined, t73236, uint32_t(2)); }), Value(0.0)}; invoke(t73234, NM(97), SITE(46685), t73235, uint32_t(6)); }); });
}
return undefined;
}
// view 145076
Value w4807(const Call& c) { (void)c;   const Value near11_35788 = c.fn->held_()[0]; const Value all6_35789 = c.fn->held_()[1];  Value t_35790 = c[0]; 
return (less(t_35790, Value(8.7), 0) ? near11_35788 : all6_35789);
}
// function 146363
Value w4914(const Call& c) { (void)c;     Value p2_36113 = c[0]; 
(void)({ const Value t74610 = p2_36113; ({ const Value t74611[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3999), Value(1.0), Value(0.004)}; invoke(t74610, NM(97), SITE(47409), t74611, uint32_t(7)); }); });
(void)({ const Value t74612 = p2_36113; ({ const Value t74613[] = {TX(4023), Value(0.15), Value(0.125), Value(0.05), TX(3534)}; invoke(t74612, NM(93), SITE(47410), t74613, uint32_t(5)); }); });
(void)({ const Value t74614 = p2_36113; ({ const Value t74615[] = {TX(4024), Value(0.15), Value(0.07), Value(0.04), TX(3534)}; invoke(t74614, NM(93), SITE(47411), t74615, uint32_t(5)); }); });
(void)({ const Value t74616 = p2_36113; ({ const Value t74617[] = {TX(4025), Value(0.15), Value(0.02), Value(0.046), TX(3619)}; invoke(t74616, NM(93), SITE(47412), t74617, uint32_t(5)); }); });
return undefined;
}
// function 146868
Value w4938(const Call& c) { Globals& G = *now_; (void)c;     Value i_36200 = c[0]; 
return listed({Value((std::cos(((num(i_36200) * num(G.TAU71_4562)) / 6.0)) * 0.024)), Value((std::sin(((num(i_36200) * num(G.TAU71_4562)) / 6.0)) * 0.024))});
}
// stops 147587
Value f5000(Value c2_36380, Value d_36381) { 
const Value t75281 = c2_36380; needObject(t75281); Value P14_36382 = get(t75281, NM(601), SITE(47782)); Value G14_36383 = get(t75281, NM(398), SITE(47783)); bool v_36384 = equal(get(d_36381, NM(107), SITE(47784)), TX(4091)); double dead2_36386 = 1.6; Value X_36387 = (v_36384 ? add(get(G14_36383, NM(507), SITE(47785)), Value(0.35)) : add(get(G14_36383, NM(99), SITE(47786)), Value(0.1))); double len_36388 = 11.5;
return made(SHAPE(812), {Value(len_36388), listed({Value(0.6)}), Value((v_36384 ? dead2_36386 : (len_36388 - 0.2))), (v_36384 ? listed({Value(7.0)}) : Value(array())), Value(function(w5003, "view", 1, {Value(v_36384), G14_36383, P14_36382}, 2)), (v_36384 ? Value(array()) : listed({listed({Value(7.6), TX(4050), TX(4119)})})), ({ Arr* t75282 = array(3); t75282->push(listed({Value(dead2_36386), TX(1390), Value(5.0), Value(0.3)})); spread(t75282, (v_36384 ? Value(array()) : listed({listed({Value((dead2_36386 - 0.05)), TX(4116), Value(6.0), Value(0.4), Value((dead2_36386 + 0.9))}), listed({Value((dead2_36386 + 0.9)), TX(4117), Value(3.0), Value(0.5)}), listed({Value((dead2_36386 + 0.91)), TX(3647), Value(2.0), Value(0.5)})}))); t75282->push(listed({Value(4.5), TX(1108)})); Value{t75282}; }), Value(function(w5004, "at", 1, {G14_36383, Value(v_36384), X_36387, P14_36382, Value(dead2_36386), d_36381}, 0))});
}
Value w5000(const Call& c) { (void)c;  return Value(f5000(c[0], c[1])); }
// at 148289
Value w5180(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_37023 = truthy(c.fn->held_()[0]); const double y02_37025 = num(c.fn->held_()[1]); const double y12_37026 = num(c.fn->held_()[2]); const Value what_37018 = c.fn->held_()[3]; const Value c2_37017 = c.fn->held_()[4]; const Value mx_37027 = c.fn->held_()[5]; const double dir_37028 = num(c.fn->held_()[6]); const double F6_37022 = num(c.fn->held_()[7]); const Value X_37024 = c.fn->held_()[8]; const double up6_37021 = num(c.fn->held_()[9]); const bool lift6_37020 = truthy(c.fn->held_()[10]); const Value G14_37019 = c.fn->held_()[11];  Value t_37030 = c[0]; 
double down5_37031 = ({ Value t76410 = ({ const Value t76406[] = {t_37030, Value(0.8), Value(1.9)}; call(G.S21_4622, undefined, t76406, uint32_t(3)); }); (num(t76410) * (1.0 - (engine3_37023 ? 0.0 : ({ double t76409 = (0.5 * num(({ const Value t76407[] = {t_37030, Value(3.34), Value(3.66)}; call(G.S21_4622, undefined, t76407, uint32_t(3)); }))); (t76409 + (0.5 * num(({ const Value t76408[] = {t_37030, Value(3.78), Value(4.12)}; call(G.S21_4622, undefined, t76408, uint32_t(3)); })))); })))); }); Value y_37032 = ({ const Value t76411[] = {Value(y02_37025), Value(y12_37026), Value(down5_37031)}; call(G.mix26_4618, undefined, t76411, uint32_t(3)); }); Value show3_37033 = ({ const bool t76413 = equal(what_37018, TX(2548)); !t76413 ? Value(t76413) : ({ const Value t76412[] = {t_37030, Value(1.95), Value(3.25)}; call(G.on8_4623, undefined, t76412, uint32_t(3)); }); }); bool fresh4_37034 = less(t_37030, Value(2.6), 1); Value m3_37035 = ({ Value t76414 = get(c2_37017, NM(877), SITE(48535)); Value t76415 = listed({listed({Value(0.0), mx_37027, TX(1402), made(SHAPE(92), {TX(3642)})}), listed({Value(0.85), mx_37027, TX(3792)}), listed({Value((equal(what_37018, TX(2548)) ? 1.95 : 2.2)), mx_37027, TX(48), made(SHAPE(92), {TX(762)})}), listed({Value(3.3), mx_37027, TX(3792)}), listed({Value(4.2), mx_37027, (engine3_37023 ? TX(743) : TX(1402)), (engine3_37023 ? Value(object()) : made(SHAPE(92), {TX(3642)}))})}); f4697(t_37030, t76414, t76415, made(SHAPE(877), {Value(dir_37028), Value(F6_37022)})); });
if ((engine3_37023 && less(t_37030, Value(4.2), 1))) {
} else {
if ((less(t_37030, Value(0.85), 0) || less(t_37030, Value(4.2), 1))) {
{
double e_37036 = (Jmin((y02_37025 + 0.06), (F6_37022 + 1.9)) + (0.035 * num(({ const Value t76416[] = {t_37030, Value((less(t_37030, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4399, undefined, t76416, uint32_t(2)); }))));
(void)f4698(m3_37035, Value((num(X_37024) - (dir_37028 * 0.22))), Value(e_37036), undefined);
}
} else {
if (!truthy(show3_37033)) {
(void)({ double t76417 = (num(X_37024) - (dir_37028 * (engine3_37023 ? 0.42 : 0.34))); Value t76418 = add(y_37032, Value(0.14)); f4698(m3_37035, Value(t76417), t76418, made(SHAPE(766), {Value(1.0)})); });
} else {
{
(void)f4698(m3_37035, add(mx_37027, Value((dir_37028 * 0.34))), Value((F6_37022 + 1.42)), undefined);
(void)({ const Value t76419 = null; set(m3_37035, NM(10), t76419, SITE(48536)); t76419; });
}
}
}
}
return made(SHAPE(887), {made(SHAPE(888), {Value(up6_37021), Value(0.0)}), Value((lift6_37020 ? up6_37021 : 0.0)), Value(!lift6_37020), Value(array()), listed({m3_37035}), listed({Value(function(w5181, "", 1, {X_37024, Value(F6_37022), y_37032, Value(engine3_37023), G14_37019, Value(down5_37031), show3_37033, mx_37027, Value(dir_37028), Value(fresh4_37034)}, 2))})});
}
// function 148363
Value w5203(const Call& c) { (void)c;   const Value t_37094 = c.fn->held_()[0]; const Value hx7_37097 = c.fn->held_()[1]; const Value hy2_37098 = c.fn->held_()[2]; const bool gas_37092 = truthy(c.fn->held_()[3]);  Value p_37099 = c[0]; 
if (less(t_37094, Value(1.62), 0)) {
(void)({ const Value t76537 = p_37099; ({ const Value t76538[] = {hx7_37097, hy2_37098, Value(function(w5204, "", 1, {Value(gas_37092)}, 2))}; invoke(t76537, NM(404), SITE(48588), t76538, uint32_t(3)); }); });
}
return undefined;
}
// choose2 148791
Value f5237(Value mem_37227, Value who4_37228, Value when_37229, Value visit3_37230, Value rnd5_37231) { Globals& G = *now_; if (missing(rnd5_37231)) rnd5_37231 = get(global(NM(39), SITE(48726)), NM(1275), SITE(48727)); 
Value l_37232 = ({ const Value t76754[] = {who4_37228, when_37229}; call(G.about_4644, undefined, t76754, uint32_t(2)); });
if (!truthy(lengthOf(l_37232, SITE(48728)))) {
return null;
}
Value fresh4_37233 = ({ const Value t76755 = l_37232; ({ const Value t76756[] = {Value(function(w5238, "", 1, {visit3_37230, mem_37227}, 2))}; invoke(t76755, NM(4), SITE(48729), t76756, uint32_t(1)); }); }); Value old2_37234 = ({ const Value t76758 = ({ Arr* t76757 = array(1); spread(t76757, l_37232); Value{t76757}; }); ({ const Value t76759[] = {Value(function(w5239, "", 2, {mem_37227}, 2))}; invoke(t76758, NM(21), SITE(48730), t76759, uint32_t(1)); }); });
Value id_37235 = (truthy(lengthOf(fresh4_37233, SITE(48732))) ? element(fresh4_37233, double(i32(({ Value t76760 = call(rnd5_37231, undefined, nullptr, uint32_t(0)); (num(t76760) * num(lengthOf(fresh4_37233, SITE(48731)))); })) | i32(0.0))) : null);
if (equal(id_37235, null)) {
return null;
}
(void)({ const Value t76761 = visit3_37230; put(mem_37227, id_37235, t76761); t76761; });
return ({ const Value t76762 = id_37235; truthy(t76762) ? t76762 : element(old2_37234, 0.0); });
}
// function 151088
Value w5303(const Call& c) { (void)c;      
return Value(0.3);
}
// function 151088
Value w5304(const Call& c) { Globals& G = *now_; (void)c;   const Value d_37536 = c.fn->held_()[0];  Value l_37542 = c[0]; 
return ({ const Value t77349 = element(l_37542, 2.0); !truthy(t77349) ? t77349 : Value(!truthy(({ const Value t77348 = get(d_37536, NM(522), SITE(49194)); !truthy(t77348) ? t77348 : Value(({ Value t77347 = element(l_37542, 1.0); equal(t77347, ({ const Value t77346[] = {get(d_37536, NM(392), SITE(49195))}; call(G.HOST_4695, undefined, t77346, uint32_t(1)); })); })); }))); });
}
// line 899
Value w5557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38418 = c[0]; Value css11_38419 = c[1]; Value x_38420 = c[2]; Value y_38421 = c[3]; Value l_38422 = c[4]; Value col_38423 = c[5]; Value a2_38424 = c[6]; Value w_38425 = c[7]; 
Value g_38426 = ({ const Value t80306 = c2_38418; ({ const Value t80307[] = {x_38420, Value(0.0), add(x_38420, l_38422), Value(0.0)}; invoke(t80306, NM(225), SITE(52166), t80307, uint32_t(4)); }); });
(void)({ const Value t80308 = g_38426; ({ const Value t80309[] = {Value(0.0), ({ const Value t80310[] = {col_38423, a2_38424}; call(css11_38419, undefined, t80310, uint32_t(2)); })}; invoke(t80308, NM(226), SITE(52167), t80309, uint32_t(2)); }); });
(void)({ const Value t80311 = g_38426; ({ const Value t80312[] = {Value(0.35), ({ const Value t80313[] = {col_38423, Value((num(a2_38424) * 0.42))}; call(css11_38419, undefined, t80313, uint32_t(2)); })}; invoke(t80311, NM(226), SITE(52168), t80312, uint32_t(2)); }); });
(void)({ const Value t80314 = g_38426; ({ const Value t80315[] = {Value(1.0), ({ const Value t80316[] = {col_38423, Value(0.0)}; call(css11_38419, undefined, t80316, uint32_t(2)); })}; invoke(t80314, NM(226), SITE(52169), t80315, uint32_t(2)); }); });
(void)({ const Value t80317 = g_38426; set(c2_38418, NM(49), t80317, SITE(52170)); t80317; });
(void)({ const Value t80318 = c2_38418; invoke(t80318, NM(132), SITE(52171), nullptr, uint32_t(0)); });
(void)({ const Value t80319 = c2_38418; ({ const Value t80320[] = {x_38420, Value((num(y_38421) - (num(w_38425) / 2.0)))}; invoke(t80319, NM(139), SITE(52172), t80320, uint32_t(2)); }); });
(void)({ const Value t80321 = c2_38418; ({ const Value t80322[] = {add(x_38420, l_38422), Value((num(y_38421) - (num(w_38425) * 0.2)))}; invoke(t80321, NM(138), SITE(52173), t80322, uint32_t(2)); }); });
(void)({ const Value t80323 = c2_38418; ({ const Value t80324[] = {add(x_38420, l_38422), add(y_38421, Value((num(w_38425) * 0.2)))}; invoke(t80323, NM(138), SITE(52174), t80324, uint32_t(2)); }); });
(void)({ const Value t80325 = c2_38418; ({ const Value t80326[] = {x_38420, add(y_38421, Value((num(w_38425) / 2.0)))}; invoke(t80325, NM(138), SITE(52175), t80326, uint32_t(2)); }); });
(void)({ const Value t80327 = c2_38418; invoke(t80327, NM(134), SITE(52176), nullptr, uint32_t(0)); });
return undefined;
}
// read 1561
Value w5610(const Call& c) { Globals& G = *now_; (void)c;     const Value t81090 = listOf(c[0]); Value k_38753 = element(t81090, 0.0); Value name_38754 = element(t81090, 1.0); Value unit2_38755 = element(t81090, 2.0); Value dec_38756 = element(t81090, 3.0); Value top2_38757 = element(t81090, 4.0); Value t81091 = element(t81090, 5.0); if (t81091.undef()) t81091 = Value(0.0); Value warn_38758 = t81091; Value t81092 = element(t81090, 6.0); if (t81092.undef()) t81092 = Value(0.0); Value alarm_38759 = t81092; Value t81093 = element(t81090, 7.0); if (t81093.undef()) t81093 = Value(0.0); Value low9_38760 = t81093; Value t81094 = element(t81090, 8.0); if (t81094.undef()) t81094 = Value(1.0); Value mul_38761 = t81094; 
if (!truthy(element(get(G.U_107, NM(524), SITE(52903)), unit2_38755))) {
return listed({k_38753, name_38754, unit2_38755, dec_38756, top2_38757, warn_38758, alarm_38759, low9_38760, mul_38761, Value(0.0)});
}

return listed({k_38753, name_38754, ({ const Value t81095 = G.U_107; ({ const Value t81096[] = {unit2_38755}; invoke(t81095, NM(18), SITE(52904), t81096, uint32_t(1)); }); }), ({ const Value t81097 = G.U_107; ({ const Value t81098[] = {unit2_38755, dec_38756}; invoke(t81097, NM(2379), SITE(52905), t81098, uint32_t(2)); }); }), f5611(top2_38757, unit2_38755), ({ const Value t81099 = warn_38758; !truthy(t81099) ? t81099 : f5611(warn_38758, unit2_38755); }), ({ const Value t81100 = alarm_38759; !truthy(t81100) ? t81100 : f5611(alarm_38759, unit2_38755); }), (truthy(({ const Value t81101 = low9_38760; truthy(t81101) ? t81101 : element(element(get(G.U_107, NM(524), SITE(52906)), unit2_38755), 2.0); })) ? f5611(low9_38760, unit2_38755) : Value(0.0)), Value((num(mul_38761) * num(element(element(get(G.U_107, NM(524), SITE(52907)), unit2_38755), 0.0)))), ({ const Value t81102 = element(element(get(G.U_107, NM(524), SITE(52908)), unit2_38755), 2.0); truthy(t81102) ? t81102 : Value(0.0); })});
}
// setCar 1878
Value w5664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38996 = c[0]; 
(void)({ const Value t81544 = car3_38996; set(self, NM(898), t81544, SITE(53287)); t81544; });
(void)({ const double t81545 = 40.0; set(self, NM(38), Value(t81545), SITE(53288)); t81545; });
(void)({ const bool t81546 = true; set(get(self, NM(81), SITE(53289)), NM(2228), Value(t81546), SITE(53290)); t81546; });
return undefined;
}
// constructor 1925
Value w5669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39021 = c[0]; 
(void)({ const Value t81629 = ({ const Value t81628[] = {el2_39021}; construct(G.Surface_129, t81628, uint32_t(1)); }); set(self, NM(81), t81629, SITE(53342)); t81629; });
return self;
}
// function 3301
Value w5795(const Call& c) { (void)c;   const Value p_39829 = c.fn->held_()[0]; const Value l_39835 = c.fn->held_()[1]; const Value m3_39836 = c.fn->held_()[2];  const Value t83667 = listOf(c[0]); Value c2_39841 = element(t83667, 0.0); Value on13_39842 = element(t83667, 1.0); Value i_39843 = c[1]; 
return ({ const Value t83668 = p_39829; ({ const Value t83669[] = {Value(({ double t83670 = (num(l_39835) - 15.0); (t83670 + (num(i_39843) * 15.0)); })), Value((num(m3_39836) - 28.0)), Value(4.8), (truthy(on13_39842) ? c2_39841 : TX(197))}; invoke(t83668, NM(207), SITE(54591), t83669, uint32_t(4)); }); });
}
// live 3715
Value w5831(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_39113 = c.fn->held_()[0]; const Value volt2_39118 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value SANS3_39123 = c.fn->held_()[6]; const Value SOFT7_39127 = c.fn->held_()[7]; const Value U2_39121 = c.fn->held_()[8];  Value p_40109 = c[0]; Value S37_40110 = c[1]; Value D9_40111 = c[2]; Value v_40112 = c[3]; 
Value t_40113 = get(v_40112, NM(93), SITE(54935)); Value N8_40114 = TX(4895); Value hub2_40115 = TX(5302);
(void)({ const Value t84296 = listed({({ const Value t84292[] = {t_40113}; call(oilP2_39113, undefined, t84292, uint32_t(1)); }), ({ const Value t84293[] = {t_40113}; call(volt2_39118, undefined, t84293, uint32_t(1)); }), ({ const Value t84294[] = {t_40113}; call(water5_39115, undefined, t84294, uint32_t(1)); }), ({ const Value t84295[] = {t_40113, D9_40111}; call(fuel2_39116, undefined, t84295, uint32_t(2)); })}); ({ const Value t84297[] = {Value(function(w5832, "", 2, {p_40109, clk2_39110, clamp50_39112, N8_40114, hub2_40115, self}, 2))}; invoke(t84296, NM(12), SITE(54936), t84297, uint32_t(1)); }); });
(void)({ const Value t84303 = listed({listed({TX(5092), ({ const Value t84298 = get(v_40112, NM(171), SITE(54937)); !truthy(t84298) ? t84298 : Value(!truthy(get(t_40113, NM(2178), SITE(54938)))); })}), listed({TX(5092), ({ const Value t84301 = ({ const Value t84299 = get(v_40112, NM(171), SITE(54939)); !truthy(t84299) ? t84299 : get(t_40113, NM(2178), SITE(54940)); }); !truthy(t84301) ? t84301 : Value(less(({ const Value t84300 = get(t_40113, NM(2419), SITE(54941)); truthy(t84300) ? t84300 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84302 = get(v_40112, NM(171), SITE(54942)); !truthy(t84302) ? t84302 : Value(!!truthy(get(t_40113, NM(2445), SITE(54943)))); })}), listed({TX(5092), Value(!!truthy(get(t_40113, NM(522), SITE(54944))))})}); ({ const Value t84304[] = {Value(function(w5833, "", 2, {p_40109}, 2))}; invoke(t84303, NM(12), SITE(54945), t84304, uint32_t(1)); }); });
(void)f5693(p_40109, get(v_40112, NM(867), SITE(54946)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84305 = p_40109; ({ const Value t84306[] = {get(v_40112, NM(57), SITE(54947)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t84307 = v_40112; ({ const Value t84308[] = {TX(5299), TX(5216)}; invoke(t84307, NM(196), SITE(54948), t84308, uint32_t(2)); }); }), ({ Obj* t84309 = object(2); copyInto(t84309, SANS3_39123); t84309->put(NM(2400), Value(16.0)); Value{t84309}; })}; invoke(t84305, NM(2430), SITE(54949), t84306, uint32_t(6)); }); });
for (Walk t84310(listed({listed({Value(58.0), ({ const Value t84312[] = {Value(((-140.0) + (268.0 * num(f5698(v_40112, f5694(D9_40111), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84312, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t84313 = p_40109; ({ const Value t84314[] = {S37_40110, get(v_40112, NM(28), SITE(54950))}; invoke(t84313, NM(1353), SITE(54951), t84314, uint32_t(2)); }); })})})); t84310.next();) { const Value t84311 = listOf(t84310.now()); Value X_40123 = element(t84311, 0.0); Value w_40124 = element(t84311, 1.0);
{
(void)({ const Value t84315 = p_40109; ({ const Value t84316[] = {X_40123, Value(6.0), w_40124, TX(4797), Value(52.0), Value(3.2), N8_40114, Value(0.0)}; invoke(t84315, NM(522), SITE(54952), t84316, uint32_t(8)); }); });
(void)({ const Value t84317 = p_40109; ({ const Value t84318[] = {X_40123, Value(6.0), Value(10.6), hub2_40115}; invoke(t84317, NM(207), SITE(54953), t84318, uint32_t(4)); }); });
(void)({ const Value t84319 = p_40109; ({ const Value t84320[] = {X_40123, Value(6.0), Value(10.6), Value(0.9), TX(5215)}; invoke(t84319, NM(306), SITE(54954), t84320, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3855
Value w5847(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40196 = c[0]; Value S37_40197 = c[1]; Value D9_40198 = c[2]; 
Value W6_40199 = TX(5326); Value st4_40200 = made(SHAPE(995), {Value(0.8), Value(0.14), Value(0.6)}); Value dim6_40201 = TX(5327);
(void)({ const Value t84505 = p_40196; ({ const Value t84506[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5328), TX(4778), Value(1.4)}; invoke(t84505, NM(242), SITE(55060), t84506, uint32_t(5)); }); });
(void)({ const Value t84507 = p_40196; ({ const Value t84508[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t84509 = p_40196; ({ const Value t84510[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5329), TX(5330), TX(5331)}; invoke(t84509, NM(1031), SITE(55061), t84510, uint32_t(7)); }); }), TX(5332), Value(1.0)}; invoke(t84507, NM(242), SITE(55062), t84508, uint32_t(5)); }); });
for (Walk t84511(listed({Value((-56.0)), Value(56.0)})); t84511.next();) { Value X_40202 = t84511.now();
(void)({ const Value t84512 = p_40196; ({ const Value t84513[] = {X_40202, Value((-6.0)), Value(61.0), TX(358)}; invoke(t84512, NM(207), SITE(55063), t84513, uint32_t(4)); }); });
}
for (Walk t84514(get(self, NM(1121), SITE(55064))); t84514.next();) { const Value t84515 = listOf(t84514.now()); Value X_40203 = element(t84515, 0.0); Value y_40204 = element(t84515, 1.0);
(void)({ const Value t84516 = p_40196; ({ const Value t84517[] = {X_40203, y_40204, Value(27.0), TX(358)}; invoke(t84516, NM(207), SITE(55065), t84517, uint32_t(4)); }); });
}
(void)({ const Value t84518 = p_40196; ({ const Value t84519[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5333), TX(5334), Value(0.8)}; invoke(t84518, NM(204), SITE(55066), t84519, uint32_t(8)); }); });
for (Walk t84520(listed({Value((-1.0)), Value(1.0)})); t84520.next();) { Value s2_40205 = t84520.now();
{
(void)({ const Value t84521 = p_40196; ({ const Value t84522[] = {Value(((num(s2_40205) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5335), TX(5336), Value(0.8)}; invoke(t84521, NM(204), SITE(55067), t84522, uint32_t(8)); }); });
(void)({ const Value t84523 = p_40196; ({ const Value t84524[] = {listed({Value((num(s2_40205) * 22.0)), Value((-66.0)), Value((num(s2_40205) * 14.0)), Value((-72.0)), Value((num(s2_40205) * 14.0)), Value((-69.0)), Value((num(s2_40205) * 7.0)), Value((-69.0)), Value((num(s2_40205) * 7.0)), Value((-63.0)), Value((num(s2_40205) * 14.0)), Value((-63.0)), Value((num(s2_40205) * 14.0)), Value((-60.0))}), Value(0.0), TX(5332)}; invoke(t84523, NM(242), SITE(55068), t84524, uint32_t(3)); }); });
}
}
(void)({ const Value t84525[] = {p_40196, Value((-56.0)), Value((-6.0)), Value(57.0), Value(f5694(D9_40198)), made(SHAPE(1043), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t84526 = object(2); copyInto(t84526, st4_40200); t84526->put(NM(32), Value(0.7)); Value{t84526}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_39138, undefined, t84525, uint32_t(6)); });
(void)({ const Value t84527 = p_40196; ({ const Value t84528[] = {get(U2_39121, NM(86), SITE(55069)), Value((-56.0)), Value((-24.0)), Value(6.6), W6_40199}; invoke(t84527, NM(565), SITE(55070), t84528, uint32_t(5)); }); });
(void)({ const Value t84529 = p_40196; ({ const Value t84530[] = {S37_40197, Value(57.0), made(SHAPE(1023), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W6_40199, W6_40199, W6_40199})})}; invoke(t84529, NM(2431), SITE(55071), t84530, uint32_t(3)); }); });
{ Value r_40206 = get(S37_40197, NM(1067), SITE(55072));
for (; ({ Value t84532 = r_40206; less(t84532, get(S37_40197, NM(252), SITE(55073)), 2); }); (void)(r_40206 = add(r_40206, Value(100.0)))) {
{
Value a2_40207 = ({ const Value t84533 = p_40196; ({ const Value t84534[] = {S37_40197, r_40206}; invoke(t84533, NM(1353), SITE(55074), t84534, uint32_t(2)); }); }); double c2_40208 = std::cos(num(a2_40207)); double s2_40209 = std::sin(num(a2_40207));
(void)({ const Value t84535 = p_40196; ({ const Value t84536[] = {TX(5337), Value(2.0), Value((56.0 + (c2_40208 * 57.0))), Value(((-6.0) + (s2_40209 * 57.0))), Value((56.0 + (c2_40208 * 49.0))), Value(((-6.0) + (s2_40209 * 49.0)))}; invoke(t84535, NM(195), SITE(55075), t84536, uint32_t(6)); }); });
}
} }
(void)({ const Value t84537 = p_40196; ({ const Value t84538[] = {S37_40197, Value(40.0), Value(9.0), W6_40199, made(SHAPE(1034), {st4_40200})}; invoke(t84537, NM(2432), SITE(55076), t84538, uint32_t(5)); }); });
(void)({ const Value t84539 = p_40196; ({ const Value t84540[] = {add(TX(4843), get(S37_40197, NM(2433), SITE(55077))), Value(56.0), Value((-24.0)), Value(6.4), W6_40199, made(SHAPE(1024), {Value(48.0)})}; invoke(t84539, NM(565), SITE(55078), t84540, uint32_t(6)); }); });
for (Walk t84541(listed({Value((-56.0)), Value(56.0)})); t84541.next();) { Value X_40210 = t84541.now();
(void)({ const Value t84542 = p_40196; ({ const Value t84543[] = {Value((num(X_40210) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5338), TX(4799), Value(0.9)}; invoke(t84542, NM(204), SITE(55079), t84543, uint32_t(8)); }); });
}
(void)({ const Value t84544 = get(self, NM(1121), SITE(55080)); ({ const Value t84545[] = {Value(function(w5848, "", 2, {clk2_39110, p_40196, W6_40199, dim6_40201}, 2))}; invoke(t84544, NM(12), SITE(55081), t84545, uint32_t(1)); }); });
return undefined;
}
// arc2 3965
Value f5859(Value f3_40274, Value t_40275, Value c2_40276, Value p_40264, Value S37_40265) { 
{ Value r_40277 = f3_40274;
for (; ({ Value t84719 = r_40277; less(t84719, Value((num(t_40275) - 1.0)), 0); }); (void)(r_40277 = add(r_40277, Value(500.0)))) {
(void)({ const Value t84720 = p_40264; ({ const Value t84721[] = {S37_40265, add(r_40277, Value(25.0)), Value(Jmin(num(add(r_40277, Value(475.0))), num(t_40275))), Value(60.5), Value(3.6), c2_40276}; invoke(t84720, NM(869), SITE(55183), t84721, uint32_t(6)); }); });
} }
return undefined;
}
// path 4888
Value w5898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40578 = c[0]; Value t85201 = c[1]; if (t85201.undef()) t85201 = Value(0.0); Value r_40579 = t85201; 
Value x_40580 = get(self, NM(0), SITE(55494)); double n3_40581 = (num(lengthOf(q2_40578, SITE(55495))) / 2.0);
(void)({ const Value t85202 = x_40580; invoke(t85202, NM(132), SITE(55496), nullptr, uint32_t(0)); });
if (!truthy(r_40579)) {
{
{ double i_40582 = 0.0;
for (; (i_40582 < n3_40581); (i_40582 = (i_40582 + 1.0))) {
(void)({ const Value t85204 = x_40580; ({ const Value t85205[] = {element(q2_40578, (i_40582 * 2.0)), element(q2_40578, ((i_40582 * 2.0) + 1.0))}; invoke(t85204, NM(138), SITE(55497), t85205, uint32_t(2)); }); });
} }
(void)({ const Value t85206 = x_40580; invoke(t85206, NM(137), SITE(55498), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t85207 = x_40580; ({ const Value t85208[] = {Value((num(({ Value t85209 = element(q2_40578, 0.0); add(t85209, element(q2_40578, ((n3_40581 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t85210 = element(q2_40578, 1.0); add(t85210, element(q2_40578, ((n3_40581 * 2.0) - 1.0))); })) / 2.0))}; invoke(t85207, NM(139), SITE(55499), t85208, uint32_t(2)); }); });
{ double i_40583 = 0.0;
for (; (i_40583 < n3_40581); (i_40583 = (i_40583 + 1.0))) {
{
double j_40584 = Jmod((i_40583 + 1.0), n3_40581);
(void)({ const Value t85212 = x_40580; ({ const Value t85213[] = {element(q2_40578, (i_40583 * 2.0)), element(q2_40578, ((i_40583 * 2.0) + 1.0)), Value((num(({ Value t85214 = element(q2_40578, (i_40583 * 2.0)); add(t85214, element(q2_40578, (j_40584 * 2.0))); })) / 2.0)), Value((num(({ Value t85215 = element(q2_40578, ((i_40583 * 2.0) + 1.0)); add(t85215, element(q2_40578, ((j_40584 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t85216 = global(NM(126), SITE(55500)); ({ const Value t85217[] = {r_40579}; invoke(t85216, NM(1505), SITE(55501), t85217, uint32_t(1)); }); })) ? element(r_40579, i_40583) : r_40579)}; invoke(t85212, NM(2449), SITE(55502), t85213, uint32_t(5)); }); });
}
} }
(void)({ const Value t85218 = x_40580; invoke(t85218, NM(137), SITE(55503), nullptr, uint32_t(0)); });
return undefined;
}
// back 5627
Value w5966(const Call& c) { Globals& G = *now_; (void)c;     Value p_40960 = c[0]; Value S37_40961 = c[1]; Value D9_40962 = c[2]; 
(void)({ const Value t86297 = p_40960; ({ const Value t86298[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5040), TX(5142), Value(1.4)}; invoke(t86297, NM(242), SITE(56188), t86298, uint32_t(5)); }); });
(void)({ const Value t86299 = p_40960; ({ const Value t86300[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5573)}; invoke(t86299, NM(242), SITE(56189), t86300, uint32_t(3)); }); });
(void)({ const Value t86301 = p_40960; ({ const Value t86302[] = {Value(50.0), Value(3.0), Value(87.0), TX(5574)}; invoke(t86301, NM(207), SITE(56190), t86302, uint32_t(4)); }); });
(void)({ const Value t86303 = p_40960; ({ const Value t86304[] = {Value(50.0), Value(3.0), Value(85.6), TX(5575), TX(4839)}; invoke(t86303, NM(650), SITE(56191), t86304, uint32_t(5)); }); });
(void)({ const Value t86305 = p_40960; ({ const Value t86306[] = {S37_40961, Value(83.0), made(SHAPE(1020), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5576), TX(5576), TX(5577)}), TX(4849)})}; invoke(t86305, NM(2431), SITE(56192), t86306, uint32_t(3)); }); });
(void)({ const Value t86307 = p_40960; ({ const Value t86308[] = {S37_40961, get(S37_40961, NM(1067), SITE(56193)), get(S37_40961, NM(252), SITE(56194)), Value(84.2), Value(2.6), TX(4849)}; invoke(t86307, NM(869), SITE(56195), t86308, uint32_t(6)); }); });
(void)({ const Value t86309 = p_40960; ({ const Value t86310[] = {S37_40961, Value(60.0), Value(13.5), TX(5576), made(SHAPE(1021), {made(SHAPE(995), {Value(0.72), Value(0.13), Value(0.5)}), TX(5578)})}; invoke(t86309, NM(2432), SITE(56196), t86310, uint32_t(5)); }); });
(void)({ const Value t86311 = p_40960; ({ const Value t86312[] = {add(TX(5054), get(S37_40961, NM(2433), SITE(56197))), Value(50.0), Value(32.0), Value(8.0), TX(5579)}; invoke(t86311, NM(565), SITE(56198), t86312, uint32_t(5)); }); });
(void)({ const Value t86313 = p_40960; ({ const Value t86314[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5580), TX(5581)}; invoke(t86313, NM(204), SITE(56199), t86314, uint32_t(7)); }); });
for (Walk t86315(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t86317[] = {D9_40962}; call(G.two_183, undefined, t86317, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3546)}), listed({Value((-109.0)), Value(27.0), TX(4752)}), listed({Value((-61.0)), Value(27.0), TX(4751)})})); t86315.next();) { const Value t86316 = listOf(t86315.now()); Value px3_40963 = element(t86316, 0.0); Value py2_40964 = element(t86316, 1.0); Value n3_40965 = element(t86316, 2.0);
(void)({ const Value t86318 = p_40960; ({ const Value t86319[] = {px3_40963, py2_40964, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1072), {Value(4.0), n3_40965, TX(5576), TX(5574), Value(1.2), (equal(n3_40965, TX(4752)) ? TX(4849) : null), Value(8.4), Value(0.56)})}; invoke(t86318, NM(1140), SITE(56200), t86319, uint32_t(6)); }); });
}
return undefined;
}
// inside 7922
Value w6153(const Call& c) { (void)c;     Value l_41828 = c[0]; Value x_41829 = c[1]; Value y_41830 = c[2]; 
bool q2_41831 = false;
{ double i_41832 = 0.0; double j_41833 = (num(lengthOf(l_41828, SITE(57963))) - 1.0);
for (; ({ double t88826 = i_41832; less(Value(t88826), lengthOf(l_41828, SITE(57964)), 0); }); (void)(j_41833 = ({ const double t88824 = i_41832; i_41832 = (t88824 + 1.0); t88824; }))) {
if ((({ bool t88827 = less(element(element(l_41828, i_41832), 1.0), y_41830, 1); !(t88827 == less(element(element(l_41828, j_41833), 1.0), y_41830, 1)); }) && less(x_41829, ({ double t88832 = ({ double t88831 = ({ double t88829 = ({ Value t88828 = element(element(l_41828, j_41833), 0.0); (num(t88828) - num(element(element(l_41828, i_41832), 0.0))); }); (t88829 * (num(y_41830) - num(element(element(l_41828, i_41832), 1.0)))); }); (t88831 / ({ Value t88830 = element(element(l_41828, j_41833), 1.0); (num(t88830) - num(element(element(l_41828, i_41832), 1.0))); })); }); add(Value(t88832), element(element(l_41828, i_41832), 0.0)); }), 0))) {
(void)(q2_41831 = !q2_41831);
}
} }
return Value(q2_41831);
}
// sill 8947
Value w6194(const Call& c) { (void)c;     Value z_41977 = c[0]; Value edge5_41978 = c[1]; 
return Value((({ double t89023 = (3.75 * num(z_41977)); (t89023 / num(add(edge5_41978, Value(0.6)))); }) - 4.6));
}
// pick 8957
Value w6195(const Call& c) { (void)c;     Value r_41979 = c[0]; const Value t89024 = listOf(c[1]); Value a2_41980 = element(t89024, 0.0); Value b_41981 = element(t89024, 1.0); 
return add(a2_41980, Value(((num(b_41981) - num(a2_41980)) * num(r_41979))));
}
// function 9040
Value w6209(const Call& c) { (void)c;   const Value n3_42049 = c.fn->held_()[0]; const Value q2_42048 = c.fn->held_()[1];  Value o_42050 = c[0]; Value m3_42051 = c[1]; 
return Value((((less(m3_42051, n3_42049, 0) && ({ double t89161 = std::fabs(({ Value t89159 = get(o_42050, NM(81), SITE(58230)); (num(t89159) - num(get(q2_42048, NM(81), SITE(58231)))); })); (t89161 < (num(({ Value t89160 = get(o_42050, NM(314), SITE(58232)); add(t89160, get(q2_42048, NM(314), SITE(58233))); })) * 1.1)); })) && ({ Value t89162 = get(o_42050, NM(173), SITE(58234)); less(t89162, Value((num(get(q2_42048, NM(305), SITE(58235))) * 1.25)), 0); })) && ({ Value t89163 = get(q2_42048, NM(173), SITE(58236)); less(t89163, Value((num(get(o_42050, NM(305), SITE(58237))) * 1.25)), 0); })));
}
// VINES 9678
Value w6249(const Call& c) { Globals& G = *now_; (void)c;     Value doy_42337 = c[0]; 
Value go4_42338 = ({ const Value t89943[] = {doy_42337, Value(268.0), Value(292.0)}; call(G.ease_28, undefined, t89943, uint32_t(3)); }); Value off3_42339 = ({ const Value t89944[] = {doy_42337, Value(312.0), Value(326.0)}; call(G.ease_28, undefined, t89944, uint32_t(3)); }); double up6_42340 = ({ Value t89946 = ({ const Value t89945[] = {doy_42337, Value(112.0), Value(150.0)}; call(G.ease_28, undefined, t89945, uint32_t(3)); }); (num(t89946) * (1.0 - num(off3_42339))); }); Value l_42341 = listed({listed({Value(124.0), Value(152.0), Value(62.0)}), listed({Value(106.0), Value(138.0), Value(56.0)}), listed({Value(142.0), Value(158.0), Value(72.0)})}); Value g_42342 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(150.0), Value(146.0), Value(66.0)})});
return Value(function(w6250, "", 1, {l_42341, g_42342, go4_42338, Value(up6_42340)}, 2));
}
// function 9766
Value w6268(const Call& c) { (void)c;     Value q2_42450 = c[0]; 
return element(q2_42450, 1.0);
}
// function 10003
Value w6283(const Call& c) { (void)c;   const Value u_42533 = c.fn->held_()[0]; const Value w_42531 = c.fn->held_()[1]; const Value b_42530 = c.fn->held_()[2]; const double k_42535 = num(c.fn->held_()[3]);  const Value t90275 = listOf(c[0]); Value x_42536 = element(t90275, 0.0); Value y_42537 = element(t90275, 1.0); 
return listed({Value((num(u_42533) - (num(x_42536) * num(w_42531)))), add(b_42530, Value(((num(y_42537) * k_42535) * 1.5)))});
}
// people 10544
Value w6334(const Call& c) { (void)c;     Value K_42759 = c[0]; Value i_42760 = c[1]; Value z_42761 = c[2]; Value l_42762 = c[3]; 
if (less(get(get(K_42759, NM(190), SITE(59378)), NM(321), SITE(59379)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t90919(l_42762); t90919.next();) { const Value t90920 = listOf(t90919.now()); Value a2_42763 = element(t90920, 0.0); Value o_42764 = element(t90920, 1.0); Value t90921 = element(t90920, 2.0); if (t90921.undef()) t90921 = Value(0.0); Value e_42765 = t90921;
(void)({ const Value t90922 = K_42759; ({ const Value t90923[] = {add(get(i_42760, NM(81), SITE(59380)), a2_42763), z_42761, ({ Obj* t90924 = object(3); copyInto(t90924, ({ const Value t90925 = K_42759; ({ const Value t90926[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t90927 = get(i_42760, NM(72), SITE(59381)); add(t90927, Value((num(a2_42763) * 7.0))); }))) | i32(0.0))), e_42765))) & i32(4095.0)))}; invoke(t90925, NM(323), SITE(59382), t90926, uint32_t(1)); }); })); t90924->put(NM(85), Value((truthy(double(i32(num(a2_42763)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t90924, o_42764); Value{t90924}; })}; invoke(t90922, NM(96), SITE(59383), t90923, uint32_t(3)); }); });
}
return undefined;
}
// calves 11852
Value w6427(const Call& c) { (void)c;     Value K_43396 = c[0]; Value q2_43397 = c[1]; 
(void)({ const Value t92566 = K_43396; ({ const Value t92567[] = {q2_43397, TX(6020), made(SHAPE(869), {Value(4.0)})}; invoke(t92566, NM(1419), SITE(60492), t92567, uint32_t(3)); }); });
return undefined;
}
// function 14408
Value w6603(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_44820 = c.fn->held_()[0];  Value K_44821 = c[0]; Value n3_44822 = c[1]; Value z_44823 = c[2]; Value i0_44824 = c[3]; Value N8_44825 = c[4]; Value x02_44826 = c[5]; Value dx_44827 = c[6]; Value SP_44828 = c[7]; Value Y_44829 = c[8]; 
(void)({ const Value t96936[] = {K_44821, n3_44822, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829}; call(first3_44820, undefined, t96936, uint32_t(9)); });
Value sd_44830 = get(get(K_44821, NM(90), SITE(63368)), NM(72), SITE(63369));
if (truthy(({ const Value t96938 = ({ const Value t96937[] = {K_44821, TX(6071)}; call(G.has2_460, undefined, t96937, uint32_t(2)); }); !truthy(t96938) ? t96938 : Value((((equal(z_44823, Value(53.0)) || equal(z_44823, Value(68.0))) || equal(z_44823, Value(95.0))) || equal(z_44823, Value(150.0)))); }))) {
for (Walk t96939((equal(z_44823, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_44823, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_44823, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t96939.next();) { const Value t96940 = listOf(t96939.now()); Value zz_44831 = element(t96940, 0.0); Value e_44832 = element(t96940, 1.0);
(void)f123(K_44821, made(SHAPE(1155), {zz_44831, e_44832, Value(96.0), Value((less(zz_44831, Value(60.0), 0) ? 0.34 : 0.82)), zz_44831, Value(function(w6604, "has", 1, {}, 2)), ({ const Value t96941[] = {((equal(zz_44831, Value(84.0)) || equal(zz_44831, Value(61.0))) ? TX(6069) : TX(6072))}; call(G.fruit_449, undefined, t96941, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t96943 = ({ const Value t96942[] = {K_44821, TX(6073)}; call(G.has2_460, undefined, t96942, uint32_t(2)); }); !truthy(t96943) ? t96943 : Value(((equal(z_44823, Value(68.0)) || equal(z_44823, Value(95.0))) || equal(z_44823, Value(150.0)))); }))) {
for (Walk t96944((equal(z_44823, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_44823, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t96944.next();) { Value zz_44834 = t96944.now();
(void)f123(K_44821, made(SHAPE(1156), {zz_44834, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_44834, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w6605, "has", 1, {}, 2)), G.hops_450}));
}
}
for (Walk t96945(listed({listed({TX(6074), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6074), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6074), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(148), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(148), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(138), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(138), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t96945.next();) { const Value t96946 = listOf(t96945.now()); Value k_44836 = element(t96946, 0.0); Value zr_44837 = element(t96946, 1.0); Value zz_44838 = element(t96946, 2.0); Value G14_44839 = element(t96946, 3.0); Value sh2_44840 = element(t96946, 4.0);
if (truthy(({ const bool t96950 = equal(z_44823, zr_44837); !t96950 ? Value(t96950) : ({ const Value t96949 = element(({ Value t96947 = get(K_44821, NM(344), SITE(63370)); element(t96947, get(K_44821, NM(345), SITE(63371))); }), k_44836); truthy(t96949) ? t96949 : element(({ Value t96948 = get(K_44821, NM(344), SITE(63372)); element(t96948, get(K_44821, NM(347), SITE(63373))); }), k_44836); }); }))) {
(void)f123(K_44821, made(SHAPE(1111), {zz_44838, G14_44839, G14_44839, Value(0.0), sh2_44840, Value(function(w6606, "sure", 1, {K_44821, zz_44838, G14_44839}, 2)), add(Value(60.0), zz_44838), Value(60.0), Value(true), Value(function(w6607, "has", 1, {k_44836}, 2)), ({ const Value t96951[] = {k_44836}; call(G.behind_457, undefined, t96951, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t96953 = ({ const Value t96952[] = {K_44821, TX(148)}; call(G.has2_460, undefined, t96952, uint32_t(2)); }); !truthy(t96953) ? t96953 : Value(equal(z_44823, Value(53.0))); }))) {
(void)f123(K_44821, made(SHAPE(1157), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w6608, "has", 1, {}, 2)), G.quay_459}));
}
if (truthy(({ const Value t96955 = ({ const Value t96954[] = {K_44821, TX(1970)}; call(G.has2_460, undefined, t96954, uint32_t(2)); }); !truthy(t96955) ? t96955 : Value(equal(z_44823, Value(53.0))); }))) {
(void)f123(K_44821, made(SHAPE(1157), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w6609, "has", 1, {}, 2)), G.avenue_451}));
}
if (truthy(({ const Value t96958 = ({ const Value t96957 = ({ const Value t96956[] = {K_44821, TX(6075)}; call(G.has2_460, undefined, t96956, uint32_t(2)); }); !truthy(t96957) ? t96957 : Value(less(z_44823, Value(2000.0), 0)); }); !truthy(t96958) ? t96958 : Value(less(z_44823, Value(100.0), 1)); }))) {
{
Value on13_44845 = Value(function(w6610, "on13", 1, {sd_44830, K_44821}, 2)); Value col_44846 = element(made(SHAPE(404), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_44823);
if (truthy(({ const Value t96959 = col_44846; !truthy(t96959) ? t96959 : Value(f122(K_44821, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829, col_44846, on13_44845, 0.96)); }))) {
{
double m3_44849 = ({ Value t96960 = get(K_44821, NM(154), SITE(63374)); (num(t96960) / num(add(z_44823, get(K_44821, NM(249), SITE(63375))))); }); Value seams2_44850 = element(made(SHAPE(404), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_44823);
for (Walk t96961(seams2_44850); t96961.next();) { const Value t96962 = listOf(t96961.now()); Value b_44851 = element(t96962, 0.0); Value q2_44852 = element(t96962, 1.0); Value h4_44853 = element(t96962, 2.0);
{
const Value t96963 = K_44821; needObject(t96963); Value c2_44854 = get(t96963, NM(99), SITE(63376)); Value l_44855 = Value(array());
{ double i_44857 = 0.0;
for (; less(Value(i_44857), N8_44825, 0); (void)(i_44857 = (i_44857 + 2.0))) {
(void)({ const Value t96965 = l_44855; ({ const Value t96966[] = {listed({add(x02_44826, Value((i_44857 * num(SP_44828)))), ({ Value t96969 = element(Y_44829, i_44857); add(t96969, Value((num(add(b_44851, Value((2.2 * num(({ const Value t96967[] = {sd_44830, add(Value(1690.0), b_44851), Value(({ double t96968 = (num(add(i0_44824, Value(i_44857))) * num(dx_44827)); (t96968 / (num(z_44823) * 0.2)); }))}; call(G.noise_30, undefined, t96967, uint32_t(3)); })))))) * m3_44849))); })})}; invoke(t96965, NM(5), SITE(63377), t96966, uint32_t(1)); }); });
} }
Value g_44856 = ({ const Value t96970 = c2_44854; ({ const Value t96971[] = {x02_44826, Value(0.0), add(x02_44826, Value(((num(N8_44825) - 1.0) * num(SP_44828)))), Value(0.0)}; invoke(t96970, NM(225), SITE(63378), t96971, uint32_t(4)); }); });
{ double e_44858 = 0.0;
for (; (e_44858 <= 8.0); (e_44858 = (e_44858 + 1.0))) {
(void)({ const Value t96973 = g_44856; ({ const Value t96974[] = {Value((e_44858 / 8.0)), ({ const Value t96975 = K_44821; ({ const Value t96976[] = {({ const Value t96977 = K_44821; ({ const Value t96978[] = {z_44823, ({ const Value t96979 = K_44821; ({ const Value t96980[] = {({ const Value t96981 = get(K_44821, NM(190), SITE(63379)); ({ const Value t96982[] = {q2_44852}; invoke(t96981, NM(229), SITE(63380), t96982, uint32_t(1)); }); }), Value(0.6)}; invoke(t96979, NM(245), SITE(63381), t96980, uint32_t(2)); }); })}; invoke(t96977, NM(248), SITE(63382), t96978, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t96983[] = {Value(f6610(Value((num(add(i0_44824, Value(({ double t96984 = (e_44858 / 8.0); (t96984 * (num(N8_44825) - 1.0)); })))) * num(dx_44827))), sd_44830, K_44821))}; call(G.clamp_25, undefined, t96983, uint32_t(1)); }))))}; invoke(t96975, NM(188), SITE(63383), t96976, uint32_t(2)); }); })}; invoke(t96973, NM(226), SITE(63384), t96974, uint32_t(2)); }); });
} }
(void)({ const Value t96985 = c2_44854; invoke(t96985, NM(132), SITE(63385), nullptr, uint32_t(0)); });
(void)({ const Value t96986 = l_44855; ({ const Value t96987[] = {Value(function(w6612, "", 2, {c2_44854}, 2))}; invoke(t96986, NM(12), SITE(63386), t96987, uint32_t(1)); }); });
for (Walk t96988(({ const Value t96991 = ({ const Value t96990 = l_44855; invoke(t96990, NM(187), SITE(63387), nullptr, uint32_t(0)); }); invoke(t96991, NM(177), SITE(63388), nullptr, uint32_t(0)); })); t96988.next();) { const Value t96989 = listOf(t96988.now()); Value x_44862 = element(t96989, 0.0); Value y_44863 = element(t96989, 1.0);
(void)({ const Value t96992 = c2_44854; ({ const Value t96993[] = {x_44862, add(y_44863, Value((num(h4_44853) * m3_44849)))}; invoke(t96992, NM(138), SITE(63389), t96993, uint32_t(2)); }); });
}
(void)({ const Value t96994 = c2_44854; invoke(t96994, NM(137), SITE(63390), nullptr, uint32_t(0)); });
(void)({ const Value t96995 = g_44856; set(c2_44854, NM(49), t96995, SITE(63391)); t96995; });
(void)({ const Value t96996 = c2_44854; invoke(t96996, NM(134), SITE(63392), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t96998 = ({ const Value t96997[] = {K_44821, TX(6076)}; call(G.has2_460, undefined, t96997, uint32_t(2)); }); !truthy(t96998) ? t96998 : Value(((equal(z_44823, Value(900.0)) || equal(z_44823, Value(1800.0))) || equal(z_44823, Value(3600.0)))); }))) {
(void)f120(K_44821, n3_44822, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829, made(SHAPE(1158), {Value(function(w6613, "share", 2, {sd_44830, K_44821}, 2)), Value((equal(z_44823, Value(900.0)) ? 74.0 : (equal(z_44823, Value(1800.0)) ? 78.0 : 90.0))), listed({Value(190.0), Value(166.0), Value(130.0)}), Value(6.0), Value((equal(z_44823, Value(900.0)) ? 16.0 : 30.0)), Value(3.0)}));
}
if (truthy(({ const Value t97000 = ({ const Value t96999[] = {K_44821, TX(158)}; call(G.has2_460, undefined, t96999, uint32_t(2)); }); !truthy(t97000) ? t97000 : Value((equal(z_44823, Value(900.0)) || equal(z_44823, Value(1800.0)))); }))) {
(void)f120(K_44821, n3_44822, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829, made(SHAPE(1158), {Value(function(w6615, "share", 2, {sd_44830, K_44821}, 2)), Value((equal(z_44823, Value(900.0)) ? 66.0 : 54.0)), listed({Value(112.0), Value(106.0), Value(104.0)}), Value(4.0), Value(12.0), Value(5.0)}));
}
return undefined;
}
// function 14417
Value w6611(const Call& c) { (void)c;     Value R3_44848 = c[0]; 
return Value((truthy(get(R3_44848, NM(346), SITE(63399))) ? 1.0 : 0.0));
}
// function 15361
Value w6671(const Call& c) { (void)c;   const Value a2_45035 = c.fn->held_()[0]; const Value w_45036 = c.fn->held_()[1]; const Value b_45039 = c.fn->held_()[2]; const Value h4_45040 = c.fn->held_()[3];  Value __45041 = c[0]; Value e_45042 = c[1]; 
return listed({add(a2_45035, Value(((num(w_45036) * num(add(e_45042, Value(0.5)))) / 9.0))), add(b_45039, Value(({ double t97291 = (num(h4_45040) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_45042, Value(0.5)))) / 9.0))))); (t97291 * (truthy(double(i32(num(e_45042)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// maytree 15581
Value w6689(const Call& c) { Globals& G = *now_; (void)c;     Value K_45159 = c[0]; Value q2_45160 = c[1]; Value T4_45161 = c[2]; 
Value P14_45162 = f89(K_45159, T4_45161, undefined); double h4_45163 = 17.0;
{ double e_45164 = 0.0;
for (; (e_45164 < 17.0); (e_45164 = (e_45164 + 1.0))) {
(void)({ const Value t97623 = P14_45162; ({ const Value t97624[] = {listed({listed({listed({Value(0.0), Value(((e_45164 * h4_45163) / 17.0))}), listed({Value(0.0), Value((((e_45164 + 1.0) * h4_45163) / 17.0))})})}), (truthy(double(i32(e_45164) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_45161, NM(191), SITE(63811))))))}; invoke(t97623, NM(205), SITE(63812), t97624, uint32_t(3)); }); });
} }
for (Walk t97625(listed({listed({Value((h4_45163 - 1.4)), Value(0.9)}), listed({Value((h4_45163 - 3.4)), Value(1.3)})})); t97625.next();) { const Value t97626 = listOf(t97625.now()); Value b_45165 = element(t97626, 0.0); Value r_45166 = element(t97626, 1.0);
{
(void)({ const Value t97627 = get(P14_45162, NM(99), SITE(63813)); invoke(t97627, NM(132), SITE(63814), nullptr, uint32_t(0)); });
(void)({ const Value t97628 = get(P14_45162, NM(99), SITE(63815)); ({ const Value t97629[] = {({ const Value t97630 = P14_45162; ({ const Value t97631[] = {Value(0.0)}; invoke(t97630, NM(76), SITE(63816), t97631, uint32_t(1)); }); }), ({ const Value t97632 = P14_45162; ({ const Value t97633[] = {b_45165}; invoke(t97632, NM(198), SITE(63817), t97633, uint32_t(1)); }); }), Value((num(r_45166) * num(get(T4_45161, NM(191), SITE(63818))))), Value((0.3 * num(get(T4_45161, NM(191), SITE(63819))))), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t97628, NM(133), SITE(63820), t97629, uint32_t(7)); }); });
(void)({ Value t97637 = get(P14_45162, NM(99), SITE(63822)); ({ const Value t97636 = ({ const Value t97634 = T4_45161; ({ const Value t97635[] = {listed({Value(70.0), Value(108.0), Value(60.0)})}; invoke(t97634, NM(134), SITE(63821), t97635, uint32_t(1)); }); }); set(t97637, NM(131), t97636, SITE(63823)); t97636; }); });
(void)({ Value t97639 = get(P14_45162, NM(99), SITE(63825)); ({ const double t97638 = Jmax(1.4, (0.26 * num(get(T4_45161, NM(191), SITE(63824))))); set(t97639, NM(135), Value(t97638), SITE(63826)); t97638; }); });
(void)({ const Value t97640 = get(P14_45162, NM(99), SITE(63827)); invoke(t97640, NM(136), SITE(63828), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97641 = P14_45162; ({ const Value t97642[] = {Value(0.0), Value((h4_45163 - 0.4)), Value(2.4), TX(90), Value(1.0)}; invoke(t97641, NM(221), SITE(63829), t97642, uint32_t(5)); }); });
{ double e_45167 = 0.0;
for (; (e_45167 < 5.0); (e_45167 = (e_45167 + 1.0))) {
for (Walk t97644(listed({Value((-1.0)), Value(1.0)})); t97644.next();) { Value d_45168 = t97644.now();
{
(void)({ const Value t97645 = P14_45162; ({ const Value t97646[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_45167 * 1.7)))}), listed({Value((num(d_45168) * 1.5)), Value((4.6 + (e_45167 * 1.7)))})})}), get(P14_45162, NM(196), SITE(63830)), Value(0.8)}; invoke(t97645, NM(205), SITE(63831), t97646, uint32_t(3)); }); });
(void)({ const Value t97647 = P14_45162; ({ const Value t97648[] = {Value((less(d_45168, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_45167 * 1.7))), Value(0.85), Value(0.9), ({ Value t97650 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t97650, Jmod(({ double t97649 = (e_45167 * 2.0); (t97649 + (less(d_45168, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t97647, NM(204), SITE(63832), t97648, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 15871
Value w6713(const Call& c) { Globals& G = *now_; (void)c;   const Value g_45328 = c.fn->held_()[0]; const Value r_45336 = c.fn->held_()[1]; const Value a2_45335 = c.fn->held_()[2];  Value e_45337 = c[0]; 
double u_45338 = ({ double t98103 = ((num(get(g_45328, NM(1204), SITE(64116))) / num(r_45336)) * (-1.0)); (t98103 + ((num(e_45337) * G.TAU6_260) / 6.0)); });
return listed({listed({Value((num(a2_45335) - (std::cos(u_45338) * num(r_45336)))), Value((num(r_45336) - (std::sin(u_45338) * num(r_45336))))}), listed({add(a2_45335, Value((std::cos(u_45338) * num(r_45336)))), add(r_45336, Value((std::sin(u_45338) * num(r_45336))))})});
}
// lane 19841
Value w6958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(107), SITE(66521)), null) ? get(self, NM(156), SITE(66516)) : ({ Value t100780 = ({ const Value t100779 = ({ Value t100777; t100777 = ({ const Value t100778 = get(self, NM(524), SITE(66517)); if (t100778.none()) goto L100776; get(t100778, NM(86), SITE(66518)); }); L100776: t100777; }); !t100779.none() ? t100779 : get(self, NM(86), SITE(66519)); }); add(t100780, get(self, NM(107), SITE(66520))); }));
}
// night 20607
Value w7018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t101905 = c[0]; if (t101905.undef()) t101905 = Value(21.0); Value t_46753 = t101905; 
double h4_46754 = Jmod(num(add(t_46753, Value(24.0))), 24.0);
return ((h4_46754 > 12.0) ? ((h4_46754 < 21.0) ? Value(0.7) : ({ const Value t101906[] = {Value(0.7), Value(0.5), ({ const Value t101907[] = {Value(((h4_46754 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t101907, uint32_t(3)); })}; call(G.mix_26, undefined, t101906, uint32_t(3)); })) : ((h4_46754 < 1.0) ? ({ const Value t101908[] = {Value(0.5), Value(0.45), Value(h4_46754)}; call(G.mix_26, undefined, t101908, uint32_t(3)); }) : ((h4_46754 < 4.0) ? Value(0.45) : ({ const Value t101909[] = {Value(0.45), Value(0.75), ({ const Value t101910[] = {Value(((h4_46754 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t101910, uint32_t(3)); })}; call(G.mix_26, undefined, t101909, uint32_t(3)); }))));
}
// work 21654
Value w7061(const Call& c) { Globals& G = *now_; (void)c;     Value t_47080 = c[0]; 
return made(SHAPE(1231), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t102970[] = {Value((num(t_47080) * 4.0))}; call(G.sin2_668, undefined, t102970, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t102971[] = {Value(((num(t_47080) * 4.0) + 0.5))}; call(G.sin2_668, undefined, t102971, uint32_t(1)); })))))}), Value(0.3)});
}
// wipe 21773
Value w7119(const Call& c) { Globals& G = *now_; (void)c;     Value t_47155 = c[0]; 
return made(SHAPE(566), {listed({Value((0.44 + (0.08 * num(({ const Value t103101[] = {Value((num(t_47155) * 4.0))}; call(G.sin2_668, undefined, t103101, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t103102[] = {Value((num(t_47155) * 2.6))}; call(G.sin2_668, undefined, t103102, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// balance 21821
Value w7152(const Call& c) { Globals& G = *now_; (void)c;     Value t_47192 = c[0]; 
return made(SHAPE(800), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t103163[] = {Value((num(t_47192) * 3.0))}; call(G.sin2_668, undefined, t103163, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t103164[] = {Value((num(t_47192) * 3.0))}; call(G.sin2_668, undefined, t103164, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t103165[] = {Value((num(t_47192) * 3.0))}; call(G.sin2_668, undefined, t103165, uint32_t(1)); })))), Value(0.88)});
}
// gunup 21836
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value t_47202 = c[0]; 
return made(SHAPE(1271), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t103180[] = {Value((num(t_47202) * 70.0))}; call(G.sin2_668, undefined, t103180, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// verge 25906
Value w7273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47688 = c[0]; Value side7_47689 = c[1]; 
return ({ const Value t104049[] = {({ const Value t104051 = self; Value t104050 = get(t104051, NM(2067), SITE(69617)); if (!truthy(t104050)) { t104050 = construct(global(NM(369), SITE(69619)), nullptr, uint32_t(0)); set(t104051, NM(2067), t104050, SITE(69618)); } t104050; }), Value(({ double t104052 = (std::floor((num(s2_47688) / 10.0)) * 2.0); (t104052 + (less(side7_47689, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w7274, "", 0, {s2_47688, side7_47689, self}, 2))}; call(G.keep_806, undefined, t104049, uint32_t(3)); });
}
// step 27070
Value w7364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_47961 = c[0]; 
(void)({ const Value t104989 = get(st4_47961, NM(907), SITE(70316)); set(self, NM(907), t104989, SITE(70317)); t104989; });
Value f3_47962 = get(st4_47961, NM(414), SITE(70318)); Value i_47963 = ({ Value t104991; t104991 = ({ const Value t104992 = f3_47962; if (t104992.none()) goto L104990; get(t104992, NM(496), SITE(70319)); }); L104990: t104991; }); Value dt_47964 = ({ const Value t104993[] = {Value(({ Value t104995 = get(st4_47961, NM(94), SITE(70320)); (num(t104995) - num(({ const Value t104994 = get(self, NM(94), SITE(70321)); !t104994.none() ? t104994 : get(st4_47961, NM(94), SITE(70322)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t104993, uint32_t(3)); });
(void)({ const Value t104996 = get(st4_47961, NM(94), SITE(70323)); set(self, NM(94), t104996, SITE(70324)); t104996; });
if ((!truthy(i_47963) || (std::fabs(({ Value t104997 = get(st4_47961, NM(81), SITE(70325)); (num(t104997) - num(get(i_47963, NM(81), SITE(70326)))); })) > 420.0))) {
{
(void)({ const double t104998 = 0.0; set(get(self, NM(156), SITE(70327)), NM(7), Value(t104998), SITE(70328)); t104998; });
(void)({ const Value t104999 = null; set(self, NM(78), t104999, SITE(70329)); t104999; });
(void)({ const double t105000 = 0.0; set(self, NM(171), Value(t105000), SITE(70330)); t105000; });
return undefined;
}
}
if (!equal(i_47963, get(self, NM(78), SITE(70331)))) {
{
(void)({ const Value t105001 = i_47963; set(self, NM(78), t105001, SITE(70332)); t105001; });
(void)({ const double t105002 = 0.0; set(get(self, NM(156), SITE(70333)), NM(7), Value(t105002), SITE(70334)); t105002; });
(void)({ const double t105003 = 0.0; set(self, NM(171), Value(t105003), SITE(70335)); t105003; });
(void)({ const double t105004 = 0.0; set(self, NM(469), Value(t105004), SITE(70336)); t105004; });
(void)({ const double t105005 = Jmod(std::floor(num(get(st4_47961, NM(94), SITE(70337)))), 9973.0); set(self, NM(86), Value(t105005), SITE(70338)); t105005; });
(void)({ const Value t105008 = ({ Value t105006 = get(i_47963, NM(9), SITE(70339)); Value t105007 = get(i_47963, NM(81), SITE(70340)); f687(t105006, t105007, get(get(get(self, NM(32), SITE(70341)), NM(62), SITE(70342)), NM(1), SITE(70343))); }); set(self, NM(722), t105008, SITE(70344)); t105008; });
if (equal(get(i_47963, NM(9), SITE(70345)), TX(18))) {
(void)({ const Value t105009 = self; invoke(t105009, NM(2265), SITE(70346), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t105011 = ({ const Value t105010 = get(f3_47962, NM(850), SITE(70347)); !t105010.none() ? t105010 : Value((-1.0)); }); set(self, NM(850), t105011, SITE(70348)); t105011; });
(void)({ const Value t105015 = (less(get(st4_47961, NM(820), SITE(70354)), Value(0.8), 1) ? made(SHAPE(1289), {get(st4_47961, NM(81), SITE(70349)), get(st4_47961, NM(820), SITE(70350)), ({ const Value t105012 = get(st4_47961, NM(11), SITE(70351)); truthy(t105012) ? t105012 : Value(4.5); }), Value(1.9), ({ const Value t105013 = get(st4_47961, NM(141), SITE(70352)); truthy(t105013) ? t105013 : Value(0.0); }), ({ const Value t105014 = get(st4_47961, NM(819), SITE(70353)); truthy(t105014) ? t105014 : Value(0.0); }), Value(true)}) : null); set(self, NM(815), t105015, SITE(70355)); t105015; });
if (truthy(get(self, NM(815), SITE(70356)))) {
(void)({ Value t105024 = get(self, NM(815), SITE(70368)); ({ const Value t105023 = ({ const Value t105016[] = {get(st4_47961, NM(81), SITE(70357)), get(st4_47961, NM(820), SITE(70358)), get(get(self, NM(815), SITE(70359)), NM(11), SITE(70360)), Value(1.9), ({ Value t105022 = get(get(self, NM(815), SITE(70361)), NM(819), SITE(70362)); add(t105022, ({ const Value t105017[] = {Value(({ Value t105018 = get(st4_47961, NM(81), SITE(70363)); (num(t105018) - num(get(i_47963, NM(81), SITE(70364)))); })), Value(({ Value t105021 = get(st4_47961, NM(820), SITE(70365)); (num(t105021) / Jmax(0.05, num(({ const Value t105019[] = {Value(({ Value t105020 = get(st4_47961, NM(81), SITE(70366)); (num(t105020) - num(get(i_47963, NM(81), SITE(70367)))); }))}; call(G.slip_528, undefined, t105019, uint32_t(1)); })))); }))}; call(G.slope_825, undefined, t105017, uint32_t(2)); })); })}; call(G.box3_828, undefined, t105016, uint32_t(5)); }); set(t105024, NM(204), t105023, SITE(70369)); t105023; }); });
}
if (truthy(get(st4_47961, NM(91), SITE(70370)))) {
{
(void)({ const Value t105025 = self; const Value t105027 = get(t105025, NM(171), SITE(70371)); const Value t105028 = add(t105027, dt_47964); set(t105025, NM(171), t105028, SITE(70372)); t105028; });
if (!truthy(get(self, NM(469), SITE(70373)))) {
(void)({ const double t105030 = (4.0 + (5.0 * num(({ const Value t105029 = self; invoke(t105029, NM(97), SITE(70374), nullptr, uint32_t(0)); })))); set(self, NM(469), Value(t105030), SITE(70375)); t105030; });
}
Value here3_47966 = lengthOf(({ const Value t105031 = get(self, NM(156), SITE(70376)); ({ const Value t105032[] = {Value(function(w7365, "", 1, {}, 2))}; invoke(t105031, NM(4), SITE(70377), t105032, uint32_t(1)); }); }), SITE(70378));
(void)({ const bool t105035 = (({ Value t105033 = get(self, NM(171), SITE(70379)); less(t105033, get(self, NM(469), SITE(70380)), 1); }) && less(here3_47966, ({ const Value t105034 = get(self, NM(929), SITE(70381)); truthy(t105034) ? t105034 : Value(5.0); }), 0)); set(self, NM(2524), Value(t105035), SITE(70382)); t105035; });
if (truthy(({ const Value t105036 = get(self, NM(2524), SITE(70383)); !truthy(t105036) ? t105036 : Value(!truthy(get(self, NM(2242), SITE(70384)))); }))) {
{
(void)({ const bool t105037 = false; set(self, NM(2524), Value(t105037), SITE(70385)); t105037; });
(void)({ const Value t105042 = ({ Value t105041 = get(self, NM(171), SITE(70386)); add(t105041, Value(({ double t105040 = (11.0 + (26.0 * Jpow(num(({ const Value t105038 = self; invoke(t105038, NM(97), SITE(70387), nullptr, uint32_t(0)); })), 2.0))); (t105040 * num(({ const Value t105039 = get(self, NM(498), SITE(70388)); truthy(t105039) ? t105039 : Value(1.0); }))); }))); }); set(self, NM(469), t105042, SITE(70389)); t105042; });
(void)({ const Value t105043 = self; invoke(t105043, NM(2619), SITE(70390), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_47965 = ({ const Value t105049 = ({ const Value t105048 = ({ Value t105045; t105045 = ({ const Value t105046 = self; const Value t105047 = get(t105046, NM(96), SITE(70391)); if (t105047.none()) goto L105044; call(t105047, t105046, nullptr, uint32_t(0)); }); L105044: t105045; }); truthy(t105048) ? t105048 : Value(array()); }); ({ const Value t105050[] = {Value(function(w7366, "", 1, {}, 2))}; invoke(t105049, NM(41), SITE(70392), t105050, uint32_t(1)); }); });
for (Walk t105051(get(self, NM(156), SITE(70393))); t105051.next();) { Value g_47969 = t105051.now();
(void)({ const Value t105053 = ({ const Value t105052[] = {g_47969, get(i_47963, NM(81), SITE(70394))}; call(G.bodyOf2_841, undefined, t105052, uint32_t(2)); }); set(g_47969, NM(204), t105053, SITE(70395)); t105053; });
}
{ double q2_47970 = 0.0; double n3_47971 = Jmax(1.0, std::ceil((num(dt_47964) / 0.12)));
for (; (q2_47970 < n3_47971); (q2_47970 = (q2_47970 + 1.0))) {
{ double q3_47972 = (num(lengthOf(get(self, NM(156), SITE(70396)), SITE(70397))) - 1.0);
for (; (q3_47972 >= 0.0); (q3_47972 = (q3_47972 - 1.0))) {
(void)({ const Value t105056 = self; ({ const Value t105057[] = {({ Value t105058 = get(self, NM(156), SITE(70398)); element(t105058, q3_47972); }), i_47963, st4_47961, f3_47962, Value((num(dt_47964) / n3_47971)), Value(q3_47972), walkers4_47965}; invoke(t105056, NM(2425), SITE(70399), t105057, uint32_t(7)); }); });
} }
} }
return undefined;
}
// park 27118
Value w7371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_47978 = get(self, NM(78), SITE(70427)); Value land_47979 = get(get(get(self, NM(32), SITE(70428)), NM(62), SITE(70429)), NM(555), SITE(70430)); Value R3_47980 = ({ const Value t105080 = ({ Value t105079 = G.PARKED_889; element(t105079, get(get(get(self, NM(32), SITE(70431)), NM(62), SITE(70432)), NM(1), SITE(70433))); }); truthy(t105080) ? t105080 : get(G.PARKED_889, NM(511), SITE(70434)); }); Value c2_47981 = get(land_47979, NM(229), SITE(70435));
(void)({ const Value t105082 = self; Value t105081 = get(t105082, NM(907), SITE(70436)); if (!truthy(t105081)) { t105081 = made(SHAPE(380), {Value(0.0)}); set(t105082, NM(907), t105081, SITE(70437)); } t105081; });
for (Walk t105083(listed({listed({element(R3_47980, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_47980, 1.0), Value((-26.0)), Value(0.55)})})); t105083.next();) { const Value t105084 = listOf(t105083.now()); Value l_47982 = element(t105084, 0.0); Value at11_47983 = element(t105084, 1.0); Value odds_47984 = element(t105084, 2.0);
{
if (less(({ const Value t105085 = self; invoke(t105085, NM(97), SITE(70438), nullptr, uint32_t(0)); }), odds_47984, 1)) {
continue;
}
Value k_47985 = element(l_47982, double(i32(({ Value t105087 = ({ const Value t105086 = self; invoke(t105086, NM(97), SITE(70439), nullptr, uint32_t(0)); }); (num(t105087) * num(lengthOf(l_47982, SITE(70440)))); })) | i32(0.0))); Value rear2_47986 = (equal(k_47985, TX(2359)) ? ({ Value t105090 = G.HAULS_890; element(t105090, double(i32(({ Value t105089 = ({ const Value t105088 = self; invoke(t105088, NM(97), SITE(70441), nullptr, uint32_t(0)); }); (num(t105089) * num(lengthOf(G.HAULS_890, SITE(70442)))); })) | i32(0.0))); }) : TX(26)); Value len_47987 = get(f418(k_47985, rear2_47986), NM(11), SITE(70443)); Value g_47988 = made(SHAPE(1291), {TX(1502), get(G.YARD_816, NM(798), SITE(70444)), Value(0.0), Value((-2.0)), k_47985, rear2_47986, Value(1.0), len_47987, ({ Value t105091 = add(get(i_47978, NM(81), SITE(70445)), at11_47983); add(t105091, Value((less(at11_47983, Value(0.0), 1) ? ((num(len_47987) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_47981, double(i32(({ Value t105093 = ({ const Value t105092 = self; invoke(t105092, NM(97), SITE(70446), nullptr, uint32_t(0)); }); (num(t105093) * num(lengthOf(c2_47981, SITE(70447)))); })) | i32(0.0))), TX(2239), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t105094 = self; invoke(t105094, NM(97), SITE(70448), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t105095 = get(g_47988, NM(882), SITE(70449)); set(g_47988, NM(81), t105095, SITE(70450)); t105095; });
Value L2_47989 = (equal(Value(kindOf(get(land_47979, NM(1409), SITE(70454)))), TX(96)) ? ({ const Value t105096 = land_47979; ({ const Value t105097[] = {k_47985, get(self, NM(907), SITE(70451))}; invoke(t105096, NM(1409), SITE(70452), t105097, uint32_t(2)); }); }) : ({ Value t105099; t105099 = ({ const Value t105100 = get(land_47979, NM(1409), SITE(70453)); if (t105100.none()) goto L105098; element(t105100, k_47985); }); L105098: t105099; }));
if (truthy(({ const Value t105103 = L2_47989; !truthy(t105103) ? t105103 : Value(({ Value t105102 = ({ const Value t105101 = self; invoke(t105101, NM(97), SITE(70455), nullptr, uint32_t(0)); }); less(t105102, element(L2_47989, 1.0), 0); })); }))) {
(void)({ const Value t105106 = element(({ const Value t105104[] = {element(L2_47989, 0.0), ({ const Value t105105 = self; invoke(t105105, NM(97), SITE(70456), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105104, uint32_t(2)); }), 0.0); set(g_47988, NM(539), t105106, SITE(70457)); t105106; });
}
(void)({ const Value t105107 = get(self, NM(156), SITE(70458)); ({ const Value t105108[] = {g_47988}; invoke(t105107, NM(5), SITE(70459), t105108, uint32_t(1)); }); });
}
}
return undefined;
}
// seats 30460
Value w7457(const Call& c) { Globals& G = *now_; (void)c;     Value T4_48300 = c[0]; 
return listed({listed({Value(({ Value t106324 = get(T4_48300, NM(0), SITE(71572)); (num(t106324) - G.SEAT_896); })), Value((G.TZ_897 - 0.04)), Value(1.0)}), listed({({ Value t106325 = get(T4_48300, NM(0), SITE(71573)); add(t106325, Value(G.SEAT_896)); }), Value((G.TZ_897 - 0.04)), Value((-1.0))}), listed({Value((({ Value t106326 = get(T4_48300, NM(0), SITE(71574)); (num(t106326) - G.SEAT_896); }) - 0.16)), Value((G.TZ_897 + 0.42)), Value(1.0)}), listed({add(({ Value t106327 = get(T4_48300, NM(0), SITE(71575)); add(t106327, Value(G.SEAT_896)); }), Value(0.16)), Value((G.TZ_897 + 0.42)), Value((-1.0))})});
}
// function 30515
Value w7467(const Call& c) { (void)c;   const Value from3_48305 = c.fn->held_()[0];  Value a2_48324 = c[0]; 
return ({ const Value t106452 = a2_48324; ({ const Value t106453[] = {Value((equal(from3_48305, TX(35)) ? (-1.0) : 1.0))}; invoke(t106452, NM(892), SITE(71658), t106453, uint32_t(1)); }); });
}
// cooler 34840
Value w7775(const Call& c) { Globals& G = *now_; (void)c;     Value K_49406 = c[0]; Value a2_49407 = c[1]; Value x_49408 = c[2]; Value y_49409 = c[3]; Value m3_49410 = c[4]; Value t_49411 = c[5]; Value line8_49412 = c[6]; 
Value P14_49413 = ({ const Value t110480[] = {K_49406, a2_49407, x_49408, y_49409, m3_49410, line8_49412}; call(G.pen2_997, undefined, t110480, uint32_t(6)); });
(void)({ const Value t110481 = P14_49413; ({ const Value t110482[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t110483[] = {({ const Value t110484 = get(a2_49407, NM(121), SITE(74784)); truthy(t110484) ? t110484 : TX(810); })}; call(t_49411, undefined, t110483, uint32_t(1)); })}; invoke(t110481, NM(204), SITE(74785), t110482, uint32_t(5)); }); });
(void)({ const Value t110485 = P14_49413; ({ const Value t110486[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t110487[] = {TX(974)}; call(t_49411, undefined, t110487, uint32_t(1)); })}; invoke(t110485, NM(204), SITE(74786), t110486, uint32_t(5)); }); });
return undefined;
}
// siren 35030
Value w7805(const Call& c) { Globals& G = *now_; (void)c;     Value K_49648 = c[0]; Value a2_49649 = c[1]; Value x_49650 = c[2]; Value y_49651 = c[3]; Value m3_49652 = c[4]; 
Value P14_49653 = ({ const Value t110828[] = {K_49648, a2_49649, x_49650, y_49651, m3_49652}; call(G.pen2_997, undefined, t110828, uint32_t(5)); }); bool b_49654 = (Jmod((num(get(K_49648, NM(94), SITE(74964))) * 3.0), 1.0) < 0.5);
for (Walk t110829(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_49654 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t110829.next();) { const Value t110830 = listOf(t110829.now()); Value d_49655 = element(t110830, 0.0); Value q2_49656 = element(t110830, 1.0);
{
(void)({ const Value t110831 = P14_49653; ({ const Value t110832[] = {d_49655, ({ const Value t110833 = get(a2_49649, NM(155), SITE(74965)); truthy(t110833) ? t110833 : Value(1.55); }), Value(0.5), ({ const Value t110834 = K_49648; ({ const Value t110835[] = {q2_49656, Value(((less(d_49655, Value(0.0), 1) == b_49654) ? 0.3 : 0.08))}; invoke(t110834, NM(188), SITE(74966), t110835, uint32_t(2)); }); }), Value(false)}; invoke(t110831, NM(207), SITE(74967), t110832, uint32_t(5)); }); });
(void)({ const Value t110836 = P14_49653; ({ const Value t110837[] = {d_49655, ({ const Value t110838 = get(a2_49649, NM(155), SITE(74968)); truthy(t110838) ? t110838 : Value(1.55); }), Value(0.09), ({ const Value t110839 = K_49648; ({ const Value t110840[] = {q2_49656, Value(((less(d_49655, Value(0.0), 1) == b_49654) ? 1.0 : 0.4))}; invoke(t110839, NM(188), SITE(74969), t110840, uint32_t(2)); }); }), Value(false)}; invoke(t110836, NM(207), SITE(74970), t110837, uint32_t(5)); }); });
}
}
return undefined;
}
// function 43205
Value w8014(const Call& c) { (void)c;     Value i_50627 = c[0]; 
return Value(equal(get(i_50627, NM(9), SITE(76607)), TX(42)));
}
// looks 43241
Value w8026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50662 = c[0]; Value b_50663 = c[1]; Value t113155 = c[2]; if (t113155.undef()) t113155 = Value(1.0); Value side7_50664 = t113155; 
Value out7_50665 = Value(array());
{ Value n3_50666 = ({ const Value t113157[] = {Value((num(a2_50662) / G.STEP5_1146))}; call(G.floor4_1149, undefined, t113157, uint32_t(1)); });
for (; less(Value(({ Value t113158 = n3_50666; (num(t113158) * G.STEP5_1146); })), b_50663, 0); (n3_50666 = Value((num(n3_50666) + 1.0)))) {
{
Value k_50667 = ({ const Value t113159 = self; ({ const Value t113160[] = {Value((({ Value t113161 = n3_50666; (num(t113161) * G.STEP5_1146); }) + 1.0)), side7_50664}; invoke(t113159, NM(351), SITE(76655), t113160, uint32_t(2)); }); }); Value q2_50668 = ({ const Value t113162 = out7_50665; ({ const Value t113163[] = {Value((-1.0))}; invoke(t113162, NM(6), SITE(76656), t113163, uint32_t(1)); }); });
if (truthy(({ const Value t113165 = q2_50668; !truthy(t113165) ? t113165 : Value(({ Value t113164 = get(get(q2_50668, NM(107), SITE(76657)), NM(167), SITE(76658)); equal(t113164, get(k_50667, NM(167), SITE(76659))); })); }))) {
(void)({ const Value t113169 = ({ const Value t113166[] = {b_50663, Value(({ double t113168 = ({ Value t113167 = n3_50666; (num(t113167) * G.STEP5_1146); }); (t113168 + G.STEP5_1146); }))}; call(G.min9_1151, undefined, t113166, uint32_t(2)); }); set(q2_50668, NM(169), t113169, SITE(76660)); t113169; });
} else {
(void)({ const Value t113170 = out7_50665; ({ const Value t113171[] = {made(SHAPE(1373), {({ const Value t113172[] = {a2_50662, Value(({ Value t113173 = n3_50666; (num(t113173) * G.STEP5_1146); }))}; call(G.max9_1152, undefined, t113172, uint32_t(2)); }), ({ const Value t113174[] = {b_50663, Value(({ double t113176 = ({ Value t113175 = n3_50666; (num(t113175) * G.STEP5_1146); }); (t113176 + G.STEP5_1146); }))}; call(G.min9_1151, undefined, t113174, uint32_t(2)); }), k_50667})}; invoke(t113170, NM(5), SITE(76661), t113171, uint32_t(1)); }); });
}
}
} }
return out7_50665;
}
// far6 43320
double f8049(Value X_50771, Value w_50727) { Globals& G = *now_; 
return ({ Value t113399 = ({ const Value t113396[] = {({ const Value t113397 = w_50727; ({ const Value t113398[] = {X_50771}; invoke(t113397, NM(87), SITE(76800), t113398, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t113396, uint32_t(1)); }); (num(t113399) - G.OURS_33); });
}
Value w8049(const Call& c) { (void)c; const Value w_50727 = c.fn->held_()[0]; return Value(f8049(c[0], w_50727)); }
// clamp8 43594
Value w8099(const Call& c) { (void)c;     Value x_51043 = c[0]; Value t113883 = c[1]; if (t113883.undef()) t113883 = Value(0.0); Value a2_51044 = t113883; Value t113884 = c[2]; if (t113884.undef()) t113884 = Value(1.0); Value b_51045 = t113884; 
return (less(x_51043, a2_51044, 0) ? a2_51044 : (less(x_51043, b_51045, 1) ? b_51045 : x_51043));
}
// arc 44555
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51312 = c[0]; Value seed2_51313 = c[1]; Value ph_51314 = c[2]; 
Value r_51315 = ({ const Value t114239[] = {seed2_51313, Value(19.0)}; call(G.dice4_1202, undefined, t114239, uint32_t(2)); }); Value s2_51316 = ({ const Value t114240[] = {seed2_51313, Value(6.0)}; call(G.hash_29, undefined, t114240, uint32_t(2)); }); double mid6_51317 = (num(W6_51312) * num(({ const Value t114241[] = {Value(0.35), Value(0.65)}; call(r_51315, undefined, t114241, uint32_t(2)); }))); Value bow4_51318 = ({ const Value t114242[] = {Value(0.24), Value(0.36)}; call(r_51315, undefined, t114242, uint32_t(2)); }); Value tilt2_51319 = ({ const Value t114243[] = {Value((-0.1)), Value(0.1)}; call(r_51315, undefined, t114243, uint32_t(2)); }); Value steps3_51320 = ({ const Value t114244[] = {Value(2.2), Value(3.4)}; call(r_51315, undefined, t114244, uint32_t(2)); });
return Value(function(w8135, "", 2, {Value(mid6_51317), W6_51312, s2_51316, ph_51314, bow4_51318, tilt2_51319, steps3_51320}, 2));
}
// function 47102
Value w8292(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52256 = c.fn->held_()[0]; const double side7_52274 = num(c.fn->held_()[1]); const Value st4_52264 = c.fn->held_()[2]; const Value time_52259 = c.fn->held_()[3]; const Value P14_52261 = c.fn->held_()[4]; const Value snow2_52272 = c.fn->held_()[5];   
(void)({ const Value t116865 = c2_52256; ({ const Value t116866[] = {Value(({ double t116868 = ((side7_52274 * 0.35) * num(({ const Value t116867[] = {st4_52264, Value(0.42), Value(0.55)}; call(G.ease_28, undefined, t116867, uint32_t(3)); }))); (t116868 * std::fabs(std::sin((num(time_52259) * 2.2)))); }))}; invoke(t116865, NM(526), SITE(78929), t116866, uint32_t(1)); }); });
(void)({ const Value t116869 = c2_52256; invoke(t116869, NM(132), SITE(78930), nullptr, uint32_t(0)); });
for (Walk t116870(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t116870.next();) { Value X_52298 = t116870.now();
{
(void)({ const Value t116871 = c2_52256; ({ const Value t116872[] = {X_52298, Value(0.0)}; invoke(t116871, NM(139), SITE(78931), t116872, uint32_t(2)); }); });
(void)({ const Value t116873 = c2_52256; ({ const Value t116874[] = {Value((num(X_52298) * 0.95)), Value(0.82)}; invoke(t116873, NM(138), SITE(78932), t116874, uint32_t(2)); }); });
}
}
(void)({ const Value t116875 = c2_52256; invoke(t116875, NM(136), SITE(78933), nullptr, uint32_t(0)); });
(void)({ const Value t116877 = ({ const Value t116876[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_52261, undefined, t116876, uint32_t(1)); }); set(c2_52256, NM(49), t116877, SITE(78934)); t116877; });
(void)({ const Value t116878 = c2_52256; invoke(t116878, NM(132), SITE(78935), nullptr, uint32_t(0)); });
(void)({ const Value t116879 = c2_52256; ({ const Value t116880[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU26_1287)}; invoke(t116879, NM(133), SITE(78936), t116880, uint32_t(7)); }); });
(void)({ const Value t116881 = c2_52256; invoke(t116881, NM(134), SITE(78937), nullptr, uint32_t(0)); });
(void)({ const Value t116882 = snow2_52272; set(c2_52256, NM(49), t116882, SITE(78938)); t116882; });
(void)({ const Value t116883 = c2_52256; invoke(t116883, NM(134), SITE(78939), nullptr, uint32_t(0)); });
(void)({ const Value t116884 = c2_52256; invoke(t116884, NM(136), SITE(78940), nullptr, uint32_t(0)); });
return undefined;
}
// function 47783
Value w8352(const Call& c) { (void)c;     Value a2_52720 = c[0]; Value b_52721 = c[1]; 
return add(a2_52720, b_52721);
}
// all6 47886
Value f8363(Value l_52820, Value c2_52779) { Globals& G = *now_; 
(void)({ const Value t118068 = c2_52779; invoke(t118068, NM(132), SITE(79972), nullptr, uint32_t(0)); });
for (Walk t118069(l_52820); t118069.next();) { const Value t118070 = listOf(t118069.now()); Value x_52821 = element(t118070, 0.0); Value y_52822 = element(t118070, 1.0); Value rx_52823 = element(t118070, 2.0); Value ry_52824 = element(t118070, 3.0); Value p_52825 = element(t118070, 4.0);
{
double u_52826 = (num(rx_52823) * 0.45); double d_52827 = (num(ry_52824) * 0.3);
(void)({ const Value t118071 = c2_52779; ({ const Value t118072[] = {add(x_52821, rx_52823), y_52822}; invoke(t118071, NM(139), SITE(79973), t118072, uint32_t(2)); }); });
(void)({ const Value t118073 = c2_52779; ({ const Value t118074[] = {x_52821, y_52822, rx_52823, ry_52824, Value((-num(p_52825))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118073, NM(133), SITE(79974), t118074, uint32_t(7)); }); });
(void)({ const Value t118075 = c2_52779; ({ const Value t118076[] = {Value((num(x_52821) - (u_52826 * 0.2))), add(y_52822, Value(d_52827))}; invoke(t118075, NM(139), SITE(79975), t118076, uint32_t(2)); }); });
(void)({ const Value t118077 = c2_52779; ({ const Value t118078[] = {Value((num(x_52821) - (num(rx_52823) * 0.75))), add(y_52822, Value(d_52827)), Value(u_52826), Value((num(ry_52824) * 0.62)), Value((-num(p_52825))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118077, NM(133), SITE(79976), t118078, uint32_t(7)); }); });
(void)({ const Value t118079 = c2_52779; ({ const Value t118080[] = {add(add(x_52821, Value((num(rx_52823) * 0.7))), Value(u_52826)), Value((num(y_52822) - d_52827))}; invoke(t118079, NM(139), SITE(79977), t118080, uint32_t(2)); }); });
(void)({ const Value t118081 = c2_52779; ({ const Value t118082[] = {add(x_52821, Value((num(rx_52823) * 0.7))), Value((num(y_52822) - d_52827)), Value(u_52826), Value((num(ry_52824) * 0.55)), Value((-num(p_52825))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118081, NM(133), SITE(79978), t118082, uint32_t(7)); }); });
}
}
return undefined;
}
// function 48474
Value w8403(const Call& c) { Globals& G = *now_; (void)c;     Value r_53448 = c[0]; 
return ({ Arr* t119059 = array(2); spread(t119059, ({ const Value t119060[] = {({ const Value t119061[] = {element(r_53448, 1.0)}; call(G.hex2_1311, undefined, t119061, uint32_t(1)); })}; call(G.lab_1323, undefined, t119060, uint32_t(1)); })); spread(t119059, ({ const Value t119062[] = {({ const Value t119063[] = {element(r_53448, 2.0)}; call(G.hex2_1311, undefined, t119063, uint32_t(1)); })}; call(G.lab_1323, undefined, t119062, uint32_t(1)); })); Value{t119059}; });
}
// function 48514
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value r_53465 = c[0]; 
Value o_53466 = Value(array());
{ double i_53467 = 1.0;
for (; ({ double t119100 = i_53467; less(Value(t119100), lengthOf(r_53465, SITE(80740)), 0); }); (void)(i_53467 = (i_53467 + 3.0))) {
(void)({ const Value t119101 = o_53466; ({ const Value t119102[] = {element(r_53465, i_53467), Value(({ Value t119104 = element(r_53465, (i_53467 + 1.0)); (num(t119104) * std::cos(({ Value t119103 = element(r_53465, (i_53467 + 2.0)); (num(t119103) * G.RAD6_1315); }))); })), Value(({ Value t119106 = element(r_53465, (i_53467 + 1.0)); (num(t119106) * std::sin(({ Value t119105 = element(r_53465, (i_53467 + 2.0)); (num(t119105) * G.RAD6_1315); }))); }))}; invoke(t119101, NM(5), SITE(80741), t119102, uint32_t(3)); }); });
} }
return o_53466;
}
// dodges 49848
Value w8503(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t120083 = G.fine__1438; !equal(t120083, ({ 0.0; undefined; })); })) {
return G.fine__1438;
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return (G.fine__1438 = Value(true));
}
{ try {
Value e_53936 = ({ const Value t120085 = global(NM(30), SITE(81383)); ({ const Value t120086[] = {TX(303)}; invoke(t120085, NM(591), SITE(81384), t120086, uint32_t(1)); }); });
(void)({ const double t120088 = ({ const double t120087 = 512.0; set(e_53936, NM(338), Value(t120087), SITE(81385)); t120087; }); set(e_53936, NM(51), Value(t120088), SITE(81386)); t120088; });
Value x_53937 = ({ const Value t120089 = e_53936; ({ const Value t120090[] = {TX(304)}; invoke(t120089, NM(592), SITE(81387), t120090, uint32_t(1)); }); }); Value g_53938 = ({ const Value t120091 = x_53937; ({ const Value t120092[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t120091, NM(225), SITE(81388), t120092, uint32_t(4)); }); });
(void)({ const Value t120093 = g_53938; ({ const Value t120094[] = {Value(0.0), TX(527)}; invoke(t120093, NM(226), SITE(81389), t120094, uint32_t(2)); }); });
(void)({ const Value t120095 = g_53938; ({ const Value t120096[] = {Value(0.5), TX(527)}; invoke(t120095, NM(226), SITE(81390), t120096, uint32_t(2)); }); });
(void)({ const Value t120097 = g_53938; ({ const Value t120098[] = {Value(0.5), TX(2247)}; invoke(t120097, NM(226), SITE(81391), t120098, uint32_t(2)); }); });
(void)({ const Value t120099 = g_53938; ({ const Value t120100[] = {Value(1.0), TX(2247)}; invoke(t120099, NM(226), SITE(81392), t120100, uint32_t(2)); }); });
(void)({ const Value t120101 = TX(6455); set(x_53937, NM(49), t120101, SITE(81393)); t120101; });
(void)({ const Value t120102 = x_53937; ({ const Value t120103[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120102, NM(235), SITE(81394), t120103, uint32_t(4)); }); });
(void)({ const Value t120104 = TX(1721); set(x_53937, NM(273), t120104, SITE(81395)); t120104; });
(void)({ const Value t120105 = g_53938; set(x_53937, NM(49), t120105, SITE(81396)); t120105; });
(void)({ const Value t120106 = x_53937; ({ const Value t120107[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120106, NM(235), SITE(81397), t120107, uint32_t(4)); }); });
Value a2_53939 = element(get(({ const Value t120108 = x_53937; ({ const Value t120109[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t120108, NM(1009), SITE(81398), t120109, uint32_t(4)); }); }), NM(594), SITE(81399)), 0.0); Value b_53940 = element(get(({ const Value t120110 = x_53937; ({ const Value t120111[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t120110, NM(1009), SITE(81400), t120111, uint32_t(4)); }); }), NM(594), SITE(81401)), 0.0);
(void)(G.fine__1438 = Value(((std::fabs((num(a2_53939) - 120.0)) < 5.0) && (std::fabs((num(b_53940) - 60.0)) < 3.0))));
(void)({ const double t120113 = ({ const double t120112 = 0.0; set(e_53936, NM(338), Value(t120112), SITE(81402)); t120112; }); set(e_53936, NM(51), Value(t120113), SITE(81403)); t120113; });
}
 catch (Thrown& t120084) { (void)t120084; 
(void)(G.fine__1438 = Value(false));
} }
return G.fine__1438;
}
// has 54685
Value w8586(const Call& c) { (void)c;     Value R3_54562 = c[0]; 
return get(R3_54562, NM(1470), SITE(82411));
}
// near23 55081
Value w8637(const Call& c) { (void)c;     Value K_54800 = c[0]; Value z_54801 = c[1]; 
const Value t122367 = K_54800; needObject(t122367); Value css11_54802 = get(t122367, NM(188), SITE(82755)); Value mixc12_54803 = get(t122367, NM(189), SITE(82756)); Value L2_54804 = get(t122367, NM(190), SITE(82757)); double dark4_54805 = (0.5 * (1.0 - num(get(L2_54804, NM(223), SITE(82758))))); Value mat5_54806 = Value(function(w8638, "mat5", 1, {css11_54802, mixc12_54803, K_54800, z_54801, L2_54804, Value(dark4_54805)}, 2));
(void)({ const Value t122368 = Value(function(w8639, "", 1, {K_54800, mat5_54806, css11_54802, mixc12_54803, z_54801, L2_54804, Value(dark4_54805)}, 2)); set(mat5_54806, NM(222), t122368, SITE(82759)); t122368; });
return mat5_54806;
}
// icerink 56058
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value K_55253 = c[0]; Value q2_55254 = c[1]; Value T4_55255 = c[2]; 
if (!truthy(({ const Value t123254[] = {K_55253}; call(G.snowy3_1535, undefined, t123254, uint32_t(1)); }))) {
return undefined;
}
Value P14_55256 = f89(K_55253, T4_55255, undefined); const Value t123255 = K_55253; needObject(t123255); Value c2_55257 = get(t123255, NM(99), SITE(83346)); Value css11_55258 = get(t123255, NM(188), SITE(83347));
(void)({ const Value t123256 = P14_55256; ({ const Value t123257[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t123258[] = {({ const Value t123259 = K_55253; ({ const Value t123260[] = {get(get(K_55253, NM(190), SITE(83348)), NM(238), SITE(83349)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_55253, NM(190), SITE(83350)), NM(223), SITE(83351))))))}; invoke(t123259, NM(189), SITE(83352), t123260, uint32_t(3)); }); })}; call(css11_55258, undefined, t123258, uint32_t(1)); })}; invoke(t123256, NM(204), SITE(83353), t123257, uint32_t(5)); }); });
(void)({ const Value t123261 = P14_55256; ({ const Value t123262[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t123261, NM(205), SITE(83354), t123262, uint32_t(3)); }); });
{ double e_55259 = 0.0;
for (; (e_55259 < 6.0); (e_55259 = (e_55259 + 1.0))) {
{
Value g_55260 = ({ const Value t123264[] = {K_55253, Value(9.4), add(Value(2.2), ({ const Value t123265 = T4_55255; ({ const Value t123266[] = {Value(e_55259)}; invoke(t123265, NM(97), SITE(83355), t123266, uint32_t(1)); }); })), Value((num(({ const Value t123267 = T4_55255; ({ const Value t123268[] = {Value((e_55259 + 9.0))}; invoke(t123267, NM(97), SITE(83356), t123268, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123264, uint32_t(4)); });
(void)({ const Value t123269 = K_55253; ({ const Value t123270[] = {({ Value t123271 = get(q2_55254, NM(81), SITE(83357)); add(t123271, get(g_55260, NM(0), SITE(83358))); }), get(q2_55254, NM(74), SITE(83359)), ({ Obj* t123272 = object(6); copyInto(t123272, ({ const Value t123273 = K_55253; ({ const Value t123274[] = {({ Value t123275 = get(q2_55254, NM(78), SITE(83360)); add(t123275, Value(e_55259)); })}; invoke(t123273, NM(323), SITE(83361), t123274, uint32_t(1)); }); })); t123272->put(NM(79), Value((std::sin(({ double t123276 = (num(get(K_55253, NM(94), SITE(83362))) * 2.0); (t123276 + e_55259); })) * 0.8))); t123272->put(NM(85), get(g_55260, NM(85), SITE(83363))); t123272->put(NM(115), Value(3.0)); t123272->put(NM(116), ({ Value t123277 = listed({TX(6077), TX(6583), TX(6117)}); element(t123277, Jmod(e_55259, 3.0)); })); t123272->put(NM(107), Value(((Jmod(e_55259, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t123272}; })}; invoke(t123269, NM(96), SITE(83364), t123270, uint32_t(3)); }); });
}
} }
{ double e_55261 = 0.0;
for (; (e_55261 <= 22.0); (e_55261 = (e_55261 + 1.0))) {
(void)({ const Value t123279 = P14_55256; ({ const Value t123280[] = {Value(((-11.0) + e_55261)), Value((3.6 - (0.4 * Jpow(std::sin((((e_55261 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_55261, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t123279, NM(217), SITE(83365), t123280, uint32_t(6)); }); });
} }
(void)({ c2_55257; undefined; });
return undefined;
}
// warm6 56134
Value w8752(const Call& c) { (void)c;     Value e_55298 = c[0]; 
return Value(less(get(e_55298, NM(300), SITE(83434)), Value(0.25), 0));
}
// rock 56171
Value w8761(const Call& c) { (void)c;     Value r_55323 = c[0]; 
return (less(r_55323, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_55323, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// crater 57346
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value K_55693 = c[0]; Value i_55694 = c[1]; Value T4_55695 = c[2]; 
const Value t124272 = T4_55695; needObject(t124272); Value r_55696 = get(t124272, NM(97), SITE(83915)); const Value t124273 = K_55693; needObject(t124273); Value c2_55697 = get(t124273, NM(99), SITE(83916)); Value css11_55698 = get(t124273, NM(188), SITE(83917)); Value mixc12_55699 = get(t124273, NM(189), SITE(83918)); Value L2_55700 = get(t124273, NM(190), SITE(83919)); double m3_55701 = (num(get(T4_55695, NM(191), SITE(83920))) * 1.7); Value P14_55702 = ({ const Value t124274[] = {K_55693, get(T4_55695, NM(76), SITE(83921)), add(get(T4_55695, NM(33), SITE(83922)), Value(2.0)), Value(m3_55701), get(T4_55695, NM(195), SITE(83923))}; call(G.pen3_1569, undefined, t124274, uint32_t(5)); }); double w_55703 = 230.0; double h4_55704 = 78.0; Value col_55705 = ({ const Value t124275[] = {({ const Value t124276[] = {({ const Value t124277 = K_55693; ({ const Value t124278[] = {get(i_55694, NM(74), SITE(83924)), ({ const Value t124279 = L2_55700; ({ const Value t124280[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t124279, NM(229), SITE(83925), t124280, uint32_t(1)); }); })}; invoke(t124277, NM(248), SITE(83926), t124278, uint32_t(2)); }); }), get(L2_55700, NM(62), SITE(83927)), Value(0.2)}; call(mixc12_55699, undefined, t124276, uint32_t(3)); })}; call(css11_55698, undefined, t124275, uint32_t(1)); });
(void)({ const Value t124281 = P14_55702; ({ const Value t124282[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t124283[] = {({ const Value t124284[] = {({ const Value t124285 = K_55693; ({ const Value t124286[] = {get(i_55694, NM(74), SITE(83928)), ({ const Value t124287 = L2_55700; ({ const Value t124288[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t124287, NM(229), SITE(83929), t124288, uint32_t(1)); }); })}; invoke(t124285, NM(248), SITE(83930), t124286, uint32_t(2)); }); }), get(L2_55700, NM(62), SITE(83931)), Value(0.2)}; call(mixc12_55699, undefined, t124284, uint32_t(3)); })}; call(css11_55698, undefined, t124283, uint32_t(1)); }), Value(false)}; invoke(t124281, NM(203), SITE(83932), t124282, uint32_t(3)); }); });
(void)({ const Value t124289 = P14_55702; ({ const Value t124290[] = {listed({listed({Value((-w_55703)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_55704 - 6.0))}), listed({Value((-70.0)), Value(h4_55704)}), listed({Value((-30.0)), Value((h4_55704 - 9.0))}), listed({Value(24.0), Value((h4_55704 - 12.0))}), listed({Value(66.0), Value((h4_55704 - 3.0))}), listed({Value(80.0), Value((h4_55704 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_55703), Value(4.0)})}), col_55705}; invoke(t124289, NM(203), SITE(83933), t124290, uint32_t(2)); }); });
(void)({ const Value t124291 = P14_55702; ({ const Value t124292[] = {listed({listed({Value((-70.0)), Value(h4_55704)}), listed({Value((-30.0)), Value((h4_55704 - 9.0))}), listed({Value(24.0), Value((h4_55704 - 12.0))}), listed({Value(66.0), Value((h4_55704 - 3.0))}), listed({Value(30.0), Value((h4_55704 - 20.0))}), listed({Value((-34.0)), Value((h4_55704 - 17.0))})}), ({ const Value t124293[] = {G.BLACK7_1564, Value(0.35)}; call(css11_55698, undefined, t124293, uint32_t(2)); }), Value(false)}; invoke(t124291, NM(203), SITE(83934), t124292, uint32_t(3)); }); });
Value d_55706 = ({ const Value t124294[] = {K_55693}; call(G.sunSide_1594, undefined, t124294, uint32_t(1)); }); Value l_55707 = Value(array());
{ double e_55708 = 0.0;
for (; (e_55708 < 9.0); (e_55708 = (e_55708 + 1.0))) {
{
double a2_55709 = ((-1.0) + (e_55708 / 4.0));
(void)({ const Value t124296 = l_55707; ({ const Value t124297[] = {listed({listed({Value((a2_55709 * 66.0)), Value((h4_55704 - 12.0))}), listed({Value((a2_55709 * (120.0 + (20.0 * num(({ const Value t124298[] = {Value(e_55708)}; call(r_55696, undefined, t124298, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_55709 * (170.0 + (30.0 * num(({ const Value t124299[] = {Value((e_55708 + 9.0))}; call(r_55696, undefined, t124299, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t124296, NM(5), SITE(83935), t124297, uint32_t(1)); }); });
}
} }
(void)({ const Value t124300 = P14_55702; ({ const Value t124301[] = {l_55707, ({ const Value t124302[] = {G.BLACK7_1564, Value(0.22)}; call(css11_55698, undefined, t124302, uint32_t(2)); }), Value(0.8)}; invoke(t124300, NM(205), SITE(83936), t124301, uint32_t(3)); }); });
(void)({ const Value t124303 = P14_55702; ({ const Value t124304[] = {listed({listed({Value((num(d_55706) * (-6.0))), Value((h4_55704 - 13.0))}), listed({Value((num(d_55706) * (-70.0))), Value((h4_55704 - 4.0))}), listed({Value((num(d_55706) * (-84.0))), Value((h4_55704 - 6.0))}), listed({Value((num(d_55706) * (-150.0))), Value(26.0)}), listed({Value((num(d_55706) * (-w_55703))), Value(4.0)}), listed({Value((num(d_55706) * (-40.0))), Value(6.0)}), listed({Value((num(d_55706) * (-30.0))), Value(40.0)})}), ({ const Value t124305[] = {G.BLACK7_1564, Value((0.26 * num(add(Value(0.3), get(L2_55700, NM(222), SITE(83937))))))}; call(css11_55698, undefined, t124305, uint32_t(2)); }), Value(false)}; invoke(t124303, NM(203), SITE(83938), t124304, uint32_t(3)); }); });
return undefined;
}
// function 58049
Value w8925(const Call& c) { (void)c;     const Value t125983 = listOf(c[0]); Value a2_56201 = element(t125983, 0.0); Value b_56202 = element(t125983, 1.0); 
return listed({add(a2_56201, Value((num(b_56202) * 0.2))), b_56202});
}
// utahjuniper 58460
Value w8977(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126376[] = {Value(6.0), G.utah_1640}; call(G.set4_1633, undefined, t126376, uint32_t(2)); });
}
// hue 58766
Value w8989(const Call& c) { Globals& G = *now_; (void)c;     Value K_56474 = c[0]; Value k_56475 = c[1]; Value t126439 = c[2]; if (t126439.undef()) t126439 = Value(26.0); Value slow4_56476 = t126439; 
double u_56477 = ({ double t126440 = (num(get(K_56474, NM(94), SITE(85272))) / num(slow4_56476)); (t126440 + (num(k_56475) * 3.7)); }); double i_56478 = std::floor(u_56477); Value t_56479 = ({ const Value t126441[] = {Value((u_56477 - i_56478)), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t126441, uint32_t(3)); });
return ({ const Value t126442 = K_56474; ({ const Value t126443[] = {({ Value t126444 = G.HUES2_1651; element(t126444, Jmod((Jmod(num(add(Value((i_56478 * 3.0)), k_56475)), 7.0) + 7.0), 7.0)); }), ({ Value t126445 = G.HUES2_1651; element(t126445, Jmod((Jmod(num(add(Value(((i_56478 + 1.0) * 3.0)), k_56475)), 7.0) + 7.0), 7.0)); }), t_56479}; invoke(t126442, NM(189), SITE(85273), t126443, uint32_t(3)); }); });
}
// function 61331
Value w9187(const Call& c) { (void)c;     Value v_57467 = c[0]; 
return Value((num(v_57467) * 0.86));
}
// function 61582
Value w9213(const Call& c) { (void)c;   const double a2_57626 = num(c.fn->held_()[0]);  Value __57627 = c[0]; Value e_57628 = c[1]; 
return listed({listed({Value((a2_57626 + (num(e_57628) * 4.86))), Value(0.0)}), listed({Value((a2_57626 + (num(e_57628) * 4.86))), Value(4.4)})});
}
// table5 61702
Value w9233(const Call& c) { (void)c;     Value P14_57731 = c[0]; Value a2_57732 = c[1]; Value t129540 = c[2]; if (t129540.undef()) t129540 = Value(1.8); Value w_57733 = t129540; 
(void)({ const Value t129541 = P14_57731; ({ const Value t129542[] = {a2_57732, Value(0.7), w_57733, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t129541, NM(204), SITE(87193), t129542, uint32_t(5)); }); });
(void)({ const Value t129543 = P14_57731; ({ const Value t129544[] = {listed({listed({listed({add(a2_57732, Value(0.2)), Value(0.0)}), listed({add(a2_57732, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_57732, w_57733)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_57732, w_57733)) - 0.2)), Value(0.7)})})}), get(P14_57731, NM(196), SITE(87194)), Value(1.0)}; invoke(t129543, NM(205), SITE(87195), t129544, uint32_t(3)); }); });
return undefined;
}
// petrilogs 62621
Value w9338(const Call& c) { (void)c;     Value K_58296 = c[0]; Value q2_58297 = c[1]; Value T4_58298 = c[2]; 
Value P14_58299 = f89(K_58296, T4_58298, undefined); double n3_58300 = (3.0 + double(i32((num(({ const Value t130916 = T4_58298; ({ const Value t130917[] = {Value(1.0)}; invoke(t130916, NM(97), SITE(88052), t130917, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t130918 = T4_58298; ({ const Value t130919[] = {get(T4_58298, NM(0), SITE(88053)), get(T4_58298, NM(33), SITE(88054)), Value(3.4)}; invoke(t130918, NM(281), SITE(88055), t130919, uint32_t(3)); }); });
{ double e_58301 = 0.0;
for (; (e_58301 < n3_58300); (e_58301 = (e_58301 + 1.0))) {
{
Value a2_58302 = ({ double t130923 = ((-4.0) + (e_58301 * 2.2)); add(Value(t130923), ({ const Value t130921 = T4_58298; ({ const Value t130922[] = {Value((e_58301 + 4.0))}; invoke(t130921, NM(97), SITE(88056), t130922, uint32_t(1)); }); })); }); double t_58303 = (0.5 + (0.5 * num(({ const Value t130924 = T4_58298; ({ const Value t130925[] = {Value((e_58301 + 8.0))}; invoke(t130924, NM(97), SITE(88057), t130925, uint32_t(1)); }); })))); double w_58304 = (1.2 + (1.6 * num(({ const Value t130926 = T4_58298; ({ const Value t130927[] = {Value((e_58301 + 12.0))}; invoke(t130926, NM(97), SITE(88058), t130927, uint32_t(1)); }); }))));
(void)({ const Value t130928 = P14_58299; ({ const Value t130929[] = {a2_58302, Value(0.0), Value(w_58304), Value(t_58303), ({ Value t130930 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t130930, Jmod(e_58301, 3.0)); })}; invoke(t130928, NM(204), SITE(88059), t130929, uint32_t(5)); }); });
(void)({ const Value t130931 = P14_58299; ({ const Value t130932[] = {listed({listed({listed({add(a2_58302, Value((w_58304 * 0.5))), Value(0.02)}), listed({add(a2_58302, Value((w_58304 * 0.5))), Value(t_58303)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t130931, NM(205), SITE(88060), t130932, uint32_t(3)); }); });
(void)({ const Value t130933 = P14_58299; ({ const Value t130934[] = {a2_58302, Value((t_58303 / 2.0)), Value((t_58303 * 0.36)), Value((t_58303 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t130933, NM(208), SITE(88061), t130934, uint32_t(5)); }); });
(void)({ const Value t130935 = P14_58299; ({ const Value t130936[] = {a2_58302, Value((t_58303 / 2.0)), Value((t_58303 * 0.22)), Value((t_58303 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t130935, NM(208), SITE(88062), t130936, uint32_t(6)); }); });
(void)({ const Value t130937 = P14_58299; ({ const Value t130938[] = {a2_58302, Value((t_58303 / 2.0)), Value((t_58303 * 0.08)), Value((t_58303 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t130937, NM(208), SITE(88063), t130938, uint32_t(6)); }); });
}
} }
return undefined;
}
// blowntire 62866
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value K_58463 = c[0]; Value q2_58464 = c[1]; Value T4_58465 = c[2]; 
Value P14_58466 = f89(K_58463, T4_58465, undefined);
(void)({ const Value t131365[] = {K_58463, q2_58464, Value(0.0), TX(1816), Value(4.6), ({ Value t131366 = G.PAINT2_1747; element(t131366, Jmod(std::fabs(num(get(q2_58464, NM(78), SITE(88337)))), 7.0)); })}; call(G.lying_1748, undefined, t131365, uint32_t(6)); });
(void)({ const Value t131367 = P14_58466; ({ const Value t131368[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t131367, NM(207), SITE(88338), t131368, uint32_t(4)); }); });
(void)({ const Value t131369 = P14_58466; ({ const Value t131370[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t131369, NM(205), SITE(88339), t131370, uint32_t(3)); }); });
(void)({ const Value t131371[] = {K_58463, q2_58464, Value((-2.6)), made(SHAPE(2), {TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t131371, uint32_t(4)); });
(void)({ const Value t131372[] = {K_58463, q2_58464, Value(5.2), made(SHAPE(2), {TX(46), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t131372, uint32_t(5)); });
return undefined;
}
// c0 63154
Value f9389(Value P14_58636, Value q2_58638) { Globals& G = *now_; 
Value l_58643 = ({ const Value t131840[] = {Value(12.0), Value(function(w9390, "", 1, {}, 2))}; call(G.ring_1768, undefined, t131840, uint32_t(2)); });
(void)({ const Value t131841 = P14_58636; ({ const Value t131842[] = {listed({l_58643}), q2_58638, Value(Jmax(1.4, (1.2 * num(get(P14_58636, NM(191), SITE(88627))))))}; invoke(t131841, NM(205), SITE(88628), t131842, uint32_t(3)); }); });
return undefined;
}
// hot 63782
Value w9435(const Call& c) { (void)c;     Value e_58914 = c[0]; 
return Value((((less(get(e_58914, NM(179), SITE(89093)), Value(0.3), 0) && less(get(e_58914, NM(289), SITE(89094)), Value(22.0), 1)) && less(get(get(e_58914, NM(91), SITE(89095)), NM(70), SITE(89096)), Value(17.0), 1)) && less(get(get(e_58914, NM(91), SITE(89097)), NM(463), SITE(89098)), Value(0.2), 0)));
}
// set5 64191
Value w9452(const Call& c) { (void)c;     Value n3_58957 = c[0]; Value f3_58958 = c[1]; 
return ({ const Value t132626 = global(NM(126), SITE(89112)); ({ const Value t132627[] = {made(SHAPE(9), {n3_58957}), Value(function(w9453, "", 2, {f3_58958}, 2))}; invoke(t132626, NM(127), SITE(89113), t132627, uint32_t(2)); }); });
}
// elephants 64754
Value w9543(const Call& c) { Globals& G = *now_; (void)c;     Value K_59355 = c[0]; Value q2_59356 = c[1]; Value T4_59357 = c[2]; 
Value n3_59358 = ({ const Value t133136[] = {T4_59357, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_1837, undefined, t133136, uint32_t(4)); }); Value l_59359 = ({ const Value t133137 = global(NM(126), SITE(89278)); ({ const Value t133138[] = {made(SHAPE(9), {n3_59358}), Value(function(w9544, "", 2, {}, 2))}; invoke(t133137, NM(127), SITE(89279), t133138, uint32_t(2)); }); });
if (less(({ const Value t133139 = T4_59357; ({ const Value t133140[] = {Value(3.0)}; invoke(t133139, NM(97), SITE(89280), t133140, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2461(K_59355, q2_59356, T4_59357, l_59359, n3_59358, 6.2, 1.2, 130.0, made(SHAPE(1563), {Value(function(w9545, "each", 1, {K_59355, l_59359, T4_59357}, 2))}));
} else {
(void)({ double t133141 = (6.0 * num(n3_59358)); f2459(K_59355, q2_59356, T4_59357, l_59359, n3_59358, t133141, made(SHAPE(1564), {Value(1.6), Value(0.0), Value(function(w9546, "each", 1, {K_59355}, 2))})); });
}
if (less(({ const Value t133142 = T4_59357; ({ const Value t133143[] = {Value(5.0)}; invoke(t133142, NM(97), SITE(89281), t133143, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_59364 = 0.0;
for (; (j_59364 < 3.0); (j_59364 = (j_59364 + 1.0))) {
(void)({ const Value t133145 = K_59355; ({ const Value t133146[] = {TX(852), Value(({ double t133147 = (num(get(q2_59356, NM(81), SITE(89282))) - 8.0); (t133147 + (j_59364 * 1.4)); })), Value((num(get(q2_59356, NM(74), SITE(89283))) - 2.0)), made(SHAPE(1565), {Value(1.0), Value(0.7)})}; invoke(t133145, NM(914), SITE(89284), t133146, uint32_t(4)); }); });
} }
}
return undefined;
}
// arm3 65406
Value f9648(double x_59871, double y_59872, Value a2_59873, double L2_59874, double t_59875, double d_59876, Value P14_59864, Value bark2_59867, Value T4_59863, Value ends4_59869) { 
double X_59877 = (x_59871 + (std::sin(num(a2_59873)) * L2_59874)); double Y_59878 = (y_59872 + (std::cos(num(a2_59873)) * L2_59874));
(void)({ const Value t134527 = P14_59864; ({ const Value t134528[] = {listed({listed({Value((x_59871 - t_59875)), Value((y_59872 - 0.2))}), listed({Value((x_59871 + t_59875)), Value((y_59872 - 0.2))}), listed({Value((X_59877 + (t_59875 * 0.45))), Value(Y_59878)}), listed({Value((X_59877 - (t_59875 * 0.45))), Value(Y_59878)})}), bark2_59867, Value(false)}; invoke(t134527, NM(203), SITE(90155), t134528, uint32_t(3)); }); });
(void)({ const Value t134529 = P14_59864; ({ const Value t134530[] = {listed({listed({listed({Value((x_59871 - t_59875)), Value(y_59872)}), listed({Value((X_59877 - (t_59875 * 0.45))), Value(Y_59878)})}), listed({listed({Value((x_59871 + t_59875)), Value(y_59872)}), listed({Value((X_59877 + (t_59875 * 0.45))), Value(Y_59878)})})}), get(T4_59863, NM(195), SITE(90156)), Value(0.7)}; invoke(t134529, NM(205), SITE(90157), t134530, uint32_t(3)); }); });
(void)({ const Value t134531 = ends4_59869; ({ const Value t134532[] = {listed({Value(X_59877), Value(Y_59878)})}; invoke(t134531, NM(5), SITE(90158), t134532, uint32_t(1)); }); });
if (truthy(d_59876)) {
for (Walk t134533(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t134533.next();) { Value e_59879 = t134533.now();
(void)f9648(X_59877, (Y_59878 - 0.05), Value(({ double t134536 = (num(a2_59873) * 0.7); (t134536 + (num(e_59879) * (0.55 + (0.2 * num(({ const Value t134534 = T4_59863; ({ const Value t134535[] = {lengthOf(ends4_59869, SITE(90159))}; invoke(t134534, NM(97), SITE(90160), t134535, uint32_t(1)); }); })))))); })), (L2_59874 * 0.56), (t_59875 * 0.46), (d_59876 - 1.0), P14_59864, bark2_59867, T4_59863, ends4_59869);
}
}
return undefined;
}
// streetAll 66594
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value land_60436 = c[0]; Value t136293 = c[1]; if (t136293.undef()) t136293 = TX(26); Value own8_60437 = t136293; 
(void)(own8_60437 = ({ const Value t136294 = own8_60437; ({ const Value t136295[] = {TX(183)}; invoke(t136294, NM(45), SITE(91383), t136295, uint32_t(1)); }); }));
for (Walk t136296(({ const Value t136298 = global(NM(2), SITE(91384)); ({ const Value t136299[] = {get(land_60436, NM(1326), SITE(91385))}; invoke(t136298, NM(3), SITE(91386), t136299, uint32_t(1)); }); })); t136296.next();) { const Value t136297 = listOf(t136296.now()); Value k_60438 = element(t136297, 0.0); Value f3_60439 = element(t136297, 1.0);
{
Value b_60440 = ({ Value t136301; t136301 = ({ const Value t136302 = get(land_60436, NM(944), SITE(91387)); if (t136302.none()) goto L136300; element(t136302, k_60438); }); L136300: t136301; }); Value w_60441 = ({ const Value t136307 = ({ Value t136304; t136304 = ({ const Value t136306 = ({ const Value t136305 = b_60440; if (t136305.none()) goto L136303; get(t136305, NM(148), SITE(91388)); }); if (t136306.none()) goto L136303; element(t136306, 0.0); }); L136303: t136304; }); truthy(t136307) ? t136307 : Value(0.0); }); Value heap5_60442 = ({ const Value t136313 = ({ const Value t136310 = ({ const Value t136309 = ({ const Value t136308 = b_60440; !truthy(t136308) ? t136308 : Value(less(w_60441, Value(7.0), 1)); }); !truthy(t136309) ? t136309 : Value(less(w_60441, Value(130.0), 0)); }); !truthy(t136310) ? t136310 : Value(!equal(get(b_60440, NM(6), SITE(91389)), Value((-1.0)))); }); !truthy(t136313) ? t136313 : Value(!truthy(({ const Value t136311 = own8_60437; ({ const Value t136312[] = {k_60438}; invoke(t136311, NM(241), SITE(91390), t136312, uint32_t(1)); }); }))); });
(void)({ Value t136324 = get(land_60436, NM(1326), SITE(91393)); ({ const Value t136323 = ({ const Value t136314[] = {f3_60439, ({ const Value t136319 = ({ Value t136316; t136316 = ({ const Value t136317 = b_60440; if (t136317.none()) goto L136315; get(t136317, NM(161), SITE(91391)); }); L136315: t136316; }); truthy(t136319) ? t136319 : Value(((num(({ const Value t136318 = w_60441; truthy(t136318) ? t136318 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t136321; t136321 = ({ const Value t136322 = b_60440; if (t136322.none()) goto L136320; get(t136322, NM(395), SITE(91392)); }); L136320: t136321; }))), Value(function(w9758, "", 0, {heap5_60442, land_60436, k_60438}, 2))}; call(G.onStreet_1881, undefined, t136314, uint32_t(4)); }); put(t136324, k_60438, t136323); t136323; }); });
}
}
return undefined;
}
// coconuts 66984
Value w9805(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60587 = c[0]; 
const Value t136788 = S37_60587; needObject(t136788); Value P14_60588 = get(t136788, NM(601), SITE(91663)); Value mat5_60589 = get(t136788, NM(197), SITE(91664)); Value K_60590 = get(t136788, NM(956), SITE(91665));
(void)({ const Value t136789[] = {S37_60587, Value((-0.5)), ({ const Value t136790 = S37_60587; ({ const Value t136791[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136790, NM(887), SITE(91666), t136791, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136789, uint32_t(3)); });
(void)({ const Value t136792 = P14_60588; ({ const Value t136793[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t136794[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_60589, undefined, t136794, uint32_t(1)); })}; invoke(t136792, NM(204), SITE(91667), t136793, uint32_t(5)); }); });
(void)({ const Value t136795 = P14_60588; ({ const Value t136796[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t136797[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_60589, undefined, t136797, uint32_t(1)); })}; invoke(t136795, NM(207), SITE(91668), t136796, uint32_t(4)); }); });
(void)({ const Value t136798 = P14_60588; ({ const Value t136799[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t136800[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_60589, undefined, t136800, uint32_t(1)); })}; invoke(t136798, NM(207), SITE(91669), t136799, uint32_t(4)); }); });
(void)({ const Value t136801 = S37_60587; ({ const Value t136802[] = {Value(function(w9806, "", 0, {S37_60587}, 2))}; invoke(t136801, NM(1003), SITE(91670), t136802, uint32_t(1)); }); });
(void)({ const Value t136803[] = {S37_60587, listed({Value(0.0)})}; call(G.buyers_1894, undefined, t136803, uint32_t(2)); });
(void)({ K_60590; undefined; });
return undefined;
}
// bamboo 67525
Value w9875(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137466[] = {Value(5.0), ({ const Value t137467[] = {G.bamboo_1935}; call(G.mid3_1941, undefined, t137467, uint32_t(1)); })}; call(G.set6_1924, undefined, t137466, uint32_t(2)); });
}
// function 68548
Value w9915(const Call& c) { (void)c;   const Value q2_61209 = c.fn->held_()[0]; Box* j_61206 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_61210 = c[0]; Value e_61211 = c[1]; 
return ({ const Value t138396[] = {add(s2_61210, Value((num(j_61206->v) * 7.0))), e_61211}; call(q2_61209, undefined, t138396, uint32_t(2)); });
}
// tiger 69329
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value K_61797 = c[0]; Value q2_61798 = c[1]; Value T4_61799 = c[2]; 
const Value t140140 = K_61797; needObject(t140140); Value c2_61800 = get(t140140, NM(99), SITE(93807)); Value css11_61801 = get(t140140, NM(188), SITE(93808)); Value L2_61802 = get(t140140, NM(190), SITE(93809)); double a2_61803 = ({ double t140143 = ((std::fabs(({ Value t140141 = get(K_61797, NM(81), SITE(93810)); (num(t140141) - num(get(q2_61798, NM(81), SITE(93811)))); })) < 46.0) ? 0.95 : 0.4); (t140143 * num(({ const Value t140142[] = {get(L2_61802, NM(179), SITE(93812)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t140142, uint32_t(3)); }))); }); double y_61804 = ({ Value t140144 = get(T4_61799, NM(33), SITE(93813)); (num(t140144) - (0.75 * num(get(T4_61799, NM(191), SITE(93814))))); });
if ((less(get(L2_61802, NM(179), SITE(93815)), Value(0.3), 0) || (Jmod(num(get(K_61797, NM(94), SITE(93816))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t140145[] = {K_61797, get(T4_61799, NM(0), SITE(93817)), Value(y_61804), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_61803))}; call(G.glow2_1917, undefined, t140145, uint32_t(6)); });
(void)({ const Value t140147 = ({ const Value t140146[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_61803)}; call(css11_61801, undefined, t140146, uint32_t(2)); }); set(c2_61800, NM(49), t140147, SITE(93818)); t140147; });
for (Walk t140148(listed({Value((-1.0)), Value(1.0)})); t140148.next();) { Value d_61805 = t140148.now();
{
(void)({ const Value t140149 = c2_61800; invoke(t140149, NM(132), SITE(93819), nullptr, uint32_t(0)); });
(void)({ const Value t140150 = c2_61800; ({ const Value t140151[] = {({ Value t140153 = get(T4_61799, NM(0), SITE(93820)); add(t140153, Value(({ double t140152 = (num(d_61805) * 0.14); (t140152 * num(get(T4_61799, NM(191), SITE(93821)))); }))); }), Value(y_61804), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t140150, NM(133), SITE(93822), t140151, uint32_t(7)); }); });
(void)({ const Value t140154 = c2_61800; invoke(t140154, NM(134), SITE(93823), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t140156 = ({ const Value t140155[] = {K_61797, get(T4_61799, NM(0), SITE(93824)), get(T4_61799, NM(33), SITE(93825)), get(T4_61799, NM(191), SITE(93826)), get(T4_61799, NM(196), SITE(93827))}; call(G.pen4_1916, undefined, t140155, uint32_t(5)); }); ({ const Value t140157[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t140158[] = {get(K_61797, NM(195), SITE(93828)), Value(0.3)}; call(css11_61801, undefined, t140158, uint32_t(2)); })}; invoke(t140156, NM(456), SITE(93829), t140157, uint32_t(3)); }); });
return undefined;
}
// B 69772
Value w10000(const Call& c) { (void)c;     Value w_61962 = c[0]; Value d_61963 = c[1]; Value h4_61964 = c[2]; Value m3_61965 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_61962, d_61963, h4_61964}), m3_61965});
}
// plain3 69921
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value X_62039 = c[0]; Value z_62040 = c[1]; Value base9_62041 = c[2]; Value k_62042 = c[3]; Value sd_62043 = c[4]; 
double n3_62044 = ({ double t140753 = (num(({ const Value t140751[] = {sd_62043, k_62042, Value((num(X_62039) / ((num(z_62040) * 0.4) + 220.0)))}; call(G.noise_30, undefined, t140751, uint32_t(3)); })) * 0.7); (t140753 + (num(({ const Value t140752[] = {sd_62043, add(k_62042, Value(40.0)), Value((num(X_62039) / ((num(z_62040) * 0.14) + 60.0)))}; call(G.noise_30, undefined, t140752, uint32_t(3)); })) * 0.3)); }); double r_62045 = (1.06 - Jhypot(num(({ const Value t140754[] = {sd_62043, add(k_62042, Value(100.0)), Value((num(X_62039) / ((num(z_62040) * 0.3) + 800.0)))}; call(G.noise_30, undefined, t140754, uint32_t(3)); })), 0.16));
return Value(({ double t140755 = ((num(base9_62041) - 0.8) + ((Jmin(num(z_62040), 900.0) * 0.004) * n3_62044)); (t140755 + (less(z_62040, Value(5000.0), 0) ? 0.0 : ((less(z_62040, Value(9000.0), 0) ? 90.0 : (less(z_62040, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_62045) * r_62045)) + (0.3 * n3_62044))))); }));
}
// berg 71685
Value w10134(const Call& c) { Globals& G = *now_; (void)c;     Value X_62961 = c[0]; Value z_62962 = c[1]; Value base9_62963 = c[2]; Value k_62964 = c[3]; Value sd_62965 = c[4]; 
Value n3_62966 = ({ const Value t143379[] = {sd_62965, k_62964, X_62961, z_62962}; call(G.roll_2031, undefined, t143379, uint32_t(4)); }); double off3_62967 = Jmax(0.0, (num(z_62962) - 45.0)); Value a2_62968 = ({ const Value t143380[] = {sd_62965, k_62964, Value((num(X_62961) / ((num(z_62962) * 0.3) + 420.0)))}; call(G.ridge3_2032, undefined, t143380, uint32_t(3)); }); Value low9_62969 = ({ Value t143382 = add(base9_62963, Value(((num(({ const Value t143381[] = {Value(off3_62967), Value(10.0), Value(260.0)}; call(G.ease_28, undefined, t143381, uint32_t(3)); })) * 9.0) * num(n3_62966)))); add(t143382, Value(((Jmin(off3_62967, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_62968)))), n3_62966))))); });
if (less(z_62962, Value(2600.0), 0)) {
return low9_62969;
}
Value cut3_62970 = ({ const Value t143383[] = {sd_62965, add(k_62964, Value(300.0)), Value((num(X_62961) / ((num(z_62962) * 0.07) + 260.0)))}; call(G.noise_30, undefined, t143383, uint32_t(3)); }); double top2_62971 = (less(z_62962, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_62969, ({ const Value t143384[] = {Value((150.0 * num(a2_62968))), Value((top2_62971 * ({ double t143389 = ({ double t143387 = (0.8 + (0.16 * num(({ const Value t143385[] = {cut3_62970, Value((-0.2)), Value(0.1)}; call(G.ease_28, undefined, t143385, uint32_t(3)); })))); (t143387 + (0.12 * num(({ const Value t143386[] = {cut3_62970, Value(0.24), Value(0.38)}; call(G.ease_28, undefined, t143386, uint32_t(3)); })))); }); (t143389 - (0.3 * num(({ const Value t143388[] = {Value((-num(cut3_62970))), Value(0.28), Value(0.5)}; call(G.ease_28, undefined, t143388, uint32_t(3)); })))); }))), ({ const Value t143390[] = {Value(std::log(num(z_62962))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_28, undefined, t143390, uint32_t(3)); })}; call(G.mix_26, undefined, t143384, uint32_t(3)); }));
}
// whales 72174
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value K_63056 = c[0]; Value i_63057 = c[1]; Value T4_63058 = c[2]; 
const Value t143632 = K_63056; needObject(t143632); Value c2_63059 = get(t143632, NM(99), SITE(95923)); Value L2_63060 = get(t143632, NM(190), SITE(95924)); const Value t143633 = T4_63058; needObject(t143633); Value r_63061 = get(t143633, NM(97), SITE(95925));
{ double j_63062 = 0.0;
for (; (j_63062 < 2.0); (j_63062 = (j_63062 + 1.0))) {
{
double u_63063 = Jmod(num(({ Value t143637 = ({ double t143636 = (num(get(K_63056, NM(94), SITE(95926))) / 17.0); add(Value(t143636), ({ const Value t143635[] = {Value(j_63062)}; call(r_63061, undefined, t143635, uint32_t(1)); })); }); add(t143637, Value((j_63062 * 0.4))); })), 1.0); Value x_63064 = ({ const Value t143638 = K_63056; ({ const Value t143639[] = {Value((num(({ Value t143640 = get(i_63057, NM(81), SITE(95927)); add(t143640, Value((j_63062 * 60.0))); })) - 30.0)), get(i_63057, NM(74), SITE(95928))}; invoke(t143638, NM(260), SITE(95929), t143639, uint32_t(2)); }); }); Value y_63065 = ({ const Value t143641 = K_63056; ({ const Value t143642[] = {Value(0.0), get(i_63057, NM(74), SITE(95930))}; invoke(t143641, NM(261), SITE(95931), t143642, uint32_t(2)); }); }); Value m3_63066 = get(T4_63058, NM(191), SITE(95932)); double a2_63067 = std::sin((Jmin(1.0, (u_63063 * 1.6)) * M_PI));
if ((a2_63067 <= 0.02)) {
continue;
}
Value P14_63068 = ({ const Value t143643[] = {K_63056, x_63064, y_63065, m3_63066, get(T4_63058, NM(195), SITE(95933)), Value((truthy(j_63062) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143643, uint32_t(6)); }); Value q2_63069 = ({ const Value t143644 = T4_63058; ({ const Value t143645[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t143644, NM(197), SITE(95934), t143645, uint32_t(1)); }); });
(void)({ const Value t143646 = c2_63059; invoke(t143646, NM(54), SITE(95935), nullptr, uint32_t(0)); });
(void)({ const Value t143647 = c2_63059; invoke(t143647, NM(132), SITE(95936), nullptr, uint32_t(0)); });
(void)({ const Value t143648 = c2_63059; ({ const Value t143649[] = {Value((num(x_63064) - (14.0 * num(m3_63066)))), Value((num(y_63065) - (20.0 * num(m3_63066)))), Value((28.0 * num(m3_63066))), Value((20.0 * num(m3_63066)))}; invoke(t143648, NM(227), SITE(95937), t143649, uint32_t(4)); }); });
(void)({ const Value t143650 = c2_63059; invoke(t143650, NM(254), SITE(95938), nullptr, uint32_t(0)); });
if ((u_63063 < 0.36)) {
(void)({ const Value t143651 = P14_63068; ({ const Value t143652[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_63067)), Value(0.0), Value((2.4 * a2_63067))}), listed({Value(5.0), Value((2.2 * a2_63067)), Value(7.0), Value((-0.4))})}), q2_63069}; invoke(t143651, NM(456), SITE(95939), t143652, uint32_t(2)); }); });
} else {
{
(void)({ const Value t143653 = P14_63068; ({ const Value t143654[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_63067)), Value((-0.3)), Value((3.2 * a2_63067))}), listed({Value((-2.0)), Value((4.0 * a2_63067)), Value((-3.2)), Value((4.6 * a2_63067))}), listed({Value((-1.4)), Value((5.0 * a2_63067)), Value(0.0), Value((3.9 * a2_63067))}), listed({Value(1.4), Value((5.0 * a2_63067)), Value(3.2), Value((4.6 * a2_63067))}), listed({Value(2.0), Value((4.0 * a2_63067)), Value(0.3), Value((3.2 * a2_63067))}), listed({Value(0.5), Value((2.0 * a2_63067)), Value(0.7), Value((-0.4))})}), q2_63069}; invoke(t143653, NM(456), SITE(95940), t143654, uint32_t(2)); }); });
}
}
(void)({ const Value t143655 = c2_63059; invoke(t143655, NM(61), SITE(95941), nullptr, uint32_t(0)); });
if ((u_63063 < 0.3)) {
{ double e_63070 = 0.0;
for (; (e_63070 < 5.0); (e_63070 = (e_63070 + 1.0))) {
(void)({ Value t143659 = add(x_63064, Value((((e_63070 - 2.0) * 0.5) * num(m3_63066)))); double t143660 = (num(y_63065) - ((2.4 + (((5.4 * u_63063) / 0.3) * (0.6 + (0.1 * e_63070)))) * num(m3_63066))); double t143661 = ((0.7 + (3.0 * u_63063)) * num(m3_63066)); Value t143662 = ({ const Value t143657 = K_63056; ({ const Value t143658[] = {get(L2_63060, NM(238), SITE(95942)), G.WHITE14_2019, Value(0.6)}; invoke(t143657, NM(189), SITE(95943), t143658, uint32_t(3)); }); }); f52(c2_63059, t143659, Value(t143660), t143661, t143662, Value((0.6 * (1.0 - (u_63063 / 0.3)))), Value(e_63070)); });
} }
}
(void)({ const Value t143663 = P14_63068; ({ const Value t143664[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t143665 = K_63056; ({ const Value t143666[] = {G.WHITE14_2019, Value(((0.5 * num(get(L2_63060, NM(223), SITE(95944)))) + 0.1))}; invoke(t143665, NM(188), SITE(95945), t143666, uint32_t(2)); }); }), Value(1.0)}; invoke(t143663, NM(205), SITE(95946), t143664, uint32_t(3)); }); });
}
} }
return undefined;
}
// q2 72359
Value f10169(double k_63214, Value i_63196, Box* y_63203, Box* e_63204) { Globals& G = *now_; 
return ({ const Value t144118[] = {get(i_63196, NM(72), SITE(96199)), Value(((num(y_63203->v) * 20.0) + k_63214)), e_63204->v}; call(G.hash_29, undefined, t144118, uint32_t(3)); });
}
// dhows 72541
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K_63338 = c[0]; Value i_63339 = c[1]; Value T4_63340 = c[2]; 
const Value t144540 = K_63338; needObject(t144540); Value c2_63341 = get(t144540, NM(99), SITE(96430));
{ double j_63342 = 0.0;
for (; (j_63342 < 2.0); (j_63342 = (j_63342 + 1.0))) {
{
double v_63343 = (2.6 - (j_63342 * 0.6)); const Value t144547 = listOf(({ const Value t144542[] = {({ Value t144546 = ({ Value t144545 = get(K_63338, NM(94), SITE(96431)); add(t144545, Value((130.0 * num(({ const Value t144543 = T4_63340; ({ const Value t144544[] = {Value(91.0)}; invoke(t144543, NM(97), SITE(96432), t144544, uint32_t(1)); }); }))))); }); add(t144546, Value((j_63342 * 60.0))); }), Value(v_63343), Value(160.0), Value(14.0)}; call(G.lap_1712, undefined, t144542, uint32_t(4)); })); Value u_63344 = element(t144547, 0.0); Value off3_63345 = element(t144547, 1.0); Value h4_63346 = element(t144547, 2.0); Value z_63347 = add(Value(({ Value t144548 = get(i_63339, NM(74), SITE(96433)); (num(t144548) * (1.0 + (0.3 * j_63342))); })), off3_63345); Value dir_63348 = ({ const Value t144549[] = {h4_63346, Value(0.3)}; call(G.broad_1713, undefined, t144549, uint32_t(2)); }); double m3_63349 = ({ Value t144550 = get(K_63338, NM(154), SITE(96434)); (num(t144550) / num(add(z_63347, get(K_63338, NM(249), SITE(96435))))); }); Value x_63350 = ({ const Value t144551 = K_63338; ({ const Value t144552[] = {add(get(i_63339, NM(81), SITE(96436)), u_63344), z_63347}; invoke(t144551, NM(260), SITE(96437), t144552, uint32_t(2)); }); }); Value y_63351 = ({ const Value t144553 = K_63338; ({ const Value t144554[] = {Value(0.0), z_63347}; invoke(t144553, NM(261), SITE(96438), t144554, uint32_t(2)); }); }); Value P14_63352 = ({ const Value t144555[] = {K_63338, x_63350, y_63351, Value(m3_63349), get(T4_63340, NM(195), SITE(96439)), dir_63348}; call(G.pen4_1916, undefined, t144555, uint32_t(6)); }); Value g_63353 = get(c2_63341, NM(151), SITE(96440));
if ((less(x_63350, Value((num(get(get(K_63338, NM(204), SITE(96441)), NM(0), SITE(96442))) - (20.0 * m3_63349))), 0) || less(x_63350, add(get(K_63338, NM(264), SITE(96443)), Value((20.0 * m3_63349))), 1))) {
continue;
}
(void)({ const double t144556 = 0.9; set(c2_63341, NM(135), Value(t144556), SITE(96444)); t144556; });
(void)({ const Value t144557[] = {K_63338, x_63350, y_63351, Value((16.0 * m3_63349)), Value((2.0 * m3_63349)), Value(0.24)}; call(G.mirrorOf_1963, undefined, t144557, uint32_t(6)); });
(void)({ const Value t144558 = P14_63352; ({ const Value t144559[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t144560 = T4_63340; ({ const Value t144561[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t144560, NM(197), SITE(96445), t144561, uint32_t(1)); }); })}; invoke(t144558, NM(456), SITE(96446), t144559, uint32_t(2)); }); });
(void)({ const Value t144562 = P14_63352; ({ const Value t144563[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t144564 = T4_63340; ({ const Value t144565[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t144564, NM(197), SITE(96447), t144565, uint32_t(1)); }); }), Value(1.0)}; invoke(t144562, NM(205), SITE(96448), t144563, uint32_t(3)); }); });
(void)({ const Value t144566 = P14_63352; ({ const Value t144567[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t144568 = T4_63340; ({ const Value t144569[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t144568, NM(197), SITE(96449), t144569, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_63349)))}; invoke(t144566, NM(205), SITE(96450), t144567, uint32_t(3)); }); });
(void)({ const Value t144570 = P14_63352; ({ const Value t144571[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t144572 = T4_63340; ({ const Value t144573[] = {(truthy(j_63342) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t144572, NM(197), SITE(96451), t144573, uint32_t(1)); }); })}; invoke(t144570, NM(456), SITE(96452), t144571, uint32_t(2)); }); });
{ double e_63354 = 0.0;
for (; (e_63354 < 3.0); (e_63354 = (e_63354 + 1.0))) {
(void)({ const Value t144575 = P14_63352; ({ const Value t144576[] = {Value(((-4.0) + (e_63354 * 2.6))), Value(2.3), Value(0.28), ({ const Value t144577 = T4_63340; ({ const Value t144578[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t144577, NM(197), SITE(96453), t144578, uint32_t(1)); }); }), Value(false)}; invoke(t144575, NM(207), SITE(96454), t144576, uint32_t(5)); }); });
} }
if (less(get(get(K_63338, NM(190), SITE(96455)), NM(179), SITE(96456)), Value(0.01), 1)) {
(void)({ const Value t144579[] = {K_63338, P14_63352, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2023, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t144579, uint32_t(6)); });
}
(void)({ const Value t144580 = g_63353; set(c2_63341, NM(151), t144580, SITE(96457)); t144580; });
}
} }
return undefined;
}
// seaweed 72574
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K_63363 = c[0]; Value i_63364 = c[1]; Value T4_63365 = c[2]; 
const Value t144623 = K_63363; needObject(t144623); Value c2_63366 = get(t144623, NM(99), SITE(96493));
{ double j_63367 = 0.0;
for (; (j_63367 < 4.0); (j_63367 = (j_63367 + 1.0))) {
{
Value z_63368 = ({ Value t144625 = get(i_63364, NM(74), SITE(96494)); add(t144625, Value((j_63367 * 9.0))); }); double m3_63369 = ({ Value t144626 = get(K_63363, NM(154), SITE(96495)); (num(t144626) / num(add(z_63368, get(K_63363, NM(249), SITE(96496))))); }); Value y_63370 = ({ const Value t144627 = K_63363; ({ const Value t144628[] = {Value(0.0), z_63368}; invoke(t144627, NM(261), SITE(96497), t144628, uint32_t(2)); }); });
(void)({ const Value t144629 = c2_63366; invoke(t144629, NM(132), SITE(96498), nullptr, uint32_t(0)); });
{ double e_63371 = (-14.0);
for (; (e_63371 <= 14.0); (e_63371 = (e_63371 + 1.0))) {
{
Value x_63372 = ({ const Value t144631 = K_63363; ({ const Value t144632[] = {({ Value t144634 = ({ Value t144633 = get(i_63364, NM(81), SITE(96499)); add(t144633, Value((e_63371 * 3.0))); }); add(t144634, Value((double(i32(j_63367) & i32(1.0)) * 1.5))); }), z_63368}; invoke(t144631, NM(260), SITE(96500), t144632, uint32_t(2)); }); });
(void)({ const Value t144635 = c2_63366; ({ const Value t144636[] = {x_63372, y_63370}; invoke(t144635, NM(139), SITE(96501), t144636, uint32_t(2)); }); });
(void)({ const Value t144637 = c2_63366; ({ const Value t144638[] = {x_63372, Value((num(y_63370) - (0.7 * m3_63369)))}; invoke(t144637, NM(138), SITE(96502), t144638, uint32_t(2)); }); });
}
} }
(void)({ const Value t144641 = ({ const Value t144639 = T4_63365; ({ const Value t144640[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t144639, NM(197), SITE(96503), t144640, uint32_t(1)); }); }); set(c2_63366, NM(131), t144641, SITE(96504)); t144641; });
(void)({ const double t144642 = Jmax(0.8, (0.08 * m3_63369)); set(c2_63366, NM(135), Value(t144642), SITE(96505)); t144642; });
(void)({ const Value t144643 = c2_63366; invoke(t144643, NM(136), SITE(96506), nullptr, uint32_t(0)); });
(void)({ const Value t144644 = c2_63366; invoke(t144644, NM(132), SITE(96507), nullptr, uint32_t(0)); });
(void)({ const Value t144645 = c2_63366; ({ const Value t144646[] = {({ const Value t144647 = K_63363; ({ const Value t144648[] = {Value((num(get(i_63364, NM(81), SITE(96508))) - 42.0)), z_63368}; invoke(t144647, NM(260), SITE(96509), t144648, uint32_t(2)); }); }), Value((num(y_63370) - (0.3 * m3_63369)))}; invoke(t144645, NM(139), SITE(96510), t144646, uint32_t(2)); }); });
(void)({ const Value t144649 = c2_63366; ({ const Value t144650[] = {({ const Value t144651 = K_63363; ({ const Value t144652[] = {add(get(i_63364, NM(81), SITE(96511)), Value(42.0)), z_63368}; invoke(t144651, NM(260), SITE(96512), t144652, uint32_t(2)); }); }), Value((num(y_63370) - (0.3 * m3_63369)))}; invoke(t144649, NM(138), SITE(96513), t144650, uint32_t(2)); }); });
(void)({ const Value t144655 = ({ const Value t144653 = T4_63365; ({ const Value t144654[] = {listed({Value(116.0), Value(128.0), Value(74.0)})}; invoke(t144653, NM(197), SITE(96514), t144654, uint32_t(1)); }); }); set(c2_63366, NM(131), t144655, SITE(96515)); t144655; });
(void)({ const double t144656 = Jmax(1.0, (0.24 * m3_63369)); set(c2_63366, NM(135), Value(t144656), SITE(96516)); t144656; });
(void)({ const Value t144657 = c2_63366; invoke(t144657, NM(136), SITE(96517), nullptr, uint32_t(0)); });
if ((less(({ const Value t144658[] = {K_63363, ({ Value t144659 = get(i_63364, NM(72), SITE(96518)); add(t144659, Value(j_63367)); })}; call(G.day10_1819, undefined, t144658, uint32_t(2)); }), Value(0.4), 1) && (m3_63369 > 2.0))) {
{
double X_63373 = ({ double t144660 = (num(get(i_63364, NM(81), SITE(96519))) - 24.0); (t144660 + (j_63367 * 15.0)); }); Value q2_63374 = ({ const Value t144661 = T4_63365; ({ const Value t144662[] = {({ Value t144664 = G.STRONG_1827; element(t144664, Jmod(num(({ double t144663 = (j_63367 * 2.0); add(Value(t144663), get(i_63364, NM(72), SITE(96520))); })), 7.0)); })}; invoke(t144661, NM(197), SITE(96521), t144662, uint32_t(1)); }); }); Value P14_63375 = ({ const Value t144665[] = {K_63363, ({ const Value t144666 = K_63363; ({ const Value t144667[] = {Value(X_63373), z_63368}; invoke(t144666, NM(260), SITE(96522), t144667, uint32_t(2)); }); }), y_63370, Value(m3_63369), get(T4_63365, NM(195), SITE(96523)), Value((truthy(double(i32(j_63367) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t144665, uint32_t(6)); });
(void)({ const Value t144668 = P14_63375; ({ const Value t144669[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_63374}; invoke(t144668, NM(203), SITE(96524), t144669, uint32_t(2)); }); });
(void)({ const Value t144670 = P14_63375; ({ const Value t144671[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t144672 = T4_63365; ({ const Value t144673[] = {({ Value t144675 = G.STRONG_1827; element(t144675, Jmod(num(({ double t144674 = ((j_63367 * 2.0) + 3.0); add(Value(t144674), get(i_63364, NM(72), SITE(96525))); })), 7.0)); })}; invoke(t144672, NM(197), SITE(96526), t144673, uint32_t(1)); }); })}; invoke(t144670, NM(203), SITE(96527), t144671, uint32_t(2)); }); });
(void)({ const Value t144676 = P14_63375; ({ const Value t144677[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t144678 = T4_63365; ({ const Value t144679[] = {({ Value t144680 = G.STRONG_1827; element(t144680, Jmod((j_63367 + 5.0), 7.0)); })}; invoke(t144678, NM(197), SITE(96528), t144679, uint32_t(1)); }); })}; invoke(t144676, NM(207), SITE(96529), t144677, uint32_t(4)); }); });
(void)({ const Value t144681 = P14_63375; ({ const Value t144682[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t144683 = T4_63365; ({ const Value t144684[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t144683, NM(197), SITE(96530), t144684, uint32_t(1)); }); }), Value(1.2)}; invoke(t144681, NM(205), SITE(96531), t144682, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// soup 74385
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63894 = c[0]; 
const Value t145831 = S37_63894; needObject(t145831); Value P14_63895 = get(t145831, NM(601), SITE(97214)); Value mat5_63896 = get(t145831, NM(197), SITE(97215)); Value K_63897 = get(t145831, NM(956), SITE(97216));
(void)({ const Value t145832[] = {S37_63894, Value((-1.2)), ({ const Value t145833 = S37_63894; ({ const Value t145834[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145833, NM(887), SITE(97217), t145834, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5525, undefined, t145832, uint32_t(4)); });
(void)({ const Value t145835[] = {S37_63894, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2095, undefined, t145835, uint32_t(4)); });
(void)({ const Value t145836 = P14_63895; ({ const Value t145837[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t145838 = K_63897; ({ const Value t145839[] = {({ const Value t145840 = K_63897; ({ const Value t145841[] = {({ const Value t145842 = get(K_63897, NM(190), SITE(97218)); ({ const Value t145843[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t145842, NM(229), SITE(97219), t145843, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t145844 = (0.7 * num(get(S37_63894, NM(180), SITE(97220)))); (t145844 * num(get(S37_63894, NM(892), SITE(97221)))); }))}; invoke(t145840, NM(189), SITE(97222), t145841, uint32_t(3)); }); }), Value(0.7)}; invoke(t145838, NM(188), SITE(97223), t145839, uint32_t(2)); }); })}; invoke(t145836, NM(204), SITE(97224), t145837, uint32_t(5)); }); });
(void)({ const Value t145845 = P14_63895; ({ const Value t145846[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t145847[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_63896, undefined, t145847, uint32_t(1)); })}; invoke(t145845, NM(203), SITE(97225), t145846, uint32_t(2)); }); });
(void)({ const Value t145848 = S37_63894; ({ const Value t145849[] = {Value(function(w10315, "", 0, {S37_63894}, 2))}; invoke(t145848, NM(1003), SITE(97226), t145849, uint32_t(1)); }); });
(void)f2526(S37_63894, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t145850 = S37_63894; ({ const Value t145851[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t145850, NM(1509), SITE(97227), t145851, uint32_t(3)); }); });
return undefined;
}
// function 76389
Value w10479(const Call& c) { (void)c;   const double H5_64506 = num(c.fn->held_()[0]);  Value x_64522 = c[0]; 
return listed({listed({x_64522, Value((H5_64506 + 0.4))}), listed({x_64522, Value((H5_64506 + 1.4))})});
}
// newstower 78856
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65806 = c[0]; Value i_65807 = c[1]; Value T4_65808 = c[2]; 
Value P14_65809 = ({ const Value t151076[] = {K_65806, i_65807, T4_65808}; call(G.PT3_2218, undefined, t151076, uint32_t(3)); }); Value mat5_65810 = ({ const Value t151077[] = {K_65806}; call(G.near6_1913, undefined, t151077, uint32_t(1)); }); Value wall4_65811 = ({ const Value t151078[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_65810, undefined, t151078, uint32_t(1)); }); Value rim4_65812 = ({ const Value t151079[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_65810, undefined, t151079, uint32_t(1)); }); Value dk_65813 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t151080[] = {K_65806, P14_65809, i_65807, Value((-40.0)), Value(40.0), mat5_65810}; call(G.quay2_2223, undefined, t151080, uint32_t(6)); });
(void)({ const Value t151081 = P14_65809; ({ const Value t151082[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_65811}; invoke(t151081, NM(204), SITE(100356), t151082, uint32_t(5)); }); });
(void)({ const Value t151083 = P14_65809; ({ const Value t151084[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_65812}; invoke(t151083, NM(204), SITE(100357), t151084, uint32_t(5)); }); });
(void)({ const Value t151085[] = {K_65806, P14_65809, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_65813, Value(double(i32(num(get(i_65807, NM(72), SITE(100358)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2226, undefined, t151085, uint32_t(12)); });
{ double e_65814 = 0.0;
for (; (e_65814 < 7.0); (e_65814 = (e_65814 + 1.0))) {
{
double x_65815 = ((-21.0) + (e_65814 * 7.0));
(void)({ const Value t151087 = P14_65809; ({ const Value t151088[] = {listed({listed({Value((x_65815 - 1.5)), Value(0.1)}), listed({Value((x_65815 - 1.5)), Value(3.0)}), listed({Value((x_65815 - 1.4)), Value(4.4), Value(x_65815), Value(4.5)}), listed({Value((x_65815 + 1.4)), Value(4.4), Value((x_65815 + 1.5)), Value(3.0)}), listed({Value((x_65815 + 1.5)), Value(0.1)})}), ({ const Value t151089 = K_65806; ({ const Value t151090[] = {({ const Value t151091 = K_65806; ({ const Value t151092[] = {({ const Value t151093 = get(K_65806, NM(190), SITE(100359)); ({ const Value t151094[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t151093, NM(229), SITE(100360), t151094, uint32_t(1)); }); }), G.WARM15_2210, Value((0.7 * num(get(get(K_65806, NM(190), SITE(100361)), NM(179), SITE(100362)))))}; invoke(t151091, NM(189), SITE(100363), t151092, uint32_t(3)); }); })}; invoke(t151089, NM(188), SITE(100364), t151090, uint32_t(1)); }); })}; invoke(t151087, NM(456), SITE(100365), t151088, uint32_t(2)); }); });
}
} }
(void)({ const Value t151095 = P14_65809; ({ const Value t151096[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_65811}; invoke(t151095, NM(204), SITE(100366), t151096, uint32_t(5)); }); });
(void)({ const Value t151097[] = {K_65806, P14_65809, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_65813, Value(double(i32(num(add(get(i_65807, NM(72), SITE(100367)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2226, undefined, t151097, uint32_t(12)); });
(void)({ const Value t151098 = P14_65809; ({ const Value t151099[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_65812}; invoke(t151098, NM(204), SITE(100368), t151099, uint32_t(5)); }); });
(void)({ const Value t151100 = P14_65809; ({ const Value t151101[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_65811}; invoke(t151100, NM(204), SITE(100369), t151101, uint32_t(5)); }); });
for (Walk t151102(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t151102.next();) { Value x_65816 = t151102.now();
(void)({ const Value t151103 = P14_65809; ({ const Value t151104[] = {listed({listed({Value((num(x_65816) - 1.2)), Value(53.0)}), listed({Value((num(x_65816) - 1.2)), Value(57.6)}), listed({Value((num(x_65816) - 1.0)), Value(59.4), x_65816, Value(59.5)}), listed({add(x_65816, Value(1.0)), Value(59.4), add(x_65816, Value(1.2)), Value(57.6)}), listed({add(x_65816, Value(1.2)), Value(53.0)})}), ({ const Value t151105[] = {K_65806, Value((0.2 + (num(x_65816) * 0.05)))}; call(G.pane3_1915, undefined, t151105, uint32_t(2)); })}; invoke(t151103, NM(456), SITE(100370), t151104, uint32_t(2)); }); });
}
(void)({ const Value t151106 = P14_65809; ({ const Value t151107[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_65812}; invoke(t151106, NM(204), SITE(100371), t151107, uint32_t(5)); }); });
(void)({ const Value t151108 = P14_65809; ({ const Value t151109[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_65811}; invoke(t151108, NM(204), SITE(100372), t151109, uint32_t(5)); }); });
(void)({ const Value t151110 = P14_65809; ({ const Value t151111[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_65811}; invoke(t151110, NM(204), SITE(100373), t151111, uint32_t(5)); }); });
(void)({ const Value t151112 = P14_65809; ({ const Value t151113[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t151114[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_65810, undefined, t151114, uint32_t(1)); })}; invoke(t151112, NM(456), SITE(100374), t151113, uint32_t(2)); }); });
(void)({ const Value t151115 = P14_65809; ({ const Value t151116[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t151117[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_65810, undefined, t151117, uint32_t(1)); }), Value(1.2)}; invoke(t151115, NM(205), SITE(100375), t151116, uint32_t(3)); }); });
for (Walk t151118(listed({Value((-10.6)), Value(10.6)})); t151118.next();) { Value x_65817 = t151118.now();
(void)({ const Value t151119 = P14_65809; ({ const Value t151120[] = {listed({listed({Value((num(x_65817) - 0.8)), Value(51.8)}), listed({Value((num(x_65817) - 0.5)), Value(55.0)}), listed({x_65817, Value(56.6)}), listed({add(x_65817, Value(0.5)), Value(55.0)}), listed({add(x_65817, Value(0.8)), Value(51.8)})}), rim4_65812}; invoke(t151119, NM(203), SITE(100376), t151120, uint32_t(2)); }); });
}
(void)({ const Value t151121 = P14_65809; ({ const Value t151122[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t151123[] = {K_65806, Value(0.08)}; call(G.dark2_2219, undefined, t151123, uint32_t(2)); }), Value(false)}; invoke(t151121, NM(203), SITE(100377), t151122, uint32_t(3)); }); });
if (less(get(get(K_65806, NM(190), SITE(100378)), NM(179), SITE(100379)), Value(0.01), 1)) {
{
(void)({ const Value t151124[] = {K_65806, ({ const Value t151125 = P14_65809; ({ const Value t151126[] = {Value(0.0)}; invoke(t151125, NM(76), SITE(100380), t151126, uint32_t(1)); }); }), ({ const Value t151127 = P14_65809; ({ const Value t151128[] = {Value(56.0)}; invoke(t151127, NM(198), SITE(100381), t151128, uint32_t(1)); }); }), Value((16.0 * num(get(P14_65809, NM(191), SITE(100382))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_65806, NM(190), SITE(100383)), NM(179), SITE(100384)))))}; call(G.glow2_1917, undefined, t151124, uint32_t(6)); });
(void)({ const Value t151129[] = {K_65806, ({ const Value t151130 = P14_65809; ({ const Value t151131[] = {Value(0.0)}; invoke(t151130, NM(76), SITE(100385), t151131, uint32_t(1)); }); }), ({ const Value t151132 = P14_65809; ({ const Value t151133[] = {Value(30.0)}; invoke(t151132, NM(198), SITE(100386), t151133, uint32_t(1)); }); }), Value((24.0 * num(get(P14_65809, NM(191), SITE(100387))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_65806, NM(190), SITE(100388)), NM(179), SITE(100389)))))}; call(G.glow2_1917, undefined, t151129, uint32_t(6)); });
}
}
for (Walk t151134(listed({Value((-34.0)), Value(34.0)})); t151134.next();) { Value x_65818 = t151134.now();
(void)({ double t151136 = double(i32(num(add(get(i_65807, NM(72), SITE(100390)), x_65818))) & i32(1023.0)); f2761(K_65806, P14_65809, x_65818, Value(15.0), Value(t151136), ({ const Value t151135[] = {G.LEAF2_2213}; call(mat5_65810, undefined, t151135, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
// function 78924
Value w10667(const Call& c) { (void)c;   const double X_65846 = num(c.fn->held_()[0]);  Value __65856 = c[0]; Value e_65857 = c[1]; 
return listed({listed({Value((X_65846 - 0.9)), Value((num(e_65857) * 3.0))}), listed({Value((X_65846 + 0.9)), Value(((num(e_65857) * 3.0) + 3.0))})});
}
// species 81012
Value w10868(const Call& c) { (void)c;     Value r_66985 = c[0]; 
return (less(r_66985, Value(0.5), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : (less(r_66985, Value(0.8), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(10.0)})));
}
// disc 82001
Value w10953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67222 = c[0]; Value y_67223 = c[1]; Value r_67224 = c[2]; Value v_67225 = c[3]; Value t155018 = c[4]; if (t155018.undef()) t155018 = Value(0.0); Value s2_67226 = t155018; 
const Value t155019 = self; needObject(t155019); Value c2_67227 = get(t155019, NM(99), SITE(102618));
(void)({ const Value t155020 = c2_67227; invoke(t155020, NM(132), SITE(102619), nullptr, uint32_t(0)); });
(void)({ const Value t155021 = c2_67227; ({ const Value t155022[] = {x_67222, y_67223, r_67224, Value(0.0), Value(G.TAU42_2353)}; invoke(t155021, NM(146), SITE(102620), t155022, uint32_t(5)); }); });
(void)({ const Value t155027 = (!truthy(({ const Value t155025 = global(NM(126), SITE(102622)); ({ const Value t155026[] = {v_67225}; invoke(t155025, NM(1505), SITE(102623), t155026, uint32_t(1)); }); })) ? v_67225 : ({ const Value t155023 = self; ({ const Value t155024[] = {v_67225}; invoke(t155023, NM(524), SITE(102621), t155024, uint32_t(1)); }); })); set(c2_67227, NM(49), t155027, SITE(102624)); t155027; });
(void)({ const Value t155028 = c2_67227; invoke(t155028, NM(134), SITE(102625), nullptr, uint32_t(0)); });
if (truthy(s2_67226)) {
{
(void)({ const Value t155029 = self; ({ const Value t155030[] = {s2_67226}; invoke(t155029, NM(196), SITE(102626), t155030, uint32_t(1)); }); });
(void)({ const Value t155031 = c2_67227; invoke(t155031, NM(136), SITE(102627), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wash 82855
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67790 = c[0]; 
(void)({ const Value t156189 = E2_67790; ({ const Value t156190[] = {TX(494), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t156189, NM(421), SITE(103117), t156190, uint32_t(5)); }); });
(void)({ const Value t156191[] = {E2_67790, Value(5.0)}; call(G.cloth2_2401, undefined, t156191, uint32_t(2)); });
if (less(get(E2_67790, NM(891), SITE(103118)), Value(0.4), 1)) {
(void)({ const Value t156192 = E2_67790; ({ const Value t156193[] = {Value(1.0), Value(2.9), made(SHAPE(1691), {TX(771), Value((-1.0)), Value(0.0)})}; invoke(t156192, NM(877), SITE(103119), t156193, uint32_t(3)); }); });
}
return undefined;
}
// more 83970
Value w11130(const Call& c) { (void)c;     Value K_68045 = c[0]; Value Q_68046 = c[1]; Value U2_68047 = c[2]; 
return f2976(K_68045, Q_68046, 57.4, U2_68047);
}
// rocketgarden 87664
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_69034 = c[0]; Value i_69035 = c[1]; Value T4_69036 = c[2]; 
Value P14_69037 = ({ const Value t159374[] = {K_69034, i_69035, T4_69036}; call(G.begin2_2574, undefined, t159374, uint32_t(3)); }); Value mat5_69038 = ({ const Value t159375[] = {K_69034, T4_69036}; call(G.matOf_2591, undefined, t159375, uint32_t(2)); });
(void)({ const Value t159376 = P14_69037; ({ const Value t159377[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t159378[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_69038, undefined, t159378, uint32_t(1)); })}; invoke(t159376, NM(204), SITE(105048), t159377, uint32_t(5)); }); });
for (Walk t159379(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t159379.next();) { const Value t159380 = listOf(t159379.now()); Value x_69039 = element(t159380, 0.0); Value h4_69040 = element(t159380, 1.0); Value b_69041 = element(t159380, 2.0); Value f3_69042 = element(t159380, 3.0);
{
(void)f3204(K_69034, P14_69037, x_69039, h4_69040, mat5_69038, made(SHAPE(1742), {b_69041, f3_69042}));
(void)({ const Value t159381[] = {K_69034, P14_69037, x_69039, add(h4_69040, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_69039}; call(G.blinker_2592, undefined, t159381, uint32_t(7)); });
}
}
(void)({ const Value t159382 = P14_69037; ({ const Value t159383[] = {f3202(P14_69037, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t159382, NM(205), SITE(105049), t159383, uint32_t(3)); }); });
(void)({ const Value t159384 = P14_69037; ({ const Value t159385[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t159384, NM(205), SITE(105050), t159385, uint32_t(3)); }); });
if (less(get(get(K_69034, NM(190), SITE(105051)), NM(179), SITE(105052)), Value(0.02), 1)) {
for (Walk t159386(listed({Value((-30.0)), Value(30.0)})); t159386.next();) { Value x_69043 = t159386.now();
(void)({ const Value t159387[] = {K_69034, ({ const Value t159388 = P14_69037; ({ const Value t159389[] = {x_69043}; invoke(t159388, NM(76), SITE(105053), t159389, uint32_t(1)); }); }), ({ const Value t159390 = P14_69037; ({ const Value t159391[] = {Value(6.0)}; invoke(t159390, NM(198), SITE(105054), t159391, uint32_t(1)); }); }), Value((34.0 * num(get(P14_69037, NM(191), SITE(105055))))), G.WARM20_2563, Value((0.4 * num(get(get(K_69034, NM(190), SITE(105056)), NM(179), SITE(105057)))))}; call(G.glow2_1917, undefined, t159387, uint32_t(6)); });
}
}
return undefined;
}
// laid 88056
Value w11368(const Call& c) { (void)c;     Value f3_69250 = c[0]; 
return Value(function(w11369, "", 6, {f3_69250}, 2));
}
// higan 88313
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value d_69295 = c[0]; 
return ({ const Value t159952[] = {d_69295, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2631, undefined, t159952, uint32_t(5)); });
}
// sw 88529
double f11428(double i_69521, Value K_69510, Value a2_69512) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_69510, NM(94), SITE(105616))) * 1.3) + (i_69521 * 0.8))), a2_69512))));
}
// function 89827
Value w11497(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69904 = c.fn->held_()[0]; const Value P14_69905 = c.fn->held_()[1]; const Value G14_69908 = c.fn->held_()[2]; const double n3_69910 = num(c.fn->held_()[3]); const Value X_69909 = c.fn->held_()[4]; const Value r_69906 = c.fn->held_()[5];   
return ({ const Value t160974[] = {K_69904, P14_69905, Value(0.0), Value((num(G14_69908) * 0.48)), Value((n3_69910 + 1.0)), X_69909, made(SHAPE(1753), {Value((7.0 + double(i32((num(({ const Value t160975[] = {Value(3.0)}; call(r_69906, undefined, t160975, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2716, undefined, t160974, uint32_t(7)); });
}
// function 91638
Value w11566(const Call& c) { (void)c;   const double dir_70339 = num(c.fn->held_()[0]);  Value __70342 = c[0]; Value e_70343 = c[1]; 
return f11565(Value((num(e_70343) / 12.0)), dir_70339);
}
// mikan 91780
Value w11576(const Call& c) { Globals& G = *now_; (void)c;     Value K_70441 = c[0]; Value i_70442 = c[1]; Value T4_70443 = c[2]; 
Value P14_70444 = ({ const Value t162243[] = {K_70441, T4_70443}; call(G.at6_2743, undefined, t162243, uint32_t(2)); }); Value f3_70445 = ({ const Value t162244[] = {K_70441}; call(G.near6_1913, undefined, t162244, uint32_t(1)); }); Value s2_70446 = get(i_70442, NM(72), SITE(106528)); Value d_70447 = ({ const Value t162245[] = {K_70441}; call(G.dayOf2_2627, undefined, t162245, uint32_t(1)); }); double ripe_70448 = ({ double t162249 = ({ Value t162248 = ({ const Value t162246[] = {d_70447, Value(285.0), Value(320.0)}; call(G.ease_28, undefined, t162246, uint32_t(3)); }); (num(t162248) * (1.0 - num(({ const Value t162247[] = {d_70447, Value(350.0), Value(364.0)}; call(G.ease_28, undefined, t162247, uint32_t(3)); })))); }); (t162249 + (less(d_70447, Value(25.0), 0) ? (1.0 - (num(d_70447) / 25.0)) : 0.0)); });
{ double y2_70454 = 2.0;
for (; (y2_70454 >= 0.0); (y2_70454 = (y2_70454 - 1.0))) {
{
(void)({ const Value t162251 = P14_70444; ({ const Value t162252[] = {Value(((-22.0) + (y2_70454 * 2.0))), Value(((y2_70454 * 3.0) - 0.9)), Value((44.0 - (y2_70454 * 4.0))), Value(1.1), ({ const Value t162253[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_70445, undefined, t162253, uint32_t(1)); })}; invoke(t162251, NM(204), SITE(106529), t162252, uint32_t(5)); }); });
{ double e_70455 = 0.0;
for (; ({ double t162255 = e_70455; (t162255 < (10.0 - y2_70454)); }); (e_70455 = (e_70455 + 1.0))) {
{
Value a3_70456 = ({ double t162258 = ({ double t162256 = ((-20.0) + (y2_70454 * 2.0)); (t162256 + (e_70455 * 4.4)); }); add(Value(t162258), ({ const Value t162257[] = {s2_70446, Value(e_70455), Value(y2_70454)}; call(G.hash_29, undefined, t162257, uint32_t(3)); })); });
(void)({ const Value t162259 = P14_70444; ({ const Value t162260[] = {({ const Value t162261[] = {({ Value t162262 = add(s2_70446, Value((e_70455 * 3.0))); add(t162262, Value(y2_70454)); }), a3_70456, Value(((y2_70454 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t162261, uint32_t(7)); }), ({ const Value t162263[] = {listed({Value(58.0), Value(96.0), Value(48.0)})}; call(f3_70445, undefined, t162263, uint32_t(1)); })}; invoke(t162259, NM(203), SITE(106530), t162260, uint32_t(2)); }); });
if ((ripe_70448 > 0.05)) {
{
{ double k_70457 = 0.0;
for (; (k_70457 < 9.0); (k_70457 = (k_70457 + 1.0))) {
if (less(({ const Value t162265[] = {s2_70446, Value(({ double t162266 = (e_70455 * 9.0); (t162266 + k_70457); })), Value(y2_70454)}; call(G.hash_29, undefined, t162265, uint32_t(3)); }), Value(ripe_70448), 0)) {
(void)({ const Value t162267 = P14_70444; ({ const Value t162268[] = {add(a3_70456, Value((2.6 * (num(({ const Value t162269[] = {s2_70446, Value(k_70457), Value(e_70455)}; call(G.hash_29, undefined, t162269, uint32_t(3)); })) - 0.5)))), Value(({ double t162271 = ((y2_70454 * 3.0) + 0.9); (t162271 + (1.7 * num(({ const Value t162270[] = {s2_70446, Value((k_70457 + 9.0)), Value(e_70455)}; call(G.hash_29, undefined, t162270, uint32_t(3)); })))); })), Value(0.17), ({ const Value t162272[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_70445, undefined, t162272, uint32_t(1)); }), Value(false)}; invoke(t162267, NM(207), SITE(106531), t162268, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t162273 = P14_70444; ({ const Value t162274[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t162275[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_70445, undefined, t162275, uint32_t(1)); }), Value(1.4)}; invoke(t162273, NM(205), SITE(106532), t162274, uint32_t(3)); }); });
double u_70449 = Jmod(num(({ double t162278 = (num(get(K_70441, NM(94), SITE(106533))) * 0.02); add(Value(t162278), ({ const Value t162276 = T4_70443; ({ const Value t162277[] = {Value(2.0)}; invoke(t162276, NM(97), SITE(106534), t162277, uint32_t(1)); }); })); })), 1.0); double a2_70450 = Jmin(Jmin(1.0, (u_70449 * 9.0)), ((1.0 - u_70449) * 9.0)); Value g_70451 = get(get(K_70441, NM(99), SITE(106535)), NM(151), SITE(106536));
(void)({ Value t162280 = get(K_70441, NM(99), SITE(106537)); ({ const double t162279 = (num(g_70451) * a2_70450); set(t162280, NM(151), Value(t162279), SITE(106538)); t162279; }); });
double x_70452 = ((-23.0) + (46.0 * u_70449)); double y_70453 = (0.4 + ((8.2 * (x_70452 + 24.0)) / 48.0));
(void)({ const Value t162281 = P14_70444; ({ const Value t162282[] = {Value((x_70452 - 1.0)), Value((y_70453 + 0.15)), Value(2.0), Value(0.8), ({ const Value t162283[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_70445, undefined, t162283, uint32_t(1)); })}; invoke(t162281, NM(204), SITE(106539), t162282, uint32_t(5)); }); });
(void)({ const Value t162284 = P14_70444; ({ const Value t162285[] = {Value((x_70452 - 3.4)), Value((y_70453 - 0.25)), Value(2.0), Value(0.7), ({ const Value t162286[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_70445, undefined, t162286, uint32_t(1)); })}; invoke(t162284, NM(204), SITE(106540), t162285, uint32_t(5)); }); });
(void)({ const Value t162287 = g_70451; set(get(K_70441, NM(99), SITE(106541)), NM(151), t162287, SITE(106542)); t162287; });
return undefined;
}
// boat3 92242
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value K_70762 = c[0]; Value P14_70763 = c[1]; Value s2_70764 = c[2]; Value q2_70765 = c[3]; 
Value b_70766 = ({ Value t163292 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t163292, ({ const Value t163291[] = {s2_70764, Value(3.0)}; call(G.mod2_2693, undefined, t163291, uint32_t(2)); })); });
(void)({ const Value t163293 = P14_70763; ({ const Value t163294[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t163295[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_70765, undefined, t163295, uint32_t(1)); })}; invoke(t163293, NM(456), SITE(107069), t163294, uint32_t(2)); }); });
(void)({ const Value t163296 = P14_70763; ({ const Value t163297[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t163298[] = {b_70766}; call(q2_70765, undefined, t163298, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_70763, NM(191), SITE(107070))))))}; invoke(t163296, NM(205), SITE(107071), t163297, uint32_t(3)); }); });
(void)({ const Value t163299 = P14_70763; ({ const Value t163300[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t163301[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_70765, undefined, t163301, uint32_t(1)); })}; invoke(t163299, NM(204), SITE(107072), t163300, uint32_t(5)); }); });
(void)({ const Value t163302 = P14_70763; ({ const Value t163303[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t163304[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_70765, undefined, t163304, uint32_t(1)); }), Value(false)}; invoke(t163302, NM(204), SITE(107073), t163303, uint32_t(6)); }); });
(void)({ const Value t163305 = P14_70763; ({ const Value t163306[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t163307[] = {b_70766}; call(q2_70765, undefined, t163307, uint32_t(1)); }), Value(false)}; invoke(t163305, NM(204), SITE(107074), t163306, uint32_t(6)); }); });
(void)({ const Value t163308 = P14_70763; ({ const Value t163309[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t163310[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_70765, undefined, t163310, uint32_t(1)); }), Value(1.0)}; invoke(t163308, NM(205), SITE(107075), t163309, uint32_t(3)); }); });
{ double e_70767 = 0.0;
for (; (e_70767 < 4.0); (e_70767 = (e_70767 + 1.0))) {
(void)({ const Value t163312 = P14_70763; ({ const Value t163313[] = {Value(((-3.6) + (e_70767 * 1.1))), Value((3.4 + (0.33 * e_70767))), Value(0.22), ({ const Value t163314 = K_70762; ({ const Value t163315[] = {({ const Value t163316 = K_70762; ({ const Value t163317[] = {({ const Value t163318 = get(K_70762, NM(190), SITE(107076)); ({ const Value t163319[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t163318, NM(229), SITE(107077), t163319, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t163320[] = {K_70762}; call(G.eve3_2639, undefined, t163320, uint32_t(1)); })}; invoke(t163316, NM(189), SITE(107078), t163317, uint32_t(3)); }); })}; invoke(t163314, NM(188), SITE(107079), t163315, uint32_t(1)); }); }), Value(false)}; invoke(t163312, NM(207), SITE(107080), t163313, uint32_t(5)); }); });
} }
if (less(({ const Value t163321[] = {K_70762}; call(G.eve3_2639, undefined, t163321, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t163322[] = {K_70762, ({ const Value t163323 = P14_70763; ({ const Value t163324[] = {Value((-1.6))}; invoke(t163323, NM(76), SITE(107081), t163324, uint32_t(1)); }); }), ({ const Value t163325 = P14_70763; ({ const Value t163326[] = {Value(3.0)}; invoke(t163325, NM(198), SITE(107082), t163326, uint32_t(1)); }); }), Value((4.0 * num(get(P14_70763, NM(191), SITE(107083))))), G.WARM21_2620, Value((0.3 * num(({ const Value t163327[] = {K_70762}; call(G.eve3_2639, undefined, t163327, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t163322, uint32_t(6)); });
}
return undefined;
}
// routesign 92730
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K_71056 = c[0]; Value q2_71057 = c[1]; Value T4_71058 = c[2]; 
Value P14_71059 = ({ const Value t163997[] = {K_71056, T4_71058}; call(G.at7_2782, undefined, t163997, uint32_t(2)); }); Value f3_71060 = ({ const Value t163998[] = {K_71056}; call(G.near6_1913, undefined, t163998, uint32_t(1)); }); const Value t164001 = listOf(({ Value t164000 = G.ROUTES_2796; element(t164000, ({ const Value t163999[] = {get(q2_71057, NM(78), SITE(107460)), Value(8.0)}; call(G.mod2_2693, undefined, t163999, uint32_t(2)); })); })); Value near1_71061 = element(t164001, 0.0); Value far1_71062 = element(t164001, 1.0); Value gap3_71063 = element(t164001, 2.0); Value no_71064 = element(t164001, 3.0); Value n3_71065 = ({ Value t164003; t164003 = ({ const Value t164007 = ({ Value t164006 = get(get(get(K_71056, NM(90), SITE(107461)), NM(62), SITE(107462)), NM(365), SITE(107463)); element(t164006, get(({ const Value t164004 = get(K_71056, NM(90), SITE(107464)); ({ const Value t164005[] = {get(q2_71057, NM(81), SITE(107465))}; invoke(t164004, NM(6), SITE(107466), t164005, uint32_t(1)); }); }), NM(348), SITE(107467))); }); if (t164007.none()) goto L164002; get(t164007, NM(387), SITE(107468)); }); L164002: t164003; });
double w_71066 = 3.4; Value col_71067 = (truthy(n3_71065) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W6_71068 = ({ const Value t164008[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71060, undefined, t164008, uint32_t(1)); });
(void)({ const Value t164009 = P14_71059; ({ const Value t164010[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t164011[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_71060, undefined, t164011, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_71059, NM(191), SITE(107469))))))}; invoke(t164009, NM(205), SITE(107470), t164010, uint32_t(3)); }); });
(void)({ const Value t164012[] = {K_71056, P14_71059, Value(((-w_71066) / 2.0)), Value(2.3), Value(w_71066), Value(1.7), col_71067}; call(G.blue_2793, undefined, t164012, uint32_t(7)); });
{ double e_71069 = 0.0;
for (; (e_71069 < 2.0); (e_71069 = (e_71069 + 1.0))) {
{
const Value t164015 = listOf(({ Value t164014 = G.PLACES4_2795; element(t164014, (truthy(e_71069) ? far1_71062 : near1_71061)); })); Value jp_71070 = element(t164015, 0.0); Value en_71071 = element(t164015, 1.0); double y_71072 = (3.32 - (e_71069 * 0.74)); double km_71073 = ({ double t164017 = (3.0 + double(i32((num(({ const Value t164016[] = {get(q2_71057, NM(78), SITE(107471)), Value(8.0)}; call(G.hash_29, undefined, t164016, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t164017 + (e_71069 * num(gap3_71063))); });
(void)({ const Value t164018 = P14_71059; ({ const Value t164019[] = {jp_71070, Value((-1.5)), Value(y_71072), Value(0.42), W6_71068, TX(35)}; invoke(t164018, NM(60), SITE(107472), t164019, uint32_t(6)); }); });
(void)({ const Value t164020 = P14_71059; ({ const Value t164021[] = {en_71071, Value((-0.42)), Value((y_71072 + 0.04)), Value(0.22), W6_71068, TX(35)}; invoke(t164020, NM(60), SITE(107473), t164021, uint32_t(6)); }); });
(void)({ const Value t164022 = P14_71059; ({ const Value t164023[] = {add(Value(km_71073), TX(26)), Value(1.52), Value(y_71072), Value(0.36), W6_71068, TX(32)}; invoke(t164022, NM(60), SITE(107474), t164023, uint32_t(6)); }); });
}
} }
(void)({ const Value t164024 = P14_71059; ({ const Value t164025[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t164026[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_71060, undefined, t164026, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_71059, NM(191), SITE(107475))))))}; invoke(t164024, NM(205), SITE(107476), t164025, uint32_t(3)); }); });
(void)({ const Value t164027 = P14_71059; ({ const Value t164028[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t164029[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_71060, undefined, t164029, uint32_t(1)); })}; invoke(t164027, NM(203), SITE(107477), t164028, uint32_t(2)); }); });
(void)({ const Value t164030 = P14_71059; ({ const Value t164031[] = {Value(toStr(no_71064)), Value(0.0), Value(1.78), Value(0.27), W6_71068}; invoke(t164030, NM(60), SITE(107478), t164031, uint32_t(5)); }); });
return undefined;
}
// luckycat 93150
Value w11713(const Call& c) { Globals& G = *now_; (void)c;     Value K_71367 = c[0]; Value q2_71368 = c[1]; Value T4_71369 = c[2]; 
Value P14_71370 = ({ const Value t164988[] = {K_71367, T4_71369}; call(G.at7_2782, undefined, t164988, uint32_t(2)); }); Value f3_71371 = ({ const Value t164989[] = {K_71367}; call(G.near6_1913, undefined, t164989, uint32_t(1)); }); Value w_71372 = ({ const Value t164990[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_71371, undefined, t164990, uint32_t(1)); }); Value r_71373 = ({ const Value t164991[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_71371, undefined, t164991, uint32_t(1)); }); Value g_71374 = ({ const Value t164992[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_71371, undefined, t164992, uint32_t(1)); }); double up6_71375 = (0.14 * std::sin((num(get(K_71367, NM(94), SITE(108035))) * 2.6)));
(void)({ const Value t164993 = T4_71369; ({ const Value t164994[] = {get(T4_71369, NM(0), SITE(108036)), get(T4_71369, NM(33), SITE(108037)), Value(0.7)}; invoke(t164993, NM(281), SITE(108038), t164994, uint32_t(3)); }); });
(void)({ const Value t164995 = P14_71370; ({ const Value t164996[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t164997[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_71371, undefined, t164997, uint32_t(1)); })}; invoke(t164995, NM(204), SITE(108039), t164996, uint32_t(5)); }); });
(void)({ const Value t164998 = P14_71370; ({ const Value t164999[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_71372}; invoke(t164998, NM(456), SITE(108040), t164999, uint32_t(2)); }); });
(void)({ const Value t165000 = P14_71370; ({ const Value t165001[] = {Value(0.0), Value(1.62), Value(0.44), w_71372}; invoke(t165000, NM(207), SITE(108041), t165001, uint32_t(4)); }); });
(void)({ const Value t165002 = P14_71370; ({ const Value t165003[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_71372}; invoke(t165002, NM(203), SITE(108042), t165003, uint32_t(2)); }); });
(void)({ const Value t165004 = P14_71370; ({ const Value t165005[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_71372}; invoke(t165004, NM(203), SITE(108043), t165005, uint32_t(2)); }); });
(void)({ const Value t165006 = P14_71370; ({ const Value t165007[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_71375))})})}), w_71372, Value(Jmax(2.4, (0.2 * num(get(P14_71370, NM(191), SITE(108044))))))}; invoke(t165006, NM(205), SITE(108045), t165007, uint32_t(3)); }); });
(void)({ const Value t165008 = P14_71370; ({ const Value t165009[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_71373, Value(Jmax(1.6, (0.1 * num(get(P14_71370, NM(191), SITE(108046))))))}; invoke(t165008, NM(205), SITE(108047), t165009, uint32_t(3)); }); });
(void)({ const Value t165010 = P14_71370; ({ const Value t165011[] = {Value(0.0), Value(1.18), Value(0.1), g_71374, Value(false)}; invoke(t165010, NM(207), SITE(108048), t165011, uint32_t(5)); }); });
(void)({ const Value t165012 = P14_71370; ({ const Value t165013[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_71374}; invoke(t165012, NM(204), SITE(108049), t165013, uint32_t(5)); }); });
(void)({ const Value t165014 = P14_71370; ({ const Value t165015[] = {TX(7903), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t165016[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_71371, undefined, t165016, uint32_t(1)); })}; invoke(t165014, NM(60), SITE(108050), t165015, uint32_t(5)); }); });
(void)({ const Value t165017 = P14_71370; ({ const Value t165018[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t165019[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_71371, undefined, t165019, uint32_t(1)); }), Value(1.1)}; invoke(t165017, NM(205), SITE(108051), t165018, uint32_t(3)); }); });
return undefined;
}
// ama 93283
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K_71463 = c[0]; Value q2_71464 = c[1]; Value T4_71465 = c[2]; 
Value P14_71466 = ({ const Value t165271[] = {K_71463, T4_71465}; call(G.at7_2782, undefined, t165271, uint32_t(2)); }); Value f3_71467 = ({ const Value t165272[] = {K_71463}; call(G.near6_1913, undefined, t165272, uint32_t(1)); });
(void)({ const Value t165273 = T4_71465; ({ const Value t165274[] = {get(T4_71465, NM(0), SITE(108235)), get(T4_71465, NM(33), SITE(108236)), Value(2.0)}; invoke(t165273, NM(281), SITE(108237), t165274, uint32_t(3)); }); });
(void)({ const Value t165275[] = {K_71463, P14_71466, Value(0.0), get(q2_71464, NM(78), SITE(108238))}; call(G.fire3_2768, undefined, t165275, uint32_t(4)); });
for (Walk t165276(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t165276.next();) { const Value t165277 = listOf(t165276.now()); Value a2_71468 = element(t165277, 0.0); Value d_71469 = element(t165277, 1.0);
(void)({ const Value t165278 = K_71463; ({ const Value t165279[] = {add(get(q2_71464, NM(81), SITE(108239)), a2_71468), get(q2_71464, NM(74), SITE(108240)), ({ Obj* t165280 = object(7); copyInto(t165280, ({ const Value t165281 = K_71463; ({ const Value t165282[] = {Value(double(i32(num(({ Value t165283 = get(q2_71464, NM(78), SITE(108241)); add(t165283, Value((num(a2_71468) * 10.0))); }))) | i32(0.0)))}; invoke(t165281, NM(323), SITE(108242), t165282, uint32_t(1)); }); })); t165280->put(NM(102), TX(7104)); t165280->put(NM(103), TX(7104)); t165280->put(NM(104), TX(7104)); t165280->put(NM(84), TX(847)); t165280->put(NM(512), TX(909)); t165280->put(NM(85), d_71469); Value{t165280}; })}; invoke(t165278, NM(96), SITE(108243), t165279, uint32_t(3)); }); });
}
(void)({ const Value t165284 = P14_71466; ({ const Value t165285[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t165286[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_71467, undefined, t165286, uint32_t(1)); })}; invoke(t165284, NM(204), SITE(108244), t165285, uint32_t(5)); }); });
(void)({ const Value t165287 = P14_71466; ({ const Value t165288[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t165289[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_71467, undefined, t165289, uint32_t(1)); })}; invoke(t165287, NM(207), SITE(108245), t165288, uint32_t(4)); }); });
(void)({ const Value t165290[] = {K_71463, P14_71466, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_71464, NM(78), SITE(108246)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_2688, undefined, t165290, uint32_t(9)); });
return undefined;
}
// lavender 93442
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value K_71587 = c[0]; Value q2_71588 = c[1]; Value T4_71589 = c[2]; 
(void)({ const Value t165600[] = {K_71587, q2_71588, T4_71589, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t165605 = ({ const Value t165601[] = {({ const Value t165602[] = {K_71587}; call(G.dayOf2_2627, undefined, t165602, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_28, undefined, t165601, uint32_t(3)); }); (num(t165605) * (1.0 - num(({ const Value t165603[] = {({ const Value t165604[] = {K_71587}; call(G.dayOf2_2627, undefined, t165604, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_28, undefined, t165603, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_2803, undefined, t165600, uint32_t(6)); });
return undefined;
}
// function 93706
Value w11771(const Call& c) { (void)c;   const Value K_71714 = c.fn->held_()[0];  Value __71727 = c[0]; Value e_71728 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_71714, NM(94), SITE(108593)), e_71728)))))), Value((0.3 + (num(e_71728) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_71728) * 0.28)))})});
}
// road5 93774
Value w11779(const Call& c) { Globals& G = *now_; (void)c;     Value K_71770 = c[0]; Value o_71771 = c[1]; 
(void)({ const Value t166095[] = {K_71770, o_71771}; call(G.centre_5815, undefined, t166095, uint32_t(2)); });
(void)f3365(K_71770, o_71771);
(void)f3370(K_71770);
return undefined;
}
// function 96511
Value w11996(const Call& c) { (void)c;   Box* k_72759 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_72760 = c[0]; 
(void)(k_72759->v = made(SHAPE(1796), {get(K_72760, NM(239), SITE(109746)), get(K_72760, NM(242), SITE(109747)), get(K_72760, NM(1339), SITE(109748)), get(K_72760, NM(240), SITE(109749)), get(K_72760, NM(244), SITE(109750))}));
return Value(1.0);
}
// function 96744
Value w12051(const Call& c) { (void)c;     Value f3_72983 = c[0]; 
return Value(((-num(get(f3_72983, NM(1628), SITE(110040)))) - 0.5));
}
// function 96929
Value w12103(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_73186 = c.fn->held_()[0]; const Value S110_73187 = c.fn->held_()[1]; const Value F6_73179 = c.fn->held_()[2]; const Value r0_73194 = c.fn->held_()[3]; const Value L2_73178 = c.fn->held_()[4]; const Value pt_73180 = c.fn->held_()[5]; const double l0_73193 = num(c.fn->held_()[6]); const double H5_73190 = num(c.fn->held_()[7]); const Value fine_73184 = c.fn->held_()[8]; const Value sc_73177 = c.fn->held_()[9]; const Value at11_73195 = c.fn->held_()[10]; const bool glass3_73192 = truthy(c.fn->held_()[11]); const Value q2_73176 = c.fn->held_()[12];  Value g_73239 = c[0]; Value n3_73240 = c[1]; 
if ((less(g_73239, S03_73186, 0) || less(g_73239, S110_73187, 3))) {
return undefined;
}
Value f3_73241 = ({ const Value t168365[] = {Value((num(g_73239) - 0.6))}; call(F6_73179, undefined, t168365, uint32_t(1)); }); Value e_73242 = ({ const Value t168366[] = {add(g_73239, Value(0.6))}; call(F6_73179, undefined, t168366, uint32_t(1)); }); double jl_73243 = (-7.7); Value jr_73244 = add(get(f3_73241, NM(1630), SITE(110191)), Value(0.7)); double G14_73245 = 5.6; Value c2_73246 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_73247 = f12090(f3_73241);
for (Walk t168367(listed({listed({f3_73241, Value(1.0)}), listed({e_73242, Value(0.94)})})); t168367.next();) { const Value t168368 = listOf(t168367.now()); Value p_73249 = element(t168368, 0.0); Value s2_73250 = element(t168368, 1.0);
{

(void)f12104(Value(l0_73193), Value(jl_73243), 0.0, H5_73190, c2_73246, L2_73178, pt_73180, p_73249, s2_73250);
(void)f12104(jr_73244, rr2_73247, 0.0, H5_73190, c2_73246, L2_73178, pt_73180, p_73249, s2_73250);
(void)f12104(Value(jl_73243), jr_73244, G14_73245, H5_73190, listed({Value(78.0), Value(84.0), Value(90.0)}), L2_73178, pt_73180, p_73249, s2_73250);
}
}
for (Walk t168369(listed({listed({Value(jl_73243), Value(0.0), Value(jl_73243), Value(G14_73245), Value(0.7)}), listed({jr_73244, Value(0.0), jr_73244, Value(G14_73245), Value(0.62)}), listed({Value(jl_73243), Value(G14_73245), jr_73244, Value(G14_73245), Value(0.42)})})); t168369.next();) { const Value t168370 = listOf(t168369.now()); Value x02_73257 = element(t168370, 0.0); Value y02_73258 = element(t168370, 1.0); Value x12_73259 = element(t168370, 2.0); Value y12_73260 = element(t168370, 3.0); Value s2_73261 = element(t168370, 4.0);
(void)({ const Value t168371 = L2_73178; ({ const Value t168372[] = {({ const Value t168373[] = {f3_73241, x02_73257, y02_73258}; call(pt_73180, undefined, t168373, uint32_t(3)); }), ({ const Value t168374[] = {e_73242, x02_73257, y02_73258}; call(pt_73180, undefined, t168374, uint32_t(3)); }), ({ const Value t168375[] = {e_73242, x12_73259, y12_73260}; call(pt_73180, undefined, t168375, uint32_t(3)); }), ({ const Value t168376[] = {f3_73241, x12_73259, y12_73260}; call(pt_73180, undefined, t168376, uint32_t(3)); }), ({ const Value t168377[] = {c2_73246, s2_73261}; call(G.dim3_2958, undefined, t168377, uint32_t(2)); }), Value(18.0)}; invoke(t168371, NM(1588), SITE(110192), t168372, uint32_t(6)); }); });
}

(void)f12105((-0.9), 0.9, jl_73243, jr_73244, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_73179, g_73239, L2_73178, pt_73180);
(void)f12105((-0.33), 0.33, jl_73243, jr_73244, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_73179, g_73239, L2_73178, pt_73180);
if (truthy(fine_73184)) {
{
{ double x_73270 = jl_73243;
for (; ({ double t168379 = x_73270; (t168379 < (num(jr_73244) - 0.3)); }); (void)(x_73270 = (x_73270 + 1.2))) {
{
(void)({ double t168380 = x_73270; double t168381 = Jmin(num(jr_73244), (x_73270 + 0.6)); f12105((-0.9), (-0.5), t168380, Value(t168381), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_73179, g_73239, L2_73178, pt_73180); });
(void)({ double t168382 = Jmin(num(jr_73244), (x_73270 + 0.6)); double t168383 = Jmin(num(jr_73244), (x_73270 + 1.2)); f12105(0.5, 0.9, t168382, Value(t168383), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_73179, g_73239, L2_73178, pt_73180); });
}
} }
}
}
(void)({ const Value t168384 = sc_73177; ({ const Value t168385[] = {L2_73178, ({ const Value t168386[] = {Value((num(g_73239) - 0.98))}; call(F6_73179, undefined, t168386, uint32_t(1)); }), at11_73195, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t168384, NM(849), SITE(110193), t168385, uint32_t(10)); }); });
(void)({ const Value t168387 = sc_73177; ({ const Value t168388[] = {L2_73178, ({ const Value t168389[] = {Value((num(g_73239) - 0.9))}; call(F6_73179, undefined, t168389, uint32_t(1)); }), at11_73195, Value((num(jr_73244) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t168387, NM(849), SITE(110194), t168388, uint32_t(10)); }); });
if (glass3_73192) {
{
double h1_73271 = 9.9; double lo_73272 = (-8.85); Value ro_73273 = add(get(f3_73241, NM(1630), SITE(110195)), Value(1.85)); Value p_73274 = ({ const Value t168390[] = {Value((num(g_73239) - 1.5))}; call(F6_73179, undefined, t168390, uint32_t(1)); }); Value r_73275 = ({ const Value t168391[] = {add(g_73239, Value(1.5))}; call(F6_73179, undefined, t168391, uint32_t(1)); }); Value W6_73276 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t168392(listed({p_73274, r_73275})); t168392.next();) { Value m3_73281 = t168392.now();
{
(void)({ Value t168393 = listed({m3_73281, Value(lo_73272), Value(7.6)}); f12106(t168393, listed({m3_73281, ro_73273}), W6_73276, L2_73178, pt_73180, h1_73271); });
(void)({ const Value t168394 = L2_73178; ({ const Value t168395[] = {({ const Value t168396[] = {m3_73281, Value(lo_73272), Value((-1.6))}; call(pt_73180, undefined, t168396, uint32_t(3)); }), ({ const Value t168397[] = {m3_73281, Value((lo_73272 + 0.32)), Value((-1.6))}; call(pt_73180, undefined, t168397, uint32_t(3)); }), ({ const Value t168398[] = {m3_73281, Value((lo_73272 + 0.32)), Value(7.7)}; call(pt_73180, undefined, t168398, uint32_t(3)); }), ({ const Value t168399[] = {m3_73281, Value(lo_73272), Value(7.7)}; call(pt_73180, undefined, t168399, uint32_t(3)); }), W6_73276, Value(3.0)}; invoke(t168394, NM(1588), SITE(110196), t168395, uint32_t(6)); }); });
(void)({ const Value t168400 = L2_73178; ({ const Value t168401[] = {({ const Value t168402[] = {m3_73281, Value((num(ro_73273) - 0.32)), Value((-1.6))}; call(pt_73180, undefined, t168402, uint32_t(3)); }), ({ const Value t168403[] = {m3_73281, ro_73273, Value((-1.6))}; call(pt_73180, undefined, t168403, uint32_t(3)); }), ({ const Value t168404[] = {m3_73281, ro_73273, Value(7.7)}; call(pt_73180, undefined, t168404, uint32_t(3)); }), ({ const Value t168405[] = {m3_73281, Value((num(ro_73273) - 0.32)), Value(7.7)}; call(pt_73180, undefined, t168405, uint32_t(3)); }), W6_73276, Value(3.0)}; invoke(t168400, NM(1588), SITE(110197), t168401, uint32_t(6)); }); });
}
}
(void)({ Value t168407 = listed({p_73274, Value(lo_73272), Value((-1.6))}); Value t168408 = listed({r_73275, Value(lo_73272)}); f12106(t168407, t168408, ({ const Value t168406[] = {W6_73276, Value(0.84)}; call(G.dim3_2958, undefined, t168406, uint32_t(2)); }), L2_73178, pt_73180, h1_73271); });
(void)({ Value t168410 = listed({p_73274, ro_73273, Value((-1.6))}); Value t168411 = listed({r_73275, ro_73273}); f12106(t168410, t168411, ({ const Value t168409[] = {W6_73276, Value(0.74)}; call(G.dim3_2958, undefined, t168409, uint32_t(2)); }), L2_73178, pt_73180, h1_73271); });
(void)({ const Value t168412 = L2_73178; ({ const Value t168413[] = {({ const Value t168414[] = {p_73274, Value(lo_73272), Value(h1_73271)}; call(pt_73180, undefined, t168414, uint32_t(3)); }), ({ const Value t168415[] = {p_73274, ro_73273, Value(h1_73271)}; call(pt_73180, undefined, t168415, uint32_t(3)); }), ({ const Value t168416[] = {r_73275, ro_73273, Value(h1_73271)}; call(pt_73180, undefined, t168416, uint32_t(3)); }), ({ const Value t168417[] = {r_73275, Value(lo_73272), Value(h1_73271)}; call(pt_73180, undefined, t168417, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t168412, NM(1588), SITE(110198), t168413, uint32_t(6)); }); });
for (Walk t168418(listed({p_73274, r_73275})); t168418.next();) { Value m3_73282 = t168418.now();
{
Value m22_73283 = ({ const Value t168419[] = {({ Value t168420 = get(m3_73282, NM(81), SITE(110199)); add(t168420, Value((equal(m3_73282, p_73274) ? (-0.03) : 0.03))); })}; call(F6_73179, undefined, t168419, uint32_t(1)); });
(void)({ const Value t168421 = L2_73178; ({ const Value t168422[] = {({ const Value t168423[] = {m22_73283, Value(lo_73272), Value(7.95)}; call(pt_73180, undefined, t168423, uint32_t(3)); }), ({ const Value t168424[] = {m22_73283, ro_73273, Value(7.95)}; call(pt_73180, undefined, t168424, uint32_t(3)); }), ({ const Value t168425[] = {m22_73283, ro_73273, Value(8.25)}; call(pt_73180, undefined, t168425, uint32_t(3)); }), ({ const Value t168426[] = {m22_73283, Value(lo_73272), Value(8.25)}; call(pt_73180, undefined, t168426, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t168421, NM(1588), SITE(110200), t168422, uint32_t(6)); }); });
}
}
if ((({ Value t168427 = get(q2_73176, NM(77), SITE(110201)); equal(t168427, Value((truthy(n3_73240) ? (-1.0) : 1.0))); }) && (equal(n3_73240, Value(0.0)) || equal(n3_73240, Value((num(lengthOf(get(q2_73176, NM(1547), SITE(110202)), SITE(110203))) - 1.0)))))) {
{
Value s2_73284 = (truthy(n3_73240) ? r_73275 : p_73274);
(void)({ const Value t168428 = sc_73177; ({ const Value t168429[] = {L2_73178, s2_73284, at11_73195, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_73271), Value(3.0)}; invoke(t168428, NM(849), SITE(110204), t168429, uint32_t(10)); }); });
(void)({ const Value t168430 = sc_73177; ({ const Value t168431[] = {L2_73178, s2_73284, at11_73195, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_73271), Value(3.0)}; invoke(t168430, NM(849), SITE(110205), t168431, uint32_t(10)); }); });
(void)({ const Value t168432 = L2_73178; ({ const Value t168433[] = {({ const Value t168434[] = {s2_73284, Value((-5.8)), Value(10.2)}; call(pt_73180, undefined, t168434, uint32_t(3)); }), ({ const Value t168435[] = {s2_73284, Value(0.6), Value(10.2)}; call(pt_73180, undefined, t168435, uint32_t(3)); }), ({ const Value t168436[] = {s2_73284, Value(0.6), Value(11.25)}; call(pt_73180, undefined, t168436, uint32_t(3)); }), ({ const Value t168437[] = {s2_73284, Value((-5.8)), Value(11.25)}; call(pt_73180, undefined, t168437, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t168432, NM(1588), SITE(110206), t168433, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// lights 98876
Value w12325(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_5865;
}
// go 99141
Value w12336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t169823 = 3.4; set(self, NM(81), Value(t169823), SITE(111339)); t169823; });
(void)({ const double t169824 = 1.5; set(self, NM(80), Value(t169824), SITE(111340)); t169824; });
(void)({ const double t169825 = 0.0; set(self, NM(93), Value(t169825), SITE(111341)); t169825; });
(void)({ const Value t169826 = null; set(self, NM(601), t169826, SITE(111342)); t169826; });
(void)({ const double t169827 = 0.0; set(self, NM(171), Value(t169827), SITE(111343)); t169827; });
return undefined;
}
// function 100043
Value w12375(const Call& c) { (void)c;   const Value stamps_74454 = c.fn->held_()[0];  Value K_74456 = c[0]; 
(void)({ const Value t170350 = get(K_74456, NM(62), SITE(111649)); set(stamps_74454, NM(62), t170350, SITE(111650)); t170350; });
return Value(1.0);
}
// S37 100599
Value f12482(double h0_74965, double h1_74966, Value col_74967, double off3_74968, double off1_74969, Value L2_74925, Value A3_74962, Value B8_74963, Value C3_74934, Value g_74947, Value at11_74926, Value o_74950, Value side7_74946) { if (missing(off3_74968)) off3_74968 = 0.0; if (missing(off1_74969)) off1_74969 = off3_74968; 
return ({ const Value t171444 = L2_74925; ({ const Value t171445[] = {f12481(A3_74962, off3_74968, h0_74965, C3_74934, g_74947, at11_74926, o_74950, side7_74946), f12481(B8_74963, off3_74968, h0_74965, C3_74934, g_74947, at11_74926, o_74950, side7_74946), f12481(B8_74963, off1_74969, h1_74966, C3_74934, g_74947, at11_74926, o_74950, side7_74946), f12481(A3_74962, off1_74969, h1_74966, C3_74934, g_74947, at11_74926, o_74950, side7_74946), col_74967, Value(3.0)}; invoke(t171444, NM(1588), SITE(112599), t171445, uint32_t(6)); }); });
}
// quad 101032
Value f12552(Value L2_75424, Value a2_75425, Value b_75426, Value y02_75427, Value y12_75428, double ua_75429, double ub_75430, Value c2_75399) { 
double va_75431 = ({ double t172332 = (num(get(c2_75399, NM(599), SITE(113632))) - num(y02_75427)); (t172332 / ({ Value t172331 = get(c2_75399, NM(599), SITE(113633)); (num(t172331) - num(get(c2_75399, NM(598), SITE(113634)))); })); }); double vb_75432 = ({ double t172334 = (num(get(c2_75399, NM(599), SITE(113635))) - num(y12_75428)); (t172334 / ({ Value t172333 = get(c2_75399, NM(599), SITE(113636)); (num(t172333) - num(get(c2_75399, NM(598), SITE(113637)))); })); });
(void)({ const Value t172335 = L2_75424; ({ const Value t172336[] = {element(a2_75425, 0.0), add(element(a2_75425, 2.0), y02_75427), element(a2_75425, 1.0), Value(ua_75429), Value(va_75431), element(b_75426, 0.0), add(element(b_75426, 2.0), y02_75427), element(b_75426, 1.0), Value(ub_75430), Value(va_75431), element(b_75426, 0.0), add(element(b_75426, 2.0), y12_75428), element(b_75426, 1.0), Value(ub_75430), Value(vb_75432), element(a2_75425, 0.0), add(element(a2_75425, 2.0), y02_75427), element(a2_75425, 1.0), Value(ua_75429), Value(va_75431), element(b_75426, 0.0), add(element(b_75426, 2.0), y12_75428), element(b_75426, 1.0), Value(ub_75430), Value(vb_75432), element(a2_75425, 0.0), add(element(a2_75425, 2.0), y12_75428), element(a2_75425, 1.0), Value(ua_75429), Value(vb_75432)}; invoke(t172335, NM(5), SITE(113638), t172336, uint32_t(30)); }); });
return undefined;
}
// function 101615
Value w12612(const Call& c) { Globals& G = *now_; (void)c;   const Value b_75792 = c.fn->held_()[0]; const Value t_75793 = c.fn->held_()[1];  Value q2_75794 = c[0]; Value i_75795 = c[1]; 
return ({ const Value t173198[] = {q2_75794, element(b_75792, i_75795), t_75793}; call(G.mix7_3144, undefined, t173198, uint32_t(3)); });
}
// pane4 103468
Value w12719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76134 = c[0]; Value d_76135 = c[1]; Value y02_76136 = c[2]; Value y12_76137 = c[3]; Value t174088 = c[4]; if (t174088.undef()) t174088 = Value(1.2); Value f3_76138 = t174088; 
(void)({ const Value t174089 = P14_76134; ({ const Value t174090[] = {d_76135, Value((2.0 * num(f3_76138))), TX(1408), Value(1.0)}; invoke(t174089, NM(1709), SITE(114856), t174090, uint32_t(4)); }); });
(void)({ const Value t174091 = P14_76134; ({ const Value t174092[] = {d_76135, y02_76136, y12_76137, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3172})})}; invoke(t174091, NM(1710), SITE(114857), t174092, uint32_t(4)); }); });
return undefined;
}
// nose 103885
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76230 = c[0]; 
(void)({ const Value t174532 = P14_76230; ({ const Value t174533[] = {({ const Value t174534[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t174534, uint32_t(7)); }), TX(1339), Value(0.25)}; invoke(t174532, NM(154), SITE(114973), t174533, uint32_t(3)); }); });
(void)({ Value t174535 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4056(P14_76230, t174535, TX(35), made(SHAPE(1864), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t174536 = P14_76230; ({ const Value t174537[] = {TX(8090), Value(2.6), TX(1408), Value(1.0)}; invoke(t174536, NM(156), SITE(114974), t174537, uint32_t(4)); }); });
(void)({ const Value t174538[] = {P14_76230, Value(201.0), Value(104.0)}; call(G.wipe2_3179, undefined, t174538, uint32_t(3)); });
(void)({ const Value t174539 = P14_76230; ({ const Value t174540[] = {TX(8091), Value(0.7), TX(2299), Value(0.7)}; invoke(t174539, NM(156), SITE(114975), t174540, uint32_t(4)); }); });
Value d_76231 = ({ const Value t174541[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_3164, undefined, t174541, uint32_t(7)); });
(void)({ const Value t174542[] = {P14_76230, d_76231, Value(96.0), Value(128.0)}; call(G.hole2_3187, undefined, t174542, uint32_t(4)); });
(void)({ const Value t174543[] = {P14_76230, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2318), Value(0.7), Value(1.4)}; call(G.slats_3186, undefined, t174543, uint32_t(9)); });
(void)({ const Value t174544 = P14_76230; ({ const Value t174545[] = {d_76231, Value(1.6), TX(1407), Value(0.8)}; invoke(t174544, NM(156), SITE(114976), t174545, uint32_t(4)); }); });
for (Walk t174546(listed({Value(82.0), Value(102.0)})); t174546.next();) { Value x_76232 = t174546.now();
{
(void)({ const Value t174547 = P14_76230; ({ const Value t174548[] = {TX(166), ({ const Value t174549[] = {Value((num(x_76232) - 8.0)), Value(98.0), add(x_76232, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3162, undefined, t174549, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t174547, NM(217), SITE(114977), t174548, uint32_t(3)); }); });
(void)({ const Value t174550 = P14_76230; ({ const Value t174551[] = {({ const Value t174552[] = {Value((num(x_76232) - 8.0)), Value(98.0), add(x_76232, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3162, undefined, t174552, uint32_t(5)); }), Value(1.2), TX(1407), Value(1.0)}; invoke(t174550, NM(1709), SITE(114978), t174551, uint32_t(4)); }); });
}
}
(void)({ const Value t174553 = P14_76230; ({ const Value t174554[] = {TX(1711), ({ const Value t174555[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3162, undefined, t174555, uint32_t(5)); })}; invoke(t174553, NM(217), SITE(114979), t174554, uint32_t(2)); }); });
(void)({ const Value t174556 = P14_76230; ({ const Value t174557[] = {({ const Value t174558[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t174558, uint32_t(5)); }), TX(2304)}; invoke(t174556, NM(169), SITE(114980), t174557, uint32_t(2)); }); });
(void)({ const Value t174559[] = {P14_76230, Value(48.0), Value(72.0), TX(1430), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_5881, undefined, t174559, uint32_t(7)); });
(void)({ const Value t174560 = P14_76230; ({ const Value t174561[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t174560, NM(542), SITE(114981), t174561, uint32_t(4)); }); });
for (Walk t174562(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t174562.next();) { Value x_76233 = t174562.now();
(void)({ const Value t174563 = P14_76230; ({ const Value t174564[] = {({ const Value t174565[] = {Value((num(x_76233) - 3.0)), Value(352.0), add(x_76233, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3162, undefined, t174565, uint32_t(5)); }), TX(1410)}; invoke(t174563, NM(154), SITE(114982), t174564, uint32_t(2)); }); });
}
(void)({ const Value t174566 = P14_76230; ({ const Value t174567[] = {({ const Value t174568[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3162, undefined, t174568, uint32_t(5)); }), TX(1410)}; invoke(t174566, NM(169), SITE(114983), t174567, uint32_t(2)); }); });
return undefined;
}
// nose 104542
Value w12796(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76332 = c[0]; 
Value v_76333 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4056(P14_76332, v_76333, TX(32), made(SHAPE(596), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t175365 = P14_76332; ({ const Value t175366[] = {TX(8135), Value(2.4), TX(1408), Value(1.0)}; invoke(t175365, NM(156), SITE(115206), t175366, uint32_t(4)); }); });
(void)({ const Value t175367[] = {P14_76332, Value(131.0), Value(108.0)}; call(G.wipe2_3179, undefined, t175367, uint32_t(3)); });
(void)({ const Value t175368 = P14_76332; ({ const Value t175369[] = {({ const Value t175370[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175370, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175368, NM(154), SITE(115207), t175369, uint32_t(2)); }); });
(void)({ const Value t175371 = P14_76332; ({ const Value t175372[] = {({ const Value t175373[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3162, undefined, t175373, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t175371, NM(154), SITE(115208), t175372, uint32_t(3)); }); });
for (Walk t175374(listed({Value(80.0), Value(102.0)})); t175374.next();) { Value x_76334 = t175374.now();
{
(void)({ const Value t175375 = P14_76332; ({ const Value t175376[] = {TX(166), ({ const Value t175377[] = {x_76334, Value(86.0), Value(8.6)}; call(G.ov_3163, undefined, t175377, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t175375, NM(217), SITE(115209), t175376, uint32_t(3)); }); });
(void)({ const Value t175378 = P14_76332; ({ const Value t175379[] = {({ const Value t175380[] = {x_76334, Value(86.0), Value(9.4)}; call(G.ov_3163, undefined, t175380, uint32_t(3)); }), Value(1.6), TX(1407), Value(0.9)}; invoke(t175378, NM(1709), SITE(115210), t175379, uint32_t(4)); }); });
}
}
(void)({ const Value t175381 = P14_76332; ({ const Value t175382[] = {TX(1711), ({ const Value t175383[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3162, undefined, t175383, uint32_t(5)); })}; invoke(t175381, NM(217), SITE(115211), t175382, uint32_t(2)); }); });
(void)({ const Value t175384 = P14_76332; ({ const Value t175385[] = {({ const Value t175386[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3162, undefined, t175386, uint32_t(5)); }), TX(1408), Value(0.1)}; invoke(t175384, NM(169), SITE(115212), t175385, uint32_t(3)); }); });
(void)({ const Value t175387[] = {P14_76332, ({ const Value t175388[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3162, undefined, t175388, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3187, undefined, t175387, uint32_t(4)); });
(void)({ const Value t175389[] = {P14_76332, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3186, undefined, t175389, uint32_t(6)); });
(void)({ const Value t175390[] = {P14_76332, Value(38.0), Value(62.0), TX(2304), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_5881, undefined, t175390, uint32_t(7)); });
(void)({ const Value t175391 = P14_76332; ({ const Value t175392[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t175391, NM(542), SITE(115213), t175392, uint32_t(4)); }); });
(void)({ const Value t175393 = P14_76332; ({ const Value t175394[] = {({ const Value t175395[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3162, undefined, t175395, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t175393, NM(154), SITE(115214), t175394, uint32_t(2)); }); });
(void)({ const Value t175396 = P14_76332; ({ const Value t175397[] = {({ const Value t175398[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3162, undefined, t175398, uint32_t(5)); }), TX(1410)}; invoke(t175396, NM(169), SITE(115215), t175397, uint32_t(2)); }); });
return undefined;
}
// back 104986
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76407 = c[0]; 
(void)f4059(P14_76407, 121.0, 122.0, 392.0, made(SHAPE(1866), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t175781[] = {P14_76407, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3240, undefined, t175781, uint32_t(4)); });
(void)f4060(P14_76407, 118.0, undefined);
(void)({ const Value t175782[] = {P14_76407, Value(128.0)}; call(G.sheets_3239, undefined, t175782, uint32_t(2)); });
(void)({ const Value t175783[] = {P14_76407, Value(118.0), Value(393.4)}; call(G.tops_3241, undefined, t175783, uint32_t(3)); });
return undefined;
}
// back 106801
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76755 = c[0]; 
(void)({ const Value t177859 = P14_76755; ({ const Value t177860[] = {({ const Value t177861[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3162, undefined, t177861, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t177859, NM(154), SITE(115998), t177860, uint32_t(2)); }); });
(void)({ const Value t177862 = P14_76755; ({ const Value t177863[] = {({ const Value t177864[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3162, undefined, t177864, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t177862, NM(192), SITE(115999), t177863, uint32_t(4)); }); });
(void)({ const Value t177865 = P14_76755; ({ const Value t177866[] = {({ const Value t177867[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3162, undefined, t177867, uint32_t(4)); }), TX(2317)}; invoke(t177865, NM(154), SITE(116000), t177866, uint32_t(2)); }); });
(void)({ const Value t177868 = P14_76755; ({ const Value t177869[] = {({ const Value t177870[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3162, undefined, t177870, uint32_t(5)); }), TX(1407)}; invoke(t177868, NM(169), SITE(116001), t177869, uint32_t(2)); }); });
(void)({ const Value t177871 = P14_76755; ({ const Value t177872[] = {({ const Value t177873[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3162, undefined, t177873, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t177871, NM(169), SITE(116002), t177872, uint32_t(3)); }); });
(void)({ const Value t177874[] = {P14_76755, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(8295), Value(true), Value(1.8), TX(1407)}; call(G.lam_5878, undefined, t177874, uint32_t(6)); });
Value st4_76756 = ({ const Value t177875[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3162, undefined, t177875, uint32_t(5)); });
(void)({ const Value t177876 = P14_76755; ({ const Value t177877[] = {st4_76756, TX(2336)}; invoke(t177876, NM(154), SITE(116003), t177877, uint32_t(2)); }); });
(void)({ const Value t177878 = P14_76755; ({ const Value t177879[] = {st4_76756, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177878, NM(192), SITE(116004), t177879, uint32_t(4)); }); });
{ double x_76757 = 6.0;
for (; (x_76757 < 50.0); (void)(x_76757 = (x_76757 + 8.0))) {
(void)({ const Value t177881 = P14_76755; ({ const Value t177882[] = {glue({TX(2295), Value(x_76757), TX(8296), Value(x_76757), TX(8297)}), Value(0.8), TX(1408), Value(0.5)}; invoke(t177881, NM(1709), SITE(116005), t177882, uint32_t(4)); }); });
} }
(void)({ const Value t177883 = P14_76755; ({ const Value t177884[] = {TX(8298), Value(2.6), TX(2336), Value(1.0)}; invoke(t177883, NM(1709), SITE(116006), t177884, uint32_t(4)); }); });
(void)({ const Value t177885 = P14_76755; ({ const Value t177886[] = {({ const Value t177887[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3162, undefined, t177887, uint32_t(5)); }), TX(2336)}; invoke(t177885, NM(154), SITE(116007), t177886, uint32_t(2)); }); });
(void)({ const Value t177888 = P14_76755; ({ const Value t177889[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t177888, NM(542), SITE(116008), t177889, uint32_t(4)); }); });
(void)({ const Value t177890 = P14_76755; ({ const Value t177891[] = {TX(8299), Value(2.6), TX(1407), Value(1.0)}; invoke(t177890, NM(1709), SITE(116009), t177891, uint32_t(4)); }); });
(void)({ const Value t177892 = P14_76755; ({ const Value t177893[] = {TX(8300), Value(0.7), TX(1408), Value(0.5)}; invoke(t177892, NM(1709), SITE(116010), t177893, uint32_t(4)); }); });
(void)({ const Value t177894[] = {P14_76755, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3177, undefined, t177894, uint32_t(4)); });
return undefined;
}
// lid 107581
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76901 = c[0]; 
(void)({ const Value t178677 = P14_76901; ({ const Value t178678[] = {({ const Value t178679[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3162, undefined, t178679, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178677, NM(154), SITE(116242), t178678, uint32_t(3)); }); });
return undefined;
}
// function 111204
Value w13194(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77861 = c.fn->held_()[0];   
Value b_77862 = ({ const Value t186010[] = {G.U60r_3360}; call(G.half2_3316, undefined, t186010, uint32_t(1)); });
(void)({ const Value t186011[] = {P14_77861, b_77862, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3323, undefined, t186011, uint32_t(6)); });
(void)({ const Value t186012[] = {P14_77861, ({ const Value t186013[] = {TX(9752)}; call(G.half2_3316, undefined, t186013, uint32_t(1)); }), ({ const Value t186014[] = {TX(9753)}; call(G.half2_3316, undefined, t186014, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3325, undefined, t186012, uint32_t(5)); });
(void)({ const Value t186015 = P14_77861; ({ const Value t186016[] = {({ const Value t186017[] = {TX(9754)}; call(G.shut_3318, undefined, t186017, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t186015, NM(169), SITE(118734), t186016, uint32_t(3)); }); });
for (Walk t186018(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t186018.next();) { Value y_77863 = t186018.now();
(void)({ const Value t186019 = P14_77861; ({ const Value t186020[] = {({ const Value t186021[] = {glue({TX(8615), add(y_77863, Value(0.4)), TX(183), Value((66.0 - ((num(y_77863) - 93.0) * 0.6))), TX(25), y_77863})}; call(G.arch_3317, undefined, t186021, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t186019, NM(156), SITE(118735), t186020, uint32_t(4)); }); });
}
(void)({ const Value t186022 = P14_77861; ({ const Value t186023[] = {({ const Value t186024[] = {TX(9755)}; call(G.half2_3316, undefined, t186024, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t186022, NM(192), SITE(118736), t186023, uint32_t(4)); }); });
(void)({ const Value t186025 = P14_77861; ({ const Value t186026[] = {({ const Value t186027[] = {TX(9756)}; call(G.arch_3317, undefined, t186027, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186025, NM(156), SITE(118737), t186026, uint32_t(4)); }); });
(void)({ const Value t186028 = P14_77861; ({ const Value t186029[] = {({ const Value t186030[] = {TX(9757)}; call(G.run4_3319, undefined, t186030, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t186028, NM(1709), SITE(118738), t186029, uint32_t(4)); }); });
(void)({ const Value t186031 = P14_77861; ({ const Value t186032[] = {({ const Value t186033[] = {TX(9758)}; call(G.half2_3316, undefined, t186033, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(0.8), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t186031, NM(192), SITE(118739), t186032, uint32_t(4)); }); });
(void)({ const Value t186034 = P14_77861; ({ const Value t186035[] = {({ const Value t186036[] = {TX(9759)}; call(G.shut_3318, undefined, t186036, uint32_t(1)); }), TX(1408)}; invoke(t186034, NM(169), SITE(118740), t186035, uint32_t(2)); }); });
(void)({ const Value t186037 = P14_77861; ({ const Value t186038[] = {({ const Value t186039[] = {TX(9760)}; call(G.shut_3318, undefined, t186039, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t186037, NM(169), SITE(118741), t186038, uint32_t(2)); }); });
(void)({ const Value t186040 = P14_77861; ({ const Value t186041[] = {TX(23), ({ const Value t186042[] = {TX(9761)}; call(G.shut_3318, undefined, t186042, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t186040, NM(217), SITE(118742), t186041, uint32_t(3)); }); });
(void)({ const Value t186043 = P14_77861; ({ const Value t186044[] = {TX(1711), ({ const Value t186045[] = {TX(9762)}; call(G.shut_3318, undefined, t186045, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t186043, NM(217), SITE(118743), t186044, uint32_t(3)); }); });
(void)({ const Value t186046 = P14_77861; ({ const Value t186047[] = {TX(2329), ({ const Value t186048[] = {TX(9763)}; call(G.shut_3318, undefined, t186048, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t186046, NM(217), SITE(118744), t186047, uint32_t(3)); }); });
for (Walk t186049(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t186049.next();) { Value y_77864 = t186049.now();
(void)({ const Value t186050 = P14_77861; ({ const Value t186051[] = {glue({TX(9764), y_77864, TX(9765)}), Value(0.22), TX(1408), Value(0.45)}; invoke(t186050, NM(1709), SITE(118745), t186051, uint32_t(4)); }); });
}
(void)({ const Value t186052 = P14_77861; ({ const Value t186053[] = {({ const Value t186054[] = {TX(9766)}; call(G.shut_3318, undefined, t186054, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t186052, NM(1710), SITE(118746), t186053, uint32_t(4)); }); });
(void)({ const Value t186055 = P14_77861; ({ const Value t186056[] = {({ const Value t186057[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3320, undefined, t186057, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t186055, NM(154), SITE(118747), t186056, uint32_t(3)); }); });
(void)({ const Value t186058 = P14_77861; ({ const Value t186059[] = {({ const Value t186060[] = {TX(9767)}; call(G.arch_3317, undefined, t186060, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t186058, NM(156), SITE(118748), t186059, uint32_t(4)); }); });
(void)({ const Value t186061 = P14_77861; ({ const Value t186062[] = {({ const Value t186063[] = {TX(9768)}; call(G.half2_3316, undefined, t186063, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.5), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t186061, NM(192), SITE(118749), t186062, uint32_t(4)); }); });
(void)({ const Value t186064 = P14_77861; ({ const Value t186065[] = {({ const Value t186066[] = {TX(9769)}; call(G.arch_3317, undefined, t186066, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t186064, NM(156), SITE(118750), t186065, uint32_t(4)); }); });
(void)({ const Value t186067 = P14_77861; ({ const Value t186068[] = {({ const Value t186069[] = {TX(9770)}; call(G.arch_3317, undefined, t186069, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.45)}; invoke(t186067, NM(156), SITE(118751), t186068, uint32_t(4)); }); });
return undefined;
}
// draw 112021
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78001 = c[0]; 
(void)({ const Value t187648[] = {P14_78001, TX(10046), Value(2.6), TX(2317)}; call(G.tube6_3343, undefined, t187648, uint32_t(4)); });
(void)({ const Value t187649[] = {P14_78001, ({ const Value t187650[] = {TX(10047)}; call(G.run4_3319, undefined, t187650, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3343, undefined, t187649, uint32_t(5)); });
(void)({ const Value t187651 = P14_78001; ({ const Value t187652[] = {({ const Value t187653[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box5_3321, undefined, t187653, uint32_t(5)); }), TX(1408)}; invoke(t187651, NM(169), SITE(119276), t187652, uint32_t(2)); }); });
(void)({ const Value t187654 = P14_78001; ({ const Value t187655[] = {({ const Value t187656[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3320, undefined, t187656, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t187654, NM(169), SITE(119277), t187655, uint32_t(3)); }); });
(void)({ const Value t187657[] = {P14_78001, TX(10048), Value(5.6), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187657, uint32_t(5)); });
(void)({ const Value t187658 = P14_78001; ({ const Value t187659[] = {({ const Value t187660[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box5_3321, undefined, t187660, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t187658, NM(169), SITE(119278), t187659, uint32_t(2)); }); });
return undefined;
}
// draw 112309
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78049 = c[0]; 
(void)({ const Value t188180 = P14_78049; ({ const Value t188181[] = {TX(10141), Value(1.6), TX(1408), Value(1.0)}; invoke(t188180, NM(1709), SITE(119453), t188181, uint32_t(4)); }); });
(void)({ const Value t188182 = P14_78049; ({ const Value t188183[] = {({ const Value t188184[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3320, undefined, t188184, uint32_t(4)); }), TX(1408)}; invoke(t188182, NM(169), SITE(119454), t188183, uint32_t(2)); }); });
(void)({ const Value t188185 = P14_78049; ({ const Value t188186[] = {({ const Value t188187[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3320, undefined, t188187, uint32_t(4)); }), Value(9.0), Value(18.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.45), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t188185, NM(1710), SITE(119455), t188186, uint32_t(4)); }); });
(void)({ const Value t188188[] = {P14_78049, ({ const Value t188189[] = {TX(10142)}; call(G.run4_3319, undefined, t188189, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3343, undefined, t188188, uint32_t(5)); });
(void)({ const Value t188190[] = {P14_78049, ({ const Value t188191[] = {TX(10143)}; call(G.run4_3319, undefined, t188191, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3343, undefined, t188190, uint32_t(5)); });
(void)({ const Value t188192 = P14_78049; ({ const Value t188193[] = {({ const Value t188194[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box5_3321, undefined, t188194, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t188192, NM(169), SITE(119456), t188193, uint32_t(2)); }); });
(void)({ const Value t188195 = P14_78049; ({ const Value t188196[] = {({ const Value t188197[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3320, undefined, t188197, uint32_t(3)); }), TX(22), Value(0.8)}; invoke(t188195, NM(169), SITE(119457), t188196, uint32_t(3)); }); });
(void)({ const Value t188198 = P14_78049; ({ const Value t188199[] = {({ const Value t188200[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box5_3321, undefined, t188200, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t188198, NM(169), SITE(119458), t188199, uint32_t(2)); }); });
(void)({ const Value t188201[] = {P14_78049, TX(10144), Value(5.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t188201, uint32_t(5)); });
return undefined;
}
// rear 113078
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78255 = c[0]; 
Value D9_78256 = ({ const Value t189370[] = {G.B24_3386}; call(G.sym_3368, undefined, t189370, uint32_t(1)); });
(void)({ const Value t189371 = P14_78255; ({ const Value t189372[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t189371, NM(513), SITE(119931), t189372, uint32_t(3)); }); });
(void)({ const Value t189373[] = {P14_78255, Value(124.0), Value(14.0), Value(35.0)}; call(G.under5_3374, undefined, t189373, uint32_t(4)); });
(void)({ const Value t189374 = P14_78255; ({ const Value t189375[] = {({ const Value t189376[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box6_3371, undefined, t189376, uint32_t(5)); }), TX(1408)}; invoke(t189374, NM(169), SITE(119932), t189375, uint32_t(2)); }); });
(void)({ const Value t189377 = P14_78255; ({ const Value t189378[] = {({ const Value t189379[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3370, undefined, t189379, uint32_t(3)); }), TX(1407)}; invoke(t189377, NM(169), SITE(119933), t189378, uint32_t(2)); }); });
(void)({ const Value t189380 = P14_78255; ({ const Value t189381[] = {({ const Value t189382[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3370, undefined, t189382, uint32_t(3)); }), TX(1408)}; invoke(t189380, NM(169), SITE(119934), t189381, uint32_t(2)); }); });
(void)({ const Value t189383 = P14_78255; ({ const Value t189384[] = {({ const Value t189385[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3370, undefined, t189385, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t189383, NM(1709), SITE(119935), t189384, uint32_t(4)); }); });
(void)({ const Value t189386 = P14_78255; ({ const Value t189387[] = {D9_78256}; invoke(t189386, NM(154), SITE(119936), t189387, uint32_t(1)); }); });
(void)({ const Value t189388[] = {P14_78255, D9_78256, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3372, undefined, t189388, uint32_t(5)); });
Value W6_78257 = TX(10411);
(void)({ const Value t189389[] = {P14_78255, W6_78257, TX(10412), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3375, undefined, t189389, uint32_t(6)); });
(void)({ const Value t189390 = P14_78255; ({ const Value t189391[] = {W6_78257, Value(1.0), TX(2336), Value(0.95)}; invoke(t189390, NM(156), SITE(119937), t189391, uint32_t(4)); }); });
(void)({ const Value t189392 = P14_78255; ({ const Value t189393[] = {W6_78257, Value(0.3), TX(2299), Value(0.4)}; invoke(t189392, NM(156), SITE(119938), t189393, uint32_t(4)); }); });
(void)({ const Value t189394 = P14_78255; ({ const Value t189395[] = {TX(10413), Value(0.5), TX(1400), Value(0.5)}; invoke(t189394, NM(1709), SITE(119939), t189395, uint32_t(4)); }); });
(void)({ const Value t189396 = P14_78255; ({ const Value t189397[] = {TX(10414), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t189396, NM(1710), SITE(119940), t189397, uint32_t(4)); }); });
Value L2_78258 = TX(10415);
(void)({ const Value t189398 = P14_78255; ({ const Value t189399[] = {L2_78258, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.35), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t189398, NM(192), SITE(119941), t189399, uint32_t(4)); }); });
(void)({ const Value t189400 = P14_78255; ({ const Value t189401[] = {TX(10416), Value(0.5), TX(2299), Value(0.85)}; invoke(t189400, NM(1709), SITE(119942), t189401, uint32_t(4)); }); });
(void)({ const Value t189402 = P14_78255; ({ const Value t189403[] = {TX(10417), Value(0.5), TX(1400), Value(0.3)}; invoke(t189402, NM(1709), SITE(119943), t189403, uint32_t(4)); }); });
Value T4_78259 = ({ const Value t189404[] = {TX(10418)}; call(G.sym_3368, undefined, t189404, uint32_t(1)); });
(void)({ const Value t189405 = P14_78255; ({ const Value t189406[] = {T4_78259, TX(1400), Value(0.5)}; invoke(t189405, NM(154), SITE(119944), t189406, uint32_t(3)); }); });
(void)({ const Value t189407 = P14_78255; ({ const Value t189408[] = {T4_78259, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.3), TX(1400), Value(0.1)}), listed({Value(0.42), TX(1339), Value(0.3)}), listed({Value(0.47), TX(1400), Value(0.5)}), listed({Value(0.75), TX(1400), Value(0.25)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t189407, NM(192), SITE(119945), t189408, uint32_t(4)); }); });
(void)({ const Value t189409 = P14_78255; ({ const Value t189410[] = {TX(10419), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t189409, NM(1710), SITE(119946), t189410, uint32_t(4)); }); });
(void)({ const Value t189411 = P14_78255; ({ const Value t189412[] = {TX(10420), Value(1.5), TX(1407), Value(1.0)}; invoke(t189411, NM(1709), SITE(119947), t189412, uint32_t(4)); }); });
(void)({ const Value t189413 = P14_78255; ({ const Value t189414[] = {TX(10421), Value(0.3), TX(2299), Value(0.5)}; invoke(t189413, NM(1709), SITE(119948), t189414, uint32_t(4)); }); });
for (Walk t189415(listed({Value(53.2), Value(62.4), Value(71.6)})); t189415.next();) { Value x_78261 = t189415.now();
{

(void)({ const Value t189416 = P14_78255; ({ const Value t189417[] = {f13271(0.5, x_78261), TX(1407)}; invoke(t189416, NM(169), SITE(119949), t189417, uint32_t(2)); }); });
(void)({ const Value t189418 = P14_78255; ({ const Value t189419[] = {f13271(0.6, x_78261), Value(0.3), TX(2299), Value(0.7)}; invoke(t189418, NM(1709), SITE(119950), t189419, uint32_t(4)); }); });
(void)({ const Value t189420 = P14_78255; ({ const Value t189421[] = {f13271((-0.7), x_78261), TX(1408)}; invoke(t189420, NM(169), SITE(119951), t189421, uint32_t(2)); }); });
(void)({ const Value t189422 = P14_78255; ({ const Value t189423[] = {TX(23), f13271((-1.0), x_78261), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t189422, NM(217), SITE(119952), t189423, uint32_t(3)); }); });
(void)({ const Value t189424 = P14_78255; ({ const Value t189425[] = {glue({TX(2295), add(x_78261, Value(1.0)), TX(10422), add(x_78261, Value(6.2)), TX(10423)}), Value(0.3), TX(8024), Value(0.7)}; invoke(t189424, NM(1709), SITE(119953), t189425, uint32_t(4)); }); });
}
}
(void)({ const Value t189426 = P14_78255; ({ const Value t189427[] = {({ const Value t189428[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3370, undefined, t189428, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t189426, NM(154), SITE(119954), t189427, uint32_t(3)); }); });
(void)({ const Value t189429 = P14_78255; ({ const Value t189430[] = {({ const Value t189431[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3370, undefined, t189431, uint32_t(3)); }), TX(2336)}; invoke(t189429, NM(154), SITE(119955), t189430, uint32_t(2)); }); });
(void)({ const Value t189432 = P14_78255; ({ const Value t189433[] = {({ const Value t189434[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3370, undefined, t189434, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t189432, NM(154), SITE(119956), t189433, uint32_t(3)); }); });
(void)({ const Value t189435 = P14_78255; ({ const Value t189436[] = {({ const Value t189437[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3370, undefined, t189437, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t189435, NM(154), SITE(119957), t189436, uint32_t(3)); }); });
(void)({ const Value t189438 = P14_78255; ({ const Value t189439[] = {({ const Value t189440[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3370, undefined, t189440, uint32_t(3)); }), TX(1407)}; invoke(t189438, NM(154), SITE(119958), t189439, uint32_t(2)); }); });
(void)({ const Value t189441 = P14_78255; ({ const Value t189442[] = {({ const Value t189443[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3370, undefined, t189443, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t189441, NM(156), SITE(119959), t189442, uint32_t(4)); }); });
(void)({ const Value t189444 = P14_78255; ({ const Value t189445[] = {({ const Value t189446[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3370, undefined, t189446, uint32_t(3)); }), TX(2318)}; invoke(t189444, NM(154), SITE(119960), t189445, uint32_t(2)); }); });
(void)({ const Value t189447 = P14_78255; ({ const Value t189448[] = {({ const Value t189449[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3370, undefined, t189449, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t189447, NM(156), SITE(119961), t189448, uint32_t(4)); }); });
(void)({ const Value t189450 = P14_78255; ({ const Value t189451[] = {({ const Value t189452[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3370, undefined, t189452, uint32_t(3)); }), TX(2304)}; invoke(t189450, NM(154), SITE(119962), t189451, uint32_t(2)); }); });
(void)({ const Value t189453 = P14_78255; ({ const Value t189454[] = {({ const Value t189455[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3370, undefined, t189455, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189453, NM(156), SITE(119963), t189454, uint32_t(4)); }); });
(void)({ const Value t189456 = P14_78255; ({ const Value t189457[] = {({ const Value t189458[] = {TX(10424)}; call(G.sym_3368, undefined, t189458, uint32_t(1)); }), TX(1400), Value(0.35)}; invoke(t189456, NM(154), SITE(119964), t189457, uint32_t(3)); }); });
(void)({ const Value t189459 = P14_78255; ({ const Value t189460[] = {({ const Value t189461[] = {TX(10424)}; call(G.sym_3368, undefined, t189461, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t189459, NM(192), SITE(119965), t189460, uint32_t(4)); }); });
(void)({ const Value t189462 = P14_78255; ({ const Value t189463[] = {TX(10425), TX(2304)}; invoke(t189462, NM(169), SITE(119966), t189463, uint32_t(2)); }); });
(void)({ const Value t189464 = P14_78255; ({ const Value t189465[] = {TX(10426), Value(0.5), TX(2318), Value(0.7)}; invoke(t189464, NM(1709), SITE(119967), t189465, uint32_t(4)); }); });
(void)({ const Value t189466 = P14_78255; ({ const Value t189467[] = {({ const Value t189468[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box6_3371, undefined, t189468, uint32_t(5)); }), TX(1408)}; invoke(t189466, NM(154), SITE(119968), t189467, uint32_t(2)); }); });
(void)({ const Value t189469 = P14_78255; ({ const Value t189470[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t189469, NM(542), SITE(119969), t189470, uint32_t(4)); }); });
(void)({ const Value t189471 = P14_78255; ({ const Value t189472[] = {({ const Value t189473[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3370, undefined, t189473, uint32_t(3)); }), TX(1407)}; invoke(t189471, NM(169), SITE(119970), t189472, uint32_t(2)); }); });
(void)({ const Value t189474 = P14_78255; ({ const Value t189475[] = {({ const Value t189476[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3370, undefined, t189476, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t189474, NM(1709), SITE(119971), t189475, uint32_t(4)); }); });
(void)({ const Value t189477 = P14_78255; ({ const Value t189478[] = {TX(2329), ({ const Value t189479[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3370, undefined, t189479, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t189477, NM(217), SITE(119972), t189478, uint32_t(3)); }); });
Value M6_78260 = ({ const Value t189480[] = {TX(10427)}; call(G.sym_3368, undefined, t189480, uint32_t(1)); });
(void)({ const Value t189481 = P14_78255; ({ const Value t189482[] = {M6_78260, TX(1407)}; invoke(t189481, NM(154), SITE(119973), t189482, uint32_t(2)); }); });
(void)({ const Value t189483 = P14_78255; ({ const Value t189484[] = {M6_78260, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2299), Value(0.75)}), listed({Value(0.16), TX(2318), Value(0.7)}), listed({Value(0.3), TX(1551), Value(0.5)}), listed({Value(0.42), TX(2299), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t189483, NM(192), SITE(119974), t189484, uint32_t(4)); }); });
(void)({ const Value t189485 = P14_78255; ({ const Value t189486[] = {M6_78260, Value(0.4), TX(2299), Value(0.8)}; invoke(t189485, NM(156), SITE(119975), t189486, uint32_t(4)); }); });
(void)({ const Value t189487 = P14_78255; ({ const Value t189488[] = {({ const Value t189489[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3370, undefined, t189489, uint32_t(3)); }), TX(2318)}; invoke(t189487, NM(169), SITE(119976), t189488, uint32_t(2)); }); });
return undefined;
}
// front 113592
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78359 = c[0]; 
Value D9_78360 = ({ const Value t190273[] = {G.F11_3393}; call(G.sym_3368, undefined, t190273, uint32_t(1)); }); Value up6_78361 = ({ const Value t190278 = ({ const Value t190274 = get(get(P14_78359, NM(80), SITE(120286)), NM(451), SITE(120287)); truthy(t190274) ? t190274 : Value(equal(get(get(P14_78359, NM(80), SITE(120288)), NM(180), SITE(120289)), TX(8001))); }); truthy(t190278) ? t190278 : Value(less(({ Value t190276; t190276 = ({ const Value t190277 = get(get(P14_78359, NM(80), SITE(120290)), NM(180), SITE(120291)); if (t190277.none()) goto L190275; get(t190277, NM(423), SITE(120292)); }); L190275: t190276; }), Value(0.0), 1)); });
(void)({ const Value t190279 = P14_78359; ({ const Value t190280[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t190279, NM(513), SITE(120293), t190280, uint32_t(3)); }); });
(void)({ const Value t190281 = P14_78359; ({ const Value t190282[] = {D9_78360}; invoke(t190281, NM(154), SITE(120294), t190282, uint32_t(1)); }); });
(void)({ const Value t190283[] = {P14_78359, D9_78360, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3372, undefined, t190283, uint32_t(5)); });
Value W6_78362 = TX(10601);
(void)({ const Value t190284[] = {P14_78359, W6_78362, TX(10602), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t190284, uint32_t(6)); });
(void)({ const Value t190285 = P14_78359; ({ const Value t190286[] = {({ const Value t190287[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box6_3371, undefined, t190287, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190285, NM(154), SITE(120295), t190286, uint32_t(3)); }); });
(void)({ const Value t190288 = P14_78359; ({ const Value t190289[] = {TX(10603), Value(0.9), TX(1408), Value(1.0)}; invoke(t190288, NM(156), SITE(120296), t190289, uint32_t(4)); }); });
(void)({ const Value t190290 = P14_78359; ({ const Value t190291[] = {TX(10604), Value(0.9), TX(1408), Value(1.0)}; invoke(t190290, NM(156), SITE(120297), t190291, uint32_t(4)); }); });
Value N8_78363 = TX(10605);
(void)({ const Value t190292 = P14_78359; ({ const Value t190293[] = {N8_78363, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t190292, NM(192), SITE(120298), t190293, uint32_t(4)); }); });
(void)({ const Value t190294 = P14_78359; ({ const Value t190295[] = {TX(10606), Value(0.5), TX(2299), Value(0.8)}; invoke(t190294, NM(1709), SITE(120299), t190295, uint32_t(4)); }); });
(void)({ const Value t190296 = P14_78359; ({ const Value t190297[] = {TX(10607), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t190296, NM(1710), SITE(120300), t190297, uint32_t(4)); }); });
(void)({ const Value t190298 = P14_78359; ({ const Value t190299[] = {TX(10608), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1430), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190298, NM(192), SITE(120301), t190299, uint32_t(4)); }); });
(void)({ const Value t190300 = P14_78359; ({ const Value t190301[] = {TX(10609), TX(1408)}; invoke(t190300, NM(154), SITE(120302), t190301, uint32_t(2)); }); });
(void)({ const Value t190302 = P14_78359; ({ const Value t190303[] = {TX(10610), Value(0.4), TX(2299), Value(0.6)}; invoke(t190302, NM(156), SITE(120303), t190303, uint32_t(4)); }); });
(void)({ const Value t190304 = P14_78359; ({ const Value t190305[] = {TX(10611), Value(0.55), TX(2299), Value(0.85)}; invoke(t190304, NM(156), SITE(120304), t190305, uint32_t(4)); }); });
(void)({ const Value t190306 = P14_78359; ({ const Value t190307[] = {TX(10612), Value(0.45), TX(2299), Value(0.8)}; invoke(t190306, NM(1709), SITE(120305), t190307, uint32_t(4)); }); });
if (truthy(up6_78361)) {
{
(void)({ const Value t190308 = P14_78359; ({ const Value t190309[] = {TX(10613), TX(1408)}; invoke(t190308, NM(169), SITE(120306), t190309, uint32_t(2)); }); });
(void)({ const Value t190310 = P14_78359; ({ const Value t190311[] = {TX(10614)}; invoke(t190310, NM(169), SITE(120307), t190311, uint32_t(1)); }); });
(void)({ const Value t190312 = P14_78359; ({ const Value t190313[] = {({ const Value t190314[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box6_3371, undefined, t190314, uint32_t(5)); }), TX(2336)}; invoke(t190312, NM(169), SITE(120308), t190313, uint32_t(2)); }); });
(void)({ const Value t190315 = P14_78359; ({ const Value t190316[] = {TX(166), ({ const Value t190317[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box6_3371, undefined, t190317, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t190315, NM(217), SITE(120309), t190316, uint32_t(3)); }); });
{ double x_78367 = 50.6;
for (; (x_78367 < 67.0); (void)(x_78367 = (x_78367 + 1.9))) {
(void)({ const Value t190319 = P14_78359; ({ const Value t190320[] = {glue({TX(2295), Value(x_78367), TX(10615)}), Value(0.22), TX(2318), Value(0.5)}; invoke(t190319, NM(1709), SITE(120310), t190320, uint32_t(4)); }); });
} }
}
}
Value L2_78364 = TX(10616);
(void)({ const Value t190321 = P14_78359; ({ const Value t190322[] = {L2_78364, TX(1408)}; invoke(t190321, NM(169), SITE(120311), t190322, uint32_t(2)); }); });
(void)({ const Value t190323 = P14_78359; ({ const Value t190324[] = {TX(8000), TX(10617), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t190323, NM(217), SITE(120312), t190324, uint32_t(3)); }); });
for (Walk t190325(listed({Value(52.8), Value(53.9)})); t190325.next();) { Value y_78368 = t190325.now();
(void)({ const Value t190326 = P14_78359; ({ const Value t190327[] = {glue({TX(10618), add(y_78368, Value(0.4)), TX(10619), Value((num(y_78368) - 0.1))}), Value(0.25), TX(2318), Value(0.7)}; invoke(t190326, NM(1709), SITE(120313), t190327, uint32_t(4)); }); });
}
Value S37_78365 = TX(10620);
(void)({ const Value t190328 = P14_78359; ({ const Value t190329[] = {S37_78365, TX(2304)}; invoke(t190328, NM(154), SITE(120314), t190329, uint32_t(2)); }); });
(void)({ const Value t190330 = P14_78359; ({ const Value t190331[] = {S37_78365, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t190330, NM(192), SITE(120315), t190331, uint32_t(4)); }); });
(void)({ const Value t190332 = P14_78359; ({ const Value t190333[] = {TX(10621), Value(0.5), TX(1408), Value(0.8)}; invoke(t190332, NM(156), SITE(120316), t190333, uint32_t(4)); }); });
(void)({ const Value t190334 = P14_78359; ({ const Value t190335[] = {TX(10622), Value(0.5), TX(1408), Value(0.8)}; invoke(t190334, NM(156), SITE(120317), t190335, uint32_t(4)); }); });
(void)({ const Value t190336 = P14_78359; ({ const Value t190337[] = {S37_78365, Value(0.4), TX(2299), Value(0.7)}; invoke(t190336, NM(156), SITE(120318), t190337, uint32_t(4)); }); });
(void)({ const Value t190338 = P14_78359; ({ const Value t190339[] = {TX(1711), ({ const Value t190340[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box6_3371, undefined, t190340, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t190338, NM(217), SITE(120319), t190339, uint32_t(3)); }); });
{ double x_78369 = 48.0;
for (; (x_78369 < 66.0); (void)(x_78369 = (x_78369 + 2.0))) {
(void)({ const Value t190342 = P14_78359; ({ const Value t190343[] = {glue({TX(2295), Value(x_78369), TX(10623)}), Value(0.22), TX(2299), Value(0.28)}; invoke(t190342, NM(1709), SITE(120320), t190343, uint32_t(4)); }); });
} }
(void)({ const Value t190344 = P14_78359; ({ const Value t190345[] = {TX(10624), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t190344, NM(1710), SITE(120321), t190345, uint32_t(4)); }); });
Value M6_78366 = TX(10625);
(void)({ const Value t190346 = P14_78359; ({ const Value t190347[] = {M6_78366, TX(1408)}; invoke(t190346, NM(154), SITE(120322), t190347, uint32_t(2)); }); });
for (Walk t190348(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t190348.next();) { Value x_78370 = t190348.now();
(void)({ const Value t190349 = P14_78359; ({ const Value t190350[] = {glue({TX(2295), x_78370, TX(10626)}), Value(0.8), TX(2304), Value(1.0)}; invoke(t190349, NM(156), SITE(120323), t190350, uint32_t(4)); }); });
}
(void)({ const Value t190351 = P14_78359; ({ const Value t190352[] = {TX(10627), TX(1430)}; invoke(t190351, NM(154), SITE(120324), t190352, uint32_t(2)); }); });
(void)({ const Value t190353 = P14_78359; ({ const Value t190354[] = {TX(10627), TX(1400), Value(0.55)}; invoke(t190353, NM(154), SITE(120325), t190354, uint32_t(3)); }); });
(void)({ const Value t190355 = P14_78359; ({ const Value t190356[] = {M6_78366, Value(0.45), TX(2299), Value(0.7)}; invoke(t190355, NM(156), SITE(120326), t190356, uint32_t(4)); }); });
(void)({ const Value t190357 = P14_78359; ({ const Value t190358[] = {TX(10628), TX(1408)}; invoke(t190357, NM(169), SITE(120327), t190358, uint32_t(2)); }); });
(void)({ const Value t190359 = P14_78359; ({ const Value t190360[] = {({ const Value t190361[] = {TX(10629)}; call(G.sym_3368, undefined, t190361, uint32_t(1)); }), TX(1408)}; invoke(t190359, NM(154), SITE(120328), t190360, uint32_t(2)); }); });
(void)({ const Value t190362 = P14_78359; ({ const Value t190363[] = {({ const Value t190364[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box6_3371, undefined, t190364, uint32_t(5)); }), TX(1408)}; invoke(t190362, NM(154), SITE(120329), t190363, uint32_t(2)); }); });
(void)({ const Value t190365 = P14_78359; ({ const Value t190366[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t190365, NM(542), SITE(120330), t190366, uint32_t(4)); }); });
return undefined;
}
// bonnet 115267
Value w13369(const Call& c) { (void)c;     Value P14_78820 = c[0]; 
Value d_78821 = TX(11175);
(void)({ const Value t193187 = P14_78820; ({ const Value t193188[] = {d_78821, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193187, NM(192), SITE(121424), t193188, uint32_t(4)); }); });
(void)({ const Value t193189 = P14_78820; ({ const Value t193190[] = {TX(11176), Value(0.6), TX(1339), Value(0.5)}; invoke(t193189, NM(156), SITE(121425), t193190, uint32_t(4)); }); });
(void)({ const Value t193191 = P14_78820; ({ const Value t193192[] = {TX(11177), Value(0.6), TX(1339), Value(0.5)}; invoke(t193191, NM(156), SITE(121426), t193192, uint32_t(4)); }); });
(void)({ const Value t193193 = P14_78820; ({ const Value t193194[] = {TX(11178), Value(0.8), TX(1408), Value(0.9)}; invoke(t193193, NM(156), SITE(121427), t193194, uint32_t(4)); }); });
return undefined;
}
// X 116679
Value f13420(double y_79218, double f3_79219) { 
Value o_79220 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_79221 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_79222 = (truthy(f3_79219) ? o_79220 : i_79221);
double k_79223 = 0.0;
while ((({ double t195693 = k_79223; (t195693 < (num(lengthOf(t_79222, SITE(122407))) - 2.0)); }) && less(Value(y_79218), element(element(t_79222, (k_79223 + 1.0)), 0.0), 1))) {
(k_79223 = (k_79223 + 1.0));
}
const Value t195694 = listOf(listed({element(t_79222, k_79223), element(t_79222, (k_79223 + 1.0))})); Value a2_79224 = element(t195694, 0.0); Value b_79225 = element(t195694, 1.0);
return ({ Value t195699 = element(a2_79224, 1.0); add(t195699, Value(({ double t195698 = ({ double t195696 = ({ Value t195695 = element(b_79225, 1.0); (num(t195695) - num(element(a2_79224, 1.0))); }); (t195696 * (y_79218 - num(element(a2_79224, 0.0)))); }); (t195698 / ({ Value t195697 = element(b_79225, 0.0); (num(t195697) - num(element(a2_79224, 0.0))); })); }))); });
}
// draw 119365
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79960 = c[0]; Value L2_79961 = c[1]; Value X_79962 = c[2]; 
const Value t200752 = listOf(({ const Value t200751[] = {P14_79960, L2_79961, X_79962, made(SHAPE(1895), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3483, undefined, t200751, uint32_t(4)); })); Value x_79963 = element(t200752, 0.0); Value y_79964 = element(t200752, 1.0);
(void)({ const Value t200753[] = {P14_79960, ({ const Value t200754[] = {Value((num(x_79963) * 0.62)), Value(0.0), Value((num(x_79963) * 0.34)), Value((num(y_79964) - 6.0)), Value(8.0)}; call(G.between4_3493, undefined, t200754, uint32_t(5)); }), Value(0.0), y_79964, Value(0.08)}; call(G.raise_3486, undefined, t200753, uint32_t(5)); });
(void)({ const Value t200755[] = {P14_79960, ({ const Value t200756[] = {Value((num(x_79963) * 0.62)), Value(0.0), Value((num(x_79963) * 0.34)), Value((num(y_79964) - 6.0)), Value(8.0)}; call(G.two5_3491, undefined, t200756, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3485, undefined, t200755, uint32_t(4)); });
(void)({ const Value t200757[] = {P14_79960, Value((num(x_79963) * 0.4)), Value(12.0)}; call(G.jets_3490, undefined, t200757, uint32_t(3)); });
return undefined;
}
// born 120088
Value w13611(const Call& c) { (void)c;      
return ({ const Value t201736[] = {({ const Value t201737[] = {TX(12601), TX(12602)}; construct(global(NM(3009), SITE(124607)), t201737, uint32_t(2)); }), made(SHAPE(1919), {TX(12603)})}; construct(global(NM(3010), SITE(124608)), t201736, uint32_t(2)); });
}
// back4 120219
Value f13630(Value k_80373, Value s2_80374) { 
if (!truthy(k_80373)) {
return s2_80374;
}
if (truthy(s2_80374)) {
{
(void)({ const Value t201875 = k_80373; invoke(t201875, NM(3012), SITE(124766), nullptr, uint32_t(0)); });
return s2_80374;
}
}
(void)({ const Value t201877 = ({ const Value t201876 = null; set(k_80373, NM(3015), t201876, SITE(124767)); t201876; }); set(k_80373, NM(3011), t201877, SITE(124768)); t201877; });
(void)({ const Value t201878 = k_80373; ({ const Value t201879[] = {made(SHAPE(1923), {Value(1.0)})}; invoke(t201878, NM(2300), SITE(124769), t201879, uint32_t(1)); }); });
return k_80373;
}
// use 121510
Value w13736(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_81076 = c.fn->held_()[0]; const Value box10_81071 = c.fn->held_()[1]; const Value S37_81077 = c.fn->held_()[2];  Value kind3_81086 = c[0]; Value more7_81087 = c[1]; 
return ({ const Value t203698 = gl_81076; ({ const Value t203699[] = {kind3_81086, ({ Obj* t203700 = object(5); t203700->put(NM(204), box10_81071); t203700->put(NM(1059), S37_81077); t203700->put(NM(81), Value(0.0)); t203700->put(NM(423), get(self, NM(423), SITE(126286))); copyInto(t203700, more7_81087); Value{t203700}; })}; invoke(t203698, NM(568), SITE(126287), t203699, uint32_t(2)); }); });
}
// function 121528
Value w13739(const Call& c) { (void)c;     Value i_81096 = c[0]; 
return Value(equal(get(i_81096, NM(9), SITE(126290)), TX(41)));
}
// step 121649
Value w13744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81115 = c[0]; Value K_81116 = c[1]; Value st4_81117 = c[2]; 
Value w_81118 = get(A3_81115, NM(32), SITE(126319)); Value land_81119 = get(K_81116, NM(62), SITE(126320)); Value s2_81120 = get(st4_81117, NM(81), SITE(126321)); Value v_81121 = ({ const Value t203727 = get(st4_81117, NM(141), SITE(126322)); truthy(t203727) ? t203727 : Value(0.0); }); Value time_81122 = ({ const Value t203728 = get(st4_81117, NM(94), SITE(126323)); truthy(t203728) ? t203728 : Value(0.0); }); Value L2_81123 = get(K_81116, NM(190), SITE(126324)); Value here3_81124 = get(K_81116, NM(91), SITE(126325)); Value off3_81125 = ({ const Value t203729 = get(st4_81117, NM(820), SITE(126326)); truthy(t203729) ? t203729 : Value(0.0); }); Value len_81126 = ({ const Value t203730 = get(st4_81117, NM(11), SITE(126327)); truthy(t203730) ? t203730 : Value(4.5); }); bool xmas_81127 = (less(get(K_81116, NM(301), SITE(126328)), Value(332.0), 1) && less(get(K_81116, NM(301), SITE(126329)), Value(359.0), 0)); Value dt_81128 = ({ const Value t203731[] = {Value((num(time_81122) - num(({ const Value t203732 = get(self, NM(94), SITE(126330)); !t203732.none() ? t203732 : time_81122; })))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t203731, uint32_t(3)); });
(void)({ const Value t203733 = time_81122; set(self, NM(94), t203733, SITE(126331)); t203733; });
(void)({ const Value t203734 = dt_81128; set(self, NM(2273), t203734, SITE(126332)); t203734; });
Value race_81129 = ({ const Value t203736 = get(w_81118, NM(63), SITE(126333)); !truthy(t203736) ? t203736 : ({ const Value t203735 = get(st4_81117, NM(63), SITE(126334)); truthy(t203735) ? t203735 : Value(object()); }); }); Value R3_81130 = ({ Value t203738; t203738 = ({ const Value t203739 = race_81129; if (t203739.none()) goto L203737; get(t203739, NM(1682), SITE(126335)); }); L203737: t203738; });
if (truthy(race_81129)) {
{
Value q2_81136 = ({ const Value t203741 = self; Value t203740 = get(t203741, NM(3060), SITE(126336)); if (!truthy(t203740)) { t203740 = made(SHAPE(1936), {Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t203741, NM(3060), t203740, SITE(126337)); } t203740; });
if (truthy(R3_81130)) {
(void)({ const Value t203742 = global(NM(2), SITE(126338)); ({ const Value t203743[] = {q2_81136, made(SHAPE(1937), {get(R3_81130, NM(9), SITE(126339)), get(R3_81130, NM(990), SITE(126340)), ({ const Value t203744 = get(R3_81130, NM(510), SITE(126341)); truthy(t203744) ? t203744 : Value(0.0); }), ({ const Value t203745 = get(R3_81130, NM(141), SITE(126342)); truthy(t203745) ? t203745 : Value(0.0); }), ({ double t203753 = ({ Value t203748 = ({ Value t203746 = get(get(w_81118, NM(63), SITE(126343)), NM(81), SITE(126344)); add(t203746, get(R3_81130, NM(1680), SITE(126345))); }); (num(t203748) - (num(lengthOf(({ Value t203747 = G.ART_1119; element(t203747, get(R3_81130, NM(9), SITE(126346))); }), SITE(126347))) / 2.0)); }); add(Value(t203753), ({ const Value t203752 = ({ Value t203750; t203750 = get(({ const Value t203751 = get(R3_81130, NM(1412), SITE(126348)); if (t203751.none()) goto L203749; get(t203751, NM(571), SITE(126349)); }), NM(339), SITE(126350)); L203749: t203750; }); truthy(t203752) ? t203752 : Value(0.0); })); }), get(R3_81130, NM(1412), SITE(126351))})}; invoke(t203742, NM(400), SITE(126352), t203743, uint32_t(2)); }); });
}
if (truthy(({ const Value t203763 = get(q2_81136, NM(3061), SITE(126353)); !truthy(t203763) ? t203763 : Value(({ Value t203762 = get(q2_81136, NM(1205), SITE(126354)); !equal(t203762, ({ Value t203761 = add(({ Value t203755; t203755 = ({ const Value t203756 = R3_81130; if (t203756.none()) goto L203754; get(t203756, NM(9), SITE(126355)); }); L203754: t203755; }), TX(102)); add(t203761, ({ Value t203758; t203758 = ({ const Value t203760 = ({ const Value t203759 = R3_81130; if (t203759.none()) goto L203757; get(t203759, NM(990), SITE(126356)); }); if (t203760.none()) goto L203757; get(t203760, NM(99), SITE(126357)); }); L203757: t203758; })); })); })); }))) {
(void)({ const Value t203764 = null; set(q2_81136, NM(3061), t203764, SITE(126358)); t203764; });
}
(void)({ const Value t203773 = ({ Value t203772 = add(({ Value t203766; t203766 = ({ const Value t203767 = R3_81130; if (t203767.none()) goto L203765; get(t203767, NM(9), SITE(126359)); }); L203765: t203766; }), TX(102)); add(t203772, ({ Value t203769; t203769 = ({ const Value t203771 = ({ const Value t203770 = R3_81130; if (t203770.none()) goto L203768; get(t203770, NM(990), SITE(126360)); }); if (t203771.none()) goto L203768; get(t203771, NM(99), SITE(126361)); }); L203768: t203769; })); }); set(q2_81136, NM(1205), t203773, SITE(126362)); t203773; });
(void)({ const Value t203774 = made(SHAPE(1938), {(truthy(R3_81130) ? listed({q2_81136}) : Value(array())), Value(0.0), made(SHAPE(1939), {Value(0.0)}), made(SHAPE(509), {Value(false)})}); set(self, NM(798), t203774, SITE(126363)); t203774; });
}
} else {
(void)({ Value t203776; t203776 = ({ const Value t203777 = get(w_81118, NM(1362), SITE(126364)); if (t203777.none()) goto L203775; ({ const Value t203778[] = {made(SHAPE(350), {Value((less(get(get(land_81119, NM(555), SITE(126365)), NM(892), SITE(126366)), Value(0.5), 1) && less(get(get(land_81119, NM(555), SITE(126367)), NM(1364), SITE(126368)), Value(2.0), 0))), s2_81120, v_81121, time_81122, len_81126, get(L2_81123, NM(179), SITE(126369)), here3_81124, get(K_81116, NM(301), SITE(126370)), get(get(land_81119, NM(555), SITE(126371)), NM(156), SITE(126372)), get(land_81119, NM(1297), SITE(126373))})}; invoke(t203777, NM(370), SITE(126374), t203778, uint32_t(1)); }); }); L203775: t203776; });
}
if (!truthy(race_81129)) {
(void)({ const Value t203779 = s2_81120; set(get(land_81119, NM(555), SITE(126375)), NM(81), t203779, SITE(126376)); t203779; });
}
Value T4_81131 = (truthy(race_81129) ? get(self, NM(798), SITE(126377)) : ({ const Value t203783 = ({ const Value t203780 = get(land_81119, NM(555), SITE(126378)); ({ const Value t203781[] = {made(SHAPE(351), {s2_81120, v_81121, time_81122, get(L2_81123, NM(179), SITE(126379)), ({ const Value t203782 = get(st4_81117, NM(555), SITE(126380)); !t203782.none() ? t203782 : Value(1.0); }), get(st4_81117, NM(395), SITE(126381)), made(SHAPE(352), {G.ART_1119}), Value(less(off3_81125, Value(0.4), 1)), off3_81125, made(SHAPE(353), {get(K_81116, NM(1134), SITE(126382)), get(K_81116, NM(1338), SITE(126383))}), get(st4_81117, NM(1366), SITE(126384)), len_81126, get(st4_81117, NM(93), SITE(126385)), get(st4_81117, NM(1367), SITE(126386)), made(SHAPE(354), {get(K_81116, NM(300), SITE(126387)), Value(xmas_81127)}), Value(true), Value(900.0)})}; invoke(t203780, NM(370), SITE(126388), t203781, uint32_t(1)); }); }); set(self, NM(798), t203783, SITE(126389)); t203783; }));
if (!truthy(race_81129)) {
(void)({ const Value t203784 = get(land_81119, NM(1370), SITE(126390)); ({ const Value t203785[] = {made(SHAPE(355), {s2_81120, v_81121, get(st4_81117, NM(819), SITE(126391)), time_81122, get(st4_81117, NM(414), SITE(126392)), len_81126, off3_81125, Value(((!!truthy(({ Value t203787; t203787 = ({ const Value t203788 = get(st4_81117, NM(414), SITE(126393)); if (t203788.none()) goto L203786; get(t203788, NM(496), SITE(126394)); }); L203786: t203787; })) && (std::fabs(num(v_81121)) < 0.3)) && less(off3_81125, Value(9.0), 1))), made(SHAPE(354), {get(K_81116, NM(300), SITE(126395)), Value(xmas_81127)})})}; invoke(t203784, NM(370), SITE(126396), t203785, uint32_t(1)); }); });
}
Value out7_81132 = get(T4_81131, NM(892), SITE(126397)); Value side7_81133 = add(Value((-num(({ const Value t203789[] = {({ const Value t203790 = w_81118; ({ const Value t203791[] = {s2_81120}; invoke(t203790, NM(87), SITE(126398), t203791, uint32_t(1)); }); }), out7_81132}; call(G.oursAt_41, undefined, t203789, uint32_t(2)); })))), off3_81125);
Value vs_81134 = (less(dt_81128, Value(0.0), 1) ? Value(((num(side7_81133) - num(get(self, NM(77), SITE(126399)))) / num(dt_81128))) : ({ const Value t203792 = get(self, NM(3062), SITE(126400)); truthy(t203792) ? t203792 : Value(0.0); }));
(void)({ const Value t203793 = side7_81133; set(self, NM(77), t203793, SITE(126401)); t203793; });
if (less(dt_81128, Value(0.0), 1)) {
{
Value va_81137 = ({ const Value t203794[] = {vs_81134, Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t203794, uint32_t(3)); }); Value lat2_81138 = ({ Value t203800 = ({ const Value t203795[] = {Value(((num(va_81137) - num(({ const Value t203796 = get(self, NM(3062), SITE(126402)); truthy(t203796) ? t203796 : Value(0.0); }))) / num(dt_81128))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t203795, uint32_t(3)); }); add(t203800, Value(({ double t203799 = (num(v_81121) * num(v_81121)); (t203799 * num(get(({ const Value t203797 = get(A3_81115, NM(1405), SITE(126403)); ({ const Value t203798[] = {s2_81120, Value(object())}; invoke(t203797, NM(6), SITE(126404), t203798, uint32_t(2)); }); }), NM(107), SITE(126405)))); }))); }); Value a2_81139 = ({ const Value t203801[] = {Value(((num(v_81121) - num(({ const Value t203802 = get(self, NM(141), SITE(126406)); !t203802.none() ? t203802 : v_81121; }))) / num(dt_81128))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t203801, uint32_t(3)); });
(void)({ const Value t203807 = ({ Value t203806 = ({ const Value t203803 = get(self, NM(3062), SITE(126407)); truthy(t203803) ? t203803 : Value(0.0); }); add(t203806, Value(({ double t203805 = (num(va_81137) - num(({ const Value t203804 = get(self, NM(3062), SITE(126408)); truthy(t203804) ? t203804 : Value(0.0); }))); (t203805 * Jmin(1.0, (num(dt_81128) * 14.0))); }))); }); set(self, NM(3062), t203807, SITE(126409)); t203807; });
(void)({ const Value t203808 = self; const Value t203810 = get(t203808, NM(2532), SITE(126410)); const Value t203811 = add(t203810, Value(({ double t203812 = (num(a2_81139) - num(get(self, NM(2532), SITE(126411)))); (t203812 * Jmin(1.0, (num(dt_81128) * 6.0))); }))); set(t203808, NM(2532), t203811, SITE(126412)); t203811; });
(void)({ const Value t203813 = v_81121; set(self, NM(141), t203813, SITE(126413)); t203813; });
(void)({ const Value t203814 = self; const Value t203816 = get(t203814, NM(516), SITE(126414)); const Value t203817 = add(t203816, Value(({ double t203820 = ({ Value t203819 = ({ const Value t203818[] = {Value((num(lat2_81138) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t203818, uint32_t(3)); }); (num(t203819) - num(get(self, NM(516), SITE(126415)))); }); (t203820 * Jmin(1.0, (num(dt_81128) * 7.0))); }))); set(t203814, NM(516), t203817, SITE(126416)); t203817; });
(void)({ const Value t203821 = self; const Value t203823 = get(t203821, NM(608), SITE(126417)); const Value t203824 = add(t203823, Value(({ double t203827 = ({ Value t203826 = ({ const Value t203825[] = {Value((num(get(self, NM(2532), SITE(126418))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp_25, undefined, t203825, uint32_t(3)); }); (num(t203826) - num(get(self, NM(608), SITE(126419)))); }); (t203827 * Jmin(1.0, (num(dt_81128) * 6.0))); }))); set(t203821, NM(608), t203824, SITE(126420)); t203824; });
}
}
{
Value a2_81140 = ({ Value t203836 = ({ const Value t203828[] = {Value(std::fabs(num(v_81121))), Value(38.0), Value(88.0)}; call(G.ease_28, undefined, t203828, uint32_t(3)); }); add(t203836, Value(({ double t203835 = (0.5 * num(({ const Value t203829[] = {Value((num(({ const Value t203833 = ({ Value t203831; t203831 = ({ const Value t203832 = get(T4_81131, NM(802), SITE(126421)); if (t203832.none()) goto L203830; get(t203832, NM(1109), SITE(126422)); }); L203830: t203831; }); truthy(t203833) ? t203833 : Value(0.0); })) * 1.4))}; call(G.clamp_25, undefined, t203829, uint32_t(1)); }))); (t203835 * num(({ const Value t203834[] = {Value(std::fabs(num(v_81121))), Value(3.0), Value(12.0)}; call(G.ease_28, undefined, t203834, uint32_t(3)); }))); }))); });
(void)({ const double t203838 = ({ double t203837 = (num(a2_81140) * 0.011); (t203837 * f13745(61.0, time_81122)); }); set(self, NM(3059), Value(t203838), SITE(126423)); t203838; });
(void)({ const double t203840 = ({ double t203839 = (num(a2_81140) * 0.0024); (t203839 * f13745(43.0, time_81122)); }); set(self, NM(3058), Value(t203840), SITE(126424)); t203840; });
}
Value me__81135 = ({ const Value t203842 = self; Value t203841 = get(t203842, NM(1204), SITE(126425)); if (!truthy(t203841)) { t203841 = Value(object()); set(t203842, NM(1204), t203841, SITE(126426)); } t203841; });
(void)({ double t203848 = (0.28 * num(len_81126)); double t203849 = ({ double t203845 = (num(v_81121) * num(v_81121)); (t203845 * num(get(({ const Value t203843 = get(A3_81115, NM(1405), SITE(126427)); ({ const Value t203844[] = {s2_81120, Value(object())}; invoke(t203843, NM(6), SITE(126428), t203844, uint32_t(2)); }); }), NM(107), SITE(126429)))); }); f4116(me__81135, s2_81120, side7_81133, Value(1.0), t203848, dt_81128, t203849, Value(0.0), ({ const Value t203846 = G.BIKES2_3573; ({ const Value t203847[] = {get(st4_81117, NM(9), SITE(126430))}; invoke(t203846, NM(10), SITE(126431), t203847, uint32_t(1)); }); }), undefined); });
(void)({ const Value t203850 = get(me__81135, NM(819), SITE(126432)); set(self, NM(335), t203850, SITE(126433)); t203850; });
if (truthy(({ const Value t203851 = G.BIKES2_3573; ({ const Value t203852[] = {get(st4_81117, NM(9), SITE(126434))}; invoke(t203851, NM(10), SITE(126435), t203852, uint32_t(1)); }); }))) {
(void)({ const Value t203853 = get(me__81135, NM(516), SITE(126436)); set(self, NM(516), t203853, SITE(126437)); t203853; });
}
return side7_81133;
}
// on 123093
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value p_82040 = c[0]; Value v_82041 = c[1]; 
(void)({ const Value t206178[] = {p_82040, v_82041, Value((-8.4)), Value((-2.9)), Value(16.4), TX(3781), TX(12681), Value(2.9)}; call(G.TEMPS_3623, undefined, t206178, uint32_t(8)); });
return undefined;
}
// ln 123897
Value w14010(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_82606 = c[0]; 
return ({ const Value t207377[] = {({ const Value t207378 = a2_82606; ({ const Value t207379[] = {Value(function(w14011, "", 1, {self}, 2))}; invoke(t207378, NM(41), SITE(129547), t207379, uint32_t(1)); }); }), Value(false)}; call(G.curve3_3642, undefined, t207377, uint32_t(2)); });
}
// door 124393
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82740 = c[0]; 
Value I2_82741 = TX(12816); Value M6_82742 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t207993 = D9_82740; ({ const Value t207994[] = {I2_82741, M6_82742}; invoke(t207993, NM(192), SITE(129864), t207994, uint32_t(2)); }); });
(void)({ const Value t207995 = D9_82740; ({ const Value t207996[] = {I2_82741, Value(0.6), TX(2336), Value(0.85)}; invoke(t207995, NM(306), SITE(129865), t207996, uint32_t(4)); }); });
(void)({ const Value t207997 = D9_82740; ({ const Value t207998[] = {({ const Value t207999 = D9_82740; ({ const Value t208000[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t207999, NM(40), SITE(129866), t208000, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t207997, NM(154), SITE(129867), t207998, uint32_t(4)); }); });
(void)({ const Value t208001 = D9_82740; ({ const Value t208002[] = {TX(12817), Value(1.7), TX(1407), Value(1.0), Value(3.0)}; invoke(t208001, NM(156), SITE(129868), t208002, uint32_t(5)); }); });
(void)({ const Value t208003 = D9_82740; ({ const Value t208004[] = {TX(12818), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208003, NM(156), SITE(129869), t208004, uint32_t(5)); }); });
(void)({ const Value t208005[] = {D9_82740, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_3648, undefined, t208005, uint32_t(5)); });
(void)({ const Value t208006 = D9_82740; ({ const Value t208007[] = {TX(12819), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t208006, NM(154), SITE(129870), t208007, uint32_t(4)); }); });
(void)({ const Value t208008 = D9_82740; ({ const Value t208009[] = {TX(12820), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t208008, NM(156), SITE(129871), t208009, uint32_t(5)); }); });
{ double i_82743 = 0.0;
for (; (i_82743 < 6.0); (i_82743 = (i_82743 + 1.0))) {
(void)({ const Value t208011 = D9_82740; ({ const Value t208012[] = {listed({listed({Value(4.0), Value((30.0 + (i_82743 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_82743 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t208011, NM(156), SITE(129872), t208012, uint32_t(4)); }); });
} }
(void)({ const Value t208013 = D9_82740; ({ const Value t208014[] = {TX(12821), Value(0.4), TX(2336), Value(0.5)}; invoke(t208013, NM(306), SITE(129873), t208014, uint32_t(4)); }); });
return undefined;
}
// after 124716
Value w14069(const Call& c) { (void)c;     Value D9_82817 = c[0]; Value P14_82818 = c[1]; Value far6_82819 = c[2]; 

if (truthy(far6_82819)) {
return f14070(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_82818, D9_82817);
}
(void)f14070(listed({({ const Value t208438 = D9_82817; ({ const Value t208439[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t208438, NM(6), SITE(130075), t208439, uint32_t(3)); }); }), ({ const Value t208440 = D9_82817; ({ const Value t208441[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t208440, NM(6), SITE(130076), t208441, uint32_t(3)); }); })}), 3.4, P14_82818, D9_82817);
(void)f14070(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_82818, D9_82817);
return undefined;
}
// d 126235
Value w14258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_83256 = c[0]; Value f3_83257 = c[1]; Value t209946 = c[2]; if (t209946.undef()) t209946 = Value(1.0); Value s2_83258 = t209946; Value lw_83259 = c[3]; 
Value x_83260 = get(self, NM(0), SITE(131064)); Value q2_83261 = ({ const Value t209947[] = {d_83256}; call(G.P29_3707, undefined, t209947, uint32_t(1)); });
if (truthy(f3_83257)) {
{
(void)({ const Value t209948 = f3_83257; set(x_83260, NM(49), t209948, SITE(131065)); t209948; });
(void)({ const Value t209949 = x_83260; ({ const Value t209950[] = {q2_83261}; invoke(t209949, NM(134), SITE(131066), t209950, uint32_t(1)); }); });
}
}
if (truthy(s2_83258)) {
{
(void)({ const Value t209951 = (equal(s2_83258, Value(1.0)) ? G.INK5_3704 : s2_83258); set(x_83260, NM(131), t209951, SITE(131067)); t209951; });
(void)({ const Value t209954 = ({ const Value t209952 = self; ({ const Value t209953[] = {lw_83259}; invoke(t209952, NM(32), SITE(131068), t209953, uint32_t(1)); }); }); set(x_83260, NM(135), t209954, SITE(131069)); t209954; });
(void)({ const Value t209955 = x_83260; ({ const Value t209956[] = {q2_83261}; invoke(t209955, NM(136), SITE(131070), t209956, uint32_t(1)); }); });
}
}
return undefined;
}
// function 132858
Value w14843(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_86022 = c[0]; 
return Value(((num(get(self, NM(93), SITE(138232))) - num(t_86022)) < 60.0));
}
// function 133322
Value w14977(const Call& c) { Globals& G = *now_; (void)c;     Value e_86284 = c[0]; 
return Value(({ Value t219623 = ({ const Value t219621[] = {e_86284, TX(162), TX(1760), TX(13511), TX(7215)}; call(G.at9_3975, undefined, t219621, uint32_t(5)); }); (num(t219623) * num(({ Value t219622 = get(e_86284, NM(292), SITE(139186)); add(t219622, Value((0.3 * num(get(e_86284, NM(3415), SITE(139187)))))); }))); }));
}
// function 133415
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value e_86371 = c[0]; 
return Value((num(({ const Value t220282[] = {e_86371, TX(148), TX(13546), TX(1942)}; call(G.at9_3975, undefined, t220282, uint32_t(4)); })) * 0.7));
}
// function 133476
Value w15114(const Call& c) { (void)c;     Value e_86424 = c[0]; 
return Value(1.0);
}
// function 133546
Value w15135(const Call& c) { (void)c;     Value e_86450 = c[0]; 
return Value(({ double t220592 = ({ double t220591 = ({ double t220588 = ({ double t220585 = (truthy(({ const Value t220581 = e_86450; ({ const Value t220582[] = {TX(137)}; invoke(t220581, NM(6), SITE(139629), t220582, uint32_t(1)); }); })) ? 0.15 : 1.0); (t220585 * num(({ const Value t220583 = e_86450; ({ const Value t220584[] = {TX(191), TX(13490)}; invoke(t220583, NM(6), SITE(139630), t220584, uint32_t(2)); }); }))); }); (t220588 * num(({ const Value t220586 = e_86450; ({ const Value t220587[] = {Value((-2.0)), Value(4.0)}; invoke(t220586, NM(350), SITE(139631), t220587, uint32_t(2)); }); }))); }); (t220591 * num(({ const Value t220589 = e_86450; ({ const Value t220590[] = {Value(70.0), Value(225.0)}; invoke(t220589, NM(368), SITE(139632), t220590, uint32_t(2)); }); }))); }); (t220592 * (truthy(get(e_86450, NM(2879), SITE(139633))) ? 1.1 : 0.8)); }));
}
// function 133565
Value w15154(const Call& c) { (void)c;     Value e_86469 = c[0]; 
return Value((({ double t220735 = ({ double t220732 = ({ Value t220729 = ({ const Value t220727 = e_86469; ({ const Value t220728[] = {TX(1708), TX(13492)}; invoke(t220727, NM(6), SITE(139703), t220728, uint32_t(2)); }); }); (num(t220729) * (equal(get(e_86469, NM(62), SITE(139704)), TX(19)) ? 1.0 : 0.5)); }); (t220732 * num(({ Value t220731 = ({ Value t220730 = get(e_86469, NM(292), SITE(139705)); add(t220730, get(e_86469, NM(3415), SITE(139706))); }); add(t220731, get(e_86469, NM(3414), SITE(139707))); }))); }); (t220735 * num(({ const Value t220733 = e_86469; ({ const Value t220734[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t220733, NM(368), SITE(139708), t220734, uint32_t(3)); }); }))); }) * 2.0));
}
// function 133567
Value w15156(const Call& c) { (void)c;     Value e_86471 = c[0]; 
return Value(({ double t220754 = ({ double t220753 = ({ Value t220750 = ({ const Value t220746 = e_86471; ({ const Value t220747[] = {TX(13492), TX(1654)}; invoke(t220746, NM(6), SITE(139715), t220747, uint32_t(2)); }); }); (num(t220750) * num(({ const Value t220748 = e_86471; ({ const Value t220749[] = {Value(1.0), Value(8.0)}; invoke(t220748, NM(350), SITE(139716), t220749, uint32_t(2)); }); }))); }); (t220753 * num(({ const Value t220751 = e_86471; ({ const Value t220752[] = {Value(150.0), Value(270.0)}; invoke(t220751, NM(368), SITE(139717), t220752, uint32_t(2)); }); }))); }); (t220754 * (truthy(get(e_86471, NM(2879), SITE(139718))) ? 0.02 : 0.09)); }));
}
// function 133604
Value w15190(const Call& c) { (void)c;     Value e_86505 = c[0]; 
return Value((({ Value t220985 = ({ Value t220982 = ({ Value t220981 = get(e_86505, NM(292), SITE(139840)); add(t220981, Value((0.7 * num(get(e_86505, NM(3415), SITE(139841)))))); }); add(t220982, Value((0.5 * num(get(e_86505, NM(3414), SITE(139842)))))); }); (num(t220985) * num(({ const Value t220983 = e_86505; ({ const Value t220984[] = {TX(77), TX(1760), TX(1654), TX(1708)}; invoke(t220983, NM(6), SITE(139843), t220984, uint32_t(4)); }); }))); }) * 1.2));
}
// function 133646
Value w15229(const Call& c) { (void)c;     Value e_86544 = c[0]; 
return Value((({ double t221238 = ({ Value t221236 = ({ const Value t221234 = e_86544; ({ const Value t221235[] = {TX(97)}; invoke(t221234, NM(6), SITE(139992), t221235, uint32_t(1)); }); }); (num(t221236) * double(!equal(get(e_86544, NM(348), SITE(139993)), TX(13526)))); }); (t221238 * num(({ Value t221237 = get(e_86544, NM(223), SITE(139994)); add(t221237, get(e_86544, NM(3415), SITE(139995))); }))); }) * 0.7));
}
// function 133668
Value w15258(const Call& c) { (void)c;     Value e_86573 = c[0]; 
return Value((({ Value t221457 = ({ Value t221454 = ({ double t221453 = (0.35 * num(get(e_86573, NM(223), SITE(140106)))); add(Value(t221453), get(e_86573, NM(3415), SITE(140107))); }); add(t221454, get(e_86573, NM(292), SITE(140108))); }); (num(t221457) * num(({ const Value t221455 = e_86573; ({ const Value t221456[] = {TX(13171), TX(168), TX(7380), TX(44), TX(97)}; invoke(t221455, NM(6), SITE(140109), t221456, uint32_t(5)); }); }))); }) * 0.9));
}
// function 133865
Value w15290(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_86651 = c[0]; 
return ({ const Value t221869 = ({ Value t221867 = G.HOUSES_4003; element(t221867, get(i_86651, NM(140), SITE(140447))); }); !truthy(t221869) ? t221869 : Value((std::fabs(({ Value t221868 = get(i_86651, NM(81), SITE(140448)); (num(t221868) - num(get(self, NM(1680), SITE(140449)))); })) < 2600.0)); });
}
// load 134418
static Sleeper g15364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_86933 = c[0]; Value t222824 = c[1]; if (t222824.undef()) t222824 = null; Value index_86934 = t222824; 
(void)(land_86933 = ({ const Value t222825[] = {land_86933}; call(G.landOf2_4014, undefined, t222825, uint32_t(1)); }));
if (({ Value t222826 = get(self, NM(62), SITE(141378)); !equal(t222826, land_86933); })) {
{
(void)({ const Value t222827 = self; ({ const Value t222828[] = {Value(0.4)}; invoke(t222827, NM(3464), SITE(141379), t222828, uint32_t(1)); }); });
for (Walk t222829(({ Arr* t222830 = array(1); spread(t222830, get(self, NM(1323), SITE(141380))); Value{t222830}; })); t222829.next();) { Value v_86935 = t222829.now();
(void)({ const Value t222831 = self; ({ const Value t222832[] = {v_86935, Value(0.4)}; invoke(t222831, NM(881), SITE(141381), t222832, uint32_t(2)); }); });
}
(void)({ const Value t222833 = Value(array()); set(self, NM(418), t222833, SITE(141382)); t222833; });
(void)({ const Value t222834 = get(self, NM(1363), SITE(141383)); invoke(t222834, NM(149), SITE(141384), nullptr, uint32_t(0)); });
(void)({ const Value t222835 = null; set(self, NM(3461), t222835, SITE(141385)); t222835; });
(void)({ const Value t222836 = get(self, NM(2742), SITE(141386)); invoke(t222836, NM(149), SITE(141387), nullptr, uint32_t(0)); });
(void)({ const Value t222837 = get(self, NM(3462), SITE(141388)); invoke(t222837, NM(149), SITE(141389), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t222838 = land_86933; set(self, NM(62), t222838, SITE(141390)); t222838; });
if (truthy(get(self, NM(1765), SITE(141391)))) {
co_return undefined;
}
{ bool t222841 = false; Value t222840; try {
Value d_86936 = ({ const Value t222848 = index_86934; truthy(t222848) ? t222848 : (co_await Wait{({ const Value t222843 = self; Value t222842 = get(t222843, NM(1854), SITE(141392)); if (!truthy(t222842)) { t222842 = ({ const Value t222846 = ({ const Value t222844[] = {({ const Value t222845[] = {TX(13590), TX(12602)}; construct(global(NM(3009), SITE(141395)), t222845, uint32_t(2)); })}; call(global(NM(1213), SITE(141394)), undefined, t222844, uint32_t(1)); }); ({ const Value t222847[] = {Value(function(w15365, "", 1, {}, 2))}; invoke(t222846, NM(1224), SITE(141396), t222847, uint32_t(1)); }); }); set(t222843, NM(1854), t222842, SITE(141393)); } t222842; })}); });
(void)({ const Value t222849 = get(d_86936, NM(3327), SITE(141397)); set(self, NM(3327), t222849, SITE(141398)); t222849; });
(void)({ const Value t222850 = get(self, NM(3462), SITE(141399)); invoke(t222850, NM(149), SITE(141400), nullptr, uint32_t(0)); });
(void)({ const Value t222851 = get(d_86936, NM(2190), SITE(141401)); set(self, NM(3459), t222851, SITE(141402)); t222851; });
(void)({ const bool t222852 = true; set(self, NM(1765), Value(t222852), SITE(141403)); t222852; });
}
 catch (Thrown& t222839) { t222841 = true; t222840 = t222839.v; } if (t222841) { Value e_86938 = t222840;
(void)({ const Value t222853 = null; set(self, NM(1854), t222853, SITE(141404)); t222853; });
(void)({ const Value t222854 = global(NM(2151), SITE(141405)); ({ const Value t222855[] = {TX(13591), e_86938}; invoke(t222854, NM(58), SITE(141406), t222855, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 134491
Value w15369(const Call& c) { (void)c;     Value v_86972 = c[0]; 
return Value((less(get(v_86972, NM(9), SITE(141527)), Value(10.0), 3) && less(get(v_86972, NM(9), SITE(141528)), Value(13.0), 2)));
}
// function 134926
Value w15423(const Call& c) { (void)c;      
return null;
}
// ground 135053
Value w15433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87184 = c[0]; Value t223820 = c[1]; if (t223820.undef()) t223820 = Value(0.0); Value h4_87185 = t223820; 
return Value(({ double t223827 = ({ double t223821 = (-Jmin(9.0, (num(d_87184) / 45.0))); (t223821 * (less(h4_87185, Value(25.0), 1) ? 0.25 : (less(h4_87185, Value(8.0), 1) ? 0.6 : 1.0))); }); (t223827 * (truthy(({ Value t223823; t223823 = ({ const Value t223825 = ({ const Value t223824 = get(get(self, NM(3463), SITE(142362)), NM(586), SITE(142363)); if (t223824.none()) goto L223822; get(t223824, NM(3425), SITE(142364)); }); if (t223825.none()) goto L223822; ({ const Value t223826[] = {TX(97)}; invoke(t223825, NM(10), SITE(142365), t223826, uint32_t(1)); }); }); L223822: t223823; })) ? 0.5 : 1.0)); }));
}
// stand 136490
Value w15587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87856 = c[0]; Value c2_87857 = c[1]; Value B8_87858 = c[2]; Value k_87859 = c[3]; Value box10_87860 = c[4]; Value foot7_87861 = c[5]; 
(void)({ const Value t225833[] = {c2_87857, B8_87858, Value((0.6 * num(k_87859)))}; call(foot7_87861, undefined, t225833, uint32_t(3)); });
(void)({ const Value t225834 = G.DARK9_4051; set(x_87856, NM(131), t225834, SITE(144164)); t225834; });
(void)({ const double t225835 = Jmax(1.5, (0.06 * num(k_87859))); set(x_87856, NM(135), Value(t225835), SITE(144165)); t225835; });
(void)({ const Value t225836 = x_87856; invoke(t225836, NM(132), SITE(144166), nullptr, uint32_t(0)); });
(void)({ const Value t225837 = x_87856; ({ const Value t225838[] = {Value((num(c2_87857) - (0.5 * num(k_87859)))), Value((num(B8_87858) - (0.05 * num(k_87859))))}; invoke(t225837, NM(139), SITE(144167), t225838, uint32_t(2)); }); });
(void)({ const Value t225839 = x_87856; ({ const Value t225840[] = {add(c2_87857, Value((0.5 * num(k_87859)))), Value((num(B8_87858) - (0.05 * num(k_87859))))}; invoke(t225839, NM(138), SITE(144168), t225840, uint32_t(2)); }); });
(void)({ const Value t225841 = x_87856; ({ const Value t225842[] = {add(c2_87857, Value((0.4 * num(k_87859)))), Value((num(B8_87858) - (0.05 * num(k_87859))))}; invoke(t225841, NM(139), SITE(144169), t225842, uint32_t(2)); }); });
(void)({ const Value t225843 = x_87856; ({ const Value t225844[] = {add(c2_87857, Value((0.4 * num(k_87859)))), Value((num(B8_87858) - (0.85 * num(k_87859))))}; invoke(t225843, NM(138), SITE(144170), t225844, uint32_t(2)); }); });
(void)({ const Value t225845 = x_87856; ({ const Value t225846[] = {add(c2_87857, Value((0.28 * num(k_87859)))), Value((num(B8_87858) - (0.85 * num(k_87859))))}; invoke(t225845, NM(138), SITE(144171), t225846, uint32_t(2)); }); });
(void)({ const Value t225847 = x_87856; invoke(t225847, NM(136), SITE(144172), nullptr, uint32_t(0)); });
(void)({ const Value t225848 = G.INK8_4047; set(x_87856, NM(49), t225848, SITE(144173)); t225848; });
for (Walk t225849(listed({Value((-0.48)), Value(0.48)})); t225849.next();) { Value d_87862 = t225849.now();
{
(void)({ const Value t225850 = x_87856; invoke(t225850, NM(132), SITE(144174), nullptr, uint32_t(0)); });
(void)({ const Value t225851 = x_87856; ({ const Value t225852[] = {add(c2_87857, Value((num(d_87862) * num(k_87859)))), Value((num(B8_87858) - (0.03 * num(k_87859)))), Value((0.05 * num(k_87859))), Value(0.0), Value(G.TAU63_4045)}; invoke(t225851, NM(146), SITE(144175), t225852, uint32_t(5)); }); });
(void)({ const Value t225853 = x_87856; invoke(t225853, NM(134), SITE(144176), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225854[] = {Value((num(c2_87857) - (0.45 * num(k_87859)))), Value((num(B8_87858) - (1.02 * num(k_87859)))), Value((0.74 * num(k_87859))), Value((0.34 * num(k_87859))), TX(3603), G.INK8_4047, Value(0.9), Value(1.0)}; call(box10_87860, undefined, t225854, uint32_t(8)); });
(void)({ const Value t225855[] = {Value((num(c2_87857) - (0.42 * num(k_87859)))), Value((num(B8_87858) - (0.68 * num(k_87859)))), Value((0.66 * num(k_87859))), Value((0.13 * num(k_87859))), TX(3624), G.INK8_4047, Value(0.8), Value(1.5)}; call(box10_87860, undefined, t225855, uint32_t(8)); });
(void)({ const Value t225856[] = {Value((num(c2_87857) - (0.43 * num(k_87859)))), Value((num(B8_87858) - (1.17 * num(k_87859)))), Value((0.7 * num(k_87859))), Value((0.15 * num(k_87859))), TX(2397), G.INK8_4047, Value(0.8), Value(1.5)}; call(box10_87860, undefined, t225856, uint32_t(8)); });
{ double n3_87863 = 0.0;
for (; (n3_87863 < 6.0); (n3_87863 = (n3_87863 + 1.0))) {
{
(void)({ const Value t225858 = TX(2428); set(x_87856, NM(49), t225858, SITE(144177)); t225858; });
(void)({ const Value t225859 = x_87856; ({ const Value t225860[] = {Value(({ double t225861 = (num(c2_87857) - (0.38 * num(k_87859))); (t225861 + ((n3_87863 * 0.115) * num(k_87859))); })), Value((num(B8_87858) - (1.23 * num(k_87859)))), Value((0.035 * num(k_87859))), Value((0.06 * num(k_87859)))}; invoke(t225859, NM(235), SITE(144178), t225860, uint32_t(4)); }); });
}
} }
(void)({ const Value t225862 = TX(2397); set(x_87856, NM(49), t225862, SITE(144179)); t225862; });
(void)({ const Value t225863 = G.INK8_4047; set(x_87856, NM(131), t225863, SITE(144180)); t225863; });
(void)({ const Value t225864 = x_87856; invoke(t225864, NM(132), SITE(144181), nullptr, uint32_t(0)); });
(void)({ const Value t225865 = x_87856; ({ const Value t225866[] = {Value((num(c2_87857) - (0.47 * num(k_87859)))), Value((num(B8_87858) - (0.78 * num(k_87859)))), Value((0.1 * num(k_87859))), Value(0.0), Value(G.TAU63_4045)}; invoke(t225865, NM(146), SITE(144182), t225866, uint32_t(5)); }); });
(void)({ const Value t225867 = x_87856; invoke(t225867, NM(134), SITE(144183), nullptr, uint32_t(0)); });
(void)({ const Value t225868 = x_87856; invoke(t225868, NM(136), SITE(144184), nullptr, uint32_t(0)); });
return undefined;
}
// height 137102
Value w15625(const Call& c) { (void)c;      
return Value(0.0);
}
// tone3 137251
Value f15641(Value q2_88275, double a2_88276, Value L2_88251, Value lit6_88255, double hazy2_88260) { Globals& G = *now_; if (missing(a2_88276)) a2_88276 = 0.0; 
return ({ const Value t227060[] = {({ const Value t227061[] = {({ const Value t227062[] = {({ const Value t227063 = L2_88251; ({ const Value t227064[] = {q2_88275}; invoke(t227063, NM(229), SITE(145199), t227064, uint32_t(1)); }); }), q2_88275, Value((0.3 * num(lit6_88255)))}; call(G.mixc_1313, undefined, t227062, uint32_t(3)); }), get(L2_88251, NM(238), SITE(145200)), ({ const Value t227065[] = {Value((hazy2_88260 + a2_88276))}; call(G.clamp_25, undefined, t227065, uint32_t(1)); })}; call(G.mixc_1313, undefined, t227061, uint32_t(3)); })}; call(G.css_1312, undefined, t227060, uint32_t(1)); });
}
// glow 137329
Value w15648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t227088 = get(self, NM(956), SITE(145211)); needObject(t227088); Value c2_88328 = get(t227088, NM(99), SITE(145212)); Value lit6_88329 = get(t227088, NM(180), SITE(145213)); Value thick_88330 = get(t227088, NM(968), SITE(145214));
if (less(lit6_88329, Value(0.04), 0)) {
return undefined;
}
double h4_88331 = Jmin(1.0, (0.35 + (num(thick_88330) * 2.5)));
for (Walk t227089(({ const Value t227091 = get(self, NM(3525), SITE(145215)); truthy(t227091) ? t227091 : Value(array()); })); t227089.next();) { const Value t227090 = listOf(t227089.now()); Value x_88332 = element(t227090, 0.0); Value y_88333 = element(t227090, 1.0);
{
(void)({ Value t227092 = add(y_88333, Value(1.0)); double t227093 = (13.0 + (24.0 * num(thick_88330))); double t227094 = (11.0 + (20.0 * num(thick_88330))); Value t227095 = G.LAMP4_4060; f1825(c2_88328, x_88332, t227092, Value(t227093), Value(t227094), t227095, Value(((0.5 * num(lit6_88329)) * h4_88331))); });
(void)({ const Value t227097 = ({ const Value t227096[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_88329}; call(G.css_1312, undefined, t227096, uint32_t(2)); }); set(c2_88328, NM(49), t227097, SITE(145216)); t227097; });
(void)({ const Value t227098 = c2_88328; ({ const Value t227099[] = {Value((num(x_88332) - 4.0)), Value((num(y_88333) - 1.0)), Value(8.0), Value(2.0)}; invoke(t227098, NM(235), SITE(145217), t227099, uint32_t(4)); }); });
}
}
return undefined;
}
// frame 138358
Value w15740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_88684 = get(self, NM(81), SITE(146744));
if ((({ Value t228359 = get(self, NM(2227), SITE(146745)); equal(t228359, get(q2_88684, NM(32), SITE(146746))); }) && ({ Value t228360 = get(self, NM(3130), SITE(146747)); equal(t228360, get(q2_88684, NM(155), SITE(146748))); }))) {
return get(self, NM(3287), SITE(146749));
}
(void)({ const Value t228361 = get(q2_88684, NM(32), SITE(146750)); set(self, NM(2227), t228361, SITE(146751)); t228361; });
(void)({ const Value t228362 = get(q2_88684, NM(155), SITE(146752)); set(self, NM(3130), t228362, SITE(146753)); t228362; });
Value r_88685 = ({ const Value t228363 = get(q2_88684, NM(290), SITE(146754)); invoke(t228363, NM(36), SITE(146755), nullptr, uint32_t(0)); }); bool full_88686 = ({ Value t228364 = get(r_88685, NM(51), SITE(146756)); less(t228364, Value((num(global(NM(34), SITE(146757))) - 2.0)), 3); }); bool wide3_88687 = (full_88686 && less(global(NM(35), SITE(146758)), Value(520.0), 2)); Value car3_88689 = f15741(TX(13303));
Value hands_88690 = ({ const Value t228370 = ({ const Value t228365 = get(get(global(NM(30), SITE(146759)), NM(31), SITE(146760)), NM(43), SITE(146761)); ({ const Value t228366[] = {TX(4360)}; invoke(t228365, NM(2207), SITE(146762), t228366, uint32_t(1)); }); }); truthy(t228370) ? t228370 : ({ const bool t228369 = !wide3_88687; !t228369 ? Value(t228369) : ({ const Value t228367 = get(get(global(NM(30), SITE(146763)), NM(31), SITE(146764)), NM(43), SITE(146765)); ({ const Value t228368[] = {TX(1569)}; invoke(t228367, NM(2207), SITE(146766), t228368, uint32_t(1)); }); }); }); });
return ({ const Value t228378 = made(SHAPE(2208), {Value(wide3_88687), hands_88690, Value((wide3_88687 ? ({ double t228372 = ({ Value t228371 = global(NM(35), SITE(146767)); (num(t228371) - num(get(f15741(TX(13302)), NM(1756), SITE(146768)))); }); (t228372 + (truthy(hands_88690) ? 38.0 : 94.0)); }) : 0.0)), Value((wide3_88687 ? ({ double t228374 = (num(({ const Value t228373 = get(f15741(TX(13746)), NM(38), SITE(146769)); truthy(t228373) ? t228373 : get(f15741(TX(13747)), NM(38), SITE(146770)); })) - 14.0); (t228374 / num(global(NM(35), SITE(146771)))); }) : 0.0)), (wide3_88687 ? add(get(f15741(TX(13302)), NM(37), SITE(146772)), Value(2.0)) : Value((full_88686 ? 14.0 : 8.0))), Value((wide3_88687 ? (({ Value t228375 = global(NM(34), SITE(146773)); (num(t228375) - num(get(f15741(TX(13302)), NM(264), SITE(146774)))); }) + 2.0) : (full_88686 ? 14.0 : 8.0))), (wide3_88687 ? f15741(TX(13747)) : null), Value((truthy(({ const bool t228377 = full_88686; !t228377 ? Value(t228377) : car3_88689; })) ? ({ Value t228376 = get(car3_88689, NM(1756), SITE(146775)); (num(t228376) - num(get(r_88685, NM(38), SITE(146776)))); }) : 0.0))}); set(self, NM(3287), t228378, SITE(146777)); t228378; });
}
// function 138445
Value w15754(const Call& c) { Globals& G = *now_; (void)c;   const Value x_88694 = c.fn->held_()[0]; const double n3_88758 = num(c.fn->held_()[1]); const double e_88718 = num(c.fn->held_()[2]); const double y2_88754 = num(c.fn->held_()[3]); Box* X_88759 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value W6_88756 = c.fn->held_()[5]; const double free4_88757 = num(c.fn->held_()[6]);  const Value t228630 = listOf(c[0]); Value s2_88763 = element(t228630, 0.0); Value bright2_88764 = element(t228630, 2.0); Value sign4_88765 = element(t228630, 3.0); Value k_88766 = c[1]; 
(void)({ const Value t228631 = (truthy(bright2_88764) ? get(G.C_113, NM(60), SITE(147124)) : get(G.C_113, NM(59), SITE(147125))); set(x_88694, NM(49), t228631, SITE(147126)); t228631; });
if (equal(k_88766, Value(n3_88758))) {
{
(void)({ const Value t228632 = TX(32); set(x_88694, NM(52), t228632, SITE(147127)); t228632; });
(void)({ const Value t228633 = x_88694; ({ const Value t228634[] = {s2_88763, Value(e_88718), Value(y2_88754)}; invoke(t228633, NM(53), SITE(147128), t228634, uint32_t(3)); }); });
(void)({ const Value t228635 = TX(35); set(x_88694, NM(52), t228635, SITE(147129)); t228635; });
}
} else {
{
if (truthy(({ const Value t228636 = sign4_88765; !truthy(t228636) ? t228636 : s2_88763; }))) {
(void)({ const Value t228637[] = {X_88759->v, Value(y2_88754)}; call(sign4_88765, undefined, t228637, uint32_t(2)); });
}
(void)({ const Value t228638 = x_88694; ({ const Value t228639[] = {s2_88763, ({ Value t228640 = X_88759->v; add(t228640, Value((truthy(sign4_88765) ? 16.0 : 0.0))); }), Value(y2_88754)}; invoke(t228638, NM(53), SITE(147130), t228639, uint32_t(3)); }); });
}
}
(void)(X_88759->v = ({ Value t228641 = X_88759->v; add(t228641, add(element(W6_88756, k_88766), Value((free4_88757 / n3_88758)))); }));
return undefined;
}
// function 138507
Value w15764(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0];  Value a2_88794 = c[0]; 
return ({ double t228676 = (truthy(element(a2_88794, 2.0)) ? 16.0 : 0.0); add(Value(t228676), get(({ const Value t228674 = x_88694; ({ const Value t228675[] = {element(a2_88794, 1.0)}; invoke(t228674, NM(50), SITE(147154), t228675, uint32_t(1)); }); }), NM(51), SITE(147155))); });
}
// partsOf 139064
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value k_88925 = c[0]; 
return ({ const Value t229147 = get(element(G.KITS_161, k_88925), NM(589), SITE(147581)); ({ const Value t229148[] = {Value(function(w15821, "", 2, {}, 2)), Value(0.0)}; invoke(t229147, NM(473), SITE(147582), t229148, uint32_t(2)); }); });
}
// round52 139528
Value w15830(const Call& c) { (void)c;     Value v_88940 = c[0]; 
return Value((less(v_88940, Value(200.0), 0) ? (Jround((num(v_88940) / 5.0)) * 5.0) : (less(v_88940, Value(5000.0), 0) ? (Jround((num(v_88940) / 25.0)) * 25.0) : (Jround((num(v_88940) / 250.0)) * 250.0))));
}
// dealer 139992
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89126 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t229459[] = {car3_89126}; call(G.told2_4248, undefined, t229459, uint32_t(1)); })))));
}
// evening 140512
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89245 = c[0]; Value t229681 = c[1]; if (t229681.undef()) t229681 = Value(1.0); Value n3_89246 = t229681; 
(void)({ const Value t229682[] = {Value(less(get(s2_89245, NM(1849), SITE(147981)), n3_89246, 3)), TX(2749)}; call(G.need2_4289, undefined, t229682, uint32_t(2)); });
(void)({ const Value t229683 = s2_89245; const Value t229685 = get(t229683, NM(1849), SITE(147982)); const double t229686 = (num(t229685) - num(n3_89246)); set(t229683, NM(1849), Value(t229686), SITE(147983)); t229686; });
return undefined;
}
// function 140578
Value w16059(const Call& c) { (void)c;   const Value l_89277 = c.fn->held_()[0];  Value x_89287 = c[0]; 
return Value(!equal(x_89287, l_89277));
}
// advertise 140657
Value w16073(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89322 = c[0]; Value id_89323 = c[1]; 
(void)({ const Value t229944[] = {s2_89322}; call(G.free2_4290, undefined, t229944, uint32_t(1)); });
Value c2_89324 = ({ const Value t229945[] = {s2_89322, id_89323}; call(G.own7_4226, undefined, t229945, uint32_t(2)); });
(void)({ const Value t229946[] = {Value(!truthy(({ Value t229948; t229948 = ({ const Value t229949 = c2_89324; if (t229949.none()) goto L229947; get(t229949, NM(1818), SITE(148175)); }); L229947: t229948; }))), TX(13905)}; call(G.need2_4289, undefined, t229946, uint32_t(2)); });
(void)({ const Value t229950[] = {({ const Value t229955 = ({ const Value t229954 = ({ const Value t229951 = c2_89324; !truthy(t229951) ? t229951 : Value(!truthy(get(c2_89324, NM(1804), SITE(148176)))); }); !truthy(t229954) ? t229954 : Value(({ Value t229953 = get(c2_89324, NM(892), SITE(148177)); less(t229953, ({ const Value t229952[] = {s2_89322}; call(G.stamp2_4225, undefined, t229952, uint32_t(1)); }), 2); })); }); !truthy(t229955) ? t229955 : Value(!truthy(get(c2_89324, NM(1850), SITE(148178)))); }), TX(13911)}; call(G.need2_4289, undefined, t229950, uint32_t(2)); });
(void)({ const Value t229956[] = {Value(!truthy(get(c2_89324, NM(1955), SITE(148179)))), G.NOTYOURS_4326}; call(G.need2_4289, undefined, t229956, uint32_t(2)); });
(void)({ const Value t229957[] = {s2_89322, Value(40.0)}; call(G.cash_4292, undefined, t229957, uint32_t(2)); });
(void)f4379(s2_89322, Value((-40.0)), TX(3132));
(void)({ const Value t229959 = add(({ const Value t229958[] = {s2_89322}; call(G.stamp2_4225, undefined, t229958, uint32_t(1)); }), Value(1.0)); set(c2_89324, NM(1850), t229959, SITE(148180)); t229959; });
return undefined;
}
// function 142358
Value w16214(const Call& c) { (void)c;   const Value c2_89685 = c.fn->held_()[0];  Value x_89686 = c[0]; 
return Value(({ Value t231278 = get(x_89686, NM(1), SITE(149392)); equal(t231278, get(c2_89685, NM(1), SITE(149393))); }));
}
// par 142498
Value w16319(const Call& c) { Globals& G = *now_; (void)c;     Value i_89878 = c[0]; 
return element(get(element(G.T3_4148, i_89878), NM(1774), SITE(150299)), 2.0);
}
// wait 142729
Value w16362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89978 = c[0]; 
return Value(({ Value t232509 = get(get(run9_89978, NM(822), SITE(150718)), NM(1968), SITE(150719)); (num(t232509) - num(get(get(run9_89978, NM(822), SITE(150720)), NM(1926), SITE(150721)))); }));
}
// sparks2 143726
Value w16461(const Call& c) { (void)c;     Value x_90244 = c[0]; Value X_90245 = c[1]; Value Y_90246 = c[2]; Value k_90247 = c[3]; Value t_90248 = c[4]; Value n3_90249 = c[5]; Value t233216 = c[6]; if (t233216.undef()) t233216 = Value(0.9); Value reach5_90250 = t233216; 
(void)({ const Value t233217 = TX(70); set(x_90244, NM(130), t233217, SITE(151478)); t233217; });
{ double i_90251 = 0.0;
for (; less(Value(i_90251), n3_90249, 0); (i_90251 = (i_90251 + 1.0))) {
{
const Value t233219 = listOf(f46(t_90248, Value(2.3), Value(i_90251), Value(5.0))); Value u_90252 = element(t233219, 0.0); Value r_90253 = element(t233219, 1.0); double vx_90254 = (((num(({ const Value t233220[] = {Value(1.0)}; call(r_90253, undefined, t233220, uint32_t(1)); })) - 0.5) * 2.4) * num(reach5_90250)); double vy_90255 = (num(({ const Value t233221[] = {Value(2.0)}; call(r_90253, undefined, t233221, uint32_t(1)); })) * 1.6); double a2_90256 = (vx_90254 * num(u_90252)); double b_90257 = ({ double t233222 = (vy_90255 * num(u_90252)); (t233222 - ((2.6 * num(u_90252)) * num(u_90252))); }); double d_90258 = 0.03;
(void)({ const Value t233223 = glue({TX(1465), Value(double(i32((200.0 - (90.0 * num(u_90252)))) | i32(0.0))), TX(25), Value(double(i32((110.0 - (80.0 * num(u_90252)))) | i32(0.0))), TX(25), Value((1.0 - num(u_90252))), TX(74)}); set(x_90244, NM(131), t233223, SITE(151479)); t233223; });
(void)({ const double t233224 = Jmax(1.0, (0.014 * num(k_90247))); set(x_90244, NM(135), Value(t233224), SITE(151480)); t233224; });
(void)({ const Value t233225 = x_90244; invoke(t233225, NM(132), SITE(151481), nullptr, uint32_t(0)); });
(void)({ const Value t233226 = x_90244; ({ const Value t233227[] = {add(X_90245, Value((a2_90256 * num(k_90247)))), Value((num(Y_90246) - (b_90257 * num(k_90247))))}; invoke(t233226, NM(139), SITE(151482), t233227, uint32_t(2)); }); });
(void)({ const Value t233228 = x_90244; ({ const Value t233229[] = {add(X_90245, Value(((a2_90256 + (vx_90254 * d_90258)) * num(k_90247)))), Value((num(Y_90246) - ((b_90257 + ((vy_90255 - (5.2 * num(u_90252))) * d_90258)) * num(k_90247))))}; invoke(t233228, NM(138), SITE(151483), t233229, uint32_t(2)); }); });
(void)({ const Value t233230 = x_90244; invoke(t233230, NM(136), SITE(151484), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 143889
Value w16477(const Call& c) { (void)c;     Value c2_90287 = c[0]; 
if (truthy(get(get(c2_90287, NM(81), SITE(151593)), NM(3658), SITE(151594)))) {
return undefined;
}
(void)({ const Value t233313 = c2_90287; ({ const Value t233314[] = {TX(891), Value(function(w16478, "", 1, {c2_90287}, 2))}; invoke(t233313, NM(2073), SITE(151595), t233314, uint32_t(2)); }); });
return undefined;
}
// host 144054
Value w16528(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4429;
}
// lathe 144261
Value w16564(const Call& c) { Globals& G = *now_; (void)c;     Value p_90408 = c[0]; Value t_90409 = c[1]; Value t233489 = c[2]; if (t233489.undef()) t233489 = Value(object()); Value s2_90410 = t233489; 
(void)({ const Value t233490 = p_90408; ({ const Value t233491[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t233490, NM(281), SITE(151767), t233491, uint32_t(3)); }); });
(void)({ const Value t233492 = p_90408; ({ const Value t233493[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t233494 = p_90408; ({ const Value t233495[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(14598)}), listed({Value(1.0), TX(14599)})}; invoke(t233494, NM(192), SITE(151768), t233495, uint32_t(6)); }); })}; invoke(t233492, NM(97), SITE(151769), t233493, uint32_t(5)); }); });
(void)({ const Value t233496 = p_90408; ({ const Value t233497[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(14600)}; invoke(t233496, NM(97), SITE(151770), t233497, uint32_t(5)); }); });
(void)({ const Value t233498 = p_90408; ({ const Value t233499[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(14600)}; invoke(t233498, NM(97), SITE(151771), t233499, uint32_t(5)); }); });
(void)({ const Value t233500 = p_90408; ({ const Value t233501[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4438}; invoke(t233500, NM(80), SITE(151772), t233501, uint32_t(4)); }); });
(void)({ const Value t233502 = p_90408; ({ const Value t233503[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4438}; invoke(t233502, NM(80), SITE(151773), t233503, uint32_t(4)); }); });
(void)({ const Value t233504 = p_90408; ({ const Value t233505[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(14601)}; invoke(t233504, NM(97), SITE(151774), t233505, uint32_t(5)); }); });
(void)({ const Value t233506 = p_90408; ({ const Value t233507[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(14602)}; invoke(t233506, NM(97), SITE(151775), t233507, uint32_t(5)); }); });
for (Walk t233508(listed({Value(0.12), Value(0.9)})); t233508.next();) { Value a2_90414 = t233508.now();
(void)({ const Value t233509 = p_90408; ({ const Value t233510[] = {a2_90414, Value(0.735), Value(0.12), Value(0.07), TX(14603)}; invoke(t233509, NM(97), SITE(151776), t233510, uint32_t(5)); }); });
}
(void)({ const Value t233511 = p_90408; ({ const Value t233512[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(14604)}; invoke(t233511, NM(97), SITE(151777), t233512, uint32_t(5)); }); });
(void)({ const Value t233513 = p_90408; ({ const Value t233514[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(14605), Value(0.008)}; invoke(t233513, NM(156), SITE(151778), t233514, uint32_t(3)); }); });
(void)({ const Value t233515 = p_90408; ({ const Value t233516[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t233517 = p_90408; ({ const Value t233518[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(14606)}), listed({Value(1.0), TX(14607)})}; invoke(t233517, NM(192), SITE(151779), t233518, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t233515, NM(97), SITE(151780), t233516, uint32_t(7)); }); });
(void)({ const Value t233519 = p_90408; ({ const Value t233520[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(14608), Value(1.0), Value(0.02)}; invoke(t233519, NM(97), SITE(151781), t233520, uint32_t(7)); }); });
(void)({ const Value t233521 = p_90408; ({ const Value t233522[] = {TX(14609), Value(0.19), Value(0.99), Value(0.036), TX(13105)}; invoke(t233521, NM(93), SITE(151782), t233522, uint32_t(5)); }); });
(void)({ const Value t233523 = p_90408; ({ const Value t233524[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_4425}; invoke(t233523, NM(80), SITE(151783), t233524, uint32_t(4)); }); });
(void)({ const Value t233525 = p_90408; ({ const Value t233526[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_4425}; invoke(t233525, NM(80), SITE(151784), t233526, uint32_t(4)); }); });
double w_90411 = (truthy(get(s2_90410, NM(335), SITE(151785))) ? (num(t_90409) * 31.0) : 0.4); double r_90412 = 0.062;
(void)({ const Value t233527 = p_90408; ({ const Value t233528[] = {Value(0.36), Value((0.975 - r_90412)), Value(0.07), Value((2.0 * r_90412)), TX(5704), Value(1.0), Value(0.008)}; invoke(t233527, NM(97), SITE(151786), t233528, uint32_t(7)); }); });
{ double n3_90415 = 0.0;
for (; (n3_90415 < 3.0); (n3_90415 = (n3_90415 + 1.0))) {
{
double y_90416 = (0.975 + ((std::sin((w_90411 + (({ double t233530 = n3_90415; (t233530 * num(G.TAU68_4421)); }) / 3.0))) * r_90412) * 0.72));
if ((std::cos((w_90411 + (({ double t233531 = n3_90415; (t233531 * num(G.TAU68_4421)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t233532 = p_90408; ({ const Value t233533[] = {Value(0.425), Value((y_90416 - 0.012)), Value(0.03), Value(0.024), TX(13006)}; invoke(t233532, NM(97), SITE(151787), t233533, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t233534 = p_90408; ({ const Value t233535[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_90410, NM(335), SITE(151788))) ? TX(3939) : TX(14610)), Value(1.0)}; invoke(t233534, NM(97), SITE(151789), t233535, uint32_t(6)); }); });
if (truthy(get(s2_90410, NM(335), SITE(151790)))) {
(void)({ const Value t233536 = p_90408; ({ const Value t233537[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_90411))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_90411))))})}), TX(3780), Value(0.006)}; invoke(t233536, NM(156), SITE(151791), t233537, uint32_t(3)); }); });
}
double X_90413 = (truthy(get(s2_90410, NM(335), SITE(151792))) ? (0.56 - (0.1 * Jmod((num(t_90409) * 0.16), 1.0))) : 0.62);
(void)({ const Value t233538 = p_90408; ({ const Value t233539[] = {Value((X_90413 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(14611)}; invoke(t233538, NM(97), SITE(151793), t233539, uint32_t(5)); }); });
(void)({ const Value t233540 = p_90408; ({ const Value t233541[] = {Value(X_90413), Value(0.905), Value(0.1), Value(0.07), TX(3690)}; invoke(t233540, NM(97), SITE(151794), t233541, uint32_t(5)); }); });
(void)({ const Value t233542 = p_90408; ({ const Value t233543[] = {listed({listed({Value(X_90413), Value(0.965)}), listed({Value((X_90413 - 0.035)), Value(0.968)})}), TX(3466), Value(0.016)}; invoke(t233542, NM(156), SITE(151795), t233543, uint32_t(3)); }); });
(void)({ const Value t233544 = p_90408; ({ const Value t233545[] = {Value(X_90413), Value(0.77), Value(0.15), Value(0.085), TX(14612)}; invoke(t233544, NM(97), SITE(151796), t233545, uint32_t(5)); }); });
(void)({ const Value t233546 = p_90408; ({ const Value t233547[] = {Value((X_90413 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL8_4442, Value(0.01)}; invoke(t233546, NM(80), SITE(151797), t233547, uint32_t(6)); }); });
(void)({ const Value t233548 = p_90408; ({ const Value t233549[] = {Value((X_90413 + 0.05)), Value(0.81), Value(0.01), G.STEEL8_4442, Value(0.0)}; invoke(t233548, NM(80), SITE(151798), t233549, uint32_t(5)); }); });
(void)({ const Value t233550 = p_90408; ({ const Value t233551[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(14613), Value(1.0), Value(0.02)}; invoke(t233550, NM(97), SITE(151799), t233551, uint32_t(7)); }); });
(void)({ const Value t233552 = p_90408; ({ const Value t233553[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL8_4442}; invoke(t233552, NM(97), SITE(151800), t233553, uint32_t(5)); }); });
(void)({ const Value t233554 = p_90408; ({ const Value t233555[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL8_4442, Value(0.01)}; invoke(t233554, NM(80), SITE(151801), t233555, uint32_t(6)); }); });
(void)({ const Value t233556 = p_90408; ({ const Value t233557[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3690), Value(0.016)}; invoke(t233556, NM(215), SITE(151802), t233557, uint32_t(3)); }); });
(void)({ const Value t233558 = p_90408; ({ const Value t233559[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN4_4439}; invoke(t233558, NM(571), SITE(151803), t233559, uint32_t(2)); }); });
if (truthy(get(s2_90410, NM(335), SITE(151804)))) {
{
(void)({ const Value t233560 = p_90408; ({ const Value t233561[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t233560, NM(280), SITE(151805), t233561, uint32_t(6)); }); });
{ double n3_90417 = 0.0;
for (; (n3_90417 < 4.0); (n3_90417 = (n3_90417 + 1.0))) {
{
Value u_90418 = f45(t_90409, 1.3, n3_90417, Value(4.0), undefined);
(void)({ const Value t233563 = p_90408; ({ const Value t233564[] = {Value(((X_90413 - 0.03) + (num(u_90418) * 0.05))), Value((0.95 - (num(u_90418) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_90417) & i32(1.0))))), Value(n3_90417), Value((n3_90417 + 4.4)), TX(14614), Value(0.005)}; invoke(t233563, NM(146), SITE(151806), t233564, uint32_t(7)); }); });
}
} }
}
}
{ double n3_90419 = 0.0;
for (; (n3_90419 < 7.0); (n3_90419 = (n3_90419 + 1.0))) {
(void)({ const Value t233566 = p_90408; ({ const Value t233567[] = {Value((0.4 + (n3_90419 * 0.045))), Value(0.745), Value(0.013), Value(n3_90419), Value((n3_90419 + 4.0)), TX(14615), Value(0.004)}; invoke(t233566, NM(146), SITE(151807), t233567, uint32_t(7)); }); });
} }
return undefined;
}
// function 144853
Value w16620(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90580 = c[0]; 
double a2_90581 = (truthy(get(get(c2_90580, NM(81), SITE(152091)), NM(3194), SITE(152092))) ? 0.5 : (num(get(c2_90580, NM(93), SITE(152090))) * 1.9)); double R3_90582 = 1.08; double Y_90583 = ({ Value t234032 = get(get(c2_90580, NM(2067), SITE(152093)), NM(799), SITE(152094)); (num(t234032) - ({ double t234031 = (G.HIGH5_4430 - 0.45); (t234031 * num(get(get(c2_90580, NM(2067), SITE(152095)), NM(107), SITE(152096)))); })); });
(void)({ const Value t234033 = get(c2_90580, NM(571), SITE(152097)); ({ const Value t234034[] = {({ const Value t234035 = c2_90580; ({ const Value t234036[] = {get(get(c2_90580, NM(601), SITE(152098)), NM(2016), SITE(152099))}; invoke(t234035, NM(76), SITE(152100), t234036, uint32_t(1)); }); }), Value(Y_90583), Value(function(w16621, "", 1, {Value(a2_90581), Value(R3_90582)}, 2))}; invoke(t234033, NM(6), SITE(152101), t234034, uint32_t(3)); }); });
return undefined;
}
// function 144871
Value w16625(const Call& c) { (void)c;   const Value c2_90595 = c.fn->held_()[0];  Value p_90596 = c[0]; 
return ({ const Value t234054 = p_90596; ({ const Value t234055[] = {Value(0.36), Value(0.685), Value(function(w16626, "", 1, {c2_90595}, 2))}; invoke(t234054, NM(404), SITE(152112), t234055, uint32_t(3)); }); });
}
// function 145353
Value w16762(const Call& c) { (void)c;   const Value d_90822 = c.fn->held_()[0];  Value q2_90829 = c[0]; 
return Value((num(q2_90829) * (0.2 + (0.8 * num(d_90822)))));
}
// function 145705
Value w16771(const Call& c) { Globals& G = *now_; (void)c;   const Value u_90852 = c.fn->held_()[0]; Box* n3_90851 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_90854 = c[0]; 
(void)({ const Value t234715 = get(p_90854, NM(0), SITE(152636)); invoke(t234715, NM(54), SITE(152637), nullptr, uint32_t(0)); });
(void)({ const Value t234716 = get(p_90854, NM(0), SITE(152638)); invoke(t234716, NM(132), SITE(152639), nullptr, uint32_t(0)); });
(void)({ const Value t234717 = get(p_90854, NM(0), SITE(152640)); ({ const Value t234718[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_90852)))), Value(0.6), Value(1.0)}; invoke(t234717, NM(227), SITE(152641), t234718, uint32_t(4)); }); });
(void)({ const Value t234719 = get(p_90854, NM(0), SITE(152642)); invoke(t234719, NM(254), SITE(152643), nullptr, uint32_t(0)); });
(void)({ const Value t234720 = p_90854; ({ const Value t234721[] = {TX(14752), ({ Value t234722 = listed({TX(14753), TX(3561), TX(3852)}); element(t234722, n3_90851->v); }), G.INK12_4493, Value(0.01)}; invoke(t234720, NM(755), SITE(152644), t234721, uint32_t(4)); }); });
(void)({ const Value t234723 = p_90854; ({ const Value t234724[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t234725 = listed({TX(14754), TX(3854), TX(3543)}); element(t234725, n3_90851->v); }), G.INK12_4493, Value(0.01)}; invoke(t234723, NM(80), SITE(152645), t234724, uint32_t(6)); }); });
(void)({ const Value t234726 = p_90854; ({ const Value t234727[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t234728 = listed({TX(14755), TX(14756), TX(4184)}); element(t234728, n3_90851->v); }), Value(0.05)}; invoke(t234726, NM(146), SITE(152646), t234727, uint32_t(7)); }); });
(void)({ const Value t234729 = get(p_90854, NM(0), SITE(152647)); invoke(t234729, NM(61), SITE(152648), nullptr, uint32_t(0)); });
return undefined;
}
// function 145988
Value w16819(const Call& c) { (void)c;     Value p2_90988 = c[0]; 
(void)({ const Value t235111 = p2_90988; ({ const Value t235112[] = {TX(14820), TX(14821)}; invoke(t235111, NM(755), SITE(152928), t235112, uint32_t(2)); }); });
(void)({ const Value t235113 = p2_90988; ({ const Value t235114[] = {TX(14820), Value(0.0), TX(14822), Value(0.003)}; invoke(t235113, NM(755), SITE(152929), t235114, uint32_t(4)); }); });
return undefined;
}
// plan 147189
Value w16981(const Call& c) { (void)c;     Value i_91399 = c[0]; Value wide3_91400 = c[1]; Value G14_91401 = c[2]; 
return made(SHAPE(1982), {Value(array()), Value(object()), get(G14_91401, NM(99), SITE(153761)), Value((num(get(G14_91401, NM(99), SITE(153762))) - 2.2)), add(get(G14_91401, NM(99), SITE(153763)), Value(2.2)), Value((num(get(G14_91401, NM(99), SITE(153764))) - 2.6)), Value((num(get(G14_91401, NM(99), SITE(153765))) - 1.35))});
}
// function 147282
Value w16995(const Call& c) { (void)c;   const Value what_91451 = c.fn->held_()[0];  Value p3_91457 = c[0]; 
return ({ const Value t236522[] = {p3_91457}; call(what_91451, undefined, t236522, uint32_t(1)); });
}
// nuts 148117
Value w17072(const Call& c) { Globals& G = *now_; (void)c;     Value p_91657 = c[0]; Value x_91658 = c[1]; Value y_91659 = c[2]; Value t_91660 = c[3]; Value t236877 = c[4]; if (t236877.undef()) t236877 = Value(0.054); Value r_91661 = t236877; Value one7_91662 = c[5]; 
if (truthy(one7_91662)) {
{
if (less(t_91660, Value(0.8), 0)) {
(void)({ const Value t236878 = p_91657; ({ const Value t236879[] = {x_91658, y_91659, Value(0.02), TX(3466), Value(0.8)}; invoke(t236878, NM(80), SITE(154061), t236879, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_91663 = 0.0;
for (; (n3_91663 < 5.0); (n3_91663 = (n3_91663 + 1.0))) {
if (less(t_91660, Value(({ double t236881 = (n3_91663 + 1.0); (t236881 * G.NUT_4624); })), 0)) {
{
double a2_91664 = ((({ double t236882 = n3_91663; (t236882 * num(G.TAU73_4621)); }) / 5.0) + 0.3);
(void)({ const Value t236883 = p_91657; ({ const Value t236884[] = {add(x_91658, Value((std::cos(a2_91664) * num(r_91661)))), add(y_91659, Value((std::sin(a2_91664) * num(r_91661)))), Value(0.012), TX(3466), Value(0.6)}; invoke(t236883, NM(80), SITE(154062), t236884, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 148491
Value w17088(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91694 = c.fn->held_()[0];  Value t_91708 = c[0]; 
return ({ const Value t236935 = a2_91694; ({ const Value t236936[] = {Value(({ double t236937 = G.HALF7_4637; Jmax(t236937, num(add(t_91708, Value(G.HALF7_4637)))); }))}; invoke(t236935, NM(6), SITE(154108), t236936, uint32_t(1)); }); });
}
// function 148839
Value w17108(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91736 = c.fn->held_()[0]; const bool run9_91739 = truthy(c.fn->held_()[1]);  Value p2_91742 = c[0]; 
(void)({ const Value t236967 = p2_91742; ({ const Value t236968[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t236967, NM(281), SITE(154125), t236968, uint32_t(3)); }); });
(void)({ const Value t236969[] = {p2_91742, made(SHAPE(2383), {t_91736, Value(run9_91739), Value(less(t_91736, Value(6.9), 1))})}; call(G.mouse_3760, undefined, t236969, uint32_t(2)); });
return undefined;
}
// at 148902
Value w17127(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91789 = c.fn->held_()[0]; const Value x02_91787 = c.fn->held_()[1]; const Value x12_91788 = c.fn->held_()[2];  Value t_91790 = c[0]; 
bool back4_91791 = less(t_91790, Value((num(get(w_91789, NM(93), SITE(154228))) - 3.4)), 1); Value u_91792 = (back4_91791 ? Value((1.0 - num(({ const Value t237093[] = {Value((((num(t_91790) - num(get(w_91789, NM(93), SITE(154229)))) + 3.4) / 1.2))}; call(G.clamp40_4645, undefined, t237093, uint32_t(1)); })))) : ({ const Value t237094[] = {Value(((num(t_91790) - 0.8) / 1.2))}; call(G.clamp40_4645, undefined, t237094, uint32_t(1)); })); Value x_91793 = ({ const Value t237095[] = {add(x02_91787, Value(0.2)), x12_91788, u_91792}; call(G.mix27_4646, undefined, t237095, uint32_t(3)); }); bool sit2_91794 = (!back4_91791 && less(t_91790, Value(2.0), 1));
return made(SHAPE(2388), {({ const Value t237096 = w_91789; ({ const Value t237097[] = {t_91790}; invoke(t237096, NM(6), SITE(154230), t237097, uint32_t(1)); }); }), made(SHAPE(2389), {Value(1.0)}), listed({Value(function(w17128, "", 1, {x_91793, t_91790, Value(sit2_91794), u_91792, Value(back4_91791)}, 2))})});
}
// function 149045
Value w17169(const Call& c) { (void)c;   const Value u_91916 = c.fn->held_()[0]; const Value t_91913 = c.fn->held_()[1];  Value p_91917 = c[0]; 
return ({ const Value t237415 = p_91917; ({ const Value t237416[] = {u_91916, Value(0.0), Value(function(w17170, "", 1, {t_91913}, 2))}; invoke(t237415, NM(404), SITE(154492), t237416, uint32_t(3)); }); });
}
// function 149045
Value w17170(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91913 = c.fn->held_()[0];  Value p2_91918 = c[0]; 
return ({ const Value t237417[] = {p2_91918, made(SHAPE(2332), {t_91913, Value((less(t_91913, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_3762, undefined, t237417, uint32_t(2)); });
}
// function 149177
Value w17210(const Call& c) { Globals& G = *now_; (void)c;     Value r_92036 = c[0]; 
return listed({r_92036, ({ const Value t237717 = global(NM(2), SITE(154731)); ({ const Value t237718[] = {({ const Value t237719 = get(element(G.OWN9_4603, r_92036), NM(3694), SITE(154732)); truthy(t237719) ? t237719 : Value(object()); })}; invoke(t237717, NM(415), SITE(154733), t237718, uint32_t(1)); }); })});
}
// constructor 149942
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92285 = c[0]; Value t238503 = c[1]; if (t238503.undef()) t238503 = Value(object()); Value host4_92286 = t238503; 
(void)({ const Value t238505 = (truthy(el2_92285) ? ({ const Value t238504[] = {el2_92285, null, null}; construct(G.Surface_129, t238504, uint32_t(3)); }) : null); set(self, NM(81), t238505, SITE(155455)); t238505; });
(void)({ const Value t238506 = host4_92286; set(self, NM(2052), t238506, SITE(155456)); t238506; });
(void)({ const Value t238512 = ({ const Value t238511 = ({ Value t238508; t238508 = ({ const Value t238509 = host4_92286; const Value t238510 = get(t238509, NM(539), SITE(155457)); if (t238510.none()) goto L238507; call(t238510, t238509, nullptr, uint32_t(0)); }); L238507: t238508; }); truthy(t238511) ? t238511 : Value(object()); }); set(self, NM(2341), t238512, SITE(155458)); t238512; });
(void)({ const double t238513 = 0.0; set(self, NM(93), Value(t238513), SITE(155459)); t238513; });
(void)({ const Value t238514 = made(SHAPE(2417), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t238514, SITE(155460)); t238514; });
(void)({ const Value t238515 = null; set(self, NM(479), t238515, SITE(155461)); t238515; });
(void)({ const Value t238516 = construct(G.ShopCar_4383, nullptr, uint32_t(0)); set(self, NM(898), t238516, SITE(155462)); t238516; });
(void)({ const Value t238517 = construct(G.Hall_4390, nullptr, uint32_t(0)); set(self, NM(1546), t238517, SITE(155463)); t238517; });
(void)({ const Value t238518 = Value(object()); set(self, NM(1288), t238518, SITE(155464)); t238518; });
(void)({ const Value t238519 = null; set(self, NM(1904), t238519, SITE(155465)); t238519; });
(void)({ const Value t238520 = null; set(self, NM(392), t238520, SITE(155466)); t238520; });
(void)({ const double t238521 = 2.0; set(self, NM(2230), Value(t238521), SITE(155467)); t238521; });
(void)({ const Value t238522 = Value(object()); set(self, NM(3708), t238522, SITE(155468)); t238522; });
(void)({ const double t238523 = 0.0; set(self, NM(3339), Value(t238523), SITE(155469)); t238523; });
return self;
}
// function 150642
Value w17439(const Call& c) { (void)c;   const Value c3_92653 = c.fn->held_()[0];  Value q2_92654 = c[0]; 
return Value(({ Value t239928 = get(q2_92654, NM(1), SITE(156898)); equal(t239928, get(c3_92653, NM(1), SITE(156899))); }));
}
// play 150658
Value w17444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_92659 = c[0]; Value id_92660 = c[1]; Value room7_92661 = c[2]; Value act5_92662 = c[3]; Value o_92663 = c[4]; 
return ({ const Value t239936 = global(NM(2), SITE(156905)); ({ const Value t239937[] = {Value(function(w17445, "", 0, {room7_92661, next3_92659, id_92660, act5_92662, o_92663, self}, 2)), made(SHAPE(2443), {Value(num(id_92660)), room7_92661, act5_92662, o_92663})}; invoke(t239936, NM(400), SITE(156906), t239937, uint32_t(2)); }); });
}
// function 150880
Value w17480(const Call& c) { (void)c;     Value p2_92759 = c[0]; 
(void)({ const Value t240180 = p2_92759; ({ const Value t240181[] = {TX(15151), TX(15152)}; invoke(t240180, NM(755), SITE(157126), t240181, uint32_t(2)); }); });
for (Walk t240182(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t240182.next();) { const Value t240183 = listOf(t240182.now()); Value a2_92760 = element(t240183, 0.0); Value b_92761 = element(t240183, 1.0); Value c2_92762 = element(t240183, 2.0); Value d_92763 = element(t240183, 3.0);
(void)({ const Value t240184 = p2_92759; ({ const Value t240185[] = {listed({listed({a2_92760, b_92761}), listed({c2_92762, d_92763})}), TX(14627), Value(0.02)}; invoke(t240184, NM(156), SITE(157127), t240185, uint32_t(3)); }); });
}
(void)({ const Value t240186 = p2_92759; ({ const Value t240187[] = {Value(0.42), Value(0.1), Value(0.2), TX(2477)}; invoke(t240186, NM(80), SITE(157128), t240187, uint32_t(4)); }); });
(void)({ const Value t240188 = p2_92759; ({ const Value t240189[] = {Value(0.42), Value(0.1), Value(0.1), TX(2428)}; invoke(t240188, NM(80), SITE(157129), t240189, uint32_t(4)); }); });
return undefined;
}
// quiet 152367
Value w17694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t241983; t241983 = ({ const Value t241984 = get(get(self, NM(3283), SITE(158300)), NM(870), SITE(158301)); if (t241984.none()) goto L241982; invoke(t241984, NM(3701), SITE(158302), nullptr, uint32_t(0)); }); L241982: t241983; });
if (truthy(get(self, NM(1805), SITE(158303)))) {
{
(void)({ const Value t241985 = null; set(self, NM(1805), t241985, SITE(158304)); t241985; });
(void)({ Value t241987; t241987 = ({ const Value t241988 = get(get(self, NM(3283), SITE(158305)), NM(900), SITE(158306)); if (t241988.none()) goto L241986; invoke(t241988, NM(802), SITE(158307), nullptr, uint32_t(0)); }); L241986: t241987; });
}
}
return undefined;
}
// function 153539
Value w17848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H5_94146 = num(c.fn->held_()[0]); const double W6_94145 = num(c.fn->held_()[1]); const double r_94147 = num(c.fn->held_()[2]); const Value q2_94137 = c.fn->held_()[3]; const Value tip2_94144 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p5_94153 = c[0]; 
(void)({ const Value t243742 = p5_94153; ({ const Value t243743[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), TX(15579), G.INK19_4839, Value(0.002)}; invoke(t243742, NM(586), SITE(159759), t243743, uint32_t(7)); }); });
double n3_94154 = Jmin(20.0, std::ceil((num(get(q2_94137, NM(1379), SITE(159760))) / 250.0)));
if (less(tip2_94144, Value(0.5), 0)) {
{
(void)({ const Value t243744 = get(p5_94153, NM(0), SITE(159761)); invoke(t243744, NM(54), SITE(159762), nullptr, uint32_t(0)); });
(void)({ const Value t243745 = get(p5_94153, NM(0), SITE(159763)); invoke(t243745, NM(132), SITE(159764), nullptr, uint32_t(0)); });
(void)({ const Value t243746 = get(p5_94153, NM(0), SITE(159765)); ({ const Value t243747[] = {Value((-0.2)), Value((H5_94146 - 0.004)), Value(0.4), Value(0.4)}; invoke(t243746, NM(227), SITE(159766), t243747, uint32_t(4)); }); });
(void)({ const Value t243748 = get(p5_94153, NM(0), SITE(159767)); ({ const Value t243749[] = {Value(0.0), Value(H5_94146), Value((W6_94145 - 0.003)), Value((r_94147 - 0.002)), Value(0.0), Value(0.0), G.TAU80_4838}; invoke(t243748, NM(133), SITE(159768), t243749, uint32_t(7)); }); });
(void)({ const Value t243750 = get(p5_94153, NM(0), SITE(159769)); invoke(t243750, NM(254), SITE(159770), nullptr, uint32_t(0)); });
{ Box* i_94156 = box(Value(0.0));
for (bool t243751 = false;; t243751 = true) { if (t243751) { i_94156 = box(i_94156->v); (i_94156->v = Value((num(i_94156->v) + 1.0)));
 } if (!less(i_94156->v, Value(n3_94154), 0)) break;
(void)({ const Value t243752 = p5_94153; ({ const Value t243753[] = {Value(((num(({ const Value t243754[] = {Value(11.0), i_94156->v}; call(G.hash_29, undefined, t243754, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t243756 = ((H5_94146 + 0.016) + (0.03 * num(({ const Value t243755[] = {Value(12.0), i_94156->v}; call(G.hash_29, undefined, t243755, uint32_t(2)); })))); (t243756 + (0.0016 * num(i_94156->v))); })), Value(function(w17849, "", 1, {Value(reinterpret_cast<uint64_t>(i_94156), 0), self}, 2)), Value(((num(({ const Value t243757[] = {Value(13.0), i_94156->v}; call(G.hash_29, undefined, t243757, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t243752, NM(404), SITE(159771), t243753, uint32_t(4)); }); });
} }
if (truthy(arm3_94138)) {
(void)({ const Value t243758 = self; ({ const Value t243759[] = {p5_94153, arm3_94138, Value((-G.TIN5_4848))}; invoke(t243758, NM(1416), SITE(159772), t243759, uint32_t(3)); }); });
}
(void)({ const Value t243760 = get(p5_94153, NM(0), SITE(159773)); invoke(t243760, NM(61), SITE(159774), nullptr, uint32_t(0)); });
}
}
Value g_94155 = ({ const Value t243761 = p5_94153; ({ const Value t243762[] = {Value((-W6_94145)), Value(0.0), Value(W6_94145), Value(0.0), listed({Value(0.0), TX(15580)}), listed({Value(0.28), TX(15581)}), listed({Value(0.5), TX(15582)}), listed({Value(1.0), TX(15583)})}; invoke(t243761, NM(192), SITE(159775), t243762, uint32_t(8)); }); });
(void)({ const Value t243763 = get(p5_94153, NM(0), SITE(159776)); invoke(t243763, NM(132), SITE(159777), nullptr, uint32_t(0)); });
(void)({ const Value t243764 = get(p5_94153, NM(0), SITE(159778)); ({ const Value t243765[] = {Value((-W6_94145)), Value(H5_94146)}; invoke(t243764, NM(139), SITE(159779), t243765, uint32_t(2)); }); });
(void)({ const Value t243766 = get(p5_94153, NM(0), SITE(159780)); ({ const Value t243767[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t243766, NM(133), SITE(159781), t243767, uint32_t(8)); }); });
(void)({ const Value t243768 = get(p5_94153, NM(0), SITE(159782)); ({ const Value t243769[] = {Value(W6_94145), Value(0.008)}; invoke(t243768, NM(138), SITE(159783), t243769, uint32_t(2)); }); });
(void)({ const Value t243770 = get(p5_94153, NM(0), SITE(159784)); ({ const Value t243771[] = {Value(0.0), Value(0.008), Value(W6_94145), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t243770, NM(133), SITE(159785), t243771, uint32_t(8)); }); });
(void)({ const Value t243772 = get(p5_94153, NM(0), SITE(159786)); invoke(t243772, NM(137), SITE(159787), nullptr, uint32_t(0)); });
(void)({ const Value t243773 = g_94155; set(get(p5_94153, NM(0), SITE(159788)), NM(49), t243773, SITE(159789)); t243773; });
(void)({ const Value t243774 = get(p5_94153, NM(0), SITE(159790)); invoke(t243774, NM(134), SITE(159791), nullptr, uint32_t(0)); });
(void)({ const Value t243775 = p5_94153; ({ const Value t243776[] = {Value(1.0), Value(0.002)}; invoke(t243775, NM(196), SITE(159792), t243776, uint32_t(2)); }); });
for (Walk t243777(listed({Value(0.016), Value((H5_94146 - 0.02))})); t243777.next();) { Value y_94158 = t243777.now();
(void)({ const Value t243778 = p5_94153; ({ const Value t243779[] = {listed({listed({Value(((-W6_94145) + 0.002)), y_94158}), listed({Value(((-W6_94145) * 0.5)), Value((num(y_94158) - 0.008))}), listed({Value(0.0), Value((num(y_94158) - 0.011))}), listed({Value((W6_94145 * 0.5)), Value((num(y_94158) - 0.008))}), listed({Value((W6_94145 - 0.002)), y_94158})}), TX(3561), Value(0.0032)}; invoke(t243778, NM(156), SITE(159793), t243779, uint32_t(3)); }); });
}
(void)({ const Value t243780 = p5_94153; ({ const Value t243781[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3708), G.INK19_4839, Value(0.0013)}; invoke(t243780, NM(571), SITE(159794), t243781, uint32_t(4)); }); });
(void)({ const Value t243782[] = {p5_94153, TX(3797), Value((-0.05)), Value(0.048), Value(0.0162), TX(15495), Value(0.0024)}; call(G.hand3_4834, undefined, t243782, uint32_t(7)); });
(void)({ const Value t243783 = get(p5_94153, NM(0), SITE(159795)); invoke(t243783, NM(132), SITE(159796), nullptr, uint32_t(0)); });
(void)({ const Value t243784 = get(p5_94153, NM(0), SITE(159797)); ({ const Value t243785[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), Value(0.0), Value(M_PI), G.TAU80_4838, Value(false)}; invoke(t243784, NM(133), SITE(159798), t243785, uint32_t(8)); }); });
(void)({ const Value t243786 = TX(15584); set(get(p5_94153, NM(0), SITE(159799)), NM(131), t243786, SITE(159800)); t243786; });
(void)({ const double t243787 = 0.003; set(get(p5_94153, NM(0), SITE(159801)), NM(135), Value(t243787), SITE(159802)); t243787; });
(void)({ const Value t243788 = get(p5_94153, NM(0), SITE(159803)); invoke(t243788, NM(136), SITE(159804), nullptr, uint32_t(0)); });
if (less(tip2_94144, Value(0.5), 3)) {
{
(void)({ const Value t243789 = p5_94153; ({ const Value t243790[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), TX(15585), G.INK19_4839, Value(0.002)}; invoke(t243789, NM(586), SITE(159805), t243790, uint32_t(7)); }); });
(void)({ const Value t243791 = p5_94153; ({ const Value t243792[] = {Value(0.0), Value(H5_94146), Value((W6_94145 * 0.99)), Value(0.0), Value(0.0), G.INK19_4839, Value(0.001)}; invoke(t243791, NM(146), SITE(159806), t243792, uint32_t(7)); }); });
}
}
return undefined;
}
// function 153699
Value w17861(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94194 = c[0]; 
(void)({ const Value t243907 = p3_94194; ({ const Value t243908[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t243907, NM(281), SITE(159895), t243908, uint32_t(4)); }); });
(void)({ const Value t243909 = p3_94194; ({ const Value t243910[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_4864, Value(0.0135)}; invoke(t243909, NM(146), SITE(159896), t243910, uint32_t(7)); }); });
(void)({ const Value t243911 = p3_94194; ({ const Value t243912[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(15594), Value(0.009)}; invoke(t243911, NM(146), SITE(159897), t243912, uint32_t(7)); }); });
(void)({ const Value t243913 = p3_94194; ({ const Value t243914[] = {TX(15595), ({ const Value t243915 = p3_94194; ({ const Value t243916[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(15468)}), listed({Value(0.4), TX(15596)}), listed({Value(1.0), TX(15597)})}; invoke(t243915, NM(192), SITE(159898), t243916, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t243913, NM(755), SITE(159899), t243914, uint32_t(4)); }); });
(void)({ const Value t243917 = p3_94194; ({ const Value t243918[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(15598), G.INK20_4864, Value(0.0014)}; invoke(t243917, NM(586), SITE(159900), t243918, uint32_t(7)); }); });
(void)({ const Value t243919 = p3_94194; ({ const Value t243920[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(15472), Value(0.0)}; invoke(t243919, NM(586), SITE(159901), t243920, uint32_t(6)); }); });
return undefined;
}
// function 153758
Value w17872(const Call& c) { (void)c;   const Value z_94236 = c.fn->held_()[0]; const Value top2_94241 = c.fn->held_()[1];  Value o2_94247 = c[0]; 
return Value(less(({ Value t244022 = ({ Value t244021 = element(z_94236, o2_94247); add(t244021, element(z_94236, add(o2_94247, Value(1.0)))); }); add(t244022, element(z_94236, add(o2_94247, Value(2.0)))); }), top2_94241, 3));
}
// bands 153881
Value w17885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94346 = c[0]; Value a2_94347 = c[1]; Value b_94348 = c[2]; Value sway_94349 = c[3]; 
double n3_94350 = Jmin(10.0, num(lengthOf(get(get(self, NM(755), SITE(160052)), NM(2145), SITE(160053)), SITE(160054))));
(void)({ const Value t244211 = p_94346; ({ const Value t244212[] = {a2_94347, b_94348, Value(function(w17886, "", 1, {Value(n3_94350)}, 2)), sway_94349}; invoke(t244211, NM(404), SITE(160055), t244212, uint32_t(4)); }); });
return undefined;
}
// back 154412
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value p_94643 = c[0]; Value w_94644 = c[1]; Value h4_94645 = c[2]; 
(void)({ const Value t244922 = p_94643; ({ const Value t244923[] = {Value((-0.1)), Value(0.0), add(w_94644, Value(0.2)), add(h4_94645, Value(0.1)), TX(15720), Value(0.0)}; invoke(t244922, NM(97), SITE(160382), t244923, uint32_t(6)); }); });
(void)({ const Value t244924 = p_94643; ({ const Value t244925[] = {Value((-0.1)), Value(0.0), add(w_94644, Value(0.2)), Value(0.8), TX(15721), Value(0.0)}; invoke(t244924, NM(97), SITE(160383), t244925, uint32_t(6)); }); });
(void)({ const Value t244926 = p_94643; ({ const Value t244927[] = {Value((-0.1)), Value(0.8), add(w_94644, Value(0.2)), Value(0.03), TX(15722), Value(0.0)}; invoke(t244926, NM(97), SITE(160384), t244927, uint32_t(6)); }); });
{ double a2_94646 = 0.4;
for (; less(Value(a2_94646), w_94644, 0); (void)(a2_94646 = (a2_94646 + 1.2))) {
(void)({ const Value t244929 = p_94643; ({ const Value t244930[] = {listed({listed({Value(a2_94646), Value(0.83)}), listed({Value(a2_94646), h4_94645})}), TX(15723), Value(0.01)}; invoke(t244929, NM(156), SITE(160385), t244930, uint32_t(3)); }); });
} }
(void)({ const Value t244931 = p_94643; ({ const Value t244932[] = {Value(0.5), Value(1.05), Value(function(w17961, "", 1, {}, 2))}; invoke(t244931, NM(404), SITE(160386), t244932, uint32_t(3)); }); });
(void)({ const Value t244933 = p_94643; ({ const Value t244934[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(15724), G.INK21_4886, Value(0.01)}; invoke(t244933, NM(97), SITE(160387), t244934, uint32_t(7)); }); });
(void)({ const Value t244935 = p_94643; ({ const Value t244936[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(15678), Value(0.014)}; invoke(t244935, NM(156), SITE(160388), t244936, uint32_t(3)); }); });
(void)({ const Value t244937 = p_94643; ({ const Value t244938[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(13003), Value(0.008)}; invoke(t244937, NM(156), SITE(160389), t244938, uint32_t(3)); }); });
(void)({ const Value t244939 = p_94643; ({ const Value t244940[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(13003), Value(0.008)}; invoke(t244939, NM(156), SITE(160390), t244940, uint32_t(3)); }); });
(void)({ const Value t244941[] = {p_94643, w_94644, TX(15725), Value(0.06)}; call(G.tarmac2_4907, undefined, t244941, uint32_t(4)); });
return undefined;
}
// cash 154453
Value w17970(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94663 = c[0]; 
return made(SHAPE(2503), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.6), TX(4128), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4128), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(674), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(674), Value((-2.0)), Value(0.4)})}), Value(function(w17971, "back", 3, {}, 2)), Value(function(w17972, "live", 2, {q2_94663}, 2))});
}
// live 154586
Value w17992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_94718 = c.fn->held_()[0];  Value p_94726 = c[0]; Value t_94727 = c[1]; 
double a2_94728 = 4.9; double l_94729 = ((a2_94728 - (num(({ const Value t245112[] = {get(q2_94718, NM(3004), SITE(160460))}; call(G.long2_4898, undefined, t245112, uint32_t(1)); })) / 2.0)) - 0.25); double up6_94730 = (num(({ const Value t245113[] = {t_94727, Value(4.6), Value(5.4)}; call(G.st3_4843, undefined, t245113, uint32_t(3)); })) * 0.75); Value c2_94731 = ({ const Value t245114[] = {self, get(q2_94718, NM(3004), SITE(160461)), get(p_94726, NM(107), SITE(160462))}; call(G.sheeted_4919, undefined, t245114, uint32_t(3)); });
(void)({ const Value t245115 = p_94726; ({ const Value t245116[] = {Value(a2_94728), Value((num(({ const Value t245117[] = {get(q2_94718, NM(3004), SITE(160463))}; call(G.long2_4898, undefined, t245117, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t245115, NM(281), SITE(160464), t245116, uint32_t(4)); }); });
if (truthy(up6_94730)) {
(void)({ const Value t245118[] = {p_94726, get(q2_94718, NM(3004), SITE(160465)), Value(a2_94728), Value(1.0)}; call(G.auto_4900, undefined, t245118, uint32_t(4)); });
}
double lift6_94732 = ((l_94729 + 0.1) + (0.9 * up6_94730));
if (truthy(up6_94730)) {
{
(void)({ const Value t245119 = get(p_94726, NM(0), SITE(160466)); invoke(t245119, NM(54), SITE(160467), nullptr, uint32_t(0)); });
(void)({ const Value t245120 = get(p_94726, NM(0), SITE(160468)); invoke(t245120, NM(132), SITE(160469), nullptr, uint32_t(0)); });
(void)({ const Value t245121 = get(p_94726, NM(0), SITE(160470)); ({ const Value t245122[] = {Value((lift6_94732 + (0.3 * up6_94730))), Value((-0.3))}; invoke(t245121, NM(139), SITE(160471), t245122, uint32_t(2)); }); });
(void)({ const Value t245123 = get(p_94726, NM(0), SITE(160472)); ({ const Value t245124[] = {Value((lift6_94732 + (0.75 * up6_94730))), Value(0.55)}; invoke(t245123, NM(138), SITE(160473), t245124, uint32_t(2)); }); });
(void)({ const Value t245125 = get(p_94726, NM(0), SITE(160474)); ({ const Value t245126[] = {Value((l_94729 + 0.2)), Value(1.05)}; invoke(t245125, NM(138), SITE(160475), t245126, uint32_t(2)); }); });
(void)({ const Value t245127 = get(p_94726, NM(0), SITE(160476)); ({ const Value t245128[] = {Value((l_94729 - 0.4)), Value(2.6)}; invoke(t245127, NM(138), SITE(160477), t245128, uint32_t(2)); }); });
(void)({ const Value t245129 = get(p_94726, NM(0), SITE(160478)); ({ const Value t245130[] = {Value(11.0), Value(2.6)}; invoke(t245129, NM(138), SITE(160479), t245130, uint32_t(2)); }); });
(void)({ const Value t245131 = get(p_94726, NM(0), SITE(160480)); ({ const Value t245132[] = {Value(11.0), Value((-0.3))}; invoke(t245131, NM(138), SITE(160481), t245132, uint32_t(2)); }); });
(void)({ const Value t245133 = get(p_94726, NM(0), SITE(160482)); invoke(t245133, NM(137), SITE(160483), nullptr, uint32_t(0)); });
(void)({ const Value t245134 = get(p_94726, NM(0), SITE(160484)); invoke(t245134, NM(254), SITE(160485), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245135[] = {p_94726, Value(a2_94728), Value(0.0), Value(function(w17993, "", 2, {c2_94731}, 2))}; call(G.px2_4769, undefined, t245135, uint32_t(4)); });
if (truthy(up6_94730)) {
{
(void)({ const Value t245136 = get(p_94726, NM(0), SITE(160486)); invoke(t245136, NM(61), SITE(160487), nullptr, uint32_t(0)); });
(void)({ const Value t245137 = p_94726; ({ const Value t245138[] = {listed({listed({Value((lift6_94732 + (0.3 * up6_94730))), Value((-0.02))}), listed({Value((lift6_94732 + (0.75 * up6_94730))), Value(0.55)}), listed({Value((l_94729 + 0.25)), Value(1.05)}), listed({Value((l_94729 + 0.12)), Value(0.92)}), listed({Value((l_94729 + 0.3)), Value(0.62)})}), TX(15740), G.INK21_4886}; invoke(t245137, NM(571), SITE(160488), t245138, uint32_t(3)); }); });
}
}
double f3_94733 = ({ double t245140 = (0.05 * num(({ const Value t245139[] = {Value((num(t_94727) * 3.1))}; call(G.sin9_4891, undefined, t245139, uint32_t(1)); }))); (t245140 * (less(t_94727, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t245141 = p_94726; ({ const Value t245142[] = {listed({listed({Value(((a2_94728 + (num(({ const Value t245143[] = {get(q2_94718, NM(3004), SITE(160489))}; call(G.long2_4898, undefined, t245143, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_94728 + (num(({ const Value t245144[] = {get(q2_94718, NM(3004), SITE(160490))}; call(G.long2_4898, undefined, t245144, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_94728 + (num(({ const Value t245145[] = {get(q2_94718, NM(3004), SITE(160491))}; call(G.long2_4898, undefined, t245145, uint32_t(1)); })) / 2.0)) + 0.42) + f3_94733)), Value((0.14 + f3_94733))}), listed({Value(((a2_94728 + (num(({ const Value t245146[] = {get(q2_94718, NM(3004), SITE(160492))}; call(G.long2_4898, undefined, t245146, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(15741), G.INK21_4886}; invoke(t245141, NM(571), SITE(160493), t245142, uint32_t(3)); }); });
(void)({ const Value t245147[] = {p_94726, t_94727, TX(3060), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_94729 - 0.32))}), listed({Value(9.0), Value((l_94729 - 0.32))})}), (less(t_94727, Value(4.4), 0) ? made(SHAPE(532), {TX(47)}) : made(SHAPE(793), {made(SHAPE(1244), {listed({({ const Value t245148[] = {Value(0.2), Value(0.5), Value((up6_94730 / 0.75))}; call(G.mix37_4888, undefined, t245148, uint32_t(3)); }), ({ const Value t245149[] = {Value((-0.5)), Value((-0.36)), Value((up6_94730 / 0.75))}; call(G.mix37_4888, undefined, t245149, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_4897, undefined, t245147, uint32_t(5)); });
return undefined;
}
// function 154868
Value w18041(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94846 = c[0]; 
(void)({ const Value t245469 = p2_94846; ({ const Value t245470[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t245469, NM(281), SITE(160600), t245470, uint32_t(3)); }); });
(void)({ const Value t245471 = p2_94846; ({ const Value t245472[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(2446), Value(0.035)}; invoke(t245471, NM(156), SITE(160601), t245472, uint32_t(3)); }); });
(void)({ const Value t245473 = p2_94846; ({ const Value t245474[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(2446)}; invoke(t245473, NM(97), SITE(160602), t245474, uint32_t(5)); }); });
(void)({ const Value t245475 = p2_94846; ({ const Value t245476[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(14892), G.INK21_4886, Value(0.02)}; invoke(t245475, NM(97), SITE(160603), t245476, uint32_t(7)); }); });
return undefined;
}
// function 156010
Value w18308(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95419 = c[0]; 
return ({ Value t247502 = G.cars5_4944; element(t247502, get(c2_95419, NM(78), SITE(162391))); });
}
// function 157107
Value w18439(const Call& c) { Globals& G = *now_; (void)c;     Value e_95550 = c[0]; 
if (!equal(get(G.S36_4966, NM(288), SITE(163052)), TX(2607))) {
(void)f18436(e_95550);
}
return undefined;
}
// function 157214
Value w18448(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t248235 = ({ const Value t248234 = ({ const Value t248233 = get(get(G.S36_4966, NM(2222), SITE(163086)), NM(2798), SITE(163087)); !truthy(t248233) ? t248233 : Value(!truthy(get(G.tilt_5087, NM(171), SITE(163088)))); }); !truthy(t248234) ? t248234 : Value(!equal(get(G.tilt_5087, NM(494), SITE(163089)), TX(2603))); }); !truthy(t248235) ? t248235 : Value(!equal(get(G.tilt_5087, NM(494), SITE(163090)), TX(189))); }))) {
(void)call(G.tiltNow_5088, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157242
Value w18470(const Call& c) { (void)c;     Value n3_95591 = c[0]; Value v_95592 = c[1]; 
return listed({v_95592, n3_95591});
}
// display 157349
Value w18527(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248665 = ({ const bool t248660 = ((((((((!truthy(get(get(G.S36_4966, NM(1003), SITE(163493)), NM(830), SITE(163494))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163495)), NM(73), SITE(163496)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163497)), NM(1921), SITE(163498)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163499)), NM(233), SITE(163500)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163501)), NM(77), SITE(163502)))) && equal(get(get(G.S36_4966, NM(1003), SITE(163503)), NM(2230), SITE(163504)), Value(2.0))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163505)), NM(18), SITE(163506)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163507)), NM(3784), SITE(163508)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163509)), NM(3785), SITE(163510)))); !t248660 ? Value(t248660) : ({ const Value t248658 = G.TOUCH_5118; ({ const Value t248659[] = {Value(function(w18528, "", 1, {}, 2))}; invoke(t248658, NM(268), SITE(163511), t248659, uint32_t(1)); }); }); }); !truthy(t248665) ? t248665 : ({ const Value t248663 = ({ const Value t248661 = global(NM(2), SITE(163512)); ({ const Value t248662[] = {G.SPEED_70}; invoke(t248661, NM(415), SITE(163513), t248662, uint32_t(1)); }); }); ({ const Value t248664[] = {Value(function(w18529, "", 1, {}, 2))}; invoke(t248663, NM(268), SITE(163514), t248664, uint32_t(1)); }); }); });
}
// first2 157892
Value w18610(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95733 = call(G.things19_5141, undefined, nullptr, uint32_t(0));
return ({ const Value t249101 = ({ const Value t249099 = l_95733; ({ const Value t249100[] = {Value(function(w18611, "", 1, {}, 2))}; invoke(t249099, NM(326), SITE(163879), t249100, uint32_t(1)); }); }); truthy(t249101) ? t249101 : element(l_95733, 0.0); });
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w5, "roadshape.js:52 function"},
{(const void*)w104, "germanykit.js:19 flood"},
{(const void*)w301, "road.js:155 function"},
{(const void*)f311, "road.js:20 keep4"},
{(const void*)f422, "roadcars.js:75 on13"},
{(const void*)w513, "figure.js:193 phone"},
{(const void*)f652, "wildkin.js:48 hands"},
{(const void*)f805, "restplace.js:57 dim6"},
{(const void*)g830, "stationlocal.js:54 function"}, {(const void*)w830, "stationlocal.js:54 function"},
{(const void*)g832, "stationlocal.js:56 function"}, {(const void*)w832, "stationlocal.js:56 function"},
{(const void*)g849, "stationlocal.js:64 function"}, {(const void*)w849, "stationlocal.js:64 function"},
{(const void*)w874, "stationlocal.js:80 function"},
{(const void*)g910, "stationlocal.js:108 roll4"}, {(const void*)w910, "stationlocal.js:108 roll4"},
{(const void*)w1031, "stationwild.js:17 function"},
{(const void*)g1050, "stationwild.js:23 function"}, {(const void*)w1050, "stationwild.js:23 function"},
{(const void*)w1077, "stationwild.js:33 function"},
{(const void*)g1123, "stationwild.js:56 function"}, {(const void*)w1123, "stationwild.js:56 function"},
{(const void*)g1130, "stationwild.js:57 function"}, {(const void*)w1130, "stationwild.js:57 function"},
{(const void*)w1157, "stationwild.js:64 function"},
{(const void*)g1171, "stationrest.js:35 toilet"}, {(const void*)w1171, "stationrest.js:35 toilet"},
{(const void*)w1236, "stationrest.js:71 function"},
{(const void*)w1325, "stationmoon.js:16 function"},
{(const void*)w1413, "stationlife.js:229 function"},
{(const void*)w1443, "roadherd.js:76 tone"},
{(const void*)f1476, "paint.js:100 r"}, {(const void*)w1476, "paint.js:100 r"},
{(const void*)f1496, "carart.js:1181 f3"},
{(const void*)f1519, "carart.js:1235 f3"},
{(const void*)w1525, "carart.js:1236 function"},
{(const void*)w1526, "carart.js:1236 f3"},
{(const void*)w1593, "carart.js:1403 function"},
{(const void*)f1639, "roadcut.js:35 list4"},
{(const void*)w1712, "roadpaint.js:64 function"},
{(const void*)f1743, "roadpaint.js:83 grass2"}, {(const void*)w1743, "roadpaint.js:83 grass2"},
{(const void*)f1782, "skylight.js:15 rays"},
{(const void*)f1893, "roadview.js:309 clod"},
{(const void*)w1905, "roadview.js:324 forest"},
{(const void*)w1952, "roadview.js:405 function"},
{(const void*)f1993, "roadview.js:485 folk3"}, {(const void*)w1993, "roadview.js:485 folk3"},
{(const void*)f2080, "roadview.js:646 headlamp"}, {(const void*)w2080, "roadview.js:646 headlamp"},
{(const void*)w2284, "nevadaview.js:128 function"},
{(const void*)f2366, "nevadaland.js:141 fronts5"}, {(const void*)w2366, "nevadaland.js:141 fronts5"},
{(const void*)f2369, "nevadaland.js:152 stripFronts"},
{(const void*)w2381, "nevadaland.js:165 function"},
{(const void*)w2410, "nevadacity.js:127 function"},
{(const void*)f2449, "africahouses.js:24 q2"},
{(const void*)f2452, "africahouses.js:29 tank"},
{(const void*)f2531, "africamarket.js:63 bazaar"}, {(const void*)w2531, "africamarket.js:63 bazaar"},
{(const void*)f2594, "asiaview.js:145 mist2"},
{(const void*)w2640, "asiaplaces.js:52 function"},
{(const void*)f2667, "asiaplaces.js:110 block3"},
{(const void*)w2671, "asiaplaces.js:120 function"},
{(const void*)f2859, "moonlock.js:49 soon2"},
{(const void*)w2881, "moontown.js:141 fig"},
{(const void*)f2912, "mooncity.js:52 y"},
{(const void*)f3121, "moonlockview.js:67 G14"},
{(const void*)f3123, "moonlockview.js:71 rockRoof"},
{(const void*)f3148, "moonlockview.js:121 lockPanels"},
{(const void*)f3179, "dreamview.js:34 span6"},
{(const void*)w3294, "japantokyo.js:96 function"},
{(const void*)f3364, "japantokyo.js:203 r"},
{(const void*)w3441, "japansights.js:83 function"},
{(const void*)f3516, "gallery.js:13 build3"},
{(const void*)w3691, "form3.js:180 function"},
{(const void*)w3711, "houses.js:28 body"},
{(const void*)f3756, "lineup.js:42 bone2"},
{(const void*)w3866, "solid.js:10 function"},
{(const void*)w3952, "solid.js:70 function"},
{(const void*)w3969, "solid.js:76 function"},
{(const void*)w4023, "traffic.js:19 function"},
{(const void*)f4089, "traffic.js:677 roofglass"},
{(const void*)f4237, "stage.js:18 print"},
{(const void*)w4274, "builder.js:105 function"},
{(const void*)f4313, "builder.js:20 bodily"}, {(const void*)w4313, "builder.js:20 bodily"},
{(const void*)w4342, "builder.js:57 idle"},
{(const void*)f4379, "career.js:178 pay"}, {(const void*)w4379, "career.js:178 pay"},
{(const void*)w4411, "career.js:335 function"},
{(const void*)w4465, "career.js:604 run7"},
{(const void*)w4476, "career.js:633 function"},
{(const void*)f4490, "career.js:662 nextRound"},
{(const void*)f4558, "career.js:830 car3"}, {(const void*)w4558, "career.js:830 car3"},
{(const void*)w4575, "career.js:843 function"},
{(const void*)w4776, "shopollie.js:89 function"},
{(const void*)w4807, "shopollie.js:161 view"},
{(const void*)w4914, "shophome.js:72 function"},
{(const void*)w4938, "shopshed.js:26 function"},
{(const void*)f5000, "shopshed.js:197 stops"}, {(const void*)w5000, "shopshed.js:197 stops"},
{(const void*)w5180, "shopacts.js:73 at"},
{(const void*)w5203, "shopacts.js:105 function"},
{(const void*)f5237, "shoplines.js:39 choose2"},
{(const void*)w5303, "shopbig.js:12 function"},
{(const void*)w5304, "shopbig.js:12 function"},
{(const void*)w5557, "motion.js:101 line"},
{(const void*)w5610, "draw.js:104 read"},
{(const void*)w5664, "draw.js:207 setCar"},
{(const void*)w5669, "draw.js:222 constructor"},
{(const void*)w5795, "dials2.js:267 function"},
{(const void*)w5831, "dials2.js:354 live"},
{(const void*)w5847, "dials2.js:384 back"},
{(const void*)f5859, "dials2.js:412 arc2"},
{(const void*)w5898, "dials.js:66 path"},
{(const void*)w5966, "dials.js:215 back"},
{(const void*)w6153, "leafwork.js:11 inside"},
{(const void*)w6194, "water.js:30 sill"},
{(const void*)w6195, "water.js:41 pick"},
{(const void*)w6209, "water.js:64 function"},
{(const void*)w6249, "germanyview.js:86 VINES"},
{(const void*)w6268, "germanyview.js:99 function"},
{(const void*)w6283, "germanchurches.js:11 function"},
{(const void*)w6334, "germanydom.js:52 people"},
{(const void*)w6427, "alpsview.js:123 calves"},
{(const void*)w6603, "germanyland.js:58 function"},
{(const void*)w6611, "germanyland.js:65 function"},
{(const void*)w6671, "germanylittles.js:10 function"},
{(const void*)w6689, "germanylittles.js:48 maytree"},
{(const void*)w6713, "germanylittles.js:91 function"},
{(const void*)w6958, "roadhand.js:11 lane"},
{(const void*)w7018, "traffic.js:48 night"},
{(const void*)w7061, "figure.js:24 work"},
{(const void*)w7119, "figure.js:83 wipe"},
{(const void*)w7152, "figure.js:116 balance"},
{(const void*)w7160, "figure.js:125 gunup"},
{(const void*)w7273, "roadside.js:95 verge"},
{(const void*)w7364, "roadstop.js:111 step"},
{(const void*)w7371, "roadstop.js:123 park"},
{(const void*)w7457, "stationrest.js:25 seats"},
{(const void*)w7467, "stationrest.js:32 function"},
{(const void*)w7775, "stationlife.js:256 cooler"},
{(const void*)w7805, "stationlife.js:260 siren"},
{(const void*)w8014, "roadage.js:53 function"},
{(const void*)w8026, "roadage.js:67 looks"},
{(const void*)f8049, "roadage.js:90 far6"}, {(const void*)w8049, "roadage.js:90 far6"},
{(const void*)w8099, "roadpaint.js:6 clamp8"},
{(const void*)w8134, "cloudpaint.js:119 arc"},
{(const void*)w8292, "wild.js:95 function"},
{(const void*)w8352, "weatherview.js:78 function"},
{(const void*)f8363, "weatherview.js:93 all6"},
{(const void*)w8403, "light.js:29 function"},
{(const void*)w8408, "light.js:47 function"},
{(const void*)w8503, "roadview.js:145 dodges"},
{(const void*)w8586, "alpsvillage.js:16 has"},
{(const void*)w8637, "alpsland.js:17 near23"},
{(const void*)w8745, "alpslittles.js:75 icerink"},
{(const void*)w8752, "alps.js:4 warm6"},
{(const void*)w8761, "alps.js:23 rock"},
{(const void*)w8848, "nevadaview.js:186 crater"},
{(const void*)w8925, "nevadaview.js:293 function"},
{(const void*)w8977, "nevadaland.js:31 utahjuniper"},
{(const void*)w8989, "nevadaland.js:97 hue"},
{(const void*)w9187, "nevadasights.js:135 function"},
{(const void*)w9213, "nevadasights.js:163 function"},
{(const void*)w9233, "nevadalittles.js:21 table5"},
{(const void*)w9338, "nevadalittles.js:153 petrilogs"},
{(const void*)w9367, "nevadalittles.js:190 blowntire"},
{(const void*)f9389, "nevadacity.js:51 c0"},
{(const void*)w9435, "nevada.js:4 hot"},
{(const void*)w9452, "africaplants.js:3 set5"},
{(const void*)w9543, "africalittles.js:33 elephants"},
{(const void*)f9648, "africaview.js:19 arm3"},
{(const void*)w9757, "stalls.js:24 streetAll"},
{(const void*)w9805, "africamarket.js:38 coconuts"},
{(const void*)w9875, "asiaview.js:53 bamboo"},
{(const void*)w9915, "asiaview.js:250 function"},
{(const void*)w9975, "asiaview.js:352 tiger"},
{(const void*)w10000, "asiaview.js:425 B"},
{(const void*)w10018, "asiaplaces.js:29 plain3"},
{(const void*)w10134, "africaplaces.js:30 berg"},
{(const void*)w10147, "africaplaces.js:126 whales"},
{(const void*)f10169, "africaplaces.js:146 q2"},
{(const void*)w10185, "africaplaces.js:166 dhows"},
{(const void*)w10189, "africaplaces.js:170 seaweed"},
{(const void*)w10314, "asiabazaar.js:14 soup"},
{(const void*)w10479, "floridaview.js:149 function"},
{(const void*)w10661, "floridaplaces.js:154 newstower"},
{(const void*)w10667, "floridaplaces.js:158 function"},
{(const void*)w10868, "florida.js:67 species"},
{(const void*)w10953, "moonstamp.js:18 disc"},
{(const void*)w11054, "moontown.js:80 wash"},
{(const void*)w11130, "mooncity.js:123 more"},
{(const void*)w11331, "dreamview.js:124 rocketgarden"},
{(const void*)w11368, "dream.js:17 laid"},
{(const void*)w11383, "japankit.js:15 higan"},
{(const void*)f11428, "japankit.js:85 sw"},
{(const void*)w11497, "japantokyo.js:153 function"},
{(const void*)w11566, "japanplaces.js:39 function"},
{(const void*)w11576, "japanplaces.js:49 mikan"},
{(const void*)w11616, "japanplaces.js:92 boat3"},
{(const void*)w11671, "japanlittles.js:64 routesign"},
{(const void*)w11713, "japanlittles.js:105 luckycat"},
{(const void*)w11727, "japanlittles.js:119 ama"},
{(const void*)w11747, "japanlittles.js:139 lavender"},
{(const void*)w11771, "japancars.js:37 function"},
{(const void*)w11779, "japanview.js:18 road5"},
{(const void*)w11996, "close.js:41 function"},
{(const void*)w12051, "moon.js:67 function"},
{(const void*)w12103, "moon.js:104 function"},
{(const void*)w12325, "meet.js:1 lights"},
{(const void*)w12336, "lineup.js:28 go"},
{(const void*)w12375, "scene.js:25 function"},
{(const void*)f12482, "scene.js:130 S37"},
{(const void*)f12552, "scene.js:213 quad"},
{(const void*)w12612, "pen.js:13 function"},
{(const void*)w12719, "traffic.js:148 pane4"},
{(const void*)w12747, "traffic.js:218 nose"},
{(const void*)w12796, "traffic.js:285 nose"},
{(const void*)w12833, "traffic.js:353 back"},
{(const void*)w12959, "traffic.js:580 back"},
{(const void*)w13028, "traffic.js:669 lid"},
{(const void*)w13194, "young.js:445 function"},
{(const void*)w13223, "young.js:689 draw"},
{(const void*)w13233, "young.js:765 draw"},
{(const void*)w13270, "street.js:266 rear"},
{(const void*)w13290, "street.js:445 front"},
{(const void*)w13369, "icons.js:566 bonnet"},
{(const void*)f13420, "cars3.js:290 X"},
{(const void*)w13528, "hoods.js:37 draw"},
{(const void*)w13611, "mirror.js:3 born"},
{(const void*)f13630, "mirror.js:24 back4"},
{(const void*)w13736, "sunmap.js:22 use"},
{(const void*)w13739, "sunmap.js:25 function"},
{(const void*)w13744, "others.js:25 step"},
{(const void*)w13904, "clocks.js:139 on"},
{(const void*)w14010, "room.js:48 ln"},
{(const void*)w14044, "street.js:48 door"},
{(const void*)w14069, "eight.js:95 after"},
{(const void*)w14258, "shopthings.js:32 d"},
{(const void*)w14843, "crowd.js:227 function"},
{(const void*)w14977, "surroundlife.js:87 function"},
{(const void*)w15064, "surroundlife.js:178 function"},
{(const void*)w15114, "surroundlife.js:210 function"},
{(const void*)w15135, "surround.js:43 function"},
{(const void*)w15154, "surround.js:62 function"},
{(const void*)w15156, "surround.js:64 function"},
{(const void*)w15190, "surround.js:100 function"},
{(const void*)w15229, "surround.js:141 function"},
{(const void*)w15258, "surround.js:164 function"},
{(const void*)w15290, "surround.js:210 function"},
{(const void*)g15364, "station.js:42 load"}, {(const void*)w15364, "station.js:42 load"},
{(const void*)w15369, "station.js:62 function"},
{(const void*)w15423, "station.js:155 function"},
{(const void*)w15433, "station.js:177 ground"},
{(const void*)w15587, "stage.js:108 stand"},
{(const void*)w15625, "venue.js:13 height"},
{(const void*)f15641, "venue.js:59 tone3"},
{(const void*)w15648, "venue.js:71 glow"},
{(const void*)w15740, "tour.js:145 frame"},
{(const void*)w15754, "tour.js:169 function"},
{(const void*)w15764, "tour.js:181 function"},
{(const void*)w15820, "builder.js:10 partsOf"},
{(const void*)w15830, "career.js:14 round52"},
{(const void*)w15925, "career.js:295 dealer"},
{(const void*)w16041, "career.js:506 evening"},
{(const void*)w16059, "career.js:516 function"},
{(const void*)w16073, "career.js:524 advertise"},
{(const void*)w16214, "career.js:889 function"},
{(const void*)w16319, "career.js:955 par"},
{(const void*)w16362, "careerrun.js:75 wait"},
{(const void*)w16461, "shopcar.js:55 sparks2"},
{(const void*)w16477, "shopmarta.js:39 function"},
{(const void*)w16528, "shopollie.js:1 host"},
{(const void*)w16564, "shopollie.js:23 lathe"},
{(const void*)w16620, "shopollie.js:108 function"},
{(const void*)w16625, "shopollie.js:109 function"},
{(const void*)w16762, "shopdrive.js:26 function"},
{(const void*)w16771, "shopdrive.js:60 function"},
{(const void*)w16819, "shophome.js:33 function"},
{(const void*)w16981, "shopshed.js:80 plan"},
{(const void*)w16995, "shopshed.js:94 function"},
{(const void*)w17072, "shopacts.js:10 nuts"},
{(const void*)w17088, "shopacts.js:169 at"},
{(const void*)w17108, "shoplife.js:20 function"},
{(const void*)w17127, "shoplife.js:25 at"},
{(const void*)w17169, "shoplife.js:37 function"},
{(const void*)w17170, "shoplife.js:37 function"},
{(const void*)w17210, "shoplife.js:52 function"},
{(const void*)w17309, "shop.js:17 constructor"},
{(const void*)w17439, "shopview.js:34 function"},
{(const void*)w17444, "shopview.js:40 play"},
{(const void*)w17480, "shopdeal.js:50 function"},
{(const void*)w17694, "firstevening.js:53 quiet"},
{(const void*)w17848, "tin.js:109 function"},
{(const void*)w17861, "lastweek.js:34 function"},
{(const void*)w17872, "lastweek.js:54 function"},
{(const void*)w17885, "lastweek.js:79 bands"},
{(const void*)w17960, "weekcard.js:98 back"},
{(const void*)w17970, "weekcard.js:103 cash"},
{(const void*)w17992, "weekcard.js:116 live"},
{(const void*)w18041, "weekcard.js:144 function"},
{(const void*)w18308, "main.js:21 function"},
{(const void*)w18439, "main.js:260 function"},
{(const void*)w18448, "main.js:281 function"},
{(const void*)w18470, "main.js:297 function"},
{(const void*)w18527, "main.js:337 display"},
{(const void*)w18610, "main.js:422 first2"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
