#include "game.hpp"
// stretches 518
Value f1(Value land_6180, Value R3_6181, Value road6_6182, Value seed2_6183, Value id_6184, Value L2_6185, Value items_6186) { Globals& G = *now_; 
Value first3_6187 = ({ const Value t1[] = {land_6180, R3_6181, road6_6182}; call(G.usual_53, undefined, t1, uint32_t(3)); }); Value out7_6188 = listed({made(SHAPE(0), {Value(0.0), first3_6187})}); Value q2_6189 = ({ const Value t5 = ({ const Value t2 = global(NM(2), SITE(0)); ({ const Value t3[] = {({ const Value t4[] = {land_6180, R3_6181, road6_6182}; call(G.wantOf_52, undefined, t4, uint32_t(3)); })}; invoke(t2, NM(3), SITE(1), t3, uint32_t(1)); }); }); ({ const Value t6[] = {Value(function(w2, "", 1, {}, 2))}; invoke(t5, NM(4), SITE(2), t6, uint32_t(1)); }); }); Value cell3_6190 = element(G.CELL_46, road6_6182);
if (((!truthy(lengthOf(q2_6189, SITE(3))) || !truthy(cell3_6190)) || less(L2_6185, Value(5000.0), 0))) {
return out7_6188;
}

{ Box* k_6199 = box(Value(0.0));
for (bool t7 = false;; t7 = true) { if (t7) { k_6199 = box(k_6199->v); (k_6199->v = Value((num(k_6199->v) + 1.0)));
 } if (!({ double t8 = (num(add(k_6199->v, Value(0.5))) * num(cell3_6190)); (t8 < (num(L2_6185) - 1500.0)); })) break;
{

Value u_6201 = f6(Value(0.0), seed2_6183, id_6184, k_6199); Value what_6202 = null;
for (Walk t9(q2_6189); t9.next();) { const Value t10 = listOf(t9.now()); Value name_6206 = element(t10, 0.0); Value p_6207 = element(t10, 1.0);
if (less((u_6201 = Value(({ Value t11 = u_6201; (num(t11) - (num(p_6207) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_6202 = name_6206);
break;
}
}
}
if (!truthy(what_6202)) {
continue;
}
double from3_6203 = Jmax(1400.0, ({ double t12 = ((num(k_6199->v) * num(cell3_6190)) + 300.0); (t12 + (900.0 * num(f6(Value(1.0), seed2_6183, id_6184, k_6199)))); })); double to_6204 = ({ double t14 = (num(L2_6185) - 1400.0); Jmin(t14, ({ double t13 = (num(k_6199->v) * num(cell3_6190)); (t13 + (num(cell3_6190) * (0.72 + (0.24 * num(f6(Value(2.0), seed2_6183, id_6184, k_6199)))))); })); });
if (((to_6204 - from3_6203) < 1500.0)) {
continue;
}
if (equal(what_6202, TX(0))) {
{
Value x_6208 = Value(from3_6203); bool side7_6209 = less(f6(Value(3.0), seed2_6183, id_6184, k_6199), Value(0.5), 0);
Value l_6210 = Value(array());
while (less(x_6208, Value((to_6204 - 900.0)), 0)) {
{
double e_6211 = Jmin(to_6204, num(({ Value t15 = add(x_6208, Value(1500.0)); add(t15, Value((600.0 * num(f6(add(Value(4.0), lengthOf(l_6210, SITE(4))), seed2_6183, id_6184, k_6199))))); })));
(void)({ const Value t16 = l_6210; ({ const Value t17[] = {listed({x_6208, Value((((to_6204 - e_6211) < 900.0) ? to_6204 : e_6211)), (side7_6209 ? TX(0) : TX(1))})}; invoke(t16, NM(5), SITE(5), t17, uint32_t(1)); }); });
(void)(side7_6209 = !side7_6209);
(void)(x_6208 = element(({ const Value t18 = l_6210; ({ const Value t19[] = {Value((-1.0))}; invoke(t18, NM(6), SITE(6), t19, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t20(l_6210); t20.next();) { const Value t21 = listOf(t20.now()); Value a2_6212 = element(t21, 0.0); Value b_6213 = element(t21, 1.0); Value n3_6214 = element(t21, 2.0);
if (!f3(a2_6212, b_6213, true, items_6186)) {
{
(void)({ const double t22 = 0.0; set(l_6210, NM(7), Value(t22), SITE(7)); t22; });
break;
}
} else {
(void)({ n3_6214; undefined; });
}
}
for (Walk t23(l_6210); t23.next();) { const Value t24 = listOf(t23.now()); Value a2_6215 = element(t24, 0.0); Value n3_6216 = element(t24, 2.0);
(void)({ const Value t25 = out7_6188; ({ const Value t26[] = {made(SHAPE(0), {a2_6215, n3_6216})}; invoke(t25, NM(5), SITE(8), t26, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_6210, SITE(9)))) {
(void)({ const Value t27 = out7_6188; ({ const Value t28[] = {made(SHAPE(0), {element(({ const Value t29 = l_6210; ({ const Value t30[] = {Value((-1.0))}; invoke(t29, NM(6), SITE(10), t30, uint32_t(1)); }); }), 1.0), first3_6187})}; invoke(t27, NM(5), SITE(11), t28, uint32_t(1)); }); });
}
}
} else {
if (f3(Value(from3_6203), Value(to_6204), (!equal(what_6202, TX(2)) && !equal(what_6202, TX(3))), items_6186)) {
(void)({ const Value t31 = out7_6188; ({ const Value t32[] = {made(SHAPE(0), {Value(from3_6203), what_6202}), made(SHAPE(0), {Value(to_6204), first3_6187})}; invoke(t31, NM(5), SITE(12), t32, uint32_t(2)); }); });
}
}
}
} }
return out7_6188;
}
// jerry 8677
Value w154(const Call& c) { (void)c;   const Value S37_6525 = c.fn->held_()[0]; const Value tint4_6520 = c.fn->held_()[1]; const Value area5_6523 = c.fn->held_()[2];   
(void)({ double t1267 = (num(element(S37_6525, 0.0)) - 0.16); Value t1268 = add(element(S37_6525, 1.0), Value(0.33)); f62(Value(t1267), t1268, 0.36, 0.36, ({ const Value t1266[] = {TX(174)}; call(tint4_6520, undefined, t1266, uint32_t(1)); }), undefined, area5_6523); });
return undefined;
}
// function 17965
Value w394(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8613 = c.fn->held_()[0]; const Value floor9_8625 = c.fn->held_()[1]; Box* trend_8624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_8610 = c.fn->held_()[3]; Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_8608 = c.fn->held_()[5];  Value x2_8694 = c[0]; Value i_8695 = c[1]; 
double w_8696 = ({ double t5467 = ({ Value t5466 = ({ const Value t5464[] = {x2_8694, Value(0.0), Value(2500.0)}; call(G.ease_27, undefined, t5464, uint32_t(3)); }); (num(t5466) * num(({ const Value t5465[] = {Value((num(L2_8613) - num(x2_8694))), Value(0.0), Value(2500.0)}; call(G.ease_27, undefined, t5465, uint32_t(3)); }))); }); (t5467 * num(f392(x2_8694, seed2_8541, id_8608))); });
return Value(Jmax(num(floor9_8625), num(({ Value t5474 = ({ const Value t5468[] = {x2_8694}; call(trend_8624->v, undefined, t5468, uint32_t(1)); }); add(t5474, Value((w_8696 * ({ double t5473 = ({ Value t5470 = get(R3_8610, NM(590), SITE(3358)); (num(t5470) * num(({ const Value t5469[] = {seed2_8541->v, add(Value(300.0), id_8608), Value(((num(x2_8694) / num(get(R3_8610, NM(24), SITE(3359)))) * 2.0))}; call(G.noise_29, undefined, t5469, uint32_t(3)); }))); }); (t5473 + ({ Value t5472 = get(R3_8610, NM(591), SITE(3360)); (num(t5472) * ((num(({ const Value t5471[] = {seed2_8541->v, Value(52.0), id_8608, i_8695}; call(G.hash_28, undefined, t5471, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// kindOf 19029
Value f551(Value k_9388, Value rear2_9389) { Globals& G = *now_; if (missing(rear2_9389)) rear2_9389 = TX(26); 
Value id_9390 = add(k_9388, rear2_9389);
Value q2_9391 = ({ const Value t6469 = G.kinds_622; ({ const Value t6470[] = {id_9390}; invoke(t6469, NM(325), SITE(4079), t6470, uint32_t(1)); }); });
if (!truthy(q2_9391)) {
{
Value p_9392 = (truthy(element(G.JOINT_620, k_9388)) ? ({ const Value t6471 = G.JOINT_620; const Value t6472 = element(t6471, k_9388); ({ const Value t6473[] = {({ const Value t6474 = rear2_9389; truthy(t6474) ? t6474 : TX(387); })}; call(t6472, t6471, t6473, uint32_t(1)); }); }) : listed({element(G.CARS_617, k_9388)})); Value nose_9393 = get(element(p_9392, 0.0), NM(646), SITE(4080)); Value back4_9394 = (truthy(element(p_9392, 1.0)) ? ({ Value t6475 = element(get(element(p_9392, 0.0), NM(551), SITE(4081)), 0.0); add(t6475, get(element(p_9392, 1.0), NM(107), SITE(4082))); }) : get(element(p_9392, 0.0), NM(107), SITE(4083)));
(void)({ const Value t6476 = G.kinds_622; ({ const Value t6477[] = {id_9390, (q2_9391 = made(SHAPE(71), {p_9392, Value((num(nose_9393) - num(back4_9394))), Value((num(add(nose_9393, back4_9394)) / 2.0)), ({ const Value t6478 = global(NM(39), SITE(4084)); ({ Arr* t6479 = array(1); spread(t6479, ({ const Value t6480 = p_9392; ({ const Value t6481[] = {Value(function(w552, "", 1, {}, 2))}; invoke(t6480, NM(41), SITE(4085), t6481, uint32_t(1)); }); })); const Value t6479r = invoke(t6478, NM(412), SITE(4086), t6479->a, uint32_t(t6479->n)); keep(t6479); t6479r; }); }), element(p_9392, 0.0)}))}; invoke(t6476, NM(328), SITE(4087), t6477, uint32_t(2)); }); });
}
}
return q2_9391;
}
// function 19195
Value w563(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9437 = c.fn->held_()[0]; const Value o_9438 = c.fn->held_()[1]; const double m3_9441 = num(c.fn->held_()[2]); const double w_9452 = num(c.fn->held_()[3]); const Value night_2_9456 = c.fn->held_()[4];  Value e_9473 = c[0]; Value i_9474 = c[1]; 
return ({ const Value t6746[] = {c2_9437, o_9438, e_9473, i_9474, Value(m3_9441), Value(w_9452), night_2_9456}; call(G.carried_5273, undefined, t6746, uint32_t(7)); });
}
// q2 25530
Value f681(double u_10714, double v_10715, double X_10709, Value dx_10705, double L2_10704, double nx_10707, double w_10711, double Y_10710, Value dy_10706, Value ny_10708) { 
return listed({Value(((X_10709 + ((num(dx_10705) * L2_10704) * u_10714)) + ((nx_10707 * w_10711) * v_10715))), Value(({ double t10868 = (Y_10710 + ((num(dy_10706) * L2_10704) * u_10714)); (t10868 + ((num(ny_10708) * w_10711) * v_10715)); }))});
}
// function 26780
Value w722(const Call& c) { Globals& G = *now_; (void)c;   const double light4_11032 = num(c.fn->held_()[0]);  Value v_11036 = c[0]; 
return ({ const Value t11962[] = {Value(255.0), Value((num(v_11036) * light4_11032))}; call(G.min6_879, undefined, t11962, uint32_t(2)); });
}
// boxes 27062
Value f745(Value K_11198, Value i_11199, Value ink_11200) { 
const Value t12147 = K_11198; needObject(t12147); Value c2_11201 = get(t12147, NM(127), SITE(7796)); Value world_11202 = get(t12147, NM(308), SITE(7797)); Value css11_11203 = get(t12147, NM(359), SITE(7798)); Value mixc12_11204 = get(t12147, NM(360), SITE(7799)); Value PX_11205 = get(t12147, NM(419), SITE(7800)); Value PY_11206 = get(t12147, NM(420), SITE(7801)); Value f3_11207 = get(t12147, NM(101), SITE(7802)); Value dz_11208 = get(t12147, NM(409), SITE(7803)); Value line8_11209 = get(t12147, NM(92), SITE(7804));
return Value(function(w747, "", 1, {f3_11207, dz_11208, PX_11205, i_11199, PY_11206, K_11198, c2_11201, css11_11203, ink_11200, mixc12_11204, line8_11209, world_11202}, 2));
}
// function 27830
Value w797(const Call& c) { (void)c;   const Value look7_11418 = c.fn->held_()[0]; const Value P14_11419 = c.fn->held_()[1]; const Value x_11448 = c.fn->held_()[2];  Value K2_11450 = c[0]; Value B8_11451 = c[1]; 
return (truthy(get(look7_11418, NM(870), SITE(8181))) ? ({ const Value t12679 = look7_11418; ({ const Value t12680[] = {K2_11450, B8_11451, look7_11418, P14_11419, x_11448, Value(0.0)}; invoke(t12679, NM(870), SITE(8180), t12680, uint32_t(6)); }); }) : f823(B8_11451, look7_11418, P14_11419, x_11448, 0.0));
}
// function 28590
Value w888(const Call& c) { (void)c;     Value a2_11746 = c[0]; 
return ({ const Value t13948 = a2_11746; ({ const Value t13949[] = {TX(919), Value(2.5)}; invoke(t13948, NM(899), SITE(8881), t13949, uint32_t(2)); }); });
}
// function 29353
static Sleeper g1015(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_11621 = c.fn->held_()[0]; Value S37_12007 = c[0]; 
Value l_12008 = ({ const Value t15617 = listed({Value(0.0), Value(1.0)}); ({ const Value t15618[] = {Value(function(w1016, "", 1, {S37_12007, KIMONO_11621}, 2))}; invoke(t15617, NM(41), SITE(10032), t15618, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15619 = S37_12007; ({ const Value t15620[] = {({ const Value t15621 = element(l_12008, 0.0); ({ const Value t15622[] = {add(get(S37_12007, NM(0), SITE(10033)), Value(0.5)), get(S37_12007, NM(298), SITE(10034))}; invoke(t15621, NM(895), SITE(10035), t15622, uint32_t(2)); }); }), ({ const Value t15623 = element(l_12008, 1.0); ({ const Value t15624[] = {Value((num(get(S37_12007, NM(0), SITE(10036))) - 0.5)), get(S37_12007, NM(298), SITE(10037))}; invoke(t15623, NM(895), SITE(10038), t15624, uint32_t(2)); }); })}; invoke(t15619, NM(396), SITE(10039), t15620, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15625 = element(l_12008, 0.0); ({ const Value t15626[] = {TX(635), Value(3.0)}; invoke(t15625, NM(899), SITE(10040), t15626, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15627 = S37_12007; ({ const Value t15628[] = {({ const Value t15629 = element(l_12008, 0.0); ({ const Value t15630[] = {TX(1002), Value(4.0)}; invoke(t15629, NM(899), SITE(10041), t15630, uint32_t(2)); }); }), ({ const Value t15631 = element(l_12008, 1.0); ({ const Value t15632[] = {TX(970), Value(4.0)}; invoke(t15631, NM(899), SITE(10042), t15632, uint32_t(2)); }); })}; invoke(t15627, NM(396), SITE(10043), t15628, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15633[] = {S37_12007, element(l_12008, 0.0), element(l_12008, 1.0), Value(8.0)}; call(G.chat_5344, undefined, t15633, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15634 = S37_12007; ({ const Value t15635[] = {({ const Value t15636 = element(l_12008, 0.0); ({ const Value t15637[] = {Value(1.0)}; invoke(t15636, NM(901), SITE(10044), t15637, uint32_t(1)); }); }), ({ const Value t15638 = element(l_12008, 1.0); ({ const Value t15639[] = {Value(1.0)}; invoke(t15638, NM(901), SITE(10045), t15639, uint32_t(1)); }); })}; invoke(t15634, NM(396), SITE(10046), t15635, uint32_t(2)); }); })});
co_return undefined;
}
Value w1015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29368
Value w1021(const Call& c) { (void)c;     Value a2_12016 = c[0]; 
return ({ const Value t15684 = a2_12016; ({ const Value t15685[] = {Value(1.0)}; invoke(t15684, NM(901), SITE(10070), t15685, uint32_t(1)); }); });
}
// function 29926
Value w1092(const Call& c) { (void)c;     Value a2_12190 = c[0]; Value i_12191 = c[1]; 
return ({ const Value t17049 = a2_12190; ({ const Value t17050[] = {(truthy(i_12191) ? TX(952) : TX(217)), Value(2.0), made(SHAPE(173), {Value((truthy(i_12191) ? (-1.0) : 1.0))})}; invoke(t17049, NM(899), SITE(10967), t17050, uint32_t(3)); }); });
}
// function 30574
static Sleeper g1157(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12313 = c.fn->held_()[0]; const Value i_12325 = c.fn->held_()[1]; const Value m3_12324 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18235 = S37_12313; ({ const Value t18236[] = {Value((num(i_12325) * 0.15))}; invoke(t18235, NM(831), SITE(11836), t18236, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18237 = m3_12324; ({ const Value t18238[] = {add(element(get(S37_12313, NM(433), SITE(11837)), 1.0), Value(3.0)), get(m3_12324, NM(298), SITE(11838)), made(SHAPE(171), {Value(4.4)})}; invoke(t18237, NM(895), SITE(11839), t18238, uint32_t(3)); }); })});
(void)({ const bool t18239 = true; set(m3_12324, NM(905), Value(t18239), SITE(11840)); t18239; });
co_return undefined;
}
Value w1157(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1157(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31117
Value w1225(const Call& c) { (void)c;   const Value S37_12499 = c.fn->held_()[0];  Value i_12503 = c[0]; 
Value a2_12504 = ({ const Value t19336 = S37_12499; ({ const Value t19337[] = {({ const Value t19338 = S37_12499; ({ const Value t19339[] = {TX(684), TX(897), TX(729)}; invoke(t19338, NM(896), SITE(12506), t19339, uint32_t(3)); }); }), TX(35)}; invoke(t19336, NM(897), SITE(12507), t19337, uint32_t(2)); }); });
(void)({ const Value t19340 = a2_12504; const Value t19342 = get(t19340, NM(0), SITE(12508)); const double t19343 = (num(t19342) - (num(i_12503) * 1.8)); set(t19340, NM(0), Value(t19343), SITE(12509)); t19343; });
(void)({ const double t19344 = 4.0; set(a2_12504, NM(183), Value(t19344), SITE(12510)); t19344; });
(void)({ const Value t19345 = (truthy(i_12503) ? TX(1237) : TX(1238)); set(a2_12504, NM(168), t19345, SITE(12511)); t19345; });
return a2_12504;
}
// function 31387
static Sleeper g1254(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12576 = c.fn->held_()[0]; const Value k_12577 = c.fn->held_()[1]; const Value l_12580 = c.fn->held_()[2];  
{ double i_12583 = 0.0;
for (; (i_12583 < 4.0); (i_12583 = (i_12583 + 1.0))) {
{
(void)(co_await Each{({ const Value t19892 = S37_12576; ({ const Value t19893[] = {({ const Value t19894 = S37_12576; ({ const Value t19895[] = {Value(4.0), Value(8.0)}; invoke(t19894, NM(304), SITE(12892), t19895, uint32_t(2)); }); })}; invoke(t19892, NM(831), SITE(12893), t19893, uint32_t(1)); }); })});
(void)({ const Value t19896 = S37_12576; ({ const Value t19897[] = {k_12577, Value((-18.0)), ({ const Value t19898 = S37_12576; ({ const Value t19899[] = {l_12580}; invoke(t19898, NM(896), SITE(12894), t19899, uint32_t(1)); }); })}; invoke(t19896, NM(879), SITE(12895), t19897, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 31454
Value f1263(Value S37_12625) { Globals& G = *now_; 
return made(SHAPE(187), {get(G.WC_921, NM(835), SITE(12940)), Value(24.2)});
}
// function 31760
Value w1301(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12724 = c.fn->held_()[0];  Value a2_12731 = c[0]; 
return ({ const Value t20767[] = {S37_12724, a2_12731, add(get(a2_12731, NM(0), SITE(13426)), Value(0.1)), Value(0.8)}; call(G.leap_5336, undefined, t20767, uint32_t(4)); });
}
// visit 31967
static Sleeper g1314(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12785 = c[0]; Value car3_12786 = c[1]; 
Value N8_12787 = get(S37_12785, NM(916), SITE(13632)); Value work2_12788 = ({ const Value t21065 = listed({TX(1297), TX(957), TX(1298), TX(1299), TX(1300)}); ({ const Value t21066[] = {get(get(car3_12786, NM(362), SITE(13633)), NM(88), SITE(13634))}; invoke(t21065, NM(401), SITE(13635), t21066, uint32_t(1)); }); }); Value who4_12789 = (truthy(({ const Value t21073 = work2_12788; !truthy(t21073) ? t21073 : ({ const Value t21071 = S37_12785; ({ const Value t21072[] = {Value(0.6)}; invoke(t21071, NM(702), SITE(13638), t21072, uint32_t(1)); }); }); })) ? ({ const Value t21067 = S37_12785; ({ const Value t21068[] = {TX(690), TX(700), TX(998)}; invoke(t21067, NM(896), SITE(13636), t21068, uint32_t(3)); }); }) : ({ const Value t21069 = S37_12785; ({ const Value t21070[] = {TX(684), TX(897), TX(684), TX(897), TX(16), TX(683), TX(729), TX(923)}; invoke(t21069, NM(896), SITE(13637), t21070, uint32_t(8)); }); })); Value d_12790 = ({ const Value t21074 = car3_12786; ({ const Value t21075[] = {who4_12789}; invoke(t21074, NM(901), SITE(13639), t21075, uint32_t(1)); }); }); Value others_12791 = (((equal(get(get(car3_12786, NM(362), SITE(13641)), NM(88), SITE(13642)), TX(1301)) || equal(get(get(car3_12786, NM(362), SITE(13643)), NM(88), SITE(13644)), TX(1302))) || equal(get(get(car3_12786, NM(362), SITE(13645)), NM(88), SITE(13646)), TX(1173))) ? Value(0.0) : ({ const Value t21076 = S37_12785; ({ const Value t21077[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t21076, NM(896), SITE(13640), t21077, uint32_t(7)); }); })); Value more7_12792 = Value(array());
{ double i_12795 = 0.0;
for (; less(Value(i_12795), others_12791, 0); (i_12795 = (i_12795 + 1.0))) {
(void)({ const Value t21079 = more7_12792; ({ const Value t21080[] = {({ const Value t21081 = S37_12785; ({ const Value t21082[] = {({ const Value t21083[] = {S37_12785, car3_12786, Value(i_12795), d_12790}; call(G.rider2_5349, undefined, t21083, uint32_t(4)); })}; invoke(t21081, NM(86), SITE(13647), t21082, uint32_t(1)); }); })}; invoke(t21079, NM(5), SITE(13648), t21080, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21087 = ({ const Value t21086 = ({ const Value t21084 = S37_12785; ({ const Value t21085[] = {Value(0.22)}; invoke(t21084, NM(702), SITE(13649), t21085, uint32_t(1)); }); }); !truthy(t21086) ? t21086 : Value(!truthy(work2_12788)); }); !truthy(t21087) ? t21087 : Value(!truthy(get(get(S37_12785, NM(848), SITE(13650)), NM(894), SITE(13651)))); }))) {
(void)({ const Value t21088 = more7_12792; ({ const Value t21089[] = {({ const Value t21090 = S37_12785; ({ const Value t21091[] = {({ const Value t21092[] = {S37_12785, car3_12786}; call(G.walkies_5350, undefined, t21092, uint32_t(2)); })}; invoke(t21090, NM(86), SITE(13652), t21091, uint32_t(1)); }); })}; invoke(t21088, NM(5), SITE(13653), t21089, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t21093 = d_12790; ({ const Value t21094[] = {({ const Value t21095 = S37_12785; ({ const Value t21096[] = {TX(741), TX(1065), TX(217), TX(208)}; invoke(t21095, NM(896), SITE(13654), t21096, uint32_t(4)); }); }), ({ const Value t21097 = S37_12785; ({ const Value t21098[] = {Value(1.0), Value(3.0)}; invoke(t21097, NM(304), SITE(13655), t21098, uint32_t(2)); }); })}; invoke(t21093, NM(899), SITE(13656), t21094, uint32_t(2)); }); })});
Value X_12793 = add(get(car3_12786, NM(107), SITE(13657)), Value(0.5)); Value F6_12794 = (less(get(car3_12786, NM(298), SITE(13660)), Value(18.0), 1) ? get(car3_12786, NM(301), SITE(13658)) : get(car3_12786, NM(301), SITE(13659)));
if (!equal(get(get(S37_12785, NM(906), SITE(13661)), NM(9), SITE(13662)), TX(18))) {
{
(void)(co_await Each{({ const Value t21099 = d_12790; ({ const Value t21100[] = {X_12793, F6_12794}; invoke(t21099, NM(895), SITE(13663), t21100, uint32_t(2)); }); })});
(void)({ const double t21101 = (-1.0); set(d_12790, NM(121), Value(t21101), SITE(13664)); t21101; });
(void)(co_await Each{({ const Value t21102 = d_12790; ({ const Value t21103[] = {TX(670), Value(1.5)}; invoke(t21102, NM(899), SITE(13665), t21103, uint32_t(2)); }); })});
Value T4_12796 = ({ const Value t21104 = S37_12785; ({ const Value t21105[] = {Value(16.0), Value(44.0)}; invoke(t21104, NM(304), SITE(13666), t21105, uint32_t(2)); }); });
if (truthy(({ const Value t21106 = S37_12785; ({ const Value t21107[] = {Value(0.3)}; invoke(t21106, NM(702), SITE(13667), t21107, uint32_t(1)); }); }))) {
{
Value t0_12797 = get(S37_12785, NM(89), SITE(13668));
(void)(co_await Each{({ const Value t21108 = d_12790; ({ const Value t21109[] = {Value((num(get(car3_12786, NM(473), SITE(13669))) - 0.8)), F6_12794}; invoke(t21108, NM(895), SITE(13670), t21109, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21110[] = {S37_12785, d_12790, car3_12786}; call(G.wash_5346, undefined, t21110, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21111 = S37_12785; ({ const Value t21112[] = {Value(function(w1315, "", 0, {S37_12785, t0_12797, T4_12796}, 2)), Value(60.0)}; invoke(t21111, NM(912), SITE(13671), t21112, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t21113 = S37_12785; ({ const Value t21114[] = {Value(0.2)}; invoke(t21113, NM(702), SITE(13672), t21114, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21115 = d_12790; ({ const Value t21116[] = {TX(670), Value((num(T4_12796) * 0.4)), made(SHAPE(94), {TX(1093)})}; invoke(t21115, NM(899), SITE(13673), t21116, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21117 = d_12790; ({ const Value t21118[] = {Value((num(get(car3_12786, NM(473), SITE(13674))) - 0.4)), F6_12794}; invoke(t21117, NM(895), SITE(13675), t21118, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21119[] = {S37_12785, d_12790, car3_12786}; call(G.oil_5347, undefined, t21119, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t21120 = d_12790; ({ const Value t21121[] = {TX(670), T4_12796, made(SHAPE(262), {TX(1093), Value(60.0)})}; invoke(t21120, NM(899), SITE(13676), t21121, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t21122 = S37_12785; ({ const Value t21123[] = {Value(0.12)}; invoke(t21122, NM(702), SITE(13677), t21123, uint32_t(1)); }); }))) {
{
(void)({ const Value t21124 = S37_12785; ({ const Value t21125[] = {TX(997), Value((-22.0)), d_12790}; invoke(t21124, NM(879), SITE(13678), t21125, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21126 = d_12790; ({ const Value t21127[] = {TX(937), Value(2.2)}; invoke(t21126, NM(899), SITE(13679), t21127, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21128 = S37_12785; ({ const Value t21129[] = {Value(0.1)}; invoke(t21128, NM(702), SITE(13680), t21129, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21130 = d_12790; ({ const Value t21131[] = {TX(697), Value(2.0)}; invoke(t21130, NM(899), SITE(13681), t21131, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21132 = S37_12785; ({ const Value t21133[] = {Value(0.75)}; invoke(t21132, NM(702), SITE(13682), t21133, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21134 = d_12790; ({ const Value t21135[] = {({ const Value t21136 = S37_12785; ({ const Value t21137[] = {Value(9.0), Value(34.0)}; invoke(t21136, NM(304), SITE(13683), t21137, uint32_t(2)); }); })}; invoke(t21134, NM(474), SITE(13684), t21135, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21138[] = {S37_12785, d_12790, car3_12786}; call(G.bought_5348, undefined, t21138, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t21139 = S37_12785; ({ const Value t21140[] = {Value(0.5)}; invoke(t21139, NM(702), SITE(13685), t21140, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21141 = d_12790; ({ const Value t21142[] = {({ const Value t21143 = S37_12785; ({ const Value t21144[] = {Value(14.0), Value(40.0)}; invoke(t21143, NM(304), SITE(13686), t21144, uint32_t(2)); }); })}; invoke(t21141, NM(474), SITE(13687), t21142, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t21145[] = {S37_12785, d_12790, ({ const Value t21146 = S37_12785; ({ const Value t21147[] = {Value(20.0), Value(60.0)}; invoke(t21146, NM(304), SITE(13688), t21147, uint32_t(2)); }); })}; call(G.idle_5343, undefined, t21145, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t21148 = S37_12785; ({ const Value t21149[] = {Value(function(w1316, "", 0, {more7_12792}, 2)), Value(150.0)}; invoke(t21148, NM(912), SITE(13689), t21149, uint32_t(2)); }); })});
if (truthy(({ const Value t21150 = S37_12785; ({ const Value t21151[] = {Value(0.15)}; invoke(t21150, NM(702), SITE(13690), t21151, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21152 = d_12790; ({ const Value t21153[] = {Value((num(get(car3_12786, NM(107), SITE(13691))) - 0.5)), F6_12794}; invoke(t21152, NM(895), SITE(13692), t21153, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21154 = d_12790; ({ const Value t21155[] = {TX(776), Value(1.6)}; invoke(t21154, NM(899), SITE(13693), t21155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21156 = d_12790; ({ const Value t21157[] = {TX(773), Value(1.5)}; invoke(t21156, NM(899), SITE(13694), t21157, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21158 = car3_12786; ({ const Value t21159[] = {d_12790}; invoke(t21158, NM(908), SITE(13695), t21159, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21160 = S37_12785; ({ const Value t21161[] = {Value(1.0)}; invoke(t21160, NM(831), SITE(13696), t21161, uint32_t(1)); }); })});
(void)({ const Value t21162 = car3_12786; invoke(t21162, NM(909), SITE(13697), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21163 = S37_12785; ({ const Value t21164[] = {Value(1.4)}; invoke(t21163, NM(831), SITE(13698), t21164, uint32_t(1)); }); })});
(void)({ const Value t21165 = car3_12786; invoke(t21165, NM(910), SITE(13699), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38529
Value w1493(const Call& c) { (void)c;     Value q2_13857 = c[0]; 
return element(q2_13857, 1.0);
}
// function 38546
Value w1497(const Call& c) { (void)c;   const double x12_13838 = num(c.fn->held_()[0]); const double yc_13851 = num(c.fn->held_()[1]);  Value e_13869 = c[0]; 
return listed({listed({Value((x12_13838 - 1.5)), Value(yc_13851)}), listed({Value((x12_13838 + (num(e_13869) / 3.0))), Value((yc_13851 + 0.6))}), listed({add(Value(x12_13838), e_13869), Value((yc_13851 + (num(e_13869) / 3.0)))})});
}
// ray 41214
Value f1539(Value P14_14179, double t_14180, double r0_14181, Value w0_14182, Value r12_14183, Value w1_14184) { 
double c2_14185 = std::cos(t_14180); double s2_14186 = std::sin(t_14180);
(void)({ const Value t24998 = P14_14179; ({ Arr* t24999 = array(1); spread(t24999, f1540(Value(r0_14181), w0_14182, c2_14185, s2_14186)); const Value t24999r = invoke(t24998, NM(149), SITE(16392), t24999->a, uint32_t(t24999->n)); keep(t24999); t24999r; }); });
(void)({ const Value t25000 = P14_14179; ({ Arr* t25001 = array(1); spread(t25001, f1540(r12_14183, w1_14184, c2_14185, s2_14186)); const Value t25001r = invoke(t25000, NM(62), SITE(16393), t25001->a, uint32_t(t25001->n)); keep(t25001); t25001r; }); });
return undefined;
}
// function 41489
Value w1564(const Call& c) { (void)c;     Value f3_14316 = c[0]; 
return Value((!equal(get(f3_14316, NM(9), SITE(16546)), TX(1445)) && !equal(get(f3_14316, NM(9), SITE(16547)), TX(1446))));
}
// dots2 42377
Value f1615(double n3_14632, double R3_14633, double h4_14634, Value c2_14635, double off3_14636, Value ctx_14329, Value tone3_14347, Value base9_14357, Value blur3_14623) { Globals& G = *now_; if (missing(off3_14636)) off3_14636 = 0.0; 
(void)({ const Value t26464 = ctx_14329; invoke(t26464, NM(148), SITE(17564), nullptr, uint32_t(0)); });
{ double k2_14637 = 0.0;
for (; (k2_14637 < n3_14632); (k2_14637 = (k2_14637 + 1.0))) {
{
double t_14638 = (({ double t26466 = (k2_14637 + off3_14636); (t26466 * G.TAU22_1114); }) / n3_14632);
(void)({ const Value t26467 = ctx_14329; ({ const Value t26468[] = {Value(((R3_14633 * std::cos(t_14638)) + h4_14634)), Value((R3_14633 * std::sin(t_14638)))}; invoke(t26467, NM(149), SITE(17565), t26468, uint32_t(2)); }); });
(void)({ const Value t26469 = ctx_14329; ({ const Value t26470[] = {Value((R3_14633 * std::cos(t_14638))), Value((R3_14633 * std::sin(t_14638))), Value(h4_14634), Value(0.0), Value(G.TAU22_1114)}; invoke(t26469, NM(162), SITE(17566), t26470, uint32_t(5)); }); });
}
} }
(void)({ const Value t26472 = ({ const Value t26471[] = {c2_14635}; call(tone3_14347, undefined, t26471, uint32_t(1)); }); set(ctx_14329, NM(49), t26472, SITE(17567)); t26472; });
(void)({ const double t26473 = (num(base9_14357) * (1.0 - (num(blur3_14623) * 0.8))); set(ctx_14329, NM(72), Value(t26473), SITE(17568)); t26473; });
(void)({ const Value t26474 = ctx_14329; invoke(t26474, NM(74), SITE(17569), nullptr, uint32_t(0)); });
(void)({ const Value t26475 = base9_14357; set(ctx_14329, NM(72), t26475, SITE(17570)); t26475; });
return undefined;
}
// function 43028
Value w1654(const Call& c) { (void)c;   const Value c2_14738 = c.fn->held_()[0];  Value p_14923 = c[0]; Value i_14924 = c[1]; 
return ({ const Value t27175 = c2_14738; const Value t27176 = element(t27175, (truthy(i_14924) ? TX(56) : TX(57))); ({ const Value t27177[] = {element(p_14923, 0.0), Value((({ Value t27178 = element(p_14923, 1.0); (num(t27178) - num(element(p_14923, 2.0))); }) - 1.0))}; call(t27176, t27175, t27177, uint32_t(2)); }); });
}
// function 44087
Value w1708(const Call& c) { (void)c;   const Value z_15305 = c.fn->held_()[0];  Value X_15307 = c[0]; 
return add(z_15305, Value(0.16));
}
// function 44195
Value w1730(const Call& c) { Globals& G = *now_; (void)c;   Box* l_15434 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t27967 = G.OURS_32; (t27967 + ({ double t27966 = G.LANE_31; (t27966 * (num(l_15434->v) - 0.5)); })); }));
}
// function 44195
Value w1731(const Call& c) { (void)c;   Box* l_15434 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15435 = c[0]; 
return Value(({ Value t27968 = get(q2_15435, NM(304), SITE(18514)); less(t27968, add(l_15434->v, Value(0.55)), 1); }));
}
// in1 44221
double f1744(Value q2_15469) { Globals& G = *now_; 
return (({ double t27981 = G.OURS_32; (t27981 + ({ double t27980 = G.LANE_31; (t27980 * (num(get(q2_15469, NM(304), SITE(18526))) - 0.5)); })); }) - 0.15);
}
// function 44246
Value w1756(const Call& c) { (void)c;     Value q2_15491 = c[0]; 
return Value((f1745(q2_15491) - 0.5));
}
// function 44355
Value w1770(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_15568 = c.fn->held_()[0]; const Value z_15584 = c.fn->held_()[1]; const Value dz_15569 = c.fn->held_()[2]; const Value PX_15561 = c.fn->held_()[3]; const Value X_15585 = c.fn->held_()[4]; const Value PY_15562 = c.fn->held_()[5]; const Value world_15563 = c.fn->held_()[6]; const Value mixc12_15565 = c.fn->held_()[7]; const Value L2_15566 = c.fn->held_()[8]; const Value kind3_15574 = c.fn->held_()[9]; const Value smear_15573 = c.fn->held_()[10]; const Value css11_15564 = c.fn->held_()[11]; const Value c2_15560 = c.fn->held_()[12]; const double high4_15586 = num(c.fn->held_()[13]); const double arm3_15587 = num(c.fn->held_()[14]); const Value BLACK22_15570 = c.fn->held_()[15]; const Value now3_15580 = c.fn->held_()[16];   
double m3_15588 = (num(f3_15568) / num(add(z_15584, dz_15569))); Value x_15589 = ({ const Value t28121[] = {X_15585, z_15584}; call(PX_15561, undefined, t28121, uint32_t(2)); }); Value y_15590 = ({ const Value t28122[] = {({ const Value t28123 = world_15563; ({ const Value t28124[] = {X_15585}; invoke(t28123, NM(481), SITE(18648), t28124, uint32_t(1)); }); }), z_15584}; call(PY_15562, undefined, t28122, uint32_t(2)); }); Value steel_15591 = ({ const Value t28125[] = {({ const Value t28126 = L2_15566; ({ const Value t28127[] = {(equal(kind3_15574, TX(1347)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t28126, NM(393), SITE(18649), t28127, uint32_t(1)); }); }), get(L2_15566, NM(287), SITE(18650)), Value(0.25)}; call(mixc12_15565, undefined, t28125, uint32_t(3)); }); double soft9_15592 = ((num(smear_15573) * m3_15588) * 0.25); double S37_15593 = 1.35; double w_15594 = ((0.3 * m3_15588) * S37_15593); double h4_15595 = ((0.86 * m3_15588) * S37_15593);
(void)({ const Value t28129 = ({ const Value t28128[] = {steel_15591, Value(0.95)}; call(css11_15564, undefined, t28128, uint32_t(2)); }); set(c2_15560, NM(146), t28129, SITE(18651)); t28129; });
(void)({ const double t28130 = Jmax(1.4, (0.13 * m3_15588)); set(c2_15560, NM(147), Value(t28130), SITE(18652)); t28130; });
(void)({ const Value t28131 = c2_15560; invoke(t28131, NM(148), SITE(18653), nullptr, uint32_t(0)); });
(void)({ const Value t28132 = c2_15560; ({ const Value t28133[] = {x_15589, y_15590}; invoke(t28132, NM(149), SITE(18654), t28133, uint32_t(2)); }); });
(void)({ const Value t28134 = c2_15560; ({ const Value t28135[] = {x_15589, Value((num(y_15590) - (high4_15586 * m3_15588)))}; invoke(t28134, NM(62), SITE(18655), t28135, uint32_t(2)); }); });
if (truthy(arm3_15587)) {
{
(void)({ const Value t28136 = c2_15560; ({ const Value t28137[] = {add(x_15589, Value((arm3_15587 * m3_15588))), Value((num(y_15590) - ((high4_15586 + 0.15) * m3_15588)))}; invoke(t28136, NM(62), SITE(18656), t28137, uint32_t(2)); }); });
}
}
(void)({ const Value t28138 = c2_15560; invoke(t28138, NM(150), SITE(18657), nullptr, uint32_t(0)); });
bool flat9_15596 = equal(kind3_15574, TX(296)); Value hx7_15597 = add(x_15589, Value((({ const double t28139 = arm3_15587; truthy(t28139) ? t28139 : 0.0; }) * m3_15588))); double hy2_15598 = (num(y_15590) - (high4_15586 * m3_15588)); double W6_15599 = (flat9_15596 ? h4_15595 : w_15594); double Hh_15600 = (flat9_15596 ? w_15594 : h4_15595);
(void)({ const double t28141 = (1.0 - (0.5 * num(({ const Value t28140[] = {Value((soft9_15592 / 20.0))}; call(G.clamp9_1196, undefined, t28140, uint32_t(1)); })))); set(c2_15560, NM(72), Value(t28141), SITE(18658)); t28141; });
(void)({ const Value t28146 = ({ const Value t28142[] = {({ const Value t28143[] = {({ const Value t28144 = L2_15566; ({ const Value t28145[] = {((equal(get(get(world_15563, NM(287), SITE(18659)), NM(1), SITE(18660)), TX(11)) || equal(get(get(world_15563, NM(287), SITE(18661)), NM(1), SITE(18662)), TX(10))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t28144, NM(393), SITE(18663), t28145, uint32_t(1)); }); }), BLACK22_15570, Value((0.1 + (0.3 * num(get(L2_15566, NM(79), SITE(18664))))))}; call(mixc12_15565, undefined, t28143, uint32_t(3)); })}; call(css11_15564, undefined, t28142, uint32_t(1)); }); set(c2_15560, NM(49), t28146, SITE(18665)); t28146; });
double X02_15601 = ((num(hx7_15597) - (W6_15599 / 2.0)) - (soft9_15592 / 2.0)); double Y02_15602 = (hy2_15598 - ((truthy(arm3_15587) ? 0.1 : 1.0) * Hh_15600));
(void)({ const Value t28147 = c2_15560; ({ const Value t28148[] = {Value(X02_15601), Value(Y02_15602), Value((W6_15599 + soft9_15592)), Value(Hh_15600)}; invoke(t28147, NM(73), SITE(18666), t28148, uint32_t(4)); }); });
double r_15603 = Jmax(1.3, (w_15594 * 0.34));
(void)({ const Value t28149 = (flat9_15596 ? listed({TX(20), TX(21), TX(22)}) : listed({TX(22), TX(21), TX(20)})); ({ const Value t28150[] = {Value(function(w1771, "", 2, {Value(flat9_15596), Value(X02_15601), Value(soft9_15592), Value(W6_15599), hx7_15597, Value(Y02_15602), Value(Hh_15600), css11_15564, mixc12_15565, BLACK22_15570, c2_15560, Value(r_15603), L2_15566, now3_15580}, 2))}; invoke(t28149, NM(12), SITE(18667), t28150, uint32_t(1)); }); });
(void)({ const double t28151 = 1.0; set(c2_15560, NM(72), Value(t28151), SITE(18668)); t28151; });
return undefined;
}
// halo 46142
Value f1813(Value K_16416, double a2_16417) { Globals& G = *now_; 
const Value t29569 = K_16416; needObject(t29569); Value c2_16418 = get(t29569, NM(127), SITE(19311)); Value css11_16419 = get(t29569, NM(359), SITE(19312)); Value L2_16420 = get(t29569, NM(97), SITE(19313)); Value yh_16421 = get(t29569, NM(705), SITE(19314)); Value f3_16422 = get(t29569, NM(101), SITE(19315)); Value sunX_16423 = get(t29569, NM(713), SITE(19316)); Value sunEl_16424 = get(t29569, NM(434), SITE(19317)); Value sky2_16425 = get(t29569, NM(432), SITE(19318)); Value w_16426 = get(t29569, NM(32), SITE(19319)); Value box10_16427 = get(t29569, NM(259), SITE(19320)); double on13_16428 = ({ double t29574 = ({ double t29572 = (a2_16417 * num(({ const Value t29570[] = {sunEl_16424, Value(2.0), Value(9.0)}; call(G.ease_27, undefined, t29570, uint32_t(3)); }))); (t29572 * (1.0 - num(({ const Value t29571[] = {sunEl_16424, Value(50.0), Value(62.0)}; call(G.ease_27, undefined, t29571, uint32_t(3)); })))); }); (t29574 * (1.0 - (0.4 * num(({ const Value t29573[] = {get(get(K_16416, NM(309), SITE(19321)), NM(333), SITE(19322)), Value(0.5), Value(1.0)}; call(G.ease_27, undefined, t29573, uint32_t(3)); }))))); });
if ((on13_16428 < 0.02)) {
return undefined;
}
double Y_16429 = (num(yh_16421) - (num(f3_16422) * std::tan(Jmin(1.2, num(get(get(sky2_16425, NM(388), SITE(19323)), NM(435), SITE(19324))))))); double R3_16430 = ({ double t29575 = (num(f3_16422) * std::tan((22.0 * G.RAD4_1256))); (t29575 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_16425, NM(388), SITE(19325)), NM(435), SITE(19326))))))); });
if (((({ Value t29576 = add(sunX_16423, Value((R3_16430 * 1.2))); less(t29576, get(box10_16427, NM(0), SITE(19327)), 0); }) || ({ double t29577 = (num(sunX_16423) - (R3_16430 * 1.2)); less(Value(t29577), add(get(box10_16427, NM(0), SITE(19328)), w_16426), 1); })) || less(Value((Y_16429 + (R3_16430 * 1.2))), get(box10_16427, NM(33), SITE(19329)), 0))) {
return undefined;
}
Value g_16431 = ({ const Value t29578 = c2_16418; ({ const Value t29579[] = {sunX_16423, Value(Y_16429), Value((R3_16430 * 0.62)), sunX_16423, Value(Y_16429), Value((R3_16430 * 1.3))}; invoke(t29578, NM(282), SITE(19330), t29579, uint32_t(6)); }); }); Value q2_16432 = ({ const Value t29580 = K_16416; ({ const Value t29581[] = {({ const Value t29582 = L2_16420; ({ const Value t29583[] = {Value(0.0), Value(25.0)}; invoke(t29582, NM(432), SITE(19331), t29583, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t29580, NM(360), SITE(19332), t29581, uint32_t(3)); }); });
for (Walk t29584(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t29586 = K_16416; ({ const Value t29587[] = {q2_16432, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t29586, NM(360), SITE(19333), t29587, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_16432, Value(0.24)}), listed({Value(0.68), q2_16432, Value(0.11)}), listed({Value(1.0), q2_16432, Value(0.0)})})); t29584.next();) { const Value t29585 = listOf(t29584.now()); Value u_16433 = element(t29585, 0.0); Value col_16434 = element(t29585, 1.0); Value v_16435 = element(t29585, 2.0);
(void)({ const Value t29588 = g_16431; ({ const Value t29589[] = {u_16433, ({ const Value t29590[] = {col_16434, Value((num(v_16435) * on13_16428))}; call(css11_16419, undefined, t29590, uint32_t(2)); })}; invoke(t29588, NM(68), SITE(19334), t29589, uint32_t(2)); }); });
}
(void)({ const Value t29591 = g_16431; set(c2_16418, NM(49), t29591, SITE(19335)); t29591; });
(void)({ const Value t29592 = c2_16418; invoke(t29592, NM(148), SITE(19336), nullptr, uint32_t(0)); });
(void)({ const Value t29593 = c2_16418; ({ const Value t29594[] = {sunX_16423, Value(Y_16429), Value((R3_16430 * 1.3)), Value(0.0), Value(G.TAU26_1255)}; invoke(t29593, NM(162), SITE(19337), t29594, uint32_t(5)); }); });
(void)({ const Value t29595 = c2_16418; ({ const Value t29596[] = {sunX_16423, Value(Y_16429), Value((R3_16430 * 0.62)), Value(G.TAU26_1255), Value(0.0), Value(true)}; invoke(t29595, NM(162), SITE(19338), t29596, uint32_t(6)); }); });
(void)({ const Value t29597 = c2_16418; invoke(t29597, NM(74), SITE(19339), nullptr, uint32_t(0)); });
return undefined;
}
// lay2 51408
Value f1938(Value n3_17878, Value z_17879, Box* CASTS_17224, Box* c2_17167, Box* ROW6_17225, Box* L2_17220, Box* SUN2_17222, Box* SOFT7_17223, Box* PX_17199, Box* PY_17200, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_17224->v, SITE(21596)))) {
return undefined;
}
Value next3_17880 = ({ const Value t33363 = ({ Value t33362 = G.Z3_1403; element(t33362, add(n3_17878, Value(1.0))); }); !t33363.none() ? t33363 : Value((-1000000000.0)); }); Value far6_17881 = ({ const Value t33364 = CASTS_17224->v; ({ const Value t33365[] = {Value(function(w1939, "", 1, {}, 2))}; invoke(t33364, NM(8), SITE(21597), t33365, uint32_t(1)); }); });
if (truthy(far6_17881)) {
{
(void)({ const Value t33366 = c2_17167->v; invoke(t33366, NM(54), SITE(21598), nullptr, uint32_t(0)); });
(void)({ const Value t33367 = c2_17167->v; invoke(t33367, NM(148), SITE(21599), nullptr, uint32_t(0)); });
Value T5_17885 = get(ROW6_17225->v, NM(38), SITE(21600));
(void)call(T5_17885, undefined, nullptr, uint32_t(0));
(void)({ const Value t33368 = c2_17167->v; invoke(t33368, NM(414), SITE(21601), nullptr, uint32_t(0)); });
}
}
Value N8_17882 = ({ const Value t33369 = CASTS_17224->v; ({ const Value t33370[] = {Value(function(w1940, "", 2, {}, 2)), Value(1.0)}; invoke(t33369, NM(613), SITE(21602), t33370, uint32_t(2)); }); });
(void)({ Value t33383 = c2_17167->v; ({ const Value t33382 = ({ const Value t33371[] = {({ const Value t33372[] = {G.BLACK6_1412, get(L2_17220->v, NM(287), SITE(21603)), Value((0.3 * num(get(L2_17220->v, NM(1296), SITE(21604)))))}; call(G.mixc_1336, undefined, t33372, uint32_t(3)); }), ({ const Value t33373[] = {Value(({ double t33381 = ({ double t33380 = ({ double t33376 = (0.3 + (0.16 * num(get(L2_17220->v, NM(1296), SITE(21605))))); (t33376 * ({ double t33375 = (0.8 * num(get(L2_17220->v, NM(1296), SITE(21606)))); Jmax(t33375, ({ double t33374 = (num(get(L2_17220->v, NM(388), SITE(21607))) * 1.5); Jmin(t33374, (0.25 + (0.75 * num(get(L2_17220->v, NM(388), SITE(21608)))))); })); })); }); (t33380 * num(({ const Value t33377[] = {Value(0.62), Value(1.0), Value(({ Value t33379 = get(SUN2_17222->v, NM(330), SITE(21609)); (num(t33379) / num(({ const Value t33378 = get(get(L2_17220->v, NM(1013), SITE(21610)), NM(11), SITE(21611)); truthy(t33378) ? t33378 : Value(1.0); }))); }))}; call(G.mix_25, undefined, t33377, uint32_t(3)); }))); }); (t33381 * num(get(SOFT7_17223->v, NM(336), SITE(21612)))); })), N8_17882}; call(G.each_318, undefined, t33373, uint32_t(2)); })}; call(G.css_1335, undefined, t33371, uint32_t(2)); }); set(t33383, NM(49), t33382, SITE(21613)); t33382; }); });
{ double e_17888 = 0.0;
for (; less(Value(e_17888), N8_17882, 0); (e_17888 = (e_17888 + 1.0))) {
{
(void)({ const Value t33385 = c2_17167->v; invoke(t33385, NM(148), SITE(21614), nullptr, uint32_t(0)); });
for (Walk t33386(CASTS_17224->v); t33386.next();) { Value o_17889 = t33386.now();
{
Value q2_17890 = ({ Value t33388 = get(o_17889, NM(348), SITE(21615)); element(t33388, (equal(N8_17882, lengthOf(get(o_17889, NM(348), SITE(21618)), SITE(21619))) ? e_17888 : double(i32((({ double t33387 = e_17888; (t33387 * num(lengthOf(get(o_17889, NM(348), SITE(21616)), SITE(21617)))); }) / num(N8_17882))) | i32(0.0)))); });
{ double i_17891 = 0.0;
for (; ({ double t33390 = i_17891; less(Value(t33390), lengthOf(q2_17890, SITE(21620)), 0); }); (void)(i_17891 = (i_17891 + 3.0))) {
{
Value x_17892 = ({ Value t33391 = element(q2_17890, i_17891); f2104(t33391, element(q2_17890, (i_17891 + 2.0)), carX_17194, s2_17190, f3_17188, dz_17180); }); double y_17893 = (({ Value t33392 = element(q2_17890, (i_17891 + 1.0)); f2105(t33392, element(q2_17890, (i_17891 + 2.0)), yh_17196, H0_17193, f3_17188, dz_17180); }) + 0.8);
if (truthy(i_17891)) { (void)({ const Value t33393 = c2_17167->v; ({ const Value t33394[] = {x_17892, Value(y_17893)}; invoke(t33393, NM(62), SITE(21621), t33394, uint32_t(2)); }); });
 } else { (void)({ const Value t33395 = c2_17167->v; ({ const Value t33396[] = {x_17892, Value(y_17893)}; invoke(t33395, NM(149), SITE(21622), t33396, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33397 = c2_17167->v; invoke(t33397, NM(158), SITE(21623), nullptr, uint32_t(0)); });
(void)({ const Value t33398 = n3_17878; set(o_17889, NM(1353), t33398, SITE(21624)); t33398; });
}
}
(void)({ const Value t33399 = c2_17167->v; invoke(t33399, NM(74), SITE(21625), nullptr, uint32_t(0)); });
}
} }
if (truthy(far6_17881)) {
(void)({ const Value t33400 = c2_17167->v; invoke(t33400, NM(61), SITE(21626), nullptr, uint32_t(0)); });
}
double k2_17883 = 0.0;
for (Walk t33401(CASTS_17224->v); t33401.next();) { Value q2_17894 = t33401.now();
if (less(get(q2_17894, NM(85), SITE(21627)), next3_17880, 0)) {
(void)({ const Value t33403 = q2_17894; put(CASTS_17224->v, Value(({ const double t33402 = k2_17883; k2_17883 = (t33402 + 1.0); t33402; })), t33403); t33403; });
}
}
(void)({ const double t33404 = k2_17883; set(CASTS_17224->v, NM(7), Value(t33404), SITE(21628)); t33404; });
return undefined;
}
// trees2 51438
Value f1941(Value n3_17895, Value z_17896, Box* f3_17188, Box* dz_17180, Box* s2_17190, Box* carX_17194, Value box10_17168, Box* right_17198, Box* smear_17261, Box* WX_17221, Box* land_17185, Value world_17169, Box* RG_17181, Box* blocked_17309, Value st4_17170, Box* PX_17199, Box* PY_17200, Box* bot_17197, Box* bare6_17211, Box* GOLDS_17246, Box* L2_17220, Box* SUN2_17222, Box* SOFT7_17223, Box* onGround_17226, Box* seaNow_17285, Box* CASTS_17224, Box* LEAFS2_17245, Box* autumn2_17210, Box* c2_17167, Box* tone3_17260, Box* frost_17250, Box* ground4_17253, Box* mo_17174, Box* airy2_17258, Box* sunD_17204, Box* white2_17214, Box* line8_17256, Box* yh_17196, Box* H0_17193, Box* ROW6_17225, Box* snowy7_17249, Box* here3_17191, Box* tunnels_17305, Box* stations_17306, Box* sunX_17205, Box* w_17172) { Globals& G = *now_; 
Value slot_17897 = element(G.SLOT_1440, n3_17895); double m3_17898 = (num(f3_17188->v) / num(add(z_17896, dz_17180->v))); double a2_17899 = std::floor(({ double t33406 = ((num(s2_17190->v) - (((num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(21632)))) + 40.0) / m3_17898)) / num(slot_17897)); (t33406 - (14.0 / num(slot_17897))); })); double b_17900 = std::ceil(({ double t33407 = (num(add(s2_17190->v, Value((((num(right_17198->v) - num(carX_17194->v)) + 40.0) / m3_17898)))) / num(slot_17897)); (t33407 + (14.0 / num(slot_17897))); })); double blur3_17901 = (num(smear_17261->v) * m3_17898); bool close3_17902 = less(z_17896, Value(100.0), 0); Value sets2_17903 = ({ const Value t33409 = G.drawRoad_5448; Value t33408 = get(t33409, NM(1396), SITE(21633)); if (!truthy(t33408)) { t33408 = construct(global(NM(511), SITE(21635)), nullptr, uint32_t(0)); set(t33409, NM(1396), t33408, SITE(21634)); } t33408; }); Value strip4_17904 = (truthy(WX_17221->v) ? get(WX_17221->v, NM(1183), SITE(21636)) : Value(0.0)); Value bald_17905 = ({ const Value t33411 = G.drawRoad_5448; Value t33410 = get(t33411, NM(174), SITE(21637)); if (!truthy(t33410)) { t33410 = construct(global(NM(511), SITE(21639)), nullptr, uint32_t(0)); set(t33411, NM(174), t33410, SITE(21638)); } t33410; });
for (Walk t33412(({ const Value t33413 = sets2_17903; invoke(t33413, NM(1122), SITE(21640), nullptr, uint32_t(0)); })); t33412.next();) { Value q2_17910 = t33412.now();
(void)({ const double t33414 = 0.0; set(q2_17910, NM(7), Value(t33414), SITE(21641)); t33414; });
}
for (Walk t33415(({ const Value t33416 = bald_17905; invoke(t33416, NM(1122), SITE(21642), nullptr, uint32_t(0)); })); t33415.next();) { Value q2_17911 = t33415.now();
(void)({ const double t33417 = 0.0; set(q2_17911, NM(7), Value(t33417), SITE(21643)); t33417; });
}
bool any2_17906 = false;
Value wood4_17907 = element(({ const Value t33419 = land_17185->v; Value t33418 = get(t33419, NM(875), SITE(21644)); if (!truthy(t33418)) { t33418 = ({ const Value t33420 = G.Z3_1403; ({ const Value t33421[] = {Value(function(w1942, "", 0, {}, 2))}; invoke(t33420, NM(41), SITE(21646), t33421, uint32_t(1)); }); }); set(t33419, NM(875), t33418, SITE(21645)); } t33418; }), n3_17895); Value grow3_17908 = Value(function(w1943, "grow3", 1, {world_17169, n3_17895, slot_17897, Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(close3_17902), z_17896, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(blocked_17309), 0), Value(reinterpret_cast<uint64_t>(tunnels_17305), 0), Value(reinterpret_cast<uint64_t>(stations_17306), 0)}, 2));
if (truthy(get(st4_17170, NM(1397), SITE(21647)))) {
return grow3_17908;
}
{ double i_17928 = a2_17899;
for (; (i_17928 <= b_17900); (i_17928 = (i_17928 + 1.0))) {
{
double at11_17929 = double(i32(i_17928) & i32(511.0));
if (({ Value t33423 = element(get(wood4_17907, NM(302), SITE(21648)), at11_17929); !equal(t33423, Value(i_17928)); })) {
{
(void)({ Value t33425 = get(wood4_17907, NM(302), SITE(21649)); ({ const double t33424 = i_17928; put(t33425, Value(at11_17929), Value(t33424)); t33424; }); });
(void)({ Value t33427 = get(wood4_17907, NM(321), SITE(21650)); ({ const Value t33426 = f1943(Value(i_17928), world_17169, n3_17895, slot_17897, RG_17181, close3_17902, z_17896, land_17185, blocked_17309, tunnels_17305, stations_17306); put(t33427, Value(at11_17929), t33426); t33426; }); });
}
}
Value o_17930 = element(get(wood4_17907, NM(321), SITE(21651)), at11_17929);
if (!truthy(o_17930)) {
continue;
}
const Value t33428 = o_17930; needObject(t33428); Value X_17931 = get(t33428, NM(300), SITE(21652)); Value H5_17932 = get(t33428, NM(349), SITE(21653)); Value name_17933 = get(t33428, NM(18), SITE(21654)); Value j_17934 = get(t33428, NM(470), SITE(21655)); double tall_17935 = (num(get(o_17930, NM(543), SITE(21656))) * m3_17898); Value l_17936 = ({ const Value t33431 = ({ const bool t33430 = (tall_17935 > 40.0); !t33430 ? Value(t33430) : ({ Value t33429 = G.SHAPES2_1438; element(t33429, add(name_17933, TX(245))); }); }); truthy(t33431) ? t33431 : element(G.SHAPES2_1438, name_17933); }); Value sh2_17937 = element(l_17936, std::floor(({ Value t33432 = get(o_17930, NM(896), SITE(21657)); (num(t33432) * num(lengthOf(l_17936, SITE(21658)))); }))); Value px3_17938 = f2104(X_17931, z_17896, carX_17194, s2_17190, f3_17188, dz_17180); double py2_17939 = (f2105(H5_17932, z_17896, yh_17196, H0_17193, f3_17188, dz_17180) + 1.5);
if (((less(Value((py2_17939 - tall_17935)), bot_17197->v, 1) || less(px3_17938, Value((num(get(box10_17168, NM(0), SITE(21659))) - tall_17935)), 0)) || less(px3_17938, add(right_17198->v, Value(tall_17935)), 1))) {
continue;
}
Value lost2_17940 = (truthy(({ const Value t33436 = ({ const bool t33435 = (less(strip4_17904, Value(0.0), 1) && less(bare6_17211->v, Value(0.5), 2)); !t33435 ? Value(t33435) : element(GOLDS_17246->v, name_17933); }); !truthy(t33436) ? t33436 : Value(!equal(name_17933, TX(236))); })) ? ({ const Value t33433[] = {Value(((num(strip4_17904) - (0.8 * num(({ const Value t33434[] = {get(world_17169, NM(296), SITE(21660)), Value(598.0), Value(i_17928)}; call(G.hash_28, undefined, t33434, uint32_t(3)); })))) / 0.16))}; call(G.clamp_24, undefined, t33433, uint32_t(1)); }) : Value(0.0)); double b2_17941 = (less(lost2_17940, Value(0.0), 1) ? Jround((num(lost2_17940) * 10.0)) : 0.0);
(void)(any2_17906 = true);
if (truthy(({ const double t33437 = b2_17941; !truthy(t33437) ? Value(t33437) : Value(less(z_17896, Value(500.0), 0)); }))) {
{
Value q3_17944 = ({ const Value t33438 = bald_17905; ({ const Value t33439[] = {name_17933}; invoke(t33438, NM(325), SITE(21661), t33439, uint32_t(1)); }); });
if (!truthy(q3_17944)) {
(void)({ const Value t33440 = bald_17905; ({ const Value t33441[] = {name_17933, (q3_17944 = Value(array()))}; invoke(t33440, NM(328), SITE(21662), t33441, uint32_t(2)); }); });
}
(void)({ const Value t33442 = q3_17944; ({ const Value t33443[] = {sh2_17937, px3_17938, Value(py2_17939), Value(tall_17935), Value(i_17928)}; invoke(t33442, NM(5), SITE(21663), t33443, uint32_t(5)); }); });
}
}
if (((b2_17941 > 9.0) && less(z_17896, Value(500.0), 0))) {
continue;
}
Value key7_17942 = add(name_17933, ({ const Value t33444 = global(NM(1398), SITE(21664)); ({ const Value t33445[] = {add(add(Value(48.0), j_17934), Value((3.0 * b2_17941)))}; invoke(t33444, NM(1399), SITE(21665), t33445, uint32_t(1)); }); }));
Value q2_17943 = ({ const Value t33446 = sets2_17903; ({ const Value t33447[] = {key7_17942}; invoke(t33446, NM(325), SITE(21666), t33447, uint32_t(1)); }); });
if (!truthy(q2_17943)) {
(void)({ const Value t33448 = sets2_17903; ({ const Value t33449[] = {key7_17942, (q2_17943 = Value(array()))}; invoke(t33448, NM(328), SITE(21667), t33449, uint32_t(2)); }); });
}
(void)({ const Value t33450 = q2_17943; ({ const Value t33451[] = {({ const Value t33456 = ({ const Value t33455 = ({ const bool t33453 = less(Value(tall_17935), ({ const Value t33452 = get(sh2_17937, NM(1400), SITE(21668)); truthy(t33452) ? t33452 : Value(11.0); }), 0); !t33453 ? Value(t33453) : get(sh2_17937, NM(449), SITE(21669)); }); truthy(t33455) ? t33455 : ({ const bool t33454 = (tall_17935 < 62.0); !t33454 ? Value(t33454) : get(sh2_17937, NM(658), SITE(21670)); }); }); truthy(t33456) ? t33456 : sh2_17937; }), px3_17938, Value(py2_17939), Value(tall_17935), Value(i_17928)}; invoke(t33450, NM(5), SITE(21671), t33451, uint32_t(5)); }); });
}
} }
if (!any2_17906) {
return f1938(n3_17895, z_17896, CASTS_17224, c2_17167, ROW6_17225, L2_17220, SUN2_17222, SOFT7_17223, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
}
Value stems_17909 = get(get(world_17169, NM(287), SITE(21672)), NM(874), SITE(21673));
if (((less(get(L2_17220->v, NM(388), SITE(21674)), Value(0.02), 1) && less(z_17896, Value(700.0), 0)) && !truthy(get(st4_17170, NM(1319), SITE(21675))))) {
for (Walk t33457(({ const Value t33458 = sets2_17903; invoke(t33458, NM(1122), SITE(21676), nullptr, uint32_t(0)); })); t33457.next();) { Value l_17945 = t33457.now();
{ double i_17946 = 0.0;
for (; ({ double t33460 = i_17946; less(Value(t33460), lengthOf(l_17945, SITE(21677)), 0); }); (void)(i_17946 = (i_17946 + 5.0))) {
{
Value T5_17947 = element(l_17945, (i_17946 + 3.0)); Value o_17948 = ({ Value t33461 = get(wood4_17907, NM(321), SITE(21678)); element(t33461, double(i32(num(element(l_17945, (i_17946 + 4.0)))) & i32(511.0))); });
if (less(T5_17947, Value(3.0), 1)) {
{
Value k2_17949 = ({ Value t33465 = f197(element(l_17945, i_17946)); double t33466 = (7.0 - num(dz_17180->v)); double t33467 = (truthy(({ const Value t33462 = seaNow_17285->v; !truthy(t33462) ? t33462 : Value(less(z_17896, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f203(SUN2_17222->v, SOFT7_17223->v, o_17948, onGround_17226->v, z_17896, T5_17947, m3_17898, t33465, t33466, t33467, (truthy(({ const Value t33464 = ({ const bool t33463 = less(bare6_17211->v, Value(0.5), 1); !t33463 ? Value(t33463) : element(GOLDS_17246->v, get(o_17948, NM(18), SITE(21679))); }); !truthy(t33464) ? t33464 : Value(!equal(get(o_17948, NM(18), SITE(21680)), TX(236))); })) ? 0.55 : 1.0)); });
(void)({ const Value t33468 = CASTS_17224->v; ({ const Value t33469[] = {made(SHAPE(18), {get(k2_17949, NM(348), SITE(21681)), get(k2_17949, NM(85), SITE(21682))})}; invoke(t33468, NM(5), SITE(21683), t33469, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f1938(n3_17895, z_17896, CASTS_17224, c2_17167, ROW6_17225, L2_17220, SUN2_17222, SOFT7_17223, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
for (Walk t33470(bald_17905); t33470.next();) { const Value t33471 = listOf(t33470.now()); Value name_17950 = element(t33471, 0.0); Value l_17951 = element(t33471, 1.0);
if (truthy(lengthOf(l_17951, SITE(21684)))) {
(void)f1966(l_17951, name_17950, z_17896, blur3_17901, tone3_17260, L2_17220, c2_17167, WX_17221, frost_17250, ground4_17253, snowy7_17249, white2_17214, airy2_17258, st4_17170, here3_17191);
}
}
for (Walk t33472(sets2_17903); t33472.next();) { const Value t33473 = listOf(t33472.now()); Value key7_17952 = element(t33473, 0.0); Value l_17953 = element(t33473, 1.0);
{
if (!truthy(lengthOf(l_17953, SITE(21685)))) {
continue;
}
Value name_17954 = ({ const Value t33474 = key7_17952; ({ const Value t33475[] = {Value(0.0), Value((-1.0))}; invoke(t33474, NM(358), SITE(21686), t33475, uint32_t(2)); }); }); double code_17955 = (num(({ const Value t33476 = key7_17952; ({ const Value t33477[] = {Value((num(lengthOf(key7_17952, SITE(21687))) - 1.0))}; invoke(t33476, NM(318), SITE(21688), t33477, uint32_t(1)); }); })) - 48.0); double j_17956 = Jmod(code_17955, 3.0); double thin2_17957 = (1.0 - (double(i32((code_17955 / 3.0)) | i32(0.0)) * (less(z_17896, Value(500.0), 0) ? 0.1 : 0.07))); Value g_17958 = element(GOLDS_17246->v, name_17954); Value base9_17959 = ({ const Value t33478 = element(LEAFS2_17245->v, name_17954); truthy(t33478) ? t33478 : get(LEAFS2_17245->v, NM(40), SITE(21689)); }); Value naked_17960 = ({ const Value t33487 = ({ const Value t33486 = g_17958; !truthy(t33486) ? t33486 : ({ const bool t33485 = less(bare6_17211->v, Value(0.5), 1); t33485 ? Value(t33485) : ({ const Value t33484 = get(get(world_17169, NM(287), SITE(21690)), NM(1314), SITE(21691)); !truthy(t33484) ? t33484 : Value((({ Value t33483 = ({ const Value t33479 = global(NM(39), SITE(21692)); ({ Arr* t33480 = array(1); spread(t33480, base9_17959); const Value t33480r = invoke(t33479, NM(412), SITE(21693), t33480->a, uint32_t(t33480->n)); keep(t33480); t33480r; }); }); (num(t33483) - num(({ const Value t33481 = global(NM(39), SITE(21694)); ({ Arr* t33482 = array(1); spread(t33482, base9_17959); const Value t33482r = invoke(t33481, NM(411), SITE(21695), t33482->a, uint32_t(t33482->n)); keep(t33482); t33482r; }); }))); }) < 32.0)); }); }); }); !truthy(t33487) ? t33487 : Value(!equal(name_17954, TX(236))); }); Value leaf4_17961 = (truthy(g_17958) ? ({ const Value t33488[] = {({ const Value t33489[] = {base9_17959, g_17958, Value((num(autumn2_17210->v) * (0.35 + (0.32 * j_17956))))}; call(G.mixc_1336, undefined, t33489, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_17211->v) * 0.8))}; call(G.mixc_1336, undefined, t33488, uint32_t(3)); }) : base9_17959); double u_17962 = (0.86 + (0.14 * j_17956)); Value day17_17963 = ({ const Value t33490 = L2_17220->v; ({ const Value t33491[] = {listed({Value((num(element(leaf4_17961, 0.0)) * u_17962)), Value((num(element(leaf4_17961, 1.0)) * u_17962)), Value((num(element(leaf4_17961, 2.0)) * u_17962))})}; invoke(t33490, NM(393), SITE(21696), t33491, uint32_t(1)); }); });
if (truthy(({ const Value t33492 = naked_17960; !truthy(t33492) ? t33492 : Value(less(z_17896, Value(500.0), 0)); }))) {
{
(void)f1966(l_17953, name_17954, z_17896, blur3_17901, tone3_17260, L2_17220, c2_17167, WX_17221, frost_17250, ground4_17253, snowy7_17249, white2_17214, airy2_17258, st4_17170, here3_17191);
continue;
}
}
(void)({ const double t33493 = thin2_17957; set(c2_17167->v, NM(72), Value(t33493), SITE(21697)); t33493; });
Value paint4_17964 = ({ const Value t33494[] = {f2124(z_17896, f2120((truthy(naked_17960) ? ({ const Value t33495[] = {day17_17963, ground4_17253->v, Value(0.35)}; call(G.mixc_1336, undefined, t33495, uint32_t(3)); }) : day17_17963), Value(0.45), snowy7_17249, white2_17214), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(21698)), Value((0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(21699))))))}; call(G.mixc_1336, undefined, t33494, uint32_t(3)); }); Value soft9_17965 = (truthy(({ const Value t33498 = mo_17174->v; !truthy(t33498) ? t33498 : Value(less(z_17896, Value(200.0), 0)); })) ? ({ const Value t33496 = mo_17174->v; ({ const Value t33497[] = {Value(m3_17898)}; invoke(t33496, NM(59), SITE(21700), t33497, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_17965, Value(1.5), 1)) {
{
if (truthy(WX_17221->v)) {
(void)(G.BEND_1446 = ({ const Value t33499 = WX_17221->v; ({ const Value t33500[] = {carX_17194->v, Value(0.0), name_17954}; invoke(t33499, NM(553), SITE(21701), t33500, uint32_t(3)); }); }));
}
(void)({ const Value t33501[] = {c2_17167->v, G.css_1335, G.poly_1447, l_17953, soft9_17965, paint4_17964, name_17954}; call(G.soften_84, undefined, t33501, uint32_t(7)); });
}
} else {
{
double tk_17966 = ((less(z_17896, Value(1200.0), 0) && (blur3_17901 < 12.0)) ? ({ double t33502 = (num(get(L2_17220->v, NM(1296), SITE(21702))) * (1.0 - (blur3_17901 / 12.0))); (t33502 * (1.0 - (0.6 * f2122(z_17896, st4_17170, here3_17191)))); }) : 0.0); bool own9_17967 = less(z_17896, Value(1200.0), 0);
if ((tk_17966 > 0.02)) {
{
(void)f1944(0.0, undefined, c2_17167, l_17953, tk_17966, WX_17221, name_17954, blur3_17901, sunX_17205, w_17172);
(void)({ Value t33509 = c2_17167->v; ({ const Value t33508 = ({ const Value t33503[] = {({ const Value t33504[] = {paint4_17964, ({ const Value t33505[] = {({ const Value t33506 = L2_17220->v; ({ const Value t33507[] = {leaf4_17961}; invoke(t33506, NM(351), SITE(21703), t33507, uint32_t(1)); }); }), get(L2_17220->v, NM(130), SITE(21704)), Value(0.68)}; call(G.mixc_1336, undefined, t33505, uint32_t(3)); }), Value((0.25 + (0.72 * tk_17966)))}; call(G.mixc_1336, undefined, t33504, uint32_t(3)); })}; call(G.css_1335, undefined, t33503, uint32_t(1)); }); set(t33509, NM(49), t33508, SITE(21705)); t33508; }); });
(void)({ const Value t33510[] = {Value(function(w1945, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.plain_236, undefined, t33510, uint32_t(1)); });
}
}
(void)({ Value t33515 = c2_17167->v; ({ const Value t33514 = ({ const Value t33511[] = {((tk_17966 > 0.002) ? ({ const Value t33512[] = {paint4_17964, get(L2_17220->v, NM(287), SITE(21706)), Value(((0.5 * tk_17966) * (1.0 - num(({ const Value t33513[] = {Value(std::fabs(num(sunD_17204->v))), Value(0.5), Value(1.4)}; call(G.ease_27, undefined, t33513, uint32_t(3)); })))))}; call(G.mixc_1336, undefined, t33512, uint32_t(3)); }) : paint4_17964)}; call(G.css_1335, undefined, t33511, uint32_t(1)); }); set(t33515, NM(49), t33514, SITE(21707)); t33514; }); });
(void)f1944(1.0, Value(!own9_17967), c2_17167, l_17953, tk_17966, WX_17221, name_17954, blur3_17901, sunX_17205, w_17172);
(void)({ const Value t33516[] = {Value(function(w1946, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.plain_236, undefined, t33516, uint32_t(1)); });
if (own9_17967) {
{
(void)f1944(2.0, undefined, c2_17167, l_17953, tk_17966, WX_17221, name_17954, blur3_17901, sunX_17205, w_17172);
if (((less(z_17896, Value(700.0), 0) && !truthy(({ const Value t33517 = get(element(l_17953, 0.0), NM(714), SITE(21708)); !truthy(t33517) ? t33517 : Value(less(soft9_17965, Value(1.5), 2)); }))) && !truthy(({ Value t33519; t33519 = ({ const Value t33520 = stems_17909; if (t33520.none()) goto L33518; element(t33520, name_17954); }); L33518: t33519; })))) {
(void)f1944(1.0, undefined, c2_17167, l_17953, tk_17966, WX_17221, name_17954, blur3_17901, sunX_17205, w_17172);
}
}
}
}
}
if (truthy(({ const bool t33521 = ((less(white2_17214->v, Value(0.2), 1) && less(z_17896, Value(300.0), 0)) && (blur3_17901 < 14.0)); !t33521 ? Value(t33521) : get(element(l_17953, 0.0), NM(370), SITE(21709)); }))) {
{
(void)({ Value t33526 = c2_17167->v; ({ const Value t33525 = ({ const Value t33522[] = {({ const Value t33523[] = {get(L2_17220->v, NM(287), SITE(21710)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t33524 = (0.2 + (0.16 * num(get(L2_17220->v, NM(436), SITE(21711))))); (t33524 + (0.64 * num(get(L2_17220->v, NM(389), SITE(21712))))); }))}; call(G.mixc_1336, undefined, t33523, uint32_t(3)); }), Value((0.85 * num(white2_17214->v)))}; call(G.css_1335, undefined, t33522, uint32_t(2)); }); set(t33526, NM(49), t33525, SITE(21713)); t33525; }); });
(void)f1950(l_17953, Value(function(w1947, "", 1, {l_17953, Value(reinterpret_cast<uint64_t>(WX_17221), 0), name_17954, Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2)), undefined, c2_17167);
}
}
if (truthy(({ const Value t33528 = ({ const Value t33527 = get(element(l_17953, 0.0), NM(714), SITE(21714)); !truthy(t33527) ? t33527 : Value(less(z_17896, Value(900.0), 0)); }); !truthy(t33528) ? t33528 : Value(less(soft9_17965, Value(1.5), 2)); }))) {
{
(void)({ Value t33539 = c2_17167->v; ({ const Value t33538 = ({ const Value t33529[] = {({ const Value t33530[] = {f2124(z_17896, ({ const Value t33531 = L2_17220->v; ({ const Value t33532[] = {({ const Value t33536 = ({ Value t33534; t33534 = ({ const Value t33535 = get(get(world_17169, NM(287), SITE(21715)), NM(875), SITE(21716)); if (t33535.none()) goto L33533; element(t33535, name_17954); }); L33533: t33534; }); truthy(t33536) ? t33536 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t33531, NM(393), SITE(21717), t33532, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(21718)), Value((0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(21719))))))}; call(G.mixc_1336, undefined, t33530, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t33537[] = {Value((blur3_17901 / 20.0))}; call(G.clamp_24, undefined, t33537, uint32_t(1)); })))))}; call(G.css_1335, undefined, t33529, uint32_t(2)); }); set(t33539, NM(49), t33538, SITE(21720)); t33538; }); });
(void)({ Value t33543 = Value(function(w1948, "", 1, {l_17953, Value(reinterpret_cast<uint64_t>(WX_17221), 0), name_17954, Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(blur3_17901)}, 2)); f1950(l_17953, t33543, Value((less(z_17896, Value(700.0), 0) && !truthy(({ Value t33541; t33541 = ({ const Value t33542 = stems_17909; if (t33542.none()) goto L33540; element(t33542, name_17954); }); L33540: t33541; })))), c2_17167); });
}
}
if (truthy(({ const Value t33548 = ({ const Value t33547 = ({ Value t33545; t33545 = ({ const Value t33546 = stems_17909; if (t33546.none()) goto L33544; element(t33546, name_17954); }); L33544: t33545; }); !truthy(t33547) ? t33547 : Value(less(z_17896, Value(500.0), 0)); }); !truthy(t33548) ? t33548 : Value(less((less(soft9_17965, Value(1.5), 1) ? soft9_17965 : Value(blur3_17901)), Value(14.0), 0)); }))) {
{
(void)({ Value t33554 = c2_17167->v; ({ const Value t33553 = ({ const Value t33549[] = {({ const Value t33550[] = {f2124(z_17896, f2120(({ const Value t33551 = L2_17220->v; ({ const Value t33552[] = {element(stems_17909, name_17954)}; invoke(t33551, NM(393), SITE(21721), t33552, uint32_t(1)); }); }), Value(0.3), snowy7_17249, white2_17214), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(21722)), Value((0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(21723))))))}; call(G.mixc_1336, undefined, t33550, uint32_t(3)); })}; call(G.css_1335, undefined, t33549, uint32_t(1)); }); set(t33554, NM(49), t33553, SITE(21724)); t33553; }); });
(void)f1950(l_17953, Value(function(w1949, "", 1, {l_17953, name_17954, Value(reinterpret_cast<uint64_t>(WX_17221), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2)), Value(1.0), c2_17167);
}
}
if (less(z_17896, Value(700.0), 0)) {
{
(void)({ Value t33560 = c2_17167->v; ({ const Value t33559 = ({ const Value t33555[] = {({ const Value t33556[] = {line8_17256->v, day17_17963, Value((0.3 * num(get(L2_17220->v, NM(389), SITE(21725)))))}; call(G.mixc_1336, undefined, t33556, uint32_t(3)); }), Value(({ double t33558 = ((close3_17902 ? 0.42 : 0.3) * (1.0 - num(({ const Value t33557[] = {Value(((less(soft9_17965, Value(1.5), 1) ? (num(soft9_17965) * 1.6) : blur3_17901) / 16.0))}; call(G.clamp_24, undefined, t33557, uint32_t(1)); })))); (t33558 * (1.0 - f2122(z_17896, st4_17170, here3_17191))); }))}; call(G.css_1335, undefined, t33555, uint32_t(2)); }); set(t33560, NM(146), t33559, SITE(21726)); t33559; }); });
(void)({ const double t33561 = 0.8; set(c2_17167->v, NM(147), Value(t33561), SITE(21727)); t33561; });
(void)({ const Value t33562 = c2_17167->v; invoke(t33562, NM(150), SITE(21728), nullptr, uint32_t(0)); });
}
}
if (((less(z_17896, Value(480.0), 0) && less(soft9_17965, Value(1.5), 2)) && (blur3_17901 < 20.0))) {
(void)f1953(l_17953, name_17954, paint4_17964, leaf4_17961, z_17896, (1.0 - num(({ const Value t33563[] = {Value(((blur3_17901 - 5.0) / 15.0))}; call(G.clamp_24, undefined, t33563, uint32_t(1)); }))), c2_17167, L2_17220, airy2_17258, WX_17221, st4_17170, here3_17191);
}
if ((((less(z_17896, Value(100.0), 0) && less(({ Value t33564 = get(L2_17220->v, NM(406), SITE(21729)); add(t33564, get(L2_17220->v, NM(388), SITE(21730))); }), Value(0.02), 1)) && (blur3_17901 < 9.0)) && (((equal(name_17954, TX(51)) || equal(name_17954, TX(1655))) || equal(name_17954, TX(236))) || equal(name_17954, TX(251))))) {
{
(void)({ const Value t33565 = c2_17167->v; invoke(t33565, NM(148), SITE(21731), nullptr, uint32_t(0)); });
{ double i_17984 = 0.0;
for (; ({ double t33567 = i_17984; less(Value(t33567), lengthOf(l_17953, SITE(21732)), 0); }); (void)(i_17984 = (i_17984 + 5.0))) {
{
Value T5_17985 = element(l_17953, (i_17984 + 3.0));
if (truthy(WX_17221->v)) {
(void)(G.BEND_1446 = ({ const Value t33568 = WX_17221->v; ({ const Value t33569[] = {element(l_17953, (i_17984 + 1.0)), element(l_17953, (i_17984 + 4.0)), name_17954}; invoke(t33568, NM(553), SITE(21733), t33569, uint32_t(3)); }); }));
}
(void)({ const Value t33570[] = {c2_17167->v, element(l_17953, i_17984), ({ Value t33572 = element(l_17953, (i_17984 + 1.0)); add(t33572, Value(({ double t33571 = (num(T5_17985) * 0.055); (t33571 * num(get(L2_17220->v, NM(301), SITE(21734)))); }))); }), Value(({ Value t33573 = element(l_17953, (i_17984 + 2.0)); (num(t33573) - (num(T5_17985) * 0.27)); })), Value((num(T5_17985) * 0.66)), Value(0.92)}; call(G.poly_1447, undefined, t33570, uint32_t(6)); });
}
} }
(void)({ Value t33580 = c2_17167->v; ({ const Value t33579 = ({ const Value t33574[] = {({ const Value t33575[] = {({ const Value t33576 = L2_17220->v; ({ const Value t33577[] = {leaf4_17961}; invoke(t33576, NM(351), SITE(21735), t33577, uint32_t(1)); }); }), get(L2_17220->v, NM(130), SITE(21736)), Value(0.16)}; call(G.mixc_1336, undefined, t33575, uint32_t(3)); }), Value(((0.4 * ({ Value t33578 = get(L2_17220->v, NM(388), SITE(21737)); Jmax(num(t33578), (0.6 * num(get(L2_17220->v, NM(406), SITE(21738))))); })) * (1.0 - (blur3_17901 / 9.0))))}; call(G.css_1335, undefined, t33574, uint32_t(2)); }); set(t33580, NM(49), t33579, SITE(21739)); t33579; }); });
(void)({ const Value t33581 = c2_17167->v; invoke(t33581, NM(74), SITE(21740), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1446 = Value(0.0));
(void)({ const double t33582 = 1.0; set(c2_17167->v, NM(72), Value(t33582), SITE(21741)); t33582; });
return undefined;
}
Value w1941(const Call& c) { (void)c; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17168 = c.fn->held_()[4]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17169 = c.fn->held_()[9]; Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_17309 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17170 = c.fn->held_()[12]; Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_17246 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_17222 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT7_17223 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_17226 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_17224 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_17245 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_17174 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_17204 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_17225 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_17249 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_17305 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_17306 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f1941(c[0], c[1], f3_17188, dz_17180, s2_17190, carX_17194, box10_17168, right_17198, smear_17261, WX_17221, land_17185, world_17169, RG_17181, blocked_17309, st4_17170, PX_17199, PY_17200, bot_17197, bare6_17211, GOLDS_17246, L2_17220, SUN2_17222, SOFT7_17223, onGround_17226, seaNow_17285, CASTS_17224, LEAFS2_17245, autumn2_17210, c2_17167, tone3_17260, frost_17250, ground4_17253, mo_17174, airy2_17258, sunD_17204, white2_17214, line8_17256, yh_17196, H0_17193, ROW6_17225, snowy7_17249, here3_17191, tunnels_17305, stations_17306, sunX_17205, w_17172)); }
// function 51639
Value w1959(const Call& c) { (void)c;     Value w2_18036 = c[0]; 
return get(w2_18036, NM(353), SITE(21857));
}
// base9 53028
double f2055(Value X_18706, Value world_17169, Value a2_18673) { 
return ({ double t35792 = Jround(num(({ const Value t35790 = world_17169; ({ const Value t35791[] = {a2_18673}; invoke(t35790, NM(481), SITE(22990), t35791, uint32_t(1)); }); }))); (t35792 + (0.05 * (num(X_18706) - num(a2_18673)))); });
}
// shines 53459
Value f2085(Value q2_18937, Value T__18922, Box* L2_17220, Value z_18906, Box* airy2_17258, Value st4_17170, Box* here3_17191, Box* tone3_17260, Value o_18905, Box* ground4_17253) { Globals& G = *now_; 
Value b_18938 = f2081(q2_18937, L2_17220, z_18906, airy2_17258, st4_17170, here3_17191); Value l_18939 = listed({made(SHAPE(389), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t36453[] = {({ const Value t36454[] = {b_18938, f2081(f2080(TX(403), tone3_17260, z_18906, L2_17220, o_18905, ground4_17253, airy2_17258, st4_17170, here3_17191), L2_17220, z_18906, airy2_17258, st4_17170, here3_17191), Value(0.55)}; call(G.mixc_1336, undefined, t36454, uint32_t(3)); })}; call(G.css_1335, undefined, t36453, uint32_t(1)); })})});
if (truthy(T__18922)) {
(void)({ const Value t36455 = l_18939; ({ const Value t36456[] = {made(SHAPE(390), {get(T__18922, NM(0), SITE(23438)), get(T__18922, NM(33), SITE(23439)), get(T__18922, NM(88), SITE(23440)), ({ const Value t36457[] = {({ const Value t36458[] = {b_18938, ({ const Value t36459[] = {get(T__18922, NM(127), SITE(23441))}; call(G.hex2_1334, undefined, t36459, uint32_t(1)); }), Value(0.55)}; call(G.mixc_1336, undefined, t36458, uint32_t(3)); })}; call(G.css_1335, undefined, t36457, uint32_t(1)); })})}; invoke(t36455, NM(5), SITE(23442), t36456, uint32_t(1)); }); });
}
return l_18939;
}
// PY 50157
double f2105(Value H5_19145, Value z_19146, Box* yh_17196, Box* H0_17193, Box* f3_17188, Box* dz_17180) { 
return (num(yh_17196->v) - ({ double t36912 = ((num(H5_19145) - num(H0_17193->v)) * num(f3_17188->v)); (t36912 / num(add(z_19146, dz_17180->v))); }));
}
Value w2105(const Call& c) { (void)c; Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2105(c[0], c[1], yh_17196, H0_17193, f3_17188, dz_17180)); }
// at11 55017
Value f2256(Value p_19920, Value o_19921, double h4_19922, Value out7_19899) { 
return listed({({ Value t37983 = get(p_19920, NM(0), SITE(24362)); add(t37983, Value((num(get(p_19920, NM(127), SITE(24363))) * num(o_19921)))); }), Value(({ Value t37984 = add(get(p_19920, NM(349), SITE(24364)), Value(h4_19922)); (num(t37984) - num(get(out7_19899, NM(33), SITE(24365)))); })), ({ Value t37985 = get(p_19920, NM(298), SITE(24366)); add(t37985, Value((num(get(p_19920, NM(304), SITE(24367))) * num(o_19921)))); })});
}
// function 56615
Value w2357(const Call& c) { (void)c;     Value q2_20720 = c[0]; 
return Value((truthy(get(q2_20720, NM(1046), SITE(25149))) ? 1.0 : 0.0));
}
// function 59836
Value w2467(const Call& c) { (void)c;   const Value a2_21694 = c.fn->held_()[0]; const double g_21704 = num(c.fn->held_()[1]); const double h4_21703 = num(c.fn->held_()[2]); const Value w_21695 = c.fn->held_()[3];  Value __21718 = c[0]; Value e_21719 = c[1]; 
return listed({listed({add(a2_21694, Value(0.1)), Value(((g_21704 + (num(e_21719) * h4_21703)) + 1.0))}), listed({Value((num(add(a2_21694, w_21695)) - 0.1)), Value(((g_21704 + (num(e_21719) * h4_21703)) + 1.0))})});
}
// r 59850
Value f2471(double n3_21740, Value s2_21727) { Globals& G = *now_; 
return ({ const Value t41789[] = {s2_21727, Value(n3_21740), Value(35.0)}; call(G.hash_28, undefined, t41789, uint32_t(3)); });
}
// r 62580
Value f2590(double n3_22558, Value Q_22543, Value z_22544, Box* i_22552) { Globals& G = *now_; 
return ({ const Value t43773[] = {get(Q_22543, NM(296), SITE(27676)), Value((7120.0 + n3_22558)), Value(double(i32(num(z_22544)) | i32(0.0))), i_22552->v}; call(G.hash_28, undefined, t43773, uint32_t(4)); });
}
// function 63033
Value w2636(const Call& c) { Globals& G = *now_; (void)c;   const double h4_22897 = num(c.fn->held_()[0]); const double sd_22898 = num(c.fn->held_()[1]); const bool rock2_22865 = truthy(c.fn->held_()[2]); const Value i_22894 = c.fn->held_()[3]; const Value Q_22857 = c.fn->held_()[4];  Value B8_22902 = c[0]; 
return f2622(B8_22902, 14.4, h4_22897, sd_22898, rock2_22865, add(i_22894, Value(std::floor((num(({ const Value t44640[] = {get(Q_22857, NM(296), SITE(28240)), Value(7450.0)}; call(G.hash_28, undefined, t44640, uint32_t(2)); })) * 22.0)))));
}
// t 63189
Value f2666(Value q2_22999, Value K_22991) { 
return ({ const Value t44782 = K_22991; ({ const Value t44783[] = {({ const Value t44784 = K_22991; ({ const Value t44785[] = {({ const Value t44786 = get(K_22991, NM(97), SITE(28319)); ({ const Value t44787[] = {q2_22999}; invoke(t44786, NM(393), SITE(28320), t44787, uint32_t(1)); }); }), get(get(K_22991, NM(97), SITE(28321)), NM(287), SITE(28322)), Value(0.1)}; invoke(t44784, NM(360), SITE(28323), t44785, uint32_t(3)); }); })}; invoke(t44782, NM(359), SITE(28324), t44783, uint32_t(1)); }); });
}
// at11 63951
Value f2742(Value X_23517, double z_23518, Value c2_23507, Value PX_23508, Value PY_23509, Value world_23510) { 
return ({ const Value t46243 = c2_23507; ({ const Value t46244[] = {({ const Value t46245[] = {X_23517, Value(z_23518)}; call(PX_23508, undefined, t46245, uint32_t(2)); }), ({ const Value t46246[] = {add(({ const Value t46247 = world_23510; ({ const Value t46248[] = {X_23517}; invoke(t46247, NM(481), SITE(29172), t46248, uint32_t(1)); }); }), Value(((z_23518 > 28.0) ? 0.06 : 0.0))), Value(z_23518)}; call(PY_23509, undefined, t46246, uint32_t(2)); })}; invoke(t46243, NM(62), SITE(29173), t46244, uint32_t(2)); }); });
}
// r 64137
Value f2758(double n3_23660, Value Q_23649, Box* i_23654) { Globals& G = *now_; 
return ({ const Value t46483[] = {get(Q_23649, NM(296), SITE(29344)), Value((7800.0 + n3_23660)), i_23654->v}; call(G.hash_28, undefined, t46483, uint32_t(3)); });
}
// function 64141
Value w2762(const Call& c) { Globals& G = *now_; (void)c;   Box* i_23654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_23649 = c.fn->held_()[1];  Value B8_23665 = c[0]; 
return ({ const Value t46487 = G.TOWER_1819; ({ const Value t46488[] = {B8_23665, Value(2.0), Value(1.4), Value(f2760(6.0, i_23654, Q_23649))}; invoke(t46487, NM(1566), SITE(29350), t46488, uint32_t(4)); }); });
}
// G14 67279
Value f2918(Value X_24817, Value K_24807) { 
return ({ const Value t48974 = get(K_24807, NM(308), SITE(30909)); ({ const Value t48975[] = {X_24817}; invoke(t48974, NM(481), SITE(30910), t48975, uint32_t(1)); }); });
}
// function 69305
Value w3047(const Call& c) { (void)c;   const Value p_25429 = c.fn->held_()[0];  const Value t50223 = listOf(c[0]); Value q2_25430 = element(t50223, 0.0); Value close3_25431 = element(t50223, 2.0); 
return ({ const Value t50225 = ({ const Value t50224 = close3_25431; !truthy(t50224) ? t50224 : get(q2_25430, NM(1228), SITE(32157)); }); !truthy(t50225) ? t50225 : Value((f3042(p_25429, q2_25430) < 0.7)); });
}
// fan 69738
Value f3099(Value c2_25792, double n3_25793, double frame5_25794_p, Value tone3_25795) { Globals& G = *now_; Box* frame5_25794 = box(Value(frame5_25794_p)); if (missing(tone3_25795)) tone3_25795 = Value(function(w3100, "tone3", 1, {}, 2)); 
if ((equal(frame5_25794->v, Value(3.0)) && (equal(element(G.HAS2_2129, n3_25793), TX(1360)) || equal(element(G.HAS2_2129, n3_25793), TX(1619))))) {
(void)(frame5_25794->v = Value(1.0));
}
Value skin2_25799 = ({ Value t50666 = G.SKIN6_2125; element(t50666, double(i32((num(f3102(1.0, n3_25793)) * 5.0)) | i32(0.0))); }); bool dark4_25800 = less(element(skin2_25799, 0.0), Value(160.0), 0); Value hair_25801 = ({ Value t50668 = G.HAIR4_2126; element(t50668, (dark4_25800 ? ({ Value t50667 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t50667, double(i32((num(f3102(2.0, n3_25793)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3102(2.0, n3_25793)) * 6.0)) | i32(0.0))))); }); Value top2_25802 = element(G.TOP5_2128, n3_25793); Value legs_25803 = ({ Value t50669 = G.LEGS7_2127; element(t50669, double(i32((num(f3102(3.0, n3_25793)) * 4.0)) | i32(0.0))); }); bool up6_25804 = less(frame5_25794->v, Value(0.0), 1); Value has8_25805 = element(G.HAS2_2129, n3_25793); double big3_25806 = (0.94 + (0.1 * num(f3102(4.0, n3_25793)))); Value L2_25807 = Value(array()); bool fem_25808 = less(f3102(5.0, n3_25793), Value(0.42), 0); double d_25809 = (equal(frame5_25794->v, Value(1.0)) ? (-1.0) : 1.0);
double hip_25813 = (up6_25804 ? 0.86 : 0.46); double sh2_25814 = (hip_25813 + 0.54); double head5_25815 = (sh2_25814 + 0.23); double lean4_25816 = (up6_25804 ? ((0.05 * d_25809) * (less(frame5_25794->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0);
Value hand5_25818 = Value(array());
if ((equal(has8_25805, TX(1360)) && up6_25804)) {
{
double x02_25843 = ((0.27 * d_25809) + lean4_25816); double y02_25844 = (head5_25815 + 0.1); double y12_25845 = (head5_25815 + 0.5); Value q2_25846 = element(G.CLOTH3_2130, n3_25793);
(void)({ Value t50670 = listed({listed({Value((x02_25843 * 0.8)), Value((y02_25844 - 0.1))}), listed({Value(x02_25843), Value(y12_25845)})}); f3103(t50670, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L2_25807); });

if (equal(q2_25846, TX(1965))) {
{ double i_25850 = 0.0;
for (; (i_25850 < 4.0); (i_25850 = (i_25850 + 1.0))) {
{ double j_25851 = 0.0;
for (; (j_25851 < 3.0); (j_25851 = (j_25851 + 1.0))) {
(void)({ Value t50678 = listed({({ double t50673 = (i_25850 / 4.0); f3108(t50673, (j_25851 / 3.0), x02_25843, d_25809, y12_25845, frame5_25794); }), ({ double t50674 = ((i_25850 + 1.0) / 4.0); f3108(t50674, (j_25851 / 3.0), x02_25843, d_25809, y12_25845, frame5_25794); }), ({ double t50675 = ((i_25850 + 1.0) / 4.0); f3108(t50675, ((j_25851 + 1.0) / 3.0), x02_25843, d_25809, y12_25845, frame5_25794); }), ({ double t50676 = (i_25850 / 4.0); f3108(t50676, ((j_25851 + 1.0) / 3.0), x02_25843, d_25809, y12_25845, frame5_25794); })}); f3105(t50678, (truthy(Jmod(({ double t50677 = i_25850; (t50677 + j_25851); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L2_25807); });
} }
} }
} else {
(void)f3105(listed({f3108(0.0, 0.0, x02_25843, d_25809, y12_25845, frame5_25794), f3108(0.33, 0.0, x02_25843, d_25809, y12_25845, frame5_25794), f3108(0.66, 0.0, x02_25843, d_25809, y12_25845, frame5_25794), f3108(1.0, 0.0, x02_25843, d_25809, y12_25845, frame5_25794), f3108(1.0, 1.0, x02_25843, d_25809, y12_25845, frame5_25794), f3108(0.66, 1.0, x02_25843, d_25809, y12_25845, frame5_25794), f3108(0.33, 1.0, x02_25843, d_25809, y12_25845, frame5_25794), f3108(0.0, 1.0, x02_25843, d_25809, y12_25845, frame5_25794)}), q2_25846, L2_25807);
}
}
}
if (up6_25804) {
{
(void)f3103(listed({listed({Value((-0.09)), Value(hip_25813)}), listed({Value((-0.1)), Value(0.04)})}), 0.15, legs_25803, L2_25807);
(void)f3103(listed({listed({Value(0.09), Value(hip_25813)}), listed({Value(0.1), Value(0.04)})}), 0.15, legs_25803, L2_25807);
(void)({ Value t50679 = listed({listed({Value((-0.11)), Value(0.03)}), listed({Value((-0.14)), Value(0.03)})}); f3103(t50679, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_25807); });
(void)({ Value t50680 = listed({listed({Value(0.11), Value(0.03)}), listed({Value(0.14), Value(0.03)})}); f3103(t50680, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_25807); });
}
} else {
{
(void)f3103(listed({listed({Value((-0.1)), Value((hip_25813 - 0.02))}), listed({Value((-0.12)), Value(0.04)})}), 0.16, legs_25803, L2_25807);
(void)f3103(listed({listed({Value(0.1), Value((hip_25813 - 0.02))}), listed({Value(0.12), Value(0.04)})}), 0.16, legs_25803, L2_25807);
}
}
(void)f3105(listed({listed({Value((-0.17)), Value((hip_25813 - 0.05))}), listed({Value(0.17), Value((hip_25813 - 0.05))}), listed({Value((0.22 + f3106(sh2_25814, lean4_25816, hip_25813))), Value(sh2_25814)}), listed({Value((0.1 + f3106(sh2_25814, lean4_25816, hip_25813))), Value((sh2_25814 + 0.06))}), listed({Value(((-0.1) + f3106(sh2_25814, lean4_25816, hip_25813))), Value((sh2_25814 + 0.06))}), listed({Value(((-0.22) + f3106(sh2_25814, lean4_25816, hip_25813))), Value(sh2_25814)})}), top2_25802, L2_25807);
if (!up6_25804) {
{
if (equal(has8_25805, TX(1966))) {
{
(void)f3107((-1.0), (-0.24), (sh2_25814 - 0.28), (-0.06), (sh2_25814 - 0.02), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
(void)f3107(1.0, 0.24, (sh2_25814 - 0.28), 0.06, (sh2_25814 - 0.02), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
}
} else {
{
(void)f3107((-1.0), (-0.27), (sh2_25814 - 0.3), (-0.1), (hip_25813 + 0.04), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
(void)f3107(1.0, 0.27, (sh2_25814 - 0.3), 0.1, (hip_25813 + 0.04), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
}
}
}
} else {
if (equal(frame5_25794->v, Value(3.0))) {
{
if (equal(has8_25805, TX(508))) {
{
(void)f3107((-1.0), (-0.32), (sh2_25814 + 0.12), (-0.3), (head5_25815 + 0.24), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
(void)f3107(1.0, 0.32, (sh2_25814 + 0.12), 0.3, (head5_25815 + 0.24), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
}
} else {
{
double w_25852 = 0.05;
(void)f3107((-1.0), (-0.3), (sh2_25814 - 0.14), (-w_25852), (sh2_25814 + 0.06), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
(void)f3107(1.0, 0.3, (sh2_25814 - 0.14), w_25852, (sh2_25814 + 0.06), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
}
}
}
} else {
if (equal(has8_25805, TX(508))) {
{
(void)f3107((-1.0), ((-0.3) + (0.05 * d_25809)), (sh2_25814 + 0.14), ((-0.3) + (0.09 * d_25809)), (head5_25815 + 0.2), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
(void)f3107(1.0, (0.3 + (0.05 * d_25809)), (sh2_25814 + 0.14), (0.3 + (0.09 * d_25809)), (head5_25815 + 0.2), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
}
} else {
if ((equal(has8_25805, TX(1360)) || equal(has8_25805, TX(1619)))) {
{
(void)f3107(d_25809, (0.3 * d_25809), (sh2_25814 + 0.12), ((0.23 * d_25809) + lean4_25816), (head5_25815 + 0.14), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
(void)f3107((-d_25809), ((-0.29) * d_25809), (sh2_25814 - 0.24), ((-0.22) * d_25809), (hip_25813 + 0.1), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
}
} else {
{
(void)f3107((-1.0), ((-0.31) + (0.05 * d_25809)), (sh2_25814 + 0.16), ((-0.27) + (0.12 * d_25809)), (head5_25815 + 0.26), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
(void)f3107(1.0, (0.31 + (0.05 * d_25809)), (sh2_25814 + 0.16), (0.27 + (0.12 * d_25809)), (head5_25815 + 0.26), sh2_25814, top2_25802, skin2_25799, hand5_25818, lean4_25816, hip_25813, L2_25807, n3_25793);
}
}
}
}
}
if ((equal(has8_25805, TX(508)) && up6_25804)) {
{
const Value t50681 = listOf(hand5_25818); Value a2_25853 = element(t50681, 0.0); Value b_25854 = element(t50681, 1.0); Value q2_25855 = element(G.CLOTH3_2130, n3_25793);
{ double i_25856 = 0.0;
for (; (i_25856 < 6.0); (i_25856 = (i_25856 + 1.0))) {
{
double u_25857 = (i_25856 / 6.0); double v_25858 = ((i_25856 + 1.0) / 6.0);
(void)({ Value t50683 = listed({listed({f3110(u_25857, a2_25853, b_25854), Value((f3109(u_25857, a2_25853, b_25854) + 0.06))}), listed({f3110(v_25858, a2_25853, b_25854), Value((f3109(v_25858, a2_25853, b_25854) + 0.06))}), listed({f3110(v_25858, a2_25853, b_25854), Value((f3109(v_25858, a2_25853, b_25854) - 0.06))}), listed({f3110(u_25857, a2_25853, b_25854), Value((f3109(u_25857, a2_25853, b_25854) - 0.06))})}); f3105(t50683, (truthy(Jmod(i_25856, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q2_25855), L2_25807); });
}
} }
}
} else {
if (equal(has8_25805, TX(508))) {
(void)({ Value t50684 = listed({listed({Value((-0.09)), Value((sh2_25814 + 0.05))}), listed({Value(0.0), Value((sh2_25814 - 0.02))}), listed({Value(0.09), Value((sh2_25814 + 0.05))})}); f3103(t50684, 0.08, element(G.CLOTH3_2130, n3_25793), L2_25807); });
}
}
double hx7_25820 = (f3106(head5_25815, lean4_25816, hip_25813) * 1.1);
if (fem_25808) {
(void)f3104(hx7_25820, (head5_25815 - 0.03), 0.135, 0.165, hair_25801, L2_25807);
}
(void)f3103(listed({listed({Value(f3106(sh2_25814, lean4_25816, hip_25813)), Value((sh2_25814 + 0.02))}), listed({Value(hx7_25820), Value((head5_25815 - 0.06))})}), 0.09, skin2_25799, L2_25807);
(void)f3104(hx7_25820, head5_25815, 0.105, 0.13, skin2_25799, L2_25807);
(void)f3105(listed({listed({Value((hx7_25820 - 0.115)), Value(head5_25815)}), listed({Value((hx7_25820 - 0.11)), Value((head5_25815 + 0.09))}), listed({Value((hx7_25820 - 0.05)), Value((head5_25815 + 0.15))}), listed({Value((hx7_25820 + 0.05)), Value((head5_25815 + 0.15))}), listed({Value((hx7_25820 + 0.11)), Value((head5_25815 + 0.09))}), listed({Value((hx7_25820 + 0.115)), Value(head5_25815)}), listed({Value((hx7_25820 + 0.08)), Value((head5_25815 + 0.055))}), listed({Value((hx7_25820 - 0.08)), Value((head5_25815 + 0.055))})}), hair_25801, L2_25807);
bool cap3_25821 = (equal(has8_25805, TX(1619)) ? (!up6_25804 || equal(frame5_25794->v, Value(3.0))) : less(f3102(7.0, n3_25793), Value(0.34), 0));
if (cap3_25821) {
{
Value q2_25863 = element(G.TOP5_2128, Jmod(((n3_25793 * 5.0) + 3.0), 16.0));
(void)f3105(listed({listed({Value((hx7_25820 - 0.12)), Value((head5_25815 + 0.05))}), listed({Value((hx7_25820 - 0.1)), Value((head5_25815 + 0.14))}), listed({Value(hx7_25820), Value((head5_25815 + 0.18))}), listed({Value((hx7_25820 + 0.1)), Value((head5_25815 + 0.14))}), listed({Value((hx7_25820 + 0.12)), Value((head5_25815 + 0.05))})}), q2_25863, L2_25807);
(void)f3103(listed({listed({Value((hx7_25820 - 0.1)), Value((head5_25815 + 0.055))}), listed({Value((hx7_25820 + 0.1)), Value((head5_25815 + 0.055))})}), 0.035, q2_25863, L2_25807);
}
}
if (((equal(has8_25805, TX(1619)) && up6_25804) && less(frame5_25794->v, Value(3.0), 0))) {
{
const Value t50685 = listOf(element(hand5_25818, 0.0)); Value x_25864 = element(t50685, 0.0); Value y_25865 = element(t50685, 1.0);
(void)({ Value t50686 = listed({listed({Value((num(x_25864) - 0.1)), add(y_25865, Value(0.02))}), listed({Value((num(x_25864) - 0.08)), add(y_25865, Value(0.12))}), listed({add(x_25864, Value(0.06)), add(y_25865, Value(0.13))}), listed({add(x_25864, Value(0.1)), add(y_25865, Value(0.02))})}); f3105(t50686, element(G.TOP5_2128, Jmod(((n3_25793 * 5.0) + 3.0), 16.0)), L2_25807); });
}
}
if (equal(has8_25805, TX(1966))) {
{
const Value t50687 = listOf(hand5_25818); Value a2_25866 = element(t50687, 0.0); Value b_25867 = element(t50687, 1.0);
if (!up6_25804) {
(void)({ Value t50688 = listed({listed({Value((-0.08)), element(a2_25866, 1.0)}), listed({Value(0.08), element(b_25867, 1.0)}), listed({Value(0.08), add(element(a2_25866, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_25866, 1.0), Value(0.09))})}); f3105(t50688, listed({Value(28.0), Value(30.0), Value(34.0)}), L2_25807); });
}
}
} else {
(void)f3104(hx7_25820, (head5_25815 - 0.055), 0.03, (up6_25804 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L2_25807);
}
(void)({ const Value t50689 = c2_25792; invoke(t50689, NM(54), SITE(32530), nullptr, uint32_t(0)); });
(void)({ const Value t50690 = c2_25792; ({ const Value t50691[] = {Value(big3_25806), Value(big3_25806)}; invoke(t50690, NM(122), SITE(32531), t50691, uint32_t(2)); }); });
(void)({ const Value t50693 = ({ const Value t50692 = TX(51); set(c2_25792, NM(125), t50692, SITE(32532)); t50692; }); set(c2_25792, NM(126), t50693, SITE(32533)); t50693; });
for (Walk t50694(listed({Value(0.0), Value(1.0)})); t50694.next();) { Value pass2_25868 = t50694.now();
for (Walk t50695(L2_25807); t50695.next();) { const Value t50696 = listOf(t50695.now()); Value k_25869 = element(t50696, 0.0); Value p_25870 = element(t50696, 1.0); Value w_25871 = element(t50696, 2.0); Value col_25872 = element(t50696, 3.0);
{
(void)({ const Value t50698 = ({ const Value t50697 = (truthy(pass2_25868) ? f3101(col_25872, tone3_25795) : f3101(G.INK4_2123, tone3_25795)); set(c2_25792, NM(146), t50697, SITE(32534)); t50697; }); set(c2_25792, NM(49), t50698, SITE(32535)); t50698; });
double g_25873 = (truthy(pass2_25868) ? 0.0 : 0.034);
(void)({ const Value t50699 = c2_25792; invoke(t50699, NM(148), SITE(32536), nullptr, uint32_t(0)); });
if (equal(k_25869, Value(1.0))) {
{
(void)({ const Value t50700 = c2_25792; ({ const Value t50701[] = {element(p_25870, 0.0), element(p_25870, 1.0), add(element(p_25870, 2.0), Value((g_25873 / 2.0))), add(element(p_25870, 3.0), Value((g_25873 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU43_2124)}; invoke(t50700, NM(170), SITE(32537), t50701, uint32_t(7)); }); });
(void)({ const Value t50702 = c2_25792; invoke(t50702, NM(74), SITE(32538), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t50703 = p_25870; ({ const Value t50704[] = {Value(function(w3111, "", 2, {c2_25792}, 2))}; invoke(t50703, NM(12), SITE(32539), t50704, uint32_t(1)); }); });
if (equal(k_25869, Value(0.0))) {
{
(void)({ const Value t50705 = add(w_25871, Value(g_25873)); set(c2_25792, NM(147), t50705, SITE(32540)); t50705; });
(void)({ const Value t50706 = c2_25792; invoke(t50706, NM(150), SITE(32541), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t50707 = c2_25792; invoke(t50707, NM(158), SITE(32542), nullptr, uint32_t(0)); });
(void)({ const Value t50708 = c2_25792; invoke(t50708, NM(74), SITE(32543), nullptr, uint32_t(0)); });
if (truthy(g_25873)) {
{
(void)({ const double t50709 = g_25873; set(c2_25792, NM(147), Value(t50709), SITE(32544)); t50709; });
(void)({ const Value t50710 = c2_25792; invoke(t50710, NM(150), SITE(32545), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t50711 = c2_25792; invoke(t50711, NM(61), SITE(32546), nullptr, uint32_t(0)); });
return undefined;
}
// lit 74244
Value w3208(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26444 = c.fn->held_()[0];   
return ({ const Value t51883 = K_26444; ({ const Value t51884[] = {G.WARM2_340, Value(0.0)}; invoke(t51883, NM(359), SITE(33204), t51884, uint32_t(2)); }); });
}
// Y 77076
Value w3271(const Call& c) { (void)c;   const Value P14_26854 = c.fn->held_()[0];  Value q2_26893 = c[0]; 
return ({ const Value t52824 = P14_26854; ({ const Value t52825[] = {add(q2_26893, Value(0.26))}; invoke(t52824, NM(367), SITE(33761), t52825, uint32_t(1)); }); });
}
// function 77518
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27104 = c.fn->held_()[0]; const Value x02_27100 = c.fn->held_()[1]; const Value SP_27102 = c.fn->held_()[2]; const Value Y_27103 = c.fn->held_()[3]; const Value d_27111 = c.fn->held_()[4]; const Value sd_27107 = c.fn->held_()[5]; const Value i0_27098 = c.fn->held_()[6]; const double m3_27108 = num(c.fn->held_()[7]); const Value z_27097 = c.fn->held_()[8];  Value a2_27116 = c[0]; Value b_27117 = c[1]; 
{ Value e_27118 = a2_27116;
for (; less(e_27118, b_27117, 2); (e_27118 = Value((num(e_27118) + 1.0)))) {
(void)({ const Value t53097 = c2_27104; const Value t53098 = element(t53097, (equal(e_27118, a2_27116) ? TX(57) : TX(56))); ({ const Value t53099[] = {add(x02_27100, Value((num(e_27118) * num(SP_27102)))), Value(({ double t53103 = ({ Value t53102 = element(Y_27103, e_27118); (num(t53102) - (({ double t53101 = Jmin(1.0, (num(element(d_27111, e_27118)) * 5.0)); (t53101 * (3.0 + (7.0 * num(({ const Value t53100[] = {sd_27107, Value(1816.0), add(i0_27098, e_27118)}; call(G.hash_28, undefined, t53100, uint32_t(3)); }))))); }) * m3_27108)); }); (t53103 + (((Jmin(1.0, num(element(d_27111, e_27118))) * num(z_27097)) * 0.02) * m3_27108)); }))}; call(t53098, t53097, t53099, uint32_t(2)); }); });
} }
{ Value e_27119 = b_27117;
for (; less(e_27119, a2_27116, 3); (e_27119 = Value((num(e_27119) - 1.0)))) {
(void)({ const Value t53105 = c2_27104; ({ const Value t53106[] = {add(x02_27100, Value((num(e_27119) * num(SP_27102)))), ({ Value t53107 = element(Y_27103, e_27119); add(t53107, Value((((Jmin(1.0, (num(element(d_27111, e_27119)) * 2.2)) * num(z_27097)) * 0.085) * m3_27108))); })}; invoke(t53105, NM(62), SITE(33948), t53106, uint32_t(2)); }); });
} }
(void)({ const Value t53108 = c2_27104; invoke(t53108, NM(158), SITE(33949), nullptr, uint32_t(0)); });
return undefined;
}
// pinewood 77526
Value f3294(Value K_27120, Value n3_27121, Value z_27122, Value i0_27123, Value N8_27124, Value x02_27125, Value dx_27126, Value SP_27127, Value Y_27128) { Globals& G = *now_; 
const Value t53109 = K_27120; needObject(t53109); Value c2_27129 = get(t53109, NM(127), SITE(33950)); Value css11_27130 = get(t53109, NM(359), SITE(33951)); Value L2_27131 = get(t53109, NM(97), SITE(33952)); Value sd_27132 = get(get(K_27120, NM(308), SITE(33953)), NM(296), SITE(33954)); double m3_27133 = ({ Value t53110 = get(K_27120, NM(101), SITE(33955)); (num(t53110) / num(add(z_27122, get(K_27120, NM(409), SITE(33956))))); }); Value on13_27134 = ({ const Value t53111[] = {K_27120, TX(2014)}; call(G.share2_2432, undefined, t53111, uint32_t(2)); }); Value d_27135 = Value(array());
{ double i_27136 = 0.0;
for (; less(Value(i_27136), N8_27124, 0); (i_27136 = (i_27136 + 1.0))) {
{
double X_27137 = (num(add(i0_27123, Value(i_27136))) * num(dx_27126));
(void)({ const Value t53113 = d_27135; ({ const Value t53114[] = {((less(({ const Value t53118[] = {Value(X_27137)}; call(on13_27134, undefined, t53118, uint32_t(1)); }), Value(0.9), 1) && ({ Value t53121 = element(Y_27128, i_27136); less(t53121, ({ const Value t53119 = K_27120; ({ const Value t53120[] = {add(get(G.LEVEL4_2421, NM(1646), SITE(33957)), Value(1.0)), z_27122}; invoke(t53119, NM(420), SITE(33958), t53120, uint32_t(2)); }); }), 0); })) ? add(({ Value t53117 = ({ const Value t53115[] = {sd_27132, add(Value(1820.0), n3_27121), Value((X_27137 / (num(z_27122) * 0.34)))}; call(G.noise_29, undefined, t53115, uint32_t(3)); }); add(t53117, Value((0.5 * num(({ const Value t53116[] = {sd_27132, add(Value(1825.0), n3_27121), Value((X_27137 / (num(z_27122) * 0.1)))}; call(G.noise_29, undefined, t53116, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t53113, NM(5), SITE(33959), t53114, uint32_t(1)); }); });
}
} }
(void)({ const Value t53122 = c2_27129; invoke(t53122, NM(148), SITE(33960), nullptr, uint32_t(0)); });
(void)({ const Value t53123[] = {N8_27124, Value(function(w3295, "", 1, {d_27135}, 2)), Value(function(w3296, "", 2, {c2_27129, x02_27125, SP_27127, Y_27128, d_27135, sd_27132, i0_27123, Value(m3_27133), K_27120, z_27122}, 2))}; call(G.runs_2448, undefined, t53123, uint32_t(3)); });
(void)({ const Value t53131 = ({ const Value t53124[] = {({ const Value t53125 = K_27120; ({ const Value t53126[] = {z_27122, ({ const Value t53127 = K_27120; ({ const Value t53128[] = {({ const Value t53129 = L2_27131; ({ const Value t53130[] = {listed({Value(62.0), Value(84.0), Value(58.0)})}; invoke(t53129, NM(393), SITE(33961), t53130, uint32_t(1)); }); }), Value(0.45)}; invoke(t53127, NM(405), SITE(33962), t53128, uint32_t(2)); }); })}; invoke(t53125, NM(408), SITE(33963), t53126, uint32_t(2)); }); })}; call(css11_27130, undefined, t53124, uint32_t(1)); }); set(c2_27129, NM(49), t53131, SITE(33964)); t53131; });
(void)({ const Value t53132 = c2_27129; invoke(t53132, NM(74), SITE(33965), nullptr, uint32_t(0)); });
return undefined;
}
// flush2 78791
Value f3367(Value l_27589, Value c2_27576, Value css11_27577, Value mixc12_27578, Value col_27588, Value L2_27579, Value K_27575, double m3_27583, Value sd_27581) { Globals& G = *now_; 
if (less(lengthOf(l_27589, SITE(34540)), Value(3.0), 0)) {
{
(void)({ const double t54116 = 0.0; set(l_27589, NM(7), Value(t54116), SITE(34541)); t54116; });
return undefined;
}
}
(void)({ const Value t54117 = c2_27576; invoke(t54117, NM(148), SITE(34542), nullptr, uint32_t(0)); });
for (Walk t54118(l_27589); t54118.next();) { const Value t54119 = listOf(t54118.now()); Value x_27591 = element(t54119, 0.0); Value y_27592 = element(t54119, 1.0); Value h4_27593 = element(t54119, 2.0);
(void)({ const Value t54120 = c2_27576; ({ const Value t54121[] = {x_27591, Value((num(y_27592) - num(h4_27593)))}; invoke(t54120, NM(62), SITE(34543), t54121, uint32_t(2)); }); });
}
{ double i_27594 = (num(lengthOf(l_27589, SITE(34544))) - 1.0);
for (; (i_27594 >= 0.0); (i_27594 = (i_27594 - 1.0))) {
(void)({ const Value t54123 = c2_27576; ({ const Value t54124[] = {element(element(l_27589, i_27594), 0.0), add(element(element(l_27589, i_27594), 1.0), Value(1.0))}; invoke(t54123, NM(62), SITE(34545), t54124, uint32_t(2)); }); });
} }
(void)({ const Value t54125 = c2_27576; invoke(t54125, NM(158), SITE(34546), nullptr, uint32_t(0)); });
(void)({ const Value t54128 = ({ const Value t54126[] = {({ const Value t54127[] = {col_27588, get(L2_27579, NM(287), SITE(34547)), Value((0.3 * num(get(L2_27579, NM(79), SITE(34548)))))}; call(mixc12_27578, undefined, t54127, uint32_t(3)); })}; call(css11_27577, undefined, t54126, uint32_t(1)); }); set(c2_27576, NM(49), t54128, SITE(34549)); t54128; });
(void)({ const Value t54129 = c2_27576; invoke(t54129, NM(74), SITE(34550), nullptr, uint32_t(0)); });
(void)({ const Value t54132 = ({ const Value t54130[] = {({ const Value t54131[] = {col_27588, G.BLACK2_341, Value(0.45)}; call(mixc12_27578, undefined, t54131, uint32_t(3)); }), Value(0.75)}; call(css11_27577, undefined, t54130, uint32_t(2)); }); set(c2_27576, NM(146), t54132, SITE(34551)); t54132; });
(void)({ const double t54133 = 1.0; set(c2_27576, NM(147), Value(t54133), SITE(34552)); t54133; });
(void)({ const Value t54134 = c2_27576; invoke(t54134, NM(150), SITE(34553), nullptr, uint32_t(0)); });
if (less(get(K_27575, NM(486), SITE(34554)), Value(1.2), 0)) {
{
(void)({ const Value t54135 = c2_27576; invoke(t54135, NM(148), SITE(34555), nullptr, uint32_t(0)); });
for (Walk t54136(l_27589); t54136.next();) { const Value t54137 = listOf(t54136.now()); Value x_27595 = element(t54137, 0.0); Value y_27596 = element(t54137, 1.0); Value h4_27597 = element(t54137, 2.0); Value j_27598 = element(t54137, 3.0);
{
double w_27599 = (1.6 * m3_27583);
(void)({ const Value t54138 = c2_27576; ({ const Value t54139[] = {x_27595, Value((num(y_27596) - (num(h4_27597) * 0.52)))}; invoke(t54138, NM(149), SITE(34556), t54139, uint32_t(2)); }); });
(void)({ const Value t54140 = c2_27576; ({ const Value t54141[] = {add(x_27595, Value(w_27599)), Value((num(y_27596) - (num(h4_27597) * (0.46 + (0.1 * num(({ const Value t54142[] = {sd_27581, Value(1.0), j_27598}; call(G.hash_28, undefined, t54142, uint32_t(3)); })))))))}; invoke(t54140, NM(62), SITE(34557), t54141, uint32_t(2)); }); });
(void)({ const Value t54143 = c2_27576; ({ const Value t54144[] = {add(x_27595, Value((w_27599 * (0.2 + (0.5 * num(({ const Value t54145[] = {sd_27581, Value(2.0), j_27598}; call(G.hash_28, undefined, t54145, uint32_t(3)); }))))))), Value((num(y_27596) - num(h4_27597)))}; invoke(t54143, NM(149), SITE(34558), t54144, uint32_t(2)); }); });
(void)({ const Value t54146 = c2_27576; ({ const Value t54147[] = {add(x_27595, Value((w_27599 * (0.24 + (0.5 * num(({ const Value t54148[] = {sd_27581, Value(2.0), j_27598}; call(G.hash_28, undefined, t54148, uint32_t(3)); }))))))), Value((num(y_27596) - (num(h4_27597) * 0.5)))}; invoke(t54146, NM(62), SITE(34559), t54147, uint32_t(2)); }); });
(void)({ const Value t54149 = c2_27576; ({ const Value t54150[] = {add(x_27595, Value((w_27599 * (0.1 + (0.7 * num(({ const Value t54151[] = {sd_27581, Value(3.0), j_27598}; call(G.hash_28, undefined, t54151, uint32_t(3)); }))))))), Value((num(y_27596) - (num(h4_27597) * 0.5)))}; invoke(t54149, NM(149), SITE(34560), t54150, uint32_t(2)); }); });
(void)({ const Value t54152 = c2_27576; ({ const Value t54153[] = {add(x_27595, Value((w_27599 * (0.1 + (0.7 * num(({ const Value t54154[] = {sd_27581, Value(3.0), j_27598}; call(G.hash_28, undefined, t54154, uint32_t(3)); }))))))), y_27596}; invoke(t54152, NM(62), SITE(34561), t54153, uint32_t(2)); }); });
}
}
(void)({ const Value t54157 = ({ const Value t54155[] = {({ const Value t54156[] = {col_27588, G.BLACK2_341, Value(0.5)}; call(mixc12_27578, undefined, t54156, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_27575, NM(486), SITE(34562))) / 1.2))))}; call(css11_27577, undefined, t54155, uint32_t(2)); }); set(c2_27576, NM(146), t54157, SITE(34563)); t54157; });
(void)({ const double t54158 = 0.8; set(c2_27576, NM(147), Value(t54158), SITE(34564)); t54158; });
(void)({ const Value t54159 = c2_27576; invoke(t54159, NM(150), SITE(34565), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54160 = c2_27576; invoke(t54160, NM(148), SITE(34566), nullptr, uint32_t(0)); });
for (Walk t54161(l_27589); t54161.next();) { const Value t54162 = listOf(t54161.now()); Value x_27600 = element(t54162, 0.0); Value y_27601 = element(t54162, 1.0); Value h4_27602 = element(t54162, 2.0);
(void)({ const Value t54163 = c2_27576; ({ const Value t54164[] = {x_27600, Value(((num(y_27601) - num(h4_27602)) + 1.2))}; invoke(t54163, NM(62), SITE(34567), t54164, uint32_t(2)); }); });
}
(void)({ const Value t54167 = ({ const Value t54165[] = {({ const Value t54166[] = {col_27588, G.WHITE2_339, Value(0.4)}; call(mixc12_27578, undefined, t54166, uint32_t(3)); }), Value((0.35 * num(get(L2_27579, NM(389), SITE(34568)))))}; call(css11_27577, undefined, t54165, uint32_t(2)); }); set(c2_27576, NM(146), t54167, SITE(34569)); t54167; });
(void)({ const Value t54168 = c2_27576; invoke(t54168, NM(150), SITE(34570), nullptr, uint32_t(0)); });
(void)({ const double t54169 = 0.0; set(l_27589, NM(7), Value(t54169), SITE(34571)); t54169; });
return undefined;
}
// function 80473
Value w3370(const Call& c) { (void)c;   const Value x_27606 = c.fn->held_()[0]; const double d_27608 = num(c.fn->held_()[1]); const double y_27607 = num(c.fn->held_()[2]);  const Value t54191 = listOf(c[0]); Value a2_27613 = element(t54191, 0.0); Value b_27614 = element(t54191, 1.0); 
return listed({add(x_27606, Value((num(a2_27613) * d_27608))), add(Value(y_27607), b_27614)});
}
// sodalakes 87917
Value f3568(Value K_29107) { Globals& G = *now_; 
const Value t57351 = K_29107; needObject(t57351); Value c2_29108 = get(t57351, NM(127), SITE(36509)); Value css11_29109 = get(t57351, NM(359), SITE(36510)); Value mixc12_29110 = get(t57351, NM(360), SITE(36511)); Value L2_29111 = get(t57351, NM(97), SITE(36512)); Value PX_29112 = get(t57351, NM(419), SITE(36513)); Value PY_29113 = get(t57351, NM(420), SITE(36514)); Value world_29114 = get(t57351, NM(308), SITE(36515)); Value on13_29115 = ({ const Value t57352 = world_29114; ({ const Value t57353[] = {get(K_29107, NM(283), SITE(36516)), Value(function(w3569, "", 1, {}, 2))}; invoke(t57352, NM(424), SITE(36517), t57353, uint32_t(2)); }); });
if (less(on13_29115, Value(0.1), 0)) {
return undefined;
}
Value H5_29116 = ({ const Value t57354 = get(K_29107, NM(287), SITE(36518)); ({ const Value t57355[] = {get(K_29107, NM(283), SITE(36519)), Value(1300.0)}; invoke(t57354, NM(6), SITE(36520), t57355, uint32_t(2)); }); });
(void)({ const Value t57356 = c2_29108; invoke(t57356, NM(54), SITE(36521), nullptr, uint32_t(0)); });
(void)({ const Value t57357 = c2_29108; const Value t57359 = get(t57357, NM(72), SITE(36522)); const double t57360 = (num(t57359) * num(on13_29115)); set(t57357, NM(72), Value(t57360), SITE(36523)); t57360; });
for (Walk t57361(({ const Value t57363[] = {get(world_29114, NM(296), SITE(36524)), get(K_29107, NM(283), SITE(36525))}; call(G.lakes_2754, undefined, t57363, uint32_t(2)); })); t57361.next();) { const Value t57362 = listOf(t57361.now()); Value cx_29121 = element(t57362, 0.0); Value a2_29122 = element(t57362, 1.0); Value b_29123 = element(t57362, 2.0);
{
Value zc_29124 = add(Value(1000.0), b_29123);
if ((({ Value t57364 = element(f3570(add(cx_29121, Value((num(a2_29122) * 1.2))), zc_29124, PX_29112, PY_29113, H5_29116), 0.0); less(t57364, get(get(K_29107, NM(259), SITE(36526)), NM(0), SITE(36527)), 0); }) || ({ Value t57365 = element(f3570(Value((num(cx_29121) - (num(a2_29122) * 1.2))), zc_29124, PX_29112, PY_29113, H5_29116), 0.0); less(t57365, get(K_29107, NM(422), SITE(36528)), 1); }))) {
continue;
}
(void)f3571(1.07, c2_29108, world_29114, cx_29121, a2_29122, zc_29124, b_29123, PX_29112, PY_29113, H5_29116);
(void)({ const Value t57370 = ({ const Value t57366[] = {({ const Value t57367[] = {({ const Value t57368 = L2_29111; ({ const Value t57369[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t57368, NM(393), SITE(36529), t57369, uint32_t(1)); }); }), get(L2_29111, NM(287), SITE(36530)), Value((0.3 * (1.0 - num(get(L2_29111, NM(389), SITE(36531))))))}; call(mixc12_29110, undefined, t57367, uint32_t(3)); })}; call(css11_29109, undefined, t57366, uint32_t(1)); }); set(c2_29108, NM(49), t57370, SITE(36532)); t57370; });
(void)({ const Value t57371 = c2_29108; invoke(t57371, NM(74), SITE(36533), nullptr, uint32_t(0)); });
(void)f3571(1.0, c2_29108, world_29114, cx_29121, a2_29122, zc_29124, b_29123, PX_29112, PY_29113, H5_29116);
Value y02_29126 = element(f3570(cx_29121, add(zc_29124, b_29123), PX_29112, PY_29113, H5_29116), 1.0); Value y12_29127 = element(f3570(cx_29121, Value((num(zc_29124) - num(b_29123))), PX_29112, PY_29113, H5_29116), 1.0); Value g_29128 = ({ const Value t57372 = c2_29108; ({ const Value t57373[] = {Value(0.0), y02_29126, Value(0.0), y12_29127}; invoke(t57372, NM(66), SITE(36534), t57373, uint32_t(4)); }); });
(void)({ const Value t57374 = g_29128; ({ const Value t57375[] = {Value(0.0), ({ const Value t57376[] = {({ const Value t57377[] = {get(L2_29111, NM(399), SITE(36535)), get(L2_29111, NM(38), SITE(36536)), Value(0.3)}; call(mixc12_29110, undefined, t57377, uint32_t(3)); })}; call(css11_29109, undefined, t57376, uint32_t(1)); })}; invoke(t57374, NM(68), SITE(36537), t57375, uint32_t(2)); }); });
(void)({ const Value t57378 = g_29128; ({ const Value t57379[] = {Value(1.0), ({ const Value t57380[] = {({ const Value t57381[] = {({ const Value t57382[] = {get(L2_29111, NM(399), SITE(36538)), get(L2_29111, NM(38), SITE(36539)), Value(0.5)}; call(mixc12_29110, undefined, t57382, uint32_t(3)); }), ({ const Value t57383 = L2_29111; ({ const Value t57384[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t57383, NM(393), SITE(36540), t57384, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_29110, undefined, t57381, uint32_t(3)); })}; call(css11_29109, undefined, t57380, uint32_t(1)); })}; invoke(t57378, NM(68), SITE(36541), t57379, uint32_t(2)); }); });
(void)({ const Value t57385 = g_29128; set(c2_29108, NM(49), t57385, SITE(36542)); t57385; });
(void)({ const Value t57386 = c2_29108; invoke(t57386, NM(74), SITE(36543), nullptr, uint32_t(0)); });
Value pink_29129 = ({ const Value t57387[] = {({ const Value t57388 = L2_29111; ({ const Value t57389[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t57388, NM(393), SITE(36544), t57389, uint32_t(1)); }); }), get(L2_29111, NM(287), SITE(36545)), Value((0.1 + (0.5 * (1.0 - num(get(L2_29111, NM(389), SITE(36546)))))))}; call(mixc12_29110, undefined, t57387, uint32_t(3)); });
{ double j_29136 = 0.0;
for (; (j_29136 < 3.0); (j_29136 = (j_29136 + 1.0))) {
{
(void)({ const Value t57391 = c2_29108; invoke(t57391, NM(148), SITE(36547), nullptr, uint32_t(0)); });
{ double e_29137 = 0.0;
for (; (e_29137 < 190.0); (e_29137 = (e_29137 + 1.0))) {
{
Value u_29138 = ({ const Value t57393[] = {Value(double(i32(num(cx_29121)) | i32(0.0))), Value(j_29136), Value(e_29137)}; call(G.hash_28, undefined, t57393, uint32_t(3)); }); double gz_29139 = ({ double t57395 = (M_PI * ((j_29136 == 2.0) ? (1.12 + (0.76 * num(u_29138))) : (0.1 + (0.8 * num(u_29138))))); (t57395 + (0.004 * std::sin(({ double t57394 = (num(get(K_29107, NM(90), SITE(36548))) * 0.13); (t57394 + e_29137); })))); }); double q2_29140 = ({ Value t57398 = ({ Value t57396 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t57396, j_29136); }); (num(t57398) - (0.06 * num(({ const Value t57397[] = {Value(e_29137), Value(j_29136), Value(3.0)}; call(G.hash_28, undefined, t57397, uint32_t(3)); })))); }); Value dens_29141 = ({ const Value t57399[] = {get(world_29114, NM(296), SITE(36549)), Value(2515.0), Value(({ double t57400 = (num(u_29138) * 9.0); (t57400 + j_29136); }))}; call(G.noise_29, undefined, t57399, uint32_t(3)); });
if (less(dens_29141, Value((-0.25)), 0)) {
continue;
}
const Value t57402 = listOf(({ Value t57401 = add(cx_29121, Value(((num(a2_29122) * q2_29140) * std::cos(gz_29139)))); f3570(t57401, add(zc_29124, Value(((num(b_29123) * q2_29140) * std::sin(gz_29139)))), PX_29112, PY_29113, H5_29116); })); Value x_29142 = element(t57402, 0.0); Value y_29143 = element(t57402, 1.0);
if ((less(x_29142, Value((num(get(get(K_29107, NM(259), SITE(36550)), NM(0), SITE(36551))) - 4.0)), 0) || less(x_29142, add(get(K_29107, NM(422), SITE(36552)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t57403 = c2_29108; ({ const Value t57404[] = {Value((num(x_29142) - 1.7)), Value((num(y_29143) - 1.6)), Value(3.4), Value(1.7)}; invoke(t57403, NM(391), SITE(36553), t57404, uint32_t(4)); }); });
}
} }
(void)({ const Value t57406 = ({ const Value t57405[] = {pink_29129, Value((0.9 - (0.2 * j_29136)))}; call(css11_29109, undefined, t57405, uint32_t(2)); }); set(c2_29108, NM(49), t57406, SITE(36554)); t57406; });
(void)({ const Value t57407 = c2_29108; invoke(t57407, NM(74), SITE(36555), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_29111, NM(436), SITE(36556)), Value(0.05), 1)) {
{
(void)f3571(0.98, c2_29108, world_29114, cx_29121, a2_29122, zc_29124, b_29123, PX_29112, PY_29113, H5_29116);
(void)({ const Value t57409 = ({ const Value t57408[] = {get(L2_29111, NM(92), SITE(36557)), Value((0.06 * num(get(L2_29111, NM(436), SITE(36558)))))}; call(css11_29109, undefined, t57408, uint32_t(2)); }); set(c2_29108, NM(49), t57409, SITE(36559)); t57409; });
(void)({ const Value t57410 = c2_29108; invoke(t57410, NM(74), SITE(36560), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t57411 = c2_29108; invoke(t57411, NM(61), SITE(36561), nullptr, uint32_t(0)); });
return undefined;
}
// function 87918
Value w3569(const Call& c) { (void)c;     Value q2_29118 = c[0]; 
return ({ const Value t57412 = get(q2_29118, NM(1677), SITE(36562)); truthy(t57412) ? t57412 : Value(0.0); });
}
// oldbridge 92250
Value f3625(Value K_29641) { Globals& G = *now_; 
const Value t58466 = K_29641; needObject(t58466); Value c2_29642 = get(t58466, NM(127), SITE(37113)); Value css11_29643 = get(t58466, NM(359), SITE(37114)); Value mixc12_29644 = get(t58466, NM(360), SITE(37115)); Value L2_29645 = get(t58466, NM(97), SITE(37116)); Value PX_29646 = get(t58466, NM(419), SITE(37117)); Value PY_29647 = get(t58466, NM(420), SITE(37118)); Value f3_29648 = get(t58466, NM(101), SITE(37119)); Value dz_29649 = get(t58466, NM(409), SITE(37120)); Value box10_29650 = get(t58466, NM(259), SITE(37121)); Value right_29651 = get(t58466, NM(422), SITE(37122)); double z_29652 = 104.0; double m3_29653 = (num(f3_29648) / num(add(Value(z_29652), dz_29649))); double deck3_29654 = 4.6; double G14_29655 = 13.0; Value near__29656 = ({ const Value t58467 = get(K_29641, NM(346), SITE(37123)); ({ const Value t58468[] = {Value(function(w3626, "", 1, {}, 2))}; invoke(t58467, NM(4), SITE(37124), t58468, uint32_t(1)); }); });
if (!truthy(lengthOf(near__29656, SITE(37125)))) {
return undefined;
}
for (Walk t58469(near__29656); t58469.next();) { Value b_29658 = t58469.now();
{
double a0_29659 = ({ Value t58473 = add(get(b_29658, NM(283), SITE(37126)), Value(40.0)); Jmax(num(t58473), (num(({ Value t58472 = get(K_29641, NM(283), SITE(37127)); add(t58472, Value((({ Value t58471 = get(box10_29650, NM(0), SITE(37128)); (num(t58471) - num(({ const Value t58470[] = {get(K_29641, NM(283), SITE(37129)), Value(z_29652)}; call(PX_29646, undefined, t58470, uint32_t(2)); }))); }) / m3_29653))); })) - 20.0)); }); double b0_29660 = ({ double t58476 = (num(get(b_29658, NM(85), SITE(37130))) - 40.0); Jmin(t58476, num(add(({ Value t58475 = get(K_29641, NM(283), SITE(37131)); add(t58475, Value(((num(right_29651) - num(({ const Value t58474[] = {get(K_29641, NM(283), SITE(37132)), Value(z_29652)}; call(PX_29646, undefined, t58474, uint32_t(2)); }))) / m3_29653))); }), Value(20.0)))); });
if ((b0_29660 <= a0_29659)) {
continue;
}
Value gone2_29661 = ({ Value t58479 = get(b_29658, NM(283), SITE(37133)); add(t58479, Value(({ Value t58478 = get(b_29658, NM(11), SITE(37134)); (num(t58478) * (0.38 + (0.24 * num(({ const Value t58477[] = {Value(double(i32(num(get(b_29658, NM(283), SITE(37135)))) | i32(0.0))), Value(9.0)}; call(G.hash_28, undefined, t58477, uint32_t(2)); }))))); }))); }); Value col_29663 = ({ const Value t58480 = K_29641; ({ const Value t58481[] = {Value(z_29652), ({ const Value t58482 = L2_29645; ({ const Value t58483[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t58482, NM(393), SITE(37136), t58483, uint32_t(1)); }); })}; invoke(t58480, NM(408), SITE(37137), t58481, uint32_t(2)); }); }); Value y_29664 = ({ const Value t58484[] = {Value(deck3_29654), Value(z_29652)}; call(PY_29647, undefined, t58484, uint32_t(2)); }); Value y02_29665 = ({ const Value t58485[] = {Value(0.0), Value(z_29652)}; call(PY_29647, undefined, t58485, uint32_t(2)); });
(void)({ const Value t58486 = c2_29642; invoke(t58486, NM(148), SITE(37138), nullptr, uint32_t(0)); });
{ double i_29667 = std::floor((a0_29659 / G14_29655));
for (; (i_29667 <= (b0_29660 / G14_29655)); (i_29667 = (i_29667 + 1.0))) {
{
double X_29668 = (i_29667 * G14_29655);
if ((less(Value(X_29668), add(get(b_29658, NM(283), SITE(37139)), Value(40.0)), 0) || (X_29668 > (num(get(b_29658, NM(85), SITE(37140))) - 40.0)))) {
continue;
}
Value x_29669 = ({ const Value t58488[] = {Value(X_29668), Value(z_29652)}; call(PX_29646, undefined, t58488, uint32_t(2)); }); double w_29670 = (1.5 * m3_29653);
if (!f3627(X_29668, gone2_29661, G14_29655)) {
(void)({ const Value t58489 = c2_29642; ({ const Value t58490[] = {Value((num(x_29669) - (w_29670 / 2.0))), add(y_29664, Value((0.9 * m3_29653))), Value(w_29670), Value(((num(y02_29665) - num(y_29664)) - (0.9 * m3_29653)))}; invoke(t58489, NM(391), SITE(37141), t58490, uint32_t(4)); }); });
} else {
(void)({ const Value t58491 = c2_29642; ({ const Value t58492[] = {Value((num(x_29669) - (w_29670 / 2.0))), add(y_29664, Value((2.6 * m3_29653))), Value(w_29670), Value(((num(y02_29665) - num(y_29664)) - (2.6 * m3_29653)))}; invoke(t58491, NM(391), SITE(37142), t58492, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t58495 = ({ const Value t58493[] = {({ const Value t58494[] = {col_29663, G.BLACK18_2862, Value(0.22)}; call(mixc12_29644, undefined, t58494, uint32_t(3)); })}; call(css11_29643, undefined, t58493, uint32_t(1)); }); set(c2_29642, NM(49), t58495, SITE(37143)); t58495; });
(void)({ const Value t58496 = c2_29642; invoke(t58496, NM(74), SITE(37144), nullptr, uint32_t(0)); });
(void)({ const Value t58498 = ({ const Value t58497[] = {get(K_29641, NM(92), SITE(37145)), Value(0.5)}; call(css11_29643, undefined, t58497, uint32_t(2)); }); set(c2_29642, NM(146), t58498, SITE(37146)); t58498; });
(void)({ const double t58499 = 0.8; set(c2_29642, NM(147), Value(t58499), SITE(37147)); t58499; });
(void)({ const Value t58500 = c2_29642; invoke(t58500, NM(150), SITE(37148), nullptr, uint32_t(0)); });
(void)({ const Value t58501 = c2_29642; invoke(t58501, NM(148), SITE(37149), nullptr, uint32_t(0)); });
for (Walk t58502(listed({listed({Value(a0_29659), Value(Jmin(b0_29660, (num(gone2_29661) - (G14_29655 * 1.5))))}), listed({Value(Jmax(a0_29659, num(add(gone2_29661, Value((G14_29655 * 1.5)))))), Value(b0_29660)})})); t58502.next();) { const Value t58503 = listOf(t58502.now()); Value p_29671 = element(t58503, 0.0); Value q2_29672 = element(t58503, 1.0);
if (less(q2_29672, p_29671, 1)) {
(void)({ const Value t58504 = c2_29642; ({ const Value t58505[] = {({ const Value t58506[] = {p_29671, Value(z_29652)}; call(PX_29646, undefined, t58506, uint32_t(2)); }), y_29664, Value(((num(q2_29672) - num(p_29671)) * m3_29653)), Value((1.0 * m3_29653))}; invoke(t58504, NM(391), SITE(37150), t58505, uint32_t(4)); }); });
}
}
(void)({ const Value t58508 = ({ const Value t58507[] = {col_29663}; call(css11_29643, undefined, t58507, uint32_t(1)); }); set(c2_29642, NM(49), t58508, SITE(37151)); t58508; });
(void)({ const Value t58509 = c2_29642; invoke(t58509, NM(74), SITE(37152), nullptr, uint32_t(0)); });
(void)({ const Value t58510 = c2_29642; invoke(t58510, NM(150), SITE(37153), nullptr, uint32_t(0)); });
(void)({ const Value t58511 = c2_29642; invoke(t58511, NM(148), SITE(37154), nullptr, uint32_t(0)); });
{ double i_29673 = std::floor((a0_29659 / 6.5));
for (; (i_29673 <= (b0_29660 / 6.5)); (i_29673 = (i_29673 + 1.0))) {
{
double X_29674 = (i_29673 * 6.5);
if ((((f3627(X_29674, gone2_29661, G14_29655) || f3627((X_29674 + 6.5), gone2_29661, G14_29655)) || less(Value(X_29674), add(get(b_29658, NM(283), SITE(37155)), Value(40.0)), 0)) || (X_29674 > (num(get(b_29658, NM(85), SITE(37156))) - 46.0)))) {
continue;
}
Value x_29675 = ({ const Value t58513[] = {Value(X_29674), Value(z_29652)}; call(PX_29646, undefined, t58513, uint32_t(2)); }); Value x2_29676 = ({ const Value t58514[] = {Value((X_29674 + 6.5)), Value(z_29652)}; call(PX_29646, undefined, t58514, uint32_t(2)); });
(void)({ const Value t58515 = c2_29642; ({ const Value t58516[] = {x_29675, y_29664}; invoke(t58515, NM(149), SITE(37157), t58516, uint32_t(2)); }); });
(void)({ const Value t58517 = c2_29642; ({ const Value t58518[] = {x_29675, Value((num(y_29664) - (1.1 * m3_29653)))}; invoke(t58517, NM(62), SITE(37158), t58518, uint32_t(2)); }); });
(void)({ const Value t58519 = c2_29642; ({ const Value t58520[] = {x_29675, Value((num(y_29664) - (1.0 * m3_29653)))}; invoke(t58519, NM(149), SITE(37159), t58520, uint32_t(2)); }); });
(void)({ const Value t58521 = c2_29642; ({ const Value t58522[] = {x2_29676, Value((num(y_29664) - (1.0 * m3_29653)))}; invoke(t58521, NM(62), SITE(37160), t58522, uint32_t(2)); }); });
(void)({ const Value t58523 = c2_29642; ({ const Value t58524[] = {x_29675, Value((num(y_29664) - (0.55 * m3_29653)))}; invoke(t58523, NM(149), SITE(37161), t58524, uint32_t(2)); }); });
(void)({ const Value t58525 = c2_29642; ({ const Value t58526[] = {x2_29676, Value((num(y_29664) - (0.55 * m3_29653)))}; invoke(t58525, NM(62), SITE(37162), t58526, uint32_t(2)); }); });
}
} }
(void)({ const Value t58531 = ({ const Value t58527[] = {({ const Value t58528[] = {({ const Value t58529 = L2_29645; ({ const Value t58530[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t58529, NM(393), SITE(37163), t58530, uint32_t(1)); }); }), get(L2_29645, NM(92), SITE(37164)), Value(0.3)}; call(mixc12_29644, undefined, t58528, uint32_t(3)); }), Value(0.75)}; call(css11_29643, undefined, t58527, uint32_t(2)); }); set(c2_29642, NM(146), t58531, SITE(37165)); t58531; });
(void)({ const double t58532 = 0.9; set(c2_29642, NM(147), Value(t58532), SITE(37166)); t58532; });
(void)({ const Value t58533 = c2_29642; invoke(t58533, NM(150), SITE(37167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ryokan 98180
Value f3742(Value K_30717, Value P14_30718, double a2_30719, double w_30720, double s2_30721, Value X_30722) { Globals& G = *now_; 
Value f3_30723 = ({ const Value t60939[] = {K_30717}; call(G.near6_1563, undefined, t60939, uint32_t(1)); }); double fl_30725 = (3.0 + (less(f3743(1.0, s2_30721), Value(0.5), 0) ? 1.0 : 0.0)); double h4_30726 = 3.0; Value wood4_30727 = ({ const Value t60940[] = {({ Value t60941 = G.WOOD3_3042; element(t60941, double(i32((num(f3743(2.0, s2_30721)) * 3.0)) | i32(0.0))); })}; call(f3_30723, undefined, t60940, uint32_t(1)); }); Value tile_30728 = ({ const Value t60942[] = {({ Value t60943 = G.TILE5_3041; element(t60943, double(i32((num(f3743(3.0, s2_30721)) * 3.0)) | i32(0.0))); })}; call(f3_30723, undefined, t60942, uint32_t(1)); }); Value wall4_30729 = ({ const Value t60944[] = {({ Value t60945 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t60945, double(i32((num(f3743(4.0, s2_30721)) * 3.0)) | i32(0.0))); })}; call(f3_30723, undefined, t60944, uint32_t(1)); });
(void)({ const Value t60946[] = {K_30717, P14_30718, X_30722, Value((a2_30719 + 0.3)), Value((w_30720 - 0.6)), Value((fl_30725 * h4_30726)), Value(G.FZ_1705), Value(9.0), ({ const Value t60947[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_30723, undefined, t60947, uint32_t(1)); })}; call(G.flank2_1713, undefined, t60946, uint32_t(9)); });
(void)({ const Value t60948 = P14_30718; ({ const Value t60949[] = {Value((a2_30719 + 0.3)), Value(0.0), Value((w_30720 - 0.6)), Value((fl_30725 * h4_30726)), wall4_30729}; invoke(t60948, NM(259), SITE(38419), t60949, uint32_t(5)); }); });
{ double e_30731 = 1.0;
for (; (e_30731 < fl_30725); (e_30731 = (e_30731 + 1.0))) {
{
double y_30732 = (e_30731 * h4_30726); double n3_30733 = Jround((w_30720 / 2.4));
{ double k_30736 = 0.0;
for (; (k_30736 < n3_30733); (k_30736 = (k_30736 + 1.0))) {
(void)({ const Value t60952[] = {K_30717, P14_30718, Value(((a2_30719 + 0.7) + ((k_30736 * (w_30720 - 1.4)) / n3_30733))), Value((y_30732 + 0.5)), Value((((w_30720 - 1.4) / n3_30733) - 0.22)), Value(1.7), Value(3.0), Value(({ double t60953 = ((s2_30721 * 9.0) + (e_30731 * 5.0)); (t60953 + k_30736); })), wood4_30727}; call(G.shoji_3045, undefined, t60952, uint32_t(9)); });
} }
(void)({ const Value t60954 = P14_30718; ({ const Value t60955[] = {Value((a2_30719 - 0.1)), Value((y_30732 + 0.1)), Value((w_30720 + 0.2)), Value(0.16), wood4_30727, Value(false)}; invoke(t60954, NM(259), SITE(38420), t60955, uint32_t(6)); }); });
Value l_30734 = listed({listed({listed({Value((a2_30719 - 0.1)), Value((y_30732 + 0.95))}), listed({Value(((a2_30719 + w_30720) + 0.1)), Value((y_30732 + 0.95))})})});
double q2_30735 = Jround((w_30720 / 0.5));
{ double k_30737 = 0.0;
for (; (k_30737 <= q2_30735); (k_30737 = (k_30737 + 1.0))) {
(void)({ const Value t60957 = l_30734; ({ const Value t60958[] = {listed({listed({Value(((a2_30719 - 0.1) + ((k_30737 * (w_30720 + 0.2)) / q2_30735))), Value((y_30732 + 0.1))}), listed({Value(((a2_30719 - 0.1) + ((k_30737 * (w_30720 + 0.2)) / q2_30735))), Value((y_30732 + 0.95))})})}; invoke(t60957, NM(5), SITE(38421), t60958, uint32_t(1)); }); });
} }
if (less(get(P14_30718, NM(361), SITE(38422)), Value(4.0), 1)) {
(void)({ const Value t60959 = P14_30718; ({ const Value t60960[] = {l_30734, wood4_30727, Value(0.9)}; invoke(t60959, NM(372), SITE(38423), t60960, uint32_t(3)); }); });
}
if ((e_30731 > 1.0)) {
(void)({ const Value t60961 = P14_30718; ({ const Value t60962[] = {listed({listed({Value((a2_30719 - 0.4)), Value((y_30732 - 0.1))}), listed({Value(a2_30719), Value((y_30732 + 0.3))}), listed({Value((a2_30719 + w_30720)), Value((y_30732 + 0.3))}), listed({Value(((a2_30719 + w_30720) + 0.4)), Value((y_30732 - 0.1))})}), tile_30728}; invoke(t60961, NM(129), SITE(38424), t60962, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t60963 = P14_30718; ({ const Value t60964[] = {listed({listed({Value((a2_30719 - 0.6)), Value((h4_30726 - 0.2))}), listed({Value(a2_30719), Value((h4_30726 + 0.4))}), listed({Value((a2_30719 + w_30720)), Value((h4_30726 + 0.4))}), listed({Value(((a2_30719 + w_30720) + 0.6)), Value((h4_30726 - 0.2))})}), tile_30728}; invoke(t60963, NM(129), SITE(38425), t60964, uint32_t(2)); }); });
(void)({ const Value t60965[] = {K_30717, P14_30718, Value((a2_30719 + 0.7)), Value(0.5), Value((w_30720 * 0.32)), Value(1.8), Value(4.0), Value(s2_30721), wood4_30727}; call(G.shoji_3045, undefined, t60965, uint32_t(9)); });
(void)({ const Value t60966[] = {K_30717, P14_30718, Value((a2_30719 + (w_30720 * 0.64))), Value(0.5), Value((w_30720 * 0.3)), Value(1.8), Value(4.0), Value((s2_30721 + 1.0)), wood4_30727}; call(G.shoji_3045, undefined, t60966, uint32_t(9)); });
(void)({ const Value t60967 = P14_30718; ({ const Value t60968[] = {Value((a2_30719 + (w_30720 * 0.4))), Value(0.0), Value((w_30720 * 0.2)), Value(2.4), ({ const Value t60969 = K_30717; ({ const Value t60970[] = {({ const Value t60971 = K_30717; ({ const Value t60972[] = {({ const Value t60973 = get(K_30717, NM(97), SITE(38426)); ({ const Value t60974[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t60973, NM(393), SITE(38427), t60974, uint32_t(1)); }); }), G.WARM8_1633, Value(((0.9 * num(({ const Value t60975[] = {K_30717}; call(G.eve_1652, undefined, t60975, uint32_t(1)); }))) + 0.05))}; invoke(t60971, NM(360), SITE(38428), t60972, uint32_t(3)); }); })}; invoke(t60969, NM(359), SITE(38429), t60970, uint32_t(1)); }); })}; invoke(t60967, NM(259), SITE(38430), t60968, uint32_t(5)); }); });
(void)({ const Value t60976[] = {K_30717, P14_30718, Value((a2_30719 + (w_30720 * 0.38))), Value(2.5), Value((w_30720 * 0.24)), Value(0.8), ({ Value t60977 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t60977, double(i32((num(f3743(5.0, s2_30721)) * 3.0)) | i32(0.0))); }), TX(2197)}; call(G.noren_1666, undefined, t60976, uint32_t(8)); });
for (Walk t60978(listed({Value(0.36), Value(0.64)})); t60978.next();) { Value d_30738 = t60978.now();
(void)({ const Value t60979[] = {K_30717, P14_30718, Value((a2_30719 + (w_30720 * num(d_30738)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t60980[] = {listed({TX(2198), TX(2190), TX(2199)}), f3743(6.0, s2_30721)}; call(G.pickOf_1707, undefined, t60980, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_1665, undefined, t60979, uint32_t(9)); });
}
(void)({ const Value t60981[] = {K_30717, P14_30718, Value((a2_30719 + (w_30720 * 0.3))), Value((h4_30726 + 0.5)), Value((w_30720 * 0.4)), Value(0.62), ({ const Value t60982[] = {listed({TX(2200), TX(2201), TX(2202), TX(2203), TX(2204), TX(2205)}), Value(s2_30721)}; call(G.turnOf_1704, undefined, t60982, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(421), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate2_1658, undefined, t60981, uint32_t(9)); });
(void)({ const Value t60983[] = {K_30717, P14_30718, Value((a2_30719 + (w_30720 / 2.0))), Value((w_30720 - 0.6)), Value((fl_30725 * h4_30726)), Value(2.6), tile_30728, made(SHAPE(558), {Value(1.0), (less(f3743(8.0, s2_30721), Value(0.5), 0) ? TX(2206) : TX(292)), Value(0.7)})}; call(G.roof_1661, undefined, t60983, uint32_t(8)); });
if (less(({ const Value t60984[] = {K_30717}; call(G.eve_1652, undefined, t60984, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t60985[] = {K_30717, P14_30718, Value(a2_30719), Value(0.0), Value(w_30720), Value((fl_30725 * h4_30726)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo3_1657, undefined, t60985, uint32_t(8)); });
}
if (less(f3743(9.0, s2_30721), Value(0.6), 0)) {
(void)({ const Value t60986[] = {K_30717, P14_30718, Value((a2_30719 + (w_30720 * 0.84))), Value(((fl_30725 * h4_30726) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_30721)}; call(G.steam_1701, undefined, t60986, uint32_t(8)); });
}
return undefined;
}
// function 98465
Value w3757(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_30845 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_30833 = c.fn->held_()[1]; const Value P14_30836 = c.fn->held_()[2]; const Value d_30848 = c.fn->held_()[3]; const double k_30846 = num(c.fn->held_()[4]); const double y_30847 = num(c.fn->held_()[5]); const Value s2_30840 = c.fn->held_()[6];   
if (!truthy(q2_30845->v)) {
return undefined;
}
(void)({ const Value t61386[] = {K_30833, P14_30836, Value((((num(d_30848) * 4.5) * k_30846) - (0.8 * k_30846))), Value(((3.4 * k_30846) + y_30847)), Value((1.6 * k_30846)), Value((1.0 * k_30846)), ({ const Value t61387[] = {({ const Value t61388 = get(G.WORD_1649, NM(835), SITE(38587)); ({ const Value t61389[] = {Value(function(w3758, "", 1, {}, 2))}; invoke(t61388, NM(4), SITE(38588), t61389, uint32_t(1)); }); }), ({ const Value t61390[] = {s2_30840, q2_30845->v, add(d_30848, Value(2.0))}; call(G.hash_28, undefined, t61390, uint32_t(3)); })}; call(G.pickOf_1707, undefined, t61387, uint32_t(2)); }), ({ Value t61392 = G.BAND2_1639; element(t61392, ({ const Value t61391[] = {add(add(s2_30840, Value((num(q2_30845->v) * 2.0))), d_30848), Value(8.0)}; call(G.mod2_1706, undefined, t61391, uint32_t(2)); })); }), made(SHAPE(420), {Value(0.8)})}; call(G.plate2_1658, undefined, t61386, uint32_t(9)); });
if (less(q2_30845->v, Value(5.0), 0)) {
(void)({ const Value t61393[] = {K_30833, P14_30836, Value(((num(d_30848) * 2.4) * k_30846)), Value(((6.0 * k_30846) + y_30847)), Value((0.7 * k_30846)), Value((0.9 * k_30846)), TX(26)}; call(G.chochin_1665, undefined, t61393, uint32_t(7)); });
}
return undefined;
}
// function 98811
Value w3782(const Call& c) { (void)c;     Value __31107 = c[0]; Value k_31108 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_31108) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_31108) * 17.0) / 11.0))), Value(2.8)})});
}
// one7 100181
Value f3820(double X2_31400, double s3_31401, bool still11_31392, Value u_31393, Value look7_31388, bool dress7_31379, Value t_31374, Value K_31373, double z_31396, Value d_31378, double dir_31391) { Globals& G = *now_; 
Value w_31402 = (still11_31392 ? ({ 0.0; undefined; }) : ({ Value t62963 = ({ const Value t62961[] = {u_31393}; call(G.step2_3097, undefined, t62961, uint32_t(1)); }); add(t62963, Value((num(({ const Value t62962[] = {Value(s3_31401), Value(79.0)}; call(G.hash_28, undefined, t62962, uint32_t(2)); })) * 3.0))); })); bool town2_31403 = ((equal(look7_31388, TX(1846)) || equal(look7_31388, TX(291))) || equal(look7_31388, TX(1786)));
if (((town2_31403 && dress7_31379) && ({ Value t62965 = ({ const Value t62964[] = {Value(s3_31401), Value(80.0)}; call(G.hash_28, undefined, t62964, uint32_t(2)); }); less(t62965, Value(((equal(look7_31388, TX(291)) && less(t_31374, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t62970 = ({ const Value t62966[] = {Value(s3_31401), Value(997.0)}; call(G.mod2_1706, undefined, t62966, uint32_t(2)); }); f3817(K_31373, Value(X2_31400), Value(z_31396), t62970, made(SHAPE(572), {Value((equal(look7_31388, TX(291)) || less(({ const Value t62967 = G.WHEN_1645; ({ const Value t62968[] = {d_31378}; invoke(t62967, NM(1691), SITE(39370), t62968, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_31391), w_31402, Value(0.94), Value((less(({ const Value t62969[] = {Value(s3_31401), Value(81.0)}; call(G.hash_28, undefined, t62969, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_31404 = (((equal(look7_31388, TX(451)) || equal(look7_31388, TX(1784))) || equal(look7_31388, TX(1785))) && less(({ const Value t62971[] = {Value(s3_31401), Value(82.0)}; call(G.hash_28, undefined, t62971, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t62972 = K_31373; ({ const Value t62973[] = {Value(X2_31400), Value(z_31396), ({ Obj* t62974 = object(7); copyInto(t62974, ({ const Value t62975 = K_31373; ({ const Value t62976[] = {({ const Value t62977[] = {Value(s3_31401), Value(9973.0)}; call(G.mod2_1706, undefined, t62977, uint32_t(2)); })}; invoke(t62975, NM(466), SITE(39371), t62976, uint32_t(1)); }); })); t62974->put(NM(121), Value(dir_31391)); t62974->put(NM(93), w_31402); t62974->put(NM(94), (still11_31392 ? (less(({ const Value t62978[] = {Value(s3_31401), Value(83.0)}; call(G.hash_28, undefined, t62978, uint32_t(2)); }), Value(0.6), 0) ? TX(216) : TX(208)) : ({ 0.0; undefined; }))); t62974->put(NM(88), Value((0.95 + (0.08 * num(({ const Value t62979[] = {Value(s3_31401), Value(84.0)}; call(G.hash_28, undefined, t62979, uint32_t(2)); })))))); t62974->put(NM(10), (less(({ const Value t62980[] = {Value(s3_31401), Value(85.0)}; call(G.hash_28, undefined, t62980, uint32_t(2)); }), Value(0.3), 0) ? TX(228) : ({ 0.0; undefined; }))); copyInto(t62974, (suit2_31404 ? made(SHAPE(154), {((less(d_31378, Value(150.0), 1) && less(d_31378, Value(272.0), 0)) ? TX(2272) : TX(2273)), TX(2274), ({ 0.0; undefined; })}) : Value(object()))); Value{t62974}; })}; invoke(t62972, NM(312), SITE(39372), t62973, uint32_t(3)); }); });
return undefined;
}
// pipe6 103410
bool f3947(double z_32130, double y_32131, Value pz_32067, Value py2_32068) { 
return (less(Value(z_32130), pz_32067, 0) && less(Value(y_32131), py2_32068, 0));
}
// function 103747
Value w4035(const Call& c) { (void)c;     Value v_32583 = c[0]; 
return Value((num(v_32583) / 255.0));
}
// edge5 125885
Value f4136(double e_33115, Value L2_33105, Value P14_33054) { 
return ({ const Value t66236 = L2_33105; ({ const Value t66237[] = {Value(function(w4137, "", 1, {P14_33054, Value(e_33115)}, 2))}; invoke(t66236, NM(41), SITE(41054), t66237, uint32_t(1)); }); });
}
// y 128191
double f4169(double u_33401, double bow4_33394) { 
return ((-bow4_33394) * (1.0 - ((4.0 * u_33401) * u_33401)));
}
// order3 135448
Value f4224(Value songs_33715, Value rnd5_33717) { Globals& G = *now_; 
Value left_33723 = ({ const Value t67600[] = {songs_33715, rnd5_33717}; call(G.mix15_4024, undefined, t67600, uint32_t(2)); }); Value out7_33724 = Value(array());
while (truthy(lengthOf(left_33723, SITE(41776)))) {
{
Value n3_33725 = Value(object()); Value was_33726 = ({ const Value t67601 = out7_33724; ({ const Value t67602[] = {Value((-1.0))}; invoke(t67601, NM(6), SITE(41777), t67602, uint32_t(1)); }); });
for (Walk t67603(left_33723); t67603.next();) { Value q3_33730 = t67603.now();
(void)({ Value t67606 = get(q3_33730, NM(46), SITE(41779)); ({ const Value t67605 = add(({ const Value t67604 = element(n3_33725, get(q3_33730, NM(46), SITE(41778))); truthy(t67604) ? t67604 : Value(0.0); }), Value(1.0)); put(n3_33725, t67606, t67605); t67605; }); });
}
Value must_33727 = ({ const Value t67607 = left_33723; ({ const Value t67608[] = {Value(function(w4225, "", 1, {n3_33725, left_33723}, 2))}; invoke(t67607, NM(4), SITE(41780), t67608, uint32_t(1)); }); }); Value free4_33728 = ({ const Value t67609 = (truthy(lengthOf(must_33727, SITE(41781))) ? must_33727 : left_33723); ({ const Value t67610[] = {Value(function(w4226, "", 1, {was_33726}, 2))}; invoke(t67609, NM(4), SITE(41782), t67610, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_33728, SITE(41783)))) {
return null;
}
Value q2_33729 = ({ const Value t67613 = ({ const Value t67611 = free4_33728; ({ const Value t67612[] = {Value(function(w4227, "", 1, {was_33726}, 2))}; invoke(t67611, NM(469), SITE(41784), t67612, uint32_t(1)); }); }); !t67613.none() ? t67613 : element(free4_33728, 0.0); });
(void)({ const Value t67614 = out7_33724; ({ const Value t67615[] = {element(({ const Value t67616 = left_33723; ({ const Value t67617[] = {({ const Value t67618 = left_33723; ({ const Value t67619[] = {q2_33729}; invoke(t67618, NM(471), SITE(41785), t67619, uint32_t(1)); }); }), Value(1.0)}; invoke(t67616, NM(87), SITE(41786), t67617, uint32_t(2)); }); }), 0.0)}; invoke(t67614, NM(5), SITE(41787), t67615, uint32_t(1)); }); });
}
}
return ((({ Value t67622 = get(element(out7_33724, 0.0), NM(46), SITE(41788)); equal(t67622, get(({ const Value t67620 = out7_33724; ({ const Value t67621[] = {Value((-1.0))}; invoke(t67620, NM(6), SITE(41789), t67621, uint32_t(1)); }); }), NM(46), SITE(41790))); }) && less(lengthOf(out7_33724, SITE(41791)), Value(1.0), 1)) ? null : out7_33724);
}
// function 139480
Value w4288(const Call& c) { (void)c;   Box* ch2_33835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_33817 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_34030 = c.fn->held_()[2]; const Value x_34033 = c.fn->held_()[3]; const Value off3_34040 = c.fn->held_()[4]; const Value s2_34029 = c.fn->held_()[5]; Box* round53_33849 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp50_33850 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_34041 = c[0]; 
return ({ const Value t68236[] = {(equal(h4_34041, TX(2701)) ? TX(2700) : get(element(HANDS2_33817->v, h4_34041), NM(18), SITE(42486))), listed({TX(293), get(c2_34030, NM(1), SITE(42487)), get(x_34033, NM(1), SITE(42488)), h4_34041}), made(SHAPE(643), {f4310(x_34033, h4_34041, round53_33849, HANDS2_33817), (equal(h4_34041, TX(2701)) ? get(x_34033, NM(1849), SITE(42489)) : Value(0.0)), Value(1.0), off3_34040, (equal(h4_34041, TX(2701)) ? glue({TX(2648), Value(Jround((num(f4309(s2_34029, c2_34030, x_34033, h4_34041, clamp50_33850, HANDS2_33817)) * 100.0))), TX(2702)}) : (equal(h4_34041, TX(2705)) ? TX(2703) : TX(2704)))})}; call(ch2_33835->v, undefined, t68236, uint32_t(3)); });
}
// things20 139051
Value f4293(Value s2_34060) { 
return ({ const Value t68267 = ({ Value t68265; t68265 = ({ const Value t68266 = get(s2_34060, NM(1063), SITE(42525)); if (t68266.none()) goto L68264; get(t68266, NM(1334), SITE(42526)); }); L68264: t68265; }); truthy(t68267) ? t68267 : Value(array()); });
}
// buildable 139127
Value f4318(Value s2_34106, Value c2_34107, Value k_34108, Value need3_33825, Box* stamp3_33828) { Globals& G = *now_; 
Value q2_34109 = element(G.KITS_158, k_34108);
(void)({ const Value t68351[] = {({ const Value t68352 = q2_34109; !truthy(t68352) ? t68352 : element(f4299(s2_34106), k_34108); }), TX(2732)}; call(need3_33825, undefined, t68351, uint32_t(2)); });
(void)({ const Value t68353[] = {({ const Value t68356 = ({ const Value t68355 = c2_34107; !truthy(t68355) ? t68355 : Value(({ Value t68354 = get(c2_34107, NM(302), SITE(42615)); equal(t68354, get(q2_34109, NM(31), SITE(42616))); })); }); !truthy(t68356) ? t68356 : Value(!truthy(get(c2_34107, NM(502), SITE(42617)))); }), TX(2733)}; call(need3_33825, undefined, t68353, uint32_t(2)); });
(void)({ const Value t68357[] = {f4296(s2_34106, c2_34107, stamp3_33828), TX(2631)}; call(need3_33825, undefined, t68357, uint32_t(2)); });
return q2_34109;
}
// function 143184
Value w4631(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p2_35196 = c[0]; 
(void)({ const Value t72131[] = {p2_35196, listed({listed({TX(3533), Value(0.295), Value(0.052), TX(3534)}), listed({TX(3535), Value(0.242), Value(0.052), TX(3534)}), listed({Value(toStr(({ const Value t72132 = get(s2_35150, NM(1915), SITE(46046)); !t72132.none() ? t72132 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3394)})}), made(SHAPE(750), {Value(0.62), Value(0.36), TX(3536), TX(3537)})}; call(G.plate4_3747, undefined, t72131, uint32_t(3)); });
(void)({ const Value t72133 = p2_35196; ({ const Value t72134[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3538)}; invoke(t72133, NM(702), SITE(46047), t72134, uint32_t(3)); }); });
return undefined;
}
// geo 143680
Value f4673(Value i_35283, Value sc_35284) { Globals& G = *now_; 
Value A3_35285 = element(G.ART_1142, i_35283); Value first3_35286 = element(get(A3_35285, NM(683), SITE(46147)), 0.0); Value end_35287 = ({ const Value t72336 = get(A3_35285, NM(683), SITE(46148)); ({ const Value t72337[] = {Value((-1.0))}; invoke(t72336, NM(6), SITE(46149), t72337, uint32_t(1)); }); }); Value c2_35288 = get(sc_35284, NM(127), SITE(46150)); Value wb_35289 = get(sc_35284, NM(1095), SITE(46151)); bool rear2_35290 = ({ Value t72338 = get(c2_35288, NM(1805), SITE(46152)); less(t72338, Value((num(wb_35289) * 0.45)), 0); }); const Value t72342 = listOf(({ const Value t72341 = ({ Value t72340 = G.ENGINES_3718; element(t72340, ({ const Value t72339[] = {i_35283}; call(G.engineOf_156, undefined, t72339, uint32_t(1)); })); }); truthy(t72341) ? t72341 : listed({Value(4.0), TX(2389)}); })); Value n3_35291 = element(t72342, 0.0); Value kind3_35292 = element(t72342, 1.0); Value across2_35293 = element(t72342, 2.0); const Value t72344 = listOf(({ const Value t72343[] = {i_35283}; call(G.engineSize_3722, undefined, t72343, uint32_t(1)); })); Value W6_35294 = element(t72344, 0.0); Value H5_35295 = element(t72344, 1.0); Value D9_35296 = ({ Value t72346 = G.DOORS_3787; element(t72346, ({ const Value t72345[] = {i_35283}; call(G.bodyOf_155, undefined, t72345, uint32_t(1)); })); }); Value sill3_35297 = ({ const Value t72347[] = {({ const Value t72352 = ({ const Value t72351 = ({ Value t72349; t72349 = ({ const Value t72350 = get(sc_35284, NM(850), SITE(46153)); if (t72350.none()) goto L72348; get(t72350, NM(642), SITE(46154)); }); L72348: t72349; }); !t72351.none() ? t72351 : get(c2_35288, NM(642), SITE(46155)); }); !t72352.none() ? t72352 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp30_4372, undefined, t72347, uint32_t(3)); }); bool side7_35298 = ((!!truthy(across2_35293) && equal(kind3_35292, TX(2389))) || !!truthy(across2_35293));
Value D22_35299 = ({ const Value t72353 = D9_35296; !truthy(t72353) ? t72353 : (rear2_35290 ? get(D9_35296, NM(752), SITE(46156)) : get(D9_35296, NM(1697), SITE(46157))); }); Value L2_35300 = (truthy(D22_35299) ? ({ const Value t72356 = ({ const Value t72354 = D22_35299; ({ const Value t72355[] = {TX(335)}; invoke(t72354, NM(45), SITE(46158), t72355, uint32_t(1)); }); }); ({ const Value t72357[] = {Value(function(w4674, "", 1, {}, 2))}; invoke(t72356, NM(41), SITE(46159), t72357, uint32_t(1)); }); }) : null); Value lid6_35301 = (truthy(({ const Value t72362 = L2_35300; !truthy(t72362) ? t72362 : Value(less(lengthOf(L2_35300, SITE(46164)), Value(2.0), 1)); })) ? listed({({ const Value t72358 = global(NM(39), SITE(46160)); ({ Arr* t72359 = array(1); spread(t72359, L2_35300); const Value t72359r = invoke(t72358, NM(411), SITE(46161), t72359->a, uint32_t(t72359->n)); keep(t72359); t72359r; }); }), ({ const Value t72360 = global(NM(39), SITE(46162)); ({ Arr* t72361 = array(1); spread(t72361, L2_35300); const Value t72361r = invoke(t72360, NM(412), SITE(46163), t72361->a, uint32_t(t72361->n)); keep(t72361); t72361r; }); })}) : null);
Value box10_35302 = (side7_35298 ? Value((num(get(c2_35288, NM(1805), SITE(46165))) - 0.02)) : (rear2_35290 ? (less(get(c2_35288, NM(1805), SITE(46168)), Value(0.0), 0) ? add(({ Value t72363 = get(c2_35288, NM(1805), SITE(46166)); add(t72363, Value((num(W6_35294) / 2.0))); }), Value(0.36)) : Value((({ Value t72364 = get(c2_35288, NM(1805), SITE(46167)); (num(t72364) - (num(W6_35294) / 2.0)); }) - 0.36))) : Value((({ Value t72365 = get(c2_35288, NM(1805), SITE(46169)); (num(t72365) - (num(W6_35294) / 2.0)); }) - 0.36))));
return made(SHAPE(754), {i_35283, get(c2_35288, NM(1805), SITE(46170)), Value(rear2_35290), Value(side7_35298), W6_35294, H5_35295, ({ const Value t72373 = ({ const Value t72371 = ({ const Value t72369 = ({ const Value t72366 = G.BELOW_4374; ({ const Value t72367[] = {({ const Value t72368[] = {i_35283}; call(G.bodyOf_155, undefined, t72368, uint32_t(1)); })}; invoke(t72366, NM(10), SITE(46171), t72367, uint32_t(1)); }); }); truthy(t72369) ? t72369 : Value(!truthy(lid6_35301)); }); truthy(t72371) ? t72371 : Value(({ Value t72370 = get(c2_35288, NM(1805), SITE(46172)); less(t72370, Value((num(element(lid6_35301, 0.0)) - 0.12)), 0); })); }); truthy(t72373) ? t72373 : Value(({ Value t72372 = get(c2_35288, NM(1805), SITE(46173)); less(t72372, add(element(lid6_35301, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_35284, NM(9), SITE(46174)), TX(1239)) || equal(get(sc_35284, NM(9), SITE(46175)), TX(3597))) || equal(get(sc_35284, NM(9), SITE(46176)), TX(1172)))), get(c2_35288, NM(9), SITE(46177)), Value((equal(get(sc_35284, NM(9), SITE(46178)), TX(2311)) || equal(get(sc_35284, NM(9), SITE(46179)), TX(3598)))), Value((num(({ Value t72374 = get(A3_35285, NM(171), SITE(46180)); add(t72374, get(A3_35285, NM(646), SITE(46181))); })) / 2.0)), get(A3_35285, NM(171), SITE(46182)), get(A3_35285, NM(646), SITE(46183)), lengthOf(A3_35285, SITE(46184)), get(A3_35285, NM(481), SITE(46185)), wb_35289, sill3_35297, box10_35302, Value(((rear2_35290 && less(get(c2_35288, NM(1805), SITE(46186)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_35287, first3_35286, Value((num(lengthOf(get(A3_35285, NM(683), SITE(46187)), SITE(46188))) - 1.0)), listed({add(({ Value t72375 = get(first3_35286, NM(0), SITE(46189)); add(t72375, get(first3_35286, NM(313), SITE(46190))); }), Value(0.22)), Value((({ Value t72376 = get(end_35287, NM(0), SITE(46191)); (num(t72376) - num(get(end_35287, NM(313), SITE(46192)))); }) - 0.2))}), Value(less(get(c2_35288, NM(1807), SITE(46193)), Value(0.0), 1)), (truthy(({ const Value t72383 = D9_35296; !truthy(t72383) ? t72383 : (rear2_35290 ? get(D9_35296, NM(752), SITE(46201)) : get(D9_35296, NM(1697), SITE(46202))); })) ? ({ const Value t72377 = global(NM(39), SITE(46194)); ({ Arr* t72378 = array(1); spread(t72378, ({ const Value t72381 = ({ const Value t72379 = (rear2_35290 ? get(D9_35296, NM(752), SITE(46195)) : get(D9_35296, NM(1697), SITE(46196))); ({ const Value t72380[] = {TX(335)}; invoke(t72379, NM(45), SITE(46197), t72380, uint32_t(1)); }); }); ({ const Value t72382[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t72381, NM(41), SITE(46198), t72382, uint32_t(1)); }); })); const Value t72378r = invoke(t72377, NM(412), SITE(46199), t72378->a, uint32_t(t72378->n)); keep(t72378); t72378r; }); }) : Value((num(get(A3_35285, NM(481), SITE(46200))) * 0.7))), (truthy(get(sc_35284, NM(850), SITE(46207))) ? listed({get(get(sc_35284, NM(850), SITE(46203)), NM(442), SITE(46204)), get(get(sc_35284, NM(850), SITE(46205)), NM(727), SITE(46206))}) : null), ({ const Value t72384 = get(sc_35284, NM(850), SITE(46208)); truthy(t72384) ? t72384 : null; })});
}
// function 144139
Value w4716(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_35459 = c.fn->held_()[0]; const Value t_35466 = c.fn->held_()[1]; const double run9_35467 = num(c.fn->held_()[2]); const Value y02_35462 = c.fn->held_()[3];  Value p_35471 = c[0]; 
(void)({ const Value t72698 = p_35471; ({ const Value t72699[] = {Value((num(ex_35459) - 0.23)), Value(0.0), Value(function(w4717, "", 1, {t_35466}, 2))}; invoke(t72698, NM(546), SITE(46426), t72699, uint32_t(3)); }); });
if ((run9_35467 > 0.03)) {
(void)({ const Value t72700 = p_35471; ({ const Value t72701[] = {listed({listed({ex_35459, y02_35462}), listed({add(ex_35459, Value((0.005 * std::sin((num(t_35466) * 23.0))))), ({ const Value t72702[] = {y02_35462, Value(0.1), ({ const Value t72703[] = {t_35466, Value(0.6), Value(0.8)}; call(G.S16_4403, undefined, t72703, uint32_t(3)); })}; call(G.mix20_4400, undefined, t72702, uint32_t(3)); })})}), TX(3645), Value((0.008 + (0.016 * run9_35467)))}; invoke(t72700, NM(330), SITE(46427), t72701, uint32_t(3)); }); });
}
return undefined;
}
// function 145418
Value w4828(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0]; const Value D9_35835 = c.fn->held_()[1]; const Value d_35836 = c.fn->held_()[2];  Value p2_35890 = c[0]; 
(void)({ const Value t73721 = p2_35890; ({ const Value t73722[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t73723[] = {get(D9_35835, NM(1034), SITE(46981))}; call(dim6_35837, undefined, t73723, uint32_t(1)); })}; invoke(t73721, NM(313), SITE(46982), t73722, uint32_t(5)); }); });
(void)({ const Value t73724 = p2_35890; ({ const Value t73725[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t73726[] = {get(D9_35835, NM(835), SITE(46983))}; call(dim6_35837, undefined, t73726, uint32_t(1)); })}; invoke(t73724, NM(313), SITE(46984), t73725, uint32_t(5)); }); });
(void)({ const Value t73727 = p2_35890; ({ const Value t73728[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_35836, Value(0.5), 0) ? TX(3821) : ({ const Value t73729[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim6_35837, undefined, t73729, uint32_t(1)); }))}; invoke(t73727, NM(313), SITE(46985), t73728, uint32_t(5)); }); });
for (Walk t73730(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t73730.next();) { const Value t73731 = listOf(t73730.now()); Value a2_35891 = element(t73731, 0.0); Value b_35892 = element(t73731, 1.0);
(void)({ const Value t73732 = p2_35890; ({ const Value t73733[] = {a2_35891, b_35892, Value(0.25), Value(0.72), Value(0.0), TX(3822)}; invoke(t73732, NM(313), SITE(46986), t73733, uint32_t(6)); }); });
}
(void)({ const Value t73734 = p2_35890; ({ const Value t73735[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t73736[] = {TX(3561)}; call(dim6_35837, undefined, t73736, uint32_t(1)); })}; invoke(t73734, NM(133), SITE(46987), t73735, uint32_t(4)); }); });
(void)({ const Value t73737 = p2_35890; ({ const Value t73738[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t73739[] = {TX(3561)}; call(dim6_35837, undefined, t73739, uint32_t(1)); })}; invoke(t73737, NM(313), SITE(46988), t73738, uint32_t(5)); }); });
(void)({ const Value t73740 = p2_35890; ({ const Value t73741[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t73742[] = {TX(3823)}; call(dim6_35837, undefined, t73742, uint32_t(1)); })}; invoke(t73740, NM(313), SITE(46989), t73741, uint32_t(5)); }); });
return undefined;
}
// function 146330
Value w4910(const Call& c) { (void)c;     Value p3_36099 = c[0]; 
(void)({ const Value t74585 = p3_36099; ({ const Value t74586[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t74585, NM(82), SITE(47398), t74586, uint32_t(3)); }); });
for (Walk t74587(listed({Value(0.03), Value(0.37)})); t74587.next();) { Value a2_36100 = t74587.now();
(void)({ const Value t74588 = p3_36099; ({ const Value t74589[] = {listed({listed({a2_36100, Value(0.0)}), listed({a2_36100, Value(2.28)})}), TX(4018), Value(0.03)}; invoke(t74588, NM(381), SITE(47399), t74589, uint32_t(3)); }); });
}
{ double n3_36101 = 0.0;
for (; (n3_36101 < 8.0); (n3_36101 = (n3_36101 + 1.0))) {
(void)({ const Value t74591 = p3_36099; ({ const Value t74592[] = {Value(0.04), Value((0.2 + (n3_36101 * 0.27))), Value(0.32), Value(0.025), TX(2464)}; invoke(t74591, NM(313), SITE(47400), t74592, uint32_t(5)); }); });
} }
(void)({ const Value t74593 = p3_36099; ({ const Value t74594[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(3974), Value(0.0)}; invoke(t74593, NM(313), SITE(47401), t74594, uint32_t(6)); }); });
(void)({ const Value t74595 = p3_36099; ({ const Value t74596[] = {TX(4019), Value(0.2), Value(1.045), Value(0.055), TX(3956)}; invoke(t74595, NM(89), SITE(47402), t74596, uint32_t(5)); }); });
return undefined;
}
// at 147465
Value w4984(const Call& c) { Globals& G = *now_; (void)c;   const Value y_36303 = c.fn->held_()[0]; const Value t0_36306 = c.fn->held_()[1]; const Value w_36302 = c.fn->held_()[2]; const Value c3_36309 = c.fn->held_()[3]; const bool v_36304 = truthy(c.fn->held_()[4]); const Value d_36299 = c.fn->held_()[5]; const Value G14_36301 = c.fn->held_()[6]; const double hx7_36312 = num(c.fn->held_()[7]); const double hy2_36313 = num(c.fn->held_()[8]); const Value l_36311 = c.fn->held_()[9]; const Value c22_36308 = c.fn->held_()[10];  Value t_36315 = c[0]; 
Value m3_36316 = ({ const Value t75195 = y_36303; ({ const Value t75196[] = {t_36315}; invoke(t75195, NM(6), SITE(47728), t75196, uint32_t(1)); }); });
if ((({ Value t75197 = get(m3_36316, NM(93), SITE(47729)); equal(t75197, ({ 0.0; undefined; })); }) && less(t_36315, t0_36306, 1))) {
{
(void)({ const double t75198 = 0.0; set(m3_36316, NM(298), Value(t75198), SITE(47730)); t75198; });
if (less(t_36315, add(t0_36306, Value(0.9)), 0)) {
(void)({ Value t75199 = add(element(w_36302, 0.0), Value(0.04)); f4698(m3_36316, t75199, add(element(w_36302, 1.0), Value(0.04)), undefined); });
}
if (less(t_36315, c3_36309, 1)) {
{
(void)({ const Value t75200 = (v_36304 ? TX(999) : TX(937)); set(m3_36316, NM(94), t75200, SITE(47731)); t75200; });
}
}
}
}
return made(SHAPE(803), {({ const Value t75201[] = {d_36299}; call(G.low7_4578, undefined, t75201, uint32_t(1)); }), listed({m3_36316}), listed({({ const Value t75202[] = {d_36299, G14_36301, get(({ const Value t75203[] = {d_36299}; call(G.low7_4578, undefined, t75203, uint32_t(1)); }), NM(323), SITE(47732))}; call(G.ghost_4581, undefined, t75202, uint32_t(3)); })}), listed({Value(function(w4985, "", 1, {t_36315, t0_36306, G14_36301, c3_36309, Value(hx7_36312), Value(hy2_36313), l_36311, c22_36308, d_36299}, 2))})});
}
// fx 147535
Value w4991(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36331 = c.fn->held_()[0]; const double dead2_36326 = num(c.fn->held_()[1]); const Value G14_36324 = c.fn->held_()[2]; const Value d_36322 = c.fn->held_()[3]; const Value bad_36334 = c.fn->held_()[4];  Value x_36338 = c[0]; Value V3_36339 = c[1]; 
if ((less(t_36331, Value(0.7), 1) && less(t_36331, Value((dead2_36326 + 2.0)), 0))) {
(void)({ const Value t75235[] = {x_36338, V3_36339, G14_36324, get(d_36322, NM(302), SITE(47748)), t_36331, Value(6.0), (truthy(bad_36334) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t75237 = (truthy(bad_36334) ? 0.7 : 0.34); (t75237 * (1.0 - num(({ const Value t75236[] = {t_36331, Value(dead2_36326), Value((dead2_36326 + 2.0))}; call(G.S19_4556, undefined, t75236, uint32_t(3)); })))); }))}; call(G.hazy_4572, undefined, t75235, uint32_t(8)); });
}
return undefined;
}
// view 147669
Value w5038(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36484 = c.fn->held_()[0]; const Value end_36491 = c.fn->held_()[1]; const Value G14_36485 = c.fn->held_()[2];  Value t_36494 = c[0]; 
return listed({({ const Value t75426[] = {Value((num(get(P14_36484, NM(127), SITE(47890))) - 1.7)), Value((num(add(end_36491, get(G14_36485, NM(646), SITE(47891)))) / 2.0)), ({ const Value t75427[] = {t_36494, Value(3.4), Value(5.4)}; call(G.S19_4556, undefined, t75427, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75426, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// at 147725
Value w5058(const Call& c) { Globals& G = *now_; (void)c;   const double half__36549 = num(c.fn->held_()[0]); const Value P14_36545 = c.fn->held_()[1]; const Value X_36547 = c.fn->held_()[2]; const double hit2_36548 = num(c.fn->held_()[3]);  Value t_36554 = c[0]; 
double dx_36555 = f5056(t_36554, hit2_36548); bool second2_36556 = less(t_36554, Value(half__36549), 1); double s2_36557 = (num(t_36554) - half__36549); Value up6_36558 = (second2_36556 ? ({ const Value t75546[] = {Value(s2_36557), Value(2.2), Value(4.2)}; call(G.S19_4556, undefined, t75546, uint32_t(3)); }) : Value(0.0)); bool off3_36559 = (s2_36557 > 3.8); Value lx2_36560 = (second2_36556 ? ({ Value t75550 = ({ const Value t75547[] = {add(get(P14_36545, NM(422), SITE(47995)), Value(2.4)), add(X_36547, Value(1.72)), ({ const Value t75548[] = {Value(s2_36557), Value(0.0), Value(2.0)}; call(G.S19_4556, undefined, t75548, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75547, uint32_t(3)); }); add(t75550, Value((num(({ const Value t75549[] = {Value(s2_36557), Value(4.8), Value(7.0)}; call(G.S19_4556, undefined, t75549, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M6_36561 = Value(array());
if (!second2_36556) {
{
if (less(t_36554, Value(3.8), 1)) {
(void)({ const Value t75551 = M6_36561; ({ const Value t75552[] = {({ Obj* t75553 = object(3); copyInto(t75553, ({ Value t75554 = listed({listed({Value(0.0), Value((num(X_36547) - 3.0)), TX(208)}), listed({Value(5.6), Value((num(X_36547) - 3.0)), TX(970)}), listed({Value(6.6), Value((num(X_36547) - 3.0)), TX(3644)})}); f4697(t_36554, TX(4135), t75554, Value(object())); })); t75553->put(NM(33), Value(0.0)); t75553->put(NM(121), Value((less(t_36554, Value(5.6), 0) ? 1.0 : 1.0))); Value{t75553}; })}; invoke(t75551, NM(5), SITE(47996), t75552, uint32_t(1)); }); });
}
(void)({ const Value t75555 = M6_36561; ({ const Value t75556[] = {({ Value t75557 = listed({listed({Value(0.0), add(X_36547, Value(1.5)), TX(208)}), listed({Value(2.2), add(X_36547, Value(1.5)), TX(937)}), listed({Value(4.2), add(X_36547, Value(1.5)), TX(208)}), listed({Value(5.4), add(X_36547, Value(1.3)), TX(773)})}); f4697(t_36554, TX(4136), t75557, made(SHAPE(173), {Value((-1.0))})); })}; invoke(t75555, NM(5), SITE(47997), t75556, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t75558 = M6_36561; ({ const Value t75559[] = {made(SHAPE(831), {TX(4136), Value((num(get(P14_36545, NM(127), SITE(47998))) - 1.9)), Value(1.0), TX(799), t_36554}), made(SHAPE(831), {TX(4135), Value((num(get(P14_36545, NM(127), SITE(47999))) - 1.2)), Value((-1.0)), TX(800), t_36554}), made(SHAPE(831), {TX(3060), Value((num(get(P14_36545, NM(127), SITE(48000))) - 2.8)), Value(1.0), TX(800), add(t_36554, Value(1.0))}), made(SHAPE(835), {TX(2596), add(lx2_36560, Value(1.25)), Value((-1.0)), TX(1928), t_36554, Value(0.72), Value(1.0), TX(4137)})}; invoke(t75558, NM(5), SITE(48001), t75559, uint32_t(4)); }); });
}
}
return made(SHAPE(836), {Value(1.0), made(SHAPE(837), {Value(dx_36555)}), M6_36561, listed({Value(function(w5059, "", 1, {X_36547, Value(dx_36555), t_36554, Value(off3_36559)}, 2))}), made(SHAPE(237), {up6_36558}), listed({Value(function(w5061, "", 1, {P14_36545, t_36554}, 2))}), listed({Value(function(w5062, "", 1, {Value(second2_36556), lx2_36560, t_36554, up6_36558, Value(off3_36559), P14_36545}, 2))}), Value(function(w5068, "fx", 2, {t_36554, Value(hit2_36548), X_36547}, 2))});
}
// function 148138
Value w5143(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36869 = c.fn->held_()[0];  Value p2_36889 = c[0]; 
return ({ const Value t76185 = p2_36889; ({ const Value t76186[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t76187[] = {t_36869, Value(2.6), Value(2.9)}; call(G.S21_4614, undefined, t76187, uint32_t(3)); })))))}; invoke(t76185, NM(82), SITE(48409), t76186, uint32_t(3)); }); });
}
// function 151030
Value w5294(const Call& c) { (void)c;   const Value s2_37508 = c.fn->held_()[0];  Value q3_37519 = c[0]; 
return ({ const Value t77330 = get(q3_37519, NM(1952), SITE(49166)); !truthy(t77330) ? t77330 : Value(!truthy(({ Value t77326; t77326 = ({ const Value t77329 = ({ const Value t77327 = get(s2_37508, NM(1600), SITE(49167)); ({ const Value t77328[] = {Value(function(w5295, "", 1, {q3_37519}, 2))}; invoke(t77327, NM(469), SITE(49168), t77328, uint32_t(1)); }); }); if (t77329.none()) goto L77325; get(t77329, NM(1952), SITE(49169)); }); L77325: t77326; }))); });
}
// function 151030
Value w5295(const Call& c) { (void)c;   const Value q3_37519 = c.fn->held_()[0];  Value o2_37520 = c[0]; 
return Value(({ Value t77331 = get(o2_37520, NM(1), SITE(49170)); equal(t77331, get(q3_37519, NM(1), SITE(49171))); }));
}
// function 151132
Value w5329(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37631 = c.fn->held_()[0]; const double B8_37628 = num(c.fn->held_()[1]); const Value a2_37625 = c.fn->held_()[2];  Value p_37635 = c[0]; 
double u_37636 = ((num(t_37631) - B8_37628) - 0.5);
if (truthy(({ const Value t77448[] = {Value(u_37636), Value(0.0), Value(1.2)}; call(G.on11_4727, undefined, t77448, uint32_t(3)); }))) {
{ double n3_37637 = 0.0;
for (; (n3_37637 < 6.0); (n3_37637 = (n3_37637 + 1.0))) {
(void)({ const Value t77450 = p_37635; ({ const Value t77451[] = {({ Value t77452 = add(a2_37625, Value(0.6)); add(t77452, Value((((n3_37637 - 2.5) * 0.05) * (1.0 + (u_37636 * 2.0))))); }), Value(((1.2 + (u_37636 * 0.12)) + (0.02 * Jmod(n3_37637, 3.0)))), Value((0.02 + (0.03 * u_37636))), glue({TX(4317), Value((0.35 * (1.0 - (u_37636 / 1.2)))), TX(43)}), Value(0.0)}; invoke(t77450, NM(133), SITE(49257), t77451, uint32_t(5)); }); });
} }
}
return undefined;
}
// getElementById 11
Value w5445(const Call& c) { (void)c;      
return null;
}
// start 143
Value w5475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_38061 = c[0]; 
if (!truthy(get(self, NM(84), SITE(51426)))) {
return undefined;
}
Value t_38062 = ({ const Value t79454 = ({ const Value t79453 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(2320), t79453, SITE(51427)); t79453; }); set(self, NM(1153), t79454, SITE(51428)); t79454; }); double gap3_38063 = (truthy(get(self, NM(1284), SITE(51430))) ? (num(ts_38061) - num(get(self, NM(1284), SITE(51429)))) : 0.0);
(void)({ const Value t79455 = ts_38061; set(self, NM(1284), t79455, SITE(51431)); t79455; });
(void)({ const Value t79456 = Value(object()); set(self, NM(702), t79456, SITE(51432)); t79456; });
if (truthy(get(self, NM(2321), SITE(51433)))) {
{
const Value t79457 = get(self, NM(2321), SITE(51434)); needObject(t79457); Value g_38064 = get(t79457, NM(362), SITE(51435)); Value s2_38065 = get(t79457, NM(283), SITE(51436));
{ try {
if (({ Value t79461 = ({ const Value t79459 = g_38064; ({ const Value t79460[] = {s2_38065, get(g_38064, NM(2322), SITE(51437))}; invoke(t79459, NM(2323), SITE(51438), t79460, uint32_t(2)); }); }); !equal(t79461, get(g_38064, NM(2324), SITE(51439))); })) {
({ const Value t79462 = self; const Value t79464 = get(t79462, NM(1359), SITE(51440)); const double t79465 = (num(t79464) + 1.0); set(t79462, NM(1359), Value(t79465), SITE(51441)); t79465; });
}
(void)({ const Value t79466 = g_38064; ({ const Value t79467[] = {s2_38065}; invoke(t79466, NM(2325), SITE(51442), t79467, uint32_t(1)); }); });
}
 catch (Thrown& t79458) { (void)t79458; 
} }
(void)({ const Value t79468 = null; set(self, NM(2321), t79468, SITE(51443)); t79468; });
}
}
if ((((gap3_38063 > 0.0) && (gap3_38063 < 60000.0)) && !truthy(get(global(NM(30), SITE(51444)), NM(928), SITE(51445))))) {
{
(void)({ const Value t79469 = get(self, NM(1134), SITE(51446)); ({ const Value t79470[] = {Value(gap3_38063)}; invoke(t79469, NM(5), SITE(51447), t79470, uint32_t(1)); }); });
if ((gap3_38063 > 250.0)) {
(void)({ const Value t79471 = self; ({ const Value t79472[] = {TX(4631), made(SHAPE(973), {Value(Jround(gap3_38063)), get(self, NM(1213), SITE(51448))})}; invoke(t79471, NM(1899), SITE(51449), t79472, uint32_t(2)); }); });
} else {
if (((gap3_38063 > 28.0) && less(lengthOf(get(self, NM(637), SITE(51450)), SITE(51451)), Value(12.0), 0))) {
(void)({ const Value t79473 = get(self, NM(637), SITE(51452)); ({ const Value t79474[] = {({ Arr* t79475 = array(2); t79475->push(Value(Jround(gap3_38063))); spread(t79475, ({ const Value t79476 = get(self, NM(1213), SITE(51453)); truthy(t79476) ? t79476 : Value(array()); })); Value{t79475}; })}; invoke(t79473, NM(5), SITE(51454), t79474, uint32_t(1)); }); });
}
}
}
}
(void)({ t_38062; undefined; });
return undefined;
}
// marksOf 489
Value w5524(const Call& c) { Globals& G = *now_; (void)c;     Value land_38212 = c[0]; 
return ({ const Value t79848 = land_38212; Value t79847 = get(t79848, NM(2354), SITE(51782)); if (!truthy(t79847)) { t79847 = ({ Obj* t79849 = object(2); copyInto(t79849, ({ Value t79852 = G.MARKS_47; element(t79852, ({ const Value t79851 = ({ Value t79850 = G.MARK_48; element(t79850, get(land_38212, NM(1), SITE(51784))); }); truthy(t79851) ? t79851 : TX(1712); })); })); copyInto(t79849, get(land_38212, NM(989), SITE(51785))); Value{t79849}; }); set(t79848, NM(2354), t79847, SITE(51783)); } t79847; });
}
// pace 800
Value w5547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_38321 = c[0]; Value dt_38322 = c[1]; 
Value v_38323 = ((less(dt_38322, Value(0.0), 1) && !looseEqual(get(self, NM(2365), SITE(52030)), null)) ? ({ const Value t80164[] = {Value(((num(pos_38321) - num(get(self, NM(2365), SITE(52029)))) / num(dt_38322))), Value((-20.0)), Value(160.0)}; call(G.clamp_24, undefined, t80164, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t80165 = pos_38321; set(self, NM(2365), t80165, SITE(52031)); t80165; });
(void)({ const Value t80170 = ({ Value t80169 = ({ const Value t80166 = get(self, NM(1913), SITE(52032)); truthy(t80166) ? t80166 : Value(0.0); }); add(t80169, Value(({ double t80168 = (num(v_38323) - num(({ const Value t80167 = get(self, NM(1913), SITE(52033)); truthy(t80167) ? t80167 : Value(0.0); }))); (t80168 * (1.0 - std::exp(((-num(dt_38322)) * 12.0)))); }))); }); set(self, NM(1913), t80170, SITE(52034)); t80170; });
return get(self, NM(1913), SITE(52035));
}
// thing2 1003
Value f5564(double X_38521, double z_38522, double W6_38523, double H5_38524, Value col_38525, bool round13_38526, Value k_38527, Value f3_38472, Value dz_38473, double sm_38488, Value PX_38474, Value PY_38475, Value world_38476, Value q2_38486, Value box10_38482, Value right_38483, Value open10_38489, Value c2_38471, Value css11_38479) { Globals& G = *now_; if (missing(k_38527)) k_38527 = Value(1.0); 
double m3_38528 = (num(f3_38472) / num(add(Value(z_38522), dz_38473))); double sx_38529 = (sm_38488 * m3_38528); double w_38530 = (W6_38523 * m3_38528); Value x_38531 = ({ const Value t80533[] = {Value(X_38521), Value(z_38522)}; call(PX_38474, undefined, t80533, uint32_t(2)); }); Value y_38532 = ({ const Value t80534[] = {({ const Value t80535 = world_38476; ({ const Value t80536[] = {Value(X_38521)}; invoke(t80535, NM(481), SITE(52341), t80536, uint32_t(1)); }); }), Value(z_38522)}; call(PY_38475, undefined, t80534, uint32_t(2)); }); double a2_38533 = (((w_38530 / (w_38530 + sx_38529)) * num(q2_38486)) * num(k_38527));
if (((({ Value t80537 = add(add(x_38531, Value(w_38530)), Value(sx_38529)); less(t80537, get(box10_38482, NM(0), SITE(52342)), 0); }) || less(Value(((num(x_38531) - w_38530) - sx_38529)), right_38483, 1)) || !truthy(({ const Value t80538[] = {Value(X_38521)}; call(open10_38489, undefined, t80538, uint32_t(1)); })))) {
return undefined;
}
double h4_38534 = (H5_38524 * m3_38528); double x02_38535 = (num(x_38531) - ((w_38530 + sx_38529) / 2.0)); Value x12_38536 = add(x_38531, Value(((w_38530 + sx_38529) / 2.0))); Value g_38537 = ({ const Value t80539 = c2_38471; ({ const Value t80540[] = {Value(x02_38535), Value(0.0), x12_38536, Value(0.0)}; invoke(t80539, NM(66), SITE(52343), t80540, uint32_t(4)); }); }); Value e_38538 = ({ const Value t80541[] = {Value((sx_38529 / (w_38530 + sx_38529))), Value(0.08), Value(0.5)}; call(G.clamp_24, undefined, t80541, uint32_t(3)); });
(void)({ const Value t80542 = g_38537; ({ const Value t80543[] = {Value(0.0), ({ const Value t80544[] = {col_38525, Value(0.0)}; call(css11_38479, undefined, t80544, uint32_t(2)); })}; invoke(t80542, NM(68), SITE(52344), t80543, uint32_t(2)); }); });
(void)({ const Value t80545 = g_38537; ({ const Value t80546[] = {e_38538, ({ const Value t80547[] = {col_38525, Value(a2_38533)}; call(css11_38479, undefined, t80547, uint32_t(2)); })}; invoke(t80545, NM(68), SITE(52345), t80546, uint32_t(2)); }); });
(void)({ const Value t80548 = g_38537; ({ const Value t80549[] = {Value((1.0 - num(e_38538))), ({ const Value t80550[] = {col_38525, Value(a2_38533)}; call(css11_38479, undefined, t80550, uint32_t(2)); })}; invoke(t80548, NM(68), SITE(52346), t80549, uint32_t(2)); }); });
(void)({ const Value t80551 = g_38537; ({ const Value t80552[] = {Value(1.0), ({ const Value t80553[] = {col_38525, Value(0.0)}; call(css11_38479, undefined, t80553, uint32_t(2)); })}; invoke(t80551, NM(68), SITE(52347), t80552, uint32_t(2)); }); });
(void)({ const Value t80554 = g_38537; set(c2_38471, NM(49), t80554, SITE(52348)); t80554; });
if (round13_38526) {
{
(void)({ const Value t80555 = c2_38471; invoke(t80555, NM(148), SITE(52349), nullptr, uint32_t(0)); });
(void)({ const Value t80556 = c2_38471; ({ const Value t80557[] = {x_38531, y_38532, Value(((w_38530 + sx_38529) / 2.0)), Value(h4_38534), Value(0.0), Value(M_PI), Value(G.TAU_62)}; invoke(t80556, NM(170), SITE(52350), t80557, uint32_t(7)); }); });
(void)({ const Value t80558 = c2_38471; invoke(t80558, NM(74), SITE(52351), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t80559 = c2_38471; ({ const Value t80560[] = {Value(x02_38535), Value((num(y_38532) - h4_38534)), Value((num(x12_38536) - x02_38535)), Value((h4_38534 + 4.0))}; invoke(t80559, NM(73), SITE(52352), t80560, uint32_t(4)); }); });
}
return undefined;
}
// worry 1677
Value w5630(const Call& c) { Globals& G = *now_; (void)c;     Value k_38829 = c[0]; Value v_38830 = c[1]; Value warn_38831 = c[2]; Value alarm_38832 = c[3]; 
return (equal(k_38829, TX(2863)) ? (less(v_38830, Value(15.0), 2) ? get(G.C_112, NM(278), SITE(53009)) : (less(v_38830, Value(35.0), 2) ? get(G.C_112, NM(58), SITE(53010)) : get(G.C_112, NM(59), SITE(53011)))) : (truthy(({ const Value t81224 = alarm_38832; !truthy(t81224) ? t81224 : Value(less(v_38830, alarm_38832, 3)); })) ? get(G.C_112, NM(278), SITE(53012)) : (truthy(({ const Value t81223 = warn_38831; !truthy(t81223) ? t81223 : Value(less(v_38830, warn_38831, 3)); })) ? get(G.C_112, NM(58), SITE(53013)) : get(G.C_112, NM(59), SITE(53014)))));
}
// function 1938
Value w5674(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value X_39028 = c.fn->held_()[0]; const Value h4_39025 = c.fn->held_()[1]; const double foot7_39026 = num(c.fn->held_()[2]); const Value w_39024 = c.fn->held_()[3]; const double H5_39027 = num(c.fn->held_()[4]); const Value hi_39029 = c.fn->held_()[5];  Value b_39033 = c[0]; 
double step3_39034 = (less(get(get(self, NM(907), SITE(53385)), NM(1749), SITE(53386)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(907), SITE(53383)), NM(1749), SITE(53384)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(907), SITE(53381)), NM(1749), SITE(53382)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_39035 = step3_39034;
for (; ({ double t81662 = r_39035; less(Value(t81662), get(self, NM(2416), SITE(53387)), 0); }); (void)(r_39035 = (r_39035 + step3_39034))) {
{
(void)({ const Value t81663 = TX(1496); set(b_39033, NM(49), t81663, SITE(53388)); t81663; });
(void)({ const Value t81664 = b_39033; ({ const Value t81665[] = {({ const Value t81666[] = {Value(r_39035)}; call(X_39028, undefined, t81666, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_39025) - foot7_39026))}; invoke(t81664, NM(73), SITE(53389), t81665, uint32_t(4)); }); });
bool edge5_39036 = ({ Value t81668 = ({ const Value t81667[] = {Value(r_39035)}; call(X_39028, undefined, t81667, uint32_t(1)); }); less(t81668, Value((num(w_39024) - 14.0)), 1); });
(void)({ const Value t81669[] = {b_39033, add(({ const Value t81670 = Value((r_39035 / 1000.0)); invoke(t81670, NM(963), SITE(53390), nullptr, uint32_t(0)); }), TX(4737)), (edge5_39036 ? Value((num(w_39024) - 1.0)) : ({ const Value t81671[] = {Value(r_39035)}; call(X_39028, undefined, t81671, uint32_t(1)); })), Value((num(h4_39025) - 3.0)), Value(11.0), get(G.C_112, NM(376), SITE(53391)), (edge5_39036 ? TX(32) : TX(34))}; call(G.label_129, undefined, t81669, uint32_t(7)); });
}
} }
(void)({ const Value t81672 = TX(4738); set(b_39033, NM(49), t81672, SITE(53392)); t81672; });
(void)({ const Value t81673 = b_39033; ({ const Value t81674[] = {({ const Value t81675[] = {get(get(self, NM(907), SITE(53393)), NM(1749), SITE(53394))}; call(X_39028, undefined, t81675, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_39025) - foot7_39026))}; invoke(t81673, NM(73), SITE(53395), t81674, uint32_t(4)); }); });
(void)({ const Value t81676 = listed({TX(4656), TX(4658)}); ({ const Value t81677[] = {Value(function(w5675, "", 2, {Value(H5_39027), b_39033, w_39024, X_39028, hi_39029, self}, 2))}; invoke(t81676, NM(12), SITE(53396), t81677, uint32_t(1)); }); });
return undefined;
}
// function 2244
Value w5714(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39251 = c.fn->held_()[0];  Value f3_39256 = c[0]; Value i_39257 = c[1]; 
return ({ const Value t82107 = p_39251; ({ Arr* t82108 = array(6); spread(t82108, element(get(self, NM(349), SITE(53677)), i_39257)); t82108->push(Value(20.5)); t82108->push(Value((-125.0))); t82108->push(Value(125.0)); t82108->push(f3_39256); t82108->push(TX(4859)); const Value t82108r = invoke(t82107, NM(2435), SITE(53678), t82108->a, uint32_t(t82108->n)); keep(t82108); t82108r; }); });
}
// back 2435
Value w5727(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39114 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2]; const Value figured_39129 = c.fn->held_()[3]; const Value LEAN0_39120 = c.fn->held_()[4];  Value p_39334 = c[0]; Value S37_39335 = c[1]; Value D9_39336 = c[2]; 
Value W6_39337 = TX(4955); Value dim6_39338 = TX(4956);
(void)({ const Value t82375 = p_39334; ({ const Value t82376[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(4957), TX(4958), Value(1.4)}; invoke(t82375, NM(402), SITE(53830), t82376, uint32_t(5)); }); });
(void)({ const Value t82377 = p_39334; ({ const Value t82378[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(4959), TX(4960)}; invoke(t82377, NM(259), SITE(53831), t82378, uint32_t(7)); }); });
for (Walk t82379(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t82379.next();) { const Value t82380 = listOf(t82379.now()); Value x_39340 = element(t82380, 0.0); Value r_39341 = element(t82380, 1.0);
{
(void)({ const Value t82381 = p_39334; ({ const Value t82382[] = {x_39340, Value((-38.0)), r_39341, TX(4961)}; invoke(t82381, NM(130), SITE(53832), t82382, uint32_t(4)); }); });
(void)({ const Value t82383 = p_39334; ({ const Value t82384[] = {x_39340, Value((-38.0)), Value((num(r_39341) - 1.4)), TX(4962), TX(4963)}; invoke(t82383, NM(196), SITE(53833), t82384, uint32_t(5)); }); });
}
}
(void)({ const Value t82385 = p_39334; ({ const Value t82386[] = {S37_39335, Value(51.0), made(SHAPE(1020), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W6_39337, W6_39337, W6_39337}), TX(4964)})}; invoke(t82385, NM(2430), SITE(53834), t82386, uint32_t(3)); }); });
(void)({ const Value t82387 = p_39334; ({ const Value t82388[] = {S37_39335, get(S37_39335, NM(278), SITE(53835)), get(S37_39335, NM(412), SITE(53836)), Value(49.0), Value(4.6), TX(4965)}; invoke(t82387, NM(878), SITE(53837), t82388, uint32_t(6)); }); });
(void)({ const Value t82389 = p_39334; ({ const Value t82390[] = {S37_39335, Value(35.0), Value(12.0), W6_39337, made(SHAPE(1034), {SANS3_39114})}; invoke(t82389, NM(2431), SITE(53838), t82390, uint32_t(5)); }); });
(void)({ const Value t82391 = p_39334; ({ const Value t82392[] = {add(TX(4794), get(S37_39335, NM(2432), SITE(53839))), Value(97.0), Value((-55.0)), Value(7.0), dim6_39338, made(SHAPE(1032), {Value(5.4), Value(26.0)})}; invoke(t82391, NM(696), SITE(53840), t82392, uint32_t(6)); }); });
(void)({ double t82393 = f5692(D9_39336); f5698(p_39334, (-11.0), (-38.0), 54.0, t82393, made(SHAPE(1035), {Value(1.0), W6_39337, Value((-124.0)), Value(124.0)}), figured_39129, LEAN0_39120, U2_39112); });
(void)({ const Value t82394 = p_39334; ({ const Value t82395[] = {get(U2_39112, NM(304), SITE(53841)), Value((-11.0)), Value((-56.0)), Value(8.0), dim6_39338}; invoke(t82394, NM(696), SITE(53842), t82395, uint32_t(5)); }); });

(void)f5728((-90.0), TX(4754), 4.0, clk2_39101, p_39334, W6_39337, dim6_39338);
(void)f5728(0.0, TX(4751), 0.0, clk2_39101, p_39334, W6_39337, dim6_39338);
(void)f5728(90.0, TX(3546), 4.0, clk2_39101, p_39334, W6_39337, dim6_39338);
(void)({ const Value t82396 = p_39334; ({ const Value t82397[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(4857), TX(3819), Value(1.3)}; invoke(t82396, NM(259), SITE(53843), t82397, uint32_t(8)); }); });
for (Walk t82398(get(self, NM(965), SITE(53844))); t82398.next();) { const Value t82399 = listOf(t82398.now()); Value x_39350 = element(t82399, 0.0); Value n3_39351 = element(t82399, 1.0);
{
(void)({ const Value t82400 = p_39334; ({ const Value t82401[] = {x_39350, Value(65.0), Value(29.0), TX(4778)}; invoke(t82400, NM(130), SITE(53845), t82401, uint32_t(4)); }); });
(void)({ const Value t82402 = p_39334; ({ const Value t82403[] = {x_39350, Value(65.0), Value(28.0), Value(1.6), TX(4966)}; invoke(t82402, NM(450), SITE(53846), t82403, uint32_t(5)); }); });
(void)({ const Value t82404 = p_39334; ({ const Value t82405[] = {x_39350, Value(65.0), Value(26.0), Value((truthy(x_39350) ? (-120.0) : 0.0)), Value((truthy(x_39350) ? 120.0 : 360.0)), made(SHAPE(1022), {Value((truthy(x_39350) ? 6.0 : 12.0)), n3_39351, TX(4967), Value(1.2), W6_39337, Value(6.8), Value(0.5), (less(x_39350, Value(0.0), 0) ? TX(4964) : null)})}; invoke(t82404, NM(1148), SITE(53847), t82405, uint32_t(6)); }); });
}
}
for (Walk t82406(listed({Value((-132.0)), Value(132.0)})); t82406.next();) { Value x_39352 = t82406.now();
(void)({ const Value t82407 = p_39334; ({ const Value t82408[] = {Value((num(x_39352) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(4857), TX(4946), Value(1.0)}; invoke(t82407, NM(259), SITE(53848), t82408, uint32_t(8)); }); });
}
return undefined;
}
// live 3711
Value w5829(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_39104 = c.fn->held_()[0]; const Value volt2_39109 = c.fn->held_()[1]; const Value water5_39106 = c.fn->held_()[2]; const Value fuel2_39107 = c.fn->held_()[3]; const Value clk2_39101 = c.fn->held_()[4]; const Value clamp50_39103 = c.fn->held_()[5]; const Value SANS3_39114 = c.fn->held_()[6]; const Value SOFT7_39118 = c.fn->held_()[7]; const Value U2_39112 = c.fn->held_()[8];  Value p_40100 = c[0]; Value S37_40101 = c[1]; Value D9_40102 = c[2]; Value v_40103 = c[3]; 
Value t_40104 = get(v_40103, NM(89), SITE(54922)); Value N8_40105 = TX(4895); Value hub2_40106 = TX(5302);
(void)({ const Value t84286 = listed({({ const Value t84282[] = {t_40104}; call(oilP2_39104, undefined, t84282, uint32_t(1)); }), ({ const Value t84283[] = {t_40104}; call(volt2_39109, undefined, t84283, uint32_t(1)); }), ({ const Value t84284[] = {t_40104}; call(water5_39106, undefined, t84284, uint32_t(1)); }), ({ const Value t84285[] = {t_40104, D9_40102}; call(fuel2_39107, undefined, t84285, uint32_t(2)); })}); ({ const Value t84287[] = {Value(function(w5830, "", 2, {p_40100, clk2_39101, clamp50_39103, N8_40105, hub2_40106, self}, 2))}; invoke(t84286, NM(12), SITE(54923), t84287, uint32_t(1)); }); });
(void)({ const Value t84293 = listed({listed({TX(5092), ({ const Value t84288 = get(v_40103, NM(84), SITE(54924)); !truthy(t84288) ? t84288 : Value(!truthy(get(t_40104, NM(2178), SITE(54925)))); })}), listed({TX(5092), ({ const Value t84291 = ({ const Value t84289 = get(v_40103, NM(84), SITE(54926)); !truthy(t84289) ? t84289 : get(t_40104, NM(2178), SITE(54927)); }); !truthy(t84291) ? t84291 : Value(less(({ const Value t84290 = get(t_40104, NM(2418), SITE(54928)); truthy(t84290) ? t84290 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84292 = get(v_40103, NM(84), SITE(54929)); !truthy(t84292) ? t84292 : Value(!!truthy(get(t_40104, NM(2444), SITE(54930)))); })}), listed({TX(5092), Value(!!truthy(get(t_40104, NM(657), SITE(54931))))})}); ({ const Value t84294[] = {Value(function(w5831, "", 2, {p_40100}, 2))}; invoke(t84293, NM(12), SITE(54932), t84294, uint32_t(1)); }); });
(void)f5691(p_40100, get(v_40103, NM(876), SITE(54933)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t84295 = p_40100; ({ const Value t84296[] = {get(v_40103, NM(57), SITE(54934)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t84297 = v_40103; ({ const Value t84298[] = {TX(5299), TX(5216)}; invoke(t84297, NM(365), SITE(54935), t84298, uint32_t(2)); }); }), ({ Obj* t84299 = object(2); copyInto(t84299, SANS3_39114); t84299->put(NM(2399), Value(16.0)); Value{t84299}; })}; invoke(t84295, NM(2429), SITE(54936), t84296, uint32_t(6)); }); });
for (Walk t84300(listed({listed({Value(58.0), ({ const Value t84302[] = {Value(((-140.0) + (268.0 * num(f5696(v_40103, f5692(D9_40102), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t84302, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t84303 = p_40100; ({ const Value t84304[] = {S37_40101, get(v_40103, NM(28), SITE(54937))}; invoke(t84303, NM(1361), SITE(54938), t84304, uint32_t(2)); }); })})})); t84300.next();) { const Value t84301 = listOf(t84300.now()); Value X_40114 = element(t84301, 0.0); Value w_40115 = element(t84301, 1.0);
{
(void)({ const Value t84305 = p_40100; ({ const Value t84306[] = {X_40114, Value(6.0), w_40115, TX(4797), Value(52.0), Value(3.2), N8_40105, Value(0.0)}; invoke(t84305, NM(657), SITE(54939), t84306, uint32_t(8)); }); });
(void)({ const Value t84307 = p_40100; ({ const Value t84308[] = {X_40114, Value(6.0), Value(10.6), hub2_40106}; invoke(t84307, NM(130), SITE(54940), t84308, uint32_t(4)); }); });
(void)({ const Value t84309 = p_40100; ({ const Value t84310[] = {X_40114, Value(6.0), Value(10.6), Value(0.9), TX(5215)}; invoke(t84309, NM(450), SITE(54941), t84310, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5635
Value w5965(const Call& c) { Globals& G = *now_; (void)c;     Value p_40957 = c[0]; Value S37_40958 = c[1]; Value D9_40959 = c[2]; Value v_40960 = c[3]; 
Value t_40961 = get(v_40960, NM(89), SITE(56188));
(void)({ const Value t86310 = p_40957; ({ const Value t86311[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86312[] = {t_40961, D9_40959}; call(G.press_178, undefined, t86312, uint32_t(2)); }), TX(5240)}; invoke(t86310, NM(2435), SITE(56189), t86311, uint32_t(7)); }); });
(void)({ const Value t86313 = p_40957; ({ const Value t86314[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86315[] = {t_40961}; call(G.oilP_174, undefined, t86315, uint32_t(1)); }), TX(5240)}; invoke(t86313, NM(2435), SITE(56190), t86314, uint32_t(7)); }); });
(void)({ const Value t86316 = p_40957; ({ const Value t86317[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86318[] = {t_40961}; call(G.water_176, undefined, t86318, uint32_t(1)); }), TX(5240)}; invoke(t86316, NM(2435), SITE(56191), t86317, uint32_t(7)); }); });
(void)({ const Value t86319 = p_40957; ({ const Value t86320[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86321[] = {t_40961, D9_40959}; call(G.fuel_177, undefined, t86321, uint32_t(2)); }), TX(5240)}; invoke(t86319, NM(2435), SITE(56192), t86320, uint32_t(7)); }); });
(void)({ const Value t86322 = p_40957; ({ const Value t86323[] = {get(v_40960, NM(57), SITE(56193)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t86324 = v_40960; ({ const Value t86325[] = {TX(5576), TX(5582)}; invoke(t86324, NM(365), SITE(56194), t86325, uint32_t(2)); }); }), ({ Obj* t86326 = object(2); copyInto(t86326, G.SANS_186); t86326->put(NM(2399), Value(19.0)); Value{t86326}; })}; invoke(t86322, NM(2429), SITE(56195), t86323, uint32_t(6)); }); });
(void)({ const Value t86327 = p_40957; ({ const Value t86328[] = {get(v_40960, NM(876), SITE(56196)), Value(61.0), Value(57.0), Value(13.0), TX(5576), ({ Obj* t86329 = object(2); copyInto(t86329, G.SANS_186); t86329->put(NM(2399), Value(32.0)); Value{t86329}; })}; invoke(t86327, NM(2429), SITE(56197), t86328, uint32_t(6)); }); });
(void)({ const Value t86330 = p_40957; ({ const Value t86331[] = {get(v_40960, NM(2438), SITE(56198)), Value(61.0), Value(69.6), Value(6.4), TX(5579), made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t86330, NM(60), SITE(56199), t86331, uint32_t(6)); }); });
(void)({ const Value t86332 = p_40957; ({ const Value t86333[] = {Value(50.0), Value(3.0), ({ const Value t86334 = p_40957; ({ const Value t86335[] = {S37_40958, get(v_40960, NM(28), SITE(56200))}; invoke(t86334, NM(1361), SITE(56201), t86335, uint32_t(2)); }); }), TX(4797), Value(79.0), Value(5.0), TX(5240), Value(0.0), made(SHAPE(1073), {TX(5576)})}; invoke(t86332, NM(657), SITE(56202), t86333, uint32_t(9)); }); });
Value x_40962 = get(p_40957, NM(0), SITE(56203));
(void)({ const Value t86336 = p_40957; ({ const Value t86337[] = {Value(50.0), Value(3.0), Value(17.0), TX(5583)}; invoke(t86336, NM(130), SITE(56204), t86337, uint32_t(4)); }); });
(void)({ const Value t86338 = p_40957; ({ const Value t86339[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5574)}; invoke(t86338, NM(450), SITE(56205), t86339, uint32_t(5)); }); });
(void)({ const Value t86340 = x_40962; invoke(t86340, NM(54), SITE(56206), nullptr, uint32_t(0)); });
(void)({ const Value t86341 = x_40962; ({ const Value t86342[] = {Value(50.0), Value(3.0)}; invoke(t86341, NM(120), SITE(56207), t86342, uint32_t(2)); }); });
(void)({ const Value t86343 = x_40962; ({ const Value t86344[] = {get(D9_40959, NM(478), SITE(56208))}; invoke(t86343, NM(124), SITE(56209), t86344, uint32_t(1)); }); });
(void)({ const Value t86345 = TX(5584); set(x_40962, NM(49), t86345, SITE(56210)); t86345; });
(void)({ const Value t86346 = x_40962; invoke(t86346, NM(148), SITE(56211), nullptr, uint32_t(0)); });
{ double i_40963 = 0.0;
for (; (i_40963 < 3.0); (i_40963 = (i_40963 + 1.0))) {
{
double a2_40964 = (({ double t86348 = i_40963; (t86348 * G.TAU3_163); }) / 3.0); double b_40965 = (a2_40964 + (G.TAU3_163 / 3.0)); double m3_40966 = (a2_40964 + (G.TAU3_163 / 6.0));
if (!truthy(i_40963)) {
(void)({ const Value t86349 = x_40962; ({ const Value t86350[] = {Value((std::cos(a2_40964) * 15.0)), Value((std::sin(a2_40964) * 15.0))}; invoke(t86349, NM(149), SITE(56212), t86350, uint32_t(2)); }); });
}
(void)({ const Value t86351 = x_40962; ({ const Value t86352[] = {Value((std::cos(m3_40966) * 13.0)), Value((std::sin(m3_40966) * 13.0)), Value((std::cos(b_40965) * 15.0)), Value((std::sin(b_40965) * 15.0))}; invoke(t86351, NM(157), SITE(56213), t86352, uint32_t(4)); }); });
}
} }
(void)({ const Value t86353 = x_40962; invoke(t86353, NM(74), SITE(56214), nullptr, uint32_t(0)); });
(void)({ const Value t86354 = x_40962; invoke(t86354, NM(61), SITE(56215), nullptr, uint32_t(0)); });
(void)({ const Value t86355 = p_40957; ({ const Value t86356[] = {Value(50.0), Value(3.0), Value(5.4), TX(5583)}; invoke(t86355, NM(130), SITE(56216), t86356, uint32_t(4)); }); });
(void)({ const Value t86357 = p_40957; ({ const Value t86358[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5425)}; invoke(t86357, NM(450), SITE(56217), t86358, uint32_t(5)); }); });
return undefined;
}
// low 6330
Value w6020(const Call& c) { (void)c; Value self = c.self;    Value p_41253 = c[0]; Value f3_41254 = c[1]; Value c2_41255 = c[2]; 
Value x_41256 = add(({ const Value t87326 = self; ({ const Value t87327[] = {f3_41254}; invoke(t87326, NM(300), SITE(56827), t87327, uint32_t(1)); }); }), Value(8.0)); Value y_41257 = add(({ const Value t87328 = self; ({ const Value t87329[] = {f3_41254}; invoke(t87328, NM(367), SITE(56828), t87329, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t87330 = p_41253; ({ const Value t87331[] = {listed({Value((num(x_41256) - 4.0)), add(y_41257, Value(1.6)), add(x_41256, Value(4.2)), Value((num(y_41257) - 3.0)), add(x_41256, Value(2.8)), add(y_41257, Value(3.0)), Value((num(x_41256) - 5.4)), add(y_41257, Value(7.6))})}; invoke(t87330, NM(371), SITE(56829), t87331, uint32_t(1)); }); });
(void)({ const Value t87332 = c2_41255; set(get(p_41253, NM(0), SITE(56830)), NM(49), t87332, SITE(56831)); t87332; });
(void)({ const Value t87333 = get(p_41253, NM(0), SITE(56832)); invoke(t87333, NM(74), SITE(56833), nullptr, uint32_t(0)); });
return undefined;
}
// function 6462
Value w6033(const Call& c) { (void)c;   const double top2_41309 = num(c.fn->held_()[0]);  Value q2_41313 = c[0]; 
return Value(((top2_41309 / num(q2_41313)) <= 6.5));
}
// X 6814
Value w6079(const Call& c) { (void)c;     Value f3_41485 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_41485))));
}
// quadraticCurveTo 7450
Value w6130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41746 = c[0]; Value b_41747 = c[1]; Value x_41748 = c[2]; Value y_41749 = c[3]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = true);
(void)(G.ax_219 = x_41748);
(void)(G.ay_220 = y_41749);
(void)({ const Value t88733[] = {Value((num(add(a2_41746, x_41748)) / 2.0)), Value((num(add(b_41747, y_41749)) / 2.0))}; call(G.see_215, undefined, t88733, uint32_t(2)); });
(void)({ const Value t88734[] = {x_41748, y_41749}; call(G.see_215, undefined, t88734, uint32_t(2)); });
(void)({ const Value t88735 = get(G.P_202, NM(157), SITE(57919)); ({ const Value t88736[] = {self, a2_41746, b_41747, x_41748, y_41749}; invoke(t88735, NM(63), SITE(57920), t88736, uint32_t(5)); }); });
return undefined;
}
// drink 7699
Value w6168(const Call& c) { Globals& G = *now_; (void)c;     Value t_41837 = c[0]; 
Value u_41838 = ({ const Value t88847[] = {t_41837, Value(5.0), Value(1.4)}; call(G.tog_249, undefined, t88847, uint32_t(3)); });
return made(SHAPE(1104), {({ const Value t88848[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_41838}; call(G.mid2_250, undefined, t88848, uint32_t(3)); }), G.E_252, Value(((-0.35) * num(u_41838)))});
}
// flute 7797
Value w6208(const Call& c) { Globals& G = *now_; (void)c;     Value t_41897 = c[0]; 
return made(SHAPE(1104), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t88952[] = {Value((num(t_41897) * 9.0))}; call(G.sin_238, undefined, t88952, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t88953[] = {Value((num(t_41897) * 2.0))}; call(G.sin_238, undefined, t88953, uint32_t(1)); }))))});
}
// sill 10245
Value w6348(const Call& c) { (void)c;     Value z_42196 = c[0]; Value edge5_42197 = c[1]; 
return Value((({ double t89382 = (3.75 * num(z_42196)); (t89382 / num(add(edge5_42197, Value(0.6)))); }) - 4.6));
}
// function 10651
Value w6375(const Call& c) { (void)c;   const Value K_42323 = c.fn->held_()[0];  Value q2_42324 = c[0]; 
return ({ const Value t89626 = K_42323; ({ const Value t89627[] = {({ const Value t89628 = K_42323; ({ const Value t89629[] = {({ const Value t89630 = get(K_42323, NM(97), SITE(58381)); ({ const Value t89631[] = {q2_42324}; invoke(t89630, NM(393), SITE(58382), t89631, uint32_t(1)); }); }), get(get(K_42323, NM(97), SITE(58383)), NM(287), SITE(58384)), Value(0.14)}; invoke(t89628, NM(360), SITE(58385), t89629, uint32_t(3)); }); })}; invoke(t89626, NM(359), SITE(58386), t89627, uint32_t(1)); }); });
}
// river 10962
Value w6399(const Call& c) { (void)c;     Value K_42537 = c[0]; 
return ({ const Value t90282 = get(({ Value t90280 = get(K_42537, NM(487), SITE(58804)); element(t90280, get(K_42537, NM(488), SITE(58805))); }), NM(536), SITE(58806)); truthy(t90282) ? t90282 : get(({ Value t90281 = get(K_42537, NM(487), SITE(58807)); element(t90281, get(K_42537, NM(490), SITE(58808))); }), NM(536), SITE(58809)); });
}
// r 11003
Value w6414(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42580 = c.fn->held_()[0]; Box* i_42615 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_42619 = c[0]; 
return ({ const Value t90498[] = {get(get(K_42580, NM(308), SITE(58959)), NM(296), SITE(58960)), add(Value(1480.0), e_42619), i_42615->v}; call(G.hash_28, undefined, t90498, uint32_t(3)); });
}
// function 12826
Value w6568(const Call& c) { Globals& G = *now_; (void)c;   const Value i_43490 = c.fn->held_()[0]; const Value K_43489 = c.fn->held_()[1]; const double w_43500 = num(c.fn->held_()[2]); const double h4_43499 = num(c.fn->held_()[3]);  Value a2_43521 = c[0]; 
return Value(({ double t92745 = f6565(a2_43521, K_43489, i_43490, w_43500); Jmax(t92745, ({ double t92744 = f6564(a2_43521, h4_43499, i_43490); (t92744 + ({ double t92743 = (11.0 + (7.0 * std::fabs(num(({ const Value t92742[] = {get(i_43490, NM(296), SITE(60410)), Value(9.0), Value((num(a2_43521) * 9.0))}; call(G.noise_29, undefined, t92742, uint32_t(3)); }))))); (t92743 * (1.0 - (num(a2_43521) * num(a2_43521)))); })); })); }));
}
// krampus 13761
Value w6614(const Call& c) { Globals& G = *now_; (void)c;     Value K_43887 = c[0]; Value q2_43888 = c[1]; Value T4_43889 = c[2]; 
{ double j_43893 = 0.0;
for (; (j_43893 < 5.0); (j_43893 = (j_43893 + 1.0))) {
{
Value X_43894 = ({ Value t93986 = ({ Value t93984 = get(q2_43888, NM(283), SITE(61349)); add(t93984, Value(((j_43893 - 2.0) * 1.7))); }); add(t93986, Value((0.5 * std::sin(({ double t93985 = (num(get(K_43887, NM(90), SITE(61350))) * 1.4); (t93985 + (j_43893 * 2.0)); }))))); }); const Value t93989 = listOf(({ const Value t93987 = T4_43889; ({ const Value t93988[] = {X_43894}; invoke(t93987, NM(6), SITE(61351), t93988, uint32_t(1)); }); })); Value x2_43895 = element(t93989, 0.0); Value y2_43896 = element(t93989, 1.0); const Value t93990 = K_43887; needObject(t93990); Value c3_43897 = get(t93990, NM(127), SITE(61352)); const Value t93991 = T4_43889; needObject(t93991); Value m3_43898 = get(t93991, NM(361), SITE(61353));
(void)({ const Value t93992 = K_43887; ({ const Value t93993[] = {X_43894, get(q2_43888, NM(298), SITE(61354)), made(SHAPE(1185), {TX(6046), TX(6063), TX(1170), Value(({ double t93994 = (num(get(K_43887, NM(90), SITE(61355))) * 5.0); (t93994 + j_43893); })), Value(((std::sin(({ double t93995 = (num(get(K_43887, NM(90), SITE(61356))) * 0.7); (t93995 + j_43893); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t93992, NM(312), SITE(61357), t93993, uint32_t(3)); }); });
(void)({ const Value t93998 = ({ const Value t93996 = T4_43889; ({ const Value t93997[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t93996, NM(74), SITE(61358), t93997, uint32_t(1)); }); }); set(c3_43897, NM(146), t93998, SITE(61359)); t93998; });
(void)({ const double t93999 = Jmax(1.0, (0.07 * num(m3_43898))); set(c3_43897, NM(147), Value(t93999), SITE(61360)); t93999; });
(void)({ const Value t94000 = c3_43897; invoke(t94000, NM(148), SITE(61361), nullptr, uint32_t(0)); });
(void)({ const Value t94001 = c3_43897; ({ const Value t94002[] = {Value((num(x2_43895) - (0.07 * num(m3_43898)))), Value((num(y2_43896) - (1.64 * num(m3_43898))))}; invoke(t94001, NM(149), SITE(61362), t94002, uint32_t(2)); }); });
(void)({ const Value t94003 = c3_43897; ({ const Value t94004[] = {Value((num(x2_43895) - (0.26 * num(m3_43898)))), Value((num(y2_43896) - (1.86 * num(m3_43898)))), Value((num(x2_43895) - (0.14 * num(m3_43898)))), Value((num(y2_43896) - (2.14 * num(m3_43898))))}; invoke(t94003, NM(157), SITE(61363), t94004, uint32_t(4)); }); });
(void)({ const Value t94005 = c3_43897; ({ const Value t94006[] = {add(x2_43895, Value((0.09 * num(m3_43898)))), Value((num(y2_43896) - (1.64 * num(m3_43898))))}; invoke(t94005, NM(149), SITE(61364), t94006, uint32_t(2)); }); });
(void)({ const Value t94007 = c3_43897; ({ const Value t94008[] = {add(x2_43895, Value((0.28 * num(m3_43898)))), Value((num(y2_43896) - (1.86 * num(m3_43898)))), add(x2_43895, Value((0.16 * num(m3_43898)))), Value((num(y2_43896) - (2.14 * num(m3_43898))))}; invoke(t94007, NM(157), SITE(61365), t94008, uint32_t(4)); }); });
(void)({ const Value t94009 = c3_43897; invoke(t94009, NM(150), SITE(61366), nullptr, uint32_t(0)); });
}
} }
const Value t94012 = listOf(({ const Value t94010 = T4_43889; ({ const Value t94011[] = {add(get(q2_43888, NM(283), SITE(61367)), Value(5.0))}; invoke(t94010, NM(6), SITE(61368), t94011, uint32_t(1)); }); })); Value x_43890 = element(t94012, 0.0); Value y_43891 = element(t94012, 1.0); const Value t94013 = K_43887; needObject(t94013); Value c2_43892 = get(t94013, NM(127), SITE(61369));
if (less(get(get(K_43887, NM(97), SITE(61370)), NM(79), SITE(61371)), Value(0.01), 1)) {
{
(void)({ const Value t94018 = ({ const Value t94014 = K_43887; ({ const Value t94015[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t94016 = get(K_43887, NM(97), SITE(61372)); ({ const Value t94017[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t94016, NM(84), SITE(61373), t94017, uint32_t(4)); }); }))))}; invoke(t94014, NM(359), SITE(61374), t94015, uint32_t(2)); }); }); set(c2_43892, NM(49), t94018, SITE(61375)); t94018; });
(void)({ const Value t94019 = c2_43892; invoke(t94019, NM(148), SITE(61376), nullptr, uint32_t(0)); });
(void)({ const Value t94020 = c2_43892; ({ const Value t94021[] = {x_43890, Value((num(y_43891) - (0.5 * num(get(T4_43889, NM(361), SITE(61377)))))), Value(({ double t94022 = (0.4 + (0.1 * std::sin((num(get(K_43887, NM(90), SITE(61378))) * 12.0)))); (t94022 * num(get(T4_43889, NM(361), SITE(61379)))); })), Value(0.0), Value(G.TAU12_450)}; invoke(t94020, NM(162), SITE(61380), t94021, uint32_t(5)); }); });
(void)({ const Value t94023 = c2_43892; invoke(t94023, NM(74), SITE(61381), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 15406
Value w6726(const Call& c) { (void)c;     Value __44828 = c[0]; Value s2_44829 = c[1]; 
return ({ const Value t96796 = global(NM(319), SITE(63059)); ({ const Value t96797[] = {made(SHAPE(14), {Value(30.0)}), Value(function(w6727, "", 2, {s2_44829}, 2))}; invoke(t96796, NM(320), SITE(63060), t96797, uint32_t(2)); }); });
}
// r 17840
Value f6911(Value a2_45764, Value b_45765, Value c2_45766, Box* n3_45767) { Globals& G = *now_; 
return ({ const Value t99032[] = {a2_45764, b_45765, c2_45766, (n3_45767->v = Value((num(n3_45767->v) + 1.0)))}; call(G.hash_28, undefined, t99032, uint32_t(4)); });
}
Value w6911(const Call& c) { (void)c; const Value a2_45764 = c.fn->held_()[0]; const Value b_45765 = c.fn->held_()[1]; const Value c2_45766 = c.fn->held_()[2]; Box* n3_45767 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f6911(a2_45764, b_45765, c2_45766, n3_45767)); }
// lane 21139
Value w7112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(88), SITE(66566)), null) ? get(self, NM(330), SITE(66561)) : ({ Value t101139 = ({ const Value t101138 = ({ Value t101136; t101136 = ({ const Value t101137 = get(self, NM(659), SITE(66562)); if (t101137.none()) goto L101135; get(t101137, NM(304), SITE(66563)); }); L101135: t101136; }); !t101138.none() ? t101138 : get(self, NM(304), SITE(66564)); }); add(t101139, get(self, NM(88), SITE(66565))); }));
}
// nerve 21427
Value w7138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46754 = c[0]; 
return ({ const Value t101486 = o_46754; Value t101485 = get(t101486, NM(2579), SITE(66922)); if (t101485.none()) { t101485 = Value((0.04 + (0.34 * num(({ const Value t101487 = get(self, NM(807), SITE(66924)); invoke(t101487, NM(1282), SITE(66925), nullptr, uint32_t(0)); }))))); set(t101486, NM(2579), t101485, SITE(66923)); } t101485; });
}
// halt 22025
Value w7179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47022 = c[0]; 
Value r_47023 = null;
for (Walk t102434(get(self, NM(2544), SITE(67992))); t102434.next();) { Value h4_47024 = t102434.now();
if (truthy(get(h4_47024, NM(77), SITE(67993)))) {
{
double d_47025 = ({ double t102436 = (({ double t102435 = (num(get(h4_47024, NM(283), SITE(67994))) - num(s2_47022)); (t102435 - num(get(h4_47024, NM(458), SITE(67995)))); }) - 7.5); (t102436 - (num(get(self, NM(11), SITE(67996))) / 2.0)); });
if ((((d_47025 > (-1.0)) && (!truthy(r_47023) || less(Value(d_47025), get(r_47023, NM(285), SITE(67997)), 0))) && !({ Value t102437 = get(self, NM(2598), SITE(67998)); equal(t102437, get(h4_47024, NM(283), SITE(67999))); }))) {
(void)(r_47023 = made(SHAPE(1271), {Value(d_47025), Value(0.0), get(h4_47024, NM(283), SITE(68000))}));
}
}
}
}
if ((!truthy(r_47023) || less(get(r_47023, NM(285), SITE(68001)), Value(260.0), 1))) {
return null;
}
for (Walk t102438(get(self, NM(330), SITE(68002))); t102438.next();) { Value o_47026 = t102438.now();
if (((less(get(o_47026, NM(121), SITE(68003)), Value(0.0), 1) && !truthy(get(o_47026, NM(636), SITE(68004)))) && (std::fabs(({ Value t102439 = get(o_47026, NM(6), SITE(68005)); (num(t102439) - Jmax(0.0, num(get(self, NM(901), SITE(68006))))); })) < 0.5))) {
{
double d_47027 = (({ double t102441 = (num(get(o_47026, NM(283), SITE(68007))) - num(s2_47022)); (t102441 - (num(({ Value t102440 = get(o_47026, NM(11), SITE(68008)); add(t102440, get(self, NM(11), SITE(68009))); })) / 2.0)); }) - 2.5);
if ((((d_47027 > (-1.0)) && less(Value(d_47027), get(r_47023, NM(285), SITE(68010)), 0)) && ({ Value t102442 = get(o_47026, NM(283), SITE(68011)); less(t102442, get(r_47023, NM(283), SITE(68012)), 0); }))) {
(void)(r_47023 = made(SHAPE(1271), {Value(d_47027), Value((less(get(o_47026, NM(321), SITE(68014)), Value(1.0), 0) ? 0.0 : (num(get(o_47026, NM(321), SITE(68013))) * 0.6))), get(r_47023, NM(283), SITE(68015))}));
}
}
}
}
return r_47023;
}
// P6 25603
Value w7242(const Call& c) { Globals& G = *now_; (void)c;     Value t_47483 = c[0]; 
return (truthy(({ const Value t103638 = t_47483; !truthy(t103638) ? t103638 : Value(G.DOM5_793); })) ? ({ const Value t103637[] = {t_47483}; construct(global(NM(485), SITE(69308)), t103637, uint32_t(1)); }) : t_47483);
}
// keep 25980
Value w7258(const Call& c) { Globals& G = *now_; (void)c;     Value m3_47540 = c[0]; Value k_47541 = c[1]; Value f3_47542 = c[2]; 
Value v_47543 = ({ const Value t103746 = m3_47540; ({ const Value t103747[] = {k_47541}; invoke(t103746, NM(325), SITE(69386), t103747, uint32_t(1)); }); });
if (({ Value t103748 = v_47543; equal(t103748, ({ 0.0; undefined; })); })) {
{
if (({ Value t103749 = get(m3_47540, NM(326), SITE(69387)); less(t103749, Value(G.KEEP2_817), 1); })) {
(void)({ const Value t103750 = m3_47540; invoke(t103750, NM(327), SITE(69388), nullptr, uint32_t(0)); });
}
(void)({ const Value t103751 = m3_47540; ({ const Value t103752[] = {k_47541, (v_47543 = call(f3_47542, undefined, nullptr, uint32_t(0)))}; invoke(t103751, NM(328), SITE(69389), t103752, uint32_t(2)); }); });
}
}
return v_47543;
}
// ground 25997
Value w7260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47546 = c[0]; Value z_47547 = c[1]; Value side7_47548 = c[2]; 
return (less(side7_47548, Value(0.0), 0) ? ({ const Value t103759 = get(self, NM(287), SITE(69407)); ({ const Value t103760[] = {X_47546, z_47547}; invoke(t103759, NM(6), SITE(69408), t103760, uint32_t(2)); }); }) : ({ Value t103761 = get(self, NM(32), SITE(69409)); Value t103762 = get(self, NM(287), SITE(69410)); f689(t103761, t103762, X_47546, z_47547, get(self, NM(436), SITE(69411))); }));
}
// function 26375
Value w7318(const Call& c) { (void)c;   const Value q3_47788 = c.fn->held_()[0]; const double mid6_47781 = num(c.fn->held_()[1]); const Value T4_47787 = c.fn->held_()[2]; const double far6_47789 = num(c.fn->held_()[3]);  Value q4_47802 = c[0]; 
return listed({q4_47802, get(f7316(q4_47802, q3_47788, mid6_47781, T4_47787, far6_47789), NM(586), SITE(69793))});
}
// function 27423
Value w7405(const Call& c) { (void)c;   Box* x_48054 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t105258 = listOf(c[0]); Value s2_48058 = element(t105258, 0.0); 
return Value(less(s2_48058, x_48054->v, 0));
}
// on13 34761
Value f7733(Value a2_49121, Value b_49122, Value l_49119, Value P14_49113) { 
return ({ const Value t110013 = l_49119; ({ const Value t110014[] = {Value(function(w7734, "", 1, {a2_49121, P14_49113, b_49122}, 2))}; invoke(t110013, NM(8), SITE(74498), t110014, uint32_t(1)); }); });
}
// flowers 35181
Value w7815(const Call& c) { Globals& G = *now_; (void)c;     Value K_49582 = c[0]; Value a2_49583 = c[1]; Value x_49584 = c[2]; Value y_49585 = c[3]; Value m3_49586 = c[4]; Value t_49587 = c[5]; 
Value P14_49588 = ({ const Value t110674[] = {K_49582, a2_49583, x_49584, y_49585, m3_49586}; call(G.pen2_1020, undefined, t110674, uint32_t(5)); });
{ double i_49589 = 0.0;
for (; (i_49589 < 6.0); (i_49589 = (i_49589 + 1.0))) {
{
(void)({ const Value t110676 = P14_49588; ({ const Value t110677[] = {listed({listed({Value(((i_49589 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_49589 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t110678[] = {TX(121)}; call(t_49587, undefined, t110678, uint32_t(1)); }), Value(0.015)}; invoke(t110676, NM(92), SITE(74870), t110677, uint32_t(3)); }); });
(void)({ const Value t110679 = P14_49588; ({ const Value t110680[] = {Value(((i_49589 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t110681[] = {({ Value t110682 = listed({TX(122), TX(123), TX(6315)}); element(t110682, Jmod(i_49589, 3.0)); })}; call(t_49587, undefined, t110681, uint32_t(1)); }), Value(false)}; invoke(t110679, NM(130), SITE(74871), t110680, uint32_t(5)); }); });
}
} }
return undefined;
}
// pieces 35483
Value w7847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49820 = c[0]; 
return ({ const Value t111213 = get(self, NM(330), SITE(75275)); ({ const Value t111214[] = {Value(function(w7848, "", 1, {K_49820}, 2))}; invoke(t111213, NM(41), SITE(75276), t111214, uint32_t(1)); }); });
}
// ready3 36155
Value w7863(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49916 = c[0]; 
if (truthy(get(q2_49916, NM(1228), SITE(75567)))) {
return q2_49916;
}
if (equal(Value(kindOf(get(q2_49916, NM(763), SITE(75568)))), TX(40))) {
(void)({ const Value t111680 = ({ const Value t111678 = ({ const Value t111676 = ({ const Value t111674 = get(q2_49916, NM(763), SITE(75569)); ({ const Value t111675[] = {regex(TX(6327), "g")}; invoke(t111674, NM(1023), SITE(75570), t111675, uint32_t(1)); }); }); ({ const Value t111677[] = {Value(0.0), Value(2.0)}; invoke(t111676, NM(358), SITE(75571), t111677, uint32_t(2)); }); }); ({ const Value t111679[] = {global(NM(1021), SITE(75572))}; invoke(t111678, NM(41), SITE(75573), t111679, uint32_t(1)); }); }); set(q2_49916, NM(981), t111680, SITE(75574)); t111680; });
}
for (Walk t111681(listed({TX(587), TX(536), TX(6328), TX(6329), TX(452), TX(6199), TX(6330), TX(6331), TX(6332), TX(1609), TX(6333), TX(6334)})); t111681.next();) { Value k_49917 = t111681.now();
if (equal(Value(kindOf(element(q2_49916, k_49917))), TX(40))) {
(void)({ const Value t111683 = ({ const Value t111682[] = {element(q2_49916, k_49917)}; call(G.P8_1032, undefined, t111682, uint32_t(1)); }); put(q2_49916, k_49917, t111683); t111683; });
}
}
if (truthy(get(q2_49916, NM(756), SITE(75575)))) {
(void)({ const Value t111685 = listed({({ const Value t111684[] = {element(get(q2_49916, NM(756), SITE(75576)), 0.0)}; call(G.P8_1032, undefined, t111684, uint32_t(1)); }), element(get(q2_49916, NM(756), SITE(75577)), 1.0)}); set(q2_49916, NM(756), t111685, SITE(75578)); t111685; });
}
if (truthy(get(q2_49916, NM(989), SITE(75579)))) {
(void)({ const Value t111688 = ({ const Value t111686 = get(q2_49916, NM(989), SITE(75580)); ({ const Value t111687[] = {Value(function(w7864, "", 1, {}, 2))}; invoke(t111686, NM(41), SITE(75581), t111687, uint32_t(1)); }); }); set(q2_49916, NM(989), t111688, SITE(75582)); t111688; });
}
(void)({ const bool t111689 = true; set(q2_49916, NM(1228), Value(t111689), SITE(75583)); t111689; });
return q2_49916;
}
// a2 36520
Value f7867(Value v_49935, double s2_49936, Value f3_49930, Value n3_49932) { if (missing(s2_49936)) s2_49936 = 1.0; 
return ({ const Value t111699[] = {listed({Value(((num(element(v_49935, 0.0)) * num(n3_49932)) * s2_49936)), Value(((num(element(v_49935, 1.0)) * num(n3_49932)) * s2_49936)), Value(((num(element(v_49935, 2.0)) * num(n3_49932)) * s2_49936))})}; call(f3_49930, undefined, t111699, uint32_t(1)); });
}
// herd 36642
Value w7881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50007 = c[0]; Value dt_50008 = c[1]; Value s2_50009 = c[2]; Value v_50010 = c[3]; Value len_50011 = c[4]; Value cars6_50012 = c[5]; Value honk_50013 = c[6]; 
(void)({ const Value t111832 = g_50007; const Value t111834 = get(t111832, NM(89), SITE(75729)); const Value t111835 = add(t111834, dt_50008); set(t111832, NM(89), t111835, SITE(75730)); t111835; });
const Value t111836 = g_50007; needObject(t111836); Value K_50014 = get(t111836, NM(965), SITE(75731)); double d_50015 = ({ double t111838 = ({ Value t111837 = get(g_50007, NM(283), SITE(75732)); (num(t111837) - num(get(g_50007, NM(458), SITE(75733)))); }); (t111838 - num(add(s2_50009, Value((num(len_50011) / 2.0))))); });
if ((((std::fabs(d_50015) < 60.0) && (std::fabs(num(v_50010)) < 4.0)) || less(get(g_50007, NM(89), SITE(75734)), Value(150.0), 1))) {
(void)({ const bool t111839 = true; set(g_50007, NM(1949), Value(t111839), SITE(75735)); t111839; });
}
if (truthy(({ const Value t111840 = honk_50013; !truthy(t111840) ? t111840 : Value((std::fabs((num(get(g_50007, NM(283), SITE(75736))) - num(s2_50009))) < 160.0)); }))) {
(void)({ const bool t111842 = ({ const bool t111841 = true; set(g_50007, NM(1000), Value(t111841), SITE(75737)); t111841; }); set(g_50007, NM(1949), Value(t111842), SITE(75738)); t111842; });
}
if (truthy(get(g_50007, NM(1949), SITE(75739)))) {
(void)({ const Value t111843 = g_50007; const Value t111845 = get(t111843, NM(2456), SITE(75740)); const Value t111846 = add(t111845, Value((num(dt_50008) * (truthy(({ const Value t111847 = get(g_50007, NM(1000), SITE(75742)); !truthy(t111847) ? t111847 : honk_50013; })) ? 3.0 : (truthy(get(g_50007, NM(1000), SITE(75741))) ? 1.6 : 1.0))))); set(t111843, NM(2456), t111846, SITE(75743)); t111846; });
}
Value soon2_50016 = Value(function(w7882, "soon2", 2, {s2_50009, v_50010, len_50011, cars6_50012, self}, 2));
double left_50017 = 0.0; bool ours3_50018 = false; bool other2_50019 = false;
Value all6_50020 = get(g_50007, NM(330), SITE(75744));
for (Walk t111848(all6_50020); t111848.next();) { Value q2_50030 = t111848.now();
{
Value want_50031 = (equal(get(q2_50030, NM(997), SITE(75750)), TX(6177)) ? get(q2_50030, NM(298), SITE(75745)) : ((equal(get(q2_50030, NM(997), SITE(75748)), TX(2563)) || equal(get(q2_50030, NM(997), SITE(75749)), TX(2984))) ? get(q2_50030, NM(901), SITE(75746)) : get(q2_50030, NM(858), SITE(75747)))); double lane3_50032 = (({ double t111852 = std::fabs(({ Value t111851 = get(q2_50030, NM(298), SITE(75752)); (num(t111851) - G.OURS2_1046); })); (t111852 < G.CLEAR_1049); }) ? 1.0 : (({ double t111850 = std::fabs(({ Value t111849 = get(q2_50030, NM(298), SITE(75751)); (num(t111849) - G.THEIRS_1047); })); (t111850 < G.CLEAR_1049); }) ? 2.0 : 0.0));
Value fast_50033 = Value(({ Value t111854 = get(K_50014, NM(93), SITE(75753)); (num(t111854) * (truthy(({ const bool t111853 = equal(get(q2_50030, NM(997), SITE(75754)), TX(2563)); !t111853 ? Value(t111853) : get(g_50007, NM(1000), SITE(75755)); })) ? 2.1 : 1.0)); })); Value goal_50034 = want_50031;
if (((equal(get(q2_50030, NM(997), SITE(75756)), TX(6177)) && ({ Value t111855 = get(g_50007, NM(89), SITE(75757)); less(t111855, get(q2_50030, NM(6), SITE(75758)), 1); })) && !truthy(get(g_50007, NM(1949), SITE(75759))))) {
(void)({ const Value t111856 = TX(206); set(q2_50030, NM(997), t111856, SITE(75760)); t111856; });
}
if ((equal(get(q2_50030, NM(997), SITE(75761)), TX(206)) && (std::fabs(({ Value t111857 = get(q2_50030, NM(298), SITE(75762)); (num(t111857) - num(get(q2_50030, NM(858), SITE(75763)))); })) < 0.15))) {
(void)({ const Value t111858 = TX(208); set(q2_50030, NM(997), t111858, SITE(75764)); t111858; });
}
if (((({ Value t111859 = get(g_50007, NM(2456), SITE(75765)); less(t111859, get(q2_50030, NM(895), SITE(75766)), 1); }) && !equal(get(q2_50030, NM(997), SITE(75767)), TX(2984))) && (!equal(get(q2_50030, NM(997), SITE(75768)), TX(6177)) || less(get(g_50007, NM(320), SITE(75769)), Value(0.0), 0)))) {
(void)({ const Value t111860 = TX(2563); set(q2_50030, NM(997), t111860, SITE(75770)); t111860; });
}
if ((equal(get(q2_50030, NM(997), SITE(75771)), TX(2563)) && (std::fabs(({ Value t111861 = get(q2_50030, NM(298), SITE(75772)); (num(t111861) - num(get(q2_50030, NM(901), SITE(75773)))); })) < 0.2))) {
(void)({ const Value t111862 = TX(2984); set(q2_50030, NM(997), t111862, SITE(75774)); t111862; });
}
Value a2_50035 = (({ double t111865 = std::fabs(({ Value t111864 = get(q2_50030, NM(298), SITE(75776)); (num(t111864) - G.OURS2_1046); })); (t111865 < (G.CLEAR_1049 + 1.2)); }) ? ({ const Value t111863[] = {get(q2_50030, NM(300), SITE(75775)), Value(true)}; call(soon2_50016, undefined, t111863, uint32_t(2)); }) : Value(99.0)); Value b_50036 = (({ double t111868 = std::fabs(({ Value t111867 = get(q2_50030, NM(298), SITE(75778)); (num(t111867) - G.THEIRS_1047); })); (t111868 < (G.CLEAR_1049 + 1.2)); }) ? ({ const Value t111866[] = {get(q2_50030, NM(300), SITE(75777)), Value(false)}; call(soon2_50016, undefined, t111866, uint32_t(2)); }) : Value(99.0));
(void)({ const double t111869 = 0.0; set(q2_50030, NM(2582), Value(t111869), SITE(75779)); t111869; });
if (truthy(({ const bool t111871 = (Jmin(num(a2_50035), num(b_50036)) < 2.4); !t111871 ? Value(t111871) : ({ const double t111870 = lane3_50032; truthy(t111870) ? Value(t111870) : get(q2_50030, NM(995), SITE(75780)); }); }))) {
{
(void)({ const double t111872 = 1.0; set(q2_50030, NM(2582), Value(t111872), SITE(75781)); t111872; });
(void)(fast_50033 = get(K_50014, NM(100), SITE(75782)));
if (!truthy(get(q2_50030, NM(995), SITE(75783)))) {
{
double T4_50041 = Jmin(num(a2_50035), num(b_50036));
(void)({ const Value t111877 = element(({ const Value t111875 = listed({Value((({ double t111873 = G.OURS2_1046; (t111873 - G.CLEAR_1049); }) - 0.6)), Value(G.MID_1050), Value((({ double t111874 = G.THEIRS_1047; (t111874 + G.CLEAR_1049); }) + 0.5))}); ({ const Value t111876[] = {Value(function(w7885, "", 2, {q2_50030, a2_50035, b_50036, K_50014, Value(T4_50041)}, 2))}; invoke(t111875, NM(21), SITE(75784), t111876, uint32_t(1)); }); }), 0.0); set(q2_50030, NM(618), t111877, SITE(75785)); t111877; });
}
}
(void)(goal_50034 = get(q2_50030, NM(618), SITE(75786)));
(void)({ const double t111878 = 1.6; set(q2_50030, NM(995), Value(t111878), SITE(75787)); t111878; });
}
} else {
if (truthy(get(q2_50030, NM(995), SITE(75788)))) {
(void)(goal_50034 = get(q2_50030, NM(298), SITE(75789)));
} else {
if (({ Value t111879 = goal_50034; !equal(t111879, get(q2_50030, NM(298), SITE(75790))); })) {
{
double into2_50046 = (({ Value t111880 = goal_50034; less(t111880, get(q2_50030, NM(298), SITE(75791)), 1); }) ? 1.0 : (-1.0)); double stop1_50047 = ({ double t111881 = G.OURS2_1046; (t111881 - (into2_50046 * (G.CLEAR_1049 + 0.4))); }); double stop2_50048 = ({ double t111882 = G.THEIRS_1047; (t111882 - (into2_50046 * (G.CLEAR_1049 + 0.1))); });
if (!truthy(lane3_50032)) {
{
if (((((((num(get(q2_50030, NM(298), SITE(75792))) - stop1_50047) * into2_50046) <= 0.05) && (((num(goal_50034) - stop1_50047) * into2_50046) > 0.0)) && (std::fabs((num(get(q2_50030, NM(298), SITE(75793))) - stop1_50047)) < 0.5)) && less(({ const Value t111883[] = {get(q2_50030, NM(300), SITE(75794)), Value(true)}; call(soon2_50016, undefined, t111883, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_50034 = get(q2_50030, NM(298), SITE(75795)));
}
if ((((into2_50046 < 0.0) && (std::fabs((num(get(q2_50030, NM(298), SITE(75796))) - stop2_50048)) < 0.5)) && less(({ const Value t111884[] = {get(q2_50030, NM(300), SITE(75797)), Value(false)}; call(soon2_50016, undefined, t111884, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_50034 = get(q2_50030, NM(298), SITE(75798)));
}
}
}
}
}
}
}
(void)({ const double t111886 = Jmax(0.0, (num(({ const Value t111885 = get(q2_50030, NM(995), SITE(75799)); truthy(t111885) ? t111885 : Value(0.0); })) - num(dt_50008))); set(q2_50030, NM(995), Value(t111886), SITE(75800)); t111886; });
double dz_50037 = ({ Value t111887 = goal_50034; (num(t111887) - num(get(q2_50030, NM(298), SITE(75801)))); }); double st4_50038 = Jmin(std::fabs(dz_50037), (({ Value t111888 = fast_50033; (num(t111888) * (truthy(get(q2_50030, NM(2582), SITE(75802))) ? 1.0 : 0.72)); }) * num(dt_50008)));
(void)({ const Value t111889 = q2_50030; const Value t111891 = get(t111889, NM(298), SITE(75803)); const Value t111892 = add(t111891, Value((Jsign(dz_50037) * st4_50038))); set(t111889, NM(298), t111892, SITE(75804)); t111892; });
bool on13_50039 = (st4_50038 > 0.00001);
if (on13_50039) {
{
double x_50049 = (truthy(get(q2_50030, NM(2582), SITE(75805))) ? (0.35 * st4_50038) : (0.9 * st4_50038));
(void)({ const Value t111893 = q2_50030; const Value t111895 = get(t111893, NM(300), SITE(75806)); const Value t111896 = add(t111895, Value((num(get(q2_50030, NM(121), SITE(75807))) * x_50049))); set(t111893, NM(300), t111896, SITE(75808)); t111896; });
(void)({ const Value t111897 = q2_50030; const Value t111899 = get(t111897, NM(361), SITE(75809)); const Value t111900 = add(t111899, Value((st4_50038 + x_50049))); set(t111897, NM(361), t111900, SITE(75810)); t111900; });
(void)({ const Value t111903 = ({ const Value t111902 = get(q2_50030, NM(2582), SITE(75811)); truthy(t111902) ? t111902 : ({ const Value t111901 = get(g_50007, NM(1000), SITE(75812)); !truthy(t111901) ? t111901 : get(K_50014, NM(998), SITE(75813)); }); }); set(q2_50030, NM(100), t111903, SITE(75814)); t111903; });
}
}
(void)({ const double t111905 = (truthy(({ const bool t111904 = on13_50039; !t111904 ? Value(t111904) : dt_50008; })) ? (st4_50038 / num(dt_50008)) : 0.0); set(q2_50030, NM(321), Value(t111905), SITE(75815)); t111905; });
(void)({ const bool t111906 = on13_50039; set(q2_50030, NM(84), Value(t111906), SITE(75816)); t111906; });
(void)({ const double t111909 = (truthy(get(q2_50030, NM(2582), SITE(75819))) ? Jmin(1.0, num(({ Value t111907 = get(q2_50030, NM(104), SITE(75817)); add(t111907, Value((num(dt_50008) * 7.0))); }))) : Jmax(0.0, ({ Value t111908 = get(q2_50030, NM(104), SITE(75818)); (num(t111908) - (num(dt_50008) * 4.0)); }))); set(q2_50030, NM(104), Value(t111909), SITE(75820)); t111909; });
if (!equal(get(q2_50030, NM(997), SITE(75821)), TX(2984))) {
(left_50017 = (left_50017 + 1.0));
}

if (f7886(G.OURS2_1046, q2_50030)) {
(void)(ours3_50018 = true);
}
if (f7886(G.THEIRS_1047, q2_50030)) {
(void)(other2_50019 = true);
}
}
}
if (truthy(get(g_50007, NM(1689), SITE(75822)))) {
{
Value m3_50051 = get(g_50007, NM(1689), SITE(75823)); double last3_50052 = (num(({ const Value t111910 = global(NM(39), SITE(75824)); ({ Arr* t111911 = array(1); spread(t111911, ({ const Value t111912 = all6_50020; ({ const Value t111913[] = {Value(function(w7887, "", 1, {}, 2))}; invoke(t111912, NM(41), SITE(75825), t111913, uint32_t(1)); }); })); const Value t111911r = invoke(t111910, NM(411), SITE(75826), t111911->a, uint32_t(t111911->n)); keep(t111911); t111911r; }); })) - 1.6); Value z_50053 = (truthy(get(g_50007, NM(1949), SITE(75831))) ? ({ const Value t111914[] = {Value((num(({ const Value t111915 = global(NM(39), SITE(75827)); ({ Arr* t111916 = array(1); spread(t111916, ({ const Value t111917 = all6_50020; ({ const Value t111918[] = {Value(function(w7888, "", 1, {}, 2))}; invoke(t111917, NM(41), SITE(75828), t111918, uint32_t(1)); }); })); const Value t111916r = invoke(t111915, NM(411), SITE(75829), t111916->a, uint32_t(t111916->n)); keep(t111916); t111916r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp_24, undefined, t111914, uint32_t(3)); }) : get(m3_50051, NM(298), SITE(75830))); Value zz_50054 = ((({ double t111919 = std::fabs((num(z_50053) - G.OURS2_1046)); (t111919 < G.CLEAR_1049); }) && less(({ const Value t111920[] = {Value(last3_50052), Value(true)}; call(soon2_50016, undefined, t111920, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_50053); Value dz_50055 = ({ const Value t111921[] = {Value((num(zz_50054) - num(get(m3_50051, NM(298), SITE(75832))))), Value(((-3.0) * num(dt_50008))), Value((3.0 * num(dt_50008)))}; call(G.clamp_24, undefined, t111921, uint32_t(3)); }); Value dx_50056 = ({ const Value t111922[] = {Value((last3_50052 - num(get(m3_50051, NM(300), SITE(75833))))), Value(((-1.4) * num(dt_50008))), Value((1.4 * num(dt_50008)))}; call(G.clamp_24, undefined, t111922, uint32_t(3)); });
(void)({ const Value t111923 = m3_50051; const Value t111925 = get(t111923, NM(298), SITE(75834)); const Value t111926 = add(t111925, dz_50055); set(t111923, NM(298), t111926, SITE(75835)); t111926; });
(void)({ const Value t111927 = m3_50051; const Value t111929 = get(t111927, NM(300), SITE(75836)); const Value t111930 = add(t111929, dx_50056); set(t111927, NM(300), t111930, SITE(75837)); t111930; });
(void)({ const Value t111931 = m3_50051; const Value t111933 = get(t111931, NM(361), SITE(75838)); const Value t111934 = add(t111933, Value((std::fabs(num(dz_50055)) + std::fabs(num(dx_50056))))); set(t111931, NM(361), t111934, SITE(75839)); t111934; });
(void)({ const bool t111935 = ((std::fabs(num(dz_50055)) + std::fabs(num(dx_50056))) > (0.2 * num(dt_50008))); set(m3_50051, NM(84), Value(t111935), SITE(75840)); t111935; });
if ((std::fabs(({ Value t111936 = get(m3_50051, NM(298), SITE(75841)); (num(t111936) - G.OURS2_1046); })) < 1.8)) {
(void)(ours3_50018 = true);
}
}
}
(void)({ const double t111937 = left_50017; set(g_50007, NM(37), Value(t111937), SITE(75842)); t111937; });
(void)({ const bool t111938 = ours3_50018; set(g_50007, NM(295), Value(t111938), SITE(75843)); t111938; });
(void)({ const bool t111939 = other2_50019; set(g_50007, NM(1528), Value(t111939), SITE(75844)); t111939; });
if (!truthy(left_50017)) {
(void)({ const bool t111940 = true; set(g_50007, NM(586), Value(t111940), SITE(75845)); t111940; });
}
return undefined;
}
// function 40938
Value w7960(const Call& c) { (void)c;   const Value q2_50356 = c.fn->held_()[0];  Value b_50363 = c[0]; Value i_50364 = c[1]; 
return Value(({ const double t112589 = Jpow(({ double t112588 = ({ Value t112586 = get(b_50363, NM(0), SITE(76208)); (num(t112586) - num(get(element(q2_50356, i_50364), NM(0), SITE(76209)))); }); Jhypot(t112588, ({ Value t112587 = get(b_50363, NM(33), SITE(76210)); (num(t112587) - num(get(element(q2_50356, i_50364), NM(33), SITE(76211)))); })); }), 0.7); truthy(t112589) ? t112589 : 0.000001; }));
}
// xAt 47694
Value f8338(Value h4_52509, Value K_52477, Value q2_52478, Value time_52484, Value z_52486) { Globals& G = *now_; 
return ({ const Value t117492 = K_52477; ({ const Value t117493[] = {({ Value t117503 = ({ Value t117499 = ({ Value t117494 = get(q2_52478, NM(300), SITE(79462)); add(t117494, Value(((num(get(q2_52478, NM(1706), SITE(79463))) * num(h4_52509)) * 0.55))); }); add(t117499, Value(({ double t117498 = (22.0 * num(({ const Value t117495[] = {Value(7.0), Value(1.0), Value(({ double t117496 = (num(h4_52509) / 120.0); (t117496 + (num(time_52484) * 0.16)); }))}; call(G.noise_29, undefined, t117495, uint32_t(3)); }))); (t117498 * num(({ const Value t117497[] = {h4_52509, Value(0.0), Value(80.0)}; call(G.ease_27, undefined, t117497, uint32_t(3)); }))); }))); }); add(t117503, Value(({ double t117502 = (6.0 * std::sin(({ double t117500 = (num(h4_52509) / 38.0); (t117500 - (num(time_52484) * 1.3)); }))); (t117502 * num(({ const Value t117501[] = {h4_52509, Value(0.0), Value(40.0)}; call(G.ease_27, undefined, t117501, uint32_t(3)); }))); }))); }), z_52486}; invoke(t117492, NM(419), SITE(79464), t117493, uint32_t(2)); }); });
}
// sky_ 48453
Value w8399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53105 = c[0]; 
const Value t118609 = K_53105; needObject(t118609); Value box10_53106 = get(t118609, NM(259), SITE(80457)); Value f3_53107 = get(t118609, NM(101), SITE(80458)); Value dz_53108 = get(t118609, NM(409), SITE(80459)); Value PX_53109 = get(t118609, NM(419), SITE(80460)); Value PY_53110 = get(t118609, NM(420), SITE(80461)); Value here3_53111 = get(t118609, NM(309), SITE(80462)); double E2_53112 = 26.0; Value own8_53113 = get(get(K_53105, NM(310), SITE(80463)), NM(283), SITE(80464)); Value g_53114 = ({ const Value t118610 = get(here3_53111, NM(506), SITE(80465)); truthy(t118610) ? t118610 : Value(0.0); }); Value c0_53115 = ({ const Value t118611[] = {get(K_53105, NM(283), SITE(80466)), Value(1.0)}; call(PX_53109, undefined, t118611, uint32_t(2)); }); Value o_53119 = made(SHAPE(1430), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1431), {Value(function(w8404, "more", 1, {box10_53106, f3_53107, Value(E2_53112)}, 2)), Value(function(w8405, "at", 6, {f3_53107, dz_53108, o_53119, PX_53109, box10_53106, PY_53110, here3_53111, g_53114, own8_53113, Value(E2_53112), K_53105, c0_53115, self}, 2))});
}
// paint 54727
Value w8583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54234 = c[0]; Value q2_54235 = c[1]; 
Value c2_54236 = get(self, NM(127), SITE(81926)); double px3_54237 = (num(get(q2_54235, NM(1724), SITE(81927))) * 1.1); double size2_54238 = ((px3_54237 > 220.0) ? 512.0 : ((px3_54237 > 90.0) ? 256.0 : 128.0)); Value old2_54239 = get(get(K_54234, NM(127), SITE(81928)), NM(1468), SITE(81929));
if (((!truthy(get(q2_54235, NM(89), SITE(81930))) || less(get(get(q2_54235, NM(89), SITE(81931)), NM(32), SITE(81932)), Value(size2_54238), 0)) || less(get(get(q2_54235, NM(89), SITE(81933)), NM(32), SITE(81934)), Value((size2_54238 * 2.0)), 1))) {
{
if (truthy(get(q2_54235, NM(89), SITE(81935)))) {
(void)({ const Value t120727 = get(self, NM(586), SITE(81936)); ({ const Value t120728[] = {get(q2_54235, NM(89), SITE(81937))}; invoke(t120727, NM(5), SITE(81938), t120728, uint32_t(1)); }); });
}
(void)({ const Value t120731 = ({ const Value t120729 = self; ({ const Value t120730[] = {Value(size2_54238)}; invoke(t120729, NM(1180), SITE(81939), t120730, uint32_t(1)); }); }); set(q2_54235, NM(89), t120731, SITE(81940)); t120731; });
}
}
Value S37_54240 = get(get(q2_54235, NM(89), SITE(81941)), NM(32), SITE(81942)); double M6_54241 = (num(S37_54240) / ({ Value t120733 = get(q2_54235, NM(64), SITE(81943)); Jmax(num(t120733), num(({ Value t120732 = get(q2_54235, NM(104), SITE(81944)); add(t120732, get(q2_54235, NM(740), SITE(81945))); }))); })); Value z_54242 = ({ const Value t120734 = get(q2_54235, NM(2767), SITE(81946)); !t120734.none() ? t120734 : get(q2_54235, NM(298), SITE(81947)); }); Value X_54243 = ({ const Value t120735 = get(q2_54235, NM(2766), SITE(81948)); !t120735.none() ? t120735 : get(q2_54235, NM(300), SITE(81949)); }); double m3_54244 = ({ Value t120737 = get(K_54234, NM(101), SITE(81950)); (num(t120737) / num(add(z_54242, ({ const Value t120736 = get(K_54234, NM(409), SITE(81951)); truthy(t120736) ? t120736 : Value(0.0); })))); }); double k_54245 = (M6_54241 / m3_54244); Value C3_54246 = get(K_54234, NM(127), SITE(81952));
if (!equal(get(old2_54239, NM(51), SITE(81953)), Value(512.0))) {
(void)({ const double t120739 = ({ const double t120738 = 512.0; set(old2_54239, NM(481), Value(t120738), SITE(81954)); t120738; }); set(old2_54239, NM(51), Value(t120739), SITE(81955)); t120739; });
}
(void)({ const Value t120740 = C3_54246; invoke(t120740, NM(54), SITE(81956), nullptr, uint32_t(0)); });
(void)({ const Value t120741 = C3_54246; ({ const Value t120742[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t120741, NM(1017), SITE(81957), t120742, uint32_t(6)); }); });
(void)({ const Value t120743 = C3_54246; ({ const Value t120744[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120743, NM(1628), SITE(81958), t120744, uint32_t(4)); }); });
Value x_54247 = ({ const Value t120745 = K_54234; ({ const Value t120746[] = {X_54243, z_54242}; invoke(t120745, NM(419), SITE(81959), t120746, uint32_t(2)); }); }); Value y_54248 = ({ const Value t120747 = K_54234; ({ const Value t120748[] = {({ const Value t120749[] = {K_54234, X_54243}; call(G.A__1480, undefined, t120749, uint32_t(2)); }), z_54242}; invoke(t120747, NM(420), SITE(81960), t120748, uint32_t(2)); }); });
(void)({ const Value t120750 = C3_54246; ({ const Value t120751[] = {Value(k_54245), Value(0.0), Value(0.0), Value(k_54245), Value(({ double t120752 = (num(S37_54240) / 2.0); (t120752 - (num(x_54247) * k_54245)); })), Value(({ double t120753 = (num(S37_54240) - (num(get(q2_54235, NM(740), SITE(81961))) * M6_54241)); (t120753 - (num(y_54248) * k_54245)); }))}; invoke(t120750, NM(1017), SITE(81962), t120751, uint32_t(6)); }); });
{ Finally fin_120754([&] {
(void)({ const Value t120755 = C3_54246; invoke(t120755, NM(61), SITE(81963), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t120756 = q2_54235; invoke(t120756, NM(393), SITE(81964), nullptr, uint32_t(0)); });
}
}
(void)({ c2_54236; undefined; });
(void)({ const double t120757 = M6_54241; set(q2_54235, NM(1130), Value(t120757), SITE(81965)); t120757; });
(void)({ const Value t120758 = get(q2_54235, NM(740), SITE(81966)); set(q2_54235, NM(2768), t120758, SITE(81967)); t120758; });
(void)({ const double t120759 = 0.0; set(q2_54235, NM(1151), Value(t120759), SITE(81968)); t120759; });
if (equal(S37_54240, Value(512.0))) {
(void)({ const Value t120760 = get(self, NM(75), SITE(81969)); ({ const Value t120761[] = {get(q2_54235, NM(89), SITE(81970)), old2_54239}; invoke(t120760, NM(74), SITE(81971), t120761, uint32_t(2)); }); });
} else {
{
Value o_54249 = get(get(self, NM(127), SITE(81972)), NM(1468), SITE(81973));
if (!equal(get(o_54249, NM(51), SITE(81974)), S37_54240)) {
(void)({ const Value t120763 = ({ const Value t120762 = S37_54240; set(o_54249, NM(481), t120762, SITE(81975)); t120762; }); set(o_54249, NM(51), t120763, SITE(81976)); t120763; });
} else {
(void)({ const Value t120764 = get(self, NM(127), SITE(81977)); ({ const Value t120765[] = {Value(0.0), Value(0.0), S37_54240, S37_54240}; invoke(t120764, NM(1628), SITE(81978), t120765, uint32_t(4)); }); });
}
(void)({ const Value t120766 = get(self, NM(127), SITE(81979)); ({ const Value t120767[] = {old2_54239, Value(0.0), Value(0.0)}; invoke(t120766, NM(329), SITE(81980), t120767, uint32_t(3)); }); });
(void)({ const Value t120768 = get(self, NM(75), SITE(81981)); ({ const Value t120769[] = {get(q2_54235, NM(89), SITE(81982)), o_54249}; invoke(t120768, NM(74), SITE(81983), t120769, uint32_t(2)); }); });
}
}
return undefined;
}
// box10 55260
Value f8639(double u0_54556, double u1_54557, double y02_54558, double y12_54559, double w2_54560, Value c3_54561, Value roof4_54562, double back4_54524, Value L2_54515, double near11_54523, Value m3_54520, Value U2_54518, Value V3_54519) { if (missing(roof4_54562)) roof4_54562 = f8636(c3_54561, 1.12); 
(void)f8638(u0_54556, Value(u1_54557), y02_54558, y12_54559, w2_54560, c3_54561, MISSING, MISSING, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
double u_54563 = ((back4_54524 > 0.0) ? u1_54557 : u0_54556);
(void)({ const Value t121291 = L2_54515; ({ const Value t121292[] = {f8635(Value(u_54563), Value(y02_54558), (-w2_54560), m3_54520, U2_54518, V3_54519), f8635(Value(u_54563), Value(y02_54558), w2_54560, m3_54520, U2_54518, V3_54519), f8635(Value(u_54563), Value(y12_54559), w2_54560, m3_54520, U2_54518, V3_54519), f8635(Value(u_54563), Value(y12_54559), (-w2_54560), m3_54520, U2_54518, V3_54519), f8636(c3_54561, 0.8), Value(3.0)}; invoke(t121291, NM(1481), SITE(82364), t121292, uint32_t(6)); }); });
(void)({ const Value t121293 = L2_54515; ({ const Value t121294[] = {f8635(Value(u0_54556), Value(y12_54559), (-w2_54560), m3_54520, U2_54518, V3_54519), f8635(Value(u1_54557), Value(y12_54559), (-w2_54560), m3_54520, U2_54518, V3_54519), f8635(Value(u1_54557), Value(y12_54559), w2_54560, m3_54520, U2_54518, V3_54519), f8635(Value(u0_54556), Value(y12_54559), w2_54560, m3_54520, U2_54518, V3_54519), roof4_54562, Value(3.0)}; invoke(t121293, NM(1481), SITE(82365), t121294, uint32_t(6)); }); });
return undefined;
}
// function 55526
Value w8651(const Call& c) { (void)c;   const Value s2_54636 = c.fn->held_()[0];  Value a2_54643 = c[0]; Value b_54644 = c[1]; 
return Value(({ double t121393 = std::fabs((num(get(a2_54643, NM(300), SITE(82437))) - num(s2_54636))); (t121393 - std::fabs((num(get(b_54644, NM(300), SITE(82438))) - num(s2_54636)))); }));
}
// towering 56282
Value w8721(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54980 = c[0]; Value X_54981 = c[1]; Value share6_54982 = c[2]; 
return Value(({ Value t121886 = ({ const Value t121885[] = {sd_54980, Value(1910.0), Value((num(X_54981) / 5200.0))}; call(G.noise_29, undefined, t121885, uint32_t(3)); }); less(t121886, Value(((1.0 - (2.0 * num(share6_54982))) * 0.42)), 1); }));
}
// cone3 56732
Value w8722(const Call& c) { (void)c;     Value K_54983 = c[0]; Value x_54984 = c[1]; Value y_54985 = c[2]; Value m3_54986 = c[3]; Value t121887 = c[4]; if (t121887.undef()) t121887 = Value(1.74); Value up6_54987 = t121887; Value t121888 = c[5]; if (t121888.undef()) t121888 = Value(0.27); Value w_54988 = t121888; Value t121889 = c[6]; if (t121889.undef()) t121889 = Value(53.0); Value z_54989 = t121889; 
if (less(m3_54986, Value(2.6), 0)) {
return undefined;
}
const Value t121890 = K_54983; needObject(t121890); Value c2_54990 = get(t121890, NM(127), SITE(82681));
(void)({ const Value t121891 = c2_54990; invoke(t121891, NM(148), SITE(82682), nullptr, uint32_t(0)); });
(void)({ const Value t121892 = c2_54990; ({ const Value t121893[] = {Value((num(x_54984) - (num(w_54988) * num(m3_54986)))), Value((num(y_54985) - ((num(up6_54987) - 0.1) * num(m3_54986))))}; invoke(t121892, NM(149), SITE(82683), t121893, uint32_t(2)); }); });
(void)({ const Value t121894 = c2_54990; ({ const Value t121895[] = {add(x_54984, Value((0.02 * num(m3_54986)))), Value((num(y_54985) - (num(add(up6_54987, Value(0.13))) * num(m3_54986))))}; invoke(t121894, NM(62), SITE(82684), t121895, uint32_t(2)); }); });
(void)({ const Value t121896 = c2_54990; ({ const Value t121897[] = {add(x_54984, Value((num(add(w_54988, Value(0.03))) * num(m3_54986)))), Value((num(y_54985) - ((num(up6_54987) - 0.1) * num(m3_54986))))}; invoke(t121896, NM(62), SITE(82685), t121897, uint32_t(2)); }); });
(void)({ const Value t121898 = c2_54990; ({ const Value t121899[] = {x_54984, Value((num(y_54985) - ((num(up6_54987) - 0.15) * num(m3_54986)))), Value((num(x_54984) - (num(w_54988) * num(m3_54986)))), Value((num(y_54985) - ((num(up6_54987) - 0.1) * num(m3_54986))))}; invoke(t121898, NM(157), SITE(82686), t121899, uint32_t(4)); }); });
(void)({ const Value t121908 = ({ const Value t121900 = K_54983; ({ const Value t121901[] = {({ const Value t121902 = K_54983; ({ const Value t121903[] = {({ const Value t121904 = K_54983; ({ const Value t121905[] = {z_54989, ({ const Value t121906 = get(K_54983, NM(97), SITE(82687)); ({ const Value t121907[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t121906, NM(393), SITE(82688), t121907, uint32_t(1)); }); })}; invoke(t121904, NM(408), SITE(82689), t121905, uint32_t(2)); }); }), get(get(K_54983, NM(97), SITE(82690)), NM(287), SITE(82691)), Value((0.3 * num(get(get(K_54983, NM(97), SITE(82692)), NM(79), SITE(82693)))))}; invoke(t121902, NM(360), SITE(82694), t121903, uint32_t(3)); }); })}; invoke(t121900, NM(359), SITE(82695), t121901, uint32_t(1)); }); }); set(c2_54990, NM(49), t121908, SITE(82696)); t121908; });
(void)({ const Value t121909 = c2_54990; invoke(t121909, NM(74), SITE(82697), nullptr, uint32_t(0)); });
(void)({ const Value t121912 = ({ const Value t121910 = K_54983; ({ const Value t121911[] = {get(K_54983, NM(92), SITE(82698)), Value(0.6)}; invoke(t121910, NM(359), SITE(82699), t121911, uint32_t(2)); }); }); set(c2_54990, NM(146), t121912, SITE(82700)); t121912; });
(void)({ const double t121913 = 0.7; set(c2_54990, NM(147), Value(t121913), SITE(82701)); t121913; });
(void)({ const Value t121914 = c2_54990; invoke(t121914, NM(150), SITE(82702), nullptr, uint32_t(0)); });
return undefined;
}
// function 57431
Value w8772(const Call& c) { (void)c;   const double a2_55499 = num(c.fn->held_()[0]); const double h4_55500 = num(c.fn->held_()[1]);  Value __55502 = c[0]; Value e_55503 = c[1]; 
return listed({listed({Value((a2_55499 - 12.0)), Value(((h4_55500 * num(e_55503)) / 7.0))}), listed({Value((a2_55499 + 12.0)), Value(((h4_55500 * num(e_55503)) / 7.0))})});
}
// tarp 57500
Value w8776(const Call& c) { (void)c;     Value K_55542 = c[0]; Value P14_55543 = c[1]; Value a2_55544 = c[2]; Value w_55545 = c[3]; Value h4_55546 = c[4]; Value col_55547 = c[5]; Value t123628 = c[6]; if (t123628.undef()) t123628 = Value(0.25); Value sag_55548 = t123628; 
(void)({ const Value t123629 = P14_55543; ({ const Value t123630[] = {listed({listed({a2_55544, h4_55546}), listed({add(a2_55544, Value((num(w_55545) / 2.0))), Value((num(h4_55546) - num(sag_55548))), add(a2_55544, w_55545), add(h4_55546, Value(0.15))}), listed({add(a2_55544, Value((num(w_55545) * 0.96))), add(h4_55546, Value(0.32))}), listed({add(a2_55544, Value((num(w_55545) / 2.0))), add(h4_55546, Value(0.06)), add(a2_55544, Value((num(w_55545) * 0.04))), add(h4_55546, Value(0.18))})}), col_55547}; invoke(t123629, NM(596), SITE(83805), t123630, uint32_t(2)); }); });
return undefined;
}
// top2 57975
double f8817(double a2_55916) { 
double u_55917 = ((a2_55916 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_55917) * (1.0 - u_55917)));
}
// ajisai 58445
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value d_56055 = c[0]; 
return ({ const Value t125045[] = {d_56055, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span3_1644, undefined, t125045, uint32_t(5)); });
}
// koi 58454
Value w8855(const Call& c) { (void)c;     Value d_56064 = c[0]; 
return Value((less(d_56064, Value(104.0), 1) && less(d_56064, Value(127.0), 0)));
}
// function 60829
Value w9031(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56944 = c.fn->held_()[0];  Value __56945 = c[0]; Value i_56946 = c[1]; 
return ({ const Value t126535[] = {q2_56944, i_56946}; call(G.rest_1769, undefined, t126535, uint32_t(2)); });
}
// kept 61338
Value w9076(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept6_1813, NM(326), SITE(85904)), G.sum_1814});
}
// function 61705
Value w9122(const Call& c) { (void)c;     Value p_57418 = c[0]; 
return element(p_57418, 0.0);
}
// stall 61954
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57566 = c[0]; Value w_57567 = c[1]; Value h4_57568 = c[2]; Value sd_57569 = c[3]; 
Value A3_57570 = ({ Value t127710 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t127710, Jmod(num(sd_57569), 5.0)); });
for (Walk t127711(listed({Value((-1.55)), Value(1.5)})); t127711.next();) { Value x_57571 = t127711.now();
(void)({ const Value t127712 = B8_57566; ({ const Value t127713[] = {x_57571, Value(0.0), Value(0.07), Value(2.6), G.POST_1842}; invoke(t127712, NM(259), SITE(86224), t127713, uint32_t(5)); }); });
}
(void)({ const Value t127714 = B8_57566; ({ const Value t127715[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t127714, NM(259), SITE(86225), t127715, uint32_t(5)); }); });
{ double r_57572 = 0.0;
for (; (r_57572 < 2.0); (r_57572 = (r_57572 + 1.0))) {
{ double i_57573 = 0.0;
for (; (i_57573 < 12.0); (i_57573 = (i_57573 + 1.0))) {
(void)({ const Value t127718 = B8_57566; ({ const Value t127719[] = {Value(({ double t127720 = ((-1.5) + (i_57573 * 0.27)); (t127720 + (r_57572 * 0.1)); })), Value((1.13 + (r_57572 * 0.15))), Value(0.13), ({ const Value t127721[] = {B8_57566, ((Jmod(num(sd_57569), 5.0) == 3.0) ? ({ Value t127722 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t127722, double(i32(i_57573) & i32(3.0))); }) : ({ Value t127724 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t127724, double(i32(num(add(Value(({ double t127723 = std::floor((i_57573 / 3.0)); (t127723 + r_57572); })), sd_57569))) & i32(3.0))); })), Value(0.8)}; call(G.dim2_1828, undefined, t127721, uint32_t(3)); })}; invoke(t127718, NM(130), SITE(86226), t127719, uint32_t(4)); }); });
} }
} }
{ double e_57574 = 0.0;
for (; (e_57574 < 8.0); (e_57574 = (e_57574 + 1.0))) {
(void)({ const Value t127726 = B8_57566; ({ const Value t127727[] = {listed({listed({Value(((-1.6) + (e_57574 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_57574 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_57574 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_57574 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_57574) & i32(1.0))) ? A3_57570 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t127726, NM(129), SITE(86227), t127727, uint32_t(3)); }); });
} }
if (truthy(get(B8_57566, NM(304), SITE(86228)))) {
{
(void)({ const Value t127728 = B8_57566; ({ const Value t127729[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM9_1802}; invoke(t127728, NM(130), SITE(86229), t127729, uint32_t(4)); }); });
(void)({ const Value t127730 = B8_57566; ({ const Value t127731[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM9_1802, Value(0.6)}; invoke(t127730, NM(78), SITE(86230), t127731, uint32_t(5)); }); });
}
}
return undefined;
}
// swing 61971
Value w9148(const Call& c) { (void)c;     Value B8_57578 = c[0]; 
for (Walk t127742(listed({Value((-1.0)), Value(1.0)})); t127742.next();) { Value s2_57579 = t127742.now();
{
(void)({ const Value t127743 = B8_57578; ({ const Value t127744[] = {listed({listed({Value(((num(s2_57579) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_57579) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t127743, NM(92), SITE(86235), t127744, uint32_t(3)); }); });
(void)({ const Value t127745 = B8_57578; ({ const Value t127746[] = {listed({listed({Value(((num(s2_57579) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_57579) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t127745, NM(92), SITE(86236), t127746, uint32_t(3)); }); });
}
}
(void)({ const Value t127747 = B8_57578; ({ const Value t127748[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t127747, NM(92), SITE(86237), t127748, uint32_t(3)); }); });
return undefined;
}
// statue 62025
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57599 = c[0]; 
(void)({ const Value t127825 = B8_57599; ({ const Value t127826[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_1809, 2.0)}; invoke(t127825, NM(259), SITE(86270), t127826, uint32_t(5)); }); });
(void)({ const Value t127827 = B8_57599; ({ const Value t127828[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_1809, 1.0)}; invoke(t127827, NM(259), SITE(86271), t127828, uint32_t(5)); }); });
(void)({ const Value t127829 = B8_57599; ({ const Value t127830[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t127829, NM(129), SITE(86272), t127830, uint32_t(2)); }); });
(void)({ const Value t127831 = B8_57599; ({ const Value t127832[] = {TX(6592), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t127831, NM(60), SITE(86273), t127832, uint32_t(5)); }); });
return undefined;
}
// cliffhomes 64840
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value K_58098 = c[0]; Value i_58099 = c[1]; Value T4_58100 = c[2]; 
Value P14_58101 = ({ const Value t128881[] = {K_58098, i_58099, T4_58100}; call(G.begin_1992, undefined, t128881, uint32_t(3)); }); Value mat5_58102 = ({ const Value t128882[] = {K_58098, T4_58100}; call(G.matOf_2009, undefined, t128882, uint32_t(2)); }); const Value t128883 = K_58098; needObject(t128883); Value c2_58103 = get(t128883, NM(127), SITE(87023)); Value L2_58104 = get(t128883, NM(97), SITE(87024)); Value r_58105 = get(T4_58100, NM(313), SITE(87025)); Value rock2_58106 = ({ const Value t128884 = K_58098; ({ const Value t128885[] = {get(i_58099, NM(298), SITE(87026)), get(K_58098, NM(479), SITE(87027))}; invoke(t128884, NM(408), SITE(87028), t128885, uint32_t(2)); }); }); Value edge5_58107 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t128886 = P14_58101; ({ const Value t128887[] = {edge5_58107, ({ const Value t128888 = K_58098; ({ const Value t128889[] = {({ const Value t128890 = K_58098; ({ const Value t128891[] = {rock2_58106, G.BLACK10_1937, Value(0.05)}; invoke(t128890, NM(360), SITE(87029), t128891, uint32_t(3)); }); })}; invoke(t128888, NM(359), SITE(87030), t128889, uint32_t(1)); }); }), Value(false)}; invoke(t128886, NM(596), SITE(87031), t128887, uint32_t(3)); }); });
(void)({ const Value t128892 = P14_58101; ({ const Value t128893[] = {edge5_58107, null}; invoke(t128892, NM(596), SITE(87032), t128893, uint32_t(2)); }); });
(void)({ const Value t128894 = P14_58101; ({ const Value t128895[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t128896 = K_58098; ({ const Value t128897[] = {({ const Value t128898 = K_58098; ({ const Value t128899[] = {rock2_58106, G.BLACK10_1937, Value(((0.3 * num(get(L2_58104, NM(389), SITE(87033)))) + 0.1))}; invoke(t128898, NM(360), SITE(87034), t128899, uint32_t(3)); }); })}; invoke(t128896, NM(359), SITE(87035), t128897, uint32_t(1)); }); }), Value(false)}; invoke(t128894, NM(596), SITE(87036), t128895, uint32_t(3)); }); });
{ double j_58110 = 0.0;
for (; (j_58110 < 4.0); (j_58110 = (j_58110 + 1.0))) {
{
double y_58111 = (7.0 + (j_58110 * 11.0)); double a2_58112 = ({ double t128902 = ((-70.0) + (9.0 * j_58110)); (t128902 + (8.0 * num(({ const Value t128901[] = {Value(j_58110)}; call(r_58105, undefined, t128901, uint32_t(1)); })))); }); double b_58113 = ({ double t128904 = (66.0 - (9.0 * j_58110)); (t128904 - (9.0 * num(({ const Value t128903[] = {Value((j_58110 + 4.0))}; call(r_58105, undefined, t128903, uint32_t(1)); })))); });
(void)({ const Value t128905 = P14_58101; ({ const Value t128906[] = {Value(a2_58112), Value((y_58111 - 1.2)), Value((b_58113 - a2_58112)), Value(1.2), ({ const Value t128907[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_58102, undefined, t128907, uint32_t(1)); })}; invoke(t128905, NM(259), SITE(87037), t128906, uint32_t(5)); }); });
{ double x_58114 = (a2_58112 + 1.0);
for (; (x_58114 < (b_58113 - 5.0)); (void)(x_58114 = (x_58114 + 7.4))) {
{
Value q2_58115 = ({ const Value t128909[] = {get(i_58099, NM(296), SITE(87038)), Value(j_58110), Value(double(i32(x_58114) | i32(0.0)))}; call(G.hash_28, undefined, t128909, uint32_t(3)); });
if (less(q2_58115, Value(0.24), 0)) {
continue;
}
(void)({ const Value t128910 = P14_58101; ({ const Value t128911[] = {listed({listed({Value(x_58114), Value(y_58111)}), listed({Value(x_58114), Value((y_58111 + 5.4)), Value((x_58114 + 2.8)), Value((y_58111 + 5.6))}), listed({Value((x_58114 + 5.6)), Value((y_58111 + 5.4)), Value((x_58114 + 5.6)), Value(y_58111)})}), ({ const Value t128912 = K_58098; ({ const Value t128913[] = {({ const Value t128914 = K_58098; ({ const Value t128915[] = {({ const Value t128916 = mat5_58102; ({ const Value t128917[] = {(less(q2_58115, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t128916, NM(1574), SITE(87039), t128917, uint32_t(1)); }); }), (less(q2_58115, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM9_1802), Value((0.75 * num(({ const Value t128918 = L2_58104; ({ const Value t128919[] = {q2_58115, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t128918, NM(84), SITE(87040), t128919, uint32_t(4)); }); }))))}; invoke(t128914, NM(360), SITE(87041), t128915, uint32_t(3)); }); })}; invoke(t128912, NM(359), SITE(87042), t128913, uint32_t(1)); }); })}; invoke(t128910, NM(596), SITE(87043), t128911, uint32_t(2)); }); });
}
} }
}
} }
double u_58108 = Jmod(num(({ double t128921 = (num(get(K_58098, NM(90), SITE(87044))) * 0.06); add(Value(t128921), ({ const Value t128920[] = {Value(9.0)}; call(r_58105, undefined, t128920, uint32_t(1)); })); })), 2.0); double h4_58109 = (44.0 * num(({ const Value t128922[] = {Value(((u_58108 < 1.0) ? u_58108 : (2.0 - u_58108))), Value(0.15), Value(0.85)}; call(G.ease_27, undefined, t128922, uint32_t(3)); })));
(void)({ const Value t128923 = P14_58101; ({ const Value t128924[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t128925[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_58102, undefined, t128925, uint32_t(1)); }), Value(1.4)}; invoke(t128923, NM(372), SITE(87045), t128924, uint32_t(3)); }); });
(void)({ const Value t128926 = P14_58101; ({ const Value t128927[] = {Value(6.4), Value(h4_58109), Value(3.2), Value(3.6), ({ const Value t128928 = K_58098; ({ const Value t128929[] = {G.WARM9_1802, Value(0.9)}; invoke(t128928, NM(359), SITE(87046), t128929, uint32_t(2)); }); })}; invoke(t128926, NM(259), SITE(87047), t128927, uint32_t(5)); }); });
if (less(get(L2_58104, NM(79), SITE(87048)), Value(0.02), 1)) {
(void)({ const Value t128930[] = {K_58098, ({ const Value t128931 = P14_58101; ({ const Value t128932[] = {Value(0.0)}; invoke(t128931, NM(300), SITE(87049), t128932, uint32_t(1)); }); }), ({ const Value t128933 = P14_58101; ({ const Value t128934[] = {Value(22.0)}; invoke(t128933, NM(367), SITE(87050), t128934, uint32_t(1)); }); }), Value((80.0 * num(get(P14_58101, NM(361), SITE(87051))))), G.WARM9_1802, Value((0.2 * num(get(L2_58104, NM(79), SITE(87052)))))}; call(G.glow_1567, undefined, t128930, uint32_t(6)); });
}
(void)({ const double t128935 = 1.0; set(c2_58103, NM(72), Value(t128935), SITE(87053)); t128935; });
return undefined;
}
// function 67543
Value w9524(const Call& c) { (void)c;     Value p_59266 = c[0]; Value q2_59267 = c[1]; 
return Value(({ Value t131893 = get(p_59266, NM(80), SITE(88868)); (num(t131893) - num(get(q2_59267, NM(80), SITE(88869)))); }));
}
// function 67591
Value w9548(const Call& c) { (void)c;     Value f3_59330 = c[0]; 
return add(get(f3_59330, NM(1484), SITE(88921)), Value(0.8));
}
// o 67989
Value w9654(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_59908 = c.fn->held_()[0]; const Value z_59910 = c.fn->held_()[1];  Value f3_59921 = c[0]; 
return ({ const Value t132834 = self; ({ const Value t132835[] = {get(Q_59908, NM(301), SITE(89341)), f3_59921, z_59910}; invoke(t132834, NM(509), SITE(89342), t132835, uint32_t(3)); }); });
}
// mesh 68420
Value w9734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_60285 = c[0]; Value out7_60286 = c[1]; Value i_60287 = c[2]; 
Value V3_60288 = Value(array()); Value N8_60289 = get(self, NM(2836), SITE(89868)); Value NH2_60290 = get(self, NM(2837), SITE(89869)); Value T4_60291 = get(self, NM(1130), SITE(89870)); double o0_60292 = (({ Value t133386 = get(i_60287, NM(88), SITE(89871)); (num(t133386) * G.CHUNK_2058); }) - 60.0); Value l_60293 = ({ const Value t133394 = ({ const Value t133392 = ({ const Value t133390 = ({ const Value t133389 = ({ const Value t133387 = get(self, NM(886), SITE(89872)); ({ const Value t133388[] = {get(i_60287, NM(88), SITE(89873))}; invoke(t133387, NM(325), SITE(89874), t133388, uint32_t(1)); }); }); truthy(t133389) ? t133389 : Value(array()); }); ({ const Value t133391[] = {Value(function(w9735, "", 1, {}, 2))}; invoke(t133390, NM(4), SITE(89875), t133391, uint32_t(1)); }); }); ({ const Value t133393[] = {Value(function(w9736, "", 1, {Value(o0_60292)}, 2))}; invoke(t133392, NM(41), SITE(89876), t133393, uint32_t(1)); }); }); ({ const Value t133395[] = {Value(function(w9737, "", 2, {}, 2))}; invoke(t133394, NM(21), SITE(89877), t133395, uint32_t(1)); }); });
for (Walk t133396(l_60293); t133396.next();) { const Value t133397 = listOf(t133396.now()); Value e_60298 = element(t133397, 1.0);
{
const Value t133398 = e_60298; needObject(t133398); Value d_60299 = get(t133398, NM(285), SITE(89878)); Value s2_60300 = get(t133398, NM(283), SITE(89879)); Value side7_60301 = get(t133398, NM(301), SITE(89880));
if (truthy(({ const bool t133401 = (less(side7_60301, Value(0.0), 1) && less(get(e_60298, NM(298), SITE(89881)), Value(130.0), 0)); !t133401 ? Value(t133401) : ({ const Value t133399 = get(i_60287, NM(2829), SITE(89882)); ({ const Value t133400[] = {Value(function(w9738, "", 1, {s2_60300}, 2))}; invoke(t133399, NM(8), SITE(89883), t133400, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_60302 = ({ const Value t133402 = sc_60285; ({ const Value t133403[] = {s2_60300, out7_60286}; invoke(t133402, NM(368), SITE(89884), t133403, uint32_t(2)); }); }); bool wall4_60303 = equal(get(d_60299, NM(9), SITE(89885)), TX(1089)); Value lat2_60304 = ({ const Value t133404 = T4_60291; ({ const Value t133405[] = {side7_60301, f3_60302, (wall4_60303 ? Value((num(get(e_60298, NM(298), SITE(89886))) - 33.0)) : get(e_60298, NM(298), SITE(89887)))}; invoke(t133404, NM(509), SITE(89888), t133405, uint32_t(3)); }); }); Value o_60305 = ({ const Value t133406[] = {f3_60302, lat2_60304}; call(G.bow2_1486, undefined, t133406, uint32_t(2)); }); Value x_60306 = ({ Value t133407 = get(f3_60302, NM(0), SITE(89889)); add(t133407, Value((num(get(f3_60302, NM(127), SITE(89890))) * num(o_60305)))); }); Value z_60307 = ({ Value t133408 = get(f3_60302, NM(298), SITE(89891)); add(t133408, Value((num(get(f3_60302, NM(304), SITE(89892))) * num(o_60305)))); }); double y_60308 = ({ Value t133409 = get(e_60298, NM(103), SITE(89893)); (num(t133409) - num(get(out7_60286, NM(33), SITE(89894)))); }); const Value t133410 = listOf(get(d_60299, NM(259), SITE(89895))); Value a2_60311 = element(t133410, 0.0); Value b0_60312 = element(t133410, 1.0); Value b_60313 = element(t133410, 2.0); Value t_60314 = element(t133410, 3.0);
if ((!wall4_60303 && !truthy(get(d_60299, NM(2842), SITE(89896))))) {
{
for (Walk t133411(listed({listed({a2_60311, b0_60312}), listed({b_60313, b0_60312}), listed({b_60313, t_60314}), listed({a2_60311, b0_60312}), listed({b_60313, t_60314}), listed({a2_60311, t_60314})})); t133411.next();) { const Value t133412 = listOf(t133411.now()); Value m3_60322 = element(t133412, 0.0); Value h4_60323 = element(t133412, 1.0);
(void)({ const Value t133413 = V3_60288; ({ const Value t133414[] = {x_60306, add(Value(y_60308), h4_60323), z_60307, Value(f9739(m3_60322, d_60299, e_60298, N8_60289)), Value(f9740(h4_60323, d_60299, NH2_60290)), m3_60322, Value(1.0)}; invoke(t133413, NM(5), SITE(89897), t133414, uint32_t(7)); }); });
}
continue;
}
}
Value F6_60315 = Value(function(w9741, "F6", 5, {side7_60301, V3_60288, x_60306, f3_60302, Value(y_60308), z_60307, b0_60312, t_60314, d_60299, e_60298, N8_60289, NH2_60290}, 2));
double deep4_60317 = (equal(get(d_60299, NM(9), SITE(89898)), TX(676)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_60313) - num(a2_60311)) * 0.4)))); double near11_60318 = (less(side7_60301, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_60299, NM(2842), SITE(89899)))) {
for (Walk t133415(get(d_60299, NM(2842), SITE(89900))); t133415.next();) { Value g_60335 = t133415.now();
{
Value m3_60336 = element(g_60335, near11_60318); Value w_60337 = add(m3_60336, Value(({ double t133417 = (less(side7_60301, Value(0.0), 0) ? 1.0 : (-1.0)); (t133417 * Jmin(deep4_60317, (({ Value t133416 = element(g_60335, 3.0); (num(t133416) - num(element(g_60335, 2.0))); }) * 0.9))); })));
(void)({ Value t133418 = listed({m3_60336, Value(deep4_60317), element(g_60335, 0.0), w_60337, Value(0.7)}); Value t133419 = listed({m3_60336, Value(0.02), element(g_60335, 0.0), m3_60336, Value(0.7)}); Value t133420 = listed({m3_60336, Value(0.02), element(g_60335, 1.0), m3_60336, Value(0.7)}); f9742(t133418, t133419, t133420, listed({m3_60336, Value(deep4_60317), element(g_60335, 1.0), w_60337, Value(0.7)}), F6_60315); });
if (equal(get(d_60299, NM(9), SITE(89901)), TX(1863))) {
(void)({ Value t133421 = listed({element(g_60335, 2.0), Value(0.02), add(element(g_60335, 0.0), Value(0.01)), element(g_60335, 2.0), Value(0.42)}); Value t133422 = listed({element(g_60335, 3.0), Value(0.02), add(element(g_60335, 0.0), Value(0.01)), element(g_60335, 3.0), Value(0.42)}); Value t133423 = listed({element(g_60335, 3.0), Value(deep4_60317), add(element(g_60335, 0.0), Value(0.01)), element(g_60335, 3.0), Value(0.42)}); f9742(t133421, t133422, t133423, listed({element(g_60335, 2.0), Value(deep4_60317), add(element(g_60335, 0.0), Value(0.01)), element(g_60335, 2.0), Value(0.42)}), F6_60315); });
}
}
}
}
(void)({ Value t133424 = listed({a2_60311, Value(0.0), b0_60312, a2_60311, Value(1.0)}); Value t133425 = listed({b_60313, Value(0.0), b0_60312, b_60313, Value(1.0)}); Value t133426 = listed({b_60313, Value(0.0), t_60314, b_60313, Value(1.0)}); f9742(t133424, t133425, t133426, listed({a2_60311, Value(0.0), t_60314, a2_60311, Value(1.0)}), F6_60315); });
}
}
return V3_60288;
}
// grove 71013
Value w9919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_61070 = c[0]; 
Value w_61071 = get(self, NM(32), SITE(91076)); double S03_61072 = (num(k_61070) * G.WOOD2_2191); Value o_61073 = ({ const Value t134907 = get(self, NM(89), SITE(91077)); ({ const Value t134908[] = {Value(S03_61072), Value(object())}; invoke(t134907, NM(6), SITE(91078), t134908, uint32_t(2)); }); }); Value out7_61074 = made(SHAPE(1580), {Value(S03_61072), Value(G.WOOD2_2191), get(o_61073, NM(0), SITE(91079)), get(o_61073, NM(33), SITE(91080)), get(o_61073, NM(298), SITE(91081)), Value(array()), get(self, NM(445), SITE(91082)), ({ const Value t134909 = w_61071; ({ const Value t134910[] = {Value((S03_61072 - 700.0)), Value(((S03_61072 + G.WOOD2_2191) + 700.0))}; invoke(t134909, NM(303), SITE(91083), t134910, uint32_t(2)); }); })}); Value list4_61075 = get(out7_61074, NM(303), SITE(91084));
{ double q2_61078 = S03_61072;
for (; ({ double t134912 = q2_61078; (t134912 < (S03_61072 + G.WOOD2_2191)); }); (void)(q2_61078 = (q2_61078 + 100.0))) {
(void)({ const Value t134913 = self; ({ const Value t134914[] = {out7_61074, Value(q2_61078), made(SHAPE(1578), {({ const Value t134915 = list4_61075; ({ const Value t134916[] = {Value(function(w9920, "", 1, {}, 2))}; invoke(t134915, NM(4), SITE(91085), t134916, uint32_t(1)); }); }), ({ const Value t134917 = list4_61075; ({ const Value t134918[] = {Value(function(w9921, "", 1, {}, 2))}; invoke(t134917, NM(4), SITE(91086), t134918, uint32_t(1)); }); }), ({ const Value t134919 = list4_61075; ({ const Value t134920[] = {Value(function(w9922, "", 1, {}, 2))}; invoke(t134919, NM(4), SITE(91087), t134920, uint32_t(1)); }); }), ({ const Value t134921 = list4_61075; ({ const Value t134922[] = {Value(function(w9923, "", 1, {}, 2))}; invoke(t134921, NM(4), SITE(91088), t134922, uint32_t(1)); }); })})}; invoke(t134913, NM(2799), SITE(91089), t134914, uint32_t(3)); }); });
} }
Value all6_61076 = ({ const Value t134923 = get(out7_61074, NM(396), SITE(91090)); truthy(t134923) ? t134923 : Value(array()); });
(void)({ const Value t134924 = all6_61076; ({ const Value t134925[] = {Value(function(w9924, "", 2, {}, 2))}; invoke(t134924, NM(21), SITE(91091), t134925, uint32_t(1)); }); });
Value V3_61077 = Value(array());
for (Walk t134926(all6_61076); t134926.next();) { Value q2_61085 = t134926.now();
(void)({ const Value t134927 = V3_61077; ({ Arr* t134928 = array(1); spread(t134928, element(q2_61085, 1.0)); const Value t134928r = invoke(t134927, NM(5), SITE(91092), t134928->a, uint32_t(t134928->n)); keep(t134928); t134928r; }); });
}
(void)({ const Value t134929 = null; set(out7_61074, NM(396), t134929, SITE(91093)); t134929; });
if (truthy(lengthOf(V3_61077, SITE(91094)))) {
(void)({ const Value t134933 = ({ const Value t134930 = get(self, NM(75), SITE(91095)); ({ const Value t134931[] = {TX(1964), ({ const Value t134932[] = {V3_61077}; construct(global(NM(624), SITE(91096)), t134932, uint32_t(1)); })}; invoke(t134930, NM(1605), SITE(91097), t134931, uint32_t(2)); }); }); set(out7_61074, NM(868), t134933, SITE(91098)); t134933; });
}
if (truthy(get(out7_61074, NM(2856), SITE(91099)))) {
{
(void)({ const Value t134937 = ({ const Value t134934 = get(self, NM(75), SITE(91100)); ({ const Value t134935[] = {TX(1367), ({ const Value t134936[] = {get(out7_61074, NM(2856), SITE(91101))}; construct(global(NM(624), SITE(91102)), t134936, uint32_t(1)); })}; invoke(t134934, NM(1605), SITE(91103), t134935, uint32_t(2)); }); }); set(out7_61074, NM(2856), t134937, SITE(91104)); t134937; });
}
}
return out7_61074;
}
// back 71171
Value w9949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_61221 = c[0]; Value m3_61222 = c[1]; 
return ({ Obj* t135268 = object(3); copyInto(t135268, p_61221); t135268->put(NM(0), Value(({ Value t135269 = get(p_61221, NM(0), SITE(91329)); (num(t135269) - (num(get(p_61221, NM(304), SITE(91330))) * num(m3_61222))); }))); t135268->put(NM(298), ({ Value t135270 = get(p_61221, NM(298), SITE(91331)); add(t135270, Value((num(get(p_61221, NM(127), SITE(91332))) * num(m3_61222)))); })); Value{t135268}; });
}
// pt 71435
Value f9998(Value x_61525, Value y_61526, Value S37_61519, Value out7_61479) { Globals& G = *now_; 
Value q3_61527 = ({ const Value t136010[] = {x_61525}; call(S37_61519, undefined, t136010, uint32_t(1)); }); Value o_61528 = ({ const Value t136011[] = {q3_61527, Value(G.SHOP_1541)}; call(G.bow2_1486, undefined, t136011, uint32_t(2)); });
return listed({({ Value t136012 = get(q3_61527, NM(0), SITE(92171)); add(t136012, Value((num(get(q3_61527, NM(127), SITE(92172))) * num(o_61528)))); }), add(Value(({ Value t136013 = get(q3_61527, NM(349), SITE(92173)); (num(t136013) - num(get(out7_61479, NM(33), SITE(92174)))); })), y_61526), ({ Value t136014 = get(q3_61527, NM(298), SITE(92175)); add(t136014, Value((num(get(q3_61527, NM(304), SITE(92176))) * num(o_61528)))); })});
}
// function 71474
Value w10007(const Call& c) { (void)c;   const Value st4_61486 = c.fn->held_()[0];  Value K_61552 = c[0]; 
return ({ const Value t136036 = get(get(st4_61486, NM(32), SITE(92199)), NM(287), SITE(92200)); ({ const Value t136037[] = {K_61552}; invoke(t136036, NM(1359), SITE(92201), t136037, uint32_t(1)); }); });
}
// function 73017
Value w10150(const Call& c) { (void)c;     Value e_62660 = c[0]; 
return listed({listed({Value((64.0 + (num(e_62660) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_62660) * 5.0))), Value((-1.0))})});
}
// function 73044
Value w10152(const Call& c) { (void)c;   const double l_62669 = num(c.fn->held_()[0]);  Value __62674 = c[0]; Value e_62675 = c[1]; 
return listed({listed({Value(((-l_62669) + (num(e_62675) * 4.0))), Value(3.6)}), listed({Value(((-l_62669) + (num(e_62675) * 4.0))), Value(5.4)})});
}
// malga 73146
Value w10160(const Call& c) { Globals& G = *now_; (void)c;     Value K_62745 = c[0]; Value i_62746 = c[1]; Value T4_62747 = c[2]; 
Value P14_62748 = f228(K_62745, T4_62747, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t138486 = T4_62747; ({ const Value t138487[] = {Value(1.0)}; invoke(t138486, NM(313), SITE(94086), t138487, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_62749 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t138488 = P14_62748; ({ const Value t138489[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE5_2250, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t138488, NM(169), SITE(94087), t138489, uint32_t(9)); }); });
(void)({ const Value t138490 = P14_62748; ({ const Value t138491[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_62749, Value(false)}; invoke(t138490, NM(259), SITE(94088), t138491, uint32_t(6)); }); });
(void)({ const Value t138492 = P14_62748; ({ const Value t138493[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_62746, NM(296), SITE(94089))}; invoke(t138492, NM(380), SITE(94090), t138493, uint32_t(9)); }); });
(void)({ const Value t138494 = P14_62748; ({ const Value t138495[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t138494, NM(169), SITE(94091), t138495, uint32_t(9)); }); });
(void)({ const Value t138496 = P14_62748; ({ const Value t138497[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_62749}; invoke(t138496, NM(259), SITE(94092), t138497, uint32_t(5)); }); });
(void)({ const Value t138498 = P14_62748; ({ const Value t138499[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_62746, NM(296), SITE(94093)), Value(1.0))}; invoke(t138498, NM(380), SITE(94094), t138499, uint32_t(9)); }); });
(void)({ const Value t138500 = P14_62748; ({ const Value t138501[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_62746, NM(296), SITE(94095)), Value(2.0))}; invoke(t138500, NM(380), SITE(94096), t138501, uint32_t(9)); }); });
(void)({ const Value t138502 = P14_62748; ({ const Value t138503[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t138502, NM(259), SITE(94097), t138503, uint32_t(5)); }); });
(void)({ const Value t138504 = P14_62748; ({ const Value t138505[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t138504, NM(259), SITE(94098), t138505, uint32_t(5)); }); });
(void)({ const Value t138506 = P14_62748; ({ const Value t138507[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t138506, NM(386), SITE(94099), t138507, uint32_t(7)); }); });
(void)({ const Value t138508 = P14_62748; ({ const Value t138509[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_62748, NM(365), SITE(94100)), Value(0.9)}; invoke(t138508, NM(372), SITE(94101), t138509, uint32_t(3)); }); });
(void)({ const Value t138510 = P14_62748; ({ const Value t138511[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t138510, NM(129), SITE(94102), t138511, uint32_t(3)); }); });
{ double e_62750 = 0.0;
for (; (e_62750 < 4.0); (e_62750 = (e_62750 + 1.0))) {
(void)({ const Value t138513 = P14_62748; ({ const Value t138514[] = {Value(((-5.0) + (e_62750 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t138513, NM(259), SITE(94103), t138514, uint32_t(6)); }); });
} }
if (less(get(K_62745, NM(445), SITE(94104)), Value(0.3), 0)) {
(void)({ Value t138516; t138516 = ({ const Value t138517 = K_62745; const Value t138518 = get(t138517, NM(1427), SITE(94105)); if (t138518.none()) goto L138515; ({ const Value t138519[] = {({ Obj* t138520 = object(3); copyInto(t138520, i_62746); t138520->put(NM(298), get(i_62746, NM(298), SITE(94106))); t138520->put(NM(313), get(T4_62747, NM(313), SITE(94107))); Value{t138520}; }), TX(6028), made(SHAPE(869), {Value(5.0)})}; call(t138518, t138517, t138519, uint32_t(3)); }); }); L138515: t138516; });
}
return undefined;
}
// share 74057
Value w10269(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63351 = c.fn->held_()[0]; const Value K_63342 = c.fn->held_()[1];  Value X_63359 = c[0]; 
return Value(({ Value t140192 = ({ const Value t140188[] = {({ const Value t140189[] = {sd_63351, Value(1671.0), Value((num(X_63359) / 640.0))}; call(G.noise_29, undefined, t140189, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_27, undefined, t140188, uint32_t(3)); }); (num(t140192) * num(({ const Value t140190 = get(K_63342, NM(308), SITE(95139)); ({ const Value t140191[] = {X_63359, Value(function(w10270, "", 1, {}, 2))}; invoke(t140190, NM(424), SITE(95140), t140191, uint32_t(2)); }); }))); }));
}
// one3 74586
Value w10322(const Call& c) { (void)c;     Value K_63511 = c[0]; Value q2_63512 = c[1]; Value d_63513 = c[2]; Value o_63514 = c[3]; Value t140352 = c[4]; if (t140352.undef()) t140352 = Value(0.0); Value i_63515 = t140352; 
return ({ const Value t140353 = K_63511; ({ const Value t140354[] = {add(get(q2_63512, NM(283), SITE(95297)), d_63513), get(q2_63512, NM(298), SITE(95298)), ({ Obj* t140355 = object(2); copyInto(t140355, ({ const Value t140356 = K_63511; ({ const Value t140357[] = {add(Value((num(get(q2_63512, NM(302), SITE(95299))) * 3.0)), i_63515)}; invoke(t140356, NM(466), SITE(95300), t140357, uint32_t(1)); }); })); copyInto(t140355, o_63514); Value{t140355}; })}; invoke(t140353, NM(312), SITE(95301), t140354, uint32_t(3)); }); });
}
// milkbench 74855
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value K_63683 = c[0]; Value q2_63684 = c[1]; Value T4_63685 = c[2]; 
Value P14_63686 = f228(K_63683, T4_63685, undefined);
(void)({ const Value t140722 = P14_63686; ({ const Value t140723[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t140722, NM(259), SITE(95507), t140723, uint32_t(5)); }); });
(void)({ const Value t140724 = P14_63686; ({ const Value t140725[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_63686, NM(365), SITE(95508)), Value(1.2)}; invoke(t140724, NM(372), SITE(95509), t140725, uint32_t(3)); }); });
{ double e_63687 = 0.0;
for (; (e_63687 < 3.0); (e_63687 = (e_63687 + 1.0))) {
{
(void)({ const Value t140727 = P14_63686; ({ const Value t140728[] = {Value(((-1.4) + (e_63687 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t140727, NM(381), SITE(95510), t140728, uint32_t(5)); }); });
(void)({ const Value t140729 = P14_63686; ({ const Value t140730[] = {Value(((-1.27) + (e_63687 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t140729, NM(259), SITE(95511), t140730, uint32_t(5)); }); });
}
} }
(void)({ const Value t140731 = P14_63686; ({ const Value t140732[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t140731, NM(259), SITE(95512), t140732, uint32_t(5)); }); });
(void)({ const Value t140733[] = {P14_63686, TX(6849), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board4_2347, undefined, t140733, uint32_t(7)); });
return undefined;
}
// function 75248
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value e_63835 = c[0]; 
return ({ const Value t141040 = ({ const Value t141039[] = {e_63835}; call(G.day3_2351, undefined, t141039, uint32_t(1)); }); !truthy(t141040) ? t141040 : Value(less(get(get(e_63835, NM(309), SITE(95695)), NM(481), SITE(95696)), Value(1300.0), 1)); });
}
// ocotillo 75574
Value w10422(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63994 = c[0]; 
Value m3_63995 = Value(array()); double n3_63996 = 7.0;
{ double i_63997 = 0.0;
for (; (i_63997 < n3_63996); (i_63997 = (i_63997 + 1.0))) {
{
double a2_63998 = ({ double t141381 = ((i_63997 - ((n3_63996 - 1.0) / 2.0)) * 0.19); (t141381 + (0.08 * (num(({ const Value t141380[] = {s2_63994, Value(i_63997)}; call(G.hash_28, undefined, t141380, uint32_t(2)); })) - 0.5))); }); double L2_63999 = (0.74 + (0.26 * num(({ const Value t141382[] = {s2_63994, Value(i_63997), Value(2.0)}; call(G.hash_28, undefined, t141382, uint32_t(3)); })))); double x_64000 = (std::sin(a2_63998) * L2_63999); double y_64001 = (std::cos(a2_63998) * L2_63999);
(void)({ const Value t141383 = m3_63995; ({ const Value t141384[] = {({ const Value t141385[] = {Value(0.0), Value(0.0), Value((x_64000 * 0.5)), Value((y_64001 * 0.56)), Value(0.008)}; call(G.stick2_2377, undefined, t141385, uint32_t(5)); }), ({ const Value t141386[] = {Value((x_64000 * 0.5)), Value((y_64001 * 0.56)), Value(x_64000), Value(y_64001), Value(0.008), Value(0.011)}; call(G.stick2_2377, undefined, t141386, uint32_t(6)); })}; invoke(t141383, NM(5), SITE(95907), t141384, uint32_t(2)); }); });
}
} }
return ({ const Value t141387[] = {m3_63995}; call(G.many2_2375, undefined, t141387, uint32_t(1)); });
}
// headframe 76220
Value w10460(const Call& c) { Globals& G = *now_; (void)c;     Value K_64175 = c[0]; Value i_64176 = c[1]; Value T4_64177 = c[2]; 
const Value t141831 = T4_64177; needObject(t141831); Value r_64178 = get(t141831, NM(313), SITE(96133)); Value P14_64179 = ({ const Value t141832[] = {K_64175, get(T4_64177, NM(300), SITE(96134)), add(get(T4_64177, NM(33), SITE(96135)), Value(1.0)), get(T4_64177, NM(361), SITE(96136)), get(T4_64177, NM(92), SITE(96137)), Value((less(({ const Value t141833[] = {Value(1.0)}; call(r_64178, undefined, t141833, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2369, undefined, t141832, uint32_t(6)); }); Value wood4_64180 = ({ const Value t141834 = T4_64177; ({ const Value t141835[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t141834, NM(366), SITE(96138), t141835, uint32_t(1)); }); }); Value rust2_64181 = ({ const Value t141836 = T4_64177; ({ const Value t141837[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t141836, NM(366), SITE(96139), t141837, uint32_t(1)); }); });
(void)({ const double t141838 = 0.9; set(get(K_64175, NM(127), SITE(96140)), NM(147), Value(t141838), SITE(96141)); t141838; });
for (Walk t141839(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t141839.next();) { const Value t141840 = listOf(t141839.now()); Value a2_64182 = element(t141840, 0.0); Value w_64183 = element(t141840, 1.0); Value h4_64184 = element(t141840, 2.0);
(void)({ const Value t141841 = P14_64179; ({ const Value t141842[] = {listed({listed({Value((num(a2_64182) - (num(w_64183) / 2.0))), Value((-1.0))}), listed({Value((num(a2_64182) - (num(w_64183) * 0.1))), h4_64184}), listed({add(a2_64182, Value((num(w_64183) * 0.12))), Value((num(h4_64184) * 0.96))}), listed({add(a2_64182, Value((num(w_64183) / 2.0))), Value((-1.0))})}), ({ const Value t141843 = T4_64177; ({ const Value t141844[] = {(less(({ const Value t141845[] = {Value(2.0)}; call(r_64178, undefined, t141845, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t141843, NM(366), SITE(96142), t141844, uint32_t(1)); }); })}; invoke(t141841, NM(129), SITE(96143), t141842, uint32_t(2)); }); });
}
(void)({ const Value t141846 = P14_64179; ({ const Value t141847[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t141848 = T4_64177; ({ const Value t141849[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t141848, NM(366), SITE(96144), t141849, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_64177, NM(361), SITE(96145))))))}; invoke(t141846, NM(372), SITE(96146), t141847, uint32_t(3)); }); });
(void)({ const Value t141850 = P14_64179; ({ const Value t141851[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t141850, NM(130), SITE(96147), t141851, uint32_t(5)); }); });
(void)({ const Value t141852 = P14_64179; ({ const Value t141853[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t141852, NM(372), SITE(96148), t141853, uint32_t(1)); }); });
(void)({ const Value t141854 = P14_64179; ({ const Value t141855[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_64180}; invoke(t141854, NM(259), SITE(96149), t141855, uint32_t(5)); }); });
(void)({ const Value t141856 = P14_64179; ({ const Value t141857[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_64181}; invoke(t141856, NM(129), SITE(96150), t141857, uint32_t(2)); }); });
(void)({ const Value t141858 = P14_64179; ({ const Value t141859[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t141858, NM(372), SITE(96151), t141859, uint32_t(1)); }); });
(void)({ const Value t141860 = P14_64179; ({ const Value t141861[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_64181}; invoke(t141860, NM(259), SITE(96152), t141861, uint32_t(5)); }); });
(void)({ const Value t141862 = P14_64179; ({ const Value t141863[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t141864 = T4_64177; ({ const Value t141865[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t141864, NM(366), SITE(96153), t141865, uint32_t(1)); }); })}; invoke(t141862, NM(129), SITE(96154), t141863, uint32_t(2)); }); });
(void)({ const Value t141866 = P14_64179; ({ const Value t141867[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t141868 = T4_64177; ({ const Value t141869[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t141868, NM(366), SITE(96155), t141869, uint32_t(1)); }); })}; invoke(t141866, NM(259), SITE(96156), t141867, uint32_t(5)); }); });
(void)({ const Value t141870 = T4_64177; ({ const Value t141871[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t141870, NM(278), SITE(96157), t141871, uint32_t(3)); }); });
return undefined;
}
// skull 76703
Value w10503(const Call& c) { Globals& G = *now_; (void)c;     Value K_64492 = c[0]; Value q2_64493 = c[1]; Value T4_64494 = c[2]; 
Value P14_64495 = ({ const Value t143002[] = {K_64492, q2_64493, T4_64494}; call(G.at4_2404, undefined, t143002, uint32_t(3)); }); Value bone2_64496 = ({ const Value t143003 = K_64492; ({ const Value t143004[] = {({ const Value t143005 = K_64492; ({ const Value t143006[] = {({ const Value t143007 = get(K_64492, NM(97), SITE(96909)); ({ const Value t143008[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t143007, NM(393), SITE(96910), t143008, uint32_t(1)); }); }), get(get(K_64492, NM(97), SITE(96911)), NM(287), SITE(96912)), Value(0.08)}; invoke(t143005, NM(360), SITE(96913), t143006, uint32_t(3)); }); })}; invoke(t143003, NM(359), SITE(96914), t143004, uint32_t(1)); }); });
(void)({ const Value t143009 = T4_64494; ({ const Value t143010[] = {get(T4_64494, NM(0), SITE(96915)), get(T4_64494, NM(33), SITE(96916)), Value(0.8)}; invoke(t143009, NM(82), SITE(96917), t143010, uint32_t(3)); }); });
(void)({ const Value t143011 = P14_64495; ({ const Value t143012[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t143013 = T4_64494; ({ const Value t143014[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t143013, NM(74), SITE(96918), t143014, uint32_t(1)); }); })}; invoke(t143011, NM(129), SITE(96919), t143012, uint32_t(2)); }); });
(void)({ const Value t143015 = P14_64495; ({ const Value t143016[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_64494, NM(365), SITE(96920)), Value(Jmax(2.6, (0.11 * num(get(T4_64494, NM(361), SITE(96921))))))}; invoke(t143015, NM(372), SITE(96922), t143016, uint32_t(3)); }); });
(void)({ const Value t143017 = P14_64495; ({ const Value t143018[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_64496, Value(Jmax(1.5, (0.075 * num(get(T4_64494, NM(361), SITE(96923))))))}; invoke(t143017, NM(372), SITE(96924), t143018, uint32_t(3)); }); });
(void)({ const Value t143019 = P14_64495; ({ const Value t143020[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_64496}; invoke(t143019, NM(129), SITE(96925), t143020, uint32_t(2)); }); });
(void)({ const Value t143021 = P14_64495; ({ const Value t143022[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t143023 = K_64492; ({ const Value t143024[] = {G.BLACK13_2364, Value(0.8)}; invoke(t143023, NM(359), SITE(96926), t143024, uint32_t(2)); }); })}; invoke(t143021, NM(130), SITE(96927), t143022, uint32_t(4)); }); });
(void)({ const Value t143025 = P14_64495; ({ const Value t143026[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t143027 = K_64492; ({ const Value t143028[] = {G.BLACK13_2364, Value(0.8)}; invoke(t143027, NM(359), SITE(96928), t143028, uint32_t(2)); }); })}; invoke(t143025, NM(130), SITE(96929), t143026, uint32_t(4)); }); });
if (less(({ const Value t143029 = T4_64494; ({ const Value t143030[] = {Value(3.0)}; invoke(t143029, NM(313), SITE(96930), t143030, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t143031(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t143031.next();) { const Value t143032 = listOf(t143031.now()); Value a2_64497 = element(t143032, 0.0); Value b_64498 = element(t143032, 1.0);
{
(void)({ const Value t143033 = P14_64495; ({ const Value t143034[] = {a2_64497, b_64498, Value(0.1), ({ const Value t143035 = T4_64494; ({ const Value t143036[] = {listed({Value(96.0), Value(122.0), Value(74.0)})}; invoke(t143035, NM(74), SITE(96931), t143036, uint32_t(1)); }); }), Value(true)}; invoke(t143033, NM(130), SITE(96932), t143034, uint32_t(5)); }); });
(void)({ const Value t143037 = P14_64495; ({ const Value t143038[] = {a2_64497, add(b_64498, Value(0.1)), Value(0.05), ({ const Value t143039 = T4_64494; ({ const Value t143040[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t143039, NM(74), SITE(96933), t143040, uint32_t(1)); }); })}; invoke(t143037, NM(130), SITE(96934), t143038, uint32_t(4)); }); });
}
}
}
return undefined;
}
// coyote 76732
Value w10509(const Call& c) { Globals& G = *now_; (void)c;     Value K_64514 = c[0]; Value q2_64515 = c[1]; Value T4_64516 = c[2]; 
Value howls_64517 = ({ const Value t143061[] = {K_64514, ({ const Value t143062 = T4_64516; ({ const Value t143063[] = {Value(5.0)}; invoke(t143062, NM(313), SITE(96946), t143063, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2400, undefined, t143061, uint32_t(4)); });
(void)({ const Value t143064[] = {K_64514, howls_64517, Value(function(w10510, "", 0, {K_64514, q2_64515, T4_64516}, 2))}; call(G.shown_2401, undefined, t143064, uint32_t(3)); });
double span6_64518 = 70.0; double t_64519 = Jmod(num(({ double t143067 = (num(get(K_64514, NM(90), SITE(96947))) * 0.055); add(Value(t143067), ({ const Value t143065 = T4_64516; ({ const Value t143066[] = {Value(1.0)}; invoke(t143065, NM(313), SITE(96948), t143066, uint32_t(1)); }); })); })), 1.0); double go4_64520 = ((t_64519 < 0.4) ? ((t_64519 / 0.4) * 0.5) : ((t_64519 < 0.55) ? 0.5 : (0.5 + (((t_64519 - 0.55) / 0.45) * 0.5)))); bool on13_64521 = ((t_64519 < 0.4) || (t_64519 > 0.55)); double dir_64522 = (less(({ const Value t143068 = T4_64516; ({ const Value t143069[] = {Value(2.0)}; invoke(t143068, NM(313), SITE(96949), t143069, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_64523 = add(get(q2_64515, NM(283), SITE(96950)), Value(((dir_64522 * (go4_64520 - 0.5)) * span6_64518)));
(void)({ const Value t143070[] = {K_64514, Value((1.0 - num(howls_64517))), Value(function(w10511, "", 0, {K_64514, X_64523, q2_64515, Value(dir_64522), Value(on13_64521), Value(go4_64520), Value(span6_64518)}, 2))}; call(G.shown_2401, undefined, t143070, uint32_t(3)); });
return undefined;
}
// species 78550
Value w10659(const Call& c) { (void)c;     Value r_65117 = c[0]; 
return (less(r_65117, Value(0.62), 0) ? listed({TX(7186), Value(9.0), Value(18.0)}) : (less(r_65117, Value(0.82), 0) ? listed({TX(1655), Value(12.0), Value(20.0)}) : listed({TX(1711), Value(0.5), Value(1.2)})));
}
// speedrun 79146
Value w10702(const Call& c) { Globals& G = *now_; (void)c;     Value K_65307 = c[0]; Value i_65308 = c[1]; Value T4_65309 = c[2]; 
Value P14_65310 = ({ const Value t144600[] = {K_65307, T4_65309}; call(G.kit3_2511, undefined, t144600, uint32_t(2)); }); Value r_65311 = get(T4_65309, NM(313), SITE(97889));
if (!truthy(({ const Value t144601[] = {K_65307}; call(G.day6_2512, undefined, t144601, uint32_t(1)); }))) {
{
(void)({ const Value t144602 = P14_65310; ({ const Value t144603[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t144602, NM(259), SITE(97890), t144603, uint32_t(5)); }); });
(void)({ const Value t144604 = P14_65310; ({ const Value t144605[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_65308, NM(296), SITE(97891))}; invoke(t144604, NM(380), SITE(97892), t144605, uint32_t(9)); }); });
return undefined;
}
}
double w_65312 = 360.0; double u_65313 = Jmod(num(({ double t144607 = (num(get(K_65307, NM(90), SITE(97893))) * 0.055); add(Value(t144607), ({ const Value t144606[] = {Value(1.0)}; call(r_65311, undefined, t144606, uint32_t(1)); })); })), 1.0); double d_65314 = (less(({ const Value t144608[] = {Value(2.0)}; call(r_65311, undefined, t144608, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_65315 = ((d_65314 * ((u_65313 * 2.0) - 1.0)) * w_65312); double al_65316 = ({ Value t144611 = ({ const Value t144609[] = {Value(u_65313), Value(0.0), Value(0.06)}; call(G.ease_27, undefined, t144609, uint32_t(3)); }); (num(t144611) * (1.0 - num(({ const Value t144610[] = {Value(u_65313), Value(0.94), Value(1.0)}; call(G.ease_27, undefined, t144610, uint32_t(3)); })))); });
(void)({ const Value t144612 = P14_65310; ({ const Value t144613[] = {listed({listed({listed({Value((-w_65312)), Value((-1.2))}), listed({Value(w_65312), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t144612, NM(372), SITE(97894), t144613, uint32_t(3)); }); });
{ double e_65317 = (-5.0);
for (; (e_65317 < 6.0); (e_65317 = (e_65317 + 1.0))) {
{
(void)({ const Value t144615 = P14_65310; ({ const Value t144616[] = {listed({listed({listed({Value((e_65317 * 60.0)), Value((-1.2))}), listed({Value((e_65317 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t144615, NM(372), SITE(97895), t144616, uint32_t(3)); }); });
(void)({ const Value t144617 = P14_65310; ({ const Value t144618[] = {Value((e_65317 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t144617, NM(259), SITE(97896), t144618, uint32_t(6)); }); });
}
} }
{ double e_65318 = 0.0;
for (; (e_65318 < 3.0); (e_65318 = (e_65318 + 1.0))) {
{
double a2_65319 = ((-26.0) + (e_65318 * 9.0));
(void)({ const Value t144620 = P14_65310; ({ const Value t144621[] = {listed({listed({Value(a2_65319), Value(0.0)}), listed({Value(a2_65319), Value(2.4)}), listed({Value((a2_65319 + 3.0)), Value(4.0)}), listed({Value((a2_65319 + 6.0)), Value(2.4)}), listed({Value((a2_65319 + 6.0)), Value(0.0)})}), ({ Value t144622 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t144622, e_65318); })}; invoke(t144620, NM(129), SITE(97897), t144621, uint32_t(2)); }); });
}
} }
(void)({ const Value t144623 = get(K_65307, NM(127), SITE(97898)); const Value t144625 = get(t144623, NM(72), SITE(97899)); const double t144626 = (num(t144625) * al_65316); set(t144623, NM(72), Value(t144626), SITE(97900)); t144626; });
{ double e_65320 = 11.0;
for (; (e_65320 > 0.0); (e_65320 = (e_65320 - 1.0))) {
(void)({ Value t144635 = get(K_65307, NM(127), SITE(97901)); Value t144636 = ({ const Value t144628 = P14_65310; ({ const Value t144629[] = {Value((x_65315 - ((d_65314 * e_65320) * 6.5)))}; invoke(t144628, NM(300), SITE(97902), t144629, uint32_t(1)); }); }); Value t144637 = ({ const Value t144630 = P14_65310; ({ const Value t144631[] = {Value((0.4 + (e_65320 * 0.22)))}; invoke(t144630, NM(367), SITE(97903), t144631, uint32_t(1)); }); }); double t144638 = ({ double t144632 = (0.8 + (e_65320 * 0.34)); (t144632 * num(get(P14_65310, NM(361), SITE(97904)))); }); Value t144639 = ({ const Value t144633 = K_65307; ({ const Value t144634[] = {get(get(K_65307, NM(97), SITE(97905)), NM(287), SITE(97906)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_65307, NM(97), SITE(97907)), NM(389), SITE(97908))))))}; invoke(t144633, NM(360), SITE(97909), t144634, uint32_t(3)); }); }); double t144640 = (0.4 * (1.0 - (e_65320 / 12.0))); f191(t144635, t144636, t144637, t144638, t144639, Value(t144640), Value(e_65320)); });
} }
(void)({ const Value t144641 = P14_65310; ({ const Value t144642[] = {({ const Value t144643 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t144644[] = {Value(function(w10703, "", 1, {Value(x_65315), Value(d_65314)}, 2))}; invoke(t144643, NM(41), SITE(97910), t144644, uint32_t(1)); }); }), ({ Value t144646 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t144646, double(i32((num(({ const Value t144645[] = {Value(3.0)}; call(r_65311, undefined, t144645, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t144641, NM(129), SITE(97911), t144642, uint32_t(2)); }); });
(void)({ const Value t144647 = P14_65310; ({ const Value t144648[] = {({ const Value t144649 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t144650[] = {Value(function(w10704, "", 1, {Value(x_65315), Value(d_65314)}, 2))}; invoke(t144649, NM(41), SITE(97912), t144650, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t144647, NM(129), SITE(97913), t144648, uint32_t(2)); }); });
(void)({ const Value t144651 = get(K_65307, NM(127), SITE(97914)); const Value t144653 = get(t144651, NM(72), SITE(97915)); const double t144654 = (num(t144653) / ({ const double t144655 = al_65316; truthy(t144655) ? t144655 : 1.0; })); set(t144651, NM(72), Value(t144654), SITE(97916)); t144654; });
(void)({ const Value t144656[] = {K_65307, i_65308, Value((num(get(i_65308, NM(298), SITE(97917))) - 1.0)), listed({listed({Value((-40.0)), TX(1297), element(G.PAINT_2521, 2.0)}), listed({Value(14.0), TX(1763), element(G.PAINT_2521, 3.0), Value((-1.0))}), listed({Value(22.0), TX(449), TX(7213), Value(1.0), Value(7.0)})})}; call(G.cars2_2518, undefined, t144656, uint32_t(4)); });
(void)({ const Value t144657[] = {K_65307, i_65308, Value((num(get(i_65308, NM(298), SITE(97918))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(7), {TX(216), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(7), {TX(970), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1665), {TX(208), Value(1.0), Value(2.0)})})})}; call(G.people3_2517, undefined, t144657, uint32_t(4)); });
return undefined;
}
// sternwheeler 79952
Value w10770(const Call& c) { Globals& G = *now_; (void)c;     Value K_65774 = c[0]; Value i_65775 = c[1]; Value T4_65776 = c[2]; 
Value o_65777 = ({ const Value t146022[] = {K_65774, i_65775, T4_65776, Value(2.6), Value(900.0)}; call(G.afloat2_2254, undefined, t146022, uint32_t(5)); });
if (!truthy(o_65777)) {
return undefined;
}
Value P14_65778 = ({ const Value t146023[] = {K_65774, get(o_65777, NM(807), SITE(98768)), made(SHAPE(1616), {get(o_65777, NM(121), SITE(98769)), Value(Jmax(1.0, (1.5 / num(get(o_65777, NM(361), SITE(98770))))))})}; call(G.kit3_2511, undefined, t146023, uint32_t(3)); }); Value W6_65779 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t146024 = P14_65778; ({ const Value t146025[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W6_65779}; invoke(t146024, NM(129), SITE(98771), t146025, uint32_t(2)); }); });
(void)({ const Value t146026 = P14_65778; ({ const Value t146027[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W6_65779}; invoke(t146026, NM(259), SITE(98772), t146027, uint32_t(5)); }); });
(void)({ const Value t146028 = P14_65778; ({ const Value t146029[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W6_65779}; invoke(t146028, NM(259), SITE(98773), t146029, uint32_t(5)); }); });
(void)({ const Value t146030 = P14_65778; ({ const Value t146031[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W6_65779}; invoke(t146030, NM(259), SITE(98774), t146031, uint32_t(5)); }); });
for (Walk t146032(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t146032.next();) { const Value t146033 = listOf(t146032.now()); Value a2_65781 = element(t146033, 0.0); Value b_65782 = element(t146033, 1.0); Value n3_65783 = element(t146033, 2.0);
(void)({ const Value t146034 = P14_65778; ({ const Value t146035[] = {a2_65781, b_65782, n3_65783, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_65775, NM(296), SITE(98775)), n3_65783), made(SHAPE(532), {Value(0.95)})}; invoke(t146034, NM(380), SITE(98776), t146035, uint32_t(10)); }); });
}
for (Walk t146036(listed({Value(4.1), Value(6.5)})); t146036.next();) { Value b_65784 = t146036.now();
(void)({ const Value t146037 = P14_65778; ({ const Value t146038[] = {({ Arr* t146039 = array(3); t146039->push(listed({listed({Value((-16.0)), b_65784}), listed({Value(14.0), b_65784})})); t146039->push(listed({listed({Value((-16.0)), add(b_65784, Value(0.9))}), listed({Value(14.0), add(b_65784, Value(0.9))})})); spread(t146039, ({ const Value t146040 = global(NM(319), SITE(98777)); ({ const Value t146041[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w10771, "", 2, {b_65784}, 2))}; invoke(t146040, NM(320), SITE(98778), t146041, uint32_t(2)); }); })); Value{t146039}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t146037, NM(372), SITE(98779), t146038, uint32_t(3)); }); });
}
for (Walk t146042(listed({Value(1.0), Value(5.0)})); t146042.next();) { Value a2_65787 = t146042.now();
{
(void)({ const Value t146043 = P14_65778; ({ const Value t146044[] = {a2_65787, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t146043, NM(381), SITE(98780), t146044, uint32_t(5)); }); });
(void)({ const Value t146045 = P14_65778; ({ const Value t146046[] = {listed({listed({Value((num(a2_65787) - 0.4)), Value(14.1)}), listed({Value((num(a2_65787) - 0.1)), Value(14.8)}), listed({add(a2_65787, Value(1.2)), Value(14.8)}), listed({add(a2_65787, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t146045, NM(129), SITE(98781), t146046, uint32_t(2)); }); });
}
}
if (less(get(get(K_65774, NM(309), SITE(98782)), NM(293), SITE(98783)), Value(0.5), 0)) {
(void)({ const Value t146047 = P14_65778; ({ const Value t146048[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t146047, NM(386), SITE(98784), t146048, uint32_t(7)); }); });
}
double w_65780 = (num(get(K_65774, NM(90), SITE(98785))) * 1.3);
(void)({ const Value t146049 = P14_65778; ({ const Value t146050[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t146049, NM(130), SITE(98786), t146050, uint32_t(4)); }); });
(void)({ const Value t146051 = P14_65778; ({ const Value t146052[] = {({ const Value t146053 = global(NM(319), SITE(98787)); ({ const Value t146054[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w10772, "", 2, {Value(w_65780)}, 2))}; invoke(t146053, NM(320), SITE(98788), t146054, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t146051, NM(372), SITE(98789), t146052, uint32_t(3)); }); });
{ double e_65790 = 0.0;
for (; (e_65790 < 9.0); (e_65790 = (e_65790 + 1.0))) {
(void)({ const Value t146056 = P14_65778; ({ const Value t146057[] = {Value(((-14.0) + (e_65790 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t146056, NM(383), SITE(98790), t146057, uint32_t(4)); }); });
} }
(void)({ const Value t146058[] = {K_65774, P14_65778, Value((-22.0)), Value(26.0)}; call(G.wake3_2255, undefined, t146058, uint32_t(4)); });
(void)({ const Value t146059[] = {K_65774, P14_65778, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_351, undefined, t146059, uint32_t(5)); });
(void)({ const double t146060 = 1.0; set(get(K_65774, NM(127), SITE(98791)), NM(72), Value(t146060), SITE(98792)); t146060; });
return undefined;
}
// function 80416
Value w10818(const Call& c) { (void)c;     Value a2_66080 = c[0]; 
return listed({listed({a2_66080, Value(0.0)}), listed({a2_66080, Value(2.7)})});
}
// one4 80523
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value K_66135 = c[0]; Value q2_66136 = c[1]; Value d_66137 = c[2]; Value o_66138 = c[3]; Value t147036 = c[4]; if (t147036.undef()) t147036 = Value(0.0); Value i_66139 = t147036; 
if (equal(get(o_66138, NM(94), SITE(99356)), TX(877))) {
(void)({ const Value t147037[] = {K_66135, add(get(q2_66136, NM(283), SITE(99357)), d_66137), get(q2_66136, NM(298), SITE(99358)), ({ const Value t147038 = get(o_66138, NM(121), SITE(99359)); truthy(t147038) ? t147038 : Value(1.0); }), add(get(q2_66136, NM(302), SITE(99360)), i_66139)}; call(G.chair_2531, undefined, t147037, uint32_t(5)); });
}
(void)({ const Value t147039 = K_66135; ({ const Value t147040[] = {add(get(q2_66136, NM(283), SITE(99361)), d_66137), get(q2_66136, NM(298), SITE(99362)), ({ Obj* t147041 = object(2); copyInto(t147041, ({ const Value t147042 = K_66135; ({ const Value t147043[] = {add(Value((num(get(q2_66136, NM(302), SITE(99363))) * 3.0)), i_66139)}; invoke(t147042, NM(466), SITE(99364), t147043, uint32_t(1)); }); })); copyInto(t147041, o_66138); Value{t147041}; })}; invoke(t147039, NM(312), SITE(99365), t147040, uint32_t(3)); }); });
return undefined;
}
// jetwatchers 81313
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value K_66659 = c[0]; Value q2_66660 = c[1]; Value T4_66661 = c[2]; 
Value P14_66662 = f228(K_66659, T4_66661, undefined);
(void)({ const Value t148247[] = {K_66659, q2_66660, Value((-5.0)), TX(449), Value(7.0), TX(6633)}; call(G.lying_2542, undefined, t148247, uint32_t(6)); });
(void)({ const Value t148248 = P14_66662; ({ const Value t148249[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_66662, NM(365), SITE(100135)), Value(1.0)}; invoke(t148248, NM(372), SITE(100136), t148249, uint32_t(3)); }); });
(void)({ const Value t148250 = P14_66662; ({ const Value t148251[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t148250, NM(373), SITE(100137), t148251, uint32_t(6)); }); });
(void)({ const Value t148252[] = {K_66659, q2_66660, Value(0.8), made(SHAPE(1678), {Value(1.0), TX(640), Value(1.0)})}; call(G.one4_2537, undefined, t148252, uint32_t(4)); });
(void)({ const Value t148253[] = {K_66659, q2_66660, Value(3.6), made(SHAPE(177), {Value(1.0), TX(639)}), Value(1.0)}; call(G.one4_2537, undefined, t148253, uint32_t(5)); });
(void)({ const Value t148254[] = {K_66659, q2_66660, Value(5.0), made(SHAPE(1209), {Value(1.0), TX(877)}), Value(2.0)}; call(G.one4_2537, undefined, t148254, uint32_t(5)); });
return undefined;
}
// bulbs 81776
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value K_66966 = c[0]; Value P14_66967 = c[1]; Value a2_66968 = c[2]; Value b_66969 = c[3]; Value d_66970 = c[4]; Value e_66971 = c[5]; Value n3_66972 = c[6]; Value t149012 = c[7]; if (t149012.undef()) t149012 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_66973 = t149012; Value t149013 = c[8]; if (t149013.undef()) t149013 = Value(1.6); Value r_66974 = t149013; Value t149014 = c[9]; if (t149014.undef()) t149014 = Value(2.4); Value v_66975 = t149014; 
if (less(get(get(K_66966, NM(97), SITE(100632)), NM(79), SITE(100633)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t149015[] = {K_66966, P14_66967, Value(function(w10984, "", 2, {n3_66972, a2_66968, d_66970, b_66969, e_66971, v_66975, r_66974, q2_66973}, 2))}; call(G.alive_1389, undefined, t149015, uint32_t(3)); });
return undefined;
}
// function 81998
Value w11001(const Call& c) { Globals& G = *now_; (void)c;   const double s2_67110 = num(c.fn->held_()[0]);  Value u_67114 = c[0]; 
return listed({Value((s2_67110 * ({ Value t149449 = f10998((num(u_67114) * 56.0)); (num(t149449) - num(({ const Value t149448[] = {Value(11.0), Value(7.0), u_67114}; call(G.mix_25, undefined, t149448, uint32_t(3)); }))); }))), Value(({ double t149450 = (num(u_67114) * 56.0); (t149450 - (truthy(u_67114) ? 0.0 : 8.0)); }))});
}
// at11 82076
Value f11007(double a2_67160, double b_67161, Value u_67162, double vx_67152, double vy_67153) { Globals& G = *now_; 
return listed({({ const Value t149702[] = {Value(a2_67160), Value(vx_67152), u_67162}; call(G.mix_25, undefined, t149702, uint32_t(3)); }), ({ const Value t149703[] = {Value(b_67161), Value(vy_67153), u_67162}; call(G.mix_25, undefined, t149703, uint32_t(3)); })});
}
// quiver 83264
Value w11118(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150513[] = {Value(5.0), G.quiver_2608}; call(G.set6_2586, undefined, t150513, uint32_t(2)); });
}
// shirtOf 83538
Value w11138(const Call& c) { Globals& G = *now_; (void)c;     Value K_67761 = c[0]; Value i_67762 = c[1]; 
return ({ Value t150665 = G.CLOTH4_2632; element(t150665, double(i32((num(({ const Value t150664[] = {i_67762, Value(501.0)}; call(G.hash_28, undefined, t150664, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// parasol 83575
Value w11145(const Call& c) { Globals& G = *now_; (void)c;     Value K_67793 = c[0]; Value P14_67794 = c[1]; Value x_67795 = c[2]; Value col_67796 = c[3]; 
(void)({ const Value t150692 = P14_67794; ({ const Value t150693[] = {listed({listed({listed({x_67795, Value(0.0)}), listed({x_67795, Value(2.2)})})}), get(K_67793, NM(365), SITE(101505)), Value(1.2)}; invoke(t150692, NM(372), SITE(101506), t150693, uint32_t(3)); }); });
(void)({ const Value t150694 = P14_67794; ({ const Value t150695[] = {listed({listed({Value((num(x_67795) - 1.2)), Value(1.9)}), listed({Value((num(x_67795) - 0.7)), Value(2.3)}), listed({x_67795, Value(2.45)}), listed({add(x_67795, Value(0.7)), Value(2.3)}), listed({add(x_67795, Value(1.2)), Value(1.9)})}), col_67796}; invoke(t150694, NM(129), SITE(101507), t150695, uint32_t(2)); }); });
(void)({ const Value t150696 = P14_67794; ({ const Value t150697[] = {listed({listed({Value((num(x_67795) - 0.4)), Value(1.92)}), listed({Value((num(x_67795) - 0.25)), Value(2.38)}), listed({x_67795, Value(2.45)}), listed({add(x_67795, Value(0.25)), Value(2.38)}), listed({add(x_67795, Value(0.4)), Value(1.92)})}), ({ const Value t150698 = K_67793; ({ const Value t150699[] = {G.WHITE22_2618, Value(0.55)}; invoke(t150698, NM(359), SITE(101508), t150699, uint32_t(2)); }); }), Value(false)}; invoke(t150696, NM(129), SITE(101509), t150697, uint32_t(3)); }); });
return undefined;
}
// ripple 84215
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_68304 = c[0]; Value x_68305 = c[1]; Value y_68306 = c[2]; Value w_68307 = c[3]; Value t152007 = c[4]; if (t152007.undef()) t152007 = Value(3.0); Value n3_68308 = t152007; 
const Value t152008 = K_68304; needObject(t152008); Value c2_68309 = get(t152008, NM(127), SITE(102333));
(void)({ const Value t152011 = ({ const Value t152009 = K_68304; ({ const Value t152010[] = {G.WHITE22_2618, Value((0.35 * (0.3 + (0.7 * num(get(get(K_68304, NM(97), SITE(102334)), NM(389), SITE(102335)))))))}; invoke(t152009, NM(359), SITE(102336), t152010, uint32_t(2)); }); }); set(c2_68309, NM(146), t152011, SITE(102337)); t152011; });
(void)({ const double t152012 = 0.8; set(c2_68309, NM(147), Value(t152012), SITE(102338)); t152012; });
(void)({ const Value t152013 = c2_68309; invoke(t152013, NM(148), SITE(102339), nullptr, uint32_t(0)); });
{ double e_68310 = 0.0;
for (; less(Value(e_68310), n3_68308, 0); (e_68310 = (e_68310 + 1.0))) {
{
Value u_68311 = ({ Value t152015 = get(K_68304, NM(90), SITE(102340)); f22(t152015, 0.3, e_68310, n3_68308, undefined); });
(void)({ const Value t152016 = c2_68309; ({ const Value t152017[] = {Value((num(x_68305) - (num(w_68307) * num(add(Value(0.6), u_68311))))), add(y_68306, Value((num(u_68311) * 3.0)))}; invoke(t152016, NM(149), SITE(102341), t152017, uint32_t(2)); }); });
(void)({ const Value t152018 = c2_68309; ({ const Value t152019[] = {add(x_68305, Value((num(w_68307) * num(add(Value(0.6), u_68311))))), add(y_68306, Value((num(u_68311) * 3.0)))}; invoke(t152018, NM(62), SITE(102342), t152019, uint32_t(2)); }); });
}
} }
(void)({ const Value t152020 = c2_68309; invoke(t152020, NM(150), SITE(102343), nullptr, uint32_t(0)); });
return undefined;
}
// function 85434
Value w11361(const Call& c) { (void)c;   const Value K2_68890 = c.fn->held_()[0]; const Value n3_68886 = c.fn->held_()[1]; const Value X_68887 = c.fn->held_()[2]; const Value z_68888 = c.fn->held_()[3]; const Value o_68889 = c.fn->held_()[4];   
return ({ const Value t153871 = K2_68890; ({ const Value t153872[] = {n3_68886, X_68887, z_68888, o_68889}; invoke(t153871, NM(923), SITE(103622), t153872, uint32_t(4)); }); });
}
// function 85435
Value w11362(const Call& c) { (void)c;   const Value K_68873 = c.fn->held_()[0];  Value key7_68891 = c[0]; Value x_68892 = c[1]; Value y_68893 = c[2]; Value m3_68894 = c[3]; Value box10_68895 = c[4]; Value paint4_68896 = c[5]; Value mk_68897 = c[6]; 
return ({ const Value t153873 = K_68873; ({ const Value t153874[] = {key7_68891, x_68892, y_68893, m3_68894, box10_68895, Value(function(w11363, "", 2, {paint4_68896}, 2)), mk_68897}; invoke(t153873, NM(108), SITE(103623), t153874, uint32_t(7)); }); });
}
// oilpalm 86124
Value w11447(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154722[] = {Value(6.0), ({ const Value t154723[] = {G.oilpalm_2710}; call(G.mid3_1591, undefined, t154723, uint32_t(1)); })}; call(G.set3_1574, undefined, t154722, uint32_t(2)); });
}
// function 87226
Value w11502(const Call& c) { (void)c;     Value __69613 = c[0]; Value e_69614 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_69614) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_69614) * 2.92))), Value(2.6)})});
}
// tinlake 87284
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value K_69648 = c[0]; Value i_69649 = c[1]; Value T4_69650 = c[2]; 
const Value t156159 = K_69648; needObject(t156159); Value c2_69651 = get(t156159, NM(127), SITE(104923)); Value L2_69652 = get(t156159, NM(97), SITE(104924)); Value css11_69653 = get(t156159, NM(359), SITE(104925)); Value mixc12_69654 = get(t156159, NM(360), SITE(104926)); const Value t156160 = T4_69650; needObject(t156160); Value r_69655 = get(t156160, NM(313), SITE(104927)); Value X_69656 = get(i_69649, NM(283), SITE(104928)); double zf_69657 = 118.0; double zn_69658 = 57.0; Value H5_69659 = ({ const Value t156161 = get(K_69648, NM(287), SITE(104929)); ({ const Value t156162[] = {X_69656, Value(72.0)}; invoke(t156161, NM(6), SITE(104930), t156162, uint32_t(2)); }); }); Value sd_69660 = get(get(K_69648, NM(308), SITE(104931)), NM(296), SITE(104932)); Value pale2_69663 = ({ const Value t156163 = T4_69650; ({ const Value t156164[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t156163, NM(366), SITE(104933), t156164, uint32_t(1)); }); }); Value y02_69664 = element(f11511(0.0, Value(zf_69657), K_69648, X_69656, H5_69659), 1.0); Value y12_69665 = element(f11511(0.0, Value(zn_69658), K_69648, X_69656, H5_69659), 1.0); double m3_69666 = ({ Value t156165 = get(K_69648, NM(101), SITE(104934)); (num(t156165) / num(add(Value(zf_69657), get(K_69648, NM(409), SITE(104935))))); });
{
Value Q_69682 = ({ const Value t156166[] = {K_69648, ({ const Value t156167 = K_69648; ({ const Value t156168[] = {X_69656, Value(zf_69657)}; invoke(t156167, NM(419), SITE(104936), t156168, uint32_t(2)); }); }), y02_69664, Value(m3_69666), get(T4_69650, NM(92), SITE(104937))}; call(G.pen3_1566, undefined, t156166, uint32_t(5)); });
(void)({ const double t156169 = 0.8; set(c2_69651, NM(147), Value(t156169), SITE(104938)); t156169; });
for (Walk t156170(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t156170.next();) { const Value t156171 = listOf(t156170.now()); Value a2_69683 = element(t156171, 0.0); Value w_69684 = element(t156171, 1.0); Value h4_69685 = element(t156171, 2.0);
{
double h1_69686 = (num(h4_69685) * (0.7 + (0.5 * num(({ const Value t156172[] = {add(a2_69683, Value(90.0))}; call(r_69655, undefined, t156172, uint32_t(1)); })))));
(void)({ const Value t156173 = Q_69682; ({ const Value t156174[] = {listed({listed({Value((num(a2_69683) - num(w_69684))), Value((-1.0))}), listed({Value((num(a2_69683) - (num(w_69684) * 0.3))), Value((h1_69686 * 0.8))}), listed({a2_69683, Value(h1_69686)}), listed({add(a2_69683, Value((num(w_69684) * 0.4))), Value((h1_69686 * 0.7))}), listed({add(a2_69683, w_69684), Value((-1.0))})}), pale2_69663}; invoke(t156173, NM(129), SITE(104939), t156174, uint32_t(2)); }); });
(void)({ const Value t156175 = Q_69682; ({ const Value t156176[] = {listed({listed({a2_69683, Value(h1_69686)}), listed({add(a2_69683, Value((num(w_69684) * 0.4))), Value((h1_69686 * 0.7))}), listed({add(a2_69683, w_69684), Value((-1.0))}), listed({add(a2_69683, Value((num(w_69684) * 0.3))), Value((-1.0))}), listed({add(a2_69683, Value((num(w_69684) * 0.16))), Value((h1_69686 * 0.5))})}), ({ const Value t156177[] = {K_69648, Value(0.1)}; call(G.shade6_2705, undefined, t156177, uint32_t(2)); }), Value(false)}; invoke(t156175, NM(129), SITE(104940), t156176, uint32_t(3)); }); });
(void)({ const Value t156178 = Q_69682; ({ const Value t156179[] = {listed({listed({listed({Value((num(a2_69683) - (num(w_69684) * 0.2))), Value((h1_69686 * 0.7))}), listed({Value((num(a2_69683) - (num(w_69684) * 0.4))), Value((h1_69686 * 0.2))})}), listed({listed({add(a2_69683, Value((num(w_69684) * 0.1))), Value((h1_69686 * 0.75))}), listed({a2_69683, Value((h1_69686 * 0.25))})})}), ({ const Value t156180[] = {K_69648, Value(0.16)}; call(G.shade6_2705, undefined, t156180, uint32_t(2)); }), Value(0.7)}; invoke(t156178, NM(372), SITE(104941), t156179, uint32_t(3)); }); });
}
}
}
(void)f11512(1.1, c2_69651, sd_69660, i_69649, zn_69658, zf_69657, K_69648, X_69656, H5_69659);
(void)({ const Value t156181 = pale2_69663; set(c2_69651, NM(49), t156181, SITE(104942)); t156181; });
(void)({ const Value t156182 = c2_69651; invoke(t156182, NM(74), SITE(104943), nullptr, uint32_t(0)); });
(void)f11512(1.0, c2_69651, sd_69660, i_69649, zn_69658, zf_69657, K_69648, X_69656, H5_69659);
Value g_69667 = ({ const Value t156183 = c2_69651; ({ const Value t156184[] = {Value(0.0), y02_69664, Value(0.0), y12_69665}; invoke(t156183, NM(66), SITE(104944), t156184, uint32_t(4)); }); }); Value deep4_69668 = ({ const Value t156185[] = {({ const Value t156186 = L2_69652; ({ const Value t156187[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t156186, NM(393), SITE(104945), t156187, uint32_t(1)); }); }), get(L2_69652, NM(287), SITE(104946)), Value((0.1 + (0.6 * (1.0 - num(get(L2_69652, NM(389), SITE(104947)))))))}; call(mixc12_69654, undefined, t156185, uint32_t(3)); });
(void)({ const Value t156188 = g_69667; ({ const Value t156189[] = {Value(0.0), ({ const Value t156190[] = {({ const Value t156191[] = {deep4_69668, get(L2_69652, NM(399), SITE(104948)), Value(0.4)}; call(mixc12_69654, undefined, t156191, uint32_t(3)); })}; call(css11_69653, undefined, t156190, uint32_t(1)); })}; invoke(t156188, NM(68), SITE(104949), t156189, uint32_t(2)); }); });
(void)({ const Value t156192 = g_69667; ({ const Value t156193[] = {Value(1.0), ({ const Value t156194[] = {deep4_69668}; call(css11_69653, undefined, t156194, uint32_t(1)); })}; invoke(t156192, NM(68), SITE(104950), t156193, uint32_t(2)); }); });
(void)({ const Value t156195 = g_69667; set(c2_69651, NM(49), t156195, SITE(104951)); t156195; });
(void)({ const Value t156196 = c2_69651; invoke(t156196, NM(74), SITE(104952), nullptr, uint32_t(0)); });
(void)({ const Value t156198 = ({ const Value t156197[] = {get(K_69648, NM(92), SITE(104953)), Value(0.4)}; call(css11_69653, undefined, t156197, uint32_t(2)); }); set(c2_69651, NM(146), t156198, SITE(104954)); t156198; });
(void)({ const Value t156199 = c2_69651; invoke(t156199, NM(150), SITE(104955), nullptr, uint32_t(0)); });
{ double e_69687 = 0.0;
for (; (e_69687 < 14.0); (e_69687 = (e_69687 + 1.0))) {
{
const Value t156205 = listOf(({ double t156204 = ((num(({ const Value t156201[] = {Value(e_69687)}; call(r_69655, undefined, t156201, uint32_t(1)); })) - 0.5) * 80.0); f11511(t156204, ({ const Value t156202[] = {Value((zn_69658 + 9.0)), Value((zf_69657 - 16.0)), ({ const Value t156203[] = {Value((e_69687 + 10.0))}; call(r_69655, undefined, t156203, uint32_t(1)); })}; call(G.mix_25, undefined, t156202, uint32_t(3)); }), K_69648, X_69656, H5_69659); })); Value px4_69688 = element(t156205, 0.0); Value py3_69689 = element(t156205, 1.0);
(void)({ const Value t156208 = ({ const Value t156206[] = {({ const Value t156207[] = {get(L2_69652, NM(92), SITE(104956)), G.WHITE24_2700, Value((0.5 * num(get(L2_69652, NM(389), SITE(104957)))))}; call(mixc12_69654, undefined, t156207, uint32_t(3)); }), Value(0.34)}; call(css11_69653, undefined, t156206, uint32_t(2)); }); set(c2_69651, NM(49), t156208, SITE(104958)); t156208; });
(void)({ const Value t156209 = c2_69651; ({ const Value t156210[] = {add(px4_69688, Value((2.0 * std::sin(({ double t156211 = (num(get(K_69648, NM(90), SITE(104959))) * 0.6); (t156211 + e_69687); }))))), py3_69689, Value((6.0 + (9.0 * num(({ const Value t156212[] = {Value((e_69687 + 20.0))}; call(r_69655, undefined, t156212, uint32_t(1)); }))))), Value(0.9)}; invoke(t156209, NM(73), SITE(104960), t156210, uint32_t(4)); }); });
}
} }
double zz_69669 = 84.0; const Value t156214 = listOf(f11511(((num(({ const Value t156213[] = {Value(30.0)}; call(r_69655, undefined, t156213, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_69669), K_69648, X_69656, H5_69659)); Value px3_69670 = element(t156214, 0.0); Value py2_69671 = element(t156214, 1.0); Value P14_69672 = ({ const Value t156215[] = {K_69648, px3_69670, py2_69671, Value(({ Value t156216 = get(K_69648, NM(101), SITE(104961)); (num(t156216) / num(add(Value(zz_69669), get(K_69648, NM(409), SITE(104962))))); })), get(T4_69650, NM(92), SITE(104963)), Value((less(({ const Value t156217[] = {Value(31.0)}; call(r_69655, undefined, t156217, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t156215, uint32_t(6)); }); Value rust2_69673 = ({ const Value t156218 = T4_69650; ({ const Value t156219[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t156218, NM(366), SITE(104964), t156219, uint32_t(1)); }); });
(void)({ const Value t156220[] = {K_69648, px3_69670, py2_69671, Value((10.0 * num(get(P14_69672, NM(361), SITE(104965))))), Value((1.6 * num(get(P14_69672, NM(361), SITE(104966)))))}; call(G.mirrorOf_1613, undefined, t156220, uint32_t(5)); });
(void)({ const Value t156221 = P14_69672; ({ const Value t156222[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_69673}; invoke(t156221, NM(259), SITE(104967), t156222, uint32_t(5)); }); });
(void)({ const Value t156223 = P14_69672; ({ const Value t156224[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t156225 = T4_69650; ({ const Value t156226[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t156225, NM(366), SITE(104968), t156226, uint32_t(1)); }); })}; invoke(t156223, NM(259), SITE(104969), t156224, uint32_t(5)); }); });
(void)({ const Value t156227 = P14_69672; ({ const Value t156228[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_69673}; invoke(t156227, NM(129), SITE(104970), t156228, uint32_t(2)); }); });
(void)({ const Value t156229 = P14_69672; ({ const Value t156230[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_69673, Value(Jmax(1.1, (0.36 * num(get(P14_69672, NM(361), SITE(104971))))))}; invoke(t156229, NM(372), SITE(104972), t156230, uint32_t(3)); }); });
{ double e_69690 = 0.0;
for (; (e_69690 < 4.0); (e_69690 = (e_69690 + 1.0))) {
(void)({ const Value t156232 = P14_69672; ({ const Value t156233[] = {Value(((-5.0) + (e_69690 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t156234[] = {K_69648, Value(0.5)}; call(G.shade6_2705, undefined, t156234, uint32_t(2)); }), Value(false)}; invoke(t156232, NM(259), SITE(104973), t156233, uint32_t(6)); }); });
} }
if (less(get(L2_69652, NM(79), SITE(104974)), Value(0.01), 1)) {
(void)({ const Value t156235[] = {K_69648, P14_69672, listed({listed({Value(0.0), Value(6.0)})}), G.WARM16_2701, Value(0.7), Value(2.0)}; call(G.lampRow_1616, undefined, t156235, uint32_t(6)); });
}
return undefined;
}
// lanternshop 87477
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value K_69797 = c[0]; Value q2_69798 = c[1]; Value T4_69799 = c[2]; 
Value P14_69800 = ({ const Value t156585[] = {K_69797, get(T4_69799, NM(0), SITE(105167)), get(T4_69799, NM(33), SITE(105168)), get(T4_69799, NM(361), SITE(105169)), get(T4_69799, NM(365), SITE(105170))}; call(G.pen3_1566, undefined, t156585, uint32_t(5)); }); Value f3_69801 = get(T4_69799, NM(74), SITE(105171));
(void)({ const double t156586 = 0.9; set(get(K_69797, NM(127), SITE(105172)), NM(147), Value(t156586), SITE(105173)); t156586; });
(void)({ const Value t156587 = T4_69799; ({ const Value t156588[] = {get(T4_69799, NM(0), SITE(105174)), get(T4_69799, NM(33), SITE(105175)), Value(3.0)}; invoke(t156587, NM(82), SITE(105176), t156588, uint32_t(3)); }); });
(void)({ const Value t156589 = P14_69800; ({ const Value t156590[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t156591[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_69801, undefined, t156591, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_69799, NM(361), SITE(105177))))))}; invoke(t156589, NM(372), SITE(105178), t156590, uint32_t(3)); }); });
{ double e_69802 = 0.0;
for (; (e_69802 < 14.0); (e_69802 = (e_69802 + 1.0))) {
{
double a2_69803 = ((-2.6) + (Jmod(e_69802, 7.0) * 0.86)); double b_69804 = ((e_69802 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t156593[] = {K_69797, P14_69800, Value(a2_69803), Value(b_69804), ({ Value t156596 = G.NEON2_1561; element(t156596, ({ Value t156595 = G.SILK_2722; element(t156595, Jmod(double(i32(num(({ double t156594 = (e_69802 * 5.0); add(Value(t156594), get(q2_69798, NM(302), SITE(105179))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t156597 = T4_69799; ({ const Value t156598[] = {Value(e_69802)}; invoke(t156597, NM(313), SITE(105180), t156598, uint32_t(1)); }); })))))}; call(G.silk_2724, undefined, t156593, uint32_t(6)); });
}
} }
(void)({ const Value t156599 = K_69797; ({ const Value t156600[] = {Value((num(get(q2_69798, NM(283), SITE(105181))) - 0.9)), Value((num(get(q2_69798, NM(298), SITE(105182))) - 0.3)), ({ Obj* t156601 = object(3); copyInto(t156601, ({ const Value t156602 = K_69797; ({ const Value t156603[] = {get(q2_69798, NM(302), SITE(105183))}; invoke(t156602, NM(466), SITE(105184), t156603, uint32_t(1)); }); })); t156601->put(NM(94), TX(877)); t156601->put(NM(121), Value(1.0)); Value{t156601}; })}; invoke(t156599, NM(312), SITE(105185), t156600, uint32_t(3)); }); });
(void)({ const Value t156604 = K_69797; ({ const Value t156605[] = {add(get(q2_69798, NM(283), SITE(105186)), Value(1.2)), Value((num(get(q2_69798, NM(298), SITE(105187))) - 0.3)), ({ Obj* t156606 = object(3); copyInto(t156606, ({ const Value t156607 = K_69797; ({ const Value t156608[] = {add(get(q2_69798, NM(302), SITE(105188)), Value(1.0))}; invoke(t156607, NM(466), SITE(105189), t156608, uint32_t(1)); }); })); t156606->put(NM(94), TX(877)); t156606->put(NM(121), Value((-1.0))); Value{t156606}; })}; invoke(t156604, NM(312), SITE(105190), t156605, uint32_t(3)); }); });
(void)({ const Value t156609[] = {K_69797, P14_69800, Value(0.15), Value(0.7), ({ Value t156611 = G.NEON2_1561; element(t156611, ({ Value t156610 = G.SILK_2722; element(t156610, Jmod(double(i32(num(get(q2_69798, NM(302), SITE(105191)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2724, undefined, t156609, uint32_t(6)); });
return undefined;
}
// function 87893
Value w11566(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70090 = c.fn->held_()[0]; const double G14_70092 = num(c.fn->held_()[1]);  Value j_70095 = c[0]; 
return listed({Value((num(({ Value t157345 = add(j_70095, Value(0.5)); add(t157345, Value((0.3 * (num(({ const Value t157344[] = {sd_70090, Value(2511.0), j_70095}; call(G.hash_28, undefined, t157344, uint32_t(3)); })) - 0.5)))); })) * G14_70092)), Value((2500.0 + (1300.0 * num(({ const Value t157346[] = {sd_70090, Value(2512.0), j_70095}; call(G.hash_28, undefined, t157346, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t157347[] = {sd_70090, Value(2513.0), j_70095}; call(G.hash_28, undefined, t157347, uint32_t(3)); })))))});
}
// seafort 88855
Value w11628(const Call& c) { Globals& G = *now_; (void)c;     Value K_70564 = c[0]; Value i_70565 = c[1]; Value T4_70566 = c[2]; 
Value P14_70567 = ({ const Value t158762[] = {K_70564, i_70565, T4_70566}; call(G.PT2_2743, undefined, t158762, uint32_t(3)); }); Value st4_70568 = ({ const Value t158763 = T4_70566; ({ const Value t158764[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t158763, NM(366), SITE(106456), t158764, uint32_t(1)); }); }); Value dk_70569 = ({ const Value t158765 = T4_70566; ({ const Value t158766[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t158765, NM(366), SITE(106457), t158766, uint32_t(1)); }); });
(void)({ const Value t158767 = P14_70567; ({ const Value t158768[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_70568}; invoke(t158767, NM(259), SITE(106458), t158768, uint32_t(5)); }); });

(void)f11629((-26.0), Value(26.0), Value(9.0), st4_70568, P14_70567);
for (Walk t158769(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t158769.next();) { const Value t158770 = listOf(t158769.now()); Value a2_70576 = element(t158770, 0.0); Value w_70577 = element(t158770, 1.0); Value h4_70578 = element(t158770, 2.0);
{
(void)({ const Value t158771 = P14_70567; ({ const Value t158772[] = {listed({listed({Value(((num(a2_70576) - num(w_70577)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_70576) - num(w_70577))), h4_70578}), listed({add(a2_70576, w_70577), h4_70578}), listed({add(add(a2_70576, w_70577), Value(0.5)), Value((-1.4))})}), dk_70569}; invoke(t158771, NM(129), SITE(106459), t158772, uint32_t(2)); }); });
(void)({ double t158773 = (num(a2_70576) - num(w_70577)); f11629(t158773, add(a2_70576, w_70577), h4_70578, dk_70569, P14_70567); });
(void)({ const Value t158774 = P14_70567; ({ const Value t158775[] = {Value((num(a2_70576) - 0.3)), Value((num(h4_70578) * 0.6)), Value(0.6), Value(1.4), ({ const Value t158776[] = {K_70564, Value(0.5)}; call(G.shade7_2744, undefined, t158776, uint32_t(2)); })}; invoke(t158774, NM(259), SITE(106460), t158775, uint32_t(5)); }); });
}
}
(void)({ const Value t158777 = P14_70567; ({ const Value t158778[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t158779 = T4_70566; ({ const Value t158780[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t158779, NM(366), SITE(106461), t158780, uint32_t(1)); }); })}; invoke(t158777, NM(596), SITE(106462), t158778, uint32_t(2)); }); });
(void)({ const Value t158781 = P14_70567; ({ const Value t158782[] = {({ const Value t158783[] = {get(i_70565, NM(296), SITE(106463)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob_1580, undefined, t158783, uint32_t(7)); }), ({ const Value t158784 = T4_70566; ({ const Value t158785[] = {listed({Value(96.0), Value(122.0), Value(66.0)})}; invoke(t158784, NM(366), SITE(106464), t158785, uint32_t(1)); }); }), Value(false)}; invoke(t158781, NM(129), SITE(106465), t158782, uint32_t(3)); }); });
if (less(get(get(K_70564, NM(97), SITE(106466)), NM(79), SITE(106467)), Value(0.01), 1)) {
(void)({ const Value t158786[] = {K_70564, P14_70567, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2741, Value(1.0), Value(3.4)}; call(G.lampRow_1616, undefined, t158786, uint32_t(6)); });
}
for (Walk t158787(listed({Value((-17.0)), Value(12.0)})); t158787.next();) { Value a2_70579 = t158787.now();
(void)({ Value t158790 = add(get(i_70565, NM(283), SITE(106468)), a2_70579); double t158791 = (num(get(i_70565, NM(298), SITE(106469))) - 0.3); double t158792 = double(i32(num(a2_70579)) & i32(7.0)); Value t158793 = get(T4_70566, NM(366), SITE(106470)); Value t158794 = ({ 0.0; undefined; }); f3420(K_70564, TX(2137), t158790, Value(t158791), Value(9.0), Value(t158792), t158793, t158794, ({ const Value t158788 = P14_70567; ({ const Value t158789[] = {Value(0.0)}; invoke(t158788, NM(367), SITE(106471), t158789, uint32_t(1)); }); })); });
}
return undefined;
}
// bootdancers 89234
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K_70844 = c[0]; Value q2_70845 = c[1]; Value T4_70846 = c[2]; 
double w_70847 = (num(get(K_70844, NM(90), SITE(106993))) * 5.0);
{ double j_70848 = 0.0;
for (; (j_70848 < 5.0); (j_70848 = (j_70848 + 1.0))) {
{
Value X_70849 = ({ Value t159561 = get(q2_70845, NM(283), SITE(106994)); add(t159561, Value(((j_70848 - 2.0) * 1.3))); }); double up6_70850 = (Jmax(0.0, std::sin((w_70847 + ((truthy(double(i32(j_70848) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t159563 = listOf(({ const Value t159562[] = {K_70844, X_70849, get(q2_70845, NM(298), SITE(106995))}; call(G.foot3_1608, undefined, t159562, uint32_t(3)); })); Value x_70851 = element(t159563, 0.0); Value y_70852 = element(t159563, 1.0); Value m3_70853 = element(t159563, 2.0); const Value t159564 = K_70844; needObject(t159564); Value c2_70854 = get(t159564, NM(127), SITE(106996));
(void)({ const Value t159565 = c2_70854; invoke(t159565, NM(54), SITE(106997), nullptr, uint32_t(0)); });
(void)({ const Value t159566 = c2_70854; ({ const Value t159567[] = {Value(0.0), Value(((-up6_70850) * num(m3_70853)))}; invoke(t159566, NM(120), SITE(106998), t159567, uint32_t(2)); }); });
(void)({ const Value t159568 = K_70844; ({ const Value t159569[] = {X_70849, get(q2_70845, NM(298), SITE(106999)), ({ Obj* t159570 = object(4); copyInto(t159570, ({ const Value t159571 = K_70844; ({ const Value t159572[] = {({ Value t159573 = get(q2_70845, NM(302), SITE(107000)); add(t159573, Value(j_70848)); })}; invoke(t159571, NM(466), SITE(107001), t159572, uint32_t(1)); }); })); t159570->put(NM(116), ({ Value t159574 = listed({TX(7529), TX(7530)}); element(t159574, double(i32(num(get(q2_70845, NM(302), SITE(107002)))) & i32(1.0))); })); t159570->put(NM(94), ((std::sin((w_70847 * 0.5)) > 0.0) ? TX(640) : TX(970))); t159570->put(NM(121), Value(((std::sin((w_70847 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t159570}; })}; invoke(t159568, NM(312), SITE(107003), t159569, uint32_t(3)); }); });
Value P14_70855 = ({ const Value t159575[] = {K_70844, x_70851, y_70852, m3_70853, get(T4_70846, NM(365), SITE(107004))}; call(G.pen3_1566, undefined, t159575, uint32_t(5)); });
(void)({ const Value t159576 = P14_70855; ({ const Value t159577[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159578 = T4_70846; ({ const Value t159579[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159578, NM(74), SITE(107005), t159579, uint32_t(1)); }); })}; invoke(t159576, NM(259), SITE(107006), t159577, uint32_t(5)); }); });
(void)({ const Value t159580 = P14_70855; ({ const Value t159581[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159582 = T4_70846; ({ const Value t159583[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159582, NM(74), SITE(107007), t159583, uint32_t(1)); }); })}; invoke(t159580, NM(259), SITE(107008), t159581, uint32_t(5)); }); });
(void)({ const Value t159584 = c2_70854; invoke(t159584, NM(61), SITE(107009), nullptr, uint32_t(0)); });
}
} }
{ double j_70856 = 0.0;
for (; (j_70856 < 4.0); (j_70856 = (j_70856 + 1.0))) {
(void)({ const Value t159586 = K_70844; ({ const Value t159587[] = {({ Value t159589 = get(q2_70845, NM(283), SITE(107010)); add(t159589, Value(({ double t159588 = (truthy(double(i32(j_70856) & i32(1.0))) ? 1.0 : (-1.0)); (t159588 * (4.4 + (j_70856 * 0.5))); }))); }), get(q2_70845, NM(298), SITE(107011)), ({ Obj* t159590 = object(3); copyInto(t159590, ({ const Value t159591 = K_70844; ({ const Value t159592[] = {({ Value t159593 = add(get(q2_70845, NM(302), SITE(107012)), Value(9.0)); add(t159593, Value(j_70856)); })}; invoke(t159591, NM(466), SITE(107013), t159592, uint32_t(1)); }); })); t159590->put(NM(121), Value((truthy(double(i32(j_70856) & i32(1.0))) ? (-1.0) : 1.0))); t159590->put(NM(10), ((j_70856 == 2.0) ? TX(639) : ({ 0.0; undefined; }))); Value{t159590}; })}; invoke(t159586, NM(312), SITE(107014), t159587, uint32_t(3)); }); });
} }
return undefined;
}
// function 90574
Value w11741(const Call& c) { (void)c;     Value p_71033 = c[0]; 
return ({ const Value t159766 = Value((num(p_71033) * 15.7)); ({ const Value t159767[] = {Value(2.0)}; invoke(t159766, NM(81), SITE(107056), t159767, uint32_t(1)); }); });
}
// helmets 90736
Value w11768(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71104 = c[0]; 
const Value t160042 = S37_71104; needObject(t160042); Value P14_71105 = get(t160042, NM(99), SITE(107217)); Value mat5_71106 = get(t160042, NM(366), SITE(107218));
(void)({ const Value t160043 = P14_71105; ({ const Value t160044[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t160045[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71106, undefined, t160045, uint32_t(1)); }), get(S37_71104, NM(790), SITE(107219))}; invoke(t160043, NM(372), SITE(107220), t160044, uint32_t(3)); }); });
{ double k_71107 = 0.0;
for (; (k_71107 < 3.0); (k_71107 = (k_71107 + 1.0))) {
(void)({ const Value t160047 = P14_71105; ({ const Value t160048[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_71107 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_71107 * 0.6)))})})}), ({ const Value t160049[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71106, undefined, t160049, uint32_t(1)); }), get(S37_71104, NM(790), SITE(107221))}; invoke(t160047, NM(372), SITE(107222), t160048, uint32_t(3)); }); });
} }
(void)({ const Value t160050 = S37_71104; ({ const Value t160051[] = {Value(function(w11769, "", 0, {S37_71104, P14_71105, mat5_71106}, 2))}; invoke(t160050, NM(1012), SITE(107223), t160051, uint32_t(1)); }); });
(void)({ const Value t160052[] = {S37_71104, Value(2.5)}; call(G.seller2_2810, undefined, t160052, uint32_t(2)); });
(void)({ const Value t160053[] = {S37_71104, listed({Value(0.4)})}; call(G.buyers2_2811, undefined, t160053, uint32_t(2)); });
if (less(({ const Value t160054 = S37_71104; ({ const Value t160055[] = {Value(3.0)}; invoke(t160054, NM(313), SITE(107224), t160055, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t160056[] = {S37_71104, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp2_5739, undefined, t160056, uint32_t(5)); });
}
return undefined;
}
// function 90787
Value w11776(const Call& c) { (void)c;   const Value S37_71131 = c.fn->held_()[0]; const double d_71134 = num(c.fn->held_()[1]);   
(void)f3483(S37_71131, (d_71134 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_71131, NM(302), SITE(107275)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t160142 = S37_71131; ({ const Value t160143[] = {Value((d_71134 * 2.9)), made(SHAPE(1784), {Value((-0.2)), Value((-d_71134)), TX(216)})}; invoke(t160142, NM(312), SITE(107276), t160143, uint32_t(2)); }); });
return undefined;
}
// stalls2 90893
Value w11790(const Call& c) { Globals& G = *now_; (void)c;     Value K_71179 = c[0]; Value t160231 = c[1]; if (t160231.undef()) t160231 = Value(0.9); Value free4_71180 = t160231; 
return f3489(K_71179, made(SHAPE(1812), {Value(47.0), Value(7.3), free4_71180, Value((less(free4_71180, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w11791, "kinds", 1, {}, 2)), (equal(get(({ Value t160234 = get(K_71179, NM(487), SITE(107344)); element(t160234, get(({ const Value t160232 = get(K_71179, NM(308), SITE(107345)); ({ const Value t160233[] = {get(K_71179, NM(283), SITE(107346))}; invoke(t160232, NM(289), SITE(107347), t160233, uint32_t(1)); }); }), NM(291), SITE(107348))); }), NM(494), SITE(107349)), TX(7550)) ? G.DRAWK_2825 : G.draw3_2814)}));
}
// function 90909
Value w11796(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71185 = c.fn->held_()[0]; const Value sd_71187 = c.fn->held_()[1];  Value i_71193 = c[0]; Value X_71194 = c[1]; Value m3_71195 = c[2]; 
if ((!truthy(({ const Value t160249[] = {K_71185, X_71194, Value(40.0)}; call(G.isTown_2817, undefined, t160249, uint32_t(3)); })) || !truthy(({ const Value t160250[] = {K_71185, add(X_71194, Value(2.6)), Value(2.4)}; call(G.room4_2820, undefined, t160250, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t160261 = ({ const Value t160251[] = {K_71185, ({ const Value t160252 = K_71185; ({ const Value t160253[] = {X_71194, Value(60.0)}; invoke(t160252, NM(419), SITE(107356), t160253, uint32_t(2)); }); }), add(({ const Value t160254 = K_71185; ({ const Value t160255[] = {({ const Value t160256 = get(K_71185, NM(308), SITE(107357)); ({ const Value t160257[] = {add(X_71194, Value(2.6))}; invoke(t160256, NM(481), SITE(107358), t160257, uint32_t(1)); }); }), Value(60.0)}; invoke(t160254, NM(420), SITE(107359), t160255, uint32_t(2)); }); }), Value(2.0)), m3_71195, ({ const Value t160258 = K_71185; ({ const Value t160259[] = {get(K_71185, NM(92), SITE(107360)), Value(0.7)}; invoke(t160258, NM(359), SITE(107361), t160259, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t160251, uint32_t(5)); }); Value t160262 = Value(function(w11797, "", 1, {sd_71187, i_71193}, 2)); f2376(K_71185, t160261, t160262, ({ const Value t160260[] = {K_71185}; call(G.near6_1563, undefined, t160260, uint32_t(1)); }), i_71193, 5.2, X_71194); });
return undefined;
}
// species 91462
Value w11844(const Call& c) { (void)c;     Value r_71383 = c[0]; 
return (less(r_71383, Value(0.5), 0) ? listed({TX(6986), Value(7.0), Value(12.0)}) : (less(r_71383, Value(0.7), 0) ? listed({TX(1047), Value(2.4), Value(4.0)}) : listed({TX(7569), Value(7.0), Value(12.0)})));
}
// q2 92507
Value f11907(Value z_71619, Value x_71620, Value h4_71621, Value K_71605, Value i_71606) { 
return listed({({ const Value t161111 = K_71605; ({ const Value t161112[] = {add(get(i_71606, NM(283), SITE(107792)), x_71620), z_71619}; invoke(t161111, NM(419), SITE(107793), t161112, uint32_t(2)); }); }), ({ const Value t161113 = K_71605; ({ const Value t161114[] = {h4_71621, z_71619}; invoke(t161113, NM(420), SITE(107794), t161114, uint32_t(2)); }); })});
}
// function 93835
Value w12027(const Call& c) { (void)c;   const Value K_72570 = c.fn->held_()[0]; const Value q2_72571 = c.fn->held_()[1];  Value X_72578 = c[0]; 
return ({ const Value t164115 = get(K_72570, NM(287), SITE(109667)); ({ const Value t164116[] = {X_72578, get(q2_72571, NM(298), SITE(109668))}; invoke(t164115, NM(6), SITE(109669), t164116, uint32_t(2)); }); });
}
// function 95115
Value w12099(const Call& c) { (void)c;   const double W6_72989 = num(c.fn->held_()[0]);  Value __72994 = c[0]; Value e_72995 = c[1]; 
double x_72996 = (((-W6_72989) + 8.0) + ((num(e_72995) * ((W6_72989 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_72996), Value(2.0)}), listed({Value((x_72996 * 1.02)), Value((26.0 - (Jpow((x_72996 / W6_72989), 2.0) * 7.0)))})});
}
// function 96029
Value w12191(const Call& c) { (void)c;     const Value t167383 = listOf(c[0]); Value x_73644 = element(t167383, 0.0); Value y_73645 = element(t167383, 1.0); 
return f12189(x_73644, y_73645);
}
// B6 96474
Value w12237(const Call& c) { (void)c;     Value w_73957 = c[0]; Value d_73958 = c[1]; Value h4_73959 = c[2]; Value m3_73960 = restArgs(c, 3); 
return made(SHAPE(1475), {listed({w_73957, d_73958, h4_73959}), m3_73960});
}
// r 96632
Value w12253(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74009 = c.fn->held_()[0];  Value n3_74015 = c[0]; 
return ({ const Value t168403[] = {seed2_74009, n3_74015}; call(G.hash_28, undefined, t168403, uint32_t(2)); });
}
// function 97202
Value w12302(const Call& c) { (void)c;     Value e_74147 = c[0]; 
return Value(less(get(get(e_74147, NM(309), SITE(112195)), NM(293), SITE(112196)), Value(0.3), 0));
}
// function 98293
Value w12365(const Call& c) { (void)c;   const Value K_74363 = c.fn->held_()[0]; const Value z_74365 = c.fn->held_()[1];  Value x_74371 = c[0]; 
return ({ const Value t169021 = get(K_74363, NM(287), SITE(112374)); ({ const Value t169022[] = {x_74371, z_74365}; invoke(t169021, NM(6), SITE(112375), t169022, uint32_t(2)); }); });
}
// grove 99041
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value K_74492 = c[0]; Value i_74493 = c[1]; Value T4_74494 = c[2]; 
Value P14_74495 = ({ const Value t169293[] = {K_74492, T4_74494}; call(G.at6_3053, undefined, t169293, uint32_t(2)); }); Value s2_74496 = get(i_74493, NM(296), SITE(112509));
(void)({ const Value t169294[] = {K_74492, P14_74495, listed({listed({Value((-13.0)), Value(14.0), TX(1839)}), listed({Value((-7.0)), Value(20.0), TX(2244)}), listed({Value((-2.0)), Value(23.0), TX(2244)}), listed({Value(3.0), Value(21.0), TX(2244)}), listed({Value(8.0), Value(18.0), TX(1839)}), listed({Value(13.0), Value(15.0), TX(2244)}), listed({Value(17.0), Value(9.0), TX(6529)}), listed({Value((-18.0)), Value(9.0), TX(6529)})}), s2_74496}; call(G.trees_3058, undefined, t169294, uint32_t(4)); });
(void)f3735(K_74492, P14_74495, 2.0, 6.0, made(SHAPE(1838), {s2_74496, Value(false)}));
(void)({ const Value t169295[] = {K_74492, P14_74495, Value((-4.4)), Value(4.2), G.VERM_1637, Value(object())}; call(G.torii_1663, undefined, t169295, uint32_t(6)); });
(void)({ const Value t169296[] = {K_74492, P14_74495, Value(7.0), Value(1.8)}; call(G.lantern_3047, undefined, t169296, uint32_t(4)); });
return undefined;
}
// neon 100165
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value t_75262 = c[0]; 
return Value(Jmin(1.0, ({ double t171455 = (0.1 + (0.5 * num(({ const Value t171453[] = {t_75262, Value(13.0), Value(3.0)}; call(G.bump_3109, undefined, t171453, uint32_t(3)); })))); (t171455 + (0.95 * num(({ const Value t171454[] = {t_75262, Value(20.5), Value(2.6)}; call(G.bump_3109, undefined, t171454, uint32_t(3)); })))); })));
}
// one7 100516
Value f12521(Value X_75498, Value d_75499, Value u_75500, Value K_75493, Value q2_75494, bool still11_75496, Value T4_75495) { Globals& G = *now_; 
(void)({ Value t172223 = get(q2_75494, NM(298), SITE(114079)); Value t172224 = get(q2_75494, NM(302), SITE(114080)); f3817(K_75493, X_75498, t172223, t172224, made(SHAPE(1849), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_75499, (still11_75496 ? ({ 0.0; undefined; }) : ({ const Value t172222[] = {u_75500}; call(G.step2_3097, undefined, t172222, uint32_t(1)); })), made(SHAPE(153), {Value(2.0), TX(7949), TX(945)})})); });
Value P14_75501 = ({ const Value t172225[] = {K_75493, ({ const Value t172226 = K_75493; ({ const Value t172227[] = {X_75498, get(q2_75494, NM(298), SITE(114081))}; invoke(t172226, NM(419), SITE(114082), t172227, uint32_t(2)); }); }), ({ const Value t172228 = K_75493; ({ const Value t172229[] = {({ const Value t172230 = get(K_75493, NM(308), SITE(114083)); ({ const Value t172231[] = {X_75498}; invoke(t172230, NM(481), SITE(114084), t172231, uint32_t(1)); }); }), get(q2_75494, NM(298), SITE(114085))}; invoke(t172228, NM(420), SITE(114086), t172229, uint32_t(2)); }); }), get(T4_75495, NM(361), SITE(114087)), get(T4_75495, NM(365), SITE(114088)), d_75499}; call(G.pen4_1643, undefined, t172225, uint32_t(6)); });
(void)({ const Value t172232 = P14_75501; ({ const Value t172233[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t172235 = ({ const Value t172234[] = {K_75493}; call(G.near6_1563, undefined, t172234, uint32_t(1)); }); ({ const Value t172236[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t172235, undefined, t172236, uint32_t(1)); }); })}; invoke(t172232, NM(129), SITE(114089), t172233, uint32_t(2)); }); });
if (still11_75496) {
(void)({ const Value t172237 = P14_75501; ({ const Value t172238[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t172240 = ({ const Value t172239[] = {K_75493}; call(G.near6_1563, undefined, t172239, uint32_t(1)); }); ({ const Value t172241[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t172240, undefined, t172241, uint32_t(1)); }); }), Value(false)}; invoke(t172237, NM(130), SITE(114090), t172238, uint32_t(5)); }); });
}
return undefined;
}
Value w12521(const Call& c) { (void)c; const Value K_75493 = c.fn->held_()[0]; const Value q2_75494 = c.fn->held_()[1]; const bool still11_75496 = truthy(c.fn->held_()[2]); const Value T4_75495 = c.fn->held_()[3]; return Value(f12521(c[0], c[1], c[2], K_75493, q2_75494, still11_75496, T4_75495)); }
// tanukis 100532
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value K_75510 = c[0]; Value q2_75511 = c[1]; Value T4_75512 = c[2]; 
double n3_75513 = (1.0 + double(i32((num(({ const Value t172265 = T4_75512; ({ const Value t172266[] = {Value(1.0)}; invoke(t172265, NM(313), SITE(114104), t172266, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t172267[] = {K_75510, get(q2_75511, NM(283), SITE(114105)), get(q2_75511, NM(298), SITE(114106)), get(q2_75511, NM(302), SITE(114107)), Value(24.0), Value(0.8), Value(object()), Value(function(w12525, "", 3, {Value(n3_75513), K_75510, q2_75511}, 2))}; call(G.goes_3057, undefined, t172267, uint32_t(8)); });
if (less(({ const Value t172268[] = {K_75510}; call(G.eve_1652, undefined, t172268, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_75518 = ({ const Value t172269[] = {K_75510, T4_75512}; call(G.at7_3092, undefined, t172269, uint32_t(2)); });
(void)({ const Value t172270 = P14_75518; ({ const Value t172271[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t172273 = ({ const Value t172272[] = {K_75510}; call(G.near6_1563, undefined, t172272, uint32_t(1)); }); ({ const Value t172274[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t172273, undefined, t172274, uint32_t(1)); }); }), Value(1.0)}; invoke(t172270, NM(372), SITE(114108), t172271, uint32_t(3)); }); });
}
}
return undefined;
}
// taxirank 100572
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value K_75548 = c[0]; Value q2_75549 = c[1]; Value T4_75550 = c[2]; 
Value P14_75551 = ({ const Value t172351[] = {K_75548, T4_75550}; call(G.at7_3092, undefined, t172351, uint32_t(2)); });
(void)({ const Value t172352[] = {K_75548, P14_75551, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3103, undefined, t172352, uint32_t(6)); });
(void)({ const Value t172353 = P14_75551; ({ const Value t172354[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t172356 = ({ const Value t172355[] = {K_75548}; call(G.near6_1563, undefined, t172355, uint32_t(1)); }); ({ const Value t172357[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t172356, undefined, t172357, uint32_t(1)); }); }), Value(1.4)}; invoke(t172353, NM(372), SITE(114157), t172354, uint32_t(3)); }); });
(void)({ const Value t172358 = P14_75551; ({ const Value t172359[] = {TX(7956), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t172361 = ({ const Value t172360[] = {K_75548}; call(G.near6_1563, undefined, t172360, uint32_t(1)); }); ({ const Value t172362[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t172361, undefined, t172362, uint32_t(1)); }); })}; invoke(t172358, NM(60), SITE(114158), t172359, uint32_t(5)); }); });
{ double e_75552 = 0.0;
for (; (e_75552 < 2.0); (e_75552 = (e_75552 + 1.0))) {
(void)({ const Value t172364[] = {K_75548, Value(({ double t172365 = (num(get(q2_75549, NM(283), SITE(114159))) - 2.0); (t172365 + (e_75552 * 5.0)); })), get(q2_75549, NM(298), SITE(114160)), TX(2223), Value(1.0), ({ Value t172366 = get(q2_75549, NM(302), SITE(114161)); add(t172366, Value(e_75552)); })}; call(G.park3_3056, undefined, t172364, uint32_t(6)); });
} }
(void)({ const Value t172367 = K_75548; ({ const Value t172368[] = {Value((num(get(q2_75549, NM(283), SITE(114162))) - 5.8)), Value((num(get(q2_75549, NM(298), SITE(114163))) - 0.2)), ({ Obj* t172369 = object(2); copyInto(t172369, ({ const Value t172370 = K_75548; ({ const Value t172371[] = {get(q2_75549, NM(302), SITE(114164))}; invoke(t172370, NM(466), SITE(114165), t172371, uint32_t(1)); }); })); t172369->put(NM(94), TX(216)); Value{t172369}; })}; invoke(t172367, NM(312), SITE(114166), t172368, uint32_t(3)); }); });
return undefined;
}
// drummers 100798
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value K_75705 = c[0]; Value q2_75706 = c[1]; Value T4_75707 = c[2]; 
Value f3_75708 = ({ const Value t172901[] = {K_75705}; call(G.near6_1563, undefined, t172901, uint32_t(1)); }); Value P14_75709 = ({ const Value t172902[] = {K_75705, T4_75707}; call(G.at7_3092, undefined, t172902, uint32_t(2)); });
(void)({ const Value t172903 = T4_75707; ({ const Value t172904[] = {get(T4_75707, NM(0), SITE(114495)), get(T4_75707, NM(33), SITE(114496)), Value(4.0)}; invoke(t172903, NM(82), SITE(114497), t172904, uint32_t(3)); }); });
{ double e_75710 = 0.0;
for (; (e_75710 < 3.0); (e_75710 = (e_75710 + 1.0))) {
{
double a2_75711 = ((e_75710 - 1.0) * 2.6); bool big3_75712 = (e_75710 == 1.0); double r_75713 = (big3_75712 ? 0.75 : 0.5); double hit2_75714 = Jpow(Jmax(0.0, std::sin(({ double t172906 = (num(get(K_75705, NM(90), SITE(114498))) * 8.4); (t172906 + (e_75710 * 2.1)); }))), 6.0);
(void)({ const Value t172907 = P14_75709; ({ const Value t172908[] = {listed({listed({listed({Value((a2_75711 - 0.5)), Value(0.0)}), listed({Value(a2_75711), Value((r_75713 + 0.5))})}), listed({listed({Value((a2_75711 + 0.5)), Value(0.0)}), listed({Value(a2_75711), Value((r_75713 + 0.5))})})}), ({ const Value t172909[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_75708, undefined, t172909, uint32_t(1)); }), Value(1.6)}; invoke(t172907, NM(372), SITE(114499), t172908, uint32_t(3)); }); });
(void)({ const Value t172910 = P14_75709; ({ const Value t172911[] = {Value(a2_75711), Value((r_75713 + 0.6)), Value(r_75713), ({ const Value t172912[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_75708, undefined, t172912, uint32_t(1)); })}; invoke(t172910, NM(130), SITE(114500), t172911, uint32_t(4)); }); });
(void)({ const Value t172913 = P14_75709; ({ const Value t172914[] = {Value(a2_75711), Value((r_75713 + 0.6)), Value((r_75713 * 0.86)), ({ const Value t172915[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_75708, undefined, t172915, uint32_t(1)); }), Value(false)}; invoke(t172913, NM(130), SITE(114501), t172914, uint32_t(5)); }); });
(void)({ const Value t172916 = K_75705; ({ const Value t172917[] = {Value(((num(add(get(q2_75706, NM(283), SITE(114502)), Value(a2_75711))) - r_75713) - 0.5)), get(q2_75706, NM(298), SITE(114503)), ({ Obj* t172918 = object(5); copyInto(t172918, ({ const Value t172919 = K_75705; ({ const Value t172920[] = {({ Value t172921 = get(q2_75706, NM(302), SITE(114504)); add(t172921, Value(e_75710)); })}; invoke(t172919, NM(466), SITE(114505), t172920, uint32_t(1)); }); })); t172918->put(NM(116), TX(7946)); t172918->put(NM(115), TX(232)); t172918->put(NM(121), Value(1.0)); t172918->put(NM(94), TX(670)); Value{t172918}; })}; invoke(t172916, NM(312), SITE(114506), t172917, uint32_t(3)); }); });
(void)({ const Value t172922 = P14_75709; ({ const Value t172923[] = {listed({listed({listed({Value(((a2_75711 - r_75713) - 0.1)), Value(1.2)}), listed({Value((a2_75711 - 0.2)), Value(((r_75713 + 0.75) + (0.5 * (1.0 - hit2_75714))))})})}), ({ const Value t172924[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_75708, undefined, t172924, uint32_t(1)); }), Value(1.4)}; invoke(t172922, NM(372), SITE(114507), t172923, uint32_t(3)); }); });
}
} }
(void)({ const Value t172925[] = {K_75705, add(get(q2_75706, NM(283), SITE(114508)), Value(6.0)), get(q2_75706, NM(298), SITE(114509)), Value(5.0), get(q2_75706, NM(302), SITE(114510)), Value(4.0), made(SHAPE(173), {Value((-1.0))})}; call(G.crowd_3055, undefined, t172925, uint32_t(7)); });
return undefined;
}
// species 101710
Value w12652(const Call& c) { (void)c;     Value r_76212 = c[0]; 
return (less(r_76212, Value(0.3), 0) ? listed({TX(2244), Value(9.0), Value(17.0)}) : (less(r_76212, Value(0.5), 0) ? listed({TX(1838), Value(8.0), Value(14.0)}) : (less(r_76212, Value(0.66), 0) ? listed({TX(2270), Value(3.0), Value(5.0)}) : (less(r_76212, Value(0.84), 0) ? listed({TX(2227), Value(5.0), Value(8.0)}) : listed({TX(6530), Value(7.0), Value(11.0)})))));
}
// b 102710
Value w12709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76415 = c[0]; Value t174585 = c[1]; if (t174585.undef()) t174585 = TX(1457); Value col_76416 = t174585; Value t174586 = c[2]; if (t174586.undef()) t174586 = Value(1.0); Value a2_76417 = t174586; 
(void)({ const Value t174587 = self; ({ const Value t174588[] = {element(({ const Value t174589[] = {d_76415}; call(G.path3_3184, undefined, t174589, uint32_t(1)); }), 1.0), col_76416, a2_76417}; invoke(t174587, NM(3012), SITE(115652), t174588, uint32_t(3)); }); });
return undefined;
}
// function 103753
Value w12737(const Call& c) { (void)c;   const double g_76520 = num(c.fn->held_()[0]);  Value t_76521 = c[0]; 
return Value((num(t_76521) / g_76520));
}
// back 104654
Value w12818(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76778 = c[0]; 
for (Walk t175518(listed({Value(30.0)})); t175518.next();) { Value x_76779 = t175518.now();
(void)({ const Value t175519 = P14_76778; ({ const Value t175520[] = {glue({TX(2295), x_76779, TX(8082), x_76779, TX(8083)}), Value(1.4), TX(1435), Value(0.95)}; invoke(t175519, NM(1710), SITE(115970), t175520, uint32_t(4)); }); });
}
(void)({ const Value t175521[] = {P14_76778, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8084), Value(true), Value(1.6), TX(2304)}; call(G.lam_5873, undefined, t175521, uint32_t(6)); });
(void)({ const Value t175522 = P14_76778; ({ const Value t175523[] = {({ const Value t175524[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3204, undefined, t175524, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.9)}; invoke(t175522, NM(330), SITE(115971), t175523, uint32_t(4)); }); });
(void)({ const Value t175525 = P14_76778; ({ const Value t175526[] = {({ const Value t175527[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3204, undefined, t175527, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t175525, NM(330), SITE(115972), t175526, uint32_t(4)); }); });
(void)({ const Value t175528 = P14_76778; ({ const Value t175529[] = {({ const Value t175530[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3204, undefined, t175530, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1578), Value(0.05)}), listed({Value(0.9), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1435), Value(0.2)})})}; invoke(t175528, NM(362), SITE(115973), t175529, uint32_t(4)); }); });
(void)({ const Value t175531 = P14_76778; ({ const Value t175532[] = {({ const Value t175533[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3204, undefined, t175533, uint32_t(5)); }), TX(1435), Value(0.9)}; invoke(t175531, NM(101), SITE(115974), t175532, uint32_t(3)); }); });
(void)({ const Value t175534 = P14_76778; ({ const Value t175535[] = {TX(1432), ({ const Value t175536[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3204, undefined, t175536, uint32_t(5)); })}; invoke(t175534, NM(383), SITE(115975), t175535, uint32_t(2)); }); });
(void)({ const Value t175537 = P14_76778; ({ const Value t175538[] = {({ const Value t175539[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_3206, undefined, t175539, uint32_t(5)); }), TX(2304), Value(0.9)}; invoke(t175537, NM(101), SITE(115976), t175538, uint32_t(3)); }); });
return undefined;
}
// pair2 106335
Value w12942(const Call& c) { (void)c;     Value x02_77044 = c[0]; Value x12_77045 = c[1]; Value y02_77046 = c[2]; Value y12_77047 = c[3]; Value t177318 = c[4]; if (t177318.undef()) t177318 = Value(3.0); Value r_77048 = t177318; 
return Value(function(w12943, "", 1, {x02_77044, x12_77045, y02_77046, y12_77047, r_77048}, 2));
}
// function 106335
Value w12943(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_77044 = c.fn->held_()[0]; const Value x12_77045 = c.fn->held_()[1]; const Value y02_77046 = c.fn->held_()[2]; const Value y12_77047 = c.fn->held_()[3]; const Value r_77048 = c.fn->held_()[4];  Value P14_77049 = c[0]; 
Value m3_77050 = ({ const Value t177319[] = {x02_77044, x12_77045, Value(0.74)}; call(G.I_3202, undefined, t177319, uint32_t(3)); }); Value d_77051 = ({ const Value t177320[] = {x02_77044, y02_77046, m3_77050, y12_77047, r_77048}; call(G.bx_3204, undefined, t177320, uint32_t(5)); });
(void)({ const Value t177321 = P14_77049; ({ const Value t177322[] = {({ const Value t177323[] = {Value((num(x02_77044) - 2.0)), Value((num(y02_77046) - 2.0)), add(x12_77045, Value(2.0)), add(y12_77047, Value(2.0)), add(r_77048, Value(1.0))}; call(G.bx_3204, undefined, t177323, uint32_t(5)); }), TX(1435)}; invoke(t177321, NM(343), SITE(116462), t177322, uint32_t(2)); }); });
(void)({ Value t177326 = ({ const Value t177324[] = {x02_77044, m3_77050, Value(0.3)}; call(G.I_3202, undefined, t177324, uint32_t(3)); }); Value t177327 = ({ const Value t177325[] = {y02_77046, y12_77047, Value(0.5)}; call(G.I_3202, undefined, t177325, uint32_t(3)); }); double t177328 = ((num(y12_77047) - num(y02_77046)) * 0.32); f4053(P14_77049, d_77051, y02_77046, y12_77047, t177326, t177327, t177328, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t177329 = P14_77049; ({ const Value t177330[] = {({ const Value t177331[] = {({ const Value t177332[] = {x02_77044, m3_77050, Value(0.74)}; call(G.I_3202, undefined, t177332, uint32_t(3)); }), ({ const Value t177333[] = {y02_77046, y12_77047, Value(0.5)}; call(G.I_3202, undefined, t177333, uint32_t(3)); }), Value(((num(y12_77047) - num(y02_77046)) * 0.26))}; call(G.ov_3205, undefined, t177331, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t177329, NM(1710), SITE(116463), t177330, uint32_t(4)); }); });
(void)({ const Value t177334 = P14_77049; ({ const Value t177335[] = {TX(1738), ({ const Value t177336[] = {add(m3_77050, Value(1.0)), y02_77046, x12_77045, y12_77047, r_77048}; call(G.bx_3204, undefined, t177336, uint32_t(5)); })}; invoke(t177334, NM(383), SITE(116464), t177335, uint32_t(2)); }); });
return undefined;
}
// function 108274
Value w13084(const Call& c) { Globals& G = *now_; (void)c;   const Value w_77437 = c.fn->held_()[0]; const Value y_77438 = c.fn->held_()[1]; const Value h4_77439 = c.fn->held_()[2]; const Value P14_77436 = c.fn->held_()[3];   
{ double i_77441 = 0.0;
for (; (i_77441 < 60.0); (i_77441 = (i_77441 + 1.0))) {
{
double x_77442 = (((Jmod((i_77441 * 73.0), 199.0) / 100.0) - 1.0) * num(w_77437)); Value q2_77443 = add(y_77438, Value(((Jmod((i_77441 * 47.0), 97.0) / 97.0) * num(h4_77439)))); double e_77444 = (4.0 + (Jmod(i_77441, 5.0) * 2.2));
(void)({ const Value t179626 = P14_77436; ({ const Value t179627[] = {({ const Value t179628[] = {listed({Value((x_77442 - e_77444)), Value((num(q2_77443) - (e_77444 * 0.5))), Value(1.0)}), listed({Value((x_77442 + (e_77444 * 0.8))), Value((num(q2_77443) - (e_77444 * 0.6))), Value(1.0)}), listed({Value((x_77442 + e_77444)), add(q2_77443, Value((e_77444 * 0.3))), Value(2.0)}), listed({Value(x_77442), add(q2_77443, Value((e_77444 * 0.7))), Value(2.0)}), listed({Value((x_77442 - (e_77444 * 0.9))), add(q2_77443, Value((e_77444 * 0.2))), Value(1.0)})}; call(G.pp_3203, undefined, t179628, uint32_t(5)); }), (truthy(Jmod(i_77441, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t179626, NM(101), SITE(117218), t179627, uint32_t(3)); }); });
}
} }
return undefined;
}
// rear 109559
Value w13169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77713 = c[0]; 
Value B8_77714 = ({ const Value t181729[] = {G.S46_3348, TX(8725)}; call(G.hull4_3335, undefined, t181729, uint32_t(2)); });
(void)({ const Value t181730 = P14_77713; ({ const Value t181731[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t181730, NM(650), SITE(117913), t181731, uint32_t(3)); }); });
(void)({ const Value t181732 = P14_77713; ({ const Value t181733[] = {({ const Value t181734[] = {TX(8726)}; call(G.m_3334, undefined, t181734, uint32_t(1)); }), TX(1435)}; invoke(t181732, NM(101), SITE(117914), t181733, uint32_t(2)); }); });
(void)({ const Value t181735 = P14_77713; ({ const Value t181736[] = {B8_77714}; invoke(t181735, NM(101), SITE(117915), t181736, uint32_t(1)); }); });
(void)({ const Value t181737[] = {P14_77713, B8_77714, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3338, undefined, t181737, uint32_t(6)); });
(void)({ const Value t181738[] = {P14_77713, B8_77714, Value(112.0), Value(126.0), TX(1368), Value(0.16)}; call(G.band3_3339, undefined, t181738, uint32_t(6)); });
Value K_77715 = ({ const Value t181739[] = {TX(8727)}; call(G.m_3334, undefined, t181739, uint32_t(1)); });
(void)({ const Value t181740 = P14_77713; ({ const Value t181741[] = {K_77715, TX(1435)}; invoke(t181740, NM(101), SITE(117916), t181741, uint32_t(2)); }); });
(void)({ const Value t181742 = P14_77713; ({ const Value t181743[] = {({ const Value t181744[] = {TX(8728)}; call(G.m_3334, undefined, t181744, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1421)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t181742, NM(362), SITE(117917), t181743, uint32_t(4)); }); });
(void)({ const Value t181745 = P14_77713; ({ const Value t181746[] = {({ const Value t181747[] = {TX(8729)}; call(G.s_3333, undefined, t181747, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t181745, NM(1710), SITE(117918), t181746, uint32_t(4)); }); });
{ double i_77720 = 0.0;
for (; (i_77720 < 9.0); (i_77720 = (i_77720 + 1.0))) {
{
double f3_77721 = (i_77720 / 9.0); double x_77722 = ((50.6 - (f3_77721 * 9.6)) - ((f3_77721 * f3_77721) * 1.2)); double y_77723 = (95.4 + (f3_77721 * 22.0));
(void)({ const Value t181749 = P14_77713; ({ const Value t181750[] = {({ const Value t181751[] = {glue({Value(x_77722), TX(25), Value(y_77723), TX(8410), Value((x_77722 + 4.6)), TX(25), Value((y_77723 + 0.4)), TX(8410), Value((x_77722 + 3.9)), TX(25), Value((y_77723 + 1.7)), TX(8410), Value((x_77722 - 0.6)), TX(25), Value((y_77723 + 1.4)), TX(8411)})}; call(G.s_3333, undefined, t181751, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t181749, NM(343), SITE(117919), t181750, uint32_t(2)); }); });
}
} }
(void)({ const Value t181752 = P14_77713; ({ const Value t181753[] = {({ const Value t181754[] = {TX(8730)}; call(G.m_3334, undefined, t181754, uint32_t(1)); }), TX(1435)}; invoke(t181752, NM(101), SITE(117920), t181753, uint32_t(2)); }); });
(void)({ const Value t181755 = P14_77713; ({ const Value t181756[] = {TX(1432), ({ const Value t181757[] = {TX(8731)}; call(G.m_3334, undefined, t181757, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t181755, NM(383), SITE(117921), t181756, uint32_t(3)); }); });
(void)({ const Value t181758 = P14_77713; ({ const Value t181759[] = {({ const Value t181760[] = {TX(8732)}; call(G.s_3333, undefined, t181760, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.5), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t181758, NM(1711), SITE(117922), t181759, uint32_t(4)); }); });
(void)({ const Value t181761 = P14_77713; ({ const Value t181762[] = {({ const Value t181763[] = {TX(8733)}; call(G.m_3334, undefined, t181763, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.55), TX(1427), Value(0.0)}), listed({Value(0.8), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.42)})})}; invoke(t181761, NM(362), SITE(117923), t181762, uint32_t(4)); }); });
(void)({ const Value t181764 = P14_77713; ({ const Value t181765[] = {({ const Value t181766[] = {TX(8734)}; call(G.s_3333, undefined, t181766, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t181764, NM(1710), SITE(117924), t181765, uint32_t(4)); }); });
Value G14_77716 = ({ const Value t181767[] = {TX(8735)}; call(G.m_3334, undefined, t181767, uint32_t(1)); });
(void)({ const Value t181768 = P14_77713; ({ const Value t181769[] = {G14_77716, TX(1435)}; invoke(t181768, NM(101), SITE(117925), t181769, uint32_t(2)); }); });
{ double x_77724 = 1.3;
for (; (x_77724 < 40.0); (void)(x_77724 = (x_77724 + 2.6))) {
(void)({ const Value t181771 = P14_77713; ({ const Value t181772[] = {glue({TX(2295), ({ const Value t181773[] = {Value(x_77724)}; call(G.n2_3331, undefined, t181773, uint32_t(1)); }), TX(8736), ({ const Value t181774[] = {Value((x_77724 - 0.7))}; call(G.n2_3331, undefined, t181774, uint32_t(1)); }), TX(8063)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t181771, NM(1710), SITE(117926), t181772, uint32_t(4)); }); });
} }
(void)({ const Value t181775 = P14_77713; ({ const Value t181776[] = {({ const Value t181777[] = {TX(8737)}; call(G.s_3333, undefined, t181777, uint32_t(1)); }), Value(0.4), TX(1368), Value(0.5)}; invoke(t181775, NM(330), SITE(117927), t181776, uint32_t(4)); }); });
(void)({ const Value t181778 = P14_77713; ({ const Value t181779[] = {({ const Value t181780[] = {TX(8738)}; call(G.s_3333, undefined, t181780, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t181778, NM(330), SITE(117928), t181779, uint32_t(4)); }); });
Value L2_77717 = TX(8739);
(void)({ const Value t181781 = P14_77713; ({ const Value t181782[] = {({ const Value t181783[] = {L2_77717}; call(G.s_3333, undefined, t181783, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t181781, NM(343), SITE(117929), t181782, uint32_t(2)); }); });
(void)({ const Value t181784 = P14_77713; ({ const Value t181785[] = {({ const Value t181786[] = {L2_77717}; call(G.s_3333, undefined, t181786, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t181784, NM(1711), SITE(117930), t181785, uint32_t(4)); }); });
(void)({ const Value t181787 = P14_77713; ({ const Value t181788[] = {({ const Value t181789[] = {L2_77717}; call(G.s_3333, undefined, t181789, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.85)}; invoke(t181787, NM(1710), SITE(117931), t181788, uint32_t(4)); }); });
(void)({ const Value t181790 = P14_77713; ({ const Value t181791[] = {TX(294), ({ const Value t181792[] = {TX(8740)}; call(G.s_3333, undefined, t181792, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t181790, NM(383), SITE(117932), t181791, uint32_t(3)); }); });
for (Walk t181793(listed({Value(60.4), Value(73.4)})); t181793.next();) { Value x_77725 = t181793.now();
{
(void)({ const Value t181794 = P14_77713; ({ const Value t181795[] = {({ const Value t181796[] = {glue({Value((num(x_77725) - 5.0)), TX(8741), add(x_77725, Value(4.6)), TX(8741), add(x_77725, Value(5.6)), TX(8742), add(x_77725, Value(4.0)), TX(8743), Value((num(x_77725) - 4.0)), TX(8744), Value((num(x_77725) - 5.4)), TX(8745)})}; call(G.s_3333, undefined, t181796, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t181794, NM(343), SITE(117933), t181795, uint32_t(2)); }); });
(void)({ const Value t181797 = P14_77713; ({ const Value t181798[] = {TX(4490), ({ const Value t181799[] = {glue({Value((num(x_77725) - 3.6)), TX(8746), add(x_77725, Value(3.4)), TX(8746), add(x_77725, Value(4.0)), TX(8747), add(x_77725, Value(2.8)), TX(8748), Value((num(x_77725) - 2.8)), TX(8749), Value((num(x_77725) - 3.8)), TX(8750)})}; call(G.s_3333, undefined, t181799, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t181797, NM(383), SITE(117934), t181798, uint32_t(3)); }); });
(void)({ const Value t181800 = P14_77713; ({ const Value t181801[] = {({ const Value t181802[] = {glue({Value((num(x_77725) - 1.9)), TX(8751), add(x_77725, Value(1.8)), TX(8751), add(x_77725, Value(1.8)), TX(8752), Value((num(x_77725) - 1.8)), TX(8753)})}; call(G.s_3333, undefined, t181802, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t181800, NM(343), SITE(117935), t181801, uint32_t(2)); }); });
}
}
(void)({ const Value t181803 = P14_77713; ({ const Value t181804[] = {TX(1738), ({ const Value t181805[] = {TX(8754)}; call(G.s_3333, undefined, t181805, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t181803, NM(383), SITE(117936), t181804, uint32_t(3)); }); });
(void)({ const Value t181806 = P14_77713; ({ const Value t181807[] = {TX(2329), ({ const Value t181808[] = {TX(8755)}; call(G.s_3333, undefined, t181808, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t181806, NM(383), SITE(117937), t181807, uint32_t(3)); }); });
Value D9_77718 = ({ const Value t181809[] = {TX(8756)}; call(G.m_3334, undefined, t181809, uint32_t(1)); });
(void)({ const Value t181810 = P14_77713; ({ const Value t181811[] = {D9_77718, TX(1435)}; invoke(t181810, NM(101), SITE(117938), t181811, uint32_t(2)); }); });
(void)({ const Value t181812 = P14_77713; ({ const Value t181813[] = {D9_77718, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1435), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t181812, NM(362), SITE(117939), t181813, uint32_t(4)); }); });
(void)({ const Value t181814 = P14_77713; ({ const Value t181815[] = {({ const Value t181816[] = {TX(8757)}; call(G.s_3333, undefined, t181816, uint32_t(1)); }), Value(0.6), TX(1434), Value(0.8)}; invoke(t181814, NM(330), SITE(117940), t181815, uint32_t(4)); }); });
(void)({ const Value t181817 = P14_77713; ({ const Value t181818[] = {({ const Value t181819[] = {TX(8758)}; call(G.s_3333, undefined, t181819, uint32_t(1)); }), Value(0.45), TX(1368), Value(0.4)}; invoke(t181817, NM(1710), SITE(117941), t181818, uint32_t(4)); }); });
(void)({ const Value t181820 = P14_77713; ({ const Value t181821[] = {({ const Value t181822[] = {TX(8759)}; call(G.s_3333, undefined, t181822, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t181820, NM(343), SITE(117942), t181821, uint32_t(2)); }); });
{ double y_77726 = 45.0;
for (; (y_77726 < 65.0); (void)(y_77726 = (y_77726 + 2.1))) {
(void)({ const Value t181824 = P14_77713; ({ const Value t181825[] = {glue({TX(2295), ({ const Value t181826[] = {Value((42.6 + ((y_77726 - 43.0) * 0.14)))}; call(G.n2_3331, undefined, t181826, uint32_t(1)); }), TX(25), ({ const Value t181827[] = {Value(y_77726)}; call(G.n2_3331, undefined, t181827, uint32_t(1)); }), TX(8446), ({ const Value t181828[] = {Value((80.0 + ((y_77726 - 45.0) * 0.36)))}; call(G.n2_3331, undefined, t181828, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t181824, NM(1710), SITE(117943), t181825, uint32_t(4)); }); });
} }
{ double x_77727 = 46.0;
for (; (x_77727 < 85.0); (void)(x_77727 = (x_77727 + 2.6))) {
(void)({ const Value t181830 = P14_77713; ({ const Value t181831[] = {glue({TX(2295), ({ const Value t181832[] = {Value(x_77727)}; call(G.n2_3331, undefined, t181832, uint32_t(1)); }), TX(8760), ({ const Value t181833[] = {Value((x_77727 + 1.6))}; call(G.n2_3331, undefined, t181833, uint32_t(1)); }), TX(8761)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t181830, NM(1710), SITE(117944), t181831, uint32_t(4)); }); });
} }
for (Walk t181834(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t181834.next();) { const Value t181835 = listOf(t181834.now()); Value y_77728 = element(t181835, 0.0); Value a2_77729 = element(t181835, 1.0); Value b_77730 = element(t181835, 2.0);
{
(void)({ const Value t181836 = P14_77713; ({ const Value t181837[] = {({ const Value t181838[] = {glue({a2_77729, TX(25), y_77728, TX(8410), b_77730, TX(25), add(y_77728, Value(0.5)), TX(8410), Value((num(b_77730) - 0.6)), TX(25), Value((num(y_77728) - 1.7)), TX(8410), Value((num(a2_77729) - 0.3)), TX(25), Value((num(y_77728) - 1.9)), TX(8411)})}; call(G.s_3333, undefined, t181838, uint32_t(1)); }), Value((num(y_77728) - 2.0)), add(y_77728, Value(0.5)), listed({listed({Value(0.0), TX(1435)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1434)})})}; invoke(t181836, NM(1711), SITE(117945), t181837, uint32_t(4)); }); });
}
}
(void)({ const Value t181839 = P14_77713; ({ const Value t181840[] = {({ const Value t181841[] = {TX(8762)}; call(G.m_3334, undefined, t181841, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t181839, NM(101), SITE(117946), t181840, uint32_t(2)); }); });
(void)({ const Value t181842 = P14_77713; ({ const Value t181843[] = {({ const Value t181844[] = {TX(8762)}; call(G.m_3334, undefined, t181844, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t181842, NM(362), SITE(117947), t181843, uint32_t(4)); }); });
(void)({ const Value t181845 = P14_77713; ({ const Value t181846[] = {({ const Value t181847[] = {TX(8763)}; call(G.s_3333, undefined, t181847, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t181845, NM(1710), SITE(117948), t181846, uint32_t(4)); }); });
(void)({ const Value t181848 = P14_77713; ({ const Value t181849[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t181848, NM(676), SITE(117949), t181849, uint32_t(4)); }); });
(void)({ const Value t181850 = P14_77713; ({ const Value t181851[] = {({ const Value t181852[] = {TX(8764)}; call(G.m_3334, undefined, t181852, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1427), Value(0.12)}), listed({Value(0.85), TX(1368), Value(0.14)}), listed({Value(1.0), TX(1368), Value(0.38)})})}; invoke(t181850, NM(362), SITE(117950), t181851, uint32_t(4)); }); });
(void)({ const Value t181853 = P14_77713; ({ const Value t181854[] = {({ const Value t181855[] = {TX(8765)}; call(G.s_3333, undefined, t181855, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t181853, NM(1710), SITE(117951), t181854, uint32_t(4)); }); });
(void)({ const Value t181856 = P14_77713; ({ const Value t181857[] = {({ const Value t181858[] = {TX(8766)}; call(G.s_3333, undefined, t181858, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t181856, NM(343), SITE(117952), t181857, uint32_t(2)); }); });
for (Walk t181859(listed({Value((-1.0)), Value(1.0)})); t181859.next();) { Value k_77731 = t181859.now();
{
(void)({ const Value t181860 = P14_77713; ({ const Value t181861[] = {({ const Value t181862[] = {Value((num(k_77731) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3336, undefined, t181862, uint32_t(4)); }), TX(1427), Value(0.8)}; invoke(t181860, NM(101), SITE(117953), t181861, uint32_t(3)); }); });
(void)({ const Value t181863 = P14_77713; ({ const Value t181864[] = {({ const Value t181865[] = {Value((num(k_77731) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3336, undefined, t181865, uint32_t(4)); }), TX(1435)}; invoke(t181863, NM(101), SITE(117954), t181864, uint32_t(2)); }); });
(void)({ const Value t181866 = P14_77713; ({ const Value t181867[] = {({ const Value t181868[] = {Value((num(k_77731) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3336, undefined, t181868, uint32_t(4)); }), Value(1.3), TX(1434), Value(1.0)}; invoke(t181866, NM(330), SITE(117955), t181867, uint32_t(4)); }); });
(void)({ const Value t181869 = P14_77713; ({ const Value t181870[] = {({ const Value t181871[] = {Value((num(k_77731) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3336, undefined, t181871, uint32_t(4)); }), Value(0.35), TX(1578), Value(0.7)}; invoke(t181869, NM(330), SITE(117956), t181870, uint32_t(4)); }); });
(void)({ const Value t181872 = P14_77713; ({ const Value t181873[] = {({ const Value t181874[] = {Value((num(k_77731) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3336, undefined, t181874, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t181872, NM(362), SITE(117957), t181873, uint32_t(4)); }); });
}
}
Value U2_77719 = ({ const Value t181875[] = {TX(8767)}; call(G.m_3334, undefined, t181875, uint32_t(1)); });
(void)({ const Value t181876 = P14_77713; ({ const Value t181877[] = {U2_77719, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t181876, NM(101), SITE(117958), t181877, uint32_t(2)); }); });
(void)({ const Value t181878 = P14_77713; ({ const Value t181879[] = {U2_77719, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t181878, NM(362), SITE(117959), t181879, uint32_t(4)); }); });
(void)({ const Value t181880 = P14_77713; ({ const Value t181881[] = {({ const Value t181882[] = {TX(8768)}; call(G.s_3333, undefined, t181882, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t181880, NM(330), SITE(117960), t181881, uint32_t(4)); }); });
(void)({ const Value t181883 = P14_77713; ({ const Value t181884[] = {({ const Value t181885[] = {TX(8769)}; call(G.s_3333, undefined, t181885, uint32_t(1)); }), Value(0.45), TX(1435), Value(0.9)}; invoke(t181883, NM(330), SITE(117961), t181884, uint32_t(4)); }); });
for (Walk t181886(listed({Value(15.0), Value(34.0)})); t181886.next();) { Value x_77732 = t181886.now();
{
(void)({ const Value t181887 = P14_77713; ({ const Value t181888[] = {({ const Value t181889[] = {glue({Value((num(x_77732) - 0.9)), TX(8770), add(x_77732, Value(0.9)), TX(8770), add(x_77732, Value(1.1)), TX(8771), Value((num(x_77732) - 1.1)), TX(8772)})}; call(G.s_3333, undefined, t181889, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t181887, NM(343), SITE(117962), t181888, uint32_t(2)); }); });
(void)({ const Value t181890 = P14_77713; ({ const Value t181891[] = {glue({TX(2295), add(x_77732, Value(1.0)), TX(8773)}), Value(0.4), TX(1435), Value(0.9)}; invoke(t181890, NM(1710), SITE(117963), t181891, uint32_t(4)); }); });
}
}
for (Walk t181892(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t181892.next();) { const Value t181893 = listOf(t181892.now()); Value x_77733 = element(t181893, 0.0); Value y_77734 = element(t181893, 1.0);
(void)({ const Value t181894 = P14_77713; ({ const Value t181895[] = {({ const Value t181896[] = {x_77733, y_77734, Value(0.9)}; call(G.ring3_3336, undefined, t181896, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t181894, NM(1710), SITE(117964), t181895, uint32_t(4)); }); });
}
return undefined;
}
// slats2 113484
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78743 = c[0]; Value x_78744 = c[1]; Value y_78745 = c[2]; Value w_78746 = c[3]; Value h4_78747 = c[4]; Value t189655 = c[5]; if (t189655.undef()) t189655 = Value(4.0); Value n3_78748 = t189655; Value t189656 = c[6]; if (t189656.undef()) t189656 = TX(2304); Value rim4_78749 = t189656; 
Value b_78750 = ({ const Value t189657[] = {x_78744, y_78745, w_78746, h4_78747, Value(1.0)}; call(G.box6_3413, undefined, t189657, uint32_t(5)); });
(void)({ const Value t189658 = P14_78743; ({ const Value t189659[] = {b_78750, TX(1435)}; invoke(t189658, NM(101), SITE(120584), t189659, uint32_t(2)); }); });
{ double i_78751 = 1.0;
for (; less(Value(i_78751), n3_78748, 2); (i_78751 = (i_78751 + 1.0))) {
(void)({ const Value t189661 = P14_78743; ({ const Value t189662[] = {glue({TX(2295), Value(((num(x_78744) - (num(w_78746) / 2.0)) + 1.0)), TX(25), Value(({ double t189664 = (num(y_78745) - (num(h4_78747) / 2.0)); (t189664 + ({ double t189663 = (i_78751 * num(h4_78747)); (t189663 / num(add(n3_78748, Value(1.0)))); })); })), TX(2300), Value((num(w_78746) - 2.0))}), Value(0.5), TX(2318), Value(0.5)}; invoke(t189661, NM(330), SITE(120585), t189662, uint32_t(4)); }); });
} }
(void)({ const Value t189665 = P14_78743; ({ const Value t189666[] = {glue({TX(2295), x_78744, TX(25), Value(((num(y_78745) - (num(h4_78747) / 2.0)) + 1.0)), TX(2301), Value((num(h4_78747) - 2.0))}), Value(0.5), TX(2318), Value(0.55)}; invoke(t189665, NM(330), SITE(120586), t189666, uint32_t(4)); }); });
(void)({ const Value t189667 = P14_78743; ({ const Value t189668[] = {b_78750, Value(0.6), rim4_78749, Value(0.9)}; invoke(t189667, NM(330), SITE(120587), t189668, uint32_t(4)); }); });
return undefined;
}
// rear 114470
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78926 = c[0]; 
Value D9_78927 = ({ const Value t191282[] = {G.B22_3432}; call(G.sym_3410, undefined, t191282, uint32_t(1)); }); Value R3_78928 = ({ const Value t191283[] = {TX(10546)}; call(G.sym_3410, undefined, t191283, uint32_t(1)); });
(void)({ const Value t191284 = P14_78926; ({ const Value t191285[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t191284, NM(650), SITE(121244), t191285, uint32_t(3)); }); });
(void)({ const Value t191286[] = {P14_78926, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3416, undefined, t191286, uint32_t(4)); });
(void)({ const Value t191287 = P14_78926; ({ const Value t191288[] = {TX(10547), TX(2317)}; invoke(t191287, NM(101), SITE(121245), t191288, uint32_t(2)); }); });
(void)({ const Value t191289 = P14_78926; ({ const Value t191290[] = {({ const Value t191291[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3412, undefined, t191291, uint32_t(4)); }), TX(1435)}; invoke(t191289, NM(101), SITE(121246), t191290, uint32_t(2)); }); });
(void)({ const Value t191292 = P14_78926; ({ const Value t191293[] = {D9_78927}; invoke(t191292, NM(101), SITE(121247), t191293, uint32_t(1)); }); });
(void)({ const Value t191294[] = {P14_78926, D9_78927, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3414, undefined, t191294, uint32_t(5)); });
(void)({ const Value t191295[] = {P14_78926, D9_78927, Value(90.0), Value(112.0), Value(125.0), TX(1368), Value(0.22)}; call(G.band4_3415, undefined, t191295, uint32_t(7)); });
(void)({ const Value t191296 = P14_78926; ({ const Value t191297[] = {R3_78928, TX(2349)}; invoke(t191296, NM(101), SITE(121248), t191297, uint32_t(2)); }); });
(void)({ const Value t191298 = P14_78926; ({ const Value t191299[] = {R3_78928, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.5), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t191298, NM(362), SITE(121249), t191299, uint32_t(4)); }); });
(void)({ const Value t191300 = P14_78926; ({ const Value t191301[] = {({ const Value t191302[] = {TX(10548)}; call(G.sym_3410, undefined, t191302, uint32_t(1)); })}; invoke(t191300, NM(101), SITE(121250), t191301, uint32_t(1)); }); });
(void)({ const Value t191303 = P14_78926; ({ const Value t191304[] = {({ const Value t191305[] = {TX(10548)}; call(G.sym_3410, undefined, t191305, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t191303, NM(362), SITE(121251), t191304, uint32_t(4)); }); });
Value m3_78929 = ({ const Value t191306[] = {TX(10549)}; call(G.sym_3410, undefined, t191306, uint32_t(1)); });
(void)({ const Value t191307 = P14_78926; ({ const Value t191308[] = {m3_78929, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1427), Value(0.7)}), listed({Value(0.25), TX(1427), Value(0.1)}), listed({Value(0.7), TX(1368), Value(0.35)}), listed({Value(1.0), TX(1368), Value(0.0)})})}; invoke(t191307, NM(362), SITE(121252), t191308, uint32_t(4)); }); });
(void)({ const Value t191309 = P14_78926; ({ const Value t191310[] = {TX(10550), Value(0.45), TX(2299), Value(0.55)}; invoke(t191309, NM(330), SITE(121253), t191310, uint32_t(4)); }); });
(void)({ const Value t191311 = P14_78926; ({ const Value t191312[] = {TX(10551), Value(0.55), TX(2299), Value(0.85)}; invoke(t191311, NM(1710), SITE(121254), t191312, uint32_t(4)); }); });
Value W6_78930 = TX(10552);
(void)({ const Value t191313[] = {P14_78926, W6_78930, TX(10553), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3417, undefined, t191313, uint32_t(6)); });
(void)({ const Value t191314 = P14_78926; ({ const Value t191315[] = {W6_78930, Value(0.5), TX(2299), Value(0.7)}; invoke(t191314, NM(330), SITE(121255), t191315, uint32_t(4)); }); });
(void)({ const Value t191316 = P14_78926; ({ const Value t191317[] = {({ const Value t191318[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box6_3413, undefined, t191318, uint32_t(5)); }), TX(1434)}; invoke(t191316, NM(101), SITE(121256), t191317, uint32_t(2)); }); });
(void)({ const Value t191319 = P14_78926; ({ const Value t191320[] = {({ const Value t191321[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box6_3413, undefined, t191321, uint32_t(5)); }), TX(2318), Value(0.8)}; invoke(t191319, NM(101), SITE(121257), t191320, uint32_t(3)); }); });
(void)({ const Value t191322 = P14_78926; ({ const Value t191323[] = {({ const Value t191324[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box6_3413, undefined, t191324, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t191322, NM(330), SITE(121258), t191323, uint32_t(4)); }); });
(void)({ const Value t191325 = P14_78926; ({ const Value t191326[] = {TX(10554), Value(0.5), TX(2299), Value(0.8)}; invoke(t191325, NM(1710), SITE(121259), t191326, uint32_t(4)); }); });
Value N8_78931 = ({ const Value t191327[] = {TX(10555)}; call(G.sym_3410, undefined, t191327, uint32_t(1)); });
(void)({ const Value t191328 = P14_78926; ({ const Value t191329[] = {N8_78931, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(0.6), TX(1427), Value(0.15)}), listed({Value(0.88), TX(1648), Value(0.55)}), listed({Value(1.0), TX(1648), Value(0.8)})})}; invoke(t191328, NM(362), SITE(121260), t191329, uint32_t(4)); }); });
(void)({ const Value t191330 = P14_78926; ({ const Value t191331[] = {TX(10556), Value(0.4), TX(1427), Value(0.7)}; invoke(t191330, NM(330), SITE(121261), t191331, uint32_t(4)); }); });
(void)({ const Value t191332 = P14_78926; ({ const Value t191333[] = {TX(10557), Value(0.5), TX(1368), Value(0.35)}; invoke(t191332, NM(330), SITE(121262), t191333, uint32_t(4)); }); });
(void)({ const Value t191334 = P14_78926; ({ const Value t191335[] = {({ const Value t191336[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box6_3413, undefined, t191336, uint32_t(5)); }), TX(2318)}; invoke(t191334, NM(101), SITE(121263), t191335, uint32_t(2)); }); });
(void)({ const Value t191337 = P14_78926; ({ const Value t191338[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t191337, NM(676), SITE(121264), t191338, uint32_t(4)); }); });
Value T4_78932 = TX(10558); Value t_78933 = TX(10559);
(void)({ const Value t191339 = P14_78926; ({ const Value t191340[] = {T4_78932, TX(2336)}; invoke(t191339, NM(343), SITE(121265), t191340, uint32_t(2)); }); });
(void)({ const Value t191341 = P14_78926; ({ const Value t191342[] = {T4_78932, Value(0.35), TX(2299), Value(0.7)}; invoke(t191341, NM(1710), SITE(121266), t191342, uint32_t(4)); }); });
(void)({ const Value t191343 = P14_78926; ({ const Value t191344[] = {TX(23), t_78933, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t191343, NM(383), SITE(121267), t191344, uint32_t(3)); }); });
(void)({ const Value t191345 = P14_78926; ({ const Value t191346[] = {TX(1738), TX(10560), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t191345, NM(383), SITE(121268), t191346, uint32_t(3)); }); });
{ double x_78936 = 59.0;
for (; (x_78936 < 67.6); (void)(x_78936 = (x_78936 + 1.3))) {
(void)({ const Value t191348 = P14_78926; ({ const Value t191349[] = {glue({TX(2295), Value(x_78936), TX(10561), Value(x_78936), TX(25), Value((77.8 - (Jpow(std::fabs((x_78936 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8043), Value(0.7)}; invoke(t191348, NM(1710), SITE(121269), t191349, uint32_t(4)); }); });
} }
Value V3_78934 = ({ const Value t191350[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box6_3413, undefined, t191350, uint32_t(5)); });
(void)({ const Value t191351 = P14_78926; ({ const Value t191352[] = {V3_78934, TX(2336)}; invoke(t191351, NM(343), SITE(121270), t191352, uint32_t(2)); }); });
(void)({ const Value t191353 = P14_78926; ({ const Value t191354[] = {V3_78934, Value(0.35), TX(2299), Value(0.7)}; invoke(t191353, NM(1710), SITE(121271), t191354, uint32_t(4)); }); });
(void)({ const Value t191355 = P14_78926; ({ const Value t191356[] = {TX(2329), ({ const Value t191357[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box6_3413, undefined, t191357, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t191355, NM(383), SITE(121272), t191356, uint32_t(3)); }); });
{ double x_78937 = 59.6;
for (; (x_78937 < 67.0); (void)(x_78937 = (x_78937 + 1.2))) {
(void)({ const Value t191359 = P14_78926; ({ const Value t191360[] = {glue({TX(2295), Value(x_78937), TX(10562)}), Value(0.25), TX(2318), Value(0.6)}; invoke(t191359, NM(1710), SITE(121273), t191360, uint32_t(4)); }); });
} }
Value K_78935 = ({ const Value t191361[] = {TX(10563)}; call(G.sym_3410, undefined, t191361, uint32_t(1)); });
(void)({ const Value t191362 = P14_78926; ({ const Value t191363[] = {K_78935, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t191362, NM(101), SITE(121274), t191363, uint32_t(2)); }); });
(void)({ const Value t191364 = P14_78926; ({ const Value t191365[] = {K_78935, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2299), Value(0.6)}), listed({Value(0.25), TX(2299), Value(0.22)}), listed({Value(0.5), TX(1578), Value(0.1)}), listed({Value(0.66), TX(1578), Value(0.5)}), listed({Value(0.8), TX(2299), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t191364, NM(362), SITE(121275), t191365, uint32_t(4)); }); });
(void)({ const Value t191366 = P14_78926; ({ const Value t191367[] = {K_78935, Value(0.4), TX(2299), Value(0.7)}; invoke(t191366, NM(330), SITE(121276), t191367, uint32_t(4)); }); });
return undefined;
}
// draw 114955
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79053 = c[0]; 
Value o_79054 = TX(10738);
for (Walk t192133(listed({TX(10739), TX(10740), TX(10741)})); t192133.next();) { Value s2_79055 = t192133.now();
{
(void)({ const Value t192134 = P14_79053; ({ const Value t192135[] = {s2_79055, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t192134, NM(101), SITE(121596), t192135, uint32_t(2)); }); });
(void)({ const Value t192136 = P14_79053; ({ const Value t192137[] = {s2_79055, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t192136, NM(330), SITE(121597), t192137, uint32_t(4)); }); });
}
}
(void)({ const Value t192138 = P14_79053; ({ const Value t192139[] = {o_79054, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t192138, NM(330), SITE(121598), t192139, uint32_t(4)); }); });
(void)({ const Value t192140 = P14_79053; ({ const Value t192141[] = {o_79054, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t192140, NM(330), SITE(121599), t192141, uint32_t(4)); }); });
(void)({ const Value t192142 = P14_79053; ({ const Value t192143[] = {({ const Value t192144[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3412, undefined, t192144, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t192142, NM(101), SITE(121600), t192143, uint32_t(2)); }); });
(void)({ const Value t192145 = P14_79053; ({ const Value t192146[] = {({ const Value t192147[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3412, undefined, t192147, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t192145, NM(330), SITE(121601), t192146, uint32_t(4)); }); });
(void)({ const Value t192148 = P14_79053; ({ const Value t192149[] = {({ const Value t192150[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3412, undefined, t192150, uint32_t(3)); }), TX(1435)}; invoke(t192148, NM(101), SITE(121602), t192149, uint32_t(2)); }); });
(void)({ const Value t192151 = P14_79053; ({ const Value t192152[] = {({ const Value t192153[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3412, undefined, t192153, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t192151, NM(330), SITE(121603), t192152, uint32_t(4)); }); });
for (Walk t192154(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t192154.next();) { const Value t192155 = listOf(t192154.now()); Value x_79056 = element(t192155, 0.0); Value y_79057 = element(t192155, 1.0);
(void)({ const Value t192156 = P14_79053; ({ const Value t192157[] = {({ const Value t192158[] = {x_79056, y_79057, Value(0.6)}; call(G.ell_3412, undefined, t192158, uint32_t(3)); }), TX(2336)}; invoke(t192156, NM(101), SITE(121604), t192157, uint32_t(2)); }); });
}
return undefined;
}
// rear 116221
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79403 = c[0]; 
(void)({ const Value t194337 = P14_79403; ({ const Value t194338[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t194337, NM(650), SITE(122431), t194338, uint32_t(3)); }); });
(void)({ const Value t194339 = P14_79403; ({ const Value t194340[] = {TX(11142), TX(1435)}; invoke(t194339, NM(101), SITE(122432), t194340, uint32_t(2)); }); });
(void)({ const Value t194341[] = {P14_79403, ({ const Value t194342[] = {G.S322_3468}; call(G.hull5_3442, undefined, t194342, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1896), {Value(0.3)})}; call(G.shell3_3446, undefined, t194341, uint32_t(5)); });
(void)({ const Value t194343[] = {P14_79403, ({ const Value t194344[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3442, undefined, t194344, uint32_t(1)); }), ({ const Value t194345[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3442, undefined, t194345, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3447, undefined, t194343, uint32_t(6)); });
Value l_79404 = ({ const Value t194346[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3442, undefined, t194346, uint32_t(1)); });
(void)({ const Value t194347 = P14_79403; ({ const Value t194348[] = {l_79404, TX(1457)}; invoke(t194347, NM(101), SITE(122433), t194348, uint32_t(2)); }); });
(void)({ const Value t194349 = P14_79403; ({ const Value t194350[] = {l_79404, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t194349, NM(362), SITE(122434), t194350, uint32_t(4)); }); });
(void)({ const Value t194351 = P14_79403; ({ const Value t194352[] = {l_79404, Value(0.4), TX(2299), Value(0.7)}; invoke(t194351, NM(330), SITE(122435), t194352, uint32_t(4)); }); });
(void)({ const Value t194353 = P14_79403; ({ const Value t194354[] = {({ const Value t194355[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3442, undefined, t194355, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.7), TX(1368), Value(0.15)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t194353, NM(362), SITE(122436), t194354, uint32_t(4)); }); });
(void)({ const Value t194356 = P14_79403; ({ const Value t194357[] = {TX(11143), Value(0.5), TX(2299), Value(0.8)}; invoke(t194356, NM(1710), SITE(122437), t194357, uint32_t(4)); }); });
(void)({ const Value t194358 = P14_79403; ({ const Value t194359[] = {TX(11144), Value(0.45), TX(2299), Value(0.6)}; invoke(t194358, NM(330), SITE(122438), t194359, uint32_t(4)); }); });
(void)({ const Value t194360 = P14_79403; ({ const Value t194361[] = {({ const Value t194362[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3445, undefined, t194362, uint32_t(3)); }), TX(1435)}; invoke(t194360, NM(101), SITE(122439), t194361, uint32_t(2)); }); });
(void)({ const Value t194363 = P14_79403; ({ const Value t194364[] = {({ const Value t194365[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3445, undefined, t194365, uint32_t(3)); }), TX(2336)}; invoke(t194363, NM(101), SITE(122440), t194364, uint32_t(2)); }); });
(void)({ const Value t194366 = P14_79403; ({ const Value t194367[] = {({ const Value t194368[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3442, undefined, t194368, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(1.0), TX(1648), Value(0.1)})})}; invoke(t194366, NM(362), SITE(122441), t194367, uint32_t(4)); }); });
(void)({ const Value t194369 = P14_79403; ({ const Value t194370[] = {TX(11145), TX(1427)}; invoke(t194369, NM(101), SITE(122442), t194370, uint32_t(2)); }); });
(void)({ const Value t194371 = P14_79403; ({ const Value t194372[] = {TX(11145), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(0.5), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.85)})})}; invoke(t194371, NM(362), SITE(122443), t194372, uint32_t(4)); }); });
(void)({ const Value t194373 = P14_79403; ({ const Value t194374[] = {TX(11146), Value(0.4), TX(2299), Value(0.6)}; invoke(t194373, NM(1710), SITE(122444), t194374, uint32_t(4)); }); });
(void)({ const Value t194375 = P14_79403; ({ const Value t194376[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t194375, NM(676), SITE(122445), t194376, uint32_t(4)); }); });
Value L2_79405 = TX(11147);
(void)({ const Value t194377 = P14_79403; ({ const Value t194378[] = {L2_79405, TX(1435)}; invoke(t194377, NM(343), SITE(122446), t194378, uint32_t(2)); }); });
(void)({ const Value t194379 = P14_79403; ({ const Value t194380[] = {TX(11148), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t194379, NM(343), SITE(122447), t194380, uint32_t(2)); }); });
(void)({ const Value t194381 = P14_79403; ({ const Value t194382[] = {TX(294), TX(11149), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t194381, NM(383), SITE(122448), t194382, uint32_t(3)); }); });
(void)({ const Value t194383 = P14_79403; ({ const Value t194384[] = {TX(2329), TX(11150), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t194383, NM(383), SITE(122449), t194384, uint32_t(3)); }); });
(void)({ const Value t194385 = P14_79403; ({ const Value t194386[] = {TX(4490), TX(11151)}; invoke(t194385, NM(383), SITE(122450), t194386, uint32_t(2)); }); });
(void)({ const Value t194387 = P14_79403; ({ const Value t194388[] = {TX(1738), TX(11152)}; invoke(t194387, NM(383), SITE(122451), t194388, uint32_t(2)); }); });
for (Walk t194389(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t194389.next();) { Value y_79407 = t194389.now();
{
(void)({ const Value t194390 = P14_79403; ({ const Value t194391[] = {glue({TX(11153), y_79407, TX(8312), y_79407}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t194390, NM(1710), SITE(122452), t194391, uint32_t(4)); }); });
(void)({ const Value t194392 = P14_79403; ({ const Value t194393[] = {glue({TX(11153), add(y_79407, Value(0.55)), TX(8312), add(y_79407, Value(0.55))}), Value(0.25), TX(1578), Value(0.22)}; invoke(t194392, NM(1710), SITE(122453), t194393, uint32_t(4)); }); });
}
}
(void)({ const Value t194394 = P14_79403; ({ const Value t194395[] = {L2_79405, Value(0.4), TX(1435), Value(0.8)}; invoke(t194394, NM(1710), SITE(122454), t194395, uint32_t(4)); }); });
(void)({ const Value t194396 = P14_79403; ({ const Value t194397[] = {({ const Value t194398[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3442, undefined, t194398, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.05)}), listed({Value(0.85), TX(1368), Value(0.55)}), listed({Value(1.0), TX(1368), Value(0.15)})})}; invoke(t194396, NM(362), SITE(122455), t194397, uint32_t(4)); }); });
(void)({ const Value t194399 = P14_79403; ({ const Value t194400[] = {TX(11154), Value(0.8), TX(1435), Value(0.8)}; invoke(t194399, NM(330), SITE(122456), t194400, uint32_t(4)); }); });
(void)({ const Value t194401 = P14_79403; ({ const Value t194402[] = {TX(11155), Value(0.7), TX(2299), Value(0.8)}; invoke(t194401, NM(330), SITE(122457), t194402, uint32_t(4)); }); });
(void)({ const Value t194403 = P14_79403; ({ const Value t194404[] = {({ const Value t194405[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3442, undefined, t194405, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1648), Value(0.15)}), listed({Value(1.0), TX(1648), Value(0.75)})})}; invoke(t194403, NM(362), SITE(122458), t194404, uint32_t(4)); }); });
Value s2_79406 = TX(11156);
(void)({ const Value t194406 = P14_79403; ({ const Value t194407[] = {s2_79406, TX(1427)}; invoke(t194406, NM(101), SITE(122459), t194407, uint32_t(2)); }); });
(void)({ const Value t194408 = P14_79403; ({ const Value t194409[] = {s2_79406, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.75)})})}; invoke(t194408, NM(362), SITE(122460), t194409, uint32_t(4)); }); });
(void)({ const Value t194410 = P14_79403; ({ const Value t194411[] = {TX(11157), Value(0.4), TX(2299), Value(0.6)}; invoke(t194410, NM(330), SITE(122461), t194411, uint32_t(4)); }); });
(void)({ const Value t194412 = P14_79403; ({ const Value t194413[] = {TX(11158), TX(1435)}; invoke(t194412, NM(101), SITE(122462), t194413, uint32_t(2)); }); });
(void)({ const Value t194414 = P14_79403; ({ const Value t194415[] = {({ const Value t194416[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3445, undefined, t194416, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t194414, NM(101), SITE(122463), t194415, uint32_t(2)); }); });
(void)({ const Value t194417 = P14_79403; ({ const Value t194418[] = {({ const Value t194419[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3445, undefined, t194419, uint32_t(4)); }), TX(1435)}; invoke(t194417, NM(101), SITE(122464), t194418, uint32_t(2)); }); });
(void)({ const Value t194420 = P14_79403; ({ const Value t194421[] = {({ const Value t194422[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3445, undefined, t194422, uint32_t(4)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t194420, NM(330), SITE(122465), t194421, uint32_t(4)); }); });
(void)({ const Value t194423 = P14_79403; ({ const Value t194424[] = {TX(11159), Value(0.4), TX(2299), Value(0.4)}; invoke(t194423, NM(1710), SITE(122466), t194424, uint32_t(4)); }); });
(void)({ const Value t194425[] = {P14_79403, TX(11160), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; call(G.side4_3450, undefined, t194425, uint32_t(5)); });
if (!truthy(get(get(P14_79403, NM(133), SITE(122467)), NM(955), SITE(122468)))) {
{
Value u_79408 = TX(11161);
(void)({ const Value t194426 = P14_79403; ({ const Value t194427[] = {u_79408, TX(1457)}; invoke(t194426, NM(343), SITE(122469), t194427, uint32_t(2)); }); });
(void)({ const Value t194428 = P14_79403; ({ const Value t194429[] = {u_79408, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(0.2), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.4)})})}; invoke(t194428, NM(1711), SITE(122470), t194429, uint32_t(4)); }); });
(void)({ const Value t194430 = P14_79403; ({ const Value t194431[] = {u_79408, Value(0.45), TX(2299), Value(0.8)}; invoke(t194430, NM(1710), SITE(122471), t194431, uint32_t(4)); }); });
(void)({ const Value t194432 = P14_79403; ({ const Value t194433[] = {TX(11162), Value(0.5), TX(1368), Value(0.45)}; invoke(t194432, NM(1710), SITE(122472), t194433, uint32_t(4)); }); });
Value b_79409 = TX(11163);
(void)({ const Value t194434 = P14_79403; ({ const Value t194435[] = {b_79409, TX(1457)}; invoke(t194434, NM(101), SITE(122473), t194435, uint32_t(2)); }); });
(void)({ const Value t194436 = P14_79403; ({ const Value t194437[] = {b_79409, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.75)})})}; invoke(t194436, NM(362), SITE(122474), t194437, uint32_t(4)); }); });
(void)({ const Value t194438 = P14_79403; ({ const Value t194439[] = {b_79409, Value(0.45), TX(2299), Value(0.8)}; invoke(t194438, NM(330), SITE(122475), t194439, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 118542
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80042 = c[0]; 
Value d_80043 = ({ const Value t198391[] = {TX(11950)}; call(G.shut_3360, undefined, t198391, uint32_t(1)); });
(void)({ const Value t198392 = P14_80042; ({ const Value t198393[] = {d_80043}; invoke(t198392, NM(101), SITE(124008), t198393, uint32_t(1)); }); });
(void)({ const Value t198394 = P14_80042; ({ const Value t198395[] = {d_80043, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.5), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t198394, NM(362), SITE(124009), t198395, uint32_t(4)); }); });
for (Walk t198396(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t198396.next();) { const Value t198397 = listOf(t198396.now()); Value a2_80044 = element(t198397, 0.0); Value b_80045 = element(t198397, 1.0); Value c2_80046 = element(t198397, 2.0); Value e_80047 = element(t198397, 3.0);
{
(void)({ const Value t198398 = P14_80042; ({ const Value t198399[] = {({ const Value t198400[] = {glue({a2_80044, TX(11951), b_80045, TX(11952), e_80047, TX(11953), c2_80046, TX(11954)})}; call(G.shut_3360, undefined, t198400, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198398, NM(101), SITE(124010), t198399, uint32_t(2)); }); });
(void)({ const Value t198401 = P14_80042; ({ const Value t198402[] = {glue({TX(2295), add(a2_80044, Value(2.0)), TX(11955), Value((num(b_80045) - 1.0)), TX(11956), add(a2_80044, Value(3.0)), TX(11957), Value((num(b_80045) - 2.0)), TX(11958)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t198401, NM(330), SITE(124011), t198402, uint32_t(4)); }); });
}
}
(void)({ const Value t198403 = P14_80042; ({ const Value t198404[] = {({ const Value t198405[] = {TX(11959)}; call(G.run4_3361, undefined, t198405, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.5)}; invoke(t198403, NM(330), SITE(124012), t198404, uint32_t(4)); }); });
(void)({ const Value t198406 = P14_80042; ({ const Value t198407[] = {({ const Value t198408[] = {Value((-36.0)), Value((-14.7)), Value(5.0), Value(0.7)}; call(G.ov2_3362, undefined, t198408, uint32_t(4)); }), TX(1578), Value(0.3)}; invoke(t198406, NM(101), SITE(124013), t198407, uint32_t(3)); }); });
(void)({ const Value t198409 = P14_80042; ({ const Value t198410[] = {({ const Value t198411[] = {Value(87.0), Value((-14.7)), Value(5.0), Value(0.7)}; call(G.ov2_3362, undefined, t198411, uint32_t(4)); }), TX(1578), Value(0.3)}; invoke(t198409, NM(101), SITE(124014), t198410, uint32_t(3)); }); });
return undefined;
}
// rear 118970
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80108 = c[0]; 
(void)({ const Value t199243 = P14_80108; ({ const Value t199244[] = {({ const Value t199245[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box5_3363, undefined, t199245, uint32_t(4)); }), TX(1435)}; invoke(t199243, NM(101), SITE(124299), t199244, uint32_t(2)); }); });
(void)({ const Value t199246 = P14_80108; ({ const Value t199247[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t199246, NM(650), SITE(124300), t199247, uint32_t(3)); }); });
(void)({ const Value t199248[] = {P14_80108, ({ const Value t199249[] = {G.E48r_3504}; call(G.half2_3358, undefined, t199249, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3365, undefined, t199248, uint32_t(6)); });
(void)({ const Value t199250[] = {P14_80108, ({ const Value t199251[] = {TX(12116)}; call(G.half2_3358, undefined, t199251, uint32_t(1)); }), ({ const Value t199252[] = {TX(12117)}; call(G.half2_3358, undefined, t199252, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3367, undefined, t199250, uint32_t(5)); });
for (Walk t199253(listed({Value((-30.0)), Value(30.0)})); t199253.next();) { Value x_80112 = t199253.now();
(void)({ const Value t199254 = P14_80108; ({ const Value t199255[] = {({ const Value t199256[] = {glue({Value((num(x_80112) - 9.0)), TX(12118), Value((num(x_80112) - 8.0)), TX(12119), Value((num(x_80112) - 4.6)), TX(12120), add(x_80112, Value(4.6)), TX(12120), add(x_80112, Value(8.0)), TX(12119), add(x_80112, Value(9.0)), TX(12121)})}; call(G.shut_3360, undefined, t199256, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t199254, NM(343), SITE(124301), t199255, uint32_t(3)); }); });
}
for (Walk t199257(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t199257.next();) { Value y_80113 = t199257.now();
(void)({ const Value t199258 = P14_80108; ({ const Value t199259[] = {({ const Value t199260[] = {glue({TX(8634), add(y_80113, Value(0.5)), TX(335), Value((64.0 - ((num(y_80113) - 97.0) * 0.6))), TX(25), y_80113})}; call(G.arch_3359, undefined, t199260, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t199258, NM(330), SITE(124302), t199259, uint32_t(4)); }); });
}
(void)({ const Value t199261 = P14_80108; ({ const Value t199262[] = {({ const Value t199263[] = {TX(12122)}; call(G.run4_3361, undefined, t199263, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.95)}; invoke(t199261, NM(330), SITE(124303), t199262, uint32_t(4)); }); });
(void)({ const Value t199264 = P14_80108; ({ const Value t199265[] = {({ const Value t199266[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3362, undefined, t199266, uint32_t(4)); }), TX(1435)}; invoke(t199264, NM(101), SITE(124304), t199265, uint32_t(2)); }); });
Value B8_80109 = ({ const Value t199267[] = {TX(12123)}; call(G.half2_3358, undefined, t199267, uint32_t(1)); });
(void)({ const Value t199268 = P14_80108; ({ const Value t199269[] = {B8_80109, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t199268, NM(101), SITE(124305), t199269, uint32_t(2)); }); });
(void)({ const Value t199270 = P14_80108; ({ const Value t199271[] = {B8_80109, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t199270, NM(362), SITE(124306), t199271, uint32_t(4)); }); });
(void)({ const Value t199272 = P14_80108; ({ const Value t199273[] = {({ const Value t199274[] = {TX(12124)}; call(G.arch_3359, undefined, t199274, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.7)}; invoke(t199272, NM(330), SITE(124307), t199273, uint32_t(4)); }); });
(void)({ const Value t199275 = P14_80108; ({ const Value t199276[] = {({ const Value t199277[] = {TX(12125)}; call(G.half2_3358, undefined, t199277, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.5), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t199275, NM(362), SITE(124308), t199276, uint32_t(4)); }); });
(void)({ const Value t199278 = P14_80108; ({ const Value t199279[] = {({ const Value t199280[] = {TX(12126)}; call(G.arch_3359, undefined, t199280, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t199278, NM(330), SITE(124309), t199279, uint32_t(4)); }); });
(void)({ const Value t199281 = P14_80108; ({ const Value t199282[] = {TX(12127), Value(0.4), TX(2299), Value(0.7)}; invoke(t199281, NM(1710), SITE(124310), t199282, uint32_t(4)); }); });
(void)({ const Value t199283 = P14_80108; ({ const Value t199284[] = {({ const Value t199285[] = {TX(12128)}; call(G.run4_3361, undefined, t199285, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.35)}; invoke(t199283, NM(1710), SITE(124311), t199284, uint32_t(4)); }); });
(void)({ const Value t199286 = P14_80108; ({ const Value t199287[] = {({ const Value t199288[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3362, undefined, t199288, uint32_t(3)); }), TX(1435), Value(0.8)}; invoke(t199286, NM(101), SITE(124312), t199287, uint32_t(3)); }); });
Value L2_80110 = ({ const Value t199289[] = {TX(12129)}; call(G.shut_3360, undefined, t199289, uint32_t(1)); });
(void)({ const Value t199290 = P14_80108; ({ const Value t199291[] = {L2_80110, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t199290, NM(343), SITE(124313), t199291, uint32_t(2)); }); });
(void)({ const Value t199292 = P14_80108; ({ const Value t199293[] = {TX(294), ({ const Value t199294[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box5_3363, undefined, t199294, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t199292, NM(383), SITE(124314), t199293, uint32_t(3)); }); });
(void)({ const Value t199295 = P14_80108; ({ const Value t199296[] = {TX(2329), ({ const Value t199297[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box5_3363, undefined, t199297, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t199295, NM(383), SITE(124315), t199296, uint32_t(3)); }); });
(void)({ const Value t199298 = P14_80108; ({ const Value t199299[] = {TX(1738), ({ const Value t199300[] = {TX(12130)}; call(G.shut_3360, undefined, t199300, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t199298, NM(383), SITE(124316), t199299, uint32_t(3)); }); });
(void)({ const Value t199301 = P14_80108; ({ const Value t199302[] = {TX(23), ({ const Value t199303[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box5_3363, undefined, t199303, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t199301, NM(383), SITE(124317), t199302, uint32_t(3)); }); });
(void)({ const Value t199304 = P14_80108; ({ const Value t199305[] = {TX(23), ({ const Value t199306[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box5_3363, undefined, t199306, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t199304, NM(383), SITE(124318), t199305, uint32_t(3)); }); });
(void)({ const Value t199307 = P14_80108; ({ const Value t199308[] = {TX(294), ({ const Value t199309[] = {TX(12131)}; call(G.shut_3360, undefined, t199309, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t199307, NM(383), SITE(124319), t199308, uint32_t(3)); }); });
(void)({ const Value t199310 = P14_80108; ({ const Value t199311[] = {L2_80110, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1435), Value(0.26)}), listed({Value(0.55), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t199310, NM(1711), SITE(124320), t199311, uint32_t(4)); }); });
{ double y_80114 = 61.6;
for (; (y_80114 < 75.0); (void)(y_80114 = (y_80114 + 1.7))) {
(void)({ const Value t199313 = P14_80108; ({ const Value t199314[] = {glue({TX(11721), Value(y_80114), TX(12132)}), Value(0.18), TX(1435), Value(0.35)}; invoke(t199313, NM(1710), SITE(124321), t199314, uint32_t(4)); }); });
} }
(void)({ const Value t199315 = P14_80108; ({ const Value t199316[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t199315, NM(676), SITE(124322), t199316, uint32_t(4)); }); });
for (Walk t199317(listed({Value(51.4), Value(53.4), Value(55.4)})); t199317.next();) { Value y_80115 = t199317.now();
(void)({ const Value t199318 = P14_80108; ({ const Value t199319[] = {({ const Value t199320[] = {glue({TX(8634), y_80115, TX(12133), y_80115})}; call(G.arch_3359, undefined, t199320, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t199318, NM(330), SITE(124323), t199319, uint32_t(4)); }); });
}
(void)({ const Value t199321 = P14_80108; ({ const Value t199322[] = {({ const Value t199323[] = {TX(12134)}; call(G.half2_3358, undefined, t199323, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.0)})})}; invoke(t199321, NM(362), SITE(124324), t199322, uint32_t(4)); }); });
Value R3_80111 = ({ const Value t199324[] = {TX(12135)}; call(G.half2_3358, undefined, t199324, uint32_t(1)); });
(void)({ const Value t199325 = P14_80108; ({ const Value t199326[] = {R3_80111, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t199325, NM(101), SITE(124325), t199326, uint32_t(2)); }); });
(void)({ const Value t199327 = P14_80108; ({ const Value t199328[] = {R3_80111, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t199327, NM(362), SITE(124326), t199328, uint32_t(4)); }); });
(void)({ const Value t199329 = P14_80108; ({ const Value t199330[] = {({ const Value t199331[] = {TX(12136)}; call(G.half2_3358, undefined, t199331, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1427), Value(0.35)}), listed({Value(1.0), TX(1427), Value(0.55)})})}; invoke(t199329, NM(362), SITE(124327), t199330, uint32_t(4)); }); });
(void)({ const Value t199332 = P14_80108; ({ const Value t199333[] = {({ const Value t199334[] = {TX(12137)}; call(G.half2_3358, undefined, t199334, uint32_t(1)); }), TX(1435)}; invoke(t199332, NM(101), SITE(124328), t199333, uint32_t(2)); }); });
(void)({ const Value t199335 = P14_80108; ({ const Value t199336[] = {({ const Value t199337[] = {TX(12138)}; call(G.half2_3358, undefined, t199337, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.7), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t199335, NM(362), SITE(124329), t199336, uint32_t(4)); }); });
(void)({ const Value t199338 = P14_80108; ({ const Value t199339[] = {({ const Value t199340[] = {TX(12139)}; call(G.run4_3361, undefined, t199340, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t199338, NM(1710), SITE(124330), t199339, uint32_t(4)); }); });
(void)({ const Value t199341 = P14_80108; ({ const Value t199342[] = {({ const Value t199343[] = {TX(12140)}; call(G.shut_3360, undefined, t199343, uint32_t(1)); }), TX(1435)}; invoke(t199341, NM(101), SITE(124331), t199342, uint32_t(2)); }); });
(void)({ const Value t199344 = P14_80108; ({ const Value t199345[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t199344, NM(257), SITE(124332), t199345, uint32_t(5)); }); });
(void)({ const Value t199346 = P14_80108; ({ const Value t199347[] = {({ const Value t199348[] = {TX(12141)}; call(G.run4_3361, undefined, t199348, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t199346, NM(1710), SITE(124333), t199347, uint32_t(4)); }); });
return undefined;
}
// draw 119909
Value w13587(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80332 = c[0]; 
Value c2_80333 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t201120[] = {P14_80332, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_80333}; call(G.spoke2_3370, undefined, t201120, uint32_t(5)); });
(void)({ const Value t201121[] = {P14_80332, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_80333}; call(G.spoke2_3370, undefined, t201121, uint32_t(5)); });
(void)({ const Value t201122[] = {P14_80332, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_80333}; call(G.spoke2_3370, undefined, t201122, uint32_t(5)); });
for (Walk t201123(listed({TX(12467), TX(12468), TX(12469)})); t201123.next();) { Value s2_80334 = t201123.now();
(void)({ const Value t201124 = P14_80332; ({ const Value t201125[] = {s2_80334, Value(0.5), TX(1578), Value(0.14)}; invoke(t201124, NM(330), SITE(124938), t201125, uint32_t(4)); }); });
}
(void)({ const Value t201126[] = {P14_80332, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3369, undefined, t201126, uint32_t(4)); });
(void)({ const Value t201127 = P14_80332; ({ const Value t201128[] = {({ const Value t201129[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3362, undefined, t201129, uint32_t(3)); }), c2_80333}; invoke(t201127, NM(101), SITE(124939), t201128, uint32_t(2)); }); });
(void)({ const Value t201130 = P14_80332; ({ const Value t201131[] = {({ const Value t201132[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3362, undefined, t201132, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t201130, NM(330), SITE(124940), t201131, uint32_t(4)); }); });
{ double i_80335 = 0.0;
for (; (i_80335 < 6.0); (i_80335 = (i_80335 + 1.0))) {
{
double t_80336 = (((i_80335 * M_PI) / 3.0) + 0.52);
(void)({ const Value t201134 = P14_80332; ({ const Value t201135[] = {({ const Value t201136[] = {Value((std::cos(t_80336) * 4.3)), Value((std::sin(t_80336) * 4.3)), Value(0.5)}; call(G.ov2_3362, undefined, t201136, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t201134, NM(101), SITE(124941), t201135, uint32_t(2)); }); });
}
} }
(void)({ const Value t201137 = P14_80332; ({ const Value t201138[] = {({ const Value t201139[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3362, undefined, t201139, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t201137, NM(362), SITE(124942), t201138, uint32_t(4)); }); });
(void)({ const Value t201140 = P14_80332; ({ const Value t201141[] = {({ const Value t201142[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3362, undefined, t201142, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.8)}; invoke(t201140, NM(330), SITE(124943), t201141, uint32_t(4)); }); });
return undefined;
}
// draw 120467
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80587 = c[0]; Value L2_80588 = c[1]; Value X_80589 = c[2]; 
const Value t202149 = listOf(({ const Value t202148[] = {P14_80587, L2_80588, X_80589, made(SHAPE(1903), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3525, undefined, t202148, uint32_t(4)); })); Value x_80590 = element(t202149, 0.0); Value y_80591 = element(t202149, 1.0);
(void)({ const Value t202150[] = {P14_80587, ({ const Value t202151[] = {Value((num(x_80590) * 0.84)), Value(0.0), Value((num(x_80590) * 0.52)), Value((num(y_80591) - 4.0))}; call(G.between4_3535, undefined, t202151, uint32_t(4)); }), Value(0.0), y_80591, Value(0.08)}; call(G.raise_3528, undefined, t202150, uint32_t(5)); });
(void)({ const Value t202152[] = {P14_80587, ({ const Value t202153[] = {Value((num(x_80590) * 0.84)), Value(0.0), Value((num(x_80590) * 0.52)), Value((num(y_80591) - 4.0))}; call(G.two5_3533, undefined, t202153, uint32_t(4)); }), Value(0.32)}; call(G.fold_3527, undefined, t202152, uint32_t(3)); });
(void)({ const Value t202154[] = {P14_80587, Value(19.0), Value(17.0), Value((num(L2_80588) * 0.36)), Value((num(L2_80588) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(1908), {Value(26.0), Value(5.0)})}; call(G.swell_3522, undefined, t202154, uint32_t(8)); });
Value q2_80592 = ({ const Value t202155[] = {Value((num(L2_80588) - 24.0))}; call(X_80589, undefined, t202155, uint32_t(1)); });
(void)({ const Value t202156[] = {P14_80587, Value((num(q2_80592) * 0.56)), Value((num(q2_80592) * 0.9)), Value((num(L2_80588) - 34.0)), Value((num(L2_80588) - 13.0))}; call(G.lid4_3531, undefined, t202156, uint32_t(5)); });
return undefined;
}
// now3 122302
Value f13810(Value i_81595, Value gl_81492, Value lit6_81526) { 
return ({ const Value t205266 = gl_81492; ({ const Value t205267[] = {TX(6698), (truthy(({ const Value t205273 = get(i_81595, NM(351), SITE(127712)); !truthy(t205273) ? t205273 : Value(less(element(get(i_81595, NM(351), SITE(127713)), 0.0), Value(0.0), 3)); })) ? ({ const Value t205271 = listed({Value(({ Value t205268 = element(lit6_81526, 0.0); (num(t205268) / Jmax(0.04, num(element(get(i_81595, NM(351), SITE(127708)), 0.0)))); })), Value(({ Value t205269 = element(lit6_81526, 1.0); (num(t205269) / Jmax(0.04, num(element(get(i_81595, NM(351), SITE(127709)), 1.0)))); })), Value(({ Value t205270 = element(lit6_81526, 2.0); (num(t205270) / Jmax(0.04, num(element(get(i_81595, NM(351), SITE(127710)), 2.0)))); }))}); ({ const Value t205272[] = {Value(function(w13811, "", 1, {}, 2))}; invoke(t205271, NM(41), SITE(127711), t205272, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t205266, NM(328), SITE(127714), t205267, uint32_t(2)); }); });
}
// lamps_ 122631
Value w13842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81759 = c[0]; Value s2_81760 = c[1]; Value st4_81761 = c[2]; Value dt_81762 = c[3]; const Value t205704 = c[4]; needObject(t205704); Value me_81763 = get(t205704, NM(824), SITE(128118)); Value side7_81764 = get(t205704, NM(301), SITE(128119)); Value gr_81765 = get(t205704, NM(3076), SITE(128120)); 
Value e_81766 = get(self, NM(781), SITE(128121)); Value own8_81767 = get(get(self, NM(956), SITE(128122)), NM(824), SITE(128123)); Value all6_81768 = get(get(self, NM(956), SITE(128124)), NM(330), SITE(128125));
const Value t205712 = listOf((truthy(own8_81767) ? f13846(own8_81767, e_81766) : listed({listed({Value(({ Value t205707 = ({ Value t205706 = ({ Value t205705 = get(me_81763, NM(0), SITE(128126)); add(t205705, Value((std::sin(num(get(me_81763, NM(80), SITE(128127)))) * 2.1))); }); add(t205706, Value((std::cos(num(get(me_81763, NM(80), SITE(128128)))) * num(side7_81764)))); }); (num(t205707) - num(element(e_81766, 0.0))); })), Value(({ Value t205708 = add(get(me_81763, NM(33), SITE(128129)), Value(0.66)); (num(t205708) - num(element(e_81766, 1.0))); })), Value(({ double t205711 = ({ double t205710 = ({ Value t205709 = get(me_81763, NM(298), SITE(128130)); (num(t205709) - (std::cos(num(get(me_81763, NM(80), SITE(128131)))) * 2.1)); }); (t205710 + (std::sin(num(get(me_81763, NM(80), SITE(128132)))) * num(side7_81764))); }); (t205711 - num(element(e_81766, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_81763, NM(80), SITE(128133))))), gr_81765, Value((-std::cos(num(get(me_81763, NM(80), SITE(128134))))))})}))); Value at11_81771 = element(t205712, 0.0); Value to_81772 = element(t205712, 1.0); Value out7_81773 = made(SHAPE(1962), {({ const Value t205713 = at11_81771; ({ const Value t205714[] = {Value(0.0), Value(3.0)}; invoke(t205713, NM(358), SITE(128135), t205714, uint32_t(2)); }); }), to_81772, listed({get(K_81759, NM(1142), SITE(128136)), get(K_81759, NM(1346), SITE(128137)), Value((0.9 * num(get(K_81759, NM(1302), SITE(128138))))), element(at11_81771, 3.0)}), Value(0.0), ({ const Value t205716 = self; Value t205715 = get(t205716, NM(3117), SITE(128139)); if (!truthy(t205715)) { t205715 = ({ const Value t205717[] = {Value(16.0)}; construct(global(NM(624), SITE(128141)), t205717, uint32_t(1)); }); set(t205716, NM(3117), t205715, SITE(128140)); } t205715; }), ({ const Value t205719 = self; Value t205718 = get(t205719, NM(2241), SITE(128142)); if (!truthy(t205718)) { t205718 = ({ const Value t205720[] = {Value(16.0)}; construct(global(NM(624), SITE(128144)), t205720, uint32_t(1)); }); set(t205719, NM(2241), t205718, SITE(128143)); } t205718; })});
Value near11_81774 = Value(array());
for (Walk t205721(all6_81768); t205721.next();) { Value q2_81785 = t205721.now();
if (truthy(({ const Value t205724 = ({ const Value t205723 = ({ const bool t205722 = equal(get(q2_81785, NM(304), SITE(128145)), Value(0.0)); !t205722 ? Value(t205722) : get(q2_81785, NM(133), SITE(128146)); }); !truthy(t205723) ? t205723 : Value(less(get(q2_81785, NM(285), SITE(128147)), Value(260.0), 0)); }); !truthy(t205724) ? t205724 : get(get(self, NM(956), SITE(128148)), NM(373), SITE(128149)); }))) {
{
Value lit6_81786 = ({ const Value t205725 = get(self, NM(956), SITE(128150)); ({ const Value t205726[] = {get(q2_81785, NM(133), SITE(128151)), self, K_81759, get(K_81759, NM(97), SITE(128152))}; invoke(t205725, NM(373), SITE(128153), t205726, uint32_t(4)); }); });
if ((less(lit6_81786, Value(0.05), 1) || less(get(get(q2_81785, NM(133), SITE(128154)), NM(3118), SITE(128155)), Value(0.02), 1))) {
(void)({ const Value t205727 = near11_81774; ({ const Value t205728[] = {listed({Value(({ double t205729 = std::fabs((num(get(q2_81785, NM(285), SITE(128156))) - 12.0)); (t205729 + (less(get(get(q2_81785, NM(133), SITE(128157)), NM(121), SITE(128158)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_81785, lit6_81786})}; invoke(t205727, NM(5), SITE(128159), t205728, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t205730 = near11_81774; ({ const Value t205731[] = {Value(function(w13847, "", 2, {}, 2))}; invoke(t205730, NM(21), SITE(128160), t205731, uint32_t(1)); }); });
double n3_81775 = 0.0;
double go4_81776 = Jmin(1.0, (num(dt_81762) * 4.0));
(void)({ const Value t205732 = near11_81774; ({ const Value t205733[] = {Value(function(w13848, "", 2, {st4_81761, Value(go4_81776)}, 2))}; invoke(t205732, NM(12), SITE(128161), t205733, uint32_t(1)); }); });
(void)({ const Value t205734 = near11_81774; ({ const Value t205735[] = {Value(function(w13849, "", 2, {}, 2))}; invoke(t205734, NM(21), SITE(128162), t205735, uint32_t(1)); }); });
for (Walk t205736(({ const Value t205738 = near11_81774; ({ const Value t205739[] = {Value(0.0), Value(4.0)}; invoke(t205738, NM(358), SITE(128163), t205739, uint32_t(2)); }); })); t205736.next();) { const Value t205737 = listOf(t205736.now()); Value q2_81794 = element(t205737, 1.0);
{
if (less(get(get(q2_81794, NM(133), SITE(128164)), NM(3118), SITE(128165)), Value(0.02), 0)) {
continue;
}
const Value t205740 = listOf(f13846(q2_81794, e_81766)); Value a2_81795 = element(t205740, 0.0); Value t_81796 = element(t205740, 1.0);
(void)({ const Value t205741 = element(out7_81773, TX(12659)); ({ const Value t205742[] = {a2_81795, Value((n3_81775 * 4.0))}; invoke(t205741, NM(328), SITE(128166), t205742, uint32_t(2)); }); });
(void)({ const Value t205743 = element(out7_81773, TX(12660)); ({ const Value t205744[] = {({ Arr* t205745 = array(2); spread(t205745, t_81796); t205745->push(get(get(q2_81794, NM(133), SITE(128167)), NM(3118), SITE(128168))); Value{t205745}; }), Value((n3_81775 * 4.0))}; invoke(t205743, NM(328), SITE(128169), t205744, uint32_t(2)); }); });
(n3_81775 = (n3_81775 + 1.0));
}
}
(void)({ const double t205746 = n3_81775; set(out7_81773, NM(3114), Value(t205746), SITE(128170)); t205746; });
return out7_81773;
}
// clamp11 122714
Value w13852(const Call& c) { (void)c;     Value x_81827 = c[0]; Value t205855 = c[1]; if (t205855.undef()) t205855 = Value(0.0); Value a2_81828 = t205855; Value t205856 = c[2]; if (t205856.undef()) t205856 = Value(1.0); Value b_81829 = t205856; 
return (less(x_81827, a2_81828, 0) ? a2_81828 : (less(x_81827, b_81829, 1) ? b_81829 : x_81827));
}
// v 122739
Value w13864(const Call& c) { (void)c;     Value t_81846 = c[0]; 
return Value((truthy(get(t_81846, NM(2178), SITE(128292))) ? 0.55 : 0.0));
}
// step 123567
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82335 = c[0]; Value dt_82336 = c[1]; 
Value on13_82337 = ({ const Value t206770[] = {t_82335}; call(G.lit5_3629, undefined, t206770, uint32_t(1)); });
if (truthy(get(self, NM(1321), SITE(129073)))) {
{
(void)({ const Value t206771 = on13_82337; set(self, NM(84), t206771, SITE(129074)); t206771; });
}
} else {
if (truthy(({ const Value t206772 = on13_82337; !truthy(t206772) ? t206772 : Value(!truthy(get(self, NM(84), SITE(129075)))); }))) {
(void)({ const double t206773 = 1.5; set(self, NM(2411), Value(t206773), SITE(129076)); t206773; });
}
}
(void)({ const Value t206774 = on13_82337; set(self, NM(84), t206774, SITE(129077)); t206774; });
if (less(get(self, NM(2411), SITE(129078)), Value(0.0), 1)) {
(void)({ const Value t206775 = self; const Value t206777 = get(t206775, NM(2411), SITE(129079)); const double t206778 = (num(t206777) - num(dt_82336)); set(t206775, NM(2411), Value(t206778), SITE(129080)); t206778; });
}
double sw_82338 = (less(get(self, NM(2411), SITE(129082)), Value(0.3), 1) ? std::sin((num(({ const Value t206779[] = {Value(((1.5 - num(get(self, NM(2411), SITE(129081)))) / 1.2))}; call(G.clamp11_3591, undefined, t206779, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_82339 = ({ const Value t206780 = get(self, NM(1321), SITE(129083)); truthy(t206780) ? t206780 : Value(less(dt_82336, Value(0.3), 1)); });
(void)({ const double t206781 = 0.0; set(self, NM(1321), Value(t206781), SITE(129084)); t206781; });
(void)({ const Value t206782 = self; const Value t206784 = get(t206782, NM(1212), SITE(129085)); const Value t206785 = add(t206784, Value(((std::fabs(num(({ const Value t206786 = get(t_82335, NM(1739), SITE(129086)); truthy(t206786) ? t206786 : Value(0.0); }))) * num(dt_82336)) / 3600.0))); set(t206782, NM(1212), t206785, SITE(129087)); t206785; });
Value v_82340 = get(self, NM(321), SITE(129088));
for (Walk t206787(get(self, NM(97), SITE(129089))); t206787.next();) { Value c2_82343 = t206787.now();
{
if (!truthy(get(c2_82343, NM(321), SITE(129090)))) {
continue;
}
if (truthy(get(c2_82343, NM(1852), SITE(129091)))) {
{
bool wheel5_82344 = (equal(get(c2_82343, NM(88), SITE(129092)), TX(4722)) && equal(get(c2_82343, NM(2424), SITE(129093)), TX(4742)));
Value aim2_82345 = (truthy(({ const Value t206790 = on13_82337; truthy(t206790) ? t206790 : Value(wheel5_82344); })) ? ({ const Value t206788 = c2_82343; ({ const Value t206789[] = {t_82335}; invoke(t206788, NM(321), SITE(129094), t206789, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t206791 = get(c2_82343, NM(2411), SITE(129095)); !truthy(t206791) ? t206791 : Value(sw_82338); }))) {
(void)(aim2_82345 = Value(({ Value t206792 = aim2_82345; Jmax(num(t206792), (sw_82338 * num(get(c2_82343, NM(717), SITE(129096))))); })));
}
(void)(aim2_82345 = Value(({ Value t206793 = aim2_82345; Jmin(num(t206793), (num(get(c2_82343, NM(717), SITE(129097))) * 1.02)); })));
if (truthy(quick2_82339)) {
{
(void)({ const Value t206794 = aim2_82345; set(c2_82343, NM(3120), t206794, SITE(129098)); t206794; });
(void)({ const double t206795 = 0.0; set(c2_82343, NM(960), Value(t206795), SITE(129099)); t206795; });
}
} else {
{
const Value t206798 = listOf(({ const Value t206797 = ({ Value t206796 = G.MOVE2_3606; element(t206796, get(c2_82343, NM(2424), SITE(129100))); }); truthy(t206797) ? t206797 : get(G.MOVE2_3606, NM(529), SITE(129101)); })); Value q2_82346 = element(t206798, 0.0); Value z_82347 = element(t206798, 1.0); double m3_82348 = std::ceil((Jmin(num(dt_82336), 0.1) / 0.008)); double e_82349 = (Jmin(num(dt_82336), 0.1) / m3_82348);
{ double i_82350 = 0.0;
for (; (i_82350 < m3_82348); (i_82350 = (i_82350 + 1.0))) {
{
(void)({ const Value t206800 = c2_82343; const Value t206802 = get(t206800, NM(960), SITE(129102)); const Value t206803 = add(t206802, Value((({ double t206807 = ({ double t206805 = (num(q2_82346) * num(q2_82346)); (t206805 * ({ Value t206804 = aim2_82345; (num(t206804) - num(get(c2_82343, NM(3120), SITE(129103)))); })); }); (t206807 - ({ double t206806 = ((2.0 * num(z_82347)) * num(q2_82346)); (t206806 * num(get(c2_82343, NM(960), SITE(129104)))); })); }) * e_82349))); set(t206800, NM(960), t206803, SITE(129105)); t206803; });
(void)({ const Value t206808 = c2_82343; const Value t206810 = get(t206808, NM(3120), SITE(129106)); const Value t206811 = add(t206810, Value((num(get(c2_82343, NM(960), SITE(129107))) * e_82349))); set(t206808, NM(3120), t206811, SITE(129108)); t206811; });
}
} }
if (!(std::fabs(num(get(c2_82343, NM(3120), SITE(129109)))) < 1000000.0)) {
{
(void)({ const Value t206812 = aim2_82345; set(c2_82343, NM(3120), t206812, SITE(129110)); t206812; });
(void)({ const double t206813 = 0.0; set(c2_82343, NM(960), Value(t206813), SITE(129111)); t206813; });
}
}
}
}
}
} else {
{
Value aim2_82351 = (truthy(on13_82337) ? ({ const Value t206814[] = {({ const Value t206815 = c2_82343; ({ const Value t206816[] = {t_82335, get(self, NM(2072), SITE(129112))}; invoke(t206815, NM(321), SITE(129113), t206816, uint32_t(2)); }); }), element(get(c2_82343, NM(283), SITE(129114)), 0.0), element(get(c2_82343, NM(283), SITE(129115)), 1.0)}; call(G.clamp11_3591, undefined, t206814, uint32_t(3)); }) : ({ const Value t206817 = get(c2_82343, NM(574), SITE(129116)); !t206817.none() ? t206817 : element(get(c2_82343, NM(283), SITE(129117)), 0.0); }));
if (truthy(({ const Value t206818 = get(c2_82343, NM(2411), SITE(129118)); !truthy(t206818) ? t206818 : Value(sw_82338); }))) {
(void)(aim2_82351 = Value(({ Value t206820 = aim2_82351; Jmax(num(t206820), num(({ const Value t206819[] = {element(get(c2_82343, NM(283), SITE(129119)), 0.0), element(get(c2_82343, NM(283), SITE(129120)), 1.0), Value(sw_82338)}; call(G.mix8_3592, undefined, t206819, uint32_t(3)); }))); })));
}
(void)({ const Value t206824 = (truthy(quick2_82339) ? aim2_82351 : ({ Value t206823 = get(c2_82343, NM(3120), SITE(129121)); add(t206823, Value(({ double t206822 = ({ Value t206821 = aim2_82351; (num(t206821) - num(get(c2_82343, NM(3120), SITE(129122)))); }); (t206822 * Jmin(1.0, (num(dt_82336) * num(get(c2_82343, NM(659), SITE(129123)))))); }))); })); set(c2_82343, NM(3120), t206824, SITE(129124)); t206824; });
}
}
}
}
double f3_82341 = (truthy(quick2_82339) ? 1.0 : Jmin(1.0, (num(dt_82336) * 14.0)));
(void)({ const Value t206825 = v_82340; const Value t206827 = get(t206825, NM(28), SITE(129125)); const Value t206828 = add(t206827, Value((({ Value t206830 = ({ const Value t206829 = get(t_82335, NM(28), SITE(129126)); truthy(t206829) ? t206829 : Value(0.0); }); (num(t206830) - num(get(v_82340, NM(28), SITE(129127)))); }) * f3_82341))); set(t206825, NM(28), t206828, SITE(129128)); t206828; });
double s2_82342 = ({ double t206832 = std::fabs(num(({ const Value t206831 = get(t_82335, NM(1739), SITE(129129)); truthy(t206831) ? t206831 : Value(0.0); }))); (t206832 * num(get(G.U_106, NM(88), SITE(129130)))); });
if ((std::fabs((s2_82342 - num(get(v_82340, NM(876), SITE(129131))))) > 0.62)) {
(void)({ const double t206833 = Jround(s2_82342); set(v_82340, NM(876), Value(t206833), SITE(129132)); t206833; });
}
(void)({ const Value t206834 = (equal(get(t_82335, NM(57), SITE(129135)), Value((-1.0))) ? TX(38) : (!truthy(get(t_82335, NM(57), SITE(129134))) ? TX(39) : Value(toStr(get(t_82335, NM(57), SITE(129133)))))); set(v_82340, NM(57), t206834, SITE(129136)); t206834; });
(void)({ const Value t206836 = ({ const Value t206835 = get(t_82335, NM(2436), SITE(129137)); !t206835.none() ? t206835 : Value(20.0); }); set(v_82340, NM(1447), t206836, SITE(129138)); t206836; });
(void)({ const Value t206838 = ({ const Value t206837 = get(t_82335, NM(2179), SITE(129139)); !t206837.none() ? t206837 : Value(20.0); }); set(v_82340, NM(2179), t206838, SITE(129140)); t206838; });
(void)({ const Value t206840 = ({ const Value t206839 = get(t_82335, NM(1803), SITE(129141)); truthy(t206839) ? t206839 : Value(0.0); }); set(v_82340, NM(1803), t206840, SITE(129142)); t206840; });
(void)({ const Value t206844 = ({ const Value t206841[] = {({ const Value t206842 = get(G.KIND10_3605, NM(556), SITE(129143)); ({ const Value t206843[] = {t_82335, get(self, NM(2072), SITE(129144))}; invoke(t206842, NM(321), SITE(129145), t206843, uint32_t(2)); }); })}; call(G.clamp11_3591, undefined, t206841, uint32_t(1)); }); set(v_82340, NM(556), t206844, SITE(129146)); t206844; });
(void)({ const Value t206845 = get(self, NM(278), SITE(129147)); set(v_82340, NM(278), t206845, SITE(129148)); t206845; });
(void)({ const Value t206846 = get(self, NM(38), SITE(129149)); set(v_82340, NM(412), t206846, SITE(129150)); t206846; });
(void)({ const double t206847 = (less(get(G.U_106, NM(88), SITE(129151)), Value(1.0), 0) ? 220.0 : 350.0); set(v_82340, NM(2846), Value(t206847), SITE(129152)); t206847; });
(void)({ const Value t206848 = (less(get(t_82335, NM(2254), SITE(129155)), Value(0.0), 1) ? get(t_82335, NM(2254), SITE(129153)) : Value((num(get(self, NM(278), SITE(129154))) * 0.985))); set(v_82340, NM(1908), t206848, SITE(129156)); t206848; });
return undefined;
}
// door 124548
Value w14051(const Call& c) { (void)c;     Value D9_82760 = c[0]; 
Value T4_82761 = TX(12854);
(void)({ const Value t208171 = D9_82760; ({ const Value t208172[] = {T4_82761, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t208171, NM(101), SITE(129925), t208172, uint32_t(2)); }); });
(void)({ const Value t208173 = D9_82760; ({ const Value t208174[] = {T4_82761, listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.55), TX(1435), Value(0.42)}), listed({Value(1.0), TX(1435), Value(0.06)})})}; invoke(t208173, NM(362), SITE(129926), t208174, uint32_t(2)); }); });
(void)({ const Value t208175 = D9_82760; ({ const Value t208176[] = {TX(12855), Value(0.45), TX(1435), Value(0.8)}; invoke(t208175, NM(330), SITE(129927), t208176, uint32_t(4)); }); });
(void)({ const Value t208177 = D9_82760; ({ const Value t208178[] = {TX(12835), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t208177, NM(330), SITE(129928), t208178, uint32_t(4)); }); });
(void)({ const Value t208179 = D9_82760; ({ const Value t208180[] = {({ const Value t208181 = D9_82760; ({ const Value t208182[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t208181, NM(259), SITE(129929), t208182, uint32_t(5)); }); }), TX(1435)}; invoke(t208179, NM(101), SITE(129930), t208180, uint32_t(2)); }); });
(void)({ const Value t208183 = D9_82760; ({ const Value t208184[] = {TX(12856), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t208183, NM(362), SITE(129931), t208184, uint32_t(3)); }); });
(void)({ const Value t208185 = D9_82760; ({ const Value t208186[] = {TX(12857), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t208185, NM(101), SITE(129932), t208186, uint32_t(4)); }); });
(void)({ const Value t208187 = D9_82760; ({ const Value t208188[] = {TX(12858), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t208187, NM(330), SITE(129933), t208188, uint32_t(5)); }); });
return undefined;
}
// door 124936
Value w14080(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82851 = c[0]; 
(void)({ const Value t208672 = D9_82851; ({ const Value t208673[] = {({ const Value t208674 = D9_82851; ({ const Value t208675[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t208674, NM(40), SITE(130165), t208675, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t208672, NM(101), SITE(130166), t208673, uint32_t(4)); }); });
(void)({ const Value t208676 = D9_82851; ({ const Value t208677[] = {({ const Value t208678 = D9_82851; ({ const Value t208679[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t208678, NM(40), SITE(130167), t208679, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.25)})}), Value(2.0)}; invoke(t208676, NM(362), SITE(130168), t208677, uint32_t(3)); }); });
(void)({ const Value t208680 = D9_82851; ({ const Value t208681[] = {({ const Value t208682 = D9_82851; ({ const Value t208683[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t208682, NM(40), SITE(130169), t208683, uint32_t(4)); }); }), G.BLACK20_3648, Value(1.0), Value(2.0)}; invoke(t208680, NM(101), SITE(130170), t208681, uint32_t(4)); }); });
for (Walk t208684(listed({Value(8.8), Value(10.6), Value(12.4)})); t208684.next();) { Value h4_82852 = t208684.now();
(void)({ const Value t208685 = D9_82851; ({ const Value t208686[] = {listed({listed({Value(6.4), h4_82852}), listed({Value(13.6), h4_82852})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t208685, NM(330), SITE(130171), t208686, uint32_t(5)); }); });
}
(void)({ const Value t208687 = D9_82851; ({ const Value t208688[] = {({ const Value t208689 = D9_82851; ({ const Value t208690[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t208689, NM(40), SITE(130172), t208690, uint32_t(4)); }); }), TX(2336)}; invoke(t208687, NM(101), SITE(130173), t208688, uint32_t(2)); }); });
(void)({ const Value t208691 = D9_82851; ({ const Value t208692[] = {({ const Value t208693 = D9_82851; ({ const Value t208694[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t208693, NM(40), SITE(130174), t208694, uint32_t(4)); }); }), TX(1435)}; invoke(t208691, NM(101), SITE(130175), t208692, uint32_t(2)); }); });
(void)({ const Value t208695 = D9_82851; ({ const Value t208696[] = {({ const Value t208697 = D9_82851; ({ const Value t208698[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t208697, NM(259), SITE(130176), t208698, uint32_t(5)); }); }), TX(1434), Value(0.9), Value(1.2)}; invoke(t208695, NM(101), SITE(130177), t208696, uint32_t(4)); }); });
(void)({ const Value t208699 = D9_82851; ({ const Value t208700[] = {TX(12916), G.BLACK20_3648, Value(1.0), Value(5.0)}; invoke(t208699, NM(101), SITE(130178), t208700, uint32_t(4)); }); });
(void)({ const Value t208701 = D9_82851; ({ const Value t208702[] = {TX(12917), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t208701, NM(330), SITE(130179), t208702, uint32_t(5)); }); });
(void)({ const Value t208703 = D9_82851; ({ const Value t208704[] = {({ const Value t208705 = D9_82851; ({ const Value t208706[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t208705, NM(259), SITE(130180), t208706, uint32_t(5)); }); }), TX(1435), Value(0.85), Value(5.4)}; invoke(t208703, NM(101), SITE(130181), t208704, uint32_t(4)); }); });
(void)({ const Value t208707 = D9_82851; ({ const Value t208708[] = {TX(12918), Value(0.4), TX(1435), Value(0.6)}; invoke(t208707, NM(330), SITE(130182), t208708, uint32_t(4)); }); });
(void)({ const Value t208709[] = {D9_82851, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_3649, undefined, t208709, uint32_t(4)); });
return undefined;
}
// draw 125596
Value w14133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_82978 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_83034 = c[0]; Value box10_83035 = c[1]; Box* q2_83036 = box(c[2]); 
Value E2_83037 = ({ Value t209451 = G.ENDS_3539; element(t209451, get(q2_83036->v, NM(907), SITE(130626))); }); Value C3_83038 = ({ Value t209453; t209453 = ({ const Value t209454 = E2_83037; if (t209454.none()) goto L209452; get(t209454, NM(3149), SITE(130627)); }); L209452: t209453; });
if (!truthy(C3_83038)) {
return Value(false);
}
Value D9_83039 = ({ const Value t209455[] = {get(q2_83036->v, NM(907), SITE(130628)), C3_83038}; call(G.chief_3627, undefined, t209455, uint32_t(2)); });
{
double up6_83065 = ({ Value t209461 = ({ const Value t209456 = get(C3_83038, NM(104), SITE(130629)); truthy(t209456) ? t209456 : Value(0.0); }); Jmax(num(t209461), ((({ Value t209460 = get(q2_83036->v, NM(565), SITE(130634)); !equal(t209460, ({ 0.0; undefined; })); }) && !truthy(get(E2_83037, NM(106), SITE(130635)))) ? Jmin(8.0, ({ Value t209459 = ({ double t209458 = ({ Value t209457 = get(q2_83036->v, NM(1732), SITE(130630)); (num(t209457) - num(get(box10_83035, NM(33), SITE(130631)))); }); add(Value(t209458), get(q2_83036->v, NM(565), SITE(130632))); }); (num(t209459) / num(get(q2_83036->v, NM(88), SITE(130633)))); })) : 0.0)); });
if ((up6_83065 > 0.0)) {
{
double u_83066 = ((Jround((up6_83065 * 4.0)) / 4.0) * num(get(q2_83036->v, NM(88), SITE(130636))));
(void)(q2_83036->v = ({ Obj* t209462 = object(3); copyInto(t209462, q2_83036->v); t209462->put(NM(1732), Value((num(get(q2_83036->v, NM(1732), SITE(130637))) - u_83066))); t209462->put(NM(322), ({ const Value t209465 = get(q2_83036->v, NM(322), SITE(130638)); !truthy(t209465) ? t209465 : ({ const Value t209463 = get(q2_83036->v, NM(322), SITE(130639)); ({ const Value t209464[] = {Value(function(w14134, "", 1, {Value(u_83066)}, 2))}; invoke(t209463, NM(41), SITE(130640), t209464, uint32_t(1)); }); }); })); Value{t209462}; }));
}
}
}
(void)({ const Value t209466 = get(q2_83036->v, NM(1732), SITE(130641)); set(self, NM(1732), t209466, SITE(130642)); t209466; });
double mid6_83040 = ({ double t209469 = (num(get(box10_83035, NM(32), SITE(130643))) / 2.0); (t209469 - ({ Value t209468 = ({ const Value t209467[] = {get(q2_83036->v, NM(907), SITE(130644)), box10_83035, get(q2_83036->v, NM(88), SITE(130645))}; call(G.aside3_3664, undefined, t209467, uint32_t(3)); }); (num(t209468) * num(get(q2_83036->v, NM(88), SITE(130646)))); })); }); Value d_83041 = get(q2_83036->v, NM(2305), SITE(130647)); double W6_83042 = Jround((num(get(box10_83035, NM(32), SITE(130648))) * num(d_83041))); Value at11_83043 = (truthy(get(q2_83036->v, NM(322), SITE(130651))) ? element(get(q2_83036->v, NM(322), SITE(130649)), 1.0) : get(q2_83036->v, NM(1732), SITE(130650))); Value tall_83044 = (truthy(get(q2_83036->v, NM(322), SITE(130656))) ? Value(({ Value t209471 = ({ Value t209470 = get(box10_83035, NM(103), SITE(130652)); add(t209470, element(get(q2_83036->v, NM(322), SITE(130653)), 1.0)); }); (num(t209471) - num(element(get(q2_83036->v, NM(322), SITE(130654)), 0.0))); })) : get(box10_83035, NM(103), SITE(130655))); double H5_83045 = Jround((num(tall_83044) * num(d_83041))); double k_83046 = (num(get(q2_83036->v, NM(88), SITE(130657))) * num(d_83041)); double hy2_83047 = (num(at11_83043) * num(d_83041)); Value l_83048 = ({ const Value t209472 = get(q2_83036->v, NM(77), SITE(130658)); ({ const Value t209473[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t209472, NM(393), SITE(130659), t209473, uint32_t(1)); }); }); Value now3_83049 = ({ const Value t209474 = global(NM(1006), SITE(130660)); invoke(t209474, NM(916), SITE(130661), nullptr, uint32_t(0)); }); double glow3_83050 = ({ Value t209478 = ({ const Value t209475 = get(q2_83036->v, NM(384), SITE(130662)); truthy(t209475) ? t209475 : Value(0.0); }); (num(t209478) * num(({ const Value t209476[] = {Value((num(({ const Value t209477 = get(get(q2_83036->v, NM(77), SITE(130663)), NM(79), SITE(130664)); truthy(t209477) ? t209477 : Value(0.0); })) * 1.5))}; call(G.clamp12_3660, undefined, t209476, uint32_t(1)); }))); }); Value O2_83051 = get(self, NM(1992), SITE(130665));
(void)({ const Value t209479 = O2_83051; ({ const Value t209480[] = {get(q2_83036->v, NM(907), SITE(130666)), get(q2_83036->v, NM(2072), SITE(130667)), ({ const Value t209481 = get(q2_83036->v, NM(2160), SITE(130668)); truthy(t209481) ? t209481 : Value(1.0); }), C3_83038}; invoke(t209479, NM(328), SITE(130669), t209480, uint32_t(4)); }); });
Value tight2_83052 = ({ const Value t209484 = ({ const Value t209483 = get(q2_83036->v, NM(1296), SITE(130670)); !truthy(t209483) ? t209483 : Value(!truthy(({ const Value t209482[] = {box10_83035}; call(G.upright2_3663, undefined, t209482, uint32_t(1)); }))); }); !truthy(t209484) ? t209484 : Value(!truthy(get(E2_83037, NM(106), SITE(130671)))); }); Value hid_83053 = (truthy(tight2_83052) ? Value(function(w14135, "", 1, {C3_83038, Value(mid6_83040), Value(reinterpret_cast<uint64_t>(q2_83036), 0), box10_83035}, 2)) : null); Value key7_83054 = ({ const Value t209491 = listed({tight2_83052, get(q2_83036->v, NM(907), SITE(130672)), Value(W6_83042), Value(H5_83045), Value(Jround(hy2_83047)), ({ const Value t209485 = Value(k_83046); ({ const Value t209486[] = {Value(2.0)}; invoke(t209485, NM(81), SITE(130673), t209486, uint32_t(1)); }); }), get(get(q2_83036->v, NM(393), SITE(130674)), NM(127), SITE(130675)), ({ const Value t209488 = ({ const Value t209487 = get(get(q2_83036->v, NM(393), SITE(130676)), NM(38), SITE(130677)); truthy(t209487) ? t209487 : get(get(q2_83036->v, NM(393), SITE(130678)), NM(612), SITE(130679)); }); truthy(t209488) ? t209488 : TX(26); }), get(O2_83051, NM(341), SITE(130680)), ({ const Value t209489 = O2_83051; ({ const Value t209490[] = {get(q2_83036->v, NM(89), SITE(130681)), Value(glow3_83050)}; invoke(t209489, NM(733), SITE(130682), t209490, uint32_t(2)); }); })}); invoke(t209491, NM(42), SITE(130683), nullptr, uint32_t(0)); }); bool far6_83055 = (!truthy(get(self, NM(330), SITE(130684))) || (({ double t209496 = ({ double t209494 = std::fabs(({ Value t209492 = element(l_83048, 0.0); (num(t209492) - num(element(get(self, NM(330), SITE(130685)), 0.0))); })); (t209494 + std::fabs(({ Value t209493 = element(l_83048, 1.0); (num(t209493) - num(element(get(self, NM(330), SITE(130686)), 1.0))); }))); }); (t209496 + std::fabs(({ Value t209495 = element(l_83048, 2.0); (num(t209495) - num(element(get(self, NM(330), SITE(130687)), 2.0))); }))); }) > 5.0));
if ((!equal(key7_83054, get(self, NM(1213), SITE(130688))) || (far6_83055 && ((num(now3_83049) - num(get(self, NM(6), SITE(130689)))) > 90.0)))) {
{
(void)({ const Value t209497 = key7_83054; set(self, NM(1213), t209497, SITE(130690)); t209497; });
(void)({ const Value t209498 = l_83048; set(self, NM(330), t209498, SITE(130691)); t209498; });
(void)({ const Value t209499 = now3_83049; set(self, NM(6), t209499, SITE(130692)); t209499; });
(void)({ const Value t209500 = self; ({ const Value t209501[] = {Value(W6_83042), Value(H5_83045), Value(k_83046), Value(hy2_83047), get(q2_83036->v, NM(907), SITE(130693)), get(q2_83036->v, NM(393), SITE(130694)), get(q2_83036->v, NM(77), SITE(130695)), made(SHAPE(1976), {Value(glow3_83050), Value(double((({ Value t209502 = get(get(q2_83036->v, NM(89), SITE(130696)), NM(1374), SITE(130697)); equal(t209502, ({ 0.0; undefined; })); }) || less(get(get(q2_83036->v, NM(89), SITE(130698)), NM(1374), SITE(130699)), Value(0.0), 1)))), get(q2_83036->v, NM(88), SITE(130700)), hid_83053}), Value((mid6_83040 * num(d_83041)))}; invoke(t209500, NM(3156), SITE(130701), t209501, uint32_t(9)); }); });
}
}
Value K_83056 = get(self, NM(2456), SITE(130702));
(void)({ const Value t209503 = get(D9_83039, NM(1845), SITE(130703)); set(K_83056, NM(106), t209503, SITE(130704)); t209503; });
if (({ Value t209508 = get(self, NM(9), SITE(130705)); !equal(t209508, ({ Value t209507 = add(get(q2_83036->v, NM(907), SITE(130706)), TX(502)); add(t209507, ({ Value t209505; t209505 = ({ const Value t209506 = get(q2_83036->v, NM(2072), SITE(130707)); if (t209506.none()) goto L209504; get(t209506, NM(1749), SITE(130708)); }); L209504: t209505; })); })); })) {
{
(void)({ const Value t209513 = ({ Value t209512 = add(get(q2_83036->v, NM(907), SITE(130709)), TX(502)); add(t209512, ({ Value t209510; t209510 = ({ const Value t209511 = get(q2_83036->v, NM(2072), SITE(130710)); if (t209511.none()) goto L209509; get(t209511, NM(1749), SITE(130711)); }); L209509: t209510; })); }); set(self, NM(9), t209513, SITE(130712)); t209513; });
(void)({ const Value t209514 = K_83056; ({ const Value t209515[] = {get(q2_83036->v, NM(2072), SITE(130713)), ({ const Value t209516 = get(q2_83036->v, NM(2160), SITE(130714)); truthy(t209516) ? t209516 : Value(1.0); })}; invoke(t209514, NM(2170), SITE(130715), t209515, uint32_t(2)); }); });
}
}
double wide3_83057 = ({ double t209517 = (num(get(D9_83039, NM(313), SITE(130716))) * 2.0); (t209517 * num(get(q2_83036->v, NM(88), SITE(130717)))); }); double over18_83058 = (equal(get(K_83056, NM(40), SITE(130718)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t209518 = K_83056; ({ const Value t209519[] = {Value(Jmin(520.0, ((wide3_83057 * over18_83058) * Jmin(3.0, (num(d_83041) * 1.25)))))}; invoke(t209518, NM(326), SITE(130719), t209519, uint32_t(1)); }); });
(void)({ const Value t209520 = get(G.SEEN_198, NM(668), SITE(130720)); set(K_83056, NM(668), t209520, SITE(130721)); t209520; });
(void)({ const Value t209521 = get(G.SEEN_198, NM(297), SITE(130722)); set(K_83056, NM(297), t209521, SITE(130723)); t209521; });
(void)({ const Value t209522 = null; set(K_83056, NM(251), t209522, SITE(130724)); t209522; });
(void)({ const Value t209523 = K_83056; ({ const Value t209524[] = {get(q2_83036->v, NM(89), SITE(130725)), G.SEEN_198, get(q2_83036->v, NM(2272), SITE(130726))}; invoke(t209523, NM(429), SITE(130727), t209524, uint32_t(3)); }); });
(void)({ const Value t209525 = x_83034; invoke(t209525, NM(54), SITE(130728), nullptr, uint32_t(0)); });
(void)({ const Value t209527 = ({ const Value t209526 = get(q2_83036->v, NM(701), SITE(130729)); !t209526.none() ? t209526 : Value(1.0); }); set(x_83034, NM(72), t209527, SITE(130730)); t209527; });
(void)({ const bool t209528 = true; set(x_83034, NM(1169), Value(t209528), SITE(130731)); t209528; });
(void)({ const Value t209529 = x_83034; invoke(t209529, NM(148), SITE(130732), nullptr, uint32_t(0)); });
(void)({ const Value t209530 = x_83034; ({ const Value t209531[] = {get(box10_83035, NM(0), SITE(130733)), get(box10_83035, NM(33), SITE(130734)), get(box10_83035, NM(32), SITE(130735)), get(box10_83035, NM(103), SITE(130736))}; invoke(t209530, NM(391), SITE(130737), t209531, uint32_t(4)); }); });
(void)({ const Value t209532 = x_83034; invoke(t209532, NM(414), SITE(130738), nullptr, uint32_t(0)); });
(void)({ const Value t209533 = x_83034; ({ const Value t209534[] = {get(self, NM(107), SITE(130739)), get(box10_83035, NM(0), SITE(130740)), Value((num(({ Value t209535 = get(box10_83035, NM(33), SITE(130741)); add(t209535, get(q2_83036->v, NM(1732), SITE(130742))); })) - num(at11_83043))), get(box10_83035, NM(32), SITE(130743)), tall_83044}; invoke(t209533, NM(329), SITE(130744), t209534, uint32_t(5)); }); });
Value own8_83059 = made(SHAPE(1977), {get(q2_83036->v, NM(292), SITE(130745)), get(q2_83036->v, NM(88), SITE(130746)), Value(k_83046), hid_83053});
(void)({ const Value t209536 = x_83034; invoke(t209536, NM(54), SITE(130747), nullptr, uint32_t(0)); });
(void)({ const Value t209537 = x_83034; ({ const Value t209538[] = {add(get(box10_83035, NM(0), SITE(130748)), Value(mid6_83040)), ({ Value t209539 = get(box10_83035, NM(33), SITE(130749)); add(t209539, get(q2_83036->v, NM(1732), SITE(130750))); })}; invoke(t209537, NM(120), SITE(130751), t209538, uint32_t(2)); }); });
(void)({ const Value t209540 = x_83034; ({ const Value t209541[] = {get(q2_83036->v, NM(88), SITE(130752)), get(q2_83036->v, NM(88), SITE(130753))}; invoke(t209540, NM(122), SITE(130754), t209541, uint32_t(2)); }); });
(void)({ const Value t209542 = O2_83051; ({ const Value t209543[] = {x_83034, get(q2_83036->v, NM(89), SITE(130755)), get(q2_83036->v, NM(2272), SITE(130756)), own8_83059}; invoke(t209542, NM(766), SITE(130757), t209543, uint32_t(4)); }); });
(void)({ const Value t209544 = x_83034; invoke(t209544, NM(61), SITE(130758), nullptr, uint32_t(0)); });
Value cx_83060 = ({ Value t209546 = add(get(box10_83035, NM(0), SITE(130759)), Value(mid6_83040)); add(t209546, Value(({ Value t209545 = get(D9_83039, NM(0), SITE(130760)); (num(t209545) * num(get(q2_83036->v, NM(88), SITE(130761)))); }))); }); double cy_83061 = ({ Value t209549 = ({ Value t209547 = get(box10_83035, NM(33), SITE(130762)); add(t209547, get(q2_83036->v, NM(1732), SITE(130763))); }); (num(t209549) - ({ Value t209548 = get(D9_83039, NM(33), SITE(130764)); (num(t209548) * num(get(q2_83036->v, NM(88), SITE(130765)))); })); }); double r_83062 = (wide3_83057 / 2.0);
if (!truthy(get(D9_83039, NM(650), SITE(130766)))) {
(void)({ const Value t209550 = self; ({ const Value t209551[] = {x_83034, K_83056, cx_83060, Value(cy_83061), Value(r_83062), Value(over18_83058)}; invoke(t209550, NM(1921), SITE(130767), t209551, uint32_t(6)); }); });
}
if (truthy(get(K_83056, NM(251), SITE(130768)))) {
(void)({ const Value t209552 = get(get(G.Tach_199, NM(3157), SITE(130769)), NM(26), SITE(130770)); ({ Arr* t209553 = array(4); t209553->push(K_83056); t209553->push(x_83034); t209553->push(made(SHAPE(1978), {cx_83060, Value(Jmax(r_83062, (56.0 + (r_83062 * 0.8)))), Value(((cy_83061 - r_83062) - 15.0))})); spread(t209553, get(K_83056, NM(251), SITE(130771))); const Value t209553r = invoke(t209552, NM(63), SITE(130772), t209553->a, uint32_t(t209553->n)); keep(t209553); t209553r; }); });
}
Value w_83063 = get(C3_83038, NM(650), SITE(130773)); double R3_83064 = (num(get(self, NM(96), SITE(130774))) / num(d_83041));
(void)({ const Value t209554 = x_83034; invoke(t209554, NM(54), SITE(130775), nullptr, uint32_t(0)); });
(void)({ const Value t209555 = x_83034; ({ const Value t209556[] = {({ Value t209558 = add(get(box10_83035, NM(0), SITE(130776)), Value(mid6_83040)); add(t209558, Value(({ Value t209557 = get(w_83063, NM(0), SITE(130777)); (num(t209557) * num(get(q2_83036->v, NM(88), SITE(130778)))); }))); }), Value(({ Value t209563 = ({ Value t209559 = get(box10_83035, NM(33), SITE(130779)); add(t209559, get(q2_83036->v, NM(1732), SITE(130780))); }); (num(t209563) - ({ Value t209562 = ({ const Value t209560 = _Cab_82978->v; ({ const Value t209561[] = {get(q2_83036->v, NM(907), SITE(130781))}; invoke(t209560, NM(3150), SITE(130782), t209561, uint32_t(1)); }); }); (num(t209562) * num(get(q2_83036->v, NM(88), SITE(130783)))); })); }))}; invoke(t209555, NM(120), SITE(130784), t209556, uint32_t(2)); }); });
(void)({ const Value t209564 = x_83034; ({ const Value t209565[] = {Value(1.0), ({ const Value t209566 = get(w_83063, NM(2779), SITE(130785)); truthy(t209566) ? t209566 : Value(1.0); })}; invoke(t209564, NM(122), SITE(130786), t209565, uint32_t(2)); }); });
(void)({ const Value t209567 = x_83034; ({ const Value t209568[] = {(truthy(get(E2_83037, NM(106), SITE(130789))) ? ({ const Value t209569[] = {Value((num(get(q2_83036->v, NM(478), SITE(130787))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp12_3660, undefined, t209569, uint32_t(3)); }) : get(q2_83036->v, NM(478), SITE(130788)))}; invoke(t209567, NM(124), SITE(130790), t209568, uint32_t(1)); }); });
(void)({ const Value t209570 = x_83034; ({ const Value t209571[] = {get(self, NM(353), SITE(130791)), Value((-R3_83064)), Value((-R3_83064)), Value((2.0 * R3_83064)), Value((2.0 * R3_83064))}; invoke(t209570, NM(329), SITE(130792), t209571, uint32_t(5)); }); });
if (truthy(({ const Value t209572 = get(O2_83051, NM(97), SITE(130793)); ({ const Value t209573[] = {Value(function(w14136, "", 1, {}, 2))}; invoke(t209572, NM(8), SITE(130794), t209573, uint32_t(1)); }); }))) {
{
(void)({ const Value t209574 = x_83034; ({ const Value t209575[] = {get(q2_83036->v, NM(88), SITE(130795)), get(q2_83036->v, NM(88), SITE(130796))}; invoke(t209574, NM(122), SITE(130797), t209575, uint32_t(2)); }); });
(void)({ const Value t209576 = O2_83051; ({ const Value t209577[] = {x_83034, get(q2_83036->v, NM(89), SITE(130798)), Value(0.0), ({ Obj* t209578 = object(2); copyInto(t209578, own8_83059); t209578->put(NM(418), Value(1.0)); Value{t209578}; })}; invoke(t209576, NM(766), SITE(130799), t209577, uint32_t(4)); }); });
}
}
(void)({ const Value t209579 = x_83034; invoke(t209579, NM(61), SITE(130800), nullptr, uint32_t(0)); });
if (truthy(get(D9_83039, NM(650), SITE(130801)))) {
(void)({ const Value t209580 = self; ({ const Value t209581[] = {x_83034, K_83056, cx_83060, Value(cy_83061), Value(r_83062), Value(over18_83058)}; invoke(t209580, NM(1921), SITE(130802), t209581, uint32_t(6)); }); });
}
(void)({ const Value t209582 = x_83034; invoke(t209582, NM(61), SITE(130803), nullptr, uint32_t(0)); });
return Value(true);
}
// Wreck 125966
Value w14157(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_3892;
}
// television 126670
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value p_83422 = c[0]; Value s2_83423 = c[1]; 
(void)({ const Value t210436 = p_83422; ({ const Value t210437[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3421)}; invoke(t210436, NM(313), SITE(131321), t210437, uint32_t(5)); }); });
(void)({ const Value t210438 = p_83422; ({ const Value t210439[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t210440 = p_83422; ({ const Value t210441[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(13071)}), listed({Value(1.0), TX(13072)})}; invoke(t210440, NM(362), SITE(131322), t210441, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t210438, NM(313), SITE(131323), t210439, uint32_t(7)); }); });
(void)({ const Value t210442 = p_83422; ({ const Value t210443[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5168), Value(1.0), Value(0.04)}; invoke(t210442, NM(313), SITE(131324), t210443, uint32_t(7)); }); });
for (Walk t210444(listed({Value(0.37), Value(0.28)})); t210444.next();) { Value y_83424 = t210444.now();
{
(void)({ const Value t210445 = p_83422; ({ const Value t210446[] = {Value(0.53), y_83424, Value(0.026), TX(13073)}; invoke(t210445, NM(133), SITE(131325), t210446, uint32_t(4)); }); });
(void)({ const Value t210447 = p_83422; ({ const Value t210448[] = {listed({listed({Value(0.53), y_83424}), listed({Value(0.53), add(y_83424, Value(0.02))})}), G.BLACK21_3708, Value(0.008)}; invoke(t210447, NM(330), SITE(131326), t210448, uint32_t(3)); }); });
}
}
{ double n3_83425 = 0.0;
for (; (n3_83425 < 5.0); (n3_83425 = (n3_83425 + 1.0))) {
(void)({ const Value t210450 = p_83422; ({ const Value t210451[] = {listed({listed({Value(0.495), Value((0.1 + (n3_83425 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_83425 * 0.025)))})}), TX(3421), Value(0.008)}; invoke(t210450, NM(330), SITE(131327), t210451, uint32_t(3)); }); });
} }
for (Walk t210452(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t210452.next();) { Value e_83426 = t210452.now();
{
(void)({ const Value t210453 = p_83422; ({ const Value t210454[] = {listed({listed({Value(0.31), Value(0.47)}), e_83426}), TX(13074), Value(0.01)}; invoke(t210453, NM(330), SITE(131328), t210454, uint32_t(3)); }); });
(void)({ const Value t210455 = p_83422; ({ Arr* t210456 = array(4); spread(t210456, e_83426); t210456->push(Value(0.01)); t210456->push(TX(13074)); t210456->push(Value(0.0)); const Value t210456r = invoke(t210455, NM(133), SITE(131329), t210456->a, uint32_t(t210456->n)); keep(t210456); t210456r; }); });
}
}
if (truthy(get(s2_83423, NM(829), SITE(131330)))) {
{
(void)({ const Value t210457 = p_83422; ({ const Value t210458[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(13075), Value(0.02)}; invoke(t210457, NM(330), SITE(131331), t210458, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t210459 = p_83422; ({ const Value t210460[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w14301, "", 1, {s2_83423}, 2)), Value(0.035)}; invoke(t210459, NM(414), SITE(131332), t210460, uint32_t(6)); }); });
(void)({ const Value t210461 = p_83422; ({ const Value t210462[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(2416), Value(0.008)}; invoke(t210461, NM(330), SITE(131333), t210462, uint32_t(3)); }); });
return undefined;
}
// hubclock 126777
Value w14314(const Call& c) { Globals& G = *now_; (void)c;     Value p_83477 = c[0]; Value d_83478 = c[1]; Value t210625 = c[2]; if (t210625.undef()) t210625 = Value(object()); Value s2_83479 = t210625; 
(void)({ const Value t210626 = p_83477; ({ const Value t210627[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t210628 = p_83477; ({ const Value t210629[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(13108)}), listed({Value(0.5), TX(2464)}), listed({Value(1.0), TX(2452)})}; invoke(t210628, NM(362), SITE(131423), t210629, uint32_t(7)); }); })}; invoke(t210626, NM(133), SITE(131424), t210627, uint32_t(4)); }); });
(void)({ const Value t210630 = p_83477; ({ const Value t210631[] = {Value(0.0), Value(0.0), Value(0.14), TX(201)}; invoke(t210630, NM(133), SITE(131425), t210631, uint32_t(4)); }); });
double h4_83480 = ({ double t210634 = Jmod(num(({ const Value t210632 = d_83478; invoke(t210632, NM(1280), SITE(131426), nullptr, uint32_t(0)); })), 12.0); (t210634 + (num(({ const Value t210633 = d_83478; invoke(t210633, NM(1281), SITE(131427), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_83481 = ({ const Value t210635 = d_83478; invoke(t210635, NM(1281), SITE(131428), nullptr, uint32_t(0)); });
{ double n3_83487 = 0.0;
for (; (n3_83487 < 12.0); (n3_83487 = (n3_83487 + 1.0))) {
(void)({ const Value t210637 = p_83477; ({ const Value t210638[] = {listed({listed({Value((std::sin((({ double t210639 = n3_83487; (t210639 * G.TAU58_3694); }) / 12.0)) * 0.115)), Value((std::cos((({ double t210640 = n3_83487; (t210640 * G.TAU58_3694); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t210641 = n3_83487; (t210641 * G.TAU58_3694); }) / 12.0)) * 0.13)), Value((std::cos((({ double t210642 = n3_83487; (t210642 * G.TAU58_3694); }) / 12.0)) * 0.13))})}), G.INK5_3698, Value(0.008)}; invoke(t210637, NM(330), SITE(131429), t210638, uint32_t(3)); }); });
} }
(void)f14315((h4_83480 / 12.0), 0.07, 0.014, undefined, p_83477);
(void)f14315((num(m3_83481) / 60.0), 0.105, 0.01, undefined, p_83477);
(void)({ double t210643 = (num(get(s2_83479, NM(1696), SITE(131430))) / 60.0); f14315(t210643, 0.11, 0.005, G.RED16_3709, p_83477); });
return undefined;
}
// function 126926
Value w14349(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_83557 = c.fn->held_()[0]; const Value r_83554 = c.fn->held_()[1];  Value p2_83558 = c[0]; 
if (equal(n3_83557, Value(0.0))) {
(void)({ const Value t210857 = p2_83558; ({ const Value t210858[] = {({ const Value t210859[] = {r_83554}; call(G.hex9_3774, undefined, t210859, uint32_t(1)); }), TX(2428), G.INK6_3767, Value(0.003)}; invoke(t210857, NM(702), SITE(131554), t210858, uint32_t(4)); }); });
}
if (equal(n3_83557, Value(1.0))) {
{
(void)({ const Value t210860 = p2_83558; ({ const Value t210861[] = {Value(0.0), Value(0.0), r_83554, TX(2403), G.INK6_3767, Value(0.003)}; invoke(t210860, NM(133), SITE(131555), t210861, uint32_t(6)); }); });
(void)({ const Value t210862 = p2_83558; ({ const Value t210863[] = {({ const Value t210864[] = {Value((num(r_83554) * 0.48))}; call(G.hex9_3774, undefined, t210864, uint32_t(1)); }), TX(4060), Value(0.0)}; invoke(t210862, NM(702), SITE(131556), t210863, uint32_t(3)); }); });
}
}
if (equal(n3_83557, Value(2.0))) {
{
(void)({ const Value t210865 = p2_83558; ({ const Value t210866[] = {Value(0.0), Value(0.0), r_83554, TX(2427), G.INK6_3767, Value(0.003)}; invoke(t210865, NM(133), SITE(131557), t210866, uint32_t(6)); }); });
(void)({ const Value t210867 = p2_83558; ({ const Value t210868[] = {listed({listed({Value(((-num(r_83554)) * 0.7)), Value(((-num(r_83554)) * 0.3))}), listed({Value((num(r_83554) * 0.7)), Value((num(r_83554) * 0.3))})}), TX(4063), Value((num(r_83554) * 0.34))}; invoke(t210867, NM(330), SITE(131558), t210868, uint32_t(3)); }); });
}
}
if (equal(n3_83557, Value(3.0))) {
{
(void)({ const Value t210869 = p2_83558; ({ const Value t210870[] = {Value(0.0), Value(0.0), Value((num(r_83554) * 0.6)), TX(4061), G.INK6_3767, Value(0.003)}; invoke(t210869, NM(133), SITE(131559), t210870, uint32_t(6)); }); });
for (Walk t210871(listed({Value((-1.0)), Value(1.0)})); t210871.next();) { Value d_83559 = t210871.now();
(void)({ const Value t210872 = p2_83558; ({ const Value t210873[] = {Value(((num(d_83559) * num(r_83554)) * 1.12)), Value((num(r_83554) * 0.3)), Value((num(r_83554) * 0.7)), Value((num(r_83554) * 0.45)), TX(4062), G.INK6_3767, Value(0.003)}; invoke(t210872, NM(284), SITE(131560), t210873, uint32_t(7)); }); });
}
}
}
return undefined;
}
// state 127110
Value w14365(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// hot 127725
Value w14429(const Call& c) { Globals& G = *now_; (void)c;     Value o_83879 = c[0]; Value u_83880 = c[1]; 
(void)({ const Value t211458[] = {o_83879, Value(G.STAND2_3823), Value((-7.0)), Value((-4.0)), TX(522), TX(522)}; call(G.pose2_3839, undefined, t211458, uint32_t(6)); });
(void)({ const Value t211459 = o_83879; const Value t211460 = Value(9.0); const Value t211461 = element(t211459, t211460); const Value t211462 = add(t211461, Value(0.14)); put(t211459, t211460, t211462); t211462; });
(void)({ const Value t211463 = o_83879; const Value t211464 = Value(10.0); const Value t211465 = element(t211463, t211464); const Value t211466 = add(t211465, Value((0.1 * std::sin(((num(u_83880) * G.TAU60_3798) * 3.2))))); put(t211463, t211464, t211466); t211466; });
return undefined;
}
// gap 127752
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value o_83889 = c[0]; Value u_83890 = c[1]; 
double s2_83891 = (0.5 + ({ double t211486 = (0.5 * std::cos((num(u_83890) * 2.4))); (t211486 * (less(u_83890, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t211487[] = {o_83889, Value(G.STAND2_3823), Value((-2.0)), Value(0.0), TX(13227), TX(13227)}; call(G.pose2_3839, undefined, t211487, uint32_t(6)); });
(void)({ const double t211488 = 0.3; put(o_83889, Value(9.0), Value(t211488)); t211488; });
(void)({ const double t211489 = 0.32; put(o_83889, Value(11.0), Value(t211489)); t211489; });
(void)({ const double t211491 = (-num(({ const Value t211490[] = {Value(0.05), Value(0.18), Value(s2_83891)}; call(G.mix13_3805, undefined, t211490, uint32_t(3)); }))); put(o_83889, Value(13.0), Value(t211491)); t211491; });
return undefined;
}
// rings 130055
Value w14574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84843 = c[0]; Value v_84844 = c[1]; 
Value S37_84845 = get(self, NM(131), SITE(134533)); Value k_84846 = get(v_84844, NM(88), SITE(134534)); Value y_84847 = get(v_84844, NM(33), SITE(134535)); Value now3_84848 = ({ const Value t214649 = G.SM_2140; ({ const Value t214650[] = {Value(function(w14575, "", 1, {self}, 2))}; invoke(t214649, NM(41), SITE(134536), t214650, uint32_t(1)); }); });
{ double j_84852 = 0.0;
for (; ({ double t214652 = j_84852; (t214652 < G.NS2_2141); }); (j_84852 = (j_84852 + 1.0))) {
{
double i_84853 = (({ Value t214654 = ({ Value t214653 = get(self, NM(2846), SITE(134537)); add(t214653, Value(j_84852)); }); Jmod(num(t214654), G.NS2_2141); }) * 9.0);
if (!less(element(S37_84845, (i_84853 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_84854 = element(S37_84845, (i_84853 + 6.0)); Value m3_84855 = element(G.SM_2140, ty_84854); double f3_84856 = ({ Value t214655 = element(S37_84845, (i_84853 + 5.0)); (num(t214655) / num(element(S37_84845, (i_84853 + 4.0)))); }); double r_84857 = Jmax(0.9, (num(({ Value t214658 = element(m3_84855, 2.0); add(t214658, Value(({ double t214657 = (({ Value t214656 = element(m3_84855, 3.0); (num(t214656) - num(element(m3_84855, 2.0))); }) * std::sqrt(f3_84856)); (t214657 * num(element(S37_84845, (i_84853 + 7.0)))); }))); })) * num(k_84846))); Value X_84858 = ({ const Value t214659 = v_84844; ({ const Value t214660[] = {element(S37_84845, i_84853)}; invoke(t214659, NM(300), SITE(134538), t214660, uint32_t(1)); }); }); double Y_84859 = ({ double t214661 = (num(y_84847) - (r_84857 * 0.55)); Jmin(t214661, (num(y_84847) - (num(element(S37_84845, (i_84853 + 1.0))) * num(k_84846)))); });
if (((less(X_84858, Value(((-r_84857) * 1.4)), 0) || less(X_84858, add(get(v_84844, NM(32), SITE(134539)), Value((r_84857 * 1.4))), 1)) || (Y_84859 < ((-r_84857) * 1.4)))) {
continue;
}
double al_84860 = ({ double t214662 = ((Jpow((1.0 - f3_84856), 1.35) * Jmin(1.0, ((f3_84856 * 9.0) + 0.25))) * num(element(m3_84855, 6.0))); (t214662 * (truthy(element(m3_84855, 1.0)) ? 0.95 : 0.72)); }); Value pic2_84861 = ((r_84857 > 1.6) ? ({ const Value t214663[] = {ty_84854, Value(double(i32(num(({ double t214664 = j_84852; add(Value(t214664), get(self, NM(2846), SITE(134540))); }))) & i32(3.0))), element(now3_84848, ty_84854)}; call(G.billow2_3868, undefined, t214663, uint32_t(3)); }) : null);
if ((al_84860 < 0.01)) {
continue;
}
(void)({ const double t214665 = al_84860; set(x_84843, NM(72), Value(t214665), SITE(134541)); t214665; });
if (!truthy(pic2_84861)) {
{
(void)({ const Value t214666 = element(now3_84848, ty_84854); set(x_84843, NM(49), t214666, SITE(134542)); t214666; });
(void)({ const double t214667 = (al_84860 * 0.7); set(x_84843, NM(72), Value(t214667), SITE(134543)); t214667; });
(void)({ const Value t214668 = x_84843; invoke(t214668, NM(148), SITE(134544), nullptr, uint32_t(0)); });
(void)({ const Value t214669 = x_84843; ({ const Value t214670[] = {X_84858, Value(Y_84859), Value(r_84857), Value(0.0), Value(G.TAU60_3798)}; invoke(t214669, NM(162), SITE(134545), t214670, uint32_t(5)); }); });
(void)({ const Value t214671 = x_84843; invoke(t214671, NM(74), SITE(134546), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_84862 = add(element(S37_84845, (i_84853 + 8.0)), Value((f3_84856 * 1.3))); double R3_84863 = (r_84857 * 1.45);
(void)({ const Value t214672 = x_84843; ({ const Value t214673[] = {X_84858, Value(Y_84859)}; invoke(t214672, NM(120), SITE(134547), t214673, uint32_t(2)); }); });
(void)({ const Value t214674 = x_84843; ({ const Value t214675[] = {a2_84862}; invoke(t214674, NM(124), SITE(134548), t214675, uint32_t(1)); }); });
(void)({ const Value t214676 = x_84843; ({ const Value t214677[] = {pic2_84861, Value((-R3_84863)), Value((-R3_84863)), Value((2.0 * R3_84863)), Value((2.0 * R3_84863))}; invoke(t214676, NM(329), SITE(134549), t214677, uint32_t(5)); }); });
(void)({ const Value t214678 = x_84843; ({ const Value t214679[] = {Value((-num(a2_84862)))}; invoke(t214678, NM(124), SITE(134550), t214679, uint32_t(1)); }); });
(void)({ const Value t214680 = x_84843; ({ const Value t214681[] = {Value((-num(X_84858))), Value((-Y_84859))}; invoke(t214680, NM(120), SITE(134551), t214681, uint32_t(2)); }); });
}
} }
(void)({ const double t214682 = 1.0; set(x_84843, NM(72), Value(t214682), SITE(134552)); t214682; });
return undefined;
}
// P14 130529
Value f14609(double u_85166, double v_85167, double w_85168, Value E12_85169, Value E2_85170, Value E32_85171, double dx_85141, double dy_85142, double dz_85143) { 
return listed({Value(({ double t215449 = ({ double t215448 = (dx_85141 + (num(element(E12_85169, 0.0)) * u_85166)); (t215448 + (num(element(E2_85170, 0.0)) * v_85167)); }); (t215449 + (num(element(E32_85171, 0.0)) * w_85168)); })), Value(({ double t215451 = ({ double t215450 = (dy_85142 + (num(element(E12_85169, 1.0)) * u_85166)); (t215450 + (num(element(E2_85170, 1.0)) * v_85167)); }); (t215451 + (num(element(E32_85171, 1.0)) * w_85168)); })), Value(({ double t215453 = ({ double t215452 = (dz_85143 + (num(element(E12_85169, 2.0)) * u_85166)); (t215452 + (num(element(E2_85170, 2.0)) * v_85167)); }); (t215453 + (num(element(E32_85171, 2.0)) * w_85168)); }))});
}
// card 130634
Value w14617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85269 = c[0]; Value key7_85270 = c[1]; Value W6_85271 = c[2]; Value H5_85272 = c[3]; Value m3_85273 = c[4]; Value draw4_85274 = c[5]; Value p_85275 = c[6]; Value lit6_85276 = c[7]; Value over18_85277 = c[8]; 
Value gl_85278 = get(A3_85269, NM(75), SITE(135405)); Value g_85279 = get(gl_85278, NM(362), SITE(135406)); Value o_85280 = ({ const Value t215626 = ({ const Value t215629 = A3_85269; Value t215628 = get(t215629, NM(2290), SITE(135407)); if (!truthy(t215628)) { t215628 = Value(object()); set(t215629, NM(2290), t215628, SITE(135408)); } t215628; }); const Value t215627 = key7_85270; Value t215625 = element(t215626, t215627); if (!truthy(t215625)) { t215625 = made(SHAPE(2021), {({ const Value t215630 = gl_85278; ({ const Value t215631[] = {W6_85271, H5_85272}; invoke(t215630, NM(1291), SITE(135409), t215631, uint32_t(2)); }); }), ({ const Value t215636 = ({ const Value t215632 = global(NM(2), SITE(135410)); ({ const Value t215633[] = {({ const Value t215634 = global(NM(30), SITE(135411)); ({ const Value t215635[] = {TX(453)}; invoke(t215634, NM(721), SITE(135412), t215635, uint32_t(1)); }); }), made(SHAPE(511), {W6_85271, H5_85272})}; invoke(t215632, NM(542), SITE(135413), t215633, uint32_t(2)); }); }); ({ const Value t215637[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t215636, NM(722), SITE(135414), t215637, uint32_t(2)); }); }), Value(0.0)}); put(t215626, t215627, t215625); } t215625; });
if ((Jmod(({ const Value t215638 = o_85280; const double t215640 = num(get(t215638, NM(304), SITE(135415))); const double t215641 = (t215640 + 1.0); set(t215638, NM(304), Value(t215641), SITE(135416)); t215640; }), 2.0) == 0.0)) {
{
(void)({ const Value t215642 = get(o_85280, NM(127), SITE(135417)); ({ const Value t215643[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t215642, NM(1017), SITE(135418), t215643, uint32_t(6)); }); });
(void)({ const Value t215644 = get(o_85280, NM(127), SITE(135419)); ({ const Value t215645[] = {Value(0.0), Value(0.0), W6_85271, H5_85272}; invoke(t215644, NM(1628), SITE(135420), t215645, uint32_t(4)); }); });
(void)({ const Value t215646[] = {get(o_85280, NM(127), SITE(135421))}; call(draw4_85274, undefined, t215646, uint32_t(1)); });
(void)({ const Value t215647 = gl_85278; ({ const Value t215648[] = {get(o_85280, NM(89), SITE(135422)), get(get(o_85280, NM(127), SITE(135423)), NM(1468), SITE(135424))}; invoke(t215647, NM(74), SITE(135425), t215648, uint32_t(2)); }); });
}
}
Value e_85281 = get(A3_85269, NM(781), SITE(135426)); double x_85282 = ({ Value t215649 = element(p_85275, 0.0); (num(t215649) - num(element(e_85281, 0.0))); }); double y_85283 = ({ Value t215650 = element(p_85275, 1.0); (num(t215650) - num(element(e_85281, 1.0))); }); double z_85284 = ({ Value t215651 = element(p_85275, 2.0); (num(t215651) - num(element(e_85281, 2.0))); }); double deep4_85285 = ({ double t215652 = (x_85282 * num(element(get(A3_85269, NM(2227), SITE(135427)), 0.0))); (t215652 + (z_85284 * num(element(get(A3_85269, NM(2227), SITE(135428)), 2.0)))); });
if ((deep4_85285 < 0.3)) {
return undefined;
}
double far6_85286 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_85285))); Value X_85287 = get(A3_85269, NM(1446), SITE(135429)); double w_85288 = ((num(W6_85271) / num(m3_85273)) / 2.0); double h4_85289 = (num(H5_85272) / num(m3_85273)); Value l_85290 = ({ const Value t215654 = self; Value t215653 = get(t215654, NM(3260), SITE(135430)); if (!truthy(t215653)) { t215653 = ({ const Value t215655[] = {Value(30.0)}; construct(global(NM(624), SITE(135432)), t215655, uint32_t(1)); }); set(t215654, NM(3260), t215653, SITE(135431)); } t215653; });
double j_85291 = 0.0;
for (Walk t215656(G.CORN3_3891); t215656.next();) { const Value t215657 = listOf(t215656.now()); Value u_85292 = element(t215657, 0.0); Value v_85293 = element(t215657, 1.0);
{
double s2_85294 = (less(v_85293, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t215660 = ({ const double t215658 = j_85291; j_85291 = (t215658 + 1.0); t215658; }); ({ const double t215659 = ((x_85282 + ((num(element(X_85287, 0.0)) * num(u_85292)) * w_85288)) * far6_85286); put(l_85290, Value(t215660), Value(t215659)); t215659; }); });
(void)({ const double t215662 = ((y_85283 + (s2_85294 * h4_85289)) * far6_85286); put(l_85290, Value(({ const double t215661 = j_85291; j_85291 = (t215661 + 1.0); t215661; })), Value(t215662)); t215662; });
(void)({ double t215665 = ({ const double t215663 = j_85291; j_85291 = (t215663 + 1.0); t215663; }); ({ const double t215664 = ((z_85284 + ((num(element(X_85287, 2.0)) * num(u_85292)) * w_85288)) * far6_85286); put(l_85290, Value(t215665), Value(t215664)); t215664; }); });
(void)({ double t215668 = ({ const double t215666 = j_85291; j_85291 = (t215666 + 1.0); t215666; }); ({ const double t215667 = (0.5 + (num(u_85292) * 0.5)); put(l_85290, Value(t215668), Value(t215667)); t215667; }); });
(void)({ const double t215670 = (1.0 - s2_85294); put(l_85290, Value(({ const double t215669 = j_85291; j_85291 = (t215669 + 1.0); t215669; })), Value(t215670)); t215670; });
}
}
(void)({ const Value t215671 = g_85279; ({ const Value t215672[] = {get(g_85279, NM(1616), SITE(135433))}; invoke(t215671, NM(1617), SITE(135434), t215672, uint32_t(1)); }); });
(void)({ const Value t215673 = g_85279; ({ const Value t215674[] = {Value(false)}; invoke(t215673, NM(1618), SITE(135435), t215674, uint32_t(1)); }); });
if (truthy(over18_85277)) {
(void)({ const Value t215675 = g_85279; ({ const Value t215676[] = {get(g_85279, NM(2999), SITE(135436))}; invoke(t215675, NM(2896), SITE(135437), t215676, uint32_t(1)); }); });
}
(void)({ const Value t215677 = gl_85278; ({ const Value t215678[] = {TX(1964), made(SHAPE(512), {Value(0.0), listed({Value((truthy(lit6_85276) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t215679 = lit6_85276; truthy(t215679) ? t215679 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t215677, NM(699), SITE(135438), t215678, uint32_t(2)); }); });
(void)({ const Value t215680 = g_85279; ({ const Value t215681[] = {element(get(get(get(get(gl_85278, NM(702), SITE(135439)), NM(1599), SITE(135440)), NM(827), SITE(135441)), NM(117), SITE(135442)), 0.0), Value(0.0), Value(0.0)}; invoke(t215680, NM(3261), SITE(135443), t215681, uint32_t(3)); }); });
(void)({ const Value t215682 = g_85279; ({ const Value t215683[] = {element(get(get(get(get(gl_85278, NM(702), SITE(135444)), NM(1599), SITE(135445)), NM(827), SITE(135446)), NM(6), SITE(135447)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t215682, NM(1619), SITE(135448), t215683, uint32_t(4)); }); });
(void)({ const Value t215684 = gl_85278; ({ const Value t215685[] = {get(o_85280, NM(89), SITE(135449))}; invoke(t215684, NM(896), SITE(135450), t215685, uint32_t(1)); }); });
(void)({ const Value t215686 = gl_85278; ({ const Value t215687[] = {TX(1964), l_85290, Value(30.0)}; invoke(t215686, NM(766), SITE(135451), t215687, uint32_t(3)); }); });
(void)({ const Value t215688 = g_85279; ({ const Value t215689[] = {Value(true)}; invoke(t215688, NM(1618), SITE(135452), t215689, uint32_t(1)); }); });
if (truthy(over18_85277)) {
(void)({ const Value t215690 = g_85279; ({ const Value t215691[] = {get(g_85279, NM(2999), SITE(135453))}; invoke(t215690, NM(1617), SITE(135454), t215691, uint32_t(1)); }); });
}
return undefined;
}
// function 132873
Value w14855(const Call& c) { (void)c;   const Value young_86046 = c.fn->held_()[0];  Value o_86058 = c[0]; 
return ({ const Value t218529[] = {element(o_86058, 0.0)}; call(young_86046, undefined, t218529, uint32_t(1)); });
}
// function 133226
Value w14907(const Call& c) { Globals& G = *now_; (void)c;     Value e_86204 = c[0]; 
return Value(({ double t219085 = ({ double t219084 = ({ Value t219081 = ({ const Value t219078[] = {e_86204, TX(2111), TX(13487), TX(6076), TX(6075), TX(300)}; call(G.at9_3969, undefined, t219078, uint32_t(6)); }); (num(t219081) * num(({ const Value t219079 = e_86204; ({ const Value t219080[] = {Value((-3.0)), Value(2.0)}; invoke(t219079, NM(493), SITE(138904), t219080, uint32_t(2)); }); }))); }); (t219084 * num(({ const Value t219082 = e_86204; ({ const Value t219083[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t219082, NM(510), SITE(138905), t219083, uint32_t(3)); }); }))); }); (t219085 * (truthy(get(e_86204, NM(2763), SITE(138906))) ? 0.5 : 1.0)); }));
}
// function 133257
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value e_86234 = c[0]; 
return Value(({ double t219337 = ({ Value t219334 = ({ const Value t219331[] = {e_86234, TX(2016), TX(2017), TX(13496)}; call(G.at9_3969, undefined, t219331, uint32_t(4)); }); (num(t219334) * num(({ const Value t219332 = e_86234; ({ const Value t219333[] = {Value((-1.0)), Value(4.0)}; invoke(t219332, NM(493), SITE(139031), t219333, uint32_t(2)); }); }))); }); (t219337 * (0.5 + (0.5 * num(({ const Value t219335 = e_86234; ({ const Value t219336[] = {Value(20.0), Value(190.0)}; invoke(t219335, NM(510), SITE(139032), t219336, uint32_t(2)); }); }))))); }));
}
// function 133350
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value e_86319 = c[0]; 
return Value(({ double t219911 = (({ double t219910 = (truthy(({ const Value t219908 = ({ const Value t219905 = e_86319; ({ const Value t219906[] = {TX(1735)}; invoke(t219905, NM(6), SITE(139308), t219906, uint32_t(1)); }); }); truthy(t219908) ? t219908 : ({ const Value t219907[] = {e_86319, TX(2016), TX(2017), TX(13489), TX(13490)}; call(G.at9_3969, undefined, t219907, uint32_t(5)); }); })) ? 1.0 : 0.0); (t219910 * num(({ const Value t219909[] = {e_86319, Value(1.8), Value(4.0)}; call(G.airy_3974, undefined, t219909, uint32_t(3)); }))); }) * 0.7); (t219911 * double(less(get(e_86319, NM(103), SITE(139309)), Value(2000.0), 0))); }));
}
// function 133366
Value w15037(const Call& c) { Globals& G = *now_; (void)c;     Value e_86334 = c[0]; 
return Value(({ double t220063 = (({ double t220062 = ({ double t220059 = ({ double t220056 = ({ double t220054 = ({ double t220050 = ({ Value t220049 = ({ Value t220047 = ({ const Value t220043 = e_86334; ({ const Value t220044[] = {Value(1500.0)}; invoke(t220043, NM(346), SITE(139358), t220044, uint32_t(1)); }); }); add(t220047, Value((0.5 * num(({ const Value t220045 = e_86334; ({ const Value t220046[] = {TX(253)}; invoke(t220045, NM(6), SITE(139359), t220046, uint32_t(1)); }); }))))); }); (num(t220049) * (truthy(({ const Value t220048[] = {e_86334, TX(13500), TX(13494), TX(2144)}; call(G.at9_3969, undefined, t220048, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t220050 * (((less(get(e_86334, NM(1789), SITE(139360)), Value(0.0), 1) || equal(get(e_86334, NM(287), SITE(139361)), TX(11))) || equal(get(e_86334, NM(287), SITE(139362)), TX(10))) ? 1.0 : 0.0)); }); (t220054 * num(({ Value t220053 = ({ const Value t220051[] = {e_86334, Value(9.0), Value(12.0)}; call(G.hours_3970, undefined, t220051, uint32_t(3)); }); add(t220053, ({ const Value t220052[] = {e_86334, Value(14.0), Value(19.0)}; call(G.hours_3970, undefined, t220052, uint32_t(3)); })); }))); }); (t220056 * num(({ const Value t220055[] = {get(e_86334, NM(294), SITE(139363)), Value(10.0), Value(15.0)}; call(G.up3_3967, undefined, t220055, uint32_t(3)); }))); }); (t220059 * num((equal(get(e_86334, NM(287), SITE(139365)), TX(10)) ? Value(1.0) : ({ const Value t220057 = e_86334; ({ const Value t220058[] = {Value(98.0), Value(290.0)}; invoke(t220057, NM(510), SITE(139364), t220058, uint32_t(2)); }); })))); }); (t220062 * num(({ const Value t220060 = e_86334; ({ const Value t220061[] = {Value(3.0), Value(10.0)}; invoke(t220060, NM(493), SITE(139366), t220061, uint32_t(2)); }); }))); }) * 0.4); (t220063 * double(less(get(e_86334, NM(103), SITE(139367)), Value(1500.0), 0))); }));
}
// function 133378
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value e_86346 = c[0]; 
return Value((({ Value t220168 = ({ const Value t220164[] = {e_86346, TX(290), TX(257), TX(258), TX(6082)}; call(G.at9_3969, undefined, t220164, uint32_t(5)); }); (num(t220168) * num(({ Value t220167 = ({ Value t220165 = get(e_86346, NM(389), SITE(139408)); add(t220165, get(e_86346, NM(3414), SITE(139409))); }); add(t220167, Value(({ double t220166 = (0.3 * num(get(e_86346, NM(437), SITE(139410)))); (t220166 * ((less(get(e_86346, NM(292), SITE(139411)), Value(5.0), 1) && less(get(e_86346, NM(292), SITE(139412)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 133381
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value e_86349 = c[0]; 
return Value(({ double t220190 = ({ double t220189 = ({ double t220187 = (truthy(({ const Value t220184[] = {e_86349, TX(13494), TX(13542)}; call(G.at9_3969, undefined, t220184, uint32_t(3)); })) ? 0.0 : 1.0); (t220187 * num(({ const Value t220185 = e_86349; ({ const Value t220186[] = {Value(8.0), Value(16.0)}; invoke(t220185, NM(493), SITE(139419), t220186, uint32_t(2)); }); }))); }); (t220189 * (1.0 - num(({ const Value t220188[] = {get(e_86349, NM(398), SITE(139420)), Value(6.0), Value(9.0)}; call(G.up3_3967, undefined, t220188, uint32_t(3)); })))); }); (t220190 * ((equal(get(e_86349, NM(1789), SITE(139421)), Value(6.0)) || equal(get(e_86349, NM(1789), SITE(139422)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 133449
Value w15109(const Call& c) { (void)c;     Value e_86409 = c[0]; 
return Value(1.0);
}
// function 133894
Value w15297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_86686 = c[0]; 
return Value(!truthy(({ const Value t221994 = get(self, NM(766), SITE(140564)); ({ const Value t221995[] = {Value(function(w15298, "", 1, {g_86686}, 2))}; invoke(t221994, NM(8), SITE(140565), t221995, uint32_t(1)); }); })));
}
// function 134896
Value w15416(const Call& c) { (void)c;   const Value c2_87127 = c.fn->held_()[0];  Value b_87128 = c[0]; 
return ({ const Value t223621 = b_87128; !truthy(t223621) ? t223621 : ({ const Value t223620[] = {Value(function(w15417, "", 2, {c2_87127, b_87128}, 2))}; construct(global(NM(1742), SITE(142126)), t223620, uint32_t(1)); }); });
}
// function 135219
Value w15440(const Call& c) { (void)c;   const Value g_87256 = c.fn->held_()[0]; const Value s2_87255 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224103 = g_87256; invoke(t224103, NM(3312), SITE(142632), nullptr, uint32_t(0)); });
(void)({ const Value t224104 = s2_87255; invoke(t224104, NM(3312), SITE(142633), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224102) { (void)t224102; 
} }
return undefined;
}
// straps 136650
Value w15596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87925 = c[0]; 
const Value t226037 = get(self, NM(321), SITE(144320)); needObject(t226037); Value k_87926 = get(t226037, NM(88), SITE(144321)); Value X_87927 = get(t226037, NM(300), SITE(144322)); Value g_87928 = get(get(self, NM(321), SITE(144323)), NM(33), SITE(144324)); Value A3_87929 = ({ Value t226038 = G.ART_1142; element(t226038, get(self, NM(302), SITE(144325))); }); Value kind3_87930 = get(get(self, NM(2108), SITE(144326)), NM(9), SITE(144327)); Value ax2_87931 = get(A3_87929, NM(683), SITE(144328)); Value first3_87932 = element(ax2_87931, 0.0); Value end_87933 = ({ const Value t226039 = ax2_87931; ({ const Value t226040[] = {Value((-1.0))}; invoke(t226039, NM(6), SITE(144329), t226040, uint32_t(1)); }); }); double hold4_87934 = Jmin(0.3, (num(get(first3_87932, NM(313), SITE(144330))) * 0.95)); Value o_87935 = get(get(self, NM(2108), SITE(144331)), NM(442), SITE(144332)); Value u_87936 = get(self, NM(6), SITE(144333));
Value one7_87937 = Value(function(w15597, "one7", 4, {u_87936, X_87927, o_87935, g_87928, k_87926, x_87925, self}, 2));
if (equal(kind3_87930, TX(6681))) {
{
(void)({ const Value t226041[] = {add(get(A3_87929, NM(171), SITE(144334)), Value(0.75)), Value(0.5), Value((num(get(A3_87929, NM(171), SITE(144335))) - 0.3))}; call(one7_87937, undefined, t226041, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t226042 = TX(678); set(x_87925, NM(126), t226042, SITE(144336)); t226042; });
if (equal(kind3_87930, TX(1239))) {
{
(void)({ const Value t226043[] = {Value((num(get(end_87933, NM(0), SITE(144337))) - 0.22)), Value((num(get(A3_87929, NM(481), SITE(144338))) * 0.74)), add(get(end_87933, NM(0), SITE(144339)), Value(0.62))}; call(one7_87937, undefined, t226043, uint32_t(3)); });
(void)({ const Value t226044[] = {Value((-0.12)), Value((num(get(A3_87929, NM(481), SITE(144340))) * 0.5)), Value((num(get(A3_87929, NM(171), SITE(144341))) - 0.45))}; call(one7_87937, undefined, t226044, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t226045[] = {Value(0.05), Value(hold4_87934), Value((num(get(A3_87929, NM(171), SITE(144342))) - 0.72)), Value(true)}; call(one7_87937, undefined, t226045, uint32_t(4)); });
(void)({ const Value t226046[] = {Value((-0.1)), Value(hold4_87934), Value((num(get(A3_87929, NM(171), SITE(144343))) - 0.52))}; call(one7_87937, undefined, t226046, uint32_t(3)); });
(void)({ const Value t226047[] = {Value((num(get(end_87933, NM(0), SITE(144344))) - 0.05)), Value(hold4_87934), add(get(A3_87929, NM(646), SITE(144345)), Value(0.5)), Value(true)}; call(one7_87937, undefined, t226047, uint32_t(4)); });
(void)({ const Value t226048[] = {add(get(end_87933, NM(0), SITE(144346)), Value(0.1)), Value(hold4_87934), add(get(A3_87929, NM(646), SITE(144347)), Value(0.32))}; call(one7_87937, undefined, t226048, uint32_t(3)); });
return undefined;
}
// function 136863
Value w15605(const Call& c) { (void)c;   const Value b_87996 = c.fn->held_()[0]; const Value l_87992 = c.fn->held_()[1]; const Value k_87988 = c.fn->held_()[2]; const double y_87993 = num(c.fn->held_()[3]); const double R3_87994 = num(c.fn->held_()[4]); const Value hair_88010 = c.fn->held_()[5];  Value f3_88011 = c[0]; Value pace5_88012 = c[1]; Value r_88013 = c[2]; 
double q2_88014 = ((num(({ const Value t226290[] = {Value(10.0)}; call(r_88013, undefined, t226290, uint32_t(1)); })) * 2.0) - 1.0); double L2_88015 = ({ double t226292 = Jmax(0.012, (((9.0 * num(b_87996)) * num(pace5_88012)) * 0.021)); (t226292 * (0.6 + (0.8 * num(({ const Value t226291[] = {Value(11.0)}; call(r_88013, undefined, t226291, uint32_t(1)); }))))); }); double X02_88016 = (0.1 + (num(f3_88011) * 1.15)); double a2_88017 = (num(l_87992) - (X02_88016 * num(k_87988))); double y02_88018 = ({ double t226297 = ({ double t226293 = (y_87993 + ((q2_88014 * R3_87994) * (0.82 + (0.28 * num(f3_88011))))); (t226293 - ((((num(f3_88011) * num(f3_88011)) * 0.1) * num(k_87988)) * (1.0 - q2_88014))); }); (t226297 + ({ double t226296 = (0.012 * num(k_87988)); (t226296 * std::sin(({ double t226295 = (num(f3_88011) * 9.0); (t226295 + (num(({ const Value t226294[] = {Value(12.0)}; call(r_88013, undefined, t226294, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_88019 = (((((q2_88014 * R3_87994) * 0.28) - ((((2.0 * num(f3_88011)) * 0.1) * num(k_87988)) * (1.0 - q2_88014))) / 1.15) * L2_88015); double s2_88020 = ({ double t226299 = (num(b_87996) * std::sin((M_PI * num(f3_88011)))); (t226299 * (0.35 + (0.65 * num(({ const Value t226298[] = {Value(13.0)}; call(r_88013, undefined, t226298, uint32_t(1)); }))))); });
(void)({ const Value t226300 = element(hair_88010, Jmin(2.0, double(i32((s2_88020 * 3.0)) | i32(0.0)))); ({ const Value t226301[] = {Value(a2_88017), Value(y02_88018), Value((L2_88015 * num(k_87988))), Value(dy_88019)}; invoke(t226300, NM(5), SITE(144525), t226301, uint32_t(4)); }); });
return undefined;
}
// function 138426
Value w15748(const Call& c) { (void)c;   const Value x_88689 = c.fn->held_()[0];  Value q2_88755 = c[0]; 
return ({ double t228610 = (truthy(element(q2_88755, 3.0)) ? 16.0 : 0.0); add(Value(t228610), get(({ const Value t228608 = x_88689; ({ const Value t228609[] = {element(q2_88755, 1.0)}; invoke(t228608, NM(50), SITE(147116), t228609, uint32_t(1)); }); }), NM(51), SITE(147117))); });
}
// function 138534
Value w15764(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t228674 = self; invoke(t228674, NM(2769), SITE(147161), nullptr, uint32_t(0)); });
}
// carName 139615
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value i_88970 = c[0]; 
return ({ const Value t229166 = ({ Value t229164; t229164 = ({ const Value t229165 = element(G.T3_4140, i_88970); if (t229165.none()) goto L229163; get(t229165, NM(18), SITE(147593)); }); L229163: t229164; }); truthy(t229166) ? t229166 : add(TX(13800), i_88970); });
}
// person5 139904
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89081 = c[0]; Value id_89082 = c[1]; 
return ({ const Value t229367 = ({ const Value t229361 = element(G.RIVALS_4178, id_89082); truthy(t229361) ? t229361 : ({ Value t229358; t229358 = ({ const Value t229360 = ({ const Value t229359 = get(s2_89081, NM(1899), SITE(147744)); if (t229359.none()) goto L229357; get(t229359, NM(1378), SITE(147745)); }); if (t229360.none()) goto L229357; element(t229360, id_89082); }); L229357: t229358; }); }); truthy(t229367) ? t229367 : ({ const Value t229365 = ({ const Value t229364 = ({ const Value t229362 = global(NM(2), SITE(147746)); ({ const Value t229363[] = {get(s2_89081, NM(1835), SITE(147747))}; invoke(t229362, NM(1122), SITE(147748), t229363, uint32_t(1)); }); }); invoke(t229364, NM(106), SITE(147749), nullptr, uint32_t(0)); }); ({ const Value t229366[] = {Value(function(w15899, "", 1, {id_89082}, 2))}; invoke(t229365, NM(469), SITE(147750), t229366, uint32_t(1)); }); }); });
}
// beat 140300
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89170 = c[0]; 
Value cls_89171 = ({ const Value t229551[] = {s2_89170}; call(G.classFor_4270, undefined, t229551, uint32_t(1)); }); Value l_89172 = ({ const Value t229554 = ({ const Value t229552 = global(NM(2), SITE(147871)); ({ const Value t229553[] = {G.RIVALS_4178}; invoke(t229552, NM(557), SITE(147872), t229553, uint32_t(1)); }); }); ({ const Value t229555[] = {Value(function(w15950, "", 1, {cls_89171}, 2))}; invoke(t229554, NM(4), SITE(147873), t229555, uint32_t(1)); }); }); Value id_89173 = ({ const Value t229556[] = {s2_89170, l_89172}; call(G.pick4_4129, undefined, t229556, uint32_t(2)); });
return made(SHAPE(2235), {TX(2938), id_89173, Value(2.0), glue({TX(3230), get(element(G.RIVALS_4178, id_89173), NM(304), SITE(147874)), TX(13831)})});
}
// text 140370
Value w15990(const Call& c) { (void)c;      
return TX(13858);
}
// gapText 141863
Value w16159(const Call& c) { Globals& G = *now_; (void)c;     Value m3_89569 = c[0]; Value t_89570 = c[1]; Value e_89571 = c[2]; 
double v_89572 = (truthy(get(t_89570, NM(1871), SITE(148924))) ? (num(get(t_89570, NM(1871), SITE(148920))) / 3.6) : (truthy(get(t_89570, NM(1919), SITE(148923))) ? ({ double t230895 = (1.45 * num(({ Value t230894 = G.DISTM_4313; element(t230894, get(e_89571, NM(1308), SITE(148921))); }))); (t230895 / num(get(t_89570, NM(1919), SITE(148922)))); }) : 40.0)); double cm_89573 = Jround(((num(m3_89569) * v_89572) * 100.0));
return ((cm_89573 < 6.0) ? TX(14083) : ((cm_89573 < 100.0) ? glue({Value(cm_89573), TX(14084)}) : TX(14085)));
}
// function 142397
Value w16246(const Call& c) { (void)c;     Value x_89755 = c[0]; Value y_89756 = c[1]; 
return Value(({ double t231612 = f4383(y_89756); (t231612 - f4383(x_89755)); }));
}
// honk 142689
Value w16353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_89964 = c[0]; 
const Value t232464 = get(self, NM(3282), SITE(150686)); needObject(t232464); Value host4_89965 = get(t232464, NM(2052), SITE(150687)); Value S37_89966 = get(t232464, NM(131), SITE(150688));
if ((!truthy(n3_89964) && !truthy(get(self, NM(3643), SITE(150689))))) {
return undefined;
}
(void)({ const Value t232465[] = {get(self, NM(3644), SITE(150691))}; call(global(NM(1227), SITE(150690)), undefined, t232465, uint32_t(1)); });
if (truthy(n3_89964)) {
{
(void)({ const Value t232467 = ({ const Value t232466 = global(NM(1006), SITE(150692)); invoke(t232466, NM(916), SITE(150693), nullptr, uint32_t(0)); }); set(self, NM(3643), t232467, SITE(150694)); t232467; });
(void)f16354(76.0, n3_89964, host4_89965);
(void)f16354(75.0, Value(1.0), host4_89965);
}
} else {
if (truthy(get(self, NM(3643), SITE(150695)))) {
{
double t_89970 = ({ Value t232469 = add(get(self, NM(3643), SITE(150696)), Value(450.0)); (num(t232469) - num(({ const Value t232468 = global(NM(1006), SITE(150697)); invoke(t232468, NM(916), SITE(150698), nullptr, uint32_t(0)); }))); });
if ((t_89970 > 0.0)) {
{
(void)({ const Value t232471 = ({ const Value t232470[] = {Value(function(w16355, "", 0, {self}, 2)), Value(t_89970)}; call(global(NM(1008), SITE(150699)), undefined, t232470, uint32_t(2)); }); set(self, NM(3644), t232471, SITE(150700)); t232471; });
return undefined;
}
}
(void)({ const double t232472 = 0.0; set(self, NM(3643), Value(t232472), SITE(150701)); t232472; });
(void)f16354(75.0, Value(0.0), host4_89965);
(void)({ const Value t232474 = ({ const Value t232473[] = {Value(function(w16356, "", 0, {S37_89966, host4_89965}, 2)), Value(900.0)}; call(global(NM(1008), SITE(150702)), undefined, t232473, uint32_t(2)); }); set(self, NM(3644), t232474, SITE(150703)); t232474; });
}
}
}
return undefined;
}
// function 143349
Value w16401(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90063 = c[0]; 
Value d_90064 = ({ const Value t232701[] = {({ const Value t232702 = get(get(c2_90063, NM(283), SITE(150995)), NM(292), SITE(150996)); !t232702.none() ? t232702 : Value(14.0); })}; call(G.dayOf4_4356, undefined, t232701, uint32_t(1)); });
if (truthy(({ const bool t232703 = less(d_90064, Value(0.5), 0); t232703 ? Value(t232703) : get(get(c2_90063, NM(283), SITE(150997)), NM(603), SITE(150998)); }))) {
return undefined;
}
Value x_90065 = get(c2_90063, NM(0), SITE(150999)); Value w_90066 = get(get(get(c2_90063, NM(99), SITE(151000)), NM(6), SITE(151001)), NM(2043), SITE(151002)); Value X02_90067 = ({ const Value t232704 = c2_90063; ({ const Value t232705[] = {add(get(w_90066, NM(0), SITE(151003)), Value(0.1))}; invoke(t232704, NM(300), SITE(151004), t232705, uint32_t(1)); }); }); Value X12_90068 = ({ const Value t232706 = c2_90063; ({ const Value t232707[] = {({ Value t232708 = get(w_90066, NM(0), SITE(151005)); add(t232708, get(w_90066, NM(32), SITE(151006))); })}; invoke(t232706, NM(300), SITE(151007), t232707, uint32_t(1)); }); }); double Y_90069 = ({ Value t232711 = get(get(c2_90063, NM(2067), SITE(151008)), NM(808), SITE(151009)); (num(t232711) - ({ Value t232710 = ({ Value t232709 = get(w_90066, NM(33), SITE(151010)); add(t232709, get(w_90066, NM(103), SITE(151011))); }); (num(t232710) * num(get(get(c2_90063, NM(2067), SITE(151012)), NM(88), SITE(151013)))); })); }); Value k_90070 = get(get(c2_90063, NM(2067), SITE(151014)), NM(88), SITE(151015));
(void)({ const Value t232712 = glue({TX(14559), Value((0.1 * num(d_90064))), TX(43)}); set(x_90065, NM(49), t232712, SITE(151016)); t232712; });
(void)({ const Value t232713 = x_90065; invoke(t232713, NM(148), SITE(151017), nullptr, uint32_t(0)); });
(void)({ const Value t232714 = x_90065; ({ const Value t232715[] = {X02_90067, Value(Y_90069)}; invoke(t232714, NM(149), SITE(151018), t232715, uint32_t(2)); }); });
(void)({ const Value t232716 = x_90065; ({ const Value t232717[] = {X12_90068, Value(Y_90069)}; invoke(t232716, NM(62), SITE(151019), t232717, uint32_t(2)); }); });
(void)({ const Value t232718 = x_90065; ({ const Value t232719[] = {add(X12_90068, Value((1.5 * num(k_90070)))), get(get(c2_90063, NM(2067), SITE(151020)), NM(33), SITE(151021))}; invoke(t232718, NM(62), SITE(151022), t232719, uint32_t(2)); }); });
(void)({ const Value t232720 = x_90065; ({ const Value t232721[] = {add(X02_90067, Value((1.1 * num(k_90070)))), get(get(c2_90063, NM(2067), SITE(151023)), NM(33), SITE(151024))}; invoke(t232720, NM(62), SITE(151025), t232721, uint32_t(2)); }); });
(void)({ const Value t232722 = x_90065; invoke(t232722, NM(158), SITE(151026), nullptr, uint32_t(0)); });
(void)({ const Value t232723 = x_90065; invoke(t232723, NM(74), SITE(151027), nullptr, uint32_t(0)); });
{ double n3_90071 = 0.0;
for (; (n3_90071 < 16.0); (n3_90071 = (n3_90071 + 1.0))) {
{
const Value t232726 = listOf(({ Value t232725 = get(c2_90063, NM(89), SITE(151028)); f23(t232725, Value(0.024), Value(n3_90071), Value(13.0)); })); Value u_90072 = element(t232726, 0.0); Value r_90073 = element(t232726, 1.0); Value a2_90074 = ({ Value t232730 = ({ const Value t232727[] = {X02_90067, add(X12_90068, Value((1.2 * num(k_90070)))), ({ const Value t232728[] = {Value(1.0)}; call(r_90073, undefined, t232728, uint32_t(1)); })}; call(G.mix16_4359, undefined, t232727, uint32_t(3)); }); add(t232730, Value(((std::sin(({ double t232729 = (num(get(c2_90063, NM(89), SITE(151029))) * 0.3); (t232729 + n3_90071); })) * 0.06) * num(k_90070)))); });
(void)({ const Value t232731 = glue({TX(14560), Value((0.5 * std::sin((num(u_90072) * M_PI)))), TX(43)}); set(x_90065, NM(49), t232731, SITE(151030)); t232731; });
(void)({ const Value t232732 = x_90065; ({ const Value t232733[] = {a2_90074, ({ const Value t232734[] = {Value(Y_90069), get(get(c2_90063, NM(2067), SITE(151031)), NM(33), SITE(151032)), u_90072}; call(G.mix16_4359, undefined, t232734, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t232732, NM(73), SITE(151033), t232733, uint32_t(4)); }); });
}
} }
return undefined;
}
// cat 143448
Value w16432(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6027;
}
// end 144004
Value w16503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_90352 = c[0]; 
(void)({ const Value t233414 = get(self, NM(88), SITE(151712)); ({ const Value t233415[] = {listed({get(self, NM(89), SITE(151713)), get(self, NM(0), SITE(151714)), TX(208), made(SHAPE(2335), {get(self, NM(121), SITE(151715)), gone2_90352})})}; invoke(t233414, NM(5), SITE(151716), t233415, uint32_t(1)); }); });
return self;
}
// function 144101
Value w16550(const Call& c) { (void)c;   const Value x_90383 = c.fn->held_()[0]; const Value pull2_90385 = c.fn->held_()[1];  Value p_90386 = c[0]; 
(void)({ const Value t233444 = p_90386; ({ const Value t233445[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t233444, NM(82), SITE(151739), t233445, uint32_t(3)); }); });
for (Walk t233446(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t233446.next();) { const Value t233447 = listOf(t233446.now()); Value a2_90387 = element(t233447, 0.0); Value r_90388 = element(t233447, 1.0);
(void)({ const Value t233448 = p_90386; ({ const Value t233449[] = {({ Value t233450 = add(x_90383, a2_90387); add(t233450, Value((0.012 * num(pull2_90385)))); }), Value(0.0), Value(function(w16551, "", 1, {}, 2)), add(r_90388, Value((0.05 * num(pull2_90385))))}; invoke(t233448, NM(546), SITE(151740), t233449, uint32_t(4)); }); });
}
return undefined;
}
// function 144354
Value w16569(const Call& c) { (void)c;     Value p2_90444 = c[0]; 
(void)({ const Value t233660 = p2_90444; ({ const Value t233661[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(14645)}; invoke(t233660, NM(313), SITE(151846), t233661, uint32_t(5)); }); });
(void)({ const Value t233662 = p2_90444; ({ const Value t233663[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3544), Value(0.006)}; invoke(t233662, NM(330), SITE(151847), t233663, uint32_t(3)); }); });
(void)({ const Value t233664 = p2_90444; ({ const Value t233665[] = {TX(14646), Value(0.0), Value(0.015), Value(0.05), TX(4010)}; invoke(t233664, NM(89), SITE(151848), t233665, uint32_t(5)); }); });
(void)({ const Value t233666 = p2_90444; ({ const Value t233667[] = {TX(7664), Value(0.0), Value((-0.045)), Value(0.05), TX(4010)}; invoke(t233666, NM(89), SITE(151849), t233667, uint32_t(5)); }); });
return undefined;
}
// mixc10 144723
Value w16593(const Call& c) { (void)c;     Value a2_90525 = c[0]; Value b_90526 = c[1]; Value u_90527 = c[2]; 
return ({ const Value t233890 = a2_90525; ({ const Value t233891[] = {Value(function(w16594, "", 2, {b_90526, u_90527}, 2))}; invoke(t233890, NM(41), SITE(151970), t233891, uint32_t(1)); }); });
}
// bl 144840
Value f16618(Value q2_90582, double a2_90576, double R3_90577, Value p_90579) { Globals& G = *now_; 
double u_90583 = std::cos(num(add(Value(a2_90576), q2_90582))); double v_90584 = std::sin(num(add(Value(a2_90576), q2_90582))); double y_90585 = (v_90584 * 0.05); double e_90586 = (u_90583 * R3_90577); double th_90587 = (0.035 + (0.03 * std::fabs(v_90584)));
(void)({ const Value t234026 = p_90579; ({ const Value t234027[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_90586 * 0.3)), Value(((y_90585 * 0.3) + (th_90587 * 1.25)))}), listed({Value((e_90586 * 0.8)), Value(((y_90585 * 0.8) + th_90587))}), listed({Value(e_90586), Value((y_90585 + (th_90587 * 0.4)))}), listed({Value(e_90586), Value((y_90585 - (th_90587 * 0.4)))}), listed({Value((e_90586 * 0.8)), Value(((y_90585 * 0.8) - th_90587))}), listed({Value((e_90586 * 0.3)), Value(((y_90585 * 0.3) - (th_90587 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_90584 > 0.0) ? TX(14708) : TX(14709))}; invoke(t234026, NM(702), SITE(152100), t234027, uint32_t(2)); }); });
(void)({ const Value t234028 = p_90579; ({ const Value t234029[] = {listed({listed({Value((e_90586 * 0.12)), Value((y_90585 * 0.1))}), listed({Value((e_90586 * 0.78)), Value((y_90585 * 0.78))})}), TX(14710), Value(0.008)}; invoke(t234028, NM(330), SITE(152101), t234029, uint32_t(3)); }); });
(void)({ const Value t234030 = p_90579; ({ const Value t234031[] = {listed({listed({Value((e_90586 * 0.86)), Value(((y_90585 * 0.86) + (th_90587 * 0.8)))}), listed({Value(e_90586), Value((y_90585 + (th_90587 * 0.4)))}), listed({Value(e_90586), Value((y_90585 - (th_90587 * 0.4)))}), listed({Value((e_90586 * 0.86)), Value(((y_90585 * 0.86) - (th_90587 * 0.8)))})}), G.BRASS_4430}; invoke(t234030, NM(702), SITE(152102), t234031, uint32_t(2)); }); });
return undefined;
}
// function 146421
Value w16840(const Call& c) { (void)c;   const double o_91053 = num(c.fn->held_()[0]); const Value t_91051 = c.fn->held_()[1]; const Value s2_91050 = c.fn->held_()[2];  Value p_91056 = c[0]; 
return ({ const Value t235315 = p_91056; ({ const Value t235316[] = {Value(0.0), Value(0.0), Value(function(w16841, "", 1, {Value(o_91053)}, 2)), Value(({ double t235319 = (0.02 * std::sin((num(t_91051) * 0.8))); (t235319 + ({ double t235318 = (num(({ const Value t235317 = get(s2_91050, NM(2054), SITE(153053)); truthy(t235317) ? t235317 : Value(0.0); })) * 0.2); (t235318 * std::sin((num(t_91051) * 5.0))); })); }))}; invoke(t235315, NM(546), SITE(153054), t235316, uint32_t(4)); }); });
}
// answer2 146516
Value w16869(const Call& c) { (void)c;     Value shop2_91121 = c[0]; Value id_91122 = c[1]; Value n3_91123 = c[2]; Value S37_91124 = c[3]; 
if (equal(id_91122, TX(3896))) {
{
(void)({ const Value t235499[] = {TX(995), Value((-6.0))}; call(S37_91124, undefined, t235499, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_91122, TX(651))) {
{
(void)({ const Value t235500[] = {TX(942)}; call(S37_91124, undefined, t235500, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91122, TX(1348))) {
{
(void)({ const Value t235501[] = {TX(434)}; call(S37_91124, undefined, t235501, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91122, TX(3491))) {
{
(void)({ const Value t235502[] = {TX(1078)}; call(S37_91124, undefined, t235502, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91122, TX(941))) {
{
(void)({ const Value t235503[] = {TX(3647), Value((-8.0))}; call(S37_91124, undefined, t235503, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_91122, TX(3898))) {
{
(void)({ const Value t235504[] = {TX(1143), Value((-6.0))}; call(S37_91124, undefined, t235504, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 148948
Value w17145(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91844 = c.fn->held_()[0]; const Value a2_91840 = c.fn->held_()[1]; const Value P14_91839 = c.fn->held_()[2];  Value p_91845 = c[0]; 
Value u_91846 = ({ const Value t237217[] = {t_91844, Value(0.6), Value(4.8)}; call(G.S23_4641, undefined, t237217, uint32_t(3)); }); Value x_91847 = ({ const Value t237218[] = {add(a2_91840, Value(0.3)), Value((num(get(P14_91839, NM(330), SITE(154350))) - 1.3)), u_91846}; call(G.mix27_4638, undefined, t237218, uint32_t(3)); });
{ double n3_91848 = 0.0;
for (; (n3_91848 < 9.0); (n3_91848 = (n3_91848 + 1.0))) {
(void)({ const Value t237220 = p_91845; ({ const Value t237221[] = {Value((num(add(x_91847, Value((Jmod(n3_91848, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_91848 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_91848) & i32(1.0))) ? TX(3584) : TX(15047)), Value(0.0)}; invoke(t237220, NM(133), SITE(154351), t237221, uint32_t(5)); }); });
} }
return undefined;
}
// at 149026
Value w17164(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_91906 = c.fn->held_()[0]; const Value w_91907 = c.fn->held_()[1];  Value t_91908 = c[0]; 
Value x02_91909 = add(get(P14_91906, NM(562), SITE(154483)), Value(0.95)); Value hit2_91910 = add(get(P14_91906, NM(562), SITE(154484)), Value(0.3)); Value u_91911 = (less(t_91908, Value(3.0), 0) ? ({ const Value t237389[] = {add(x02_91909, Value(0.4)), hit2_91910, ({ const Value t237390[] = {Value((num(t_91908) / 3.0))}; call(G.clamp40_4637, undefined, t237390, uint32_t(1)); })}; call(G.mix27_4638, undefined, t237389, uint32_t(3)); }) : (less(t_91908, Value(3.5), 0) ? add(hit2_91910, Value(((num(t_91908) - 3.0) * 0.16))) : (less(t_91908, Value(4.4), 0) ? ({ const Value t237391[] = {add(hit2_91910, Value(0.08)), hit2_91910, Value(((num(t_91908) - 3.5) / 0.9))}; call(G.mix27_4638, undefined, t237391, uint32_t(3)); }) : (less(t_91908, Value(5.0), 0) ? add(hit2_91910, Value(((num(t_91908) - 4.4) * 0.2))) : ({ const Value t237392[] = {add(hit2_91910, Value(0.12)), add(x02_91909, Value(0.6)), ({ const Value t237393[] = {Value(((num(t_91908) - 5.0) / 4.0))}; call(G.clamp40_4637, undefined, t237393, uint32_t(1)); })}; call(G.mix27_4638, undefined, t237392, uint32_t(3)); })))));
return made(SHAPE(2341), {({ const Value t237394 = w_91907; ({ const Value t237395[] = {t_91908}; invoke(t237394, NM(6), SITE(154485), t237395, uint32_t(1)); }); }), made(SHAPE(2401), {Value(1.0)}), listed({Value(function(w17165, "", 1, {u_91911, t_91908}, 2))})});
}
// function 149052
Value w17174(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91934 = c[0]; 
const Value t237456 = c2_91934; needObject(t237456); Value P14_91935 = get(t237456, NM(99), SITE(154530)); Value k_91936 = ({ const Value t237457[] = {TX(955), Value((num(get(P14_91935, NM(37), SITE(154531))) - 0.5))}; construct(G.Way2_4397, t237457, uint32_t(2)); }); Value h4_91937 = ({ const Value t237458[] = {TX(2707), get(P14_91935, NM(562), SITE(154532))}; construct(G.Way2_4397, t237458, uint32_t(2)); }); Value x_91938 = add(get(P14_91935, NM(2041), SITE(154533)), Value(0.45));
(void)({ const Value t237467 = ({ const Value t237465 = ({ const Value t237463 = ({ const Value t237461 = ({ const Value t237459 = k_91936; ({ const Value t237460[] = {add(x_91938, Value(0.25)), Value(1.1)}; invoke(t237459, NM(895), SITE(154534), t237460, uint32_t(2)); }); }); ({ const Value t237462[] = {Value((-1.0))}; invoke(t237461, NM(117), SITE(154535), t237462, uint32_t(1)); }); }); ({ const Value t237464[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.34), Value(0.18)})})})}; invoke(t237463, NM(899), SITE(154536), t237464, uint32_t(3)); }); }); ({ const Value t237466[] = {get(P14_91935, NM(3691), SITE(154537)), Value(1.1), made(SHAPE(97), {TX(638), TX(3619)})}; invoke(t237465, NM(895), SITE(154538), t237466, uint32_t(3)); }); }); ({ const Value t237468[] = {Value(1.0)}; invoke(t237467, NM(117), SITE(154539), t237468, uint32_t(1)); }); });
Value t0_91939 = get(k_91936, NM(89), SITE(154540));
(void)({ const Value t237475 = ({ const Value t237473 = ({ const Value t237471 = ({ const Value t237469 = k_91936; ({ const Value t237470[] = {TX(3644), Value(3.2), made(SHAPE(2365), {TX(638), TX(3619), made(SHAPE(2403), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t237469, NM(899), SITE(154541), t237470, uint32_t(3)); }); }); ({ const Value t237472[] = {add(x_91938, Value(0.25)), Value(1.2), made(SHAPE(97), {TX(638), TX(3619)})}; invoke(t237471, NM(895), SITE(154542), t237472, uint32_t(3)); }); }); ({ const Value t237474[] = {Value((num(get(P14_91935, NM(37), SITE(154543))) - 0.5)), Value(1.2)}; invoke(t237473, NM(895), SITE(154544), t237474, uint32_t(2)); }); }); ({ const Value t237476[] = {Value(1.0)}; invoke(t237475, NM(85), SITE(154545), t237476, uint32_t(1)); }); });
(void)({ const Value t237483 = ({ const Value t237481 = ({ const Value t237479 = ({ const Value t237477 = h4_91937; ({ const Value t237478[] = {Value((num(t0_91939) - 0.4))}; invoke(t237477, NM(912), SITE(154546), t237478, uint32_t(1)); }); }); ({ const Value t237480[] = {Value((-1.0))}; invoke(t237479, NM(117), SITE(154547), t237480, uint32_t(1)); }); }); ({ const Value t237482[] = {TX(773), Value(3.8)}; invoke(t237481, NM(899), SITE(154548), t237482, uint32_t(2)); }); }); invoke(t237483, NM(85), SITE(154549), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(k_91936, NM(89), SITE(154550)), listed({listed({Value((num(t0_91939) - 0.2)), TX(955), TX(15063)}), listed({add(t0_91939, Value(2.0)), TX(2707), TX(15064)})}), Value(array()), Value(function(w17175, "at", 1, {h4_91937, k_91936}, 2))});
}
// low9 150745
double f17457(double n3_92701, Value car3_92696) { Globals& G = *now_; 
return (Jround((num(({ const Value t240063[] = {Value(((n3_92701 - num(get(car3_92696, NM(31), SITE(157044)))) / n3_92701))}; call(G.clamp42_4696, undefined, t240063, uint32_t(1)); })) * 10.0)) / 10.0);
}
// pipe5 150748
Value w17458(const Call& c) { Globals& G = *now_; (void)c;     Value G14_92702 = c[0]; 
return ({ const Value t240068 = ({ Value t240065; t240065 = ({ const Value t240067 = get(({ Value t240066 = G.ART_1142; element(t240066, get(G14_92702, NM(302), SITE(157045))); }), NM(1027), SITE(157046)); if (t240067.none()) goto L240064; element(t240067, 0.0); }); L240064: t240065; }); truthy(t240068) ? t240068 : made(SHAPE(74), {add(get(G14_92702, NM(171), SITE(157047)), Value(0.1)), Value(0.3)}); });
}
// function 150888
Value w17483(const Call& c) { (void)c;   const Value c2_92760 = c.fn->held_()[0]; const Value t_92761 = c.fn->held_()[1]; const Value kick_92762 = c.fn->held_()[2];  Value p_92780 = c[0]; 
return ({ const Value t240201 = p_92780; ({ const Value t240202[] = {Value((num(get(get(c2_92760, NM(99), SITE(157155)), NM(422), SITE(157156))) - 0.62)), Value(0.02), Value(function(w17484, "", 1, {t_92761, kick_92762}, 2))}; invoke(t240201, NM(546), SITE(157157), t240202, uint32_t(3)); }); });
}
// function 152451
Value w17699(const Call& c) { (void)c;   const Value t_93495 = c.fn->held_()[0];  const Value t242132 = listOf(c[0]); Value a2_93498 = element(t242132, 0.0); Value d_93499 = element(t242132, 1.0); 
return Value((less(t_93495, a2_93498, 3) && less(t_93495, add(a2_93498, d_93499), 0)));
}
// function 153027
Value w17765(const Call& c) { Globals& G = *now_; (void)c;   const double w_93853 = num(c.fn->held_()[0]); const double h4_93854 = num(c.fn->held_()[1]); const double mouth_93857 = num(c.fn->held_()[2]);  Value p2_93887 = c[0]; 
(void)({ const Value t243081 = p2_93887; ({ const Value t243082[] = {listed({listed({Value(((-w_93853) / 2.0)), Value((h4_93854 / 2.0))}), listed({Value((w_93853 / 2.0)), Value((h4_93854 / 2.0))}), listed({Value(((w_93853 / 2.0) - 0.012)), Value((((h4_93854 / 2.0) - 0.02) + (0.055 * mouth_93857)))}), listed({Value((((-w_93853) / 2.0) + 0.012)), Value((((h4_93854 / 2.0) - 0.02) + (0.055 * mouth_93857)))})}), ((mouth_93857 > 0.4) ? TX(15499) : TX(15500)), Value(1.0), Value(0.0011)}; invoke(t243081, NM(702), SITE(159288), t243082, uint32_t(4)); }); });
(void)({ const Value t243083 = p2_93887; ({ const Value t243084[] = {listed({listed({Value((((-w_93853) / 2.0) + 0.01)), Value((((-h4_93854) / 2.0) + 0.02))}), listed({Value((((-w_93853) / 2.0) + 0.034)), Value((((-h4_93854) / 2.0) + 0.004))})}), TX(15501), Value(0.0012)}; invoke(t243083, NM(330), SITE(159289), t243084, uint32_t(3)); }); });
(void)({ const Value t243085 = p2_93887; ({ const Value t243086[] = {listed({listed({Value(((w_93853 / 2.0) - 0.03)), Value(((h4_93854 / 2.0) - 0.03))}), listed({Value(((w_93853 / 2.0) - 0.008)), Value(((h4_93854 / 2.0) - 0.05))})}), TX(15502), Value(0.0012)}; invoke(t243085, NM(330), SITE(159290), t243086, uint32_t(3)); }); });
(void)({ const Value t243087 = p2_93887; ({ const Value t243088[] = {listed({listed({Value((((-w_93853) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_93853 / 2.0) - 0.004)), Value((-0.016))})}), TX(15503), Value(0.003)}; invoke(t243087, NM(330), SITE(159291), t243088, uint32_t(3)); }); });
(void)({ const Value t243089 = p2_93887; ({ const Value t243090[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(15504), Value(0.0016)}; invoke(t243089, NM(284), SITE(159292), t243090, uint32_t(7)); }); });
(void)({ const Value t243091[] = {p2_93887, TX(3797), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(15505), Value(0.0021)}; call(G.hand3_4826, undefined, t243091, uint32_t(7)); });
return undefined;
}
// function 153275
Value w17803(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at11_93996 = c.fn->held_()[0];   
return Value((num(at11_93996) - num(get(self, NM(89), SITE(159454)))));
}
// function 153794
Value w17874(const Call& c) { (void)c;     Value q2_94299 = c[0]; 
return Value((less(element(q2_94299, 0.0), Value(0.0), 1) && less(element(q2_94299, 0.0), Value(2.2), 0)));
}
// function 155385
Value w18138(const Call& c) { (void)c;      
return Value(0.0);
}
// deal 155794
Value w18207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95217 = c[0]; 
return ({ const Value t246805[] = {get(self, NM(296), SITE(161705)), made(SHAPE(2543), {id_95217, ({ const Value t246810 = ({ Value t246807; t246807 = ({ const Value t246808 = get(self, NM(3282), SITE(161706)); const Value t246809 = get(t246808, NM(537), SITE(161707)); if (t246809.none()) goto L246806; call(t246809, t246808, nullptr, uint32_t(0)); }); L246806: t246807; }); !t246810.none() ? t246810 : Value(2.0); })})}; call(G.newCareer_5953, undefined, t246805, uint32_t(2)); });
}
// function 155825
Value w18228(const Call& c) { (void)c;   const Value enter2_95260 = c.fn->held_()[0];  Value c2_95263 = c[0]; 
return Value(!equal(c2_95263, enter2_95260));
}
// function 155888
Value w18257(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys3_95317 = c.fn->held_()[0]; const Value c2_95316 = c.fn->held_()[1]; const bool shift_95320 = truthy(c.fn->held_()[2]);  const Value t247163 = listOf(c[0]); Value n3_95323 = element(t247163, 0.0); Value t_95324 = element(t247163, 1.0); 
return glue({TX(15978), (truthy(keys3_95317) ? TX(26) : ({ const Value t247164 = self; ({ const Value t247165[] = {n3_95323, c2_95316, Value(shift_95320)}; invoke(t247164, NM(3769), SITE(162047), t247165, uint32_t(3)); }); })), TX(14539), t_95324, TX(16014)});
}
// function 156765
Value w18367(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247931[] = {Value(true)}; call(G.horn2_5020, undefined, t247931, uint32_t(1)); });
}
// phase 156910
Value w18397(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248031 = get(get(G.host3_4939, NM(916), SITE(162891)), NM(1622), SITE(162892)); truthy(t248031) ? t248031 : Value(0.0); });
}
// function 157215
Value w18459(const Call& c) { Globals& G = *now_; (void)c;     Value d_95573 = c[0]; 
return glue({TX(16299), get(d_95573, NM(1), SITE(163147)), TX(4448), (truthy(get(d_95573, NM(916), SITE(163148))) ? TX(1957) : TX(26)), TX(15971), ({ const Value t248284[] = {get(d_95573, NM(18), SITE(163149))}; call(G.esc_5092, undefined, t248284, uint32_t(1)); }), TX(16035), (truthy(get(d_95573, NM(3293), SITE(163157))) ? ({ const Value t248285[] = {({ const Value t248290 = ({ Value t248287; t248287 = ({ const Value t248289 = ({ const Value t248288[] = {get(d_95573, NM(3293), SITE(163150))}; call(G.summary2_4918, undefined, t248288, uint32_t(1)); }); if (t248289.none()) goto L248286; get(t248289, NM(92), SITE(163151)); }); L248286: t248287; }); truthy(t248290) ? t248290 : TX(26); })}; call(G.esc_5092, undefined, t248285, uint32_t(1)); }) : (truthy(get(d_95573, NM(916), SITE(163156))) ? TX(16300) : add(TX(16301), (truthy(get(d_95573, NM(6), SITE(163155))) ? ({ const Value t248292 = ({ const Value t248291[] = {get(d_95573, NM(6), SITE(163152))}; construct(global(NM(625), SITE(163153)), t248291, uint32_t(1)); }); ({ const Value t248293[] = {TX(1637), made(SHAPE(2557), {TX(16302), TX(16303)})}; invoke(t248292, NM(3782), SITE(163154), t248293, uint32_t(2)); }); }) : TX(14033))))), TX(15988)});
}
// function 157225
Value w18466(const Call& c) { (void)c;     Value n3_95586 = c[0]; Value v_95587 = c[1]; 
return listed({v_95587, n3_95586});
}
// function 157253
Value w18482(const Call& c) { (void)c;     Value a2_95606 = c[0]; 
return listed({element(a2_95606, 0.0), element(a2_95606, 1.0)});
}
// function 157390
Value w18536(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95672 = c.fn->held_()[0]; const Value code_95671 = c.fn->held_()[1];  Value a2_95674 = c[0]; 
return ({ const bool t248884 = !equal(a2_95674, G.asking_5095); !t248884 ? Value(t248884) : ({ const Value t248882 = ({ const Value t248881[] = {element(m3_95672, a2_95674)}; call(G.codes_4100, undefined, t248881, uint32_t(1)); }); ({ const Value t248883[] = {code_95671}; invoke(t248882, NM(401), SITE(163701), t248883, uint32_t(1)); }); }); });
}
// function 157571
Value w18545(const Call& c) { Globals& G = *now_; (void)c;     Value e_95686 = c[0]; 
if (equal(get(get(e_95686, NM(3298), SITE(163709)), NM(1), SITE(163710)), TX(16606))) {
{
(void)({ const Value t248897 = G.drivers_3929; ({ const Value t248898[] = {get(get(e_95686, NM(3298), SITE(163711)), NM(610), SITE(163712))}; invoke(t248897, NM(3791), SITE(163713), t248898, uint32_t(1)); }); });
(void)f5409();
(void)f5406(G.sheet8_5081, Value(true));
}
}
return undefined;
}
// function 158101
Value w18663(const Call& c) { Globals& G = *now_; (void)c;     Value v_95763 = c[0]; Value ix_95764 = c[1]; Value nr_95765 = c[2]; 
if ((Jmod(num(nr_95765), 2.0) == 0.0)) {
(void)({ const Value t249226 = G.traces_4947; ({ const Value t249227[] = {v_95763, ix_95764, Value(equal(get(G.S36_4958, NM(997), SITE(163983)), TX(1928)))}; invoke(t249226, NM(5), SITE(163984), t249227, uint32_t(3)); }); });
}
Value t_95766 = element(v_95763, get(ix_95764, NM(89), SITE(163985))); Value k_95767 = element(v_95763, get(ix_95764, NM(1739), SITE(163986))); double goal_95768 = (less(get(G.U_106, NM(88), SITE(163987)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_95766, get(G.trip2_5157, NM(89), SITE(163988)), 0)) {
(void)({ const double t249228 = 0.0; set(G.trip2_5157, NM(1153), Value(t249228), SITE(163989)); t249228; });
}
if (less(k_95767, Value(1.0), 0)) {
{
(void)({ const double t249229 = 0.0; set(G.trip2_5157, NM(1153), Value(t249229), SITE(163990)); t249229; });
(void)({ const double t249230 = 0.0; set(G.trip2_5157, NM(38), Value(t249230), SITE(163991)); t249230; });
}
} else {
{
if (!truthy(get(G.trip2_5157, NM(1153), SITE(163992)))) {
{
(void)({ const Value t249231 = t_95766; set(G.trip2_5157, NM(1153), t249231, SITE(163993)); t249231; });
(void)({ const Value t249232 = null; set(G.trip2_5157, NM(916), t249232, SITE(163994)); t249232; });
}
}
if ((looseEqual(get(G.trip2_5157, NM(916), SITE(163995)), null) && less(k_95767, Value(goal_95768), 3))) {
(void)({ Value t249238 = G.trip2_5157; ({ const double t249237 = ({ Value t249236 = (less(get(G.trip2_5157, NM(88), SITE(164000)), Value(goal_95768), 0) ? ({ Value t249235 = get(G.trip2_5157, NM(89), SITE(163996)); add(t249235, Value(({ double t249234 = ({ double t249233 = (num(t_95766) - num(get(G.trip2_5157, NM(89), SITE(163997)))); (t249233 * (goal_95768 - num(get(G.trip2_5157, NM(88), SITE(163998))))); }); (t249234 / Jmax(0.001, (num(k_95767) - num(get(G.trip2_5157, NM(88), SITE(163999)))))); }))); }) : t_95766); (num(t249236) - num(get(G.trip2_5157, NM(1153), SITE(164001)))); }); set(t249238, NM(916), Value(t249237), SITE(164002)); t249237; }); });
}
(void)({ Value t249240 = G.trip2_5157; ({ const double t249239 = Jmax(num(get(G.trip2_5157, NM(38), SITE(164003))), num(k_95767)); set(t249240, NM(38), Value(t249239), SITE(164004)); t249239; }); });
}
}
(void)({ const Value t249241 = t_95766; set(G.trip2_5157, NM(89), t249241, SITE(164005)); t249241; });
(void)({ const Value t249242 = k_95767; set(G.trip2_5157, NM(88), t249242, SITE(164006)); t249242; });
return undefined;
}
// send 158651
Value w18683(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5173, SITE(164137)))) {
{
(void)({ const Value t249347[] = {G.buf_5173, G.move2_5174}; call(global(NM(2299), SITE(164138)), undefined, t249347, uint32_t(2)); });
(void)(G.buf_5173 = Value(array()));
(void)(G.move2_5174 = Value(array()));
}
}
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f1, "roadshape.js:50 stretches"},
{(const void*)w154, "figure.js:200 jerry"},
{(const void*)w394, "road.js:72 function"},
{(const void*)f551, "roadcars.js:72 kindOf"},
{(const void*)w563, "roadcars.js:99 function"},
{(const void*)f681, "wildkin.js:132 q2"},
{(const void*)w722, "stationroom.js:83 function"},
{(const void*)f745, "roadstop.js:32 boxes"},
{(const void*)w797, "restplace.js:40 function"},
{(const void*)w888, "stationlocal.js:80 function"},
{(const void*)g1015, "stationlocal.js:160 function"}, {(const void*)w1015, "stationlocal.js:160 function"},
{(const void*)w1021, "stationlocal.js:161 function"},
{(const void*)w1092, "stationwild.js:39 function"},
{(const void*)g1157, "stationwild.js:61 function"}, {(const void*)w1157, "stationwild.js:61 function"},
{(const void*)w1225, "stationrest.js:63 function"},
{(const void*)g1254, "stationrest.js:74 function"}, {(const void*)w1254, "stationrest.js:74 function"},
{(const void*)f1263, "stationmoonrest.js:13 wc2"},
{(const void*)w1301, "stationmoonrest.js:41 function"},
{(const void*)g1314, "stationplays.js:28 visit"}, {(const void*)w1314, "stationplays.js:28 visit"},
{(const void*)w1493, "carpipes.js:24 function"},
{(const void*)w1497, "carpipes.js:26 function"},
{(const void*)f1539, "carart.js:1242 ray"},
{(const void*)w1564, "carart.js:1300 function"},
{(const void*)f1615, "carart.js:1419 dots2"},
{(const void*)w1654, "roadcut.js:43 function"},
{(const void*)w1708, "roadpaint.js:48 function"},
{(const void*)w1730, "roadpaint.js:69 function"},
{(const void*)w1731, "roadpaint.js:69 function"},
{(const void*)f1744, "roadpaint.js:81 in1"},
{(const void*)w1756, "roadpaint.js:83 function"},
{(const void*)w1770, "roadpaint.js:106 function"},
{(const void*)f1813, "clouds.js:227 halo"},
{(const void*)f1938, "roadview.js:365 lay2"},
{(const void*)f1941, "roadview.js:369 trees2"}, {(const void*)w1941, "roadview.js:369 trees2"},
{(const void*)w1959, "roadview.js:405 function"},
{(const void*)f2055, "roadview.js:581 base9"},
{(const void*)f2085, "roadview.js:643 shines"},
{(const void*)f2105, "roadview.js:149 PY"}, {(const void*)w2105, "roadview.js:149 PY"},
{(const void*)f2256, "gallery.js:15 at11"},
{(const void*)w2357, "asiaview.js:162 function"},
{(const void*)w2467, "japantokyo.js:134 function"},
{(const void*)f2471, "japantokyo.js:137 r"},
{(const void*)f2590, "mooncity.js:31 r"},
{(const void*)w2636, "mooncity.js:97 function"},
{(const void*)f2666, "mooncity.js:116 t"},
{(const void*)f2742, "mooncity.js:205 at11"},
{(const void*)f2758, "mooncity.js:231 r"},
{(const void*)w2762, "mooncity.js:231 function"},
{(const void*)f2918, "moonlockview.js:111 G14"},
{(const void*)w3047, "form3.js:158 function"},
{(const void*)f3099, "fans.js:9 fan"},
{(const void*)w3208, "alpsland.js:67 lit"},
{(const void*)w3271, "nevadaview.js:319 Y"},
{(const void*)w3293, "nevadaland.js:62 function"},
{(const void*)f3294, "nevadaland.js:64 pinewood"},
{(const void*)f3367, "nevadacanyon.js:55 flush2"},
{(const void*)w3370, "nevadasights.js:168 function"},
{(const void*)f3568, "africaplaces.js:34 sodalakes"},
{(const void*)w3569, "africaplaces.js:35 function"},
{(const void*)f3625, "floridaview.js:84 oldbridge"},
{(const void*)f3742, "japantowns.js:34 ryokan"},
{(const void*)w3757, "japansights.js:39 function"},
{(const void*)w3782, "japansights.js:83 function"},
{(const void*)f3820, "japanlittles.js:46 one7"},
{(const void*)f3947, "solid.js:61 pipe6"},
{(const void*)w4035, "solid.js:124 function"},
{(const void*)f4136, "fork.js:24 edge5"},
{(const void*)f4169, "scene.js:231 y"},
{(const void*)f4224, "radio.js:22 order3"},
{(const void*)w4288, "builder.js:125 function"},
{(const void*)f4293, "builder.js:14 things20"},
{(const void*)f4318, "builder.js:35 buildable"},
{(const void*)w4631, "shoprudy.js:32 function"},
{(const void*)f4673, "shopcar.js:46 geo"},
{(const void*)w4716, "shopunder.js:33 function"},
{(const void*)w4828, "shopdrive.js:36 function"},
{(const void*)w4910, "shophome.js:69 function"},
{(const void*)w4984, "shopshed.js:171 at"},
{(const void*)w4991, "shopshed.js:186 fx"},
{(const void*)w5038, "shopshed.js:238 view"},
{(const void*)w5058, "shopshed.js:259 at"},
{(const void*)w5143, "shopacts.js:23 function"},
{(const void*)w5294, "shopdeal.js:113 function"},
{(const void*)w5295, "shopdeal.js:113 function"},
{(const void*)w5329, "shopbig.js:43 function"},
{(const void*)w5445, "shim.js:2 getElementById"},
{(const void*)w5475, "report.js:27 start"},
{(const void*)w5524, "roadshape.js:35 marksOf"},
{(const void*)w5547, "motion.js:74 pace"},
{(const void*)f5564, "motion.js:125 thing2"},
{(const void*)w5630, "draw.js:155 worry"},
{(const void*)w5674, "draw.js:226 function"},
{(const void*)w5714, "dials2.js:50 function"},
{(const void*)w5727, "dials2.js:87 back"},
{(const void*)w5829, "dials2.js:354 live"},
{(const void*)w5965, "dials.js:219 live"},
{(const void*)w6020, "dials.js:334 low"},
{(const void*)w6033, "dials.js:354 function"},
{(const void*)w6079, "dials.js:398 X"},
{(const void*)w6130, "form.js:39 quadraticCurveTo"},
{(const void*)w6168, "figure.js:21 drink"},
{(const void*)w6208, "figure.js:62 flute"},
{(const void*)w6348, "water.js:30 sill"},
{(const void*)w6375, "germanyview.js:5 function"},
{(const void*)w6399, "germanyview.js:81 river"},
{(const void*)w6414, "germanyview.js:89 r"},
{(const void*)w6568, "alpsview.js:79 function"},
{(const void*)w6614, "alpsview.js:153 krampus"},
{(const void*)w6726, "germanyland.js:20 function"},
{(const void*)f6911, "road.js:7 r"}, {(const void*)w6911, "road.js:7 r"},
{(const void*)w7112, "roadhand.js:11 lane"},
{(const void*)w7138, "roadhand.js:64 nerve"},
{(const void*)w7179, "traffic.js:72 halt"},
{(const void*)w7242, "roadbeasts.js:5 P6"},
{(const void*)w7258, "roadside.js:26 keep"},
{(const void*)w7260, "roadside.js:29 ground"},
{(const void*)w7318, "roadyard.js:66 function"},
{(const void*)w7405, "roadstop.js:130 function"},
{(const void*)f7733, "stationlife.js:194 on13"},
{(const void*)w7815, "stationlife.js:256 flowers"},
{(const void*)w7847, "roadsky.js:51 pieces"},
{(const void*)w7863, "africabeasts.js:78 ready3"},
{(const void*)f7867, "africabeasts.js:121 a2"},
{(const void*)w7881, "roadherd.js:37 herd"},
{(const void*)w7960, "carart.js:1164 function"},
{(const void*)f8338, "wild.js:145 xAt"},
{(const void*)w8399, "weatherview.js:143 sky_"},
{(const void*)w8583, "herd.js:30 paint"},
{(const void*)f8639, "rails.js:70 box10"},
{(const void*)w8651, "alive.js:9 function"},
{(const void*)w8721, "asiaview.js:106 towering"},
{(const void*)w8722, "asiaview.js:183 cone3"},
{(const void*)w8772, "asiaview.js:289 function"},
{(const void*)w8776, "asiaview.js:297 tarp"},
{(const void*)f8817, "asiaview.js:361 top2"},
{(const void*)w8846, "japankit.js:15 ajisai"},
{(const void*)w8855, "japankit.js:16 koi"},
{(const void*)w9031, "moonlock.js:28 function"},
{(const void*)w9076, "moonstamp.js:33 kept"},
{(const void*)w9122, "moontown.js:16 function"},
{(const void*)w9146, "moontown.js:53 stall"},
{(const void*)w9148, "moontown.js:55 swing"},
{(const void*)w9156, "moontown.js:62 statue"},
{(const void*)w9308, "moonsights.js:18 cliffhomes"},
{(const void*)w9524, "moon.js:51 function"},
{(const void*)w9548, "moon.js:67 function"},
{(const void*)w9654, "moon.js:145 o"},
{(const void*)w9734, "moon.js:208 mesh"},
{(const void*)w9919, "scene.js:95 grove"},
{(const void*)w9949, "scene.js:121 back"},
{(const void*)f9998, "scene.js:175 pt"},
{(const void*)w10007, "scene.js:179 function"},
{(const void*)w10150, "alpssights.js:42 function"},
{(const void*)w10152, "alpssights.js:44 function"},
{(const void*)w10160, "alpssights.js:57 malga"},
{(const void*)w10269, "alpsland.js:25 share"},
{(const void*)w10322, "alpslittles.js:4 one3"},
{(const void*)w10351, "alpslittles.js:51 milkbench"},
{(const void*)w10386, "alps.js:45 function"},
{(const void*)w10422, "nevadaview.js:31 ocotillo"},
{(const void*)w10460, "nevadaview.js:181 headframe"},
{(const void*)w10503, "nevadaview.js:260 skull"},
{(const void*)w10509, "nevadaview.js:266 coyote"},
{(const void*)w10659, "nevadaregions.js:65 species"},
{(const void*)w10702, "nevadasights.js:29 speedrun"},
{(const void*)w10770, "nevadasights.js:112 sternwheeler"},
{(const void*)w10818, "nevadasights.js:161 function"},
{(const void*)w10831, "nevadalittles.js:12 one4"},
{(const void*)w10926, "nevadalittles.js:131 jetwatchers"},
{(const void*)w10983, "nevadacity.js:11 bulbs"},
{(const void*)w11001, "nevadacity.js:51 function"},
{(const void*)f11007, "nevadacity.js:65 at11"},
{(const void*)w11118, "africaplants.js:32 quiver"},
{(const void*)w11138, "africalittles.js:15 shirtOf"},
{(const void*)w11145, "africalittles.js:24 parasol"},
{(const void*)w11249, "africaview.js:13 ripple"},
{(const void*)w11361, "stalls.js:22 function"},
{(const void*)w11362, "stalls.js:23 function"},
{(const void*)w11447, "asiaplaces.js:18 oilpalm"},
{(const void*)w11502, "asiaplaces.js:199 function"},
{(const void*)w11510, "asiaplaces.js:203 tinlake"},
{(const void*)w11526, "asiaplaces.js:223 lanternshop"},
{(const void*)w11566, "africaplaces.js:24 function"},
{(const void*)w11628, "africaplaces.js:176 seafort"},
{(const void*)w11671, "africaplaces.js:231 bootdancers"},
{(const void*)w11741, "africa.js:216 function"},
{(const void*)w11768, "asiabazaar.js:28 helmets"},
{(const void*)w11776, "asiabazaar.js:34 function"},
{(const void*)w11790, "asiabazaar.js:54 stalls2"},
{(const void*)w11796, "asiabazaar.js:58 function"},
{(const void*)w11844, "asia.js:66 species"},
{(const void*)f11907, "floridaview.js:138 q2"},
{(const void*)w12027, "floridaview.js:276 function"},
{(const void*)w12099, "floridaplaces.js:156 function"},
{(const void*)w12191, "floridaplaces.js:240 function"},
{(const void*)w12237, "floridaplaces.js:300 B6"},
{(const void*)w12253, "floridacity.js:25 r"},
{(const void*)w12302, "florida.js:65 function"},
{(const void*)w12365, "japansights.js:9 function"},
{(const void*)w12379, "japanplaces.js:18 grove"},
{(const void*)w12487, "japanlittles.js:40 neon"},
{(const void*)f12521, "japanlittles.js:79 one7"}, {(const void*)w12521, "japanlittles.js:79 one7"},
{(const void*)w12524, "japanlittles.js:81 tanukis"},
{(const void*)w12529, "japanlittles.js:86 taxirank"},
{(const void*)w12555, "japanlittles.js:110 drummers"},
{(const void*)w12652, "japan.js:47 species"},
{(const void*)w12709, "pen.js:21 b"},
{(const void*)w12737, "solid.js:126 function"},
{(const void*)w12818, "traffic.js:173 back"},
{(const void*)w12942, "traffic.js:391 pair2"},
{(const void*)w12943, "traffic.js:391 function"},
{(const void*)w13084, "traffic.js:632 function"},
{(const void*)w13169, "eight.js:297 rear"},
{(const void*)w13339, "street.js:49 slats2"},
{(const void*)w13375, "street.js:376 rear"},
{(const void*)w13393, "street.js:544 draw"},
{(const void*)w13458, "icons.js:523 rear"},
{(const void*)w13535, "cars2.js:60 bonnet"},
{(const void*)w13555, "cars2.js:214 rear"},
{(const void*)w13587, "groupc.js:75 draw"},
{(const void*)w13623, "hoods.js:44 draw"},
{(const void*)f13810, "view.js:61 now3"},
{(const void*)w13842, "view.js:112 lamps_"},
{(const void*)w13852, "clocks.js:6 clamp11"},
{(const void*)w13864, "clocks.js:20 v"},
{(const void*)w13954, "clocks.js:292 step"},
{(const void*)w14051, "eight.js:48 door"},
{(const void*)w14080, "icons.js:66 door"},
{(const void*)w14133, "cab.js:45 draw"},
{(const void*)w14157, "crash.js:1 Wreck"},
{(const void*)w14300, "shopthings.js:108 television"},
{(const void*)w14314, "shopthings.js:120 hubclock"},
{(const void*)w14349, "shopwrecks.js:8 function"},
{(const void*)w14365, "shopwrecks.js:72 state"},
{(const void*)w14429, "scene.js:140 hot"},
{(const void*)w14433, "scene.js:144 gap"},
{(const void*)w14574, "scene.js:651 rings"},
{(const void*)f14609, "crash.js:95 P14"},
{(const void*)w14617, "crash.js:116 card"},
{(const void*)w14855, "crowd.js:245 function"},
{(const void*)w14907, "surroundlife.js:19 function"},
{(const void*)w14937, "surroundlife.js:50 function"},
{(const void*)w15022, "surroundlife.js:140 function"},
{(const void*)w15037, "surroundlife.js:156 function"},
{(const void*)w15049, "surroundlife.js:168 function"},
{(const void*)w15052, "surroundlife.js:171 function"},
{(const void*)w15109, "surroundlife.js:210 function"},
{(const void*)w15297, "surround.js:222 function"},
{(const void*)w15416, "station.js:155 function"},
{(const void*)w15440, "station.js:207 function"},
{(const void*)w15596, "stage.js:129 straps"},
{(const void*)w15605, "stage.js:152 function"},
{(const void*)w15748, "tour.js:169 function"},
{(const void*)w15764, "tilt.js:10 function"},
{(const void*)w15836, "career.js:75 carName"},
{(const void*)w15898, "career.js:254 person5"},
{(const void*)w15949, "career.js:423 beat"},
{(const void*)w15990, "career.js:454 text"},
{(const void*)w16159, "career.js:749 gapText"},
{(const void*)w16246, "career.js:916 function"},
{(const void*)w16353, "careerrun.js:73 honk"},
{(const void*)w16401, "shoprudy.js:64 function"},
{(const void*)w16432, "shopmarta.js:1 cat"},
{(const void*)w16503, "shopway.js:25 end"},
{(const void*)w16550, "shopunder.js:23 function"},
{(const void*)w16569, "shopollie.js:37 function"},
{(const void*)w16593, "shopollie.js:87 mixc10"},
{(const void*)f16618, "shopollie.js:108 bl"},
{(const void*)w16840, "shophome.js:89 function"},
{(const void*)w16869, "shophome.js:105 answer2"},
{(const void*)w17145, "shoplife.js:31 function"},
{(const void*)w17164, "shoplife.js:37 at"},
{(const void*)w17174, "shoplife.js:40 function"},
{(const void*)f17457, "shopdeal.js:16 low9"},
{(const void*)w17458, "shopdeal.js:17 pipe5"},
{(const void*)w17483, "shopdeal.js:55 function"},
{(const void*)w17699, "firstevening.js:74 function"},
{(const void*)w17765, "firstevening.js:177 function"},
{(const void*)w17803, "tin.js:50 function"},
{(const void*)w17874, "lastweek.js:66 function"},
{(const void*)w18138, "careerview.js:68 function"},
{(const void*)w18207, "careerview.js:163 deal"},
{(const void*)w18228, "careerview.js:183 function"},
{(const void*)w18257, "careerview.js:212 function"},
{(const void*)w18367, "main.js:214 function"},
{(const void*)w18397, "main.js:235 phase"},
{(const void*)w18459, "main.js:292 function"},
{(const void*)w18466, "main.js:297 function"},
{(const void*)w18482, "main.js:310 function"},
{(const void*)w18536, "main.js:352 function"},
{(const void*)w18545, "main.js:370 function"},
{(const void*)w18663, "main.js:458 function"},
{(const void*)w18683, "makerwork.js:3 send"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
