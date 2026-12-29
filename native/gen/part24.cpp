#include "game.hpp"
// function 7452
Value w26(const Call& c) { (void)c;     Value p_6629 = c[0]; Value q2_6630 = c[1]; 
return Value(({ const double t272 = ({ Value t270 = get(p_6629, NM(90), SITE(220)); (num(t270) - num(get(q2_6630, NM(90), SITE(221)))); }); truthy(t272) ? t272 : ({ Value t271 = get(p_6629, NM(92), SITE(222)); (num(t271) - num(get(q2_6630, NM(92), SITE(223)))); }); }));
}
// function 9370
Value w147(const Call& c) { (void)c;   const Value k_7680 = c.fn->held_()[0]; const Value b_7659 = c.fn->held_()[1]; const Value W8_7679 = c.fn->held_()[2];   
Value l_7698 = Value(array()); double n3_7699 = (truthy(get(k_7680, NM(311), SITE(1346))) ? 110.0 : 64.0);
{ double e_7700 = (-n3_7699);
for (; (e_7700 <= n3_7699); (e_7700 = (e_7700 + 1.0))) {
{
Value X_7701 = ({ Value t1953 = get(b_7659, NM(64), SITE(1347)); add(t1953, Value((({ double t1952 = (e_7700 / n3_7699); (t1952 * num(get(b_7659, NM(321), SITE(1348)))); }) * 0.9999))); }); Value S37_7702 = ({ const Value t1954 = W8_7679; ({ const Value t1955[] = {b_7659, X_7701}; invoke(t1954, NM(323), SITE(1349), t1955, uint32_t(2)); }); });
if (truthy(S37_7702)) {
(void)({ const Value t1956 = l_7698; ({ const Value t1957[] = {listed({X_7701, element(S37_7702, 0.0), element(S37_7702, 1.0)})}; invoke(t1956, NM(5), SITE(1350), t1957, uint32_t(1)); }); });
}
}
} }
return l_7698;
}
// at14 9546
double f158(double b_7802, double H6_7787, double rise_7788, Value w_7784) { 
return ((b_7802 <= H6_7787) ? 0.0 : ((((b_7802 - H6_7787) / rise_7788) * num(w_7784)) / 2.0));
}
// open_ 17180
Value f302(Value sights8_8775, Value seen2_8774, Box* x2_8950, Value was_8776, Value put__8777) { 
Value l_8957 = ({ const Value t4637 = sights8_8775; ({ const Value t4638[] = {Value(function(w303, "", 1, {seen2_8774, Value(reinterpret_cast<uint64_t>(x2_8950), 0), put__8777}, 2))}; invoke(t4637, NM(4), SITE(2911), t4638, uint32_t(1)); }); }); Value n4_8958 = ({ const Value t4639 = l_8957; ({ const Value t4640[] = {Value(function(w304, "", 1, {was_8776}, 2))}; invoke(t4639, NM(4), SITE(2912), t4640, uint32_t(1)); }); });
return (truthy(lengthOf(n4_8958, SITE(2913))) ? n4_8958 : l_8957);
}
// function 17203
Value w307(const Call& c) { (void)c;   const Value high4_8757 = c.fn->held_()[0]; const Value e_8966 = c.fn->held_()[1]; const Value humps_8755 = c.fn->held_()[2]; const double m3_8746 = num(c.fn->held_()[3]); const Value X_8744 = c.fn->held_()[4]; const Value E2_8752 = c.fn->held_()[5]; const Value H6_8750 = c.fn->held_()[6]; const Value G15_8751 = c.fn->held_()[7];  Value u_8968 = c[0]; 
return Value(std::fabs(num(element(f281(add(e_8966, u_8968), humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 1.0))));
}
// function 22503
Value w494(const Call& c) { (void)c;     Value q2_10121 = c[0]; 
return element(q2_10121, 3.0);
}
// loot 22991
Value w553(const Call& c) { (void)c;   const Value disc_10201 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ const Value t7475[] = {add(x_10205, Value(0.04)), Value((num(y_10206) - 0.2)), Value(0.17), ({ const Value t7476[] = {TX(366)}; call(tint4_10197, undefined, t7476, uint32_t(1)); })}; call(disc_10201, undefined, t7475, uint32_t(4)); });
(void)({ Value t7478 = listed({listed({add(x_10205, Value(0.02)), Value((num(y_10206) - 0.04))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.02))})}); f516(t7478, 0.05, ({ const Value t7477[] = {TX(366)}; call(tint4_10197, undefined, t7477, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// flowers 23028
Value w563(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ Value t7510 = listed({listed({x_10205, Value((num(y_10206) - 0.12))}), listed({add(x_10205, Value(0.04)), add(y_10206, Value(0.12))})}); f516(t7510, 0.03, ({ const Value t7509[] = {TX(376)}; call(tint4_10197, undefined, t7509, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
for (Walk t7511(listed({listed({Value(0.0), Value(0.16), TX(377)}), listed({Value(0.07), Value(0.2), TX(378)}), listed({Value(0.12), Value(0.13), TX(377)}), listed({Value(0.05), Value(0.12), TX(379)})})); t7511.next();) { const Value t7512 = listOf(t7511.now()); Value a2_10244 = element(t7512, 0.0); Value b_10245 = element(t7512, 1.0); Value q2_10246 = element(t7512, 2.0);
(void)({ const Value t7513[] = {add(x_10205, a2_10244), add(y_10206, b_10245), Value(0.05), ({ const Value t7514[] = {q2_10246}; call(tint4_10197, undefined, t7514, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7513, uint32_t(5)); });
}
return undefined;
}
// case2 23169
Value w601(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ Value t7701 = add(element(S37_10202, 0.0), Value(0.1)); double t7702 = (num(y_10206) - 0.02); f515(t7701, Value(t7702), 0.34, 0.24, ({ const Value t7700[] = {TX(65)}; call(tint4_10197, undefined, t7700, uint32_t(1)); }), undefined, area5_10200); });
}
// at14 23635
Value f620(double t_10449, Value l_10442) { 
double u_10450 = (1.0 - t_10449);
if (equal(lengthOf(l_10442, SITE(5388)), Value(3.0))) {
return listed({Value(({ double t8336 = ({ double t8335 = ((u_10450 * u_10450) * num(element(element(l_10442, 0.0), 0.0))); (t8335 + (((2.0 * u_10450) * t_10449) * num(element(element(l_10442, 1.0), 0.0)))); }); (t8336 + ((t_10449 * t_10449) * num(element(element(l_10442, 2.0), 0.0)))); })), Value(({ double t8338 = ({ double t8337 = ((u_10450 * u_10450) * num(element(element(l_10442, 0.0), 1.0))); (t8337 + (((2.0 * u_10450) * t_10449) * num(element(element(l_10442, 1.0), 1.0)))); }); (t8338 + ((t_10449 * t_10449) * num(element(element(l_10442, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t8341 = ({ double t8340 = ({ double t8339 = (((u_10450 * u_10450) * u_10450) * num(element(element(l_10442, 0.0), 0.0))); (t8339 + ((((3.0 * u_10450) * u_10450) * t_10449) * num(element(element(l_10442, 1.0), 0.0)))); }); (t8340 + ((((3.0 * u_10450) * t_10449) * t_10449) * num(element(element(l_10442, 2.0), 0.0)))); }); (t8341 + (((t_10449 * t_10449) * t_10449) * num(element(element(l_10442, 3.0), 0.0)))); })), Value(({ double t8344 = ({ double t8343 = ({ double t8342 = (((u_10450 * u_10450) * u_10450) * num(element(element(l_10442, 0.0), 1.0))); (t8342 + ((((3.0 * u_10450) * u_10450) * t_10449) * num(element(element(l_10442, 1.0), 1.0)))); }); (t8343 + ((((3.0 * u_10450) * t_10449) * t_10449) * num(element(element(l_10442, 2.0), 1.0)))); }); (t8344 + (((t_10449 * t_10449) * t_10449) * num(element(element(l_10442, 3.0), 1.0)))); }))});
}
// function 28227
Value w829(const Call& c) { (void)c;   const Value K_11825 = c.fn->held_()[0];  Value q2_11896 = c[0]; 
return ({ const Value t12930 = ({ const Value t12927 = ({ const Value t12925 = q2_11896; !truthy(t12925) ? t12925 : Value(less(element(q2_11896, 2.0), Value(4.4), 3)); }); !truthy(t12927) ? t12927 : ({ Value t12926 = get(K_11825, NM(247), SITE(8293)); element(t12926, element(q2_11896, 0.0)); }); }); !truthy(t12930) ? t12930 : Value(!truthy(({ const Value t12928 = regex(TX(655), ""); ({ const Value t12929[] = {element(q2_11896, 0.0)}; invoke(t12928, NM(196), SITE(8294), t12929, uint32_t(1)); }); }))); });
}
// function 28637
static Sleeper g850(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12042 = c[0]; 
Value o_12043 = ({ const Value t13401 = S37_12042; ({ const Value t13402[] = {({ Obj* t13403 = object(3); copyInto(t13403, ({ const Value t13404 = S37_12042; ({ const Value t13405[] = {TX(661)}; invoke(t13404, NM(889), SITE(8487), t13405, uint32_t(1)); }); })); t13403->put(NM(125), Value(2.0)); t13403->put(NM(126), TX(912)); Value{t13403}; }), ({ const Value t13406 = S37_12042; ({ const Value t13407[] = {TX(35), TX(32)}; invoke(t13406, NM(899), SITE(8488), t13407, uint32_t(2)); }); })}; invoke(t13401, NM(900), SITE(8489), t13402, uint32_t(2)); }); }); Value d_12044 = ({ const Value t13408 = S37_12042; ({ const Value t13409[] = {TX(685), o_12043}; invoke(t13408, NM(901), SITE(8490), t13409, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13410 = o_12043; ({ const Value t13411[] = {get(S37_12042, NM(0), SITE(8491)), get(S37_12042, NM(88), SITE(8492)), made(SHAPE(175), {Value(0.8)})}; invoke(t13410, NM(898), SITE(8493), t13411, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13412[] = {S37_12042, d_12044, Value(2.0)}; call(G.sniff_5573, undefined, t13412, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13413[] = {S37_12042, d_12044, Value(true)}; call(G.pee_5574, undefined, t13413, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13414 = o_12043; ({ const Value t13415[] = {TX(779), Value(3.0), made(SHAPE(98), {TX(771)})}; invoke(t13414, NM(902), SITE(8494), t13415, uint32_t(3)); }); })});
Value big3_12045 = ({ const Value t13416 = S37_12042; ({ const Value t13417[] = {TX(674), TX(32)}; invoke(t13416, NM(900), SITE(8495), t13417, uint32_t(2)); }); }); Value e_12046 = ({ const Value t13418 = S37_12042; ({ const Value t13419[] = {({ const Value t13420[] = {S37_12042}; call(G.breed_989, undefined, t13420, uint32_t(1)); }), big3_12045}; invoke(t13418, NM(901), SITE(8496), t13419, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13421 = big3_12045; ({ const Value t13422[] = {add(get(S37_12042, NM(0), SITE(8497)), Value(2.2)), get(S37_12042, NM(88), SITE(8498))}; invoke(t13421, NM(898), SITE(8499), t13422, uint32_t(2)); }); })});
(void)({ const Value t13423[] = {S37_12042, d_12044, Value((-14.0))}; call(G.bark_990, undefined, t13423, uint32_t(3)); });
(void)({ const bool t13424 = true; set(d_12044, NM(903), Value(t13424), SITE(8500)); t13424; });
{ double i_12047 = 0.0;
for (; (i_12047 < 3.0); (i_12047 = (i_12047 + 1.0))) {
{
(void)(co_await Each{({ const Value t13426 = d_12044; ({ const Value t13427[] = {add(get(S37_12042, NM(0), SITE(8501)), Value(0.9)), Value((num(get(S37_12042, NM(88), SITE(8502))) - 0.1)), made(SHAPE(175), {Value(2.0)})}; invoke(t13426, NM(898), SITE(8503), t13427, uint32_t(3)); }); })});
(void)({ const Value t13428[] = {S37_12042, d_12044, Value((-16.0))}; call(G.bark_990, undefined, t13428, uint32_t(3)); });
(void)(co_await Each{({ const Value t13429 = d_12044; ({ const Value t13430[] = {add(get(S37_12042, NM(0), SITE(8504)), Value(0.5)), Value((num(get(S37_12042, NM(88), SITE(8505))) - 0.1))}; invoke(t13429, NM(898), SITE(8506), t13430, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13431 = S37_12042; ({ const Value t13432[] = {({ const Value t13433 = big3_12045; ({ const Value t13434[] = {TX(782), Value(2.0)}; invoke(t13433, NM(902), SITE(8507), t13434, uint32_t(2)); }); }), ({ const Value t13435 = o_12043; ({ const Value t13436[] = {TX(913), Value(2.0)}; invoke(t13435, NM(902), SITE(8508), t13436, uint32_t(2)); }); })}; invoke(t13431, NM(240), SITE(8509), t13432, uint32_t(2)); }); })});
(void)({ const bool t13437 = false; set(d_12044, NM(903), Value(t13437), SITE(8510)); t13437; });
(void)({ const Value t13438 = S37_12042; ({ const Value t13439[] = {({ const Value t13440 = big3_12045; ({ const Value t13441[] = {Value(1.0)}; invoke(t13440, NM(904), SITE(8511), t13441, uint32_t(1)); }); })}; invoke(t13438, NM(291), SITE(8512), t13439, uint32_t(1)); }); });
(void)({ e_12046; undefined; });
(void)(co_await Each{({ const Value t13442 = o_12043; ({ const Value t13443[] = {Value((-1.0)), made(SHAPE(175), {Value(0.9)})}; invoke(t13442, NM(904), SITE(8513), t13443, uint32_t(2)); }); })});
co_return undefined;
}
Value w850(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g850(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28684
Value w853(const Call& c) { (void)c;   const Value S37_12052 = c.fn->held_()[0]; const Value o_12053 = c.fn->held_()[1];  Value i_12057 = c[0]; 
return ({ const Value t13532 = S37_12052; ({ const Value t13533[] = {TX(686), null, made(SHAPE(179), {Value(({ double t13534 = (num(get(o_12053, NM(0), SITE(8577))) - 1.7); (t13534 - (num(i_12057) * 0.8)); })), Value(({ double t13535 = (num(get(S37_12052, NM(88), SITE(8578))) - 0.1); (t13535 + (num(i_12057) * 0.3)); })), ({ const Value t13536 = S37_12052; ({ const Value t13537[] = {Value(0.48), Value(0.56)}; invoke(t13536, NM(97), SITE(8579), t13537, uint32_t(2)); }); })})}; invoke(t13532, NM(901), SITE(8580), t13533, uint32_t(3)); }); });
}
// function 29399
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
// function 29709
static Sleeper g1028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12417 = c[0]; 
Value l_12418 = ({ const Value t15754 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15755[] = {Value(function(w1029, "", 0, {S37_12417}, 2))}; invoke(t15754, NM(41), SITE(10095), t15755, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15756 = S37_12417; ({ Arr* t15757 = array(1); spread(t15757, ({ const Value t15758 = l_12418; ({ const Value t15759[] = {Value(function(w1030, "", 2, {S37_12417}, 2))}; invoke(t15758, NM(41), SITE(10096), t15759, uint32_t(1)); }); })); const Value t15757r = invoke(t15756, NM(240), SITE(10097), t15757->a, uint32_t(t15757->n)); keep(t15757); t15757r; }); })});
for (Walk t15760(l_12418); t15760.next();) { Value a2_12421 = t15760.now();
(void)({ const double t15761 = 1.0; set(a2_12421, NM(96), Value(t15761), SITE(10098)); t15761; });
}
for (Walk t15762(listed({listed({TX(720), Value(6.0)}), listed({TX(778), Value(6.0)}), listed({TX(965), Value(6.0)}), listed({TX(940), Value(4.0)}), listed({TX(720), Value(5.0)})})); t15762.next();) { const Value t15763 = listOf(t15762.now()); Value p_12422 = element(t15763, 0.0); Value d_12423 = element(t15763, 1.0);
(void)(co_await Each{({ const Value t15764 = S37_12417; ({ Arr* t15765 = array(1); spread(t15765, ({ const Value t15766 = l_12418; ({ const Value t15767[] = {Value(function(w1031, "", 2, {S37_12417, p_12422, d_12423}, 2))}; invoke(t15766, NM(41), SITE(10099), t15767, uint32_t(1)); }); })); const Value t15765r = invoke(t15764, NM(240), SITE(10100), t15765->a, uint32_t(t15765->n)); keep(t15765); t15765r; }); })});
}
(void)(co_await Each{({ const Value t15768 = S37_12417; ({ Arr* t15769 = array(1); spread(t15769, ({ const Value t15770 = l_12418; ({ const Value t15771[] = {Value(function(w1033, "", 1, {S37_12417}, 2))}; invoke(t15770, NM(41), SITE(10101), t15771, uint32_t(1)); }); })); const Value t15769r = invoke(t15768, NM(240), SITE(10102), t15769->a, uint32_t(t15769->n)); keep(t15769); t15769r; }); })});
co_return undefined;
}
Value w1028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29894
Value w1059(const Call& c) { (void)c;   const Value S37_12477 = c.fn->held_()[0];  Value a2_12482 = c[0]; Value i_12483 = c[1]; 
return ({ const Value t16204 = a2_12482; ({ const Value t16205[] = {Value(({ double t16206 = (num(get(S37_12477, NM(0), SITE(10353))) - 1.5); (t16206 - (num(i_12483) * 0.75)); })), get(S37_12477, NM(88), SITE(10354))}; invoke(t16204, NM(898), SITE(10355), t16205, uint32_t(2)); }); });
}
// function 30057
static Sleeper g1084(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12535 = c[0]; 
Value l_12536 = ({ const Value t16583 = S37_12535; ({ const Value t16584[] = {TX(1115), get(S37_12535, NM(0), SITE(10603)), get(S37_12535, NM(88), SITE(10604))}; invoke(t16583, NM(907), SITE(10605), t16584, uint32_t(3)); }); }); Value a2_12537 = ({ const Value t16585 = S37_12535; ({ const Value t16586[] = {({ Obj* t16587 = object(6); copyInto(t16587, ({ const Value t16588 = S37_12535; ({ const Value t16589[] = {TX(669)}; invoke(t16588, NM(889), SITE(10606), t16589, uint32_t(1)); }); })); t16587->put(NM(634), Value(0.0)); t16587->put(NM(125), Value(1.0)); t16587->put(NM(126), TX(70)); t16587->put(NM(112), TX(70)); t16587->put(NM(113), TX(70)); Value{t16587}; }), TX(35)}; invoke(t16585, NM(900), SITE(10607), t16586, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16590 = a2_12537; ({ const Value t16591[] = {Value((num(get(S37_12535, NM(0), SITE(10608))) - 0.3)), get(S37_12535, NM(88), SITE(10609))}; invoke(t16590, NM(898), SITE(10610), t16591, uint32_t(2)); }); })});
double t_12538 = 0.0;
while ((t_12538 < 1.0)) {
{
(void)(t_12538 = ({ double t16592 = t_12538; (t16592 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16593 = (1.6 * t_12538); set(a2_12537, NM(616), Value(t16593), SITE(10611)); t16593; });
(void)({ const Value t16594 = TX(909); set(a2_12537, NM(95), t16594, SITE(10612)); t16594; });
}
}
(void)({ const Value t16595 = TX(616); set(a2_12537, NM(10), t16595, SITE(10613)); t16595; });
{ double i_12539 = 0.0;
for (; (i_12539 < 4.0); (i_12539 = (i_12539 + 1.0))) {
(void)(co_await Each{({ const Value t16597 = a2_12537; ({ const Value t16598[] = {TX(682), ({ const Value t16599 = S37_12535; ({ const Value t16600[] = {Value(4.0), Value(7.0)}; invoke(t16599, NM(97), SITE(10614), t16600, uint32_t(2)); }); }), made(SHAPE(228), {Value(1.0), Value(true)})}; invoke(t16597, NM(902), SITE(10615), t16598, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t16601 = S37_12535; ({ const Value t16602[] = {Value(0.5)}; invoke(t16601, NM(584), SITE(10616), t16602, uint32_t(1)); }); }))) {
{
Value b_12540 = ({ const Value t16603 = S37_12535; ({ const Value t16604[] = {TX(972), add(get(S37_12535, NM(0), SITE(10617)), Value(0.6)), Value((num(get(S37_12535, NM(88), SITE(10618))) - 0.1))}; invoke(t16603, NM(907), SITE(10619), t16604, uint32_t(3)); }); });
(void)({ const Value t16605 = S37_12535; ({ const Value t16606[] = {TX(957), Value((-12.0)), b_12540}; invoke(t16605, NM(882), SITE(10620), t16606, uint32_t(3)); }); });
(void)({ const Value t16607 = S37_12535; ({ const Value t16608[] = {TX(985), add(get(S37_12535, NM(0), SITE(10621)), Value(0.8)), Value((num(get(S37_12535, NM(88), SITE(10622))) - 0.1)), Value(120.0), made(SHAPE(190), {Value(0.7)})}; invoke(t16607, NM(913), SITE(10623), t16608, uint32_t(5)); }); });
(void)({ const Value t16609 = ({ 0.0; undefined; }); set(a2_12537, NM(10), t16609, SITE(10624)); t16609; });
(void)(co_await Each{({ const Value t16610 = a2_12537; ({ const Value t16611[] = {TX(916), Value(2.4), made(SHAPE(229), {Value(true)})}; invoke(t16610, NM(902), SITE(10625), t16611, uint32_t(3)); }); })});
(void)({ const bool t16612 = true; set(b_12540, NM(908), Value(t16612), SITE(10626)); t16612; });
}
}
(void)({ const Value t16613 = ({ 0.0; undefined; }); set(a2_12537, NM(10), t16613, SITE(10627)); t16613; });
while ((t_12538 > 0.0)) {
{
(void)(t_12538 = ({ double t16614 = t_12538; (t16614 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16615 = Jmax(0.0, (1.6 * t_12538)); set(a2_12537, NM(616), Value(t16615), SITE(10628)); t16615; });
}
}
(void)({ const double t16616 = 0.0; set(a2_12537, NM(616), Value(t16616), SITE(10629)); t16616; });
(void)(co_await Each{({ const Value t16617 = a2_12537; ({ const Value t16618[] = {TX(752), Value(3.0)}; invoke(t16617, NM(902), SITE(10630), t16618, uint32_t(2)); }); })});
(void)({ const bool t16619 = true; set(l_12536, NM(908), Value(t16619), SITE(10631)); t16619; });
(void)(co_await Each{({ const Value t16620 = a2_12537; ({ const Value t16621[] = {Value((-1.0))}; invoke(t16620, NM(904), SITE(10632), t16621, uint32_t(1)); }); })});
co_return undefined;
}
Value w1084(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1084(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31195
Value w1205(const Call& c) { (void)c;   const Value S37_12809 = c.fn->held_()[0]; const Value k_12812 = c.fn->held_()[1]; const Value T4_12811 = c.fn->held_()[2];  Value q2_12815 = c[0]; Value i_12816 = c[1]; 
return ({ const Value t18839 = S37_12809; ({ const Value t18840[] = {({ const Value t18841 = Value(function(w1206, "", 0, {k_12812, q2_12815, i_12816, S37_12809, T4_12811}, 0)); call(t18841, undefined, nullptr, uint32_t(0)); })}; invoke(t18839, NM(291), SITE(12167), t18840, uint32_t(1)); }); });
}
// function 32098
Value w1311(const Call& c) { (void)c;     Value a2_13134 = c[0]; 
return ({ const Value t20853 = a2_13134; ({ const Value t20854[] = {Value((-1.0)), made(SHAPE(175), {Value(1.2)})}; invoke(t20853, NM(904), SITE(13452), t20854, uint32_t(2)); }); });
}
// function 33884
Value w1398(const Call& c) { (void)c;     Value a2_13404 = c[0]; 
return ({ const Value t22492 = a2_13404; ({ const Value t22493[] = {Value(1.0)}; invoke(t22492, NM(904), SITE(14526), t22493, uint32_t(1)); }); });
}
// function 36646
Value w1460(const Call& c) { (void)c;   const double W8_13767 = num(c.fn->held_()[0]); const Value c2_13681 = c.fn->held_()[1]; const Value q2_13687 = c.fn->held_()[2];   
(void)({ const double t23422 = W8_13767; set(c2_13681, NM(144), Value(t23422), SITE(15298)); t23422; });
(void)({ const Value t23423 = c2_13681; ({ const Value t23424[] = {get(q2_13687, NM(76), SITE(15299))}; invoke(t23423, NM(145), SITE(15300), t23424, uint32_t(1)); }); });
return undefined;
}
// pipesOf 38876
Value f1509(Value i_14238, Value d_14239) { Globals& G = *now_; 
Value out8_14240 = Value(object()); Value tips_14241 = Value(array()); Value tubes2_14242 = Value(array()); Value P14_14243 = element(G.PIPES_1134, i_14238);
for (Walk t24451(({ const Value t24457 = ({ Value t24453; t24453 = ({ const Value t24455 = ({ const Value t24454 = P14_14243; if (t24454.none()) goto L24452; get(t24454, NM(1023), SITE(16013)); }); if (t24455.none()) goto L24452; ({ const Value t24456[] = {TX(190)}; invoke(t24455, NM(45), SITE(16014), t24456, uint32_t(1)); }); }); L24452: t24453; }); truthy(t24457) ? t24457 : Value(array()); })); t24451.next();) { Value ref_14244 = t24451.now();
{
const Value t24460 = listOf(({ const Value t24458 = ref_14244; ({ const Value t24459[] = {TX(103)}; invoke(t24458, NM(45), SITE(16015), t24459, uint32_t(1)); }); })); Value k_14245 = element(t24460, 0.0); Value r_14246 = element(t24460, 1.0); const Value t24465 = listOf(({ const Value t24463 = ({ const Value t24461 = r_14246; ({ const Value t24462[] = {TX(1362)}; invoke(t24461, NM(45), SITE(16016), t24462, uint32_t(1)); }); }); ({ const Value t24464[] = {global(NM(1024), SITE(16017))}; invoke(t24463, NM(41), SITE(16018), t24464, uint32_t(1)); }); })); Value a2_14247 = element(t24465, 0.0); Value t24466 = element(t24465, 1.0); if (t24466.undef()) t24466 = a2_14247; Value b_14248 = t24466;
(void)({ const Value t24467 = construct(global(NM(433), SITE(16019)), nullptr, uint32_t(0)); put(out8_14240, k_14245, t24467); t24467; });
{ Value n3_14249 = a2_14247;
for (; less(n3_14249, b_14248, 2); (n3_14249 = Value((num(n3_14249) + 1.0)))) {
(void)({ const Value t24469 = element(out8_14240, k_14245); ({ const Value t24470[] = {n3_14249}; invoke(t24469, NM(437), SITE(16020), t24470, uint32_t(1)); }); });
} }
}
}
for (Walk t24471(({ const Value t24475 = ({ Value t24473; t24473 = ({ const Value t24474 = P14_14243; if (t24474.none()) goto L24472; get(t24474, NM(1025), SITE(16021)); }); L24472: t24473; }); truthy(t24475) ? t24475 : Value(array()); })); t24471.next();) { Value t_14250 = t24471.now();
{
Value m3_14251 = ({ const Value t24476 = t_14250; ({ const Value t24477[] = {regex(TX(1363), "")}; invoke(t24476, NM(1026), SITE(16022), t24477, uint32_t(1)); }); });
(void)({ const Value t24478 = tubes2_14242; ({ const Value t24479[] = {made(SHAPE(287), {Value(num(element(m3_14251, 1.0))), element(m3_14251, 2.0), ({ const Value t24480[] = {element(m3_14251, 3.0)}; call(G.nums_1136, undefined, t24480, uint32_t(1)); })})}; invoke(t24478, NM(5), SITE(16023), t24479, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_14239, NM(241), SITE(16024))) && !truthy(get(d_14239, NM(1027), SITE(16025)))) && !truthy(get(d_14239, NM(543), SITE(16026))))) {
(void)({ const Value t24482 = ({ const Value t24481[] = {get(d_14239, NM(1028), SITE(16027))}; call(G.split2_1135, undefined, t24481, uint32_t(1)); }); ({ const Value t24483[] = {Value(function(w1510, "", 2, {out8_14240, d_14239, tubes2_14242, tips_14241}, 2))}; invoke(t24482, NM(12), SITE(16028), t24483, uint32_t(1)); }); });
}
return made(SHAPE(288), {out8_14240, tips_14241, tubes2_14242});
}
// function 41378
Value w1527(const Call& c) { (void)c;   const Value items_14357 = c.fn->held_()[0];  Value t_14400 = c[0]; Value i_14401 = c[1]; 
if (!truthy(get(t_14400, NM(81), SITE(16245)))) {
return undefined;
}
Value a2_14402 = element(items_14357, (num(i_14401) - 1.0)); Value z_14403 = element(items_14357, (num(i_14401) - 2.0));
double h4_14404 = (truthy(get(a2_14402, NM(1006), SITE(16251))) ? std::atan2((-1.0), 0.0) : ({ double t24775 = ({ double t24774 = ({ Value t24772 = get(a2_14402, NM(33), SITE(16246)); (num(t24772) - num(get(z_14403, NM(33), SITE(16247)))); }); std::atan2(t24774, ({ Value t24773 = get(a2_14402, NM(0), SITE(16248)); (num(t24773) - num(get(z_14403, NM(0), SITE(16249)))); })); }); (t24775 + (2.0 * std::atan(num(get(a2_14402, NM(76), SITE(16250)))))); }));
double q2_14405 = (({ double t24778 = ({ Value t24776 = get(t_14400, NM(33), SITE(16252)); (num(t24776) - num(get(a2_14402, NM(33), SITE(16253)))); }); std::atan2(t24778, ({ Value t24777 = get(t_14400, NM(0), SITE(16254)); (num(t24777) - num(get(a2_14402, NM(0), SITE(16255)))); })); }) - h4_14404);
(void)(q2_14405 = ({ double t24779 = std::sin(q2_14405); std::atan2(t24779, std::cos(q2_14405)); }));
(void)({ const double t24780 = std::tan((q2_14405 / 2.0)); set(t_14400, NM(76), Value(t24780), SITE(16256)); t24780; });
return undefined;
}
// f3 44439
Value w1662(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15428 = c.fn->held_()[0]; const double W8_15400 = num(c.fn->held_()[1]); const double e_15429 = num(c.fn->held_()[2]); const Value kind3_15393 = c.fn->held_()[3];  Value x_15430 = c[0]; Value y_15431 = c[1]; 
(void)({ const Value t27388[] = {x_15430, y_15431}; call(q2_15428, undefined, t27388, uint32_t(2)); });
(void)(G.A_1221 = Value(({ Value t27394 = G.A_1221; (num(t27394) * ({ double t27393 = ({ Value t27391 = ({ const Value t27389[] = {Value(Jmin(num(x_15430), (W8_15400 - num(x_15430)))), Value(0.0), Value((e_15429 * W8_15400))}; call(G.ease_28, undefined, t27389, uint32_t(3)); }); (num(t27391) * (1.0 - num(({ const Value t27390[] = {y_15431, Value(0.9), Value(0.995)}; call(G.ease_28, undefined, t27390, uint32_t(3)); })))); }); (t27393 * num((((equal(kind3_15393, TX(1574)) || equal(kind3_15393, TX(1575))) || equal(kind3_15393, TX(335))) ? Value(1.0) : ({ const Value t27392[] = {y_15431, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t27392, uint32_t(3)); })))); })); })));
return undefined;
}
// rays 44576
Value f1667(Value K_15518, Value H6_15519) { Globals& G = *now_; 
const Value t27493 = K_15518; needObject(t27493); Value c2_15520 = get(t27493, NM(110), SITE(17990)); Value L2_15521 = get(t27493, NM(154), SITE(17991)); Value box10_15522 = get(t27493, NM(212), SITE(17992)); Value right_15523 = get(t27493, NM(272), SITE(17993)); Value yh_15524 = get(t27493, NM(587), SITE(17994)); Value f3_15525 = get(t27493, NM(166), SITE(17995)); Value here3_15526 = get(t27493, NM(102), SITE(17996)); Value world_15527 = get(t27493, NM(101), SITE(17997)); Value st4_15528 = get(t27493, NM(103), SITE(17998)); Value s2_15529 = get(t27493, NM(64), SITE(17999)); Value a2_15530 = ({ Value t27495; t27495 = ({ const Value t27496 = get(H6_15519, NM(69), SITE(18000)); if (t27496.none()) goto L27494; get(t27496, NM(75), SITE(18001)); }); L27494: t27495; });
(void)({ const Value t27497 = null; set(H6_15519, NM(993), t27497, SITE(18002)); t27497; });
if ((!truthy(a2_15530) || !truthy(call(G.DOM7_1254, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_15531 = ({ const Value t27498[] = {({ Value t27500 = ({ Value t27499 = get(a2_15530, NM(1126), SITE(18003)); add(t27499, get(a2_15530, NM(542), SITE(18004))); }); add(t27500, Value((0.6 * num(get(a2_15530, NM(1127), SITE(18005)))))); })}; call(G.clamp_25, undefined, t27498, uint32_t(1)); }); Value cl_15532 = get(here3_15526, NM(171), SITE(18006)); Value el2_15533 = get(L2_15521, NM(298), SITE(18007));
double on13_15534 = ({ double t27521 = ({ double t27518 = ({ double t27515 = ({ double t27513 = ({ double t27512 = ({ double t27510 = ({ double t27508 = ({ double t27507 = ({ Value t27503 = ({ const Value t27501[] = {cl_15532, Value(0.28), Value(0.55)}; call(G.ease_28, undefined, t27501, uint32_t(3)); }); (num(t27503) * (1.0 - num(({ const Value t27502[] = {cl_15532, Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t27502, uint32_t(3)); })))); }); (t27507 * num(({ const Value t27504[] = {({ const Value t27505[] = {get(world_15527, NM(86), SITE(18008)), Value(881.0), Value(({ double t27506 = (num(get(st4_15528, NM(104), SITE(18009))) * 0.8); (t27506 + (num(s2_15529) / 40000.0)); }))}; call(G.noise_30, undefined, t27505, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t27504, uint32_t(3)); }))); }); Jmax(t27508, (num(lid6_15531) * 0.95)); }); (t27510 * num(({ const Value t27509[] = {el2_15533, Value((-0.6)), Value(3.0)}; call(G.ease_28, undefined, t27509, uint32_t(3)); }))); }); (t27512 * (1.0 - num(({ const Value t27511[] = {el2_15533, Value(34.0), Value(52.0)}; call(G.ease_28, undefined, t27511, uint32_t(3)); })))); }); (t27513 * (1.0 - num(get(L2_15521, NM(1128), SITE(18010))))); }); (t27515 * (1.0 - (0.75 * num(({ const Value t27514 = get(here3_15526, NM(83), SITE(18011)); truthy(t27514) ? t27514 : Value(0.0); }))))); }); (t27518 * (1.0 - num(({ const Value t27516[] = {({ const Value t27517 = get(here3_15526, NM(175), SITE(18012)); truthy(t27517) ? t27517 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_28, undefined, t27516, uint32_t(3)); })))); }); (t27521 * (truthy(get(({ const Value t27520 = ({ Value t27519 = get(get(world_15527, NM(63), SITE(18013)), NM(371), SITE(18014)); element(t27519, get(here3_15526, NM(355), SITE(18015))); }); truthy(t27520) ? t27520 : Value(object()); }), NM(458), SITE(18016))) ? 0.6 : 1.0)); });
if (((on13_15534 < 0.02) || ((num(yh_15524) - num(get(box10_15522, NM(33), SITE(18017)))) < 20.0))) {
return undefined;
}
Value P14_15535 = ({ const Value t27522[] = {K_15518}; call(G.place2_1253, undefined, t27522, uint32_t(1)); });
if (less(get(P14_15535, NM(183), SITE(18018)), Value(0.0), 2)) {
return undefined;
}
double w_15536 = (num(right_15523) - num(get(box10_15522, NM(0), SITE(18019)))); double h4_15537 = (num(yh_15524) - num(get(box10_15522, NM(33), SITE(18020)))); double kx2_15538 = (G.GW_1245 / w_15536); double ky2_15539 = (G.GH_1246 / h4_15537); Value q2_15540 = ({ const Value t27524 = H6_15519; Value t27523 = get(t27524, NM(1129), SITE(18021)); if (!truthy(t27523)) { t27523 = made(SHAPE(308), {({ const Value t27525[] = {Value(({ double t27526 = G.GW_1245; (t27526 * G.GH_1246); }))}; construct(global(NM(490), SITE(18023)), t27525, uint32_t(1)); }), ({ const Value t27527[] = {Value(({ double t27528 = G.GW_1245; (t27528 * G.GH_1246); }))}; construct(global(NM(490), SITE(18024)), t27527, uint32_t(1)); }), ({ const Value t27529[] = {Value(({ double t27530 = G.GW_1245; (t27530 * G.GH_1246); }))}; construct(global(NM(490), SITE(18025)), t27529, uint32_t(1)); }), ({ const Value t27531[] = {Value(({ double t27532 = G.GW_1245; (t27532 * G.GH_1246); }))}; construct(global(NM(490), SITE(18026)), t27531, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t27524, NM(1129), t27523, SITE(18022)); } t27523; });
if (!truthy(get(q2_15540, NM(653), SITE(18027)))) {
{
(void)({ const Value t27533 = ({ double t27537 = G.GW_1245; f1665(Value(t27537), Value(G.GH_1246), undefined, undefined); }); const Value t27534 = t27533; needObject(t27534); ({ const Value t27535 = get(t27534, NM(653), SITE(18028)); set(q2_15540, NM(653), t27535, SITE(18029)); t27535; }); ({ const Value t27536 = get(t27534, NM(201), SITE(18030)); set(q2_15540, NM(201), t27536, SITE(18031)); t27536; }); t27533; });
(void)({ const Value t27543 = ({ Value t27539; t27539 = ({ const Value t27540 = get(q2_15540, NM(201), SITE(18032)); const Value t27541 = get(t27540, NM(606), SITE(18033)); if (t27541.none()) goto L27538; ({ const Value t27542[] = {Value(G.GW_1245), Value(G.GH_1246)}; call(t27541, t27540, t27542, uint32_t(2)); }); }); L27538: t27539; }); set(q2_15540, NM(1130), t27543, SITE(18034)); t27543; });
(void)({ const Value t27544 = ({ double t27548 = G.PW_1247; f1665(Value(t27548), Value(G.PH_1248), undefined, undefined); }); const Value t27545 = t27544; needObject(t27545); ({ const Value t27546 = get(t27545, NM(653), SITE(18035)); set(q2_15540, NM(439), t27546, SITE(18036)); t27546; }); ({ const Value t27547 = get(t27545, NM(201), SITE(18037)); set(q2_15540, NM(1131), t27547, SITE(18038)); t27547; }); t27544; });
(void)({ const Value t27554 = ({ Value t27550; t27550 = ({ const Value t27551 = get(q2_15540, NM(1131), SITE(18039)); const Value t27552 = get(t27551, NM(606), SITE(18040)); if (t27552.none()) goto L27549; ({ const Value t27553[] = {Value(G.PW_1247), Value(G.PH_1248)}; call(t27552, t27551, t27553, uint32_t(2)); }); }); L27549: t27550; }); set(q2_15540, NM(1132), t27554, SITE(18041)); t27554; });
}
}
if (!truthy(({ Value t27556; t27556 = ({ const Value t27557 = get(q2_15540, NM(1130), SITE(18042)); if (t27557.none()) goto L27555; get(t27557, NM(607), SITE(18043)); }); L27555: t27556; }))) {
return undefined;
}
if (truthy(({ const bool t27560 = ({ double t27559 = ({ Value t27558 = get(H6_15519, NM(97), SITE(18044)); (num(t27558) - num(get(q2_15540, NM(97), SITE(18045)))); }); (t27559 >= G.EVERY3_1250); }); t27560 ? Value(t27560) : get(get(H6_15519, NM(1133), SITE(18046)), NM(928), SITE(18047)); }))) {
{
double dt_15542 = ({ Value t27561 = get(K_15518, NM(105), SITE(18048)); (num(t27561) - num(get(q2_15540, NM(105), SITE(18049)))); }); Value whole2_15543 = ({ const bool t27562 = (!((dt_15542 >= 0.0) && (dt_15542 < 4.0)) || (std::fabs((num(s2_15529) - num(get(q2_15540, NM(64), SITE(18050))))) > ((60.0 * dt_15542) + 200.0))); t27562 ? Value(t27562) : get(get(H6_15519, NM(1133), SITE(18051)), NM(928), SITE(18052)); }); double flow2_15544 = (truthy(whole2_15543) ? 1.0 : (1.0 - std::exp(((-dt_15542) / G.CALM2_1251))));
(void)({ const Value t27563 = get(K_15518, NM(105), SITE(18053)); set(q2_15540, NM(105), t27563, SITE(18054)); t27563; });
(void)({ const Value t27564 = s2_15529; set(q2_15540, NM(64), t27564, SITE(18055)); t27564; });
(void)({ const Value t27565 = listed({get(P14_15535, NM(90), SITE(18056)), get(P14_15535, NM(207), SITE(18057)), Value(h4_15537)}); set(q2_15540, NM(230), t27565, SITE(18058)); t27565; });
(void)({ const Value t27566 = get(H6_15519, NM(97), SITE(18059)); set(q2_15540, NM(97), t27566, SITE(18060)); t27566; });
const Value t27567 = q2_15540; needObject(t27567); Value T4_15545 = get(t27567, NM(809), SITE(18061)); Value B12_15546 = get(t27567, NM(777), SITE(18062)); Value R3_15547 = get(t27567, NM(69), SITE(18063)); Value S37_15548 = get(t27567, NM(575), SITE(18064));
(void)({ const Value t27568 = T4_15545; ({ const Value t27569[] = {Value(1.0)}; invoke(t27568, NM(143), SITE(18065), t27569, uint32_t(1)); }); });
for (Walk t27570(get(H6_15519, NM(1106), SITE(18066))); t27570.next();) { const Value t27571 = listOf(t27570.now()); Value e_15566 = element(t27571, 0.0); Value x_15567 = element(t27571, 1.0); Value y_15568 = element(t27571, 2.0); Value W8_15569 = element(t27571, 3.0); Value t_15570 = element(t27571, 4.0); Value al_15571 = element(t27571, 5.0);
{
Value m3_15572 = get(e_15566, NM(75), SITE(18067));
if (!truthy(m3_15572)) {
continue;
}
double i0_15573 = Jmax(0.0, std::ceil((((num(x_15567) - num(get(box10_15522, NM(0), SITE(18068)))) * kx2_15538) - 0.5))); double i1_15574 = ({ double t27573 = (G.GW_1245 - 1.0); Jmin(t27573, std::floor(((({ Value t27572 = add(x_15567, W8_15569); (num(t27572) - num(get(box10_15522, NM(0), SITE(18069)))); }) * kx2_15538) - 0.5))); }); double j0_15575 = Jmax(0.0, std::ceil((((num(y_15568) - num(get(box10_15522, NM(33), SITE(18070)))) * ky2_15539) - 0.5))); double j1_15576 = ({ double t27575 = (G.GH_1246 - 1.0); Jmin(t27575, std::floor(((({ Value t27574 = add(y_15568, t_15570); (num(t27574) - num(get(box10_15522, NM(33), SITE(18071)))); }) * ky2_15539) - 0.5))); }); double ax2_15577 = ((num(get(e_15566, NM(594), SITE(18072))) / num(W8_15569)) / kx2_15538); double ay2_15578 = ((num(get(e_15566, NM(1134), SITE(18073))) / num(t_15570)) / ky2_15539); double bx2_15579 = ((({ double t27576 = (num(add(get(box10_15522, NM(0), SITE(18074)), Value((0.5 / kx2_15538)))) - num(x_15567)); (t27576 * num(get(e_15566, NM(594), SITE(18075)))); }) / num(W8_15569)) - 0.5); double by2_15580 = ((({ double t27577 = (num(add(get(box10_15522, NM(33), SITE(18076)), Value((0.5 / ky2_15539)))) - num(y_15568)); (t27577 * num(get(e_15566, NM(1134), SITE(18077)))); }) / num(t_15570)) - 0.5); Value cw_15581 = get(e_15566, NM(594), SITE(18078)); double xe_15582 = (num(cw_15581) - 1.0); double ye_15583 = (num(get(e_15566, NM(1134), SITE(18079))) - 1.0);
{ double j_15584 = j0_15575;
for (; (j_15584 <= j1_15576); (j_15584 = (j_15584 + 1.0))) {
{
Value y__15585 = ({ const Value t27579[] = {Value((by2_15580 + (j_15584 * ay2_15578))), Value(0.0), Value(ye_15583)}; call(G.clamp_25, undefined, t27579, uint32_t(3)); }); double v_15586 = double(i32(num(y__15585)) | i32(0.0)); double fy2_15587 = (num(y__15585) - v_15586); double o_15588 = (v_15586 * num(cw_15581)); double o2_15589 = (Jmin(ye_15583, (v_15586 + 1.0)) * num(cw_15581));
{ double i_15590 = i0_15573;
for (; (i_15590 <= i1_15574); (i_15590 = (i_15590 + 1.0))) {
{
Value x__15591 = ({ const Value t27581[] = {Value((bx2_15579 + (i_15590 * ax2_15577))), Value(0.0), Value(xe_15582)}; call(G.clamp_25, undefined, t27581, uint32_t(3)); }); double u_15592 = double(i32(num(x__15591)) | i32(0.0)); double u2_15593 = Jmin(xe_15582, (u_15592 + 1.0)); double fx2_15594 = (num(x__15591) - u_15592); Value a3_15595 = element(m3_15572, ((o_15588 + u_15592) * 4.0)); Value b_15596 = element(m3_15572, ((o2_15589 + u_15592) * 4.0));
(void)({ const Value t27582 = T4_15545; const Value t27583 = Value(({ double t27587 = ({ double t27586 = j_15584; (t27586 * G.GW_1245); }); (t27587 + i_15590); })); const Value t27584 = element(t27582, t27583); const double t27585 = (num(t27584) * ({ double t27588 = (1.0 - (((num(add(a3_15595, Value(((num(element(m3_15572, ((o_15588 + u2_15593) * 4.0))) - num(a3_15595)) * fx2_15594)))) * (1.0 - fy2_15587)) / 255.0) * num(al_15571))); (t27588 - (((num(add(b_15596, Value(((num(element(m3_15572, ((o2_15589 + u2_15593) * 4.0))) - num(b_15596)) * fx2_15594)))) * fy2_15587) / 255.0) * num(al_15571))); })); put(t27582, t27583, Value(t27585)); t27585; });
}
} }
}
} }
}
}
Value Q_15549 = ({ const Value t27590 = q2_15540; Value t27589 = get(t27590, NM(1135), SITE(18080)); if (!truthy(t27589)) { t27589 = ({ const Value t27591[] = {Value(({ double t27592 = (G.GW_1245 + 1.0); (t27592 * (G.GH_1246 + 1.0)); }))}; construct(global(NM(490), SITE(18082)), t27591, uint32_t(1)); }); set(t27590, NM(1135), t27589, SITE(18081)); } t27589; }); double r__15550 = 11.0;
{ double j_15604 = 0.0;
for (; ({ double t27594 = j_15604; (t27594 < G.GH_1246); }); (j_15604 = (j_15604 + 1.0))) {
{
Value sum5_15605 = Value(0.0);
{ double i_15606 = 0.0;
for (; ({ double t27596 = i_15606; (t27596 < G.GW_1245); }); (i_15606 = (i_15606 + 1.0))) {
{
(void)(sum5_15605 = ({ Value t27599 = sum5_15605; add(t27599, element(T4_15545, ({ double t27598 = ({ double t27597 = j_15604; (t27597 * G.GW_1245); }); (t27598 + i_15606); }))); }));
(void)({ double t27606 = (({ double t27604 = ({ double t27603 = (j_15604 + 1.0); (t27603 * (G.GW_1245 + 1.0)); }); (t27604 + i_15606); }) + 1.0); ({ const Value t27605 = ({ Value t27602 = element(Q_15549, (({ double t27601 = ({ double t27600 = j_15604; (t27600 * (G.GW_1245 + 1.0)); }); (t27601 + i_15606); }) + 1.0)); add(t27602, sum5_15605); }); put(Q_15549, Value(t27606), t27605); t27605; }); });
}
} }
}
} }
double sx_15552 = (({ Value t27607 = get(P14_15535, NM(90), SITE(18083)); (num(t27607) - num(get(box10_15522, NM(0), SITE(18084)))); }) * kx2_15538); double sy_15553 = (({ Value t27608 = get(P14_15535, NM(207), SITE(18085)); (num(t27608) - num(get(box10_15522, NM(33), SITE(18086)))); }) * ky2_15539); double edge5_15554 = ({ double t27609 = G.GH_1246; (t27609 * (1.0 - Jmin(0.6, ((num(f3_15525) * 0.085) / h4_15537)))); }); double wide4_15555 = (G.GW_1245 * 0.42);
{ double j_15607 = 0.0;
for (; ({ double t27611 = j_15607; (t27611 < G.GH_1246); }); (j_15607 = (j_15607 + 1.0))) {
{ double i_15608 = 0.0;
for (; ({ double t27613 = i_15608; (t27613 < G.GW_1245); }); (i_15608 = (i_15608 + 1.0))) {
{
double d_15609 = (({ double t27614 = (i_15608 - sx_15552); Jhypot(t27614, ((j_15607 - sy_15553) * 1.2)); }) / wide4_15555);
(void)({ double t27630 = ({ double t27628 = ({ double t27627 = j_15607; (t27627 * G.GW_1245); }); (t27628 + i_15608); }); ({ const double t27629 = ((j_15607 > edge5_15554) ? 0.0 : (({ double t27626 = ({ Value t27623 = ({ const Value t27615[] = {element(T4_15545, ({ double t27617 = ({ double t27616 = j_15607; (t27616 * G.GW_1245); }); (t27617 + i_15608); })), Value(0.12), Value(0.42)}; call(G.ease_28, undefined, t27615, uint32_t(3)); }); (num(t27623) * num(({ const Value t27618[] = {Value(({ Value t27622 = element(T4_15545, ({ double t27620 = ({ double t27619 = j_15607; (t27619 * G.GW_1245); }); (t27620 + i_15608); })); (num(t27622) - ({ double t27621 = i_15608; f1668(t27621, j_15607, r__15550, Q_15549); })); })), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t27618, uint32_t(3)); }))); }); (t27626 * num(({ const Value t27624[] = {Value((1.0 - ({ double t27625 = i_15608; f1668(t27625, j_15607, r__15550, Q_15549); }))), Value(0.22), Value(0.55)}; call(G.ease_28, undefined, t27624, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_15609) * d_15609) * 0.55)))))); put(B12_15546, Value(t27630), Value(t27629)); t27629; }); });
}
} }
} }
{ double n3_15610 = 0.0;
for (; (n3_15610 < 3.0); (n3_15610 = (n3_15610 + 1.0))) {
{
{ double j_15611 = 0.0;
for (; ({ double t27633 = j_15611; (t27633 < G.GH_1246); }); (j_15611 = (j_15611 + 1.0))) {
{
double o_15612 = ({ double t27634 = j_15611; (t27634 * G.GW_1245); });
Value a3_15613 = element(B12_15546, o_15612); Value b_15614 = a3_15613;
{ double i_15615 = 0.0;
for (; ({ double t27636 = i_15615; (t27636 < G.GW_1245); }); (i_15615 = (i_15615 + 1.0))) {
{
Value e_15616 = element(B12_15546, (o_15612 + (({ double t27637 = i_15615; (t27637 < (G.GW_1245 - 1.0)); }) ? (i_15615 + 1.0) : i_15615)));
(void)({ double t27640 = (o_15612 + i_15615); ({ const double t27639 = (num(add(({ Value t27638 = a3_15613; add(t27638, Value((2.0 * num(b_15614)))); }), e_15616)) / 4.0); put(B12_15546, Value(t27640), Value(t27639)); t27639; }); });
(void)(a3_15613 = b_15614);
(void)(b_15614 = e_15616);
}
} }
}
} }
{ double i_15617 = 0.0;
for (; ({ double t27642 = i_15617; (t27642 < G.GW_1245); }); (i_15617 = (i_15617 + 1.0))) {
{
Value a3_15618 = element(B12_15546, i_15617); Value b_15619 = a3_15618;
{ double j_15620 = 0.0;
for (; ({ double t27644 = j_15620; (t27644 < G.GH_1246); }); (j_15620 = (j_15620 + 1.0))) {
{
double o_15621 = ({ double t27646 = ({ double t27645 = j_15620; (t27645 * G.GW_1245); }); (t27646 + i_15617); }); Value e_15622 = element(B12_15546, (({ double t27647 = j_15620; (t27647 < (G.GH_1246 - 1.0)); }) ? (o_15621 + G.GW_1245) : o_15621));
(void)({ const double t27649 = (num(add(({ Value t27648 = a3_15618; add(t27648, Value((2.0 * num(b_15619)))); }), e_15622)) / 4.0); put(B12_15546, Value(o_15621), Value(t27649)); t27649; });
(void)(a3_15618 = b_15619);
(void)(b_15619 = e_15622);
}
} }
}
} }
}
} }
Value bent2_15556 = get(get(K_15518, NM(103), SITE(18087)), NM(40), SITE(18088)); Value sunAz_15557 = get(P14_15535, NM(766), SITE(18089)); double mid6_15558 = (({ Value t27650 = add(get(box10_15522, NM(0), SITE(18090)), Value((w_15536 / 2.0))); (num(t27650) - num(get(box10_15522, NM(0), SITE(18091)))); }) * kx2_15538); double hor_15559 = ((num(yh_15524) - num(get(box10_15522, NM(33), SITE(18092)))) * ky2_15539); double su_15560 = std::tan(num(({ const Value t27651[] = {get(get(get(K_15518, NM(295), SITE(18093)), NM(230), SITE(18094)), NM(298), SITE(18095)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t27651, uint32_t(3)); })));
Value most_15561 = Value(0.0);
{ double j_15623 = 0.0;
for (; ({ double t27653 = j_15623; (t27653 < G.GH_1246); }); (j_15623 = (j_15623 + 1.0))) {
{
double sum5_15624 = 0.0;
Value high__15625 = ({ const Value t27654[] = {Value((j_15623 - sy_15553)), Value((-6.0)), Value(9.0)}; call(G.ease_28, undefined, t27654, uint32_t(3)); });
{ double i_15626 = 0.0;
for (; ({ double t27656 = i_15626; (t27656 < G.GW_1245); }); (i_15626 = (i_15626 + 1.0))) {
{
double dx_15627 = (sx_15552 - i_15626); double dy_15628 = (sy_15553 - j_15623);
double len_15629 = ({ const double t27658 = ({ double t27657 = dx_15627; Jhypot(t27657, dy_15628); }); truthy(t27658) ? t27658 : 1.0; }); double clear__15630 = (num(({ const Value t27659[] = {Value(len_15629), Value(7.0), Value(30.0)}; call(G.ease_28, undefined, t27659, uint32_t(3)); })) * num(high__15625)); double go4_15631 = Jmin(len_15629, (G.GH_1246 * 0.95));
double v_15632 = 0.0;
if ((clear__15630 > 0.002)) {
{
(void)(dx_15627 = ({ double t27660 = dx_15627; (t27660 * ((go4_15631 / len_15629) / G.STEPS_1249)); }));
(void)(dy_15628 = ({ double t27661 = dy_15628; (t27661 * ((go4_15631 / len_15629) / G.STEPS_1249)); }));
double at14_15633 = ({ double t27664 = (Jmod(({ double t27662 = (i_15626 * 5.0); (t27662 + (j_15623 * 3.0)); }), 8.0) / 8.0); (t27664 * num(({ const Value t27663[] = {Value(len_15629), Value(14.0), Value(40.0)}; call(G.ease_28, undefined, t27663, uint32_t(3)); }))); });
double g_15634 = 1.0; double n3_15635 = 0.0; double U2_15636 = 0.0; double V3_15637 = 0.0; double dU_15638 = 0.0; double dV_15639 = 0.0; bool curve6_15640 = false;
if (truthy(bent2_15556)) {
{
double az_15641 = ((((i_15626 - mid6_15558) / kx2_15538) / num(f3_15525)) - num(sunAz_15557));
if ((std::fabs(az_15641) < 1.3)) {
{
(void)(curve6_15640 = true);
(void)(U2_15636 = std::tan(az_15641));
(void)(V3_15637 = ((((hor_15559 - j_15623) / ky2_15539) / num(f3_15525)) / std::cos(az_15641)));
(void)(dU_15638 = ({ double t27665 = (((-U2_15636) * go4_15631) / len_15629); (t27665 / G.STEPS_1249); }));
(void)(dV_15639 = ({ double t27666 = (((su_15560 - V3_15637) * go4_15631) / len_15629); (t27666 / G.STEPS_1249); }));
}
}
}
}
{ double k_15642 = 1.0;
for (; ({ double t27668 = k_15642; (t27668 <= G.STEPS_1249); }); (k_15642 = (k_15642 + 1.0))) {
{
Value X_15643 = undefined; Value Y_15644 = undefined;
if (curve6_15640) {
{
double e_15652 = ((k_15642 + at14_15633) - 1.0); double u_15653 = ({ double t27669 = U2_15636; (t27669 + (dU_15638 * e_15652)); }); double z_15654 = std::atan(u_15653);
(void)(X_15643 = Value((mid6_15558 + ((num(add(Value(z_15654), sunAz_15557)) * num(f3_15525)) * kx2_15538))));
(void)(Y_15644 = Value((hor_15559 - (((({ double t27670 = V3_15637; (t27670 + (dV_15639 * e_15652)); }) * std::cos(z_15654)) * num(f3_15525)) * ky2_15539))));
}
} else {
{
(void)(X_15643 = Value(({ double t27672 = i_15626; (t27672 + ({ double t27671 = dx_15627; (t27671 * (k_15642 + at14_15633)); })); })));
(void)(Y_15644 = Value(({ double t27674 = j_15623; (t27674 + ({ double t27673 = dy_15628; (t27673 * (k_15642 + at14_15633)); })); })));
}
}
(void)(X_15643 = (less(X_15643, Value(0.0), 0) ? Value(0.0) : (({ Value t27675 = X_15643; less(t27675, Value((G.GW_1245 - 1.0)), 1); }) ? Value((G.GW_1245 - 1.0)) : X_15643)));
(void)(Y_15644 = (less(Y_15644, Value(0.0), 0) ? Value(0.0) : (({ Value t27676 = Y_15644; less(t27676, Value((G.GH_1246 - 1.0)), 1); }) ? Value((G.GH_1246 - 1.0)) : Y_15644)));
double a3_15645 = double(i32(num(X_15643)) | i32(0.0)); double b_15646 = double(i32(num(Y_15644)) | i32(0.0)); double p_15647 = (num(X_15643) - a3_15645); double r_15648 = (num(Y_15644) - b_15646); double o_15649 = ((b_15646 * G.GW_1245) + a3_15645); double a1_15650 = ((a3_15645 < (G.GW_1245 - 1.0)) ? 1.0 : 0.0); double b1_15651 = ((b_15646 < (G.GH_1246 - 1.0)) ? G.GW_1245 : 0.0);
(void)(v_15632 = ({ double t27681 = v_15632; (t27681 + ({ double t27680 = ({ double t27679 = (({ double t27677 = (num(element(B12_15546, o_15649)) * (1.0 - p_15647)); (t27677 + (num(element(B12_15546, (o_15649 + a1_15650))) * p_15647)); }) * (1.0 - r_15648)); (t27679 + (({ double t27678 = (num(element(B12_15546, (o_15649 + b1_15651))) * (1.0 - p_15647)); (t27678 + (num(element(B12_15546, ((o_15649 + b1_15651) + a1_15650))) * p_15647)); }) * r_15648)); }); (t27680 * g_15634); })); }));
(void)(n3_15635 = ({ double t27682 = n3_15635; (t27682 + g_15634); }));
(void)(g_15634 = (g_15634 * 0.965));
}
} }
(void)(v_15632 = ({ double t27683 = v_15632; (t27683 * (clear__15630 / n3_15635)); }));
}
}
(void)({ double t27687 = ({ double t27685 = ({ double t27684 = j_15623; (t27684 * G.GW_1245); }); (t27685 + i_15626); }); ({ const double t27686 = v_15632; put(R3_15547, Value(t27687), Value(t27686)); t27686; }); });
(void)(sum5_15624 = ({ double t27688 = sum5_15624; (t27688 + v_15632); }));
}
} }
(void)(sum5_15624 = ({ double t27689 = sum5_15624; (t27689 / G.GW_1245); }));
{ double i_15655 = 0.0;
for (; ({ double t27691 = i_15655; (t27691 < G.GW_1245); }); (i_15655 = (i_15655 + 1.0))) {
{
double v_15656 = ({ double t27698 = ({ double t27696 = ({ double t27695 = j_15623; (t27695 * G.GW_1245); }); (t27696 + i_15655); }); ({ const double t27697 = Jmax(0.0, ({ Value t27694 = element(R3_15547, ({ double t27693 = ({ double t27692 = j_15623; (t27692 * G.GW_1245); }); (t27693 + i_15655); })); (num(t27694) - (0.72 * sum5_15624)); })); put(R3_15547, Value(t27698), Value(t27697)); t27697; }); });
if (less(Value(v_15656), most_15561, 1)) {
(void)(most_15561 = Value(v_15656));
}
}
} }
}
} }
{ double j_15657 = 0.0;
for (; ({ double t27700 = j_15657; (t27700 < G.GH_1246); }); (j_15657 = (j_15657 + 1.0))) {
{
Value a3_15658 = element(R3_15547, ({ double t27701 = j_15657; (t27701 * G.GW_1245); })); Value b_15659 = a3_15658;
{ double i_15660 = 0.0;
for (; ({ double t27703 = i_15660; (t27703 < G.GW_1245); }); (i_15660 = (i_15660 + 1.0))) {
{
Value e_15661 = element(R3_15547, ({ double t27706 = ({ double t27704 = j_15657; (t27704 * G.GW_1245); }); (t27706 + ({ double t27705 = (G.GW_1245 - 1.0); Jmin(t27705, (i_15660 + 1.0)); })); })); double v_15662 = (num(add(({ Value t27707 = a3_15658; add(t27707, Value((2.0 * num(b_15659)))); }), e_15661)) / 4.0);
(void)(a3_15658 = b_15659);
(void)(b_15659 = e_15661);
(void)({ const double t27710 = v_15662; put(R3_15547, Value(({ double t27709 = ({ double t27708 = j_15657; (t27708 * G.GW_1245); }); (t27709 + i_15660); })), Value(t27710)); t27710; });
}
} }
}
} }
{ double j_15663 = 1.0;
for (; ({ double t27712 = j_15663; (t27712 < G.GH_1246); }); (j_15663 = (j_15663 + 1.0))) {
{ double i_15664 = 0.0;
for (; ({ double t27714 = i_15664; (t27714 < G.GW_1245); }); (i_15664 = (i_15664 + 1.0))) {
(void)({ double t27723 = ({ double t27721 = ({ double t27720 = j_15663; (t27720 * G.GW_1245); }); (t27721 + i_15664); }); ({ const double t27722 = ({ double t27719 = (0.6 * num(element(R3_15547, ({ double t27716 = ({ double t27715 = j_15663; (t27715 * G.GW_1245); }); (t27716 + i_15664); })))); (t27719 + (0.4 * num(element(R3_15547, ({ double t27718 = ({ double t27717 = (j_15663 - 1.0); (t27717 * G.GW_1245); }); (t27718 + i_15664); }))))); }); put(R3_15547, Value(t27723), Value(t27722)); t27722; }); });
} }
} }
{ double i_15665 = 0.0;
for (; ({ double t27725 = i_15665; less(Value(t27725), lengthOf(R3_15547, SITE(18096)), 0); }); (i_15665 = (i_15665 + 1.0))) {
(void)({ const Value t27726 = S37_15548; const Value t27727 = Value(i_15665); const Value t27728 = element(t27726, t27727); const Value t27729 = add(t27728, Value((({ Value t27730 = element(R3_15547, i_15665); (num(t27730) - num(element(S37_15548, i_15665))); }) * flow2_15544))); put(t27726, t27727, t27729); t27729; });
} }
(void)(most_15561 = ({ const Value t27731 = q2_15540; const Value t27733 = get(t27731, NM(941), SITE(18097)); const Value t27734 = add(t27733, Value(({ double t27736 = ({ Value t27735 = most_15561; (num(t27735) - num(get(q2_15540, NM(941), SITE(18098)))); }); (t27736 * (truthy(whole2_15543) ? 1.0 : (flow2_15544 * 0.5))); }))); set(t27731, NM(941), t27734, SITE(18099)); t27734; }));
double gain2_15562 = (1.0 / Jmax(0.1, num(most_15561))); Value C4_15563 = ({ const Value t27737 = K_15518; ({ const Value t27738[] = {get(L2_15521, NM(215), SITE(18100)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t27739[] = {el2_15533, Value(5.0), Value(22.0)}; call(G.ease_28, undefined, t27739, uint32_t(3)); })))))}; invoke(t27737, NM(199), SITE(18101), t27738, uint32_t(3)); }); }); Value D9_15564 = get(get(q2_15540, NM(1130), SITE(18102)), NM(607), SITE(18103));
{ double j_15666 = 0.0;
for (; ({ double t27741 = j_15666; (t27741 < G.GH_1246); }); (j_15666 = (j_15666 + 1.0))) {
{
double t_15667 = ({ double t27743 = ({ double t27742 = G.GH_1246; (t27742 - j_15666); }); (t27743 / G.GH_1246); }); double fall2_15668 = ({ Value t27747 = ({ const Value t27744[] = {Value(({ double t27745 = j_15666; (t27745 / G.GH_1246); })), Value(0.05), Value(0.42)}; call(G.ease_28, undefined, t27744, uint32_t(3)); }); (num(t27747) * (0.62 + (0.38 * num(({ const Value t27746[] = {Value(t_15667), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t27746, uint32_t(3)); }))))); });
{ double i_15669 = 0.0;
for (; ({ double t27749 = i_15669; (t27749 < G.GW_1245); }); (i_15669 = (i_15669 + 1.0))) {
{
double o_15670 = (({ double t27751 = ({ double t27750 = j_15666; (t27750 * G.GW_1245); }); (t27751 + i_15669); }) * 4.0); double an2_15671 = ({ double t27752 = ((i_15669 - sx_15552) / kx2_15538); std::atan2(t27752, (Jmax(0.001, (j_15666 - sy_15553)) / ky2_15539)); }); double r_15672 = ({ double t27753 = (i_15669 - sx_15552); Jhypot(t27753, (j_15666 - sy_15553)); }); double th_15673 = (0.55 + (0.9 * num(({ const Value t27754[] = {Value(({ double t27761 = ({ double t27757 = (0.6 * num(({ const Value t27755[] = {Value(r_15672), Value(10.0), Value(26.0)}; call(G.ease_28, undefined, t27755, uint32_t(3)); }))); (t27757 * num(({ const Value t27756[] = {get(world_15527, NM(86), SITE(18104)), Value(882.0), Value(((an2_15671 * 7.0) + (num(get(K_15518, NM(105), SITE(18105))) * 0.008)))}; call(G.noise_30, undefined, t27756, uint32_t(3)); }))); }); (t27761 + ({ double t27760 = (0.4 * num(({ const Value t27758[] = {Value(r_15672), Value(30.0), Value(70.0)}; call(G.ease_28, undefined, t27758, uint32_t(3)); }))); (t27760 * num(({ const Value t27759[] = {get(world_15527, NM(86), SITE(18106)), Value(883.0), Value(((an2_15671 * 15.0) - (num(get(K_15518, NM(105), SITE(18107))) * 0.006)))}; call(G.noise_30, undefined, t27759, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_28, undefined, t27754, uint32_t(3)); })))); Value v_15674 = ({ const Value t27762[] = {Value(((num(({ const Value t27763[] = {Value(Jpow((num(element(S37_15548, ({ double t27765 = ({ double t27764 = j_15666; (t27764 * G.GW_1245); }); (t27765 + i_15669); }))) * gain2_15562), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t27763, uint32_t(3)); })) * fall2_15668) * th_15673))}; call(G.clamp_25, undefined, t27762, uint32_t(1)); });
(void)({ const Value t27766 = element(C4_15563, 0.0); put(D9_15564, Value(o_15670), t27766); t27766; });
(void)({ const Value t27767 = element(C4_15563, 1.0); put(D9_15564, Value((o_15670 + 1.0)), t27767); t27767; });
(void)({ const Value t27768 = element(C4_15563, 2.0); put(D9_15564, Value((o_15670 + 2.0)), t27768); t27768; });
(void)({ const double t27769 = (255.0 * num(v_15674)); put(D9_15564, Value((o_15670 + 3.0)), Value(t27769)); t27769; });
}
} }
}
} }
(void)({ const Value t27770 = ({ double t27774 = G.GW_1245; double t27775 = G.GH_1246; Value t27776 = get(q2_15540, NM(653), SITE(18112)); f1665(Value(t27774), Value(t27775), t27776, get(q2_15540, NM(201), SITE(18113))); }); const Value t27771 = t27770; needObject(t27771); ({ const Value t27772 = get(t27771, NM(653), SITE(18108)); set(q2_15540, NM(653), t27772, SITE(18109)); t27772; }); ({ const Value t27773 = get(t27771, NM(201), SITE(18110)); set(q2_15540, NM(201), t27773, SITE(18111)); t27773; }); t27770; });
(void)({ const Value t27777 = get(q2_15540, NM(201), SITE(18114)); ({ const Value t27778[] = {get(q2_15540, NM(1130), SITE(18115)), Value(0.0), Value(0.0)}; invoke(t27777, NM(608), SITE(18116), t27778, uint32_t(3)); }); });
Value E2_15565 = get(get(q2_15540, NM(1132), SITE(18117)), NM(607), SITE(18118));
{ double j_15675 = 0.0;
for (; ({ double t27780 = j_15675; (t27780 < G.PH_1248); }); (j_15675 = (j_15675 + 1.0))) {
{
double y_15676 = ({ double t27781 = j_15675; (t27781 / G.PH_1248); }); double bell5_15677 = ({ Value t27784 = ({ const Value t27782[] = {Value(y_15676), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t27782, uint32_t(3)); }); (num(t27784) * (1.0 - num(({ const Value t27783[] = {Value(y_15676), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t27783, uint32_t(3)); })))); });
{ double i_15678 = 0.0;
for (; ({ double t27786 = i_15678; (t27786 < G.PW_1247); }); (i_15678 = (i_15678 + 1.0))) {
{
double v_15679 = 0.0;
{ double e_15682 = (-2.0);
for (; (e_15682 < 3.0); (e_15682 = (e_15682 + 1.0))) {
(void)(v_15679 = ({ double t27792 = v_15679; (t27792 + (num(element(S37_15548, ({ double t27791 = ({ double t27788 = (G.GH_1246 - 2.0); (t27788 * G.GW_1245); }); add(Value(t27791), ({ const Value t27789[] = {Value(({ double t27790 = i_15678; (t27790 + e_15682); })), Value(0.0), Value((G.GW_1245 - 1.0))}; call(G.clamp_25, undefined, t27789, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_15680 = (({ double t27794 = ({ double t27793 = j_15675; (t27793 * G.PW_1247); }); (t27794 + i_15678); }) * 4.0); Value tear_15681 = ({ const Value t27795[] = {Value((0.62 + (1.5 * num(({ const Value t27796[] = {get(world_15527, NM(86), SITE(18119)), Value((890.0 + j_15675)), Value(({ double t27797 = (i_15678 / 9.0); (t27797 + (num(get(K_15518, NM(105), SITE(18120))) * 0.12)); }))}; call(G.noise_30, undefined, t27796, uint32_t(3)); })))))}; call(G.clamp_25, undefined, t27795, uint32_t(1)); });
(void)({ const Value t27799 = ({ const Value t27798[] = {element(C4_15563, 0.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t27798, uint32_t(3)); }); put(E2_15565, Value(o_15680), t27799); t27799; });
(void)({ const Value t27801 = ({ const Value t27800[] = {element(C4_15563, 1.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t27800, uint32_t(3)); }); put(E2_15565, Value((o_15680 + 1.0)), t27801); t27801; });
(void)({ const Value t27803 = ({ const Value t27802[] = {element(C4_15563, 2.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t27802, uint32_t(3)); }); put(E2_15565, Value((o_15680 + 2.0)), t27803); t27803; });
(void)({ const double t27805 = (((255.0 * num(({ const Value t27804[] = {Value((v_15679 * gain2_15562)), Value(0.06), Value(0.9)}; call(G.ease_28, undefined, t27804, uint32_t(3)); }))) * bell5_15677) * num(tear_15681)); put(E2_15565, Value((o_15680 + 3.0)), Value(t27805)); t27805; });
}
} }
}
} }
(void)({ const Value t27806 = ({ double t27810 = G.PW_1247; double t27811 = G.PH_1248; Value t27812 = get(q2_15540, NM(439), SITE(18125)); f1665(Value(t27810), Value(t27811), t27812, get(q2_15540, NM(1131), SITE(18126))); }); const Value t27807 = t27806; needObject(t27807); ({ const Value t27808 = get(t27807, NM(653), SITE(18121)); set(q2_15540, NM(439), t27808, SITE(18122)); t27808; }); ({ const Value t27809 = get(t27807, NM(201), SITE(18123)); set(q2_15540, NM(1131), t27809, SITE(18124)); t27809; }); t27806; });
(void)({ const Value t27813 = get(q2_15540, NM(1131), SITE(18127)); ({ const Value t27814[] = {get(q2_15540, NM(1132), SITE(18128)), Value(0.0), Value(0.0)}; invoke(t27813, NM(608), SITE(18129), t27814, uint32_t(3)); }); });
}
}
double A3_15541 = (on13_15534 * num(get(P14_15535, NM(183), SITE(18130))));
(void)({ const Value t27815 = c2_15520; invoke(t27815, NM(54), SITE(18131), nullptr, uint32_t(0)); });
(void)({ const Value t27816 = TX(1509); set(c2_15520, NM(281), t27816, SITE(18132)); t27816; });
(void)({ const Value t27818 = ({ const Value t27817[] = {Value((0.62 * A3_15541))}; call(G.clamp_25, undefined, t27817, uint32_t(1)); }); set(c2_15520, NM(163), t27818, SITE(18133)); t27818; });
(void)({ const bool t27819 = true; set(c2_15520, NM(1136), Value(t27819), SITE(18134)); t27819; });
(void)({ const Value t27820 = c2_15520; ({ const Value t27821[] = {get(q2_15540, NM(653), SITE(18135)), get(box10_15522, NM(0), SITE(18136)), get(box10_15522, NM(33), SITE(18137)), Value(w_15536), Value(h4_15537)}; invoke(t27820, NM(164), SITE(18138), t27821, uint32_t(5)); }); });
(void)({ const Value t27822 = c2_15520; invoke(t27822, NM(61), SITE(18139), nullptr, uint32_t(0)); });
(void)({ const Value t27823 = made(SHAPE(309), {get(q2_15540, NM(439), SITE(18140)), Value(A3_15541)}); set(H6_15519, NM(993), t27823, SITE(18141)); t27823; });
return undefined;
}
// plane 49137
Value f1736(Value p_16271, Value s2_16272) { Globals& G = *now_; if (missing(s2_16272)) s2_16272 = Value(object()); 
(void)({ const Value t28999 = p_16271; ({ const Value t29000[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t28999, NM(289), SITE(18880), t29000, uint32_t(3)); }); });
(void)({ const Value t29001 = p_16271; ({ const Value t29002[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t29003 = p_16271; ({ const Value t29004[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1641)}), listed({Value(0.42), TX(1703)}), listed({Value(0.5), G.NAVY_1406}), listed({Value(1.0), TX(1704)})}; invoke(t29003, NM(201), SITE(18881), t29004, uint32_t(8)); }); })}; invoke(t29001, NM(584), SITE(18882), t29002, uint32_t(2)); }); });
(void)({ const Value t29005 = p_16271; ({ const Value t29006[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1406}; invoke(t29005, NM(584), SITE(18883), t29006, uint32_t(2)); }); });
(void)({ const Value t29007 = p_16271; ({ const Value t29008[] = {TX(1705), TX(1706), G.INK4_1400, Value(0.03)}; invoke(t29007, NM(766), SITE(18884), t29008, uint32_t(4)); }); });
(void)({ const Value t29009 = p_16271; ({ const Value t29010[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1707), Value(0.04)}; invoke(t29009, NM(168), SITE(18885), t29010, uint32_t(3)); }); });
(void)({ const Value t29011 = p_16271; ({ const Value t29012[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1707), Value(0.04)}; invoke(t29011, NM(168), SITE(18886), t29012, uint32_t(3)); }); });
if (truthy(get(s2_16272, NM(350), SITE(18887)))) {
(void)({ const Value t29013 = p_16271; ({ const Value t29014[] = {TX(1708), TX(1709), G.INK4_1400, Value(0.02)}; invoke(t29013, NM(766), SITE(18888), t29014, uint32_t(4)); }); });
}
if (!truthy(get(s2_16272, NM(248), SITE(18889)))) {
{
(void)({ const Value t29015 = p_16271; ({ const Value t29016[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t29017 = p_16271; ({ const Value t29018[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1710)}), listed({Value(0.5), TX(1711)}), listed({Value(1.0), TX(1712)})}; invoke(t29017, NM(201), SITE(18890), t29018, uint32_t(7)); }); }), G.INK4_1400, Value(0.16)}; invoke(t29015, NM(108), SITE(18891), t29016, uint32_t(7)); }); });
(void)({ const Value t29019 = p_16271; ({ const Value t29020[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(204), G.INK4_1400, Value(0.05)}; invoke(t29019, NM(108), SITE(18892), t29020, uint32_t(7)); }); });
(void)({ const Value t29021 = p_16271; ({ const Value t29022[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1617), Value(0.0)}; invoke(t29021, NM(108), SITE(18893), t29022, uint32_t(6)); }); });
{ double n3_16273 = 0.0;
for (; (n3_16273 < 5.0); (n3_16273 = (n3_16273 + 1.0))) {
(void)({ const Value t29024 = p_16271; ({ const Value t29025[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_16273 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_16273 * 0.24)))})}), TX(1713), Value(0.008)}; invoke(t29024, NM(168), SITE(18894), t29025, uint32_t(3)); }); });
} }
(void)({ const Value t29026 = p_16271; ({ const Value t29027[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1638)}; invoke(t29026, NM(599), SITE(18895), t29027, uint32_t(5)); }); });
for (Walk t29028(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t29028.next();) { const Value t29029 = listOf(t29028.now()); Value a2_16274 = element(t29029, 0.0); Value b_16275 = element(t29029, 1.0); Value c2_16276 = element(t29029, 2.0);
(void)({ const Value t29030 = p_16271; ({ const Value t29031[] = {glue({TX(1714), Value((0.75 + ((num(a2_16274) * num(b_16275)) * 0.5))), TX(190), Value((num(c2_16276) * 0.3)), TX(190), Value((0.75 + ((num(a2_16274) * num(b_16275)) * 0.62))), TX(1507), c2_16276, TX(190), Value((0.75 + ((num(a2_16274) * num(b_16275)) * 0.7))), TX(190), Value((num(c2_16276) - 0.08)), TX(190), Value((0.75 + ((num(a2_16274) * num(b_16275)) * 0.62))), TX(1507), Value((num(c2_16276) * 0.4)), TX(190), Value((0.75 + ((num(a2_16274) * num(b_16275)) * 0.45))), TX(1715)}), TX(1617), G.INK4_1400, Value(0.008)}; invoke(t29030, NM(766), SITE(18896), t29031, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t29032 = p_16271; ({ const Value t29033[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1655)}; invoke(t29032, NM(584), SITE(18897), t29033, uint32_t(2)); }); });
for (Walk t29034(listed({listed({Value(0.4), TX(1658)}), listed({Value(0.75), TX(1716)}), listed({Value(1.05), TX(1717)}), listed({Value(0.95), TX(1692)})})); t29034.next();) { const Value t29035 = listOf(t29034.now()); Value y_16277 = element(t29035, 0.0); Value c2_16278 = element(t29035, 1.0);
(void)({ const Value t29036 = p_16271; ({ const Value t29037[] = {glue({TX(1718), y_16277, TX(1719)}), Value(0.0), c2_16278, Value(0.022)}; invoke(t29036, NM(766), SITE(18898), t29037, uint32_t(4)); }); });
}
}
}
(void)({ const Value t29038 = p_16271; ({ const Value t29039[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1711)}; invoke(t29038, NM(584), SITE(18899), t29039, uint32_t(2)); }); });
(void)({ const Value t29040 = p_16271; ({ const Value t29041[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1710)}; invoke(t29040, NM(584), SITE(18900), t29041, uint32_t(2)); }); });
(void)({ const Value t29042 = p_16271; ({ const Value t29043[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1720), Value(0.0)}; invoke(t29042, NM(94), SITE(18901), t29043, uint32_t(5)); }); });
(void)({ const Value t29044 = p_16271; ({ const Value t29045[] = {TX(1721), Value((-5.3)), Value(0.72), Value(0.42), TX(1722)}; invoke(t29044, NM(104), SITE(18902), t29045, uint32_t(5)); }); });
(void)({ const Value t29046 = p_16271; ({ const Value t29047[] = {TX(1723), Value((-3.2)), Value(1.24), Value(0.12), TX(1720)}; invoke(t29046, NM(104), SITE(18903), t29047, uint32_t(5)); }); });
return undefined;
}
Value w1736(const Call& c) { (void)c;  return Value(f1736(c[0], c[1])); }
// function 50223
Value w1865(const Call& c) { (void)c;     Value q2_17043 = c[0]; 
return Value((f1854(q2_17043) + 0.6));
}
// zw 50226
double f1867(Value q2_17045) { 
return (({ double t30281 = f1854(q2_17045); (t30281 + f1855(q2_17045)); }) / 2.0);
}
Value w1867(const Call& c) { (void)c;  return Value(f1867(c[0])); }
// lit6 53551
Value f2017(Value a2_18702, Value j_18703, Box* L2_17771, Value r_18684, Box* win3_17791, double haze2_18685, Value i_18680) { Globals& G = *now_; if (missing(a2_18702)) a2_18702 = Value(1.0); 
return ({ const Value t35172[] = {G.WARM7_1542, Value(((num((equal(j_18703, ({ 0.0; undefined; })) ? ({ const Value t35173[] = {get(L2_17771->v, NM(328), SITE(22594)), f2014(Value(58.0), undefined, i_18680), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1503, undefined, t35173, uint32_t(5)); }) : ({ const Value t35174[] = {f2014(Value(60.0), j_18703, i_18680), f2014(Value(61.0), j_18703, i_18680)}; call(win3_17791->v, undefined, t35174, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_18685))) * num(a2_18702)))}; call(G.css_1467, undefined, t35172, uint32_t(2)); });
}
Value w2017(const Call& c) { (void)c; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_18684 = c.fn->held_()[1]; Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_18685 = num(c.fn->held_()[3]); const Value i_18680 = c.fn->held_()[4]; return Value(f2017(c[0], c[1], L2_17771, r_18684, win3_17791, haze2_18685, i_18680)); }
// at14 54100
Value f2036(Value X2_18896, Box* PX_17750, Value z_18882, Box* PY_17751, Value world_17716, Box* land_17732, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
return listed({f2154(X2_18896, z_18882, carX_17745, s2_17737, f3_17735, dz_17727), Value((less(z_18882, Value(52.0), 0) ? f2155(({ const Value t35563 = world_17716; ({ const Value t35564[] = {X2_18896}; invoke(t35563, NM(344), SITE(22806), t35564, uint32_t(1)); }); }), z_18882, yh_17747, H0_17744, f3_17735, dz_17727) : (f2155(({ const Value t35565 = land_17732->v; ({ const Value t35566[] = {X2_18896, z_18882}; invoke(t35565, NM(6), SITE(22807), t35566, uint32_t(2)); }); }), z_18882, yh_17747, H0_17744, f3_17735, dz_17727) + 1.0)))});
}
Value w2036(const Call& c) { (void)c; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18882 = c.fn->held_()[1]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17716 = c.fn->held_()[3]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2036(c[0], PX_17750, z_18882, PY_17751, world_17716, land_17732, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); }
// folk3 54246
Value f2044(Value X_18968, Value z_18969, Value o_18970, Box* note2_17816, Box* c2_17714, Box* PX_17750, Value box10_17715, Box* right_17749, Box* WX_17772, Box* f3_17735, Box* dz_17727, Box* PY_17751, Value world_17716, Box* land_17732, Box* tone3_17811, Box* L2_17771, Box* line8_17807, Box* airy2_17809, Box* time_17729, Box* carX_17745, Box* s2_17737, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
if (truthy(note2_17816->v)) {
return ({ ({ const Value t35597 = note2_17816->v; ({ const Value t35598[] = {listed({TX(1798), X_18968, z_18969, o_18970, get(c2_17714->v, NM(163), SITE(22831))})}; invoke(t35597, NM(5), SITE(22832), t35598, uint32_t(1)); }); }); undefined; });
}
Value x_18971 = f2154(X_18968, z_18969, carX_17745, s2_17737, f3_17735, dz_17727);
if ((less(x_18971, Value((num(get(box10_17715, NM(0), SITE(22833))) - 25.0)), 0) || less(x_18971, add(right_17749->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t35601 = WX_17772->v; !truthy(t35601) ? t35601 : Value(!truthy((o_18970 = ({ const Value t35599 = WX_17772->v; ({ const Value t35600[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), X_18968, o_18970}; invoke(t35599, NM(1425), SITE(22834), t35600, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_18972 = (num(f3_17735->v) / num(add(z_18969, dz_17727->v))); double y_18973 = ({ double t35606 = f2155((less(z_18969, Value(52.0), 0) ? ({ const Value t35602 = world_17716; ({ const Value t35603[] = {X_18968}; invoke(t35602, NM(344), SITE(22835), t35603, uint32_t(1)); }); }) : ({ const Value t35604 = land_17732->v; ({ const Value t35605[] = {X_18968, z_18969}; invoke(t35604, NM(6), SITE(22836), t35605, uint32_t(2)); }); })), z_18969, yh_17747, H0_17744, f3_17735, dz_17727); (t35606 + (less(z_18969, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L2_17771->v, NM(230), SITE(22837)), Value(0.05), 1)) {
{
(void)({ Value t35609 = c2_17714->v; ({ const Value t35608 = ({ const Value t35607[] = {G.BLACK7_1546, Value((0.28 * num(get(L2_17771->v, NM(230), SITE(22838)))))}; call(G.css_1467, undefined, t35607, uint32_t(2)); }); set(t35609, NM(49), t35608, SITE(22839)); t35608; }); });
(void)({ const Value t35610 = c2_17714->v; invoke(t35610, NM(141), SITE(22840), nullptr, uint32_t(0)); });
(void)({ const Value t35611 = c2_17714->v; ({ const Value t35612[] = {x_18971, Value(y_18973), Value((0.35 * m3_18972)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t35611, NM(142), SITE(22841), t35612, uint32_t(7)); }); });
(void)({ const Value t35613 = c2_17714->v; invoke(t35613, NM(143), SITE(22842), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t35614 = get(o_18970, NM(517), SITE(22843)); !truthy(t35614) ? t35614 : Value((m3_18972 > 3.0)); }))) {
{
Value T5_18976 = ({ const Value t35616 = ({ Value t35615 = G.SEAT3_1574; element(t35615, get(o_18970, NM(517), SITE(22844))); }); truthy(t35616) ? t35616 : get(G.SEAT3_1574, NM(722), SITE(22845)); }); Value k2_18977 = ({ const Value t35617 = get(o_18970, NM(117), SITE(22846)); truthy(t35617) ? t35617 : Value(1.0); });
(void)({ Value t35623 = c2_17714->v; ({ const Value t35622 = ({ const Value t35618[] = {({ const Value t35619[] = {f2174(z_18969, ({ const Value t35620 = L2_17771->v; ({ const Value t35621[] = {element(T5_18976, 0.0)}; invoke(t35620, NM(237), SITE(22847), t35621, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22848)), Value((0.3 * num(get(L2_17771->v, NM(189), SITE(22849)))))}; call(G.mixc_1468, undefined, t35619, uint32_t(3)); })}; call(G.css_1467, undefined, t35618, uint32_t(1)); }); set(t35623, NM(49), t35622, SITE(22850)); t35622; }); });
(void)({ Value t35626 = c2_17714->v; ({ const Value t35625 = ({ const Value t35624[] = {line8_17807->v, Value((0.6 * (1.0 - f2172(z_18969, st4_17717, here3_17742))))}; call(G.css_1467, undefined, t35624, uint32_t(2)); }); set(t35626, NM(140), t35625, SITE(22851)); t35625; }); });
(void)({ const double t35627 = 0.8; set(c2_17714->v, NM(144), Value(t35627), SITE(22852)); t35627; });
(void)({ const Value t35628 = c2_17714->v; invoke(t35628, NM(141), SITE(22853), nullptr, uint32_t(0)); });
(void)({ const Value t35629 = c2_17714->v; ({ const Value t35630[] = {Value((num(x_18971) - ((num(element(T5_18976, 1.0)) * num(k2_18977)) * m3_18972))), Value((y_18973 - ((0.41 * num(k2_18977)) * m3_18972))), Value((((num(element(T5_18976, 1.0)) * 2.0) * num(k2_18977)) * m3_18972)), Value(((0.41 * num(k2_18977)) * m3_18972))}; invoke(t35629, NM(235), SITE(22854), t35630, uint32_t(4)); }); });
(void)({ const Value t35631 = c2_17714->v; invoke(t35631, NM(143), SITE(22855), nullptr, uint32_t(0)); });
(void)({ const Value t35632 = c2_17714->v; invoke(t35632, NM(145), SITE(22856), nullptr, uint32_t(0)); });
if (truthy(element(T5_18976, 2.0))) {
{
(void)({ const Value t35633 = c2_17714->v; invoke(t35633, NM(141), SITE(22857), nullptr, uint32_t(0)); });
(void)({ const Value t35634 = c2_17714->v; ({ const Value t35635[] = {Value((num(x_18971) - ((num(element(T5_18976, 1.0)) * num(k2_18977)) * m3_18972))), Value((y_18973 - ((0.2 * num(k2_18977)) * m3_18972)))}; invoke(t35634, NM(148), SITE(22858), t35635, uint32_t(2)); }); });
(void)({ const Value t35636 = c2_17714->v; ({ const Value t35637[] = {add(x_18971, Value(((num(element(T5_18976, 1.0)) * num(k2_18977)) * m3_18972))), Value((y_18973 - ((0.2 * num(k2_18977)) * m3_18972)))}; invoke(t35636, NM(147), SITE(22859), t35637, uint32_t(2)); }); });
(void)({ const Value t35638 = c2_17714->v; invoke(t35638, NM(145), SITE(22860), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t35646 = c2_17714->v; f697(t35646, x_18971, Value(y_18973), Value(m3_18972), ({ Obj* t35639 = object(10); copyInto(t35639, o_18970); t35639->put(NM(825), ({ const Value t35640[] = {o_18970}; call(G.own2_825, undefined, t35640, uint32_t(1)); })); t35639->put(NM(105), time_17729->v); t35639->put(NM(112), f2045(({ const Value t35641 = get(o_18970, NM(112), SITE(22861)); truthy(t35641) ? t35641 : element(G.SHIRTS_1590, 0.0); }), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(113), f2045(({ const Value t35642 = get(o_18970, NM(113), SITE(22862)); truthy(t35642) ? t35642 : element(G.TROUSERS_1591, 0.0); }), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(114), f2045(get(o_18970, NM(114), SITE(22863)), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(126), f2045(get(o_18970, NM(126), SITE(22864)), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(115), f2045(({ const Value t35643 = get(o_18970, NM(115), SITE(22865)); truthy(t35643) ? t35643 : TX(297); }), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(129), f2045(({ const Value t35644 = get(o_18970, NM(129), SITE(22866)); truthy(t35644) ? t35644 : TX(954); }), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(204), ({ const Value t35645[] = {line8_17807->v, Value((0.7 * (1.0 - f2172(z_18969, st4_17717, here3_17742))))}; call(G.css_1467, undefined, t35645, uint32_t(2)); })); Value{t35639}; })); });
(void)({ Value t35648; t35648 = ({ const Value t35649 = WX_17772->v; if (t35649.none()) goto L35647; ({ const Value t35650[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), x_18971, Value(y_18973), Value(m3_18972), o_18970}; invoke(t35649, NM(1426), SITE(22867), t35650, uint32_t(5)); }); }); L35647: t35648; });
return undefined;
}
Value w2044(const Call& c) { (void)c; Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17715 = c.fn->held_()[3]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17716 = c.fn->held_()[9]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17717 = c.fn->held_()[25]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2044(c[0], c[1], c[2], note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// top2 54337
double f2058(Value X_19074, Value q2_19057, Value world_17716) { Globals& G = *now_; 
return (({ double t35983 = ({ Value t35982 = get(q2_19057, NM(407), SITE(23064)); (num(t35982) * num(({ const Value t35980[] = {Value(({ double t35981 = (num(X_19074) - num(get(q2_19057, NM(75), SITE(23065)))); Jmin(t35981, (num(get(q2_19057, NM(76), SITE(23066))) - num(X_19074))); })), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t35980, uint32_t(3)); }))); }); (t35983 * (1.0 + (0.3 * f2057(X_19074, MISSING, world_17716)))); }) + 0.15);
}
Value w2058(const Call& c) { (void)c; const Value q2_19057 = c.fn->held_()[0]; const Value world_17716 = c.fn->held_()[1]; return Value(f2058(c[0], q2_19057, world_17716)); }
// posts3 54936
Value f2101(Value far6_19303, Box* X02_17846, Box* X12_17847, Box* RG_17728, Value world_17716, Box* blocked_17860, Box* land_17732, Box* stop2_17858, Box* near13_17854, Box* f3_17735, Box* dz_17727, Box* smear_17812, Box* mo_17721, Box* PX_17750, Box* PY_17751, Box* hot3_17940, Box* L2_17771, Box* c2_17714, Box* tunnels_17856, Box* stations_17857, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* own8_17722, Box* highK_17782, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
{ double j_19304 = (std::floor((num(X02_17846->v) / 10.0)) - 1.0); double e_19305 = (std::ceil((num(X12_17847->v) / 10.0)) + 1.0);
for (; (j_19304 < e_19305); (j_19304 = (j_19304 + 1.0))) {
{
double X_19306 = ({ double t36464 = (j_19304 * 10.0); (t36464 + (truthy(far6_19303) ? 7.0 : 5.0)); }); Value R3_19307 = element(RG_17728->v, element(({ const Value t36465 = world_17716; ({ const Value t36466[] = {Value(X_19306)}; invoke(t36465, NM(379), SITE(23313), t36466, uint32_t(1)); }); }), 0.0)); Value kind3_19308 = ({ const Value t36468 = ({ const Value t36467 = get(R3_19307, NM(860), SITE(23314)); !t36467.none() ? t36467 : get(get(world_17716, NM(63), SITE(23315)), NM(860), SITE(23316)); }); !t36468.none() ? t36468 : TX(1812); }); double every_19309 = (equal(kind3_19308, TX(1812)) ? 5.0 : (equal(kind3_19308, TX(1738)) ? 10.0 : 1.0));
if (truthy(({ const Value t36471 = ({ const bool t36469 = equal(kind3_19308, TX(196)); t36469 ? Value(t36469) : Value(Jmod((Jmod((j_19304 - 2.0), every_19309) + every_19309), every_19309)); }); truthy(t36471) ? t36471 : Value(((equal(kind3_19308, TX(80)) && !truthy(get(R3_19307, NM(396), SITE(23317)))) && less(({ const Value t36470[] = {get(world_17716, NM(86), SITE(23318)), Value(623.0), Value((X_19306 / 260.0))}; call(G.noise_30, undefined, t36470, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t36483 = ({ const Value t36480 = ({ const Value t36476 = ({ const bool t36472 = (((X_19306 < (num(X02_17846->v) - 4.0)) || less(Value(X_19306), add(X12_17847->v, Value(4.0)), 1)) || f2205(Value(X_19306), tunnels_17856, stations_17857)); t36472 ? Value(t36472) : f2248(Value(X_19306), near13_17854); }); truthy(t36476) ? t36476 : ({ const Value t36475 = far6_19303; !truthy(t36475) ? t36475 : Value(less(({ const Value t36473 = get(land_17732->v, NM(91), SITE(23319)); ({ const Value t36474[] = {Value(X_19306), Value((-1.0))}; invoke(t36473, NM(1368), SITE(23320), t36474, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t36480) ? t36480 : ({ const Value t36479 = ({ const bool t36477 = !truthy(far6_19303); !t36477 ? Value(t36477) : stop2_17858->v; }); !truthy(t36479) ? t36479 : Value(({ double t36478 = std::fabs((X_19306 - num(get(stop2_17858->v, NM(64), SITE(23321))))); less(Value(t36478), add(get(G.STOP_553, NM(80), SITE(23322)), Value(8.0)), 0); })); }); }); truthy(t36483) ? t36483 : ({ const Value t36481 = near13_17854->v; ({ const Value t36482[] = {Value(function(w2102, "", 1, {Value(X_19306)}, 2))}; invoke(t36481, NM(8), SITE(23323), t36482, uint32_t(1)); }); }); }))) {
continue;
}
double w0_19310 = (equal(kind3_19308, TX(1738)) ? 0.06 : (equal(kind3_19308, TX(80)) ? 0.17 : 0.13)); double tall_19311 = (equal(kind3_19308, TX(1738)) ? 1.2 : (equal(kind3_19308, TX(80)) ? 0.72 : 1.02)); Value q__19312 = ({ const Value t36484 = world_17716; ({ const Value t36485[] = {Value(X_19306)}; invoke(t36484, NM(98), SITE(23324), t36485, uint32_t(1)); }); }); Value z_19313 = (truthy(far6_19303) ? ({ Value t36491 = ({ const Value t36486[] = {q__19312}; call(G.farOf_43, undefined, t36486, uint32_t(1)); }); add(t36491, (truthy(({ const Value t36489 = get(land_17732->v, NM(91), SITE(23325)); ({ const Value t36490[] = {Value(X_19306), Value((-1.0))}; invoke(t36489, NM(485), SITE(23326), t36490, uint32_t(2)); }); })) ? Value((num(({ const Value t36487[] = {q__19312, Value((-1.0))}; call(G.railOff_843, undefined, t36487, uint32_t(2)); })) - 0.12)) : ({ const Value t36488[] = {q__19312, Value((-1.0))}; call(G.postOff_844, undefined, t36488, uint32_t(2)); }))); }) : Value(({ Value t36494 = ({ const Value t36492[] = {q__19312}; call(G.nearOf_42, undefined, t36492, uint32_t(1)); }); (num(t36494) - Jmin(1.7, num(({ const Value t36493[] = {q__19312, Value(1.0)}; call(G.postOff_844, undefined, t36493, uint32_t(2)); })))); }))); double m3_19314 = (num(f3_17735->v) / num(add(z_19313, dz_17727->v))); double W8_19315 = ({ double t36498 = ((w0_19310 * m3_19314) + ((num(smear_17812->v) * m3_19314) * 0.22)); (t36498 + (truthy(({ const Value t36497 = mo_17721->v; !truthy(t36497) ? t36497 : Value(!truthy(far6_19303)); })) ? (0.3 * num(({ const Value t36495 = mo_17721->v; ({ const Value t36496[] = {Value(m3_19314)}; invoke(t36495, NM(59), SITE(23327), t36496, uint32_t(1)); }); }))) : 0.0)); }); double thin2_19316 = (Jpow(((w0_19310 * m3_19314) / W8_19315), 0.5) * (truthy(({ const Value t36499 = mo_17721->v; !truthy(t36499) ? t36499 : Value(!truthy(far6_19303)); })) ? (1.0 - (0.5 * num(get(mo_17721->v, NM(172), SITE(23328))))) : 1.0)); Value x_19317 = f2154(Value(X_19306), z_19313, carX_17745, s2_17737, f3_17735, dz_17727); double y_19318 = f2155(({ const Value t36500 = world_17716; ({ const Value t36501[] = {Value(X_19306)}; invoke(t36500, NM(344), SITE(23329), t36501, uint32_t(1)); }); }), z_19313, yh_17747, H0_17744, f3_17735, dz_17727); double g_19319 = f2247(Value(X_19306), lamps3_17784, lampK_17781, glare_17786, own8_17722, highK_17782);
(void)({ Value t36507 = c2_17714->v; ({ const Value t36506 = ({ const Value t36502[] = {({ const Value t36503[] = {(equal(kind3_19308, TX(1738)) ? ({ const Value t36504 = L2_17771->v; ({ const Value t36505[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t36504, NM(237), SITE(23330), t36505, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L2_17771->v, NM(63), SITE(23331)), Value(((0.55 * num(get(L2_17771->v, NM(189), SITE(23332)))) * (1.0 - g_19319)))}; call(G.mixc_1468, undefined, t36503, uint32_t(3)); }), Value((0.95 * thin2_19316))}; call(G.css_1467, undefined, t36502, uint32_t(2)); }); set(t36507, NM(49), t36506, SITE(23333)); t36506; }); });
(void)({ const Value t36508 = c2_17714->v; ({ const Value t36509[] = {Value((num(x_19317) - (W8_19315 / 2.0))), Value((y_19318 - (tall_19311 * m3_19314))), Value(W8_19315), Value((tall_19311 * m3_19314))}; invoke(t36508, NM(243), SITE(23334), t36509, uint32_t(4)); }); });
if (equal(kind3_19308, TX(1812))) {
{
(void)({ Value t36512 = c2_17714->v; ({ const Value t36511 = ({ const Value t36510[] = {G.BLACK7_1546, Value((0.85 * thin2_19316))}; call(G.css_1467, undefined, t36510, uint32_t(2)); }); set(t36512, NM(49), t36511, SITE(23335)); t36511; }); });
(void)({ const Value t36513 = c2_17714->v; ({ const Value t36514[] = {Value((num(x_19317) - (W8_19315 / 2.0))), Value((y_19318 - (0.86 * m3_19314))), Value(W8_19315), Value((0.26 * m3_19314))}; invoke(t36513, NM(243), SITE(23336), t36514, uint32_t(4)); }); });
(void)({ Value t36518 = c2_17714->v; ({ const Value t36517 = ((g_19319 > 0.02) ? ({ const Value t36515[] = {G.LAMP2_1545, Value((g_19319 * thin2_19316))}; call(G.css_1467, undefined, t36515, uint32_t(2)); }) : ({ const Value t36516[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_19316) * (1.0 - (0.6 * num(get(L2_17771->v, NM(189), SITE(23337)))))))}; call(G.css_1467, undefined, t36516, uint32_t(2)); })); set(t36518, NM(49), t36517, SITE(23338)); t36517; }); });
(void)({ const Value t36519 = c2_17714->v; ({ const Value t36520[] = {Value((num(x_19317) - (W8_19315 * 0.3))), Value((y_19318 - (0.82 * m3_19314))), Value((W8_19315 * 0.6)), Value((0.17 * m3_19314))}; invoke(t36519, NM(243), SITE(23339), t36520, uint32_t(4)); }); });
}
} else {
if (equal(kind3_19308, TX(1738))) {
{
(void)({ Value t36525 = c2_17714->v; ({ const Value t36524 = ({ const Value t36521[] = {((g_19319 > 0.02) ? ({ const Value t36522[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP2_1545, Value(g_19319)}; call(G.mixc_1468, undefined, t36522, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_19316 * num(({ const Value t36523[] = {Value((0.9 - (0.6 * num(get(L2_17771->v, NM(189), SITE(23340)))))), Value(1.0), Value(g_19319)}; call(G.mix_26, undefined, t36523, uint32_t(3)); }))))}; call(G.css_1467, undefined, t36521, uint32_t(2)); }); set(t36525, NM(49), t36524, SITE(23341)); t36524; }); });
(void)({ const Value t36526 = c2_17714->v; ({ const Value t36527[] = {Value((num(x_19317) - (Jmax(W8_19315, (0.1 * m3_19314)) / 2.0))), Value((y_19318 - (1.18 * m3_19314))), Value(Jmax(W8_19315, (0.1 * m3_19314))), Value((0.12 * m3_19314))}; invoke(t36526, NM(243), SITE(23342), t36527, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t36533 = c2_17714->v; ({ const Value t36532 = ({ const Value t36528[] = {({ const Value t36529[] = {({ const Value t36530 = L2_17771->v; ({ const Value t36531[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t36530, NM(237), SITE(23343), t36531, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_19319)}; call(G.mixc_1468, undefined, t36529, uint32_t(3)); }), Value((0.95 * thin2_19316))}; call(G.css_1467, undefined, t36528, uint32_t(2)); }); set(t36533, NM(49), t36532, SITE(23344)); t36532; }); });
(void)({ const Value t36534 = c2_17714->v; ({ const Value t36535[] = {Value((num(x_19317) - (W8_19315 / 2.0))), Value((y_19318 - (tall_19311 * m3_19314))), Value(W8_19315), Value((0.2 * m3_19314))}; invoke(t36534, NM(243), SITE(23345), t36535, uint32_t(4)); }); });
}
}
}
Value ring5_19320 = ({ const Value t36536[] = {Value(((g_19319 - 0.25) / 0.6))}; call(G.clamp_25, undefined, t36536, uint32_t(1)); });
if (less(ring5_19320, Value(0.0), 1)) {
{
(void)({ Value t36539 = c2_17714->v; ({ const Value t36538 = ({ const Value t36537[] = {G.LAMP2_1545, Value(((0.05 * num(ring5_19320)) * thin2_19316))}; call(G.css_1467, undefined, t36537, uint32_t(2)); }); set(t36539, NM(49), t36538, SITE(23346)); t36538; }); });
(void)({ const Value t36540 = c2_17714->v; invoke(t36540, NM(141), SITE(23347), nullptr, uint32_t(0)); });
(void)({ const Value t36541 = c2_17714->v; ({ const Value t36542[] = {x_19317, Value((y_19318 - ((0.74 * tall_19311) * m3_19314))), Value(5.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t36541, NM(158), SITE(23348), t36542, uint32_t(5)); }); });
(void)({ const Value t36543 = c2_17714->v; invoke(t36543, NM(143), SITE(23349), nullptr, uint32_t(0)); });
(void)({ Value t36545; t36545 = ({ const Value t36546 = mo_17721->v; if (t36546.none()) goto L36544; ({ const Value t36547[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), x_19317, Value((y_19318 - ((0.74 * tall_19311) * m3_19314))), Value(m3_19314), G.LAMP2_1545, ring5_19320}; invoke(t36546, NM(225), SITE(23350), t36547, uint32_t(6)); }); }); L36544: t36545; });
}
}
}
} }
return undefined;
}
Value w2101(const Call& c) { (void)c; Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17716 = c.fn->held_()[3]; Box* blocked_17860 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_17858 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_17940 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_17856 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_17857 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_17782 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value box10_17715 = c.fn->held_()[35]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value st4_17717 = c.fn->held_()[37]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2101(c[0], X02_17846, X12_17847, RG_17728, world_17716, blocked_17860, land_17732, stop2_17858, near13_17854, f3_17735, dz_17727, smear_17812, mo_17721, PX_17750, PY_17751, hot3_17940, L2_17771, c2_17714, tunnels_17856, stations_17857, carX_17745, s2_17737, yh_17747, H0_17744, lamps3_17784, lampK_17781, glare_17786, own8_17722, highK_17782, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, st4_17717, v_17724, vel_17723, k_17734, bot_17748, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818)); }
// street9 54970
Value f2103(Value t_19322, Box* near13_17854, Box* X02_17846, Box* X12_17847, Box* f3_17735, Box* dz_17727, Box* smear_17812, Box* PX_17750, Box* PY_17751, Value world_17716, Box* L2_17771, Box* glare_17786, Box* c2_17714, Box* thick_17788, Box* line8_17807, Box* mo_17721, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* land_17732, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
{ Box* X_19323 = box(Value((std::ceil((({ Value t36550 = ({ const Value t36549[] = {t_19322, near13_17854->v, Value(20.0)}; call(G.begins_214, undefined, t36549, uint32_t(3)); }); Jmax(num(t36550), (num(X02_17846->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t36548 = false;; t36548 = true) { if (t36548) { X_19323 = box(X_19323->v); (void)(X_19323->v = add(X_19323->v, Value(35.0)));
 } if (!({ Value t36552 = X_19323->v; less(t36552, Value(({ double t36551 = (num(get(t_19322, NM(65), SITE(23355))) - 20.0); Jmin(t36551, num(add(X12_17847->v, Value(14.0)))); })), 0); })) break;
{
Value z_19324 = add(f2197(X_19323->v, world_17716), Value(1.3)); double m3_19325 = (num(f3_17735->v) / num(add(z_19324, dz_17727->v))); double up6_19326 = 8.0; double soft9_19327 = ((num(smear_17812->v) * m3_19325) * 0.35); double q2_19328 = (1.0 / (1.0 + (soft9_19327 / 14.0)));
if (truthy(({ const Value t36553 = near13_17854->v; ({ const Value t36554[] = {Value(function(w2104, "", 1, {Value(reinterpret_cast<uint64_t>(X_19323), 0)}, 2))}; invoke(t36553, NM(8), SITE(23356), t36554, uint32_t(1)); }); }))) {
continue;
}
Value x_19329 = f2154(X_19323->v, z_19324, carX_17745, s2_17737, f3_17735, dz_17727); double y_19330 = f2155(({ const Value t36555 = world_17716; ({ const Value t36556[] = {X_19323->v}; invoke(t36555, NM(344), SITE(23357), t36556, uint32_t(1)); }); }), z_19324, yh_17747, H0_17744, f3_17735, dz_17727); double top2_19331 = (y_19330 - (up6_19326 * m3_19325));
Value on13_19332 = ({ const Value t36557[] = {L2_17771->v, ({ const Value t36558[] = {get(world_17716, NM(86), SITE(23358)), Value(1400.0), Value(Jround((num(X_19323->v) / 35.0)))}; call(G.hash_29, undefined, t36558, uint32_t(3)); })}; call(G.street_1506, undefined, t36557, uint32_t(2)); }); double fall2_19333 = (num(on13_19332) * (0.12 + (0.88 * num(glare_17786->v))));
if (less(on13_19332, Value(0.01), 1)) {
{
double R3_19335 = (13.0 * m3_19325); Value g_19336 = ({ const Value t36559 = c2_17714->v; ({ const Value t36560[] = {x_19329, Value(y_19330), Value(0.0), x_19329, Value(y_19330), Value(R3_19335)}; invoke(t36559, NM(244), SITE(23359), t36560, uint32_t(6)); }); });
(void)({ const Value t36561 = g_19336; ({ const Value t36562[] = {Value(0.0), ({ const Value t36563[] = {G.WARM7_1542, Value((0.24 * fall2_19333))}; call(G.css_1467, undefined, t36563, uint32_t(2)); })}; invoke(t36561, NM(234), SITE(23360), t36562, uint32_t(2)); }); });
(void)({ const Value t36564 = g_19336; ({ const Value t36565[] = {Value(0.5), ({ const Value t36566[] = {G.WARM7_1542, Value((0.08 * fall2_19333))}; call(G.css_1467, undefined, t36566, uint32_t(2)); })}; invoke(t36564, NM(234), SITE(23361), t36565, uint32_t(2)); }); });
(void)({ const Value t36567 = g_19336; ({ const Value t36568[] = {Value(1.0), ({ const Value t36569[] = {G.WARM7_1542, Value(0.0)}; call(G.css_1467, undefined, t36569, uint32_t(2)); })}; invoke(t36567, NM(234), SITE(23362), t36568, uint32_t(2)); }); });
(void)({ const Value t36570 = c2_17714->v; invoke(t36570, NM(54), SITE(23363), nullptr, uint32_t(0)); });
(void)({ const Value t36571 = c2_17714->v; ({ const Value t36572[] = {Value(0.0), Value(y_19330)}; invoke(t36571, NM(165), SITE(23364), t36572, uint32_t(2)); }); });
(void)({ const Value t36573 = c2_17714->v; ({ const Value t36574[] = {Value(1.0), Value(0.22)}; invoke(t36573, NM(137), SITE(23365), t36574, uint32_t(2)); }); });
(void)({ const Value t36575 = c2_17714->v; ({ const Value t36576[] = {Value(0.0), Value((-y_19330))}; invoke(t36575, NM(165), SITE(23366), t36576, uint32_t(2)); }); });
(void)({ const Value t36577 = g_19336; set(c2_17714->v, NM(49), t36577, SITE(23367)); t36577; });
(void)({ const Value t36578 = c2_17714->v; ({ const Value t36579[] = {Value((num(x_19329) - R3_19335)), Value((y_19330 - R3_19335)), Value((R3_19335 * 2.0)), Value((R3_19335 * 2.0))}; invoke(t36578, NM(243), SITE(23368), t36579, uint32_t(4)); }); });
(void)({ const Value t36580 = c2_17714->v; invoke(t36580, NM(61), SITE(23369), nullptr, uint32_t(0)); });
(void)({ Value t36581 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t36582 = G.WARM7_1542; f1914(t36581, x_19329, (top2_19331 + 2.0), y_19330, (0.5 * m3_19325), ((6.0 * m3_19325) + soft9_19327), t36582, (((0.02 + (0.42 * num(thick_17788->v))) * fall2_19333) * q2_19328)); });
}
}
(void)({ Value t36586 = c2_17714->v; ({ const Value t36585 = ({ const Value t36583[] = {({ const Value t36584[] = {line8_17807->v, G.WHITE8_1543, Value(0.15)}; call(G.mixc_1468, undefined, t36584, uint32_t(3)); }), Value((0.8 * q2_19328))}; call(G.css_1467, undefined, t36583, uint32_t(2)); }); set(t36586, NM(140), t36585, SITE(23370)); t36585; }); });
(void)({ const double t36587 = (1.5 + (soft9_19327 * 0.3)); set(c2_17714->v, NM(144), Value(t36587), SITE(23371)); t36587; });
(void)({ const Value t36588 = c2_17714->v; invoke(t36588, NM(141), SITE(23372), nullptr, uint32_t(0)); });
(void)({ const Value t36589 = c2_17714->v; ({ const Value t36590[] = {x_19329, Value(y_19330)}; invoke(t36589, NM(148), SITE(23373), t36590, uint32_t(2)); }); });
(void)({ const Value t36591 = c2_17714->v; ({ const Value t36592[] = {x_19329, Value((top2_19331 + 1.0))}; invoke(t36591, NM(147), SITE(23374), t36592, uint32_t(2)); }); });
(void)({ const Value t36593 = c2_17714->v; invoke(t36593, NM(145), SITE(23375), nullptr, uint32_t(0)); });
(void)({ Value t36599 = c2_17714->v; ({ const Value t36598 = ({ const Value t36594[] = {({ const Value t36595[] = {line8_17807->v, ({ const Value t36596[] = {G.WARM7_1542, G.WHITE8_1543, Value(0.35)}; call(G.mixc_1468, undefined, t36596, uint32_t(3)); }), on13_19332}; call(G.mixc_1468, undefined, t36595, uint32_t(3)); }), ({ const Value t36597[] = {Value(q2_19328), Value((0.45 + (0.55 * q2_19328))), on13_19332}; call(G.mix_26, undefined, t36597, uint32_t(3)); })}; call(G.css_1467, undefined, t36594, uint32_t(2)); }); set(t36599, NM(49), t36598, SITE(23376)); t36598; }); });
(void)({ const Value t36600 = c2_17714->v; ({ const Value t36601[] = {Value(((num(x_19329) - (0.7 * m3_19325)) - (soft9_19327 / 2.0))), Value(top2_19331), Value(((1.4 * m3_19325) + soft9_19327)), Value(2.4)}; invoke(t36600, NM(243), SITE(23377), t36601, uint32_t(4)); }); });
if (less(on13_19332, Value(0.01), 1)) {
(void)({ Value t36602 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1913(t36602, x_19329, top2_19331, (7.0 * m3_19325), G.WARM7_1542, ((0.75 * fall2_19333) * q2_19328)); });
}
if (less(on13_19332, Value(0.05), 1)) {
(void)({ Value t36604; t36604 = ({ const Value t36605 = mo_17721->v; if (t36605.none()) goto L36603; ({ const Value t36606[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), x_19329, Value((top2_19331 + 1.2)), Value(m3_19325), G.WARM7_1542, on13_19332}; invoke(t36605, NM(225), SITE(23378), t36606, uint32_t(6)); }); }); L36603: t36604; });
}
}
} }
return undefined;
}
// function 55183
Value w2116(const Call& c) { (void)c;   Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_19435 = c[0]; 
return listed({({ Value t36921 = element(q2_19435, 0.0); f2154(t36921, element(q2_19435, 2.0), carX_17745, s2_17737, f3_17735, dz_17727); }), Value((({ Value t36922 = element(q2_19435, 1.0); f2155(t36922, element(q2_19435, 2.0), yh_17747, H0_17744, f3_17735, dz_17727); }) + 0.6))});
}
// touch2 55242
Value f2121(Value X_19461, Value x_19462, Value aside5_19463, Value world_17716, Box* L2_17771, Box* facing_17758, Box* sunX_17756, Box* w_17719, Box* near13_17854) { Globals& G = *now_; if (missing(aside5_19463)) aside5_19463 = Value(0.0); 
double kin4_19464 = f1919(world_17716, X_19461);
if ((kin4_19464 > 0.45)) {
return ({ const Value t36994[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t36995[] = {Value(kin4_19464), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t36995, uint32_t(3)); })))), TX(1830)}; call(G.from_559, undefined, t36994, uint32_t(4)); });
}
Value best2_19465 = ((less(get(L2_17771->v, NM(1307), SITE(23658)), Value(0.05), 1) && less(facing_17758->v, Value(0.05), 1)) ? ({ const Value t36996[] = {({ const Value t36997[] = {Value(({ double t36998 = (num(sunX_17756->v) - num(x_19462)); (t36998 / (num(w_17719->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp_25, undefined, t36997, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L2_17771->v, NM(1307), SITE(23656)))) * num(facing_17758->v))), ({ const Value t36999[] = {get(L2_17771->v, NM(215), SITE(23657))}; call(G.hexOf2_1531, undefined, t36999, uint32_t(1)); })}; call(G.from_559, undefined, t36996, uint32_t(4)); }) : null);
for (Walk t37000(near13_17854->v); t37000.next();) { Value t_19466 = t37000.now();
if ((((equal(get(t_19466, NM(9), SITE(23659)), TX(40)) && !truthy(get(t_19466, NM(74), SITE(23660)))) && less(X_19461, get(t_19466, NM(64), SITE(23661)), 1)) && less(X_19461, get(t_19466, NM(65), SITE(23662)), 0))) {
{
double N8_19467 = Jround((num(X_19461) / 35.0)); Value on13_19468 = ((less(Value((N8_19467 * 35.0)), add(get(t_19466, NM(64), SITE(23664)), Value(20.0)), 1) && ((N8_19467 * 35.0) < (num(get(t_19466, NM(65), SITE(23665))) - 20.0))) ? ({ const Value t37001[] = {L2_17771->v, ({ const Value t37002[] = {get(world_17716, NM(86), SITE(23663)), Value(1400.0), Value(N8_19467)}; call(G.hash_29, undefined, t37002, uint32_t(3)); })}; call(G.street_1506, undefined, t37001, uint32_t(2)); }) : Value(0.0)); double d_19469 = ((N8_19467 * 35.0) - num(X_19461)); double k2_19470 = ({ double t37005 = ({ double t37003 = (0.8 * num(on13_19468)); (t37003 * num(get(L2_17771->v, NM(189), SITE(23666)))); }); (t37005 * (1.0 - num(({ const Value t37004[] = {Value(std::fabs(d_19469)), Value(5.0), Value(17.0)}; call(G.ease_28, undefined, t37004, uint32_t(3)); })))); });
if (less(Value(k2_19470), ({ const Value t37009 = ({ Value t37007; t37007 = ({ const Value t37008 = best2_19465; if (t37008.none()) goto L37006; get(t37008, NM(117), SITE(23667)); }); L37006: t37007; }); truthy(t37009) ? t37009 : Value(0.04); }), 1)) {
(void)(best2_19465 = ({ const Value t37010[] = {Value(d_19469), Value(7.0), Value(k2_19470), ({ const Value t37011[] = {G.WARM7_1542}; call(G.hexOf2_1531, undefined, t37011, uint32_t(1)); })}; call(G.from_559, undefined, t37010, uint32_t(4)); }));
}
}
}
}
if ((less(aside5_19463, Value(2.0), 1) && less(get(L2_17771->v, NM(189), SITE(23668)), Value(0.05), 1))) {
{
for (Walk t37012(near13_17854->v); t37012.next();) { Value t_19471 = t37012.now();
if (equal(get(t_19471, NM(9), SITE(23669)), TX(17))) {
{
double k2_19472 = ({ double t37016 = ({ double t37014 = (0.75 * num(get(L2_17771->v, NM(189), SITE(23670)))); (t37014 * num(({ const Value t37013[] = {aside5_19463, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t37013, uint32_t(3)); }))); }); (t37016 * (1.0 - num(({ const Value t37015[] = {Value(std::fabs((num(X_19461) - num(get(t_19471, NM(64), SITE(23671)))))), Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t37015, uint32_t(3)); })))); });
if (less(Value(k2_19472), ({ const Value t37020 = ({ Value t37018; t37018 = ({ const Value t37019 = best2_19465; if (t37019.none()) goto L37017; get(t37019, NM(117), SITE(23672)); }); L37017: t37018; }); truthy(t37020) ? t37020 : Value(0.04); }), 1)) {
(void)(best2_19465 = ({ const Value t37021[] = {Value((num(get(t_19471, NM(64), SITE(23673))) - num(X_19461))), Value(9.0), Value(k2_19472), TX(1831)}; call(G.from_559, undefined, t37021, uint32_t(4)); }));
}
}
}
}
}
}
return best2_19465;
}
// headlamp 55300
Value f2135(Value x_19517, Value y_19518, Value m3_19519, Value dir_19520, Value a2_19521, Value reach6_19522, Value z_19523, Value X_19524, Value H6_19525, Value world_17716, Box* PY_17751, Box* yh_17747, Box* H0_17744, Box* f3_17735, Box* dz_17727, Box* c2_17714) { if (missing(H6_19525)) H6_19525 = get(world_17716, NM(344), SITE(23769)); 
double y12_19526 = f2155(({ const Value t37140[] = {add(X_19524, Value((num(dir_19520) * num(reach6_19522))))}; call(H6_19525, undefined, t37140, uint32_t(1)); }), z_19523, yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ double t37143 = (num(y_19518) - (0.6 * num(m3_19519))); double t37144 = (num(reach6_19522) * num(m3_19519)); double t37145 = (1.15 * num(m3_19519)); double t37146 = ({ double t37142 = ({ double t37141 = (y12_19526 - (0.5 * num(m3_19519))); (t37141 - (num(y_19518) - (0.6 * num(m3_19519)))); }); std::atan2(t37142, (num(reach6_19522) * num(m3_19519))); }); f2136(x_19517, t37143, dir_19520, t37144, t37145, t37146, (num(a2_19521) * 1.25), undefined, c2_17714); });
return undefined;
}
Value w2135(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2135(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_17716, PY_17751, yh_17747, H0_17744, f3_17735, dz_17727, c2_17714)); }
// G15 55953
double f2284(double i_20326, double D9_20236, Value H6_20241, double i0_20238, double R3_20237) { 
return (({ Value t38489 = f2267((i_20326 + 1.0), H6_20241, i0_20238, R3_20237); (num(t38489) - num(f2267((i_20326 - 1.0), H6_20241, i0_20238, R3_20237))); }) / (2.0 * D9_20236));
}
// h4 57017
Value f2293(double n3_20382, Value i_20333, Box* j_20370) { Globals& G = *now_; 
return ({ const Value t38707[] = {get(i_20333, NM(86), SITE(24804)), j_20370->v, Value(n3_20382)}; call(G.hash_29, undefined, t38707, uint32_t(3)); });
}
// function 57500
Value w2307(const Call& c) { Globals& G = *now_; (void)c;   const Value looks_20451 = c.fn->held_()[0]; const double G15_20449 = num(c.fn->held_()[1]); const Value K_20441 = c.fn->held_()[2]; const Value f3_20444 = c.fn->held_()[3]; const Value dz_20445 = c.fn->held_()[4]; const Value sd_20448 = c.fn->held_()[5];  Value t_20457 = c[0]; Value j_20458 = c[1]; 
Value look7_20459 = element(looks_20451, j_20458); double g_20460 = Jround(((num(({ Value t38870 = get(t_20457, NM(64), SITE(24914)); add(t38870, get(t_20457, NM(65), SITE(24915))); })) / 2.0) / G15_20449)); double A3_20461 = (g_20460 * G15_20449);
if (truthy(({ const Value t38878 = ({ const Value t38875 = ({ const Value t38874 = ({ const Value t38873 = get(({ Value t38871 = get(K_20441, NM(351), SITE(24916)); element(t38871, get(K_20441, NM(352), SITE(24917))); }), NM(1488), SITE(24918)); truthy(t38873) ? t38873 : get(({ Value t38872 = get(K_20441, NM(351), SITE(24919)); element(t38872, get(K_20441, NM(354), SITE(24920))); }), NM(1488), SITE(24921)); }); truthy(t38874) ? t38874 : Value(less(Value(A3_20461), add(get(t_20457, NM(64), SITE(24922)), Value(90.0)), 2)); }); truthy(t38875) ? t38875 : Value(((A3_20461 + G15_20449) >= (num(get(t_20457, NM(65), SITE(24923))) - 110.0))); }); truthy(t38878) ? t38878 : Value(!truthy(({ const Value t38876 = K_20441; ({ const Value t38877[] = {Value((A3_20461 + (G15_20449 / 2.0))), Value(46.0)}; invoke(t38876, NM(277), SITE(24924), t38877, uint32_t(2)); }); }))); }))) {
return undefined;
}
Value kind3_20462 = ({ const Value t38879 = element(made(SHAPE(415), {TX(1863), TX(1864)}), look7_20459); truthy(t38879) ? t38879 : TX(1865); }); double zc_20463 = (equal(kind3_20462, TX(1864)) ? 74.0 : 92.0); double mc_20464 = (num(f3_20444) / num(add(Value(zc_20463), dz_20445))); Value S_2_20465 = made(SHAPE(416), {({ const Value t38880 = K_20441; ({ const Value t38881[] = {Value((A3_20461 + (equal(kind3_20462, TX(1864)) ? 22.0 : 8.0))), Value(zc_20463)}; invoke(t38880, NM(268), SITE(24925), t38881, uint32_t(2)); }); }), add(({ const Value t38882 = K_20441; ({ const Value t38883[] = {({ const Value t38884 = get(K_20441, NM(63), SITE(24926)); ({ const Value t38885[] = {Value((A3_20461 + 12.0)), Value(zc_20463)}; invoke(t38884, NM(6), SITE(24927), t38885, uint32_t(2)); }); }), Value(zc_20463)}; invoke(t38882, NM(269), SITE(24928), t38883, uint32_t(2)); }); }), Value(2.0)), Value(mc_20464), ({ const Value t38886[] = {K_20441}; call(G.near_345, undefined, t38886, uint32_t(1)); }), get(K_20441, NM(205), SITE(24929)), ({ const Value t38887 = K_20441; ({ const Value t38888[] = {get(K_20441, NM(342), SITE(24930))}; invoke(t38887, NM(198), SITE(24931), t38888, uint32_t(1)); }); }), Value(function(w2308, "r", 1, {sd_20448, Value(g_20460)}, 2)), Value(function(w2309, "lit", 0, {K_20441}, 2))});
if ((equal(kind3_20462, TX(1864)) ? (std::fabs((A3_20461 - num(get(K_20441, NM(64), SITE(24932))))) < 1100.0) : (({ Value t38889 = get(S_2_20465, NM(90), SITE(24933)); less(t38889, add(get(K_20441, NM(272), SITE(24934)), Value((40.0 * mc_20464))), 0); }) && ({ Value t38890 = get(S_2_20465, NM(90), SITE(24935)); less(t38890, Value((num(get(get(K_20441, NM(212), SITE(24936)), NM(0), SITE(24937))) - (170.0 * mc_20464))), 1); })))) {
(void)({ const Value t38892 = ({ const Value t38891 = element(G.sights3_1619, kind3_20462); truthy(t38891) ? t38891 : element(get(G.view2_440, NM(1344), SITE(24938)), kind3_20462); }); ({ const Value t38893[] = {K_20441, made(SHAPE(417), {Value(double(i32(g_20460) & i32(1023.0))), Value(zc_20463), Value(A3_20461)}), S_2_20465}; call(t38892, undefined, t38893, uint32_t(3)); }); });
}
return undefined;
}
// y 60712
Value f2386(Value X_21010, Value zz_21011, Value K_20985, Value land_20993) { 
return ({ const Value t39994 = K_20985; ({ const Value t39995[] = {(less(zz_21011, Value(60.0), 0) ? ({ const Value t39996 = get(K_20985, NM(101), SITE(25601)); ({ const Value t39997[] = {X_21010}; invoke(t39996, NM(344), SITE(25602), t39997, uint32_t(1)); }); }) : ({ const Value t39998 = land_20993; ({ const Value t39999[] = {X_21010, zz_21011}; invoke(t39998, NM(6), SITE(25603), t39999, uint32_t(2)); }); })), zz_21011}; invoke(t39994, NM(269), SITE(25604), t39995, uint32_t(2)); }); });
}
// rounds 60745
Value f2390(Value K_21040, Value n3_21041, Value z_21042, Value i0_21043, Value N8_21044, Value x02_21045, Value dx_21046, Value SP_21047, Value Y_21048) { Globals& G = *now_; 
const Value t40022 = K_21040; needObject(t40022); Value c2_21049 = get(t40022, NM(110), SITE(25625)); Value css11_21050 = get(t40022, NM(198), SITE(25626)); Value L2_21051 = get(t40022, NM(154), SITE(25627)); Value sd_21052 = get(get(K_21040, NM(101), SITE(25628)), NM(86), SITE(25629)); Value z2_21053 = element(made(SHAPE(419), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_21042); Value G15_21054 = element(made(SHAPE(419), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_21042);
if (!truthy(z2_21053)) {
return undefined;
}
Value on13_21055 = ({ const Value t40023[] = {K_21040, TX(1885)}; call(G.share_1794, undefined, t40023, uint32_t(2)); }); double zc_21056 = (num(add(z_21042, z2_21053)) / 2.0); double m3_21057 = ({ Value t40024 = get(K_21040, NM(166), SITE(25630)); (num(t40024) / num(add(Value(zc_21056), get(K_21040, NM(257), SITE(25631))))); }); Value green4_21058 = ({ const Value t40025[] = {({ double t40026 = (num(get(get(K_21040, NM(103), SITE(25632)), NM(104), SITE(25633))) / 24.0); add(Value(t40026), get(get(K_21040, NM(101), SITE(25634)), NM(327), SITE(25635))); }), Value(90.0), Value(130.0)}; call(G.ease_28, undefined, t40025, uint32_t(3)); });
(void)({ green4_21058; undefined; });
{ Box* j_21059 = box(Value((std::floor(((num(i0_21043) * num(dx_21046)) / num(G15_21054))) - 1.0)));
for (bool t40027 = false;; t40027 = true) { if (t40027) { j_21059 = box(j_21059->v); (j_21059->v = Value((num(j_21059->v) + 1.0)));
 } if (!({ Value t40028 = j_21059->v; less(t40028, Value((std::ceil(((num(add(i0_21043, N8_21044)) * num(dx_21046)) / num(G15_21054))) + 1.0)), 2); })) break;
{
double X_21061 = (num(({ Value t40029 = add(j_21059->v, Value(0.5)); add(t40029, Value((0.3 * (num(f2391(1.0, sd_21052, j_21059, n3_21041)) - 0.5)))); })) * num(G15_21054));
if ((less(f2391(0.0, sd_21052, j_21059, n3_21041), Value(0.74), 1) || less(({ const Value t40030[] = {Value(X_21061)}; call(on13_21055, undefined, t40030, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_21062 = (num(G15_21054) * 0.42); Value x_21063 = ({ const Value t40031 = K_21040; ({ const Value t40032[] = {Value(X_21061), Value(zc_21056)}; invoke(t40031, NM(268), SITE(25636), t40032, uint32_t(2)); }); }); Value y02_21064 = ({ const Value t40033 = K_21040; ({ const Value t40034[] = {({ const Value t40035 = get(K_21040, NM(63), SITE(25637)); ({ const Value t40036[] = {Value(X_21061), z_21042}; invoke(t40035, NM(6), SITE(25638), t40036, uint32_t(2)); }); }), z_21042}; invoke(t40033, NM(269), SITE(25639), t40034, uint32_t(2)); }); }); Value y12_21065 = ({ const Value t40037 = K_21040; ({ const Value t40038[] = {({ const Value t40039 = get(K_21040, NM(63), SITE(25640)); ({ const Value t40040[] = {Value(X_21061), z2_21053}; invoke(t40039, NM(6), SITE(25641), t40040, uint32_t(2)); }); }), z2_21053}; invoke(t40037, NM(269), SITE(25642), t40038, uint32_t(2)); }); }); double ry_21066 = Jmax(1.2, ((num(y12_21065) - num(y02_21064)) * 0.44)); double y_21067 = (num(add(y02_21064, y12_21065)) / 2.0);
if ((({ Value t40041 = add(x_21063, Value((R3_21062 * m3_21057))); less(t40041, get(get(K_21040, NM(212), SITE(25643)), NM(0), SITE(25644)), 0); }) || ({ double t40042 = (num(x_21063) - (R3_21062 * m3_21057)); less(Value(t40042), get(K_21040, NM(272), SITE(25645)), 1); }))) {
continue;
}
Value q2_21068 = ({ Value t40043 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t40043, double(i32((num(f2391(2.0, sd_21052, j_21059, n3_21041)) * 4.0)) | i32(0.0))); });
(void)({ const Value t40044 = c2_21049; invoke(t40044, NM(54), SITE(25646), nullptr, uint32_t(0)); });
(void)({ const Value t40045 = c2_21049; invoke(t40045, NM(141), SITE(25647), nullptr, uint32_t(0)); });
(void)({ const Value t40046 = c2_21049; ({ const Value t40047[] = {x_21063, Value(y_21067), Value((R3_21062 * m3_21057)), Value(ry_21066), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t40046, NM(142), SITE(25648), t40047, uint32_t(7)); }); });
(void)({ const Value t40055 = ({ const Value t40048[] = {({ const Value t40049 = K_21040; ({ const Value t40050[] = {Value(zc_21056), ({ const Value t40051 = K_21040; ({ const Value t40052[] = {({ const Value t40053 = L2_21051; ({ const Value t40054[] = {q2_21068}; invoke(t40053, NM(237), SITE(25649), t40054, uint32_t(1)); }); }), Value(0.8)}; invoke(t40051, NM(253), SITE(25650), t40052, uint32_t(2)); }); })}; invoke(t40049, NM(256), SITE(25651), t40050, uint32_t(2)); }); }), Value(0.9)}; call(css11_21050, undefined, t40048, uint32_t(2)); }); set(c2_21049, NM(49), t40055, SITE(25652)); t40055; });
(void)({ const Value t40056 = c2_21049; invoke(t40056, NM(143), SITE(25653), nullptr, uint32_t(0)); });
if ((less(f2391(3.0, sd_21052, j_21059, n3_21041), Value(0.5), 0) && (ry_21066 > 3.0))) {
{
(void)({ const Value t40057 = c2_21049; invoke(t40057, NM(262), SITE(25654), nullptr, uint32_t(0)); });
(void)({ const Value t40058 = c2_21049; invoke(t40058, NM(141), SITE(25655), nullptr, uint32_t(0)); });
{ double e_21070 = 1.0;
for (; (e_21070 < 6.0); (e_21070 = (e_21070 + 1.0))) {
{
double yy_21071 = ((y_21067 - ry_21066) + (((2.0 * ry_21066) * e_21070) / 6.0));
(void)({ const Value t40060 = c2_21049; ({ const Value t40061[] = {Value((num(x_21063) - (R3_21062 * m3_21057))), Value(yy_21071), Value(((2.0 * R3_21062) * m3_21057)), Value(Jmax(0.7, (ry_21066 * 0.12)))}; invoke(t40060, NM(235), SITE(25656), t40061, uint32_t(4)); }); });
}
} }
(void)({ const Value t40069 = ({ const Value t40062[] = {({ const Value t40063 = K_21040; ({ const Value t40064[] = {Value(zc_21056), ({ const Value t40065 = K_21040; ({ const Value t40066[] = {({ const Value t40067 = L2_21051; ({ const Value t40068[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t40067, NM(237), SITE(25657), t40068, uint32_t(1)); }); }), Value(0.8)}; invoke(t40065, NM(253), SITE(25658), t40066, uint32_t(2)); }); })}; invoke(t40063, NM(256), SITE(25659), t40064, uint32_t(2)); }); }), Value(0.5)}; call(css11_21050, undefined, t40062, uint32_t(2)); }); set(c2_21049, NM(49), t40069, SITE(25660)); t40069; });
(void)({ const Value t40070 = c2_21049; invoke(t40070, NM(143), SITE(25661), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40071 = c2_21049; invoke(t40071, NM(61), SITE(25662), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 61130
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_21332 = c.fn->held_()[0]; const Value H6_21333 = c.fn->held_()[1]; const double s2_21334 = num(c.fn->held_()[2]);  Value K2_21340 = c[0]; Value P15_21341 = c[1]; 
Value L2_21342 = get(K2_21340, NM(154), SITE(25943)); Value c2_21343 = get(K2_21340, NM(110), SITE(25944)); double a3_21344 = (num(W8_21332) * 0.1); double w2_21345 = (num(W8_21332) * 0.56); double b_21346 = 3.0; double h4_21347 = (num(H6_21333) - 1.0); Value C4_21348 = ({ const Value t40542[] = {K2_21340, Value(Jmod(s2_21334, 13.0)), Value(9.0)}; call(G.hue_1814, undefined, t40542, uint32_t(3)); }); Value D9_21349 = ({ const Value t40543[] = {K2_21340, Value(Jmod((s2_21334 + 5.0), 13.0)), Value(7.0)}; call(G.hue_1814, undefined, t40543, uint32_t(3)); }); double lum2_21350 = (0.3 + (0.7 * num(get(L2_21342, NM(189), SITE(25945)))));
(void)({ const Value t40544 = P15_21341; ({ const Value t40545[] = {Value(a3_21344), Value(b_21346), Value(w2_21345), Value(h4_21347), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t40544, NM(212), SITE(25946), t40545, uint32_t(5)); }); });
(void)({ const Value t40546 = c2_21343; invoke(t40546, NM(54), SITE(25947), nullptr, uint32_t(0)); });
(void)({ const Value t40547 = P15_21341; ({ const Value t40548[] = {listed({listed({Value((a3_21344 + 0.4)), Value((b_21346 + 0.4))}), listed({Value(((a3_21344 + w2_21345) - 0.4)), Value((b_21346 + 0.4))}), listed({Value(((a3_21344 + w2_21345) - 0.4)), Value(((b_21346 + h4_21347) - 0.4))}), listed({Value((a3_21344 + 0.4)), Value(((b_21346 + h4_21347) - 0.4))})})}; invoke(t40547, NM(210), SITE(25948), t40548, uint32_t(1)); }); });
(void)({ const Value t40549 = c2_21343; invoke(t40549, NM(262), SITE(25949), nullptr, uint32_t(0)); });
{ double e_21351 = 0.0;
for (; (e_21351 < 5.0); (e_21351 = (e_21351 + 1.0))) {
{
double u_21352 = (0.5 + (0.5 * std::sin(({ double t40552 = (({ Value t40551 = get(K2_21340, NM(105), SITE(25950)); (num(t40551) * (0.23 + (0.05 * e_21351))); }) + s2_21334); (t40552 + (e_21351 * 1.9)); })))); double v_21353 = (0.5 + (0.5 * std::sin((({ double t40553 = (num(get(K2_21340, NM(105), SITE(25951))) * 0.19); (t40553 + (e_21351 * 2.3)); }) + s2_21334)))); double R3_21354 = (h4_21347 * (0.5 + (0.16 * e_21351))); Value g_21355 = ({ const Value t40554 = c2_21343; ({ const Value t40555[] = {({ const Value t40556 = P15_21341; ({ const Value t40557[] = {Value((a3_21344 + (w2_21345 * u_21352)))}; invoke(t40556, NM(90), SITE(25952), t40557, uint32_t(1)); }); }), ({ const Value t40558 = P15_21341; ({ const Value t40559[] = {Value((b_21346 + (h4_21347 * v_21353)))}; invoke(t40558, NM(207), SITE(25953), t40559, uint32_t(1)); }); }), Value(0.0), ({ const Value t40560 = P15_21341; ({ const Value t40561[] = {Value((a3_21344 + (w2_21345 * u_21352)))}; invoke(t40560, NM(90), SITE(25954), t40561, uint32_t(1)); }); }), ({ const Value t40562 = P15_21341; ({ const Value t40563[] = {Value((b_21346 + (h4_21347 * v_21353)))}; invoke(t40562, NM(207), SITE(25955), t40563, uint32_t(1)); }); }), Value((R3_21354 * num(get(P15_21341, NM(200), SITE(25956)))))}; invoke(t40554, NM(244), SITE(25957), t40555, uint32_t(6)); }); });
(void)({ const Value t40564 = g_21355; ({ const Value t40565[] = {Value(0.0), ({ const Value t40566 = K2_21340; ({ const Value t40567[] = {(truthy(double(i32(e_21351) & i32(1.0))) ? C4_21348 : D9_21349), Value((0.8 * lum2_21350))}; invoke(t40566, NM(198), SITE(25958), t40567, uint32_t(2)); }); })}; invoke(t40564, NM(234), SITE(25959), t40565, uint32_t(2)); }); });
(void)({ const Value t40568 = g_21355; ({ const Value t40569[] = {Value(1.0), ({ const Value t40570 = K2_21340; ({ const Value t40571[] = {(truthy(double(i32(e_21351) & i32(1.0))) ? C4_21348 : D9_21349), Value(0.0)}; invoke(t40570, NM(198), SITE(25960), t40571, uint32_t(2)); }); })}; invoke(t40568, NM(234), SITE(25961), t40569, uint32_t(2)); }); });
(void)({ const Value t40572 = g_21355; set(c2_21343, NM(49), t40572, SITE(25962)); t40572; });
(void)({ const Value t40573 = c2_21343; ({ const Value t40574[] = {({ const Value t40575 = P15_21341; ({ const Value t40576[] = {Value(a3_21344)}; invoke(t40575, NM(90), SITE(25963), t40576, uint32_t(1)); }); }), ({ const Value t40577 = P15_21341; ({ const Value t40578[] = {Value((b_21346 + h4_21347))}; invoke(t40577, NM(207), SITE(25964), t40578, uint32_t(1)); }); }), Value((w2_21345 * num(get(P15_21341, NM(200), SITE(25965))))), Value((h4_21347 * num(get(P15_21341, NM(200), SITE(25966)))))}; invoke(t40573, NM(243), SITE(25967), t40574, uint32_t(4)); }); });
}
} }
(void)({ const Value t40579 = P15_21341; ({ const Value t40580[] = {element(listed({TX(1900), TX(1901), TX(1902), TX(1903), TX(1904), TX(1905)}), Jmod(s2_21334, 6.0)), Value((a3_21344 + (w2_21345 / 2.0))), Value((b_21346 + (h4_21347 * 0.34))), Value(Jmin((h4_21347 * 0.44), (w2_21345 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(34), Value(0.92)}; invoke(t40579, NM(60), SITE(25968), t40580, uint32_t(7)); }); });
(void)({ const Value t40581 = c2_21343; invoke(t40581, NM(61), SITE(25969), nullptr, uint32_t(0)); });
if (less(get(L2_21342, NM(189), SITE(25970)), Value(0.02), 1)) {
(void)({ const Value t40582[] = {K2_21340, ({ const Value t40583 = P15_21341; ({ const Value t40584[] = {Value((a3_21344 + (w2_21345 / 2.0)))}; invoke(t40583, NM(90), SITE(25971), t40584, uint32_t(1)); }); }), ({ const Value t40585 = P15_21341; ({ const Value t40586[] = {Value((b_21346 + (h4_21347 / 2.0)))}; invoke(t40585, NM(207), SITE(25972), t40586, uint32_t(1)); }); }), Value(((w2_21345 * 0.8) * num(get(P15_21341, NM(200), SITE(25973))))), C4_21348, Value((0.2 * num(get(L2_21342, NM(189), SITE(25974)))))}; call(G.glow_1731, undefined, t40582, uint32_t(6)); });
}
return undefined;
}
// function 61271
Value w2442(const Call& c) { (void)c;   const double a2_21400 = num(c.fn->held_()[0]);  const Value t40803 = listOf(c[0]); Value x_21406 = element(t40803, 0.0); Value y_21407 = element(t40803, 1.0); 
return listed({Value((((2.0 * a2_21400) - num(x_21406)) + 0.0)), y_21407});
}
// r 71679
Value f2683(double n3_23199, double id_23190) { Globals& G = *now_; 
return ({ const Value t44651[] = {Value(id_23190), Value(n3_23199), Value(91.0)}; call(G.hash_29, undefined, t44651, uint32_t(3)); });
}
// function 73937
Value w2757(const Call& c) { (void)c;   const Value world_23890 = c.fn->held_()[0]; const Value K_23877 = c.fn->held_()[1];  Value q2_23905 = c[0]; 
return Value((less(f2756(q2_23905, world_23890, K_23877), Value(6000.0), 0) ? 1.0 : 0.0));
}
// t 86659
Value f3082(Value q2_26488, Value K_26472) { 
return ({ const Value t52053 = K_26472; ({ const Value t52054[] = {({ const Value t52055 = K_26472; ({ const Value t52056[] = {({ const Value t52057 = get(K_26472, NM(154), SITE(32713)); ({ const Value t52058[] = {q2_26488}; invoke(t52057, NM(237), SITE(32714), t52058, uint32_t(1)); }); }), get(get(K_26472, NM(154), SITE(32715)), NM(63), SITE(32716)), Value(0.1)}; invoke(t52055, NM(199), SITE(32717), t52056, uint32_t(3)); }); })}; invoke(t52053, NM(198), SITE(32718), t52054, uint32_t(1)); }); });
}
// picture2 87213
Value f3155(Value E2_26893, Value key7_26894, double w_26895, double h4_26896, Value draw4_26897) { Globals& G = *now_; 
Value q2_26898 = ({ const Value t52939 = G.pics2_2631; ({ const Value t52940[] = {key7_26894}; invoke(t52939, NM(159), SITE(33333), t52940, uint32_t(1)); }); });
if (!truthy(q2_26898)) {
{
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
if (less(get(G.pics2_2631, NM(160), SITE(33334)), Value(14.0), 1)) {
(void)({ const Value t52941 = G.pics2_2631; ({ const Value t52942[] = {get(({ const Value t52944 = ({ const Value t52943 = G.pics2_2631; invoke(t52943, NM(421), SITE(33335), nullptr, uint32_t(0)); }); invoke(t52944, NM(474), SITE(33336), nullptr, uint32_t(0)); }), NM(475), SITE(33337))}; invoke(t52941, NM(476), SITE(33338), t52942, uint32_t(1)); }); });
}
double D9_26899 = Jmin(3.0, Jmax(1.0, num(({ const Value t52945 = get(global(NM(1092), SITE(33339)), NM(1093), SITE(33340)); truthy(t52945) ? t52945 : Value(1.0); })))); Value el2_26900 = ({ const Value t52946 = global(NM(31), SITE(33341)); ({ const Value t52947[] = {TX(310)}; invoke(t52946, NM(604), SITE(33342), t52947, uint32_t(1)); }); });
(void)({ const double t52948 = std::ceil((w_26895 * D9_26899)); set(el2_26900, NM(51), Value(t52948), SITE(33343)); t52948; });
(void)({ const double t52949 = std::ceil((h4_26896 * D9_26899)); set(el2_26900, NM(344), Value(t52949), SITE(33344)); t52949; });
Value g_26901 = ({ const Value t52950 = el2_26900; ({ const Value t52951[] = {TX(311)}; invoke(t52950, NM(605), SITE(33345), t52951, uint32_t(1)); }); });
if (!truthy(g_26901)) {
return null;
}
(void)({ const Value t52952 = g_26901; ({ const Value t52953[] = {Value(D9_26899), Value(D9_26899)}; invoke(t52952, NM(137), SITE(33346), t52953, uint32_t(2)); }); });
(void)({ const Value t52954 = g_26901; ({ const Value t52955[] = {Value((w_26895 / 2.0)), Value((h4_26896 / 2.0))}; invoke(t52954, NM(165), SITE(33347), t52955, uint32_t(2)); }); });
(void)({ const Value t52956 = TX(72); set(g_26901, NM(138), t52956, SITE(33348)); t52956; });
(void)({ const Value t52957[] = {g_26901}; call(draw4_26897, undefined, t52957, uint32_t(1)); });
(void)({ const Value t52958 = G.pics2_2631; ({ const Value t52959[] = {key7_26894, (q2_26898 = el2_26900)}; invoke(t52958, NM(162), SITE(33349), t52959, uint32_t(2)); }); });
}
}
return q2_26898;
}
// sill2 88094
Value f3193(Value K_27320, Value q2_27321, Value X_27322) { Globals& G = *now_; 
const Value t53816 = ({ const Value t53815[] = {K_27320, X_27322}; call(G.quadOf_2670, undefined, t53815, uint32_t(2)); }); needObject(t53816); Value quad2_27323 = get(t53816, NM(1605), SITE(33850));
(void)({ const Value t53817[] = {G.Z0_2642, Value((num(G.Z1_2643) - 0.3)), Value(0.0), Value(0.0), TX(1433), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_27323, undefined, t53817, uint32_t(8)); });
const Value t53818 = K_27320; needObject(t53818); Value c2_27324 = get(t53818, NM(110), SITE(33851)); const Value t53820 = ({ const Value t53819[] = {K_27320, X_27322}; call(G.quadOf_2670, undefined, t53819, uint32_t(2)); }); needObject(t53820); Value p_27325 = get(t53820, NM(584), SITE(33852));
(void)({ double t53823 = (num(G.Z0_2642) - 0.1); Value t53824 = G.Z1_2643; f3194(Value(t53823), t53824, (-0.9), 0.9, ({ const Value t53821[] = {K_27320, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t53822[] = {K_27320}; call(G.soft5_2651, undefined, t53822, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53821, uint32_t(3)); }), c2_27324, p_27325); });
(void)({ double t53826 = (num(G.Z0_2642) - 0.1); Value t53827 = G.Z1_2643; double t53828 = ((-G.T2_2671) - 0.06); double t53829 = (G.T2_2671 + 0.06); f3194(Value(t53826), t53827, t53828, t53829, ({ const Value t53825[] = {K_27320, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit3_2652, undefined, t53825, uint32_t(3)); }), c2_27324, p_27325); });
{ Value z_27332 = G.Z0_2642;
for (; ({ Value t53831 = z_27332; less(t53831, Value((num(G.Z1_2643) - 0.6)), 0); }); (void)(z_27332 = add(z_27332, Value(1.2)))) {
{
(void)({ Value t53834 = z_27332; Value t53835 = add(z_27332, Value(0.6)); f3194(t53834, t53835, (-0.9), (-0.5), ({ const Value t53832[] = {K_27320, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t53833[] = {K_27320}; call(G.soft5_2651, undefined, t53833, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53832, uint32_t(3)); }), c2_27324, p_27325); });
(void)({ Value t53839 = add(z_27332, Value(0.6)); double t53840 = ({ Value t53836 = G.Z1_2643; Jmin(num(t53836), num(add(z_27332, Value(1.2)))); }); f3194(t53839, Value(t53840), 0.5, 0.9, ({ const Value t53837[] = {K_27320, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t53838[] = {K_27320}; call(G.soft5_2651, undefined, t53838, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53837, uint32_t(3)); }), c2_27324, p_27325); });
}
} }
(void)({ q2_27321; undefined; });
return undefined;
}
// fronts13 90111
Value f3269(Value K_27891) { Globals& G = *now_; 
Box* mat5_27908 = box();
if (!truthy(({ const Value t55091[] = {K_27891, TX(40)}; call(G.either2_2738, undefined, t55091, uint32_t(2)); }))) {
return undefined;
}
const Value t55092 = K_27891; needObject(t55092); Value world_27892 = get(t55092, NM(101), SITE(34646)); Value right_27893 = get(t55092, NM(272), SITE(34647)); Value box10_27894 = get(t55092, NM(212), SITE(34648)); Value PX_27895 = get(t55092, NM(268), SITE(34649)); Value PY_27896 = get(t55092, NM(269), SITE(34650)); Value f3_27897 = get(t55092, NM(166), SITE(34651)); Value dz_27898 = get(t55092, NM(257), SITE(34652)); Value s2_27899 = get(t55092, NM(64), SITE(34653)); Value around_27900 = get(t55092, NM(183), SITE(34654)); Value clearOf_27901 = get(t55092, NM(277), SITE(34655)); Value c2_27902 = get(t55092, NM(110), SITE(34656)); Value L2_27903 = get(t55092, NM(154), SITE(34657)); double z_27904 = 60.0; double m3_27905 = (num(f3_27897) / num(add(Value(z_27904), dz_27898))); double G15_27906 = 21.0; Value ink_27907 = ({ const Value t55093 = K_27891; ({ const Value t55094[] = {get(K_27891, NM(204), SITE(34658)), Value(0.7)}; invoke(t55093, NM(198), SITE(34659), t55094, uint32_t(2)); }); }); mat5_27908->v = Value(function(w3270, "mat5", 1, {K_27891, Value(reinterpret_cast<uint64_t>(mat5_27908), 0)}, 2));
(void)({ const Value t55095 = Value(function(w3271, "", 1, {K_27891, L2_27903}, 2)); set(mat5_27908->v, NM(1610), t55095, SITE(34660)); t55095; });
{ Box* i_27911 = box(Value((std::floor(((num(s2_27899) - ((({ Value t55098 = ({ const Value t55097[] = {s2_27899, Value(z_27904)}; call(PX_27895, undefined, t55097, uint32_t(2)); }); (num(t55098) - num(get(box10_27894, NM(0), SITE(34661)))); }) + 60.0) / m3_27905)) / G15_27906)) - 1.0)));
for (bool t55096 = false;; t55096 = true) { if (t55096) { i_27911 = box(i_27911->v); (i_27911->v = Value((num(i_27911->v) + 1.0)));
 } if (!({ Value t55100 = i_27911->v; less(t55100, Value(std::ceil((num(add(s2_27899, Value((((num(right_27893) - num(({ const Value t55099[] = {s2_27899, Value(z_27904)}; call(PX_27895, undefined, t55099, uint32_t(2)); }))) + 40.0) / m3_27905)))) / G15_27906))), 2); })) break;
{
double X_27912 = (num(i_27911->v) * G15_27906); Value r_27913 = Value(function(w3272, "r", 1, {world_27892, Value(reinterpret_cast<uint64_t>(i_27911), 0)}, 2)); Value t_27914 = ({ const Value t55101[] = {K_27891, Value(X_27912)}; call(G.homeAt_212, undefined, t55101, uint32_t(2)); });
if (truthy(({ const bool t55105 = ((!truthy(t_27914) || less(f3272(Value(0.0), world_27892, i_27911), Value(0.92), 1)) || !truthy(({ const Value t55102[] = {Value((X_27912 + (G15_27906 / 2.0))), Value(28.0)}; call(clearOf_27901, undefined, t55102, uint32_t(2)); }))); t55105 ? Value(t55105) : ({ const Value t55103 = around_27900; ({ const Value t55104[] = {Value(function(w3273, "", 1, {Value(X_27912), Value(G15_27906)}, 2))}; invoke(t55103, NM(8), SITE(34662), t55104, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t55106 = 0.9; set(c2_27902, NM(144), Value(t55106), SITE(34663)); t55106; });
(void)({ const Value t55107 = ink_27907; set(c2_27902, NM(140), t55107, SITE(34664)); t55107; });
Value P14_27915 = ({ const Value t55108[] = {K_27891, ({ const Value t55109[] = {Value(X_27912), Value(z_27904)}; call(PX_27895, undefined, t55109, uint32_t(2)); }), add(({ const Value t55110[] = {({ const Value t55111 = world_27892; ({ const Value t55112[] = {Value((X_27912 + (G15_27906 / 2.0)))}; invoke(t55111, NM(344), SITE(34665), t55112, uint32_t(1)); }); }), Value(z_27904)}; call(PY_27896, undefined, t55110, uint32_t(2)); }), Value(2.0)), Value(m3_27905), ink_27907}; call(G.pen5_2078, undefined, t55108, uint32_t(5)); });
(void)({ Value t55114 = i_27911->v; f3274(K_27891, P14_27915, r_27913, mat5_27908->v, num(t55114), G15_27906, ({ Value t55113 = G.SIGNS3_2759; element(t55113, Jmod((Jmod((num(i_27911->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3269(const Call& c) { (void)c;  return Value(f3269(c[0])); }
// function 91152
Value w3304(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_28124 = c.fn->held_()[0]; const Value o_28140 = c.fn->held_()[1]; const Value Y_28104 = c.fn->held_()[2]; const Value H22_28117 = c.fn->held_()[3]; const Value c2_28105 = c.fn->held_()[4]; const Value x02_28101 = c.fn->held_()[5]; const Value SP_28103 = c.fn->held_()[6]; const Value sd_28114 = c.fn->held_()[7]; const Value n3_28097 = c.fn->held_()[8]; const Value i0_28099 = c.fn->held_()[9]; const Value dx_28102 = c.fn->held_()[10]; const Value z_28098 = c.fn->held_()[11];  Value l_28143 = c[0]; 
{ double r_28144 = 1.0;
for (; less(Value(r_28144), G15_28124, 0); (r_28144 = (r_28144 + 1.0))) {
{
bool pen__28145 = false;
for (Walk t55630(l_28143); t55630.next();) { Value i_28146 = t55630.now();
{
double v_28147 = (num(({ Value t55631 = add(Value(r_28144), o_28140); add(t55631, Value(f3303(i_28146, sd_28114, n3_28097, i0_28099, dx_28102, z_28098))); })) / num(G15_28124)); Value y_28148 = ({ const Value t55632[] = {element(Y_28104, i_28146), element(H22_28117, i_28146), Value((((v_28147 * v_28147) * 0.45) + (v_28147 * 0.55)))}; call(G.mix_26, undefined, t55632, uint32_t(3)); }); double g_28149 = (({ Value t55633 = element(H22_28117, i_28146); (num(t55633) - num(element(Y_28104, i_28146))); }) / num(G15_28124));
if ((((v_28147 < 0.0) || (v_28147 > 1.0)) || (g_28149 < 1.3))) {
{
(void)(pen__28145 = false);
continue;
}
}
(void)({ const Value t55634 = c2_28105; const Value t55635 = element(t55634, (pen__28145 ? TX(89) : TX(90))); ({ const Value t55636[] = {add(x02_28101, Value((num(i_28146) * num(SP_28103)))), y_28148}; call(t55635, t55634, t55636, uint32_t(2)); }); });
(void)(pen__28145 = true);
}
}
}
} }
return undefined;
}
// flats_ 91880
Value f3365(Value K_28681, Value P14_28682, Value a2_28683, Value w_28684, Value s2_28685, Value X_28686, Value fl_28687, Value Z6_28688) { Globals& G = *now_; if (missing(Z6_28688)) Z6_28688 = Value(G.FZ_2854); 
const Value t56813 = K_28681; needObject(t56813); Value L2_28689 = get(t56813, NM(154), SITE(35625)); Value f3_28690 = ({ const Value t56814[] = {K_28681}; call(G.near6_2075, undefined, t56814, uint32_t(1)); }); double h4_28692 = 2.95; double g_28693 = 3.6; double top2_28694 = (g_28693 + (num(fl_28687) * h4_28692)); Value ti_28695 = ({ Value t56815 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t56815, double(i32((num(f3366(1.0, s2_28685)) * 5.0)) | i32(0.0))); }); double n3_28696 = Jmax(2.0, double(i32((num(w_28684) / 3.4)) | i32(0.0))); bool fine_28697 = ((less(get(get(K_28681, NM(102), SITE(35626)), NM(83), SITE(35627)), Value(0.05), 0) && less(get(L2_28689, NM(231), SITE(35628)), Value(0.4), 1)) && less(({ const Value t56816[] = {K_28681}; call(G.hourOf_2790, undefined, t56816, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t56817[] = {K_28681, P14_28682, X_28686, a2_28683, w_28684, Value(top2_28694), Z6_28688, Value(11.0), ({ const Value t56818[] = {({ const Value t56819 = ti_28695; ({ const Value t56820[] = {Value(function(w3367, "", 1, {}, 2))}; invoke(t56819, NM(41), SITE(35629), t56820, uint32_t(1)); }); })}; call(f3_28690, undefined, t56818, uint32_t(1)); })}; call(G.flank2_2862, undefined, t56817, uint32_t(9)); });
(void)({ const Value t56821 = P14_28682; ({ const Value t56822[] = {a2_28683, Value(0.0), w_28684, Value(top2_28694), ({ const Value t56823[] = {ti_28695}; call(f3_28690, undefined, t56823, uint32_t(1)); })}; invoke(t56821, NM(212), SITE(35630), t56822, uint32_t(5)); }); });
(void)({ const Value t56824[] = {K_28681, P14_28682, add(a2_28683, Value(0.2)), Value(g_28693), Value((num(w_28684) - 0.4)), Value((num(fl_28687) * h4_28692)), Value((n3_28696 * 2.0)), fl_28687, s2_28685, made(SHAPE(527), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2808, undefined, t56824, uint32_t(10)); });
Value rail2_28698 = ({ const Value t56825[] = {({ const Value t56826 = ti_28695; ({ const Value t56827[] = {Value(function(w3368, "", 1, {}, 2))}; invoke(t56826, NM(41), SITE(35631), t56827, uint32_t(1)); }); })}; call(f3_28690, undefined, t56825, uint32_t(1)); });
{ double e_28702 = 0.0;
for (; less(Value(e_28702), fl_28687, 0); (e_28702 = (e_28702 + 1.0))) {
{
(void)({ const Value t56829 = P14_28682; ({ const Value t56830[] = {add(a2_28683, Value(0.1)), Value(((g_28693 + (e_28702 * h4_28692)) + 0.08)), Value((num(w_28684) - 0.2)), Value(0.92), rail2_28698, Value(false)}; invoke(t56829, NM(212), SITE(35632), t56830, uint32_t(6)); }); });
if (less(get(P14_28682, NM(200), SITE(35633)), Value(5.0), 1)) {
{ double k_28703 = 0.0;
for (; (k_28703 < n3_28696); (k_28703 = (k_28703 + 1.0))) {
{
Value v_28704 = ({ const Value t56832[] = {s2_28685, Value(e_28702), Value((k_28703 + 9.0))}; call(G.hash_29, undefined, t56832, uint32_t(3)); });
if ((fine_28697 && less(v_28704, Value(0.22), 0))) {
(void)({ const Value t56833 = P14_28682; ({ const Value t56834[] = {({ Value t56835 = add(a2_28683, Value(0.4)); add(t56835, Value(((k_28703 * num(w_28684)) / n3_28696))); }), Value(((g_28693 + (e_28702 * h4_28692)) + 0.2)), Value(((num(w_28684) / n3_28696) * 0.5)), Value(0.9), ({ const Value t56836[] = {({ const Value t56837[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_28704) * 4.5))}; call(G.pickOf2_2856, undefined, t56837, uint32_t(2)); })}; call(f3_28690, undefined, t56836, uint32_t(1)); }), Value(false)}; invoke(t56833, NM(212), SITE(35634), t56834, uint32_t(6)); }); });
} else {
if (less(v_28704, Value(0.8), 1)) {
(void)({ const Value t56838 = P14_28682; ({ const Value t56839[] = {({ Value t56840 = add(a2_28683, Value(0.3)); add(t56840, Value((((k_28703 + 0.6) * num(w_28684)) / n3_28696))); }), Value(((g_28693 + (e_28702 * h4_28692)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t56841[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_28690, undefined, t56841, uint32_t(1)); }), Value(false)}; invoke(t56838, NM(212), SITE(35635), t56839, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t56842 = P14_28682; ({ const Value t56843[] = {({ const Value t56846 = ({ const Value t56844 = global(NM(136), SITE(35636)); ({ const Value t56845[] = {made(SHAPE(10), {Value((n3_28696 + 1.0))}), Value(function(w3369, "", 2, {a2_28683, w_28684, Value(n3_28696), Value(g_28693), Value(top2_28694)}, 2))}; invoke(t56844, NM(80), SITE(35637), t56845, uint32_t(2)); }); }); ({ const Value t56847[] = {({ const Value t56848 = global(NM(136), SITE(35638)); ({ const Value t56849[] = {made(SHAPE(10), {fl_28687}), Value(function(w3370, "", 2, {a2_28683, Value(g_28693), Value(h4_28692), w_28684}, 2))}; invoke(t56848, NM(80), SITE(35639), t56849, uint32_t(2)); }); })}; invoke(t56846, NM(366), SITE(35640), t56847, uint32_t(1)); }); }), ({ const Value t56850[] = {K_28681, Value(0.22)}; call(G.shade7_2809, undefined, t56850, uint32_t(2)); }), Value(0.7)}; invoke(t56842, NM(213), SITE(35641), t56843, uint32_t(3)); }); });
(void)({ const Value t56851 = P14_28682; ({ const Value t56852[] = {Value((num(a2_28683) - 0.05)), Value(top2_28694), add(w_28684, Value(0.1)), Value(0.5), ({ const Value t56853[] = {({ const Value t56854 = ti_28695; ({ const Value t56855[] = {Value(function(w3371, "", 1, {}, 2))}; invoke(t56854, NM(41), SITE(35642), t56855, uint32_t(1)); }); })}; call(f3_28690, undefined, t56853, uint32_t(1)); })}; invoke(t56851, NM(212), SITE(35643), t56852, uint32_t(5)); }); });
if (less(f3366(2.0, s2_28685), Value(0.5), 0)) {
(void)({ const Value t56856 = P14_28682; ({ const Value t56857[] = {add(a2_28683, Value((num(w_28684) * 0.3))), Value((top2_28694 + 0.5)), Value(2.6), Value(2.1), ({ const Value t56858[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_28690, undefined, t56858, uint32_t(1)); })}; invoke(t56856, NM(212), SITE(35644), t56857, uint32_t(5)); }); });
}
if (less(f3366(3.0, s2_28685), Value(0.5), 0)) {
{
(void)({ Value t56859 = add(a2_28683, Value(0.2)); double t56860 = (num(w_28684) * 0.5); f3349(K_28681, P14_28682, t56859, t56860, g_28693, add(s2_28685, Value(5.0)), X_28686, undefined); });
(void)({ const Value t56861 = P14_28682; ({ const Value t56862[] = {add(a2_28683, Value((num(w_28684) * 0.56))), Value(0.0), Value((num(w_28684) * 0.4)), Value((g_28693 - 0.6)), ({ const Value t56863 = K_28681; ({ const Value t56864[] = {({ const Value t56865 = K_28681; ({ const Value t56866[] = {({ const Value t56867 = L2_28689; ({ const Value t56868[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t56867, NM(237), SITE(35645), t56868, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t56869[] = {K_28681}; call(G.eve3_2801, undefined, t56869, uint32_t(1)); }))))}; invoke(t56865, NM(199), SITE(35646), t56866, uint32_t(3)); }); })}; invoke(t56863, NM(198), SITE(35647), t56864, uint32_t(1)); }); })}; invoke(t56861, NM(212), SITE(35648), t56862, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t56870 = P14_28682; ({ const Value t56871[] = {add(a2_28683, Value(0.2)), Value(0.0), Value((num(w_28684) - 0.4)), Value((g_28693 - 0.3)), ({ const Value t56872[] = {({ const Value t56873 = ti_28695; ({ const Value t56874[] = {Value(function(w3372, "", 1, {}, 2))}; invoke(t56873, NM(41), SITE(35649), t56874, uint32_t(1)); }); })}; call(f3_28690, undefined, t56872, uint32_t(1)); })}; invoke(t56870, NM(212), SITE(35650), t56871, uint32_t(5)); }); });
(void)({ const Value t56875 = P14_28682; ({ const Value t56876[] = {add(a2_28683, Value((num(w_28684) * 0.4))), Value(0.0), Value((num(w_28684) * 0.2)), Value(2.5), ({ const Value t56877 = K_28681; ({ const Value t56878[] = {({ const Value t56879 = K_28681; ({ const Value t56880[] = {({ const Value t56881 = L2_28689; ({ const Value t56882[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t56881, NM(237), SITE(35651), t56882, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t56883[] = {K_28681}; call(G.eve3_2801, undefined, t56883, uint32_t(1)); }))))}; invoke(t56879, NM(199), SITE(35652), t56880, uint32_t(3)); }); })}; invoke(t56877, NM(198), SITE(35653), t56878, uint32_t(1)); }); })}; invoke(t56875, NM(212), SITE(35654), t56876, uint32_t(5)); }); });
{ double e_28711 = 0.0;
for (; (e_28711 < 3.0); (e_28711 = (e_28711 + 1.0))) {
(void)({ const Value t56885 = P14_28682; ({ const Value t56886[] = {({ const Value t56887[] = {Value(({ double t56888 = (num(s2_28685) * 3.0); (t56888 + e_28711); })), add(a2_28683, Value((num(w_28684) * (0.1 + (0.12 * e_28711))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t56887, uint32_t(7)); }), ({ const Value t56889[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_28690, undefined, t56889, uint32_t(1)); }), Value(false)}; invoke(t56885, NM(211), SITE(35655), t56886, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3365(const Call& c) { (void)c;  return Value(f3365(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// levelcrossing 93268
Value f3499(Value K_29603, Value i_29604, Value T4_29605) { Globals& G = *now_; 
Value P14_29606 = ({ const Value t59336[] = {K_29603, T4_29605}; call(G.at6_2906, undefined, t59336, uint32_t(2)); }); Value f3_29607 = ({ const Value t59337[] = {K_29603}; call(G.near6_2075, undefined, t59337, uint32_t(1)); }); const Value t59338 = K_29603; needObject(t59338); Value L2_29608 = get(t59338, NM(154), SITE(36773)); Value c2_29609 = get(t59338, NM(110), SITE(36774)); Value s2_29610 = get(i_29604, NM(86), SITE(36775)); Value z2_29611 = add(get(i_29604, NM(88), SITE(36776)), Value(7.0)); double m22_29612 = ({ Value t59339 = get(K_29603, NM(166), SITE(36777)); (num(t59339) / num(add(z2_29611, get(K_29603, NM(257), SITE(36778))))); }); Value Q_29613 = ({ const Value t59340[] = {K_29603, ({ const Value t59341 = K_29603; ({ const Value t59342[] = {get(i_29604, NM(64), SITE(36779)), z2_29611}; invoke(t59341, NM(268), SITE(36780), t59342, uint32_t(2)); }); }), Value(({ Value t59343 = get(T4_29605, NM(33), SITE(36781)); (num(t59343) - ((0.4 * num(get(T4_29605, NM(200), SITE(36782)))) * 1.0)); })), Value(m22_29612), get(T4_29605, NM(204), SITE(36783))}; call(G.pen6_2792, undefined, t59340, uint32_t(5)); }); const Value t59345 = ({ const Value t59344[] = {i_29604, get(K_29603, NM(105), SITE(36784))}; call(G.gateAt_237, undefined, t59344, uint32_t(2)); }); needObject(t59345); Value t_29614 = get(t59345, NM(104), SITE(36785)); Value on13_29615 = get(t59345, NM(81), SITE(36786)); double dir_29616 = (truthy(double(i32(num(s2_29610)) & i32(1.0))) ? 1.0 : (-1.0)); double v_29617 = 17.0; double x_29618 = (((num(t_29614) - 20.0) * v_29617) * dir_29616); double low9_29619 = ({ Value t59348 = ({ const Value t59346[] = {t_29614, Value(6.0), Value(11.0)}; call(G.ease_28, undefined, t59346, uint32_t(3)); }); (num(t59348) * (1.0 - num(({ const Value t59347[] = {t_29614, Value((20.0 + (num(add(get(G.GATE2_2917, NM(11), SITE(36787)), Value(60.0))) / v_29617))), Value((23.0 + (num(add(get(G.GATE2_2917, NM(11), SITE(36788)), Value(60.0))) / v_29617)))}; call(G.ease_28, undefined, t59347, uint32_t(3)); })))); });
(void)({ const Value t59349 = P14_29606; ({ const Value t59350[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t59351[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_29607, undefined, t59351, uint32_t(1)); }), Value(false)}; invoke(t59349, NM(211), SITE(36789), t59350, uint32_t(3)); }); });
(void)({ const Value t59352 = P14_29606; ({ const Value t59353[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t59354[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_29607, undefined, t59354, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_29606, NM(200), SITE(36790))))))}; invoke(t59352, NM(213), SITE(36791), t59353, uint32_t(3)); }); });
(void)({ const Value t59355 = P14_29606; ({ const Value t59356[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t59357[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_29607, undefined, t59357, uint32_t(1)); }), Value(false)}; invoke(t59355, NM(211), SITE(36792), t59356, uint32_t(3)); }); });
(void)({ const Value t59358 = P14_29606; ({ const Value t59359[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t59360[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_29607, undefined, t59360, uint32_t(1)); }), Value(false)}; invoke(t59358, NM(211), SITE(36793), t59359, uint32_t(3)); }); });
{
Value l_29621 = Value(array());
{ double e_29622 = 0.0;
for (; (e_29622 < 150.0); (e_29622 = (e_29622 + 1.0))) {
{
double a2_29623 = ((-60.0) + (e_29622 * 0.8));
if ((std::fabs(a2_29623) > 4.8)) {
(void)({ const Value t59362 = l_29621; ({ const Value t59363[] = {listed({listed({Value(a2_29623), Value(0.5)}), listed({Value((a2_29623 - (0.04 * Jsign(a2_29623)))), Value(0.02)})})}; invoke(t59362, NM(5), SITE(36794), t59363, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59364 = P14_29606; ({ const Value t59365[] = {l_29621, ({ const Value t59366[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_29607, undefined, t59366, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_29606, NM(200), SITE(36795))))))}; invoke(t59364, NM(213), SITE(36796), t59365, uint32_t(3)); }); });
}
(void)({ const Value t59367 = P14_29606; ({ const Value t59368[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t59369[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_29607, undefined, t59369, uint32_t(1)); }), Value(false)}; invoke(t59367, NM(211), SITE(36797), t59368, uint32_t(3)); }); });
(void)({ const Value t59370 = P14_29606; ({ const Value t59371[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t59372[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_29607, undefined, t59372, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_29606, NM(200), SITE(36798))))))}; invoke(t59370, NM(213), SITE(36799), t59371, uint32_t(3)); }); });
if ((std::fabs(x_29618) < 160.0)) {
{ double e_29624 = 0.0;
for (; (e_29624 < 4.0); (e_29624 = (e_29624 + 1.0))) {
(void)({ double t59375 = (x_29618 - ((dir_29616 * e_29624) * 20.2)); bool t59376 = (e_29624 == 0.0); bool t59377 = (e_29624 == 3.0); f3501(K_29603, Q_29613, t59375, dir_29616, t59376, t59377, ({ const Value t59374[] = {s2_29610, Value(4.0)}; call(G.mod2_2855, undefined, t59374, uint32_t(2)); })); });
} }
}
Value poles3_29620 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t59378 = P14_29606; ({ const Value t59379[] = {({ Arr* t59380 = array(3); spread(t59380, ({ const Value t59381 = poles3_29620; ({ const Value t59382[] = {Value(function(w3500, "", 1, {}, 2))}; invoke(t59381, NM(41), SITE(36800), t59382, uint32_t(1)); }); })); t59380->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t59380->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t59380}; }), ({ const Value t59383[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_29607, undefined, t59383, uint32_t(1)); }), Value(1.0)}; invoke(t59378, NM(213), SITE(36801), t59379, uint32_t(3)); }); });
for (Walk t59384(listed({Value((-1.0)), Value(1.0)})); t59384.next();) { Value d_29626 = t59384.now();
{
double a2_29627 = (num(d_29626) * 5.4);
(void)({ const Value t59385 = P14_29606; ({ const Value t59386[] = {Value((a2_29627 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t59387[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_29607, undefined, t59387, uint32_t(1)); })}; invoke(t59385, NM(212), SITE(36802), t59386, uint32_t(5)); }); });
{ double e_29634 = 0.0;
for (; (e_29634 < 4.0); (e_29634 = (e_29634 + 1.0))) {
(void)({ const Value t59389 = P14_29606; ({ const Value t59390[] = {Value((a2_29627 - 0.09)), Value((0.4 + (e_29634 * 0.9))), Value(0.18), Value(0.42), ({ const Value t59391[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_29607, undefined, t59391, uint32_t(1)); }), Value(false)}; invoke(t59389, NM(212), SITE(36803), t59390, uint32_t(6)); }); });
} }
(void)({ const Value t59392 = P14_29606; ({ const Value t59393[] = {listed({listed({listed({Value((a2_29627 - 0.8)), Value(4.4)}), listed({Value((a2_29627 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_29627 - 0.8)), Value(3.4)}), listed({Value((a2_29627 + 0.8)), Value(4.4)})})}), ({ const Value t59394[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_29607, undefined, t59394, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_29606, NM(200), SITE(36804))))))}; invoke(t59392, NM(213), SITE(36805), t59393, uint32_t(3)); }); });
(void)({ const Value t59395 = P14_29606; ({ const Value t59396[] = {Value((a2_29627 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t59397[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_29607, undefined, t59397, uint32_t(1)); })}; invoke(t59395, NM(212), SITE(36806), t59396, uint32_t(5)); }); });
for (Walk t59398(listed({Value((-0.5)), Value(0.5)})); t59398.next();) { Value u_29635 = t59398.now();
{
Value hot3_29636 = ({ const Value t59400 = on13_29615; !truthy(t59400) ? t59400 : Value(({ double t59399 = double(i32(std::floor((num(get(K_29603, NM(105), SITE(36807))) * 1.7))) & i32(1.0)); (t59399 == (less(u_29635, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t59401 = P14_29606; ({ const Value t59402[] = {add(Value(a2_29627), u_29635), Value(2.75), Value(0.18), (truthy(hot3_29636) ? ({ const Value t59403 = K_29603; ({ const Value t59404[] = {G.RED13_2785}; invoke(t59403, NM(198), SITE(36808), t59404, uint32_t(1)); }); }) : ({ const Value t59405[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_29607, undefined, t59405, uint32_t(1)); })), Value(false)}; invoke(t59401, NM(215), SITE(36809), t59402, uint32_t(5)); }); });
if (truthy(hot3_29636)) {
(void)({ const Value t59406[] = {K_29603, ({ const Value t59407 = P14_29606; ({ const Value t59408[] = {add(Value(a2_29627), u_29635)}; invoke(t59407, NM(90), SITE(36810), t59408, uint32_t(1)); }); }), ({ const Value t59409 = P14_29606; ({ const Value t59410[] = {Value(2.75)}; invoke(t59409, NM(207), SITE(36811), t59410, uint32_t(1)); }); }), Value((2.2 * num(get(P14_29606, NM(200), SITE(36812))))), G.RED13_2785, Value(0.5)}; call(G.glow2_2079, undefined, t59406, uint32_t(6)); });
}
}
}
double an2_29628 = ((1.0 - low9_29619) * 1.45); double L__29629 = 4.8; double px3_29630 = (a2_29627 - (num(d_29626) * 0.1)); double ex_29631 = (px3_29630 - ((num(d_29626) * L__29629) * std::cos(an2_29628))); double ey_29632 = (1.0 + (L__29629 * std::sin(an2_29628)));
(void)({ const Value t59411 = P14_29606; ({ const Value t59412[] = {listed({listed({listed({Value(px3_29630), Value(1.0)}), listed({Value(ex_29631), Value(ey_29632)})})}), ({ const Value t59413[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_29607, undefined, t59413, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_29606, NM(200), SITE(36813))))))}; invoke(t59411, NM(213), SITE(36814), t59412, uint32_t(3)); }); });
Value l_29633 = Value(array());
{ double e_29637 = 0.0;
for (; (e_29637 < 5.0); (e_29637 = (e_29637 + 1.0))) {
(void)({ const Value t59415 = l_29633; ({ const Value t59416[] = {listed({listed({({ const Value t59417[] = {Value(px3_29630), Value(ex_29631), Value(((e_29637 / 5.0) + 0.02))}; call(G.mix_26, undefined, t59417, uint32_t(3)); }), ({ const Value t59418[] = {Value(1.0), Value(ey_29632), Value(((e_29637 / 5.0) + 0.02))}; call(G.mix_26, undefined, t59418, uint32_t(3)); })}), listed({({ const Value t59419[] = {Value(px3_29630), Value(ex_29631), Value(((e_29637 / 5.0) + 0.11))}; call(G.mix_26, undefined, t59419, uint32_t(3)); }), ({ const Value t59420[] = {Value(1.0), Value(ey_29632), Value(((e_29637 / 5.0) + 0.11))}; call(G.mix_26, undefined, t59420, uint32_t(3)); })})})}; invoke(t59415, NM(5), SITE(36815), t59416, uint32_t(1)); }); });
} }
(void)({ const Value t59421 = P14_29606; ({ const Value t59422[] = {l_29633, ({ const Value t59423[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_29607, undefined, t59423, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_29606, NM(200), SITE(36816))))))}; invoke(t59421, NM(213), SITE(36817), t59422, uint32_t(3)); }); });
}
}
(void)({ const Value t59424 = P14_29606; ({ const Value t59425[] = {TX(2334), Value(0.0), Value(4.9), Value(0.01), TX(26)}; invoke(t59424, NM(60), SITE(36818), t59425, uint32_t(5)); }); });
if (truthy(({ const Value t59428 = on13_29615; !truthy(t59428) ? t59428 : Value(less(({ const Value t59426 = T4_29605; ({ const Value t59427[] = {Value(6.0)}; invoke(t59426, NM(108), SITE(36819), t59427, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t59429[] = {K_29603, add(get(i_29604, NM(64), SITE(36820)), Value(3.0)), Value((num(get(i_29604, NM(88), SITE(36821))) - 1.0)), Value(2.0), s2_29610, Value(3.0)}; call(G.crowd_2908, undefined, t59429, uint32_t(6)); });
(void)G.goes_2910;
}
}
return undefined;
}
Value w3499(const Call& c) { (void)c;  return Value(f3499(c[0], c[1], c[2])); }
// function 97577
Value w3583(const Call& c) { (void)c;     Value q2_30265 = c[0]; 
return ({ const Value t60884 = get(q2_30265, NM(1534), SITE(37579)); truthy(t60884) ? t60884 : Value(0.0); });
}
// each4 99763
Value f3706(double d_31154, double e_31155, Value fn_31156, Value a2_31138, Value b_31139) { 
{ Box* i_31157 = box(Value((std::floor((num(a2_31138) / d_31154)) - 1.0)));
for (bool t62149 = false;; t62149 = true) { if (t62149) { i_31157 = box(i_31157->v); (i_31157->v = Value((num(i_31157->v) + 1.0)));
 } if (!less(Value((num(i_31157->v) * d_31154)), b_31139, 0)) break;
(void)({ const Value t62150[] = {i_31157->v, Value((num(i_31157->v) * d_31154)), Value(function(w3707, "", 0, {Value(reinterpret_cast<uint64_t>(i_31157), 0), Value(e_31155)}, 2))}; call(fn_31156, undefined, t62150, uint32_t(3)); });
} }
return undefined;
}
// on_ 100007
Value f3743(Value l_31379, Value w_31231) { 
return ({ const Value t62473 = l_31379; ({ const Value t62474[] = {Value(function(w3744, "", 1, {w_31231}, 2))}; invoke(t62473, NM(41), SITE(38365), t62474, uint32_t(1)); }); });
}
// function 100159
Value w3755(const Call& c) { Globals& G = *now_; (void)c;     Value x2_31496 = c[0]; 
return listed({x2_31496, Value(G.TZ_943)});
}
// parkedAt 100256
Value f3759(Value w_31560, Value i_31561) { Globals& G = *now_; 
Value l_31562 = ({ const Value t62832 = G.kept8_3173; ({ const Value t62833[] = {i_31561}; invoke(t62832, NM(159), SITE(38507), t62833, uint32_t(1)); }); });
if (truthy(l_31562)) {
return l_31562;
}
(void)({ const Value t62834 = G.kept8_3173; ({ const Value t62835[] = {i_31561, (l_31562 = Value(array()))}; invoke(t62834, NM(162), SITE(38508), t62835, uint32_t(2)); }); });
if (!equal(get(i_31561, NM(9), SITE(38509)), TX(17))) {
return l_31562;
}
Value land_31563 = get(get(w_31560, NM(63), SITE(38510)), NM(560), SITE(38511)); Value kinds4_31564 = ({ const Value t62844 = ({ const Value t62843 = ({ const Value t62842 = ({ const Value t62841 = ({ Value t62837; t62837 = ({ const Value t62838 = get(w_31560, NM(63), SITE(38512)); const Value t62839 = get(t62838, NM(865), SITE(38513)); if (t62839.none()) goto L62836; ({ const Value t62840[] = {w_31560, get(i_31561, NM(64), SITE(38514))}; call(t62839, t62838, t62840, uint32_t(2)); }); }); L62836: t62837; }); !truthy(t62841) ? t62841 : get(land_31563, NM(1671), SITE(38515)); }); truthy(t62842) ? t62842 : get(land_31563, NM(1382), SITE(38516)); }); truthy(t62843) ? t62843 : listed({listed({TX(2041), Value(2.0)}), listed({TX(2239), Value(2.0)}), listed({TX(2042), Value(2.0)}), listed({TX(1943), Value(1.4)}), listed({TX(2040), Value(1.6)})}); }); ({ const Value t62845[] = {Value(function(w3760, "", 1, {}, 2))}; invoke(t62844, NM(4), SITE(38517), t62845, uint32_t(1)); }); });
double n3_31566 = 0.0; Value last3_31567 = TX(26);
for (Walk t62846(G.BAYS_3164); t62846.next();) { const Value t62847 = listOf(t62846.now()); Value b0_31570 = element(t62847, 0.0); Value b1_31571 = element(t62847, 1.0);
{ Value q2_31572 = b0_31570; double e_31573 = 0.0;
for (; ({ Value t62851 = ({ Value t62850 = q2_31572; add(t62850, Value(G.BAY3_3161)); }); less(t62851, add(b1_31571, Value(0.1)), 2); }); (void)(q2_31572 = ({ Value t62848 = q2_31572; add(t62848, Value(G.BAY3_3161)); })), (e_31573 = (e_31573 + 1.0))) {
{
if ((less(f3761(({ double t62852 = e_31573; (t62852 + (less(b0_31570, Value(0.0), 1) ? 40.0 : 0.0)); }), w_31560, i_31561), Value(0.3), 1) || (n3_31566 > 5.0))) {
continue;
}
Value k_31574 = element(({ const Value t62853[] = {kinds4_31564, f3761(({ double t62854 = (100.0 + e_31573); (t62854 + (n3_31566 * 7.0)); }), w_31560, i_31561)}; call(G.pick2_614, undefined, t62853, uint32_t(2)); }), 0.0); Value paint4_31575 = ({ Value t62857 = get(land_31563, NM(237), SITE(38518)); element(t62857, double(i32(({ Value t62856 = f3761(({ double t62855 = (200.0 + e_31573); (t62855 + (n3_31566 * 5.0)); }), w_31560, i_31561); (num(t62856) * num(lengthOf(get(land_31563, NM(237), SITE(38519)), SITE(38520)))); })) | i32(0.0))); });
if (({ Value t62858 = add(k_31574, paint4_31575); equal(t62858, last3_31567); })) {
continue;
}
(void)(last3_31567 = add(k_31574, paint4_31575));
(n3_31566 = (n3_31566 + 1.0));
(void)({ const Value t62859 = l_31562; ({ const Value t62860[] = {made(SHAPE(586), {k_31574, TX(26), Value(1.0), ({ Value t62862 = ({ Value t62861 = get(i_31561, NM(64), SITE(38521)); add(t62861, q2_31572); }); add(t62862, Value((G.BAY3_3161 / 2.0))); }), Value(21.7), Value((less(f3761((300.0 + n3_31566), w_31560, i_31561), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_31575, TX(2374), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_31566))})}; invoke(t62859, NM(5), SITE(38522), t62860, uint32_t(1)); }); });
}
} }
}
return l_31562;
}
// round13 102297
Value w3820(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_31756 = c.fn->held_()[2]; const Value U2_31765 = c.fn->held_()[3]; const Value card3_31754 = c.fn->held_()[4]; const Value V3_31757 = c.fn->held_()[5]; Box* at14_31781 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W8_31763 = num(c.fn->held_()[7]); const double T4_31764 = num(c.fn->held_()[8]); Box* ex_31782 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_31783 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_31894 = c[0]; Value q2_31895 = c[1]; Value tube7_31896 = c[2]; 
double xs_31897 = (num(({ Value t63785 = get(q2_31895, NM(304), SITE(39515)); add(t63785, get(q2_31895, NM(610), SITE(39516))); })) / 2.0); Value z_31898 = add(B12_31787->v, Value((num(D9_31788->v) / 2.0))); double N8_31899 = (less(get(q2_31895, NM(30), SITE(39518)), Value(2.5), 0) ? 8.0 : (less(get(q2_31895, NM(30), SITE(39517)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_31900 = (truthy(get(q2_31895, NM(40), SITE(39520))) ? (less(get(q2_31895, NM(30), SITE(39519)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_31901 = ({ const Value t63797 = ({ const Value t63795 = ({ Arr* t63786 = array(1); spread(t63786, ({ const Value t63787[] = {({ const Value t63793 = ({ Arr* t63788 = array(2); spread(t63788, ({ const Value t63789 = p_31894; ({ const Value t63790[] = {Value(function(w3821, "", 1, {}, 2))}; invoke(t63789, NM(41), SITE(39521), t63790, uint32_t(1)); }); })); spread(t63788, ({ const Value t63791 = global(NM(136), SITE(39522)); ({ const Value t63792[] = {made(SHAPE(10), {Value((nl_31900 + 1.0))}), Value(function(w3822, "", 2, {q2_31895, Value(nl_31900)}, 2))}; invoke(t63791, NM(80), SITE(39523), t63792, uint32_t(2)); }); })); Value{t63788}; }); ({ const Value t63794[] = {Value(function(w3823, "", 1, {}, 2))}; invoke(t63793, NM(41), SITE(39524), t63794, uint32_t(1)); }); })}; construct(global(NM(433), SITE(39525)), t63787, uint32_t(1)); })); Value{t63786}; }); ({ const Value t63796[] = {Value(function(w3824, "", 2, {}, 2))}; invoke(t63795, NM(21), SITE(39526), t63796, uint32_t(1)); }); }); ({ const Value t63798[] = {Value(function(w3825, "", 3, {q2_31895}, 2))}; invoke(t63797, NM(4), SITE(39527), t63798, uint32_t(1)); }); }); Value lv_31903 = ({ const Value t63799 = ys_31901; ({ const Value t63800[] = {Value(function(w3827, "", 1, {p_31894, q2_31895}, 2))}; invoke(t63799, NM(41), SITE(39528), t63800, uint32_t(1)); }); });
Value c2_31904 = ({ const Value t63804 = get(q2_31895, NM(110), SITE(39529)); truthy(t63804) ? t63804 : ({ const Value t63801 = tone3_31756; ({ const Value t63802[] = {Value((xs_31897 - (0.1 * num(get(q2_31895, NM(30), SITE(39530)))))), ({ Value t63803 = get(q2_31895, NM(611), SITE(39531)); add(t63803, Value((0.4 * num(get(q2_31895, NM(167), SITE(39532)))))); })}; invoke(t63801, NM(899), SITE(39533), t63802, uint32_t(2)); }); }); });

{ double k_31928 = 0.0;
for (; ({ double t63806 = (k_31928 + 1.0); less(Value(t63806), lengthOf(lv_31903, SITE(39534)), 0); }); (k_31928 = (k_31928 + 1.0))) {
{
const Value t63807 = listOf(element(lv_31903, k_31928)); Value ya_31929 = element(t63807, 0.0); Value a2_31930 = element(t63807, 1.0); const Value t63808 = listOf(element(lv_31903, (k_31928 + 1.0))); Value yb_31931 = element(t63808, 0.0); Value b_31932 = element(t63808, 1.0); double sl_31933 = ({ double t63809 = (num(a2_31930) - num(b_31932)); (t63809 / Jmax(0.05, (num(yb_31931) - num(ya_31929)))); });
{ double e_31934 = 0.0;
for (; (e_31934 < N8_31899); (e_31934 = (e_31934 + 1.0))) {
{
double t0_31935 = ((e_31934 / N8_31899) * 6.2832); double t1_31936 = (((e_31934 + 1.0) / N8_31899) * 6.2832); Value l_31938 = listed({listed({Value(t0_31935), a2_31930, ya_31929}), listed({Value(t1_31936), a2_31930, ya_31929}), listed({Value(t1_31936), b_31932, yb_31931}), listed({Value(t0_31935), a2_31930, ya_31929}), listed({Value(t1_31936), b_31932, yb_31931}), listed({Value(t0_31935), b_31932, yb_31931})});
for (Walk t63811(l_31938); t63811.next();) { const Value t63812 = listOf(t63811.now()); Value t_31940 = element(t63812, 0.0); Value w2_31941 = element(t63812, 1.0); Value y2_31942 = element(t63812, 2.0);
{
Value q3_31943 = f3828(t_31940, Jmin(num(get(card3_31754, NM(612), SITE(39535))), num(y2_31942)), w2_31941, U2_31765, xs_31897, tube7_31896, card3_31754, W8_31763, T4_31764);
(void)({ const Value t63813 = V3_31757; ({ const Value t63814[] = {({ Arr* t63815 = array(1); spread(t63815, f3829(t_31940, w2_31941, y2_31942, xs_31897, z_31898)); const Value t63815r = call(at14_31781->v, undefined, t63815->a, uint32_t(t63815->n)); keep(t63815); t63815r; }), q3_31943, c2_31904, Value(((less(element(q3_31943, 0.0), Value(0.0), 0) || less(element(q3_31943, 0.0), Value(1.0), 1)) ? G.PLAIN4_3237 : G.SKIN7_3234)), f3830(t_31940, sl_31933, ex_31782, eb_31783)}; invoke(t63813, NM(427), SITE(39536), t63814, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t63816 = listOf(element(lv_31903, (num(lengthOf(lv_31903, SITE(39537))) - 1.0))); Value y_31907 = element(t63816, 0.0); Value w_31908 = element(t63816, 1.0);
if (less(w_31908, Value(0.25), 1)) {
{ double e_31944 = 0.0;
for (; (e_31944 < N8_31899); (e_31944 = (e_31944 + 1.0))) {
(void)({ Value t63820 = listed({listed({Value(xs_31897), y_31907, z_31898}), f3829(Value(((e_31944 / N8_31899) * 6.2832)), w_31908, y_31907, xs_31897, z_31898), f3829(Value((((e_31944 + 1.0) / N8_31899) * 6.2832)), w_31908, y_31907, xs_31897, z_31898)}); double t63821 = G.PLAIN4_3237; Value t63822 = ({ const Value t63819 = get(tone3_31756, NM(209), SITE(39538)); truthy(t63819) ? t63819 : ({ const Value t63818[] = {c2_31904, Value(0.85)}; call(G.dark3_3240, undefined, t63818, uint32_t(2)); }); }); f3834(t63820, t63821, t63822, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_31757, at14_31781); });
} }
}
return undefined;
}
// list 103507
Value w3959(const Call& c) { (void)c;   const Value w_32627 = c.fn->held_()[0];  Value a2_32640 = c[0]; Value b_32641 = c[1]; Value kind3_32642 = c[2]; 
return (truthy(({ const Value t64847 = kind3_32642; !truthy(t64847) ? t64847 : Value(!equal(kind3_32642, TX(165))); })) ? Value(array()) : ({ const Value t64845 = w_32627; ({ const Value t64846[] = {a2_32640, b_32641, TX(165)}; invoke(t64845, NM(73), SITE(40355), t64846, uint32_t(3)); }); }));
}
// function 104263
Value w4071(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_33355 = c.fn->held_()[0];  Value v_33369 = c[0]; Value e_33370 = c[1]; 
return ({ const Value t65983[] = {v_33369, element(far6_33355, e_33370), Value(0.7)}; call(G.mix_26, undefined, t65983, uint32_t(3)); });
}
// function 106708
Value w4162(const Call& c) { (void)c;     Value v_33881 = c[0]; 
return Value((num(v_33881) * 0.5));
}
// top2 106756
Value f4168(double m4_33903, Value Ol_33837, Value len_33829) { Globals& G = *now_; 
return element(({ const Value t67180 = Ol_33837; ({ const Value t67181[] = {({ const Value t67182[] = {Value((num(len_33829) - m4_33903)), Value(1.0), Value((num(len_33829) - 1.0))}; call(G.clamp_25, undefined, t67182, uint32_t(3)); })}; invoke(t67180, NM(6), SITE(41714), t67181, uint32_t(1)); }); }), 0.0);
}
// function 107144
Value w4257(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value v_34369 = c[0]; 
return ({ double t67580 = (-num(element(v_34369, 0.0))); f4186(Value(t67580), element(v_34369, 1.0), Value(1.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// back4 107247
Value f4271(Value p_34502, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825) { 
return ({ Value t67621 = element(p_34502, 0.0); f4186(t67621, element(p_34502, 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
Value w4271(const Call& c) { (void)c; const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]); return Value(f4271(c[0], tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825)); }
// function 107282
Value w4283(const Call& c) { (void)c;   const Value side7_33817 = c.fn->held_()[0];  Value v_34573 = c[0]; 
return (truthy(get(side7_33817, NM(555), SITE(41897))) ? ({ const Value t67635 = side7_33817; ({ const Value t67636[] = {v_34573}; invoke(t67635, NM(555), SITE(41896), t67636, uint32_t(1)); }); }) : v_34573);
}
// function 107305
Value w4291(const Call& c) { (void)c;   const double z_34598 = num(c.fn->held_()[0]);  Value q2_34599 = c[0]; 
return made(SHAPE(635), {get(q2_34599, NM(9), SITE(41903)), Value((num(({ Value t67651 = element(get(q2_34599, NM(212), SITE(41904)), 0.0); add(t67651, element(get(q2_34599, NM(212), SITE(41905)), 2.0)); })) / 200.0)), Value((num(({ Value t67652 = element(get(q2_34599, NM(212), SITE(41906)), 1.0); add(t67652, element(get(q2_34599, NM(212), SITE(41907)), 3.0)); })) / 200.0)), Value((({ double t67655 = ({ Value t67653 = element(get(q2_34599, NM(212), SITE(41908)), 2.0); (num(t67653) - num(element(get(q2_34599, NM(212), SITE(41909)), 0.0))); }); Jmax(t67655, ({ Value t67654 = element(get(q2_34599, NM(212), SITE(41910)), 3.0); (num(t67654) - num(element(get(q2_34599, NM(212), SITE(41911)), 1.0))); })); }) / 200.0)), Value(z_34598)});
}
// taxi 109516
Value f4332(Value P14_34738) { Globals& G = *now_; 
Value d_34739 = ({ const Value t68123[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t68123, uint32_t(7)); });
(void)({ const Value t68124 = P14_34738; ({ const Value t68125[] = {({ const Value t68126[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3413, undefined, t68126, uint32_t(5)); }), TX(2434)}; invoke(t68124, NM(166), SITE(42130), t68125, uint32_t(2)); }); });
(void)({ const Value t68127 = P14_34738; ({ const Value t68128[] = {d_34739, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t68127, NM(166), SITE(42131), t68128, uint32_t(2)); }); });
(void)({ const Value t68129 = P14_34738; ({ const Value t68130[] = {d_34739, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68129, NM(201), SITE(42132), t68130, uint32_t(4)); }); });
(void)({ const Value t68131 = P14_34738; ({ const Value t68132[] = {({ const Value t68133[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3413, undefined, t68133, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t68131, NM(166), SITE(42133), t68132, uint32_t(2)); }); });
(void)({ const Value t68134 = P14_34738; ({ const Value t68135[] = {d_34739, Value(0.5), TX(1414), Value(0.6)}; invoke(t68134, NM(168), SITE(42134), t68135, uint32_t(4)); }); });
return undefined;
}
// function 135152
Value w4476(const Call& c) { Globals& G = *now_; (void)c;   const Value head5_35655 = c.fn->held_()[0];  Value c2_35656 = c[0]; 
return Value(equal(({ const Value t70061[] = {c2_35656}; call(G.headOf_4094, undefined, t70061, uint32_t(1)); }), head5_35655));
}
// function 139102
Value w4499(const Call& c) { (void)c;   const Value was_35793 = c.fn->held_()[0];  Value q3_35799 = c[0]; 
return Value(({ Value t70340 = get(q3_35799, NM(46), SITE(43287)); !equal(t70340, ({ Value t70338; t70338 = ({ const Value t70339 = was_35793; if (t70339.none()) goto L70337; get(t70339, NM(46), SITE(43288)); }); L70337: t70338; })); }));
}
// steps3 143741
Value f4636(Value k_36318, Value done2_36319, Value at14_36320, Value keep4_36321, Box* money2_35962) { Globals& G = *now_; 
return made(SHAPE(702), {TX(2797), TX(2671), ({ const Value t71473 = get(element(G.KITS_163, k_36318), NM(602), SITE(44402)); ({ const Value t71474[] = {Value(function(w4637, "", 1, {keep4_36321, Value(reinterpret_cast<uint64_t>(money2_35962), 0), done2_36319, at14_36320}, 2))}; invoke(t71473, NM(41), SITE(44403), t71474, uint32_t(1)); }); }), Value(array())});
}
// function 144521
Value w4711(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36570 = c.fn->held_()[0]; const Value i_36571 = c.fn->held_()[1];  Value m3_36579 = c[0]; Value x_36580 = c[1]; 
return add(m3_36579, Value((truthy(({ const bool t72334 = less(get(({ Value t72332 = G.FAULTS_4360; element(t72332, get(x_36580, NM(166), SITE(45122))); }), NM(505), SITE(45123)), Value(0.05), 1); !t72334 ? Value(t72334) : ({ const Value t72333[] = {s2_36570, Value(0.6)}; call(G.hit_4340, undefined, t72333, uint32_t(2)); }); })) ? (({ Value t72331 = get(({ Value t72326 = G.FAULTS_4360; element(t72326, get(x_36580, NM(166), SITE(45118))); }), NM(505), SITE(45119)); (num(t72331) * num(({ const Value t72330 = ({ Value t72329 = ({ const Value t72327[] = {i_36571}; call(G.baseOf2_4407, undefined, t72327, uint32_t(1)); }); element(t72329, get(({ Value t72328 = G.FAULTS_4360; element(t72328, get(x_36580, NM(166), SITE(45120))); }), NM(1736), SITE(45121))); }); truthy(t72330) ? t72330 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 145840
Value w4774(const Call& c) { (void)c;     Value __36788 = c[0]; Value k3_36789 = c[1]; 
return k3_36789;
}
// function 146292
Value w4806(const Call& c) { (void)c;     Value x_36947 = c[0]; 
return get(x_36947, NM(1954), SITE(46728));
}
// function 146338
Value w4813(const Call& c) { (void)c;   const Value e_36930 = c.fn->held_()[0];  Value l_36960 = c[0]; 
return (truthy(get(e_36930, NM(59), SITE(46735))) ? ({ Obj* t73900 = object(2); copyInto(t73900, l_36960); t73900->put(NM(1956), null); Value{t73900}; }) : l_36960);
}
// function 147702
Value w4954(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37399 = c[0]; 
return ({ const Value t75179[] = {p3_37399, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1610), TX(26)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3599), TX(26)})})}; call(G.tins_1382, undefined, t75179, uint32_t(2)); });
}
// function 151256
Value w5223(const Call& c) { Globals& G = *now_; (void)c;   const Value u_38323 = c.fn->held_()[0]; const Value n3_38328 = c.fn->held_()[1]; const double x_38324 = num(c.fn->held_()[2]); const Value t_38326 = c.fn->held_()[3]; const double y_38325 = num(c.fn->held_()[4]);  const Value t77702 = listOf(c[0]); Value a2_38330 = element(t77702, 0.0); Value b_38331 = element(t77702, 1.0); Value i_38332 = c[1]; 
Value e_38333 = ({ const Value t77703[] = {Value(({ double t77704 = (num(u_38323) * 1.6); (t77704 - ((1.0 - (less(i_38332, Value(9.0), 0) ? (num(i_38332) / 8.0) : ((num(n3_38328) - num(i_38332)) / 5.0))) * 0.6)); }))}; call(G.clamp38_4769, undefined, t77703, uint32_t(1)); }); double g_38334 = ((num(i_38332) * num(G.TAU73_4771)) / num(n3_38328)); Value f3_38335 = ({ const Value t77705[] = {e_38333}; call(G.ease17_4770, undefined, t77705, uint32_t(1)); });
return listed({({ Value t77708 = ({ const Value t77706[] = {a2_38330, Value((x_38324 + (0.17 * std::cos(g_38334)))), f3_38335}; call(G.mix25_4768, undefined, t77706, uint32_t(3)); }); add(t77708, Value((({ double t77707 = ((0.02 * std::sin(num(add(Value((num(t_38326) * 7.0)), i_38332)))) * num(u_38323)); (t77707 * (1.0 - num(u_38323))); }) * 4.0))); }), ({ Value t77710 = ({ const Value t77709[] = {b_38331, Value(((y_38325 - 0.16) + ((0.3 * std::sin(g_38334)) * 0.8))), f3_38335}; call(G.mix25_4768, undefined, t77709, uint32_t(3)); }); add(t77710, Value((0.34 * std::sin((M_PI * num(f3_38335)))))); })});
}
// function 151840
Value w5263(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38416 = c.fn->held_()[0]; const Value t2_38409 = c.fn->held_()[1]; const Value G15_38402 = c.fn->held_()[2]; const Value z_38408 = c.fn->held_()[3]; const Value P14_38401 = c.fn->held_()[4];  Value p_38422 = c[0]; 
if (less(t_38416, add(t2_38409, Value(0.7)), 1)) {
(void)({ const Value t78026[] = {p_38422, G15_38402}; call(G.wiper_4792, undefined, t78026, uint32_t(2)); });
}
if (less(t_38416, Value((num(get(z_38408, NM(104), SITE(49265))) - 1.5)), 1)) {
(void)({ const Value t78027 = p_38422; ({ const Value t78028[] = {Value((num(get(P14_38401, NM(168), SITE(49266))) - 0.5)), Value(1.06), Value(function(w5264, "", 1, {}, 2))}; invoke(t78027, NM(410), SITE(49267), t78028, uint32_t(3)); }); });
}
return undefined;
}
// view 151938
Value w5277(const Call& c) { (void)c;   const double mid6_38478 = num(c.fn->held_()[0]); const Value f3_38477 = c.fn->held_()[1];  Value t_38479 = c[0]; 
return ((less(t_38479, Value(4.3), 0) || less(t_38479, Value(8.2), 1)) ? listed({Value(mid6_38478), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_38477, NM(0), SITE(49318))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 152014
Value w5301(const Call& c) { (void)c;   const Value G15_38539 = c.fn->held_()[0];  Value p_38557 = c[0]; 
return ({ const Value t78206 = p_38557; ({ const Value t78207[] = {add(get(G15_38539, NM(512), SITE(49405)), Value(0.1)), Value(1.36), Value(function(w5302, "", 1, {}, 2))}; invoke(t78206, NM(410), SITE(49406), t78207, uint32_t(3)); }); });
}
// function 152043
Value w5315(const Call& c) { Globals& G = *now_; (void)c;   const Value u_38596 = c.fn->held_()[0]; const Value G15_38586 = c.fn->held_()[1]; const double x02_38591 = num(c.fn->held_()[2]); const double f3_38597 = num(c.fn->held_()[3]); const bool run9_38595 = truthy(c.fn->held_()[4]); const Value t_38594 = c.fn->held_()[5]; const double j_38600 = num(c.fn->held_()[6]);  Value p_38603 = c[0]; 
if (less(u_38596, Value(1.0), 0)) {
(void)({ const Value t78253 = p_38603; ({ const Value t78254[] = {({ const Value t78255[] = {Value((num(get(G15_38586, NM(514), SITE(49437))) - 0.2)), Value(x02_38591), Value(f3_38597)}; call(G.mix25_4768, undefined, t78255, uint32_t(3)); }), Value((num(({ const Value t78256[] = {Value(0.39), Value(0.0), Value(f3_38597)}; call(G.mix25_4768, undefined, t78256, uint32_t(3)); })) - 0.03)), Value(function(w5316, "", 1, {Value(run9_38595), t_38594}, 2)), Value(0.035)}; invoke(t78253, NM(410), SITE(49438), t78254, uint32_t(4)); }); });
} else {
(void)({ const Value t78257[] = {p_38603, Value(x02_38591), made(SHAPE(872), {Value(run9_38595), t_38594}), Value((j_38600 * 0.6))}; call(G.dropped_4800, undefined, t78257, uint32_t(4)); });
}
return undefined;
}
// function 152151
Value w5358(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38703 = c.fn->held_()[0]; const Value t_38713 = c.fn->held_()[1]; const double hit2_38705 = num(c.fn->held_()[2]);  Value p_38721 = c[0]; 
return ({ const Value t78474[] = {p_38721, get(P14_38703, NM(317), SITE(49614)), f5354(t_38713, hit2_38705), Value(0.0)}; call(G.mesh_1420, undefined, t78474, uint32_t(4)); });
}
// function 152190
Value w5371(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38742 = c.fn->held_()[0]; const Value up6_38748 = c.fn->held_()[1]; const double s2_38744 = num(c.fn->held_()[2]);  Value p2_38759 = c[0]; 
return ({ const Value t78537[] = {p2_38759, t_38742, up6_38748, Value((s2_38744 > 3.7))}; call(G.loader_4787, undefined, t78537, uint32_t(4)); });
}
// function 152248
Value w5386(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38802 = c[0]; 
(void)({ const Value t78636[] = {p2_38802, Value(0.46)}; call(G.packed_1421, undefined, t78636, uint32_t(2)); });
(void)({ const Value t78637 = p2_38802; ({ const Value t78638[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4197), Value(0.0)}; invoke(t78637, NM(584), SITE(49715), t78638, uint32_t(3)); }); });
(void)({ const Value t78639 = p2_38802; ({ const Value t78640[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4198), Value(0.05)}; invoke(t78639, NM(168), SITE(49716), t78640, uint32_t(3)); }); });
return undefined;
}
// lamp7 152403
Value f5412(Value p_38933, Value X_38934, double y_38935, Value hot3_38936, Value G15_38937) { 
(void)({ const Value t78841 = p_38933; ({ const Value t78842[] = {X_38934, Value(0.0), Value(function(w5413, "", 1, {}, 2))}; invoke(t78841, NM(410), SITE(49874), t78842, uint32_t(3)); }); });
(void)({ const Value t78843 = p_38933; ({ const Value t78844[] = {listed({listed({Value((num(X_38934) - 0.42)), Value(0.075)}), listed({add(X_38934, Value(0.34)), Value(0.075)})}), TX(3641), Value(0.05)}; invoke(t78843, NM(223), SITE(49875), t78844, uint32_t(3)); }); });
for (Walk t78845(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t78845.next();) { Value q2_38939 = t78845.now();
(void)({ const Value t78846 = p_38933; ({ const Value t78847[] = {add(X_38934, q2_38939), Value(0.035), Value(0.035), TX(356)}; invoke(t78846, NM(94), SITE(49876), t78847, uint32_t(4)); }); });
}
(void)({ const Value t78848 = p_38933; ({ const Value t78849[] = {listed({listed({X_38934, Value(0.08)}), listed({X_38934, Value((y_38935 + 0.34))})}), TX(4163), Value(0.055)}; invoke(t78848, NM(223), SITE(49877), t78849, uint32_t(3)); }); });
(void)({ const Value t78850 = p_38933; ({ const Value t78851[] = {Value((num(X_38934) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1611), Value(1.0), Value(0.015)}; invoke(t78850, NM(108), SITE(49878), t78851, uint32_t(7)); }); });
(void)({ const Value t78852 = p_38933; ({ const Value t78853[] = {add(X_38934, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_38936, Value(0.5), 1) ? TX(4222) : TX(1545)), Value(0.5)}; invoke(t78852, NM(94), SITE(49879), t78853, uint32_t(5)); }); });
(void)({ const Value t78854 = p_38933; ({ const Value t78855[] = {listed({listed({add(X_38934, Value(0.16)), Value((y_38935 + 0.26))}), listed({X_38934, Value((y_38935 + 0.3))}), listed({Value((num(X_38934) - 0.95)), Value((y_38935 + 0.18))})}), TX(3641), Value(0.04)}; invoke(t78854, NM(223), SITE(49880), t78855, uint32_t(3)); }); });
(void)({ const Value t78856 = p_38933; ({ const Value t78857[] = {listed({listed({X_38934, Value((y_38935 - 0.12))}), listed({Value((num(X_38934) - 0.42)), Value((y_38935 + 0.2))})}), TX(1544), Value(0.022)}; invoke(t78856, NM(223), SITE(49881), t78857, uint32_t(3)); }); });
(void)({ const Value t78858 = p_38933; ({ const Value t78859[] = {listed({listed({Value((num(X_38934) - 1.05)), Value((y_38935 + 0.19))}), listed({Value((num(X_38934) - 1.05)), Value((y_38935 + 0.06))})}), TX(1618), Value(0.035)}; invoke(t78858, NM(223), SITE(49882), t78859, uint32_t(3)); }); });
(void)({ const Value t78860 = p_38933; ({ const Value t78861[] = {listed({listed({Value((num(X_38934) - 1.6)), Value((y_38935 + 0.09))}), listed({Value((num(X_38934) - 0.5)), Value((y_38935 + 0.09))}), listed({Value((num(X_38934) - 0.44)), Value((y_38935 - 0.03))}), listed({Value((num(X_38934) - 1.66)), Value((y_38935 - 0.03))})}), TX(4223)}; invoke(t78860, NM(584), SITE(49883), t78861, uint32_t(2)); }); });
(void)({ const Value t78862 = p_38933; ({ const Value t78863[] = {Value((num(X_38934) - 1.62)), Value((y_38935 - 0.055)), Value(1.14), Value(0.035), (less(hot3_38936, Value(0.05), 1) ? glue({TX(4224), Value(double(i32((120.0 + (90.0 * num(hot3_38936)))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (60.0 * num(hot3_38936)))) | i32(0.0))), TX(76)}) : TX(4225)), Value(0.6)}; invoke(t78862, NM(108), SITE(49884), t78863, uint32_t(6)); }); });
{ double n3_38940 = 0.0;
for (; (n3_38940 < 6.0); (n3_38940 = (n3_38940 + 1.0))) {
(void)({ const Value t78865 = p_38933; ({ const Value t78866[] = {listed({listed({Value(({ double t78867 = (num(X_38934) - 1.52); (t78867 + (n3_38940 * 0.19)); })), Value((y_38935 - 0.06))}), listed({Value(({ double t78868 = (num(X_38934) - 1.52); (t78868 + (n3_38940 * 0.19)); })), Value((y_38935 - 0.02))})}), TX(4226), Value(0.01)}; invoke(t78865, NM(168), SITE(49885), t78866, uint32_t(3)); }); });
} }
return undefined;
}
// small8 152602
Value f5447(Value c2_39084, Value what_39085) { Globals& G = *now_; 
const Value t79170 = c2_39084; needObject(t79170); Value G15_39086 = get(t79170, NM(404), SITE(50041)); Value ex_39087 = get(G15_39086, NM(1842), SITE(50042)); double y_39088 = 0.42; Value mx_39089 = add(ex_39087, Value(0.62)); bool big3_39090 = equal(what_39085, TX(1100)); Value part_39091 = element(made(SHAPE(928), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_39085);
return made(SHAPE(805), {what_39085, listed({add(ex_39087, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_39084, NM(889), SITE(50043)), ((big3_39090 && equal(get(c2_39084, NM(889), SITE(50044)), TX(2730))) ? TX(4257) : what_39085)})}), ({ Arr* t79171 = array(3); spread(t79171, ({ const Value t79172[] = {({ const Value t79173[] = {Value(0.02), Value(0.9)}; call(G.backs2_4609, undefined, t79173, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79172, uint32_t(2)); })); spread(t79171, (equal(what_39085, TX(3675)) ? listed({listed({Value(1.0), TX(4251), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t79171, (big3_39090 ? listed({listed({Value(2.13), TX(3684), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t79174[] = {({ const Value t79175[] = {Value(3.62), Value(4.6)}; call(G.backs2_4609, undefined, t79175, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79174, uint32_t(2)); }))); Value{t79171}; }), Value(function(w5448, "at", 1, {Value(big3_39090), c2_39084, mx_39089, ex_39087, Value(y_39088), what_39085, G15_39086}, 0))});
}
// function 152718
Value w5483(const Call& c) { (void)c;   const Value t_39199 = c.fn->held_()[0];  Value p2_39205 = c[0]; 
(void)({ const Value t79364 = p2_39205; ({ const Value t79365[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t79366 = p2_39205; ({ const Value t79367[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4261)}), listed({Value(0.6), TX(1717)}), listed({Value(1.0), TX(4262)})}; invoke(t79366, NM(201), SITE(50139), t79367, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t79364, NM(108), SITE(50140), t79365, uint32_t(7)); }); });
(void)({ const Value t79368 = p2_39205; ({ const Value t79369[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3582)}; invoke(t79368, NM(108), SITE(50141), t79369, uint32_t(5)); }); });
if (less(t_39199, Value(2.2), 1)) {
(void)({ const Value t79370 = p2_39205; ({ const Value t79371[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3522), Value(0.025)}; invoke(t79370, NM(168), SITE(50142), t79371, uint32_t(3)); }); });
}
return undefined;
}
// at 152764
Value w5492(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39233 = c.fn->held_()[0]; const double mx_39238 = num(c.fn->held_()[1]); const Value X_39236 = c.fn->held_()[2]; const double y_39237 = num(c.fn->held_()[3]);  Value t_39239 = c[0]; 
Value m3_39240 = ({ Value t79419 = get(c2_39233, NM(889), SITE(50178)); Value t79420 = listed({listed({Value(0.0), Value(mx_39238), TX(2123)}), listed({Value(3.4), Value(mx_39238), TX(2123)})}); f4980(t_39239, t79419, t79420, made(SHAPE(177), {Value(1.0)})); }); Value a2_39241 = add(X_39236, Value((0.085 * std::cos(({ double t79421 = ((num(t_39239) - num(element(G.RUB_4842, 0.0))) * M_PI); (t79421 / num(element(G.RUB_4842, 1.0))); }))))); bool w_39242 = less(t_39239, Value(3.3), 0);
if (w_39242) {
(void)f4981(m3_39240, Value((num(a2_39241) - 0.02)), Value(y_39237), undefined);
} else {
(void)f4981(m3_39240, Value((num(X_39236) - 0.12)), Value((y_39237 + 0.18)), undefined);
}
return made(SHAPE(926), {Value(object()), listed({m3_39240}), listed({Value(function(w5493, "", 1, {X_39236, Value(y_39237), t_39239, Value(w_39242), a2_39241}, 2))})});
}
// fx 152802
Value w5497(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_39252 = c.fn->held_()[0]; const Value wux_39254 = c.fn->held_()[1]; const Value wy_39249 = c.fn->held_()[2]; const Value t_39251 = c.fn->held_()[3]; const Value gr_39256 = c.fn->held_()[4]; const Value gx_39257 = c.fn->held_()[5];  Value x_39260 = c[0]; Value V3_39261 = c[1]; Value X_39262 = c[2]; 
if (truthy(arc2_39252)) {
(void)({ const Value t79458[] = {x_39260, ({ const Value t79459[] = {wux_39254}; call(X_39262, undefined, t79459, uint32_t(1)); }), Value(({ Value t79460 = get(V3_39261, NM(33), SITE(50195)); (num(t79460) - (num(wy_39249) * num(get(V3_39261, NM(117), SITE(50196))))); })), get(V3_39261, NM(117), SITE(50197)), t_39251, Value(22.0), Value(0.7)}; call(G.sparks2_4593, undefined, t79458, uint32_t(7)); });
}
if (truthy(gr_39256)) {
(void)({ const Value t79461[] = {x_39260, ({ const Value t79462[] = {gx_39257}; call(X_39262, undefined, t79462, uint32_t(1)); }), Value(({ Value t79464 = get(V3_39261, NM(33), SITE(50198)); (num(t79464) - ({ Value t79463 = add(wy_39249, Value(0.045)); (num(t79463) * num(get(V3_39261, NM(117), SITE(50199)))); })); })), get(V3_39261, NM(117), SITE(50200)), t_39251, wy_39249}; call(G.stream5_4843, undefined, t79461, uint32_t(6)); });
}
return undefined;
}
// function 155631
Value w5627(const Call& c) { (void)c;   const Value e_39810 = c.fn->held_()[0];  Value c2_39819 = c[0]; 
return Value(({ Value t80435 = get(c2_39819, NM(1), SITE(50940)); equal(t80435, Value(num(get(e_39810, NM(2000), SITE(50941))))); }));
}
// off 371
Value w5790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t82638 = 0.0; set(self, NM(104), Value(t82638), SITE(53335)); t82638; });
(void)({ const double t82639 = 0.0; set(self, NM(117), Value(t82639), SITE(53336)); t82639; });
(void)({ const double t82640 = 0.0; set(self, NM(1494), Value(t82640), SITE(53337)); t82640; });
(void)({ const bool t82641 = false; set(self, NM(1015), Value(t82641), SITE(53338)); t82641; });
(void)({ const double t82642 = 0.0; set(self, NM(502), Value(t82642), SITE(53339)); t82642; });
(void)({ const Value t82643 = TX(26); set(self, NM(60), t82643, SITE(53340)); t82643; });
return undefined;
}
// hash 415
Value w5800(const Call& c) { (void)c;     Value a2_40312 = c[0]; Value t82703 = c[1]; if (t82703.undef()) t82703 = Value(0.0); Value b_40313 = t82703; Value t82704 = c[2]; if (t82704.undef()) t82704 = Value(0.0); Value c2_40314 = t82704; Value t82705 = c[3]; if (t82705.undef()) t82705 = Value(0.0); Value d_40315 = t82705; 
double h4_40316 = ({ double t82708 = ({ double t82707 = ({ double t82706 = Jimul(double(i32(num(a2_40312)) | i32(0.0)), 2654435761.0); double(i32(t82706) ^ i32(Jimul((double(i32(num(b_40313)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t82707) ^ i32(Jimul((double(i32(num(c2_40314)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t82708) ^ i32(Jimul((double(i32(num(d_40315)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_40316 = Jimul(({ double t82709 = h4_40316; double(i32(t82709) ^ i32(double(u32(h4_40316) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_40316 = Jimul(({ double t82710 = h4_40316; double(i32(t82710) ^ i32(double(u32(h4_40316) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_40316 = Jimul(({ double t82711 = h4_40316; double(i32(t82711) ^ i32(double(u32(h4_40316) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t82712 = h4_40316; double(i32(t82712) ^ i32(double(u32(h4_40316) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 1195
Value w5867(const Call& c) { (void)c;   const double a2_40795 = num(c.fn->held_()[0]); const double b_40796 = num(c.fn->held_()[1]); const Value n3_40794 = c.fn->held_()[2];  Value __40797 = c[0]; Value i_40798 = c[1]; 
return Value((a2_40795 + ({ double t83602 = ((b_40796 - a2_40795) * num(i_40798)); (t83602 / (num(n3_40794) - 1.0)); })));
}
// constructor 1233
Value w5872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t83614 = c[0]; if (t83614.undef()) t83614 = Value(3.0); Value most_40809 = t83614; Value t83615 = c[1]; if (t83615.undef()) t83615 = Value(1.7); Value least_40810 = t83615; Value t83616 = c[2]; if (t83616.undef()) t83616 = most_40809; Value roll4_40811 = t83616; 
(void)({ const Value t83617 = most_40809; set(self, NM(38), t83617, SITE(54107)); t83617; });
(void)({ const Value t83618 = least_40810; set(self, NM(1528), t83618, SITE(54108)); t83618; });
(void)({ const Value t83619 = roll4_40811; set(self, NM(521), t83619, SITE(54109)); t83619; });
(void)({ const Value t83620 = most_40809; set(self, NM(941), t83620, SITE(54110)); t83620; });
(void)({ const double t83621 = 1.0; set(self, NM(117), Value(t83621), SITE(54111)); t83621; });
(void)({ const double t83622 = 0.0; set(self, NM(503), Value(t83622), SITE(54112)); t83622; });
(void)({ const double t83623 = 0.0; set(self, NM(875), Value(t83623), SITE(54113)); t83623; });
(void)({ const double t83624 = 0.0; set(self, NM(737), Value(t83624), SITE(54114)); t83624; });
(void)({ const double t83625 = 8.0; set(self, NM(835), Value(t83625), SITE(54115)); t83625; });
(void)({ const double t83626 = 16.0; set(self, NM(2419), Value(t83626), SITE(54116)); t83626; });
(void)({ const double t83627 = 0.0; set(self, NM(429), Value(t83627), SITE(54117)); t83627; });
(void)({ const double t83628 = 1000000000.0; set(self, NM(616), Value(t83628), SITE(54118)); t83628; });
(void)({ const double t83629 = 0.0; set(self, NM(1252), Value(t83629), SITE(54119)); t83629; });
(void)({ const bool t83630 = false; set(self, NM(2420), Value(t83630), SITE(54120)); t83630; });
(void)({ const bool t83631 = false; set(self, NM(2374), Value(t83631), SITE(54121)); t83631; });
(void)({ const double t83632 = 0.0; set(self, NM(438), Value(t83632), SITE(54122)); t83632; });
(void)({ const double t83633 = 0.0; set(self, NM(1117), Value(t83633), SITE(54123)); t83633; });
(void)({ const Value t83634 = null; set(self, NM(1181), t83634, SITE(54124)); t83634; });
(void)({ const double t83635 = 0.0; set(self, NM(2421), Value(t83635), SITE(54125)); t83635; });
(void)({ const double t83636 = 0.0; set(self, NM(1624), Value(t83636), SITE(54126)); t83636; });
(void)({ const double t83637 = 0.0; set(self, NM(97), Value(t83637), SITE(54127)); t83637; });
return self;
}
// plot3 1969
Value f5965(Value d_41187, Value ys2_41188, Value c2_41189, double lw_41190, Value dash_41191, Value b_41174, Value X_41169, Value Y_41181) { 
(void)({ const Value t84601 = b_41174; ({ const Value t84602[] = {dash_41191}; invoke(t84601, NM(1105), SITE(55042), t84602, uint32_t(1)); }); });
(void)({ const Value t84603 = c2_41189; set(b_41174, NM(140), t84603, SITE(55043)); t84603; });
(void)({ const double t84604 = lw_41190; set(b_41174, NM(144), Value(t84604), SITE(55044)); t84604; });
(void)({ const Value t84605 = TX(72); set(b_41174, NM(138), t84605, SITE(55045)); t84605; });
(void)({ const Value t84606 = b_41174; invoke(t84606, NM(141), SITE(55046), nullptr, uint32_t(0)); });
(void)({ const Value t84607 = get(d_41187, NM(28), SITE(55047)); ({ const Value t84608[] = {Value(function(w5966, "", 2, {b_41174, X_41169, Y_41181, ys2_41188}, 2))}; invoke(t84607, NM(12), SITE(55048), t84608, uint32_t(1)); }); });
(void)({ const Value t84609 = b_41174; invoke(t84609, NM(145), SITE(55049), nullptr, uint32_t(0)); });
(void)({ const Value t84610 = b_41174; ({ const Value t84611[] = {Value(array())}; invoke(t84610, NM(1105), SITE(55050), t84611, uint32_t(1)); }); });
return undefined;
}
// back 3580
Value w6104(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42136 = c[0]; Value S37_42137 = c[1]; Value D9_42138 = c[2]; 
Value W8_42139 = TX(5317); Value st4_42140 = made(SHAPE(1042), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t86967 = p_42136; ({ const Value t86968[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t86969 = p_42136; ({ const Value t86970[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5318), TX(5186), TX(5261)}; invoke(t86969, NM(1043), SITE(56434), t86970, uint32_t(7)); }); }), TX(5190), Value(1.4)}; invoke(t86967, NM(250), SITE(56435), t86968, uint32_t(5)); }); });
(void)({ const Value t86971 = get(p_42136, NM(0), SITE(56436)); ({ const Value t86972[] = {listed({Value(3.0), Value(2.4)})}; invoke(t86971, NM(1105), SITE(56437), t86972, uint32_t(1)); }); });
(void)({ const Value t86973 = TX(5319); set(get(p_42136, NM(0), SITE(56438)), NM(140), t86973, SITE(56439)); t86973; });
(void)({ const double t86974 = 0.8; set(get(p_42136, NM(0), SITE(56440)), NM(144), Value(t86974), SITE(56441)); t86974; });
(void)({ const Value t86975 = get(p_42136, NM(0), SITE(56442)); ({ const Value t86976[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t86975, NM(338), SITE(56443), t86976, uint32_t(4)); }); });
(void)({ const Value t86977 = get(p_42136, NM(0), SITE(56444)); ({ const Value t86978[] = {Value(array())}; invoke(t86977, NM(1105), SITE(56445), t86978, uint32_t(1)); }); });
(void)({ const Value t86979 = p_42136; ({ const Value t86980[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(4827), TX(5320), Value(1.0)}; invoke(t86979, NM(212), SITE(56446), t86980, uint32_t(8)); }); });
for (Walk t86981(({ Arr* t86983 = array(3); t86983->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t86983->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t86983, ({ const Value t86984 = get(self, NM(1135), SITE(56447)); ({ const Value t86985[] = {Value(function(w6105, "", 1, {}, 2))}; invoke(t86984, NM(41), SITE(56448), t86985, uint32_t(1)); }); })); Value{t86983}; })); t86981.next();) { const Value t86982 = listOf(t86981.now()); Value x_42142 = element(t86982, 0.0); Value y_42143 = element(t86982, 1.0); Value r_42144 = element(t86982, 2.0);
{
(void)({ const Value t86986 = p_42136; ({ const Value t86987[] = {x_42142, y_42143, r_42144, Value(1.4), TX(5321)}; invoke(t86986, NM(313), SITE(56449), t86987, uint32_t(5)); }); });
(void)({ const Value t86988 = p_42136; ({ const Value t86989[] = {x_42142, y_42143, Value((num(r_42144) - 1.0)), TX(5073)}; invoke(t86988, NM(215), SITE(56450), t86989, uint32_t(4)); }); });
}
}
(void)({ const Value t86990 = p_42136; ({ const Value t86991[] = {S37_42137, Value((num(get(S37_42137, NM(1079), SITE(56451))) - 500.0)), get(S37_42137, NM(1079), SITE(56452)), Value(50.4), Value(4.0), TX(5322)}; invoke(t86990, NM(881), SITE(56453), t86991, uint32_t(6)); }); });
(void)({ const Value t86992 = p_42136; ({ const Value t86993[] = {S37_42137, get(S37_42137, NM(1079), SITE(56454)), get(S37_42137, NM(260), SITE(56455)), Value(50.4), Value(4.0), TX(5251)}; invoke(t86992, NM(881), SITE(56456), t86993, uint32_t(6)); }); });
(void)({ const Value t86994 = p_42136; ({ const Value t86995[] = {S37_42137, Value(53.0), made(SHAPE(1094), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_42139, W8_42139, TX(5313)}), Value(5.0), TX(5093)})}; invoke(t86994, NM(2465), SITE(56457), t86995, uint32_t(3)); }); });
(void)({ const Value t86996 = p_42136; ({ const Value t86997[] = {S37_42137, Value(36.0), Value(8.8), W8_42139, made(SHAPE(1068), {st4_42140, TX(5093)})}; invoke(t86996, NM(2466), SITE(56458), t86997, uint32_t(5)); }); });
(void)({ const Value t86998 = p_42136; ({ const Value t86999[] = {add(add(TX(4834), get(S37_42137, NM(2467), SITE(56459))), TX(5323)), Value(57.0), Value(32.0), Value(6.0), TX(5250), made(SHAPE(1071), {Value(40.0)})}; invoke(t86998, NM(570), SITE(56460), t86999, uint32_t(6)); }); });
(void)({ const Value t87000[] = {p_42136, Value((-57.0)), Value(14.0), Value(53.0), Value(f5980(D9_42138)), made(SHAPE(1093), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_42140, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_41270, undefined, t87000, uint32_t(6)); });
(void)({ const Value t87001 = p_42136; ({ const Value t87002[] = {get(U2_41253, NM(97), SITE(56461)), Value((-57.0)), Value(32.0), Value(6.4), TX(5250)}; invoke(t87001, NM(570), SITE(56462), t87002, uint32_t(5)); }); });
for (Walk t87003(({ const Value t87006 = get(self, NM(1135), SITE(56463)); invoke(t87006, NM(3), SITE(56464), nullptr, uint32_t(0)); })); t87003.next();) { const Value t87004 = listOf(t87003.now()); Value i_42145 = element(t87004, 0.0); const Value t87005 = listOf(element(t87004, 1.0)); Value X_42146 = element(t87005, 0.0); Value y_42147 = element(t87005, 1.0); Value n3_42148 = element(t87005, 2.0); Value a2_42149 = element(t87005, 3.0); Value b_42150 = element(t87005, 4.0); Value r_42151 = element(t87005, 5.0);
{
double f3_42152 = (num(r_42151) / 26.0);
{ double k_42153 = 0.0;
for (; (k_42153 <= 8.0); (k_42153 = (k_42153 + 1.0))) {
{
Value w_42154 = ({ const Value t87008[] = {Value(((-120.0) + (30.0 * k_42153)))}; call(clk2_41242, undefined, t87008, uint32_t(1)); }); double c2_42155 = std::cos(num(w_42154)); double s2_42156 = std::sin(num(w_42154)); bool q2_42157 = (Jmod(k_42153, 4.0) == 0.0);
(void)({ const Value t87009 = p_42136; ({ const Value t87010[] = {(((equal(i_42145, Value(1.0)) || equal(i_42145, Value(3.0))) ? (k_42153 == 8.0) : (k_42153 == 0.0)) ? TX(5254) : W8_42139), Value((q2_42157 ? 1.9 : 1.0)), add(X_42146, Value((c2_42155 * num(r_42151)))), add(y_42147, Value((s2_42156 * num(r_42151)))), add(X_42146, Value(((c2_42155 * (q2_42157 ? 20.0 : 22.6)) * f3_42152))), add(y_42147, Value(((s2_42156 * (q2_42157 ? 20.0 : 22.6)) * f3_42152)))}; invoke(t87009, NM(204), SITE(56465), t87010, uint32_t(6)); }); });
}
} }
if (equal(a2_42149, TX(1877))) {
{
(void)({ const Value t87011 = p_42136; ({ const Value t87012[] = {a2_42149, Value((num(X_42146) - 13.6)), add(y_42147, Value(11.0)), Value(7.0), W8_42139, made(SHAPE(102), {Value(5.0)})}; invoke(t87011, NM(570), SITE(56466), t87012, uint32_t(6)); }); });
(void)({ const Value t87013 = p_42136; ({ const Value t87014[] = {b_42150, add(X_42146, Value(13.6)), add(y_42147, Value(11.0)), Value(7.0), W8_42139, made(SHAPE(102), {Value(5.0)})}; invoke(t87013, NM(570), SITE(56467), t87014, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t87015 = p_42136; ({ const Value t87016[] = {a2_42149, Value((num(X_42146) - (13.6 * f3_42152))), add(y_42147, Value((14.0 * f3_42152))), Value(6.0), W8_42139, made(SHAPE(1086), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_42152))})}; invoke(t87015, NM(2464), SITE(56468), t87016, uint32_t(6)); }); });
(void)({ const Value t87017 = p_42136; ({ const Value t87018[] = {b_42150, add(X_42146, Value((13.6 * f3_42152))), add(y_42147, Value((14.0 * f3_42152))), Value(6.0), W8_42139, made(SHAPE(1086), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_42152))})}; invoke(t87017, NM(2464), SITE(56469), t87018, uint32_t(6)); }); });
}
}
(void)({ const Value t87019 = p_42136; ({ const Value t87020[] = {({ const Value t87021 = n3_42148; truthy(t87021) ? t87021 : TX(3581); }), X_42146, add(y_42147, Value((21.5 * f3_42152))), Value(5.0), TX(5250), made(SHAPE(1085), {Value(22.0), Value(4.0)})}; invoke(t87019, NM(570), SITE(56470), t87020, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3734
Value w6117(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_41245 = c.fn->held_()[0]; const Value volt2_41250 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value SANS3_41255 = c.fn->held_()[6]; const Value SOFT7_41259 = c.fn->held_()[7]; const Value U2_41253 = c.fn->held_()[8];  Value p_42243 = c[0]; Value S37_42244 = c[1]; Value D9_42245 = c[2]; Value v_42246 = c[3]; 
Value t_42247 = get(v_42246, NM(104), SITE(56562)); Value N8_42248 = TX(4935); Value hub2_42249 = TX(5343);
(void)({ const Value t87209 = listed({({ const Value t87205[] = {t_42247}; call(oilP2_41245, undefined, t87205, uint32_t(1)); }), ({ const Value t87206[] = {t_42247}; call(volt2_41250, undefined, t87206, uint32_t(1)); }), ({ const Value t87207[] = {t_42247}; call(water5_41247, undefined, t87207, uint32_t(1)); }), ({ const Value t87208[] = {t_42247, D9_42245}; call(fuel2_41248, undefined, t87208, uint32_t(2)); })}); ({ const Value t87210[] = {Value(function(w6118, "", 2, {p_42243, clk2_41242, clamp51_41244, N8_42248, hub2_42249, self}, 2))}; invoke(t87209, NM(12), SITE(56563), t87210, uint32_t(1)); }); });
(void)({ const Value t87216 = listed({listed({TX(5132), ({ const Value t87211 = get(v_42246, NM(81), SITE(56564)); !truthy(t87211) ? t87211 : Value(!truthy(get(t_42247, NM(2211), SITE(56565)))); })}), listed({TX(5132), ({ const Value t87214 = ({ const Value t87212 = get(v_42246, NM(81), SITE(56566)); !truthy(t87212) ? t87212 : get(t_42247, NM(2211), SITE(56567)); }); !truthy(t87214) ? t87214 : Value(less(({ const Value t87213 = get(t_42247, NM(2453), SITE(56568)); truthy(t87213) ? t87213 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87215 = get(v_42246, NM(81), SITE(56569)); !truthy(t87215) ? t87215 : Value(!!truthy(get(t_42247, NM(2478), SITE(56570)))); })}), listed({TX(5132), Value(!!truthy(get(t_42247, NM(527), SITE(56571))))})}); ({ const Value t87217[] = {Value(function(w6119, "", 2, {p_42243}, 2))}; invoke(t87216, NM(12), SITE(56572), t87217, uint32_t(1)); }); });
(void)f5979(p_42243, get(v_42246, NM(879), SITE(56573)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87218 = p_42243; ({ const Value t87219[] = {get(v_42246, NM(57), SITE(56574)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t87220 = v_42246; ({ const Value t87221[] = {TX(5340), TX(5257)}; invoke(t87220, NM(205), SITE(56575), t87221, uint32_t(2)); }); }), ({ Obj* t87222 = object(2); copyInto(t87222, SANS3_41255); t87222->put(NM(2435), Value(16.0)); Value{t87222}; })}; invoke(t87218, NM(2464), SITE(56576), t87219, uint32_t(6)); }); });
for (Walk t87223(listed({listed({Value(58.0), ({ const Value t87225[] = {Value(((-140.0) + (268.0 * num(f5984(v_42246, f5980(D9_42245), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87225, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t87226 = p_42243; ({ const Value t87227[] = {S37_42244, get(v_42246, NM(28), SITE(56577))}; invoke(t87226, NM(1369), SITE(56578), t87227, uint32_t(2)); }); })})})); t87223.next();) { const Value t87224 = listOf(t87223.now()); Value X_42257 = element(t87224, 0.0); Value w_42258 = element(t87224, 1.0);
{
(void)({ const Value t87228 = p_42243; ({ const Value t87229[] = {X_42257, Value(6.0), w_42258, TX(4837), Value(52.0), Value(3.2), N8_42248, Value(0.0)}; invoke(t87228, NM(527), SITE(56579), t87229, uint32_t(8)); }); });
(void)({ const Value t87230 = p_42243; ({ const Value t87231[] = {X_42257, Value(6.0), Value(10.6), hub2_42249}; invoke(t87230, NM(215), SITE(56580), t87231, uint32_t(4)); }); });
(void)({ const Value t87232 = p_42243; ({ const Value t87233[] = {X_42257, Value(6.0), Value(10.6), Value(0.9), TX(5256)}; invoke(t87232, NM(313), SITE(56581), t87233, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5563
Value w6245(const Call& c) { Globals& G = *now_; (void)c;     Value p_43043 = c[0]; Value S37_43044 = c[1]; Value D9_43045 = c[2]; Value v_43046 = c[3]; 
(void)({ const Value t88973 = p_43043; ({ const Value t88974[] = {get(v_43046, NM(57), SITE(57677)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t88975 = v_43046; ({ const Value t88976[] = {TX(5557), TX(5558)}; invoke(t88975, NM(205), SITE(57678), t88976, uint32_t(2)); }); }), TX(5559), made(SHAPE(1071), {Value(18.0)})}; invoke(t88973, NM(2472), SITE(57679), t88974, uint32_t(7)); }); });
(void)({ const Value t88977 = p_43043; ({ const Value t88978[] = {get(v_43046, NM(879), SITE(57680)), Value((-31.0)), Value(60.5), Value(14.5), TX(5557), TX(5559), made(SHAPE(1072), {Value(3.0), Value(33.0)})}; invoke(t88977, NM(2472), SITE(57681), t88978, uint32_t(7)); }); });
(void)({ const Value t88979 = p_43043; ({ const Value t88980[] = {get(v_43046, NM(2473), SITE(57682)), Value((-31.0)), Value(72.8), Value(6.4), TX(5560), made(SHAPE(1073), {Value(1.0), Value(33.0)})}; invoke(t88979, NM(60), SITE(57683), t88980, uint32_t(6)); }); });
(void)({ const Value t88981 = p_43043; ({ const Value t88982[] = {Value((-44.0)), Value(0.0), ({ const Value t88983 = p_43043; ({ const Value t88984[] = {S37_43044, get(v_43046, NM(28), SITE(57684))}; invoke(t88983, NM(1369), SITE(57685), t88984, uint32_t(2)); }); }), TX(4837), Value(86.0), Value(5.6), TX(5561), Value(0.0)}; invoke(t88981, NM(527), SITE(57686), t88982, uint32_t(8)); }); });
(void)({ const Value t88985 = p_43043; ({ const Value t88986[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(4884)}; invoke(t88985, NM(215), SITE(57687), t88986, uint32_t(4)); }); });
(void)({ const Value t88987 = p_43043; ({ const Value t88988[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5562)}; invoke(t88987, NM(313), SITE(57688), t88988, uint32_t(5)); }); });
(void)({ const Value t88989 = p_43043; ({ const Value t88990[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t88991[] = {get(v_43046, NM(104), SITE(57689)), D9_43045}; call(G.press_183, undefined, t88991, uint32_t(2)); }), TX(5561)}; invoke(t88989, NM(2470), SITE(57690), t88990, uint32_t(7)); }); });
(void)({ const Value t88992 = p_43043; ({ const Value t88993[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t88994[] = {get(v_43046, NM(104), SITE(57691))}; call(G.water_181, undefined, t88994, uint32_t(1)); }), TX(5561)}; invoke(t88992, NM(2470), SITE(57692), t88993, uint32_t(7)); }); });
(void)({ const Value t88995 = p_43043; ({ const Value t88996[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t88997[] = {get(v_43046, NM(104), SITE(57693))}; call(G.oilP_179, undefined, t88997, uint32_t(1)); }), TX(5561)}; invoke(t88995, NM(2470), SITE(57694), t88996, uint32_t(7)); }); });
return undefined;
}
// live 5789
Value w6255(const Call& c) { Globals& G = *now_; (void)c;     Value p_43114 = c[0]; Value S37_43115 = c[1]; Value D9_43116 = c[2]; Value v_43117 = c[3]; 
for (Walk t89331(listed({listed({Value((-35.0)), TX(5636), Value(less(get(get(v_43117, NM(104), SITE(57889)), NM(2453), SITE(57890)), Value(0.7), 0))}), listed({Value(35.0), TX(5637), Value(equal(get(v_43117, NM(57), SITE(57891)), TX(39)))})})); t89331.next();) { const Value t89332 = listOf(t89331.now()); Value px3_43118 = element(t89332, 0.0); Value c2_43119 = element(t89332, 1.0); Value on13_43120 = element(t89332, 2.0);
(void)({ const Value t89333 = p_43114; ({ const Value t89334[] = {px3_43118, Value(74.0), Value(6.0), c2_43119, ({ const Value t89335 = get(v_43117, NM(81), SITE(57892)); !truthy(t89335) ? t89335 : on13_43120; }), TX(3852)}; invoke(t89333, NM(225), SITE(57893), t89334, uint32_t(6)); }); });
}
(void)({ const Value t89336 = p_43114; ({ const Value t89337[] = {get(v_43117, NM(57), SITE(57894)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t89338 = v_43117; ({ const Value t89339[] = {TX(5630), TX(5638)}; invoke(t89338, NM(205), SITE(57895), t89339, uint32_t(2)); }); }), ({ Obj* t89340 = object(3); copyInto(t89340, G.DECO_187); t89340->put(NM(30), Value(0.6)); t89340->put(NM(2435), Value(14.0)); Value{t89340}; })}; invoke(t89336, NM(2464), SITE(57896), t89337, uint32_t(6)); }); });
(void)({ const Value t89341 = p_43114; ({ const Value t89342[] = {get(v_43117, NM(879), SITE(57897)), Value(10.5), Value(19.5), Value(12.0), TX(5630), ({ Obj* t89343 = object(4); copyInto(t89343, G.DECO_187); t89343->put(NM(30), Value(0.6)); t89343->put(NM(275), Value(0.34)); t89343->put(NM(2435), Value(29.0)); Value{t89343}; })}; invoke(t89341, NM(2464), SITE(57898), t89342, uint32_t(6)); }); });
(void)({ const Value t89344 = p_43114; ({ const Value t89345[] = {get(v_43117, NM(2473), SITE(57899)), Value(0.0), Value(35.0), Value(6.0), TX(5630), made(SHAPE(1073), {Value(1.0), Value(30.0)})}; invoke(t89344, NM(60), SITE(57900), t89345, uint32_t(6)); }); });
(void)({ const Value t89346 = p_43114; ({ const Value t89347[] = {Value(0.0), Value((-23.0)), ({ const Value t89348 = p_43114; ({ const Value t89349[] = {S37_43115, get(v_43117, NM(28), SITE(57901))}; invoke(t89348, NM(1369), SITE(57902), t89349, uint32_t(2)); }); }), TX(5434), Value(63.0), Value(6.4), TX(3768), Value(14.0)}; invoke(t89346, NM(527), SITE(57903), t89347, uint32_t(8)); }); });
(void)({ const Value t89350 = p_43114; ({ const Value t89351[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t89352 = p_43114; ({ const Value t89353[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t89352, NM(1028), SITE(57904), t89353, uint32_t(3)); }); })}; invoke(t89350, NM(215), SITE(57905), t89351, uint32_t(4)); }); });
return undefined;
}
// hole3 6459
Value f6314(Value x_43417, Value y_43418, Value r_43419, Value p_43413) { 
(void)({ const Value t90300 = p_43413; ({ const Value t90301[] = {x_43417, y_43418, add(r_43419, Value(6.0)), ({ const Value t90302 = p_43413; ({ const Value t90303[] = {Value(0.0), Value(((num(y_43418) - num(r_43419)) - 6.0)), Value(0.0), add(add(y_43418, r_43419), Value(6.0)), TX(5820), TX(5819)}; invoke(t90302, NM(1043), SITE(58508), t90303, uint32_t(6)); }); })}; invoke(t90300, NM(215), SITE(58509), t90301, uint32_t(4)); }); });
(void)({ const Value t90304 = p_43413; ({ const Value t90305[] = {x_43417, y_43418, add(r_43419, Value(1.5)), TX(5818)}; invoke(t90304, NM(215), SITE(58510), t90305, uint32_t(4)); }); });
(void)({ const Value t90306 = p_43413; ({ const Value t90307[] = {x_43417, y_43418, r_43419, TX(5821), TX(5822)}; invoke(t90306, NM(661), SITE(58511), t90307, uint32_t(5)); }); });
return undefined;
}
// back 6702
Value w6341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43531 = c[0]; Value S37_43532 = c[1]; 
(void)({ const Value t90643 = p_43531; ({ const Value t90644[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5056), TX(5581), Value(1.4)}; invoke(t90643, NM(250), SITE(58726), t90644, uint32_t(5)); }); });
(void)({ const Value t90645 = p_43531; ({ const Value t90646[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t90647 = p_43531; ({ const Value t90648[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5871), TX(5872)}; invoke(t90647, NM(1043), SITE(58727), t90648, uint32_t(6)); }); }), TX(5873)}; invoke(t90645, NM(250), SITE(58728), t90646, uint32_t(4)); }); });
for (Walk t90649(listed({Value((-1.0)), Value(1.0)})); t90649.next();) { Value m3_43535 = t90649.now();
(void)({ const Value t90650 = p_43531; ({ const Value t90651[] = {listed({Value((num(m3_43535) * 128.0)), Value((-80.0)), Value((num(m3_43535) * 104.0)), Value((-62.0)), Value((num(m3_43535) * 112.0)), Value(72.0), Value((num(m3_43535) * 118.0)), Value(90.0), Value((num(m3_43535) * 140.0)), Value(66.0)}), Value(0.0), TX(5874), TX(5875), Value(1.2)}; invoke(t90650, NM(250), SITE(58729), t90651, uint32_t(5)); }); });
}
(void)({ const Value t90652 = p_43531; ({ const Value t90653[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(5876), TX(5875), Value(1.2)}; invoke(t90652, NM(250), SITE(58730), t90653, uint32_t(5)); }); });
(void)({ const Value t90654 = p_43531; ({ const Value t90655[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(5877), TX(5875), Value(1.2)}; invoke(t90654, NM(250), SITE(58731), t90655, uint32_t(5)); }); });
(void)({ const Value t90656[] = {Value(40.0), Value(function(w6342, "", 2, {p_43531, S37_43532, self}, 2))}; call(G.rowOf_200, undefined, t90656, uint32_t(2)); });
double n3_43533 = ({ Value t90657 = get(S37_43532, NM(260), SITE(58732)); (num(t90657) / num(get(S37_43532, NM(2485), SITE(58733)))); }); Value e_43534 = ({ const Value t90658 = p_43531; ({ const Value t90659[] = {S37_43532, Value((192.0 / n3_43533)), Value(8.0)}; invoke(t90658, NM(276), SITE(58734), t90659, uint32_t(3)); }); });
{ Value i_43538 = Value(0.0);
for (; less(i_43538, Value(n3_43533), 2); (void)(i_43538 = add(i_43538, e_43534))) {
{
double f3_43539 = (num(i_43538) / n3_43533);
(void)({ const Value t90661 = p_43531; ({ const Value t90662[] = {Value(({ double t90664 = ({ Value t90663 = i_43538; (num(t90663) * num(get(S37_43532, NM(2485), SITE(58735)))); }); (t90664 / num(get(S37_43532, NM(2467), SITE(58736)))); })), ({ const Value t90665 = self; ({ const Value t90666[] = {Value(f3_43539)}; invoke(t90665, NM(90), SITE(58737), t90666, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t90668 = ({ Value t90667 = i_43538; (num(t90667) * num(get(S37_43532, NM(2485), SITE(58738)))); }); less(Value(t90668), get(S37_43532, NM(1079), SITE(58739)), 3); }) ? TX(5878) : TX(5879)), ({ Obj* t90669 = object(2); copyInto(t90669, G.SQUARE_194); t90669->put(NM(104), Value(0.12)); Value{t90669}; })}; invoke(t90661, NM(2464), SITE(58740), t90662, uint32_t(6)); }); });
}
} }
(void)({ const Value t90670 = p_43531; ({ const Value t90671[] = {add(TX(4834), get(S37_43532, NM(2467), SITE(58741))), Value(84.0), Value(21.0), Value(8.0), TX(5880)}; invoke(t90670, NM(570), SITE(58742), t90671, uint32_t(5)); }); });
return undefined;
}
// cell 6772
Value w6353(const Call& c) { (void)c; Value self = c.self;    Value p_43567 = c[0]; Value f3_43568 = c[1]; Value c2_43569 = c[2]; 
(void)({ const Value t90746 = p_43567; ({ const Value t90747[] = {Value((num(({ const Value t90748 = self; ({ const Value t90749[] = {f3_43568}; invoke(t90748, NM(90), SITE(58798), t90749, uint32_t(1)); }); })) - 1.8)), ({ const Value t90750 = self; ({ const Value t90751[] = {f3_43568}; invoke(t90750, NM(809), SITE(58799), t90751, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t90752 = self; ({ const Value t90753[] = {f3_43568}; invoke(t90752, NM(809), SITE(58800), t90753, uint32_t(1)); }); })))), c2_43569}; invoke(t90746, NM(235), SITE(58801), t90747, uint32_t(5)); }); });
return undefined;
}
// pos 6912
Value w6369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43632 = c[0]; Value r_43633 = c[1]; 
return listed({({ const Value t90960 = self; ({ const Value t90961[] = {({ const Value t90962[] = {Value((num(r_43633) / num(get(S37_43632, NM(260), SITE(58937)))))}; call(G.clamp3_169, undefined, t90962, uint32_t(1)); })}; invoke(t90960, NM(90), SITE(58938), t90961, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// shores 9208
Value w6504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_44215 = c[0]; Value X_44216 = c[1]; Value t92111 = c[2]; if (t92111.undef()) t92111 = Value(false); Value on13_44217 = t92111; 
double u_44218 = ({ double t92112 = (num(X_44216) - num(get(b_44215, NM(64), SITE(59917)))); (t92112 / num(get(b_44215, NM(321), SITE(59918)))); }); double a2_44219 = Jmin(1.0, std::fabs(u_44218));
if (((a2_44219 >= 1.0) && !truthy(on13_44217))) {
return null;
}
Value sd_44220 = get(get(self, NM(30), SITE(59919)), NM(86), SITE(59920)); double n3_44221 = double(i32(num(get(b_44215, NM(92), SITE(59921)))) & i32(65535.0));
if (truthy(get(get(b_44215, NM(117), SITE(59922)), NM(311), SITE(59923)))) {
{
double away3_44226 = (1.0 + (4.5 * Jpow(num(({ const Value t92113[] = {Value(a2_44219), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t92113, uint32_t(3)); })), 2.0))); double bend3_44227 = (truthy(get(get(b_44215, NM(117), SITE(59926)), NM(416), SITE(59927))) ? 1.0 : ({ double t92116 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t92114[] = {sd_44220, Value((2640.0 + n3_44221)), Value((num(X_44216) / (num(get(b_44215, NM(183), SITE(59924))) * 1.9)))}; call(G.noise_30, undefined, t92114, uint32_t(3)); }))))); (t92116 + (0.05 * num(({ const Value t92115[] = {sd_44220, Value((2641.0 + n3_44221)), Value((num(X_44216) / (num(get(b_44215, NM(183), SITE(59925))) * 0.5)))}; call(G.noise_30, undefined, t92115, uint32_t(3)); })))); })); double z_44228 = ((num(get(b_44215, NM(183), SITE(59928))) * away3_44226) * bend3_44227);
return listed({Value(z_44228), Value((z_44228 + ({ double t92121 = ({ double t92119 = ({ Value t92117 = get(b_44215, NM(312), SITE(59929)); (num(t92117) - num(get(b_44215, NM(183), SITE(59930)))); }); (t92119 * (truthy(get(get(b_44215, NM(117), SITE(59932)), NM(416), SITE(59933))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t92118[] = {sd_44220, Value((2642.0 + n3_44221)), Value((num(X_44216) / (num(get(b_44215, NM(183), SITE(59931))) * 0.8)))}; call(G.noise_30, undefined, t92118, uint32_t(3)); })))))); }); (t92121 * (1.0 - num(({ const Value t92120[] = {Value(a2_44219), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t92120, uint32_t(3)); })))); })))});
}
}
double v_44222 = (truthy(get(get(b_44215, NM(117), SITE(59934)), NM(416), SITE(59935))) ? (1.0 - num(({ const Value t92122[] = {Value(a2_44219), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t92122, uint32_t(3)); }))) : Jpow((1.0 - (a2_44219 * a2_44219)), 0.42)); double s1_44223 = (90.0 + (num(get(b_44215, NM(183), SITE(59936))) * 0.5)); double p_44224 = (v_44222 * num(({ const Value t92123[] = {Value(({ double t92126 = (0.86 + (0.14 * num(({ const Value t92124[] = {sd_44220, Value((2643.0 + n3_44221)), Value((num(X_44216) / s1_44223))}; call(G.noise_30, undefined, t92124, uint32_t(3)); })))); (t92126 - (0.05 * std::fabs(num(({ const Value t92125[] = {sd_44220, Value((2645.0 + n3_44221)), Value(((num(X_44216) / s1_44223) * 3.3))}; call(G.noise_30, undefined, t92125, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp_25, undefined, t92123, uint32_t(3)); }))); double q2_44225 = (v_44222 * num(({ const Value t92127[] = {Value(({ double t92130 = (0.8 + (0.24 * num(({ const Value t92128[] = {sd_44220, Value((2644.0 + n3_44221)), Value((num(X_44216) / (s1_44223 * 1.3)))}; call(G.noise_30, undefined, t92128, uint32_t(3)); })))); (t92130 + (0.07 * num(({ const Value t92129[] = {sd_44220, Value((2646.0 + n3_44221)), Value(((num(X_44216) / s1_44223) * 3.1))}; call(G.noise_30, undefined, t92129, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp_25, undefined, t92127, uint32_t(3)); })));
return listed({Value(({ Value t92132 = get(b_44215, NM(528), SITE(59937)); (num(t92132) * std::exp(({ double t92131 = (-num(get(b_44215, NM(69), SITE(59938)))); (t92131 * (truthy(get(get(b_44215, NM(117), SITE(59939)), NM(416), SITE(59940))) ? v_44222 : p_44224)); }))); })), Value(({ Value t92134 = get(b_44215, NM(528), SITE(59941)); (num(t92134) * std::exp(({ Value t92133 = get(b_44215, NM(69), SITE(59942)); (num(t92133) * (truthy(get(get(b_44215, NM(117), SITE(59943)), NM(416), SITE(59944))) ? v_44222 : q2_44225)); }))); }))});
}
// winter 9278
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value doy_44259 = c[0]; 
return ({ const Value t92199[] = {Value(std::cos(({ double t92200 = ((num(doy_44259) - 28.0) / 365.0); (t92200 * G.TAU8_331); }))), Value(0.72), Value(0.93)}; call(G.ease_28, undefined, t92199, uint32_t(3)); });
}
// oldtimers 12431
Value w6742(const Call& c) { (void)c;     Value K_45742 = c[0]; Value q2_45743 = c[1]; Value T4_45744 = c[2]; 
Value P14_45745 = listed({TX(6082), TX(6083), TX(6084), TX(6085), TX(6086)});
(void)({ const Value t96205 = listed({TX(72), TX(198), TX(6087), TX(6088), TX(198)}); ({ const Value t96206[] = {Value(function(w6743, "", 2, {K_45742, q2_45743, P14_45745, T4_45744}, 2))}; invoke(t96205, NM(12), SITE(62706), t96206, uint32_t(1)); }); });
{ double j_45748 = 0.0;
for (; (j_45748 < 6.0); (j_45748 = (j_45748 + 1.0))) {
(void)({ const Value t96208 = K_45742; ({ const Value t96209[] = {Value(({ double t96210 = (num(get(q2_45743, NM(64), SITE(62707))) - 13.0); (t96210 + (j_45748 * 4.7)); })), Value((num(get(q2_45743, NM(88), SITE(62708))) - 0.9)), ({ Obj* t96211 = object(6); copyInto(t96211, ({ const Value t96212 = K_45742; ({ const Value t96213[] = {({ Value t96214 = get(q2_45743, NM(92), SITE(62709)); add(t96214, Value(j_45748)); })}; invoke(t96212, NM(330), SITE(62710), t96213, uint32_t(1)); }); })); t96211->put(NM(125), Value(Jmod(j_45748, 3.0))); t96211->put(NM(126), TX(6089)); t96211->put(NM(95), (truthy(Jmod(j_45748, 2.0)) ? TX(51) : TX(615))); t96211->put(NM(10), ((Jmod(j_45748, 3.0) == 1.0) ? TX(614) : ({ 0.0; undefined; }))); t96211->put(NM(96), Value((truthy(double(i32(j_45748) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t96211}; })}; invoke(t96208, NM(107), SITE(62711), t96209, uint32_t(3)); }); });
} }
return undefined;
}
// dot3 14458
Value f6874(double n3_46821, Value col_46822, double r_46823, double al_46824, Value c2_46789, Value l_46787, Value T4_46788, Value m3_46793, Value css11_46790, Value mixc14_46791, Value K_46786, Value L2_46792) { Globals& G = *now_; 
if ((al_46824 < 0.02)) {
return undefined;
}
(void)({ const Value t99496 = c2_46789; invoke(t99496, NM(141), SITE(64756), nullptr, uint32_t(0)); });
for (Walk t99497(l_46787); t99497.next();) { Value p_46825 = t99497.now();
{ double e_46826 = 0.0;
for (; (e_46826 < n3_46821); (e_46826 = (e_46826 + 1.0))) {
{
double u_46827 = ({ Value t99501 = ({ const Value t99499[] = {Value(({ double t99500 = (num(get(p_46825, NM(92), SITE(64757))) * 31.0); (t99500 + e_46826); })), get(T4_46788, NM(201), SITE(64758)), Value(2.0)}; call(G.hash_29, undefined, t99499, uint32_t(3)); }); (num(t99501) * G.TAU6_273); }); double v_46828 = ((std::sqrt(num(({ const Value t99502[] = {Value(({ double t99503 = (num(get(p_46825, NM(92), SITE(64759))) * 31.0); (t99503 + e_46826); })), get(T4_46788, NM(201), SITE(64760)), Value(3.0)}; call(G.hash_29, undefined, t99502, uint32_t(3)); }))) * 0.85) * num(m3_46793));
Value x_46829 = add(get(p_46825, NM(0), SITE(64761)), Value((std::cos(u_46827) * v_46828))); double y_46830 = (({ Value t99504 = get(p_46825, NM(33), SITE(64762)); (num(t99504) - (1.95 * num(m3_46793))); }) + ((std::sin(u_46827) * v_46828) * 1.2));
if ((r_46823 < 2.2)) {
(void)({ const Value t99505 = c2_46789; ({ const Value t99506[] = {Value((num(x_46829) - (r_46823 / 2.0))), Value((y_46830 - (r_46823 / 2.0))), Value(r_46823), Value(r_46823)}; invoke(t99505, NM(235), SITE(64763), t99506, uint32_t(4)); }); });
} else {
{
(void)({ const Value t99507 = c2_46789; ({ const Value t99508[] = {add(x_46829, Value((r_46823 * 0.55))), Value(y_46830)}; invoke(t99507, NM(148), SITE(64764), t99508, uint32_t(2)); }); });
(void)({ const Value t99509 = c2_46789; ({ const Value t99510[] = {x_46829, Value(y_46830), Value((r_46823 * 0.55)), Value(0.0), Value(G.TAU6_273)}; invoke(t99509, NM(158), SITE(64765), t99510, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t99517 = ({ const Value t99511[] = {({ const Value t99512[] = {({ const Value t99513 = K_46786; ({ const Value t99514[] = {get(T4_46788, NM(88), SITE(64766)), ({ const Value t99515 = L2_46792; ({ const Value t99516[] = {col_46822}; invoke(t99515, NM(237), SITE(64767), t99516, uint32_t(1)); }); })}; invoke(t99513, NM(256), SITE(64768), t99514, uint32_t(2)); }); }), get(L2_46792, NM(63), SITE(64769)), Value((0.35 * num(get(L2_46792, NM(189), SITE(64770)))))}; call(mixc14_46791, undefined, t99512, uint32_t(3)); }), Value(al_46824)}; call(css11_46790, undefined, t99511, uint32_t(2)); }); set(c2_46789, NM(49), t99517, SITE(64771)); t99517; });
(void)({ const Value t99518 = c2_46789; invoke(t99518, NM(143), SITE(64772), nullptr, uint32_t(0)); });
return undefined;
}
// avenue 14522
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     Value K_46854 = c[0]; Value l_46855 = c[1]; Value T4_46856 = c[2]; 
const Value t99592 = K_46854; needObject(t99592); Value c2_46857 = get(t99592, NM(110), SITE(64837)); Value css11_46858 = get(t99592, NM(198), SITE(64838)); Value mixc14_46859 = get(t99592, NM(199), SITE(64839)); Value L2_46860 = get(t99592, NM(154), SITE(64840)); const Value t99593 = T4_46856; needObject(t99593); Value m3_46861 = get(t99593, NM(200), SITE(64841)); bool naked_46862 = less(get(K_46854, NM(248), SITE(64842)), Value(0.5), 1);
for (Walk t99594(l_46855); t99594.next();) { Value p_46863 = t99594.now();
{
double h4_46864 = ((13.0 + (4.0 * num(get(p_46863, NM(167), SITE(64843))))) * num(m3_46861)); Value sh3_46865 = ({ Value t99596 = get(get(K_46854, NM(247), SITE(64844)), NM(40), SITE(64845)); element(t99596, double(i32(({ double t99595 = (num(get(p_46863, NM(92), SITE(64846))) * 5.0); (t99595 + double(i32((num(get(p_46863, NM(167), SITE(64847))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_46862) {
{
(void)({ const Value t99603 = ({ const Value t99597[] = {({ const Value t99598[] = {({ const Value t99599 = K_46854; ({ const Value t99600[] = {get(T4_46856, NM(88), SITE(64848)), ({ const Value t99601 = L2_46860; ({ const Value t99602[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t99601, NM(237), SITE(64849), t99602, uint32_t(1)); }); })}; invoke(t99599, NM(256), SITE(64850), t99600, uint32_t(2)); }); }), get(L2_46860, NM(63), SITE(64851)), Value((0.4 * (1.0 - num(get(L2_46860, NM(231), SITE(64852))))))}; call(mixc14_46859, undefined, t99598, uint32_t(3)); })}; call(css11_46858, undefined, t99597, uint32_t(1)); }); set(c2_46857, NM(140), t99603, SITE(64853)); t99603; });
(void)({ const Value t99604 = TX(72); set(c2_46857, NM(139), t99604, SITE(64854)); t99604; });
for (Walk t99605(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t99605.next();) { const Value t99606 = listOf(t99605.now()); Value lo_46868 = element(t99606, 0.0); Value hi_46869 = element(t99606, 1.0); Value thick_46870 = element(t99606, 2.0);
{
(void)({ const Value t99607 = c2_46857; invoke(t99607, NM(141), SITE(64855), nullptr, uint32_t(0)); });
for (Walk t99608(({ Value t99610 = get(get(K_46854, NM(247), SITE(64856)), NM(248), SITE(64857)); element(t99610, Jmod((Jmod(num(get(p_46863, NM(92), SITE(64858))), 6.0) + 6.0), 6.0)); })); t99608.next();) { const Value t99609 = listOf(t99608.now()); Value a2_46871 = element(t99609, 0.0); Value b_46872 = element(t99609, 1.0); Value e_46873 = element(t99609, 2.0); Value g_46874 = element(t99609, 3.0); Value deep4_46875 = element(t99609, 4.0);
if ((less(deep4_46875, lo_46868, 3) && less(deep4_46875, hi_46869, 2))) {
{
(void)({ const Value t99611 = c2_46857; ({ const Value t99612[] = {({ Value t99613 = get(p_46863, NM(0), SITE(64859)); add(t99613, Value((num(a2_46871) * h4_46864))); }), Value(({ Value t99614 = get(p_46863, NM(33), SITE(64860)); (num(t99614) - (num(b_46872) * h4_46864)); }))}; invoke(t99611, NM(148), SITE(64861), t99612, uint32_t(2)); }); });
(void)({ const Value t99615 = c2_46857; ({ const Value t99616[] = {({ Value t99617 = get(p_46863, NM(0), SITE(64862)); add(t99617, Value((num(e_46873) * h4_46864))); }), Value(({ Value t99618 = get(p_46863, NM(33), SITE(64863)); (num(t99618) - (num(g_46874) * h4_46864)); }))}; invoke(t99615, NM(147), SITE(64864), t99616, uint32_t(2)); }); });
}
}
}
(void)({ const double t99619 = Jmax(1.0, (num(thick_46870) * num(m3_46861))); set(c2_46857, NM(144), Value(t99619), SITE(64865)); t99619; });
(void)({ const Value t99620 = c2_46857; invoke(t99620, NM(145), SITE(64866), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99621 = TX(656); set(c2_46857, NM(139), t99621, SITE(64867)); t99621; });
}
} else {
{
(void)({ const Value t99622 = c2_46857; invoke(t99622, NM(141), SITE(64868), nullptr, uint32_t(0)); });
(void)({ const Value t99623 = K_46854; ({ const Value t99624[] = {c2_46857, sh3_46865, get(p_46863, NM(0), SITE(64869)), get(p_46863, NM(33), SITE(64870)), Value(h4_46864)}; invoke(t99623, NM(250), SITE(64871), t99624, uint32_t(5)); }); });
(void)({ const Value t99633 = ({ const Value t99625[] = {({ const Value t99626[] = {({ const Value t99627 = K_46854; ({ const Value t99628[] = {get(T4_46856, NM(88), SITE(64872)), ({ const Value t99629 = L2_46860; ({ const Value t99630[] = {({ const Value t99631[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t99632 = get(K_46854, NM(252), SITE(64873)); (num(t99632) * (0.5 + (0.5 * num(get(p_46863, NM(167), SITE(64874)))))); }))}; call(mixc14_46859, undefined, t99631, uint32_t(3)); })}; invoke(t99629, NM(237), SITE(64875), t99630, uint32_t(1)); }); })}; invoke(t99627, NM(256), SITE(64876), t99628, uint32_t(2)); }); }), get(L2_46860, NM(63), SITE(64877)), Value((0.45 * (1.0 - num(get(L2_46860, NM(231), SITE(64878))))))}; call(mixc14_46859, undefined, t99626, uint32_t(3)); })}; call(css11_46858, undefined, t99625, uint32_t(1)); }); set(c2_46857, NM(49), t99633, SITE(64879)); t99633; });
(void)({ const Value t99634 = c2_46857; invoke(t99634, NM(143), SITE(64880), nullptr, uint32_t(0)); });
(void)({ const Value t99635 = get(T4_46856, NM(205), SITE(64881)); set(c2_46857, NM(140), t99635, SITE(64882)); t99635; });
(void)({ const double t99636 = 0.7; set(c2_46857, NM(144), Value(t99636), SITE(64883)); t99636; });
(void)({ const Value t99637 = c2_46857; invoke(t99637, NM(54), SITE(64884), nullptr, uint32_t(0)); });
(void)({ const Value t99638 = c2_46857; const Value t99640 = get(t99638, NM(163), SITE(64885)); const double t99641 = (num(t99640) * 0.45); set(t99638, NM(163), Value(t99641), SITE(64886)); t99641; });
(void)({ const Value t99642 = c2_46857; invoke(t99642, NM(145), SITE(64887), nullptr, uint32_t(0)); });
(void)({ const Value t99643 = c2_46857; invoke(t99643, NM(61), SITE(64888), nullptr, uint32_t(0)); });
(void)({ const Value t99644 = c2_46857; invoke(t99644, NM(141), SITE(64889), nullptr, uint32_t(0)); });
(void)({ const Value t99645 = K_46854; ({ const Value t99646[] = {c2_46857, sh3_46865, Value((num(get(p_46863, NM(0), SITE(64890))) - (0.02 * h4_46864))), Value((num(get(p_46863, NM(33), SITE(64891))) - (0.26 * h4_46864))), Value((h4_46864 * 0.66))}; invoke(t99645, NM(250), SITE(64892), t99646, uint32_t(5)); }); });
(void)({ const Value t99648 = ({ const Value t99647[] = {G.WHITE2_274, Value((0.055 * num(get(L2_46860, NM(231), SITE(64893)))))}; call(css11_46858, undefined, t99647, uint32_t(2)); }); set(c2_46857, NM(49), t99648, SITE(64894)); t99648; });
(void)({ const Value t99649 = c2_46857; invoke(t99649, NM(143), SITE(64895), nullptr, uint32_t(0)); });
}
}
double w_46866 = (0.34 * num(m3_46861));
(void)({ const Value t99652 = ({ const Value t99650 = T4_46856; ({ const Value t99651[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t99650, NM(143), SITE(64896), t99651, uint32_t(1)); }); }); set(c2_46857, NM(49), t99652, SITE(64897)); t99652; });

(void)f6877(0.0, 4.2, w_46866, c2_46857, p_46863, m3_46861);
(void)({ const Value t99655 = ({ const Value t99653 = T4_46856; ({ const Value t99654[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t99653, NM(143), SITE(64898), t99654, uint32_t(1)); }); }); set(c2_46857, NM(49), t99655, SITE(64899)); t99655; });
(void)f6877(0.4, 1.9, w_46866, c2_46857, p_46863, m3_46861);
}
}
return undefined;
}
// blossom 15193
Value w6935(const Call& c) { (void)c;     Value e_47148 = c[0]; 
return Value(less(get(e_47148, NM(1342), SITE(65243)), Value(0.3), 1));
}
// wolves 16388
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value K_47621 = c[0]; Value q2_47622 = c[1]; Value T4_47623 = c[2]; 
Value up6_47624 = ({ const Value t101465 = get(K_47621, NM(154), SITE(66060)); ({ const Value t101466[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t101465, NM(81), SITE(66061), t101466, uint32_t(4)); }); });
if (less(up6_47624, Value(0.02), 0)) {
return undefined;
}
Value g_47625 = ({ const Value t101467[] = {K_47621, Value(90.0), Value(1.7), Value((num(({ const Value t101468 = T4_47623; ({ const Value t101469[] = {Value(1.0)}; invoke(t101468, NM(108), SITE(66062), t101469, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101467, uint32_t(4)); });
(void)({ const Value t101470 = g_47625; const Value t101472 = get(t101470, NM(0), SITE(66063)); const Value t101473 = add(t101472, Value(((1.0 - num(up6_47624)) * 260.0))); set(t101470, NM(0), t101473, SITE(66064)); t101473; });
{ double e_47626 = 0.0;
for (; (e_47626 < 3.0); (e_47626 = (e_47626 + 1.0))) {
(void)({ const Value t101475 = K_47621; ({ const Value t101476[] = {TX(502), Value(({ Value t101479 = ({ Value t101477 = get(q2_47622, NM(64), SITE(66065)); add(t101477, get(g_47625, NM(0), SITE(66066))); }); (num(t101479) - (({ Value t101478 = get(g_47625, NM(96), SITE(66067)); (num(t101478) * e_47626); }) * 3.4)); })), get(q2_47622, NM(88), SITE(66068)), made(SHAPE(1228), {get(g_47625, NM(96), SITE(66069)), Value(({ double t101480 = (num(get(g_47625, NM(1180), SITE(66070))) * 3.0); (t101480 + e_47626); })), ({ Value t101481 = listed({TX(6164), TX(6165), TX(6166)}); element(t101481, e_47626); }), Value(1.35), Value(0.0)})}; invoke(t101475, NM(926), SITE(66071), t101476, uint32_t(4)); }); });
} }
return undefined;
}
// species 16786
Value w7048(const Call& c) { (void)c;     Value r_47708 = c[0]; 
return (less(r_47708, Value(0.85), 0) ? listed({TX(92), Value(9.0), Value(22.0)}) : listed({TX(79), Value(1.0), Value(2.5)}));
}
// function 18635
Value w7101(const Call& c) { Globals& G = *now_; (void)c;     Value n3_47849 = c[0]; Value i_47850 = c[1]; 
(void)({ const Value t101852 = i_47850; put(G.number_616, n3_47849, t101852); t101852; });
return undefined;
}
// function 18841
Value w7125(const Call& c) { (void)c;   const Value s2_47933 = c.fn->held_()[0];  Value a2_47939 = c[0]; Value b_47940 = c[1]; 
return Value(({ double t102165 = std::fabs((num(get(a2_47939, NM(64), SITE(66580))) - num(s2_47933))); (t102165 - std::fabs((num(get(b_47940, NM(64), SITE(66581))) - num(s2_47933)))); }));
}
// warm3 18947
Value w7130(const Call& c) { (void)c;     Value n3_47950 = c[0]; 
return Value(!truthy(get(n3_47950, NM(307), SITE(66592))));
}
// rail 20402
Value w7275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48673 = c[0]; Value far6_48674 = c[1]; 
Value w_48675 = get(get(self, NM(809), SITE(68466)), NM(30), SITE(68467));
{ double i_48676 = std::floor(({ double t103977 = (num(s2_48673) - 4.0); (t103977 / G.CELL4_680); })); double e_48677 = std::floor(({ Value t103978 = add(s2_48673, far6_48674); (num(t103978) / G.CELL4_680); }));
for (; (i_48676 <= e_48677); (i_48676 = (i_48676 + 1.0))) {
{
Value r_48678 = ({ const Value t103979 = get(self, NM(1667), SITE(68468)); ({ const Value t103980[] = {Value(i_48676)}; invoke(t103979, NM(159), SITE(68469), t103980, uint32_t(1)); }); });
if (({ Value t103981 = r_48678; equal(t103981, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1667), SITE(68470)), NM(160), SITE(68471)), Value(900.0), 1)) {
(void)({ const Value t103982 = get(self, NM(1667), SITE(68472)); invoke(t103982, NM(161), SITE(68473), nullptr, uint32_t(0)); });
}
(void)(r_48678 = Value((less(get(({ const Value t103983 = w_48675; ({ const Value t103984[] = {Value(({ double t103985 = i_48676; (t103985 * G.CELL4_680); }))}; invoke(t103983, NM(98), SITE(68474), t103984, uint32_t(1)); }); }), NM(485), SITE(68475)), Value(0.02), 1) || less(get(({ const Value t103986 = w_48675; ({ const Value t103987[] = {Value((({ double t103989 = ({ double t103988 = i_48676; (t103988 * G.CELL4_680); }); (t103989 + G.CELL4_680); }) - 1.0))}; invoke(t103986, NM(98), SITE(68476), t103987, uint32_t(1)); }); }), NM(485), SITE(68477)), Value(0.02), 1))));
(void)({ const Value t103990 = get(self, NM(1667), SITE(68478)); ({ const Value t103991[] = {Value(i_48676), r_48678}; invoke(t103990, NM(162), SITE(68479), t103991, uint32_t(2)); }); });
}
}
if (truthy(r_48678)) {
return Value(Jmax(0.0, (({ double t103992 = i_48676; (t103992 * G.CELL4_680); }) - num(s2_48673))));
}
}
} }
return null;
}
// ahead 20422
Value w7277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_48684 = c[0]; Value t103998 = c[1]; if (t103998.undef()) t103998 = Value(1.0); Value secs_48685 = t103998; 
return Value((Jmax(110.0, (std::fabs(num(v_48684)) * 6.5)) * num(secs_48685)));
}
// add 21062
Value w7327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48988 = c[0]; Value dir_48989 = c[1]; Value p_48990 = c[2]; Value lane3_48991 = c[3]; Value art2_48992 = c[4]; Value who4_48993 = c[5]; Value prep_48994 = c[6]; 
const Value t104961 = listOf(({ const Value t104960 = who4_48993; truthy(t104960) ? t104960 : ({ const Value t104958 = self; ({ const Value t104959[] = {p_48990}; invoke(t104958, NM(899), SITE(69514), t104959, uint32_t(1)); }); }); })); Value k0_48995 = element(t104961, 0.0); Value f3_48996 = element(t104961, 2.0); Value load_48997 = element(t104961, 3.0); Value own8_48998 = ({ const Value t104963 = ({ const bool t104962 = equal(Value(kindOf(k0_48995)), TX(1736)); !t104962 ? Value(t104962) : art2_48992; }); !truthy(t104963) ? t104963 : element(get(art2_48992, NM(1380), SITE(69515)), k0_48995); }); Value k_48999 = (truthy(own8_48998) ? k0_48995 : (equal(Value(kindOf(k0_48995)), TX(1736)) ? element(G.PLAIN2_685, k0_48995) : k0_48995)); Value rear2_49000 = (equal(k_48999, TX(2489)) ? element(({ const Value t104964[] = {({ const Value t104965 = get(get(self, NM(809), SITE(69516)), NM(2628), SITE(69517)); truthy(t104965) ? t104965 : G.TRAILERS_692; }), ({ const Value t104966 = self; invoke(t104966, NM(1250), SITE(69518), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t104964, uint32_t(2)); }), 0.0) : (equal(k_48999, TX(307)) ? ({ Value t104968 = listed({TX(2042), TX(6211), TX(2040), TX(6212)}); element(t104968, double(i32((num(({ const Value t104967 = self; invoke(t104967, NM(1250), SITE(69519), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(26))); Value len_49001 = (truthy(own8_48998) ? lengthOf(own8_48998, SITE(69520)) : get(f433(k_48999, rear2_49000), NM(11), SITE(69521))); bool slow4_49002 = ((equal(k_48999, TX(1953)) || equal(k_48999, TX(1780))) || equal(k_48999, TX(1781))); bool lit6_49003 = less(get(self, NM(189), SITE(69522)), Value(0.3), 1); bool wet6_49004 = (less(get(p_48990, NM(83), SITE(69523)), Value(0.3), 1) || less(get(p_48990, NM(84), SITE(69524)), Value(2.0), 0)); bool moto2_49005 = equal(get(p_48990, NM(391), SITE(69525)), TX(167)); Value q__49006 = ({ const Value t104969 = get(self, NM(30), SITE(69526)); ({ const Value t104970[] = {s2_48988}; invoke(t104969, NM(98), SITE(69527), t104970, uint32_t(1)); }); }); Value N8_49007 = ({ const Value t104971[] = {q__49006, dir_48989}; call(G.lanesOf_44, undefined, t104971, uint32_t(2)); });
if (((slow4_49002 && moto2_49005) || (equal(k_48999, TX(1953)) && (wet6_49004 || (lit6_49003 && less(({ const Value t104972 = self; invoke(t104972, NM(1250), SITE(69528), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_49008 = get(get(self, NM(809), SITE(69529)), NM(237), SITE(69530)); Value q0_49009 = ({ const Value t104976 = ({ Value t104974; t104974 = ({ const Value t104975 = get(get(self, NM(809), SITE(69531)), NM(1002), SITE(69532)); if (t104975.none()) goto L104973; element(t104975, k_48999); }); L104973: t104974; }); truthy(t104976) ? t104976 : element(G.COAT_637, k_48999); }); Value paint4_49010 = (truthy(({ const Value t104982 = global(NM(136), SITE(69537)); ({ const Value t104983[] = {q0_49009}; invoke(t104982, NM(1445), SITE(69538), t104983, uint32_t(1)); }); })) ? element(q0_49009, double(i32(({ Value t104978 = ({ const Value t104977 = self; invoke(t104977, NM(1250), SITE(69533), nullptr, uint32_t(0)); }); (num(t104978) * num(lengthOf(q0_49009, SITE(69534)))); })) | i32(0.0))) : ({ const Value t104981 = q0_49009; truthy(t104981) ? t104981 : element(c2_49008, double(i32(({ Value t104980 = ({ const Value t104979 = self; invoke(t104979, NM(1250), SITE(69535), nullptr, uint32_t(0)); }); (num(t104980) * num(lengthOf(c2_49008, SITE(69536)))); })) | i32(0.0))); })); Value o_49011 = made(SHAPE(1271), {k_48999, rear2_49000, Value(!!truthy(own8_48998)), dir_48989, s2_48988, len_49001, Value((num(f3_48996) * (1.0 + ((slow4_49002 ? 0.1 : 0.13) * (num(({ const Value t104984 = self; invoke(t104984, NM(1250), SITE(69539), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_48991, paint4_49010, (equal(k_48999, TX(307)) ? TX(267) : element(c2_49008, double(i32(({ Value t104986 = ({ const Value t104985 = self; invoke(t104985, NM(1250), SITE(69540), nullptr, uint32_t(0)); }); (num(t104986) * num(lengthOf(c2_49008, SITE(69541)))); })) | i32(0.0)))), (truthy(({ const Value t104991 = ({ const Value t104989 = ({ const Value t104987 = G.CAMP_636; ({ const Value t104988[] = {k_48999}; invoke(t104987, NM(10), SITE(69542), t104988, uint32_t(1)); }); }); !truthy(t104989) ? t104989 : get(get(self, NM(809), SITE(69543)), NM(1059), SITE(69544)); }); !truthy(t104991) ? t104991 : Value(less(({ const Value t104990 = self; invoke(t104990, NM(1250), SITE(69545), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6213) : null), ({ const Value t104992 = G.CAMP_636; ({ const Value t104993[] = {k_48999}; invoke(t104992, NM(10), SITE(69546), t104993, uint32_t(1)); }); }), Value(0.0), TX(26), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t104994 = self; invoke(t104994, NM(1250), SITE(69547), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(97), SITE(69548)), Value(0.0), null, Value(0.0), Value((num(({ const Value t104995 = self; invoke(t104995, NM(1250), SITE(69549), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__49006, Value(0.0)});
(void)({ Value t104996 = get(self, NM(809), SITE(69550)); f463(o_49011, k0_48995, t104996, get(self, NM(521), SITE(69551))); });
(void)({ const Value t104998 = ({ const Value t104997 = element(G.VOICE_640, k0_48995); truthy(t104997) ? t104997 : Value(0.0); }); set(o_49011, NM(1340), t104998, SITE(69552)); t104998; });
if (truthy(prep_48994)) {
(void)({ const Value t104999[] = {o_49011}; call(prep_48994, undefined, t104999, uint32_t(1)); });
}
Value L2_49012 = ({ const Value t105005 = load_48997; truthy(t105005) ? t105005 : (equal(Value(kindOf(get(get(self, NM(809), SITE(69558)), NM(1419), SITE(69559)))), TX(98)) ? ({ const Value t105000 = get(self, NM(809), SITE(69553)); ({ const Value t105001[] = {k_48999, get(self, NM(919), SITE(69554))}; invoke(t105000, NM(1419), SITE(69555), t105001, uint32_t(2)); }); }) : ({ Value t105003; t105003 = ({ const Value t105004 = get(get(self, NM(809), SITE(69556)), NM(1419), SITE(69557)); if (t105004.none()) goto L105002; element(t105004, k_48999); }); L105002: t105003; })); });
if (truthy(({ const Value t105008 = L2_49012; !truthy(t105008) ? t105008 : Value(({ Value t105007 = ({ const Value t105006 = self; invoke(t105006, NM(1250), SITE(69560), nullptr, uint32_t(0)); }); less(t105007, element(L2_49012, 1.0), 0); })); }))) {
(void)({ const Value t105011 = element(({ const Value t105009[] = {element(L2_49012, 0.0), ({ const Value t105010 = self; invoke(t105010, NM(1250), SITE(69561), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t105009, uint32_t(2)); }), 0.0); set(o_49011, NM(544), t105011, SITE(69562)); t105011; });
}
(void)({ const Value t105014 = ({ const Value t105012 = self; ({ const Value t105013[] = {o_49011, s2_48988}; invoke(t105012, NM(2596), SITE(69563), t105013, uint32_t(2)); }); }); set(o_49011, NM(150), t105014, SITE(69564)); t105014; });
for (Walk t105015(({ const Value t105019 = ({ Value t105017; t105017 = ({ const Value t105018 = get(self, NM(26), SITE(69565)); if (t105018.none()) goto L105016; get(t105018, NM(168), SITE(69566)); }); L105016: t105017; }); truthy(t105019) ? t105019 : Value(array()); })); t105015.next();) { Value i_49013 = t105015.now();
{
double x_49014 = ((num(get(i_49013, NM(64), SITE(69567))) - num(s2_48988)) * num(dir_48989));
if (truthy(({ const bool t105026 = ((x_49014 > 0.0) && (x_49014 < ((({ Value t105020 = get(o_49011, NM(150), SITE(69568)); (num(t105020) * num(get(o_49011, NM(150), SITE(69569)))); }) / 4.0) + 25.0))); !t105026 ? Value(t105026) : ({ Value t105022; t105022 = ({ const Value t105025 = ({ const Value t105023 = get(get(self, NM(26), SITE(69570)), NM(450), SITE(69571)); ({ const Value t105024[] = {get(i_49013, NM(64), SITE(69572))}; invoke(t105023, NM(159), SITE(69573), t105024, uint32_t(1)); }); }); if (t105025.none()) goto L105021; get(t105025, NM(1079), SITE(69574)); }); L105021: t105022; }); }))) {
return null;
}
}
}
if ((((less(N8_49007, Value(2.0), 1) && !truthy(lane3_48991)) && !truthy(get(o_49011, NM(567), SITE(69575)))) && less(({ const Value t105027 = self; invoke(t105027, NM(1250), SITE(69576), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t105028 = (lane3_48991 = Value(1.0)); set(o_49011, NM(498), t105028, SITE(69577)); t105028; });
}
if (less(lane3_48991, N8_49007, 3)) {
(void)({ const Value t105029 = (lane3_48991 = Value((num(N8_49007) - 1.0))); set(o_49011, NM(498), t105029, SITE(69578)); t105029; });
}
(void)({ const Value t105032 = ({ const Value t105030 = self; ({ const Value t105031[] = {o_49011, lane3_48991, q__49006}; invoke(t105030, NM(426), SITE(69579), t105031, uint32_t(3)); }); }); set(o_49011, NM(6), t105032, SITE(69580)); t105032; });
(void)({ const Value t105033 = get(o_49011, NM(150), SITE(69581)); set(o_49011, NM(2202), t105033, SITE(69582)); t105033; });
if (!truthy(({ const Value t105034 = self; ({ const Value t105035[] = {o_49011}; invoke(t105034, NM(2598), SITE(69583), t105035, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t105036 = less(N8_49007, Value(2.0), 0); t105036 ? Value(t105036) : lane3_48991; }))) {
return null;
}
(void)({ const double t105037 = 1.0; set(o_49011, NM(498), Value(t105037), SITE(69584)); t105037; });
(void)({ const Value t105040 = ({ const Value t105038 = self; ({ const Value t105039[] = {o_49011, Value(1.0), q__49006}; invoke(t105038, NM(426), SITE(69585), t105039, uint32_t(3)); }); }); set(o_49011, NM(6), t105040, SITE(69586)); t105040; });
if (!truthy(({ const Value t105041 = self; ({ const Value t105042[] = {o_49011}; invoke(t105041, NM(2598), SITE(69587), t105042, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t105043 = get(self, NM(168), SITE(69588)); ({ const Value t105044[] = {o_49011}; invoke(t105043, NM(5), SITE(69589), t105044, uint32_t(1)); }); });
return o_49011;
}
// spray 22355
Value w7437(const Call& c) { Globals& G = *now_; (void)c;     Value t_49447 = c[0]; 
return made(SHAPE(597), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t106371[] = {Value((num(t_49447) * 2.0))}; call(G.sin2_708, undefined, t106371, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// f3 23246
double f7495(Value v_49537) { 
return num(({ const Value t106527 = v_49537; ({ const Value t106528[] = {Value(4.0)}; invoke(t106527, NM(157), SITE(71145), t106528, uint32_t(1)); }); }));
}
// iguana 25895
Value w7533(const Call& c) { (void)c;      
return Value(0.24);
}
// lat 26569
Value w7598(const Call& c) { Globals& G = *now_; (void)c;     Value d_49998 = c[0]; Value u_49999 = c[1]; 
return Value(({ double t107363 = ({ Value t107359 = ({ const Value t107357[] = {d_49998}; call(G.slip_554, undefined, t107357, uint32_t(1)); }); (num(t107359) * num(({ const Value t107358[] = {u_49999, get(G.STOP_553, NM(833), SITE(71659))}; call(G.min5_857, undefined, t107358, uint32_t(2)); }))); }); (t107363 + ({ Value t107362 = ({ const Value t107360[] = {Value(0.0), Value((num(u_49999) - num(get(G.STOP_553, NM(833), SITE(71660)))))}; call(G.max5_858, undefined, t107360, uint32_t(2)); }); (num(t107362) * num(({ const Value t107361[] = {d_49998}; call(G.beside_865, undefined, t107361, uint32_t(1)); }))); })); }));
}
// function 28475
Value w7749(const Call& c) { (void)c;   const Value S37_50521 = c.fn->held_()[0];  Value q2_50527 = c[0]; 
return ((equal(get(get(S37_50521, NM(919), SITE(73322)), NM(63), SITE(73323)), TX(11)) && (std::fabs(num(q2_50527)) < 5.0)) ? Value(({ double t109233 = (less(q2_50527, Value(0.0), 0) ? (-1.0) : 1.0); (t109233 * num(({ const Value t109231 = S37_50521; ({ const Value t109232[] = {Value(5.5), Value(10.0)}; invoke(t109231, NM(97), SITE(73321), t109232, uint32_t(2)); }); }))); })) : q2_50527);
}
// oddPet 28558
Value w7759(const Call& c) { (void)c;     Value kind3_50553 = c[0]; Value t109395 = c[1]; if (t109395.undef()) t109395 = Value(object()); Value o_50554 = t109395; 
return Value(function(w7760, "", 1, {o_50554, kind3_50553}, 0));
}
// picnic 28590
Value w7762(const Call& c) { (void)c;     Value t109467 = c[0]; if (t109467.undef()) t109467 = Value(object()); Value o_50562 = t109467; 
return Value(function(w7763, "", 1, {o_50562}, 0));
}
// function 31137
Value w7785(const Call& c) { (void)c;   const Value S37_50608 = c.fn->held_()[0]; const Value eat_50615 = c.fn->held_()[1];  Value a2_50624 = c[0]; 
const Value t109732 = listOf((truthy(({ const Value t109730 = S37_50608; ({ const Value t109731[] = {Value(0.32)}; invoke(t109730, NM(584), SITE(73678), t109731, uint32_t(1)); }); })) ? listed({TX(1000)}) : (truthy(({ const Value t109728 = S37_50608; ({ const Value t109729[] = {Value(0.15)}; invoke(t109728, NM(584), SITE(73677), t109729, uint32_t(1)); }); })) ? listed({TX(856)}) : ({ const Value t109726 = S37_50608; ({ const Value t109727[] = {eat_50615}; invoke(t109726, NM(899), SITE(73676), t109727, uint32_t(1)); }); })))); Value p_50625 = element(t109732, 0.0); Value h4_50626 = element(t109732, 1.0); Value c2_50627 = element(t109732, 2.0);
return ({ const Value t109733 = a2_50624; ({ const Value t109734[] = {p_50625, ({ const Value t109735 = S37_50608; ({ const Value t109736[] = {Value(4.0), Value(9.0)}; invoke(t109735, NM(97), SITE(73679), t109736, uint32_t(2)); }); }), made(SHAPE(101), {h4_50626, c2_50627})}; invoke(t109733, NM(902), SITE(73680), t109734, uint32_t(3)); }); });
}
// function 33524
static Sleeper g7891(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50921 = c[0]; 
Value a2_50922 = ({ const Value t111771 = S37_50921; ({ const Value t111772[] = {TX(674), ({ const Value t111773 = S37_50921; ({ const Value t111774[] = {TX(35), TX(32)}; invoke(t111773, NM(899), SITE(75132), t111774, uint32_t(2)); }); })}; invoke(t111771, NM(900), SITE(75133), t111772, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111775 = a2_50922; ({ const Value t111776[] = {Value((num(get(get(S37_50921, NM(909), SITE(75134)), NM(839), SITE(75135))) - 1.4)), get(G.Z_986, NM(317), SITE(75136)), made(SHAPE(185), {Value(true)})}; invoke(t111775, NM(898), SITE(75137), t111776, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111777 = a2_50922; ({ const Value t111778[] = {TX(698), ({ const Value t111779 = S37_50921; ({ const Value t111780[] = {Value(2.0), Value(5.0)}; invoke(t111779, NM(97), SITE(75138), t111780, uint32_t(2)); }); })}; invoke(t111777, NM(902), SITE(75139), t111778, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111781 = a2_50922; ({ const Value t111782[] = {({ const Value t111783 = S37_50921; ({ const Value t111784[] = {Value(18.0), Value(40.0)}; invoke(t111783, NM(97), SITE(75140), t111784, uint32_t(2)); }); }), made(SHAPE(1352), {Value(true), Value(true)})}; invoke(t111781, NM(337), SITE(75141), t111782, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111785 = a2_50922; ({ const Value t111786[] = {TX(720), Value(3.0)}; invoke(t111785, NM(902), SITE(75142), t111786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111787 = a2_50922; ({ const Value t111788[] = {TX(50), Value(1.0)}; invoke(t111787, NM(902), SITE(75143), t111788, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111789 = a2_50922; ({ const Value t111790[] = {Value(0.0), made(SHAPE(175), {Value(1.0)})}; invoke(t111789, NM(904), SITE(75144), t111790, uint32_t(2)); }); })});
co_return undefined;
}
Value w7891(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7891(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 34410
static Sleeper g7917(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t112088 = c[0]; if (t112088.undef()) t112088 = Value(12.0); Value secs_51033 = t112088; Value t112089 = c[1]; if (t112089.undef()) t112089 = Value(object()); Value o_51034 = t112089; 
Value P14_51035 = get(get(self, NM(852), SITE(75407)), NM(909), SITE(75408));
if (({ Value t112090 = get(P14_51035, NM(839), SITE(75409)); equal(t112090, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t112091 = self; ({ const Value t112092[] = {get(P14_51035, NM(839), SITE(75410)), get(G.Z2_1029, NM(317), SITE(75411)), o_51034}; invoke(t112091, NM(898), SITE(75412), t112092, uint32_t(3)); }); })});
(void)({ const Value t112093 = get(self, NM(575), SITE(75413)); ({ const Value t112094[] = {TX(1126), Value((-20.0)), self}; invoke(t112093, NM(882), SITE(75414), t112094, uint32_t(3)); }); });
Value R3_51036 = get(get(self, NM(852), SITE(75415)), NM(398), SITE(75416));
if (truthy(R3_51036)) {
{
(void)(co_await Each{({ const Value t112095 = R3_51036; ({ const Value t112096[] = {self, secs_51033, o_51034}; invoke(t112095, NM(2649), SITE(75417), t112096, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112097 = self; ({ const Value t112098[] = {get(P14_51035, NM(839), SITE(75418)), get(G.Z2_1029, NM(317), SITE(75419)), o_51034}; invoke(t112097, NM(898), SITE(75420), t112098, uint32_t(3)); }); })});
(void)({ const Value t112099 = get(self, NM(575), SITE(75421)); ({ const Value t112100[] = {TX(1126), Value((-22.0)), self}; invoke(t112099, NM(882), SITE(75422), t112100, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t112101 = true; set(self, NM(931), Value(t112101), SITE(75423)); t112101; });
(void)(co_await Each{({ const Value t112102 = get(self, NM(575), SITE(75424)); ({ const Value t112103[] = {secs_51033}; invoke(t112102, NM(835), SITE(75425), t112103, uint32_t(1)); }); })});
(void)({ const bool t112104 = false; set(self, NM(931), Value(t112104), SITE(75426)); t112104; });
(void)({ const Value t112105 = get(P14_51035, NM(839), SITE(75427)); set(self, NM(0), t112105, SITE(75428)); t112105; });
(void)({ const Value t112106 = get(G.Z2_1029, NM(317), SITE(75429)); set(self, NM(88), t112106, SITE(75430)); t112106; });
co_return undefined;
}
Value w7917(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7917(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 34437
Value w7919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_51040 = c[0]; Value t112116 = c[1]; if (t112116.undef()) t112116 = Value((-14.0)); Value dB_51041 = t112116; 
(void)({ const Value t112117 = get(self, NM(575), SITE(75445)); ({ const Value t112118[] = {k_51040, dB_51041, self}; invoke(t112117, NM(882), SITE(75446), t112118, uint32_t(3)); }); });
return self;
}
// tyre 35542
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value K_51842 = c[0]; Value a2_51843 = c[1]; Value x_51844 = c[2]; Value y_51845 = c[3]; Value m3_51846 = c[4]; Value t_51847 = c[5]; Value line8_51848 = c[6]; 
Value P14_51849 = ({ const Value t113881[] = {K_51842, a2_51843, x_51844, y_51845, m3_51846, line8_51848}; call(G.pen2_1045, undefined, t113881, uint32_t(6)); });
(void)({ const Value t113882 = P14_51849; ({ const Value t113883[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t113884[] = {TX(425)}; call(t_51847, undefined, t113884, uint32_t(1)); })}; invoke(t113882, NM(215), SITE(76849), t113883, uint32_t(4)); }); });
(void)({ const Value t113885 = P14_51849; ({ const Value t113886[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t113887[] = {TX(71)}; call(t_51847, undefined, t113887, uint32_t(1)); }), Value(false)}; invoke(t113885, NM(215), SITE(76850), t113886, uint32_t(5)); }); });
return undefined;
}
// moveTo 37245
Value w8198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52351 = c[0]; Value y_52352 = c[1]; 
(void)({ const Value t115240 = listed({listed({x_52351, y_52352})}); set(self, NM(529), t115240, SITE(77930)); t115240; });
(void)({ const Value t115241 = get(self, NM(240), SITE(77931)); ({ const Value t115242[] = {get(self, NM(529), SITE(77932))}; invoke(t115241, NM(5), SITE(77933), t115242, uint32_t(1)); }); });
return undefined;
}
// draw 38606
Value w8231(const Call& c) { (void)c;     Value x_52533 = c[0]; Value w_52534 = c[1]; Value h4_52535 = c[2]; 
Value g_52536 = ({ const Value t115517 = x_52533; ({ const Value t115518[] = {Value(0.0), Value(0.0), Value(0.0), h4_52535}; invoke(t115517, NM(233), SITE(78062), t115518, uint32_t(4)); }); });
(void)({ const Value t115519 = listed({listed({TX(6419), Value(0.0)}), listed({TX(6420), Value(0.34)}), listed({TX(6421), Value(0.47)}), listed({TX(6422), Value(0.53)}), listed({TX(6423), Value(0.75)}), listed({TX(6424), Value(1.0)})}); ({ const Value t115520[] = {Value(function(w8232, "", 1, {g_52536}, 2))}; invoke(t115519, NM(12), SITE(78063), t115520, uint32_t(1)); }); });
(void)({ const Value t115521 = g_52536; set(x_52533, NM(49), t115521, SITE(78064)); t115521; });
(void)({ const Value t115522 = x_52533; ({ const Value t115523[] = {Value(0.0), Value(0.0), w_52534, h4_52535}; invoke(t115522, NM(243), SITE(78065), t115523, uint32_t(4)); }); });
return undefined;
}
// num3 41291
Value w8257(const Call& c) { (void)c;     Value s2_52622 = c[0]; 
return ({ const Value t115738 = ({ const Value t115736 = s2_52622; ({ const Value t115737[] = {TX(25)}; invoke(t115736, NM(45), SITE(78163), t115737, uint32_t(1)); }); }); ({ const Value t115739[] = {global(NM(1024), SITE(78164))}; invoke(t115738, NM(41), SITE(78165), t115739, uint32_t(1)); }); });
}
// join 43842
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53286 = c[0]; Value b_53287 = c[1]; Value k_53288 = c[2]; 
Value h4_53289 = ({ const Value t116976[] = {Value((0.5 + ((0.5 * (num(a2_53286) - num(b_53287))) / num(k_53288))))}; call(G.clamp_25, undefined, t116976, uint32_t(1)); });
return ({ Value t116978 = add(b_53287, Value(((num(a2_53286) - num(b_53287)) * num(h4_53289)))); add(t116978, Value(({ double t116977 = (num(k_53288) * num(h4_53289)); (t116977 * (1.0 - num(h4_53289))); }))); });
}
// cu 44037
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53345 = c[0]; Value seed2_53346 = c[1]; Value r_53347 = c[2]; Value p_53348 = c[3]; 
Value l_53349 = Value(array()); Value look7_53350 = call(r_53347, undefined, nullptr, uint32_t(0)); double n3_53351 = (1.0 + double(i32(({ Value t117072 = call(r_53347, undefined, nullptr, uint32_t(0)); (num(t117072) * Jmax(2.4, (num(W8_53345) * 0.9))); })) | i32(0.0))); double foot7_53352 = 0.1;
if (truthy(({ Value t117074; t117074 = ({ const Value t117075 = p_53348; if (t117075.none()) goto L117073; get(t117075, NM(312), SITE(78731)); }); L117073: t117074; }))) {
{
double at14_53353 = (num(W8_53345) * 0.05);
while (({ double t117076 = at14_53353; (t117076 < (num(W8_53345) * 0.9)); })) {
{
double z_53354 = (0.16 / (1.0 - (num(call(r_53347, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_53355 = (z_53354 * num(({ const Value t117077[] = {Value(0.9), Value(1.5)}; call(r_53347, undefined, t117077, uint32_t(2)); }))); double x_53356 = (at14_53353 + wa_53355);
if (((x_53356 + wa_53355) > (num(W8_53345) * 0.96))) {
break;
}
(void)({ double t117081 = (z_53354 * num(({ const Value t117078[] = {Value(0.55), Value(0.95)}; call(r_53347, undefined, t117078, uint32_t(2)); }))); Value t117082 = ({ const Value t117079[] = {Value(1.6), Value(2.4)}; call(r_53347, undefined, t117079, uint32_t(2)); }); f1655(l_53349, r_53347, Value(x_53356), Value(foot7_53352), Value(t117081), wa_53355, t117082, ({ const Value t117080[] = {Value((-0.2)), Value(0.04)}; call(r_53347, undefined, t117080, uint32_t(2)); }), undefined); });
(void)({ const Value t117083[] = {l_53349, r_53347, Value((x_53356 - (wa_53355 * 1.1))), Value((x_53356 + (wa_53355 * 1.1))), Value(foot7_53352), Value((z_53354 * 0.22)), Value(5.0)}; call(G.bank2_1229, undefined, t117083, uint32_t(7)); });
(void)(at14_53353 = ((x_53356 + wa_53355) + (Jpow(num(({ const Value t117084[] = {Value(0.05), Value(1.0)}; call(r_53347, undefined, t117084, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_53349, made(SHAPE(1433), {Value(3.0), Value(6.0), Value(0.014), Value(foot7_53352), Value(1.1)}), made(SHAPE(1435), {Value(foot7_53352), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_53357 = 0.0;
for (; (i_53357 < n3_53351); (i_53357 = (i_53357 + 1.0))) {
{
double u_53358 = (num(({ double t117087 = i_53357; add(Value(t117087), ({ const Value t117086[] = {Value(0.0), Value(1.0)}; call(r_53347, undefined, t117086, uint32_t(2)); })); })) / n3_53351); double k_53359 = ((i_53357 == double(i32(n3_53351) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t117088[] = {Value(0.22), Value(0.8)}; call(r_53347, undefined, t117088, uint32_t(2)); })), 1.3) + 0.1));
{
double at14_53360 = (num(W8_53345) * num(({ const Value t117089[] = {Value(0.18), Value(0.82), ((n3_53351 > 1.0) ? Value(u_53358) : ({ const Value t117090[] = {Value(0.42), Value(0.58)}; call(r_53347, undefined, t117090, uint32_t(2)); }))}; call(G.mix_26, undefined, t117089, uint32_t(3)); }))); double t_53361 = (num(({ const Value t117091[] = {Value(0.34), Value(0.62)}; call(r_53347, undefined, t117091, uint32_t(2)); })) * k_53359); double wa_53362 = (({ double t117094 = ((num(W8_53345) * num(({ const Value t117092[] = {Value(0.2), Value(0.3)}; call(r_53347, undefined, t117092, uint32_t(2)); }))) / std::sqrt(n3_53351)); Jmin(t117094, num(({ const Value t117093[] = {Value(0.42), Value(0.62)}; call(r_53347, undefined, t117093, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_53359)));
(void)({ Value t117098 = ({ const Value t117095[] = {W8_53345, Value(at14_53360), Value(wa_53362)}; call(G.within_1228, undefined, t117095, uint32_t(3)); }); Value t117099 = ({ const Value t117096[] = {Value(1.6), Value(2.4)}; call(r_53347, undefined, t117096, uint32_t(2)); }); f1655(l_53349, r_53347, t117098, Value(foot7_53352), Value(t_53361), wa_53362, t117099, ({ const Value t117097[] = {Value((-0.3)), Value(0.05)}; call(r_53347, undefined, t117097, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t117100[] = {l_53349, r_53347, Value((num(W8_53345) * num(({ const Value t117101[] = {Value(0.1), Value(0.2)}; call(r_53347, undefined, t117101, uint32_t(2)); })))), Value((num(W8_53345) * num(({ const Value t117102[] = {Value(0.8), Value(0.9)}; call(r_53347, undefined, t117102, uint32_t(2)); })))), Value(foot7_53352), ({ const Value t117103[] = {Value(0.12), Value(0.21)}; call(r_53347, undefined, t117103, uint32_t(2)); }), Value((std::ceil((num(W8_53345) * 7.0)) + 2.0))}; call(G.bank2_1229, undefined, t117100, uint32_t(7)); });
if (less(look7_53350, Value(0.5), 0)) {
{ double i_53363 = 0.0;
for (; (i_53363 < 3.0); (i_53363 = (i_53363 + 1.0))) {
(void)({ const Value t117105 = l_53349; ({ const Value t117106[] = {listed({Value((num(W8_53345) * num(({ const Value t117107[] = {Value(0.06), Value(0.94)}; call(r_53347, undefined, t117107, uint32_t(2)); })))), add(Value(foot7_53352), ({ const Value t117108[] = {Value(0.02), Value(0.12)}; call(r_53347, undefined, t117108, uint32_t(2)); })), Value(0.0), ({ const Value t117109[] = {Value(0.02), Value(0.045)}; call(r_53347, undefined, t117109, uint32_t(2)); })})}; invoke(t117105, NM(5), SITE(78732), t117106, uint32_t(1)); }); });
} }
}
return listed({l_53349, made(SHAPE(1433), {Value(3.0), Value(6.0), Value(0.012), Value(foot7_53352), Value(1.35)}), made(SHAPE(1435), {Value(foot7_53352), Value(0.6), Value((0.6 + (0.5 * num(look7_53350)))), Value(0.5), Value(0.5)})});
}
// seeing 45598
Value w8576(const Call& c) { Globals& G = *now_; (void)c;     Value base9_54010 = c[0]; Value rain2_54011 = c[1]; Value snowy7_54012 = c[2]; Value fog_54013 = c[3]; Value sand3_54014 = c[4]; 
Value i_54015 = ({ const Value t118216[] = {rain2_54011}; call(G.mmh_1298, undefined, t118216, uint32_t(1)); });
double k_54016 = ({ double t118218 = ({ double t118217 = (3.912 / num(base9_54010)); (t118217 + (((1.0 - num(snowy7_54012)) * 0.00036) * Jpow(num(i_54015), 0.63))); }); (t118218 + ((num(snowy7_54012) * 0.009) * Jpow(num(rain2_54011), 1.5))); });
if (less(fog_54013, Value(0.0), 1)) {
(void)(k_54016 = ({ double t118222 = k_54016; (t118222 + ({ double t118221 = (num(({ const Value t118219[] = {fog_54013, Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t118219, uint32_t(3)); })) * 3.912); (t118221 / std::exp(num(({ const Value t118220[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_54013), 0.55))}; call(G.mix_26, undefined, t118220, uint32_t(3)); })))); })); }));
}
if (less(sand3_54014, Value(0.0), 1)) {
(void)(k_54016 = ({ double t118226 = k_54016; (t118226 + ({ double t118225 = (num(({ const Value t118223[] = {sand3_54014, Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t118223, uint32_t(3)); })) * 3.912); (t118225 / std::exp(num(({ const Value t118224[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_54014), 0.6))}; call(G.mix_26, undefined, t118224, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_54016));
}
// when 46136
Value w8607(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54192 = c[0]; 
return ({ const Value t118995[] = {get(q2_54192, NM(103), SITE(80057)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t118995, uint32_t(3)); });
}
// dress 46781
Value w8663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54424 = c[0]; Value X_54425 = c[1]; Value K_54426 = c[2]; 
Value q2_54427 = ({ const Value t119951 = get(self, NM(529), SITE(80749)); truthy(t119951) ? t119951 : ({ const Value t119949 = self; ({ const Value t119950[] = {get(K_54426, NM(102), SITE(80750))}; invoke(t119949, NM(499), SITE(80751), t119950, uint32_t(1)); }); }); }); Value id_54428 = ({ const Value t119952 = get(o_54424, NM(1), SITE(80752)); !t119952.none() ? t119952 : Value(Jround((num(X_54425) / 25.0))); }); Value r_54429 = Value(function(w8664, "r", 1, {id_54428, self}, 2)); Value n3_54430 = id_54428;
Value g_54431 = ({ const Value t119953 = get(self, NM(1984), SITE(80753)); ({ const Value t119954[] = {n3_54430}; invoke(t119953, NM(159), SITE(80754), t119954, uint32_t(1)); }); });
if (({ Value t119955 = g_54431; equal(t119955, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1984), SITE(80755)), NM(160), SITE(80756)), Value(90.0), 1)) {
(void)({ const Value t119956 = get(self, NM(1984), SITE(80757)); ({ const Value t119957[] = {get(({ const Value t119959 = ({ const Value t119958 = get(self, NM(1984), SITE(80758)); invoke(t119958, NM(421), SITE(80759), nullptr, uint32_t(0)); }); invoke(t119959, NM(474), SITE(80760), nullptr, uint32_t(0)); }), NM(475), SITE(80761))}; invoke(t119956, NM(476), SITE(80762), t119957, uint32_t(1)); }); });
}
(void)(g_54431 = Value(((equal(get(o_54424, NM(95), SITE(80763)), TX(856)) && less(({ Value t119960 = get(q2_54427, NM(83), SITE(80764)); add(t119960, get(q2_54427, NM(209), SITE(80765))); }), Value(0.1), 1)) || ({ Value t119965 = ({ const Value t119961[] = {Value(1.0)}; call(r_54429, undefined, t119961, uint32_t(1)); }); less(t119965, Value((0.9 * ({ Value t119964 = ({ const Value t119962[] = {get(q2_54427, NM(103), SITE(80766)), Value(0.3), Value(0.75)}; call(G.ease_28, undefined, t119962, uint32_t(3)); }); Jmax(num(t119964), (0.7 * num(({ const Value t119963[] = {get(q2_54427, NM(83), SITE(80767)), Value(0.35), Value(0.9)}; call(G.ease_28, undefined, t119963, uint32_t(3)); })))); }))), 0); }))));
(void)(g_54431 = made(SHAPE(1467), {g_54431, get(q2_54427, NM(886), SITE(80768))}));
(void)({ const Value t119966 = get(self, NM(1984), SITE(80769)); ({ const Value t119967[] = {n3_54430, g_54431}; invoke(t119966, NM(162), SITE(80770), t119967, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t119969 = ({ const Value t119968 = get(g_54431, NM(426), SITE(80771)); !truthy(t119968) ? t119968 : Value(!truthy(get(o_54424, NM(311), SITE(80772)))); }); !truthy(t119969) ? t119969 : Value(!truthy(get(o_54424, NM(901), SITE(80773)))); }))) {
return null;
}
Value p_54432 = ({ Obj* t119970 = object(1); copyInto(t119970, o_54424); Value{t119970}; });
if (truthy(({ const Value t119971 = get(g_54431, NM(886), SITE(80774)); !truthy(t119971) ? t119971 : Value(!truthy(get(p_54432, NM(125), SITE(80775)))); }))) {
{
(void)({ const double t119972 = 3.0; set(p_54432, NM(125), Value(t119972), SITE(80776)); t119972; });
(void)({ const Value t119975 = ({ Value t119974 = listed({TX(66), TX(6126), TX(6478), TX(6479)}); element(t119974, double(i32((num(({ const Value t119973[] = {Value(2.0)}; call(r_54429, undefined, t119973, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_54432, NM(126), t119975, SITE(80777)); t119975; });
}
}
if (truthy(({ const Value t119977 = ({ const Value t119976 = get(o_54424, NM(311), SITE(80778)); truthy(t119976) ? t119976 : Value(equal(get(o_54424, NM(95), SITE(80779)), TX(647))); }); truthy(t119977) ? t119977 : Value(equal(get(o_54424, NM(95), SITE(80780)), TX(615))); }))) {
return p_54432;
}
if (truthy(({ const Value t119984 = ({ const bool t119982 = less(({ Value t119978 = get(q2_54427, NM(83), SITE(80781)); add(t119978, get(q2_54427, NM(209), SITE(80782))); }), Value(0.06), 1); !t119982 ? Value(t119982) : ({ const Value t119981 = ({ const Value t119979 = get(o_54424, NM(901), SITE(80783)); truthy(t119979) ? t119979 : Value(equal(get(o_54424, NM(95), SITE(80784)), TX(856))); }); truthy(t119981) ? t119981 : Value(less(({ const Value t119980[] = {Value(3.0)}; call(r_54429, undefined, t119980, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t119984) ? t119984 : Value(!truthy(({ const Value t119983 = get(o_54424, NM(10), SITE(80785)); !truthy(t119983) ? t119983 : Value(!equal(get(o_54424, NM(10), SITE(80786)), TX(613))); }))); }))) {
{
(void)({ const double t119985 = (less(get(q2_54427, NM(103), SITE(80787)), Value(0.27), 1) ? 2.0 : 1.0); set(p_54432, NM(130), Value(t119985), SITE(80788)); t119985; });
(void)({ const Value t119988 = ({ const Value t119986[] = {({ Value t119987 = get(q2_54427, NM(83), SITE(80789)); add(t119987, get(q2_54427, NM(209), SITE(80790))); }), Value(0.06), Value(0.16)}; call(G.ease_28, undefined, t119986, uint32_t(3)); }); set(p_54432, NM(350), t119988, SITE(80791)); t119988; });
(void)({ const Value t119991 = ({ Value t119990 = listed({TX(6480), TX(6481), TX(6482), TX(6483), TX(6484)}); element(t119990, double(i32((num(({ const Value t119989[] = {Value(4.0)}; call(r_54429, undefined, t119989, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_54432, NM(2747), t119991, SITE(80792)); t119991; });
}
}
(void)({ const Value t119992 = get(q2_54427, NM(103), SITE(80793)); set(p_54432, NM(245), t119992, SITE(80794)); t119992; });
return p_54432;
}
// pass 47112
Value w8694(const Call& c) { (void)c;     Value a2_54645 = c[0]; Value G15_54646 = c[1]; Value run9_54647 = c[2]; 
double p_54648 = (num(a2_54645) - (num(run9_54647) / num(G15_54646))); double j_54649 = std::floor(p_54648);
return listed({Value(((p_54648 - j_54649) * num(G15_54646))), Value(j_54649)});
}
// wheel3 48224
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value p_55624 = c[0]; Value i_55625 = c[1]; Value n3_55626 = c[2]; Value t122139 = c[3]; if (t122139.undef()) t122139 = Value(0.0); Value roll4_55627 = t122139; Value t122140 = c[4]; if (t122140.undef()) t122140 = Value(0.0); Value coat3_55628 = t122140; 
Value w_55629 = element(get(element(G.ART_1167, i_55625), NM(557), SITE(82626)), n3_55626);
(void)({ const Value t122141 = p_55624; ({ const Value t122142[] = {i_55625, Value((-num(get(w_55629, NM(0), SITE(82627))))), Value((-num(get(w_55629, NM(108), SITE(82628))))), Value(1.0), made(SHAPE(1476), {coat3_55628, roll4_55627, roll4_55627, n3_55626})}; invoke(t122141, NM(910), SITE(82629), t122142, uint32_t(5)); }); });
return undefined;
}
// mug 48569
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value p_55739 = c[0]; Value t122548 = c[1]; if (t122548.undef()) t122548 = Value(object()); Value s2_55740 = t122548; 
(void)({ const Value t122549 = p_55739; ({ const Value t122550[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t122551 = get(s2_55740, NM(110), SITE(82838)); truthy(t122551) ? t122551 : TX(3600); }), Value(1.0), Value(0.008)}; invoke(t122549, NM(108), SITE(82839), t122550, uint32_t(7)); }); });
if (!equal(get(s2_55740, NM(2159), SITE(82840)), Value(0.0))) {
(void)({ const Value t122552 = p_55739; ({ const Value t122553[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t122554 = get(s2_55740, NM(110), SITE(82841)); truthy(t122554) ? t122554 : TX(3600); }), Value(0.014)}; invoke(t122552, NM(158), SITE(82842), t122553, uint32_t(7)); }); });
}
if (truthy(get(s2_55740, NM(262), SITE(82843)))) {
{
(void)({ const Value t122555 = p_55739; ({ const Value t122556[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t122557 = get(s2_55740, NM(110), SITE(82844)); truthy(t122557) ? t122557 : TX(3600); }), Value(0.014)}; invoke(t122555, NM(158), SITE(82845), t122556, uint32_t(7)); }); });
for (Walk t122558(listed({Value(0.017), Value(0.08)})); t122558.next();) { Value y_55741 = t122558.now();
{
(void)({ const Value t122559 = p_55739; ({ const Value t122560[] = {listed({listed({Value((-0.043)), y_55741}), listed({Value(0.05), y_55741})}), TX(1568), Value(0.011)}; invoke(t122559, NM(168), SITE(82846), t122560, uint32_t(3)); }); });
(void)({ const Value t122561 = p_55739; ({ const Value t122562[] = {listed({listed({Value((-0.042)), add(y_55741, Value(0.002))}), listed({Value(0.05), add(y_55741, Value(0.002))})}), TX(3501), Value(0.005)}; invoke(t122561, NM(168), SITE(82847), t122562, uint32_t(3)); }); });
(void)({ const Value t122563 = p_55739; ({ const Value t122564[] = {Value((-0.014)), Value((num(y_55741) - 0.008)), Value(0.028), Value(0.016), TX(1643), Value(0.8)}; invoke(t122563, NM(108), SITE(82848), t122564, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_55740, NM(2071), SITE(82849)))) {
(void)({ const Value t122565 = p_55739; ({ const Value t122566[] = {TX(6544), Value(0.0), Value(0.035), Value(0.03), G.RED4_1342}; invoke(t122565, NM(104), SITE(82850), t122566, uint32_t(5)); }); });
}
return undefined;
}
// squeeze 51014
Value w8989(const Call& c) { Globals& G = *now_; (void)c;     Value d_56387 = c[0]; 
(void)(d_56387 = Value(({ Value t123976 = d_56387; (num(t123976) - ({ double t123975 = G.TAU30_1469; (t123975 * Jround(({ Value t123974 = d_56387; (num(t123974) / G.TAU30_1469); }))); })); })));
double a2_56388 = ({ double t123977 = std::fabs(num(d_56387)); (t123977 / G.RAD6_1470); });
return Value(({ double t123980 = (({ double t123978 = Jsign(num(d_56387)); (t123978 * G.RAD6_1470); }) * a2_56388); (t123980 * (0.27 + (0.73 * num(({ const Value t123979[] = {Value(a2_56388), Value(88.0), Value(180.0)}; call(G.ease_28, undefined, t123979, uint32_t(3)); }))))); }));
}
// function 51019
Value w8991(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_56390 = c.fn->held_()[0];  Value p_56391 = c[0]; 
return ({ Obj* t123990 = object(2); copyInto(t123990, p_56391); t123990->put(NM(301), add(view10_56390, ({ const Value t123991[] = {Value((num(get(p_56391, NM(301), SITE(83679))) - num(view10_56390)))}; call(G.squeeze_1517, undefined, t123991, uint32_t(1)); }))); Value{t123990}; });
}
// tower2 56073
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value K_56922 = c[0]; Value P14_56923 = c[1]; Value a2_56924 = c[2]; Value w_56925 = c[3]; Value h4_56926 = c[4]; Value s2_56927 = c[5]; Value t125047 = c[6]; if (t125047.undef()) t125047 = G.PALE2_1607; Value col_56928 = t125047; Value t125048 = c[7]; if (t125048.undef()) t125048 = Value((-14.0)); Value low9_56929 = t125048; 
double n3_56930 = 9.0; Value L2_56931 = Value(array()); Value R__56932 = Value(array());
{ double e_56937 = 0.0;
for (; (e_56937 <= n3_56930); (e_56937 = (e_56937 + 1.0))) {
{
double u_56938 = (e_56937 / n3_56930); double t_56939 = (1.0 - (0.42 * Jpow(u_56938, 1.6)));
(void)({ const Value t125050 = L2_56931; ({ const Value t125051[] = {listed({Value((num(a2_56924) - (num(w_56925) * ((0.5 * t_56939) + (0.07 * (num(({ const Value t125052[] = {s2_56927, Value(e_56937)}; call(G.hash_29, undefined, t125052, uint32_t(2)); })) - 0.4)))))), Value((num(h4_56926) * u_56938))})}; invoke(t125050, NM(5), SITE(84375), t125051, uint32_t(1)); }); });
(void)({ const Value t125053 = R__56932; ({ const Value t125054[] = {listed({add(a2_56924, Value((num(w_56925) * ((0.5 * t_56939) + (0.07 * (num(({ const Value t125055[] = {s2_56927, Value(e_56937), Value(1.0)}; call(G.hash_29, undefined, t125055, uint32_t(3)); })) - 0.4)))))), Value((num(h4_56926) * u_56938))})}; invoke(t125053, NM(5), SITE(84376), t125054, uint32_t(1)); }); });
}
} }
Value top2_56933 = listed({listed({Value((num(a2_56924) - (num(w_56925) * 0.2))), Value((num(h4_56926) * 1.03))}), listed({Value((num(a2_56924) - (num(w_56925) * 0.06))), Value((num(h4_56926) * (1.06 + (0.06 * num(({ const Value t125056[] = {s2_56927, Value(7.0)}; call(G.hash_29, undefined, t125056, uint32_t(2)); }))))))}), listed({add(a2_56924, Value((num(w_56925) * 0.08))), Value((num(h4_56926) * 1.02))}), listed({add(a2_56924, Value((num(w_56925) * 0.2))), Value((num(h4_56926) * 1.045))})});
(void)({ const Value t125057 = P14_56923; ({ const Value t125058[] = {({ Arr* t125059 = array(5); t125059->push(listed({Value((num(a2_56924) - (num(w_56925) * 0.62))), low9_56929})); spread(t125059, L2_56931); spread(t125059, top2_56933); spread(t125059, ({ const Value t125060 = R__56932; invoke(t125060, NM(187), SITE(84377), nullptr, uint32_t(0)); })); t125059->push(listed({add(a2_56924, Value((num(w_56925) * 0.64))), low9_56929})); Value{t125059}; }), ({ const Value t125061 = K_56922; ({ const Value t125062[] = {col_56928, Value(0.22)}; invoke(t125061, NM(253), SITE(84378), t125062, uint32_t(2)); }); })}; invoke(t125057, NM(211), SITE(84379), t125058, uint32_t(2)); }); });
(void)({ const Value t125063 = P14_56923; ({ const Value t125064[] = {({ Arr* t125065 = array(5); t125065->push(listed({add(a2_56924, Value((num(w_56925) * 0.06))), Value((num(h4_56926) * 1.02))})); spread(t125065, ({ const Value t125066 = R__56932; ({ const Value t125067[] = {Value(function(w9085, "", 1, {}, 2))}; invoke(t125066, NM(41), SITE(84380), t125067, uint32_t(1)); }); })); t125065->push(listed({add(a2_56924, Value((num(w_56925) * 0.64))), low9_56929})); t125065->push(listed({add(a2_56924, Value((num(w_56925) * 0.1))), low9_56929})); t125065->push(listed({add(a2_56924, Value((num(w_56925) * 0.16))), Value((num(h4_56926) * 0.4))})); Value{t125065}; }), Value(0.2)}; invoke(t125063, NM(218), SITE(84381), t125064, uint32_t(2)); }); });
Value q2_56934 = Value(array());
{ double e_56942 = 1.0;
for (; (e_56942 < 8.0); (e_56942 = (e_56942 + 1.0))) {
{
double u_56943 = (e_56942 / 8.0); double k_56944 = (0.4 * (1.0 - (0.4 * u_56943)));
(void)({ const Value t125069 = q2_56934; ({ const Value t125070[] = {listed({listed({Value((num(a2_56924) - (num(w_56925) * k_56944))), Value((num(h4_56926) * u_56943))}), listed({Value((num(a2_56924) - ((num(w_56925) * k_56944) * 0.2))), Value((num(h4_56926) * (u_56943 + 0.012)))}), listed({add(a2_56924, Value(({ double t125072 = (num(w_56925) * k_56944); (t125072 * num(({ const Value t125071[] = {s2_56927, Value(e_56942), Value(3.0)}; call(G.hash_29, undefined, t125071, uint32_t(3)); }))); }))), Value((num(h4_56926) * (u_56943 - 0.01)))})})}; invoke(t125069, NM(5), SITE(84382), t125070, uint32_t(1)); }); });
}
} }
(void)({ const Value t125073 = P14_56923; ({ const Value t125074[] = {q2_56934, ({ const Value t125075 = K_56922; ({ const Value t125076[] = {(less(get(K_56922, NM(307), SITE(84383)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t125075, NM(198), SITE(84384), t125076, uint32_t(2)); }); }), Value(0.9)}; invoke(t125073, NM(213), SITE(84385), t125074, uint32_t(3)); }); });
Value v_56935 = Value(array());
{ double e_56945 = 0.0;
for (; (e_56945 < 5.0); (e_56945 = (e_56945 + 1.0))) {
{
Value x_56946 = add(a2_56924, Value(((num(w_56925) * (num(({ const Value t125078[] = {s2_56927, Value(e_56945), Value(5.0)}; call(G.hash_29, undefined, t125078, uint32_t(3)); })) - 0.5)) * 0.7))); double y_56947 = (num(h4_56926) * (0.35 + (0.55 * num(({ const Value t125079[] = {s2_56927, Value(e_56945), Value(6.0)}; call(G.hash_29, undefined, t125079, uint32_t(3)); })))));
(void)({ const Value t125080 = v_56935; ({ const Value t125081[] = {listed({listed({x_56946, Value(y_56947)}), listed({add(x_56946, Value((num(w_56925) * 0.03))), Value((y_56947 - (num(h4_56926) * 0.16)))}), listed({Value((num(x_56946) - (num(w_56925) * 0.01))), Value((y_56947 - (num(h4_56926) * 0.3)))})})}; invoke(t125080, NM(5), SITE(84386), t125081, uint32_t(1)); }); });
}
} }
(void)({ const Value t125082 = P14_56923; ({ const Value t125083[] = {v_56935, ({ const Value t125084 = K_56922; ({ const Value t125085[] = {G.BLACK2_276, Value(0.3)}; invoke(t125084, NM(198), SITE(84387), t125085, uint32_t(2)); }); }), Value(0.8)}; invoke(t125082, NM(213), SITE(84388), t125083, uint32_t(3)); }); });
Value f3_56936 = ({ const Value t125086 = get(get(K_56922, NM(154), SITE(84389)), NM(590), SITE(84390)); truthy(t125086) ? t125086 : Value(0.0); });
if (less(f3_56936, Value(0.05), 1)) {
{
(void)({ const Value t125087 = P14_56923; ({ const Value t125088[] = {({ Arr* t125089 = array(5); t125089->push(listed({Value((num(a2_56924) - (num(w_56925) * 0.5))), Value((num(h4_56926) * 0.2))})); spread(t125089, ({ const Value t125090 = L2_56931; ({ const Value t125091[] = {Value(2.0)}; invoke(t125090, NM(197), SITE(84391), t125091, uint32_t(1)); }); })); spread(t125089, top2_56933); t125089->push(listed({add(a2_56924, Value((num(w_56925) * 0.3))), Value((num(h4_56926) * 0.9))})); t125089->push(listed({add(a2_56924, Value((num(w_56925) * 0.1))), Value((num(h4_56926) * 0.2))})); Value{t125089}; })}; invoke(t125087, NM(210), SITE(84392), t125088, uint32_t(1)); }); });
(void)({ Value t125095 = get(K_56922, NM(110), SITE(84394)); ({ const Value t125094 = ({ const Value t125092 = K_56922; ({ const Value t125093[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_56936)))}; invoke(t125092, NM(198), SITE(84393), t125093, uint32_t(2)); }); }); set(t125095, NM(49), t125094, SITE(84395)); t125094; }); });
(void)({ const Value t125096 = get(K_56922, NM(110), SITE(84396)); invoke(t125096, NM(143), SITE(84397), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56609
Value w9122(const Call& c) { (void)c;     Value __57266 = c[0]; Value e_57267 = c[1]; 
return listed({Value(((-134.0) + (num(e_57267) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_57267)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// out3 56848
Value w9145(const Call& c) { (void)c;     Value K_57409 = c[0]; 
return Value((less(get(get(K_57409, NM(102), SITE(85255)), NM(83), SITE(85256)), Value(0.3), 0) && less(get(get(K_57409, NM(154), SITE(85257)), NM(328), SITE(85258)), Value((-14.0)), 1)));
}
// saguaro 58955
Value w9387(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128651[] = {Value(8.0), G.saguaro_1740}; call(G.set3_1735, undefined, t128651, uint32_t(2)); });
}
// wood4 59477
Value f9413(Value q2_58558, Value T4_58551) { 
return ({ const Value t129007 = T4_58551; ({ const Value t129008[] = {({ Value t129009 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t129009, double(i32((num(q2_58558) * 4.0)) | i32(0.0))); })}; invoke(t129007, NM(206), SITE(86770), t129008, uint32_t(1)); }); });
}
// stall 60161
Value w9485(const Call& c) { Globals& G = *now_; (void)c;     Value K_59020 = c[0]; Value q2_59021 = c[1]; Value T4_59022 = c[2]; 
Value P14_59023 = ({ const Value t130528[] = {K_59020, q2_59021, T4_59022}; call(G.straight_1767, undefined, t130528, uint32_t(3)); }); Value wood4_59024 = ({ const Value t130529 = T4_59022; ({ const Value t130530[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t130529, NM(143), SITE(87784), t130530, uint32_t(1)); }); });
(void)({ const Value t130531 = P14_59023; ({ const Value t130532[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_59024, Value(Jmax(1.5, (0.09 * num(get(T4_59022, NM(200), SITE(87785))))))}; invoke(t130531, NM(213), SITE(87786), t130532, uint32_t(3)); }); });
(void)({ const Value t130533 = P14_59023; ({ const Value t130534[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t130535 = T4_59022; ({ const Value t130536[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t130535, NM(143), SITE(87787), t130536, uint32_t(1)); }); })}; invoke(t130533, NM(211), SITE(87788), t130534, uint32_t(2)); }); });
(void)({ const Value t130537 = P14_59023; ({ const Value t130538[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_59024}; invoke(t130537, NM(212), SITE(87789), t130538, uint32_t(5)); }); });
{ double e_59025 = 0.0;
for (; (e_59025 < 5.0); (e_59025 = (e_59025 + 1.0))) {
(void)({ const Value t130540 = P14_59023; ({ const Value t130541[] = {Value(((-2.0) + (e_59025 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t130542 = T4_59022; ({ const Value t130543[] = {({ Value t130544 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t130544, Jmod(e_59025, 3.0)); })}; invoke(t130542, NM(143), SITE(87790), t130543, uint32_t(1)); }); }), Value(false)}; invoke(t130540, NM(212), SITE(87791), t130541, uint32_t(6)); }); });
} }
{ double e_59026 = 0.0;
for (; (e_59026 < 9.0); (e_59026 = (e_59026 + 1.0))) {
(void)({ const Value t130546 = P14_59023; ({ const Value t130547[] = {Value(((-1.9) + (e_59026 * 0.46))), Value(0.86), Value(0.06), ({ const Value t130548 = T4_59022; ({ const Value t130549[] = {(truthy(double(i32(e_59026) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t130548, NM(143), SITE(87792), t130549, uint32_t(1)); }); })}; invoke(t130546, NM(215), SITE(87793), t130547, uint32_t(4)); }); });
} }
(void)({ const Value t130550 = P14_59023; ({ const Value t130551[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t130552 = T4_59022; ({ const Value t130553[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t130552, NM(143), SITE(87794), t130553, uint32_t(1)); }); })}; invoke(t130550, NM(212), SITE(87795), t130551, uint32_t(5)); }); });
(void)({ const Value t130554 = P14_59023; ({ const Value t130555[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t130556 = T4_59022; ({ const Value t130557[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t130556, NM(143), SITE(87796), t130557, uint32_t(1)); }); }), Value(1.2)}; invoke(t130554, NM(213), SITE(87797), t130555, uint32_t(3)); }); });
(void)({ const Value t130558 = K_59020; ({ const Value t130559[] = {Value((num(get(q2_59021, NM(64), SITE(87798))) - 1.2)), add(get(q2_59021, NM(88), SITE(87799)), Value(0.5)), ({ Obj* t130560 = object(4); copyInto(t130560, ({ const Value t130561 = K_59020; ({ const Value t130562[] = {get(q2_59021, NM(92), SITE(87800))}; invoke(t130561, NM(330), SITE(87801), t130562, uint32_t(1)); }); })); t130560->put(NM(114), TX(437)); t130560->put(NM(95), TX(856)); t130560->put(NM(517), TX(918)); Value{t130560}; })}; invoke(t130558, NM(107), SITE(87802), t130559, uint32_t(3)); }); });
if (less(({ const Value t130563 = T4_59022; ({ const Value t130564[] = {Value(1.0)}; invoke(t130563, NM(108), SITE(87803), t130564, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t130565 = K_59020; ({ const Value t130566[] = {add(get(q2_59021, NM(64), SITE(87804)), Value(3.4)), Value((num(get(q2_59021, NM(88), SITE(87805))) - 0.4)), ({ Obj* t130567 = object(3); copyInto(t130567, ({ const Value t130568 = K_59020; ({ const Value t130569[] = {add(get(q2_59021, NM(92), SITE(87806)), Value(9.0))}; invoke(t130568, NM(330), SITE(87807), t130569, uint32_t(1)); }); })); t130567->put(NM(96), Value((-1.0))); t130567->put(NM(10), TX(614)); Value{t130567}; })}; invoke(t130565, NM(107), SITE(87808), t130566, uint32_t(3)); }); });
}
return undefined;
}
// flat2 60547
Value w9521(const Call& c) { (void)c;     Value r_59213 = c[0]; Value rough_59214 = c[1]; 
return Value(function(w9522, "", 5, {rough_59214, r_59213}, 2));
}
// badlands 60565
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value X_59235 = c[0]; Value z_59236 = c[1]; Value base9_59237 = c[2]; Value k_59238 = c[3]; Value sd_59239 = c[4]; 
double off3_59240 = Jmax(0.0, (num(z_59236) - 36.0)); double R3_59241 = (0.5 + (0.5 * num(({ const Value t131065[] = {sd_59239, add(Value(1430.0), k_59238), Value((num(X_59235) / ((num(z_59236) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t131065, uint32_t(3)); }))));
if (less(z_59236, Value(60.0), 0)) {
return base9_59237;
}
if (less(z_59236, Value(5000.0), 1)) {
return ({ const Value t131067 = ({ const Value t131066[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1787, undefined, t131066, uint32_t(3)); }); ({ const Value t131068[] = {X_59235, z_59236, base9_59237, k_59238, sd_59239}; call(t131067, undefined, t131068, uint32_t(5)); }); });
}
Value on13_59242 = ({ const Value t131069[] = {({ const Value t131070[] = {sd_59239, Value((1435.0 + (less(z_59236, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_59235) / (900.0 + (num(z_59236) * 0.4))))}; call(G.noise_30, undefined, t131070, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_28, undefined, t131069, uint32_t(3)); }); double w_59243 = (less(z_59236, Value(120.0), 0) ? 26.0 : ((num(z_59236) * 0.16) + 22.0)); double h4_59244 = (less(z_59236, Value(120.0), 0) ? 3.0 : (less(z_59236, Value(200.0), 0) ? 8.0 : (less(z_59236, Value(300.0), 0) ? 19.0 : (less(z_59236, Value(600.0), 0) ? 36.0 : (less(z_59236, Value(1200.0), 0) ? 62.0 : (less(z_59236, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t131073 = add(base9_59237, Value((off3_59240 * 0.004))); add(t131073, Value((({ double t131072 = ((h4_59244 * 0.1) + (h4_59244 * num(({ const Value t131071[] = {sd_59239, Value((1770.0 + (num(k_59238) * 3.0))), X_59235, Value(w_59243)}; call(G.cone3_1786, undefined, t131071, uint32_t(4)); })))); (t131072 * (0.12 + (0.88 * num(on13_59242)))); }) * (0.6 + (0.5 * R3_59241))))); });
}
// aspen 60600
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59293 = c[0]; 
double lean5_59294 = ((num(({ const Value t131102[] = {s2_59293, Value(1.0)}; call(G.hash_29, undefined, t131102, uint32_t(2)); })) - 0.5) * 0.06); Value T4_59295 = ({ const Value t131103[] = {Value(0.0), Value(0.0), Value(lean5_59294), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1797, undefined, t131103, uint32_t(6)); }); Value m3_59296 = listed({T4_59295});
{ double e_59298 = 0.0;
for (; (e_59298 < 6.0); (e_59298 = (e_59298 + 1.0))) {
{
double u_59299 = (e_59298 / 5.0); double w_59300 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_59299))))));
(void)({ const Value t131105 = m3_59296; ({ const Value t131106[] = {({ const Value t131107[] = {Value(({ double t131108 = (num(s2_59293) * 7.0); (t131108 + e_59298); })), Value(((lean5_59294 * u_59299) + ((num(({ const Value t131109[] = {s2_59293, Value(e_59298), Value(2.0)}; call(G.hash_29, undefined, t131109, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_59299))), Value(w_59300), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1796, undefined, t131107, uint32_t(7)); })}; invoke(t131105, NM(5), SITE(88125), t131106, uint32_t(1)); }); });
}
} }
Value g_59297 = ({ const Value t131110[] = {m3_59296}; call(G.group5_1798, undefined, t131110, uint32_t(1)); });
(void)({ const Value t131113 = listed({({ const Value t131111[] = {Value(0.0), Value(0.0), Value((lean5_59294 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1797, undefined, t131111, uint32_t(6)); }), ({ const Value t131112[] = {Value((lean5_59294 * 0.5)), Value(0.45), Value(lean5_59294), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1797, undefined, t131112, uint32_t(6)); })}); set(g_59297, NM(596), t131113, SITE(88126)); t131113; });
return g_59297;
}
// species 62240
Value w9630(const Call& c) { (void)c;     Value r_59569 = c[0]; Value d_59570 = c[1]; Value H6_59571 = c[2]; 
return (less(H6_59571, Value(1990.0), 0) ? listed({TX(1811), Value(0.5), Value(1.4)}) : (less(r_59569, Value(0.34), 0) ? listed({TX(7262), Value(11.0), Value(24.0)}) : (less(r_59569, Value(0.62), 0) ? listed({TX(7236), Value(3.0), Value(6.4)}) : (less(r_59569, Value(0.8), 0) ? listed({TX(96), Value(2.4), Value(5.4)}) : (less(r_59569, Value(0.92), 0) ? listed({TX(1811), Value(0.4), Value(1.0)}) : listed({TX(97), Value(0.5), Value(1.6)}))))));
}
// chair 63825
Value w9782(const Call& c) { (void)c;     Value K_60524 = c[0]; Value X_60525 = c[1]; Value z_60526 = c[2]; Value d_60527 = c[3]; Value t134176 = c[4]; if (t134176.undef()) t134176 = Value(0.0); Value i_60528 = t134176; 
const Value t134177 = K_60524; needObject(t134177); Value c2_60529 = get(t134177, NM(110), SITE(89943)); double m3_60530 = ({ Value t134178 = get(K_60524, NM(166), SITE(89944)); (num(t134178) / num(add(z_60526, get(K_60524, NM(257), SITE(89945))))); }); Value x_60531 = ({ const Value t134179 = K_60524; ({ const Value t134180[] = {X_60525, z_60526}; invoke(t134179, NM(268), SITE(89946), t134180, uint32_t(2)); }); }); Value y_60532 = (less(z_60526, Value(52.0), 0) ? ({ const Value t134181 = K_60524; ({ const Value t134182[] = {({ const Value t134183 = get(K_60524, NM(101), SITE(89947)); ({ const Value t134184[] = {X_60525}; invoke(t134183, NM(344), SITE(89948), t134184, uint32_t(1)); }); }), z_60526}; invoke(t134181, NM(269), SITE(89949), t134182, uint32_t(2)); }); }) : add(({ const Value t134185 = K_60524; ({ const Value t134186[] = {({ const Value t134187 = get(K_60524, NM(63), SITE(89950)); ({ const Value t134188[] = {X_60525, z_60526}; invoke(t134187, NM(6), SITE(89951), t134188, uint32_t(2)); }); }), z_60526}; invoke(t134185, NM(269), SITE(89952), t134186, uint32_t(2)); }); }), Value(1.0))); Value q2_60533 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_60528))) & i32(3.0)));
(void)({ const Value t134189 = c2_60529; invoke(t134189, NM(54), SITE(89953), nullptr, uint32_t(0)); });
(void)({ const Value t134190 = TX(72); set(c2_60529, NM(139), t134190, SITE(89954)); t134190; });
(void)({ Value t134191 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f9783(t134191, Jmax(0.7, (0.035 * m3_60530)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_60529, x_60531, d_60527, m3_60530, y_60532, K_60524); });
(void)({ Value t134192 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f9783(t134192, Jmax(0.7, (0.035 * m3_60530)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_60529, x_60531, d_60527, m3_60530, y_60532, K_60524); });
(void)f9783(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_60530)), q2_60533, c2_60529, x_60531, d_60527, m3_60530, y_60532, K_60524);
(void)({ const Value t134193 = c2_60529; invoke(t134193, NM(61), SITE(89955), nullptr, uint32_t(0)); });
return undefined;
}
// petroglyphs 64105
Value w9825(const Call& c) { Globals& G = *now_; (void)c;     Value K_60755 = c[0]; Value q2_60756 = c[1]; Value T4_60757 = c[2]; 
Value P14_60758 = f92(K_60755, T4_60757, undefined);
(void)({ const Value t134646 = P14_60758; ({ const Value t134647[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t134646, NM(211), SITE(90292), t134647, uint32_t(2)); }); });
Value c2_60759 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_60760 = Jmax(1.0, (0.09 * num(get(T4_60757, NM(200), SITE(90293)))));
(void)({ const Value t134648 = P14_60758; ({ const Value t134649[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_60759, Value(w_60760)}; invoke(t134648, NM(213), SITE(90294), t134649, uint32_t(3)); }); });
Value s2_60761 = Value(array());
{ double e_60762 = 0.0;
for (; (e_60762 < 18.0); (e_60762 = (e_60762 + 1.0))) {
(void)({ const Value t134651 = s2_60761; ({ const Value t134652[] = {listed({Value((0.1 + (({ double t134653 = std::cos((e_60762 * 0.62)); (t134653 * e_60762); }) * 0.035))), Value((2.1 + (({ double t134654 = std::sin((e_60762 * 0.62)); (t134654 * e_60762); }) * 0.035)))})}; invoke(t134651, NM(5), SITE(90295), t134652, uint32_t(1)); }); });
} }
(void)({ const Value t134655 = P14_60758; ({ const Value t134656[] = {listed({s2_60761}), c2_60759, Value(w_60760)}; invoke(t134655, NM(213), SITE(90296), t134656, uint32_t(3)); }); });
if (truthy(({ const Value t134657[] = {K_60755}; call(G.out5_1902, undefined, t134657, uint32_t(1)); }))) {
(void)({ const Value t134658[] = {K_60755, q2_60756, Value((-5.0)), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one4_1905, undefined, t134658, uint32_t(4)); });
}
return undefined;
}
// parachutes 64711
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value K_61118 = c[0]; Value q2_61119 = c[1]; Value T4_61120 = c[2]; 
Value P14_61121 = f92(K_61118, T4_61120, undefined);
{ double e_61122 = 0.0;
for (; (e_61122 < 5.0); (e_61122 = (e_61122 + 1.0))) {
{
const Value t135538 = listOf(({ Value t135537 = get(K_61118, NM(105), SITE(90828)); f48(t135537, Value(0.018), Value(e_61122), Value(43.0)); })); Value u_61123 = element(t135538, 0.0); Value r_61124 = element(t135538, 1.0); double al_61125 = ({ Value t135541 = ({ const Value t135539[] = {u_61123, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t135539, uint32_t(3)); }); (num(t135541) * (1.0 - num(({ const Value t135540[] = {u_61123, Value(0.92), Value(1.0)}; call(G.ease_28, undefined, t135540, uint32_t(3)); })))); }); double a2_61126 = ({ double t135545 = ({ double t135543 = ((-44.0) + (82.0 * num(({ const Value t135542[] = {Value(1.0)}; call(r_61124, undefined, t135542, uint32_t(1)); })))); (t135543 + (14.0 * num(u_61123))); }); (t135545 + (2.0 * std::sin(({ double t135544 = (num(get(K_61118, NM(105), SITE(90829))) * 0.4); (t135544 + e_61122); })))); }); double b_61127 = (78.0 * (1.0 - num(u_61123)));
if ((al_61125 < 0.02)) {
continue;
}
(void)({ const Value t135546 = get(K_61118, NM(110), SITE(90830)); const Value t135548 = get(t135546, NM(163), SITE(90831)); const double t135549 = (num(t135548) * al_61125); set(t135546, NM(163), Value(t135549), SITE(90832)); t135549; });
(void)({ const Value t135550 = P14_61121; ({ const Value t135551[] = {listed({listed({Value((a2_61126 - 3.4)), Value((b_61127 + 5.0))}), listed({Value((a2_61126 - 2.6)), Value((b_61127 + 6.8))}), listed({Value(a2_61126), Value((b_61127 + 7.6))}), listed({Value((a2_61126 + 2.6)), Value((b_61127 + 6.8))}), listed({Value((a2_61126 + 3.4)), Value((b_61127 + 5.0))}), listed({Value((a2_61126 + 1.6)), Value((b_61127 + 5.5))}), listed({Value(a2_61126), Value((b_61127 + 5.1))}), listed({Value((a2_61126 - 1.6)), Value((b_61127 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t135550, NM(211), SITE(90833), t135551, uint32_t(2)); }); });
(void)({ const Value t135552 = P14_61121; ({ const Value t135553[] = {listed({listed({listed({Value((a2_61126 - 3.4)), Value((b_61127 + 5.0))}), listed({Value(a2_61126), Value((b_61127 + 1.5))})}), listed({listed({Value((a2_61126 + 3.4)), Value((b_61127 + 5.0))}), listed({Value(a2_61126), Value((b_61127 + 1.5))})}), listed({listed({Value(a2_61126), Value((b_61127 + 5.1))}), listed({Value(a2_61126), Value((b_61127 + 1.5))})})}), get(P14_61121, NM(205), SITE(90834)), Value(0.6)}; invoke(t135552, NM(213), SITE(90835), t135553, uint32_t(3)); }); });
(void)({ const Value t135554 = P14_61121; ({ const Value t135555[] = {listed({listed({listed({Value(a2_61126), Value(b_61127)}), listed({Value(a2_61126), Value((b_61127 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_61120, NM(200), SITE(90836))))))}; invoke(t135554, NM(213), SITE(90837), t135555, uint32_t(3)); }); });
(void)({ const Value t135556 = get(K_61118, NM(110), SITE(90838)); const Value t135558 = get(t135556, NM(163), SITE(90839)); const double t135559 = (num(t135558) / al_61125); set(t135556, NM(163), Value(t135559), SITE(90840)); t135559; });
}
} }
return undefined;
}
// watchtower 65565
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value K_61677 = c[0]; Value i_61678 = c[1]; Value T4_61679 = c[2]; 
Value P14_61680 = ({ const Value t137045[] = {K_61677, ({ const Value t137046[] = {K_61677, i_61678, T4_61679}; call(G.atRoad_1923, undefined, t137046, uint32_t(3)); })}; call(G.kit4_1921, undefined, t137045, uint32_t(2)); }); Value q2_61681 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_61682 = 20.6; Value c2_61683 = get(K_61677, NM(110), SITE(91748)); Value prof_61684 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_61682)}), listed({Value(3.9), Value(H6_61682)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t137047 = P14_61680; ({ const Value t137048[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t137047, NM(211), SITE(91749), t137048, uint32_t(2)); }); });
(void)({ const Value t137049 = P14_61680; ({ const Value t137050[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t137051 = P14_61680; ({ const Value t137052[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t137051, NM(217), SITE(91750), t137052, uint32_t(1)); }); })}; invoke(t137049, NM(211), SITE(91751), t137050, uint32_t(2)); }); });
{ double e_61685 = 0.0;
for (; (e_61685 < 5.0); (e_61685 = (e_61685 + 1.0))) {
(void)({ const Value t137054 = P14_61680; ({ const Value t137055[] = {Value((6.0 + (e_61685 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t137054, NM(215), SITE(91752), t137055, uint32_t(4)); }); });
} }
(void)({ const Value t137056 = P14_61680; ({ const Value t137057[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_61678, NM(86), SITE(91753)), made(SHAPE(423), {Value(1.0)})}; invoke(t137056, NM(222), SITE(91754), t137057, uint32_t(10)); }); });
(void)({ const Value t137058 = P14_61680; ({ const Value t137059[] = {prof_61684, q2_61681}; invoke(t137058, NM(211), SITE(91755), t137059, uint32_t(2)); }); });
(void)({ const Value t137060 = c2_61683; invoke(t137060, NM(54), SITE(91756), nullptr, uint32_t(0)); });
(void)({ const Value t137061 = P14_61680; ({ const Value t137062[] = {prof_61684}; invoke(t137061, NM(210), SITE(91757), t137062, uint32_t(1)); }); });
(void)({ const Value t137063 = c2_61683; invoke(t137063, NM(262), SITE(91758), nullptr, uint32_t(0)); });
{ double y_61686 = 0.0; double j_61687 = 0.0;
for (; (y_61686 < H6_61682); (void)(y_61686 = (y_61686 + 0.52)), (j_61687 = (j_61687 + 1.0))) {
{
double x_61688 = ((-5.0) + (0.4 * num(({ const Value t137065[] = {Value(j_61687), Value(1.0)}; call(G.hash_29, undefined, t137065, uint32_t(2)); }))));
while ((x_61688 < 5.0)) {
{
double w_61689 = (0.5 + (0.9 * num(({ const Value t137066[] = {Value(j_61687), Value(double(i32((x_61688 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t137066, uint32_t(2)); })))); Value v_61690 = ({ const Value t137067[] = {Value(j_61687), Value(double(i32((x_61688 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t137067, uint32_t(3)); });
if (less(v_61690, Value(0.66), 0)) {
{
(void)({ const Value t137068 = P14_61680; ({ const Value t137069[] = {Value(x_61688), Value(y_61686), Value((w_61689 - 0.06)), Value(0.46), (less(v_61690, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_61690, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t137068, NM(212), SITE(91759), t137069, uint32_t(6)); }); });
}
}
(void)(x_61688 = (x_61688 + w_61689));
}
}
}
} }
(void)({ const Value t137070 = P14_61680; ({ const Value t137071[] = {({ const Value t137072 = global(NM(136), SITE(91760)); ({ const Value t137073[] = {made(SHAPE(10), {Value(40.0)}), Value(function(w9981, "", 2, {}, 2))}; invoke(t137072, NM(80), SITE(91761), t137073, uint32_t(2)); }); }), ({ const Value t137074 = K_61677; ({ const Value t137075[] = {get(get(K_61677, NM(154), SITE(91762)), NM(63), SITE(91763)), Value(0.3)}; invoke(t137074, NM(198), SITE(91764), t137075, uint32_t(2)); }); }), Value(0.7)}; invoke(t137070, NM(213), SITE(91765), t137071, uint32_t(3)); }); });
(void)({ const Value t137076 = c2_61683; invoke(t137076, NM(61), SITE(91766), nullptr, uint32_t(0)); });
(void)({ const Value t137077 = P14_61680; ({ const Value t137078[] = {Value((-4.3)), Value((H6_61682 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t137077, NM(212), SITE(91767), t137078, uint32_t(5)); }); });
for (Walk t137079(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t137079.next();) { const Value t137080 = listOf(t137079.now()); Value a2_61693 = element(t137080, 0.0); Value b_61694 = element(t137080, 1.0); Value w_61695 = element(t137080, 2.0); Value h4_61696 = element(t137080, 3.0);
(void)({ const Value t137081 = P14_61680; ({ const Value t137082[] = {a2_61693, b_61694, w_61695, h4_61696, ({ const Value t137083 = K_61677; ({ const Value t137084[] = {({ const Value t137085 = K_61677; ({ const Value t137086[] = {({ const Value t137087 = get(K_61677, NM(154), SITE(91768)); ({ const Value t137088[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t137087, NM(237), SITE(91769), t137088, uint32_t(1)); }); }), G.WARM3_275, Value((0.7 * num(({ const Value t137089 = get(K_61677, NM(154), SITE(91770)); ({ const Value t137090[] = {({ const Value t137091[] = {b_61694, Value(1.0)}; call(G.hash_29, undefined, t137091, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t137089, NM(81), SITE(91771), t137090, uint32_t(4)); }); }))))}; invoke(t137085, NM(199), SITE(91772), t137086, uint32_t(3)); }); })}; invoke(t137083, NM(198), SITE(91773), t137084, uint32_t(1)); }); })}; invoke(t137081, NM(212), SITE(91774), t137082, uint32_t(5)); }); });
}
{ double e_61697 = 0.0;
for (; (e_61697 < 5.0); (e_61697 = (e_61697 + 1.0))) {
(void)({ const Value t137093 = P14_61680; ({ const Value t137094[] = {Value(((-3.4) + (e_61697 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t137095 = K_61677; ({ const Value t137096[] = {({ const Value t137097 = K_61677; ({ const Value t137098[] = {({ const Value t137099 = get(K_61677, NM(154), SITE(91775)); ({ const Value t137100[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t137099, NM(237), SITE(91776), t137100, uint32_t(1)); }); }), G.WARM3_275, Value((0.7 * num(({ const Value t137101 = get(K_61677, NM(154), SITE(91777)); ({ const Value t137102[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t137101, NM(81), SITE(91778), t137102, uint32_t(4)); }); }))))}; invoke(t137097, NM(199), SITE(91779), t137098, uint32_t(3)); }); })}; invoke(t137095, NM(198), SITE(91780), t137096, uint32_t(1)); }); })}; invoke(t137093, NM(212), SITE(91781), t137094, uint32_t(5)); }); });
} }
(void)({ const Value t137103 = P14_61680; ({ const Value t137104[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(96), Value(2.0)}; invoke(t137103, NM(229), SITE(91782), t137104, uint32_t(5)); }); });
(void)({ const Value t137105 = P14_61680; ({ const Value t137106[] = {Value(21.0), Value(0.0), Value(5.0), TX(96), Value(5.0)}; invoke(t137105, NM(229), SITE(91783), t137106, uint32_t(5)); }); });
(void)({ const Value t137107[] = {K_61677, i_61678, Value((num(get(i_61678, NM(88), SITE(91784))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value(1.2), made(SHAPE(177), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(177), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1500), {Value((-1.0)), Value(2.0), TX(7386)})})})}; call(G.people4_1924, undefined, t137107, uint32_t(4)); });
(void)({ const Value t137108[] = {K_61677, i_61678, Value((num(get(i_61678, NM(88), SITE(91785))) - 0.4)), listed({listed({Value(27.0), TX(2040), TX(1947)}), listed({Value(33.0), TX(306), TX(7309), Value(1.0), Value(7.0)})})}; call(G.cars3_1925, undefined, t137108, uint32_t(4)); });
return undefined;
}
// reed 66540
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62027 = c[0]; 
Value L2_62028 = Value(array());
{ double i_62029 = 0.0;
for (; (i_62029 < 13.0); (i_62029 = (i_62029 + 1.0))) {
{
double x_62030 = ({ double t137626 = ((i_62029 - 6.0) * 0.1); (t137626 + (0.05 * num(({ const Value t137625[] = {s2_62027, Value(i_62029)}; call(G.hash_29, undefined, t137625, uint32_t(2)); })))); }); double t_62031 = (0.7 + (0.3 * num(({ const Value t137627[] = {s2_62027, Value(i_62029), Value(2.0)}; call(G.hash_29, undefined, t137627, uint32_t(3)); })))); double d_62032 = (0.16 * (num(({ const Value t137628[] = {s2_62027, Value(i_62029), Value(3.0)}; call(G.hash_29, undefined, t137628, uint32_t(3)); })) - 0.4));
(void)({ const Value t137629 = L2_62028; ({ const Value t137630[] = {({ const Value t137631[] = {Value(x_62030), Value(0.0), Value((x_62030 + d_62032)), Value(t_62031), Value(0.013), Value(0.005)}; call(G.stick2_1956, undefined, t137631, uint32_t(6)); })}; invoke(t137629, NM(5), SITE(92034), t137630, uint32_t(1)); }); });
if ((Jmod(i_62029, 3.0) == 0.0)) {
(void)({ const Value t137632 = L2_62028; ({ const Value t137633[] = {listed({listed({Value(((x_62030 + d_62032) - 0.02)), Value((t_62031 - 0.14))}), listed({Value(((x_62030 + d_62032) - 0.035)), Value(t_62031)}), listed({Value((x_62030 + d_62032)), Value((t_62031 + 0.06))}), listed({Value(((x_62030 + d_62032) + 0.035)), Value(t_62031)}), listed({Value(((x_62030 + d_62032) + 0.02)), Value((t_62031 - 0.14))})})}; invoke(t137632, NM(5), SITE(92035), t137633, uint32_t(1)); }); });
}
}
} }
return ({ const Value t137634[] = {({ const Value t137635[] = {L2_62028}; call(G.many2_1955, undefined, t137635, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_1959, undefined, t137634, uint32_t(2)); });
}
// quiver 66597
Value w10077(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137706[] = {Value(5.0), G.quiver_1976}; call(G.set5_1954, undefined, t137706, uint32_t(2)); });
}
// each 66949
Value w10111(const Call& c) { (void)c;   const Value K_62238 = c.fn->held_()[0]; const Value l_62242 = c.fn->held_()[1]; const Value T4_62240 = c.fn->held_()[2];  Value j_62245 = c[0]; 
return made(SHAPE(1621), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_62238, NM(105), SITE(92161))) * 0.7)), j_62245)))))), Value((equal(element(l_62242, j_62245), TX(1031)) ? (0.86 + (0.22 * num(({ const Value t137925 = T4_62240; ({ const Value t137926[] = {add(Value(20.0), j_62245)}; invoke(t137925, NM(108), SITE(92162), t137926, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t137927 = T4_62240; ({ const Value t137928[] = {add(Value(20.0), j_62245)}; invoke(t137927, NM(108), SITE(92163), t137928, uint32_t(1)); }); }))))))});
}
// buffalos 66967
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value K_62264 = c[0]; Value q2_62265 = c[1]; Value T4_62266 = c[2]; 
(void)f2527(K_62264, q2_62265, T4_62266, TX(1096), ({ const Value t137943[] = {T4_62266, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1999, undefined, t137943, uint32_t(4)); }), 24.0, undefined);
{ double j_62267 = 0.0;
for (; (j_62267 < 2.0); (j_62267 = (j_62267 + 1.0))) {
(void)({ const Value t137945 = K_62264; ({ const Value t137946[] = {TX(7464), Value(({ double t137947 = (num(get(q2_62265, NM(64), SITE(92170))) - 3.0); (t137947 + (j_62267 * 6.0)); })), Value((num(get(q2_62265, NM(88), SITE(92171))) - 1.5)), made(SHAPE(1620), {Value((truthy(j_62267) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t137945, NM(926), SITE(92172), t137946, uint32_t(4)); }); });
} }
return undefined;
}
// pumpkids 67250
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K_62507 = c[0]; Value q2_62508 = c[1]; Value T4_62509 = c[2]; 
Value P14_62510 = ({ const Value t138583[] = {K_62507, q2_62508, T4_62509}; call(G.straight2_1998, undefined, t138583, uint32_t(3)); }); Value iron_62511 = ({ const Value t138584 = T4_62509; ({ const Value t138585[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t138584, NM(143), SITE(92563), t138585, uint32_t(1)); }); }); double a2_62512 = (std::sin((num(get(K_62507, NM(105), SITE(92564))) * 3.0)) * 0.3);
(void)({ const Value t138586 = P14_62510; ({ const Value t138587[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t138588 = T4_62509; ({ const Value t138589[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t138588, NM(143), SITE(92565), t138589, uint32_t(1)); }); })}; invoke(t138586, NM(212), SITE(92566), t138587, uint32_t(5)); }); });
(void)({ const Value t138590 = P14_62510; ({ const Value t138591[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_62511}; invoke(t138590, NM(212), SITE(92567), t138591, uint32_t(5)); }); });
(void)({ const Value t138592 = P14_62510; ({ const Value t138593[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_62512))})})}), iron_62511, Value(Jmax(1.8, (0.08 * num(get(P14_62510, NM(200), SITE(92568))))))}; invoke(t138592, NM(213), SITE(92569), t138593, uint32_t(3)); }); });
if (less(get(get(K_62507, NM(154), SITE(92570)), NM(231), SITE(92571)), Value(0.2), 1)) {
(void)({ const Value t138594 = P14_62510; ({ const Value t138595[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t138596 = K_62507; ({ const Value t138597[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t138596, NM(198), SITE(92572), t138597, uint32_t(2)); }); }), Value(1.4)}; invoke(t138594, NM(213), SITE(92573), t138595, uint32_t(3)); }); });
}
(void)({ const Value t138598[] = {P14_62510, ({ const Value t138599 = T4_62509; ({ const Value t138600[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t138599, NM(143), SITE(92574), t138600, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2004, undefined, t138598, uint32_t(3)); });
(void)({ const Value t138601 = P14_62510; ({ const Value t138602[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t138603 = T4_62509; ({ const Value t138604[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t138603, NM(143), SITE(92575), t138604, uint32_t(1)); }); })}; invoke(t138601, NM(211), SITE(92576), t138602, uint32_t(2)); }); });
(void)({ const Value t138605 = K_62507; ({ const Value t138606[] = {Value((num(get(q2_62508, NM(64), SITE(92577))) - 1.25)), get(q2_62508, NM(88), SITE(92578)), ({ Obj* t138607 = object(4); copyInto(t138607, ({ const Value t138608 = K_62507; ({ const Value t138609[] = {get(q2_62508, NM(92), SITE(92579))}; invoke(t138608, NM(330), SITE(92580), t138609, uint32_t(1)); }); })); t138607->put(NM(117), Value(0.74)); t138607->put(NM(95), TX(615)); t138607->put(NM(96), Value(1.0)); Value{t138607}; })}; invoke(t138605, NM(107), SITE(92581), t138606, uint32_t(3)); }); });
{ double j_62513 = 0.0;
for (; ({ double t138612 = j_62513; less(Value(t138612), ({ const Value t138611[] = {T4_62509, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138611, uint32_t(4)); }), 0); }); (j_62513 = (j_62513 + 1.0))) {
(void)({ const Value t138613 = K_62507; ({ const Value t138614[] = {({ Value t138615 = add(get(q2_62508, NM(64), SITE(92582)), Value(1.5)); add(t138615, Value((j_62513 * 0.8))); }), ({ Value t138616 = get(q2_62508, NM(88), SITE(92583)); add(t138616, Value((0.2 * j_62513))); }), ({ Obj* t138617 = object(4); copyInto(t138617, ({ const Value t138618 = K_62507; ({ const Value t138619[] = {add(({ Value t138620 = get(q2_62508, NM(92), SITE(92584)); add(t138620, Value(j_62513)); }), Value(1.0))}; invoke(t138618, NM(330), SITE(92585), t138619, uint32_t(1)); }); })); t138617->put(NM(117), Value((0.6 + (0.2 * num(({ const Value t138621 = T4_62509; ({ const Value t138622[] = {Value((9.0 + j_62513))}; invoke(t138621, NM(108), SITE(92586), t138622, uint32_t(1)); }); })))))); t138617->put(NM(95), ((j_62513 == 1.0) ? TX(949) : TX(51))); t138617->put(NM(96), Value((-1.0))); Value{t138617}; })}; invoke(t138613, NM(107), SITE(92587), t138614, uint32_t(3)); }); });
} }
return undefined;
}
// airstrip 68198
Value w10277(const Call& c) { Globals& G = *now_; (void)c;     Value K_63124 = c[0]; Value i_63125 = c[1]; Value T4_63126 = c[2]; 
if (!truthy(({ const Value t140575[] = {K_63124, i_63125, Value((-30.0)), Value(30.0)}; call(G.wide2_2019, undefined, t140575, uint32_t(4)); }))) {
return undefined;
}
Value P14_63127 = ({ const Value t140576[] = {K_63124, i_63125, T4_63126, Value((-4.0))}; call(G.at5_2018, undefined, t140576, uint32_t(4)); }); Value w_63128 = ({ const Value t140577 = T4_63126; ({ const Value t140578[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t140577, NM(206), SITE(93926), t140578, uint32_t(1)); }); }); Value r_63129 = ({ const Value t140579 = T4_63126; ({ const Value t140580[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t140579, NM(206), SITE(93927), t140580, uint32_t(1)); }); });
(void)({ const Value t140581 = P14_63127; ({ const Value t140582[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_63126, NM(204), SITE(93928)), Value(1.4)}; invoke(t140581, NM(213), SITE(93929), t140582, uint32_t(3)); }); });
for (Walk t140583(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t140583.next();) { const Value t140584 = listOf(t140583.now()); Value a2_63131 = element(t140584, 0.0); Value b_63132 = element(t140584, 1.0);
(void)({ const Value t140585 = P14_63127; ({ const Value t140586[] = {a2_63131, b_63132, Value(0.3), ({ const Value t140587 = T4_63126; ({ const Value t140588[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140587, NM(206), SITE(93930), t140588, uint32_t(1)); }); }), Value(true)}; invoke(t140585, NM(215), SITE(93931), t140586, uint32_t(5)); }); });
}
(void)({ const Value t140589 = P14_63127; ({ const Value t140590[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_63128}; invoke(t140589, NM(211), SITE(93932), t140590, uint32_t(2)); }); });
(void)({ const Value t140591 = P14_63127; ({ const Value t140592[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t140593 = T4_63126; ({ const Value t140594[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t140593, NM(206), SITE(93933), t140594, uint32_t(1)); }); })}; invoke(t140591, NM(211), SITE(93934), t140592, uint32_t(2)); }); });
(void)({ const Value t140595 = P14_63127; ({ const Value t140596[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_63129}; invoke(t140595, NM(211), SITE(93935), t140596, uint32_t(2)); }); });
(void)({ const Value t140597 = P14_63127; ({ const Value t140598[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_63126, NM(204), SITE(93936)), Value(1.4)}; invoke(t140597, NM(213), SITE(93937), t140598, uint32_t(3)); }); });
(void)({ const Value t140599 = P14_63127; ({ const Value t140600[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_63126, NM(204), SITE(93938)), Value(1.2)}; invoke(t140599, NM(213), SITE(93939), t140600, uint32_t(3)); }); });
double s2_63130 = ({ double t140602 = Jsign(({ const double t140601 = (-num(get(get(K_63124, NM(102), SITE(93940)), NM(245), SITE(93941)))); truthy(t140601) ? t140601 : 1.0; })); (t140602 * Jmin(1.0, (num(get(get(K_63124, NM(102), SITE(93942)), NM(293), SITE(93943))) / 7.0))); });
(void)({ const Value t140603 = P14_63127; ({ const Value t140604[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_63130))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_63130)))))}), listed({Value((14.0 + (2.8 * s2_63130))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_63130)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t140605 = T4_63126; ({ const Value t140606[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t140605, NM(206), SITE(93944), t140606, uint32_t(1)); }); })}; invoke(t140603, NM(211), SITE(93945), t140604, uint32_t(2)); }); });
(void)({ const Value t140607[] = {K_63124, P14_63127, get(T4_63126, NM(206), SITE(93946)), get(i_63125, NM(86), SITE(93947)), made(SHAPE(1660), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_5741, undefined, t140607, uint32_t(5)); });
return undefined;
}
// fish 69160
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63463 = c[0]; 
const Value t141547 = S37_63463; needObject(t141547); Value P14_63464 = get(t141547, NM(614), SITE(94530)); Value mat5_63465 = get(t141547, NM(206), SITE(94531)); Value K_63466 = get(t141547, NM(968), SITE(94532));
(void)({ const Value t141548[] = {S37_63463, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_5762, undefined, t141548, uint32_t(5)); });
(void)({ const Value t141549[] = {S37_63463, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2046, undefined, t141549, uint32_t(4)); });
(void)({ const Value t141550 = S37_63463; ({ const Value t141551[] = {Value(function(w10370, "", 0, {P14_63464, mat5_63465, S37_63463}, 2))}; invoke(t141550, NM(1015), SITE(94533), t141551, uint32_t(1)); }); });
(void)({ const Value t141552[] = {S37_63463, Value(0.3)}; call(G.seller_2055, undefined, t141552, uint32_t(2)); });
(void)({ const Value t141553[] = {S37_63463, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2056, undefined, t141553, uint32_t(2)); });
(void)({ const Value t141554 = S37_63463; ({ const Value t141555[] = {Value(0.0), Value(1.95)}; invoke(t141554, NM(1526), SITE(94534), t141555, uint32_t(2)); }); });
(void)get(K_63466, NM(102), SITE(94535));
return undefined;
}
// rice 69544
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value d_63636 = c[0]; Value t142022 = c[1]; if (t142022.undef()) t142022 = Value(0.0); Value shift_63637 = t142022; Value t142023 = c[2]; if (t142023.undef()) t142023 = Value(0.0); Value high4_63638 = t142023; 
Value a2_63639 = ({ Value t142024 = G.RICE_2084; element(t142024, element(f2616(Value(((num(d_63636) - 9.0) - num(shift_63637))), high4_63638), 0.0)); }); Value b_63640 = ({ Value t142025 = G.RICE_2084; element(t142025, element(f2616(Value((num(add(d_63636, Value(9.0))) - num(shift_63637))), high4_63638), 0.0)); }); Value m3_63641 = ({ const Value t142026 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t142027[] = {Value(function(w10417, "", 1, {a2_63639, b_63640}, 2))}; invoke(t142026, NM(41), SITE(94829), t142027, uint32_t(1)); }); });
return listed({({ const Value t142028[] = {element(m3_63641, 0.0), Value(98.0), Value(0.6)}; call(G.mix_26, undefined, t142028, uint32_t(3)); }), ({ const Value t142029[] = {element(m3_63641, 1.0), Value(124.0), Value(0.6)}; call(G.mix_26, undefined, t142029, uint32_t(3)); }), ({ const Value t142030[] = {element(m3_63641, 2.0), Value(62.0), Value(0.6)}; call(G.mix_26, undefined, t142030, uint32_t(3)); })});
}
// banana 69718
Value w10440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142241[] = {Value(6.0), ({ const Value t142242[] = {G.banana2_2096}; call(G.mid3_2103, undefined, t142242, uint32_t(1)); })}; call(G.set6_2086, undefined, t142241, uint32_t(2)); });
}
// oilpalm 72069
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64879 = c[0]; 
Value bark2_64880 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_64881 = listed({bark2_64880});
{ double i_64883 = 0.0;
for (; (i_64883 < 13.0); (i_64883 = (i_64883 + 1.0))) {
{
double u_64884 = (i_64883 / 12.0); Value a2_64885 = ({ Value t145471 = ({ const Value t145469[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_64884)}; call(G.mix_26, undefined, t145469, uint32_t(3)); }); add(t145471, Value((0.1 * (num(({ const Value t145470[] = {s2_64879, Value(i_64883)}; call(G.hash_29, undefined, t145470, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t145472 = m3_64881; ({ const Value t145473[] = {({ const Value t145474[] = {Value(0.0), Value(0.48), a2_64885, Value((0.5 + (0.08 * num(({ const Value t145475[] = {s2_64879, Value(i_64883), Value(2.0)}; call(G.hash_29, undefined, t145475, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_64885)))))), Value(0.055), Value(4.0)}; call(G.frond_2093, undefined, t145474, uint32_t(7)); })}; invoke(t145472, NM(5), SITE(97090), t145473, uint32_t(1)); }); });
}
} }
Value g_64882 = ({ const Value t145476[] = {m3_64881}; call(G.many3_2088, undefined, t145476, uint32_t(1)); });
(void)({ const Value t145477 = bark2_64880; set(g_64882, NM(195), t145477, SITE(97091)); t145477; });
(void)({ const double t145478 = 14.0; set(g_64882, NM(1402), Value(t145478), SITE(97092)); t145478; });
(void)({ const Value t145479 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_64882, NM(312), t145479, SITE(97093)); t145479; });
return g_64882;
}
// hotsprings 74455
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_66007 = c[0]; Value i_66008 = c[1]; Value T4_66009 = c[2]; 
Value P14_66010 = ({ const Value t148601[] = {K_66007, T4_66009, Value(1.0), Value(2.0)}; call(G.P02_2186, undefined, t148601, uint32_t(4)); }); const Value t148602 = K_66007; needObject(t148602); Value c2_66011 = get(t148602, NM(110), SITE(98910)); Value L2_66012 = get(t148602, NM(154), SITE(98911)); Value time_66013 = get(t148602, NM(105), SITE(98912)); const Value t148603 = T4_66009; needObject(t148603); Value r_66014 = get(t148603, NM(108), SITE(98913));
(void)({ const Value t148604 = P14_66010; ({ const Value t148605[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t148606 = T4_66009; ({ const Value t148607[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t148606, NM(206), SITE(98914), t148607, uint32_t(1)); }); })}; invoke(t148604, NM(211), SITE(98915), t148605, uint32_t(2)); }); });
{ double e_66015 = 0.0;
for (; (e_66015 < 5.0); (e_66015 = (e_66015 + 1.0))) {
(void)({ const Value t148609 = P14_66010; ({ const Value t148610[] = {listed({listed({Value(((-26.0) + (e_66015 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_66015 * 12.0))), Value(1.0), Value(((-18.0) + (e_66015 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_66015 * 12.0))), Value(0.3), Value(((-26.0) + (e_66015 * 12.0))), Value(0.5)})}), ({ const Value t148611 = K_66007; ({ const Value t148612[] = {({ const Value t148613 = K_66007; ({ const Value t148614[] = {get(L2_66012, NM(246), SITE(98916)), ({ const Value t148615 = L2_66012; ({ const Value t148616[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t148615, NM(237), SITE(98917), t148616, uint32_t(1)); }); }), Value(0.6)}; invoke(t148613, NM(199), SITE(98918), t148614, uint32_t(3)); }); })}; invoke(t148611, NM(198), SITE(98919), t148612, uint32_t(1)); }); })}; invoke(t148609, NM(461), SITE(98920), t148610, uint32_t(2)); }); });
} }
{ double j_66016 = 0.0;
for (; (j_66016 < 3.0); (j_66016 = (j_66016 + 1.0))) {
{
double x_66017 = ({ double t148619 = ((-20.0) + (j_66016 * 19.0)); (t148619 + (5.0 * num(({ const Value t148618[] = {Value(j_66016)}; call(r_66014, undefined, t148618, uint32_t(1)); })))); }); double p_66018 = (0.55 + (0.45 * std::sin(({ double t148620 = (num(time_66013) * (0.5 + (0.1 * j_66016))); (t148620 + (j_66016 * 2.0)); })))); double h4_66019 = ((2.4 + (3.4 * num(({ const Value t148621[] = {Value((j_66016 + 5.0))}; call(r_66014, undefined, t148621, uint32_t(1)); })))) * (0.5 + p_66018));
{ double e_66020 = 0.0;
for (; (e_66020 < 7.0); (e_66020 = (e_66020 + 1.0))) {
(void)({ const Value t148623 = P14_66010; ({ const Value t148624[] = {listed({listed({listed({Value(x_66017), Value(1.0)}), listed({Value((x_66017 + ((e_66020 - 3.0) * 0.22))), Value((h4_66019 * (1.0 - (std::fabs((e_66020 - 3.0)) * 0.13))))}), listed({Value((x_66017 + ((e_66020 - 3.0) * 0.42))), Value((h4_66019 * 0.5))})})}), ({ const Value t148625 = K_66007; ({ const Value t148626[] = {G.WHITE14_2181, Value(((0.5 * num(get(L2_66012, NM(231), SITE(98921)))) + 0.16))}; invoke(t148625, NM(198), SITE(98922), t148626, uint32_t(2)); }); }), Value(1.1)}; invoke(t148623, NM(213), SITE(98923), t148624, uint32_t(3)); }); });
} }
{ double e_66021 = 0.0;
for (; (e_66021 < 8.0); (e_66021 = (e_66021 + 1.0))) {
{
Value u_66022 = ({ double t148628 = e_66021; f47(time_66013, 0.11, t148628, Value(8.0), Value((j_66016 * 0.2))); });
(void)({ Value t148638 = ({ const Value t148629 = P14_66010; ({ const Value t148630[] = {Value((x_66017 + ((11.0 * num(u_66022)) * num(u_66022))))}; invoke(t148629, NM(90), SITE(98924), t148630, uint32_t(1)); }); }); Value t148639 = ({ const Value t148631 = P14_66010; ({ const Value t148632[] = {Value(((h4_66019 * 0.7) + (13.0 * num(u_66022))))}; invoke(t148631, NM(207), SITE(98925), t148632, uint32_t(1)); }); }); double t148640 = ({ double t148633 = (1.0 + (4.6 * num(u_66022))); (t148633 * num(get(T4_66009, NM(200), SITE(98926)))); }); Value t148641 = ({ const Value t148634 = K_66007; ({ const Value t148635[] = {get(L2_66012, NM(246), SITE(98927)), G.WHITE14_2181, Value((0.3 + (0.4 * num(get(L2_66012, NM(231), SITE(98928))))))}; invoke(t148634, NM(199), SITE(98929), t148635, uint32_t(3)); }); }); double t148642 = ({ double t148637 = (0.6 * (1.0 - num(u_66022))); (t148637 * num(({ const Value t148636[] = {u_66022, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t148636, uint32_t(3)); }))); }); f55(c2_66011, t148638, t148639, t148640, t148641, Value(t148642), Value(e_66021)); });
}
} }
}
} }
if ((less(({ const Value t148643[] = {K_66007, get(i_66008, NM(86), SITE(98930))}; call(G.day10_1981, undefined, t148643, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_66009, NM(200), SITE(98931)), Value(2.0), 1))) {
{
(void)({ const Value t148644 = K_66007; ({ const Value t148645[] = {Value((num(get(i_66008, NM(64), SITE(98932))) - 29.0)), Value((num(get(i_66008, NM(88), SITE(98933))) - 1.5)), ({ Obj* t148646 = object(3); copyInto(t148646, ({ const Value t148647 = K_66007; ({ const Value t148648[] = {get(i_66008, NM(86), SITE(98934))}; invoke(t148647, NM(330), SITE(98935), t148648, uint32_t(1)); }); })); t148646->put(NM(10), TX(614)); t148646->put(NM(96), Value(1.0)); Value{t148646}; })}; invoke(t148644, NM(107), SITE(98936), t148645, uint32_t(3)); }); });
(void)({ const Value t148649 = K_66007; ({ const Value t148650[] = {Value((num(get(i_66008, NM(64), SITE(98937))) - 30.6)), Value((num(get(i_66008, NM(88), SITE(98938))) - 1.5)), ({ Obj* t148651 = object(2); copyInto(t148651, ({ const Value t148652 = K_66007; ({ const Value t148653[] = {add(get(i_66008, NM(86), SITE(98939)), Value(3.0))}; invoke(t148652, NM(330), SITE(98940), t148653, uint32_t(1)); }); })); t148651->put(NM(96), Value(1.0)); Value{t148651}; })}; invoke(t148649, NM(107), SITE(98941), t148650, uint32_t(3)); }); });
}
}
return undefined;
}
// function 74669
Value w10744(const Call& c) { (void)c;     Value __66179 = c[0]; Value e_66180 = c[1]; 
return listed({Value(((-20.5) + (num(e_66180) * 6.6))), Value(2.2)});
}
// species 77753
Value w10981(const Call& c) { (void)c;     Value r_67109 = c[0]; 
return (less(r_67109, Value(0.4), 0) ? listed({TX(7678), Value(8.0), Value(12.0)}) : (less(r_67109, Value(0.6), 0) ? listed({TX(1026), Value(2.6), Value(4.6)}) : (less(r_67109, Value(0.8), 0) ? listed({TX(7034), Value(8.0), Value(14.0)}) : listed({TX(7673), Value(9.0), Value(15.0)}))));
}
// soft4 78071
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value f3_67271 = c[0]; 
return ({ const Value t151664 = global(NM(2), SITE(100667)); ({ const Value t151665[] = {({ const Value t151666[] = {Value(5.0), f3_67271}; call(G.set6_2086, undefined, t151666, uint32_t(2)); }), made(SHAPE(818), {Value(true)})}; invoke(t151664, NM(406), SITE(100668), t151665, uint32_t(2)); }); });
}
// function 81518
Value w11265(const Call& c) { (void)c;   const Value K_68972 = c.fn->held_()[0]; const Value i_68973 = c.fn->held_()[1];  Value X_68985 = c[0]; 
return ({ const Value t156911 = get(K_68972, NM(63), SITE(103794)); ({ const Value t156912[] = {X_68985, Value((num(get(i_68973, NM(88), SITE(103795))) - 2.0))}; invoke(t156911, NM(6), SITE(103796), t156912, uint32_t(2)); }); });
}
// function 81660
Value w11288(const Call& c) { (void)c;     Value x_69119 = c[0]; 
return listed({x_69119, Value((f11280(x_69119) + 6.0))});
}
// function 81897
Value w11304(const Call& c) { (void)c;     Value __69278 = c[0]; Value e_69279 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_69279) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_69279) * 20.0)))})});
}
// x 82179
double f11338(double u_69484, double a2_69478, double d_69481) { 
return (a2_69478 + (u_69484 * d_69481));
}
// beach3 82808
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value X_69815 = c[0]; Value z_69816 = c[1]; Value base9_69817 = c[2]; Value k_69818 = c[3]; Value sd_69819 = c[4]; 
Value shore5_69820 = add(({ const Value t159398[] = {sd_69819, X_69815}; call(G.SHORE_2083, undefined, t159398, uint32_t(2)); }), Value(6.0)); Value n3_69821 = ({ const Value t159399[] = {sd_69819, k_69818, X_69815, Value(((num(z_69816) * 0.42) + 230.0)), Value(((num(z_69816) * 0.15) + 70.0)), Value(((num(z_69816) * 0.05) + 22.0))}; call(G.N32_2459, undefined, t159399, uint32_t(6)); });
if (less(z_69816, shore5_69820, 0)) {
return ({ Value t159404 = ({ const Value t159400[] = {Value((num(base9_69817) - 0.6)), ({ const Value t159401[] = {Value(Jmax(2.3, (num(base9_69817) - 3.2))), Value(0.9), ({ const Value t159402[] = {z_69816, Value(58.0), shore5_69820}; call(G.ease_28, undefined, t159402, uint32_t(3)); })}; call(G.mix_26, undefined, t159401, uint32_t(3)); }), ({ const Value t159403[] = {z_69816, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t159403, uint32_t(3)); })}; call(G.mix_26, undefined, t159400, uint32_t(3)); }); add(t159404, Value((0.25 * num(n3_69821)))); });
}
return Value(((less(z_69816, Value(1500.0), 1) && less(({ const Value t159405[] = {sd_69819, k_69818, X_69815, z_69816, Value(0.3)}; call(G.key_2460, undefined, t159405, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_69816))) : (-8.0)));
}
// function 82929
Value w11417(const Call& c) { (void)c;     Value e_69851 = c[0]; 
return Value(less(get(get(e_69851, NM(102), SITE(105166)), NM(83), SITE(105167)), Value(0.3), 0));
}
// function 84035
Value w11488(const Call& c) { (void)c;     Value q2_69989 = c[0]; 
return Value(equal(get(q2_69989, NM(9), SITE(105337)), TX(144)));
}
// soundAt 84080
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value w_70029 = c[0]; Value s2_70030 = c[1]; 
Value r_70031 = ({ const Value t159662[] = {w_70029, s2_70030}; call(G.roofOver_2504, undefined, t159662, uint32_t(2)); });
return (!truthy(r_70031) ? TX(26) : (truthy(({ const Value t159668[] = {w_70029, s2_70030}; call(G.lockAt_2484, undefined, t159668, uint32_t(2)); })) ? TX(645) : (equal(r_70031, TX(1400)) ? TX(1400) : ({ const Value t159667 = ({ Value t159664; t159664 = ({ const Value t159666 = ({ const Value t159665[] = {w_70029, s2_70030}; call(G.hallAt_2503, undefined, t159665, uint32_t(2)); }); if (t159666.none()) goto L159663; get(t159666, NM(9), SITE(105398)); }); L159663: t159664; }); truthy(t159667) ? t159667 : TX(645); }))));
}
// column 84447
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70258 = c[0]; Value w_70259 = c[1]; Value h4_70260 = c[2]; Value sd_70261 = c[3]; 
Value l_70263 = Value(array()); double n3_70264 = 26.0;
{ double i_70267 = 0.0;
for (; (i_70267 <= n3_70264); (i_70267 = (i_70267 + 1.0))) {
(void)({ const Value t160061 = l_70263; ({ const Value t160062[] = {listed({Value((-f11545((i_70267 / n3_70264), w_70259))), Value(((num(h4_70260) * i_70267) / n3_70264))})}; invoke(t160061, NM(5), SITE(105610), t160062, uint32_t(1)); }); });
} }
{ double i_70268 = n3_70264;
for (; (i_70268 >= 0.0); (i_70268 = (i_70268 - 1.0))) {
(void)({ const Value t160064 = l_70263; ({ const Value t160065[] = {listed({Value(f11545((i_70268 / n3_70264), w_70259)), Value(((num(h4_70260) * i_70268) / n3_70264))})}; invoke(t160064, NM(5), SITE(105611), t160065, uint32_t(1)); }); });
} }
(void)({ const Value t160066 = B12_70258; ({ const Value t160067[] = {l_70263, ({ Value t160068 = G.STONE3_2526; element(t160068, Jmod(num(sd_70261), 5.0)); })}; invoke(t160066, NM(211), SITE(105612), t160067, uint32_t(2)); }); });
Value c2_70265 = get(B12_70258, NM(110), SITE(105613));
(void)({ const Value t160069 = c2_70265; invoke(t160069, NM(54), SITE(105614), nullptr, uint32_t(0)); });
(void)({ const Value t160070 = B12_70258; ({ const Value t160071[] = {l_70263}; invoke(t160070, NM(210), SITE(105615), t160071, uint32_t(1)); }); });
(void)({ const Value t160072 = c2_70265; invoke(t160072, NM(146), SITE(105616), nullptr, uint32_t(0)); });
(void)({ const Value t160073 = c2_70265; invoke(t160073, NM(262), SITE(105617), nullptr, uint32_t(0)); });
(void)({ const Value t160074 = B12_70258; ({ const Value t160075[] = {Value((-num(w_70259))), w_70259, Value(6.0), Value((num(h4_70260) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_70261, Value(0.62)}; invoke(t160074, NM(1585), SITE(105618), t160075, uint32_t(10)); }); });
{ double y_70269 = 30.0;
for (; less(Value(y_70269), h4_70260, 0); (void)(y_70269 = (y_70269 + 34.0))) {
{
(void)({ const Value t160077 = B12_70258; ({ const Value t160078[] = {Value((-num(w_70259))), Value(y_70269), Value((2.0 * num(w_70259))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t160077, NM(212), SITE(105619), t160078, uint32_t(6)); }); });
(void)({ const Value t160079 = B12_70258; ({ const Value t160080[] = {Value((-num(w_70259))), Value((y_70269 + 0.3)), Value((2.0 * num(w_70259))), Value(3.0), add(sd_70261, Value(y_70269))}; invoke(t160079, NM(25), SITE(105620), t160080, uint32_t(5)); }); });
if (truthy(get(B12_70258, NM(97), SITE(105621)))) {
(void)({ const Value t160081 = B12_70258; ({ const Value t160082[] = {Value(0.0), Value((y_70269 + 3.0)), Value((num(w_70259) * 0.8)), G.WARM17_2519, Value(0.3)}; invoke(t160081, NM(288), SITE(105622), t160082, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t160083 = B12_70258; ({ const Value t160084[] = {Value(((-num(w_70259)) * 0.7)), Value(0.0), Value((num(w_70259) * 1.4)), h4_70260, Value(0.5)}; invoke(t160083, NM(40), SITE(105623), t160084, uint32_t(5)); }); });
(void)({ const Value t160085 = c2_70265; invoke(t160085, NM(61), SITE(105624), nullptr, uint32_t(0)); });
(void)({ const Value t160086 = B12_70258; ({ const Value t160087[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_70260, ({ const Value t160088 = B12_70258; ({ const Value t160089[] = {G.COOL_2520, Value(0.5), Value(0.16)}; invoke(t160088, NM(81), SITE(105625), t160089, uint32_t(3)); }); }), Value(0.0)}; invoke(t160086, NM(212), SITE(105626), t160087, uint32_t(6)); }); });
return undefined;
}
// hang 84468
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70270 = c[0]; Value w_70271 = c[1]; Value h4_70272 = c[2]; Value sd_70273 = c[3]; 
double n3_70275 = Jmax(3.0, Jround((num(h4_70272) / 16.0))); Value st4_70276 = ({ Value t160090 = G.STONE3_2526; element(t160090, Jmod(num(add(sd_70273, Value(3.0))), 5.0)); });
double y_70277 = 8.0;
{ double i_70280 = 0.0;
for (; (i_70280 < n3_70275); (i_70280 = (i_70280 + 1.0))) {
{
double W8_70281 = ({ double t160092 = (num(w_70271) * (1.0 - (0.62 * Jpow((i_70280 / n3_70275), 1.2)))); (t160092 * (0.94 + (0.12 * num(f11547(i_70280, sd_70273))))); }); double hh_70282 = (num(h4_70272) / n3_70275);
(void)({ const Value t160093 = B12_70270; ({ const Value t160094[] = {Value(((-W8_70281) / 2.0)), Value(((-y_70277) - hh_70282)), Value(W8_70281), Value((hh_70282 + (truthy(i_70280) ? 0.0 : 8.0))), (truthy(double(i32(i_70280) & i32(1.0))) ? ({ const Value t160095[] = {st4_70276, element(G.METAL2_2527, 0.0), Value(0.3)}; call(G.mixc2_2518, undefined, t160095, uint32_t(3)); }) : st4_70276)}; invoke(t160093, NM(212), SITE(105627), t160094, uint32_t(5)); }); });
(void)({ const Value t160096 = B12_70270; ({ const Value t160097[] = {Value((((-W8_70281) / 2.0) + 0.8)), Value(((W8_70281 / 2.0) - 0.8)), Value((((-y_70277) - hh_70282) + 0.8)), Value(((-y_70277) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_70273, Value(i_70280)), Value(0.66)}; invoke(t160096, NM(1585), SITE(105628), t160097, uint32_t(10)); }); });
if (truthy(({ const double t160098 = i_70280; !truthy(t160098) ? Value(t160098) : Value(less(f11547((i_70280 + 9.0), sd_70273), Value(0.6), 0)); }))) {
(void)({ const Value t160099 = B12_70270; ({ const Value t160100[] = {Value((((-W8_70281) / 2.0) - 0.6)), Value(((-y_70277) - 0.8)), Value((W8_70281 + 1.2)), Value(1.4), add(sd_70273, Value(i_70280))}; invoke(t160099, NM(25), SITE(105629), t160100, uint32_t(5)); }); });
}
(void)(y_70277 = (y_70277 + hh_70282));
}
} }
(void)({ const Value t160101 = B12_70270; ({ const Value t160102[] = {Value(((-num(w_70271)) / 2.0)), Value((-y_70277)), w_70271, Value(y_70277), Value(0.24)}; invoke(t160101, NM(40), SITE(105630), t160102, uint32_t(5)); }); });
double R3_70278 = (num(w_70271) * 0.2);
(void)({ const Value t160103 = B12_70270; ({ const Value t160104[] = {listed({listed({Value((-R3_70278)), Value((-y_70277))}), listed({Value(((-R3_70278) * 1.2)), Value(((-y_70277) - (R3_70278 * 1.6))), Value(0.0), Value(((-y_70277) - (R3_70278 * 1.9)))}), listed({Value((R3_70278 * 1.2)), Value(((-y_70277) - (R3_70278 * 1.6))), Value(R3_70278), Value((-y_70277))})}), ({ const Value t160105 = B12_70270; ({ const Value t160106[] = {G.WARM17_2519, Value(0.9), Value(0.3)}; invoke(t160105, NM(81), SITE(105631), t160106, uint32_t(3)); }); })}; invoke(t160103, NM(211), SITE(105632), t160104, uint32_t(2)); }); });
(void)({ const Value t160107 = B12_70270; ({ const Value t160108[] = {listed({listed({Value(((-R3_70278) * 1.05)), Value(((-y_70277) - (R3_70278 * 0.7)))}), listed({Value((R3_70278 * 1.05)), Value(((-y_70277) - (R3_70278 * 0.7)))})})}; invoke(t160107, NM(204), SITE(105633), t160108, uint32_t(1)); }); });
if (truthy(get(B12_70270, NM(97), SITE(105634)))) {
(void)({ const Value t160109 = B12_70270; ({ const Value t160110[] = {Value(0.0), Value(((-y_70277) - R3_70278)), Value((R3_70278 * 3.0)), G.WARM17_2519, Value(0.5)}; invoke(t160109, NM(288), SITE(105635), t160110, uint32_t(5)); }); });
}
(void)({ const Value t160111 = B12_70270; ({ const Value t160112[] = {listed({listed({Value(0.0), Value(((-y_70277) - (R3_70278 * 1.9)))}), listed({Value(0.0), Value((((-y_70277) - (R3_70278 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t160111, NM(204), SITE(105636), t160112, uint32_t(3)); }); });
return undefined;
}
// busker 85124
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70705 = c[0]; 
Value k_70706 = (truthy(double(i32(num(get(E2_70705, NM(92), SITE(106070)))) & i32(1.0))) ? TX(958) : TX(743));
if (less(get(E2_70705, NM(903), SITE(106071)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t161071 = E2_70705; ({ const Value t161072[] = {Value(1.0), Value(0.0), made(SHAPE(1753), {k_70706, (equal(k_70706, TX(743)) ? TX(743) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t161071, NM(889), SITE(106072), t161072, uint32_t(3)); }); });
(void)({ const Value t161073 = get(E2_70705, NM(614), SITE(106073)); ({ const Value t161074[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t161075 = E2_70705; ({ const Value t161076[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t161075, NM(156), SITE(106074), t161076, uint32_t(1)); }); }), Value(true)}; invoke(t161073, NM(212), SITE(106075), t161074, uint32_t(6)); }); });
for (Walk t161077(({ const Value t161079 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t161079, NM(3), SITE(106076), nullptr, uint32_t(0)); })); t161077.next();) { const Value t161078 = listOf(t161077.now()); Value i_70707 = element(t161078, 0.0); Value x_70708 = element(t161078, 1.0);
if (less(({ const Value t161080 = E2_70705; ({ const Value t161081[] = {add(Value(10.0), i_70707)}; invoke(t161080, NM(108), SITE(106077), t161081, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t161082 = E2_70705; ({ const Value t161083[] = {add(Value(2.0), i_70707), x_70708, ({ Obj* t161084 = object(3); t161084->put(NM(95), element(listed({TX(964), TX(51), TX(50)}), i_70707)); t161084->put(NM(96), Value((-1.0))); copyInto(t161084, (equal(i_70707, Value(1.0)) ? made(SHAPE(505), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t161084}; })}; invoke(t161082, NM(889), SITE(106078), t161083, uint32_t(3)); }); });
}
}
(void)({ const Value t161085[] = {E2_70705, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2562, undefined, t161085, uint32_t(5)); });
return undefined;
}
// boatup 85265
Value w11642(const Call& c) { (void)c;     Value E2_70776 = c[0]; 
(void)({ const Value t161253 = E2_70776; ({ const Value t161254[] = {TX(8018), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_70776, NM(92), SITE(106207)))) & i32(3.0)))}; invoke(t161253, NM(427), SITE(106208), t161254, uint32_t(6)); }); });
if (less(get(E2_70776, NM(903), SITE(106209)), Value(0.3), 1)) {
(void)({ const Value t161255 = E2_70776; ({ const Value t161256[] = {Value(1.0), Value((-1.6)), made(SHAPE(1746), {TX(173), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t161255, NM(889), SITE(106210), t161256, uint32_t(5)); }); });
}
return undefined;
}
// paint 86200
Value w11700(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_70938 = c.fn->held_()[0]; const Value z_70940 = c.fn->held_()[1]; const double v_70944 = num(c.fn->held_()[2]); const Value name_70937 = c.fn->held_()[3];  Value B12_70945 = c[0]; 
const Value t161574 = B12_70945; needObject(t161574); Value c2_70946 = get(t161574, NM(110), SITE(106445)); double S37_70947 = 20.0; Value P14_70948 = Value(function(w11701, "P14", 1, {B12_70945}, 2));
(void)({ const Value t161575 = c2_70946; invoke(t161575, NM(54), SITE(106446), nullptr, uint32_t(0)); });
(void)({ const Value t161576 = c2_70946; ({ const Value t161577[] = {Value((1.0 / S37_70947)), Value(((-1.0) / S37_70947))}; invoke(t161576, NM(137), SITE(106447), t161577, uint32_t(2)); }); });
(void)({ const Value t161578[] = {made(SHAPE(1775), {c2_70946, Value((S37_70947 * num(z_70940))), Value(0.0), Value(0.0), Value((3.0 + (v_70944 * 2.3))), Value(function(w11702, "PX", 1, {Value(S37_70947)}, 2)), Value(function(w11703, "PY", 1, {Value(S37_70947)}, 2)), made(SHAPE(73), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w11704, "span", 0, {}, 2)), Value(function(w11705, "css", 1, {}, 2)), G.mixc3_2571, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1776), {Value(function(w11706, "height", 0, {}, 2))}), made(SHAPE(1777), {P14_70948, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B12_70945, NM(97), SITE(106448)), Value((1.0 - num(get(B12_70945, NM(97), SITE(106449))))), Value(0.0)})}), made(SHAPE(1778), {Value(function(w11707, "ground", 0, {}, 2)), Value(function(w11708, "a", 0, {}, 2)), Value(function(w11709, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(840), {P14_70948}), Value(0.0), Value((equal(name_70937, TX(2126)) ? (v_70944 * 0.9) : v_70944))}; call(f3_70938, undefined, t161578, uint32_t(5)); });
(void)({ const Value t161579 = c2_70946; invoke(t161579, NM(61), SITE(106450), nullptr, uint32_t(0)); });
return undefined;
}
// s2 87116
double f11719(Value X_70989, Value sum5_70984) { 
return (num(sum5_70984) - num(X_70989));
}
Value w11719(const Call& c) { (void)c; const Value sum5_70984 = c.fn->held_()[0]; return Value(f11719(c[0], sum5_70984)); }
// get 87125
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value t_71002 = c[0]; Value k_71003 = c[1]; 
return (equal(k_71003, get(global(NM(2189), SITE(106519)), NM(2867), SITE(106520))) ? Value(function(w11730, "", 0, {}, 2)) : G.NOTHING_2619);
}
// iceworks 88451
Value w11801(const Call& c) { Globals& G = *now_; (void)c;     Value K_71319 = c[0]; Value i_71320 = c[1]; Value T4_71321 = c[2]; 
Value P14_71322 = ({ const Value t162398[] = {K_71319, i_71320, T4_71321}; call(G.begin2_2736, undefined, t162398, uint32_t(3)); }); Value mat5_71323 = ({ const Value t162399[] = {K_71319, T4_71321}; call(G.matOf_2753, undefined, t162399, uint32_t(2)); }); const Value t162400 = K_71319; needObject(t162400); Value L2_71324 = get(t162400, NM(154), SITE(106913)); Value c2_71325 = get(t162400, NM(110), SITE(106914)); Value time_71326 = get(t162400, NM(105), SITE(106915));
{ double e_71327 = 0.0;
for (; (e_71327 < 4.0); (e_71327 = (e_71327 + 1.0))) {
{
double x_71328 = ((-26.0) + (e_71327 * 9.0)); double R3_71329 = 3.8;
(void)({ const Value t162402 = P14_71322; ({ const Value t162403[] = {Value(x_71328), Value(5.2), Value(R3_71329), ({ const Value t162404[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_71323, undefined, t162404, uint32_t(1)); }), Value(true)}; invoke(t162402, NM(215), SITE(106916), t162403, uint32_t(5)); }); });
(void)({ const Value t162405 = P14_71322; ({ const Value t162406[] = {listed({listed({listed({Value((x_71328 - 3.0)), Value(0.0)}), listed({Value((x_71328 - 2.0)), Value(2.4)})}), listed({listed({Value((x_71328 + 3.0)), Value(0.0)}), listed({Value((x_71328 + 2.0)), Value(2.4)})}), listed({listed({Value((x_71328 - R3_71329)), Value(5.2)}), listed({Value((x_71328 + R3_71329)), Value(5.2)})})}), null, Value(1.0)}; invoke(t162405, NM(213), SITE(106917), t162406, uint32_t(3)); }); });
}
} }
(void)({ const Value t162407 = P14_71322; ({ const Value t162408[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t162409[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_71323, undefined, t162409, uint32_t(1)); })}; invoke(t162407, NM(212), SITE(106918), t162408, uint32_t(5)); }); });
(void)({ const Value t162410 = P14_71322; ({ const Value t162411[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t162412 = K_71319; ({ const Value t162413[] = {({ const Value t162414 = K_71319; ({ const Value t162415[] = {({ const Value t162416 = mat5_71323; ({ const Value t162417[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t162416, NM(1610), SITE(106919), t162417, uint32_t(1)); }); }), G.WARM17_2519, Value((0.8 * num(get(L2_71324, NM(189), SITE(106920)))))}; invoke(t162414, NM(199), SITE(106921), t162415, uint32_t(3)); }); })}; invoke(t162412, NM(198), SITE(106922), t162413, uint32_t(1)); }); })}; invoke(t162410, NM(212), SITE(106923), t162411, uint32_t(5)); }); });
(void)({ const Value t162418 = P14_71322; ({ const Value t162419[] = {f3262(P14_71322, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t162418, NM(213), SITE(106924), t162419, uint32_t(3)); }); });
(void)({ const Value t162420 = P14_71322; ({ const Value t162421[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t162422[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_71323, undefined, t162422, uint32_t(1)); }), Value(1.8)}; invoke(t162420, NM(213), SITE(106925), t162421, uint32_t(3)); }); });
(void)({ const Value t162423 = P14_71322; ({ const Value t162424[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t162425[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_71323, undefined, t162425, uint32_t(1)); })}; invoke(t162423, NM(461), SITE(106926), t162424, uint32_t(2)); }); });
{ double e_71330 = 0.0;
for (; (e_71330 < 6.0); (e_71330 = (e_71330 + 1.0))) {
{
double u_71331 = Jmod(({ double t162427 = (num(time_71326) * 0.12); (t162427 + (e_71330 / 6.0)); }), 1.0);
(void)({ const Value t162428 = P14_71322; ({ const Value t162429[] = {({ const Value t162430[] = {Value((-40.0)), Value(12.0), Value(u_71331)}; call(G.mix_26, undefined, t162430, uint32_t(3)); }), ({ const Value t162431[] = {Value(3.4), Value(8.8), Value(u_71331)}; call(G.mix_26, undefined, t162431, uint32_t(3)); }), Value(0.5), ({ const Value t162432[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_71323, undefined, t162432, uint32_t(1)); }), Value(false)}; invoke(t162428, NM(215), SITE(106927), t162429, uint32_t(5)); }); });
}
} }
(void)({ const Value t162433[] = {K_71319, P14_71322, Value(32.0), Value(25.6)}; call(G.blinker_2754, undefined, t162433, uint32_t(4)); });
if (less(get(L2_71324, NM(189), SITE(106928)), Value(0.02), 1)) {
for (Walk t162434(listed({Value((-10.0)), Value(20.0)})); t162434.next();) { Value x_71332 = t162434.now();
(void)({ const Value t162435[] = {K_71319, ({ const Value t162436 = P14_71322; ({ const Value t162437[] = {x_71332}; invoke(t162436, NM(90), SITE(106929), t162437, uint32_t(1)); }); }), ({ const Value t162438 = P14_71322; ({ const Value t162439[] = {Value(6.0)}; invoke(t162438, NM(207), SITE(106930), t162439, uint32_t(1)); }); }), Value((18.0 * num(get(P14_71322, NM(200), SITE(106931))))), G.COOL_2520, Value((0.3 * num(get(L2_71324, NM(189), SITE(106932)))))}; call(G.glow2_2079, undefined, t162435, uint32_t(6)); });
}
}
(void)({ const double t162440 = 1.0; set(c2_71325, NM(163), Value(t162440), SITE(106933)); t162440; });
return undefined;
}
// function 89101
Value w11848(const Call& c) { Globals& G = *now_; (void)c;   const Value l_71659 = c.fn->held_()[0];  Value x_71660 = c[0]; 
double o_71661 = 0.0; bool busy3_71662 = false;
for (Walk t163522(l_71659); t163522.next();) { Value a2_71663 = t163522.now();
{
if (truthy(({ const Value t163525 = ({ const Value t163524 = ({ const Value t163523 = get(a2_71663, NM(916), SITE(107539)); truthy(t163523) ? t163523 : get(a2_71663, NM(926), SITE(107540)); }); truthy(t163524) ? t163524 : get(a2_71663, NM(908), SITE(107541)); }); truthy(t163525) ? t163525 : Value(less(get(a2_71663, NM(88), SITE(107542)), Value(22.0), 0)); }))) {
continue;
}
double d_71664 = std::fabs((num(get(a2_71663, NM(0), SITE(107543))) - num(x_71660)));
if (truthy(({ const Value t163526 = get(a2_71663, NM(931), SITE(107544)); !truthy(t163526) ? t163526 : Value((d_71664 < 1.2)); }))) {
(void)(busy3_71662 = true);
} else {
if (!truthy(get(a2_71663, NM(931), SITE(107545)))) {
(void)(o_71661 = ({ double t163528 = o_71661; Jmax(t163528, num(({ const Value t163527[] = {Value(((1.7 - d_71664) - (Jmax(0.0, (24.6 - num(get(a2_71663, NM(88), SITE(107546))))) * 0.8)))}; call(G.clamp_25, undefined, t163527, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t163529[] = {Value(o_71661), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t163529, uint32_t(3)); }), Value(busy3_71662)});
}
// c4 89602
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value K_71729 = c[0]; Value P14_71730 = c[1]; Value x_71731 = c[2]; Value y_71732 = c[3]; Value col_71733 = c[4]; Value a2_71734 = c[5]; 
(void)({ Value t163610 = get(K_71729, NM(110), SITE(107625)); ({ const Value t163609 = ({ const Value t163607 = K_71729; ({ const Value t163608[] = {col_71733, Value((num(a2_71734) * (0.4 + (0.6 * num(get(get(K_71729, NM(154), SITE(107622)), NM(189), SITE(107623)))))))}; invoke(t163607, NM(198), SITE(107624), t163608, uint32_t(2)); }); }); set(t163610, NM(49), t163609, SITE(107626)); t163609; }); });
(void)({ const Value t163611 = get(K_71729, NM(110), SITE(107627)); ({ const Value t163612[] = {Value((num(({ const Value t163613 = P14_71730; ({ const Value t163614[] = {x_71731}; invoke(t163613, NM(90), SITE(107628), t163614, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t163615 = P14_71730; ({ const Value t163616[] = {y_71732}; invoke(t163615, NM(207), SITE(107629), t163616, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t163611, NM(243), SITE(107630), t163612, uint32_t(4)); }); });
if ((less(a2_71734, Value(0.5), 1) && less(get(get(K_71729, NM(154), SITE(107631)), NM(189), SITE(107632)), Value(0.05), 1))) {
(void)({ const Value t163617[] = {K_71729, ({ const Value t163618 = P14_71730; ({ const Value t163619[] = {x_71731}; invoke(t163618, NM(90), SITE(107633), t163619, uint32_t(1)); }); }), ({ const Value t163620 = P14_71730; ({ const Value t163621[] = {y_71732}; invoke(t163620, NM(207), SITE(107634), t163621, uint32_t(1)); }); }), Value(9.0), col_71733, Value((0.5 * num(get(get(K_71729, NM(154), SITE(107635)), NM(189), SITE(107636)))))}; call(G.glow2_2079, undefined, t163617, uint32_t(6)); });
}
return undefined;
}
// solar 89666
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K_71758 = c[0]; Value i_71759 = c[1]; Value T4_71760 = c[2]; 
Value P14_71761 = ({ const Value t163726[] = {K_71758, i_71759, T4_71760}; call(G.begin2_2736, undefined, t163726, uint32_t(3)); }); Value mat5_71762 = ({ const Value t163727[] = {K_71758, T4_71760}; call(G.matOf_2753, undefined, t163727, uint32_t(2)); }); const Value t163728 = K_71758; needObject(t163728); Value L2_71763 = get(t163728, NM(154), SITE(107697)); Value c2_71764 = get(t163728, NM(110), SITE(107698)); Value a2_71765 = ({ const Value t163729[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_71758, NM(295), SITE(107699)), NM(230), SITE(107700)), NM(298), SITE(107701))))))), Value(0.35), Value(1.2)}; call(G.clamp_25, undefined, t163729, uint32_t(3)); });
{ double row7_71766 = 1.0;
for (; (row7_71766 >= 0.0); (row7_71766 = (row7_71766 - 1.0))) {
{ double e_71767 = (-4.0);
for (; (e_71767 <= 4.0); (e_71767 = (e_71767 + 1.0))) {
{
double x_71768 = ({ double t163732 = (e_71767 * 9.0); (t163732 + (row7_71766 * 4.0)); }); double y_71769 = (3.4 + (row7_71766 * 2.2)); double w_71770 = 3.8; double h4_71771 = ((2.4 * std::sin(num(a2_71765))) + 0.5); double k_71772 = (num(get(L2_71763, NM(91), SITE(107702))) * 0.9);
(void)({ const Value t163733 = P14_71761; ({ const Value t163734[] = {listed({listed({listed({Value(x_71768), Value((row7_71766 * 1.2))}), listed({Value(x_71768), Value(y_71769)})})}), null, Value(1.2)}; invoke(t163733, NM(213), SITE(107703), t163734, uint32_t(3)); }); });
(void)({ const Value t163735 = P14_71761; ({ const Value t163736[] = {listed({listed({Value((x_71768 - w_71770)), Value(((y_71769 - h4_71771) + (k_71772 * 0.5)))}), listed({Value((x_71768 - w_71770)), Value(((y_71769 + h4_71771) + (k_71772 * 0.5)))}), listed({Value((x_71768 + w_71770)), Value(((y_71769 + h4_71771) - (k_71772 * 0.5)))}), listed({Value((x_71768 + w_71770)), Value(((y_71769 - h4_71771) - (k_71772 * 0.5)))})}), ({ const Value t163737[] = {G.SOLAR_2735}; call(mat5_71762, undefined, t163737, uint32_t(1)); })}; invoke(t163735, NM(211), SITE(107704), t163736, uint32_t(2)); }); });
(void)({ const Value t163738 = c2_71764; const Value t163740 = get(t163738, NM(163), SITE(107705)); const double t163741 = (num(t163740) * 0.55); set(t163738, NM(163), Value(t163741), SITE(107706)); t163741; });
(void)({ const Value t163742 = P14_71761; ({ const Value t163743[] = {({ Arr* t163744 = array(2); t163744->push(listed({listed({Value((x_71768 - w_71770)), Value((y_71769 + (k_71772 * 0.5)))}), listed({Value((x_71768 + w_71770)), Value((y_71769 - (k_71772 * 0.5)))})})); spread(t163744, ({ const Value t163745 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t163746[] = {Value(function(w11878, "", 1, {Value(x_71768), Value(w_71770), Value(y_71769), Value(h4_71771), Value(k_71772)}, 2))}; invoke(t163745, NM(41), SITE(107707), t163746, uint32_t(1)); }); })); Value{t163744}; }), ({ const Value t163747 = T4_71760; ({ const Value t163748[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t163747, NM(206), SITE(107708), t163748, uint32_t(1)); }); }), Value(0.7)}; invoke(t163742, NM(213), SITE(107709), t163743, uint32_t(3)); }); });
(void)({ const Value t163749 = c2_71764; const Value t163751 = get(t163749, NM(163), SITE(107710)); const double t163752 = (num(t163751) / 0.55); set(t163749, NM(163), Value(t163752), SITE(107711)); t163752; });
if (less(get(L2_71763, NM(254), SITE(107712)), Value(0.1), 1)) {
{
(void)({ const Value t163755 = ({ const Value t163753 = K_71758; ({ const Value t163754[] = {G.WHITE22_2726, Value((0.22 * num(get(L2_71763, NM(254), SITE(107713)))))}; invoke(t163753, NM(198), SITE(107714), t163754, uint32_t(2)); }); }); set(c2_71764, NM(49), t163755, SITE(107715)); t163755; });
(void)({ const Value t163756 = c2_71764; invoke(t163756, NM(141), SITE(107716), nullptr, uint32_t(0)); });
(void)({ const Value t163757 = c2_71764; ({ const Value t163758[] = {({ const Value t163759 = P14_71761; ({ const Value t163760[] = {Value((x_71768 - w_71770))}; invoke(t163759, NM(90), SITE(107717), t163760, uint32_t(1)); }); }), ({ const Value t163761 = P14_71761; ({ const Value t163762[] = {Value(((y_71769 + h4_71771) + (k_71772 * 0.5)))}; invoke(t163761, NM(207), SITE(107718), t163762, uint32_t(1)); }); })}; invoke(t163757, NM(148), SITE(107719), t163758, uint32_t(2)); }); });
(void)({ const Value t163763 = c2_71764; ({ const Value t163764[] = {({ const Value t163765 = P14_71761; ({ const Value t163766[] = {Value((x_71768 - (w_71770 * 0.2)))}; invoke(t163765, NM(90), SITE(107720), t163766, uint32_t(1)); }); }), ({ const Value t163767 = P14_71761; ({ const Value t163768[] = {Value((y_71769 + h4_71771))}; invoke(t163767, NM(207), SITE(107721), t163768, uint32_t(1)); }); })}; invoke(t163763, NM(147), SITE(107722), t163764, uint32_t(2)); }); });
(void)({ const Value t163769 = c2_71764; ({ const Value t163770[] = {({ const Value t163771 = P14_71761; ({ const Value t163772[] = {Value((x_71768 - (w_71770 * 0.7)))}; invoke(t163771, NM(90), SITE(107723), t163772, uint32_t(1)); }); }), ({ const Value t163773 = P14_71761; ({ const Value t163774[] = {Value((y_71769 - h4_71771))}; invoke(t163773, NM(207), SITE(107724), t163774, uint32_t(1)); }); })}; invoke(t163769, NM(147), SITE(107725), t163770, uint32_t(2)); }); });
(void)({ const Value t163775 = c2_71764; ({ const Value t163776[] = {({ const Value t163777 = P14_71761; ({ const Value t163778[] = {Value((x_71768 - w_71770))}; invoke(t163777, NM(90), SITE(107726), t163778, uint32_t(1)); }); }), ({ const Value t163779 = P14_71761; ({ const Value t163780[] = {Value(((y_71769 - h4_71771) + (k_71772 * 0.5)))}; invoke(t163779, NM(207), SITE(107727), t163780, uint32_t(1)); }); })}; invoke(t163775, NM(147), SITE(107728), t163776, uint32_t(2)); }); });
(void)({ const Value t163781 = c2_71764; invoke(t163781, NM(143), SITE(107729), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t163782 = P14_71761; ({ const Value t163783[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t163784[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_71762, undefined, t163784, uint32_t(1)); })}; invoke(t163782, NM(212), SITE(107730), t163783, uint32_t(5)); }); });
(void)({ const Value t163785[] = {K_71758, P14_71761, Value((-43.0)), Value(3.5), G.MINT2_2732, Value(0.8)}; call(G.c4_2755, undefined, t163785, uint32_t(6)); });
return undefined;
}
// observatory 89800
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value K_71851 = c[0]; Value i_71852 = c[1]; Value T4_71853 = c[2]; 
Value P14_71854 = ({ const Value t164023[] = {K_71851, i_71852, T4_71853}; call(G.begin2_2736, undefined, t164023, uint32_t(3)); }); Value mat5_71855 = ({ const Value t164024[] = {K_71851, T4_71853}; call(G.matOf_2753, undefined, t164024, uint32_t(2)); }); const Value t164025 = K_71851; needObject(t164025); Value L2_71856 = get(t164025, NM(154), SITE(107861)); Value c2_71857 = get(t164025, NM(110), SITE(107862)); double a2_71858 = (0.75 + (0.15 * std::sin(num(({ double t164026 = (num(get(K_71851, NM(105), SITE(107863))) * 0.02); add(Value(t164026), get(i_71852, NM(86), SITE(107864))); })))));
(void)({ const Value t164027 = P14_71854; ({ const Value t164028[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t164029[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_71855, undefined, t164029, uint32_t(1)); })}; invoke(t164027, NM(212), SITE(107865), t164028, uint32_t(5)); }); });
(void)({ const Value t164030 = P14_71854; ({ const Value t164031[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t164032[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_71855, undefined, t164032, uint32_t(1)); })}; invoke(t164030, NM(461), SITE(107866), t164031, uint32_t(2)); }); });
(void)({ const Value t164033 = P14_71854; ({ const Value t164034[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t164035[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_71855, undefined, t164035, uint32_t(1)); })}; invoke(t164033, NM(211), SITE(107867), t164034, uint32_t(2)); }); });
double u_71859 = std::cos(a2_71858); double v_71860 = std::sin(a2_71858);
(void)({ const Value t164036 = P14_71854; ({ const Value t164037[] = {listed({f11889((-2.0), (-1.4), u_71859, v_71860), f11889(13.0, (-1.4), u_71859, v_71860), f11889(13.0, 1.4, u_71859, v_71860), f11889((-2.0), 1.4, u_71859, v_71860)}), ({ const Value t164038[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_71855, undefined, t164038, uint32_t(1)); })}; invoke(t164036, NM(211), SITE(107868), t164037, uint32_t(2)); }); });
(void)({ const Value t164039 = P14_71854; ({ const Value t164040[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t164041[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_71855, undefined, t164041, uint32_t(1)); })}; invoke(t164039, NM(212), SITE(107869), t164040, uint32_t(5)); }); });
{ double e_71864 = 0.0;
for (; (e_71864 < 5.0); (e_71864 = (e_71864 + 1.0))) {
{
(void)({ const Value t164045 = ({ const Value t164043[] = {K_71851, ({ const Value t164044[] = {get(i_71852, NM(86), SITE(107870)), Value(e_71864)}; call(G.hash_29, undefined, t164044, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2077, undefined, t164043, uint32_t(3)); }); set(c2_71857, NM(49), t164045, SITE(107871)); t164045; });
(void)({ const Value t164046 = c2_71857; ({ const Value t164047[] = {({ const Value t164048 = P14_71854; ({ const Value t164049[] = {Value(((-13.0) + (e_71864 * 5.4)))}; invoke(t164048, NM(90), SITE(107872), t164049, uint32_t(1)); }); }), ({ const Value t164050 = P14_71854; ({ const Value t164051[] = {Value(6.4)}; invoke(t164050, NM(207), SITE(107873), t164051, uint32_t(1)); }); }), Value((2.0 * num(get(P14_71854, NM(200), SITE(107874))))), Value((2.0 * num(get(P14_71854, NM(200), SITE(107875)))))}; invoke(t164046, NM(243), SITE(107876), t164047, uint32_t(4)); }); });
}
} }
(void)({ const Value t164052 = P14_71854; ({ const Value t164053[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t164052, NM(213), SITE(107877), t164053, uint32_t(3)); }); });
(void)({ Value t164056 = ({ const Value t164054[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_71855, undefined, t164054, uint32_t(1)); }); f3260(K_71851, P14_71854, 40.0, Value(9.0), Value(5.0), Value(1.1), t164056, ({ const Value t164055[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_71855, undefined, t164055, uint32_t(1)); })); });
(void)({ L2_71856; undefined; });
return undefined;
}
// bon 90524
Value w11959(const Call& c) { (void)c;     Value d_72188 = c[0]; 
return Value((less(d_72188, Value(222.0), 1) && less(d_72188, Value(230.0), 0)));
}
// cicada 90527
Value w11962(const Call& c) { (void)c;     Value d_72191 = c[0]; 
return Value((less(d_72191, Value(194.0), 1) && less(d_72191, Value(250.0), 0)));
}
// whole 91360
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value n3_72628 = c[0]; Value f3_72629 = c[1]; Value K_72630 = c[2]; Value P14_72631 = c[3]; Value a2_72632 = c[4]; Value w_72633 = c[5]; Value s2_72634 = c[6]; Value X_72635 = c[7]; Value o_72636 = restArgs(c, 8); 
return ({ const Value t165535[] = {K_72630, glue({n3_72628, s2_72634, TX(103), Value(Jround(num(add(X_72635, a2_72632))))}), ({ const Value t165536 = P14_72631; ({ const Value t165537[] = {Value(0.0)}; invoke(t165536, NM(90), SITE(108636), t165537, uint32_t(1)); }); }), ({ const Value t165538 = P14_72631; ({ const Value t165539[] = {Value(0.0)}; invoke(t165538, NM(207), SITE(108637), t165539, uint32_t(1)); }); }), get(P14_72631, NM(200), SITE(108638)), listed({Value((num(a2_72632) - 5.0)), Value(90.0), add(add(a2_72632, w_72633), Value(5.0)), Value(2.0)}), Value(function(w12035, "", 2, {f3_72629, a2_72632, w_72633, s2_72634, X_72635, o_72636}, 2)), Value(function(w12036, "", 1, {P14_72631}, 2))}; call(G.kept4_1523, undefined, t165535, uint32_t(8)); });
}
// function 92879
Value w12098(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72960 = c.fn->held_()[0]; const Value P14_72961 = c.fn->held_()[1]; const Value seed2_72963 = c.fn->held_()[2];  const Value t166007 = listOf(c[0]); Value a2_72964 = element(t166007, 0.0); Value h4_72965 = element(t166007, 1.0); Value n3_72966 = element(t166007, 2.0); Value e_72967 = c[1]; 
return ({ const Value t166008[] = {K_72960, P14_72961, a2_72964, h4_72965, n3_72966, ({ const Value t166009[] = {add(seed2_72963, e_72967), Value(6.0)}; call(G.mod2_2855, undefined, t166009, uint32_t(2)); })}; call(G.grow2_2842, undefined, t166008, uint32_t(6)); });
}
// px3 93646
Value f12115(Value X_73103, Value K_73086, Value z_73091) { 
return ({ const Value t166408 = K_73086; ({ const Value t166409[] = {X_73103, z_73091}; invoke(t166408, NM(268), SITE(109085), t166409, uint32_t(2)); }); });
}
// plain6 94476
Value w12190(const Call& c) { (void)c;     Value q2_73704 = c[0]; 
return Value((((less(get(q2_73704, NM(528), SITE(109970)), Value(0.5), 1) && less(get(q2_73704, NM(97), SITE(109971)), Value(1.02), 0)) && less(get(q2_73704, NM(200), SITE(109972)), Value(1.02), 0)) && equal(get(q2_73704, NM(30), SITE(109973)), Value(0.0))));
}
// stand4 94701
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value K_73788 = c[0]; Value P14_73789 = c[1]; Value w_73790 = c[2]; Value t_73791 = c[3]; Value q2_73792 = c[4]; Value goods2_73793 = c[5]; Value s2_73794 = c[6]; Value t168330 = c[7]; if (t168330.undef()) t168330 = Value(1.0); Value open10_73795 = t168330; 
Value f3_73796 = ({ const Value t168331[] = {K_73788}; call(G.near6_2075, undefined, t168331, uint32_t(1)); });
(void)({ const Value t168332 = P14_73789; ({ const Value t168333[] = {listed({listed({listed({Value(((-num(w_73790)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_73790)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_73790) / 2.0)), Value(0.0)}), listed({Value((num(w_73790) / 2.0)), Value(2.4)})})}), ({ const Value t168334[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_73796, undefined, t168334, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_73789, NM(200), SITE(110074))))))}; invoke(t168332, NM(213), SITE(110075), t168333, uint32_t(3)); }); });
(void)({ const Value t168335 = P14_73789; ({ const Value t168336[] = {Value(((-num(w_73790)) / 2.0)), Value(0.0), w_73790, Value(0.85), ({ const Value t168337[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_73796, undefined, t168337, uint32_t(1)); })}; invoke(t168335, NM(212), SITE(110076), t168336, uint32_t(5)); }); });
{ double e_73798 = 0.0;
for (; ({ double t168339 = e_73798; (t168339 < Jround((num(w_73790) * 3.0))); }); (e_73798 = (e_73798 + 1.0))) {
(void)({ const Value t168340 = P14_73789; ({ const Value t168341[] = {Value(({ double t168342 = (((-num(w_73790)) / 2.0) + 0.06); (t168342 + (e_73798 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t168343[] = {s2_73794, Value(e_73798)}; call(G.hash_29, undefined, t168343, uint32_t(2)); }))))), ({ const Value t168344[] = {element(goods2_73793, ({ double t168345 = e_73798; Jmod(t168345, num(lengthOf(goods2_73793, SITE(110077)))); }))}; call(f3_73796, undefined, t168344, uint32_t(1)); }), Value(false)}; invoke(t168340, NM(212), SITE(110078), t168341, uint32_t(6)); }); });
} }
double n3_73797 = Jround((num(w_73790) / 0.5));
{ double e_73799 = 0.0;
for (; (e_73799 < n3_73797); (e_73799 = (e_73799 + 1.0))) {
(void)({ const Value t168347 = P14_73789; ({ const Value t168348[] = {listed({listed({Value(({ double t168350 = (((-num(w_73790)) / 2.0) - 0.2); (t168350 + (({ double t168349 = e_73799; (t168349 * num(add(w_73790, Value(0.4)))); }) / n3_73797)); })), Value(2.05)}), listed({Value(({ double t168351 = ((-num(w_73790)) / 2.0); (t168351 + ((e_73799 * num(w_73790)) / n3_73797)); })), Value(2.62)}), listed({Value(({ double t168352 = ((-num(w_73790)) / 2.0); (t168352 + (((e_73799 + 1.0) * num(w_73790)) / n3_73797)); })), Value(2.62)}), listed({Value(({ double t168354 = (((-num(w_73790)) / 2.0) - 0.2); (t168354 + (({ double t168353 = (e_73799 + 1.0); (t168353 * num(add(w_73790, Value(0.4)))); }) / n3_73797)); })), Value(2.05)})}), ({ const Value t168355[] = {(truthy(double(i32(e_73799) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_73792)}; call(f3_73796, undefined, t168355, uint32_t(1)); }), Value(false)}; invoke(t168347, NM(211), SITE(110079), t168348, uint32_t(3)); }); });
} }
if (truthy(t_73791)) {
(void)({ const Value t168356[] = {K_73788, P14_73789, Value(((-num(w_73790)) * 0.36)), Value(2.62), Value((num(w_73790) * 0.72)), Value(0.56), t_73791, q2_73792, made(SHAPE(524), {open10_73795})}; call(G.plate3_2807, undefined, t168356, uint32_t(9)); });
}
if (less(({ const Value t168357[] = {K_73788}; call(G.eve3_2801, undefined, t168357, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t168358[] = {K_73788, ({ const Value t168359 = P14_73789; ({ const Value t168360[] = {Value(0.0)}; invoke(t168359, NM(90), SITE(110080), t168360, uint32_t(1)); }); }), ({ const Value t168361 = P14_73789; ({ const Value t168362[] = {Value(1.6)}; invoke(t168361, NM(207), SITE(110081), t168362, uint32_t(1)); }); }), Value((2.8 * num(get(P14_73789, NM(200), SITE(110082))))), G.WARM21_2782, Value(((0.6 * num(({ const Value t168363[] = {K_73788}; call(G.eve3_2801, undefined, t168363, uint32_t(1)); }))) * num(open10_73795)))}; call(G.glow2_2079, undefined, t168358, uint32_t(6)); });
}
}
return undefined;
}
// function 95860
Value w12333(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_74584 = c.fn->held_()[0]; const double low9_74588 = num(c.fn->held_()[1]); const Value P14_74585 = c.fn->held_()[2]; const double y_74586 = num(c.fn->held_()[3]); const double sw_74587 = num(c.fn->held_()[4]); const Value K_74578 = c.fn->held_()[5]; const Value T4_74581 = c.fn->held_()[6];  Value q2_74589 = c[0]; Value e_74590 = c[1]; 
double a2_74591 = ((-0.4) + (num(e_74590) * 0.4)); double d_74592 = (truthy(({ const bool t170666 = equal(e_74590, Value(1.0)); !t170666 ? Value(t170666) : at14_74584; })) ? low9_74588 : (2.0 + (0.12 * num(e_74590))));
(void)({ const Value t170667 = P14_74585; ({ const Value t170668[] = {listed({listed({Value(a2_74591), Value((y_74586 - 0.42))}), listed({Value((a2_74591 + (sw_74587 * 2.0))), ({ const Value t170669[] = {Value(y_74586), Value(d_74592), Value(0.5)}; call(G.mix_26, undefined, t170669, uint32_t(3)); }), Value((a2_74591 + sw_74587)), Value((d_74592 + 0.3))})}), null, ({ const Value t170670 = K_74578; ({ const Value t170671[] = {({ const Value t170672 = T4_74581; ({ const Value t170673[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t170672, NM(614), SITE(111386), t170673, uint32_t(1)); }); })}; invoke(t170670, NM(198), SITE(111387), t170671, uint32_t(1)); }); })}; invoke(t170667, NM(461), SITE(111388), t170668, uint32_t(3)); }); });
(void)({ const Value t170674 = P14_74585; ({ const Value t170675[] = {Value(((a2_74591 - 0.06) + sw_74587)), Value(d_74592), Value(0.12), Value(0.32), ({ const Value t170676 = K_74578; ({ const Value t170677[] = {({ const Value t170678 = T4_74581; ({ const Value t170679[] = {q2_74589}; invoke(t170678, NM(614), SITE(111389), t170679, uint32_t(1)); }); })}; invoke(t170676, NM(198), SITE(111390), t170677, uint32_t(1)); }); })}; invoke(t170674, NM(212), SITE(111391), t170675, uint32_t(5)); }); });
(void)({ const Value t170680 = P14_74585; ({ const Value t170681[] = {listed({listed({listed({Value((a2_74591 + sw_74587)), Value(d_74592)}), listed({Value(((a2_74591 + 0.13) + sw_74587)), Value((d_74592 - 0.16))})})}), ({ const Value t170682 = K_74578; ({ const Value t170683[] = {({ const Value t170684 = T4_74581; ({ const Value t170685[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t170684, NM(614), SITE(111392), t170685, uint32_t(1)); }); })}; invoke(t170682, NM(198), SITE(111393), t170683, uint32_t(1)); }); }), Value(1.4)}; invoke(t170680, NM(213), SITE(111394), t170681, uint32_t(3)); }); });
return undefined;
}
// mat5 95917
Value f12341(Value q2_74638, Value K_74629, Value T4_74632) { 
return ({ const Value t170839 = K_74629; ({ const Value t170840[] = {({ const Value t170841 = T4_74632; ({ const Value t170842[] = {q2_74638}; invoke(t170841, NM(614), SITE(111486), t170842, uint32_t(1)); }); })}; invoke(t170839, NM(198), SITE(111487), t170840, uint32_t(1)); }); });
}
// species 96422
Value w12386(const Call& c) { (void)c;     Value r_74790 = c[0]; 
return (less(r_74790, Value(0.74), 0) ? listed({TX(2314), Value(15.0), Value(29.0)}) : (less(r_74790, Value(0.86), 0) ? listed({TX(8064), Value(8.0), Value(14.0)}) : (less(r_74790, Value(0.94), 0) ? listed({TX(2277), Value(5.0), Value(9.0)}) : listed({TX(8065), Value(9.0), Value(14.0)}))));
}
// near 96977
Value w12410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74861 = c[0]; 
if ((less(s2_74861, add(({ Value t171164 = get(self, NM(78), SITE(111651)); add(t171164, Value(({ Value t171163 = get(self, NM(97), SITE(111652)); (num(t171163) * G.STEP9_3022); }))); }), Value(3000.0)), 1) || less(s2_74861, Value((num(({ Value t171166 = get(self, NM(78), SITE(111653)); add(t171166, Value(({ Value t171165 = get(self, NM(200), SITE(111654)); (num(t171165) * G.STEP9_3022); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t171167 = self; ({ const Value t171168[] = {Value((num(s2_74861) - 1200.0))}; invoke(t171167, NM(2905), SITE(111655), t171168, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 97242
Value w12429(const Call& c) { (void)c;   const Value k2_74938 = c.fn->held_()[0]; const Value ox2_74936 = c.fn->held_()[1]; const Value m4_74935 = c.fn->held_()[2];  Value X_74947 = c[0]; 
return Value((((num(X_74947) / num(k2_74938)) - num(ox2_74936)) / num(m4_74935)));
}
// function 97534
Value w12456(const Call& c) { (void)c;   const Value a2_75043 = c.fn->held_()[0]; const Value b_75044 = c.fn->held_()[1];  Value q2_75048 = c[0]; 
return Value((less(get(q2_75048, NM(64), SITE(111966)), a2_75043, 3) && less(get(q2_75048, NM(64), SITE(111967)), b_75044, 0)));
}
// line 97971
Value w12469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_75081 = c[0]; 
Value l_75082 = ({ const Value t171565 = get(self, NM(200), SITE(112006)); ({ const Value t171566[] = {get(g_75081, NM(64), SITE(112007))}; invoke(t171565, NM(159), SITE(112008), t171566, uint32_t(1)); }); });
if (truthy(l_75082)) {
return l_75082;
}
Value F6_75083 = ({ Value t171567 = G.LINES_3075; element(t171567, get(g_75081, NM(149), SITE(112009))); }); Value c2_75084 = get(self, NM(110), SITE(112010)); Value z_75085 = ({ const Value t171568 = self; ({ const Value t171569[] = {g_75081, F6_75083}; invoke(t171568, NM(2918), SITE(112011), t171569, uint32_t(2)); }); }); double lat2_75086 = (30.0 - num(z_75085)); double n3_75087 = std::ceil(({ Value t171570 = add(get(F6_75083, NM(321), SITE(112012)), Value(100.0)); (num(t171570) / G.GAP2_3076); })); Value G15_75088 = Value(array()); Value top2_75089 = Value(array()); Value S37_75090 = Value(array());
{ double e_75096 = (-n3_75087);
for (; (e_75096 <= n3_75087); (e_75096 = (e_75096 + 1.0))) {
{
Value X_75097 = ({ Value t171573 = get(g_75081, NM(64), SITE(112013)); add(t171573, Value(({ double t171572 = e_75096; (t171572 * G.GAP2_3076); }))); });
(void)({ const Value t171574 = G15_75088; ({ const Value t171575[] = {({ const Value t171576 = self; ({ const Value t171577[] = {X_75097, Value(lat2_75086)}; invoke(t171576, NM(342), SITE(112014), t171577, uint32_t(2)); }); })}; invoke(t171574, NM(5), SITE(112015), t171575, uint32_t(1)); }); });
if (truthy(({ const Value t171578 = lengthOf(S37_75090, SITE(112016)); !truthy(t171578) ? t171578 : Value(double(i32(e_75096) & i32(1.0))); }))) {
(void)({ const Value t171579 = S37_75090; ({ const Value t171580[] = {element(S37_75090, (num(lengthOf(S37_75090, SITE(112017))) - 1.0))}; invoke(t171579, NM(5), SITE(112018), t171580, uint32_t(1)); }); });
} else {
{
Value eye3_75098 = add(({ const Value t171581 = get(c2_75084, NM(30), SITE(112019)); ({ const Value t171582[] = {X_75097}; invoke(t171581, NM(344), SITE(112020), t171582, uint32_t(1)); }); }), Value(2.0));
double t_75099 = (-9.0);
for (Walk t171583(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t171583.next();) { Value u_75100 = t171583.now();
(void)(t_75099 = ({ double t171586 = t_75099; Jmax(t171586, ((num(({ const Value t171584 = self; ({ const Value t171585[] = {X_75097, Value((lat2_75086 * num(u_75100)))}; invoke(t171584, NM(342), SITE(112021), t171585, uint32_t(2)); }); })) - num(eye3_75098)) / num(u_75100))); }));
}
(void)({ const Value t171587 = S37_75090; ({ const Value t171588[] = {add(add(eye3_75098, Value(t_75099)), Value(1.0))}; invoke(t171587, NM(5), SITE(112022), t171588, uint32_t(1)); }); });
}
}
}
} }
Value N8_75091 = lengthOf(G15_75088, SITE(112023)); double d_75092 = ({ Value t171589 = get(F6_75083, NM(2919), SITE(112024)); (num(t171589) * G.GAP2_3076); }); double most_75094 = (truthy(get(F6_75083, NM(113), SITE(112025))) ? 14.0 : 17.0);
{ double i_75105 = 0.0;
for (; less(Value(i_75105), N8_75091, 0); (i_75105 = (i_75105 + 1.0))) {
(void)({ const Value t171591 = top2_75089; ({ const Value t171592[] = {Value(({ Value t171595 = element(G15_75088, i_75105); Jmax(num(t171595), ({ double t171594 = ({ Value t171593 = element(S37_75090, i_75105); (num(t171593) - num(get(F6_75083, NM(616), SITE(112026)))); }); Jmin(t171594, (f12470(Value(i_75105), G15_75088) + most_75094)); })); }))}; invoke(t171591, NM(5), SITE(112027), t171592, uint32_t(1)); }); });
} }
{ double i_75106 = 1.0;
for (; less(Value(i_75106), N8_75091, 0); (i_75106 = (i_75106 + 1.0))) {
(void)({ double t171599 = i_75106; ({ const double t171598 = ({ Value t171597 = element(top2_75089, i_75106); Jmax(num(t171597), (num(element(top2_75089, (i_75106 - 1.0))) - d_75092)); }); put(top2_75089, Value(t171599), Value(t171598)); t171598; }); });
} }
{ double i_75107 = (num(N8_75091) - 2.0);
for (; (i_75107 >= 0.0); (i_75107 = (i_75107 - 1.0))) {
(void)({ double t171603 = i_75107; ({ const double t171602 = ({ Value t171601 = element(top2_75089, i_75107); Jmax(num(t171601), (num(element(top2_75089, (i_75107 + 1.0))) - d_75092)); }); put(top2_75089, Value(t171603), Value(t171602)); t171602; }); });
} }
Value H6_75095 = ({ const Value t171604 = G15_75088; ({ const Value t171605[] = {Value(function(w12471, "", 2, {top2_75089, Value(most_75094), G15_75088}, 2))}; invoke(t171604, NM(41), SITE(112028), t171605, uint32_t(1)); }); });
{ double r_75110 = 0.0;
for (; (r_75110 < 6.0); (r_75110 = (r_75110 + 1.0))) {
{ double i_75111 = 1.0;
for (; ({ double t171608 = i_75111; (t171608 < (num(N8_75091) - 1.0)); }); (i_75111 = (i_75111 + 1.0))) {
(void)({ Value t171615 = H6_75095; double t171616 = i_75111; ({ const double t171614 = (num(({ Value t171613 = ({ Value t171611 = ({ Value t171609 = H6_75095; element(t171609, (i_75111 - 1.0)); }); add(t171611, Value((2.0 * num(({ Value t171610 = H6_75095; element(t171610, i_75111); }))))); }); add(t171613, ({ Value t171612 = H6_75095; element(t171612, (i_75111 + 1.0)); })); })) / 4.0); put(t171615, Value(t171616), Value(t171614)); t171614; }); });
} }
} }
(void)(H6_75095 = ({ const Value t171617 = H6_75095; ({ const Value t171618[] = {Value(function(w12472, "", 2, {G15_75088, F6_75083}, 2))}; invoke(t171617, NM(41), SITE(112029), t171618, uint32_t(1)); }); }));
(void)(l_75082 = ({ Obj* t171619 = object(9); copyInto(t171619, F6_75083); t171619->put(NM(149), get(g_75081, NM(149), SITE(112030))); t171619->put(NM(64), get(g_75081, NM(64), SITE(112031))); t171619->put(NM(88), z_75085); t171619->put(NM(86), get(g_75081, NM(86), SITE(112032))); t171619->put(NM(373), Value(lat2_75086)); t171619->put(NM(97), Value(n3_75087)); t171619->put(NM(186), H6_75095); t171619->put(NM(404), G15_75088); Value{t171619}; }));
if (less(get(get(self, NM(200), SITE(112033)), NM(160), SITE(112034)), Value(40.0), 1)) {
(void)({ const Value t171620 = get(self, NM(200), SITE(112035)); invoke(t171620, NM(161), SITE(112036), nullptr, uint32_t(0)); });
}
(void)({ const Value t171621 = get(self, NM(200), SITE(112037)); ({ const Value t171622[] = {get(g_75081, NM(64), SITE(112038)), l_75082}; invoke(t171621, NM(162), SITE(112039), t171622, uint32_t(2)); }); });
return l_75082;
}
// dim5 98849
Value w12527(const Call& c) { (void)c;     Value c2_75451 = c[0]; Value f3_75452 = c[1]; 
return listed({Value((num(element(c2_75451, 0.0)) * num(f3_75452))), Value((num(element(c2_75451, 1.0)) * num(f3_75452))), Value((num(element(c2_75451, 2.0)) * num(f3_75452)))});
}
// function 100345
Value w12632(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_76007 = c.fn->held_()[0];  Value c2_76009 = c[0]; Value p_76010 = c[1]; 
Value n3_76011 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_76007); Value g_76012 = ({ const Value t173442 = self; ({ const Value t173443[] = {c2_76009}; invoke(t173442, NM(289), SITE(113144), t173443, uint32_t(1)); }); });
{ double i_76013 = 0.0;
for (; less(Value(i_76013), n3_76011, 0); (i_76013 = (i_76013 + 1.0))) {
{
double u_76014 = (num(({ const Value t173445[] = {p_76010, Value(i_76013), add(Value(3.0), kind3_76007)}; call(G.hash_29, undefined, t173445, uint32_t(3)); })) - 0.5); double x_76015 = (u_76014 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_76007))); double h4_76016 = ((0.45 + (0.55 * num(({ const Value t173446[] = {p_76010, Value(i_76013), Value(5.0)}; call(G.hash_29, undefined, t173446, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_76014)))); double lean5_76017 = ({ double t173449 = (u_76014 * (0.5 + (0.5 * num(({ const Value t173447[] = {p_76010, Value(i_76013), Value(7.0)}; call(G.hash_29, undefined, t173447, uint32_t(3)); }))))); (t173449 + ((num(({ const Value t173448[] = {p_76010, Value(i_76013), Value(8.0)}; call(G.hash_29, undefined, t173448, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_76018 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_76007);
(void)({ const Value t173450 = c2_76009; invoke(t173450, NM(141), SITE(113145), nullptr, uint32_t(0)); });
(void)({ const Value t173451 = c2_76009; ({ const Value t173452[] = {Value((x_76015 - num(w_76018))), Value(0.0)}; invoke(t173451, NM(148), SITE(113146), t173452, uint32_t(2)); }); });
(void)({ const Value t173453 = c2_76009; ({ const Value t173454[] = {Value(((x_76015 - (num(w_76018) * 0.8)) + (lean5_76017 * 0.2))), Value((h4_76016 * 0.6)), Value((x_76015 + lean5_76017)), Value(h4_76016)}; invoke(t173453, NM(329), SITE(113147), t173454, uint32_t(4)); }); });
(void)({ const Value t173455 = c2_76009; ({ const Value t173456[] = {Value(((x_76015 + (num(w_76018) * 0.8)) + (lean5_76017 * 0.3))), Value((h4_76016 * 0.55)), add(Value(x_76015), w_76018), Value(0.0)}; invoke(t173455, NM(329), SITE(113148), t173456, uint32_t(4)); }); });
(void)({ const Value t173457 = c2_76009; invoke(t173457, NM(146), SITE(113149), nullptr, uint32_t(0)); });
(void)({ const Value t173458 = (truthy(Jmod(i_76013, 3.0)) ? g_76012 : TX(8247)); set(c2_76009, NM(49), t173458, SITE(113150)); t173458; });
(void)({ const Value t173459 = c2_76009; invoke(t173459, NM(143), SITE(113151), nullptr, uint32_t(0)); });
if ((equal(kind3_76007, Value(1.0)) && (Jmod(i_76013, 3.0) == 0.0))) {
{
(void)({ const Value t173460 = c2_76009; invoke(t173460, NM(141), SITE(113152), nullptr, uint32_t(0)); });
(void)({ const Value t173461 = c2_76009; ({ const Value t173462[] = {Value((x_76015 + lean5_76017)), Value((h4_76016 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_76017)), Value(0.0), Value(7.0)}; invoke(t173461, NM(142), SITE(113153), t173462, uint32_t(7)); }); });
(void)({ const Value t173463 = TX(1347); set(c2_76009, NM(49), t173463, SITE(113154)); t173463; });
(void)({ const Value t173464 = c2_76009; invoke(t173464, NM(143), SITE(113155), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// MOUTH 100776
Value w12703(const Call& c) { (void)c;     Value f3_76378 = c[0]; 
return listed({listed({Value((-8.3)), Value((-0.02))}), listed({Value((-8.3)), Value(4.7)}), listed({Value((-7.1)), Value(6.1)}), listed({add(get(f3_76378, NM(1650), SITE(113639)), Value(0.2)), Value(6.1)}), listed({add(get(f3_76378, NM(1650), SITE(113640)), Value(1.4)), Value(4.7)}), listed({add(get(f3_76378, NM(1650), SITE(113641)), Value(1.4)), Value((-0.02))})});
}
// function 100926
Value w12756(const Call& c) { (void)c;     Value f3_76625 = c[0]; 
return get(f3_76625, NM(1650), SITE(113814));
}
// ground 101087
Value w12794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76841 = c[0]; Value l_76842 = c[1]; Value st4_76843 = c[2]; Value rows3_76844 = c[3]; Value deep4_76845 = c[4]; Value U2_76846 = c[5]; Value stopNear_76847 = c[6]; Value clip2_76848 = c[7]; 
const Value t174737 = k_76841; needObject(t174737); Value band5_76849 = get(t174737, NM(542), SITE(113918)); Value F6_76850 = get(t174737, NM(255), SITE(113919)); Value fine_76851 = get(t174737, NM(811), SITE(113920));
for (Walk t174738(listed({Value((-1.0)), Value(1.0)})); t174738.next();) { Value side7_76852 = t174738.now();
{
Value o_76853 = Value(function(w12795, "o", 1, {clip2_76848, side7_76852, k_76841}, 2)); Value pave2_76854 = get(st4_76843, NM(1588), SITE(113921)); Value lawn_76855 = ({ const Value t174739 = get(st4_76843, NM(866), SITE(113922)); truthy(t174739) ? t174739 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two6_76856 = ({ const Value t174740 = get(st4_76843, NM(1587), SITE(113923)); truthy(t174740) ? t174740 : lawn_76855; });
(void)({ const Value t174741[] = {l_76842, f12795(Value(35.6), clip2_76848, side7_76852, k_76841), Value(0.0), f12795(Value(36.0), clip2_76848, side7_76852, k_76841), Value(0.0), f12798(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_76852, stopNear_76847), add(U2_76846, Value(3.0))}; call(band5_76849, undefined, t174741, uint32_t(7)); });
(void)({ const Value t174742[] = {l_76842, f12795(Value(36.0), clip2_76848, side7_76852, k_76841), Value(0.0), f12795(Value(36.0), clip2_76848, side7_76852, k_76841), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_76846, Value(3.0))}; call(band5_76849, undefined, t174742, uint32_t(7)); });
(void)({ const Value t174743[] = {l_76842, f12795(Value(36.0), clip2_76848, side7_76852, k_76841), Value(0.1), f12795(Value(43.0), clip2_76848, side7_76852, k_76841), Value(0.1), f12798(pave2_76854, side7_76852, stopNear_76847), add(U2_76846, Value(5.0))}; call(band5_76849, undefined, t174743, uint32_t(7)); });
(void)({ const Value t174744[] = {l_76842, f12795(Value(43.0), clip2_76848, side7_76852, k_76841), Value(0.1), f12795(Value(50.5), clip2_76848, side7_76852, k_76841), Value(0.1), f12798(pave2_76854, side7_76852, stopNear_76847), add(U2_76846, Value(5.0))}; call(band5_76849, undefined, t174744, uint32_t(7)); });
(void)({ const Value t174745[] = {l_76842, f12795(Value(50.5), clip2_76848, side7_76852, k_76841), Value(0.1), f12795(Value(53.0), clip2_76848, side7_76852, k_76841), Value(0.08), f12798(two6_76856, side7_76852, stopNear_76847), add(U2_76846, Value((truthy(get(st4_76843, NM(1587), SITE(113924))) ? 5.0 : 0.0)))}; call(band5_76849, undefined, t174745, uint32_t(7)); });
(void)({ const Value t174746[] = {l_76842, f12795(Value(53.0), clip2_76848, side7_76852, k_76841), Value(0.08), f12795(Value(61.5), clip2_76848, side7_76852, k_76841), Value(0.02), f12798(lawn_76855, side7_76852, stopNear_76847), add(U2_76846, Value(((({ Value t174751 = ({ const Value t174747 = global(NM(39), SITE(113925)); ({ Arr* t174748 = array(1); spread(t174748, lawn_76855); const Value t174748r = invoke(t174747, NM(260), SITE(113926), t174748->a, uint32_t(t174748->n)); keep(t174748); t174748r; }); }); (num(t174751) - num(({ const Value t174749 = global(NM(39), SITE(113927)); ({ Arr* t174750 = array(1); spread(t174750, lawn_76855); const Value t174750r = invoke(t174749, NM(259), SITE(113928), t174750->a, uint32_t(t174750->n)); keep(t174750); t174750r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_76849, undefined, t174746, uint32_t(7)); });
(void)({ const Value t174752[] = {l_76842, f12795(Value(61.5), clip2_76848, side7_76852, k_76841), Value(0.02), f12795(Value(62.0), clip2_76848, side7_76852, k_76841), Value((-0.3)), lawn_76855, U2_76846}; call(band5_76849, undefined, t174752, uint32_t(7)); });
Value z_76858 = Value(62.0);
for (Walk t174753(rows3_76844); t174753.next();) { const Value t174754 = listOf(t174753.now()); Value z1_76867 = element(t174754, 0.0); Value q2_76868 = element(t174754, 1.0);
{
if (less(z1_76867, z_76858, 2)) {
continue;
}
double n3_76869 = (truthy(fine_76851) ? Jmax(1.0, Jround(((num(z1_76867) - num(z_76858)) / 60.0))) : 1.0);
if (truthy(q2_76868)) {
{ double e_76870 = 0.0;
for (; (e_76870 < n3_76869); (e_76870 = (e_76870 + 1.0))) {
(void)({ const Value t174756[] = {l_76842, f12795(({ const Value t174757[] = {z_76858, z1_76867, Value((e_76870 / n3_76869))}; call(G.mix_26, undefined, t174757, uint32_t(3)); }), clip2_76848, side7_76852, k_76841), Value((-0.3)), f12795(({ const Value t174758[] = {z_76858, z1_76867, Value(((e_76870 + 1.0) / n3_76869))}; call(G.mix_26, undefined, t174758, uint32_t(3)); }), clip2_76848, side7_76852, k_76841), Value((-0.3)), q2_76868, U2_76846}; call(band5_76849, undefined, t174756, uint32_t(7)); });
} }
} else {
(void)({ const Value t174759 = self; ({ const Value t174760[] = {k_76841, l_76842, o_76853, z_76858, z1_76867, U2_76846}; invoke(t174759, NM(1599), SITE(113929), t174760, uint32_t(6)); }); });
}
(void)(z_76858 = z1_76867);
if (less(z1_76867, deep4_76845, 3)) {
break;
}
}
}
(void)({ F6_76850; undefined; });
}
}
return undefined;
}
// height 101143
Value w12807(const Call& c) { (void)c;   const Value g_76911 = c.fn->held_()[0];   
return g_76911;
}
// function 101188
Value w12830(const Call& c) { (void)c;   const Value o_77003 = c.fn->held_()[0]; const Value e_77007 = c.fn->held_()[1];  Value f3_77009 = c[0]; 
return add(({ const Value t174976[] = {f3_77009}; call(o_77003, undefined, t174976, uint32_t(1)); }), e_77007);
}
// function 101189
Value w12832(const Call& c) { (void)c;   const Value o_77003 = c.fn->held_()[0];  Value f3_77011 = c[0]; 
return add(({ const Value t174978[] = {f3_77011}; call(o_77003, undefined, t174978, uint32_t(1)); }), Value(0.7));
}
// free 101337
Value w12881(const Call& c) { (void)c;      
return undefined;
}
// function 101433
Value w12893(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q_77276 = c.fn->held_()[0]; const Value D9_77270 = c.fn->held_()[1]; const Value side7_77275 = c.fn->held_()[2];  Value what_77277 = c[0]; Value e_77278 = c[1]; 
if (truthy(({ const Value t175345 = ({ const bool t175344 = !equal(what_77277, TX(2092)); t175344 ? Value(t175344) : get(e_77278, NM(741), SITE(114442)); }); truthy(t175345) ? t175345 : Value(less(get(e_77278, NM(88), SITE(114443)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_77279 = ({ const Value t175346 = Q_77276; ({ const Value t175347[] = {get(e_77278, NM(90), SITE(114444))}; invoke(t175346, NM(64), SITE(114445), t175347, uint32_t(1)); }); }); double k_77280 = std::floor((num(s2_77279) / G.CHUNK_3188));
Value d_77281 = ({ const Value t175348 = D9_77270; ({ const Value t175349[] = {get(e_77278, NM(179), SITE(114446))}; invoke(t175348, NM(159), SITE(114447), t175349, uint32_t(1)); }); });
if (!truthy(d_77281)) {
(void)({ const Value t175350 = D9_77270; ({ const Value t175351[] = {get(e_77278, NM(179), SITE(114448)), (d_77281 = made(SHAPE(1871), {get(e_77278, NM(179), SITE(114449)), get(e_77278, NM(30), SITE(114450)), get(e_77278, NM(1035), SITE(114451)), get(e_77278, NM(600), SITE(114452)), get(e_77278, NM(88), SITE(114453)), get(e_77278, NM(237), SITE(114454)), element(({ const Value t175352 = get(e_77278, NM(179), SITE(114455)); ({ const Value t175353[] = {TX(477)}; invoke(t175352, NM(45), SITE(114456), t175353, uint32_t(1)); }); }), 0.0)}))}; invoke(t175350, NM(162), SITE(114457), t175351, uint32_t(2)); }); });
}
(void)({ Value t175356 = d_77281; ({ const double t175355 = ({ Value t175354 = get(d_77281, NM(88), SITE(114458)); Jmin(num(t175354), num(get(e_77278, NM(88), SITE(114459)))); }); set(t175356, NM(88), Value(t175355), SITE(114460)); t175355; }); });
Value l_77282 = ({ const Value t175357 = get(self, NM(889), SITE(114461)); ({ const Value t175358[] = {Value(k_77280)}; invoke(t175357, NM(159), SITE(114462), t175358, uint32_t(1)); }); });
if (!truthy(l_77282)) {
(void)({ const Value t175359 = get(self, NM(889), SITE(114463)); ({ const Value t175360[] = {Value(k_77280), (l_77282 = Value(array()))}; invoke(t175359, NM(162), SITE(114464), t175360, uint32_t(2)); }); });
}
(void)({ const Value t175361 = l_77282; ({ const Value t175362[] = {made(SHAPE(1872), {d_77281, s2_77279, get(e_77278, NM(88), SITE(114465)), get(e_77278, NM(167), SITE(114466)), side7_77275, get(e_77278, NM(965), SITE(114467))})}; invoke(t175361, NM(5), SITE(114468), t175362, uint32_t(1)); }); });
return undefined;
}
// across2 101686
Value f12932(Value key7_77503, double o_77504, double w_77505, double y_77506, double h4_77507, Value put5_77457, Value f3_77501, Value out8_77448) { 
return ({ const Value t175676[] = {key7_77503, f12925(f3_77501, Value((o_77504 - (w_77505 / 2.0))), Value(y_77506), out8_77448), f12925(f3_77501, Value((o_77504 + (w_77505 / 2.0))), Value(y_77506), out8_77448), f12925(f3_77501, Value((o_77504 + (w_77505 / 2.0))), Value((y_77506 + h4_77507)), out8_77448), f12925(f3_77501, Value((o_77504 - (w_77505 / 2.0))), Value((y_77506 + h4_77507)), out8_77448)}; call(put5_77457, undefined, t175676, uint32_t(5)); });
}
// mid22 102223
Value w12962(const Call& c) { (void)c;     Value l_77638 = c[0]; 
return ({ Value t175898 = ({ const Value t175896 = ({ const Value t175895 = l_77638; invoke(t175895, NM(197), SITE(114915), nullptr, uint32_t(0)); }); ({ const Value t175897[] = {Value(function(w12963, "", 2, {}, 2))}; invoke(t175896, NM(21), SITE(114916), t175897, uint32_t(1)); }); }); element(t175898, double(i32(num(lengthOf(l_77638, SITE(114917)))) >> (u32(1.0) & 31))); });
}
// STRIP 102907
Value w12978(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3296;
}
// function 105262
Value w13243(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_78851 = c.fn->held_()[0]; const Value ch2_78816 = c.fn->held_()[1];  Value e_78852 = c[0]; 
return Value(({ double t178367 = std::fabs(({ Value t178366 = get(e_78852, NM(64), SITE(116975)); (num(t178366) - f13242(q2_78851, ch2_78816)); })); less(Value(t178367), add(get(G.STOP_553, NM(80), SITE(116976)), Value(20.0)), 0); }));
}
// nose 108344
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79934 = c[0]; 
(void)({ const Value t181051 = P14_79934; ({ const Value t181052[] = {({ const Value t181053[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3413, undefined, t181053, uint32_t(4)); }), TX(1414), Value(0.28)}; invoke(t181051, NM(166), SITE(119141), t181052, uint32_t(3)); }); });
Value c2_79935 = ({ const Value t181054[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3412, undefined, t181054, uint32_t(8)); });
(void)({ const Value t181055 = P14_79934; ({ const Value t181056[] = {c2_79935, TX(1436)}; invoke(t181055, NM(166), SITE(119142), t181056, uint32_t(2)); }); });
(void)({ const Value t181057 = P14_79934; ({ const Value t181058[] = {c2_79935, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3421, Value(0.5)}), listed({Value(0.3), G.SH_3421, Value(0.0)})})}; invoke(t181057, NM(201), SITE(119143), t181058, uint32_t(4)); }); });
(void)({ const Value t181059 = P14_79934; ({ const Value t181060[] = {c2_79935, Value(0.6), TX(2429), Value(0.6)}; invoke(t181059, NM(168), SITE(119144), t181060, uint32_t(4)); }); });
Value a2_79936 = ({ const Value t181061[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3415, undefined, t181061, uint32_t(7)); });
(void)({ const Value t181062 = P14_79934; ({ const Value t181063[] = {a2_79936, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.14), TX(1436)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t181062, NM(201), SITE(119145), t181063, uint32_t(4)); }); });
(void)({ const Value t181064 = P14_79934; ({ const Value t181065[] = {({ const Value t181066[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3415, undefined, t181066, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(1.0), TX(1414), Value(0.25)})})}; invoke(t181064, NM(201), SITE(119146), t181065, uint32_t(4)); }); });
(void)({ const Value t181067 = P14_79934; ({ const Value t181068[] = {a2_79936, Value(0.5), TX(2429), Value(0.5)}; invoke(t181067, NM(168), SITE(119147), t181068, uint32_t(4)); }); });
(void)({ const Value t181069[] = {P14_79934, ({ const Value t181070[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3413, undefined, t181070, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one5_3456, undefined, t181069, uint32_t(5)); });
(void)({ Value t181071 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4330(P14_79934, t181071, TX(35), made(SHAPE(1930), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t181072 = P14_79934; ({ const Value t181073[] = {({ const Value t181074[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t181074, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t181072, NM(201), SITE(119148), t181073, uint32_t(4)); }); });
(void)({ const Value t181075[] = {P14_79934, Value(90.0)}; call(G.vanface_3466, undefined, t181075, uint32_t(2)); });
(void)({ const Value t181076[] = {P14_79934, ({ const Value t181077[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t181077, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3438, undefined, t181076, uint32_t(4)); });
(void)({ const Value t181078[] = {P14_79934, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2448), Value(0.8), Value(1.6)}; call(G.slats_3437, undefined, t181078, uint32_t(9)); });
(void)({ const Value t181079[] = {P14_79934, Value(38.0), Value(70.0), TX(2434), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6159, undefined, t181079, uint32_t(7)); });
(void)({ const Value t181080[] = {P14_79934, Value(56.0), TX(1812)}; call(G.plate4_6160, undefined, t181080, uint32_t(3)); });
(void)({ const Value t181081 = P14_79934; ({ const Value t181082[] = {({ const Value t181083[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3413, undefined, t181083, uint32_t(5)); }), TX(1416)}; invoke(t181081, NM(76), SITE(119149), t181082, uint32_t(2)); }); });
return undefined;
}
// lid 108493
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79969 = c[0]; 
(void)({ const Value t181216 = P14_79969; ({ const Value t181217[] = {({ const Value t181218[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3412, undefined, t181218, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t181216, NM(166), SITE(119181), t181217, uint32_t(3)); }); });
(void)({ const Value t181219 = P14_79969; ({ const Value t181220[] = {({ const Value t181221[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3412, undefined, t181221, uint32_t(4)); }), TX(2479), Value(0.5)}; invoke(t181219, NM(166), SITE(119182), t181220, uint32_t(3)); }); });
(void)({ const Value t181222 = P14_79969; ({ const Value t181223[] = {({ const Value t181224[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3413, undefined, t181224, uint32_t(4)); }), TX(2434), Value(0.75)}; invoke(t181222, NM(166), SITE(119183), t181223, uint32_t(3)); }); });
return undefined;
}
// function 109229
Value w13544(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80083 = c.fn->held_()[0];   
return ({ const Value t182178 = P14_80083; ({ const Value t182179[] = {({ const Value t182180[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3413, undefined, t182180, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t182178, NM(166), SITE(119450), t182179, uint32_t(2)); }); });
}
// back 109616
Value w13574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80149 = c[0]; 
(void)f4333(P14_80149, 121.0, 122.0, 392.0, made(SHAPE(1933), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t182507[] = {P14_80149, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3491, undefined, t182507, uint32_t(4)); });
(void)f4334(P14_80149, 118.0, undefined);
(void)({ const Value t182508[] = {P14_80149, Value(128.0)}; call(G.sheets_3490, undefined, t182508, uint32_t(2)); });
(void)({ const Value t182509[] = {P14_80149, Value(118.0), Value(393.4)}; call(G.tops_3492, undefined, t182509, uint32_t(3)); });
return undefined;
}
// lid 109624
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80150 = c[0]; 
(void)({ const Value t182510 = P14_80150; ({ const Value t182511[] = {({ const Value t182512[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3413, undefined, t182512, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t182510, NM(166), SITE(119533), t182511, uint32_t(2)); }); });
return undefined;
}
// nose 110538
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80320 = c[0]; 
{ double x_80321 = 14.0;
for (; (x_80321 < 116.0); (void)(x_80321 = (x_80321 + 25.0))) {
(void)({ const Value t183363 = P14_80320; ({ const Value t183364[] = {glue({TX(1625), Value(x_80321), TX(8505), ({ const Value t183365[] = {Value((x_80321 * 1.07))}; call(G.N4_3410, undefined, t183365, uint32_t(1)); }), TX(8506)}), Value(3.0), TX(1406), Value(0.8)}; invoke(t183363, NM(1753), SITE(119803), t183364, uint32_t(4)); }); });
} }
(void)({ const Value t183366 = P14_80320; ({ const Value t183367[] = {({ const Value t183368[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3413, undefined, t183368, uint32_t(5)); }), TX(1345)}; invoke(t183366, NM(166), SITE(119804), t183367, uint32_t(2)); }); });
return undefined;
}
// back 111356
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80485 = c[0]; 
Value d_80486 = ({ const Value t184474[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3415, undefined, t184474, uint32_t(5)); });
(void)({ const Value t184475 = P14_80485; ({ const Value t184476[] = {d_80486, Value(0.7), TX(2429), Value(0.8)}; invoke(t184475, NM(168), SITE(120177), t184476, uint32_t(4)); }); });
(void)({ const Value t184477 = P14_80485; ({ const Value t184478[] = {d_80486, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1414), Value(0.14)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t184477, NM(201), SITE(120178), t184478, uint32_t(4)); }); });
(void)({ const Value t184479 = P14_80485; ({ const Value t184480[] = {({ const Value t184481[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3413, undefined, t184481, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184479, NM(166), SITE(120179), t184480, uint32_t(3)); }); });
(void)({ const Value t184482[] = {P14_80485, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(8587), Value(true), Value(1.6), TX(1413)}; call(G.lam_6156, undefined, t184482, uint32_t(6)); });
(void)({ const Value t184483 = P14_80485; ({ const Value t184484[] = {({ const Value t184485[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3413, undefined, t184485, uint32_t(5)); }), TX(1413)}; invoke(t184483, NM(166), SITE(120180), t184484, uint32_t(2)); }); });
(void)({ const Value t184486 = P14_80485; ({ const Value t184487[] = {({ const Value t184488[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3413, undefined, t184488, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(0.6), TX(1557), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t184486, NM(201), SITE(120181), t184487, uint32_t(4)); }); });
(void)({ const Value t184489 = P14_80485; ({ const Value t184490[] = {({ const Value t184491[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3413, undefined, t184491, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t184489, NM(168), SITE(120182), t184490, uint32_t(4)); }); });
(void)({ const Value t184492 = P14_80485; ({ const Value t184493[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t184492, NM(547), SITE(120183), t184493, uint32_t(4)); }); });
for (Walk t184494(listed({Value(16.0), Value(28.0), Value(40.0)})); t184494.next();) { Value x_80487 = t184494.now();
(void)({ const Value t184495 = P14_80485; ({ const Value t184496[] = {({ const Value t184497[] = {x_80487, Value(95.0), Value(2.4)}; call(G.ov_3414, undefined, t184497, uint32_t(3)); }), (equal(x_80487, Value(28.0)) ? TX(1416) : TX(22))}; invoke(t184495, NM(76), SITE(120184), t184496, uint32_t(2)); }); });
}
(void)({ const Value t184498[] = {P14_80485, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3428, undefined, t184498, uint32_t(4)); });
return undefined;
}
// dash 115453
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81542 = c[0]; 
(void)({ const Value t191917 = P14_81542; ({ const Value t191918[] = {({ const Value t191919[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3572, undefined, t191919, uint32_t(5)); }), TX(1414)}; invoke(t191917, NM(166), SITE(122691), t191918, uint32_t(2)); }); });
(void)({ const Value t191920 = P14_81542; ({ const Value t191921[] = {({ const Value t191922[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3572, undefined, t191922, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t191920, NM(201), SITE(122692), t191921, uint32_t(4)); }); });
(void)({ const Value t191923 = P14_81542; ({ const Value t191924[] = {({ const Value t191925[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3572, undefined, t191925, uint32_t(4)); }), TX(1414)}; invoke(t191923, NM(166), SITE(122693), t191924, uint32_t(2)); }); });
Value d_81543 = ({ const Value t191926[] = {TX(9885)}; call(G.shut_3569, undefined, t191926, uint32_t(1)); });
(void)({ const Value t191927 = P14_81542; ({ const Value t191928[] = {d_81543, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t191927, NM(166), SITE(122694), t191928, uint32_t(2)); }); });
(void)({ const Value t191929 = P14_81542; ({ const Value t191930[] = {d_81543, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t191929, NM(201), SITE(122695), t191930, uint32_t(4)); }); });
(void)({ const Value t191931 = P14_81542; ({ const Value t191932[] = {({ const Value t191933[] = {TX(9886)}; call(G.shut_3569, undefined, t191933, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t191931, NM(201), SITE(122696), t191932, uint32_t(4)); }); });
(void)({ const Value t191934 = P14_81542; ({ const Value t191935[] = {({ const Value t191936[] = {TX(9887)}; call(G.shut_3569, undefined, t191936, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t191934, NM(201), SITE(122697), t191935, uint32_t(4)); }); });
(void)({ const Value t191937 = P14_81542; ({ const Value t191938[] = {({ const Value t191939[] = {TX(9888)}; call(G.run4_3570, undefined, t191939, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t191937, NM(168), SITE(122698), t191938, uint32_t(4)); }); });
(void)({ const Value t191940 = P14_81542; ({ const Value t191941[] = {({ const Value t191942[] = {TX(9889)}; call(G.run4_3570, undefined, t191942, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t191940, NM(168), SITE(122699), t191941, uint32_t(4)); }); });
(void)({ const Value t191943 = P14_81542; ({ const Value t191944[] = {({ const Value t191945[] = {TX(9890)}; call(G.shut_3569, undefined, t191945, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t191943, NM(166), SITE(122700), t191944, uint32_t(2)); }); });
(void)({ const Value t191946 = P14_81542; ({ const Value t191947[] = {({ const Value t191948[] = {TX(9891)}; call(G.run4_3570, undefined, t191948, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t191946, NM(168), SITE(122701), t191947, uint32_t(4)); }); });
(void)({ const Value t191949[] = {P14_81542, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_3580, undefined, t191949, uint32_t(7)); });
(void)({ const Value t191950 = P14_81542; ({ const Value t191951[] = {({ const Value t191952[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_3572, undefined, t191952, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t191950, NM(166), SITE(122702), t191951, uint32_t(2)); }); });
(void)({ const Value t191953 = P14_81542; ({ const Value t191954[] = {({ const Value t191955[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3571, undefined, t191955, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t191953, NM(166), SITE(122703), t191954, uint32_t(2)); }); });
(void)({ const Value t191956 = P14_81542; ({ const Value t191957[] = {TX(9892), Value(0.7), TX(2466), Value(0.8)}; invoke(t191956, NM(168), SITE(122704), t191957, uint32_t(4)); }); });
(void)({ const Value t191958 = P14_81542; ({ const Value t191959[] = {({ const Value t191960[] = {TX(9893)}; call(G.shut_3569, undefined, t191960, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t191958, NM(201), SITE(122705), t191959, uint32_t(4)); }); });
(void)({ const Value t191961[] = {P14_81542, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_3580, undefined, t191961, uint32_t(7)); });
(void)({ const Value t191962[] = {P14_81542, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_3580, undefined, t191962, uint32_t(7)); });
(void)({ const Value t191963 = P14_81542; ({ const Value t191964[] = {({ const Value t191965[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_3572, undefined, t191965, uint32_t(5)); }), TX(1414)}; invoke(t191963, NM(166), SITE(122706), t191964, uint32_t(2)); }); });
(void)({ const Value t191966 = P14_81542; ({ const Value t191967[] = {({ const Value t191968[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_3572, undefined, t191968, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t191966, NM(166), SITE(122707), t191967, uint32_t(3)); }); });
(void)({ const Value t191969 = P14_81542; ({ const Value t191970[] = {({ const Value t191971[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3571, undefined, t191971, uint32_t(3)); }), TX(2448), Value(0.8)}; invoke(t191969, NM(166), SITE(122708), t191970, uint32_t(3)); }); });
(void)({ const Value t191972 = P14_81542; ({ const Value t191973[] = {({ const Value t191974[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3571, undefined, t191974, uint32_t(3)); }), TX(2448), Value(0.8)}; invoke(t191972, NM(166), SITE(122709), t191973, uint32_t(3)); }); });
(void)({ const Value t191975 = P14_81542; ({ const Value t191976[] = {({ const Value t191977[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_3572, undefined, t191977, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t191975, NM(166), SITE(122710), t191976, uint32_t(2)); }); });
for (Walk t191978(listed({Value(33.4), Value(41.8), Value(50.2)})); t191978.next();) { Value x_81544 = t191978.now();
{
(void)({ const Value t191979 = P14_81542; ({ const Value t191980[] = {({ const Value t191981[] = {x_81544, Value((-46.2)), Value(3.0)}; call(G.ov2_3571, undefined, t191981, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t191979, NM(166), SITE(122711), t191980, uint32_t(2)); }); });
(void)({ const Value t191982 = P14_81542; ({ const Value t191983[] = {glue({TX(1625), x_81544, TX(9894)}), Value(0.7), TX(2466), Value(0.8)}; invoke(t191982, NM(168), SITE(122712), t191983, uint32_t(4)); }); });
}
}
(void)({ const Value t191984 = P14_81542; ({ const Value t191985[] = {({ const Value t191986[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_3572, undefined, t191986, uint32_t(5)); }), TX(22), Value(0.85)}; invoke(t191984, NM(166), SITE(122713), t191985, uint32_t(3)); }); });
return undefined;
}
// front 116359
Value w13952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81679 = c[0]; 
(void)({ const Value t193808 = P14_81679; ({ const Value t193809[] = {({ const Value t193810[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_3572, undefined, t193810, uint32_t(5)); }), TX(1414)}; invoke(t193808, NM(76), SITE(123312), t193809, uint32_t(2)); }); });
(void)({ const Value t193811 = P14_81679; ({ const Value t193812[] = {TX(10246), Value(0.4), TX(1413), Value(0.6)}; invoke(t193811, NM(1753), SITE(123313), t193812, uint32_t(4)); }); });
(void)({ const Value t193813 = P14_81679; ({ const Value t193814[] = {({ const Value t193815[] = {TX(10247)}; call(G.shut_3569, undefined, t193815, uint32_t(1)); }), TX(1413)}; invoke(t193813, NM(166), SITE(123314), t193814, uint32_t(2)); }); });
(void)({ const Value t193816 = P14_81679; ({ const Value t193817[] = {({ const Value t193818[] = {TX(10247)}; call(G.shut_3569, undefined, t193818, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t193816, NM(201), SITE(123315), t193817, uint32_t(4)); }); });
(void)({ const Value t193819 = P14_81679; ({ const Value t193820[] = {({ const Value t193821[] = {TX(10248)}; call(G.half2_3567, undefined, t193821, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t193819, NM(166), SITE(123316), t193820, uint32_t(2)); }); });
(void)({ const Value t193822 = P14_81679; ({ const Value t193823[] = {({ const Value t193824[] = {TX(10249)}; call(G.shut_3569, undefined, t193824, uint32_t(1)); }), TX(1413)}; invoke(t193822, NM(166), SITE(123317), t193823, uint32_t(2)); }); });
(void)({ const Value t193825 = P14_81679; ({ const Value t193826[] = {({ const Value t193827[] = {TX(10249)}; call(G.shut_3569, undefined, t193827, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193825, NM(201), SITE(123318), t193826, uint32_t(4)); }); });
(void)({ const Value t193828[] = {P14_81679, ({ const Value t193829[] = {TX(10250)}; call(G.half2_3567, undefined, t193829, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3586, undefined, t193828, uint32_t(4)); });
(void)({ const Value t193830 = P14_81679; ({ const Value t193831[] = {TX(10251), Value(0.5), TX(1414), Value(0.6)}; invoke(t193830, NM(168), SITE(123319), t193831, uint32_t(4)); }); });
(void)({ const Value t193832[] = {P14_81679, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3585, undefined, t193832, uint32_t(2)); });
(void)({ const Value t193833[] = {P14_81679, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t193833, uint32_t(3)); });
(void)({ const Value t193834[] = {P14_81679, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t193834, uint32_t(2)); });
(void)({ const Value t193835[] = {P14_81679, Value(143.0), Value(1.0)}; call(G.hat2_3588, undefined, t193835, uint32_t(3)); });
{ double y_81683 = 46.0;
for (; (y_81683 < 68.0); (void)(y_81683 = (y_81683 + 2.4))) {
(void)({ const Value t193837 = P14_81679; ({ const Value t193838[] = {glue({TX(10252), ({ const Value t193839[] = {Value(y_81683)}; call(G.R_3563, undefined, t193839, uint32_t(1)); }), TX(10253)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t193837, NM(168), SITE(123320), t193838, uint32_t(4)); }); });
} }
(void)({ const Value t193840 = P14_81679; ({ const Value t193841[] = {({ const Value t193842[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3572, undefined, t193842, uint32_t(5)); }), TX(1413)}; invoke(t193840, NM(166), SITE(123321), t193841, uint32_t(2)); }); });
(void)({ const Value t193843 = P14_81679; ({ const Value t193844[] = {({ const Value t193845[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3572, undefined, t193845, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t193843, NM(201), SITE(123322), t193844, uint32_t(4)); }); });
(void)({ const Value t193846 = P14_81679; ({ const Value t193847[] = {TX(10254), Value(2.4), TX(1414), Value(1.0)}; invoke(t193846, NM(1753), SITE(123323), t193847, uint32_t(4)); }); });
Value t_81680 = ({ const Value t193848[] = {TX(10255)}; call(G.half2_3567, undefined, t193848, uint32_t(1)); });
(void)({ const Value t193849 = P14_81679; ({ const Value t193850[] = {t_81680}; invoke(t193849, NM(166), SITE(123324), t193850, uint32_t(1)); }); });
(void)({ const Value t193851 = P14_81679; ({ const Value t193852[] = {t_81680, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1436), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t193851, NM(201), SITE(123325), t193852, uint32_t(4)); }); });
(void)({ const Value t193853 = P14_81679; ({ const Value t193854[] = {t_81680, Value(0.4), TX(2429), Value(0.7)}; invoke(t193853, NM(168), SITE(123326), t193854, uint32_t(4)); }); });
(void)({ const Value t193855[] = {P14_81679, ({ const Value t193856[] = {TX(10256)}; call(G.run4_3570, undefined, t193856, uint32_t(1)); }), Value(2.5), TX(1413)}; call(G.tube6_3593, undefined, t193855, uint32_t(4)); });
(void)({ const Value t193857 = P14_81679; ({ const Value t193858[] = {TX(10224), Value(0.9), TX(1413), Value(1.0)}; invoke(t193857, NM(1753), SITE(123327), t193858, uint32_t(4)); }); });
(void)({ const Value t193859 = P14_81679; ({ const Value t193860[] = {({ const Value t193861[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3571, undefined, t193861, uint32_t(4)); }), TX(1413)}; invoke(t193859, NM(76), SITE(123328), t193860, uint32_t(2)); }); });
(void)({ const Value t193862 = P14_81679; ({ const Value t193863[] = {({ const Value t193864[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3571, undefined, t193864, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193862, NM(1754), SITE(123329), t193863, uint32_t(4)); }); });
(void)({ const Value t193865[] = {P14_81679, TX(10257), Value(3.8), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t193865, uint32_t(5)); });
(void)({ const Value t193866[] = {P14_81679, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t193866, uint32_t(3)); });
(void)({ const Value t193867[] = {P14_81679, Value(32.0), Value(13.0)}; call(G.tread_3592, undefined, t193867, uint32_t(3)); });
(void)({ const Value t193868 = P14_81679; ({ const Value t193869[] = {TX(10258), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t193868, NM(1753), SITE(123330), t193869, uint32_t(4)); }); });
Value g_81681 = ({ const Value t193870[] = {TX(10259)}; call(G.half2_3567, undefined, t193870, uint32_t(1)); });
(void)({ const Value t193871 = P14_81679; ({ const Value t193872[] = {({ const Value t193873[] = {TX(10260)}; call(G.shut_3569, undefined, t193873, uint32_t(1)); }), TX(1406)}; invoke(t193871, NM(76), SITE(123331), t193872, uint32_t(2)); }); });
(void)({ const Value t193874 = P14_81679; ({ const Value t193875[] = {g_81681}; invoke(t193874, NM(166), SITE(123332), t193875, uint32_t(1)); }); });
(void)({ const Value t193876 = P14_81679; ({ const Value t193877[] = {g_81681, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.9)})})}; invoke(t193876, NM(201), SITE(123333), t193877, uint32_t(4)); }); });
(void)({ const Value t193878 = P14_81679; ({ const Value t193879[] = {g_81681, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.25), TX(1748), Value(0.0)}), listed({Value(0.45), TX(1345), Value(0.4)}), listed({Value(0.6), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t193878, NM(1752), SITE(123334), t193879, uint32_t(4)); }); });
(void)({ const Value t193880 = P14_81679; ({ const Value t193881[] = {g_81681, Value(0.4), TX(2429), Value(0.8)}; invoke(t193880, NM(168), SITE(123335), t193881, uint32_t(4)); }); });
(void)({ const Value t193882 = P14_81679; ({ const Value t193883[] = {({ const Value t193884[] = {TX(10261)}; call(G.run4_3570, undefined, t193884, uint32_t(1)); }), Value(0.8), TX(1413), Value(1.0)}; invoke(t193882, NM(1753), SITE(123336), t193883, uint32_t(4)); }); });
for (Walk t193885(listed({listed({TX(10262), Value(5.0)}), listed({TX(10263), Value(6.8)})})); t193885.next();) { const Value t193886 = listOf(t193885.now()); Value d_81684 = element(t193886, 0.0); Value w_81685 = element(t193886, 1.0);
{
(void)({ const Value t193887 = P14_81679; ({ const Value t193888[] = {d_81684, add(w_81685, Value(0.5)), TX(1414), Value(0.6)}; invoke(t193887, NM(1753), SITE(123337), t193888, uint32_t(4)); }); });
(void)({ const Value t193889 = P14_81679; ({ const Value t193890[] = {d_81684, w_81685, TX(2447), Value(1.0)}; invoke(t193889, NM(1753), SITE(123338), t193890, uint32_t(4)); }); });
(void)({ const Value t193891 = P14_81679; ({ const Value t193892[] = {d_81684, Value((num(w_81685) * 0.5)), TX(1413), Value(1.0)}; invoke(t193891, NM(1753), SITE(123339), t193892, uint32_t(4)); }); });
(void)({ const Value t193893 = P14_81679; ({ const Value t193894[] = {d_81684, Value((num(w_81685) * 0.16)), TX(1557), Value(0.8)}; invoke(t193893, NM(1753), SITE(123340), t193894, uint32_t(4)); }); });
}
}
(void)({ const Value t193895 = P14_81679; ({ const Value t193896[] = {({ const Value t193897[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3571, undefined, t193897, uint32_t(3)); }), TX(1413)}; invoke(t193895, NM(76), SITE(123341), t193896, uint32_t(2)); }); });
(void)({ const Value t193898 = P14_81679; ({ const Value t193899[] = {({ const Value t193900[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3571, undefined, t193900, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193898, NM(1753), SITE(123342), t193899, uint32_t(4)); }); });
(void)({ const Value t193901 = P14_81679; ({ const Value t193902[] = {({ const Value t193903[] = {TX(10264)}; call(G.run4_3570, undefined, t193903, uint32_t(1)); }), Value(1.8), TX(1413), Value(1.0)}; invoke(t193901, NM(1753), SITE(123343), t193902, uint32_t(4)); }); });

(void)f13953(18.4, 83.4, 6.2, TX(8301), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_81679);
(void)f13953(25.6, 77.6, 3.6, TX(1838), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_81679);
(void)({ const Value t193904 = P14_81679; ({ const Value t193905[] = {({ const Value t193906[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3571, undefined, t193906, uint32_t(3)); }), TX(1413)}; invoke(t193904, NM(166), SITE(123344), t193905, uint32_t(2)); }); });
(void)({ const Value t193907 = P14_81679; ({ const Value t193908[] = {({ const Value t193909[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3571, undefined, t193909, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t193907, NM(201), SITE(123345), t193908, uint32_t(4)); }); });
(void)({ const Value t193910 = P14_81679; ({ const Value t193911[] = {({ const Value t193912[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3571, undefined, t193912, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193910, NM(168), SITE(123346), t193911, uint32_t(4)); }); });
(void)({ const Value t193913 = P14_81679; ({ const Value t193914[] = {TX(173), glue({TX(10265)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t193913, NM(225), SITE(123347), t193914, uint32_t(3)); }); });
(void)({ const Value t193915 = P14_81679; ({ const Value t193916[] = {({ const Value t193917[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3571, undefined, t193917, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193915, NM(201), SITE(123348), t193916, uint32_t(4)); }); });
for (Walk t193918(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t193918.next();) { Value x_81692 = t193918.now();
(void)({ const Value t193919 = P14_81679; ({ const Value t193920[] = {glue({TX(1625), x_81692, TX(25), ({ const Value t193921[] = {Value((93.4 - std::sqrt((74.0 - (num(x_81692) * num(x_81692))))))}; call(G.R_3563, undefined, t193921, uint32_t(1)); }), TX(9068), ({ const Value t193922[] = {Value((93.4 + std::sqrt((74.0 - (num(x_81692) * num(x_81692))))))}; call(G.R_3563, undefined, t193922, uint32_t(1)); })}), Value(0.25), TX(2434), Value(0.4)}; invoke(t193919, NM(168), SITE(123349), t193920, uint32_t(4)); }); });
}
return undefined;
}
// front 119096
Value w14080(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82367 = c[0]; 
(void)({ const Value t198546 = P14_82367; ({ const Value t198547[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t198546, NM(518), SITE(125121), t198547, uint32_t(3)); }); });
(void)({ const Value t198548 = P14_82367; ({ const Value t198549[] = {TX(11202), TX(1414)}; invoke(t198548, NM(166), SITE(125122), t198549, uint32_t(2)); }); });
Value O2_82368 = ({ const Value t198550[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3650, undefined, t198550, uint32_t(1)); });
(void)({ const Value t198551[] = {P14_82367, O2_82368, Value(80.0), Value(121.0), made(SHAPE(637), {Value(0.4)})}; call(G.shell3_3654, undefined, t198551, uint32_t(5)); });
(void)({ const Value t198552[] = {P14_82367, ({ const Value t198553[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3650, undefined, t198553, uint32_t(1)); }), ({ const Value t198554[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3650, undefined, t198554, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t198552, uint32_t(6)); });
(void)({ const Value t198555 = P14_82367; ({ const Value t198556[] = {TX(11203), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t198555, NM(76), SITE(125123), t198556, uint32_t(2)); }); });
(void)({ const Value t198557 = P14_82367; ({ const Value t198558[] = {TX(11204), Value(0.8), TX(1413), Value(0.85)}; invoke(t198557, NM(1753), SITE(125124), t198558, uint32_t(4)); }); });
(void)({ const Value t198559 = P14_82367; ({ const Value t198560[] = {TX(11205), Value(0.8), TX(1413), Value(0.7)}; invoke(t198559, NM(168), SITE(125125), t198560, uint32_t(4)); }); });
(void)({ const Value t198561 = P14_82367; ({ const Value t198562[] = {TX(11206), TX(1414)}; invoke(t198561, NM(76), SITE(125126), t198562, uint32_t(2)); }); });
(void)({ const Value t198563 = P14_82367; ({ const Value t198564[] = {TX(11207), Value(0.7), TX(2447)}; invoke(t198563, NM(168), SITE(125127), t198564, uint32_t(3)); }); });
(void)({ const Value t198565 = P14_82367; ({ const Value t198566[] = {TX(11208), Value(0.7), TX(2447)}; invoke(t198565, NM(168), SITE(125128), t198566, uint32_t(3)); }); });
(void)({ const Value t198567 = P14_82367; ({ const Value t198568[] = {({ const Value t198569[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3650, undefined, t198569, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.18)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t198567, NM(201), SITE(125129), t198568, uint32_t(4)); }); });
(void)({ const Value t198570[] = {P14_82367, TX(11209), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(0.45), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.2)})})}; call(G.side4_3658, undefined, t198570, uint32_t(5)); });
(void)({ const Value t198571 = P14_82367; ({ const Value t198572[] = {TX(11210), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t198571, NM(1754), SITE(125130), t198572, uint32_t(4)); }); });
(void)({ const Value t198573 = P14_82367; ({ const Value t198574[] = {TX(11211), Value(0.4), TX(2429), Value(0.7)}; invoke(t198573, NM(168), SITE(125131), t198574, uint32_t(4)); }); });
(void)({ const Value t198575 = P14_82367; ({ const Value t198576[] = {TX(11212), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t198575, NM(201), SITE(125132), t198576, uint32_t(4)); }); });
(void)({ const Value t198577 = P14_82367; ({ const Value t198578[] = {TX(11212), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1748), Value(0.1)}), listed({Value(0.14), TX(1748), Value(0.4)}), listed({Value(0.4), TX(1748), Value(0.0)}), listed({Value(0.6), TX(1748), Value(0.0)}), listed({Value(0.86), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.1)})})}; invoke(t198577, NM(1752), SITE(125133), t198578, uint32_t(4)); }); });
(void)({ const Value t198579 = P14_82367; ({ const Value t198580[] = {({ const Value t198581[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3653, undefined, t198581, uint32_t(4)); }), TX(1413)}; invoke(t198579, NM(76), SITE(125134), t198580, uint32_t(2)); }); });
(void)({ const Value t198582 = P14_82367; ({ const Value t198583[] = {TX(11213), Value(0.5), TX(1413), Value(0.9)}; invoke(t198582, NM(1753), SITE(125135), t198583, uint32_t(4)); }); });
for (Walk t198584(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t198584.next();) { const Value t198585 = listOf(t198584.now()); Value x_82369 = element(t198585, 0.0); Value y_82370 = element(t198585, 1.0);
{
(void)({ const Value t198586 = P14_82367; ({ const Value t198587[] = {glue({TX(1625), Value((num(x_82369) - 9.0)), TX(25), add(y_82370, Value(2.6)), TX(2426), add(x_82369, Value(9.0)), TX(25), add(y_82370, Value(2.6)), TX(2442), add(x_82369, Value(9.0)), TX(25), Value((num(y_82370) - 3.6)), TX(190), Value((num(x_82369) - 9.0)), TX(25), Value((num(y_82370) - 3.6)), TX(190), Value((num(x_82369) - 9.0)), TX(25), add(y_82370, Value(2.6))}), Value(0.35), TX(2429), Value(0.65)}; invoke(t198586, NM(168), SITE(125136), t198587, uint32_t(4)); }); });
(void)({ const Value t198588 = P14_82367; ({ const Value t198589[] = {({ const Value t198590[] = {x_82369, Value((num(y_82370) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3653, undefined, t198590, uint32_t(4)); }), TX(1413)}; invoke(t198588, NM(166), SITE(125137), t198589, uint32_t(2)); }); });
}
}
(void)({ const Value t198591 = P14_82367; ({ const Value t198592[] = {TX(11214), Value(0.35), TX(2429), Value(0.6)}; invoke(t198591, NM(168), SITE(125138), t198592, uint32_t(4)); }); });
(void)({ const Value t198593 = P14_82367; ({ const Value t198594[] = {({ const Value t198595[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3653, undefined, t198595, uint32_t(4)); }), TX(1413)}; invoke(t198593, NM(166), SITE(125139), t198594, uint32_t(2)); }); });
(void)({ const Value t198596 = P14_82367; ({ const Value t198597[] = {({ const Value t198598[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3653, undefined, t198598, uint32_t(4)); }), TX(1414), Value(0.9)}; invoke(t198596, NM(76), SITE(125140), t198597, uint32_t(3)); }); });
(void)({ const Value t198599 = P14_82367; ({ const Value t198600[] = {({ const Value t198601[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3653, undefined, t198601, uint32_t(4)); }), TX(1413)}; invoke(t198599, NM(76), SITE(125141), t198600, uint32_t(2)); }); });
(void)({ const Value t198602 = P14_82367; ({ const Value t198603[] = {({ const Value t198604[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3653, undefined, t198604, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2447), Value(0.9)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t198602, NM(1754), SITE(125142), t198603, uint32_t(4)); }); });
(void)({ const Value t198605 = P14_82367; ({ const Value t198606[] = {({ const Value t198607[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3653, undefined, t198607, uint32_t(4)); }), TX(1406)}; invoke(t198605, NM(76), SITE(125143), t198606, uint32_t(2)); }); });
(void)({ const Value t198608 = P14_82367; ({ const Value t198609[] = {({ const Value t198610[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3653, undefined, t198610, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1345), Value(0.25)}), listed({Value(0.35), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t198608, NM(1754), SITE(125144), t198609, uint32_t(4)); }); });
(void)({ const Value t198611[] = {P14_82367, Value(61.2), Value(58.8), Value(8.2), TX(173)}; call(G.glassRound_3660, undefined, t198611, uint32_t(5)); });
(void)({ const Value t198612 = P14_82367; ({ const Value t198613[] = {TX(11215), TX(1557), Value(0.4)}; invoke(t198612, NM(76), SITE(125145), t198613, uint32_t(3)); }); });
(void)({ const Value t198614 = P14_82367; ({ const Value t198615[] = {({ const Value t198616[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3653, undefined, t198616, uint32_t(4)); }), TX(1413)}; invoke(t198614, NM(166), SITE(125146), t198615, uint32_t(2)); }); });
(void)({ const Value t198617 = P14_82367; ({ const Value t198618[] = {({ const Value t198619[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3653, undefined, t198619, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t198617, NM(201), SITE(125147), t198618, uint32_t(4)); }); });
(void)({ const Value t198620 = P14_82367; ({ const Value t198621[] = {({ const Value t198622[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3653, undefined, t198622, uint32_t(4)); }), TX(1414)}; invoke(t198620, NM(166), SITE(125148), t198621, uint32_t(2)); }); });
{ double x_82371 = (-23.6);
for (; (x_82371 < 25.0); (void)(x_82371 = (x_82371 + 1.9))) {
{
double h4_82372 = ((6.0 * std::sqrt((1.0 - Jpow((x_82371 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t198624 = P14_82367; ({ const Value t198625[] = {glue({TX(1625), Value(x_82371), TX(25), Value((39.8 - h4_82372)), TX(2426), Value(x_82371), TX(25), Value((39.8 + h4_82372))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t198624, NM(168), SITE(125149), t198625, uint32_t(4)); }); });
}
} }
for (Walk t198626(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t198626.next();) { Value y_82373 = t198626.now();
{
double h4_82374 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_82373) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t198627 = P14_82367; ({ const Value t198628[] = {glue({TX(1625), Value((-h4_82374)), TX(25), y_82373, TX(2426), Value(h4_82374), TX(25), y_82373}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t198627, NM(168), SITE(125150), t198628, uint32_t(4)); }); });
}
}
(void)({ const Value t198629 = P14_82367; ({ const Value t198630[] = {({ const Value t198631[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3652, undefined, t198631, uint32_t(5)); }), TX(1414)}; invoke(t198629, NM(76), SITE(125151), t198630, uint32_t(2)); }); });
(void)({ const Value t198632 = P14_82367; ({ const Value t198633[] = {({ const Value t198634[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3652, undefined, t198634, uint32_t(5)); }), TX(1413)}; invoke(t198632, NM(76), SITE(125152), t198633, uint32_t(2)); }); });
(void)({ const Value t198635 = P14_82367; ({ const Value t198636[] = {({ const Value t198637[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3652, undefined, t198637, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t198635, NM(76), SITE(125153), t198636, uint32_t(2)); }); });
{ double x_82375 = 37.4;
for (; (x_82375 < 48.6); (void)(x_82375 = (x_82375 + 1.5))) {
(void)({ const Value t198639 = P14_82367; ({ const Value t198640[] = {glue({TX(1625), Value(x_82375), TX(11216), Value(x_82375), TX(11217)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t198639, NM(1753), SITE(125154), t198640, uint32_t(4)); }); });
} }
(void)({ const Value t198641 = P14_82367; ({ const Value t198642[] = {({ const Value t198643[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3653, undefined, t198643, uint32_t(3)); }), TX(1414)}; invoke(t198641, NM(76), SITE(125155), t198642, uint32_t(2)); }); });
(void)({ const Value t198644 = P14_82367; ({ const Value t198645[] = {TX(11218), Value(0.4), TX(1345), Value(0.5)}; invoke(t198644, NM(1753), SITE(125156), t198645, uint32_t(4)); }); });
(void)({ const Value t198646 = P14_82367; ({ const Value t198647[] = {({ const Value t198648[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3653, undefined, t198648, uint32_t(3)); }), TX(1414)}; invoke(t198646, NM(76), SITE(125157), t198647, uint32_t(2)); }); });
(void)({ const Value t198649 = P14_82367; ({ const Value t198650[] = {({ const Value t198651[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3653, undefined, t198651, uint32_t(3)); }), TX(1413)}; invoke(t198649, NM(76), SITE(125158), t198650, uint32_t(2)); }); });
(void)({ const Value t198652 = P14_82367; ({ const Value t198653[] = {TX(1838), ({ const Value t198654[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3653, undefined, t198654, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t198652, NM(225), SITE(125159), t198653, uint32_t(3)); }); });
(void)({ const Value t198655 = P14_82367; ({ const Value t198656[] = {TX(11219), TX(1414)}; invoke(t198655, NM(166), SITE(125160), t198656, uint32_t(2)); }); });
(void)({ const Value t198657 = P14_82367; ({ const Value t198658[] = {TX(11220), TX(1414), Value(0.85)}; invoke(t198657, NM(166), SITE(125161), t198658, uint32_t(3)); }); });
return undefined;
}
// dash 122555
Value w14204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83238 = c[0]; 
(void)({ const Value t204724 = P14_83238; ({ const Value t204725[] = {({ const Value t204726[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_3572, undefined, t204726, uint32_t(5)); }), TX(1414)}; invoke(t204724, NM(166), SITE(127471), t204725, uint32_t(2)); }); });
(void)({ const Value t204727 = P14_83238; ({ const Value t204728[] = {({ const Value t204729[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_3572, undefined, t204729, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204727, NM(201), SITE(127472), t204728, uint32_t(4)); }); });
(void)({ const Value t204730 = P14_83238; ({ const Value t204731[] = {({ const Value t204732[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_3572, undefined, t204732, uint32_t(4)); }), TX(1414)}; invoke(t204730, NM(166), SITE(127473), t204731, uint32_t(2)); }); });
Value d_83239 = ({ const Value t204733[] = {TX(12436)}; call(G.shut_3569, undefined, t204733, uint32_t(1)); });
(void)({ const Value t204734 = P14_83238; ({ const Value t204735[] = {d_83239, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t204734, NM(166), SITE(127474), t204735, uint32_t(2)); }); });
(void)({ const Value t204736 = P14_83238; ({ const Value t204737[] = {d_83239, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t204736, NM(201), SITE(127475), t204737, uint32_t(4)); }); });
(void)({ const Value t204738 = P14_83238; ({ const Value t204739[] = {({ const Value t204740[] = {TX(12437)}; call(G.shut_3569, undefined, t204740, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t204738, NM(166), SITE(127476), t204739, uint32_t(2)); }); });
(void)({ const Value t204741 = P14_83238; ({ const Value t204742[] = {({ const Value t204743[] = {TX(12438)}; call(G.shut_3569, undefined, t204743, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t204741, NM(201), SITE(127477), t204742, uint32_t(4)); }); });
(void)({ const Value t204744 = P14_83238; ({ const Value t204745[] = {({ const Value t204746[] = {TX(12439)}; call(G.shut_3569, undefined, t204746, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t204744, NM(201), SITE(127478), t204745, uint32_t(4)); }); });
{ double k_83241 = 0.0;
for (; (k_83241 < 6.0); (k_83241 = (k_83241 + 1.0))) {
{
double y_83242 = ((-21.8) - (k_83241 * 2.6)); Value e_83243 = ({ Value t204748 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t204748, k_83241); });
(void)({ const Value t204749 = P14_83238; ({ const Value t204750[] = {glue({TX(12440), Value(y_83242), TX(2426), e_83243, TX(25), Value((y_83242 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t204749, NM(168), SITE(127479), t204750, uint32_t(4)); }); });
(void)({ const Value t204751 = P14_83238; ({ const Value t204752[] = {glue({TX(12440), Value((y_83242 - 0.9)), TX(2426), e_83243, TX(25), Value((y_83242 - 1.4))}), Value(0.5), TX(1414), Value(0.9)}; invoke(t204751, NM(168), SITE(127480), t204752, uint32_t(4)); }); });
}
} }
(void)({ const Value t204753 = P14_83238; ({ const Value t204754[] = {TX(12441), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t204753, NM(168), SITE(127481), t204754, uint32_t(4)); }); });
(void)({ const Value t204755 = P14_83238; ({ const Value t204756[] = {({ const Value t204757[] = {TX(12442)}; call(G.run4_3570, undefined, t204757, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t204755, NM(168), SITE(127482), t204756, uint32_t(4)); }); });
(void)({ const Value t204758 = P14_83238; ({ const Value t204759[] = {({ const Value t204760[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_3572, undefined, t204760, uint32_t(5)); }), TX(1414)}; invoke(t204758, NM(166), SITE(127483), t204759, uint32_t(2)); }); });
(void)({ const Value t204761[] = {P14_83238, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t204761, uint32_t(7)); });
(void)({ const Value t204762 = P14_83238; ({ const Value t204763[] = {({ const Value t204764[] = {TX(12443)}; call(G.run4_3570, undefined, t204764, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t204762, NM(168), SITE(127484), t204763, uint32_t(4)); }); });
(void)({ const Value t204765 = P14_83238; ({ const Value t204766[] = {({ const Value t204767[] = {TX(12444)}; call(G.shut_3569, undefined, t204767, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t204765, NM(201), SITE(127485), t204766, uint32_t(4)); }); });
(void)({ const Value t204768 = P14_83238; ({ const Value t204769[] = {({ const Value t204770[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_3572, undefined, t204770, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t204768, NM(166), SITE(127486), t204769, uint32_t(2)); }); });
(void)({ const Value t204771 = P14_83238; ({ const Value t204772[] = {({ const Value t204773[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3571, undefined, t204773, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t204771, NM(166), SITE(127487), t204772, uint32_t(2)); }); });
(void)({ const Value t204774 = P14_83238; ({ const Value t204775[] = {({ const Value t204776[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3571, undefined, t204776, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t204774, NM(166), SITE(127488), t204775, uint32_t(2)); }); });
(void)({ const Value t204777 = P14_83238; ({ const Value t204778[] = {TX(12445), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t204777, NM(168), SITE(127489), t204778, uint32_t(4)); }); });
(void)({ const Value t204779 = P14_83238; ({ const Value t204780[] = {({ const Value t204781[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_3572, undefined, t204781, uint32_t(5)); }), TX(2466)}; invoke(t204779, NM(166), SITE(127490), t204780, uint32_t(2)); }); });
for (Walk t204782(listed({Value(60.0), Value(64.4), Value(80.0)})); t204782.next();) { Value x_83244 = t204782.now();
(void)({ const Value t204783 = P14_83238; ({ const Value t204784[] = {({ const Value t204785[] = {x_83244, Value((-41.6)), Value(1.4)}; call(G.ov2_3571, undefined, t204785, uint32_t(3)); }), TX(1414)}; invoke(t204783, NM(166), SITE(127491), t204784, uint32_t(2)); }); });
}
(void)({ const Value t204786 = P14_83238; ({ const Value t204787[] = {({ const Value t204788[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_3572, undefined, t204788, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t204786, NM(166), SITE(127492), t204787, uint32_t(3)); }); });
for (Walk t204789(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t204789.next();) { const Value t204790 = listOf(t204789.now()); Value x_83245 = element(t204790, 0.0); Value c3_83246 = element(t204790, 1.0);
{
(void)({ const Value t204791 = P14_83238; ({ const Value t204792[] = {({ const Value t204793[] = {x_83245, Value((-45.0)), Value(1.9)}; call(G.ov2_3571, undefined, t204793, uint32_t(3)); }), TX(1414)}; invoke(t204791, NM(166), SITE(127493), t204792, uint32_t(2)); }); });
(void)({ const Value t204794 = P14_83238; ({ const Value t204795[] = {({ const Value t204796[] = {x_83245, Value((-45.0)), Value(1.4)}; call(G.ov2_3571, undefined, t204796, uint32_t(3)); }), c3_83246}; invoke(t204794, NM(166), SITE(127494), t204795, uint32_t(2)); }); });
}
}
Value c2_83240 = ({ const Value t204797[] = {TX(12446)}; call(G.shut_3569, undefined, t204797, uint32_t(1)); });
(void)({ const Value t204798 = P14_83238; ({ const Value t204799[] = {c2_83240, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t204798, NM(166), SITE(127495), t204799, uint32_t(2)); }); });
(void)({ const Value t204800 = P14_83238; ({ const Value t204801[] = {c2_83240, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204800, NM(201), SITE(127496), t204801, uint32_t(4)); }); });
(void)({ const Value t204802 = P14_83238; ({ const Value t204803[] = {({ const Value t204804[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_3572, undefined, t204804, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t204802, NM(166), SITE(127497), t204803, uint32_t(2)); }); });
(void)({ const Value t204805 = P14_83238; ({ const Value t204806[] = {({ const Value t204807[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3572, undefined, t204807, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t204805, NM(166), SITE(127498), t204806, uint32_t(3)); }); });
for (Walk t204808(listed({Value(44.4), Value(60.0)})); t204808.next();) { Value x_83247 = t204808.now();
(void)({ const Value t204809 = P14_83238; ({ const Value t204810[] = {({ const Value t204811[] = {x_83247, Value((-55.2)), Value(1.4)}; call(G.ov2_3571, undefined, t204811, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t204809, NM(166), SITE(127499), t204810, uint32_t(2)); }); });
}
(void)({ const Value t204812 = P14_83238; ({ const Value t204813[] = {({ const Value t204814[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_3572, undefined, t204814, uint32_t(5)); }), TX(1414)}; invoke(t204812, NM(166), SITE(127500), t204813, uint32_t(2)); }); });
(void)({ const Value t204815 = P14_83238; ({ const Value t204816[] = {({ const Value t204817[] = {TX(12447)}; call(G.shut_3569, undefined, t204817, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t204815, NM(201), SITE(127501), t204816, uint32_t(4)); }); });
(void)({ const Value t204818 = P14_83238; ({ const Value t204819[] = {TX(12448), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t204818, NM(168), SITE(127502), t204819, uint32_t(4)); }); });
(void)({ const Value t204820 = P14_83238; ({ const Value t204821[] = {({ const Value t204822[] = {TX(12449)}; call(G.shut_3569, undefined, t204822, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t204820, NM(201), SITE(127503), t204821, uint32_t(4)); }); });
return undefined;
}
// function 124418
Value w14333(const Call& c) { (void)c;     Value v_84004 = c[0]; 
return Value(Jround((num(v_84004) * 20.0)));
}
// VS 126118
Value w14524(const Call& c) { (void)c;     Value attr_84986 = c[0]; Value out8_84987 = c[1]; Value body3_84988 = c[2]; 
return glue({TX(12894), attr_84986, TX(12895), ({ const Value t210401 = out8_84987; ({ const Value t210402[] = {regex(TX(12896), "g"), TX(2587)}; invoke(t210401, NM(1515), SITE(130414), t210402, uint32_t(2)); }); }), TX(12897), body3_84988, TX(12898)});
}
// heat 127634
Value w14678(const Call& c) { (void)c;     Value p_85869 = c[0]; Value x_85870 = c[1]; Value y_85871 = c[2]; Value h4_85872 = c[3]; Value c2_85873 = c[4]; Value w_85874 = c[5]; 
double q2_85875 = (num(h4_85872) / 2.0);
(void)({ const Value t212961 = p_85869; ({ const Value t212962[] = {c2_85873, w_85874, x_85870, Value((num(y_85871) - q2_85875)), x_85870, add(y_85871, Value((q2_85875 * 0.3)))}; invoke(t212961, NM(204), SITE(132769), t212962, uint32_t(6)); }); });
(void)({ const Value t212963 = p_85869; ({ const Value t212964[] = {c2_85873, w_85874, x_85870, Value((num(y_85871) - (q2_85875 * 0.8))), add(x_85870, Value((q2_85875 * 0.5))), Value((num(y_85871) - (q2_85875 * 0.8)))}; invoke(t212963, NM(204), SITE(132770), t212964, uint32_t(6)); }); });
(void)({ const Value t212965 = p_85869; ({ const Value t212966[] = {c2_85873, w_85874, x_85870, Value((num(y_85871) - (q2_85875 * 0.3))), add(x_85870, Value((q2_85875 * 0.5))), Value((num(y_85871) - (q2_85875 * 0.3)))}; invoke(t212965, NM(204), SITE(132771), t212966, uint32_t(6)); }); });
(void)({ const Value t212967 = p_85869; ({ const Value t212968[] = {x_85870, add(y_85871, Value((q2_85875 * 0.35))), Value((q2_85875 * 0.26)), c2_85873}; invoke(t212967, NM(215), SITE(132772), t212968, uint32_t(4)); }); });
for (Walk t212969(listed({Value((-1.0)), Value(1.0)})); t212969.next();) { Value m3_85876 = t212969.now();
(void)({ const Value t212970 = p_85869; ({ const Value t212971[] = {c2_85873, w_85874, add(x_85870, Value(((num(m3_85876) * q2_85875) * 0.45))), add(y_85871, Value((q2_85875 * 0.55))), add(x_85870, Value(((num(m3_85876) * q2_85875) * 0.75))), add(y_85871, Value((q2_85875 * 0.4))), add(x_85870, Value((num(m3_85876) * q2_85875))), add(y_85871, Value((q2_85875 * 0.55)))}; invoke(t212970, NM(204), SITE(132773), t212971, uint32_t(8)); }); });
}
(void)({ const Value t212972 = p_85869; ({ const Value t212973[] = {c2_85873, w_85874, Value((num(x_85870) - q2_85875)), add(y_85871, Value(q2_85875)), Value((num(x_85870) - (q2_85875 * 0.5))), add(y_85871, Value((q2_85875 * 0.82))), x_85870, add(y_85871, Value(q2_85875)), add(x_85870, Value((q2_85875 * 0.5))), add(y_85871, Value((q2_85875 * 0.82))), add(x_85870, Value(q2_85875)), add(y_85871, Value(q2_85875))}; invoke(t212972, NM(204), SITE(132774), t212973, uint32_t(12)); }); });
return undefined;
}
// function 128273
Value w14744(const Call& c) { (void)c;   const Value g_86170 = c.fn->held_()[0]; const Value ink_86146 = c.fn->held_()[1]; const Value tone3_86138 = c.fn->held_()[2]; const Value glow3_86139 = c.fn->held_()[3];  const Value t213570 = listOf(c[0]); Value a2_86171 = element(t213570, 0.0); Value q2_86172 = element(t213570, 1.0); 
return ({ const Value t213571 = g_86170; ({ const Value t213572[] = {a2_86171, f14741(q2_86172, undefined, undefined, tone3_86138, glow3_86139)}; invoke(t213571, NM(234), SITE(133317), t213572, uint32_t(2)); }); });
}
// sail 128777
Value w14813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86596 = c[0]; Value b_86597 = c[1]; Value t214425 = c[2]; if (t214425.undef()) t214425 = TX(2434); Value col_86598 = t214425; 
const Value t214427 = listOf(({ const Value t214426 = get(get(self, NM(529), SITE(133990)), NM(271), SITE(133991)); truthy(t214426) ? t214426 : listed({Value(9.0)}); })); Value wf_86599 = element(t214427, 0.0); double u_86600 = (num(add(element(get(get(self, NM(529), SITE(133992)), NM(173), SITE(133993)), 0.0), wf_86599)) - 0.5); Value fr_86601 = (truthy(get(get(self, NM(529), SITE(133996)), NM(238), SITE(133997))) ? element(get(get(self, NM(529), SITE(133994)), NM(238), SITE(133995)), 0.0) : Value(0.0)); double t_86602 = (num(b_86597) / ({ Value t214428 = element(get(get(self, NM(529), SITE(133998)), NM(38), SITE(133999)), 1.0); (num(t214428) - num(element(get(get(self, NM(529), SITE(134000)), NM(173), SITE(134001)), 1.0))); })); Value e_86603 = ({ const Value t214429 = self; ({ const Value t214430[] = {Value(t_86602), Value(1.0)}; invoke(t214429, NM(837), SITE(134002), t214430, uint32_t(2)); }); }); Value q2_86604 = listed({listed({Value((num(add(Value(u_86600), fr_86601)) - 4.0)), Value((num(({ const Value t214431 = self; ({ const Value t214432[] = {Value((num(add(Value(u_86600), fr_86601)) - 4.0))}; invoke(t214431, NM(38), SITE(134003), t214432, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_86600), fr_86601), a2_86596), Value((num(({ const Value t214433 = self; ({ const Value t214434[] = {add(add(Value(u_86600), fr_86601), a2_86596)}; invoke(t214433, NM(38), SITE(134004), t214434, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_86603, 0.0), fr_86601), Value(0.3)), element(e_86603, 1.0), Value(true)}), listed({Value((num(add(element(e_86603, 0.0), fr_86601)) - 4.0)), element(e_86603, 1.0), Value(true)})}); Value d_86605 = ({ const Value t214435 = self; ({ const Value t214436[] = {q2_86604}; invoke(t214435, NM(584), SITE(134005), t214436, uint32_t(1)); }); });
(void)({ const Value t214437 = get(self, NM(614), SITE(134006)); ({ const Value t214438[] = {d_86605, col_86598}; invoke(t214437, NM(166), SITE(134007), t214438, uint32_t(2)); }); });
(void)({ const Value t214439 = get(self, NM(614), SITE(134008)); ({ const Value t214440[] = {d_86605, Value((num(get(self, NM(64), SITE(134009))) * u_86600)), Value(({ Value t214441 = get(self, NM(64), SITE(134010)); (num(t214441) * num(add(Value(u_86600), a2_86596))); })), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t214439, NM(1752), SITE(134011), t214440, uint32_t(4)); }); });
(void)({ const Value t214442 = get(self, NM(614), SITE(134012)); ({ const Value t214443[] = {d_86605, Value(0.35), TX(1414), Value(0.8)}; invoke(t214442, NM(168), SITE(134013), t214443, uint32_t(4)); }); });
return undefined;
}
// after 129587
Value w14867(const Call& c) { (void)c;     Value D9_86800 = c[0]; Value P14_86801 = c[1]; Value far6_86802 = c[2]; 

if (truthy(far6_86802)) {
return f14868(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_86801, D9_86800);
}
(void)f14868(listed({({ const Value t215483 = D9_86800; ({ const Value t215484[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t215483, NM(6), SITE(134523), t215484, uint32_t(3)); }); }), ({ const Value t215485 = D9_86800; ({ const Value t215486[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t215485, NM(6), SITE(134524), t215486, uint32_t(3)); }); })}), 3.4, P14_86801, D9_86800);
(void)f14868(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_86801, D9_86800);
return undefined;
}
// kneel 131315
Value w15002(const Call& c) { Globals& G = *now_; (void)c;     Value o_87349 = c[0]; Value u_87350 = c[1]; 
(void)({ const Value t217223[] = {o_87349, Value(0.5), Value(16.0), Value(24.0), TX(13283), TX(173)}; call(G.pose2_4018, undefined, t217223, uint32_t(6)); });
(void)({ const double t217224 = 0.28; put(o_87349, Value(3.0), Value(t217224)); t217224; });
(void)({ const double t217225 = (-0.3); put(o_87349, Value(6.0), Value(t217225)); t217225; });
(void)({ const double t217226 = 0.165; put(o_87349, Value(7.0), Value(t217226)); t217226; });
(void)({ const double t217227 = ((-62.0) * G.D5_3978); put(o_87349, Value(8.0), Value(t217227)); t217227; });
(void)({ const Value t217228 = o_87349; const Value t217229 = Value(11.0); const Value t217230 = element(t217228, t217229); const Value t217231 = add(t217230, Value((0.05 * std::sin((num(u_87350) * 2.2))))); put(t217228, t217229, t217231); t217231; });
return undefined;
}
// helmOff 131431
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value o_87399 = c[0]; Value u_87400 = c[1]; Value d_87401 = c[2]; 
Value s2_87402 = ({ const Value t217362[] = {Value(((num(u_87400) / num(d_87401)) * 2.0))}; call(G.ease9_3985, undefined, t217362, uint32_t(1)); }); Value e_87403 = ({ const Value t217363[] = {Value((((num(u_87400) / num(d_87401)) * 2.0) - 1.0))}; call(G.ease9_3985, undefined, t217363, uint32_t(1)); });
(void)({ const Value t217364[] = {o_87399, Value(G.STAND2_4002), Value((4.0 * (1.0 - num(e_87403)))), Value(({ double t217365 = (12.0 * num(s2_87402)); (t217365 * (1.0 - num(e_87403))); })), TX(23), TX(23)}; call(G.pose2_4018, undefined, t217364, uint32_t(6)); });
{ double h4_87404 = 9.0;
for (; (h4_87404 < 13.0); (void)(h4_87404 = (h4_87404 + 2.0))) {
{
(void)({ double t217369 = h4_87404; ({ const Value t217368 = ({ const Value t217367[] = {element(o_87399, h4_87404), Value(0.24), e_87403}; call(G.mix13_3984, undefined, t217367, uint32_t(3)); }); put(o_87399, Value(t217369), t217368); t217368; }); });
(void)({ double t217373 = (h4_87404 + 1.0); ({ const Value t217372 = ({ const Value t217370[] = {({ Value t217371 = element(o_87399, (h4_87404 + 1.0)); add(t217371, Value((0.08 * num(s2_87402)))); }), Value((-0.3)), e_87403}; call(G.mix13_3984, undefined, t217370, uint32_t(3)); }); put(o_87399, Value(t217373), t217372); t217372; }); });
}
} }
return undefined;
}
// function 131932
Value w15044(const Call& c) { (void)c;   const Value w_87492 = c.fn->held_()[0];  Value s2_87493 = c[0]; 
(void)({ const Value t217610 = w_87492; set(s2_87493, NM(10), t217610, SITE(135876)); t217610; });
return undefined;
}
// boxGoes 132170
Value w15063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_87583 = c[0]; 
Value x_87584 = get(self, NM(304), SITE(136229)); Value v_87585 = get(self, NM(150), SITE(136230)); bool chain2_87586 = (equal(get(self, NM(9), SITE(136231)), TX(1216)) || equal(get(self, NM(9), SITE(136232)), TX(3632)));
(void)({ const Value t217941 = made(SHAPE(2069), {mode_87583, Value(0.0), Value(chain2_87586), Value(0.05)}); set(self, NM(212), t217941, SITE(136233)); t217941; });
if (equal(mode_87583, Value(1.0))) {
{
{ double n3_87587 = 0.0;
for (; (n3_87587 < 7.0); (n3_87587 = (n3_87587 + 1.0))) {
(void)({ const Value t217943 = self; ({ const Value t217944[] = {get(G.BIT_3280, NM(2977), SITE(136234)), ({ Value t217945 = add(x_87584, Value((num(get(self, NM(1099), SITE(136235))) * 0.5))); add(t217945, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_87585) * num(({ const Value t217946[] = {Value(0.7), Value(1.0)}; call(G.between3_3274, undefined, t217946, uint32_t(2)); })))), ({ const Value t217947[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3274, undefined, t217947, uint32_t(2)); }), ({ const Value t217948[] = {Value(0.02), Value(0.05)}; call(G.between3_3274, undefined, t217948, uint32_t(2)); }), Value(0.03)}; invoke(t217943, NM(2976), SITE(136236), t217944, uint32_t(7)); }); });
} }
(void)({ const Value t217954 = ({ const Value t217949 = self; ({ const Value t217950[] = {get(G.BIT_3280, NM(57), SITE(136237)), add(x_87584, Value((num(get(self, NM(1099), SITE(136238))) * 0.5))), Value(0.2), Value(({ double t217953 = (num(v_87585) * 0.8); (t217953 + (truthy(({ const Value t217952 = get(self, NM(851), SITE(136239)); truthy(t217952) ? t217952 : Value(less(v_87585, Value(3.0), 0)); })) ? (-num(({ const Value t217951[] = {Value(0.9), Value(1.5)}; call(G.between3_3274, undefined, t217951, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(9), SITE(136240)), TX(1275)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t217949, NM(2976), SITE(136241), t217950, uint32_t(8)); }); }); set(self, NM(57), t217954, SITE(136242)); t217954; });
(void)({ const double t217955 = Jmax(num(get(self, NM(2090), SITE(136243))), 0.6); set(self, NM(2090), Value(t217955), SITE(136244)); t217955; });
}
}
if ((equal(mode_87583, Value(2.0)) && chain2_87586)) {
(void)({ const Value t217956 = self; ({ const Value t217957[] = {get(G.BIT_3280, NM(3263), SITE(136245)), add(x_87584, Value((num(get(self, NM(1099), SITE(136246))) * 0.4))), Value(0.3), Value((num(v_87585) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t217956, NM(2976), SITE(136247), t217957, uint32_t(7)); }); });
}
if (equal(mode_87583, Value(3.0))) {
(void)({ const double t217958 = 1.0; set(self, NM(3238), Value(t217958), SITE(136248)); t217958; });
}
(void)({ const Value t217959 = get(self, NM(2304), SITE(136249)); const Value t217961 = get(t217959, NM(3256), SITE(136250)); const Value t217962 = add(t217961, Value((equal(mode_87583, Value(2.0)) ? (-0.6) : (-0.3)))); set(t217959, NM(3256), t217962, SITE(136251)); t217962; });
return undefined;
}
// wants 134462
Value w15208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(104), SITE(139326)), NM(904), SITE(139327))));
}
// function 135138
Value w15281(const Call& c) { (void)c;     Value c2_89156 = c[0]; 
return Value(equal(get(get(c2_89156, NM(1150), SITE(140541)), NM(3346), SITE(140542)), Value(6.0)));
}
// keys2 135180
Value w15296(const Call& c) { (void)c;     Value id_89175 = c[0]; 
return ({ const Value t222731 = ({ const Value t222729 = global(NM(2), SITE(140568)); ({ const Value t222730[] = {global(NM(3347), SITE(140569))}; invoke(t222729, NM(421), SITE(140570), t222730, uint32_t(1)); }); }); ({ const Value t222732[] = {Value(function(w15297, "", 1, {id_89175}, 2))}; invoke(t222731, NM(4), SITE(140571), t222732, uint32_t(1)); }); });
}
// function 136216
Value w15405(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_89442 = c[0]; 
return ({ const Value t223825 = get(v_89442, NM(194), SITE(141676)); !truthy(t223825) ? t223825 : Value((({ Value t223824 = get(self, NM(104), SITE(141677)); (num(t223824) - num(get(v_89442, NM(80), SITE(141678)))); }) < 1.6)); });
}
// function 136882
Value w15506(const Call& c) { (void)c;     Value e_89739 = c[0]; 
return Value((({ Value t225050 = ({ const Value t225046 = get(e_89739, NM(1599), SITE(142809)); truthy(t225046) ? t225046 : ({ const Value t225044 = e_89739; ({ const Value t225045[] = {TX(47)}; invoke(t225044, NM(6), SITE(142810), t225045, uint32_t(1)); }); }); }); (num(t225050) * num(({ Value t225049 = ({ Value t225048 = ({ Value t225047 = get(e_89739, NM(3473), SITE(142811)); add(t225047, get(e_89739, NM(3472), SITE(142812))); }); add(t225048, Value((0.3 * num(get(e_89739, NM(231), SITE(142813)))))); }); add(t225049, Value((0.3 * num(get(e_89739, NM(300), SITE(142814)))))); }))); }) * 0.35));
}
// function 136885
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value e_89742 = c[0]; 
return Value(({ double t225078 = ({ double t225077 = ({ double t225075 = ({ Value t225072 = ({ const Value t225070[] = {e_89742, TX(13548), TX(13551)}; call(G.at11_4146, undefined, t225070, uint32_t(3)); }); (num(t225072) * num(({ Value t225071 = get(e_89742, NM(300), SITE(142825)); add(t225071, Value((0.7 * num(get(e_89742, NM(3473), SITE(142826)))))); }))); }); (t225075 * num(({ const Value t225073 = e_89742; ({ const Value t225074[] = {Value(105.0), Value(190.0)}; invoke(t225073, NM(374), SITE(142827), t225074, uint32_t(2)); }); }))); }); (t225077 * num(({ const Value t225076[] = {get(e_89742, NM(84), SITE(142828)), Value(8.0), Value(13.0)}; call(G.up3_4144, undefined, t225076, uint32_t(3)); }))); }); (t225078 * (truthy(get(e_89742, NM(1309), SITE(142829))) ? 1.5 : 0.9)); }));
}
// function 136899
Value w15523(const Call& c) { (void)c;     Value e_89756 = c[0]; 
return Value((({ double t225202 = ({ Value t225199 = ({ const Value t225195 = e_89756; ({ const Value t225196[] = {TX(47)}; invoke(t225195, NM(6), SITE(142887), t225196, uint32_t(1)); }); }); (num(t225199) * num(({ const Value t225197 = e_89756; ({ const Value t225198[] = {Value((-2.0)), Value(4.0)}; invoke(t225197, NM(357), SITE(142888), t225198, uint32_t(2)); }); }))); }); (t225202 * num(add(Value(0.4), ({ const Value t225200 = e_89756; ({ const Value t225201[] = {Value(330.0), Value(170.0)}; invoke(t225200, NM(374), SITE(142889), t225201, uint32_t(2)); }); })))); }) * 0.7));
}
// function 137021
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value e_89868 = c[0]; 
return Value((({ Value t226020 = ({ Value t226016 = ({ const Value t226012 = e_89868; ({ const Value t226013[] = {TX(40)}; invoke(t226012, NM(6), SITE(143262), t226013, uint32_t(1)); }); }); add(t226016, Value((0.4 * num(({ const Value t226014 = e_89868; ({ const Value t226015[] = {Value(500.0)}; invoke(t226014, NM(183), SITE(143263), t226015, uint32_t(1)); }); }))))); }); (num(t226020) * num(({ Value t226019 = ({ const Value t226017[] = {e_89868, Value(6.5), Value(9.2)}; call(G.hours_4147, undefined, t226017, uint32_t(3)); }); add(t226019, ({ const Value t226018[] = {e_89868, Value(18.0), Value(20.6)}; call(G.hours_4147, undefined, t226018, uint32_t(3)); })); }))); }) * 0.5));
}
// function 137886
Value w15933(const Call& c) { (void)c;     const Value t228526 = listOf(c[0]); Value k_90394 = element(t228526, 0.0); Value L2_90395 = element(t228526, 1.0); Value w_90396 = element(t228526, 2.0); 
return listed({k_90394, add(L2_90395, Value((20.0 * std::log10(num(w_90396)))))});
}
// function 138278
Value w15973(const Call& c) { (void)c;     Value p_90556 = c[0]; 
return Value((!equal(get(p_90556, NM(1995), SITE(145630)), TX(197)) || equal(get(p_90556, NM(117), SITE(145631)), TX(13661))));
}
// shape 138645
Value w16017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_90683 = ({ Value t229643 = G.HORN_4186; element(t229643, ({ const Value t229642 = get(self, NM(63), SITE(146149)); truthy(t229642) ? t229642 : TX(12); })); }); double n3_90684 = 1025.0; Value w_90685 = ({ const Value t229644[] = {Value(n3_90684)}; construct(global(NM(490), SITE(146150)), t229644, uint32_t(1)); });
(void)({ const Value t229645 = get(self, NM(63), SITE(146151)); set(self, NM(3537), t229645, SITE(146152)); t229645; });
{ double i_90686 = 0.0;
for (; (i_90686 < n3_90684); (i_90686 = (i_90686 + 1.0))) {
{
double x_90687 = (((i_90686 / (n3_90684 - 1.0)) * 2.0) - 1.0);
(void)({ double t229649 = i_90686; ({ const double t229648 = ({ double t229647 = std::tanh((num(get(h4_90683, NM(1997), SITE(146153))) * (x_90687 + ((0.12 * x_90687) * x_90687)))); (t229647 / std::tanh(num(get(h4_90683, NM(1997), SITE(146154))))); }); put(w_90685, Value(t229649), Value(t229648)); t229648; }); });
}
} }
(void)({ const Value t229650 = w_90685; set(get(self, NM(1288), SITE(146155)), NM(461), t229650, SITE(146156)); t229650; });
(void)({ Value t229652 = get(get(self, NM(3542), SITE(146158)), NM(3454), SITE(146159)); ({ const Value t229651 = get(h4_90683, NM(1035), SITE(146157)); set(t229652, NM(475), t229651, SITE(146160)); t229651; }); });
(void)({ Value t229654 = get(get(self, NM(3543), SITE(146162)), NM(3454), SITE(146163)); ({ const double t229653 = (num(get(h4_90683, NM(1035), SITE(146161))) * 0.8); set(t229654, NM(475), Value(t229653), SITE(146164)); t229653; }); });
(void)({ Value t229656 = get(get(self, NM(3538), SITE(146166)), NM(3454), SITE(146167)); ({ const double t229655 = (num(get(h4_90683, NM(1035), SITE(146165))) * 1.3); set(t229656, NM(475), Value(t229655), SITE(146168)); t229655; }); });
(void)({ Value t229658 = get(get(self, NM(3545), SITE(146170)), NM(3454), SITE(146171)); ({ const Value t229657 = element(get(h4_90683, NM(528), SITE(146169)), 0.0); set(t229658, NM(475), t229657, SITE(146172)); t229657; }); });
(void)({ Value t229660 = get(get(self, NM(3545), SITE(146174)), NM(603), SITE(146175)); ({ const Value t229659 = element(get(h4_90683, NM(528), SITE(146173)), 1.0); set(t229660, NM(475), t229659, SITE(146176)); t229659; }); });
(void)({ Value t229662 = get(get(self, NM(3546), SITE(146178)), NM(3454), SITE(146179)); ({ const Value t229661 = get(h4_90683, NM(600), SITE(146177)); set(t229662, NM(475), t229661, SITE(146180)); t229661; }); });
(void)({ Value t229664 = get(get(self, NM(3547), SITE(146182)), NM(3454), SITE(146183)); ({ const double t229663 = (num(get(h4_90683, NM(600), SITE(146181))) * 1.15); set(t229664, NM(475), Value(t229663), SITE(146184)); t229663; }); });
(void)({ Value t229666 = get(get(self, NM(3487), SITE(146186)), NM(603), SITE(146187)); ({ const double t229665 = (num(get(h4_90683, NM(3487), SITE(146185))) * 2.0); set(t229666, NM(475), Value(t229665), SITE(146188)); t229665; }); });
return undefined;
}
// function 141090
Value w16259(const Call& c) { (void)c;     Value p_91872 = c[0]; Value q2_91873 = c[1]; 
return Value(({ Value t233150 = element(q2_91873, 0.0); (num(t233150) - num(element(p_91872, 0.0))); }));
}
// function 142060
Value w16357(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92319 = c[0]; 
(void)({ const Value t234316 = global(NM(2184), SITE(150452)); ({ const Value t234317[] = {TX(13344), get(e_92319, NM(2347), SITE(150453))}; invoke(t234316, NM(58), SITE(150454), t234317, uint32_t(2)); }); });
(void)({ const Value t234318 = null; set(self, NM(2541), t234318, SITE(150455)); t234318; });
(void)({ const Value t234319 = TX(13346); set(self, NM(3333), t234319, SITE(150456)); t234319; });
return undefined;
}
// still11 142726
Value w16430(const Call& c) { (void)c;      
return Value(false);
}
// kindsFor 143941
Value w16517(const Call& c) { Globals& G = *now_; (void)c;     Value i_92874 = c[0]; 
return ({ const Value t236014 = ({ Value t236013 = made(SHAPE(2296), {listed({TX(2808)}), listed({TX(2808), TX(2821)}), listed({TX(2421), TX(2825)})}); element(t236013, get(element(G.CARS4_4344, i_92874), NM(9), SITE(152245))); }); truthy(t236014) ? t236014 : listed({TX(2808), TX(2821), TX(2421), TX(2825)}); });
}
// own7 144175
Value w16568(const Call& c) { (void)c;     Value s2_92971 = c[0]; Value id_92972 = c[1]; 
return ({ const Value t236189 = get(s2_92971, NM(1375), SITE(152389)); ({ const Value t236190[] = {Value(function(w16569, "", 1, {id_92972}, 2))}; invoke(t236189, NM(332), SITE(152390), t236190, uint32_t(1)); }); });
}
// ok 144676
Value w16641(const Call& c) { (void)c;     Value s2_93092 = c[0]; 
return Value((Jmod(num(get(s2_93092, NM(1826), SITE(152558))), 2.0) == 0.0));
}
// need2 144806
Value w16710(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_93136 = c[0]; Value why_93137 = c[1]; 
return ({ const Value t236503 = ok2_93136; truthy(t236503) ? t236503 : ({ const Value t236502[] = {why_93137}; call(G.stop_4492, undefined, t236502, uint32_t(1)); }); });
}
// broke 145226
Value w16767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93317 = c[0]; 
(void)({ const Value t237193[] = {s2_93317}; call(G.free2_4494, undefined, t237193, uint32_t(1)); });
(void)({ const Value t237194[] = {({ const Value t237195[] = {s2_93317}; call(G.hopeless_4502, undefined, t237195, uint32_t(1)); }), TX(14064)}; call(G.need2_4493, undefined, t237194, uint32_t(2)); });
Value keep4_93318 = element(({ const Value t237197 = ({ Arr* t237196 = array(1); spread(t237196, get(s2_93317, NM(1375), SITE(153091))); Value{t237196}; }); ({ const Value t237198[] = {Value(function(w16768, "", 2, {}, 2))}; invoke(t237197, NM(21), SITE(153092), t237198, uint32_t(1)); }); }), 0.0);
(void)({ const Value t237200 = (truthy(({ const Value t237199 = keep4_93318; !truthy(t237199) ? t237199 : Value((f4664(keep4_93318) < 1500.0)); })) ? listed({keep4_93318}) : Value(array())); set(s2_93317, NM(1375), t237200, SITE(153093)); t237200; });
(void)({ const Value t237201 = null; set(s2_93317, NM(1887), t237201, SITE(153094)); t237201; });
if (truthy(get(s2_93317, NM(1066), SITE(153095)))) {
(void)({ Value t237203 = get(s2_93317, NM(1066), SITE(153096)); ({ const Value t237202 = Value(array()); set(t237203, NM(1897), t237202, SITE(153097)); t237202; }); });
}
if (less(get(s2_93317, NM(864), SITE(153098)), Value(0.0), 0)) {
(void)f4660(s2_93317, Value((-num(get(s2_93317, NM(864), SITE(153099))))), TX(2817));
}
(void)({ const Value t237204[] = {s2_93317, Value((-20.0))}; call(G.known2_4404, undefined, t237204, uint32_t(2)); });
(void)({ Value t237207 = get(s2_93317, NM(1852), SITE(153100)); ({ const Value t237206 = add(({ const Value t237205[] = {s2_93317}; call(G.stamp2_4429, undefined, t237205, uint32_t(1)); }), Value(40.0)); set(t237207, NM(3693), t237206, SITE(153101)); t237206; }); });
(void)({ Value t237210 = get(s2_93317, NM(1852), SITE(153104)); ({ const Value t237209 = add(({ const Value t237208 = get(get(s2_93317, NM(1852), SITE(153102)), NM(1857), SITE(153103)); truthy(t237208) ? t237208 : Value(0.0); }), Value(1.0)); set(t237210, NM(1857), t237209, SITE(153105)); t237209; }); });
(void)({ const Value t237211[] = {s2_93317, TX(14065), TX(2598)}; call(G.note_4400, undefined, t237211, uint32_t(3)); });
return undefined;
}
// homeSum 146224
Value w16841(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93484 = c[0]; 
Value z_93485 = ({ const Value t237789[] = {s2_93484}; call(global(NM(1902), SITE(153622)), undefined, t237789, uint32_t(1)); });
(void)({ const Value t237790 = Value(array()); set(z_93485, NM(1949), t237790, SITE(153623)); t237790; });
(void)({ const Value t237791 = G.A2_4497; ({ const Value t237792[] = {z_93485}; invoke(t237791, NM(426), SITE(153624), t237792, uint32_t(1)); }); });
return ({ Obj* t237793 = object(2); copyInto(t237793, ({ const Value t237794[] = {Value(({ Value t237795 = get(z_93485, NM(864), SITE(153625)); (num(t237795) - num(get(s2_93484, NM(864), SITE(153626)))); }))}; call(G.net3_4504, undefined, t237794, uint32_t(1)); })); t237793->put(NM(456), ({ const Value t237796[] = {get(z_93485, NM(1949), SITE(153627))}; call(G.movesText_4403, undefined, t237796, uint32_t(1)); })); Value{t237793}; });
}
// winterCar 146460
Value w16846(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93493 = c[0]; 
return Value((((less(get(({ Value t237817 = G.CARS4_4344; element(t237817, get(c2_93493, NM(92), SITE(153649))); }), NM(1914), SITE(153650)), Value(100000.0), 0) && !truthy(get(c2_93493, NM(1855), SITE(153651)))) && !truthy(get(c2_93493, NM(1888), SITE(153652)))) && !equal(({ Value t237819; t237819 = ({ const Value t237820 = get(c2_93493, NM(1841), SITE(153653)); if (t237820.none()) goto L237818; get(t237820, NM(149), SITE(153654)); }); L237818: t237819; }), TX(2586))));
}
// function 146757
Value w16933(const Call& c) { Globals& G = *now_; (void)c;     Value k2_93682 = c[0]; 
return ({ const Value t238773[] = {get(element(G.GEAR_4431, k2_93682), NM(18), SITE(154624)), listed({TX(2544), k2_93682}), made(SHAPE(2339), {get(element(G.GEAR_4431, k2_93682), NM(457), SITE(154625)), ({ const Value t238774 = get(element(G.GEAR_4431, k2_93682), NM(1885), SITE(154626)); truthy(t238774) ? t238774 : Value(0.0); }), glue({TX(14279), get(element(G.GEAR_4431, k2_93682), NM(1957), SITE(154627)), TX(2645)})})}; call(G.ch_4550, undefined, t238773, uint32_t(3)); });
}
// far 147000
Value w17024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93854 = c[0]; 
return Value((Jmax(0.0, ({ Value t239321 = get(({ const Value t239320 = get(self, NM(3339), SITE(155316)); invoke(t239320, NM(3332), SITE(155317), nullptr, uint32_t(0)); }), NM(3194), SITE(155318)); (num(t239321) - num(get(r_93854, NM(80), SITE(155319)))); })) / 1000.0));
}
// function 147765
Value w17093(const Call& c) { (void)c;   const Value c2_94006 = c.fn->held_()[0];  Value p_94007 = c[0]; 
(void)({ const Value t239716 = p_94007; ({ const Value t239717[] = {Value(0.041), Value(0.0), Value(function(w17094, "", 1, {}, 2))}; invoke(t239716, NM(410), SITE(155838), t239717, uint32_t(3)); }); });
{ double n3_94009 = 0.0;
for (; (n3_94009 < 3.0); (n3_94009 = (n3_94009 + 1.0))) {
{
Value f3_94010 = ({ Value t239719 = get(c2_94006, NM(104), SITE(155839)); f47(t239719, 0.32, n3_94009, Value(3.0), undefined); });
(void)({ const Value t239720 = p_94007; ({ const Value t239721[] = {Value((0.041 + (0.025 * std::sin(({ double t239723 = ({ double t239722 = (num(get(c2_94006, NM(104), SITE(155840))) * 1.6); (t239722 + (n3_94009 * 2.0)); }); (t239723 + (num(f3_94010) * 3.0)); }))))), Value((0.11 + (num(f3_94010) * 0.34))), Value((0.025 + (num(f3_94010) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_94010) * M_PI))))}; invoke(t239720, NM(288), SITE(155841), t239721, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 147886
Value w17122(const Call& c) { (void)c;   const Value q2_94061 = c.fn->held_()[0]; const Value x_94053 = c.fn->held_()[1]; const Value v_94057 = c.fn->held_()[2]; const Value sc_94056 = c.fn->held_()[3]; const Value k_94058 = c.fn->held_()[4];  Value p_94062 = c[0]; Value n3_94063 = c[1]; 
return ({ const Value t239891 = ({ const Value t239884 = n3_94063; !truthy(t239884) ? t239884 : Value(less(n3_94063, Value((num(lengthOf(q2_94061, SITE(156047))) - 1.0)), 0)); }); !truthy(t239891) ? t239891 : ({ const Value t239885 = x_94053; ({ const Value t239886[] = {({ const Value t239887 = v_94057; ({ const Value t239888[] = {({ Value t239889 = element(p_94062, 0.0); add(t239889, get(sc_94056, NM(304), SITE(156048))); })}; invoke(t239887, NM(90), SITE(156049), t239888, uint32_t(1)); }); }), Value(({ Value t239890 = get(v_94057, NM(33), SITE(156050)); (num(t239890) - ((num(element(p_94062, 1.0)) - 0.035) * num(k_94058))); }))}; invoke(t239885, NM(147), SITE(156051), t239886, uint32_t(2)); }); }); });
}
// function 148263
Value w17156(const Call& c) { (void)c;   const Value c2_94203 = c.fn->held_()[0];  Value p_94204 = c[0]; 
return ({ Value t240256 = get(c2_94203, NM(104), SITE(156371)); f4979(p_94204, t240256, get(c2_94203, NM(64), SITE(156372))); });
}
// star 148435
Value w17215(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4658;
}
// function 149391
Value w17324(const Call& c) { (void)c;     const Value t241168 = listOf(c[0]); Value t_94592 = element(t241168, 0.0); Value w_94593 = element(t241168, 1.0); Value q2_94594 = element(t241168, 2.0); 
return listed({t_94592, (equal(w_94593, TX(2732)) ? TX(2731) : (equal(w_94593, TX(934)) ? TX(3092) : w_94593)), q2_94594});
}
// rings2 149482
Value w17336(const Call& c) { Globals& G = *now_; (void)c;     Value m3_94625 = c[0]; Value t_94626 = c[1]; 
if (truthy(({ const Value t241197 = m3_94625; !truthy(t241197) ? t241197 : Value(less(t_94626, Value(3.4), 0)); }))) {
(void)({ const Value t241200 = ({ Obj* t241198 = object(2); copyInto(t241198, get(m3_94625, NM(614), SITE(157064))); t241198->put(NM(69), listed({Value(0.24), add(Value(0.08), ({ const Value t241199[] = {t_94626, G.RING_4692, Value(0.1)}; call(G.blow2_4612, undefined, t241199, uint32_t(3)); }))})); Value{t241198}; }); set(m3_94625, NM(614), t241200, SITE(157065)); t241200; });
}
return m3_94625;
}
// function 149573
Value w17370(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94692 = c.fn->held_()[0];  Value p2_94694 = c[0]; 
double f3_94695 = (less(t_94692, element(G.RING_4692, 0.0), 0) ? 9.0 : (less(t_94692, element(G.RING_4692, 1.0), 0) ? (num(t_94692) - num(element(G.RING_4692, 0.0))) : (num(t_94692) - num(element(G.RING_4692, 1.0)))));
(void)({ const Value t241423 = p2_94694; ({ const Value t241424[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(6595), Value(0.004)}; invoke(t241423, NM(168), SITE(157223), t241424, uint32_t(3)); }); });
{ double q2_94696 = 0.0;
for (; (q2_94696 < 14.0); (q2_94696 = (q2_94696 + 1.0))) {
(void)({ const Value t241426 = p2_94694; ({ const Value t241427[] = {Value(0.0), Value(0.0), Value(function(w17371, "", 1, {}, 2)), Value(({ double t241429 = (({ double t241428 = q2_94696; (t241428 * num(G.TAU70_4630)); }) / 14.0); (t241429 + (0.02 * std::sin((num(t_94692) * 40.0)))); }))}; invoke(t241426, NM(410), SITE(157224), t241427, uint32_t(4)); }); });
} }
(void)({ const Value t241430 = p2_94694; ({ const Value t241431[] = {Value(0.0), Value(0.0), Value(0.052), TX(3789)}; invoke(t241430, NM(94), SITE(157225), t241431, uint32_t(4)); }); });
(void)({ const Value t241432 = p2_94694; ({ const Value t241433[] = {Value(0.0), Value(0.0), Value(0.015), TX(3755), Value(0.0)}; invoke(t241432, NM(94), SITE(157226), t241433, uint32_t(5)); }); });
if ((f3_94695 < 0.6)) {
for (Walk t241434(listed({Value(0.09), Value(0.13), Value(0.17)})); t241434.next();) { Value e_94698 = t241434.now();
(void)({ const Value t241435 = p2_94694; ({ const Value t241436[] = {Value(0.0), Value(0.0), add(e_94698, Value((f3_94695 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(14831), Value((0.7 - f3_94695)), TX(76)}), Value(0.006)}; invoke(t241435, NM(158), SITE(157227), t241436, uint32_t(7)); }); });
}
}
return undefined;
}
// function 149617
Value w17382(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 149660
Value w17414(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_4706;
}
// hex11 149684
Value w17434(const Call& c) { (void)c;     Value h4_94734 = c[0]; 
return ({ const Value t241548 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t241549[] = {Value(function(w17435, "", 1, {h4_94734}, 2))}; invoke(t241548, NM(41), SITE(157309), t241549, uint32_t(1)); }); });
}
// function 150146
Value w17461(const Call& c) { (void)c;   const Value u_94812 = c.fn->held_()[0]; const Value c2_94810 = c.fn->held_()[1]; Box* n3_94811 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_94813 = c[0]; 
return ({ const Value t241756 = p_94813; ({ const Value t241757[] = {Value(({ double t241759 = (num(u_94812) * 0.5); (t241759 + (0.05 * std::sin(num(({ Value t241758 = get(c2_94810, NM(104), SITE(157524)); add(t241758, Value((num(n3_94811->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_94812) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_94812))))}; invoke(t241756, NM(288), SITE(157525), t241757, uint32_t(5)); }); });
}
// function 150312
Value w17488(const Call& c) { (void)c;   const Value p_94872 = c.fn->held_()[0];  const Value t241965 = listOf(c[0]); Value c2_94880 = element(t241965, 0.0); Value a2_94881 = element(t241965, 1.0); Value b_94882 = element(t241965, 2.0); Value q2_94883 = element(t241965, 3.0); 
return ({ const Value t241966 = p_94872; ({ const Value t241967[] = {q2_94883, a2_94881, b_94882, Value(0.075), c2_94880}; invoke(t241966, NM(104), SITE(157663), t241967, uint32_t(5)); }); });
}
// at 151006
Value w17558(const Call& c) { (void)c;   const Value a2_95053 = c.fn->held_()[0];  Value t_95055 = c[0]; 
Value q2_95056 = ({ const Value t242478 = a2_95053; ({ const Value t242479[] = {t_95055}; invoke(t242478, NM(6), SITE(158035), t242479, uint32_t(1)); }); });
return ({ Obj* t242480 = object(2); copyInto(t242480, q2_95056); t242480->put(NM(513), ({ Arr* t242481 = array(1); spread(t242481, ({ const Value t242482 = get(q2_95056, NM(513), SITE(158036)); truthy(t242482) ? t242482 : Value(array()); })); Value{t242481}; })); Value{t242480}; });
}
// function 151084
Value w17579(const Call& c) { (void)c;     Value p2_95112 = c[0]; 
(void)({ const Value t242653 = p2_95112; ({ const Value t242654[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t242653, NM(289), SITE(158150), t242654, uint32_t(3)); }); });
(void)({ const Value t242655 = p2_95112; ({ const Value t242656[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(14986), Value(1.0), Value(0.01)}; invoke(t242655, NM(108), SITE(158151), t242656, uint32_t(7)); }); });
{ double n3_95113 = 0.0;
for (; (n3_95113 < 3.0); (n3_95113 = (n3_95113 + 1.0))) {
(void)({ const Value t242658 = p2_95112; ({ const Value t242659[] = {Value(0.04), Value((0.06 + (n3_95113 * 0.13))), Value(0.32), Value(0.08), TX(14987), Value(0.0)}; invoke(t242658, NM(108), SITE(158152), t242659, uint32_t(6)); }); });
} }
return undefined;
}
// function 151397
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95237 = c[0]; 
return ({ const Value t243097[] = {p3_95237, Value(0.7)}; call(G.sack_1418, undefined, t243097, uint32_t(2)); });
}
// play 151709
Value w17699(const Call& c) { (void)c;   const Value d_95436 = c.fn->held_()[0];  Value c2_95438 = c[0]; 
return f5265(c2_95438, d_95436);
}
// play 151710
Value w17702(const Call& c) { Globals& G = *now_; (void)c;   const Value d_95439 = c.fn->held_()[0];  Value c2_95441 = c[0]; 
return ({ const Value t243602 = (equal(get(d_95439, NM(117), SITE(158707)), TX(2500)) ? G.smells_6355 : (equal(get(d_95439, NM(117), SITE(158706)), TX(4139)) ? G.loses_6357 : G.stops_6352)); ({ const Value t243603[] = {c2_95441, d_95439}; call(t243602, undefined, t243603, uint32_t(2)); }); });
}
// dead 151814
Value w17719(const Call& c) { Globals& G = *now_; (void)c;     Value d_95472 = c[0]; Value G15_95473 = c[1]; Value t243647 = c[2]; if (t243647.undef()) t243647 = Value(0.0); Value t_95474 = t243647; Value run9_95475 = c[3]; 
return made(SHAPE(2451), {({ const Value t243648[] = {d_95472, G15_95473}; call(G.wrecked_4808, undefined, t243648, uint32_t(2)); }), (equal(get(d_95472, NM(117), SITE(158740)), TX(4139)) ? listed({({ const Value t243649[] = {d_95472, G15_95473, Value(G.UP_4797), Value(0.0), Value(0.0), made(SHAPE(860), {Value(1.0)})}; call(G.ghost_4798, undefined, t243649, uint32_t(6)); }), Value(function(w17720, "", 1, {G15_95473, t_95474, run9_95475}, 2))}) : listed({({ const Value t243650[] = {d_95472, G15_95473, (equal(get(d_95472, NM(117), SITE(158739)), TX(2500)) ? get(({ const Value t243651[] = {d_95472}; call(G.low7_4795, undefined, t243651, uint32_t(1)); }), NM(152), SITE(158738)) : Value(G.CHIN_4794)), Value(0.0), Value(0.0), made(SHAPE(867), {Value(0.25)})}; call(G.ghost_4798, undefined, t243650, uint32_t(6)); })}))});
}
// lim8 153897
Value w17938(const Call& c) { (void)c;     Value v_96055 = c[0]; Value t244970 = c[1]; if (t244970.undef()) t244970 = Value(0.0); Value a2_96056 = t244970; Value t244971 = c[2]; if (t244971.undef()) t244971 = Value(1.0); Value b_96057 = t244971; 
return (less(v_96055, a2_96056, 0) ? a2_96056 : (less(v_96055, b_96057, 1) ? b_96057 : v_96055));
}
// put5 154042
Value w17957(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_96070 = c.fn->held_()[0]; Box* miss_96081 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_96096 = c[0]; Value b_96097 = c[1]; 
if (truthy(({ const Value t245099 = b_96097; !truthy(t245099) ? t245099 : Value(equal(get(self, NM(1891), SITE(159905)), c2_96070)); }))) {
{
(void)({ const Value t245100 = get(self, NM(3769), SITE(159906)); ({ const Value t245101[] = {k_96096, b_96097}; invoke(t245100, NM(162), SITE(159907), t245101, uint32_t(2)); }); });
(void)({ const Value t245102 = self; ({ const Value t245103[] = {k_96096, b_96097}; invoke(t245102, NM(2018), SITE(159908), t245103, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t245104 = get(self, NM(2005), SITE(159909)); ({ const Value t245105[] = {k_96096}; invoke(t245104, NM(476), SITE(159910), t245105, uint32_t(1)); }); });
(miss_96081->v = Value((num(miss_96081->v) + 1.0)));
}
}
return undefined;
}
// h 154543
Value w18020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t245874 = ({ const Value t245873 = ({ Value t245868; t245868 = ({ const Value t245869 = get(self, NM(64), SITE(160672)); if (t245869.none()) goto L245867; get(t245869, NM(167), SITE(160673)); }); L245867: t245868; }); truthy(t245873) ? t245873 : ({ Value t245871; t245871 = ({ const Value t245872 = get(self, NM(160), SITE(160674)); if (t245872.none()) goto L245870; element(t245872, 1.0); }); L245870: t245871; }); }); truthy(t245874) ? t245874 : Value(0.0); });
}
// function 154986
Value w18107(const Call& c) { (void)c;   const Value id_96543 = c.fn->held_()[0];  Value q2_96550 = c[0]; 
return Value(({ Value t246809 = get(q2_96550, NM(1), SITE(161607)); equal(t246809, ({ const Value t246808[] = {id_96543}; call(global(NM(1087), SITE(161608)), undefined, t246808, uint32_t(1)); })); }));
}
// function 155016
Value w18116(const Call& c) { (void)c;   const Value next3_96560 = c.fn->held_()[0];  Value c3_96571 = c[0]; 
return Value((!truthy(get(c3_96571, NM(1878), SITE(161672))) && !truthy(({ const Value t246870 = get(next3_96560, NM(1375), SITE(161673)); ({ const Value t246871[] = {Value(function(w18117, "", 1, {c3_96571}, 2))}; invoke(t246870, NM(8), SITE(161674), t246871, uint32_t(1)); }); }))));
}
// function 155033
Value w18123(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value room7_96579 = c.fn->held_()[0]; const Value next3_96577 = c.fn->held_()[1]; const Value id_96578 = c.fn->held_()[2]; const Value act5_96580 = c.fn->held_()[3]; const Value o_96581 = c.fn->held_()[4];   
(void)({ const Value t246882 = self; ({ const Value t246883[] = {room7_96579}; invoke(t246882, NM(911), SITE(161684), t246883, uint32_t(1)); }); });
(void)({ Value t246886 = get(self, NM(337), SITE(161691)); ({ const Value t246885 = (truthy(({ const Value t246884 = get(get(self, NM(337), SITE(161687)), NM(179), SITE(161688)); !truthy(t246884) ? t246884 : Value(equal(get(get(self, NM(337), SITE(161689)), NM(398), SITE(161690)), room7_96579)); })) ? get(get(self, NM(337), SITE(161685)), NM(179), SITE(161686)) : null); set(t246886, NM(179), t246885, SITE(161692)); t246885; }); });
if (!truthy(({ const Value t246887 = self; ({ const Value t246888[] = {next3_96577, id_96578, Value(true)}; invoke(t246887, NM(427), SITE(161693), t246888, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t246889 = get(self, NM(337), SITE(161694)); invoke(t246889, NM(279), SITE(161695), nullptr, uint32_t(0)); });
(void)({ const Value t246890 = get(self, NM(337), SITE(161696)); ({ const Value t246891[] = {act5_96580, ({ Obj* t246892 = object(2); copyInto(t246892, o_96581); t246892->put(NM(838), Value(function(w18124, "done", 0, {self}, 2))); Value{t246892}; })}; invoke(t246890, NM(1904), SITE(161697), t246891, uint32_t(2)); }); });
(void)({ const Value t246893 = self; invoke(t246893, NM(1880), SITE(161698), nullptr, uint32_t(0)); });
return undefined;
}
// function 155267
Value w18163(const Call& c) { (void)c;     Value p3_96696 = c[0]; 
(void)({ const Value t247153 = p3_96696; ({ const Value t247154[] = {Value(0.0), Value(0.1), Value(0.13), TX(1692)}; invoke(t247153, NM(94), SITE(161929), t247154, uint32_t(4)); }); });
(void)({ const Value t247155 = p3_96696; ({ const Value t247156[] = {Value(0.0), Value(0.1), Value(0.06), TX(1679)}; invoke(t247155, NM(94), SITE(161930), t247156, uint32_t(4)); }); });
return undefined;
}
// won 155620
Value w18211(const Call& c) { Globals& G = *now_; (void)c;     Value d_96813 = c[0]; 
return made(SHAPE(2447), {({ Value t247347 = made(SHAPE(2529), {TX(15288), glue({({ const Value t247346 = get(d_96813, NM(1960), SITE(162060)); truthy(t247346) ? t247346 : TX(15289); }), TX(15290)}), TX(15291)}); element(t247347, get(d_96813, NM(9), SITE(162061))); }), (equal(get(d_96813, NM(9), SITE(162062)), TX(3010)) ? listed({({ const Value t247348[] = {d_96813, made(SHAPE(2528), {TX(3093), Value(15.0), Value(0.0), Value(function(w18212, "play", 1, {d_96813}, 2))})}; call(G.at13_4954, undefined, t247348, uint32_t(2)); }), ({ const Value t247349[] = {d_96813, made(SHAPE(2528), {TX(3093), Value(15.6), Value(0.0), Value(function(w18213, "play", 1, {d_96813}, 2))})}; call(G.at13_4954, undefined, t247349, uint32_t(2)); })}) : listed({({ const Value t247350[] = {d_96813, made(SHAPE(2528), {TX(3093), Value(18.4), Value(0.0), Value(function(w18214, "play", 1, {d_96813}, 2))})}; call(G.at13_4954, undefined, t247350, uint32_t(2)); }), ({ const Value t247351[] = {d_96813, made(SHAPE(2528), {TX(3093), Value(18.6), Value(0.0), Value(function(w18215, "play", 1, {d_96813}, 2))})}; call(G.at13_4954, undefined, t247351, uint32_t(2)); })}))});
}
// box 156064
Value w18280(const Call& c) { (void)c;     Value v_97044 = c[0]; 
return listed({Value(((0.62 - (num(v_97044) / 2.0)) - 0.4)), Value(((0.62 + (num(v_97044) / 2.0)) + 0.4))});
}
// base 156263
Value w18308(const Call& c) { Globals& G = *now_; (void)c;     Value p_97183 = c[0]; Value b_97184 = c[1]; Value d_97185 = c[2]; 
Value R3_97186 = ({ const Value t248221[] = {Value(77.0)}; call(G.rng7_4972, undefined, t248221, uint32_t(1)); }); Value l_97187 = ({ const Value t248222 = G.lot3_5008; ({ const Value t248223[] = {made(SHAPE(2212), {d_97185})}; invoke(t248222, NM(779), SITE(162586), t248223, uint32_t(1)); }); }); Value e_97188 = ({ const Value t248224 = G.lot3_5008; ({ const Value t248225[] = {l_97187}; invoke(t248224, NM(65), SITE(162587), t248225, uint32_t(1)); }); });
(void)({ const Value t248226[] = {p_97183, b_97184}; call(G.sky_4983, undefined, t248226, uint32_t(2)); });
{ Value a2_97191 = Value((num(element(b_97184, 0.0)) - 1.0));
for (; ({ Value t248229 = a2_97191; less(t248229, element(b_97184, 1.0), 0); }); (void)(a2_97191 = ({ Value t248227 = a2_97191; add(t248227, add(Value(3.1), call(R3_97186, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_97192 = (2.6 + (1.7 * num(call(R3_97186, undefined, nullptr, uint32_t(0))))); Value w_97193 = add(Value(2.5), call(R3_97186, undefined, nullptr, uint32_t(0)));
(void)({ const Value t248230 = p_97183; ({ const Value t248231[] = {a2_97191, Value(0.0), w_97193, Value(h4_97192), ({ Value t248232 = listed({TX(15390), TX(15391), TX(15392)}); element(t248232, double(i32((num(call(R3_97186, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t248230, NM(108), SITE(162588), t248231, uint32_t(6)); }); });
{ double y_97194 = 0.9;
for (; (y_97194 < (h4_97192 - 0.5)); (void)(y_97194 = (y_97194 + 0.8))) {
{ double q2_97195 = 0.25;
for (; ({ double t248235 = q2_97195; (t248235 < (num(w_97193) - 0.4)); }); (void)(q2_97195 = (q2_97195 + 0.62))) {
(void)({ const Value t248236 = p_97183; ({ const Value t248237[] = {({ Value t248238 = a2_97191; add(t248238, Value(q2_97195)); }), Value(y_97194), Value(0.3), Value(0.44), TX(15393), Value(0.0)}; invoke(t248236, NM(108), SITE(162589), t248237, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t248239 = p_97183; ({ const Value t248240[] = {element(b_97184, 0.0), Value(0.1), Value(({ Value t248241 = element(b_97184, 1.0); (num(t248241) - num(element(b_97184, 0.0))); })), Value(1.5), TX(15394), Value(0.0)}; invoke(t248239, NM(108), SITE(162590), t248240, uint32_t(6)); }); });
{ Value a2_97196 = element(b_97184, 0.0);
for (; ({ Value t248243 = a2_97196; less(t248243, element(b_97184, 1.0), 0); }); (void)(a2_97196 = add(a2_97196, Value(0.13)))) {
{
(void)({ const Value t248244 = p_97183; ({ const Value t248245[] = {listed({listed({a2_97196, Value(0.1)}), listed({add(a2_97196, Value(1.4)), Value(1.6)})}), TX(15395), Value(0.012)}; invoke(t248244, NM(168), SITE(162591), t248245, uint32_t(3)); }); });
(void)({ const Value t248246 = p_97183; ({ const Value t248247[] = {listed({listed({a2_97196, Value(0.1)}), listed({Value((num(a2_97196) - 1.4)), Value(1.6)})}), TX(15395), Value(0.012)}; invoke(t248246, NM(168), SITE(162592), t248247, uint32_t(3)); }); });
}
} }
{ double a2_97197 = std::ceil(num(element(b_97184, 0.0)));
for (; ({ double t248249 = a2_97197; less(Value(t248249), element(b_97184, 1.0), 0); }); (void)(a2_97197 = (a2_97197 + 2.4))) {
(void)({ const Value t248250 = p_97183; ({ const Value t248251[] = {Value(a2_97197), Value(0.0), Value(0.07), Value(1.72), TX(15396), Value(1.0)}; invoke(t248250, NM(108), SITE(162593), t248251, uint32_t(6)); }); });
} }
double H6_97189 = (num(get(element(l_97187, 3.0), NM(200), SITE(162594))) - 3.2);
(void)({ const Value t248252 = p_97183; ({ const Value t248253[] = {Value(H6_97189), Value(0.22), Value(3.4), Value(2.35), TX(15397)}; invoke(t248252, NM(108), SITE(162595), t248253, uint32_t(5)); }); });
{ double y_97198 = 0.45;
for (; (y_97198 < 2.5); (void)(y_97198 = (y_97198 + 0.2))) {
(void)({ const Value t248255 = p_97183; ({ const Value t248256[] = {listed({listed({Value(H6_97189), Value(y_97198)}), listed({Value((H6_97189 + 3.4)), Value(y_97198)})}), TX(15398), Value(0.012)}; invoke(t248255, NM(168), SITE(162596), t248256, uint32_t(3)); }); });
} }
(void)({ const Value t248257 = p_97183; ({ const Value t248258[] = {Value((H6_97189 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(15399)}; invoke(t248257, NM(108), SITE(162597), t248258, uint32_t(5)); }); });
(void)({ const Value t248259 = p_97183; ({ const Value t248260[] = {Value((H6_97189 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(3918)}; invoke(t248259, NM(108), SITE(162598), t248260, uint32_t(5)); }); });
(void)({ const Value t248261 = p_97183; ({ const Value t248262[] = {Value((H6_97189 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15388)}; invoke(t248261, NM(108), SITE(162599), t248262, uint32_t(5)); }); });
for (Walk t248263(listed({Value((H6_97189 + 0.2)), Value((H6_97189 + 2.9))})); t248263.next();) { Value a2_97199 = t248263.now();
(void)({ const Value t248264 = p_97183; ({ const Value t248265[] = {a2_97199, Value(0.0), Value(0.3), Value(0.24), TX(1568)}; invoke(t248264, NM(108), SITE(162600), t248265, uint32_t(5)); }); });
}
(void)({ const Value t248266 = p_97183; ({ const Value t248267[] = {TX(3593), Value((H6_97189 + 2.75)), Value(2.26), Value(0.16), TX(5087)}; invoke(t248266, NM(104), SITE(162601), t248267, uint32_t(5)); }); });
(void)({ const Value t248268[] = {p_97183, b_97184, Value(0.16), TX(15400), TX(15401), R3_97186, Value(14.0)}; call(G.wet5_4984, undefined, t248268, uint32_t(7)); });
for (Walk t248269(l_97187); t248269.next();) { Value a2_97200 = t248269.now();
{
(void)({ const Value t248270 = p_97183; ({ const Value t248271[] = {listed({listed({Value((({ Value t248272 = get(a2_97200, NM(200), SITE(162602)); (num(t248272) - (num(lengthOf(get(a2_97200, NM(1369), SITE(162603)), SITE(162604))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t248273 = get(a2_97200, NM(200), SITE(162605)); (num(t248273) - (num(lengthOf(get(a2_97200, NM(1369), SITE(162606)), SITE(162607))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(15402), Value(0.05)}; invoke(t248270, NM(168), SITE(162608), t248271, uint32_t(3)); }); });
}
}
(void)({ const Value t248274 = p_97183; ({ const Value t248275[] = {element(b_97184, 0.0), Value((-1.05)), Value(({ Value t248276 = element(b_97184, 1.0); (num(t248276) - num(element(b_97184, 0.0))); })), Value(0.14), TX(15403), Value(1.0)}; invoke(t248274, NM(108), SITE(162609), t248275, uint32_t(6)); }); });
(void)({ const Value t248277 = p_97183; ({ const Value t248278[] = {element(b_97184, 0.0), Value(G.DEEP5_4975), Value(({ Value t248279 = element(b_97184, 1.0); (num(t248279) - num(element(b_97184, 0.0))); })), Value(((-1.05) - G.DEEP5_4975)), ({ const Value t248280 = p_97183; ({ const Value t248281[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP5_4975), listed({Value(0.0), TX(15404)}), listed({Value(1.0), TX(5312)})}; invoke(t248280, NM(201), SITE(162610), t248281, uint32_t(6)); }); }), Value(0.0)}; invoke(t248277, NM(108), SITE(162611), t248278, uint32_t(6)); }); });
(void)({ const Value t248282[] = {p_97183, listed({listed({add(get(element(l_97187, 0.0), NM(200), SITE(162612)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_97187, 2.0), NM(200), SITE(162613))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_97187, 4.0), NM(200), SITE(162614)), Value((-0.4)), Value(0.8)}), listed({get(element(l_97187, 1.0), NM(200), SITE(162615)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_97187, 3.0), NM(200), SITE(162616)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_4985, undefined, t248282, uint32_t(2)); });
(void)({ const Value t248283 = l_97187; ({ const Value t248284[] = {Value(function(w18309, "", 2, {p_97183}, 2))}; invoke(t248283, NM(12), SITE(162617), t248284, uint32_t(1)); }); });
(void)({ const Value t248287 = ({ const Value t248285 = G.lot3_5008; ({ const Value t248286[] = {l_97187}; invoke(t248285, NM(860), SITE(162618), t248286, uint32_t(1)); }); }); ({ const Value t248288[] = {Value(function(w18310, "", 1, {p_97183}, 2))}; invoke(t248287, NM(12), SITE(162619), t248288, uint32_t(1)); }); });
Value X_97190 = ({ const Value t248289 = G.lot3_5008; ({ const Value t248290[] = {l_97187}; invoke(t248289, NM(359), SITE(162620), t248290, uint32_t(1)); }); });
for (Walk t248291(listed({Value((-1.15)), Value(1.15)})); t248291.next();) { Value a2_97205 = t248291.now();
(void)({ const Value t248292 = p_97183; ({ const Value t248293[] = {listed({listed({add(X_97190, a2_97205), Value(0.1)}), listed({add(X_97190, a2_97205), Value(2.75)})}), TX(1618), Value(0.11)}; invoke(t248292, NM(223), SITE(162621), t248293, uint32_t(3)); }); });
}
(void)({ const Value t248294 = p_97183; ({ const Value t248295[] = {Value((num(X_97190) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(15405), G.INK17_4967, Value(0.06), Value(0.03)}; invoke(t248294, NM(108), SITE(162622), t248295, uint32_t(8)); }); });
(void)({ const Value t248296 = p_97183; ({ const Value t248297[] = {Value((num(X_97190) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(15406), Value(0.0), Value(0.04)}; invoke(t248296, NM(108), SITE(162623), t248297, uint32_t(7)); }); });
return undefined;
}
// lamps 156527
Value w18341(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97321 = c[0]; 
Value G15_97322 = ({ const Value t248681 = G.bank5_5017; ({ const Value t248682[] = {c2_97321}; invoke(t248681, NM(240), SITE(162877), t248682, uint32_t(1)); }); }); Value w_97323 = (({ Value t248685 = get(c2_97321, NM(104), SITE(162879)); less(t248685, Value(G.COME_5010), 1); }) ? ({ const Value t248683 = G.bank5_5017; ({ const Value t248684[] = {c2_97321}; invoke(t248683, NM(1180), SITE(162878), t248684, uint32_t(1)); }); }) : null); Value l_97324 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4976, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4976, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4976, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4976, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G15_97322)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G15_97322)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G15_97322)))})});
if (truthy(({ Value t248687; t248687 = ({ const Value t248688 = w_97323; if (t248688.none()) goto L248686; get(t248688, NM(1106), SITE(162880)); }); L248686: t248687; }))) {
(void)({ const Value t248689 = l_97324; ({ const Value t248690[] = {listed({add(get(w_97323, NM(90), SITE(162881)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_4977, Value(0.7)}), listed({add(get(w_97323, NM(90), SITE(162882)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_4977, Value(0.35)}), listed({Value((num(get(w_97323, NM(90), SITE(162883))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t248689, NM(5), SITE(162884), t248690, uint32_t(3)); }); });
}
return l_97324;
}
// function 156620
Value w18360(const Call& c) { (void)c;   const Value a2_97368 = c.fn->held_()[0]; const Value n3_97374 = c.fn->held_()[1]; const Value z_97370 = c.fn->held_()[2]; const Value b_97369 = c.fn->held_()[3];  Value q2_97375 = c[0]; 
return ({ const Value t248776 = q2_97375; !truthy(t248776) ? t248776 : listed({({ Value t248774 = add(a2_97368, Value((({ double t248773 = ({ Value t248772 = ({ double t248771 = (num(n3_97374) * 0.74); add(Value(t248771), element(q2_97375, 0.0)); }); (num(t248772) - (less(n3_97374, Value(1.0), 1) ? 0.22 : 0.0)); }); (t248773 - (less(n3_97374, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_97370)))); add(t248774, Value(((num(element(q2_97375, 1.0)) * num(z_97370)) * 0.18))); }), add(b_97369, Value((num(({ Value t248775 = element(q2_97375, 1.0); add(t248775, Value((0.05 * std::sin((num(n3_97374) * 3.0))))); })) * num(z_97370))))}); });
}
// function 156934
Value w18393(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_97472 = c.fn->held_()[0]; const Value b_97473 = c.fn->held_()[1];  Value p2_97481 = c[0]; 
return ({ const Value t249206 = q2_97472; ({ const Value t249207[] = {p2_97481, b_97473, get(self, NM(766), SITE(163379))}; invoke(t249206, NM(67), SITE(163380), t249207, uint32_t(3)); }); });
}
// function 157225
Value w18410(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_97647 = c.fn->held_()[0];  Value p2_97651 = c[0]; 
(void)({ const Value t249691 = p2_97651; ({ const Value t249692[] = {Value(0.0), Value(0.0), Value(1.0), TX(15543)}; invoke(t249691, NM(94), SITE(163862), t249692, uint32_t(4)); }); });
(void)({ const Value t249693 = p2_97651; ({ const Value t249694[] = {Value(0.0), Value(0.0), Value(0.86), TX(3784), G.INK18_5023, Value(0.02)}; invoke(t249693, NM(94), SITE(163863), t249694, uint32_t(6)); }); });
{ double n3_97656 = 0.0;
for (; (n3_97656 < 12.0); (n3_97656 = (n3_97656 + 1.0))) {
{
double a2_97657 = (({ double t249696 = n3_97656; (t249696 * num(G.TAU81_5022)); }) / 12.0); double l_97658 = (truthy(Jmod(n3_97656, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t249697 = p2_97651; ({ const Value t249698[] = {listed({listed({Value((std::sin(a2_97657) * 0.8)), Value((std::cos(a2_97657) * 0.8))}), listed({Value((std::sin(a2_97657) * (0.8 - l_97658))), Value((std::cos(a2_97657) * (0.8 - l_97658)))})}), TX(15544), Value((truthy(Jmod(n3_97656, 3.0)) ? 0.04 : 0.07))}; invoke(t249697, NM(168), SITE(163864), t249698, uint32_t(3)); }); });
}
} }
double sec6_97652 = std::floor(num(T4_97647)); double f3_97653 = (num(T4_97647) - sec6_97652); double m3_97654 = (47.0 + (sec6_97652 / 60.0));
(void)f18411(((9.0 + (m3_97654 / 60.0)) / 12.0), 0.46, 0.1, TX(15545), MISSING, p2_97651);
(void)f18411((m3_97654 / 60.0), 0.7, 0.07, TX(15545), MISSING, p2_97651);
(void)f18411(((sec6_97652 + ((f3_97653 < 0.12) ? ((f3_97653 / 0.12) + (0.25 * std::sin(((f3_97653 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(3885), 0.16, p2_97651);
(void)({ const Value t249699 = p2_97651; ({ const Value t249700[] = {Value(0.0), Value(0.0), Value(0.055), TX(15545), Value(0.0)}; invoke(t249699, NM(94), SITE(163865), t249700, uint32_t(5)); }); });
return undefined;
}
// function 157401
Value w18438(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_97794 = c.fn->held_()[0]; const Value v_97795 = c.fn->held_()[1]; Box* i_97792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_97789 = c.fn->held_()[3]; const Value r_97793 = c.fn->held_()[4];  Value p_97796 = c[0]; 
return ({ const Value t250018 = p_97796; ({ const Value t250019[] = {u_97794, v_97795, Value(function(w18439, "", 1, {Value(reinterpret_cast<uint64_t>(i_97792), 0), m3_97789, self}, 2)), r_97793}; invoke(t250018, NM(410), SITE(164059), t250019, uint32_t(4)); }); });
}
// torch 159128
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value t_98710 = c[0]; 
Value w_98711 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_98712 = 0.0;
while ((({ double t252222 = i_98712; (t252222 < (num(lengthOf(w_98711, SITE(165311))) - 2.0)); }) && less(element(element(w_98711, (i_98712 + 1.0)), 0.0), t_98710, 2))) {
(i_98712 = (i_98712 + 1.0));
}
Value u_98713 = ({ const Value t252223[] = {t_98710, element(element(w_98711, i_98712), 0.0), element(element(w_98711, (i_98712 + 1.0)), 0.0)}; call(G.st3_5052, undefined, t252223, uint32_t(3)); }); Value x_98714 = ({ const Value t252224[] = {element(element(w_98711, i_98712), 1.0), element(element(w_98711, (i_98712 + 1.0)), 1.0), u_98713}; call(G.mix38_5097, undefined, t252224, uint32_t(3)); }); Value y_98715 = ({ const Value t252225[] = {element(element(w_98711, i_98712), 2.0), element(element(w_98711, (i_98712 + 1.0)), 2.0), u_98713}; call(G.mix38_5097, undefined, t252225, uint32_t(3)); }); double k_98716 = (less(t_98710, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t252226[] = {t_98710, Value(7.4), Value(8.3)}; call(G.st3_5052, undefined, t252226, uint32_t(3)); })))) : 1.0);
return listed({listed({x_98714, y_98715, Value((0.95 * k_98716)), Value((0.62 * k_98716)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_98714, y_98715, Value((0.5 * k_98716)), Value((0.34 * k_98716)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// done 160058
Value w18857(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_99064 = c[0]; 
if (truthy(get(get(self, NM(64), SITE(166164)), NM(1934), SITE(166165)))) {
(void)eraseName(get(get(self, NM(64), SITE(166166)), NM(1934), SITE(166167)), NM(1271));
}
Value was_99065 = get(self, NM(64), SITE(166168));
(void)({ const Value t253497 = f4792(get(self, NM(64), SITE(166169)), r_99064); set(self, NM(64), t253497, SITE(166170)); t253497; });
(void)({ const Value t253498 = self; ({ const Value t253499[] = {was_99065}; invoke(t253498, NM(2015), SITE(166171), t253499, uint32_t(1)); }); });
if (truthy(({ const Value t253505 = ({ const Value t253500 = listed({TX(3119), TX(3120)}); ({ const Value t253501[] = {({ Value t253503; t253503 = ({ const Value t253504 = get(get(self, NM(64), SITE(166172)), NM(1934), SITE(166173)); if (t253504.none()) goto L253502; get(t253504, NM(1717), SITE(166174)); }); L253502: t253503; })}; invoke(t253500, NM(249), SITE(166175), t253501, uint32_t(1)); }); }); !truthy(t253505) ? t253505 : Value(!truthy(get(get(get(self, NM(64), SITE(166176)), NM(1934), SITE(166177)), NM(2031), SITE(166178)))); }))) {
(void)({ const Value t253507 = ({ const Value t253506[] = {get(self, NM(64), SITE(166179)), TX(3112)}; call(G.act2_6267, undefined, t253506, uint32_t(2)); }); set(self, NM(64), t253507, SITE(166180)); t253507; });
}
(void)({ const Value t253508 = self; ({ const Value t253509[] = {TX(2819), was_99065, get(self, NM(64), SITE(166181))}; invoke(t253508, NM(1106), SITE(166182), t253509, uint32_t(3)); }); });
(void)({ const Value t253510 = self; invoke(t253510, NM(54), SITE(166183), nullptr, uint32_t(0)); });
return undefined;
}
// function 160232
Value w18920(const Call& c) { (void)c;   const Value m3_99201 = c.fn->held_()[0];  Value c2_99204 = c[0]; 
return Value(!equal(c2_99204, m3_99201));
}
// read5 160382
Value w18980(const Call& c) { (void)c;     Value f3_99334 = c[0]; 
return ({ const Value t254417 = ({ const Value t254415[] = {({ const Value t254416[] = {glue({TX(16227), f3_99334, TX(13674)}), TX(12880)}; construct(global(NM(3064), SITE(167150)), t254416, uint32_t(2)); })}; call(global(NM(1189), SITE(167149)), undefined, t254415, uint32_t(1)); }); ({ const Value t254418[] = {Value(function(w18981, "", 1, {}, 2))}; invoke(t254417, NM(1200), SITE(167151), t254418, uint32_t(1)); }); });
}
// welcome 160602
Value w19009(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5175, NM(296), SITE(167292)), TX(15)) && !less(get(get(G.host3_5156, NM(919), SITE(167293)), NM(1717), SITE(167294)), Value(1.0), 3))) {
(void)({ const Value t254541 = G.pa_5157; ({ const Value t254542[] = {Value(1.0), Value(0.8), TX(16235), Value(0.35), TX(3), add(TX(2441), ({ const Value t254543[] = {get(G.S36_5175, NM(92), SITE(167295))}; call(G.engineOf_161, undefined, t254543, uint32_t(1)); }))}; invoke(t254541, NM(947), SITE(167296), t254542, uint32_t(6)); }); });
}
return undefined;
}
// function 160606
Value w19010(const Call& c) { Globals& G = *now_; (void)c;     Value h4_99368 = c[0]; 
return ({ const Value t254544 = G.store4_4106; ({ const Value t254545[] = {TX(16236), h4_99368}; invoke(t254544, NM(162), SITE(167297), t254545, uint32_t(2)); }); });
}
// best 160681
Value w19012(const Call& c) { Globals& G = *now_; (void)c;     Value i_99369 = c[0]; 
return (truthy(get(G.S36_5175, NM(2191), SITE(167301))) ? null : ({ const Value t254546 = G.store4_4106; ({ const Value t254547[] = {({ const Value t254548[] = {i_99369}; call(G.bestKey_5179, undefined, t254548, uint32_t(1)); }), null}; invoke(t254546, NM(159), SITE(167300), t254547, uint32_t(2)); }); }));
}
// function 162381
Value w19319(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5289, undefined, nullptr, uint32_t(0));
}
// function 162410
Value w19342(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5175, NM(296), SITE(168790)), TX(2631)) ? f5700() : ({ const Value t256216 = G.host3_5156; ({ const Value t256217[] = {TX(16326)}; invoke(t256216, NM(2207), SITE(168789), t256217, uint32_t(1)); }); }));
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w26, "townfolk.js:24 function"},
{(const void*)w147, "waterface.js:32 function"},
{(const void*)f158, "germanyview.js:13 at14"},
{(const void*)f302, "road.js:138 open_"},
{(const void*)w307, "road.js:138 function"},
{(const void*)w494, "figure.js:151 function"},
{(const void*)w553, "figure.js:196 loot"},
{(const void*)w563, "figure.js:197 flowers"},
{(const void*)w601, "figure.js:200 case2"},
{(const void*)f620, "fauna.js:159 at14"},
{(const void*)w829, "restplace.js:49 function"},
{(const void*)g850, "stationlocal.js:49 function"}, {(const void*)w850, "stationlocal.js:49 function"},
{(const void*)w853, "stationlocal.js:52 function"},
{(const void*)g980, "stationlocal.js:125 function"}, {(const void*)w980, "stationlocal.js:125 function"},
{(const void*)g1028, "stationlocal.js:159 function"}, {(const void*)w1028, "stationlocal.js:159 function"},
{(const void*)w1059, "stationwild.js:17 function"},
{(const void*)g1084, "stationwild.js:25 function"}, {(const void*)w1084, "stationwild.js:25 function"},
{(const void*)w1205, "stationrest.js:45 function"},
{(const void*)w1311, "stationmoonrest.js:38 function"},
{(const void*)w1398, "stationmoon.js:31 function"},
{(const void*)w1460, "africabeasts.js:102 function"},
{(const void*)f1509, "carpipes.js:20 pipesOf"},
{(const void*)w1527, "carart.js:1188 function"},
{(const void*)w1662, "cloudpaint.js:191 f3"},
{(const void*)f1667, "skylight.js:15 rays"},
{(const void*)f1736, "shopwrecks.js:94 plane"}, {(const void*)w1736, "shopwrecks.js:94 plane"},
{(const void*)w1865, "roadpaint.js:83 function"},
{(const void*)f1867, "roadpaint.js:84 zw"}, {(const void*)w1867, "roadpaint.js:84 zw"},
{(const void*)f2017, "roadview.js:430 lit6"}, {(const void*)w2017, "roadview.js:430 lit6"},
{(const void*)f2036, "roadview.js:475 at14"}, {(const void*)w2036, "roadview.js:475 at14"},
{(const void*)f2044, "roadview.js:494 folk3"}, {(const void*)w2044, "roadview.js:494 folk3"},
{(const void*)f2058, "roadview.js:512 top2"}, {(const void*)w2058, "roadview.js:512 top2"},
{(const void*)f2101, "roadview.js:611 posts3"}, {(const void*)w2101, "roadview.js:611 posts3"},
{(const void*)f2103, "roadview.js:616 street9"},
{(const void*)w2116, "roadview.js:641 function"},
{(const void*)f2121, "roadview.js:652 touch2"},
{(const void*)f2135, "roadview.js:664 headlamp"}, {(const void*)w2135, "roadview.js:664 headlamp"},
{(const void*)f2284, "roadview.js:782 G15"},
{(const void*)f2293, "alpsvillage.js:42 h4"},
{(const void*)w2307, "alpsland.js:67 function"},
{(const void*)f2386, "nevadaland.js:48 y"},
{(const void*)f2390, "nevadaland.js:52 rounds"},
{(const void*)w2431, "nevadaland.js:133 function"},
{(const void*)w2442, "nevadaland.js:158 function"},
{(const void*)f2683, "asiaview.js:375 r"},
{(const void*)w2757, "africaplaces.js:42 function"},
{(const void*)f3082, "mooncity.js:180 t"},
{(const void*)f3155, "moonsky.js:30 picture2"},
{(const void*)f3193, "moonlockview.js:93 sill2"},
{(const void*)f3269, "dreamview.js:167 fronts13"}, {(const void*)w3269, "dreamview.js:167 fronts13"},
{(const void*)w3304, "japankit.js:156 function"},
{(const void*)f3365, "japantokyo.js:134 flats_"}, {(const void*)w3365, "japantokyo.js:134 flats_"},
{(const void*)f3499, "japansights.js:71 levelcrossing"}, {(const void*)w3499, "japansights.js:71 levelcrossing"},
{(const void*)w3583, "coarse.js:23 function"},
{(const void*)f3706, "sites.js:155 each4"},
{(const void*)f3743, "mend.js:25 on_"},
{(const void*)w3755, "stop.js:33 function"},
{(const void*)f3759, "stop.js:54 parkedAt"},
{(const void*)w3820, "form3.js:136 round13"},
{(const void*)w3959, "meet.js:10 list"},
{(const void*)w4071, "wetland.js:14 function"},
{(const void*)w4162, "solid.js:34 function"},
{(const void*)f4168, "solid.js:38 top2"},
{(const void*)w4257, "solid.js:92 function"},
{(const void*)f4271, "solid.js:116 back4"}, {(const void*)w4271, "solid.js:116 back4"},
{(const void*)w4283, "solid.js:123 function"},
{(const void*)w4291, "solid.js:130 function"},
{(const void*)f4332, "traffic.js:327 taxi"},
{(const void*)w4476, "order.js:13 function"},
{(const void*)w4499, "radio.js:22 function"},
{(const void*)f4636, "builder.js:98 steps3"},
{(const void*)w4711, "career.js:377 function"},
{(const void*)w4774, "career.js:682 function"},
{(const void*)w4806, "career.js:786 function"},
{(const void*)w4813, "career.js:793 function"},
{(const void*)w4954, "shoprudy.js:53 function"},
{(const void*)w5223, "shopshed.js:30 function"},
{(const void*)w5263, "shopshed.js:166 function"},
{(const void*)w5277, "shopshed.js:191 view"},
{(const void*)w5301, "shopshed.js:219 function"},
{(const void*)w5315, "shopshed.js:233 function"},
{(const void*)w5358, "shopshed.js:272 function"},
{(const void*)w5371, "shopshed.js:280 function"},
{(const void*)w5386, "shopshed.js:296 function"},
{(const void*)f5412, "shoppaint.js:51 lamp7"},
{(const void*)f5447, "shopacts.js:52 small8"},
{(const void*)w5483, "shopacts.js:98 function"},
{(const void*)w5492, "shopacts.js:121 at"},
{(const void*)w5497, "shopacts.js:133 fx"},
{(const void*)w5627, "shopbig.js:70 function"},
{(const void*)w5790, "ready.js:14 off"},
{(const void*)w5800, "noise.js:3 hash"},
{(const void*)w5867, "tune.js:20 function"},
{(const void*)w5872, "draw.js:15 constructor"},
{(const void*)f5965, "draw.js:234 plot3"},
{(const void*)w6104, "dials2.js:326 back"},
{(const void*)w6117, "dials2.js:356 live"},
{(const void*)w6245, "dials.js:189 live"},
{(const void*)w6255, "dials.js:229 live"},
{(const void*)f6314, "dials.js:340 hole3"},
{(const void*)w6341, "dials.js:371 back"},
{(const void*)w6353, "dials.js:380 cell"},
{(const void*)w6369, "dials.js:398 pos"},
{(const void*)w6504, "water.js:66 shores"},
{(const void*)w6510, "waterface.js:5 winter"},
{(const void*)w6742, "alpsview.js:143 oldtimers"},
{(const void*)f6874, "germanyland.js:30 dot3"},
{(const void*)w6876, "germanyland.js:36 avenue"},
{(const void*)w6935, "germanyregions.js:7 blossom"},
{(const void*)w7025, "germanylittles.js:113 wolves"},
{(const void*)w7048, "europe.js:68 species"},
{(const void*)w7101, "roadhorn.js:7 function"},
{(const void*)w7125, "roadhorn.js:67 function"},
{(const void*)w7130, "roaddrivers.js:17 warm3"},
{(const void*)w7275, "roadhand.js:19 rail"},
{(const void*)w7277, "roadhand.js:21 ahead"},
{(const void*)w7327, "traffic.js:30 add"},
{(const void*)w7437, "figure.js:86 spray"},
{(const void*)f7495, "fauna.js:13 f3"},
{(const void*)w7533, "wildkin.js:139 iguana"},
{(const void*)w7598, "roadyard.js:12 lat"},
{(const void*)w7749, "stationlocal.js:16 function"},
{(const void*)w7759, "stationlocal.js:29 oddPet"},
{(const void*)w7762, "stationlocal.js:34 picnic"},
{(const void*)w7785, "stationrest.js:31 function"},
{(const void*)g7891, "stationplays.js:125 function"}, {(const void*)w7891, "stationplays.js:125 function"},
{(const void*)g7917, "stationlife.js:54 shop"}, {(const void*)w7917, "stationlife.js:54 shop"},
{(const void*)w7919, "stationlife.js:56 say"},
{(const void*)w8113, "stationlife.js:256 tyre"},
{(const void*)w8198, "carlines.js:69 moveTo"},
{(const void*)w8231, "paint.js:82 draw"},
{(const void*)w8257, "carart.js:1157 num3"},
{(const void*)w8489, "cloudpaint.js:27 join"},
{(const void*)w8495, "cloudpaint.js:86 cu"},
{(const void*)w8576, "weather.js:35 seeing"},
{(const void*)w8607, "wild.js:11 when"},
{(const void*)w8663, "wild.js:102 dress"},
{(const void*)w8694, "weatherview.js:5 pass"},
{(const void*)w8786, "shopthings.js:44 wheel3"},
{(const void*)w8819, "shopthings.js:104 mug"},
{(const void*)w8989, "light.js:187 squeeze"},
{(const void*)w8991, "light.js:188 function"},
{(const void*)w9084, "alpssights.js:24 tower2"},
{(const void*)w9122, "alpssights.js:82 function"},
{(const void*)w9145, "alpsvillage.js:7 out3"},
{(const void*)w9387, "nevadaview.js:41 saguaro"},
{(const void*)f9413, "nevadaview.js:176 wood4"},
{(const void*)w9485, "nevadaview.js:286 stall"},
{(const void*)w9521, "nevadaland.js:9 flat2"},
{(const void*)w9525, "nevadaland.js:17 badlands"},
{(const void*)w9537, "nevadaland.js:27 aspen"},
{(const void*)w9630, "nevadathird.js:20 species"},
{(const void*)w9782, "nevadalittles.js:9 chair"},
{(const void*)w9825, "nevadalittles.js:60 petroglyphs"},
{(const void*)w9895, "nevadalittles.js:139 parachutes"},
{(const void*)w9980, "nevadacity.js:93 watchtower"},
{(const void*)w10045, "africaplants.js:25 reed"},
{(const void*)w10077, "africaplants.js:32 quiver"},
{(const void*)w10111, "africalittles.js:33 each"},
{(const void*)w10120, "africalittles.js:37 buffalos"},
{(const void*)w10172, "africalittles.js:75 pumpkids"},
{(const void*)w10277, "africaview.js:74 airstrip"},
{(const void*)w10369, "africamarket.js:37 fish"},
{(const void*)w10416, "asiaview.js:30 rice"},
{(const void*)w10440, "asiaview.js:53 banana"},
{(const void*)w10574, "asiaplaces.js:16 oilpalm"},
{(const void*)w10724, "africaplaces.js:136 hotsprings"},
{(const void*)w10744, "africaplaces.js:158 function"},
{(const void*)w10981, "asia.js:101 species"},
{(const void*)w11012, "floridaview.js:30 soft4"},
{(const void*)w11265, "floridaplaces.js:194 function"},
{(const void*)w11288, "floridaplaces.js:209 function"},
{(const void*)w11304, "floridaplaces.js:229 function"},
{(const void*)f11338, "floridaplaces.js:262 x"},
{(const void*)w11407, "florida.js:11 beach3"},
{(const void*)w11417, "florida.js:36 function"},
{(const void*)w11488, "moonplace.js:14 function"},
{(const void*)w11499, "moonplace.js:33 soundAt"},
{(const void*)w11544, "moonstamp.js:66 column"},
{(const void*)w11546, "moonstamp.js:68 hang"},
{(const void*)w11627, "moontown.js:90 busker"},
{(const void*)w11642, "moontown.js:109 boatup"},
{(const void*)w11700, "mooncity.js:127 paint"},
{(const void*)f11719, "mooncity.js:240 s2"}, {(const void*)w11719, "mooncity.js:240 s2"},
{(const void*)w11729, "mooncity.js:244 get"},
{(const void*)w11801, "moonsights.js:22 iceworks"},
{(const void*)w11848, "moonrest.js:11 function"},
{(const void*)w11872, "dreamview.js:97 c4"},
{(const void*)w11877, "dreamview.js:107 solar"},
{(const void*)w11888, "dreamview.js:117 observatory"},
{(const void*)w11959, "japankit.js:16 bon"},
{(const void*)w11962, "japankit.js:17 cicada"},
{(const void*)w12034, "japantokyo.js:18 whole"},
{(const void*)w12098, "japansights.js:12 function"},
{(const void*)f12115, "japanplaces.js:25 px3"},
{(const void*)w12190, "japanroad.js:3 plain6"},
{(const void*)w12209, "japanlittles.js:27 stand4"},
{(const void*)w12333, "japancars.js:34 function"},
{(const void*)f12341, "japancars.js:40 mat5"},
{(const void*)w12386, "japan.js:65 species"},
{(const void*)w12410, "track.js:32 near"},
{(const void*)w12429, "stamps.js:24 function"},
{(const void*)w12456, "stamps.js:70 function"},
{(const void*)w12469, "rails.js:13 line"},
{(const void*)w12527, "sites.js:7 dim5"},
{(const void*)w12632, "close.js:14 function"},
{(const void*)w12703, "moon.js:62 MOUTH"},
{(const void*)w12756, "moon.js:100 function"},
{(const void*)w12794, "moon.js:126 ground"},
{(const void*)w12807, "moon.js:138 height"},
{(const void*)w12830, "moon.js:145 function"},
{(const void*)w12832, "moon.js:145 function"},
{(const void*)w12881, "moon.js:163 free"},
{(const void*)w12893, "moon.js:182 function"},
{(const void*)f12932, "moon.js:230 across2"},
{(const void*)w12962, "form3.js:95 mid22"},
{(const void*)w12978, "meet.js:1 STRIP"},
{(const void*)w13243, "scene.js:196 function"},
{(const void*)w13476, "traffic.js:187 nose"},
{(const void*)w13486, "traffic.js:216 lid"},
{(const void*)w13544, "traffic.js:290 function"},
{(const void*)w13574, "traffic.js:353 back"},
{(const void*)w13575, "traffic.js:355 lid"},
{(const void*)w13644, "traffic.js:471 nose"},
{(const void*)w13697, "traffic.js:574 back"},
{(const void*)w13919, "young.js:312 dash"},
{(const void*)w13952, "young.js:622 front"},
{(const void*)w14080, "icons.js:271 front"},
{(const void*)w14204, "cars2.js:247 dash"},
{(const void*)w14333, "out.js:17 function"},
{(const void*)w14524, "gl.js:50 VS"},
{(const void*)w14678, "clocks.js:35 heat"},
{(const void*)w14744, "clocks.js:246 function"},
{(const void*)w14813, "room.js:60 sail"},
{(const void*)w14867, "eight.js:94 after"},
{(const void*)w15002, "scene.js:134 kneel"},
{(const void*)w15020, "scene.js:152 helmOff"},
{(const void*)w15044, "scene.js:250 function"},
{(const void*)w15063, "scene.js:319 boxGoes"},
{(const void*)w15208, "ride.js:10 wants"},
{(const void*)w15281, "order.js:4 function"},
{(const void*)w15296, "profile.js:5 keys2"},
{(const void*)w15405, "crowd.js:140 function"},
{(const void*)w15506, "surroundlife.js:26 function"},
{(const void*)w15509, "surroundlife.js:29 function"},
{(const void*)w15523, "surroundlife.js:43 function"},
{(const void*)w15635, "surroundlife.js:162 function"},
{(const void*)w15933, "surround.js:288 function"},
{(const void*)w15973, "station.js:99 function"},
{(const void*)w16017, "station.js:169 shape"},
{(const void*)w16259, "venue.js:83 function"},
{(const void*)w16357, "tour.js:56 function"},
{(const void*)w16430, "hello.js:16 still11"},
{(const void*)w16517, "career.js:88 kindsFor"},
{(const void*)w16568, "career.js:232 own7"},
{(const void*)w16641, "career.js:452 ok"},
{(const void*)w16710, "career.js:509 need2"},
{(const void*)w16767, "career.js:556 broke"},
{(const void*)w16841, "career.js:771 homeSum"},
{(const void*)w16846, "career.js:832 winterCar"},
{(const void*)w16933, "career.js:936 function"},
{(const void*)w17024, "careerrun.js:55 far"},
{(const void*)w17093, "shoprudy.js:68 function"},
{(const void*)w17122, "shopcar.js:11 function"},
{(const void*)w17156, "shopmarta.js:39 function"},
{(const void*)w17215, "shopollie.js:1 star"},
{(const void*)w17324, "shopollie.js:137 function"},
{(const void*)w17336, "shopollie.js:174 rings2"},
{(const void*)w17370, "shopollie.js:184 function"},
{(const void*)w17382, "shopollie.js:191 function"},
{(const void*)w17414, "shopdrive.js:1 DIM"},
{(const void*)w17434, "shopdrive.js:7 hex11"},
{(const void*)w17461, "shopdrive.js:65 function"},
{(const void*)w17488, "shophome.js:28 function"},
{(const void*)w17558, "shophome.js:123 at"},
{(const void*)w17579, "shophome.js:135 function"},
{(const void*)w17633, "shopshed.js:52 function"},
{(const void*)w17699, "shopshed.js:113 play"},
{(const void*)w17702, "shopshed.js:114 play"},
{(const void*)w17719, "shopshed.js:161 dead"},
{(const void*)w17938, "shopsound.js:5 lim8"},
{(const void*)w17957, "shopsound.js:31 put5"},
{(const void*)w18020, "shop.js:56 h"},
{(const void*)w18107, "shopview.js:25 function"},
{(const void*)w18116, "shopview.js:34 function"},
{(const void*)w18123, "shopview.js:40 function"},
{(const void*)w18163, "shopdeal.js:54 function"},
{(const void*)w18211, "shopbig.js:62 won"},
{(const void*)w18280, "firstplaces.js:61 box"},
{(const void*)w18308, "firstplaces.js:107 base"},
{(const void*)w18341, "firstplaces.js:160 lamps"},
{(const void*)w18360, "firstevening.js:32 function"},
{(const void*)w18393, "firstevening.js:95 function"},
{(const void*)w18410, "firstevening.js:143 function"},
{(const void*)w18438, "firstevening.js:174 function"},
{(const void*)w18698, "weekcard.js:134 torch"},
{(const void*)w18857, "careerview.js:122 done"},
{(const void*)w18920, "careerview.js:188 function"},
{(const void*)w18980, "main.js:20 read5"},
{(const void*)w19009, "main.js:85 welcome"},
{(const void*)w19010, "main.js:86 function"},
{(const void*)w19012, "main.js:103 best"},
{(const void*)w19319, "main.js:442 function"},
{(const void*)w19342, "main.js:444 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
