#include "game.hpp"
// function 581
Value w11(const Call& c) { Globals& G = *now_; (void)c;   const double b_6533 = num(c.fn->held_()[0]); const double a2_6532 = num(c.fn->held_()[1]);  Value i_6538 = c[0]; 
return ({ const Value t104 = ({ const Value t101 = ({ const Value t100 = ({ const Value t99 = ({ const Value t97 = G.HARD_55; ({ const Value t98[] = {get(i_6538, NM(9), SITE(53))}; invoke(t97, NM(10), SITE(54), t98, uint32_t(1)); }); }); truthy(t99) ? t99 : Value(equal(get(i_6538, NM(9), SITE(55)), TX(17))); }); truthy(t100) ? t100 : Value(equal(get(i_6538, NM(9), SITE(56)), TX(18))); }); !truthy(t101) ? t101 : Value(less(get(i_6538, NM(0), SITE(57)), Value((b_6533 + 320.0)), 0)); }); !truthy(t104) ? t104 : Value(less(({ Value t103 = get(i_6538, NM(0), SITE(58)); add(t103, ({ const Value t102 = get(i_6538, NM(11), SITE(59)); truthy(t102) ? t102 : Value(0.0); })); }), Value((a2_6532 - 320.0)), 1)); });
}
// light 7946
Value f63(Value cast2_6893, Value most_6894) { 
double k_6895 = Jmin(1.0, (num(most_6894) / num(get(cast2_6893, NM(11), SITE(463))))); double x_6896 = (num(get(cast2_6893, NM(0), SITE(464))) * k_6895); double z_6897 = (num(get(cast2_6893, NM(88), SITE(465))) * k_6895); double l_6898 = ({ const double t561 = Jhypot(x_6896, z_6897); truthy(t561) ? t561 : 1.0; });
return made(SHAPE(14), {Value(x_6896), Value(z_6897), Value(l_6898), Value(((-z_6897) / l_6898)), Value((x_6896 / l_6898)), Value(((Jround((std::atan2(x_6896, z_6897) * 20.0)) * 1000.0) + Jround((l_6898 * 4.0))))});
}
// lane 9277
Value f138(Value K_7534) { Globals& G = *now_; 
if (truthy(get(K_7534, NM(294), SITE(1068)))) {
return get(K_7534, NM(294), SITE(1069));
}
const Value t1599 = K_7534; needObject(t1599); Value sky2_7535 = get(t1599, NM(295), SITE(1070)); Value here3_7536 = get(t1599, NM(102), SITE(1071)); Value L2_7537 = get(t1599, NM(154), SITE(1072)); Value box10_7538 = get(t1599, NM(212), SITE(1073)); Value right_7539 = get(t1599, NM(272), SITE(1074)); Value f3_7540 = get(t1599, NM(166), SITE(1075)); Value view10_7541 = get(t1599, NM(296), SITE(1076)); Value sunEl_7542 = get(t1599, NM(297), SITE(1077)); double w_7543 = (num(right_7539) - num(get(box10_7538, NM(0), SITE(1078)))); Value s2_7545 = ({ Value t1602 = get(sky2_7535, NM(230), SITE(1079)); f139(t1602, (0.8 * num(({ const Value t1600[] = {Value(({ Value t1601 = get(get(sky2_7535, NM(230), SITE(1080)), NM(298), SITE(1081)); (num(t1601) / G.RAD_334); })), Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t1600, uint32_t(3)); }))), view10_7541, box10_7538, w_7543, f3_7540, K_7534, here3_7536); }); Value m3_7546 = ({ Value t1606 = get(sky2_7535, NM(299), SITE(1082)); f139(t1606, ({ double t1605 = ({ Value t1603 = get(get(sky2_7535, NM(299), SITE(1083)), NM(190), SITE(1084)); (num(t1603) * num(get(L2_7537, NM(300), SITE(1085)))); }); (t1605 * num(({ const Value t1604[] = {get(get(sky2_7535, NM(299), SITE(1086)), NM(298), SITE(1087)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t1604, uint32_t(3)); }))); }), view10_7541, box10_7538, w_7543, f3_7540, K_7534, here3_7536); });
return ({ const Value t1607 = made(SHAPE(22), {s2_7545, m3_7546}); set(K_7534, NM(294), t1607, SITE(1088)); t1607; });
}
// function 10657
Value w194(const Call& c) { (void)c;     Value v_8064 = c[0]; 
return Value((num(v_8064) * 0.88));
}
// function 17213
Value w309(const Call& c) { (void)c;   Box* x2_8950 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8970 = c[0]; 
return Value((std::fabs(({ Value t4653 = element(q2_8970, 1.0); (num(t4653) - num(x2_8950->v)); })) < 150.0));
}
// put5 17368
Value f378(Value s2_9186, Value p_9187, Value q2_9188, Value r_9183) { Globals& G = *now_; 
Value A3_9189 = element(G.SHAPES_36, p_9187); Value B12_9190 = element(G.SHAPES_36, q2_9188);
if (({ Value t4945 = get(A3_9189, NM(97), SITE(3189)); !equal(t4945, get(B12_9190, NM(97), SITE(3190))); })) {
(void)({ const Value t4946 = r_9183; ({ const Value t4947[] = {made(SHAPE(63), {Value((num(s2_9186) - num(({ const Value t4948[] = {p_9187, q2_9188}; call(G.taper_57, undefined, t4948, uint32_t(2)); })))), Value(1.0), get(A3_9189, NM(97), SITE(3191)), get(B12_9190, NM(97), SITE(3192))})}; invoke(t4946, NM(5), SITE(3193), t4947, uint32_t(1)); }); });
}
if (({ Value t4949 = get(A3_9189, NM(200), SITE(3194)); !equal(t4949, get(B12_9190, NM(200), SITE(3195))); })) {
(void)({ const Value t4950 = r_9183; ({ const Value t4951[] = {made(SHAPE(63), {add(s2_9186, ({ const Value t4952[] = {p_9187, q2_9188}; call(G.taper_57, undefined, t4952, uint32_t(2)); })), Value((-1.0)), get(B12_9190, NM(200), SITE(3196)), get(A3_9189, NM(200), SITE(3197))})}; invoke(t4950, NM(5), SITE(3198), t4951, uint32_t(1)); }); });
}
return undefined;
}
// line8 18051
Value f439(Value Xa_9543, Value Ha_9544, Value Xb_9545, Value Hb_9546) { 
double g3_9547 = ({ double t5548 = (num(Hb_9546) - num(Ha_9544)); (t5548 / (num(Xb_9545) - num(Xa_9543))); });
return listed({Value(g3_9547), Value(function(w440, "", 1, {Ha_9544, Value(g3_9547), Xa_9543}, 2))});
}
// bodies 19974
Value f466(Value T4_9794, Value o_9795, Value out8_9796) { Globals& G = *now_; if (missing(out8_9796)) out8_9796 = Value(array()); 
(void)({ const double t6259 = 0.0; set(out8_9796, NM(7), Value(t6259), SITE(4217)); t6259; });
Value g_9797 = get(o_9795, NM(582), SITE(4218)); Value p_9798 = ({ const Value t6260[] = {o_9795}; call(G.partsOf_663, undefined, t6260, uint32_t(1)); }); double y_9799 = (-(num(({ const Value t6261 = get(T4_9794, NM(30), SITE(4219)); ({ const Value t6262[] = {get(o_9795, NM(64), SITE(4220)), get(o_9795, NM(6), SITE(4221)), get(o_9795, NM(96), SITE(4222))}; invoke(t6261, NM(88), SITE(4223), t6262, uint32_t(3)); }); })) - 30.0)); Value w_9800 = ({ const Value t6263[] = {o_9795}; call(G.halfOf_674, undefined, t6263, uint32_t(1)); });
if (!truthy(p_9798)) {
{
(void)({ const Value t6264 = out8_9796; ({ const Value t6265[] = {made(SHAPE(75), {get(o_9795, NM(64), SITE(4224)), Value(y_9799), (truthy(g_9797) ? get(g_9797, NM(576), SITE(4225)) : Value(0.0)), Value((num(get(o_9795, NM(11), SITE(4226))) / 2.0)), w_9800})}; invoke(t6264, NM(5), SITE(4227), t6265, uint32_t(1)); }); });
return out8_9796;
}
}
Value mid6_9801 = (less(lengthOf(p_9798, SITE(4233)), Value(1.0), 1) ? Value((({ Value t6268 = ({ Value t6267 = ({ Value t6266 = get(element(p_9798, 0.0), NM(6), SITE(4228)); add(t6266, Value((num(get(element(p_9798, 0.0), NM(11), SITE(4229))) / 2.0))); }); add(t6267, get(element(p_9798, 1.0), NM(6), SITE(4230))); }); (num(t6268) - (num(get(element(p_9798, 1.0), NM(11), SITE(4231))) / 2.0)); }) / 2.0)) : get(element(p_9798, 0.0), NM(6), SITE(4232)));
(void)({ const Value t6269 = p_9798; ({ const Value t6270[] = {Value(function(w467, "", 2, {out8_9796, o_9795, mid6_9801, Value(y_9799), g_9797, w_9800}, 2))}; invoke(t6269, NM(12), SITE(4234), t6270, uint32_t(1)); }); });
return out8_9796;
}
// far6 27345
Value f755(Value X_11566, Value i_11542) { Globals& G = *now_; 
double d_11567 = std::fabs((num(X_11566) - num(get(i_11542, NM(64), SITE(7839)))));
return ({ const Value t12242[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t12245 = ({ const Value t12243[] = {Value(d_11567), get(G.STOP_553, NM(833), SITE(7840))}; call(G.laneZ_917, undefined, t12243, uint32_t(2)); }); add(t12245, ({ const Value t12244[] = {Value(d_11567)}; call(G.inner_866, undefined, t12244, uint32_t(1)); })); })))), ({ const Value t12246[] = {Value(d_11567), Value(54.0), Value(74.0)}; call(G.ease_28, undefined, t12246, uint32_t(3)); })}; call(G.mix_26, undefined, t12242, uint32_t(3)); });
}
Value w755(const Call& c) { (void)c; const Value i_11542 = c.fn->held_()[0]; return Value(f755(c[0], i_11542)); }
// function 27511
Value w785(const Call& c) { (void)c;   const Value K_11687 = c.fn->held_()[0]; const Value i_11688 = c.fn->held_()[1]; const Value B12_11713 = c.fn->held_()[2]; const Value T4_11705 = c.fn->held_()[3]; const Value look7_11702 = c.fn->held_()[4]; const Value me_11689 = c.fn->held_()[5];   
return f788(K_11687, i_11688, B12_11713, T4_11705, look7_11702, me_11689);
}
// function 28848
Value w879(const Call& c) { (void)c;   const Value v_12116 = c.fn->held_()[0]; const Value S37_12115 = c.fn->held_()[1];  Value a2_12118 = c[0]; Value i_12119 = c[1]; 
return ({ const Value t13894 = a2_12118; ({ const Value t13895[] = {({ Value t13896 = add(get(v_12116, NM(0), SITE(8812)), Value(1.0)); add(t13896, Value((num(i_12119) * 0.75))); }), Value(({ Value t13897 = get(v_12116, NM(91), SITE(8813)); (num(t13897) - (equal(get(get(S37_12115, NM(909), SITE(8814)), NM(9), SITE(8815)), TX(18)) ? 0.95 : 0.35)); })), made(SHAPE(185), {Value(less(get(a2_12118, NM(117), SITE(8816)), Value(0.8), 0))})}; invoke(t13894, NM(898), SITE(8817), t13895, uint32_t(3)); }); });
}
// function 29343
static Sleeper g968(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12289 = c[0]; 
Value l_12290 = ({ const Value t14928[] = {S37_12289, listed({TX(708), TX(876), TX(662)}), Value(3.0)}; call(G.group_968, undefined, t14928, uint32_t(3)); });
(void)(co_await Each{({ const Value t14929 = S37_12289; ({ Arr* t14930 = array(1); spread(t14930, ({ const Value t14931 = l_12290; ({ const Value t14932[] = {Value(function(w969, "", 2, {S37_12289}, 2))}; invoke(t14931, NM(41), SITE(9532), t14932, uint32_t(1)); }); })); const Value t14930r = invoke(t14929, NM(240), SITE(9533), t14930->a, uint32_t(t14930->n)); keep(t14930); t14930r; }); })});
(void)({ const double t14933 = (-1.0); set(element(l_12290, 0.0), NM(96), Value(t14933), SITE(9534)); t14933; });
(void)({ const double t14934 = 1.0; set(element(l_12290, 1.0), NM(96), Value(t14934), SITE(9535)); t14934; });
{ double r_12293 = 0.0;
for (; (r_12293 < 4.0); (r_12293 = (r_12293 + 1.0))) {
{
Value s2_12294 = element(l_12290, Jmod(r_12293, 3.0));
(void)(co_await Each{({ const Value t14936 = S37_12289; ({ Arr* t14937 = array(1); spread(t14937, ({ const Value t14938 = l_12290; ({ const Value t14939[] = {Value(function(w970, "", 1, {s2_12294, S37_12289}, 2))}; invoke(t14938, NM(41), SITE(9536), t14939, uint32_t(1)); }); })); const Value t14937r = invoke(t14936, NM(240), SITE(9537), t14937->a, uint32_t(t14937->n)); keep(t14937); t14937r; }); })});
if (truthy(({ const Value t14940 = S37_12289; ({ const Value t14941[] = {Value(0.6)}; invoke(t14940, NM(584), SITE(9538), t14941, uint32_t(1)); }); }))) {
(void)({ const Value t14942 = S37_12289; ({ const Value t14943[] = {({ const Value t14944 = S37_12289; ({ const Value t14945[] = {TX(923), TX(1024)}; invoke(t14944, NM(899), SITE(9539), t14945, uint32_t(2)); }); }), Value((-18.0)), element(l_12290, Jmod((r_12293 + 1.0), 3.0))}; invoke(t14942, NM(882), SITE(9540), t14943, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14946 = S37_12289; ({ const Value t14947[] = {TX(955), Value((-16.0)), element(l_12290, 1.0)}; invoke(t14946, NM(882), SITE(9541), t14947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14948 = S37_12289; ({ Arr* t14949 = array(1); spread(t14949, ({ const Value t14950 = l_12290; ({ const Value t14951[] = {Value(function(w971, "", 1, {}, 2))}; invoke(t14950, NM(41), SITE(9542), t14951, uint32_t(1)); }); })); const Value t14949r = invoke(t14948, NM(240), SITE(9543), t14949->a, uint32_t(t14949->n)); keep(t14949); t14949r; }); })});
(void)(co_await Each{({ const Value t14952 = S37_12289; ({ Arr* t14953 = array(1); spread(t14953, ({ const Value t14954 = l_12290; ({ const Value t14955[] = {Value(function(w972, "", 1, {}, 2))}; invoke(t14954, NM(41), SITE(9544), t14955, uint32_t(1)); }); })); const Value t14953r = invoke(t14952, NM(240), SITE(9545), t14953->a, uint32_t(t14953->n)); keep(t14953); t14953r; }); })});
co_return undefined;
}
Value w968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29396
static Sleeper g980(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12310 = c[0]; 
Value s2_12311 = ({ const Value t15043 = S37_12310; ({ const Value t15044[] = {Value((-1.0)), Value(1.0)}; invoke(t15043, NM(899), SITE(9609), t15044, uint32_t(2)); }); }); Value h4_12312 = ({ const Value t15045 = S37_12310; ({ const Value t15046[] = {TX(1018), null, made(SHAPE(191), {(less(s2_12311, Value(0.0), 1) ? Value((num(element(get(S37_12310, NM(296), SITE(9610)), 0.0)) - 1.0)) : add(element(get(S37_12310, NM(296), SITE(9611)), 1.0), Value(1.0))), get(S37_12310, NM(88), SITE(9612))})}; invoke(t15045, NM(901), SITE(9613), t15046, uint32_t(3)); }); }); Value l_12313 = listed({h4_12312});
(void)({ const Value t15047 = s2_12311; set(h4_12312, NM(96), t15047, SITE(9614)); t15047; });
{ double i_12314 = 0.0;
for (; (i_12314 < 5.0); (i_12314 = (i_12314 + 1.0))) {
(void)({ const Value t15049 = l_12313; ({ const Value t15050[] = {({ const Value t15051 = S37_12310; ({ const Value t15052[] = {TX(1018), null, made(SHAPE(201), {Value(({ Value t15053 = get(h4_12312, NM(0), SITE(9615)); (num(t15053) - (num(s2_12311) * (0.5 + (i_12314 * 0.28)))); })), Value((num(get(S37_12310, NM(88), SITE(9616))) - 0.03)), Value(0.24), TX(524)})}; invoke(t15051, NM(901), SITE(9617), t15052, uint32_t(3)); }); })}; invoke(t15049, NM(5), SITE(9618), t15050, uint32_t(1)); }); });
} }
if (truthy(({ const Value t15054 = S37_12310; ({ const Value t15055[] = {Value(0.5)}; invoke(t15054, NM(584), SITE(9619), t15055, uint32_t(1)); }); }))) {
(void)({ const Value t15056 = S37_12310; ({ const Value t15057[] = {TX(1028), Value((-22.0)), h4_12312}; invoke(t15056, NM(882), SITE(9620), t15057, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15058 = S37_12310; ({ Arr* t15059 = array(1); spread(t15059, ({ const Value t15060 = l_12313; ({ const Value t15061[] = {Value(function(w981, "", 2, {S37_12310, s2_12311}, 2))}; invoke(t15060, NM(41), SITE(9621), t15061, uint32_t(1)); }); })); const Value t15059r = invoke(t15058, NM(240), SITE(9622), t15059->a, uint32_t(t15059->n)); keep(t15059); t15059r; }); })});
{ double i_12317 = 0.0;
for (; (i_12317 < 4.0); (i_12317 = (i_12317 + 1.0))) {
{
(void)({ const Value t15063 = l_12313; ({ const Value t15064[] = {Value(function(w982, "", 1, {S37_12310}, 2))}; invoke(t15063, NM(12), SITE(9623), t15064, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15065 = S37_12310; ({ const Value t15066[] = {({ const Value t15067 = S37_12310; ({ const Value t15068[] = {Value(1.5), Value(3.0)}; invoke(t15067, NM(97), SITE(9624), t15068, uint32_t(2)); }); })}; invoke(t15065, NM(835), SITE(9625), t15066, uint32_t(1)); }); })});
}
} }
(void)({ const Value t15069 = l_12313; ({ const Value t15070[] = {Value(function(w983, "", 1, {}, 2))}; invoke(t15069, NM(12), SITE(9626), t15070, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15071 = S37_12310; ({ Arr* t15072 = array(1); spread(t15072, ({ const Value t15073 = l_12313; ({ const Value t15074[] = {Value(function(w984, "", 1, {s2_12311, S37_12310}, 2))}; invoke(t15073, NM(41), SITE(9627), t15074, uint32_t(1)); }); })); const Value t15072r = invoke(t15071, NM(240), SITE(9628), t15072->a, uint32_t(t15072->n)); keep(t15072); t15072r; }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29594
Value w1013(const Call& c) { (void)c;     Value S38_12380 = c[0]; 
return ({ Obj* t15507 = object(6); copyInto(t15507, ({ const Value t15508 = S38_12380; ({ const Value t15509[] = {({ const Value t15510 = S38_12380; ({ const Value t15511[] = {TX(662), TX(876), TX(16), TX(661)}; invoke(t15510, NM(899), SITE(9937), t15511, uint32_t(4)); }); })}; invoke(t15508, NM(889), SITE(9938), t15509, uint32_t(1)); }); })); t15507->put(NM(125), Value(2.0)); t15507->put(NM(126), TX(1038)); t15507->put(NM(112), TX(1039)); t15507->put(NM(113), TX(1040)); t15507->put(NM(123), Value(1.0)); Value{t15507}; });
}
// function 30106
static Sleeper g1086(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12547 = c[0]; 
Value v_12548 = (co_await Each{({ const Value t16690 = S37_12547; ({ const Value t16691[] = {made(SHAPE(224), {TX(1098)})}; invoke(t16690, NM(910), SITE(10677), t16691, uint32_t(1)); }); })});
if (!truthy(v_12548)) {
co_return undefined;
}
Value a2_12549 = ({ const Value t16692 = v_12548; ({ const Value t16693[] = {TX(674)}; invoke(t16692, NM(904), SITE(10678), t16693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16694 = a2_12549; ({ const Value t16695[] = {({ const Value t16696 = S37_12547; ({ const Value t16697[] = {Value(8.0), Value(14.0)}; invoke(t16696, NM(97), SITE(10679), t16697, uint32_t(2)); }); })}; invoke(t16694, NM(337), SITE(10680), t16695, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16698 = a2_12549; ({ const Value t16699[] = {add(get(v_12548, NM(0), SITE(10681)), Value(0.3)), get(v_12548, NM(91), SITE(10682))}; invoke(t16698, NM(898), SITE(10683), t16699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16700 = a2_12549; ({ const Value t16701[] = {TX(917), Value(2.0)}; invoke(t16700, NM(902), SITE(10684), t16701, uint32_t(2)); }); })});
(void)({ const Value t16702 = S37_12547; ({ const Value t16703[] = {TX(974), Value((-18.0)), a2_12549}; invoke(t16702, NM(882), SITE(10685), t16703, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16704 = a2_12549; ({ const Value t16705[] = {TX(978), Value(2.0)}; invoke(t16704, NM(902), SITE(10686), t16705, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16706 = a2_12549; ({ const Value t16707[] = {TX(916), Value(2.0)}; invoke(t16706, NM(902), SITE(10687), t16707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16708 = a2_12549; ({ const Value t16709[] = {TX(173), Value(3.0)}; invoke(t16708, NM(902), SITE(10688), t16709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16710 = a2_12549; ({ const Value t16711[] = {TX(725), Value(8.0), made(SHAPE(98), {TX(49)})}; invoke(t16710, NM(902), SITE(10689), t16711, uint32_t(3)); }); })});
Value b_12550 = ({ const Value t16712 = S37_12547; ({ const Value t16713[] = {TX(977), ({ const Value t16714 = S37_12547; ({ const Value t16715[] = {TX(35), TX(32)}; invoke(t16714, NM(899), SITE(10690), t16715, uint32_t(2)); }); })}; invoke(t16712, NM(900), SITE(10691), t16713, uint32_t(2)); }); });
(void)({ const Value t16716 = TX(1116); set(b_12550, NM(10), t16716, SITE(10692)); t16716; });
(void)(co_await Each{({ const Value t16717 = b_12550; ({ const Value t16718[] = {add(get(v_12548, NM(0), SITE(10693)), Value(1.2)), get(v_12548, NM(91), SITE(10694))}; invoke(t16717, NM(898), SITE(10695), t16718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16719 = S37_12547; ({ const Value t16720[] = {({ const Value t16721 = b_12550; ({ const Value t16722[] = {TX(173), Value(7.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t16721, NM(902), SITE(10696), t16722, uint32_t(3)); }); }), ({ const Value t16723 = a2_12549; ({ const Value t16724[] = {TX(770), Value(7.0)}; invoke(t16723, NM(902), SITE(10697), t16724, uint32_t(2)); }); })}; invoke(t16719, NM(240), SITE(10698), t16720, uint32_t(2)); }); })});
(void)({ const Value t16725 = S37_12547; ({ const Value t16726[] = {TX(1117), Value((-14.0)), v_12548}; invoke(t16725, NM(882), SITE(10699), t16726, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16727 = S37_12547; ({ const Value t16728[] = {({ const Value t16729 = a2_12549; ({ const Value t16730[] = {TX(781), Value(2.0)}; invoke(t16729, NM(902), SITE(10700), t16730, uint32_t(2)); }); }), ({ const Value t16731 = b_12550; ({ const Value t16732[] = {TX(806), Value(2.0)}; invoke(t16731, NM(902), SITE(10701), t16732, uint32_t(2)); }); })}; invoke(t16727, NM(240), SITE(10702), t16728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16733 = S37_12547; ({ const Value t16734[] = {({ const Value t16735 = a2_12549; ({ const Value t16736[] = {TX(1101), Value(1.6)}; invoke(t16735, NM(902), SITE(10703), t16736, uint32_t(2)); }); }), ({ const Value t16737 = b_12550; ({ const Value t16738[] = {TX(1101), Value(1.6)}; invoke(t16737, NM(902), SITE(10704), t16738, uint32_t(2)); }); })}; invoke(t16733, NM(240), SITE(10705), t16734, uint32_t(2)); }); })});
(void)({ const Value t16739 = S37_12547; ({ const Value t16740[] = {({ const Value t16741 = b_12550; invoke(t16741, NM(904), SITE(10706), nullptr, uint32_t(0)); })}; invoke(t16739, NM(291), SITE(10707), t16740, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16742 = v_12548; ({ const Value t16743[] = {a2_12549}; invoke(t16742, NM(911), SITE(10708), t16743, uint32_t(1)); }); })});
(void)({ const Value t16744 = v_12548; invoke(t16744, NM(912), SITE(10709), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16745 = S37_12547; ({ const Value t16746[] = {Value(1.4)}; invoke(t16745, NM(835), SITE(10710), t16746, uint32_t(1)); }); })});
(void)({ const Value t16747 = v_12548; invoke(t16747, NM(913), SITE(10711), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1086(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1086(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30313
static Sleeper g1119(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12595 = c.fn->held_()[0]; const Value i_12620 = c.fn->held_()[1]; const Value a2_12619 = c.fn->held_()[2]; const Value D9_12597 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17242 = S37_12595; ({ const Value t17243[] = {Value((num(i_12620) * 0.5))}; invoke(t17242, NM(835), SITE(11074), t17243, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17244 = a2_12619; ({ const Value t17245[] = {Value((num(D9_12597) - (num(i_12620) * 0.6))), get(G.Z_986, NM(93), SITE(11075)), made(SHAPE(185), {Value(true)})}; invoke(t17244, NM(898), SITE(11076), t17245, uint32_t(3)); }); })});
co_return undefined;
}
Value w1119(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1119(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30400
Value w1127(const Call& c) { (void)c;   Box* busy3_12600 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_12600->v, NM(838), SITE(11101));
}
// function 31382
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12881 = c[0]; 
Value l_12882 = ({ const Value t19251 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t19252[] = {Value(function(w1231, "", 2, {S37_12881}, 2))}; invoke(t19251, NM(41), SITE(12424), t19252, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19253 = S37_12881; ({ Arr* t19254 = array(1); spread(t19254, ({ const Value t19255 = l_12882; ({ const Value t19256[] = {Value(function(w1232, "", 1, {S37_12881}, 2))}; invoke(t19255, NM(41), SITE(12425), t19256, uint32_t(1)); }); })); const Value t19254r = invoke(t19253, NM(240), SITE(12426), t19254->a, uint32_t(t19254->n)); keep(t19254); t19254r; }); })});
for (Walk t19257(listed({TX(720), TX(1030), TX(1044), ({ const Value t19258 = S37_12881; ({ const Value t19259[] = {TX(965), TX(499)}; invoke(t19258, NM(899), SITE(12427), t19259, uint32_t(2)); }); }), TX(720)})); t19257.next();) { Value p_12887 = t19257.now();
(void)(co_await Each{({ const Value t19260 = S37_12881; ({ Arr* t19261 = array(1); spread(t19261, ({ const Value t19262 = l_12882; ({ const Value t19263[] = {Value(function(w1233, "", 2, {p_12887}, 2))}; invoke(t19262, NM(41), SITE(12428), t19263, uint32_t(1)); }); })); const Value t19261r = invoke(t19260, NM(240), SITE(12429), t19261->a, uint32_t(t19261->n)); keep(t19261); t19261r; }); })});
}
(void)({ const Value t19264 = S37_12881; ({ const Value t19265[] = {TX(1024), Value((-23.0)), element(l_12882, 1.0)}; invoke(t19264, NM(882), SITE(12430), t19265, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19266 = S37_12881; ({ Arr* t19267 = array(1); spread(t19267, ({ const Value t19268 = l_12882; ({ const Value t19269[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19268, NM(41), SITE(12431), t19269, uint32_t(1)); }); })); const Value t19267r = invoke(t19266, NM(240), SITE(12432), t19267->a, uint32_t(t19267->n)); keep(t19267); t19267r; }); })});
(void)(co_await Each{({ const Value t19270 = S37_12881; ({ Arr* t19271 = array(1); spread(t19271, ({ const Value t19272 = l_12882; ({ const Value t19273[] = {Value(function(w1235, "", 1, {}, 2))}; invoke(t19272, NM(41), SITE(12433), t19273, uint32_t(1)); }); })); const Value t19271r = invoke(t19270, NM(240), SITE(12434), t19271->a, uint32_t(t19271->n)); keep(t19271); t19271r; }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31532
static Sleeper g1254(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12941 = c[0]; 
Value T4_12942 = ({ const Value t19583 = get(S37_12941, NM(852), SITE(12644)); ({ const Value t19584[] = {S37_12941, get(S37_12941, NM(0), SITE(12645))}; invoke(t19583, NM(938), SITE(12646), t19584, uint32_t(2)); }); });
if (!truthy(T4_12942)) {
co_return undefined;
}
const Value t19586 = listOf(({ const Value t19585[] = {T4_12942}; call(G.seats_974, undefined, t19585, uint32_t(1)); })); Value p_12943 = element(t19586, 0.0); Value q2_12944 = element(t19586, 1.0); Value a2_12945 = ({ const Value t19587 = S37_12941; ({ const Value t19588[] = {({ const Value t19589 = S37_12941; ({ const Value t19590[] = {TX(708), TX(662)}; invoke(t19589, NM(899), SITE(12647), t19590, uint32_t(2)); }); }), TX(35)}; invoke(t19587, NM(900), SITE(12648), t19588, uint32_t(2)); }); }); Value b_12946 = ({ const Value t19591 = S37_12941; ({ const Value t19592[] = {TX(876), TX(35)}; invoke(t19591, NM(900), SITE(12649), t19592, uint32_t(2)); }); });
(void)({ const Value t19593 = b_12946; const Value t19595 = get(t19593, NM(0), SITE(12650)); const double t19596 = (num(t19595) - 0.9); set(t19593, NM(0), Value(t19596), SITE(12651)); t19596; });
(void)(co_await Each{({ const Value t19597 = S37_12941; ({ const Value t19598[] = {({ const Value t19599 = a2_12945; ({ const Value t19600[] = {element(p_12943, 0.0), element(p_12943, 1.0)}; invoke(t19599, NM(898), SITE(12652), t19600, uint32_t(2)); }); }), ({ const Value t19601 = b_12946; ({ const Value t19602[] = {element(q2_12944, 0.0), element(q2_12944, 1.0)}; invoke(t19601, NM(898), SITE(12653), t19602, uint32_t(2)); }); })}; invoke(t19597, NM(240), SITE(12654), t19598, uint32_t(2)); }); })});
(void)({ const Value t19603 = element(p_12943, 2.0); set(a2_12945, NM(96), t19603, SITE(12655)); t19603; });
(void)({ const Value t19604 = element(q2_12944, 2.0); set(b_12946, NM(96), t19604, SITE(12656)); t19604; });
(void)({ const Value t19606 = ({ const Value t19605 = TX(744); set(a2_12945, NM(95), t19605, SITE(12657)); t19605; }); set(a2_12945, NM(438), t19606, SITE(12658)); t19606; });
(void)({ const Value t19607 = TX(743); set(a2_12945, NM(10), t19607, SITE(12659)); t19607; });
(void)({ const Value t19609 = ({ const Value t19608 = TX(856); set(b_12946, NM(95), t19608, SITE(12660)); t19608; }); set(b_12946, NM(438), t19609, SITE(12661)); t19609; });
Value off3_12947 = ({ const Value t19610 = S37_12941; ({ const Value t19611[] = {TX(743), a2_12945, Value((-19.0))}; invoke(t19610, NM(917), SITE(12662), t19611, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19612 = b_12946; ({ const Value t19613[] = {TX(1000), Value(8.0)}; invoke(t19612, NM(902), SITE(12663), t19613, uint32_t(2)); }); })});
Value c2_12948 = ({ const Value t19614 = S37_12941; ({ const Value t19615[] = {TX(674), TX(32)}; invoke(t19614, NM(900), SITE(12664), t19615, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19616 = c2_12948; ({ const Value t19617[] = {add(get(T4_12942, NM(0), SITE(12665)), Value(2.4)), Value(24.0)}; invoke(t19616, NM(898), SITE(12666), t19617, uint32_t(2)); }); })});
(void)({ const double t19618 = (-1.0); set(c2_12948, NM(96), Value(t19618), SITE(12667)); t19618; });
(void)(co_await Each{({ const Value t19619 = c2_12948; ({ const Value t19620[] = {TX(964), Value(6.0)}; invoke(t19619, NM(902), SITE(12668), t19620, uint32_t(2)); }); })});
if (truthy(({ const Value t19621 = S37_12941; ({ const Value t19622[] = {Value(0.6)}; invoke(t19621, NM(584), SITE(12669), t19622, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19623 = c2_12948; ({ const Value t19624[] = {TX(963), Value(9.0)}; invoke(t19623, NM(902), SITE(12670), t19624, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19625 = c2_12948; ({ const Value t19626[] = {TX(806), Value(1.6)}; invoke(t19625, NM(902), SITE(12671), t19626, uint32_t(2)); }); })});
(void)({ const Value t19627 = S37_12941; ({ const Value t19628[] = {({ const Value t19629 = c2_12948; ({ const Value t19630[] = {Value(1.0)}; invoke(t19629, NM(904), SITE(12672), t19630, uint32_t(1)); }); })}; invoke(t19627, NM(291), SITE(12673), t19628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19631 = b_12946; ({ const Value t19632[] = {TX(856), ({ const Value t19633 = S37_12941; ({ const Value t19634[] = {Value(12.0), Value(26.0)}; invoke(t19633, NM(97), SITE(12674), t19634, uint32_t(2)); }); })}; invoke(t19631, NM(902), SITE(12675), t19632, uint32_t(2)); }); })});
(void)call(off3_12947, undefined, nullptr, uint32_t(0));
(void)({ const Value t19635 = ({ 0.0; undefined; }); set(a2_12945, NM(10), t19635, SITE(12676)); t19635; });
(void)({ const double t19637 = ({ const double t19636 = 0.0; set(b_12946, NM(438), Value(t19636), SITE(12677)); t19636; }); set(a2_12945, NM(438), Value(t19637), SITE(12678)); t19637; });
(void)({ const Value t19638 = S37_12941; ({ const Value t19639[] = {TX(955), Value((-24.0)), b_12946}; invoke(t19638, NM(882), SITE(12679), t19639, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19640 = S37_12941; ({ const Value t19641[] = {({ const Value t19642 = a2_12945; ({ const Value t19643[] = {TX(720), Value(2.0)}; invoke(t19642, NM(902), SITE(12680), t19643, uint32_t(2)); }); }), ({ const Value t19644 = b_12946; ({ const Value t19645[] = {TX(964), Value(2.0)}; invoke(t19644, NM(902), SITE(12681), t19645, uint32_t(2)); }); })}; invoke(t19640, NM(240), SITE(12682), t19641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19646 = S37_12941; ({ const Value t19647[] = {({ const Value t19648 = a2_12945; ({ const Value t19649[] = {Value((-1.0))}; invoke(t19648, NM(904), SITE(12683), t19649, uint32_t(1)); }); }), ({ const Value t19650 = b_12946; ({ const Value t19651[] = {Value((-1.0))}; invoke(t19650, NM(904), SITE(12684), t19651, uint32_t(1)); }); })}; invoke(t19646, NM(240), SITE(12685), t19647, uint32_t(2)); }); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31913
static Sleeper g1288(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13072 = c[0]; 
Value T4_13073 = ({ const Value t20373 = get(S37_13072, NM(852), SITE(13168)); ({ const Value t20374[] = {S37_13072, get(S37_13072, NM(0), SITE(13169))}; invoke(t20373, NM(938), SITE(13170), t20374, uint32_t(2)); }); });
if (!truthy(T4_13073)) {
co_return undefined;
}
Value m3_13074 = ({ const Value t20375 = S37_13072; ({ const Value t20376[] = {({ const Value t20377 = S37_13072; ({ const Value t20378[] = {TX(876), TX(662)}; invoke(t20377, NM(899), SITE(13171), t20378, uint32_t(2)); }); }), TX(35)}; invoke(t20375, NM(900), SITE(13172), t20376, uint32_t(2)); }); }); Value k_13075 = ({ const Value t20379 = S37_13072; ({ const Value t20380[] = {TX(1111), TX(35)}; invoke(t20379, NM(900), SITE(13173), t20380, uint32_t(2)); }); }); const Value t20382 = listOf(({ const Value t20381[] = {T4_13073}; call(G.seats_974, undefined, t20381, uint32_t(1)); })); Value p_13076 = element(t20382, 0.0); Value q2_13077 = element(t20382, 1.0);
(void)({ const Value t20383 = ({ 0.0; undefined; }); set(m3_13074, NM(10), t20383, SITE(13174)); t20383; });
(void)({ const Value t20384 = k_13075; const Value t20386 = get(t20384, NM(0), SITE(13175)); const double t20387 = (num(t20386) - 0.7); set(t20384, NM(0), Value(t20387), SITE(13176)); t20387; });
(void)(co_await Each{({ const Value t20388 = S37_13072; ({ const Value t20389[] = {({ const Value t20390 = m3_13074; ({ const Value t20391[] = {element(p_13076, 0.0), element(p_13076, 1.0), G.slow_980}; invoke(t20390, NM(898), SITE(13177), t20391, uint32_t(3)); }); }), ({ const Value t20392 = k_13075; ({ const Value t20393[] = {add(get(T4_13073, NM(0), SITE(13178)), Value(1.7)), Value((G.TZ_943 - 0.3)), G.slow_980}; invoke(t20392, NM(898), SITE(13179), t20393, uint32_t(3)); }); })}; invoke(t20388, NM(240), SITE(13180), t20389, uint32_t(2)); }); })});
(void)({ const Value t20394 = element(p_13076, 2.0); set(m3_13074, NM(96), t20394, SITE(13181)); t20394; });
(void)({ const Value t20396 = ({ const Value t20395 = TX(856); set(m3_13074, NM(95), t20395, SITE(13182)); t20395; }); set(m3_13074, NM(438), t20396, SITE(13183)); t20396; });
(void)({ const double t20397 = (-1.0); set(k_13075, NM(96), Value(t20397), SITE(13184)); t20397; });
{ double i_13078 = 0.0;
for (; (i_13078 < 4.0); (i_13078 = (i_13078 + 1.0))) {
{
(void)(co_await Each{({ const Value t20399 = S37_13072; ({ const Value t20400[] = {({ const Value t20401 = m3_13074; ({ const Value t20402[] = {({ const Value t20403 = S37_13072; ({ const Value t20404[] = {TX(1264), TX(1000), TX(856)}; invoke(t20403, NM(899), SITE(13185), t20404, uint32_t(3)); }); }), Value(4.0), made(SHAPE(101), {TX(684), TX(1265)})}; invoke(t20401, NM(902), SITE(13186), t20402, uint32_t(3)); }); }), ({ const Value t20405 = k_13075; ({ const Value t20406[] = {({ const Value t20407 = S37_13072; ({ const Value t20408[] = {TX(940), TX(611), TX(781), TX(173)}; invoke(t20407, NM(899), SITE(13187), t20408, uint32_t(4)); }); }), Value(4.0), made(SHAPE(101), {(truthy(({ const Value t20409 = S37_13072; ({ const Value t20410[] = {Value(0.5)}; invoke(t20409, NM(584), SITE(13188), t20410, uint32_t(1)); }); })) ? TX(684) : ({ 0.0; undefined; })), TX(1266)})}; invoke(t20405, NM(902), SITE(13189), t20406, uint32_t(3)); }); })}; invoke(t20399, NM(240), SITE(13190), t20400, uint32_t(2)); }); })});
if (truthy(({ const Value t20411 = S37_13072; ({ const Value t20412[] = {Value(0.6)}; invoke(t20411, NM(584), SITE(13191), t20412, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20413[] = {S37_13072, k_13075, ({ Value t20416 = get(T4_13073, NM(0), SITE(13192)); add(t20416, ({ const Value t20414 = S37_13072; ({ const Value t20415[] = {Value(1.7), Value(3.2)}; invoke(t20414, NM(97), SITE(13193), t20415, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_5571, undefined, t20413, uint32_t(4)); })});
}
}
} }
(void)({ q2_13077; undefined; });
(void)({ const double t20417 = 0.0; set(m3_13074, NM(438), Value(t20417), SITE(13194)); t20417; });
(void)({ const Value t20418 = TX(51); set(m3_13074, NM(95), t20418, SITE(13195)); t20418; });
(void)(co_await Each{({ const Value t20419 = m3_13074; ({ const Value t20420[] = {add(get(T4_13073, NM(0), SITE(13196)), Value(1.2)), Value(24.2), G.slow_980}; invoke(t20419, NM(898), SITE(13197), t20420, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20421 = S37_13072; ({ const Value t20422[] = {({ const Value t20423 = m3_13074; ({ const Value t20424[] = {Value(1.0), G.slow_980}; invoke(t20423, NM(904), SITE(13198), t20424, uint32_t(2)); }); }), ({ const Value t20425 = k_13075; ({ const Value t20426[] = {Value(1.0), G.slow_980}; invoke(t20425, NM(904), SITE(13199), t20426, uint32_t(2)); }); })}; invoke(t20421, NM(240), SITE(13200), t20422, uint32_t(2)); }); })});
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33851
Value w1387(const Call& c) { (void)c;   const Value S37_13382 = c.fn->held_()[0];  Value a2_13386 = c[0]; Value i_13387 = c[1]; 
return ({ const Value t22431 = a2_13386; ({ const Value t22432[] = {add(Value((num(get(S37_13382, NM(0), SITE(14488))) - 2.2)), i_13387), get(S37_13382, NM(88), SITE(14489))}; invoke(t22431, NM(898), SITE(14490), t22432, uint32_t(2)); }); });
}
// X 35851
Value f1449(double i_13659, Value g_13642, Value q2_13652) { Globals& G = *now_; 
return ({ Value t23225 = get(g_13642, NM(90), SITE(15136)); add(t23225, Value((truthy(get(q2_13652, NM(435), SITE(15139))) ? (({ double t23224 = (num(({ const Value t23223[] = {get(g_13642, NM(1), SITE(15137)), Value(i_13659)}; call(G.hash_29, undefined, t23223, uint32_t(2)); })) - 0.5); (t23224 * num(get(q2_13652, NM(435), SITE(15138)))); }) * 2.0) : 0.0))); });
}
// function 36648
Value w1462(const Call& c) { (void)c;   const double W8_13767 = num(c.fn->held_()[0]); const Value c2_13681 = c.fn->held_()[1]; const Value q2_13687 = c.fn->held_()[2]; const Value o_13686 = c.fn->held_()[3]; const Value wag_13693 = c.fn->held_()[4]; const bool moving_13694 = truthy(c.fn->held_()[5]); const double ph_13698 = num(c.fn->held_()[6]);   
(void)({ const double t23425 = W8_13767; set(c2_13681, NM(144), Value(t23425), SITE(15302)); t23425; });
(void)({ const Value t23426 = c2_13681; ({ const Value t23427[] = {get(q2_13687, NM(167), SITE(15303))}; invoke(t23426, NM(145), SITE(15304), t23427, uint32_t(1)); }); });
if (truthy(get(q2_13687, NM(195), SITE(15305)))) {
{
(void)f1457(0.0, q2_13687, o_13686, wag_13693, moving_13694, ph_13698, c2_13681);
(void)({ const double t23428 = W8_13767; set(c2_13681, NM(144), Value(t23428), SITE(15306)); t23428; });
(void)({ const Value t23429 = c2_13681; invoke(t23429, NM(145), SITE(15307), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13687, NM(985), SITE(15308)))) {
(void)({ const Value t23430 = c2_13681; ({ const Value t23431[] = {get(q2_13687, NM(985), SITE(15309))}; invoke(t23430, NM(145), SITE(15310), t23431, uint32_t(1)); }); });
}
if (truthy(({ const Value t23432 = get(q2_13687, NM(986), SITE(15311)); !truthy(t23432) ? t23432 : get(o_13686, NM(987), SITE(15312)); }))) {
(void)({ const Value t23433 = c2_13681; ({ const Value t23434[] = {get(q2_13687, NM(986), SITE(15313))}; invoke(t23433, NM(145), SITE(15314), t23434, uint32_t(1)); }); });
}
return undefined;
}
// function 38893
Value w1513(const Call& c) { (void)c;   const double x02_14257 = num(c.fn->held_()[0]); const double x12_14258 = num(c.fn->held_()[1]); const double y02_14259 = num(c.fn->held_()[2]); const double y12_14260 = num(c.fn->held_()[3]);  const Value t24538 = listOf(c[0]); Value x_14278 = element(t24538, 0.0); Value y_14279 = element(t24538, 1.0); 
return Value((((less(x_14278, Value((x02_14257 - 7.0)), 1) && less(x_14278, Value((x12_14258 + 7.0)), 0)) && less(y_14279, Value((y02_14259 - 5.0)), 1)) && less(y_14279, Value((y12_14260 + 5.0)), 0)));
}
// bow 41334
Value f1523(Value p_14338, Value a2_14339, Value b_14340) { 
double t_14341 = (4.0 * std::atan(num(get(b_14340, NM(76), SITE(16156))))); double d_14342 = ({ double t24664 = ({ Value t24662 = get(b_14340, NM(0), SITE(16157)); (num(t24662) - num(get(a2_14339, NM(0), SITE(16158)))); }); Jhypot(t24664, ({ Value t24663 = get(b_14340, NM(33), SITE(16159)); (num(t24663) - num(get(a2_14339, NM(33), SITE(16160)))); })); }); double R3_14343 = ((d_14342 / 2.0) / std::sin((t_14341 / 2.0))); double h4_14344 = ((({ double t24667 = ({ Value t24665 = get(b_14340, NM(33), SITE(16161)); (num(t24665) - num(get(a2_14339, NM(33), SITE(16162)))); }); std::atan2(t24667, ({ Value t24666 = get(b_14340, NM(0), SITE(16163)); (num(t24666) - num(get(a2_14339, NM(0), SITE(16164)))); })); }) + (M_PI / 2.0)) - (t_14341 / 2.0)); Value x_14345 = add(get(a2_14339, NM(0), SITE(16165)), Value((R3_14343 * std::cos(h4_14344)))); Value y_14346 = add(get(a2_14339, NM(33), SITE(16166)), Value((R3_14343 * std::sin(h4_14344)))); double s2_14347 = ({ double t24668 = (num(get(a2_14339, NM(33), SITE(16167))) - num(y_14346)); std::atan2(t24668, (num(get(a2_14339, NM(0), SITE(16168))) - num(x_14345))); });
(void)({ const Value t24669 = p_14338; ({ const Value t24670[] = {x_14345, y_14346, Value(std::fabs(R3_14343)), Value(s2_14347), Value((s2_14347 + t_14341)), Value((t_14341 < 0.0))}; invoke(t24669, NM(158), SITE(16169), t24670, uint32_t(6)); }); });
return undefined;
}
// blob3 49451
Value f1763(Value s2_16453, double dx_16454, double dy_16455, double k_16456, Value m3_16302, Value c2_16291, Value PX_16295, Value z_16301, Value PY_16296, Value world_16297) { Globals& G = *now_; 
const Value t29441 = listOf(s2_16453); Value X_16457 = element(t29441, 0.0); Value v_16458 = element(t29441, 1.0); Value r_16459 = element(t29441, 2.0); Value i_16460 = element(t29441, 3.0); const Value t29442 = listOf(f1758(X_16457, v_16458, PX_16295, z_16301, m3_16302, PY_16296, world_16297)); Value x_16461 = element(t29442, 0.0); Value y_16462 = element(t29442, 1.0); double n3_16463 = 6.0; double R3_16464 = ((num(r_16459) * num(m3_16302)) * k_16456);
{ double e_16465 = 0.0;
for (; (e_16465 <= n3_16463); (e_16465 = (e_16465 + 1.0))) {
{
Value w_16466 = ({ double t29446 = ({ double t29444 = (e_16465 / n3_16463); (t29444 * G.TAU29_1432); }); add(Value(t29446), ({ const Value t29445[] = {i_16460, Value(5.0)}; call(G.hash_29, undefined, t29445, uint32_t(2)); })); }); double l_16467 = (R3_16464 * (0.82 + (0.3 * num(({ const Value t29447[] = {i_16460, Value(Jmod(e_16465, n3_16463))}; call(G.hash_29, undefined, t29447, uint32_t(2)); }))))); Value px3_16468 = add(add(x_16461, Value((dx_16454 * num(m3_16302)))), Value(((std::cos(num(w_16466)) * l_16467) * 1.25))); Value py2_16469 = add(add(y_16462, Value((dy_16455 * num(m3_16302)))), Value(((std::sin(num(w_16466)) * l_16467) * 0.82)));
if (truthy(e_16465)) { (void)({ const Value t29448 = c2_16291; ({ const Value t29449[] = {px3_16468, py2_16469}; invoke(t29448, NM(147), SITE(19071), t29449, uint32_t(2)); }); });
 } else { (void)({ const Value t29450 = c2_16291; ({ const Value t29451[] = {px3_16468, py2_16469}; invoke(t29450, NM(148), SITE(19072), t29451, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 49644
Value w1780(const Call& c) { (void)c;   const Value c2_16522 = c.fn->held_()[0];  Value p_16632 = c[0]; Value x_16633 = c[1]; Value y_16634 = c[2]; Value k_16635 = c[3]; 
if (equal(get(p_16632, NM(117), SITE(19207)), TX(80))) {
(void)f1779(p_16632, x_16633, y_16634, k_16635, 0.0, c2_16522);
}
return undefined;
}
// midOf 50131
Value f1829(Value q2_16951, Value S37_16896) { Globals& G = *now_; 
return (truthy(({ const Value t30202 = get(S37_16896, NM(1285), SITE(19621)); !truthy(t30202) ? t30202 : ({ const Value t30200 = G.TOWN2_1457; ({ const Value t30201[] = {get(q2_16951, NM(1), SITE(19622))}; invoke(t30200, NM(10), SITE(19623), t30201, uint32_t(1)); }); }); })) ? get(S37_16896, NM(1285), SITE(19619)) : get(S37_16896, NM(528), SITE(19620)));
}
// function 53432
Value w1999(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34414 = c2_17714->v; invoke(t34414, NM(143), SITE(22151), nullptr, uint32_t(0)); });
}
// shade8 54099
Value f2038(Value x2_18899, Value y2_18900, Value W8_18901, Box* L2_17771, Box* SOFT7_17774, Box* c2_17714, double m3_18885) { Globals& G = *now_; 
if (less(get(L2_17771->v, NM(230), SITE(22811)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t35575 = c2_17714->v; ({ const Value t35574 = ({ const Value t35571[] = {G.BLACK7_1546, ({ const Value t35572[] = {Value(({ double t35573 = (0.3 * num(get(L2_17771->v, NM(230), SITE(22812)))); (t35573 * num(get(SOFT7_17774->v, NM(174), SITE(22813)))); })), Value(5.0)}; call(G.each_253, undefined, t35572, uint32_t(2)); })}; call(G.css_1467, undefined, t35571, uint32_t(2)); }); set(t35575, NM(49), t35574, SITE(22814)); t35574; }); });
{ double e_18902 = 0.0;
for (; (e_18902 < 5.0); (e_18902 = (e_18902 + 1.0))) {
{
double k2_18903 = (0.55 + (0.2 * e_18902));
(void)({ const Value t35577 = c2_17714->v; invoke(t35577, NM(141), SITE(22815), nullptr, uint32_t(0)); });
(void)({ const Value t35578 = c2_17714->v; ({ const Value t35579[] = {x2_18899, y2_18900, Value(((num(W8_18901) * m3_18885) * k2_18903)), Value((Jmax(1.0, ((num(W8_18901) * m3_18885) * 0.09)) * k2_18903)), Value(0.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t35578, NM(142), SITE(22816), t35579, uint32_t(7)); }); });
(void)({ const Value t35580 = c2_17714->v; invoke(t35580, NM(143), SITE(22817), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2038(const Call& c) { (void)c; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18885 = num(c.fn->held_()[3]); return Value(f2038(c[0], c[1], c[2], L2_17771, SOFT7_17774, c2_17714, m3_18885)); }
// stroll2 54274
Value f2046(Value q2_18978, Value reach6_18979, Value speed_18980, Value look7_18981, Value pet2_18982, Value friend_18983, Box* time_17729, Box* folk3_17913, Box* animal_17915, Box* note2_17816, Box* c2_17714, Box* PX_17750, Value box10_17715, Box* right_17749, Box* WX_17772, Box* f3_17735, Box* dz_17727, Box* PY_17751, Value world_17716, Box* land_17732, Box* tone3_17811, Box* L2_17771, Box* line8_17807, Box* airy2_17809, Box* carX_17745, Box* s2_17737, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* lives_17909, Box* herd_17917, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { 
double T5_18984 = ((num(reach6_18979) * 2.0) / num(speed_18980)); double u_18985 = Jmod(num(({ double t35659 = (num(time_17729->v) / T5_18984); add(Value(t35659), ({ const Value t35657 = q2_18978; ({ const Value t35658[] = {Value(1.0)}; invoke(t35657, NM(108), SITE(22871), t35658, uint32_t(1)); }); })); })), 2.0); double go4_18986 = ((u_18985 < 1.0) ? u_18985 : (2.0 - u_18985)); double dir_18987 = ((u_18985 < 1.0) ? 1.0 : (-1.0)); Value X13_18988 = ({ Value t35660 = get(q2_18978, NM(64), SITE(22872)); add(t35660, Value((((go4_18986 - 0.5) * 2.0) * num(reach6_18979)))); }); double walk4_18989 = ({ double t35661 = ((((go4_18986 * num(reach6_18979)) * 2.0) / 0.72) * M_PI); (t35661 * (truthy(get(look7_18981, NM(117), SITE(22874))) ? (1.0 / num(get(look7_18981, NM(117), SITE(22873)))) : 1.0)); });
(void)({ Value t35663 = get(q2_18978, NM(88), SITE(22875)); f2044(X13_18988, t35663, ({ Obj* t35662 = object(5); copyInto(t35662, look7_18981); t35662->put(NM(93), Value(walk4_18989)); t35662->put(NM(96), Value(dir_18987)); t35662->put(NM(901), pet2_18982); t35662->put(NM(1), add(Value(700000.0), get(q2_18978, NM(92), SITE(22876)))); Value{t35662}; }), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
if (truthy(friend_18983)) {
(void)({ double t35665 = (num(X13_18988) - (dir_18987 * 1.1)); Value t35666 = get(q2_18978, NM(88), SITE(22877)); f2044(Value(t35665), t35666, ({ Obj* t35664 = object(5); copyInto(t35664, friend_18983); t35664->put(NM(93), Value((walk4_18989 + 1.0))); t35664->put(NM(96), Value(dir_18987)); t35664->put(NM(117), Value(0.97)); t35664->put(NM(1), add(Value(800000.0), get(q2_18978, NM(92), SITE(22878)))); Value{t35664}; }), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
}
if (truthy(pet2_18982)) {
(void)({ Value t35670 = add(X13_18988, Value((dir_18987 * 1.5))); Value t35671 = get(q2_18978, NM(88), SITE(22879)); f2047(pet2_18982, t35670, t35671, made(SHAPE(393), {Value(dir_18987), Value((walk4_18989 * 1.8)), ({ Value t35669 = listed({TX(1799), TX(1800), TX(1801)}); element(t35669, double(i32((num(({ const Value t35667 = q2_18978; ({ const Value t35668[] = {Value(6.0)}; invoke(t35667, NM(108), SITE(22880), t35668, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_17729->v) * 5.0))}), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, airy2_17809, time_17729, line8_17807, WX_17772, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
}
return undefined;
}
Value w2046(const Call& c) { (void)c; Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17715 = c.fn->held_()[6]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17716 = c.fn->held_()[12]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17717 = c.fn->held_()[27]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2046(c[0], c[1], c[2], c[3], c[4], c[5], time_17729, folk3_17913, animal_17915, note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, lives_17909, herd_17917, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// headlamp 55297
Value f2135(Value x_19517, Value y_19518, Value m3_19519, Value dir_19520, Value a2_19521, Value reach6_19522, Value z_19523, Value X_19524, Value H6_19525, Value world_17716, Box* PY_17751, Box* yh_17747, Box* H0_17744, Box* f3_17735, Box* dz_17727, Box* c2_17714) { if (missing(H6_19525)) H6_19525 = get(world_17716, NM(344), SITE(23769)); 
double y12_19526 = f2155(({ const Value t37140[] = {add(X_19524, Value((num(dir_19520) * num(reach6_19522))))}; call(H6_19525, undefined, t37140, uint32_t(1)); }), z_19523, yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ double t37143 = (num(y_19518) - (0.6 * num(m3_19519))); double t37144 = (num(reach6_19522) * num(m3_19519)); double t37145 = (1.15 * num(m3_19519)); double t37146 = ({ double t37142 = ({ double t37141 = (y12_19526 - (0.5 * num(m3_19519))); (t37141 - (num(y_19518) - (0.6 * num(m3_19519)))); }); std::atan2(t37142, (num(reach6_19522) * num(m3_19519))); }); f2136(x_19517, t37143, dir_19520, t37144, t37145, t37146, (num(a2_19521) * 1.25), undefined, c2_17714); });
return undefined;
}
Value w2135(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2135(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_17716, PY_17751, yh_17747, H0_17744, f3_17735, dz_17727, c2_17714)); }
// edge5 54438
Value f2232(Value z_20034, Value up6_20035, double M7_17848, Box* PX_17750, Box* X02_17846, double dX_17845, Box* PY_17751, Value P14_17849, Box* c2_17714, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { if (missing(up6_20035)) up6_20035 = Value(0.0); 
{ double i_20036 = 0.0;
for (; (i_20036 <= M7_17848); (i_20036 = (i_20036 + 1.0))) {
{
Value q2_20037 = f2231(i_20036, z_20034); Value x_20038 = f2154(add(X02_17846->v, Value((i_20036 * dX_17845))), q2_20037, carX_17745, s2_17737, f3_17735, dz_17727); double y_20039 = f2155(add(element(P14_17849, i_20036), up6_20035), q2_20037, yh_17747, H0_17744, f3_17735, dz_17727);
if (truthy(i_20036)) { (void)({ const Value t38047 = c2_17714->v; ({ const Value t38048[] = {x_20038, Value(y_20039)}; invoke(t38047, NM(147), SITE(24285), t38048, uint32_t(2)); }); });
 } else { (void)({ const Value t38049 = c2_17714->v; ({ const Value t38050[] = {x_20038, Value(y_20039)}; invoke(t38049, NM(148), SITE(24286), t38050, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2232(const Call& c) { (void)c; const double M7_17848 = num(c.fn->held_()[0]); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_17845 = num(c.fn->held_()[3]); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17849 = c.fn->held_()[5]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2232(c[0], c[1], M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); }
// free4 59286
Value f2354(double X_20786, Value busy3_20776) { 
return ({ const Value t39436 = busy3_20776; ({ const Value t39437[] = {Value(function(w2355, "", 2, {Value(X_20786)}, 2)), Value(1.0)}; invoke(t39436, NM(478), SITE(25299), t39437, uint32_t(2)); }); });
}
// house2 60336
Value f2369(Value K_20870, Value P14_20871, Value r_20872, Value mat5_20873, double i_20874) { Globals& G = *now_; 
const Value t39613 = K_20870; needObject(t39613); Value L2_20875 = get(t39613, NM(154), SITE(25410)); Value c2_20876 = get(t39613, NM(110), SITE(25411)); double W8_20877 = (9.5 + (4.6 * num(({ const Value t39614[] = {Value(1.0)}; call(r_20872, undefined, t39614, uint32_t(1)); })))); Value k_20878 = ({ const Value t39615[] = {Value(2.0)}; call(r_20872, undefined, t39615, uint32_t(1)); }); Value wood4_20879 = ({ const Value t39616[] = {({ Value t39618 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t39618, double(i32((num(({ const Value t39617[] = {Value(3.0)}; call(r_20872, undefined, t39617, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_20873, undefined, t39616, uint32_t(1)); }); Value trim_20880 = ({ const Value t39619[] = {({ Value t39621 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t39621, double(i32((num(({ const Value t39620[] = {Value(4.0)}; call(r_20872, undefined, t39620, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20873, undefined, t39619, uint32_t(1)); }); Value dark4_20881 = ({ const Value t39622[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_20873, undefined, t39622, uint32_t(1)); }); bool all6_20882 = less(get(P14_20871, NM(200), SITE(25412)), Value(3.4), 1);


if (less(k_20878, Value(0.3), 0)) {
{
double H6_20905 = 3.3; double top2_20906 = (5.6 + (1.2 * num(({ const Value t39623[] = {Value(5.0)}; call(r_20872, undefined, t39623, uint32_t(1)); })))); Value n3_20907 = ({ Value t39626 = get(G.NAMES5_1759, NM(1497), SITE(25413)); element(t39626, double(i32(({ Value t39625 = ({ const Value t39624[] = {Value(6.0)}; call(r_20872, undefined, t39624, uint32_t(1)); }); (num(t39625) * num(lengthOf(get(G.NAMES5_1759, NM(1497), SITE(25414)), SITE(25415)))); })) | i32(0.0))); }); Value cut3_20908 = ({ const Value t39627[] = {Value(7.0)}; call(r_20872, undefined, t39627, uint32_t(1)); });
(void)({ const Value t39628 = P14_20871; ({ const Value t39629[] = {Value(0.0), Value(0.0), Value(W8_20877), Value(H6_20905), wood4_20879}; invoke(t39628, NM(212), SITE(25416), t39629, uint32_t(5)); }); });
(void)({ const Value t39630 = P14_20871; ({ const Value t39631[] = {(less(cut3_20908, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_20905)}), listed({Value(0.0), Value(top2_20906)}), listed({Value(W8_20877), Value(top2_20906)}), listed({Value(W8_20877), Value(H6_20905)})}) : (less(cut3_20908, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_20905)}), listed({Value(0.0), Value((top2_20906 - 0.8))}), listed({Value((W8_20877 * 0.22)), Value((top2_20906 - 0.8))}), listed({Value((W8_20877 * 0.22)), Value(top2_20906)}), listed({Value((W8_20877 * 0.78)), Value(top2_20906)}), listed({Value((W8_20877 * 0.78)), Value((top2_20906 - 0.8))}), listed({Value(W8_20877), Value((top2_20906 - 0.8))}), listed({Value(W8_20877), Value(H6_20905)})}) : listed({listed({Value(0.0), Value(H6_20905)}), listed({Value(0.0), Value((top2_20906 - 0.5))}), listed({Value((W8_20877 * 0.3)), Value((top2_20906 - 0.5))}), listed({Value((W8_20877 * 0.5)), Value((top2_20906 + 0.4))}), listed({Value((W8_20877 * 0.7)), Value((top2_20906 - 0.5))}), listed({Value(W8_20877), Value((top2_20906 - 0.5))}), listed({Value(W8_20877), Value(H6_20905)})}))), wood4_20879}; invoke(t39630, NM(211), SITE(25417), t39631, uint32_t(2)); }); });
(void)f2370(0.0, W8_20877, 0.0, (top2_20906 - 0.8), all6_20882, P14_20871, K_20870);
(void)f2373(0.8, (W8_20877 * 0.34), 8.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)f2373(((W8_20877 - 0.8) - (W8_20877 * 0.34)), (W8_20877 * 0.34), 9.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)({ const Value t39632 = P14_20871; ({ const Value t39633[] = {Value(((W8_20877 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark4_20881}; invoke(t39632, NM(212), SITE(25418), t39633, uint32_t(5)); }); });
(void)({ const Value t39634 = P14_20871; ({ const Value t39635[] = {Value((W8_20877 * 0.12)), Value((H6_20905 + 0.75)), Value((W8_20877 * 0.76)), Value(1.15), trim_20880}; invoke(t39634, NM(212), SITE(25419), t39635, uint32_t(5)); }); });
(void)({ const Value t39636 = P14_20871; ({ const Value t39637[] = {n3_20907, Value((W8_20877 / 2.0)), Value((H6_20905 + 1.03)), Value(Jmin(0.86, (((W8_20877 * 0.76) / num(lengthOf(n3_20907, SITE(25420)))) * 1.6))), ({ const Value t39638 = K_20870; ({ const Value t39639[] = {(truthy(({ const Value t39640[] = {trim_20880}; call(G.cutColor_1781, undefined, t39640, uint32_t(1)); })) ? G.BLACK8_1725 : G.WHITE9_1723), Value(0.9)}; invoke(t39638, NM(198), SITE(25421), t39639, uint32_t(2)); }); })}; invoke(t39636, NM(60), SITE(25422), t39637, uint32_t(5)); }); });
(void)f2372(2.75, ({ const Value t39641[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_20873, undefined, t39641, uint32_t(1)); }), P14_20871, W8_20877, trim_20880, mat5_20873, L2_20875, K_20870, c2_20876);
if (less(({ const Value t39642[] = {Value(10.0)}; call(r_20872, undefined, t39642, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t39643[] = {K_20870, ({ Obj* t39644 = object(3); copyInto(t39644, P14_20871); t39644->put(NM(90), Value(function(w2374, "X", 1, {P14_20871}, 2))); t39644->put(NM(207), Value(function(w2375, "Y", 1, {P14_20871}, 2))); Value{t39644}; }), Value((W8_20877 * 0.28)), Value(double(i32(i_20874) & i32(63.0)))}; call(G.sleeper_1771, undefined, t39643, uint32_t(4)); });
}
}
} else {
if (less(k_20878, Value(0.46), 0)) {
{
double H6_20911 = 6.6; Value n3_20912 = ({ Value t39646 = get(G.NAMES5_1759, NM(566), SITE(25423)); element(t39646, double(i32((num(({ const Value t39645[] = {Value(6.0)}; call(r_20872, undefined, t39645, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_20913 = ({ const Value t39647[] = {K_20870, Value(i_20874)}; call(G.flick_1734, undefined, t39647, uint32_t(2)); });
(void)({ const Value t39648 = P14_20871; ({ const Value t39649[] = {Value(0.0), Value(0.0), Value(W8_20877), Value(H6_20911), wood4_20879}; invoke(t39648, NM(212), SITE(25424), t39649, uint32_t(5)); }); });
(void)f2370(0.0, W8_20877, 3.6, H6_20911, all6_20882, P14_20871, K_20870);
(void)({ const Value t39650 = P14_20871; ({ const Value t39651[] = {listed({listed({Value((-0.3)), Value(H6_20911)}), listed({Value((-0.3)), Value((H6_20911 + 0.5))}), listed({Value((W8_20877 * 0.3)), Value((H6_20911 + 0.5))}), listed({Value((W8_20877 * 0.5)), Value((H6_20911 + 1.6))}), listed({Value((W8_20877 * 0.7)), Value((H6_20911 + 0.5))}), listed({Value((W8_20877 + 0.3)), Value((H6_20911 + 0.5))}), listed({Value((W8_20877 + 0.3)), Value(H6_20911)})}), trim_20880}; invoke(t39650, NM(211), SITE(25425), t39651, uint32_t(2)); }); });
{ double e_20915 = 0.0;
for (; (e_20915 < 3.0); (e_20915 = (e_20915 + 1.0))) {
(void)({ double t39653 = (W8_20877 * (0.14 + (0.29 * e_20915))); f2371(t39653, 3.95, 1.25, 1.9, (11.0 + e_20915), P14_20871, K_20870, r_20872, all6_20882); });
} }
(void)f2373(0.7, (W8_20877 * 0.28), 8.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)f2373(((W8_20877 - 0.7) - (W8_20877 * 0.28)), (W8_20877 * 0.28), 9.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)({ const Value t39654 = P14_20871; ({ const Value t39655[] = {Value(((W8_20877 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t39656 = K_20870; ({ const Value t39657[] = {({ const Value t39658 = K_20870; ({ const Value t39659[] = {({ const Value t39660 = L2_20875; ({ const Value t39661[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t39660, NM(237), SITE(25426), t39661, uint32_t(1)); }); }), G.WARM8_1724, Value((0.75 * num(get(L2_20875, NM(189), SITE(25427)))))}; invoke(t39658, NM(199), SITE(25428), t39659, uint32_t(3)); }); })}; invoke(t39656, NM(198), SITE(25429), t39657, uint32_t(1)); }); })}; invoke(t39654, NM(212), SITE(25430), t39655, uint32_t(5)); }); });
(void)({ const Value t39662 = P14_20871; ({ const Value t39663[] = {listed({listed({Value(((W8_20877 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W8_20877 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W8_20877 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W8_20877 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t39664[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_20873, undefined, t39664, uint32_t(1)); })}; invoke(t39662, NM(211), SITE(25431), t39663, uint32_t(2)); }); });
(void)({ const Value t39665 = P14_20871; ({ const Value t39666[] = {listed({listed({Value(((W8_20877 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W8_20877 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W8_20877 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W8_20877 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t39667[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_20873, undefined, t39667, uint32_t(1)); })}; invoke(t39665, NM(211), SITE(25432), t39666, uint32_t(2)); }); });
(void)f2372(3.0, ({ const Value t39668[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_20873, undefined, t39668, uint32_t(1)); }), P14_20871, W8_20877, trim_20880, mat5_20873, L2_20875, K_20870, c2_20876);
Value l_20914 = Value(array());
{ double e_20916 = 0.0;
for (; (e_20916 <= 14.0); (e_20916 = (e_20916 + 1.0))) {
(void)({ const Value t39670 = l_20914; ({ const Value t39671[] = {listed({listed({Value(((W8_20877 * e_20916) / 14.0)), Value(3.75)}), listed({Value(((W8_20877 * e_20916) / 14.0)), Value(4.6)})})}; invoke(t39670, NM(5), SITE(25433), t39671, uint32_t(1)); }); });
} }
(void)({ const Value t39672 = P14_20871; ({ const Value t39673[] = {({ Arr* t39674 = array(2); spread(t39674, l_20914); t39674->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W8_20877), Value(4.62)})})); Value{t39674}; }), trim_20880, Value(0.9)}; invoke(t39672, NM(213), SITE(25434), t39673, uint32_t(3)); }); });
(void)({ const Value t39675 = P14_20871; ({ const Value t39676[] = {Value((W8_20877 * 0.2)), Value(5.98), Value((W8_20877 * 0.6)), Value(0.82), ({ const Value t39677[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_20873, undefined, t39677, uint32_t(1)); })}; invoke(t39675, NM(212), SITE(25435), t39676, uint32_t(5)); }); });
(void)({ const Value t39678[] = {K_20870, P14_20871, n3_20912, Value((W8_20877 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W8_20877 * 0.6) / num(lengthOf(n3_20912, SITE(25436)))) * 1.6))), get(G.NEON2_1727, NM(1079), SITE(25437)), on13_20913}; call(G.neonText_1733, undefined, t39678, uint32_t(8)); });
if (less(get(L2_20875, NM(189), SITE(25438)), Value(0.01), 1)) {
(void)({ const Value t39679[] = {K_20870, ({ const Value t39680 = P14_20871; ({ const Value t39681[] = {Value((W8_20877 / 2.0))}; invoke(t39680, NM(90), SITE(25439), t39681, uint32_t(1)); }); }), ({ const Value t39682 = P14_20871; ({ const Value t39683[] = {Value(6.0)}; invoke(t39682, NM(207), SITE(25440), t39683, uint32_t(1)); }); }), Value((5.0 * num(get(P14_20871, NM(200), SITE(25441))))), get(G.NEON2_1727, NM(1079), SITE(25442)), Value(((0.22 * num(get(L2_20875, NM(189), SITE(25443)))) * num(on13_20913)))}; call(G.glow_1731, undefined, t39679, uint32_t(6)); });
}
}
} else {
if (less(k_20878, Value(0.62), 0)) {
{
double fl_20917 = (2.0 + (less(({ const Value t39684[] = {Value(5.0)}; call(r_20872, undefined, t39684, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_20918 = (3.3 + ((fl_20917 - 1.0) * 2.9)); Value brick2_20919 = ({ const Value t39685[] = {({ Value t39687 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t39687, double(i32((num(({ const Value t39686[] = {Value(6.0)}; call(r_20872, undefined, t39686, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20873, undefined, t39685, uint32_t(1)); });
(void)({ const Value t39688 = P14_20871; ({ const Value t39689[] = {Value(0.0), Value(0.0), Value(W8_20877), Value(H6_20918), brick2_20919}; invoke(t39688, NM(212), SITE(25444), t39689, uint32_t(5)); }); });
(void)({ const Value t39690 = P14_20871; ({ const Value t39691[] = {Value((-0.2)), Value((H6_20918 - 0.1)), Value((W8_20877 + 0.4)), Value(0.7), trim_20880}; invoke(t39690, NM(212), SITE(25445), t39691, uint32_t(5)); }); });
{ double u_20920 = 1.0;
for (; (u_20920 < fl_20917); (u_20920 = (u_20920 + 1.0))) {
{ double e_20921 = 0.0;
for (; (e_20921 < 4.0); (e_20921 = (e_20921 + 1.0))) {
(void)({ double t39695 = (W8_20877 * (0.08 + (0.235 * e_20921))); double t39696 = (3.7 + ((u_20920 - 1.0) * 2.9)); f2371(t39695, t39696, 1.15, 1.7, ({ double t39694 = (12.0 + (u_20920 * 5.0)); (t39694 + e_20921); }), P14_20871, K_20870, r_20872, all6_20882); });
} }
} }
(void)f2373(0.6, (W8_20877 * 0.36), 8.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)f2373((W8_20877 * 0.56), (W8_20877 * 0.36), 9.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)({ const Value t39697 = P14_20871; ({ const Value t39698[] = {Value((W8_20877 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark4_20881}; invoke(t39697, NM(212), SITE(25446), t39698, uint32_t(5)); }); });
(void)({ const Value t39699 = P14_20871; ({ const Value t39700[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W8_20877 - 0.3)), Value(3.0)}), listed({Value((W8_20877 - 0.3)), Value(2.6)})}), ({ const Value t39701[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_20873, undefined, t39701, uint32_t(1)); })}; invoke(t39699, NM(211), SITE(25447), t39700, uint32_t(2)); }); });
if (less(({ const Value t39702[] = {Value(7.0)}; call(r_20872, undefined, t39702, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_20922 = (W8_20877 + 0.25); Value on13_20923 = ({ const Value t39703[] = {K_20870, Value(i_20874)}; call(G.flick_1734, undefined, t39703, uint32_t(2)); }); Value w_20924 = listed({TX(1875), TX(1876), TX(1508), TX(1877), TX(1878)});
(void)({ const Value t39704 = P14_20871; ({ const Value t39705[] = {Value(a2_20922), Value((H6_20918 - 4.6)), Value(1.15), Value(4.9), ({ const Value t39706[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_20873, undefined, t39706, uint32_t(1)); })}; invoke(t39704, NM(212), SITE(25448), t39705, uint32_t(5)); }); });
(void)({ const Value t39707 = w_20924; ({ const Value t39708[] = {Value(function(w2376, "", 2, {K_20870, P14_20871, Value(a2_20922), Value(H6_20918), Value(i_20874), on13_20923}, 2))}; invoke(t39707, NM(12), SITE(25449), t39708, uint32_t(1)); }); });
if (less(get(L2_20875, NM(189), SITE(25450)), Value(0.01), 1)) {
(void)({ const Value t39709[] = {K_20870, ({ const Value t39710 = P14_20871; ({ const Value t39711[] = {Value((a2_20922 + 0.5))}; invoke(t39710, NM(90), SITE(25451), t39711, uint32_t(1)); }); }), ({ const Value t39712 = P14_20871; ({ const Value t39713[] = {Value((H6_20918 - 2.0))}; invoke(t39712, NM(207), SITE(25452), t39713, uint32_t(1)); }); }), Value((4.0 * num(get(P14_20871, NM(200), SITE(25453))))), ({ Value t39714 = G.NEON2_1727; element(t39714, element(G.COLS2_1760, 0.0)); }), Value(((0.2 * num(get(L2_20875, NM(189), SITE(25454)))) * num(on13_20923)))}; call(G.glow_1731, undefined, t39709, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_20878, Value(0.74), 0)) {
{
double H6_20927 = (3.6 + (0.6 * num(({ const Value t39715[] = {Value(5.0)}; call(r_20872, undefined, t39715, uint32_t(1)); })))); Value wall4_20928 = ({ const Value t39716[] = {({ Value t39718 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t39718, double(i32((num(({ const Value t39717[] = {Value(6.0)}; call(r_20872, undefined, t39717, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20873, undefined, t39716, uint32_t(1)); });
(void)({ const Value t39719 = P14_20871; ({ const Value t39720[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_20927)}), listed({Value((W8_20877 * 0.3)), Value((H6_20927 + 0.5))}), listed({Value((W8_20877 * 0.7)), Value((H6_20927 + 0.5))}), listed({Value(W8_20877), Value(H6_20927)}), listed({Value((W8_20877 + 0.2)), Value(0.0)})}), wall4_20928}; invoke(t39719, NM(211), SITE(25455), t39720, uint32_t(2)); }); });
{ double e_20929 = 0.0;
for (; (e_20929 < 7.0); (e_20929 = (e_20929 + 1.0))) {
(void)({ const Value t39722 = P14_20871; ({ const Value t39723[] = {Value((W8_20877 * (0.08 + (0.14 * e_20929)))), Value((H6_20927 - 0.55)), Value(0.13), ({ const Value t39724[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_20873, undefined, t39724, uint32_t(1)); }), Value(true)}; invoke(t39722, NM(215), SITE(25456), t39723, uint32_t(5)); }); });
} }
(void)f2371(1.1, 0.95, 1.3, 1.3, 11.0, P14_20871, K_20870, r_20872, all6_20882);
(void)f2371((W8_20877 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_20871, K_20870, r_20872, all6_20882);
(void)({ const Value t39725 = P14_20871; ({ const Value t39726[] = {Value(((W8_20877 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t39727[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_20873, undefined, t39727, uint32_t(1)); })}; invoke(t39725, NM(212), SITE(25457), t39726, uint32_t(5)); }); });
{ double e_20930 = 0.0;
for (; (e_20930 < 5.0); (e_20930 = (e_20930 + 1.0))) {
(void)({ const Value t39729 = P14_20871; ({ const Value t39730[] = {Value(((W8_20877 / 2.0) + 0.9)), Value((1.1 + (e_20930 * 0.16))), Value(0.22), Value(0.18), ({ const Value t39731[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_20873, undefined, t39731, uint32_t(1)); }), Value(false)}; invoke(t39729, NM(212), SITE(25458), t39730, uint32_t(6)); }); });
} }
(void)({ const Value t39732 = P14_20871; ({ const Value t39733[] = {({ Value t39735 = listed({TX(1879), TX(1880), TX(1881), TX(1882)}); element(t39735, double(i32((num(({ const Value t39734[] = {Value(7.0)}; call(r_20872, undefined, t39734, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W8_20877 / 2.0)), Value((H6_20927 - 0.15)), Value(0.62), ({ const Value t39736 = K_20870; ({ const Value t39737[] = {G.BLACK8_1725, Value(0.6)}; invoke(t39736, NM(198), SITE(25459), t39737, uint32_t(2)); }); })}; invoke(t39732, NM(60), SITE(25460), t39733, uint32_t(5)); }); });
(void)({ const Value t39738 = P14_20871; ({ const Value t39739[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t39740[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_20873, undefined, t39740, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_20871, NM(200), SITE(25461))))))}; invoke(t39738, NM(213), SITE(25462), t39739, uint32_t(3)); }); });
}
} else {
if (less(k_20878, Value(0.88), 0)) {
{
bool cafe_20931 = less(({ const Value t39741[] = {Value(5.0)}; call(r_20872, undefined, t39741, uint32_t(1)); }), Value(0.6), 0); double H6_20932 = 3.5; Value wall4_20933 = ({ const Value t39742[] = {(cafe_20931 ? ({ Value t39744 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t39744, double(i32((num(({ const Value t39743[] = {Value(6.0)}; call(r_20872, undefined, t39743, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_20873, undefined, t39742, uint32_t(1)); }); Value n3_20934 = (cafe_20931 ? ({ Value t39746 = get(G.NAMES5_1759, NM(1498), SITE(25463)); element(t39746, double(i32((num(({ const Value t39745[] = {Value(7.0)}; call(r_20872, undefined, t39745, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1883)); Value on13_20935 = ({ const Value t39747[] = {K_20870, Value(i_20874)}; call(G.flick_1734, undefined, t39747, uint32_t(2)); }); Value col_20936 = ({ Value t39750 = G.NEON2_1727; element(t39750, ({ Value t39749 = G.COLS2_1760; element(t39749, double(i32((num(({ const Value t39748[] = {Value(8.0)}; call(r_20872, undefined, t39748, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t39751 = P14_20871; ({ const Value t39752[] = {Value(0.0), Value(0.0), Value(W8_20877), Value(H6_20932), wall4_20933}; invoke(t39751, NM(212), SITE(25464), t39752, uint32_t(5)); }); });
(void)({ const Value t39753 = P14_20871; ({ const Value t39754[] = {Value((-0.2)), Value(H6_20932), Value((W8_20877 + 0.4)), Value(0.35), ({ const Value t39755[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_20873, undefined, t39755, uint32_t(1)); })}; invoke(t39753, NM(212), SITE(25465), t39754, uint32_t(5)); }); });
if (cafe_20931) {
{
(void)f2373(0.6, (W8_20877 * 0.55), 8.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)({ const Value t39756 = P14_20871; ({ const Value t39757[] = {Value((W8_20877 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t39758[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_20873, undefined, t39758, uint32_t(1)); })}; invoke(t39756, NM(212), SITE(25466), t39757, uint32_t(5)); }); });
(void)({ const Value t39759 = P14_20871; ({ const Value t39760[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W8_20877 * 0.62)), Value(2.1)}), listed({Value((W8_20877 * 0.6)), Value(2.5)})}), ({ const Value t39761[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_20873, undefined, t39761, uint32_t(1)); })}; invoke(t39759, NM(211), SITE(25467), t39760, uint32_t(2)); }); });
}
} else {
{
{ double e_20937 = 0.0;
for (; (e_20937 < 2.0); (e_20937 = (e_20937 + 1.0))) {
{
(void)({ const Value t39763 = P14_20871; ({ const Value t39764[] = {Value((0.6 + (e_20937 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t39765 = K_20870; ({ const Value t39766[] = {({ const Value t39767 = K_20870; ({ const Value t39768[] = {({ const Value t39769 = L2_20875; ({ const Value t39770[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t39769, NM(237), SITE(25468), t39770, uint32_t(1)); }); }), G.WARM8_1724, Value((0.3 * num(get(L2_20875, NM(189), SITE(25469)))))}; invoke(t39767, NM(199), SITE(25470), t39768, uint32_t(3)); }); })}; invoke(t39765, NM(198), SITE(25471), t39766, uint32_t(1)); }); })}; invoke(t39763, NM(212), SITE(25472), t39764, uint32_t(5)); }); });
}
} }
(void)({ const Value t39771 = P14_20871; ({ const Value t39772[] = {Value((W8_20877 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t39773[] = {K_20870, ({ const Value t39774[] = {Value(9.0)}; call(r_20872, undefined, t39774, uint32_t(1)); })}; call(G.pane2_1729, undefined, t39773, uint32_t(2)); })}; invoke(t39771, NM(212), SITE(25473), t39772, uint32_t(5)); }); });
{ double e_20938 = 0.0;
for (; (e_20938 < 4.0); (e_20938 = (e_20938 + 1.0))) {
(void)({ const Value t39776 = P14_20871; ({ const Value t39777[] = {Value((W8_20877 + 0.2)), Value((e_20938 * 0.22)), Value(0.74), Value(0.22), ({ const Value t39778[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_20873, undefined, t39778, uint32_t(1)); })}; invoke(t39776, NM(212), SITE(25474), t39777, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t39779 = P14_20871; ({ const Value t39780[] = {listed({listed({listed({Value((W8_20877 * 0.22)), Value((H6_20932 + 0.3))}), listed({Value((W8_20877 * 0.22)), Value((H6_20932 + 1.0))})}), listed({listed({Value((W8_20877 * 0.78)), Value((H6_20932 + 0.3))}), listed({Value((W8_20877 * 0.78)), Value((H6_20932 + 1.0))})})})}; invoke(t39779, NM(213), SITE(25475), t39780, uint32_t(1)); }); });
(void)({ const Value t39781 = P14_20871; ({ const Value t39782[] = {Value((W8_20877 * 0.1)), Value((H6_20932 + 0.9)), Value((W8_20877 * 0.8)), Value(1.3), ({ const Value t39783[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_20873, undefined, t39783, uint32_t(1)); })}; invoke(t39781, NM(212), SITE(25476), t39782, uint32_t(5)); }); });
(void)({ const Value t39784[] = {K_20870, P14_20871, n3_20934, Value((W8_20877 / 2.0)), Value((H6_20932 + 1.2)), Value(Jmin(1.0, (((W8_20877 * 0.8) / num(lengthOf(n3_20934, SITE(25477)))) * 1.5))), col_20936, on13_20935}; call(G.neonText_1733, undefined, t39784, uint32_t(8)); });
if (less(get(L2_20875, NM(189), SITE(25478)), Value(0.01), 1)) {
(void)({ const Value t39785[] = {K_20870, ({ const Value t39786 = P14_20871; ({ const Value t39787[] = {Value((W8_20877 / 2.0))}; invoke(t39786, NM(90), SITE(25479), t39787, uint32_t(1)); }); }), ({ const Value t39788 = P14_20871; ({ const Value t39789[] = {Value((H6_20932 + 1.4))}; invoke(t39788, NM(207), SITE(25480), t39789, uint32_t(1)); }); }), Value((6.0 * num(get(P14_20871, NM(200), SITE(25481))))), col_20936, Value(((0.26 * num(get(L2_20875, NM(189), SITE(25482)))) * num(on13_20935)))}; call(G.glow_1731, undefined, t39785, uint32_t(6)); });
}
}
} else {
if (less(k_20878, Value(0.94), 0)) {
{
Value white2_20939 = ({ const Value t39790[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_20873, undefined, t39790, uint32_t(1)); });
(void)({ const Value t39791 = P14_20871; ({ const Value t39792[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_20939}; invoke(t39791, NM(212), SITE(25483), t39792, uint32_t(5)); }); });
(void)({ const Value t39793 = P14_20871; ({ const Value t39794[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t39795[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_20873, undefined, t39795, uint32_t(1)); })}; invoke(t39793, NM(211), SITE(25484), t39794, uint32_t(2)); }); });
(void)({ const Value t39796 = P14_20871; ({ const Value t39797[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_20939}; invoke(t39796, NM(211), SITE(25485), t39797, uint32_t(2)); }); });
(void)f2370(1.0, 9.0, 0.0, 4.0, all6_20882, P14_20871, K_20870);
(void)({ const Value t39798 = P14_20871; ({ const Value t39799[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_20939}; invoke(t39798, NM(212), SITE(25486), t39799, uint32_t(5)); }); });
(void)({ const Value t39800 = P14_20871; ({ const Value t39801[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t39802[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_20873, undefined, t39802, uint32_t(1)); })}; invoke(t39800, NM(211), SITE(25487), t39801, uint32_t(2)); }); });
(void)({ const Value t39803 = P14_20871; ({ const Value t39804[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t39803, NM(213), SITE(25488), t39804, uint32_t(1)); }); });
(void)({ const Value t39805 = P14_20871; ({ const Value t39806[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t39807[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_20873, undefined, t39807, uint32_t(1)); })}; invoke(t39805, NM(212), SITE(25489), t39806, uint32_t(5)); }); });
(void)f2371(1.8, 1.1, 0.9, 1.9, 11.0, P14_20871, K_20870, r_20872, all6_20882);
(void)f2371(7.3, 1.1, 0.9, 1.9, 12.0, P14_20871, K_20870, r_20872, all6_20882);
(void)({ const Value t39808 = P14_20871; ({ const Value t39809[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t39810[] = {K_20870, Value(0.2)}; call(G.pane2_1729, undefined, t39810, uint32_t(2)); }), Value(true)}; invoke(t39808, NM(215), SITE(25490), t39809, uint32_t(5)); }); });
}
} else {
{
Value Q_20940 = ({ const Value t39811[] = {K_20870, ({ const Value t39812 = P14_20871; ({ const Value t39813[] = {Value(6.0)}; invoke(t39812, NM(90), SITE(25491), t39813, uint32_t(1)); }); }), ({ const Value t39814 = P14_20871; ({ const Value t39815[] = {Value(0.0)}; invoke(t39814, NM(207), SITE(25492), t39815, uint32_t(1)); }); }), get(P14_20871, NM(200), SITE(25493)), get(P14_20871, NM(205), SITE(25494))}; call(G.pen4_1730, undefined, t39811, uint32_t(5)); }); Value rust2_20941 = ({ const Value t39816[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_20873, undefined, t39816, uint32_t(1)); });
(void)({ const Value t39817 = Q_20940; ({ const Value t39818[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_20941}; invoke(t39817, NM(211), SITE(25495), t39818, uint32_t(2)); }); });
(void)({ const Value t39819 = Q_20940; ({ const Value t39820[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark4_20881}; invoke(t39819, NM(211), SITE(25496), t39820, uint32_t(2)); }); });
for (Walk t39821(listed({Value((-1.9)), Value(1.6)})); t39821.next();) { Value a2_20942 = t39821.now();
{
(void)({ const Value t39822 = Q_20940; ({ const Value t39823[] = {a2_20942, Value(0.42), Value(0.42), ({ const Value t39824[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_20873, undefined, t39824, uint32_t(1)); }), Value(true)}; invoke(t39822, NM(215), SITE(25497), t39823, uint32_t(5)); }); });
(void)({ const Value t39825 = Q_20940; ({ const Value t39826[] = {a2_20942, Value(0.42), Value(0.18), rust2_20941}; invoke(t39825, NM(215), SITE(25498), t39826, uint32_t(4)); }); });
}
}
(void)({ const Value t39827 = Q_20940; ({ const Value t39828[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t39827, NM(215), SITE(25499), t39828, uint32_t(5)); }); });
(void)({ const Value t39829 = Q_20940; ({ const Value t39830[] = {({ const Value t39831 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t39832[] = {Value(function(w2377, "", 1, {}, 2))}; invoke(t39831, NM(41), SITE(25500), t39832, uint32_t(1)); }); })}; invoke(t39829, NM(213), SITE(25501), t39830, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 61096
Value w2422(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21288 = c.fn->held_()[0];  Value t_21298 = c[0]; 
return ({ const Value t40479[] = {K_21288, t_21298}; call(G.greats_1821, undefined, t40479, uint32_t(2)); });
}
// halo3 65862
Value f2489(Value K_21722) { Globals& G = *now_; 
double v_21723 = ({ Value t41510 = get(get(K_21722, NM(154), SITE(26475)), NM(189), SITE(26476)); (num(t41510) * num(({ const Value t41508 = get(K_21722, NM(101), SITE(26477)); ({ const Value t41509[] = {get(K_21722, NM(64), SITE(26478)), call(G.LIGHTS_1940, undefined, nullptr, uint32_t(0))}; invoke(t41508, NM(274), SITE(26479), t41509, uint32_t(2)); }); }))); });
if ((v_21723 < 0.03)) {
return undefined;
}
const Value t41511 = K_21722; needObject(t41511); Value c2_21724 = get(t41511, NM(110), SITE(26480)); Value L2_21725 = get(t41511, NM(154), SITE(26481)); Value y_21726 = ({ const Value t41512 = K_21722; ({ const Value t41513[] = {({ const Value t41514 = get(K_21722, NM(101), SITE(26482)); ({ const Value t41515[] = {get(K_21722, NM(64), SITE(26483))}; invoke(t41514, NM(344), SITE(26484), t41515, uint32_t(1)); }); }), Value(900.0)}; invoke(t41512, NM(269), SITE(26485), t41513, uint32_t(2)); }); }); double H6_21727 = (truthy(get(get(K_21722, NM(212), SITE(26488)), NM(167), SITE(26489))) ? (num(get(get(K_21722, NM(212), SITE(26486)), NM(167), SITE(26487))) * 0.42) : 340.0); Value g_21728 = ({ const Value t41516 = c2_21724; ({ const Value t41517[] = {Value(0.0), Value((num(y_21726) - H6_21727)), Value(0.0), y_21726}; invoke(t41516, NM(233), SITE(26490), t41517, uint32_t(4)); }); });
(void)({ const Value t41518 = g_21728; ({ const Value t41519[] = {Value(0.0), ({ const Value t41520 = K_21722; ({ const Value t41521[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t41520, NM(198), SITE(26491), t41521, uint32_t(2)); }); })}; invoke(t41518, NM(234), SITE(26492), t41519, uint32_t(2)); }); });
(void)({ const Value t41522 = g_21728; ({ const Value t41523[] = {Value(0.55), ({ const Value t41524 = K_21722; ({ const Value t41525[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_21723))}; invoke(t41524, NM(198), SITE(26493), t41525, uint32_t(2)); }); })}; invoke(t41522, NM(234), SITE(26494), t41523, uint32_t(2)); }); });
(void)({ const Value t41526 = g_21728; ({ const Value t41527[] = {Value(1.0), ({ const Value t41528 = K_21722; ({ const Value t41529[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_21723))}; invoke(t41528, NM(198), SITE(26495), t41529, uint32_t(2)); }); })}; invoke(t41526, NM(234), SITE(26496), t41527, uint32_t(2)); }); });
(void)({ const Value t41530 = g_21728; set(c2_21724, NM(49), t41530, SITE(26497)); t41530; });
(void)({ const Value t41531 = c2_21724; ({ const Value t41532[] = {get(get(K_21722, NM(212), SITE(26498)), NM(0), SITE(26499)), Value((num(y_21726) - H6_21727)), Value(({ Value t41533 = get(K_21722, NM(272), SITE(26500)); (num(t41533) - num(get(get(K_21722, NM(212), SITE(26501)), NM(0), SITE(26502)))); })), Value((H6_21727 + 4.0))}; invoke(t41531, NM(243), SITE(26503), t41532, uint32_t(4)); }); });
(void)({ L2_21725; undefined; });
return undefined;
}
// h4 65944
double f2505(Value X_21824, Value K_21801) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t41747[] = {get(get(K_21801, NM(101), SITE(26689)), NM(86), SITE(26690)), Value(1931.0), Value((num(X_21824) / 300.0))}; call(G.noise_30, undefined, t41747, uint32_t(3)); }))));
}
// leg3 66599
Value f2512(double e_21847, Value q2_21848, double roll4_21842, Value P14_21841, Value tint4_21844) { 
double a2_21849 = (((-roll4_21842) / 0.9) + e_21847); Value f3_21850 = listed({Value((0.05 + (0.17 * std::cos(a2_21849)))), Value((0.36 + (0.17 * std::sin(a2_21849))))}); Value h4_21851 = listed({Value((-0.2)), Value(0.98)}); double d_21852 = ({ double t41777 = ({ Value t41775 = element(f3_21850, 0.0); (num(t41775) - num(element(h4_21851, 0.0))); }); Jhypot(t41777, ({ Value t41776 = element(f3_21850, 1.0); (num(t41776) - num(element(h4_21851, 1.0))); })); }); double u_21853 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_21852 * d_21852) / 4.0)))) / d_21852); Value k_21854 = listed({Value(({ double t41780 = (num(({ Value t41778 = element(h4_21851, 0.0); add(t41778, element(f3_21850, 0.0)); })) / 2.0); (t41780 - (({ Value t41779 = element(f3_21850, 1.0); (num(t41779) - num(element(h4_21851, 1.0))); }) * u_21853)); })), Value(({ double t41783 = (num(({ Value t41781 = element(h4_21851, 1.0); add(t41781, element(f3_21850, 1.0)); })) / 2.0); (t41783 + (({ Value t41782 = element(f3_21850, 0.0); (num(t41782) - num(element(h4_21851, 0.0))); }) * u_21853)); }))});
(void)({ const Value t41784 = P14_21841; ({ const Value t41785[] = {listed({listed({h4_21851, k_21854, f3_21850})}), q2_21848, Value((0.13 * num(get(P14_21841, NM(200), SITE(26709)))))}; invoke(t41784, NM(213), SITE(26710), t41785, uint32_t(3)); }); });
(void)({ const Value t41786 = P14_21841; ({ const Value t41787[] = {listed({listed({listed({Value((num(element(f3_21850, 0.0)) - 0.06)), element(f3_21850, 1.0)}), listed({add(element(f3_21850, 0.0), Value(0.14)), element(f3_21850, 1.0)})})}), ({ const Value t41788[] = {TX(1952)}; call(tint4_21844, undefined, t41788, uint32_t(1)); }), Value((0.08 * num(get(P14_21841, NM(200), SITE(26711)))))}; invoke(t41786, NM(213), SITE(26712), t41787, uint32_t(3)); }); });
return undefined;
}
// function 67481
Value w2540(const Call& c) { (void)c;   const Value T4_22062 = c.fn->held_()[0];  Value o_22069 = c[0]; 
return ({ const Value t42245 = T4_22062; ({ const Value t42246[] = {o_22069}; invoke(t42245, NM(143), SITE(26967), t42246, uint32_t(1)); }); });
}
// tar 70258
Value f2676(Value K_23080) { Globals& G = *now_; 
const Value t44265 = K_23080; needObject(t44265); Value c2_23081 = get(t44265, NM(110), SITE(28254)); Value L2_23082 = get(t44265, NM(154), SITE(28255)); Value css11_23083 = get(t44265, NM(198), SITE(28256)); Value mixc14_23084 = get(t44265, NM(199), SITE(28257)); Value world_23085 = get(t44265, NM(101), SITE(28258)); Value PX_23086 = get(t44265, NM(268), SITE(28259)); Value PY_23087 = get(t44265, NM(269), SITE(28260)); Value X02_23088 = get(t44265, NM(99), SITE(28261)); Value X12_23089 = get(t44265, NM(100), SITE(28262)); Value FARS2_23090 = get(t44265, NM(1451), SITE(28263)); Value f3_23091 = get(t44265, NM(166), SITE(28264)); Value dz_23092 = get(t44265, NM(257), SITE(28265)); Value here3_23093 = get(t44265, NM(102), SITE(28266)); Value sd_23094 = get(world_23085, NM(86), SITE(28267));
if (truthy(get(here3_23093, NM(432), SITE(28268)))) {
return undefined;
}
Value b0_23096 = f2677(get(K_23080, NM(64), SITE(28269)), world_23085);
if (less(b0_23096, Value(0.05), 0)) {
return undefined;
}
Value fast_23097 = ({ const Value t44266[] = {Value((num(get(K_23080, NM(349), SITE(28270))) / 1.3))}; call(G.clamp_25, undefined, t44266, uint32_t(1)); }); double calm2_23098 = (1.0 - (0.8 * num(fast_23097))); double sm_23099 = (num(get(K_23080, NM(349), SITE(28271))) * 0.45); Value wet6_23101 = get(here3_23093, NM(468), SITE(28272));
if (less(b0_23096, Value(0.25), 1)) {
for (Walk t44267(listed({listed({add(FARS2_23090, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t44267.next();) { const Value t44268 = listOf(t44267.now()); Value z_23108 = element(t44268, 0.0); Value dir_23109 = element(t44268, 1.0); Value w_23110 = element(t44268, 2.0);
{
if (less(FARS2_23090, Value(40.0), 1)) {
break;
}
Value a2_23111 = Value(array()); double n0_23112 = std::floor((num(X02_23088) / 1.1)); double n1_23113 = std::ceil((num(X12_23089) / 1.1));
(void)({ const Value t44269 = c2_23081; invoke(t44269, NM(141), SITE(28273), nullptr, uint32_t(0)); });
{ double i_23114 = n0_23112;
for (; (i_23114 <= n1_23113); (i_23114 = (i_23114 + 1.0))) {
{
double X_23115 = (i_23114 * 1.1); double q2_23116 = (Jmax(0.0, ({ double t44274 = (num(w_23110) * num(f2677(Value(X_23115), world_23085))); (t44274 * ({ double t44273 = ((1.1 * num(({ const Value t44271[] = {sd_23094, Value(1320.0), Value(((X_23115 / 6.0) + (num(dir_23109) * 40.0)))}; call(G.noise_30, undefined, t44271, uint32_t(3)); }))) + 0.5); (t44273 + ((0.7 * num(({ const Value t44272[] = {sd_23094, Value(1321.0), Value((X_23115 / 1.7))}; call(G.noise_30, undefined, t44272, uint32_t(3)); }))) * calm2_23098)); })); })) * 1.7); double zz_23117 = (num(z_23108) - (num(dir_23109) * q2_23116));
(void)({ const Value t44275 = c2_23081; const Value t44276 = element(t44275, ((i_23114 > n0_23112) ? TX(89) : TX(90))); ({ const Value t44277[] = {({ const Value t44278[] = {Value(X_23115), Value(zz_23117)}; call(PX_23086, undefined, t44278, uint32_t(2)); }), ({ const Value t44279[] = {f2679(Value(X_23115), world_23085), Value(zz_23117)}; call(PY_23087, undefined, t44279, uint32_t(2)); })}; call(t44276, t44275, t44277, uint32_t(2)); }); });
(void)({ const Value t44280 = a2_23111; ({ const Value t44281[] = {Value(X_23115)}; invoke(t44280, NM(5), SITE(28274), t44281, uint32_t(1)); }); });
}
} }
for (Walk t44282(({ const Value t44283 = a2_23111; invoke(t44283, NM(187), SITE(28275), nullptr, uint32_t(0)); })); t44282.next();) { Value X_23118 = t44282.now();
(void)({ const Value t44284 = c2_23081; ({ const Value t44285[] = {({ const Value t44286[] = {X_23118, add(z_23108, Value((num(dir_23109) * 0.5)))}; call(PX_23086, undefined, t44286, uint32_t(2)); }), ({ const Value t44287[] = {f2679(X_23118, world_23085), add(z_23108, Value((num(dir_23109) * 0.5)))}; call(PY_23087, undefined, t44287, uint32_t(2)); })}; invoke(t44284, NM(147), SITE(28276), t44285, uint32_t(2)); }); });
}
(void)({ const Value t44288 = c2_23081; invoke(t44288, NM(146), SITE(28277), nullptr, uint32_t(0)); });
(void)({ const Value t44296 = ({ const Value t44289[] = {({ const Value t44290[] = {({ const Value t44291 = K_23080; ({ const Value t44292[] = {({ const Value t44293 = L2_23082; ({ const Value t44294[] = {({ const Value t44295[] = {G.RUST3_2113, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet6_23101)))}; call(mixc14_23084, undefined, t44295, uint32_t(3)); })}; invoke(t44293, NM(237), SITE(28278), t44294, uint32_t(1)); }); })}; invoke(t44291, NM(253), SITE(28279), t44292, uint32_t(1)); }); }), get(K_23080, NM(342), SITE(28280)), Value(0.25)}; call(mixc14_23084, undefined, t44290, uint32_t(3)); })}; call(css11_23083, undefined, t44289, uint32_t(1)); }); set(c2_23081, NM(49), t44296, SITE(28281)); t44296; });
(void)({ const Value t44297 = c2_23081; invoke(t44297, NM(143), SITE(28282), nullptr, uint32_t(0)); });
if ((calm2_23098 > 0.4)) {
{
(void)({ const Value t44299 = ({ const Value t44298[] = {G.BLACK11_2070, Value((0.3 * calm2_23098))}; call(css11_23083, undefined, t44298, uint32_t(2)); }); set(c2_23081, NM(140), t44299, SITE(28283)); t44299; });
(void)({ const double t44300 = 0.7; set(c2_23081, NM(144), Value(t44300), SITE(28284)); t44300; });
(void)({ const Value t44301 = c2_23081; invoke(t44301, NM(145), SITE(28285), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_23102 = ({ const Value t44302[] = {Value(Jmax(num(wet6_23101), ({ double t44304 = (0.35 * (less(({ const Value t44303[] = {sd_23094, Value(1340.0), Value((num(get(K_23080, NM(64), SITE(28286))) / 9000.0))}; call(G.noise_30, undefined, t44303, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t44304 * (less(f2677(get(K_23080, NM(64), SITE(28287)), world_23085), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t44302, uint32_t(3)); }); Value holes2_23103 = ({ const Value t44305[] = {world_23085, Value((num(X02_23088) - 2.0)), add(X12_23089, Value(2.0))}; call(G.holesOf_1201, undefined, t44305, uint32_t(3)); });

if (truthy(lengthOf(holes2_23103, SITE(28288)))) {
{
(void)f2680(1.25, 0.0, (0.3 * num(wet6_23101)), c2_23081, holes2_23103, f3_23091, dz_23092, PX_23086, PY_23087, sm_23099, world_23085);
(void)({ const Value t44311 = ({ const Value t44306[] = {({ const Value t44307[] = {({ const Value t44308 = L2_23082; ({ const Value t44309[] = {({ const Value t44310[] = {G.RUST3_2113, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc14_23084, undefined, t44310, uint32_t(3)); })}; invoke(t44308, NM(237), SITE(28289), t44309, uint32_t(1)); }); }), get(L2_23082, NM(63), SITE(28290)), Value(0.3)}; call(mixc14_23084, undefined, t44307, uint32_t(3)); }), Value(((0.8 * calm2_23098) + 0.1))}; call(css11_23083, undefined, t44306, uint32_t(2)); }); set(c2_23081, NM(49), t44311, SITE(28291)); t44311; });
(void)({ const Value t44312 = c2_23081; invoke(t44312, NM(143), SITE(28292), nullptr, uint32_t(0)); });
(void)f2680(1.0, 0.0, (0.3 * num(wet6_23101)), c2_23081, holes2_23103, f3_23091, dz_23092, PX_23086, PY_23087, sm_23099, world_23085);
(void)({ const Value t44314 = ({ const Value t44313[] = {G.BLACK11_2070, Value(((0.55 * calm2_23098) + 0.1))}; call(css11_23083, undefined, t44313, uint32_t(2)); }); set(c2_23081, NM(49), t44314, SITE(28293)); t44314; });
(void)({ const Value t44315 = c2_23081; invoke(t44315, NM(143), SITE(28294), nullptr, uint32_t(0)); });
if (less(full_23102, Value(0.02), 1)) {
{
(void)f2680(0.92, 0.3, (0.3 * num(wet6_23101)), c2_23081, holes2_23103, f3_23091, dz_23092, PX_23086, PY_23087, sm_23099, world_23085);
(void)({ const Value t44316 = c2_23081; invoke(t44316, NM(54), SITE(28295), nullptr, uint32_t(0)); });
(void)({ const Value t44317 = full_23102; set(c2_23081, NM(163), t44317, SITE(28296)); t44317; });
(void)({ const Value t44319 = ({ const Value t44318[] = {K_23080}; call(G.sheen_2107, undefined, t44318, uint32_t(1)); }); set(c2_23081, NM(49), t44319, SITE(28297)); t44319; });
(void)({ const Value t44320 = c2_23081; invoke(t44320, NM(143), SITE(28298), nullptr, uint32_t(0)); });
(void)({ const Value t44321 = c2_23081; invoke(t44321, NM(61), SITE(28299), nullptr, uint32_t(0)); });
if ((less(get(here3_23093, NM(83), SITE(28300)), Value(0.1), 1) && (calm2_23098 > 0.4))) {
{
(void)({ const Value t44322 = c2_23081; invoke(t44322, NM(141), SITE(28301), nullptr, uint32_t(0)); });
for (Walk t44323(holes2_23103); t44323.next();) { const Value t44324 = listOf(t44323.now()); Value X_23129 = element(t44324, 0.0); Value z_23130 = element(t44324, 1.0); Value r_23131 = element(t44324, 2.0);
{
double m3_23132 = (num(f3_23091) / num(add(z_23130, dz_23092))); const Value t44326 = listOf(({ Value t44325 = get(K_23080, NM(105), SITE(28302)); f48(t44325, Value(1.6), Value(0.0), Value((num(X_23129) * 9.0))); })); Value t_23133 = element(t44326, 0.0); Value q2_23134 = element(t44326, 1.0); Value x_23135 = ({ const Value t44327[] = {add(X_23129, Value(((num(({ const Value t44328[] = {Value(1.0)}; call(q2_23134, undefined, t44328, uint32_t(1)); })) - 0.5) * num(r_23131)))), z_23130}; call(PX_23086, undefined, t44327, uint32_t(2)); }); Value y_23136 = ({ const Value t44329[] = {f2679(X_23129, world_23085), z_23130}; call(PY_23087, undefined, t44329, uint32_t(2)); });
(void)({ const Value t44330 = c2_23081; ({ const Value t44331[] = {add(x_23135, Value((((num(r_23131) * m3_23132) * num(t_23133)) * 0.6))), y_23136}; invoke(t44330, NM(148), SITE(28303), t44331, uint32_t(2)); }); });
(void)({ const Value t44332 = c2_23081; ({ const Value t44333[] = {x_23135, y_23136, Value((((num(r_23131) * m3_23132) * num(t_23133)) * 0.6)), Value((((num(r_23131) * m3_23132) * num(t_23133)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t44332, NM(142), SITE(28304), t44333, uint32_t(7)); }); });
}
}
(void)({ const Value t44336 = ({ const Value t44334[] = {({ const Value t44335[] = {get(L2_23082, NM(204), SITE(28305)), G.WHITE12_2068, Value(0.4)}; call(mixc14_23084, undefined, t44335, uint32_t(3)); }), Value(0.5)}; call(css11_23083, undefined, t44334, uint32_t(2)); }); set(c2_23081, NM(140), t44336, SITE(28306)); t44336; });
(void)({ const double t44337 = 0.7; set(c2_23081, NM(144), Value(t44337), SITE(28307)); t44337; });
(void)({ const Value t44338 = c2_23081; invoke(t44338, NM(145), SITE(28308), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_23102, Value(0.15), 1) && (std::fabs(num(get(K_23080, NM(150), SITE(28309)))) > 3.0))) {
for (Walk t44339(holes2_23103); t44339.next();) { const Value t44340 = listOf(t44339.now()); Value X_23137 = element(t44340, 0.0); Value z_23138 = element(t44340, 1.0); Value r_23139 = element(t44340, 2.0);
{
double u_23140 = (({ double t44341 = (num(get(K_23080, NM(825), SITE(28310))) - num(X_23137)); (t44341 / Jmax(4.0, num(get(K_23080, NM(150), SITE(28311))))); }) + 0.04);
if ((((std::fabs(({ double t44343 = (num(z_23138) - 30.0); (t44343 - num(({ const Value t44342 = get(get(K_23080, NM(103), SITE(28312)), NM(833), SITE(28313)); truthy(t44342) ? t44342 : Value(0.0); }))); })) > 1.3) || (u_23140 < 0.0)) || (u_23140 > 0.42))) {
continue;
}
double m3_23141 = (num(f3_23091) / num(add(z_23138, dz_23092))); Value x_23142 = ({ const Value t44344[] = {X_23137, z_23138}; call(PX_23086, undefined, t44344, uint32_t(2)); }); Value y_23143 = ({ const Value t44345[] = {f2679(X_23137, world_23085), z_23138}; call(PY_23087, undefined, t44345, uint32_t(2)); }); Value P14_23144 = ({ const Value t44346[] = {K_23080, x_23142, y_23143, Value(m3_23141), TX(26)}; call(G.pen5_2078, undefined, t44346, uint32_t(5)); });
(void)({ const Value t44347 = c2_23081; invoke(t44347, NM(141), SITE(28314), nullptr, uint32_t(0)); });
{ double q2_23145 = 0.0;
for (; (q2_23145 < 16.0); (q2_23145 = (q2_23145 + 1.0))) {
{
double a2_23146 = ((-0.95) + (1.9 * num(({ const Value t44349[] = {Value(q2_23145), Value(double(i32(num(X_23137)) | i32(0.0)))}; call(G.hash_29, undefined, t44349, uint32_t(2)); })))); double sp_23147 = ({ double t44352 = (2.0 + (3.4 * num(({ const Value t44350[] = {Value(q2_23145), Value(double(i32(num(X_23137)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t44350, uint32_t(3)); })))); (t44352 * num(({ const Value t44351[] = {Value((num(get(K_23080, NM(150), SITE(28315))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp_25, undefined, t44351, uint32_t(3)); }))); }); double px3_23148 = ((((std::sin(a2_23146) * sp_23147) * u_23140) * 1.6) + (num(r_23139) * a2_23146)); double py2_23149 = (((std::cos(a2_23146) * sp_23147) * u_23140) - ((4.9 * u_23140) * u_23140));
if ((py2_23149 > 0.0)) {
(void)({ const Value t44353 = c2_23081; ({ const Value t44354[] = {({ const Value t44355 = P14_23144; ({ const Value t44356[] = {Value(px3_23148)}; invoke(t44355, NM(90), SITE(28316), t44356, uint32_t(1)); }); }), ({ const Value t44357 = P14_23144; ({ const Value t44358[] = {Value(py2_23149)}; invoke(t44357, NM(207), SITE(28317), t44358, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t44353, NM(235), SITE(28318), t44354, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t44362 = ({ const Value t44359[] = {({ const Value t44360[] = {get(L2_23082, NM(246), SITE(28319)), ({ const Value t44361[] = {get(L2_23082, NM(204), SITE(28320)), G.WHITE12_2068, Value(0.6)}; call(mixc14_23084, undefined, t44361, uint32_t(3)); }), Value(0.5)}; call(mixc14_23084, undefined, t44360, uint32_t(3)); }), Value(0.85)}; call(css11_23083, undefined, t44359, uint32_t(2)); }); set(c2_23081, NM(49), t44362, SITE(28321)); t44362; });
(void)({ const Value t44363 = c2_23081; invoke(t44363, NM(143), SITE(28322), nullptr, uint32_t(0)); });
(void)({ const Value t44364[] = {K_23080, x_23142, Value((num(y_23143) - (0.3 * m3_23141))), Value(((1.0 + (4.0 * u_23140)) * m3_23141)), ({ const Value t44365[] = {get(L2_23082, NM(246), SITE(28323)), G.WHITE12_2068, Value(0.3)}; call(mixc14_23084, undefined, t44365, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_23140 / 0.42))) * num(full_23102)))}; call(G.glow2_2079, undefined, t44364, uint32_t(6)); });
}
}
}
if (((less(b0_23096, Value(0.5), 1) && (calm2_23098 > 0.35)) && less(FARS2_23090, Value(40.0), 0))) {
{
(void)({ const Value t44366 = c2_23081; invoke(t44366, NM(141), SITE(28324), nullptr, uint32_t(0)); });
{ double i_23150 = std::floor((num(X02_23088) / 1.3));
for (; ({ double t44368 = i_23150; (t44368 < (num(X12_23089) / 1.3)); }); (i_23150 = (i_23150 + 1.0))) {
{
if (({ Value t44370 = ({ const Value t44369[] = {sd_23094, Value(1350.0), Value(i_23150)}; call(G.hash_29, undefined, t44369, uint32_t(3)); }); less(t44370, Value((num(f2677(Value((i_23150 * 1.3)), world_23085)) * 0.5)), 1); })) {
continue;
}
double X_23151 = (num(({ double t44372 = i_23150; add(Value(t44372), ({ const Value t44371[] = {sd_23094, Value(1351.0), Value(i_23150)}; call(G.hash_29, undefined, t44371, uint32_t(3)); })); })) * 1.3); double z_23152 = ({ double t44374 = (num(FARS2_23090) - 0.1); (t44374 - (0.7 * num(({ const Value t44373[] = {sd_23094, Value(1352.0), Value(i_23150)}; call(G.hash_29, undefined, t44373, uint32_t(3)); })))); }); double m3_23153 = (num(f3_23091) / num(add(Value(z_23152), dz_23092))); Value x_23154 = ({ const Value t44375[] = {Value(X_23151), Value(z_23152)}; call(PX_23086, undefined, t44375, uint32_t(2)); }); Value y_23155 = ({ const Value t44376[] = {f2679(Value(X_23151), world_23085), Value(z_23152)}; call(PY_23087, undefined, t44376, uint32_t(2)); }); double t_23156 = ((0.12 + (0.4 * num(({ const Value t44377[] = {sd_23094, Value(1353.0), Value(i_23150)}; call(G.hash_29, undefined, t44377, uint32_t(3)); })))) * m3_23153);
{ double e_23157 = (-2.0);
for (; (e_23157 < 3.0); (e_23157 = (e_23157 + 1.0))) {
{
(void)({ const Value t44379 = c2_23081; ({ const Value t44380[] = {x_23154, y_23155}; invoke(t44379, NM(148), SITE(28325), t44380, uint32_t(2)); }); });
(void)({ const Value t44381 = c2_23081; ({ const Value t44382[] = {add(x_23154, Value((e_23157 * 1.2))), Value((num(y_23155) - (t_23156 * 0.7))), ({ Value t44384 = add(x_23154, Value((e_23157 * 2.4))); add(t44384, Value((std::sin(({ double t44383 = (num(get(K_23080, NM(105), SITE(28326))) * 1.4); (t44383 + i_23150); })) * 0.5))); }), Value((num(y_23155) - (t_23156 * (1.0 - (0.1 * std::fabs(e_23157))))))}; invoke(t44381, NM(329), SITE(28327), t44382, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t44389 = ({ const Value t44385[] = {({ const Value t44386[] = {({ const Value t44387 = L2_23082; ({ const Value t44388[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t44387, NM(237), SITE(28328), t44388, uint32_t(1)); }); }), get(L2_23082, NM(63), SITE(28329)), Value(0.1)}; call(mixc14_23084, undefined, t44386, uint32_t(3)); }), Value((0.9 * calm2_23098))}; call(css11_23083, undefined, t44385, uint32_t(2)); }); set(c2_23081, NM(140), t44389, SITE(28330)); t44389; });
(void)({ const double t44390 = 1.0; set(c2_23081, NM(144), Value(t44390), SITE(28331)); t44390; });
(void)({ const Value t44391 = c2_23081; invoke(t44391, NM(145), SITE(28332), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2676(const Call& c) { (void)c;  return Value(f2676(c[0])); }
// oldstreet 72479
Value f2727(Value K_23617) { Globals& G = *now_; 
const Value t45519 = K_23617; needObject(t45519); Value world_23618 = get(t45519, NM(101), SITE(28923)); Value right_23619 = get(t45519, NM(272), SITE(28924)); Value box10_23620 = get(t45519, NM(212), SITE(28925)); Value PX_23621 = get(t45519, NM(268), SITE(28926)); Value PY_23622 = get(t45519, NM(269), SITE(28927)); Value f3_23623 = get(t45519, NM(166), SITE(28928)); Value dz_23624 = get(t45519, NM(257), SITE(28929)); Value s2_23625 = get(t45519, NM(64), SITE(28930)); Value around_23626 = get(t45519, NM(183), SITE(28931)); Value clearOf_23627 = get(t45519, NM(277), SITE(28932)); Value c2_23628 = get(t45519, NM(110), SITE(28933)); double z_23629 = 60.0; double m3_23630 = (num(f3_23623) / num(add(Value(z_23629), dz_23624))); double G15_23631 = 6.4; double a2_23632 = std::floor(((num(s2_23625) - ((({ Value t45521 = ({ const Value t45520[] = {s2_23625, Value(z_23629)}; call(PX_23621, undefined, t45520, uint32_t(2)); }); (num(t45521) - num(get(box10_23620, NM(0), SITE(28934)))); }) + 40.0) / m3_23630)) / G15_23631)); double b_23633 = std::ceil((num(add(s2_23625, Value((((num(right_23619) - num(({ const Value t45522[] = {s2_23625, Value(z_23629)}; call(PX_23621, undefined, t45522, uint32_t(2)); }))) + 40.0) / m3_23630)))) / G15_23631)); Value mat5_23634 = ({ const Value t45523[] = {K_23617}; call(G.near6_2075, undefined, t45523, uint32_t(1)); }); Value ink_23635 = ({ const Value t45524 = K_23617; ({ const Value t45525[] = {get(K_23617, NM(204), SITE(28935)), Value(0.7)}; invoke(t45524, NM(198), SITE(28936), t45525, uint32_t(2)); }); }); Value wide4_23636 = made(SHAPE(442), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t45526 = 0.9; set(c2_23628, NM(144), Value(t45526), SITE(28937)); t45526; });

{ Box* i_23640 = box(Value(a2_23632));
for (bool t45527 = false;; t45527 = true) { if (t45527) { i_23640 = box(i_23640->v); (i_23640->v = Value((num(i_23640->v) + 1.0)));
 } if (!less(i_23640->v, Value(b_23633), 2)) break;
{
double X_23641 = (num(i_23640->v) * G15_23631); Value r_23642 = Value(function(w2729, "r", 1, {world_23618, Value(reinterpret_cast<uint64_t>(i_23640), 0)}, 2));
if (truthy(({ const bool t45531 = (!truthy(f2728(X_23641, K_23617)) || !truthy(({ const Value t45528[] = {Value((X_23641 + 3.0)), Value(24.0)}; call(clearOf_23627, undefined, t45528, uint32_t(2)); }))); t45531 ? Value(t45531) : ({ const Value t45529 = around_23626; ({ const Value t45530[] = {Value(function(w2730, "", 1, {Value(X_23641), wide4_23636}, 2))}; invoke(t45529, NM(8), SITE(28938), t45530, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23643 = ({ const Value t45532[] = {K_23617, ({ const Value t45533[] = {Value(X_23641), Value(z_23629)}; call(PX_23621, undefined, t45533, uint32_t(2)); }), add(({ const Value t45534[] = {({ const Value t45535 = world_23618; ({ const Value t45536[] = {Value((X_23641 + 3.2))}; invoke(t45535, NM(344), SITE(28939), t45536, uint32_t(1)); }); }), Value(z_23629)}; call(PY_23622, undefined, t45534, uint32_t(2)); }), Value(2.0)), Value(m3_23630), ink_23635}; call(G.pen5_2078, undefined, t45532, uint32_t(5)); });
if (less(f2729(Value(0.0), world_23618, i_23640), Value(0.93), 1)) {
{
(void)({ const Value t45537[] = {K_23617, P14_23643, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_23640->v)) & i32(63.0))), mat5_23634}; call(G.bougain_2167, undefined, t45537, uint32_t(8)); });
continue;
}
}
(void)f2722(K_23617, P14_23643, r_23642, mat5_23634, num(i_23640->v), G15_23631, X_23641);
}
} }
double L0_23638 = 21.0;
{ double i_23646 = std::floor(((num(get(K_23617, NM(99), SITE(28940))) - 30.0) / L0_23638));
for (; ({ double t45539 = i_23646; (t45539 <= std::ceil((num(add(get(K_23617, NM(100), SITE(28941)), Value(30.0))) / L0_23638))); }); (i_23646 = (i_23646 + 1.0))) {
{
double X_23647 = (i_23646 * L0_23638);
if ((((!truthy(f2728(X_23647, K_23617)) || !truthy(f2728((X_23647 + L0_23638), K_23617))) || !truthy(({ const Value t45540[] = {Value((X_23647 + (L0_23638 / 2.0))), Value(30.0)}; call(clearOf_23627, undefined, t45540, uint32_t(2)); }))) || less(({ const Value t45541[] = {get(world_23618, NM(86), SITE(28942)), Value(2440.0), Value(i_23646)}; call(G.hash_29, undefined, t45541, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_23648 = 56.0; double M7_23649 = (num(f3_23623) / num(add(Value(zz_23648), dz_23624))); Value P14_23650 = ({ const Value t45542[] = {K_23617, ({ const Value t45543[] = {Value(X_23647), Value(zz_23648)}; call(PX_23621, undefined, t45543, uint32_t(2)); }), ({ const Value t45544[] = {({ const Value t45545 = world_23618; ({ const Value t45546[] = {Value(X_23647)}; invoke(t45545, NM(344), SITE(28943), t45546, uint32_t(1)); }); }), Value(zz_23648)}; call(PY_23622, undefined, t45544, uint32_t(2)); }), Value(M7_23649), ink_23635}; call(G.pen5_2078, undefined, t45542, uint32_t(5)); }); double y12_23651 = (({ Value t45553 = ({ const Value t45547[] = {({ const Value t45548 = world_23618; ({ const Value t45549[] = {Value(X_23647)}; invoke(t45548, NM(344), SITE(28944), t45549, uint32_t(1)); }); }), Value(zz_23648)}; call(PY_23622, undefined, t45547, uint32_t(2)); }); (num(t45553) - num(({ const Value t45550[] = {({ const Value t45551 = world_23618; ({ const Value t45552[] = {Value((X_23647 + L0_23638))}; invoke(t45551, NM(344), SITE(28945), t45552, uint32_t(1)); }); }), Value(zz_23648)}; call(PY_23622, undefined, t45550, uint32_t(2)); }))); }) / M7_23649); Value l_23652 = Value(array());
{ double e_23653 = 0.0;
for (; (e_23653 <= 10.0); (e_23653 = (e_23653 + 1.0))) {
(void)({ const Value t45555 = l_23652; ({ const Value t45556[] = {listed({Value(((L0_23638 * e_23653) / 10.0)), Value(({ double t45557 = (4.7 + ((y12_23651 * e_23653) / 10.0)); (t45557 - (1.1 * std::sin(((e_23653 / 10.0) * M_PI)))); }))})}; invoke(t45555, NM(5), SITE(28946), t45556, uint32_t(1)); }); });
} }
(void)({ const Value t45558 = P14_23650; ({ const Value t45559[] = {listed({l_23652}), ink_23635, Value(0.8)}; invoke(t45558, NM(213), SITE(28947), t45559, uint32_t(3)); }); });
(void)({ const Value t45560 = P14_23650; ({ const Value t45561[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t45562[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_23634, undefined, t45562, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_23649)))}; invoke(t45560, NM(213), SITE(28948), t45561, uint32_t(3)); }); });
if ((!truthy(f2728((X_23647 + (2.0 * L0_23638)), K_23617)) || less(({ const Value t45563[] = {get(world_23618, NM(86), SITE(28949)), Value(2440.0), Value((i_23646 + 1.0))}; call(G.hash_29, undefined, t45563, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t45564 = P14_23650; ({ const Value t45565[] = {listed({listed({listed({Value(L0_23638), Value(y12_23651)}), listed({Value(L0_23638), Value((4.8 + y12_23651))})})}), ({ const Value t45566[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_23634, undefined, t45566, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_23649)))}; invoke(t45564, NM(213), SITE(28950), t45565, uint32_t(3)); }); });
}
{ double e_23654 = 1.0;
for (; (e_23654 < 10.0); (e_23654 = (e_23654 + 1.0))) {
(void)({ const Value t45568[] = {K_23617, P14_23650, element(element(l_23652, e_23654), 0.0), Value((num(element(element(l_23652, e_23654), 1.0)) - 0.38)), ({ Value t45571 = G.NEON3_2073; element(t45571, ({ Value t45570 = G.SILK_2166; element(t45570, Jmod(double(i32(({ double t45569 = (i_23646 * 3.0); (t45569 + e_23654); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2168, undefined, t45568, uint32_t(6)); });
} }
}
} }
return undefined;
}
// thicket 78138
Value f2802(Value K_24287, Value n3_24288, Value z_24289, Value i0_24290, Value N8_24291, Value x02_24292, Value dx_24293, Value SP_24294, Value Y_24295) { Globals& G = *now_; 
const Value t46960 = K_24287; needObject(t46960); Value c2_24296 = get(t46960, NM(110), SITE(29684)); Value css11_24297 = get(t46960, NM(198), SITE(29685)); Value L2_24298 = get(t46960, NM(154), SITE(29686)); Value PY_24299 = get(t46960, NM(269), SITE(29687)); Value land_24300 = get(t46960, NM(63), SITE(29688)); Value world_24301 = get(t46960, NM(101), SITE(29689)); Value f3_24302 = get(t46960, NM(166), SITE(29690)); Value dz_24303 = get(t46960, NM(257), SITE(29691)); double m3_24304 = (num(f3_24302) / num(add(z_24289, dz_24303))); Value q2_24305 = element(get(land_24300, NM(586), SITE(29692)), n3_24288); Value base9_24306 = ({ const Value t46961[] = {Value(0.0), z_24289}; call(PY_24299, undefined, t46961, uint32_t(2)); }); Value col_24307 = ({ const Value t46962 = K_24287; ({ const Value t46963[] = {z_24289, ({ const Value t46964 = L2_24298; ({ const Value t46965[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t46964, NM(237), SITE(29693), t46965, uint32_t(1)); }); })}; invoke(t46962, NM(256), SITE(29694), t46963, uint32_t(2)); }); }); Value foot_2_24308 = ({ const Value t46966 = K_24287; ({ const Value t46967[] = {z_24289, ({ const Value t46968 = K_24287; ({ const Value t46969[] = {({ const Value t46970 = L2_24298; ({ const Value t46971[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t46970, NM(237), SITE(29695), t46971, uint32_t(1)); }); }), G.BLACK14_2306, Value(0.2)}; invoke(t46968, NM(199), SITE(29696), t46969, uint32_t(3)); }); })}; invoke(t46966, NM(256), SITE(29697), t46967, uint32_t(2)); }); });
Box* l_24309 = box(Value(array()));

{ double i_24312 = 0.0;
for (; less(Value(i_24312), N8_24291, 0); (i_24312 = (i_24312 + 1.0))) {
{
Value h4_24313 = ({ Value t46975 = get(q2_24305, NM(167), SITE(29698)); element(t46975, ({ const Value t46973 = land_24300; ({ const Value t46974[] = {n3_24288, f3_24302, add(i0_24290, Value(i_24312))}; invoke(t46973, NM(1363), SITE(29699), t46974, uint32_t(3)); }); })); }); double X_24314 = (num(add(i0_24290, Value(i_24312))) * num(dx_24293));
if ((less(h4_24313, Value(0.2), 1) && less(({ Value t46978 = ({ const Value t46976[] = {K_24287, Value(X_24314), TX(2027)}; call(G.share3_2340, undefined, t46976, uint32_t(3)); }); add(t46978, ({ const Value t46977[] = {K_24287, Value(X_24314), TX(2028)}; call(G.share3_2340, undefined, t46977, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t46979 = l_24309->v; ({ const Value t46980[] = {listed({add(x02_24292, Value((i_24312 * num(SP_24294)))), ({ const Value t46981[] = {add(h4_24313, Value(({ Value t46985 = element(G.WALL2_2341, z_24289); (num(t46985) * ({ double t46984 = (0.55 + (0.5 * num(({ const Value t46982[] = {get(world_24301, NM(86), SITE(29700)), add(Value(1640.0), n3_24288), Value((num(add(i0_24290, Value(i_24312))) / 5.0))}; call(G.noise_30, undefined, t46982, uint32_t(3)); })))); (t46984 + (0.22 * num(({ const Value t46983[] = {get(world_24301, NM(86), SITE(29701)), Value(1641.0), add(i0_24290, Value(i_24312)), n3_24288}; call(G.hash_29, undefined, t46983, uint32_t(4)); })))); })); }))), z_24289}; call(PY_24299, undefined, t46981, uint32_t(2)); })})}; invoke(t46979, NM(5), SITE(29702), t46980, uint32_t(1)); }); });
} else {
(void)f2803(l_24309, c2_24296, base9_24306, css11_24297, col_24307, K_24287, L2_24298, z_24289, foot_2_24308, m3_24304);
}
}
} }
(void)f2803(l_24309, c2_24296, base9_24306, css11_24297, col_24307, K_24287, L2_24298, z_24289, foot_2_24308, m3_24304);
return undefined;
}
// airboat 79308
Value f2827(Value K_24624, Value P14_24625, Value mat5_24626, Value seed2_24627, Value run9_24628, bool on13_24629) { Globals& G = *now_; 
const Value t47548 = K_24624; needObject(t47548); Value c2_24630 = get(t47548, NM(110), SITE(30093)); Value css11_24631 = get(t47548, NM(198), SITE(30094)); Value time_24632 = get(t47548, NM(105), SITE(30095));
(void)({ const Value t47549 = P14_24625; ({ const Value t47550[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t47551[] = {({ Value t47552 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t47552, Jmod(num(seed2_24627), 3.0)); })}; call(mat5_24626, undefined, t47551, uint32_t(1)); })}; invoke(t47549, NM(461), SITE(30096), t47550, uint32_t(2)); }); });
(void)({ const Value t47553 = P14_24625; ({ const Value t47554[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t47555[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_24626, undefined, t47555, uint32_t(1)); }), Value(1.2)}; invoke(t47553, NM(213), SITE(30097), t47554, uint32_t(3)); }); });
(void)({ const Value t47556 = P14_24625; ({ const Value t47557[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t47558[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_24626, undefined, t47558, uint32_t(1)); })}; invoke(t47556, NM(212), SITE(30098), t47557, uint32_t(5)); }); });
(void)({ const Value t47559 = c2_24630; invoke(t47559, NM(141), SITE(30099), nullptr, uint32_t(0)); });
(void)({ const Value t47560 = c2_24630; ({ const Value t47561[] = {({ const Value t47562 = P14_24625; ({ const Value t47563[] = {Value((-2.3))}; invoke(t47562, NM(90), SITE(30100), t47563, uint32_t(1)); }); }), ({ const Value t47564 = P14_24625; ({ const Value t47565[] = {Value(1.7)}; invoke(t47564, NM(207), SITE(30101), t47565, uint32_t(1)); }); }), Value((0.26 * num(get(P14_24625, NM(200), SITE(30102))))), Value((1.12 * num(get(P14_24625, NM(200), SITE(30103))))), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t47560, NM(142), SITE(30104), t47561, uint32_t(7)); }); });
(void)({ const Value t47566 = get(P14_24625, NM(205), SITE(30105)); set(c2_24630, NM(140), t47566, SITE(30106)); t47566; });
(void)({ const Value t47572 = ({ const Value t47567[] = {({ const Value t47568 = K_24624; ({ const Value t47569[] = {({ const Value t47570 = get(K_24624, NM(154), SITE(30107)); ({ const Value t47571[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t47570, NM(237), SITE(30108), t47571, uint32_t(1)); }); }), get(get(K_24624, NM(154), SITE(30109)), NM(63), SITE(30110)), Value(0.1)}; invoke(t47568, NM(199), SITE(30111), t47569, uint32_t(3)); }); }), Value((on13_24629 ? 0.5 : 0.18))}; call(css11_24631, undefined, t47567, uint32_t(2)); }); set(c2_24630, NM(49), t47572, SITE(30112)); t47572; });
(void)({ const Value t47573 = c2_24630; invoke(t47573, NM(143), SITE(30113), nullptr, uint32_t(0)); });
(void)({ const Value t47574 = c2_24630; invoke(t47574, NM(145), SITE(30114), nullptr, uint32_t(0)); });
if (!on13_24629) {
(void)({ const Value t47575 = P14_24625; ({ const Value t47576[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t47577[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_24626, undefined, t47577, uint32_t(1)); }), Value(1.4)}; invoke(t47575, NM(213), SITE(30115), t47576, uint32_t(3)); }); });
}
(void)({ const Value t47578 = P14_24625; ({ const Value t47579[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t47580[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_24626, undefined, t47580, uint32_t(1)); })}; invoke(t47578, NM(211), SITE(30116), t47579, uint32_t(2)); }); });
if (on13_24629) {
{
(void)({ const Value t47581 = P14_24625; ({ const Value t47582[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t47583[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_24626, undefined, t47583, uint32_t(1)); }), Value(false)}; invoke(t47581, NM(215), SITE(30117), t47582, uint32_t(5)); }); });
(void)({ const Value t47584 = P14_24625; ({ const Value t47585[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t47586[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_24626, undefined, t47586, uint32_t(1)); }), Value(false)}; invoke(t47584, NM(212), SITE(30118), t47585, uint32_t(6)); }); });
for (Walk t47587(listed({Value(0.55), Value(0.95)})); t47587.next();) { Value x_24633 = t47587.now();
{
(void)({ const Value t47588 = P14_24625; ({ const Value t47589[] = {x_24633, Value(1.85), Value(0.14), ({ const Value t47590[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_24626, undefined, t47590, uint32_t(1)); }), Value(false)}; invoke(t47588, NM(215), SITE(30119), t47589, uint32_t(5)); }); });
(void)({ const Value t47591 = P14_24625; ({ const Value t47592[] = {Value((num(x_24633) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t47593[] = {({ Value t47594 = G.SHADE_2311; element(t47594, Jmod(num(add(seed2_24627, Value((less(x_24633, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_24626, undefined, t47593, uint32_t(1)); }), Value(false)}; invoke(t47591, NM(212), SITE(30120), t47592, uint32_t(6)); }); });
}
}
(void)({ const Value t47595 = P14_24625; ({ const Value t47596[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t47597[] = {({ const Value t47598 = K_24624; ({ const Value t47599[] = {get(get(K_24624, NM(154), SITE(30121)), NM(246), SITE(30122)), G.WHITE15_2304, Value((0.5 * num(get(get(K_24624, NM(154), SITE(30123)), NM(231), SITE(30124)))))}; invoke(t47598, NM(199), SITE(30125), t47599, uint32_t(3)); }); }), Value(0.5)}; call(css11_24631, undefined, t47597, uint32_t(2)); }), Value(false)}; invoke(t47595, NM(211), SITE(30126), t47596, uint32_t(3)); }); });
}
}
(void)({ run9_24628; undefined; });
(void)({ time_24632; undefined; });
return undefined;
}
// tar2 80008
Value f2840(Value K_24693) { Globals& G = *now_; 
if (truthy(({ const bool t47678 = !truthy(({ const Value t47677[] = {K_24693, TX(40)}; call(G.either_2339, undefined, t47677, uint32_t(2)); })); t47678 ? Value(t47678) : get(K_24693, NM(106), SITE(30201)); }))) {
return undefined;
}
const Value t47679 = K_24693; needObject(t47679); Value world_24694 = get(t47679, NM(101), SITE(30202)); Value box10_24695 = get(t47679, NM(212), SITE(30203)); Value right_24696 = get(t47679, NM(272), SITE(30204)); Value PX_24697 = get(t47679, NM(268), SITE(30205)); Value f3_24698 = get(t47679, NM(166), SITE(30206)); Value dz_24699 = get(t47679, NM(257), SITE(30207)); Value s2_24700 = get(t47679, NM(64), SITE(30208)); Value z_24701 = add(get(K_24693, NM(1451), SITE(30209)), Value(3.6)); double m3_24702 = (num(f3_24698) / num(add(z_24701, dz_24699))); double G15_24703 = 7.4; double a2_24704 = (std::floor(((num(s2_24700) - (({ Value t47681 = ({ const Value t47680[] = {s2_24700, z_24701}; call(PX_24697, undefined, t47680, uint32_t(2)); }); (num(t47681) - num(get(box10_24695, NM(0), SITE(30210)))); }) / m3_24702)) / G15_24703)) - 1.0); double b_24705 = (std::ceil((num(add(s2_24700, Value(((num(right_24696) - num(({ const Value t47682[] = {s2_24700, z_24701}; call(PX_24697, undefined, t47682, uint32_t(2)); }))) / m3_24702)))) / G15_24703)) + 1.0);
{ Box* i_24706 = box(Value(a2_24704));
for (bool t47683 = false;; t47683 = true) { if (t47683) { i_24706 = box(i_24706->v); (i_24706->v = Value((num(i_24706->v) + 1.0)));
 } if (!less(i_24706->v, Value(b_24705), 2)) break;
{
double X_24707 = (num(i_24706->v) * G15_24703); Value t_24710 = ({ const Value t47684[] = {K_24693, Value(X_24707), Value((X_24707 + 9.0))}; call(G.homeAt_212, undefined, t47684, uint32_t(3)); });
if (((!truthy(t_24710) || !truthy(({ const Value t47685 = K_24693; ({ const Value t47686[] = {Value(X_24707), Value(20.0)}; invoke(t47685, NM(277), SITE(30211), t47686, uint32_t(2)); }); }))) || ({ Value t47689 = f2841(0.0, world_24694, i_24706); less(t47689, Value((equal(get(({ const Value t47687 = world_24694; ({ const Value t47688[] = {Value(X_24707), Value(12.0)}; invoke(t47687, NM(6), SITE(30212), t47688, uint32_t(2)); }); }), NM(355), SITE(30213)), TX(2039)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_24711 = ({ Value t47690 = listed({Value(0.0), TX(198), TX(198), Value(1.0), TX(1943), TX(2040), Value(12.0), TX(1274), TX(2041), TX(2042)}); element(t47690, double(i32((f2842(1.0, i_24706, world_24694) * 10.0)) | i32(0.0))); });
(void)({ const Value t47691[] = {K_24693, made(SHAPE(430), {k_24711, Value(X_24707), Value((less(f2841(2.0, world_24694, i_24706), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t47692 = G.COATS4_2320; element(t47692, double(i32((f2842(3.0, i_24706, world_24694) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_24701, Value(function(w2843, "", 1, {world_24694}, 2))}; call(G.park_2319, undefined, t47691, uint32_t(4)); });
}
} }
return undefined;
}
Value w2840(const Call& c) { (void)c;  return Value(f2840(c[0])); }
// function 80912
Value w2896(const Call& c) { (void)c;   const Value K_25229 = c.fn->held_()[0];  Value q2_25232 = c[0]; 
return Value(((equal(get(q2_25232, NM(9), SITE(30765)), TX(40)) && ({ double t48941 = (num(get(q2_25232, NM(64), SITE(30766))) - 700.0); less(Value(t48941), get(K_25229, NM(64), SITE(30767)), 0); })) && ({ Value t48942 = add(get(q2_25232, NM(65), SITE(30768)), Value(700.0)); less(t48942, get(K_25229, NM(64), SITE(30769)), 1); })));
}
// lockWord 83999
Value f2931(Value w_25520, Value s2_25521) { Globals& G = *now_; 
Value q2_25522 = ({ const Value t49742[] = {w_25520, s2_25521}; call(G.lockAt_2484, undefined, t49742, uint32_t(2)); });
if (!truthy(q2_25522)) {
return TX(26);
}
Value S37_25523 = ({ const Value t49743[] = {w_25520, q2_25522}; call(G.lockState_2492, undefined, t49743, uint32_t(2)); }); Value i_25524 = ({ const Value t49744[] = {q2_25522, s2_25521}; call(G.roomAt_2488, undefined, t49744, uint32_t(2)); });
if (!truthy(get(q2_25522, NM(91), SITE(31312)))) {
return TX(2086);
}
double h4_25525 = Jround((1013.0 * num(f2910(w_25520, s2_25521, undefined))));
return ((less(i_25524, Value(0.0), 0) || less(i_25524, get(q2_25522, NM(1565), SITE(31315)), 3)) ? TX(26) : ({ Value t49745 = glue({TX(2087), Value(h4_25525), TX(2088)}); add(t49745, (less(element(get(S37_25523, NM(766), SITE(31314)), i_25524), Value(0.02), 1) ? TX(2089) : (less(element(get(S37_25523, NM(766), SITE(31313)), i_25524), Value((-0.02)), 0) ? TX(2090) : TX(26)))); }));
}
Value w2931(const Call& c) { (void)c;  return Value(f2931(c[0], c[1])); }
// function 86047
Value w3007(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const Value U2_26011 = c.fn->held_()[2]; const Value st4_25998 = c.fn->held_()[3]; const double C4_26089 = num(c.fn->held_()[4]); const Value r_26083 = c.fn->held_()[5]; const Value i_26082 = c.fn->held_()[6];   
return ({ Value t50981 = get(st4_25998, NM(356), SITE(32142)); f2936(K_25996, Q_25997, U2_26011, t50981, C4_26089, 54.0, r_26083, i_26082, G.KIOSK_2600); });
}
// P14 86839
Value f3104(Value q2_26630, Value K_26610) { 
return ({ const Value t52431 = K_26610; ({ const Value t52432[] = {({ const Value t52433 = K_26610; ({ const Value t52434[] = {q2_26630, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t52433, NM(199), SITE(32952), t52434, uint32_t(3)); }); })}; invoke(t52431, NM(198), SITE(32953), t52432, uint32_t(1)); }); });
}
// function 87433
Value w3166(const Call& c) { (void)c;   const double r_27037 = num(c.fn->held_()[0]); const Value li_27039 = c.fn->held_()[1];  Value g_27040 = c[0]; 
return f3159(g_27040, r_27037, li_27039);
}
// curio 89192
Value f3230(Value K_27570, Value B12_27571, Value P14_27572, Value r_27573) { 
double kind3_27574 = std::floor((num(({ const Value t54429[] = {Value(33.0)}; call(r_27573, undefined, t54429, uint32_t(1)); })) * 4.0)); const Value t54430 = K_27570; needObject(t54430); Value c2_27575 = get(t54430, NM(110), SITE(34204)); Value time_27576 = get(t54430, NM(105), SITE(34205)); Value m3_27577 = get(B12_27571, NM(200), SITE(34206)); Value steel_27578 = ({ const Value t54431[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_27572, undefined, t54431, uint32_t(1)); });
if ((kind3_27574 == 0.0)) {
{
double a2_27579 = (0.42 * std::sin((num(time_27576) * 0.62)));
(void)({ const Value t54432 = B12_27571; ({ const Value t54433[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_27577)))), Value(1.0), steel_27578}; invoke(t54432, NM(213), SITE(34207), t54433, uint32_t(4)); }); });
for (Walk t54434(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t54434.next();) { const Value t54435 = listOf(t54434.now()); Value x_27580 = element(t54435, 0.0); Value k_27581 = element(t54435, 1.0); Value q2_27582 = element(t54435, 2.0);
{
Value X_27583 = add(x_27580, Value((4.5 * std::sin((a2_27579 * num(k_27581)))))); double Y_27584 = (5.2 - (4.5 * std::cos((a2_27579 * num(k_27581)))));
(void)({ const Value t54436 = B12_27571; ({ const Value t54437[] = {listed({listed({listed({Value((num(x_27580) - 0.2)), Value(5.2)}), listed({Value((num(X_27583) - 0.2)), Value(Y_27584)})}), listed({listed({add(x_27580, Value(0.2)), Value(5.2)}), listed({add(X_27583, Value(0.2)), Value(Y_27584)})})}), Value(1.0), Value(0.8)}; invoke(t54436, NM(213), SITE(34208), t54437, uint32_t(3)); }); });
(void)({ const Value t54438 = B12_27571; ({ const Value t54439[] = {listed({listed({Value((num(X_27583) - 0.3)), Value((Y_27584 + 0.34))}), listed({Value((num(X_27583) - 0.26)), Value((Y_27584 - 0.06))}), listed({add(X_27583, Value(0.26)), Value((Y_27584 - 0.06))}), listed({add(X_27583, Value(0.3)), Value((Y_27584 + 0.34))}), listed({add(X_27583, Value(0.2)), Value((Y_27584 + 0.06))}), listed({Value((num(X_27583) - 0.2)), Value((Y_27584 + 0.06))})}), ({ const Value t54440[] = {q2_27582}; call(P14_27572, undefined, t54440, uint32_t(1)); })}; invoke(t54438, NM(250), SITE(34209), t54439, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_27574 == 1.0)) {
{
(void)({ const Value t54441 = B12_27571; ({ const Value t54442[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t54443[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_27572, undefined, t54443, uint32_t(1)); })}; invoke(t54441, NM(250), SITE(34210), t54442, uint32_t(2)); }); });
(void)({ const Value t54444 = B12_27571; ({ const Value t54445[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_27577)))), Value(1.0), steel_27578}; invoke(t54444, NM(213), SITE(34211), t54445, uint32_t(4)); }); });
(void)({ const Value t54446 = B12_27571; ({ const Value t54447[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t54448[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_27572, undefined, t54448, uint32_t(1)); })}; invoke(t54446, NM(250), SITE(34212), t54447, uint32_t(2)); }); });
(void)({ const Value t54449 = B12_27571; ({ const Value t54450[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t54449, NM(213), SITE(34213), t54450, uint32_t(3)); }); });
(void)({ const Value t54451 = B12_27571; ({ const Value t54452[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t54453[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_27572, undefined, t54453, uint32_t(1)); })}; invoke(t54451, NM(250), SITE(34214), t54452, uint32_t(2)); }); });
(void)({ const Value t54454 = B12_27571; ({ const Value t54455[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_27577)))), Value(0.95), ({ const Value t54456[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_27572, undefined, t54456, uint32_t(1)); })}; invoke(t54454, NM(213), SITE(34215), t54455, uint32_t(4)); }); });
for (Walk t54457(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t54457.next();) { Value x_27585 = t54457.now();
(void)({ const Value t54458 = B12_27571; ({ const Value t54459[] = {Value((num(x_27585) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_27578}; invoke(t54458, NM(235), SITE(34216), t54459, uint32_t(5)); }); });
}
(void)({ const Value t54460 = B12_27571; ({ const Value t54461[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t54462[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_27572, undefined, t54462, uint32_t(1)); })}; invoke(t54460, NM(235), SITE(34217), t54461, uint32_t(5)); }); });
}
} else {
if ((kind3_27574 == 2.0)) {
{
Value l_27586 = Value(array());
{ Box* q2_27587 = box(Value(0.0));
for (bool t54463 = false;; t54463 = true) { if (t54463) { q2_27587 = box(q2_27587->v); (q2_27587->v = Value((num(q2_27587->v) + 1.0)));
 } if (!less(q2_27587->v, Value(7.0), 0)) break;
(void)({ const Value t54464 = l_27586; ({ const Value t54465[] = {({ const Value t54466 = global(NM(136), SITE(34218)); ({ const Value t54467[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w3231, "", 2, {Value(reinterpret_cast<uint64_t>(q2_27587), 0)}, 2))}; invoke(t54466, NM(80), SITE(34219), t54467, uint32_t(2)); }); })}; invoke(t54464, NM(5), SITE(34220), t54465, uint32_t(1)); }); });
} }
(void)({ const Value t54468 = B12_27571; ({ const Value t54469[] = {l_27586, Value(0.8), Value(0.4)}; invoke(t54468, NM(213), SITE(34221), t54469, uint32_t(3)); }); });
for (Walk t54470(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t54470.next();) { const Value t54471 = listOf(t54470.now()); Value x_27590 = element(t54471, 0.0); Value w_27591 = element(t54471, 1.0); Value h4_27592 = element(t54471, 2.0);
{
(void)({ const Value t54472 = B12_27571; ({ const Value t54473[] = {listed({listed({Value((num(x_27590) - (num(w_27591) * 0.5))), Value(0.0)}), listed({Value((num(x_27590) - (num(w_27591) * 0.46))), Value((num(h4_27592) * 0.55))}), listed({Value((num(x_27590) - (num(w_27591) * 0.1))), h4_27592}), listed({add(x_27590, Value((num(w_27591) * 0.3))), Value((num(h4_27592) * 0.86))}), listed({add(x_27590, Value((num(w_27591) * 0.52))), Value((num(h4_27592) * 0.3))}), listed({add(x_27590, Value((num(w_27591) * 0.5))), Value(0.0)})}), ({ const Value t54474[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_27572, undefined, t54474, uint32_t(1)); })}; invoke(t54472, NM(250), SITE(34222), t54473, uint32_t(2)); }); });
(void)({ const Value t54475 = B12_27571; ({ const Value t54476[] = {listed({listed({listed({Value((num(x_27590) - (num(w_27591) * 0.1))), h4_27592}), listed({add(x_27590, Value((num(w_27591) * 0.04))), Value((num(h4_27592) * 0.5))}), listed({Value((num(x_27590) - (num(w_27591) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t54475, NM(213), SITE(34223), t54476, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t54477 = B12_27571; ({ const Value t54478[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t54479[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_27572, undefined, t54479, uint32_t(1)); })}; invoke(t54477, NM(250), SITE(34224), t54478, uint32_t(2)); }); });
(void)({ const Value t54480 = B12_27571; ({ const Value t54481[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t54482[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_27572, undefined, t54482, uint32_t(1)); })}; invoke(t54480, NM(250), SITE(34225), t54481, uint32_t(2)); }); });
(void)({ const Value t54483 = c2_27575; invoke(t54483, NM(141), SITE(34226), nullptr, uint32_t(0)); });
(void)({ const Value t54484 = c2_27575; ({ const Value t54485[] = {({ const Value t54486 = B12_27571; ({ const Value t54487[] = {Value((-18.9))}; invoke(t54486, NM(90), SITE(34227), t54487, uint32_t(1)); }); }), ({ const Value t54488 = B12_27571; ({ const Value t54489[] = {Value(3.8), Value((-18.9))}; invoke(t54488, NM(207), SITE(34228), t54489, uint32_t(2)); }); }), Value((0.62 * num(m3_27577))), Value(0.0), Value(7.0)}; invoke(t54484, NM(158), SITE(34229), t54485, uint32_t(5)); }); });
(void)({ const Value t54493 = ({ const Value t54490 = K_27570; ({ const Value t54491[] = {({ const Value t54492[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_27572, undefined, t54492, uint32_t(1)); })}; invoke(t54490, NM(198), SITE(34230), t54491, uint32_t(1)); }); }); set(c2_27575, NM(49), t54493, SITE(34231)); t54493; });
(void)({ const Value t54494 = c2_27575; invoke(t54494, NM(143), SITE(34232), nullptr, uint32_t(0)); });
(void)({ const Value t54497 = ({ const Value t54495 = K_27570; ({ const Value t54496[] = {get(K_27570, NM(204), SITE(34233)), Value(0.6)}; invoke(t54495, NM(198), SITE(34234), t54496, uint32_t(2)); }); }); set(c2_27575, NM(140), t54497, SITE(34235)); t54497; });
(void)({ const Value t54498 = c2_27575; invoke(t54498, NM(145), SITE(34236), nullptr, uint32_t(0)); });
(void)({ const Value t54499 = B12_27571; ({ const Value t54500[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t54501[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_27572, undefined, t54501, uint32_t(1)); }), Value(false)}; invoke(t54499, NM(250), SITE(34237), t54500, uint32_t(3)); }); });
(void)({ const Value t54502 = B12_27571; ({ const Value t54503[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t54504[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_27572, undefined, t54504, uint32_t(1)); }), Value(false)}; invoke(t54502, NM(250), SITE(34238), t54503, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3230(const Call& c) { (void)c;  return Value(f3230(c[0], c[1], c[2], c[3])); }
// function 89541
Value w3258(const Call& c) { (void)c;   const Value x_27801 = c.fn->held_()[0]; const Value R3_27802 = c.fn->held_()[1]; const Value h4_27808 = c.fn->held_()[2];  Value __27815 = c[0]; Value i_27816 = c[1]; 
double a2_27817 = (M_PI * (1.0 - (num(i_27816) / 24.0)));
return listed({add(x_27801, Value((std::cos(a2_27817) * num(R3_27802)))), Value(((std::sin(a2_27817) * num(R3_27802)) * num(h4_27808)))});
}
// at14 90971
double f3289(double i_28008, double n3_28004, double R3_28003) { 
double q2_28009 = (((i_28008 / n3_28004) * 2.0) - 1.0);
return ((Jsign(q2_28009) * Jpow(std::fabs(q2_28009), 1.9)) * R3_28003);
}
// wob 91146
double f3303(Value i_28139, Value sd_28114, Value n3_28097, Value i0_28099, Value dx_28102, Value z_28098) { Globals& G = *now_; 
return (0.35 * num(({ const Value t55625[] = {sd_28114, add(Value(3510.0), n3_28097), Value(({ double t55626 = (num(add(i0_28099, i_28139)) * num(dx_28102)); (t55626 / (30.0 + (num(z_28098) * 0.1))); }))}; call(G.noise_30, undefined, t55625, uint32_t(3)); })));
}
// function 92345
Value w3420(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29010 = c.fn->held_()[0]; const Value P14_29011 = c.fn->held_()[1]; const Value G15_29014 = c.fn->held_()[2]; const double n3_29017 = num(c.fn->held_()[3]); const Value X_29015 = c.fn->held_()[4]; const Value r_29012 = c.fn->held_()[5];   
return ({ const Value t57746[] = {K_29010, P14_29011, Value((num(G15_29014) * 0.5)), Value((num(G15_29014) * 0.46)), Value((n3_29017 + 1.0)), X_29015, Value((6.0 + double(i32((num(({ const Value t57747[] = {Value(4.0)}; call(r_29012, undefined, t57747, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2880, undefined, t57746, uint32_t(7)); });
}
// function 92662
Value w3454(const Call& c) { (void)c;   const double x_29225 = num(c.fn->held_()[0]); const Value d_29235 = c.fn->held_()[1]; const double w_29226 = num(c.fn->held_()[2]); const double h4_29230 = num(c.fn->held_()[3]);  Value __29236 = c[0]; Value e_29237 = c[1]; 
return listed({listed({Value(({ double t58232 = ((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - (w_29226 * 0.13)); (t58232 + (((num(e_29237) * w_29226) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t58233 = ((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - (w_29226 * 0.13)); (t58233 + (((num(e_29237) * w_29226) * 0.26) / 6.0)); })), Value(h4_29230)})});
}
// function 93283
Value w3500(const Call& c) { (void)c;     Value a2_29625 = c[0]; 
return listed({listed({a2_29625, Value(0.0)}), listed({a2_29625, Value(6.6)})});
}
// function 97624
Value w3596(const Call& c) { (void)c;   const double M7_30338 = num(c.fn->held_()[0]); const double wide4_30330 = num(c.fn->held_()[1]); const Value k_30348 = c.fn->held_()[2]; const Value e_30349 = c.fn->held_()[3]; const double h4_30329 = num(c.fn->held_()[4]); const Value u_30347 = c.fn->held_()[5]; const Value put5_30333 = c.fn->held_()[6]; const Value q2_30334 = c.fn->held_()[7]; const Value side7_30328 = c.fn->held_()[8]; const double d0_30335 = num(c.fn->held_()[9]); const Value y02_30336 = c.fn->held_()[10]; const double lean5_30339 = num(c.fn->held_()[11]); const Value seed2_30331 = c.fn->held_()[12];  Value __30350 = c[0]; Value i_30351 = c[1]; 
double a2_30352 = ((num(i_30351) / M7_30338) * 6.2832); double b_30353 = ({ double t60981 = ((wide4_30330 / 2.0) * num(k_30348)); (t60981 * (0.8 + (0.4 * num(f3594(add(Value(5.0), e_30349), i_30351, seed2_30331))))); }); double y_30354 = (h4_30329 * num(add(u_30347, Value((truthy(({ const Value t60982 = e_30349; !truthy(t60982) ? t60982 : Value(less(e_30349, Value(5.0), 0)); })) ? (0.07 * (num(f3594(add(Value(12.0), e_30349), i_30351, seed2_30331)) - 0.5)) : 0.0)))));
return ({ const Value t60983[] = {q2_30334, Value(((num(side7_30328) * num(add((less(side7_30328, Value(0.0), 0) ? get(q2_30334, NM(1646), SITE(37619)) : get(q2_30334, NM(1647), SITE(37620))), Value(d0_30335)))) + (b_30353 * std::sin(a2_30352)))), Value(((num(y02_30336) - (truthy(e_30349) ? 0.0 : 6.0)) + y_30354)), Value(((b_30353 * std::cos(a2_30352)) + (((lean5_30339 * num(u_30347)) * wide4_30330) * 0.5)))}; call(put5_30333, undefined, t60983, uint32_t(4)); });
}
// function 102275
Value w3816(const Call& c) { (void)c;   const Value z_31849 = c.fn->held_()[0]; const double ha_31860 = num(c.fn->held_()[1]); const double hb_31861 = num(c.fn->held_()[2]); const Value a2_31858 = c.fn->held_()[3]; const Value b_31859 = c.fn->held_()[4];  Value v_31871 = c[0]; 
return listed({element(v_31871, 0.0), element(v_31871, 1.0), Value((num(z_31849) - num(f3815(element(v_31871, 0.0), ha_31860, hb_31861, a2_31858, b_31859))))});
}
// function 102435
Value w3862(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_32053 = num(c.fn->held_()[2]);  Value q2_32082 = c[0]; 
return listed({element(q2_32082, 0.0), element(q2_32082, 1.0), add(add(B12_31787->v, D9_31788->v), Value(o_32053))});
}
// dim10 103747
Value f3987(Value q2_32858, double f3_32859) { 
return ({ const Value t65216 = q2_32858; ({ const Value t65217[] = {Value(function(w3988, "", 1, {Value(f3_32859)}, 2))}; invoke(t65216, NM(41), SITE(40506), t65217, uint32_t(1)); }); });
}
// wall2 103788
Value f3991(Value A3_32894) { 
Value H6_32895 = get(A3_32894, NM(1707), SITE(40536)); Value p_32896 = get(A3_32894, NM(1709), SITE(40537)); Value e_32897 = get(A3_32894, NM(783), SITE(40538));
if ((!truthy(({ Value t65268; t65268 = ({ const Value t65269 = H6_32895; if (t65269.none()) goto L65267; get(t65269, NM(97), SITE(40539)); }); L65267: t65268; })) || !truthy(p_32896))) {
return undefined;
}
(void)({ const Value t65270 = get(A3_32894, NM(286), SITE(40540)); ({ const Value t65271[] = {TX(2422), listed({Value(({ Value t65272 = get(p_32896, NM(0), SITE(40541)); (num(t65272) - num(element(e_32897, 0.0))); })), Value(({ Value t65273 = get(p_32896, NM(33), SITE(40542)); (num(t65273) - num(element(e_32897, 1.0))); })), Value(({ Value t65274 = get(p_32896, NM(88), SITE(40543)); (num(t65274) - num(element(e_32897, 2.0))); }))})}; invoke(t65270, NM(162), SITE(40544), t65271, uint32_t(2)); }); });
(void)({ const Value t65275 = get(A3_32894, NM(286), SITE(40545)); ({ const Value t65276[] = {TX(1745), get(H6_32895, NM(166), SITE(40546)), Value((num(get(H6_32895, NM(97), SITE(40547))) * 6.0))}; invoke(t65275, NM(768), SITE(40548), t65276, uint32_t(3)); }); });
return undefined;
}
Value w3991(const Call& c) { (void)c;  return Value(f3991(c[0])); }
// function 106581
Value w4135(const Call& c) { (void)c;   const Value n3_33743 = c.fn->held_()[0]; const Value K_33723 = c.fn->held_()[1]; const double back4_33725 = num(c.fn->held_()[2]);  Value w_33744 = c[0]; 
return made(SHAPE(618), {Value(((num(({ Value t66372 = (truthy(n3_33743) ? element(get(element(get(K_33723, NM(511), SITE(41268)), 0.0), NM(415), SITE(41269)), 0.0) : Value(0.0)); add(t66372, element(w_33744, 0.0)); })) * 100.0) - back4_33725)), Value((num(element(w_33744, 1.0)) * 100.0))});
}
// function 106596
Value w4144(const Call& c) { Globals& G = *now_; (void)c;   const double k_33760 = num(c.fn->held_()[0]); const double kS_33757 = num(c.fn->held_()[1]); const double S37_33756 = num(c.fn->held_()[2]);  Value __33770 = c[0]; Value x_33771 = c[1]; 
return ({ const Value t66436[] = {Value(std::floor(((3.0 + ((num(x_33771) - 3.5) / k_33760)) * kS_33757))), Value(0.0), Value((S37_33756 - 1.0))}; call(G.clamp_25, undefined, t66436, uint32_t(3)); });
}
// function 106689
Value w4160(const Call& c) { (void)c;     Value v_33872 = c[0]; 
return Value((num(v_33872) * 0.3));
}
// function 106709
Value w4166(const Call& c) { (void)c;   const Value c2_33836 = c.fn->held_()[0]; const double x_33878 = num(c.fn->held_()[1]); const double tw_33833 = num(c.fn->held_()[2]); const double kE_33835 = num(c.fn->held_()[3]); const double y_33879 = num(c.fn->held_()[4]); const double th_33834 = num(c.fn->held_()[5]);  const Value t67171 = listOf(c[0]); Value a2_33891 = element(t67171, 0.0); Value b_33892 = element(t67171, 1.0); Value i_33893 = c[1]; 
return ({ const Value t67172 = c2_33836; const Value t67173 = element(t67172, (truthy(i_33893) ? TX(89) : TX(90))); ({ const Value t67174[] = {Value(f4163(a2_33891, x_33878, tw_33833, kE_33835)), Value(f4164(b_33892, y_33879, th_33834, kE_33835))}; call(t67173, t67172, t67174, uint32_t(2)); }); });
}
// function 106783
Value w4175(const Call& c) { (void)c;   const Value wide0_33858 = c.fn->held_()[0];  Value __33918 = c[0]; Value i_33919 = c[1]; 
double r_33920 = Jmin(Jmin(9.0, num(i_33919)), ((num(lengthOf(wide0_33858, SITE(41718))) - 1.0) - num(i_33919)));
Value s2_33921 = Value(0.0);
{ double e_33922 = (-r_33920);
for (; (e_33922 <= r_33920); (e_33922 = (e_33922 + 1.0))) {
(void)(s2_33921 = ({ Value t67200 = s2_33921; add(t67200, element(wide0_33858, add(i_33919, Value(e_33922)))); }));
} }
return Value((num(s2_33921) / ((2.0 * r_33920) + 1.0)));
}
// four2 107241
Value f4270(Value q2_34496, Value k_34497, Value n4_34498, Value uv_34499, double m4_34500, Value out__34070, Value put5_33867, Value shine3_34068, Value V3_33866, Value len_33829) { if (missing(m4_34500)) m4_34500 = 0.0; 
for (Walk t67614((truthy(({ const Value t67615[] = {element(q2_34496, 0.0), element(q2_34496, 1.0), element(q2_34496, 2.0), n4_34498}; call(out__34070, undefined, t67615, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t67614.next();) { Value i_34501 = t67614.now();
(void)({ Value t67617 = element(q2_34496, i_34501); Value t67618 = (truthy(uv_34499) ? ({ const Value t67616[] = {element(q2_34496, i_34501)}; call(uv_34499, undefined, t67616, uint32_t(1)); }) : (equal(k_34497, Value(5.0)) ? shine3_34068 : listed({Value(0.0), Value(0.0)}))); f4187(t67617, t67618, (equal(k_34497, Value(5.0)) ? Value(0.0) : k_34497), Value(m4_34500), n4_34498, V3_33866, len_33829); });
}
return undefined;
}
// up6 107284
Value f4284(double d_34583, Box* topH_33862, Value len_33829, Value m3_34581, Value liftH_33860, Value Ol_33837) { 
return ({ Value t67641 = ({ const Value t67636 = ({ const Value t67635[] = {Value(((num(len_33829) - num(m3_34581)) + d_34583))}; call(topH_33862->v, undefined, t67635, uint32_t(1)); }); !t67636.none() ? t67636 : f4171(Value(((num(len_33829) - num(m3_34581)) + d_34583)), Ol_33837, len_33829); }); add(t67641, ({ const Value t67637 = global(NM(39), SITE(41897)); ({ Arr* t67638 = array(1); spread(t67638, ({ const Value t67639 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t67640[] = {Value(function(w4285, "", 1, {liftH_33860, Value(d_34583)}, 2))}; invoke(t67639, NM(41), SITE(41898), t67640, uint32_t(1)); }); })); const Value t67638r = invoke(t67637, NM(260), SITE(41899), t67638->a, uint32_t(t67638->n)); keep(t67638); t67638r; }); })); });
}
// S37 111491
double f4359(double v_34912, double s2_34907) { 
return (v_34912 * s2_34907);
}
// voice 135748
Value f4492(Value car3_35745, Value opt_35746, Value launch_35747, Value pos_35748, Value finish2_35749) { Globals& G = *now_; 
double n3_35750 = ((num(lengthOf(pos_35748, SITE(43230))) - 1.0) * 2.0); Value rpm_35751 = Value(array()); Value gas_35752 = Value(array()); double K_35753 = (30.0 / M_PI); Value start3_35754 = ({ Value t70252 = get(car3_35745, NM(1782), SITE(43231)); add(t70252, Value((num(launch_35747) * ({ Value t70251 = get(car3_35745, NM(1783), SITE(43232)); (num(t70251) - num(get(car3_35745, NM(1782), SITE(43233)))); })))); });
double g_35755 = 0.0; double swap3_35756 = 0.0; double from3_35757 = 0.0;

{ double k_35760 = 0.0;
for (; (k_35760 <= n3_35750); (k_35760 = (k_35760 + 1.0))) {
{
double v_35761 = Jmax(0.0, f4493(k_35760, pos_35748)); Value gone2_35762 = ({ const Value t70254[] = {pos_35748, Value((k_35760 / 2.0))}; call(G.at10_4118, undefined, t70254, uint32_t(2)); }); bool past_35763 = less(gone2_35762, finish2_35749, 3);
double r_35764 = ((v_35761 * num(({ Value t70255 = get(car3_35745, NM(1784), SITE(43234)); element(t70255, g_35755); }))) * K_35753);
if ((((!past_35763 && ({ double t70256 = g_35755; (t70256 < (num(lengthOf(get(car3_35745, NM(1784), SITE(43235)), SITE(43236))) - 1.0)); })) && ({ double t70258 = r_35764; less(Value(t70258), ({ const Value t70257 = element(opt_35746, g_35755); truthy(t70257) ? t70257 : Value((num(get(car3_35745, NM(1783), SITE(43237))) * 0.97)); }), 1); })) && !truthy(swap3_35756))) {
{
(void)(from3_35757 = r_35764);
(g_35755 = (g_35755 + 1.0));
(void)(swap3_35756 = Jmax(2.0, Jround((num(add(get(car3_35745, NM(208), SITE(43238)), Value(0.1))) * 20.0))));
(void)(r_35764 = ((v_35761 * num(({ Value t70259 = get(car3_35745, NM(1784), SITE(43239)); element(t70259, g_35755); }))) * K_35753));
}
}
if (((past_35763 && (g_35755 > 0.0)) && ({ double t70260 = r_35764; (t70260 < (num(get(car3_35745, NM(1783), SITE(43240))) * 0.35)); }))) {
{
(g_35755 = (g_35755 - 1.0));
(void)(r_35764 = ((v_35761 * num(({ Value t70261 = get(car3_35745, NM(1784), SITE(43241)); element(t70261, g_35755); }))) * K_35753));
}
}
if (truthy(swap3_35756)) {
{
double left_35765 = ({ double t70262 = swap3_35756; (t70262 / Jmax(2.0, Jround((num(add(get(car3_35745, NM(208), SITE(43242)), Value(0.1))) * 20.0)))); });
(void)(r_35764 = ({ double t70264 = r_35764; (t70264 + ((({ double t70263 = from3_35757; (t70263 - r_35764); }) * left_35765) * 0.8)); }));
(swap3_35756 = (swap3_35756 - 1.0));
(void)({ const Value t70265 = gas_35752; ({ const Value t70266[] = {Value(0.05)}; invoke(t70265, NM(5), SITE(43243), t70266, uint32_t(1)); }); });
}
} else {
(void)({ const Value t70267 = gas_35752; ({ const Value t70268[] = {Value((past_35763 ? 0.0 : 1.0))}; invoke(t70267, NM(5), SITE(43244), t70268, uint32_t(1)); }); });
}
if (((g_35755 == 0.0) && !past_35763)) {
(void)(r_35764 = ({ double t70269 = r_35764; Jmax(t70269, (num(start3_35754) * Jmax(0.8, (1.0 - (k_35760 * 0.01))))); }));
}
(void)({ const Value t70270 = rpm_35751; ({ const Value t70271[] = {Value(({ Value t70272 = get(car3_35745, NM(1782), SITE(43245)); Jmax(num(t70272), r_35764); }))}; invoke(t70270, NM(5), SITE(43246), t70271, uint32_t(1)); }); });
}
} }
return made(SHAPE(654), {rpm_35751, gas_35752});
}
// moment 142702
Value f4521(Value t_35908) { Globals& G = *now_; 
(void)(t_35908 = Value(({ Value t70546 = t_35908; Jmod(num(t70546), G.ROUND_4300); })));
double turn4_35909 = (21.0 * num(({ double t70553 = ({ double t70551 = ({ Value t70549 = ({ const Value t70547[] = {Value(0.7), Value(1.25), t_35908}; call(G.ease12_4298, undefined, t70547, uint32_t(3)); }); (num(t70549) - num(({ const Value t70548[] = {Value(2.0), Value(2.5), t_35908}; call(G.ease12_4298, undefined, t70548, uint32_t(3)); }))); }); (t70551 - num(({ const Value t70550[] = {Value(4.2), Value(4.75), t_35908}; call(G.ease12_4298, undefined, t70550, uint32_t(3)); }))); }); add(Value(t70553), ({ const Value t70552[] = {Value(5.5), Value(6.0), t_35908}; call(G.ease12_4298, undefined, t70552, uint32_t(3)); })); }))); double lane3_35910 = ({ Value t70556 = ({ const Value t70554[] = {Value(1.15), Value(2.05), t_35908}; call(G.ease12_4298, undefined, t70554, uint32_t(3)); }); (num(t70556) - num(({ const Value t70555[] = {Value(4.65), Value(5.55), t_35908}; call(G.ease12_4298, undefined, t70555, uint32_t(3)); }))); });
return made(SHAPE(658), {Value(turn4_35909), Value(lane3_35910), Value(((less(t_35908, Value(0.7), 1) && less(t_35908, Value(2.2), 0)) ? 1.0 : ((less(t_35908, Value(4.2), 1) && less(t_35908, Value(5.7), 0)) ? (-1.0) : 0.0)))});
}
// function 143568
Value w4618(const Call& c) { (void)c;   const Value c2_36283 = c.fn->held_()[0];  Value g_36285 = c[0]; 
return Value(({ Value t71396 = get(g_36285, NM(910), SITE(44337)); !equal(t71396, get(c2_36283, NM(1), SITE(44338))); }));
}
// function 143794
Value w4642(const Call& c) { (void)c;     Value t2_36332 = c[0]; 
return get(t2_36332, NM(18), SITE(44442));
}
// function 144332
Value w4686(const Call& c) { (void)c;   const Value i2_36494 = c.fn->held_()[0];  Value c2_36495 = c[0]; 
return Value(equal(get(c2_36495, NM(92), SITE(44813)), i2_36494));
}
// function 144343
Value w4692(const Call& c) { (void)c;   const Value id2_36507 = c.fn->held_()[0];  Value g_36508 = c[0]; 
return Value(equal(get(g_36508, NM(1718), SITE(44874)), id2_36507));
}
// function 144690
Value w4735(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_36653 = c.fn->held_()[0]; const Value s2_36652 = c.fn->held_()[1];  Value k2_36659 = c[0]; 
return ({ const bool t72586 = (!truthy(get(element(G.SITS2_4486, k2_36659), NM(391), SITE(45353))) && !truthy(({ const Value t72582 = seen2_36653; ({ const Value t72583[] = {k2_36659}; invoke(t72582, NM(249), SITE(45354), t72583, uint32_t(1)); }); }))); !t72586 ? Value(t72586) : ({ const Value t72584 = element(G.SITS2_4486, k2_36659); ({ const Value t72585[] = {s2_36652}; invoke(t72584, NM(1196), SITE(45355), t72585, uint32_t(1)); }); }); });
}
// x 146171
Value f4801(Value v_36921) { Globals& G = *now_; 
return (looseEqual(v_36921, null) ? TX(3189) : ({ const Value t73643[] = {v_36921, Value(3.0)}; call(G.sec4_4335, undefined, t73643, uint32_t(2)); }));
}
// recordRun 146174
Value f4802(Value s2_36922, Value e_36923, Value car3_36924, Value me_36925, Value dead2_36926) { Globals& G = *now_; 
({ const Value t73644 = e_36923; const Value t73646 = get(t73644, NM(1432), SITE(46474)); const double t73647 = (num(t73646) - 1.0); set(t73644, NM(1432), Value(t73647), SITE(46475)); t73647; });
if (truthy(dead2_36926)) {
{
(void)({ const Value t73648 = get(e_36923, NM(1939), SITE(46476)); ({ const Value t73649[] = {dead2_36926}; invoke(t73648, NM(5), SITE(46477), t73649, uint32_t(1)); }); });
(void)({ const bool t73650 = true; set(e_36923, NM(1857), Value(t73650), SITE(46478)); t73650; });
}
}
bool good_36927 = (!looseEqual(get(me_36925, NM(1954), SITE(46479)), null) && less(get(me_36925, NM(1449), SITE(46480)), Value(0.0), 3));
if (!truthy(get(e_36923, NM(436), SITE(46481)))) {
{
if ((good_36927 && ({ Value t73651 = get(me_36925, NM(1954), SITE(46482)); less(t73651, get(e_36923, NM(734), SITE(46483)), 0); }))) {
{
(void)({ const Value t73652 = get(me_36925, NM(1954), SITE(46484)); set(e_36923, NM(436), t73652, SITE(46485)); t73652; });
(void)({ const Value t73656 = glue({({ const Value t73653[] = {get(me_36925, NM(1954), SITE(46486)), Value(3.0)}; call(G.sec4_4335, undefined, t73653, uint32_t(2)); }), TX(3190), ({ const Value t73654[] = {get(e_36923, NM(734), SITE(46487)), Value(3.0)}; call(G.sec4_4335, undefined, t73654, uint32_t(2)); }), TX(3191), ({ const Value t73655[] = {Value((num(get(me_36925, NM(1954), SITE(46488))) * 1.01)), Value(3.0)}; call(G.sec4_4335, undefined, t73655, uint32_t(2)); }), TX(3192)}); set(e_36923, NM(2030), t73656, SITE(46489)); t73656; });
}
} else {
(void)({ const Value t73659 = (looseEqual(get(me_36925, NM(1954), SITE(46492)), null) ? TX(3116) : glue({({ const Value t73657[] = {get(me_36925, NM(1954), SITE(46490)), Value(3.0)}; call(G.sec4_4335, undefined, t73657, uint32_t(2)); }), TX(3190), ({ const Value t73658[] = {get(e_36923, NM(734), SITE(46491)), Value(3.0)}; call(G.sec4_4335, undefined, t73658, uint32_t(2)); }), TX(2645)})); set(e_36923, NM(2030), t73659, SITE(46493)); t73659; });
}
(void)({ const Value t73660 = ((less(get(e_36923, NM(1432), SITE(46494)), Value(0.0), 1) && !truthy(dead2_36926)) ? TX(3093) : TX(3119)); set(e_36923, NM(1717), t73660, SITE(46495)); t73660; });
if (truthy(({ const Value t73662 = get(e_36923, NM(436), SITE(46496)); !truthy(t73662) ? t73662 : ({ const bool t73661 = less(get(e_36923, NM(1432), SITE(46497)), Value(0.0), 2); t73661 ? Value(t73661) : dead2_36926; }); }))) {
{
(void)({ const Value t73663 = get(e_36923, NM(1939), SITE(46498)); ({ const Value t73664[] = {TX(3193)}; invoke(t73663, NM(5), SITE(46499), t73664, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_36927 && ({ Value t73665 = get(me_36925, NM(1954), SITE(46500)); less(t73665, Value((num(get(e_36923, NM(436), SITE(46501))) * 1.01)), 2); }))) {
{
double et_36928 = ({ Value t73666 = get(e_36923, NM(436), SITE(46502)); Jmin(num(t73666), num(get(me_36925, NM(1954), SITE(46503)))); });
(void)({ Value t73669 = get(s2_36922, NM(992), SITE(46505)); Value t73670 = glue({get(car3_36924, NM(92), SITE(46506)), TX(2645), get(e_36923, NM(1320), SITE(46507))}); ({ const Value t73668 = made(SHAPE(772), {({ const Value t73667[] = {Value(et_36928)}; call(G.r3_4331, undefined, t73667, uint32_t(1)); }), get(s2_36922, NM(374), SITE(46504))}); put(t73669, t73670, t73668); t73668; }); });
(void)({ const bool t73671 = true; set(e_36923, NM(2024), Value(t73671), SITE(46508)); t73671; });
(void)({ const Value t73672 = TX(3120); set(e_36923, NM(1717), t73672, SITE(46509)); t73672; });
(void)({ const Value t73675 = glue({({ const Value t73673[] = {get(me_36925, NM(1954), SITE(46510)), Value(3.0)}; call(G.sec4_4335, undefined, t73673, uint32_t(2)); }), TX(3194), ({ const Value t73674[] = {Value(et_36928), Value(3.0)}; call(G.sec4_4335, undefined, t73674, uint32_t(2)); }), TX(2645)}); set(e_36923, NM(2030), t73675, SITE(46511)); t73675; });
}
} else {
{
(void)({ const Value t73676 = TX(3119); set(e_36923, NM(1717), t73676, SITE(46512)); t73676; });
(void)({ const Value t73678 = (looseEqual(get(me_36925, NM(1954), SITE(46514)), null) ? TX(3195) : glue({({ const Value t73677[] = {get(me_36925, NM(1954), SITE(46513)), Value(3.0)}; call(G.sec4_4335, undefined, t73677, uint32_t(2)); }), TX(3196)})); set(e_36923, NM(2030), t73678, SITE(46515)); t73678; });
}
}
return undefined;
}
// function 146585
Value w4861(const Call& c) { (void)c;   const Value can5_37085 = c.fn->held_()[0];  Value r_37089 = c[0]; 
return Value(!equal(r_37089, element(can5_37085, 0.0)));
}
// function 147600
Value w4928(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37342 = c[0]; 
return ({ const Value t75041[] = {p2_37342}; call(G.radio_1376, undefined, t75041, uint32_t(1)); });
}
// function 149361
Value w5073(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37839 = c.fn->held_()[0]; const Value s2_37838 = c.fn->held_()[1];  Value p3_37849 = c[0]; 
return ({ const Value t76166[] = {p3_37849, t_37839, made(SHAPE(821), {get(s2_37838, NM(2081), SITE(48310)), get(s2_37838, NM(2081), SITE(48311))})}; call(G.cat2_4662, undefined, t76166, uint32_t(3)); });
}
// function 149854
Value w5120(const Call& c) { (void)c;   const double W8_37975 = num(c.fn->held_()[0]); const Value dim10_37963 = c.fn->held_()[1]; const Value D9_37961 = c.fn->held_()[2];  Value p2_38042 = c[0]; 
(void)({ const Value t76679 = p2_38042; ({ const Value t76680[] = {Value((-0.7)), Value(0.0), Value((W8_37975 + 1.4)), Value(2.62), ({ const Value t76681[] = {get(D9_37961, NM(317), SITE(48583))}; call(dim10_37963, undefined, t76681, uint32_t(1)); })}; invoke(t76679, NM(108), SITE(48584), t76680, uint32_t(5)); }); });
(void)({ const Value t76682 = p2_38042; ({ const Value t76683[] = {Value((-0.8)), Value(2.62), Value((W8_37975 + 1.6)), Value(0.14), ({ const Value t76684[] = {TX(3872)}; call(dim10_37963, undefined, t76684, uint32_t(1)); })}; invoke(t76682, NM(108), SITE(48585), t76683, uint32_t(5)); }); });
for (Walk t76685(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t76685.next();) { const Value t76686 = listOf(t76685.now()); Value n3_38043 = element(t76686, 0.0); Value a2_38044 = element(t76686, 1.0);
{
(void)({ const Value t76687 = p2_38042; ({ const Value t76688[] = {Value((num(a2_38044) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t76689[] = {TX(3873)}; call(dim10_37963, undefined, t76689, uint32_t(1)); })}; invoke(t76687, NM(108), SITE(48586), t76688, uint32_t(5)); }); });
(void)({ const Value t76690 = p2_38042; ({ const Value t76691[] = {a2_38044, Value(0.02), Value(1.66), Value(2.03), ({ const Value t76692[] = {element(listed({TX(3874), get(D9_37961, NM(839), SITE(48587)), TX(3875)}), n3_38043)}; call(dim10_37963, undefined, t76692, uint32_t(1)); })}; invoke(t76690, NM(108), SITE(48588), t76691, uint32_t(5)); }); });
{ double y_38045 = 0.16;
for (; (y_38045 < 2.0); (void)(y_38045 = (y_38045 + 0.16))) {
(void)({ const Value t76694 = p2_38042; ({ const Value t76695[] = {listed({listed({a2_38044, Value(y_38045)}), listed({add(a2_38044, Value(1.66)), Value(y_38045)})}), TX(3876), Value(0.012)}; invoke(t76694, NM(168), SITE(48589), t76695, uint32_t(3)); }); });
} }
(void)({ const Value t76696 = p2_38042; ({ const Value t76697[] = {add(a2_38044, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t76698[] = {TX(1643)}; call(dim10_37963, undefined, t76698, uint32_t(1)); })}; invoke(t76696, NM(108), SITE(48590), t76697, uint32_t(5)); }); });
if (!equal(n3_38043, Value(1.0))) {
(void)({ const Value t76699 = p2_38042; ({ const Value t76700[] = {Value(toStr(add(Value(16.0), n3_38043))), add(a2_38044, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t76701[] = {TX(3877)}; call(dim10_37963, undefined, t76701, uint32_t(1)); })}; invoke(t76699, NM(104), SITE(48591), t76700, uint32_t(5)); }); });
}
}
}
(void)({ const Value t76702 = p2_38042; ({ const Value t76703[] = {TX(3878), Value(2.4), Value(1.62), Value(0.1), ({ const Value t76704[] = {TX(3877)}; call(dim10_37963, undefined, t76704, uint32_t(1)); })}; invoke(t76702, NM(104), SITE(48592), t76703, uint32_t(5)); }); });
(void)({ const Value t76705 = p2_38042; ({ const Value t76706[] = {TX(3879), Value(2.4), Value(1.5), Value(0.1), ({ const Value t76707[] = {TX(3880)}; call(dim10_37963, undefined, t76707, uint32_t(1)); })}; invoke(t76705, NM(104), SITE(48593), t76706, uint32_t(5)); }); });
return undefined;
}
// function 150476
Value w5146(const Call& c) { (void)c;     Value p3_38147 = c[0]; 
(void)({ const Value t77169 = p3_38147; ({ const Value t77170[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1652), Value(1.0), Value(0.03)}; invoke(t77169, NM(108), SITE(48827), t77170, uint32_t(7)); }); });
for (Walk t77171(listed({Value(0.1), Value(0.36)})); t77171.next();) { Value a2_38148 = t77171.now();
(void)({ const Value t77172 = p3_38147; ({ const Value t77173[] = {a2_38148, Value(0.0), Value(0.04), Value(0.36), TX(3971), Value(0.0)}; invoke(t77172, NM(108), SITE(48828), t77173, uint32_t(6)); }); });
}
(void)({ const Value t77174 = p3_38147; ({ const Value t77175[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(3971), Value(0.02)}; invoke(t77174, NM(158), SITE(48829), t77175, uint32_t(7)); }); });
(void)({ const Value t77176 = p3_38147; ({ const Value t77177[] = {TX(3972), Value(0.25), Value(0.2), Value(0.05), TX(3973)}; invoke(t77176, NM(104), SITE(48830), t77177, uint32_t(5)); }); });
(void)({ const Value t77178 = p3_38147; ({ const Value t77179[] = {TX(3974), Value(0.25), Value(0.13), Value(0.038), TX(3973)}; invoke(t77178, NM(104), SITE(48831), t77179, uint32_t(5)); }); });
return undefined;
}
// function 151771
Value w5252(const Call& c) { (void)c;   const Value X_38386 = c.fn->held_()[0];  Value p_38393 = c[0]; 
return ({ const Value t77952 = p_38393; ({ const Value t77953[] = {X_38386, Value(0.19), Value(function(w5253, "", 1, {}, 2))}; invoke(t77952, NM(410), SITE(49207), t77953, uint32_t(3)); }); });
}
// function 152001
Value w5300(const Call& c) { (void)c;   const Value G15_38539 = c.fn->held_()[0];  Value q2_38556 = c[0]; 
return Value(function(w5301, "", 1, {G15_38539}, 2));
}
// function 152001
Value w5302(const Call& c) { (void)c;     Value p2_38558 = c[0]; 
for (Walk t78206(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t78206.next();) { Value a2_38559 = t78206.now();
(void)({ const Value t78207 = p2_38558; ({ const Value t78208[] = {listed({listed({Value((std::sin(num(a2_38559)) * 0.1)), Value((std::cos(num(a2_38559)) * 0.1))}), listed({Value((std::sin(num(a2_38559)) * 0.19)), Value((std::cos(num(a2_38559)) * 0.19))})}), TX(1656), Value(0.016)}; invoke(t78207, NM(168), SITE(49406), t78208, uint32_t(3)); }); });
}
return undefined;
}
// function 152109
Value w5343(const Call& c) { (void)c;   const Value t_38680 = c.fn->held_()[0]; const bool off3_38685 = truthy(c.fn->held_()[1]);  Value p2_38689 = c[0]; 
return f1736(p2_38689, made(SHAPE(885), {Value(less(t_38680, Value(3.6), 1)), Value(off3_38685)}));
}
// function 152109
Value w5344(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38671 = c.fn->held_()[0]; const Value t_38680 = c.fn->held_()[1];  Value p_38690 = c[0]; 
return ({ const Value t78413[] = {p_38690, Value((num(get(P14_38671, NM(37), SITE(49565))) - 0.3)), add(get(P14_38671, NM(272), SITE(49566)), Value(0.3)), t_38680}; call(G.ridge2_1417, undefined, t78413, uint32_t(4)); });
}
// function 152138
Value w5357(const Call& c) { (void)c;   const Value P14_38703 = c.fn->held_()[0];  Value m3_38720 = c[0]; 
return ({ const Value t78471 = ({ const Value t78469 = m3_38720; !truthy(t78469) ? t78469 : Value(({ Value t78468 = get(m3_38720, NM(0), SITE(49609)); less(t78468, Value((num(get(P14_38703, NM(37), SITE(49610))) - 0.5)), 1); })); }); !truthy(t78471) ? t78471 : Value(({ Value t78470 = get(m3_38720, NM(0), SITE(49611)); less(t78470, add(get(P14_38703, NM(272), SITE(49612)), Value(0.4)), 0); })); });
}
// function 152178
Value w5372(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38760 = c[0]; 
(void)({ const Value t78536 = p2_38760; ({ const Value t78537[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(3886), G.INK14_4772, Value(0.03)}; invoke(t78536, NM(108), SITE(49653), t78537, uint32_t(7)); }); });
(void)({ const Value t78538 = p2_38760; ({ const Value t78539[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1643)}; invoke(t78538, NM(108), SITE(49654), t78539, uint32_t(5)); }); });
return undefined;
}
// view 152335
Value w5399(const Call& c) { Globals& G = *now_; (void)c;   const double A3_38857 = num(c.fn->held_()[0]); const Value px3_38863 = c.fn->held_()[1]; const Value G15_38855 = c.fn->held_()[2]; const double D9_38860 = num(c.fn->held_()[3]); const Value drip2_38864 = c.fn->held_()[4]; const double dy_38865 = num(c.fn->held_()[5]);  Value t_38866 = c[0]; 
return (less(t_38866, Value(A3_38857), 0) ? listed({Value((num(px3_38863) - 0.62)), Value(Jmin(1.15, (num(get(G15_38855, NM(407), SITE(49815))) * 0.8))), Value(1.7)}) : (less(t_38866, Value(D9_38860), 0) ? listed({get(G15_38855, NM(110), SITE(49816)), Value(1.15), ({ const Value t78750[] = {G15_38855}; call(G.close2_4820, undefined, t78750, uint32_t(1)); })}) : listed({add(drip2_38864, Value(0.35)), Value((dy_38865 + (truthy(get(G15_38855, NM(1114), SITE(49817))) ? 0.3 : 0.05))), Value((truthy(get(G15_38855, NM(1114), SITE(49818))) ? 1.75 : 2.1))})));
}
// scene3 152367
Value f5407(Value x_38909, Value V3_38910, Value X_38911, Value w_38912, Value h4_38913, Value t_38914, Value look8_38915, Value G15_38897, double high4_38905, double wx_38904, Value host4_38907) { Globals& G = *now_; 
return ({ const Value t78804[] = {x_38909, V3_38910, X_38911, w_38912, h4_38913, made(SHAPE(914), {G15_38897, Value(high4_38905), Value(wx_38904), host4_38907, t_38914, look8_38915})}; call(G.room5_6372, undefined, t78804, uint32_t(6)); });
}
Value w5407(const Call& c) { (void)c; const Value G15_38897 = c.fn->held_()[0]; const double high4_38905 = num(c.fn->held_()[1]); const double wx_38904 = num(c.fn->held_()[2]); const Value host4_38907 = c.fn->held_()[3]; return Value(f5407(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G15_38897, high4_38905, wx_38904, host4_38907)); }
// rollbar 152736
Value f5488(Value c2_39219) { 
const Value t79402 = c2_39219; needObject(t79402); Value G15_39220 = get(t79402, NM(404), SITE(50157)); Value door4_39221 = ({ const Value t79403 = get(G15_39220, NM(839), SITE(50158)); truthy(t79403) ? t79403 : listed({Value((num(get(G15_39220, NM(110), SITE(50159))) - 0.3)), add(get(G15_39220, NM(110), SITE(50160)), Value(0.5))}); }); double mx_39222 = (num(element(door4_39221, 0.0)) - 0.02); double wx_39223 = (mx_39222 + 0.7); double wy_39224 = 0.86; bool cage_39225 = equal(get(c2_39219, NM(1254), SITE(50161)), TX(2828));
return made(SHAPE(805), {TX(4265), listed({Value(wx_39223), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_39219, NM(889), SITE(50162)), TX(4265)})}), listed({listed({Value(0.5), TX(2123), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2123), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3677)})}), Value(function(w5489, "at", 1, {c2_39219, Value(mx_39222), Value(wx_39223), Value(wy_39224), Value(cage_39225)}, 0))});
}
Value w5488(const Call& c) { (void)c;  return Value(f5488(c[0])); }
// way 62
Value w5741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1888), SITE(52925))) ? TX(4651) : (truthy(({ const Value t82207 = ({ const Value t82206 = ({ const Value t82202 = regex(TX(4653), ""); ({ const Value t82203[] = {get(global(NM(2331), SITE(52917)), NM(369), SITE(52918))}; invoke(t82202, NM(196), SITE(52919), t82203, uint32_t(1)); }); }); !truthy(t82206) ? t82206 : ({ const Value t82204 = get(global(NM(2331), SITE(52920)), NM(2332), SITE(52921)); ({ const Value t82205[] = {TX(4654)}; invoke(t82204, NM(331), SITE(52922), t82205, uint32_t(1)); }); }); }); !truthy(t82207) ? t82207 : Value(!equal(get(global(NM(2331), SITE(52923)), NM(2333), SITE(52924)), TX(4655))); })) ? TX(4652) : (truthy(get(global(NM(1092), SITE(52915)), NM(2330), SITE(52916))) ? TX(3012) : TX(26))));
}
// shape 440
Value w5803(const Call& c) { (void)c;     Value id_40324 = c[0]; Value n3_40325 = c[1]; Value m3_40326 = c[2]; Value sep_40327 = c[3]; Value hard_40328 = c[4]; Value far6_40329 = c[5]; Value rail2_40330 = c[6]; Value mid6_40331 = c[7]; Value edge5_40332 = c[8]; 
return made(SHAPE(1030), {id_40324, n3_40325, m3_40326, sep_40327, hard_40328, far6_40329, rail2_40330, mid6_40331, edge5_40332, Value(0.0)});
}
// function 1704
Value w5925(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_40974 = c.fn->held_()[0]; const Value all6_40975 = c.fn->held_()[1];  Value k_40982 = c[0]; 
bool na_40983 = (equal(k_40982, TX(2412)) && equal(get(car3_40974, NM(1920), SITE(54668)), TX(2822))); Value c2_40984 = element(all6_40975, (equal(k_40982, TX(2412)) ? (na_40983 ? TX(1201) : TX(4539)) : k_40982));
if (!truthy(c2_40984)) {
return null;
}
Value o_40985 = ({ Arr* t84167 = array(1); spread(t84167, c2_40984); Value{t84167}; });
(void)({ const Value t84168 = (na_40983 ? TX(4714) : element(G.SIDE_149, k_40982)); put(o_40985, Value(1.0), t84168); t84168; });
return o_40985;
}
// drums 2064
Value f5979(Value p_41272, Value s2_41273, Value x_41274, Value y_41275, double h4_41276, double n3_41277, Value ink_41278, Value bed3_41279, Value SOFT7_41259) { if (missing(ink_41278)) ink_41278 = TX(4816); if (missing(bed3_41279)) bed3_41279 = TX(4817); 
(void)(s2_41273 = ({ const Value t84685 = Value(toStr(s2_41273)); ({ const Value t84686[] = {Value(n3_41277), TX(190)}; invoke(t84685, NM(967), SITE(55114), t84686, uint32_t(2)); }); }));
double w_41280 = (h4_41276 * 0.82); double W8_41281 = (n3_41277 * w_41280);
(void)({ const Value t84687 = p_41272; ({ const Value t84688[] = {Value(((num(x_41274) - (W8_41281 / 2.0)) - 2.0)), Value((num(y_41275) - (h4_41276 * 0.68))), Value((W8_41281 + 4.0)), Value((h4_41276 * 1.36)), Value(2.0), TX(4818), TX(4819)}; invoke(t84687, NM(212), SITE(55115), t84688, uint32_t(7)); }); });
{ double i_41282 = 0.0;
for (; (i_41282 < n3_41277); (i_41282 = (i_41282 + 1.0))) {
{
double l_41283 = ({ double t84690 = (num(x_41274) - (W8_41281 / 2.0)); (t84690 + (i_41282 * w_41280)); });
(void)({ const Value t84691 = p_41272; ({ const Value t84692[] = {Value((l_41283 + 0.6)), Value((num(y_41275) - (h4_41276 * 0.62))), Value((w_41280 - 1.2)), Value((h4_41276 * 1.24)), bed3_41279}; invoke(t84691, NM(235), SITE(55116), t84692, uint32_t(5)); }); });
(void)({ const Value t84693 = p_41272; ({ const Value t84694[] = {Value((l_41283 + 0.6)), Value((num(y_41275) - (h4_41276 * 0.62))), Value((w_41280 - 1.2)), Value((h4_41276 * 0.22)), TX(1473)}; invoke(t84693, NM(235), SITE(55117), t84694, uint32_t(5)); }); });
(void)({ const Value t84695 = p_41272; ({ const Value t84696[] = {Value((l_41283 + 0.6)), add(y_41275, Value((h4_41276 * 0.4))), Value((w_41280 - 1.2)), Value((h4_41276 * 0.22)), TX(1473)}; invoke(t84695, NM(235), SITE(55118), t84696, uint32_t(5)); }); });
if (!equal(({ Value t84697 = s2_41273; element(t84697, i_41282); }), TX(190))) {
(void)({ const Value t84698 = p_41272; ({ const Value t84699[] = {({ Value t84700 = s2_41273; element(t84700, i_41282); }), Value((l_41283 + (w_41280 / 2.0))), y_41275, Value((h4_41276 * 0.8)), ink_41278, SOFT7_41259}; invoke(t84698, NM(2464), SITE(55119), t84699, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 2938
Value w6049(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value SANS3_41255 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_41729 = c[0]; Value S37_41730 = c[1]; Value D9_41731 = c[2]; Value v_41732 = c[3]; 
Value t_41733 = get(v_41732, NM(104), SITE(55854)); Value N8_41734 = TX(5142); Value hub2_41735 = TX(1692);
(void)({ const Value t85959 = listed({({ const Value t85957[] = {t_41733, D9_41731}; call(fuel2_41248, undefined, t85957, uint32_t(2)); }), ({ const Value t85958[] = {t_41733}; call(water5_41247, undefined, t85958, uint32_t(1)); })}); ({ const Value t85960[] = {Value(function(w6050, "", 2, {p_41729, clk2_41242, clamp51_41244, N8_41734, hub2_41735, self}, 2))}; invoke(t85959, NM(12), SITE(55855), t85960, uint32_t(1)); }); });
(void)({ const Value t85966 = listed({listed({TX(5132), ({ const Value t85961 = get(v_41732, NM(81), SITE(55856)); !truthy(t85961) ? t85961 : Value(!truthy(get(t_41733, NM(2211), SITE(55857)))); })}), listed({TX(5132), ({ const Value t85964 = ({ const Value t85962 = get(v_41732, NM(81), SITE(55858)); !truthy(t85962) ? t85962 : get(t_41733, NM(2211), SITE(55859)); }); !truthy(t85964) ? t85964 : Value(less(({ const Value t85963 = get(t_41733, NM(2453), SITE(55860)); truthy(t85963) ? t85963 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t85965 = get(v_41732, NM(81), SITE(55861)); !truthy(t85965) ? t85965 : Value(!!truthy(get(t_41733, NM(2478), SITE(55862)))); })}), listed({TX(5132), Value(!!truthy(get(t_41733, NM(527), SITE(55863))))})}); ({ const Value t85967[] = {Value(function(w6051, "", 2, {p_41729}, 2))}; invoke(t85966, NM(12), SITE(55864), t85967, uint32_t(1)); }); });
(void)f5979(p_41729, get(v_41732, NM(879), SITE(55865)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t85968 = p_41729; ({ const Value t85969[] = {get(v_41732, NM(57), SITE(55866)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t85970 = v_41732; ({ const Value t85971[] = {TX(5135), TX(5143)}; invoke(t85970, NM(205), SITE(55867), t85971, uint32_t(2)); }); }), ({ Obj* t85972 = object(2); copyInto(t85972, SANS3_41255); t85972->put(NM(2435), Value(14.0)); Value{t85972}; })}; invoke(t85968, NM(2464), SITE(55868), t85969, uint32_t(6)); }); });
for (Walk t85973(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t85975[] = {Value(((-128.0) + (256.0 * num(f5984(v_41732, f5980(D9_41731), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85975, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t85976 = p_41729; ({ const Value t85977[] = {S37_41730, get(v_41732, NM(28), SITE(55869))}; invoke(t85976, NM(1369), SITE(55870), t85977, uint32_t(2)); }); })})})); t85973.next();) { const Value t85974 = listOf(t85973.now()); Value X_41743 = element(t85974, 0.0); Value y_41744 = element(t85974, 1.0); Value L2_41745 = element(t85974, 2.0); Value w_41746 = element(t85974, 3.0);
{
(void)({ const Value t85978 = p_41729; ({ const Value t85979[] = {X_41743, y_41744, w_41746, TX(4866), L2_41745, Value(3.0), N8_41734, Value(0.0)}; invoke(t85978, NM(527), SITE(55871), t85979, uint32_t(8)); }); });
(void)({ const Value t85980 = p_41729; ({ const Value t85981[] = {X_41743, y_41744, Value(9.0), hub2_41735}; invoke(t85980, NM(215), SITE(55872), t85981, uint32_t(4)); }); });
(void)({ const Value t85982 = p_41729; ({ const Value t85983[] = {X_41743, y_41744, Value(9.0), Value(0.9), TX(5144)}; invoke(t85982, NM(313), SITE(55873), t85983, uint32_t(5)); }); });
}
}
return undefined;
}
// bowl 5021
Value w6192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42743 = c[0]; Value py2_42744 = c[1]; Value r_42745 = c[2]; Value c0_42746 = c[3]; Value c1_42747 = c[4]; 
Value g_42748 = ({ const Value t88156 = get(self, NM(0), SITE(57150)); ({ const Value t88157[] = {px3_42743, Value((num(py2_42744) - (num(r_42745) * 0.3))), Value((num(r_42745) * 0.1)), px3_42743, py2_42744, r_42745}; invoke(t88156, NM(244), SITE(57151), t88157, uint32_t(6)); }); });
(void)({ const Value t88158 = g_42748; ({ const Value t88159[] = {Value(0.0), c0_42746}; invoke(t88158, NM(234), SITE(57152), t88159, uint32_t(2)); }); });
(void)({ const Value t88160 = g_42748; ({ const Value t88161[] = {Value(1.0), c1_42747}; invoke(t88160, NM(234), SITE(57153), t88161, uint32_t(2)); }); });
(void)({ const Value t88162 = self; ({ const Value t88163[] = {px3_42743, py2_42744, r_42745, g_42748}; invoke(t88162, NM(215), SITE(57154), t88163, uint32_t(4)); }); });
return undefined;
}
// function 6916
Value w6371(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43637 = c.fn->held_()[0]; const Value S37_43635 = c.fn->held_()[1]; const Value p_43634 = c.fn->held_()[2];  Value i_43639 = c[0]; Value f4_43640 = c[1]; 
if (truthy(({ const Value t90974 = v_43637; ({ const Value t90975[] = {Value((num(f4_43640) * num(get(S37_43635, NM(260), SITE(58949)))))}; invoke(t90974, NM(190), SITE(58950), t90975, uint32_t(1)); }); }))) {
(void)({ const Value t90976 = self; ({ const Value t90977[] = {p_43634, f4_43640, (({ double t90978 = (num(f4_43640) * num(get(S37_43635, NM(260), SITE(58951)))); less(Value(t90978), get(S37_43635, NM(1079), SITE(58952)), 3); }) ? TX(5931) : TX(5932))}; invoke(t90976, NM(1581), SITE(58953), t90977, uint32_t(3)); }); });
}
return undefined;
}
// lamp8 7313
Value f6406(Value px3_43858, double r_43859, Value c2_43860, Value lit7_43861, Value x_43843, Value y_43852) { Globals& G = *now_; 
if (truthy(lit7_43861)) {
{
(void)({ const double t91586 = 0.22; set(x_43843, NM(163), Value(t91586), SITE(59498)); t91586; });
(void)({ const Value t91587 = c2_43860; set(x_43843, NM(49), t91587, SITE(59499)); t91587; });
(void)({ const Value t91588 = x_43843; invoke(t91588, NM(141), SITE(59500), nullptr, uint32_t(0)); });
(void)({ const Value t91589 = x_43843; ({ const Value t91590[] = {px3_43858, y_43852, Value((r_43859 * 1.7)), Value(0.0), Value(G.TAU3_168)}; invoke(t91589, NM(158), SITE(59501), t91590, uint32_t(5)); }); });
(void)({ const Value t91591 = x_43843; invoke(t91591, NM(143), SITE(59502), nullptr, uint32_t(0)); });
(void)({ const double t91592 = 1.0; set(x_43843, NM(163), Value(t91592), SITE(59503)); t91592; });
}
}
(void)({ const Value t91593 = (truthy(lit7_43861) ? c2_43860 : TX(228)); set(x_43843, NM(49), t91593, SITE(59504)); t91593; });
(void)({ const Value t91594 = x_43843; invoke(t91594, NM(141), SITE(59505), nullptr, uint32_t(0)); });
(void)({ const Value t91595 = x_43843; ({ const Value t91596[] = {px3_43858, y_43852, Value(r_43859), Value(0.0), Value(G.TAU3_168)}; invoke(t91595, NM(158), SITE(59506), t91596, uint32_t(5)); }); });
(void)({ const Value t91597 = x_43843; invoke(t91597, NM(143), SITE(59507), nullptr, uint32_t(0)); });
(void)({ const Value t91598 = (truthy(lit7_43861) ? c2_43860 : TX(4937)); set(x_43843, NM(140), t91598, SITE(59508)); t91598; });
(void)({ const double t91599 = 1.0; set(x_43843, NM(144), Value(t91599), SITE(59509)); t91599; });
(void)({ const Value t91600 = x_43843; invoke(t91600, NM(145), SITE(59510), nullptr, uint32_t(0)); });
return undefined;
}
// mirrored 7409
Value w6411(const Call& c) { (void)c;     Value t_43886 = c[0]; Value X_43887 = c[1]; Value W8_43888 = c[2]; 
return Value(((num(({ Value t91626 = get(t_43886, NM(75), SITE(59551)); add(t91626, get(t_43886, NM(76), SITE(59552))); })) - num(X_43887)) - num(W8_43888)));
}
// say 7831
Value w6431(const Call& c) { (void)c;     Value l_43946 = c[0]; 
return Value(function(w6432, "", 1, {l_43946}, 2));
}
// blackfarm 9719
Value w6532(const Call& c) { Globals& G = *now_; (void)c;     Value K_44409 = c[0]; Value i_44410 = c[1]; Value T4_44411 = c[2]; 
const Value t92602 = T4_44411; needObject(t92602); Value r_44412 = get(t92602, NM(108), SITE(60262)); double m3_44413 = (num(get(T4_44411, NM(200), SITE(60263))) * 1.05); double dir_44414 = (less(({ const Value t92603[] = {Value(1.0)}; call(r_44412, undefined, t92603, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_44415 = ({ const Value t92604[] = {K_44409, get(T4_44411, NM(90), SITE(60264)), add(get(T4_44411, NM(33), SITE(60265)), Value(1.0)), Value(m3_44413), get(T4_44411, NM(204), SITE(60266)), Value(dir_44414)}; call(G.pen_346, undefined, t92604, uint32_t(6)); }); Value wood4_44416 = ({ const Value t92605 = T4_44411; ({ const Value t92606[] = {({ Value t92608 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t92608, double(i32((num(({ const Value t92607[] = {Value(2.0)}; call(r_44412, undefined, t92607, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t92605, NM(206), SITE(60267), t92606, uint32_t(1)); }); }); Value roof4_44417 = (less(get(K_44409, NM(307), SITE(60270)), Value(0.4), 1) ? ({ const Value t92609 = T4_44411; ({ const Value t92610[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t92609, NM(206), SITE(60268), t92610, uint32_t(1)); }); }) : ({ const Value t92611 = T4_44411; ({ const Value t92612[] = {({ Value t92614 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t92614, double(i32((num(({ const Value t92613[] = {Value(3.0)}; call(r_44412, undefined, t92613, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t92611, NM(206), SITE(60269), t92612, uint32_t(1)); }); })); double w_44418 = 24.0; Value white2_44419 = ({ const Value t92615 = T4_44411; ({ const Value t92616[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t92615, NM(206), SITE(60271), t92616, uint32_t(1)); }); });
(void)({ const double t92617 = ((m3_44413 > 2.5) ? 1.0 : 0.8); set(get(K_44409, NM(110), SITE(60272)), NM(144), Value(t92617), SITE(60273)); t92617; });
(void)({ const Value t92618 = P14_44415; ({ const Value t92619[] = {Value(0.0), Value((-0.5)), Value(w_44418), Value(2.8), white2_44419}; invoke(t92618, NM(212), SITE(60274), t92619, uint32_t(5)); }); });
(void)({ const Value t92620 = P14_44415; ({ const Value t92621[] = {Value(0.0), Value(2.3), Value(w_44418), Value(5.4), wood4_44416}; invoke(t92620, NM(212), SITE(60275), t92621, uint32_t(5)); }); });
if ((m3_44413 > 1.4)) {
{
{ double f3_44420 = 0.0;
for (; (f3_44420 < 2.0); (f3_44420 = (f3_44420 + 1.0))) {
{ double e_44421 = 0.0;
for (; (e_44421 < 4.0); (e_44421 = (e_44421 + 1.0))) {
{ double q2_44422 = 0.0;
for (; (q2_44422 < 2.0); (q2_44422 = (q2_44422 + 1.0))) {
(void)({ const Value t92625 = P14_44415; ({ const Value t92626[] = {Value(({ double t92627 = (1.5 + (e_44421 * 3.1)); (t92627 + (q2_44422 * 1.05)); })), Value((3.0 + (f3_44420 * 2.6))), Value(0.85), Value(1.0), ({ const Value t92628[] = {K_44409, ({ const Value t92629[] = {get(i_44410, NM(86), SITE(60276)), Value(f3_44420), Value(e_44421)}; call(G.hash_29, undefined, t92629, uint32_t(3)); })}; call(G.pane_347, undefined, t92628, uint32_t(2)); }), Value((m3_44413 > 3.0))}; invoke(t92625, NM(212), SITE(60277), t92626, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t92630 = P14_44415; ({ const Value t92631[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t92632 = T4_44411; ({ const Value t92633[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t92632, NM(206), SITE(60278), t92633, uint32_t(1)); }); })}; invoke(t92630, NM(212), SITE(60279), t92631, uint32_t(5)); }); });
if ((less(get(K_44409, NM(307), SITE(60280)), Value(0.3), 0) && less(get(get(K_44409, NM(154), SITE(60281)), NM(231), SITE(60282)), Value(0.1), 1))) {
(void)({ const Value t92634 = P14_44415; ({ const Value t92635[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t92636 = T4_44411; ({ const Value t92637[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t92636, NM(206), SITE(60283), t92637, uint32_t(1)); }); }), Value(false)}; invoke(t92634, NM(212), SITE(60284), t92635, uint32_t(6)); }); });
}
{ double e_44423 = 0.0;
for (; (e_44423 < 4.0); (e_44423 = (e_44423 + 1.0))) {
(void)({ const Value t92639 = P14_44415; ({ const Value t92640[] = {Value((1.8 + (e_44423 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t92641[] = {K_44409, ({ const Value t92642[] = {get(i_44410, NM(86), SITE(60285)), Value(7.0), Value(e_44423)}; call(G.hash_29, undefined, t92642, uint32_t(3)); })}; call(G.pane_347, undefined, t92641, uint32_t(2)); }), Value(false)}; invoke(t92639, NM(212), SITE(60286), t92640, uint32_t(6)); }); });
} }
(void)({ const Value t92643 = P14_44415; ({ const Value t92644[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t92645 = T4_44411; ({ const Value t92646[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t92645, NM(206), SITE(60287), t92646, uint32_t(1)); }); })}; invoke(t92643, NM(212), SITE(60288), t92644, uint32_t(5)); }); });
}
}
(void)({ const Value t92647 = P14_44415; ({ const Value t92648[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_44418 - 4.0)), Value(13.6)}), listed({Value((w_44418 + 1.2)), Value(8.6)}), listed({Value((w_44418 + 3.0)), Value(3.4)}), listed({Value((w_44418 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_44417}; invoke(t92647, NM(211), SITE(60289), t92648, uint32_t(2)); }); });
if ((m3_44413 > 1.6)) {
(void)({ const Value t92649 = P14_44415; ({ const Value t92650[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_44418 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_44418 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_44418 - 1.8)), Value(11.6)})})}), ({ const Value t92651 = K_44409; ({ const Value t92652[] = {({ const Value t92653 = K_44409; ({ const Value t92654[] = {get(get(K_44409, NM(154), SITE(60290)), NM(63), SITE(60291)), G.BLACK4_344, Value(0.4)}; invoke(t92653, NM(199), SITE(60292), t92654, uint32_t(3)); }); }), Value(0.28)}; invoke(t92651, NM(198), SITE(60293), t92652, uint32_t(2)); }); }), Value(0.6)}; invoke(t92649, NM(213), SITE(60294), t92650, uint32_t(3)); }); });
}
(void)({ const Value t92655 = P14_44415; ({ const Value t92656[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t92657 = T4_44411; ({ const Value t92658[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t92657, NM(206), SITE(60295), t92658, uint32_t(1)); }); })}; invoke(t92655, NM(212), SITE(60296), t92656, uint32_t(5)); }); });
if (less(({ const Value t92659[] = {Value(5.0)}; call(r_44412, undefined, t92659, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t92660 = P14_44415; ({ const Value t92661[] = {Value((w_44418 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_44416}; invoke(t92660, NM(212), SITE(60297), t92661, uint32_t(5)); }); });
(void)({ const Value t92662 = P14_44415; ({ const Value t92663[] = {listed({listed({Value((w_44418 + 5.0)), Value(2.8)}), listed({Value((w_44418 + 8.5)), Value(5.4)}), listed({Value((w_44418 + 12.0)), Value(2.8)})}), roof4_44417}; invoke(t92662, NM(211), SITE(60298), t92663, uint32_t(2)); }); });
}
}
if (less(({ const Value t92664[] = {Value(6.0)}; call(r_44412, undefined, t92664, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_44424 = 0.0;
for (; (e_44424 < 3.0); (e_44424 = (e_44424 + 1.0))) {
(void)({ const Value t92666 = get(K_44409, NM(110), SITE(60299)); ({ const Value t92667[] = {({ const Value t92668 = P14_44415; ({ const Value t92669[] = {Value(((-7.0) + (e_44424 * 1.5)))}; invoke(t92668, NM(90), SITE(60300), t92669, uint32_t(1)); }); }), ({ const Value t92670 = P14_44415; ({ const Value t92671[] = {Value(1.1)}; invoke(t92670, NM(207), SITE(60301), t92671, uint32_t(1)); }); }), Value((m3_44413 * 1.3)), Value((m3_44413 * 1.1))}; invoke(t92666, NM(243), SITE(60302), t92667, uint32_t(4)); }); });
} }
}
return undefined;
}
// warm 11029
Value w6651(const Call& c) { (void)c;     Value e_45152 = c[0]; 
return Value(less(get(e_45152, NM(1342), SITE(61454)), Value(0.4), 1));
}
// Y 11356
double f6664(Value b_45200, Value y_45189, Value m3_45190) { 
return (num(y_45189) - (num(b_45200) * num(m3_45190)));
}
// function 13767
Value w6814(const Call& c) { (void)c;   const double W8_46371 = num(c.fn->held_()[0]);  Value __46373 = c[0]; Value q2_46374 = c[1]; 
return listed({listed({Value(((-W8_46371) + ((num(q2_46374) * W8_46371) / 11.0))), Value(0.0)}), listed({Value(((-W8_46371) + ((num(q2_46374) * W8_46371) / 11.0))), Value(1.5)})});
}
// summer 15190
Value w6941(const Call& c) { (void)c;     Value e_47153 = c[0]; 
return Value((less(get(e_47153, NM(308), SITE(65249)), Value(140.0), 1) && less(get(e_47153, NM(308), SITE(65250)), Value(262.0), 0)));
}
// flowerfield 16271
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value K_47561 = c[0]; Value q2_47562 = c[1]; Value T4_47563 = c[2]; 
Value doy_47564 = ({ const Value t101230[] = {K_47561}; call(G.doyOf_283, undefined, t101230, uint32_t(1)); }); Value P14_47565 = f92(K_47561, T4_47563, undefined);
if ((less(doy_47564, Value(334.0), 1) && less(doy_47564, Value(359.0), 0))) {
{
(void)({ const Value t101231 = P14_47565; ({ const Value t101232[] = {({ Arr* t101233 = array(2); t101233->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t101233, ({ const Value t101234 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t101235[] = {Value(function(w7018, "", 1, {}, 2))}; invoke(t101234, NM(41), SITE(65921), t101235, uint32_t(1)); }); })); Value{t101233}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t101231, NM(213), SITE(65922), t101232, uint32_t(3)); }); });
{ double e_47568 = 0.0;
for (; (e_47568 < 11.0); (e_47568 = (e_47568 + 1.0))) {
(void)({ const Value t101237 = P14_47565; ({ const Value t101238[] = {Value(((-6.4) + (e_47568 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t101239 = T4_47563; ({ const Value t101240[] = {Value(e_47568)}; invoke(t101239, NM(108), SITE(65923), t101240, uint32_t(1)); }); }))))), TX(92), Value(e_47568)}; invoke(t101237, NM(229), SITE(65924), t101238, uint32_t(5)); }); });
} }
(void)({ const Value t101241 = P14_47565; ({ const Value t101242[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t101241, NM(212), SITE(65925), t101242, uint32_t(5)); }); });
(void)({ const Value t101243 = P14_47565; ({ const Value t101244[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t101245 = global(NM(136), SITE(65926)); ({ const Value t101246[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w7019, "", 2, {}, 2))}; invoke(t101245, NM(80), SITE(65927), t101246, uint32_t(2)); }); })}), get(P14_47565, NM(205), SITE(65928)), Value(0.9)}; invoke(t101243, NM(213), SITE(65929), t101244, uint32_t(3)); }); });
(void)({ const Value t101247 = P14_47565; ({ const Value t101248[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t101247, NM(212), SITE(65930), t101248, uint32_t(5)); }); });
(void)({ const Value t101249 = P14_47565; ({ const Value t101250[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_47565, NM(205), SITE(65931)), Value(1.0)}; invoke(t101249, NM(213), SITE(65932), t101250, uint32_t(3)); }); });
(void)({ const Value t101251 = P14_47565; ({ const Value t101252[] = {TX(6153), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t101251, NM(60), SITE(65933), t101252, uint32_t(5)); }); });
{ double e_47571 = 0.0;
for (; (e_47571 <= 12.0); (e_47571 = (e_47571 + 1.0))) {
(void)({ const Value t101254 = P14_47565; ({ const Value t101255[] = {Value(((-7.0) + ((e_47571 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_47571 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t101254, NM(225), SITE(65934), t101255, uint32_t(6)); }); });
} }
(void)({ const Value t101256[] = {K_47561, q2_47562, Value(1.0), made(SHAPE(1221), {Value(3.0), TX(231), Value((-1.0))})}; call(G.one2_523, undefined, t101256, uint32_t(4)); });
(void)({ const Value t101257[] = {K_47561, q2_47562, Value(3.4), made(SHAPE(1222), {Value(3.0), TX(6126), TX(615), Value(1.0)}), Value(1.0)}; call(G.one2_523, undefined, t101257, uint32_t(5)); });
(void)({ const Value t101258 = K_47561; ({ const Value t101259[] = {Value((num(get(q2_47562, NM(64), SITE(65935))) - 1.0)), get(q2_47562, NM(88), SITE(65936)), ({ const Value t101260[] = {K_47561, add(get(q2_47562, NM(92), SITE(65937)), Value(2.0)), made(SHAPE(1223), {TX(949), Value(3.0), TX(6127)})}; call(G.kids_284, undefined, t101260, uint32_t(3)); })}; invoke(t101258, NM(107), SITE(65938), t101259, uint32_t(3)); }); });
return undefined;
}
}
double on13_47566 = ({ Value t101263 = ({ const Value t101261[] = {doy_47564, Value(176.0), Value(200.0)}; call(G.ease_28, undefined, t101261, uint32_t(3)); }); (num(t101263) * (1.0 - num(({ const Value t101262[] = {doy_47564, Value(276.0), Value(296.0)}; call(G.ease_28, undefined, t101262, uint32_t(3)); })))); });
(void)({ const Value t101264 = P14_47565; ({ const Value t101265[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t101264, NM(212), SITE(65939), t101265, uint32_t(5)); }); });
(void)({ const Value t101266 = P14_47565; ({ const Value t101267[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_47565, NM(205), SITE(65940)), Value(1.1)}; invoke(t101266, NM(213), SITE(65941), t101267, uint32_t(3)); }); });
(void)({ const Value t101268 = P14_47565; ({ const Value t101269[] = {TX(135), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t101268, NM(60), SITE(65942), t101269, uint32_t(5)); }); });
if ((on13_47566 > 0.1)) {
{ double e_47572 = 0.0;
for (; (e_47572 < 26.0); (e_47572 = (e_47572 + 1.0))) {
{
double a2_47573 = ((-2.4) + (e_47572 * 0.42)); double h4_47574 = ((1.1 + (0.7 * num(({ const Value t101271 = T4_47563; ({ const Value t101272[] = {Value(e_47572)}; invoke(t101271, NM(108), SITE(65943), t101272, uint32_t(1)); }); })))) * on13_47566);
(void)({ const Value t101273 = P14_47565; ({ const Value t101274[] = {listed({listed({listed({Value(a2_47573), Value(0.0)}), listed({Value(a2_47573), Value(h4_47574)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t101273, NM(213), SITE(65944), t101274, uint32_t(3)); }); });
(void)({ const Value t101275 = P14_47565; ({ const Value t101276[] = {Value(a2_47573), Value(h4_47574), Value(0.24), ({ Value t101277 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t101277, double(i32(e_47572) & i32(3.0))); }), Value(false)}; invoke(t101275, NM(215), SITE(65945), t101276, uint32_t(5)); }); });
if (!truthy(double(i32(e_47572) & i32(2.0)))) {
(void)({ const Value t101278 = P14_47565; ({ const Value t101279[] = {Value(a2_47573), Value(h4_47574), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t101278, NM(215), SITE(65946), t101279, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t101281 = (on13_47566 > 0.5); !t101281 ? Value(t101281) : ({ const Value t101280[] = {K_47561}; call(G.out_521, undefined, t101280, uint32_t(1)); }); }))) {
(void)({ const Value t101282[] = {K_47561, q2_47562, Value(3.0), made(SHAPE(1223), {TX(615), Value(2.0), TX(6154)})}; call(G.one2_523, undefined, t101282, uint32_t(4)); });
}
return undefined;
}
// bonfire 16300
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value K_47575 = c[0]; Value q2_47576 = c[1]; Value T4_47577 = c[2]; 
Value P14_47578 = f92(K_47575, T4_47577, undefined);
(void)({ const Value t101283 = T4_47577; ({ const Value t101284[] = {get(T4_47577, NM(0), SITE(65947)), get(T4_47577, NM(33), SITE(65948)), Value(4.0)}; invoke(t101283, NM(289), SITE(65949), t101284, uint32_t(3)); }); });
{ double e_47581 = 0.0;
for (; (e_47581 < 26.0); (e_47581 = (e_47581 + 1.0))) {
{
double u_47582 = Jmod((e_47581 * 0.618), 1.0); double a2_47583 = ((-3.7) + (7.4 * u_47582)); double h4_47584 = (1.0 + ({ double t101289 = (2.7 * std::sin((M_PI * num(({ const Value t101286[] = {Value((0.06 + (0.88 * u_47582)))}; call(G.clamp_25, undefined, t101286, uint32_t(1)); }))))); (t101289 * (0.75 + (0.35 * num(({ const Value t101287 = T4_47577; ({ const Value t101288[] = {Value(e_47581)}; invoke(t101287, NM(108), SITE(65950), t101288, uint32_t(1)); }); }))))); })); double lean5_47585 = ({ double t101294 = ((0.5 - u_47582) * num(add(Value(1.6), ({ const Value t101290 = T4_47577; ({ const Value t101291[] = {Value((e_47581 + 30.0))}; invoke(t101290, NM(108), SITE(65951), t101291, uint32_t(1)); }); })))); (t101294 + ((num(({ const Value t101292 = T4_47577; ({ const Value t101293[] = {Value((e_47581 + 60.0))}; invoke(t101292, NM(108), SITE(65952), t101293, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t101295 = P14_47578; ({ const Value t101296[] = {listed({listed({listed({Value(a2_47583), Value(0.0)}), listed({Value((a2_47583 + lean5_47585)), Value(h4_47584)})})}), ({ Value t101297 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t101297, double(i32(e_47581) & i32(3.0))); }), Value(Jmax(1.2, ({ double t101300 = (0.12 + (0.14 * num(({ const Value t101298 = T4_47577; ({ const Value t101299[] = {Value((e_47581 + 90.0))}; invoke(t101298, NM(108), SITE(65953), t101299, uint32_t(1)); }); })))); (t101300 * num(get(T4_47577, NM(200), SITE(65954)))); })))}; invoke(t101295, NM(213), SITE(65955), t101296, uint32_t(3)); }); });
}
} }
(void)({ const Value t101301 = P14_47578; ({ const Value t101302[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t101301, NM(211), SITE(65956), t101302, uint32_t(3)); }); });
{ double e_47586 = 0.0;
for (; (e_47586 < 14.0); (e_47586 = (e_47586 + 1.0))) {
{
Value u_47587 = ({ const Value t101304 = T4_47577; ({ const Value t101305[] = {Value((e_47586 + 120.0))}; invoke(t101304, NM(108), SITE(65957), t101305, uint32_t(1)); }); }); double a2_47588 = ((-3.0) + (5.2 * num(u_47587)));
(void)({ const Value t101306 = P14_47578; ({ const Value t101307[] = {listed({listed({listed({Value(a2_47588), Value((0.15 + ({ double t101310 = (1.5 * std::sin((M_PI * num(u_47587)))); (t101310 * num(({ const Value t101308 = T4_47577; ({ const Value t101309[] = {Value((e_47586 + 140.0))}; invoke(t101308, NM(108), SITE(65958), t101309, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_47588 + 0.9)), ({ const Value t101311 = T4_47577; ({ const Value t101312[] = {Value(e_47586)}; invoke(t101311, NM(108), SITE(65959), t101312, uint32_t(1)); }); })), Value((0.3 + ({ double t101315 = (1.7 * std::sin((M_PI * num(u_47587)))); (t101315 * num(({ const Value t101313 = T4_47577; ({ const Value t101314[] = {Value((e_47586 + 160.0))}; invoke(t101313, NM(108), SITE(65960), t101314, uint32_t(1)); }); }))); })))})})}), ({ Value t101316 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t101316, Jmod(e_47586, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_47577, NM(200), SITE(65961))))))}; invoke(t101306, NM(213), SITE(65962), t101307, uint32_t(3)); }); });
}
} }
double on13_47579 = ({ double t101323 = ({ double t101321 = ({ Value t101320 = ({ const Value t101317 = get(K_47575, NM(154), SITE(65963)); ({ const Value t101318[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t101317, NM(81), SITE(65964), t101318, uint32_t(4)); }); }); (num(t101320) * (1.0 - num(({ const Value t101319[] = {get(K_47575, NM(82), SITE(65965)), Value(23.0), Value(23.9)}; call(G.ease_28, undefined, t101319, uint32_t(3)); })))); }); (t101321 * (less(get(K_47575, NM(82), SITE(65966)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t101323 * (1.0 - num(({ const Value t101322[] = {get(get(K_47575, NM(102), SITE(65967)), NM(83), SITE(65968)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t101322, uint32_t(3)); })))); });
if ((on13_47579 < 0.02)) {
return undefined;
}
(void)({ const Value t101324 = P14_47578; ({ const Value t101325[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_47579)), Value(0.1)}; invoke(t101324, NM(227), SITE(65969), t101325, uint32_t(6)); }); });
const Value t101326 = K_47575; needObject(t101326); Value c2_47580 = get(t101326, NM(110), SITE(65970));
for (Walk t101327(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t101327.next();) { const Value t101328 = listOf(t101327.now()); Value w_47589 = element(t101328, 0.0); Value h4_47590 = element(t101328, 1.0); Value q1_47591 = element(t101328, 2.0);
{
(void)({ const Value t101329 = c2_47580; invoke(t101329, NM(141), SITE(65971), nullptr, uint32_t(0)); });
(void)({ const Value t101330 = c2_47580; ({ const Value t101331[] = {({ const Value t101332 = P14_47578; ({ const Value t101333[] = {Value((-num(w_47589)))}; invoke(t101332, NM(90), SITE(65972), t101333, uint32_t(1)); }); }), ({ const Value t101334 = P14_47578; ({ const Value t101335[] = {Value(0.4)}; invoke(t101334, NM(207), SITE(65973), t101335, uint32_t(1)); }); })}; invoke(t101330, NM(148), SITE(65974), t101331, uint32_t(2)); }); });
{ double e_47592 = 0.0;
for (; (e_47592 <= 8.0); (e_47592 = (e_47592 + 1.0))) {
{
double u_47593 = (e_47592 / 8.0);
(void)({ const Value t101337 = c2_47580; ({ const Value t101338[] = {({ const Value t101339 = P14_47578; ({ const Value t101340[] = {({ Value t101343 = ({ const Value t101341[] = {Value((-num(w_47589))), w_47589, Value(u_47593)}; call(G.mix_26, undefined, t101341, uint32_t(3)); }); add(t101343, Value((0.14 * std::sin(({ double t101342 = (num(get(K_47575, NM(105), SITE(65975))) * 9.0); (t101342 + e_47592); }))))); })}; invoke(t101339, NM(90), SITE(65976), t101340, uint32_t(1)); }); }), ({ const Value t101344 = P14_47578; ({ const Value t101345[] = {Value((0.4 + ({ double t101347 = (num(h4_47590) * Jpow(std::sin((M_PI * u_47593)), 0.7)); (t101347 * (truthy(double(i32(e_47592) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t101346 = (num(get(K_47575, NM(105), SITE(65977))) * 11.0); (t101346 + (e_47592 * 2.0)); })))))); })))}; invoke(t101344, NM(207), SITE(65978), t101345, uint32_t(1)); }); })}; invoke(t101337, NM(147), SITE(65979), t101338, uint32_t(2)); }); });
}
} }
(void)({ const Value t101348 = c2_47580; ({ const Value t101349[] = {({ const Value t101350 = P14_47578; ({ const Value t101351[] = {w_47589}; invoke(t101350, NM(90), SITE(65980), t101351, uint32_t(1)); }); }), ({ const Value t101352 = P14_47578; ({ const Value t101353[] = {Value(0.4)}; invoke(t101352, NM(207), SITE(65981), t101353, uint32_t(1)); }); })}; invoke(t101348, NM(147), SITE(65982), t101349, uint32_t(2)); }); });
(void)({ const Value t101354 = c2_47580; invoke(t101354, NM(146), SITE(65983), nullptr, uint32_t(0)); });
(void)({ const Value t101357 = ({ const Value t101355 = K_47575; ({ const Value t101356[] = {q1_47591, Value((0.82 * on13_47579))}; invoke(t101355, NM(198), SITE(65984), t101356, uint32_t(2)); }); }); set(c2_47580, NM(49), t101357, SITE(65985)); t101357; });
(void)({ const Value t101358 = c2_47580; invoke(t101358, NM(143), SITE(65986), nullptr, uint32_t(0)); });
}
}
{ double e_47594 = 0.0;
for (; (e_47594 < 8.0); (e_47594 = (e_47594 + 1.0))) {
(void)({ const Value t101360[] = {K_47575, q2_47576, Value(({ double t101361 = ((e_47594 < 4.0) ? (-9.0) : 4.4); (t101361 + (Jmod(e_47594, 4.0) * 1.2)); })), made(SHAPE(1224), {Value(((e_47594 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_47594, 3.0) == 1.0) ? TX(613) : ({ 0.0; undefined; })), Value(3.0), ({ Value t101362 = listed({TX(6074), TX(6126), TX(6155)}); element(t101362, Jmod(e_47594, 3.0)); })}), Value(e_47594)}; call(G.one2_523, undefined, t101360, uint32_t(5)); });
} }
return undefined;
}
// box2 17956
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value more7_47770 = c[0]; 
return ({ Obj* t101680 = object(9); t101680->put(NM(512), Value(1.5)); t101680->put(NM(513), Value((-12.1))); t101680->put(NM(407), Value(4.0)); t101680->put(NM(76), TX(6172)); t101680->put(NM(532), G.UNDER_593); t101680->put(NM(168), TX(6173)); t101680->put(NM(30), G.BOG_592); t101680->put(NM(514), listed({Value((-12.1)), Value(1.0)})); copyInto(t101680, more7_47770); Value{t101680}; });
}
// function 19340
Value w7165(const Call& c) { (void)c;   const Value s2_48082 = c.fn->held_()[0];  Value o_48106 = c[0]; 
return Value(({ Value t102642 = get(o_48106, NM(64), SITE(67092)); less(t102642, add(s2_48082, Value(200.0)), 1); }));
}
// guard 20712
Value w7298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48828 = c[0]; Value me_48829 = c[1]; 
Value T4_48830 = get(self, NM(809), SITE(68898)); Value S37_48831 = get(self, NM(575), SITE(68899));
if (({ Value t104387 = get(o_48828, NM(1616), SITE(68900)); less(t104387, get(T4_48830, NM(105), SITE(68901)), 1); })) {
return undefined;
}
Value h4_48832 = ({ const Value t104388[] = {o_48828}; call(G.halfOf_674, undefined, t104388, uint32_t(1)); }); Value a2_48833 = ({ const Value t104389 = get(T4_48830, NM(30), SITE(68902)); ({ const Value t104390[] = {get(o_48828, NM(64), SITE(68903)), ({ const Value t104391 = get(o_48828, NM(484), SITE(68904)); !t104391.none() ? t104391 : get(o_48828, NM(6), SITE(68905)); }), get(o_48828, NM(96), SITE(68906))}; invoke(t104389, NM(88), SITE(68907), t104390, uint32_t(3)); }); }); Value z_48834 = ({ const Value t104392 = S37_48831; ({ const Value t104393[] = {o_48828}; invoke(t104392, NM(88), SITE(68908), t104393, uint32_t(1)); }); }); Value e_48835 = element(({ const Value t104398 = ({ const Value t104396 = ({ const Value t104394 = S37_48831; ({ const Value t104395[] = {o_48828, Value(1.7)}; invoke(t104394, NM(959), SITE(68909), t104395, uint32_t(2)); }); }); ({ const Value t104397[] = {Value(function(w7299, "", 1, {o_48828, a2_48833, z_48834, h4_48832}, 2))}; invoke(t104396, NM(4), SITE(68910), t104397, uint32_t(1)); }); }); ({ const Value t104399[] = {Value(function(w7300, "", 2, {}, 2))}; invoke(t104398, NM(21), SITE(68911), t104399, uint32_t(1)); }); }), 0.0);
if (!truthy(e_48835)) {
return undefined;
}
if (({ Value t104400 = get(get(e_48835, NM(529), SITE(68912)), NM(2577), SITE(68913)); !equal(t104400, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t104404 = (({ double t104403 = std::fabs(({ Value t104401 = get(o_48828, NM(64), SITE(68915)); (num(t104401) - num(get(T4_48830, NM(64), SITE(68916)))); })); (t104403 < ((num(({ Value t104402 = get(o_48828, NM(11), SITE(68917)); add(t104402, get(T4_48830, NM(11), SITE(68918))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_48830, NM(105), SITE(68914)), Value(0.4))); set(o_48828, NM(2578), t104404, SITE(68919)); t104404; });
return undefined;
}
}
(void)({ const Value t104405 = add(get(T4_48830, NM(105), SITE(68920)), Value(0.2)); set(o_48828, NM(1616), t104405, SITE(68921)); t104405; });
Value B12_48836 = ({ const Value t104411 = ({ const Value t104406 = self; ({ const Value t104407[] = {o_48828}; invoke(t104406, NM(542), SITE(68922), t104407, uint32_t(1)); }); }); truthy(t104411) ? t104411 : ({ Obj* t104408 = object(3); copyInto(t104408, ({ const Value t104409 = self; ({ const Value t104410[] = {Value(0.0), Value(0.1), o_48828}; invoke(t104409, NM(1150), SITE(68923), t104410, uint32_t(3)); }); })); t104408->put(NM(1119), Value(0.0)); t104408->put(NM(65), Value(9.0)); Value{t104408}; }); }); Value r_48837 = ({ const Value t104412 = self; ({ const Value t104413[] = {o_48828, get(B12_48836, NM(1119), SITE(68924)), B12_48836, Value(2.5)}; invoke(t104412, NM(1180), SITE(68925), t104413, uint32_t(4)); }); });
if (truthy(({ const Value t104414 = r_48837; !truthy(t104414) ? t104414 : Value(!less(get(r_48837, NM(835), SITE(68926)), Value(0.0), 1)); }))) {
{
(void)({ const Value t104415 = self; ({ const Value t104416[] = {o_48828, r_48837, get(e_48835, NM(1119), SITE(68927)), (truthy(get(r_48837, NM(833), SITE(68928))) ? TX(6208) : TX(940))}; invoke(t104415, NM(2619), SITE(68929), t104416, uint32_t(4)); }); });
return undefined;
}
}
Value q2_48838 = get(e_48835, NM(529), SITE(68930)); Value m3_48839 = made(SHAPE(1265), {Value((Jmin(num(a2_48833), num(z_48834)) - num(h4_48832))), add(Value(Jmax(num(a2_48833), num(z_48834))), h4_48832), get(e_48835, NM(1120), SITE(68931))}); Value f3_48840 = ({ const Value t104421 = ({ const Value t104417 = S37_48831; ({ const Value t104418[] = {q2_48838, get(e_48835, NM(1119), SITE(68932)), m3_48839, add(get(e_48835, NM(1120), SITE(68933)), Value(1.5))}; invoke(t104417, NM(332), SITE(68934), t104418, uint32_t(4)); }); }); truthy(t104421) ? t104421 : ({ const Value t104419 = S37_48831; ({ const Value t104420[] = {q2_48838, get(e_48835, NM(1119), SITE(68935)), m3_48839, add(get(e_48835, NM(1120), SITE(68936)), Value(1.5))}; invoke(t104419, NM(13), SITE(68937), t104420, uint32_t(4)); }); }); });
if (truthy(f3_48840)) {
{
(void)({ const Value t104422 = self; ({ const Value t104423[] = {q2_48838, f3_48840, get(e_48835, NM(1119), SITE(68938)), (truthy(get(f3_48840, NM(833), SITE(68939))) ? TX(6208) : TX(6209)), Value(G.LONG_626)}; invoke(t104422, NM(2619), SITE(68940), t104423, uint32_t(5)); }); });
(void)({ const Value t104424 = get(T4_48830, NM(812), SITE(68941)); ({ const Value t104425[] = {q2_48838, get(q2_48838, NM(2577), SITE(68942)), add(get(e_48835, NM(1120), SITE(68943)), Value(0.2)), Value(true)}; invoke(t104424, NM(1935), SITE(68944), t104425, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t104426 = 0.5; set(q2_48838, NM(1846), Value(t104426), SITE(68945)); t104426; });
(void)({ const Value t104430 = (({ double t104429 = std::fabs(({ Value t104427 = get(o_48828, NM(64), SITE(68947)); (num(t104427) - num(get(T4_48830, NM(64), SITE(68948)))); })); (t104429 < ((num(({ Value t104428 = get(o_48828, NM(11), SITE(68949)); add(t104428, get(T4_48830, NM(11), SITE(68950))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_48830, NM(105), SITE(68946)), Value(0.4))); set(o_48828, NM(2578), t104430, SITE(68951)); t104430; });
}
}
return undefined;
}
// jump 20765
Value w7304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48867 = c[0]; Value v_48868 = c[1]; Value N8_48869 = c[2]; Value t_48870 = c[3]; Value me_48871 = c[4]; Value rel_48872 = c[5]; 
Value T4_48873 = get(self, NM(809), SITE(69012));
if (({ Value t104493 = get(o_48867, NM(2617), SITE(69013)); less(t104493, get(T4_48873, NM(105), SITE(69014)), 1); })) {
return undefined;
}
Value nerve_48874 = ({ Value t104496 = ({ const Value t104494 = self; ({ const Value t104495[] = {o_48867}; invoke(t104494, NM(2616), SITE(69015), t104495, uint32_t(1)); }); }); add(t104496, Value((less(get(o_48867, NM(11), SITE(69016)), Value(7.0), 1) ? G.SOONER_681 : 0.0))); }); double g_48875 = Jmax(0.0, ({ double t104499 = ({ Value t104497 = get(o_48867, NM(64), SITE(69017)); (num(t104497) - num(get(T4_48873, NM(64), SITE(69018)))); }); (t104499 - (num(({ Value t104498 = get(o_48867, NM(11), SITE(69019)); add(t104498, get(T4_48873, NM(11), SITE(69020))); })) / 2.0)); })); double W8_48876 = Jmin(9.0, num(add(add(t_48870, Value((num(add(({ Value t104500 = get(o_48867, NM(11), SITE(69021)); add(t104500, get(T4_48873, NM(11), SITE(69022))); }), Value(6.0))) / Jmax(2.0, num(rel_48872))))), Value(1.0)))); double lazy_48877 = ((equal(N8_48869, Value(1.0)) && !truthy(({ const Value t104501 = self; ({ const Value t104502[] = {({ Value t104503 = get(T4_48873, NM(64), SITE(69023)); add(t104503, Value((num(v_48868) * 1.5))); })}; invoke(t104501, NM(59), SITE(69024), t104502, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_48872, Value(5.0), 0) && less(t_48870, add(Value(0.8), nerve_48874), 0)) && ({ Value t104504 = get(o_48867, NM(737), SITE(69025)); equal(t104504, ({ 0.0; undefined; })); }))) {
(void)({ const bool t104506 = less(({ const Value t104505 = T4_48873; invoke(t104505, NM(1250), SITE(69026), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_48867, NM(737), Value(t104506), SITE(69027)); t104506; });
}
if (truthy(({ const Value t104513 = ({ const Value t104508 = ({ const bool t104507 = less(rel_48872, Value(5.0), 0); !t104507 ? Value(t104507) : get(o_48867, NM(737), SITE(69028)); }); !truthy(t104508) ? t104508 : Value(less(t_48870, add(Value(0.8), nerve_48874), 0)); }); !truthy(t104513) ? t104513 : Value(less(get(({ const Value t104509 = T4_48873; ({ const Value t104510[] = {o_48867, get(o_48867, NM(6), SITE(69029)), ({ const Value t104512 = self; Value t104511 = get(t104512, NM(108), SITE(69030)); if (!truthy(t104511)) { t104511 = Value(object()); set(t104512, NM(108), t104511, SITE(69031)); } t104511; })}; invoke(t104509, NM(70), SITE(69032), t104510, uint32_t(3)); }); }), NM(336), SITE(69033)), Value(26.0), 1)); }))) {
{
(void)({ const Value t104514 = add(get(T4_48873, NM(105), SITE(69034)), Value(2.4)); set(o_48867, NM(2617), t104514, SITE(69035)); t104514; });
(void)({ const double t104515 = 2.4; set(o_48867, NM(2609), Value(t104515), SITE(69036)); t104515; });
({ const Value t104516 = get(self, NM(2180), SITE(69037)); const Value t104518 = get(t104516, NM(2609), SITE(69038)); const double t104519 = (num(t104518) + 1.0); set(t104516, NM(2609), Value(t104519), SITE(69039)); t104519; });
(void)({ const Value t104520 = self; ({ const Value t104521[] = {o_48867, Value(G.DOUBLE_627), TX(6205)}; invoke(t104520, NM(2015), SITE(69040), t104521, uint32_t(3)); }); });
return undefined;
}
}
Value r_48878 = ({ const Value t104522 = self; ({ const Value t104523[] = {o_48867, t_48870, me_48871, Value(W8_48876)}; invoke(t104522, NM(1180), SITE(69041), t104523, uint32_t(4)); }); });
if (truthy(r_48878)) {
{
if (((({ Value t104524 = get(r_48878, NM(2605), SITE(69042)); less(t104524, add(nerve_48874, Value(lazy_48877)), 1); }) && (g_48875 > 1.6)) || less(get(r_48878, NM(835), SITE(69043)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t104525 = add(get(T4_48873, NM(105), SITE(69044)), Value(1.6)); set(o_48867, NM(2617), t104525, SITE(69045)); t104525; });
Value why_48879 = (truthy(get(r_48878, NM(833), SITE(69051))) ? TX(6208) : (truthy(get(r_48878, NM(2606), SITE(69050))) ? TX(2619) : (truthy(({ const Value t104526[] = {get(r_48878, NM(88), SITE(69046)), ({ const Value t104527 = get(T4_48873, NM(30), SITE(69047)); ({ const Value t104528[] = {get(o_48867, NM(64), SITE(69048))}; invoke(t104527, NM(98), SITE(69049), t104528, uint32_t(1)); }); })}; call(G.S__684, undefined, t104526, uint32_t(2)); })) ? TX(2125) : TX(940))));
(void)({ const Value t104529 = self; ({ const Value t104530[] = {o_48867, r_48878, t_48870, why_48879, Value((equal(why_48879, TX(940)) ? (less(({ const Value t104531 = T4_48873; invoke(t104531, NM(1250), SITE(69052), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT2_625 : G.DOUBLE_627) : G.LONG_626))}; invoke(t104529, NM(2619), SITE(69053), t104530, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_48870, add(Value(1.35), ({ const Value t104532 = self; ({ const Value t104533[] = {o_48867}; invoke(t104532, NM(2616), SITE(69054), t104533, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t104534 = add(get(T4_48873, NM(105), SITE(69055)), Value(2.4)); set(o_48867, NM(2617), t104534, SITE(69056)); t104534; });
if (((((!truthy(get(T4_48873, NM(913), SITE(69057))) && less(rel_48872, Value(5.0), 1)) && (std::fabs(({ Value t104537 = get(o_48867, NM(6), SITE(69058)); (num(t104537) - num(({ const Value t104535 = self; ({ const Value t104536[] = {get(self, NM(498), SITE(69059))}; invoke(t104535, NM(33), SITE(69060), t104536, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_48867, NM(6), SITE(69061)), Value(0.5), 0)) && less(get(T4_48873, NM(904), SITE(69062)), Value(0.6), 0))) {
return ({ const Value t104538 = self; ({ const Value t104539[] = {o_48867, rel_48872, Value(g_48875)}; invoke(t104538, NM(1360), SITE(69063), t104539, uint32_t(3)); }); });
}
(void)({ const double t104540 = 2.6; set(o_48867, NM(2609), Value(t104540), SITE(69064)); t104540; });
({ const Value t104541 = get(self, NM(2180), SITE(69065)); const Value t104543 = get(t104541, NM(2609), SITE(69066)); const double t104544 = (num(t104543) + 1.0); set(t104541, NM(2609), Value(t104544), SITE(69067)); t104544; });
(void)({ const Value t104545 = self; ({ const Value t104546[] = {o_48867, Value(G.LONG_626), TX(6205)}; invoke(t104545, NM(2015), SITE(69068), t104546, uint32_t(3)); }); });
return undefined;
}
// P3 21830
Value w7351(const Call& c) { (void)c;     Value t_49301 = c[0]; 
return ({ const Value t106145[] = {t_49301}; construct(global(NM(348), SITE(71058)), t106145, uint32_t(1)); });
}
// siteat 22265
Value w7390(const Call& c) { Globals& G = *now_; (void)c;     Value t_49390 = c[0]; 
Value u_49391 = ({ const Value t106269[] = {t_49390, Value(3.6), Value(0.5)}; call(G.tog_719, undefined, t106269, uint32_t(3)); });
return made(SHAPE(1289), {Value(0.47), Value(0.06), ({ const Value t106270[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_49391}; call(G.mid2_720, undefined, t106270, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// function 23414
Value w7508(const Call& c) { Globals& G = *now_; (void)c;     Value __49606 = c[0]; Value i_49607 = c[1]; 
double x_49608 = ((-0.8) + (1.45 * num(({ const Value t106634[] = {Value(5.0), i_49607}; call(G.hash_29, undefined, t106634, uint32_t(2)); })))); double y_49609 = (0.42 + (0.58 * num(({ const Value t106635[] = {Value(6.0), i_49607}; call(G.hash_29, undefined, t106635, uint32_t(2)); })))); double r_49610 = (0.016 + (0.05 * Jpow(num(({ const Value t106636[] = {Value(7.0), i_49607}; call(G.hash_29, undefined, t106636, uint32_t(2)); })), 2.0)));
return glue({TX(1625), Value((x_49608 - r_49610)), TX(190), Value(y_49609), TX(1423), Value(r_49610), TX(190), Value(r_49610), TX(2510), Value((2.0 * r_49610)), TX(6221), Value(r_49610), TX(190), Value(r_49610), TX(2510), Value(((-2.0) * r_49610)), TX(6222)});
}
// function 26405
Value w7566(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_49850 = c.fn->held_()[0]; const Value n3_49849 = c.fn->held_()[1]; const double m3_49851 = num(c.fn->held_()[2]);  Value __49858 = c[0]; Value i_49859 = c[1]; 
return ({ const Value t107054 = self; ({ const Value t107055[] = {Value(f7565(i_49859, n3_49849, m3_49851)), side7_49850}; invoke(t107054, NM(2202), SITE(71459), t107055, uint32_t(2)); }); });
}
// function 33028
Value w7834(const Call& c) { (void)c;   const Value S37_50767 = c.fn->held_()[0];  Value a2_50769 = c[0]; Value i_50770 = c[1]; 
return ({ const Value t110740 = a2_50769; ({ const Value t110741[] = {Value(({ double t110742 = (num(get(S37_50767, NM(0), SITE(74414))) - 0.8); (t110742 + (num(i_50770) * 1.6)); })), get(S37_50767, NM(88), SITE(74415))}; invoke(t110740, NM(898), SITE(74416), t110741, uint32_t(2)); }); });
}
// function 33261
static Sleeper g7865(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_50828 = c.fn->held_()[0]; const Value i_50849 = c.fn->held_()[1]; const Value b_50848 = c.fn->held_()[2]; const bool walks_50831 = truthy(c.fn->held_()[3]); const Value to_50838 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t111240 = S37_50828; ({ const Value t111241[] = {Value((num(i_50849) * num(({ const Value t111242 = S37_50828; ({ const Value t111243[] = {Value(0.05), Value(0.3)}; invoke(t111242, NM(97), SITE(74755), t111243, uint32_t(2)); }); }))))}; invoke(t111240, NM(835), SITE(74756), t111241, uint32_t(1)); }); })});
(void)({ const double t111244 = 1.0; set(b_50848, NM(903), Value(t111244), SITE(74757)); t111244; });
if (walks_50831) {
(void)(co_await Each{({ const Value t111245 = b_50848; ({ const Value t111246[] = {to_50838, made(SHAPE(175), {Value(1.6)})}; invoke(t111245, NM(904), SITE(74758), t111246, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t111247 = b_50848; ({ const Value t111248[] = {({ Value t111251 = get(b_50848, NM(0), SITE(74759)); add(t111251, Value((num(to_50838) * num(({ const Value t111249 = S37_50828; ({ const Value t111250[] = {Value(12.0), Value(16.0)}; invoke(t111249, NM(97), SITE(74760), t111250, uint32_t(2)); }); }))))); }), ({ const Value t111252 = S37_50828; ({ const Value t111253[] = {Value(6.0), Value(9.0)}; invoke(t111252, NM(97), SITE(74761), t111253, uint32_t(2)); }); }), made(SHAPE(250), {Value(false)})}; invoke(t111247, NM(920), SITE(74762), t111248, uint32_t(3)); }); })});
}
(void)({ const bool t111254 = true; set(b_50848, NM(908), Value(t111254), SITE(74763)); t111254; });
co_return undefined;
}
Value w7865(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7865(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33434
static Sleeper g7880(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50893 = c[0]; 
Value s2_50894 = ({ const Value t111580 = S37_50893; ({ const Value t111581[] = {TX(35), TX(32)}; invoke(t111580, NM(899), SITE(75004), t111581, uint32_t(2)); }); }); Value a2_50895 = ({ const Value t111582 = S37_50893; ({ const Value t111583[] = {({ const Value t111584 = S37_50893; ({ const Value t111585[] = {TX(16), TX(662), TX(897)}; invoke(t111584, NM(899), SITE(75005), t111585, uint32_t(3)); }); }), s2_50894}; invoke(t111582, NM(900), SITE(75006), t111583, uint32_t(2)); }); });
(void)({ const Value t111586 = S37_50893; ({ const Value t111587[] = {TX(1210), Value((-20.0)), a2_50895}; invoke(t111586, NM(882), SITE(75007), t111587, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111588 = a2_50895; ({ const Value t111589[] = {get(S37_50893, NM(0), SITE(75008)), get(S37_50893, NM(88), SITE(75009)), made(SHAPE(175), {Value(0.9)})}; invoke(t111588, NM(898), SITE(75010), t111589, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111590 = a2_50895; ({ const Value t111591[] = {TX(931), Value(4.0)}; invoke(t111590, NM(902), SITE(75011), t111591, uint32_t(2)); }); })});
(void)({ const Value t111592 = S37_50893; ({ const Value t111593[] = {TX(1210), Value((-20.0)), a2_50895}; invoke(t111592, NM(882), SITE(75012), t111593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111594 = a2_50895; ({ const Value t111595[] = {Value((equal(s2_50894, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(175), {Value(0.9)})}; invoke(t111594, NM(904), SITE(75013), t111595, uint32_t(2)); }); })});
co_return undefined;
}
Value w7880(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7880(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 34635
static Sleeper g7941(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_51123 = c[0]; 
Value t_51124 = Value(0.0);
while (less(t_51124, secs_51123, 0)) {
(void)(t_51124 = ({ Value t112429 = t_51124; add(t112429, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7941(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7941(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34749
Value w7967(const Call& c) { (void)c;     Value a2_51165 = c[0]; 
return Value(!truthy(get(a2_51165, NM(908), SITE(75820))));
}
// near3 34806
Value w7970(const Call& c) { Globals& G = *now_; (void)c;     Value g_51189 = c[0]; Value s2_51190 = c[1]; Value z_51191 = c[2]; Value w_51192 = c[3]; Value more7_51193 = c[4]; 
double X_51194 = (num(s2_51190) - num(get(g_51189, NM(64), SITE(75888)))); double Y_51195 = ({ double t112671 = (30.0 - num(z_51191)); (t112671 - num(get(g_51189, NM(833), SITE(75889)))); }); Value a2_51196 = ({ const Value t112672 = get(g_51189, NM(576), SITE(75890)); truthy(t112672) ? t112672 : Value(0.0); }); double c2_51197 = std::cos(num(a2_51196)); double q2_51198 = std::sin(num(a2_51196));
return Value((less(({ const Value t112673[] = {Value(((Y_51195 * c2_51197) - (X_51194 * q2_51198)))}; call(G.abs7_1023, undefined, t112673, uint32_t(1)); }), w_51192, 0) && ({ Value t112675 = ({ const Value t112674[] = {Value(((X_51194 * c2_51197) + (Y_51195 * q2_51198)))}; call(G.abs7_1023, undefined, t112674, uint32_t(1)); }); less(t112675, add(Value((num(get(g_51189, NM(11), SITE(75891))) / 2.0)), more7_51193), 0); })));
}
// function 35178
Value w8040(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_51408 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_51407 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_51409 = c.fn->held_()[2];  const Value t113350 = listOf(c[0]); Value zb_51430 = element(t113350, 0.0); Value a3_51431 = element(t113350, 1.0); Value b_51432 = element(t113350, 2.0); 
return Value((less(({ const Value t113351[] = {Value((num(zb_51430) - num(z0_51408->v)))}; call(G.abs7_1023, undefined, t113351, uint32_t(1)); }), Value(0.85), 0) && (less(x02_51407->v, a3_51431, 2) ? (({ Value t113352 = x02_51407->v; less(t113352, Value((num(a3_51431) - 1.0)), 1); }) && less(x12_51409, a3_51431, 1)) : (({ Value t113353 = x02_51407->v; less(t113353, add(b_51432, Value(1.0)), 0); }) && less(x12_51409, b_51432, 0)))));
}
// foldtable 35447
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value K_51650 = c[0]; Value a2_51651 = c[1]; Value x_51652 = c[2]; Value y_51653 = c[3]; Value m3_51654 = c[4]; Value t_51655 = c[5]; Value line8_51656 = c[6]; 
Value P14_51657 = ({ const Value t113704[] = {K_51650, a2_51651, x_51652, y_51653, m3_51654, line8_51656}; call(G.pen2_1045, undefined, t113704, uint32_t(6)); });
(void)({ const Value t113705 = P14_51657; ({ const Value t113706[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t113707[] = {TX(6336)}; call(t_51655, undefined, t113707, uint32_t(1)); })}; invoke(t113705, NM(212), SITE(76785), t113706, uint32_t(5)); }); });
(void)({ const Value t113708 = P14_51657; ({ const Value t113709[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t113710[] = {TX(383)}; call(t_51655, undefined, t113710, uint32_t(1)); })}; invoke(t113708, NM(204), SITE(76786), t113709, uint32_t(2)); }); });
(void)({ const Value t113711 = P14_51657; ({ const Value t113712[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t113713[] = {TX(383)}; call(t_51655, undefined, t113713, uint32_t(1)); })}; invoke(t113711, NM(204), SITE(76787), t113712, uint32_t(2)); }); });
for (Walk t113714(listed({listed({Value((-0.3)), TX(6334), Value(0.07)}), listed({Value((-0.08)), TX(419), Value(0.12)}), listed({Value(0.16), TX(70), Value(0.16)})})); t113714.next();) { const Value t113715 = listOf(t113714.now()); Value u_51658 = element(t113715, 0.0); Value q2_51659 = element(t113715, 1.0); Value h4_51660 = element(t113715, 2.0);
(void)({ const Value t113716 = P14_51657; ({ const Value t113717[] = {u_51658, Value(0.7), Value(0.11), h4_51660, ({ const Value t113718[] = {q2_51659}; call(t_51655, undefined, t113718, uint32_t(1)); })}; invoke(t113716, NM(212), SITE(76788), t113717, uint32_t(5)); }); });
}
return undefined;
}
// chair 35454
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value K_51661 = c[0]; Value a2_51662 = c[1]; Value x_51663 = c[2]; Value y_51664 = c[3]; Value m3_51665 = c[4]; Value t_51666 = c[5]; Value line8_51667 = c[6]; 
Value P14_51668 = ({ const Value t113719[] = {K_51661, a2_51662, x_51663, y_51664, m3_51665, line8_51667}; call(G.pen2_1045, undefined, t113719, uint32_t(6)); }); Value q2_51669 = ({ const Value t113720[] = {({ const Value t113721 = get(a2_51662, NM(131), SITE(76789)); truthy(t113721) ? t113721 : TX(6337); })}; call(t_51666, undefined, t113720, uint32_t(1)); });
(void)({ const Value t113722 = P14_51668; ({ const Value t113723[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_51669, Value(0.06)}; invoke(t113722, NM(204), SITE(76790), t113723, uint32_t(3)); }); });
(void)({ const Value t113724 = P14_51668; ({ const Value t113725[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t113726[] = {TX(383)}; call(t_51666, undefined, t113726, uint32_t(1)); }), Value(0.025)}; invoke(t113724, NM(204), SITE(76791), t113725, uint32_t(3)); }); });
(void)({ const Value t113727 = P14_51668; ({ const Value t113728[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t113729[] = {TX(383)}; call(t_51666, undefined, t113729, uint32_t(1)); }), Value(0.025)}; invoke(t113727, NM(204), SITE(76792), t113728, uint32_t(3)); }); });
return undefined;
}
// wheelchair 35582
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value K_51875 = c[0]; Value a2_51876 = c[1]; Value x_51877 = c[2]; Value y_51878 = c[3]; Value m3_51879 = c[4]; Value t_51880 = c[5]; Value line8_51881 = c[6]; 
Value P14_51882 = ({ const Value t113958[] = {K_51875, a2_51876, x_51877, y_51878, m3_51879, line8_51881}; call(G.pen2_1045, undefined, t113958, uint32_t(6)); });
(void)({ const Value t113959 = get(P14_51882, NM(110), SITE(76892)); invoke(t113959, NM(141), SITE(76893), nullptr, uint32_t(0)); });
(void)({ const Value t113960 = get(P14_51882, NM(110), SITE(76894)); ({ const Value t113961[] = {({ const Value t113962 = P14_51882; ({ const Value t113963[] = {Value((-0.08))}; invoke(t113962, NM(90), SITE(76895), t113963, uint32_t(1)); }); }), ({ const Value t113964 = P14_51882; ({ const Value t113965[] = {Value(0.3)}; invoke(t113964, NM(207), SITE(76896), t113965, uint32_t(1)); }); }), Value((0.3 * num(m3_51879))), Value(0.0), Value(G.TAU18_1026)}; invoke(t113960, NM(158), SITE(76897), t113961, uint32_t(5)); }); });
(void)({ Value t113968 = get(P14_51882, NM(110), SITE(76898)); ({ const Value t113967 = ({ const Value t113966[] = {TX(71)}; call(t_51880, undefined, t113966, uint32_t(1)); }); set(t113968, NM(140), t113967, SITE(76899)); t113967; }); });
(void)({ Value t113971 = get(P14_51882, NM(110), SITE(76900)); ({ const Value t113970 = ({ const Value t113969[] = {Value(1.2), Value((0.035 * num(m3_51879)))}; call(G.max8_1022, undefined, t113969, uint32_t(2)); }); set(t113971, NM(144), t113970, SITE(76901)); t113970; }); });
(void)({ const Value t113972 = get(P14_51882, NM(110), SITE(76902)); invoke(t113972, NM(145), SITE(76903), nullptr, uint32_t(0)); });
(void)({ const Value t113973 = P14_51882; ({ const Value t113974[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t113975[] = {TX(65)}; call(t_51880, undefined, t113975, uint32_t(1)); })}; invoke(t113973, NM(215), SITE(76904), t113974, uint32_t(4)); }); });
(void)({ const Value t113976 = P14_51882; ({ const Value t113977[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t113978[] = {TX(65)}; call(t_51880, undefined, t113978, uint32_t(1)); }), Value(0.05)}; invoke(t113976, NM(204), SITE(76905), t113977, uint32_t(3)); }); });
return undefined;
}
// helicopter 36085
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52128 = c[0]; Value x_52129 = c[1]; Value y_52130 = c[2]; Value m3_52131 = c[3]; Value d_52132 = c[4]; Value o_52133 = c[5]; 
double k_52134 = Jmax(num(m3_52131), 0.8);
(void)({ const Value t114692 = c2_52128; invoke(t114692, NM(54), SITE(77439), nullptr, uint32_t(0)); });
(void)({ const Value t114693 = c2_52128; ({ const Value t114694[] = {x_52129, y_52130}; invoke(t114693, NM(165), SITE(77440), t114694, uint32_t(2)); }); });
(void)({ const Value t114695 = c2_52128; ({ const Value t114696[] = {Value((num(d_52132) * 0.07))}; invoke(t114695, NM(531), SITE(77441), t114696, uint32_t(1)); }); });
(void)({ const Value t114697 = c2_52128; ({ const Value t114698[] = {Value((num(d_52132) * k_52134)), Value(k_52134)}; invoke(t114697, NM(137), SITE(77442), t114698, uint32_t(2)); }); });
(void)({ const Value t114701 = ({ const Value t114699 = o_52133; ({ const Value t114700[] = {(less(get(o_52133, NM(970), SITE(77443)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t114699, NM(156), SITE(77444), t114700, uint32_t(1)); }); }); set(c2_52128, NM(49), t114701, SITE(77445)); t114701; });
(void)({ const Value t114702 = get(o_52133, NM(205), SITE(77446)); set(c2_52128, NM(140), t114702, SITE(77447)); t114702; });
(void)({ const double t114703 = (0.7 / k_52134); set(c2_52128, NM(144), Value(t114703), SITE(77448)); t114703; });
(void)({ const Value t114704 = c2_52128; invoke(t114704, NM(141), SITE(77449), nullptr, uint32_t(0)); });
(void)({ const Value t114705 = c2_52128; ({ const Value t114706[] = {Value(2.9), Value(0.5)}; invoke(t114705, NM(148), SITE(77450), t114706, uint32_t(2)); }); });
(void)({ const Value t114707 = c2_52128; ({ const Value t114708[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t114707, NM(329), SITE(77451), t114708, uint32_t(4)); }); });
(void)({ const Value t114709 = c2_52128; ({ const Value t114710[] = {Value((-1.2)), Value((-1.1))}; invoke(t114709, NM(147), SITE(77452), t114710, uint32_t(2)); }); });
(void)({ const Value t114711 = c2_52128; ({ const Value t114712[] = {Value((-6.0)), Value((-0.6))}; invoke(t114711, NM(147), SITE(77453), t114712, uint32_t(2)); }); });
(void)({ const Value t114713 = c2_52128; ({ const Value t114714[] = {Value((-6.6)), Value((-1.8))}; invoke(t114713, NM(147), SITE(77454), t114714, uint32_t(2)); }); });
(void)({ const Value t114715 = c2_52128; ({ const Value t114716[] = {Value((-6.1)), Value((-1.8))}; invoke(t114715, NM(147), SITE(77455), t114716, uint32_t(2)); }); });
(void)({ const Value t114717 = c2_52128; ({ const Value t114718[] = {Value((-5.4)), Value((-0.2))}; invoke(t114717, NM(147), SITE(77456), t114718, uint32_t(2)); }); });
(void)({ const Value t114719 = c2_52128; ({ const Value t114720[] = {Value((-1.3)), Value(0.7)}; invoke(t114719, NM(147), SITE(77457), t114720, uint32_t(2)); }); });
(void)({ const Value t114721 = c2_52128; ({ const Value t114722[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t114721, NM(329), SITE(77458), t114722, uint32_t(4)); }); });
(void)({ const Value t114723 = c2_52128; invoke(t114723, NM(143), SITE(77459), nullptr, uint32_t(0)); });
(void)({ const Value t114724 = c2_52128; invoke(t114724, NM(145), SITE(77460), nullptr, uint32_t(0)); });
(void)({ const Value t114727 = ({ const Value t114725 = o_52133; ({ const Value t114726[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t114725, NM(156), SITE(77461), t114726, uint32_t(1)); }); }); set(c2_52128, NM(49), t114727, SITE(77462)); t114727; });
(void)({ const Value t114728 = c2_52128; invoke(t114728, NM(141), SITE(77463), nullptr, uint32_t(0)); });
(void)({ const Value t114729 = c2_52128; ({ const Value t114730[] = {Value(2.6), Value((-0.1))}; invoke(t114729, NM(148), SITE(77464), t114730, uint32_t(2)); }); });
(void)({ const Value t114731 = c2_52128; ({ const Value t114732[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t114731, NM(329), SITE(77465), t114732, uint32_t(4)); }); });
(void)({ const Value t114733 = c2_52128; ({ const Value t114734[] = {Value(0.5), Value((-0.98))}; invoke(t114733, NM(147), SITE(77466), t114734, uint32_t(2)); }); });
(void)({ const Value t114735 = c2_52128; ({ const Value t114736[] = {Value(0.5), Value((-0.1))}; invoke(t114735, NM(147), SITE(77467), t114736, uint32_t(2)); }); });
(void)({ const Value t114737 = c2_52128; invoke(t114737, NM(146), SITE(77468), nullptr, uint32_t(0)); });
(void)({ const Value t114738 = c2_52128; ({ const Value t114739[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t114738, NM(235), SITE(77469), t114739, uint32_t(4)); }); });
(void)({ const Value t114740 = c2_52128; invoke(t114740, NM(143), SITE(77470), nullptr, uint32_t(0)); });
(void)({ const Value t114741 = c2_52128; invoke(t114741, NM(141), SITE(77471), nullptr, uint32_t(0)); });
(void)({ const Value t114742 = c2_52128; ({ const Value t114743[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU19_1051)}; invoke(t114742, NM(158), SITE(77472), t114743, uint32_t(5)); }); });
(void)({ const Value t114744 = c2_52128; ({ const Value t114745[] = {Value((-1.6)), Value(1.6)}; invoke(t114744, NM(148), SITE(77473), t114745, uint32_t(2)); }); });
(void)({ const Value t114746 = c2_52128; ({ const Value t114747[] = {Value(2.2), Value(1.6)}; invoke(t114746, NM(147), SITE(77474), t114747, uint32_t(2)); }); });
(void)({ const Value t114748 = c2_52128; ({ const Value t114749[] = {Value((-0.6)), Value(0.9)}; invoke(t114748, NM(148), SITE(77475), t114749, uint32_t(2)); }); });
(void)({ const Value t114750 = c2_52128; ({ const Value t114751[] = {Value((-0.7)), Value(1.6)}; invoke(t114750, NM(147), SITE(77476), t114751, uint32_t(2)); }); });
(void)({ const Value t114752 = c2_52128; ({ const Value t114753[] = {Value(1.2), Value(0.9)}; invoke(t114752, NM(148), SITE(77477), t114753, uint32_t(2)); }); });
(void)({ const Value t114754 = c2_52128; ({ const Value t114755[] = {Value(1.3), Value(1.6)}; invoke(t114754, NM(147), SITE(77478), t114755, uint32_t(2)); }); });
(void)({ const Value t114756 = c2_52128; ({ const Value t114757[] = {Value(0.0), Value((-1.2))}; invoke(t114756, NM(148), SITE(77479), t114757, uint32_t(2)); }); });
(void)({ const Value t114758 = c2_52128; ({ const Value t114759[] = {Value(0.0), Value((-1.8))}; invoke(t114758, NM(147), SITE(77480), t114759, uint32_t(2)); }); });
(void)({ const Value t114760 = c2_52128; invoke(t114760, NM(145), SITE(77481), nullptr, uint32_t(0)); });
double w_52135 = (5.4 * std::cos((num(get(o_52133, NM(105), SITE(77482))) * 31.0)));
(void)({ const double t114761 = 0.35; set(c2_52128, NM(163), Value(t114761), SITE(77483)); t114761; });
(void)({ const Value t114762 = get(o_52133, NM(205), SITE(77484)); set(c2_52128, NM(49), t114762, SITE(77485)); t114762; });
(void)({ const Value t114763 = c2_52128; ({ const Value t114764[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t114763, NM(243), SITE(77486), t114764, uint32_t(4)); }); });
(void)({ const double t114765 = 1.0; set(c2_52128, NM(163), Value(t114765), SITE(77487)); t114765; });
(void)({ const Value t114766 = c2_52128; invoke(t114766, NM(141), SITE(77488), nullptr, uint32_t(0)); });
(void)({ const Value t114767 = c2_52128; ({ const Value t114768[] = {Value((-w_52135)), Value((-1.85))}; invoke(t114767, NM(148), SITE(77489), t114768, uint32_t(2)); }); });
(void)({ const Value t114769 = c2_52128; ({ const Value t114770[] = {Value(w_52135), Value((-1.85))}; invoke(t114769, NM(147), SITE(77490), t114770, uint32_t(2)); }); });
(void)({ const Value t114771 = c2_52128; invoke(t114771, NM(145), SITE(77491), nullptr, uint32_t(0)); });
(void)({ const Value t114772 = c2_52128; invoke(t114772, NM(61), SITE(77492), nullptr, uint32_t(0)); });
if (less(get(o_52133, NM(189), SITE(77493)), Value(0.1), 1)) {
(void)({ const Value t114773[] = {c2_52128, x_52129, y_52130, o_52133}; call(G.blink_1054, undefined, t114773, uint32_t(4)); });
}
return undefined;
}
// spot 36932
Value w8169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_52211 = c[0]; 
Value q2_52212 = ({ const Value t114925 = get(self, NM(779), SITE(77594)); ({ const Value t114926[] = {n3_52211}; invoke(t114925, NM(159), SITE(77595), t114926, uint32_t(1)); }); });
if (({ Value t114927 = q2_52212; !equal(t114927, ({ 0.0; undefined; })); })) {
return q2_52212;
}
(void)(q2_52212 = null);
Value w_52213 = get(self, NM(30), SITE(77596)); Value H6_52214 = get(get(w_52213, NM(63), SITE(77597)), NM(2576), SITE(77598));
if (truthy(({ const Value t114928 = H6_52214; !truthy(t114928) ? t114928 : Value(less(n3_52211, Value(0.0), 1)); }))) {
{ double i_52218 = 0.0;
for (; ((i_52218 < 5.0) && !truthy(q2_52212)); (i_52218 = (i_52218 + 1.0))) {
{
double s2_52219 = ({ Value t114931 = ({ Value t114930 = add(n3_52211, Value(0.08)); add(t114930, Value((0.84 * num(f8170(1.0, i_52218, w_52213, n3_52211))))); }); (num(t114931) * G.CELL6_1070); }); Value c2_52220 = ({ const Value t114932 = w_52213; ({ const Value t114933[] = {Value(s2_52219)}; invoke(t114932, NM(66), SITE(77599), t114933, uint32_t(1)); }); }); Value R3_52221 = ({ Value t114934 = get(get(w_52213, NM(63), SITE(77600)), NM(371), SITE(77601)); element(t114934, get(c2_52220, NM(68), SITE(77602))); });
if (truthy(({ const bool t114937 = (({ Value t114936 = f8170(2.0, MISSING, w_52213, n3_52211); less(t114936, ({ const Value t114935 = get(R3_52221, NM(447), SITE(77603)); truthy(t114935) ? t114935 : Value(0.0); }), 1); }) || !truthy(element(H6_52214, get(c2_52220, NM(68), SITE(77604))))); t114937 ? Value(t114937) : get(R3_52221, NM(411), SITE(77605)); }))) {
break;
}
if (truthy(({ const Value t114955 = ({ const Value t114950 = ({ const Value t114945 = ({ const Value t114938 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t114939[] = {Value(function(w8171, "", 1, {w_52213, Value(s2_52219)}, 2))}; invoke(t114938, NM(276), SITE(77606), t114939, uint32_t(1)); }); }); !truthy(t114945) ? t114945 : Value(!truthy(({ Value t114941; t114941 = ({ const Value t114942 = self; const Value t114943 = get(t114942, NM(317), SITE(77607)); if (t114943.none()) goto L114940; ({ const Value t114944[] = {Value((s2_52219 - 45.0)), Value((s2_52219 + 45.0))}; call(t114943, t114942, t114944, uint32_t(2)); }); }); L114940: t114941; }))); }); !truthy(t114950) ? t114950 : Value(!truthy(({ const Value t114948 = ({ const Value t114946 = w_52213; ({ const Value t114947[] = {Value((s2_52219 - 420.0)), Value((s2_52219 + 420.0))}; invoke(t114946, NM(73), SITE(77608), t114947, uint32_t(2)); }); }); ({ const Value t114949[] = {Value(function(w8172, "", 1, {Value(s2_52219)}, 2))}; invoke(t114948, NM(8), SITE(77609), t114949, uint32_t(1)); }); }))); }); !truthy(t114955) ? t114955 : Value(!truthy(({ const Value t114953 = ({ const Value t114951 = w_52213; ({ const Value t114952[] = {Value((s2_52219 - 9000.0)), Value((s2_52219 + 60.0))}; invoke(t114951, NM(73), SITE(77610), t114952, uint32_t(2)); }); }); ({ const Value t114954[] = {Value(function(w8173, "", 1, {Value(s2_52219)}, 2))}; invoke(t114953, NM(8), SITE(77611), t114954, uint32_t(1)); }); }))); }))) {
(void)(q2_52212 = made(SHAPE(1398), {Value(s2_52219), n3_52211, get(c2_52220, NM(68), SITE(77612))}));
}
}
} }
}
if (less(get(get(self, NM(779), SITE(77613)), NM(160), SITE(77614)), Value(400.0), 1)) {
(void)({ const Value t114956 = get(self, NM(779), SITE(77615)); invoke(t114956, NM(161), SITE(77616), nullptr, uint32_t(0)); });
}
(void)({ const Value t114957 = get(self, NM(779), SITE(77617)); ({ const Value t114958[] = {n3_52211, q2_52212}; invoke(t114957, NM(162), SITE(77618), t114958, uint32_t(2)); }); });
return q2_52212;
}
// function 36943
Value w8173(const Call& c) { (void)c;   const double s2_52219 = num(c.fn->held_()[0]);  Value q3_52225 = c[0]; 
return Value(less(get(q3_52225, NM(65), SITE(77629)), Value((s2_52219 - 420.0)), 1));
}
// arc 37265
Value w8203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52375 = c[0]; Value y_52376 = c[1]; Value r_52377 = c[2]; Value s2_52378 = c[3]; Value e_52379 = c[4]; Value back4_52380 = c[5]; 
double d_52381 = (num(e_52379) - num(s2_52378));
if (truthy(back4_52380)) {
{
while ((d_52381 > 0.0)) {
(void)(d_52381 = (d_52381 - (2.0 * M_PI)));
}
}
} else {
while ((d_52381 < 0.0)) {
(void)(d_52381 = (d_52381 + (2.0 * M_PI)));
}
}
double n3_52382 = Jmax(6.0, std::ceil(((std::fabs(d_52381) * num(r_52377)) / 2.0)));
{ double k_52383 = 0.0;
for (; (k_52383 <= n3_52382); (k_52383 = (k_52383 + 1.0))) {
{
Value p_52384 = listed({add(x_52375, Value((num(r_52377) * std::cos(num(add(s2_52378, Value((({ double t115265 = d_52381; (t115265 * k_52383); }) / n3_52382)))))))), add(y_52376, Value((num(r_52377) * std::sin(num(add(s2_52378, Value((({ double t115266 = d_52381; (t115266 * k_52383); }) / n3_52382))))))))});
if (!truthy(get(self, NM(529), SITE(77945)))) {
(void)({ const Value t115267 = self; ({ Arr* t115268 = array(1); spread(t115268, p_52384); const Value t115268r = invoke(t115267, NM(148), SITE(77946), t115268->a, uint32_t(t115268->n)); keep(t115268); t115268r; }); });
} else {
(void)({ const Value t115269 = get(self, NM(529), SITE(77947)); ({ const Value t115270[] = {p_52384}; invoke(t115269, NM(5), SITE(77948), t115270, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// cloudy 38495
Value w8219(const Call& c) { (void)c;     Value x_52441 = c[0]; Value w_52442 = c[1]; Value h4_52443 = c[2]; Value r_52444 = c[3]; Value cols_52445 = c[4]; Value n3_52446 = c[5]; Value s2_52447 = c[6]; 
{ double i_52448 = 0.0;
for (; less(Value(i_52448), n3_52446, 0); (i_52448 = (i_52448 + 1.0))) {
{
double X_52449 = (num(call(r_52444, undefined, nullptr, uint32_t(0))) * num(w_52442)); double Y_52450 = (num(call(r_52444, undefined, nullptr, uint32_t(0))) * num(h4_52443)); double R3_52451 = (num(add(s2_52447, Value((num(call(r_52444, undefined, nullptr, uint32_t(0))) * num(s2_52447))))) * num(h4_52443)); Value g_52452 = ({ const Value t115380 = x_52441; ({ const Value t115381[] = {Value(X_52449), Value(Y_52450), Value(0.0), Value(X_52449), Value(Y_52450), Value(R3_52451)}; invoke(t115380, NM(244), SITE(77992), t115381, uint32_t(6)); }); }); Value c2_52453 = element(cols_52445, ({ double t115382 = i_52448; Jmod(t115382, num(lengthOf(cols_52445, SITE(77993)))); }));
(void)({ const Value t115383 = g_52452; ({ const Value t115384[] = {Value(0.0), add(c2_52453, TX(6380))}; invoke(t115383, NM(234), SITE(77994), t115384, uint32_t(2)); }); });
(void)({ const Value t115385 = g_52452; ({ const Value t115386[] = {Value(1.0), add(c2_52453, TX(2395))}; invoke(t115385, NM(234), SITE(77995), t115386, uint32_t(2)); }); });
(void)({ const Value t115387 = g_52452; set(x_52441, NM(49), t115387, SITE(77996)); t115387; });
(void)({ const Value t115388 = x_52441; ({ const Value t115389[] = {Value((X_52449 - R3_52451)), Value((Y_52450 - R3_52451)), Value((2.0 * R3_52451)), Value((2.0 * R3_52451))}; invoke(t115388, NM(243), SITE(77997), t115389, uint32_t(4)); }); });
}
} }
return undefined;
}
// knobs 41792
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52702 = c[0]; Value R3_52703 = c[1]; 
double n3_52704 = Jround(((G.TAU21_1139 * num(R3_52703)) / 4.6)); double b_52705 = (num(R3_52703) - 1.5);
Box* l_52706 = box(element(G.TREAD_1164, R3_52703));
if (!truthy(l_52706->v)) {
{
(void)(l_52706->v = ({ Value t115890 = G.TREAD_1164; ({ const Value t115889 = Value(array()); put(t115890, R3_52703, t115889); t115889; }); }));
{ double i_52707 = 0.0;
for (; (i_52707 < n3_52704); (i_52707 = (i_52707 + 1.0))) {
{
double t_52708 = (({ double t115892 = i_52707; (t115892 * G.TAU21_1139); }) / n3_52704);
(void)f8276(Value(b_52705), (-1.45), l_52706, t_52708, R3_52703);
(void)f8276(R3_52703, (-1.15), l_52706, t_52708, R3_52703);
(void)f8276(R3_52703, 1.15, l_52706, t_52708, R3_52703);
(void)f8276(Value(b_52705), 1.45, l_52706, t_52708, R3_52703);
}
} }
}
}
(void)({ const Value t115893 = l_52706->v; ({ const Value t115894[] = {Value(function(w8277, "", 2, {c2_52702}, 2))}; invoke(t115893, NM(12), SITE(78227), t115894, uint32_t(1)); }); });
(void)({ const Value t115895 = c2_52702; invoke(t115895, NM(146), SITE(78228), nullptr, uint32_t(0)); });
return undefined;
}
// lane 43417
Value w8405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52852 = c[0]; Value side7_52853 = c[1]; Value l_52854 = c[2]; 
Value q2_52855 = ({ const Value t116228 = get(self, NM(30), SITE(78457)); ({ const Value t116229[] = {s2_52852}; invoke(t116228, NM(98), SITE(78458), t116229, uint32_t(1)); }); });
return (less(l_52854, Value((num((less(side7_52853, Value(0.0), 1) ? get(q2_52855, NM(97), SITE(78459)) : get(q2_52855, NM(200), SITE(78460)))) - 0.98)), 1) ? null : Value((less(side7_52853, Value(0.0), 1) ? (G.LANE_32 * num(l_52854)) : ({ double t116232 = ({ Value t116231 = ({ const Value t116230[] = {q2_52855}; call(G.base_39, undefined, t116230, uint32_t(1)); }); (num(t116231) - G.OURS_33); }); (t116232 + (G.LANE_32 * num(l_52854))); }))));
}
// function 43436
Value w8414(const Call& c) { Globals& G = *now_; (void)c;   const Value w_52859 = c.fn->held_()[0];  Value X_52886 = c[0]; 
return Value(({ Value t116307 = ({ const Value t116304[] = {({ const Value t116305 = w_52859; ({ const Value t116306[] = {X_52886}; invoke(t116305, NM(98), SITE(78510), t116306, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t116304, uint32_t(1)); }); (num(t116307) - G.OURS_33); }));
}
// function 43436
Value w8415(const Call& c) { (void)c;   const Value k_52871 = c.fn->held_()[0];  Value v_52887 = c[0]; Value i_52888 = c[1]; 
return Value((num(v_52887) / num(element(get(k_52871, NM(263), SITE(78511)), i_52888))));
}
// function 44892
Value w8548(const Call& c) { (void)c;     const Value t117728 = listOf(c[0]); Value z_53851 = element(t117728, 0.0); Value gap3_53852 = element(t117728, 1.0); Value far6_53853 = element(t117728, 2.0); Value i_53854 = c[1]; 
return listed({made(SHAPE(1443), {TX(1584), Value((num(z_53851) * 1.04)), Value((num(gap3_53852) * 1.7)), (truthy(far6_53853) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far6_53853) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_53854, Value((less(i_53854, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1443), {TX(1585), z_53851, gap3_53852, (truthy(far6_53853) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far6_53853) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_53854, Value((less(i_53854, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// step 45872
Value w8594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54096 = c[0]; Value t118649 = c[1]; if (t118649.undef()) t118649 = Value(object()); const Value t118650 = t118649; needObject(t118650); Value t118651 = get(t118650, NM(64), SITE(79740)); if (t118651.undef()) t118651 = Value(0.0); Value s2_54097 = t118651; Value t118652 = get(t118650, NM(150), SITE(79741)); if (t118652.undef()) t118652 = Value(0.0); Value v_54098 = t118652; Value t118653 = get(t118650, NM(104), SITE(79742)); if (t118653.undef()) t118653 = Value(12.0); Value t_54099 = t118653; Value t118654 = get(t118650, NM(1569), SITE(79743)); if (t118654.undef()) t118654 = Value(1.0); Value rate_54100 = t118654; 
if (truthy(get(self, NM(248), SITE(79744)))) {
{
(void)({ const Value t118657 = ({ const Value t118655 = get(self, NM(101), SITE(79745)); ({ const Value t118656[] = {s2_54097, t_54099}; invoke(t118655, NM(6), SITE(79746), t118656, uint32_t(2)); }); }); set(self, NM(1252), t118657, SITE(79747)); t118657; });
return get(self, NM(1252), SITE(79748));
}
}
(void)(dt_54096 = ({ const Value t118658[] = {dt_54096, Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t118658, uint32_t(3)); }));
{
double e_54107 = (truthy(get(self, NM(1254), SITE(79749))) ? 1.0 : (1.0 - std::exp(((-num(dt_54096)) / 0.9)))); Value k_54108 = get(self, NM(9), SITE(79750));
for (Keys t118659(get(self, NM(2703), SITE(79751))); t118659.next();) { Value q3_54109 = t118659.now();
(void)({ const Value t118660 = get(self, NM(2703), SITE(79752)); const Value t118661 = q3_54109; const Value t118662 = element(t118660, t118661); const Value t118663 = add(t118662, Value((({ Value t118664 = element(get(self, NM(74), SITE(79753)), q3_54109); (num(t118664) - num(element(get(self, NM(2703), SITE(79754)), q3_54109))); }) * e_54107))); put(t118660, t118661, t118663); t118663; });
}
if (truthy(k_54108)) {
(void)({ const Value t118665 = get(self, NM(2713), SITE(79755)); const Value t118666 = Value(0.0); const Value t118667 = element(t118665, t118666); const Value t118668 = add(t118667, Value(({ double t118670 = ({ Value t118669 = element(get(element(G.SKIES_1258, k_54108), NM(110), SITE(79756)), 0.0); (num(t118669) - num(element(get(self, NM(2713), SITE(79757)), 0.0))); }); (t118670 * (less(element(get(self, NM(2713), SITE(79758)), 1.0), Value(0.001), 0) ? 1.0 : e_54107)); }))); put(t118665, t118666, t118668); t118668; });
}
(void)({ const Value t118671 = get(self, NM(2713), SITE(79759)); const Value t118672 = Value(1.0); const Value t118673 = element(t118671, t118672); const Value t118674 = add(t118673, Value((({ double t118675 = (truthy(k_54108) ? 1.0 : 0.0); (t118675 - num(element(get(self, NM(2713), SITE(79760)), 1.0))); }) * e_54107))); put(t118671, t118672, t118674); t118674; });
}
(void)({ const Value t118676 = self; const Value t118678 = get(t118676, NM(105), SITE(79761)); const Value t118679 = add(t118678, dt_54096); set(t118676, NM(105), t118679, SITE(79762)); t118679; });
(void)({ const Value t118680 = self; const Value t118682 = get(t118680, NM(1117), SITE(79763)); const Value t118683 = add(t118682, dt_54096); set(t118680, NM(1117), t118683, SITE(79764)); t118683; });
(void)({ const Value t118684 = s2_54097; set(self, NM(64), t118684, SITE(79765)); t118684; });
(void)({ const Value t118685 = t_54099; set(self, NM(104), t118685, SITE(79766)); t118685; });
(void)({ const Value t118686 = v_54098; set(self, NM(150), t118686, SITE(79767)); t118686; });
if (less(get(self, NM(832), SITE(79768)), Value(1.0), 0)) {
(void)({ const double t118689 = Jmin(1.0, num(({ Value t118688 = get(self, NM(832), SITE(79769)); add(t118688, Value(({ Value t118687 = dt_54096; (num(t118687) / num(get(self, NM(151), SITE(79770)))); }))); }))); set(self, NM(832), Value(t118689), SITE(79771)); t118689; });
}
(void)({ const double t118691 = Jmax(0.0, ({ Value t118690 = get(self, NM(928), SITE(79772)); (num(t118690) - num(dt_54096)); })); set(self, NM(928), Value(t118691), SITE(79773)); t118691; });
if ((({ Value t118692 = get(self, NM(2711), SITE(79774)); equal(t118692, Value(G.RANDOM_1285)); }) && ({ Value t118693 = get(self, NM(105), SITE(79775)); less(t118693, get(self, NM(474), SITE(79776)), 1); }))) {
{
(void)({ const Value t118696 = ({ Value t118695 = get(self, NM(105), SITE(79777)); add(t118695, Value((60.0 * (5.0 + (10.0 * num(({ const Value t118694 = self; invoke(t118694, NM(1250), SITE(79778), nullptr, uint32_t(0)); }))))))); }); set(self, NM(474), t118696, SITE(79779)); t118696; });
(void)({ const Value t118697 = self; ({ const Value t118698[] = {({ const Value t118699 = self; invoke(t118699, NM(279), SITE(79780), nullptr, uint32_t(0)); }), Value((60.0 + (60.0 * num(({ const Value t118700 = self; invoke(t118700, NM(1250), SITE(79781), nullptr, uint32_t(0)); })))))}; invoke(t118697, NM(341), SITE(79782), t118698, uint32_t(2)); }); });
}
}
Value q2_54101 = get(self, NM(105), SITE(79783)); Value S37_54102 = get(self, NM(86), SITE(79784));
(void)({ const double t118706 = ({ double t118705 = ({ double t118703 = (0.5 * num(({ const Value t118701[] = {S37_54102, Value(97.0), Value((num(q2_54101) / 7.3))}; call(G.noise_30, undefined, t118701, uint32_t(3)); }))); (t118703 + (0.32 * num(({ const Value t118702[] = {S37_54102, Value(98.0), Value((num(q2_54101) / 2.7))}; call(G.noise_30, undefined, t118702, uint32_t(3)); })))); }); (t118705 + (0.18 * num(({ const Value t118704[] = {S37_54102, Value(99.0), Value((num(q2_54101) / 0.85))}; call(G.noise_30, undefined, t118704, uint32_t(3)); })))); }); set(self, NM(201), Value(t118706), SITE(79785)); t118706; });
Value o_54103 = ({ const Value t118707 = get(self, NM(101), SITE(79786)); ({ const Value t118708[] = {s2_54097, t_54099}; invoke(t118707, NM(6), SITE(79787), t118708, uint32_t(2)); }); });
Value R3_54104 = ({ const Value t118712 = ({ Value t118710; t118710 = ({ const Value t118711 = get(get(self, NM(63), SITE(79788)), NM(371), SITE(79789)); if (t118711.none()) goto L118709; element(t118711, get(o_54103, NM(355), SITE(79790))); }); L118709: t118710; }); truthy(t118712) ? t118712 : Value(object()); });
(void)({ const double t118713 = (truthy(get(R3_54104, NM(458), SITE(79791))) ? 1.0 : 0.0); set(self, NM(458), Value(t118713), SITE(79792)); t118713; });
(void)({ const Value t118715 = (equal(get(self, NM(919), SITE(79796)), TX(3007)) ? get(o_54103, NM(84), SITE(79793)) : ({ const Value t118714 = get(self, NM(2419), SITE(79794)); !t118714.none() ? t118714 : get(o_54103, NM(84), SITE(79795)); })); set(self, NM(2419), t118715, SITE(79797)); t118715; });
(void)({ const Value t118717 = ({ const Value t118716 = get(o_54103, NM(1610), SITE(79798)); !t118716.none() ? t118716 : get(o_54103, NM(84), SITE(79799)); }); set(self, NM(488), t118717, SITE(79800)); t118717; });
(void)({ const Value t118718 = self; ({ const Value t118719[] = {dt_54096, o_54103}; invoke(t118718, NM(2728), SITE(79801), t118719, uint32_t(2)); }); });
if (truthy(get(self, NM(1254), SITE(79802)))) {
{
(void)({ const bool t118720 = false; set(self, NM(1254), Value(t118720), SITE(79803)); t118720; });
for (Keys t118721(get(self, NM(342), SITE(79804))); t118721.next();) { Value k_54110 = t118721.now();
(void)({ const double t118722 = 0.0; put(get(self, NM(342), SITE(79805)), k_54110, Value(t118722)); t118722; });
}
{ double i_54111 = 0.0;
for (; (i_54111 < 160.0); (i_54111 = (i_54111 + 1.0))) {
(void)({ const Value t118724 = self; ({ const Value t118725[] = {Value(3.0), o_54103, Value(12.0)}; invoke(t118724, NM(2729), SITE(79806), t118725, uint32_t(3)); }); });
} }
(void)(o_54103 = ({ const Value t118726 = get(self, NM(101), SITE(79807)); ({ const Value t118727[] = {s2_54097, t_54099}; invoke(t118726, NM(6), SITE(79808), t118727, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t118728 = self; ({ const Value t118729[] = {Value(({ Value t118730 = dt_54096; (num(t118730) * (less(get(self, NM(928), SITE(79809)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_54103, rate_54100}; invoke(t118728, NM(2729), SITE(79810), t118729, uint32_t(3)); }); });
}
(void)({ const Value t118731 = o_54103; set(self, NM(1252), t118731, SITE(79811)); t118731; });
double a2_54105 = ({ Value t118732 = get(o_54103, NM(83), SITE(79812)); (num(t118732) * (1.0 - num(get(o_54103, NM(868), SITE(79813))))); }); double b_54106 = ({ Value t118733 = get(o_54103, NM(83), SITE(79814)); (num(t118733) * num(get(o_54103, NM(868), SITE(79815)))); });
(void)({ const Value t118734 = get(o_54103, NM(169), SITE(79816)); set(self, NM(855), t118734, SITE(79817)); t118734; });
(void)({ const Value t118742 = ({ const Value t118735[] = {Value((1.0 - ({ double t118741 = ({ double t118740 = ({ double t118738 = ({ double t118736 = (((1.0 - (0.17 * Jpow(a2_54105, 1.2))) * (1.0 - (0.3 * b_54106))) * (1.0 - (0.26 * num(get(o_54103, NM(2727), SITE(79818)))))); (t118736 * (1.0 - (0.2 * num(get(o_54103, NM(2707), SITE(79819)))))); }); (t118738 * (1.0 - (0.3 * num(({ const Value t118737[] = {get(o_54103, NM(1162), SITE(79820)), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t118737, uint32_t(3)); }))))); }); (t118740 * (1.0 - (0.45 * (1.0 - num(({ const Value t118739[] = {get(o_54103, NM(169), SITE(79821)), Value(60.0), Value(420.0)}; call(G.ease_28, undefined, t118739, uint32_t(3)); })))))); }); (t118741 * (1.0 - (0.1 * num(get(o_54103, NM(1236), SITE(79822)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t118735, uint32_t(3)); }); set(self, NM(460), t118742, SITE(79823)); t118742; });
(void)({ const Value t118743 = self; const Value t118745 = get(t118743, NM(2604), SITE(79824)); const Value t118746 = add(t118745, Value(({ double t118749 = ({ Value t118748 = ({ const Value t118747[] = {Value((num(get(o_54103, NM(91), SITE(79825))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t118747, uint32_t(3)); }); (num(t118748) - num(get(self, NM(2604), SITE(79826)))); }); (t118749 * (1.0 - std::exp(((-num(dt_54096)) * 2.2)))); }))); set(t118743, NM(2604), t118746, SITE(79827)); t118746; });
(void)({ const Value t118752 = ({ const Value t118750 = self; ({ const Value t118751[] = {s2_54097, v_54098}; invoke(t118750, NM(1271), SITE(79828), t118751, uint32_t(2)); }); }); set(self, NM(2730), t118752, SITE(79829)); t118752; });
return o_54103;
}
// high4 47778
double f8747(Value z_55200, Value box10_55184, double E2_55190, Value f3_55185) { 
return ((({ Value t121534 = get(box10_55184, NM(167), SITE(82190)); (num(t121534) * num(add(z_55200, Value(E2_55190)))); }) / num(f3_55185)) + 4.0);
}
// engineSize 48309
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value place8_55665 = c[0]; 
Value i_55666 = ({ const Value t122273[] = {place8_55665}; call(G.engineOf_161, undefined, t122273, uint32_t(1)); }); const Value t122275 = listOf(({ const Value t122274 = element(G.ENGINES_1351, i_55666); truthy(t122274) ? t122274 : listed({Value(4.0), TX(1603)}); })); Value n3_55667 = element(t122275, 0.0); Value k_55668 = element(t122275, 1.0); Value across2_55669 = element(t122275, 2.0); Value bank6_55670 = ((equal(k_55668, TX(1604)) || equal(k_55668, TX(1605))) ? Value((num(n3_55667) / 2.0)) : n3_55667);
return (truthy(({ const Value t122276 = across2_55669; !truthy(t122276) ? t122276 : Value(equal(k_55668, TX(1603))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_55668, TX(1623)) ? listed({Value((0.26 + (0.13 * num(n3_55667)))), Value(0.46)}) : (equal(k_55668, TX(1605)) ? listed({Value((0.3 + (0.12 * num(bank6_55670)))), Value(0.4)}) : (equal(k_55668, TX(38)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_55668, TX(1604)) ? listed({Value((truthy(across2_55669) ? 0.5 : (0.26 + (0.115 * num(bank6_55670))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank6_55670)))), Value(0.6)}))))));
}
// function 48626
Value w8825(const Call& c) { (void)c;   const Value s2_55754 = c.fn->held_()[0];  Value p2_55758 = c[0]; 
Value q2_55759 = ({ const Value t122631 = get(s2_55754, NM(2768), SITE(82885)); !t122631.none() ? t122631 : Value(0.7); }); Value u_55760 = get(s2_55754, NM(104), SITE(82886));
(void)({ const Value t122632 = p2_55758; ({ const Value t122633[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(6566), Value(0.0)}; invoke(t122632, NM(108), SITE(82887), t122633, uint32_t(6)); }); });
(void)({ const Value t122634 = p2_55758; ({ const Value t122635[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(6567), Value(0.0)}; invoke(t122634, NM(108), SITE(82888), t122635, uint32_t(6)); }); });
(void)({ const Value t122636 = p2_55758; ({ const Value t122637[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(6568), Value(0.0)}; invoke(t122636, NM(108), SITE(82889), t122637, uint32_t(6)); }); });
{ double n3_55765 = 0.0;
for (; (n3_55765 < 9.0); (n3_55765 = (n3_55765 + 1.0))) {
{
double X_55766 = ((0.05 + Jmod((Jmod(({ double t122639 = (n3_55765 * 0.06); (t122639 - (num(u_55760) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t122640 = p2_55758; ({ const Value t122641[] = {Value(X_55766), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_55765) & i32(1.0))) ? TX(1613) : TX(1610)), Value(0.0)}; invoke(t122640, NM(108), SITE(82890), t122641, uint32_t(6)); }); });
}
} }
(void)({ const Value t122642 = p2_55758; ({ const Value t122643[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(6569), Value(0.006)}; invoke(t122642, NM(168), SITE(82891), t122643, uint32_t(3)); }); });
double a2_55761 = (0.16 + (0.03 * std::sin((num(u_55760) * 0.7)))); double b_55762 = (0.15 + (0.04 * std::sin(((num(u_55760) * 0.53) + 1.0))));
(void)({ const Value t122644 = p2_55758; ({ const Value t122645[] = {({ const Value t122646 = get(s2_55754, NM(76), SITE(82892)); !t122646.none() ? t122646 : Value(36.0); }), Value(b_55762), Value(0.2), Value(0.055), made(SHAPE(1477), {({ const Value t122647 = get(s2_55754, NM(2769), SITE(82893)); !t122647.none() ? t122647 : Value(0.0); }), Value(1.0), Value(((-num(u_55760)) * 30.0))})}; invoke(t122644, NM(910), SITE(82894), t122645, uint32_t(5)); }); });
(void)({ const Value t122648 = p2_55758; ({ const Value t122649[] = {({ const Value t122650 = get(s2_55754, NM(75), SITE(82895)); !t122650.none() ? t122650 : Value(0.0); }), Value(a2_55761), Value(0.125), Value(0.068), made(SHAPE(1477), {({ const Value t122651 = get(s2_55754, NM(2694), SITE(82896)); !t122651.none() ? t122651 : Value(0.0); }), Value(1.0), Value(((-num(u_55760)) * 30.0))})}; invoke(t122648, NM(910), SITE(82897), t122649, uint32_t(5)); }); });
if (truthy(get(s2_55754, NM(74), SITE(82898)))) {
{
(void)({ const Value t122652 = p2_55758; ({ const Value t122653[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(6570), Value(0.0)}; invoke(t122652, NM(108), SITE(82899), t122653, uint32_t(6)); }); });
(void)({ const Value t122654 = p2_55758; ({ const Value t122655[] = {get(s2_55754, NM(74), SITE(82900)), Value(0.16), Value(0.355), Value(0.036), TX(1451)}; invoke(t122654, NM(104), SITE(82901), t122655, uint32_t(5)); }); });
}
}
double bad_55763 = (1.0 - num(q2_55759));
{ double n3_55767 = 0.0;
for (; (n3_55767 < (70.0 * bad_55763)); (n3_55767 = (n3_55767 + 1.0))) {
{
double r_55768 = Jmod(std::fabs((std::sin(({ double t122657 = (n3_55767 * 91.7); (t122657 + (std::floor((num(u_55760) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_55769 = Jmod(std::fabs((std::sin(({ double t122658 = (n3_55767 * 47.3); (t122658 + (std::floor((num(u_55760) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t122659 = p2_55758; ({ const Value t122660[] = {Value((0.05 + (r_55768 * 0.39))), Value((0.095 + (z_55769 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_55767) & i32(1.0))) ? TX(6571) : TX(6572)), Value(0.0)}; invoke(t122659, NM(108), SITE(82902), t122660, uint32_t(6)); }); });
}
} }
double y_55764 = (0.095 + (0.31 - Jmod((num(u_55760) * (0.05 + (0.2 * bad_55763))), 0.31)));
(void)({ const Value t122661 = p2_55758; ({ const Value t122662[] = {Value(0.05), Value(y_55764), Value(0.39), Value((0.02 + (0.03 * bad_55763))), TX(5064), Value(0.0)}; invoke(t122661, NM(108), SITE(82903), t122662, uint32_t(6)); }); });
if (less(get(p2_55758, NM(117), SITE(82904)), Value(55.0), 1)) {
{ double n3_55770 = 0.0;
for (; (n3_55770 < 15.0); (n3_55770 = (n3_55770 + 1.0))) {
(void)({ const Value t122664 = p2_55758; ({ const Value t122665[] = {Value(0.05), Value((0.1 + (n3_55770 * 0.0205))), Value(0.39), Value(0.006), TX(480), Value(0.0)}; invoke(t122664, NM(108), SITE(82905), t122665, uint32_t(6)); }); });
} }
}
return undefined;
}
// radio 48654
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value p_55771 = c[0]; Value t122666 = c[1]; if (t122666.undef()) t122666 = Value(object()); Value s2_55772 = t122666; 
(void)({ const Value t122667 = p_55771; ({ const Value t122668[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1341, Value(0.014)}; invoke(t122667, NM(158), SITE(82906), t122668, uint32_t(7)); }); });
(void)({ const Value t122669 = p_55771; ({ const Value t122670[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(6573), Value(0.008)}; invoke(t122669, NM(168), SITE(82907), t122670, uint32_t(3)); }); });
(void)({ const Value t122671 = p_55771; ({ const Value t122672[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t122673 = get(s2_55772, NM(110), SITE(82908)); truthy(t122673) ? t122673 : TX(6574); }), Value(1.0), Value(0.015)}; invoke(t122671, NM(108), SITE(82909), t122672, uint32_t(7)); }); });
(void)({ const Value t122674 = p_55771; ({ const Value t122675[] = {Value(0.085), Value(0.085), Value(0.062), TX(4082)}; invoke(t122674, NM(94), SITE(82910), t122675, uint32_t(4)); }); });
(void)({ const Value t122676 = p_55771; ({ const Value t122677[] = {Value(0.085), Value(0.085), Value(0.03), TX(6575), Value(0.0)}; invoke(t122676, NM(94), SITE(82911), t122677, uint32_t(5)); }); });
(void)({ const Value t122678 = p_55771; ({ const Value t122679[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_55772, NM(81), SITE(82912)), Value(false)) ? TX(6576) : TX(6577))}; invoke(t122678, NM(108), SITE(82913), t122679, uint32_t(5)); }); });
(void)({ const Value t122680 = p_55771; ({ const Value t122681[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t122682 = get(s2_55772, NM(1956), SITE(82914)); !t122682.none() ? t122682 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t122683 = get(s2_55772, NM(1956), SITE(82915)); !t122683.none() ? t122683 : Value(0.4); }))))), Value(0.143)})}), G.RED4_1342, Value(0.006)}; invoke(t122680, NM(168), SITE(82916), t122681, uint32_t(3)); }); });
for (Walk t122684(listed({Value(0.185), Value(0.235)})); t122684.next();) { Value a2_55773 = t122684.now();
(void)({ const Value t122685 = p_55771; ({ const Value t122686[] = {a2_55773, Value(0.06), Value(0.016), TX(6573)}; invoke(t122685, NM(94), SITE(82917), t122686, uint32_t(4)); }); });
}
return undefined;
}
// function 49065
Value w8892(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_55944 = c.fn->held_()[0]; const Value j_55946 = c.fn->held_()[1]; const Value o_55947 = c.fn->held_()[2];  Value p2_55948 = c[0]; 
(void)({ const Value t123136 = p2_55948; ({ const Value t123137[] = {Value((num(get(G15_55944, NM(514), SITE(83161))) - 0.2)), add(Value((0.38 - num(get(G15_55944, NM(108), SITE(83162))))), j_55946), Value(function(w8893, "", 1, {o_55947}, 2))}; invoke(t123136, NM(410), SITE(83163), t123137, uint32_t(3)); }); });
(void)({ const Value t123138 = p2_55948; ({ const Value t123139[] = {listed({listed({add(get(G15_55944, NM(514), SITE(83164)), Value(0.02)), Value((1.18 - num(get(G15_55944, NM(108), SITE(83165)))))}), listed({Value((num(get(G15_55944, NM(514), SITE(83166))) - 0.5)), Value((1.52 - num(get(G15_55944, NM(108), SITE(83167)))))})}), G.INK4_1400, Value(0.05)}; invoke(t123138, NM(168), SITE(83168), t123139, uint32_t(3)); }); });
(void)({ const Value t123140 = p2_55948; ({ const Value t123141[] = {listed({listed({add(get(G15_55944, NM(514), SITE(83169)), Value(0.02)), Value((1.18 - num(get(G15_55944, NM(108), SITE(83170)))))}), listed({Value((num(get(G15_55944, NM(514), SITE(83171))) - 0.5)), Value((1.52 - num(get(G15_55944, NM(108), SITE(83172)))))})}), ({ const Value t123142 = get(o_55947, NM(1002), SITE(83173)); truthy(t123142) ? t123142 : TX(3984); }), Value(0.034)}; invoke(t123140, NM(168), SITE(83174), t123141, uint32_t(3)); }); });
return undefined;
}
// g 49865
Value f8946(Value z_56204, Value X_56205) { 
return (equal(Value(kindOf(z_56204)), TX(1736)) ? z_56204 : ({ const Value t123659[] = {X_56205}; call(z_56204, undefined, t123659, uint32_t(1)); }));
}
// spiky 51701
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value x_56688 = c[0]; Value y_56689 = c[1]; Value r_56690 = c[2]; Value s2_56691 = c[3]; Value t124601 = c[4]; if (t124601.undef()) t124601 = Value(9.0); Value n3_56692 = t124601; 
Value l_56693 = Value(array());
{ double i_56694 = 0.0;
for (; ({ double t124603 = i_56694; (t124603 < (num(n3_56692) * 2.0)); }); (i_56694 = (i_56694 + 1.0))) {
{
double a2_56695 = ((i_56694 / num(n3_56692)) * M_PI); double q2_56696 = (truthy(double(i32(i_56694) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t124604[] = {s2_56691, Value(i_56694)}; call(G.hash_29, undefined, t124604, uint32_t(2)); })))));
(void)({ const Value t124605 = l_56693; ({ const Value t124606[] = {listed({add(x_56688, Value(((std::cos(a2_56695) * num(r_56690)) * q2_56696))), add(y_56689, Value(((std::sin(a2_56695) * num(r_56690)) * q2_56696)))})}; invoke(t124605, NM(5), SITE(84146), t124606, uint32_t(1)); }); });
}
} }
return l_56693;
}
// function 51782
Value w9055(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56760 = c[0]; 
return ({ const Value t124699[] = {s2_56760, Value(0.5)}; call(G.branches_1567, undefined, t124699, uint32_t(2)); });
}
// room2 56863
Value w9149(const Call& c) { (void)c;     Value K_57428 = c[0]; Value X_57429 = c[1]; Value wide4_57430 = c[2]; 
return ({ const Value t126508 = get(K_57428, NM(183), SITE(85278)); ({ const Value t126509[] = {Value(function(w9150, "", 1, {X_57429, wide4_57430}, 2))}; invoke(t126508, NM(8), SITE(85279), t126509, uint32_t(1)); }); });
}
// snow 57207
Value w9191(const Call& c) { (void)c;     Value e_57620 = c[0]; 
return Value((less(get(e_57620, NM(307), SITE(85627)), Value(0.5), 1) && less(get(e_57620, NM(189), SITE(85628)), Value(0.6), 0)));
}
// function 57578
Value w9249(const Call& c) { (void)c;   const double y_57854 = num(c.fn->held_()[0]); const Value k_57855 = c.fn->held_()[1];  Value q2_57858 = c[0]; Value e_57859 = c[1]; 
return Value((less(Value(y_57854), element(q2_57858, 0.0), 3) && less(Value(y_57854), element(element(k_57855, add(e_57859, Value(1.0))), 0.0), 2)));
}
// table4 57847
Value w9271(const Call& c) { (void)c;     Value P14_57897 = c[0]; Value a2_57898 = c[1]; Value t127509 = c[2]; if (t127509.undef()) t127509 = Value(1.8); Value w_57899 = t127509; 
(void)({ const Value t127510 = P14_57897; ({ const Value t127511[] = {a2_57898, Value(0.7), w_57899, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t127510, NM(212), SITE(85930), t127511, uint32_t(5)); }); });
(void)({ const Value t127512 = P14_57897; ({ const Value t127513[] = {listed({listed({listed({add(a2_57898, Value(0.2)), Value(0.0)}), listed({add(a2_57898, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_57898, w_57899)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_57898, w_57899)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_57898) - 0.3)), Value(0.42)}), listed({add(a2_57898, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_57898, w_57899)) - 0.2)), Value(0.42)}), listed({add(add(a2_57898, w_57899), Value(0.3)), Value(0.42)})})}), get(P14_57897, NM(205), SITE(85931)), Value(Jmax(1.0, (0.06 * num(get(P14_57897, NM(200), SITE(85932))))))}; invoke(t127512, NM(213), SITE(85933), t127513, uint32_t(3)); }); });
return undefined;
}
// scooters 57912
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value K_57943 = c[0]; Value q2_57944 = c[1]; Value T4_57945 = c[2]; 
Value P14_57946 = f92(K_57943, T4_57945, undefined);
{ double e_57947 = 0.0;
for (; (e_57947 < 4.0); (e_57947 = (e_57947 + 1.0))) {
{
double a2_57948 = ((-4.0) + (e_57947 * 1.9)); Value c2_57949 = ({ Value t127597 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t127597, double(i32(num(({ double t127596 = e_57947; add(Value(t127596), get(q2_57944, NM(92), SITE(85972))); }))) & i32(3.0))); });
for (Walk t127598(listed({Value((-0.55)), Value(0.6)})); t127598.next();) { Value b_57950 = t127598.now();
(void)({ const Value t127599 = P14_57946; ({ const Value t127600[] = {add(Value(a2_57948), b_57950), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t127599, NM(215), SITE(85973), t127600, uint32_t(4)); }); });
}
(void)({ const Value t127601 = P14_57946; ({ const Value t127602[] = {listed({listed({Value((a2_57948 - 0.9)), Value(0.4)}), listed({Value((a2_57948 - 0.75)), Value(0.85)}), listed({Value((a2_57948 - 0.1)), Value(0.8)}), listed({Value((a2_57948 + 0.05)), Value(0.38)}), listed({Value((a2_57948 + 0.35)), Value(0.36)}), listed({Value((a2_57948 + 0.5)), Value(1.02)}), listed({Value((a2_57948 + 0.64)), Value(0.98)}), listed({Value((a2_57948 + 0.55)), Value(0.24)}), listed({Value((a2_57948 - 0.3)), Value(0.22)})}), c2_57949}; invoke(t127601, NM(211), SITE(85974), t127602, uint32_t(2)); }); });
(void)({ const Value t127603 = P14_57946; ({ const Value t127604[] = {listed({listed({Value((a2_57948 - 0.75)), Value(0.85)}), listed({Value((a2_57948 - 0.7)), Value(0.98)}), listed({Value((a2_57948 - 0.05)), Value(0.95)}), listed({Value((a2_57948 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t127603, NM(211), SITE(85975), t127604, uint32_t(2)); }); });
(void)({ const Value t127605 = P14_57946; ({ const Value t127606[] = {listed({listed({listed({Value((a2_57948 + 0.5)), Value(1.02)}), listed({Value((a2_57948 + 0.36)), Value(1.12)})})}), get(P14_57946, NM(205), SITE(85976)), Value(1.1)}; invoke(t127605, NM(213), SITE(85977), t127606, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t127607[] = {K_57943}; call(G.out4_1694, undefined, t127607, uint32_t(1)); }))) {
{
(void)({ const Value t127608[] = {K_57943, q2_57944, Value(4.0), made(SHAPE(181), {Value((-1.0)), TX(613)})}; call(G.one3_1697, undefined, t127608, uint32_t(4)); });
(void)({ const Value t127609[] = {K_57943, q2_57944, Value(4.9), made(SHAPE(1208), {Value((-1.0)), TX(949)}), Value(1.0)}; call(G.one3_1697, undefined, t127609, uint32_t(5)); });
}
}
return undefined;
}
// chestnuts 57951
Value w9283(const Call& c) { Globals& G = *now_; (void)c;     Value K_57970 = c[0]; Value q2_57971 = c[1]; Value T4_57972 = c[2]; 
Value P14_57973 = f92(K_57970, T4_57972, undefined); double glow3_57974 = (0.4 + (0.4 * num(get(get(K_57970, NM(154), SITE(85997)), NM(189), SITE(85998)))));
(void)({ const Value t127643 = P14_57973; ({ const Value t127644[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t127643, NM(223), SITE(85999), t127644, uint32_t(5)); }); });
(void)({ const Value t127645 = P14_57973; ({ const Value t127646[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t127645, NM(216), SITE(86000), t127646, uint32_t(5)); }); });
(void)({ const Value t127647 = P14_57973; ({ const Value t127648[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t127649 = K_57970; ({ const Value t127650[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_57974)}; invoke(t127649, NM(198), SITE(86001), t127650, uint32_t(2)); }); })}; invoke(t127647, NM(212), SITE(86002), t127648, uint32_t(5)); }); });
(void)({ const Value t127651 = P14_57973; ({ const Value t127652[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t127651, NM(228), SITE(86003), t127652, uint32_t(7)); }); });
(void)({ const Value t127653[] = {P14_57973, TX(6876), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1703, undefined, t127653, uint32_t(7)); });
if (less(get(get(K_57970, NM(102), SITE(86004)), NM(83), SITE(86005)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t127654[] = {K_57970, q2_57971, Value((-1.6)), made(SHAPE(1503), {Value(1.0), Value(3.0), TX(6877), TX(615)})}; call(G.one3_1697, undefined, t127654, uint32_t(4)); });
{ double e_57975 = 0.0;
for (; (e_57975 < 3.0); (e_57975 = (e_57975 + 1.0))) {
(void)({ const Value t127656[] = {K_57970, q2_57971, Value((3.4 + e_57975)), made(SHAPE(1502), {Value((-1.0)), Value(3.0), TX(6126), ((e_57975 == 1.0) ? TX(613) : ({ 0.0; undefined; }))}), Value((e_57975 + 1.0))}; call(G.one3_1697, undefined, t127656, uint32_t(5)); });
} }
return undefined;
}
// function 59330
Value w9401(const Call& c) { (void)c;   const Value K_58476 = c.fn->held_()[0]; const Value z_58478 = c.fn->held_()[1];  Value X_58484 = c[0]; 
return ({ const Value t128686 = get(K_58476, NM(63), SITE(86579)); ({ const Value t128687[] = {X_58484, z_58478}; invoke(t128686, NM(6), SITE(86580), t128687, uint32_t(2)); }); });
}
// tiedhorse 60072
Value w9472(const Call& c) { Globals& G = *now_; (void)c;     Value K_58953 = c[0]; Value q2_58954 = c[1]; Value T4_58955 = c[2]; 
Value P14_58956 = ({ const Value t130332[] = {K_58953, q2_58954, T4_58955}; call(G.straight_1767, undefined, t130332, uint32_t(3)); }); Value wood4_58957 = ({ const Value t130333 = T4_58955; ({ const Value t130334[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t130333, NM(143), SITE(87663), t130334, uint32_t(1)); }); });
(void)({ const Value t130335 = P14_58956; ({ const Value t130336[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_58957, Value(Jmax(1.6, (0.1 * num(get(T4_58955, NM(200), SITE(87664))))))}; invoke(t130335, NM(213), SITE(87665), t130336, uint32_t(3)); }); });
{ double j_58958 = 0.0;
for (; ({ double t130340 = j_58958; (t130340 < (1.0 + double(i32((num(({ const Value t130338 = T4_58955; ({ const Value t130339[] = {Value(1.0)}; invoke(t130338, NM(108), SITE(87666), t130339, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_58958 = (j_58958 + 1.0))) {
(void)({ const Value t130341 = K_58953; ({ const Value t130342[] = {TX(1926), Value(({ double t130343 = (num(get(q2_58954, NM(64), SITE(87667))) - 1.2); (t130343 + (j_58958 * 2.6)); })), add(get(q2_58954, NM(88), SITE(87668)), Value(0.4)), made(SHAPE(1525), {Value((truthy(j_58958) ? (-1.0) : 1.0)), Value(0.28), ({ Value t130346 = listed({TX(6958), TX(6959), TX(430)}); element(t130346, double(i32((num(({ const Value t130344 = T4_58955; ({ const Value t130345[] = {Value((2.0 + j_58958))}; invoke(t130344, NM(108), SITE(87669), t130345, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(6961), Value(({ double t130347 = (num(get(K_58953, NM(105), SITE(87670))) * 1.6); (t130347 + j_58958); }))})}; invoke(t130341, NM(926), SITE(87671), t130342, uint32_t(4)); }); });
} }
if (less(({ const Value t130348 = T4_58955; ({ const Value t130349[] = {Value(5.0)}; invoke(t130348, NM(108), SITE(87672), t130349, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t130350 = K_58953; ({ const Value t130351[] = {add(get(q2_58954, NM(64), SITE(87673)), Value(3.0)), get(q2_58954, NM(88), SITE(87674)), ({ Obj* t130352 = object(3); copyInto(t130352, ({ const Value t130353[] = {K_58953, Value(Jmod(num(get(q2_58954, NM(92), SITE(87675))), 61.0))}; call(G.cowboy_1769, undefined, t130353, uint32_t(2)); })); t130352->put(NM(95), TX(51)); t130352->put(NM(96), Value((-1.0))); Value{t130352}; })}; invoke(t130350, NM(107), SITE(87676), t130351, uint32_t(3)); }); });
}
return undefined;
}
// devil 60184
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value K_59037 = c[0]; Value q2_59038 = c[1]; Value T4_59039 = c[2]; 
const Value t130609 = K_59037; needObject(t130609); Value c2_59040 = get(t130609, NM(110), SITE(87845)); double u_59041 = Jmod(num(({ double t130612 = (num(get(K_59037, NM(105), SITE(87846))) * 0.035); add(Value(t130612), ({ const Value t130610 = T4_59039; ({ const Value t130611[] = {Value(1.0)}; invoke(t130610, NM(108), SITE(87847), t130611, uint32_t(1)); }); })); })), 1.0); Value X_59042 = add(get(q2_59038, NM(64), SITE(87848)), Value(((u_59041 - 0.5) * 260.0))); const Value t130615 = listOf(({ const Value t130613 = T4_59039; ({ const Value t130614[] = {X_59042}; invoke(t130613, NM(6), SITE(87849), t130614, uint32_t(1)); }); })); Value x_59043 = element(t130615, 0.0); Value y_59044 = element(t130615, 1.0); double life_59045 = ({ Value t130618 = ({ const Value t130616[] = {Value(u_59041), Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t130616, uint32_t(3)); }); (num(t130618) * (1.0 - num(({ const Value t130617[] = {Value(u_59041), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t130617, uint32_t(3)); })))); }); double H6_59046 = ({ double t130621 = (26.0 + (40.0 * num(({ const Value t130619 = T4_59039; ({ const Value t130620[] = {Value(2.0)}; invoke(t130619, NM(108), SITE(87850), t130620, uint32_t(1)); }); })))); (t130621 * num(get(T4_59039, NM(200), SITE(87851)))); }); Value dust2_59047 = ({ const Value t130622 = K_59037; ({ const Value t130623[] = {({ const Value t130624 = K_59037; ({ const Value t130625[] = {get(q2_59038, NM(88), SITE(87852)), ({ const Value t130626 = get(K_59037, NM(154), SITE(87853)); ({ const Value t130627[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t130626, NM(237), SITE(87854), t130627, uint32_t(1)); }); })}; invoke(t130624, NM(256), SITE(87855), t130625, uint32_t(2)); }); }), get(get(K_59037, NM(154), SITE(87856)), NM(246), SITE(87857)), Value(0.22)}; invoke(t130622, NM(199), SITE(87858), t130623, uint32_t(3)); }); }); double n3_59048 = 26.0;
{ double j_59049 = 0.0;
for (; (j_59049 < n3_59048); (j_59049 = (j_59049 + 1.0))) {
{
double v_59050 = (j_59049 / n3_59048); double w_59051 = ({ double t130630 = ((1.6 + ((9.0 * v_59050) * v_59050)) + (1.2 * std::sin(({ double t130629 = (j_59049 * 1.7); (t130629 + (num(get(K_59037, NM(105), SITE(87859))) * 3.0)); })))); (t130630 * num(get(T4_59039, NM(200), SITE(87860)))); }); double sway_59052 = ({ double t130632 = (({ double t130631 = (std::sin(((num(get(K_59037, NM(105), SITE(87861))) * 0.7) + (v_59050 * 3.2))) * 5.0); (t130631 * num(get(T4_59039, NM(200), SITE(87862)))); }) * v_59050); (t130632 + (((v_59050 * v_59050) * 9.0) * num(get(T4_59039, NM(200), SITE(87863))))); }); double a2_59053 = ({ double t130633 = (num(get(K_59037, NM(105), SITE(87864))) * 6.0); (t130633 - (j_59049 * 0.8)); });
(void)({ const Value t130636 = ({ const Value t130634 = K_59037; ({ const Value t130635[] = {dust2_59047, Value(((0.3 * life_59045) * (1.0 - (v_59050 * 0.72))))}; invoke(t130634, NM(198), SITE(87865), t130635, uint32_t(2)); }); }); set(c2_59040, NM(49), t130636, SITE(87866)); t130636; });
(void)({ const Value t130637 = c2_59040; invoke(t130637, NM(141), SITE(87867), nullptr, uint32_t(0)); });
(void)({ const Value t130638 = c2_59040; ({ const Value t130639[] = {add(add(x_59043, Value(sway_59052)), Value(((std::cos(a2_59053) * w_59051) * 0.28))), Value((num(y_59044) - (v_59050 * H6_59046))), Value(w_59051), Value(Jmax(1.4, ((H6_59046 / n3_59048) * 1.2))), Value((0.1 * std::sin(a2_59053))), Value(0.0), Value(G.TAU33_1722)}; invoke(t130638, NM(142), SITE(87868), t130639, uint32_t(7)); }); });
(void)({ const Value t130640 = c2_59040; invoke(t130640, NM(143), SITE(87869), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t130643 = ({ const Value t130641 = K_59037; ({ const Value t130642[] = {dust2_59047, Value((0.3 * life_59045))}; invoke(t130641, NM(198), SITE(87870), t130642, uint32_t(2)); }); }); set(c2_59040, NM(49), t130643, SITE(87871)); t130643; });
(void)({ const Value t130644 = c2_59040; invoke(t130644, NM(141), SITE(87872), nullptr, uint32_t(0)); });
(void)({ const Value t130645 = c2_59040; ({ const Value t130646[] = {x_59043, y_59044, Value((7.0 * num(get(T4_59039, NM(200), SITE(87873))))), Value((1.7 * num(get(T4_59039, NM(200), SITE(87874))))), Value(0.0), Value(0.0), Value(G.TAU33_1722)}; invoke(t130645, NM(142), SITE(87875), t130646, uint32_t(7)); }); });
(void)({ const Value t130647 = c2_59040; invoke(t130647, NM(143), SITE(87876), nullptr, uint32_t(0)); });
return undefined;
}
// dino 60199
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value K_59054 = c[0]; Value q2_59055 = c[1]; Value T4_59056 = c[2]; 
Value P14_59057 = ({ const Value t130648[] = {K_59054, q2_59055, T4_59056}; call(G.straight_1767, undefined, t130648, uint32_t(3)); }); Value g_59058 = ({ const Value t130649 = T4_59056; ({ const Value t130650[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t130649, NM(143), SITE(87877), t130650, uint32_t(1)); }); }); Value d_59059 = ({ const Value t130651 = T4_59056; ({ const Value t130652[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t130651, NM(143), SITE(87878), t130652, uint32_t(1)); }); });
(void)({ const Value t130653 = T4_59056; ({ const Value t130654[] = {get(T4_59056, NM(0), SITE(87879)), get(T4_59056, NM(33), SITE(87880)), Value(5.0)}; invoke(t130653, NM(289), SITE(87881), t130654, uint32_t(3)); }); });
(void)({ const Value t130655 = P14_59057; ({ const Value t130656[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_59059}; invoke(t130655, NM(211), SITE(87882), t130656, uint32_t(2)); }); });
(void)({ const Value t130657 = P14_59057; ({ const Value t130658[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_59059}; invoke(t130657, NM(211), SITE(87883), t130658, uint32_t(2)); }); });
(void)({ const Value t130659 = P14_59057; ({ const Value t130660[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_59058}; invoke(t130659, NM(211), SITE(87884), t130660, uint32_t(2)); }); });
(void)({ const Value t130661 = P14_59057; ({ const Value t130662[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_59058}; invoke(t130661, NM(211), SITE(87885), t130662, uint32_t(2)); }); });
(void)({ const Value t130663 = P14_59057; ({ const Value t130664[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_59058}; invoke(t130663, NM(211), SITE(87886), t130664, uint32_t(2)); }); });
(void)({ const Value t130665 = P14_59057; ({ const Value t130666[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t130667 = K_59054; ({ const Value t130668[] = {G.BLACK8_1725, Value(0.9)}; invoke(t130667, NM(198), SITE(87887), t130668, uint32_t(2)); }); })}; invoke(t130665, NM(215), SITE(87888), t130666, uint32_t(4)); }); });
(void)({ const Value t130669 = P14_59057; ({ const Value t130670[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t130671 = K_59054; ({ const Value t130672[] = {G.BLACK8_1725, Value(0.4)}; invoke(t130671, NM(198), SITE(87889), t130672, uint32_t(2)); }); }), Value(0.9)}; invoke(t130669, NM(213), SITE(87890), t130670, uint32_t(3)); }); });
(void)({ const Value t130673 = P14_59057; ({ const Value t130674[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_59059}; invoke(t130673, NM(212), SITE(87891), t130674, uint32_t(5)); }); });
(void)({ const Value t130675 = P14_59057; ({ const Value t130676[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t130677 = T4_59056; ({ const Value t130678[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t130677, NM(143), SITE(87892), t130678, uint32_t(1)); }); })}; invoke(t130675, NM(212), SITE(87893), t130676, uint32_t(5)); }); });
(void)({ const Value t130679 = P14_59057; ({ const Value t130680[] = {TX(7020), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t130681 = K_59054; ({ const Value t130682[] = {G.BLACK8_1725, Value(0.8)}; invoke(t130681, NM(198), SITE(87894), t130682, uint32_t(2)); }); })}; invoke(t130679, NM(60), SITE(87895), t130680, uint32_t(5)); }); });
(void)({ const Value t130683 = K_59054; ({ const Value t130684[] = {add(get(q2_59055, NM(64), SITE(87896)), Value(7.6)), Value((num(get(q2_59055, NM(88), SITE(87897))) - 1.0)), ({ Obj* t130685 = object(3); copyInto(t130685, ({ const Value t130686 = K_59054; ({ const Value t130687[] = {get(q2_59055, NM(92), SITE(87898))}; invoke(t130686, NM(330), SITE(87899), t130687, uint32_t(1)); }); })); t130685->put(NM(95), TX(949)); t130685->put(NM(96), Value((-1.0))); Value{t130685}; })}; invoke(t130683, NM(107), SITE(87900), t130684, uint32_t(3)); }); });
return undefined;
}
// cutColor 60460
Value w9501(const Call& c) { (void)c;     Value col_59136 = c[0]; 
Value q2_59137 = ({ const Value t130862 = col_59136; ({ const Value t130863[] = {regex(TX(7026), "g")}; invoke(t130862, NM(1026), SITE(88013), t130863, uint32_t(1)); }); });
return ({ const Value t130866 = q2_59137; !truthy(t130866) ? t130866 : Value((({ double t130865 = ({ double t130864 = num(element(q2_59137, 0.0)); (t130864 + num(element(q2_59137, 1.0))); }); (t130865 + num(element(q2_59137, 2.0))); }) > 330.0)); });
}
// function 65372
Value w9964(const Call& c) { (void)c;     Value a2_61553 = c[0]; 
return listed({listed({a2_61553, Value(4.0)}), listed({a2_61553, Value(70.0)})});
}
// each 66947
Value w10112(const Call& c) { (void)c;   const Value K_62237 = c.fn->held_()[0];  Value j_62245 = c[0]; 
return made(SHAPE(1622), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_62237, NM(105), SITE(92162))) * 0.7)), j_62245))))))});
}
// g 67963
Value f10259(Value z_62987, Value PY_62983, Value y_62984) { 
return ({ const Value t140118[] = {y_62984, z_62987}; call(PY_62983, undefined, t140118, uint32_t(2)); });
}
// function 68780
Value w10320(const Call& c) { (void)c;   const Value K2_63308 = c.fn->held_()[0]; const Value n3_63304 = c.fn->held_()[1]; const Value X_63305 = c.fn->held_()[2]; const Value z_63306 = c.fn->held_()[3]; const Value o_63307 = c.fn->held_()[4];   
return ({ const Value t141062 = K2_63308; ({ const Value t141063[] = {n3_63304, X_63305, z_63306, o_63307}; invoke(t141062, NM(926), SITE(94255), t141063, uint32_t(4)); }); });
}
// firewood 69008
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63386 = c[0]; 
const Value t141279 = S37_63386; needObject(t141279); Value P14_63387 = get(t141279, NM(614), SITE(94362)); Value mat5_63388 = get(t141279, NM(206), SITE(94363)); Value r_63389 = get(t141279, NM(108), SITE(94364)); Value K_63390 = get(t141279, NM(968), SITE(94365));
{ double e_63391 = 0.0;
for (; (e_63391 < 4.0); (e_63391 = (e_63391 + 1.0))) {
{
double x_63392 = ((-2.0) + (e_63391 * 0.92)); double y_63393 = ((e_63391 == 3.0) ? 0.5 : 0.0); double w_63394 = 0.8;
(void)({ const Value t141281 = P14_63387; ({ const Value t141282[] = {listed({listed({Value((x_63392 - (w_63394 / 2.0))), Value(y_63393)}), listed({Value(((x_63392 - (w_63394 / 2.0)) - 0.04)), Value((y_63393 + 0.5))}), listed({Value(((x_63392 + (w_63394 / 2.0)) + 0.04)), Value((y_63393 + 0.52))}), listed({Value((x_63392 + (w_63394 / 2.0))), Value(y_63393)})}), ({ const Value t141283[] = {listed({Value((142.0 + (10.0 * num(({ const Value t141284[] = {Value(e_63391)}; call(r_63389, undefined, t141284, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_63388, undefined, t141283, uint32_t(1)); })}; invoke(t141281, NM(211), SITE(94366), t141282, uint32_t(2)); }); });
if (truthy(get(S37_63386, NM(356), SITE(94367)))) {
{
Value l_63395 = Value(array());
{ double k_63396 = 0.0;
for (; (k_63396 < 5.0); (k_63396 = (k_63396 + 1.0))) {
(void)({ const Value t141286 = l_63395; ({ const Value t141287[] = {listed({listed({Value((x_63392 - (w_63394 / 2.0))), Value(((y_63393 + 0.08) + (k_63396 * 0.09)))}), listed({Value((x_63392 + (w_63394 / 2.0))), Value(((y_63393 + 0.1) + (k_63396 * 0.085)))})})}; invoke(t141286, NM(5), SITE(94368), t141287, uint32_t(1)); }); });
} }
(void)({ const Value t141288 = P14_63387; ({ const Value t141289[] = {l_63395, ({ const Value t141290[] = {S37_63386, Value(0.28)}; call(G.K__2047, undefined, t141290, uint32_t(2)); }), Value(0.7)}; invoke(t141288, NM(213), SITE(94369), t141289, uint32_t(3)); }); });
(void)({ const Value t141291 = P14_63387; ({ const Value t141292[] = {listed({listed({listed({Value((x_63392 - 0.2)), Value(y_63393)}), listed({Value((x_63392 - 0.2)), Value((y_63393 + 0.5))})}), listed({listed({Value((x_63392 + 0.22)), Value(y_63393)}), listed({Value((x_63392 + 0.22)), Value((y_63393 + 0.5))})})}), ({ const Value t141293[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_63388, undefined, t141293, uint32_t(1)); }), Value(1.1)}; invoke(t141291, NM(213), SITE(94370), t141292, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t141294 = S37_63386; ({ const Value t141295[] = {Value(function(w10348, "", 0, {P14_63387, mat5_63388}, 2))}; invoke(t141294, NM(1015), SITE(94371), t141295, uint32_t(1)); }); });
(void)({ const Value t141296 = S37_63386; ({ const Value t141297[] = {Value(function(w10349, "", 0, {K_63390, S37_63386}, 2))}; invoke(t141296, NM(1015), SITE(94372), t141297, uint32_t(1)); }); });
return undefined;
}
// taro 69715
Value w10445(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142249[] = {Value(5.0), G.taro_2101}; call(G.set6_2086, undefined, t142249, uint32_t(2)); });
}
// kmstone 71247
Value w10518(const Call& c) { Globals& G = *now_; (void)c;     Value K_64455 = c[0]; Value q2_64456 = c[1]; Value T4_64457 = c[2]; 
const Value t144340 = T4_64457; needObject(t144340); Value m3_64458 = get(t144340, NM(200), SITE(96248)); Value P14_64459 = ({ const Value t144341[] = {K_64455, get(T4_64457, NM(0), SITE(96249)), get(T4_64457, NM(33), SITE(96250)), m3_64458, get(T4_64457, NM(205), SITE(96251))}; call(G.pen5_2078, undefined, t144341, uint32_t(5)); }); Value f3_64460 = get(T4_64457, NM(143), SITE(96252)); double km_64461 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_64456, NM(64), SITE(96253))) / 1000.0))), 98.0));
(void)({ const Value t144342 = T4_64457; ({ const Value t144343[] = {get(T4_64457, NM(0), SITE(96254)), get(T4_64457, NM(33), SITE(96255)), Value(0.4)}; invoke(t144342, NM(289), SITE(96256), t144343, uint32_t(3)); }); });
(void)({ const double t144344 = 1.0; set(get(K_64455, NM(110), SITE(96257)), NM(144), Value(t144344), SITE(96258)); t144344; });
(void)({ const Value t144345 = P14_64459; ({ const Value t144346[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t144347[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_64460, undefined, t144347, uint32_t(1)); })}; invoke(t144345, NM(461), SITE(96259), t144346, uint32_t(2)); }); });
(void)({ const Value t144348 = P14_64459; ({ const Value t144349[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t144350[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_64460, undefined, t144350, uint32_t(1)); })}; invoke(t144348, NM(461), SITE(96260), t144349, uint32_t(2)); }); });
(void)({ const Value t144351 = P14_64459; ({ const Value t144352[] = {Value(toStr(Value(km_64461))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t144353 = K_64455; ({ const Value t144354[] = {G.BLACK11_2070, Value(0.8)}; invoke(t144353, NM(198), SITE(96261), t144354, uint32_t(2)); }); })}; invoke(t144351, NM(60), SITE(96262), t144352, uint32_t(5)); }); });
if (less(({ const Value t144355 = T4_64457; ({ const Value t144356[] = {Value(1.0)}; invoke(t144355, NM(108), SITE(96263), t144356, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_64462 = 0.0;
for (; (e_64462 < 5.0); (e_64462 = (e_64462 + 1.0))) {
{
double a2_64463 = (0.34 + (e_64462 * 0.07)); double h4_64464 = (0.16 + (0.2 * num(({ const Value t144358[] = {get(q2_64456, NM(92), SITE(96264)), Value(e_64462)}; call(G.hash_29, undefined, t144358, uint32_t(2)); })))); double s2_64465 = ((e_64462 - 2.0) * 0.05);
(void)({ const Value t144359 = P14_64459; ({ const Value t144360[] = {listed({listed({Value((a2_64463 - 0.025)), Value(0.0)}), listed({Value((a2_64463 + s2_64465)), Value(h4_64464)}), listed({Value((a2_64463 + 0.025)), Value(0.0)})}), ({ const Value t144361[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_64460, undefined, t144361, uint32_t(1)); }), Value(false)}; invoke(t144359, NM(211), SITE(96265), t144360, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// P0 72041
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_64853 = c[0]; Value T4_64854 = c[1]; Value t145436 = c[2]; if (t145436.undef()) t145436 = Value(1.0); Value dir_64855 = t145436; Value t145437 = c[3]; if (t145437.undef()) t145437 = Value(1.0); Value up6_64856 = t145437; 
(void)({ const double t145438 = 0.9; set(get(K_64853, NM(110), SITE(97064)), NM(144), Value(t145438), SITE(97065)); t145438; });
return ({ const Value t145439[] = {K_64853, get(T4_64854, NM(90), SITE(97066)), add(get(T4_64854, NM(33), SITE(97067)), up6_64856), get(T4_64854, NM(200), SITE(97068)), get(T4_64854, NM(204), SITE(97069)), dir_64855}; call(G.pen5_2078, undefined, t145439, uint32_t(6)); });
}
// shade5 72045
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_64857 = c[0]; Value a2_64858 = c[1]; 
return ({ const Value t145440 = K_64857; ({ const Value t145441[] = {G.BLACK12_2146, a2_64858}; invoke(t145440, NM(198), SITE(97070), t145441, uint32_t(2)); }); });
}
// splitgate 72962
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value K_65146 = c[0]; Value i_65147 = c[1]; Value T4_65148 = c[2]; 
Value P14_65149 = ({ const Value t146253[] = {K_65146, T4_65148, Value(1.0), Value(1.0)}; call(G.P0_2148, undefined, t146253, uint32_t(4)); }); const Value t146254 = T4_65148; needObject(t146254); Value r_65150 = get(t146254, NM(108), SITE(97523)); Value st4_65151 = ({ const Value t146255 = T4_65148; ({ const Value t146256[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t146255, NM(206), SITE(97524), t146256, uint32_t(1)); }); }); Value rim4_65152 = ({ const Value t146257 = T4_65148; ({ const Value t146258[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t146257, NM(206), SITE(97525), t146258, uint32_t(1)); }); }); Value black_65153 = ({ const Value t146259 = T4_65148; ({ const Value t146260[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t146259, NM(206), SITE(97526), t146260, uint32_t(1)); }); }); double n3_65154 = (3.0 + (2.0 * double(i32((num(({ const Value t146261[] = {Value(1.0)}; call(r_65150, undefined, t146261, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t146262 = P14_65149; ({ const Value t146263[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_65151}; invoke(t146262, NM(212), SITE(97527), t146263, uint32_t(5)); }); });
(void)({ const Value t146264 = P14_65149; ({ const Value t146265[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_65152}; invoke(t146264, NM(212), SITE(97528), t146265, uint32_t(5)); }); });
{ double e_65155 = 0.0;
for (; (e_65155 < 8.0); (e_65155 = (e_65155 + 1.0))) {
(void)({ const Value t146267 = P14_65149; ({ const Value t146268[] = {Value(((-23.0) + (e_65155 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_65151}; invoke(t146267, NM(212), SITE(97529), t146268, uint32_t(5)); }); });
} }
for (Walk t146269(listed({listed({Value((-13.0)), Value(n3_65154), Value(0.9)}), listed({Value(13.4), Value((n3_65154 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t146269.next();) { const Value t146270 = listOf(t146269.now()); Value a2_65156 = element(t146270, 0.0); Value k_65157 = element(t146270, 1.0); Value h4_65158 = element(t146270, 2.0);
{
(void)({ const Value t146271 = P14_65149; ({ const Value t146272[] = {Value((num(a2_65156) - (1.8 * num(h4_65158)))), Value(2.3), Value((3.6 * num(h4_65158))), Value((2.4 * num(h4_65158))), ({ const Value t146273 = T4_65148; ({ const Value t146274[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t146273, NM(206), SITE(97530), t146274, uint32_t(1)); }); })}; invoke(t146271, NM(212), SITE(97531), t146272, uint32_t(5)); }); });
double y_65159 = (2.3 + (2.4 * num(h4_65158))); double w_65160 = (3.6 * num(h4_65158));
{ double e_65161 = 0.0;
for (; less(Value(e_65161), k_65157, 0); (e_65161 = (e_65161 + 1.0))) {
{
(void)({ const Value t146276 = P14_65149; ({ const Value t146277[] = {listed({listed({Value((num(a2_65156) - w_65160)), Value(y_65159)}), listed({Value((num(a2_65156) - (w_65160 * 0.7))), Value((y_65159 + 0.5)), Value((num(a2_65156) - (w_65160 * 0.4))), Value(({ double t146278 = y_65159; (t146278 + (1.15 * num(h4_65158))); }))}), listed({add(a2_65156, Value((w_65160 * 0.4))), Value(({ double t146279 = y_65159; (t146279 + (1.15 * num(h4_65158))); }))}), listed({add(a2_65156, Value((w_65160 * 0.7))), Value((y_65159 + 0.5)), add(a2_65156, Value(w_65160)), Value(y_65159)})}), black_65153}; invoke(t146276, NM(461), SITE(97532), t146277, uint32_t(2)); }); });
(void)(y_65159 = ({ double t146280 = y_65159; (t146280 + (1.7 * num(h4_65158))); }));
(void)(w_65160 = (w_65160 * 0.84));
(void)({ const Value t146281 = P14_65149; ({ const Value t146282[] = {Value((num(a2_65156) - (w_65160 * 0.3))), Value(({ double t146283 = y_65159; (t146283 - (0.6 * num(h4_65158))); })), Value((w_65160 * 0.6)), Value((0.65 * num(h4_65158))), ({ const Value t146284 = T4_65148; ({ const Value t146285[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t146284, NM(206), SITE(97533), t146285, uint32_t(1)); }); }), Value(false)}; invoke(t146281, NM(212), SITE(97534), t146282, uint32_t(6)); }); });
}
} }
(void)({ const Value t146286 = P14_65149; ({ const Value t146287[] = {listed({listed({listed({a2_65156, Value((y_65159 - 0.4))}), listed({a2_65156, Value((y_65159 + 0.8))})})}), ({ const Value t146288 = T4_65148; ({ const Value t146289[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t146288, NM(206), SITE(97535), t146289, uint32_t(1)); }); }), Value(1.4)}; invoke(t146286, NM(213), SITE(97536), t146287, uint32_t(3)); }); });
}
}
for (Walk t146290(listed({Value((-1.0)), Value(1.0)})); t146290.next();) { Value d_65162 = t146290.now();
{
Value g_65163 = ({ const Value t146291 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t146292[] = {Value(function(w10613, "", 1, {d_65162}, 2))}; invoke(t146291, NM(41), SITE(97537), t146292, uint32_t(1)); }); });
(void)({ const Value t146293 = P14_65149; ({ const Value t146294[] = {g_65163, st4_65151}; invoke(t146293, NM(211), SITE(97538), t146294, uint32_t(2)); }); });
(void)({ const Value t146295 = P14_65149; ({ const Value t146296[] = {listed({listed({listed({Value((num(d_65162) * 1.1)), Value(7.9)}), listed({Value((num(d_65162) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_65162) * 1.1)), Value(6.4)}), listed({Value((num(d_65162) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_65162) * 1.1)), Value(4.7)}), listed({Value((num(d_65162) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_65162) * 1.1)), Value(2.8)}), listed({Value((num(d_65162) * 4.7)), Value(2.8)})})}), rim4_65152, Value(Jmax(1.0, (0.16 * num(get(T4_65148, NM(200), SITE(97539))))))}; invoke(t146295, NM(213), SITE(97540), t146296, uint32_t(3)); }); });
(void)({ const Value t146297 = P14_65149; ({ const Value t146298[] = {listed({listed({listed({Value((num(d_65162) * 7.6)), Value(0.0)}), listed({Value((num(d_65162) * 7.6)), Value(5.0)})})}), ({ const Value t146299 = T4_65148; ({ const Value t146300[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t146299, NM(206), SITE(97541), t146300, uint32_t(1)); }); }), Value(1.1)}; invoke(t146297, NM(213), SITE(97542), t146298, uint32_t(3)); }); });
(void)({ const Value t146301 = P14_65149; ({ const Value t146302[] = {listed({listed({Value(((num(d_65162) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_65162) * 7.6)), Value(5.7)}), listed({Value(((num(d_65162) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t146303 = T4_65148; ({ const Value t146304[] = {(less(d_65162, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t146303, NM(206), SITE(97543), t146304, uint32_t(1)); }); })}; invoke(t146301, NM(211), SITE(97544), t146302, uint32_t(2)); }); });
}
}
(void)({ const Value t146305 = P14_65149; ({ const Value t146306[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t146307 = T4_65148; ({ const Value t146308[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t146307, NM(206), SITE(97545), t146308, uint32_t(1)); }); })}; invoke(t146305, NM(211), SITE(97546), t146306, uint32_t(2)); }); });
if (less(get(T4_65148, NM(200), SITE(97547)), Value(3.0), 1)) {
{
(void)({ const Value t146309 = K_65146; ({ const Value t146310[] = {Value((num(get(i_65147, NM(64), SITE(97548))) - 1.0)), Value((num(get(i_65147, NM(88), SITE(97549))) - 1.5)), ({ Obj* t146311 = object(4); copyInto(t146311, ({ const Value t146312 = K_65146; ({ const Value t146313[] = {get(i_65147, NM(86), SITE(97550))}; invoke(t146312, NM(330), SITE(97551), t146313, uint32_t(1)); }); })); t146311->put(NM(112), TX(7608)); t146311->put(NM(113), TX(7609)); t146311->put(NM(96), Value(1.0)); Value{t146311}; })}; invoke(t146309, NM(107), SITE(97552), t146310, uint32_t(3)); }); });
(void)({ const Value t146314 = K_65146; ({ const Value t146315[] = {add(get(i_65147, NM(64), SITE(97553)), Value(7.0)), Value((num(get(i_65147, NM(88), SITE(97554))) - 1.5)), ({ Obj* t146316 = object(3); copyInto(t146316, ({ const Value t146317 = K_65146; ({ const Value t146318[] = {add(get(i_65147, NM(86), SITE(97555)), Value(1.0))}; invoke(t146317, NM(330), SITE(97556), t146318, uint32_t(1)); }); })); t146316->put(NM(96), Value((-1.0))); t146316->put(NM(10), TX(614)); Value{t146316}; })}; invoke(t146314, NM(107), SITE(97557), t146315, uint32_t(3)); }); });
}
}
if (less(get(get(K_65146, NM(154), SITE(97558)), NM(189), SITE(97559)), Value(0.01), 1)) {
(void)({ const Value t146319[] = {K_65146, P14_65149, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM12_2145, Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t146319, uint32_t(6)); });
}
return undefined;
}
// species 75416
Value w10833(const Call& c) { (void)c;     Value r_66703 = c[0]; Value d_66704 = c[1]; 
return (less(r_66703, Value(0.3), 0) ? listed({TX(63), Value(5.0), Value(10.0)}) : (less(r_66703, Value(0.5), 0) ? listed({TX(2021), Value(3.0), Value(6.5)}) : (less(r_66703, Value(0.56), 0) ? listed({TX(7510), Value(6.0), Value(11.0)}) : (less(r_66703, Value((0.6 + (num(d_66704) * 0.02))), 0) ? listed({TX(7641), Value(6.0), Value(10.0)}) : (less(r_66703, Value(0.84), 0) ? listed({TX(1724), Value(0.5), Value(1.2)}) : listed({TX(7642), Value(1.6), Value(3.6)}))))));
}
// snowline 76411
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value d_66739 = c[0]; 
return Value(((less(d_66739, Value(150.0), 1) && less(d_66739, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t150519[] = {Value(std::fabs((num(d_66739) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_28, undefined, t150519, uint32_t(3)); })))) : 9000.0));
}
// table7 76552
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66763 = c[0]; Value x_66764 = c[1]; Value e_66765 = c[2]; 
const Value t150574 = S37_66763; needObject(t150574); Value P14_66766 = get(t150574, NM(614), SITE(100069)); Value mat5_66767 = get(t150574, NM(206), SITE(100070)); Value q2_66768 = ({ const Value t150575[] = {({ Value t150576 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t150576, Jmod(num(add(get(S37_66763, NM(92), SITE(100071)), e_66765)), 3.0)); })}; call(mat5_66767, undefined, t150575, uint32_t(1)); });
(void)({ const Value t150577 = P14_66766; ({ const Value t150578[] = {Value((num(x_66764) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_66768}; invoke(t150577, NM(212), SITE(100072), t150578, uint32_t(5)); }); });
(void)({ const Value t150579 = P14_66766; ({ const Value t150580[] = {listed({listed({listed({Value((num(x_66764) - 0.34)), Value(0.0)}), listed({Value((num(x_66764) - 0.34)), Value(0.42)})}), listed({listed({add(x_66764, Value(0.34)), Value(0.0)}), listed({add(x_66764, Value(0.34)), Value(0.42)})})}), q2_66768, Value(1.1)}; invoke(t150579, NM(213), SITE(100073), t150580, uint32_t(3)); }); });
if (truthy(get(S37_66763, NM(356), SITE(100074)))) {
{
(void)({ const Value t150581 = P14_66766; ({ const Value t150582[] = {Value((num(x_66764) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t150583[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_66767, undefined, t150583, uint32_t(1)); }), Value(false)}; invoke(t150581, NM(212), SITE(100075), t150582, uint32_t(6)); }); });
(void)({ const Value t150584 = P14_66766; ({ const Value t150585[] = {add(x_66764, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t150586[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_66767, undefined, t150586, uint32_t(1)); }), Value(false)}; invoke(t150584, NM(215), SITE(100076), t150585, uint32_t(5)); }); });
}
}
(void)({ const Value t150587[] = {S37_66763, Value((num(x_66764) - 0.72)), Value((num(e_66765) * 2.0)), made(SHAPE(181), {Value(1.0), TX(613)})}; call(G.sit_2253, undefined, t150587, uint32_t(4)); });
if (less(({ const Value t150588 = S37_66763; ({ const Value t150589[] = {add(Value(20.0), e_66765)}; invoke(t150588, NM(108), SITE(100077), t150589, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t150590[] = {S37_66763, add(x_66764, Value(0.72)), Value(((num(e_66765) * 2.0) + 1.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.sit_2253, undefined, t150590, uint32_t(4)); });
}
return undefined;
}
// function 76623
Value w10887(const Call& c) { (void)c;   const Value P14_66793 = c.fn->held_()[0]; const Value mat5_66794 = c.fn->held_()[1]; const Value S37_66792 = c.fn->held_()[2]; const Value K_66795 = c.fn->held_()[3];   
{ double e_66796 = 0.0;
for (; (e_66796 < 4.0); (e_66796 = (e_66796 + 1.0))) {
{
double x_66797 = ((-1.5) + e_66796);
(void)({ const Value t150685 = P14_66793; ({ const Value t150686[] = {listed({listed({Value((x_66797 - 0.38)), Value(0.0)}), listed({Value((x_66797 - 0.46)), Value(0.26)}), listed({Value((x_66797 + 0.46)), Value(0.26)}), listed({Value((x_66797 + 0.38)), Value(0.0)})}), ({ const Value t150687[] = {({ Value t150689 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t150689, Jmod(num(({ double t150688 = e_66796; add(Value(t150688), get(S37_66792, NM(92), SITE(100128))); })), 3.0)); })}; call(mat5_66794, undefined, t150687, uint32_t(1)); })}; invoke(t150685, NM(211), SITE(100129), t150686, uint32_t(2)); }); });
(void)({ const Value t150690 = P14_66793; ({ const Value t150691[] = {Value((x_66797 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t150692 = K_66795; ({ const Value t150693[] = {({ const Value t150694 = K_66795; ({ const Value t150695[] = {get(get(K_66795, NM(154), SITE(100130)), NM(246), SITE(100131)), ({ const Value t150696 = get(K_66795, NM(154), SITE(100132)); ({ const Value t150697[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t150696, NM(237), SITE(100133), t150697, uint32_t(1)); }); }), Value(0.5)}; invoke(t150694, NM(199), SITE(100134), t150695, uint32_t(3)); }); })}; invoke(t150692, NM(198), SITE(100135), t150693, uint32_t(1)); }); }), Value(false)}; invoke(t150690, NM(212), SITE(100136), t150691, uint32_t(6)); }); });
{ double k_66798 = 0.0;
for (; (k_66798 < 3.0); (k_66798 = (k_66798 + 1.0))) {
{
double a2_66799 = ({ double t150701 = ((x_66797 - 0.22) + (k_66798 * 0.2)); (t150701 + (0.03 * std::sin(({ double t150700 = ({ double t150699 = (num(get(K_66795, NM(105), SITE(100137))) * 2.0); (t150699 + k_66798); }); (t150700 + e_66796); })))); }); double y_66800 = 0.27;
(void)({ const Value t150702 = P14_66793; ({ const Value t150703[] = {listed({listed({Value((a2_66799 - 0.1)), Value(y_66800)}), listed({Value(a2_66799), Value((y_66800 + 0.07))}), listed({Value((a2_66799 + 0.1)), Value((y_66800 + 0.01))}), listed({Value((a2_66799 + 0.15)), Value((y_66800 + 0.07))}), listed({Value((a2_66799 + 0.15)), Value((y_66800 - 0.02))})}), ({ const Value t150704[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_66794, undefined, t150704, uint32_t(1)); }), Value(false)}; invoke(t150702, NM(211), SITE(100138), t150703, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// wood 77039
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value X_67034 = c[0]; Value z_67035 = c[1]; Value base9_67036 = c[2]; Value k_67037 = c[3]; Value sd_67038 = c[4]; 
Value n3_67039 = ({ const Value t151341[] = {sd_67038, k_67037, X_67034, Value(((num(z_67035) * 0.42) + 200.0)), Value(((num(z_67035) * 0.15) + 60.0)), Value(((num(z_67035) * 0.05) + 20.0))}; call(G.N3_2285, undefined, t151341, uint32_t(6)); }); double off3_67040 = Jmax(0.0, (num(z_67035) - 40.0)); Value r_67041 = ({ const Value t151342[] = {sd_67038, add(k_67037, Value(100.0)), X_67034, Value(((num(z_67035) * 0.3) + 260.0))}; call(G.ridge5_2286, undefined, t151342, uint32_t(4)); });
return add(base9_67036, Value((less(z_67035, Value(60.0), 0) ? 0.0 : ({ double t151346 = ((Jmin(off3_67040, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_67039)))); (t151346 + ({ double t151345 = ((Jmin(num(z_67035), 9000.0) * 0.034) * num(({ const Value t151343[] = {z_67035, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t151343, uint32_t(3)); }))); (t151345 * ({ double t151344 = (0.2 + ((0.9 * num(r_67041)) * num(r_67041))); (t151344 + (0.7 * num(n3_67039))); })); })); }))));
}
// seaoats 78056
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67261 = c[0]; 
Value m3_67262 = Value(array());
{ double i_67263 = 0.0;
for (; (i_67263 < 9.0); (i_67263 = (i_67263 + 1.0))) {
{
double a2_67264 = ({ double t151651 = ((-0.6) + ((1.2 * i_67263) / 8.0)); (t151651 + (0.1 * (num(({ const Value t151650[] = {s2_67261, Value(i_67263)}; call(G.hash_29, undefined, t151650, uint32_t(2)); })) - 0.5))); }); double L2_67265 = (0.5 + (0.2 * num(({ const Value t151652[] = {s2_67261, Value(i_67263), Value(2.0)}; call(G.hash_29, undefined, t151652, uint32_t(3)); })))); double x_67266 = (std::sin(a2_67264) * L2_67265); double y_67267 = (std::cos(a2_67264) * L2_67265);
(void)({ const Value t151653 = m3_67262; ({ const Value t151654[] = {listed({listed({Value(((a2_67264 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_67266 * 0.55) - 0.006)), Value((y_67267 * 0.7))}), listed({Value((x_67266 * 1.3)), Value((y_67267 * 0.86))}), listed({Value(((x_67266 * 0.55) + 0.01)), Value((y_67267 * 0.68))}), listed({Value(((a2_67264 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t151653, NM(5), SITE(100663), t151654, uint32_t(1)); }); });
if (truthy(Jmod(i_67263, 2.0))) {
{
double h4_67268 = (0.78 + (0.2 * num(({ const Value t151655[] = {s2_67261, Value(i_67263), Value(4.0)}; call(G.hash_29, undefined, t151655, uint32_t(3)); })))); double q2_67269 = (a2_67264 * 0.5);
(void)({ const Value t151656 = m3_67262; ({ const Value t151657[] = {({ const Value t151658[] = {Value((a2_67264 * 0.05)), Value(0.0), Value((q2_67269 * 0.9)), Value(h4_67268), Value(0.004)}; call(G.stick3_2089, undefined, t151658, uint32_t(5)); }), ({ const Value t151659[] = {Value(({ double t151660 = (num(s2_67261) * 3.0); (t151660 + i_67263); })), Value(((q2_67269 * 0.9) + 0.05)), Value((h4_67268 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2092, undefined, t151659, uint32_t(7)); })}; invoke(t151656, NM(5), SITE(100664), t151657, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t151661[] = {m3_67262}; call(G.many3_2088, undefined, t151661, uint32_t(1)); });
}
// function 79146
Value w11091(const Call& c) { (void)c;   const Value time_67792 = c.fn->held_()[0]; const double R3_67800 = num(c.fn->held_()[1]);  Value __67810 = c[0]; Value e_67811 = c[1]; 
double a2_67812 = ({ double t153540 = ((num(e_67811) / 8.0) * M_PI); (t153540 + (num(time_67792) * 0.06)); });
return listed({listed({Value((50.0 - (R3_67800 * std::cos(a2_67812)))), Value((27.0 - (R3_67800 * std::sin(a2_67812))))}), listed({Value((50.0 + (R3_67800 * std::cos(a2_67812)))), Value((27.0 + (R3_67800 * std::sin(a2_67812))))})});
}
// function 82892
Value w11415(const Call& c) { (void)c;     Value q2_69848 = c[0]; 
return Value((!equal(element(q2_69848, 0.0), TX(7917)) && !equal(element(q2_69848, 0.0), TX(1011))));
}
// species 83209
Value w11433(const Call& c) { (void)c;     Value r_69866 = c[0]; 
return (less(r_69866, Value(0.5), 0) ? listed({TX(2033), Value(10.0), Value(15.0)}) : (less(r_69866, Value(0.8), 0) ? listed({TX(2032), Value(7.0), Value(11.0)}) : listed({TX(2034), Value(7.0), Value(10.0)})));
}
// depthAt 84090
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value w_70038 = c[0]; Value s2_70039 = c[1]; 
Value t_70040 = get(({ const Value t159675[] = {w_70038, s2_70039}; call(G.chapter_2500, undefined, t159675, uint32_t(2)); }), NM(1271), SITE(105402));
return Value((truthy(t_70040) ? ({ Value t159678 = ({ const Value t159676[] = {Value((num(s2_70039) - num(get(t_70040, NM(64), SITE(105403))))), Value(45.0), Value(190.0)}; call(G.ease_28, undefined, t159676, uint32_t(3)); }); (num(t159678) * num(({ const Value t159677[] = {Value((num(get(t_70040, NM(65), SITE(105404))) - num(s2_70039))), Value(55.0), Value(190.0)}; call(G.ease_28, undefined, t159677, uint32_t(3)); }))); }) : 0.0));
}
// path 84163
Value w11514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_70086 = c[0]; 
const Value t159746 = self; needObject(t159746); Value c2_70087 = get(t159746, NM(110), SITE(105451));
(void)({ const Value t159747 = c2_70087; invoke(t159747, NM(141), SITE(105452), nullptr, uint32_t(0)); });
for (Walk t159748(l_70086); t159748.next();) { Value p_70088 = t159748.now();
if (less(lengthOf(p_70088, SITE(105453)), Value(2.0), 1)) { (void)({ const Value t159749 = c2_70087; ({ const Value t159750[] = {element(p_70088, 0.0), element(p_70088, 1.0), element(p_70088, 2.0), element(p_70088, 3.0)}; invoke(t159749, NM(329), SITE(105454), t159750, uint32_t(4)); }); });
 } else { (void)({ const Value t159751 = c2_70087; ({ const Value t159752[] = {element(p_70088, 0.0), element(p_70088, 1.0)}; invoke(t159751, NM(147), SITE(105455), t159752, uint32_t(2)); }); });
 }
}
return undefined;
}
// win2 84629
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70403 = c[0]; Value x_70404 = c[1]; Value y_70405 = c[2]; Value w_70406 = c[3]; Value h4_70407 = c[4]; Value t160327 = c[5]; if (t160327.undef()) t160327 = G.WARM17_2519; Value tint4_70408 = t160327; Value t160328 = c[6]; if (t160328.undef()) t160328 = Value(1.0); Value on13_70409 = t160328; Value t160329 = c[7]; if (t160329.undef()) t160329 = Value(1.0); Value bars5_70410 = t160329; 
(void)({ const Value t160330 = B12_70403; ({ const Value t160331[] = {Value((num(x_70404) - 0.08)), Value((num(y_70405) - 0.08)), add(w_70406, Value(0.16)), add(h4_70407, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t160330, NM(212), SITE(105715), t160331, uint32_t(6)); }); });
(void)({ const Value t160332 = B12_70403; ({ const Value t160333[] = {x_70404, y_70405, w_70406, h4_70407, (truthy(on13_70409) ? ({ const Value t160334 = B12_70403; ({ const Value t160335[] = {tint4_70408, Value(0.95), Value(0.34)}; invoke(t160334, NM(81), SITE(105716), t160335, uint32_t(3)); }); }) : ({ const Value t160336[] = {B12_70403, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2545, undefined, t160336, uint32_t(3)); })), Value(0.4)}; invoke(t160332, NM(212), SITE(105717), t160333, uint32_t(6)); }); });
if (truthy(bars5_70410)) {
{
(void)({ const Value t160337 = B12_70403; ({ const Value t160338[] = {listed({listed({add(x_70404, Value((num(w_70406) / 2.0))), y_70405}), listed({add(x_70404, Value((num(w_70406) / 2.0))), add(y_70405, h4_70407)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t160337, NM(204), SITE(105718), t160338, uint32_t(3)); }); });
(void)({ const Value t160339 = B12_70403; ({ const Value t160340[] = {listed({listed({x_70404, add(y_70405, Value((num(h4_70407) * 0.6)))}), listed({add(x_70404, w_70406), add(y_70405, Value((num(h4_70407) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t160339, NM(204), SITE(105719), t160340, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t160341 = get(B12_70403, NM(97), SITE(105720)); !truthy(t160341) ? t160341 : on13_70409; }))) {
(void)({ const Value t160342 = B12_70403; ({ const Value t160343[] = {add(x_70404, Value((num(w_70406) / 2.0))), add(y_70405, Value((num(h4_70407) / 2.0))), Value((num(w_70406) * 1.3)), tint4_70408, Value(0.18)}; invoke(t160342, NM(288), SITE(105721), t160343, uint32_t(5)); }); });
}
return undefined;
}
// kid2 85033
Value w11616(const Call& c) { (void)c;     Value E2_70661 = c[0]; Value k_70662 = c[1]; Value x_70663 = c[2]; Value o_70664 = c[3]; 
return ({ const Value t160932 = E2_70661; ({ const Value t160933[] = {k_70662, x_70663, ({ Obj* t160934 = object(5); t160934->put(NM(117), Value((0.6 + (0.12 * num(({ const Value t160935 = E2_70661; ({ const Value t160936[] = {add(k_70662, Value(30.0))}; invoke(t160935, NM(108), SITE(105965), t160936, uint32_t(1)); }); })))))); t160934->put(NM(127), Value(0.0)); t160934->put(NM(121), Value(0.0)); t160934->put(NM(129), Value(0.0)); copyInto(t160934, o_70664); Value{t160934}; })}; invoke(t160932, NM(889), SITE(105966), t160933, uint32_t(3)); }); });
}
// catch 85095
Value w11624(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70691 = c[0]; 
if ((!truthy(get(E2_70691, NM(231), SITE(106029))) || less(get(E2_70691, NM(903), SITE(106030)), Value(0.3), 0))) {
return undefined;
}
double T4_70692 = 2.6; Value b_70693 = ({ const Value t161030[] = {({ Value t161033 = get(E2_70691, NM(104), SITE(106031)); add(t161033, Value((num(({ const Value t161031 = E2_70691; ({ const Value t161032[] = {Value(5.0)}; invoke(t161031, NM(108), SITE(106032), t161032, uint32_t(1)); }); })) * 9.0))); }), Value(T4_70692)}; call(G.flight2_2561, undefined, t161030, uint32_t(2)); }); double left_70694 = double(i32(num(get(b_70693, NM(97), SITE(106033)))) & i32(1.0)); Value u_70695 = (truthy(left_70694) ? Value((1.0 - num(get(b_70693, NM(832), SITE(106034))))) : get(b_70693, NM(832), SITE(106035)));
(void)({ const Value t161034[] = {E2_70691, Value(1.0), Value((-2.6)), made(SHAPE(3), {(truthy(left_70694) ? TX(780) : TX(925)), Value(1.0)})}; call(G.kid2_2565, undefined, t161034, uint32_t(4)); });
(void)({ const Value t161035[] = {E2_70691, Value(2.0), Value(2.6), made(SHAPE(3), {(truthy(left_70694) ? TX(925) : TX(780)), Value((-1.0))})}; call(G.kid2_2565, undefined, t161035, uint32_t(4)); });
(void)({ const Value t161036[] = {E2_70691, ({ const Value t161037[] = {Value((-2.3)), Value(2.3), u_70695}; call(G.mix_26, undefined, t161037, uint32_t(3)); }), add(Value(1.2), get(b_70693, NM(167), SITE(106036))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball2_2564, undefined, t161036, uint32_t(5)); });
return undefined;
}
// brushes 87810
Value w11761(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71134 = c[0]; Value w_71135 = c[1]; Value h4_71136 = c[2]; Value sd_71137 = c[3]; 
(void)({ const Value t162005[] = {B12_71134, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2658, undefined, t162005, uint32_t(3)); });
for (Walk t162006(listed({Value((-3.6)), Value(3.6)})); t162006.next();) { Value x_71138 = t162006.now();
{
(void)({ const Value t162007 = B12_71134; ({ const Value t162008[] = {Value((num(x_71138) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t162007, NM(212), SITE(106672), t162008, uint32_t(6)); }); });
{ double y_71139 = 0.3;
for (; (y_71139 < 5.4); (void)(y_71139 = (y_71139 + 0.3))) {
(void)({ const Value t162010 = B12_71134; ({ const Value t162011[] = {Value((num(x_71138) - 0.8)), Value(y_71139), Value(1.6), Value(0.16), ({ Value t162012 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t162012, double(i32(std::floor((y_71139 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t162010, NM(212), SITE(106673), t162011, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t162013 = B12_71134; ({ const Value t162014[] = {TX(8041), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t162013, NM(60), SITE(106674), t162014, uint32_t(5)); }); });
(void)({ const Value t162015 = B12_71134; ({ const Value t162016[] = {(truthy(Jmod(num(sd_71137), 2.0)) ? TX(8042) : TX(8043)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t162015, NM(60), SITE(106675), t162016, uint32_t(5)); }); });
{ double e_71140 = 0.0;
for (; (e_71140 < 6.0); (e_71140 = (e_71140 + 1.0))) {
(void)({ const Value t162018 = B12_71134; ({ const Value t162019[] = {Value(((-1.7) + (e_71140 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t162018, NM(215), SITE(106676), t162019, uint32_t(5)); }); });
} }
(void)({ const Value t162020[] = {B12_71134, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2657, undefined, t162020, uint32_t(2)); });
return undefined;
}
// leaves 88798
Value w11820(const Call& c) { Globals& G = *now_; (void)c;     Value K_71448 = c[0]; Value P14_71449 = c[1]; Value x02_71450 = c[2]; Value x12_71451 = c[3]; Value y_71452 = c[4]; Value h4_71453 = c[5]; Value sd_71454 = c[6]; Value mat5_71455 = c[7]; Value t162849 = c[8]; if (t162849.undef()) t162849 = Value(0.0); Value n3_71456 = t162849; 
const Value t162850 = K_71448; needObject(t162850); Value c2_71457 = get(t162850, NM(110), SITE(107194));
(void)({ Value t162851 = n3_71456; if (!truthy(t162851)) { t162851 = Value(Jround((((num(x12_71451) - num(x02_71450)) / num(h4_71453)) * 1.7))); n3_71456 = t162851; } t162851; });
{ double e_71458 = 0.0;
for (; (e_71458 < 3.0); (e_71458 = (e_71458 + 1.0))) {
{
(void)({ const Value t162853 = c2_71457; invoke(t162853, NM(141), SITE(107195), nullptr, uint32_t(0)); });
{ double i_71459 = e_71458;
for (; ({ double t162855 = i_71459; less(Value(t162855), n3_71456, 0); }); (void)(i_71459 = (i_71459 + 3.0))) {
{
Value X_71460 = ({ const Value t162856[] = {x02_71450, x12_71451, Value(({ double t162859 = ({ double t162858 = i_71459; (t162858 + (0.5 * num(({ const Value t162857[] = {sd_71454, Value(i_71459)}; call(G.hash_29, undefined, t162857, uint32_t(2)); })))); }); (t162859 / num(n3_71456)); }))}; call(G.mix_26, undefined, t162856, uint32_t(3)); }); double r_71461 = (num(h4_71453) * (0.4 + (0.35 * num(({ const Value t162860[] = {sd_71454, Value(i_71459), Value(1.0)}; call(G.hash_29, undefined, t162860, uint32_t(3)); }))))); Value Y_71462 = ({ Value t162863 = add(y_71452, Value((r_71461 * 0.55))); add(t162863, Value(({ double t162862 = (num(h4_71453) * 0.5); (t162862 * num(({ const Value t162861[] = {sd_71454, Value(i_71459), Value(2.0)}; call(G.hash_29, undefined, t162861, uint32_t(3)); }))); }))); });
(void)({ const Value t162864 = c2_71457; ({ const Value t162865[] = {({ Value t162868 = ({ const Value t162866 = P14_71449; ({ const Value t162867[] = {X_71460}; invoke(t162866, NM(90), SITE(107196), t162867, uint32_t(1)); }); }); add(t162868, Value((r_71461 * num(get(P14_71449, NM(200), SITE(107197)))))); }), ({ const Value t162869 = P14_71449; ({ const Value t162870[] = {Y_71462}; invoke(t162869, NM(207), SITE(107198), t162870, uint32_t(1)); }); })}; invoke(t162864, NM(148), SITE(107199), t162865, uint32_t(2)); }); });
(void)({ const Value t162871 = c2_71457; ({ const Value t162872[] = {({ const Value t162873 = P14_71449; ({ const Value t162874[] = {X_71460}; invoke(t162873, NM(90), SITE(107200), t162874, uint32_t(1)); }); }), ({ const Value t162875 = P14_71449; ({ const Value t162876[] = {Y_71462}; invoke(t162875, NM(207), SITE(107201), t162876, uint32_t(1)); }); }), Value((r_71461 * num(get(P14_71449, NM(200), SITE(107202))))), Value(0.0), Value(G.TAU50_2691)}; invoke(t162871, NM(158), SITE(107203), t162872, uint32_t(5)); }); });
}
} }
(void)({ const Value t162879 = ({ const Value t162877[] = {({ Value t162878 = G.LEAF4_2699; element(t162878, e_71458); })}; call(mat5_71455, undefined, t162877, uint32_t(1)); }); set(c2_71457, NM(49), t162879, SITE(107204)); t162879; });
(void)({ const Value t162880 = c2_71457; invoke(t162880, NM(143), SITE(107205), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tone_ 89275
Value w11857(const Call& c) { (void)c;     Value K_71686 = c[0]; 
return Value(function(w11858, "", 1, {K_71686}, 2));
}
// wisteria 90513
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value d_72179 = c[0]; 
return ({ const Value t164732[] = {d_72179, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2793, undefined, t164732, uint32_t(5)); });
}
// function 90670
Value w11982(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72298 = c.fn->held_()[0]; const Value W8_72307 = c.fn->held_()[1]; const Value R3_72309 = c.fn->held_()[2]; const Value y_72300 = c.fn->held_()[3]; const Value h4_72301 = c.fn->held_()[4];  Value u_72329 = c[0]; 
return listed({listed({Value((num(x_72298) - num(({ const Value t165013[] = {W8_72307, R3_72309, u_72329}; call(G.mix_26, undefined, t165013, uint32_t(3)); })))), add(y_72300, Value(((num(h4_72301) * num(u_72329)) * 0.96)))}), listed({add(x_72298, ({ const Value t165014[] = {W8_72307, R3_72309, u_72329}; call(G.mix_26, undefined, t165014, uint32_t(3)); })), add(y_72300, Value(((num(h4_72301) * num(u_72329)) * 0.96)))})});
}
// tex 91391
Value w12042(const Call& c) { Globals& G = *now_; (void)c;     Value K_72671 = c[0]; Value kind3_72672 = c[1]; Value px3_72673 = c[2]; 
Value key7_72674 = ({ Value t165577 = add(kind3_72672, px3_72673); add(t165577, Value(equal(get(get(K_72671, NM(110), SITE(108667)), NM(286), SITE(108668)), Value(true)))); });
if (isIn(key7_72674, G.TEX_2864)) {
return element(G.TEX_2864, key7_72674);
}
Value o_72675 = ({ const Value t165578[] = {Value((16.0 * num(px3_72673))), Value((32.0 * num(px3_72673)))}; call(G.can3_2865, undefined, t165578, uint32_t(2)); }); Value g_72676 = ({ Value t165580; t165580 = ({ const Value t165581 = o_72675; if (t165581.none()) goto L165579; const Value t165582 = get(t165581, NM(605), SITE(108669)); if (t165582.none()) goto L165579; ({ const Value t165583[] = {TX(311)}; call(t165582, t165581, t165583, uint32_t(1)); }); }); L165579: t165580; });
if ((!truthy(g_72676) || !truthy(get(get(K_72671, NM(110), SITE(108670)), NM(2777), SITE(108671))))) {
return ({ const Value t165584 = null; put(G.TEX_2864, key7_72674, t165584); t165584; });
}

{ double e_72681 = 0.0;
for (; (e_72681 < 32.0); (e_72681 = (e_72681 + 1.0))) {
{ double k_72682 = 0.0;
for (; (k_72682 < 16.0); (k_72682 = (k_72682 + 1.0))) {
{
Value v_72683 = ({ double t165587 = e_72681; f12043(t165587, k_72682, 1.0); }); double x_72684 = (k_72682 * num(px3_72673)); double y_72685 = (e_72681 * num(px3_72673));
if (equal(kind3_72672, TX(2195))) {
{
(void)({ const Value t165588 = glue({TX(75), Value(double(i32((30.0 + (40.0 * num(v_72683)))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (40.0 * num(v_72683)))) | i32(0.0))), TX(25), Value(double(i32((56.0 + (40.0 * num(v_72683)))) | i32(0.0))), TX(2550)}); set(g_72676, NM(49), t165588, SITE(108672)); t165588; });
(void)({ const Value t165589 = g_72676; ({ const Value t165590[] = {Value((x_72684 + (num(px3_72673) * 0.2))), Value((y_72685 + (num(px3_72673) * 0.24))), Value((num(px3_72673) * 0.6)), Value((num(px3_72673) * 0.54))}; invoke(t165589, NM(243), SITE(108673), t165590, uint32_t(4)); }); });
}
} else {
if (equal(kind3_72672, TX(2196))) {
{
(void)({ const Value t165591 = glue({TX(75), Value(double(i32((34.0 + (34.0 * num(v_72683)))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (34.0 * num(v_72683)))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (34.0 * num(v_72683)))) | i32(0.0))), TX(8070)}); set(g_72676, NM(49), t165591, SITE(108674)); t165591; });
(void)({ const Value t165592 = g_72676; ({ const Value t165593[] = {Value(x_72684), Value((y_72685 + (num(px3_72673) * 0.3))), px3_72673, Value((num(px3_72673) * 0.5))}; invoke(t165592, NM(243), SITE(108675), t165593, uint32_t(4)); }); });
if (less(px3_72673, Value(7.0), 1)) {
{
(void)({ const Value t165594 = TX(8071); set(g_72676, NM(49), t165594, SITE(108676)); t165594; });
(void)({ const Value t165595 = g_72676; ({ const Value t165596[] = {Value(x_72684), Value((y_72685 + (num(px3_72673) * 0.3))), Value((num(px3_72673) * 0.06)), Value((num(px3_72673) * 0.5))}; invoke(t165595, NM(243), SITE(108677), t165596, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_72672, TX(2194))) {
{
(void)({ const Value t165597 = (less(v_72683, Value(0.5), 0) ? glue({TX(8072), Value((0.05 + (0.2 * num(v_72683)))), TX(76)}) : glue({TX(8073), Value((0.12 * (num(v_72683) - 0.5))), TX(76)})); set(g_72676, NM(49), t165597, SITE(108678)); t165597; });
(void)({ const Value t165598 = g_72676; ({ const Value t165599[] = {Value(x_72684), Value(y_72685), px3_72673, px3_72673}; invoke(t165598, NM(243), SITE(108679), t165599, uint32_t(4)); }); });
(void)({ const Value t165600 = TX(8074); set(g_72676, NM(49), t165600, SITE(108680)); t165600; });
(void)({ const Value t165601 = g_72676; ({ const Value t165602[] = {Value(x_72684), Value(y_72685), Value(Jmax(0.6, (num(px3_72673) * 0.07))), px3_72673}; invoke(t165601, NM(243), SITE(108681), t165602, uint32_t(4)); }); });
(void)({ const Value t165603 = g_72676; ({ const Value t165604[] = {Value(x_72684), Value((y_72685 + (num(px3_72673) * 0.82))), px3_72673, Value((num(px3_72673) * 0.18))}; invoke(t165603, NM(243), SITE(108682), t165604, uint32_t(4)); }); });
}
} else {
if (equal(kind3_72672, TX(2197))) {
{
(void)({ const Value t165605 = TX(8075); set(g_72676, NM(49), t165605, SITE(108683)); t165605; });
(void)({ const Value t165606 = g_72676; ({ const Value t165607[] = {Value((x_72684 + (num(px3_72673) * 0.05))), Value((y_72685 + (num(px3_72673) * 0.1))), Value((num(px3_72673) * 0.9)), Value((num(px3_72673) * 0.5))}; invoke(t165606, NM(243), SITE(108684), t165607, uint32_t(4)); }); });
(void)({ const Value t165608 = glue({TX(75), Value(double(i32((200.0 + (40.0 * num(v_72683)))) | i32(0.0))), TX(25), Value(double(i32((196.0 + (40.0 * num(v_72683)))) | i32(0.0))), TX(25), Value(double(i32((186.0 + (40.0 * num(v_72683)))) | i32(0.0))), TX(8076)}); set(g_72676, NM(49), t165608, SITE(108685)); t165608; });
(void)({ const Value t165609 = g_72676; ({ const Value t165610[] = {Value((x_72684 + (num(px3_72673) * 0.02))), Value((y_72685 + (num(px3_72673) * 0.56))), Value((num(px3_72673) * 0.96)), Value((num(px3_72673) * 0.3))}; invoke(t165609, NM(243), SITE(108686), t165610, uint32_t(4)); }); });
if (less(v_72683, Value(0.16), 0)) {
{
(void)({ const Value t165612 = ({ Value t165611 = listed({TX(8077), TX(8078), TX(8079)}); element(t165611, Jmod(k_72682, 3.0)); }); set(g_72676, NM(49), t165612, SITE(108687)); t165612; });
(void)({ const Value t165613 = g_72676; ({ const Value t165614[] = {Value((x_72684 + (num(px3_72673) * 0.2))), Value((y_72685 + (num(px3_72673) * 0.5))), Value((num(px3_72673) * 0.5)), Value((num(px3_72673) * 0.24))}; invoke(t165613, NM(243), SITE(108688), t165614, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t165618 = G.TEX_2864; ({ const Value t165617 = ({ const Value t165615 = get(K_72671, NM(110), SITE(108689)); ({ const Value t165616[] = {o_72675, TX(6746)}; invoke(t165615, NM(2777), SITE(108690), t165616, uint32_t(2)); }); }); put(t165618, key7_72674, t165617); t165617; }); });
}
// deckAt 92397
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value K_72820 = c[0]; Value X_72821 = c[1]; 
Value q2_72822 = ({ const Value t165767[] = {K_72820, X_72821}; call(G.lookAt2_2858, undefined, t165767, uint32_t(2)); });
return ({ const Value t165772 = ({ const bool t165769 = ((!!truthy(q2_72822) && equal(get(q2_72822, NM(70), SITE(108739)), TX(308))) && (std::fabs((num(X_72821) - num(get(q2_72822, NM(528), SITE(108740))))) > 130.0)); !t165769 ? Value(t165769) : ({ const Value t165768[] = {K_72820, X_72821}; call(G.stretch_2888, undefined, t165768, uint32_t(2)); }); }); !truthy(t165772) ? t165772 : ({ const Value t165770 = K_72820; ({ const Value t165771[] = {X_72821, Value(40.0)}; invoke(t165770, NM(277), SITE(108741), t165771, uint32_t(2)); }); }); });
}
// bath2 93205
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value K_73017 = c[0]; Value i_73018 = c[1]; Value T4_73019 = c[2]; 
return ({ Value t166135 = ({ const Value t166134[] = {K_73017, T4_73019}; call(G.at6_2906, undefined, t166134, uint32_t(2)); }); f3471(K_73017, t166135, 0.0, 12.0, get(i_73018, NM(86), SITE(108910))); });
}
// granny 94890
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value K_73926 = c[0]; Value q2_73927 = c[1]; Value T4_73928 = c[2]; 
(void)({ const Value t168735[] = {K_73926, get(q2_73927, NM(64), SITE(110281)), get(q2_73927, NM(88), SITE(110282)), get(q2_73927, NM(92), SITE(110283)), Value(30.0), Value(0.5), Value(object()), Value(function(w12236, "", 3, {K_73926, q2_73927, T4_73928}, 2))}; call(G.goes_2910, undefined, t168735, uint32_t(8)); });
return undefined;
}
// snowman 95650
Value w12319(const Call& c) { Globals& G = *now_; (void)c;     Value K_74503 = c[0]; Value q2_74504 = c[1]; Value T4_74505 = c[2]; 
Value P14_74506 = ({ const Value t170442[] = {K_74503, T4_74505}; call(G.at7_2945, undefined, t170442, uint32_t(2)); }); Value w_74507 = ({ const Value t170443 = K_74503; ({ const Value t170444[] = {({ const Value t170445 = K_74503; ({ const Value t170446[] = {({ const Value t170447 = get(K_74503, NM(154), SITE(111258)); ({ const Value t170448[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t170447, NM(237), SITE(111259), t170448, uint32_t(1)); }); }), get(get(K_74503, NM(154), SITE(111260)), NM(63), SITE(111261)), Value(0.1)}; invoke(t170445, NM(199), SITE(111262), t170446, uint32_t(3)); }); })}; invoke(t170443, NM(198), SITE(111263), t170444, uint32_t(1)); }); }); Value f3_74508 = ({ const Value t170449[] = {K_74503}; call(G.near6_2075, undefined, t170449, uint32_t(1)); });
if (less(get(K_74503, NM(307), SITE(111264)), Value(0.3), 0)) {
return ({ const Value t170450 = P14_74506; ({ const Value t170451[] = {Value(0.0), Value(0.12), Value(0.14), w_74507, Value(false)}; invoke(t170450, NM(215), SITE(111265), t170451, uint32_t(5)); }); });
}
(void)({ const Value t170452 = T4_74505; ({ const Value t170453[] = {get(T4_74505, NM(0), SITE(111266)), get(T4_74505, NM(33), SITE(111267)), Value(0.6)}; invoke(t170452, NM(289), SITE(111268), t170453, uint32_t(3)); }); });
(void)({ const Value t170454 = P14_74506; ({ const Value t170455[] = {Value(0.0), Value(0.42), Value(0.46), w_74507}; invoke(t170454, NM(215), SITE(111269), t170455, uint32_t(4)); }); });
(void)({ const Value t170456 = P14_74506; ({ const Value t170457[] = {Value(0.0), Value(1.08), Value(0.34), w_74507}; invoke(t170456, NM(215), SITE(111270), t170457, uint32_t(4)); }); });
(void)({ const Value t170458 = P14_74506; ({ const Value t170459[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t170460[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_74508, undefined, t170460, uint32_t(1)); })}; invoke(t170458, NM(212), SITE(111271), t170459, uint32_t(5)); }); });
(void)({ const Value t170461 = P14_74506; ({ const Value t170462[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t170463[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_74508, undefined, t170463, uint32_t(1)); }), Value(false)}; invoke(t170461, NM(215), SITE(111272), t170462, uint32_t(5)); }); });
(void)({ const Value t170464 = P14_74506; ({ const Value t170465[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t170466[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_74508, undefined, t170466, uint32_t(1)); }), Value(false)}; invoke(t170464, NM(215), SITE(111273), t170465, uint32_t(5)); }); });
(void)({ const Value t170467 = P14_74506; ({ const Value t170468[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t170469[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_74508, undefined, t170469, uint32_t(1)); }), Value(1.2)}; invoke(t170467, NM(213), SITE(111274), t170468, uint32_t(3)); }); });
if ((less(({ const Value t170470 = T4_74505; ({ const Value t170471[] = {Value(1.0)}; invoke(t170470, NM(108), SITE(111275), t170471, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_74503, NM(154), SITE(111276)), NM(231), SITE(111277)), Value(0.3), 1))) {
(void)({ const Value t170472 = K_74503; ({ const Value t170473[] = {add(get(q2_74504, NM(64), SITE(111278)), Value(1.3)), get(q2_74504, NM(88), SITE(111279)), ({ Obj* t170474 = object(5); copyInto(t170474, ({ const Value t170475 = K_74503; ({ const Value t170476[] = {get(q2_74504, NM(92), SITE(111280))}; invoke(t170475, NM(330), SITE(111281), t170476, uint32_t(1)); }); })); t170474->put(NM(117), Value(0.66)); t170474->put(NM(125), Value(3.0)); t170474->put(NM(126), TX(542)); t170474->put(NM(96), Value((-1.0))); Value{t170474}; })}; invoke(t170472, NM(107), SITE(111282), t170473, uint32_t(3)); }); });
}
return undefined;
}
// knolls2 96176
Value w12371(const Call& c) { Globals& G = *now_; (void)c;     Value X_74730 = c[0]; Value z_74731 = c[1]; Value base9_74732 = c[2]; Value k_74733 = c[3]; Value sd_74734 = c[4]; 
Value n3_74735 = ({ const Value t170919[] = {sd_74734, k_74733, X_74730, Value(((num(z_74731) * 0.42) + 190.0)), Value(((num(z_74731) * 0.15) + 60.0)), Value(((num(z_74731) * 0.05) + 20.0))}; call(G.N34_2993, undefined, t170919, uint32_t(6)); }); double off3_74736 = Jmax(0.0, (num(z_74731) - 40.0)); Value r_74737 = ({ const Value t170920[] = {sd_74734, add(k_74733, Value(100.0)), X_74730, Value(((num(z_74731) * 0.3) + 210.0))}; call(G.ridge6_2994, undefined, t170920, uint32_t(4)); });
return ({ Value t170923 = ({ Value t170922 = add(base9_74732, Value(((Jmin(off3_74736, 340.0) * 0.15) * ({ double t170921 = (0.35 + (0.95 * num(r_74737))); (t170921 + (0.3 * num(n3_74735))); })))); add(t170922, Value((less(z_74731, Value(500.0), 1) ? ((Jmin(num(z_74731), 5000.0) * 0.02) * num(r_74737)) : 0.0))); }); add(t170923, Value((less(z_74731, Value(5000.0), 1) ? (160.0 * num(r_74737)) : 0.0))); });
}
// species 96374
Value w12385(const Call& c) { (void)c;     Value r_74788 = c[0]; 
return (less(r_74788, Value(0.5), 0) ? listed({TX(2314), Value(12.0), Value(22.0)}) : (less(r_74788, Value(0.78), 0) ? listed({TX(8064), Value(7.0), Value(13.0)}) : (less(r_74788, Value(0.9), 0) ? listed({TX(8065), Value(8.0), Value(13.0)}) : listed({TX(2297), Value(5.0), Value(8.0)}))));
}
// function 97229
Value w12426(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at14_74893 = c.fn->held_()[0]; const Value c3_74931 = c.fn->held_()[1]; const Value k2_74937 = c.fn->held_()[2]; const Value k22_74938 = c.fn->held_()[3]; const Value ox2_74935 = c.fn->held_()[4]; const Value oy2_74936 = c.fn->held_()[5]; const Value see3_74939 = c.fn->held_()[6]; Box* leaf4_74904 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue2_74903 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_74902 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_74894 = c.fn->held_()[10]; const Value m4_74934 = c.fn->held_()[11]; Box* notes_74901 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_74942 = c[0]; 
(void)({ const Value t171303 = self; ({ const Value t171304[] = {Value(false)}; invoke(t171303, NM(262), SITE(111772), t171304, uint32_t(1)); }); });
Value x_74943 = ({ const Value t171305 = K_74942; ({ const Value t171306[] = {get(at14_74893, NM(64), SITE(111773)), get(at14_74893, NM(88), SITE(111774))}; invoke(t171305, NM(268), SITE(111775), t171306, uint32_t(2)); }); }); Value y_74944 = ({ const Value t171307 = K_74942; ({ const Value t171308[] = {get(at14_74893, NM(186), SITE(111776)), get(at14_74893, NM(88), SITE(111777))}; invoke(t171307, NM(269), SITE(111778), t171308, uint32_t(2)); }); });
(void)({ const Value t171309 = c3_74931; ({ const Value t171310[] = {k2_74937, Value(0.0), Value(0.0), k22_74938, Value(((num(ox2_74935) - num(x_74943)) * num(k2_74937))), Value(((num(oy2_74936) - num(y_74944)) * num(k22_74938)))}; invoke(t171309, NM(1020), SITE(111779), t171310, uint32_t(6)); }); });
(void)({ const Value t171311 = c3_74931; invoke(t171311, NM(141), SITE(111780), nullptr, uint32_t(0)); });
if (truthy(see3_74939)) {
{
(void)(leaf4_74904->v = ({ const Value t171312 = get(K_74942, NM(154), SITE(111781)); ({ const Value t171313[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t171312, NM(237), SITE(111782), t171313, uint32_t(1)); }); }));
(void)(hue2_74903->v = Value(function(w12427, "hue2", 1, {K_74942, at14_74893}, 2)));
(void)(tone3_74902->v = made(SHAPE(1838), {Value(less(get(get(K_74942, NM(154), SITE(111783)), NM(189), SITE(111784)), Value(0.3), 1)), ({ const Value t171314[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue2_74903->v, undefined, t171314, uint32_t(1)); }), ({ const Value t171315[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue2_74903->v, undefined, t171315, uint32_t(1)); }), ({ const Value t171316[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue2_74903->v, undefined, t171316, uint32_t(1)); }), ({ const Value t171317[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue2_74903->v, undefined, t171317, uint32_t(1)); }), ({ const Value t171319 = get(K_74942, NM(342), SITE(111785)); truthy(t171319) ? t171319 : ({ const Value t171318[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue2_74903->v, undefined, t171318, uint32_t(1)); }); }), (less(get(K_74942, NM(307), SITE(111791)), Value(0.4), 1) ? ({ const Value t171320 = K_74942; ({ const Value t171321[] = {get(get(K_74942, NM(154), SITE(111786)), NM(63), SITE(111787)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_74942, NM(154), SITE(111788)), NM(231), SITE(111789))))))}; invoke(t171320, NM(199), SITE(111790), t171321, uint32_t(3)); }); }) : null)}));
if (truthy(get(at14_74893, NM(1800), SITE(111792)))) {
(void)({ const Value t171322[] = {K_74942}; call(draw4_74894, undefined, t171322, uint32_t(1)); });
} else {
(void)(notes_74901->v = ({ Value t171323 = Value(function(w12428, "", 0, {draw4_74894, K_74942}, 2)); Value t171324 = Value(function(w12429, "", 1, {k2_74937, ox2_74935, m4_74934}, 2)); f3550(t171323, t171324, Value(function(w12430, "", 1, {oy2_74936, k22_74938, m4_74934}, 2)), c3_74931); }));
}
}
} else {
(void)({ const Value t171325[] = {K_74942}; call(draw4_74894, undefined, t171325, uint32_t(1)); });
}
return Value(1.0);
}
// mix33 98104
Value w12493(const Call& c) { (void)c;     Value a2_75235 = c[0]; Value b_75236 = c[1]; Value t_75237 = c[2]; 
return ({ const Value t171812 = a2_75235; ({ const Value t171813[] = {Value(function(w12494, "", 2, {b_75236, t_75237}, 2))}; invoke(t171812, NM(41), SITE(112168), t171813, uint32_t(1)); }); });
}
// constructor 98109
Value w12495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_75240 = c[0]; 
(void)({ const Value t171816 = ({ const Value t171815[] = {Value(9000.0)}; construct(Heap2_75240, t171815, uint32_t(1)); }); set(self, NM(154), t171816, SITE(112169)); t171816; });
return self;
}
// hill 100653
Value w12678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_76239 = c[0]; Value p_76240 = c[1]; Value z_76241 = c[2]; Value d_76242 = c[3]; Value h4_76243 = c[4]; 
Value t_76244 = get(M7_76239, NM(104), SITE(113483)); Value s2_76245 = get(p_76240, NM(64), SITE(113484));
if (!truthy(t_76244)) {
return Value(Jmax(num(h4_76243), num(add(get(p_76240, NM(186), SITE(113485)), Value(10.3)))));
}
double q2_76246 = Jmax(0.0, (({ double t173877 = (num(s2_76245) - num(get(t_76244, NM(64), SITE(113486)))); Jmin(t173877, (num(get(t_76244, NM(65), SITE(113487))) - num(s2_76245))); }) - 10.0)); Value n3_76247 = ({ const Value t173878[] = {get(get(self, NM(30), SITE(113488)), NM(86), SITE(113489)), Value(70.0), Value(({ double t173879 = (num(s2_76245) / 47.0); (t173879 + (num(d_76242) / 90.0)); }))}; call(G.noise_30, undefined, t173878, uint32_t(3)); }); double top2_76248 = Jmin(1.0, (({ Value t173880 = get(t_76244, NM(65), SITE(113490)); (num(t173880) - num(get(t_76244, NM(64), SITE(113491)))); }) / 900.0));
double up6_76249 = ({ double t173885 = ({ double t173883 = (10.3 + (((24.0 + (62.0 * top2_76248)) + (14.0 * num(n3_76247))) * (1.0 - std::exp(((-q2_76246) / 95.0))))); (t173883 + ({ double t173882 = Jmin(30.0, (num(d_76242) * 0.3)); (t173882 * num(({ const Value t173881[] = {Value(q2_76246), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t173881, uint32_t(3)); }))); })); }); (t173885 * (1.0 - num(({ const Value t173884[] = {d_76242, Value(40.0), Value(460.0)}; call(G.ease_28, undefined, t173884, uint32_t(3)); })))); });
if (less(d_76242, Value(14.0), 0)) {
(void)(up6_76249 = Jmax(up6_76249, 10.3));
}
for (Walk t173886(({ const Value t173888 = M7_76239; Value t173887 = get(t173888, NM(2948), SITE(113492)); if (!truthy(t173887)) { t173887 = get(t_76244, NM(1315), SITE(113494)); set(t173888, NM(2948), t173887, SITE(113493)); } t173887; })); t173886.next();) { Value H6_76250 = t173886.now();
{
double k_76251 = ({ Value t173891 = ({ const Value t173889[] = {Value((num(s2_76245) - num(get(H6_76250, NM(75), SITE(113495))))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t173889, uint32_t(3)); }); (num(t173891) * num(({ const Value t173890[] = {Value((num(get(H6_76250, NM(76), SITE(113496))) - num(s2_76245))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t173890, uint32_t(3)); }))); });
if ((k_76251 > 0.0)) {
(void)(up6_76249 = ({ double t173901 = up6_76249; Jmax(t173901, ({ double t173900 = ({ double t173898 = (k_76251 * ({ double t173892 = ((num(get(H6_76250, NM(407), SITE(113497))) * 1.17) + 22.0); (t173892 + (16.0 * num(n3_76247))); })); (t173898 * ({ double t173897 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t173893[] = {get(get(self, NM(30), SITE(113498)), NM(86), SITE(113499)), Value(77.0), Value(({ double t173894 = (num(d_76242) / 210.0); (t173894 + (num(s2_76245) / 330.0)); }))}; call(G.noise_30, undefined, t173893, uint32_t(3)); }))))); (t173897 + (0.1 * num(add(Value(1.0), ({ const Value t173895[] = {get(get(self, NM(30), SITE(113500)), NM(86), SITE(113501)), Value(78.0), Value(({ double t173896 = (num(d_76242) / 74.0); (t173896 - (num(s2_76245) / 90.0)); }))}; call(G.noise_30, undefined, t173895, uint32_t(3)); }))))); })); }); (t173900 * (1.0 - num(({ const Value t173899[] = {z_76241, add(get(H6_76250, NM(109), SITE(113502)), Value(60.0)), add(get(H6_76250, NM(109), SITE(113503)), Value(1200.0))}; call(G.ease_28, undefined, t173899, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t173906 = ({ Value t173902 = get(p_76240, NM(186), SITE(113504)); add(t173902, Value(up6_76249)); }); Jmax(Jmax(num(h4_76243), num(t173906)), num(({ Value t173905 = get(p_76240, NM(186), SITE(113505)); add(t173905, ({ const Value t173903 = self; ({ const Value t173904[] = {M7_76239, s2_76245, z_76241}; invoke(t173903, NM(459), SITE(113506), t173904, uint32_t(3)); }); })); }))); }));
}
// function 100798
Value w12728(const Call& c) { (void)c;     const Value t174162 = listOf(c[0]); Value o_76427 = element(t174162, 0.0); Value u_76428 = element(t174162, 1.0); Value i_76429 = c[1]; 
return ({ const Value t174163 = element(listed({listed({Value(0.18), Value(0.0)}), listed({Value(0.18), Value((-0.06))}), listed({Value(0.1), Value((-0.2))}), listed({Value((-0.1)), Value((-0.2))}), listed({Value((-0.18)), Value((-0.06))}), listed({Value((-0.18)), Value(0.0)})}), i_76429); ({ const Value t174164[] = {Value(function(w12729, "", 2, {o_76427, u_76428}, 2))}; invoke(t174163, NM(41), SITE(113679), t174164, uint32_t(1)); }); });
}
// lake 101261
Value w12865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77134 = c[0]; Value l_77135 = c[1]; Value o_77136 = c[2]; Value z0_77137 = c[3]; Value z1_77138 = c[4]; Value U2_77139 = c[5]; 
const Value t175098 = k_77134; needObject(t175098); Value band5_77140 = get(t175098, NM(542), SITE(114181)); Value fine_77141 = get(t175098, NM(811), SITE(114182));
(void)({ const Value t175099[] = {l_77135, ({ const Value t175100[] = {z0_77137}; call(o_77136, undefined, t175100, uint32_t(1)); }), Value(0.02), ({ const Value t175101[] = {z0_77137}; call(o_77136, undefined, t175101, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_77139, Value(3.0))}; call(band5_77140, undefined, t175099, uint32_t(7)); });
Value n3_77142 = (truthy(fine_77141) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_77143 = 0.0;
for (; ({ double t175103 = (i_77143 + 1.0); less(Value(t175103), lengthOf(n3_77142, SITE(114183)), 0); }); (i_77143 = (i_77143 + 1.0))) {
(void)({ const Value t175104[] = {l_77135, ({ const Value t175105[] = {element(n3_77142, i_77143)}; call(o_77136, undefined, t175105, uint32_t(1)); }), Value((-2.6)), ({ const Value t175106[] = {element(n3_77142, (i_77143 + 1.0))}; call(o_77136, undefined, t175106, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_77139, Value(1.0))}; call(band5_77140, undefined, t175104, uint32_t(7)); });
} }
(void)({ const Value t175107[] = {l_77135, ({ const Value t175108[] = {z1_77138}; call(o_77136, undefined, t175108, uint32_t(1)); }), Value((-2.7)), ({ const Value t175109[] = {z1_77138}; call(o_77136, undefined, t175109, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_77139, Value(3.0))}; call(band5_77140, undefined, t175107, uint32_t(7)); });
return undefined;
}
// lum 101742
Value w12940(const Call& c) { (void)c;     Value c2_77552 = c[0]; 
return Value((truthy(c2_77552) ? ({ double t175709 = ({ double t175708 = (num(element(c2_77552, 0.0)) * 0.3); (t175708 + (num(element(c2_77552, 1.0)) * 0.59)); }); (t175709 + (num(element(c2_77552, 2.0)) * 0.11)); }) : 128.0));
}
// flank3 102203
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77626 = c[0]; Value col_77627 = c[1]; Value tone3_77628 = c[2]; 
if (truthy(({ const Value t175875 = ({ const Value t175874 = ({ const Value t175873 = ({ const bool t175872 = !truthy(get(s2_77626, NM(110), SITE(114898))); t175872 ? Value(t175872) : get(tone3_77628, NM(300), SITE(114899)); }); truthy(t175873) ? t175873 : Value(!truthy(get(tone3_77628, NM(899), SITE(114900)))); }); truthy(t175874) ? t175874 : Value(less(get(s2_77626, NM(30), SITE(114901)), Value(2.5), 0)); }); truthy(t175875) ? t175875 : Value(!equal(get(s2_77626, NM(9), SITE(114902)), TX(2377))); }))) {
return col_77627;
}
Value l_77629 = Value(array());
for (Walk t175876(listed({Value(0.04), Value(0.96)})); t175876.next();) { Value u_77631 = t175876.now();
for (Walk t175877(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t175877.next();) { Value v_77632 = t175877.now();
{
Value x_77633 = ({ Value t175878 = get(s2_77626, NM(304), SITE(114903)); add(t175878, Value((num(u_77631) * num(get(s2_77626, NM(30), SITE(114904)))))); }); Value y_77634 = ({ Value t175879 = get(s2_77626, NM(611), SITE(114905)); add(t175879, Value((num(v_77632) * num(get(s2_77626, NM(167), SITE(114906)))))); });
if (truthy(({ const Value t175880[] = {get(s2_77626, NM(584), SITE(114907)), x_77633, y_77634}; call(G.inside8_3215, undefined, t175880, uint32_t(3)); }))) {
(void)({ const Value t175881 = l_77629; ({ const Value t175882[] = {({ const Value t175883 = tone3_77628; ({ const Value t175884[] = {x_77633, y_77634}; invoke(t175883, NM(899), SITE(114908), t175884, uint32_t(2)); }); })}; invoke(t175881, NM(5), SITE(114909), t175882, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_77629, SITE(114910)), Value(5.0), 0)) {
return col_77627;
}
(void)({ const Value t175885 = l_77629; ({ const Value t175886[] = {Value(function(w12961, "", 2, {}, 2))}; invoke(t175885, NM(21), SITE(114911), t175886, uint32_t(1)); }); });
Value m3_77630 = element(l_77629, std::floor((num(lengthOf(l_77629, SITE(114912))) * 0.6)));
return (({ Value t175889 = ({ const Value t175887[] = {m3_77630}; call(G.lum_3216, undefined, t175887, uint32_t(1)); }); less(t175889, add(({ const Value t175888[] = {col_77627}; call(G.lum_3216, undefined, t175888, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_77630 : col_77627);
}
// near 102916
Value w12990(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3307;
}
// wallAt 103211
Value w13013(const Call& c) { (void)c;     Value c2_77734 = c[0]; Value u_77735 = c[1]; 
return Value(({ Value t176037 = ({ Value t176035 = get(c2_77734, NM(201), SITE(115005)); add(t176035, Value((0.28 * Jmin(1.0, (num(u_77735) / Jmax(0.02, num(get(c2_77734, NM(809), SITE(115006))))))))); }); Jmax(Jmax(num(t176037), (({ Value t176036 = get(c2_77734, NM(202), SITE(115007)); (num(t176036) - num(get(c2_77734, NM(166), SITE(115008)))); }) + 0.08)), 0.0); }));
}
// put 104361
Value w13059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_77917 = c[0]; Value col_77918 = c[1]; Value k_77919 = c[2]; Value t176473 = c[3]; if (t176473.undef()) t176473 = Value(0.0); Value w0_77920 = t176473; Value t176474 = c[4]; if (t176474.undef()) t176474 = Value(0.0); Value w1_77921 = t176474; 
if (({ double t176475 = (num(add(get(self, NM(97), SITE(115268)), Value(1.0))) * 24.0); less(Value(t176475), get(get(self, NM(76), SITE(115269)), NM(2941), SITE(115270)), 1); })) {
{
Value b_77924 = ({ const Value t176476[] = {Value((num(get(get(self, NM(76), SITE(115271)), NM(2941), SITE(115272))) * 2.0))}; construct(global(NM(1705), SITE(115273)), t176476, uint32_t(1)); });
(void)({ const Value t176478 = ({ const Value t176477[] = {b_77924}; construct(global(NM(1118), SITE(115274)), t176477, uint32_t(1)); }); ({ const Value t176479[] = {get(self, NM(832), SITE(115275))}; invoke(t176478, NM(162), SITE(115276), t176479, uint32_t(1)); }); });
(void)({ const Value t176480 = b_77924; set(self, NM(76), t176480, SITE(115277)); t176480; });
(void)({ const Value t176482 = ({ const Value t176481[] = {b_77924}; construct(global(NM(490), SITE(115278)), t176481, uint32_t(1)); }); set(self, NM(166), t176482, SITE(115279)); t176482; });
(void)({ const Value t176484 = ({ const Value t176483[] = {b_77924}; construct(global(NM(1118), SITE(115280)), t176483, uint32_t(1)); }); set(self, NM(832), t176484, SITE(115281)); t176484; });
}
}
double i_77922 = (num(get(self, NM(97), SITE(115282))) * 6.0); double j_77923 = ((num(get(self, NM(97), SITE(115283))) * 24.0) + 12.0);
(void)({ Value t176486 = get(self, NM(166), SITE(115284)); ({ const Value t176485 = element(p_77917, 0.0); put(t176486, Value(i_77922), t176485); t176485; }); });
(void)({ Value t176488 = get(self, NM(166), SITE(115285)); ({ const Value t176487 = element(p_77917, 1.0); put(t176488, Value((i_77922 + 1.0)), t176487); t176487; }); });
(void)({ Value t176490 = get(self, NM(166), SITE(115286)); ({ const Value t176489 = element(p_77917, 2.0); put(t176490, Value((i_77922 + 2.0)), t176489); t176489; }); });
(void)({ Value t176493 = get(self, NM(832), SITE(115287)); ({ const Value t176492 = ({ const Value t176491[] = {element(col_77918, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t176491, uint32_t(3)); }); put(t176493, Value(j_77923), t176492); t176492; }); });
(void)({ Value t176496 = get(self, NM(832), SITE(115288)); ({ const Value t176495 = ({ const Value t176494[] = {element(col_77918, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t176494, uint32_t(3)); }); put(t176496, Value((j_77923 + 1.0)), t176495); t176495; }); });
(void)({ Value t176499 = get(self, NM(832), SITE(115289)); ({ const Value t176498 = ({ const Value t176497[] = {element(col_77918, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t176497, uint32_t(3)); }); put(t176499, Value((j_77923 + 2.0)), t176498); t176498; }); });
(void)({ const Value t176500 = k_77919; put(get(self, NM(832), SITE(115290)), Value((j_77923 + 3.0)), t176500); t176500; });
(void)({ const Value t176501 = w0_77920; put(get(self, NM(166), SITE(115291)), Value((i_77922 + 4.0)), t176501); t176501; });
(void)({ const Value t176502 = w1_77921; put(get(self, NM(166), SITE(115292)), Value((i_77922 + 5.0)), t176502); t176502; });
({ const Value t176503 = self; const Value t176505 = get(t176503, NM(97), SITE(115293)); const double t176506 = (num(t176505) + 1.0); set(t176503, NM(97), Value(t176506), SITE(115294)); t176506; });
return undefined;
}
// W8 104955
Value f13186(double a2_78472, Value b_78473, double y02_78474, double y12_78475, Value c3_78476, Value col_78466, Value L2_78421, Value R02_78433, Value p_78463) { if (missing(c3_78476)) c3_78476 = col_78466; 
return ({ const Value t177761 = L2_78421; ({ const Value t177762[] = {({ const Value t177763[] = {p_78463, Value(a2_78472), Value(y02_78474)}; call(R02_78433, undefined, t177763, uint32_t(3)); }), ({ const Value t177764[] = {p_78463, b_78473, Value(y02_78474)}; call(R02_78433, undefined, t177764, uint32_t(3)); }), ({ const Value t177765[] = {p_78463, b_78473, Value(y12_78475)}; call(R02_78433, undefined, t177765, uint32_t(3)); }), ({ const Value t177766[] = {p_78463, Value(a2_78472), Value(y12_78475)}; call(R02_78433, undefined, t177766, uint32_t(3)); }), c3_78476, Value(3.0)}; invoke(t177761, NM(1605), SITE(116411), t177762, uint32_t(6)); }); });
}
// X 105258
double f13242(Value q2_78849, Value ch2_78815) { 
return ({ Value t178363 = ({ Value t178362 = get(ch2_78815, NM(78), SITE(116970)); add(t178362, get(ch2_78815, NM(65), SITE(116971))); }); (num(t178363) - num(get(q2_78849, NM(64), SITE(116972)))); });
}
// gb 106252
Value w13365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79574 = c[0]; Value y02_79575 = c[1]; Value y12_79576 = c[2]; Value stops2_79577 = c[3]; 
(void)({ const Value t179979 = self; ({ const Value t179980[] = {element(({ const Value t179981[] = {d_79574}; call(G.path3_3392, undefined, t179981, uint32_t(1)); }), 1.0), ({ const Value t179982 = get(self, NM(110), SITE(118787)); ({ const Value t179983[] = {Value(0.0), y02_79575, Value(0.0), y12_79576}; invoke(t179982, NM(233), SITE(118788), t179983, uint32_t(4)); }); }), stops2_79577}; invoke(t179979, NM(3046), SITE(118789), t179980, uint32_t(3)); }); });
return undefined;
}
// back 108319
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79926 = c[0]; 
(void)({ const Value t180996 = P14_79926; ({ const Value t180997[] = {({ const Value t180998[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3413, undefined, t180998, uint32_t(5)); }), Value(0.6), TX(2448), Value(0.5)}; invoke(t180996, NM(168), SITE(119120), t180997, uint32_t(4)); }); });
(void)({ const Value t180999[] = {P14_79926, ({ const Value t181000[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3413, undefined, t181000, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one5_3456, undefined, t180999, uint32_t(5)); });
(void)({ const Value t181001 = P14_79926; ({ const Value t181002[] = {({ const Value t181003[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3413, undefined, t181003, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t181001, NM(166), SITE(119121), t181002, uint32_t(3)); }); });
(void)({ const Value t181004 = P14_79926; ({ const Value t181005[] = {TX(8379), Value(0.5), TX(1414), Value(0.3)}; invoke(t181004, NM(168), SITE(119122), t181005, uint32_t(4)); }); });
(void)({ const Value t181006 = P14_79926; ({ const Value t181007[] = {({ const Value t181008[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3413, undefined, t181008, uint32_t(5)); }), Value(0.8), TX(2448), Value(0.7)}; invoke(t181006, NM(168), SITE(119123), t181007, uint32_t(4)); }); });
(void)({ const Value t181009 = P14_79926; ({ const Value t181010[] = {({ const Value t181011[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3413, undefined, t181011, uint32_t(5)); }), TX(2434)}; invoke(t181009, NM(166), SITE(119124), t181010, uint32_t(2)); }); });
(void)({ const Value t181012[] = {P14_79926, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3457, undefined, t181012, uint32_t(6)); });
for (Walk t181013(listed({Value(146.0), Value(164.0)})); t181013.next();) { Value y_79927 = t181013.now();
{
(void)({ const Value t181014 = P14_79926; ({ const Value t181015[] = {glue({TX(8380), y_79927, TX(8381), y_79927}), Value(2.4), TX(2466), Value(1.0)}; invoke(t181014, NM(168), SITE(119125), t181015, uint32_t(4)); }); });
(void)({ const Value t181016 = P14_79926; ({ const Value t181017[] = {glue({TX(8380), Value((num(y_79927) - 1.0)), TX(8381), Value((num(y_79927) - 1.0))}), Value(0.5), TX(1414), Value(0.4)}; invoke(t181016, NM(168), SITE(119126), t181017, uint32_t(4)); }); });
}
}
(void)({ const Value t181018[] = {P14_79926, Value(48.0), Value(74.0), TX(2448), Value(114.0), Value(104.0)}; call(G.bump2_6159, undefined, t181018, uint32_t(6)); });
for (Walk t181019(listed({listed({TX(1838), Value(103.0)}), listed({TX(23), Value(92.0)}), listed({TX(2459), Value(81.0)})})); t181019.next();) { const Value t181020 = listOf(t181019.now()); Value k_79928 = element(t181020, 0.0); Value y_79929 = element(t181020, 1.0);
(void)({ const Value t181021 = P14_79926; ({ const Value t181022[] = {k_79928, ({ const Value t181023[] = {Value(103.0), y_79929, Value(4.6)}; call(G.ov_3414, undefined, t181023, uint32_t(3)); })}; invoke(t181021, NM(225), SITE(119127), t181022, uint32_t(2)); }); });
}
for (Walk t181024(listed({Value(103.0), Value(92.0), Value(81.0)})); t181024.next();) { Value y_79930 = t181024.now();
(void)({ const Value t181025 = P14_79926; ({ const Value t181026[] = {({ const Value t181027[] = {Value(103.0), y_79930, Value(5.4)}; call(G.ov_3414, undefined, t181027, uint32_t(3)); }), Value(0.9), TX(2434), Value(0.9)}; invoke(t181025, NM(1753), SITE(119128), t181026, uint32_t(4)); }); });
}
(void)({ const Value t181028[] = {P14_79926, Value(62.0), TX(1812)}; call(G.plate4_6160, undefined, t181028, uint32_t(3)); });
(void)({ const Value t181029 = P14_79926; ({ const Value t181030[] = {({ const Value t181031[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3413, undefined, t181031, uint32_t(5)); }), TX(8325)}; invoke(t181029, NM(76), SITE(119129), t181030, uint32_t(2)); }); });
(void)({ const Value t181032 = P14_79926; ({ const Value t181033[] = {TX(1411), ({ const Value t181034[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3413, undefined, t181034, uint32_t(5)); })}; invoke(t181032, NM(225), SITE(119130), t181033, uint32_t(2)); }); });
(void)({ const Value t181035 = P14_79926; ({ const Value t181036[] = {({ const Value t181037[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3413, undefined, t181037, uint32_t(5)); }), TX(22)}; invoke(t181035, NM(76), SITE(119131), t181036, uint32_t(2)); }); });
(void)({ const Value t181038[] = {P14_79926, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181038, uint32_t(4)); });
return undefined;
}
// face 112210
Value w13770(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80641 = c[0]; 
(void)({ const Value t185394 = P14_80641; ({ const Value t185395[] = {({ const Value t185396[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3413, undefined, t185396, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185394, NM(166), SITE(120454), t185395, uint32_t(3)); }); });
return undefined;
}
// draw 113345
Value w13825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80922 = c[0]; 
Value T4_80923 = ({ const Value t187614[] = {TX(9120)}; call(G.m_3543, undefined, t187614, uint32_t(1)); }); Value c2_80924 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t187615 = P14_80922; ({ const Value t187616[] = {T4_80923, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t187615, NM(168), SITE(121201), t187616, uint32_t(4)); }); });
(void)({ const Value t187617 = P14_80922; ({ const Value t187618[] = {T4_80923, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t187617, NM(168), SITE(121202), t187618, uint32_t(4)); }); });
for (Walk t187619(listed({Value((-1.0)), Value(1.0)})); t187619.next();) { Value k_80925 = t187619.now();
(void)({ const Value t187620 = P14_80922; ({ const Value t187621[] = {glue({TX(1625), Value((num(k_80925) * 18.1)), TX(9121), Value((num(k_80925) * 21.0)), TX(9122)}), Value(0.3), TX(1414), Value(0.7)}; invoke(t187620, NM(168), SITE(121203), t187621, uint32_t(4)); }); });
}
for (Walk t187622(listed({Value((-1.0)), Value(1.0)})); t187622.next();) { Value k_80926 = t187622.now();
{

(void)({ const Value t187623 = P14_80922; ({ const Value t187624[] = {f13826(TX(9123), k_80926), c2_80924}; invoke(t187623, NM(166), SITE(121204), t187624, uint32_t(2)); }); });
(void)({ const Value t187625 = P14_80922; ({ const Value t187626[] = {f13826(TX(9123), k_80926), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t187625, NM(201), SITE(121205), t187626, uint32_t(4)); }); });
(void)({ const Value t187627 = P14_80922; ({ const Value t187628[] = {f13826(TX(9124), k_80926), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t187627, NM(166), SITE(121206), t187628, uint32_t(2)); }); });
(void)({ const Value t187629 = P14_80922; ({ const Value t187630[] = {({ const Value t187631[] = {Value((num(k_80926) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_3546, undefined, t187631, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t187629, NM(166), SITE(121207), t187630, uint32_t(2)); }); });
(void)({ const Value t187632 = P14_80922; ({ const Value t187633[] = {glue({TX(1625), Value((num(k_80926) * 14.6)), TX(9125)}), Value(0.3), TX(1414), Value(0.9)}; invoke(t187632, NM(168), SITE(121208), t187633, uint32_t(4)); }); });
(void)({ const Value t187634 = P14_80922; ({ const Value t187635[] = {glue({TX(1625), Value(((num(k_80926) * 12.0) - 0.8)), TX(9126)}), Value(0.4), TX(2466), Value(0.8)}; invoke(t187634, NM(168), SITE(121209), t187635, uint32_t(4)); }); });
}
}
(void)({ const Value t187636 = P14_80922; ({ const Value t187637[] = {({ const Value t187638[] = {TX(9127)}; call(G.s_3542, undefined, t187638, uint32_t(1)); }), c2_80924}; invoke(t187636, NM(166), SITE(121210), t187637, uint32_t(2)); }); });
(void)({ const Value t187639 = P14_80922; ({ const Value t187640[] = {({ const Value t187641[] = {TX(9128)}; call(G.s_3542, undefined, t187641, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t187639, NM(166), SITE(121211), t187640, uint32_t(2)); }); });
(void)({ const Value t187642 = P14_80922; ({ const Value t187643[] = {({ const Value t187644[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3545, undefined, t187644, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t187642, NM(166), SITE(121212), t187643, uint32_t(2)); }); });
(void)({ const Value t187645 = P14_80922; ({ const Value t187646[] = {({ const Value t187647[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3545, undefined, t187647, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1557), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t187645, NM(201), SITE(121213), t187646, uint32_t(4)); }); });
(void)({ const Value t187648 = P14_80922; ({ const Value t187649[] = {({ const Value t187650[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3545, undefined, t187650, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t187648, NM(168), SITE(121214), t187649, uint32_t(4)); }); });
(void)({ const Value t187651 = P14_80922; ({ const Value t187652[] = {({ const Value t187653[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3545, undefined, t187653, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t187651, NM(168), SITE(121215), t187652, uint32_t(4)); }); });
(void)({ const Value t187654 = P14_80922; ({ const Value t187655[] = {TX(9129), Value(0.3), TX(1557), Value(0.2)}; invoke(t187654, NM(168), SITE(121216), t187655, uint32_t(4)); }); });
return undefined;
}
// h4 114576
double f13878(double j_81297, double k3_81295, double k2_81294, Value p_81278, Value k_81293, Value A3_81285, Value q2_81279, Value B12_81286) { 
return ({ double t190085 = ({ double t190084 = ({ double t190083 = ((((2.0 * k3_81295) - (3.0 * k2_81294)) + 1.0) * num(element(p_81278, j_81297))); (t190083 + ({ Value t190082 = add(Value((k3_81295 - (2.0 * k2_81294))), k_81293); (num(t190082) * num(element(A3_81285, j_81297))); })); }); (t190084 + (((3.0 * k2_81294) - (2.0 * k3_81295)) * num(element(q2_81279, j_81297)))); }); (t190085 + ((k3_81295 - k2_81294) * num(element(B12_81286, j_81297)))); });
}
// function 115799
Value w13932(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81588 = c.fn->held_()[0];   
Value b_81589 = ({ const Value t192653[] = {G.U60r_3610}; call(G.half2_3567, undefined, t192653, uint32_t(1)); });
(void)({ const Value t192654[] = {P14_81588, b_81589, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3574, undefined, t192654, uint32_t(6)); });
(void)({ const Value t192655[] = {P14_81588, ({ const Value t192656[] = {TX(10040)}; call(G.half2_3567, undefined, t192656, uint32_t(1)); }), ({ const Value t192657[] = {TX(10041)}; call(G.half2_3567, undefined, t192657, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3576, undefined, t192655, uint32_t(5)); });
(void)({ const Value t192658 = P14_81588; ({ const Value t192659[] = {({ const Value t192660[] = {TX(10042)}; call(G.shut_3569, undefined, t192660, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t192658, NM(76), SITE(122924), t192659, uint32_t(3)); }); });
for (Walk t192661(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t192661.next();) { Value y_81590 = t192661.now();
(void)({ const Value t192662 = P14_81588; ({ const Value t192663[] = {({ const Value t192664[] = {glue({TX(8913), add(y_81590, Value(0.4)), TX(190), Value((66.0 - ((num(y_81590) - 93.0) * 0.6))), TX(25), y_81590})}; call(G.arch2_3568, undefined, t192664, uint32_t(1)); }), Value(0.2), TX(2448), Value(0.3)}; invoke(t192662, NM(168), SITE(122925), t192663, uint32_t(4)); }); });
}
(void)({ const Value t192665 = P14_81588; ({ const Value t192666[] = {({ const Value t192667[] = {TX(10043)}; call(G.half2_3567, undefined, t192667, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.28)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t192665, NM(201), SITE(122926), t192666, uint32_t(4)); }); });
(void)({ const Value t192668 = P14_81588; ({ const Value t192669[] = {({ const Value t192670[] = {TX(10044)}; call(G.arch2_3568, undefined, t192670, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192668, NM(168), SITE(122927), t192669, uint32_t(4)); }); });
(void)({ const Value t192671 = P14_81588; ({ const Value t192672[] = {({ const Value t192673[] = {TX(10045)}; call(G.run4_3570, undefined, t192673, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.65)}; invoke(t192671, NM(1753), SITE(122928), t192672, uint32_t(4)); }); });
(void)({ const Value t192674 = P14_81588; ({ const Value t192675[] = {({ const Value t192676[] = {TX(10046)}; call(G.half2_3567, undefined, t192676, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1406), Value(0.32)}), listed({Value(0.8), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t192674, NM(201), SITE(122929), t192675, uint32_t(4)); }); });
(void)({ const Value t192677 = P14_81588; ({ const Value t192678[] = {({ const Value t192679[] = {TX(10047)}; call(G.shut_3569, undefined, t192679, uint32_t(1)); }), TX(1414)}; invoke(t192677, NM(76), SITE(122930), t192678, uint32_t(2)); }); });
(void)({ const Value t192680 = P14_81588; ({ const Value t192681[] = {({ const Value t192682[] = {TX(10048)}; call(G.shut_3569, undefined, t192682, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t192680, NM(76), SITE(122931), t192681, uint32_t(2)); }); });
(void)({ const Value t192683 = P14_81588; ({ const Value t192684[] = {TX(23), ({ const Value t192685[] = {TX(10049)}; call(G.shut_3569, undefined, t192685, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t192683, NM(225), SITE(122932), t192684, uint32_t(3)); }); });
(void)({ const Value t192686 = P14_81588; ({ const Value t192687[] = {TX(1838), ({ const Value t192688[] = {TX(10050)}; call(G.shut_3569, undefined, t192688, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t192686, NM(225), SITE(122933), t192687, uint32_t(3)); }); });
(void)({ const Value t192689 = P14_81588; ({ const Value t192690[] = {TX(2459), ({ const Value t192691[] = {TX(10051)}; call(G.shut_3569, undefined, t192691, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t192689, NM(225), SITE(122934), t192690, uint32_t(3)); }); });
for (Walk t192692(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t192692.next();) { Value y_81591 = t192692.now();
(void)({ const Value t192693 = P14_81588; ({ const Value t192694[] = {glue({TX(10052), y_81591, TX(10053)}), Value(0.22), TX(1414), Value(0.45)}; invoke(t192693, NM(1753), SITE(122935), t192694, uint32_t(4)); }); });
}
(void)({ const Value t192695 = P14_81588; ({ const Value t192696[] = {({ const Value t192697[] = {TX(10054)}; call(G.shut_3569, undefined, t192697, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t192695, NM(1754), SITE(122936), t192696, uint32_t(4)); }); });
(void)({ const Value t192698 = P14_81588; ({ const Value t192699[] = {({ const Value t192700[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3571, undefined, t192700, uint32_t(3)); }), TX(1414), Value(0.6)}; invoke(t192698, NM(166), SITE(122937), t192699, uint32_t(3)); }); });
(void)({ const Value t192701 = P14_81588; ({ const Value t192702[] = {({ const Value t192703[] = {TX(10055)}; call(G.arch2_3568, undefined, t192703, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t192701, NM(168), SITE(122938), t192702, uint32_t(4)); }); });
(void)({ const Value t192704 = P14_81588; ({ const Value t192705[] = {({ const Value t192706[] = {TX(10056)}; call(G.half2_3567, undefined, t192706, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1406), Value(0.25)}), listed({Value(0.5), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t192704, NM(201), SITE(122939), t192705, uint32_t(4)); }); });
(void)({ const Value t192707 = P14_81588; ({ const Value t192708[] = {({ const Value t192709[] = {TX(10057)}; call(G.arch2_3568, undefined, t192709, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.85)}; invoke(t192707, NM(168), SITE(122940), t192708, uint32_t(4)); }); });
(void)({ const Value t192710 = P14_81588; ({ const Value t192711[] = {({ const Value t192712[] = {TX(10058)}; call(G.arch2_3568, undefined, t192712, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.45)}; invoke(t192710, NM(168), SITE(122941), t192711, uint32_t(4)); }); });
return undefined;
}
// dash 117799
Value w14013(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82006 = c[0]; 
(void)({ const Value t196262 = P14_82006; ({ const Value t196263[] = {TX(10748), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t196262, NM(166), SITE(124219), t196263, uint32_t(2)); }); });
(void)({ const Value t196264 = P14_82006; ({ const Value t196265[] = {TX(10749), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t196264, NM(201), SITE(124220), t196265, uint32_t(4)); }); });
Value A3_82007 = TX(10750); Value M7_82008 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t196266 = P14_82006; ({ const Value t196267[] = {A3_82007, Value((-36.0)), Value((-18.0)), M7_82008}; invoke(t196266, NM(201), SITE(124221), t196267, uint32_t(4)); }); });
(void)({ const Value t196268 = P14_82006; ({ const Value t196269[] = {A3_82007, Value(0.6), TX(2466), Value(0.8)}; invoke(t196268, NM(168), SITE(124222), t196269, uint32_t(4)); }); });
(void)({ const Value t196270[] = {P14_82006, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2466)}; call(G.slats2_3647, undefined, t196270, uint32_t(7)); });
(void)({ const Value t196271 = P14_82006; ({ const Value t196272[] = {TX(10751), Value((-35.0)), Value((-20.0)), M7_82008}; invoke(t196271, NM(201), SITE(124223), t196272, uint32_t(4)); }); });
(void)({ const Value t196273 = P14_82006; ({ const Value t196274[] = {TX(10752), Value(0.6), TX(2466), Value(0.7)}; invoke(t196273, NM(168), SITE(124224), t196274, uint32_t(4)); }); });
(void)({ const Value t196275 = P14_82006; ({ const Value t196276[] = {TX(10753), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t196275, NM(166), SITE(124225), t196276, uint32_t(2)); }); });
(void)({ const Value t196277 = P14_82006; ({ const Value t196278[] = {TX(10754), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t196277, NM(166), SITE(124226), t196278, uint32_t(2)); }); });
(void)({ const Value t196279 = P14_82006; ({ const Value t196280[] = {TX(10755), Value(0.7), TX(2466), Value(0.7)}; invoke(t196279, NM(168), SITE(124227), t196280, uint32_t(4)); }); });
(void)({ const Value t196281 = P14_82006; ({ const Value t196282[] = {({ const Value t196283[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_3621, undefined, t196283, uint32_t(5)); }), TX(1414)}; invoke(t196281, NM(166), SITE(124228), t196282, uint32_t(2)); }); });
(void)({ const Value t196284 = P14_82006; ({ const Value t196285[] = {({ const Value t196286[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_3621, undefined, t196286, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t196284, NM(166), SITE(124229), t196285, uint32_t(2)); }); });
for (Walk t196287(listed({Value(33.6), Value(48.4)})); t196287.next();) { Value x_82009 = t196287.now();
{
(void)({ const Value t196288 = P14_82006; ({ const Value t196289[] = {({ const Value t196290[] = {x_82009, Value((-35.6)), Value(1.7)}; call(G.ell_3620, undefined, t196290, uint32_t(3)); }), TX(2466)}; invoke(t196288, NM(166), SITE(124230), t196289, uint32_t(2)); }); });
(void)({ const Value t196291 = P14_82006; ({ const Value t196292[] = {({ const Value t196293[] = {x_82009, Value((-35.6)), Value(0.8)}; call(G.ell_3620, undefined, t196293, uint32_t(3)); }), TX(2448)}; invoke(t196291, NM(166), SITE(124231), t196292, uint32_t(2)); }); });
}
}
(void)({ const Value t196294 = P14_82006; ({ const Value t196295[] = {({ const Value t196296[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_3621, undefined, t196296, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t196294, NM(166), SITE(124232), t196295, uint32_t(3)); }); });
{ double x_82010 = 34.6;
for (; (x_82010 < 48.0); (void)(x_82010 = (x_82010 + 1.6))) {
(void)({ const Value t196298 = P14_82006; ({ const Value t196299[] = {glue({TX(1625), Value(x_82010), TX(10756)}), Value(0.4), TX(2448), Value(0.6)}; invoke(t196298, NM(168), SITE(124233), t196299, uint32_t(4)); }); });
} }
(void)({ const Value t196300[] = {P14_82006, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3626, undefined, t196300, uint32_t(5)); });
return undefined;
}
// c2 120284
Value f14125(Value u_82665, Value v_82666, Value x02_82656, Box* x_82663, Value y12_82659, Value y02_82658, Value x12_82657, Value P14_82655, Value col_82661, Value a2_82662) { 
double k0_82667 = Jmax(0.0, ({ double t200567 = (num(x02_82656) - num(x_82663->v)); (t200567 / (num(y12_82659) - num(y02_82658))); })); double k1_82668 = Jmin(1.0, ({ double t200568 = (num(x12_82657) - num(x_82663->v)); (t200568 / (num(y12_82659) - num(y02_82658))); }));
if ((k1_82668 > k0_82667)) {
(void)({ const Value t200569 = P14_82655; ({ const Value t200570[] = {glue({TX(1625), ({ Value t200571 = x_82663->v; add(t200571, Value(((num(y12_82659) - num(y02_82658)) * k0_82667))); }), TX(25), add(u_82665, Value(((num(v_82666) - num(u_82665)) * k0_82667))), TX(2426), ({ Value t200572 = x_82663->v; add(t200572, Value(((num(y12_82659) - num(y02_82658)) * k1_82668))); }), TX(25), add(u_82665, Value(((num(v_82666) - num(u_82665)) * k1_82668)))}), Value(0.4), col_82661, a2_82662}; invoke(t200569, NM(1753), SITE(125905), t200570, uint32_t(4)); }); });
}
return undefined;
}
// rear 122102
Value w14184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83166 = c[0]; 
(void)({ const Value t203752 = P14_83166; ({ const Value t203753[] = {({ const Value t203754[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3572, undefined, t203754, uint32_t(4)); }), TX(1414)}; invoke(t203752, NM(166), SITE(127133), t203753, uint32_t(2)); }); });
(void)({ const Value t203755 = P14_83166; ({ const Value t203756[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t203755, NM(518), SITE(127134), t203756, uint32_t(3)); }); });
(void)({ const Value t203757 = P14_83166; ({ const Value t203758[] = {({ const Value t203759[] = {TX(12234)}; call(G.half2_3567, undefined, t203759, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), TX(2434)})})}; invoke(t203757, NM(201), SITE(127135), t203758, uint32_t(4)); }); });
(void)({ const Value t203760 = P14_83166; ({ const Value t203761[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203760, NM(720), SITE(127136), t203761, uint32_t(5)); }); });
(void)({ const Value t203762[] = {P14_83166, ({ const Value t203763[] = {G.E47r_3701}; call(G.half2_3567, undefined, t203763, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3574, undefined, t203762, uint32_t(6)); });
{
Value q2_83167 = ({ const Value t203764[] = {TX(12235)}; call(G.half2_3567, undefined, t203764, uint32_t(1)); });
(void)({ const Value t203765 = P14_83166; ({ const Value t203766[] = {q2_83167, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203765, NM(166), SITE(127137), t203766, uint32_t(2)); }); });
(void)({ const Value t203767 = P14_83166; ({ const Value t203768[] = {q2_83167, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t203767, NM(201), SITE(127138), t203768, uint32_t(4)); }); });
}
(void)({ const Value t203769 = P14_83166; ({ const Value t203770[] = {({ const Value t203771[] = {TX(12236)}; call(G.half2_3567, undefined, t203771, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t203769, NM(201), SITE(127139), t203770, uint32_t(4)); }); });
(void)({ const Value t203772 = P14_83166; ({ const Value t203773[] = {({ const Value t203774[] = {TX(12237)}; call(G.half2_3567, undefined, t203774, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t203772, NM(166), SITE(127140), t203773, uint32_t(2)); }); });
(void)({ const Value t203775 = P14_83166; ({ const Value t203776[] = {({ const Value t203777[] = {TX(12238)}; call(G.half2_3567, undefined, t203777, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t203775, NM(201), SITE(127141), t203776, uint32_t(4)); }); });
(void)({ const Value t203778 = P14_83166; ({ const Value t203779[] = {({ const Value t203780[] = {TX(12239)}; call(G.shut_3569, undefined, t203780, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t203778, NM(76), SITE(127142), t203779, uint32_t(3)); }); });
(void)({ const Value t203781 = P14_83166; ({ const Value t203782[] = {({ const Value t203783[] = {TX(12240)}; call(G.shut_3569, undefined, t203783, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t203781, NM(1754), SITE(127143), t203782, uint32_t(4)); }); });
(void)({ const Value t203784 = P14_83166; ({ const Value t203785[] = {({ const Value t203786[] = {TX(12241)}; call(G.run4_3570, undefined, t203786, uint32_t(1)); }), Value(0.7), TX(1413), Value(0.85)}; invoke(t203784, NM(1753), SITE(127144), t203785, uint32_t(4)); }); });
(void)({ const Value t203787 = P14_83166; ({ const Value t203788[] = {({ const Value t203789[] = {TX(12242)}; call(G.half2_3567, undefined, t203789, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t203787, NM(201), SITE(127145), t203788, uint32_t(4)); }); });
for (Walk t203790(listed({Value(89.2), Value(90.6)})); t203790.next();) { Value y_83168 = t203790.now();
(void)({ const Value t203791 = P14_83166; ({ const Value t203792[] = {({ const Value t203793[] = {glue({TX(8913), add(y_83168, Value(0.3)), TX(12243), y_83168, TX(12244), Value((num(y_83168) - 0.3))})}; call(G.arch2_3568, undefined, t203793, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t203791, NM(168), SITE(127146), t203792, uint32_t(4)); }); });
}
(void)({ const Value t203794 = P14_83166; ({ const Value t203795[] = {({ const Value t203796[] = {TX(12245)}; call(G.half2_3567, undefined, t203796, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t203794, NM(201), SITE(127147), t203795, uint32_t(4)); }); });
(void)({ const Value t203797 = P14_83166; ({ const Value t203798[] = {({ const Value t203799[] = {TX(12246)}; call(G.run4_3570, undefined, t203799, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t203797, NM(168), SITE(127148), t203798, uint32_t(4)); }); });
(void)({ const Value t203800 = P14_83166; ({ const Value t203801[] = {({ const Value t203802[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_3572, undefined, t203802, uint32_t(5)); }), TX(1414), Value(0.9)}; invoke(t203800, NM(76), SITE(127149), t203801, uint32_t(3)); }); });
(void)({ const Value t203803 = P14_83166; ({ const Value t203804[] = {TX(1838), ({ const Value t203805[] = {TX(12247)}; call(G.shut_3569, undefined, t203805, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t203803, NM(225), SITE(127150), t203804, uint32_t(3)); }); });
(void)({ const Value t203806 = P14_83166; ({ const Value t203807[] = {TX(23), ({ const Value t203808[] = {TX(12248)}; call(G.shut_3569, undefined, t203808, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t203806, NM(225), SITE(127151), t203807, uint32_t(3)); }); });
(void)({ const Value t203809 = P14_83166; ({ const Value t203810[] = {TX(2459), ({ const Value t203811[] = {TX(12249)}; call(G.shut_3569, undefined, t203811, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t203809, NM(225), SITE(127152), t203810, uint32_t(3)); }); });
(void)({ const Value t203812[] = {P14_83166, ({ const Value t203813[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_3572, undefined, t203813, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens_3700, undefined, t203812, uint32_t(4)); });
for (Walk t203814(listed({Value(61.6), Value(64.6)})); t203814.next();) { Value y_83169 = t203814.now();
(void)({ const Value t203815 = P14_83166; ({ const Value t203816[] = {glue({TX(8892), y_83169, TX(12250)}), Value(0.25), TX(1414), Value(0.35)}; invoke(t203815, NM(1753), SITE(127153), t203816, uint32_t(4)); }); });
}
(void)({ const Value t203817 = P14_83166; ({ const Value t203818[] = {({ const Value t203819[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3571, undefined, t203819, uint32_t(3)); }), TX(1413), Value(0.9)}; invoke(t203817, NM(166), SITE(127154), t203818, uint32_t(3)); }); });
(void)({ const Value t203820 = P14_83166; ({ const Value t203821[] = {({ const Value t203822[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3571, undefined, t203822, uint32_t(3)); }), TX(1414)}; invoke(t203820, NM(166), SITE(127155), t203821, uint32_t(2)); }); });
(void)({ const Value t203823 = P14_83166; ({ const Value t203824[] = {({ const Value t203825[] = {TX(12251)}; call(G.half2_3567, undefined, t203825, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1413)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t203823, NM(201), SITE(127156), t203824, uint32_t(4)); }); });
(void)({ const Value t203826 = P14_83166; ({ const Value t203827[] = {({ const Value t203828[] = {TX(12252)}; call(G.half2_3567, undefined, t203828, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t203826, NM(201), SITE(127157), t203827, uint32_t(4)); }); });
(void)({ const Value t203829 = P14_83166; ({ const Value t203830[] = {({ const Value t203831[] = {TX(12251)}; call(G.half2_3567, undefined, t203831, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t203829, NM(168), SITE(127158), t203830, uint32_t(4)); }); });
(void)({ const Value t203832 = P14_83166; ({ const Value t203833[] = {({ const Value t203834[] = {TX(12253)}; call(G.half2_3567, undefined, t203834, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t203832, NM(166), SITE(127159), t203833, uint32_t(3)); }); });
(void)({ const Value t203835 = P14_83166; ({ const Value t203836[] = {({ const Value t203837[] = {TX(12254)}; call(G.half2_3567, undefined, t203837, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t203835, NM(201), SITE(127160), t203836, uint32_t(4)); }); });
(void)({ const Value t203838 = P14_83166; ({ const Value t203839[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t203838, NM(547), SITE(127161), t203839, uint32_t(4)); }); });
(void)({ const Value t203840 = P14_83166; ({ const Value t203841[] = {({ const Value t203842[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3571, undefined, t203842, uint32_t(3)); }), TX(1414), Value(0.85)}; invoke(t203840, NM(76), SITE(127162), t203841, uint32_t(3)); }); });
(void)({ const Value t203843 = P14_83166; ({ const Value t203844[] = {({ const Value t203845[] = {TX(12255)}; call(G.arch2_3568, undefined, t203845, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.7)}; invoke(t203843, NM(168), SITE(127163), t203844, uint32_t(4)); }); });
(void)({ const Value t203846 = P14_83166; ({ const Value t203847[] = {({ const Value t203848[] = {TX(12256)}; call(G.run4_3570, undefined, t203848, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t203846, NM(1753), SITE(127164), t203847, uint32_t(4)); }); });
return undefined;
}
// gap2 123806
Value w14248(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83573 = c[0]; Value L2_83574 = c[1]; Value X_83575 = c[2]; Value t207058 = c[3]; if (t207058.undef()) t207058 = Value(object()); const Value t207059 = t207058; needObject(t207059); Value t207060 = get(t207059, NM(3048), SITE(128278)); if (t207060.undef()) t207060 = Value(0.8); Value f0_83576 = t207060; Value t207061 = get(t207059, NM(3049), SITE(128279)); if (t207061.undef()) t207061 = Value(0.74); Value f1_83577 = t207061; Value t207062 = get(t207059, NM(599), SITE(128280)); if (t207062.undef()) t207062 = Value(10.0); Value e_83578 = t207062; Value t207063 = get(t207059, NM(108), SITE(128281)); if (t207063.undef()) t207063 = Value(14.0); Value r_83579 = t207063; Value t207064 = get(t207059, NM(1748), SITE(128282)); if (t207064.undef()) t207064 = Value(4.0); Value bow4_83580 = t207064; Value t207065 = get(t207059, NM(33), SITE(128283)); if (t207065.undef()) t207065 = Value(0.0); Value y_83581 = t207065; Value t207066 = get(t207059, NM(30), SITE(128284)); if (t207066.undef()) t207066 = Value(0.7); Value w_83582 = t207066; Value t207067 = get(t207059, NM(75), SITE(128285)); if (t207067.undef()) t207067 = Value(0.85); Value a2_83583 = t207067; 
double y12_83584 = (num(L2_83574) - num(e_83578)); double x02_83585 = (num(({ const Value t207068[] = {add(y_83581, Value(2.0))}; call(X_83575, undefined, t207068, uint32_t(1)); })) * num(f0_83576)); double x12_83586 = (num(({ const Value t207069[] = {Value((y12_83584 - num(r_83579)))}; call(X_83575, undefined, t207069, uint32_t(1)); })) * num(f1_83577));
(void)({ const Value t207070 = P14_83573; ({ const Value t207071[] = {glue({TX(1625), ({ const Value t207072[] = {Value(x02_83585)}; call(G.N5_3728, undefined, t207072, uint32_t(1)); }), TX(25), y_83581, TX(2442), ({ const Value t207073[] = {Value(x02_83585)}; call(G.N5_3728, undefined, t207073, uint32_t(1)); }), TX(25), ({ const Value t207074[] = {add(y_83581, Value(((y12_83584 - num(y_83581)) * 0.4)))}; call(G.N5_3728, undefined, t207074, uint32_t(1)); }), TX(190), ({ const Value t207075[] = {Value((x12_83586 * 1.01))}; call(G.N5_3728, undefined, t207075, uint32_t(1)); }), TX(25), ({ const Value t207076[] = {Value((y12_83584 - (num(r_83579) * 2.4)))}; call(G.N5_3728, undefined, t207076, uint32_t(1)); }), TX(190), ({ const Value t207077[] = {Value(x12_83586)}; call(G.N5_3728, undefined, t207077, uint32_t(1)); }), TX(25), ({ const Value t207078[] = {Value((y12_83584 - num(r_83579)))}; call(G.N5_3728, undefined, t207078, uint32_t(1)); }), TX(8303), ({ const Value t207079[] = {Value((x12_83586 * 0.985))}; call(G.N5_3728, undefined, t207079, uint32_t(1)); }), TX(25), ({ const Value t207080[] = {Value((y12_83584 - 1.0))}; call(G.N5_3728, undefined, t207080, uint32_t(1)); }), TX(190), ({ const Value t207081[] = {Value((x12_83586 - num(r_83579)))}; call(G.N5_3728, undefined, t207081, uint32_t(1)); }), TX(25), ({ const Value t207082[] = {Value(y12_83584)}; call(G.N5_3728, undefined, t207082, uint32_t(1)); }), TX(8303), ({ const Value t207083[] = {Value((x12_83586 * 0.4))}; call(G.N5_3728, undefined, t207083, uint32_t(1)); }), TX(25), ({ const Value t207084[] = {add(Value(y12_83584), bow4_83580)}; call(G.N5_3728, undefined, t207084, uint32_t(1)); }), TX(2474), ({ const Value t207085[] = {add(Value(y12_83584), bow4_83580)}; call(G.N5_3728, undefined, t207085, uint32_t(1)); })}), w_83582, TX(1414), a2_83583}; invoke(t207070, NM(1753), SITE(128286), t207071, uint32_t(4)); }); });
if (truthy(get(get(P14_83573, NM(94), SITE(128287)), NM(361), SITE(128288)))) {
{
double b_83587 = (num(w_83582) * 0.75);
(void)({ const Value t207086 = P14_83573; ({ const Value t207087[] = {glue({TX(1625), ({ const Value t207088[] = {Value((x02_83585 - b_83587))}; call(G.N5_3728, undefined, t207088, uint32_t(1)); }), TX(25), y_83581, TX(2442), ({ const Value t207089[] = {Value((x02_83585 - b_83587))}; call(G.N5_3728, undefined, t207089, uint32_t(1)); }), TX(25), ({ const Value t207090[] = {add(y_83581, Value(((y12_83584 - num(y_83581)) * 0.4)))}; call(G.N5_3728, undefined, t207090, uint32_t(1)); }), TX(190), ({ const Value t207091[] = {Value(((x12_83586 * 1.01) - b_83587))}; call(G.N5_3728, undefined, t207091, uint32_t(1)); }), TX(25), ({ const Value t207092[] = {Value((y12_83584 - (num(r_83579) * 2.4)))}; call(G.N5_3728, undefined, t207092, uint32_t(1)); }), TX(190), ({ const Value t207093[] = {Value((x12_83586 - b_83587))}; call(G.N5_3728, undefined, t207093, uint32_t(1)); }), TX(25), ({ const Value t207094[] = {Value((y12_83584 - num(r_83579)))}; call(G.N5_3728, undefined, t207094, uint32_t(1)); }), TX(8303), ({ const Value t207095[] = {Value(((x12_83586 * 0.985) - b_83587))}; call(G.N5_3728, undefined, t207095, uint32_t(1)); }), TX(25), ({ const Value t207096[] = {Value(((y12_83584 - 1.0) - b_83587))}; call(G.N5_3728, undefined, t207096, uint32_t(1)); }), TX(190), ({ const Value t207097[] = {Value((x12_83586 - num(r_83579)))}; call(G.N5_3728, undefined, t207097, uint32_t(1)); }), TX(25), ({ const Value t207098[] = {Value((y12_83584 - b_83587))}; call(G.N5_3728, undefined, t207098, uint32_t(1)); }), TX(8303), ({ const Value t207099[] = {Value((x12_83586 * 0.4))}; call(G.N5_3728, undefined, t207099, uint32_t(1)); }), TX(25), ({ const Value t207100[] = {Value((num(add(Value(y12_83584), bow4_83580)) - b_83587))}; call(G.N5_3728, undefined, t207100, uint32_t(1)); }), TX(2474), ({ const Value t207101[] = {Value((num(add(Value(y12_83584), bow4_83580)) - b_83587))}; call(G.N5_3728, undefined, t207101, uint32_t(1)); })}), Value(0.3), TX(1557), Value((truthy(({ const Value t207102[] = {P14_83573}; call(G.pale_3733, undefined, t207102, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t207086, NM(1753), SITE(128289), t207087, uint32_t(4)); }); });
}
}
return listed({Value(x12_83586), Value(y12_83584)});
}
// draw 123921
Value w14268(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83687 = c[0]; Value L2_83688 = c[1]; Value X_83689 = c[2]; 
const Value t207344 = listOf(({ const Value t207343[] = {P14_83687, L2_83688, X_83689, made(SHAPE(1966), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3743, undefined, t207343, uint32_t(4)); })); Value x_83690 = element(t207344, 0.0); Value y_83691 = element(t207344, 1.0);
(void)({ const Value t207345[] = {P14_83687, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1967), {Value(44.0), Value(4.0)})}; call(G.swell_3729, undefined, t207345, uint32_t(8)); });
if (!truthy(get(get(P14_83687, NM(94), SITE(128337)), NM(361), SITE(128338)))) {
(void)({ const Value t207346 = P14_83687; ({ const Value t207347[] = {({ const Value t207348[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_3737, undefined, t207348, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1414), Value(0.02)}), listed({Value(0.8), TX(1414), Value(0.16)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t207346, NM(201), SITE(128339), t207347, uint32_t(4)); }); });
}
(void)({ x_83690; undefined; });
(void)({ y_83691; undefined; });
return undefined;
}
// function 124420
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84010 = c[0]; Value b_84011 = c[1]; 
return ({ const Value t208130[] = {a2_84010, b_84011}; call(G.add9_3750, undefined, t208130, uint32_t(2)); });
}
// gone 124698
Value w14388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84235 = c[0]; 
if (truthy(t_84235)) {
(void)({ const Value t208436 = get(self, NM(3057), SITE(128650)); ({ const Value t208437[] = {listed({TX(3561), get(t_84235, NM(1), SITE(128651))})}; invoke(t208436, NM(5), SITE(128652), t208437, uint32_t(1)); }); });
}
return undefined;
}
// paint 125356
Value w14458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_84460 = c[0]; Value q2_84461 = c[1]; 
Value c2_84462 = get(self, NM(110), SITE(129483)); double px3_84463 = (num(get(q2_84461, NM(1767), SITE(129484))) * 1.1); double size2_84464 = ((px3_84463 > 220.0) ? 512.0 : ((px3_84463 > 90.0) ? 256.0 : 128.0)); Value old3_84465 = get(get(K_84460, NM(110), SITE(129485)), NM(1476), SITE(129486));
if (((!truthy(get(q2_84461, NM(104), SITE(129487))) || less(get(get(q2_84461, NM(104), SITE(129488)), NM(30), SITE(129489)), Value(size2_84464), 0)) || less(get(get(q2_84461, NM(104), SITE(129490)), NM(30), SITE(129491)), Value((size2_84464 * 2.0)), 1))) {
{
if (truthy(get(q2_84461, NM(104), SITE(129492)))) {
(void)({ const Value t209236 = get(self, NM(450), SITE(129493)); ({ const Value t209237[] = {get(q2_84461, NM(104), SITE(129494))}; invoke(t209236, NM(5), SITE(129495), t209237, uint32_t(1)); }); });
}
(void)({ const Value t209240 = ({ const Value t209238 = self; ({ const Value t209239[] = {Value(size2_84464)}; invoke(t209238, NM(1147), SITE(129496), t209239, uint32_t(1)); }); }); set(q2_84461, NM(104), t209240, SITE(129497)); t209240; });
}
}
Value S37_84466 = get(get(q2_84461, NM(104), SITE(129498)), NM(30), SITE(129499)); double M7_84467 = (num(S37_84466) / ({ Value t209242 = get(q2_84461, NM(271), SITE(129500)); Jmax(num(t209242), num(({ Value t209241 = get(q2_84461, NM(616), SITE(129501)); add(t209241, get(q2_84461, NM(741), SITE(129502))); }))); })); Value z_84468 = ({ const Value t209243 = get(q2_84461, NM(2939), SITE(129503)); !t209243.none() ? t209243 : get(q2_84461, NM(88), SITE(129504)); }); Value X_84469 = ({ const Value t209244 = get(q2_84461, NM(2938), SITE(129505)); !t209244.none() ? t209244 : get(q2_84461, NM(90), SITE(129506)); }); double m3_84470 = ({ Value t209246 = get(K_84460, NM(166), SITE(129507)); (num(t209246) / num(add(z_84468, ({ const Value t209245 = get(K_84460, NM(257), SITE(129508)); truthy(t209245) ? t209245 : Value(0.0); })))); }); double k_84471 = (M7_84467 / m3_84470); Value C4_84472 = get(K_84460, NM(110), SITE(129509));
if (!equal(get(old3_84465, NM(51), SITE(129510)), Value(512.0))) {
(void)({ const double t209248 = ({ const double t209247 = 512.0; set(old3_84465, NM(344), Value(t209247), SITE(129511)); t209247; }); set(old3_84465, NM(51), Value(t209248), SITE(129512)); t209248; });
}
(void)({ const Value t209249 = C4_84472; invoke(t209249, NM(54), SITE(129513), nullptr, uint32_t(0)); });
(void)({ const Value t209250 = C4_84472; ({ const Value t209251[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t209250, NM(1020), SITE(129514), t209251, uint32_t(6)); }); });
(void)({ const Value t209252 = C4_84472; ({ const Value t209253[] = {Value(0.0), Value(0.0), S37_84466, S37_84466}; invoke(t209252, NM(1723), SITE(129515), t209253, uint32_t(4)); }); });
Value x_84473 = ({ const Value t209254 = K_84460; ({ const Value t209255[] = {X_84469, z_84468}; invoke(t209254, NM(268), SITE(129516), t209255, uint32_t(2)); }); }); Value y_84474 = ({ const Value t209256 = K_84460; ({ const Value t209257[] = {({ const Value t209258[] = {K_84460, X_84469}; call(G.A__3793, undefined, t209258, uint32_t(2)); }), z_84468}; invoke(t209256, NM(269), SITE(129517), t209257, uint32_t(2)); }); });
(void)({ const Value t209259 = C4_84472; ({ const Value t209260[] = {Value(k_84471), Value(0.0), Value(0.0), Value(k_84471), Value(({ double t209261 = (num(S37_84466) / 2.0); (t209261 - (num(x_84473) * k_84471)); })), Value(({ double t209262 = (num(S37_84466) - (num(get(q2_84461, NM(741), SITE(129518))) * M7_84467)); (t209262 - (num(y_84474) * k_84471)); }))}; invoke(t209259, NM(1020), SITE(129519), t209260, uint32_t(6)); }); });
{ Finally fin_209263([&] {
(void)({ const Value t209264 = C4_84472; invoke(t209264, NM(61), SITE(129520), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t209265 = q2_84461; invoke(t209265, NM(237), SITE(129521), nullptr, uint32_t(0)); });
}
}
(void)({ c2_84462; undefined; });
(void)({ const double t209266 = M7_84467; set(q2_84461, NM(1283), Value(t209266), SITE(129522)); t209266; });
(void)({ const Value t209267 = get(q2_84461, NM(741), SITE(129523)); set(q2_84461, NM(3074), t209267, SITE(129524)); t209267; });
(void)({ const double t209268 = 0.0; set(q2_84461, NM(1117), Value(t209268), SITE(129525)); t209268; });
if (equal(S37_84466, Value(512.0))) {
(void)({ const Value t209269 = get(self, NM(286), SITE(129526)); ({ const Value t209270[] = {get(q2_84461, NM(104), SITE(129527)), old3_84465}; invoke(t209269, NM(143), SITE(129528), t209270, uint32_t(2)); }); });
} else {
{
Value o_84475 = get(get(self, NM(110), SITE(129529)), NM(1476), SITE(129530));
if (!equal(get(o_84475, NM(51), SITE(129531)), S37_84466)) {
(void)({ const Value t209272 = ({ const Value t209271 = S37_84466; set(o_84475, NM(344), t209271, SITE(129532)); t209271; }); set(o_84475, NM(51), t209272, SITE(129533)); t209272; });
} else {
(void)({ const Value t209273 = get(self, NM(110), SITE(129534)); ({ const Value t209274[] = {Value(0.0), Value(0.0), S37_84466, S37_84466}; invoke(t209273, NM(1723), SITE(129535), t209274, uint32_t(4)); }); });
}
(void)({ const Value t209275 = get(self, NM(110), SITE(129536)); ({ const Value t209276[] = {old3_84465, Value(0.0), Value(0.0)}; invoke(t209275, NM(164), SITE(129537), t209276, uint32_t(3)); }); });
(void)({ const Value t209277 = get(self, NM(286), SITE(129538)); ({ const Value t209278[] = {get(q2_84461, NM(104), SITE(129539)), o_84475}; invoke(t209277, NM(143), SITE(129540), t209278, uint32_t(2)); }); });
}
}
return undefined;
}
// step 126448
Value w14540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85069 = c[0]; Value K_85070 = c[1]; Value st4_85071 = c[2]; 
Value w_85072 = get(A3_85069, NM(30), SITE(130659)); Value land_85073 = get(K_85070, NM(63), SITE(130660)); Value s2_85074 = get(st4_85071, NM(64), SITE(130661)); Value v_85075 = ({ const Value t210654 = get(st4_85071, NM(150), SITE(130662)); truthy(t210654) ? t210654 : Value(0.0); }); Value time_85076 = ({ const Value t210655 = get(st4_85071, NM(105), SITE(130663)); truthy(t210655) ? t210655 : Value(0.0); }); Value L2_85077 = get(K_85070, NM(154), SITE(130664)); Value here3_85078 = get(K_85070, NM(102), SITE(130665)); Value off3_85079 = ({ const Value t210656 = get(st4_85071, NM(833), SITE(130666)); truthy(t210656) ? t210656 : Value(0.0); }); Value len_85080 = ({ const Value t210657 = get(st4_85071, NM(11), SITE(130667)); truthy(t210657) ? t210657 : Value(4.5); }); bool xmas_85081 = (less(get(K_85070, NM(308), SITE(130668)), Value(332.0), 1) && less(get(K_85070, NM(308), SITE(130669)), Value(359.0), 0)); Value dt_85082 = ({ const Value t210658[] = {Value((num(time_85076) - num(({ const Value t210659 = get(self, NM(105), SITE(130670)); !t210659.none() ? t210659 : time_85076; })))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t210658, uint32_t(3)); });
(void)({ const Value t210660 = time_85076; set(self, NM(105), t210660, SITE(130671)); t210660; });
(void)({ const Value t210661 = dt_85082; set(self, NM(2309), t210661, SITE(130672)); t210661; });
Value hit2_85083 = ({ Value t210663; t210663 = ({ const Value t210665 = ({ const Value t210664 = get(land_85073, NM(560), SITE(130673)); if (t210664.none()) goto L210662; get(t210664, NM(958), SITE(130674)); }); if (t210665.none()) goto L210662; get(t210665, NM(2154), SITE(130675)); }); L210662: t210663; });
if (truthy(({ const Value t210667 = ({ const Value t210666 = hit2_85083; !truthy(t210666) ? t210666 : Value(!equal(hit2_85083, get(self, NM(836), SITE(130676)))); }); !truthy(t210667) ? t210667 : Value(!truthy(get(w_85072, NM(71), SITE(130677)))); }))) {
{
(void)({ const Value t210668 = self; const Value t210670 = get(t210668, NM(521), SITE(130678)); const Value t210671 = add(t210670, Value(({ double t210672 = (num(get(hit2_85083, NM(91), SITE(130679))) * 0.045); (t210672 * num(get(hit2_85083, NM(1288), SITE(130680)))); }))); set(t210668, NM(521), t210671, SITE(130681)); t210671; });
(void)({ const Value t210673 = self; const Value t210675 = get(t210673, NM(578), SITE(130682)); const double t210676 = (num(t210675) - (0.016 * num(get(hit2_85083, NM(1288), SITE(130683))))); set(t210673, NM(578), Value(t210676), SITE(130684)); t210676; });
}
}
(void)({ const Value t210677 = hit2_85083; set(self, NM(836), t210677, SITE(130685)); t210677; });
Value race_85084 = ({ const Value t210679 = get(w_85072, NM(71), SITE(130686)); !truthy(t210679) ? t210679 : ({ const Value t210678 = get(st4_85071, NM(71), SITE(130687)); truthy(t210678) ? t210678 : Value(object()); }); }); Value R3_85085 = ({ Value t210681; t210681 = ({ const Value t210682 = race_85084; if (t210682.none()) goto L210680; get(t210682, NM(1718), SITE(130688)); }); L210680: t210681; });
if (truthy(race_85084)) {
{
Value q2_85091 = ({ const Value t210684 = self; Value t210683 = get(t210684, NM(3115), SITE(130689)); if (!truthy(t210683)) { t210683 = made(SHAPE(2007), {Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t210684, NM(3115), t210683, SITE(130690)); } t210683; });
if (truthy(R3_85085)) {
(void)({ const Value t210685 = global(NM(2), SITE(130691)); ({ const Value t210686[] = {q2_85091, made(SHAPE(2008), {get(R3_85085, NM(9), SITE(130692)), get(R3_85085, NM(1002), SITE(130693)), ({ const Value t210687 = get(R3_85085, NM(515), SITE(130694)); truthy(t210687) ? t210687 : Value(0.0); }), ({ const Value t210688 = get(R3_85085, NM(150), SITE(130695)); truthy(t210688) ? t210688 : Value(0.0); }), ({ double t210696 = ({ Value t210691 = ({ Value t210689 = get(get(w_85072, NM(71), SITE(130696)), NM(64), SITE(130697)); add(t210689, get(R3_85085, NM(1716), SITE(130698))); }); (num(t210691) - (num(lengthOf(({ Value t210690 = G.ART_1167; element(t210690, get(R3_85085, NM(9), SITE(130699))); }), SITE(130700))) / 2.0)); }); add(Value(t210696), ({ const Value t210695 = ({ Value t210693; t210693 = get(({ const Value t210694 = get(R3_85085, NM(1422), SITE(130701)); if (t210694.none()) goto L210692; get(t210694, NM(584), SITE(130702)); }), NM(345), SITE(130703)); L210692: t210693; }); truthy(t210695) ? t210695 : Value(0.0); })); }), get(R3_85085, NM(1422), SITE(130704))})}; invoke(t210685, NM(406), SITE(130705), t210686, uint32_t(2)); }); });
}
if (truthy(({ const Value t210706 = get(q2_85091, NM(3116), SITE(130706)); !truthy(t210706) ? t210706 : Value(({ Value t210705 = get(q2_85091, NM(1181), SITE(130707)); !equal(t210705, ({ Value t210704 = add(({ Value t210698; t210698 = ({ const Value t210699 = R3_85085; if (t210699.none()) goto L210697; get(t210699, NM(9), SITE(130708)); }); L210697: t210698; }), TX(103)); add(t210704, ({ Value t210701; t210701 = ({ const Value t210703 = ({ const Value t210702 = R3_85085; if (t210702.none()) goto L210700; get(t210702, NM(1002), SITE(130709)); }); if (t210703.none()) goto L210700; get(t210703, NM(110), SITE(130710)); }); L210700: t210701; })); })); })); }))) {
(void)({ const Value t210707 = null; set(q2_85091, NM(3116), t210707, SITE(130711)); t210707; });
}
(void)({ const Value t210716 = ({ Value t210715 = add(({ Value t210709; t210709 = ({ const Value t210710 = R3_85085; if (t210710.none()) goto L210708; get(t210710, NM(9), SITE(130712)); }); L210708: t210709; }), TX(103)); add(t210715, ({ Value t210712; t210712 = ({ const Value t210714 = ({ const Value t210713 = R3_85085; if (t210713.none()) goto L210711; get(t210713, NM(1002), SITE(130713)); }); if (t210714.none()) goto L210711; get(t210714, NM(110), SITE(130714)); }); L210711: t210712; })); }); set(q2_85091, NM(1181), t210716, SITE(130715)); t210716; });
(void)({ const Value t210717 = made(SHAPE(2009), {(truthy(R3_85085) ? listed({q2_85091}) : Value(array())), Value(0.0), made(SHAPE(2010), {Value(0.0)}), made(SHAPE(524), {Value(false)})}); set(self, NM(809), t210717, SITE(130716)); t210717; });
}
} else {
(void)({ Value t210719; t210719 = ({ const Value t210720 = get(w_85072, NM(1374), SITE(130717)); if (t210720.none()) goto L210718; ({ const Value t210721[] = {made(SHAPE(359), {Value((less(get(get(land_85073, NM(560), SITE(130718)), NM(904), SITE(130719)), Value(0.5), 1) && less(get(get(land_85073, NM(560), SITE(130720)), NM(1376), SITE(130721)), Value(2.0), 0))), s2_85074, v_85075, time_85076, len_85080, get(L2_85077, NM(189), SITE(130722)), here3_85078, get(K_85070, NM(308), SITE(130723)), get(get(land_85073, NM(560), SITE(130724)), NM(168), SITE(130725)), get(land_85073, NM(1317), SITE(130726))})}; invoke(t210720, NM(376), SITE(130727), t210721, uint32_t(1)); }); }); L210718: t210719; });
}
if (!truthy(race_85084)) {
(void)({ const Value t210722 = s2_85074; set(get(land_85073, NM(560), SITE(130728)), NM(64), t210722, SITE(130729)); t210722; });
}
Value T4_85086 = (truthy(race_85084) ? get(self, NM(809), SITE(130730)) : ({ const Value t210726 = ({ const Value t210723 = get(land_85073, NM(560), SITE(130731)); ({ const Value t210724[] = {made(SHAPE(360), {get(st4_85071, NM(9), SITE(130732)), s2_85074, v_85075, time_85076, get(L2_85077, NM(189), SITE(130733)), ({ const Value t210725 = get(st4_85071, NM(560), SITE(130734)); !t210725.none() ? t210725 : Value(1.0); }), get(st4_85071, NM(401), SITE(130735)), made(SHAPE(361), {G.ART_1167}), Value(less(off3_85079, Value(0.4), 1)), get(st4_85071, NM(1269), SITE(130736)), off3_85079, made(SHAPE(362), {get(K_85070, NM(1295), SITE(130737)), get(K_85070, NM(1356), SITE(130738))}), get(st4_85071, NM(1378), SITE(130739)), len_85080, get(st4_85071, NM(104), SITE(130740)), get(st4_85071, NM(1379), SITE(130741)), made(SHAPE(363), {get(K_85070, NM(307), SITE(130742)), Value(xmas_85081)}), Value(true), Value(900.0)})}; invoke(t210723, NM(376), SITE(130743), t210724, uint32_t(1)); }); }); set(self, NM(809), t210726, SITE(130744)); t210726; }));
if (!truthy(race_85084)) {
(void)({ const Value t210727 = get(land_85073, NM(1382), SITE(130745)); ({ const Value t210728[] = {made(SHAPE(364), {s2_85074, v_85075, get(st4_85071, NM(576), SITE(130746)), time_85076, get(st4_85071, NM(420), SITE(130747)), len_85080, off3_85079, Value(((!!truthy(({ Value t210730; t210730 = ({ const Value t210731 = get(st4_85071, NM(420), SITE(130748)); if (t210731.none()) goto L210729; get(t210731, NM(501), SITE(130749)); }); L210729: t210730; })) && (std::fabs(num(v_85075)) < 0.3)) && less(off3_85079, Value(9.0), 1))), made(SHAPE(363), {get(K_85070, NM(307), SITE(130750)), Value(xmas_85081)})})}; invoke(t210727, NM(376), SITE(130751), t210728, uint32_t(1)); }); });
}
Value out8_85087 = get(T4_85086, NM(904), SITE(130752)); Value side7_85088 = add(Value((-num(({ const Value t210732[] = {({ const Value t210733 = w_85072; ({ const Value t210734[] = {s2_85074}; invoke(t210733, NM(98), SITE(130753), t210734, uint32_t(1)); }); }), out8_85087}; call(G.oursAt_41, undefined, t210732, uint32_t(2)); })))), off3_85079);
Value vs_85089 = (less(dt_85082, Value(0.0), 1) ? Value(((num(side7_85088) - num(get(self, NM(91), SITE(130754)))) / num(dt_85082))) : ({ const Value t210735 = get(self, NM(3117), SITE(130755)); truthy(t210735) ? t210735 : Value(0.0); }));
(void)({ const Value t210736 = side7_85088; set(self, NM(91), t210736, SITE(130756)); t210736; });
if (less(dt_85082, Value(0.0), 1)) {
{
Value va_85092 = ({ const Value t210737[] = {vs_85089, Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t210737, uint32_t(3)); }); Value lat2_85093 = ({ Value t210743 = ({ const Value t210738[] = {Value(((num(va_85092) - num(({ const Value t210739 = get(self, NM(3117), SITE(130757)); truthy(t210739) ? t210739 : Value(0.0); }))) / num(dt_85082))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t210738, uint32_t(3)); }); add(t210743, Value(({ double t210742 = (num(v_85075) * num(v_85075)); (t210742 * num(get(({ const Value t210740 = get(A3_85069, NM(1415), SITE(130758)); ({ const Value t210741[] = {s2_85074, Value(object())}; invoke(t210740, NM(6), SITE(130759), t210741, uint32_t(2)); }); }), NM(117), SITE(130760)))); }))); }); Value a2_85094 = ({ const Value t210744[] = {Value(((num(v_85075) - num(({ const Value t210745 = get(self, NM(150), SITE(130761)); !t210745.none() ? t210745 : v_85075; }))) / num(dt_85082))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t210744, uint32_t(3)); });
(void)({ const Value t210750 = ({ Value t210749 = ({ const Value t210746 = get(self, NM(3117), SITE(130762)); truthy(t210746) ? t210746 : Value(0.0); }); add(t210749, Value(({ double t210748 = (num(va_85092) - num(({ const Value t210747 = get(self, NM(3117), SITE(130763)); truthy(t210747) ? t210747 : Value(0.0); }))); (t210748 * Jmin(1.0, (num(dt_85082) * 14.0))); }))); }); set(self, NM(3117), t210750, SITE(130764)); t210750; });
(void)({ const Value t210751 = self; const Value t210753 = get(t210751, NM(2563), SITE(130765)); const Value t210754 = add(t210753, Value(({ double t210755 = (num(a2_85094) - num(get(self, NM(2563), SITE(130766)))); (t210755 * Jmin(1.0, (num(dt_85082) * 6.0))); }))); set(t210751, NM(2563), t210754, SITE(130767)); t210754; });
(void)({ const Value t210756 = v_85075; set(self, NM(150), t210756, SITE(130768)); t210756; });
(void)({ const Value t210757 = self; const Value t210759 = get(t210757, NM(521), SITE(130769)); const Value t210760 = add(t210759, Value(({ double t210763 = ({ Value t210762 = ({ const Value t210761[] = {Value((num(lat2_85093) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t210761, uint32_t(3)); }); (num(t210762) - num(get(self, NM(521), SITE(130770)))); }); (t210763 * Jmin(1.0, (num(dt_85082) * 7.0))); }))); set(t210757, NM(521), t210760, SITE(130771)); t210760; });
(void)({ const Value t210764 = self; const Value t210766 = get(t210764, NM(578), SITE(130772)); const Value t210767 = add(t210766, Value(({ double t210770 = ({ Value t210769 = ({ const Value t210768[] = {Value((num(get(self, NM(2563), SITE(130773))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp_25, undefined, t210768, uint32_t(3)); }); (num(t210769) - num(get(self, NM(578), SITE(130774)))); }); (t210770 * Jmin(1.0, (num(dt_85082) * 6.0))); }))); set(t210764, NM(578), t210767, SITE(130775)); t210767; });
}
}
{
Value a2_85095 = ({ Value t210779 = ({ const Value t210771[] = {Value(std::fabs(num(v_85075))), Value(38.0), Value(88.0)}; call(G.ease_28, undefined, t210771, uint32_t(3)); }); add(t210779, Value(({ double t210778 = (0.5 * num(({ const Value t210772[] = {Value((num(({ const Value t210776 = ({ Value t210774; t210774 = ({ const Value t210775 = get(T4_85086, NM(812), SITE(130776)); if (t210775.none()) goto L210773; get(t210775, NM(1272), SITE(130777)); }); L210773: t210774; }); truthy(t210776) ? t210776 : Value(0.0); })) * 1.4))}; call(G.clamp_25, undefined, t210772, uint32_t(1)); }))); (t210778 * num(({ const Value t210777[] = {Value(std::fabs(num(v_85075))), Value(3.0), Value(12.0)}; call(G.ease_28, undefined, t210777, uint32_t(3)); }))); }))); });
(void)({ const double t210781 = ({ double t210780 = (num(a2_85095) * 0.011); (t210780 * f14541(61.0, time_85076)); }); set(self, NM(3114), Value(t210781), SITE(130778)); t210781; });
(void)({ const double t210783 = ({ double t210782 = (num(a2_85095) * 0.0024); (t210782 * f14541(43.0, time_85076)); }); set(self, NM(3113), Value(t210783), SITE(130779)); t210783; });
}
Value me__85090 = ({ const Value t210785 = self; Value t210784 = get(t210785, NM(1180), SITE(130780)); if (!truthy(t210784)) { t210784 = Value(object()); set(t210785, NM(1180), t210784, SITE(130781)); } t210784; });
(void)({ double t210791 = (0.28 * num(len_85080)); double t210792 = ({ double t210788 = (num(v_85075) * num(v_85075)); (t210788 * num(get(({ const Value t210786 = get(A3_85069, NM(1415), SITE(130782)); ({ const Value t210787[] = {s2_85074, Value(object())}; invoke(t210786, NM(6), SITE(130783), t210787, uint32_t(2)); }); }), NM(117), SITE(130784)))); }); f464(me__85090, s2_85074, side7_85088, Value(1.0), t210791, dt_85082, t210792, Value(0.0), ({ const Value t210789 = G.BIKES2_3838; ({ const Value t210790[] = {get(st4_85071, NM(9), SITE(130785))}; invoke(t210789, NM(10), SITE(130786), t210790, uint32_t(1)); }); }), undefined); });
(void)({ const Value t210793 = get(me__85090, NM(576), SITE(130787)); set(self, NM(341), t210793, SITE(130788)); t210793; });
if (truthy(({ const Value t210794 = G.BIKES2_3838; ({ const Value t210795[] = {get(st4_85071, NM(9), SITE(130789))}; invoke(t210794, NM(10), SITE(130790), t210795, uint32_t(1)); }); }))) {
(void)({ const Value t210796 = get(me__85090, NM(521), SITE(130791)); set(self, NM(521), t210796, SITE(130792)); t210796; });
}
return side7_85088;
}
// rested 126551
Value w14551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85152 = c[0]; Value K_85153 = c[1]; Value s2_85154 = c[2]; Value H6_85155 = c[3]; 
Value w_85156 = get(A3_85152, NM(30), SITE(131000)); Value t_85157 = get(A3_85152, NM(1415), SITE(131001));
for (Walk t211023(({ const Value t211024 = get(get(A3_85152, NM(1740), SITE(131002)), NM(183), SITE(131003)); invoke(t211024, NM(1277), SITE(131004), nullptr, uint32_t(0)); })); t211023.next();) { Value e_85158 = t211023.now();
for (Walk t211025(get(e_85158, NM(419), SITE(131005))); t211025.next();) { Value i_85159 = t211025.now();
{
Value v_85160 = ({ Value t211027; t211027 = ({ const Value t211028 = i_85159; if (t211028.none()) goto L211026; get(t211028, NM(768), SITE(131006)); }); L211026: t211027; });
if (((!truthy(({ Value t211030; t211030 = ({ const Value t211031 = v_85160; if (t211031.none()) goto L211029; get(t211031, NM(1368), SITE(131007)); }); L211029: t211030; })) || ({ Value t211032 = get(i_85159, NM(90), SITE(131008)); less(t211032, Value((num(s2_85154) - 30.0)), 0); })) || ({ Value t211033 = get(i_85159, NM(90), SITE(131009)); less(t211033, add(s2_85154, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t211034 = get(v_85160, NM(1891), SITE(131010)); (num(t211034) - num(get(self, NM(105), SITE(131011)))); })) < 0.4)) {
{
(void)({ const Value t211035 = get(self, NM(105), SITE(131012)); set(v_85160, NM(1891), t211035, SITE(131013)); t211035; });
Value was_85161 = ({ const Value t211036 = get(v_85160, NM(1375), SITE(131014)); truthy(t211036) ? t211036 : Value(array()); });
(void)({ const Value t211043 = ({ const Value t211041 = ({ const Value t211039 = ({ const Value t211037 = K_85153; ({ const Value t211038[] = {made(SHAPE(1852), {get(v_85160, NM(64), SITE(131015)), get(v_85160, NM(88), SITE(131016)), get(v_85160, NM(92), SITE(131017)), get(v_85160, NM(18), SITE(131018)), get(v_85160, NM(1368), SITE(131019)), Value(function(w14552, "r", 1, {w_85156, v_85160}, 2))})}; invoke(t211037, NM(1455), SITE(131020), t211038, uint32_t(1)); }); }); ({ const Value t211040[] = {Value(function(w14553, "", 1, {}, 2))}; invoke(t211039, NM(4), SITE(131021), t211040, uint32_t(1)); }); }); ({ const Value t211042[] = {Value(function(w14554, "", 2, {was_85161, i_85159, v_85160}, 2))}; invoke(t211041, NM(41), SITE(131022), t211042, uint32_t(1)); }); }); set(v_85160, NM(1375), t211043, SITE(131023)); t211043; });
}
}
for (Walk t211044(get(v_85160, NM(1375), SITE(131024))); t211044.next();) { Value o_85166 = t211044.now();
{
double d_85167 = (num(get(o_85166, NM(64), SITE(131025))) - num(s2_85154));
if ((d_85167 < (-14.0))) {
continue;
}
const Value t211048 = listOf(({ const Value t211046 = o_85166; Value t211045 = get(t211046, NM(3116), SITE(131026)); if (!truthy(t211045)) { t211045 = ({ const Value t211047[] = {o_85166, get(get(w_85156, NM(63), SITE(131028)), NM(1), SITE(131029))}; call(G.specOf_3762, undefined, t211047, uint32_t(2)); }); set(t211046, NM(3116), t211045, SITE(131027)); } t211045; })); Value key7_85168 = element(t211048, 0.0); Value spec_85169 = element(t211048, 1.0); Value parts3_85170 = ({ const Value t211049 = get(A3_85152, NM(1740), SITE(131030)); ({ const Value t211050[] = {key7_85168, spec_85169}; invoke(t211049, NM(910), SITE(131031), t211050, uint32_t(2)); }); });
if (!truthy(parts3_85170)) {
continue;
}
Value st4_85171 = ({ const Value t211051[] = {o_85166, Value(function(w14555, "", 0, {o_85166, H6_85155}, 2))}; call(G.sure_3842, undefined, t211051, uint32_t(2)); });
if (truthy(st4_85171)) {
(void)({ const Value t211052 = parts3_85170; ({ const Value t211053[] = {Value(function(w14556, "", 2, {st4_85171, o_85166, t_85157, s2_85154, v_85160, self}, 2))}; invoke(t211052, NM(12), SITE(131032), t211053, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 127193
Value w14620(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_85469 = c.fn->held_()[0]; const Value near13_85527 = c.fn->held_()[1]; const Value s2_85468 = c.fn->held_()[2]; const Value O2_85526 = c.fn->held_()[3]; const Value lit6_85508 = c.fn->held_()[4]; const Value ex_85492 = c.fn->held_()[5]; const Value ey_85493 = c.fn->held_()[6]; const Value ez_85494 = c.fn->held_()[7];  Value w2_85588 = c[0]; 
(void)({ const Value t212322 = gl_85469; ({ const Value t212323[] = {TX(12892), listed({Value(0.0), Value(0.0), Value((G.SEE2_3353 * 0.98)), w2_85588})}; invoke(t212322, NM(162), SITE(132183), t212323, uint32_t(2)); }); });
for (Walk t212324(near13_85527); t212324.next();) { Value q2_85589 = t212324.now();
if ((less(w2_85588, Value(2.0), 0) || ((num(get(q2_85589, NM(64), SITE(132184))) - num(s2_85468)) < 420.0))) {
{
for (Walk t212325(get(q2_85589, NM(419), SITE(132185))); t212325.next();) { Value i_85590 = t212325.now();
if (truthy(({ const Value t212330 = ({ const Value t212329 = ({ Value t212327; t212327 = ({ const Value t212328 = i_85590; if (t212328.none()) goto L212326; get(t212328, NM(200), SITE(132186)); }); L212326: t212327; }); !truthy(t212329) ? t212329 : get(i_85590, NM(104), SITE(132187)); }); !truthy(t212330) ? t212330 : Value(equal(get(get(i_85590, NM(200), SITE(132188)), NM(9), SITE(132189)), TX(2382))); }))) {
{
(void)({ const Value t212331 = gl_85469; ({ const Value t212332[] = {get(i_85590, NM(104), SITE(132190))}; invoke(t212331, NM(899), SITE(132191), t212332, uint32_t(1)); }); });
(void)f14614(i_85590, gl_85469, lit6_85508);
(void)({ const Value t212333 = gl_85469; ({ const Value t212334[] = {TX(2422), f14605(q2_85589, ex_85492, ey_85493, ez_85494)}; invoke(t212333, NM(162), SITE(132192), t212334, uint32_t(2)); }); });
(void)({ const Value t212335 = gl_85469; ({ const Value t212336[] = {get(i_85590, NM(200), SITE(132193))}; invoke(t212335, NM(279), SITE(132194), t212336, uint32_t(1)); }); });
if (truthy(get(i_85590, NM(3112), SITE(132195)))) {
{
(void)({ const Value t212337 = gl_85469; ({ const Value t212338[] = {TX(12891), ({ const Value t212340 = ({ const Value t212339 = get(i_85590, NM(190), SITE(132196)); truthy(t212339) ? t212339 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t212341[] = {Value(function(w14621, "", 2, {lit6_85508}, 2))}; invoke(t212340, NM(41), SITE(132197), t212341, uint32_t(1)); }); })}; invoke(t212337, NM(162), SITE(132198), t212338, uint32_t(2)); }); });
(void)({ const Value t212342 = gl_85469; ({ const Value t212343[] = {get(i_85590, NM(3112), SITE(132199))}; invoke(t212342, NM(279), SITE(132200), t212343, uint32_t(1)); }); });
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
// seat2 130354
Value w14913(const Call& c) { Globals& G = *now_; (void)c;     Value i_86946 = c[0]; 
Value C4_86947 = ({ Value t216380; t216380 = ({ const Value t216381 = element(G.ENDS_3746, i_86946); if (t216381.none()) goto L216379; get(t216381, NM(3204), SITE(134965)); }); L216379: t216380; });
return Value((truthy(({ const bool t216382 = !truthy(C4_86947); t216382 ? Value(t216382) : get(element(G.ENDS_3746, i_86946), NM(618), SITE(134968)); })) ? 0.0 : (equal(get(C4_86947, NM(91), SITE(134967)), TX(35)) ? (-0.35) : (equal(get(C4_86947, NM(91), SITE(134966)), TX(32)) ? 0.35 : 0.0))));
}
// ease7 130594
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value x_87077 = c[0]; Value a2_87078 = c[1]; Value b_87079 = c[2]; 
(void)(x_87077 = ({ const Value t216729[] = {Value(({ double t216730 = (num(x_87077) - num(a2_87078)); (t216730 / (num(b_87079) - num(a2_87078))); }))}; call(G.clamp15_3949, undefined, t216729, uint32_t(1)); }));
return Value(({ double t216732 = ({ Value t216731 = x_87077; (num(t216731) * num(x_87077)); }); (t216732 * (3.0 - (2.0 * num(x_87077)))); }));
}
// car 132994
Value w15114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87984 = c[0]; Value v_87985 = c[1]; Value look7_87986 = c[2]; 
if (!truthy(get(self, NM(2975), SITE(137459)))) {
return undefined;
}
Value g_87987 = get(self, NM(2975), SITE(137460)); Value k_87988 = get(v_87985, NM(117), SITE(137461)); Value p_87989 = get(self, NM(2304), SITE(137462)); Value c2_87990 = get(self, NM(2039), SITE(137463)); bool on13_87991 = less(get(self, NM(401), SITE(137464)), Value(0.0), 1); Value ox_87992 = ({ const Value t219517 = v_87985; ({ const Value t219518[] = {get(self, NM(304), SITE(137465))}; invoke(t219517, NM(90), SITE(137466), t219518, uint32_t(1)); }); }); Value y_87993 = get(v_87985, NM(33), SITE(137467)); Value t_87994 = get(self, NM(919), SITE(137468)); Value o_87995 = get(self, NM(2192), SITE(137469));
(void)({ const Value t219519 = x_87984; invoke(t219519, NM(54), SITE(137470), nullptr, uint32_t(0)); });
if (on13_87991) {
{
if (less(get(p_87989, NM(1070), SITE(137471)), Value(0.002), 1)) {
(void)f15115(Value(0.0), Value((-num(get(p_87989, NM(1070), SITE(137472))))), x_87984, ox_87992, k_87988, y_87993);
}
if (less(get(p_87989, NM(626), SITE(137473)), Value(0.002), 1)) {
(void)({ Value t219521 = ({ Value t219520 = get(g_87987, NM(336), SITE(137474)); add(t219520, Value((num(get(g_87987, NM(2979), SITE(137475))) * 0.3))); }); f15115(t219521, get(p_87989, NM(626), SITE(137476)), x_87984, ox_87992, k_87988, y_87993); });
}
if (truthy(({ const Value t219522 = get(self, NM(1996), SITE(137477)); !truthy(t219522) ? t219522 : get(get(self, NM(1996), SITE(137478)), NM(616), SITE(137479)); }))) {
(void)({ Value t219523 = get(g_87987, NM(336), SITE(137480)); f15115(t219523, Value((num(get(get(self, NM(1996), SITE(137481)), NM(616), SITE(137482))) * 0.13)), x_87984, ox_87992, k_87988, y_87993); });
}
if (truthy(({ const Value t219524 = c2_87990; !truthy(t219524) ? t219524 : get(c2_87990, NM(2721), SITE(137483)); }))) {
{
(void)({ const Value t219525 = x_87984; ({ const Value t219526[] = {Value(0.0), y_87993}; invoke(t219525, NM(165), SITE(137484), t219526, uint32_t(2)); }); });
(void)({ const Value t219527 = x_87984; ({ const Value t219528[] = {Value(1.0), ({ const Value t219529[] = {Value(1.0), Value(0.42), get(c2_87990, NM(2721), SITE(137485))}; call(G.mix13_3984, undefined, t219529, uint32_t(3)); })}; invoke(t219527, NM(137), SITE(137486), t219528, uint32_t(2)); }); });
(void)({ const Value t219530 = x_87984; ({ const Value t219531[] = {Value(0.0), Value((-num(y_87993)))}; invoke(t219530, NM(165), SITE(137487), t219531, uint32_t(2)); }); });
}
}
}
}
double small9_87997 = ((((std::fabs(num(get(p_87989, NM(2112), SITE(137490)))) * num(k_87988)) < 0.35) && (std::fabs(num(get(p_87989, NM(2112), SITE(137491)))) > 0.0001)) ? (Jsign(num(get(p_87989, NM(2112), SITE(137488)))) * 0.35) : ((num(get(p_87989, NM(2112), SITE(137489))) * num(k_87988)) * 0.5)); double dy_87998 = (on13_87991 ? ((num(({ Value t219534 = ({ Value t219532 = get(p_87989, NM(3229), SITE(137492)); add(t219532, get(p_87989, NM(798), SITE(137493))); }); add(t219534, ({ const Value t219533 = get(self, NM(3295), SITE(137494)); truthy(t219533) ? t219533 : Value(0.0); })); })) * num(k_87988)) + small9_87997) : 0.0);
(void)({ const double t219536 = (truthy(get(self, NM(1974), SITE(137500))) ? (truthy(get(get(self, NM(1974), SITE(137498)), NM(6), SITE(137499))) ? (num(lengthOf(get(({ Value t219535 = G.ART_1167; element(t219535, get(self, NM(92), SITE(137495))); }), NM(557), SITE(137496)), SITE(137497))) - 1.0) : 0.0) : (-1.0)); set(o_87995, NM(618), Value(t219536), SITE(137501)); t219536; });
(void)({ const double t219538 = (truthy(({ const Value t219537 = get(self, NM(1974), SITE(137503)); !truthy(t219537) ? t219537 : Value(on13_87991); })) ? (num(get(p_87989, NM(3230), SITE(137502))) * 0.5) : 0.0); set(o_87995, NM(1098), Value(t219538), SITE(137504)); t219538; });
(void)({ const Value t219544 = (!on13_87991 ? Value(0.0) : (truthy(c2_87990) ? Value((num(get(p_87989, NM(152), SITE(137505))) * 0.5)) : ({ Value t219543 = ({ Value t219540 = get(p_87989, NM(152), SITE(137506)); add(t219540, Value(({ Value t219539 = get(p_87989, NM(2112), SITE(137507)); (num(t219539) / num(get(self, NM(1099), SITE(137508)))); }))); }); add(t219543, Value((truthy(get(self, NM(1974), SITE(137513))) ? ({ double t219542 = ({ double t219541 = (truthy(get(get(self, NM(1974), SITE(137509)), NM(6), SITE(137510))) ? (-1.0) : 1.0); (t219541 * num(get(p_87989, NM(3230), SITE(137511)))); }); (t219542 / num(get(self, NM(1099), SITE(137512)))); }) : 0.0))); }))); set(o_87995, NM(152), t219544, SITE(137514)); t219544; });
(void)({ const Value t219545 = get(p_87989, NM(521), SITE(137515)); set(o_87995, NM(521), t219545, SITE(137516)); t219545; });
(void)({ const Value t219546 = get(p_87989, NM(450), SITE(137517)); set(o_87995, NM(1104), t219546, SITE(137518)); t219546; });
(void)({ const Value t219547 = get(self, NM(1103), SITE(137519)); set(o_87995, NM(1103), t219547, SITE(137520)); t219547; });
if (less(get(self, NM(1103), SITE(137521)), Value(0.0), 1)) {
(void)({ const Value t219548 = o_87995; const Value t219550 = get(t219548, NM(152), SITE(137522)); const double t219551 = (num(t219550) - 0.055); set(t219548, NM(152), Value(t219551), SITE(137523)); t219551; });
}
(void)({ const Value t219552 = get(p_87989, NM(1084), SITE(137524)); set(o_87995, NM(1084), t219552, SITE(137525)); t219552; });
(void)({ const bool t219553 = less(get(t_87994, NM(515), SITE(137526)), Value(0.05), 1); set(o_87995, NM(515), Value(t219553), SITE(137527)); t219553; });
if (equal(get(self, NM(9), SITE(137528)), TX(8280))) {
{
(void)({ const Value t219554 = get(p_87989, NM(907), SITE(137529)); set(o_87995, NM(907), t219554, SITE(137530)); t219554; });
(void)({ const Value t219557 = (truthy(c2_87990) ? Value(0.0) : ({ const Value t219555[] = {Value(((num(({ const Value t219556 = get(t_87994, NM(28), SITE(137531)); truthy(t219556) ? t219556 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_3983, undefined, t219555, uint32_t(1)); })); set(o_87995, NM(510), t219557, SITE(137532)); t219557; });
(void)({ const Value t219558 = get(self, NM(983), SITE(137533)); set(o_87995, NM(983), t219558, SITE(137534)); t219558; });
}
}
(void)({ const Value t219560 = ({ const Value t219559[] = {get(self, NM(889), SITE(137535))}; call(G.worn_1126, undefined, t219559, uint32_t(1)); }); set(o_87995, NM(237), t219560, SITE(137536)); t219560; });
(void)({ const Value t219561 = null; set(o_87995, NM(256), t219561, SITE(137537)); t219561; });
if (truthy(look7_87986)) {
(void)({ const Value t219562 = global(NM(2), SITE(137538)); ({ const Value t219563[] = {o_87995, look7_87986}; invoke(t219562, NM(406), SITE(137539), t219563, uint32_t(2)); }); });
}
if (({ Value t219564 = get(o_87995, NM(438), SITE(137540)); !equal(t219564, ({ 0.0; undefined; })); })) {
{
Value w_88001 = ({ const Value t219565 = get(o_87995, NM(1108), SITE(137541)); truthy(t219565) ? t219565 : Value(0.0); });
(void)({ const Value t219566 = (truthy(get(self, NM(1997), SITE(137543))) ? w_88001 : get(o_87995, NM(438), SITE(137542))); set(o_87995, NM(1107), t219566, SITE(137544)); t219566; });
if (equal(get(self, NM(1997), SITE(137545)), Value(1.0))) {
(void)({ const Value t219567 = get(o_87995, NM(438), SITE(137546)); set(o_87995, NM(1108), t219567, SITE(137547)); t219567; });
}
}
}
(void)({ const Value t219570 = (truthy(get(o_87995, NM(256), SITE(137553))) ? ({ const Value t219568 = o_87995; ({ const Value t219569[] = {get(get(o_87995, NM(237), SITE(137548)), NM(110), SITE(137549))}; invoke(t219568, NM(256), SITE(137550), t219569, uint32_t(1)); }); }) : get(get(o_87995, NM(237), SITE(137551)), NM(110), SITE(137552))); set(self, NM(1002), t219570, SITE(137554)); t219570; });
(void)({ const Value t219571 = get(o_87995, NM(256), SITE(137555)); set(self, NM(256), t219571, SITE(137556)); t219571; });
(void)({ const Value t219573 = ({ const Value t219572 = look7_87986; !truthy(t219572) ? t219572 : get(look7_87986, NM(204), SITE(137557)); }); set(self, NM(3294), t219573, SITE(137558)); t219573; });
if (truthy(get(self, NM(226), SITE(137559)))) {
{
Value q2_88002 = get(self, NM(226), SITE(137560));
(void)({ const bool t219574 = less(get(q2_88002, NM(515), SITE(137561)), Value(0.05), 1); set(o_87995, NM(515), Value(t219574), SITE(137562)); t219574; });
(void)({ const bool t219575 = (less(get(q2_88002, NM(429), SITE(137563)), Value(0.05), 1) || less(get(q2_88002, NM(407), SITE(137564)), Value(0.05), 1)); set(o_87995, NM(26), Value(t219575), SITE(137565)); t219575; });
}
}
if (((((!truthy(c2_87990) || less(get(c2_87990, NM(166), SITE(137566)), Value(0.02), 0)) || equal(get(self, NM(9), SITE(137567)), TX(1216))) || equal(get(self, NM(9), SITE(137568)), TX(8280))) || equal(get(self, NM(9), SITE(137569)), TX(3632)))) {
{
if (truthy(({ Value t219576 = G.OUT2_1422; element(t219576, get(self, NM(889), SITE(137570))); }))) {
(void)({ const Value t219577 = self; ({ const Value t219578[] = {x_87984, ox_87992, Value((num(y_87993) - dy_87998)), k_87988, o_87995, look7_87986}; invoke(t219577, NM(3296), SITE(137571), t219578, uint32_t(6)); }); });
}
(void)({ Value t219579 = get(self, NM(92), SITE(137572)); f1587(x_87984, t219579, ox_87992, Value((num(y_87993) - dy_87998)), k_87988, o_87995); });
}
} else {
(void)({ const Value t219580 = self; ({ const Value t219581[] = {x_87984, ox_87992, y_87993, k_87988, c2_87990, o_87995}; invoke(t219580, NM(1422), SITE(137573), t219581, uint32_t(6)); }); });
}
(void)({ const Value t219582 = x_87984; invoke(t219582, NM(61), SITE(137574), nullptr, uint32_t(0)); });
if (on13_87991) {
{
(void)({ const Value t219583 = x_87984; invoke(t219583, NM(54), SITE(137575), nullptr, uint32_t(0)); });
(void)({ const Value t219584 = self; ({ const Value t219585[] = {x_87984, v_87985, ox_87992, y_87993, k_87988}; invoke(t219584, NM(3297), SITE(137576), t219585, uint32_t(5)); }); });
(void)({ const Value t219586 = x_87984; invoke(t219586, NM(61), SITE(137577), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 133675
Value w15154(const Call& c) { (void)c;   const Value t_88336 = c.fn->held_()[0];  Value i_88337 = c[0]; 
return ({ const Value t220495 = ({ const Value t220493 = Value(Jmin(255.0, (Jround((num(({ const Value t220490[] = {({ const Value t220491 = t_88336; ({ const Value t220492[] = {i_88337, add(i_88337, Value(2.0))}; invoke(t220491, NM(197), SITE(138361), t220492, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(138360)), undefined, t220490, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t220494[] = {Value(16.0)}; invoke(t220493, NM(966), SITE(138362), t220494, uint32_t(1)); }); }); ({ const Value t220496[] = {Value(2.0), TX(33)}; invoke(t220495, NM(967), SITE(138363), t220496, uint32_t(2)); }); });
}
// clamp19 133708
Value w15156(const Call& c) { (void)c;     Value x_88352 = c[0]; Value t220510 = c[1]; if (t220510.undef()) t220510 = Value(0.0); Value a2_88353 = t220510; Value t220511 = c[2]; if (t220511.undef()) t220511 = Value(1.0); Value b_88354 = t220511; 
return (less(x_88352, a2_88353, 0) ? a2_88353 : (less(x_88352, b_88354, 1) ? b_88354 : x_88352));
}
// bits 134135
Value w15186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88615 = c[0]; Value q2_88616 = c[1]; 
Value f3_88617 = get(self, NM(489), SITE(139016)); Value B12_88618 = ({ Value t221201; t221201 = ({ const Value t221202 = f3_88617; if (t221202.none()) goto L221200; get(t221202, NM(777), SITE(139017)); }); L221200: t221201; });
if (!truthy(B12_88618)) {
return undefined;
}
Value H6_88619 = ({ const Value t221204 = self; Value t221203 = get(t221204, NM(2708), SITE(139018)); if (!truthy(t221203)) { t221203 = ({ const Value t221205[] = {Value(1500.0)}; construct(G.Heap_3373, t221205, uint32_t(1)); }); set(t221204, NM(2708), t221203, SITE(139019)); } t221203; }); Value e_88620 = get(A3_88615, NM(783), SITE(139020));
(void)({ const double t221206 = 0.0; set(H6_88619, NM(97), Value(t221206), SITE(139021)); t221206; });
Value body3_88621 = get(self, NM(237), SITE(139022)); Value COL_88622 = made(SHAPE(2086), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_88623 = 0.0;
for (; ({ double t221208 = i_88623; less(Value(t221208), lengthOf(B12_88618, SITE(139023)), 0); }); (void)(i_88623 = (i_88623 + 11.0))) {
if (less(element(B12_88618, (i_88623 + 9.0)), Value(0.0), 1)) {
{
double j_88624 = ((i_88623 / 11.0) * 3.0); Value ty_88625 = element(B12_88618, (i_88623 + 8.0)); Value o_88626 = ({ const Value t221209 = self; ({ const Value t221210[] = {A3_88615, q2_88616, element(B12_88618, i_88623), element(get(f3_88617, NM(598), SITE(139024)), j_88624), element(B12_88618, (i_88623 + 1.0))}; invoke(t221209, NM(6), SITE(139025), t221210, uint32_t(5)); }); }); double dx_88627 = ({ Value t221211 = element(o_88626, 0.0); (num(t221211) - num(element(e_88620, 0.0))); }); double dy_88628 = ({ Value t221212 = element(o_88626, 1.0); (num(t221212) - num(element(e_88620, 1.0))); }); double dz_88629 = ({ Value t221213 = element(o_88626, 2.0); (num(t221213) - num(element(e_88620, 2.0))); }); double d_88630 = ((dx_88627 * dx_88627) + (dz_88629 * dz_88629));
if (((d_88630 > 14400.0) || (d_88630 < 1.4))) {
continue;
}
Value a2_88631 = element(B12_88618, (i_88623 + 6.0)); Value b_88632 = element(B12_88618, (i_88623 + 7.0)); Value c2_88633 = ({ const Value t221214 = element(COL_88622, ty_88625); truthy(t221214) ? t221214 : body3_88621; }); Value h4_88634 = get(({ const Value t221215 = get(A3_88615, NM(1415), SITE(139026)); ({ const Value t221216[] = {({ Value t221217 = get(q2_88616, NM(6), SITE(139027)); add(t221217, element(B12_88618, i_88623)); }), Value(object())}; invoke(t221215, NM(6), SITE(139028), t221216, uint32_t(2)); }); }), NM(75), SITE(139029)); Value y_88635 = add(h4_88634, ((equal(ty_88625, get(G.BIT_3280, NM(518), SITE(139034))) || equal(ty_88625, get(G.BIT_3280, NM(727), SITE(139035)))) ? Value(({ double t221219 = (0.25 * std::sin(num(element(get(f3_88617, NM(598), SITE(139030)), (j_88624 + 2.0))))); (t221219 + (equal(ty_88625, get(G.BIT_3280, NM(727), SITE(139032))) ? (0.6 * std::sin(num(({ double t221218 = (num(element(B12_88618, (i_88623 + 4.0))) * 0.35); add(Value(t221218), element(get(f3_88617, NM(598), SITE(139031)), (j_88624 + 2.0))); })))) : 0.0)); })) : element(get(f3_88617, NM(598), SITE(139033)), (j_88624 + 2.0)))); Value F6_88636 = listed({Value(std::sin(num(y_88635))), Value(0.0), Value((-std::cos(num(y_88635))))}); Value R3_88637 = listed({Value(std::cos(num(y_88635))), Value(0.0), Value(std::sin(num(y_88635)))});
Value st4_88638 = element(B12_88618, (i_88623 + 9.0)); bool lying5_88639 = less(st4_88638, Value(1.0), 1); bool disc_88640 = (((equal(ty_88625, get(G.BIT_3280, NM(518), SITE(139036))) || equal(ty_88625, get(G.BIT_3280, NM(727), SITE(139037)))) || equal(ty_88625, get(G.BIT_3280, NM(570), SITE(139038)))) || equal(ty_88625, get(G.BIT_3280, NM(57), SITE(139039))));

if (disc_88640) {
{
double wide4_88661 = ((equal(ty_88625, get(G.BIT_3280, NM(570), SITE(139041))) || equal(ty_88625, get(G.BIT_3280, NM(57), SITE(139042)))) ? 0.015 : (equal(ty_88625, get(G.BIT_3280, NM(518), SITE(139040))) ? 0.1 : 0.08)); double N8_88662 = 10.0; Value E12_88663 = F6_88636; Value E2_88664 = (lying5_88639 ? R3_88637 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_88665 = (lying5_88639 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_88637); Value rim4_88666 = (equal(ty_88625, get(G.BIT_3280, NM(518), SITE(139044))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_88625, get(G.BIT_3280, NM(727), SITE(139043))) ? null : c2_88633));
{ double n3_88667 = 0.0;
for (; (n3_88667 < N8_88662); (n3_88667 = (n3_88667 + 1.0))) {
{
double t0_88668 = ({ double t221222 = (-num(element(B12_88618, (i_88623 + 4.0)))); (t221222 + (({ double t221221 = n3_88667; (t221221 * G.TAU62_4062); }) / N8_88662)); }); double t1_88669 = (t0_88668 + (G.TAU62_4062 / N8_88662)); double c0_88670 = (std::cos(t0_88668) * num(a2_88631)); double s0_88671 = (std::sin(t0_88668) * num(a2_88631)); double c1_88672 = (std::cos(t1_88669) * num(a2_88631)); double s1_88673 = (std::sin(t1_88669) * num(a2_88631));
(void)({ const Value t221223 = H6_88619; ({ const Value t221224[] = {f15187(c0_88670, s0_88671, (-wide4_88661), E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15187(c1_88672, s1_88673, (-wide4_88661), E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15187(c1_88672, s1_88673, wide4_88661, E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15187(c0_88670, s0_88671, wide4_88661, E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15188(c2_88633, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_88668))))))}; invoke(t221223, NM(1605), SITE(139045), t221224, uint32_t(5)); }); });
double m3_88674 = (equal(ty_88625, get(G.BIT_3280, NM(727), SITE(139047))) ? 0.58 : (equal(ty_88625, get(G.BIT_3280, NM(518), SITE(139046))) ? 0.66 : 0.02));
for (Walk t221225(listed({Value((-1.0)), Value(1.0)})); t221225.next();) { Value s2_88675 = t221225.now();
{
(void)({ const Value t221226 = H6_88619; ({ const Value t221227[] = {f15187(c0_88670, s0_88671, (num(s2_88675) * wide4_88661), E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15187(c1_88672, s1_88673, (num(s2_88675) * wide4_88661), E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15187((c1_88672 * m3_88674), (s1_88673 * m3_88674), (num(s2_88675) * wide4_88661), E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15187((c0_88670 * m3_88674), (s0_88671 * m3_88674), (num(s2_88675) * wide4_88661), E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15188(c2_88633, Value(((equal(ty_88625, get(G.BIT_3280, NM(570), SITE(139048))) || equal(ty_88625, get(G.BIT_3280, NM(57), SITE(139049)))) ? (truthy(double(i32(n3_88667) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t221226, NM(1605), SITE(139050), t221227, uint32_t(5)); }); });
if (truthy(({ const Value t221228 = rim4_88666; !truthy(t221228) ? t221228 : Value(equal(ty_88625, get(G.BIT_3280, NM(518), SITE(139051)))); }))) {
(void)({ const Value t221229 = H6_88619; ({ const Value t221230[] = {f15187((c0_88670 * m3_88674), (s0_88671 * m3_88674), (num(s2_88675) * wide4_88661), E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15187((c1_88672 * m3_88674), (s1_88673 * m3_88674), (num(s2_88675) * wide4_88661), E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15187((c1_88672 * 0.05), (s1_88673 * 0.05), ((num(s2_88675) * wide4_88661) * 0.7), E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15187((c0_88670 * 0.05), (s0_88671 * 0.05), ((num(s2_88675) * wide4_88661) * 0.7), E12_88663, E2_88664, E32_88665, dx_88627, dy_88628, dz_88629), f15188(rim4_88666, Value((truthy(double(i32(n3_88667) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t221229, NM(1605), SITE(139052), t221230, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_88643 = std::sin(num(element(B12_88618, (i_88623 + 4.0)))); double K_88644 = std::cos(num(element(B12_88618, (i_88623 + 4.0)))); Value E1_88645 = listed({Value((num(element(F6_88636, 0.0)) * K_88644)), Value(S37_88643), Value((num(element(F6_88636, 2.0)) * K_88644))}); Value E3_88646 = listed({Value(((-num(element(F6_88636, 0.0))) * S37_88643)), Value(K_88644), Value(((-num(element(F6_88636, 2.0))) * S37_88643))}); double across2_88647 = (equal(ty_88625, get(G.BIT_3280, NM(2978), SITE(139061))) ? (num(get(get(self, NM(110), SITE(139053)), NM(30), SITE(139054))) * 0.46) : (equal(ty_88625, get(G.BIT_3280, NM(555), SITE(139060))) ? 0.8 : ((((equal(ty_88625, get(G.BIT_3280, NM(692), SITE(139056))) || equal(ty_88625, get(G.BIT_3280, NM(2977), SITE(139057)))) || equal(ty_88625, get(G.BIT_3280, NM(3263), SITE(139058)))) || equal(ty_88625, get(G.BIT_3280, NM(1389), SITE(139059)))) ? (num(b_88632) * 0.7) : (equal(ty_88625, get(G.BIT_3280, NM(1150), SITE(139055))) ? 0.07 : (num(a2_88631) * 0.42))))); double L1_88648 = (equal(ty_88625, get(G.BIT_3280, NM(2978), SITE(139062))) ? 0.1 : (num(a2_88631) * 0.5)); double t_88649 = (equal(ty_88625, get(G.BIT_3280, NM(236), SITE(139064))) ? 0.003 : (equal(ty_88625, get(G.BIT_3280, NM(2973), SITE(139063))) ? 0.008 : Jmin(0.05, (num(b_88632) * 0.5)))); Value tone3_88650 = ({ const Value t221231[] = {Value((0.86 + (0.2 * num(element(E3_88646, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_4059, undefined, t221231, uint32_t(3)); });
double skew_88651 = ((equal(ty_88625, get(G.BIT_3280, NM(2973), SITE(139065))) || equal(ty_88625, get(G.BIT_3280, NM(236), SITE(139066)))) ? 0.45 : 0.0);
(void)({ const Value t221232 = H6_88619; ({ const Value t221233[] = {f15187((-L1_88648), (-across2_88647), t_88649, E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187(L1_88648, ((-across2_88647) * (1.0 - skew_88651)), t_88649, E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187((L1_88648 * (1.0 - skew_88651)), across2_88647, t_88649, E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187(((-L1_88648) * 0.8), (across2_88647 * 0.8), t_88649, E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15188(c2_88633, tone3_88650)}; invoke(t221232, NM(1605), SITE(139067), t221233, uint32_t(5)); }); });
if (!equal(ty_88625, get(G.BIT_3280, NM(236), SITE(139068)))) {
{
(void)({ const Value t221234 = H6_88619; ({ const Value t221235[] = {f15187((-L1_88648), (-across2_88647), (-t_88649), E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187(L1_88648, ((-across2_88647) * (1.0 - skew_88651)), (-t_88649), E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187((L1_88648 * (1.0 - skew_88651)), across2_88647, (-t_88649), E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187(((-L1_88648) * 0.8), (across2_88647 * 0.8), (-t_88649), E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), ({ Value t221236 = (equal(ty_88625, get(G.BIT_3280, NM(2973), SITE(139069))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_88633); f15188(t221236, Value((num(tone3_88650) * 0.7))); })}; invoke(t221234, NM(1605), SITE(139070), t221235, uint32_t(5)); }); });
if ((t_88649 > 0.01)) {
{
(void)({ const Value t221237 = H6_88619; ({ const Value t221238[] = {f15187((-L1_88648), (-across2_88647), (-t_88649), E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187((-L1_88648), (-across2_88647), t_88649, E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187(((-L1_88648) * 0.8), (across2_88647 * 0.8), t_88649, E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187(((-L1_88648) * 0.8), (across2_88647 * 0.8), (-t_88649), E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15188(c2_88633, Value(0.8))}; invoke(t221237, NM(1605), SITE(139071), t221238, uint32_t(5)); }); });
(void)({ const Value t221239 = H6_88619; ({ const Value t221240[] = {f15187(L1_88648, ((-across2_88647) * (1.0 - skew_88651)), (-t_88649), E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187(L1_88648, ((-across2_88647) * (1.0 - skew_88651)), t_88649, E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187((L1_88648 * (1.0 - skew_88651)), across2_88647, t_88649, E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15187((L1_88648 * (1.0 - skew_88651)), across2_88647, (-t_88649), E1_88645, R3_88637, E3_88646, dx_88627, dy_88628, dz_88629), f15188(c2_88633, Value(0.7))}; invoke(t221239, NM(1605), SITE(139072), t221240, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_88619, NM(97), SITE(139073)))) {
return undefined;
}
(void)({ const Value t221241 = get(A3_88615, NM(286), SITE(139074)); ({ const Value t221242[] = {TX(1745)}; invoke(t221241, NM(573), SITE(139075), t221242, uint32_t(1)); }); });
(void)({ const Value t221243 = get(A3_88615, NM(286), SITE(139076)); ({ const Value t221244[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221243, NM(162), SITE(139077), t221244, uint32_t(2)); }); });
(void)({ const Value t221245 = get(A3_88615, NM(286), SITE(139078)); ({ const Value t221246[] = {TX(2420), Value(1.0)}; invoke(t221245, NM(162), SITE(139079), t221246, uint32_t(2)); }); });
(void)({ const Value t221247 = get(A3_88615, NM(286), SITE(139080)); ({ const Value t221248[] = {TX(1745), get(H6_88619, NM(166), SITE(139081)), Value((num(get(H6_88619, NM(97), SITE(139082))) * 6.0))}; invoke(t221247, NM(768), SITE(139083), t221248, uint32_t(3)); }); });
return undefined;
}
// floor 134548
Value w15221(const Call& c) { (void)c;   const Value foot7_88839 = c.fn->held_()[0]; const Value box10_88837 = c.fn->held_()[1];  Value a2_88846 = c[0]; Value b_88847 = c[1]; 
return Value(((less(b_88847, Value(0.06), 0) || less(a2_88846, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t221656 = add(foot7_88839, Value(2.0)); (num(t221656) / num(get(box10_88837, NM(167), SITE(139440)))); }))));
}
// settle3 135408
Value f15332(Box* land_89228) { 
if (!truthy(land_89228->v)) {
return undefined;
}
(void)({ const Value t222936[] = {get(land_89228->v, NM(104), SITE(140785))}; call(global(NM(1195), SITE(140784)), undefined, t222936, uint32_t(1)); });
Value f3_89248 = get(land_89228->v, NM(166), SITE(140786));
(void)(land_89228->v = null);
(void)call(f3_89248, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w15332(const Call& c) { (void)c; Box* land_89228 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15332(land_89228)); }
// sound 136691
static Sleeper g15472(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_89651 = c[0]; 
if (!truthy(({ const Value t224653 = self; invoke(t224653, NM(3438), SITE(142481), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t224654 = self; invoke(t224654, NM(3263), SITE(142482), nullptr, uint32_t(0)); });
Value c2_89652 = get(self, NM(3433), SITE(142483)); Value p_89653 = get(v_89651, NM(584), SITE(142484)); Value t0_89654 = get(self, NM(104), SITE(142485)); Value buf2_89655 = (co_await Wait{({ const Value t224655 = self; ({ const Value t224656[] = {get(v_89651, NM(1), SITE(142486))}; invoke(t224655, NM(3456), SITE(142487), t224656, uint32_t(1)); }); })});
if (truthy(({ const Value t224661 = ({ const Value t224660 = ({ const Value t224658 = ({ const bool t224657 = (!truthy(buf2_89655) || !equal(c2_89652, get(self, NM(3433), SITE(142488)))); t224657 ? Value(t224657) : get(v_89651, NM(2029), SITE(142489)); }); truthy(t224658) ? t224658 : Value(((num(get(self, NM(104), SITE(142490))) - num(t0_89654)) > 1.3)); }); truthy(t224660) ? t224660 : Value(!truthy(({ const Value t224659 = self; invoke(t224659, NM(3400), SITE(142491), nullptr, uint32_t(0)); }))); }); truthy(t224661) ? t224661 : Value(!equal(get(c2_89652, NM(499), SITE(142492)), TX(13545))); }))) {
co_return undefined;
}
Value over21_89656 = ({ const Value t224664 = get(get(p_89653, NM(110), SITE(142493)), NM(889), SITE(142494)); !truthy(t224664) ? t224664 : ({ const Value t224662 = get(self, NM(1341), SITE(142495)); ({ const Value t224663[] = {Value(function(w15473, "", 1, {}, 2))}; invoke(t224662, NM(8), SITE(142496), t224663, uint32_t(1)); }); }); });
Value s2_89657 = ({ const Value t224665 = c2_89652; invoke(t224665, NM(3457), SITE(142497), nullptr, uint32_t(0)); }); Value f3_89658 = ({ const Value t224666 = c2_89652; invoke(t224666, NM(3453), SITE(142498), nullptr, uint32_t(0)); }); Value g_89659 = ({ const Value t224667 = c2_89652; invoke(t224667, NM(3452), SITE(142499), nullptr, uint32_t(0)); }); Value at14_89660 = add(get(c2_89652, NM(3434), SITE(142500)), Value(0.01));
(void)({ const Value t224668 = buf2_89655; set(s2_89657, NM(1643), t224668, SITE(142501)); t224668; });
(void)({ Value t224670 = get(s2_89657, NM(3458), SITE(142503)); ({ const Value t224669 = get(p_89653, NM(1569), SITE(142502)); set(t224670, NM(475), t224669, SITE(142504)); t224669; }); });
(void)({ const Value t224671 = TX(13543); set(f3_89658, NM(68), t224671, SITE(142505)); t224671; });
(void)({ Value t224674 = get(f3_89658, NM(3454), SITE(142510)); ({ const double t224673 = (truthy(get(get(p_89653, NM(110), SITE(142508)), NM(889), SITE(142509))) ? ({ double t224672 = (2600.0 * (1.0 - num(get(p_89653, NM(312), SITE(142506))))); (t224672 + (truthy(over21_89656) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_89653, NM(312), SITE(142507)))), 1.5)) + 1700.0)); set(t224674, NM(475), Value(t224673), SITE(142511)); t224673; }); });
(void)({ const Value t224675 = get(g_89659, NM(603), SITE(142512)); ({ const Value t224676[] = {Value(0.0), at14_89660}; invoke(t224675, NM(3459), SITE(142513), t224676, uint32_t(2)); }); });
(void)({ const Value t224677 = get(g_89659, NM(603), SITE(142514)); ({ const Value t224678[] = {({ const Value t224679[] = {({ Value t224680 = get(p_89653, NM(883), SITE(142515)); add(t224680, Value((truthy(over21_89656) ? 12.0 : 0.0))); })}; call(G.db_4139, undefined, t224679, uint32_t(1)); }), add(at14_89660, Value(0.008))}; invoke(t224677, NM(3460), SITE(142516), t224678, uint32_t(2)); }); });
(void)({ const Value t224681 = s2_89657; ({ const Value t224682[] = {f3_89658}; invoke(t224681, NM(3444), SITE(142517), t224682, uint32_t(1)); }); });
(void)({ const Value t224683 = f3_89658; ({ const Value t224684[] = {g_89659}; invoke(t224683, NM(3444), SITE(142518), t224684, uint32_t(1)); }); });
(void)({ const Value t224685 = s2_89657; set(v_89651, NM(824), t224685, SITE(142519)); t224685; });
(void)({ const Value t224686 = g_89659; set(v_89651, NM(603), t224686, SITE(142520)); t224686; });
double len_89661 = ({ Value t224687 = get(buf2_89655, NM(3461), SITE(142521)); (num(t224687) / num(get(p_89653, NM(1569), SITE(142522)))); }); double held6_89662 = Jmin(len_89661, num(get(p_89653, NM(894), SITE(142523))));
(void)({ const Value t224688 = add(get(self, NM(104), SITE(142524)), Value(held6_89662)); set(v_89651, NM(484), t224688, SITE(142525)); t224688; });
Value till2_89663 = add(at14_89660, Value(held6_89662));
Box* end_89664 = box(g_89659);
if (truthy(({ const Value t224689 = get(c2_89652, NM(3462), SITE(142526)); !truthy(t224689) ? t224689 : Value((std::fabs(num(get(p_89653, NM(718), SITE(142527)))) > 0.05)); }))) {
{
(void)(end_89664->v = ({ const Value t224690 = c2_89652; invoke(t224690, NM(3462), SITE(142528), nullptr, uint32_t(0)); }));
(void)({ Value t224692 = get(end_89664->v, NM(718), SITE(142530)); ({ const Value t224691 = get(p_89653, NM(718), SITE(142529)); set(t224692, NM(475), t224691, SITE(142531)); t224691; }); });
(void)({ const Value t224693 = g_89659; ({ const Value t224694[] = {end_89664->v}; invoke(t224693, NM(3444), SITE(142532), t224694, uint32_t(1)); }); });
}
}
(void)({ const Value t224695 = end_89664->v; ({ const Value t224696[] = {(truthy(({ const Value t224698 = ({ const Value t224697 = get(v_89651, NM(194), SITE(142535)); !truthy(t224697) ? t224697 : Value(equal(get(buf2_89655, NM(3463), SITE(142536)), Value(1.0))); }); !truthy(t224698) ? t224698 : Value(less(get(get(p_89653, NM(110), SITE(142537)), NM(160), SITE(142538)), Value(1.0), 1)); })) ? get(self, NM(271), SITE(142533)) : get(self, NM(183), SITE(142534)))}; invoke(t224695, NM(3444), SITE(142539), t224696, uint32_t(1)); }); });
(void)({ const Value t224699 = Value(function(w15474, "", 0, {Value(reinterpret_cast<uint64_t>(end_89664), 0), g_89659, f3_89658, s2_89657}, 2)); set(s2_89657, NM(3464), t224699, SITE(142540)); t224699; });
(void)({ const Value t224700 = s2_89657; ({ const Value t224701[] = {at14_89660}; invoke(t224700, NM(912), SITE(142541), t224701, uint32_t(1)); }); });
if ((held6_89662 < (len_89661 - 0.3))) {
{
(void)({ const Value t224702 = get(g_89659, NM(603), SITE(142542)); ({ const Value t224703[] = {Value(0.0), Value((num(till2_89663) - 1.8)), Value(0.5)}; invoke(t224702, NM(3436), SITE(142543), t224703, uint32_t(3)); }); });
(void)({ const Value t224704 = s2_89657; ({ const Value t224705[] = {add(till2_89663, Value(0.3))}; invoke(t224704, NM(924), SITE(142544), t224705, uint32_t(1)); }); });
}
} else {
(void)({ const Value t224706 = get(g_89659, NM(603), SITE(142545)); ({ const Value t224707[] = {Value(0.0), Value((num(add(at14_89660, Value(len_89661))) - 0.025)), Value(0.006)}; invoke(t224706, NM(3436), SITE(142546), t224707, uint32_t(3)); }); });
}
co_return undefined;
}
Value w15472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 136872
Value w15500(const Call& c) { (void)c;     Value e_89730 = c[0]; 
return Value((({ double t224986 = ({ Value t224983 = ({ Value t224980 = ({ const Value t224976 = e_89730; ({ const Value t224977[] = {TX(40)}; invoke(t224976, NM(6), SITE(142771), t224977, uint32_t(1)); }); }); add(t224980, Value((0.5 * num(({ const Value t224978 = e_89730; ({ const Value t224979[] = {Value(700.0)}; invoke(t224978, NM(183), SITE(142772), t224979, uint32_t(1)); }); }))))); }); (num(t224983) * num(({ const Value t224981 = e_89730; ({ const Value t224982[] = {Value((-3.0)), Value(2.0)}; invoke(t224981, NM(357), SITE(142773), t224982, uint32_t(2)); }); }))); }); (t224986 * num(({ const Value t224984 = e_89730; ({ const Value t224985[] = {Value(45.0), Value(265.0)}; invoke(t224984, NM(374), SITE(142774), t224985, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136888
Value w15516(const Call& c) { (void)c;     Value e_89746 = c[0]; 
return Value(({ double t225131 = ({ double t225130 = ({ Value t225127 = ({ const Value t225123 = e_89746; ({ const Value t225124[] = {TX(1835)}; invoke(t225123, NM(6), SITE(142847), t225124, uint32_t(1)); }); }); (num(t225127) * num(({ const Value t225125 = e_89746; ({ const Value t225126[] = {Value(0.0), Value(5.0)}; invoke(t225125, NM(357), SITE(142848), t225126, uint32_t(2)); }); }))); }); (t225130 * (0.35 + (0.4 * num(({ const Value t225128 = e_89746; ({ const Value t225129[] = {Value(255.0), Value(310.0)}; invoke(t225128, NM(374), SITE(142849), t225129, uint32_t(2)); }); }))))); }); (t225131 * double(less(get(e_89746, NM(167), SITE(142850)), Value(1700.0), 0))); }));
}
// function 136898
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value e_89755 = c[0]; 
return Value(({ double t225204 = ({ Value t225201 = ({ const Value t225199[] = {e_89755, TX(7424)}; call(G.at11_4146, undefined, t225199, uint32_t(2)); }); (num(t225201) * num(({ Value t225200 = get(e_89755, NM(300), SITE(142885)); add(t225200, Value((0.5 * num(get(e_89755, NM(3473), SITE(142886)))))); }))); }); (t225204 * num(({ const Value t225202 = e_89755; ({ const Value t225203[] = {Value(95.0), Value(215.0)}; invoke(t225202, NM(374), SITE(142887), t225203, uint32_t(2)); }); }))); }));
}
// function 136906
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value e_89763 = c[0]; 
return Value(({ double t225269 = ({ double t225267 = ({ Value t225264 = ({ Value t225261 = ({ const Value t225257[] = {e_89763, TX(1893)}; call(G.at11_4146, undefined, t225257, uint32_t(2)); }); add(t225261, Value(({ Value t225260 = ({ const Value t225258[] = {e_89763, TX(1891)}; call(G.at11_4146, undefined, t225258, uint32_t(2)); }); (num(t225260) * (truthy(({ const Value t225259 = get(e_89763, NM(1599), SITE(142913)); truthy(t225259) ? t225259 : get(e_89763, NM(1309), SITE(142914)); })) ? 1.0 : 0.3)); }))); }); (num(t225264) * num(({ Value t225263 = ({ Value t225262 = get(e_89763, NM(300), SITE(142915)); add(t225262, Value((0.7 * num(get(e_89763, NM(3473), SITE(142916)))))); }); add(t225263, Value((truthy(get(e_89763, NM(1309), SITE(142918))) ? (0.3 * num(get(e_89763, NM(231), SITE(142917)))) : 0.0))); }))); }); (t225267 * num(({ const Value t225265 = e_89763; ({ const Value t225266[] = {Value(25.0), Value(190.0)}; invoke(t225265, NM(374), SITE(142919), t225266, uint32_t(2)); }); }))); }); (t225269 * num(({ const Value t225268[] = {get(e_89763, NM(84), SITE(142920)), Value(2.0), Value(8.0)}; call(G.up3_4144, undefined, t225268, uint32_t(3)); }))); }));
}
// function 137056
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value e_89902 = c[0]; 
return Value((({ double t226241 = ({ Value t226240 = ({ const Value t226238 = get(e_89902, NM(1599), SITE(143372)); truthy(t226238) ? t226238 : ({ const Value t226237[] = {e_89902, TX(2006), TX(6108)}; call(G.at11_4146, undefined, t226237, uint32_t(3)); }); }); (num(t226240) * num(({ const Value t226239[] = {get(e_89902, NM(245), SITE(143373)), Value(1.0), Value(4.0)}; call(G.up3_4144, undefined, t226239, uint32_t(3)); }))); }); (t226241 * double(less(get(e_89902, NM(84), SITE(143374)), Value((-2.0)), 1))); }) * 0.9));
}
// function 137062
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value e_89909 = c[0]; 
return Value((({ double t226309 = ({ Value t226308 = ({ const Value t226306 = get(e_89909, NM(1599), SITE(143400)); truthy(t226306) ? t226306 : ({ const Value t226305[] = {e_89909, TX(2006)}; call(G.at11_4146, undefined, t226305, uint32_t(2)); }); }); (num(t226308) * num(({ const Value t226307[] = {get(e_89909, NM(245), SITE(143401)), Value(1.0), Value(4.0)}; call(G.up3_4144, undefined, t226307, uint32_t(3)); }))); }); (t226309 * double(less(get(e_89909, NM(84), SITE(143402)), Value((-2.0)), 1))); }) * 0.9));
}
// function 137156
Value w15714(const Call& c) { (void)c;     Value e_89952 = c[0]; 
return Value((({ double t226369 = ({ double t226368 = ({ Value t226365 = ({ const Value t226361 = e_89952; ({ const Value t226362[] = {TX(198), TX(143), TX(13551)}; invoke(t226361, NM(6), SITE(143425), t226362, uint32_t(3)); }); }); (num(t226365) * num(({ const Value t226363 = e_89952; ({ const Value t226364[] = {Value((-5.0)), Value(1.0)}; invoke(t226363, NM(357), SITE(143426), t226364, uint32_t(2)); }); }))); }); (t226368 * num(({ const Value t226366 = e_89952; ({ const Value t226367[] = {Value(50.0), Value(200.0)}; invoke(t226366, NM(374), SITE(143427), t226367, uint32_t(2)); }); }))); }); (t226369 * double(less(get(e_89952, NM(167), SITE(143428)), Value(2200.0), 0))); }) * 1.5));
}
// function 137225
Value w15780(const Call& c) { (void)c;     Value e_90018 = c[0]; 
return Value((({ Value t226851 = ({ Value t226847 = get(e_90018, NM(300), SITE(143678)); add(t226847, Value((0.5 * num(get(e_90018, NM(3472), SITE(143679)))))); }); (num(t226851) * num(({ Value t226850 = ({ const Value t226848 = e_90018; ({ const Value t226849[] = {TX(79), TX(1887)}; invoke(t226848, NM(6), SITE(143680), t226849, uint32_t(2)); }); }); add(t226850, Value((0.5 * double(equal(get(e_90018, NM(355), SITE(143681)), TX(13573)))))); }))); }) * 0.55));
}
// function 137283
Value w15836(const Call& c) { (void)c;     Value e_90074 = c[0]; 
return Value(({ double t227239 = ({ double t227238 = ({ Value t227235 = ({ const Value t227231 = e_90074; ({ const Value t227232[] = {Value(90.0), Value(195.0)}; invoke(t227231, NM(374), SITE(143898), t227232, uint32_t(2)); }); }); (num(t227235) * num(({ const Value t227233 = e_90074; ({ const Value t227234[] = {Value((-3.0)), Value(3.0)}; invoke(t227233, NM(357), SITE(143899), t227234, uint32_t(2)); }); }))); }); (t227238 * num(({ const Value t227236 = e_90074; ({ const Value t227237[] = {TX(1835)}; invoke(t227236, NM(6), SITE(143900), t227237, uint32_t(1)); }); }))); }); (t227239 * double(less(get(e_90074, NM(167), SITE(143901)), Value(1700.0), 0))); }));
}
// function 137382
Value w15865(const Call& c) { (void)c;   const Value tags_90111 = c.fn->held_()[0];  Value q2_90123 = c[0]; 
return ({ const Value t227553 = tags_90111; ({ const Value t227554[] = {q2_90123}; invoke(t227553, NM(10), SITE(144118), t227554, uint32_t(1)); }); });
}
// year 137384
Value w15867(const Call& c) { Globals& G = *now_; (void)c;   const double doy_90112 = num(c.fn->held_()[0]);  Value a3_90126 = c[0]; Value b_90127 = c[1]; Value t227556 = c[2]; if (t227556.undef()) t227556 = Value(14.0); Value f3_90128 = t227556; 
double n3_90129 = 365.0; double d_90130 = Jmod(((doy_90112 - num(a3_90126)) + n3_90129), n3_90129); double L2_90131 = Jmod(((num(b_90127) - num(a3_90126)) + n3_90129), n3_90129);
return ((d_90130 <= L2_90131) ? Value(1.0) : ({ const Value t227557[] = {Value((1.0 - (Jmin((d_90130 - L2_90131), (n3_90129 - d_90130)) / num(f3_90128))))}; call(G.lim4_4165, undefined, t227557, uint32_t(1)); }));
}
// load 138036
static Sleeper g15951(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_90443 = c[0]; Value t228673 = c[1]; if (t228673.undef()) t228673 = null; Value index_90444 = t228673; 
(void)(land_90443 = ({ const Value t228674[] = {land_90443}; call(G.landOf2_4185, undefined, t228674, uint32_t(1)); }));
if (({ Value t228675 = get(self, NM(63), SITE(145205)); !equal(t228675, land_90443); })) {
{
(void)({ const Value t228676 = self; ({ const Value t228677[] = {Value(0.4)}; invoke(t228676, NM(3522), SITE(145206), t228677, uint32_t(1)); }); });
for (Walk t228678(({ Arr* t228679 = array(1); spread(t228679, get(self, NM(1341), SITE(145207))); Value{t228679}; })); t228678.next();) { Value v_90445 = t228678.now();
(void)({ const Value t228680 = self; ({ const Value t228681[] = {v_90445, Value(0.4)}; invoke(t228680, NM(893), SITE(145208), t228681, uint32_t(2)); }); });
}
(void)({ const Value t228682 = Value(array()); set(self, NM(424), t228682, SITE(145209)); t228682; });
(void)({ const Value t228683 = get(self, NM(1375), SITE(145210)); invoke(t228683, NM(161), SITE(145211), nullptr, uint32_t(0)); });
(void)({ const Value t228684 = null; set(self, NM(3519), t228684, SITE(145212)); t228684; });
(void)({ const Value t228685 = get(self, NM(2778), SITE(145213)); invoke(t228685, NM(161), SITE(145214), nullptr, uint32_t(0)); });
(void)({ const Value t228686 = get(self, NM(3520), SITE(145215)); invoke(t228686, NM(161), SITE(145216), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t228687 = land_90443; set(self, NM(63), t228687, SITE(145217)); t228687; });
if (truthy(get(self, NM(1802), SITE(145218)))) {
co_return undefined;
}
{ bool t228690 = false; Value t228689; try {
Value d_90446 = ({ const Value t228697 = index_90444; truthy(t228697) ? t228697 : (co_await Wait{({ const Value t228692 = self; Value t228691 = get(t228692, NM(1891), SITE(145219)); if (!truthy(t228691)) { t228691 = ({ const Value t228695 = ({ const Value t228693[] = {({ const Value t228694[] = {TX(13650), TX(12880)}; construct(global(NM(3064), SITE(145222)), t228694, uint32_t(2)); })}; call(global(NM(1189), SITE(145221)), undefined, t228693, uint32_t(1)); }); ({ const Value t228696[] = {Value(function(w15952, "", 1, {}, 2))}; invoke(t228695, NM(1200), SITE(145223), t228696, uint32_t(1)); }); }); set(t228692, NM(1891), t228691, SITE(145220)); } t228691; })}); });
(void)({ const Value t228698 = get(d_90446, NM(3385), SITE(145224)); set(self, NM(3385), t228698, SITE(145225)); t228698; });
(void)({ const Value t228699 = get(self, NM(3520), SITE(145226)); invoke(t228699, NM(161), SITE(145227), nullptr, uint32_t(0)); });
(void)({ const Value t228700 = get(d_90446, NM(2223), SITE(145228)); set(self, NM(3517), t228700, SITE(145229)); t228700; });
(void)({ const bool t228701 = true; set(self, NM(1802), Value(t228701), SITE(145230)); t228701; });
}
 catch (Thrown& t228688) { t228690 = true; t228689 = t228688.v; } if (t228690) { Value e_90448 = t228689;
(void)({ const Value t228702 = null; set(self, NM(1891), t228702, SITE(145231)); t228702; });
(void)({ const Value t228703 = global(NM(2184), SITE(145232)); ({ const Value t228704[] = {TX(13651), e_90448}; invoke(t228703, NM(58), SITE(145233), t228704, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 139369
Value w16088(const Call& c) { (void)c;   const Value n3_91023 = c.fn->held_()[0];  const Value t230677 = listOf(c[0]); Value c2_91024 = element(t230677, 1.0); 
return Value(equal(({ const Value t230678 = element(c2_91024, 5.0); truthy(t230678) ? t230678 : Value(0.0); }), n3_91023));
}
// fits 139393
Value w16094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_91040 = c[0]; 
Value m3_91041 = ({ Value t230692; t230692 = ({ const Value t230693 = self; const Value t230694 = get(t230693, NM(2138), SITE(147130)); if (t230694.none()) goto L230691; call(t230694, t230693, nullptr, uint32_t(0)); }); L230691: t230692; });
return Value((!truthy(m3_91041) || !truthy(({ const Value t230705 = ({ const Value t230701 = ({ const Value t230697 = get(m3_91041, NM(231), SITE(147131)); !truthy(t230697) ? t230697 : ({ const Value t230695 = G.NIGHT2_4206; ({ const Value t230696[] = {name_91040}; invoke(t230695, NM(196), SITE(147132), t230696, uint32_t(1)); }); }); }); truthy(t230701) ? t230701 : ({ const Value t230700 = get(m3_91041, NM(1256), SITE(147133)); !truthy(t230700) ? t230700 : ({ const Value t230698 = G.COOL5_4207; ({ const Value t230699[] = {name_91040}; invoke(t230698, NM(196), SITE(147134), t230699, uint32_t(1)); }); }); }); }); truthy(t230705) ? t230705 : ({ const Value t230704 = get(m3_91041, NM(1390), SITE(147135)); !truthy(t230704) ? t230704 : ({ const Value t230702 = G.RUBBER_4208; ({ const Value t230703[] = {name_91040}; invoke(t230702, NM(196), SITE(147136), t230703, uint32_t(1)); }); }); }); }))));
}
// pick 139398
Value w16095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_91042 = c[0]; Box* g_91043 = box(c[1]); 
Value V3_91044 = element(get(self, NM(150), SITE(147137)), who4_91042);
if (!truthy(V3_91044)) {
return null;
}
if (truthy(({ const Value t230706 = g_91043->v; ({ const Value t230707[] = {TX(2645)}; invoke(t230706, NM(249), SITE(147138), t230707, uint32_t(1)); }); }))) {
{
const Value t230710 = listOf(({ const Value t230708 = g_91043->v; ({ const Value t230709[] = {TX(2645)}; invoke(t230708, NM(45), SITE(147139), t230709, uint32_t(1)); }); })); Value grp_91055 = element(t230710, 0.0); Value c2_91056 = ({ Value t230712; t230712 = ({ const Value t230713 = element(V3_91044, grp_91055); if (t230713.none()) goto L230711; ({ const Value t230714[] = {Value(function(w16096, "", 1, {Value(reinterpret_cast<uint64_t>(g_91043), 0)}, 2))}; invoke(t230713, NM(332), SITE(147140), t230714, uint32_t(1)); }); }); L230711: t230712; });
if (truthy(c2_91056)) {
return c2_91056;
}
(void)(g_91043->v = grp_91055);
}
}
Value l_91045 = element(V3_91044, g_91043->v);
if (!truthy(l_91045)) {
return (truthy(({ Value t230718 = G.ELSE_4213; element(t230718, g_91043->v); })) ? ({ const Value t230715 = self; ({ const Value t230716[] = {who4_91042, ({ Value t230717 = G.ELSE_4213; element(t230717, g_91043->v); })}; invoke(t230715, NM(899), SITE(147141), t230716, uint32_t(2)); }); }) : null);
}
{
Value q2_91058 = ({ const Value t230719 = l_91045; ({ const Value t230720[] = {Value(function(w16097, "", 1, {who4_91042, self}, 2))}; invoke(t230719, NM(4), SITE(147142), t230720, uint32_t(1)); }); });
if (truthy(lengthOf(q2_91058, SITE(147143)))) {
(void)(l_91045 = q2_91058);
}
}
Value lim9_91046 = ({ Value t230721 = G.LIMIT_4212; element(t230721, get(get(self, NM(162), SITE(147144)), NM(1022), SITE(147145))); }); Value tame2_91047 = ({ const Value t230722 = l_91045; ({ const Value t230723[] = {Value(function(w16098, "", 1, {lim9_91046}, 2))}; invoke(t230722, NM(4), SITE(147146), t230723, uint32_t(1)); }); });
(void)(l_91045 = (truthy(lengthOf(tame2_91047, SITE(147148))) ? tame2_91047 : listed({({ const Value t230724 = l_91045; ({ const Value t230725[] = {Value(function(w16099, "", 2, {}, 2))}; invoke(t230724, NM(478), SITE(147147), t230725, uint32_t(1)); }); })})));
Value past_91048 = ({ const Value t230727 = get(self, NM(3012), SITE(147149)); const Value t230728 = add(who4_91042, g_91043->v); Value t230726 = element(t230727, t230728); if (!truthy(t230726)) { t230726 = Value(array()); put(t230727, t230728, t230726); } t230726; }); double keep4_91049 = std::floor((num(lengthOf(l_91045, SITE(147150))) * 0.7)); Value fresh4_91050 = ({ const Value t230729 = l_91045; ({ const Value t230730[] = {Value(function(w16100, "", 1, {past_91048, Value(keep4_91049)}, 2))}; invoke(t230729, NM(4), SITE(147151), t230730, uint32_t(1)); }); }); Value pool4_91051 = (truthy(lengthOf(fresh4_91050, SITE(147152))) ? fresh4_91050 : l_91045); Value w_91052 = ({ const Value t230731 = pool4_91051; ({ const Value t230732[] = {Value(function(w16101, "", 1, {self}, 2))}; invoke(t230731, NM(41), SITE(147153), t230732, uint32_t(1)); }); });
double r_91053 = ({ Value t230736 = ({ const Value t230733 = self; invoke(t230733, NM(1250), SITE(147154), nullptr, uint32_t(0)); }); (num(t230736) * num(({ const Value t230734 = w_91052; ({ const Value t230735[] = {Value(function(w16102, "", 2, {}, 2)), Value(0.0)}; invoke(t230734, NM(478), SITE(147155), t230735, uint32_t(2)); }); }))); }); double k_91054 = 0.0;
while ((({ double t230737 = k_91054; (t230737 < (num(lengthOf(pool4_91051, SITE(147156))) - 1.0)); }) && ((r_91053 = ({ double t230738 = r_91053; (t230738 - num(element(w_91052, k_91054))); })) > 0.0))) {
(k_91054 = (k_91054 + 1.0));
}
(void)({ const Value t230739 = past_91048; ({ const Value t230740[] = {get(element(pool4_91051, k_91054), NM(1), SITE(147157))}; invoke(t230739, NM(954), SITE(147158), t230740, uint32_t(1)); }); });
(void)({ const double t230741 = Jmin(num(lengthOf(past_91048, SITE(147159))), 40.0); set(past_91048, NM(7), Value(t230741), SITE(147160)); t230741; });
return element(pool4_91051, k_91054);
}
// function 139444
Value w16112(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_91079 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_91088 = c[0]; 
return Value(!truthy(element(({ Value t230856 = get(self, NM(150), SITE(147247)); element(t230856, who4_91079->v); }), c2_91088)));
}
// event 139633
Value w16146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_91168 = c[0]; Value a2_91169 = c[1]; Value b_91170 = c[2]; 
(void)({ const Value t231047 = get(self, NM(2141), SITE(147415)); ({ const Value t231048[] = {e_91168, a2_91169, b_91170}; invoke(t231047, NM(1934), SITE(147416), t231048, uint32_t(3)); }); });
return undefined;
}
// function 140554
Value w16201(const Call& c) { (void)c;   const Value b_91531 = c.fn->held_()[0]; const Value x_91522 = c.fn->held_()[1]; const Value k_91523 = c.fn->held_()[2];  Value h4_91556 = c[0]; Value n3_91557 = c[1]; 
for (Walk t232263(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t232263.next();) { const Value t232264 = listOf(t232263.now()); Value part_91558 = element(t232264, 0.0); Value al_91559 = element(t232264, 1.0);
{
(void)({ const Value t232266 = glue({TX(13734), Value(({ double t232265 = (num(al_91559) * num(add(n3_91557, Value(1.0)))); (t232265 * (0.85 - (0.3 * num(b_91531)))); })), TX(76)}); set(x_91522, NM(140), t232266, SITE(148438)); t232266; });
(void)({ const double t232267 = Jmax(0.7, (0.013 * num(k_91523))); set(x_91522, NM(144), Value(t232267), SITE(148439)); t232267; });
(void)({ const Value t232268 = x_91522; invoke(t232268, NM(141), SITE(148440), nullptr, uint32_t(0)); });
{ double i_91560 = 0.0;
for (; ({ double t232270 = i_91560; less(Value(t232270), lengthOf(h4_91556, SITE(148441)), 0); }); (void)(i_91560 = (i_91560 + 4.0))) {
{
const Value t232271 = listOf(listed({element(h4_91556, i_91560), element(h4_91556, (i_91560 + 1.0)), element(h4_91556, (i_91560 + 2.0)), element(h4_91556, (i_91560 + 3.0))})); Value a2_91561 = element(t232271, 0.0); Value c2_91562 = element(t232271, 1.0); Value w_91563 = element(t232271, 2.0); Value d_91564 = element(t232271, 3.0); double o_91565 = ((1.0 - num(part_91558)) / 2.0);
(void)({ const Value t232272 = x_91522; ({ const Value t232273[] = {add(a2_91561, Value((num(w_91563) * o_91565))), Value((num(c2_91562) - (num(d_91564) * o_91565)))}; invoke(t232272, NM(148), SITE(148442), t232273, uint32_t(2)); }); });
(void)({ const Value t232274 = x_91522; ({ const Value t232275[] = {add(a2_91561, Value((num(w_91563) * num(add(Value(o_91565), part_91558))))), Value((num(c2_91562) - (num(d_91564) * num(add(Value(o_91565), part_91558)))))}; invoke(t232274, NM(147), SITE(148443), t232275, uint32_t(2)); }); });
}
} }
(void)({ const Value t232276 = x_91522; invoke(t232276, NM(145), SITE(148444), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 141947
Value w16342(const Call& c) { (void)c;   const Value w_92293 = c.fn->held_()[0];  Value d_92294 = c[0]; 
return ({ const Value t234204 = w_92293; ({ const Value t234205[] = {d_92294}; invoke(t234204, NM(1199), SITE(150324), t234205, uint32_t(1)); }); });
}
// money 143807
Value w16498(const Call& c) { (void)c;     Value v_92822 = c[0]; 
return ({ Value t235929 = add((less(v_92822, Value(0.0), 0) ? TX(4437) : TX(26)), TX(13878)); add(t235929, ({ const Value t235927 = ({ const Value t235926 = Value(std::fabs(Jround(num(v_92822)))); invoke(t235926, NM(966), SITE(152210), nullptr, uint32_t(0)); }); ({ const Value t235928[] = {regex(TX(13879), "g"), TX(25)}; invoke(t235927, NM(1515), SITE(152211), t235928, uint32_t(2)); }); })); });
}
// function 144614
Value w16629(const Call& c) { (void)c;     Value c3_93075 = c[0]; 
return Value(f4665(c3_93075, undefined, undefined));
}
// ok 144665
Value w16647(const Call& c) { (void)c;     Value s2_93089 = c[0]; 
return lengthOf(get(s2_93089, NM(1375), SITE(152542)), SITE(152543));
}
// ok 144674
Value w16669(const Call& c) { (void)c;      
return Value(true);
}
// function 145021
Value w16749(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93229 = c.fn->held_()[0]; const Value c2_93231 = c.fn->held_()[1];  Value x_93235 = c[0]; 
return ({ const Value t236864[] = {s2_93229, c2_93231, x_93235}; call(G.spell2_4459, undefined, t236864, uint32_t(3)); });
}
// skyAt 145618
Value w16817(const Call& c) { Globals& G = *now_; (void)c;     Value e_93424 = c[0]; 
Value k_93425 = get(e_93424, NM(295), SITE(153508));
return ({ const Value t237662 = k_93425; !truthy(t237662) ? t237662 : made(SHAPE(530), {(truthy(get(e_93424, NM(468), SITE(153510))) ? TX(14168) : get(k_93425, NM(30), SITE(153509))), ({ const Value t237658[] = {Value(Jmod(num(({ Value t237661 = get(k_93425, NM(167), SITE(153511)); add(t237661, Value(({ Value t237660 = get(k_93425, NM(376), SITE(153512)); (num(t237660) * num((truthy(get(e_93424, NM(942), SITE(153519))) ? Value(({ double t237659 = Jmax(0.0, (num(get(e_93424, NM(40), SITE(153513))) - 1.0)); (t237659 + (((equal(get(e_93424, NM(1000), SITE(153514)), TX(2819)) && less(get(e_93424, NM(1993), SITE(153515)), Value(1.0), 0)) && !truthy(get(e_93424, NM(1305), SITE(153516)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_93424, NM(1839), SITE(153517)), SITE(153518))))); }))); })), 24.0))}; call(G.r2_4330, undefined, t237658, uint32_t(1)); })}); });
}
// guestFor 145687
Value w16826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93442 = c[0]; 
Value l_93443 = ({ Arr* t237698 = array(4); t237698->push(Value(23.0)); t237698->push(Value(5.0)); t237698->push(Value(8.0)); spread(t237698, ({ const Value t237702 = ({ Arr* t237699 = array(2); spread(t237699, ({ const Value t237700 = G.GROUPC_4516; ({ const Value t237701[] = {Value(1.0)}; invoke(t237700, NM(197), SITE(153546), t237701, uint32_t(1)); }); })); t237699->push(Value(44.0)); Value{t237699}; }); ({ const Value t237703[] = {Value(function(w16827, "", 1, {}, 2))}; invoke(t237702, NM(4), SITE(153547), t237703, uint32_t(1)); }); })); Value{t237698}; });
return ({ const Value t237707 = element(l_93443, double(i32(({ Value t237706 = ({ Value t237705 = ({ Value t237704 = get(s2_93442, NM(86), SITE(153548)); add(t237704, Value((num(get(s2_93442, NM(374), SITE(153549))) * 2.0))); }); add(t237705, Value((less(get(s2_93442, NM(1826), SITE(153550)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t237706), num(lengthOf(l_93443, SITE(153551)))); })) | i32(0.0))); !t237707.none() ? t237707 : Value(23.0); });
}
// otherBuilder 145818
Value w16833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93455 = c[0]; Value car3_93456 = c[1]; 
double mine5_93457 = f4665(car3_93456, undefined, undefined); Value near13_93458 = ({ const Value t237725 = ({ Arr* t237724 = array(10); spread(t237724, get(get(G.GROUPS2_4372, NM(1919), SITE(153575)), NM(1375), SITE(153576))); t237724->push(Value(0.0)); t237724->push(Value(1.0)); t237724->push(Value(6.0)); t237724->push(Value(7.0)); t237724->push(Value(9.0)); t237724->push(Value(10.0)); t237724->push(Value(11.0)); t237724->push(Value(21.0)); t237724->push(Value(22.0)); Value{t237724}; }); ({ const Value t237726[] = {Value(function(w16834, "", 1, {Value(mine5_93457)}, 2))}; invoke(t237725, NM(4), SITE(153577), t237726, uint32_t(1)); }); }); Value i_93459 = ({ const Value t237727[] = {s2_93455, (truthy(lengthOf(near13_93458, SITE(153579))) ? near13_93458 : listed({get(car3_93456, NM(92), SITE(153578))}))}; call(G.pick4_4338, undefined, t237727, uint32_t(2)); });
return made(SHAPE(751), {i_93459, ({ const Value t237728[] = {Value(({ double t237730 = (mine5_93457 * num(({ const Value t237729[] = {s2_93455, Value(0.965), Value(1.05)}; call(G.between5_4339, undefined, t237729, uint32_t(3)); }))); (t237730 / num(element(get(element(G.T3_4349, i_93459), NM(1811), SITE(153580)), 2.0))); }))}; call(G.r3_4331, undefined, t237728, uint32_t(1)); })});
}
// pits 146687
Value w16891(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93586 = c[0]; 
Value e_93587 = get(s2_93586, NM(1934), SITE(154071)); Value c2_93588 = ({ const Value t238119[] = {s2_93586}; call(G.carOf_4512, undefined, t238119, uint32_t(1)); }); Value g_93589 = Value(array()); Value l_93590 = ({ const Value t238120[] = {({ const Value t238121 = c2_93588; truthy(t238121) ? t238121 : made(SHAPE(785), {Value(array())}); }), get(e_93587, NM(1320), SITE(154072)), ({ const Value t238122[] = {e_93587}; call(G.groundOf_4424, undefined, t238122, uint32_t(1)); })}; call(G.lastRuns_4425, undefined, t238120, uint32_t(3)); }); Value facts_93591 = listed({listed({(truthy(get(e_93587, NM(942), SITE(154073))) ? TX(14290) : TX(14291)), (truthy(get(e_93587, NM(942), SITE(154079))) ? glue({Value(Jmax(1.0, num(get(e_93587, NM(40), SITE(154074))))), TX(2588), get(e_93587, NM(942), SITE(154075))}) : (equal(get(e_93587, NM(9), SITE(154078)), TX(3010)) ? glue({get(e_93587, NM(1432), SITE(154076)), TX(14292)}) : glue({get(e_93587, NM(1993), SITE(154077)), TX(14292)})))}), listed({TX(3396), ({ const Value t238123[] = {get(s2_93586, NM(864), SITE(154080))}; call(G.money_4333, undefined, t238123, uint32_t(1)); })})});
if (truthy(c2_93588)) {
(void)({ const Value t238124 = facts_93591; ({ const Value t238125[] = {listed({TX(2741), ({ const Value t238126[] = {get(c2_93588, NM(1817), SITE(154081))}; call(G.cond_4549, undefined, t238126, uint32_t(1)); })}), listed({TX(14293), add(Value(Jround(num(get(get(c2_93588, NM(1664), SITE(154082)), NM(37), SITE(154083))))), TX(4454))})}; invoke(t238124, NM(5), SITE(154084), t238125, uint32_t(2)); }); });
}
if (equal(get(e_93587, NM(1717), SITE(154085)), TX(3110))) {
return made(SHAPE(2343), {TX(3093), TX(14294), ({ const Value t238130 = glue({get(e_93587, NM(2030), SITE(154086)), TX(190), ({ const Value t238128 = ({ const Value t238127 = get(e_93587, NM(1983), SITE(154087)); truthy(t238127) ? t238127 : Value(array()); }); ({ const Value t238129[] = {TX(190)}; invoke(t238128, NM(42), SITE(154088), t238129, uint32_t(1)); }); })}); invoke(t238130, NM(1037), SITE(154089), nullptr, uint32_t(0)); }), ({ Arr* t238131 = array(2); spread(t238131, ({ const Value t238132[] = {e_93587}; call(G.ran_4547, undefined, t238132, uint32_t(1)); })); spread(t238131, facts_93591); Value{t238131}; }), listed({made(SHAPE(676), {TX(26), listed({({ const Value t238133[] = {TX(14295), listed({TX(4532)}), made(SHAPE(2344), {Value(true), ({ const Value t238134[] = {s2_93586, e_93587}; call(G.roundPay_4534, undefined, t238134, uint32_t(2)); })})}; call(G.ch_4550, undefined, t238133, uint32_t(3)); }), ({ const Value t238135[] = {TX(14296), listed({TX(3112)}), ({ Obj* t238136 = object(2); copyInto(t238136, ({ const Value t238137[] = {s2_93586}; call(G.homeSum_4533, undefined, t238137, uint32_t(1)); })); t238136->put(NM(456), TX(14297)); Value{t238136}; })}; call(G.ch_4550, undefined, t238135, uint32_t(3)); })})})})});
}
if ((equal(get(e_93587, NM(1717), SITE(154090)), TX(3119)) || equal(get(e_93587, NM(1717), SITE(154091)), TX(3120)))) {
return made(SHAPE(2343), {TX(3093), (truthy(get(e_93587, NM(2024), SITE(154092))) ? TX(14298) : TX(14299)), ({ const Value t238142 = glue({({ const Value t238138 = get(e_93587, NM(2030), SITE(154093)); truthy(t238138) ? t238138 : TX(26); }), TX(190), ({ const Value t238140 = ({ const Value t238139 = get(e_93587, NM(1983), SITE(154094)); truthy(t238139) ? t238139 : Value(array()); }); ({ const Value t238141[] = {TX(190)}; invoke(t238140, NM(42), SITE(154095), t238141, uint32_t(1)); }); })}); invoke(t238142, NM(1037), SITE(154096), nullptr, uint32_t(0)); }), ({ Arr* t238143 = array(2); spread(t238143, ({ const Value t238144[] = {e_93587}; call(G.ran_4547, undefined, t238144, uint32_t(1)); })); spread(t238143, facts_93591); Value{t238143}; }), listed({made(SHAPE(676), {TX(26), ({ Arr* t238145 = array(2); spread(t238145, (truthy(get(e_93587, NM(2031), SITE(154100))) ? listed({({ const Value t238146[] = {TX(14300), listed({TX(14301)}), made(SHAPE(2345), {get(e_93587, NM(1994), SITE(154097)), Value(({ Value t238147 = get(s2_93586, NM(864), SITE(154098)); less(t238147, get(e_93587, NM(1994), SITE(154099)), 3); })), TX(14302)})}; call(G.ch_4550, undefined, t238146, uint32_t(3)); })}) : Value(array()))); t238145->push(({ const Value t238148[] = {TX(14303), listed({TX(3112)}), ({ Obj* t238149 = object(2); copyInto(t238149, ({ const Value t238150[] = {s2_93586}; call(G.homeSum_4533, undefined, t238150, uint32_t(1)); })); t238149->put(NM(1889), Value((!truthy(get(e_93587, NM(2031), SITE(154101))) || ({ Value t238151 = get(s2_93586, NM(864), SITE(154102)); less(t238151, get(e_93587, NM(1994), SITE(154103)), 0); })))); Value{t238149}; })}; call(G.ch_4550, undefined, t238148, uint32_t(3)); })); Value{t238145}; })})})});
}
if (truthy(({ const Value t238152 = get(e_93587, NM(2002), SITE(154104)); !truthy(t238152) ? t238152 : get(e_93587, NM(2003), SITE(154105)); }))) {
{
Value p_93594 = (truthy(get(e_93587, NM(2011), SITE(154107))) ? null : ({ const Value t238153[] = {s2_93586, get(e_93587, NM(2002), SITE(154106))}; call(G.person5_4434, undefined, t238153, uint32_t(2)); })); Value r_93595 = ({ Value t238154 = G.RIVALS_4387; element(t238154, get(e_93587, NM(2002), SITE(154108))); }); Value m3_93596 = ({ Value t238155 = get(s2_93586, NM(1877), SITE(154109)); element(t238155, get(e_93587, NM(2002), SITE(154110))); });
(void)({ const Value t238156 = g_93589; ({ const Value t238157[] = {made(SHAPE(2346), {get(get(e_93587, NM(2003), SITE(154111)), NM(92), SITE(154112)), (truthy(get(e_93587, NM(2011), SITE(154115))) ? ({ const Value t238158[] = {get(e_93587, NM(2011), SITE(154113))}; call(G.carName_4350, undefined, t238158, uint32_t(1)); }) : ({ const Value t238159[] = {s2_93586, get(e_93587, NM(2002), SITE(154114))}; call(G.nameOf_4435, undefined, t238159, uint32_t(2)); })), (truthy(get(e_93587, NM(2011), SITE(154120))) ? ({ const Value t238160[] = {get(e_93587, NM(2011), SITE(154116))}; call(G.carName_4350, undefined, t238160, uint32_t(1)); }) : glue({({ const Value t238161[] = {s2_93586, get(e_93587, NM(2002), SITE(154117))}; call(G.nameOf_4435, undefined, t238161, uint32_t(2)); }), TX(2701), ({ const Value t238162[] = {get(get(e_93587, NM(2003), SITE(154118)), NM(92), SITE(154119))}; call(G.carName_4350, undefined, t238162, uint32_t(1)); })})), ({ const Value t238174 = glue({(truthy(r_93595) ? add(get(r_93595, NM(204), SITE(154121)), TX(190)) : TX(26)), (truthy(get(e_93587, NM(1955), SITE(154125))) ? glue({(truthy(get(e_93587, NM(59), SITE(154122))) ? TX(14304) : TX(14305)), TX(190), ({ const Value t238163[] = {get(get(e_93587, NM(2003), SITE(154123)), NM(1956), SITE(154124))}; call(G.sec4_4335, undefined, t238163, uint32_t(1)); }), TX(2606)}) : TX(26)), (truthy(({ const Value t238165 = m3_93596; !truthy(t238165) ? t238165 : ({ Value t238164 = get(m3_93596, NM(30), SITE(154129)); add(t238164, get(m3_93596, NM(168), SITE(154130))); }); })) ? glue({TX(14249), get(m3_93596, NM(168), SITE(154126)), TX(2701), (equal(get(r_93595, NM(3662), SITE(154127)), TX(1336)) ? TX(13887) : TX(13888)), TX(190), get(m3_93596, NM(30), SITE(154128)), TX(2606)}) : TX(26)), (truthy(({ const Value t238172 = ({ Value t238170; t238170 = ({ const Value t238171 = m3_93596; if (t238171.none()) goto L238169; get(t238171, NM(1947), SITE(154132)); }); L238169: t238170; }); !truthy(t238172) ? t238172 : get(e_93587, NM(1955), SITE(154133)); })) ? glue({({ const Value t238166[] = {({ const Value t238167[] = {r_93595}; call(G.he_4395, undefined, t238167, uint32_t(1)); })}; call(G.cap2_4397, undefined, t238166, uint32_t(1)); }), TX(14306), ({ const Value t238168[] = {r_93595}; call(G.he_4395, undefined, t238168, uint32_t(1)); }), TX(14307), (less(get(r_93595, NM(59), SITE(154131)), Value(0.04), 1) ? TX(2421) : TX(14308)), TX(2645)}) : TX(26)), ({ const Value t238173 = get(e_93587, NM(2015), SITE(154134)); truthy(t238173) ? t238173 : TX(26); })}); invoke(t238174, NM(1037), SITE(154135), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t238156, NM(5), SITE(154136), t238157, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t238178 = ({ const Value t238176 = ({ const Value t238175 = c2_93588; !truthy(t238175) ? t238175 : Value(!truthy(get(c2_93588, NM(1878), SITE(154137)))); }); !truthy(t238176) ? t238176 : Value(!truthy(get(e_93587, NM(1015), SITE(154138)))); }); !truthy(t238178) ? t238178 : ({ const Value t238177 = get(get(c2_93588, NM(511), SITE(154139)), NM(1953), SITE(154140)); truthy(t238177) ? t238177 : get(get(c2_93588, NM(511), SITE(154141)), NM(1840), SITE(154142)); }); }))) {
(void)({ const Value t238179 = g_93589; ({ const Value t238180[] = {made(SHAPE(2347), {TX(14309), TX(26), ({ const Value t238181[] = {c2_93588}; call(G.tuneLimits_4526, undefined, t238181, uint32_t(1)); }), ({ const Value t238182[] = {s2_93586, c2_93588}; call(G.dials_4539, undefined, t238182, uint32_t(2)); })})}; invoke(t238179, NM(5), SITE(154143), t238180, uint32_t(1)); }); });
}
if (less(get(e_93587, NM(1993), SITE(154144)), Value(0.0), 1)) {
(void)({ const Value t238183 = g_93589; ({ const Value t238184[] = {made(SHAPE(679), {(equal(get(e_93587, NM(9), SITE(154145)), TX(3012)) ? TX(14310) : TX(14311)), ({ const Value t238189 = get(e_93587, NM(2030), SITE(154146)); truthy(t238189) ? t238189 : (truthy(lengthOf(l_93590, SITE(154149))) ? glue({TX(14312), ({ const Value t238187 = ({ const Value t238185 = l_93590; ({ const Value t238186[] = {Value(function(w16892, "", 1, {}, 2))}; invoke(t238185, NM(41), SITE(154147), t238186, uint32_t(1)); }); }); ({ const Value t238188[] = {TX(2701)}; invoke(t238187, NM(42), SITE(154148), t238188, uint32_t(1)); }); }), TX(2645)}) : TX(14313)); }), listed({({ const Value t238190[] = {(equal(get(e_93587, NM(9), SITE(154150)), TX(3012)) ? TX(14314) : TX(14315)), listed({TX(3115)}), made(SHAPE(2335), {glue({get(e_93587, NM(1993), SITE(154151)), TX(14316)}), Value((equal(get(e_93587, NM(9), SITE(154152)), TX(3012)) || !truthy(lengthOf(l_93590, SITE(154153)))))})}; call(G.ch_4550, undefined, t238190, uint32_t(3)); })})})}; invoke(t238183, NM(5), SITE(154154), t238184, uint32_t(1)); }); });
}
Value byEar_93592 = ({ const Value t238195 = get(e_93587, NM(1305), SITE(154155)); !truthy(t238195) ? t238195 : Value(less(({ const Value t238194 = ({ Value t238192; t238192 = ({ const Value t238193 = c2_93588; if (t238193.none()) goto L238191; get(t238193, NM(1900), SITE(154156)); }); L238191: t238192; }); truthy(t238194) ? t238194 : Value(0.0); }), Value(45.0), 3)); }); Value look7_93593 = ({ const Value t238196[] = {TX(14317), listed({TX(14318), TX(2364)}), made(SHAPE(681), {glue({(less(({ const Value t238200 = ({ Value t238198; t238198 = ({ const Value t238199 = c2_93588; if (t238199.none()) goto L238197; get(t238199, NM(1900), SITE(154157)); }); L238197: t238198; }); truthy(t238200) ? t238200 : Value(0.0); }), Value(70.0), 3) ? TX(14319) : TX(14320)), TX(14321)})})}; call(G.ch_4550, undefined, t238196, uint32_t(3)); });
if (truthy(({ const Value t238201 = byEar_93592; !truthy(t238201) ? t238201 : Value(!truthy(get(e_93587, NM(1950), SITE(154158)))); }))) {
(void)({ const Value t238202 = g_93589; ({ const Value t238203[] = {made(SHAPE(679), {TX(14322), TX(14323), listed({look7_93593})})}; invoke(t238202, NM(5), SITE(154159), t238203, uint32_t(1)); }); });
}
if (truthy(({ const Value t238204 = get(e_93587, NM(1305), SITE(154160)); !truthy(t238204) ? t238204 : Value(!truthy(get(e_93587, NM(1828), SITE(154161)))); }))) {
(void)({ const Value t238205 = g_93589; ({ const Value t238206[] = {made(SHAPE(679), {TX(14324), TX(14325), ({ Arr* t238207 = array(4); t238207->push(({ const Value t238208[] = {TX(14326), listed({TX(14318), TX(14157)}), made(SHAPE(681), {TX(14327)})}; call(G.ch_4550, undefined, t238208, uint32_t(3)); })); spread(t238207, (truthy(byEar_93592) ? Value(array()) : listed({look7_93593}))); t238207->push(({ const Value t238209[] = {TX(14328), listed({TX(14318), TX(4702)}), made(SHAPE(681), {TX(14329)})}; call(G.ch_4550, undefined, t238209, uint32_t(3)); })); t238207->push(({ const Value t238210[] = {glue({TX(14330), element(({ const Value t238212 = ({ const Value t238211[] = {s2_93586, get(e_93587, NM(2002), SITE(154162))}; call(G.nameOf_4435, undefined, t238211, uint32_t(2)); }); ({ const Value t238213[] = {TX(190)}; invoke(t238212, NM(45), SITE(154163), t238213, uint32_t(1)); }); }), 0.0)}), listed({TX(14318), TX(13296)}), made(SHAPE(681), {TX(14331)})}; call(G.ch_4550, undefined, t238210, uint32_t(3)); })); Value{t238207}; })})}; invoke(t238205, NM(5), SITE(154164), t238206, uint32_t(1)); }); });
}
if (equal(get(e_93587, NM(9), SITE(154165)), TX(3010))) {
(void)({ const Value t238214 = g_93589; ({ const Value t238215[] = {made(SHAPE(679), {TX(14332), glue({({ const Value t238216[] = {get(e_93587, NM(734), SITE(154166)), Value(3.0)}; call(G.sec4_4335, undefined, t238216, uint32_t(2)); }), TX(2606), ({ const Value t238217 = get(e_93587, NM(2030), SITE(154167)); truthy(t238217) ? t238217 : TX(26); })}), listed({({ const Value t238218[] = {TX(14333), listed({TX(2152)}), made(SHAPE(2348), {Value(true)})}; call(G.ch_4550, undefined, t238218, uint32_t(3)); })})})}; invoke(t238214, NM(5), SITE(154168), t238215, uint32_t(1)); }); });
} else {
if (!equal(get(e_93587, NM(9), SITE(154169)), TX(3012))) {
{
if (truthy(get(e_93587, NM(59), SITE(154170)))) {
(void)({ const Value t238219 = g_93589; ({ const Value t238220[] = {made(SHAPE(679), {TX(14334), (truthy(({ const Value t238227 = lengthOf(l_93590, SITE(154183)); truthy(t238227) ? t238227 : Value(!truthy(get(e_93587, NM(1993), SITE(154184)))); })) ? glue({TX(14335), ({ const Value t238221[] = {get(e_93587, NM(1956), SITE(154171))}; call(G.sec4_4335, undefined, t238221, uint32_t(1)); }), TX(14336), ({ const Value t238222[] = {get(get(e_93587, NM(2003), SITE(154172)), NM(1956), SITE(154173))}; call(G.sec4_4335, undefined, t238222, uint32_t(1)); }), TX(2606), (({ Value t238226 = get(e_93587, NM(1956), SITE(154180)); equal(t238226, get(get(e_93587, NM(2003), SITE(154181)), NM(1956), SITE(154182))); }) ? TX(14337) : glue({(({ Value t238223 = get(e_93587, NM(1956), SITE(154174)); less(t238223, get(get(e_93587, NM(2003), SITE(154175)), NM(1956), SITE(154176)), 1); }) ? TX(14338) : TX(14339)), TX(190), ({ const Value t238224[] = {Value(std::fabs(({ Value t238225 = get(e_93587, NM(1956), SITE(154177)); (num(t238225) - num(get(get(e_93587, NM(2003), SITE(154178)), NM(1956), SITE(154179)))); })))}; call(G.sec4_4335, undefined, t238224, uint32_t(1)); }), TX(14340)}))}) : TX(14341)), listed({({ const Value t238228[] = {TX(14342), listed({TX(2152)}), made(SHAPE(2348), {Value((!!truthy(lengthOf(l_93590, SITE(154185))) || !truthy(get(e_93587, NM(1993), SITE(154186)))))})}; call(G.ch_4550, undefined, t238228, uint32_t(3)); })})})}; invoke(t238219, NM(5), SITE(154187), t238220, uint32_t(1)); }); });
} else {
if (truthy(get(e_93587, NM(1955), SITE(154188)))) {
{
Value x_93598 = ({ const Value t238229[] = {c2_93588, get(e_93587, NM(1320), SITE(154189)), ({ const Value t238230[] = {e_93587}; call(G.groundOf_4424, undefined, t238230, uint32_t(1)); })}; call(G.expected_4426, undefined, t238229, uint32_t(3)); }); double sp_93599 = (less(lengthOf(l_93590, SITE(154192)), Value(2.0), 1) ? std::sqrt(({ Value t238234 = ({ const Value t238231[] = {({ const Value t238232 = l_93590; ({ const Value t238233[] = {Value(function(w16893, "", 1, {l_93590}, 2))}; invoke(t238232, NM(41), SITE(154190), t238233, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t238231, uint32_t(1)); }); (num(t238234) / num(lengthOf(l_93590, SITE(154191)))); })) : 0.06);
(void)({ const Value t238235 = g_93589; ({ const Value t238236[] = {made(SHAPE(2349), {TX(14343), glue({(truthy(lengthOf(l_93590, SITE(154195))) ? glue({TX(14344), ({ const Value t238239 = ({ const Value t238237 = l_93590; ({ const Value t238238[] = {Value(function(w16895, "", 1, {}, 2))}; invoke(t238237, NM(41), SITE(154193), t238238, uint32_t(1)); }); }); ({ const Value t238240[] = {TX(2701)}; invoke(t238239, NM(42), SITE(154194), t238240, uint32_t(1)); }); }), TX(2645)}) : TX(14345)), TX(14346)}), made(SHAPE(2350), {get(e_93587, NM(1956), SITE(154196)), Value(0.01)}), listed({f16894(Value((num(x_93598) - (sp_93599 * 0.8))), TX(14347), TX(14348), e_93587), ({ Obj* t238241 = object(2); copyInto(t238241, f16894(x_93598, TX(14349), TX(14350), e_93587)); t238241->put(NM(1889), Value(true)); Value{t238241}; }), f16894(add(x_93598, Value((sp_93599 * 1.2))), TX(14351), TX(14352), e_93587)})})}; invoke(t238235, NM(5), SITE(154197), t238236, uint32_t(1)); }); });
}
} else {
(void)({ const Value t238242 = g_93589; ({ const Value t238243[] = {made(SHAPE(679), {TX(14353), (truthy(get(e_93587, NM(906), SITE(154201))) ? glue({(less(get(e_93587, NM(906), SITE(154199)), Value(0.0), 1) ? TX(14338) : glue({({ const Value t238244[] = {s2_93586, get(e_93587, NM(2002), SITE(154198))}; call(G.nameOf_4435, undefined, t238244, uint32_t(2)); }), TX(14354)})), TX(190), ({ const Value t238245[] = {Value(std::fabs(num(get(e_93587, NM(906), SITE(154200)))))}; call(G.sec4_4335, undefined, t238245, uint32_t(1)); }), TX(14340)}) : TX(14355)), ({ Arr* t238246 = array(2); t238246->push(({ const Value t238247[] = {(equal(({ Value t238249; t238249 = ({ const Value t238250 = get(e_93587, NM(295), SITE(154202)); if (t238250.none()) goto L238248; get(t238250, NM(83), SITE(154203)); }); L238248: t238249; }), TX(3014)) ? TX(14356) : TX(14342)), listed({TX(2152)}), ({ Obj* t238251 = object(2); t238251->put(NM(1889), Value(true)); copyInto(t238251, (equal(({ Value t238253; t238253 = ({ const Value t238254 = get(e_93587, NM(295), SITE(154204)); if (t238254.none()) goto L238252; get(t238254, NM(83), SITE(154205)); }); L238252: t238253; }), TX(3014)) ? made(SHAPE(681), {TX(14357)}) : Value(object()))); Value{t238251}; })}; call(G.ch_4550, undefined, t238247, uint32_t(3)); })); spread(t238246, (truthy(({ const bool t238260 = equal(({ Value t238257; t238257 = ({ const Value t238258 = get(e_93587, NM(295), SITE(154206)); if (t238258.none()) goto L238256; get(t238258, NM(83), SITE(154207)); }); L238256: t238257; }), TX(3014)); !t238260 ? Value(t238260) : ({ const Value t238259[] = {s2_93586, e_93587}; call(G.roadRubber_4511, undefined, t238259, uint32_t(2)); }); })) ? listed({({ const Value t238255[] = {TX(14358), listed({TX(13892)}), made(SHAPE(681), {TX(14359)})}; call(G.ch_4550, undefined, t238255, uint32_t(3)); })}) : Value(array()))); Value{t238246}; })})}; invoke(t238242, NM(5), SITE(154208), t238243, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t238261 = g_93589; ({ const Value t238262[] = {made(SHAPE(676), {TX(26), listed({({ const Value t238263[] = {(equal(get(e_93587, NM(9), SITE(154209)), TX(3012)) ? TX(14303) : TX(14360)), listed({TX(3112)}), ({ Obj* t238264 = object(2); copyInto(t238264, ({ const Value t238265[] = {s2_93586}; call(G.homeSum_4533, undefined, t238265, uint32_t(1)); })); t238264->put(NM(456), ((equal(get(e_93587, NM(9), SITE(154210)), TX(3012)) || !truthy(get(e_93587, NM(942), SITE(154211)))) ? TX(26) : TX(14361))); Value{t238264}; })}; call(G.ch_4550, undefined, t238263, uint32_t(3)); })})})}; invoke(t238261, NM(5), SITE(154212), t238262, uint32_t(1)); }); });
return made(SHAPE(2343), {TX(3093), get(e_93587, NM(18), SITE(154213)), ({ const Value t238271 = ({ Value t238267; t238267 = ({ const Value t238268 = get(e_93587, NM(1983), SITE(154214)); if (t238268.none()) goto L238266; ({ const Value t238269[] = {TX(190)}; invoke(t238268, NM(42), SITE(154215), t238269, uint32_t(1)); }); }); L238266: t238267; }); truthy(t238271) ? t238271 : ({ const Value t238270[] = {e_93587}; call(G.skyText_4510, undefined, t238270, uint32_t(1)); }); }), facts_93591, g_93589});
}
// function 146758
Value w16941(const Call& c) { (void)c;     Value x_93687 = c[0]; 
return get(get(x_93687, NM(529), SITE(154630)), NM(505), SITE(154631));
}
// function 146816
Value w16988(const Call& c) { (void)c;     Value x_93768 = c[0]; 
return element(x_93768, 1.0);
}
// row7 147124
Value f17049(Value n3_93940, Value a2_93941, Value b_93942, Value th_93933) { 
return glue({TX(4432), n3_93940, TX(4435), a2_93941, TX(14645), (truthy(th_93933) ? glue({TX(14646), b_93942, TX(14645)}) : TX(26)), TX(14640)});
}
// pumping 147190
Value w17064(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4586;
}
// function 147771
Value w17100(const Call& c) { (void)c;     Value c2_94013 = c[0]; 
(void)({ const Value t239706 = c2_94013; ({ const Value t239707[] = {TX(3541), Value(function(w17101, "", 1, {c2_94013}, 2))}; invoke(t239706, NM(2107), SITE(155841), t239707, uint32_t(2)); }); });
return undefined;
}
// Hall 147820
Value w17112(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4599;
}
// stands 148421
Value w17214(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4673;
}
// function 149185
Value w17287(const Call& c) { (void)c;   const Value o_94475 = c.fn->held_()[0]; const double a2_94476 = num(c.fn->held_()[1]);  Value p_94477 = c[0]; 
return ({ const Value t240903 = p_94477; ({ const Value t240904[] = {Value(0.0), Value(0.0), Value(function(w17288, "", 1, {o_94475}, 2)), Value(a2_94476)}; invoke(t240903, NM(410), SITE(156810), t240904, uint32_t(4)); }); });
}
// function 149221
Value w17301(const Call& c) { (void)c;   const double a2_94492 = num(c.fn->held_()[0]);  Value q2_94504 = c[0]; Value r_94505 = c[1]; 
return Value(({ double t240958 = std::sin(num(add(Value(a2_94492), r_94505))); (t240958 - std::sin(num(add(Value(a2_94492), q2_94504)))); }));
}
// function 149610
Value w17388(const Call& c) { (void)c;      
return Value(1.0);
}
// fits2 150191
Value w17474(const Call& c) { (void)c;     Value G15_94843 = c[0]; 
return Value(!equal(get(G15_94843, NM(9), SITE(157553)), TX(1275)));
}
// function 150841
Value w17538(const Call& c) { (void)c;     Value c2_95002 = c[0]; 
return ({ const Value t242317 = c2_95002; ({ const Value t242318[] = {TX(1071), Value(function(w17539, "", 1, {c2_95002}, 2))}; invoke(t242317, NM(2107), SITE(157884), t242318, uint32_t(2)); }); });
}
// rest4 150985
Value w17552(const Call& c) { (void)c;      
return Value(0.0);
}
// function 151037
Value w17566(const Call& c) { (void)c;   const Value m3_95076 = c.fn->held_()[0];  Value p_95077 = c[0]; 
return ({ const Value t242529 = p_95077; ({ const Value t242530[] = {get(m3_95076, NM(0), SITE(158066)), Value(1.42), Value(function(w17567, "", 1, {}, 2)), Value((-0.05))}; invoke(t242529, NM(410), SITE(158067), t242530, uint32_t(4)); }); });
}
// function 151522
Value w17656(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_95295 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_95298 = c[0]; 
(void)({ const Value t243237 = p_95298; ({ const Value t243238[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t243239 = listed({TX(3885), TX(1612), TX(3596), TX(3886), TX(1720)}); element(t243239, Jmod(num(n3_95295->v), 5.0)); }), G.INK14_4772, Value(0.06)}; invoke(t243237, NM(108), SITE(158510), t243238, uint32_t(7)); }); });
(void)({ const Value t243240 = p_95298; ({ const Value t243241[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t243242 = listed({TX(3887), TX(3888), TX(3578)}); element(t243242, Jmod(num(n3_95295->v), 3.0)); }), G.INK14_4772, Value(0.01)}; invoke(t243240, NM(94), SITE(158511), t243241, uint32_t(6)); }); });
(void)({ const Value t243243 = p_95298; ({ const Value t243244[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t243245 = listed({TX(5812), TX(15069), TX(4064)}); element(t243245, Jmod(num(n3_95295->v), 3.0)); }), Value(0.06)}; invoke(t243243, NM(158), SITE(158512), t243244, uint32_t(7)); }); });
if (equal(n3_95295->v, Value(4.0))) {
(void)({ const Value t243246 = p_95298; ({ const Value t243247[] = {Value(0.02), Value(0.54), Value(function(w17657, "", 1, {}, 2))}; invoke(t243246, NM(410), SITE(158513), t243247, uint32_t(3)); }); });
}
return undefined;
}
// function 151674
Value w17687(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95407 = c[0]; 
(void)({ const Value t243499 = p2_95407; ({ const Value t243500[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4140), G.INK14_4772, Value(0.004)}; invoke(t243499, NM(108), SITE(158646), t243500, uint32_t(7)); }); });
return undefined;
}
// function 153392
Value w17841(const Call& c) { (void)c;   const Value m3_95814 = c.fn->held_()[0]; const Value r_95804 = c.fn->held_()[1]; const Value G15_95803 = c.fn->held_()[2]; const Value c2_95801 = c.fn->held_()[3];  Value p_95816 = c[0]; 
Value x_95817 = ({ Value t244296 = get(m3_95814, NM(0), SITE(159228)); add(t244296, Value(({ Value t244295 = ({ const Value t244294 = get(m3_95814, NM(96), SITE(159229)); truthy(t244294) ? t244294 : Value(1.0); }); (num(t244295) * num(add(r_95804, Value(0.24)))); }))); });
(void)({ const Value t244297 = p_95816; ({ const Value t244298[] = {x_95817, Value(0.0), Value(function(w17842, "", 1, {}, 2))}; invoke(t244297, NM(410), SITE(159230), t244298, uint32_t(3)); }); });
(void)({ const Value t244299 = p_95816; ({ const Value t244300[] = {x_95817, r_95804, Value(function(w17843, "", 1, {G15_95803, x_95817, r_95804, c2_95801}, 2))}; invoke(t244299, NM(410), SITE(159231), t244300, uint32_t(3)); }); });
return undefined;
}
// function 154491
Value w18009(const Call& c) { (void)c;   const Value q2_96257 = c.fn->held_()[0]; const Value now3_96254 = c.fn->held_()[1];   
return Value(({ Value t245793 = element(q2_96257, 0.0); (num(t245793) - num(call(now3_96254, undefined, nullptr, uint32_t(0)))); }));
}
// touch2 154628
Value w18040(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_96324 = c.fn->held_()[0];  Value id_96327 = c[0]; 
Value u_96328 = element(get(self, NM(1307), SITE(160934)), id_96327);
return Value((truthy(u_96328) ? (num(t_96324) - num(get(u_96328, NM(6), SITE(160935)))) : 99.0));
}
// function 154722
Value w18053(const Call& c) { (void)c;   const Value R3_96350 = c.fn->held_()[0]; const Value G15_96348 = c.fn->held_()[1]; const double up6_96356 = num(c.fn->held_()[2]); const Value a2_96352 = c.fn->held_()[3];  Value p2_96397 = c[0]; 
return ({ const Value t246397 = R3_96350; ({ const Value t246398[] = {p2_96397, G15_96348, Value(up6_96356), a2_96352}; invoke(t246397, NM(1669), SITE(161198), t246398, uint32_t(4)); }); });
}
// hold 154944
Value w18098(const Call& c) { (void)c;   const Value snd_96525 = c.fn->held_()[0];  Value q2_96529 = restArgs(c, 0); 
return ({ const Value t246685 = snd_96525; ({ Arr* t246686 = array(1); spread(t246686, q2_96529); const Value t246686r = invoke(t246685, NM(479), SITE(161498), t246686->a, uint32_t(t246686->n)); keep(t246686); t246686r; }); });
}
// begin 155666
Value w18220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t247340 = ({ const Value t247339 = get(self, NM(311), SITE(162071)); truthy(t247339) ? t247339 : Value(!truthy(get(self, NM(529), SITE(162072)))); }); truthy(t247340) ? t247340 : get(self, NM(838), SITE(162073)); }))) {
return Value(!!truthy(get(self, NM(311), SITE(162074))));
}
if (!truthy(get(self, NM(424), SITE(162075)))) {
{
if (!truthy(get(self, NM(30), SITE(162076)))) {
{
(void)({ Value t247342; t247342 = ({ const Value t247343 = get(self, NM(64), SITE(162077)); if (t247343.none()) goto L247341; invoke(t247343, NM(1169), SITE(162078), nullptr, uint32_t(0)); }); L247341: t247342; });
}
}
if (!truthy(get(self, NM(30), SITE(162079)))) {
return Value(false);
}
(void)({ const Value t247344 = self; ({ const Value t247345[] = {get(self, NM(30), SITE(162080)), get(self, NM(167), SITE(162081))}; invoke(t247344, NM(3644), SITE(162082), t247345, uint32_t(2)); }); });
}
}
Value a2_96825 = ({ const Value t247346 = get(self, NM(529), SITE(162083)); ({ const Value t247347[] = {({ Obj* t247348 = object(3); copyInto(t247348, ({ const Value t247349 = self; invoke(t247349, NM(3433), SITE(162084), nullptr, uint32_t(0)); })); t247348->put(NM(398), get(self, NM(398), SITE(162085))); t247348->put(NM(529), get(self, NM(529), SITE(162086))); Value{t247348}; })}; invoke(t247346, NM(869), SITE(162087), t247347, uint32_t(1)); }); });
(void)({ const Value t247351 = ({ Obj* t247350 = object(10); t247350->put(NM(356), Value(1.0)); t247350->put(NM(77), listed({Value(0.0), get(a2_96825, NM(11), SITE(162088))})); t247350->put(NM(213), Value(array())); t247350->put(NM(2083), Value(array())); copyInto(t247350, a2_96825); t247350->put(NM(80), Value(0.0)); t247350->put(NM(484), get(a2_96825, NM(11), SITE(162089))); t247350->put(NM(832), Value(0.0)); t247350->put(NM(94), made(SHAPE(760), {Value(function(w18221, "engine", 1, {self}, 2))})); t247350->put(NM(898), Value(function(w18222, "go", 0, {self}, 2))); Value{t247350}; }); set(self, NM(311), t247351, SITE(162090)); t247351; });
if (truthy(get(a2_96825, NM(296), SITE(162091)))) {
(void)({ const Value t247352 = global(NM(2), SITE(162092)); ({ const Value t247353[] = {get(self, NM(1326), SITE(162093)), ({ const Value t247354 = self; ({ const Value t247355[] = {get(self, NM(296), SITE(162094))}; invoke(t247354, NM(238), SITE(162095), t247355, uint32_t(1)); }); }), made(SHAPE(272), {Value(true)})}; invoke(t247352, NM(406), SITE(162096), t247353, uint32_t(3)); }); });
}
return Value(true);
}
// function 156131
Value w18286(const Call& c) { Globals& G = *now_; (void)c;   const Value b_97042 = c.fn->held_()[0]; const Value y_97078 = c.fn->held_()[1];  Value __97079 = c[0]; Value i_97080 = c[1]; 
return listed({({ const Value t248021[] = {element(b_97042, 0.0), element(b_97042, 1.0), Value((num(i_97080) / 23.0))}; call(G.mix34_4969, undefined, t248021, uint32_t(3)); }), add(y_97078, Value((0.05 * std::sin(num(add(Value((num(i_97080) * 1.3)), y_97078))))))});
}
// function 156223
Value w18300(const Call& c) { (void)c;   const double say5_97119 = num(c.fn->held_()[0]); const Value c2_97110 = c.fn->held_()[1];  Value x_97155 = c[0]; 
return f4507(x_97155, TX(15390), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_97119 * 5.0)), ((4.4 - say5_97119) * 4.0)), Value((truthy(get(c2_97110, NM(429), SITE(162534))) ? 150.0 : 128.0)));
}
// function 156644
Value w18363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t248801 = Value(object()); set(self, NM(3809), t248801, SITE(162957)); t248801; });
return undefined;
}
// mug 157307
Value w18421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249814 = self; needObject(t249814); Value x_97717 = get(t249814, NM(0), SITE(163958)); Value L2_97718 = get(t249814, NM(154), SITE(163959)); Value low9_97719 = get(t249814, NM(429), SITE(163960)); Value w_97720 = get(t249814, NM(30), SITE(163961)); Value T4_97721 = get(t249814, NM(809), SITE(163962)); double X_97722 = (truthy(low9_97719) ? (num(w_97720) * 0.955) : (num(w_97720) * 0.125)); Value Y_97723 = ({ Value t249815 = get(L2_97718, NM(809), SITE(163963)); add(t249815, Value((truthy(low9_97719) ? 26.0 : 34.0))); }); double k_97724 = (num(get(L2_97718, NM(117), SITE(163964))) * 0.92); Value p_97725 = ({ const Value t249816[] = {x_97717, Value(k_97724)}; construct(G.Pen5_5021, t249816, uint32_t(2)); }); double H6_97726 = (truthy(low9_97719) ? 1.0 : (-1.0));
(void)({ Value t249817 = add(Y_97723, Value(2.0)); f1710(x_97717, Value((X_97722 + 5.0)), t249817, Value((0.075 * k_97724)), Value((0.03 * k_97724)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t249818 = p_97725; ({ const Value t249819[] = {Value(X_97722), Y_97723, Value(function(w18422, "", 1, {low9_97719, Value(H6_97726)}, 2))}; invoke(t249818, NM(6), SITE(163965), t249819, uint32_t(3)); }); });
{ double n3_97729 = 0.0;
for (; (n3_97729 < 5.0); (n3_97729 = (n3_97729 + 1.0))) {
{
Value u_97730 = f47(T4_97721, 0.16, n3_97729, Value(5.0), undefined);
(void)({ double t249824 = ({ double t249822 = (X_97722 + (4.0 * std::sin(({ double t249821 = (num(u_97730) * 5.0); (t249821 + n3_97729); })))); (t249822 + (3.0 * num(u_97730))); }); double t249825 = ({ double t249823 = (num(Y_97723) - (0.1 * k_97724)); (t249823 - (num(u_97730) * 34.0)); }); double t249826 = (3.0 + (8.0 * num(u_97730))); Value t249827 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t249828 = (0.15 * std::sin((num(u_97730) * M_PI))); f55(x_97717, Value(t249824), Value(t249825), t249826, t249827, Value(t249828), Value(n3_97729)); });
}
} }
return undefined;
}
// draw 157833
Value w18507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(67), SITE(164417)))) {
(void)({ const Value t250491 = self; invoke(t250491, NM(3818), SITE(164418), nullptr, uint32_t(0)); });
}
const Value t250492 = self; needObject(t250492); Value x_97997 = get(t250492, NM(0), SITE(164419)); Value k_97998 = get(t250492, NM(117), SITE(164420)); Value P14_97999 = get(t250492, NM(614), SITE(164421)); Value t_98000 = get(t250492, NM(104), SITE(164422)); Value p_98001 = ({ const Value t250493[] = {x_97997, k_97998}; construct(G.Pen6_5046, t250493, uint32_t(2)); });
(void)({ const bool t250494 = true; set(p_98001, NM(811), Value(t250494), SITE(164423)); t250494; });
(void)({ const Value t250495 = x_97997; ({ const Value t250496[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t250495, NM(1020), SITE(164424), t250496, uint32_t(6)); }); });
(void)({ const Value t250497 = TX(99); set(x_97997, NM(281), t250497, SITE(164425)); t250497; });
(void)({ const Value t250498 = x_97997; ({ const Value t250499[] = {get(self, NM(67), SITE(164426)), Value(0.0), Value(0.0)}; invoke(t250498, NM(164), SITE(164427), t250499, uint32_t(3)); }); });
(void)({ const Value t250500 = p_98001; ({ const Value t250501[] = {Value(0.0), get(self, NM(611), SITE(164428)), Value(function(w18508, "", 1, {P14_97999, t_98000, self}, 2))}; invoke(t250500, NM(6), SITE(164429), t250501, uint32_t(3)); }); });
(void)({ const Value t250502 = TX(1849); set(x_97997, NM(281), t250502, SITE(164430)); t250502; });
(void)({ const Value t250503 = x_97997; ({ const Value t250504[] = {get(self, NM(241), SITE(164431)), Value(0.0), Value(0.0)}; invoke(t250503, NM(164), SITE(164432), t250504, uint32_t(3)); }); });
(void)({ const Value t250505 = TX(99); set(x_97997, NM(281), t250505, SITE(164433)); t250505; });
return undefined;
}
// function 158115
Value w18547(const Call& c) { Globals& G = *now_; (void)c;   const Value b_98140 = c.fn->held_()[0];  Value p_98146 = c[0]; 
return ({ const Value t250917 = get(G.PLACES7_5018, NM(2746), SITE(164694)); ({ const Value t250918[] = {p_98146, b_98140}; invoke(t250917, NM(67), SITE(164695), t250918, uint32_t(2)); }); });
}
// function 158501
Value w18603(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98452 = c.fn->held_()[0];  Value p2_98464 = c[0]; 
return ({ const Value t251537 = p2_98464; ({ const Value t251538[] = {get(q2_98452, NM(92), SITE(165023)), Value(((-num(({ const Value t251539[] = {q2_98452}; call(G.mid5_5108, undefined, t251539, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(786), {Value(0.0), Value(1.0)})}; invoke(t251537, NM(910), SITE(165024), t251538, uint32_t(5)); }); });
}
// function 159274
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98776 = c[0]; 
(void)({ const Value t252439 = p2_98776; ({ const Value t252440[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t252439, NM(289), SITE(165374), t252440, uint32_t(3)); }); });
for (Walk t252441(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t252441.next();) { const Value t252442 = listOf(t252441.now()); Value a2_98777 = element(t252442, 0.0); Value b_98778 = element(t252442, 1.0);
(void)({ const Value t252443 = p2_98776; ({ const Value t252444[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_98777, b_98778})}), TX(1618), Value(0.03)}; invoke(t252443, NM(223), SITE(165375), t252444, uint32_t(3)); }); });
}
(void)({ const Value t252445 = p2_98776; ({ const Value t252446[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4226), G.INK21_5095, Value(0.02)}; invoke(t252445, NM(108), SITE(165376), t252446, uint32_t(7)); }); });
(void)({ const Value t252447 = p2_98776; ({ const Value t252448[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1617)}; invoke(t252447, NM(94), SITE(165377), t252448, uint32_t(4)); }); });
(void)({ const Value t252449 = p2_98776; ({ const Value t252450[] = {Value(0.12), Value(1.58), Value(0.11), TX(1617)}; invoke(t252449, NM(94), SITE(165378), t252450, uint32_t(4)); }); });
(void)({ const Value t252451 = p2_98776; ({ const Value t252452[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1679), Value(0.0)}; invoke(t252451, NM(94), SITE(165379), t252452, uint32_t(5)); }); });
(void)({ const Value t252453 = p2_98776; ({ const Value t252454[] = {Value(0.12), Value(1.58), Value(0.03), TX(1679), Value(0.0)}; invoke(t252453, NM(94), SITE(165380), t252454, uint32_t(5)); }); });
(void)({ const Value t252455 = p2_98776; ({ const Value t252456[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5232)}; invoke(t252455, NM(108), SITE(165381), t252456, uint32_t(5)); }); });
(void)({ const Value t252457 = p2_98776; ({ const Value t252458[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(4839)}; invoke(t252457, NM(108), SITE(165382), t252458, uint32_t(5)); }); });
return undefined;
}
// low8 159757
Value w18814(const Call& c) { (void)c;     Value v_98994 = c[0]; 
return (less(v_98994, Value(0.0), 2) ? TX(2587) : (less(v_98994, Value(20.0), 0) ? TX(2587) : (less(v_98994, Value(40.0), 0) ? TX(173) : TX(26))));
}
// function 159791
Value w18823(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_99006 = c[0]; 
return ({ const Value t253114 = self; ({ const Value t253115[] = {e_99006}; invoke(t253114, NM(3827), SITE(165768), t253115, uint32_t(1)); }); });
}
// function 160139
Value w18877(const Call& c) { (void)c;     Value a2_99109 = c[0]; Value q2_99110 = c[1]; 
return add(a2_99109, element(q2_99110, 1.0));
}
// noLamps 161199
Value w19057(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5187 || (!less(get(get(G.host3_5156, NM(919), SITE(167585)), NM(1378), SITE(167586)), Value(0.0), 1) && ({ ({ const Value t254894[] = {TX(16307), TX(26), Value(1400.0)}; call(G.say3_6436, undefined, t254894, uint32_t(3)); }); (true); }))));
}
// function 161641
Value w19136(const Call& c) { (void)c;   const Value k_99477 = c.fn->held_()[0]; const Value on13_99479 = c.fn->held_()[1]; const Value q2_99480 = c.fn->held_()[2];  const Value t255190 = listOf(c[0]); Value v_99481 = element(t255190, 0.0); Value n3_99482 = element(t255190, 1.0); Value i_99483 = c[1]; 
return glue({TX(16337), k_99477, TX(16338), v_99481, TX(4476), (equal(v_99481, on13_99479) ? TX(2376) : TX(26)), TX(13456), Value(equal(v_99481, on13_99479)), TX(16339), ({ const Value t255191 = q2_99480; ({ const Value t255192[] = {i_99483}; invoke(t255191, NM(274), SITE(167891), t255192, uint32_t(1)); }); }), TX(4440), n3_99482, TX(4477)});
}
// display 161680
Value w19164(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_99528 = ({ const Value t255371 = get(get(G.S36_5175, NM(1015), SITE(168090)), NM(91), SITE(168091)); truthy(t255371) ? t255371 : G.SIDE_STD_150; });
return glue({call(G.onScreen_5329, undefined, nullptr, uint32_t(0)), ({ const Value t255372[] = {TX(16379), TX(16380), listed({TX(16381), TX(16382), TX(16383)}), get(get(G.S36_5175, NM(1015), SITE(168092)), NM(843), SITE(168093)), ({ Value t255377 = listed({TX(26), TX(16496), glue({TX(16497), ({ const Value t255375 = ({ const Value t255373 = listed({TX(4737), TX(4539), TX(4603), TX(4384), TX(4245), TX(4724)}); ({ const Value t255374[] = {Value(function(w19165, "", 1, {}, 2))}; invoke(t255373, NM(41), SITE(168094), t255374, uint32_t(1)); }); }); ({ const Value t255376[] = {TX(2701)}; invoke(t255375, NM(42), SITE(168095), t255376, uint32_t(1)); }); }), TX(2645)})}); element(t255377, get(get(G.S36_5175, NM(1015), SITE(168096)), NM(843), SITE(168097))); })}; call(G.ask_5314, undefined, t255372, uint32_t(5)); }), ({ const Value t255378[] = {TX(16498), TX(16499), listed({TX(16383), TX(16500)}), get(get(G.S36_5175, NM(1015), SITE(168098)), NM(87), SITE(168099))}; call(G.ask_5314, undefined, t255378, uint32_t(4)); }), ({ const Value t255379[] = {TX(16501), TX(16502), listed({TX(16444), TX(16492)}), get(get(G.S36_5175, NM(1015), SITE(168100)), NM(18), SITE(168101)), TX(16503)}; call(G.ask_5314, undefined, t255379, uint32_t(5)); }), ({ const Value t255380[] = {TX(16504), TX(16505), listed({TX(16383), TX(16506), TX(16507), TX(16508), TX(16444)}), get(get(G.S36_5175, NM(1015), SITE(168102)), NM(241), SITE(168103)), (truthy(get(get(G.S36_5175, NM(2217), SITE(168104)), NM(241), SITE(168105))) ? TX(26) : TX(16509))}; call(G.ask_5314, undefined, t255380, uint32_t(5)); }), ({ const Value t255381[] = {TX(16510), TX(16511), G.SENSE_69, get(get(G.S36_5175, NM(1015), SITE(168106)), NM(2398), SITE(168107)), ({ Value t255382 = listed({TX(16512), TX(16513), TX(16514), TX(16515)}); element(t255382, get(get(G.S36_5175, NM(1015), SITE(168108)), NM(2398), SITE(168109))); })}; call(G.ask_5314, undefined, t255381, uint32_t(5)); }), (truthy(get(get(G.S36_5175, NM(1015), SITE(168112)), NM(2398), SITE(168113))) ? ({ const Value t255385 = ({ const Value t255383 = listed({TX(1101), TX(4681)}); ({ const Value t255384[] = {Value(function(w19166, "", 1, {}, 2))}; invoke(t255383, NM(41), SITE(168110), t255384, uint32_t(1)); }); }); ({ const Value t255386[] = {TX(26)}; invoke(t255385, NM(42), SITE(168111), t255386, uint32_t(1)); }); }) : TX(26)), ({ const Value t255387[] = {TX(16516), TX(16517), listed({TX(16444), TX(16518), TX(16471)}), get(get(G.S36_5175, NM(1015), SITE(168114)), NM(2262), SITE(168115)), ({ Value t255388 = listed({TX(16519), TX(16520), TX(16521)}); element(t255388, get(get(G.S36_5175, NM(1015), SITE(168116)), NM(2262), SITE(168117))); })}; call(G.ask_5314, undefined, t255387, uint32_t(5)); }), (truthy(get(get(G.S36_5175, NM(1015), SITE(168121)), NM(87), SITE(168122))) ? TX(26) : ({ const Value t255389[] = {TX(16522), TX(16523), ({ Arr* t255390 = array(2); t255390->push(TX(16524)); spread(t255390, ({ const Value t255391 = G.EXTRA_201; ({ const Value t255392[] = {Value(function(w19167, "", 1, {}, 2))}; invoke(t255391, NM(41), SITE(168118), t255392, uint32_t(1)); }); })); Value{t255390}; }), get(get(G.S36_5175, NM(1015), SITE(168119)), NM(1956), SITE(168120))}; call(G.ask_5314, undefined, t255389, uint32_t(4)); })), TX(16525), lengthOf(sd_99528, SITE(168123)), TX(16526), ({ const Value t255397 = ({ const Value t255395 = ({ const Value t255393 = global(NM(2), SITE(168124)); ({ const Value t255394[] = {G.SIDE_149}; invoke(t255393, NM(3), SITE(168125), t255394, uint32_t(1)); }); }); ({ const Value t255396[] = {Value(function(w19168, "", 1, {sd_99528}, 2))}; invoke(t255395, NM(41), SITE(168126), t255396, uint32_t(1)); }); }); ({ const Value t255398[] = {TX(26)}; invoke(t255397, NM(42), SITE(168127), t255398, uint32_t(1)); }); }), TX(16527), (truthy(get(get(G.S36_5175, NM(1015), SITE(168128)), NM(91), SITE(168129))) ? TX(16528) : TX(26)), ({ const Value t255399[] = {TX(16529), TX(16530), listed({TX(16444), TX(16492)}), get(get(G.S36_5175, NM(1015), SITE(168130)), NM(3850), SITE(168131)), TX(16531)}; call(G.ask_5314, undefined, t255399, uint32_t(5)); })});
}
// main 161755
Value w19201(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t255589 = 1.0; set(G.S36_5175, NM(401), Value(t255589), SITE(168272)); t255589; });
(void)({ const Value t255590 = G.RESET_5340; invoke(t255590, NM(2217), SITE(168273), nullptr, uint32_t(0)); });
(void)({ const Value t255591[] = {made(SHAPE(2635), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put4_5335, undefined, t255591, uint32_t(1)); });
(void)({ const Value t255592[] = {made(SHAPE(2636), {({ Obj* t255593 = object(4); copyInto(t255593, get(G.S36_5175, NM(1015), SITE(168274))); t255593->put(NM(843), Value(0.0)); t255593->put(NM(3851), Value(0.0)); t255593->put(NM(3852), Value(0.0)); Value{t255593}; }), ({ Obj* t255594 = object(2); copyInto(t255594, get(G.S36_5175, NM(2254), SITE(168275))); copyInto(t255594, ({ const Value t255595[] = {G.CONTROLS_5173, G.TOUCH_5338}; call(G.only_5339, undefined, t255595, uint32_t(2)); })); Value{t255594}; })})}; call(G.put4_5335, undefined, t255592, uint32_t(1)); });
for (Walk t255596(listed({TX(13754), TX(13752), TX(1745), TX(13757)})); t255596.next();) { Value k_99588 = t255596.now();
(void)({ const Value t255597 = G.tour_5348; ({ const Value t255598[] = {k_99588, element(G.TOUR_4279, k_99588)}; invoke(t255597, NM(427), SITE(168276), t255598, uint32_t(2)); }); });
}
(void)({ const Value t255599 = G.tour_5348; invoke(t255599, NM(350), SITE(168277), nullptr, uint32_t(0)); });
(void)f5656();
(void)f5648(undefined);
(void)f5689();
return undefined;
}
// car 162140
Value w19253(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5175, NM(92), SITE(168589));
}
// hold3 162338
Value w19307(const Call& c) { (void)c;     Value down5_99681 = c[0]; Value up6_99682 = c[1]; 
return made(SHAPE(2642), {down5_99681, up6_99682});
}
// function 162370
Value w19321(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5228, undefined, nullptr, uint32_t(0));
}
// function 162388
Value w19338(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5175, NM(1000), SITE(168763)), TX(2185)) && !truthy(({ const Value t256177 = get(G.body2_5149, NM(43), SITE(168764)); ({ const Value t256178[] = {TX(4569)}; invoke(t256177, NM(2240), SITE(168765), t256178, uint32_t(1)); }); })))) {
return call(G.togDemo_5295, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t256179[] = {G.againT_5366}; call(global(NM(1195), SITE(168766)), undefined, t256179, uint32_t(1)); });
if (((equal(get(G.S36_5175, NM(1000), SITE(168767)), TX(15)) && less(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_5366 = ({ const Value t256180[] = {G.again2_5369, Value(600.0)}; call(global(NM(1011), SITE(168768)), undefined, t256180, uint32_t(2)); }));
} else {
(void)call(G.again2_5369, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// wake4 162592
Value w19361(const Call& c) { Globals& G = *now_; (void)c;     Value t_99717 = c[0]; 
return (truthy(({ const bool t256269 = less(get(t_99717, NM(1777), SITE(168858)), Value(8.0), 1); !t256269 ? Value(t256269) : call(G.live2_5231, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_99717, NM(1378), SITE(168850)), Value(0.0), 1) ? (less(get(t_99717, NM(57), SITE(168849)), Value(0.0), 1) ? TX(16760) : TX(16761)) : TX(16762)) : (truthy(({ const Value t256268 = ({ const Value t256267 = call(G.easy_5269, undefined, nullptr, uint32_t(0)); !truthy(t256267) ? t256267 : Value(!less(get(t_99717, NM(2287), SITE(168856)), Value(0.0), 1)); }); !truthy(t256268) ? t256268 : Value(less(get(t_99717, NM(2275), SITE(168857)), Value(0.0), 1)); })) ? (truthy(({ const Value t256266 = call(G.live2_5231, undefined, nullptr, uint32_t(0)); !truthy(t256266) ? t256266 : Value(less(get(t_99717, NM(1378), SITE(168851)), Value(0.0), 1)); })) ? TX(16763) : TX(16764)) : (!less(get(t_99717, NM(1378), SITE(168855)), Value(0.0), 1) ? (truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))) ? TX(16765) : TX(16766)) : (less(get(t_99717, NM(2275), SITE(168854)), Value(0.0), 2) ? TX(16767) : (less(get(t_99717, NM(2287), SITE(168853)), Value(0.0), 1) ? (less(get(t_99717, NM(2212), SITE(168852)), Value(45.0), 0) ? TX(16768) : TX(16769)) : TX(16770))))));
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w11, "roadshape.js:73 function"},
{(const void*)f63, "shadows.js:21 light"},
{(const void*)f138, "waterface.js:8 lane"},
{(const void*)w194, "germanydom.js:38 function"},
{(const void*)w309, "road.js:138 function"},
{(const void*)f378, "road.js:181 put5"},
{(const void*)f439, "roadcars.js:75 line8"},
{(const void*)f466, "roadsolid.js:20 bodies"},
{(const void*)f755, "roadstop.js:16 far6"}, {(const void*)w755, "roadstop.js:16 far6"},
{(const void*)w785, "roadstop.js:54 function"},
{(const void*)w879, "stationlocal.js:64 function"},
{(const void*)g968, "stationlocal.js:122 function"}, {(const void*)w968, "stationlocal.js:122 function"},
{(const void*)g980, "stationlocal.js:125 function"}, {(const void*)w980, "stationlocal.js:125 function"},
{(const void*)w1013, "stationlocal.js:147 function"},
{(const void*)g1086, "stationwild.js:27 function"}, {(const void*)w1086, "stationwild.js:27 function"},
{(const void*)g1119, "stationwild.js:39 function"}, {(const void*)w1119, "stationwild.js:39 function"},
{(const void*)w1127, "stationwild.js:45 function"},
{(const void*)g1230, "stationrest.js:58 function"}, {(const void*)w1230, "stationrest.js:58 function"},
{(const void*)g1254, "stationrest.js:65 function"}, {(const void*)w1254, "stationrest.js:65 function"},
{(const void*)g1288, "stationmoonrest.js:23 function"}, {(const void*)w1288, "stationmoonrest.js:23 function"},
{(const void*)w1387, "stationmoon.js:30 function"},
{(const void*)f1449, "roadsky.js:54 X"},
{(const void*)w1462, "africabeasts.js:102 function"},
{(const void*)w1513, "carpipes.js:24 function"},
{(const void*)f1523, "carart.js:1176 bow"},
{(const void*)f1763, "roadcut.js:40 blob3"},
{(const void*)w1780, "groundwork.js:22 function"},
{(const void*)f1829, "roadpaint.js:62 midOf"},
{(const void*)w1999, "roadview.js:413 function"},
{(const void*)f2038, "roadview.js:476 shade8"}, {(const void*)w2038, "roadview.js:476 shade8"},
{(const void*)f2046, "roadview.js:496 stroll2"}, {(const void*)w2046, "roadview.js:496 stroll2"},
{(const void*)f2135, "roadview.js:664 headlamp"}, {(const void*)w2135, "roadview.js:664 headlamp"},
{(const void*)f2232, "roadview.js:530 edge5"}, {(const void*)w2232, "roadview.js:530 edge5"},
{(const void*)f2354, "nevadaview.js:130 free4"},
{(const void*)f2369, "nevadaview.js:316 house2"},
{(const void*)w2422, "nevadaland.js:125 function"},
{(const void*)f2489, "nevadacity.js:148 halo3"},
{(const void*)f2505, "nevadacity.js:160 h4"},
{(const void*)f2512, "rider.js:4 leg3"},
{(const void*)w2540, "africalittles.js:106 function"},
{(const void*)f2676, "asiaview.js:166 tar"}, {(const void*)w2676, "asiaview.js:166 tar"},
{(const void*)f2727, "asiaplaces.js:102 oldstreet"},
{(const void*)f2802, "floridaview.js:71 thicket"},
{(const void*)f2827, "floridaview.js:216 airboat"},
{(const void*)f2840, "floridaview.js:318 tar2"}, {(const void*)w2840, "floridaview.js:318 tar2"},
{(const void*)w2896, "floridaplaces.js:133 function"},
{(const void*)f2931, "moonlock.js:79 lockWord"}, {(const void*)w2931, "moonlock.js:79 lockWord"},
{(const void*)w3007, "mooncity.js:107 function"},
{(const void*)f3104, "mooncity.js:199 P14"},
{(const void*)w3166, "moonsky.js:67 function"},
{(const void*)f3230, "moonrest.js:37 curio"}, {(const void*)w3230, "moonrest.js:37 curio"},
{(const void*)w3258, "dreamview.js:88 function"},
{(const void*)f3289, "japankit.js:128 at14"},
{(const void*)f3303, "japankit.js:156 wob"},
{(const void*)w3420, "japantokyo.js:201 function"},
{(const void*)w3454, "japantowns.js:23 function"},
{(const void*)w3500, "japansights.js:72 function"},
{(const void*)w3596, "coarse.js:46 function"},
{(const void*)w3816, "form3.js:132 function"},
{(const void*)w3862, "form3.js:117 function"},
{(const void*)f3987, "meet.js:70 dim10"},
{(const void*)f3991, "meet.js:79 wall2"}, {(const void*)w3991, "meet.js:79 wall2"},
{(const void*)w4135, "solid.js:10 function"},
{(const void*)w4144, "solid.js:17 function"},
{(const void*)w4160, "solid.js:32 function"},
{(const void*)w4166, "solid.js:34 function"},
{(const void*)w4175, "solid.js:43 function"},
{(const void*)f4270, "solid.js:116 four2"},
{(const void*)f4284, "solid.js:126 up6"},
{(const void*)f4359, "traffic.js:590 S37"},
{(const void*)f4492, "rival.js:27 voice"},
{(const void*)f4521, "hello.js:6 moment"},
{(const void*)w4618, "builder.js:53 function"},
{(const void*)w4642, "builder.js:135 function"},
{(const void*)w4686, "career.js:332 function"},
{(const void*)w4692, "career.js:339 function"},
{(const void*)w4735, "career.js:471 function"},
{(const void*)f4801, "career.js:757 x"},
{(const void*)f4802, "career.js:759 recordRun"},
{(const void*)w4861, "career.js:861 function"},
{(const void*)w4928, "shoprudy.js:39 function"},
{(const void*)w5073, "shopollie.js:131 function"},
{(const void*)w5120, "shopdrive.js:41 function"},
{(const void*)w5146, "shophome.js:48 function"},
{(const void*)w5252, "shopshed.js:145 function"},
{(const void*)w5300, "shopshed.js:219 function"},
{(const void*)w5302, "shopshed.js:219 function"},
{(const void*)w5343, "shopshed.js:263 function"},
{(const void*)w5344, "shopshed.js:263 function"},
{(const void*)w5357, "shopshed.js:272 function"},
{(const void*)w5372, "shopshed.js:280 function"},
{(const void*)w5399, "shoppaint.js:31 view"},
{(const void*)f5407, "shoppaint.js:43 scene3"}, {(const void*)w5407, "shoppaint.js:43 scene3"},
{(const void*)f5488, "shopacts.js:109 rollbar"}, {(const void*)w5488, "shopacts.js:109 rollbar"},
{(const void*)w5741, "report.js:13 way"},
{(const void*)w5803, "roadshape.js:10 shape"},
{(const void*)w5925, "draw.js:161 function"},
{(const void*)f5979, "dials2.js:6 drums"},
{(const void*)w6049, "dials2.js:186 live"},
{(const void*)w6192, "dials.js:71 bowl"},
{(const void*)w6371, "dials.js:399 function"},
{(const void*)f6406, "dials.js:484 lamp8"},
{(const void*)w6411, "built.js:28 mirrored"},
{(const void*)w6431, "sightnames.js:48 say"},
{(const void*)w6532, "germanyview.js:62 blackfarm"},
{(const void*)w6651, "germanydom.js:101 warm"},
{(const void*)f6664, "alpsview.js:33 Y"},
{(const void*)w6814, "germanysights.js:99 function"},
{(const void*)w6941, "germanyregions.js:7 summer"},
{(const void*)w7017, "germanylittles.js:103 flowerfield"},
{(const void*)w7020, "germanylittles.js:105 bonfire"},
{(const void*)w7073, "roadcars.js:8 box2"},
{(const void*)w7165, "roadfast.js:62 function"},
{(const void*)w7298, "roadhand.js:77 guard"},
{(const void*)w7304, "roadhand.js:89 jump"},
{(const void*)w7351, "roadlife.js:4 P3"},
{(const void*)w7390, "figure.js:38 siteat"},
{(const void*)w7508, "fauna.js:118 function"},
{(const void*)w7566, "roadside.js:48 function"},
{(const void*)w7834, "stationplays.js:92 function"},
{(const void*)g7865, "stationplays.js:106 function"}, {(const void*)w7865, "stationplays.js:106 function"},
{(const void*)g7880, "stationplays.js:118 function"}, {(const void*)w7880, "stationplays.js:118 function"},
{(const void*)g7941, "stationlife.js:96 wait"}, {(const void*)w7941, "stationlife.js:96 wait"},
{(const void*)w7967, "stationlife.js:111 function"},
{(const void*)w7970, "stationlife.js:122 near3"},
{(const void*)w8040, "stationlife.js:203 function"},
{(const void*)w8089, "stationlife.js:254 foldtable"},
{(const void*)w8090, "stationlife.js:255 chair"},
{(const void*)w8117, "stationlife.js:257 wheelchair"},
{(const void*)w8154, "roadsky.js:75 helicopter"},
{(const void*)w8169, "roadherd.js:17 spot"},
{(const void*)w8173, "roadherd.js:17 function"},
{(const void*)w8203, "carlines.js:71 arc"},
{(const void*)w8219, "paint.js:73 cloudy"},
{(const void*)w8275, "carart.js:1293 knobs"},
{(const void*)w8405, "roadage.js:69 lane"},
{(const void*)w8414, "roadage.js:78 function"},
{(const void*)w8415, "roadage.js:78 function"},
{(const void*)w8548, "clouds.js:85 function"},
{(const void*)w8594, "weather.js:100 step"},
{(const void*)f8747, "weatherview.js:144 high4"},
{(const void*)w8799, "shopthings.js:69 engineSize"},
{(const void*)w8825, "shopthings.js:110 function"},
{(const void*)w8826, "shopthings.js:113 radio"},
{(const void*)w8892, "shopwrecks.js:78 function"},
{(const void*)f8946, "roadpaint.js:9 g"},
{(const void*)w9041, "roadview.js:111 spiky"},
{(const void*)w9055, "roadview.js:123 function"},
{(const void*)w9149, "alpsvillage.js:13 room2"},
{(const void*)w9191, "alpsvillage.js:83 snow"},
{(const void*)w9249, "alpsregions.js:7 function"},
{(const void*)w9271, "alpslittles.js:6 table4"},
{(const void*)w9279, "alpslittles.js:21 scooters"},
{(const void*)w9283, "alpslittles.js:27 chestnuts"},
{(const void*)w9401, "nevadaview.js:139 function"},
{(const void*)w9472, "nevadaview.js:274 tiedhorse"},
{(const void*)w9488, "nevadaview.js:289 devil"},
{(const void*)w9489, "nevadaview.js:293 dino"},
{(const void*)w9501, "nevadaview.js:336 cutColor"},
{(const void*)w9964, "nevadacity.js:58 function"},
{(const void*)w10112, "africalittles.js:33 each"},
{(const void*)f10259, "africaview.js:59 g"},
{(const void*)w10320, "stalls.js:22 function"},
{(const void*)w10347, "africamarket.js:21 firewood"},
{(const void*)w10445, "asiaview.js:53 taro"},
{(const void*)w10518, "asiaview.js:315 kmstone"},
{(const void*)w10568, "asiaplaces.js:7 P0"},
{(const void*)w10569, "asiaplaces.js:7 shade5"},
{(const void*)w10612, "asiaplaces.js:176 splitgate"},
{(const void*)w10833, "africa.js:55 species"},
{(const void*)w10866, "africa.js:169 snowline"},
{(const void*)w10878, "asiabazaar.js:10 table7"},
{(const void*)w10887, "asiabazaar.js:19 function"},
{(const void*)w10952, "asia.js:11 wood"},
{(const void*)w11011, "floridaview.js:29 seaoats"},
{(const void*)w11091, "floridaview.js:202 function"},
{(const void*)w11415, "florida.js:33 function"},
{(const void*)w11433, "florida.js:67 species"},
{(const void*)w11502, "moonplace.js:40 depthAt"},
{(const void*)w11514, "moonstamp.js:14 path"},
{(const void*)w11567, "moontown.js:14 win2"},
{(const void*)w11616, "moontown.js:75 kid2"},
{(const void*)w11624, "moontown.js:86 catch"},
{(const void*)w11761, "moonlockview.js:31 brushes"},
{(const void*)w11820, "moonstation.js:15 leaves"},
{(const void*)w11857, "dreamview.js:15 tone_"},
{(const void*)w11951, "japankit.js:15 wisteria"},
{(const void*)w11982, "japankit.js:66 function"},
{(const void*)w12042, "japantokyo.js:26 tex"},
{(const void*)w12075, "japantokyo.js:207 deckAt"},
{(const void*)w12104, "japansights.js:62 bath2"},
{(const void*)w12235, "japanlittles.js:62 granny"},
{(const void*)w12319, "japanlittles.js:145 snowman"},
{(const void*)w12371, "japan.js:21 knolls2"},
{(const void*)w12385, "japan.js:61 species"},
{(const void*)w12426, "stamps.js:24 function"},
{(const void*)w12493, "rails.js:51 mix33"},
{(const void*)w12495, "rails.js:55 constructor"},
{(const void*)w12678, "moon.js:32 hill"},
{(const void*)w12728, "moon.js:70 function"},
{(const void*)w12865, "moon.js:153 lake"},
{(const void*)w12940, "form3.js:11 lum"},
{(const void*)w12960, "form3.js:94 flank3"},
{(const void*)w12990, "meet.js:1 near"},
{(const void*)w13013, "loose.js:27 wallAt"},
{(const void*)w13059, "scene.js:19 put"},
{(const void*)f13186, "scene.js:130 W8"},
{(const void*)f13242, "scene.js:196 X"},
{(const void*)w13365, "pen.js:27 gb"},
{(const void*)w13475, "traffic.js:186 back"},
{(const void*)w13770, "traffic.js:669 face"},
{(const void*)w13825, "eight.js:375 draw"},
{(const void*)f13878, "young.js:17 h4"},
{(const void*)w13932, "young.js:441 function"},
{(const void*)w14013, "street.js:305 dash"},
{(const void*)f14125, "cars3.js:18 c2"},
{(const void*)w14184, "cars2.js:86 rear"},
{(const void*)w14248, "hoods.js:9 gap2"},
{(const void*)w14268, "hoods.js:42 draw"},
{(const void*)w14335, "out.js:17 function"},
{(const void*)w14388, "maker.js:10 gone"},
{(const void*)w14458, "herd.js:32 paint"},
{(const void*)w14540, "others.js:18 step"},
{(const void*)w14551, "others.js:43 rested"},
{(const void*)w14620, "view.js:66 function"},
{(const void*)w14913, "cab.js:11 seat2"},
{(const void*)w14943, "glass.js:3 ease7"},
{(const void*)w15114, "scene.js:545 car"},
{(const void*)w15154, "scene.js:655 function"},
{(const void*)w15156, "crash.js:9 clamp19"},
{(const void*)w15186, "crash.js:92 bits"},
{(const void*)w15221, "ride.js:33 floor"},
{(const void*)f15332, "garage.js:35 settle3"}, {(const void*)w15332, "garage.js:35 settle3"},
{(const void*)g15472, "crowd.js:280 sound"}, {(const void*)w15472, "crowd.js:280 sound"},
{(const void*)w15500, "surroundlife.js:20 function"},
{(const void*)w15516, "surroundlife.js:36 function"},
{(const void*)w15525, "surroundlife.js:46 function"},
{(const void*)w15533, "surroundlife.js:54 function"},
{(const void*)w15672, "surroundlife.js:199 function"},
{(const void*)w15679, "surroundlife.js:202 function"},
{(const void*)w15714, "surround.js:35 function"},
{(const void*)w15780, "surround.js:103 function"},
{(const void*)w15836, "surround.js:161 function"},
{(const void*)w15865, "surround.js:186 function"},
{(const void*)w15867, "surround.js:186 year"},
{(const void*)g15951, "station.js:42 load"}, {(const void*)w15951, "station.js:42 load"},
{(const void*)w16088, "announcer.js:38 function"},
{(const void*)w16094, "announcer.js:45 fits"},
{(const void*)w16095, "announcer.js:47 pick"},
{(const void*)w16112, "announcer.js:62 function"},
{(const void*)w16146, "stage.js:25 event"},
{(const void*)w16201, "stage.js:156 function"},
{(const void*)w16342, "tour.js:38 function"},
{(const void*)w16498, "career.js:14 money"},
{(const void*)w16629, "career.js:430 function"},
{(const void*)w16647, "career.js:454 ok"},
{(const void*)w16669, "career.js:460 ok"},
{(const void*)w16749, "career.js:534 function"},
{(const void*)w16817, "career.js:621 skyAt"},
{(const void*)w16826, "career.js:647 guestFor"},
{(const void*)w16833, "career.js:678 otherBuilder"},
{(const void*)w16891, "career.js:910 pits"},
{(const void*)w16941, "career.js:943 function"},
{(const void*)w16988, "career.js:969 function"},
{(const void*)f17049, "careerrun.js:99 row7"},
{(const void*)w17064, "shoprudy.js:1 pumping"},
{(const void*)w17100, "shoprudy.js:71 function"},
{(const void*)w17112, "shopmarta.js:1 Hall"},
{(const void*)w17214, "shopollie.js:1 stands"},
{(const void*)w17287, "shopollie.js:103 function"},
{(const void*)w17301, "shopollie.js:108 function"},
{(const void*)w17388, "shopollie.js:192 function"},
{(const void*)w17474, "shophome.js:6 fits2"},
{(const void*)w17538, "shophome.js:96 function"},
{(const void*)w17552, "shophome.js:119 rest4"},
{(const void*)w17566, "shophome.js:131 function"},
{(const void*)w17656, "shopshed.js:72 function"},
{(const void*)w17687, "shopshed.js:102 function"},
{(const void*)w17841, "shoplife.js:36 function"},
{(const void*)w18009, "shop.js:47 function"},
{(const void*)w18040, "shop.js:72 touch2"},
{(const void*)w18053, "shop.js:92 function"},
{(const void*)w18098, "shopview.js:18 hold"},
{(const void*)w18220, "shopfilm.js:26 begin"},
{(const void*)w18286, "firstplaces.js:73 function"},
{(const void*)w18300, "firstplaces.js:95 function"},
{(const void*)w18363, "firstevening.js:40 function"},
{(const void*)w18421, "firstevening.js:161 mug"},
{(const void*)w18507, "tin.js:89 draw"},
{(const void*)w18547, "lastweek.js:52 function"},
{(const void*)w18603, "weekcard.js:55 function"},
{(const void*)w18728, "weekcard.js:151 function"},
{(const void*)w18814, "careerview.js:64 low8"},
{(const void*)w18823, "careerview.js:70 function"},
{(const void*)w18877, "careerview.js:145 function"},
{(const void*)w19057, "main.js:226 noLamps"},
{(const void*)w19136, "main.js:296 function"},
{(const void*)w19164, "main.js:317 display"},
{(const void*)w19201, "main.js:349 main"},
{(const void*)w19253, "main.js:406 car"},
{(const void*)w19307, "main.js:438 hold3"},
{(const void*)w19321, "main.js:442 function"},
{(const void*)w19338, "main.js:443 function"},
{(const void*)w19361, "main.js:483 wake4"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
