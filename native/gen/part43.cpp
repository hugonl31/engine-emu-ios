#include "game.hpp"
// box 8346
Value w99(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7203 = c[0]; Value b_7204 = c[1]; Value w_7205 = c[2]; Value h4_7206 = c[3]; Value q2_7207 = c[4]; Value t930 = c[5]; if (t930.undef()) t930 = Value(true); Value s2_7208 = t930; 
(void)({ const Value t931 = P14_7192->v; ({ const Value t932[] = {listed({listed({a2_7203, b_7204}), listed({add(a2_7203, w_7205), b_7204}), listed({add(a2_7203, w_7205), add(b_7204, h4_7206)}), listed({a2_7203, add(b_7204, h4_7206)})}), q2_7207, s2_7208}; invoke(t931, NM(211), SITE(662), t932, uint32_t(3)); }); });
return undefined;
}
// driftOf 9290
Value f140(Value K_7550) { Globals& G = *now_; 
if (!truthy(get(K_7550, NM(101), SITE(1094)))) {
return Value(0.0);
}
Value d_7551 = ({ const Value t1618 = G.DRIFT_337; ({ const Value t1619[] = {get(K_7550, NM(101), SITE(1095))}; invoke(t1618, NM(159), SITE(1096), t1619, uint32_t(1)); }); });
if (!truthy(d_7551)) {
(void)({ const Value t1620 = G.DRIFT_337; ({ const Value t1621[] = {get(K_7550, NM(101), SITE(1097)), (d_7551 = made(SHAPE(23), {get(K_7550, NM(105), SITE(1098)), Value(0.0)}))}; invoke(t1620, NM(162), SITE(1099), t1621, uint32_t(2)); }); });
}
if (({ Value t1622 = get(K_7550, NM(105), SITE(1100)); !equal(t1622, get(d_7551, NM(104), SITE(1101))); })) {
{
(void)({ const Value t1623 = d_7551; const Value t1625 = get(t1623, NM(0), SITE(1102)); const double t1626 = (num(t1625) - ({ double t1630 = (num(({ const Value t1627 = get(get(K_7550, NM(102), SITE(1103)), NM(245), SITE(1104)); truthy(t1627) ? t1627 : Value(0.0); })) * 0.22); (t1630 * num(({ const Value t1628[] = {Value(({ Value t1629 = get(K_7550, NM(105), SITE(1105)); (num(t1629) - num(get(d_7551, NM(104), SITE(1106)))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t1628, uint32_t(3)); }))); })); set(t1623, NM(0), Value(t1626), SITE(1107)); t1626; });
(void)({ Value t1632 = d_7551; ({ const Value t1631 = get(K_7550, NM(105), SITE(1108)); set(t1632, NM(104), t1631, SITE(1109)); t1631; }); });
}
}
return get(d_7551, NM(0), SITE(1110));
}
// churchAt 10382
Value f177(Value world_7950, Value type_7951, Value rows3_7952, Value every_7953, Value z_7954, Value g_7955, Value G15_7956) { Globals& G = *now_; 
double X_7957 = (num(add(g_7955, Value(0.5))) * num(G15_7956)); Value c2_7958 = ({ const Value t2356 = world_7950; ({ const Value t2357[] = {Value(X_7957)}; invoke(t2356, NM(66), SITE(1565), t2357, uint32_t(1)); }); });
if (!equal(get(c2_7958, NM(68), SITE(1566)), type_7951)) {
return null;
}
Value id_7959 = glue({get(world_7950, NM(86), SITE(1567)), TX(103), Value(double(i32(num(get(c2_7958, NM(78), SITE(1568)))) | i32(0.0))), TX(103), type_7951});
Value l_7960 = ({ const Value t2358 = G.made_382; ({ const Value t2359[] = {id_7959}; invoke(t2358, NM(159), SITE(1569), t2359, uint32_t(1)); }); });
if (!truthy(l_7960)) {
{
Value dom_7961 = ({ const Value t2360 = type_7951; ({ const Value t2361[] = {TX(104)}; invoke(t2360, NM(331), SITE(1570), t2361, uint32_t(1)); }); }); Value all6_7962 = ({ const Value t2362 = G.NAMES2_380; ({ const Value t2363[] = {Value(function(w178, "", 1, {type_7951}, 2))}; invoke(t2362, NM(4), SITE(1571), t2363, uint32_t(1)); }); }); double L2_7963 = ({ Value t2364 = get(c2_7958, NM(65), SITE(1572)); (num(t2364) - num(get(c2_7958, NM(78), SITE(1573)))); }); Value n3_7964 = ({ const Value t2365[] = {Value(Jround((L2_7963 / num(every_7953)))), Value(1.0), (truthy(dom_7961) ? Value(5.0) : lengthOf(all6_7962, SITE(1574)))}; call(G.clamp_25, undefined, t2365, uint32_t(3)); }); Value R3_7967 = f180(({ Arr* t2366 = array(1); spread(t2366, G.RHINE_381); Value{t2366}; }), world_7950, dom_7961, c2_7958); Value o_7968 = f180(({ const Value t2367 = all6_7962; ({ const Value t2368[] = {Value(function(w182, "", 1, {}, 2))}; invoke(t2367, NM(4), SITE(1575), t2368, uint32_t(1)); }); }), world_7950, dom_7961, c2_7958); Value order3_7969 = (!truthy(dom_7961) ? f180(all6_7962, world_7950, dom_7961, c2_7958) : (equal(type_7951, TX(105)) ? listed({element(R3_7967, 0.0), element(o_7968, 0.0), element(R3_7967, 1.0), element(o_7968, 1.0), element(o_7968, 2.0)}) : listed({element(R3_7967, 2.0), element(o_7968, 3.0), element(o_7968, 4.0), element(o_7968, 5.0), element(o_7968, 6.0)})));
(void)(l_7960 = Value(array()));
{ double k_7977 = 0.0;
for (; less(Value(k_7977), n3_7964, 0); (k_7977 = (k_7977 + 1.0))) {
(void)({ const Value t2370 = l_7960; ({ const Value t2371[] = {made(SHAPE(26), {({ Value t2374 = get(c2_7958, NM(78), SITE(1576)); add(t2374, Value(((({ double t2373 = (k_7977 + 0.5); (t2373 + (0.56 * (num(({ double t2372 = (2.0 + (equal(type_7951, TX(106)) ? 4.0 : 0.0)); f179(t2372, Value(k_7977), world_7950, dom_7961, c2_7958); })) - 0.5))); }) * L2_7963) / num(n3_7964)))); }), element(rows3_7952, double(i32(({ Value t2375 = f179(3.0, Value(k_7977), world_7950, dom_7961, c2_7958); (num(t2375) * num(lengthOf(rows3_7952, SITE(1577)))); })) | i32(0.0))), element(order3_7969, k_7977)})}; invoke(t2370, NM(5), SITE(1578), t2371, uint32_t(1)); }); });
} }
if (less(get(G.made_382, NM(160), SITE(1579)), Value(40.0), 1)) {
(void)({ const Value t2376 = G.made_382; invoke(t2376, NM(161), SITE(1580), nullptr, uint32_t(0)); });
}
(void)({ const Value t2377 = G.made_382; ({ const Value t2378[] = {id_7959, l_7960}; invoke(t2377, NM(162), SITE(1581), t2378, uint32_t(2)); }); });
}
}
return ({ const Value t2384 = ({ Value t2380; t2380 = ({ const Value t2383 = ({ const Value t2381 = l_7960; ({ const Value t2382[] = {Value(function(w183, "", 1, {z_7954, G15_7956, g_7955}, 2))}; invoke(t2381, NM(332), SITE(1582), t2382, uint32_t(1)); }); }); if (t2383.none()) goto L2379; get(t2383, NM(9), SITE(1583)); }); L2379: t2380; }); truthy(t2384) ? t2384 : null; });
}
// fuel 17155
Value w297(const Call& c) { (void)c;   const Value taken_8769 = c.fn->held_()[0]; const Value put5_8771 = c.fn->held_()[1]; const Value r_8728 = c.fn->held_()[2]; const Value c2_8726 = c.fn->held_()[3]; Box* NAMES13_8663 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_8768 = c.fn->held_()[5];  Value x2_8929 = c[0]; Value over21_8930 = c[1]; 
(void)({ const Value t4629 = taken_8769; ({ const Value t4630[] = {listed({Value((num(x2_8929) - 1100.0)), add(x2_8929, Value(350.0))})}; invoke(t4629, NM(5), SITE(2905), t4630, uint32_t(1)); }); });
(void)f286(TX(17), x2_8929, made(SHAPE(57), {f330(r_8728, get(c2_8726, NM(68), SITE(2906)), NAMES13_8663), TX(186), over21_8930, Value(std::floor((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(26), Value((Jround((num(add(Value(1.72), ({ const Value t4631 = r_8728; ({ const Value t4632[] = {Value((-0.05)), Value(0.05)}; invoke(t4631, NM(410), SITE(2907), t4632, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_8726, items_8768);
return undefined;
}
// function 17176
Value w299(const Call& c) { (void)c;   const Value c2_8726 = c.fn->held_()[0]; Box* owners_8685 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_8946 = c[0]; 
return f365(c2_8726, element(q2_8946, 0.0), owners_8685, seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662);
}
// could 16928
Value f356(Value j_9115, Value key7_9116, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return ({ const Value t4834 = f331(j_9115, journeys9_8668, JOURNEYS_8662, seed2_8658); ({ const Value t4835[] = {Value(function(w357, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0), key7_9116}, 2))}; invoke(t4834, NM(4), SITE(3073), t4835, uint32_t(1)); }); });
}
// function 17482
Value w399(const Call& c) { (void)c;   const Value b_9252 = c.fn->held_()[0]; const Value a2_9251 = c.fn->held_()[1]; const Value kind4_9253 = c.fn->held_()[2]; const Value out8_9254 = c.fn->held_()[3];  Value c2_9255 = c[0]; 
for (Walk t5021(get(c2_9255, NM(419), SITE(3243))); t5021.next();) { Value i_9256 = t5021.now();
if (((less(get(i_9256, NM(64), SITE(3244)), b_9252, 0) && less(({ const Value t5022 = get(i_9256, NM(65), SITE(3245)); !t5022.none() ? t5022 : get(i_9256, NM(64), SITE(3246)); }), a2_9251, 3)) && (!truthy(kind4_9253) || equal(get(i_9256, NM(9), SITE(3247)), kind4_9253)))) {
(void)({ const Value t5023 = out8_9254; ({ const Value t5024[] = {i_9256}; invoke(t5023, NM(5), SITE(3248), t5024, uint32_t(1)); }); });
}
}
return undefined;
}
// grinder 23055
Value w570(const Call& c) { (void)c;   const Value bone2_10199 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value disc_10201 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ const Value t7538[] = {listed({listed({Value((num(x_10205) - 0.09)), add(y_10206, Value(0.005))}), listed({add(x_10205, Value(0.12)), Value((num(y_10206) - 0.012))})}), Value(0.062), ({ const Value t7539[] = {TX(385)}; call(tint4_10197, undefined, t7539, uint32_t(1)); })}; call(bone2_10199, undefined, t7538, uint32_t(3)); });
(void)({ Value t7541 = listed({listed({add(x_10205, Value(0.05)), add(y_10206, Value(0.03))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.1))})}); f516(t7541, 0.026, ({ const Value t7540[] = {TX(65)}; call(tint4_10197, undefined, t7540, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7542[] = {add(x_10205, Value(0.135)), Value((num(y_10206) - 0.022)), Value(0.034), ({ const Value t7543[] = {TX(386)}; call(tint4_10197, undefined, t7543, uint32_t(1)); })}; call(disc_10201, undefined, t7542, uint32_t(4)); });
(void)({ Value t7545 = listed({listed({add(x_10205, Value(0.085)), Value((num(y_10206) - 0.056))}), listed({add(x_10205, Value(0.2)), Value((num(y_10206) - 0.062))})}); f516(t7545, 0.014, ({ const Value t7544[] = {TX(387)}; call(tint4_10197, undefined, t7544, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7547 = listed({listed({Value((num(x_10205) - 0.09)), y_10206}), listed({Value((num(x_10205) - 0.2)), Value((num(y_10206) - 0.12))}), listed({Value((num(x_10205) - 0.3)), Value((num(y_10206) - 0.4))})}); f516(t7547, 0.012, ({ const Value t7546[] = {TX(388)}; call(tint4_10197, undefined, t7546, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// knife 23072
Value w573(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
return ({ Value t7558 = listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(0.16)), add(y_10206, Value(0.02))})}); f516(t7558, 0.025, ({ const Value t7557[] = {TX(384)}; call(tint4_10197, undefined, t7557, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// harp 23115
Value w585(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1]; const Value area5_10200 = c.fn->held_()[2];   
return ({ Value t7623 = add(element(S37_10202, 0.0), Value(0.12)); Value t7624 = add(element(S37_10202, 1.0), Value(0.13)); f515(t7623, t7624, 0.06, 0.045, ({ const Value t7622[] = {TX(374)}; call(tint4_10197, undefined, t7622, uint32_t(1)); }), undefined, area5_10200); });
}
// function 25140
Value w663(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_10826 = c.fn->held_()[0];  Value h4_10835 = c[0]; 
return ({ const Value t10084[] = {base9_10826, h4_10835, Value(0.75)}; call(G.blend2_742, undefined, t10084, uint32_t(3)); });
}
// part 25604
Value f683(Value key7_10999, Value box10_11000, Value f3_11001, Box* c2_10952, Value base9_10960, Value fine_10962, Value near13_10961, Value close3_10963, Value al_10964, Box* A3_10976, Value K_10957) { Globals& G = *now_; 
return ({ const Value t10709[] = {c2_10952->v, add(add(add(add(add(key7_10999, TX(590)), base9_10960), fine_10962), near13_10961), close3_10963), box10_11000, Value(function(w684, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10952), 0), al_10964, Value(reinterpret_cast<uint64_t>(A3_10976), 0), K_10957, f3_11001}, 2))}; call(G.still3_748, undefined, t10709, uint32_t(4)); });
}
// function 28766
static Sleeper g867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12082 = c[0]; 
const Value t13687 = listOf(({ const Value t13686[] = {S37_12082, listed({TX(662), TX(669), TX(16)}), Value(2.0)}; call(G.group_968, undefined, t13686, uint32_t(3)); })); Value a2_12083 = element(t13687, 0.0); Value b_12084 = element(t13687, 1.0);
(void)(co_await Each{({ const Value t13688 = S37_12082; ({ const Value t13689[] = {({ const Value t13690 = a2_12083; ({ const Value t13691[] = {add(get(S37_12082, NM(0), SITE(8672)), Value(0.5)), get(S37_12082, NM(88), SITE(8673))}; invoke(t13690, NM(898), SITE(8674), t13691, uint32_t(2)); }); }), ({ const Value t13692 = b_12084; ({ const Value t13693[] = {Value((num(get(S37_12082, NM(0), SITE(8675))) - 0.5)), get(S37_12082, NM(88), SITE(8676))}; invoke(t13692, NM(898), SITE(8677), t13693, uint32_t(2)); }); })}; invoke(t13688, NM(240), SITE(8678), t13689, uint32_t(2)); }); })});
(void)({ const double t13694 = (-1.0); set(a2_12083, NM(96), Value(t13694), SITE(8679)); t13694; });
(void)({ const double t13695 = 1.0; set(b_12084, NM(96), Value(t13695), SITE(8680)); t13695; });
(void)({ const Value t13696 = S37_12082; ({ const Value t13697[] = {TX(921), Value((-20.0)), a2_12083}; invoke(t13696, NM(882), SITE(8681), t13697, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13698 = S37_12082; ({ const Value t13699[] = {({ const Value t13700 = a2_12083; ({ const Value t13701[] = {TX(925), Value(1.0), made(SHAPE(98), {TX(692)})}; invoke(t13700, NM(902), SITE(8682), t13701, uint32_t(3)); }); }), ({ const Value t13702 = b_12084; ({ const Value t13703[] = {TX(925), Value(1.0), made(SHAPE(98), {TX(692)})}; invoke(t13702, NM(902), SITE(8683), t13703, uint32_t(3)); }); })}; invoke(t13698, NM(240), SITE(8684), t13699, uint32_t(2)); }); })});
{ double i_12085 = 0.0;
for (; (i_12085 < 4.0); (i_12085 = (i_12085 + 1.0))) {
{
(void)(co_await Each{({ const Value t13705 = S37_12082; ({ const Value t13706[] = {({ const Value t13707 = a2_12083; ({ const Value t13708[] = {(truthy(double(i32(i_12085) & i32(1.0))) ? TX(721) : TX(664)), ({ const Value t13709 = S37_12082; ({ const Value t13710[] = {Value(3.0), Value(6.0)}; invoke(t13709, NM(97), SITE(8685), t13710, uint32_t(2)); }); }), made(SHAPE(98), {TX(692)})}; invoke(t13707, NM(902), SITE(8686), t13708, uint32_t(3)); }); }), ({ const Value t13711 = b_12084; ({ const Value t13712[] = {(truthy(double(i32(i_12085) & i32(1.0))) ? TX(664) : TX(48)), ({ const Value t13713 = S37_12082; ({ const Value t13714[] = {Value(3.0), Value(6.0)}; invoke(t13713, NM(97), SITE(8687), t13714, uint32_t(2)); }); }), made(SHAPE(98), {TX(692)})}; invoke(t13711, NM(902), SITE(8688), t13712, uint32_t(3)); }); })}; invoke(t13705, NM(240), SITE(8689), t13706, uint32_t(2)); }); })});
if (truthy(({ const Value t13715 = S37_12082; ({ const Value t13716[] = {Value(0.4)}; invoke(t13715, NM(584), SITE(8690), t13716, uint32_t(1)); }); }))) {
(void)({ const Value t13717 = S37_12082; ({ const Value t13718[] = {TX(722), Value((-20.0)), a2_12083}; invoke(t13717, NM(882), SITE(8691), t13718, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t13719 = a2_12083; ({ const Value t13720[] = {TX(664), Value(3.0), made(SHAPE(98), {TX(692)})}; invoke(t13719, NM(902), SITE(8692), t13720, uint32_t(3)); }); })});
(void)({ const Value t13721 = S37_12082; ({ const Value t13722[] = {TX(926), Value((-20.0)), a2_12083}; invoke(t13721, NM(882), SITE(8693), t13722, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13723 = S37_12082; ({ const Value t13724[] = {({ const Value t13725 = a2_12083; ({ const Value t13726[] = {Value(1.0)}; invoke(t13725, NM(904), SITE(8694), t13726, uint32_t(1)); }); }), ({ const Value t13727 = b_12084; ({ const Value t13728[] = {Value((-1.0))}; invoke(t13727, NM(904), SITE(8695), t13728, uint32_t(1)); }); })}; invoke(t13723, NM(240), SITE(8696), t13724, uint32_t(2)); }); })});
co_return undefined;
}
Value w867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28881
Value w888(const Call& c) { (void)c;   const Value S37_12124 = c.fn->held_()[0];  Value a2_12131 = c[0]; 
return ({ const Value t13954 = a2_12131; ({ const Value t13955[] = {TX(779), ({ const Value t13956 = S37_12124; ({ const Value t13957[] = {Value(6.0), Value(11.0)}; invoke(t13956, NM(97), SITE(8854), t13957, uint32_t(2)); }); })}; invoke(t13954, NM(902), SITE(8855), t13955, uint32_t(2)); }); });
}
// function 28896
Value w895(const Call& c) { (void)c;     Value a2_12140 = c[0]; 
return ({ const Value t13996 = a2_12140; ({ const Value t13997[] = {Value(1.0)}; invoke(t13996, NM(904), SITE(8876), t13997, uint32_t(1)); }); });
}
// function 29051
Value w923(const Call& c) { (void)c;     Value b_12197 = c[0]; 
return ({ const Value t14322 = b_12197; ({ const Value t14323[] = {Value(1.0)}; invoke(t14322, NM(904), SITE(9096), t14323, uint32_t(1)); }); });
}
// function 29062
Value w927(const Call& c) { (void)c;     Value b_12204 = c[0]; 
return Value(({ const double t14366 = (-1.0); set(b_12204, NM(96), Value(t14366), SITE(9120)); t14366; }));
}
// function 29410
Value w984(const Call& c) { (void)c;   const Value s2_12311 = c.fn->held_()[0]; const Value S37_12310 = c.fn->held_()[1];  Value c2_12320 = c[0]; 
return ({ const Value t15082 = Value(function(w985, "", 0, {c2_12320, s2_12311, S37_12310}, 0)); call(t15082, undefined, nullptr, uint32_t(0)); });
}
// function 30134
static Sleeper g1087(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12551 = c[0]; 
Value v_12552 = (co_await Each{({ const Value t16748 = S37_12551; ({ const Value t16749[] = {made(SHAPE(224), {TX(1098)})}; invoke(t16748, NM(910), SITE(10712), t16749, uint32_t(1)); }); })});
if (!truthy(v_12552)) {
co_return undefined;
}
Value a2_12553 = ({ const Value t16750 = v_12552; ({ const Value t16751[] = {TX(674)}; invoke(t16750, NM(904), SITE(10713), t16751, uint32_t(1)); }); });
(void)({ const Value t16752 = S37_12551; ({ const Value t16753[] = {({ const Value t16754 = a2_12553; ({ const Value t16755[] = {Value(16.0)}; invoke(t16754, NM(337), SITE(10714), t16755, uint32_t(1)); }); })}; invoke(t16752, NM(291), SITE(10715), t16753, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16756 = S37_12551; ({ const Value t16757[] = {Value(9.0)}; invoke(t16756, NM(835), SITE(10716), t16757, uint32_t(1)); }); })});
Value off3_12554 = ({ const Value t16758 = S37_12551; ({ const Value t16759[] = {TX(1118), v_12552, Value((-12.0))}; invoke(t16758, NM(917), SITE(10717), t16759, uint32_t(3)); }); }); Value b_12555 = ({ const Value t16760 = S37_12551; ({ const Value t16761[] = {TX(1119), get(v_12552, NM(0), SITE(10718)), Value((num(get(v_12552, NM(88), SITE(10719))) - 0.1)), made(SHAPE(230), {Value(((num(get(v_12552, NM(11), SITE(10720))) / 2.0) - 0.3))})}; invoke(t16760, NM(907), SITE(10721), t16761, uint32_t(4)); }); }); Value n3_12556 = ({ const Value t16762 = S37_12551; ({ const Value t16763[] = {TX(674), ({ const Value t16764 = S37_12551; ({ const Value t16765[] = {TX(35), TX(32)}; invoke(t16764, NM(899), SITE(10722), t16765, uint32_t(2)); }); })}; invoke(t16762, NM(900), SITE(10723), t16763, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16766 = n3_12556; ({ const Value t16767[] = {Value((num(get(v_12552, NM(513), SITE(10724))) - 1.5)), get(v_12552, NM(91), SITE(10725))}; invoke(t16766, NM(898), SITE(10726), t16767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16768 = n3_12556; ({ const Value t16769[] = {TX(770), Value(4.0)}; invoke(t16768, NM(902), SITE(10727), t16769, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16770 = n3_12556; ({ const Value t16771[] = {TX(782), Value(2.0)}; invoke(t16770, NM(902), SITE(10728), t16771, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16772 = S37_12551; ({ const Value t16773[] = {Value(function(w1088, "", 0, {a2_12553}, 2)), Value(40.0)}; invoke(t16772, NM(915), SITE(10729), t16773, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16774 = a2_12553; ({ const Value t16775[] = {add(get(v_12552, NM(0), SITE(10730)), Value(0.6)), get(v_12552, NM(91), SITE(10731)), made(SHAPE(185), {Value(true)})}; invoke(t16774, NM(898), SITE(10732), t16775, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16776 = a2_12553; ({ const Value t16777[] = {TX(459), Value(1.2), made(SHAPE(177), {Value((-1.0))})}; invoke(t16776, NM(902), SITE(10733), t16777, uint32_t(3)); }); })});
(void)call(off3_12554, undefined, nullptr, uint32_t(0));
(void)({ const bool t16778 = true; set(b_12555, NM(908), Value(t16778), SITE(10734)); t16778; });
(void)({ const Value t16779 = S37_12551; ({ const Value t16780[] = {TX(1120), Value((-14.0)), v_12552}; invoke(t16779, NM(882), SITE(10735), t16780, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16781 = S37_12551; ({ const Value t16782[] = {({ const Value t16783 = a2_12553; ({ const Value t16784[] = {TX(782), Value(2.0)}; invoke(t16783, NM(902), SITE(10736), t16784, uint32_t(2)); }); }), ({ const Value t16785 = n3_12556; ({ const Value t16786[] = {TX(931), Value(2.0)}; invoke(t16785, NM(902), SITE(10737), t16786, uint32_t(2)); }); })}; invoke(t16781, NM(240), SITE(10738), t16782, uint32_t(2)); }); })});
(void)({ const Value t16787 = S37_12551; ({ const Value t16788[] = {({ const Value t16789 = n3_12556; invoke(t16789, NM(904), SITE(10739), nullptr, uint32_t(0)); })}; invoke(t16787, NM(291), SITE(10740), t16788, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16790 = v_12552; ({ const Value t16791[] = {a2_12553}; invoke(t16790, NM(911), SITE(10741), t16791, uint32_t(1)); }); })});
(void)({ const Value t16792 = v_12552; invoke(t16792, NM(912), SITE(10742), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16793 = S37_12551; ({ const Value t16794[] = {Value(1.4)}; invoke(t16793, NM(835), SITE(10743), t16794, uint32_t(1)); }); })});
(void)({ const Value t16795 = v_12552; invoke(t16795, NM(913), SITE(10744), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30563
static Sleeper g1135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12660 = c[0]; 
Value a2_12661 = ({ const Value t17561 = S37_12660; ({ const Value t17562[] = {TX(679), TX(35)}; invoke(t17561, NM(900), SITE(11299), t17562, uint32_t(2)); }); }); Value b_12662 = ({ const Value t17563 = S37_12660; ({ const Value t17564[] = {({ const Value t17565 = S37_12660; ({ const Value t17566[] = {TX(662), TX(933)}; invoke(t17565, NM(899), SITE(11300), t17566, uint32_t(2)); }); }), TX(32)}; invoke(t17563, NM(900), SITE(11301), t17564, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17567 = S37_12660; ({ const Value t17568[] = {({ const Value t17569 = a2_12661; ({ const Value t17570[] = {Value((num(get(S37_12660, NM(0), SITE(11302))) - 0.6)), get(S37_12660, NM(88), SITE(11303))}; invoke(t17569, NM(898), SITE(11304), t17570, uint32_t(2)); }); }), ({ const Value t17571 = b_12662; ({ const Value t17572[] = {add(get(S37_12660, NM(0), SITE(11305)), Value(0.6)), get(S37_12660, NM(88), SITE(11306))}; invoke(t17571, NM(898), SITE(11307), t17572, uint32_t(2)); }); })}; invoke(t17567, NM(240), SITE(11308), t17568, uint32_t(2)); }); })});
(void)({ const Value t17573 = S37_12660; ({ const Value t17574[] = {TX(913), Value((-12.0)), a2_12661}; invoke(t17573, NM(882), SITE(11309), t17574, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17575 = S37_12660; ({ const Value t17576[] = {({ const Value t17577 = a2_12661; ({ const Value t17578[] = {TX(913), Value(4.0)}; invoke(t17577, NM(902), SITE(11310), t17578, uint32_t(2)); }); }), ({ const Value t17579 = b_12662; ({ const Value t17580[] = {TX(913), Value(4.0)}; invoke(t17579, NM(902), SITE(11311), t17580, uint32_t(2)); }); })}; invoke(t17575, NM(240), SITE(11312), t17576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17581 = S37_12660; ({ const Value t17582[] = {({ const Value t17583 = a2_12661; ({ const Value t17584[] = {TX(1137), Value(1.0)}; invoke(t17583, NM(902), SITE(11313), t17584, uint32_t(2)); }); }), ({ const Value t17585 = b_12662; ({ const Value t17586[] = {TX(916), Value(1.0)}; invoke(t17585, NM(902), SITE(11314), t17586, uint32_t(2)); }); })}; invoke(t17581, NM(240), SITE(11315), t17582, uint32_t(2)); }); })});
{ double i_12664 = 0.0;
for (; (i_12664 < 3.0); (i_12664 = (i_12664 + 1.0))) {
{
(void)(co_await Each{({ const Value t17588 = S37_12660; ({ const Value t17589[] = {({ const Value t17590 = a2_12661; ({ const Value t17591[] = {(truthy(double(i32(i_12664) & i32(1.0))) ? TX(173) : TX(1138)), Value(1.1)}; invoke(t17590, NM(902), SITE(11316), t17591, uint32_t(2)); }); }), ({ const Value t17592 = b_12662; ({ const Value t17593[] = {(truthy(double(i32(i_12664) & i32(1.0))) ? TX(1138) : TX(173)), Value(1.1)}; invoke(t17592, NM(902), SITE(11317), t17593, uint32_t(2)); }); })}; invoke(t17588, NM(240), SITE(11318), t17589, uint32_t(2)); }); })});
(void)({ const Value t17594 = S37_12660; ({ const Value t17595[] = {TX(974), Value((-12.0)), a2_12661}; invoke(t17594, NM(882), SITE(11319), t17595, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t17596 = S37_12660; ({ const Value t17597[] = {({ const Value t17598 = a2_12661; ({ const Value t17599[] = {TX(995), Value(2.0)}; invoke(t17598, NM(902), SITE(11320), t17599, uint32_t(2)); }); }), ({ const Value t17600 = b_12662; ({ const Value t17601[] = {TX(995), Value(2.0)}; invoke(t17600, NM(902), SITE(11321), t17601, uint32_t(2)); }); })}; invoke(t17596, NM(240), SITE(11322), t17597, uint32_t(2)); }); })});
Value w_12663 = ({ const Value t17602 = S37_12660; ({ const Value t17603[] = {TX(661), TX(32)}; invoke(t17602, NM(900), SITE(11323), t17603, uint32_t(2)); }); });
(void)({ const Value t17604 = TX(972); set(w_12663, NM(10), t17604, SITE(11324)); t17604; });
(void)(co_await Each{({ const Value t17605 = w_12663; ({ const Value t17606[] = {add(get(S37_12660, NM(0), SITE(11325)), Value(1.8)), get(S37_12660, NM(88), SITE(11326)), made(SHAPE(175), {Value(1.8)})}; invoke(t17605, NM(898), SITE(11327), t17606, uint32_t(3)); }); })});
(void)({ const double t17607 = (-1.0); set(w_12663, NM(96), Value(t17607), SITE(11328)); t17607; });
(void)({ const Value t17608 = S37_12660; ({ const Value t17609[] = {TX(47), add(get(S37_12660, NM(0), SITE(11329)), Value(1.3)), Value((num(get(S37_12660, NM(88), SITE(11330))) - 0.1)), made(SHAPE(177), {Value((-1.0))})}; invoke(t17608, NM(907), SITE(11331), t17609, uint32_t(4)); }); });
(void)({ const Value t17610 = S37_12660; ({ const Value t17611[] = {TX(973), Value((-8.0)), w_12663}; invoke(t17610, NM(882), SITE(11332), t17611, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17612 = w_12663; ({ const Value t17613[] = {TX(925), Value(1.0)}; invoke(t17612, NM(902), SITE(11333), t17613, uint32_t(2)); }); })});
(void)({ const Value t17614 = S37_12660; ({ const Value t17615[] = {TX(985), get(S37_12660, NM(0), SITE(11334)), get(S37_12660, NM(88), SITE(11335)), Value(120.0), made(SHAPE(190), {Value(0.9)})}; invoke(t17614, NM(913), SITE(11336), t17615, uint32_t(5)); }); });
(void)({ const Value t17617 = ({ const Value t17616 = TX(619); set(b_12662, NM(95), t17616, SITE(11337)); t17616; }); set(a2_12661, NM(95), t17617, SITE(11338)); t17617; });
(void)(co_await Each{({ const Value t17618 = w_12663; ({ const Value t17619[] = {TX(913), Value(4.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t17618, NM(902), SITE(11339), t17619, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17620 = S37_12660; ({ const Value t17621[] = {({ const Value t17622 = a2_12661; ({ const Value t17623[] = {TX(698), Value(2.0)}; invoke(t17622, NM(902), SITE(11340), t17623, uint32_t(2)); }); }), ({ const Value t17624 = b_12662; ({ const Value t17625[] = {TX(698), Value(2.0)}; invoke(t17624, NM(902), SITE(11341), t17625, uint32_t(2)); }); })}; invoke(t17620, NM(240), SITE(11342), t17621, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17626 = S37_12660; ({ const Value t17627[] = {({ const Value t17628 = a2_12661; ({ const Value t17629[] = {TX(1101), Value(2.0)}; invoke(t17628, NM(902), SITE(11343), t17629, uint32_t(2)); }); }), ({ const Value t17630 = b_12662; ({ const Value t17631[] = {TX(1101), Value(2.0)}; invoke(t17630, NM(902), SITE(11344), t17631, uint32_t(2)); }); })}; invoke(t17626, NM(240), SITE(11345), t17627, uint32_t(2)); }); })});
(void)({ const Value t17632 = S37_12660; ({ const Value t17633[] = {TX(722), Value((-16.0)), b_12662}; invoke(t17632, NM(882), SITE(11346), t17633, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17634 = S37_12660; ({ const Value t17635[] = {({ const Value t17636 = a2_12661; ({ const Value t17637[] = {Value((-1.0))}; invoke(t17636, NM(904), SITE(11347), t17637, uint32_t(1)); }); }), ({ const Value t17638 = b_12662; ({ const Value t17639[] = {Value(1.0)}; invoke(t17638, NM(904), SITE(11348), t17639, uint32_t(1)); }); }), ({ const Value t17640 = w_12663; ({ const Value t17641[] = {Value(1.0)}; invoke(t17640, NM(904), SITE(11349), t17641, uint32_t(1)); }); })}; invoke(t17634, NM(240), SITE(11350), t17635, uint32_t(3)); }); })});
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31403
Value w1237(const Call& c) { (void)c;   const Value at14_12896 = c.fn->held_()[0]; const Value S37_12892 = c.fn->held_()[1];  Value a2_12897 = c[0]; Value i_12898 = c[1]; 
return ({ const Value t19332 = a2_12897; ({ const Value t19333[] = {add(at14_12896, Value(((num(i_12898) - 1.0) * 0.9))), ({ Value t19334 = get(S37_12892, NM(88), SITE(12470)); add(t19334, Value(((num(i_12898) - 1.0) * 0.14))); }), made(SHAPE(185), {Value(true)})}; invoke(t19332, NM(898), SITE(12471), t19333, uint32_t(3)); }); });
}
// moonRest 31819
Value f1279(Value P14_13033) { Globals& G = *now_; 

(void)({ Value t20132 = made(SHAPE(254), {listed({TX(659), TX(668), TX(52)}), Value(1.0)}); f1280(TX(1226), 0.0, t20132, Value(function(w1283, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20133 = made(SHAPE(255), {listed({TX(659), TX(668), TX(652)}), Value(6.0)}); f1280(TX(1227), 0.0, t20133, Value(function(w1284, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20134 = made(SHAPE(255), {listed({TX(659), TX(668), TX(652)}), Value(8.0)}); f1280(TX(1228), 1.0, t20134, Value(function(w1285, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20135 = made(SHAPE(255), {listed({TX(52), TX(668), TX(659)}), Value(4.0)}); f1280(TX(1229), 1.0, t20135, Value(function(w1286, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20137 = made(SHAPE(256), {TX(653)}); f1281(TX(1230), 0.0, t20137, ({ const Value t20136[] = {made(SHAPE(246), {listed({TX(662), TX(876), TX(934), TX(711), TX(708)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1156), TX(666), TX(1231)}), listed({TX(999), TX(613), TX(1232)}), listed({TX(999), TX(804), TX(1233)})})})}; call(G.meal_976, undefined, t20136, uint32_t(1)); }), P14_13033); });
(void)({ Value t20139 = made(SHAPE(256), {TX(653)}); f1281(TX(1234), 0.0, t20139, ({ const Value t20138[] = {made(SHAPE(257), {listed({TX(16), TX(661), TX(662), TX(876)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(999), TX(804), TX(1235)}), listed({TX(1156), TX(666), TX(397)})})})}; call(G.meal_976, undefined, t20138, uint32_t(1)); }), P14_13033); });
(void)({ Value t20141 = made(SHAPE(256), {TX(653)}); f1281(TX(1236), 0.0, t20141, ({ const Value t20140[] = {made(SHAPE(257), {listed({TX(669), TX(977), TX(679)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1156), TX(822), TX(1237)}), listed({TX(999), TX(684), TX(827)})})})}; call(G.meal_976, undefined, t20140, uint32_t(1)); }), P14_13033); });
(void)({ Value t20143 = made(SHAPE(256), {TX(653)}); f1281(TX(1238), 1.0, t20143, ({ const Value t20142[] = {made(SHAPE(257), {listed({TX(16), TX(661), TX(662)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1000), TX(683)}), listed({TX(856), TX(683)}), listed({TX(999), TX(684), TX(1233)})})})}; call(G.meal_976, undefined, t20142, uint32_t(1)); }), P14_13033); });
(void)({ Value t20144 = made(SHAPE(256), {TX(653)}); f1281(TX(1239), 0.0, t20144, Value(function(w1287, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20145 = made(SHAPE(256), {TX(653)}); f1281(TX(1240), 0.0, t20145, Value(function(w1288, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20146 = made(SHAPE(256), {TX(653)}); f1281(TX(1241), 2.0, t20146, Value(function(w1289, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20147 = made(SHAPE(258), {TX(52), Value(1.0), TX(1243)}); f1281(TX(1242), 1.0, t20147, Value(function(w1290, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20148 = made(SHAPE(259), {get(G.WC_944, NM(839), SITE(13017)), TX(52), Value(1.0)}); f1281(TX(1244), 0.0, t20148, Value(function(w1291, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20149 = made(SHAPE(259), {Value((num(get(G.WC_944, NM(839), SITE(13018))) - 2.0)), TX(52), Value(1.0)}); f1281(TX(1245), 0.0, t20149, Value(function(w1292, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20150 = made(SHAPE(259), {get(G.WC_944, NM(76), SITE(13019)), TX(52), Value(1.0)}); f1281(TX(1246), 0.0, t20150, Value(function(w1296, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20151 = made(SHAPE(259), {Value(G.BOARD_947), TX(52), Value(1.0)}); f1281(TX(1247), 0.0, t20151, Value(function(w1297, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20152 = made(SHAPE(259), {Value(G.SCOPE_948), TX(652), Value(1.0)}); f1281(TX(1248), 0.0, t20152, Value(function(w1302, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20153 = made(SHAPE(255), {TX(652), Value(3.0)}); f1281(TX(1249), 0.0, t20153, Value(function(w1303, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20154 = made(SHAPE(255), {listed({TX(52), TX(689), TX(668)}), Value(2.4)}); f1281(TX(1250), 0.0, t20154, Value(function(w1306, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20155 = made(SHAPE(255), {listed({TX(652), TX(659)}), Value(3.4)}); f1281(TX(1251), 0.0, t20155, Value(function(w1307, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20156 = made(SHAPE(255), {TX(652), Value(8.0)}); f1281(TX(1252), 0.0, t20156, Value(function(w1308, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20157 = made(SHAPE(255), {TX(652), Value(4.0)}); f1281(TX(1253), 1.0, t20157, Value(function(w1312, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20158 = made(SHAPE(255), {TX(652), Value(4.6)}); f1281(TX(1254), 1.0, t20158, Value(function(w1317, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20159 = made(SHAPE(255), {TX(652), Value(4.0)}); f1281(TX(1255), 1.0, t20159, Value(function(w1323, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20160 = made(SHAPE(259), {get(G.WC_944, NM(839), SITE(13020)), TX(52), Value(1.0)}); f1281(TX(1256), 2.0, t20160, Value(function(w1324, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20161 = made(SHAPE(260), {TX(653), Value(true), TX(1258)}); f1281(TX(1257), 3.0, t20161, Value(function(w1325, "", 1, {}, 0)), P14_13033); });
return undefined;
}
// function 33658
Value w1360(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13323 = c[0]; 
return ({ const Value t21948 = a2_13323; ({ const Value t21949[] = {Value(1.0), G.slow2_996}; invoke(t21948, NM(904), SITE(14153), t21949, uint32_t(2)); }); });
}
// f3 41479
Value f1538(Value s2_14481, Value r_14482, Value w_14483) { 
double c2_14484 = std::cos(num(get(s2_14481, NM(104), SITE(16350)))); double d_14485 = std::sin(num(get(s2_14481, NM(104), SITE(16351))));
return listed({Value(({ double t24907 = (num(r_14482) * c2_14484); (t24907 - (num(w_14483) * d_14485)); })), Value(({ double t24908 = (num(r_14482) * d_14485); (t24908 + (num(w_14483) * c2_14484)); }))});
}
// ray 41580
Value f1558(Value P14_14599, double t_14600, double r0_14601, Value w0_14602, Value r12_14603, Value w1_14604) { 
double c2_14605 = std::cos(t_14600); double s2_14606 = std::sin(t_14600);
(void)({ const Value t25173 = P14_14599; ({ Arr* t25174 = array(1); spread(t25174, f1559(Value(r0_14601), w0_14602, c2_14605, s2_14606)); const Value t25174r = invoke(t25173, NM(148), SITE(16473), t25174->a, uint32_t(t25174->n)); keep(t25174); t25174r; }); });
(void)({ const Value t25175 = P14_14599; ({ Arr* t25176 = array(1); spread(t25176, f1559(r12_14603, w1_14604, c2_14605, s2_14606)); const Value t25176r = invoke(t25175, NM(147), SITE(16474), t25176->a, uint32_t(t25176->n)); keep(t25176); t25176r; }); });
return undefined;
}
// function 41970
Value w1592(const Call& c) { Globals& G = *now_; (void)c;   const Value g_14824 = c.fn->held_()[0]; const Value lum2_14770 = c.fn->held_()[1]; const Value fill_14769 = c.fn->held_()[2]; const Value pale2_14772 = c.fn->held_()[3]; const Value own8_14825 = c.fn->held_()[4];  Value t_14826 = c[0]; Value n3_14827 = c[1]; 
return ({ const Value t25670 = g_14824; ({ const Value t25671[] = {t_14826, (less(lum2_14770, Value(0.2), 0) ? (truthy(n3_14827) ? ({ const Value t25672[] = {fill_14769, TX(1476), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_14827)}; call(G.mix4_1170, undefined, t25672, uint32_t(3)); }) : ({ const Value t25673[] = {fill_14769, pale2_14772, Value(0.16)}; call(G.mix4_1170, undefined, t25673, uint32_t(3)); })) : ({ const Value t25674[] = {own8_14825, TX(1477), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_14827)}; call(G.mix4_1170, undefined, t25674, uint32_t(3)); }))}; invoke(t25670, NM(234), SITE(16911), t25671, uint32_t(2)); }); });
}
// function 42697
Value w1630(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15014 = c.fn->held_()[0]; const double r_15011 = num(c.fn->held_()[1]); const Value base9_14777 = c.fn->held_()[2]; const Value ctx_14749 = c.fn->held_()[3]; const Value lv_14762 = c.fn->held_()[4]; const Value tone3_14767 = c.fn->held_()[5]; const Value line8_15018 = c.fn->held_()[6]; const bool fine_15019 = truthy(c.fn->held_()[7]); const Value P14_14766 = c.fn->held_()[8]; const double u_14775 = num(c.fn->held_()[9]);   
Value col_15039 = (truthy(get(m3_15014, NM(1054), SITE(17599))) ? TX(1538) : f1635(P14_14766));
(void)f1625(Value(r_15011), Value((r_15011 - num(get(m3_15014, NM(192), SITE(17600))))), ctx_14749);
(void)({ const Value t26583 = base9_14777; set(ctx_14749, NM(163), t26583, SITE(17601)); t26583; });
(void)({ const Value t26587 = f1626(listed({({ const Value t26584[] = {col_15039, TX(259), Value(0.55)}; call(G.mix4_1170, undefined, t26584, uint32_t(3)); }), col_15039, ({ const Value t26585[] = {col_15039, TX(1482), Value(0.45)}; call(G.mix4_1170, undefined, t26585, uint32_t(3)); }), ({ const Value t26586[] = {col_15039, TX(259), Value(0.1)}; call(G.mix4_1170, undefined, t26586, uint32_t(3)); })}), Value(r_15011), ctx_14749, tone3_14767); set(ctx_14749, NM(49), t26587, SITE(17602)); t26587; });
(void)({ const Value t26588 = ctx_14749; ({ const Value t26589[] = {TX(201)}; invoke(t26588, NM(143), SITE(17603), t26589, uint32_t(1)); }); });
if (truthy(({ const Value t26590 = get(m3_15014, NM(554), SITE(17604)); !truthy(t26590) ? t26590 : lv_14762; }))) {
{
(void)({ const Value t26591 = ctx_14749; invoke(t26591, NM(141), SITE(17605), nullptr, uint32_t(0)); });
(void)({ const Value t26592 = ctx_14749; ({ const Value t26593[] = {Value(0.0), Value(0.0), Value((r_15011 - 0.55)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26592, NM(158), SITE(17606), t26593, uint32_t(5)); }); });
(void)({ const double t26594 = 0.7; set(ctx_14749, NM(144), Value(t26594), SITE(17607)); t26594; });
(void)({ const Value t26596 = ({ const Value t26595[] = {get(m3_15014, NM(554), SITE(17608))}; call(tone3_14767, undefined, t26595, uint32_t(1)); }); set(ctx_14749, NM(140), t26596, SITE(17609)); t26596; });
(void)({ const Value t26597 = ctx_14749; invoke(t26597, NM(145), SITE(17610), nullptr, uint32_t(0)); });
(void)f1625(Value(r_15011), Value((r_15011 - num(get(m3_15014, NM(192), SITE(17611))))), ctx_14749);
}
}
(void)f1589(Value(0.7), Value(0.8), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26600 = (less(({ const Value t26599[] = {col_15039}; call(G.lumOf_1178, undefined, t26599, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26598[] = {TX(1532)}; call(tone3_14767, undefined, t26598, uint32_t(1)); }) : line8_15018); set(ctx_14749, NM(140), t26600, SITE(17612)); t26600; });
(void)({ const Value t26601 = ctx_14749; invoke(t26601, NM(145), SITE(17613), nullptr, uint32_t(0)); });
(void)({ const Value t26602 = base9_14777; set(ctx_14749, NM(163), t26602, SITE(17614)); t26602; });
(void)({ const Value t26603 = ctx_14749; invoke(t26603, NM(141), SITE(17615), nullptr, uint32_t(0)); });
(void)({ const Value t26604 = ctx_14749; ({ const Value t26605[] = {Value(0.0), Value(0.0), get(m3_15014, NM(1055), SITE(17616)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26604, NM(158), SITE(17617), t26605, uint32_t(5)); }); });
(void)({ const Value t26608 = ({ Value t26607 = element(({ Value t26606 = G.STUFF_1152; element(t26606, get(m3_15014, NM(1056), SITE(17618))); }), 0.0); f1626(t26607, get(m3_15014, NM(1055), SITE(17619)), ctx_14749, tone3_14767); }); set(ctx_14749, NM(49), t26608, SITE(17620)); t26608; });
(void)({ const Value t26609 = ctx_14749; invoke(t26609, NM(143), SITE(17621), nullptr, uint32_t(0)); });
(void)f1589(Value(0.6), Value(0.8), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26610 = line8_15018; set(ctx_14749, NM(140), t26610, SITE(17622)); t26610; });
(void)({ const Value t26611 = ctx_14749; invoke(t26611, NM(145), SITE(17623), nullptr, uint32_t(0)); });
if (fine_15019) {
{
(void)({ const Value t26612 = ctx_14749; invoke(t26612, NM(141), SITE(17624), nullptr, uint32_t(0)); });
(void)({ const Value t26613 = ctx_14749; ({ const Value t26614[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_15014, NM(1055), SITE(17625))) * 0.4))), Value(0.0), Value(G.TAU21_1139)}; invoke(t26613, NM(158), SITE(17626), t26614, uint32_t(5)); }); });
(void)({ const Value t26615 = base9_14777; set(ctx_14749, NM(163), t26615, SITE(17627)); t26615; });
(void)({ const Value t26617 = ({ const Value t26616[] = {TX(211)}; call(tone3_14767, undefined, t26616, uint32_t(1)); }); set(ctx_14749, NM(49), t26617, SITE(17628)); t26617; });
(void)({ const Value t26618 = ctx_14749; invoke(t26618, NM(143), SITE(17629), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 47151
Value w1714(const Call& c) { (void)c;   const double top2_16152 = num(c.fn->held_()[0]);  Value p_16157 = c[0]; 
return Value(less(element(p_16157, 1.0), Value((top2_16152 - 0.14)), 1));
}
// function 49332
Value w1751(const Call& c) { (void)c;   const Value c2_16291 = c.fn->held_()[0];  Value p_16350 = c[0]; Value i_16351 = c[1]; 
return ({ const Value t29374 = c2_16291; const Value t29375 = element(t29374, (truthy(i_16351) ? TX(89) : TX(90))); ({ const Value t29376[] = {element(p_16350, 0.0), element(p_16350, 1.0)}; call(t29375, t29374, t29376, uint32_t(2)); }); });
}
// clouds2 52201
Value f1925(Value world_17716, Box* view10_17752, Box* c2_17714, Box* L2_17771, Value box10_17715, Box* right_17749, Box* w_17719, Box* yh_17747, Box* f3_17735, Box* dz_17727, Box* s2_17737, Value st4_17717, Box* time_17729, Box* here__17769, Box* sky2_17753, Box* sunX_17756, Box* sunEl_17754, Box* carX_17745, Box* here3_17742, Box* k_17734, Box* PX_17750, Box* PY_17751, Box* H0_17744) { Globals& G = *now_; 
if (!truthy(get(get(world_17716, NM(63), SITE(21268)), NM(827), SITE(21269)))) {
{
(void)f1675(made(SHAPE(373), {view10_17752->v, c2_17714->v, G.css_1467, G.mixc_1468, L2_17771->v, box10_17715, right_17749->v, w_17719->v, yh_17747->v, f3_17735->v, dz_17727->v, s2_17737->v, st4_17717, time_17729->v, here__17769->v, world_17716, sky2_17753->v, sunX_17756->v, sunEl_17754->v, carX_17745->v}));
return undefined;
}
}
Value deg_17975 = Value(function(w1926, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0)}, 2)); Value tan_17976 = Value(function(w1927, "tan", 1, {box10_17715, Value(reinterpret_cast<uint64_t>(w_17719), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0)}, 2));
if (less(get(L2_17771->v, NM(407), SITE(21270)), Value(0.02), 1)) {
(void)f1931(deg_17975, tan_17976, time_17729, st4_17717, k_17734, dz_17727, f3_17735, s2_17737, carX_17745, box10_17715, right_17749, world_17716, L2_17771, PX_17750, yh_17747, c2_17714, here3_17742);
}
if (less(get(here3_17742->v, NM(171), SITE(21271)), Value(0.004), 0)) {
return undefined;
}
double below2_17977 = (1.0 - num(({ const Value t32827[] = {sunEl_17754->v, Value(1.0), Value(7.0)}; call(G.ease_28, undefined, t32827, uint32_t(3)); })));
for (Walk t32828(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t32828.next();) { const Value t32829 = listOf(t32828.now()); Value z_17980 = element(t32829, 0.0); Value alt_17981 = element(t32829, 1.0); Value lay3_17982 = element(t32829, 2.0);
{
double gap3_17983 = (truthy(lay3_17982) ? 5200.0 : 3100.0); double drift_17984 = ({ double t32830 = (num(time_17729->v) * 6.0); (t32830 + (num(get(st4_17717, NM(104), SITE(21272))) * 9000.0)); }); double more7_17985 = (2.0 + std::ceil(((({ double t32831 = (((truthy(lay3_17982) ? 105.0 : 180.0) * num(k_17734->v)) / 6.0); (t32831 * num(add(z_17980, dz_17727->v))); }) / num(f3_17735->v)) / gap3_17983))); double a2_17986 = (std::floor((({ Value t32833 = add(s2_17737->v, Value(drift_17984)); (num(t32833) - (({ double t32832 = (num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21273)))); (t32832 * num(add(z_17980, dz_17727->v))); }) / num(f3_17735->v))); }) / gap3_17983)) - more7_17985); double b_17987 = (std::ceil((num(({ Value t32835 = add(s2_17737->v, Value(drift_17984)); add(t32835, Value((({ double t32834 = (num(right_17749->v) - num(carX_17745->v)); (t32834 * num(add(z_17980, dz_17727->v))); }) / num(f3_17735->v)))); })) / gap3_17983)) + more7_17985);
{ Box* i_17988 = box(Value(a2_17986));
for (bool t32836 = false;; t32836 = true) { if (t32836) { i_17988 = box(i_17988->v); (i_17988->v = Value((num(i_17988->v) + 1.0)));
 } if (!less(i_17988->v, Value(b_17987), 2)) break;
{
Value r_17989 = ({ const Value t32837[] = {get(world_17716, NM(86), SITE(21274)), add(Value(900.0), lay3_17982), i_17988->v}; call(G.hash_29, undefined, t32837, uint32_t(3)); }); Value come_17990 = ({ const Value t32838[] = {Value(((((num(get(here3_17742->v, NM(171), SITE(21275))) * 1.05) + 0.045) - num(r_17989)) / 0.09))}; call(G.clamp_25, undefined, t32838, uint32_t(1)); });
if (less(come_17990, Value(0.0), 2)) {
continue;
}
Value X_17991 = f2154(Value((({ double t32840 = (num(i_17988->v) * gap3_17983); (t32840 + ((num(({ const Value t32839[] = {get(world_17716, NM(86), SITE(21276)), add(Value(902.0), lay3_17982), i_17988->v}; call(G.hash_29, undefined, t32839, uint32_t(3)); })) * gap3_17983) * 0.8)); }) - drift_17984)), z_17980, carX_17745, s2_17737, f3_17735, dz_17727); double Y2_17992 = f2155(add(H0_17744->v, Value((num(alt_17981) * (0.75 + (0.8 * num(({ const Value t32841[] = {get(world_17716, NM(86), SITE(21277)), add(Value(904.0), lay3_17982), i_17988->v}; call(G.hash_29, undefined, t32841, uint32_t(3)); }))))))), z_17980, yh_17747, H0_17744, f3_17735, dz_17727); double W8_17993 = ((({ double t32843 = (truthy(lay3_17982) ? 70.0 : 120.0); (t32843 * num(add(Value(0.5), ({ const Value t32842[] = {get(world_17716, NM(86), SITE(21278)), Value(906.0), i_17988->v}; call(G.hash_29, undefined, t32842, uint32_t(3)); })))); }) * num(k_17734->v)) / 6.0); double q2_17994 = ({ double t32846 = ((({ double t32845 = (truthy(lay3_17982) ? 2.2 : 6.0); (t32845 * num(add(Value(0.5), ({ const Value t32844[] = {get(world_17716, NM(86), SITE(21279)), Value(908.0), i_17988->v}; call(G.hash_29, undefined, t32844, uint32_t(3)); })))); }) * num(k_17734->v)) / 6.0); Jmax(t32846, (truthy(lay3_17982) ? (0.036 * W8_17993) : 0.0)); });
if ((({ Value t32847 = add(X_17991, Value(W8_17993)); less(t32847, Value((num(get(box10_17715, NM(0), SITE(21280))) - 5.0)), 0); }) || ({ double t32848 = (num(X_17991) - W8_17993); less(Value(t32848), add(right_17749->v, Value(5.0)), 1); }))) {
continue;
}
double nn_17996 = ({ double t32851 = (truthy(lay3_17982) ? 4.0 : (6.0 + double(i32((num(f1928(1.0, world_17716, i_17988)) * 4.0)) | i32(0.0)))); (t32851 + Jround(({ double t32850 = (truthy(lay3_17982) ? 6.0 : 4.0); (t32850 * num(({ const Value t32849[] = {Value(((2.0 * W8_17993) / num(w_17719->v))), Value(0.5), Value(2.0)}; call(G.ease_28, undefined, t32849, uint32_t(3)); }))); }))); }); Value P15_17997 = Value(array()); Value edge__17998 = listed({Value(0.0)});
Value sum5_17999 = Value(0.0);
{ double j_18011 = 0.0;
for (; (j_18011 < nn_17996); (j_18011 = (j_18011 + 1.0))) {
{
(void)(sum5_17999 = ({ Value t32853 = sum5_17999; add(t32853, add(Value(0.35), f1928((10.0 + j_18011), world_17716, i_17988))); }));
(void)({ const Value t32854 = edge__17998; ({ const Value t32855[] = {sum5_17999}; invoke(t32854, NM(5), SITE(21281), t32855, uint32_t(1)); }); });
}
} }
{ double j_18012 = 0.0;
for (; (j_18012 <= nn_17996); (j_18012 = (j_18012 + 1.0))) {
(void)({ const Value t32857 = P15_17997; ({ const Value t32858[] = {Value(({ double t32860 = (num(X_17991) - W8_17993); (t32860 + ({ double t32859 = ((2.0 * W8_17993) * num(element(edge__17998, j_18012))); (t32859 / num(sum5_17999)); })); }))}; invoke(t32857, NM(5), SITE(21282), t32858, uint32_t(1)); }); });
} }

const Value t32864 = listOf(({ const Value t32861 = L2_17771->v; ({ const Value t32862[] = {Value(f1927(({ const Value t32863[] = {X_17991, get(box10_17715, NM(0), SITE(21283)), right_17749->v}; call(G.clamp_25, undefined, t32863, uint32_t(3)); }), box10_17715, w_17719, f3_17735)), Value(f1926(Value(Y2_17992), yh_17747, f3_17735)), lay3_17982}; invoke(t32861, NM(171), SITE(21284), t32862, uint32_t(3)); }); })); Value body3_18001 = element(t32864, 0.0); Value rim4_18002 = element(t32864, 1.0); Value sky3_18003 = ({ const Value t32865 = L2_17771->v; ({ const Value t32866[] = {Value(f1927(({ const Value t32867[] = {X_17991, get(box10_17715, NM(0), SITE(21285)), right_17749->v}; call(G.clamp_25, undefined, t32867, uint32_t(3)); }), box10_17715, w_17719, f3_17735)), Value(f1926(Value(Y2_17992), yh_17747, f3_17735))}; invoke(t32865, NM(295), SITE(21286), t32866, uint32_t(2)); }); }); double full_18004 = ({ double t32874 = ({ double t32872 = ({ double t32869 = (({ double t32868 = (truthy(lay3_17982) ? 0.34 : 0.62); (t32868 * (0.5 + (0.5 * num(get(here3_17742->v, NM(171), SITE(21287)))))); }) * num(come_17990)); (t32869 * (1.0 - num(get(L2_17771->v, NM(1128), SITE(21288))))); }); (t32872 * (1.0 - num(({ const Value t32870[] = {({ const Value t32871 = get(here3_17742->v, NM(175), SITE(21289)); truthy(t32871) ? t32871 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32870, uint32_t(3)); })))); }); (t32874 * num(({ const Value t32873[] = {get(here3_17742->v, NM(171), SITE(21290)), Value(0.0), Value(0.04)}; call(G.ease_28, undefined, t32873, uint32_t(3)); }))); });
(void)({ const Value t32875 = c2_17714->v; invoke(t32875, NM(141), SITE(21291), nullptr, uint32_t(0)); });
(void)f1929(1.0, 0.0, c2_17714, P15_17997, Y2_17992, nn_17996, q2_17994, world_17716, i_17988);
(void)({ const Value t32876 = c2_17714->v; ({ const Value t32877[] = {add(X_17991, Value((W8_17993 * 0.72))), Value((Y2_17992 + ((q2_17994 * 0.42) * num(f1928(5.0, world_17716, i_17988))))), add(X_17991, Value((W8_17993 * 0.3))), Value((Y2_17992 + (q2_17994 * ((0.62 * num(f1928(6.0, world_17716, i_17988))) - 0.12)))), add(X_17991, Value((W8_17993 * ((0.2 * num(f1928(7.0, world_17716, i_17988))) - 0.1)))), Value((Y2_17992 + ({ double t32878 = (q2_17994 * (truthy(lay3_17982) ? 0.9 : 0.34)); (t32878 * num(f1928(8.0, world_17716, i_17988))); })))}; invoke(t32876, NM(340), SITE(21292), t32877, uint32_t(6)); }); });
(void)({ const Value t32879 = c2_17714->v; ({ const Value t32880[] = {Value((num(X_17991) - (W8_17993 * 0.3))), Value((Y2_17992 + (q2_17994 * ((0.5 * num(f1928(9.0, world_17716, i_17988))) - 0.14)))), Value((num(X_17991) - (W8_17993 * 0.68))), Value((Y2_17992 + ((q2_17994 * 0.44) * num(f1928(70.0, world_17716, i_17988))))), element(P15_17997, 0.0), Value(Y2_17992)}; invoke(t32879, NM(340), SITE(21293), t32880, uint32_t(6)); }); });
double melt_18005 = ({ Value t32883 = ({ const Value t32881[] = {get(here3_17742->v, NM(171), SITE(21294)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t32881, uint32_t(3)); }); Jmax(num(t32883), num(({ const Value t32882[] = {Value(((2.0 * W8_17993) / num(w_17719->v))), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t32882, uint32_t(3)); }))); });
if (truthy(lay3_17982)) {
{
Value col_18024 = ({ const Value t32884[] = {body3_18001, rim4_18002, ({ const Value t32885[] = {Value(0.5), Value(0.85), Value(below2_17977)}; call(G.mix_26, undefined, t32885, uint32_t(3)); })}; call(G.mixc_1468, undefined, t32884, uint32_t(3)); }); double A4_18025 = Jmin(0.9, (full_18004 * num(({ const Value t32886[] = {Value(1.0), Value(1.5), get(L2_17771->v, NM(594), SITE(21295))}; call(G.mix_26, undefined, t32886, uint32_t(3)); }))));
if ((melt_18005 > 0.02)) {
{
Value g2_18026 = ({ const Value t32887 = c2_17714->v; ({ const Value t32888[] = {Value(0.0), Value((Y2_17992 - (q2_17994 * 1.1))), Value(0.0), Value((Y2_17992 + (q2_17994 * 0.1)))}; invoke(t32887, NM(233), SITE(21296), t32888, uint32_t(4)); }); });
(void)({ const Value t32889 = g2_18026; ({ const Value t32890[] = {Value(0.0), ({ const Value t32891[] = {col_18024, Value(A4_18025)}; call(G.css_1467, undefined, t32891, uint32_t(2)); })}; invoke(t32889, NM(234), SITE(21297), t32890, uint32_t(2)); }); });
(void)({ const Value t32892 = g2_18026; ({ const Value t32893[] = {Value(0.35), ({ const Value t32894[] = {col_18024, Value(A4_18025)}; call(G.css_1467, undefined, t32894, uint32_t(2)); })}; invoke(t32892, NM(234), SITE(21298), t32893, uint32_t(2)); }); });
(void)({ const Value t32895 = g2_18026; ({ const Value t32896[] = {Value(1.0), ({ const Value t32897[] = {col_18024, Value((A4_18025 * (1.0 - melt_18005)))}; call(G.css_1467, undefined, t32897, uint32_t(2)); })}; invoke(t32895, NM(234), SITE(21299), t32896, uint32_t(2)); }); });
(void)({ const Value t32898 = g2_18026; set(c2_17714->v, NM(49), t32898, SITE(21300)); t32898; });
}
} else {
(void)({ Value t32901 = c2_17714->v; ({ const Value t32900 = ({ const Value t32899[] = {col_18024, Value(A4_18025)}; call(G.css_1467, undefined, t32899, uint32_t(2)); }); set(t32901, NM(49), t32900, SITE(21301)); t32900; }); });
}
(void)({ const Value t32902 = c2_17714->v; invoke(t32902, NM(143), SITE(21302), nullptr, uint32_t(0)); });
continue;
}
}
double hide_18006 = (num(come_17990) * num(({ const Value t32903[] = {get(here3_17742->v, NM(171), SITE(21303)), Value(0.0), Value(0.04)}; call(G.ease_28, undefined, t32903, uint32_t(3)); }))); Value g_18007 = ({ const Value t32904 = c2_17714->v; ({ const Value t32905[] = {Value(0.0), Value((Y2_17992 - (q2_17994 * 1.25))), Value(0.0), Value((Y2_17992 + (q2_17994 * 0.3)))}; invoke(t32904, NM(233), SITE(21304), t32905, uint32_t(4)); }); });
Value w1_18009 = ({ const Value t32906[] = {Value(1.0), Value(1.35), get(L2_17771->v, NM(594), SITE(21305))}; call(G.mix_26, undefined, t32906, uint32_t(3)); });
(void)f1930(0.0, ({ const Value t32907[] = {Value(0.9), Value(0.22), Value(below2_17977)}; call(G.mix_26, undefined, t32907, uint32_t(3)); }), w1_18009, 0.96, g_18007, sky3_18003, body3_18001, rim4_18002, full_18004, hide_18006);
(void)({ Value t32909 = ({ const Value t32908[] = {Value(0.5), Value(0.08), Value(below2_17977)}; call(G.mix_26, undefined, t32908, uint32_t(3)); }); f1930(0.5, t32909, Value((0.9 * num(w1_18009))), 0.95, g_18007, sky3_18003, body3_18001, rim4_18002, full_18004, hide_18006); });
(void)({ Value t32914 = ({ const Value t32910[] = {Value(0.3), Value(0.8), Value(below2_17977)}; call(G.mix_26, undefined, t32910, uint32_t(3)); }); double t32915 = (0.8 * num(w1_18009)); f1930(0.82, t32914, Value(t32915), ({ Value t32913 = ({ const Value t32911[] = {Value(0.8), Value(0.95), Value(below2_17977)}; call(G.mix_26, undefined, t32911, uint32_t(3)); }); (num(t32913) * num(({ const Value t32912[] = {Value(1.0), Value(0.45), Value(melt_18005)}; call(G.mix_26, undefined, t32912, uint32_t(3)); }))); }), g_18007, sky3_18003, body3_18001, rim4_18002, full_18004, hide_18006); });
(void)({ Value t32918 = ({ const Value t32916[] = {Value(0.05), Value(1.0), Value(below2_17977)}; call(G.mix_26, undefined, t32916, uint32_t(3)); }); double t32919 = (0.62 * num(w1_18009)); f1930(1.0, t32918, Value(t32919), (num(({ const Value t32917[] = {Value(0.6), Value(0.12), Value(below2_17977)}; call(G.mix_26, undefined, t32917, uint32_t(3)); })) * (1.0 - melt_18005)), g_18007, sky3_18003, body3_18001, rim4_18002, full_18004, hide_18006); });
(void)({ const Value t32920 = g_18007; set(c2_17714->v, NM(49), t32920, SITE(21306)); t32920; });
(void)({ const Value t32921 = c2_17714->v; invoke(t32921, NM(143), SITE(21307), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 54804
Value w2091(const Call& c) { (void)c;     Value q2_19233 = c[0]; 
return q2_19233;
}
// PX 51938
Value f2154(Value X_19745, Value z_19746, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727) { 
return add(carX_17745->v, Value(({ double t37694 = ((num(X_19745) - num(s2_17737->v)) * num(f3_17735->v)); (t37694 / num(add(z_19746, dz_17727->v))); })));
}
Value w2154(const Call& c) { (void)c; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2154(c[0], c[1], carX_17745, s2_17737, f3_17735, dz_17727)); }
// dim10 58734
Value f2320(Value v_20521, Value K_20509, Value L2_20516) { 
return ({ const Value t38948 = K_20509; ({ const Value t38949[] = {({ const Value t38950 = K_20509; ({ const Value t38951[] = {({ const Value t38952 = K_20509; ({ const Value t38953[] = {({ const Value t38954 = L2_20516; ({ const Value t38955[] = {v_20521}; invoke(t38954, NM(237), SITE(24980), t38955, uint32_t(1)); }); }), get(L2_20516, NM(63), SITE(24981)), Value(0.1)}; invoke(t38952, NM(199), SITE(24982), t38953, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L2_20516, NM(189), SITE(24983)))))}; invoke(t38950, NM(199), SITE(24984), t38951, uint32_t(3)); }); })}; invoke(t38948, NM(198), SITE(24985), t38949, uint32_t(1)); }); });
}
Value w2320(const Call& c) { (void)c; const Value K_20509 = c.fn->held_()[0]; const Value L2_20516 = c.fn->held_()[1]; return Value(f2320(c[0], K_20509, L2_20516)); }
// function 58978
Value w2322(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20523 = c.fn->held_()[0]; const Value q2_20526 = c.fn->held_()[1]; const Value K_20522 = c.fn->held_()[2]; const Value z_20524 = c.fn->held_()[3];  Value c2_20527 = c[0]; Value dim10_20528 = c[1]; Value x02_20529 = c[2]; 
(void)({ const Value t38957 = c2_20527; ({ const Value t38958[] = {Value((-num(x02_20529))), Value(0.0)}; invoke(t38957, NM(165), SITE(24987), t38958, uint32_t(2)); }); });
(void)({ const Value t38964 = ({ const Value t38959[] = {({ const Value t38960[] = {(equal(({ Value t38962; t38962 = ({ const Value t38963 = get(o_20523, NM(237), SITE(24989)); if (t38963.none()) goto L38961; element(t38963, 0.0); }); L38961: t38962; }), TX(1331)) ? get(o_20523, NM(237), SITE(24988)) : TX(1866))}; call(G.hexed_1721, undefined, t38960, uint32_t(1)); })}; call(dim10_20528, undefined, t38959, uint32_t(1)); }); set(c2_20527, NM(49), t38964, SITE(24990)); t38964; });
(void)({ const Value t38965 = c2_20527; ({ const Value t38966[] = {element(q2_20526, 0.0)}; invoke(t38965, NM(143), SITE(24991), t38966, uint32_t(1)); }); });
(void)({ const Value t38967 = c2_20527; ({ const Value t38968[] = {element(q2_20526, 0.0)}; invoke(t38967, NM(145), SITE(24992), t38968, uint32_t(1)); }); });
if ((({ Value t38969 = get(K_20522, NM(166), SITE(24993)); (num(t38969) / num(add(z_20524, get(K_20522, NM(257), SITE(24994))))); }) > 5.0)) {
{
(void)({ const Value t38970 = c2_20527; const Value t38972 = get(t38970, NM(144), SITE(24995)); const double t38973 = (num(t38972) * 0.7); set(t38970, NM(144), Value(t38973), SITE(24996)); t38973; });
(void)({ const Value t38974 = c2_20527; const Value t38976 = get(t38974, NM(163), SITE(24997)); const double t38977 = (num(t38976) * 0.5); set(t38974, NM(163), Value(t38977), SITE(24998)); t38977; });
(void)({ const Value t38978 = c2_20527; ({ const Value t38979[] = {element(q2_20526, 1.0)}; invoke(t38978, NM(145), SITE(24999), t38979, uint32_t(1)); }); });
(void)({ const Value t38980 = c2_20527; const Value t38982 = get(t38980, NM(163), SITE(25000)); const double t38983 = (num(t38982) / 0.5); set(t38980, NM(163), Value(t38983), SITE(25001)); t38983; });
}
}
return undefined;
}
// function 60406
Value w2376(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20870 = c.fn->held_()[0]; const Value P14_20871 = c.fn->held_()[1]; const double a2_20922 = num(c.fn->held_()[2]); const double H6_20918 = num(c.fn->held_()[3]); const double i_20874 = num(c.fn->held_()[4]); const Value on13_20923 = c.fn->held_()[5];  Value q2_20925 = c[0]; Value e_20926 = c[1]; 
return ({ const Value t39885[] = {K_20870, P14_20871, q2_20925, Value((a2_20922 + 0.57)), Value(((H6_20918 - 0.75) - (num(e_20926) * 0.9))), Value(0.86), ({ Value t39886 = G.NEON2_1727; element(t39886, element(G.COLS2_1760, (truthy(double(i32(i_20874) & i32(3.0))) ? double(i32((Jmod(i_20874, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_20923}; call(G.neonText_1733, undefined, t39885, uint32_t(8)); });
}
// function 60460
Value w2377(const Call& c) { (void)c;     Value e_20943 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_20943) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_20943) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_20943) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_20943) * 0.785)) * 0.7)))})});
}
// r 60777
Value f2393(double q2_21101, Value sd_21083, Box* g_21092, Value n3_21073) { Globals& G = *now_; 
return ({ const Value t40130[] = {sd_21083, Value((1800.0 + q2_21101)), g_21092->v, n3_21073}; call(G.hash_29, undefined, t40130, uint32_t(4)); });
}
// haul 63803
Value f2472(Value P14_21622, Value x_21623, double y_21624, double d_21625, bool full_21626) { 
Value q2_21627 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_21626) {
(void)({ const Value t41233 = P14_21622; ({ const Value t41234[] = {f2473(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_21623, d_21625, y_21624), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t41233, NM(211), SITE(26342), t41234, uint32_t(2)); }); });
}
(void)({ const Value t41235 = P14_21622; ({ const Value t41236[] = {f2473(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_21623, d_21625, y_21624), q2_21627}; invoke(t41235, NM(211), SITE(26343), t41236, uint32_t(2)); }); });
(void)({ const Value t41237 = P14_21622; ({ const Value t41238[] = {f2473(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_21623, d_21625, y_21624), q2_21627}; invoke(t41237, NM(211), SITE(26344), t41238, uint32_t(2)); }); });
(void)({ const Value t41239 = P14_21622; ({ const Value t41240[] = {f2473(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_21623, d_21625, y_21624), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t41239, NM(211), SITE(26345), t41240, uint32_t(2)); }); });
(void)({ const Value t41241 = P14_21622; ({ const Value t41242[] = {f2473(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_21623, d_21625, y_21624), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t41241, NM(211), SITE(26346), t41242, uint32_t(3)); }); });
for (Walk t41243(listed({Value((-3.6)), Value(3.8)})); t41243.next();) { Value a2_21632 = t41243.now();
{
(void)({ const Value t41244 = P14_21622; ({ const Value t41245[] = {add(x_21623, Value((num(a2_21632) * d_21625))), Value((y_21624 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t41244, NM(215), SITE(26347), t41245, uint32_t(4)); }); });
(void)({ const Value t41246 = P14_21622; ({ const Value t41247[] = {add(x_21623, Value((num(a2_21632) * d_21625))), Value((y_21624 + 1.75)), Value(0.8), q2_21627}; invoke(t41246, NM(215), SITE(26348), t41247, uint32_t(4)); }); });
}
}
(void)({ const Value t41248 = P14_21622; ({ const Value t41249[] = {add(x_21623, Value((6.4 * d_21625))), Value((y_21624 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t41248, NM(225), SITE(26349), t41249, uint32_t(4)); }); });
(void)({ const Value t41250 = P14_21622; ({ const Value t41251[] = {add(x_21623, Value((7.4 * d_21625))), Value((y_21624 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t41250, NM(227), SITE(26350), t41251, uint32_t(5)); }); });
return undefined;
}
// function 65943
Value w2502(const Call& c) { (void)c;   const double Xa_21806 = num(c.fn->held_()[0]); const Value Xb_21807 = c.fn->held_()[1];  Value q3_21821 = c[0]; 
return Value((((equal(get(q3_21821, NM(9), SITE(26680)), TX(40)) && !truthy(get(q3_21821, NM(74), SITE(26681)))) && less(get(q3_21821, NM(65), SITE(26682)), Value(Xa_21806), 1)) && less(get(q3_21821, NM(64), SITE(26683)), Xb_21807, 0)));
}
// trail 68608
Value f2577(Value K_22362, Value o_22363, Value x_22364, Value y_22365, Value m3_22366, Value z_22367) { Globals& G = *now_; 
double v_22368 = std::fabs(num(({ const Value t42897 = get(o_22363, NM(150), SITE(27389)); truthy(t42897) ? t42897 : Value(0.0); })));
if ((((v_22368 < 4.0) || less(get(get(K_22362, NM(102), SITE(27390)), NM(468), SITE(27391)), Value(0.3), 1)) || equal(get(o_22363, NM(117), SITE(27392)), TX(1953)))) {
return undefined;
}
if (!equal(get(({ const Value t42898 = get(K_22362, NM(101), SITE(27393)); ({ const Value t42899[] = {get(o_22363, NM(64), SITE(27394)), get(get(K_22362, NM(103), SITE(27395)), NM(104), SITE(27396))}; invoke(t42898, NM(6), SITE(27397), t42899, uint32_t(2)); }); }), NM(463), SITE(27398)), TX(187))) {
return undefined;
}
const Value t42900 = K_22362; needObject(t42900); Value c2_22369 = get(t42900, NM(110), SITE(27399)); Value css11_22370 = get(t42900, NM(198), SITE(27400)); Value mixc14_22371 = get(t42900, NM(199), SITE(27401)); Value L2_22372 = get(t42900, NM(154), SITE(27402)); Value dir_22373 = ({ const Value t42901 = get(o_22363, NM(96), SITE(27403)); truthy(t42901) ? t42901 : Value(1.0); }); Value k_22374 = ({ const Value t42902[] = {Value(((v_22368 - 4.0) / 18.0))}; call(G.clamp_25, undefined, t42902, uint32_t(1)); }); double rear2_22375 = ({ Value t42904 = get(o_22363, NM(64), SITE(27404)); (num(t42904) - ((num(dir_22373) * num(({ const Value t42903 = get(o_22363, NM(11), SITE(27405)); truthy(t42903) ? t42903 : Value(4.0); }))) * 0.4)); }); double step4_22376 = (0.85 + (0.35 * num(k_22374))); double life_22377 = (1.1 + (1.6 * num(k_22374))); Value H6_22378 = get(get(K_22362, NM(101), SITE(27406)), NM(344), SITE(27407));
Value col_22379 = ({ const Value t42905[] = {({ const Value t42906[] = {get(K_22362, NM(342), SITE(27408)), get(L2_22372, NM(63), SITE(27409)), Value((0.2 * num(get(L2_22372, NM(189), SITE(27410)))))}; call(mixc14_22371, undefined, t42906, uint32_t(3)); }), ({ const Value t42907[] = {get(L2_22372, NM(246), SITE(27411)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L2_22372, NM(231), SITE(27412)))))}; call(mixc14_22371, undefined, t42907, uint32_t(3)); }), Value(0.5)}; call(mixc14_22371, undefined, t42905, uint32_t(3)); }); double n3_22380 = Jmin((truthy(get(o_22363, NM(74), SITE(27413))) ? 20.0 : 12.0), std::ceil(((v_22368 * life_22377) / step4_22376))); double base9_22381 = std::floor(((rear2_22375 * num(dir_22373)) / step4_22376)); double wind_22382 = (num(({ const Value t42908 = get(get(K_22362, NM(102), SITE(27414)), NM(245), SITE(27415)); truthy(t42908) ? t42908 : Value(0.0); })) * 0.35);
{ double j_22383 = n3_22380;
for (; (j_22383 >= 0.0); (j_22383 = (j_22383 - 1.0))) {
{
double id_22384 = (base9_22381 - j_22383); double X_22385 = ((id_22384 * step4_22376) * num(dir_22373)); double age2_22386 = (((rear2_22375 - X_22385) * num(dir_22373)) / v_22368); double a2_22387 = (age2_22386 / (((n3_22380 * step4_22376) / v_22368) + 0.01));
if (((age2_22386 < 0.0) || (a2_22387 >= 1.0))) {
continue;
}
Value h4_22388 = ({ const Value t42910[] = {Value(double(i32(num(get(o_22363, NM(1), SITE(27416)))) | i32(0.0))), Value(1840.0), Value(id_22384)}; call(G.hash_29, undefined, t42910, uint32_t(3)); }); double r_22389 = ((0.5 + ({ double t42911 = ((1.0 + (1.5 * num(k_22374))) * std::sqrt(age2_22386)); (t42911 * (0.75 + (0.5 * num(h4_22388)))); })) * num(m3_22366)); Value px3_22390 = ({ const Value t42912 = K_22362; ({ const Value t42913[] = {Value((X_22385 + (wind_22382 * age2_22386))), z_22367}; invoke(t42912, NM(268), SITE(27417), t42913, uint32_t(2)); }); }); double py2_22391 = ({ Value t42917 = ({ const Value t42914 = K_22362; ({ const Value t42915[] = {({ const Value t42916[] = {Value(X_22385)}; call(H6_22378, undefined, t42916, uint32_t(1)); }), z_22367}; invoke(t42914, NM(269), SITE(27418), t42915, uint32_t(2)); }); }); (num(t42917) - (r_22389 * (0.45 + (0.3 * num(h4_22388))))); }); double al_22392 = ({ double t42920 = ({ double t42919 = ((0.1 + (0.26 * num(k_22374))) * (1.0 - a2_22387)); (t42919 * num(({ const Value t42918[] = {Value(a2_22387), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t42918, uint32_t(3)); }))); }); (t42920 * (1.0 - (2.5 * num(get(get(K_22362, NM(102), SITE(27419)), NM(468), SITE(27420)))))); });
if ((less(px3_22390, Value((num(get(get(K_22362, NM(212), SITE(27421)), NM(0), SITE(27422))) - r_22389)), 0) || less(px3_22390, add(get(K_22362, NM(272), SITE(27423)), Value(r_22389)), 1))) {
continue;
}
Value g_22393 = ({ const Value t42921 = c2_22369; ({ const Value t42922[] = {px3_22390, Value(py2_22391), Value(0.0), px3_22390, Value(py2_22391), Value(r_22389)}; invoke(t42921, NM(244), SITE(27424), t42922, uint32_t(6)); }); });
(void)({ const Value t42923 = g_22393; ({ const Value t42924[] = {Value(0.0), ({ const Value t42925[] = {col_22379, Value(al_22392)}; call(css11_22370, undefined, t42925, uint32_t(2)); })}; invoke(t42923, NM(234), SITE(27425), t42924, uint32_t(2)); }); });
(void)({ const Value t42926 = g_22393; ({ const Value t42927[] = {Value(0.55), ({ const Value t42928[] = {col_22379, Value((al_22392 * 0.6))}; call(css11_22370, undefined, t42928, uint32_t(2)); })}; invoke(t42926, NM(234), SITE(27426), t42927, uint32_t(2)); }); });
(void)({ const Value t42929 = g_22393; ({ const Value t42930[] = {Value(1.0), ({ const Value t42931[] = {col_22379, Value(0.0)}; call(css11_22370, undefined, t42931, uint32_t(2)); })}; invoke(t42929, NM(234), SITE(27427), t42930, uint32_t(2)); }); });
(void)({ const Value t42932 = g_22393; set(c2_22369, NM(49), t42932, SITE(27428)); t42932; });
(void)({ const Value t42933 = c2_22369; ({ const Value t42934[] = {Value((num(px3_22390) - r_22389)), Value((py2_22391 - r_22389)), Value((r_22389 * 2.0)), Value((r_22389 * 2.0))}; invoke(t42933, NM(243), SITE(27429), t42934, uint32_t(4)); }); });
}
} }
(void)({ listed({x_22364, y_22365}); undefined; });
return undefined;
}
Value w2577(const Call& c) { (void)c;  return Value(f2577(c[0], c[1], c[2], c[3], c[4], c[5])); }
// stand3 68794
Value f2578(Value K_22394, Value X_22395, Value z_22396, double i_22397, Value o_22398) { Globals& G = *now_; if (missing(o_22398)) o_22398 = Value(object()); 
double m3_22399 = ({ Value t42935 = get(K_22394, NM(166), SITE(27430)); (num(t42935) / num(add(z_22396, get(K_22394, NM(257), SITE(27431))))); }); Value y_22400 = ({ const Value t42942 = get(o_22398, NM(33), SITE(27432)); !t42942.none() ? t42942 : add(({ const Value t42936 = K_22394; ({ const Value t42937[] = {(less(z_22396, Value(52.0), 0) ? ({ const Value t42938 = get(K_22394, NM(101), SITE(27433)); ({ const Value t42939[] = {X_22395}; invoke(t42938, NM(344), SITE(27434), t42939, uint32_t(1)); }); }) : ({ const Value t42940 = get(K_22394, NM(63), SITE(27435)); ({ const Value t42941[] = {X_22395, z_22396}; invoke(t42940, NM(6), SITE(27436), t42941, uint32_t(2)); }); })), z_22396}; invoke(t42936, NM(269), SITE(27437), t42937, uint32_t(2)); }); }), Value(1.0)); }); Value ink_22401 = ({ const Value t42943 = K_22394; ({ const Value t42944[] = {get(K_22394, NM(204), SITE(27438)), Value((0.72 * (1.0 - num(({ const Value t42945 = K_22394; ({ const Value t42946[] = {z_22396}; invoke(t42945, NM(264), SITE(27439), t42946, uint32_t(1)); }); })))))}; invoke(t42943, NM(198), SITE(27440), t42944, uint32_t(2)); }); }); Value P14_22402 = ({ const Value t42947[] = {K_22394, ({ const Value t42948 = K_22394; ({ const Value t42949[] = {X_22395, z_22396}; invoke(t42948, NM(268), SITE(27441), t42949, uint32_t(2)); }); }), y_22400, Value(m3_22399), ink_22401, ({ const Value t42950 = get(o_22398, NM(96), SITE(27442)); truthy(t42950) ? t42950 : Value(1.0); })}; call(G.pen4_1730, undefined, t42947, uint32_t(6)); }); Value mat5_22403 = (less(z_22396, Value(100.0), 0) ? ({ const Value t42951[] = {K_22394}; call(G.near5_1728, undefined, t42951, uint32_t(1)); }) : Value(function(w2579, "", 1, {K_22394, z_22396}, 2))); Value r_22404 = Value(function(w2580, "r", 1, {Value(i_22397)}, 2)); Value L2_22405 = get(K_22394, NM(154), SITE(27443)); Value area5_22406 = get(P14_22402, NM(211), SITE(27444));
(void)({ const Value t42952 = Value(function(w2581, "", 2, {area5_22406, P14_22402, Value(m3_22399)}, 2)); set(P14_22402, NM(211), t42952, SITE(27445)); t42952; });
double out8_22407 = (1.0 - num(({ const Value t42953 = L2_22405; ({ const Value t42954[] = {f2580(Value(90.0), i_22397), ({ const Value t42955 = get(o_22398, NM(362), SITE(27446)); !t42955.none() ? t42955 : Value((-3.0)); }), Value((num(({ const Value t42956 = get(o_22398, NM(362), SITE(27447)); !t42956.none() ? t42956 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t42953, NM(81), SITE(27448), t42954, uint32_t(4)); }); }))); Value S37_22408 = made(SHAPE(435), {K_22394, P14_22402, mat5_22403, r_22404, X_22395, z_22396, Value(i_22397), Value(m3_22399), Value(out8_22407), get(L2_22405, NM(189), SITE(27449)), ink_22401, ({ const Value t42957[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_22403, undefined, t42957, uint32_t(1)); }), Value((m3_22399 > 4.5)), Value(function(w2582, "pick", 2, {r_22404, Value(i_22397)}, 2))});
(void)({ const Value t42958 = Value(function(w2583, "", 1, {Value(out8_22407), K_22394}, 2)); set(S37_22408, NM(1015), t42958, SITE(27450)); t42958; });
(void)({ const Value t42959 = Value(function(w2584, "", 1, {K_22394, Value(i_22397), o_22398, S37_22408, X_22395, z_22396}, 2)); set(S37_22408, NM(107), t42959, SITE(27451)); t42959; });
(void)({ const Value t42960 = Value(function(w2585, "", 2, {L2_22405, Value(out8_22407), P14_22402, K_22394, Value(m3_22399)}, 2)); set(S37_22408, NM(1526), t42960, SITE(27452)); t42960; });
(void)({ const double t42961 = Jmax(1.0, (0.07 * m3_22399)); set(S37_22408, NM(792), Value(t42961), SITE(27453)); t42961; });
return S37_22408;
}
// either3 70225
Value f2672(Value k_23068, Value A3_23065, Value B12_23066) { 
return ({ const Value t44259 = element(A3_23065, k_23068); truthy(t44259) ? t44259 : element(B12_23066, k_23068); });
}
// under10 71685
Value f2685(double w_23202, Value col_23203, double a2_23204, Value c2_23187, Value K_23180, double m3_23185) { Globals& G = *now_; 
(void)({ const Value t44658 = c2_23187; invoke(t44658, NM(54), SITE(28471), nullptr, uint32_t(0)); });
(void)({ const Value t44659 = c2_23187; ({ const Value t44660[] = {Value(1.0), Value(0.22)}; invoke(t44659, NM(137), SITE(28472), t44660, uint32_t(2)); }); });
(void)({ const Value t44661[] = {K_23180, Value(0.0), Value(0.0), Value((w_23202 * m3_23185)), col_23203, Value(a2_23204)}; call(G.glow2_2079, undefined, t44661, uint32_t(6)); });
(void)({ const Value t44662 = c2_23187; invoke(t44662, NM(61), SITE(28473), nullptr, uint32_t(0)); });
return undefined;
}
// r 79999
Value f2838(Value n3_24691, Value world_24663, Box* i_24687) { Globals& G = *now_; 
return ({ const Value t47676[] = {get(world_24663, NM(86), SITE(30197)), add(Value(2300.0), n3_24691), i_24687->v}; call(G.hash_29, undefined, t47676, uint32_t(3)); });
}
Value w2838(const Call& c) { (void)c; const Value world_24663 = c.fn->held_()[0]; Box* i_24687 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2838(c[0], world_24663, i_24687)); }
// sunLamps 85635
Value f2969(Value K_25791, Value Q_25792, double z_25793, double cell3_25794, Value day17_25795, double len_25796) { Globals& G = *now_; if (missing(len_25796)) len_25796 = 0.56; 
if (truthy(get(K_25791, NM(1574), SITE(31676)))) {
return undefined;
}
const Value t50265 = listOf(({ const Value t50264[] = {K_25791, Value(z_25793), Value(cell3_25794)}; call(G.span3_2576, undefined, t50264, uint32_t(3)); })); Value x02_25797 = element(t50265, 0.0); Value x12_25798 = element(t50265, 1.0); const Value t50266 = K_25791; needObject(t50266); Value c2_25799 = get(t50266, NM(110), SITE(31677)); Value col_25800 = ({ const Value t50267 = K_25791; ({ const Value t50268[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_25795}; invoke(t50267, NM(199), SITE(31678), t50268, uint32_t(3)); }); }); double a2_25801 = (0.25 + (0.75 * num(day17_25795)));
{ double i_25802 = std::floor((num(x02_25797) / cell3_25794));
for (; ({ double t50270 = i_25802; (t50270 <= std::ceil((num(x12_25798) / cell3_25794))); }); (i_25802 = (i_25802 + 1.0))) {
{
double X_25803 = (i_25802 * cell3_25794); double R3_25804 = (({ Value t50277 = ({ const Value t50271 = Q_25792; ({ const Value t50272[] = {Value(X_25803), Value(z_25793)}; invoke(t50271, NM(217), SITE(31679), t50272, uint32_t(2)); }); }); Value t50278 = ({ const Value t50273 = Q_25792; ({ const Value t50274[] = {Value((X_25803 + (cell3_25794 * len_25796))), Value(z_25793)}; invoke(t50273, NM(217), SITE(31680), t50274, uint32_t(2)); }); }); Jmin(Jmin(num(t50277), num(t50278)), num(({ const Value t50275 = Q_25792; ({ const Value t50276[] = {Value((X_25803 + ((cell3_25794 * len_25796) / 2.0))), Value(z_25793)}; invoke(t50275, NM(217), SITE(31681), t50276, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_25804 < 30.0)) {
continue;
}
Value xa_25805 = ({ const Value t50279 = K_25791; ({ const Value t50280[] = {Value(X_25803), Value(z_25793)}; invoke(t50279, NM(268), SITE(31682), t50280, uint32_t(2)); }); }); Value xb_25806 = ({ const Value t50281 = K_25791; ({ const Value t50282[] = {Value((X_25803 + (cell3_25794 * len_25796))), Value(z_25793)}; invoke(t50281, NM(268), SITE(31683), t50282, uint32_t(2)); }); }); Value y_25807 = ({ const Value t50283 = K_25791; ({ const Value t50284[] = {add(({ const Value t50285 = Q_25792; ({ const Value t50286[] = {Value(X_25803)}; invoke(t50285, NM(342), SITE(31684), t50286, uint32_t(1)); }); }), Value(R3_25804)), Value(z_25793)}; invoke(t50283, NM(269), SITE(31685), t50284, uint32_t(2)); }); }); double h4_25808 = Jmax(1.4, ({ double t50287 = (3.0 * num(get(K_25791, NM(166), SITE(31686)))); (t50287 / num(add(Value(z_25793), get(K_25791, NM(257), SITE(31687))))); }));
if (less(y_25807, Value((num(get(get(K_25791, NM(212), SITE(31688)), NM(33), SITE(31689))) - 60.0)), 0)) {
continue;
}
double r_25809 = (26.0 + (9000.0 / (z_25793 + 90.0))); Value g_25810 = ({ const Value t50288 = c2_25799; ({ const Value t50289[] = {Value(0.0), Value((num(y_25807) - (r_25809 * 0.3))), Value(0.0), add(y_25807, Value(r_25809))}; invoke(t50288, NM(233), SITE(31690), t50289, uint32_t(4)); }); });
(void)({ const Value t50290 = g_25810; ({ const Value t50291[] = {Value(0.0), ({ const Value t50292 = K_25791; ({ const Value t50293[] = {col_25800, Value(0.0)}; invoke(t50292, NM(198), SITE(31691), t50293, uint32_t(2)); }); })}; invoke(t50290, NM(234), SITE(31692), t50291, uint32_t(2)); }); });
(void)({ const Value t50294 = g_25810; ({ const Value t50295[] = {Value(0.24), ({ const Value t50296 = K_25791; ({ const Value t50297[] = {col_25800, Value((0.34 * a2_25801))}; invoke(t50296, NM(198), SITE(31693), t50297, uint32_t(2)); }); })}; invoke(t50294, NM(234), SITE(31694), t50295, uint32_t(2)); }); });
(void)({ const Value t50298 = g_25810; ({ const Value t50299[] = {Value(1.0), ({ const Value t50300 = K_25791; ({ const Value t50301[] = {col_25800, Value(0.0)}; invoke(t50300, NM(198), SITE(31695), t50301, uint32_t(2)); }); })}; invoke(t50298, NM(234), SITE(31696), t50299, uint32_t(2)); }); });
(void)({ const Value t50302 = g_25810; set(c2_25799, NM(49), t50302, SITE(31697)); t50302; });
(void)({ const Value t50303 = c2_25799; invoke(t50303, NM(141), SITE(31698), nullptr, uint32_t(0)); });
(void)({ const Value t50304 = c2_25799; ({ const Value t50305[] = {xa_25805, Value((num(y_25807) - (r_25809 * 0.3)))}; invoke(t50304, NM(148), SITE(31699), t50305, uint32_t(2)); }); });
(void)({ const Value t50306 = c2_25799; ({ const Value t50307[] = {xb_25806, Value((num(y_25807) - (r_25809 * 0.3)))}; invoke(t50306, NM(147), SITE(31700), t50307, uint32_t(2)); }); });
(void)({ const Value t50308 = c2_25799; ({ const Value t50309[] = {add(xb_25806, Value((r_25809 * 0.5))), add(y_25807, Value(r_25809))}; invoke(t50308, NM(147), SITE(31701), t50309, uint32_t(2)); }); });
(void)({ const Value t50310 = c2_25799; ({ const Value t50311[] = {Value((num(xa_25805) - (r_25809 * 0.5))), add(y_25807, Value(r_25809))}; invoke(t50310, NM(147), SITE(31702), t50311, uint32_t(2)); }); });
(void)({ const Value t50312 = c2_25799; invoke(t50312, NM(143), SITE(31703), nullptr, uint32_t(0)); });
(void)({ const Value t50317 = ({ const Value t50313 = K_25791; ({ const Value t50314[] = {({ const Value t50315 = K_25791; ({ const Value t50316[] = {col_25800, G.WHITE18_2573, Value(0.5)}; invoke(t50315, NM(199), SITE(31704), t50316, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_25795))))}; invoke(t50313, NM(198), SITE(31705), t50314, uint32_t(2)); }); }); set(c2_25799, NM(49), t50317, SITE(31706)); t50317; });
(void)({ const Value t50318 = c2_25799; ({ const Value t50319[] = {xa_25805, Value((num(y_25807) - (h4_25808 / 2.0))), Value((num(xb_25806) - num(xa_25805))), Value(h4_25808)}; invoke(t50318, NM(243), SITE(31707), t50319, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 86104
Value w3017(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const double S37_26012 = num(c.fn->held_()[2]); const Value st4_25998 = c.fn->held_()[3];   
return f2985(K_25996, Q_25997, 45.2, (-1.25), 7.0, (0.55 * S37_26012), 2.0, st4_25998);
}
// function 86221
Value w3047(const Call& c) { (void)c;   const Value K_26175 = c.fn->held_()[0]; const Value Q_26176 = c.fn->held_()[1];   
return f3057(K_26175, Q_26176, 51.4, (-1.0), 3.6, 96.0);
}
// warmUp 86835
Value f3099() { Globals& G = *now_; 
(void)({ G.queue2_2614; undefined; });
(void)(G.queue2_2614 = Value(array()));
return undefined;
}
// lining 86839
Value f3100(Value K_26610, Value t_26611) { Globals& G = *now_; 
const Value t52350 = K_26610; needObject(t52350); Value c2_26612 = get(t52350, NM(110), SITE(32902)); Value PX_26613 = get(t52350, NM(268), SITE(32903)); Value PY_26614 = get(t52350, NM(269), SITE(32904)); Value world_26615 = get(t52350, NM(101), SITE(32905)); Value X02_26616 = get(t52350, NM(99), SITE(32906)); Value X12_26617 = get(t52350, NM(100), SITE(32907)); Value L2_26618 = get(t52350, NM(154), SITE(32908)); double a2_26619 = Jmax(num(add(get(t_26611, NM(64), SITE(32909)), Value(1.0))), num(X02_26616)); double b_26620 = Jmin((num(get(t_26611, NM(65), SITE(32910))) - 1.0), num(X12_26617));
if ((b_26620 <= a2_26619)) {
return undefined;
}
double z_26621 = 37.0; Value tone3_26622 = ({ Value t52352 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t52352, ({ const Value t52351 = get(t_26611, NM(1069), SITE(32911)); truthy(t52351) ? t52351 : Value(0.0); })); });
(void)({ const Value t52353 = c2_26612; invoke(t52353, NM(141), SITE(32912), nullptr, uint32_t(0)); });
{ double X_26631 = (std::floor((a2_26619 / 6.0)) * 6.0);
for (; (X_26631 <= b_26620); (void)(X_26631 = (X_26631 + 6.0))) {
{
if ((((X_26631 < a2_26619) || !f3102(X_26631, t_26611)) || !f3102((X_26631 + 6.0), t_26611))) {
continue;
}
Value xa_26632 = ({ const Value t52355[] = {Value(X_26631), Value(z_26621)}; call(PX_26613, undefined, t52355, uint32_t(2)); }); Value xb_26633 = ({ const Value t52356[] = {Value((X_26631 + 6.0)), Value(z_26621)}; call(PX_26613, undefined, t52356, uint32_t(2)); }); Value y02_26634 = ({ const Value t52357[] = {add(f3101(X_26631, world_26615), Value(6.1)), Value(z_26621)}; call(PY_26614, undefined, t52357, uint32_t(2)); }); Value y12_26635 = ({ const Value t52358[] = {f3101(X_26631, world_26615), Value(z_26621)}; call(PY_26614, undefined, t52358, uint32_t(2)); });
(void)({ const Value t52359 = c2_26612; ({ const Value t52360[] = {xa_26632, y02_26634, Value(((num(xb_26633) - num(xa_26632)) + 0.6)), Value((num(y12_26635) - num(y02_26634)))}; invoke(t52359, NM(235), SITE(32913), t52360, uint32_t(4)); }); });
}
} }
(void)({ const Value t52361 = f3104(listed({Value(70.0), Value(72.0), Value(78.0)}), K_26610); set(c2_26612, NM(49), t52361, SITE(32914)); t52361; });
(void)({ const Value t52362 = c2_26612; invoke(t52362, NM(143), SITE(32915), nullptr, uint32_t(0)); });
(void)({ const Value t52363 = c2_26612; invoke(t52363, NM(141), SITE(32916), nullptr, uint32_t(0)); });
for (Walk t52364(listed({Value(1.1), Value(4.6), Value(5.1)})); t52364.next();) { Value h4_26636 = t52364.now();
{ double X_26637 = (std::floor((a2_26619 / 6.0)) * 6.0);
for (; (X_26637 <= b_26620); (void)(X_26637 = (X_26637 + 6.0))) {
if ((((X_26637 >= a2_26619) && f3102(X_26637, t_26611)) && f3102((X_26637 + 6.0), t_26611))) {
{
(void)({ const Value t52366 = c2_26612; ({ const Value t52367[] = {({ const Value t52368[] = {Value(X_26637), Value(z_26621)}; call(PX_26613, undefined, t52368, uint32_t(2)); }), ({ const Value t52369[] = {add(f3101(X_26637, world_26615), h4_26636), Value(z_26621)}; call(PY_26614, undefined, t52369, uint32_t(2)); })}; invoke(t52366, NM(148), SITE(32917), t52367, uint32_t(2)); }); });
(void)({ const Value t52370 = c2_26612; ({ const Value t52371[] = {add(({ const Value t52372[] = {Value((X_26637 + 6.0)), Value(z_26621)}; call(PX_26613, undefined, t52372, uint32_t(2)); }), Value(0.5)), ({ const Value t52373[] = {add(f3101((X_26637 + 6.0), world_26615), h4_26636), Value(z_26621)}; call(PY_26614, undefined, t52373, uint32_t(2)); })}; invoke(t52370, NM(147), SITE(32918), t52371, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t52374 = f3104(listed({Value(140.0), Value(142.0), Value(144.0)}), K_26610); set(c2_26612, NM(140), t52374, SITE(32919)); t52374; });
(void)({ const double t52375 = 1.2; set(c2_26612, NM(144), Value(t52375), SITE(32920)); t52375; });
(void)({ const Value t52376 = c2_26612; invoke(t52376, NM(145), SITE(32921), nullptr, uint32_t(0)); });
double calm2_26626 = (1.0 - (0.85 * num(({ const Value t52377[] = {Value((num(get(K_26610, NM(349), SITE(32922))) / 1.2))}; call(G.clamp_25, undefined, t52377, uint32_t(1)); }))));
if ((calm2_26626 > 0.1)) {
{
(void)({ const Value t52378 = c2_26612; invoke(t52378, NM(141), SITE(32923), nullptr, uint32_t(0)); });
{ double X_26638 = (std::ceil((a2_26619 / 12.0)) * 12.0);
for (; (X_26638 < b_26620); (void)(X_26638 = (X_26638 + 12.0))) {
{
if (!f3102(X_26638, t_26611)) {
continue;
}
(void)({ const Value t52380 = c2_26612; ({ const Value t52381[] = {({ const Value t52382[] = {Value(X_26638), Value(28.6)}; call(PX_26613, undefined, t52382, uint32_t(2)); }), ({ const Value t52383[] = {add(f3101(X_26638, world_26615), Value(6.2)), Value(28.6)}; call(PY_26614, undefined, t52383, uint32_t(2)); })}; invoke(t52380, NM(148), SITE(32924), t52381, uint32_t(2)); }); });
(void)({ const Value t52384 = c2_26612; ({ const Value t52385[] = {({ const Value t52386[] = {Value(X_26638), Value(z_26621)}; call(PX_26613, undefined, t52386, uint32_t(2)); }), ({ const Value t52387[] = {add(f3101(X_26638, world_26615), Value(6.1)), Value(z_26621)}; call(PY_26614, undefined, t52387, uint32_t(2)); })}; invoke(t52384, NM(147), SITE(32925), t52385, uint32_t(2)); }); });
(void)({ const Value t52388 = c2_26612; ({ const Value t52389[] = {({ const Value t52390[] = {Value(X_26638), Value(z_26621)}; call(PX_26613, undefined, t52390, uint32_t(2)); }), ({ const Value t52391[] = {f3101(X_26638, world_26615), Value(z_26621)}; call(PY_26614, undefined, t52391, uint32_t(2)); })}; invoke(t52388, NM(147), SITE(32926), t52389, uint32_t(2)); }); });
}
} }
(void)({ const Value t52394 = ({ const Value t52392 = K_26610; ({ const Value t52393[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_26626))}; invoke(t52392, NM(198), SITE(32927), t52393, uint32_t(2)); }); }); set(c2_26612, NM(140), t52394, SITE(32928)); t52394; });
(void)({ const double t52395 = 2.6; set(c2_26612, NM(144), Value(t52395), SITE(32929)); t52395; });
(void)({ const Value t52396 = c2_26612; invoke(t52396, NM(145), SITE(32930), nullptr, uint32_t(0)); });
(void)({ const Value t52399 = ({ const Value t52397 = K_26610; ({ const Value t52398[] = {tone3_26622, Value((0.22 * calm2_26626))}; invoke(t52397, NM(198), SITE(32931), t52398, uint32_t(2)); }); }); set(c2_26612, NM(140), t52399, SITE(32932)); t52399; });
(void)({ const double t52400 = 0.8; set(c2_26612, NM(144), Value(t52400), SITE(32933)); t52400; });
(void)({ const Value t52401 = c2_26612; invoke(t52401, NM(145), SITE(32934), nullptr, uint32_t(0)); });
}
}
{ double X_26639 = (std::ceil((a2_26619 / 96.0)) * 96.0);
for (; (X_26639 < b_26620); (void)(X_26639 = (X_26639 + 96.0))) {
{
if ((!f3102((X_26639 - 4.0), t_26611) || !f3102((X_26639 + 4.0), t_26611))) {
continue;
}
double m3_26640 = ({ Value t52403 = get(K_26610, NM(166), SITE(32935)); (num(t52403) / num(add(Value(z_26621), get(K_26610, NM(257), SITE(32936))))); }); Value Q_26641 = ({ const Value t52404[] = {K_26610, ({ const Value t52405[] = {Value(X_26639), Value(z_26621)}; call(PX_26613, undefined, t52405, uint32_t(2)); }), ({ const Value t52406[] = {f3101(X_26639, world_26615), Value(z_26621)}; call(PY_26614, undefined, t52406, uint32_t(2)); }), Value(m3_26640), ({ const Value t52407 = K_26610; ({ const Value t52408[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t52407, NM(198), SITE(32937), t52408, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t52404, uint32_t(5)); });
(void)({ const Value t52409 = Q_26641; ({ const Value t52410[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t52411 = K_26610; ({ const Value t52412[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t52411, NM(198), SITE(32938), t52412, uint32_t(1)); }); })}; invoke(t52409, NM(212), SITE(32939), t52410, uint32_t(5)); }); });
(void)({ const Value t52413 = Q_26641; ({ const Value t52414[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t52415 = K_26610; ({ const Value t52416[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t52415, NM(198), SITE(32940), t52416, uint32_t(2)); }); })}; invoke(t52413, NM(212), SITE(32941), t52414, uint32_t(5)); }); });
(void)({ const Value t52417[] = {K_26610, ({ const Value t52418 = Q_26641; ({ const Value t52419[] = {Value(0.0)}; invoke(t52418, NM(90), SITE(32942), t52419, uint32_t(1)); }); }), ({ const Value t52420 = Q_26641; ({ const Value t52421[] = {Value(2.4)}; invoke(t52420, NM(207), SITE(32943), t52421, uint32_t(1)); }); }), Value((3.4 * m3_26640)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_2079, undefined, t52417, uint32_t(6)); });
(void)({ const Value t52422 = Q_26641; ({ const Value t52423[] = {({ const Value t52425 = Value((({ double t52424 = X_26639; (t52424 - num(get(t_26611, NM(64), SITE(32944)))); }) / 1000.0)); ({ const Value t52426[] = {Value(1.0)}; invoke(t52425, NM(157), SITE(32945), t52426, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t52427 = K_26610; ({ const Value t52428[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t52427, NM(198), SITE(32946), t52428, uint32_t(2)); }); })}; invoke(t52422, NM(60), SITE(32947), t52423, uint32_t(5)); }); });
}
} }
(void)({ L2_26618; undefined; });
return undefined;
}
// G15 87964
Value f3181(Value X2_27247, Value K_27234) { 
return ({ const Value t53625 = get(K_27234, NM(101), SITE(33749)); ({ const Value t53626[] = {X2_27247}; invoke(t53625, NM(344), SITE(33750), t53626, uint32_t(1)); }); });
}
// lattice 89590
Value f3262(Value P14_27843, Value x_27844, double w0_27845, double w1_27846, Value h4_27847, double n3_27848) { 
Value l_27849 = listed({listed({listed({Value((num(x_27844) - w0_27845)), Value(0.0)}), listed({Value((num(x_27844) - w1_27846)), h4_27847})}), listed({listed({add(x_27844, Value(w0_27845)), Value(0.0)}), listed({add(x_27844, Value(w1_27846)), h4_27847})})});
{ double i_27850 = 0.0;
for (; (i_27850 < n3_27848); (i_27850 = (i_27850 + 1.0))) {
{
double a2_27851 = ((num(h4_27847) * i_27850) / n3_27848); double b_27852 = ((num(h4_27847) * (i_27850 + 1.0)) / n3_27848);
(void)({ const Value t55009 = l_27849; ({ const Value t55010[] = {listed({listed({Value((num(x_27844) - num(f3263(a2_27851, w0_27845, w1_27846, h4_27847)))), Value(a2_27851)}), listed({add(x_27844, f3263(b_27852, w0_27845, w1_27846, h4_27847)), Value(b_27852)})}), listed({listed({add(x_27844, f3263(a2_27851, w0_27845, w1_27846, h4_27847)), Value(a2_27851)}), listed({Value((num(x_27844) - num(f3263(b_27852, w0_27845, w1_27846, h4_27847)))), Value(b_27852)})}), listed({listed({Value((num(x_27844) - num(f3263(b_27852, w0_27845, w1_27846, h4_27847)))), Value(b_27852)}), listed({add(x_27844, f3263(b_27852, w0_27845, w1_27846, h4_27847)), Value(b_27852)})})}; invoke(t55009, NM(5), SITE(34601), t55010, uint32_t(3)); }); });
}
} }
return l_27849;
}
// plazaCell 92341
Value f3418(Value K_29010, Value P14_29011, Value r_29012, Value i_29013, Value G15_29014, Value X_29015, Value l_29016) { Globals& G = *now_; 
double n3_29017 = ((std::fabs(num(i_29013)) * 4.0) + 11.0); Value f3_29018 = ({ const Value t57718[] = {K_29010}; call(G.near6_2075, undefined, t57718, uint32_t(1)); }); Value u_29019 = ({ const Value t57719[] = {Value(1.0)}; call(r_29012, undefined, t57719, uint32_t(1)); });
if (less(u_29019, Value(0.56), 0)) {
{
(void)({ const Value t57720[] = {K_29010, P14_29011, Value(0.4), Value(({ double t57722 = (num(G15_29014) - 3.0); (t57722 - (6.0 * num(({ const Value t57721[] = {Value(2.0)}; call(r_29012, undefined, t57721, uint32_t(1)); })))); })), Value(n3_29017), X_29015, Value((6.0 + double(i32((num(({ const Value t57723[] = {Value(3.0)}; call(r_29012, undefined, t57723, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_2880, undefined, t57720, uint32_t(7)); });
return undefined;
}
}
if (less(u_29019, Value(0.72), 0)) {
{
(void)({ const Value t57724[] = {K_29010, X_29015, G15_29014, Value(function(w3419, "", 0, {K_29010, P14_29011, G15_29014, Value(n3_29017), X_29015, r_29012}, 2)), Value(function(w3420, "", 0, {K_29010, P14_29011, G15_29014, Value(n3_29017), X_29015, r_29012}, 2))}; call(G.pair_2882, undefined, t57724, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t57725 = P14_29011; ({ const Value t57726[] = {Value(0.0), Value(0.0), G15_29014, Value(0.35), ({ const Value t57727[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_29018, undefined, t57727, uint32_t(1)); })}; invoke(t57725, NM(212), SITE(36010), t57726, uint32_t(5)); }); });
{ double e_29020 = 0.0;
for (; (e_29020 < 4.0); (e_29020 = (e_29020 + 1.0))) {
(void)({ const Value t57729[] = {K_29010, P14_29011, Value((3.0 + ((e_29020 * num(G15_29014)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t57730[] = {Value(n3_29017), Value(e_29020)}; call(G.hash_29, undefined, t57730, uint32_t(2)); }))))), (truthy(double(i32(e_29020) & i32(1.0))) ? TX(2244) : TX(2245)), ({ const Value t57731[] = {Value((n3_29017 + e_29020)), Value(6.0)}; call(G.mod2_2855, undefined, t57731, uint32_t(2)); })}; call(G.grow2_2842, undefined, t57729, uint32_t(6)); });
} }
if (less(u_29019, Value(0.86), 0)) {
{
(void)({ const Value t57732 = P14_29011; ({ const Value t57733[] = {listed({listed({Value((num(G15_29014) * 0.4)), Value(0.35)}), listed({Value((num(G15_29014) * 0.44)), Value(4.8)}), listed({Value((num(G15_29014) * 0.5)), Value(5.4)}), listed({Value((num(G15_29014) * 0.53)), Value(3.0)}), listed({Value((num(G15_29014) * 0.6)), Value(4.0)}), listed({Value((num(G15_29014) * 0.56)), Value(0.35)})}), ({ const Value t57734[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_29018, undefined, t57734, uint32_t(1)); })}; invoke(t57732, NM(211), SITE(36011), t57733, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t57735 = P14_29011; ({ const Value t57736[] = {Value((num(G15_29014) * 0.3)), Value(0.35), Value((num(G15_29014) * 0.4)), Value(0.5), ({ const Value t57737[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_29018, undefined, t57737, uint32_t(1)); })}; invoke(t57735, NM(212), SITE(36012), t57736, uint32_t(5)); }); });
{ double e_29021 = 0.0;
for (; (e_29021 < 7.0); (e_29021 = (e_29021 + 1.0))) {
{
double x_29022 = (num(G15_29014) * (0.33 + (0.055 * e_29021))); double k_29023 = (1.4 + (1.1 * Jpow(std::sin(({ double t57739 = (num(get(K_29010, NM(105), SITE(36013))) * 0.7); (t57739 + (e_29021 * 0.9)); })), 2.0)));
(void)({ const Value t57740 = P14_29011; ({ const Value t57741[] = {listed({listed({listed({Value(x_29022), Value(0.8)}), listed({Value(x_29022), Value((0.8 + k_29023))})})}), ({ const Value t57742 = K_29010; ({ const Value t57743[] = {({ const Value t57744 = K_29010; ({ const Value t57745[] = {get(get(K_29010, NM(154), SITE(36014)), NM(246), SITE(36015)), G.WHITE23_2781, Value(0.6)}; invoke(t57744, NM(199), SITE(36016), t57745, uint32_t(3)); }); }), Value(0.7)}; invoke(t57742, NM(198), SITE(36017), t57743, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_29011, NM(200), SITE(36018))))))}; invoke(t57740, NM(213), SITE(36019), t57741, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3418(const Call& c) { (void)c;  return Value(f3418(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// rows2 97567
Value f3581(Value sc_30248, Value X_30249, Value z_30250, Value n3_30251, Value side7_30252) { Globals& G = *now_; 
Value w_30253 = get(sc_30248, NM(30), SITE(37569)); Value id_30254 = get(get(w_30253, NM(63), SITE(37570)), NM(1), SITE(37571)); Value sd_30255 = get(w_30253, NM(86), SITE(37572)); double o_30256 = (less(side7_30252, Value(0.0), 1) ? 700000.0 : 0.0); Value Q_30257 = element(G.Z4_3042, n3_30251);
if ((((!equal(id_30254, TX(643)) && !equal(id_30254, TX(60))) || less(Q_30257, Value(3600.0), 1)) || less(Q_30257, Value(68.0), 0))) {
return null;
}
if (equal(id_30254, TX(643))) {
{
if (less(Q_30257, Value(900.0), 1)) {
return null;
}
Value a2_30261 = ({ const Value t60866 = w_30253; ({ const Value t60867[] = {X_30249, Value(function(w3582, "", 1, {}, 2))}; invoke(t60866, NM(274), SITE(37573), t60867, uint32_t(2)); }); });
if ((less(a2_30261, Value(0.5), 0) || less(({ const Value t60868[] = {({ Value t60871 = ({ const Value t60869[] = {sd_30255, add(Value(3500.0), n3_30251), Value(({ Value t60870 = add(X_30249, Value(o_30256)); (num(t60870) / (90.0 + (num(Q_30257) * 0.5))); }))}; call(G.noise_30, undefined, t60869, uint32_t(3)); }); add(t60871, Value((num(a2_30261) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_28, undefined, t60868, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_30262 = get(sc_30248, NM(308), SITE(37574)); double f3_30263 = ({ Value t60874 = ({ const Value t60872[] = {d_30262, Value(104.0), Value(114.0)}; call(G.ease_28, undefined, t60872, uint32_t(3)); }); (num(t60874) * (1.0 - num(({ const Value t60873[] = {d_30262, Value(124.0), Value(136.0)}; call(G.ease_28, undefined, t60873, uint32_t(3)); })))); });
return made(SHAPE(564), {f699(({ const Value t60875[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_30263))}; call(G.mixc4_3044, undefined, t60875, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q_30257) / 90.0)))});
}
}
if (less(({ const Value t60876 = w_30253; ({ const Value t60877[] = {X_30249, Value(function(w3583, "", 1, {}, 2))}; invoke(t60876, NM(274), SITE(37575), t60877, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_30258 = less(({ const Value t60878 = w_30253; ({ const Value t60879[] = {X_30249, Value(function(w3584, "", 1, {}, 2))}; invoke(t60878, NM(274), SITE(37576), t60879, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t60880[] = {sd_30255, Value(1950.0), Value(({ double t60882 = ({ Value t60881 = add(X_30249, Value(o_30256)); (num(t60881) / num(add(Value(700.0), Q_30257))); }); (t60882 + (num(n3_30251) * 1.7)); }))}; call(G.noise_30, undefined, t60880, uint32_t(3)); }), Value((tea2_30258 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_30259 = (tea2_30258 ? TX(1969) : element(f2616(get(sc_30248, NM(308), SITE(37577)), Value(1.0)), 0.0)); Value c2_30260 = (equal(k_30259, TX(1969)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_30259, TX(47)) || equal(k_30259, TX(13))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_30259, TX(20)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_30259, TX(1967)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(565), {c2_30260, Value(1.0), Value((num(element(G.RISE3_3049, Q_30257)) * (tea2_30258 ? 0.62 : 1.0))), Value(1.0)});
}
// ro 97908
Value f3619(Value p_30547) { 
return add(get(p_30547, NM(1650), SITE(37790)), Value(1.15));
}
Value w3619(const Call& c) { (void)c;  return Value(f3619(c[0])); }
// strip4 97910
Value f3621(Value o0_30553, double h0_30554, Value o1_30555, double h1_30556, Value c2_30557, double k_30558, Value L2_30521, Value p_30550, Value q2_30551, Value out8_30522) { if (missing(k_30558)) k_30558 = 3.0; 
return ({ const Value t61278 = L2_30521; ({ const Value t61279[] = {f3617(p_30550, ({ const Value t61280[] = {p_30550}; call(o0_30553, undefined, t61280, uint32_t(1)); }), h0_30554, out8_30522), f3617(q2_30551, ({ const Value t61281[] = {q2_30551}; call(o0_30553, undefined, t61281, uint32_t(1)); }), h0_30554, out8_30522), f3617(q2_30551, ({ const Value t61282[] = {q2_30551}; call(o1_30555, undefined, t61282, uint32_t(1)); }), h1_30556, out8_30522), f3617(p_30550, ({ const Value t61283[] = {p_30550}; call(o1_30555, undefined, t61283, uint32_t(1)); }), h1_30556, out8_30522), c2_30557, Value(k_30558)}; invoke(t61278, NM(1605), SITE(37792), t61279, uint32_t(6)); }); });
}
// function 99784
Value w3711(const Call& c) { (void)c;   const Value q2_31143 = c.fn->held_()[0]; const Value L2_31141 = c.fn->held_()[1]; const Value out8_31140 = c.fn->held_()[2];  Value i_31174 = c[0]; Value X_31175 = c[1]; Value h4_31176 = c[2]; 
if (({ Value t62184 = ({ const Value t62183[] = {Value(0.0)}; call(h4_31176, undefined, t62183, uint32_t(1)); }); less(t62184, Value((equal(q2_31143, TX(16)) ? 0.75 : 0.2)), 0); })) {
{
Value o_31177 = ({ Value t62186 = add(L2_31141, Value(1.0)); add(t62186, Value((7.0 * num(({ const Value t62185[] = {Value(1.0)}; call(h4_31176, undefined, t62185, uint32_t(1)); }))))); }); Value l_31178 = Value(array());
{ double k_31179 = 0.0;
for (; (k_31179 < 4.0); (k_31179 = (k_31179 + 1.0))) {
(void)({ const Value t62188 = l_31178; ({ const Value t62189[] = {listed({add(X_31175, Value(({ double t62191 = k_31179; (t62191 * (1.0 + (2.0 * num(({ const Value t62190[] = {Value(2.0)}; call(h4_31176, undefined, t62190, uint32_t(1)); }))))); }))), add(o_31177, Value(((num(({ const Value t62192[] = {Value(3.0), Value(k_31179)}; call(h4_31176, undefined, t62192, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t62188, NM(5), SITE(38245), t62189, uint32_t(1)); }); });
} }
(void)({ const Value t62193 = out8_31140; ({ const Value t62194[] = {made(SHAPE(577), {l_31178, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t62193, NM(5), SITE(38246), t62194, uint32_t(1)); }); });
}
}
if (({ Value t62196 = ({ const Value t62195[] = {Value(4.0)}; call(h4_31176, undefined, t62195, uint32_t(1)); }); less(t62196, Value((equal(q2_31143, TX(16)) ? 0.22 : 0.3)), 0); })) {
{
Value o_31180 = ({ Value t62198 = add(L2_31141, Value(0.4)); add(t62198, Value((6.4 * num(({ const Value t62197[] = {Value(5.0)}; call(h4_31176, undefined, t62197, uint32_t(1)); }))))); }); double v_31181 = (less(({ const Value t62199[] = {Value(6.0)}; call(h4_31176, undefined, t62199, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_31182 = (1.2 + (1.8 * num(({ const Value t62200[] = {Value(7.0)}; call(h4_31176, undefined, t62200, uint32_t(1)); })))); double k_31183 = (2.0 + (5.0 * num(({ const Value t62201[] = {Value(8.0)}; call(h4_31176, undefined, t62201, uint32_t(1)); }))));
(void)({ const Value t62202 = out8_31140; ({ const Value t62203[] = {made(SHAPE(576), {listed({listed({X_31175, o_31180}), listed({add(X_31175, Value(k_31183)), o_31180}), listed({add(X_31175, Value(k_31183)), add(o_31180, Value(w_31182))}), listed({X_31175, add(o_31180, Value(w_31182))})}), listed({Value(v_31181), Value(v_31181), Value(v_31181)})})}; invoke(t62202, NM(5), SITE(38247), t62203, uint32_t(1)); }); });
}
}
return undefined;
}
// dim10 103534
Value f3976(Value c2_32741, double f3_32742) { 
return listed({Value((num(element(c2_32741, 0.0)) * f3_32742)), Value((num(element(c2_32741, 1.0)) * f3_32742)), Value((num(element(c2_32741, 2.0)) * f3_32742))});
}
// P14 103897
Value f4003(Value o_32977, Value g_32978, Value w_32975) { 
return listed({({ Value t65441 = element(o_32977, 0.0); add(t65441, Value((num(element(w_32975, 0.0)) * num(g_32978)))); }), element(o_32977, 1.0), ({ Value t65442 = element(o_32977, 2.0); add(t65442, Value((num(element(w_32975, 2.0)) * num(g_32978)))); })});
}
// w 103942
double f4012(double y_33013) { 
return (3.4 - ((2.7 * y_33013) / 30.0));
}
// tokyo 104022
Value f4020(Value sc_33067, Value L2_33068, Value at14_33069, Value out8_33070) { Globals& G = *now_; 
Value w_33071 = get(sc_33067, NM(30), SITE(40777)); Value S03_33072 = get(out8_33070, NM(64), SITE(40778)); Value S110_33073 = add(S03_33072, get(out8_33070, NM(11), SITE(40779))); Value V3_33074 = Value(array());
for (Walk t65560(f23(w_33071, S03_33072, S110_33073)); t65560.next();) { Value q2_33075 = t65560.now();
{
if (equal(get(q2_33075, NM(70), SITE(40780)), TX(2191))) {
(void)f4021(sc_33067, L2_33068, at14_33069, out8_33070, q2_33075, V3_33074);
} else {
if (equal(get(q2_33075, NM(70), SITE(40781)), TX(308))) {
(void)f4028(sc_33067, L2_33068, at14_33069, out8_33070, q2_33075);
} else {
if (truthy(({ const Value t65561 = listed({TX(2193), TX(1890), TX(2192)}); ({ const Value t65562[] = {get(q2_33075, NM(70), SITE(40782))}; invoke(t65561, NM(249), SITE(40783), t65562, uint32_t(1)); }); }))) {
(void)f4039(sc_33067, L2_33068, at14_33069, out8_33070, q2_33075, V3_33074);
}
}
}
}
}
(void)({ const Value t65563[] = {sc_33067, out8_33070, V3_33074}; call(G.hang_3326, undefined, t65563, uint32_t(3)); });
return undefined;
}
// O2 104138
double f4041(Value p_33206) { 
return ((-num(get(p_33206, NM(1646), SITE(40895)))) - 3.2);
}
// function 104226
Value w4055(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_33250 = c.fn->held_()[0]; const Value a2_33279 = c.fn->held_()[1]; const double z_33259 = num(c.fn->held_()[2]);  Value v_33291 = c[0]; 
return Value((num(v_33291) * (0.92 + (0.16 * num(({ const Value t65863[] = {sd_33250, Value(1620.0), Value(Jround((num(get(a2_33279, NM(64), SITE(40985))) / 10.0))), Value(z_33259)}; call(G.hash_29, undefined, t65863, uint32_t(4)); }))))));
}
// wetland 104249
Value f4057(Value sc_33294, Value L2_33295, Value P14_33296, Value at14_33297, Value out8_33298, Value fine_33299, Value free4_33300) { Globals& G = *now_; 
Value w_33301 = get(sc_33294, NM(30), SITE(40986)); Value sd_33302 = get(w_33301, NM(86), SITE(40987)); Value S03_33303 = get(out8_33298, NM(64), SITE(40988)); Value S110_33304 = add(S03_33303, get(out8_33298, NM(11), SITE(40989)));

for (Keys t65864(G.STRIP3_3346); t65864.next();) { Value k_33351 = t65864.now();
if (f4065(k_33351, S03_33303, S110_33304, w_33301)) {
{
const Value t65865 = listOf(element(G.STRIP3_3346, k_33351)); Value z0_33352 = element(t65865, 0.0); Value z1_33353 = element(t65865, 1.0); Value near13_33354 = element(t65865, 2.0); Value far6_33355 = element(t65865, 3.0);
{ double i_33361 = 0.0;
for (; ({ double t65867 = (i_33361 + 1.0); less(Value(t65867), lengthOf(P14_33296, SITE(40990)), 0); }); (i_33361 = (i_33361 + 1.0))) {
{
Value a2_33362 = element(P14_33296, i_33361); Value b_33363 = element(P14_33296, (i_33361 + 1.0));
if (truthy(({ const Value t65869 = ({ const bool t65868 = (less(f4063(get(a2_33362, NM(64), SITE(40991)), k_33351, w_33301), Value(0.6), 0) || less(f4063(get(b_33363, NM(64), SITE(40992)), k_33351, w_33301), Value(0.6), 0)); t65868 ? Value(t65868) : get(a2_33362, NM(1733), SITE(40993)); }); truthy(t65869) ? t65869 : get(b_33363, NM(1733), SITE(40994)); }))) {
continue;
}
Value m3_33364 = ({ const Value t65870[] = {z0_33352, z1_33353, Value(0.55)}; call(G.mix_26, undefined, t65870, uint32_t(3)); }); Value mid6_33366 = ({ const Value t65871 = near13_33354; ({ const Value t65872[] = {Value(function(w4071, "", 2, {far6_33355}, 2))}; invoke(t65871, NM(41), SITE(40995), t65872, uint32_t(1)); }); });
(void)({ const Value t65873 = L2_33295; ({ const Value t65874[] = {f4070(a2_33362, z0_33352, at14_33297, sc_33294), f4070(b_33363, z0_33352, at14_33297, sc_33294), f4070(b_33363, m3_33364, at14_33297, sc_33294), f4070(a2_33362, m3_33364, at14_33297, sc_33294), near13_33354, Value(1.0), f4069(a2_33362, z0_33352, S03_33303), f4069(b_33363, z0_33352, S03_33303), f4069(b_33363, m3_33364, S03_33303), f4069(a2_33362, m3_33364, S03_33303), mid6_33366}; invoke(t65873, NM(1605), SITE(40996), t65874, uint32_t(11)); }); });
(void)({ const Value t65875 = L2_33295; ({ const Value t65876[] = {f4070(a2_33362, m3_33364, at14_33297, sc_33294), f4070(b_33363, m3_33364, at14_33297, sc_33294), f4070(b_33363, z1_33353, at14_33297, sc_33294), f4070(a2_33362, z1_33353, at14_33297, sc_33294), mid6_33366, Value(1.0), f4069(a2_33362, m3_33364, S03_33303), f4069(b_33363, m3_33364, S03_33303), f4069(b_33363, z1_33353, S03_33303), f4069(a2_33362, z1_33353, S03_33303), far6_33355}; invoke(t65875, NM(1605), SITE(40997), t65876, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_33309 = ({ const Value t65877 = sc_33294; ({ const Value t65878[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t65877, NM(253), SITE(40998), t65878, uint32_t(1)); }); });
if (truthy(fine_33299)) {
{
for (Keys t65879(G.POOLS2_3347); t65879.next();) { Value k_33400 = t65879.now();
if (f4065(k_33400, S03_33303, S110_33304, w_33301)) {
for (Walk t65880(listed({Value((-1.0)), Value(1.0)})); t65880.next();) { Value side7_33401 = t65880.now();
for (Keys t65881(element(G.POOLS2_3347, k_33400)); t65881.next();) { Value key7_33402 = t65881.now();
{
double z_33403 = num(key7_33402); Value G15_33404 = element(element(G.POOLS2_3347, k_33400), z_33403); Value n3_33405 = ({ const Value t65882[] = {Value(z_33403)}; call(G.rowOf2_3046, undefined, t65882, uint32_t(1)); }); bool swamp2_33406 = equal(k_33400, TX(2044));
{ double i_33407 = (std::floor((num(S03_33303) / num(G15_33404))) - 1.0);
for (; less(Value((i_33407 * num(G15_33404))), S110_33304, 0); (i_33407 = (i_33407 + 1.0))) {
{
double j_33408 = ({ double t65884 = i_33407; (t65884 + (less(side7_33401, Value(0.0), 1) ? G.OTHER2_3349 : 0.0)); });
if (less(f4076(0.0, sd_33302, swamp2_33406, n3_33405, j_33408), Value((swamp2_33406 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_33410 = (num(({ double t65885 = i_33407; add(Value(t65885), f4076(1.0, sd_33302, swamp2_33406, n3_33405, j_33408)); })) * num(G15_33404));
if ((((less(Value(X_33410), S03_33303, 0) || less(Value(X_33410), S110_33304, 3)) || less(f4063(Value(X_33410), k_33400, w_33301), Value((swamp2_33406 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t65886[] = {Value(X_33410), Value(30.0)}; call(free4_33300, undefined, t65886, uint32_t(2)); })))) {
continue;
}
double wide4_33411 = (num(G15_33404) * (swamp2_33406 ? (0.4 + (0.4 * num(f4076(2.0, sd_33302, swamp2_33406, n3_33405, j_33408)))) : (0.22 + (0.3 * num(f4076(2.0, sd_33302, swamp2_33406, n3_33405, j_33408)))))); double v_33412 = (z_33403 * (swamp2_33406 ? (0.97 - (0.14 * num(f4076(3.0, sd_33302, swamp2_33406, n3_33405, j_33408)))) : (0.9 - (0.1 * num(f4076(3.0, sd_33302, swamp2_33406, n3_33405, j_33408)))))); Value s2_33413 = f4066(X_33410, Value(v_33412), side7_33401, sc_33294, out8_33298);
if ((({ double t65888 = std::fabs(num(({ const Value t65887[] = {get(s2_33413, NM(584), SITE(40999)), Value((num(side7_33401) * num(get(s2_33413, NM(94), SITE(41000)))))}; call(G.bow2_3027, undefined, t65887, uint32_t(2)); }))); (t65888 < (num(get(s2_33413, NM(94), SITE(41001))) * 0.7)); }) || less(get(s2_33413, NM(167), SITE(41002)), Value(1.5), 0))) {
continue;
}
(void)f4072(X_33410, v_33412, side7_33401, wide4_33411, Jmin((z_33403 * 0.085), (wide4_33411 * 0.7)), (swamp2_33406 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_33309, L2_33295, sc_33294, out8_33298);
}
} }
}
}
}
}
}
}
}
if (f4065(TX(2030), S03_33303, S110_33304, w_33301)) {
for (Walk t65889(listed({Value((-1.0)), Value(1.0)})); t65889.next();) { Value side7_33415 = t65889.now();
for (Keys t65890(G.DOME2_3348); t65890.next();) { Value key7_33416 = t65890.now();
{
double z_33417 = num(key7_33416); Value G15_33418 = element(G.DOME2_3348, z_33417); Value n3_33419 = ({ const Value t65891[] = {Value(z_33417)}; call(G.rowOf2_3046, undefined, t65891, uint32_t(1)); });
{ double i_33420 = (std::floor((num(S03_33303) / num(G15_33418))) - 1.0);
for (; less(Value((i_33420 * num(G15_33418))), S110_33304, 0); (i_33420 = (i_33420 + 1.0))) {
{
double j_33421 = ({ double t65893 = i_33420; (t65893 + (less(side7_33415, Value(0.0), 1) ? G.OTHER2_3349 : 0.0)); });
if (less(f4077(0.0, sd_33302, n3_33419, j_33421), Value(0.52), 1)) {
continue;
}
double X_33423 = (num(({ double t65894 = i_33420; add(Value(t65894), f4077(1.0, sd_33302, n3_33419, j_33421)); })) * num(G15_33418));
if (((less(Value(X_33423), S03_33303, 0) || less(Value(X_33423), S110_33304, 3)) || less(f4063(Value(X_33423), TX(2030), w_33301), Value(0.5), 0))) {
continue;
}
Value s2_33424 = f4066(X_33423, Value(z_33417), side7_33415, sc_33294, out8_33298);
if (({ double t65896 = std::fabs(num(({ const Value t65895[] = {get(s2_33424, NM(584), SITE(41003)), Value((num(side7_33415) * num(get(s2_33424, NM(94), SITE(41004)))))}; call(G.bow2_3027, undefined, t65895, uint32_t(2)); }))); (t65896 < (num(get(s2_33424, NM(94), SITE(41005))) * 0.7)); })) {
continue;
}
(void)({ double t65897 = (num(G15_33418) * (0.16 + (0.26 * num(f4077(2.0, sd_33302, n3_33419, j_33421))))); double t65898 = ((z_33417 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4077(3.0, sd_33302, n3_33419, j_33421))))); f4058(X_33423, z_33417, side7_33415, t65897, t65898, add(Value((j_33421 * 7.0)), n3_33419), sc_33294, L2_33295, out8_33298); });
}
} }
}
}
}
}
if (truthy(({ const Value t65899 = fine_33299; !truthy(t65899) ? t65899 : Value(f4065(TX(2047), S03_33303, S110_33304, w_33301)); }))) {
for (Walk t65900(listed({Value((-1.0)), Value(1.0)})); t65900.next();) { Value side7_33426 = t65900.now();
for (Walk t65901(listed({Value(68.0), Value(150.0)})); t65901.next();) { Value z_33427 = t65901.now();
{
Value n3_33428 = ({ const Value t65902[] = {z_33427}; call(G.rowOf2_3046, undefined, t65902, uint32_t(1)); }); double D9_33429 = 5.0;
{ double X_33433 = (std::ceil((num(S03_33303) / D9_33429)) * D9_33429);
for (; less(Value(X_33433), S110_33304, 0); (void)(X_33433 = (X_33433 + D9_33429))) {
{
double q2_33434 = f4078(X_33433, side7_33426, sd_33302, n3_33428, free4_33300, sc_33294, z_33427, w_33301);
if (!truthy(q2_33434)) {
continue;
}
Value col_33435 = ({ const Value t65904 = sc_33294; ({ const Value t65905[] = {((q2_33434 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t65904, NM(253), SITE(41006), t65905, uint32_t(2)); }); }); Value a2_33436 = f4066(X_33433, z_33427, side7_33426, sc_33294, out8_33298); Value post2_33437 = ({ Obj* t65906 = object(2); copyInto(t65906, get(a2_33436, NM(584), SITE(41007))); t65906->put(NM(186), get(a2_33436, NM(167), SITE(41008))); Value{t65906}; });
(void)({ const Value t65907 = sc_33294; ({ const Value t65908[] = {L2_33295, post2_33437, at14_33297, Value((num(side7_33426) * num(get(a2_33436, NM(94), SITE(41009))))), Value(0.16), Value(1.5), Value(0.16), col_33435}; invoke(t65907, NM(861), SITE(41010), t65908, uint32_t(8)); }); });
if (!(f4078((X_33433 + D9_33429), side7_33426, sd_33302, n3_33428, free4_33300, sc_33294, z_33427, w_33301) == q2_33434)) {
continue;
}
Value b_33438 = f4066((X_33433 + D9_33429), z_33427, side7_33426, sc_33294, out8_33298);
for (Walk t65909((less(z_33427, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t65909.next();) { Value h4_33439 = t65909.now();
(void)({ const Value t65910 = L2_33295; ({ const Value t65911[] = {({ const Value t65912 = a2_33436; ({ const Value t65913[] = {Value((num(add(get(a2_33436, NM(167), SITE(41011)), h4_33439)) - 0.08))}; invoke(t65912, NM(599), SITE(41012), t65913, uint32_t(1)); }); }), ({ const Value t65914 = b_33438; ({ const Value t65915[] = {Value((num(add(get(b_33438, NM(167), SITE(41013)), h4_33439)) - 0.08))}; invoke(t65914, NM(599), SITE(41014), t65915, uint32_t(1)); }); }), ({ const Value t65916 = b_33438; ({ const Value t65917[] = {add(add(get(b_33438, NM(167), SITE(41015)), h4_33439), Value(0.08))}; invoke(t65916, NM(599), SITE(41016), t65917, uint32_t(1)); }); }), ({ const Value t65918 = a2_33436; ({ const Value t65919[] = {add(add(get(a2_33436, NM(167), SITE(41017)), h4_33439), Value(0.08))}; invoke(t65918, NM(599), SITE(41018), t65919, uint32_t(1)); }); }), ({ const Value t65920 = col_33435; ({ const Value t65921[] = {Value(function(w4079, "", 1, {}, 2))}; invoke(t65920, NM(41), SITE(41019), t65921, uint32_t(1)); }); }), Value(3.0)}; invoke(t65910, NM(1605), SITE(41020), t65911, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 104274
Value w4074(const Call& c) { Globals& G = *now_; (void)c;   const Value k_33390 = c.fn->held_()[0]; const Value mid6_33381 = c.fn->held_()[1]; const double at0_33383 = num(c.fn->held_()[2]); const Value side7_33373 = c.fn->held_()[3]; const double z_33372 = num(c.fn->held_()[4]);  const Value t65997 = listOf(c[0]); Value p_33394 = element(t65997, 0.0); Value u_33395 = element(t65997, 1.0); Value v_33396 = element(t65997, 2.0); 
return listed({(equal(k_33390, Value(1.0)) ? p_33394 : ({ const Value t65998 = p_33394; ({ const Value t65999[] = {Value(function(w4075, "", 2, {mid6_33381, k_33390}, 2))}; invoke(t65998, NM(41), SITE(41052), t65999, uint32_t(1)); }); })), listed({({ const Value t66000[] = {Value(at0_33383), u_33395, k_33390}; call(G.mix_26, undefined, t66000, uint32_t(3)); }), ({ const Value t66001[] = {Value((num(side7_33373) * z_33372)), v_33396, k_33390}; call(G.mix_26, undefined, t66001, uint32_t(3)); })})});
}
// lug 110948
Value f4354(Value P14_34873, double x_34874, double r_34875, double w_34876, Value small9_34877) { Globals& G = *now_; 
Value d_34878 = ({ const Value t68592[] = {Value((x_34874 - (w_34876 / 2.0))), Value(0.0), Value((x_34874 + (w_34876 / 2.0))), Value((2.0 * r_34875)), Value((w_34876 * 0.22))}; call(G.bx_3413, undefined, t68592, uint32_t(5)); });
(void)({ const Value t68593 = P14_34873; ({ const Value t68594[] = {d_34878, TX(2468)}; invoke(t68593, NM(76), SITE(42315), t68594, uint32_t(2)); }); });
double n3_34879 = (truthy(small9_34877) ? 9.0 : 11.0);
{ double i_34880 = 0.0;
for (; (i_34880 < n3_34879); (i_34880 = (i_34880 + 1.0))) {
{
Value y_34881 = ({ const Value t68596[] = {Value(4.0), Value(((2.0 * r_34875) - 8.0)), Value((i_34880 / (n3_34879 - 1.0)))}; call(G.I_3411, undefined, t68596, uint32_t(3)); }); double k_34882 = (std::cos((((num(y_34881) / r_34875) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t68597 = P14_34873; ({ const Value t68598[] = {glue({TX(1625), Value(((x_34874 - (w_34876 / 2.0)) + 1.0)), TX(25), ({ const Value t68599[] = {Value((num(y_34881) - (k_34882 * 0.2)))}; call(G.N4_3410, undefined, t68599, uint32_t(1)); }), TX(2426), Value((x_34874 - 1.0)), TX(25), ({ const Value t68600[] = {add(y_34881, Value(k_34882))}; call(G.N4_3410, undefined, t68600, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t68597, NM(1753), SITE(42316), t68598, uint32_t(4)); }); });
(void)({ const Value t68601 = P14_34873; ({ const Value t68602[] = {glue({TX(1625), Value(((x_34874 + (w_34876 / 2.0)) - 1.0)), TX(25), ({ const Value t68603[] = {Value(((num(y_34881) - (k_34882 * 0.2)) + 3.0))}; call(G.N4_3410, undefined, t68603, uint32_t(1)); }), TX(2426), Value((x_34874 + 1.0)), TX(25), ({ const Value t68604[] = {add(add(y_34881, Value(k_34882)), Value(3.0))}; call(G.N4_3410, undefined, t68604, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t68601, NM(1753), SITE(42317), t68602, uint32_t(4)); }); });
}
} }
(void)({ const Value t68605 = P14_34873; ({ const Value t68606[] = {d_34878, Value(0.0), Value((2.0 * r_34875)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t68605, NM(1754), SITE(42318), t68606, uint32_t(4)); }); });
return undefined;
}
// put5 125472
Value f4398(double X2_35102, double z2_35103, Value o_35104, Value side7_35081, Value w_35064, Value out8_35069, double id_35097, double dir_35093) { Globals& G = *now_; 
double near13_35105 = (less(side7_35081, Value(0.0), 0) ? (z2_35103 - 30.0) : (((30.0 - num(({ const Value t69040[] = {({ const Value t69041 = w_35064; ({ const Value t69042[] = {Value(X2_35102)}; invoke(t69041, NM(98), SITE(42555), t69042, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t69040, uint32_t(1)); }))) + z2_35103) - 35.6));
(void)({ const Value t69043 = out8_35069; ({ const Value t69044[] = {({ Obj* t69045 = object(7); t69045->put(NM(90), Value(X2_35102)); t69045->put(NM(91), side7_35081); t69045->put(NM(88), Value(z2_35103)); t69045->put(NM(94), Value((num(side7_35081) * near13_35105))); t69045->put(NM(92), Value(id_35097)); t69045->put(NM(96), Value(dir_35093)); copyInto(t69045, o_35104); Value{t69045}; })}; invoke(t69043, NM(5), SITE(42556), t69044, uint32_t(1)); }); });
return undefined;
}
// clip 130303
Value w4418(const Call& c) { (void)c;   const Value q2_35196 = c.fn->held_()[0]; const Value near13_35198 = c.fn->held_()[1]; const double s2_35197 = num(c.fn->held_()[2]); const Value far6_35199 = c.fn->held_()[3];  Value c2_35211 = c[0]; Value kind3_35212 = c[1]; 
if (!truthy(get(q2_35196, NM(350), SITE(42613)))) {
(void)({ const Value t69159 = c2_35211; ({ const Value t69160[] = {f4414(kind3_35212, near13_35198, s2_35197, far6_35199)}; invoke(t69159, NM(262), SITE(42614), t69160, uint32_t(1)); }); });
}
return undefined;
}
// stride 131240
Value f4435(Value p_35356, Value amp_35357, Value run9_35358, Value o_35359) { Globals& G = *now_; 
double L2_35360 = ((truthy(run9_35358) ? G.RUNLONG_4006 : G.LONG5_4005) * num(amp_35357));
(void)({ const Value t69411 = (truthy(run9_35358) ? Value((0.855 - (0.03 * std::cos(({ double t69408 = ((num(p_35356) - 0.14) * 2.0); (t69408 * G.TAU61_3977); }))))) : ({ const Value t69409[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t69410 = ((num(p_35356) - 0.3) * 2.0); (t69410 * G.TAU61_3977); }))))), Value(Jmin(1.0, num(amp_35357)))}; call(G.mix13_3984, undefined, t69409, uint32_t(3)); })); put(o_35359, Value(0.0), t69411); t69411; });
{ double s2_35361 = 0.0;
for (; (s2_35361 < 2.0); (s2_35361 = (s2_35361 + 1.0))) {
{
Value c2_35362 = add(p_35356, Value((s2_35361 * 0.5))); double b_35363 = (3.0 + (s2_35361 * 3.0));
(void)f4433(c2_35362, Value(L2_35360), amp_35357, run9_35358);
(void)({ const Value t69413 = element(G._f_4017, 0.0); put(o_35359, Value(b_35363), t69413); t69413; });
(void)({ const Value t69414 = element(G._f_4017, 1.0); put(o_35359, Value((b_35363 + 1.0)), t69414); t69414; });
(void)({ const Value t69415 = element(G._f_4017, 2.0); put(o_35359, Value((b_35363 + 2.0)), t69415); t69415; });
double w_35364 = std::cos(({ Value t69416 = add(c2_35362, Value(0.53)); (num(t69416) * G.TAU61_3977); })); double ua_35365 = ({ double t69417 = (truthy(run9_35358) ? (5.0 + (34.0 * w_35364)) : ((-4.0) + ((17.0 * w_35364) * num(amp_35357)))); (t69417 * G.D5_3978); }); double el2_35366 = ({ double t69418 = (truthy(run9_35358) ? (88.0 + (14.0 * w_35364)) : (20.0 + ((11.0 * w_35364) * num(amp_35357)))); (t69418 * G.D5_3978); }); double h4_35367 = (9.0 + (s2_35361 * 2.0));
(void)({ const double t69420 = ({ double t69419 = (G.UA_3999 * std::sin(ua_35365)); (t69419 + (G.FA_4000 * std::sin((ua_35365 + el2_35366)))); }); put(o_35359, Value(h4_35367), Value(t69420)); t69420; });
(void)({ const double t69422 = ({ double t69421 = ((-G.UA_3999) * std::cos(ua_35365)); (t69421 - (G.FA_4000 * std::cos((ua_35365 + el2_35366)))); }); put(o_35359, Value((h4_35367 + 1.0)), Value(t69422)); t69422; });
}
} }
(void)({ const double t69424 = ({ double t69423 = (truthy(run9_35358) ? 12.0 : 2.5); (t69423 * G.D5_3978); }); put(o_35359, Value(1.0), Value(t69424)); t69424; });
(void)({ const double t69425 = 0.0; put(o_35359, Value(2.0), Value(t69425)); t69425; });
return undefined;
}
Value w4435(const Call& c) { (void)c;  return Value(f4435(c[0], c[1], c[2], c[3])); }
// next3 143365
Value f4578(Value c2_36183) { Globals& G = *now_; 
return ({ const Value t71085 = get(({ Value t71084 = G.KITS_163; element(t71084, get(get(c2_36183, NM(428), SITE(44063)), NM(117), SITE(44064))); }), NM(602), SITE(44065)); ({ const Value t71086[] = {Value(function(w4579, "", 1, {c2_36183}, 2))}; invoke(t71085, NM(332), SITE(44066), t71086, uint32_t(1)); }); });
}
// skyFor 145616
Value f4747(Value s2_36705, Value q2_36706) { Globals& G = *now_; 
Value a2_36708 = ({ Value t72702 = G.AWAY2_4508; element(t72702, get(q2_36706, NM(1430), SITE(45458))); }); const Value t72706 = listOf(({ const Value t72705 = ({ const Value t72704 = a2_36708; truthy(t72704) ? t72704 : ({ Value t72703 = G.HOURS4_4507; element(t72703, get(q2_36706, NM(9), SITE(45459))); }); }); truthy(t72705) ? t72705 : listed({Value(13.0), Value(1.0)}); })); Value h4_36709 = element(t72706, 0.0); Value step4_36710 = element(t72706, 1.0); Value x_36711 = f4748(1.0, s2_36705, q2_36706); Value lots_36712 = listed({listed({TX(3005), Value(0.36)}), listed({TX(3006), Value(0.28)}), listed({TX(3007), Value(0.14)}), listed({TX(3008), Value(0.12)}), listed({TX(3009), Value(0.1)})});
double k_36713 = 0.0; Value y_36714 = f4748(2.0, s2_36705, q2_36706);
while (((k_36713 < 4.0) && less((y_36714 = Value(({ Value t72707 = y_36714; (num(t72707) - num(element(element(lots_36712, k_36713), 1.0))); }))), Value(0.0), 1))) {
(k_36713 = (k_36713 + 1.0));
}
Value sky2_36715 = made(SHAPE(744), {({ const Value t72711 = ({ Value t72709; t72709 = ({ const Value t72710 = a2_36708; if (t72710.none()) goto L72708; element(t72710, 2.0); }); L72708: t72709; }); truthy(t72711) ? t72711 : element(element(lots_36712, k_36713), 0.0); }), ({ const Value t72712[] = {add(h4_36709, Value((0.8 * num(f4748(3.0, s2_36705, q2_36706)))))}; call(G.r2_4330, undefined, t72712, uint32_t(1)); }), step4_36710, TX(26)});
if ((equal(get(q2_36706, NM(9), SITE(45460)), TX(3010)) && equal(get(sky2_36715, NM(30), SITE(45461)), TX(3008)))) {
(void)({ const Value t72713 = TX(3005); set(sky2_36715, NM(30), t72713, SITE(45462)); t72713; });
}
if (truthy(({ const Value t72719 = ({ const bool t72716 = equal(get(q2_36706, NM(179), SITE(45463)), TX(3011)); t72716 ? Value(t72716) : ({ const Value t72714 = listed({TX(3010), TX(3012)}); ({ const Value t72715[] = {get(q2_36706, NM(9), SITE(45464))}; invoke(t72714, NM(249), SITE(45465), t72715, uint32_t(1)); }); }); }); truthy(t72719) ? t72719 : ({ const Value t72717 = listed({TX(11), TX(41)}); ({ const Value t72718[] = {get(q2_36706, NM(1430), SITE(45466))}; invoke(t72717, NM(249), SITE(45467), t72718, uint32_t(1)); }); }); }))) {
return sky2_36715;
}
if (equal(get(q2_36706, NM(9), SITE(45468)), TX(3013))) {
{
if (less(x_36711, Value(0.2), 0)) {
(void)({ const Value t72720 = TX(3014); set(sky2_36715, NM(83), t72720, SITE(45469)); t72720; });
}
return sky2_36715;
}
}
if (less(x_36711, Value(0.12), 0)) {
return ({ Obj* t72721 = object(5); copyInto(t72721, sky2_36715); t72721->put(NM(30), TX(3006)); t72721->put(NM(167), ({ const Value t72722[] = {Value((Jmax(num(h4_36709), 17.6) + (0.4 * num(f4748(4.0, s2_36705, q2_36706)))))}; call(G.r2_4330, undefined, t72722, uint32_t(1)); })); t72721->put(NM(376), Value(Jmin(num(step4_36710), 0.8))); t72721->put(NM(83), TX(3015)); Value{t72721}; });
}
if ((less(x_36711, Value(0.16), 0) && equal(get(q2_36706, NM(231), SITE(45470)), TX(3016)))) {
return ({ Obj* t72723 = object(3); copyInto(t72723, sky2_36715); t72723->put(NM(30), TX(3007)); t72723->put(NM(83), TX(3017)); Value{t72723}; });
}
return sky2_36715;
}
// settleIn 145956
Value f4793(Value s2_36853, Value res_36854) { Globals& G = *now_; 
Value e_36855 = get(s2_36853, NM(1934), SITE(46085));
(void)({ const Value t73294[] = {({ const Value t73295 = e_36855; !truthy(t73295) ? t73295 : Value(equal(get(e_36855, NM(1717), SITE(46086)), TX(501))); }), TX(3114)}; call(G.need2_4493, undefined, t73294, uint32_t(2)); });
(void)({ const Value t73296 = Value(array()); set(s2_36853, NM(1949), t73296, SITE(46087)); t73296; });
Value car3_36856 = ({ const Value t73297[] = {s2_36853}; call(G.carOf_4512, undefined, t73297, uint32_t(1)); }); Value start3_36857 = f4782(s2_36853, car3_36856); Value notes_36858 = Value(array()); Value me_36859 = made(SHAPE(720), {Value(({ const double t73298 = num(get(res_36854, NM(1449), SITE(46088))); truthy(t73298) ? t73298 : 0.0; })), (looseEqual(get(res_36854, NM(1954), SITE(46090)), null) ? null : Value(num(get(res_36854, NM(1954), SITE(46089))))), get(e_36855, NM(1956), SITE(46091))});
(void)({ const double t73299 = 0.0; set(e_36855, NM(1252), Value(t73299), SITE(46092)); t73299; });
(void)({ const Value t73300 = get(e_36855, NM(1839), SITE(46093)); ({ const Value t73301[] = {({ Obj* t73302 = object(3); copyInto(t73302, me_36859); t73302->put(NM(1907), ({ const Value t73303 = get(res_36854, NM(1907), SITE(46094)); !t73303.none() ? t73303 : null; })); t73302->put(NM(1000), get(e_36855, NM(1000), SITE(46095))); Value{t73302}; })}; invoke(t73300, NM(5), SITE(46096), t73301, uint32_t(1)); }); });
({ const Value t73304 = get(s2_36853, NM(1839), SITE(46097)); const Value t73306 = get(t73304, NM(1432), SITE(46098)); const double t73307 = (num(t73306) + 1.0); set(t73304, NM(1432), Value(t73307), SITE(46099)); t73307; });
({ const Value t73308 = car3_36856; const Value t73310 = get(t73308, NM(1432), SITE(46100)); const double t73311 = (num(t73310) + 1.0); set(t73308, NM(1432), Value(t73311), SITE(46101)); t73311; });
(void)({ const Value t73312[] = {car3_36856, Value(0.005)}; call(G.learn_4448, undefined, t73312, uint32_t(2)); });
if (truthy(get(car3_36856, NM(1859), SITE(46102)))) {
({ const Value t73313 = car3_36856; const Value t73315 = get(t73313, NM(1859), SITE(46103)); const double t73316 = (num(t73315) + 1.0); set(t73313, NM(1859), Value(t73316), SITE(46104)); t73316; });
}
bool race_36860 = equal(get(e_36855, NM(1000), SITE(46105)), TX(2819));
if (race_36860) {
(void)({ const bool t73317 = (!equal(get(e_36855, NM(1845), SITE(46106)), Value(false)) && equal(get(res_36854, NM(212), SITE(46107)), Value(2.0))); set(e_36855, NM(1845), Value(t73317), SITE(46108)); t73317; });
}
Value hurt_36861 = f4794(s2_36853, e_36855, car3_36856, res_36854, start3_36857, notes_36858);
if (!looseEqual(get(me_36859, NM(1954), SITE(46109)), null)) {
{
(void)({ const Value t73318 = get(car3_36856, NM(1839), SITE(46110)); ({ const Value t73319[] = {({ Obj* t73320 = object(7); t73320->put(NM(766), get(e_36855, NM(1320), SITE(46111))); t73320->put(NM(1954), ({ const Value t73321[] = {get(me_36859, NM(1954), SITE(46112))}; call(G.r3_4331, undefined, t73321, uint32_t(1)); })); t73320->put(NM(1449), ({ const Value t73322[] = {get(me_36859, NM(1449), SITE(46113))}; call(G.r3_4331, undefined, t73322, uint32_t(1)); })); t73320->put(NM(30), ({ const Value t73323[] = {s2_36853}; call(G.stamp2_4429, undefined, t73323, uint32_t(1)); })); t73320->put(NM(97), Value((truthy(get(hurt_36861, NM(884), SITE(46114))) ? 1.0 : 0.0))); t73320->put(NM(64), get(start3_36857, NM(179), SITE(46115))); copyInto(t73320, (truthy(({ const Value t73325[] = {e_36855}; call(G.groundOf_4424, undefined, t73325, uint32_t(1)); })) ? made(SHAPE(765), {({ const Value t73324[] = {e_36855}; call(G.groundOf_4424, undefined, t73324, uint32_t(1)); })}) : Value(object()))); Value{t73320}; })}; invoke(t73318, NM(5), SITE(46116), t73319, uint32_t(1)); }); });
if (less(lengthOf(get(car3_36856, NM(1839), SITE(46117)), SITE(46118)), Value(14.0), 1)) {
(void)({ const Value t73326 = get(car3_36856, NM(1839), SITE(46119)); invoke(t73326, NM(208), SITE(46120), nullptr, uint32_t(0)); });
}
if ((((!truthy(get(e_36855, NM(2006), SITE(46121))) && equal(get(e_36855, NM(1320), SITE(46122)), Value(2.0))) && !truthy(get(e_36855, NM(890), SITE(46123)))) && !truthy(({ const Value t73327[] = {e_36855}; call(G.groundOf_4424, undefined, t73327, uint32_t(1)); })))) {
(void)({ Value t73332 = get(s2_36853, NM(303), SITE(46127)); Value t73333 = get(car3_36856, NM(92), SITE(46128)); ({ const double t73331 = ({ Value t73330 = ({ const Value t73329 = ({ Value t73328 = get(s2_36853, NM(303), SITE(46124)); element(t73328, get(car3_36856, NM(92), SITE(46125))); }); !t73329.none() ? t73329 : Value(99.0); }); Jmin(num(t73330), num(get(me_36859, NM(1954), SITE(46126)))); }); put(t73332, t73333, Value(t73331)); t73331; }); });
}
if (equal(get(e_36855, NM(1320), SITE(46129)), Value(2.0))) {
{
Value b_36865 = ({ Value t73334 = get(get(s2_36853, NM(1839), SITE(46130)), NM(1943), SITE(46131)); element(t73334, get(car3_36856, NM(92), SITE(46132))); });
if ((!truthy(b_36865) || less(get(me_36859, NM(1954), SITE(46133)), b_36865, 0))) {
(void)({ Value t73337 = get(get(s2_36853, NM(1839), SITE(46135)), NM(1943), SITE(46136)); Value t73338 = get(car3_36856, NM(92), SITE(46137)); ({ const Value t73336 = ({ const Value t73335[] = {get(me_36859, NM(1954), SITE(46134))}; call(G.r3_4331, undefined, t73335, uint32_t(1)); }); put(t73337, t73338, t73336); t73336; }); });
}
(void)f4732(s2_36853, TX(2963), made(SHAPE(766), {get(car3_36856, NM(92), SITE(46138)), get(me_36859, NM(1954), SITE(46139))}));
}
}
}
}
if (truthy(({ const bool t73339 = less(get(e_36855, NM(1320), SITE(46140)), Value(0.0), 1); t73339 ? Value(t73339) : get(e_36855, NM(1305), SITE(46141)); }))) {
{
for (Walk t73340(get(car3_36856, NM(1838), SITE(46142))); t73340.next();) { Value x_36866 = t73340.now();
if (truthy(({ const Value t73350 = ({ const Value t73348 = ({ const bool t73346 = !truthy(get(x_36866, NM(1821), SITE(46143))); !t73346 ? Value(t73346) : ({ const bool t73345 = less(({ const Value t73341 = get(x_36866, NM(201), SITE(46144)); !t73341.none() ? t73341 : Value(1.0); }), Value(0.6), 3); t73345 ? Value(t73345) : ({ const bool t73344 = less(({ const Value t73342 = get(car3_36856, NM(1900), SITE(46145)); truthy(t73342) ? t73342 : Value(0.0); }), Value(20.0), 3); !t73344 ? Value(t73344) : ({ const Value t73343[] = {car3_36856, x_36866}; call(G.plain10_4457, undefined, t73343, uint32_t(2)); }); }); }); }); !truthy(t73348) ? t73348 : Value(equal(get(({ Value t73347 = G.FAULTS_4360; element(t73347, get(x_36866, NM(166), SITE(46146))); }), NM(1678), SITE(46147)), TX(2185))); }); !truthy(t73350) ? t73350 : ({ const Value t73349[] = {s2_36853, Value(0.5)}; call(G.hit_4340, undefined, t73349, uint32_t(2)); }); }))) {
{
(void)({ const bool t73351 = true; set(x_36866, NM(1821), Value(t73351), SITE(46148)); t73351; });
(void)({ const Value t73352 = notes_36858; ({ const Value t73353[] = {get(({ Value t73354 = G.FAULTS_4360; element(t73354, get(x_36866, NM(166), SITE(46149))); }), NM(110), SITE(46150))}; invoke(t73352, NM(5), SITE(46151), t73353, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(e_36855, NM(890), SITE(46152)))) {
(void)f4681(s2_36853, car3_36856, 1.0);
}
if (equal(get(e_36855, NM(9), SITE(46153)), TX(3012))) {
(void)({ Value t73357 = get(s2_36853, NM(1852), SITE(46154)); ({ const Value t73356 = ({ const Value t73355[] = {s2_36853}; call(G.stamp2_4429, undefined, t73355, uint32_t(1)); }); set(t73357, NM(1106), t73356, SITE(46155)); t73356; }); });
}
Value dead2_36862 = get(hurt_36861, NM(2029), SITE(46156));
(void)({ const Value t73358 = notes_36858; set(e_36855, NM(1983), t73358, SITE(46157)); t73358; });
if (equal(get(e_36855, NM(1000), SITE(46158)), TX(3115))) {
{
({ const Value t73359 = e_36855; const Value t73361 = get(t73359, NM(1993), SITE(46159)); const double t73362 = (num(t73361) - 1.0); set(t73359, NM(1993), Value(t73362), SITE(46160)); t73362; });
(void)({ const Value t73363 = TX(3093); set(e_36855, NM(1717), t73363, SITE(46161)); t73363; });
(void)({ const Value t73367 = (looseEqual(get(me_36859, NM(1954), SITE(46167)), null) ? TX(3116) : glue({({ const Value t73364[] = {get(me_36859, NM(1954), SITE(46162)), Value(3.0)}; call(G.sec4_4335, undefined, t73364, uint32_t(2)); }), (truthy(get(res_36854, NM(1907), SITE(46163))) ? TX(26) : TX(26)), TX(3117), (less(get(me_36859, NM(1449), SITE(46166)), Value(0.0), 0) ? add(TX(3118), ({ const Value t73365[] = {Value((-num(get(me_36859, NM(1449), SITE(46164))))), Value(3.0)}; call(G.sec4_4335, undefined, t73365, uint32_t(2)); })) : ({ const Value t73366[] = {get(me_36859, NM(1449), SITE(46165)), Value(3.0)}; call(G.sec4_4335, undefined, t73366, uint32_t(2)); })), TX(2645)})); set(e_36855, NM(2030), t73367, SITE(46168)); t73367; });
if (truthy(({ const Value t73368 = get(e_36855, NM(1955), SITE(46169)); !truthy(t73368) ? t73368 : Value(!looseEqual(get(me_36859, NM(1954), SITE(46170)), null)); }))) {
(void)({ const Value t73372 = ({ const Value t73369[] = {e_36855, ({ const Value t73370[] = {car3_36856, get(e_36855, NM(1320), SITE(46171)), ({ const Value t73371[] = {e_36855}; call(G.groundOf_4424, undefined, t73371, uint32_t(1)); })}; call(G.expected_4426, undefined, t73370, uint32_t(3)); })}; call(G.clampDial_4527, undefined, t73369, uint32_t(2)); }); set(e_36855, NM(1956), t73372, SITE(46172)); t73372; });
}
if (truthy(dead2_36862)) {
{
(void)({ const Value t73373 = get(e_36855, NM(1939), SITE(46173)); ({ const Value t73374[] = {dead2_36862}; invoke(t73373, NM(5), SITE(46174), t73374, uint32_t(1)); }); });
(void)({ const Value t73375 = TX(3119); set(e_36855, NM(1717), t73375, SITE(46175)); t73375; });
(void)({ const bool t73376 = false; set(e_36855, NM(2031), Value(t73376), SITE(46176)); t73376; });
(void)({ const bool t73377 = true; set(e_36855, NM(1857), Value(t73377), SITE(46177)); t73377; });
}
} else {
if ((equal(get(e_36855, NM(9), SITE(46178)), TX(3012)) && less(get(e_36855, NM(1993), SITE(46179)), Value(0.0), 2))) {
(void)f4803(s2_36853);
}
}
return undefined;
}
}
if (equal(get(e_36855, NM(9), SITE(46180)), TX(3010))) {
{
(void)f4802(s2_36853, e_36855, car3_36856, me_36859, dead2_36862);
return undefined;
}
}
Value o_36863 = ({ const Value t73378[] = {me_36859, get(e_36855, NM(2003), SITE(46181)), made(SHAPE(767), {get(e_36855, NM(1955), SITE(46182)), get(e_36855, NM(906), SITE(46183)), get(e_36855, NM(59), SITE(46184))})}; call(G.decide_6247, undefined, t73378, uint32_t(3)); });
if (truthy(({ const Value t73380 = ({ const Value t73379 = get(e_36855, NM(733), SITE(46185)); !truthy(t73379) ? t73379 : Value(equal(get(e_36855, NM(2002), SITE(46186)), TX(3099))); }); !truthy(t73380) ? t73380 : get(o_36863, NM(239), SITE(46187)); }))) {
{
(void)({ const bool t73381 = true; set(e_36855, NM(2032), Value(t73381), SITE(46188)); t73381; });
}
}
({ const Value t73382 = get(s2_36853, NM(1839), SITE(46189)); const Value t73384 = get(t73382, NM(942), SITE(46190)); const double t73385 = (num(t73384) + 1.0); set(t73382, NM(942), Value(t73385), SITE(46191)); t73385; });
if (less(get(me_36859, NM(1449), SITE(46192)), Value(0.0), 0)) {
({ const Value t73386 = get(s2_36853, NM(1839), SITE(46193)); const Value t73388 = get(t73386, NM(1941), SITE(46194)); const double t73389 = (num(t73388) + 1.0); set(t73386, NM(1941), Value(t73389), SITE(46195)); t73389; });
}
if ((!truthy(get(o_36863, NM(239), SITE(46196))) && (equal(get(o_36863, NM(1957), SITE(46197)), TX(2834)) || equal(get(o_36863, NM(1957), SITE(46198)), TX(2833))))) {
({ const Value t73390 = get(s2_36853, NM(1839), SITE(46199)); const Value t73392 = get(t73390, NM(1942), SITE(46200)); const double t73393 = (num(t73392) + 1.0); set(t73390, NM(1942), Value(t73393), SITE(46201)); t73393; });
}
(void)f4732(s2_36853, ((less(get(me_36859, NM(1449), SITE(46202)), Value(0.0), 0) || (!truthy(get(o_36863, NM(239), SITE(46203))) && equal(get(o_36863, NM(1957), SITE(46204)), TX(2834)))) ? TX(2964) : TX(2959)), undefined);
if (equal(get(e_36855, NM(9), SITE(46205)), TX(518))) {
{
(void)({ Value t73395 = get(s2_36853, NM(1852), SITE(46207)); ({ const Value t73394 = get(e_36855, NM(1960), SITE(46206)); set(t73395, NM(2022), t73394, SITE(46208)); t73394; }); });
(void)({ Value t73403 = get(s2_36853, NM(1852), SITE(46215)); ({ const double t73402 = ({ Value t73401 = ({ const Value t73396 = get(get(s2_36853, NM(1852), SITE(46209)), NM(2023), SITE(46210)); !t73396.none() ? t73396 : Value(0.0); }); Jmax(num(t73401), num(({ const Value t73399 = ({ const Value t73397 = global(NM(2), SITE(46211)); ({ const Value t73398[] = {G.CLASSES_4370}; invoke(t73397, NM(421), SITE(46212), t73398, uint32_t(1)); }); }); ({ const Value t73400[] = {get(e_36855, NM(1960), SITE(46213))}; invoke(t73399, NM(334), SITE(46214), t73400, uint32_t(1)); }); }))); }); set(t73403, NM(2023), Value(t73402), SITE(46216)); t73402; }); });
}
}
if (truthy(({ const Value t73404[] = {get(e_36855, NM(2002), SITE(46217))}; call(G.isRival_4433, undefined, t73404, uint32_t(1)); }))) {
(void)({ Value t73405 = get(e_36855, NM(2002), SITE(46218)); f4799(s2_36853, t73405, get(o_36863, NM(239), SITE(46219)), car3_36856, e_36855); });
}
(void)({ const Value t73406 = o_36863; set(e_36855, NM(1182), t73406, SITE(46220)); t73406; });
(void)({ const Value t73407 = get(e_36855, NM(40), SITE(46221)); set(e_36855, NM(2033), t73407, SITE(46222)); t73407; });
(void)({ const Value t73408 = f4800(s2_36853, e_36855, me_36859, o_36863); set(e_36855, NM(2030), t73408, SITE(46223)); t73408; });
if (truthy(get(o_36863, NM(239), SITE(46224)))) {
{
({ const Value t73409 = get(s2_36853, NM(1839), SITE(46225)); const Value t73411 = get(t73409, NM(1940), SITE(46226)); const double t73412 = (num(t73411) + 1.0); set(t73409, NM(1940), Value(t73412), SITE(46227)); t73412; });
({ const Value t73413 = e_36855; const Value t73415 = get(t73413, NM(1940), SITE(46228)); const double t73416 = (num(t73415) + 1.0); set(t73413, NM(1940), Value(t73416), SITE(46229)); t73416; });
(void)({ const Value t73417 = get(e_36855, NM(799), SITE(46230)); ({ const Value t73418[] = {get(e_36855, NM(2002), SITE(46231))}; invoke(t73417, NM(5), SITE(46232), t73418, uint32_t(1)); }); });
(void)f4732(s2_36853, TX(2961), undefined);
if (truthy(({ const Value t73419[] = {get(e_36855, NM(2002), SITE(46233))}; call(G.isRival_4433, undefined, t73419, uint32_t(1)); }))) {
(void)f4732(s2_36853, TX(2962), made(SHAPE(768), {get(e_36855, NM(2002), SITE(46234))}));
}
(void)({ const Value t73420[] = {s2_36853, Value((less(get(s2_36853, NM(18), SITE(46235)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4404, undefined, t73420, uint32_t(2)); });
if (equal(get(e_36855, NM(9), SITE(46236)), TX(518))) {
(void)({ const Value t73421[] = {s2_36853, e_36855, TX(2726), Value(10.0)}; call(G.gain_4524, undefined, t73421, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t73422 = get(o_36863, NM(1957), SITE(46237)); set(e_36855, NM(1678), t73422, SITE(46238)); t73422; });
if (equal(get(e_36855, NM(9), SITE(46239)), TX(518))) {
(void)({ const Value t73423[] = {s2_36853, e_36855, get(e_36855, NM(2002), SITE(46240)), Value(10.0)}; call(G.gain_4524, undefined, t73423, uint32_t(4)); });
}
}
}
if (truthy(dead2_36862)) {
{
(void)({ const Value t73424 = get(e_36855, NM(1939), SITE(46241)); ({ const Value t73425[] = {dead2_36862}; invoke(t73424, NM(5), SITE(46242), t73425, uint32_t(1)); }); });
(void)({ const bool t73426 = true; set(e_36855, NM(1857), Value(t73426), SITE(46243)); t73426; });
}
}
bool last3_36864 = ({ Value t73427 = get(e_36855, NM(40), SITE(46244)); less(t73427, get(e_36855, NM(942), SITE(46245)), 3); });
if (truthy(({ const Value t73429 = ({ const Value t73428 = get(o_36863, NM(239), SITE(46246)); !truthy(t73428) ? t73428 : Value(!last3_36864); }); !truthy(t73429) ? t73429 : Value(!truthy(dead2_36862)); }))) {
{
(void)({ const Value t73430 = TX(3110); set(e_36855, NM(1717), t73430, SITE(46247)); t73430; });
return undefined;
}
}
if (truthy(({ const Value t73431 = get(o_36863, NM(239), SITE(46248)); !truthy(t73431) ? t73431 : Value(last3_36864); }))) {
{
(void)({ const bool t73432 = true; set(e_36855, NM(2024), Value(t73432), SITE(46249)); t73432; });
(void)({ const Value t73433 = TX(3120); set(e_36855, NM(1717), t73433, SITE(46250)); t73433; });
}
} else {
if (truthy(get(o_36863, NM(239), SITE(46251)))) {
{
(void)({ const Value t73434 = TX(3120); set(e_36855, NM(1717), t73434, SITE(46252)); t73434; });
(void)({ const Value t73435 = get(e_36855, NM(1939), SITE(46253)); ({ const Value t73436[] = {TX(3121)}; invoke(t73435, NM(5), SITE(46254), t73436, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t73437 = TX(3119); set(e_36855, NM(1717), t73437, SITE(46255)); t73437; });
(void)({ const bool t73439 = ((((!!truthy(get(e_36855, NM(1994), SITE(46256))) && equal(get(e_36855, NM(40), SITE(46257)), Value(1.0))) && !truthy(get(e_36855, NM(2021), SITE(46258)))) && !truthy(dead2_36862)) && ({ Value t73438 = get(s2_36853, NM(864), SITE(46259)); less(t73438, get(e_36855, NM(1994), SITE(46260)), 3); })); set(e_36855, NM(2031), Value(t73439), SITE(46261)); t73439; });
if (last3_36864) {
(void)({ const bool t73440 = true; set(e_36855, NM(2034), Value(t73440), SITE(46262)); t73440; });
}
}
}
}
if ((equal(get(e_36855, NM(1717), SITE(46263)), TX(3120)) || !truthy(get(e_36855, NM(2031), SITE(46264))))) {
(void)({ const bool t73441 = false; set(e_36855, NM(2031), Value(t73441), SITE(46265)); t73441; });
}
return undefined;
}
// function 146338
Value w4812(const Call& c) { (void)c;     Value l_36959 = c[0]; 
return Value(equal(get(l_36959, NM(1000), SITE(46734)), TX(2819)));
}
// function 146593
Value w4853(const Call& c) { Globals& G = *now_; (void)c;     Value i_37075 = c[0]; 
return element(get(element(G.T3_4349, i_37075), NM(1811), SITE(47242)), 2.0);
}
// function 147624
Value w4934(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37348 = c[0]; 
return ({ const Value t75055[] = {p3_37348, Value(5.0)}; call(G.lying_1344, undefined, t75055, uint32_t(2)); });
}
// plan5 148610
Value f5017(Value i_37654, Value wide4_37655, Value G15_37656) { Globals& G = *now_; if (missing(wide4_37655)) wide4_37655 = Value(0.0); 
Value A3_37657 = element(G.ART_1167, i_37654); double c2_37658 = (num(({ Value t75645 = get(A3_37657, NM(514), SITE(48038)); add(t75645, get(A3_37657, NM(512), SITE(48039))); })) / 2.0); double h4_37659 = ({ double t75646 = G.HALF4_4642; Jmax(t75646, (num(lengthOf(A3_37657, SITE(48040))) / 2.0)); }); double l_37660 = ((c2_37658 - h4_37659) - 0.22); double r_37661 = ((c2_37658 + h4_37659) + 0.2); Value W8_37662 = Value(array());
(void)f5018(TX(3685), (l_37660 - 1.66), 0.0, TX(3523), undefined, W8_37662);
(void)f5018(TX(3686), (l_37660 - 1.6), 1.62, TX(1068), undefined, W8_37662);
(void)f5018(TX(3687), (c2_37658 - 2.16), 1.34, TX(1068), undefined, W8_37662);
(void)f5018(TX(3688), (c2_37658 - 0.88), 1.96, TX(1068), undefined, W8_37662);
(void)f5018(TX(3689), (c2_37658 - 0.22), 1.44, TX(1068), undefined, W8_37662);
(void)f5018(TX(3690), (c2_37658 - 0.16), 2.1, TX(3689), made(SHAPE(190), {listed({Value(1.06), Value(0.2)})}), W8_37662);
(void)f5018(TX(3691), (c2_37658 + 1.2), 1.5, TX(1068), undefined, W8_37662);
(void)f5018(TX(610), (c2_37658 + 1.36), 2.3, TX(1068), made(SHAPE(190), {listed({Value(0.4), Value(0.3)})}), W8_37662);
(void)f5018(TX(3692), (r_37661 + 0.06), 0.0, TX(3523), undefined, W8_37662);
(void)f5018(TX(3693), (r_37661 + 0.15), 0.74, TX(3692), undefined, W8_37662);
(void)f5018(TX(3694), (r_37661 + 0.64), 0.0, TX(3523), undefined, W8_37662);
(void)f5018(TX(3695), (r_37661 + 1.86), 0.0, TX(3523), undefined, W8_37662);
(void)f5018(TX(3696), (r_37661 + 0.7), 1.72, TX(1068), undefined, W8_37662);
if (less(wide4_37655, Value(0.8), 1)) {
(void)f5018(TX(3697), (l_37660 - 2.5), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.74), Value(0.8)})}), W8_37662);
}
if (less(wide4_37655, Value(1.7), 1)) {
(void)f5018(TX(3698), (r_37661 + 2.7), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.8), Value(0.9)})}), W8_37662);
}
Value R3_37664 = ({ const Value t75647[] = {({ const Value t75648 = G15_37656; truthy(t75648) ? t75648 : made(SHAPE(816), {Value(c2_37658), made(SHAPE(618), {Value(c2_37658), Value(0.0)}), made(SHAPE(618), {Value(c2_37658), Value(0.0)})}); })}; call(G.run8_4654, undefined, t75647, uint32_t(1)); });
return made(SHAPE(817), {W8_37662, ({ const Value t75649 = global(NM(2), SITE(48041)); ({ const Value t75650[] = {({ const Value t75651 = W8_37662; ({ const Value t75652[] = {Value(function(w5019, "", 1, {}, 2))}; invoke(t75651, NM(41), SITE(48042), t75652, uint32_t(1)); }); })}; invoke(t75649, NM(1065), SITE(48043), t75650, uint32_t(1)); }); }), Value(l_37660), Value(r_37661), Value(c2_37658), R3_37664, listed({Value(((c2_37658 - num(R3_37664)) - 0.13)), add(add(Value(c2_37658), R3_37664), Value(0.13))}), listed({Value((c2_37658 - 1.25)), Value((c2_37658 + 1.05))}), Value((r_37661 + 1.22)), Value((l_37660 - 0.58)), Value((l_37660 - 0.06)), ({ const bool t75654 = !!truthy(G15_37656); !t75654 ? Value(t75654) : ({ const Value t75653[] = {G15_37656}; call(G.fits_4652, undefined, t75653, uint32_t(1)); }); }), Value((r_37661 + 0.27)), Value(Jmin((c2_37658 - 0.5), 9.0))});
}
Value w5017(const Call& c) { (void)c;  return Value(f5017(c[0], c[1], c[2])); }
// function 149376
Value w5074(const Call& c) { (void)c;     Value p2_37850 = c[0]; 
return ({ const Value t76169 = p2_37850; ({ const Value t76170[] = {Value(0.19), Value(0.79), Value(function(w5075, "", 1, {}, 2))}; invoke(t76169, NM(410), SITE(48313), t76170, uint32_t(3)); }); });
}
// act3 149459
Value f5092(Value id_37920, Value c2_37921, Value ACTS2_37922) { Globals& G = *now_; 
Value G15_37923 = get(c2_37921, NM(404), SITE(48371));
if (truthy(get(G15_37923, NM(1114), SITE(48372)))) {
return null;
}
if (!truthy(({ const Value t76290[] = {G15_37923}; call(G.fits_4652, undefined, t76290, uint32_t(1)); }))) {
return f4982(id_37920, c2_37921, ACTS2_37922);
}
Value up6_37924 = ({ const Value t76291[] = {G15_37923}; call(G.raised_4685, undefined, t76291, uint32_t(1)); }); Value on__37925 = ({ Obj* t76292 = object(2); copyInto(t76292, c2_37921); t76292->put(NM(404), up6_37924); Value{t76292}; });
if ((equal(id_37920, TX(2571)) || equal(id_37920, TX(2572)))) {
return f5081(c2_37921, id_37920);
}
if ((equal(id_37920, TX(1100)) || equal(id_37920, TX(2586)))) {
return (truthy(get(G15_37923, NM(2062), SITE(48373))) ? ({ const Value t76293[] = {({ const Value t76294 = ACTS2_37922; const Value t76295 = element(t76294, id_37920); ({ const Value t76296[] = {({ Obj* t76297 = object(2); copyInto(t76297, c2_37921); t76297->put(NM(889), TX(2732)); Value{t76297}; })}; call(t76295, t76294, t76296, uint32_t(1)); }); })}; call(G.mine4_4686, undefined, t76293, uint32_t(1)); }) : ({ const Value t76298 = (equal(id_37920, TX(1100)) ? G.engine2_6330 : G.swap_6331); ({ const Value t76299[] = {c2_37921}; call(t76298, undefined, t76299, uint32_t(1)); }); }));
}
if (equal(id_37920, TX(3675))) {
{
Value a2_37926 = ({ const Value t76300[] = {({ const Value t76301 = ACTS2_37922; ({ const Value t76302[] = {({ Obj* t76303 = object(3); copyInto(t76303, c2_37921); t76303->put(NM(889), TX(2732)); t76303->put(NM(404), ({ Obj* t76304 = object(2); copyInto(t76304, G15_37923); t76304->put(NM(2074), ({ Value t76305 = get(G15_37923, NM(2074), SITE(48374)); add(t76305, Value(G.DECK3_4643)); })); Value{t76304}; })); Value{t76303}; })}; invoke(t76301, NM(2089), SITE(48375), t76302, uint32_t(1)); }); })}; call(G.mine4_4686, undefined, t76300, uint32_t(1)); });
return a2_37926;
}
}
if (equal(id_37920, TX(3676))) {
return ({ const Value t76306[] = {({ const Value t76307 = ACTS2_37922; ({ const Value t76308[] = {({ Obj* t76309 = object(2); copyInto(t76309, c2_37921); t76309->put(NM(889), TX(2732)); Value{t76309}; })}; invoke(t76307, NM(1030), SITE(48376), t76308, uint32_t(1)); }); })}; call(G.mine4_4686, undefined, t76306, uint32_t(1)); });
}
if ((equal(id_37920, TX(2887)) || equal(id_37920, TX(3830)))) {
return ({ const Value t76310[] = {({ const Value t76311 = ACTS2_37922; const Value t76312 = element(t76311, id_37920); ({ const Value t76313[] = {({ Obj* t76314 = object(3); copyInto(t76314, c2_37921); t76314->put(NM(889), TX(2732)); t76314->put(NM(616), Value(0.6)); Value{t76314}; })}; call(t76312, t76311, t76313, uint32_t(1)); }); }), made(SHAPE(833), {Value(0.5)})}; call(G.mine4_4686, undefined, t76310, uint32_t(2)); });
}
if (equal(id_37920, TX(447))) {
{
double h4_37927 = 0.45; Value a2_37928 = ({ const Value t76315 = ACTS2_37922; ({ const Value t76316[] = {({ Obj* t76317 = object(2); copyInto(t76317, c2_37921); t76317->put(NM(404), ({ Obj* t76318 = object(2); copyInto(t76318, G15_37923); t76318->put(NM(508), add(get(G15_37923, NM(508), SITE(48377)), Value(h4_37927))); Value{t76318}; })); Value{t76317}; })}; invoke(t76315, NM(993), SITE(48378), t76316, uint32_t(1)); }); });
return ({ Obj* t76319 = object(2); copyInto(t76319, a2_37928); t76319->put(NM(6), Value(function(w5093, "at", 1, {a2_37928, Value(h4_37927)}, 2))); Value{t76319}; });
}
}
return (truthy(element(ACTS2_37922, id_37920)) ? ({ const Value t76320 = ACTS2_37922; const Value t76321 = element(t76320, id_37920); ({ const Value t76322[] = {on__37925}; call(t76321, t76320, t76322, uint32_t(1)); }); }) : null);
}
Value w5092(const Call& c) { (void)c;  return Value(f5092(c[0], c[1], c[2])); }
// function 150575
Value w5155(const Call& c) { (void)c;     Value p2_38167 = c[0]; 
(void)({ const Value t77217 = p2_38167; ({ const Value t77218[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(3984)}; invoke(t77217, NM(108), SITE(48852), t77218, uint32_t(5)); }); });
(void)({ const Value t77219 = p2_38167; ({ const Value t77220[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(3985)}; invoke(t77219, NM(108), SITE(48853), t77220, uint32_t(5)); }); });
return undefined;
}
// function 151753
Value w5240(const Call& c) { (void)c;   const Value u_38363 = c.fn->held_()[0]; const Value t_38362 = c.fn->held_()[1];  Value p2_38369 = c[0]; 
return f5222(p2_38369, Value(0.74), Value(1.06), u_38363, 1.02, 0.95, t_38362);
}
// ribbon 152237
Value f5380(Value c2_38781, Value d_38782) { Globals& G = *now_; 
const Value t78582 = c2_38781; needObject(t78582); Value P14_38783 = get(t78582, NM(614), SITE(49676)); Value G15_38784 = get(t78582, NM(404), SITE(49677)); Value v_38785 = ({ const Value t78583[] = {d_38782}; call(G.kin2_4777, undefined, t78583, uint32_t(1)); }); Value who4_38786 = (truthy(v_38785) ? TX(2639) : TX(2620)); Value m3_38787 = f5257(G15_38784); Value X_38788 = add(get(G15_38784, NM(512), SITE(49678)), Value(0.45)); double c1_38789 = 4.6; double c22_38790 = 8.2; double len_38791 = (truthy(v_38785) ? 16.0 : 14.6); Value z_38792 = ({ const Value t78584[] = {who4_38786, add(X_38788, Value(0.7))}; construct(G.Way2_4614, t78584, uint32_t(2)); }); Value y_38793 = ({ const Value t78585[] = {TX(2726), add(X_38788, Value(0.02))}; construct(G.Way2_4614, t78585, uint32_t(2)); });
(void)({ const Value t78598 = ({ const Value t78596 = ({ const Value t78594 = ({ const Value t78592 = ({ const Value t78590 = ({ const Value t78588 = ({ const Value t78586 = z_38792; ({ const Value t78587[] = {Value(1.0)}; invoke(t78586, NM(625), SITE(49679), t78587, uint32_t(1)); }); }); ({ const Value t78589[] = {TX(51), Value(2.4)}; invoke(t78588, NM(902), SITE(49680), t78589, uint32_t(2)); }); }); ({ const Value t78591[] = {Value((-1.0))}; invoke(t78590, NM(625), SITE(49681), t78591, uint32_t(1)); }); }); ({ const Value t78593[] = {TX(48), Value(2.4)}; invoke(t78592, NM(902), SITE(49682), t78593, uint32_t(2)); }); }); ({ const Value t78595[] = {TX(51), Value(3.4)}; invoke(t78594, NM(902), SITE(49683), t78595, uint32_t(2)); }); }); ({ const Value t78597[] = {TX(48), Value(40.0)}; invoke(t78596, NM(902), SITE(49684), t78597, uint32_t(2)); }); }); invoke(t78598, NM(65), SITE(49685), nullptr, uint32_t(0)); });
(void)({ const Value t78611 = ({ const Value t78609 = ({ const Value t78607 = ({ const Value t78605 = ({ const Value t78603 = ({ const Value t78601 = ({ const Value t78599 = y_38793; ({ const Value t78600[] = {Value(1.0)}; invoke(t78599, NM(625), SITE(49686), t78600, uint32_t(1)); }); }); ({ const Value t78602[] = {TX(931), Value(2.4)}; invoke(t78601, NM(902), SITE(49687), t78602, uint32_t(2)); }); }); ({ const Value t78604[] = {Value((-1.0))}; invoke(t78603, NM(625), SITE(49688), t78604, uint32_t(1)); }); }); ({ const Value t78606[] = {TX(51), Value(3.0)}; invoke(t78605, NM(902), SITE(49689), t78606, uint32_t(2)); }); }); ({ const Value t78608[] = {TX(752), Value(5.0)}; invoke(t78607, NM(902), SITE(49690), t78608, uint32_t(2)); }); }); ({ const Value t78610[] = {TX(978), Value(40.0)}; invoke(t78609, NM(902), SITE(49691), t78610, uint32_t(2)); }); }); invoke(t78611, NM(65), SITE(49692), nullptr, uint32_t(0)); });
return made(SHAPE(851), {Value(len_38791), listed({Value(c1_38789), Value(c22_38790)}), (truthy(v_38785) ? listed({Value(9.2)}) : null), Value((len_38791 - 0.3)), Value(function(w5381, "view", 1, {Value(c1_38789), Value(c22_38790), v_38785, m3_38787, G15_38784, P14_38783}, 2)), (truthy(v_38785) ? listed({listed({Value(0.8), TX(2639), TX(4191)}), listed({Value(5.0), TX(2639), TX(4192)}), listed({Value(11.0), TX(2639), TX(4193)})}) : ({ Arr* t78612 = array(2); spread(t78612, (equal(get(d_38782, NM(117), SITE(49693)), TX(1275)) ? listed({listed({Value(0.8), TX(2620), TX(4194)})}) : Value(array()))); t78612->push(listed({Value(9.0), TX(2620), TX(4195)})); Value{t78612}; })), listed({listed({Value(0.1), TX(4144), Value(0.0), Value(0.5), Value((truthy(v_38785) ? 8.7 : len_38791))})}), Value(function(w5382, "at", 1, {v_38785, z_38792, y_38793, d_38782, Value(c22_38790), G15_38784, m3_38787, X_38788}, 0))});
}
// at 152712
Value w5481(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_39196 = c.fn->held_()[0]; const double sx_39197 = num(c.fn->held_()[1]); const Value y_39198 = c.fn->held_()[2]; const Value c2_39194 = c.fn->held_()[3];  Value t_39199 = c[0]; 
Value u_39200 = ({ const Value t79351[] = {t_39199, Value(0.7), Value(1.4)}; call(G.S21_4831, undefined, t79351, uint32_t(3)); }); Value hx7_39201 = ({ const Value t79352[] = {add(x02_39196, Value(0.42)), Value((sx_39197 + 0.04)), u_39200}; call(G.mix27_4827, undefined, t79352, uint32_t(3)); }); Value hy2_39202 = ({ const Value t79353[] = {Value(1.12), add(y_39198, Value(0.09)), u_39200}; call(G.mix27_4827, undefined, t79353, uint32_t(3)); }); Value m3_39203 = ({ Value t79354 = get(c2_39194, NM(889), SITE(50136)); Value t79355 = listed({listed({Value(0.0), x02_39196, TX(3827)}), listed({Value(1.55), x02_39196, TX(173), made(SHAPE(98), {TX(3677)})}), listed({Value(3.2), x02_39196, TX(3827)})}); f4980(t_39199, t79354, t79355, made(SHAPE(177), {Value(1.0)})); });
(void)({ const Value t79356 = made(SHAPE(936), {Value((less(t_39199, Value(1.55), 0) ? (0.5 * num(u_39200)) : (less(t_39199, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_39203, NM(614), t79356, SITE(50137)); t79356; });
if (less(t_39199, Value(1.55), 0)) {
(void)f4981(m3_39203, hx7_39201, hy2_39202, made(SHAPE(813), {Value(1.0)}));
} else {
if (less(t_39199, Value(3.2), 0)) {
(void)f4981(m3_39203, Value(sx_39197), ({ Value t79358 = add(y_39198, Value(0.14)); add(t79358, Value((0.03 * num(({ const Value t79357[] = {t_39199, Value(1.62)}; call(G.swing2_4608, undefined, t79357, uint32_t(2)); }))))); }), undefined);
} else {
(void)f4981(m3_39203, add(x02_39196, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(926), {made(SHAPE(937), {Value(({ Value t79361 = ({ const Value t79359[] = {t_39199, Value(0.06), Value(0.42)}; call(G.S21_4831, undefined, t79359, uint32_t(3)); }); (num(t79361) * (1.0 - num(({ const Value t79360[] = {t_39199, Value(3.45), Value(3.85)}; call(G.S21_4831, undefined, t79360, uint32_t(3)); })))); }))}), listed({m3_39203}), (less(t_39199, Value(3.6), 0) ? listed({Value(function(w5482, "", 1, {hx7_39201, hy2_39202, t_39199}, 2))}) : Value(array()))});
}
// function 155166
Value w5549(const Call& c) { (void)c;     Value q2_39505 = c[0]; 
return element(q2_39505, 1.0);
}
// function 155826
Value w5634(const Call& c) { (void)c;   const Value f3_39833 = c.fn->held_()[0];  Value c3_39836 = c[0]; 
return Value(({ Value t80459 = get(c3_39836, NM(92), SITE(50962)); equal(t80459, get(get(f3_39833, NM(766), SITE(50963)), NM(92), SITE(50964))); }));
}
// go4 157532
Value w5638(const Call& c) { (void)c;   Box* t_39864 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_39856 = c.fn->held_()[1];  Value x_39867 = c[0]; Value y_39868 = c[1]; Value hold4_39869 = c[2]; Value t80534 = c[3]; if (t80534.undef()) t80534 = Value(0.4); Value s2_39870 = t80534; 
(void)(t_39864->v = add(t_39864->v, s2_39870));
(void)({ const Value t80535 = H6_39856; ({ const Value t80536[] = {listed({t_39864->v, x_39867, y_39868, hold4_39869})}; invoke(t80535, NM(5), SITE(51011), t80536, uint32_t(1)); }); });
return undefined;
}
// frame4 162916
Value f5716(Value now3_40143) { Globals& G = *now_; 
(void)({ const Value t81976[] = {G.frame4_6466}; call(global(NM(2307), SITE(52674)), undefined, t81976, uint32_t(1)); });
if ((((num(now3_40143) - num(G.drawnAt_5394)) < 11.5) && less(now3_40143, G.drawnAt_5394, 3))) {
return undefined;
}
(void)(G.drawnAt_5394 = now3_40143);
(void)({ const Value t81977 = G.report_12; ({ const Value t81978[] = {now3_40143}; invoke(t81977, NM(912), SITE(52675), t81978, uint32_t(1)); }); });
{ Finally fin_81979([&] {
(void)({ const Value t81980 = G.report_12; invoke(t81980, NM(924), SITE(52676), nullptr, uint32_t(0)); });
});
{
(void)f5717(now3_40143);
}
}
return undefined;
}
Value w5716(const Call& c) { (void)c;  return Value(f5716(c[0])); }
// send 252
Value w5773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last3_40246 = c[0]; 
(void)({ const bool t82525 = false; set(self, NM(2355), Value(t82525), SITE(53227)); t82525; });
Value w_40247 = get(self, NM(1180), SITE(53228));
if (truthy(({ const Value t82529 = ({ const bool t82527 = (!truthy(get(self, NM(81), SITE(53229))) || !truthy(lengthOf(get(self, NM(586), SITE(53230)), SITE(53231)))); t82527 ? Value(t82527) : ({ const Value t82526 = get(self, NM(903), SITE(53232)); !truthy(t82526) ? t82526 : Value(!truthy(last3_40246)); }); }); truthy(t82529) ? t82529 : Value(({ Value t82528 = call(G.now_7, undefined, nullptr, uint32_t(0)); less(t82528, get(self, NM(835), SITE(53233)), 0); })); }))) {
return undefined;
}
Value rows3_40248 = ({ const Value t82530 = get(self, NM(586), SITE(53234)); ({ const Value t82531[] = {Value(0.0)}; invoke(t82530, NM(292), SITE(53235), t82531, uint32_t(1)); }); }); Value text2_40249 = add(({ const Value t82534 = ({ const Value t82532 = rows3_40248; ({ const Value t82533[] = {Value(function(w5774, "", 1, {}, 2))}; invoke(t82532, NM(41), SITE(53236), t82533, uint32_t(1)); }); }); ({ const Value t82535[] = {TX(1845)}; invoke(t82534, NM(42), SITE(53237), t82535, uint32_t(1)); }); }), TX(1845));
if (equal(w_40247, TX(4651))) {
{
{ try {
(void)({ const Value t82537 = get(self, NM(1888), SITE(53238)); ({ const Value t82538[] = {made(SHAPE(1025), {G.sid_8, text2_40249})}; invoke(t82537, NM(2335), SITE(53239), t82538, uint32_t(1)); }); });
}
 catch (Thrown& t82536) { (void)t82536; 
} }
return undefined;
}
}
(void)({ const bool t82539 = true; set(self, NM(903), Value(t82539), SITE(53240)); t82539; });
(void)({ const Value t82547 = ({ const Value t82545 = ({ const Value t82543 = ({ const Value t82540[] = {({ const Value t82541 = get(global(NM(1092), SITE(53242)), NM(2330), SITE(53243)); truthy(t82541) ? t82541 : TX(1960); }), made(SHAPE(1026), {TX(4674), made(SHAPE(1027), {TX(4675), G.sid_8}), text2_40249, ({ const Value t82542 = last3_40246; !truthy(t82542) ? t82542 : Value(less(lengthOf(text2_40249, SITE(53244)), Value(60000.0), 0)); }), TX(4676)})}; call(global(NM(1189), SITE(53241)), undefined, t82540, uint32_t(2)); }); ({ const Value t82544[] = {Value(function(w5775, "", 1, {self}, 2))}; invoke(t82543, NM(1200), SITE(53245), t82544, uint32_t(1)); }); }); ({ const Value t82546[] = {Value(function(w5776, "", 1, {rows3_40248, self}, 2))}; invoke(t82545, NM(2346), SITE(53246), t82546, uint32_t(1)); }); }); ({ const Value t82548[] = {Value(function(w5777, "", 0, {self}, 2))}; invoke(t82547, NM(2385), SITE(53247), t82548, uint32_t(1)); }); });
return undefined;
}
// constructor 366
Value w5789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t82635 = self; invoke(t82635, NM(833), SITE(53332), nullptr, uint32_t(0)); });
(void)({ const Value t82636 = TX(26); set(self, NM(2389), t82636, SITE(53333)); t82636; });
(void)({ const double t82637 = 0.0; set(self, NM(37), Value(t82637), SITE(53334)); t82637; });
return self;
}
// pos 1801
double f5940(Value q2_41086, Value lowest_41074, Value top2_41071, Value cw_41047) { Globals& G = *now_; 
return (num(({ const Value t84352[] = {Value(({ double t84353 = (num(q2_41086) - num(lowest_41074)); (t84353 / (num(top2_41071) - num(lowest_41074))); }))}; call(G.clamp2_117, undefined, t84352, uint32_t(1)); })) * num(cw_41047));
}
// function 2261
Value w6002(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41392 = c.fn->held_()[0];  Value f3_41397 = c[0]; Value i_41398 = c[1]; 
return ({ const Value t85016 = p_41392; ({ Arr* t85017 = array(6); spread(t85017, element(get(self, NM(186), SITE(55309)), i_41398)); t85017->push(Value(20.5)); t85017->push(Value((-125.0))); t85017->push(Value(125.0)); t85017->push(f3_41397); t85017->push(TX(4899)); const Value t85017r = invoke(t85016, NM(2470), SITE(55310), t85017->a, uint32_t(t85017->n)); keep(t85017); t85017r; }); });
}
// live 2341
Value w6009(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value oilP2_41245 = c.fn->held_()[1]; const Value fuel2_41248 = c.fn->held_()[2]; const Value oilT2_41246 = c.fn->held_()[3]; const Value volt2_41250 = c.fn->held_()[4]; const Value num22_41251 = c.fn->held_()[5]; const Value ITAL_41258 = c.fn->held_()[6];  Value p_41426 = c[0]; Value S37_41427 = c[1]; Value D9_41428 = c[2]; Value v_41429 = c[3]; 
Value t_41430 = get(v_41429, NM(104), SITE(55366));
(void)({ const Value t85121 = listed({({ const Value t85115[] = {t_41430}; call(water5_41247, undefined, t85115, uint32_t(1)); }), ({ const Value t85116[] = {t_41430}; call(oilP2_41245, undefined, t85116, uint32_t(1)); }), ({ const Value t85117[] = {t_41430, D9_41428}; call(fuel2_41248, undefined, t85117, uint32_t(2)); }), ({ const Value t85118[] = {t_41430}; call(oilT2_41246, undefined, t85118, uint32_t(1)); }), ({ const Value t85119[] = {t_41430}; call(volt2_41250, undefined, t85119, uint32_t(1)); }), Value((num(({ const Value t85120[] = {t_41430}; call(volt2_41250, undefined, t85120, uint32_t(1)); })) * 0.8))}); ({ const Value t85122[] = {Value(function(w6010, "", 2, {p_41426, self}, 2))}; invoke(t85121, NM(12), SITE(55367), t85122, uint32_t(1)); }); });
(void)({ const Value t85123[] = {p_41426, get(v_41429, NM(879), SITE(55368)), Value(122.0), Value(9.0), Value(24.0), TX(4947), Value(60.0)}; call(num22_41251, undefined, t85123, uint32_t(7)); });
(void)({ const Value t85124 = p_41426; ({ const Value t85125[] = {get(v_41429, NM(2473), SITE(55369)), Value(122.0), Value(26.0), Value(7.8), TX(4951), made(SHAPE(1071), {Value(60.0)})}; invoke(t85124, NM(60), SITE(55370), t85125, uint32_t(6)); }); });
(void)({ const Value t85126 = p_41426; ({ const Value t85127[] = {get(v_41429, NM(57), SITE(55371)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t85128 = v_41429; ({ const Value t85129[] = {TX(4947), TX(4954)}; invoke(t85128, NM(205), SITE(55372), t85129, uint32_t(2)); }); }), ({ Obj* t85130 = object(2); copyInto(t85130, ITAL_41258); t85130->put(NM(2435), Value(24.0)); Value{t85130}; })}; invoke(t85126, NM(2464), SITE(55373), t85127, uint32_t(6)); }); });
(void)({ const Value t85131 = p_41426; ({ const Value t85132[] = {Value(0.0), Value((-8.0)), ({ const Value t85133 = p_41426; ({ const Value t85134[] = {S37_41427, get(v_41429, NM(28), SITE(55374))}; invoke(t85133, NM(1369), SITE(55375), t85134, uint32_t(2)); }); }), TX(4837), Value(69.0), Value(5.0), TX(4955), Value(14.0)}; invoke(t85131, NM(527), SITE(55376), t85132, uint32_t(8)); }); });
(void)({ const Value t85135 = p_41426; ({ const Value t85136[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1692)}; invoke(t85135, NM(215), SITE(55377), t85136, uint32_t(4)); }); });
(void)({ const Value t85137 = p_41426; ({ const Value t85138[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(4956)}; invoke(t85137, NM(313), SITE(55378), t85138, uint32_t(5)); }); });
return undefined;
}
// function 2548
Value w6022(const Call& c) { (void)c;   const Value p_41519 = c.fn->held_()[0]; const Value dim10_41525 = c.fn->held_()[1]; const Value W8_41524 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3];  const Value t85437 = listOf(c[0]); Value n3_41526 = element(t85437, 0.0); Value s2_41527 = element(t85437, 1.0); Value f3_41528 = element(t85437, 2.0); Value i_41529 = c[1]; 
double y_41530 = ((-35.0) + (num(i_41529) * 34.0));
(void)({ const Value t85438 = p_41519; ({ const Value t85439[] = {n3_41526, Value((-131.0)), Value(y_41530), Value(7.0), dim10_41525, made(SHAPE(1087), {TX(35), Value(30.0), Value(9.0)})}; invoke(t85438, NM(570), SITE(55551), t85439, uint32_t(6)); }); });
(void)({ const Value t85440 = p_41519; ({ const Value t85441[] = {s2_41527, Value((-131.0)), Value((y_41530 + 9.5)), Value(10.0), W8_41524, made(SHAPE(1088), {TX(35), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t85440, NM(60), SITE(55552), t85441, uint32_t(6)); }); });
(void)({ const Value t85442 = p_41519; ({ const Value t85443[] = {Value((-131.0)), Value((y_41530 + 16.5)), Value(32.0), Value(2.2), TX(5037)}; invoke(t85442, NM(235), SITE(55553), t85443, uint32_t(5)); }); });
(void)({ const Value t85444 = p_41519; ({ const Value t85445[] = {Value((-131.0)), Value((y_41530 + 16.5)), Value((32.0 * num(({ const Value t85446[] = {f3_41528}; call(clamp51_41244, undefined, t85446, uint32_t(1)); })))), Value(2.2), ((equal(n3_41526, TX(4791)) ? less(f3_41528, Value(0.12), 0) : less(f3_41528, Value(0.92), 1)) ? TX(5029) : W8_41524)}; invoke(t85444, NM(235), SITE(55554), t85445, uint32_t(5)); }); });
return undefined;
}
// function 4732
Value w6161(const Call& c) { Globals& G = *now_; (void)c;   const Value place8_42522 = c.fn->held_()[0];  Value k_42523 = c[0]; 
return Value((equal(get(element(G.KITS_163, k_42523), NM(909), SITE(56941)), place8_42522) || equal(get(element(G.KITS_163, k_42523), NM(1362), SITE(56942)), place8_42522)));
}
// W8 4792
double f6171(Value c2_42578, Value r_42562, Value w_42560, Box* h4_42555) { 
return ({ Value t87960 = ((equal(c2_42578, TX(4346)) && less(r_42562, Value(0.5), 1)) ? Value((num(w_42560) * 0.62)) : w_42560); (num(t87960) * num(h4_42555->v)); });
}
// press 5217
Value w6214(const Call& c) { (void)c;     Value t_42898 = c[0]; Value D9_42899 = c[1]; 
return Value((equal(get(get(D9_42899, NM(910), SITE(57358)), NM(1920), SITE(57359)), TX(2822)) ? (num(({ const Value t88456 = get(t_42898, NM(41), SITE(57354)); truthy(t88456) ? t88456 : Value(0.0); })) / 1.1) : ({ Value t88458 = add(({ const Value t88457 = get(t_42898, NM(1840), SITE(57355)); truthy(t88457) ? t88457 : Value(0.0); }), Value(0.4)); (num(t88458) / ((num(get(get(D9_42899, NM(910), SITE(57356)), NM(1840), SITE(57357))) * 1.6) + 0.4)); })));
}
// back 6005
Value w6275(const Call& c) { Globals& G = *now_; (void)c;     Value p_43211 = c[0]; Value S37_43212 = c[1]; 
Value x_43213 = get(p_43211, NM(0), SITE(58102));
(void)({ const Value t89670 = TX(4914); set(x_43213, NM(49), t89670, SITE(58103)); t89670; });
(void)({ const Value t89671 = TX(5695); set(x_43213, NM(140), t89671, SITE(58104)); t89671; });
(void)({ const double t89672 = 1.6; set(x_43213, NM(144), Value(t89672), SITE(58105)); t89672; });
for (Walk t89673(listed({Value(1.0), Value(0.0)})); t89673.next();) { Value w_43214 = t89673.now();
{
(void)({ const Value t89674 = x_43213; invoke(t89674, NM(141), SITE(58106), nullptr, uint32_t(0)); });
for (Walk t89675(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t89675.next();) { const Value t89676 = listOf(t89675.now()); Value a2_43215 = element(t89676, 0.0); Value b_43216 = element(t89676, 1.0);
{
(void)({ const Value t89677 = x_43213; ({ const Value t89678[] = {Value(((num(a2_43215) * 78.0) + 20.0)), Value((num(b_43216) * 78.0))}; invoke(t89677, NM(148), SITE(58107), t89678, uint32_t(2)); }); });
(void)({ const Value t89679 = x_43213; ({ const Value t89680[] = {Value((num(a2_43215) * 78.0)), Value((num(b_43216) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU3_168)}; invoke(t89679, NM(158), SITE(58108), t89680, uint32_t(5)); }); });
}
}
if (truthy(w_43214)) { (void)({ const Value t89681 = x_43213; invoke(t89681, NM(145), SITE(58109), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t89682 = x_43213; invoke(t89682, NM(143), SITE(58110), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t89683 = p_43211; ({ const Value t89684[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(4914)}; invoke(t89683, NM(215), SITE(58111), t89684, uint32_t(4)); }); });
(void)({ const Value t89685 = p_43211; ({ const Value t89686[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(5695)}; invoke(t89685, NM(313), SITE(58112), t89686, uint32_t(5)); }); });
(void)({ const Value t89687 = p_43211; ({ const Value t89688[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(4914)}; invoke(t89687, NM(235), SITE(58113), t89688, uint32_t(5)); }); });
for (Walk t89689(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t89689.next();) { const Value t89690 = listOf(t89689.now()); Value a2_43217 = element(t89690, 0.0); Value b_43218 = element(t89690, 1.0);
(void)({ const Value t89691 = p_43211; ({ const Value t89692[] = {Value((num(a2_43217) * 80.0)), Value((num(b_43218) * 80.0)), Value(7.5), Value((((num(a2_43217) * num(b_43218)) * 0.9) + 0.2))}; invoke(t89691, NM(2479), SITE(58114), t89692, uint32_t(4)); }); });
}
(void)({ const Value t89693 = p_43211; ({ const Value t89694[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(4904)}; invoke(t89693, NM(215), SITE(58115), t89694, uint32_t(4)); }); });
(void)({ const Value t89695 = p_43211; ({ const Value t89696[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(4819)}; invoke(t89695, NM(313), SITE(58116), t89696, uint32_t(5)); }); });
(void)({ const Value t89697 = p_43211; ({ const Value t89698[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(5696), TX(5613)}; invoke(t89697, NM(661), SITE(58117), t89698, uint32_t(5)); }); });
(void)({ const Value t89699 = p_43211; ({ const Value t89700[] = {S37_43212, Value(75.0), made(SHAPE(1129), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(5697), TX(5697), TX(5698)}), Value((truthy(get(S37_43212, NM(417), SITE(58118))) ? 800.0 : 0.0))})}; invoke(t89699, NM(2465), SITE(58119), t89700, uint32_t(3)); }); });
(void)({ const Value t89701 = p_43211; ({ const Value t89702[] = {S37_43212, Value(43.0), Value(18.5), TX(5697), made(SHAPE(1130), {G.RAF_186, Value((truthy(get(S37_43212, NM(417), SITE(58120))) ? 500.0 : 0.0))})}; invoke(t89701, NM(2466), SITE(58121), t89702, uint32_t(5)); }); });
(void)({ const Value t89703 = p_43211; ({ const Value t89704[] = {TX(5683), Value(0.0), Value((-28.0)), Value(9.6), TX(5697), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t89703, NM(60), SITE(58122), t89704, uint32_t(6)); }); });
(void)({ const Value t89705 = p_43211; ({ const Value t89706[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4299), TX(1556)}; invoke(t89705, NM(212), SITE(58123), t89706, uint32_t(7)); }); });
return undefined;
}
// function 6439
Value w6312(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_43408 = num(c.fn->held_()[0]); const Value p_43404 = c.fn->held_()[1];  Value i_43411 = c[0]; Value f3_43412 = c[1]; 
if (less(f3_43412, Value(k_43408), 2)) {
(void)({ const Value t90278 = self; ({ const Value t90279[] = {p_43404, f3_43412, TX(5809)}; invoke(t90278, NM(429), SITE(58494), t90279, uint32_t(3)); }); });
}
return undefined;
}
// apse 10158
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44682 = c[0]; Value a2_44683 = c[1]; Value w_44684 = c[2]; Value h4_44685 = c[3]; Value q2_44686 = c[4]; Value roof4_44687 = c[5]; Value s2_44688 = c[6]; 
(void)({ const Value t93203 = P14_44682; ({ const Value t93204[] = {a2_44683, Value((-2.0)), w_44684, add(h4_44685, Value(2.0)), q2_44686}; invoke(t93203, NM(223), SITE(60686), t93204, uint32_t(5)); }); });
(void)({ const Value t93205 = P14_44682; ({ const Value t93206[] = {listed({listed({Value((num(a2_44683) - 0.4)), Value((num(h4_44685) - 0.2))}), listed({add(a2_44683, Value((num(w_44684) * 0.2))), add(h4_44685, Value((num(w_44684) * 0.26)))}), listed({add(a2_44683, Value((num(w_44684) / 2.0))), add(h4_44685, Value((num(w_44684) * 0.36)))}), listed({add(a2_44683, Value((num(w_44684) * 0.8))), add(h4_44685, Value((num(w_44684) * 0.26)))}), listed({add(add(a2_44683, w_44684), Value(0.4)), Value((num(h4_44685) - 0.2))})}), ({ const Value t93207 = P14_44682; ({ const Value t93208[] = {roof4_44687}; invoke(t93207, NM(217), SITE(60687), t93208, uint32_t(1)); }); })}; invoke(t93205, NM(211), SITE(60688), t93206, uint32_t(2)); }); });
(void)({ const Value t93209[] = {P14_44682, add(a2_44683, Value((num(w_44684) * 0.2))), Value((num(h4_44685) * 0.42)), Value(2.0), Value((num(w_44684) * 0.36)), Value((num(w_44684) * 0.18)), Value((num(h4_44685) * 0.36)), s2_44688}; call(G.win_372, undefined, t93209, uint32_t(8)); });
return undefined;
}
// on13 10538
Value f6609(double y_44860, double u_44861, Value hue2_44862, Box* g_44856, Value css11_44847, Value mixc14_44848, Value b_44858, double k_44857, Value v_44849) { 
return ({ const Value t93763 = g_44856->v; ({ const Value t93764[] = {Value(y_44860), ({ const Value t93765[] = {({ const Value t93766[] = {b_44858, ({ const Value t93767 = hue2_44862; ({ const Value t93768[] = {Value(function(w6610, "", 1, {Value(k_44857)}, 2))}; invoke(t93767, NM(41), SITE(60964), t93768, uint32_t(1)); }); }), Value((u_44861 * num(v_44849)))}; call(mixc14_44848, undefined, t93766, uint32_t(3)); })}; call(css11_44847, undefined, t93765, uint32_t(1)); })}; invoke(t93763, NM(234), SITE(60965), t93764, uint32_t(2)); }); });
}
// busstop 12512
Value w6749(const Call& c) { Globals& G = *now_; (void)c;     Value K_45788 = c[0]; Value q2_45789 = c[1]; Value T4_45790 = c[2]; 
const Value t96380 = K_45788; needObject(t96380); Value c2_45791 = get(t96380, NM(110), SITE(62840)); Value css11_45792 = get(t96380, NM(198), SITE(62841)); Value L2_45793 = get(t96380, NM(154), SITE(62842)); const Value t96381 = T4_45790; needObject(t96381); Value x_45794 = get(t96381, NM(0), SITE(62843)); Value y_45795 = get(t96381, NM(33), SITE(62844)); Value m3_45796 = get(t96381, NM(200), SITE(62845)); Value ink_45797 = get(t96381, NM(205), SITE(62846));
(void)({ const Value t96382 = ink_45797; set(c2_45791, NM(140), t96382, SITE(62847)); t96382; });
(void)({ const double t96383 = 1.0; set(c2_45791, NM(144), Value(t96383), SITE(62848)); t96383; });
(void)({ const Value t96386 = ({ const Value t96384 = T4_45790; ({ const Value t96385[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t96384, NM(143), SITE(62849), t96385, uint32_t(1)); }); }); set(c2_45791, NM(49), t96386, SITE(62850)); t96386; });
(void)({ const Value t96387 = c2_45791; invoke(t96387, NM(141), SITE(62851), nullptr, uint32_t(0)); });
(void)({ const Value t96388 = c2_45791; ({ const Value t96389[] = {Value((num(x_45794) - (1.8 * num(m3_45796)))), Value((num(y_45795) - (2.3 * num(m3_45796)))), Value((3.4 * num(m3_45796))), Value((2.3 * num(m3_45796)))}; invoke(t96388, NM(235), SITE(62852), t96389, uint32_t(4)); }); });
(void)({ const Value t96390 = c2_45791; invoke(t96390, NM(143), SITE(62853), nullptr, uint32_t(0)); });
(void)({ const Value t96391 = c2_45791; invoke(t96391, NM(145), SITE(62854), nullptr, uint32_t(0)); });
(void)({ const Value t96397 = ({ const Value t96392[] = {({ const Value t96393 = K_45788; ({ const Value t96394[] = {({ const Value t96395 = L2_45793; ({ const Value t96396[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t96395, NM(237), SITE(62855), t96396, uint32_t(1)); }); }), G.WARM5_422, Value((0.3 * num(get(L2_45793, NM(189), SITE(62856)))))}; invoke(t96393, NM(199), SITE(62857), t96394, uint32_t(3)); }); })}; call(css11_45792, undefined, t96392, uint32_t(1)); }); set(c2_45791, NM(49), t96397, SITE(62858)); t96397; });
(void)({ const Value t96398 = c2_45791; ({ const Value t96399[] = {Value((num(x_45794) - (1.6 * num(m3_45796)))), Value((num(y_45795) - (2.0 * num(m3_45796)))), Value((3.0 * num(m3_45796))), Value((1.9 * num(m3_45796)))}; invoke(t96398, NM(243), SITE(62859), t96399, uint32_t(4)); }); });
(void)({ const Value t96400 = c2_45791; invoke(t96400, NM(141), SITE(62860), nullptr, uint32_t(0)); });
(void)({ const Value t96401 = c2_45791; ({ const Value t96402[] = {Value((num(x_45794) - (2.2 * num(m3_45796)))), Value((num(y_45795) - (2.25 * num(m3_45796))))}; invoke(t96401, NM(148), SITE(62861), t96402, uint32_t(2)); }); });
(void)({ const Value t96403 = c2_45791; ({ const Value t96404[] = {add(x_45794, Value((2.0 * num(m3_45796)))), Value((num(y_45795) - (2.25 * num(m3_45796))))}; invoke(t96403, NM(147), SITE(62862), t96404, uint32_t(2)); }); });
(void)({ const Value t96405 = c2_45791; ({ const Value t96406[] = {add(x_45794, Value((1.6 * num(m3_45796)))), Value((num(y_45795) - (3.0 * num(m3_45796))))}; invoke(t96405, NM(147), SITE(62863), t96406, uint32_t(2)); }); });
(void)({ const Value t96407 = c2_45791; ({ const Value t96408[] = {Value((num(x_45794) - (1.8 * num(m3_45796)))), Value((num(y_45795) - (3.0 * num(m3_45796))))}; invoke(t96407, NM(147), SITE(62864), t96408, uint32_t(2)); }); });
(void)({ const Value t96409 = c2_45791; invoke(t96409, NM(146), SITE(62865), nullptr, uint32_t(0)); });
(void)({ const Value t96412 = ({ const Value t96410 = T4_45790; ({ const Value t96411[] = {(less(get(K_45788, NM(307), SITE(62866)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t96410, NM(143), SITE(62867), t96411, uint32_t(1)); }); }); set(c2_45791, NM(49), t96412, SITE(62868)); t96412; });
(void)({ const Value t96413 = c2_45791; invoke(t96413, NM(143), SITE(62869), nullptr, uint32_t(0)); });
(void)({ const Value t96414 = c2_45791; invoke(t96414, NM(145), SITE(62870), nullptr, uint32_t(0)); });
(void)({ const Value t96415 = c2_45791; invoke(t96415, NM(141), SITE(62871), nullptr, uint32_t(0)); });
(void)({ const Value t96416 = c2_45791; ({ const Value t96417[] = {add(x_45794, Value((2.8 * num(m3_45796)))), y_45795}; invoke(t96416, NM(148), SITE(62872), t96417, uint32_t(2)); }); });
(void)({ const Value t96418 = c2_45791; ({ const Value t96419[] = {add(x_45794, Value((2.8 * num(m3_45796)))), Value((num(y_45795) - (2.4 * num(m3_45796))))}; invoke(t96418, NM(147), SITE(62873), t96419, uint32_t(2)); }); });
(void)({ const Value t96420 = c2_45791; invoke(t96420, NM(145), SITE(62874), nullptr, uint32_t(0)); });
(void)({ const Value t96421 = c2_45791; invoke(t96421, NM(141), SITE(62875), nullptr, uint32_t(0)); });
(void)({ const Value t96422 = c2_45791; ({ const Value t96423[] = {add(x_45794, Value((2.8 * num(m3_45796)))), Value((num(y_45795) - (2.7 * num(m3_45796)))), Value((0.34 * num(m3_45796))), Value(0.0), Value(G.TAU10_420)}; invoke(t96422, NM(158), SITE(62876), t96423, uint32_t(5)); }); });
(void)({ const Value t96426 = ({ const Value t96424 = T4_45790; ({ const Value t96425[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t96424, NM(143), SITE(62877), t96425, uint32_t(1)); }); }); set(c2_45791, NM(49), t96426, SITE(62878)); t96426; });
(void)({ const Value t96427 = c2_45791; invoke(t96427, NM(143), SITE(62879), nullptr, uint32_t(0)); });
(void)({ const Value t96428 = c2_45791; invoke(t96428, NM(145), SITE(62880), nullptr, uint32_t(0)); });
(void)({ const Value t96431 = ({ const Value t96429 = T4_45790; ({ const Value t96430[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t96429, NM(143), SITE(62881), t96430, uint32_t(1)); }); }); set(c2_45791, NM(49), t96431, SITE(62882)); t96431; });
(void)({ const Value t96432 = c2_45791; ({ const Value t96433[] = {Value((num(x_45794) - (1.5 * num(m3_45796)))), Value((num(y_45795) - (0.46 * num(m3_45796)))), Value((2.8 * num(m3_45796))), Value((0.09 * num(m3_45796)))}; invoke(t96432, NM(243), SITE(62883), t96433, uint32_t(4)); }); });
for (Walk t96434(listed({Value((-1.35)), Value(1.05)})); t96434.next();) { Value a2_45798 = t96434.now();
(void)({ const Value t96435 = c2_45791; ({ const Value t96436[] = {add(x_45794, Value((num(a2_45798) * num(m3_45796)))), Value((num(y_45795) - (0.4 * num(m3_45796)))), Value((0.1 * num(m3_45796))), Value((0.4 * num(m3_45796)))}; invoke(t96435, NM(243), SITE(62884), t96436, uint32_t(4)); }); });
}
if (less(get(L2_45793, NM(328), SITE(62885)), Value((-4.0)), 1)) {
{
(void)({ const Value t96437 = K_45788; ({ const Value t96438[] = {Value((num(get(q2_45789, NM(64), SITE(62886))) - 0.8)), get(q2_45789, NM(88), SITE(62887)), ({ Obj* t96439 = object(2); copyInto(t96439, ({ const Value t96440 = K_45788; ({ const Value t96441[] = {get(q2_45789, NM(92), SITE(62888))}; invoke(t96440, NM(330), SITE(62889), t96441, uint32_t(1)); }); })); t96439->put(NM(95), TX(856)); Value{t96439}; })}; invoke(t96437, NM(107), SITE(62890), t96438, uint32_t(3)); }); });
if (less(({ const Value t96442 = T4_45790; ({ const Value t96443[] = {Value(1.0)}; invoke(t96442, NM(108), SITE(62891), t96443, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t96444 = K_45788; ({ const Value t96445[] = {add(get(q2_45789, NM(64), SITE(62892)), Value(0.9)), get(q2_45789, NM(88), SITE(62893)), ({ Obj* t96446 = object(3); copyInto(t96446, ({ const Value t96447 = K_45788; ({ const Value t96448[] = {add(get(q2_45789, NM(92), SITE(62894)), Value(2.0))}; invoke(t96447, NM(330), SITE(62895), t96448, uint32_t(1)); }); })); t96446->put(NM(95), TX(49)); t96446->put(NM(10), ({ 0.0; undefined; })); Value{t96446}; })}; invoke(t96444, NM(107), SITE(62896), t96445, uint32_t(3)); }); });
}
}
}
return undefined;
}
// tallship 13433
Value w6793(const Call& c) { Globals& G = *now_; (void)c;     Value K_46175 = c[0]; Value i_46176 = c[1]; Value T4_46177 = c[2]; 
Value R3_46178 = ({ const Value t97563[] = {K_46175}; call(G.river2_452, undefined, t97563, uint32_t(1)); }); Value y_46179 = (truthy(R3_46178) ? ({ const Value t97564 = K_46175; ({ const Value t97565[] = {get(R3_46178, NM(401), SITE(63649)), get(i_46176, NM(88), SITE(63650))}; invoke(t97564, NM(269), SITE(63651), t97565, uint32_t(2)); }); }) : get(T4_46177, NM(33), SITE(63652))); Value P14_46180 = ({ Value t97569 = ({ Obj* t97566 = object(2); copyInto(t97566, T4_46177); t97566->put(NM(33), y_46179); Value{t97566}; }); f92(K_46175, t97569, made(SHAPE(177), {Value((less(({ const Value t97567 = T4_46177; ({ const Value t97568[] = {Value(1.0)}; invoke(t97567, NM(108), SITE(63653), t97568, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_46181 = (3.0 + (less(({ const Value t97570 = T4_46177; ({ const Value t97571[] = {Value(2.0)}; invoke(t97570, NM(108), SITE(63654), t97571, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__46182 = 46.0; Value q2_46183 = (less(({ const Value t97572 = T4_46177; ({ const Value t97573[] = {Value(3.0)}; invoke(t97572, NM(108), SITE(63655), t97573, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t97574 = P14_46180; ({ const Value t97575[] = {listed({listed({Value((-L__46182)), Value(5.6)}), listed({Value(((-L__46182) + 4.0)), Value(0.0)}), listed({Value((L__46182 - 7.0)), Value(0.0)}), listed({Value((L__46182 + 1.0)), Value(6.0)}), listed({Value((L__46182 + 1.0)), Value(7.0)}), listed({Value((-L__46182)), Value(6.6)})}), q2_46183}; invoke(t97574, NM(211), SITE(63656), t97575, uint32_t(2)); }); });
(void)({ const Value t97576 = P14_46180; ({ const Value t97577[] = {listed({listed({Value(((-L__46182) + 3.4)), Value(1.4)}), listed({Value(((-L__46182) + 4.0)), Value(0.0)}), listed({Value((L__46182 - 7.0)), Value(0.0)}), listed({Value((L__46182 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t97576, NM(211), SITE(63657), t97577, uint32_t(3)); }); });
(void)({ const Value t97578 = P14_46180; ({ const Value t97579[] = {listed({listed({listed({Value(L__46182), Value(6.6)}), listed({Value((L__46182 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_46177, NM(200), SITE(63658))))))}; invoke(t97578, NM(213), SITE(63659), t97579, uint32_t(3)); }); });
Value l_46184 = Value(array()); Value y__46185 = Value(array());
{ double e_46186 = 0.0;
for (; (e_46186 < n3_46181); (e_46186 = (e_46186 + 1.0))) {
{
double a2_46187 = ((L__46182 - 22.0) - ({ double t97582 = (e_46186 * ((L__46182 * 2.0) - 32.0)); (t97582 / ({ const double t97581 = (n3_46181 - 1.0); truthy(t97581) ? t97581 : 1.0; })); })); double h4_46188 = (44.0 - (5.0 * double((e_46186 == (n3_46181 - 1.0)))));
(void)({ const Value t97583 = l_46184; ({ const Value t97584[] = {listed({listed({Value(a2_46187), Value(6.0)}), listed({Value(a2_46187), Value(h4_46188)})})}; invoke(t97583, NM(5), SITE(63660), t97584, uint32_t(1)); }); });
if (((e_46186 < (n3_46181 - 1.0)) || (n3_46181 == 3.0))) {
for (Walk t97585(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t97585.next();) { Value b_46189 = t97585.now();
(void)({ const Value t97586 = y__46185; ({ const Value t97587[] = {listed({listed({Value(((a2_46187 - 10.0) + (num(b_46189) * 0.17))), b_46189}), listed({Value(((a2_46187 + 10.0) - (num(b_46189) * 0.17))), b_46189})})}; invoke(t97586, NM(5), SITE(63661), t97587, uint32_t(1)); }); });
}
}
(void)({ const Value t97588 = P14_46180; ({ const Value t97589[] = {listed({listed({listed({Value(a2_46187), Value(h4_46188)}), listed({Value((a2_46187 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_46187), Value(h4_46188)}), listed({Value((a2_46187 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_46187), Value((h4_46188 - 14.0))}), listed({Value((a2_46187 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_46187), Value((h4_46188 - 14.0))}), listed({Value((a2_46187 - 8.0)), Value(7.0)})})}), get(P14_46180, NM(205), SITE(63662)), Value(0.55)}; invoke(t97588, NM(213), SITE(63663), t97589, uint32_t(3)); }); });
}
} }
(void)({ const Value t97590 = P14_46180; ({ const Value t97591[] = {l_46184, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_46177, NM(200), SITE(63664))))))}; invoke(t97590, NM(213), SITE(63665), t97591, uint32_t(3)); }); });
(void)({ const Value t97592 = P14_46180; ({ const Value t97593[] = {y__46185, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_46177, NM(200), SITE(63666))))))}; invoke(t97592, NM(213), SITE(63667), t97593, uint32_t(3)); }); });
(void)({ const Value t97594 = P14_46180; ({ const Value t97595[] = {Value(((-L__46182) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t97594, NM(212), SITE(63668), t97595, uint32_t(5)); }); });
(void)({ const Value t97596 = P14_46180; ({ const Value t97597[] = {Value(((-L__46182) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_46176, NM(86), SITE(63669)), made(SHAPE(423), {Value(1.0)})}; invoke(t97596, NM(222), SITE(63670), t97597, uint32_t(10)); }); });
{ double e_46190 = 0.0;
for (; (e_46190 <= 22.0); (e_46190 = (e_46190 + 1.0))) {
{
double u_46191 = (e_46190 / 22.0);
(void)({ const Value t97599 = P14_46180; ({ const Value t97600[] = {({ const Value t97601[] = {Value((-L__46182)), Value((L__46182 + 15.0)), Value(u_46191)}; call(G.mix_26, undefined, t97601, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_46191 - 0.5)))) + (3.0 * std::sin((e_46190 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t97602 = T4_46177; ({ const Value t97603[] = {Value(4.0)}; invoke(t97602, NM(108), SITE(63671), t97603, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t97599, NM(225), SITE(63672), t97600, uint32_t(5)); }); });
}
} }
(void)({ const Value t97604[] = {K_46175, P14_46180, Value((-L__46182)), Value(L__46182), Value(2.0)}; call(G.mirror_286, undefined, t97604, uint32_t(5)); });
return undefined;
}
// function 14206
Value w6844(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_46608 = c.fn->held_()[0]; const Value i_46600 = c.fn->held_()[1]; const Value type_46605 = c.fn->held_()[2];   
return ({ const Value t98991[] = {P1_46608, Value(({ double t98994 = Jmod(num(get(i_46600, NM(86), SITE(64513))), 5.0); (t98994 + (truthy(({ const Value t98992 = G.SOUTH_463; ({ const Value t98993[] = {type_46605}; invoke(t98992, NM(249), SITE(64514), t98993, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t98996 = G.BRICKED_462; ({ const Value t98997[] = {type_46605}; invoke(t98996, NM(249), SITE(64516), t98997, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t98995 = G.PALE_461; element(t98995, Jmod(num(get(i_46600, NM(86), SITE(64515))), 3.0)); })), (truthy(({ const Value t98998 = listed({TX(6107), TX(6108)}); ({ const Value t98999[] = {type_46605}; invoke(t98998, NM(249), SITE(64517), t98999, uint32_t(1)); }); })) ? G.SLATE_278 : G.TILE_279)}; call(G.kirk_465, undefined, t98991, uint32_t(4)); });
}
// foothills 14404
Value w6868(const Call& c) { Globals& G = *now_; (void)c;     Value X_46768 = c[0]; Value z_46769 = c[1]; Value base9_46770 = c[2]; Value k_46771 = c[3]; Value sd_46772 = c[4]; 
Value q2_46773 = ({ const Value t99391[] = {sd_46772, add(k_46771, Value(40.0)), Value((num(X_46768) / ((num(z_46769) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t99391, uint32_t(3)); }); Value R3_46774 = ({ const Value t99392[] = {sd_46772, k_46771, Value((num(X_46768) / ((num(z_46769) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t99392, uint32_t(3)); }); double off3_46775 = Jmax(0.0, (num(z_46769) - 36.0));
if (less(z_46769, Value(5000.0), 0)) {
return Value(({ Value t99394 = add(base9_46770, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_46775)) / 92.0)))) * (({ double t99393 = (num(R3_46774) * 1.05); (t99393 + (num(q2_46773) * 0.3)); }) + 0.2)))); (num(t99394) - (num(z_46769) * 0.0015)); }));
}
double r_46776 = (1.0 - std::fabs(num(({ const Value t99395[] = {sd_46772, k_46771, Value((num(X_46768) / ((num(z_46769) * 0.3) + 1300.0)))}; call(G.noise_30, undefined, t99395, uint32_t(3)); })))); double r22_46777 = (1.0 - std::fabs(num(({ const Value t99396[] = {sd_46772, add(k_46771, Value(40.0)), Value((num(X_46768) / ((num(z_46769) * 0.09) + 420.0)))}; call(G.noise_30, undefined, t99396, uint32_t(3)); })))); double r32_46778 = (1.0 - std::fabs(num(({ const Value t99397[] = {sd_46772, add(k_46771, Value(60.0)), Value((num(X_46768) / ((num(z_46769) * 0.03) + 120.0)))}; call(G.noise_30, undefined, t99397, uint32_t(3)); }))));
return add(base9_46770, Value((less(z_46769, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_46776) * r_46776)) + (120.0 * r22_46777)) : (less(z_46769, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_46776) * r_46776)) + ((460.0 * r22_46777) * r22_46777)) + (110.0 * r32_46778)) : (((1250.0 + ((1650.0 * r_46776) * r_46776)) + ((620.0 * r22_46777) * r22_46777)) + (170.0 * r32_46778))))));
}
// function 16852
Value w7055(const Call& c) { (void)c;   const Value r_47718 = c.fn->held_()[0]; const Value a2_47714 = c.fn->held_()[1]; const Value b_47715 = c.fn->held_()[2]; const Value c2_47716 = c.fn->held_()[3]; Box* n3_47717 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_47722 = c[0]; 
return Value(less(f7052(a2_47714, b_47715, c2_47716, n3_47717), p_47722, 0));
}
// quick 18681
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_47861 = c[0]; 
return ((equal(how_47861, Value(G.LONG_626)) && !truthy(({ Value t101887 = get(get(self, NM(1135), SITE(66277)), NM(2531), SITE(66278)); element(t101887, G.LONG_626); }))) ? Value((less(({ const Value t101886 = self; invoke(t101886, NM(1250), SITE(66276), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_627 : G.SHORT2_625)) : how_47861);
}
// honk 18685
Value w7111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47862 = c[0]; Value how_47863 = c[1]; Value why_47864 = c[2]; 
Value c2_47865 = ({ const Value t101888[] = {o_47862}; call(G.classOf_621, undefined, t101888, uint32_t(1)); });
if (truthy(({ const Value t101889 = G.SILENT_620; ({ const Value t101890[] = {get(o_47862, NM(117), SITE(66279))}; invoke(t101889, NM(10), SITE(66280), t101890, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_47866 = ({ const Value t101894 = ({ Value t101892; t101892 = ({ const Value t101893 = get(get(self, NM(1135), SITE(66281)), NM(1527), SITE(66282)); if (t101893.none()) goto L101891; element(t101893, c2_47865); }); L101891: t101892; }); truthy(t101894) ? t101894 : element(G.SETS_618, c2_47865); });
Value name_47867 = element(own8_47866, ({ Value t101895 = get(o_47862, NM(1), SITE(66283)); Jmod(num(t101895), num(lengthOf(own8_47866, SITE(66284)))); }));
if (({ Value t101896 = name_47867; equal(t101896, get(self, NM(1252), SITE(66285))); })) {
(void)(name_47867 = element(own8_47866, ({ Value t101897 = add(get(o_47862, NM(1), SITE(66286)), Value(1.0)); Jmod(num(t101897), num(lengthOf(own8_47866, SITE(66287)))); })));
}
if (({ Value t101898 = name_47867; equal(t101898, get(self, NM(1252), SITE(66288))); })) {
return Value(false);
}
if (truthy(({ const Value t101902 = ({ const bool t101901 = (equal(c2_47865, TX(1275)) && equal(how_47863, Value(G.LONG_626))); !t101901 ? Value(t101901) : ({ const Value t101899 = own8_47866; ({ const Value t101900[] = {TX(6183)}; invoke(t101899, NM(249), SITE(66289), t101900, uint32_t(1)); }); }); }); !truthy(t101902) ? t101902 : Value(!equal(get(self, NM(1252), SITE(66290)), TX(6183))); }))) {
(void)(name_47867 = TX(6183));
}
(void)({ const Value t101903 = name_47867; set(self, NM(1252), t101903, SITE(66291)); t101903; });
(void)({ Value t101906 = get(self, NM(2180), SITE(66293)); ({ const Value t101905 = add(({ const Value t101904 = element(get(self, NM(2180), SITE(66292)), why_47864); truthy(t101904) ? t101904 : Value(0.0); }), Value(1.0)); put(t101906, why_47864, t101905); t101905; }); });
(void)({ const Value t101907 = get(self, NM(809), SITE(66294)); ({ const Value t101908[] = {made(SHAPE(1231), {TX(300), ({ Value t101909 = G.number_616; element(t101909, name_47867); }), name_47867, how_47863, Value(({ Value t101910 = get(o_47862, NM(64), SITE(66295)); (num(t101910) - num(get(get(self, NM(809), SITE(66296)), NM(64), SITE(66297)))); })), ({ const Value t101911 = self; ({ const Value t101912[] = {o_47862}; invoke(t101911, NM(91), SITE(66298), t101912, uint32_t(1)); }); }), Value(({ Value t101913 = get(o_47862, NM(150), SITE(66299)); (num(t101913) * num(get(o_47862, NM(96), SITE(66300)))); })), why_47864}), Value(true)}; invoke(t101907, NM(5), SITE(66301), t101908, uint32_t(2)); }); });
return Value(true);
}
// beside 19202
Value w7152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48026 = c[0]; Value s2_48027 = c[1]; Value v_48028 = c[2]; Value here3_48029 = c[3]; Value off3_48030 = c[4]; 
Value T4_48031 = get(self, NM(809), SITE(66801)); double me_48032 = Jmax(0.0, num(({ const Value t102385 = T4_48031; ({ const Value t102386[] = {get(T4_48031, NM(904), SITE(66802))}; invoke(t102385, NM(459), SITE(66803), t102386, uint32_t(1)); }); })));
for (Walk t102387(get(T4_48031, NM(168), SITE(66804))); t102387.next();) { Value o2_48038 = t102387.now();
if (truthy(({ const bool t102391 = (((less(get(o2_48038, NM(96), SITE(66805)), Value(0.0), 1) && !truthy(get(o2_48038, NM(552), SITE(66806)))) && !truthy(get(o2_48038, NM(502), SITE(66807)))) && !truthy(get(o2_48038, NM(2544), SITE(66808)))); !t102391 ? Value(t102391) : ({ const Value t102390 = get(o2_48038, NM(504), SITE(66809)); truthy(t102390) ? t102390 : ({ const Value t102389 = ({ const Value t102388 = get(o2_48038, NM(1340), SITE(66810)); !truthy(t102388) ? t102388 : get(get(get(T4_48031, NM(30), SITE(66811)), NM(63), SITE(66812)), NM(450), SITE(66813)); }); !truthy(t102389) ? t102389 : Value(less(v_48028, Value(45.0), 1)); }); }); }))) {
{
double d2_48039 = (num(get(o2_48038, NM(64), SITE(66814))) - num(s2_48027)); bool by2_48040 = ((((std::fabs(d2_48039) < 15.0) && less(v_48028, Value(25.0), 1)) && !truthy(off3_48030)) && (std::fabs((num(get(o2_48038, NM(6), SITE(66815))) - me_48032)) > 0.45));
(void)({ const Value t102395 = (by2_48040 ? add(({ const Value t102392 = get(o2_48038, NM(2571), SITE(66816)); truthy(t102392) ? t102392 : Value(0.0); }), dt_48026) : Value(Jmax(0.0, ({ Value t102394 = ({ const Value t102393 = get(o2_48038, NM(2571), SITE(66817)); truthy(t102393) ? t102393 : Value(0.0); }); (num(t102394) - (num(dt_48026) * 2.0)); })))); set(o2_48038, NM(2571), t102395, SITE(66818)); t102395; });
if (truthy(({ const Value t102403 = ({ const Value t102402 = ({ const Value t102401 = ({ const Value t102400 = ({ const Value t102399 = ({ const Value t102397 = ({ const Value t102396 = get(self, NM(2191), SITE(66819)); truthy(t102396) ? t102396 : get(o2_48038, NM(2178), SITE(66820)); }); truthy(t102397) ? t102397 : off3_48030; }); truthy(t102399) ? t102399 : Value(({ Value t102398 = get(T4_48031, NM(105), SITE(66821)); less(t102398, get(self, NM(2006), SITE(66822)), 0); })); }); truthy(t102400) ? t102400 : Value(less(v_48028, Value(25.0), 0)); }); truthy(t102401) ? t102401 : Value((std::fabs(d2_48039) > 35.0)); }); truthy(t102402) ? t102402 : Value((std::fabs((num(get(o2_48038, NM(150), SITE(66823))) - num(v_48028))) > 9.0)); }); truthy(t102403) ? t102403 : get(self, NM(2559), SITE(66824)); }))) {
continue;
}
bool may_48041 = (equal(get(here3_48029, NM(448), SITE(66825)), Value(0.0)) || (!truthy(get(get(get(T4_48031, NM(30), SITE(66826)), NM(63), SITE(66827)), NM(450), SITE(66828))) && equal(get(o2_48038, NM(504), SITE(66829)), TX(6194))));
if (((!may_48041 || !((less(get(self, NM(2563), SITE(66830)), Value(0.5), 1) && less(get(o2_48038, NM(1117), SITE(66831)), Value(2.0), 1)) || less(get(o2_48038, NM(2571), SITE(66832)), Value(1.5), 1))) || (less(get(o2_48038, NM(2572), SITE(66833)), Value(100000000.0), 0) && ({ Value t102404 = get(o2_48038, NM(2572), SITE(66834)); less(t102404, Value((num(v_48028) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t102409 = made(SHAPE(1239), {o2_48038, ({ const Value t102405 = self; ({ const Value t102406[] = {Value(2000.0), Value(6000.0)}; invoke(t102405, NM(410), SITE(66835), t102406, uint32_t(2)); }); }), ({ const Value t102407 = self; ({ const Value t102408[] = {Value(6.0), Value(10.0)}; invoke(t102407, NM(410), SITE(66836), t102408, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_48028}); set(self, NM(2191), t102409, SITE(66837)); t102409; });
(void)({ const Value t102411 = o2_48038; Value t102410 = get(t102411, NM(882), SITE(66838)); if (!truthy(t102410)) { t102410 = get(o2_48038, NM(1340), SITE(66840)); set(t102411, NM(882), t102410, SITE(66839)); } t102410; });
({ const Value t102412 = get(self, NM(2180), SITE(66841)); const Value t102414 = get(t102412, NM(2191), SITE(66842)); const double t102415 = (num(t102414) + 1.0); set(t102412, NM(2191), Value(t102415), SITE(66843)); t102415; });
}
}
}
Value r_48033 = get(self, NM(2191), SITE(66844));
(void)({ const bool t102416 = !!truthy(r_48033); set(self, NM(2560), Value(t102416), SITE(66845)); t102416; });
if (!truthy(r_48033)) {
return undefined;
}
Value o_48034 = get(r_48033, NM(94), SITE(66846)); double d_48035 = (num(get(o_48034, NM(64), SITE(66847))) - num(s2_48027));
(void)({ const Value t102417 = r_48033; const Value t102419 = get(t102417, NM(104), SITE(66848)); const Value t102420 = add(t102419, dt_48026); set(t102417, NM(104), t102420, SITE(66849)); t102420; });
(void)({ const Value t102421 = r_48033; const Value t102423 = get(t102421, NM(37), SITE(66850)); const double t102424 = (num(t102423) - (num(v_48028) * num(dt_48026))); set(t102421, NM(37), Value(t102424), SITE(66851)); t102424; });
(void)({ const Value t102425 = ((std::fabs(d_48035) > 70.0) ? add(get(r_48033, NM(1430), SITE(66852)), dt_48026) : Value(0.0)); set(r_48033, NM(1430), t102425, SITE(66853)); t102425; });
(void)({ const double t102426 = Jmax(num(get(r_48033, NM(150), SITE(66854))), num(v_48028)); set(r_48033, NM(150), Value(t102426), SITE(66855)); t102426; });
if ((!truthy(get(r_48033, NM(91), SITE(66856))) && (less(get(T4_48031, NM(2355), SITE(66857)), Value(7.0), 0) || (equal(get(T4_48031, NM(1441), SITE(66858)), Value(1.0)) && (me_48032 < 0.5))))) {
(void)({ const double t102428 = ((((d_48035 > (-3.0)) && ({ Value t102427 = get(o_48034, NM(570), SITE(66859)); less(t102427, add(v_48028, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_48033, NM(91), Value(t102428), SITE(66860)); t102428; });
} else {
if (truthy(({ const Value t102430 = ({ const Value t102429 = get(r_48033, NM(91), SITE(66861)); !truthy(t102429) ? t102429 : Value(less(get(T4_48031, NM(2355), SITE(66862)), Value(9.0), 1)); }); !truthy(t102430) ? t102430 : Value((std::fabs((num(get(T4_48031, NM(1441), SITE(66863))) - me_48032)) < 0.1)); }))) {
(void)({ const double t102431 = 0.0; set(r_48033, NM(91), Value(t102431), SITE(66864)); t102431; });
}
}
Value x_48036 = ({ const Value t102432 = get(r_48033, NM(91), SITE(66865)); truthy(t102432) ? t102432 : Value(((4.5 * std::sin((num(get(r_48033, NM(104), SITE(66866))) * 0.42))) + 1.5)); });
(void)({ const Value t102436 = ({ Value t102435 = ({ Value t102434 = ({ const Value t102433[] = {Value((0.11 * (num(x_48036) - d_48035))), Value((-2.4)), Value(2.4)}; call(G.clamp_25, undefined, t102433, uint32_t(3)); }); add(t102434, Value((0.6 * (num(v_48028) - num(get(o_48034, NM(150), SITE(66867))))))); }); add(t102435, Value((0.5 * num(get(self, NM(2563), SITE(66868)))))); }); set(o_48034, NM(2441), t102436, SITE(66869)); t102436; });
(void)({ const bool t102437 = (equal(get(o_48034, NM(498), SITE(66870)), Value(1.0)) && (me_48032 < 0.5)); set(o_48034, NM(894), Value(t102437), SITE(66871)); t102437; });
if (truthy(({ const bool t102441 = ((!truthy(get(r_48033, NM(1939), SITE(66872))) && ({ Value t102438 = get(o_48034, NM(2571), SITE(66873)); less(t102438, get(r_48033, NM(1354), SITE(66874)), 3); })) && !truthy(get(r_48033, NM(91), SITE(66875)))); !t102441 ? Value(t102441) : ({ const Value t102439 = get(T4_48031, NM(1316), SITE(66876)); ({ const Value t102440[] = {o_48034, Value(3.0), TX(2899)}; invoke(t102439, NM(2527), SITE(66877), t102440, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t102442 = true; set(r_48033, NM(1939), Value(t102442), SITE(66878)); t102442; });
(void)({ const double t102443 = 0.5; set(o_48034, NM(190), Value(t102443), SITE(66879)); t102443; });
(void)({ const double t102444 = 2.2; set(o_48034, NM(526), Value(t102444), SITE(66880)); t102444; });
({ const Value t102445 = get(self, NM(2180), SITE(66881)); const Value t102447 = get(t102445, NM(2204), SITE(66882)); const double t102448 = (num(t102447) + 1.0); set(t102445, NM(2204), Value(t102448), SITE(66883)); t102448; });
(void)({ const double t102452 = ({ Value t102451 = get(r_48033, NM(37), SITE(66884)); Jmin(num(t102451), num(({ const Value t102449 = self; ({ const Value t102450[] = {Value(1200.0), Value(3500.0)}; invoke(t102449, NM(410), SITE(66885), t102450, uint32_t(2)); }); }))); }); set(r_48033, NM(37), Value(t102452), SITE(66886)); t102452; });
(void)({ const Value t102456 = ({ Value t102455 = get(T4_48031, NM(105), SITE(66887)); add(t102455, ({ const Value t102453 = self; ({ const Value t102454[] = {Value(240.0), Value(540.0)}; invoke(t102453, NM(410), SITE(66888), t102454, uint32_t(2)); }); })); }); set(self, NM(2006), t102456, SITE(66889)); t102456; });
}
}
bool sign4_48037 = (less(get(o_48034, NM(2572), SITE(66890)), Value(100000000.0), 0) && ({ double t102460 = std::sqrt(({ double t102459 = Jpow(num(get(o_48034, NM(2572), SITE(66891))), 2.0); (t102459 + ({ double t102458 = (2.0 * num(get(o_48034, NM(574), SITE(66892)))); (t102458 * Jmax(0.0, ({ Value t102457 = get(o_48034, NM(2573), SITE(66893)); (num(t102457) - num(get(o_48034, NM(64), SITE(66894)))); }))); })); })); less(Value(t102460), add(get(o_48034, NM(150), SITE(66895)), Value(3.0)), 0); }));
if (truthy(({ const Value t102470 = ({ const Value t102467 = ({ const Value t102466 = ({ const Value t102465 = ({ const Value t102464 = ({ const Value t102463 = ({ const bool t102462 = sign4_48037; t102462 ? Value(t102462) : ({ const Value t102461 = get(here3_48029, NM(448), SITE(66896)); !truthy(t102461) ? t102461 : get(get(get(T4_48031, NM(30), SITE(66897)), NM(63), SITE(66898)), NM(450), SITE(66899)); }); }); truthy(t102463) ? t102463 : Value(less(get(r_48033, NM(37), SITE(66900)), Value(0.0), 0)); }); truthy(t102464) ? t102464 : Value(less(get(r_48033, NM(1430), SITE(66901)), Value(3.0), 1)); }); truthy(t102465) ? t102465 : Value(less(v_48028, Value(22.0), 0)); }); truthy(t102466) ? t102466 : Value((less(v_48028, Value((num(get(r_48033, NM(150), SITE(66902))) - 5.0)), 0) && !truthy(get(r_48033, NM(91), SITE(66903))))); }); truthy(t102467) ? t102467 : off3_48030; }); truthy(t102470) ? t102470 : Value(!truthy(({ const Value t102468 = get(T4_48031, NM(168), SITE(66904)); ({ const Value t102469[] = {o_48034}; invoke(t102468, NM(249), SITE(66905), t102469, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t102471 = ({ 0.0; undefined; }); set(o_48034, NM(2441), t102471, SITE(66906)); t102471; });
(void)({ const bool t102472 = false; set(o_48034, NM(894), Value(t102472), SITE(66907)); t102472; });
(void)({ const bool t102473 = true; set(o_48034, NM(2178), Value(t102473), SITE(66908)); t102473; });
Value to_48042 = ((({ double t102474 = (num(get(o_48034, NM(38), SITE(66909))) * 0.95); less(Value(t102474), add(v_48028, Value(7.0)), 1); }) && (d_48035 > (-8.0))) ? add(v_48028, Value(9.0)) : Value((num(v_48028) - 7.0))); double lim9_48043 = (num(get(here3_48029, NM(448), SITE(66910))) / 3.6);
if ((!sign4_48037 && less(get(r_48033, NM(1430), SITE(66911)), Value(3.0), 2))) {
{
(void)({ const double t102475 = Jmin(num(get(o_48034, NM(570), SITE(66912))), num(to_48042)); set(o_48034, NM(450), Value(t102475), SITE(66913)); t102475; });
if (truthy(({ const double t102476 = lim9_48043; !truthy(t102476) ? Value(t102476) : Value(equal(get(o_48034, NM(504), SITE(66914)), TX(6194))); }))) {
(void)({ const Value t102478 = ({ const Value t102477[] = {Value((num(to_48042) / lim9_48043)), Value(1.0), Value(2.4)}; call(G.clamp_25, undefined, t102477, uint32_t(3)); }); set(o_48034, NM(459), t102478, SITE(66915)); t102478; });
}
}
}
(void)({ const double t102479 = 0.0; set(o_48034, NM(2306), Value(t102479), SITE(66916)); t102479; });
(void)({ const Value t102480 = null; set(self, NM(2191), t102480, SITE(66917)); t102480; });
(void)({ const bool t102481 = false; set(self, NM(2560), Value(t102481), SITE(66918)); t102481; });
(void)({ const double t102483 = ({ Value t102482 = get(self, NM(2006), SITE(66919)); Jmax(num(t102482), num(add(get(T4_48031, NM(105), SITE(66920)), Value(60.0)))); }); set(self, NM(2006), Value(t102483), SITE(66921)); t102483; });
}
}
return undefined;
}
// gate 19515
Value w7193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48203 = c[0]; Value v_48204 = c[1]; Value hit2_48205 = c[2]; Value t_48206 = c[3]; 
Value T4_48207 = get(self, NM(809), SITE(67334));
if (truthy(({ const bool t102889 = !truthy(hit2_48205); t102889 ? Value(t102889) : get(self, NM(1127), SITE(67335)); }))) {
return Value(true);
}
double half5_48208 = (num(({ Value t102890 = get(hit2_48205, NM(11), SITE(67336)); add(t102890, get(T4_48207, NM(11), SITE(67337))); })) / 2.0); Value need3_48209 = add(({ const Value t102891 = self; ({ const Value t102892[] = {Value(((num(get(hit2_48205, NM(64), SITE(67338))) - num(s2_48203)) - half5_48208)), Value(half5_48208), Value((num(v_48204) - num(get(hit2_48205, NM(150), SITE(67339)))))}; invoke(t102891, NM(514), SITE(67340), t102892, uint32_t(3)); }); }), Value(1.0));
for (Walk t102893(get(T4_48207, NM(168), SITE(67341))); t102893.next();) { Value o_48210 = t102893.now();
if (((less(get(o_48210, NM(96), SITE(67342)), Value(0.0), 0) && !truthy(get(o_48210, NM(502), SITE(67343)))) && less(get(o_48210, NM(150), SITE(67344)), Value(3.0), 1))) {
{
double d_48211 = (num(get(o_48210, NM(64), SITE(67345))) - num(s2_48203));
if (((d_48211 < 0.0) || less(Value(d_48211), add(Value(G.FAR_651), v_48204), 1))) {
continue;
}
double tm_48212 = ({ double t102895 = (d_48211 - (num(({ Value t102894 = get(o_48210, NM(11), SITE(67346)); add(t102894, get(T4_48207, NM(11), SITE(67347))); })) / 2.0)); (t102895 / num(add(v_48204, get(o_48210, NM(150), SITE(67348))))); });
if ((less(Value(tm_48212), need3_48209, 0) && (tm_48212 > (-0.2)))) {
{
if ((({ Value t102897 = get(T4_48207, NM(105), SITE(67349)); (num(t102897) - num(({ const Value t102896 = get(self, NM(1426), SITE(67350)); truthy(t102896) ? t102896 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t102898 = get(self, NM(2180), SITE(67351)); const Value t102900 = get(t102898, NM(835), SITE(67352)); const double t102901 = (num(t102900) + 1.0); set(t102898, NM(835), Value(t102901), SITE(67353)); t102901; });
}
(void)({ const Value t102902 = get(T4_48207, NM(105), SITE(67354)); set(self, NM(1426), t102902, SITE(67355)); t102902; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// edge 20277
Value w7255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48595 = c[0]; Value side7_48596 = c[1]; 
Value T4_48597 = get(self, NM(809), SITE(68306)); Value h4_48598 = ({ const Value t103783[] = {o_48595}; call(G.halfOf_674, undefined, t103783, uint32_t(1)); });
double free4_48599 = 9.0;
{ double k_48601 = 0.0;
for (; (k_48601 < 5.0); (k_48601 = (k_48601 + 1.0))) {
(void)(free4_48599 = ({ double t103790 = free4_48599; Jmin(t103790, num((truthy(get(T4_48597, NM(261), SITE(68312))) ? ({ const Value t103785 = get(T4_48597, NM(261), SITE(68307)); ({ const Value t103786[] = {({ Value t103789 = get(o_48595, NM(64), SITE(68308)); add(t103789, Value((({ double t103788 = ({ double t103787 = k_48601; (t103787 * num(get(o_48595, NM(150), SITE(68309)))); }); (t103788 * num(get(o_48595, NM(96), SITE(68310)))); }) * 0.7))); }), side7_48596}; invoke(t103785, NM(1272), SITE(68311), t103786, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_48600 = ({ const Value t103791 = get(T4_48597, NM(30), SITE(68313)); ({ const Value t103792[] = {get(o_48595, NM(64), SITE(68314))}; invoke(t103791, NM(98), SITE(68315), t103792, uint32_t(1)); }); });
return (less(side7_48596, Value(0.0), 1) ? add(Value(({ Value t103794 = ({ const Value t103793[] = {q2_48600}; call(G.nearOf_42, undefined, t103793, uint32_t(1)); }); (num(t103794) - free4_48599); })), h4_48598) : Value((num(({ Value t103796 = ({ const Value t103795[] = {q2_48600}; call(G.farOf_43, undefined, t103795, uint32_t(1)); }); add(t103796, Value(free4_48599)); })) - num(h4_48598))));
}
// function 21260
Value w7339(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_49086 = c[0]; 
return Value((((((less(get(o_49086, NM(96), SITE(69902)), Value(0.0), 1) && !truthy(get(o_49086, NM(502), SITE(69903)))) && less(get(o_49086, NM(6), SITE(69904)), Value(0.6), 0)) && ({ Value t105291 = get(o_49086, NM(64), SITE(69905)); less(t105291, get(self, NM(64), SITE(69906)), 1); })) && ({ Value t105292 = get(self, NM(150), SITE(69907)); less(t105292, add(get(o_49086, NM(150), SITE(69908)), Value(0.5)), 1); })) && (({ double t105295 = ({ Value t105293 = get(o_49086, NM(64), SITE(69909)); (num(t105293) - num(get(self, NM(64), SITE(69910)))); }); (t105295 / ({ Value t105294 = get(self, NM(150), SITE(69911)); (num(t105294) - num(get(o_49086, NM(150), SITE(69912)))); })); }) < 9.0)));
}
// function 25122
Value w7517(const Call& c) { Globals& G = *now_; (void)c;   const Value b_49661 = c.fn->held_()[0]; const Value k_49662 = c.fn->held_()[1];  Value p_49663 = c[0]; Value i_49664 = c[1]; 
return listed({({ const Value t106708[] = {element(p_49663, 0.0), element(element(b_49661, i_49664), 0.0), k_49662}; call(G.mix_26, undefined, t106708, uint32_t(3)); }), ({ const Value t106709[] = {element(p_49663, 1.0), element(element(b_49661, i_49664), 1.0), k_49662}; call(G.mix_26, undefined, t106709, uint32_t(3)); })});
}
// function 26491
Value w7582(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49940 = c[0]; 
return ({ const Value t107228 = element(q2_49940, 2.0); !truthy(t107228) ? t107228 : ({ const Value t107226 = self; ({ const Value t107227[] = {element(q2_49940, 0.0)}; invoke(t107226, NM(1373), SITE(71582), t107227, uint32_t(1)); }); }); });
}
// function 27787
Value w7707(const Call& c) { (void)c;     Value q2_50333 = c[0]; 
return Value(equal(Value(kindOf(element(q2_50333, 0.0))), TX(88)));
}
// function 27902
Value w7712(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_50341 = c.fn->held_()[0]; const Value i_50342 = c.fn->held_()[1]; Box* r_50392 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_50394 = c[0]; 
return ({ const Value t108885 = ({ const Value t108881 = ({ const Value t108880 = ({ const bool t108879 = ((!equal(q3_50394, g_50341) && !truthy(get(q3_50394, NM(2651), SITE(73022)))) && !truthy(get(q3_50394, NM(341), SITE(73023)))); !t108879 ? Value(t108879) : ({ const bool t108878 = less(get(q3_50394, NM(104), SITE(73024)), Value(0.0), 0); t108878 ? Value(t108878) : get(q3_50394, NM(908), SITE(73025)); }); }); !truthy(t108880) ? t108880 : Value((std::fabs(num(get(q3_50394, NM(150), SITE(73026)))) < 0.1)); }); !truthy(t108881) ? t108881 : Value(!less(get(q3_50394, NM(513), SITE(73027)), Value(0.0), 1)); }); !truthy(t108885) ? t108885 : Value(({ Value t108884 = get(q3_50394, NM(212), SITE(73028)); f712(t108884, ({ const Value t108882 = self; ({ const Value t108883[] = {g_50341, i_50342, add(r_50392->v, Value(0.5))}; invoke(t108882, NM(530), SITE(73029), t108883, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 31122
Value w7782(const Call& c) { (void)c;   const Value Q_50612 = c.fn->held_()[0];  Value a2_50620 = c[0]; Value i_50621 = c[1]; 
return ({ const Value t109718 = Value(function(w7783, "", 0, {a2_50620, Q_50612, i_50621}, 0)); call(t109718, undefined, nullptr, uint32_t(0)); });
}
// function 34959
Value w7992(const Call& c) { (void)c;     Value g_51252 = c[0]; 
return ({ const Value t112896 = get(g_51252, NM(1254), SITE(76151)); !truthy(t112896) ? t112896 : Value(!truthy(get(g_51252, NM(908), SITE(76152)))); });
}
// vac 35043
Value w8004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(919), SITE(76245)), NM(63), SITE(76246)), TX(43)) && !truthy(get(get(self, NM(919), SITE(76247)), NM(470), SITE(76248)))));
}
// function 35181
Value w8039(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_51409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_51408 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t113350 = listOf(c[0]); Value zb_51428 = element(t113350, 0.0); Value a3_51429 = element(t113350, 1.0); Value b_51430 = element(t113350, 2.0); 
return Value(((less(({ const Value t113351[] = {Value((num(zb_51428) - num(z0_51409->v)))}; call(G.abs7_1023, undefined, t113351, uint32_t(1)); }), Value(1.0), 0) && less(x02_51408->v, a3_51429, 1)) && less(x02_51408->v, b_51430, 0)));
}
// bowl 35438
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value K_51631 = c[0]; Value a2_51632 = c[1]; Value x_51633 = c[2]; Value y_51634 = c[3]; Value m3_51635 = c[4]; Value t_51636 = c[5]; Value line8_51637 = c[6]; 
Value P14_51638 = ({ const Value t113683[] = {K_51631, a2_51632, x_51633, y_51634, m3_51635, line8_51637}; call(G.pen2_1045, undefined, t113683, uint32_t(6)); });
(void)({ const Value t113684 = P14_51638; ({ const Value t113685[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t113686[] = {({ const Value t113687 = get(a2_51632, NM(131), SITE(76776)); truthy(t113687) ? t113687 : TX(6332); })}; call(t_51636, undefined, t113686, uint32_t(1)); })}; invoke(t113684, NM(250), SITE(76777), t113685, uint32_t(2)); }); });
return undefined;
}
// flowers 35547
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value K_51850 = c[0]; Value a2_51851 = c[1]; Value x_51852 = c[2]; Value y_51853 = c[3]; Value m3_51854 = c[4]; Value t_51855 = c[5]; 
Value P14_51856 = ({ const Value t113888[] = {K_51850, a2_51851, x_51852, y_51853, m3_51854}; call(G.pen2_1045, undefined, t113888, uint32_t(5)); });
{ double i_51857 = 0.0;
for (; (i_51857 < 6.0); (i_51857 = (i_51857 + 1.0))) {
{
(void)({ const Value t113890 = P14_51856; ({ const Value t113891[] = {listed({listed({Value(((i_51857 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_51857 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t113892[] = {TX(376)}; call(t_51855, undefined, t113892, uint32_t(1)); }), Value(0.015)}; invoke(t113890, NM(204), SITE(76851), t113891, uint32_t(3)); }); });
(void)({ const Value t113893 = P14_51856; ({ const Value t113894[] = {Value(((i_51857 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t113895[] = {({ Value t113896 = listed({TX(377), TX(378), TX(6345)}); element(t113896, Jmod(i_51857, 3.0)); })}; call(t_51855, undefined, t113895, uint32_t(1)); }), Value(false)}; invoke(t113893, NM(215), SITE(76852), t113894, uint32_t(5)); }); });
}
} }
return undefined;
}
// constructor 37242
Value w8197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115239 = Value(array()); set(self, NM(240), t115239, SITE(77929)); t115239; });
return self;
}
// other 38692
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value i_52580 = c[0]; Value t115628 = c[1]; if (t115628.undef()) t115628 = Value(0.0); Value id_52581 = t115628; Value t115629 = c[2]; if (t115629.undef()) t115629 = ({ const Value t115630[] = {i_52580}; call(G.worn_1126, undefined, t115630, uint32_t(1)); }); Value not_52582 = t115629; 
Value l_52583 = element(G.PAINTS_1116, i_52580);
double n3_52584 = ({ double t115632 = std::fabs((({ double t115631 = (num(id_52581) * 7.0); (t115631 + (num(i_52580) * 3.0)); }) + 1.0)); Jmod(t115632, num(lengthOf(l_52583, SITE(78114)))); });
if (equal(element(l_52583, n3_52584), not_52582)) {
(void)(n3_52584 = ({ double t115633 = (n3_52584 + 1.0); Jmod(t115633, num(lengthOf(l_52583, SITE(78115)))); }));
}
return element(l_52583, n3_52584);
}
// function 41907
Value w8291(const Call& c) { (void)c;   const Value y_52741 = c.fn->held_()[0]; const Value t_52738 = c.fn->held_()[1];  Value v_52744 = c[0]; Value n3_52745 = c[1]; 
return ({ const Value t115979 = ({ const Value t115977 = Value(Jround(num(add(v_52744, Value(((num(element(y_52741, n3_52745)) - num(v_52744)) * num(t_52738))))))); ({ const Value t115978[] = {Value(16.0)}; invoke(t115977, NM(966), SITE(78309), t115978, uint32_t(1)); }); }); ({ const Value t115980[] = {Value(2.0), TX(33)}; invoke(t115979, NM(967), SITE(78310), t115980, uint32_t(2)); }); });
}
// lumOf 41935
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value h4_52768 = c[0]; 
return ({ const Value t116055 = G.lums_1177; const Value t116056 = h4_52768; Value t116054 = element(t116055, t116056); if (t116054.none()) { t116054 = Value((({ double t116067 = ({ double t116063 = (num(({ const Value t116057[] = {({ const Value t116058 = h4_52768; ({ const Value t116059[] = {Value(1.0), Value(3.0)}; invoke(t116058, NM(197), SITE(78350), t116059, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(78349)), undefined, t116057, uint32_t(2)); })) * 0.3); (t116063 + (num(({ const Value t116060[] = {({ const Value t116061 = h4_52768; ({ const Value t116062[] = {Value(3.0), Value(5.0)}; invoke(t116061, NM(197), SITE(78352), t116062, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(78351)), undefined, t116060, uint32_t(2)); })) * 0.59)); }); (t116067 + (num(({ const Value t116064[] = {({ const Value t116065 = h4_52768; ({ const Value t116066[] = {Value(5.0), Value(7.0)}; invoke(t116065, NM(197), SITE(78354), t116066, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(78353)), undefined, t116064, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t116055, t116056, t116054); } t116054; });
}
// blown 43206
Value w8304(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_5659;
}
// function 43374
Value w8392(const Call& c) { (void)c;     Value i_52811 = c[0]; 
return Value(equal(get(i_52811, NM(9), SITE(78404)), TX(45)));
}
// earth 43678
Value w8457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_53146 = c[0]; Value S03_53147 = c[1]; Value k_53148 = c[2]; Value throwN_53149 = c[3]; Value area5_53150 = c[4]; Value line8_53151 = c[5]; Value near13_53152 = c[6]; Value far6_53153 = c[7]; 
Value dirt2_53154 = Value(function(w8458, "dirt2", 1, {self}, 2));
(void)({ const Value t116771[] = {Value(1.1), Value(0.0), Value(function(w8459, "", 1, {S03_53147, dirt2_53154, area5_53150, j_53146, self}, 2))}; call(throwN_53149, undefined, t116771, uint32_t(3)); });
(void)({ const Value t116772[] = {Value(0.32), Value(1.0), Value(function(w8460, "", 1, {S03_53147, dirt2_53154, j_53146, line8_53151, self}, 2))}; call(throwN_53149, undefined, t116772, uint32_t(3)); });
(void)({ const Value t116773[] = {Value(1.6), Value(2.0), Value(function(w8461, "", 2, {S03_53147, near13_53152, far6_53153, dirt2_53154, area5_53150, j_53146, self}, 2))}; call(throwN_53149, undefined, t116773, uint32_t(3)); });
(void)({ const Value t116774[] = {Value(0.7), Value(3.0), Value(function(w8462, "", 1, {S03_53147, j_53146, dirt2_53154, area5_53150, self}, 2))}; call(throwN_53149, undefined, t116774, uint32_t(3)); });
return undefined;
}
// function 43722
Value w8468(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_53205 = c[0]; Value u_53206 = c[1]; 
return (less(u_53206, Value(0.6), 0) ? Value(0.0) : ({ const Value t116897 = ({ const Value t116895 = self; ({ const Value t116896[] = {X_53205, Value((-1.0)), Value(0.0)}; invoke(t116895, NM(498), SITE(78694), t116896, uint32_t(3)); }); }); !t116897.none() ? t116897 : Value(0.0); }));
}
// cc 44305
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53655 = c[0]; Value ph_53656 = c[1]; Value r_53657 = c[2]; 
Value a2_53658 = ({ const Value t117497[] = {Value((-0.6)), Value(0.6)}; call(r_53657, undefined, t117497, uint32_t(2)); }); double ca_53659 = std::cos(num(a2_53658)); double sa_53660 = std::sin(num(a2_53658)); Value k_53661 = ({ const Value t117498[] = {Value(9.0), Value(12.0)}; call(r_53657, undefined, t117498, uint32_t(2)); }); Value s0_53662 = ({ const Value t117499[] = {s2_53655, Value(7.0)}; call(G.hash_29, undefined, t117499, uint32_t(2)); }); Value s1_53663 = ({ const Value t117500[] = {s2_53655, Value(8.0)}; call(G.hash_29, undefined, t117500, uint32_t(2)); });
return Value(function(w8522, "", 3, {s0_53662, s1_53663, ph_53656, Value(ca_53659), Value(sa_53660), k_53661}, 2));
}
// free 45080
Value w8564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53930 = c[0]; 
(void)({ const Value t117934 = self; const Value t117936 = get(t117934, NM(1426), SITE(78991)); const double t117937 = (num(t117936) - (truthy(get(q2_53930, NM(75), SITE(78995))) ? ({ double t117939 = ({ Value t117938 = get(q2_53930, NM(594), SITE(78992)); (num(t117938) * num(get(q2_53930, NM(1134), SITE(78993)))); }); (t117939 * (truthy(get(q2_53930, NM(76), SITE(78994))) ? 2.0 : 1.0)); }) : 0.0)); set(t117934, NM(1426), Value(t117937), SITE(78996)); t117937; });
(void)({ const Value t117941 = ({ const Value t117940 = null; set(q2_53930, NM(76), t117940, SITE(78997)); t117940; }); set(q2_53930, NM(75), t117941, SITE(78998)); t117941; });
if (equal(({ Value t117943; t117943 = ({ const Value t117944 = get(self, NM(1841), SITE(78999)); if (t117944.none()) goto L117942; get(t117944, NM(529), SITE(79000)); }); L117942: t117943; }), q2_53930)) {
(void)({ const Value t117945 = null; set(self, NM(1841), t117945, SITE(79001)); t117945; });
}
if (equal(({ Value t117947; t117947 = ({ const Value t117948 = get(self, NM(2697), SITE(79002)); if (t117948.none()) goto L117946; get(t117948, NM(529), SITE(79003)); }); L117946: t117947; }), q2_53930)) {
(void)({ const Value t117949 = null; set(self, NM(2697), t117949, SITE(79004)); t117949; });
}
if (equal(get(self, NM(365), SITE(79005)), q2_53930)) {
(void)({ const Value t117950 = null; set(self, NM(365), t117950, SITE(79006)); t117950; });
}
if (equal(get(self, NM(2698), SITE(79007)), q2_53930)) {
{
(void)({ const Value t117951 = null; set(self, NM(2698), t117951, SITE(79008)); t117951; });
(void)({ const double t117952 = 0.0; set(self, NM(2202), Value(t117952), SITE(79009)); t117952; });
}
}
if (truthy(get(q2_53930, NM(653), SITE(79010)))) {
{
(void)({ Value t117953 = get(q2_53930, NM(653), SITE(79011)); f1664(t117953, get(q2_53930, NM(201), SITE(79012))); });
(void)({ const Value t117955 = ({ const Value t117954 = null; set(q2_53930, NM(201), t117954, SITE(79013)); t117954; }); set(q2_53930, NM(653), t117955, SITE(79014)); t117955; });
}
}
if (truthy(get(q2_53930, NM(1187), SITE(79015)))) {
{
(void)({ Value t117956 = get(get(q2_53930, NM(1187), SITE(79016)), NM(653), SITE(79017)); f1664(t117956, get(get(q2_53930, NM(1187), SITE(79018)), NM(201), SITE(79019))); });
(void)({ const Value t117957 = null; set(q2_53930, NM(1187), t117957, SITE(79020)); t117957; });
}
}
if (truthy(get(q2_53930, NM(1186), SITE(79021)))) {
{
(void)({ const Value t117958 = self; ({ const Value t117959[] = {get(q2_53930, NM(1186), SITE(79022))}; invoke(t117958, NM(450), SITE(79023), t117959, uint32_t(1)); }); });
(void)({ const Value t117960 = null; set(q2_53930, NM(1186), t117960, SITE(79024)); t117960; });
}
}
return undefined;
}
// tell 46041
Value w8602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_54178 = c[0]; Value t118948 = c[1]; if (t118948.undef()) t118948 = Value(object()); const Value t118949 = t118948; needObject(t118949); Value t118950 = get(t118949, NM(217), SITE(80016)); if (t118950.undef()) t118950 = Value(0.0); Value roof4_54179 = t118950; Value t118951 = get(t118949, NM(2735), SITE(80017)); if (t118951.undef()) t118951 = Value(false); Value easy2_54180 = t118951; Value volume_54181 = get(t118949, NM(2221), SITE(80018)); Value t118952 = get(t118949, NM(2061), SITE(80019)); if (t118952.undef()) t118952 = null; Value as_54182 = t118952; 
Value o_54183 = ({ const Value t118953 = as_54182; truthy(t118953) ? t118953 : get(self, NM(1252), SITE(80020)); });
if (!truthy(o_54183)) {
return undefined;
}
Value L2_54184 = listed({listed({Value(90.0), ({ const Value t118954 = get(o_54183, NM(2727), SITE(80021)); truthy(t118954) ? t118954 : Value(0.0); }), Value(0.01)}), listed({Value(91.0), ({ const Value t118955 = get(o_54183, NM(2707), SITE(80022)); truthy(t118955) ? t118955 : Value(0.0); }), Value(0.01)}), listed({Value(92.0), ({ const Value t118956 = (truthy(as_54182) ? get(as_54182, NM(1786), SITE(80023)) : get(self, NM(2730), SITE(80024))); truthy(t118956) ? t118956 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t118959 = ({ const Value t118957 = get(o_54183, NM(83), SITE(80025)); truthy(t118957) ? t118957 : Value(0.0); }); (num(t118959) * (1.0 - num(({ const Value t118958 = get(o_54183, NM(868), SITE(80026)); truthy(t118958) ? t118958 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t118960 = get(o_54183, NM(1236), SITE(80027)); truthy(t118960) ? t118960 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t118961 = get(o_54183, NM(175), SITE(80028)); truthy(t118961) ? t118961 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t118962 = get(o_54183, NM(91), SITE(80029)); truthy(t118962) ? t118962 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t118963[] = {Value(({ Value t118967 = ({ const Value t118964 = get(o_54183, NM(1237), SITE(80030)); truthy(t118964) ? t118964 : Value(0.0); }); (num(t118967) * num(({ const Value t118965[] = {Value((num(({ const Value t118966 = get(o_54183, NM(293), SITE(80031)); truthy(t118966) ? t118966 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp_25, undefined, t118965, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t118963, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_54183, NM(432), SITE(80032))) ? Value(1.0) : roof4_54179), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_54180) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_54182) ? Value(0.0) : ({ const Value t118968 = self; invoke(t118968, NM(2734), SITE(80033), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t118971 = ({ const Value t118969 = get(o_54183, NM(83), SITE(80034)); truthy(t118969) ? t118969 : Value(0.0); }); (num(t118971) * num(({ const Value t118970 = get(o_54183, NM(868), SITE(80035)); truthy(t118970) ? t118970 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(248), SITE(80037))) ? Value(0.0) : ({ const Value t118972 = get(o_54183, NM(293), SITE(80036)); truthy(t118972) ? t118972 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_54182) ? Value(0.0) : ({ const Value t118973 = get(self, NM(2204), SITE(80038)); truthy(t118973) ? t118973 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_54182) ? Value(0.0) : ({ const Value t118974 = get(self, NM(2733), SITE(80039)); truthy(t118974) ? t118974 : Value(0.0); })), Value(0.04)})});
if (truthy(as_54182)) {
(void)({ const Value t118975 = L2_54184; ({ const Value t118976[] = {listed({Value(102.0), ({ const Value t118977 = get(as_54182, NM(520), SITE(80040)); truthy(t118977) ? t118977 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t118978 = get(as_54182, NM(470), SITE(80041)); !t118978.none() ? t118978 : Value(20.0); }), Value(0.5)})}; invoke(t118975, NM(5), SITE(80042), t118976, uint32_t(2)); }); });
}
if (!equal(volume_54181, ({ 0.0; undefined; }))) {
(void)({ const Value t118979 = L2_54184; ({ const Value t118980[] = {listed({Value(98.0), volume_54181, Value(0.01)})}; invoke(t118979, NM(5), SITE(80043), t118980, uint32_t(1)); }); });
}
for (Walk t118981(L2_54184); t118981.next();) { const Value t118982 = listOf(t118981.now()); Value k_54185 = element(t118982, 0.0); Value v_54186 = element(t118982, 1.0); Value e_54187 = element(t118982, 2.0);
if (((({ Value t118983 = element(G.TOLD_1303, k_54185); equal(t118983, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD_1303, k_54185)) - num(v_54186)))), e_54187, 3)) || (equal(v_54186, Value(0.0)) && !equal(element(G.TOLD_1303, k_54185), Value(0.0))))) {
{
(void)({ const Value t118984 = v_54186; put(G.TOLD_1303, k_54185, t118984); t118984; });
(void)({ const Value t118985[] = {k_54185, Value(num(({ const Value t118986 = v_54186; ({ const Value t118987[] = {Value(3.0)}; invoke(t118986, NM(157), SITE(80044), t118987, uint32_t(1)); }); })))}; call(send2_54178, undefined, t118985, uint32_t(2)); });
}
}
}
return undefined;
}
// fly 46222
Value w8625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54245 = c[0]; Value e_54246 = c[1]; 
Value R3_54247 = ({ Value t119122 = G.RATES2_1311; element(t119122, get(e_54246, NM(117), SITE(80202))); }); const Value t119123 = K_54245; needObject(t119123); Value c2_54248 = get(t119123, NM(110), SITE(80203)); double m3_54249 = ({ Value t119125 = get(K_54245, NM(166), SITE(80204)); (num(t119125) / num(({ Value t119124 = get(e_54246, NM(88), SITE(80205)); add(t119124, get(K_54245, NM(257), SITE(80206))); }))); }); Value t_54250 = get(e_54246, NM(104), SITE(80207)); Value x_54251 = ({ const Value t119126 = K_54245; ({ const Value t119127[] = {get(e_54246, NM(90), SITE(80208)), get(e_54246, NM(88), SITE(80209))}; invoke(t119126, NM(268), SITE(80210), t119127, uint32_t(2)); }); }); double hop2_54252 = (truthy(get(R3_54247, NM(798), SITE(80216))) ? ({ double t119129 = std::fabs(std::sin(num(({ double t119128 = (num(t_54250) * 2.6); add(Value(t119128), get(e_54246, NM(1), SITE(80211))); })))); (t119129 * num(get(R3_54247, NM(798), SITE(80212)))); }) : ({ double t119133 = ({ Value t119131 = get(e_54246, NM(167), SITE(80213)); (num(t119131) * (0.8 + (0.35 * num(({ const Value t119130[] = {get(e_54246, NM(1), SITE(80214)), Value(5.0), Value((num(t_54250) * 0.5))}; call(G.noise_30, undefined, t119130, uint32_t(3)); }))))); }); (t119133 + (0.5 * std::sin(num(({ double t119132 = (num(t_54250) * 1.4); add(Value(t119132), get(e_54246, NM(1), SITE(80215))); }))))); }));
if ((less(x_54251, Value((num(get(get(K_54245, NM(212), SITE(80217)), NM(0), SITE(80218))) - (6.0 * m3_54249))), 0) || less(x_54251, add(get(K_54245, NM(272), SITE(80219)), Value((6.0 * m3_54249))), 1))) {
return undefined;
}
Value y_54253 = ({ const Value t119134 = K_54245; ({ const Value t119135[] = {add(({ const Value t119136 = self; ({ const Value t119137[] = {K_54245, get(e_54246, NM(90), SITE(80220)), get(e_54246, NM(88), SITE(80221))}; invoke(t119136, NM(342), SITE(80222), t119137, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_54252))), get(e_54246, NM(88), SITE(80223))}; invoke(t119134, NM(269), SITE(80224), t119135, uint32_t(2)); }); }); Value P14_54254 = Value(function(w8626, "P14", 1, {K_54245, e_54246, self}, 2)); Value ink_54255 = get(K_54245, NM(205), SITE(80225));
if (equal(get(e_54246, NM(117), SITE(80226)), TX(537))) {
{
(void)({ const Value t119139 = ({ const Value t119138[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_54254, undefined, t119138, uint32_t(1)); }); set(c2_54248, NM(140), t119139, SITE(80227)); t119139; });
(void)({ const double t119140 = 1.5; set(c2_54248, NM(144), Value(t119140), SITE(80228)); t119140; });
(void)({ const Value t119141 = c2_54248; invoke(t119141, NM(141), SITE(80229), nullptr, uint32_t(0)); });
(void)({ const Value t119142 = K_54245; ({ const Value t119143[] = {c2_54248, x_54251, y_54253, Value(Jmax(4.0, (0.7 * m3_54249))), Value((num(t_54250) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_54250) * 3.0)))), Value(1.0)}; invoke(t119142, NM(1462), SITE(80230), t119143, uint32_t(8)); }); });
(void)({ const Value t119144 = c2_54248; invoke(t119144, NM(145), SITE(80231), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_54246, NM(117), SITE(80232)), TX(440))) {
{
(void)({ const Value t119145 = c2_54248; invoke(t119145, NM(54), SITE(80233), nullptr, uint32_t(0)); });
(void)({ const Value t119146 = c2_54248; ({ const Value t119147[] = {x_54251, y_54253}; invoke(t119146, NM(165), SITE(80234), t119147, uint32_t(2)); }); });
(void)({ const Value t119148 = c2_54248; ({ const Value t119149[] = {Value(({ double t119151 = (0.22 * std::sin(num(({ double t119150 = (num(t_54250) * 0.7); add(Value(t119150), get(e_54246, NM(1), SITE(80235))); })))); (t119151 + (0.1 * std::sin((num(t_54250) * 1.9)))); }))}; invoke(t119148, NM(531), SITE(80236), t119149, uint32_t(1)); }); });
(void)({ const Value t119152 = K_54245; ({ const Value t119153[] = {c2_54248, TX(440), Value(0.0), Value((1.0 * m3_54249)), Value(m3_54249), made(SHAPE(1465), {Value((-num(get(e_54246, NM(625), SITE(80237))))), Value((std::sin((num(t_54250) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_54250) * 7.5))))), ({ const Value t119154[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_54254, undefined, t119154, uint32_t(1)); }), ({ const Value t119155[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_54254, undefined, t119155, uint32_t(1)); }), ({ const Value t119156[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_54254, undefined, t119156, uint32_t(1)); }), ({ const Value t119157[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_54254, undefined, t119157, uint32_t(1)); }), ({ const Value t119158[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_54254, undefined, t119158, uint32_t(1)); }), ink_54255, Value((num(t_54250) * 1.6)), Value(0.8)})}; invoke(t119152, NM(1463), SITE(80238), t119153, uint32_t(6)); }); });
(void)({ const Value t119159 = c2_54248; invoke(t119159, NM(61), SITE(80239), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t119160 = c2_54248; invoke(t119160, NM(54), SITE(80240), nullptr, uint32_t(0)); });
(void)({ const Value t119161 = c2_54248; ({ const Value t119162[] = {x_54251, y_54253}; invoke(t119161, NM(165), SITE(80241), t119162, uint32_t(2)); }); });
{
Value b_54257 = ({ const Value t119164 = ({ Value t119163 = G.BIG2_1312; element(t119163, get(e_54246, NM(117), SITE(80242))); }); truthy(t119164) ? t119164 : Value(1.0); }); double M7_54258 = (m3_54249 * num(b_54257));
(void)({ const Value t119165 = c2_54248; ({ const Value t119166[] = {Value(M7_54258), Value((-M7_54258))}; invoke(t119165, NM(137), SITE(80243), t119166, uint32_t(2)); }); });
(void)({ const double t119167 = (Jmin(1.0, (M7_54258 / 22.0)) / M7_54258); set(c2_54248, NM(144), Value(t119167), SITE(80244)); t119167; });
}
(void)({ const Value t119169 = ({ const Value t119168 = TX(72); set(c2_54248, NM(139), t119168, SITE(80245)); t119168; }); set(c2_54248, NM(138), t119169, SITE(80246)); t119169; });
(void)({ const Value t119170 = ink_54255; set(c2_54248, NM(140), t119170, SITE(80247)); t119170; });
(void)({ const Value t119171 = self; const Value t119172 = element(t119171, get(e_54246, NM(117), SITE(80248))); ({ const Value t119173[] = {K_54245, e_54246, c2_54248, P14_54254, t_54250, Value(m3_54249)}; call(t119172, t119171, t119173, uint32_t(6)); }); });
(void)({ const Value t119174 = c2_54248; invoke(t119174, NM(61), SITE(80249), nullptr, uint32_t(0)); });
if (truthy(({ const Value t119175 = get(R3_54247, NM(2559), SITE(80250)); !truthy(t119175) ? t119175 : Value(less(get(e_54246, NM(88), SITE(80251)), Value(37.0), 1)); }))) {
(void)({ const Value t119176 = K_54245; ({ const Value t119177[] = {Value(({ Value t119180 = get(e_54246, NM(90), SITE(80252)); (num(t119180) - ({ double t119179 = Jsign(num(({ const Value t119178 = get(e_54246, NM(2739), SITE(80253)); truthy(t119178) ? t119178 : Value(1.0); }))); (t119179 * (2.2 + (0.7 * std::sin((num(t_54250) * 0.8))))); })); })), get(e_54246, NM(88), SITE(80254)), ({ Obj* t119181 = object(5); copyInto(t119181, ({ const Value t119182 = K_54245; ({ const Value t119183[] = {get(e_54246, NM(1), SITE(80255))}; invoke(t119182, NM(330), SITE(80256), t119183, uint32_t(1)); }); })); t119181->put(NM(93), Value((num(t_54250) * 9.5))); t119181->put(NM(311), Value(true)); t119181->put(NM(96), Value(Jsign(num(({ const Value t119184 = get(e_54246, NM(2739), SITE(80257)); truthy(t119184) ? t119184 : Value(1.0); }))))); t119181->put(NM(184), Value(true)); Value{t119181}; })}; invoke(t119176, NM(107), SITE(80258), t119177, uint32_t(3)); }); });
}
return undefined;
}
// things 46528
Value w8645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54361 = c[0]; 
Value out8_54362 = Value(array()); double G15_54363 = 620.0;
if (truthy(get(get(K_54361, NM(102), SITE(80514)), NM(432), SITE(80515)))) {
return out8_54362;
}
for (Walk t119586(get(self, NM(168), SITE(80516))); t119586.next();) { Value e_54364 = t119586.now();
if (less(get(e_54364, NM(88), SITE(80517)), Value(45.0), 3)) {
(void)({ const Value t119587 = out8_54362; ({ const Value t119588[] = {made(SHAPE(354), {get(e_54364, NM(88), SITE(80518)), Value(function(w8646, "draw", 0, {K_54361, e_54364, self}, 2))})}; invoke(t119587, NM(5), SITE(80519), t119588, uint32_t(1)); }); });
}
}
{ double i_54365 = std::floor(((num(get(K_54361, NM(99), SITE(80520))) - 90.0) / G15_54363));
for (; ({ double t119590 = i_54365; (t119590 <= std::ceil((num(add(get(K_54361, NM(100), SITE(80521)), Value(90.0))) / G15_54363))); }); (i_54365 = (i_54365 + 1.0))) {
{
Value y_54366 = ({ const Value t119591 = self; ({ const Value t119592[] = {K_54361, Value(i_54365)}; invoke(t119591, NM(1397), SITE(80522), t119592, uint32_t(2)); }); });
if (!truthy(y_54366)) {
continue;
}
Value x_54367 = ({ const Value t119593 = K_54361; ({ const Value t119594[] = {get(y_54366, NM(90), SITE(80523)), get(y_54366, NM(88), SITE(80524))}; invoke(t119593, NM(268), SITE(80525), t119594, uint32_t(2)); }); }); double m3_54368 = ({ Value t119596 = get(K_54361, NM(166), SITE(80526)); (num(t119596) / num(({ Value t119595 = get(y_54366, NM(88), SITE(80527)); add(t119595, get(K_54361, NM(257), SITE(80528))); }))); });
if ((((less(x_54367, Value((num(get(get(K_54361, NM(212), SITE(80529)), NM(0), SITE(80530))) - (14.0 * m3_54368))), 0) || less(x_54367, add(get(K_54361, NM(272), SITE(80531)), Value((14.0 * m3_54368))), 1)) || less(({ const Value t119597 = get(K_54361, NM(63), SITE(80532)); ({ const Value t119598[] = {get(y_54366, NM(90), SITE(80533)), get(y_54366, NM(88), SITE(80534))}; invoke(t119597, NM(278), SITE(80535), t119598, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_54366, NM(88), SITE(80536)), Value(52.0), 1) && (std::fabs(({ Value t119603 = ({ const Value t119599 = get(K_54361, NM(63), SITE(80537)); ({ const Value t119600[] = {Value((num(get(y_54366, NM(90), SITE(80538))) - 8.0)), get(y_54366, NM(88), SITE(80539))}; invoke(t119599, NM(6), SITE(80540), t119600, uint32_t(2)); }); }); (num(t119603) - num(({ const Value t119601 = get(K_54361, NM(63), SITE(80541)); ({ const Value t119602[] = {add(get(y_54366, NM(90), SITE(80542)), Value(8.0)), get(y_54366, NM(88), SITE(80543))}; invoke(t119601, NM(6), SITE(80544), t119602, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t119604 = out8_54362; ({ const Value t119605[] = {made(SHAPE(354), {get(y_54366, NM(88), SITE(80545)), Value(function(w8647, "draw", 0, {K_54361, y_54366, x_54367, Value(m3_54368), self}, 2))})}; invoke(t119604, NM(5), SITE(80546), t119605, uint32_t(1)); }); });
}
} }
return out8_54362;
}
// yAt 47021
Value f8685(Value h4_54589, Value K_54556, Value G15_54567, Value z_54565) { 
return ({ const Value t120427 = K_54556; ({ const Value t120428[] = {add(G15_54567, h4_54589), z_54565}; invoke(t120427, NM(269), SITE(81189), t120428, uint32_t(2)); }); });
}
// function 47023
Value w8689(const Call& c) { (void)c;   const double d_54593 = num(c.fn->held_()[0]); const double k_54594 = num(c.fn->held_()[1]); const double m3_54566 = num(c.fn->held_()[2]); const Value K_54556 = c.fn->held_()[3]; const Value q2_54557 = c.fn->held_()[4]; const Value time_54563 = c.fn->held_()[5]; const Value z_54565 = c.fn->held_()[6]; const double slim2_54572 = num(c.fn->held_()[7]); const double H6_54568 = num(c.fn->held_()[8]); const double tip2_54571 = num(c.fn->held_()[9]); const Value G15_54567 = c.fn->held_()[10];  Value h4_54595 = c[0]; 
return listed({({ Value t120439 = f8684(h4_54595, K_54556, q2_54557, time_54563, z_54565); add(t120439, Value((((d_54593 * k_54594) * f8686(h4_54595, q2_54557, slim2_54572, H6_54568, time_54563, tip2_54571)) * m3_54566))); }), f8685(h4_54595, K_54556, G15_54567, z_54565)});
}
// l 48103
Value w8769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55534 = c[0]; Value s2_55535 = c[1]; Value w_55536 = c[2]; 
Value x_55537 = get(self, NM(0), SITE(82544));
(void)({ const Value t122029 = x_55537; invoke(t122029, NM(141), SITE(82545), nullptr, uint32_t(0)); });
(void)({ const Value t122030 = q2_55534; ({ const Value t122031[] = {Value(function(w8770, "", 2, {x_55537}, 2))}; invoke(t122030, NM(12), SITE(82546), t122031, uint32_t(1)); }); });
(void)({ const Value t122032 = self; ({ const Value t122033[] = {s2_55535, w_55536}; invoke(t122032, NM(205), SITE(82547), t122033, uint32_t(2)); }); });
return undefined;
}
// o 48125
Value w8774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55550 = c[0]; Value b_55551 = c[1]; Value r_55552 = c[2]; Value f3_55553 = c[3]; Value t122055 = c[4]; if (t122055.undef()) t122055 = Value(1.0); Value s2_55554 = t122055; Value lw_55555 = c[5]; 
Value x_55556 = get(self, NM(0), SITE(82562));
(void)({ const Value t122056 = x_55556; invoke(t122056, NM(141), SITE(82563), nullptr, uint32_t(0)); });
(void)({ const Value t122057 = x_55556; ({ const Value t122058[] = {a2_55550, b_55551, r_55552, Value(0.0), Value(G.TAU27_1327)}; invoke(t122057, NM(158), SITE(82564), t122058, uint32_t(5)); }); });
if (truthy(f3_55553)) {
{
(void)({ const Value t122059 = f3_55553; set(x_55556, NM(49), t122059, SITE(82565)); t122059; });
(void)({ const Value t122060 = x_55556; invoke(t122060, NM(143), SITE(82566), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122061 = self; ({ const Value t122062[] = {s2_55554, lw_55555}; invoke(t122061, NM(205), SITE(82567), t122062, uint32_t(2)); }); });
return undefined;
}
// car 48192
Value w8783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_55607 = c[0]; Value a2_55608 = c[1]; Value b_55609 = c[2]; Value s2_55610 = c[3]; Value t122115 = c[4]; if (t122115.undef()) t122115 = Value(object()); Value o_55611 = t122115; 
Value x_55612 = get(self, NM(0), SITE(82605));
(void)({ const Value t122116 = x_55612; invoke(t122116, NM(54), SITE(82606), nullptr, uint32_t(0)); });
(void)({ const Value t122117 = x_55612; ({ const Value t122118[] = {a2_55608, b_55609}; invoke(t122117, NM(165), SITE(82607), t122118, uint32_t(2)); }); });
(void)({ const Value t122119 = x_55612; ({ const Value t122120[] = {Value((1.0 / num(get(self, NM(117), SITE(82608))))), Value(((-1.0) / num(get(self, NM(117), SITE(82609)))))}; invoke(t122119, NM(137), SITE(82610), t122120, uint32_t(2)); }); });
(void)({ double t122124 = (num(get(self, NM(117), SITE(82611))) * num(s2_55610)); f1587(x_55612, i_55607, Value(0.0), Value(0.0), Value(t122124), ({ Obj* t122121 = object(3); t122121->put(NM(1084), Value(false)); copyInto(t122121, o_55611); copyInto(t122121, (({ Value t122123 = get(o_55611, NM(1002), SITE(82613)); !equal(t122123, ({ 0.0; undefined; })); }) ? made(SHAPE(1475), {({ const Value t122122[] = {i_55607, get(o_55611, NM(1002), SITE(82612))}; call(G.paintOf2_1121, undefined, t122122, uint32_t(2)); })}) : Value(object()))); Value{t122121}; })); });
(void)({ const Value t122125 = x_55612; invoke(t122125, NM(61), SITE(82614), nullptr, uint32_t(0)); });
return undefined;
}
// spanner 48543
Value w8815(const Call& c) { (void)c;     Value p_55727 = c[0]; Value L2_55728 = c[1]; Value t122505 = c[2]; if (t122505.undef()) t122505 = TX(3789); Value c2_55729 = t122505; 
(void)({ const Value t122506 = p_55727; ({ const Value t122507[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L2_55728) - 0.02))})}), c2_55729, Value(0.016)}; invoke(t122506, NM(168), SITE(82815), t122507, uint32_t(3)); }); });
(void)({ const Value t122508 = p_55727; ({ const Value t122509[] = {Value(0.0), Value((num(L2_55728) - 0.012)), Value(0.02), Value(0.0), c2_55729, Value(0.012)}; invoke(t122508, NM(94), SITE(82816), t122509, uint32_t(6)); }); });
(void)({ const Value t122510 = p_55727; ({ const Value t122511[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_55729, Value(0.013)}; invoke(t122510, NM(158), SITE(82817), t122511, uint32_t(7)); }); });
return undefined;
}
// function 49031
Value w8881(const Call& c) { (void)c;   const Value hx7_55910 = c.fn->held_()[0]; const Value G15_55906 = c.fn->held_()[1]; const Value hy2_55911 = c.fn->held_()[2]; const Value f3_55914 = c.fn->held_()[3];  Value p2_55915 = c[0]; 
return ({ const Value t123074 = p2_55915; ({ const Value t123075[] = {Value((-num(hx7_55910))), Value((num(get(G15_55906, NM(108), SITE(83128))) - num(hy2_55911))), f3_55914}; invoke(t123074, NM(410), SITE(83129), t123075, uint32_t(3)); }); });
}
// function 51130
Value w9004(const Call& c) { (void)c;   const Value turn4_56444 = c.fn->held_()[0]; const Value X_56446 = c.fn->held_()[1]; const Value paint4_56445 = c.fn->held_()[2];   
return ({ const Value t124133[] = {X_56446, paint4_56445}; call(turn4_56444, undefined, t124133, uint32_t(2)); });
}
// edgeOf 51901
Value w9067(const Call& c) { Globals& G = *now_; (void)c;     Value col_56811 = c[0]; Value line8_56812 = c[1]; 
return ({ const Value t124845[] = {({ const Value t124846[] = {col_56811, line8_56812, Value(0.34)}; call(G.mixc_1468, undefined, t124846, uint32_t(3)); }), ({ const Value t124847[] = {col_56811, G.BLACK7_1546, Value(0.66)}; call(G.mixc_1468, undefined, t124847, uint32_t(3)); }), ({ const Value t124848[] = {Value(({ double t124850 = ({ double t124849 = (num(element(col_56811, 0.0)) * 0.3); (t124849 + (num(element(col_56811, 1.0)) * 0.59)); }); (t124850 + (num(element(col_56811, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_28, undefined, t124848, uint32_t(3)); })}; call(G.mixc_1468, undefined, t124845, uint32_t(3)); });
}
// function 56866
Value w9150(const Call& c) { Globals& G = *now_; (void)c;   const Value X_57430 = c.fn->held_()[0]; const Value wide4_57431 = c.fn->held_()[1];  Value q2_57432 = c[0]; 
return ({ const Value t126516 = ({ const bool t126513 = equal(get(q2_57432, NM(9), SITE(85282)), TX(165)); !t126513 ? Value(t126513) : ({ Value t126512 = G.AIR5_1634; element(t126512, get(q2_57432, NM(149), SITE(85283))); }); }); !truthy(t126516) ? t126516 : Value(({ double t126515 = std::fabs((num(X_57430) - num(get(q2_57432, NM(64), SITE(85284))))); less(Value(t126515), add(({ Value t126514 = G.AIR5_1634; element(t126514, get(q2_57432, NM(149), SITE(85285))); }), wide4_57431), 0); })); });
}
// function 56972
Value w9169(const Call& c) { (void)c;   const Value s2_57516 = c.fn->held_()[0];  Value i_57517 = c[0]; 
return ({ const Value t126729[] = {({ const Value t126730 = s2_57516; ({ const Value t126731[] = {i_57517, add(i_57517, Value(2.0))}; invoke(t126730, NM(197), SITE(85417), t126731, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(85416)), undefined, t126729, uint32_t(2)); });
}
// species 57617
Value w9251(const Call& c) { (void)c;     Value r_57868 = c[0]; 
return (less(r_57868, Value(0.5), 0) ? listed({TX(72), Value(8.0), Value(16.0)}) : (less(r_57868, Value(0.74), 0) ? listed({TX(6870), Value(11.0), Value(19.0)}) : (less(r_57868, Value(0.84), 0) ? listed({TX(93), Value(10.0), Value(16.0)}) : listed({TX(79), Value(1.2), Value(3.0)}))));
}
// area 58764
Value w9360(const Call& c) { (void)c;   const Value c2_58287 = c.fn->held_()[0]; const Value X_58288 = c.fn->held_()[1]; const Value Y_58289 = c.fn->held_()[2]; const Value ink_58285 = c.fn->held_()[3]; const Value x_58282 = c.fn->held_()[4]; const Value m3_58284 = c.fn->held_()[5]; const Value dir_58286 = c.fn->held_()[6]; const Value y_58283 = c.fn->held_()[7];  Value l_58292 = c[0]; Value f3_58293 = c[1]; Value t128403 = c[2]; if (t128403.undef()) t128403 = Value(true); Value s2_58294 = t128403; 
(void)({ const Value t128404 = c2_58287; invoke(t128404, NM(141), SITE(86457), nullptr, uint32_t(0)); });
{ double i_58295 = 0.0;
for (; ({ double t128406 = i_58295; less(Value(t128406), lengthOf(l_58292, SITE(86458)), 0); }); (i_58295 = (i_58295 + 1.0))) {
(void)({ const Value t128407 = c2_58287; const Value t128408 = element(t128407, (truthy(i_58295) ? TX(89) : TX(90))); ({ const Value t128409[] = {f9358(element(element(l_58292, i_58295), 0.0), x_58282, m3_58284, dir_58286), Value(f9359(element(element(l_58292, i_58295), 1.0), y_58283, m3_58284))}; call(t128408, t128407, t128409, uint32_t(2)); }); });
} }
(void)({ const Value t128410 = c2_58287; invoke(t128410, NM(146), SITE(86459), nullptr, uint32_t(0)); });
(void)({ const Value t128411 = f3_58293; set(c2_58287, NM(49), t128411, SITE(86460)); t128411; });
(void)({ const Value t128412 = c2_58287; invoke(t128412, NM(143), SITE(86461), nullptr, uint32_t(0)); });
if (truthy(s2_58294)) {
{
(void)({ const Value t128413 = ink_58285; set(c2_58287, NM(140), t128413, SITE(86462)); t128413; });
(void)({ const Value t128414 = c2_58287; invoke(t128414, NM(145), SITE(86463), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// creosote 58955
Value w9386(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128650[] = {Value(6.0), G.creosote_1747}; call(G.set3_1735, undefined, t128650, uint32_t(2)); });
}
// LIT3 60977
Value w9561(const Call& c) { (void)c;     Value K_59390 = c[0]; Value P14_59391 = c[1]; Value l_59392 = c[2]; Value col_59393 = c[3]; Value t131255 = c[4]; if (t131255.undef()) t131255 = Value(0.5); Value al_59394 = t131255; 
double v_59395 = (num(get(get(K_59390, NM(154), SITE(88173)), NM(189), SITE(88174))) * num(al_59394));
if ((v_59395 < 0.02)) {
return undefined;
}
double a0_59396 = 1000000000.0; double a1_59397 = (-1000000000.0);
for (Walk t131256(l_59392); t131256.next();) { const Value t131257 = listOf(t131256.now()); Value b_59399 = element(t131257, 1.0);
{
(void)(a0_59396 = Jmin(a0_59396, Jmax(0.0, num(b_59399))));
(void)(a1_59397 = Jmax(a1_59397, num(b_59399)));
}
}
Value g_59398 = ({ const Value t131258 = get(K_59390, NM(110), SITE(88175)); ({ const Value t131259[] = {Value(0.0), ({ const Value t131260 = P14_59391; ({ const Value t131261[] = {Value(a0_59396)}; invoke(t131260, NM(207), SITE(88176), t131261, uint32_t(1)); }); }), Value(0.0), ({ const Value t131262 = P14_59391; ({ const Value t131263[] = {Value(a1_59397)}; invoke(t131262, NM(207), SITE(88177), t131263, uint32_t(1)); }); })}; invoke(t131258, NM(233), SITE(88178), t131259, uint32_t(4)); }); });
(void)({ const Value t131264 = g_59398; ({ const Value t131265[] = {Value(0.0), ({ const Value t131266 = K_59390; ({ const Value t131267[] = {col_59393, Value(v_59395)}; invoke(t131266, NM(198), SITE(88179), t131267, uint32_t(2)); }); })}; invoke(t131264, NM(234), SITE(88180), t131265, uint32_t(2)); }); });
(void)({ const Value t131268 = g_59398; ({ const Value t131269[] = {Value(0.5), ({ const Value t131270 = K_59390; ({ const Value t131271[] = {col_59393, Value((v_59395 * 0.5))}; invoke(t131270, NM(198), SITE(88181), t131271, uint32_t(2)); }); })}; invoke(t131268, NM(234), SITE(88182), t131269, uint32_t(2)); }); });
(void)({ const Value t131272 = g_59398; ({ const Value t131273[] = {Value(1.0), ({ const Value t131274 = K_59390; ({ const Value t131275[] = {col_59393, Value((v_59395 * 0.26))}; invoke(t131274, NM(198), SITE(88183), t131275, uint32_t(2)); }); })}; invoke(t131272, NM(234), SITE(88184), t131273, uint32_t(2)); }); });
(void)({ const Value t131276 = P14_59391; ({ const Value t131277[] = {l_59392}; invoke(t131276, NM(210), SITE(88185), t131277, uint32_t(1)); }); });
(void)({ const Value t131278 = g_59398; set(get(K_59390, NM(110), SITE(88186)), NM(49), t131278, SITE(88187)); t131278; });
(void)({ const Value t131279 = get(K_59390, NM(110), SITE(88188)); invoke(t131279, NM(143), SITE(88189), nullptr, uint32_t(0)); });
return undefined;
}
// species 61529
Value w9601(const Call& c) { (void)c;     Value r_59495 = c[0]; 
return (less(r_59495, Value(0.8), 0) ? listed({TX(7238), Value(9.0), Value(16.0)}) : listed({TX(7239), Value(3.0), Value(6.0)}));
}
// function 62747
Value w9688(const Call& c) { (void)c;     Value a2_59911 = c[0]; 
return listed({listed({a2_59911, Value(0.0)}), listed({a2_59911, Value(3.0)})});
}
// sheepwagon 63209
Value w9724(const Call& c) { Globals& G = *now_; (void)c;     Value K_60157 = c[0]; Value i_60158 = c[1]; Value T4_60159 = c[2]; 
Value P14_60160 = ({ const Value t133096[] = {K_60157, T4_60159}; call(G.kit3_1879, undefined, t133096, uint32_t(2)); });
(void)({ const Value t133097 = P14_60160; ({ const Value t133098[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t133097, NM(212), SITE(89322), t133098, uint32_t(5)); }); });
(void)({ const Value t133099 = P14_60160; ({ const Value t133100[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t133099, NM(211), SITE(89323), t133100, uint32_t(2)); }); });
(void)({ const Value t133101 = P14_60160; ({ const Value t133102[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t133101, NM(213), SITE(89324), t133102, uint32_t(3)); }); });
(void)({ const Value t133103 = P14_60160; ({ const Value t133104[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_60158, NM(86), SITE(89325)), made(SHAPE(423), {Value(1.0)})}; invoke(t133103, NM(222), SITE(89326), t133104, uint32_t(10)); }); });
for (Walk t133105(listed({Value((-1.6)), Value(1.6)})); t133105.next();) { Value a2_60161 = t133105.now();
{
(void)({ const Value t133106 = P14_60160; ({ const Value t133107[] = {a2_60161, Value(0.6), Value(0.6), null}; invoke(t133106, NM(215), SITE(89327), t133107, uint32_t(4)); }); });
(void)({ const Value t133108 = P14_60160; ({ const Value t133109[] = {({ const Value t133110 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t133111[] = {Value(function(w9725, "", 1, {a2_60161}, 2))}; invoke(t133110, NM(41), SITE(89328), t133111, uint32_t(1)); }); }), get(P14_60160, NM(205), SITE(89329)), Value(0.9)}; invoke(t133108, NM(213), SITE(89330), t133109, uint32_t(3)); }); });
}
}
(void)({ const Value t133112 = P14_60160; ({ const Value t133113[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_60160, NM(205), SITE(89331))}; invoke(t133112, NM(212), SITE(89332), t133113, uint32_t(5)); }); });
if (less(get(get(K_60157, NM(102), SITE(89333)), NM(84), SITE(89334)), Value(14.0), 0)) {
(void)({ const Value t133114 = P14_60160; ({ const Value t133115[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t133114, NM(228), SITE(89335), t133115, uint32_t(7)); }); });
}
(void)({ const Value t133116 = K_60157; ({ const Value t133117[] = {({ Obj* t133118 = object(4); copyInto(t133118, i_60158); t133118->put(NM(64), add(get(i_60158, NM(64), SITE(89336)), Value(22.0))); t133118->put(NM(92), get(i_60158, NM(86), SITE(89337))); t133118->put(NM(108), get(T4_60159, NM(108), SITE(89338))); Value{t133118}; }), TX(1225), made(SHAPE(1174), {Value(14.0), Value(22.0)})}; invoke(t133116, NM(1429), SITE(89339), t133117, uint32_t(3)); }); });
if (truthy(({ const Value t133119[] = {K_60157}; call(G.day6_1880, undefined, t133119, uint32_t(1)); }))) {
{
(void)({ const Value t133120 = K_60157; ({ const Value t133121[] = {Value((num(get(i_60158, NM(64), SITE(89340))) - 5.0)), get(i_60158, NM(88), SITE(89341)), ({ Obj* t133122 = object(4); copyInto(t133122, ({ const Value t133123 = K_60157; ({ const Value t133124[] = {get(i_60158, NM(86), SITE(89342))}; invoke(t133123, NM(330), SITE(89343), t133124, uint32_t(1)); }); })); t133122->put(NM(10), TX(924)); t133122->put(NM(125), Value(2.0)); t133122->put(NM(96), Value(1.0)); Value{t133122}; })}; invoke(t133120, NM(107), SITE(89344), t133121, uint32_t(3)); }); });
(void)({ const Value t133125 = K_60157; ({ const Value t133126[] = {TX(502), Value((num(get(i_60158, NM(64), SITE(89345))) - 3.6)), get(i_60158, NM(88), SITE(89346)), made(SHAPE(1553), {Value(1.0), TX(7297), Value((num(get(K_60157, NM(105), SITE(89347))) * 5.0))})}; invoke(t133125, NM(926), SITE(89348), t133126, uint32_t(4)); }); });
}
}
return undefined;
}
// canyonwalk 64138
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value K_60776 = c[0]; Value q2_60777 = c[1]; Value T4_60778 = c[2]; 
(void)({ const Value t134695[] = {K_60776, q2_60777, Value(2.0), Value(7.0), made(SHAPE(1567), {TX(62), Value(2.0), TX(7025)})}; call(G.walkers_1919, undefined, t134695, uint32_t(5)); });
return undefined;
}
// function 64241
Value w9841(const Call& c) { (void)c;     Value a2_60846 = c[0]; 
return listed({listed({a2_60846, Value(1.02)}), listed({a2_60846, Value(1.36)})});
}
// lightvault 65406
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K_61562 = c[0]; Value i_61563 = c[1]; Value T4_61564 = c[2]; 
Value P14_61565 = ({ const Value t136732[] = {K_61562, T4_61564}; call(G.kit4_1921, undefined, t136732, uint32_t(2)); }); Value c2_61566 = get(K_61562, NM(110), SITE(91565)); Value d_61567 = get(get(K_61562, NM(154), SITE(91566)), NM(189), SITE(91567)); Value L2_61568 = get(K_61562, NM(154), SITE(91568)); double W8_61569 = 19.0; double H6_61570 = 27.0; double vx_61571 = 0.0; double vy_61572 = 6.0; double n3_61573 = 7.0; double lum2_61574 = (0.35 + (0.65 * num(d_61567)));
(void)({ const Value t136733 = P14_61565; ({ const Value t136734[] = {listed({listed({Value(((-W8_61569) - 6.0)), Value((-0.6))}), f9966(((-W8_61569) - 6.0), 0.0, Value(f9967(n3_61573)), vx_61571, vy_61572), f9966((W8_61569 + 6.0), 0.0, Value(f9967(n3_61573)), vx_61571, vy_61572), listed({Value((W8_61569 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t136733, NM(211), SITE(91569), t136734, uint32_t(3)); }); });
(void)({ const Value t136735 = P14_61565; ({ const Value t136736[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t136737[] = {K_61562, Value(2.0), Value(12.0)}; call(G.hue_1814, undefined, t136737, uint32_t(3)); }), Value(0.3)}; invoke(t136735, NM(227), SITE(91570), t136736, uint32_t(5)); }); });
{ double e_61586 = (n3_61573 - 1.0);
for (; (e_61586 >= 0.0); (e_61586 = (e_61586 - 1.0))) {
{
double u0_61587 = f9967(e_61586); double u1_61588 = f9967((e_61586 + 1.0));
for (Walk t136739(listed({Value((-1.0)), Value(1.0)})); t136739.next();) { Value s2_61589 = t136739.now();
{
double h4_61590 = (11.0 + (7.0 * num(({ const Value t136740[] = {get(i_61563, NM(86), SITE(91571)), Value(e_61586), add(s2_61589, Value(2.0))}; call(G.hash_29, undefined, t136740, uint32_t(3)); })))); Value q2_61591 = ({ Value t136742 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t136742, double(i32((num(({ const Value t136741[] = {get(i_61563, NM(86), SITE(91572)), Value(e_61586), add(s2_61589, Value(5.0))}; call(G.hash_29, undefined, t136741, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C4_61592 = ({ Value t136746 = G.NEON2_1727; element(t136746, ({ Value t136745 = G.COLS2_1760; element(t136745, Jmod(num(({ double t136744 = ({ double t136743 = (e_61586 * 2.0); (t136743 + (less(s2_61589, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t136744), get(i_61563, NM(86), SITE(91573))); })), 6.0)); })); }); double X_61593 = (W8_61569 * num(s2_61589));
(void)({ const Value t136747 = P14_61565; ({ const Value t136748[] = {listed({f9966(X_61593, 0.0, Value(u0_61587), vx_61571, vy_61572), f9966(X_61593, h4_61590, Value(u0_61587), vx_61571, vy_61572), f9966(X_61593, h4_61590, Value(u1_61588), vx_61571, vy_61572), f9966(X_61593, 0.0, Value(u1_61588), vx_61571, vy_61572)}), ({ const Value t136749 = K_61562; ({ const Value t136750[] = {({ const Value t136751 = K_61562; ({ const Value t136752[] = {({ const Value t136753 = get(K_61562, NM(154), SITE(91574)); ({ const Value t136754[] = {q2_61591}; invoke(t136753, NM(237), SITE(91575), t136754, uint32_t(1)); }); }), get(get(K_61562, NM(154), SITE(91576)), NM(63), SITE(91577)), Value((0.3 * num(get(L2_61568, NM(189), SITE(91578)))))}; invoke(t136751, NM(199), SITE(91579), t136752, uint32_t(3)); }); })}; invoke(t136749, NM(198), SITE(91580), t136750, uint32_t(1)); }); })}; invoke(t136747, NM(211), SITE(91581), t136748, uint32_t(2)); }); });
(void)({ const Value t136755[] = {K_61562, P14_61565, listed({f9966(X_61593, 0.0, Value(u0_61587), vx_61571, vy_61572), f9966(X_61593, h4_61590, Value(u0_61587), vx_61571, vy_61572), f9966(X_61593, h4_61590, Value(u1_61588), vx_61571, vy_61572), f9966(X_61593, 0.0, Value(u1_61588), vx_61571, vy_61572)}), C4_61592, Value(0.5)}; call(G.wash3_1926, undefined, t136755, uint32_t(5)); });
(void)({ const Value t136756 = P14_61565; ({ const Value t136757[] = {listed({f9966(X_61593, 0.3, Value(u0_61587), vx_61571, vy_61572), f9966(X_61593, 3.4, Value(u0_61587), vx_61571, vy_61572), f9966(X_61593, 3.4, Value(u1_61588), vx_61571, vy_61572), f9966(X_61593, 0.3, Value(u1_61588), vx_61571, vy_61572)}), ({ const Value t136758 = K_61562; ({ const Value t136759[] = {({ const Value t136760 = K_61562; ({ const Value t136761[] = {({ const Value t136762 = L2_61568; ({ const Value t136763[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t136762, NM(237), SITE(91582), t136763, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t136764 = L2_61568; ({ const Value t136765[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t136764, NM(81), SITE(91583), t136765, uint32_t(4)); }); }))))}; invoke(t136760, NM(199), SITE(91584), t136761, uint32_t(3)); }); })}; invoke(t136758, NM(198), SITE(91585), t136759, uint32_t(1)); }); }), Value(false)}; invoke(t136756, NM(211), SITE(91586), t136757, uint32_t(3)); }); });
(void)({ const Value t136766[] = {K_61562, P14_61565, listed({listed({f9966(X_61593, 4.2, Value(u0_61587), vx_61571, vy_61572), f9966(X_61593, 4.2, Value(u1_61588), vx_61571, vy_61572)}), listed({f9966(X_61593, h4_61590, Value(u0_61587), vx_61571, vy_61572), f9966(X_61593, h4_61590, Value(u1_61588), vx_61571, vy_61572)}), listed({f9966(X_61593, (h4_61590 * 0.6), Value(u0_61587), vx_61571, vy_61572), f9966(X_61593, (h4_61590 * 0.74), Value(((u0_61587 + u1_61588) / 2.0)), vx_61571, vy_61572), f9966(X_61593, (h4_61590 * 0.6), Value(u1_61588), vx_61571, vy_61572)})}), C4_61592, Value(((e_61586 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1732, undefined, t136766, uint32_t(5)); });
{ double k_61594 = 0.0;
for (; (k_61594 < 4.0); (k_61594 = (k_61594 + 1.0))) {
{
Value v_61595 = ({ const Value t136768[] = {Value(u0_61587), Value(u1_61588), Value(((k_61594 + 0.5) / 4.0))}; call(G.mix_26, undefined, t136768, uint32_t(3)); }); Value p_61596 = f9966(X_61593, 4.8, v_61595, vx_61571, vy_61572);
(void)({ const Value t136769 = P14_61565; ({ const Value t136770[] = {element(p_61596, 0.0), element(p_61596, 1.0), Value(((e_61586 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t136772 = ({ double t136771 = (num(get(K_61562, NM(105), SITE(91587))) * 2.4); (t136771 - k_61594); }); (t136772 - (e_61586 * 4.0)); })))))}; invoke(t136769, NM(225), SITE(91588), t136770, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_61597 = (n3_61573 - 1.0);
for (; (e_61597 >= 0.0); (e_61597 = (e_61597 - 1.0))) {
{
Value A3_61598 = f9968(f9967(e_61597), W8_61569, vx_61571, vy_61572); Value B12_61599 = f9968(f9967((e_61597 + 1.0)), W8_61569, vx_61571, vy_61572); Value g_61600 = ({ const Value t136774 = c2_61566; ({ const Value t136775[] = {({ const Value t136776 = P14_61565; ({ const Value t136777[] = {Value((-W8_61569))}; invoke(t136776, NM(90), SITE(91589), t136777, uint32_t(1)); }); }), Value(0.0), ({ const Value t136778 = P14_61565; ({ const Value t136779[] = {Value(W8_61569)}; invoke(t136778, NM(90), SITE(91590), t136779, uint32_t(1)); }); }), Value(0.0)}; invoke(t136774, NM(233), SITE(91591), t136775, uint32_t(4)); }); });
{ double k_61601 = 0.0;
for (; (k_61601 <= 6.0); (k_61601 = (k_61601 + 1.0))) {
{
double v_61602 = (0.5 + (0.5 * std::sin(({ double t136782 = ({ double t136781 = (num(get(K_61562, NM(105), SITE(91592))) * 0.7); (t136781 + (e_61597 * 0.9)); }); (t136782 - (k_61601 * 0.8)); })))); double w_61603 = (0.5 + (0.5 * std::sin(({ double t136784 = ({ double t136783 = (num(get(K_61562, NM(105), SITE(91593))) * 0.37); (t136783 - (e_61597 * 0.6)); }); (t136784 + (k_61601 * 1.3)); }))));
(void)({ const Value t136785 = g_61600; ({ const Value t136786[] = {Value((k_61601 / 6.0)), ({ const Value t136787 = K_61562; ({ const Value t136788[] = {({ const Value t136789 = K_61562; ({ const Value t136790[] = {({ const Value t136791 = K_61562; ({ const Value t136792[] = {({ const Value t136793[] = {K_61562, Value(Jmod(num(get(i_61563, NM(86), SITE(91594))), 5.0)), Value(12.0)}; call(G.hue_1814, undefined, t136793, uint32_t(3)); }), ({ const Value t136794[] = {K_61562, Value((Jmod(num(get(i_61563, NM(86), SITE(91595))), 5.0) + 3.0)), Value(15.0)}; call(G.hue_1814, undefined, t136794, uint32_t(3)); }), Value(v_61602)}; invoke(t136791, NM(199), SITE(91596), t136792, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_61603))}; invoke(t136789, NM(199), SITE(91597), t136790, uint32_t(3)); }); }), Value(lum2_61574)}; invoke(t136787, NM(198), SITE(91598), t136788, uint32_t(2)); }); })}; invoke(t136785, NM(234), SITE(91599), t136786, uint32_t(2)); }); });
}
} }
(void)({ const Value t136795 = c2_61566; invoke(t136795, NM(141), SITE(91600), nullptr, uint32_t(0)); });
for (Walk t136796(({ Arr* t136797 = array(2); spread(t136797, A3_61598); spread(t136797, ({ const Value t136799 = ({ const Value t136798 = B12_61599; invoke(t136798, NM(197), SITE(91601), nullptr, uint32_t(0)); }); invoke(t136799, NM(187), SITE(91602), nullptr, uint32_t(0)); })); Value{t136797}; })); t136796.next();) { Value p_61604 = t136796.now();
(void)({ const Value t136800 = c2_61566; ({ const Value t136801[] = {({ const Value t136802 = P14_61565; ({ const Value t136803[] = {element(p_61604, 0.0)}; invoke(t136802, NM(90), SITE(91603), t136803, uint32_t(1)); }); }), ({ const Value t136804 = P14_61565; ({ const Value t136805[] = {element(p_61604, 1.0)}; invoke(t136804, NM(207), SITE(91604), t136805, uint32_t(1)); }); })}; invoke(t136800, NM(147), SITE(91605), t136801, uint32_t(2)); }); });
}
(void)({ const Value t136806 = c2_61566; invoke(t136806, NM(146), SITE(91606), nullptr, uint32_t(0)); });
if (less(d_61567, Value(0.9), 0)) {
{
(void)({ const Value t136809 = ({ const Value t136807 = P14_61565; ({ const Value t136808[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t136807, NM(156), SITE(91607), t136808, uint32_t(1)); }); }); set(c2_61566, NM(49), t136809, SITE(91608)); t136809; });
(void)({ const Value t136810 = c2_61566; invoke(t136810, NM(143), SITE(91609), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136811 = g_61600; set(c2_61566, NM(49), t136811, SITE(91610)); t136811; });
(void)({ const Value t136812 = c2_61566; invoke(t136812, NM(143), SITE(91611), nullptr, uint32_t(0)); });
{ double q2_61605 = 0.0;
for (; (q2_61605 < 9.0); (q2_61605 = (q2_61605 + 1.0))) {
{
double s2_61606 = Jmod(num(get(i_61563, NM(86), SITE(91612))), 3.0); Value v_61607 = ({ Value t136814 = get(K_61562, NM(105), SITE(91613)); f47(t136814, 0.06, q2_61605, Value(9.0), undefined); }); double a2_61608 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t136815[] = {Value(e_61597), Value(q2_61605), Value(7.0)}; call(G.hash_29, undefined, t136815, uint32_t(3)); }), v_61607)), 1.0)))); Value u_61609 = ({ const Value t136816[] = {Value(f9967(e_61597)), Value(f9967((e_61597 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t136817[] = {Value(e_61597), Value(q2_61605), Value(8.0)}; call(G.hash_29, undefined, t136817, uint32_t(3)); })))))}; call(G.mix_26, undefined, t136816, uint32_t(3)); }); const Value t136818 = listOf(f9966(((std::cos(a2_61608) * W8_61569) * 0.985), (15.0 + (std::sin(a2_61608) * 11.8)), u_61609, vx_61571, vy_61572)); Value px3_61610 = element(t136818, 0.0); Value py2_61611 = element(t136818, 1.0); double R3_61612 = ({ double t136821 = ({ double t136820 = (1.0 - num(u_61609)); (t136820 * (1.1 + (1.5 * num(({ const Value t136819[] = {Value(e_61597), Value(q2_61605), Value(9.0)}; call(G.hash_29, undefined, t136819, uint32_t(3)); }))))); }); (t136821 * num(get(P14_61565, NM(200), SITE(91614)))); }); double al_61613 = (lum2_61574 * ({ double t136822 = (num(v_61607) * 6.0); Jmin(Jmin(1.0, t136822), ((1.0 - num(v_61607)) * 6.0)); }));
if ((R3_61612 < 1.0)) {
continue;
}
(void)({ const Value t136823 = c2_61566; invoke(t136823, NM(54), SITE(91615), nullptr, uint32_t(0)); });
(void)({ const Value t136824 = c2_61566; ({ const Value t136825[] = {({ const Value t136826 = P14_61565; ({ const Value t136827[] = {px3_61610}; invoke(t136826, NM(90), SITE(91616), t136827, uint32_t(1)); }); }), ({ const Value t136828 = P14_61565; ({ const Value t136829[] = {py2_61611}; invoke(t136828, NM(207), SITE(91617), t136829, uint32_t(1)); }); })}; invoke(t136824, NM(165), SITE(91618), t136825, uint32_t(2)); }); });
(void)({ const Value t136830 = c2_61566; ({ const Value t136831[] = {Value(((-a2_61608) + (M_PI / 2.0)))}; invoke(t136830, NM(531), SITE(91619), t136831, uint32_t(1)); }); });
(void)({ const Value t136832 = c2_61566; ({ const Value t136833[] = {Value(1.0), Value(0.55)}; invoke(t136832, NM(137), SITE(91620), t136833, uint32_t(2)); }); });
(void)({ const Value t136834 = c2_61566; invoke(t136834, NM(141), SITE(91621), nullptr, uint32_t(0)); });
if ((s2_61606 == 0.0)) {
{ double k_61614 = 0.0;
for (; (k_61614 < 10.0); (k_61614 = (k_61614 + 1.0))) {
{
double b_61615 = ({ double t136837 = ({ double t136836 = (k_61614 / 10.0); (t136836 * G.TAU6_273); }); (t136837 + (num(get(K_61562, NM(105), SITE(91622))) * 0.3)); }); double rr2_61616 = (truthy(double(i32(k_61614) & i32(1.0))) ? (R3_61612 * 0.42) : R3_61612);
(void)({ const Value t136838 = c2_61566; ({ const Value t136839[] = {Value((std::cos(b_61615) * rr2_61616)), Value((std::sin(b_61615) * rr2_61616))}; invoke(t136838, NM(147), SITE(91623), t136839, uint32_t(2)); }); });
}
} }
} else {
if ((s2_61606 == 1.0)) {
{ double k_61617 = 0.0;
for (; (k_61617 <= 20.0); (k_61617 = (k_61617 + 1.0))) {
{
double b_61618 = ({ double t136841 = (k_61617 / 20.0); (t136841 * G.TAU6_273); }); double rr2_61619 = (R3_61612 * (0.55 + (0.45 * std::fabs(std::cos((b_61618 * 2.5))))));
(void)({ const Value t136842 = c2_61566; ({ const Value t136843[] = {Value((std::cos(b_61618) * rr2_61619)), Value((std::sin(b_61618) * rr2_61619))}; invoke(t136842, NM(147), SITE(91624), t136843, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t136844 = c2_61566; ({ const Value t136845[] = {Value(0.0), Value(0.0), Value((R3_61612 * 0.8)), Value(0.0), Value(G.TAU6_273)}; invoke(t136844, NM(158), SITE(91625), t136845, uint32_t(5)); }); });
}
}
(void)({ const Value t136846 = c2_61566; invoke(t136846, NM(146), SITE(91626), nullptr, uint32_t(0)); });
(void)({ const Value t136853 = ({ const Value t136847 = K_61562; ({ const Value t136848[] = {({ const Value t136849 = K_61562; ({ const Value t136850[] = {({ Value t136852 = G.HOT_1932; element(t136852, Jmod(({ double t136851 = q2_61605; (t136851 + e_61597); }), 5.0)); }), G.WHITE2_274, Value(0.15)}; invoke(t136849, NM(199), SITE(91627), t136850, uint32_t(3)); }); }), Value(al_61613)}; invoke(t136847, NM(198), SITE(91628), t136848, uint32_t(2)); }); }); set(c2_61566, NM(49), t136853, SITE(91629)); t136853; });
(void)({ const Value t136854 = c2_61566; invoke(t136854, NM(143), SITE(91630), nullptr, uint32_t(0)); });
(void)({ const Value t136855 = c2_61566; invoke(t136855, NM(61), SITE(91631), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t136856 = P14_61565; ({ const Value t136857[] = {listed({A3_61598}), (truthy(e_61597) ? ({ const Value t136858 = K_61562; ({ const Value t136859[] = {G.BLACK2_276, Value(0.3)}; invoke(t136858, NM(198), SITE(91632), t136859, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_61597) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_61565, NM(200), SITE(91633)))))))}; invoke(t136856, NM(213), SITE(91634), t136857, uint32_t(3)); }); });
}
} }
for (Walk t136860(listed({Value((-1.0)), Value(1.0)})); t136860.next();) { Value s2_61620 = t136860.now();
{
(void)({ const Value t136861 = P14_61565; ({ const Value t136862[] = {listed({listed({listed({Value((num(s2_61620) * W8_61569)), Value(0.0)}), listed({Value((num(s2_61620) * W8_61569)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_61565, NM(200), SITE(91635))))))}; invoke(t136861, NM(213), SITE(91636), t136862, uint32_t(3)); }); });
(void)({ const Value t136863 = P14_61565; ({ const Value t136864[] = {listed({listed({listed({Value((num(s2_61620) * W8_61569)), Value(9.0)}), listed({Value((num(s2_61620) * (W8_61569 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t136863, NM(213), SITE(91637), t136864, uint32_t(3)); }); });
}
}
if (less(d_61567, Value(0.02), 1)) {
(void)({ const Value t136865[] = {K_61562, ({ const Value t136866 = P14_61565; ({ const Value t136867[] = {Value(0.0)}; invoke(t136866, NM(90), SITE(91638), t136867, uint32_t(1)); }); }), ({ const Value t136868 = P14_61565; ({ const Value t136869[] = {Value(16.0)}; invoke(t136868, NM(207), SITE(91639), t136869, uint32_t(1)); }); }), Value((34.0 * num(get(P14_61565, NM(200), SITE(91640))))), ({ const Value t136870[] = {K_61562, Value(Jmod(num(get(i_61563, NM(86), SITE(91641))), 5.0)), Value(12.0)}; call(G.hue_1814, undefined, t136870, uint32_t(3)); }), Value((0.32 * num(d_61567)))}; call(G.glow_1731, undefined, t136865, uint32_t(6)); });
}
(void)({ const Value t136871[] = {K_61562, P14_61565, listed({f9968(0.0, W8_61569, vx_61571, vy_61572)}), get(G.NEON2_1727, NM(876), SITE(91642)), Value(2.0)}; call(G.tube3_1732, undefined, t136871, uint32_t(5)); });
(void)({ const Value t136872 = P14_61565; ({ const Value t136873[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t136872, NM(213), SITE(91643), t136873, uint32_t(3)); }); });
(void)({ const Value t136874 = P14_61565; ({ const Value t136875[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t136874, NM(212), SITE(91644), t136875, uint32_t(5)); }); });
(void)({ const Value t136876[] = {K_61562, P14_61565, TX(7406), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1727, NM(786), SITE(91645)), ({ const Value t136877[] = {K_61562, get(i_61563, NM(86), SITE(91646))}; call(G.flick_1734, undefined, t136877, uint32_t(2)); })}; call(G.word_1928, undefined, t136876, uint32_t(8)); });
(void)({ const Value t136878[] = {K_61562, P14_61565, ({ Value t136879 = listed({TX(7407), TX(7408), TX(7409)}); element(t136879, Jmod(num(get(i_61563, NM(86), SITE(91647))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1727, NM(1516), SITE(91648))}; call(G.word_1928, undefined, t136878, uint32_t(7)); });
Value l_61578 = Value(array());
{ double e_61621 = 0.0;
for (; (e_61621 < 15.0); (e_61621 = (e_61621 + 1.0))) {
(void)({ const Value t136881 = l_61578; ({ const Value t136882[] = {listed({Value(((num(({ const Value t136883[] = {get(i_61563, NM(86), SITE(91649)), Value(e_61621), Value(11.0)}; call(G.hash_29, undefined, t136883, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1510), {Value((less(({ const Value t136884[] = {Value(e_61621), Value(12.0)}; call(G.hash_29, undefined, t136884, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t136886 = listed({TX(51), TX(52), TX(949), TX(51)}); element(t136886, double(i32((num(({ const Value t136885[] = {Value(e_61621), Value(13.0)}; call(G.hash_29, undefined, t136885, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t136888[] = {Value(e_61621), Value(14.0)}; call(G.hash_29, undefined, t136888, uint32_t(2)); }), Value(0.3), 0) ? TX(613) : (less(({ const Value t136887[] = {Value(e_61621), Value(14.0)}; call(G.hash_29, undefined, t136887, uint32_t(2)); }), Value(0.8), 1) ? TX(614) : ({ 0.0; undefined; })))})})}; invoke(t136881, NM(5), SITE(91650), t136882, uint32_t(1)); }); });
} }
(void)({ const Value t136889 = l_61578; ({ const Value t136890[] = {Value(function(w9970, "", 2, {K_61562, i_61563}, 2))}; invoke(t136889, NM(12), SITE(91651), t136890, uint32_t(1)); }); });
(void)({ Value t136891 = get(G.NEON2_1727, NM(876), SITE(91652)); Value t136892 = get(G.NEON2_1727, NM(1079), SITE(91653)); f2476(K_61562, P14_61565, 23.0, 22.0, 15.0, t136891, t136892, TX(7410), get(i_61563, NM(86), SITE(91654))); });
(void)({ Value t136893 = get(G.NEON2_1727, NM(1516), SITE(91655)); Value t136894 = get(G.NEON2_1727, NM(786), SITE(91656)); f2476(K_61562, P14_61565, (-45.0), 22.0, 13.0, t136893, t136894, TX(7411), add(get(i_61563, NM(86), SITE(91657)), Value(3.0))); });
return undefined;
}
// window2 66626
Value w10082(const Call& c) { Globals& G = *now_; (void)c;     Value K_62093 = c[0]; Value P14_62094 = c[1]; Value x_62095 = c[2]; Value y_62096 = c[3]; Value w_62097 = c[4]; Value h4_62098 = c[5]; Value col_62099 = c[6]; Value s2_62100 = c[7]; Value lit6_62101 = c[8]; Value line8_62102 = c[9]; 
(void)({ const Value t137719 = P14_62094; ({ const Value t137720[] = {x_62095, y_62096, w_62097, h4_62098, col_62099, line8_62102}; invoke(t137719, NM(212), SITE(92055), t137720, uint32_t(6)); }); });
double a2_62103 = (less(lit6_62101, Value(0.0), 1) ? (num(lit6_62101) * num(({ const Value t137721 = get(K_62093, NM(154), SITE(92056)); ({ const Value t137722[] = {({ const Value t137723[] = {s2_62100, Value(773.0)}; call(G.hash_29, undefined, t137723, uint32_t(2)); }), ({ const Value t137724[] = {s2_62100, Value(774.0)}; call(G.hash_29, undefined, t137724, uint32_t(2)); })}; invoke(t137721, NM(239), SITE(92057), t137722, uint32_t(2)); }); }))) : 0.0);
if ((a2_62103 > 0.01)) {
(void)({ const Value t137725 = P14_62094; ({ const Value t137726[] = {x_62095, y_62096, w_62097, h4_62098, ({ const Value t137727 = K_62093; ({ const Value t137728[] = {G.WARM9_1987, Value((0.92 * a2_62103))}; invoke(t137727, NM(198), SITE(92058), t137728, uint32_t(2)); }); }), Value(false)}; invoke(t137725, NM(212), SITE(92059), t137726, uint32_t(6)); }); });
}
return undefined;
}
// nguni 67197
Value w10165(const Call& c) { Globals& G = *now_; (void)c;     Value K_62475 = c[0]; Value q2_62476 = c[1]; Value T4_62477 = c[2]; 
(void)({ Value t138460 = ({ const Value t138459[] = {T4_62477, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_1999, undefined, t138459, uint32_t(4)); }); f2527(K_62475, q2_62476, T4_62477, TX(1146), t138460, 22.0, made(SHAPE(1618), {Value(function(w10166, "each", 2, {}, 2))})); });
if (less(({ const Value t138461 = T4_62477; ({ const Value t138462[] = {Value(5.0)}; invoke(t138461, NM(108), SITE(92498), t138462, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t138463[] = {K_62475, ({ const Value t138464[] = {K_62475, get(q2_62476, NM(92), SITE(92499)), Value((-0.6))}; call(G.day10_1981, undefined, t138464, uint32_t(3)); }), Value(function(w10167, "", 0, {K_62475, q2_62476}, 2))}; call(G.show_1983, undefined, t138463, uint32_t(3)); });
}
return undefined;
}
// nest 67727
Value w10233(const Call& c) { Globals& G = *now_; (void)c;     Value K_62835 = c[0]; Value i_62836 = c[1]; Value T4_62837 = c[2]; 
if (!truthy(({ const Value t139563[] = {K_62835, i_62836, Value((-9.0)), Value(9.0)}; call(G.wide2_2019, undefined, t139563, uint32_t(4)); }))) {
return undefined;
}
Value P14_62838 = ({ const Value t139564[] = {K_62835, i_62836, T4_62837}; call(G.at5_2018, undefined, t139564, uint32_t(3)); });
(void)({ Value t139567 = get(i_62836, NM(64), SITE(93211)); Value t139568 = get(i_62836, NM(88), SITE(93212)); double t139569 = (10.0 + (2.0 * num(({ const Value t139565 = T4_62837; ({ const Value t139566[] = {Value(1.0)}; invoke(t139565, NM(108), SITE(93213), t139566, uint32_t(1)); }); })))); Value t139570 = get(i_62836, NM(86), SITE(93214)); f2526(K_62835, TX(1956), t139567, t139568, Value(t139569), t139570, get(T4_62837, NM(206), SITE(93215)), undefined, undefined); });
(void)({ Value t139571 = get(T4_62837, NM(206), SITE(93216)); f2536(K_62835, P14_62838, t139571, (-0.9), 4.4, 2.7, 2.0, get(i_62836, NM(86), SITE(93217))); });
if (less(({ const Value t139572 = T4_62837; ({ const Value t139573[] = {Value(2.0)}; invoke(t139572, NM(108), SITE(93218), t139573, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t139574 = get(T4_62837, NM(206), SITE(93219)); f2536(K_62835, P14_62838, t139574, 3.0, 4.9, 1.3, 1.1, add(get(i_62836, NM(86), SITE(93220)), Value(1.0))); });
}
if (less(({ const Value t139575 = T4_62837; ({ const Value t139576[] = {Value(3.0)}; invoke(t139575, NM(108), SITE(93221), t139576, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t139577[] = {K_62835, ({ const Value t139578[] = {K_62835, get(i_62836, NM(86), SITE(93222)), Value(0.0)}; call(G.day10_1981, undefined, t139578, uint32_t(3)); }), Value(function(w10234, "", 0, {K_62835, i_62836}, 2))}; call(G.show_1983, undefined, t139577, uint32_t(3)); });
}
return undefined;
}
// r 73160
Value f10630(double e_65318, Value i_65298, Box* j_65306) { Globals& G = *now_; 
return ({ const Value t146787[] = {get(i_65298, NM(86), SITE(97832)), Value(((num(j_65306->v) * 9.0) + e_65318))}; call(G.hash_29, undefined, t146787, uint32_t(2)); });
}
// capefarm 74271
Value w10705(const Call& c) { Globals& G = *now_; (void)c;     Value K_65877 = c[0]; Value i_65878 = c[1]; Value T4_65879 = c[2]; 
const Value t148190 = T4_65879; needObject(t148190); Value r_65880 = get(t148190, NM(108), SITE(98666)); Value d_65881 = ({ const Value t148191[] = {T4_65879}; call(G.flip_2189, undefined, t148191, uint32_t(1)); }); double k_65882 = double(i32((num(({ const Value t148192[] = {Value(2.0)}; call(r_65880, undefined, t148192, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_65884 = ({ const Value t148193[] = {K_65877, T4_65879, d_65881}; call(G.P02_2186, undefined, t148193, uint32_t(3)); });
for (Walk t148194(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t148194.next();) { Value a2_65888 = t148194.now();
(void)({ Value t148197 = ({ Value t148195 = get(i_65878, NM(64), SITE(98667)); add(t148195, Value((num(d_65881) * num(a2_65888)))); }); Value t148198 = add(get(i_65878, NM(88), SITE(98668)), Value(2.0)); double t148199 = (11.0 + (3.0 * num(({ const Value t148196[] = {add(a2_65888, Value(60.0))}; call(r_65880, undefined, t148196, uint32_t(1)); })))); double t148200 = double(i32(num(add(get(i_65878, NM(86), SITE(98669)), a2_65888))) & i32(63.0)); f2526(K_65877, TX(7506), t148197, t148198, Value(t148199), Value(t148200), get(T4_65879, NM(206), SITE(98670)), undefined, undefined); });
}
(void)({ Value t148202 = get(T4_65879, NM(206), SITE(98671)); f2765(K_65877, P14_65884, t148202, r_65880, (19.0 + (4.0 * num(({ const Value t148201[] = {Value(3.0)}; call(r_65880, undefined, t148201, uint32_t(1)); })))), k_65882); });
Value Q_65885 = ({ const Value t148203[] = {K_65877, f10706(24.0, K_65877, i_65878, d_65881), add(get(T4_65879, NM(33), SITE(98672)), Value(1.0)), get(T4_65879, NM(200), SITE(98673)), get(T4_65879, NM(204), SITE(98674)), d_65881}; call(G.pen5_2078, undefined, t148203, uint32_t(6)); });
(void)({ Value t148204 = get(T4_65879, NM(206), SITE(98675)); f2765(K_65877, Q_65885, t148204, Value(function(w10707, "", 1, {r_65880}, 2)), 11.0, Jmod((k_65882 + 1.0), 3.0)); });
Value w_65886 = ({ const Value t148205 = T4_65879; ({ const Value t148206[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t148205, NM(206), SITE(98676), t148206, uint32_t(1)); }); });
(void)({ const Value t148207 = P14_65884; ({ const Value t148208[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_65886}; invoke(t148207, NM(212), SITE(98677), t148208, uint32_t(5)); }); });
(void)({ const Value t148209 = P14_65884; ({ const Value t148210[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_65886}; invoke(t148209, NM(212), SITE(98678), t148210, uint32_t(5)); }); });
(void)({ const Value t148211 = P14_65884; ({ const Value t148212[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_65886}; invoke(t148211, NM(461), SITE(98679), t148212, uint32_t(2)); }); });
(void)({ const Value t148213 = P14_65884; ({ const Value t148214[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t148215 = T4_65879; ({ const Value t148216[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t148215, NM(206), SITE(98680), t148216, uint32_t(1)); }); })}; invoke(t148213, NM(211), SITE(98681), t148214, uint32_t(2)); }); });
(void)({ const Value t148217 = P14_65884; ({ const Value t148218[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_65886, Value(Jmax(1.0, (0.3 * num(get(T4_65879, NM(200), SITE(98682))))))}; invoke(t148217, NM(213), SITE(98683), t148218, uint32_t(3)); }); });
if (less(get(get(K_65877, NM(154), SITE(98684)), NM(189), SITE(98685)), Value(0.01), 1)) {
(void)({ const Value t148219[] = {K_65877, P14_65884, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM13_2182, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t148219, uint32_t(6)); });
}
return undefined;
}
// q2 74552
Value f10735(double k_66097, Value i_66079, Box* y_66086, Box* e_66087) { Globals& G = *now_; 
return ({ const Value t148895[] = {get(i_66079, NM(86), SITE(99075)), Value(((num(y_66086->v) * 20.0) + k_66097)), e_66087->v}; call(G.hash_29, undefined, t148895, uint32_t(3)); });
}
// function 74856
Value w10763(const Call& c) { (void)c;     Value a2_66312 = c[0]; 
return listed({a2_66312, Value(4.0)});
}
// function 75290
Value w10829(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_66697 = c.fn->held_()[0]; const Value b_66698 = c.fn->held_()[1]; const Value most_66699 = c.fn->held_()[2];  Value d_66700 = c[0]; 
return ({ const Value t150504[] = {a2_66697, b_66698, Value((num(({ const Value t150505[] = {d_66700}; call(G.rainNorth_2241, undefined, t150505, uint32_t(1)); })) * num(most_66699)))}; call(G.rgb3_2221, undefined, t150504, uint32_t(3)); });
}
// deep2 77052
Value w10954(const Call& c) { (void)c;     Value d_67053 = c[0]; Value z_67054 = c[1]; 
return Value(((-num(d_67053)) - (Jmin(num(z_67054), 6000.0) * 0.07)));
}
// condo 78452
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value K_67303 = c[0]; Value i_67304 = c[1]; Value T4_67305 = c[2]; 
const Value t151711 = T4_67305; needObject(t151711); Value r_67306 = get(t151711, NM(108), SITE(100682)); Value P14_67307 = ({ const Value t151712[] = {K_67303, i_67304, T4_67305}; call(G.begin_2315, undefined, t151712, uint32_t(3)); }); Value mat5_67308 = ({ const Value t151713[] = {K_67303}; call(G.near6_2075, undefined, t151713, uint32_t(1)); }); double fl_67309 = (7.0 + double(i32((num(({ const Value t151714[] = {Value(1.0)}; call(r_67306, undefined, t151714, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_67310 = 3.2; double w_67311 = (24.0 + (12.0 * num(({ const Value t151715[] = {Value(2.0)}; call(r_67306, undefined, t151715, uint32_t(1)); })))); Value wall4_67312 = ({ const Value t151716[] = {({ Value t151718 = G.PASTEL_2308; element(t151718, double(i32((num(({ const Value t151717[] = {Value(3.0)}; call(r_67306, undefined, t151717, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_67308, undefined, t151716, uint32_t(1)); }); Value band5_67313 = ({ const Value t151719[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_67308, undefined, t151719, uint32_t(1)); }); double top2_67314 = (4.0 + (fl_67309 * H6_67310)); double a2_67315 = ((-w_67311) / 2.0);
(void)({ const Value t151720 = P14_67307; ({ const Value t151721[] = {Value(a2_67315), Value(0.0), Value(w_67311), Value(top2_67314), wall4_67312}; invoke(t151720, NM(212), SITE(100683), t151721, uint32_t(5)); }); });
(void)({ const Value t151722 = P14_67307; ({ const Value t151723[] = {Value((a2_67315 - 1.0)), Value(0.0), Value((w_67311 + 2.0)), Value(3.6), ({ const Value t151724[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_67308, undefined, t151724, uint32_t(1)); })}; invoke(t151722, NM(212), SITE(100684), t151723, uint32_t(5)); }); });
(void)({ const Value t151725 = P14_67307; ({ const Value t151726[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t151727 = K_67303; ({ const Value t151728[] = {({ const Value t151729 = K_67303; ({ const Value t151730[] = {({ const Value t151731 = get(K_67303, NM(154), SITE(100685)); ({ const Value t151732[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t151731, NM(237), SITE(100686), t151732, uint32_t(1)); }); }), G.WARM14_2305, Value((0.75 * num(get(get(K_67303, NM(154), SITE(100687)), NM(189), SITE(100688)))))}; invoke(t151729, NM(199), SITE(100689), t151730, uint32_t(3)); }); })}; invoke(t151727, NM(198), SITE(100690), t151728, uint32_t(1)); }); })}; invoke(t151725, NM(212), SITE(100691), t151726, uint32_t(5)); }); });
{ double e_67316 = 0.0;
for (; (e_67316 < fl_67309); (e_67316 = (e_67316 + 1.0))) {
{
double y_67317 = (4.0 + (e_67316 * H6_67310));
{ double q2_67318 = 0.0;
for (; (q2_67318 < 4.0); (q2_67318 = (q2_67318 + 1.0))) {
{
double x_67319 = ((a2_67315 + 1.0) + ((q2_67318 * (w_67311 - 2.0)) / 4.0)); double W8_67320 = (((w_67311 - 2.0) / 4.0) - 1.0);
(void)({ const Value t151735 = P14_67307; ({ const Value t151736[] = {Value(x_67319), Value((y_67317 + 0.1)), Value(W8_67320), Value(2.3), ({ const Value t151737[] = {K_67303, ({ const Value t151738[] = {get(i_67304, NM(86), SITE(100692)), Value(e_67316), Value(q2_67318)}; call(G.hash_29, undefined, t151738, uint32_t(3)); })}; call(G.pane3_2077, undefined, t151737, uint32_t(2)); }), Value(false)}; invoke(t151735, NM(212), SITE(100693), t151736, uint32_t(6)); }); });
}
} }
(void)({ const Value t151739 = P14_67307; ({ const Value t151740[] = {Value((a2_67315 - 0.8)), Value((y_67317 - 0.16)), Value((w_67311 + 1.6)), Value(0.3), band5_67313}; invoke(t151739, NM(212), SITE(100694), t151740, uint32_t(5)); }); });
if (less(get(P14_67307, NM(200), SITE(100695)), Value(3.0), 1)) {
(void)({ const Value t151741 = P14_67307; ({ const Value t151742[] = {listed({listed({listed({Value((a2_67315 - 0.7)), Value((y_67317 + 0.9))}), listed({Value(((a2_67315 + w_67311) + 0.7)), Value((y_67317 + 0.9))})})}), ({ const Value t151743 = K_67303; ({ const Value t151744[] = {get(K_67303, NM(204), SITE(100696)), Value(0.5)}; invoke(t151743, NM(198), SITE(100697), t151744, uint32_t(2)); }); }), Value(0.7)}; invoke(t151741, NM(213), SITE(100698), t151742, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t151745 = P14_67307; ({ const Value t151746[] = {Value((a2_67315 + (w_67311 * 0.3))), Value(top2_67314), Value((w_67311 * 0.4)), Value(3.4), wall4_67312}; invoke(t151745, NM(212), SITE(100699), t151746, uint32_t(5)); }); });
(void)({ const Value t151747 = P14_67307; ({ const Value t151748[] = {Value((a2_67315 - 0.5)), Value((top2_67314 - 0.1)), Value((w_67311 + 1.0)), Value(0.7), band5_67313}; invoke(t151747, NM(212), SITE(100700), t151748, uint32_t(5)); }); });
if (less(({ const Value t151749[] = {Value(4.0)}; call(r_67306, undefined, t151749, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t151750[] = {K_67303, P14_67307, ({ Value t151751 = listed({TX(7740), TX(7741), TX(7742), TX(7743)}); element(t151751, Jmod(num(get(i_67304, NM(86), SITE(100701))), 4.0)); }), Value(0.0), Value((top2_67314 + 1.0)), Value(1.5), ({ const Value t151752 = K_67303; ({ const Value t151753[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t151755 = G.NEON3_2073; element(t151755, ({ Value t151754 = G.TUBES_2310; element(t151754, Jmod(num(get(i_67304, NM(86), SITE(100702))), 7.0)); })); }), get(get(K_67303, NM(154), SITE(100703)), NM(189), SITE(100704))}; invoke(t151752, NM(199), SITE(100705), t151753, uint32_t(3)); }); })}; call(G.neonText2_2081, undefined, t151750, uint32_t(7)); });
}
(void)({ const Value t151756[] = {K_67303, P14_67307, listed({listed({Value(a2_67315), Value((top2_67314 + 0.6))}), listed({Value((a2_67315 + w_67311)), Value((top2_67314 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2128, undefined, t151756, uint32_t(4)); });
for (Walk t151757(listed({listed({Value((a2_67315 - 5.0)), Value(9.0)}), listed({Value((a2_67315 - 2.4)), Value(7.4)}), listed({Value(((a2_67315 + w_67311) + 3.0)), Value(8.6)})})); t151757.next();) { const Value t151758 = listOf(t151757.now()); Value x_67321 = element(t151758, 0.0); Value h4_67322 = element(t151758, 1.0);
(void)({ double t151760 = double(i32(num(add(get(i_67304, NM(86), SITE(100706)), x_67321))) | i32(0.0)); f2823(K_67303, P14_67307, x_67321, h4_67322, Value(t151760), ({ const Value t151759[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_67308, undefined, t151759, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 78751
Value w11056(const Call& c) { (void)c;   const Value x_67540 = c.fn->held_()[0]; const Value w_67541 = c.fn->held_()[1];  Value __67546 = c[0]; Value v_67547 = c[1]; 
return listed({listed({x_67540, Value((5.0 + (num(v_67547) * 6.0)))}), listed({add(x_67540, w_67541), Value((5.0 + (num(v_67547) * 6.0)))})});
}
// blimp 78985
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value K_67694 = c[0]; Value i_67695 = c[1]; Value T4_67696 = c[2]; 
const Value t153025 = K_67694; needObject(t153025); Value c2_67697 = get(t153025, NM(110), SITE(101448)); Value css11_67698 = get(t153025, NM(198), SITE(101449)); Value L2_67699 = get(t153025, NM(154), SITE(101450)); Value time_67700 = get(t153025, NM(105), SITE(101451)); Value z_67701 = get(i_67695, NM(88), SITE(101452)); const Value t153029 = listOf(({ const Value t153026[] = {add(time_67700, Value((num(({ const Value t153027 = T4_67696; ({ const Value t153028[] = {Value(2.0)}; invoke(t153027, NM(108), SITE(101453), t153028, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_1874, undefined, t153026, uint32_t(4)); })); Value u_67702 = element(t153029, 0.0); Value off3_67703 = element(t153029, 1.0); Value h4_67704 = element(t153029, 2.0); double dir_67705 = (less(h4_67704, Value(0.0), 0) ? (-1.0) : 1.0); double m3_67706 = ({ Value t153031 = get(K_67694, NM(166), SITE(101454)); (num(t153031) / num(({ Value t153030 = add(z_67701, off3_67703); add(t153030, get(K_67694, NM(257), SITE(101455))); }))); }); Value x_67707 = ({ const Value t153032 = K_67694; ({ const Value t153033[] = {add(get(i_67695, NM(64), SITE(101456)), u_67702), add(z_67701, off3_67703)}; invoke(t153032, NM(268), SITE(101457), t153033, uint32_t(2)); }); }); double calm2_67708 = (1.0 - num(({ const Value t153034[] = {get(get(K_67694, NM(102), SITE(101458)), NM(293), SITE(101459)), Value(13.0), Value(15.0)}; call(G.ease_28, undefined, t153034, uint32_t(3)); }))); double y_67709 = ({ Value t153040 = add(get(get(K_67694, NM(212), SITE(101460)), NM(33), SITE(101461)), Value(104.0)); Jmax(num(t153040), ({ Value t153039 = ({ const Value t153035 = K_67694; ({ const Value t153036[] = {add(({ const Value t153037 = get(K_67694, NM(101), SITE(101462)); ({ const Value t153038[] = {get(i_67695, NM(64), SITE(101463))}; invoke(t153037, NM(344), SITE(101464), t153038, uint32_t(1)); }); }), Value(10.0)), z_67701}; invoke(t153035, NM(269), SITE(101465), t153036, uint32_t(2)); }); }); (num(t153039) - ((0.062 * num(z_67701)) * m3_67706)); })); }); Value P14_67710 = ({ const Value t153041[] = {K_67694, Value(0.0), Value(0.0), Value(Jmax((m3_67706 * 1.5), 1.0)), get(T4_67696, NM(204), SITE(101466)), Value(dir_67705)}; call(G.pen5_2078, undefined, t153041, uint32_t(6)); });
if (((less(x_67707, Value(({ Value t153042 = get(get(K_67694, NM(212), SITE(101467)), NM(0), SITE(101468)); (num(t153042) - (40.0 * num(get(P14_67710, NM(200), SITE(101469))))); })), 0) || less(x_67707, ({ Value t153043 = get(K_67694, NM(272), SITE(101470)); add(t153043, Value((40.0 * num(get(P14_67710, NM(200), SITE(101471)))))); }), 1)) || (calm2_67708 < 0.02))) {
return undefined;
}
(void)({ const Value t153044 = c2_67697; invoke(t153044, NM(54), SITE(101472), nullptr, uint32_t(0)); });
(void)({ const Value t153045 = c2_67697; ({ const Value t153046[] = {x_67707, Value((y_67709 + (2.0 * std::sin((num(time_67700) * 0.3)))))}; invoke(t153045, NM(165), SITE(101473), t153046, uint32_t(2)); }); });
(void)({ const Value t153047 = c2_67697; ({ const Value t153048[] = {Value(Jmax(0.3, std::fabs(num(h4_67704)))), Value(1.0)}; invoke(t153047, NM(137), SITE(101474), t153048, uint32_t(2)); }); });
(void)({ const double t153049 = calm2_67708; set(c2_67697, NM(163), Value(t153049), SITE(101475)); t153049; });
(void)({ const double t153050 = 0.9; set(c2_67697, NM(144), Value(t153050), SITE(101476)); t153050; });
for (Walk t153051(listed({Value((-1.0)), Value(1.0)})); t153051.next();) { Value d_67712 = t153051.now();
(void)({ const Value t153052 = P14_67710; ({ const Value t153053[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_67712)))}), listed({Value((-27.0)), Value((10.6 * num(d_67712)))}), listed({Value((-33.0)), Value((10.6 * num(d_67712)))}), listed({Value((-30.5)), Value((2.0 * num(d_67712)))}), listed({Value((-22.0)), Value((2.0 * num(d_67712)))})}), ({ const Value t153054 = T4_67696; ({ const Value t153055[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t153054, NM(206), SITE(101477), t153055, uint32_t(1)); }); })}; invoke(t153052, NM(211), SITE(101478), t153053, uint32_t(2)); }); });
}
(void)({ const Value t153056 = c2_67697; invoke(t153056, NM(141), SITE(101479), nullptr, uint32_t(0)); });
(void)({ const Value t153057 = c2_67697; ({ const Value t153058[] = {({ const Value t153059 = P14_67710; ({ const Value t153060[] = {Value(0.0)}; invoke(t153059, NM(90), SITE(101480), t153060, uint32_t(1)); }); }), ({ const Value t153061 = P14_67710; ({ const Value t153062[] = {Value(0.0)}; invoke(t153061, NM(207), SITE(101481), t153062, uint32_t(1)); }); }), Value((30.0 * num(get(P14_67710, NM(200), SITE(101482))))), Value((8.4 * num(get(P14_67710, NM(200), SITE(101483))))), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t153057, NM(142), SITE(101484), t153058, uint32_t(7)); }); });
Value g_67711 = ({ const Value t153063 = c2_67697; ({ const Value t153064[] = {Value(0.0), ({ const Value t153065 = P14_67710; ({ const Value t153066[] = {Value(8.0)}; invoke(t153065, NM(207), SITE(101485), t153066, uint32_t(1)); }); }), Value(0.0), ({ const Value t153067 = P14_67710; ({ const Value t153068[] = {Value((-8.0))}; invoke(t153067, NM(207), SITE(101486), t153068, uint32_t(1)); }); })}; invoke(t153063, NM(233), SITE(101487), t153064, uint32_t(4)); }); });
(void)({ const Value t153069 = g_67711; ({ const Value t153070[] = {Value(0.0), ({ const Value t153071 = T4_67696; ({ const Value t153072[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t153071, NM(206), SITE(101488), t153072, uint32_t(1)); }); })}; invoke(t153069, NM(234), SITE(101489), t153070, uint32_t(2)); }); });
(void)({ const Value t153073 = g_67711; ({ const Value t153074[] = {Value(1.0), ({ const Value t153075[] = {({ const Value t153076 = K_67694; ({ const Value t153077[] = {({ const Value t153078 = L2_67699; ({ const Value t153079[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t153078, NM(237), SITE(101490), t153079, uint32_t(1)); }); }), get(L2_67699, NM(63), SITE(101491)), Value(0.25)}; invoke(t153076, NM(199), SITE(101492), t153077, uint32_t(3)); }); })}; call(css11_67698, undefined, t153075, uint32_t(1)); })}; invoke(t153073, NM(234), SITE(101493), t153074, uint32_t(2)); }); });
(void)({ const Value t153080 = g_67711; set(c2_67697, NM(49), t153080, SITE(101494)); t153080; });
(void)({ const Value t153081 = c2_67697; invoke(t153081, NM(143), SITE(101495), nullptr, uint32_t(0)); });
(void)({ const Value t153082 = get(P14_67710, NM(205), SITE(101496)); set(c2_67697, NM(140), t153082, SITE(101497)); t153082; });
(void)({ const Value t153083 = c2_67697; invoke(t153083, NM(145), SITE(101498), nullptr, uint32_t(0)); });
(void)({ const Value t153084 = P14_67710; ({ const Value t153085[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t153086 = T4_67696; ({ const Value t153087[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t153086, NM(206), SITE(101499), t153087, uint32_t(1)); }); })}; invoke(t153084, NM(212), SITE(101500), t153085, uint32_t(5)); }); });
(void)({ const Value t153088 = P14_67710; ({ const Value t153089[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t153090[] = {get(K_67694, NM(204), SITE(101501)), Value(0.25)}; call(css11_67698, undefined, t153090, uint32_t(2)); }), Value(0.7)}; invoke(t153088, NM(213), SITE(101502), t153089, uint32_t(3)); }); });
if (less(get(L2_67699, NM(189), SITE(101503)), Value(0.1), 1)) {
(void)({ const Value t153091[] = {K_67694, P14_67710, ({ Value t153093 = listed({TX(7766), TX(7767), TX(7768)}); element(t153093, Jmod(std::floor(num(({ double t153092 = (num(time_67700) / 6.0); add(Value(t153092), get(i_67695, NM(86), SITE(101504))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2073, NM(876), SITE(101505))}; call(G.neonText2_2081, undefined, t153091, uint32_t(7)); });
}
(void)({ const Value t153094[] = {K_67694, P14_67710, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2128, undefined, t153094, uint32_t(4)); });
(void)({ const Value t153095 = c2_67697; invoke(t153095, NM(61), SITE(101506), nullptr, uint32_t(0)); });
return undefined;
}
// manatees 82123
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_69431 = c[0]; Value q2_69432 = c[1]; Value T4_69433 = c[2]; 
double n3_69434 = (1.0 + double(i32((num(({ const Value t158385 = T4_69433; ({ const Value t158386[] = {Value(1.0)}; invoke(t158385, NM(108), SITE(104580), t158386, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_69435 = 0.0;
for (; (e_69435 < n3_69434); (e_69435 = (e_69435 + 1.0))) {
{
Value z_69436 = ({ Value t158388 = get(q2_69432, NM(88), SITE(104581)); add(t158388, Value((e_69435 * 3.2))); }); const Value t158393 = listOf(({ const Value t158389[] = {({ Value t158392 = get(K_69431, NM(105), SITE(104582)); add(t158392, Value((num(({ const Value t158390 = T4_69433; ({ const Value t158391[] = {Value((e_69435 + 4.0))}; invoke(t158390, NM(108), SITE(104583), t158391, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2348, undefined, t158389, uint32_t(3)); })); Value u_69437 = element(t158393, 0.0); Value dir_69438 = element(t158393, 1.0); Value X_69439 = ({ Value t158394 = add(get(q2_69432, NM(64), SITE(104584)), u_69437); add(t158394, Value((e_69435 * 3.0))); });
(void)({ Value t158401 = ({ const Value t158395 = K_69431; ({ const Value t158396[] = {X_69439, z_69436}; invoke(t158395, NM(268), SITE(104585), t158396, uint32_t(2)); }); }); Value t158402 = ({ const Value t158397 = K_69431; ({ const Value t158398[] = {({ const Value t158399[] = {K_69431, X_69439}; call(G.levOf_2408, undefined, t158399, uint32_t(2)); }), z_69436}; invoke(t158397, NM(269), SITE(104586), t158398, uint32_t(2)); }); }); double t158403 = ({ Value t158400 = get(K_69431, NM(166), SITE(104587)); (num(t158400) / num(add(z_69436, get(K_69431, NM(257), SITE(104588))))); }); f2898(K_69431, t158401, t158402, t158403, dir_69438, ((e_69435 == 1.0) ? 0.55 : 1.0), T4_69433); });
}
} }
return undefined;
}
// blackbear 82377
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value K_69629 = c[0]; Value q2_69630 = c[1]; Value T4_69631 = c[2]; 
double dir_69632 = (less(({ const Value t158950 = T4_69631; ({ const Value t158951[] = {Value(1.0)}; invoke(t158950, NM(108), SITE(104899), t158951, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158953 = listOf(({ const Value t158952[] = {K_69629, T4_69631, Value(0.7), Value(26.0)}; call(G.pace3_2422, undefined, t158952, uint32_t(4)); })); Value u_69633 = element(t158953, 0.0); Value a2_69634 = element(t158953, 1.0); Value f3_69635 = get(T4_69631, NM(143), SITE(104900));
(void)({ const Value t158954[] = {K_69629, a2_69634, Value(function(w11361, "", 0, {K_69629, q2_69630, Value(dir_69632), u_69633, T4_69631, f3_69635}, 2))}; call(G.faded2_2423, undefined, t158954, uint32_t(3)); });
return undefined;
}
// function 82682
Value w11390(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69749 = c.fn->held_()[0]; const Value sd_69750 = c.fn->held_()[1];  Value b_69752 = c[0]; Value X02_69753 = c[1]; 
if (truthy(({ const Value t159223 = ({ const Value t159221 = ({ const Value t159219 = ({ const Value t159217[] = {K_69749, add(X02_69753, Value(72.0))}; call(G.isCity_2438, undefined, t159217, uint32_t(2)); }); !truthy(t159219) ? t159219 : ({ const Value t159218[] = {K_69749, add(X02_69753, Value(72.0)), Value(150.0)}; call(G.inTown_2437, undefined, t159218, uint32_t(3)); }); }); !truthy(t159221) ? t159221 : Value(equal(({ const Value t159220[] = {sd_69750, b_69752}; call(G.kindOf4_2436, undefined, t159220, uint32_t(2)); }), TX(7896))); }); !truthy(t159223) ? t159223 : ({ const Value t159222[] = {K_69749, add(X02_69753, Value(72.0)), Value(40.0)}; call(G.free_2440, undefined, t159222, uint32_t(3)); }); }))) {
(void)f2901(K_69749, b_69752);
}
return undefined;
}
// function 83789
Value w11477(const Call& c) { (void)c;      
return Value(0.0);
}
// lampOf 84086
Value w11501(const Call& c) { Globals& G = *now_; (void)c;     Value w_70034 = c[0]; Value s2_70035 = c[1]; 
Value t_70036 = get(({ const Value t159669[] = {w_70034, s2_70035}; call(G.chapter_2500, undefined, t159669, uint32_t(2)); }), NM(1271), SITE(105399));
if (!truthy(t_70036)) {
return Value(0.0);
}
double v_70037 = 0.1;
for (Walk t159670(get(t_70036, NM(1315), SITE(105400))); t159670.next();) { Value h4_70038 = t159670.now();
(void)(v_70037 = ({ double t159676 = v_70037; Jmax(t159676, num(({ const Value t159671[] = {Value(0.1), ({ Value t159672 = G.LAMP4_2508; element(t159672, get(h4_70038, NM(9), SITE(105401))); }), Value(({ Value t159675 = ({ const Value t159673[] = {Value((num(s2_70035) - num(get(h4_70038, NM(75), SITE(105402))))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t159673, uint32_t(3)); }); (num(t159675) * num(({ const Value t159674[] = {Value((num(get(h4_70038, NM(76), SITE(105403))) - num(s2_70035))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t159674, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t159671, uint32_t(3)); }))); }));
}
return Value(v_70037);
}
// domesNear 84101
Value w11505(const Call& c) { Globals& G = *now_; (void)c;     Value w_70056 = c[0]; Value a2_70057 = c[1]; Value b_70058 = c[2]; 
Value l_70059 = construct(global(NM(433), SITE(105418)), nullptr, uint32_t(0));
for (Walk t159706(listed({a2_70057, Value((num(add(a2_70057, b_70058)) / 2.0)), b_70058})); t159706.next();) { Value s2_70060 = t159706.now();
{
Value c2_70061 = ({ const Value t159707[] = {w_70056, s2_70060}; call(G.chapter_2500, undefined, t159707, uint32_t(2)); });
if (truthy(({ const Value t159711 = ({ const Value t159709 = get(c2_70061, NM(823), SITE(105419)); !truthy(t159709) ? t159709 : Value(less(({ Value t159708 = get(get(c2_70061, NM(823), SITE(105420)), NM(1039), SITE(105421)); add(t159708, get(get(c2_70061, NM(823), SITE(105422)), NM(69), SITE(105423))); }), a2_70057, 1)); }); !truthy(t159711) ? t159711 : Value(less(Value(({ Value t159710 = get(get(c2_70061, NM(823), SITE(105424)), NM(1039), SITE(105425)); (num(t159710) - num(get(get(c2_70061, NM(823), SITE(105426)), NM(69), SITE(105427)))); })), b_70058, 0)); }))) {
(void)({ const Value t159712 = l_70059; ({ const Value t159713[] = {get(c2_70061, NM(823), SITE(105428))}; invoke(t159712, NM(437), SITE(105429), t159713, uint32_t(1)); }); });
}
}
}
return ({ Arr* t159714 = array(1); spread(t159714, l_70059); Value{t159714}; });
}
// crystal 84568
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70342 = c[0]; Value w_70343 = c[1]; Value h4_70344 = c[2]; Value sd_70345 = c[3]; 
Value col_70346 = ({ Value t160222 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t160222, Jmod(num(sd_70345), 4.0)); }); double n3_70347 = (5.0 + Jmod(num(sd_70345), 4.0));
if (truthy(get(B12_70342, NM(97), SITE(105675)))) {
(void)({ const Value t160223 = B12_70342; ({ const Value t160224[] = {Value(0.0), Value((num(h4_70344) * 0.25)), Value((num(w_70343) * 0.75)), col_70346, Value(0.4)}; invoke(t160223, NM(288), SITE(105676), t160224, uint32_t(5)); }); });
}
{ Box* i_70348 = box(Value(0.0));
for (bool t160225 = false;; t160225 = true) { if (t160225) { i_70348 = box(i_70348->v); (i_70348->v = Value((num(i_70348->v) + 1.0)));
 } if (!less(i_70348->v, Value(n3_70347), 0)) break;
{
double a2_70350 = ((num(f11556(1.0, sd_70345, i_70348)) - 0.5) * 1.5); double H6_70351 = ((num(h4_70344) * (0.4 + (0.6 * num(f11556(2.0, sd_70345, i_70348))))) * (1.0 - (0.3 * std::fabs(a2_70350)))); double W8_70352 = (H6_70351 * (0.07 + (0.05 * num(f11556(3.0, sd_70345, i_70348))))); double x_70353 = (((num(f11556(4.0, sd_70345, i_70348)) - 0.5) * num(w_70343)) * 0.5); Value t_70354 = listed({Value((x_70353 + (std::sin(a2_70350) * H6_70351))), Value((std::cos(a2_70350) * H6_70351))}); Value u_70355 = listed({Value(((std::cos(a2_70350) * W8_70352) / 2.0)), Value((((-std::sin(a2_70350)) * W8_70352) / 2.0))}); Value up6_70356 = listed({Value(((std::sin(a2_70350) * W8_70352) * 0.9)), Value(((std::cos(a2_70350) * W8_70352) * 0.9))});
Value p_70357 = listed({listed({Value((x_70353 - num(element(u_70355, 0.0)))), Value((-0.6))}), listed({Value(({ Value t160226 = element(t_70354, 0.0); (num(t160226) - num(element(u_70355, 0.0))); })), Value(({ Value t160227 = element(t_70354, 1.0); (num(t160227) - num(element(u_70355, 1.0))); }))}), listed({({ Value t160228 = element(t_70354, 0.0); add(t160228, element(up6_70356, 0.0)); }), ({ Value t160229 = element(t_70354, 1.0); add(t160229, element(up6_70356, 1.0)); })}), listed({({ Value t160230 = element(t_70354, 0.0); add(t160230, element(u_70355, 0.0)); }), ({ Value t160231 = element(t_70354, 1.0); add(t160231, element(u_70355, 1.0)); })}), listed({add(Value(x_70353), element(u_70355, 0.0)), Value((-0.6))})}); Value g_70358 = ({ const Value t160232 = get(B12_70342, NM(110), SITE(105677)); ({ const Value t160233[] = {Value(x_70353), Value(0.0), element(t_70354, 0.0), element(t_70354, 1.0)}; invoke(t160232, NM(233), SITE(105678), t160233, uint32_t(4)); }); });
Value c0_70359 = (truthy(get(B12_70342, NM(97), SITE(105679))) ? ({ const Value t160234[] = {col_70346, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc2_2518, undefined, t160234, uint32_t(3)); }) : ({ const Value t160235[] = {col_70346, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc2_2518, undefined, t160235, uint32_t(3)); })); Value c1_70360 = (truthy(get(B12_70342, NM(97), SITE(105680))) ? ({ const Value t160236[] = {col_70346, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc2_2518, undefined, t160236, uint32_t(3)); }) : ({ const Value t160237[] = {col_70346, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc2_2518, undefined, t160237, uint32_t(3)); }));
(void)({ const Value t160238 = g_70358; ({ const Value t160239[] = {Value(0.0), ({ const Value t160240[] = {c0_70359, Value(0.95)}; call(G.css2_2517, undefined, t160240, uint32_t(2)); })}; invoke(t160238, NM(234), SITE(105681), t160239, uint32_t(2)); }); });
(void)({ const Value t160241 = g_70358; ({ const Value t160242[] = {Value(0.5), ({ const Value t160243[] = {({ const Value t160244[] = {c0_70359, c1_70360, Value(0.6)}; call(G.mixc2_2518, undefined, t160244, uint32_t(3)); }), Value(0.92)}; call(G.css2_2517, undefined, t160243, uint32_t(2)); })}; invoke(t160241, NM(234), SITE(105682), t160242, uint32_t(2)); }); });
(void)({ const Value t160245 = g_70358; ({ const Value t160246[] = {Value(1.0), ({ const Value t160247[] = {({ const Value t160248[] = {c1_70360, c0_70359, Value(0.35)}; call(G.mixc2_2518, undefined, t160248, uint32_t(3)); }), Value(0.95)}; call(G.css2_2517, undefined, t160247, uint32_t(2)); })}; invoke(t160245, NM(234), SITE(105683), t160246, uint32_t(2)); }); });
(void)({ const Value t160249 = B12_70342; ({ const Value t160250[] = {p_70357, g_70358, Value(0.0)}; invoke(t160249, NM(211), SITE(105684), t160250, uint32_t(3)); }); });
(void)({ const Value t160251 = B12_70342; ({ const Value t160252[] = {listed({listed({Value(x_70353), Value((-0.6))}), listed({element(t_70354, 0.0), element(t_70354, 1.0)}), listed({({ Value t160253 = element(t_70354, 0.0); add(t160253, element(up6_70356, 0.0)); }), ({ Value t160254 = element(t_70354, 1.0); add(t160254, element(up6_70356, 1.0)); })}), listed({({ Value t160255 = element(t_70354, 0.0); add(t160255, element(u_70355, 0.0)); }), ({ Value t160256 = element(t_70354, 1.0); add(t160256, element(u_70355, 1.0)); })}), listed({add(Value(x_70353), element(u_70355, 0.0)), Value((-0.6))})}), ({ const Value t160257[] = {(truthy(get(B12_70342, NM(97), SITE(105685))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css2_2517, undefined, t160257, uint32_t(2)); }), Value(0.0)}; invoke(t160251, NM(211), SITE(105686), t160252, uint32_t(3)); }); });
(void)({ const Value t160258 = B12_70342; ({ const Value t160259[] = {listed({element(p_70357, 0.0), element(p_70357, 1.0), element(p_70357, 2.0), element(p_70357, 3.0), element(p_70357, 4.0)}), ({ const Value t160260[] = {({ const Value t160261[] = {col_70346, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2518, undefined, t160261, uint32_t(3)); }), Value(0.75)}; call(G.css2_2517, undefined, t160260, uint32_t(2)); })}; invoke(t160258, NM(204), SITE(105687), t160259, uint32_t(2)); }); });
(void)({ const Value t160262 = B12_70342; ({ const Value t160263[] = {listed({listed({Value(x_70353), Value(0.0)}), listed({element(t_70354, 0.0), element(t_70354, 1.0)}), element(p_70357, 2.0)}), ({ const Value t160264[] = {({ const Value t160265[] = {col_70346, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2518, undefined, t160265, uint32_t(3)); }), Value(0.5)}; call(G.css2_2517, undefined, t160264, uint32_t(2)); })}; invoke(t160262, NM(204), SITE(105688), t160263, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 84670
Value f11574(Value i_70449, Value sd_70440) { Globals& G = *now_; 
return ({ const Value t160423[] = {sd_70440, Value(60.0), i_70449}; call(G.hash_29, undefined, t160423, uint32_t(3)); });
}
// spot3 86251
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K_70954 = c[0]; Value Q_70955 = c[1]; Value U2_70956 = c[2]; Value X_70957 = c[3]; Value z_70958 = c[4]; 
double m3_70959 = ({ Value t161581 = get(K_70954, NM(166), SITE(106452)); (num(t161581) / num(add(z_70958, get(K_70954, NM(257), SITE(106453))))); });
return listed({({ const Value t161582[] = {K_70954, ({ const Value t161583 = K_70954; ({ const Value t161584[] = {X_70957, z_70958}; invoke(t161583, NM(268), SITE(106454), t161584, uint32_t(2)); }); }), ({ const Value t161585 = K_70954; ({ const Value t161586[] = {add(({ const Value t161587 = Q_70955; ({ const Value t161588[] = {X_70957}; invoke(t161587, NM(342), SITE(106455), t161588, uint32_t(1)); }); }), Value(0.3)), z_70958}; invoke(t161585, NM(269), SITE(106456), t161586, uint32_t(2)); }); }), Value(m3_70959), ({ const Value t161589 = K_70954; ({ const Value t161590[] = {get(K_70954, NM(204), SITE(106457)), Value(0.7)}; invoke(t161589, NM(198), SITE(106458), t161590, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t161582, uint32_t(5)); }), Value(m3_70959), Value(function(w11711, "", 1, {K_70954, U2_70956}, 2))});
}
// dusty 86255
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K_70961 = c[0]; Value P14_70962 = c[1]; Value x_70963 = c[2]; Value y_70964 = c[3]; Value r_70965 = c[4]; Value m3_70966 = c[5]; Value k_70967 = c[6]; Value t161595 = c[7]; if (t161595.undef()) t161595 = Value(5.0); Value n3_70968 = t161595; 
({ const Value t161596 = G.fumes_2591; const Value t161598 = get(t161596, NM(97), SITE(106461)); const double t161599 = (num(t161598) + 1.0); set(t161596, NM(97), Value(t161599), SITE(106462)); t161599; });
{ double i_70969 = 0.0;
for (; less(Value(i_70969), n3_70968, 0); (i_70969 = (i_70969 + 1.0))) {
{
Value u_70970 = ({ Value t161602 = get(K_70961, NM(105), SITE(106463)); double t161603 = i_70969; f47(t161602, 0.12, t161603, n3_70968, ({ const Value t161601[] = {k_70967, Value(9.0)}; call(G.hash_29, undefined, t161601, uint32_t(2)); })); });
(void)({ const Value t161604[] = {K_70961, ({ const Value t161605 = P14_70962; ({ const Value t161606[] = {({ Value t161608 = add(x_70963, Value((((num(({ const Value t161607[] = {k_70967, Value(i_70969)}; call(G.hash_29, undefined, t161607, uint32_t(2)); })) - 0.5) * 2.0) * num(r_70965)))); add(t161608, Value((num(u_70970) * 1.6))); })}; invoke(t161605, NM(90), SITE(106464), t161606, uint32_t(1)); }); }), ({ const Value t161609 = P14_70962; ({ const Value t161610[] = {add(y_70964, Value(((num(u_70970) * num(r_70965)) * 1.6)))}; invoke(t161609, NM(207), SITE(106465), t161610, uint32_t(1)); }); }), Value((({ double t161611 = (num(r_70965) * 0.5); (t161611 + (num(r_70965) * num(u_70970))); }) * num(m3_70966))), ({ const Value t161612 = K_70961; ({ const Value t161613[] = {({ const Value t161614 = get(K_70961, NM(154), SITE(106466)); ({ const Value t161615[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t161614, NM(237), SITE(106467), t161615, uint32_t(1)); }); }), get(get(K_70961, NM(154), SITE(106468)), NM(63), SITE(106469)), Value(0.15)}; invoke(t161612, NM(199), SITE(106470), t161613, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_70970)))))}; call(G.glow2_2079, undefined, t161604, uint32_t(6)); });
}
} }
return undefined;
}
// racks 87743
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71106 = c[0]; Value w_71107 = c[1]; Value h4_71108 = c[2]; Value sd_71109 = c[3]; 
(void)({ const Value t161905[] = {B12_71106, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2658, undefined, t161905, uint32_t(3)); });
(void)({ const Value t161906 = B12_71106; ({ const Value t161907[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t161906, NM(212), SITE(106632), t161907, uint32_t(5)); }); });
(void)({ const Value t161908 = B12_71106; ({ const Value t161909[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t161908, NM(212), SITE(106633), t161909, uint32_t(5)); }); });
(void)({ const Value t161910 = B12_71106; ({ const Value t161911[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t161910, NM(204), SITE(106634), t161911, uint32_t(3)); }); });
Value C4_71110 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_71111 = 0.0;
for (; (i_71111 < 9.0); (i_71111 = (i_71111 + 1.0))) {
{
if (less(({ const Value t161913[] = {sd_71109, Value(7.0), Value(i_71111)}; call(G.hash_29, undefined, t161913, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_71112 = ((-4.7) + (i_71111 * 1.16)); Value q2_71113 = element(C4_71110, Jmod(num(add(sd_71109, Value((i_71111 * 3.0)))), 7.0)); double k_71114 = (less(({ const Value t161914[] = {sd_71109, Value(9.0), Value(i_71111)}; call(G.hash_29, undefined, t161914, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t161915 = B12_71106; ({ const Value t161916[] = {listed({listed({Value(x_71112), Value(3.5)}), listed({Value(x_71112), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t161915, NM(204), SITE(106635), t161916, uint32_t(3)); }); });
(void)({ const Value t161917 = B12_71106; ({ const Value t161918[] = {listed({listed({Value((x_71112 - (0.3 * k_71114))), Value(3.3)}), listed({Value((x_71112 - (0.4 * k_71114))), Value((3.3 - (0.8 * k_71114)))}), listed({Value((x_71112 - (0.24 * k_71114))), Value((3.3 - (0.8 * k_71114)))}), listed({Value((x_71112 - (0.2 * k_71114))), Value((3.3 - (0.7 * k_71114)))}), listed({Value((x_71112 - (0.2 * k_71114))), Value((3.3 - (1.9 * k_71114)))}), listed({Value((x_71112 - 0.02)), Value((3.3 - (1.9 * k_71114)))}), listed({Value(x_71112), Value((3.3 - (1.1 * k_71114)))}), listed({Value((x_71112 + 0.02)), Value((3.3 - (1.9 * k_71114)))}), listed({Value((x_71112 + (0.2 * k_71114))), Value((3.3 - (1.9 * k_71114)))}), listed({Value((x_71112 + (0.2 * k_71114))), Value((3.3 - (0.7 * k_71114)))}), listed({Value((x_71112 + (0.24 * k_71114))), Value((3.3 - (0.8 * k_71114)))}), listed({Value((x_71112 + (0.4 * k_71114))), Value((3.3 - (0.8 * k_71114)))}), listed({Value((x_71112 + (0.3 * k_71114))), Value(3.3)})}), q2_71113, Value(0.3)}; invoke(t161917, NM(211), SITE(106636), t161918, uint32_t(3)); }); });
(void)({ const Value t161919 = B12_71106; ({ const Value t161920[] = {Value(x_71112), Value(1.3), Value(0.19), (truthy(get(B12_71106, NM(97), SITE(106637))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t161919, NM(215), SITE(106638), t161920, uint32_t(5)); }); });
(void)({ const Value t161921 = B12_71106; ({ const Value t161922[] = {Value((x_71112 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t161921, NM(212), SITE(106639), t161922, uint32_t(5)); }); });
(void)({ const Value t161923 = B12_71106; ({ const Value t161924[] = {Value((x_71112 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t161923, NM(212), SITE(106640), t161924, uint32_t(5)); }); });
}
} }
(void)({ const Value t161925 = B12_71106; ({ const Value t161926[] = {(less(sd_71109, Value(15.0), 1) ? TX(8036) : (less(sd_71109, Value(7.0), 1) ? TX(8037) : TX(8038))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t161925, NM(60), SITE(106641), t161926, uint32_t(5)); }); });
(void)({ const Value t161927 = B12_71106; ({ const Value t161928[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_71109, Value(0.8)}; invoke(t161927, NM(25), SITE(106642), t161928, uint32_t(6)); }); });
(void)({ const Value t161929[] = {B12_71106, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2657, undefined, t161929, uint32_t(2)); });
return undefined;
}
// r 88313
Value f11792(double n4_71242, Value i_71230) { Globals& G = *now_; 
return ({ const Value t162225[] = {get(i_71230, NM(86), SITE(106802)), Value(n4_71242)}; call(G.hash_29, undefined, t162225, uint32_t(2)); });
}
// function 88401
Value w11798(const Call& c) { (void)c;     Value x_71287 = c[0]; 
return listed({listed({x_71287, Value(11.0)}), listed({add(x_71287, Value(3.0)), Value(9.8)})});
}
// sunmast 88433
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value K_71306 = c[0]; Value i_71307 = c[1]; Value T4_71308 = c[2]; 
Value P14_71309 = ({ const Value t162366[] = {K_71306, i_71307, T4_71308}; call(G.begin2_2736, undefined, t162366, uint32_t(3)); }); Value mat5_71310 = ({ const Value t162367[] = {K_71306, T4_71308}; call(G.matOf_2753, undefined, t162367, uint32_t(2)); }); double n3_71311 = (3.0 + Jmod(num(get(i_71307, NM(86), SITE(106887))), 3.0));
{ double e_71312 = 0.0;
for (; (e_71312 < n3_71311); (e_71312 = (e_71312 + 1.0))) {
{
double x_71313 = ((e_71312 - ((n3_71311 - 1.0) / 2.0)) * 27.0); double h4_71314 = (24.0 + (5.0 * num(({ const Value t162369[] = {get(i_71307, NM(86), SITE(106888)), Value(e_71312)}; call(G.hash_29, undefined, t162369, uint32_t(2)); })))); double a2_71315 = (0.35 + (0.65 * std::fabs(std::cos(({ double t162373 = ({ Value t162372 = get(get(get(K_71306, NM(295), SITE(106889)), NM(230), SITE(106890)), NM(301), SITE(106891)); (num(t162372) - num(({ const Value t162370 = get(K_71306, NM(101), SITE(106892)); ({ const Value t162371[] = {get(i_71307, NM(64), SITE(106893))}; invoke(t162370, NM(390), SITE(106894), t162371, uint32_t(1)); }); }))); }); (t162373 + (e_71312 * 0.04)); }))))); double w_71316 = (4.4 * a2_71315);
(void)({ const Value t162374 = P14_71309; ({ const Value t162375[] = {listed({listed({listed({Value((x_71313 - 3.4)), Value(0.0)}), listed({Value(x_71313), Value(4.0)})}), listed({listed({Value((x_71313 + 3.4)), Value(0.0)}), listed({Value(x_71313), Value(4.0)})}), listed({listed({Value(x_71313), Value(0.0)}), listed({Value(x_71313), Value((h4_71314 + 1.4))})})}), ({ const Value t162376[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_71310, undefined, t162376, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_71309, NM(200), SITE(106895))))))}; invoke(t162374, NM(213), SITE(106896), t162375, uint32_t(3)); }); });
(void)({ const Value t162377 = P14_71309; ({ const Value t162378[] = {Value((x_71313 - w_71316)), Value(5.4), Value((2.0 * w_71316)), Value((h4_71314 - 5.4)), ({ const Value t162379[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_71310, undefined, t162379, uint32_t(1)); })}; invoke(t162377, NM(212), SITE(106897), t162378, uint32_t(5)); }); });
Value l_71317 = listed({listed({listed({Value(x_71313), Value(5.4)}), listed({Value(x_71313), Value(h4_71314)})})});
{ double y_71318 = 8.0;
for (; (y_71318 < h4_71314); (void)(y_71318 = (y_71318 + 3.0))) {
(void)({ const Value t162381 = l_71317; ({ const Value t162382[] = {listed({listed({Value((x_71313 - w_71316)), Value(y_71318)}), listed({Value((x_71313 + w_71316)), Value(y_71318)})})}; invoke(t162381, NM(5), SITE(106898), t162382, uint32_t(1)); }); });
} }
(void)({ const Value t162383 = P14_71309; ({ const Value t162384[] = {l_71317, ({ const Value t162385[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_71310, undefined, t162385, uint32_t(1)); }), Value(0.7)}; invoke(t162383, NM(213), SITE(106899), t162384, uint32_t(3)); }); });
if (less(get(get(K_71306, NM(154), SITE(106900)), NM(254), SITE(106901)), Value(0.1), 1)) {
{
(void)({ const Value t162386 = get(K_71306, NM(110), SITE(106902)); const Value t162388 = get(t162386, NM(163), SITE(106903)); const double t162389 = (num(t162388) * (0.3 * num(get(get(K_71306, NM(154), SITE(106904)), NM(254), SITE(106905))))); set(t162386, NM(163), Value(t162389), SITE(106906)); t162389; });
(void)({ const Value t162390 = P14_71309; ({ const Value t162391[] = {listed({listed({Value((x_71313 - w_71316)), Value(9.0)}), listed({Value((x_71313 + w_71316)), Value(14.0)}), listed({Value((x_71313 + w_71316)), Value(19.0)}), listed({Value((x_71313 - w_71316)), Value(14.0)})}), ({ const Value t162392[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_71310, undefined, t162392, uint32_t(1)); }), Value(false)}; invoke(t162390, NM(211), SITE(106907), t162391, uint32_t(3)); }); });
(void)({ const Value t162393 = get(K_71306, NM(110), SITE(106908)); const Value t162395 = get(t162393, NM(163), SITE(106909)); const double t162396 = (num(t162395) / (0.3 * num(get(get(K_71306, NM(154), SITE(106910)), NM(254), SITE(106911))))); set(t162393, NM(163), Value(t162396), SITE(106912)); t162396; });
}
}
(void)({ const Value t162397[] = {K_71306, P14_71309, Value(x_71313), Value((h4_71314 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_71312 * 0.7))}; call(G.blinker_2754, undefined, t162397, uint32_t(7)); });
}
} }
return undefined;
}
// r 89632
Value w11874(const Call& c) { (void)c;   const Value r_71741 = c.fn->held_()[0];  Value n3_71743 = c[0]; 
return ({ const Value t163668[] = {add(n3_71743, Value(9.0))}; call(r_71741, undefined, t163668, uint32_t(1)); });
}
// lit4 90571
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value K_72220 = c[0]; Value q2_72221 = c[1]; Value t164795 = c[2]; if (t164795.undef()) t164795 = Value(1.0); Value on13_72222 = t164795; Value t164796 = c[3]; if (t164796.undef()) t164796 = Value(1.0); Value a2_72223 = t164796; 
const Value t164797 = K_72220; needObject(t164797); Value L2_72224 = get(t164797, NM(154), SITE(108312)); Value n3_72225 = ({ const Value t164798[] = {Value((num(({ const Value t164799[] = {K_72220}; call(G.eve3_2801, undefined, t164799, uint32_t(1)); })) * num(on13_72222)))}; call(G.clamp_25, undefined, t164798, uint32_t(1)); });
return ({ const Value t164800 = K_72220; ({ const Value t164801[] = {({ const Value t164802 = K_72220; ({ const Value t164803[] = {({ const Value t164804 = K_72220; ({ const Value t164805[] = {({ const Value t164806 = L2_72224; ({ const Value t164807[] = {q2_72221}; invoke(t164806, NM(237), SITE(108313), t164807, uint32_t(1)); }); }), get(L2_72224, NM(63), SITE(108314)), Value(0.1)}; invoke(t164804, NM(199), SITE(108315), t164805, uint32_t(3)); }); }), ({ const Value t164808 = K_72220; ({ const Value t164809[] = {q2_72221, G.WHITE23_2781, Value(0.16)}; invoke(t164808, NM(199), SITE(108316), t164809, uint32_t(3)); }); }), n3_72225}; invoke(t164802, NM(199), SITE(108317), t164803, uint32_t(3)); }); }), a2_72223}; invoke(t164800, NM(198), SITE(108318), t164801, uint32_t(2)); }); });
}
// go4 90791
Value f12001(double x_72457, double y_72458, double a2_72459, Value len_72460, double w_72461, double n3_72462, Value m3_72454, Value rise_72452, Value wide4_72450, Value s2_72453) { Globals& G = *now_; 
double x12_72463 = (x_72457 + (std::sin(a2_72459) * num(len_72460))); double y12_72464 = Jmin(1.0, (y_72458 + (std::cos(a2_72459) * num(len_72460))));
(void)({ const Value t165220 = m3_72454; ({ const Value t165221[] = {({ const Value t165222[] = {Value(x_72457), Value(y_72458), Value(x12_72463), Value(y12_72464), Value(w_72461), Value((w_72461 * 0.6))}; call(G.stick3_2089, undefined, t165222, uint32_t(6)); })}; invoke(t165220, NM(5), SITE(108509), t165221, uint32_t(1)); }); });
if (truthy(n3_72462)) {
{ double i_72465 = 0.0;
for (; (i_72465 < ((n3_72462 > 2.0) ? 3.0 : 2.0)); (i_72465 = (i_72465 + 1.0))) {
(void)({ double t165228 = ({ double t165226 = (a2_72459 * num(rise_72452)); (t165226 + ({ double t165225 = ((i_72465 - ((n3_72462 > 2.0) ? 1.0 : 0.5)) * num(wide4_72450)); (t165225 * (0.8 + (0.5 * num(({ const Value t165224[] = {s2_72453, Value(((n3_72462 * 7.0) + i_72465)), lengthOf(m3_72454, SITE(108510))}; call(G.hash_29, undefined, t165224, uint32_t(3)); }))))); })); }); f12001(x12_72463, y12_72464, t165228, Value((num(len_72460) * (0.64 + (0.14 * num(({ const Value t165227[] = {s2_72453, Value(i_72465), lengthOf(m3_72454, SITE(108511))}; call(G.hash_29, undefined, t165227, uint32_t(3)); })))))), (w_72461 * 0.56), (n3_72462 - 1.0), m3_72454, rise_72452, wide4_72450, s2_72453); });
} }
}
return undefined;
}
// bays 92582
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_72869 = c[0]; Value P14_72870 = c[1]; Value x_72871 = c[2]; Value w_72872 = c[3]; Value b_72873 = c[4]; Value h4_72874 = c[5]; Value n3_72875 = c[6]; Value red_72876 = c[7]; Value s2_72877 = c[8]; Value t165852 = c[9]; if (t165852.undef()) t165852 = Value(1.0); Value open10_72878 = t165852; 
Value f3_72879 = ({ const Value t165853[] = {K_72869}; call(G.near6_2075, undefined, t165853, uint32_t(1)); }); Value wood4_72880 = ({ const Value t165854[] = {(truthy(red_72876) ? G.VERM_2786 : element(G.WOOD4_2895, 1.0))}; call(f3_72879, undefined, t165854, uint32_t(1)); }); double W8_72881 = (num(w_72872) / num(n3_72875));
(void)({ const Value t165855 = P14_72870; ({ const Value t165856[] = {Value((num(x_72871) - (num(w_72872) / 2.0))), b_72873, w_72872, h4_72874, ({ const Value t165857[] = {G.PLASTER3_2896}; call(f3_72879, undefined, t165857, uint32_t(1)); })}; invoke(t165855, NM(212), SITE(108781), t165856, uint32_t(5)); }); });
{ double e_72882 = 0.0;
for (; less(Value(e_72882), n3_72875, 0); (e_72882 = (e_72882 + 1.0))) {
{
double a2_72883 = ({ double t165859 = (num(x_72871) - (num(w_72872) / 2.0)); (t165859 + (e_72882 * W8_72881)); }); bool mid6_72884 = less(Value(std::fabs(({ double t165860 = e_72882; (t165860 - ((num(n3_72875) - 1.0) / 2.0)); }))), open10_72878, 2);
if (mid6_72884) {
(void)({ const Value t165861[] = {K_72869, P14_72870, Value((a2_72883 + 0.1)), b_72873, Value((W8_72881 - 0.2)), Value((num(h4_72874) * 0.72)), Value(4.0), s2_72877, wood4_72880}; call(G.shoji_2898, undefined, t165861, uint32_t(9)); });
} else {
{
(void)({ const Value t165862 = P14_72870; ({ const Value t165863[] = {Value((a2_72883 + 0.1)), b_72873, Value((W8_72881 - 0.2)), Value((num(h4_72874) * 0.34)), ({ const Value t165864[] = {(truthy(red_72876) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_72879, undefined, t165864, uint32_t(1)); })}; invoke(t165862, NM(212), SITE(108782), t165863, uint32_t(5)); }); });
if (less(get(P14_72870, NM(200), SITE(108783)), Value(3.0), 1)) {
(void)({ const Value t165865 = P14_72870; ({ const Value t165866[] = {({ const Value t165867 = global(NM(136), SITE(108784)); ({ const Value t165868[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w12084, "", 2, {Value(a2_72883), Value(W8_72881), b_72873, h4_72874}, 2))}; invoke(t165867, NM(80), SITE(108785), t165868, uint32_t(2)); }); }), ({ const Value t165869[] = {(truthy(red_72876) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_72879, undefined, t165869, uint32_t(1)); }), Value(1.0)}; invoke(t165865, NM(213), SITE(108786), t165866, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t165870 = P14_72870; ({ const Value t165871[] = {({ const Value t165872 = global(NM(136), SITE(108787)); ({ const Value t165873[] = {made(SHAPE(10), {add(n3_72875, Value(1.0))}), Value(function(w12085, "", 2, {x_72871, w_72872, Value(W8_72881), b_72873, h4_72874}, 2))}; invoke(t165872, NM(80), SITE(108788), t165873, uint32_t(2)); }); }), wood4_72880, Value(Jmax(1.2, (0.34 * num(get(P14_72870, NM(200), SITE(108789))))))}; invoke(t165870, NM(213), SITE(108790), t165871, uint32_t(3)); }); });
(void)({ const Value t165874 = P14_72870; ({ const Value t165875[] = {Value(((num(x_72871) - (num(w_72872) / 2.0)) - 0.2)), add(b_72873, Value((num(h4_72874) * 0.74))), add(w_72872, Value(0.4)), Value(0.26), wood4_72880, Value(false)}; invoke(t165874, NM(212), SITE(108791), t165875, uint32_t(6)); }); });
(void)({ const Value t165876 = P14_72870; ({ const Value t165877[] = {Value(((num(x_72871) - (num(w_72872) / 2.0)) - 0.2)), Value((num(add(b_72873, h4_72874)) - 0.3)), add(w_72872, Value(0.4)), Value(0.3), wood4_72880, Value(false)}; invoke(t165876, NM(212), SITE(108792), t165877, uint32_t(6)); }); });
return undefined;
}
// function 93631
Value w12111(const Call& c) { (void)c;   const Value k_73079 = c.fn->held_()[0];  Value q2_73081 = c[0]; Value e_73082 = c[1]; 
return Value(((num(q2_73081) - ((num(k_73079) * (num(e_73082) - 15.0)) * 100.0)) - 2.0));
}
// diamond 94719
Value w12212(const Call& c) { Globals& G = *now_; (void)c;     Value K_73810 = c[0]; Value P14_73811 = c[1]; Value a2_73812 = c[2]; Value b_73813 = c[3]; Value r_73814 = c[4]; Value draw4_73815 = c[5]; 
(void)({ const Value t168385 = P14_73811; ({ const Value t168386[] = {listed({listed({Value((num(a2_73812) - num(r_73814))), b_73813}), listed({a2_73812, add(b_73813, r_73814)}), listed({add(a2_73812, r_73814), b_73813}), listed({a2_73812, Value((num(b_73813) - num(r_73814)))})}), ({ const Value t168388 = ({ const Value t168387[] = {K_73810}; call(G.near6_2075, undefined, t168387, uint32_t(1)); }); ({ const Value t168389[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t168388, undefined, t168389, uint32_t(1)); }); })}; invoke(t168385, NM(211), SITE(110088), t168386, uint32_t(2)); }); });
(void)({ Value t168391; t168391 = ({ const Value t168392 = draw4_73815; if (t168392.none()) goto L168390; call(t168392, undefined, nullptr, uint32_t(0)); }); L168390: t168391; });
return undefined;
}
// fireworks 95413
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value K_74306 = c[0]; Value q2_74307 = c[1]; Value T4_74308 = c[2]; 
const Value t169961 = K_74306; needObject(t169961); Value c2_74309 = get(t169961, NM(110), SITE(111023)); Value L2_74310 = get(t169961, NM(154), SITE(111024)); Value C4_74311 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t169962[] = {K_74306}; call(G.eve3_2801, undefined, t169962, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t169963 = c2_74309; invoke(t169963, NM(54), SITE(111025), nullptr, uint32_t(0)); });
(void)({ const Value t169964 = TX(290); set(c2_74309, NM(281), t169964, SITE(111026)); t169964; });
{ Box* j_74312 = box(Value(0.0));
for (bool t169965 = false;; t169965 = true) { if (t169965) { j_74312 = box(j_74312->v); (j_74312->v = Value((num(j_74312->v) + 1.0)));
 } if (!less(j_74312->v, Value(4.0), 0)) break;
{
Value p_74313 = ({ double t169969 = ({ Value t169967 = get(K_74306, NM(105), SITE(111027)); (num(t169967) / (3.4 + (0.7 * num(({ const Value t169966[] = {get(q2_74307, NM(92), SITE(111028)), j_74312->v}; call(G.hash_29, undefined, t169966, uint32_t(2)); }))))); }); add(Value(t169969), ({ const Value t169968[] = {get(q2_74307, NM(92), SITE(111029)), j_74312->v, Value(1.0)}; call(G.hash_29, undefined, t169968, uint32_t(3)); })); }); double k_74314 = std::floor(num(p_74313)); double u_74315 = (num(p_74313) - k_74314); Value X_74317 = ({ Value t169971 = get(T4_74308, NM(0), SITE(111030)); add(t169971, Value(({ double t169970 = ((num(f12290(1.0, q2_74307, j_74312, k_74314)) - 0.5) * 210.0); (t169970 * num(get(T4_74308, NM(200), SITE(111031)))); }))); }); double H6_74318 = ({ double t169972 = (90.0 + (130.0 * num(f12290(2.0, q2_74307, j_74312, k_74314)))); (t169972 * num(get(T4_74308, NM(200), SITE(111032)))); });
if (less(f12290(9.0, q2_74307, j_74312, k_74314), Value(0.2), 0)) {
continue;
}
if ((u_74315 < 0.25)) {
{
double e2_74328 = (u_74315 / 0.25);
(void)({ const Value t169976 = ({ const Value t169973 = K_74306; ({ const Value t169974[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t169975[] = {K_74306}; call(G.eve3_2801, undefined, t169975, uint32_t(1)); }))))}; invoke(t169973, NM(198), SITE(111033), t169974, uint32_t(2)); }); }); set(c2_74309, NM(49), t169976, SITE(111034)); t169976; });
(void)({ const Value t169977 = c2_74309; ({ const Value t169978[] = {Value((num(X_74317) - 0.7)), Value((num(get(T4_74308, NM(33), SITE(111035))) - (H6_74318 * (1.0 - Jpow((1.0 - e2_74328), 2.0))))), Value(1.4), Value(5.0)}; invoke(t169977, NM(243), SITE(111036), t169978, uint32_t(4)); }); });
continue;
}
}
double e_74319 = ((u_74315 - 0.25) / 0.75); double R3_74320 = (({ double t169979 = (34.0 + (40.0 * num(f12290(3.0, q2_74307, j_74312, k_74314)))); (t169979 * num(get(T4_74308, NM(200), SITE(111037)))); }) * (1.0 - Jpow((1.0 - e_74319), 3.0))); double a2_74321 = (Jpow((1.0 - e_74319), 1.2) * num(({ const Value t169980[] = {K_74306}; call(G.eve3_2801, undefined, t169980, uint32_t(1)); }))); Value col_74322 = element(C4_74311, double(i32((num(f12290(4.0, q2_74307, j_74312, k_74314)) * 6.0)) | i32(0.0))); Value col2_74323 = element(C4_74311, double(i32((num(f12290(5.0, q2_74307, j_74312, k_74314)) * 6.0)) | i32(0.0))); double n3_74324 = 26.0; bool will_74325 = less(f12290(6.0, q2_74307, j_74312, k_74314), Value(0.3), 0); double fall2_74326 = (((e_74319 * e_74319) * (will_74325 ? 40.0 : 16.0)) * num(get(T4_74308, NM(200), SITE(111038))));
if ((e_74319 < 0.3)) {
(void)({ const Value t169981[] = {K_74306, X_74317, Value((num(get(T4_74308, NM(33), SITE(111039))) - H6_74318)), Value(((R3_74320 * 1.6) + 8.0)), col_74322, Value(((0.5 * (1.0 - (e_74319 / 0.3))) * num(({ const Value t169982[] = {K_74306}; call(G.eve3_2801, undefined, t169982, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t169981, uint32_t(6)); });
}
for (Walk t169983(listed({listed({Value(1.0), col_74322}), listed({Value(0.62), col2_74323})})); t169983.next();) { const Value t169984 = listOf(t169983.now()); Value rr2_74329 = element(t169984, 0.0); Value qq_74330 = element(t169984, 1.0);
{
(void)({ const Value t169985 = c2_74309; invoke(t169985, NM(141), SITE(111040), nullptr, uint32_t(0)); });
{ double s2_74331 = 0.0;
for (; (s2_74331 < n3_74324); (s2_74331 = (s2_74331 + 1.0))) {
{
Value A3_74332 = ({ double t169988 = ({ double t169987 = (s2_74331 / n3_74324); (t169987 * G.TAU52_2780); }); add(Value(t169988), f12290(7.0, q2_74307, j_74312, k_74314)); }); Value x_74333 = add(X_74317, Value(((std::cos(num(A3_74332)) * R3_74320) * num(rr2_74329)))); double y_74334 = (({ double t169989 = (num(get(T4_74308, NM(33), SITE(111041))) - H6_74318); (t169989 - ((std::sin(num(A3_74332)) * R3_74320) * num(rr2_74329))); }) + fall2_74326);
(void)({ const Value t169990 = c2_74309; ({ const Value t169991[] = {add(X_74317, Value((((std::cos(num(A3_74332)) * R3_74320) * num(rr2_74329)) * (will_74325 ? 0.5 : 0.8)))), Value((({ double t169992 = (num(get(T4_74308, NM(33), SITE(111042))) - H6_74318); (t169992 - (((std::sin(num(A3_74332)) * R3_74320) * num(rr2_74329)) * (will_74325 ? 0.5 : 0.8))); }) + (fall2_74326 * 0.8)))}; invoke(t169990, NM(148), SITE(111043), t169991, uint32_t(2)); }); });
(void)({ const Value t169993 = c2_74309; ({ const Value t169994[] = {x_74333, Value(y_74334)}; invoke(t169993, NM(147), SITE(111044), t169994, uint32_t(2)); }); });
}
} }
(void)({ const Value t169997 = ({ const Value t169995 = K_74306; ({ const Value t169996[] = {qq_74330, Value(a2_74321)}; invoke(t169995, NM(198), SITE(111045), t169996, uint32_t(2)); }); }); set(c2_74309, NM(140), t169997, SITE(111046)); t169997; });
(void)({ const double t169998 = 1.3; set(c2_74309, NM(144), Value(t169998), SITE(111047)); t169998; });
(void)({ const Value t169999 = c2_74309; invoke(t169999, NM(145), SITE(111048), nullptr, uint32_t(0)); });
}
}
if (({ Value t170000 = get(get(K_74306, NM(102), SITE(111049)), NM(355), SITE(111050)); !equal(t170000, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t170003 = ({ const Value t170001 = K_74306; ({ const Value t170002[] = {col_74322, Value((0.1 * a2_74321))}; invoke(t170001, NM(198), SITE(111051), t170002, uint32_t(2)); }); }); set(c2_74309, NM(49), t170003, SITE(111052)); t170003; });
(void)({ const Value t170004 = c2_74309; ({ const Value t170005[] = {Value((num(X_74317) - 12.0)), ({ const Value t170006 = K_74306; ({ const Value t170007[] = {Value(0.0), get(q2_74307, NM(88), SITE(111053))}; invoke(t170006, NM(269), SITE(111054), t170007, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t170004, NM(243), SITE(111055), t170005, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t170008 = c2_74309; invoke(t170008, NM(61), SITE(111056), nullptr, uint32_t(0)); });
return undefined;
}
// ama 95457
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value K_74342 = c[0]; Value q2_74343 = c[1]; Value T4_74344 = c[2]; 
Value P14_74345 = ({ const Value t170039[] = {K_74342, T4_74344}; call(G.at7_2945, undefined, t170039, uint32_t(2)); }); Value f3_74346 = ({ const Value t170040[] = {K_74342}; call(G.near6_2075, undefined, t170040, uint32_t(1)); });
(void)({ const Value t170041 = T4_74344; ({ const Value t170042[] = {get(T4_74344, NM(0), SITE(111078)), get(T4_74344, NM(33), SITE(111079)), Value(2.0)}; invoke(t170041, NM(289), SITE(111080), t170042, uint32_t(3)); }); });
(void)({ const Value t170043[] = {K_74342, P14_74345, Value(0.0), get(q2_74343, NM(92), SITE(111081))}; call(G.fire3_2931, undefined, t170043, uint32_t(4)); });
for (Walk t170044(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t170044.next();) { const Value t170045 = listOf(t170044.now()); Value a2_74347 = element(t170045, 0.0); Value d_74348 = element(t170045, 1.0);
(void)({ const Value t170046 = K_74342; ({ const Value t170047[] = {add(get(q2_74343, NM(64), SITE(111082)), a2_74347), get(q2_74343, NM(88), SITE(111083)), ({ Obj* t170048 = object(7); copyInto(t170048, ({ const Value t170049 = K_74342; ({ const Value t170050[] = {Value(double(i32(num(({ Value t170051 = get(q2_74343, NM(92), SITE(111084)); add(t170051, Value((num(a2_74347) * 10.0))); }))) | i32(0.0)))}; invoke(t170049, NM(330), SITE(111085), t170050, uint32_t(1)); }); })); t170048->put(NM(112), TX(7398)); t170048->put(NM(113), TX(7398)); t170048->put(NM(114), TX(7398)); t170048->put(NM(95), TX(856)); t170048->put(NM(517), TX(918)); t170048->put(NM(96), d_74348); Value{t170048}; })}; invoke(t170046, NM(107), SITE(111086), t170047, uint32_t(3)); }); });
}
(void)({ const Value t170052 = P14_74345; ({ const Value t170053[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t170054[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_74346, undefined, t170054, uint32_t(1)); })}; invoke(t170052, NM(212), SITE(111087), t170053, uint32_t(5)); }); });
(void)({ const Value t170055 = P14_74345; ({ const Value t170056[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t170057[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_74346, undefined, t170057, uint32_t(1)); })}; invoke(t170055, NM(215), SITE(111088), t170056, uint32_t(4)); }); });
(void)({ const Value t170058[] = {K_74342, P14_74345, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_74343, NM(92), SITE(111089)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_2850, undefined, t170058, uint32_t(9)); });
return undefined;
}
// open6 96160
Value w12368(const Call& c) { Globals& G = *now_; (void)c;     Value w_74712 = c[0]; Value X_74713 = c[1]; 
if (!truthy(({ Value t170893; t170893 = ({ const Value t170894 = w_74712; if (t170894.none()) goto L170892; get(t170894, NM(73), SITE(111513)); }); L170892: t170893; }))) {
return Value(0.0);
}
Value m3_74714 = ({ const Value t170895 = G.VIEWS_3000; ({ const Value t170896[] = {w_74712}; invoke(t170895, NM(159), SITE(111514), t170896, uint32_t(1)); }); });
if (!truthy(m3_74714)) {
(void)({ const Value t170897 = G.VIEWS_3000; ({ const Value t170898[] = {w_74712, (m3_74714 = construct(global(NM(375), SITE(111515)), nullptr, uint32_t(0)))}; invoke(t170897, NM(162), SITE(111516), t170898, uint32_t(2)); }); });
}
double k_74715 = std::floor((num(X_74713) / 2000.0));
Value l_74716 = ({ const Value t170899 = m3_74714; ({ const Value t170900[] = {Value(k_74715)}; invoke(t170899, NM(159), SITE(111517), t170900, uint32_t(1)); }); });
if (!truthy(l_74716)) {
{
if (less(get(m3_74714, NM(160), SITE(111518)), Value(60.0), 1)) {
(void)({ const Value t170901 = m3_74714; invoke(t170901, NM(161), SITE(111519), nullptr, uint32_t(0)); });
}
(void)({ const Value t170902 = m3_74714; ({ const Value t170903[] = {Value(k_74715), (l_74716 = ({ const Value t170906 = ({ const Value t170904 = w_74712; ({ const Value t170905[] = {Value(((k_74715 * 2000.0) - 1100.0)), Value(((k_74715 * 2000.0) + 3100.0)), TX(18)}; invoke(t170904, NM(73), SITE(111520), t170905, uint32_t(3)); }); }); ({ const Value t170907[] = {Value(function(w12369, "", 1, {}, 2))}; invoke(t170906, NM(41), SITE(111521), t170907, uint32_t(1)); }); }))}; invoke(t170902, NM(162), SITE(111522), t170903, uint32_t(2)); }); });
}
}
double o_74717 = 0.0;
for (Walk t170908(l_74716); t170908.next();) { Value s2_74719 = t170908.now();
(void)(o_74717 = ({ double t170910 = o_74717; Jmax(t170910, (1.0 - num(({ const Value t170909[] = {Value(std::fabs((num(X_74713) - num(s2_74719)))), Value(330.0), Value(1050.0)}; call(G.ease_28, undefined, t170909, uint32_t(3)); })))); }));
}
return Value(o_74717);
}
// paint_ 97223
Value w12424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_74894 = c[0]; Value draw4_74895 = c[1]; 
Value c2_74896 = get(self, NM(70), SITE(111727)); double W8_74897 = 512.0; double H6_74898 = 384.0;
Box* m3_74899 = box(get(at14_74894, NM(200), SITE(111728))); Value box10_74900 = null; double up6_74901 = 0.82;
Box* notes_74902 = box(null); Box* tone3_74903 = box(null); Box* hue2_74904 = box(null); Box* leaf4_74905 = box(null);
Value run9_74906 = Value(function(w12425, "run9", 7, {at14_74894, Value(reinterpret_cast<uint64_t>(leaf4_74905), 0), Value(reinterpret_cast<uint64_t>(hue2_74904), 0), Value(reinterpret_cast<uint64_t>(tone3_74903), 0), draw4_74895, Value(reinterpret_cast<uint64_t>(notes_74902), 0), self}, 2));
if (truthy(get(at14_74894, NM(212), SITE(111729)))) {
{
(void)(box10_74900 = get(get(at14_74894, NM(212), SITE(111730)), NM(76), SITE(111731)));
(void)(m3_74899->v = get(get(at14_74894, NM(212), SITE(111732)), NM(200), SITE(111733)));
}
} else {
if (truthy(get(at14_74894, NM(160), SITE(111734)))) {
{
const Value t171254 = listOf(get(at14_74894, NM(160), SITE(111735))); Value a2_74949 = element(t171254, 0.0); Value b_74950 = element(t171254, 1.0); Value q2_74951 = element(t171254, 2.0);
(void)(m3_74899->v = q2_74951);
(void)(box10_74900 = ({ const Value t171257 = listed({Value(((W8_74897 / 2.0) - ({ double t171255 = (num(a2_74949) / 2.0); (t171255 * num(m3_74899->v)); }))), Value(((H6_74898 * up6_74901) - (num(b_74950) * num(m3_74899->v)))), Value(((W8_74897 / 2.0) + ({ double t171256 = (num(a2_74949) / 2.0); (t171256 * num(m3_74899->v)); }))), Value(((H6_74898 * up6_74901) + (5.0 * num(m3_74899->v))))}); ({ const Value t171258[] = {get(global(NM(39), SITE(111736)), NM(40), SITE(111737))}; invoke(t171257, NM(41), SITE(111738), t171258, uint32_t(1)); }); }));
}
} else {
{ double i_74952 = 0.0;
for (; (i_74952 < 4.0); (i_74952 = (i_74952 + 1.0))) {
{
(void)({ const Value t171260 = self; ({ const Value t171261[] = {Value(true)}; invoke(t171260, NM(262), SITE(111739), t171261, uint32_t(1)); }); });
{ Finally fin_171262([&] {
(void)({ const Value t171263 = self; ({ const Value t171264[] = {Value(false)}; invoke(t171263, NM(262), SITE(111740), t171264, uint32_t(1)); }); });
});
{
(void)({ const Value t171265[] = {c2_74896, Value(W8_74897), Value(H6_74898), m3_74899->v, Value((W8_74897 / 2.0)), Value((H6_74898 * up6_74901)), Value(1.0)}; call(run9_74906, undefined, t171265, uint32_t(7)); });
}
}
(void)(box10_74900 = f3572(c2_74896, W8_74897, H6_74898));
if (!truthy(box10_74900)) {
return null;
}
if (truthy(get(at14_74894, NM(321), SITE(111741)))) {
{
(void)({ Value t171268 = box10_74900; ({ const double t171267 = Jround(((W8_74897 / 2.0) - ({ Value t171266 = get(at14_74894, NM(321), SITE(111742)); (num(t171266) * num(m3_74899->v)); }))); put(t171268, Value(0.0), Value(t171267)); t171267; }); });
(void)({ Value t171271 = box10_74900; ({ const double t171270 = Jround(((W8_74897 / 2.0) + ({ Value t171269 = get(at14_74894, NM(321), SITE(111743)); (num(t171269) * num(m3_74899->v)); }))); put(t171271, Value(2.0), Value(t171270)); t171270; }); });
break;
}
}
bool edge5_74953 = ((less(element(box10_74900, 0.0), Value(1.0), 2) || less(element(box10_74900, 2.0), Value((W8_74897 - 2.0)), 3)) || less(element(box10_74900, 1.0), Value(1.0), 2));
if ((!edge5_74953 || ({ Value t171272 = m3_74899->v; less(t171272, Value((num(get(at14_74894, NM(200), SITE(111744))) * 0.13)), 0); }))) {
break;
}
(void)(m3_74899->v = Value((num(m3_74899->v) * 0.55)));
}
} }
}
}
if (truthy(get(at14_74894, NM(109), SITE(111745)))) {
(void)({ Value t171276 = box10_74900; ({ const double t171275 = ({ Value t171274 = element(box10_74900, 3.0); Jmin(num(t171274), Jround(((H6_74898 * up6_74901) + ({ Value t171273 = get(at14_74894, NM(109), SITE(111746)); (num(t171273) * num(m3_74899->v)); })))); }); put(t171276, Value(3.0), Value(t171275)); t171275; }); });
}
double w_74907 = (({ Value t171277 = element(box10_74900, 2.0); (num(t171277) - num(element(box10_74900, 0.0))); }) + 3.0); double h4_74908 = (({ Value t171278 = element(box10_74900, 3.0); (num(t171278) - num(element(box10_74900, 1.0))); }) + 3.0); Value most_74909 = ({ const Value t171279 = get(at14_74894, NM(941), SITE(111747)); truthy(t171279) ? t171279 : Value(512.0); }); Value tall_74910 = ({ const Value t171280 = get(at14_74894, NM(981), SITE(111748)); truthy(t171280) ? t171280 : most_74909; }); Value k_74911 = ({ const Value t171281 = get(at14_74894, NM(117), SITE(111749)); truthy(t171281) ? t171281 : Value(3.0); }); double TW_74913 = Jround(Jmin(num(most_74909), num(f12431(std::ceil(((w_74907 * num(k_74911)) * 0.8)))))); double TH2_74914 = Jround(Jmin(num(tall_74910), num(f12431(std::ceil(((h4_74908 * num(k_74911)) * 0.8)))))); double kx2_74915 = Jmin((TW_74913 / w_74907), (num(k_74911) * 1.5)); double ky2_74916 = Jmin((TH2_74914 / h4_74908), (num(k_74911) * 1.5)); Value keep4_74917 = made(SHAPE(1835), {box10_74900, m3_74899->v}); Value out8_74918 = ({ const Value t171282 = self; ({ const Value t171283[] = {Value(TW_74913), Value(TH2_74914)}; invoke(t171282, NM(2910), SITE(111750), t171283, uint32_t(2)); }); }); double ox_74919 = (((W8_74897 / 2.0) - num(element(box10_74900, 0.0))) + 1.5); double oy_74920 = (((H6_74898 * up6_74901) - num(element(box10_74900, 1.0))) + 1.5);
Box* text2_74921 = box(Value(false));
Value go4_74922 = Value(function(w12433, "go4", 1, {out8_74918, Value(reinterpret_cast<uint64_t>(text2_74921), 0), run9_74906, Value(w_74907), Value(h4_74908), Value(reinterpret_cast<uint64_t>(m3_74899), 0), Value(ox_74919), Value(oy_74920), Value(kx2_74915), Value(ky2_74916), at14_74894, self}, 2));
Box* form_74923 = box(null);
Value noon_74924 = Value(function(w12436, "noon", 0, {go4_74922, at14_74894, Value(reinterpret_cast<uint64_t>(notes_74902), 0), out8_74918, Value(reinterpret_cast<uint64_t>(m3_74899), 0), Value(ox_74919), Value(TW_74913), Value(kx2_74915), Value(oy_74920), Value(TH2_74914), Value(ky2_74916), Value(reinterpret_cast<uint64_t>(form_74923), 0), self}, 2)); Value fresh4_74925 = ({ const Value t171284 = get(at14_74894, NM(2911), SITE(111751)); !truthy(t171284) ? t171284 : get(at14_74894, NM(1254), SITE(111752)); }); Value first3_74926 = ({ const Value t171285 = fresh4_74925; !truthy(t171285) ? t171285 : get(self, NM(218), SITE(111753)); });
if (truthy(first3_74926)) {
(void)call(noon_74924, undefined, nullptr, uint32_t(0));
}
(void)call(go4_74922, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t171286 = fresh4_74925; !truthy(t171286) ? t171286 : leaf4_74905->v; }))) {
{
(void)({ const Value t171289 = ({ const Value t171287 = self; ({ const Value t171288[] = {leaf4_74905->v}; invoke(t171287, NM(2912), SITE(111754), t171288, uint32_t(1)); }); }); set(self, NM(218), t171289, SITE(111755)); t171289; });
if (truthy(({ const Value t171290 = get(self, NM(218), SITE(111756)); !truthy(t171290) ? t171290 : Value(!truthy(first3_74926)); }))) {
{
(void)call(noon_74924, undefined, nullptr, uint32_t(0));
(void)call(go4_74922, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t171291 = get(at14_74894, NM(160), SITE(111757)); !truthy(t171291) ? t171291 : Value(!truthy(f3572(out8_74918, TW_74913, TH2_74914))); }))) {
return null;
}
Value t_74927 = ({ const Value t171292 = get(self, NM(286), SITE(111758)); ({ const Value t171293[] = {Value(TW_74913), Value(TH2_74914)}; invoke(t171292, NM(1302), SITE(111759), t171293, uint32_t(2)); }); });
(void)({ const Value t171294 = get(self, NM(286), SITE(111760)); ({ const Value t171295[] = {t_74927, get(out8_74918, NM(1476), SITE(111761))}; invoke(t171294, NM(143), SITE(111762), t171295, uint32_t(2)); }); });
double X02_74928 = ((-ox_74919) / num(m3_74899->v)); double Y12_74929 = (oy_74920 / num(m3_74899->v)); double sx_74930 = (kx2_74915 * num(m3_74899->v)); double sy_74931 = (ky2_74916 * num(m3_74899->v));
return made(SHAPE(1836), {t_74927, text2_74921->v, notes_74902->v, tone3_74903->v, hue2_74904->v, form_74923->v, m3_74899->v, out8_74918, Value(function(w12437, "pick", 2, {out8_74918, Value(TW_74913), Value(TH2_74914), Value(X02_74928), Value(sx_74930), Value(Y12_74929), Value(sy_74931), Value(reinterpret_cast<uint64_t>(tone3_74903), 0), self}, 2)), keep4_74917, Value(((-ox_74919) / num(m3_74899->v))), Value((((TW_74913 / kx2_74915) - ox_74919) / num(m3_74899->v))), Value((oy_74920 / num(m3_74899->v))), Value(((oy_74920 - (TH2_74914 / ky2_74916)) / num(m3_74899->v))), (truthy(get(at14_74894, NM(317), SITE(111763))) ? f3573(out8_74918, TW_74913, TH2_74914, kx2_74915, ky2_74916, m3_74899->v, ox_74919, oy_74920) : null), Value(function(w12438, "again", 1, {go4_74922, t_74927, out8_74918, self}, 2)), Value(function(w12439, "free", 0, {t_74927, self}, 2))});
}
// bent 97343
Value w12440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74985 = c[0]; 
return Value(!(({ Value t171392 = element(a2_74985, 1.0); less(t171392, Value((num(element(a2_74985, 0.0)) * 1.11)), 1); }) && ({ Value t171393 = element(a2_74985, 1.0); less(t171393, Value((num(element(a2_74985, 2.0)) * 1.25)), 1); })));
}
// function 98018
Value w12478(const Call& c) { (void)c;   const Value z_75129 = c.fn->held_()[0];  Value i_75130 = c[0]; 
return Value((equal(get(i_75130, NM(149), SITE(112070)), TX(174)) ? less(z_75129, Value((num(get(i_75130, NM(88), SITE(112068))) - 120.0)), 1) : (std::fabs((num(get(i_75130, NM(88), SITE(112069))) - num(z_75129))) < 42.0)));
}
// pt 98175
Value f12505(Value u_75331, Value y_75332, Value v_75333, Value m3_75309, Value U2_75307, Value V3_75308) { 
return listed({({ Value t171965 = ({ Value t171964 = element(m3_75309, 0.0); add(t171964, Value((num(element(U2_75307, 0.0)) * num(u_75331)))); }); add(t171965, Value((num(element(V3_75308, 0.0)) * num(v_75333)))); }), add(({ Value t171966 = element(m3_75309, 1.0); add(t171966, Value((num(element(U2_75307, 1.0)) * num(u_75331)))); }), y_75332), ({ Value t171968 = ({ Value t171967 = element(m3_75309, 2.0); add(t171967, Value((num(element(U2_75307, 2.0)) * num(u_75331)))); }); add(t171968, Value((num(element(V3_75308, 2.0)) * num(v_75333)))); })});
}
// reeds 99206
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K_75756 = c[0]; Value a2_75757 = c[1]; Value b_75758 = c[2]; Value d_75759 = c[3]; 
{ double X_75760 = (std::ceil((num(a2_75757) / 2.0)) * 2.0);
for (; less(Value(X_75760), b_75758, 0); (void)(X_75760 = (X_75760 + 2.0))) {
{
Value c2_75761 = ({ const Value t172578[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t172579[] = {Value(81.0), Value(X_75760), add(get(K_75756, NM(64), SITE(112625)), Value(2.0))}; call(G.hash_29, undefined, t172579, uint32_t(3)); })))))}; call(G.dim5_3127, undefined, t172578, uint32_t(2)); });
(void)({ const Value t172580 = K_75756; ({ const Value t172581[] = {Value(X_75760), Value((X_75760 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t172582[] = {Value(82.0), Value(X_75760), add(get(K_75756, NM(64), SITE(112626)), Value(2.0))}; call(G.hash_29, undefined, t172582, uint32_t(3)); }))))), d_75759, c2_75761}; invoke(t172580, NM(317), SITE(112627), t172581, uint32_t(6)); }); });
for (Walk t172583(listed({Value(0.25), Value(0.62)})); t172583.next();) { Value y_75762 = t172583.now();
(void)({ const Value t172584 = K_75756; ({ const Value t172585[] = {Value(X_75760), Value((X_75760 + 1.98)), y_75762, add(y_75762, Value(0.05)), Value((num(d_75759) - 0.02)), ({ const Value t172586[] = {c2_75761, Value(0.72)}; call(G.dim5_3127, undefined, t172586, uint32_t(2)); })}; invoke(t172584, NM(317), SITE(112628), t172585, uint32_t(6)); }); });
}
(void)({ const Value t172587 = K_75756; ({ const Value t172588[] = {Value(X_75760), Value((num(d_75759) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3128, NM(195), SITE(112629))}; invoke(t172587, NM(440), SITE(112630), t172588, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 99264
Value w12582(const Call& c) { (void)c;     Value X_75784 = c[0]; 
return (less(X_75784, Value(100.0), 0) ? TX(8240) : TX(8241));
}
// stone 100376
Value w12635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_76026 = c[0]; 
return ({ const Value t173476 = self; ({ const Value t173477[] = {TX(80), pick7_76026, Value(function(w12636, "", 2, {}, 2)), Value(2.7)}; invoke(t173476, NM(1581), SITE(113161), t173477, uint32_t(4)); }); });
}
// function 100491
Value w12653(const Call& c) { (void)c;   const Value s2_76115 = c.fn->held_()[0];  Value q2_76131 = c[0]; 
return Value((less(s2_76115, add(get(q2_76131, NM(64), SITE(113349)), Value(40.0)), 1) && less(s2_76115, Value((num(get(q2_76131, NM(65), SITE(113350))) - 40.0)), 0)));
}
// closed 100629
Value w12670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76222 = c[0]; Value b_76223 = c[1]; 
return ({ const Value t173851 = ({ const Value t173850[] = {get(self, NM(30), SITE(113442)), a2_76222, b_76223}; call(G.locksNear_2485, undefined, t173850, uint32_t(3)); }); ({ const Value t173852[] = {Value(function(w12671, "", 1, {}, 2))}; invoke(t173851, NM(41), SITE(113443), t173852, uint32_t(1)); }); });
}
// bar3 100980
Value f12768(double d0_76686, double d1_76687, double x02_76688, Value x12_76689, Value col_76690, double y_76691, Value F6_76603, Value g_76663, Value L2_76602, Value pt_76604) { 
Value p_76692 = ({ const Value t174596[] = {add(g_76663, Value(d0_76686))}; call(F6_76603, undefined, t174596, uint32_t(1)); }); Value r_76693 = ({ const Value t174597[] = {add(g_76663, Value(d1_76687))}; call(F6_76603, undefined, t174597, uint32_t(1)); });
(void)({ const Value t174598 = L2_76602; ({ const Value t174599[] = {({ const Value t174600[] = {p_76692, Value(x02_76688), Value(y_76691)}; call(pt_76604, undefined, t174600, uint32_t(3)); }), ({ const Value t174601[] = {p_76692, x12_76689, Value(y_76691)}; call(pt_76604, undefined, t174601, uint32_t(3)); }), ({ const Value t174602[] = {r_76693, x12_76689, Value(y_76691)}; call(pt_76604, undefined, t174602, uint32_t(3)); }), ({ const Value t174603[] = {r_76693, Value(x02_76688), Value(y_76691)}; call(pt_76604, undefined, t174603, uint32_t(3)); }), col_76690, Value(18.0)}; invoke(t174598, NM(1605), SITE(113838), t174599, uint32_t(6)); }); });
return undefined;
}
// at14 101039
Value f12785(double i_76778, double j_76779, double nu_76726, Value pts3_76737, double nv_76727, Value d_76710, Value F6_76713, Value pt_76714, Value G15_76725, Value out8_76718) { 
double n3_76780 = ((Jmod(i_76778, nu_76726) * 10.0) + j_76779);
Value p_76781 = ({ const Value t174718 = pts3_76737; ({ const Value t174719[] = {Value(n3_76780)}; invoke(t174718, NM(159), SITE(113914), t174719, uint32_t(1)); }); });
if (!truthy(p_76781)) {
(void)({ const Value t174720 = pts3_76737; ({ const Value t174721[] = {Value(n3_76780), (p_76781 = f12778(Jmod(i_76778, nu_76726), j_76779, nu_76726, nv_76727, d_76710, F6_76713, pt_76714, G15_76725, out8_76718))}; invoke(t174720, NM(162), SITE(113915), t174721, uint32_t(2)); }); });
}
return p_76781;
}
// at14 101154
Value f12811(Value p_76934, Value o2_76935, Value y_76936, Value pt_76924) { 
return ({ const Value t174902[] = {p_76934, o2_76935, Value((num(y_76936) - num(get(p_76934, NM(186), SITE(114047)))))}; call(pt_76924, undefined, t174902, uint32_t(3)); });
}
Value w12811(const Call& c) { (void)c; const Value pt_76924 = c.fn->held_()[0]; return Value(f12811(c[0], c[1], c[2], pt_76924)); }
// function 101200
Value w12840(const Call& c) { (void)c;   const Value o_77028 = c.fn->held_()[0];  Value f3_77034 = c[0]; 
return Value((num(({ const Value t175008[] = {f3_77034}; call(o_77028, undefined, t175008, uint32_t(1)); })) - 0.9));
}
// function 101327
Value w12880(const Call& c) { (void)c;   const Value s2_77234 = c.fn->held_()[0];  Value p_77241 = c[0]; Value q2_77242 = c[1]; 
return Value(({ Value t175239 = ({ const Value t175235 = p_77241; ({ const Value t175236[] = {s2_77234}; invoke(t175235, NM(312), SITE(114293), t175236, uint32_t(1)); }); }); (num(t175239) - num(({ const Value t175237 = q2_77242; ({ const Value t175238[] = {s2_77234}; invoke(t175237, NM(312), SITE(114294), t175238, uint32_t(1)); }); }))); }));
}
// function 101414
Value w12891(const Call& c) { (void)c;     Value d_77269 = c[0]; 
return Value(!equal(get(d_77269, NM(230), SITE(114379)), Value(false)));
}
// flow 103309
Value w13019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77760 = c[0]; Value rate_77761 = c[1]; Value dt_77762 = c[2]; 
Value a2_77763 = get(self, NM(2563), SITE(115065));
(void)({ const Value t176093 = a2_77763; const Value t176094 = n3_77760; const Value t176095 = element(t176093, t176094); const Value t176096 = add(t176095, Value((num(rate_77761) * num(dt_77762)))); put(t176093, t176094, t176096); t176096; });
double k_77764 = double(i32(num(element(a2_77763, n3_77760))) | i32(0.0));
(void)({ const Value t176097 = a2_77763; const Value t176098 = n3_77760; const Value t176099 = element(t176097, t176098); const double t176100 = (num(t176099) - k_77764); put(t176097, t176098, Value(t176100)); t176100; });
return Value(Jmin(k_77764, 6.0));
}
// function 104627
Value w13099(const Call& c) { (void)c;     Value i_78149 = c[0]; 
return Value(equal(get(i_78149, NM(9), SITE(115953)), TX(45)));
}
// function 104627
Value w13102(const Call& c) { (void)c;     Value i_78152 = c[0]; 
return Value((equal(get(i_78152, NM(9), SITE(115957)), TX(17)) || (equal(get(i_78152, NM(9), SITE(115958)), TX(18)) && ({ Value t177242 = get(i_78152, NM(86), SITE(115959)); !equal(t177242, ({ 0.0; undefined; })); }))));
}
// line8 104629
Value w13109(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T4_78115 = c.fn->held_()[0]; const Value w_78114 = c.fn->held_()[1]; const Value ox_78118 = c.fn->held_()[2]; const Value oy_78119 = c.fn->held_()[3]; const Value oz_78120 = c.fn->held_()[4]; const Value stops2_78131 = c.fn->held_()[5]; const Value tun_78128 = c.fn->held_()[6];  Value s2_78159 = c[0]; 
Value p_78160 = ({ const Value t177250 = T4_78115; ({ const Value t177251[] = {s2_78159, Value(object())}; invoke(t177250, NM(6), SITE(115969), t177251, uint32_t(2)); }); }); Value q2_78161 = ({ const Value t177252 = w_78114; ({ const Value t177253[] = {s2_78159}; invoke(t177252, NM(98), SITE(115970), t177253, uint32_t(1)); }); });
return ({ Obj* t177254 = object(13); t177254->put(NM(64), s2_78159); copyInto(t177254, ({ const Value t177255 = T4_78115; ({ const Value t177256[] = {s2_78159, Value(object())}; invoke(t177255, NM(961), SITE(115971), t177256, uint32_t(2)); }); })); t177254->put(NM(0), Value((num(get(p_78160, NM(0), SITE(115972))) - num(ox_78118)))); t177254->put(NM(33), Value((num(get(p_78160, NM(33), SITE(115973))) - num(oy_78119)))); t177254->put(NM(88), Value((num(get(p_78160, NM(88), SITE(115974))) - num(oz_78120)))); t177254->put(NM(110), Value(std::cos(num(get(p_78160, NM(75), SITE(115975)))))); t177254->put(NM(97), Value(std::sin(num(get(p_78160, NM(75), SITE(115976)))))); t177254->put(NM(186), get(p_78160, NM(33), SITE(115977))); t177254->put(NM(529), q2_78161); t177254->put(NM(1646), Value((num(({ const Value t177257[] = {q2_78161}; call(G.farOf_43, undefined, t177257, uint32_t(1)); })) - 30.0))); t177254->put(NM(1647), ({ double t177262 = (30.0 - num(({ const Value t177258[] = {q2_78161}; call(G.nearOf_42, undefined, t177258, uint32_t(1)); }))); add(Value(t177262), (truthy(f13107(s2_78159, stops2_78131)) ? ({ const Value t177259 = self; ({ const Value t177260[] = {f13107(s2_78159, stops2_78131), s2_78159, Value((30.0 - num(({ const Value t177261[] = {q2_78161}; call(G.nearOf_42, undefined, t177261, uint32_t(1)); }))))}; invoke(t177259, NM(1397), SITE(115978), t177260, uint32_t(3)); }); }) : Value(0.0))); })); t177254->put(NM(1650), Value((30.0 - num(({ const Value t177263[] = {q2_78161}; call(G.nearOf_42, undefined, t177263, uint32_t(1)); }))))); t177254->put(NM(1733), f13103(s2_78159, tun_78128)); Value{t177254}; });
}
// structures 104933
Value w13181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_78422 = c[0]; Value P14_78423 = c[1]; Value at14_78424 = c[2]; Value out8_78425 = c[3]; const Value t177534 = c[4]; needObject(t177534); Value tun_78426 = get(t177534, NM(1733), SITE(116272)); Value bri_78427 = get(t177534, NM(2684), SITE(116273)); Value town2_78428 = get(t177534, NM(79), SITE(116274)); Value stops2_78429 = get(t177534, NM(2955), SITE(116275)); Value step4_78430 = get(t177534, NM(376), SITE(116276)); Value N8_78431 = get(t177534, NM(155), SITE(116277)); Value M7_78432 = get(t177534, NM(1283), SITE(116278)); 
Value w_78433 = get(self, NM(30), SITE(116279)); Value R02_78434 = Value(function(w13182, "R02", 3, {at14_78424}, 2));
if (truthy(get(w_78433, NM(71), SITE(116280)))) {
{
(void)f3961(self, L2_78422, out8_78425);
return undefined;
}
}
{ double i_78441 = 0.0;
for (; less(Value(i_78441), N8_78431, 0); (i_78441 = (i_78441 + 1.0))) {
{
Value a2_78442 = element(P14_78423, i_78441); Value b_78443 = element(P14_78423, (i_78441 + 1.0));
if ((less(get(get(a2_78442, NM(529), SITE(116281)), NM(485), SITE(116282)), Value(0.6), 1) && !truthy(get(a2_78442, NM(1733), SITE(116283))))) {
for (Walk t177536(listed({Value((-0.35)), Value(0.35)})); t177536.next();) { Value e_78451 = t177536.now();
{

(void)({ Value t177537 = f13184(a2_78442, e_78451); Value t177538 = f13184(b_78443, e_78451); f13183(t177537, t177538, 0.42, 0.74, G.STEEL8_3364, MISSING, L2_78422, R02_78434, a2_78442, b_78443); });
(void)({ Value t177539 = f13184(a2_78442, e_78451); Value t177540 = f13184(b_78443, e_78451); f13183(t177539, t177540, 0.74, 0.78, G.WHITE27_3366, MISSING, L2_78422, R02_78434, a2_78442, b_78443); });
if (less(e_78451, Value(0.0), 1)) {
(void)({ const Value t177541 = self; ({ const Value t177542[] = {L2_78422, a2_78442, at14_78424, f13184(a2_78442, e_78451), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3365}; invoke(t177541, NM(861), SITE(116284), t177542, uint32_t(8)); }); });
}
}
}
}
if (truthy(({ const Value t177544 = ({ const Value t177543 = get(a2_78442, NM(1733), SITE(116285)); truthy(t177543) ? t177543 : get(b_78443, NM(1733), SITE(116286)); }); !truthy(t177544) ? t177544 : Value(!truthy(M7_78432)); }))) {
{
Value t__78454 = ({ const Value t177545 = get(a2_78442, NM(1733), SITE(116287)); truthy(t177545) ? t177545 : get(b_78443, NM(1733), SITE(116288)); }); Value end__78455 = Value(function(w13185, "end_", 1, {out8_78425, t__78454, self}, 2)); Value a__78456 = (truthy(get(a2_78442, NM(1733), SITE(116290))) ? a2_78442 : ({ const Value t177546[] = {get(t__78454, NM(64), SITE(116289))}; call(end__78455, undefined, t177546, uint32_t(1)); })); Value b__78457 = (truthy(get(b_78443, NM(1733), SITE(116292))) ? b_78443 : ({ const Value t177547[] = {get(t__78454, NM(65), SITE(116291))}; call(end__78455, undefined, t177547, uint32_t(1)); }));
(void)({ const Value t177548 = self; ({ const Value t177549[] = {L2_78422, a__78456, b__78457, at14_78424, out8_78425, R02_78434, G.mid4_3376, step4_78430}; invoke(t177548, NM(223), SITE(116293), t177549, uint32_t(8)); }); });
}
}
}
} }
(void)f3653(self, L2_78422, P14_78423, at14_78424, out8_78425, step4_78430);
if (!truthy(M7_78432)) {
(void)f3633(self, L2_78422, out8_78425);
}
if (truthy(M7_78432)) {
{
for (Walk t177550(tun_78426); t177550.next();) { Value t_78459 = t177550.now();
for (Walk t177551(listed({listed({get(t_78459, NM(64), SITE(116294)), Value(1.0)}), listed({get(t_78459, NM(65), SITE(116295)), Value((-1.0))})})); t177551.next();) { const Value t177552 = listOf(t177551.now()); Value s2_78460 = element(t177552, 0.0); Value dir_78461 = element(t177552, 1.0);
if ((less(s2_78460, get(out8_78425, NM(64), SITE(116296)), 3) && less(s2_78460, ({ Value t177553 = get(out8_78425, NM(64), SITE(116297)); add(t177553, get(out8_78425, NM(11), SITE(116298))); }), 0))) {
{
Value c2_78462 = ({ const Value t177554 = get(self, NM(104), SITE(116299)); ({ const Value t177555[] = {s2_78460, Value(object())}; invoke(t177554, NM(6), SITE(116300), t177555, uint32_t(2)); }); }); Value q2_78463 = ({ const Value t177556 = w_78433; ({ const Value t177557[] = {s2_78460}; invoke(t177556, NM(98), SITE(116301), t177557, uint32_t(1)); }); }); Value p_78464 = made(SHAPE(1889), {s2_78460, Value(({ Value t177558 = get(c2_78462, NM(0), SITE(116302)); (num(t177558) - num(get(out8_78425, NM(0), SITE(116303)))); })), Value(({ Value t177559 = get(c2_78462, NM(33), SITE(116304)); (num(t177559) - num(get(out8_78425, NM(33), SITE(116305)))); })), Value(({ Value t177560 = get(c2_78462, NM(88), SITE(116306)); (num(t177560) - num(get(out8_78425, NM(88), SITE(116307)))); })), Value(std::cos(num(get(c2_78462, NM(75), SITE(116308))))), Value(std::sin(num(get(c2_78462, NM(75), SITE(116309))))), get(c2_78462, NM(33), SITE(116310))}); double eL_78465 = (num(({ const Value t177561[] = {q2_78463}; call(G.farOf_43, undefined, t177561, uint32_t(1)); })) - 30.0); double eR_78466 = (30.0 - num(({ const Value t177562[] = {q2_78463}; call(G.nearOf_42, undefined, t177562, uint32_t(1)); }))); Value col_78467 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_78468 = 10.6;
double l_78470 = (-8.3); double r_78471 = (eR_78466 + 1.4);
(void)({ eL_78465; undefined; });
(void)({ dir_78461; undefined; });
(void)f13186((l_78470 - 0.7), Value(l_78470), (-1.0), top2_78468, undefined, col_78467, L2_78422, R02_78434, p_78464);
(void)f13186(r_78471, Value((r_78471 + 0.7)), (-1.0), top2_78468, undefined, col_78467, L2_78422, R02_78434, p_78464);
for (Walk t177563(listed({listed({Value((l_78470 - 0.7)), Value((-1.0))}), listed({Value((r_78471 + 0.7)), Value(1.0)})})); t177563.next();) { const Value t177564 = listOf(t177563.now()); Value o_78478 = element(t177564, 0.0); Value d_78479 = element(t177564, 1.0);
{
Value b_78480 = ({ const Value t177565 = self; ({ const Value t177566[] = {p_78464, Value((num(dir_78461) * 5.0))}; invoke(t177565, NM(513), SITE(116311), t177566, uint32_t(2)); }); }); Value e_78481 = add(o_78478, Value((num(d_78479) * 4.6))); double y12_78482 = (top2_78468 - 0.5); double y2_78483 = (top2_78468 - 2.6); Value f3_78484 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_78485 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t177571 = ({ const Value t177567[] = {p_78464, o_78478, Value((-1.0))}; call(R02_78434, undefined, t177567, uint32_t(3)); }); Value t177572 = ({ const Value t177568[] = {p_78464, e_78481, Value((-1.0))}; call(R02_78434, undefined, t177568, uint32_t(3)); }); Value t177573 = ({ const Value t177569[] = {p_78464, e_78481, Value(y2_78483)}; call(R02_78434, undefined, t177569, uint32_t(3)); }); f13187(t177571, t177572, t177573, ({ const Value t177570[] = {p_78464, o_78478, Value(y12_78482)}; call(R02_78434, undefined, t177570, uint32_t(3)); }), f3_78484, d_78479, L2_78422); });
(void)({ Value t177578 = ({ const Value t177574[] = {p_78464, o_78478, Value(y12_78482)}; call(R02_78434, undefined, t177574, uint32_t(3)); }); Value t177579 = ({ const Value t177575[] = {p_78464, e_78481, Value(y2_78483)}; call(R02_78434, undefined, t177575, uint32_t(3)); }); Value t177580 = ({ const Value t177576[] = {b_78480, e_78481, Value(y2_78483)}; call(R02_78434, undefined, t177576, uint32_t(3)); }); f13187(t177578, t177579, t177580, ({ const Value t177577[] = {b_78480, o_78478, Value(y12_78482)}; call(R02_78434, undefined, t177577, uint32_t(3)); }), k_78485, d_78479, L2_78422); });
(void)({ Value t177585 = ({ const Value t177581[] = {p_78464, e_78481, Value((-1.0))}; call(R02_78434, undefined, t177581, uint32_t(3)); }); Value t177586 = ({ const Value t177582[] = {b_78480, e_78481, Value((-1.0))}; call(R02_78434, undefined, t177582, uint32_t(3)); }); Value t177587 = ({ const Value t177583[] = {b_78480, e_78481, Value(y2_78483)}; call(R02_78434, undefined, t177583, uint32_t(3)); }); f13187(t177585, t177586, t177587, ({ const Value t177584[] = {p_78464, e_78481, Value(y2_78483)}; call(R02_78434, undefined, t177584, uint32_t(3)); }), f3_78484, d_78479, L2_78422); });
for (Walk t177588(listed({Value(0.36), Value(0.7)})); t177588.next();) { Value u_78492 = t177588.now();
{
Value x_78493 = ({ const Value t177589[] = {o_78478, e_78481, u_78492}; call(G.mix_26, undefined, t177589, uint32_t(3)); }); Value h4_78494 = ({ const Value t177590[] = {Value(y12_78482), Value(y2_78483), u_78492}; call(G.mix_26, undefined, t177590, uint32_t(3)); });
(void)({ Value t177595 = ({ const Value t177591[] = {p_78464, Value((num(x_78493) - 0.05)), Value((-1.0))}; call(R02_78434, undefined, t177591, uint32_t(3)); }); Value t177596 = ({ const Value t177592[] = {p_78464, add(x_78493, Value(0.05)), Value((-1.0))}; call(R02_78434, undefined, t177592, uint32_t(3)); }); Value t177597 = ({ const Value t177593[] = {p_78464, add(x_78493, Value(0.05)), Value((num(h4_78494) - 0.3))}; call(R02_78434, undefined, t177593, uint32_t(3)); }); Value t177598 = ({ const Value t177594[] = {p_78464, Value((num(x_78493) - 0.05)), Value((num(h4_78494) - 0.3))}; call(R02_78434, undefined, t177594, uint32_t(3)); }); f13187(t177595, t177596, t177597, t177598, listed({Value(104.0), Value(101.0), Value(95.0)}), d_78479, L2_78422); });
}
}
}
}
Value m3_78472 = ({ const Value t177599 = G.Moon_3208; ({ const Value t177600[] = {made(SHAPE(1890), {Value(eR_78466)})}; invoke(t177599, NM(2956), SITE(116312), t177600, uint32_t(1)); }); });
(void)f13186(l_78470, Value(r_78471), 6.1, top2_78468, undefined, col_78467, L2_78422, R02_78434, p_78464);
(void)({ const Value t177601 = L2_78422; ({ const Value t177602[] = {({ Arr* t177603 = array(2); t177603->push(p_78464); spread(t177603, element(m3_78472, 1.0)); const Value t177603r = call(R02_78434, undefined, t177603->a, uint32_t(t177603->n)); keep(t177603); t177603r; }), ({ Arr* t177604 = array(2); t177604->push(p_78464); spread(t177604, element(m3_78472, 2.0)); const Value t177604r = call(R02_78434, undefined, t177604->a, uint32_t(t177604->n)); keep(t177604); t177604r; }), ({ Arr* t177605 = array(2); t177605->push(p_78464); spread(t177605, element(m3_78472, 2.0)); const Value t177605r = call(R02_78434, undefined, t177605->a, uint32_t(t177605->n)); keep(t177605); t177605r; }), ({ const Value t177606[] = {p_78464, Value(l_78470), Value(6.1)}; call(R02_78434, undefined, t177606, uint32_t(3)); }), col_78467}; invoke(t177601, NM(1605), SITE(116313), t177602, uint32_t(5)); }); });
(void)({ const Value t177607 = L2_78422; ({ const Value t177608[] = {({ Arr* t177609 = array(2); t177609->push(p_78464); spread(t177609, element(m3_78472, 3.0)); const Value t177609r = call(R02_78434, undefined, t177609->a, uint32_t(t177609->n)); keep(t177609); t177609r; }), ({ Arr* t177610 = array(2); t177610->push(p_78464); spread(t177610, element(m3_78472, 4.0)); const Value t177610r = call(R02_78434, undefined, t177610->a, uint32_t(t177610->n)); keep(t177610); t177610r; }), ({ const Value t177611[] = {p_78464, Value(r_78471), Value(6.1)}; call(R02_78434, undefined, t177611, uint32_t(3)); }), ({ const Value t177612[] = {p_78464, Value(r_78471), Value(6.1)}; call(R02_78434, undefined, t177612, uint32_t(3)); }), col_78467}; invoke(t177607, NM(1605), SITE(116314), t177608, uint32_t(5)); }); });
(void)f13186((l_78470 - 1.0), Value((r_78471 + 1.0)), top2_78468, (top2_78468 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_78467, L2_78422, R02_78434, p_78464);
(void)({ const Value t177613 = L2_78422; ({ const Value t177614[] = {({ const Value t177615[] = {p_78464, Value((l_78470 - 1.0)), Value((top2_78468 + 0.8))}; call(R02_78434, undefined, t177615, uint32_t(3)); }), ({ const Value t177616[] = {p_78464, Value((r_78471 + 1.0)), Value((top2_78468 + 0.8))}; call(R02_78434, undefined, t177616, uint32_t(3)); }), ({ const Value t177617[] = {({ const Value t177618 = self; ({ const Value t177619[] = {p_78464, Value((num(dir_78461) * 3.0))}; invoke(t177618, NM(513), SITE(116315), t177619, uint32_t(2)); }); }), Value((r_78471 + 1.0)), Value((top2_78468 + 0.8))}; call(R02_78434, undefined, t177617, uint32_t(3)); }), ({ const Value t177620[] = {({ const Value t177621 = self; ({ const Value t177622[] = {p_78464, Value((num(dir_78461) * 3.0))}; invoke(t177621, NM(513), SITE(116316), t177622, uint32_t(2)); }); }), Value((l_78470 - 1.0)), Value((top2_78468 + 0.8))}; call(R02_78434, undefined, t177620, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t177613, NM(1605), SITE(116317), t177614, uint32_t(5)); }); });
for (Walk t177623(listed({Value((l_78470 + 0.7)), Value(((l_78470 + r_78471) / 2.0)), Value((r_78471 - 0.7))})); t177623.next();) { Value o_78495 = t177623.now();
(void)({ double t177624 = (num(o_78495) - 0.12); Value t177625 = add(o_78495, Value(0.12)); f13186(t177624, t177625, 7.0, top2_78468, listed({Value(118.0), Value(114.0), Value(106.0)}), col_78467, L2_78422, R02_78434, p_78464); });
}
}
}
}
}
}
}
for (Walk t177626(town2_78428); t177626.next();) { Value t_78496 = t177626.now();
{ Box* X_78497 = box(Value((std::ceil((({ Value t177629 = ({ const Value t177628[] = {t_78496, town2_78428, Value(20.0)}; call(G.begins_214, undefined, t177628, uint32_t(3)); }); Jmax(num(t177629), num(get(out8_78425, NM(64), SITE(116318)))); }) / 35.0)) * 35.0)));
for (bool t177627 = false;; t177627 = true) { if (t177627) { X_78497 = box(X_78497->v); (void)(X_78497->v = add(X_78497->v, Value(35.0)));
 } if (!({ Value t177632 = X_78497->v; less(t177632, Value(({ double t177631 = (num(get(t_78496, NM(65), SITE(116319))) - 20.0); Jmin(t177631, num(({ Value t177630 = get(out8_78425, NM(64), SITE(116320)); add(t177630, get(out8_78425, NM(11), SITE(116321))); }))); })), 0); })) break;
{
if (truthy(({ const Value t177637 = ({ const Value t177633 = tun_78426; ({ const Value t177634[] = {Value(function(w13188, "", 1, {Value(reinterpret_cast<uint64_t>(X_78497), 0)}, 2))}; invoke(t177633, NM(8), SITE(116322), t177634, uint32_t(1)); }); }); truthy(t177637) ? t177637 : ({ const Value t177635 = bri_78427; ({ const Value t177636[] = {Value(function(w13189, "", 1, {Value(reinterpret_cast<uint64_t>(X_78497), 0)}, 2))}; invoke(t177635, NM(8), SITE(116323), t177636, uint32_t(1)); }); }); }))) {
continue;
}
Value p_78498 = ({ const Value t177638 = self; ({ const Value t177639[] = {X_78497->v, out8_78425}; invoke(t177638, NM(156), SITE(116324), t177639, uint32_t(2)); }); });
for (Walk t177640(listed({Value((-1.0)), Value(1.0)})); t177640.next();) { Value side7_78501 = t177640.now();
{
double o_78502 = (num(side7_78501) * num(add(({ Value t177641 = (less(side7_78501, Value(0.0), 0) ? get(p_78498, NM(1646), SITE(116325)) : get(p_78498, NM(1647), SITE(116326))); add(t177641, Value(G.KERB_841)); }), Value(0.08))));
if ((less(side7_78501, Value(0.0), 1) && less(get(p_78498, NM(1647), SITE(116327)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t177642 = self; ({ const Value t177643[] = {L2_78422, p_78498, at14_78424, Value(o_78502), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3365}; invoke(t177642, NM(861), SITE(116328), t177643, uint32_t(8)); }); });
{
Value e_78503 = ({ const Value t177644[] = {Value((({ Value t177649 = ({ const Value t177645 = w_78433; ({ const Value t177646[] = {add(X_78497->v, Value(6.0))}; invoke(t177645, NM(344), SITE(116329), t177646, uint32_t(1)); }); }); (num(t177649) - num(({ const Value t177647 = w_78433; ({ const Value t177648[] = {Value((num(X_78497->v) - 6.0))}; invoke(t177647, NM(344), SITE(116330), t177648, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t177644, uint32_t(3)); }); Value V3_78504 = ({ const Value t177651 = out8_78425; Value t177650 = get(t177651, NM(2983), SITE(116331)); if (!truthy(t177650)) { t177650 = Value(array()); set(t177651, NM(2983), t177650, SITE(116332)); } t177650; }); Value f3_78505 = ({ const Value t177652[] = {p_78498, Value(o_78502), get(p_78498, NM(186), SITE(116333))}; call(at14_78424, undefined, t177652, uint32_t(3)); });
for (Walk t177653(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t177653.next();) { const Value t177654 = listOf(t177653.now()); Value m3_78506 = element(t177654, 0.0); Value t2_78507 = element(t177654, 1.0);
(void)({ const Value t177655 = V3_78504; ({ Arr* t177656 = array(7); spread(t177656, f3_78505); t177656->push(Value((-1.0))); t177656->push(Value((-1.0))); t177656->push(Value((num(m3_78506) * 0.09))); t177656->push(Value((num(t2_78507) * 8.0))); t177656->push(Value((num(get(p_78498, NM(97), SITE(116334))) * num(e_78503)))); t177656->push(Value(((-num(get(p_78498, NM(110), SITE(116335)))) * num(e_78503)))); const Value t177656r = invoke(t177655, NM(5), SITE(116336), t177656->a, uint32_t(t177656->n)); keep(t177656); t177656r; }); });
}
}
(void)({ const Value t177657 = self; ({ const Value t177658[] = {L2_78422, p_78498, at14_78424, Value((o_78502 - (num(side7_78501) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3365, Value(7.95)}; invoke(t177657, NM(861), SITE(116337), t177658, uint32_t(9)); }); });
(void)({ const Value t177659 = self; ({ const Value t177660[] = {L2_78422, p_78498, at14_78424, Value((o_78502 - (num(side7_78501) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t177659, NM(861), SITE(116338), t177660, uint32_t(9)); }); });
(void)({ const Value t177661 = get(out8_78425, NM(226), SITE(116339)); ({ const Value t177662[] = {made(SHAPE(583), {({ const Value t177663[] = {p_78498, Value((o_78502 - (num(side7_78501) * 1.7))), add(get(p_78498, NM(186), SITE(116340)), Value(7.8))}; call(at14_78424, undefined, t177663, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t177664 = (Jround((num(X_78497->v) / 35.0)) * 2.0); (t177664 + (less(side7_78501, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t177665[] = {p_78498, Value((o_78502 - (num(side7_78501) * 1.7))), add(get(p_78498, NM(186), SITE(116341)), Value(0.05))}; call(at14_78424, undefined, t177665, uint32_t(3)); })})}; invoke(t177661, NM(5), SITE(116342), t177662, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t177666 = self; ({ const Value t177667[] = {L2_78422, at14_78424, out8_78425}; invoke(t177666, NM(1446), SITE(116343), t177667, uint32_t(3)); }); });
Value kind3_78435 = ({ Value t177670 = get(get(get(self, NM(30), SITE(116344)), NM(63), SITE(116345)), NM(371), SITE(116346)); element(t177670, element(({ const Value t177668 = w_78433; ({ const Value t177669[] = {add(get(out8_78425, NM(64), SITE(116347)), Value(50.0))}; invoke(t177668, NM(379), SITE(116348), t177669, uint32_t(1)); }); }), 0.0)); });
Value what_78436 = ({ const Value t177672 = ({ const Value t177671 = get(kind3_78435, NM(860), SITE(116349)); !t177671.none() ? t177671 : get(get(w_78433, NM(63), SITE(116350)), NM(860), SITE(116351)); }); !t177672.none() ? t177672 : TX(1812); }); double every_78437 = (equal(what_78436, TX(1812)) ? 50.0 : (equal(what_78436, TX(1738)) ? 100.0 : (equal(what_78436, TX(80)) ? 10.0 : 0.0)));
if (truthy(({ const double t177673 = every_78437; !truthy(t177673) ? Value(t177673) : Value(!truthy(get(kind3_78435, NM(79), SITE(116352)))); }))) {
{ Box* X_78508 = box(Value((std::ceil((num(get(out8_78425, NM(64), SITE(116353))) / every_78437)) * every_78437)));
for (bool t177674 = false;; t177674 = true) { if (t177674) { X_78508 = box(X_78508->v); (void)(X_78508->v = add(X_78508->v, Value(every_78437)));
 } if (!({ Value t177676 = X_78508->v; less(t177676, ({ Value t177675 = get(out8_78425, NM(64), SITE(116354)); add(t177675, get(out8_78425, NM(11), SITE(116355))); }), 0); })) break;
{
if (truthy(({ const Value t177698 = ({ const Value t177695 = ({ const Value t177693 = ({ const Value t177690 = ({ const Value t177684 = ({ const Value t177677 = town2_78428; ({ const Value t177678[] = {Value(function(w13190, "", 1, {Value(reinterpret_cast<uint64_t>(X_78508), 0)}, 2))}; invoke(t177677, NM(8), SITE(116356), t177678, uint32_t(1)); }); }); truthy(t177684) ? t177684 : ({ Value t177680; t177680 = ({ const Value t177682 = ({ const Value t177681 = M7_78432; if (t177681.none()) goto L177679; get(t177681, NM(2864), SITE(116357)); }); ({ const Value t177683[] = {Value(function(w13191, "", 1, {Value(reinterpret_cast<uint64_t>(X_78508), 0)}, 2))}; invoke(t177682, NM(8), SITE(116358), t177683, uint32_t(1)); }); }); L177679: t177680; }); }); truthy(t177690) ? t177690 : ({ Value t177686; t177686 = ({ const Value t177688 = ({ const Value t177687 = M7_78432; if (t177687.none()) goto L177685; get(t177687, NM(2946), SITE(116359)); }); ({ const Value t177689[] = {Value(function(w13192, "", 1, {Value(reinterpret_cast<uint64_t>(X_78508), 0)}, 2))}; invoke(t177688, NM(8), SITE(116360), t177689, uint32_t(1)); }); }); L177685: t177686; }); }); truthy(t177693) ? t177693 : ({ const Value t177691 = tun_78426; ({ const Value t177692[] = {Value(function(w13193, "", 1, {Value(reinterpret_cast<uint64_t>(X_78508), 0)}, 2))}; invoke(t177691, NM(8), SITE(116361), t177692, uint32_t(1)); }); }); }); truthy(t177695) ? t177695 : ({ const Value t177694[] = {w_78433, X_78508->v}; call(G.roofed_3067, undefined, t177694, uint32_t(2)); }); }); truthy(t177698) ? t177698 : ({ const Value t177696 = bri_78427; ({ const Value t177697[] = {Value(function(w13194, "", 1, {Value(reinterpret_cast<uint64_t>(X_78508), 0)}, 2))}; invoke(t177696, NM(8), SITE(116362), t177697, uint32_t(1)); }); }); }))) {
continue;
}
Value p_78509 = ({ const Value t177699 = self; ({ const Value t177700[] = {X_78508->v, out8_78425}; invoke(t177699, NM(156), SITE(116363), t177700, uint32_t(2)); }); });
for (Walk t177701(listed({Value((-1.0)), Value(1.0)})); t177701.next();) { Value side7_78515 = t177701.now();
{
if (((less(side7_78515, Value(0.0), 1) && less(get(p_78509, NM(1647), SITE(116364)), Value(8.0), 1)) || ((equal(what_78436, TX(80)) && !truthy(get(kind3_78435, NM(396), SITE(116365)))) && less(({ const Value t177702[] = {get(w_78433, NM(86), SITE(116366)), Value(623.0), Value((num(X_78508->v) / 260.0))}; call(G.noise_30, undefined, t177702, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t177703 = get(self, NM(91), SITE(116367)); ({ const Value t177704[] = {X_78508->v, side7_78515}; invoke(t177703, NM(1368), SITE(116368), t177704, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q_78516 = ({ const Value t177705 = w_78433; ({ const Value t177706[] = {X_78508->v}; invoke(t177705, NM(98), SITE(116369), t177706, uint32_t(1)); }); }); Value on13_78517 = ({ const Value t177707 = get(self, NM(91), SITE(116370)); ({ const Value t177708[] = {X_78508->v, side7_78515}; invoke(t177707, NM(485), SITE(116371), t177708, uint32_t(2)); }); }); double o_78518 = (num(side7_78515) * num(({ Value t177711 = (less(side7_78515, Value(0.0), 0) ? get(p_78509, NM(1646), SITE(116372)) : get(p_78509, NM(1647), SITE(116373))); add(t177711, (truthy(on13_78517) ? Value((num(({ const Value t177709[] = {Q_78516, side7_78515}; call(G.railOff_843, undefined, t177709, uint32_t(2)); })) - 0.12)) : ({ const Value t177710[] = {Q_78516, side7_78515}; call(G.postOff_844, undefined, t177710, uint32_t(2)); }))); })));
if (equal(what_78436, TX(1738))) {
{
(void)({ const Value t177712 = self; ({ const Value t177713[] = {L2_78422, p_78509, at14_78424, Value(o_78518), Value(0.07), Value(1.2), Value(0.05), G.STEEL8_3364}; invoke(t177712, NM(861), SITE(116374), t177713, uint32_t(8)); }); });
(void)({ const Value t177714 = self; ({ const Value t177715[] = {L2_78422, ({ const Value t177716 = self; ({ const Value t177717[] = {p_78509, Value(0.03)}; invoke(t177716, NM(513), SITE(116375), t177717, uint32_t(2)); }); }), at14_78424, Value(o_78518), Value(0.11), Value(0.13), Value(0.06), G.WHITE27_3366, Value(1.05)}; invoke(t177714, NM(861), SITE(116376), t177715, uint32_t(9)); }); });
(void)({ const Value t177718 = get(out8_78425, NM(860), SITE(116377)); ({ const Value t177719[] = {made(SHAPE(1891), {({ const Value t177720[] = {p_78509, Value(o_78518), add(get(p_78509, NM(186), SITE(116378)), Value(1.12))}; call(at14_78424, undefined, t177720, uint32_t(3)); }), side7_78515})}; invoke(t177718, NM(5), SITE(116379), t177719, uint32_t(1)); }); });
continue;
}
}
if (equal(what_78436, TX(80))) {
{
(void)({ const Value t177721 = self; ({ const Value t177722[] = {L2_78422, p_78509, at14_78424, Value(o_78518), Value(0.2), Value(0.54), Value(0.2), G.WHITE27_3366}; invoke(t177721, NM(861), SITE(116380), t177722, uint32_t(8)); }); });
(void)({ const Value t177723 = self; ({ const Value t177724[] = {L2_78422, p_78509, at14_78424, Value(o_78518), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t177723, NM(861), SITE(116381), t177724, uint32_t(9)); }); });
(void)({ const Value t177725 = get(out8_78425, NM(860), SITE(116382)); ({ const Value t177726[] = {made(SHAPE(1891), {({ const Value t177727[] = {p_78509, Value(o_78518), add(get(p_78509, NM(186), SITE(116383)), Value(0.62))}; call(at14_78424, undefined, t177727, uint32_t(3)); }), side7_78515})}; invoke(t177725, NM(5), SITE(116384), t177726, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t177728 = self; ({ const Value t177729[] = {L2_78422, p_78509, at14_78424, Value(o_78518), Value(0.13), Value(1.0), Value(0.1), G.WHITE27_3366}; invoke(t177728, NM(861), SITE(116385), t177729, uint32_t(8)); }); });
(void)({ const Value t177730 = self; ({ const Value t177731[] = {L2_78422, ({ const Value t177732 = self; ({ const Value t177733[] = {p_78509, Value(0.03)}; invoke(t177732, NM(513), SITE(116386), t177733, uint32_t(2)); }); }), at14_78424, Value(o_78518), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t177730, NM(861), SITE(116387), t177731, uint32_t(9)); }); });
(void)({ const Value t177734 = get(out8_78425, NM(860), SITE(116388)); ({ const Value t177735[] = {made(SHAPE(1891), {({ const Value t177736[] = {p_78509, Value(o_78518), add(get(p_78509, NM(186), SITE(116389)), Value(0.79))}; call(at14_78424, undefined, t177736, uint32_t(3)); }), side7_78515})}; invoke(t177734, NM(5), SITE(116390), t177735, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t177737(stops2_78429); t177737.next();) { Value i_78519 = t177737.now();
{
if (({ double t177741 = std::fabs(({ double t177739 = ({ Value t177738 = get(i_78519, NM(64), SITE(116391)); (num(t177738) - num(get(out8_78425, NM(64), SITE(116392)))); }); (t177739 - (num(get(out8_78425, NM(11), SITE(116393))) / 2.0)); })); less(Value(t177741), ({ Value t177740 = add(get(G.STOP_553, NM(80), SITE(116394)), Value(40.0)); add(t177740, Value((num(get(out8_78425, NM(11), SITE(116395))) / 2.0))); }), 0); })) {
(void)f3746(self, L2_78422, i_78519, at14_78424, out8_78425);
}
if ((({ Value t177742 = get(i_78519, NM(64), SITE(116396)); less(t177742, get(out8_78425, NM(64), SITE(116397)), 3); }) && ({ Value t177744 = get(i_78519, NM(64), SITE(116398)); less(t177744, ({ Value t177743 = get(out8_78425, NM(64), SITE(116399)); add(t177743, get(out8_78425, NM(11), SITE(116400))); }), 0); }))) {
(void)f3752(self, L2_78422, i_78519, at14_78424, out8_78425);
}
}
}
for (Walk t177745(({ const Value t177746 = w_78433; ({ const Value t177747[] = {get(out8_78425, NM(64), SITE(116401)), ({ Value t177748 = get(out8_78425, NM(64), SITE(116402)); add(t177748, get(out8_78425, NM(11), SITE(116403))); }), TX(189)}; invoke(t177746, NM(73), SITE(116404), t177747, uint32_t(3)); }); })); t177745.next();) { Value i_78520 = t177745.now();
(void)({ const Value t177749 = self; ({ const Value t177750[] = {L2_78422, i_78520, at14_78424, out8_78425}; invoke(t177749, NM(1192), SITE(116405), t177750, uint32_t(4)); }); });
}
return undefined;
}
// pts3 105054
Value f13203(double x02_78552, double x12_78553, double d_78554) { 
Value l_78555 = listed({Value(x02_78552)});
{ double X_78556 = ((std::floor(((x02_78552 / d_78554) + 0.000001)) * d_78554) + d_78554);
for (; (X_78556 < (x12_78553 - 0.01)); (void)(X_78556 = (X_78556 + d_78554))) {
(void)({ const Value t177935 = l_78555; ({ const Value t177936[] = {Value(X_78556)}; invoke(t177935, NM(5), SITE(116552), t177936, uint32_t(1)); }); });
} }
(void)({ const Value t177937 = l_78555; ({ const Value t177938[] = {Value(x12_78553)}; invoke(t177937, NM(5), SITE(116553), t177938, uint32_t(1)); }); });
return l_78555;
}
// hang 105202
Value w13232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_78767 = c[0]; Value S03_78768 = c[1]; Value S110_78769 = c[2]; Value tun_78770 = c[3]; Value all6_78771 = c[4]; 
Value w_78772 = get(self, NM(30), SITE(116766)); Value st4_78773 = get(self, NM(103), SITE(116767)); Value sd_78774 = get(w_78772, NM(86), SITE(116768));
for (Walk t178152(listed({Value((-1.0)), Value(1.0)})); t178152.next();) { Value side7_78775 = t178152.now();
(void)({ const Value t178153 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t178154[] = {Value(function(w13233, "", 2, {S03_78768, S110_78769, side7_78775, sd_78774, tun_78770, out8_78767, st4_78773, all6_78771, self}, 2))}; invoke(t178153, NM(12), SITE(116769), t178154, uint32_t(1)); }); });
}
return undefined;
}
// rise 105575
Value w13288(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_79137 = c.fn->held_()[0]; const Value out8_79129 = c.fn->held_()[1]; const double lat2_79136 = num(c.fn->held_()[2]); const Value sg_79135 = c.fn->held_()[3]; const Value i_79128 = c.fn->held_()[4];  Value X_79148 = c[0]; 
(void)(X_79148 = Value(Jround(num(X_79148))));
Value v_79149 = ({ const Value t178951 = hs_79137; ({ const Value t178952[] = {X_79148}; invoke(t178951, NM(159), SITE(117741), t178952, uint32_t(1)); }); });
if (({ Value t178953 = v_79149; equal(t178953, ({ 0.0; undefined; })); })) {
{
Value p_79150 = ({ const Value t178954 = self; ({ const Value t178955[] = {X_79148, out8_79129}; invoke(t178954, NM(156), SITE(117742), t178955, uint32_t(2)); }); }); double o_79151 = std::fabs(lat2_79136);
(void)(v_79149 = Value(({ Value t178967 = ({ const Value t178956 = self; ({ const Value t178957[] = {({ Obj* t178958 = object(2); copyInto(t178958, p_79150); t178958->put(NM(64), X_79148); Value{t178958}; }), sg_79135, Value(o_79151), ({ const Value t178959 = self; ({ const Value t178960[] = {p_79150, Value(lat2_79136)}; invoke(t178959, NM(2920), SITE(117743), t178960, uint32_t(2)); }); })}; invoke(t178956, NM(737), SITE(117744), t178957, uint32_t(4)); }); }); (num(t178967) - num(({ const Value t178961 = get(self, NM(2917), SITE(117745)); ({ const Value t178962[] = {({ Value t178966 = get(i_79128, NM(1729), SITE(117746)); add(t178966, Value(({ double t178965 = ({ double t178964 = ({ Value t178963 = X_79148; (num(t178963) - num(get(i_79128, NM(90), SITE(117747)))); }); (t178964 - (num(get(i_79128, NM(747), SITE(117748))) / 2.0)); }); (t178965 * (-num(sg_79135))); }))); }), get(i_79128, NM(88), SITE(117749))}; invoke(t178961, NM(6), SITE(117750), t178962, uint32_t(2)); }); }))); })));
(void)({ const Value t178968 = hs_79137; ({ const Value t178969[] = {X_79148, v_79149}; invoke(t178968, NM(162), SITE(117751), t178969, uint32_t(2)); }); });
}
}
return v_79149;
}
// function 108925
Value w13517(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80023 = c.fn->held_()[0];   
return ({ const Value t181752 = P14_80023; ({ const Value t181753[] = {({ const Value t181754[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3413, undefined, t181754, uint32_t(4)); }), TX(1414), Value(0.5)}; invoke(t181752, NM(166), SITE(119327), t181753, uint32_t(3)); }); });
}
// function 109160
Value w13536(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80073 = c.fn->held_()[0];   
return ({ const Value t182090[] = {P14_80073, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3424, undefined, t182090, uint32_t(5)); });
}
// nose 111704
Value w13721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80544 = c[0]; 
(void)({ Value t184889 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4330(P14_80544, t184889, TX(35), made(SHAPE(639), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_80545 = ({ const Value t184890[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3412, undefined, t184890, uint32_t(6)); });
(void)({ const Value t184891 = P14_80544; ({ const Value t184892[] = {n3_80545, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3421, Value(0.1)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184891, NM(201), SITE(120318), t184892, uint32_t(4)); }); });
(void)({ const Value t184893 = P14_80544; ({ const Value t184894[] = {n3_80545, Value(0.6), TX(2429), Value(0.6)}; invoke(t184893, NM(168), SITE(120319), t184894, uint32_t(4)); }); });
(void)({ const Value t184895 = P14_80544; ({ const Value t184896[] = {({ const Value t184897[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3415, undefined, t184897, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t184895, NM(166), SITE(120320), t184896, uint32_t(2)); }); });
(void)({ const Value t184898[] = {P14_80544, TX(173), ({ const Value t184899[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3413, undefined, t184899, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184898, uint32_t(3)); });
(void)({ const Value t184900[] = {P14_80544, TX(1838), ({ const Value t184901[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3413, undefined, t184901, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184900, uint32_t(3)); });
(void)({ const Value t184902 = P14_80544; ({ const Value t184903[] = {({ const Value t184904[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3413, undefined, t184904, uint32_t(5)); }), TX(2479)}; invoke(t184902, NM(166), SITE(120321), t184903, uint32_t(2)); }); });
(void)({ const Value t184905[] = {P14_80544, Value(36.0), Value(54.0), TX(2448), Value(86.0), Value(80.0)}; call(G.bump2_6159, undefined, t184905, uint32_t(6)); });
return undefined;
}
// tread 114690
Value w13897(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81397 = c[0]; Value r_81398 = c[1]; Value w_81399 = c[2]; Value k_81400 = c[3]; 
Value d_81401 = ({ const Value t190271[] = {Value(((-num(w_81399)) / 2.0)), Value(0.0), w_81399, Value((2.0 * num(r_81398))), Value((num(w_81399) * 0.46))}; call(G.box6_3572, undefined, t190271, uint32_t(5)); });
(void)({ const Value t190272 = P14_81397; ({ const Value t190273[] = {d_81401, TX(2468)}; invoke(t190272, NM(166), SITE(122142), t190273, uint32_t(2)); }); });
(void)({ const Value t190274 = P14_81397; ({ const Value t190275[] = {d_81401, Value(((-num(w_81399)) / 2.0)), Value((num(w_81399) / 2.0)), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.25), TX(1414), Value(0.1)}), listed({Value(0.5), TX(1557), Value(0.07)}), listed({Value(0.75), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.75)})})}; invoke(t190274, NM(1752), SITE(122143), t190275, uint32_t(4)); }); });
if (truthy(k_81400)) {
{ double y_81402 = 2.4; double n3_81403 = 0.0;
for (; ({ double t190277 = y_81402; (t190277 < ((2.0 * num(r_81398)) - 2.0)); }); (void)(y_81402 = (y_81402 + 4.4)), (n3_81403 = (n3_81403 + 1.0))) {
{
double o_81404 = Jmod(n3_81403, 2.0);
(void)({ const Value t190278 = P14_81397; ({ const Value t190279[] = {({ const Value t190280[] = {Value((truthy(o_81404) ? (num(w_81399) * 0.02) : (num(w_81399) * 0.16))), ({ const Value t190281[] = {Value(y_81402)}; call(G.R_3563, undefined, t190281, uint32_t(1)); }), Value((num(w_81399) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_3572, undefined, t190280, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t190278, NM(76), SITE(122144), t190279, uint32_t(2)); }); });
(void)({ const Value t190282 = P14_81397; ({ const Value t190283[] = {({ const Value t190284[] = {Value((num(w_81399) * 0.4)), ({ const Value t190285[] = {Value((y_81402 + 1.0))}; call(G.R_3563, undefined, t190285, uint32_t(1)); }), Value((num(w_81399) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_3572, undefined, t190284, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t190282, NM(76), SITE(122145), t190283, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t190286 = P14_81397; ({ const Value t190287[] = {glue({TX(1625), ({ const Value t190288[] = {Value((num(w_81399) * 0.2))}; call(G.R_3563, undefined, t190288, uint32_t(1)); }), TX(25), ({ const Value t190289[] = {Value((num(w_81399) * 0.3))}; call(G.R_3563, undefined, t190289, uint32_t(1)); }), TX(9068), ({ const Value t190290[] = {Value(({ double t190291 = (2.0 * num(r_81398)); (t190291 - (num(w_81399) * 0.3)); }))}; call(G.R_3563, undefined, t190290, uint32_t(1)); })}), Value(0.5), TX(1414), Value(0.8)}; invoke(t190286, NM(1753), SITE(122146), t190287, uint32_t(4)); }); });
{ double y_81405 = 5.0;
for (; ({ double t190293 = y_81405; (t190293 < ((2.0 * num(r_81398)) - 5.0)); }); (void)(y_81405 = (y_81405 + 7.0))) {
(void)({ const Value t190294 = P14_81397; ({ const Value t190295[] = {glue({TX(1625), ({ const Value t190296[] = {Value((num(w_81399) * 0.24))}; call(G.R_3563, undefined, t190296, uint32_t(1)); }), TX(25), Value(y_81405), TX(2426), ({ const Value t190297[] = {Value((num(w_81399) * 0.4))}; call(G.R_3563, undefined, t190297, uint32_t(1)); }), TX(25), Value((y_81405 + 3.4))}), Value(0.5), TX(1414), Value(0.7)}; invoke(t190294, NM(1753), SITE(122147), t190295, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// sym 116938
Value w13973(const Call& c) { Globals& G = *now_; (void)c;     Value d_81786 = c[0]; 
Value s2_81787 = ({ const Value t194865[] = {d_81786}; call(G.cut2_3617, undefined, t194865, uint32_t(1)); });
Value e_81788 = d_81786;
{ double i_81789 = (num(lengthOf(s2_81787, SITE(123663))) - 1.0);
for (; (i_81789 > 0.0); (i_81789 = (i_81789 - 1.0))) {
{
Value pts3_81790 = ({ Arr* t194867 = array(2); spread(t194867, ({ const Value t194868 = element(element(s2_81787, (i_81789 - 1.0)), 1.0); ({ const Value t194869[] = {Value((-2.0))}; invoke(t194868, NM(197), SITE(123664), t194869, uint32_t(1)); }); })); spread(t194867, element(element(s2_81787, i_81789), 1.0)); Value{t194867}; }); Value r_81791 = Value(array());
{ double k_81792 = (num(lengthOf(pts3_81790, SITE(123665))) - 4.0);
for (; (k_81792 >= 0.0); (void)(k_81792 = (k_81792 - 2.0))) {
(void)({ const Value t194871 = r_81791; ({ const Value t194872[] = {Value((-num(element(pts3_81790, k_81792)))), element(pts3_81790, (k_81792 + 1.0))}; invoke(t194871, NM(5), SITE(123666), t194872, uint32_t(2)); }); });
} }
(void)(e_81788 = ({ Value t194875 = e_81788; add(t194875, glue({TX(190), element(element(s2_81787, i_81789), 0.0), ({ const Value t194873 = r_81791; ({ const Value t194874[] = {TX(190)}; invoke(t194873, NM(42), SITE(123667), t194874, uint32_t(1)); }); })})); }));
}
} }
return add(e_81788, TX(2427));
}
// rear 117995
Value w14022(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82050 = c[0]; 
Value D9_82051 = ({ const Value t196576[] = {G.B22_3640}; call(G.sym_3618, undefined, t196576, uint32_t(1)); }); Value R3_82052 = ({ const Value t196577[] = {TX(10815)}; call(G.sym_3618, undefined, t196577, uint32_t(1)); });
(void)({ const Value t196578 = P14_82050; ({ const Value t196579[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t196578, NM(518), SITE(124350), t196579, uint32_t(3)); }); });
(void)({ const Value t196580[] = {P14_82050, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3624, undefined, t196580, uint32_t(4)); });
(void)({ const Value t196581 = P14_82050; ({ const Value t196582[] = {TX(10816), TX(2447)}; invoke(t196581, NM(166), SITE(124351), t196582, uint32_t(2)); }); });
(void)({ const Value t196583 = P14_82050; ({ const Value t196584[] = {({ const Value t196585[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3620, undefined, t196585, uint32_t(4)); }), TX(1414)}; invoke(t196583, NM(166), SITE(124352), t196584, uint32_t(2)); }); });
(void)({ const Value t196586 = P14_82050; ({ const Value t196587[] = {D9_82051}; invoke(t196586, NM(166), SITE(124353), t196587, uint32_t(1)); }); });
(void)({ const Value t196588[] = {P14_82050, D9_82051, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3622, undefined, t196588, uint32_t(5)); });
(void)({ const Value t196589[] = {P14_82050, D9_82051, Value(90.0), Value(112.0), Value(125.0), TX(1345), Value(0.22)}; call(G.band4_3623, undefined, t196589, uint32_t(7)); });
(void)({ const Value t196590 = P14_82050; ({ const Value t196591[] = {R3_82052, TX(2479)}; invoke(t196590, NM(166), SITE(124354), t196591, uint32_t(2)); }); });
(void)({ const Value t196592 = P14_82050; ({ const Value t196593[] = {R3_82052, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t196592, NM(201), SITE(124355), t196593, uint32_t(4)); }); });
(void)({ const Value t196594 = P14_82050; ({ const Value t196595[] = {({ const Value t196596[] = {TX(10817)}; call(G.sym_3618, undefined, t196596, uint32_t(1)); })}; invoke(t196594, NM(166), SITE(124356), t196595, uint32_t(1)); }); });
(void)({ const Value t196597 = P14_82050; ({ const Value t196598[] = {({ const Value t196599[] = {TX(10817)}; call(G.sym_3618, undefined, t196599, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t196597, NM(201), SITE(124357), t196598, uint32_t(4)); }); });
Value m3_82053 = ({ const Value t196600[] = {TX(10818)}; call(G.sym_3618, undefined, t196600, uint32_t(1)); });
(void)({ const Value t196601 = P14_82050; ({ const Value t196602[] = {m3_82053, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1406), Value(0.7)}), listed({Value(0.25), TX(1406), Value(0.1)}), listed({Value(0.7), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t196601, NM(201), SITE(124358), t196602, uint32_t(4)); }); });
(void)({ const Value t196603 = P14_82050; ({ const Value t196604[] = {TX(10819), Value(0.45), TX(2429), Value(0.55)}; invoke(t196603, NM(168), SITE(124359), t196604, uint32_t(4)); }); });
(void)({ const Value t196605 = P14_82050; ({ const Value t196606[] = {TX(10820), Value(0.55), TX(2429), Value(0.85)}; invoke(t196605, NM(1753), SITE(124360), t196606, uint32_t(4)); }); });
Value W8_82054 = TX(10821);
(void)({ const Value t196607[] = {P14_82050, W8_82054, TX(10822), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3625, undefined, t196607, uint32_t(6)); });
(void)({ const Value t196608 = P14_82050; ({ const Value t196609[] = {W8_82054, Value(0.5), TX(2429), Value(0.7)}; invoke(t196608, NM(168), SITE(124361), t196609, uint32_t(4)); }); });
(void)({ const Value t196610 = P14_82050; ({ const Value t196611[] = {({ const Value t196612[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3621, undefined, t196612, uint32_t(5)); }), TX(1413)}; invoke(t196610, NM(166), SITE(124362), t196611, uint32_t(2)); }); });
(void)({ const Value t196613 = P14_82050; ({ const Value t196614[] = {({ const Value t196615[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_3621, undefined, t196615, uint32_t(5)); }), TX(2448), Value(0.8)}; invoke(t196613, NM(166), SITE(124363), t196614, uint32_t(3)); }); });
(void)({ const Value t196616 = P14_82050; ({ const Value t196617[] = {({ const Value t196618[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3621, undefined, t196618, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t196616, NM(168), SITE(124364), t196617, uint32_t(4)); }); });
(void)({ const Value t196619 = P14_82050; ({ const Value t196620[] = {TX(10823), Value(0.5), TX(2429), Value(0.8)}; invoke(t196619, NM(1753), SITE(124365), t196620, uint32_t(4)); }); });
Value N8_82055 = ({ const Value t196621[] = {TX(10824)}; call(G.sym_3618, undefined, t196621, uint32_t(1)); });
(void)({ const Value t196622 = P14_82050; ({ const Value t196623[] = {N8_82055, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.6), TX(1406), Value(0.15)}), listed({Value(0.88), TX(1748), Value(0.55)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t196622, NM(201), SITE(124366), t196623, uint32_t(4)); }); });
(void)({ const Value t196624 = P14_82050; ({ const Value t196625[] = {TX(10825), Value(0.4), TX(1406), Value(0.7)}; invoke(t196624, NM(168), SITE(124367), t196625, uint32_t(4)); }); });
(void)({ const Value t196626 = P14_82050; ({ const Value t196627[] = {TX(10826), Value(0.5), TX(1345), Value(0.35)}; invoke(t196626, NM(168), SITE(124368), t196627, uint32_t(4)); }); });
(void)({ const Value t196628 = P14_82050; ({ const Value t196629[] = {({ const Value t196630[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_3621, undefined, t196630, uint32_t(5)); }), TX(2448)}; invoke(t196628, NM(166), SITE(124369), t196629, uint32_t(2)); }); });
(void)({ const Value t196631 = P14_82050; ({ const Value t196632[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t196631, NM(547), SITE(124370), t196632, uint32_t(4)); }); });
Value T4_82056 = TX(10827); Value t_82057 = TX(10828);
(void)({ const Value t196633 = P14_82050; ({ const Value t196634[] = {T4_82056, TX(2466)}; invoke(t196633, NM(76), SITE(124371), t196634, uint32_t(2)); }); });
(void)({ const Value t196635 = P14_82050; ({ const Value t196636[] = {T4_82056, Value(0.35), TX(2429), Value(0.7)}; invoke(t196635, NM(1753), SITE(124372), t196636, uint32_t(4)); }); });
(void)({ const Value t196637 = P14_82050; ({ const Value t196638[] = {TX(23), t_82057, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t196637, NM(225), SITE(124373), t196638, uint32_t(3)); }); });
(void)({ const Value t196639 = P14_82050; ({ const Value t196640[] = {TX(1838), TX(10829), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t196639, NM(225), SITE(124374), t196640, uint32_t(3)); }); });
{ double x_82060 = 59.0;
for (; (x_82060 < 67.6); (void)(x_82060 = (x_82060 + 1.3))) {
(void)({ const Value t196642 = P14_82050; ({ const Value t196643[] = {glue({TX(1625), Value(x_82060), TX(10830), Value(x_82060), TX(25), Value((77.8 - (Jpow(std::fabs((x_82060 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8325), Value(0.7)}; invoke(t196642, NM(1753), SITE(124375), t196643, uint32_t(4)); }); });
} }
Value V3_82058 = ({ const Value t196644[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_3621, undefined, t196644, uint32_t(5)); });
(void)({ const Value t196645 = P14_82050; ({ const Value t196646[] = {V3_82058, TX(2466)}; invoke(t196645, NM(76), SITE(124376), t196646, uint32_t(2)); }); });
(void)({ const Value t196647 = P14_82050; ({ const Value t196648[] = {V3_82058, Value(0.35), TX(2429), Value(0.7)}; invoke(t196647, NM(1753), SITE(124377), t196648, uint32_t(4)); }); });
(void)({ const Value t196649 = P14_82050; ({ const Value t196650[] = {TX(2459), ({ const Value t196651[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_3621, undefined, t196651, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t196649, NM(225), SITE(124378), t196650, uint32_t(3)); }); });
{ double x_82061 = 59.6;
for (; (x_82061 < 67.0); (void)(x_82061 = (x_82061 + 1.2))) {
(void)({ const Value t196653 = P14_82050; ({ const Value t196654[] = {glue({TX(1625), Value(x_82061), TX(10831)}), Value(0.25), TX(2448), Value(0.6)}; invoke(t196653, NM(1753), SITE(124379), t196654, uint32_t(4)); }); });
} }
Value K_82059 = ({ const Value t196655[] = {TX(10832)}; call(G.sym_3618, undefined, t196655, uint32_t(1)); });
(void)({ const Value t196656 = P14_82050; ({ const Value t196657[] = {K_82059, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t196656, NM(166), SITE(124380), t196657, uint32_t(2)); }); });
(void)({ const Value t196658 = P14_82050; ({ const Value t196659[] = {K_82059, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2429), Value(0.6)}), listed({Value(0.25), TX(2429), Value(0.22)}), listed({Value(0.5), TX(1557), Value(0.1)}), listed({Value(0.66), TX(1557), Value(0.5)}), listed({Value(0.8), TX(2429), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t196658, NM(201), SITE(124381), t196659, uint32_t(4)); }); });
(void)({ const Value t196660 = P14_82050; ({ const Value t196661[] = {K_82059, Value(0.4), TX(2429), Value(0.7)}; invoke(t196660, NM(168), SITE(124382), t196661, uint32_t(4)); }); });
return undefined;
}
// rear 123403
Value w14234(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83445 = c[0]; 
(void)({ const Value t206359 = P14_83445; ({ const Value t206360[] = {({ const Value t206361[] = {TX(12725)}; call(G.half2_3567, undefined, t206361, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t206359, NM(166), SITE(128029), t206360, uint32_t(2)); }); });
(void)({ const Value t206362 = P14_83445; ({ const Value t206363[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t206362, NM(518), SITE(128030), t206363, uint32_t(3)); }); });
for (Walk t206364(listed({Value(1.0), Value((-1.0))})); t206364.next();) { Value s2_83450 = t206364.now();
{
Value d_83451 = ({ const Value t206365[] = {glue({Value((num(s2_83450) * 17.0)), TX(12726), Value((num(s2_83450) * 21.0)), TX(12727), Value((num(s2_83450) * 57.0)), TX(12728), Value((num(s2_83450) * 59.0)), TX(12729)})}; call(G.shut_3569, undefined, t206365, uint32_t(1)); });
(void)({ const Value t206366 = P14_83445; ({ const Value t206367[] = {d_83451, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t206366, NM(201), SITE(128031), t206367, uint32_t(4)); }); });
}
}
(void)({ const Value t206368 = P14_83445; ({ const Value t206369[] = {TX(12730), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t206368, NM(1753), SITE(128032), t206369, uint32_t(4)); }); });
Value G15_83446 = ({ const Value t206370[] = {TX(12731)}; call(G.half2_3567, undefined, t206370, uint32_t(1)); });
(void)({ const Value t206371 = P14_83445; ({ const Value t206372[] = {G15_83446, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t206371, NM(166), SITE(128033), t206372, uint32_t(2)); }); });
(void)({ const Value t206373 = P14_83445; ({ const Value t206374[] = {G15_83446, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.12)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t206373, NM(201), SITE(128034), t206374, uint32_t(4)); }); });
(void)({ const Value t206375 = P14_83445; ({ const Value t206376[] = {G15_83446, Value(0.5), TX(1414), Value(0.8)}; invoke(t206375, NM(168), SITE(128035), t206376, uint32_t(4)); }); });
(void)({ const Value t206377 = P14_83445; ({ const Value t206378[] = {({ const Value t206379[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3572, undefined, t206379, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t206377, NM(166), SITE(128036), t206378, uint32_t(2)); }); });
(void)({ const Value t206380 = P14_83445; ({ const Value t206381[] = {({ const Value t206382[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3572, undefined, t206382, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t206380, NM(168), SITE(128037), t206381, uint32_t(4)); }); });
for (Walk t206383(listed({Value((-6.8)), Value(6.8)})); t206383.next();) { Value x_83452 = t206383.now();
for (Walk t206384(listed({Value(26.4), Value(34.6)})); t206384.next();) { Value y_83453 = t206384.now();
(void)({ const Value t206385 = P14_83445; ({ const Value t206386[] = {({ const Value t206387[] = {x_83452, y_83453, Value(0.8)}; call(G.ov2_3571, undefined, t206387, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t206385, NM(166), SITE(128038), t206386, uint32_t(2)); }); });
}
}
(void)({ const Value t206388 = P14_83445; ({ const Value t206389[] = {TX(12732), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t206388, NM(1753), SITE(128039), t206389, uint32_t(4)); }); });
(void)({ const Value t206390 = P14_83445; ({ const Value t206391[] = {TX(12733), Value(0.5), TX(1557), Value(0.3)}; invoke(t206390, NM(1753), SITE(128040), t206391, uint32_t(4)); }); });
(void)({ const Value t206392 = P14_83445; ({ const Value t206393[] = {TX(12734), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t206392, NM(1753), SITE(128041), t206393, uint32_t(4)); }); });
Value C4_83447 = ({ const Value t206394[] = {TX(12735)}; call(G.shut_3569, undefined, t206394, uint32_t(1)); });
(void)({ const Value t206395 = P14_83445; ({ const Value t206396[] = {C4_83447, TX(1436)}; invoke(t206395, NM(76), SITE(128042), t206396, uint32_t(2)); }); });
(void)({ const Value t206397 = P14_83445; ({ const Value t206398[] = {C4_83447, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.4), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.08)})})}; invoke(t206397, NM(1754), SITE(128043), t206398, uint32_t(4)); }); });
(void)({ const Value t206399 = P14_83445; ({ const Value t206400[] = {({ const Value t206401[] = {TX(12736)}; call(G.run4_3570, undefined, t206401, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.8)}; invoke(t206399, NM(1753), SITE(128044), t206400, uint32_t(4)); }); });
Value D9_83448 = ({ const Value t206402[] = {TX(12737)}; call(G.half2_3567, undefined, t206402, uint32_t(1)); });
(void)({ const Value t206403 = P14_83445; ({ const Value t206404[] = {D9_83448, TX(1436)}; invoke(t206403, NM(166), SITE(128045), t206404, uint32_t(2)); }); });
(void)({ const Value t206405 = P14_83445; ({ const Value t206406[] = {D9_83448, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.12), TX(1406), Value(0.1)}), listed({Value(0.34), TX(1345), Value(0.14)}), listed({Value(0.42), TX(1406), Value(0.12)}), listed({Value(0.7), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.34)})})}; invoke(t206405, NM(201), SITE(128046), t206406, uint32_t(4)); }); });
(void)({ const Value t206407 = P14_83445; ({ const Value t206408[] = {D9_83448, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.1), TX(1557), Value(0.1)}), listed({Value(0.2), TX(1414), Value(0.12)}), listed({Value(0.3), TX(1414), Value(0.16)}), listed({Value(0.42), TX(1557), Value(0.08)}), listed({Value(0.5), TX(1557), Value(0.14)}), listed({Value(0.58), TX(1557), Value(0.08)}), listed({Value(0.7), TX(1414), Value(0.16)}), listed({Value(0.8), TX(1414), Value(0.12)}), listed({Value(0.9), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t206407, NM(1752), SITE(128047), t206408, uint32_t(4)); }); });
(void)({ const Value t206409 = P14_83445; ({ const Value t206410[] = {({ const Value t206411[] = {TX(12738)}; call(G.run4_3570, undefined, t206411, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.4)}; invoke(t206409, NM(168), SITE(128048), t206410, uint32_t(4)); }); });
(void)({ const Value t206412 = P14_83445; ({ const Value t206413[] = {({ const Value t206414[] = {TX(12739)}; call(G.run4_3570, undefined, t206414, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.4)}; invoke(t206412, NM(168), SITE(128049), t206413, uint32_t(4)); }); });
Value L2_83449 = ({ const Value t206415[] = {TX(12740)}; call(G.half2_3567, undefined, t206415, uint32_t(1)); });
(void)({ const Value t206416 = P14_83445; ({ const Value t206417[] = {L2_83449, TX(1436)}; invoke(t206416, NM(166), SITE(128050), t206417, uint32_t(2)); }); });
(void)({ const Value t206418 = P14_83445; ({ const Value t206419[] = {L2_83449, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.5), TX(1414), Value(0.15)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t206418, NM(201), SITE(128051), t206419, uint32_t(4)); }); });
(void)({ const Value t206420 = P14_83445; ({ const Value t206421[] = {({ const Value t206422[] = {TX(12741)}; call(G.run4_3570, undefined, t206422, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t206420, NM(168), SITE(128052), t206421, uint32_t(4)); }); });
for (Walk t206423(listed({listed({Value(90.0), TX(1838), listed({Value(214.0), Value(118.0), Value(30.0)})}), listed({Value(78.6), TX(23), listed({Value(176.0), Value(26.0), Value(30.0)})})})); t206423.next();) { const Value t206424 = listOf(t206423.now()); Value x_83454 = element(t206424, 0.0); Value k_83455 = element(t206424, 1.0); Value c2_83456 = element(t206424, 2.0);
{
(void)({ const Value t206425 = P14_83445; ({ const Value t206426[] = {({ const Value t206427[] = {x_83454, Value(53.0), Value(5.3)}; call(G.ov2_3571, undefined, t206427, uint32_t(3)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t206425, NM(76), SITE(128053), t206426, uint32_t(2)); }); });
(void)({ const Value t206428 = P14_83445; ({ const Value t206429[] = {k_83455, ({ const Value t206430[] = {x_83454, Value(53.0), Value(4.6)}; call(G.ov2_3571, undefined, t206430, uint32_t(3)); }), c2_83456}; invoke(t206428, NM(225), SITE(128054), t206429, uint32_t(3)); }); });
(void)({ const Value t206431 = P14_83445; ({ const Value t206432[] = {({ const Value t206433[] = {x_83454, Value(53.0), Value(4.6)}; call(G.ov2_3571, undefined, t206433, uint32_t(3)); }), Value(48.0), Value(58.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.7), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t206431, NM(1754), SITE(128055), t206432, uint32_t(4)); }); });
}
}
(void)({ const Value t206434 = P14_83445; ({ const Value t206435[] = {({ const Value t206436[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_3572, undefined, t206436, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t206434, NM(166), SITE(128056), t206435, uint32_t(2)); }); });
(void)({ const Value t206437 = P14_83445; ({ const Value t206438[] = {TX(1575), ({ const Value t206439[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_3572, undefined, t206439, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t206437, NM(225), SITE(128057), t206438, uint32_t(3)); }); });
if (!truthy(get(get(P14_83445, NM(94), SITE(128058)), NM(958), SITE(128059)))) {
{
(void)({ const Value t206440 = P14_83445; ({ const Value t206441[] = {TX(12742), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t206440, NM(166), SITE(128060), t206441, uint32_t(2)); }); });
Value W8_83457 = TX(12743);
(void)({ const Value t206442 = P14_83445; ({ const Value t206443[] = {W8_83457, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206442, NM(166), SITE(128061), t206443, uint32_t(2)); }); });
(void)({ const Value t206444 = P14_83445; ({ const Value t206445[] = {W8_83457, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1557), Value(0.04)}), listed({Value(0.9), TX(1557), Value(0.12)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t206444, NM(201), SITE(128062), t206445, uint32_t(4)); }); });
(void)({ const Value t206446 = P14_83445; ({ const Value t206447[] = {TX(12744), Value(0.5), TX(1414), Value(0.8)}; invoke(t206446, NM(168), SITE(128063), t206447, uint32_t(4)); }); });
(void)({ const Value t206448 = P14_83445; ({ const Value t206449[] = {TX(12745), TX(1436)}; invoke(t206448, NM(76), SITE(128064), t206449, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 123894
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83669 = c[0]; Value L2_83670 = c[1]; Value X_83671 = c[2]; 
(void)({ const Value t207309 = P14_83669; ({ const Value t207310[] = {({ const Value t207311[] = {Value(((-num(({ const Value t207312[] = {Value(4.0)}; call(X_83671, undefined, t207312, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t207313[] = {Value(4.0)}; call(X_83671, undefined, t207313, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_3737, undefined, t207311, uint32_t(5)); }), TX(1414), Value(0.92)}; invoke(t207309, NM(166), SITE(128341), t207310, uint32_t(3)); }); });
const Value t207315 = listOf(({ const Value t207314[] = {P14_83669, L2_83670, X_83671, made(SHAPE(1964), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3732, undefined, t207314, uint32_t(4)); })); Value x_83672 = element(t207315, 0.0); Value y_83673 = element(t207315, 1.0);
(void)({ const Value t207316[] = {P14_83669, ({ const Value t207317[] = {Value((num(x_83672) * 1.46)), Value(0.0), Value((num(x_83672) * 1.5)), Value((num(y_83673) - 6.0)), Value(4.0)}; call(G.two5_3740, undefined, t207317, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3734, undefined, t207316, uint32_t(4)); });
(void)({ const Value t207318[] = {P14_83669, Value((num(x_83672) * 1.42)), Value((num(x_83672) * 1.5)), Value(0.0), add(L2_83670, Value(20.0)), Value(7.0), Value(26.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207318, uint32_t(8)); });
(void)({ const Value t207319[] = {P14_83669, Value((num(x_83672) * 1.0)), Value((num(x_83672) * 0.98)), Value(8.0), add(L2_83670, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3729, undefined, t207319, uint32_t(7)); });
(void)({ const Value t207320[] = {P14_83669, ({ const Value t207321[] = {Value((num(x_83672) * 1.18)), Value(8.0), Value((num(x_83672) * 1.14)), Value((num(y_83673) - 6.0)), Value(3.0)}; call(G.two5_3740, undefined, t207321, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim8_3731, undefined, t207320, uint32_t(4)); });
return undefined;
}
// draw 123952
Value w14271(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83707 = c[0]; Value L2_83708 = c[1]; Value X_83709 = c[2]; 
(void)({ const Value t207410[] = {P14_83707, L2_83708, X_83709, made(SHAPE(1968), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3743, undefined, t207410, uint32_t(4)); });
return undefined;
}
// draw 124181
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83861 = c[0]; Value L2_83862 = c[1]; Value X_83863 = c[2]; 
const Value t207818 = listOf(({ const Value t207817[] = {P14_83861, L2_83862, X_83863, made(SHAPE(1962), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3732, undefined, t207817, uint32_t(4)); })); Value x_83864 = element(t207818, 0.0); Value y_83865 = element(t207818, 1.0);
(void)({ const Value t207819[] = {P14_83861, ({ const Value t207820[] = {Value((num(x_83864) * 0.66)), Value(0.0), Value((num(x_83864) * 0.7)), Value((num(y_83865) - 3.0)), Value(3.0)}; call(G.between4_3742, undefined, t207820, uint32_t(5)); }), Value(0.0), y_83865, Value(0.08)}; call(G.raise_3735, undefined, t207819, uint32_t(5)); });
(void)({ const Value t207821[] = {P14_83861, ({ const Value t207822[] = {Value((num(x_83864) * 0.66)), Value(0.0), Value((num(x_83864) * 0.7)), Value((num(y_83865) - 3.0)), Value(3.0)}; call(G.two5_3740, undefined, t207822, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3734, undefined, t207821, uint32_t(4)); });
(void)({ const Value t207823[] = {P14_83861, Value((num(({ const Value t207824[] = {Value(4.0)}; call(X_83863, undefined, t207824, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t207825[] = {Value((num(L2_83862) - 30.0))}; call(X_83863, undefined, t207825, uint32_t(1)); })) * 0.84)), Value(0.0), add(L2_83862, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207823, uint32_t(8)); });
for (Walk t207826(listed({Value(29.0)})); t207826.next();) { Value m3_83867 = t207826.now();
{
(void)({ const Value t207827 = P14_83861; ({ const Value t207828[] = {glue({TX(1625), Value((num(m3_83867) - 5.4)), TX(25), ({ const Value t207829[] = {Value((num(L2_83862) * 0.34))}; call(G.N5_3728, undefined, t207829, uint32_t(1)); }), TX(2426), add(m3_83867, Value(5.4)), TX(25), ({ const Value t207830[] = {Value((num(L2_83862) * 0.34))}; call(G.N5_3728, undefined, t207830, uint32_t(1)); }), TX(8303), add(m3_83867, Value(1.0)), TX(25), ({ const Value t207831[] = {Value((num(L2_83862) * 0.39))}; call(G.N5_3728, undefined, t207831, uint32_t(1)); }), TX(190), m3_83867, TX(25), ({ const Value t207832[] = {Value((num(L2_83862) * 0.46))}; call(G.N5_3728, undefined, t207832, uint32_t(1)); }), TX(8303), Value((num(m3_83867) - 1.0)), TX(25), ({ const Value t207833[] = {Value((num(L2_83862) * 0.39))}; call(G.N5_3728, undefined, t207833, uint32_t(1)); }), TX(190), Value((num(m3_83867) - 5.4)), TX(25), ({ const Value t207834[] = {Value((num(L2_83862) * 0.34))}; call(G.N5_3728, undefined, t207834, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.9)}; invoke(t207827, NM(76), SITE(128403), t207828, uint32_t(3)); }); });
}
}
Value q2_83866 = ({ const Value t207835[] = {Value((num(L2_83862) - 36.0))}; call(X_83863, undefined, t207835, uint32_t(1)); });
(void)({ const Value t207836[] = {P14_83861, Value((num(q2_83866) * 0.66)), Value((num(q2_83866) * 0.94)), Value((num(L2_83862) - 64.0)), Value((num(L2_83862) - 38.0))}; call(G.lid4_3738, undefined, t207836, uint32_t(5)); });
return undefined;
}
// function 125303
Value w14452(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_84392 = c.fn->held_()[0]; const Value m3_84428 = c.fn->held_()[1]; const Value id_84429 = c.fn->held_()[2];   
return ({ const Value t209190 = K_84392; ({ const Value t209191[] = {get(m3_84428, NM(90), SITE(129452)), get(m3_84428, NM(88), SITE(129453)), ({ Obj* t209192 = object(2); copyInto(t209192, ({ const Value t209193[] = {m3_84428, K_84392}; call(G.herdsman_1080, undefined, t209193, uint32_t(2)); })); t209192->put(NM(96), ({ const Value t209199 = ({ Value t209195; t209195 = ({ const Value t209198 = ({ const Value t209196 = get(self, NM(529), SITE(129454)); ({ const Value t209197[] = {id_84429}; invoke(t209196, NM(159), SITE(129455), t209197, uint32_t(1)); }); }); if (t209198.none()) goto L209194; get(t209198, NM(484), SITE(129456)); }); L209194: t209195; }); truthy(t209199) ? t209199 : Value(1.0); })); Value{t209192}; })}; invoke(t209190, NM(107), SITE(129457), t209191, uint32_t(3)); }); });
}
// under 125509
Value w14477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84595 = c[0]; Value st4_84596 = c[1]; 
Value h4_84597 = ({ const Value t209442 = ({ const Value t209440 = get(t_84595, NM(1315), SITE(129649)); ({ const Value t209441[] = {Value(function(w14478, "", 1, {}, 2))}; invoke(t209440, NM(332), SITE(129650), t209441, uint32_t(1)); }); }); truthy(t209442) ? t209442 : element(get(t_84595, NM(1315), SITE(129651)), 0.0); }); Value key7_84598 = ({ Value t209443 = add(Value(Jround(num(get(t_84595, NM(64), SITE(129652))))), TX(477)); add(t209443, Value(Jround((Jmod(num(get(st4_84596, NM(104), SITE(129653))), 24.0) * 12.0)))); });
if (equal(key7_84598, get(self, NM(179), SITE(129654)))) {
return get(self, NM(1283), SITE(129655));
}
(void)({ const Value t209444 = key7_84598; set(self, NM(179), t209444, SITE(129656)); t209444; });
Value A3_84599 = get(self, NM(1369), SITE(129657));
Box* L2_84600 = box(null);
(void)({ Value t209447 = get(A3_84599, NM(3075), SITE(129658)); Value t209448 = made(SHAPE(1833), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t209449 = get(self, NM(30), SITE(129659)); f1924(t209447, t209448, t209449, made(SHAPE(1998), {get(st4_84596, NM(104), SITE(129660)), ({ const Value t209445 = get(st4_84596, NM(105), SITE(129661)); truthy(t209445) ? t209445 : Value(0.0); }), Value(0.0), Value((num(({ Value t209446 = get(h4_84597, NM(75), SITE(129662)); add(t209446, get(h4_84597, NM(76), SITE(129663))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w14479, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L2_84600), 0)}, 2))})); });
Value z_84601 = ({ const Value t209450 = L2_84600->v; ({ const Value t209451[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209450, NM(237), SITE(129664), t209451, uint32_t(1)); }); }); Value m3_84602 = ({ const Value t209452[] = {Value(16.0)}; construct(global(NM(490), SITE(129665)), t209452, uint32_t(1)); });
(void)({ const Value t209453 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t209454[] = {Value(function(w14480, "", 2, {Value(reinterpret_cast<uint64_t>(L2_84600), 0), z_84601, m3_84602}, 2))}; invoke(t209453, NM(12), SITE(129666), t209454, uint32_t(1)); }); });
{ double k_84609 = 0.0;
for (; (k_84609 < 3.0); (k_84609 = (k_84609 + 1.0))) {
(void)({ double t209457 = (12.0 + k_84609); ({ const double t209456 = (num(element(z_84601, k_84609)) / 255.0); put(m3_84602, Value(t209457), Value(t209456)); t209456; }); });
} }
(void)({ const double t209458 = 1.0; put(m3_84602, Value(15.0), Value(t209458)); t209458; });
return ({ const Value t209459 = m3_84602; set(self, NM(1283), t209459, SITE(129667)); t209459; });
}
// step 126002
Value w14520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84915 = c[0]; Value K_84916 = c[1]; Value st4_84917 = c[2]; 
Value w_84918 = get(A3_84915, NM(30), SITE(130232)); Value land_84919 = get(K_84916, NM(63), SITE(130233)); Value L2_84920 = get(K_84916, NM(154), SITE(130234)); Value here3_84921 = get(K_84916, NM(102), SITE(130235)); Value s2_84922 = get(st4_84917, NM(64), SITE(130236)); Value off3_84923 = ({ const Value t210237 = get(st4_84917, NM(833), SITE(130237)); truthy(t210237) ? t210237 : Value(0.0); }); Value v_84924 = ({ const Value t210238[] = {({ const Value t210239 = get(st4_84917, NM(150), SITE(130238)); truthy(t210239) ? t210239 : Value(0.0); })}; call(G.abs11_3809, undefined, t210238, uint32_t(1)); }); Value i_84925 = ({ Value t210241; t210241 = ({ const Value t210242 = get(st4_84917, NM(420), SITE(130239)); if (t210242.none()) goto L210240; get(t210242, NM(501), SITE(130240)); }); L210240: t210241; }); Value at14_84926 = (truthy(({ const Value t210244 = i_84925; !truthy(t210244) ? t210244 : Value(less(({ const Value t210243[] = {Value((num(get(i_84925, NM(64), SITE(130241))) - num(s2_84922)))}; call(G.abs11_3809, undefined, t210243, uint32_t(1)); }), Value(300.0), 0)); })) ? i_84925 : null); bool stand7_84927 = ((!!truthy(at14_84926) && less(v_84924, Value(0.3), 0)) && less(off3_84923, Value(9.0), 1)); Value len_84928 = ({ const Value t210245 = get(st4_84917, NM(11), SITE(130242)); truthy(t210245) ? t210245 : Value(4.5); }); bool rest5_84929 = equal(({ Value t210247; t210247 = ({ const Value t210248 = at14_84926; if (t210248.none()) goto L210246; get(t210248, NM(9), SITE(130243)); }); L210246: t210247; }), TX(18));
if (!truthy(get(land_84919, NM(852), SITE(130244)))) {
return undefined;
}
bool air_84930 = (!!truthy(at14_84926) && !!truthy(({ Value t210250; t210250 = ({ const Value t210251 = get(w_84918, NM(63), SITE(130245)); const Value t210252 = get(t210251, NM(865), SITE(130246)); if (t210252.none()) goto L210249; ({ const Value t210253[] = {w_84918, get(at14_84926, NM(64), SITE(130247))}; call(t210252, t210251, t210253, uint32_t(2)); }); }); L210249: t210250; })));
if (truthy(({ const Value t210258 = at14_84926; !truthy(t210258) ? t210258 : Value(({ Value t210257 = ({ Value t210255; t210255 = ({ const Value t210256 = get(self, NM(805), SITE(130248)); if (t210256.none()) goto L210254; get(t210256, NM(64), SITE(130249)); }); L210254: t210255; }); !equal(t210257, get(at14_84926, NM(64), SITE(130250))); })); }))) {
(void)({ const Value t210262 = made(SHAPE(366), {get(at14_84926, NM(64), SITE(130251)), (rest5_84929 ? TX(18) : TX(17)), get(at14_84926, NM(86), SITE(130252)), (rest5_84929 ? get(G.WC_944, NM(839), SITE(130253)) : ({ const Value t210259[] = {w_84918, at14_84926}; call(G.doorOf_932, undefined, t210259, uint32_t(2)); })), (rest5_84929 ? null : ({ const Value t210260[] = {w_84918, at14_84926}; call(G.roomOf_926, undefined, t210260, uint32_t(2)); })), ({ const Value t210261[] = {get(get(w_84918, NM(63), SITE(130254)), NM(1), SITE(130255)), at14_84926, Value(true)}; call(G.roofTop_931, undefined, t210261, uint32_t(3)); })}); set(self, NM(805), t210262, SITE(130256)); t210262; });
}
(void)({ const Value t210263 = get(land_84919, NM(852), SITE(130257)); ({ const Value t210264[] = {made(SHAPE(365), {({ 0.0; undefined; }), Value(0.0), ({ const Value t210265 = get(st4_84917, NM(105), SITE(130258)); truthy(t210265) ? t210265 : Value(0.0); }), v_84924, Value(stand7_84927), listed({Value((-30.0)), Value(30.0)}), ({ const Value t210266 = at14_84926; !truthy(t210266) ? t210266 : get(self, NM(805), SITE(130259)); }), (truthy(({ const Value t210267 = at14_84926; !truthy(t210267) ? t210267 : Value(less(off3_84923, Value(9.0), 1)); })) ? made(SHAPE(367), {Value((num(s2_84922) - num(get(at14_84926, NM(64), SITE(130260))))), Value((30.0 - num(off3_84923))), len_84928}) : null), made(SHAPE(368), {get(get(w_84918, NM(63), SITE(130261)), NM(1), SITE(130262)), Value(air_84930), (air_84930 ? Value(21.0) : get(here3_84921, NM(84), SITE(130263))), (less(get(here3_84921, NM(209), SITE(130265)), Value(0.1), 1) ? Value(0.0) : get(here3_84921, NM(83), SITE(130264))), Value((less(get(here3_84921, NM(209), SITE(130266)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_84916, NM(307), SITE(130267)), get(L2_84920, NM(189), SITE(130268)), Value(Jmod(num(({ const Value t210268 = get(st4_84917, NM(104), SITE(130269)); !t210268.none() ? t210268 : Value(13.0); })), 24.0)), ({ const Value t210273 = ({ const Value t210272 = ({ Value t210270; t210270 = ({ const Value t210271 = get(here3_84921, NM(245), SITE(130270)); if (t210271.none()) goto L210269; get(t210271, NM(879), SITE(130271)); }); L210269: t210270; }); !t210272.none() ? t210272 : get(here3_84921, NM(245), SITE(130272)); }); !t210273.none() ? t210273 : Value(3.0); }), ({ const Value t210274 = get(here3_84921, NM(1145), SITE(130273)); truthy(t210274) ? t210274 : Value(0.0); }), get(K_84916, NM(308), SITE(130274)), ({ const Value t210275 = get(st4_84917, NM(927), SITE(130275)); truthy(t210275) ? t210275 : Value(0.0); }), Value(!!truthy(get(st4_84917, NM(764), SITE(130276)))), get(L2_84920, NM(230), SITE(130277))})})}; invoke(t210263, NM(376), SITE(130278), t210264, uint32_t(1)); }); });
(void)({ const Value t210276 = at14_84926; set(self, NM(6), t210276, SITE(130279)); t210276; });
(void)({ const bool t210277 = stand7_84927; set(self, NM(102), Value(t210277), SITE(130280)); t210277; });
return undefined;
}
// function 127170
Value w14619(const Call& c) { (void)c;     Value a2_85585 = c[0]; Value b_85586 = c[1]; 
return Value(({ Value t212334 = get(b_85586, NM(88), SITE(132190)); (num(t212334) - num(get(a2_85585, NM(88), SITE(132191)))); }));
}
// v 127606
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value t_85838 = c[0]; 
return Value((truthy(get(t_85838, NM(2211), SITE(132758))) ? 13.9 : (truthy(({ const Value t212940[] = {t_85838}; call(G.lit5_3901, undefined, t212940, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// door 129696
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86829 = c[0]; 
(void)({ const Value t215616 = D9_86829; ({ const Value t215617[] = {({ const Value t215618 = D9_86829; ({ const Value t215619[] = {Value(0.0), Value(60.0)}; invoke(t215618, NM(1150), SITE(134585), t215619, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.55), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.08)})})}; invoke(t215616, NM(201), SITE(134586), t215617, uint32_t(2)); }); });
(void)({ const Value t215620 = D9_86829; ({ const Value t215621[] = {TX(13023), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t215620, NM(168), SITE(134587), t215621, uint32_t(4)); }); });
Value I2_86830 = TX(13174);
(void)({ const Value t215622 = D9_86829; ({ const Value t215623[] = {I2_86830, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t215622, NM(166), SITE(134588), t215623, uint32_t(2)); }); });
(void)({ const Value t215624 = D9_86829; ({ const Value t215625[] = {I2_86830, listed({listed({Value(0.0), TX(1414), Value(0.62)}), listed({Value(0.7), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t215624, NM(201), SITE(134589), t215625, uint32_t(2)); }); });
(void)({ const Value t215626 = D9_86829; ({ const Value t215627[] = {I2_86830, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t215626, NM(313), SITE(134590), t215627, uint32_t(4)); }); });
(void)({ const Value t215628 = D9_86829; ({ const Value t215629[] = {({ const Value t215630 = D9_86829; ({ const Value t215631[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t215630, NM(212), SITE(134591), t215631, uint32_t(5)); }); }), TX(1414)}; invoke(t215628, NM(166), SITE(134592), t215629, uint32_t(2)); }); });
(void)({ const Value t215632 = D9_86829; ({ const Value t215633[] = {({ const Value t215634 = D9_86829; ({ const Value t215635[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t215634, NM(212), SITE(134593), t215635, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t215632, NM(313), SITE(134594), t215633, uint32_t(4)); }); });
(void)({ const Value t215636 = D9_86829; ({ const Value t215637[] = {({ const Value t215638 = D9_86829; ({ const Value t215639[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t215638, NM(212), SITE(134595), t215639, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t215636, NM(166), SITE(134596), t215637, uint32_t(4)); }); });
for (Walk t215640(listed({Value(22.0), Value(24.4)})); t215640.next();) { Value h4_86831 = t215640.now();
(void)({ const Value t215641 = D9_86829; ({ const Value t215642[] = {listed({listed({Value(22.0), h4_86831}), listed({Value(60.0), h4_86831})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t215641, NM(168), SITE(134597), t215642, uint32_t(4)); }); });
}
(void)({ const Value t215643[] = {D9_86829, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_3922, undefined, t215643, uint32_t(6)); });
return undefined;
}
// place 130378
Value w14917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_86953 = get(self, NM(766), SITE(134986)); Value w_86954 = get(get(self, NM(64), SITE(134987)), NM(30), SITE(134988)); Value S37_86955 = get(self, NM(575), SITE(134989)); bool round13_86956 = ({ const bool t216404 = ((!truthy(get(self, NM(618), SITE(134990))) && !truthy(get(D9_86953, NM(1716), SITE(134991)))) && !truthy(get(D9_86953, NM(1881), SITE(134992)))); set(self, NM(40), Value(t216404), SITE(134993)); t216404; }); double k_86957 = (round13_86956 ? ({ double t216405 = (num(w_86954) / 2.0); (t216405 / (num(get(S37_86955, NM(108), SITE(134994))) * 1.17)); }) : (num(w_86954) / (200.0 * Jmax(1.0, num(get(D9_86953, NM(2458), SITE(134995)))))));
return made(SHAPE(1144), {Value(({ double t216406 = (num(w_86954) / 2.0); (t216406 - (round13_86956 ? (num(get(S37_86955, NM(0), SITE(134996))) * k_86957) : 0.0)); })), Value(({ double t216407 = (num(w_86954) / 2.0); (t216407 - (round13_86956 ? (num(get(S37_86955, NM(33), SITE(134997))) * k_86957) : 0.0)); })), Value(k_86957), Value((200.0 * k_86957)), Value((num(w_86954) / 2.0)), Value(0.0), w_86954, w_86954});
}
// mix13 131103
Value w14979(const Call& c) { (void)c;     Value a2_87279 = c[0]; Value b_87280 = c[1]; Value f3_87281 = c[2]; 
return add(a2_87279, Value(((num(b_87280) - num(a2_87279)) * num(f3_87281))));
}
// facepalm 131310
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value o_87345 = c[0]; Value u_87346 = c[1]; 
return ({ const Value t217215[] = {o_87345, Value(G.STAND2_4002), Value(5.0), Value((18.0 * num(({ const Value t217216[] = {Value((num(u_87346) * 2.0))}; call(G.ease9_3985, undefined, t217216, uint32_t(1)); })))), TX(2095), (less(u_87346, Value(0.25), 1) ? TX(497) : TX(2095))}; call(G.pose2_4018, undefined, t217215, uint32_t(6)); });
}
// wall 132827
Value w15109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87909 = c[0]; Value v_87910 = c[1]; Value p_87911 = c[2]; 
Value k_87912 = get(v_87910, NM(117), SITE(137306)); Value y_87913 = get(v_87910, NM(33), SITE(137307)); Value c2_87914 = get(self, NM(2039), SITE(137308)); bool soft9_87915 = (equal(get(self, NM(9), SITE(137309)), TX(1216)) || equal(get(self, NM(9), SITE(137310)), TX(3632))); Value push_87916 = (truthy(c2_87914) ? get(c2_87914, NM(201), SITE(137311)) : Value(0.0)); double deep4_87917 = (soft9_87915 ? 2.6 : 3.7); double most_87918 = (soft9_87915 ? 0.9 : 0.55); double squeeze2_87919 = Jmin(num(push_87916), (deep4_87917 * most_87918)); double slide3_87920 = (num(push_87916) - squeeze2_87919); Value X02_87921 = add(p_87911, Value((num(push_87916) * num(k_87912)))); Value X12_87922 = add(p_87911, Value(((deep4_87917 + slide3_87920) * num(k_87912)))); Value Tn_87923 = ({ const Value t219308 = get(self, NM(256), SITE(137312)); truthy(t219308) ? t219308 : Value(function(w15110, "", 1, {}, 2)); });
(void)({ const double t219309 = 1.0; set(x_87909, NM(144), Value(t219309), SITE(137313)); t219309; });
(void)({ const Value t219310 = x_87909; invoke(t219310, NM(54), SITE(137314), nullptr, uint32_t(0)); });
if (soft9_87915) {
{
double h4_87925 = (1.25 * num(k_87912)); double after_87926 = (truthy(c2_87914) ? ({ Value t219311 = get(c2_87914, NM(104), SITE(137315)); (num(t219311) - num(get(c2_87914, NM(809), SITE(137316)))); }) : 0.0); double dent_87927 = (truthy(c2_87914) ? ((num(add(push_87916, Value((0.25 * num(({ const Value t219312[] = {Value((num(get(c2_87914, NM(150), SITE(137317))) / 15.0))}; call(G.clamp18_3983, undefined, t219312, uint32_t(1)); })))))) * num(k_87912)) * ((after_87926 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_87926) * 2.2))))) : 0.0); double wob_87928 = (truthy(c2_87914) ? ((({ double t219313 = std::sin((num(get(c2_87914, NM(104), SITE(137318))) * 21.0)); (t219313 * std::exp(((-num(get(c2_87914, NM(104), SITE(137319)))) * 2.4))); }) * 0.07) * num(k_87912)) : 0.0);
(void)({ const Value t219315 = ({ const Value t219314[] = {TX(3654)}; call(Tn_87923, undefined, t219314, uint32_t(1)); }); set(x_87909, NM(49), t219315, SITE(137320)); t219315; });
(void)({ const Value t219317 = ({ const Value t219316 = get(self, NM(3294), SITE(137321)); truthy(t219316) ? t219316 : G.EDGE4_4021; }); set(x_87909, NM(140), t219317, SITE(137322)); t219317; });
(void)({ const double t219318 = 1.2; set(x_87909, NM(144), Value(t219318), SITE(137323)); t219318; });
(void)({ const Value t219319 = x_87909; invoke(t219319, NM(141), SITE(137324), nullptr, uint32_t(0)); });
(void)({ const Value t219320 = x_87909; ({ const Value t219321[] = {p_87911, y_87913}; invoke(t219320, NM(148), SITE(137325), t219321, uint32_t(2)); }); });
(void)({ const Value t219322 = x_87909; ({ const Value t219323[] = {Value(({ Value t219324 = add(p_87911, Value((dent_87927 * 0.7))); (num(t219324) - (0.1 * num(k_87912))); })), Value((num(y_87913) - (h4_87925 * 0.25))), add(p_87911, Value(dent_87927)), Value((num(y_87913) - (h4_87925 * 0.4))), add(p_87911, Value((dent_87927 * 0.85))), Value((num(y_87913) - (h4_87925 * 0.62)))}; invoke(t219322, NM(340), SITE(137326), t219323, uint32_t(6)); }); });
(void)({ const Value t219325 = x_87909; ({ const Value t219326[] = {add(p_87911, Value((dent_87927 * 0.2))), Value(((num(y_87913) - (h4_87925 * 1.04)) - wob_87928)), add(add(p_87911, Value((0.3 * num(k_87912)))), Value((dent_87927 * 0.1))), Value(((num(y_87913) - h4_87925) - wob_87928))}; invoke(t219325, NM(329), SITE(137327), t219326, uint32_t(4)); }); });
(void)({ const Value t219327 = x_87909; ({ const Value t219328[] = {add(p_87911, Value((deep4_87917 * num(k_87912)))), Value(((num(y_87913) - h4_87925) + wob_87928))}; invoke(t219327, NM(147), SITE(137328), t219328, uint32_t(2)); }); });
(void)({ const Value t219329 = x_87909; ({ const Value t219330[] = {add(p_87911, Value((deep4_87917 * num(k_87912)))), y_87913}; invoke(t219329, NM(147), SITE(137329), t219330, uint32_t(2)); }); });
(void)({ const Value t219331 = x_87909; invoke(t219331, NM(146), SITE(137330), nullptr, uint32_t(0)); });
(void)({ const Value t219332 = x_87909; invoke(t219332, NM(143), SITE(137331), nullptr, uint32_t(0)); });
(void)({ const Value t219333 = x_87909; invoke(t219333, NM(145), SITE(137332), nullptr, uint32_t(0)); });
(void)({ const double t219334 = 0.45; set(x_87909, NM(163), Value(t219334), SITE(137333)); t219334; });
(void)({ const Value t219335 = x_87909; invoke(t219335, NM(141), SITE(137334), nullptr, uint32_t(0)); });
{ double n3_87929 = 1.0;
for (; (n3_87929 < 4.0); (n3_87929 = (n3_87929 + 1.0))) {
{
Value q2_87930 = ({ Value t219338 = add(p_87911, Value((({ double t219337 = (deep4_87917 * num(k_87912)); (t219337 * n3_87929); }) / 4.0))); add(t219338, Value((dent_87927 * (1.0 - (n3_87929 / 4.0))))); });
(void)({ const Value t219339 = x_87909; ({ const Value t219340[] = {q2_87930, y_87913}; invoke(t219339, NM(148), SITE(137335), t219340, uint32_t(2)); }); });
(void)({ const Value t219341 = x_87909; ({ const Value t219342[] = {add(add(q2_87930, Value((0.05 * num(k_87912)))), Value(wob_87928)), Value((num(y_87913) - (h4_87925 * 0.5))), q2_87930, Value(((num(y_87913) - h4_87925) + (wob_87928 * 0.5)))}; invoke(t219341, NM(329), SITE(137336), t219342, uint32_t(4)); }); });
}
} }
(void)({ const Value t219343 = x_87909; invoke(t219343, NM(145), SITE(137337), nullptr, uint32_t(0)); });
}
} else {
{
double rows3_87931 = 6.0; double cw_87932 = ((num(X12_87922) - num(X02_87921)) / rows3_87931); double th_87933 = (0.205 * num(k_87912)); double bulge_87934 = (1.0 + ((0.25 * squeeze2_87919) / (deep4_87917 * most_87918))); Value ink_87935 = ({ const Value t219344 = get(self, NM(3294), SITE(137338)); truthy(t219344) ? t219344 : G.EDGE4_4021; }); Value PAINT3_87936 = listed({({ const Value t219345[] = {TX(13303)}; call(Tn_87923, undefined, t219345, uint32_t(1)); }), ({ const Value t219346[] = {TX(3654)}; call(Tn_87923, undefined, t219346, uint32_t(1)); })}); Value BLACK22_87937 = listed({({ const Value t219347[] = {TX(211)}; call(Tn_87923, undefined, t219347, uint32_t(1)); }), ({ const Value t219348[] = {TX(2537)}; call(Tn_87923, undefined, t219348, uint32_t(1)); }), ({ const Value t219349[] = {TX(5639)}; call(Tn_87923, undefined, t219349, uint32_t(1)); })});

(void)({ const Value t219350 = ink_87935; set(x_87909, NM(140), t219350, SITE(137339)); t219350; });
(void)({ const double t219351 = (less(k_87912, Value(17.0), 1) ? 0.9 : 0.6); set(x_87909, NM(144), Value(t219351), SITE(137340)); t219351; });
{ double r_87943 = 0.0;
for (; (r_87943 < rows3_87931); (r_87943 = (r_87943 + 1.0))) {
{ double n3_87944 = 0.0;
for (; (n3_87944 < 5.0); (n3_87944 = (n3_87944 + 1.0))) {
{
if (truthy(({ double t219354 = r_87943; f15111(t219354, n3_87944, c2_87914); }))) {
continue;
}
double s2_87945 = (truthy(c2_87914) ? (((std::sin(({ double t219355 = (r_87943 * 2.1); (t219355 + (n3_87944 * 1.7)); })) * 0.05) * squeeze2_87919) * num(k_87912)) : 0.0); Value a2_87946 = add(add(add(X02_87921, Value((r_87943 * cw_87932))), Value(s2_87945)), Value(0.5)); double b_87947 = (num(y_87913) - (((n3_87944 + 1.0) * th_87933) * bulge_87934)); double w_87948 = Jmax(2.0, (cw_87932 - 1.0)); double h4_87949 = Jmax(1.0, (th_87933 * bulge_87934));
if ((less(a2_87946, get(v_87910, NM(30), SITE(137341)), 1) || less(add(a2_87946, Value(w_87948)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t219357 = (truthy(r_87943) ? element(BLACK22_87937, Jmod(({ double t219356 = (r_87943 * 5.0); (t219356 + (n3_87944 * 7.0)); }), 3.0)) : element(PAINT3_87936, double(i32(n3_87944) & i32(1.0)))); set(x_87909, NM(49), t219357, SITE(137342)); t219357; });
(void)({ const Value t219358 = x_87909; invoke(t219358, NM(141), SITE(137343), nullptr, uint32_t(0)); });
if (less(k_87912, Value(12.0), 1)) {
(void)({ const Value t219359 = x_87909; ({ const Value t219360[] = {a2_87946, Value((b_87947 + 0.4)), Value(w_87948), Value((h4_87949 - 0.6)), Value((h4_87949 * 0.42))}; invoke(t219359, NM(1486), SITE(137344), t219360, uint32_t(5)); }); });
} else {
(void)({ const Value t219361 = x_87909; ({ const Value t219362[] = {a2_87946, Value(b_87947), Value(w_87948), Value((h4_87949 - 0.5))}; invoke(t219361, NM(235), SITE(137345), t219362, uint32_t(4)); }); });
}
(void)({ const Value t219363 = x_87909; invoke(t219363, NM(143), SITE(137346), nullptr, uint32_t(0)); });
(void)({ const Value t219364 = x_87909; invoke(t219364, NM(145), SITE(137347), nullptr, uint32_t(0)); });
if (less(k_87912, Value(17.0), 1)) {
{
(void)({ const Value t219365 = (truthy(r_87943) ? TX(13304) : TX(13305)); set(x_87909, NM(49), t219365, SITE(137348)); t219365; });
(void)({ const Value t219366 = x_87909; ({ const Value t219367[] = {add(a2_87946, Value((h4_87949 * 0.4))), Value((b_87947 + (h4_87949 * 0.18))), Value((w_87948 - (h4_87949 * 0.8))), Value(Jmax(0.7, (h4_87949 * 0.12)))}; invoke(t219366, NM(243), SITE(137349), t219367, uint32_t(4)); }); });
(void)({ const Value t219368 = (truthy(r_87943) ? TX(6488) : TX(3876)); set(x_87909, NM(140), t219368, SITE(137350)); t219368; });
(void)({ const Value t219369 = x_87909; invoke(t219369, NM(141), SITE(137351), nullptr, uint32_t(0)); });
{ double q2_87950 = 1.0;
for (; (q2_87950 < 7.0); (q2_87950 = (q2_87950 + 1.0))) {
{
Value u_87951 = add(a2_87946, Value(((w_87948 * q2_87950) / 7.0)));
(void)({ const Value t219371 = x_87909; ({ const Value t219372[] = {u_87951, Value((b_87947 + (h4_87949 * 0.3)))}; invoke(t219371, NM(148), SITE(137352), t219372, uint32_t(2)); }); });
(void)({ const Value t219373 = x_87909; ({ const Value t219374[] = {add(u_87951, Value((((truthy(double(i32(q2_87950) & i32(1.0))) ? 1.0 : (-1.0)) * h4_87949) * 0.12))), Value((b_87947 + (h4_87949 * 0.72)))}; invoke(t219373, NM(147), SITE(137353), t219374, uint32_t(2)); }); });
}
} }
(void)({ const Value t219375 = x_87909; invoke(t219375, NM(145), SITE(137354), nullptr, uint32_t(0)); });
(void)({ const Value t219376 = ink_87935; set(x_87909, NM(140), t219376, SITE(137355)); t219376; });
}
}
}
} }
} }
double bend3_87939 = (truthy(c2_87914) ? (num(({ const Value t219377[] = {({ Value t219378 = get(c2_87914, NM(1776), SITE(137356)); add(t219378, Value((num(push_87916) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_3983, undefined, t219377, uint32_t(3)); })) * num(k_87912)) : 0.0);
(void)({ const Value t219380 = ({ const Value t219379 = TX(72); set(x_87909, NM(139), t219379, SITE(137357)); t219379; }); set(x_87909, NM(138), t219380, SITE(137358)); t219380; });
for (Walk t219381(listed({listed({ink_87935, Value(Jmax(3.0, (0.085 * num(k_87912))))}), listed({({ const Value t219383[] = {TX(3638)}; call(Tn_87923, undefined, t219383, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_87912))))})})); t219381.next();) { const Value t219382 = listOf(t219381.now()); Value col_87953 = element(t219382, 0.0); Value lw_87954 = element(t219382, 1.0);
{
(void)({ const Value t219384 = col_87953; set(x_87909, NM(140), t219384, SITE(137359)); t219384; });
(void)({ const Value t219385 = lw_87954; set(x_87909, NM(144), t219385, SITE(137360)); t219385; });
(void)({ const Value t219386 = x_87909; invoke(t219386, NM(141), SITE(137361), nullptr, uint32_t(0)); });
(void)({ const Value t219387 = x_87909; ({ const Value t219388[] = {Value((num(X02_87921) - (0.01 * num(k_87912)))), y_87913}; invoke(t219387, NM(148), SITE(137362), t219388, uint32_t(2)); }); });
(void)({ const Value t219389 = x_87909; ({ const Value t219390[] = {Value(f15112(4.0, X02_87921, k_87912, bend3_87939)), Value((num(y_87913) - (1.12 * num(k_87912))))}; invoke(t219389, NM(147), SITE(137363), t219390, uint32_t(2)); }); });
(void)({ const Value t219391 = x_87909; invoke(t219391, NM(145), SITE(137364), nullptr, uint32_t(0)); });
}
}
for (Walk t219392(listed({listed({ink_87935, Value(Jmax(3.0, (0.075 * num(k_87912))))}), listed({({ const Value t219394[] = {TX(13306)}; call(Tn_87923, undefined, t219394, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_87912))))})})); t219392.next();) { const Value t219393 = listOf(t219392.now()); Value col_87955 = element(t219393, 0.0); Value lw_87956 = element(t219393, 1.0);
{
(void)({ const Value t219395 = col_87955; set(x_87909, NM(140), t219395, SITE(137365)); t219395; });
(void)({ const Value t219396 = lw_87956; set(x_87909, NM(144), t219396, SITE(137366)); t219396; });
(void)({ const Value t219397 = x_87909; invoke(t219397, NM(141), SITE(137367), nullptr, uint32_t(0)); });
{ double i_87957 = 0.0;
for (; (i_87957 < 6.0); (void)(i_87957 = (i_87957 + 2.0))) {
{
double q2_87958 = ({ double t219399 = f15112(i_87957, X02_87921, k_87912, bend3_87939); (t219399 - (0.04 * num(k_87912))); }); double b_87959 = (num(y_87913) - (num(({ Value t219400 = G.RAILS_4051; element(t219400, i_87957); })) * num(k_87912))); double s2_87960 = (0.145 * num(k_87912));
(void)({ const Value t219401 = x_87909; ({ const Value t219402[] = {Value(q2_87958), Value((b_87959 + s2_87960))}; invoke(t219401, NM(148), SITE(137368), t219402, uint32_t(2)); }); });
(void)({ const Value t219403 = x_87909; ({ const Value t219404[] = {Value((q2_87958 - (0.075 * num(k_87912)))), Value((b_87959 + (s2_87960 * 0.55)))}; invoke(t219403, NM(147), SITE(137369), t219404, uint32_t(2)); }); });
(void)({ const Value t219405 = x_87909; ({ const Value t219406[] = {Value(q2_87958), Value(b_87959)}; invoke(t219405, NM(147), SITE(137370), t219406, uint32_t(2)); }); });
(void)({ const Value t219407 = x_87909; ({ const Value t219408[] = {Value((q2_87958 - (0.075 * num(k_87912)))), Value((b_87959 - (s2_87960 * 0.55)))}; invoke(t219407, NM(147), SITE(137371), t219408, uint32_t(2)); }); });
(void)({ const Value t219409 = x_87909; ({ const Value t219410[] = {Value(q2_87958), Value((b_87959 - s2_87960))}; invoke(t219409, NM(147), SITE(137372), t219410, uint32_t(2)); }); });
}
} }
(void)({ const Value t219411 = x_87909; invoke(t219411, NM(145), SITE(137373), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t219412 = TX(656); set(x_87909, NM(139), t219412, SITE(137374)); t219412; });
(void)({ const Value t219413 = ink_87935; set(x_87909, NM(140), t219413, SITE(137375)); t219413; });
(void)({ const double t219414 = 1.1; set(x_87909, NM(144), Value(t219414), SITE(137376)); t219414; });
(void)({ const Value t219416 = ({ const Value t219415[] = {TX(1544)}; call(Tn_87923, undefined, t219415, uint32_t(1)); }); set(x_87909, NM(49), t219416, SITE(137377)); t219416; });
(void)({ const Value t219417 = x_87909; invoke(t219417, NM(141), SITE(137378), nullptr, uint32_t(0)); });
(void)({ const Value t219418 = x_87909; ({ const Value t219419[] = {X12_87922, y_87913}; invoke(t219418, NM(148), SITE(137379), t219419, uint32_t(2)); }); });
(void)({ const Value t219420 = x_87909; ({ const Value t219421[] = {add(X12_87922, Value((0.08 * num(k_87912)))), Value((num(y_87913) - (1.05 * num(k_87912))))}; invoke(t219420, NM(147), SITE(137380), t219421, uint32_t(2)); }); });
(void)({ const Value t219422 = x_87909; ({ const Value t219423[] = {add(X12_87922, Value((0.52 * num(k_87912)))), Value((num(y_87913) - (1.05 * num(k_87912))))}; invoke(t219422, NM(147), SITE(137381), t219423, uint32_t(2)); }); });
(void)({ const Value t219424 = x_87909; ({ const Value t219425[] = {add(X12_87922, Value((0.6 * num(k_87912)))), y_87913}; invoke(t219424, NM(147), SITE(137382), t219425, uint32_t(2)); }); });
(void)({ const Value t219426 = x_87909; invoke(t219426, NM(146), SITE(137383), nullptr, uint32_t(0)); });
(void)({ const Value t219427 = x_87909; invoke(t219427, NM(143), SITE(137384), nullptr, uint32_t(0)); });
(void)({ const Value t219428 = x_87909; invoke(t219428, NM(145), SITE(137385), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t219429 = x_87909; invoke(t219429, NM(61), SITE(137386), nullptr, uint32_t(0)); });
return undefined;
}
// front 133609
Value w15150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88289 = c[0]; Value v_88290 = c[1]; 
if ((!truthy(get(self, NM(401), SITE(138264))) || !truthy(get(self, NM(2975), SITE(138265))))) {
return undefined;
}
Value k_88291 = get(v_88290, NM(117), SITE(138266)); Value y_88292 = get(v_88290, NM(33), SITE(138267)); Value K_88293 = get(self, NM(968), SITE(138268));
(void)({ const Value t220353 = x_88289; invoke(t220353, NM(54), SITE(138269), nullptr, uint32_t(0)); });
(void)({ const Value t220354 = TX(72); set(x_88289, NM(138), t220354, SITE(138270)); t220354; });
if (less(get(self, NM(1187), SITE(138271)), Value(0.02), 1)) {
(void)({ const Value t220355 = self; ({ const Value t220356[] = {x_88289, v_88290}; invoke(t220355, NM(3300), SITE(138272), t220356, uint32_t(2)); }); });
}
(void)({ const Value t220357 = self; ({ const Value t220358[] = {x_88289, v_88290, Value(1.0)}; invoke(t220357, NM(2775), SITE(138273), t220358, uint32_t(3)); }); });
{ double i_88294 = 0.0;
for (; ({ double t220360 = i_88294; less(Value(t220360), lengthOf(get(self, NM(111), SITE(138274)), SITE(138275)), 0); }); (i_88294 = (i_88294 + 1.0))) {
if (truthy(({ const Value t220365 = get(({ Value t220361 = get(self, NM(111), SITE(138276)); element(t220361, i_88294); }), NM(2443), SITE(138277)); !truthy(t220365) ? t220365 : ({ const Value t220362 = self; ({ const Value t220363[] = {({ Value t220364 = get(self, NM(111), SITE(138278)); element(t220364, i_88294); })}; invoke(t220362, NM(3301), SITE(138279), t220363, uint32_t(1)); }); }); }))) {
(void)({ const Value t220366 = self; ({ const Value t220367[] = {x_88289, v_88290, ({ Value t220368 = get(self, NM(111), SITE(138280)); element(t220368, i_88294); })}; invoke(t220366, NM(831), SITE(138281), t220367, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t220369 = less(get(self, NM(3242), SITE(138282)), Value(0.02), 1); !t220369 ? Value(t220369) : get(self, NM(830), SITE(138283)); }))) {
(void)({ const Value t220370 = self; ({ const Value t220371[] = {x_88289, ({ const Value t220372 = v_88290; ({ const Value t220373[] = {get(self, NM(304), SITE(138284))}; invoke(t220372, NM(90), SITE(138285), t220373, uint32_t(1)); }); }), y_88292, k_88291}; invoke(t220370, NM(3302), SITE(138286), t220371, uint32_t(4)); }); });
}
{ double i_88295 = 0.0;
for (; ({ double t220375 = i_88295; less(Value(t220375), lengthOf(get(self, NM(111), SITE(138287)), SITE(138288)), 0); }); (i_88295 = (i_88295 + 1.0))) {
if (truthy(({ const Value t220380 = get(({ Value t220376 = get(self, NM(111), SITE(138289)); element(t220376, i_88295); }), NM(2443), SITE(138290)); !truthy(t220380) ? t220380 : Value(!truthy(({ const Value t220377 = self; ({ const Value t220378[] = {({ Value t220379 = get(self, NM(111), SITE(138291)); element(t220379, i_88295); })}; invoke(t220377, NM(3301), SITE(138292), t220378, uint32_t(1)); }); }))); }))) {
(void)({ const Value t220381 = self; ({ const Value t220382[] = {x_88289, v_88290, ({ Value t220383 = get(self, NM(111), SITE(138293)); element(t220383, i_88295); })}; invoke(t220381, NM(831), SITE(138294), t220382, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t220384 = get(self, NM(2139), SITE(138295)); !truthy(t220384) ? t220384 : get(self, NM(1388), SITE(138296)); }))) {
{
const Value t220385 = listOf(get(self, NM(1388), SITE(138297))); Value a2_88296 = element(t220385, 0.0); Value b_88297 = element(t220385, 1.0); Value c2_88298 = element(t220385, 2.0); Value d_88299 = element(t220385, 3.0); Value X_88300 = ({ const Value t220386 = v_88290; ({ const Value t220387[] = {a2_88296}; invoke(t220386, NM(90), SITE(138298), t220387, uint32_t(1)); }); }); double Y_88301 = (num(y_88292) - (num(b_88297) * num(k_88291))); Value U2_88302 = ({ const Value t220388 = v_88290; ({ const Value t220389[] = {c2_88298}; invoke(t220388, NM(90), SITE(138299), t220389, uint32_t(1)); }); }); double W8_88303 = (num(y_88292) - (num(d_88299) * num(k_88291))); double w_88304 = (0.2 * num(k_88291)); Value G15_88305 = ({ const Value t220390 = x_88289; ({ const Value t220391[] = {X_88300, Value(Y_88301), U2_88302, Value(W8_88303)}; invoke(t220390, NM(233), SITE(138300), t220391, uint32_t(4)); }); });
(void)({ const Value t220392 = G15_88305; ({ const Value t220393[] = {Value(0.0), TX(13328)}; invoke(t220392, NM(234), SITE(138301), t220393, uint32_t(2)); }); });
(void)({ const Value t220394 = G15_88305; ({ const Value t220395[] = {Value(1.0), TX(13329)}; invoke(t220394, NM(234), SITE(138302), t220395, uint32_t(2)); }); });
(void)({ const Value t220396 = G15_88305; set(x_88289, NM(49), t220396, SITE(138303)); t220396; });
(void)({ const Value t220397 = x_88289; invoke(t220397, NM(141), SITE(138304), nullptr, uint32_t(0)); });
(void)({ const Value t220398 = x_88289; ({ const Value t220399[] = {X_88300, Value((Y_88301 - (0.02 * num(k_88291))))}; invoke(t220398, NM(148), SITE(138305), t220399, uint32_t(2)); }); });
(void)({ const Value t220400 = x_88289; ({ const Value t220401[] = {U2_88302, Value((W8_88303 - w_88304))}; invoke(t220400, NM(147), SITE(138306), t220401, uint32_t(2)); }); });
(void)({ const Value t220402 = x_88289; ({ const Value t220403[] = {U2_88302, Value((W8_88303 + w_88304))}; invoke(t220402, NM(147), SITE(138307), t220403, uint32_t(2)); }); });
(void)({ const Value t220404 = x_88289; ({ const Value t220405[] = {X_88300, Value((Y_88301 + (0.02 * num(k_88291))))}; invoke(t220404, NM(147), SITE(138308), t220405, uint32_t(2)); }); });
(void)({ const Value t220406 = x_88289; invoke(t220406, NM(146), SITE(138309), nullptr, uint32_t(0)); });
(void)({ const Value t220407 = x_88289; invoke(t220407, NM(143), SITE(138310), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t220408 = self; ({ const Value t220409[] = {x_88289, v_88290}; invoke(t220408, NM(185), SITE(138311), t220409, uint32_t(2)); }); });
(void)({ const Value t220410 = self; ({ const Value t220411[] = {x_88289, v_88290}; invoke(t220410, NM(3153), SITE(138312), t220411, uint32_t(2)); }); });
(void)({ const Value t220412 = x_88289; invoke(t220412, NM(61), SITE(138313), nullptr, uint32_t(0)); });
return undefined;
}
// function 133677
Value w15153(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_88336 = c[0]; Value j_88337 = c[1]; 
Value own8_88338 = (truthy(({ const Value t220496 = get(self, NM(13), SITE(138363)); !truthy(t220496) ? t220496 : Value((equal(j_88337, Value(0.0)) || equal(j_88337, Value(5.0)))); })) ? get(self, NM(13), SITE(138362)) : element(m3_88336, 0.0)); Value t_88339 = (truthy(get(self, NM(256), SITE(138365))) ? ({ const Value t220497 = self; ({ const Value t220498[] = {own8_88338}; invoke(t220497, NM(256), SITE(138364), t220498, uint32_t(1)); }); }) : own8_88338);
return ((equal(element(t_88339, 0.0), TX(1331)) && less(lengthOf(t_88339, SITE(138368)), Value(6.0), 1)) ? add(TX(1331), ({ const Value t220501 = ({ const Value t220499 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t220500[] = {Value(function(w15154, "", 1, {t_88339}, 2))}; invoke(t220499, NM(41), SITE(138366), t220500, uint32_t(1)); }); }); ({ const Value t220502[] = {TX(26)}; invoke(t220501, NM(42), SITE(138367), t220502, uint32_t(1)); }); })) : own8_88338);
}
// speed 133876
Value w15173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_88413 = get(self, NM(200), SITE(138625));
return Value((truthy(m3_88413) ? ({ Value t220732 = get(m3_88413, NM(2400), SITE(138626)); Jhypot(num(t220732), num(get(m3_88413, NM(3306), SITE(138627)))); }) : 0.0));
}
// down 134526
Value w15217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2188), SITE(139413)))) {
{
(void)({ const Value t221632 = get(self, NM(2188), SITE(139414)); invoke(t221632, NM(2272), SITE(139415), nullptr, uint32_t(0)); });
(void)({ const Value t221633 = null; set(self, NM(2188), t221633, SITE(139416)); t221633; });
}
}
if (truthy(get(self, NM(459), SITE(139417)))) {
{
(void)({ const Value t221634 = TX(26); set(get(get(self, NM(459), SITE(139418)), NM(46), SITE(139419)), NM(3323), t221634, SITE(139420)); t221634; });
(void)({ const Value t221635 = null; set(self, NM(459), t221635, SITE(139421)); t221635; });
}
}
return undefined;
}
// X 134699
Value w15243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_88949 = c[0]; 
return Value(({ double t221969 = (num(m3_88949) - num(get(self, NM(783), SITE(139778)))); (t221969 * num(get(get(self, NM(296), SITE(139779)), NM(117), SITE(139780)))); }));
}
// function 135341
Value w15323(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_89211 = c.fn->held_()[0];  Value e_89212 = c[0]; 
Value b_89213 = ({ const Value t222867 = get(e_89212, NM(3357), SITE(140690)); ({ const Value t222868[] = {TX(13390)}; invoke(t222867, NM(3358), SITE(140691), t222868, uint32_t(1)); }); });
if (truthy(({ Value t222870; t222870 = get(({ const Value t222871 = b_89213; if (t222871.none()) goto L222869; get(t222871, NM(2256), SITE(140692)); }), NM(21), SITE(140693)); L222869: t222870; }))) {
{
(void)({ const Value t222872 = get(app_89211, NM(1497), SITE(140694)); ({ const Value t222873[] = {TX(13391), get(get(b_89213, NM(2256), SITE(140695)), NM(21), SITE(140696))}; invoke(t222872, NM(162), SITE(140697), t222873, uint32_t(2)); }); });
(void)({ const Value t222874 = self; ({ const Value t222875[] = {get(self, NM(92), SITE(140698))}; invoke(t222874, NM(350), SITE(140699), t222875, uint32_t(1)); }); });
}
} else {
if (truthy(b_89213)) {
{
(void)({ const Value t222876 = app_89211; ({ const Value t222877[] = {Value(num(get(get(b_89213, NM(2256), SITE(140700)), NM(92), SITE(140701))))}; invoke(t222876, NM(899), SITE(140702), t222877, uint32_t(1)); }); });
(void)({ const Value t222878 = self; ({ const Value t222879[] = {Value(num(get(get(b_89213, NM(2256), SITE(140703)), NM(92), SITE(140704))))}; invoke(t222878, NM(350), SITE(140705), t222879, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 136595
Value w15458(const Call& c) { (void)c;      
return null;
}
// function 136883
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value e_89740 = c[0]; 
return Value((({ double t225057 = ({ Value t225054 = ({ const Value t225051[] = {e_89740, TX(2006), TX(13550)}; call(G.at11_4146, undefined, t225051, uint32_t(3)); }); (num(t225054) * num(({ Value t225053 = ({ Value t225052 = get(e_89740, NM(300), SITE(142815)); add(t225052, get(e_89740, NM(3473), SITE(142816))); }); add(t225053, get(e_89740, NM(3472), SITE(142817))); }))); }); (t225057 * num(({ const Value t225055 = e_89740; ({ const Value t225056[] = {Value(78.0), Value(172.0)}; invoke(t225055, NM(374), SITE(142818), t225056, uint32_t(2)); }); }))); }) * 0.5));
}
// function 136887
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value e_89744 = c[0]; 
return Value((({ double t225095 = ({ Value t225092 = ({ const Value t225090[] = {e_89744, TX(13551), TX(13548)}; call(G.at11_4146, undefined, t225090, uint32_t(3)); }); (num(t225092) * num(({ Value t225091 = get(e_89744, NM(3473), SITE(142835)); add(t225091, get(e_89744, NM(300), SITE(142836))); }))); }); (t225095 * num(({ const Value t225093 = e_89744; ({ const Value t225094[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t225093, NM(374), SITE(142837), t225094, uint32_t(3)); }); }))); }) * 1.2));
}
// function 136894
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value e_89751 = c[0]; 
return Value((({ double t225161 = ({ Value t225158 = ({ const Value t225156[] = {e_89751, TX(6111), TX(13004), TX(6114)}; call(G.at11_4146, undefined, t225156, uint32_t(4)); }); (num(t225158) * num(({ Value t225157 = get(e_89751, NM(300), SITE(142864)); add(t225157, Value((0.8 * num(get(e_89751, NM(3473), SITE(142865)))))); }))); }); (t225161 * num(add(Value(0.25), ({ const Value t225159 = e_89751; ({ const Value t225160[] = {Value(35.0), Value(130.0)}; invoke(t225159, NM(374), SITE(142866), t225160, uint32_t(2)); }); })))); }) * 0.7));
}
// function 136912
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value e_89768 = c[0]; 
return Value((({ Value t225293 = ({ const Value t225290[] = {e_89768, TX(1893), TX(1892), TX(800)}; call(G.at11_4146, undefined, t225290, uint32_t(4)); }); (num(t225293) * num(({ const Value t225291 = e_89768; ({ const Value t225292[] = {Value(0.0), Value(5.0)}; invoke(t225291, NM(357), SITE(142934), t225292, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136932
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value e_89786 = c[0]; 
return Value((({ double t225419 = ({ Value t225416 = ({ const Value t225412[] = {e_89786, TX(13568), TX(13566)}; call(G.at11_4146, undefined, t225412, uint32_t(3)); }); (num(t225416) * num(({ Value t225415 = ({ Value t225414 = ({ Value t225413 = get(e_89786, NM(3472), SITE(142991)); add(t225413, get(e_89786, NM(3473), SITE(142992))); }); add(t225414, Value((0.15 * num(get(e_89786, NM(231), SITE(142993)))))); }); add(t225415, Value((0.1 * num(get(e_89786, NM(300), SITE(142994)))))); }))); }); (t225419 * num(({ const Value t225417 = e_89786; ({ const Value t225418[] = {Value(40.0), Value(215.0)}; invoke(t225417, NM(374), SITE(142995), t225418, uint32_t(2)); }); }))); }) * 0.6));
}
// function 136936
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value e_89790 = c[0]; 
return Value((({ Value t225446 = ({ Value t225443 = ({ const Value t225440 = e_89790; ({ const Value t225441[] = {TX(13564)}; invoke(t225440, NM(6), SITE(143003), t225441, uint32_t(1)); }); }); add(t225443, ({ const Value t225442[] = {e_89790, TX(13565)}; call(G.at11_4146, undefined, t225442, uint32_t(2)); })); }); (num(t225446) * num(({ Value t225445 = ({ Value t225444 = get(e_89790, NM(231), SITE(143004)); add(t225444, get(e_89790, NM(3473), SITE(143005))); }); add(t225445, Value((0.2 * num(get(e_89790, NM(300), SITE(143006)))))); }))); }) * 0.7));
}
// function 136986
Value w15603(const Call& c) { Globals& G = *now_; (void)c;     Value e_89836 = c[0]; 
return Value(({ double t225728 = ({ double t225726 = ({ Value t225723 = ({ const Value t225720 = e_89836; ({ const Value t225721[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t225720, NM(374), SITE(143143), t225721, uint32_t(3)); }); }); (num(t225723) * num(({ Value t225722 = get(e_89836, NM(300), SITE(143144)); add(t225722, Value((0.5 * num(get(e_89836, NM(3473), SITE(143145)))))); }))); }); (t225726 * num(({ const Value t225724 = e_89836; ({ const Value t225725[] = {TX(3111), TX(192), TX(175)}; invoke(t225724, NM(6), SITE(143146), t225725, uint32_t(3)); }); }))); }); (t225728 * num(({ const Value t225727[] = {get(e_89836, NM(84), SITE(143147)), Value(11.0), Value(16.0)}; call(G.up3_4144, undefined, t225727, uint32_t(3)); }))); }));
}
// function 137094
Value w15697(const Call& c) { (void)c;     Value e_89933 = c[0]; 
return Value(1.0);
}
// function 137268
Value w15816(const Call& c) { (void)c;     Value e_90057 = c[0]; 
return Value((({ double t227100 = ({ Value t227098 = ({ const Value t227096 = e_90057; ({ const Value t227097[] = {TX(40)}; invoke(t227096, NM(6), SITE(143828), t227097, uint32_t(1)); }); }); (num(t227098) * double(!equal(get(e_90057, NM(355), SITE(143829)), TX(13587)))); }); (t227100 * num(({ Value t227099 = get(e_90057, NM(231), SITE(143830)); add(t227099, get(e_90057, NM(3473), SITE(143831))); }))); }) * 0.7));
}
// worth 137497
Value w15879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90167 = c[0]; 
Value V3_90168 = element(G.VOX_4172, v_90167); Value e_90169 = get(self, NM(599), SITE(144289)); Value m3_90170 = element(V3_90168, 7.0);
if ((!truthy(({ const Value t227735 = element(V3_90168, 0.0); ({ const Value t227736[] = {get(e_90169, NM(63), SITE(144290))}; invoke(t227735, NM(249), SITE(144291), t227736, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t227737 = self; ({ const Value t227738[] = {v_90167}; invoke(t227737, NM(3496), SITE(144292), t227738, uint32_t(1)); }); }), SITE(144293))))) {
return Value(0.0);
}
Value w_90171 = ({ const Value t227739 = V3_90168; const Value t227740 = element(t227739, Value(6.0)); ({ const Value t227741[] = {e_90169}; call(t227740, t227739, t227741, uint32_t(1)); }); });
if (!less(w_90171, Value(0.015), 1)) {
return Value(0.0);
}
Value wet6_90172 = ({ const Value t227742[] = {Value((num(get(e_90169, NM(83), SITE(144294))) * 2.2))}; call(G.lim4_4165, undefined, t227742, uint32_t(1)); });
(void)(w_90171 = Value(({ Value t227744 = w_90171; (num(t227744) * (1.0 - (num(wet6_90172) * (1.0 - num(({ const Value t227743 = get(m3_90170, NM(83), SITE(144295)); !t227743.none() ? t227743 : Value(1.0); })))))); })));
if (less(get(e_90169, NM(209), SITE(144296)), Value(0.2), 1)) {
(void)(w_90171 = Value((num(w_90171) * 0.35)));
}
if (truthy(({ const Value t227745 = get(e_90169, NM(3486), SITE(144297)); !truthy(t227745) ? t227745 : Value(equal(get(m3_90170, NM(3497), SITE(144298)), Value(1.0))); }))) {
(void)(w_90171 = Value((num(w_90171) * 0.35)));
}
(void)(w_90171 = Value(({ Value t227748 = w_90171; (num(t227748) * (1.0 - ({ Value t227747 = ({ const Value t227746[] = {Value(((num(get(e_90169, NM(245), SITE(144299))) - 7.0) / 6.0))}; call(G.lim4_4165, undefined, t227746, uint32_t(1)); }); (num(t227747) * (truthy(get(m3_90170, NM(3497), SITE(144300))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_90171)));
}
// takes 138025
Value w15940(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_90429 = c[0]; 
return ({ const Value t228645 = self; ({ const Value t228646[] = {k_90429}; invoke(t228645, NM(3496), SITE(145181), t228646, uint32_t(1)); }); });
}
// tune 138354
Value w15978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_90575 = c[0]; 
bool close3_90576 = less(get(self, NM(183), SITE(145698)), Value(0.02), 1); Value soon2_90577 = ({ const bool t229227 = close3_90576; t229227 ? Value(t229227) : ({ const Value t229225 = listed({TX(199), TX(198), TX(2592), TX(3), TX(197), TX(646), TX(647), TX(648)}); ({ const Value t229226[] = {state4_90575}; invoke(t229225, NM(249), SITE(145699), t229226, uint32_t(1)); }); }); }); Value m3_90578 = get(self, NM(919), SITE(145700));
if (less(get(self, NM(2223), SITE(145701)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t229231 = ({ const bool t229228 = !truthy(m3_90578); !t229228 ? Value(t229228) : soon2_90577; }); !truthy(t229231) ? t229231 : Value(({ Value t229230 = get(self, NM(104), SITE(145702)); less(t229230, ({ const Value t229229 = get(self, NM(3532), SITE(145703)); !t229229.none() ? t229229 : Value((-1.0)); }), 1); })); }))) {
{
Value k_90579 = ({ const Value t229232 = self; invoke(t229232, NM(899), SITE(145704), nullptr, uint32_t(0)); });
if (!truthy(k_90579)) {
return undefined;
}
Value l_90580 = ({ const Value t229233 = get(element(get(self, NM(3517), SITE(145705)), k_90579), NM(410), SITE(145706)); truthy(t229233) ? t229233 : listed({Value(0.0)}); });
(void)({ const Value t229236 = made(SHAPE(2198), {k_90579, (truthy(get(self, NM(1309), SITE(145709))) ? Value(0.0) : element(l_90580, double(i32(({ Value t229235 = ({ const Value t229234 = self; invoke(t229234, NM(1250), SITE(145707), nullptr, uint32_t(0)); }); (num(t229235) * num(lengthOf(l_90580, SITE(145708)))); })) | i32(0.0)))), Value(true)}); set(self, NM(919), t229236, SITE(145710)); t229236; });
(void)({ const bool t229237 = false; set(self, NM(1309), Value(t229237), SITE(145711)); t229237; });
if (truthy(({ const Value t229238 = self; invoke(t229238, NM(3438), SITE(145712), nullptr, uint32_t(0)); }))) {
(void)({ const Value t229239 = self; ({ const Value t229240[] = {add(TX(13663), k_90579)}; invoke(t229239, NM(1189), SITE(145713), t229240, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t229241 = m3_90578; !truthy(t229241) ? t229241 : Value(close3_90576); }))) {
{
(void)({ const Value t229242 = null; set(self, NM(908), t229242, SITE(145714)); t229242; });
if (truthy(get(m3_90578, NM(835), SITE(145715)))) {
{
if (truthy(({ const Value t229244 = get(self, NM(167), SITE(145716)); !truthy(t229244) ? t229244 : Value(!truthy(({ const Value t229243 = self; invoke(t229243, NM(768), SITE(145717), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t229245 = false; set(m3_90578, NM(835), Value(t229245), SITE(145718)); t229245; });
(void)({ const Value t229246 = get(self, NM(104), SITE(145719)); set(m3_90578, NM(80), t229246, SITE(145720)); t229246; });
(void)({ const double t229250 = ({ Value t229249 = ({ Value t229248 = get(self, NM(104), SITE(145721)); add(t229248, get(({ Value t229247 = get(self, NM(3517), SITE(145722)); element(t229247, get(m3_90578, NM(117), SITE(145723))); }), NM(64), SITE(145724))); }); (num(t229249) - num(get(m3_90578, NM(6), SITE(145725)))); }); set(m3_90578, NM(484), Value(t229250), SITE(145726)); t229250; });
(void)({ Value t229252; t229252 = ({ const Value t229253 = self; const Value t229254 = get(t229253, NM(1839), SITE(145727)); if (t229254.none()) goto L229251; ({ const Value t229255[] = {made(SHAPE(2199), {get(self, NM(104), SITE(145728)), get(m3_90578, NM(117), SITE(145729)), get(m3_90578, NM(6), SITE(145730))})}; call(t229254, t229253, t229255, uint32_t(1)); }); }); L229251: t229252; });
(void)({ const Value t229256 = self; ({ const Value t229257[] = {m3_90578}; invoke(t229256, NM(895), SITE(145731), t229257, uint32_t(1)); }); });
}
} else {
if (({ Value t229258 = get(self, NM(104), SITE(145732)); less(t229258, add(get(m3_90578, NM(484), SITE(145733)), Value(1.4)), 1); })) {
{
(void)({ const Value t229259 = null; set(self, NM(919), t229259, SITE(145734)); t229259; });
(void)({ const bool t229260 = true; set(self, NM(1309), Value(t229260), SITE(145735)); t229260; });
}
}
}
}
} else {
if (truthy(({ const Value t229262 = ({ const Value t229261 = m3_90578; !truthy(t229261) ? t229261 : Value(!close3_90576); }); !truthy(t229262) ? t229262 : Value(!truthy(get(m3_90578, NM(835), SITE(145736)))); }))) {
{
(void)({ const Value t229264 = self; Value t229263 = get(t229264, NM(908), SITE(145737)); if (t229263.none()) { t229263 = get(self, NM(104), SITE(145739)); set(t229264, NM(908), t229263, SITE(145738)); } t229263; });
if ((({ Value t229265 = get(self, NM(104), SITE(145740)); (num(t229265) - num(get(self, NM(908), SITE(145741)))); }) > 2.5)) {
{
(void)({ const Value t229266 = self; ({ const Value t229267[] = {Value(0.5)}; invoke(t229266, NM(3522), SITE(145742), t229267, uint32_t(1)); }); });
(void)({ const Value t229268 = null; set(self, NM(908), t229268, SITE(145743)); t229268; });
}
}
}
}
}
}
return undefined;
}
// grade 140937
Value w16240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t232770 = (num(({ const Value t232764 = ({ const Value t232762 = global(NM(2), SITE(148884)); ({ const Value t232763[] = {G.GROUNDS_4232}; invoke(t232762, NM(1277), SITE(148885), t232763, uint32_t(1)); }); }); ({ const Value t232765[] = {get(self, NM(342), SITE(148886))}; invoke(t232764, NM(334), SITE(148887), t232765, uint32_t(1)); }); })) * 10000.0); (t232770 + (truthy(get(self, NM(326), SITE(148891))) ? 0.0 : ({ double t232769 = (1.0 + Jround((num(({ const Value t232766 = self; ({ const Value t232767[] = {Value(12.0)}; invoke(t232766, NM(14), SITE(148888), t232767, uint32_t(1)); }); })) * 12.0))); (t232769 + (100.0 * Jround((num(({ const Value t232768 = get(get(self, NM(102), SITE(148889)), NM(245), SITE(148890)); truthy(t232768) ? t232768 : Value(0.0); })) / 3.0)))); }))); }));
}
// function 141378
Value w16307(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92099 = c.fn->held_()[0];  Value q2_92132 = c[0]; 
return Value(({ double t233648 = std::fabs((num(s2_92099) - num(get(q2_92132, NM(64), SITE(149734))))); less(Value(t233648), add(get(G.STOP_553, NM(80), SITE(149735)), Value(5.0)), 2); }));
}
// clear 141555
Value w16316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t233713 = ({ const bool t233712 = ({ const bool t233711 = ({ const bool t233710 = false; set(self, NM(2651), Value(t233710), SITE(149783)); t233710; }); set(self, NM(1426), Value(t233711), SITE(149784)); t233711; }); set(self, NM(1696), Value(t233712), SITE(149785)); t233712; }); set(self, NM(81), Value(t233713), SITE(149786)); t233713; });
(void)({ const double t233714 = 0.0; set(self, NM(76), Value(t233714), SITE(149787)); t233714; });
(void)({ const double t233715 = 0.0; set(self, NM(201), Value(t233715), SITE(149788)); t233715; });
(void)({ const Value t233716 = null; set(self, NM(1181), t233716, SITE(149789)); t233716; });
(void)({ const double t233717 = 0.0; set(self, NM(2414), Value(t233717), SITE(149790)); t233717; });
(void)({ const double t233718 = 0.05; set(self, NM(117), Value(t233718), SITE(149791)); t233718; });
(void)({ const double t233719 = 0.5; set(self, NM(3590), Value(t233719), SITE(149792)); t233719; });
(void)({ const double t233720 = 0.0; set(self, NM(835), Value(t233720), SITE(149793)); t233720; });
(void)({ const double t233721 = 0.0; set(self, NM(104), Value(t233721), SITE(149794)); t233721; });
(void)({ const Value t233722 = null; set(self, NM(3591), t233722, SITE(149795)); t233722; });
(void)({ const bool t233724 = ({ const bool t233723 = false; set(self, NM(3592), Value(t233723), SITE(149796)); t233723; }); set(self, NM(1362), Value(t233724), SITE(149797)); t233724; });
(void)({ const double t233725 = 0.0; set(self, NM(1621), Value(t233725), SITE(149798)); t233725; });
return undefined;
}
// steer 142075
Value w16360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_92321 = c[0]; 
if (truthy(get(self, NM(2299), SITE(150470)))) {
(void)(side7_92321 = Value((-num(side7_92321))));
}
if (truthy(({ const bool t234325 = !truthy(get(self, NM(101), SITE(150471))); t234325 ? Value(t234325) : get(self, NM(2651), SITE(150472)); }))) {
return Value(false);
}
Value T4_92322 = get(({ const Value t234326[] = {get(self, NM(101), SITE(150473))}; call(G.liveOf_1580, undefined, t234326, uint32_t(1)); }), NM(560), SITE(150474)); Value H6_92323 = get(T4_92322, NM(527), SITE(150475)); Value D9_92324 = get(self, NM(862), SITE(150476)); Value hand5_92325 = ({ const Value t234329 = get(H6_92323, NM(81), SITE(150477)); !truthy(t234329) ? t234329 : ({ const Value t234328 = ({ const Value t234327 = get(self, NM(2268), SITE(150478)); !truthy(t234327) ? t234327 : get(self, NM(1453), SITE(150479)); }); truthy(t234328) ? t234328 : get(T4_92322, NM(1696), SITE(150480)); }); }); Value over21_92326 = (truthy(hand5_92325) ? Value(less(get(H6_92323, NM(498), SITE(150481)), Value(0.5), 1)) : ({ const Value t234330 = self; invoke(t234330, NM(1259), SITE(150482), nullptr, uint32_t(0)); }));
Value q2_92327 = ({ const Value t234331[] = {D9_92324, side7_92321, over21_92326, hand5_92325}; call(G.wish_4258, undefined, t234331, uint32_t(4)); });
if (!equal(q2_92327, null)) {
{
if (truthy(q2_92327)) {
(void)({ const bool t234332 = true; set(self, NM(2276), Value(t234332), SITE(150483)); t234332; });
}
return q2_92327;
}
}
return ({ const Value t234333 = T4_92322; ({ const Value t234334[] = {side7_92321}; invoke(t234333, NM(497), SITE(150484), t234334, uint32_t(1)); }); });
}
// need3 142561
Value f16414(Value L2_92591, Value x_92478) { 
return ({ const Value t235218 = L2_92591; ({ const Value t235219[] = {Value(function(w16415, "", 2, {x_92478}, 2)), Value((-11.0))}; invoke(t235218, NM(478), SITE(151618), t235219, uint32_t(2)); }); });
}
// crooked 142688
double f16426(Value v_92623) { Globals& G = *now_; 
return ({ double t235308 = (-G.SLANT_4295); Jmax(t235308, Jmin(G.SLANT_4295, num(v_92623))); });
}
// clamp28 143108
Value w16474(const Call& c) { (void)c;     Value x_92763 = c[0]; Value t235789 = c[1]; if (t235789.undef()) t235789 = Value(0.0); Value a2_92764 = t235789; Value t235790 = c[2]; if (t235790.undef()) t235790 = Value(1.0); Value b_92765 = t235790; 
return (less(x_92763, a2_92764, 0) ? a2_92764 : (less(x_92763, b_92765, 1) ? b_92765 : x_92763));
}
// spare3 144287
Value w16594(const Call& c) { (void)c;     Value car3_93018 = c[0]; 
return Value((less(({ const Value t236280 = get(car3_93018, NM(1900), SITE(152443)); truthy(t236280) ? t236280 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t236279 = get(car3_93018, NM(1900), SITE(152442)); truthy(t236279) ? t236279 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// advert 144290
Value w16597(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93021 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t236284[] = {car3_93021}; call(G.told2_4452, undefined, t236284, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t236285[] = {car3_93021}; call(G.told2_4452, undefined, t236285, uint32_t(1)); })))))});
}
// win 144614
Value w16623(const Call& c) { (void)c;      
return made(SHAPE(2309), {TX(1393), Value(1.0), TX(13913)});
}
// function 145034
Value w16748(const Call& c) { (void)c;     Value x_93239 = c[0]; 
return get(x_93239, NM(1821), SITE(152913));
}
// d 146718
Value f16894(Value v_93607, Value name_93608, Value note2_93609, Value e_93592) { Globals& G = *now_; 
return ({ const Value t238309[] = {glue({name_93608, TX(2701), ({ const Value t238310[] = {({ const Value t238311[] = {e_93592, v_93607}; call(G.clampDial_4527, undefined, t238311, uint32_t(2)); })}; call(G.sec4_4335, undefined, t238310, uint32_t(1)); })}), listed({TX(2152), ({ const Value t238312[] = {e_93592, v_93607}; call(G.clampDial_4527, undefined, t238312, uint32_t(2)); })}), made(SHAPE(2351), {note2_93609, ({ const Value t238313[] = {e_93592, v_93607}; call(G.clampDial_4527, undefined, t238313, uint32_t(2)); })})}; call(G.ch_4550, undefined, t238309, uint32_t(3)); });
}
// function 146750
Value w16919(const Call& c) { (void)c;     Value x_93655 = c[0]; 
return element(x_93655, 1.0);
}
// function 146791
Value w16959(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93671 = c.fn->held_()[0];  Value k2_93718 = c[0]; 
return ({ const Value t238840[] = {({ const Value t238841[] = {c2_93671, k2_93718}; call(G.ofWorth_4455, undefined, t238841, uint32_t(2)); })}; call(G.money_4333, undefined, t238840, uint32_t(1)); });
}
// function 146811
Value w16974(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93742 = c.fn->held_()[0];  Value x_93751 = c[0]; 
return made(SHAPE(2377), {TX(2441), get(get(x_93751, NM(910), SITE(154870)), NM(92), SITE(154871)), ({ const Value t238970[] = {get(x_93751, NM(910), SITE(154872))}; call(G.coatOf_4413, undefined, t238970, uint32_t(1)); }), ({ const Value t238971[] = {get(get(x_93751, NM(910), SITE(154873)), NM(92), SITE(154874))}; call(G.carName_4350, undefined, t238971, uint32_t(1)); }), glue({({ const Value t238972[] = {get(x_93751, NM(497), SITE(154875))}; call(G.money_4333, undefined, t238972, uint32_t(1)); }), TX(2701), get(({ Value t238973 = G.CARS4_4344; element(t238973, get(get(x_93751, NM(910), SITE(154876)), NM(92), SITE(154877))); }), NM(374), SITE(154878)), TX(2606), (({ Value t238974 = get(x_93751, NM(497), SITE(154880)); less(t238974, get(s2_93742, NM(864), SITE(154881)), 1); }) ? TX(14510) : get(x_93751, NM(80), SITE(154879)))}), listed({({ const Value t238975[] = {({ const Value t238976[] = {get(get(x_93751, NM(910), SITE(154882)), NM(92), SITE(154883))}; call(G.carName_4350, undefined, t238976, uint32_t(1)); }), listed({TX(3379), get(x_93751, NM(1), SITE(154884))})}; call(G.go_4551, undefined, t238975, uint32_t(2)); })})});
}
// BEAM 148410
Value w17190(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4644);
}
// function 148455
Value w17226(const Call& c) { (void)c;   const Value x_94292 = c.fn->held_()[0]; const Value d_94293 = c.fn->held_()[1];  Value p_94294 = c[0]; 
return ({ const Value t240394 = p_94294; ({ const Value t240395[] = {Value((num(x_94292) - (num(d_94293) * 0.78))), Value(0.0), Value(function(w17227, "", 1, {}, 2)), Value(0.0), d_94293, Value(1.0)}; invoke(t240394, NM(410), SITE(156516), t240395, uint32_t(6)); }); });
}
// folds 148727
Value w17248(const Call& c) { (void)c;     Value p_94357 = c[0]; Value l_94358 = c[1]; Value t240596 = c[2]; if (t240596.undef()) t240596 = TX(14727); Value c2_94359 = t240596; 
for (Walk t240597(l_94358); t240597.next();) { Value q2_94360 = t240597.now();
(void)({ const Value t240598 = p_94357; ({ const Value t240599[] = {q2_94360, Value(0.0), c2_94359, Value(0.009)}; invoke(t240598, NM(766), SITE(156617), t240599, uint32_t(4)); }); });
}
return undefined;
}
// function 149245
Value w17306(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94514 = c.fn->held_()[0];  Value p_94515 = c[0]; 
Value d_94516 = ({ const Value t241003 = get(get(c2_94514, NM(64), SITE(156902)), NM(2121), SITE(156903)); truthy(t241003) ? t241003 : construct(global(NM(491), SITE(156904)), nullptr, uint32_t(0)); }); Value lit6_94517 = ({ const Value t241008 = ({ const Value t241007 = ({ const Value t241005 = get(get(c2_94514, NM(64), SITE(156905)), NM(3734), SITE(156906)); truthy(t241005) ? t241005 : Value(less(({ const Value t241004 = d_94516; invoke(t241004, NM(1248), SITE(156907), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t241007) ? t241007 : Value(less(({ const Value t241006 = d_94516; invoke(t241006, NM(1248), SITE(156908), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t241008) ? t241008 : Value((Jmod(num(get(c2_94514, NM(104), SITE(156909))), 40.0) < 26.0)); });
if (truthy(lit6_94517)) {
(void)({ const Value t241009 = p_94515; ({ const Value t241010[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t241009, NM(288), SITE(156910), t241010, uint32_t(6)); }); });
}
(void)({ const Value t241011 = p_94515; ({ const Value t241012[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2406), Value(0.0)}; invoke(t241011, NM(108), SITE(156911), t241012, uint32_t(6)); }); });
if (truthy(lit6_94517)) {
(void)({ const Value t241013 = p_94515; ({ const Value t241014[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_94514, NM(104), SITE(156912))) * 14.0))))), TX(14801), Value(0.0)}; invoke(t241013, NM(599), SITE(156913), t241014, uint32_t(6)); }); });
}
(void)({ const Value t241015 = p_94515; ({ const Value t241016[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4647}; invoke(t241015, NM(94), SITE(156914), t241016, uint32_t(4)); }); });
(void)({ const Value t241017 = p_94515; ({ const Value t241018[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4008), Value(0.0)}; invoke(t241017, NM(94), SITE(156915), t241018, uint32_t(5)); }); });
double h4_94518 = ({ double t241021 = Jmod(num(({ const Value t241019 = d_94516; invoke(t241019, NM(1248), SITE(156916), nullptr, uint32_t(0)); })), 12.0); (t241021 + (num(({ const Value t241020 = d_94516; invoke(t241020, NM(1249), SITE(156917), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_94519 = (num(({ const Value t241022 = d_94516; invoke(t241022, NM(1249), SITE(156918), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t241023 = p_94515; ({ const Value t241024[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_94518 / 12.0) * num(G.TAU70_4630))) * 0.018))), Value((0.2 + (std::cos(((h4_94518 / 12.0) * num(G.TAU70_4630))) * 0.018)))})}), G.INK11_4634, Value(0.006)}; invoke(t241023, NM(168), SITE(156919), t241024, uint32_t(3)); }); });
(void)({ const Value t241025 = p_94515; ({ const Value t241026[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_94519 * num(G.TAU70_4630))) * 0.029))), Value((0.2 + (std::cos((m3_94519 * num(G.TAU70_4630))) * 0.029)))})}), G.INK11_4634, Value(0.004)}; invoke(t241025, NM(168), SITE(156920), t241026, uint32_t(3)); }); });
if (truthy(get(get(c2_94514, NM(64), SITE(156921)), NM(3735), SITE(156922)))) {
return undefined;
}
if (truthy(lit6_94517)) {
(void)({ const Value t241027 = p_94515; ({ const Value t241028[] = {Value(0.04), Value(0.0), Value(function(w17307, "", 1, {c2_94514}, 2))}; invoke(t241027, NM(410), SITE(156923), t241028, uint32_t(3)); }); });
} else {
{
(void)({ const Value t241029 = p_94515; ({ const Value t241030[] = {TX(14802), TX(6636), Value(0.0)}; invoke(t241029, NM(766), SITE(156924), t241030, uint32_t(3)); }); });
(void)({ const Value t241031 = p_94515; ({ const Value t241032[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(14803), Value(0.0)}; invoke(t241031, NM(108), SITE(156925), t241032, uint32_t(6)); }); });
}
}
return undefined;
}
// on5 150197
Value w17471(const Call& c) { (void)c;     Value t_94844 = c[0]; Value a2_94845 = c[1]; Value b_94846 = c[2]; 
return Value((less(t_94844, a2_94845, 3) && less(t_94844, b_94846, 0)));
}
// function 150744
Value w17510(const Call& c) { (void)c;   const Value d_94935 = c.fn->held_()[0];  Value q2_94941 = c[0]; 
return Value((num(q2_94941) * (0.2 + (0.8 * num(d_94935)))));
}
// function 150837
Value w17533(const Call& c) { (void)c;   const Value c2_94996 = c.fn->held_()[0]; const double u_94997 = num(c.fn->held_()[1]);  Value p_94999 = c[0]; 
if (truthy(get(get(c2_94996, NM(64), SITE(157890)), NM(3751), SITE(157891)))) {
return undefined;
}
(void)({ const Value t242329 = p_94999; ({ const Value t242330[] = {Value(0.0), Value((-0.0 - ((u_94997 * u_94997) * 0.22))), Value(0.006), Value(0.011), TX(14959), Value(0.0)}; invoke(t242329, NM(599), SITE(157892), t242330, uint32_t(6)); }); });
return undefined;
}
// function 151076
Value w17574(const Call& c) { (void)c;   const Value P14_95099 = c.fn->held_()[0];  Value p_95102 = c[0]; 
return ({ const Value t242631 = p_95102; ({ const Value t242632[] = {add(get(P14_95099, NM(426), SITE(158132)), Value(0.52)), Value(1.5), Value(function(w17575, "", 1, {}, 2))}; invoke(t242631, NM(410), SITE(158133), t242632, uint32_t(3)); }); });
}
// wreck2 151613
Value w17668(const Call& c) { Globals& G = *now_; (void)c;     Value p_95346 = c[0]; Value bare6_95347 = c[1]; Value t_95348 = c[2]; 

(void)({ const Value t243372 = p_95346; ({ const Value t243373[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(5889), G.INK14_4772, Value(0.04)}; invoke(t243372, NM(108), SITE(158594), t243373, uint32_t(7)); }); });
{ double a2_95354 = 4.7;
for (; (a2_95354 < 11.0); (void)(a2_95354 = (a2_95354 + 0.5))) {
(void)({ const Value t243375 = p_95346; ({ const Value t243376[] = {Value(a2_95354), Value(0.0), Value(0.06), Value(2.5), TX(15080), Value(0.0)}; invoke(t243375, NM(108), SITE(158595), t243376, uint32_t(6)); }); });
} }
(void)({ const Value t243377 = p_95346; ({ const Value t243378[] = {TX(15081), TX(15082), G.INK14_4772, Value(0.02)}; invoke(t243377, NM(766), SITE(158596), t243378, uint32_t(4)); }); });
(void)({ const Value t243379 = p_95346; ({ const Value t243380[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1679), G.INK14_4772, Value(0.04)}; invoke(t243379, NM(108), SITE(158597), t243380, uint32_t(7)); }); });
for (Walk t243381(listed({Value(0.3), Value(1.95)})); t243381.next();) { Value y_95355 = t243381.now();
(void)({ const Value t243382 = p_95346; ({ const Value t243383[] = {Value(0.02), add(y_95355, Value(0.1)), Value(0.1), TX(15083), G.INK14_4772, Value(0.012)}; invoke(t243382, NM(94), SITE(158598), t243383, uint32_t(6)); }); });
}
for (Walk t243384(listed({Value(0.82), Value(1.6)})); t243384.next();) { Value y_95356 = t243384.now();
(void)({ const Value t243385 = p_95346; ({ const Value t243386[] = {Value(0.25), y_95356, Value(6.2), Value(0.11), TX(1645), G.INK14_4772, Value(0.01)}; invoke(t243385, NM(108), SITE(158599), t243386, uint32_t(7)); }); });
}
for (Walk t243387(listed({Value(2.5), Value(3.9), Value(5.6)})); t243387.next();) { Value a2_95357 = t243387.now();
(void)({ const Value t243388 = p_95346; ({ const Value t243389[] = {a2_95357, Value(0.9), Value(0.12), Value(0.74), TX(15084), G.INK14_4772, Value(0.008)}; invoke(t243388, NM(108), SITE(158600), t243389, uint32_t(7)); }); });
}
for (Walk t243390(listed({Value(0.02), Value(2.2)})); t243390.next();) { Value y_95358 = t243390.now();
(void)f17669(1.35, y_95358, MISSING, p_95346);
}
(void)({ const Value t243391 = p_95346; ({ const Value t243392[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1661), G.INK14_4772, Value(0.02)}; invoke(t243391, NM(108), SITE(158601), t243392, uint32_t(7)); }); });
for (Walk t243393(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t243393.next();) { Value y_95359 = t243393.now();
(void)f17669(5.0, y_95359, MISSING, p_95346);
}
(void)({ const Value t243394 = p_95346; ({ const Value t243395[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1661), G.INK14_4772, Value(0.02)}; invoke(t243394, NM(108), SITE(158602), t243395, uint32_t(7)); }); });
(void)({ const Value t243396 = p_95346; ({ const Value t243397[] = {Value(5.0), Value(1.26), Value(0.26), TX(1618)}; invoke(t243396, NM(94), SITE(158603), t243397, uint32_t(4)); }); });
(void)({ const Value t243398 = p_95346; ({ const Value t243399[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1607), Value(0.09)}; invoke(t243398, NM(223), SITE(158604), t243399, uint32_t(3)); }); });
(void)({ const Value t243400 = p_95346; ({ const Value t243401[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(3908), G.INK14_4772, Value(0.1)}; invoke(t243400, NM(108), SITE(158605), t243401, uint32_t(7)); }); });
(void)({ const Value t243402 = p_95346; ({ const Value t243403[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3566), G.INK14_4772, Value(0.12)}; invoke(t243402, NM(108), SITE(158606), t243403, uint32_t(7)); }); });
(void)({ const Value t243404 = p_95346; ({ const Value t243405[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(3884), G.INK14_4772, Value(0.08)}; invoke(t243404, NM(108), SITE(158607), t243405, uint32_t(7)); }); });
if (!truthy(bare6_95347)) {
{
(void)({ const Value t243406 = p_95346; ({ const Value t243407[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(15085), G.INK14_4772, Value(0.06)}; invoke(t243406, NM(108), SITE(158608), t243407, uint32_t(7)); }); });
(void)({ const Value t243408 = p_95346; ({ const Value t243409[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(3894), G.INK14_4772, Value(0.05)}; invoke(t243408, NM(108), SITE(158609), t243409, uint32_t(7)); }); });
{ double n3_95360 = 0.0;
for (; (n3_95360 < 7.0); (n3_95360 = (n3_95360 + 1.0))) {
(void)({ const Value t243411 = p_95346; ({ const Value t243412[] = {Value((0.8 + (n3_95360 * 0.18))), Value(1.01), Value(0.014), TX(1643), Value(0.0)}; invoke(t243411, NM(94), SITE(158610), t243412, uint32_t(5)); }); });
} }
(void)({ const Value t243413 = p_95346; ({ const Value t243414[] = {Value(1.8), Value(1.26), Value(0.035), TX(1642)}; invoke(t243413, NM(94), SITE(158611), t243414, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t243415 = p_95346; ({ const Value t243416[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(4920), Value(0.0)}; invoke(t243415, NM(108), SITE(158612), t243416, uint32_t(6)); }); });
for (Walk t243417(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t243417.next();) { const Value t243418 = listOf(t243417.now()); Value a2_95361 = element(t243418, 0.0); Value b_95362 = element(t243418, 1.0);
(void)({ const Value t243419 = p_95346; ({ const Value t243420[] = {glue({TX(1625), a2_95361, TX(190), b_95362, TX(15086)}), Value(0.0), TX(1658), Value(0.02)}; invoke(t243419, NM(766), SITE(158613), t243420, uint32_t(4)); }); });
}
}
}
return undefined;
}
// what 151644
Value w17671(const Call& c) { (void)c;     Value p2_95368 = c[0]; 
return f5218(p2_95368, Value(object()));
}
// function 153241
Value w17791(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95669 = c[0]; 
const Value t243959 = c2_95669; needObject(t243959); Value P14_95670 = get(t243959, NM(614), SITE(158940)); Value w_95671 = ({ const Value t243960[] = {TX(2730), get(P14_95670, NM(426), SITE(158941))}; construct(G.Way2_4614, t243960, uint32_t(2)); });
(void)({ const Value t243965 = ({ const Value t243963 = ({ const Value t243961 = w_95671; ({ const Value t243962[] = {Value(1.0)}; invoke(t243961, NM(625), SITE(158942), t243962, uint32_t(1)); }); }); ({ const Value t243964[] = {TX(916), Value(1.4)}; invoke(t243963, NM(902), SITE(158943), t243964, uint32_t(2)); }); }); ({ const Value t243966[] = {Value((num(get(P14_95670, NM(108), SITE(158944))) - 0.28))}; invoke(t243965, NM(898), SITE(158945), t243966, uint32_t(1)); }); });
Value t1_95672 = get(w_95671, NM(104), SITE(158946));
(void)({ const Value t243971 = ({ const Value t243969 = ({ const Value t243967 = w_95671; ({ const Value t243968[] = {Value(1.0)}; invoke(t243967, NM(625), SITE(158947), t243968, uint32_t(1)); }); }); ({ const Value t243970[] = {TX(752), Value(1.2)}; invoke(t243969, NM(902), SITE(158948), t243970, uint32_t(2)); }); }); ({ const Value t243972[] = {TX(15126), Value(0.9)}; invoke(t243971, NM(902), SITE(158949), t243972, uint32_t(2)); }); });
double hit2_95673 = (num(get(w_95671, NM(104), SITE(158950))) - 0.3);
(void)({ const Value t243979 = ({ const Value t243977 = ({ const Value t243975 = ({ const Value t243973 = w_95671; ({ const Value t243974[] = {TX(752), Value(2.0)}; invoke(t243973, NM(902), SITE(158951), t243974, uint32_t(2)); }); }); ({ const Value t243976[] = {TX(780), Value(1.2), made(SHAPE(840), {made(SHAPE(2418), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t243975, NM(902), SITE(158952), t243976, uint32_t(3)); }); }); ({ const Value t243978[] = {get(P14_95670, NM(426), SITE(158953))}; invoke(t243977, NM(898), SITE(158954), t243978, uint32_t(1)); }); }); invoke(t243979, NM(65), SITE(158955), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95671, NM(104), SITE(158956)), listed({listed({Value((num(t1_95672) - 0.6)), TX(2730), TX(15127)}), listed({Value((hit2_95673 + 0.8)), TX(2730), TX(15128)})}), listed({listed({Value(hit2_95673), TX(3682), Value((-3.0)), Value(0.8)}), listed({Value((hit2_95673 + 0.02)), TX(15129), Value(0.0), Value(0.8)})}), Value(function(w17792, "at", 1, {w_95671, Value(hit2_95673)}, 0))});
}
// function 153262
Value w17798(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95694 = c[0]; 
return ({ const Value t244006[] = {p2_95694}; call(G.creeper_1350, undefined, t244006, uint32_t(1)); });
}
// at 153289
Value w17809(const Call& c) { (void)c;   const Value h4_95717 = c.fn->held_()[0]; const Value w_95716 = c.fn->held_()[1];  Value q2_95719 = c[0]; 
return made(SHAPE(2426), {({ const Value t244071 = h4_95717; ({ const Value t244072[] = {q2_95719}; invoke(t244071, NM(6), SITE(159028), t244072, uint32_t(1)); }); }), listed({({ const Value t244073 = w_95716; ({ const Value t244074[] = {q2_95719}; invoke(t244073, NM(6), SITE(159029), t244074, uint32_t(1)); }); })})});
}
// seeded 153586
Value w17909(const Call& c) { (void)c;     Value n3_95967 = c[0]; 
Box* s2_95968 = box(Value(({ const double t244664 = Jmod(((num(n3_95967) * 48271.0) + 11.0), 2147483647.0); truthy(t244664) ? t244664 : 1.0; })));
{ double i_95969 = 0.0;
for (; (i_95969 < 5.0); (i_95969 = (i_95969 + 1.0))) {
(void)(s2_95968->v = Value(Jmod((num(s2_95968->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w17910, "", 0, {Value(reinterpret_cast<uint64_t>(s2_95968), 0)}, 2));
}
// layer 154685
Value f18047(Value n3_96378, Value a2_96357, Value live3_96367, Value run9_96346, bool marta_96356, Value c2_96368) { 
if (!truthy(get(a2_96357, NM(2141), SITE(161212)))) {
{
for (Keys t246418(live3_96367); t246418.next();) { Value id_96379 = t246418.now();
if ((equal(element(element(live3_96367, id_96379), 0.0), n3_96378) && !truthy(({ const Value t246420 = ({ const Value t246419 = run9_96346; !truthy(t246419) ? t246419 : Value(marta_96356); }); !truthy(t246420) ? t246420 : Value(equal(id_96379, TX(15200))); })))) {
(void)({ const Value t246421 = element(live3_96367, id_96379); const Value t246422 = element(t246421, Value(1.0)); ({ const Value t246423[] = {c2_96368}; call(t246422, t246421, t246423, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 154741
Value w18057(const Call& c) { Globals& G = *now_; (void)c;   const double up6_96361 = num(c.fn->held_()[0]); const Value G15_96353 = c.fn->held_()[1];  Value p3_96407 = c[0]; 
(void)({ const Value t246441 = p3_96407; ({ const Value t246442[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t246441, NM(289), SITE(161224), t246442, uint32_t(3)); }); });
(void)({ const Value t246443[] = {p3_96407, add(Value(up6_96361), get(G15_96353, NM(508), SITE(161225)))}; call(G.stand2_1348, undefined, t246443, uint32_t(2)); });
return undefined;
}
// function 154863
Value w18074(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_96475 = num(c.fn->held_()[0]);  Value p2_96477 = c[0]; 
return ({ const Value t246566 = p2_96477; ({ const Value t246567[] = {Value(0.0), Value(0.02), Value(function(w18075, "", 1, {Value(w_96475), self}, 2)), Value(0.13)}; invoke(t246566, NM(410), SITE(161391), t246567, uint32_t(4)); }); });
}
// function 154966
Value w18102(const Call& c) { (void)c;   const Value app_96528 = c.fn->held_()[0];   
return ({ Value t246733; t246733 = ({ const Value t246734 = app_96528; const Value t246735 = get(t246734, NM(2006), SITE(161525)); if (t246735.none()) goto L246732; call(t246735, t246734, nullptr, uint32_t(0)); }); L246732: t246733; });
}
// function 155338
Value w18178(const Call& c) { (void)c;     Value p2_96734 = c[0]; 
{ double n3_96735 = 0.0;
for (; (n3_96735 < 3.0); (n3_96735 = (n3_96735 + 1.0))) {
(void)({ const Value t247197 = p2_96734; ({ const Value t247198[] = {Value(0.0), Value((n3_96735 * 0.012)), Value(function(w18179, "", 1, {}, 2)), Value((0.1 * (n3_96735 - 1.0)))}; invoke(t247197, NM(410), SITE(161969), t247198, uint32_t(4)); }); });
} }
(void)({ const Value t247199 = p2_96734; ({ const Value t247200[] = {Value(0.0), Value(0.05), Value(0.016), TX(15258), Value(0.0)}; invoke(t247199, NM(94), SITE(161970), t247200, uint32_t(5)); }); });
return undefined;
}
// function 156580
Value w18350(const Call& c) { (void)c;     Value t_97342 = c[0]; Value n3_97343 = c[1]; 
return listed({listed({Value((num(t_97342) - 0.45)), TX(683), Value((-3.0)), Value((0.3 + (num(n3_97343) * 0.1))), Value(0.0)}), listed({t_97342, TX(1202), Value((-3.0)), Value((0.15 + (num(n3_97343) * 0.16))), Value(0.6)})});
}
// function 157762
Value w18497(const Call& c) { (void)c;   const Value d_97970 = c.fn->held_()[0];  const Value t250393 = listOf(c[0]); Value k_97972 = element(t250393, 0.0); Value v_97973 = element(t250393, 1.0); 
return glue({({ const Value t250394 = d_97970; ({ const Value t250395[] = {k_97972}; invoke(t250394, NM(1642), SITE(164339), t250395, uint32_t(1)); }); }), TX(190), (less(v_97973, Value(0.0), 1) ? TX(0) : TX(1)), TX(190), ({ const Value t250396 = d_97970; ({ const Value t250397[] = {Value(std::fabs(num(v_97973)))}; invoke(t250396, NM(864), SITE(164340), t250397, uint32_t(1)); }); })});
}
// outside 158165
Value w18552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98180 = c[0]; 
const Value t251005 = self; needObject(t251005); Value k_98181 = get(t251005, NM(117), SITE(164739)); Value g_98182 = get(t251005, NM(201), SITE(164740)); Value t_98183 = get(t251005, NM(104), SITE(164741)); Value P14_98184 = get(t251005, NM(614), SITE(164742)); const Value t251006 = listOf(G.PANE2_5078); Value a2_98185 = element(t251006, 0.0); Value y02_98186 = element(t251006, 1.0); Value pw_98187 = element(t251006, 2.0); Value ph_98188 = element(t251006, 3.0); double X_98189 = Jround((num(a2_98185) * num(k_98181))); double Y_98190 = Jround(({ Value t251007 = get(self, NM(611), SITE(164743)); (num(t251007) - (num(add(y02_98186, ph_98188)) * num(k_98181))); })); Value w_98191 = get(get(self, NM(248), SITE(164744)), NM(51), SITE(164745)); Value h4_98192 = get(get(self, NM(248), SITE(164746)), NM(344), SITE(164747)); Value fall2_98193 = (truthy(({ const Value t251009 = get(self, NM(502), SITE(164748)); truthy(t251009) ? t251009 : Value(!truthy(get(self, NM(903), SITE(164749)))); })) ? Value(1.0) : ({ const Value t251008[] = {t_98183, Value(1.6), Value(7.6)}; call(G.st3_5052, undefined, t251008, uint32_t(3)); })); double X02_98194 = (X_98189 + (num(w_98191) / 2.0)); double Y02_98195 = ({ Value t251010 = add(Value(Y_98190), h4_98192); (num(t251010) - (G.DOWN3_5080 * num(g_98182))); }); Value live3_98196 = get(self, NM(903), SITE(164750));
(void)({ const Value t251011 = x_98180; invoke(t251011, NM(54), SITE(164751), nullptr, uint32_t(0)); });
(void)({ const Value t251012 = x_98180; invoke(t251012, NM(141), SITE(164752), nullptr, uint32_t(0)); });
(void)({ const Value t251013 = x_98180; ({ const Value t251014[] = {Value(X_98189), Value(Y_98190), w_98191, h4_98192}; invoke(t251013, NM(235), SITE(164753), t251014, uint32_t(4)); }); });
(void)({ const Value t251015 = x_98180; invoke(t251015, NM(262), SITE(164754), nullptr, uint32_t(0)); });
(void)({ const Value t251016 = x_98180; ({ const Value t251017[] = {get(self, NM(248), SITE(164755)), Value(X_98189), Value(Y_98190)}; invoke(t251016, NM(164), SITE(164756), t251017, uint32_t(3)); }); });
(void)({ const Value t251018 = fall2_98193; set(x_98180, NM(163), t251018, SITE(164757)); t251018; });
(void)({ const Value t251019 = x_98180; ({ const Value t251020[] = {get(self, NM(209), SITE(164758)), Value(X_98189), Value(Y_98190)}; invoke(t251019, NM(164), SITE(164759), t251020, uint32_t(3)); }); });
(void)({ const double t251021 = 1.0; set(x_98180, NM(163), Value(t251021), SITE(164760)); t251021; });
double n3_98197 = 6.0; double W8_98198 = (std::ceil((num(w_98191) / n3_98197)) + 3.0); double H6_98199 = (std::ceil((num(h4_98192) / n3_98197)) + 3.0); Value m3_98200 = ({ const Value t251023 = self; Value t251022 = get(t251023, NM(189), SITE(164761)); if (!truthy(t251022)) { t251022 = ({ const Value t251024 = global(NM(31), SITE(164763)); ({ const Value t251025[] = {TX(310)}; invoke(t251024, NM(604), SITE(164764), t251025, uint32_t(1)); }); }); set(t251023, NM(189), t251022, SITE(164762)); } t251022; });
if ((!equal(get(m3_98200, NM(51), SITE(164765)), Value(W8_98198)) || !equal(get(m3_98200, NM(344), SITE(164766)), Value(H6_98199)))) {
{
(void)({ const double t251026 = W8_98198; set(m3_98200, NM(51), Value(t251026), SITE(164767)); t251026; });
(void)({ const double t251027 = H6_98199; set(m3_98200, NM(344), Value(t251027), SITE(164768)); t251027; });
}
}
Value y_98201 = ({ const Value t251028 = m3_98200; ({ const Value t251029[] = {TX(311)}; invoke(t251028, NM(605), SITE(164769), t251029, uint32_t(1)); }); }); Value e_98202 = (truthy(live3_98196) ? ({ const Value t251030[] = {t_98183, Value(0.2), Value(5.0)}; call(G.st3_5052, undefined, t251030, uint32_t(3)); }) : Value(1.0)); Value on13_98203 = (truthy(live3_98196) ? ({ const Value t251031[] = {t_98183, Value(2.2), Value(2.9)}; call(G.st3_5052, undefined, t251031, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t251032 = TX(99); set(y_98201, NM(281), t251032, SITE(164770)); t251032; });
(void)({ const Value t251035 = glue({TX(2366), ({ const Value t251033 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t251034[] = {Value(function(w18553, "", 1, {e_98202}, 2))}; invoke(t251033, NM(41), SITE(164771), t251034, uint32_t(1)); }); }), TX(76)}); set(y_98201, NM(49), t251035, SITE(164772)); t251035; });
(void)({ const Value t251036 = y_98201; ({ const Value t251037[] = {Value(0.0), Value(0.0), Value(W8_98198), Value(H6_98199)}; invoke(t251036, NM(243), SITE(164773), t251037, uint32_t(4)); }); });
(void)({ const Value t251038 = TX(290); set(y_98201, NM(281), t251038, SITE(164774)); t251038; });

for (Walk t251039(({ const Value t251041 = get(G.PLACES7_5018, NM(2746), SITE(164775)); ({ const Value t251042[] = {Value(object())}; invoke(t251041, NM(226), SITE(164776), t251042, uint32_t(1)); }); })); t251039.next();) { const Value t251040 = listOf(t251039.now()); Value u_98215 = element(t251040, 0.0); Value v_98216 = element(t251040, 1.0); Value rx_98217 = element(t251040, 2.0); Value ry_98218 = element(t251040, 3.0); Value col_98219 = element(t251040, 4.0); Value al_98220 = element(t251040, 5.0);
(void)f18554(u_98215, v_98216, rx_98217, ry_98218, col_98219, ((num(al_98220) * num(on13_98203)) * 0.9), y_98201, X02_98194, g_98182, X_98189, n3_98197, Y02_98195, Y_98190);
}
Value fire4_98205 = (truthy(({ const Value t251047 = live3_98196; !truthy(t251047) ? t251047 : Value(!looseEqual(get(P14_98184, NM(1187), SITE(164779)), null)); })) ? ({ const Value t251045 = ({ const Value t251043 = G.FIRE_5091; ({ const Value t251044[] = {Value(function(w18555, "", 1, {t_98183, P14_98184}, 2))}; invoke(t251043, NM(41), SITE(164777), t251044, uint32_t(1)); }); }); ({ const Value t251046[] = {Value(function(w18556, "", 1, {}, 2))}; invoke(t251045, NM(4), SITE(164778), t251046, uint32_t(1)); }); }) : Value(array()));
for (Walk t251048(fire4_98205); t251048.next();) { const Value t251049 = listOf(t251048.now()); Value u_98223 = element(t251049, 0.0); const Value t251050 = listOf(element(t251049, 1.0)); Value fx2_98224 = element(t251050, 1.0); Value fy2_98225 = element(t251050, 2.0); Value r_98226 = element(t251050, 3.0); Value col_98227 = element(t251050, 4.0);
{
double q2_98228 = ({ Value t251053 = ({ const Value t251051[] = {u_98223, Value(0.0), Value(0.14)}; call(G.st3_5052, undefined, t251051, uint32_t(3)); }); (num(t251053) * (1.0 - num(({ const Value t251052[] = {u_98223, Value(0.3), Value(2.1)}; call(G.st3_5052, undefined, t251052, uint32_t(3)); })))); });
(void)({ double t251054 = (3.4 * num(r_98226)); f18554(fx2_98224, fy2_98225, Value(t251054), Value((3.0 * num(r_98226))), col_98227, (0.4 * q2_98228), y_98201, X02_98194, g_98182, X_98189, n3_98197, Y02_98195, Y_98190); });
(void)f18554(fx2_98224, Value(0.0), Value((4.0 * num(r_98226))), Value(0.9), col_98227, (0.3 * q2_98228), y_98201, X02_98194, g_98182, X_98189, n3_98197, Y02_98195, Y_98190);
}
}
(void)({ const Value t251055 = TX(1849); set(x_98180, NM(281), t251055, SITE(164780)); t251055; });
(void)({ const Value t251056 = x_98180; ({ const Value t251057[] = {m3_98200, Value(0.0), Value(0.0), Value(W8_98198), Value(H6_98199), Value((X_98189 - n3_98197)), Value((Y_98190 - n3_98197)), Value((W8_98198 * n3_98197)), Value((H6_98199 * n3_98197))}; invoke(t251056, NM(164), SITE(164781), t251057, uint32_t(9)); }); });
(void)({ const Value t251058 = TX(99); set(x_98180, NM(281), t251058, SITE(164782)); t251058; });
Value p_98206 = ({ const Value t251059[] = {x_98180, g_98182}; construct(G.Pen7_5071, t251059, uint32_t(2)); });
(void)({ const Value t251060 = p_98206; ({ const Value t251061[] = {Value(X02_98194), Value(Y02_98195), Value(function(w18557, "", 1, {on13_98203}, 2))}; invoke(t251060, NM(6), SITE(164783), t251061, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_98205, SITE(164784)))) {
{
Value c2_98231 = ({ const Value t251063 = self; Value t251062 = get(t251063, NM(3153), SITE(164785)); if (!truthy(t251062)) { t251062 = ({ const Value t251064 = global(NM(31), SITE(164787)); ({ const Value t251065[] = {TX(310)}; invoke(t251064, NM(604), SITE(164788), t251065, uint32_t(1)); }); }); set(t251063, NM(3153), t251062, SITE(164786)); } t251062; });
if ((!equal(get(c2_98231, NM(51), SITE(164789)), w_98191) || !equal(get(c2_98231, NM(344), SITE(164790)), h4_98192))) {
{
(void)({ const Value t251066 = w_98191; set(c2_98231, NM(51), t251066, SITE(164791)); t251066; });
(void)({ const Value t251067 = h4_98192; set(c2_98231, NM(344), t251067, SITE(164792)); t251067; });
}
}
Value y2_98232 = ({ const Value t251068 = c2_98231; ({ const Value t251069[] = {TX(311)}; invoke(t251068, NM(605), SITE(164793), t251069, uint32_t(1)); }); });
(void)({ const Value t251070 = y2_98232; ({ const Value t251071[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t251070, NM(1020), SITE(164794), t251071, uint32_t(6)); }); });
(void)({ const Value t251072 = TX(99); set(y2_98232, NM(281), t251072, SITE(164795)); t251072; });
(void)({ const Value t251073 = y2_98232; ({ const Value t251074[] = {Value(0.0), Value(0.0), w_98191, h4_98192}; invoke(t251073, NM(1723), SITE(164796), t251074, uint32_t(4)); }); });
(void)({ const Value t251076 = ({ const Value t251075[] = {y2_98232, g_98182}; construct(G.Pen7_5071, t251075, uint32_t(2)); }); ({ const Value t251077[] = {Value((num(w_98191) / 2.0)), Value((num(h4_98192) - (G.DOWN3_5080 * num(g_98182)))), Value(function(w18559, "", 1, {fire4_98205, self}, 2))}; invoke(t251076, NM(6), SITE(164797), t251077, uint32_t(3)); }); });
(void)({ const Value t251078 = y2_98232; ({ const Value t251079[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t251078, NM(1020), SITE(164798), t251079, uint32_t(6)); }); });
(void)({ const Value t251080 = TX(2380); set(y2_98232, NM(281), t251080, SITE(164799)); t251080; });
(void)({ const Value t251081 = y2_98232; ({ const Value t251082[] = {get(self, NM(336), SITE(164800)), Value(0.0), Value(0.0)}; invoke(t251081, NM(164), SITE(164801), t251082, uint32_t(3)); }); });
(void)({ const Value t251083 = x_98180; ({ const Value t251084[] = {c2_98231, Value(X_98189), Value(Y_98190)}; invoke(t251083, NM(164), SITE(164802), t251084, uint32_t(3)); }); });
}
}
if (truthy(live3_98196)) {
{
double many4_98236 = 74.0; double come_98237 = ({ Value t251087 = ({ const Value t251085[] = {t_98183, Value(1.1), Value(3.6)}; call(G.st3_5052, undefined, t251085, uint32_t(3)); }); (num(t251087) * (1.0 - num(({ const Value t251086[] = {t_98183, Value((num(get(P14_98184, NM(65), SITE(164803))) - 2.2)), Value((num(get(P14_98184, NM(65), SITE(164804))) - 0.2))}; call(G.st3_5052, undefined, t251086, uint32_t(3)); })))); });
(void)({ const Value t251088 = TX(15706); set(x_98180, NM(49), t251088, SITE(164805)); t251088; });
{ double j_98238 = 0.0;
for (; (j_98238 < many4_98236); (j_98238 = (j_98238 + 1.0))) {
{
bool near13_98239 = (Jmod(j_98238, 3.0) == 0.0); const Value t251090 = listOf(f48(t_98183, Value((near13_98239 ? 0.2 : 0.13)), Value(j_98238), Value(71.0))); Value u_98240 = element(t251090, 0.0); Value r_98241 = element(t251090, 1.0); double size2_98242 = ((((near13_98239 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t251091[] = {Value(3.0)}; call(r_98241, undefined, t251091, uint32_t(1)); }))))) * num(w_98191)) / 200.0); Value show3_98243 = ({ const Value t251092[] = {Value(((come_98237 * many4_98236) - Jmod((j_98238 * 29.0), many4_98236)))}; call(G.clamp49_5074, undefined, t251092, uint32_t(1)); });
if (less(show3_98243, Value(0.0), 2)) {
continue;
}
(void)({ const double t251094 = ({ double t251093 = ((near13_98239 ? 0.95 : 0.7) * num(show3_98243)); (t251093 * Jmin(1.0, ((1.0 - num(u_98240)) * 9.0))); }); set(x_98180, NM(163), Value(t251094), SITE(164806)); t251094; });
(void)({ const Value t251095 = x_98180; invoke(t251095, NM(141), SITE(164807), nullptr, uint32_t(0)); });
(void)({ const Value t251096 = x_98180; ({ const Value t251097[] = {Value(({ double t251103 = (X_98189 + (((num(({ const Value t251098[] = {Value(1.0)}; call(r_98241, undefined, t251098, uint32_t(1)); })) * 1.1) - 0.05) * num(w_98191))); (t251103 + ({ double t251102 = (((4.0 + (5.0 * num(({ const Value t251099[] = {Value(2.0)}; call(r_98241, undefined, t251099, uint32_t(1)); })))) * num(w_98191)) / 200.0); (t251102 * std::sin(({ double t251101 = (num(t_98183) * num(add(Value(0.8), ({ const Value t251100[] = {Value(4.0)}; call(r_98241, undefined, t251100, uint32_t(1)); })))); (t251101 + j_98238); }))); })); })), Value(((Y_98190 + (num(u_98240) * (num(h4_98192) * (near13_98239 ? 1.02 : 0.86)))) - 3.0)), Value(size2_98242), Value(0.0), G.TAU83_5072}; invoke(t251096, NM(158), SITE(164808), t251097, uint32_t(5)); }); });
(void)({ const Value t251104 = x_98180; invoke(t251104, NM(143), SITE(164809), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t251105 = 1.0; set(x_98180, NM(163), Value(t251105), SITE(164810)); t251105; });
}
}
(void)({ const Value t251106 = x_98180; invoke(t251106, NM(61), SITE(164811), nullptr, uint32_t(0)); });
return undefined;
}
// tarmac2 158402
Value w18587(const Call& c) { Globals& G = *now_; (void)c;     Value p_98376 = c[0]; Value w_98377 = c[1]; Value t251324 = c[2]; if (t251324.undef()) t251324 = TX(15712); Value c2_98378 = t251324; Value t251325 = c[3]; if (t251325.undef()) t251325 = Value(G.BACK5_5099); Value y_98379 = t251325; 
(void)({ const Value t251326 = p_98376; ({ const Value t251327[] = {Value((-0.1)), Value((-2.0)), add(w_98377, Value(0.2)), add(Value(2.0), y_98379), ({ const Value t251328 = p_98376; ({ const Value t251329[] = {Value(0.0), y_98379, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(15713)}), listed({Value(1.0), c2_98378})}; invoke(t251328, NM(201), SITE(164944), t251329, uint32_t(6)); }); }), Value(0.0)}; invoke(t251326, NM(108), SITE(164945), t251327, uint32_t(6)); }); });
{ double i_98380 = 0.0;
for (; ({ double t251331 = i_98380; (t251331 < (num(w_98377) * 26.0)); }); (i_98380 = (i_98380 + 1.0))) {
(void)({ const Value t251332 = p_98376; ({ const Value t251333[] = {Value((num(({ const Value t251334[] = {Value(3.0), Value(i_98380)}; call(G.hash_29, undefined, t251334, uint32_t(2)); })) * num(w_98377))), Value((num(y_98379) - ({ Value t251336 = ({ const Value t251335[] = {Value(4.0), Value(i_98380)}; call(G.hash_29, undefined, t251335, uint32_t(2)); }); (num(t251336) * num(add(y_98379, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_98380, 2.0)) ? TX(15714) : TX(15715)), Value(0.0)}; invoke(t251332, NM(108), SITE(164946), t251333, uint32_t(6)); }); });
} }
return undefined;
}
// trailer 158546
Value w18605(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98476 = c[0]; 
bool big3_98477 = less(({ const Value t251582[] = {get(q2_98476, NM(3059), SITE(165046))}; call(G.long2_5107, undefined, t251582, uint32_t(1)); }), Value(7.0), 1); double T4_98478 = (big3_98477 ? 1.1 : 3.3); double V3_98479 = (big3_98477 ? 3.5 : 6.95); double C4_98480 = (big3_98477 ? 0.0 : 1.0);
return made(SHAPE(2558), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_98477 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6474), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(6304), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1742), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(6304), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w18606, "back", 3, {}, 2)), Value(function(w18607, "live", 2, {Value(T4_98478), Value(C4_98480), q2_98476, Value(big3_98477), Value(V3_98479)}, 2)), Value(function(w18610, "over", 2, {Value(V3_98479)}, 2))});
}
// function 158795
Value w18640(const Call& c) { Globals& G = *now_; (void)c;   Box* i_98566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_98567 = c[0]; 
return ({ const Value t251881[] = {p3_98567, Value((0.16 + (0.022 * num(i_98566->v))))}; call(G.spanner_1369, undefined, t251881, uint32_t(2)); });
}
// function 158922
Value w18667(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98624 = c.fn->held_()[0];  Value p2_98633 = c[0]; 
(void)({ const Value t251987 = p2_98633; ({ const Value t251988[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(15829), Value(0.0)}; invoke(t251987, NM(108), SITE(165203), t251988, uint32_t(6)); }); });
(void)({ const Value t251989 = p2_98633; ({ const Value t251990[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(15830), G.INK21_5095, Value(0.002), Value(0.003)}; invoke(t251989, NM(108), SITE(165204), t251990, uint32_t(8)); }); });
{ double i_98634 = 1.0;
for (; (i_98634 < 6.0); (i_98634 = (i_98634 + 1.0))) {
(void)({ const Value t251992 = p2_98633; ({ const Value t251993[] = {Value(0.0), Value((0.045 * i_98634)), Value(0.36), Value(0.0012), TX(15831), Value(0.0)}; invoke(t251992, NM(108), SITE(165205), t251993, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t251995; t251995 = ({ const Value t251996 = get(q2_98624, NM(1465), SITE(165206)); if (t251996.none()) goto L251994; get(t251996, NM(92), SITE(165207)); }); L251994: t251995; }), null)) {
{
Value L2_98635 = ({ const Value t251997[] = {get(q2_98624, NM(1465), SITE(165208))}; call(G.long2_5107, undefined, t251997, uint32_t(1)); });
(void)({ const Value t251998 = p2_98633; ({ const Value t251999[] = {get(get(q2_98624, NM(1465), SITE(165209)), NM(92), SITE(165210)), Value((0.18 - ((num(({ const Value t252000[] = {get(q2_98624, NM(1465), SITE(165211))}; call(G.mid5_5108, undefined, t252000, uint32_t(1)); })) * 0.27) / num(L2_98635)))), Value(0.1), Value((0.27 / num(L2_98635))), made(SHAPE(2586), {TX(1433), TX(4141), Value(1.0), Value(0.0)})}; invoke(t251998, NM(910), SITE(165212), t251999, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t252001 = p2_98633; ({ const Value t252002[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4141), Value(0.004)}; invoke(t252001, NM(584), SITE(165213), t252002, uint32_t(4)); }); });
(void)({ const Value t252003 = p2_98633; ({ const Value t252004[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4141), Value(0.004)}; invoke(t252003, NM(584), SITE(165214), t252004, uint32_t(4)); }); });
(void)({ const Value t252005 = p2_98633; ({ const Value t252006[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4141), Value(0.004)}; invoke(t252005, NM(168), SITE(165215), t252006, uint32_t(3)); }); });
(void)({ const Value t252007 = p2_98633; ({ const Value t252008[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4141), Value(0.003)}; invoke(t252007, NM(168), SITE(165216), t252008, uint32_t(3)); }); });
}
}
(void)({ const Value t252009 = p2_98633; ({ const Value t252010[] = {({ const Value t252014 = ({ Value t252012; t252012 = ({ const Value t252013 = get(q2_98624, NM(1465), SITE(165217)); if (t252013.none()) goto L252011; get(t252013, NM(841), SITE(165218)); }); L252011: t252012; }); truthy(t252014) ? t252014 : TX(26); }), Value(0.18), Value(0.036), Value(0.05), TX(15307), TX(34), Value(600.0)}; invoke(t252009, NM(104), SITE(165219), t252010, uint32_t(7)); }); });
(void)({ const Value t252015 = p2_98633; ({ const Value t252016[] = {({ const Value t252020 = ({ Value t252018; t252018 = ({ const Value t252019 = get(q2_98624, NM(1465), SITE(165220)); if (t252019.none()) goto L252017; get(t252019, NM(520), SITE(165221)); }); L252017: t252018; }); truthy(t252020) ? t252020 : TX(26); }), Value(0.18), Value(0.272), Value(0.032), TX(4141), TX(34), Value(600.0)}; invoke(t252015, NM(104), SITE(165222), t252016, uint32_t(7)); }); });
return undefined;
}
// function 159158
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98729 = c[0]; 
(void)({ const Value t252270 = p2_98729; ({ const Value t252271[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t252270, NM(289), SITE(165326), t252271, uint32_t(4)); }); });
(void)({ const Value t252272 = p2_98729; ({ const Value t252273[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(14992), G.INK21_5095, Value(0.003), Value(0.003)}; invoke(t252272, NM(108), SITE(165327), t252273, uint32_t(8)); }); });
(void)({ const Value t252274 = p2_98729; ({ const Value t252275[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(3862), G.INK21_5095, Value(0.003), Value(0.003)}; invoke(t252274, NM(108), SITE(165328), t252275, uint32_t(8)); }); });
(void)({ const Value t252276 = p2_98729; ({ const Value t252277[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(15856), Value(0.0)}; invoke(t252276, NM(108), SITE(165329), t252277, uint32_t(6)); }); });
{ double i_98730 = 0.0;
for (; (i_98730 < 5.0); (i_98730 = (i_98730 + 1.0))) {
(void)({ const Value t252279 = p2_98729; ({ const Value t252280[] = {Value((0.12 + (0.05 * num(({ const Value t252281[] = {Value(1.0), Value(i_98730)}; call(G.hash_29, undefined, t252281, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t252282[] = {Value(2.0), Value(i_98730)}; call(G.hash_29, undefined, t252282, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(3857), Value(0.0)}; invoke(t252279, NM(108), SITE(165330), t252280, uint32_t(6)); }); });
} }
return undefined;
}
// live 159456
Value w18755(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98850 = c.fn->held_()[0];  Value p_98857 = c[0]; Value t_98858 = c[1]; 
Value u_98859 = ({ const Value t252709[] = {t_98858, Value(0.3), Value(1.2)}; call(G.st3_5052, undefined, t252709, uint32_t(3)); });
(void)({ const Value t252710[] = {p_98857, get(q2_98850, NM(825), SITE(165472)), Value((6.6 + (num(({ const Value t252711[] = {get(q2_98850, NM(825), SITE(165473))}; call(G.long2_5107, undefined, t252711, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5109, undefined, t252710, uint32_t(4)); });
if (equal(get(q2_98850, NM(1484), SITE(165474)), TX(2620))) {
(void)({ const Value t252712[] = {p_98857, t_98858, TX(2620), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t252713 = object(2); t252713->put(NM(95), TX(931)); copyInto(t252713, (less(t_98858, Value(4.6), 1) ? made(SHAPE(840), {made(SHAPE(1282), {listed({({ const Value t252714[] = {Value(0.2), Value(0.4), ({ const Value t252715[] = {t_98858, Value(4.6), Value(5.1)}; call(G.st3_5052, undefined, t252715, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252714, uint32_t(3)); }), ({ const Value t252716[] = {Value((-0.22)), Value((-0.14)), ({ const Value t252717[] = {t_98858, Value(4.6), Value(5.1)}; call(G.st3_5052, undefined, t252717, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252716, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t252718[] = {Value((num(t_98858) * 3.0))}; call(G.sin9_5100, undefined, t252718, uint32_t(1)); }))))})}) : Value(0.0))); Value{t252713}; })}; call(G.walk3_5106, undefined, t252712, uint32_t(5)); });
} else {
(void)({ const Value t252719[] = {p_98857, t_98858, TX(2639), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(547), {TX(48)})}; call(G.walk3_5106, undefined, t252719, uint32_t(5)); });
}
(void)({ const Value t252720[] = {p_98857, Value(4.45), TX(2726), made(SHAPE(2566), {add(t_98858, Value(2.0)), Value((-1.0)), (less(t_98858, Value(4.0), 0) ? TX(51) : TX(931)), (less(t_98858, Value(4.0), 0) ? TX(771) : Value(0.0))})}; call(G.man2_5105, undefined, t252720, uint32_t(4)); });
return undefined;
}
// function 159806
Value w18825(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_99012 = c.fn->held_()[0]; const Value app_99004 = c.fn->held_()[1];  Value e_99013 = c[0]; 
Value b_99014 = ({ Value t253153; t253153 = ({ const Value t253154 = get(e_99013, NM(3357), SITE(165790)); const Value t253155 = get(t253154, NM(3358), SITE(165791)); if (t253155.none()) goto L253152; ({ const Value t253156[] = {TX(15994)}; call(t253155, t253154, t253156, uint32_t(1)); }); }); L253152: t253153; });
if (truthy(({ const Value t253157 = b_99014; truthy(t253157) ? t253157 : Value(!equal(n3_99012, TX(4448))); }))) {
(void)({ Value t253159; t253159 = ({ const Value t253160 = app_99004; const Value t253161 = get(t253160, NM(3828), SITE(165792)); if (t253161.none()) goto L253158; ({ const Value t253162[] = {Value(equal(n3_99012, TX(4448)))}; call(t253161, t253160, t253162, uint32_t(1)); }); }); L253158: t253159; });
}
Value o_99015 = ({ Value t253164; t253164 = ({ const Value t253165 = get(e_99013, NM(3357), SITE(165793)); const Value t253166 = get(t253165, NM(3358), SITE(165794)); if (t253166.none()) goto L253163; ({ const Value t253167[] = {TX(15995)}; call(t253166, t253165, t253167, uint32_t(1)); }); }); L253163: t253164; });
if (truthy(({ const Value t253168 = o_99015; truthy(t253168) ? t253168 : Value(!equal(n3_99012, TX(4448))); }))) {
(void)({ Value t253170; t253170 = ({ const Value t253171 = get(G.Runs_4566, NM(919), SITE(165795)); if (t253171.none()) goto L253169; ({ const Value t253172[] = {Value((equal(n3_99012, TX(4448)) ? num(get(get(o_99015, NM(2256), SITE(165796)), NM(764), SITE(165797))) : 0.0))}; invoke(t253171, NM(2527), SITE(165798), t253172, uint32_t(1)); }); }); L253169: t253170; });
}
return undefined;
}
// function 160141
Value w18865(const Call& c) { (void)c;     Value c2_99094 = c[0]; 
return Value(!looseEqual(get(c2_99094, NM(92), SITE(166376)), null));
}
// function 160208
Value w18904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99169 = c[0]; 
return ({ const Value t253899 = self; ({ const Value t253900[] = {c2_99169}; invoke(t253899, NM(1363), SITE(166631), t253900, uint32_t(1)); }); });
}
// function 160228
Value w18917(const Call& c) { (void)c;     Value c2_99198 = c[0]; 
return get(c2_99198, NM(1889), SITE(166748));
}
// dress6 160483
Value w18995(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_99358 = ({ const Value t254478 = G.store4_4106; ({ const Value t254479[] = {TX(3928), Value(object())}; invoke(t254478, NM(159), SITE(167214), t254479, uint32_t(2)); }); });
for (Walk t254480(({ Arr* t254481 = array(2); spread(t254481, G.cars5_5153); spread(t254481, G.swaps_5152); Value{t254481}; })); t254480.next();) { Value c2_99359 = t254480.now();
(void)({ const Value t254482[] = {get(c2_99359, NM(92), SITE(167215)), (({ Value t254495 = ({ Value t254493; t254493 = get(({ const Value t254494 = get(G.S36_5175, NM(2191), SITE(167224)); if (t254494.none()) goto L254492; get(t254494, NM(910), SITE(167225)); }), NM(92), SITE(167226)); L254492: t254493; }); equal(t254495, get(c2_99359, NM(92), SITE(167227))); }) ? ({ const Value t254483 = get(get(get(G.S36_5175, NM(2191), SITE(167216)), NM(910), SITE(167217)), NM(1002), SITE(167218)); !t254483.none() ? t254483 : Value(0.0); }) : ({ const Value t254491 = ({ const Value t254489 = element(own8_99358, get(c2_99359, NM(92), SITE(167219))); !t254489.none() ? t254489 : (less(get(c2_99359, NM(92), SITE(167222)), Value(0.0), 0) ? ({ Value t254485; t254485 = ({ const Value t254488 = ({ const Value t254486 = call(G.built2_5154, undefined, nullptr, uint32_t(0)); ({ const Value t254487[] = {Value(function(w18996, "", 1, {c2_99359}, 2))}; invoke(t254486, NM(332), SITE(167220), t254487, uint32_t(1)); }); }); if (t254488.none()) goto L254484; get(t254488, NM(1002), SITE(167221)); }); L254484: t254485; }) : null); }); !t254491.none() ? t254491 : ({ const Value t254490[] = {get(c2_99359, NM(92), SITE(167223))}; call(G.first_1123, undefined, t254490, uint32_t(1)); }); }))}; call(G.wear2_1125, undefined, t254482, uint32_t(2)); });
}
return undefined;
}
// function 160986
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value e_99405 = c[0]; 
if ((({ Value t254816 = ({ const Value t254815 = global(NM(1009), SITE(167503)); invoke(t254815, NM(919), SITE(167504), nullptr, uint32_t(0)); }); (num(t254816) - num(G.swallow_5213)); }) < 900.0)) {
{
(void)(G.swallow_5213 = Value((-9000000000.0)));
(void)({ const Value t254817 = e_99405; invoke(t254817, NM(3380), SITE(167505), nullptr, uint32_t(0)); });
(void)({ const Value t254818 = e_99405; invoke(t254818, NM(2251), SITE(167506), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 161018
Value w19031(const Call& c) { (void)c;     Value e_99406 = c[0]; 
Value x_99407 = get(get(get(e_99406, NM(3357), SITE(167507)), NM(2256), SITE(167508)), NM(0), SITE(167509));
if (equal(x_99407, TX(4382))) {
(void)f5697(TX(185));
}
if (equal(x_99407, TX(13490))) {
{
(void)f5655();
(void)f5675();
}
}
if (equal(x_99407, TX(4530))) {
(void)f5675();
}
if (equal(x_99407, TX(4444))) {
(void)f5697(TX(4444));
}
return undefined;
}
// function 161372
Value w19089(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_99441 = c.fn->held_()[0];   
(void)call(G.togThree_5289, undefined, nullptr, uint32_t(0));
if (!equal(q2_99441, TX(4498))) {
(void)call(G.peek_5278, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 161662
Value w19145(const Call& c) { (void)c;     Value d_99505 = c[0]; 
return get(d_99505, NM(18), SITE(167956));
}
// road 161685
Value w19158(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16434), (truthy(get(G.tour_5348, NM(2268), SITE(168061))) ? glue({TX(16435), (truthy(get(G.tour_5348, NM(2299), SITE(168059))) ? TX(35) : TX(32)), TX(16436), (truthy(get(G.tour_5348, NM(2299), SITE(168060))) ? TX(35) : TX(32)), TX(16437)}) : TX(16438)), TX(16012), (truthy(call(G.burnHow_5190, undefined, nullptr, uint32_t(0))) ? glue({TX(16011), call(G.burnHow_5190, undefined, nullptr, uint32_t(0)), TX(16012)}) : TX(26)), (truthy(get(G.S36_5175, NM(2191), SITE(168066))) ? TX(26) : ({ const Value t255360[] = {TX(16375), TX(16376), G.LANDS5_4281, get(get(G.tour_5348, NM(162), SITE(168062)), NM(63), SITE(168063)), ({ Value t255361 = G.LINES5_4282; element(t255361, get(get(G.tour_5348, NM(162), SITE(168064)), NM(63), SITE(168065))); })}; call(G.ask_5314, undefined, t255360, uint32_t(5)); })), (truthy(get(G.S36_5175, NM(2191), SITE(168070))) ? TX(26) : glue({TX(16439), ({ const Value t255362[] = {TX(16440), ({ const Value t255364 = ({ Value t255363 = G.GO3_4283; element(t255363, get(get(G.tour_5348, NM(162), SITE(168067)), NM(63), SITE(168068))); }); ({ const Value t255365[] = {Value(function(w19159, "", 1, {}, 2))}; invoke(t255364, NM(41), SITE(168069), t255365, uint32_t(1)); }); }), null}; call(G.pick6_5313, undefined, t255362, uint32_t(3)); })})), ({ const Value t255366[] = {TX(16373), TX(16374), G.DENSITY_5336, get(get(G.tour_5348, NM(162), SITE(168071)), NM(560), SITE(168072))}; call(G.ask_5314, undefined, t255366, uint32_t(4)); }), ({ const Value t255367[] = {TX(16441), TX(16442), listed({TX(16443), TX(16444), TX(16445)}), get(get(G.tour_5348, NM(162), SITE(168073)), NM(377), SITE(168074)), TX(16446)}; call(G.ask_5314, undefined, t255367, uint32_t(5)); }), (truthy(get(G.S36_5175, NM(2191), SITE(168075))) ? TX(26) : TX(16447))});
}
// hear 162239
Value w19279(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99660 = c[0]; Value broke_99661 = c[1]; 
return ({ const Value t256034 = G.runs3_5354; ({ const Value t256035[] = {car3_99660, broke_99661}; invoke(t256034, NM(1896), SITE(168663), t256035, uint32_t(2)); }); });
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w99, "germanykit.js:11 box"},
{(const void*)f140, "waterface.js:10 driftOf"},
{(const void*)f177, "germanchurches.js:46 churchAt"},
{(const void*)w297, "road.js:131 fuel"},
{(const void*)w299, "road.js:138 function"},
{(const void*)f356, "road.js:49 could"},
{(const void*)w399, "road.js:208 function"},
{(const void*)w570, "figure.js:197 grinder"},
{(const void*)w573, "figure.js:197 knife"},
{(const void*)w585, "figure.js:198 harp"},
{(const void*)w663, "wildkin.js:14 function"},
{(const void*)f683, "wildkin.js:99 part"},
{(const void*)g867, "stationlocal.js:58 function"}, {(const void*)w867, "stationlocal.js:58 function"},
{(const void*)w888, "stationlocal.js:69 function"},
{(const void*)w895, "stationlocal.js:70 function"},
{(const void*)w923, "stationlocal.js:92 function"},
{(const void*)w927, "stationlocal.js:94 function"},
{(const void*)w984, "stationlocal.js:125 function"},
{(const void*)g1087, "stationwild.js:28 function"}, {(const void*)w1087, "stationwild.js:28 function"},
{(const void*)g1135, "stationwild.js:51 function"}, {(const void*)w1135, "stationwild.js:51 function"},
{(const void*)w1237, "stationrest.js:59 function"},
{(const void*)f1279, "stationmoonrest.js:12 moonRest"},
{(const void*)w1360, "stationmoon.js:17 function"},
{(const void*)f1538, "carart.js:1219 f3"},
{(const void*)f1558, "carart.js:1242 ray"},
{(const void*)w1592, "carart.js:1340 function"},
{(const void*)w1630, "carart.js:1416 function"},
{(const void*)w1714, "weatherview.js:22 function"},
{(const void*)w1751, "roadcut.js:21 function"},
{(const void*)f1925, "roadview.js:208 clouds2"},
{(const void*)w2091, "roadview.js:590 function"},
{(const void*)f2154, "roadview.js:156 PX"}, {(const void*)w2154, "roadview.js:156 PX"},
{(const void*)f2320, "tow.js:14 dim10"}, {(const void*)w2320, "tow.js:14 dim10"},
{(const void*)w2322, "nevadaview.js:62 function"},
{(const void*)w2376, "nevadaview.js:325 function"},
{(const void*)w2377, "nevadaview.js:333 function"},
{(const void*)f2393, "nevadaland.js:58 r"},
{(const void*)f2472, "nevadasights.js:168 haul"},
{(const void*)w2502, "nevadacity.js:160 function"},
{(const void*)f2577, "africaview.js:145 trail"}, {(const void*)w2577, "africaview.js:145 trail"},
{(const void*)f2578, "stalls.js:26 stand3"},
{(const void*)f2672, "asiaview.js:158 either3"},
{(const void*)f2685, "asiaview.js:376 under10"},
{(const void*)f2838, "floridaview.js:314 r"}, {(const void*)w2838, "floridaview.js:314 r"},
{(const void*)f2969, "mooncity.js:48 sunLamps"},
{(const void*)w3017, "mooncity.js:110 function"},
{(const void*)w3047, "mooncity.js:129 function"},
{(const void*)f3099, "mooncity.js:197 warmUp"},
{(const void*)f3100, "mooncity.js:199 lining"},
{(const void*)f3181, "moonlockview.js:67 G15"},
{(const void*)f3262, "dreamview.js:96 lattice"},
{(const void*)f3418, "japantokyo.js:201 plazaCell"}, {(const void*)w3418, "japantokyo.js:201 plazaCell"},
{(const void*)f3581, "coarse.js:20 rows2"},
{(const void*)f3619, "gallery.js:15 ro"}, {(const void*)w3619, "gallery.js:15 ro"},
{(const void*)f3621, "gallery.js:16 strip4"},
{(const void*)w3711, "sites.js:158 function"},
{(const void*)f3976, "meet.js:17 dim10"},
{(const void*)f4003, "meet.js:96 P14"},
{(const void*)f4012, "lines.js:10 w"},
{(const void*)f4020, "tokyo.js:8 tokyo"},
{(const void*)f4041, "tokyo.js:42 O2"},
{(const void*)w4055, "cliffs.js:14 function"},
{(const void*)f4057, "wetland.js:9 wetland"},
{(const void*)w4074, "wetland.js:17 function"},
{(const void*)f4354, "traffic.js:520 lug"},
{(const void*)f4398, "moonview.js:32 put5"},
{(const void*)w4418, "sides.js:11 clip"},
{(const void*)f4435, "scene.js:112 stride"}, {(const void*)w4435, "scene.js:112 stride"},
{(const void*)f4578, "builder.js:14 next3"},
{(const void*)f4747, "career.js:616 skyFor"},
{(const void*)f4793, "career.js:720 settleIn"},
{(const void*)w4812, "career.js:793 function"},
{(const void*)w4853, "career.js:860 function"},
{(const void*)w4934, "shoprudy.js:39 function"},
{(const void*)f5017, "shopollie.js:15 plan5"}, {(const void*)w5017, "shopollie.js:15 plan5"},
{(const void*)w5074, "shopollie.js:132 function"},
{(const void*)f5092, "shopollie.js:168 act3"}, {(const void*)w5092, "shopollie.js:168 act3"},
{(const void*)w5155, "shophome.js:54 function"},
{(const void*)w5240, "shopshed.js:130 function"},
{(const void*)f5380, "shopshed.js:292 ribbon"},
{(const void*)w5481, "shopacts.js:96 at"},
{(const void*)w5549, "shopdeal.js:27 function"},
{(const void*)w5634, "shopfilm.js:53 function"},
{(const void*)w5638, "tin.js:23 go4"},
{(const void*)f5716, "main.js:558 frame4"}, {(const void*)w5716, "main.js:558 frame4"},
{(const void*)w5773, "report.js:45 send"},
{(const void*)w5789, "ready.js:13 constructor"},
{(const void*)f5940, "draw.js:178 pos"},
{(const void*)w6002, "dials2.js:50 function"},
{(const void*)w6009, "dials2.js:65 live"},
{(const void*)w6022, "dials2.js:103 function"},
{(const void*)w6161, "swaps.js:420 function"},
{(const void*)f6171, "dials.js:30 W8"},
{(const void*)w6214, "dials.js:111 press"},
{(const void*)w6275, "dials.js:267 back"},
{(const void*)w6312, "dials.js:336 function"},
{(const void*)w6574, "germanchurches.js:9 apse"},
{(const void*)f6609, "germanydom.js:20 on13"},
{(const void*)w6749, "alpsview.js:149 busstop"},
{(const void*)w6793, "germanysights.js:66 tallship"},
{(const void*)w6844, "germanysights.js:152 function"},
{(const void*)w6868, "germanyland.js:21 foothills"},
{(const void*)w7055, "road.js:7 function"},
{(const void*)w7110, "roadhorn.js:20 quick"},
{(const void*)w7111, "roadhorn.js:21 honk"},
{(const void*)w7152, "roadfast.js:34 beside"},
{(const void*)w7193, "roadclose.js:18 gate"},
{(const void*)w7255, "roadroom.js:44 edge"},
{(const void*)w7339, "traffic.js:72 function"},
{(const void*)w7517, "wildkin.js:9 function"},
{(const void*)w7582, "roadside.js:78 function"},
{(const void*)w7707, "roadstop.js:135 function"},
{(const void*)w7712, "roadstop.js:159 function"},
{(const void*)w7782, "stationrest.js:30 function"},
{(const void*)w7992, "stationlife.js:148 function"},
{(const void*)w8004, "stationlife.js:170 vac"},
{(const void*)w8039, "stationlife.js:203 function"},
{(const void*)w8087, "stationlife.js:253 bowl"},
{(const void*)w8114, "stationlife.js:256 flowers"},
{(const void*)w8197, "carlines.js:69 constructor"},
{(const void*)w8244, "paint.js:98 other"},
{(const void*)w8291, "carart.js:1321 function"},
{(const void*)w8303, "carart.js:1333 lumOf"},
{(const void*)w8304, "shopwrecks.js:1 blown"},
{(const void*)w8392, "roadage.js:53 function"},
{(const void*)w8457, "roadage.js:138 earth"},
{(const void*)w8468, "roadage.js:150 function"},
{(const void*)w8521, "cloudpaint.js:163 cc"},
{(const void*)w8564, "clouds.js:141 free"},
{(const void*)w8602, "weather.js:148 tell"},
{(const void*)w8625, "wild.js:45 fly"},
{(const void*)w8645, "wild.js:78 things"},
{(const void*)f8685, "wild.js:145 yAt"},
{(const void*)w8689, "wild.js:146 function"},
{(const void*)w8769, "shopthings.js:26 l"},
{(const void*)w8774, "shopthings.js:29 o"},
{(const void*)w8783, "shopthings.js:37 car"},
{(const void*)w8815, "shopthings.js:102 spanner"},
{(const void*)w8881, "shopwrecks.js:67 function"},
{(const void*)w9004, "stills.js:32 function"},
{(const void*)w9067, "roadview.js:146 edgeOf"},
{(const void*)w9150, "alpsvillage.js:13 function"},
{(const void*)w9169, "alpsvillage.js:32 function"},
{(const void*)w9251, "alpsregions.js:14 species"},
{(const void*)w9360, "nevadaview.js:12 area"},
{(const void*)w9386, "nevadaview.js:41 creosote"},
{(const void*)w9561, "nevadaland.js:102 LIT3"},
{(const void*)w9601, "nevadaregions.js:27 species"},
{(const void*)w9688, "nevadasights.js:57 function"},
{(const void*)w9724, "nevadasights.js:104 sheepwagon"},
{(const void*)w9831, "nevadalittles.js:64 canyonwalk"},
{(const void*)w9841, "nevadalittles.js:80 function"},
{(const void*)w9965, "nevadacity.js:64 lightvault"},
{(const void*)w10082, "africahouses.js:7 window2"},
{(const void*)w10165, "africalittles.js:68 nguni"},
{(const void*)w10233, "africaview.js:35 nest"},
{(const void*)f10630, "asiaplaces.js:197 r"},
{(const void*)w10705, "africaplaces.js:116 capefarm"},
{(const void*)f10735, "africaplaces.js:146 q2"},
{(const void*)w10763, "africaplaces.js:178 function"},
{(const void*)w10829, "africa.js:32 function"},
{(const void*)w10954, "asia.js:15 deep2"},
{(const void*)w11034, "floridaview.js:133 condo"},
{(const void*)w11056, "floridaview.js:163 function"},
{(const void*)w11079, "floridaview.js:188 blimp"},
{(const void*)w11331, "floridaplaces.js:254 manatees"},
{(const void*)w11360, "floridaplaces.js:290 blackbear"},
{(const void*)w11390, "floridacity.js:43 function"},
{(const void*)w11477, "moonlock.js:28 function"},
{(const void*)w11501, "moonplace.js:39 lampOf"},
{(const void*)w11505, "moonplace.js:44 domesNear"},
{(const void*)w11555, "moonstamp.js:78 crystal"},
{(const void*)f11574, "moontown.js:25 r"},
{(const void*)w11710, "mooncity.js:134 spot3"},
{(const void*)w11712, "mooncity.js:134 dusty"},
{(const void*)w11757, "moonlockview.js:27 racks"},
{(const void*)f11792, "moonsights.js:9 r"},
{(const void*)w11798, "moonsights.js:16 function"},
{(const void*)w11800, "moonsights.js:20 sunmast"},
{(const void*)w11874, "dreamview.js:103 r"},
{(const void*)w11971, "japankit.js:45 lit4"},
{(const void*)f12001, "japankit.js:96 go4"},
{(const void*)w12083, "japantowns.js:12 bays"},
{(const void*)w12111, "japanplaces.js:22 function"},
{(const void*)w12212, "japanlittles.js:31 diamond"},
{(const void*)w12289, "japanlittles.js:116 fireworks"},
{(const void*)w12293, "japanlittles.js:119 ama"},
{(const void*)w12368, "japan.js:18 open6"},
{(const void*)w12424, "stamps.js:20 paint_"},
{(const void*)w12440, "stamps.js:35 bent"},
{(const void*)w12478, "rails.js:20 function"},
{(const void*)f12505, "rails.js:74 pt"},
{(const void*)w12577, "sites.js:76 reeds"},
{(const void*)w12582, "sites.js:90 up"},
{(const void*)w12635, "close.js:17 stone"},
{(const void*)w12653, "close.js:26 function"},
{(const void*)w12670, "moon.js:25 closed"},
{(const void*)f12768, "moon.js:107 bar3"},
{(const void*)f12785, "moon.js:118 at14"},
{(const void*)f12811, "moon.js:140 at14"}, {(const void*)w12811, "moon.js:140 at14"},
{(const void*)w12840, "moon.js:146 function"},
{(const void*)w12880, "moon.js:162 function"},
{(const void*)w12891, "moon.js:178 function"},
{(const void*)w13019, "loose.js:43 flow"},
{(const void*)w13099, "scene.js:76 function"},
{(const void*)w13102, "scene.js:76 function"},
{(const void*)w13109, "scene.js:78 line8"},
{(const void*)w13181, "scene.js:122 structures"},
{(const void*)f13203, "scene.js:147 pts3"},
{(const void*)w13232, "scene.js:182 hang"},
{(const void*)w13288, "scene.js:252 rise"},
{(const void*)w13517, "traffic.js:263 function"},
{(const void*)w13536, "traffic.js:284 function"},
{(const void*)w13721, "traffic.js:613 nose"},
{(const void*)w13897, "young.js:44 tread"},
{(const void*)w13973, "street.js:4 sym"},
{(const void*)w14022, "street.js:376 rear"},
{(const void*)w14234, "groupc.js:82 rear"},
{(const void*)w14264, "hoods.js:36 draw"},
{(const void*)w14271, "hoods.js:47 draw"},
{(const void*)w14300, "hoods.js:86 draw"},
{(const void*)w14452, "herd.js:17 function"},
{(const void*)w14477, "moonview.js:46 under"},
{(const void*)w14520, "yard.js:8 step"},
{(const void*)w14619, "view.js:65 function"},
{(const void*)w14670, "clocks.js:21 v"},
{(const void*)w14875, "icons.js:28 door"},
{(const void*)w14917, "cab.js:18 place"},
{(const void*)w14979, "scene.js:15 mix13"},
{(const void*)w15000, "scene.js:132 facepalm"},
{(const void*)w15109, "scene.js:521 wall"},
{(const void*)w15150, "scene.js:638 front"},
{(const void*)w15153, "scene.js:655 function"},
{(const void*)w15173, "crash.js:43 speed"},
{(const void*)w15217, "ride.js:24 down"},
{(const void*)w15243, "strip.js:12 X"},
{(const void*)w15323, "garage.js:20 function"},
{(const void*)w15458, "crowd.js:260 function"},
{(const void*)w15507, "surroundlife.js:27 function"},
{(const void*)w15511, "surroundlife.js:31 function"},
{(const void*)w15518, "surroundlife.js:38 function"},
{(const void*)w15535, "surroundlife.js:56 function"},
{(const void*)w15553, "surroundlife.js:75 function"},
{(const void*)w15557, "surroundlife.js:79 function"},
{(const void*)w15603, "surroundlife.js:128 function"},
{(const void*)w15697, "surroundlife.js:210 function"},
{(const void*)w15816, "surround.js:141 function"},
{(const void*)w15879, "surround.js:213 worth"},
{(const void*)w15940, "station.js:37 takes"},
{(const void*)w15978, "station.js:117 tune"},
{(const void*)w16240, "venue.js:47 grade"},
{(const void*)w16307, "roaddock.js:22 function"},
{(const void*)w16316, "roadaid.js:11 clear"},
{(const void*)w16360, "tour.js:60 steer"},
{(const void*)f16414, "tour.js:194 need3"},
{(const void*)f16426, "tilt.js:18 crooked"},
{(const void*)w16474, "rumble.js:4 clamp28"},
{(const void*)w16594, "career.js:296 spare3"},
{(const void*)w16597, "career.js:298 advert"},
{(const void*)w16623, "career.js:426 win"},
{(const void*)w16748, "career.js:534 function"},
{(const void*)f16894, "career.js:920 d"},
{(const void*)w16919, "career.js:934 function"},
{(const void*)w16959, "career.js:951 function"},
{(const void*)w16974, "career.js:964 function"},
{(const void*)w17190, "shopollie.js:1 BEAM"},
{(const void*)w17226, "shopunder.js:8 function"},
{(const void*)w17248, "shopollie.js:34 folds"},
{(const void*)w17306, "shopollie.js:110 function"},
{(const void*)w17471, "shophome.js:5 on5"},
{(const void*)w17510, "shophome.js:77 function"},
{(const void*)w17533, "shophome.js:94 function"},
{(const void*)w17574, "shophome.js:134 function"},
{(const void*)w17668, "shopshed.js:87 wreck2"},
{(const void*)w17671, "shopshed.js:94 what"},
{(const void*)w17791, "shoplife.js:22 function"},
{(const void*)w17798, "shoplife.js:23 function"},
{(const void*)w17809, "shoplife.js:26 at"},
{(const void*)w17909, "shoplife.js:70 seeded"},
{(const void*)f18047, "shop.js:83 layer"},
{(const void*)w18057, "shop.js:92 function"},
{(const void*)w18074, "shop.js:107 function"},
{(const void*)w18102, "shopview.js:18 function"},
{(const void*)w18178, "shopdeal.js:83 function"},
{(const void*)w18350, "firstevening.js:23 function"},
{(const void*)w18497, "tin.js:70 function"},
{(const void*)w18552, "lastweek.js:62 outside"},
{(const void*)w18587, "weekcard.js:34 tarmac2"},
{(const void*)w18605, "weekcard.js:60 trailer"},
{(const void*)w18640, "weekcard.js:98 function"},
{(const void*)w18667, "weekcard.js:113 function"},
{(const void*)w18701, "weekcard.js:136 function"},
{(const void*)w18755, "weekcard.js:172 live"},
{(const void*)w18825, "careerview.js:71 function"},
{(const void*)w18865, "careerview.js:138 function"},
{(const void*)w18904, "careerview.js:175 function"},
{(const void*)w18917, "careerview.js:187 function"},
{(const void*)w18995, "main.js:51 dress6"},
{(const void*)w19030, "main.js:171 function"},
{(const void*)w19031, "main.js:186 function"},
{(const void*)w19089, "main.js:247 function"},
{(const void*)w19145, "main.js:302 function"},
{(const void*)w19158, "main.js:312 road"},
{(const void*)w19279, "main.js:420 hear"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
