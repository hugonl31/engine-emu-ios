#include "game.hpp"
// function 271
Value w3(const Call& c) { (void)c;   const Value B12_7020 = c.fn->held_()[0];  Value v_7023 = c[0]; Value i_7024 = c[1]; 
return ({ const Value t41 = get(B12_7020, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7024), add(v_7023, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// function 10359
Value w124(const Call& c) { (void)c; Value self = c.self;  const Value only2_7786 = c.fn->held_()[0]; const Value was_7907 = c.fn->held_()[1]; const Value own__7908 = c.fn->held_()[2];   
return ({ const Value t1168 = (truthy(({ const Value t1167 = only2_7786; !truthy(t1167) ? t1167 : Value(!equal(self, only2_7786)); })) ? was_7907 : own__7908); ({ const Value t1169[] = {self, argumentsOf(c)}; invoke(t1168, NM(227), SITE(776), t1169, uint32_t(2)); }); });
}
// area 10410
Value w132(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_7931 = c.fn->held_()[1]; const Value c2_7915 = c.fn->held_()[2]; const bool edge5_7929 = truthy(c.fn->held_()[3]); const Value ink_7924 = c.fn->held_()[4]; const double w0_7928 = num(c.fn->held_()[5]); const Value mat5_7925 = c.fn->held_()[6];  Value l_7941 = c[0]; Value q2_7942 = c[1]; Value t1194 = c[2]; if (t1194.undef()) t1194 = Value(true); Value s2_7943 = t1194; 
(void)({ const Value t1195 = P14_7933->v; ({ const Value t1196[] = {l_7941}; invoke(t1195, NM(244), SITE(800), t1196, uint32_t(1)); }); });
if (truthy(q2_7942)) {
{
(void)({ const Value t1197 = f129(q2_7942, mat5_7925); set(c2_7915, NM(25), t1197, SITE(801)); t1197; });
(void)({ const Value t1198 = c2_7915; invoke(t1198, NM(161), SITE(802), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1199 = s2_7943; !truthy(t1199) ? t1199 : Value((edge5_7929 || !truthy(q2_7942))); }))) {
{
(void)({ const Value t1200 = ink_7924; set(c2_7915, NM(158), t1200, SITE(803)); t1200; });
(void)({ const double t1201 = w0_7928; set(c2_7915, NM(162), Value(t1201), SITE(804)); t1201; });
(void)({ const Value t1202 = c2_7915; invoke(t1202, NM(163), SITE(805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// truss 10536
Value w147(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8043 = c[0]; Value q2_8044 = c[1]; Value n3_8045 = c[2]; Value colour2_8046 = c[3]; Value t1356 = c[4]; if (t1356.undef()) t1356 = Value(0.8); Value w_8047 = t1356; 
Value l_8048 = listed({p_8043, q2_8044});
{ double e_8054 = 0.0;
for (; less(Value(e_8054), n3_8045, 0); (e_8054 = (e_8054 + 1.0))) {
(void)({ const Value t1358 = l_8048; ({ const Value t1359[] = {listed({f148(p_8043, (e_8054 / num(n3_8045))), f148(q2_8044, ((e_8054 + 1.0) / num(n3_8045)))}), listed({f148(q2_8044, (e_8054 / num(n3_8045))), f148(p_8043, ((e_8054 + 1.0) / num(n3_8045)))})}; invoke(t1358, NM(2), SITE(881), t1359, uint32_t(2)); }); });
} }
(void)({ const Value t1360 = P14_7933->v; ({ const Value t1361[] = {l_8048, colour2_8046, w_8047}; invoke(t1360, NM(246), SITE(882), t1361, uint32_t(3)); }); });
return undefined;
}
// safe 18971
double f299(Value w_9411, Value s2_9412) { Globals& G = *now_; 
Value f3_9413 = ({ const Value t4270 = ({ const Value t4268 = ({ const Value t4266 = w_9411; ({ const Value t4267[] = {Value((num(s2_9412) - (60.0 * G.KM_659))), add(s2_9412, Value((60.0 * G.KM_659))), TX(40)}; invoke(t4266, NM(74), SITE(2685), t4267, uint32_t(3)); }); }); ({ const Value t4269[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t4268, NM(52), SITE(2686), t4269, uint32_t(1)); }); }); ({ const Value t4271[] = {Value(function(w301, "", 2, {s2_9412}, 2))}; invoke(t4270, NM(67), SITE(2687), t4271, uint32_t(1)); }); });
for (Walk t4272(f3_9413); t4272.next();) { Value i_9417 = t4272.now();
{ double p_9418 = (num(get(i_9417, NM(77), SITE(2688))) - 1500.0);
for (; ({ double t4274 = p_9418; (t4274 > (num(get(i_9417, NM(77), SITE(2689))) - 3500.0)); }); (void)(p_9418 = (p_9418 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4275 = w_9411; ({ const Value t4276[] = {Value(p_9418), Value(12.0)}; invoke(t4275, NM(53), SITE(2690), t4276, uint32_t(2)); }); }), NM(391), SITE(2691)))) < 0.035) && !truthy(({ const Value t4279 = ({ const Value t4277 = w_9411; ({ const Value t4278[] = {Value((p_9418 - 200.0)), Value((p_9418 + 300.0))}; invoke(t4277, NM(74), SITE(2692), t4278, uint32_t(2)); }); }); ({ const Value t4280[] = {Value(function(w302, "", 1, {}, 2))}; invoke(t4279, NM(55), SITE(2693), t4280, uint32_t(1)); }); })))) {
return p_9418;
}
} }
}
return 1200.0;
}
// lid 25580
Value w559(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value c2_10973 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value o_10982 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5]; const Value line8_10977 = c.fn->held_()[6]; const Value area5_10979 = c.fn->held_()[7];   
Value X_11006 = add(x_10984, Value(0.02)); double Y_11007 = (num(y_10985) - 0.15); Value q2_11008 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f556(listed({listed({X_11006, Value((Y_11007 + 0.06))}), listed({x_10984, y_10985})}), 0.014, undefined, line8_10977, c2_10973, w_10974);
(void)({ const Value t7747 = c2_10973; invoke(t7747, NM(159), SITE(5289), nullptr, uint32_t(0)); });
(void)({ const Value t7748 = q2_11008; ({ const Value t7749[] = {Value(function(w560, "", 2, {q2_11008, c2_10973, X_11006, Value(Y_11007)}, 2))}; invoke(t7748, NM(21), SITE(5290), t7749, uint32_t(1)); }); });
(void)({ const Value t7750 = c2_10973; ({ const Value t7751[] = {add(X_11006, element(element(q2_11008, 0.0), 0.0)), add(Value(Y_11007), element(element(q2_11008, 0.0), 1.0)), add(X_11006, Value((num(({ Value t7752 = element(element(q2_11008, 0.0), 0.0); add(t7752, element(element(q2_11008, 1.0), 0.0)); })) / 2.0))), Value((Y_11007 + (num(({ Value t7753 = element(element(q2_11008, 0.0), 1.0); add(t7753, element(element(q2_11008, 1.0), 1.0)); })) / 2.0)))}; invoke(t7750, NM(212), SITE(5291), t7751, uint32_t(4)); }); });
(void)({ const Value t7756 = ({ const Value t7754[] = {({ const Value t7755 = get(o_10982, NM(667), SITE(5292)); truthy(t7755) ? t7755 : TX(340); })}; call(tint4_10976, undefined, t7754, uint32_t(1)); }); set(c2_10973, NM(25), t7756, SITE(5293)); t7756; });
(void)({ const Value t7757 = c2_10973; invoke(t7757, NM(161), SITE(5294), nullptr, uint32_t(0)); });
if (less(w_10974, Value(0.12), 0)) {
{
(void)({ const Value t7758 = line8_10977; set(c2_10973, NM(158), t7758, SITE(5295)); t7758; });
(void)({ const double t7759 = (0.7 * num(w_10974)); set(c2_10973, NM(162), Value(t7759), SITE(5296)); t7759; });
(void)({ const Value t7760 = c2_10973; invoke(t7760, NM(163), SITE(5297), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7761[] = {listed({listed({add(X_11006, Value(0.04)), Value((Y_11007 + 0.06))}), listed({add(X_11006, Value(0.115)), Value((Y_11007 + 0.068))}), listed({add(X_11006, Value(0.142)), Value((Y_11007 - 0.03))}), listed({add(X_11006, Value(0.05)), Value((Y_11007 - 0.03))})}), ({ const Value t7762[] = {TX(341)}; call(tint4_10976, undefined, t7762, uint32_t(1)); }), Value(false)}; call(area5_10979, undefined, t7761, uint32_t(3)); });
return undefined;
}
// plug 25885
Value w635(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t8111 = listed({listed({x_10984, Value((num(y_10985) - 0.02))}), listed({add(x_10984, Value(0.03)), add(y_10985, Value(0.07))})}); f556(t8111, 0.03, ({ const Value t8110[] = {TX(422)}; call(tint4_10976, undefined, t8110, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t8113 = listed({listed({add(x_10984, Value(0.03)), add(y_10985, Value(0.07))}), listed({add(x_10984, Value(0.04)), add(y_10985, Value(0.1))})}); f556(t8113, 0.02, ({ const Value t8112[] = {TX(81)}; call(tint4_10976, undefined, t8112, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// function 29037
Value w749(const Call& c) { (void)c;     Value q2_12005 = c[0]; Value i_12006 = c[1]; 
return (equal(i_12006, Value(2.0)) ? f743(q2_12005, false) : q2_12005);
}
// function 31640
static Sleeper g931(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12931 = c[0]; 
Value o_12932 = ({ const Value t14392 = S37_12931; ({ const Value t14393[] = {TX(672), ({ const Value t14394 = S37_12931; ({ const Value t14395[] = {TX(12), TX(9)}; invoke(t14394, NM(917), SITE(9144), t14395, uint32_t(2)); }); })}; invoke(t14392, NM(918), SITE(9145), t14393, uint32_t(2)); }); }); Value d_12933 = ({ const Value t14396 = S37_12931; ({ const Value t14397[] = {TX(956), o_12932, made(SHAPE(193), {TX(685), TX(957), Value(1.45)})}; invoke(t14396, NM(919), SITE(9146), t14397, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14398 = o_12932; ({ const Value t14399[] = {get(S37_12931, NM(7), SITE(9147)), get(S37_12931, NM(108), SITE(9148))}; invoke(t14398, NM(916), SITE(9149), t14399, uint32_t(2)); }); })});
(void)({ const Value t14400[] = {S37_12931, d_12933, Value((-14.0))}; call(G.bark_1129, undefined, t14400, uint32_t(3)); });
(void)({ const bool t14401 = true; set(d_12933, NM(921), Value(t14401), SITE(9150)); t14401; });
(void)({ const bool t14402 = true; set(d_12933, NM(761), Value(t14402), SITE(9151)); t14402; });
Value k_12934 = ({ const Value t14403[] = {S37_12931, listed({TX(944), TX(721)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1107, undefined, t14403, uint32_t(5)); });
(void)(co_await Each{({ const Value t14404 = S37_12931; ({ Arr* t14405 = array(1); spread(t14405, ({ const Value t14406 = k_12934; ({ const Value t14407[] = {Value(function(w932, "", 2, {d_12933, S37_12931}, 2))}; invoke(t14406, NM(16), SITE(9152), t14407, uint32_t(1)); }); })); const Value t14405r = invoke(t14404, NM(270), SITE(9153), t14405->a, uint32_t(t14405->n)); keep(t14405); t14405r; }); })});
(void)({ const Value t14408 = k_12934; ({ const Value t14409[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14408, NM(21), SITE(9154), t14409, uint32_t(1)); }); });
(void)({ const Value t14410 = S37_12931; ({ const Value t14411[] = {TX(958), Value((-18.0)), element(k_12934, 0.0)}; invoke(t14410, NM(900), SITE(9155), t14411, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14412 = S37_12931; ({ Arr* t14413 = array(1); spread(t14413, ({ const Value t14414 = k_12934; ({ const Value t14415[] = {Value(function(w934, "", 1, {S37_12931}, 2))}; invoke(t14414, NM(16), SITE(9156), t14415, uint32_t(1)); }); })); const Value t14413r = invoke(t14412, NM(270), SITE(9157), t14413->a, uint32_t(t14413->n)); keep(t14413); t14413r; }); })});
(void)({ const bool t14416 = false; set(d_12933, NM(761), Value(t14416), SITE(9158)); t14416; });
(void)({ const bool t14417 = false; set(d_12933, NM(921), Value(t14417), SITE(9159)); t14417; });
(void)(co_await Each{({ const Value t14418 = S37_12931; ({ Arr* t14419 = array(1); spread(t14419, ({ const Value t14420 = k_12934; ({ const Value t14421[] = {Value(function(w935, "", 1, {}, 2))}; invoke(t14420, NM(16), SITE(9160), t14421, uint32_t(1)); }); })); const Value t14419r = invoke(t14418, NM(270), SITE(9161), t14419->a, uint32_t(t14419->n)); keep(t14419); t14419r; }); })});
(void)({ const Value t14422 = S37_12931; ({ const Value t14423[] = {({ const Value t14424 = element(k_12934, 0.0); ({ const Value t14425[] = {Value(1.0)}; invoke(t14424, NM(922), SITE(9162), t14425, uint32_t(1)); }); })}; invoke(t14422, NM(317), SITE(9163), t14423, uint32_t(1)); }); });
(void)({ const Value t14426 = S37_12931; ({ const Value t14427[] = {({ const Value t14428 = element(k_12934, 1.0); ({ const Value t14429[] = {Value(1.0)}; invoke(t14428, NM(922), SITE(9164), t14429, uint32_t(1)); }); })}; invoke(t14426, NM(317), SITE(9165), t14427, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14430 = o_12932; ({ const Value t14431[] = {Value((-1.0))}; invoke(t14430, NM(922), SITE(9166), t14431, uint32_t(1)); }); })});
co_return undefined;
}
Value w931(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g931(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31805
Value w964(const Call& c) { (void)c;     Value a2_12996 = c[0]; 
return ({ const Value t14755 = a2_12996; ({ const Value t14756[] = {TX(731), Value(2.0)}; invoke(t14755, NM(920), SITE(9385), t14756, uint32_t(2)); }); });
}
// function 31813
Value w967(const Call& c) { (void)c;   const Value S37_12998 = c.fn->held_()[0];  Value b_13001 = c[0]; Value i_13002 = c[1]; 
return ({ const Value t14800 = b_13001; ({ const Value t14801[] = {({ Value t14802 = add(get(S37_12998, NM(7), SITE(9409)), Value(0.8)); add(t14802, Value((num(i_13002) * 0.7))); }), get(S37_12998, NM(108), SITE(9410))}; invoke(t14800, NM(916), SITE(9411), t14801, uint32_t(2)); }); });
}
// function 32131
Value w1020(const Call& c) { (void)c;     Value a2_13107 = c[0]; 
return ({ const Value t15468 = ({ 0.0; undefined; }); set(a2_13107, NM(57), t15468, SITE(9879)); t15468; });
}
// function 32368
Value w1061(const Call& c) { (void)c;   const Value S37_13185 = c.fn->held_()[0];  Value a2_13189 = c[0]; Value i_13190 = c[1]; 
return ({ const Value t15995 = a2_13189; ({ const Value t15996[] = {add(Value((num(get(S37_13185, NM(7), SITE(10257))) - 1.0)), i_13190), get(S37_13185, NM(108), SITE(10258))}; invoke(t15995, NM(916), SITE(10259), t15996, uint32_t(2)); }); });
}
// function 32434
static Sleeper g1070(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12847 = c.fn->held_()[0]; Value S37_13212 = c[0]; 
Value a2_13213 = ({ const Value t16109 = S37_13212; ({ const Value t16110[] = {({ const Value t16111 = S37_13212; ({ const Value t16112[] = {TX(679), ({ Obj* t16113 = object(2); copyInto(t16113, CREW_12847); t16113->put(NM(650), ({ 0.0; undefined; })); Value{t16113}; })}; invoke(t16111, NM(907), SITE(10335), t16112, uint32_t(2)); }); }), TX(687)}; invoke(t16109, NM(918), SITE(10336), t16110, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16114 = a2_13213; ({ const Value t16115[] = {get(S37_13212, NM(7), SITE(10337)), get(S37_13212, NM(108), SITE(10338)), made(SHAPE(191), {Value(true)})}; invoke(t16114, NM(916), SITE(10339), t16115, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16116 = a2_13213; ({ const Value t16117[] = {TX(908), Value(1.7)}; invoke(t16116, NM(920), SITE(10340), t16117, uint32_t(2)); }); })});
(void)({ const Value t16118 = S37_13212; ({ const Value t16119[] = {TX(707), Value((-24.0)), a2_13213, Value(0.6)}; invoke(t16118, NM(900), SITE(10341), t16119, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16120 = a2_13213; ({ const Value t16121[] = {TX(692), ({ const Value t16122 = S37_13212; ({ const Value t16123[] = {Value(5.0), Value(8.0)}; invoke(t16122, NM(115), SITE(10342), t16123, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t16120, NM(920), SITE(10343), t16121, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16124 = a2_13213; ({ const Value t16125[] = {TX(470), Value(1.6)}; invoke(t16124, NM(920), SITE(10344), t16125, uint32_t(2)); }); })});
if (truthy(({ const Value t16126 = S37_13212; ({ const Value t16127[] = {Value(0.5)}; invoke(t16126, NM(221), SITE(10345), t16127, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t16128 = a2_13213; ({ const Value t16129[] = {TX(919), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t16128, NM(920), SITE(10346), t16129, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t16130 = a2_13213; ({ const Value t16131[] = {TX(908), Value(1.7)}; invoke(t16130, NM(920), SITE(10347), t16131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16132 = a2_13213; ({ const Value t16133[] = {TX(908), Value(1.7)}; invoke(t16132, NM(920), SITE(10348), t16133, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16134 = a2_13213; ({ const Value t16135[] = {TX(687), made(SHAPE(191), {Value(true)})}; invoke(t16134, NM(922), SITE(10349), t16135, uint32_t(2)); }); })});
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33542
static Sleeper g1204(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13507 = c.fn->held_()[0]; const Value a2_13513 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18555 = S37_13507; ({ const Value t18556[] = {Value(6.0)}; invoke(t18555, NM(854), SITE(11983), t18556, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18557 = a2_13513; ({ const Value t18558[] = {Value(1.0)}; invoke(t18557, NM(922), SITE(11984), t18558, uint32_t(1)); }); })});
co_return undefined;
}
Value w1204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33847
Value w1245(const Call& c) { (void)c;   const Value S37_13587 = c.fn->held_()[0]; const Value t0_13602 = c.fn->held_()[1]; const Value secs_13600 = c.fn->held_()[2];   
return ({ const Value t19203 = get(S37_13587, NM(533), SITE(12451)); truthy(t19203) ? t19203 : Value(less(Value((num(get(S37_13587, NM(122), SITE(12452))) - num(t0_13602))), secs_13600, 1)); });
}
// function 33963
Value w1250(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13616 = c.fn->held_()[0]; const Value k_13619 = c.fn->held_()[1]; const Value T4_13618 = c.fn->held_()[2];  Value i_13621 = c[0]; 
return ({ const Value t19317 = S37_13616; ({ const Value t19318[] = {k_13619, null, made(SHAPE(185), {({ Value t19319 = add(get(T4_13618, NM(7), SITE(12482)), Value(2.4)); add(t19319, Value((num(i_13621) * 0.5))); }), Value(({ double t19320 = (G.TZ_1082 - 0.5); (t19320 + (num(i_13621) * 0.12)); })), Value((equal(k_13619, TX(997)) ? 0.8 : 0.85))})}; invoke(t19317, NM(919), SITE(12483), t19318, uint32_t(3)); }); });
}
// function 36405
static Sleeper g1396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14107 = c[0]; 
Value l_14108 = ({ const Value t22345[] = {S37_14107, listed({TX(672), TX(886), TX(944), TX(39)}), Value(4.0)}; call(G.group4_1136, undefined, t22345, uint32_t(3)); }); Value c2_14109 = element(l_14108, 0.0);
(void)(co_await Each{({ const Value t22346 = S37_14107; ({ Arr* t22347 = array(1); spread(t22347, ({ const Value t22348 = l_14108; ({ const Value t22349[] = {Value(function(w1397, "", 2, {S37_14107}, 2))}; invoke(t22348, NM(16), SITE(14431), t22349, uint32_t(1)); }); })); const Value t22347r = invoke(t22346, NM(270), SITE(14432), t22347->a, uint32_t(t22347->n)); keep(t22347); t22347r; }); })});
(void)({ const double t22350 = 1.0; set(c2_14109, NM(114), Value(t22350), SITE(14433)); t22350; });
(void)({ const Value t22353 = ({ const Value t22351 = l_14108; ({ const Value t22352[] = {Value(1.0)}; invoke(t22351, NM(211), SITE(14434), t22352, uint32_t(1)); }); }); ({ const Value t22354[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t22353, NM(21), SITE(14435), t22354, uint32_t(1)); }); });
{ double i_14113 = 0.0;
for (; (i_14113 < 3.0); (i_14113 = (i_14113 + 1.0))) {
(void)(co_await Each{({ const Value t22356 = S37_14107; ({ Arr* t22357 = array(2); t22357->push(({ const Value t22358 = c2_14109; ({ const Value t22359[] = {TX(620), Value(2.6), made(SHAPE(104), {TX(624)})}; invoke(t22358, NM(920), SITE(14436), t22359, uint32_t(3)); }); })); spread(t22357, ({ const Value t22362 = ({ const Value t22360 = l_14108; ({ const Value t22361[] = {Value(1.0)}; invoke(t22360, NM(211), SITE(14437), t22361, uint32_t(1)); }); }); ({ const Value t22363[] = {Value(function(w1399, "", 1, {S37_14107}, 2))}; invoke(t22362, NM(16), SITE(14438), t22363, uint32_t(1)); }); })); const Value t22357r = invoke(t22356, NM(270), SITE(14439), t22357->a, uint32_t(t22357->n)); keep(t22357); t22357r; }); })});
} }
(void)(co_await Each{({ const Value t22364 = S37_14107; ({ Arr* t22365 = array(2); t22365->push(({ const Value t22366 = c2_14109; ({ const Value t22367[] = {TX(470), Value(2.4)}; invoke(t22366, NM(920), SITE(14440), t22367, uint32_t(2)); }); })); spread(t22365, ({ const Value t22370 = ({ const Value t22368 = l_14108; ({ const Value t22369[] = {Value(1.0)}; invoke(t22368, NM(211), SITE(14441), t22369, uint32_t(1)); }); }); ({ const Value t22371[] = {Value(function(w1400, "", 1, {}, 2))}; invoke(t22370, NM(16), SITE(14442), t22371, uint32_t(1)); }); })); const Value t22365r = invoke(t22364, NM(270), SITE(14443), t22365->a, uint32_t(t22365->n)); keep(t22365); t22365r; }); })});
(void)(co_await Each{({ const Value t22372 = S37_14107; ({ Arr* t22373 = array(1); spread(t22373, ({ const Value t22374 = l_14108; ({ const Value t22375[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t22374, NM(16), SITE(14444), t22375, uint32_t(1)); }); })); const Value t22373r = invoke(t22372, NM(270), SITE(14445), t22373->a, uint32_t(t22373->n)); keep(t22373); t22373r; }); })});
co_return undefined;
}
Value w1396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36414
static Sleeper g1402(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14117 = c[0]; 
Value l_14118 = ({ const Value t22388[] = {S37_14117, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group4_1136, undefined, t22388, uint32_t(3)); }); Value m3_14119 = ({ const Value t22389 = S37_14117; ({ const Value t22390[] = {TX(886), TX(12)}; invoke(t22389, NM(918), SITE(14454), t22390, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22391 = S37_14117; ({ Arr* t22392 = array(2); t22392->push(({ const Value t22393 = m3_14119; ({ const Value t22394[] = {Value((num(get(S37_14117, NM(7), SITE(14455))) - 3.2)), get(S37_14117, NM(108), SITE(14456)), G.slow3_1135}; invoke(t22393, NM(916), SITE(14457), t22394, uint32_t(3)); }); })); spread(t22392, ({ const Value t22395 = l_14118; ({ const Value t22396[] = {Value(function(w1403, "", 2, {S37_14117}, 2))}; invoke(t22395, NM(16), SITE(14458), t22396, uint32_t(1)); }); })); const Value t22392r = invoke(t22391, NM(270), SITE(14459), t22392->a, uint32_t(t22392->n)); keep(t22392); t22392r; }); })});
(void)({ const double t22397 = 1.0; set(m3_14119, NM(114), Value(t22397), SITE(14460)); t22397; });
Value far7_14120 = ({ const Value t22398 = l_14118; ({ const Value t22399[] = {Value(function(w1404, "", 2, {S37_14117}, 2))}; invoke(t22398, NM(16), SITE(14461), t22399, uint32_t(1)); }); });
for (Walk t22400(far7_14120); t22400.next();) { const Value t22401 = listOf(t22400.now()); Value a2_14126 = element(t22401, 0.0); Value x_14127 = element(t22401, 1.0);
{
(void)(co_await Each{({ const Value t22402[] = {S37_14117, a2_14126, x_14127, Value(0.5)}; call(G.bound_6080, undefined, t22402, uint32_t(4)); })});
(void)({ const double t22403 = (-1.0); set(a2_14126, NM(114), Value(t22403), SITE(14462)); t22403; });
(void)(co_await Each{({ const Value t22404 = a2_14126; ({ const Value t22405[] = {TX(791), Value(1.4)}; invoke(t22404, NM(920), SITE(14463), t22405, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22406 = m3_14119; ({ const Value t22407[] = {TX(974), Value(2.0)}; invoke(t22406, NM(920), SITE(14464), t22407, uint32_t(2)); }); })});
const Value t22410 = listOf(element(({ const Value t22408 = far7_14120; ({ const Value t22409[] = {Value(function(w1405, "", 2, {}, 2))}; invoke(t22408, NM(67), SITE(14465), t22409, uint32_t(1)); }); }), 0.0)); Value w_14121 = element(t22410, 0.0);
(void)(co_await Each{({ const Value t22411 = S37_14117; ({ const Value t22412[] = {({ const Value t22413 = w_14121; ({ const Value t22414[] = {TX(790), Value(2.4)}; invoke(t22413, NM(920), SITE(14466), t22414, uint32_t(2)); }); }), ({ const Value t22415 = m3_14119; ({ const Value t22416[] = {TX(816), Value(2.0)}; invoke(t22415, NM(920), SITE(14467), t22416, uint32_t(2)); }); })}; invoke(t22411, NM(270), SITE(14468), t22412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22417 = S37_14117; ({ Arr* t22418 = array(2); t22418->push(({ const Value t22419 = m3_14119; ({ const Value t22420[] = {Value(1.0), G.slow3_1135}; invoke(t22419, NM(922), SITE(14469), t22420, uint32_t(2)); }); })); spread(t22418, ({ const Value t22421 = l_14118; ({ const Value t22422[] = {Value(function(w1406, "", 1, {}, 2))}; invoke(t22421, NM(16), SITE(14470), t22422, uint32_t(1)); }); })); const Value t22418r = invoke(t22417, NM(270), SITE(14471), t22418->a, uint32_t(t22418->n)); keep(t22418); t22418r; }); })});
co_return undefined;
}
Value w1402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 39332
Value f1496(Value c2_14488, Value name_14489, Value x_14490, Value y_14491, Value m0_14492, Value o_14493) { Globals& G = *now_; if (missing(o_14493)) o_14493 = Value(object()); 
Value q2_14494 = ({ const Value t23709[] = {element(G.WILD2_1202, name_14489)}; call(G.ready3_1203, undefined, t23709, uint32_t(1)); }); Value k_14495 = ({ const Value t23710 = get(o_14493, NM(135), SITE(15464)); truthy(t23710) ? t23710 : Value(1.0); }); double m3_14496 = (num(m0_14492) * num(k_14495)); Value C5_14497 = get(o_14493, NM(992), SITE(15465)); double w_14498 = (num(({ const Value t23711 = get(o_14493, NM(4), SITE(15466)); truthy(t23711) ? t23711 : Value(0.8); })) / m3_14496); bool big3_14499 = (m3_14496 > 4.4); Value wag_14500 = ({ const Value t23712 = get(o_14493, NM(751), SITE(15467)); truthy(t23712) ? t23712 : Value(0.0); }); bool moving_14501 = (({ Value t23713 = get(o_14493, NM(111), SITE(15468)); !equal(t23713, ({ 0.0; undefined; })); }) && !truthy(get(q2_14494, NM(523), SITE(15469)))); Value run9_14502 = ({ const bool t23714 = moving_14501; !t23714 ? Value(t23714) : get(o_14493, NM(336), SITE(15470)); }); Value gait_14503 = (less(get(o_14493, NM(994), SITE(15473)), Value(0.02), 1) ? TX(1343) : (truthy(run9_14502) ? ({ const Value t23715 = get(q2_14494, NM(336), SITE(15471)); truthy(t23715) ? t23715 : TX(454); }) : ({ const Value t23716 = get(q2_14494, NM(993), SITE(15472)); truthy(t23716) ? t23716 : TX(62); }))); double S37_14504 = (num(({ Value t23717 = get(q2_14494, NM(995), SITE(15474)); element(t23717, (truthy(run9_14502) ? 1.0 : 0.0)); })) * num(k_14495)); double ph_14505 = (moving_14501 ? (num(get(o_14493, NM(111), SITE(15475))) / S37_14504) : 0.0); Value duty_14506 = element(G.DUTY_1198, gait_14503); double bob_14507 = (moving_14501 ? (truthy(run9_14502) ? ({ double t23718 = (num(get(q2_14494, NM(428), SITE(15476))) * 0.035); (t23718 * std::sin(((ph_14505 * G.TAU21_1194) * 1.0))); }) : ({ double t23719 = (num(get(q2_14494, NM(428), SITE(15477))) * 0.008); (t23719 * std::sin(((ph_14505 * G.TAU21_1194) * 2.0))); })) : 0.0); Value lift6_14508 = ({ const Value t23720 = get(o_14493, NM(994), SITE(15478)); truthy(t23720) ? t23720 : Value(0.0); });
(void)({ const Value t23721 = c2_14488; invoke(t23721, NM(31), SITE(15479), nullptr, uint32_t(0)); });
(void)({ const Value t23722 = c2_14488; ({ const Value t23723[] = {x_14490, y_14491}; invoke(t23722, NM(180), SITE(15480), t23723, uint32_t(2)); }); });
if (truthy(get(o_14493, NM(169), SITE(15481)))) {
(void)({ const Value t23724 = c2_14488; ({ const Value t23725[] = {Value((-num(get(o_14493, NM(169), SITE(15482)))))}; invoke(t23724, NM(553), SITE(15483), t23725, uint32_t(1)); }); });
}
(void)({ const Value t23726 = c2_14488; ({ const Value t23727[] = {Value((num(({ const Value t23728 = get(o_14493, NM(114), SITE(15484)); truthy(t23728) ? t23728 : Value(1.0); })) * m3_14496)), Value((-m3_14496))}; invoke(t23726, NM(155), SITE(15485), t23727, uint32_t(2)); }); });
(void)({ const Value t23730 = ({ const Value t23729 = TX(82); set(c2_14488, NM(157), t23729, SITE(15486)); t23729; }); set(c2_14488, NM(156), t23730, SITE(15487)); t23730; });
Value al_14509 = get(c2_14488, NM(45), SITE(15488));
Value legs_14510 = Value(array());
if (truthy(get(q2_14494, NM(131), SITE(15489)))) {
(void)({ const Value t23731 = get(q2_14494, NM(131), SITE(15490)); ({ const Value t23732[] = {Value(function(w1497, "", 2, {q2_14494, Value(ph_14505), Value(S37_14504), k_14495, duty_14506, Value(moving_14501), run9_14502, legs_14510, gait_14503, lift6_14508}, 2))}; invoke(t23731, NM(21), SITE(15491), t23732, uint32_t(1)); }); });
}

if (truthy(lift6_14508)) {
(void)({ const Value t23733 = c2_14488; ({ const Value t23734[] = {Value(0.0), Value((num(lift6_14508) / num(k_14495)))}; invoke(t23733, NM(180), SITE(15492), t23734, uint32_t(2)); }); });
}
if (truthy(({ const Value t23736 = ({ const Value t23735 = run9_14502; !truthy(t23735) ? t23735 : Value(!truthy(get(q2_14494, NM(996), SITE(15493)))); }); !truthy(t23736) ? t23736 : Value(equal(gait_14503, TX(454))); }))) {
(void)({ const Value t23737 = c2_14488; ({ const Value t23738[] = {Value((0.07 * std::sin(((ph_14505 * G.TAU21_1194) + 1.0))))}; invoke(t23737, NM(553), SITE(15494), t23738, uint32_t(1)); }); });
}

double turn5_14513 = (truthy(get(q2_14494, NM(221), SITE(15498))) ? ({ double t23746 = ({ double t23744 = ({ double t23741 = (-num(({ const Value t23739 = get(o_14493, NM(758), SITE(15495)); truthy(t23739) ? t23739 : Value(0.0); }))); (t23741 * num(({ const Value t23740 = get(q2_14494, NM(758), SITE(15496)); truthy(t23740) ? t23740 : Value(0.0); }))); }); (t23744 + (moving_14501 ? ({ double t23743 = ({ double t23742 = std::sin((((ph_14505 * G.TAU21_1194) * 2.0) + 1.0)); (t23742 * (equal(name_14489, TX(1344)) ? 0.035 : 0.025)); }); (t23743 * (truthy(run9_14502) ? 2.0 : 1.0)); }) : 0.0)); }); (t23746 - (truthy(({ const Value t23745 = run9_14502; !truthy(t23745) ? t23745 : Value(!truthy(get(q2_14494, NM(991), SITE(15497)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_14515 = (std::sin((num(wag_14500) * 1.3)) * 0.5);




if (truthy(({ const bool t23747 = big3_14499; !t23747 ? Value(t23747) : get(C5_14497, NM(48), SITE(15499)); }))) {
{
(void)({ const Value t23748 = get(C5_14497, NM(48), SITE(15500)); set(c2_14488, NM(158), t23748, SITE(15501)); t23748; });
double W8_14574 = (w_14498 * 1.5);
(void)({ const double t23749 = (num(al_14509) * 0.75); set(c2_14488, NM(45), Value(t23749), SITE(15502)); t23749; });
for (Walk t23750(legs_14510); t23750.next();) { const Value t23751 = listOf(t23750.now()); Value l_14575 = element(t23751, 1.0);
{
(void)f1498(l_14575, c2_14488);
(void)({ const double t23752 = W8_14574; set(c2_14488, NM(162), Value(t23752), SITE(15503)); t23752; });
(void)({ const Value t23753 = c2_14488; invoke(t23753, NM(163), SITE(15504), nullptr, uint32_t(0)); });
}
}
(void)f1504(W8_14574, q2_14494, c2_14488, swing3_14515, run9_14502, moving_14501, o_14493);
(void)f1499(Value(function(w1506, "", 0, {Value(W8_14574), c2_14488, q2_14494}, 2)), c2_14488, bob_14507);
if (truthy(get(q2_14494, NM(991), SITE(15505)))) {
(void)f1500(Value(function(w1507, "", 0, {q2_14494, Value(W8_14574), o_14493, c2_14488}, 2)), c2_14488, q2_14494, turn5_14513, bob_14507);
} else {
if (truthy(get(q2_14494, NM(182), SITE(15506)))) {
(void)f1500(Value(function(w1508, "", 0, {Value(W8_14574), c2_14488, q2_14494, o_14493, wag_14500, Value(moving_14501), Value(ph_14505)}, 2)), c2_14488, q2_14494, turn5_14513, bob_14507);
}
}
(void)({ const Value t23754 = al_14509; set(c2_14488, NM(45), t23754, SITE(15507)); t23754; });
}
}

(void)({ const Value t23755 = get(C5_14497, NM(315), SITE(15508)); set(c2_14488, NM(158), t23755, SITE(15509)); t23755; });
for (Walk t23756(legs_14510); t23756.next();) { const Value t23757 = listOf(t23756.now()); Value i_14582 = element(t23757, 0.0); Value l_14583 = element(t23757, 1.0);
if (!truthy(double(i32(num(i_14582)) & i32(1.0)))) {
(void)f1509(i_14582, l_14583, true, q2_14494, C5_14497, c2_14488, big3_14499);
}
}
(void)({ const Value t23759 = (truthy(({ const Value t23758 = get(q2_14494, NM(122), SITE(15512)); !truthy(t23758) ? t23758 : Value(less(element(get(q2_14494, NM(122), SITE(15513)), 5.0), Value(0.08), 1)); })) ? get(C5_14497, NM(217), SITE(15510)) : get(C5_14497, NM(181), SITE(15511))); set(c2_14488, NM(158), t23759, SITE(15514)); t23759; });
(void)f1504(0.0, q2_14494, c2_14488, swing3_14515, run9_14502, moving_14501, o_14493);
if (truthy(({ const Value t23761 = ({ const Value t23760 = get(q2_14494, NM(122), SITE(15515)); !truthy(t23760) ? t23760 : element(get(q2_14494, NM(122), SITE(15516)), 5.0); }); !truthy(t23761) ? t23761 : Value(!truthy(run9_14502)); }))) {
{
const Value t23762 = listOf(get(q2_14494, NM(122), SITE(15517))); Value X_14584 = element(t23762, 0.0); Value Y_14585 = element(t23762, 1.0); Value dx_14586 = element(t23762, 2.0); Value dy_14587 = element(t23762, 3.0); Value T4_14588 = element(t23762, 5.0);
(void)({ const Value t23763 = get(C5_14497, NM(217), SITE(15518)); set(c2_14488, NM(158), t23763, SITE(15519)); t23763; });
(void)({ const Value t23764 = T4_14588; set(c2_14488, NM(162), t23764, SITE(15520)); t23764; });
(void)({ const Value t23765 = c2_14488; invoke(t23765, NM(159), SITE(15521), nullptr, uint32_t(0)); });
Value ex_14589 = add(add(X_14584, dx_14586), Value(((swing3_14515 * 0.16) * std::fabs(num(dy_14587))))); Value up6_14590 = ({ const Value t23766 = get(q2_14494, NM(632), SITE(15522)); !truthy(t23766) ? t23766 : Value(moving_14501); });
if (truthy(up6_14590)) {
{
(void)({ const Value t23767 = c2_14488; ({ const Value t23768[] = {add(X_14584, element(get(q2_14494, NM(632), SITE(15523)), 0.0)), add(Y_14585, element(get(q2_14494, NM(632), SITE(15524)), 1.0))}; invoke(t23767, NM(166), SITE(15525), t23768, uint32_t(2)); }); });
(void)({ const Value t23769 = c2_14488; ({ const Value t23770[] = {add(add(X_14584, element(get(q2_14494, NM(632), SITE(15526)), 0.0)), Value(0.02)), add(add(Y_14585, element(get(q2_14494, NM(632), SITE(15527)), 1.0)), Value(0.06))}; invoke(t23769, NM(165), SITE(15528), t23770, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23771 = c2_14488; ({ const Value t23772[] = {ex_14589, add(Y_14585, Value((num(dy_14587) * 0.82)))}; invoke(t23771, NM(166), SITE(15529), t23772, uint32_t(2)); }); });
(void)({ const Value t23773 = c2_14488; ({ const Value t23774[] = {ex_14589, add(Y_14585, dy_14587)}; invoke(t23773, NM(165), SITE(15530), t23774, uint32_t(2)); }); });
}
}
(void)({ const Value t23775 = c2_14488; invoke(t23775, NM(163), SITE(15531), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_14494, NM(991), SITE(15532)))) {
(void)f1500(Value(function(w1511, "", 0, {C5_14497, c2_14488, q2_14494, o_14493}, 2)), c2_14488, q2_14494, turn5_14513, bob_14507);
}
(void)f1499(Value(function(w1512, "", 0, {C5_14497, c2_14488, q2_14494}, 2)), c2_14488, bob_14507);
for (Walk t23776(legs_14510); t23776.next();) { const Value t23777 = listOf(t23776.now()); Value i_14597 = element(t23777, 0.0); Value l_14598 = element(t23777, 1.0);
if (truthy(double(i32(num(i_14597)) & i32(1.0)))) {
(void)f1509(i_14597, l_14598, false, q2_14494, C5_14497, c2_14488, big3_14499);
}
}
(void)f1499(Value(function(w1513, "", 0, {q2_14494, C5_14497, c2_14488, o_14493, Value(big3_14499), name_14489}, 2)), c2_14488, bob_14507);
if (truthy(get(q2_14494, NM(991), SITE(15533)))) {
(void)f1500(Value(function(w1514, "", 0, {c2_14488, C5_14497, q2_14494, o_14493}, 2)), c2_14488, q2_14494, turn5_14513, bob_14507);
} else {
if (truthy(get(q2_14494, NM(182), SITE(15534)))) {
(void)f1500(Value(function(w1515, "", 0, {q2_14494, o_14493, Value(big3_14499), c2_14488, name_14489, C5_14497, Value(m3_14496), al_14509, Value(w_14498), wag_14500, Value(turn5_14513), Value(moving_14501), Value(ph_14505)}, 2)), c2_14488, q2_14494, turn5_14513, bob_14507);
}
}
if (truthy(({ const Value t23778 = get(q2_14494, NM(997), SITE(15535)); !truthy(t23778) ? t23778 : Value(big3_14499); }))) {
{
(void)({ const Value t23779 = get(C5_14497, NM(315), SITE(15536)); set(c2_14488, NM(158), t23779, SITE(15537)); t23779; });
(void)({ const double t23780 = (num(get(q2_14494, NM(428), SITE(15538))) * 0.1); set(c2_14488, NM(162), Value(t23780), SITE(15539)); t23780; });
(void)({ const Value t23781 = c2_14488; ({ const Value t23782[] = {get(q2_14494, NM(997), SITE(15540))}; invoke(t23781, NM(163), SITE(15541), t23782, uint32_t(1)); }); });
}
}
(void)({ const Value t23783 = c2_14488; invoke(t23783, NM(38), SITE(15542), nullptr, uint32_t(0)); });
return undefined;
}
// tube2 41763
Value f1565(Value c2_15117, Value q2_15118, Value A3_15119, Value tone3_15120, bool fine_15121) { Globals& G = *now_; 
const Value t25080 = q2_15118; needObject(t25080); Value r_15122 = get(t25080, NM(126), SITE(16439)); Value l_15123 = get(t25080, NM(183), SITE(16440)); Value M7_15124 = ({ Value t25081 = G.METAL_1281; element(t25081, get(q2_15118, NM(56), SITE(16441))); }); Value n3_15125 = lengthOf(l_15123, SITE(16442));
(void)({ const Value t25082 = c2_15117; invoke(t25082, NM(31), SITE(16443), nullptr, uint32_t(0)); });
(void)({ const Value t25083 = A3_15119; set(c2_15117, NM(45), t25083, SITE(16444)); t25083; });
(void)({ const Value t25084 = TX(82); set(c2_15117, NM(156), t25084, SITE(16445)); t25084; });
(void)({ const Value t25085 = (equal(get(q2_15118, NM(56), SITE(16446)), TX(51)) ? TX(82) : TX(666)); set(c2_15117, NM(157), t25085, SITE(16447)); t25085; });

(void)({ double t25086 = (2.0 * num(r_15122)); f1567(0.0, t25086, element(M7_15124, 0.0), MISSING, A3_15119, c2_15117, tone3_15120, l_15123, n3_15125); });
(void)({ double t25087 = (num(r_15122) * 0.22); double t25088 = (1.5 * num(r_15122)); f1567(t25087, t25088, element(M7_15124, 1.0), 0.55, A3_15119, c2_15117, tone3_15120, l_15123, n3_15125); });
(void)({ double t25089 = (num(r_15122) * 0.34); double t25090 = (1.15 * num(r_15122)); f1567(t25089, t25090, element(M7_15124, 1.0), MISSING, A3_15119, c2_15117, tone3_15120, l_15123, n3_15125); });
(void)({ double t25091 = (num(r_15122) * 0.5); double t25092 = (0.62 * num(r_15122)); f1567(t25091, t25092, element(M7_15124, 2.0), 0.55, A3_15119, c2_15117, tone3_15120, l_15123, n3_15125); });
(void)({ double t25093 = (num(r_15122) * 0.54); double t25094 = (0.3 * num(r_15122)); f1567(t25093, t25094, element(M7_15124, 2.0), MISSING, A3_15119, c2_15117, tone3_15120, l_15123, n3_15125); });
if (fine_15121) {
(void)({ double t25095 = ((-num(r_15122)) * 0.74); double t25096 = (0.24 * num(r_15122)); f1567(t25095, t25096, element(M7_15124, 3.0), MISSING, A3_15119, c2_15117, tone3_15120, l_15123, n3_15125); });
}
if (!equal(get(q2_15118, NM(56), SITE(16448)), TX(51))) {
{
const Value t25097 = listOf(element(l_15123, (num(n3_15125) - 1.0))); Value x_15134 = element(t25097, 0.0); Value y_15135 = element(t25097, 1.0);
(void)({ const Value t25098 = A3_15119; set(c2_15117, NM(45), t25098, SITE(16449)); t25098; });
(void)({ const Value t25102 = ({ const Value t25099[] = {({ const Value t25100 = c2_15117; ({ const Value t25101[] = {Value(0.0), add(y_15135, Value((num(r_15122) * 1.1))), Value(0.0), Value((num(y_15135) - (num(r_15122) * 1.1)))}; invoke(t25100, NM(265), SITE(16450), t25101, uint32_t(4)); }); }), get(G.METAL_1281, NM(1053), SITE(16451)), tone3_15120}; call(G.round4_1282, undefined, t25099, uint32_t(3)); }); set(c2_15117, NM(25), t25102, SITE(16452)); t25102; });
(void)({ const double t25103 = (num(A3_15119) * 0.8); set(c2_15117, NM(45), Value(t25103), SITE(16453)); t25103; });
(void)({ const Value t25104 = c2_15117; invoke(t25104, NM(159), SITE(16454), nullptr, uint32_t(0)); });
(void)({ const Value t25105 = c2_15117; ({ const Value t25106[] = {x_15134, y_15135, Value((num(r_15122) * 0.34)), Value((num(r_15122) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25105, NM(160), SITE(16455), t25106, uint32_t(7)); }); });
(void)({ const Value t25107 = c2_15117; invoke(t25107, NM(161), SITE(16456), nullptr, uint32_t(0)); });
(void)({ const Value t25108 = A3_15119; set(c2_15117, NM(45), t25108, SITE(16457)); t25108; });
(void)({ const Value t25110 = ({ const Value t25109[] = {TX(1386)}; call(tone3_15120, undefined, t25109, uint32_t(1)); }); set(c2_15117, NM(25), t25110, SITE(16458)); t25110; });
(void)({ const Value t25111 = c2_15117; invoke(t25111, NM(159), SITE(16459), nullptr, uint32_t(0)); });
(void)({ const Value t25112 = c2_15117; ({ const Value t25113[] = {Value((num(x_15134) - (num(r_15122) * 0.06))), y_15135, Value((num(r_15122) * 0.22)), Value((num(r_15122) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25112, NM(160), SITE(16460), t25113, uint32_t(7)); }); });
(void)({ const Value t25114 = c2_15117; invoke(t25114, NM(161), SITE(16461), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25115 = c2_15117; invoke(t25115, NM(38), SITE(16462), nullptr, uint32_t(0)); });
return undefined;
}
// pen7 44800
Value f1635(Value w_15626, Value al_15627, double u_15582, Value ctx_15556, Value base10_15584) { if (missing(al_15627)) al_15627 = Value(1.0); 
(void)({ const double t26158 = (num(w_15626) / u_15582); set(ctx_15556, NM(162), Value(t26158), SITE(17243)); t26158; });
(void)({ const double t26159 = (num(base10_15584) * num(al_15627)); set(ctx_15556, NM(45), Value(t26159), SITE(17244)); t26159; });
return undefined;
}
// function 45085
Value w1661(const Call& c) { (void)c;   const Value g_15744 = c.fn->held_()[0]; const Value l_15745 = c.fn->held_()[1]; const Value tone3_15574 = c.fn->held_()[2];  Value h4_15746 = c[0]; Value n3_15747 = c[1]; 
return ({ const Value t26540 = g_15744; ({ const Value t26541[] = {Value((num(n3_15747) / (num(lengthOf(l_15745, SITE(17534))) - 1.0))), ({ const Value t26542[] = {h4_15746}; call(tone3_15574, undefined, t26542, uint32_t(1)); })}; invoke(t26540, NM(43), SITE(17535), t26541, uint32_t(2)); }); });
}
// wheel5 45660
Value f1685(Value w_15884, Value n3_15885, Value o_15561, Value ctx_15556, Value roll4_15583, Value dir_15565, Value p_15564, Value lv_15569, double W8_15581, double u_15582, Value base10_15584, Value P14_15573, Value rubber_15596, Value ink_15575, Value tone3_15574, double fin2_15571, Value a2_15562, bool bare6_15572, bool tiny_15580) { Globals& G = *now_; 
if (truthy(({ const bool t27202 = (less(n3_15885, Value(0.0), 1) && equal(n3_15885, get(o_15561, NM(1120), SITE(18029)))); t27202 ? Value(t27202) : ({ Value t27199; t27199 = ({ const Value t27200 = get(o_15561, NM(852), SITE(18030)); if (t27200.none()) goto L27198; ({ const Value t27201[] = {n3_15885}; invoke(t27200, NM(277), SITE(18031), t27201, uint32_t(1)); }); }); L27198: t27199; }); }))) {
return undefined;
}
bool burst_15886 = equal(n3_15885, get(o_15561, NM(634), SITE(18032))); double low9_15887 = (burst_15886 ? (Jmax(0.0, (({ Value t27203 = get(w_15884, NM(126), SITE(18033)); (num(t27203) - num(get(w_15884, NM(206), SITE(18034)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t27204 = ctx_15556; invoke(t27204, NM(31), SITE(18035), nullptr, uint32_t(0)); });
(void)({ const Value t27205 = ctx_15556; ({ const Value t27206[] = {Value((num(get(w_15884, NM(7), SITE(18036))) * 100.0)), Value(((num(get(w_15884, NM(126), SITE(18037))) * 100.0) - low9_15887))}; invoke(t27205, NM(180), SITE(18038), t27206, uint32_t(2)); }); });
double R3_15888 = (num(get(w_15884, NM(126), SITE(18039))) * 100.0); double r_15889 = (num(get(w_15884, NM(206), SITE(18040))) * 100.0);
(void)({ const Value t27207 = ctx_15556; invoke(t27207, NM(159), SITE(18041), nullptr, uint32_t(0)); });
if (burst_15886) {
{
double N8_15900 = 26.0; double q2_15901 = (num((truthy(n3_15885) ? ({ const Value t27208 = get(o_15561, NM(1121), SITE(18042)); !t27208.none() ? t27208 : roll4_15583; }) : roll4_15583)) * num(dir_15565)); double floor9_15902 = (low9_15887 - R3_15888);
{ double m3_15906 = 0.0;
for (; (m3_15906 < N8_15900); (m3_15906 = (m3_15906 + 1.0))) {
{
double e_15907 = ((-q2_15901) + (({ double t27210 = m3_15906; (t27210 * G.TAU22_1284); }) / N8_15900)); double l2_15908 = (r_15889 + ((R3_15888 - r_15889) * ((Jmod(m3_15906, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1686(m3_15906))))));
(void)({ const Value t27211 = ctx_15556; ({ const Value t27212[] = {Value((std::cos(e_15907) * l2_15908)), Value(Jmax(floor9_15902, (std::sin(e_15907) * l2_15908)))}; invoke(t27211, NM(165), SITE(18043), t27212, uint32_t(2)); }); });
}
} }
(void)({ const Value t27213 = ctx_15556; invoke(t27213, NM(164), SITE(18044), nullptr, uint32_t(0)); });
(void)({ const Value t27214 = ctx_15556; ({ const Value t27215[] = {Value(((-r_15889) * 1.02)), Value(floor9_15902)}; invoke(t27214, NM(166), SITE(18045), t27215, uint32_t(2)); }); });
(void)({ const Value t27216 = ctx_15556; ({ const Value t27217[] = {Value(((-r_15889) * 1.06)), Value((floor9_15902 + 5.5)), Value(((-r_15889) * 0.7)), Value((floor9_15902 + 6.0))}; invoke(t27216, NM(212), SITE(18046), t27217, uint32_t(4)); }); });
(void)({ const Value t27218 = ctx_15556; ({ const Value t27219[] = {Value((r_15889 * 0.7)), Value((floor9_15902 + 6.0))}; invoke(t27218, NM(165), SITE(18047), t27219, uint32_t(2)); }); });
(void)({ const Value t27220 = ctx_15556; ({ const Value t27221[] = {Value((r_15889 * 1.06)), Value((floor9_15902 + 5.5)), Value((r_15889 * 1.02)), Value(floor9_15902)}; invoke(t27220, NM(212), SITE(18048), t27221, uint32_t(4)); }); });
(void)({ const Value t27222 = ctx_15556; invoke(t27222, NM(164), SITE(18049), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t27224 = ({ const Value t27223 = get(element(get(p_15564, NM(1082), SITE(18050)), n3_15885), NM(1069), SITE(18051)); !truthy(t27223) ? t27223 : Value(equal(get(w_15884, NM(56), SITE(18052)), TX(1569))); }); !truthy(t27224) ? t27224 : lv_15569; }))) {
{
(void)({ const Value t27225 = ctx_15556; invoke(t27225, NM(31), SITE(18053), nullptr, uint32_t(0)); });
(void)({ const Value t27226 = ctx_15556; ({ const Value t27227[] = {Value(((-num(roll4_15583)) * num(dir_15565)))}; invoke(t27226, NM(553), SITE(18054), t27227, uint32_t(1)); }); });
(void)({ const Value t27228[] = {ctx_15556, Value(R3_15888)}; call(G.knobs_1311, undefined, t27228, uint32_t(2)); });
(void)({ const Value t27229 = ctx_15556; invoke(t27229, NM(38), SITE(18055), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t27230 = ctx_15556; ({ const Value t27231[] = {Value(0.0), Value(0.0), Value(Jmax(r_15889, (R3_15888 - ((W8_15581 / u_15582) / 2.0)))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27230, NM(175), SITE(18056), t27231, uint32_t(5)); }); });
}
}
Value see3_15890 = get(element(get(p_15564, NM(1082), SITE(18057)), n3_15885), NM(1069), SITE(18058));
if (truthy(see3_15890)) {
{
(void)({ const Value t27232 = ctx_15556; ({ const Value t27233[] = {Value((r_15889 - 0.4)), Value(0.0)}; invoke(t27232, NM(166), SITE(18059), t27233, uint32_t(2)); }); });
(void)({ const Value t27234 = ctx_15556; ({ const Value t27235[] = {Value(0.0), Value(0.0), Value((r_15889 - 0.4)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27234, NM(175), SITE(18060), t27235, uint32_t(5)); }); });
}
}
(void)({ const Value t27236 = G.TYRE_1288; set(ctx_15556, NM(25), t27236, SITE(18061)); t27236; });
(void)({ const Value t27237 = base10_15584; set(ctx_15556, NM(45), t27237, SITE(18062)); t27237; });
(void)({ const Value t27238 = ctx_15556; ({ const Value t27239[] = {(truthy(see3_15890) ? TX(207) : TX(1570))}; invoke(t27238, NM(161), SITE(18063), t27239, uint32_t(1)); }); });
(void)({ const Value t27241 = (truthy(P14_15573) ? ({ const Value t27240[] = {Value(R3_15888)}; call(rubber_15596, undefined, t27240, uint32_t(1)); }) : ink_15575); set(ctx_15556, NM(158), t27241, SITE(18064)); t27241; });
(void)f1635(Value((W8_15581 * 0.85)), Value(0.8), u_15582, ctx_15556, base10_15584);
(void)({ const Value t27242 = ctx_15556; invoke(t27242, NM(163), SITE(18065), nullptr, uint32_t(0)); });
(void)({ const Value t27245 = (truthy(P14_15573) ? ({ const Value t27243[] = {({ const Value t27244[] = {get(P14_15573, NM(206), SITE(18066)), TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t27244, uint32_t(3)); })}; call(tone3_15574, undefined, t27243, uint32_t(1)); }) : ink_15575); set(ctx_15556, NM(158), t27245, SITE(18067)); t27245; });
if (truthy(({ const Value t27248 = ({ const Value t27247 = ({ const Value t27246 = P14_15573; !truthy(t27246) ? t27246 : lv_15569; }); !truthy(t27247) ? t27247 : Value(!burst_15886); }); !truthy(t27248) ? t27248 : Value(((R3_15888 - r_15889) > 2.0)); }))) {
{
Value g_15909 = ({ const Value t27249 = ctx_15556; ({ const Value t27250[] = {Value(0.0), Value(0.0), Value(r_15889), Value(0.0), Value(0.0), Value(R3_15888)}; invoke(t27249, NM(42), SITE(18068), t27250, uint32_t(6)); }); });
for (Walk t27251(listed({listed({Value(0.0), TX(1571)}), listed({Value(0.12), TX(1543)}), listed({Value(0.42), TX(1572)}), listed({Value(0.66), TX(233)}), listed({Value(0.8), TX(244)}), listed({Value(0.9), TX(1573)}), listed({Value(1.0), TX(1534)})})); t27251.next();) { const Value t27252 = listOf(t27251.now()); Value t_15910 = element(t27252, 0.0); Value h4_15911 = element(t27252, 1.0);
(void)({ const Value t27253 = g_15909; ({ const Value t27254[] = {t_15910, ({ const Value t27255[] = {h4_15911}; call(tone3_15574, undefined, t27255, uint32_t(1)); })}; invoke(t27253, NM(43), SITE(18069), t27254, uint32_t(2)); }); });
}
(void)({ const Value t27256 = ctx_15556; invoke(t27256, NM(159), SITE(18070), nullptr, uint32_t(0)); });
(void)({ const Value t27257 = ctx_15556; ({ const Value t27258[] = {Value(0.0), Value(0.0), Value((R3_15888 - 0.4)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27257, NM(175), SITE(18071), t27258, uint32_t(5)); }); });
(void)({ const Value t27259 = ctx_15556; ({ const Value t27260[] = {Value(r_15889), Value(0.0)}; invoke(t27259, NM(166), SITE(18072), t27260, uint32_t(2)); }); });
(void)({ const Value t27261 = ctx_15556; ({ const Value t27262[] = {Value(0.0), Value(0.0), Value(r_15889), Value(0.0), Value(G.TAU22_1284)}; invoke(t27261, NM(175), SITE(18073), t27262, uint32_t(5)); }); });
(void)({ const double t27264 = ({ double t27263 = (num(base10_15584) * (equal(lv_15569, Value(2.0)) ? 1.0 : 0.8)); (t27263 * (truthy(see3_15890) ? 0.8 : 1.0)); }); set(ctx_15556, NM(45), Value(t27264), SITE(18074)); t27264; });
(void)({ const Value t27265 = g_15909; set(ctx_15556, NM(25), t27265, SITE(18075)); t27265; });
(void)({ const Value t27266 = ctx_15556; ({ const Value t27267[] = {TX(207)}; invoke(t27266, NM(161), SITE(18076), t27267, uint32_t(1)); }); });
if (equal(lv_15569, Value(2.0))) {
{
(void)({ const Value t27268 = ctx_15556; invoke(t27268, NM(159), SITE(18077), nullptr, uint32_t(0)); });
(void)({ const Value t27269 = ctx_15556; ({ const Value t27270[] = {Value(0.0), Value(0.0), Value((r_15889 + ((R3_15888 - r_15889) * 0.72))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27269, NM(175), SITE(18078), t27270, uint32_t(5)); }); });
(void)f1635(Value(0.7), Value((0.3 * fin2_15571)), u_15582, ctx_15556, base10_15584);
(void)({ const Value t27272 = ({ const Value t27271[] = {TX(1574)}; call(tone3_15574, undefined, t27271, uint32_t(1)); }); set(ctx_15556, NM(158), t27272, SITE(18079)); t27272; });
(void)({ const Value t27273 = ctx_15556; invoke(t27273, NM(163), SITE(18080), nullptr, uint32_t(0)); });
(void)({ const Value t27276 = ({ const Value t27274[] = {({ const Value t27275[] = {get(P14_15573, NM(206), SITE(18081)), TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t27275, uint32_t(3)); })}; call(tone3_15574, undefined, t27274, uint32_t(1)); }); set(ctx_15556, NM(158), t27276, SITE(18082)); t27276; });
}
}
}
}
if (truthy(({ const Value t27278 = ({ const bool t27277 = equal(get(w_15884, NM(56), SITE(18083)), TX(1575)); !t27277 ? Value(t27277) : P14_15573; }); !truthy(t27278) ? t27278 : Value(!burst_15886); }))) {
{
(void)({ const Value t27279 = ctx_15556; invoke(t27279, NM(159), SITE(18084), nullptr, uint32_t(0)); });
(void)({ const Value t27280 = ctx_15556; ({ const Value t27281[] = {Value(0.0), Value(0.0), Value((((R3_15888 * 0.86) + r_15889) / 2.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27280, NM(175), SITE(18085), t27281, uint32_t(5)); }); });
(void)({ const double t27282 = ((R3_15888 * 0.86) - r_15889); set(ctx_15556, NM(162), Value(t27282), SITE(18086)); t27282; });
(void)({ const Value t27283 = base10_15584; set(ctx_15556, NM(45), t27283, SITE(18087)); t27283; });
(void)({ const Value t27285 = ({ const Value t27284[] = {TX(1576)}; call(tone3_15574, undefined, t27284, uint32_t(1)); }); set(ctx_15556, NM(158), t27285, SITE(18088)); t27285; });
(void)({ const Value t27286 = ctx_15556; invoke(t27286, NM(163), SITE(18089), nullptr, uint32_t(0)); });
(void)({ const Value t27289 = ({ const Value t27287[] = {({ const Value t27288[] = {get(P14_15573, NM(206), SITE(18090)), TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t27288, uint32_t(3)); })}; call(tone3_15574, undefined, t27287, uint32_t(1)); }); set(ctx_15556, NM(158), t27289, SITE(18091)); t27289; });
}
} else {
if (truthy(({ const Value t27291 = ({ const bool t27290 = equal(get(w_15884, NM(56), SITE(18092)), TX(1575)); !t27290 ? Value(t27290) : lv_15569; }); !truthy(t27291) ? t27291 : Value(!burst_15886); }))) {
{
(void)({ const Value t27292 = ctx_15556; invoke(t27292, NM(159), SITE(18093), nullptr, uint32_t(0)); });
(void)({ const Value t27293 = ctx_15556; ({ const Value t27294[] = {Value(0.0), Value(0.0), Value((((R3_15888 * 0.86) + r_15889) / 2.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27293, NM(175), SITE(18094), t27294, uint32_t(5)); }); });
(void)({ const double t27295 = ((R3_15888 * 0.86) - r_15889); set(ctx_15556, NM(162), Value(t27295), SITE(18095)); t27295; });
(void)({ const double t27296 = (num(base10_15584) * 0.2); set(ctx_15556, NM(45), Value(t27296), SITE(18096)); t27296; });
(void)({ const Value t27297 = ctx_15556; invoke(t27297, NM(163), SITE(18097), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t27300 = ({ const Value t27299 = ({ const bool t27298 = equal(get(w_15884, NM(56), SITE(18098)), TX(1569)); !t27298 ? Value(t27298) : lv_15569; }); !truthy(t27299) ? t27299 : Value(!burst_15886); }); !truthy(t27300) ? t27300 : Value(!truthy(see3_15890)); }))) {
{
(void)({ const Value t27301 = ctx_15556; invoke(t27301, NM(31), SITE(18099), nullptr, uint32_t(0)); });
(void)({ const Value t27302 = ctx_15556; ({ const Value t27303[] = {Value(((-num(roll4_15583)) * num(dir_15565)))}; invoke(t27302, NM(553), SITE(18100), t27303, uint32_t(1)); }); });
(void)({ const Value t27304 = ctx_15556; invoke(t27304, NM(159), SITE(18101), nullptr, uint32_t(0)); });
(void)({ const Value t27305 = ctx_15556; ({ const Value t27306[] = {Value(0.0), Value(0.0), Value((R3_15888 - 1.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27305, NM(175), SITE(18102), t27306, uint32_t(5)); }); });
(void)({ const Value t27307 = ctx_15556; ({ const Value t27308[] = {listed({Value(2.2), Value(3.4)})}; invoke(t27307, NM(1122), SITE(18103), t27308, uint32_t(1)); }); });
(void)({ const double t27309 = 2.6; set(ctx_15556, NM(162), Value(t27309), SITE(18104)); t27309; });
(void)({ const Value t27310 = TX(666); set(ctx_15556, NM(157), t27310, SITE(18105)); t27310; });
(void)({ const double t27311 = (num(base10_15584) * 0.45); set(ctx_15556, NM(45), Value(t27311), SITE(18106)); t27311; });
(void)({ const Value t27312 = ctx_15556; invoke(t27312, NM(163), SITE(18107), nullptr, uint32_t(0)); });
(void)({ const Value t27313 = ctx_15556; invoke(t27313, NM(38), SITE(18108), nullptr, uint32_t(0)); });
}
}
bool lead_15891 = (less(n3_15885, Value(0.0), 1) && equal(n3_15885, Value((num(lengthOf(get(a2_15562, NM(580), SITE(18109)), SITE(18110))) - 1.0)))); Value angle_15892 = ((lead_15891 && ({ Value t27315 = get(o_15561, NM(1121), SITE(18115)); !equal(t27315, ({ 0.0; undefined; })); })) ? get(o_15561, NM(1121), SITE(18111)) : Value(({ double t27314 = (num(roll4_15583) * num(get(element(get(a2_15562, NM(580), SITE(18112)), 0.0), NM(126), SITE(18113)))); (t27314 / num(get(w_15884, NM(126), SITE(18114)))); })));
(void)({ Value t27317; t27317 = ({ const Value t27318 = G.drawCar_6118; const Value t27319 = get(t27318, NM(1123), SITE(18116)); if (t27319.none()) goto L27316; ({ const Value t27320[] = {n3_15885, angle_15892, (lead_15891 ? ({ const Value t27321 = get(o_15561, NM(1124), SITE(18117)); !t27321.none() ? t27321 : get(o_15561, NM(1125), SITE(18118)); }) : get(o_15561, NM(1125), SITE(18119)))}; call(t27319, t27318, t27320, uint32_t(3)); }); }); L27316: t27317; });
(void)({ const Value t27322 = ctx_15556; ({ const Value t27323[] = {Value(((-num(angle_15892)) * num(dir_15565)))}; invoke(t27322, NM(553), SITE(18120), t27323, uint32_t(1)); }); });
if (truthy(({ const Value t27324 = see3_15890; !truthy(t27324) ? t27324 : P14_15573; }))) {
{
(void)({ Value t27327 = element(get(p_15564, NM(1082), SITE(18121)), n3_15885); Value t27328 = ({ const Value t27326 = (lead_15891 ? ({ const Value t27325 = get(o_15561, NM(1124), SITE(18122)); !t27325.none() ? t27325 : get(o_15561, NM(1125), SITE(18123)); }) : get(o_15561, NM(1125), SITE(18124))); truthy(t27326) ? t27326 : Value(0.0); }); f1672(t27327, r_15889, t27328, (num(angle_15892) * num(dir_15565)), ctx_15556, tone3_15574, u_15582, base10_15584, lv_15569, fin2_15571, P14_15573); });
(void)({ const Value t27329 = ctx_15556; invoke(t27329, NM(38), SITE(18125), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t27330 = ctx_15556; ({ const Value t27331[] = {Value(r_15889), Value(r_15889)}; invoke(t27330, NM(155), SITE(18126), t27331, uint32_t(2)); }); });
double l_15893 = (1.0 / (u_15582 * r_15889)); Value metal_15894 = ({ const Value t27332 = P14_15573; !truthy(t27332) ? t27332 : (truthy(get(P14_15573, NM(1039), SITE(18129))) ? get(P14_15573, NM(206), SITE(18127)) : get(P14_15573, NM(206), SITE(18128))); });
if (((r_15889 * u_15582) > 1.6)) {
{
(void)({ const Value t27333 = ctx_15556; invoke(t27333, NM(159), SITE(18130), nullptr, uint32_t(0)); });
(void)({ const Value t27334 = ctx_15556; ({ const Value t27335[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27334, NM(175), SITE(18131), t27335, uint32_t(5)); }); });
(void)({ const double t27336 = ((equal(lv_15569, Value(2.0)) ? 0.9 : 0.8) * l_15893); set(ctx_15556, NM(162), Value(t27336), SITE(18132)); t27336; });
(void)({ const double t27337 = (num(base10_15584) * 0.7); set(ctx_15556, NM(45), Value(t27337), SITE(18133)); t27337; });
(void)({ const Value t27338 = ctx_15556; invoke(t27338, NM(163), SITE(18134), nullptr, uint32_t(0)); });
}
}
Value sp_15895 = element(get(p_15564, NM(1082), SITE(18135)), n3_15885); bool fine_15896 = (equal(lv_15569, Value(2.0)) || ((r_15889 * u_15582) > G.NEAR2_1283));
if (truthy(({ const Value t27340 = ({ const Value t27339 = P14_15573; !truthy(t27339) ? t27339 : element(sp_15895, 2.0); }); !truthy(t27340) ? t27340 : Value(fine_15896); }))) {
(void)f1668(sp_15895, metal_15894, roll4_15583, dir_15565, base10_15584, ctx_15556, o_15561, tone3_15574, lv_15569, fin2_15571, P14_15573);
} else {
if (truthy(({ const Value t27342 = ({ const Value t27341 = P14_15573; !truthy(t27341) ? t27341 : Value(fine_15896); }); !truthy(t27342) ? t27342 : get(sp_15895, NM(1068), SITE(18136)); }))) {
(void)f1665(sp_15895, metal_15894, l_15893, ({ const Value t27344 = (lead_15891 ? ({ const Value t27343 = get(o_15561, NM(1124), SITE(18137)); !t27343.none() ? t27343 : get(o_15561, NM(1125), SITE(18138)); }) : get(o_15561, NM(1125), SITE(18139))); truthy(t27344) ? t27344 : Value(0.0); }), ctx_15556, tone3_15574, base10_15584, o_15561, roll4_15583, dir_15565);
} else {
if (truthy(({ const Value t27345 = P14_15573; !truthy(t27345) ? t27345 : Value(fine_15896); }))) {
{
(void)({ const Value t27346 = ctx_15556; invoke(t27346, NM(159), SITE(18140), nullptr, uint32_t(0)); });
(void)({ const Value t27347 = ctx_15556; ({ const Value t27348[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27347, NM(175), SITE(18141), t27348, uint32_t(5)); }); });
(void)({ const Value t27351 = ({ const Value t27349[] = {({ const Value t27350[] = {TX(209), metal_15894, Value(0.16)}; call(G.mix5_1316, undefined, t27350, uint32_t(3)); })}; call(tone3_15574, undefined, t27349, uint32_t(1)); }); set(ctx_15556, NM(25), t27351, SITE(18142)); t27351; });
(void)({ const Value t27352 = base10_15584; set(ctx_15556, NM(45), t27352, SITE(18143)); t27352; });
(void)({ const Value t27353 = ctx_15556; invoke(t27353, NM(161), SITE(18144), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t27355 = ({ const Value t27354 = P14_15573; !truthy(t27354) ? t27354 : element(sp_15895, 2.0); }); !truthy(t27355) ? t27355 : Value(fine_15896); }))) {
} else {
if (truthy(({ const Value t27356 = element(sp_15895, 2.0); !truthy(t27356) ? t27356 : Value(fine_15896); }))) {
{
(void)({ const Value t27357 = ctx_15556; invoke(t27357, NM(159), SITE(18145), nullptr, uint32_t(0)); });
(void)({ const Value t27358 = ctx_15556; ({ const Value t27359[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27358, NM(175), SITE(18146), t27359, uint32_t(5)); }); });
(void)({ const Value t27360 = base10_15584; set(ctx_15556, NM(45), t27360, SITE(18147)); t27360; });
(void)({ const Value t27361 = (bare6_15572 ? TX(1443) : G.RIM_1290); set(ctx_15556, NM(25), t27361, SITE(18148)); t27361; });
(void)({ const Value t27362 = ctx_15556; invoke(t27362, NM(161), SITE(18149), nullptr, uint32_t(0)); });
if ((!bare6_15572 && less(element(sp_15895, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t27363 = G.VOID_1289; set(ctx_15556, NM(25), t27363, SITE(18150)); t27363; });
(void)({ const Value t27364 = ctx_15556; ({ const Value t27365[] = {element(sp_15895, 0.0)}; invoke(t27364, NM(161), SITE(18151), t27365, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t27369 = ({ const Value t27367 = ({ const Value t27366 = P14_15573; !truthy(t27366) ? t27366 : element(sp_15895, 2.0); }); !truthy(t27367) ? t27367 : Value(fine_15896); }); !truthy(t27369) ? t27369 : Value(!truthy((lead_15891 ? ({ const Value t27368 = get(o_15561, NM(1124), SITE(18152)); !t27368.none() ? t27368 : get(o_15561, NM(1125), SITE(18153)); }) : get(o_15561, NM(1125), SITE(18154))))); }))) {
(void)({ const Value t27370 = TX(1528); set(ctx_15556, NM(158), t27370, SITE(18155)); t27370; });
}
(void)({ const double t27371 = ((equal(lv_15569, Value(2.0)) ? 0.8 : 0.75) * l_15893); set(ctx_15556, NM(162), Value(t27371), SITE(18156)); t27371; });
double strong_15897 = (num(base10_15584) * (truthy(lv_15569) ? (truthy(element(sp_15895, 2.0)) ? 0.8 : 0.7) : (tiny_15580 ? 0.4 : 0.55))); Value blur3_15898 = ({ const Value t27373 = (lead_15891 ? ({ const Value t27372 = get(o_15561, NM(1124), SITE(18157)); !t27372.none() ? t27372 : get(o_15561, NM(1125), SITE(18158)); }) : get(o_15561, NM(1125), SITE(18159))); truthy(t27373) ? t27373 : Value(0.0); });
double small11_15899 = (truthy(({ const Value t27377 = ({ const Value t27376 = P14_15573; !truthy(t27376) ? t27376 : Value(!fine_15896); }); !truthy(t27377) ? t27377 : Value(((r_15889 * u_15582) > 1.6)); })) ? (truthy(({ const Value t27374 = regex(TX(1578), ""); ({ const Value t27375[] = {get(w_15884, NM(56), SITE(18162))}; invoke(t27374, NM(210), SITE(18163), t27375, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_15884, NM(56), SITE(18161)), TX(1577)) ? 2.0 : (truthy(get(sp_15895, NM(1068), SITE(18160))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t27379 = ({ const Value t27378 = P14_15573; !truthy(t27378) ? t27378 : Value(fine_15896); }); !truthy(t27379) ? t27379 : get(sp_15895, NM(1068), SITE(18164)); }))) {
} else {
if (truthy(blur3_15898)) {
{
(void)({ const Value t27380 = ctx_15556; invoke(t27380, NM(159), SITE(18165), nullptr, uint32_t(0)); });
(void)({ const Value t27381 = ctx_15556; ({ const Value t27382[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU22_1284)}; invoke(t27381, NM(175), SITE(18166), t27382, uint32_t(5)); }); });
(void)({ const Value t27383 = ink_15575; set(ctx_15556, NM(25), t27383, SITE(18167)); t27383; });
(void)({ const double t27384 = ((num(base10_15584) * 0.13) * num(blur3_15898)); set(ctx_15556, NM(45), Value(t27384), SITE(18168)); t27384; });
(void)({ const Value t27385 = ctx_15556; invoke(t27385, NM(161), SITE(18169), nullptr, uint32_t(0)); });
(void)({ const Value t27386 = ctx_15556; invoke(t27386, NM(159), SITE(18170), nullptr, uint32_t(0)); });
for (Walk t27387(listed({Value(0.34), Value(0.66)})); t27387.next();) { Value q2_15912 = t27387.now();
{
(void)({ const Value t27388 = ctx_15556; ({ const Value t27389[] = {q2_15912, Value(0.0)}; invoke(t27388, NM(166), SITE(18171), t27389, uint32_t(2)); }); });
(void)({ const Value t27390 = ctx_15556; ({ const Value t27391[] = {Value(0.0), Value(0.0), q2_15912, Value(0.0), Value(G.TAU22_1284)}; invoke(t27390, NM(175), SITE(18172), t27391, uint32_t(5)); }); });
}
}
(void)({ const double t27392 = ((strong_15897 * 0.34) * num(blur3_15898)); set(ctx_15556, NM(45), Value(t27392), SITE(18173)); t27392; });
(void)({ const Value t27393 = ctx_15556; invoke(t27393, NM(163), SITE(18174), nullptr, uint32_t(0)); });
if (less(blur3_15898, Value(0.99), 0)) {
for (Walk t27394(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t27394.next();) { const Value t27395 = listOf(t27394.now()); Value a3_15913 = element(t27395, 0.0); Value q2_15914 = element(t27395, 1.0);
{
(void)({ const Value t27396 = ctx_15556; invoke(t27396, NM(31), SITE(18175), nullptr, uint32_t(0)); });
(void)({ const Value t27397 = ctx_15556; ({ const Value t27398[] = {Value(((num(a3_15913) * num(dir_15565)) * num(blur3_15898)))}; invoke(t27397, NM(553), SITE(18176), t27398, uint32_t(1)); }); });
(void)({ const double t27400 = ({ double t27399 = (strong_15897 * (1.0 - num(blur3_15898))); (t27399 * num((truthy(a3_15913) ? q2_15914 : Value((1.0 - (0.4 * num(blur3_15898))))))); }); set(ctx_15556, NM(45), Value(t27400), SITE(18177)); t27400; });
(void)({ const Value t27401 = ctx_15556; ({ const Value t27402[] = {element(sp_15895, (fine_15896 ? 0.0 : 1.0))}; invoke(t27401, NM(163), SITE(18178), t27402, uint32_t(1)); }); });
(void)({ const Value t27403 = ctx_15556; invoke(t27403, NM(38), SITE(18179), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t27406 = P14_15573; !truthy(t27406) ? t27406 : ({ const Value t27405 = ({ const Value t27404 = element(sp_15895, 4.0); !truthy(t27404) ? t27404 : Value(fine_15896); }); truthy(t27405) ? t27405 : Value(small11_15899); }); }))) {
{
(void)({ const double t27407 = strong_15897; set(ctx_15556, NM(45), Value(t27407), SITE(18180)); t27407; });
(void)({ const Value t27408 = ctx_15556; ({ const Value t27409[] = {element(sp_15895, (fine_15896 ? 0.0 : 1.0))}; invoke(t27408, NM(163), SITE(18181), t27409, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_15899)) {
{
bool L3_15915 = (small11_15899 == 1.0);
for (Walk t27410((L3_15915 ? listed({listed({Value(0.93), TX(1579)}), listed({Value(0.62), TX(1550)}), listed({Value(0.5), TX(1580)}), listed({Value(0.2), TX(1581)})}) : ((small11_15899 == 3.0) ? listed({listed({Value(0.98), TX(1582)}), listed({Value(0.8), TX(1550)}), listed({Value(0.2), TX(1582)})}) : listed({listed({Value(0.95), TX(217)}), listed({Value(0.6), TX(1579)})})))); t27410.next();) { const Value t27411 = listOf(t27410.now()); Value q2_15916 = element(t27411, 0.0); Value h4_15917 = element(t27411, 1.0);
{
(void)({ const Value t27412 = ctx_15556; invoke(t27412, NM(159), SITE(18182), nullptr, uint32_t(0)); });
(void)({ const Value t27413 = ctx_15556; ({ const Value t27414[] = {Value(0.0), Value(0.0), q2_15916, Value(0.0), Value(G.TAU22_1284)}; invoke(t27413, NM(175), SITE(18183), t27414, uint32_t(5)); }); });
(void)({ const Value t27416 = ({ const Value t27415[] = {h4_15917}; call(tone3_15574, undefined, t27415, uint32_t(1)); }); set(ctx_15556, NM(25), t27416, SITE(18184)); t27416; });
(void)({ const Value t27417 = base10_15584; set(ctx_15556, NM(45), t27417, SITE(18185)); t27417; });
(void)({ const Value t27418 = ctx_15556; invoke(t27418, NM(161), SITE(18186), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t27422 = ({ const Value t27421 = ({ const Value t27419 = regex(TX(1578), ""); ({ const Value t27420[] = {get(w_15884, NM(56), SITE(18187))}; invoke(t27419, NM(210), SITE(18188), t27420, uint32_t(1)); }); }); !truthy(t27421) ? t27421 : P14_15573; }); !truthy(t27422) ? t27422 : Value(fine_15896); }))) {
(void)({ bool t27423 = equal(get(w_15884, NM(56), SITE(18189)), TX(1583)); f1680(t27423, l_15893, (num(angle_15892) * num(dir_15565)), blur3_15898, ctx_15556, tone3_15574, base10_15584); });
}
if (truthy(({ const Value t27425 = ({ const bool t27424 = equal(get(w_15884, NM(56), SITE(18190)), TX(1577)); !t27424 ? Value(t27424) : P14_15573; }); !truthy(t27425) ? t27425 : Value(fine_15896); }))) {
{
Value g_15918 = ({ const Value t27426 = ctx_15556; ({ const Value t27427[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t27426, NM(42), SITE(18191), t27427, uint32_t(6)); }); });
(void)({ const Value t27428 = g_15918; ({ const Value t27429[] = {Value(0.0), ({ const Value t27430[] = {TX(1584)}; call(tone3_15574, undefined, t27430, uint32_t(1)); })}; invoke(t27428, NM(43), SITE(18192), t27429, uint32_t(2)); }); });
(void)({ const Value t27431 = g_15918; ({ const Value t27432[] = {Value(0.42), ({ const Value t27433[] = {TX(1585)}; call(tone3_15574, undefined, t27433, uint32_t(1)); })}; invoke(t27431, NM(43), SITE(18193), t27432, uint32_t(2)); }); });
(void)({ const Value t27434 = g_15918; ({ const Value t27435[] = {Value(0.8), ({ const Value t27436[] = {TX(1586)}; call(tone3_15574, undefined, t27436, uint32_t(1)); })}; invoke(t27434, NM(43), SITE(18194), t27435, uint32_t(2)); }); });
(void)({ const Value t27437 = g_15918; ({ const Value t27438[] = {Value(1.0), ({ const Value t27439[] = {TX(1580)}; call(tone3_15574, undefined, t27439, uint32_t(1)); })}; invoke(t27437, NM(43), SITE(18195), t27438, uint32_t(2)); }); });
(void)({ const Value t27440 = base10_15584; set(ctx_15556, NM(45), t27440, SITE(18196)); t27440; });
(void)({ const Value t27441 = g_15918; set(ctx_15556, NM(25), t27441, SITE(18197)); t27441; });
(void)({ const Value t27442 = ctx_15556; invoke(t27442, NM(159), SITE(18198), nullptr, uint32_t(0)); });
(void)({ const Value t27443 = ctx_15556; ({ const Value t27444[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU22_1284)}; invoke(t27443, NM(175), SITE(18199), t27444, uint32_t(5)); }); });
(void)({ const Value t27445 = ctx_15556; invoke(t27445, NM(161), SITE(18200), nullptr, uint32_t(0)); });
(void)({ const Value t27446 = TX(1557); set(ctx_15556, NM(158), t27446, SITE(18201)); t27446; });
(void)({ const double t27447 = (0.8 * l_15893); set(ctx_15556, NM(162), Value(t27447), SITE(18202)); t27447; });
(void)({ const Value t27448 = ctx_15556; invoke(t27448, NM(163), SITE(18203), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27449 = ctx_15556; invoke(t27449, NM(38), SITE(18204), nullptr, uint32_t(0)); });
return undefined;
}
Value w1685(const Call& c) { (void)c; const Value o_15561 = c.fn->held_()[0]; const Value ctx_15556 = c.fn->held_()[1]; const Value roll4_15583 = c.fn->held_()[2]; const Value dir_15565 = c.fn->held_()[3]; const Value p_15564 = c.fn->held_()[4]; const Value lv_15569 = c.fn->held_()[5]; const double W8_15581 = num(c.fn->held_()[6]); const double u_15582 = num(c.fn->held_()[7]); const Value base10_15584 = c.fn->held_()[8]; const Value P14_15573 = c.fn->held_()[9]; const Value rubber_15596 = c.fn->held_()[10]; const Value ink_15575 = c.fn->held_()[11]; const Value tone3_15574 = c.fn->held_()[12]; const double fin2_15571 = num(c.fn->held_()[13]); const Value a2_15562 = c.fn->held_()[14]; const bool bare6_15572 = truthy(c.fn->held_()[15]); const bool tiny_15580 = truthy(c.fn->held_()[16]); return Value(f1685(c[0], c[1], o_15561, ctx_15556, roll4_15583, dir_15565, p_15564, lv_15569, W8_15581, u_15582, base10_15584, P14_15573, rubber_15596, ink_15575, tone3_15574, fin2_15571, a2_15562, bare6_15572, tiny_15580)); }
// Y02 52312
Value f1790(Value X_17162, Value PY_17130, Value world_17131, Value z_17135) { 
return ({ const Value t29891[] = {({ const Value t29892 = world_17131; ({ const Value t29893[] = {X_17162}; invoke(t29892, NM(40), SITE(19424), t29893, uint32_t(1)); }); }), z_17135}; call(PY_17130, undefined, t29891, uint32_t(2)); });
}
// function 53215
Value w1890(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17824 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t30797 = G.OURS_228; (t30797 + ({ double t30796 = G.LANE_227; (t30796 * (num(l_17824->v) - 0.5)); })); }));
}
// col 53779
Value f1938(Value x_18216, Value out10_18217, double o_18218, Value SL__18219, Value az_18040, Value angle_18034, double D9_18033) { Globals& G = *now_; if (missing(SL__18219)) SL__18219 = G.SL_1658; 
double da_18220 = ({ double t31608 = std::fabs((num(az_18040) - num(({ const Value t31607[] = {x_18216}; call(angle_18034, undefined, t31607, uint32_t(1)); })))); Jmod(t31608, G.TAU31_1627); });
if ((da_18220 > M_PI)) {
(void)(da_18220 = ({ double t31609 = G.TAU31_1627; (t31609 - da_18220); }));
}
Value i_18221 = ({ const Value t31610[] = {G.VA_1619, Value((da_18220 / D9_18033)), G.W4_1640}; call(G.near4_1639, undefined, t31610, uint32_t(3)); });
{ double v_18222 = 0.0;
for (; ({ double t31612 = v_18222; less(Value(t31612), G.NV_1630, 0); }); (v_18222 = (v_18222 + 1.0))) {
{
double l_18223 = 0.0; double a2_18224 = 0.0; double b_18225 = 0.0;
{ double k_18226 = 0.0;
for (; (k_18226 < 4.0); (k_18226 = (k_18226 + 1.0))) {
{
Value w_18227 = ({ Value t31614 = G.W4_1640; element(t31614, k_18226); });
if (!truthy(w_18227)) {
continue;
}
double j_18228 = (({ double t31616 = (num(add(Value(({ double t31615 = v_18222; (t31615 * num(G.NA_1631)); })), i_18221)) - 1.0); (t31616 + k_18226); }) * 3.0);
(void)(l_18223 = ({ double t31617 = l_18223; (t31617 + (num(w_18227) * num(element(SL__18219, j_18228)))); }));
(void)(a2_18224 = ({ double t31618 = a2_18224; (t31618 + (num(w_18227) * num(element(SL__18219, (j_18228 + 1.0))))); }));
(void)(b_18225 = ({ double t31619 = b_18225; (t31619 + (num(w_18227) * num(element(SL__18219, (j_18228 + 2.0))))); }));
}
} }
(void)({ double t31621 = (o_18218 + (v_18222 * 3.0)); ({ const double t31620 = l_18223; put(out10_18217, Value(t31621), Value(t31620)); t31620; }); });
(void)({ double t31623 = ((o_18218 + (v_18222 * 3.0)) + 1.0); ({ const double t31622 = a2_18224; put(out10_18217, Value(t31623), Value(t31622)); t31622; }); });
(void)({ double t31625 = ((o_18218 + (v_18222 * 3.0)) + 2.0); ({ const double t31624 = b_18225; put(out10_18217, Value(t31625), Value(t31624)); t31624; }); });
}
} }
return undefined;
}
// at14 55385
Value f1986(double i_18938, double N8_18936, Value band5_18935) { Globals& G = *now_; 
double u_18939 = ((i_18938 / N8_18936) * 5.0); double k2_18940 = Jmin(4.0, double(i32(u_18939) | i32(0.0))); Value p_18941 = element(band5_18935, k2_18940); Value n3_18942 = element(band5_18935, (k2_18940 + 1.0));
return listed({({ Value t33686 = element(p_18941, 0.0); add(t33686, Value((({ Value t33685 = element(n3_18942, 0.0); (num(t33685) - num(element(p_18941, 0.0))); }) * (u_18939 - k2_18940)))); }), ({ const Value t33687[] = {({ const Value t33688[] = {element(p_18941, 1.0)}; call(G.hex3_1624, undefined, t33688, uint32_t(1)); }), ({ const Value t33689[] = {element(n3_18942, 1.0)}; call(G.hex3_1624, undefined, t33689, uint32_t(1)); }), Value((u_18939 - k2_18940))}; call(G.mixc2_1626, undefined, t33687, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_18938 + 0.5)) / (N8_18936 + 1.0))), 0.6))});
}
// function 56467
Value w2041(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19385 = c.fn->held_()[0]; const Value name_19386 = c.fn->held_()[1]; Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19411 = c[0]; 
Value T5_19412 = element(l_19385, add(i_19411, Value(3.0))); double w2_19413 = Jmax(0.6, (num(T5_19412) * 0.024));
if (truthy(({ const bool t34941 = less(T5_19412, Value(13.0), 0); t34941 ? Value(t34941) : ({ const Value t34940 = ({ const bool t34939 = !truthy(get(element(l_19385, i_19411), NM(209), SITE(22493))); !t34939 ? Value(t34939) : element(G.STEM_1717, name_19386); }); !truthy(t34940) ? t34940 : Value(!equal(name_19386, TX(106))); }); }))) {
return undefined;
}
Value up6_19414 = (equal(name_19386, TX(106)) ? Value(0.64) : ({ const Value t34942[] = {element(l_19385, i_19411)}; call(G.topOf_1727, undefined, t34942, uint32_t(1)); })); double h5_19415 = ((w2_19413 / 2.0) / num(T5_19412));
if (truthy(WX_18624->v)) {
(void)(G.BEND_1738 = ({ const Value t34943 = WX_18624->v; ({ const Value t34944[] = {element(l_19385, add(i_19411, Value(1.0))), element(l_19385, add(i_19411, Value(4.0))), name_19386}; invoke(t34943, NM(438), SITE(22494), t34944, uint32_t(3)); }); }));
}
(void)({ const Value t34945[] = {c2_18566->v, ({ const Value t34946 = get(element(l_19385, i_19411), NM(209), SITE(22495)); truthy(t34946) ? t34946 : listed({listed({Value((-h5_19415)), Value(0.0)}), listed({Value((-h5_19415)), up6_19414}), listed({Value(h5_19415), up6_19414}), listed({Value(h5_19415), Value(0.0)})}); }), element(l_19385, add(i_19411, Value(1.0))), element(l_19385, add(i_19411, Value(2.0))), T5_19412}; call(G.poly_1739, undefined, t34945, uint32_t(5)); });
return undefined;
}
// face4 57466
Value f2109(Value q2_19942, Box* f3_18587, Box* dz_18579, Box* X02_18700, Box* X12_18701, Box* along3_18777, Box* smear_18666, Box* L3_18623, Value world_18568, Box* RG_18580, Box* frost_18655, Box* PX_18602, Box* PY_18603, Box* c2_18566, Box* LEAFS2_18650, Box* ground5_18658, Value box10_18567, Value h4_18572, Box* line8_18661, Box* white2_18617, Box* snowy7_18654, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* inTunnel_18682, Box* right_18601, Box* land_18584, Box* v_18576, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* pale2_18660, Box* here3_18594, Box* here__18621, Box* time_18581, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* tone3_18665, Box* across2_18736, Box* airy2_18663, Box* dry6_18656, Box* rock3_18659, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; 
Value z_19943 = add(f2259(Value((num(({ Value t36463 = get(q2_19942, NM(95), SITE(23361)); add(t36463, get(q2_19942, NM(96), SITE(23362))); })) / 2.0)), world_18568), Value(2.3)); double m3_19944 = (num(f3_18587->v) / num(add(z_19943, dz_18579->v))); double a2_19945 = ({ Value t36464 = get(q2_19942, NM(95), SITE(23363)); Jmax(num(t36464), (num(X02_18700->v) - 6.0)); }); double b_19946 = ({ Value t36465 = get(q2_19942, NM(96), SITE(23364)); Jmin(num(t36465), num(add(X12_18701->v, Value(6.0)))); }); Value XS_19947 = f2108(Value(a2_19945), Value(b_19946), Value(1.3)); double nn_19948 = (num(lengthOf(XS_19947, SITE(23365))) - 1.0); double blur3_19949 = (num(smear_18666->v) * m3_19944); double crisp_19950 = (1.0 - num(({ const Value t36466[] = {Value((blur3_19949 / 26.0))}; call(G.clamp4_220, undefined, t36466, uint32_t(1)); }))); Value r_19951 = ({ const Value t36467 = L3_18623->v; ({ const Value t36468[] = {({ const Value t36470 = ({ const Value t36469[] = {get(get(world_18568, NM(78), SITE(23366)), NM(49), SITE(23367)), get(q2_19942, NM(56), SITE(23368))}; call(G.soilOf2_1593, undefined, t36469, uint32_t(2)); }); truthy(t36470) ? t36470 : get(element(RG_18580->v, get(q2_19942, NM(56), SITE(23369))), NM(339), SITE(23370)); })}; invoke(t36467, NM(267), SITE(23371), t36468, uint32_t(1)); }); }); Value col_19952 = f2232(r_19951, Value(0.3), snowy7_18654, white2_18617); Value top2_19954 = Value(function(w2111, "top2", 1, {q2_19942, world_18568}, 2)); Value pts3_19955 = Value(array());
for (Walk t36471(XS_19947); t36471.next();) { Value X_19960 = t36471.now();
{
(void)({ const Value t36472 = pts3_19955; ({ const Value t36473[] = {listed({f2216(X_19960, z_19943, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(({ const Value t36474 = world_18568; ({ const Value t36475[] = {X_19960}; invoke(t36474, NM(40), SITE(23372), t36475, uint32_t(1)); }); }), z_19943, yh_18599, H0_18596, f3_18587, dz_18579)), Value((f2111(X_19960, q2_19942, world_18568) * m3_19944)), X_19960})}; invoke(t36472, NM(2), SITE(23373), t36473, uint32_t(1)); }); });
}
}
(void)({ const Value t36476 = c2_18566->v; invoke(t36476, NM(159), SITE(23374), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_18580->v, get(q2_19942, NM(56), SITE(23375))), NM(1406), SITE(23376)))) {
{ double i_19961 = std::floor((a2_19945 / 3.1));
for (; (i_19961 < (b_19946 / 3.1)); (i_19961 = (i_19961 + 1.0))) {
{
Value R3_19962 = ({ const Value t36478[] = {get(world_18568, NM(106), SITE(23377)), Value(999.0), Value(i_19961)}; call(G.hash_224, undefined, t36478, uint32_t(3)); });
if (less(R3_19962, Value(0.5), 1)) {
continue;
}
double X_19963 = (({ double t36479 = i_19961; (t36479 + (2.0 * num(R3_19962))); }) * 3.1); Value x_19964 = f2216(Value(X_19963), z_19943, carX_18597, s2_18589, f3_18587, dz_18579); double y_19965 = ({ double t36484 = ({ double t36482 = f2217(({ const Value t36480 = world_18568; ({ const Value t36481[] = {Value(X_19963)}; invoke(t36480, NM(40), SITE(23378), t36481, uint32_t(1)); }); }), z_19943, yh_18599, H0_18596, f3_18587, dz_18579); (t36482 - (f2111(Value(X_19963), q2_19942, world_18568) * m3_19944)); }); (t36484 + (({ double t36483 = (0.1 + (0.22 * num(R3_19962))); (t36483 * (0.7 + (2.0 * num(R3_19962)))); }) * m3_19944)); });
(void)({ const Value t36485[] = {c2_18566->v, ({ Value t36487 = ({ Value t36486 = G.SHAPES2_1729; element(t36486, (truthy(get(element(RG_18580->v, get(q2_19942, NM(56), SITE(23380))), NM(478), SITE(23381))) ? (truthy(get(G.SHAPES2_1729, NM(1446), SITE(23379))) ? TX(1829) : TX(1810)) : TX(88))); }); element(t36487, double(i32(i_19961) & i32(3.0))); }), x_19964, Value(y_19965), Value(((0.7 + (2.0 * num(R3_19962))) * m3_19944)), Value((1.0 + (blur3_19949 / 40.0)))}; call(G.poly_1739, undefined, t36485, uint32_t(6)); });
}
} }
}
(void)({ Value t36493 = c2_18566->v; ({ const Value t36492 = ({ const Value t36488[] = {f2232(({ const Value t36489 = L3_18623->v; ({ const Value t36490[] = {element(LEAFS2_18650->v, (truthy(({ const Value t36491 = get(element(RG_18580->v, get(q2_19942, NM(56), SITE(23382))), NM(478), SITE(23383)); !truthy(t36491) ? t36491 : get(LEAFS2_18650->v, NM(1446), SITE(23384)); })) ? TX(1829) : TX(88)))}; invoke(t36489, NM(267), SITE(23385), t36490, uint32_t(1)); }); }), Value(0.92), snowy7_18654, white2_18617)}; call(G.css2_1625, undefined, t36488, uint32_t(1)); }); set(t36493, NM(25), t36492, SITE(23386)); t36492; }); });
(void)({ const Value t36494 = c2_18566->v; invoke(t36494, NM(161), SITE(23387), nullptr, uint32_t(0)); });
(void)({ const Value t36495 = c2_18566->v; invoke(t36495, NM(159), SITE(23388), nullptr, uint32_t(0)); });
(void)({ const Value t36496 = pts3_19955; ({ const Value t36497[] = {Value(function(w2112, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; invoke(t36496, NM(21), SITE(23389), t36497, uint32_t(1)); }); });
{ double i_19968 = nn_19948;
for (; (i_19968 >= 0.0); (i_19968 = (i_19968 - 1.0))) {
(void)({ const Value t36499 = c2_18566->v; ({ const Value t36500[] = {element(element(pts3_19955, i_19968), 0.0), add(element(element(pts3_19955, i_19968), 1.0), Value(2.0))}; invoke(t36499, NM(165), SITE(23390), t36500, uint32_t(2)); }); });
} }
(void)({ const Value t36501 = c2_18566->v; invoke(t36501, NM(164), SITE(23391), nullptr, uint32_t(0)); });
(void)({ Value t36504 = c2_18566->v; ({ const Value t36503 = ({ const Value t36502[] = {col_19952}; call(G.css2_1625, undefined, t36502, uint32_t(1)); }); set(t36504, NM(25), t36503, SITE(23392)); t36503; }); });
(void)({ const Value t36505[] = {Value(function(w2113, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.row_435, undefined, t36505, uint32_t(1)); });
Value sno_19956 = ({ const Value t36506[] = {get(L3_18623->v, NM(78), SITE(23393)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36507 = (0.2 + (0.16 * num(get(L3_18623->v, NM(325), SITE(23394))))); (t36507 + (0.64 * num(get(L3_18623->v, NM(263), SITE(23395))))); }))}; call(G.mixc2_1626, undefined, t36506, uint32_t(3)); });
(void)({ const Value t36508 = c2_18566->v; invoke(t36508, NM(31), SITE(23396), nullptr, uint32_t(0)); });
(void)({ const Value t36509 = c2_18566->v; invoke(t36509, NM(290), SITE(23397), nullptr, uint32_t(0)); });
(void)({ Value t36510 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); f1789(t36510, q2_19942, made(SHAPE(401), {pts3_19955, z_19943, Value(m3_19944), Value(a2_19945), Value(b_19946), top2_19954, col_19952, ground5_18658->v, sno_19956, Value(crisp_19950), Value(blur3_19949)})); });
if (truthy(({ const Value t36511 = get(q2_19942, NM(1274), SITE(23398)); !truthy(t36511) ? t36511 : Value((crisp_19950 > 0.15)); }))) {
{
Value na_19969 = ({ const Value t36512[] = {get(q2_19942, NM(95), SITE(23399)), get(q2_19942, NM(96), SITE(23400)), Value(0.28)}; call(G.mix3_221, undefined, t36512, uint32_t(3)); }); Value nb_19970 = ({ const Value t36513[] = {get(q2_19942, NM(95), SITE(23401)), get(q2_19942, NM(96), SITE(23402)), Value((0.28 + (0.3 * num(({ const Value t36514[] = {get(q2_19942, NM(110), SITE(23403)), Value(5.0)}; call(G.hash_224, undefined, t36514, uint32_t(2)); })))))}; call(G.mix3_221, undefined, t36513, uint32_t(3)); });
(void)({ const Value t36515 = c2_18566->v; invoke(t36515, NM(159), SITE(23404), nullptr, uint32_t(0)); });
(void)({ const Value t36516 = c2_18566->v; ({ const Value t36517[] = {f2216(na_19969, z_19943, carX_18597, s2_18589, f3_18587, dz_18579), Value(0.0)}; invoke(t36516, NM(166), SITE(23405), t36517, uint32_t(2)); }); });
{ double X_19973 = Jmax(num(na_19969), a2_19945);
for (; (X_19973 < Jmin(num(nb_19970), b_19946)); (void)(X_19973 = (X_19973 + 0.8))) {
for (Walk t36519(listed({Value((-1.0)), Value(1.0)})); t36519.next();) { Value d_19974 = t36519.now();
{
double y02_19975 = f2217(({ const Value t36520 = world_18568; ({ const Value t36521[] = {Value(X_19973)}; invoke(t36520, NM(40), SITE(23406), t36521, uint32_t(1)); }); }), z_19943, yh_18599, H0_18596, f3_18587, dz_18579);
(void)({ const Value t36522 = c2_18566->v; ({ const Value t36523[] = {f2216(Value(X_19973), z_19943, carX_18597, s2_18589, f3_18587, dz_18579), Value(y02_19975)}; invoke(t36522, NM(166), SITE(23407), t36523, uint32_t(2)); }); });
(void)({ const Value t36524 = c2_18566->v; ({ const Value t36525[] = {f2216(Value(({ double t36526 = X_19973; (t36526 + (num(d_19974) * 6.0)); })), z_19943, carX_18597, s2_18589, f3_18587, dz_18579), Value((y02_19975 - (9.0 * m3_19944)))}; invoke(t36524, NM(165), SITE(23408), t36525, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t36527 = c2_18566->v; invoke(t36527, NM(31), SITE(23409), nullptr, uint32_t(0)); });
Value xa_19971 = f2216(na_19969, z_19943, carX_18597, s2_18589, f3_18587, dz_18579); Value xb_19972 = f2216(nb_19970, z_19943, carX_18597, s2_18589, f3_18587, dz_18579);
(void)({ const Value t36528 = c2_18566->v; invoke(t36528, NM(159), SITE(23410), nullptr, uint32_t(0)); });
(void)({ const Value t36529 = c2_18566->v; ({ const Value t36530[] = {xa_19971, get(box10_18567, NM(8), SITE(23411)), Value((num(xb_19972) - num(xa_19971))), h4_18572}; invoke(t36529, NM(214), SITE(23412), t36530, uint32_t(4)); }); });
(void)({ const Value t36531 = c2_18566->v; invoke(t36531, NM(290), SITE(23413), nullptr, uint32_t(0)); });
(void)({ const Value t36532 = c2_18566->v; invoke(t36532, NM(159), SITE(23414), nullptr, uint32_t(0)); });
{ double X_19976 = std::floor((Jmax(num(na_19969), a2_19945) - 7.0));
for (; (X_19976 < (Jmin(num(nb_19970), b_19946) + 7.0)); (void)(X_19976 = (X_19976 + 0.9))) {
for (Walk t36534(listed({Value((-1.0)), Value(1.0)})); t36534.next();) { Value d_19977 = t36534.now();
{
double y02_19978 = (f2217(({ const Value t36535 = world_18568; ({ const Value t36536[] = {Value(X_19976)}; invoke(t36535, NM(40), SITE(23415), t36536, uint32_t(1)); }); }), z_19943, yh_18599, H0_18596, f3_18587, dz_18579) - (0.3 * m3_19944));
(void)({ const Value t36537 = c2_18566->v; ({ const Value t36538[] = {f2216(Value(X_19976), z_19943, carX_18597, s2_18589, f3_18587, dz_18579), Value(y02_19978)}; invoke(t36537, NM(166), SITE(23416), t36538, uint32_t(2)); }); });
(void)({ const Value t36539 = c2_18566->v; ({ const Value t36540[] = {f2216(Value(({ double t36541 = X_19976; (t36541 + (num(d_19977) * 7.0)); })), z_19943, carX_18597, s2_18589, f3_18587, dz_18579), Value((y02_19978 - (11.0 * m3_19944)))}; invoke(t36539, NM(165), SITE(23417), t36540, uint32_t(2)); }); });
}
}
} }
(void)({ Value t36545 = c2_18566->v; ({ const Value t36544 = ({ const Value t36542[] = {({ const Value t36543[] = {line8_18661->v, G.WHITE8_1699, Value(0.3)}; call(G.mixc2_1626, undefined, t36543, uint32_t(3)); }), Value((0.26 * crisp_19950))}; call(G.css2_1625, undefined, t36542, uint32_t(2)); }); set(t36545, NM(158), t36544, SITE(23418)); t36544; }); });
(void)({ const double t36546 = 0.7; set(c2_18566->v, NM(162), Value(t36546), SITE(23419)); t36546; });
(void)({ const Value t36547 = c2_18566->v; invoke(t36547, NM(163), SITE(23420), nullptr, uint32_t(0)); });
(void)({ const Value t36548 = c2_18566->v; invoke(t36548, NM(38), SITE(23421), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36549 = c2_18566->v; invoke(t36549, NM(38), SITE(23422), nullptr, uint32_t(0)); });
if (less(white2_18617->v, Value(0.4), 1)) {
{
(void)({ const Value t36550 = c2_18566->v; invoke(t36550, NM(159), SITE(23423), nullptr, uint32_t(0)); });
(void)({ const Value t36551 = pts3_19955; ({ const Value t36552[] = {Value(function(w2114, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; invoke(t36551, NM(21), SITE(23424), t36552, uint32_t(1)); }); });
(void)({ const Value t36553 = TX(82); set(c2_18566->v, NM(156), t36553, SITE(23425)); t36553; });
(void)({ Value t36558 = c2_18566->v; ({ const Value t36557 = ({ const Value t36554[] = {({ const Value t36555[] = {get(L3_18623->v, NM(78), SITE(23426)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36556 = (0.2 + (0.16 * num(get(L3_18623->v, NM(325), SITE(23427))))); (t36556 + (0.64 * num(get(L3_18623->v, NM(263), SITE(23428))))); }))}; call(G.mixc2_1626, undefined, t36555, uint32_t(3)); })}; call(G.css2_1625, undefined, t36554, uint32_t(1)); }); set(t36558, NM(158), t36557, SITE(23429)); t36557; }); });
(void)({ Value t36560 = c2_18566->v; ({ const double t36559 = ((0.95 * m3_19944) * num(white2_18617->v)); set(t36560, NM(162), Value(t36559), SITE(23430)); t36559; }); });
(void)({ const Value t36561 = c2_18566->v; invoke(t36561, NM(163), SITE(23431), nullptr, uint32_t(0)); });
(void)({ const Value t36562 = TX(1342); set(c2_18566->v, NM(156), t36562, SITE(23432)); t36562; });
}
}
if ((crisp_19950 > 0.02)) {
{
Value dry7_19981 = ({ const Value t36563 = get(element(RG_18580->v, get(q2_19942, NM(56), SITE(23433))), NM(478), SITE(23434)); truthy(t36563) ? t36563 : get(element(RG_18580->v, get(q2_19942, NM(56), SITE(23435))), NM(1406), SITE(23436)); });
for (Walk t36564(listed({listed({Value(0.0), ({ const Value t36566[] = {ground5_18658->v, G.BLACK7_1702, Value(0.16)}; call(G.mixc2_1626, undefined, t36566, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t36567[] = {ground5_18658->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_18623->v, NM(263), SITE(23437)))))}; call(G.mixc2_1626, undefined, t36567, uint32_t(3)); }), Value(1.0)})})); t36564.next();) { const Value t36565 = listOf(t36564.now()); Value k2_19982 = element(t36565, 0.0); Value tint4_19983 = element(t36565, 1.0); Value al_19984 = element(t36565, 2.0);
{
(void)({ const Value t36568 = c2_18566->v; invoke(t36568, NM(159), SITE(23438), nullptr, uint32_t(0)); });
{ double i_19985 = std::floor((a2_19945 / 0.7));
for (; (i_19985 < (b_19946 / 0.7)); (i_19985 = (i_19985 + 1.0))) {
{
Value R3_19986 = ({ const Value t36570[] = {get(world_18568, NM(106), SITE(23439)), Value(1003.0), Value(i_19985)}; call(G.hash_224, undefined, t36570, uint32_t(3)); });
if ((less(R3_19986, Value((truthy(dry7_19981) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_19985) & i32(1.0))), k2_19982))) {
continue;
}
double X_19987 = (num(({ double t36572 = i_19985; add(Value(t36572), ({ const Value t36571[] = {get(world_18568, NM(106), SITE(23440)), Value(1004.0), Value(i_19985)}; call(G.hash_224, undefined, t36571, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_19987), add(get(q2_19942, NM(95), SITE(23441)), Value(1.0)), 0) || (X_19987 > (num(get(q2_19942, NM(96), SITE(23442))) - 1.0)))) {
continue;
}
Value x_19988 = f2216(Value(X_19987), z_19943, carX_18597, s2_18589, f3_18587, dz_18579); double y_19989 = (({ double t36575 = f2217(({ const Value t36573 = world_18568; ({ const Value t36574[] = {Value(X_19987)}; invoke(t36573, NM(40), SITE(23443), t36574, uint32_t(1)); }); }), z_19943, yh_18599, H0_18596, f3_18587, dz_18579); (t36575 - (f2111(Value(X_19987), q2_19942, world_18568) * m3_19944)); }) + 1.6); double H_2_19990 = ((0.16 + ({ double t36576 = (0.5 * num(R3_19986)); (t36576 * (truthy(dry7_19981) ? 0.8 : 1.0)); })) * m3_19944); double W8_19991 = (((0.16 + (0.3 * num(({ const Value t36577[] = {get(world_18568, NM(106), SITE(23444)), Value(1005.0), Value(i_19985)}; call(G.hash_224, undefined, t36577, uint32_t(3)); })))) * m3_19944) + (blur3_19949 * 0.3));
(void)({ const Value t36578 = c2_18566->v; ({ const Value t36579[] = {Value((num(x_19988) - W8_19991)), Value(y_19989)}; invoke(t36578, NM(166), SITE(23445), t36579, uint32_t(2)); }); });
(void)({ const Value t36580 = c2_18566->v; ({ const Value t36581[] = {Value((num(x_19988) - (W8_19991 * 0.55))), Value((y_19989 - (H_2_19990 * 0.55)))}; invoke(t36580, NM(165), SITE(23446), t36581, uint32_t(2)); }); });
(void)({ const Value t36582 = c2_18566->v; ({ const Value t36583[] = {Value((num(x_19988) - (W8_19991 * 0.3))), Value((y_19989 - (H_2_19990 * 0.3)))}; invoke(t36582, NM(165), SITE(23447), t36583, uint32_t(2)); }); });
(void)({ const Value t36584 = c2_18566->v; ({ const Value t36585[] = {add(x_19988, Value((W8_19991 * 0.08))), Value((y_19989 - H_2_19990))}; invoke(t36584, NM(165), SITE(23448), t36585, uint32_t(2)); }); });
(void)({ const Value t36586 = c2_18566->v; ({ const Value t36587[] = {add(x_19988, Value((W8_19991 * 0.3))), Value((y_19989 - (H_2_19990 * 0.42)))}; invoke(t36586, NM(165), SITE(23449), t36587, uint32_t(2)); }); });
(void)({ const Value t36588 = c2_18566->v; ({ const Value t36589[] = {add(x_19988, Value((W8_19991 * 0.7))), Value((y_19989 - (H_2_19990 * 0.62)))}; invoke(t36588, NM(165), SITE(23450), t36589, uint32_t(2)); }); });
(void)({ const Value t36590 = c2_18566->v; ({ const Value t36591[] = {add(x_19988, Value(W8_19991)), Value(y_19989)}; invoke(t36590, NM(165), SITE(23451), t36591, uint32_t(2)); }); });
}
} }
(void)({ Value t36594 = c2_18566->v; ({ const Value t36593 = ({ const Value t36592[] = {tint4_19983, al_19984}; call(G.css2_1625, undefined, t36592, uint32_t(2)); }); set(t36594, NM(25), t36593, SITE(23452)); t36593; }); });
(void)({ const Value t36595 = c2_18566->v; invoke(t36595, NM(161), SITE(23453), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t36596 = c2_18566->v; invoke(t36596, NM(159), SITE(23454), nullptr, uint32_t(0)); });
{ double i_19992 = std::floor((a2_19945 / 1.7));
for (; (i_19992 < (b_19946 / 1.7)); (i_19992 = (i_19992 + 1.0))) {
{
Value R3_19993 = ({ const Value t36598[] = {get(world_18568, NM(106), SITE(23455)), Value(1001.0), Value(i_19992)}; call(G.hash_224, undefined, t36598, uint32_t(3)); });
if (less(R3_19993, Value(0.4), 1)) {
continue;
}
double X_19994 = (({ double t36599 = i_19992; (t36599 + (num(R3_19993) / 0.4)); }) * 1.7); Value x_19995 = f2216(Value(X_19994), Value((num(z_19943) - 0.8)), carX_18597, s2_18589, f3_18587, dz_18579); double y_19996 = ({ Value t36602 = ({ const Value t36600 = world_18568; ({ const Value t36601[] = {Value(X_19994)}; invoke(t36600, NM(40), SITE(23456), t36601, uint32_t(1)); }); }); f2217(t36602, Value((num(z_19943) - 0.8)), yh_18599, H0_18596, f3_18587, dz_18579); }); double u_19997 = ((0.2 + (0.9 * num(R3_19993))) * m3_19944);
(void)({ const Value t36603 = c2_18566->v; ({ const Value t36604[] = {Value((num(x_19995) - u_19997)), Value(y_19996)}; invoke(t36603, NM(166), SITE(23457), t36604, uint32_t(2)); }); });
(void)({ const Value t36605 = c2_18566->v; ({ const Value t36606[] = {Value((num(x_19995) - (u_19997 * 0.6))), Value((y_19996 - (u_19997 * 0.8)))}; invoke(t36605, NM(165), SITE(23458), t36606, uint32_t(2)); }); });
(void)({ const Value t36607 = c2_18566->v; ({ const Value t36608[] = {add(x_19995, Value((u_19997 * 0.4))), Value((y_19996 - (u_19997 * 0.9)))}; invoke(t36607, NM(165), SITE(23459), t36608, uint32_t(2)); }); });
(void)({ const Value t36609 = c2_18566->v; ({ const Value t36610[] = {add(add(x_19995, Value(u_19997)), Value((blur3_19949 * 0.2))), Value(y_19996)}; invoke(t36609, NM(165), SITE(23460), t36610, uint32_t(2)); }); });
}
} }
(void)({ Value t36614 = c2_18566->v; ({ const Value t36613 = ({ const Value t36611[] = {({ const Value t36612[] = {col_19952, G.BLACK7_1702, Value(0.24)}; call(G.mixc2_1626, undefined, t36612, uint32_t(3)); })}; call(G.css2_1625, undefined, t36611, uint32_t(1)); }); set(t36614, NM(25), t36613, SITE(23461)); t36613; }); });
(void)({ const Value t36615 = c2_18566->v; invoke(t36615, NM(161), SITE(23462), nullptr, uint32_t(0)); });
(void)({ const Value t36616 = c2_18566->v; invoke(t36616, NM(31), SITE(23463), nullptr, uint32_t(0)); });
(void)({ const Value t36617 = c2_18566->v; ({ const Value t36618[] = {Value(((-0.05) * m3_19944)), Value(((-0.07) * m3_19944))}; invoke(t36617, NM(180), SITE(23464), t36618, uint32_t(2)); }); });
(void)({ const Value t36619 = c2_18566->v; invoke(t36619, NM(290), SITE(23465), nullptr, uint32_t(0)); });
(void)({ Value t36623 = c2_18566->v; ({ const Value t36622 = ({ const Value t36620[] = {({ const Value t36621[] = {col_19952, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_18623->v, NM(263), SITE(23466)))))}; call(G.mixc2_1626, undefined, t36621, uint32_t(3)); })}; call(G.css2_1625, undefined, t36620, uint32_t(1)); }); set(t36623, NM(25), t36622, SITE(23467)); t36622; }); });
(void)({ const Value t36624 = c2_18566->v; invoke(t36624, NM(161), SITE(23468), nullptr, uint32_t(0)); });
(void)({ const Value t36625 = c2_18566->v; invoke(t36625, NM(38), SITE(23469), nullptr, uint32_t(0)); });
return undefined;
}
// function 62023
Value w2392(const Call& c) { (void)c;   const Value front6_21520 = c.fn->held_()[0]; const Value t_21524 = c.fn->held_()[1];   
return listed({front6_21520, t_21524});
}
// r 62402
Value f2406(double e_21637, Value sd_21620, Value n3_21607, Box* i_21627) { Globals& G = *now_; 
return ({ const Value t40025[] = {sd_21620, Value(((1700.0 + (num(n3_21607) * 20.0)) + e_21637)), i_21627->v}; call(G.hash_224, undefined, t40025, uint32_t(3)); });
}
// function 64489
Value w2512(const Call& c) { (void)c;   const double a2_22387 = num(c.fn->held_()[0]); const double w_22388 = num(c.fn->held_()[1]);  Value K2_22407 = c[0]; Value P15_22408 = c[1]; 
(void)({ const Value t41529 = P15_22408; ({ const Value t41530[] = {Value(14.0), Value(function(w2513, "", 1, {Value(a2_22387), Value(w_22388), K2_22407}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41529, NM(258), SITE(26551), t41530, uint32_t(4)); }); });
(void)({ const Value t41531 = P15_22408; ({ const Value t41532[] = {Value((a2_22387 + (w_22388 / 2.0))), Value(3.0), Value((w_22388 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t41531, NM(259), SITE(26552), t41532, uint32_t(5)); }); });
return undefined;
}
// counter2 71603
Value f2627(double a2_23143, double w_23144, double b_23145, double h4_23146, Value P14_23124, Value K_23123, Value r_23125, Value lit6_23129, bool all6_23133) { Globals& G = *now_; if (missing(b_23145)) b_23145 = 0.9; if (missing(h4_23146)) h4_23146 = 1.3; 
(void)({ const Value t43319 = P14_23124; ({ const Value t43320[] = {Value(a2_23143), Value(b_23145), Value(w_23144), Value(h4_23146), ({ const Value t43321 = K_23123; ({ const Value t43322[] = {({ const Value t43323 = K_23123; ({ const Value t43324[] = {({ const Value t43325 = get(K_23123, NM(171), SITE(27607)); ({ const Value t43326[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t43325, NM(267), SITE(27608), t43326, uint32_t(1)); }); }), G.WARM10_2147, Value(((less(({ const Value t43327[] = {Value(9.0)}; call(r_23125, undefined, t43327, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_23129)))}; invoke(t43323, NM(234), SITE(27609), t43324, uint32_t(3)); }); })}; invoke(t43321, NM(233), SITE(27610), t43322, uint32_t(1)); }); })}; invoke(t43319, NM(82), SITE(27611), t43320, uint32_t(5)); }); });
if (all6_23133) {
(void)({ const Value t43328 = P14_23124; ({ const Value t43329[] = {listed({listed({listed({Value((a2_23143 + (w_23144 / 3.0))), Value(b_23145)}), listed({Value((a2_23143 + (w_23144 / 3.0))), Value((b_23145 + h4_23146))})}), listed({listed({Value((a2_23143 + (w_23144 * 0.66))), Value(b_23145)}), listed({Value((a2_23143 + (w_23144 * 0.66))), Value((b_23145 + h4_23146))})})}), ({ const Value t43330 = K_23123; ({ const Value t43331[] = {G.BLACK9_2148, Value(0.45)}; invoke(t43330, NM(233), SITE(27612), t43331, uint32_t(2)); }); }), Value(0.7)}; invoke(t43328, NM(246), SITE(27613), t43329, uint32_t(3)); }); });
}
return undefined;
}
// function 72677
Value w2689(const Call& c) { (void)c;   const Value w_23631 = c.fn->held_()[0];  Value __23660 = c[0]; Value e_23661 = c[1]; 
return listed({listed({Value(((num(w_23631) * num(e_23661)) / 15.0)), Value(3.4)}), listed({Value(((num(w_23631) * num(e_23661)) / 15.0)), Value(4.5)})});
}
// h4 73117
Value f2704(double q2_23759, Value sd_23728, Box* i_23741, Value n3_23709) { Globals& G = *now_; 
return ({ const Value t44488[] = {sd_23728, Value((1400.0 + q2_23759)), i_23741->v, n3_23709}; call(G.hash_224, undefined, t44488, uint32_t(4)); });
}
// tower3 73181
Value f2711(Value K_23779, Value x_23780, Value y_23781, double w_23782, Value h4_23783, Value o_23784) { Globals& G = *now_; 
const Value t44508 = K_23779; needObject(t44508); Value c2_23785 = get(t44508, NM(128), SITE(28386)); Value L3_23786 = get(t44508, NM(171), SITE(28387)); Value css12_23787 = get(t44508, NM(233), SITE(28388)); Value mixc16_23788 = get(t44508, NM(234), SITE(28389)); double air_23790 = ({ double t44512 = (num(({ const Value t44509 = K_23779; ({ const Value t44510[] = {get(o_23784, NM(108), SITE(28390))}; invoke(t44509, NM(292), SITE(28391), t44510, uint32_t(1)); }); })) * 0.82); (t44512 + (0.1 * num(({ const Value t44511[] = {get(o_23784, NM(108), SITE(28392)), Value(1500.0), Value(8000.0)}; call(G.ease_223, undefined, t44511, uint32_t(3)); })))); }); double n3_23792 = (less(h4_23783, Value(26.0), 1) ? 26.0 : 16.0); Value l_23793 = Value(array()); Value sh3_23794 = ({ const Value t44513[] = {Value(2.2), Value(5.0), f2712(1.0, MISSING, o_23784)}; call(G.mix3_221, undefined, t44513, uint32_t(3)); }); double lean5_23795 = ((num(f2712(2.0, MISSING, o_23784)) - 0.5) * 0.3); double step4_23796 = (less(f2712(3.0, MISSING, o_23784), Value(0.5), 0) ? (0.3 + (0.3 * num(f2712(4.0, MISSING, o_23784)))) : 0.0);
{ double i_23805 = 0.0;
for (; (i_23805 <= n3_23792); (i_23805 = (i_23805 + 1.0))) {
{
double a2_23806 = ((-1.0) + ((2.0 * i_23805) / n3_23792));
double v_23807 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_23806), num(sh3_23794)))), 0.62);
if (truthy(({ const double t44515 = step4_23796; !truthy(t44515) ? Value(t44515) : Value(((a2_23806 * (less(f2712(5.0, MISSING, o_23784), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_23807 = (v_23807 * (1.0 - step4_23796)));
}
(void)({ const Value t44516 = l_23793; ({ const Value t44517[] = {listed({add(x_23780, Value((((a2_23806 + ((lean5_23795 * v_23807) * 0.5)) * w_23782) / 2.0))), Value(({ double t44519 = (num(y_23781) - ({ double t44518 = (num(h4_23783) * v_23807); (t44518 * (1.0 + (0.07 * (num(f2712(10.0, i_23805, o_23784)) - 0.5)))); })); (t44519 - (truthy(double(i32(i_23805) & i32(1.0))) ? Jmin(1.8, (num(h4_23783) * 0.03)) : 0.0)); }))})}; invoke(t44516, NM(2), SITE(28393), t44517, uint32_t(1)); }); });
}
} }

(void)f2714(c2_23785, l_23793);
Value leaf4_23798 = f2713(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc16_23788, L3_23786, air_23790);
(void)({ const Value t44521 = ({ const Value t44520[] = {leaf4_23798}; call(css12_23787, undefined, t44520, uint32_t(1)); }); set(c2_23785, NM(25), t44521, SITE(28394)); t44521; });
(void)({ const Value t44522 = c2_23785; invoke(t44522, NM(161), SITE(28395), nullptr, uint32_t(0)); });
if (less(h4_23783, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t44523 = c2_23785; invoke(t44523, NM(31), SITE(28396), nullptr, uint32_t(0)); });
(void)f2714(c2_23785, l_23793);
(void)({ const Value t44524 = c2_23785; invoke(t44524, NM(290), SITE(28397), nullptr, uint32_t(0)); });
(void)({ const Value t44525 = c2_23785; invoke(t44525, NM(159), SITE(28398), nullptr, uint32_t(0)); });
Value m3_23799 = ({ const Value t44526[] = {Value(Jround((w_23782 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_220, undefined, t44526, uint32_t(3)); });
{ double i_23810 = 0.0;
for (; less(Value(i_23810), m3_23799, 0); (i_23810 = (i_23810 + 1.0))) {
{
double a2_23811 = ((-0.86) + ((1.72 * ({ double t44528 = (i_23810 + 0.5); (t44528 + (0.5 * (num(f2712(20.0, i_23810, o_23784)) - 0.5))); })) / num(m3_23799))); double top2_23812 = ((0.8 - ((0.34 * a2_23811) * a2_23811)) - (0.22 * num(f2712(21.0, i_23810, o_23784)))); double bot_23813 = (0.1 + (0.3 * num(f2712(22.0, i_23810, o_23784)))); double b_23814 = (w_23782 * (0.045 + (0.05 * num(f2712(23.0, i_23810, o_23784))))); Value X_23815 = add(x_23780, Value((((a2_23811 + (lean5_23795 * 0.3)) * w_23782) / 2.0)));
if (less(f2712(24.0, i_23810, o_23784), Value(0.2), 0)) {
continue;
}
(void)({ const Value t44529 = c2_23785; ({ const Value t44530[] = {Value((num(X_23815) - (b_23814 * 0.7))), Value((num(y_23781) - (num(h4_23783) * top2_23812)))}; invoke(t44529, NM(166), SITE(28399), t44530, uint32_t(2)); }); });
(void)({ const Value t44531 = c2_23785; ({ const Value t44532[] = {add(X_23815, Value((b_23814 * 0.4))), Value((num(y_23781) - (num(h4_23783) * (top2_23812 + 0.06))))}; invoke(t44531, NM(165), SITE(28400), t44532, uint32_t(2)); }); });
(void)({ const Value t44533 = c2_23785; ({ const Value t44534[] = {add(X_23815, Value(b_23814)), Value((num(y_23781) - (num(h4_23783) * num(({ const Value t44535[] = {Value(top2_23812), Value(bot_23813), Value(0.35)}; call(G.mix3_221, undefined, t44535, uint32_t(3)); })))))}; invoke(t44533, NM(165), SITE(28401), t44534, uint32_t(2)); }); });
(void)({ const Value t44536 = c2_23785; ({ const Value t44537[] = {add(X_23815, Value((b_23814 * 0.7))), Value((num(y_23781) - (num(h4_23783) * num(({ const Value t44538[] = {Value(top2_23812), Value(bot_23813), Value(0.6)}; call(G.mix3_221, undefined, t44538, uint32_t(3)); })))))}; invoke(t44536, NM(165), SITE(28402), t44537, uint32_t(2)); }); });
(void)({ const Value t44539 = c2_23785; ({ const Value t44540[] = {add(X_23815, Value((b_23814 * 0.9))), Value((num(y_23781) - (num(h4_23783) * bot_23813)))}; invoke(t44539, NM(165), SITE(28403), t44540, uint32_t(2)); }); });
(void)({ const Value t44541 = c2_23785; ({ const Value t44542[] = {Value((num(X_23815) - (b_23814 * 0.5))), Value((num(y_23781) - (num(h4_23783) * (bot_23813 - 0.03))))}; invoke(t44541, NM(165), SITE(28404), t44542, uint32_t(2)); }); });
(void)({ const Value t44543 = c2_23785; ({ const Value t44544[] = {Value((num(X_23815) - (b_23814 * 1.1))), Value((num(y_23781) - (num(h4_23783) * num(({ const Value t44545[] = {Value(top2_23812), Value(bot_23813), Value(0.7)}; call(G.mix3_221, undefined, t44545, uint32_t(3)); })))))}; invoke(t44543, NM(165), SITE(28405), t44544, uint32_t(2)); }); });
(void)({ const Value t44546 = c2_23785; ({ const Value t44547[] = {Value((num(X_23815) - (b_23814 * 0.5))), Value((num(y_23781) - (num(h4_23783) * num(({ const Value t44548[] = {Value(top2_23812), Value(bot_23813), Value(0.3)}; call(G.mix3_221, undefined, t44548, uint32_t(3)); })))))}; invoke(t44546, NM(165), SITE(28406), t44547, uint32_t(2)); }); });
(void)({ const Value t44549 = c2_23785; invoke(t44549, NM(164), SITE(28407), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44551 = ({ const Value t44550[] = {f2713(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc16_23788, L3_23786, air_23790), Value(0.92)}; call(css12_23787, undefined, t44550, uint32_t(2)); }); set(c2_23785, NM(25), t44551, SITE(28408)); t44551; });
(void)({ const Value t44552 = c2_23785; invoke(t44552, NM(161), SITE(28409), nullptr, uint32_t(0)); });
if (less(h4_23783, Value(16.0), 1)) {
{
(void)({ const Value t44554 = ({ const Value t44553[] = {f2713(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc16_23788, L3_23786, air_23790), Value(0.5)}; call(css12_23787, undefined, t44553, uint32_t(2)); }); set(c2_23785, NM(158), t44554, SITE(28410)); t44554; });
(void)({ const double t44555 = 0.7; set(c2_23785, NM(162), Value(t44555), SITE(28411)); t44555; });
(void)({ const Value t44556 = c2_23785; invoke(t44556, NM(163), SITE(28412), nullptr, uint32_t(0)); });
}
}
if (less(h4_23783, Value(16.0), 1)) {
{
(void)({ const Value t44557 = c2_23785; invoke(t44557, NM(159), SITE(28413), nullptr, uint32_t(0)); });
{ double i_23816 = 0.0;
for (; ({ double t44559 = i_23816; (t44559 < (num(m3_23799) * 3.0)); }); (i_23816 = (i_23816 + 1.0))) {
{
Value X_23817 = add(x_23780, Value(((((-0.9) + (1.8 * num(f2712(30.0, i_23816, o_23784)))) * w_23782) / 2.0))); double y02_23818 = (num(y_23781) - (num(h4_23783) * (0.2 + (0.55 * num(f2712(31.0, i_23816, o_23784))))));
(void)({ const Value t44560 = c2_23785; ({ const Value t44561[] = {X_23817, Value(y02_23818)}; invoke(t44560, NM(166), SITE(28414), t44561, uint32_t(2)); }); });
(void)({ const Value t44562 = c2_23785; ({ const Value t44563[] = {add(X_23817, Value(((num(f2712(32.0, i_23816, o_23784)) - 0.5) * 2.0))), Value((y02_23818 + (num(h4_23783) * (0.08 + (0.16 * num(f2712(33.0, i_23816, o_23784)))))))}; invoke(t44562, NM(165), SITE(28415), t44563, uint32_t(2)); }); });
}
} }
(void)({ const Value t44565 = ({ const Value t44564[] = {f2713(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc16_23788, L3_23786, air_23790), Value(0.45)}; call(css12_23787, undefined, t44564, uint32_t(2)); }); set(c2_23785, NM(158), t44565, SITE(28416)); t44565; });
(void)({ const double t44566 = 0.8; set(c2_23785, NM(162), Value(t44566), SITE(28417)); t44566; });
(void)({ const Value t44567 = c2_23785; invoke(t44567, NM(163), SITE(28418), nullptr, uint32_t(0)); });
}
}
Value d_23800 = get(o_23784, NM(262), SITE(28419)); double hard_23801 = ({ double t44568 = (0.2 + (0.5 * num(get(L3_23786, NM(262), SITE(28420))))); (t44568 * (0.35 + (0.65 * num(get(L3_23786, NM(263), SITE(28421)))))); });
(void)({ const Value t44569 = c2_23785; invoke(t44569, NM(159), SITE(28422), nullptr, uint32_t(0)); });
(void)({ const Value t44570 = c2_23785; ({ const Value t44571[] = {Value((num(x_23780) - ((num(d_23800) * w_23782) * 0.02))), Value((num(y_23781) - (num(h4_23783) * 1.1)))}; invoke(t44570, NM(166), SITE(28423), t44571, uint32_t(2)); }); });
(void)({ const Value t44572 = c2_23785; ({ const Value t44573[] = {Value((num(x_23780) - ((num(d_23800) * w_23782) * 0.1))), Value((num(y_23781) - (num(h4_23783) * 0.6)))}; invoke(t44572, NM(165), SITE(28424), t44573, uint32_t(2)); }); });
(void)({ const Value t44574 = c2_23785; ({ const Value t44575[] = {Value((num(x_23780) - ((num(d_23800) * w_23782) * 0.04))), Value((num(y_23781) - (num(h4_23783) * 0.3)))}; invoke(t44574, NM(165), SITE(28425), t44575, uint32_t(2)); }); });
(void)({ const Value t44576 = c2_23785; ({ const Value t44577[] = {Value((num(x_23780) - ((num(d_23800) * w_23782) * 0.12))), add(y_23781, Value(2.0))}; invoke(t44576, NM(165), SITE(28426), t44577, uint32_t(2)); }); });
(void)({ const Value t44578 = c2_23785; ({ const Value t44579[] = {Value((num(x_23780) - (num(d_23800) * w_23782))), add(y_23781, Value(2.0))}; invoke(t44578, NM(165), SITE(28427), t44579, uint32_t(2)); }); });
(void)({ const Value t44580 = c2_23785; ({ const Value t44581[] = {Value((num(x_23780) - (num(d_23800) * w_23782))), Value((num(y_23781) - (num(h4_23783) * 1.1)))}; invoke(t44580, NM(165), SITE(28428), t44581, uint32_t(2)); }); });
(void)({ const Value t44582 = c2_23785; invoke(t44582, NM(164), SITE(28429), nullptr, uint32_t(0)); });
(void)({ const Value t44585 = ({ const Value t44583[] = {({ const Value t44584[] = {f2713(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc16_23788, L3_23786, air_23790), get(L3_23786, NM(78), SITE(28430)), Value(0.2)}; call(mixc16_23788, undefined, t44584, uint32_t(3)); }), Value(hard_23801)}; call(css12_23787, undefined, t44583, uint32_t(2)); }); set(c2_23785, NM(25), t44585, SITE(28431)); t44585; });
(void)({ const Value t44586 = c2_23785; invoke(t44586, NM(161), SITE(28432), nullptr, uint32_t(0)); });
(void)({ const Value t44587 = c2_23785; invoke(t44587, NM(159), SITE(28433), nullptr, uint32_t(0)); });
{ double i_23819 = 0.0;
for (; (i_23819 <= 12.0); (i_23819 = (i_23819 + 1.0))) {
(void)({ const Value t44589 = c2_23785; ({ const Value t44590[] = {Value(({ double t44591 = (num(x_23780) - (w_23782 * 0.6)); (t44591 + (((w_23782 * 1.2) * i_23819) / 12.0)); })), Value((num(y_23781) - (num(h4_23783) * (0.09 + (0.07 * num(f2712(40.0, i_23819, o_23784)))))))}; invoke(t44589, NM(165), SITE(28434), t44590, uint32_t(2)); }); });
} }
(void)({ const Value t44592 = c2_23785; ({ const Value t44593[] = {add(x_23780, Value(w_23782)), add(y_23781, Value(3.0))}; invoke(t44592, NM(165), SITE(28435), t44593, uint32_t(2)); }); });
(void)({ const Value t44594 = c2_23785; ({ const Value t44595[] = {Value((num(x_23780) - w_23782)), add(y_23781, Value(3.0))}; invoke(t44594, NM(165), SITE(28436), t44595, uint32_t(2)); }); });
(void)({ const Value t44596 = c2_23785; invoke(t44596, NM(164), SITE(28437), nullptr, uint32_t(0)); });
(void)({ const Value t44598 = ({ const Value t44597[] = {f2713((truthy(get(o_23784, NM(459), SITE(28438))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc16_23788, L3_23786, air_23790)}; call(css12_23787, undefined, t44597, uint32_t(1)); }); set(c2_23785, NM(25), t44598, SITE(28439)); t44598; });
(void)({ const Value t44599 = c2_23785; invoke(t44599, NM(161), SITE(28440), nullptr, uint32_t(0)); });
(void)({ const Value t44600 = c2_23785; invoke(t44600, NM(38), SITE(28441), nullptr, uint32_t(0)); });
(void)({ const Value t44601 = c2_23785; invoke(t44601, NM(159), SITE(28442), nullptr, uint32_t(0)); });
(void)({ const Value t44602 = l_23793; ({ const Value t44603[] = {Value(function(w2716, "", 2, {c2_23785}, 2))}; invoke(t44602, NM(21), SITE(28443), t44603, uint32_t(1)); }); });
(void)({ const Value t44606 = ({ const Value t44604[] = {({ const Value t44605[] = {get(K_23779, NM(48), SITE(28444)), get(L3_23786, NM(274), SITE(28445)), Value(air_23790)}; call(mixc16_23788, undefined, t44605, uint32_t(3)); }), Value(0.6)}; call(css12_23787, undefined, t44604, uint32_t(2)); }); set(c2_23785, NM(158), t44606, SITE(28446)); t44606; });
(void)({ const double t44607 = 0.9; set(c2_23785, NM(162), Value(t44607), SITE(28447)); t44607; });
(void)({ const Value t44608 = c2_23785; invoke(t44608, NM(163), SITE(28448), nullptr, uint32_t(0)); });
return undefined;
}
// function 73273
Value w2720(const Call& c) { (void)c;     Value a2_23850 = c[0]; Value b_23851 = c[1]; 
return Value(({ Value t44662 = element(b_23851, 2.0); (num(t44662) - num(element(a2_23850, 2.0))); }));
}
// function 73284
Value w2723(const Call& c) { (void)c;     Value q2_23893 = c[0]; 
return Value((truthy(get(q2_23893, NM(1552), SITE(28539))) ? 1.0 : (truthy(get(q2_23893, NM(1553), SITE(28538))) ? 0.0 : 1.0)));
}
// ok2 73597
bool f2757(double X_24151, Value K_24132) { 
return less(({ const Value t45280 = get(K_24132, NM(119), SITE(28859)); ({ const Value t45281[] = {Value(X_24151), Value(function(w2758, "", 1, {}, 2))}; invoke(t45280, NM(302), SITE(28860), t45281, uint32_t(2)); }); }), Value(0.5), 1);
}
// shrine 75507
Value f2782(Value K_24435, Value P14_24436, double a2_24437, Value h4_24438, Value kind3_24439, Value mat5_24440, Value r_24441, double u_24442, bool fine_24443) { Globals& G = *now_; 
Value br_24444 = ({ const Value t45982[] = {({ Value t45984 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t45984, double(i32((num(({ const Value t45983[] = {Value(u_24442)}; call(r_24441, undefined, t45983, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24440, undefined, t45982, uint32_t(1)); }); Value pale2_24445 = ({ const Value t45985[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_24440, undefined, t45985, uint32_t(1)); }); Value gold_24446 = ({ const Value t45986[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_24440, undefined, t45986, uint32_t(1)); }); Value body3_24447 = (equal(kind3_24439, Value(3.0)) ? pale2_24445 : br_24444); double w_24448 = (num(h4_24438) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_24439))); Value dk_24450 = ({ const Value t45987[] = {K_24435, Value(0.5)}; call(G.shade5_2310, undefined, t45987, uint32_t(2)); });
if (equal(kind3_24439, Value(0.0))) {
{
(void)f2783(0.0, 0.1, 1.0, P14_24436, a2_24437, w_24448, h4_24438, body3_24447, fine_24443);
(void)f2783(0.1, 0.2, 0.84, P14_24436, a2_24437, w_24448, h4_24438, body3_24447, fine_24443);
(void)f2783(0.2, 0.3, 0.7, P14_24436, a2_24437, w_24448, h4_24438, body3_24447, fine_24443);
(void)f2784(0.3, 0.82, 0.52, body3_24447, P14_24436, a2_24437, w_24448, h4_24438, fine_24443);
(void)({ const Value t45988 = P14_24436; ({ const Value t45989[] = {listed({listed({Value((a2_24437 - (w_24448 * 0.09))), Value((num(h4_24438) * 0.74))}), listed({Value(a2_24437), h4_24438}), listed({Value((a2_24437 + (w_24448 * 0.09))), Value((num(h4_24438) * 0.74))})}), (less(({ const Value t45990[] = {Value((u_24442 + 1.0))}; call(r_24441, undefined, t45990, uint32_t(1)); }), Value(0.4), 0) ? gold_24446 : body3_24447), Value(fine_24443)}; invoke(t45988, NM(245), SITE(29247), t45989, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_24439, Value(1.0)) || equal(kind3_24439, Value(3.0)))) {
{
(void)f2783(0.0, 0.34, 0.9, P14_24436, a2_24437, w_24448, h4_24438, body3_24447, fine_24443);
(void)f2783(0.34, 0.42, 0.74, P14_24436, a2_24437, w_24448, h4_24438, body3_24447, fine_24443);
(void)f2783(0.42, 0.5, 0.58, P14_24436, a2_24437, w_24448, h4_24438, body3_24447, fine_24443);
(void)({ const Value t45991 = P14_24436; ({ const Value t45992[] = {listed({listed({Value((a2_24437 - (w_24448 * 0.4))), Value((num(h4_24438) * 0.5))}), listed({Value((a2_24437 - (w_24448 * 0.4))), Value((num(h4_24438) * 0.74)), Value((a2_24437 - (w_24448 * 0.1))), Value((num(h4_24438) * 0.88))}), listed({Value(a2_24437), h4_24438}), listed({Value((a2_24437 + (w_24448 * 0.1))), Value((num(h4_24438) * 0.88))}), listed({Value((a2_24437 + (w_24448 * 0.4))), Value((num(h4_24438) * 0.74)), Value((a2_24437 + (w_24448 * 0.4))), Value((num(h4_24438) * 0.5))})}), (equal(kind3_24439, Value(3.0)) ? gold_24446 : body3_24447), Value(fine_24443)}; invoke(t45991, NM(481), SITE(29248), t45992, uint32_t(3)); }); });
for (Walk t45993(listed({Value((-1.0)), Value(1.0)})); t45993.next();) { Value d2_24462 = t45993.now();
{
(void)({ const Value t45994 = P14_24436; ({ const Value t45995[] = {listed({listed({Value((a2_24437 + ((num(d2_24462) * w_24448) * 0.86))), Value((num(h4_24438) * 0.34))}), listed({Value((a2_24437 + ((num(d2_24462) * w_24448) * 0.8))), Value((num(h4_24438) * 0.46))}), listed({Value((a2_24437 + ((num(d2_24462) * w_24448) * 0.72))), Value((num(h4_24438) * 0.34))})}), body3_24447, Value(fine_24443)}; invoke(t45994, NM(245), SITE(29249), t45995, uint32_t(3)); }); });
(void)({ const Value t45996 = P14_24436; ({ const Value t45997[] = {listed({listed({Value((a2_24437 + ((num(d2_24462) * w_24448) * 0.62))), Value((num(h4_24438) * 0.42))}), listed({Value((a2_24437 + ((num(d2_24462) * w_24448) * 0.56))), Value((num(h4_24438) * 0.54))}), listed({Value((a2_24437 + ((num(d2_24462) * w_24448) * 0.5))), Value((num(h4_24438) * 0.42))})}), body3_24447, Value(fine_24443)}; invoke(t45996, NM(245), SITE(29250), t45997, uint32_t(3)); }); });
}
}
(void)({ const Value t45998 = P14_24436; ({ const Value t45999[] = {listed({listed({Value((a2_24437 - (w_24448 * 0.3))), Value(0.0)}), listed({Value((a2_24437 - (w_24448 * 0.3))), Value((num(h4_24438) * 0.24))}), listed({Value(a2_24437), Value((num(h4_24438) * 0.38))}), listed({Value((a2_24437 + (w_24448 * 0.3))), Value((num(h4_24438) * 0.24))}), listed({Value((a2_24437 + (w_24448 * 0.3))), Value(0.0)})}), body3_24447, Value(fine_24443)}; invoke(t45998, NM(245), SITE(29251), t45999, uint32_t(3)); }); });
}
} else {
if (equal(kind3_24439, Value(2.0))) {
{
(void)f2783(0.0, 0.4, 0.8, P14_24436, a2_24437, w_24448, h4_24438, body3_24447, fine_24443);
(void)({ const Value t46000 = P14_24436; ({ const Value t46001[] = {listed({listed({Value((a2_24437 - (w_24448 * 0.92))), Value((num(h4_24438) * 0.4))}), listed({Value((a2_24437 - (w_24448 * 0.3))), Value((num(h4_24438) * 0.62))}), listed({Value((a2_24437 + (w_24448 * 0.3))), Value((num(h4_24438) * 0.62))}), listed({Value((a2_24437 + (w_24448 * 0.92))), Value((num(h4_24438) * 0.4))})}), body3_24447, Value(fine_24443)}; invoke(t46000, NM(245), SITE(29252), t46001, uint32_t(3)); }); });
(void)f2784(0.6, 1.0, 0.34, body3_24447, P14_24436, a2_24437, w_24448, h4_24438, fine_24443);
}
} else {
{
(void)f2783(0.0, 0.3, 1.0, P14_24436, a2_24437, w_24448, h4_24438, body3_24447, fine_24443);
(void)f2783(0.3, 0.44, 0.8, P14_24436, a2_24437, w_24448, h4_24438, body3_24447, fine_24443);
(void)({ const Value t46002 = P14_24436; ({ const Value t46003[] = {listed({listed({Value((a2_24437 - (w_24448 * 0.66))), Value((num(h4_24438) * 0.44))}), listed({Value((a2_24437 - (w_24448 * 0.6))), Value((num(h4_24438) * 0.78))}), listed({Value((a2_24437 - (w_24448 * 0.3))), Value((num(h4_24438) * 0.7))}), listed({Value((a2_24437 - (w_24448 * 0.1))), Value((num(h4_24438) * 0.9))}), listed({Value((a2_24437 + (w_24448 * 0.3))), Value((num(h4_24438) * 0.74))}), listed({Value((a2_24437 + (w_24448 * 0.5))), Value((num(h4_24438) * 0.8))}), listed({Value((a2_24437 + (w_24448 * 0.66))), Value((num(h4_24438) * 0.44))})}), body3_24447, Value(fine_24443)}; invoke(t46002, NM(245), SITE(29253), t46003, uint32_t(3)); }); });
if (fine_24443) {
(void)({ const Value t46004 = P14_24436; ({ const Value t46005[] = {({ const Value t46006[] = {Value(((u_24442 * 7.0) + 3.0)), Value(a2_24437), Value((num(h4_24438) * 0.84)), Value((w_24448 * 0.34)), Value((num(h4_24438) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t46006, uint32_t(7)); }), ({ const Value t46007[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_24440, undefined, t46007, uint32_t(1)); }), Value(false)}; invoke(t46004, NM(245), SITE(29254), t46005, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_24443) {
return undefined;
}
double door4_24452 = (w_24448 * 0.13);
if (!equal(kind3_24439, Value(0.0))) {
{
(void)({ const Value t46008 = P14_24436; ({ const Value t46009[] = {listed({listed({Value((a2_24437 - door4_24452)), Value(0.0)}), listed({Value((a2_24437 - door4_24452)), Value((num(h4_24438) * 0.13))}), listed({Value((a2_24437 - door4_24452)), Value((num(h4_24438) * 0.2)), Value(a2_24437), Value((num(h4_24438) * 0.22))}), listed({Value((a2_24437 + door4_24452)), Value((num(h4_24438) * 0.2)), Value((a2_24437 + door4_24452)), Value((num(h4_24438) * 0.13))}), listed({Value((a2_24437 + door4_24452)), Value(0.0)})}), dk_24450}; invoke(t46008, NM(481), SITE(29255), t46009, uint32_t(2)); }); });
if (!equal(kind3_24439, Value(2.0))) {
for (Walk t46010(listed({Value((-0.58)), Value(0.58)})); t46010.next();) { Value d2_24463 = t46010.now();
(void)({ const Value t46011 = P14_24436; ({ const Value t46012[] = {listed({listed({Value(((a2_24437 + (num(d2_24463) * w_24448)) - (door4_24452 * 0.6))), Value((num(h4_24438) * 0.06))}), listed({Value(((a2_24437 + (num(d2_24463) * w_24448)) - (door4_24452 * 0.6))), Value((num(h4_24438) * 0.14))}), listed({Value((a2_24437 + (num(d2_24463) * w_24448))), Value((num(h4_24438) * 0.2)), Value(((a2_24437 + (num(d2_24463) * w_24448)) + (door4_24452 * 0.6))), Value((num(h4_24438) * 0.14))}), listed({Value(((a2_24437 + (num(d2_24463) * w_24448)) + (door4_24452 * 0.6))), Value((num(h4_24438) * 0.06))})}), dk_24450, Value(false)}; invoke(t46011, NM(481), SITE(29256), t46012, uint32_t(3)); }); });
}
}
}
}
Value l_24453 = Value(array());
{ double e_24464 = 1.0;
for (; ({ double t46014 = e_24464; (t46014 < (((num(h4_24438) * num(get(P14_24436, NM(235), SITE(29257)))) > 90.0) ? 9.0 : 5.0)); }); (e_24464 = (e_24464 + 1.0))) {
{
double y_24465 = ({ double t46016 = ({ double t46015 = (num(h4_24438) * (equal(kind3_24439, Value(0.0)) ? 0.3 : 0.34)); (t46015 * e_24464); }); (t46016 / (((num(h4_24438) * num(get(P14_24436, NM(235), SITE(29258)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t46017 = l_24453; ({ const Value t46018[] = {listed({listed({Value((a2_24437 - (w_24448 * 0.84))), Value(y_24465)}), listed({Value((a2_24437 + (w_24448 * 0.84))), Value(y_24465)})})}; invoke(t46017, NM(2), SITE(29259), t46018, uint32_t(1)); }); });
}
} }
(void)({ const Value t46019 = P14_24436; ({ const Value t46020[] = {l_24453, ({ const Value t46021[] = {K_24435, Value(0.13)}; call(G.shade5_2310, undefined, t46021, uint32_t(2)); }), Value(0.6)}; invoke(t46019, NM(246), SITE(29260), t46020, uint32_t(3)); }); });
Value d_24454 = ({ const Value t46022[] = {K_24435}; call(G.sunSide2_2242, undefined, t46022, uint32_t(1)); });
if (less(get(get(K_24435, NM(171), SITE(29261)), NM(262), SITE(29262)), Value(0.1), 1)) {
(void)({ const Value t46023 = P14_24436; ({ const Value t46024[] = {listed({listed({Value((a2_24437 - ({ double t46025 = ((num(d_24454) * w_24448) * 0.3); (t46025 * num(get(P14_24436, NM(114), SITE(29263)))); }))), Value(0.0)}), listed({Value((a2_24437 - ({ double t46026 = ((num(d_24454) * w_24448) * 0.3); (t46026 * num(get(P14_24436, NM(114), SITE(29264)))); }))), Value((num(h4_24438) * 0.4))}), listed({Value((a2_24437 - ({ double t46027 = ((num(d_24454) * w_24448) * 0.05); (t46027 * num(get(P14_24436, NM(114), SITE(29265)))); }))), Value((num(h4_24438) * 0.7))}), listed({Value((a2_24437 - ({ double t46028 = ((num(d_24454) * w_24448) * 0.5); (t46028 * num(get(P14_24436, NM(114), SITE(29266)))); }))), Value((num(h4_24438) * 0.42))}), listed({Value((a2_24437 - ({ double t46029 = ((num(d_24454) * w_24448) * 0.84); (t46029 * num(get(P14_24436, NM(114), SITE(29267)))); }))), Value((num(h4_24438) * 0.3))}), listed({Value((a2_24437 - ({ double t46030 = ((num(d_24454) * w_24448) * 0.84); (t46030 * num(get(P14_24436, NM(114), SITE(29268)))); }))), Value(0.0)})}), ({ const Value t46031[] = {K_24435, Value((0.14 * num(get(get(K_24435, NM(171), SITE(29269)), NM(262), SITE(29270)))))}; call(G.shade5_2310, undefined, t46031, uint32_t(2)); }), Value(false)}; invoke(t46023, NM(245), SITE(29271), t46024, uint32_t(3)); }); });
}
return undefined;
}
// function 75660
Value w2800(const Call& c) { (void)c;     Value q2_24609 = c[0]; 
return ({ const Value t46288 = get(q2_24609, NM(1567), SITE(29441)); truthy(t46288) ? t46288 : Value(0.0); });
}
// oldhouse 75767
Value f2806(Value K_24651, Value P14_24652, Value r_24653, Value mat5_24654, double i_24655, double W8_24656, double X_24657) { Globals& G = *now_; 
const Value t46379 = K_24651; needObject(t46379); Value L3_24658 = get(t46379, NM(171), SITE(29490)); bool big3_24659 = less(get(P14_24652, NM(235), SITE(29491)), Value(5.0), 1); double w_24660 = (W8_24656 + 0.03); double t_24661 = Jmod((Jmod(num(get(get(K_24651, NM(121), SITE(29492)), NM(122), SITE(29493))), 24.0) + 24.0), 24.0); bool open11_24662 = ((t_24661 > 6.5) && less(Value(t_24661), add(Value(21.6), ({ const Value t46380[] = {Value(5.0)}; call(r_24653, undefined, t46380, uint32_t(1)); })), 0)); double kind3_24663 = (less(({ const Value t46383[] = {Value(1.0)}; call(r_24653, undefined, t46383, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t46382[] = {Value(1.0)}; call(r_24653, undefined, t46382, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t46381[] = {Value(1.0)}; call(r_24653, undefined, t46381, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_24664 = ({ const Value t46384[] = {({ Value t46386 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t46386, double(i32((num(({ const Value t46385[] = {Value(2.0)}; call(r_24653, undefined, t46385, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24654, undefined, t46384, uint32_t(1)); }); Value tile_24665 = ({ const Value t46387[] = {({ Value t46389 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t46389, double(i32((num(({ const Value t46388[] = {Value(3.0)}; call(r_24653, undefined, t46388, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24654, undefined, t46387, uint32_t(1)); });

if ((kind3_24663 == 0.0)) {
{
Value wall4_24675 = ({ const Value t46390[] = {({ Value t46392 = G.OCHRE_2326; element(t46392, double(i32((num(({ const Value t46391[] = {Value(4.0)}; call(r_24653, undefined, t46391, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24654, undefined, t46390, uint32_t(1)); });
(void)({ const Value t46393 = P14_24652; ({ const Value t46394[] = {Value(0.0), Value(0.0), Value(w_24660), Value(6.3), wall4_24675}; invoke(t46393, NM(82), SITE(29494), t46394, uint32_t(5)); }); });
(void)f2807(0.5, (w_24660 - 0.5), 2.6, P14_24652, open11_24662, K_24651, L3_24658, wood4_24664, i_24655, mat5_24654, big3_24659, r_24653, X_24657, w_24660);
(void)({ const Value t46395 = P14_24652; ({ const Value t46396[] = {Value((-0.05)), Value(2.95), Value((w_24660 + 0.1)), Value(0.3), wood4_24664}; invoke(t46395, NM(82), SITE(29495), t46396, uint32_t(5)); }); });
(void)f2805(K_24651, P14_24652, 0.0, w_24660, 3.15, 0.55, 0.5, tile_24665, false);
(void)({ const Value t46397[] = {K_24651, P14_24652, Value((w_24660 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_24664, ({ const Value t46398[] = {Value(20.0)}; call(r_24653, undefined, t46398, uint32_t(1)); }), Value(big3_24659)}; call(G.louvre_2330, undefined, t46397, uint32_t(9)); });
(void)({ const Value t46399[] = {K_24651, P14_24652, Value((w_24660 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_24664, ({ const Value t46400[] = {Value(21.0)}; call(r_24653, undefined, t46400, uint32_t(1)); }), Value(big3_24659)}; call(G.louvre_2330, undefined, t46399, uint32_t(9)); });
if (less(({ const Value t46401[] = {Value(6.0)}; call(r_24653, undefined, t46401, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46402 = P14_24652; ({ const Value t46403[] = {Value(0.2), Value(3.8), Value((w_24660 - 0.4)), Value(0.12), wood4_24664}; invoke(t46402, NM(82), SITE(29496), t46403, uint32_t(5)); }); });
(void)({ const Value t46404 = P14_24652; ({ const Value t46405[] = {({ Arr* t46406 = array(2); t46406->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_24660 - 0.2)), Value(4.55)})})); spread(t46406, ({ const Value t46407 = global(NM(154), SITE(29497)); ({ const Value t46408[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2809, "", 2, {Value(w_24660)}, 2))}; invoke(t46407, NM(100), SITE(29498), t46408, uint32_t(2)); }); })); Value{t46406}; }), wood4_24664, Value(0.9)}; invoke(t46404, NM(246), SITE(29499), t46405, uint32_t(3)); }); });
}
}
(void)f2805(K_24651, P14_24652, 0.0, w_24660, 6.2, 1.9, 0.55, tile_24665, big3_24659);
if (less(({ const Value t46409[] = {Value(7.0)}; call(r_24653, undefined, t46409, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46410[] = {K_24651, P14_24652, Value((less(({ const Value t46411[] = {Value(8.0)}; call(r_24653, undefined, t46411, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_24660 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_24655) & i32(63.0))), mat5_24654}; call(G.bougain_2328, undefined, t46410, uint32_t(8)); });
}
{ double e_24678 = 0.0;
for (; (e_24678 < 3.0); (e_24678 = (e_24678 + 1.0))) {
if (less(({ const Value t46413[] = {Value(i_24655), Value(e_24678), Value(9.0)}; call(G.hash_224, undefined, t46413, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46414[] = {K_24651, P14_24652, Value((w_24660 * (0.2 + (0.3 * e_24678)))), Value(2.55), ({ Value t46416 = G.NEON3_2233; element(t46416, ({ Value t46415 = G.SILK_2327; element(t46415, Jmod(double(i32((i_24655 + e_24678)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2329, undefined, t46414, uint32_t(5)); });
}
} }
if ((big3_24659 && less(({ const Value t46417[] = {Value(9.0)}; call(r_24653, undefined, t46417, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t46418 = P14_24652; ({ const Value t46419[] = {Value((w_24660 * 0.28)), Value(3.36), Value((w_24660 * 0.44)), Value(0.5), ({ const Value t46420[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_24654, undefined, t46420, uint32_t(1)); })}; invoke(t46418, NM(82), SITE(29500), t46419, uint32_t(5)); }); });
(void)({ const Value t46421 = P14_24652; ({ const Value t46422[] = {({ Value t46424 = listed({TX(2002), TX(2003), TX(2004), TX(2005), TX(649), TX(2006)}); element(t46424, double(i32((num(({ const Value t46423[] = {Value(10.0)}; call(r_24653, undefined, t46423, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_24660 / 2.0)), Value(3.46), Value(0.36), ({ const Value t46425 = K_24651; ({ const Value t46426[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t46425, NM(233), SITE(29501), t46426, uint32_t(2)); }); })}; invoke(t46421, NM(37), SITE(29502), t46422, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_24663 == 1.0)) {
{
Value wall4_24679 = ({ const Value t46427[] = {({ Value t46429 = G.WASH_2278; element(t46429, double(i32((num(({ const Value t46428[] = {Value(4.0)}; call(r_24653, undefined, t46428, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24654, undefined, t46427, uint32_t(1)); }); Value pale2_24680 = ({ const Value t46430[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_24654, undefined, t46430, uint32_t(1)); }); Value sh3_24681 = ({ const Value t46431[] = {({ Value t46433 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t46433, double(i32((num(({ const Value t46432[] = {Value(5.0)}; call(r_24653, undefined, t46432, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24654, undefined, t46431, uint32_t(1)); });
(void)({ const Value t46434 = P14_24652; ({ const Value t46435[] = {Value(0.0), Value(0.0), Value(w_24660), Value(8.1), wall4_24679}; invoke(t46434, NM(82), SITE(29503), t46435, uint32_t(5)); }); });
(void)f2807(0.7, (w_24660 - 0.7), 2.7, P14_24652, open11_24662, K_24651, L3_24658, wood4_24664, i_24655, mat5_24654, big3_24659, r_24653, X_24657, w_24660);
(void)({ const Value t46436 = P14_24652; ({ const Value t46437[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_24660 / 2.0)), Value(3.4)}), listed({Value((w_24660 - 0.5)), Value(3.3), Value((w_24660 - 0.45)), Value(2.6)}), listed({Value((w_24660 - 0.45)), Value(0.0)}), listed({Value(w_24660), Value(0.0)}), listed({Value(w_24660), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_24679}; invoke(t46436, NM(481), SITE(29504), t46437, uint32_t(2)); }); });
(void)({ const Value t46438 = P14_24652; ({ const Value t46439[] = {Value((-0.05)), Value(3.65), Value((w_24660 + 0.1)), Value(0.25), pale2_24680}; invoke(t46438, NM(82), SITE(29505), t46439, uint32_t(5)); }); });
{ double e_24682 = 0.0;
for (; (e_24682 < 3.0); (e_24682 = (e_24682 + 1.0))) {
{
double a2_24683 = (w_24660 * (0.13 + (0.27 * e_24682))); Value q2_24684 = ({ const Value t46441[] = {Value((20.0 + e_24682))}; call(r_24653, undefined, t46441, uint32_t(1)); });
(void)({ const Value t46442 = P14_24652; ({ const Value t46443[] = {Value(a2_24683), Value(4.0), Value((w_24660 * 0.2)), Value(0.7), ({ const Value t46444[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_24655, 3.0) + ((Jmod(i_24655, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_24654, undefined, t46444, uint32_t(1)); })}; invoke(t46442, NM(82), SITE(29506), t46443, uint32_t(5)); }); });
(void)({ const Value t46445 = P14_24652; ({ const Value t46446[] = {listed({listed({Value(a2_24683), Value(4.7)}), listed({Value(a2_24683), Value(6.3)}), listed({Value(a2_24683), Value(6.95), Value((a2_24683 + (w_24660 * 0.1))), Value(7.0)}), listed({Value((a2_24683 + (w_24660 * 0.2))), Value(6.95), Value((a2_24683 + (w_24660 * 0.2))), Value(6.3)}), listed({Value((a2_24683 + (w_24660 * 0.2))), Value(4.7)})}), (less(q2_24684, Value(0.5), 0) ? ({ const Value t46447[] = {K_24651, Value((num(q2_24684) * 2.0))}; call(G.pane3_2237, undefined, t46447, uint32_t(2)); }) : sh3_24681)}; invoke(t46445, NM(481), SITE(29507), t46446, uint32_t(2)); }); });
if (big3_24659) {
(void)({ const Value t46448 = P14_24652; ({ const Value t46449[] = {({ Arr* t46450 = array(2); t46450->push(listed({listed({Value((a2_24683 + (w_24660 * 0.1))), Value(4.7)}), listed({Value((a2_24683 + (w_24660 * 0.1))), Value(7.0)})})); spread(t46450, (less(q2_24684, Value(0.5), 0) ? Value(array()) : ({ const Value t46451 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t46452[] = {Value(function(w2810, "", 1, {Value(a2_24683), Value(w_24660)}, 2))}; invoke(t46451, NM(16), SITE(29508), t46452, uint32_t(1)); }); }))); Value{t46450}; }), ({ const Value t46453[] = {K_24651, Value(0.28)}; call(G.shade5_2310, undefined, t46453, uint32_t(2)); }), Value(0.6)}; invoke(t46448, NM(246), SITE(29509), t46449, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46454 = P14_24652; ({ const Value t46455[] = {Value((-0.12)), Value(7.95), Value((w_24660 + 0.24)), Value(0.4), pale2_24680}; invoke(t46454, NM(82), SITE(29510), t46455, uint32_t(5)); }); });
if (less(({ const Value t46456[] = {Value(6.0)}; call(r_24653, undefined, t46456, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46457 = P14_24652; ({ const Value t46458[] = {listed({listed({Value((w_24660 * 0.2)), Value(8.35)}), listed({Value((w_24660 * 0.3)), Value(9.3), Value((w_24660 / 2.0)), Value(9.4)}), listed({Value((w_24660 * 0.7)), Value(9.3), Value((w_24660 * 0.8)), Value(8.35)})}), wall4_24679}; invoke(t46457, NM(481), SITE(29511), t46458, uint32_t(2)); }); });
} else {
{
(void)({ const Value t46459 = P14_24652; ({ const Value t46460[] = {Value(0.0), Value(8.35), Value(w_24660), Value(0.7), wall4_24679}; invoke(t46459, NM(82), SITE(29512), t46460, uint32_t(5)); }); });
{ double e_24686 = 0.0;
for (; (e_24686 < 5.0); (e_24686 = (e_24686 + 1.0))) {
(void)({ const Value t46462 = P14_24652; ({ const Value t46463[] = {Value((0.3 + ((e_24686 * (w_24660 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_24680, Value(false)}; invoke(t46462, NM(82), SITE(29513), t46463, uint32_t(6)); }); });
} }
}
}
(void)f2805(K_24651, P14_24652, 0.1, (w_24660 - 0.2), 8.6, 1.1, 0.0, tile_24665, false);
if (less(({ const Value t46464[] = {Value(7.0)}; call(r_24653, undefined, t46464, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_24687 = ({ Value t46465 = G.NEON3_2233; element(t46465, element(G.SILK_2327, (Jmod(i_24655, 6.0) + ((Jmod(i_24655, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t46466(listed({Value(0.45), Value((w_24660 - 0.45))})); t46466.next();) { Value d_24688 = t46466.now();
(void)({ const Value t46467[] = {K_24651, P14_24652, d_24688, Value(2.4), q2_24687, Value(0.34)}; call(G.silk_2329, undefined, t46467, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_24663 == 2.0)) {
{
(void)({ const Value t46468 = P14_24652; ({ const Value t46469[] = {Value(0.0), Value(0.0), Value(w_24660), Value(2.9), ({ const Value t46470[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_24654, undefined, t46470, uint32_t(1)); })}; invoke(t46468, NM(82), SITE(29514), t46469, uint32_t(5)); }); });
(void)f2807(0.4, (w_24660 - 0.4), 2.3, P14_24652, open11_24662, K_24651, L3_24658, wood4_24664, i_24655, mat5_24654, big3_24659, r_24653, X_24657, w_24660);
(void)f2805(K_24651, P14_24652, (-0.1), (w_24660 + 0.2), 2.75, 2.2, 0.7, ({ const Value t46471[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_24654, undefined, t46471, uint32_t(1)); }), big3_24659);
if (big3_24659) {
{ double e_24689 = 0.0;
for (; (e_24689 < 4.0); (e_24689 = (e_24689 + 1.0))) {
(void)({ const Value t46473 = P14_24652; ({ const Value t46474[] = {({ const Value t46475[] = {Value(((i_24655 * 3.0) + e_24689)), Value((w_24660 * (0.2 + (0.22 * e_24689)))), Value((3.4 + (1.1 * num(({ const Value t46476[] = {Value(i_24655), Value(e_24689)}; call(G.hash_224, undefined, t46476, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t46475, uint32_t(7)); }), ({ const Value t46477[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_24654, undefined, t46477, uint32_t(1)); }), Value(false)}; invoke(t46473, NM(245), SITE(29515), t46474, uint32_t(3)); }); });
} }
}
{ double e_24690 = 0.0;
for (; (e_24690 < 2.0); (e_24690 = (e_24690 + 1.0))) {
(void)({ const Value t46479[] = {K_24651, P14_24652, Value((w_24660 * (0.3 + (0.4 * e_24690)))), Value(2.35), ({ Value t46481 = G.NEON3_2233; element(t46481, ({ Value t46480 = G.SILK_2327; element(t46480, Jmod(double(i32((i_24655 + e_24690)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2329, undefined, t46479, uint32_t(5)); });
} }
(void)({ const Value t46482 = P14_24652; ({ const Value t46483[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_24664}; invoke(t46482, NM(82), SITE(29516), t46483, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46484 = P14_24652; ({ const Value t46485[] = {Value(0.0), Value(0.0), Value(w_24660), Value(7.4), ({ const Value t46486[] = {({ Value t46488 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t46488, double(i32((num(({ const Value t46487[] = {Value(30.0)}; call(r_24653, undefined, t46487, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24654, undefined, t46486, uint32_t(1)); })}; invoke(t46484, NM(82), SITE(29517), t46485, uint32_t(5)); }); });
(void)({ const Value t46489 = P14_24652; ({ const Value t46490[] = {Value(0.0), Value(7.3), Value(w_24660), Value(0.5), ({ const Value t46491[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24654, undefined, t46491, uint32_t(1)); })}; invoke(t46489, NM(82), SITE(29518), t46490, uint32_t(5)); }); });
(void)({ const Value t46492 = P14_24652; ({ const Value t46493[] = {Value(0.1), Value(3.6), Value((w_24660 - 0.2)), Value(0.3), ({ const Value t46494[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24654, undefined, t46494, uint32_t(1)); })}; invoke(t46492, NM(82), SITE(29519), t46493, uint32_t(5)); }); });
Value sh3_24691 = ({ const Value t46495[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_24654, undefined, t46495, uint32_t(1)); });
{ double e_24692 = 0.0;
for (; (e_24692 < 2.0); (e_24692 = (e_24692 + 1.0))) {
{
(void)({ const Value t46497[] = {K_24651, P14_24652, Value((w_24660 * (0.22 + (0.42 * e_24692)))), Value(4.4), Value(0.75), Value(2.0), sh3_24691, ({ const Value t46498[] = {Value((20.0 + e_24692))}; call(r_24653, undefined, t46498, uint32_t(1)); }), Value(big3_24659)}; call(G.louvre_2330, undefined, t46497, uint32_t(9)); });
(void)({ const Value t46499[] = {K_24651, P14_24652, Value((w_24660 * (0.22 + (0.42 * e_24692)))), Value(0.9), Value(0.75), Value(1.9), sh3_24691, ({ const Value t46500[] = {Value((23.0 + e_24692))}; call(r_24653, undefined, t46500, uint32_t(1)); }), Value(big3_24659)}; call(G.louvre_2330, undefined, t46499, uint32_t(9)); });
}
} }
(void)f2805(K_24651, P14_24652, 0.3, (w_24660 - 0.6), 7.8, 1.3, 0.1, tile_24665, big3_24659);
if (less(({ const Value t46501[] = {Value(27.0)}; call(r_24653, undefined, t46501, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46502[] = {K_24651, P14_24652, Value((less(({ const Value t46503[] = {Value(28.0)}; call(r_24653, undefined, t46503, uint32_t(1)); }), Value(0.6), 0) ? (w_24660 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t46504[] = {Value(29.0)}; call(r_24653, undefined, t46504, uint32_t(1)); }))))), Value(4.0), ({ const Value t46505[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_24654, undefined, t46505, uint32_t(1)); })}; call(G.plant4_2283, undefined, t46502, uint32_t(6)); });
} else {
if (less(({ const Value t46506[] = {Value(28.0)}; call(r_24653, undefined, t46506, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t46507[] = {K_24651, P14_24652, Value((w_24660 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_24655) & i32(63.0))), mat5_24654}; call(G.bougain_2328, undefined, t46507, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// at14 77247
Value f2837(Value X_24928, Value z_24929, Value PX_24921, Value PY_24922, Value H6_24925) { 
return listed({({ const Value t47075[] = {X_24928, z_24929}; call(PX_24921, undefined, t47075, uint32_t(2)); }), ({ const Value t47076[] = {H6_24925, z_24929}; call(PY_24922, undefined, t47076, uint32_t(2)); })});
}
// state4 83952
Value f2954(double X_26059, Value sd_26048, Value n3_26030, Value F6_26047) { Globals& G = *now_; 
return ({ const Value t49348[] = {sd_26048, add(Value(1760.0), n3_26030), Value(std::floor((X_26059 / num(F6_26047))))}; call(G.hash_224, undefined, t49348, uint32_t(3)); });
}
// function 84197
Value w2971(const Call& c) { (void)c;   const double a2_26232 = num(c.fn->held_()[0]); const double b_26233 = num(c.fn->held_()[1]);  Value q2_26236 = c[0]; 
return listed({listed({Value((a2_26232 + ((b_26233 - a2_26232) * num(q2_26236)))), Value(3.3)}), listed({Value((a2_26232 + ((b_26233 - a2_26232) * num(q2_26236)))), Value(6.0)})});
}
// rooster 84261
Value f2976(Value P14_26277, Value mat5_26278, Value a2_26279, double h4_26280, Value i_26281) { Globals& G = *now_; 
double k_26282 = (h4_26280 / 1.9); Value q2_26283 = ({ Value t49897 = G.LOUD_2574; element(t49897, Jmod(double(i32(num(i_26281)) & i32(1023.0)), 8.0)); });
(void)({ const Value t49898 = P14_26277; ({ const Value t49899[] = {Value((num(a2_26279) - (0.4 * k_26282))), Value(0.0), Value((0.8 * k_26282)), Value((0.25 * k_26282)), ({ const Value t49900[] = {G.CREAM3_2539}; call(mat5_26278, undefined, t49900, uint32_t(1)); })}; invoke(t49898, NM(82), SITE(31324), t49899, uint32_t(5)); }); });
(void)({ const Value t49901 = P14_26277; ({ const Value t49902[] = {listed({listed({f2977((-0.1), 0.25, a2_26279, k_26282), f2977((-0.05), 0.7, a2_26279, k_26282)}), listed({f2977(0.12, 0.25, a2_26279, k_26282), f2977(0.05, 0.7, a2_26279, k_26282)})}), ({ const Value t49903[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_26278, undefined, t49903, uint32_t(1)); }), Value(1.6)}; invoke(t49901, NM(246), SITE(31325), t49902, uint32_t(3)); }); });
(void)({ const Value t49904 = P14_26277; ({ const Value t49905[] = {listed({f2977(0.3, 1.25, a2_26279, k_26282), f2977(0.1, 0.6, a2_26279, k_26282), ({ Arr* t49906 = array(2); spread(t49906, f2977((-0.4), 0.55, a2_26279, k_26282)); spread(t49906, f2977((-0.45), 1.0, a2_26279, k_26282)); Value{t49906}; }), ({ Arr* t49907 = array(2); spread(t49907, f2977((-0.9), 1.1, a2_26279, k_26282)); spread(t49907, f2977((-0.8), 1.7, a2_26279, k_26282)); Value{t49907}; }), ({ Arr* t49908 = array(2); spread(t49908, f2977((-0.4), 1.5, a2_26279, k_26282)); spread(t49908, f2977((-0.3), 1.15, a2_26279, k_26282)); Value{t49908}; }), ({ Arr* t49909 = array(2); spread(t49909, f2977(0.0, 1.1, a2_26279, k_26282)); spread(t49909, f2977(0.1, 1.65, a2_26279, k_26282)); Value{t49909}; }), f2977(0.4, 1.7, a2_26279, k_26282)}), ({ const Value t49910[] = {q2_26283}; call(mat5_26278, undefined, t49910, uint32_t(1)); })}; invoke(t49904, NM(481), SITE(31326), t49905, uint32_t(2)); }); });
(void)({ const Value t49911 = P14_26277; ({ const Value t49912[] = {add(a2_26279, Value((0.24 * k_26282))), Value((1.68 * k_26282)), Value((0.17 * k_26282)), ({ const Value t49913[] = {q2_26283}; call(mat5_26278, undefined, t49913, uint32_t(1)); })}; invoke(t49911, NM(231), SITE(31327), t49912, uint32_t(4)); }); });
(void)({ const Value t49914 = P14_26277; ({ const Value t49915[] = {listed({f2977(0.12, 1.82, a2_26279, k_26282), f2977(0.16, 2.0, a2_26279, k_26282), f2977(0.24, 1.86, a2_26279, k_26282), f2977(0.32, 2.0, a2_26279, k_26282), f2977(0.38, 1.8, a2_26279, k_26282)}), ({ const Value t49916[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_26278, undefined, t49916, uint32_t(1)); })}; invoke(t49914, NM(245), SITE(31328), t49915, uint32_t(2)); }); });
(void)({ const Value t49917 = P14_26277; ({ const Value t49918[] = {listed({f2977(0.38, 1.72, a2_26279, k_26282), f2977(0.56, 1.64, a2_26279, k_26282), f2977(0.38, 1.6, a2_26279, k_26282)}), ({ const Value t49919[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_26278, undefined, t49919, uint32_t(1)); })}; invoke(t49917, NM(245), SITE(31329), t49918, uint32_t(2)); }); });
return undefined;
}
// r 88932
Value f3044(double n3_26805, Value Q2_26790, Value z_26791, Box* i_26799) { Globals& G = *now_; 
return ({ const Value t51173[] = {get(Q2_26790, NM(106), SITE(32197)), Value((7120.0 + n3_26805)), Value(double(i32(num(z_26791)) | i32(0.0))), i_26799->v}; call(G.hash_224, undefined, t51173, uint32_t(4)); });
}
// nebula 90760
Value f3251(Value sd_28084) { Globals& G = *now_; 
if (!equal(({ Value t54188; t54188 = ({ const Value t54189 = G.cloudy2_2795; if (t54189.none()) goto L54187; get(t54189, NM(1596), SITE(34069)); }); L54187: t54188; }), sd_28084)) {
{
(void)(G.cloudy2_2795 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_28088 = ({ const Value t54190 = global(NM(5), SITE(34070)); ({ const Value t54191[] = {TX(18)}; invoke(t54190, NM(39), SITE(34071), t54191, uint32_t(1)); }); });
(void)({ const double t54192 = G.NW_2796; set(el2_28088, NM(27), Value(t54192), SITE(34072)); t54192; });
(void)({ const double t54193 = G.NT_2798; set(el2_28088, NM(40), Value(t54193), SITE(34073)); t54193; });
Value g_28089 = ({ const Value t54194 = el2_28088; ({ const Value t54195[] = {TX(19)}; invoke(t54194, NM(41), SITE(34074), t54195, uint32_t(1)); }); }); Value im2_28090 = ({ Value t54197; t54197 = ({ const Value t54198 = g_28089; if (t54198.none()) goto L54196; const Value t54199 = get(t54198, NM(625), SITE(34075)); if (t54199.none()) goto L54196; ({ const Value t54200[] = {Value(G.NW_2796), Value(G.NT_2798)}; call(t54199, t54198, t54200, uint32_t(2)); }); }); L54196: t54197; });
if (!truthy(({ Value t54202; t54202 = ({ const Value t54203 = im2_28090; if (t54203.none()) goto L54201; get(t54203, NM(626), SITE(34076)); }); L54201: t54202; }))) {
return null;
}
(void)(G.cloudy2_2795 = made(SHAPE(499), {sd_28084, el2_28088, g_28089, im2_28090, Value(0.0)}));
}
}
Value q2_28085 = G.cloudy2_2795;
if (({ Value t54204 = get(q2_28085, NM(356), SITE(34077)); less(t54204, Value(G.NT_2798), 3); })) {
return get(q2_28085, NM(324), SITE(34078));
}
Value im_28087 = get(q2_28085, NM(1622), SITE(34079));
{ double n3_28100 = 0.0;
for (; ((n3_28100 < 6.0) && ({ Value t54210 = get(q2_28085, NM(356), SITE(34082)); less(t54210, Value(G.NT_2798), 0); })); (n3_28100 = (n3_28100 + 1.0)), ({ const Value t54205 = q2_28085; const Value t54207 = get(t54205, NM(356), SITE(34080)); const double t54208 = (num(t54207) + 1.0); set(t54205, NM(356), Value(t54208), SITE(34081)); t54208; })) {
{ double i_28101 = 0.0;
for (; ({ double t54212 = i_28101; (t54212 < G.NW_2796); }); (i_28101 = (i_28101 + 1.0))) {
{
Value j_28102 = get(q2_28085, NM(356), SITE(34083)); double x_28103 = ({ double t54214 = ({ double t54213 = i_28101; (t54213 / G.NW_2796); }); (t54214 * G.TAU48_2782); }); double y_28104 = (((num(j_28102) / G.NH_2797) - 0.5) * 2.0); double line8_28105 = ((y_28104 + 0.42) - (0.52 * std::sin((x_28103 + 1.0)))); double o_28106 = (({ double t54215 = (num(j_28102) * G.NW_2796); (t54215 + i_28101); }) * 4.0);
if ((std::fabs(line8_28105) > 0.75)) {
{
(void)({ const double t54216 = 0.0; put(get(im_28087, NM(626), SITE(34084)), Value((o_28106 + 3.0)), Value(t54216)); t54216; });
continue;
}
}
double f1_28107 = f3252(3300.0, (x_28103 * 1.4), (y_28104 * 2.4), sd_28084); double f22_28108 = f3252(3330.0, ((x_28103 * 2.0) + 2.0), (y_28104 * 3.0), sd_28084); double w_28109 = (line8_28105 + (0.07 * f1_28107)); double band5_28110 = ((0.62 * std::exp((-Jpow((w_28109 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line8_28105 / 0.3), 2.0))))); double core2_28111 = (std::exp((-Jpow((w_28109 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_28103 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_28112 = (num(({ const Value t54217[] = {Value((f22_28108 + (0.3 * f1_28107))), Value((-0.2)), Value(0.35)}; call(G.ease_223, undefined, t54217, uint32_t(3)); })) * std::exp((-Jpow(((line8_28105 - (0.06 * f22_28108)) / 0.07), 2.0)))); double k_28113 = (((band5_28110 + (0.45 * core2_28111)) * ({ double t54220 = (0.22 + (0.55 * num(({ const Value t54218[] = {Value(f1_28107), Value((-0.5)), Value(0.6)}; call(G.ease_223, undefined, t54218, uint32_t(3)); })))); (t54220 + (0.5 * num(({ const Value t54219[] = {Value(f22_28108), Value((-0.1)), Value(0.6)}; call(G.ease_223, undefined, t54219, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_28112)));
(void)({ const double t54221 = 150.0; put(get(im_28087, NM(626), SITE(34085)), Value(o_28106), Value(t54221)); t54221; });
(void)({ const double t54222 = (152.0 - (6.0 * core2_28111)); put(get(im_28087, NM(626), SITE(34086)), Value((o_28106 + 1.0)), Value(t54222)); t54222; });
(void)({ const double t54223 = (170.0 - (40.0 * core2_28111)); put(get(im_28087, NM(626), SITE(34087)), Value((o_28106 + 2.0)), Value(t54223)); t54223; });
(void)({ const double t54224 = (215.0 * (1.0 - std::exp(((-1.3) * k_28113)))); put(get(im_28087, NM(626), SITE(34088)), Value((o_28106 + 3.0)), Value(t54224)); t54224; });
}
} }
} }
if (({ Value t54225 = get(q2_28085, NM(356), SITE(34089)); less(t54225, Value(G.NT_2798), 3); })) {
(void)({ const Value t54226 = get(q2_28085, NM(236), SITE(34090)); ({ const Value t54227[] = {im_28087, Value(0.0), Value(0.0)}; invoke(t54226, NM(627), SITE(34091), t54227, uint32_t(3)); }); });
}
return null;
}
// function 91501
Value w3280(const Call& c) { (void)c;   const Value K_28422 = c.fn->held_()[0]; const Value q2_28426 = c.fn->held_()[1];   
return f3284(K_28422, q2_28426);
}
// r 94965
Value f3424(Value e_29542, Value sd_29490, Value z_29509, Box* i_29513) { Globals& G = *now_; 
return ({ const Value t57210[] = {sd_29490, add(add(Value(4300.0), z_29509), e_29542), i_29513->v}; call(G.hash_224, undefined, t57210, uint32_t(3)); });
}
Value w3424(const Call& c) { (void)c; const Value sd_29490 = c.fn->held_()[0]; const Value z_29509 = c.fn->held_()[1]; Box* i_29513 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3424(c[0], sd_29490, z_29509, i_29513)); }
// function 95395
Value w3476(const Call& c) { (void)c;   const Value a2_29885 = c.fn->held_()[0]; const Value w_29886 = c.fn->held_()[1];  Value __29897 = c[0]; Value e_29898 = c[1]; Value l_29899 = c[2]; 
Value x_29900 = ({ Value t58162 = add(a2_29885, Value(0.8)); add(t58162, Value(({ double t58161 = ((num(w_29886) - 1.6) * num(e_29898)); (t58161 / Jmax(3.0, (double(i32((num(w_29886) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_29900, Value(4.0)}), listed({x_29900, Value(5.2)})});
}
// poles 95827
Value f3516(Value K_30172) { Globals& G = *now_; 
const Value t58923 = K_30172; needObject(t58923); Value PX_30173 = get(t58923, NM(296), SITE(36690)); Value PY_30174 = get(t58923, NM(297), SITE(36691)); Value f3_30175 = get(t58923, NM(181), SITE(36692)); Value dz_30176 = get(t58923, NM(285), SITE(36693)); Value world_30177 = get(t58923, NM(119), SITE(36694)); Value c2_30178 = get(t58923, NM(128), SITE(36695)); Value z_30179 = add(get(K_30172, NM(1470), SITE(36696)), Value(3.2)); double m3_30180 = (num(f3_30175) / num(add(z_30179, dz_30176))); double G16_30181 = 31.0; double a2_30182 = std::floor(((num(get(K_30172, NM(117), SITE(36697))) - 40.0) / G16_30181)); double b_30183 = std::ceil((num(add(get(K_30172, NM(118), SITE(36698)), Value(40.0))) / G16_30181)); Value f__30184 = ({ const Value t58924[] = {K_30172}; call(G.near6_2235, undefined, t58924, uint32_t(1)); }); Value wire3_30185 = ({ const Value t58925 = K_30172; ({ const Value t58926[] = {get(K_30172, NM(48), SITE(36699)), Value(0.62)}; invoke(t58925, NM(233), SITE(36700), t58926, uint32_t(2)); }); });
{ Box* i_30189 = box(Value(a2_30182));
for (bool t58927 = false;; t58927 = true) { if (t58927) { i_30189 = box(i_30189->v); (i_30189->v = Value((num(i_30189->v) + 1.0)));
 } if (!less(i_30189->v, Value(b_30183), 2)) break;
{
double X_30190 = ((num(i_30189->v) * G16_30181) + 4.0);
if (!truthy(f3517(X_30190, K_30172))) {
continue;
}
Value P14_30191 = ({ const Value t58928[] = {K_30172, ({ const Value t58929[] = {Value(X_30190), z_30179}; call(PX_30173, undefined, t58929, uint32_t(2)); }), ({ const Value t58930[] = {({ const Value t58931 = world_30177; ({ const Value t58932[] = {Value(X_30190)}; invoke(t58931, NM(40), SITE(36701), t58932, uint32_t(1)); }); }), z_30179}; call(PY_30174, undefined, t58930, uint32_t(2)); }), Value(m3_30180)}; call(G.pen6_2953, undefined, t58928, uint32_t(4)); }); Value q2_30193 = ({ const Value t58933[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__30184, undefined, t58933, uint32_t(1)); }); double H6_30194 = 10.4;
if (truthy(f3517((X_30190 + G16_30181), K_30172))) {
{
Value l_30196 = Value(array()); double dy_30197 = ({ Value t58938 = ({ const Value t58934 = world_30177; ({ const Value t58935[] = {Value((X_30190 + G16_30181))}; invoke(t58934, NM(40), SITE(36702), t58935, uint32_t(1)); }); }); (num(t58938) - num(({ const Value t58936 = world_30177; ({ const Value t58937[] = {Value(X_30190)}; invoke(t58936, NM(40), SITE(36703), t58937, uint32_t(1)); }); }))); });
for (Walk t58939(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t58939.next();) { const Value t58940 = listOf(t58939.now()); Value h4_30198 = element(t58940, 0.0); Value sag_30199 = element(t58940, 1.0);
{
Value w_30200 = Value(array());
{ double e_30201 = 0.0;
for (; (e_30201 <= 6.0); (e_30201 = (e_30201 + 1.0))) {
{
double u_30202 = (e_30201 / 6.0);
(void)({ const Value t58942 = w_30200; ({ const Value t58943[] = {listed({Value((u_30202 * G16_30181)), Value(({ Value t58944 = add(h4_30198, Value((dy_30197 * u_30202))); (num(t58944) - (((num(sag_30199) * 4.0) * u_30202) * (1.0 - u_30202))); }))})}; invoke(t58942, NM(2), SITE(36704), t58943, uint32_t(1)); }); });
}
} }
(void)({ const Value t58945 = l_30196; ({ const Value t58946[] = {w_30200}; invoke(t58945, NM(2), SITE(36705), t58946, uint32_t(1)); }); });
}
}
(void)({ const Value t58947 = P14_30191; ({ const Value t58948[] = {l_30196, wire3_30185, Value(0.9)}; invoke(t58947, NM(246), SITE(36706), t58948, uint32_t(3)); }); });
if (less(f3518(1.0, world_30177, i_30189), Value(0.7), 0)) {
(void)({ const Value t58949 = P14_30191; ({ const Value t58950[] = {listed({listed({listed({Value((G16_30181 * 0.3)), Value((6.6 + (dy_30197 * 0.3)))}), listed({Value((G16_30181 * 0.34)), Value(5.2)}), listed({Value((G16_30181 * 0.42)), Value(4.4)})})}), wire3_30185, Value(0.7)}; invoke(t58949, NM(246), SITE(36707), t58950, uint32_t(3)); }); });
}
}
}
(void)({ const Value t58951 = P14_30191; ({ const Value t58952[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_30194)}), listed({Value(0.11), Value(H6_30194)}), listed({Value(0.17), Value(0.0)})}), q2_30193}; invoke(t58951, NM(245), SITE(36708), t58952, uint32_t(2)); }); });
(void)({ const Value t58953 = P14_30191; ({ const Value t58954[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t58955[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__30184, undefined, t58955, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_30180)))}; invoke(t58953, NM(246), SITE(36709), t58954, uint32_t(3)); }); });
if (less(f3518(2.0, world_30177, i_30189), Value(0.55), 0)) {
{
(void)({ const Value t58956 = P14_30191; ({ const Value t58957[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58958[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30184, undefined, t58958, uint32_t(1)); })}; invoke(t58956, NM(82), SITE(36710), t58957, uint32_t(5)); }); });
(void)({ const Value t58959 = P14_30191; ({ const Value t58960[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58961[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30184, undefined, t58961, uint32_t(1)); })}; invoke(t58959, NM(82), SITE(36711), t58960, uint32_t(5)); }); });
}
}
(void)({ const Value t58962 = P14_30191; ({ const Value t58963[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t58964[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__30184, undefined, t58964, uint32_t(1)); }), Value(false)}; invoke(t58962, NM(82), SITE(36712), t58963, uint32_t(6)); }); });
if (less(f3518(3.0, world_30177, i_30189), Value(0.4), 0)) {
(void)({ const Value t58965[] = {K_30172, P14_30191, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t58966[] = {listed({TX(2262), TX(2263), TX(2264), TX(2265), TX(2266), TX(2267)}), f3518(4.0, world_30177, i_30189)}; call(G.pickOf2_3017, undefined, t58966, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(540), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate3_2968, undefined, t58965, uint32_t(9)); });
}
if (less(f3518(5.0, world_30177, i_30189), Value(0.6), 0)) {
{
(void)({ const Value t58967 = P14_30191; ({ const Value t58968[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_30193, Value(1.4)}; invoke(t58967, NM(246), SITE(36713), t58968, uint32_t(3)); }); });
if (less(({ const Value t58969[] = {K_30172}; call(G.eve3_2962, undefined, t58969, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t58970[] = {K_30172, ({ const Value t58971 = P14_30191; ({ const Value t58972[] = {Value(1.2)}; invoke(t58971, NM(83), SITE(36714), t58972, uint32_t(1)); }); }), ({ const Value t58973 = P14_30191; ({ const Value t58974[] = {Value(5.6)}; invoke(t58973, NM(241), SITE(36715), t58974, uint32_t(1)); }); }), Value((3.0 * m3_30180)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t58975[] = {K_30172}; call(G.eve3_2962, undefined, t58975, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58970, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 96076
Value w3544(const Call& c) { (void)c;   const double x_30335 = num(c.fn->held_()[0]); const double w_30336 = num(c.fn->held_()[1]);  Value y_30344 = c[0]; 
return listed({listed({Value((x_30335 - (w_30336 * 0.165))), y_30344}), listed({Value((x_30335 + (w_30336 * 0.165))), y_30344})});
}
// function 96505
Value w3575(const Call& c) { (void)c;     Value w_30576 = c[0]; 
return Value(less(lengthOf(w_30576, SITE(37242)), Value(4.0), 0));
}
// shrines 96661
Value f3589(Value K_30693, Value i_30694, Value T4_30695) { Globals& G = *now_; 
Value P14_30696 = ({ const Value t60316[] = {K_30693, T4_30695}; call(G.at6_3069, undefined, t60316, uint32_t(2)); }); Value s2_30697 = get(i_30694, NM(106), SITE(37364)); Value f3_30698 = ({ const Value t60317[] = {K_30693}; call(G.near6_2235, undefined, t60317, uint32_t(1)); }); bool red_30699 = less(({ const Value t60318 = T4_30695; ({ const Value t60319[] = {Value(1.0)}; invoke(t60318, NM(126), SITE(37365), t60319, uint32_t(1)); }); }), Value(0.4), 0); double w_30700 = (8.0 + (3.0 * num(({ const Value t60320 = T4_30695; ({ const Value t60321[] = {Value(2.0)}; invoke(t60320, NM(126), SITE(37366), t60321, uint32_t(1)); }); }))));
(void)({ const Value t60322[] = {K_30693, P14_30696, listed({listed({Value((-12.0)), Value(16.0), TX(2330)}), listed({Value((-8.0)), Value(13.0), TX(2261)}), listed({Value(9.0), Value(15.0), TX(2330)}), listed({Value(13.0), Value(18.0), TX(2330)}), listed({Value(17.0), Value(11.0), TX(2261)})}), s2_30697}; call(G.trees_3074, undefined, t60322, uint32_t(4)); });
(void)f3552(K_30693, P14_30696, 2.0, w_30700, made(SHAPE(559), {s2_30697, Value(red_30699)}));
(void)({ const Value t60323[] = {K_30693, P14_30696, Value((-7.6)), Value(5.4), (red_30699 ? G.VERM_2947 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(560), {(less(({ const Value t60326 = T4_30695; ({ const Value t60327[] = {Value(3.0)}; invoke(t60326, NM(126), SITE(37367), t60327, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t60325 = listed({TX(2334), TX(2335), TX(2336), TX(2337)}); element(t60325, ({ const Value t60324[] = {s2_30697, Value(4.0)}; call(G.mod2_3016, undefined, t60324, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_30699)})}; call(G.torii_2973, undefined, t60323, uint32_t(6)); });
for (Walk t60328(listed({Value((-11.6)), Value((-4.0))})); t60328.next();) { Value a2_30701 = t60328.now();
(void)({ const Value t60329[] = {K_30693, P14_30696, a2_30701, Value(1.9)}; call(G.lantern_3063, undefined, t60329, uint32_t(4)); });
}
(void)({ const Value t60330 = P14_30696; ({ const Value t60331[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t60332[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_30698, undefined, t60332, uint32_t(1)); })}; invoke(t60330, NM(82), SITE(37368), t60331, uint32_t(5)); }); });
(void)({ const Value t60333 = P14_30696; ({ const Value t60334[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t60335[] = {element(G.WOOD4_3058, 0.0)}; call(f3_30698, undefined, t60335, uint32_t(1)); }), Value(1.6)}; invoke(t60333, NM(246), SITE(37369), t60334, uint32_t(3)); }); });
(void)({ const Value t60336 = P14_30696; ({ const Value t60337[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t60338[] = {element(G.TILE5_3057, 0.0)}; call(f3_30698, undefined, t60338, uint32_t(1)); })}; invoke(t60336, NM(245), SITE(37370), t60337, uint32_t(2)); }); });
if (((less(({ const Value t60339 = T4_30695; ({ const Value t60340[] = {Value(5.0)}; invoke(t60339, NM(126), SITE(37371), t60340, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t60341[] = {K_30693}; call(G.hourOf_2951, undefined, t60341, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t60342[] = {K_30693}; call(G.hourOf_2951, undefined, t60342, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t60343 = K_30693; ({ const Value t60344[] = {add(get(i_30694, NM(77), SITE(37372)), Value(1.0)), Value((num(get(i_30694, NM(108), SITE(37373))) - 0.3)), ({ Obj* t60345 = object(2); copyInto(t60345, ({ const Value t60346 = K_30693; ({ const Value t60347[] = {s2_30697}; invoke(t60346, NM(353), SITE(37374), t60347, uint32_t(1)); }); })); t60345->put(NM(114), Value(1.0)); Value{t60345}; })}; invoke(t60343, NM(125), SITE(37375), t60344, uint32_t(3)); }); });
}
return undefined;
}
Value w3589(const Call& c) { (void)c;  return Value(f3589(c[0], c[1], c[2])); }
// tone3 101837
Value f3717(Value c2_31771, Value i_31772, double j_31773, double y_31774, Value B12_31736, double sd_31740) { Globals& G = *now_; 
return ({ const Value t62670[] = {c2_31771, Value(({ double t62674 = ({ double t62673 = (1.0 - (num(get(B12_31736, NM(1678), SITE(38553))) / 2.0)); (t62673 + ({ Value t62672 = get(B12_31736, NM(1678), SITE(38554)); (num(t62672) * num(({ const Value t62671[] = {Value(sd_31740), add(Value(1211.0), i_31772), Value(j_31773)}; call(G.hash_224, undefined, t62671, uint32_t(3)); }))); })); }); (t62674 * f3716(y_31774, B12_31736)); }))}; call(G.dim3_3253, undefined, t62670, uint32_t(2)); });
}
// function 101847
Value w3720(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_31736 = c.fn->held_()[0]; const Value at14_31742 = c.fn->held_()[1]; const Value wall4_31741 = c.fn->held_()[2]; const double l_31747 = num(c.fn->held_()[3]); const Value r_31748 = c.fn->held_()[4]; const double am_31753 = num(c.fn->held_()[5]); const double side__31755 = num(c.fn->held_()[6]); const double SPRING_31754 = num(c.fn->held_()[7]); const double sd_31740 = num(c.fn->held_()[8]); const Value L3_31730 = c.fn->held_()[9];  const Value t62679 = listOf(c[0]); Value y02_31782 = element(t62679, 0.0); Value y12_31783 = element(t62679, 1.0); Value i_31784 = c[1]; 

if (less(y02_31782, Value((5.7 + (num(get(B12_31736, NM(1676), SITE(38557))) * 0.5))), 3)) {
{
(void)f3721(l_31747, r_31748, 0.0, B12_31736, i_31784, at14_31742, y02_31782, y12_31783, wall4_31741, sd_31740, L3_31730);
return undefined;
}
}
(void)f3721(l_31747, Value((am_31753 - side__31755)), 0.0, B12_31736, i_31784, at14_31742, y02_31782, y12_31783, wall4_31741, sd_31740, L3_31730);
(void)f3721((am_31753 + side__31755), r_31748, 40.0, B12_31736, i_31784, at14_31742, y02_31782, y12_31783, wall4_31741, sd_31740, L3_31730);
if (less(y12_31783, Value(SPRING_31754), 2)) {
return undefined;
}
double m4_31786 = Jmax(12.0, (Jround((((2.0 * side__31755) / num(get(B12_31736, NM(889), SITE(38558)))) / 2.0)) * 2.0));
{ double k_31797 = 0.0;
for (; (k_31797 < m4_31786); (k_31797 = (k_31797 + 1.0))) {
{
Value a2_31798 = f3722(k_31797, m4_31786, am_31753, side__31755, SPRING_31754, B12_31736); Value b_31799 = f3722((k_31797 + 1.0), m4_31786, am_31753, side__31755, SPRING_31754, B12_31736); Value ya_31800 = ({ const Value t62681[] = {element(a2_31798, 1.0), y02_31782, y12_31783}; call(G.clamp4_220, undefined, t62681, uint32_t(3)); }); Value yb_31801 = ({ const Value t62682[] = {element(b_31799, 1.0), y02_31782, y12_31783}; call(G.clamp4_220, undefined, t62682, uint32_t(3)); });
if ((Jmin(num(ya_31800), num(yb_31801)) >= (num(y12_31783) - 0.001))) {
continue;
}
(void)({ Value t62689 = ({ const Value t62683[] = {element(a2_31798, 0.0), ya_31800}; call(at14_31742, undefined, t62683, uint32_t(2)); }); Value t62690 = ({ const Value t62684[] = {element(b_31799, 0.0), yb_31801}; call(at14_31742, undefined, t62684, uint32_t(2)); }); Value t62691 = ({ const Value t62685[] = {element(b_31799, 0.0), y12_31783}; call(at14_31742, undefined, t62685, uint32_t(2)); }); Value t62692 = ({ const Value t62686[] = {element(a2_31798, 0.0), y12_31783}; call(at14_31742, undefined, t62686, uint32_t(2)); }); f3718(t62689, t62690, t62691, t62692, ({ double t62688 = (60.0 + double(i32(({ double t62687 = k_31797; (t62687 + double(i32(num(i_31784)) & i32(1.0))); })) >> (u32(((m4_31786 > 12.0) ? 0.0 : 1.0)) & 31))); f3717(wall4_31741, i_31784, t62688, (num(add(y02_31782, y12_31783)) / 2.0), B12_31736, sd_31740); }), L3_31730); });
}
} }
return undefined;
}
// one8 101848
Value f3721(double x02_31788, Value x12_31789, double k0_31790, Value B12_31736, Value i_31784, Value at14_31742, Value y02_31782, Value y12_31783, Value wall4_31741, double sd_31740, Value L3_31730) { Globals& G = *now_; 
double n3_31791 = Jmax(1.0, Jround(({ double t62693 = std::fabs((num(x12_31789) - x02_31788)); (t62693 / num(get(B12_31736, NM(889), SITE(38559)))); }))); Value cuts2_31792 = listed({Value(0.0)});
{ double k_31793 = (truthy(double(i32(num(i_31784)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_31793 < n3_31791); (k_31793 = (k_31793 + 1.0))) {
(void)({ const Value t62695 = cuts2_31792; ({ const Value t62696[] = {Value((k_31793 / n3_31791))}; invoke(t62695, NM(2), SITE(38560), t62696, uint32_t(1)); }); });
} }
(void)({ const Value t62697 = cuts2_31792; ({ const Value t62698[] = {Value(1.0)}; invoke(t62697, NM(2), SITE(38561), t62698, uint32_t(1)); }); });
{ double k_31794 = 0.0;
for (; ({ double t62700 = (k_31794 + 1.0); less(Value(t62700), lengthOf(cuts2_31792, SITE(38562)), 0); }); (k_31794 = (k_31794 + 1.0))) {
(void)({ Value t62710 = ({ const Value t62701[] = {({ const Value t62702[] = {Value(x02_31788), x12_31789, element(cuts2_31792, k_31794)}; call(G.mix3_221, undefined, t62702, uint32_t(3)); }), y02_31782}; call(at14_31742, undefined, t62701, uint32_t(2)); }); Value t62711 = ({ const Value t62703[] = {({ const Value t62704[] = {Value(x02_31788), x12_31789, element(cuts2_31792, (k_31794 + 1.0))}; call(G.mix3_221, undefined, t62704, uint32_t(3)); }), y02_31782}; call(at14_31742, undefined, t62703, uint32_t(2)); }); Value t62712 = ({ const Value t62705[] = {({ const Value t62706[] = {Value(x02_31788), x12_31789, element(cuts2_31792, (k_31794 + 1.0))}; call(G.mix3_221, undefined, t62706, uint32_t(3)); }), y12_31783}; call(at14_31742, undefined, t62705, uint32_t(2)); }); Value t62713 = ({ const Value t62707[] = {({ const Value t62708[] = {Value(x02_31788), x12_31789, element(cuts2_31792, k_31794)}; call(G.mix3_221, undefined, t62708, uint32_t(3)); }), y12_31783}; call(at14_31742, undefined, t62707, uint32_t(2)); }); f3718(t62710, t62711, t62712, t62713, ({ double t62709 = (k_31794 + k0_31790); f3717(wall4_31741, i_31784, t62709, (num(add(y02_31782, y12_31783)) / 2.0), B12_31736, sd_31740); }), L3_31730); });
} }
return undefined;
}
// at14 101960
Value f3732(Value p_31921, Value o_31922, Value h4_31923, Value out10_31879) { 
return listed({({ Value t63258 = get(p_31921, NM(7), SITE(38818)); add(t63258, Value((num(get(p_31921, NM(128), SITE(38819))) * num(o_31922)))); }), Value(({ Value t63259 = add(get(p_31921, NM(200), SITE(38820)), h4_31923); (num(t63259) - num(get(out10_31879, NM(8), SITE(38821)))); })), ({ Value t63260 = get(p_31921, NM(108), SITE(38822)); add(t63260, Value((num(get(p_31921, NM(115), SITE(38823))) * num(o_31922)))); })});
}
// function 102687
Value w3813(const Call& c) { (void)c;   const Value c2_32450 = c.fn->held_()[0];  const Value t63733 = listOf(c[0]); Value x_32578 = element(t63733, 0.0); Value y_32579 = element(t63733, 1.0); Value i_32580 = c[1]; 
return (truthy(i_32580) ? ({ const Value t63734 = c2_32450; ({ const Value t63735[] = {x_32578, y_32579}; invoke(t63734, NM(165), SITE(39099), t63735, uint32_t(2)); }); }) : ({ const Value t63736 = c2_32450; ({ const Value t63737[] = {x_32578, y_32579}; invoke(t63736, NM(166), SITE(39100), t63737, uint32_t(2)); }); }));
}
// function 104890
Value w3861(const Call& c) { (void)c;   const Value out10_32650 = c.fn->held_()[0]; const Value L3_32651 = c.fn->held_()[1]; const Value R3_32652 = c.fn->held_()[2];  Value i_32893 = c[0]; Value X_32894 = c[1]; Value h4_32895 = c[2]; 
if (less(({ const Value t64253[] = {Value(0.0)}; call(h4_32895, undefined, t64253, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64254 = out10_32650; ({ const Value t64255[] = {made(SHAPE(584), {listed({listed({X_32894, add(L3_32651, Value(0.5))}), listed({add(X_32894, Value(1.0)), Value((-2.0))}), listed({add(X_32894, Value(0.4)), R3_32652})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t64254, NM(2), SITE(39263), t64255, uint32_t(1)); }); });
}
return undefined;
}
// P14 105253
Value f3905(Value e_33225, double x_33226, double o_33227, double y_33228, Value a2_33173, Value m3_33177) { 
return ({ const Value t64807[] = {add(add(m3_33177, element(e_33225, 0.0)), Value(x_33226)), add(element(e_33225, 1.0), Value(o_33227)), add(element(e_33225, 2.0), Value(y_33228))}; call(a2_33173, undefined, t64807, uint32_t(3)); });
}
// function 107281
Value w3940(const Call& c) { Globals& G = *now_; (void)c;   const Value x_33503 = c.fn->held_()[0]; const double d_33504 = num(c.fn->held_()[1]);  Value q2_33505 = c[0]; 
return (less(({ const Value t65532[] = {Value((num(element(q2_33505, 0.0)) - num(x_33503)))}; call(G.abs10_3401, undefined, t65532, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_33505, 0.0), Value(d_33504)), element(q2_33505, 1.0)}) : q2_33505);
}
// level2 109337
Value f4154(Value X_34739, Value m3_34732) { Globals& G = *now_; 
return ({ const Value t67631[] = {Value((less(X_34739, get(m3_34732, NM(77), SITE(41952)), 0) ? ((num(get(m3_34732, NM(77), SITE(41949))) - 500.0) - num(X_34739)) : (({ double t67632 = (num(X_34739) - num(get(m3_34732, NM(77), SITE(41950)))); (t67632 - num(get(m3_34732, NM(75), SITE(41951)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_223, undefined, t67631, uint32_t(3)); });
}
// function 109745
Value w4213(const Call& c) { (void)c;     Value v_35106 = c[0]; 
return Value((num(v_35106) / 255.0));
}
// out10 110218
double f4279(double b_35526, double H6_35516, Value n3_35517, Value sd_35487, Value C5_35490, Value X_35504, double z_35496) { Globals& G = *now_; 
return ({ double t69002 = (Jmin(9.0, (H6_35516 * 0.07)) * ((num(n3_35517) - 1.0) - b_35526)); (t69002 + (Jmin(5.0, (H6_35516 * 0.06)) * num(({ const Value t69001[] = {add(sd_35487, get(C5_35490, NM(193), SITE(42766))), Value((1631.0 + b_35526)), Value(((num(X_35504) / 26.0) + z_35496))}; call(G.noise_225, undefined, t69001, uint32_t(3)); })))); });
}
// function 112918
Value w4355(const Call& c) { (void)c;   const Value p_35979 = c.fn->held_()[0];  Value v_35986 = c[0]; Value e_35987 = c[1]; 
return Value((num(element(p_35979, e_35987)) - num(v_35986)));
}
// Y 113104
double f4396(Value v_36170, double y_36162, double th2_36106, double kE_36107) { 
return (((y_36162 + th2_36106) - 2.0) - (num(v_36170) * kE_36107));
}
// U2 113293
Value f4422(Value p_36328, double dir_36320, double r_36319, double tw_36105, double kE_36107, double S37_36095, double sideY_36104, double th2_36106, double TT_36097) { 
return ({ double t70632 = (dir_36320 * num(element(p_36328, 0.0))); f4419(Value(t70632), element(p_36328, 1.0), Value(r_36319), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); });
}
// plan 113395
Value w4451(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36089 = c.fn->held_()[0]; const Value len2_36101 = c.fn->held_()[1];  Value z_36465 = c[0]; 
return ({ const Value t70807[] = {get(E2_36089, NM(445), SITE(43763)), Value((num(z_36465) / num(len2_36101)))}; call(G.line4_3618, undefined, t70807, uint32_t(2)); });
}
// P14 113615
Value f4503(double e_36750, double g_36751, Value R3_36747, Value x02_36745, Value H6_36744, Value z0_36746) { 
double v_36752 = ((e_36750 / 8.0) * M_PI); double h5_36753 = (((g_36751 / 14.0) * 2.0) * M_PI); Value n4_36754 = listed({Value((std::sin(v_36752) * std::sin(h5_36753))), Value((-std::cos(v_36752))), Value((std::sin(v_36752) * std::cos(h5_36753)))});
return listed({listed({add(Value(({ Value t71022 = element(n4_36754, 0.0); (num(t71022) * num(element(R3_36747, 0.0))); })), x02_36745), ({ Value t71024 = get(H6_36744, NM(8), SITE(43863)); add(t71024, Value(({ Value t71023 = element(n4_36754, 1.0); (num(t71023) * num(element(R3_36747, 1.0))); }))); }), add(z0_36746, Value(({ Value t71025 = element(n4_36754, 2.0); (num(t71025) * num(element(R3_36747, 2.0))); })))}), n4_36754});
}
// function 113766
Value w4529(const Call& c) { (void)c;   const Value m4_36957 = c.fn->held_()[0]; const Value rim4_36946 = c.fn->held_()[1]; const Value L3_36958 = c.fn->held_()[2]; const Value s2_36956 = c.fn->held_()[3];  const Value t71081 = listOf(c[0]); Value a2_36970 = element(t71081, 0.0); Value b_36971 = element(t71081, 1.0); 
return f4527(({ Arr* t71082 = array(2); spread(t71082, element(L3_36958, b_36971)); t71082->push(a2_36970); const Value t71082r = call(rim4_36946, undefined, t71082->a, uint32_t(t71082->n)); keep(t71082); t71082r; }), s2_36956);
}
// car2 114028
Value f4566(Value q2_37139) { Globals& G = *now_; 
Value s2_37140 = get(q2_37139, NM(77), SITE(43961)); Value h4_37141 = element(element(s2_37140, (num(lengthOf(s2_37140, SITE(43962))) - 1.0)), 1.0); double w_37142 = num(({ const Value t71266 = global(NM(14), SITE(43963)); ({ Arr* t71267 = array(1); spread(t71267, ({ const Value t71268 = s2_37140; ({ const Value t71269[] = {Value(function(w4567, "", 1, {}, 2))}; invoke(t71268, NM(16), SITE(43964), t71269, uint32_t(1)); }); })); const Value t71267r = invoke(t71266, NM(288), SITE(43965), t71267->a, uint32_t(t71267->n)); keep(t71267); t71267r; }); })); Value low9_37143 = element(element(s2_37140, 0.0), 1.0); Value open11_37144 = get(q2_37139, NM(371), SITE(43966)); Value W8_37145 = ({ const Value t71270 = get(q2_37139, NM(4), SITE(43967)); truthy(t71270) ? t71270 : Value(Jround((2.0 * w_37142))); }); Value near13_37146 = ({ Value t71272 = get(q2_37139, NM(652), SITE(43968)); add(t71272, ({ const Value t71271 = get(q2_37139, NM(1801), SITE(43969)); !t71271.none() ? t71271 : Value(7.0); })); });
return ({ Obj* t71273 = object(11); t71273->put(NM(4), ({ const Value t71274[] = {W8_37145}; call(G.N4_3622, undefined, t71274, uint32_t(1)); })); t71273->put(NM(182), ({ const Value t71275 = get(q2_37139, NM(182), SITE(43970)); truthy(t71275) ? t71275 : h4_37141; })); t71273->put(NM(652), get(q2_37139, NM(652), SITE(43971))); t71273->put(NM(1785), s2_37140); t71273->put(NM(445), ({ const Value t71276 = get(q2_37139, NM(445), SITE(43972)); truthy(t71276) ? t71276 : G.CAR2_3645; })); t71273->put(NM(922), ({ const Value t71277[] = {({ const Value t71282 = get(q2_37139, NM(922), SITE(43973)); truthy(t71282) ? t71282 : add(Value(w_37142), ({ const Value t71281 = ({ Value t71279; t71279 = ({ const Value t71280 = get(q2_37139, NM(794), SITE(43974)); if (t71280.none()) goto L71278; element(t71280, 0.0); }); L71278: t71279; }); !t71281.none() ? t71281 : Value(14.0); })); })}; call(G.N4_3622, undefined, t71277, uint32_t(1)); })); copyInto(t71273, (truthy(get(q2_37139, NM(632), SITE(43975))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71273, (truthy(get(q2_37139, NM(573), SITE(43977))) ? made(SHAPE(658), {get(q2_37139, NM(573), SITE(43976))}) : Value(object()))); copyInto(t71273, ({ const Value t71283 = get(q2_37139, NM(1612), SITE(43978)); truthy(t71283) ? t71283 : Value(object()); })); t71273->put(NM(552), Value(function(w4568, "rear", 1, {q2_37139, low9_37143, Value(w_37142), near13_37146, s2_37140}, 0))); t71273->put(NM(359), Value(function(w4571, "front", 1, {q2_37139, low9_37143, s2_37140, open11_37144, Value(w_37142), near13_37146}, 0))); Value{t71273}; });
}
// front 114066
Value w4571(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37139 = c.fn->held_()[0]; const Value low9_37143 = c.fn->held_()[1]; const Value s2_37140 = c.fn->held_()[2]; const Value open11_37144 = c.fn->held_()[3]; const double w_37142 = num(c.fn->held_()[4]); const Value near13_37146 = c.fn->held_()[5];  Value P14_37155 = c[0]; 
(void)({ const Value t71353 = P14_37155; ({ const Value t71354[] = {({ Value t71356 = element(get(q2_37139, NM(126), SITE(44013)), 0.0); add(t71356, ({ const Value t71355 = get(q2_37139, NM(1804), SITE(44014)); truthy(t71355) ? t71355 : Value(0.0); })); }), element(get(q2_37139, NM(126), SITE(44015)), 1.0), Value(({ Value t71358 = element(get(q2_37139, NM(126), SITE(44016)), 2.0); (num(t71358) - num(({ const Value t71357 = get(q2_37139, NM(344), SITE(44017)); truthy(t71357) ? t71357 : Value(0.0); }))); }))}; invoke(t71353, NM(539), SITE(44018), t71354, uint32_t(3)); }); });
(void)({ const Value t71359[] = {P14_37155, Value(({ Value t71360 = element(get(q2_37139, NM(126), SITE(44019)), 0.0); (num(t71360) - (num(element(get(q2_37139, NM(126), SITE(44020)), 2.0)) * 0.3)); })), Value((num(low9_37143) - 5.0))}; call(G.below_3639, undefined, t71359, uint32_t(3)); });
(void)({ const Value t71361 = P14_37155; ({ const Value t71362[] = {({ const Value t71363[] = {s2_37140}; call(G.shell2_3630, undefined, t71363, uint32_t(1)); })}; invoke(t71361, NM(181), SITE(44021), t71362, uint32_t(1)); }); });
Value v_37156 = get(q2_37139, NM(1805), SITE(44022)); Value H6_37157 = get(q2_37139, NM(1277), SITE(44023));
if (truthy(H6_37157)) {
{
Value d2_37161 = ({ const Value t71364[] = {element(H6_37157, 0.0), element(H6_37157, 1.0), Value((num(element(v_37156, 0.0)) - 1.0)), element(H6_37157, 2.0), Value(6.0), ({ const Value t71365 = element(H6_37157, 3.0); truthy(t71365) ? t71365 : Value(0.0); }), Value(0.0)}; call(G.pan2_3627, undefined, t71364, uint32_t(7)); });
(void)({ const Value t71366 = P14_37155; ({ const Value t71367[] = {d2_37161, element(H6_37157, 0.0), element(v_37156, 0.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.25), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t71366, NM(236), SITE(44024), t71367, uint32_t(4)); }); });
(void)({ const Value t71368 = P14_37155; ({ const Value t71369[] = {glue({TX(1643), Value((num(element(H6_37157, 2.0)) - 1.0)), TX(1), Value((num(element(v_37156, 0.0)) - 2.0)), TX(2519), add(element(H6_37157, 2.0), Value(1.0)), TX(1), ({ const Value t71370[] = {({ const Value t71371[] = {element(H6_37157, 0.0), element(v_37156, 0.0), Value(0.6)}; call(G.I_3623, undefined, t71371, uint32_t(3)); })}; call(G.N4_3622, undefined, t71370, uint32_t(1)); }), TX(197), add(element(H6_37157, 1.0), Value(2.0)), TX(1), ({ const Value t71372[] = {({ const Value t71373[] = {element(H6_37157, 0.0), element(v_37156, 0.0), Value(0.4)}; call(G.I_3623, undefined, t71373, uint32_t(3)); })}; call(G.N4_3622, undefined, t71372, uint32_t(1)); }), TX(197), element(H6_37157, 1.0), TX(1), add(element(H6_37157, 0.0), Value(2.0))}), Value(0.5), TX(2498), Value(0.6)}; invoke(t71368, NM(1799), SITE(44025), t71369, uint32_t(4)); }); });
if (!equal(element(H6_37157, 4.0), Value(0.0))) {
(void)({ const Value t71374 = P14_37155; ({ const Value t71375[] = {glue({TX(1643), Value((-num(element(H6_37157, 1.0)))), TX(1), element(H6_37157, 0.0), TX(2521), ({ Value t71377 = element(H6_37157, 0.0); add(t71377, Value((2.0 * num(({ const Value t71376 = element(H6_37157, 3.0); truthy(t71376) ? t71376 : Value(0.0); }))))); }), TX(197), element(H6_37157, 1.0), TX(1), element(H6_37157, 0.0)}), Value(0.5), TX(2498), Value(0.6)}; invoke(t71374, NM(183), SITE(44026), t71375, uint32_t(4)); }); });
}
}
}
bool own8_37158 = equal(({ Value t71379; t71379 = ({ const Value t71380 = get(q2_37139, NM(1806), SITE(44027)); if (t71380.none()) goto L71378; element(t71380, 2.0); }); L71378: t71379; }), TX(1446));
if (own8_37158) {
(void)({ Arr* t71381 = array(2); t71381->push(P14_37155); spread(t71381, get(q2_37139, NM(1806), SITE(44028))); const Value t71381r = call(G.bump2_6670, undefined, t71381->a, uint32_t(t71381->n)); keep(t71381); t71381r; });
}
(void)({ const Value t71382[] = {P14_37155, ({ const Value t71383[] = {s2_37140}; call(G.shell2_3630, undefined, t71383, uint32_t(1)); }), Value(function(w4572, "", 0, {q2_37139, P14_37155}, 2))}; call(G.inside9_3632, undefined, t71382, uint32_t(3)); });
(void)f4549(P14_37155, s2_37140, ({ const Value t71384 = get(q2_37139, NM(135), SITE(44029)); !t71384.none() ? t71384 : Value(1.0); }));
if (truthy(({ const Value t71385 = get(q2_37139, NM(1806), SITE(44030)); !truthy(t71385) ? t71385 : Value(!own8_37158); }))) {
(void)({ Arr* t71386 = array(2); t71386->push(P14_37155); spread(t71386, get(q2_37139, NM(1806), SITE(44031))); const Value t71386r = call(G.bump2_6670, undefined, t71386->a, uint32_t(t71386->n)); keep(t71386); t71386r; });
}
Value d_37159 = ({ Arr* t71387 = array(1); spread(t71387, v_37156); const Value t71387r = call(G.pan2_3627, undefined, t71387->a, uint32_t(t71387->n)); keep(t71387); t71387r; }); double at14_37160 = (({ double t71389 = (-num(({ const Value t71388[] = {P14_37155, q2_37139}; call(G.drv_3637, undefined, t71388, uint32_t(2)); }))); (t71389 * num(element(v_37156, 1.0))); }) * 0.47);
if (truthy(open11_37144)) {
{
(void)({ const Value t71390[] = {P14_37155, ({ const Value t71391[] = {Value((-w_37142)), Value((num(element(v_37156, 0.0)) - 1.0)), Value(w_37142), Value(200.0)}; call(G.bx_3625, undefined, t71391, uint32_t(4)); }), Value(function(w4573, "", 0, {P14_37155, v_37156, q2_37139, Value(at14_37160)}, 2))}; call(G.inside9_3632, undefined, t71390, uint32_t(3)); });
(void)({ const Value t71392 = P14_37155; ({ const Value t71393[] = {d_37159, element(v_37156, 0.0), element(v_37156, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3635, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t71392, NM(236), SITE(44032), t71393, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t71396 = element(v_37156, 0.0); Value t71397 = ({ Value t71395 = element(v_37156, 2.0); add(t71395, ({ const Value t71394 = element(v_37156, 6.0); truthy(t71394) ? t71394 : Value(0.0); })); }); f4551(P14_37155, d_37159, t71396, t71397, get(q2_37139, NM(1802), SITE(44033))); });
(void)({ const Value t71398[] = {P14_37155, d_37159, Value(function(w4574, "", 0, {P14_37155, v_37156, Value(at14_37160)}, 2))}; call(G.inside9_3632, undefined, t71398, uint32_t(3)); });
}
}
if (!truthy(open11_37144)) {
(void)({ const Value t71399 = P14_37155; ({ const Value t71400[] = {({ const Value t71401[] = {Value((-7.0)), Value((num(element(v_37156, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_37156, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3625, undefined, t71401, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t71399, NM(181), SITE(44034), t71400, uint32_t(3)); }); });
}
(void)({ const Value t71402[] = {P14_37155, add(element(v_37156, 0.0), Value(1.4)), element(v_37156, 1.0)}; call(G.wipe2_3642, undefined, t71402, uint32_t(3)); });
(void)({ const Value t71403 = q2_37139; ({ const Value t71404[] = {P14_37155}; invoke(t71403, NM(532), SITE(44035), t71404, uint32_t(1)); }); });
if (!equal(get(q2_37139, NM(1807), SITE(44036)), Value(0.0))) {
(void)({ Arr* t71405 = array(2); t71405->push(P14_37155); spread(t71405, ({ const Value t71413 = get(q2_37139, NM(1807), SITE(44037)); truthy(t71413) ? t71413 : listed({add(({ const Value t71409 = ({ Value t71407; t71407 = ({ const Value t71408 = get(q2_37139, NM(1806), SITE(44038)); if (t71408.none()) goto L71406; element(t71408, 0.0); }); L71406: t71407; }); !t71409.none() ? t71409 : low9_37143; }), Value(8.0)), (equal(({ Value t71411; t71411 = ({ const Value t71412 = get(q2_37139, NM(570), SITE(44039)); if (t71412.none()) goto L71410; element(t71412, 1.0); }); L71410: t71411; }), TX(2522)) ? TX(2522) : TX(1830))}); })); const Value t71405r = call(G.plate4_6671, undefined, t71405->a, uint32_t(t71405->n)); keep(t71405); t71405r; });
}
if (truthy(({ const bool t71414 = !equal(get(q2_37139, NM(1807), SITE(44040)), Value(0.0)); !t71414 ? Value(t71414) : get(q2_37139, NM(291), SITE(44041)); }))) {
(void)({ Arr* t71415 = array(4); t71415->push(P14_37155); spread(t71415, ({ const Value t71416 = get(q2_37139, NM(1807), SITE(44042)); truthy(t71416) ? t71416 : Value(array()); })); t71415->push(Value(0.0)); t71415->push(get(q2_37139, NM(291), SITE(44043))); const Value t71415r = call(G.plate4_6671, undefined, t71415->a, uint32_t(t71415->n)); keep(t71415); t71415r; });
}
if (!equal(get(q2_37139, NM(794), SITE(44044)), Value(0.0))) {
(void)({ Arr* t71417 = array(4); t71417->push(P14_37155); t71417->push(({ const Value t71421 = ({ Value t71419; t71419 = ({ const Value t71420 = get(q2_37139, NM(794), SITE(44045)); if (t71420.none()) goto L71418; element(t71420, 1.0); }); L71418: t71419; }); !t71421.none() ? t71421 : Value((w_37142 - 5.0)); })); t71417->push(near13_37146); spread(t71417, (truthy(get(q2_37139, NM(794), SITE(44049))) ? listed({add(element(get(q2_37139, NM(794), SITE(44046)), 0.0), Value(4.0)), element(get(q2_37139, NM(794), SITE(44047)), 2.0), ({ const Value t71422 = element(get(q2_37139, NM(794), SITE(44048)), 3.0); truthy(t71422) ? t71422 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); const Value t71417r = call(G.ears2_3641, undefined, t71417->a, uint32_t(t71417->n)); keep(t71417); t71417r; });
}
(void)({ const Value t71423 = P14_37155; ({ const Value t71424[] = {({ const Value t71425[] = {s2_37140}; call(G.shell2_3630, undefined, t71425, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.55)}; invoke(t71423, NM(183), SITE(44050), t71424, uint32_t(4)); }); });
(void)({ Value t71427; t71427 = ({ const Value t71428 = q2_37139; const Value t71429 = get(t71428, NM(479), SITE(44051)); if (t71429.none()) goto L71426; ({ const Value t71430[] = {P14_37155, Value(0.0)}; call(t71429, t71428, t71430, uint32_t(2)); }); }); L71426: t71427; });
return undefined;
}
// function 150980
Value w4807(const Call& c) { (void)c;   Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_38649 = c[0]; 
return Value(!equal(get(element(FAULTS2_38556->v, get(x_38649, NM(181), SITE(45972))), NM(1783), SITE(45973)), TX(51)));
}
// function 151374
Value w4845(const Call& c) { (void)c;   Box* ch2_38573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38754 = c.fn->held_()[2]; const Value k_38755 = c.fn->held_()[3]; const Value q2_38757 = c.fn->held_()[4]; const Value s2_38753 = c.fn->held_()[5]; const Value off3_38759 = c.fn->held_()[6];  Value d_38766 = c[0]; 
return ({ const Value t74981[] = {glue({TX(2852), ({ const Value t74982[] = {get(d_38766, NM(110), SITE(46396))}; call(ours3_38577->v, undefined, t74982, uint32_t(1)); })}), listed({TX(1110), get(c2_38754, NM(49), SITE(46397)), k_38755, add(TX(2853), get(d_38766, NM(49), SITE(46398)))}), made(SHAPE(710), {Value(1.0), ({ const Value t74986 = ({ Value t74984; t74984 = ({ const Value t74985 = get(get(q2_38757, NM(100), SITE(46399)), NM(94), SITE(46400)); if (t74985.none()) goto L74983; get(t74985, NM(476), SITE(46401)); }); L74983: t74984; }); truthy(t74986) ? t74986 : TX(2); }), (!truthy(get(get(q2_38757, NM(100), SITE(46403)), NM(94), SITE(46404))) ? TX(2854) : (less(lengthOf(f4852(s2_38753), SITE(46402)), Value(1.0), 1) ? TX(2851) : off3_38759))})}; call(ch2_38573->v, undefined, t74981, uint32_t(3)); });
}
// function 151388
Value w4849(const Call& c) { (void)c;     Value n3_38780 = c[0]; Value x2_38781 = c[1]; 
return add(n3_38780, get(x2_38781, NM(1952), SITE(46474)));
}
// function 152488
Value w4938(const Call& c) { (void)c;   const Value st4_39031 = c.fn->held_()[0]; const Value x_39032 = c.fn->held_()[1];  Value t2_39037 = c[0]; 
return ({ const bool t75657 = (!truthy(({ const Value t75649 = get(st4_39031, NM(1890), SITE(47056)); ({ const Value t75650[] = {element(t2_39037, 0.0)}; invoke(t75649, NM(277), SITE(47057), t75650, uint32_t(1)); }); })) && (less(get(x_39032, NM(115), SITE(47060)), Value(1.0), 0) ? (equal(element(t2_39037, 1.0), Value(1.0)) && equal(element(t2_39037, 2.0), Value(99.0))) : (({ Value t75651 = get(x_39032, NM(115), SITE(47058)); less(t75651, element(t2_39037, 1.0), 3); }) && ({ Value t75652 = get(x_39032, NM(115), SITE(47059)); less(t75652, element(t2_39037, 2.0), 2); })))); !t75657 ? Value(t75657) : ({ const bool t75656 = !truthy(element(t2_39037, 5.0)); t75656 ? Value(t75656) : ({ const Value t75653 = t2_39037; const Value t75654 = element(t75653, Value(5.0)); ({ const Value t75655[] = {x_39032}; call(t75654, t75653, t75655, uint32_t(1)); }); }); }); });
}
// within3 153313
Value f5031(Value l_39357, double most_39358) { 
Value c2_39359 = get(l_39357, NM(928), SITE(47889));
while ((((f4983(c2_39359) * 1.06) > most_39358) && less(get(c2_39359, NM(6), SITE(47890)), Value(40.0), 1))) {
(void)({ const Value t76628 = c2_39359; const Value t76630 = get(t76628, NM(6), SITE(47891)); const double t76631 = (num(t76630) - 4.0); set(t76628, NM(6), Value(t76631), SITE(47892)); t76631; });
}
while ((((f4983(c2_39359) * 1.06) > most_39358) && less(get(c2_39359, NM(1841), SITE(47893)), Value(30.0), 1))) {
(void)({ const Value t76632 = c2_39359; const Value t76634 = get(t76632, NM(1841), SITE(47894)); const double t76635 = (num(t76634) - 4.0); set(t76632, NM(1841), Value(t76635), SITE(47895)); t76635; });
}
while ((((f4983(c2_39359) * 1.06) > most_39358) && less(get(c2_39359, NM(1834), SITE(47896)), Value(30.0), 1))) {
(void)({ const Value t76636 = c2_39359; const Value t76638 = get(t76636, NM(1834), SITE(47897)); const double t76639 = (num(t76638) - 4.0); set(t76636, NM(1834), Value(t76639), SITE(47898)); t76639; });
}
(void)({ const double t76640 = Jmin(num(get(l_39357, NM(517), SITE(47899))), most_39358); set(l_39357, NM(517), Value(t76640), SITE(47900)); t76640; });
return l_39357;
}
// function 154548
Value w5080(const Call& c) { (void)c;     Value c2_39529 = c[0]; 
return add(TX(3279), c2_39529);
}
// today2 155506
Value f5175(Value s2_39871) { Globals& G = *now_; 
Value refs_39872 = ({ const Value t78790[] = {s2_39871}; call(G.refsOf_4851, undefined, t78790, uint32_t(1)); }); Value car3_39873 = ({ const Value t78797 = ({ const Value t78796 = ({ const Value t78795 = get(s2_39871, NM(2022), SITE(50085)); truthy(t78795) ? t78795 : element(({ const Value t78793 = ({ const Value t78791 = get(s2_39871, NM(1389), SITE(50086)); ({ const Value t78792[] = {Value(function(w5176, "", 1, {s2_39871}, 2))}; invoke(t78791, NM(52), SITE(50087), t78792, uint32_t(1)); }); }); ({ const Value t78794[] = {Value(function(w5177, "", 2, {}, 2))}; invoke(t78793, NM(67), SITE(50088), t78794, uint32_t(1)); }); }), 0.0); }); truthy(t78796) ? t78796 : element(get(s2_39871, NM(1389), SITE(50089)), 0.0); }); truthy(t78797) ? t78797 : null; }); Value days_39874 = Value(array()); Value asks_39875 = Value(array());
Value rows3_39876 = ({ const Value t78804 = ({ const Value t78802 = ({ const Value t78800 = ({ const Value t78798 = f5078(s2_39871); ({ const Value t78799[] = {Value(function(w5178, "", 1, {s2_39871}, 2))}; invoke(t78798, NM(16), SITE(50090), t78799, uint32_t(1)); }); }); ({ const Value t78801[] = {global(NM(501), SITE(50091))}; invoke(t78800, NM(52), SITE(50092), t78801, uint32_t(1)); }); }); ({ const Value t78803[] = {Value(function(w5179, "", 1, {refs_39872, s2_39871}, 2))}; invoke(t78802, NM(16), SITE(50093), t78803, uint32_t(1)); }); }); ({ const Value t78805[] = {Value(function(w5188, "", 2, {}, 2))}; invoke(t78804, NM(67), SITE(50094), t78805, uint32_t(1)); }); });
for (Walk t78806(listed({TX(2955), TX(2954)})); t78806.next();) { Value day17_39908 = t78806.now();
{
Value l2_39909 = ({ const Value t78807 = rows3_39876; ({ const Value t78808[] = {Value(function(w5189, "", 1, {day17_39908}, 2))}; invoke(t78807, NM(52), SITE(50095), t78808, uint32_t(1)); }); }); Value row7_39910 = Value(function(w5190, "row7", 1, {s2_39871}, 2)); Value can5_39911 = ({ const Value t78809 = l2_39909; ({ const Value t78810[] = {Value(function(w5191, "", 1, {}, 2))}; invoke(t78809, NM(52), SITE(50096), t78810, uint32_t(1)); }); });
(void)({ const Value t78811 = days_39874; ({ const Value t78812[] = {made(SHAPE(819), {day17_39908, (equal(day17_39908, TX(2955)) ? ({ const Value t78813 = get(s2_39871, NM(2020), SITE(50097)); truthy(t78813) ? t78813 : get(s2_39871, NM(2021), SITE(50098)); }) : get(s2_39871, NM(2021), SITE(50099))), (truthy(element(can5_39911, 0.0)) ? f5190(element(can5_39911, 0.0), s2_39871) : null), ({ const Value t78816 = (truthy(element(can5_39911, 0.0)) ? ({ const Value t78814 = l2_39909; ({ const Value t78815[] = {Value(function(w5192, "", 1, {can5_39911}, 2))}; invoke(t78814, NM(52), SITE(50100), t78815, uint32_t(1)); }); }) : l2_39909); ({ const Value t78817[] = {row7_39910}; invoke(t78816, NM(16), SITE(50101), t78817, uint32_t(1)); }); }), (!truthy(lengthOf(refs_39872, SITE(50105))) ? TX(3616) : (truthy(({ Value t78822; t78822 = ({ const Value t78823 = element(l2_39909, 0.0); if (t78823.none()) goto L78821; get(t78823, NM(852), SITE(50104)); }); L78821: t78822; })) ? ({ const Value t78819 = ({ const Value t78818[] = {get(element(l2_39909, 0.0), NM(852), SITE(50102))}; call(G.low6_4674, undefined, t78818, uint32_t(1)); }); ({ const Value t78820[] = {regex(TX(3617), ""), TX(2)}; invoke(t78819, NM(1534), SITE(50103), t78820, uint32_t(2)); }); }) : TX(3618)))})}; invoke(t78811, NM(2), SITE(50106), t78812, uint32_t(1)); }); });
}
}
if (truthy(get(s2_39871, NM(766), SITE(50107)))) {
(void)({ const Value t78824 = asks_39875; ({ const Value t78825[] = {made(SHAPE(820), {TX(866), get(get(s2_39871, NM(766), SITE(50108)), NM(1933), SITE(50109)), get(get(s2_39871, NM(766), SITE(50110)), NM(37), SITE(50111)), get(element(get(({ const Value t78826 = G.V2_4864; ({ const Value t78827[] = {s2_39871}; invoke(t78826, NM(1895), SITE(50112), t78827, uint32_t(1)); }); }), NM(1950), SITE(50113)), 0.0), NM(1947), SITE(50114))})}; invoke(t78824, NM(2), SITE(50115), t78825, uint32_t(1)); }); });
}
if (truthy(({ const Value t78828 = lengthOf(get(s2_39871, NM(1921), SITE(50116)), SITE(50117)); !truthy(t78828) ? t78828 : lengthOf(get(s2_39871, NM(1389), SITE(50118)), SITE(50119)); }))) {
(void)({ const Value t78829 = asks_39875; ({ const Value t78830[] = {({ Obj* t78831 = object(2); t78831->put(NM(56), TX(3619)); copyInto(t78831, ({ const Value t78834 = get(({ const Value t78832 = G.V2_4864; ({ const Value t78833[] = {s2_39871}; invoke(t78832, NM(1895), SITE(50120), t78833, uint32_t(1)); }); }), NM(1950), SITE(50121)); ({ const Value t78835[] = {Value(function(w5193, "", 1, {}, 2))}; invoke(t78834, NM(355), SITE(50122), t78835, uint32_t(1)); }); })); Value{t78831}; })}; invoke(t78829, NM(2), SITE(50123), t78830, uint32_t(1)); }); });
}
Value sat_39877 = element(days_39874, 1.0); bool none2_39878 = (!truthy(lengthOf(get(s2_39871, NM(1389), SITE(50124)), SITE(50125))) && !truthy(get(s2_39871, NM(2022), SITE(50126)))); Value l_39879 = f5060(s2_39871); Value lines4_39880 = ({ const Value t78838 = ({ Arr* t78836 = array(2); t78836->push((truthy(lengthOf(get(l_39879, NM(2085), SITE(50131)), SITE(50132))) ? glue({lengthOf(get(l_39879, NM(2085), SITE(50127)), SITE(50128)), TX(2941), (less(lengthOf(get(l_39879, NM(2085), SITE(50129)), SITE(50130)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3620)}) : TX(2))); spread(t78836, ({ const Value t78837[] = {s2_39871}; call(G.weekText_4799, undefined, t78837, uint32_t(1)); })); Value{t78836}; }); ({ const Value t78839[] = {global(NM(501), SITE(50133))}; invoke(t78838, NM(52), SITE(50134), t78839, uint32_t(1)); }); }); Value rest5_39881 = (less(lengthOf(lines4_39880, SITE(50136)), Value(2.0), 1) ? listed({element(lines4_39880, 0.0), glue({({ const Value t78840[] = {({ const Value t78841[] = {({ const Value t78843 = ({ const Value t78842[] = {s2_39871}; call(G.weekSum_4798, undefined, t78842, uint32_t(1)); }); ({ const Value t78844[] = {Value(function(w5194, "", 1, {}, 2))}; invoke(t78843, NM(16), SITE(50135), t78844, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t78841, uint32_t(1)); })}; call(G.plus_4678, undefined, t78840, uint32_t(1)); }), TX(3621)})}) : lines4_39880); Value next3_39882 = ({ const Value t78845[] = {(({ Value t78846 = get(s2_39871, NM(1895), SITE(50137)); less(t78846, Value(G.WEEKS_4593), 3); }) ? TX(3622) : TX(3623)), listed({TX(2885)}), ({ Obj* t78847 = object(2); t78847->put(NM(1131), ({ const Value t78848 = rest5_39881; ({ const Value t78849[] = {TX(1864)}; invoke(t78848, NM(17), SITE(50138), t78849, uint32_t(1)); }); })); copyInto(t78847, ({ const Value t78850[] = {({ const Value t78851[] = {({ const Value t78853 = ({ const Value t78852[] = {s2_39871}; call(G.weekSum_4798, undefined, t78852, uint32_t(1)); }); ({ const Value t78854[] = {Value(function(w5195, "", 1, {}, 2))}; invoke(t78853, NM(16), SITE(50139), t78854, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t78851, uint32_t(1)); })}; call(G.net3_4800, undefined, t78850, uint32_t(1)); })); Value{t78847}; })}; call(G.ch_4856, undefined, t78845, uint32_t(3)); });
Value lost2_39883 = ({ const Value t78860 = get(sat_39877, NM(2001), SITE(50140)); !truthy(t78860) ? t78860 : ({ Value t78856; t78856 = ({ const Value t78859 = ({ const Value t78857 = rows3_39876; ({ const Value t78858[] = {Value(function(w5196, "", 1, {sat_39877}, 2))}; invoke(t78857, NM(355), SITE(50141), t78858, uint32_t(1)); }); }); if (t78859.none()) goto L78855; get(t78859, NM(2152), SITE(50142)); }); L78855: t78856; }); });
Value main_39884 = (less(get(s2_39871, NM(883), SITE(50152)), Value(0.0), 0) ? ({ Obj* t78861 = object(2); copyInto(t78861, ({ const Value t78862[] = {TX(3624), listed({TX(3016)})}; call(G.go_4857, undefined, t78862, uint32_t(2)); })); t78861->put(NM(1131), TX(3625)); Value{t78861}; }) : (none2_39878 ? ({ Obj* t78863 = object(2); copyInto(t78863, ({ const Value t78864[] = {TX(3626), listed({TX(3627)})}; call(G.go_4857, undefined, t78864, uint32_t(2)); })); t78863->put(NM(1131), glue({lengthOf(get(s2_39871, NM(1727), SITE(50143)), SITE(50144)), TX(3628)})); Value{t78863}; }) : (truthy(({ const Value t78870 = ({ const bool t78869 = !truthy(get(sat_39877, NM(858), SITE(50150))); !t78869 ? Value(t78869) : get(sat_39877, NM(2001), SITE(50151)); }); !truthy(t78870) ? t78870 : Value(!truthy(lost2_39883)); })) ? ({ Obj* t78865 = object(2); copyInto(t78865, ({ const Value t78866[] = {get(get(sat_39877, NM(2001), SITE(50145)), NM(1948), SITE(50146)), get(get(sat_39877, NM(2001), SITE(50147)), NM(504), SITE(50148))}; call(G.go_4857, undefined, t78866, uint32_t(2)); })); t78865->put(NM(1131), (truthy(({ const Value t78867 = rows3_39876; ({ const Value t78868[] = {Value(function(w5197, "", 1, {}, 2))}; invoke(t78867, NM(55), SITE(50149), t78868, uint32_t(1)); }); })) ? TX(3629) : TX(2954))); Value{t78865}; }) : next3_39882)));
Value best2_39885 = ({ const Value t78871[] = {s2_39871}; call(G.place6_4842, undefined, t78871, uint32_t(1)); }); Value work2_39886 = ({ const Value t78878 = ({ const Value t78876 = get(({ const Value t78874 = get(({ const Value t78872 = G.V2_4864; ({ const Value t78873[] = {s2_39871}; invoke(t78872, NM(1895), SITE(50153), t78873, uint32_t(1)); }); }), NM(1950), SITE(50154)); ({ const Value t78875[] = {Value(function(w5198, "", 1, {}, 2))}; invoke(t78874, NM(355), SITE(50155), t78875, uint32_t(1)); }); }), NM(1947), SITE(50156)); ({ const Value t78877[] = {Value(function(w5199, "", 1, {}, 2))}; invoke(t78876, NM(52), SITE(50157), t78877, uint32_t(1)); }); }); ({ const Value t78879[] = {Value(function(w5200, "", 1, {s2_39871}, 2))}; invoke(t78878, NM(16), SITE(50158), t78879, uint32_t(1)); }); });
Value id_39887 = ({ const Value t78880 = G.TALE_4866; ({ const Value t78881[] = {s2_39871}; invoke(t78880, NM(1982), SITE(50159), t78881, uint32_t(1)); }); }); Value tale3_39888 = ({ const Value t78885 = id_39887; !truthy(t78885) ? t78885 : ({ Obj* t78882 = object(3); copyInto(t78882, ({ const Value t78883 = G.TALE_4866; ({ const Value t78884[] = {s2_39871, id_39887}; invoke(t78883, NM(37), SITE(50160), t78884, uint32_t(2)); }); })); t78882->put(NM(1941), Value(equal(get(get(s2_39871, NM(1978), SITE(50161)), NM(1941), SITE(50162)), id_39887))); t78882->put(NM(1895), get(s2_39871, NM(1895), SITE(50163))); Value{t78882}; }); });
return made(SHAPE(821), {tale3_39888, ({ const Value t78886 = G.TALE_4866; ({ const Value t78887[] = {s2_39871}; invoke(t78886, NM(1890), SITE(50164), t78887, uint32_t(1)); }); }), car3_39873, (!truthy(car3_39873) ? TX(2) : (equal(get(s2_39871, NM(2022), SITE(50175)), car3_39873) ? TX(3630) : (({ Value t78900 = get(car3_39873, NM(922), SITE(50174)); less(t78900, ({ const Value t78899[] = {s2_39871}; call(G.stamp2_4713, undefined, t78899, uint32_t(1)); }), 1); }) ? TX(3631) : (truthy(get(car3_39873, NM(1909), SITE(50173))) ? TX(3632) : (((less(get(car3_39873, NM(1834), SITE(50170)), Value(0.0), 2) || less(get(car3_39873, NM(1841), SITE(50171)), Value(0.0), 2)) || less(get(car3_39873, NM(1913), SITE(50172)), Value(0.0), 2)) ? TX(3633) : (truthy(lengthOf(({ const Value t78898[] = {car3_39873}; call(G.lastRuns_4706, undefined, t78898, uint32_t(1)); }), SITE(50169))) ? glue({TX(3634), ({ const Value t78888[] = {({ const Value t78889[] = {car3_39873}; call(G.expected_4707, undefined, t78889, uint32_t(1)); })}; call(G.sec5_4601, undefined, t78888, uint32_t(1)); }), TX(3242)}) : ({ const Value t78897 = element(({ const Value t78892 = ({ const Value t78890 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t78891[] = {Value(function(w5201, "", 1, {car3_39873}, 2))}; invoke(t78890, NM(52), SITE(50165), t78891, uint32_t(1)); }); }); ({ const Value t78893[] = {Value(function(w5202, "", 1, {car3_39873}, 2))}; invoke(t78892, NM(16), SITE(50166), t78893, uint32_t(1)); }); }), 0.0); truthy(t78897) ? t78897 : (truthy(({ Value t78895; t78895 = ({ const Value t78896 = get(car3_39873, NM(1907), SITE(50167)); if (t78896.none()) goto L78894; lengthOf(t78896, SITE(50168)); }); L78894: t78895; })) ? TX(3635) : TX(3636)); }))))))), ({ const Value t78901 = asks_39875; ({ const Value t78902[] = {Value(function(w5203, "", 1, {s2_39871}, 2))}; invoke(t78901, NM(16), SITE(50176), t78902, uint32_t(1)); }); }), days_39874, work2_39886, get(s2_39871, NM(1922), SITE(50177)), (({ Value t78907 = ({ Value t78904; t78904 = ({ const Value t78905 = get(s2_39871, NM(2084), SITE(50180)); if (t78905.none()) goto L78903; get(t78905, NM(4), SITE(50181)); }); L78903: t78904; }); less(t78907, Value((num(({ const Value t78906[] = {s2_39871}; call(G.stamp2_4713, undefined, t78906, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_39871, NM(2084), SITE(50178)), NM(122), SITE(50179)) : TX(2)), main_39884, (truthy(({ const Value t78911 = ({ const bool t78910 = equal(main_39884, next3_39882); !t78910 ? Value(t78910) : lost2_39883; }); !truthy(t78911) ? t78911 : Value(!truthy(get(sat_39877, NM(858), SITE(50188)))); })) ? ({ Obj* t78908 = object(2); copyInto(t78908, ({ const Value t78909[] = {get(get(sat_39877, NM(2001), SITE(50182)), NM(1948), SITE(50183)), get(get(sat_39877, NM(2001), SITE(50184)), NM(504), SITE(50185))}; call(G.go_4857, undefined, t78909, uint32_t(2)); })); t78908->put(NM(1131), TX(3637)); Value{t78908}; }) : ((equal(main_39884, next3_39882) || (none2_39878 && !truthy(lengthOf(get(s2_39871, NM(1727), SITE(50186)), SITE(50187))))) ? null : next3_39882)), listed({listed({TX(3627), glue({lengthOf(get(s2_39871, NM(1727), SITE(50189)), SITE(50190)), TX(3638)}), TX(3639)}), listed({TX(3640), TX(3641), TX(3642)}), listed({TX(663), (truthy(best2_39885) ? element(({ const Value t78912 = best2_39885; ({ const Value t78913[] = {TX(197)}; invoke(t78912, NM(20), SITE(50191), t78913, uint32_t(1)); }); }), 0.0) : TX(3643)), TX(3644)}), listed({TX(3016), (truthy(get(s2_39871, NM(1954), SITE(50194))) ? ({ const Value t78914[] = {Value((-num(get(get(s2_39871, NM(1954), SITE(50192)), NM(12), SITE(50193)))))}; call(G.money_4599, undefined, t78914, uint32_t(1)); }) : TX(3645)), TX(3646)}), listed({TX(3613), glue({TX(3647), ({ const Value t78920 = ({ Value t78916; t78916 = ({ const Value t78919 = ({ const Value t78917 = get(s2_39871, NM(2031), SITE(50195)); ({ const Value t78918[] = {Value((-1.0))}; invoke(t78917, NM(53), SITE(50196), t78918, uint32_t(1)); }); }); if (t78919.none()) goto L78915; get(t78919, NM(4), SITE(50197)); }); L78915: t78916; }); !t78920.none() ? t78920 : Value(1.0); })}), TX(3648)})})});
}
// function 155510
Value w5184(const Call& c) { (void)c;     Value x_39901 = c[0]; 
return get(x_39901, NM(852), SITE(50238));
}
// row7 155513
Value f5190(Value r_39913, Value s2_39871) { Globals& G = *now_; 
return ({ const Value t78981[] = {get(get(r_39913, NM(551), SITE(50248)), NM(64), SITE(50249)), listed({TX(3614), get(get(r_39913, NM(551), SITE(50250)), NM(193), SITE(50251))}), made(SHAPE(823), {({ const Value t78982[] = {get(r_39913, NM(551), SITE(50252)), s2_39871}; call(G.shortly_4847, undefined, t78982, uint32_t(2)); }), get(r_39913, NM(2091), SITE(50253)), get(r_39913, NM(852), SITE(50254))})}; call(G.go_4857, undefined, t78981, uint32_t(3)); });
}
Value w5190(const Call& c) { (void)c; const Value s2_39871 = c.fn->held_()[0]; return Value(f5190(c[0], s2_39871)); }
// function 155527
Value w5201(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39873 = c.fn->held_()[0];  Value d_39924 = c[0]; 
return lengthOf(({ const Value t78991[] = {car3_39873, d_39924}; call(G.lastRuns_4706, undefined, t78991, uint32_t(2)); }), SITE(50269));
}
// man 157305
Value f5320(Value t_40361, Value who4_40362, Value keys4_40363, Value base10_40364) { Globals& G = *now_; if (missing(base10_40364)) base10_40364 = Value(object()); 
double n3_40365 = 0.0;
while ((({ double t80024 = (n3_40365 + 1.0); less(Value(t80024), lengthOf(keys4_40363, SITE(50966)), 0); }) && less(element(element(keys4_40363, (n3_40365 + 1.0)), 0.0), t_40361, 2))) {
(n3_40365 = (n3_40365 + 1.0));
}
const Value t80025 = listOf(element(keys4_40363, n3_40365)); Value t0_40366 = element(t80025, 0.0); Value x02_40367 = element(t80025, 1.0); Value pose3_40368 = element(t80025, 2.0); Value t80026 = element(t80025, 3.0); if (t80026.undef()) t80026 = Value(object()); Value o_40369 = t80026; Value nx_40370 = element(keys4_40363, (n3_40365 + 1.0)); Value m3_40371 = ({ Obj* t80027 = object(7); t80027->put(NM(907), who4_40362); t80027->put(NM(7), x02_40367); t80027->put(NM(113), pose3_40368); t80027->put(NM(122), Value((num(t_40361) - num(t0_40366)))); t80027->put(NM(114), Value(1.0)); copyInto(t80027, base10_40364); copyInto(t80027, o_40369); Value{t80027}; });
if (truthy(({ const Value t80028 = nx_40370; !truthy(t80028) ? t80028 : Value((std::fabs((num(element(nx_40370, 1.0)) - num(x02_40367))) > 0.02)); }))) {
{
Value u_40372 = (truthy(get(o_40369, NM(967), SITE(50967))) ? ({ const Value t80029[] = {t_40361, t0_40366, element(nx_40370, 0.0)}; call(G.S15_4916, undefined, t80029, uint32_t(3)); }) : ({ const Value t80030[] = {Value(({ double t80031 = (num(t_40361) - num(t0_40366)); (t80031 / (num(element(nx_40370, 0.0)) - num(t0_40366))); }))}; call(G.clamp33_4914, undefined, t80030, uint32_t(1)); }));
(void)({ const Value t80033 = ({ const Value t80032[] = {x02_40367, element(nx_40370, 1.0), u_40372}; call(G.mix20_4913, undefined, t80032, uint32_t(3)); }); set(m3_40371, NM(7), t80033, SITE(50968)); t80033; });
if (!truthy(get(o_40369, NM(967), SITE(50969)))) {
{
(void)({ const double t80035 = ({ double t80034 = ((num(get(m3_40371, NM(7), SITE(50970))) - num(x02_40367)) / 0.42); (t80034 * Jsign((num(element(nx_40370, 1.0)) - num(x02_40367)))); }); set(m3_40371, NM(111), Value(t80035), SITE(50971)); t80035; });
(void)({ const double t80036 = Jsign((num(element(nx_40370, 1.0)) - num(x02_40367))); set(m3_40371, NM(114), Value(t80036), SITE(50972)); t80036; });
if (truthy(get(o_40369, NM(533), SITE(50973)))) {
{
(void)({ const double t80037 = (-num(get(m3_40371, NM(114), SITE(50974)))); set(m3_40371, NM(114), Value(t80037), SITE(50975)); t80037; });
(void)({ const double t80038 = (-num(get(m3_40371, NM(111), SITE(50976)))); set(m3_40371, NM(111), Value(t80038), SITE(50977)); t80038; });
}
}
}
}
}
}
return m3_40371;
}
Value w5320(const Call& c) { (void)c;  return Value(f5320(c[0], c[1], c[2], c[3])); }
// lying3 157446
Value f5322(Value id_40384, Value c2_40385, Value ACTS3_40386) { 
const Value t80054 = c2_40385; needObject(t80054); Value G16_40387 = get(t80054, NM(425), SITE(50992));
if (truthy(get(G16_40387, NM(1131), SITE(50993)))) {
return null;
}
Value who4_40388 = get(c2_40385, NM(907), SITE(50994));
if ((equal(id_40384, TX(2720)) || equal(id_40384, TX(2721)))) {
return (equal(get(G16_40387, NM(56), SITE(50995)), TX(1285)) ? f5329(c2_40385, id_40384) : f5323(c2_40385, id_40384));
}
if (truthy(({ const bool t80055 = equal(id_40384, TX(3923)); !t80055 ? Value(t80055) : ACTS3_40386; }))) {
return f5335(c2_40385, ACTS3_40386);
}
if (equal(id_40384, TX(3924))) {
return f5341(c2_40385);
}
if (truthy(({ const Value t80058 = ({ const Value t80057 = ({ const bool t80056 = !equal(get(G16_40387, NM(56), SITE(50996)), TX(1285)); !t80056 ? Value(t80056) : get(G16_40387, NM(2164), SITE(50997)); }); !truthy(t80057) ? t80057 : Value((equal(id_40384, TX(1110)) || equal(id_40384, TX(2735)))); }); !truthy(t80058) ? t80058 : ACTS3_40386; }))) {
return f5348(c2_40385, id_40384, ACTS3_40386);
}
return null;
}
// function 158359
Value w5413(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40684 = c.fn->held_()[0]; const Value s2_40683 = c.fn->held_()[1];  Value p3_40694 = c[0]; 
return ({ const Value t80758[] = {p3_40694, t_40684, made(SHAPE(860), {get(s2_40683, NM(2182), SITE(51365)), get(s2_40683, NM(2182), SITE(51366))})}; call(G.cat2_4972, undefined, t80758, uint32_t(3)); });
}
// function 159978
Value w5550(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41093 = c.fn->held_()[0];  Value p4_41115 = c[0]; 
return ({ const Value t82151[] = {p4_41115, made(SHAPE(767), {t_41093})}; call(G.mouse_1545, undefined, t82151, uint32_t(2)); });
}
// function 160192
Value w5557(const Call& c) { (void)c;     Value p3_41144 = c[0]; 
return ({ const Value t82222 = p3_41144; ({ const Value t82223[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4345), Value(0.005)}; invoke(t82222, NM(183), SITE(52132), t82223, uint32_t(3)); }); });
}
// function 160753
Value w5587(const Call& c) { (void)c;     Value p2_41228 = c[0]; 
(void)({ const Value t82494 = p2_41228; ({ const Value t82495[] = {TX(4362), TX(4353)}; invoke(t82494, NM(217), SITE(52245), t82495, uint32_t(2)); }); });
return undefined;
}
// at 161060
Value w5667(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41481 = c.fn->held_()[0]; const bool v_41479 = truthy(c.fn->held_()[1]); const Value d_41476 = c.fn->held_()[2]; const Value G16_41478 = c.fn->held_()[3]; const Value z_41482 = c.fn->held_()[4]; const Value X_41480 = c.fn->held_()[5];  Value t_41483 = c[0]; 
Value k_41484 = ({ const Value t82908 = r_41481; ({ const Value t82909[] = {t_41483}; invoke(t82908, NM(53), SITE(52544), t82909, uint32_t(1)); }); });
if (v_41479) {
(void)({ const double t82910 = 1.0; set(k_41484, NM(664), Value(t82910), SITE(52545)); t82910; });
}
return ({ Obj* t82911 = object(2); copyInto(t82911, ({ const Value t82912[] = {d_41476, G16_41478, t_41483}; call(G.dead_5111, undefined, t82912, uint32_t(3)); })); t82911->put(NM(2185), listed({({ const Value t82913 = z_41482; ({ const Value t82914[] = {t_41483}; invoke(t82913, NM(53), SITE(52546), t82914, uint32_t(1)); }); }), k_41484, made(SHAPE(917), {TX(2873), Value((num(X_41480) - 0.05)), Value(1.0), TX(941), t_41483})})); Value{t82911}; });
}
// function 161136
Value w5699(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41548 = c.fn->held_()[0]; const Value t_41558 = c.fn->held_()[1]; const double dx_41559 = num(c.fn->held_()[2]); const Value G16_41549 = c.fn->held_()[3]; const double hit2_41550 = num(c.fn->held_()[4]); const double q2_41563 = num(c.fn->held_()[5]);  Value p_41567 = c[0]; 
(void)({ const Value t83065[] = {p_41567, get(P14_41548, NM(341), SITE(52670)), f5694(t_41558, hit2_41550), Value(1.0)}; call(G.mesh_1578, undefined, t83065, uint32_t(4)); });
(void)({ const Value t83066 = p_41567; ({ const Value t83067[] = {add(add(Value(dx_41559), get(G16_41549, NM(534), SITE(52671))), Value(0.16)), Value(0.86), Value(function(w5700, "", 1, {}, 2))}; invoke(t83066, NM(431), SITE(52672), t83067, uint32_t(3)); }); });
if (less(t_41558, Value(hit2_41550), 1)) {
(void)({ const Value t83068 = p_41567; ({ const Value t83069[] = {add(add(get(P14_41548, NM(341), SITE(52673)), Value(0.55)), Value((1.1 * q2_41563))), Value(0.1), Value(function(w5701, "", 1, {}, 2)), Value(((-q2_41563) * 11.0))}; invoke(t83068, NM(431), SITE(52674), t83069, uint32_t(4)); }); });
}
return undefined;
}
// function 161542
Value w5774(const Call& c) { (void)c;   const double R3_41882 = num(c.fn->held_()[0]);  Value p2_41894 = c[0]; 
return ({ const Value t83706 = p2_41894; ({ const Value t83707[] = {Value(0.0), Value(R3_41882), Value(0.4)}; invoke(t83706, NM(315), SITE(53067), t83707, uint32_t(3)); }); });
}
// patch3 161776
Value f5834(Value c2_42091) { Globals& G = *now_; 
if (truthy(({ const Value t84023 = ({ const Value t84020 = G.NOSTEEL_5151; ({ const Value t84021[] = {({ const Value t84022[] = {get(get(c2_42091, NM(425), SITE(53237)), NM(110), SITE(53238))}; call(G.bodyOf_87, undefined, t84022, uint32_t(1)); })}; invoke(t84020, NM(57), SITE(53239), t84021, uint32_t(1)); }); }); truthy(t84023) ? t84023 : get(get(c2_42091, NM(425), SITE(53240)), NM(1131), SITE(53241)); }))) {
return f5831(c2_42091);
}
const Value t84024 = c2_42091; needObject(t84024); Value G16_42092 = get(t84024, NM(425), SITE(53242)); Value wx_42093 = add(get(G16_42092, NM(128), SITE(53243)), Value(0.1)); Value wy_42094 = add(get(G16_42092, NM(528), SITE(53244)), Value(0.07)); double mx_42095 = (num(wx_42093) - 0.62);
return made(SHAPE(844), {TX(458), listed({wx_42093, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42091, NM(907), SITE(53245)), TX(458)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4517), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5835, "at", 1, {wx_42093, c2_42091, Value(mx_42095), wy_42094}, 0))});
}
Value w5834(const Call& c) { (void)c;  return Value(f5834(c[0])); }
// keepWear 172587
Value f6021() { Globals& G = *now_; 
Value t_42896 = get(G.host3_5560, NM(937), SITE(54529));
if (truthy(({ const Value t85671 = ({ const Value t85668 = ({ const Value t85666 = ({ const Value t85664 = get(G.S36_5579, NM(1781), SITE(54530)); truthy(t85664) ? t85664 : Value(!equal(get(get(G.S36_5579, NM(2323), SITE(54531)), NM(2324), SITE(54532)), Value(2.0))); }); truthy(t85666) ? t85666 : Value(({ Value t85665 = get(G.S36_5579, NM(2316), SITE(54533)); equal(t85665, ({ 0.0; undefined; })); })); }); truthy(t85668) ? t85668 : Value(({ Value t85667 = get(t_42896, NM(1834), SITE(54534)); equal(t85667, ({ 0.0; undefined; })); })); }); truthy(t85671) ? t85671 : Value((({ Value t85670 = ({ const Value t85669 = global(NM(1026), SITE(54535)); invoke(t85669, NM(937), SITE(54536), nullptr, uint32_t(0)); }); (num(t85670) - num(get(G.S36_5579, NM(2321), SITE(54537)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t85673 = get(G.S36_5579, NM(2012), SITE(54542)); Value t85674 = get(G.S36_5579, NM(2316), SITE(54543)); ({ const Value t85672 = listed({Value(Jmax(0.0, num(get(t_42896, NM(1834), SITE(54538))))), Value(Jmax(0.0, num(get(t_42896, NM(1841), SITE(54539))))), get(t_42896, NM(1693), SITE(54540)), Value((less(get(t_42896, NM(1915), SITE(54541)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t85673, t85674, t85672); t85672; }); });
(void)({ const Value t85675 = G.store4_4336; ({ const Value t85676[] = {TX(4740), get(G.S36_5579, NM(2012), SITE(54544))}; invoke(t85675, NM(179), SITE(54545), t85676, uint32_t(2)); }); });
return undefined;
}
Value w6021(const Call& c) { (void)c;  return Value(f6021()); }
// slip2 173066
Value f6037(Value t_42948) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1781), SITE(54817)))) {
return ({ const Value t85900 = G.runs4_5831; ({ const Value t85901[] = {({ const Value t85902[] = {TX(4755)}; call(G.__5552, undefined, t85902, uint32_t(1)); }), t_42948}; invoke(t85900, NM(1988), SITE(54818), t85901, uint32_t(2)); }); });
}
Value r_42949 = get(G.S36_5579, NM(336), SITE(54819)); Value c2_42950 = ({ Value t85903 = G.cars5_5557; element(t85903, get(G.S36_5579, NM(110), SITE(54820))); }); Value b_42951 = ({ const Value t85904[] = {get(G.S36_5579, NM(110), SITE(54821))}; call(G.best_5608, undefined, t85904, uint32_t(1)); }); bool foul_42952 = less(get(t_42948, NM(1751), SITE(54822)), Value(0.0), 1); Value mine5_42953 = (!looseEqual(get(r_42949, NM(2047), SITE(54825)), null) ? ({ Value t85905 = get(t_42948, NM(1468), SITE(54823)); add(t85905, get(r_42949, NM(2047), SITE(54824))); }) : null); Value rv_42954 = call(G.rivalData_5610, undefined, nullptr, uint32_t(0)); Value theirs_42955 = ({ const Value t85906 = rv_42954; !truthy(t85906) ? t85906 : get(rv_42954, NM(467), SITE(54826)); });
(void)({ const bool t85907 = true; set(r_42949, NM(329), Value(t85907), SITE(54827)); t85907; });
bool counts_42956 = (!looseEqual(get(r_42949, NM(2047), SITE(54828)), null) && !foul_42952); bool record_42957 = ((counts_42956 && !truthy(get(r_42949, NM(488), SITE(54829)))) && (!truthy(b_42951) || ({ Value t85908 = get(r_42949, NM(2047), SITE(54830)); less(t85908, get(b_42951, NM(2047), SITE(54831)), 0); })));
if (record_42957) {
(void)({ const Value t85909 = G.strip4_5571; ({ const Value t85910[] = {Value(101.0)}; invoke(t85909, NM(2030), SITE(54832), t85910, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t85912 = ({ const Value t85911 = theirs_42955; !truthy(t85911) ? t85911 : Value(counts_42956); }); !truthy(t85912) ? t85912 : Value(less(mine5_42953, theirs_42955, 0)); }))) {
(void)({ const Value t85913 = G.strip4_5571; ({ const Value t85914[] = {Value(102.0), Value(1.0)}; invoke(t85913, NM(2030), SITE(54833), t85914, uint32_t(2)); }); });
}
}
Value title_42958 = (looseEqual(get(r_42949, NM(2047), SITE(54836)), null) ? TX(4757) : (foul_42952 ? TX(4758) : (record_42957 ? glue({({ const Value t85915[] = {get(r_42949, NM(2047), SITE(54834))}; call(G.f2_5617, undefined, t85915, uint32_t(1)); }), TX(4759)}) : ({ const Value t85916[] = {get(r_42949, NM(2047), SITE(54835))}; call(G.f2_5617, undefined, t85916, uint32_t(1)); })))); Value sub2_42959 = Value(array());
if (!looseEqual(get(r_42949, NM(1976), SITE(54837)), null)) {
(void)({ const Value t85917 = sub2_42959; ({ const Value t85918[] = {glue({TX(4760), ({ const Value t85919 = G.U_21; ({ const Value t85920[] = {get(r_42949, NM(1976), SITE(54838))}; invoke(t85919, NM(167), SITE(54839), t85920, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(54840)), TX(2794)})}; invoke(t85917, NM(2), SITE(54841), t85918, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_42949, NM(12), SITE(54842)), null) && !looseEqual(get(r_42949, NM(2047), SITE(54843)), null))) {
(void)({ const Value t85921 = sub2_42959; ({ const Value t85922[] = {glue({TX(4761), ({ const Value t85923 = G.U_21; ({ const Value t85924[] = {TX(2440), get(r_42949, NM(12), SITE(54844))}; invoke(t85923, NM(77), SITE(54845), t85924, uint32_t(2)); }); }), TX(4762)})}; invoke(t85921, NM(2), SITE(54846), t85922, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t85925 = theirs_42955; !truthy(t85925) ? t85925 : Value(counts_42956); }))) {
(void)({ const Value t85926 = sub2_42959; ({ const Value t85927[] = {(less(mine5_42953, theirs_42955, 0) ? glue({TX(4763), (equal(get(rv_42954, NM(64), SITE(54847)), TX(4744)) ? TX(4764) : TX(4765)), TX(3539), ({ const Value t85928[] = {Value((num(theirs_42955) - num(mine5_42953)))}; call(G.f2_5617, undefined, t85928, uint32_t(1)); }), TX(3242)}) : glue({(equal(get(rv_42954, NM(64), SITE(54848)), TX(4744)) ? TX(4766) : TX(4767)), TX(4768), ({ const Value t85929[] = {Value((num(mine5_42953) - num(theirs_42955)))}; call(G.f2_5617, undefined, t85929, uint32_t(1)); }), TX(3242)}))}; invoke(t85926, NM(2), SITE(54849), t85927, uint32_t(1)); }); });
}
if (truthy(({ const Value t85930 = get(r_42949, NM(488), SITE(54850)); !truthy(t85930) ? t85930 : Value(counts_42956); }))) {
(void)({ const Value t85931 = sub2_42959; ({ const Value t85932[] = {glue({get(r_42949, NM(488), SITE(54851)), TX(4769)})}; invoke(t85931, NM(2), SITE(54852), t85932, uint32_t(1)); }); });
}
(void)({ const Value t85933 = sub2_42959; ({ Arr* t85934 = array(1); spread(t85934, ({ const Value t85937 = ({ Arr* t85935 = array(1); spread(t85935, ({ const Value t85936[] = {get(r_42949, NM(1724), SITE(54853))}; construct(global(NM(454), SITE(54854)), t85936, uint32_t(1)); })); Value{t85935}; }); ({ const Value t85938[] = {Value(function(w6038, "", 1, {}, 2))}; invoke(t85937, NM(16), SITE(54855), t85938, uint32_t(1)); }); })); const Value t85934r = invoke(t85933, NM(2), SITE(54856), t85934->a, uint32_t(t85934->n)); keep(t85934); t85934r; }); });
bool broken_42960 = ((less(get(t_42948, NM(1834), SITE(54857)), Value(99.0), 0) || less(get(t_42948, NM(1841), SITE(54858)), Value(99.0), 0)) || less(get(t_42948, NM(2066), SITE(54859)), Value(0.0), 1)); bool finished_42961 = (less(get(t_42948, NM(1834), SITE(54860)), Value(0.0), 2) || less(get(t_42948, NM(1841), SITE(54861)), Value(0.0), 2));
Value old3_42962 = ({ const Value t85942 = ({ Value t85940; t85940 = ({ const Value t85941 = b_42951; if (t85941.none()) goto L85939; get(t85941, NM(2335), SITE(54862)); }); L85939: t85940; }); truthy(t85942) ? t85942 : Value(array()); }); Value rows3_42963 = ({ const Value t85947 = ({ const Value t85945 = ({ const Value t85943 = G.SPLITS_26; ({ const Value t85944[] = {Value(function(w6039, "", 1, {}, 2))}; invoke(t85943, NM(52), SITE(54863), t85944, uint32_t(1)); }); }); ({ const Value t85946[] = {Value(function(w6040, "", 2, {r_42949, old3_42962}, 2))}; invoke(t85945, NM(16), SITE(54864), t85946, uint32_t(1)); }); }); ({ const Value t85948[] = {TX(2)}; invoke(t85947, NM(17), SITE(54865), t85948, uint32_t(1)); }); });
(void)f6030(t_42948);
Value el2_42964 = ({ const Value t85949[] = {TX(4755)}; call(G.__5552, undefined, t85949, uint32_t(1)); });
(void)({ const Value t85960 = glue({TX(4770), title_42958, TX(4771), ({ const Value t85950 = sub2_42959; ({ const Value t85951[] = {TX(197)}; invoke(t85950, NM(17), SITE(54866), t85951, uint32_t(1)); }); }), TX(4772), ({ const Value t85952[] = {get(G.S36_5579, NM(422), SITE(54867)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t85952, uint32_t(2)); }), TX(4773), ({ const Value t85953[] = {get(get(G.S36_5579, NM(928), SITE(54868)), NM(64), SITE(54869))}; call(G.esc2_5789, undefined, t85953, uint32_t(1)); }), TX(4774), get(G.U_21, NM(115), SITE(54870)), TX(4775), (truthy(b_42951) ? TX(4776) : TX(2)), TX(4777), (truthy(({ const Value t85955 = lengthOf(get(r_42949, NM(2335), SITE(54872)), SITE(54873)); truthy(t85955) ? t85955 : Value(foul_42952); })) ? ({ const Value t85954[] = {get(t_42948, NM(1468), SITE(54871))}; call(G.f2_5617, undefined, t85954, uint32_t(1)); }) : TX(3414)), TX(4778), rows3_42963, TX(4779), (truthy(lengthOf(get(r_42949, NM(2019), SITE(54877)), SITE(54878))) ? glue({TX(4780), ({ const Value t85958 = ({ const Value t85956 = get(r_42949, NM(2019), SITE(54874)); ({ const Value t85957[] = {Value(function(w6041, "", 2, {}, 2))}; invoke(t85956, NM(16), SITE(54875), t85957, uint32_t(1)); }); }); ({ const Value t85959[] = {TX(2)}; invoke(t85958, NM(17), SITE(54876), t85959, uint32_t(1)); }); }), TX(2687)}) : TX(2)), TX(4781), ((broken_42960 && equal(get(get(G.S36_5579, NM(2323), SITE(54879)), NM(2324), SITE(54880)), Value(2.0))) ? glue({TX(4782), (finished_42961 ? TX(4783) : TX(2)), TX(4784)}) : TX(2)), ((finished_42961 && equal(get(get(G.S36_5579, NM(2323), SITE(54881)), NM(2324), SITE(54882)), Value(2.0))) ? TX(2) : TX(4785)), TX(2687)}); set(el2_42964, NM(2348), t85960, SITE(54883)); t85960; });
return undefined;
}
// placeOn 174657
Value f6070() { Globals& G = *now_; 
if (truthy(({ const bool t86425 = equal(get(G.S36_5579, NM(322), SITE(55367)), TX(2780)); !t86425 ? Value(t86425) : get(G.tour_5823, NM(922), SITE(55368)); }))) {
{
(void)({ const Value t86426 = get(G.tour_5823, NM(871), SITE(55369)); invoke(t86426, NM(447), SITE(55370), nullptr, uint32_t(0)); });
return ({ const Value t86427[] = {Value(10.0)}; call(G.buzz_5616, undefined, t86427, uint32_t(1)); });
}
}
if (truthy(({ const bool t86428 = equal(get(G.S36_5579, NM(322), SITE(55371)), TX(2780)); !t86428 ? Value(t86428) : get(G.tour_5823, NM(2377), SITE(55372)); }))) {
{
(void)({ const Value t86429[] = {G.holdOut_5826}; call(global(NM(1212), SITE(55373)), undefined, t86429, uint32_t(1)); });
(void)(G.holdOut_5826 = ({ const Value t86430[] = {Value(function(w6071, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1028), SITE(55374)), undefined, t86430, uint32_t(2)); }));
return undefined;
}
}
(void)f6067();
return undefined;
}
// tank 29
Value w6115(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_189;
}
// c2 502
Value f6163(Value v_43314, Value unit3_43306) { Globals& G = *now_; 
return ({ const Value t87835 = G.U_21; ({ const Value t87836[] = {unit3_43306, v_43314}; invoke(t87835, NM(302), SITE(56955), t87836, uint32_t(2)); }); });
}
// back 1291
Value w6279(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43699 = c.fn->held_()[0];  Value p_43859 = c[0]; Value S37_43860 = c[1]; 
(void)({ const Value t88898 = p_43859; ({ const Value t88899[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5227), TX(5228), Value(1.3)}; invoke(t88898, NM(278), SITE(57817), t88899, uint32_t(5)); }); });
(void)({ const Value t88900 = p_43859; ({ const Value t88901[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5229)}; invoke(t88900, NM(2515), SITE(57818), t88901, uint32_t(5)); }); });
(void)({ const Value t88902 = p_43859; ({ const Value t88903[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5185)}; invoke(t88902, NM(231), SITE(57819), t88903, uint32_t(4)); }); });
(void)({ const Value t88904 = p_43859; ({ const Value t88905[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t88906 = p_43859; ({ const Value t88907[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t88906, NM(1045), SITE(57820), t88907, uint32_t(3)); }); })}; invoke(t88904, NM(47), SITE(57821), t88905, uint32_t(5)); }); });
(void)({ const Value t88908 = p_43859; ({ const Value t88909[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5230), TX(5231)}; invoke(t88908, NM(680), SITE(57822), t88909, uint32_t(5)); }); });
(void)({ const Value t88910 = p_43859; ({ const Value t88911[] = {S37_43860, Value(88.0), made(SHAPE(1107), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5232), TX(5232), TX(5233)}), TX(5234)})}; invoke(t88910, NM(2504), SITE(57823), t88911, uint32_t(3)); }); });
(void)({ const Value t88912 = p_43859; ({ const Value t88913[] = {S37_43860, Value(63.0), Value(14.5), TX(5232), made(SHAPE(1108), {ITAL_43699, TX(5165)})}; invoke(t88912, NM(2505), SITE(57824), t88913, uint32_t(5)); }); });
(void)({ const Value t88914 = p_43859; ({ const Value t88915[] = {add(TX(5235), get(S37_43860, NM(2506), SITE(57825))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5236)}; invoke(t88914, NM(593), SITE(57826), t88915, uint32_t(5)); }); });
(void)({ const Value t88916 = p_43859; ({ const Value t88917[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5237), TX(5238)}; invoke(t88916, NM(269), SITE(57827), t88917, uint32_t(7)); }); });
Value names6_43861 = listed({TX(5239), TX(5240), TX(5241), TX(5242), TX(5243)});
(void)({ const Value t88918 = get(self, NM(200), SITE(57828)); ({ const Value t88919[] = {Value(function(w6280, "", 2, {p_43859, names6_43861}, 2))}; invoke(t88918, NM(21), SITE(57829), t88919, uint32_t(1)); }); });
{ double i_43865 = 0.0;
for (; (i_43865 < 3.0); (i_43865 = (i_43865 + 1.0))) {
{
(void)({ const Value t88921 = p_43859; ({ const Value t88922[] = {Value((84.0 + (i_43865 * 17.0))), Value(84.0), Value(4.6), ({ const Value t88923 = p_43859; ({ const Value t88924[] = {Value((84.0 + (i_43865 * 17.0))), Value(84.0), Value(5.0)}; invoke(t88923, NM(1696), SITE(57830), t88924, uint32_t(3)); }); })}; invoke(t88921, NM(231), SITE(57831), t88922, uint32_t(4)); }); });
(void)({ const Value t88925 = p_43859; ({ const Value t88926[] = {TX(1544), Value(2.4), Value((84.0 + (i_43865 * 17.0))), Value(84.0), Value((84.0 + (i_43865 * 17.0))), Value(77.0)}; invoke(t88925, NM(48), SITE(57832), t88926, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 2915
Value w6410(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44790 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44795 = c.fn->held_()[3]; const Value hub2_44796 = c.fn->held_()[4];  Value f3_44797 = c[0]; Value i_44798 = c[1]; 
const Value t91363 = listOf(element(get(self, NM(1152), SITE(59238)), i_44798)); Value X_44799 = element(t91363, 0.0); Value y_44800 = element(t91363, 1.0);
(void)({ const Value t91364 = p_44790; ({ const Value t91365[] = {X_44799, y_44800, ({ const Value t91366[] = {Value(((-56.0) + (112.0 * num(({ const Value t91367[] = {f3_44797, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t91367, uint32_t(3)); })))))}; call(clk2_43682, undefined, t91366, uint32_t(1)); }), TX(5200), Value(19.0), Value(2.4), N8_44795, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t91364, NM(549), SITE(59239), t91365, uint32_t(9)); }); });
(void)({ const Value t91368 = p_44790; ({ const Value t91369[] = {X_44799, y_44800, Value(5.4), hub2_44796}; invoke(t91368, NM(231), SITE(59240), t91369, uint32_t(4)); }); });
return undefined;
}
// live 3074
Value w6426(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43690 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value oilP2_43685 = c.fn->held_()[2]; const Value fuel2_43688 = c.fn->held_()[3]; const Value clk2_43682 = c.fn->held_()[4]; const Value clamp52_43684 = c.fn->held_()[5]; const Value SOFT8_43700 = c.fn->held_()[6]; const Value TOP13_43704 = c.fn->held_()[7]; const Value bodyOf3_43694 = c.fn->held_()[8]; const Value U2_43693 = c.fn->held_()[9];  Value p_44904 = c[0]; Value S37_44905 = c[1]; Value D9_44906 = c[2]; Value v_44907 = c[3]; 
Value t_44908 = get(v_44907, NM(122), SITE(59363)); Value N8_44909 = TX(5114); Value hub2_44910 = TX(5441); Value x_44911 = get(p_44904, NM(7), SITE(59364));
(void)({ const Value t91586 = listed({({ const Value t91582[] = {t_44908}; call(volt2_43690, undefined, t91582, uint32_t(1)); }), ({ const Value t91583[] = {t_44908}; call(water5_43687, undefined, t91583, uint32_t(1)); }), ({ const Value t91584[] = {t_44908}; call(oilP2_43685, undefined, t91584, uint32_t(1)); }), ({ const Value t91585[] = {t_44908, D9_44906}; call(fuel2_43688, undefined, t91585, uint32_t(2)); })}); ({ const Value t91587[] = {Value(function(w6427, "", 2, {clk2_43682, clamp52_43684, p_44904, N8_44909, self}, 2))}; invoke(t91586, NM(21), SITE(59365), t91587, uint32_t(1)); }); });
(void)({ const Value t91593 = listed({listed({TX(5191), ({ const Value t91588 = get(v_44907, NM(101), SITE(59366)); !truthy(t91588) ? t91588 : Value(!!truthy(get(t_44908, NM(2517), SITE(59367)))); })}), listed({TX(5466), ({ const Value t91589 = get(v_44907, NM(101), SITE(59368)); !truthy(t91589) ? t91589 : Value(!truthy(get(t_44908, NM(2317), SITE(59369)))); })}), listed({TX(5466), ({ const Value t91592 = ({ const Value t91590 = get(v_44907, NM(101), SITE(59370)); !truthy(t91590) ? t91590 : get(t_44908, NM(2317), SITE(59371)); }); !truthy(t91592) ? t91592 : Value(less(({ const Value t91591 = get(t_44908, NM(2476), SITE(59372)); truthy(t91591) ? t91591 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5466), Value(!!truthy(get(t_44908, NM(549), SITE(59373))))})}); ({ const Value t91594[] = {Value(function(w6428, "", 2, {p_44904}, 2))}; invoke(t91593, NM(21), SITE(59374), t91594, uint32_t(1)); }); });
(void)f6254(p_44904, get(v_44907, NM(897), SITE(59375)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT8_43700);
(void)({ Value t91597 = get(v_44907, NM(35), SITE(59376)); f6254(p_44904, t91597, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t91595 = v_44907; ({ const Value t91596[] = {TX(5149), TX(5578)}; invoke(t91595, NM(239), SITE(59377), t91596, uint32_t(2)); }); }), undefined, SOFT8_43700); });
for (Walk t91598(listed({listed({Value(67.0), ({ const Value t91600[] = {Value(((-118.0) + (236.0 * num(f6259(v_44907, f6255(D9_44906, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t91600, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t91601 = p_44904; ({ const Value t91602[] = {S37_44905, get(v_44907, NM(0), SITE(59378))}; invoke(t91601, NM(1383), SITE(59379), t91602, uint32_t(2)); }); })})})); t91598.next();) { const Value t91599 = listOf(t91598.now()); Value X_44923 = element(t91599, 0.0); Value w_44924 = element(t91599, 1.0);
{
(void)({ const Value t91603 = p_44904; ({ const Value t91604[] = {X_44923, Value(6.0), w_44924, TX(5171), Value(55.0), Value(4.4), N8_44909, Value(0.0)}; invoke(t91603, NM(549), SITE(59380), t91604, uint32_t(8)); }); });
(void)({ const Value t91605 = p_44904; ({ const Value t91606[] = {X_44923, Value(6.0), add(w_44924, Value(M_PI)), TX(934), Value(17.0), Value(3.6), TX(5318), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t91605, NM(549), SITE(59381), t91606, uint32_t(9)); }); });
(void)({ const Value t91607 = p_44904; ({ const Value t91608[] = {X_44923, Value(6.0), Value(10.5), hub2_44910}; invoke(t91607, NM(231), SITE(59382), t91608, uint32_t(4)); }); });
(void)({ const Value t91609 = p_44904; ({ const Value t91610[] = {X_44923, Value(6.0), Value(10.5), Value(0.8), TX(5150)}; invoke(t91609, NM(47), SITE(59383), t91610, uint32_t(5)); }); });
}
}
return undefined;
}
// rnd5 4202
double f6489(Box* s2_45302) { 
return (num((s2_45302->v = Value(Jmod((num(s2_45302->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// two 4489
Value w6537(const Call& c) { (void)c;     Value D9_45537 = c[0]; 
return (equal(get(get(D9_45537, NM(928), SITE(60103)), NM(2016), SITE(60104)), TX(3021)) ? TX(5776) : TX(5138));
}
// num2 4522
Value w6540(const Call& c) { (void)c;     Value p_45544 = c[0]; Value s2_45545 = c[1]; Value x_45546 = c[2]; Value y_45547 = c[3]; Value h4_45548 = c[4]; Value c2_45549 = c[5]; Value t92720 = c[6]; if (t92720.undef()) t92720 = Value(0.0); Value fit3_45550 = t92720; Value t92721 = c[7]; if (t92721.undef()) t92721 = Value(object()); Value o_45551 = t92721; 
return ({ const Value t92722 = p_45544; ({ const Value t92723[] = {Value(toStr(s2_45545)), x_45546, y_45547, h4_45548, c2_45549, ({ Obj* t92724 = object(3); t92724->put(NM(4), Value(600.0)); t92724->put(NM(2458), fit3_45550); copyInto(t92724, o_45551); Value{t92724}; })}; invoke(t92722, NM(37), SITE(60124), t92723, uint32_t(6)); }); });
}
// back 4994
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value p_45730 = c[0]; Value S37_45731 = c[1]; Value D9_45732 = c[2]; 
(void)({ const Value t93461 = p_45730; ({ const Value t93462[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5413), TX(5516), Value(1.4)}; invoke(t93461, NM(278), SITE(60572), t93462, uint32_t(5)); }); });
(void)({ const Value t93463 = p_45730; ({ const Value t93464[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5951)}; invoke(t93463, NM(278), SITE(60573), t93464, uint32_t(3)); }); });
(void)({ const Value t93465 = p_45730; ({ const Value t93466[] = {Value(50.0), Value(3.0), Value(87.0), TX(5952)}; invoke(t93465, NM(231), SITE(60574), t93466, uint32_t(4)); }); });
(void)({ const Value t93467 = p_45730; ({ const Value t93468[] = {Value(50.0), Value(3.0), Value(85.6), TX(5953), TX(5213)}; invoke(t93467, NM(680), SITE(60575), t93468, uint32_t(5)); }); });
(void)({ const Value t93469 = p_45730; ({ const Value t93470[] = {S37_45731, Value(83.0), made(SHAPE(1107), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5954), TX(5954), TX(5955)}), TX(5222)})}; invoke(t93469, NM(2504), SITE(60576), t93470, uint32_t(3)); }); });
(void)({ const Value t93471 = p_45730; ({ const Value t93472[] = {S37_45731, get(S37_45731, NM(1095), SITE(60577)), get(S37_45731, NM(288), SITE(60578)), Value(84.2), Value(2.6), TX(5222)}; invoke(t93471, NM(899), SITE(60579), t93472, uint32_t(6)); }); });
(void)({ const Value t93473 = p_45730; ({ const Value t93474[] = {S37_45731, Value(60.0), Value(13.5), TX(5954), made(SHAPE(1108), {made(SHAPE(1081), {Value(0.72), Value(0.13), Value(0.5)}), TX(5956)})}; invoke(t93473, NM(2505), SITE(60580), t93474, uint32_t(5)); }); });
(void)({ const Value t93475 = p_45730; ({ const Value t93476[] = {add(TX(5429), get(S37_45731, NM(2506), SITE(60581))), Value(50.0), Value(32.0), Value(8.0), TX(5957)}; invoke(t93475, NM(593), SITE(60582), t93476, uint32_t(5)); }); });
(void)({ const Value t93477 = p_45730; ({ const Value t93478[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5958), TX(5959)}; invoke(t93477, NM(269), SITE(60583), t93478, uint32_t(7)); }); });
for (Walk t93479(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t93481[] = {D9_45732}; call(G.two_120, undefined, t93481, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3830)}), listed({Value((-109.0)), Value(27.0), TX(5125)}), listed({Value((-61.0)), Value(27.0), TX(5124)})})); t93479.next();) { const Value t93480 = listOf(t93479.now()); Value px3_45733 = element(t93480, 0.0); Value py2_45734 = element(t93480, 1.0); Value n3_45735 = element(t93480, 2.0);
(void)({ const Value t93482 = p_45730; ({ const Value t93483[] = {px3_45733, py2_45734, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1161), {Value(4.0), n3_45735, TX(5954), TX(5952), Value(1.2), (equal(n3_45735, TX(5125)) ? TX(5222) : null), Value(8.4), Value(0.56)})}; invoke(t93482, NM(1131), SITE(60584), t93483, uint32_t(6)); }); });
}
return undefined;
}
// top 5100
Value w6579(const Call& c) { (void)c;     Value f3_45763 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_45763) * 1.9))), 1.7))));
}
// back 5534
Value w6613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45967 = c[0]; Value S37_45968 = c[1]; Value D9_45969 = c[2]; 
Value V3_45970 = ({ const Value t94257 = self; ({ const Value t94258[] = {D9_45969}; invoke(t94257, NM(2201), SITE(61069), t94258, uint32_t(1)); }); }); Value W8_45971 = TX(6088);
(void)({ const Value t94259 = p_45967; ({ const Value t94260[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t94261 = p_45967; ({ const Value t94262[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6089), TX(245), TX(5332)}; invoke(t94261, NM(1060), SITE(61070), t94262, uint32_t(7)); }); }), TX(5151), Value(1.2)}; invoke(t94259, NM(278), SITE(61071), t94260, uint32_t(5)); }); });
for (Walk t94263(listed({Value((-74.0)), Value(74.0)})); t94263.next();) { Value m3_45972 = t94263.now();
{
(void)({ const Value t94264 = p_45967; ({ const Value t94265[] = {m3_45972, Value(0.0), Value(70.0), TX(1571)}; invoke(t94264, NM(231), SITE(61072), t94265, uint32_t(4)); }); });
(void)({ const Value t94266 = p_45967; ({ const Value t94267[] = {m3_45972, Value(0.0), Value(68.0), Value(2.2), ({ const Value t94268 = p_45967; ({ const Value t94269[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(1564), TX(6090), TX(5492)}; invoke(t94268, NM(1060), SITE(61073), t94269, uint32_t(7)); }); })}; invoke(t94266, NM(47), SITE(61074), t94267, uint32_t(5)); }); });
(void)({ const Value t94270 = p_45967; ({ const Value t94271[] = {m3_45972, Value(0.0), Value(66.4), ({ const Value t94272 = p_45967; ({ const Value t94273[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5151), TX(1538)}; invoke(t94272, NM(1060), SITE(61075), t94273, uint32_t(6)); }); })}; invoke(t94270, NM(231), SITE(61076), t94271, uint32_t(4)); }); });
(void)({ const Value t94274 = p_45967; ({ const Value t94275[] = {m3_45972, Value(0.0), Value(62.0), TX(5153), TX(5256)}; invoke(t94274, NM(680), SITE(61077), t94275, uint32_t(5)); }); });
}
}
(void)({ const Value t94276 = p_45967; ({ const Value t94277[] = {S37_45968, get(S37_45968, NM(1095), SITE(61078)), get(S37_45968, NM(288), SITE(61079)), Value(58.4), Value(3.0), TX(6091)}; invoke(t94276, NM(899), SITE(61080), t94277, uint32_t(6)); }); });
(void)({ const Value t94278 = p_45967; ({ const Value t94279[] = {S37_45968, Value(60.0), made(SHAPE(1107), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45971, TX(6092), TX(1553)}), TX(6093)})}; invoke(t94278, NM(2504), SITE(61081), t94279, uint32_t(3)); }); });
(void)({ const Value t94280 = p_45967; ({ const Value t94281[] = {S37_45968, Value(43.0), Value(10.5), W8_45971, made(SHAPE(1108), {({ Obj* t94282 = object(2); copyInto(t94282, G.DIN_127); t94282->put(NM(122), Value(0.12)); Value{t94282}; }), TX(6094)})}; invoke(t94280, NM(2505), SITE(61082), t94281, uint32_t(5)); }); });
(void)({ const Value t94283 = p_45967; ({ const Value t94284[] = {add(TX(5217), get(S37_45968, NM(2506), SITE(61083))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6095), made(SHAPE(1119), {Value(6.0), Value(44.0)})}; invoke(t94283, NM(593), SITE(61084), t94284, uint32_t(6)); }); });
(void)({ const Value t94285 = p_45967; ({ const Value t94286[] = {V3_45970, Value(60.0), made(SHAPE(1163), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45971, TX(6092), TX(1553)})})}; invoke(t94285, NM(2504), SITE(61085), t94286, uint32_t(3)); }); });
(void)({ const Value t94287 = p_45967; ({ const Value t94288[] = {V3_45970, Value(41.6), Value(9.0), W8_45971, made(SHAPE(1121), {({ Obj* t94289 = object(2); copyInto(t94289, G.DIN_127); t94289->put(NM(122), Value(0.12)); Value{t94289}; })})}; invoke(t94287, NM(2505), SITE(61086), t94288, uint32_t(5)); }); });
(void)({ const Value t94290 = p_45967; ({ const Value t94291[] = {get(G.U_21, NM(115), SITE(61087)), Value(74.0), Value((-19.0)), Value(6.4), TX(6095), made(SHAPE(1119), {Value(6.0), Value(40.0)})}; invoke(t94290, NM(593), SITE(61088), t94291, uint32_t(6)); }); });
for (Walk t94292(listed({Value((-74.0)), Value(74.0)})); t94292.next();) { Value m3_45973 = t94292.now();
{ double k_45974 = 0.0;
for (; (k_45974 <= 4.0); (k_45974 = (k_45974 + 1.0))) {
{
Value w_45975 = ({ const Value t94294[] = {Value((212.0 - (16.0 * k_45974)))}; call(G.clk_97, undefined, t94294, uint32_t(1)); }); double c2_45976 = std::cos(num(w_45975)); double s2_45977 = std::sin(num(w_45975));
(void)({ const Value t94295 = p_45967; ({ const Value t94296[] = {(({ double t94297 = k_45974; (t94297 == (less(m3_45973, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6093) : W8_45971), Value((truthy(Jmod(k_45974, 2.0)) ? 0.9 : 1.7)), add(m3_45973, Value((c2_45976 * 58.0))), Value((s2_45977 * 58.0)), add(m3_45973, Value((c2_45976 * (truthy(Jmod(k_45974, 2.0)) ? 54.6 : 52.6)))), Value((s2_45977 * (truthy(Jmod(k_45974, 2.0)) ? 54.6 : 52.6)))}; invoke(t94295, NM(48), SITE(61089), t94296, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t94298 = p_45967; ({ const Value t94299[] = {TX(5127), Value((-74.0)), Value(46.0), Value(5.8), TX(6095), made(SHAPE(108), {Value(5.0)})}; invoke(t94298, NM(593), SITE(61090), t94299, uint32_t(6)); }); });
(void)({ const Value t94300 = p_45967; ({ const Value t94301[] = {TX(5124), Value(74.0), Value(46.0), Value(5.8), TX(6095), made(SHAPE(108), {Value(5.0)})}; invoke(t94300, NM(593), SITE(61091), t94301, uint32_t(6)); }); });
return undefined;
}
// T 5895
Value w6649(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46126 = c[0]; 
return Value(({ double t94800 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t94799 = Jmin(1.0, (num(f3_46126) * 1.12)); (t94799 * G.PI_94); }) / 2.0)), 1.6))); (t94800 + ((10.0 * Jmax(0.0, (num(f3_46126) - 0.86))) * 7.0)); }));
}
// cell 5896
Value w6650(const Call& c) { (void)c; Value self = c.self;    Value p_46127 = c[0]; Value f3_46128 = c[1]; Value c2_46129 = c[2]; 
(void)({ const Value t94801 = p_46127; ({ const Value t94802[] = {Value((num(({ const Value t94803 = self; ({ const Value t94804[] = {f3_46128}; invoke(t94803, NM(83), SITE(61418), t94804, uint32_t(1)); }); })) - 2.3)), ({ const Value t94805 = self; ({ const Value t94806[] = {f3_46128}; invoke(t94805, NM(828), SITE(61419), t94806, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t94807 = self; ({ const Value t94808[] = {f3_46128}; invoke(t94807, NM(828), SITE(61420), t94808, uint32_t(1)); }); })))), c2_46129}; invoke(t94801, NM(214), SITE(61421), t94802, uint32_t(5)); }); });
return undefined;
}
// function 5967
Value w6662(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46172 = c.fn->held_()[0]; const Value S37_46170 = c.fn->held_()[1]; const Value p_46169 = c.fn->held_()[2];  Value i_46180 = c[0]; Value f3_46181 = c[1]; 
if (truthy(({ const Value t94922 = v_46172; ({ const Value t94923[] = {Value((num(f3_46181) * num(get(S37_46170, NM(288), SITE(61501)))))}; invoke(t94922, NM(204), SITE(61502), t94923, uint32_t(1)); }); }))) {
(void)({ const Value t94924 = self; ({ const Value t94925[] = {p_46169, Value((-1.0)), f3_46181, (({ double t94926 = (num(f3_46181) * num(get(S37_46170, NM(288), SITE(61503)))); less(Value(t94926), get(S37_46170, NM(1095), SITE(61504)), 3); }) ? TX(5201) : TX(6204))}; invoke(t94924, NM(1599), SITE(61505), t94925, uint32_t(4)); }); });
}
return undefined;
}
// ink 6605
Value w6727(const Call& c) { (void)c;   const Value t_46434 = c.fn->held_()[0];  Value a2_46490 = c[0]; Value b_46491 = c[1]; 
return (truthy(get(t_46434, NM(2384), SITE(62275))) ? b_46491 : a2_46490);
}
// spoken 6713
Value w6737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46536 = c[0]; Value L3_46537 = c[1]; Value v_46538 = c[2]; 
double y_46539 = (num(get(L3_46537, NM(1864), SITE(62394))) - 21.0); const Value t95955 = listOf(get(self, NM(2528), SITE(62395))); Value g_46540 = element(t95955, 0.0); Value s2_46541 = element(t95955, 1.0); const Value t95956 = listOf(get(L3_46537, NM(2541), SITE(62396))); Value a2_46542 = element(t95956, 0.0); Value b_46543 = element(t95956, 1.0);
(void)({ const Value t95957 = TX(2431); set(x_46536, NM(1736), t95957, SITE(62397)); t95957; });
if (truthy(({ const Value t95958 = g_46540; !truthy(t95958) ? t95958 : b_46543; }))) {
{
(void)({ const Value t95961 = ({ const Value t95959[] = {({ const Value t95960[] = {Value((num(get(a2_46542, NM(126), SITE(62398))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_96, undefined, t95960, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t95959, uint32_t(2)); }); set(x_46536, NM(24), t95961, SITE(62399)); t95961; });
(void)({ const Value t95962 = get(G.C_30, NM(855), SITE(62400)); set(x_46536, NM(25), t95962, SITE(62401)); t95962; });
(void)({ const Value t95963 = TX(11); set(x_46536, NM(28), t95963, SITE(62402)); t95963; });
(void)({ const Value t95964 = x_46536; ({ const Value t95965[] = {Value(toStr(get(v_46538, NM(35), SITE(62403)))), Value((num(({ Value t95966 = get(a2_46542, NM(235), SITE(62404)); add(t95966, get(b_46543, NM(235), SITE(62405))); })) / 2.0)), Value((y_46539 + 4.0))}; invoke(t95964, NM(29), SITE(62406), t95965, uint32_t(3)); }); });
}
} else {
if (truthy(g_46540)) {
{
(void)({ const Value t95968 = ({ const Value t95967[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t95967, uint32_t(2)); }); set(x_46536, NM(24), t95968, SITE(62407)); t95968; });
(void)({ const Value t95969 = get(G.C_30, NM(855), SITE(62408)); set(x_46536, NM(25), t95969, SITE(62409)); t95969; });
(void)({ const Value t95970 = TX(12); set(x_46536, NM(28), t95970, SITE(62410)); t95970; });
(void)({ const Value t95971 = x_46536; ({ const Value t95972[] = {Value(toStr(get(v_46538, NM(35), SITE(62411)))), Value((({ Value t95973 = get(L3_46537, NM(1056), SITE(62412)); (num(t95973) - num(get(L3_46537, NM(345), SITE(62413)))); }) + 2.0)), Value(y_46539)}; invoke(t95971, NM(29), SITE(62414), t95972, uint32_t(3)); }); });
}
}
}
if (truthy(s2_46541)) {
{
(void)({ const Value t95975 = ({ const Value t95974[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t95974, uint32_t(2)); }); set(x_46536, NM(24), t95975, SITE(62415)); t95975; });
(void)({ const Value t95976 = get(G.C_30, NM(250), SITE(62416)); set(x_46536, NM(25), t95976, SITE(62417)); t95976; });
(void)({ const Value t95977 = TX(9); set(x_46536, NM(28), t95977, SITE(62418)); t95977; });
double X_46544 = ({ Value t95979 = ({ Value t95978 = get(L3_46537, NM(1056), SITE(62419)); add(t95978, get(L3_46537, NM(345), SITE(62420))); }); (num(t95979) - (truthy(get(self, NM(30), SITE(62421))) ? 0.0 : 7.0)); });
(void)({ const Value t95980 = x_46536; ({ const Value t95981[] = {get(v_46538, NM(2512), SITE(62422)), Value(X_46544), Value(y_46539)}; invoke(t95980, NM(29), SITE(62423), t95981, uint32_t(3)); }); });
(void)({ Value t95983 = get(v_46538, NM(897), SITE(62424)); Value t95984 = ({ const Value t95982[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t95982, uint32_t(2)); }); f4(x_46536, t95983, Value(X_46544), Value((y_46539 - 11.0)), t95984, get(G.C_30, NM(37), SITE(62425)), undefined); });
}
}
(void)({ const Value t95985 = TX(12); set(x_46536, NM(28), t95985, SITE(62426)); t95985; });
return undefined;
}
// function 8220
Value w6925(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_47339 = c[0]; 
if (!truthy(get(r_47339, NM(1213), SITE(64218)))) {
throw Thrown{get(r_47339, NM(2631), SITE(64219))};
}
(void)({ const double t97845 = 0.0; set(self, NM(2570), Value(t97845), SITE(64220)); t97845; });
return undefined;
}
// each 9793
Value w7058(const Call& c) { (void)c;     Value a2_48031 = c[0]; Value n3_48032 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_48031))), (1.0 / num(n3_48032)))));
}
// h4 12729
Value f7241(double q2_48968, Value T4_48960, Box* e_48965) { Globals& G = *now_; 
return ({ const Value t101235[] = {get(T4_48960, NM(236), SITE(66644)), e_48965->v, Value((q2_48968 + 60.0))}; call(G.hash_224, undefined, t101235, uint32_t(3)); });
}
// rib 12872
Value f7270(Value X_49094, Value col_49095, double w_49096, Value cut3_49078, double N8_49080, Value H6_49068, Value c2_49063, double z0_49066, Value B12_49065, Value K_49059) { Globals& G = *now_; 
{ double a2_49097 = 0.0;
for (; (a2_49097 < 3.0); (a2_49097 = (a2_49097 + 1.0))) {
{
Value u0_49098 = element(cut3_49078, a2_49097); Value u1_49099 = element(cut3_49078, (a2_49097 + 1.0)); double rise_49100 = ((a2_49097 == 1.0) ? 15.0 : 11.0); Value up6_49101 = Value(array()); Value lo_49102 = Value(array()); Value bars5_49103 = Value(array());
{ double e_49104 = 0.0;
for (; (e_49104 <= N8_49080); (e_49104 = (e_49104 + 1.0))) {
{
double v_49105 = (e_49104 / N8_49080); Value z_49106 = f7269(({ const Value t101566[] = {u0_49098, u1_49099, Value(v_49105)}; call(G.mix3_221, undefined, t101566, uint32_t(3)); }), z0_49066, B12_49065); double h4_49107 = (((4.0 * v_49105) * (1.0 - v_49105)) * rise_49100);
(void)({ const Value t101567 = up6_49101; ({ const Value t101568[] = {f7266(X_49094, add(add(H6_49068, Value(h4_49107)), Value(1.6)), z_49106, K_49059)}; invoke(t101567, NM(2), SITE(66874), t101568, uint32_t(1)); }); });
(void)({ const Value t101569 = lo_49102; ({ const Value t101570[] = {f7266(X_49094, Value((num(add(H6_49068, Value((h4_49107 * 0.9)))) - 0.2)), z_49106, K_49059)}; invoke(t101569, NM(2), SITE(66875), t101570, uint32_t(1)); }); });
if (truthy(({ const double t101571 = e_49104; !truthy(t101571) ? Value(t101571) : Value((e_49104 < N8_49080)); }))) {
(void)({ const Value t101572 = bars5_49103; ({ const Value t101573[] = {listed({f7266(X_49094, H6_49068, z_49106, K_49059), f7266(X_49094, add(H6_49068, Value(h4_49107)), z_49106, K_49059)})}; invoke(t101572, NM(2), SITE(66876), t101573, uint32_t(1)); }); });
}
}
} }
(void)f7267(({ Arr* t101574 = array(2); spread(t101574, up6_49101); spread(t101574, ({ const Value t101575 = lo_49102; invoke(t101575, NM(201), SITE(66877), nullptr, uint32_t(0)); })); Value{t101574}; }), col_49095, undefined, c2_49063, K_49059);
(void)({ const Value t101576 = c2_49063; invoke(t101576, NM(159), SITE(66878), nullptr, uint32_t(0)); });
for (Walk t101577(bars5_49103); t101577.next();) { const Value t101578 = listOf(t101577.now()); Value s2_49108 = element(t101578, 0.0); Value t_49109 = element(t101578, 1.0);
{
(void)({ const Value t101579 = c2_49063; ({ Arr* t101580 = array(1); spread(t101580, s2_49108); const Value t101580r = invoke(t101579, NM(166), SITE(66879), t101580->a, uint32_t(t101580->n)); keep(t101580); t101580r; }); });
(void)({ const Value t101581 = c2_49063; ({ Arr* t101582 = array(1); spread(t101582, t_49109); const Value t101582r = invoke(t101581, NM(165), SITE(66880), t101582->a, uint32_t(t101582->n)); keep(t101582); t101582r; }); });
}
}
(void)({ const Value t101583 = col_49095; set(c2_49063, NM(158), t101583, SITE(66881)); t101583; });
(void)({ const double t101584 = w_49096; set(c2_49063, NM(162), Value(t101584), SITE(66882)); t101584; });
(void)({ const Value t101585 = c2_49063; invoke(t101585, NM(163), SITE(66883), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// side7 15175
Value f7397(double d_50048, Value l_50042, Value a2_50037, Value w_50038) { 
return ({ const Value t104417 = l_50042; ({ const Value t104418[] = {Value(function(w7398, "", 1, {a2_50037, Value(d_50048), w_50038}, 2))}; invoke(t104417, NM(16), SITE(68973), t104418, uint32_t(1)); }); });
}
// winding 15220
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value K_50096 = c[0]; Value i_50097 = c[1]; Value T4_50098 = c[2]; 
Value P14_50099 = f126(K_50096, T4_50098, made(SHAPE(1262), {Value((less(({ const Value t104483 = T4_50098; ({ const Value t104484[] = {Value(1.0)}; invoke(t104483, NM(126), SITE(69007), t104484, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_50100 = (48.0 + (12.0 * num(({ const Value t104485 = T4_50098; ({ const Value t104486[] = {Value(2.0)}; invoke(t104485, NM(126), SITE(69008), t104486, uint32_t(1)); }); })))); Value red_50101 = (less(({ const Value t104487 = T4_50098; ({ const Value t104488[] = {Value(3.0)}; invoke(t104487, NM(126), SITE(69009), t104488, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_50102 = Jmax(1.1, (1.3 * num(get(T4_50098, NM(235), SITE(69010))))); double t_50103 = (num(get(K_50096, NM(123), SITE(69011))) * 0.5); bool turn5_50104 = less(get(get(K_50096, NM(171), SITE(69012)), NM(352), SITE(69013)), Value((-3.0)), 1);
(void)({ const Value t104489 = P14_50099; ({ const Value t104490[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_394}; invoke(t104489, NM(82), SITE(69014), t104490, uint32_t(5)); }); });
(void)({ const Value t104491 = P14_50099; ({ const Value t104492[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t104491, NM(82), SITE(69015), t104492, uint32_t(5)); }); });
(void)({ const Value t104493 = P14_50099; ({ const Value t104494[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_50097, NM(106), SITE(69016))}; invoke(t104493, NM(254), SITE(69017), t104494, uint32_t(9)); }); });
(void)({ const Value t104495 = P14_50099; ({ const Value t104496[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_50097, NM(106), SITE(69018)), Value(3.0))}; invoke(t104495, NM(254), SITE(69019), t104496, uint32_t(9)); }); });
(void)({ const Value t104497 = P14_50099; ({ const Value t104498[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_394}; invoke(t104497, NM(82), SITE(69020), t104498, uint32_t(5)); }); });
(void)({ const Value t104499 = P14_50099; ({ const Value t104500[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_50097, NM(106), SITE(69021)), Value(5.0))}; invoke(t104499, NM(254), SITE(69022), t104500, uint32_t(9)); }); });
for (Walk t104501(listed({Value((-1.0)), Value(1.0)})); t104501.next();) { Value d_50105 = t104501.now();
{
(void)({ const Value t104502 = P14_50099; ({ const Value t104503[] = {listed({listed({listed({Value((num(d_50105) * 23.0)), Value(0.0)}), listed({Value((num(d_50105) * 3.4)), Value(h4_50100)})}), listed({listed({Value((num(d_50105) * 15.0)), Value(0.0)}), listed({Value((num(d_50105) * 3.0)), Value((h4_50100 - 5.0))})})}), red_50101, Value((w_50102 * 1.25))}; invoke(t104502, NM(246), SITE(69023), t104503, uint32_t(3)); }); });
(void)({ const Value t104504 = P14_50099; ({ const Value t104505[] = {listed({listed({Value((num(d_50105) * 23.0)), Value(0.0)}), listed({Value((num(d_50105) * 3.4)), Value(h4_50100)})}), listed({listed({Value((num(d_50105) * 15.0)), Value(0.0)}), listed({Value((num(d_50105) * 3.0)), Value((h4_50100 - 5.0))})}), Value(7.0), red_50101, Value((w_50102 * 0.5))}; invoke(t104504, NM(256), SITE(69024), t104505, uint32_t(5)); }); });
}
}
(void)({ const Value t104506 = P14_50099; ({ const Value t104507[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50100)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_50100)})}), Value(9.0), red_50101, Value((w_50102 * 0.6))}; invoke(t104506, NM(256), SITE(69025), t104507, uint32_t(5)); }); });
(void)({ const Value t104508 = P14_50099; ({ const Value t104509[] = {listed({listed({listed({Value((-8.0)), Value((h4_50100 - 6.0))}), listed({Value(8.0), Value((h4_50100 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_50100 - 13.0))}), listed({Value(7.0), Value((h4_50100 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_50100)}), listed({Value(7.0), Value(h4_50100)})})}), red_50101, Value(w_50102)}; invoke(t104508, NM(246), SITE(69026), t104509, uint32_t(3)); }); });
for (Walk t104510(listed({listed({Value((-3.7)), Value((h4_50100 - 2.0))}), listed({Value(3.7), Value((h4_50100 - 2.0))}), listed({Value((-3.7)), Value((h4_50100 - 9.4))}), listed({Value(3.7), Value((h4_50100 - 9.4))})})); t104510.next();) { const Value t104511 = listOf(t104510.now()); Value a2_50106 = element(t104511, 0.0); Value b_50107 = element(t104511, 1.0);
{
(void)({ const Value t104512 = P14_50099; ({ const Value t104513[] = {a2_50106, b_50107, Value(3.4), null}; invoke(t104512, NM(231), SITE(69027), t104513, uint32_t(4)); }); });
Value l_50108 = Value(array());
{ double e_50109 = 0.0;
for (; (e_50109 < 4.0); (e_50109 = (e_50109 + 1.0))) {
{
double q2_50110 = ((({ double t104515 = e_50109; (t104515 * G.TAU7_390); }) / 8.0) + (turn5_50104 ? (t_50103 * Jsign(num(a2_50106))) : 0.0));
(void)({ const Value t104516 = l_50108; ({ const Value t104517[] = {listed({listed({Value((num(a2_50106) - (std::cos(q2_50110) * 3.4))), Value((num(b_50107) - (std::sin(q2_50110) * 3.4)))}), listed({add(a2_50106, Value((std::cos(q2_50110) * 3.4))), add(b_50107, Value((std::sin(q2_50110) * 3.4)))})})}; invoke(t104516, NM(2), SITE(69028), t104517, uint32_t(1)); }); });
}
} }
(void)({ const Value t104518 = P14_50099; ({ const Value t104519[] = {l_50108, get(P14_50099, NM(239), SITE(69029)), Value(0.6)}; invoke(t104518, NM(246), SITE(69030), t104519, uint32_t(3)); }); });
}
}
(void)({ const Value t104520 = P14_50099; ({ const Value t104521[] = {listed({listed({listed({Value((-7.0)), Value((h4_50100 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_50100 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_50099, NM(239), SITE(69031)), Value(0.7)}; invoke(t104520, NM(246), SITE(69032), t104521, uint32_t(3)); }); });
(void)({ const Value t104522 = P14_50099; ({ const Value t104523[] = {Value(0.0), Value((h4_50100 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t104522, NM(257), SITE(69033), t104523, uint32_t(6)); }); });
(void)({ const Value t104524 = P14_50099; ({ const Value t104525[] = {Value(0.0), Value((h4_50100 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t104524, NM(259), SITE(69034), t104525, uint32_t(5)); }); });
return undefined;
}
// pier 16062
Value w7455(const Call& c) { Globals& G = *now_; (void)c;     Value K_50584 = c[0]; Value i_50585 = c[1]; Value T4_50586 = c[2]; 
Value y_50587 = ({ const Value t105993 = K_50584; ({ const Value t105994[] = {Value(0.0), get(i_50585, NM(108), SITE(69905))}; invoke(t105993, NM(297), SITE(69906), t105994, uint32_t(2)); }); }); Value P14_50588 = ({ Value t105998 = ({ Obj* t105995 = object(2); copyInto(t105995, T4_50586); t105995->put(NM(8), y_50587); Value{t105995}; }); f126(K_50584, t105998, made(SHAPE(183), {Value((less(({ const Value t105996 = T4_50586; ({ const Value t105997[] = {Value(1.0)}; invoke(t105996, NM(126), SITE(69907), t105997, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_50589 = 4.4; Value w_50590 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_50591 = Value(array());
{ double a2_50592 = (-130.0);
for (; (a2_50592 <= 130.0); (void)(a2_50592 = (a2_50592 + 9.0))) {
(void)({ const Value t106000 = l_50591; ({ const Value t106001[] = {listed({listed({Value(a2_50592), Value((-0.4))}), listed({Value(a2_50592), Value(D9_50589)})})}; invoke(t106000, NM(2), SITE(69908), t106001, uint32_t(1)); }); });
} }
(void)({ const Value t106002 = P14_50588; ({ const Value t106003[] = {l_50591, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_50586, NM(235), SITE(69909))))))}; invoke(t106002, NM(246), SITE(69910), t106003, uint32_t(3)); }); });
(void)({ const Value t106004 = P14_50588; ({ const Value t106005[] = {Value((-132.0)), Value(D9_50589), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t106004, NM(82), SITE(69911), t106005, uint32_t(5)); }); });
(void)({ const Value t106006 = P14_50588; ({ const Value t106007[] = {listed({listed({listed({Value((-132.0)), Value((D9_50589 + 1.7))}), listed({Value(132.0), Value((D9_50589 + 1.7))})})}), w_50590, Value(0.9)}; invoke(t106006, NM(246), SITE(69912), t106007, uint32_t(3)); }); });
(void)({ const Value t106008 = P14_50588; ({ const Value t106009[] = {Value((-24.0)), Value((D9_50589 + 0.7)), Value(48.0), Value(5.6), w_50590}; invoke(t106008, NM(82), SITE(69913), t106009, uint32_t(5)); }); });
(void)({ const Value t106010 = P14_50588; ({ const Value t106011[] = {listed({listed({Value((-26.0)), Value((D9_50589 + 6.1))}), listed({Value((-20.0)), Value((D9_50589 + 9.6))}), listed({Value(20.0), Value((D9_50589 + 9.6))}), listed({Value(26.0), Value((D9_50589 + 6.1))})}), ({ const Value t106012 = P14_50588; ({ const Value t106013[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106012, NM(249), SITE(69914), t106013, uint32_t(1)); }); })}; invoke(t106010, NM(245), SITE(69915), t106011, uint32_t(2)); }); });
(void)({ const Value t106014 = P14_50588; ({ const Value t106015[] = {Value((-22.0)), Value((D9_50589 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_50585, NM(106), SITE(69916)), made(SHAPE(427), {Value(1.0)})}; invoke(t106014, NM(254), SITE(69917), t106015, uint32_t(10)); }); });
for (Walk t106016(listed({Value((-21.0)), Value(13.0)})); t106016.next();) { Value a2_50593 = t106016.now();
{
(void)({ const Value t106017 = P14_50588; ({ const Value t106018[] = {a2_50593, Value((D9_50589 + 0.7)), Value(8.0), Value(10.0), w_50590}; invoke(t106017, NM(82), SITE(69918), t106018, uint32_t(5)); }); });
(void)({ const Value t106019 = P14_50588; ({ const Value t106020[] = {listed({listed({Value((num(a2_50593) - 1.0)), Value((D9_50589 + 10.6))}), listed({add(a2_50593, Value(1.0)), Value((D9_50589 + 14.0))}), listed({add(a2_50593, Value(4.0)), Value((D9_50589 + 18.0))}), listed({add(a2_50593, Value(7.0)), Value((D9_50589 + 14.0))}), listed({add(a2_50593, Value(9.0)), Value((D9_50589 + 10.6))})}), ({ const Value t106021 = P14_50588; ({ const Value t106022[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106021, NM(249), SITE(69919), t106022, uint32_t(1)); }); })}; invoke(t106019, NM(245), SITE(69920), t106020, uint32_t(2)); }); });
(void)({ const Value t106023 = P14_50588; ({ const Value t106024[] = {add(a2_50593, Value(2.0)), Value((D9_50589 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_50585, NM(106), SITE(69921)), a2_50593), made(SHAPE(427), {Value(1.0)})}; invoke(t106023, NM(254), SITE(69922), t106024, uint32_t(10)); }); });
}
}
{ double e_50594 = 0.0;
for (; (e_50594 < 14.0); (e_50594 = (e_50594 + 1.0))) {
(void)({ const Value t106026 = P14_50588; ({ const Value t106027[] = {Value(((-128.0) + (e_50594 * 19.6))), Value((D9_50589 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_50594)))}; invoke(t106026, NM(257), SITE(69923), t106027, uint32_t(6)); }); });
} }
{ double e_50595 = 0.0;
for (; (e_50595 < 14.0); (e_50595 = (e_50595 + 1.0))) {
if ((less(get(get(K_50584, NM(171), SITE(69924)), NM(352), SITE(69925)), Value((-5.0)), 1) && less(get(get(K_50584, NM(120), SITE(69926)), NM(103), SITE(69927)), Value(0.2), 0))) {
(void)({ const Value t106029 = P14_50588; ({ const Value t106030[] = {Value(({ double t106032 = ((-120.0) + (e_50595 * 18.0)); (t106032 + (7.0 * std::sin(({ double t106031 = (num(get(K_50584, NM(123), SITE(69928))) * 0.07); (t106031 + (e_50595 * 2.3)); })))); })), Value((D9_50589 + 0.7)), Value(0.6), Value(1.7), ({ Value t106033 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t106033, Jmod(e_50595, 4.0)); }), Value(false)}; invoke(t106029, NM(82), SITE(69929), t106030, uint32_t(6)); }); });
}
} }
(void)({ const Value t106034[] = {K_50584, P14_50588, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_403, undefined, t106034, uint32_t(5)); });
return undefined;
}
// h4 16156
double f7460(Value x_50634, double D9_50630, double W8_50631) { 
return ((D9_50630 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_50634)) - W8_50631)) / 130.0) * (D9_50630 + 0.6)));
}
// function 16315
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value K_50720 = c[0]; Value i_50721 = c[1]; Value T4_50722 = c[2]; 
double g_50723 = (num(({ const Value t106487 = K_50720; ({ const Value t106488[] = {Value(0.55), get(T4_50722, NM(235), SITE(70213))}; invoke(t106487, NM(30), SITE(70214), t106488, uint32_t(2)); }); })) * 1.15); Value B12_50724 = f126(K_50720, T4_50722, made(SHAPE(803), {Value(g_50723)})); double up6_50725 = 30.0; double k_50726 = double(i32((num(({ const Value t106489 = T4_50722; ({ const Value t106490[] = {Value(1.0)}; invoke(t106489, NM(126), SITE(70215), t106490, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50727 = (less(({ const Value t106491 = T4_50722; ({ const Value t106492[] = {Value(2.0)}; invoke(t106491, NM(126), SITE(70216), t106492, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_50728 = f126(K_50720, T4_50722, made(SHAPE(1269), {Value(g_50723), Value(up6_50725), Value(dir_50727)})); Value wall4_50729 = ({ Value t106495 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t106495, double(i32((num(({ const Value t106493 = T4_50722; ({ const Value t106494[] = {Value(3.0)}; invoke(t106493, NM(126), SITE(70217), t106494, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_50730 = ({ const Value t106496 = wall4_50729; ({ const Value t106497[] = {Value(function(w7474, "", 1, {}, 2))}; invoke(t106496, NM(16), SITE(70218), t106497, uint32_t(1)); }); }); Value roof4_50731 = (less(({ const Value t106498 = T4_50722; ({ const Value t106499[] = {Value(4.0)}; invoke(t106498, NM(126), SITE(70219), t106499, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_396 : G.SLATE_395);
(void)({ const Value t106500 = B12_50724; ({ const Value t106501[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_50725 + 1.0))}), listed({Value(44.0), Value((up6_50725 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_50722, NM(1286), SITE(70220))}; invoke(t106500, NM(245), SITE(70221), t106501, uint32_t(2)); }); });
(void)({ const Value t106502 = B12_50724; ({ const Value t106503[] = {listed({listed({Value(30.0), Value(up6_50725)}), listed({Value(44.0), Value((up6_50725 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t106502, NM(250), SITE(70222), t106503, uint32_t(2)); }); });
{ double e_50741 = 0.0;
for (; (e_50741 < 9.0); (e_50741 = (e_50741 + 1.0))) {
{
double a2_50742 = ({ double t106507 = ((-92.0) + (e_50741 * 23.0)); (t106507 + (9.0 * num(({ const Value t106505 = T4_50722; ({ const Value t106506[] = {Value(5.0), Value(e_50741)}; invoke(t106505, NM(126), SITE(70223), t106506, uint32_t(2)); }); })))); }); double b_50743 = ((std::fabs(a2_50742) < 44.0) ? (10.0 + (8.0 * num(({ const Value t106508 = T4_50722; ({ const Value t106509[] = {Value(6.0), Value(e_50741)}; invoke(t106508, NM(126), SITE(70224), t106509, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_50742) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t106510 = B12_50724; ({ const Value t106511[] = {Value(a2_50742), Value(b_50743), Value((9.0 + (6.0 * num(({ const Value t106512 = T4_50722; ({ const Value t106513[] = {Value(7.0), Value(e_50741)}; invoke(t106512, NM(126), SITE(70225), t106513, uint32_t(2)); }); }))))), (less(({ const Value t106514 = T4_50722; ({ const Value t106515[] = {Value(8.0), Value(e_50741)}; invoke(t106514, NM(126), SITE(70226), t106515, uint32_t(2)); }); }), Value(0.4), 0) ? TX(105) : TX(82)), Value(e_50741)}; invoke(t106510, NM(261), SITE(70227), t106511, uint32_t(5)); }); });
}
} }
(void)({ const Value t106516 = P14_50728; ({ const Value t106517[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t106516, NM(245), SITE(70228), t106517, uint32_t(2)); }); });
if ((k_50726 == 0.0)) {
{
(void)({ const Value t106518 = P14_50728; ({ const Value t106519[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_50730}; invoke(t106518, NM(255), SITE(70229), t106519, uint32_t(5)); }); });
(void)({ const Value t106520 = P14_50728; ({ const Value t106521[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t106522 = P14_50728; ({ const Value t106523[] = {roof4_50731}; invoke(t106522, NM(249), SITE(70230), t106523, uint32_t(1)); }); })}; invoke(t106520, NM(245), SITE(70231), t106521, uint32_t(2)); }); });
(void)({ const Value t106524 = P14_50728; ({ const Value t106525[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_50721, NM(106), SITE(70232))}; invoke(t106524, NM(254), SITE(70233), t106525, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t106526 = P14_50728; ({ const Value t106527[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_50726 == 1.0) ? 29.0 : 32.0)), shade8_50730}; invoke(t106526, NM(82), SITE(70234), t106527, uint32_t(5)); }); });
(void)({ const Value t106528 = P14_50728; ({ const Value t106529[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_50721, NM(106), SITE(70235))}; invoke(t106528, NM(254), SITE(70236), t106529, uint32_t(9)); }); });
if ((k_50726 == 1.0)) {
(void)({ const Value t106530 = P14_50728; ({ const Value t106531[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t106532 = P14_50728; ({ const Value t106533[] = {roof4_50731}; invoke(t106532, NM(249), SITE(70237), t106533, uint32_t(1)); }); })}; invoke(t106530, NM(245), SITE(70238), t106531, uint32_t(2)); }); });
} else {
{
(void)({ const Value t106534 = P14_50728; ({ const Value t106535[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_50730}; invoke(t106534, NM(82), SITE(70239), t106535, uint32_t(5)); }); });
(void)f7475((-7.8), 32.4, 12.6, shade8_50730, P14_50728, T4_50722, g_50723);
}
}
}
}
(void)({ const Value t106536 = P14_50728; ({ const Value t106537[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_50729, roof4_50731, Value(1.5)}; invoke(t106536, NM(151), SITE(70240), t106537, uint32_t(8)); }); });
(void)({ const Value t106538 = P14_50728; ({ const Value t106539[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_50721, NM(106), SITE(70241)), Value(1.0))}; invoke(t106538, NM(254), SITE(70242), t106539, uint32_t(9)); }); });
(void)({ const Value t106540 = P14_50728; ({ const Value t106541[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_50721, NM(106), SITE(70243)), Value(2.0))}; invoke(t106540, NM(254), SITE(70244), t106541, uint32_t(9)); }); });
(void)({ const Value t106542 = P14_50728; ({ const Value t106543[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_50729, roof4_50731, Value(1.0)}; invoke(t106542, NM(151), SITE(70245), t106543, uint32_t(8)); }); });
(void)({ const Value t106544 = P14_50728; ({ const Value t106545[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_50721, NM(106), SITE(70246)), Value(3.0))}; invoke(t106544, NM(254), SITE(70247), t106545, uint32_t(9)); }); });
(void)({ const Value t106546 = P14_50728; ({ const Value t106547[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_50729}; invoke(t106546, NM(82), SITE(70248), t106547, uint32_t(5)); }); });
(void)f7475((-38.0), 5.6, 80.0, wall4_50729, P14_50728, T4_50722, g_50723);
(void)({ const Value t106548 = P14_50728; ({ const Value t106549[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_50721, NM(106), SITE(70249)), Value(5.0)), made(SHAPE(1275), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t106548, NM(254), SITE(70250), t106549, uint32_t(10)); }); });
for (Walk t106550(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t106550.next();) { const Value t106551 = listOf(t106550.now()); Value a2_50744 = element(t106551, 0.0); Value h4_50745 = element(t106551, 1.0);
{
(void)({ const Value t106552 = P14_50728; ({ const Value t106553[] = {a2_50744, Value((-5.0)), Value(8.0), add(h4_50745, Value(5.0)), wall4_50729}; invoke(t106552, NM(255), SITE(70251), t106553, uint32_t(5)); }); });
(void)({ const Value t106554 = P14_50728; ({ const Value t106555[] = {listed({listed({Value((num(a2_50744) - 0.7)), Value((num(h4_50745) - 0.2))}), listed({add(a2_50744, Value(4.0)), add(h4_50745, Value(8.0))}), listed({add(a2_50744, Value(8.7)), Value((num(h4_50745) - 0.2))})}), ({ const Value t106556 = P14_50728; ({ const Value t106557[] = {roof4_50731}; invoke(t106556, NM(249), SITE(70252), t106557, uint32_t(1)); }); })}; invoke(t106554, NM(245), SITE(70253), t106555, uint32_t(2)); }); });
(void)({ const Value t106558 = P14_50728; ({ const Value t106559[] = {add(a2_50744, Value(3.3)), Value((num(h4_50745) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_50721, NM(106), SITE(70254)), a2_50744)}; invoke(t106558, NM(254), SITE(70255), t106559, uint32_t(9)); }); });
}
}
(void)({ const Value t106560 = P14_50728; ({ const Value t106561[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_50729}; invoke(t106560, NM(82), SITE(70256), t106561, uint32_t(5)); }); });
(void)({ const Value t106562 = P14_50728; ({ const Value t106563[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t106564 = P14_50728; ({ const Value t106565[] = {roof4_50731}; invoke(t106564, NM(249), SITE(70257), t106565, uint32_t(1)); }); })}; invoke(t106562, NM(245), SITE(70258), t106563, uint32_t(2)); }); });
(void)({ const Value t106566 = P14_50728; ({ const Value t106567[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t106566, NM(245), SITE(70259), t106567, uint32_t(2)); }); });
(void)({ const Value t106568 = P14_50728; ({ const Value t106569[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_50726)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_50726)})})}), get(P14_50728, NM(239), SITE(70260)), Value(0.9)}; invoke(t106568, NM(246), SITE(70261), t106569, uint32_t(3)); }); });
Value f3_50733 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_50726); double t_50734 = (num(get(K_50720, NM(123), SITE(70262))) * 2.6);
(void)({ const Value t106570 = P14_50728; ({ const Value t106571[] = {listed({listed({Value((-1.5)), f3_50733}), listed({Value(2.6), Value(((num(f3_50733) - 0.4) + (0.3 * std::sin(t_50734))))}), listed({Value(2.6), Value(((num(f3_50733) - 2.2) + (0.3 * std::sin(t_50734))))}), listed({Value((-1.5)), Value((num(f3_50733) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t106570, NM(245), SITE(70263), t106571, uint32_t(2)); }); });
(void)({ const Value t106572 = P14_50728; ({ const Value t106573[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t106572, NM(252), SITE(70264), t106573, uint32_t(3)); }); });
(void)({ const Value t106574 = P14_50728; ({ const Value t106575[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t106574, NM(252), SITE(70265), t106575, uint32_t(3)); }); });
(void)({ const Value t106576 = P14_50728; ({ const Value t106577[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t106576, NM(252), SITE(70266), t106577, uint32_t(3)); }); });
return undefined;
}
// lakes 16435
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50790 = c[0]; Value X_50791 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t106741[] = {({ Value t106744 = ({ const Value t106742[] = {sd_50790, Value(1422.0), Value((num(X_50791) / 2300.0))}; call(G.noise_225, undefined, t106742, uint32_t(3)); }); add(t106744, Value((0.3 * num(({ const Value t106743[] = {sd_50790, Value(1423.0), Value((num(X_50791) / 700.0))}; call(G.noise_225, undefined, t106743, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_223, undefined, t106741, uint32_t(3)); })))));
}
// hall 16741
Value w7515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51036 = c[0]; Value r_51037 = c[1]; Value s2_51038 = c[2]; 
(void)({ const Value t107228 = P14_51036; ({ const Value t107229[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t107231 = G.BRICKS_594; element(t107231, double(i32((num(({ const Value t107230[] = {Value(2.0)}; call(r_51037, undefined, t107230, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t107228, NM(82), SITE(70618), t107229, uint32_t(5)); }); });
(void)({ const Value t107232 = P14_51036; ({ const Value t107233[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_51038, made(SHAPE(424), {Value(1.0), Value(0.4)})}; invoke(t107232, NM(254), SITE(70619), t107233, uint32_t(10)); }); });
(void)({ const Value t107234 = P14_51036; ({ const Value t107235[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t107234, NM(82), SITE(70620), t107235, uint32_t(5)); }); });
if (less(({ const Value t107236[] = {Value(3.0)}; call(r_51037, undefined, t107236, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t107237 = P14_51036; ({ const Value t107238[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_51036, NM(235), SITE(70621))))))}; invoke(t107237, NM(246), SITE(70622), t107238, uint32_t(3)); }); });
(void)({ const Value t107239 = P14_51036; ({ const Value t107240[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t107239, NM(231), SITE(70623), t107240, uint32_t(4)); }); });
(void)({ const Value t107241 = P14_51036; ({ const Value t107242[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t107241, NM(246), SITE(70624), t107242, uint32_t(3)); }); });
}
} else {
(void)({ const Value t107243 = P14_51036; ({ const Value t107244[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t107243, NM(255), SITE(70625), t107244, uint32_t(6)); }); });
}
return undefined;
}
// dusk 17308
Value w7569(const Call& c) { (void)c;     Value e_51256 = c[0]; 
return Value(less(get(e_51256, NM(203), SITE(70928)), Value(0.25), 1));
}
// function 17770
Value w7591(const Call& c) { (void)c;   const Value K_51281 = c.fn->held_()[0]; const Value q2_51282 = c.fn->held_()[1];  Value X2_51288 = c[0]; 
return ({ const Value t107673 = get(K_51281, NM(78), SITE(70955)); ({ const Value t107674[] = {X2_51288, get(q2_51282, NM(108), SITE(70956))}; invoke(t107673, NM(53), SITE(70957), t107674, uint32_t(2)); }); });
}
// bonfire 18418
Value w7650(const Call& c) { Globals& G = *now_; (void)c;     Value K_51680 = c[0]; Value q2_51681 = c[1]; Value T4_51682 = c[2]; 
Value P14_51683 = f126(K_51680, T4_51682, undefined);
(void)({ const Value t108743 = T4_51682; ({ const Value t108744[] = {get(T4_51682, NM(7), SITE(71628)), get(T4_51682, NM(8), SITE(71629)), Value(4.0)}; invoke(t108743, NM(315), SITE(71630), t108744, uint32_t(3)); }); });
{ double e_51686 = 0.0;
for (; (e_51686 < 26.0); (e_51686 = (e_51686 + 1.0))) {
{
double u_51687 = Jmod((e_51686 * 0.618), 1.0); double a2_51688 = ((-3.7) + (7.4 * u_51687)); double h4_51689 = (1.0 + ({ double t108749 = (2.7 * std::sin((M_PI * num(({ const Value t108746[] = {Value((0.06 + (0.88 * u_51687)))}; call(G.clamp4_220, undefined, t108746, uint32_t(1)); }))))); (t108749 * (0.75 + (0.35 * num(({ const Value t108747 = T4_51682; ({ const Value t108748[] = {Value(e_51686)}; invoke(t108747, NM(126), SITE(71631), t108748, uint32_t(1)); }); }))))); })); double lean5_51690 = ({ double t108754 = ((0.5 - u_51687) * num(add(Value(1.6), ({ const Value t108750 = T4_51682; ({ const Value t108751[] = {Value((e_51686 + 30.0))}; invoke(t108750, NM(126), SITE(71632), t108751, uint32_t(1)); }); })))); (t108754 + ((num(({ const Value t108752 = T4_51682; ({ const Value t108753[] = {Value((e_51686 + 60.0))}; invoke(t108752, NM(126), SITE(71633), t108753, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t108755 = P14_51683; ({ const Value t108756[] = {listed({listed({listed({Value(a2_51688), Value(0.0)}), listed({Value((a2_51688 + lean5_51690)), Value(h4_51689)})})}), ({ Value t108757 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t108757, double(i32(e_51686) & i32(3.0))); }), Value(Jmax(1.2, ({ double t108760 = (0.12 + (0.14 * num(({ const Value t108758 = T4_51682; ({ const Value t108759[] = {Value((e_51686 + 90.0))}; invoke(t108758, NM(126), SITE(71634), t108759, uint32_t(1)); }); })))); (t108760 * num(get(T4_51682, NM(235), SITE(71635)))); })))}; invoke(t108755, NM(246), SITE(71636), t108756, uint32_t(3)); }); });
}
} }
(void)({ const Value t108761 = P14_51683; ({ const Value t108762[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t108761, NM(245), SITE(71637), t108762, uint32_t(3)); }); });
{ double e_51691 = 0.0;
for (; (e_51691 < 14.0); (e_51691 = (e_51691 + 1.0))) {
{
Value u_51692 = ({ const Value t108764 = T4_51682; ({ const Value t108765[] = {Value((e_51691 + 120.0))}; invoke(t108764, NM(126), SITE(71638), t108765, uint32_t(1)); }); }); double a2_51693 = ((-3.0) + (5.2 * num(u_51692)));
(void)({ const Value t108766 = P14_51683; ({ const Value t108767[] = {listed({listed({listed({Value(a2_51693), Value((0.15 + ({ double t108770 = (1.5 * std::sin((M_PI * num(u_51692)))); (t108770 * num(({ const Value t108768 = T4_51682; ({ const Value t108769[] = {Value((e_51691 + 140.0))}; invoke(t108768, NM(126), SITE(71639), t108769, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_51693 + 0.9)), ({ const Value t108771 = T4_51682; ({ const Value t108772[] = {Value(e_51691)}; invoke(t108771, NM(126), SITE(71640), t108772, uint32_t(1)); }); })), Value((0.3 + ({ double t108775 = (1.7 * std::sin((M_PI * num(u_51692)))); (t108775 * num(({ const Value t108773 = T4_51682; ({ const Value t108774[] = {Value((e_51691 + 160.0))}; invoke(t108773, NM(126), SITE(71641), t108774, uint32_t(1)); }); }))); })))})})}), ({ Value t108776 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t108776, Jmod(e_51691, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_51682, NM(235), SITE(71642))))))}; invoke(t108766, NM(246), SITE(71643), t108767, uint32_t(3)); }); });
}
} }
double on13_51684 = ({ double t108783 = ({ double t108781 = ({ Value t108780 = ({ const Value t108777 = get(K_51680, NM(171), SITE(71644)); ({ const Value t108778[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t108777, NM(101), SITE(71645), t108778, uint32_t(4)); }); }); (num(t108780) * (1.0 - num(({ const Value t108779[] = {get(K_51680, NM(102), SITE(71646)), Value(23.0), Value(23.9)}; call(G.ease_223, undefined, t108779, uint32_t(3)); })))); }); (t108781 * (less(get(K_51680, NM(102), SITE(71647)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t108783 * (1.0 - num(({ const Value t108782[] = {get(get(K_51680, NM(120), SITE(71648)), NM(103), SITE(71649)), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t108782, uint32_t(3)); })))); });
if ((on13_51684 < 0.02)) {
return undefined;
}
(void)({ const Value t108784 = P14_51683; ({ const Value t108785[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_51684)), Value(0.1)}; invoke(t108784, NM(259), SITE(71650), t108785, uint32_t(6)); }); });
const Value t108786 = K_51680; needObject(t108786); Value c2_51685 = get(t108786, NM(128), SITE(71651));
for (Walk t108787(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t108787.next();) { const Value t108788 = listOf(t108787.now()); Value w_51694 = element(t108788, 0.0); Value h4_51695 = element(t108788, 1.0); Value q1_51696 = element(t108788, 2.0);
{
(void)({ const Value t108789 = c2_51685; invoke(t108789, NM(159), SITE(71652), nullptr, uint32_t(0)); });
(void)({ const Value t108790 = c2_51685; ({ const Value t108791[] = {({ const Value t108792 = P14_51683; ({ const Value t108793[] = {Value((-num(w_51694)))}; invoke(t108792, NM(83), SITE(71653), t108793, uint32_t(1)); }); }), ({ const Value t108794 = P14_51683; ({ const Value t108795[] = {Value(0.4)}; invoke(t108794, NM(241), SITE(71654), t108795, uint32_t(1)); }); })}; invoke(t108790, NM(166), SITE(71655), t108791, uint32_t(2)); }); });
{ double e_51697 = 0.0;
for (; (e_51697 <= 8.0); (e_51697 = (e_51697 + 1.0))) {
{
double u_51698 = (e_51697 / 8.0);
(void)({ const Value t108797 = c2_51685; ({ const Value t108798[] = {({ const Value t108799 = P14_51683; ({ const Value t108800[] = {({ Value t108803 = ({ const Value t108801[] = {Value((-num(w_51694))), w_51694, Value(u_51698)}; call(G.mix3_221, undefined, t108801, uint32_t(3)); }); add(t108803, Value((0.14 * std::sin(({ double t108802 = (num(get(K_51680, NM(123), SITE(71656))) * 9.0); (t108802 + e_51697); }))))); })}; invoke(t108799, NM(83), SITE(71657), t108800, uint32_t(1)); }); }), ({ const Value t108804 = P14_51683; ({ const Value t108805[] = {Value((0.4 + ({ double t108807 = (num(h4_51695) * Jpow(std::sin((M_PI * u_51698)), 0.7)); (t108807 * (truthy(double(i32(e_51697) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t108806 = (num(get(K_51680, NM(123), SITE(71658))) * 11.0); (t108806 + (e_51697 * 2.0)); })))))); })))}; invoke(t108804, NM(241), SITE(71659), t108805, uint32_t(1)); }); })}; invoke(t108797, NM(165), SITE(71660), t108798, uint32_t(2)); }); });
}
} }
(void)({ const Value t108808 = c2_51685; ({ const Value t108809[] = {({ const Value t108810 = P14_51683; ({ const Value t108811[] = {w_51694}; invoke(t108810, NM(83), SITE(71661), t108811, uint32_t(1)); }); }), ({ const Value t108812 = P14_51683; ({ const Value t108813[] = {Value(0.4)}; invoke(t108812, NM(241), SITE(71662), t108813, uint32_t(1)); }); })}; invoke(t108808, NM(165), SITE(71663), t108809, uint32_t(2)); }); });
(void)({ const Value t108814 = c2_51685; invoke(t108814, NM(164), SITE(71664), nullptr, uint32_t(0)); });
(void)({ const Value t108817 = ({ const Value t108815 = K_51680; ({ const Value t108816[] = {q1_51696, Value((0.82 * on13_51684))}; invoke(t108815, NM(233), SITE(71665), t108816, uint32_t(2)); }); }); set(c2_51685, NM(25), t108817, SITE(71666)); t108817; });
(void)({ const Value t108818 = c2_51685; invoke(t108818, NM(161), SITE(71667), nullptr, uint32_t(0)); });
}
}
{ double e_51699 = 0.0;
for (; (e_51699 < 8.0); (e_51699 = (e_51699 + 1.0))) {
(void)({ const Value t108820[] = {K_51680, q2_51681, Value(({ double t108821 = ((e_51699 < 4.0) ? (-9.0) : 4.4); (t108821 + (Jmod(e_51699, 4.0) * 1.2)); })), made(SHAPE(1300), {Value(((e_51699 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_51699, 3.0) == 1.0) ? TX(623) : ({ 0.0; undefined; })), Value(3.0), ({ Value t108822 = listed({TX(6532), TX(6589), TX(6618)}); element(t108822, Jmod(e_51699, 3.0)); })}), Value(e_51699)}; call(G.one2_642, undefined, t108820, uint32_t(5)); });
} }
return undefined;
}
// function 18592
Value w7666(const Call& c) { (void)c;   const Value h4_51775 = c.fn->held_()[0];  Value s2_51776 = c[0]; 
Value l_51777 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_51778 = (0.13 + (0.07 * num(({ const Value t109036[] = {s2_51776, Value(1.0)}; call(h4_51775, undefined, t109036, uint32_t(2)); }))));
{ double i_51779 = 1.0;
for (; (i_51779 < 7.0); (i_51779 = (i_51779 + 1.0))) {
(void)({ const Value t109038 = l_51777; ({ const Value t109039[] = {listed({Value(({ double t109041 = ((-w_51778) * std::sin((M_PI * (0.16 + ((0.84 * i_51779) / 7.0))))); (t109041 * (0.8 + (0.4 * num(({ const Value t109040[] = {s2_51776, Value(i_51779)}; call(h4_51775, undefined, t109040, uint32_t(2)); }))))); })), Value((i_51779 / 7.0))})}; invoke(t109038, NM(2), SITE(71788), t109039, uint32_t(1)); }); });
} }
(void)({ const Value t109042 = l_51777; ({ const Value t109043[] = {listed({Value(0.02), Value(1.0)})}; invoke(t109042, NM(2), SITE(71789), t109043, uint32_t(1)); }); });
{ double i_51780 = 6.0;
for (; (i_51780 > 0.0); (i_51780 = (i_51780 - 1.0))) {
(void)({ const Value t109045 = l_51777; ({ const Value t109046[] = {listed({Value(({ double t109048 = (w_51778 * std::sin((M_PI * (0.16 + ((0.84 * i_51780) / 7.0))))); (t109048 * (0.8 + (0.4 * num(({ const Value t109047[] = {s2_51776, Value(i_51780), Value(2.0)}; call(h4_51775, undefined, t109047, uint32_t(3)); }))))); })), Value((i_51780 / 7.0))})}; invoke(t109045, NM(2), SITE(71790), t109046, uint32_t(1)); }); });
} }
(void)({ const Value t109049 = l_51777; ({ const Value t109050[] = {listed({Value(0.06), Value(0.0)})}; invoke(t109049, NM(2), SITE(71791), t109050, uint32_t(1)); }); });
return l_51777;
}
// ours 22185
Value w7867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52537 = c[0]; 
Value T4_52538 = get(self, NM(828), SITE(73704)); Value H6_52539 = get(T4_52538, NM(549), SITE(73705));
if (truthy(get(H6_52539, NM(101), SITE(73706)))) {
{
Value a2_52540 = get(H6_52539, NM(1430), SITE(73707));
return Value(({ double t110970 = (-G.LANE2_790); (t110970 * num(element(a2_52540, ({ double t110969 = (num(lengthOf(a2_52540, SITE(73708))) - 1.0); Jmin(t110969, Jmax(0.0, Jround((num(t_52537) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t110971[] = {get(T4_52538, NM(467), SITE(73709)), ({ Value t110973 = get(T4_52538, NM(922), SITE(73710)); add(t110973, ({ const Value t110972[] = {Value((num(get(T4_52538, NM(1459), SITE(73711))) * num(t_52537))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t110972, uint32_t(3)); })); })}; call(G.oursAt_236, undefined, t110971, uint32_t(2)); }))));
}
// pace 23448
Value w7977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53214 = c[0]; 
return (truthy(get(p_53214, NM(99), SITE(75569))) ? get(get(get(self, NM(828), SITE(75557)), NM(897), SITE(75558)), NM(99), SITE(75559)) : ({ const Value t112777 = ({ const Value t112776 = ({ const bool t112774 = !equal(get(p_53214, NM(412), SITE(75560)), TX(174)); !t112774 ? Value(t112774) : get(({ Value t112773 = get(get(get(self, NM(4), SITE(75561)), NM(78), SITE(75562)), NM(392), SITE(75563)); element(t112773, get(p_53214, NM(376), SITE(75564))); }), NM(480), SITE(75565)); }); truthy(t112776) ? t112776 : ({ Value t112775 = get(get(self, NM(828), SITE(75566)), NM(897), SITE(75567)); element(t112775, get(p_53214, NM(412), SITE(75568))); }); }); truthy(t112777) ? t112777 : Value(25.0); }));
}
// look 23545
Value w7993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53284 = c[0]; Value at14_53285 = c[1]; Value r_53286 = c[2]; 
(void)({ const double t113000 = ({ const double t112999 = G.FAR2_822; set(r_53286, NM(533), Value(t112999), SITE(75769)); t112999; }); set(r_53286, NM(359), Value(t113000), SITE(75770)); t113000; });
(void)({ const double t113002 = ({ const double t113001 = 0.0; set(r_53286, NM(2790), Value(t113001), SITE(75771)); t113001; }); set(r_53286, NM(2791), Value(t113002), SITE(75772)); t113002; });
(void)({ const double t113003 = G.FAR2_822; set(r_53286, NM(844), Value(t113003), SITE(75773)); t113003; });
(void)({ const Value t113004 = null; set(r_53286, NM(907), t113004, SITE(75774)); t113004; });
for (Walk t113005(get(self, NM(183), SITE(75775))); t113005.next();) { Value q2_53287 = t113005.now();
{
if (truthy(({ const Value t113018 = ({ const Value t113009 = ({ const bool t113007 = (equal(q2_53287, o_53284) || ({ Value t113006 = get(q2_53287, NM(114), SITE(75776)); !equal(t113006, get(o_53284, NM(114), SITE(75777))); })); t113007 ? Value(t113007) : get(q2_53287, NM(523), SITE(75778)); }); truthy(t113009) ? t113009 : ({ const Value t113008 = get(o_53284, NM(15), SITE(75779)); !truthy(t113008) ? t113008 : Value(equal(get(q2_53287, NM(135), SITE(75780)), TX(1969))); }); }); truthy(t113018) ? t113018 : Value(((({ double t113016 = std::fabs((num(((less(get(q2_53287, NM(114), SITE(75782)), Value(0.0), 1) && less(get(q2_53287, NM(53), SITE(75783)), Value(0.0), 0)) ? Value(0.0) : get(q2_53287, NM(53), SITE(75781)))) - num(at14_53285))); (t113016 > (truthy(get(o_53284, NM(770), SITE(75785))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t113015 = (num(add(({ Value t113012 = ({ const Value t113010[] = {o_53284}; call(G.halfOf_798, undefined, t113010, uint32_t(1)); }); add(t113012, ({ const Value t113011[] = {q2_53287}; call(G.halfOf_798, undefined, t113011, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t113015), ({ const Value t113013 = self; ({ const Value t113014[] = {q2_53287}; invoke(t113013, NM(2211), SITE(75784), t113014, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_53287, NM(114), SITE(75787)), Value(0.0), 1) && less(get(q2_53287, NM(504), SITE(75788)), Value(0.0), 0)) ? Value(0.0) : get(q2_53287, NM(504), SITE(75786)))) - num(at14_53285))) > 0.3)) && !(((less(at14_53285, Value((-0.6)), 0) && ({ Value t113017 = get(o_53284, NM(2726), SITE(75789)); !equal(t113017, ({ 0.0; undefined; })); })) && less(get(q2_53287, NM(114), SITE(75790)), Value(0.0), 1)) && (std::fabs((num(get(q2_53287, NM(53), SITE(75791))) - num(at14_53285))) < 0.55)))); }))) {
continue;
}
double d_53288 = ({ double t113020 = ({ Value t113019 = get(q2_53287, NM(77), SITE(75792)); (num(t113019) - num(get(o_53284, NM(77), SITE(75793)))); }); (t113020 * num(get(o_53284, NM(114), SITE(75794)))); }); double g_53289 = (std::fabs(d_53288) - (num(({ Value t113021 = get(q2_53287, NM(58), SITE(75795)); add(t113021, get(o_53284, NM(58), SITE(75796))); })) / 2.0));
if (((d_53288 > 0.0) || ((d_53288 == 0.0) && ({ Value t113022 = get(q2_53287, NM(49), SITE(75797)); less(t113022, get(o_53284, NM(49), SITE(75798)), 1); })))) {
{
if (less(Value(g_53289), get(r_53286, NM(359), SITE(75799)), 0)) {
{
(void)({ const double t113023 = g_53289; set(r_53286, NM(359), Value(t113023), SITE(75800)); t113023; });
(void)({ const Value t113024 = get(q2_53287, NM(167), SITE(75801)); set(r_53286, NM(2791), t113024, SITE(75802)); t113024; });
(void)({ const Value t113025 = q2_53287; set(r_53286, NM(907), t113025, SITE(75803)); t113025; });
}
}
}
} else {
if (less(Value(g_53289), get(r_53286, NM(533), SITE(75804)), 0)) {
{
(void)({ const double t113026 = g_53289; set(r_53286, NM(533), Value(t113026), SITE(75805)); t113026; });
(void)({ const Value t113027 = get(q2_53287, NM(167), SITE(75806)); set(r_53286, NM(2790), t113027, SITE(75807)); t113027; });
}
}
}
}
}
if ((less(get(o_53284, NM(114), SITE(75808)), Value(0.0), 1) && !equal(get(self, NM(2785), SITE(75809)), null))) {
{
double d_53290 = ({ Value t113028 = get(self, NM(77), SITE(75810)); (num(t113028) - num(get(o_53284, NM(77), SITE(75811)))); }); double g_53291 = (std::fabs(d_53290) - (num(({ Value t113029 = get(self, NM(58), SITE(75812)); add(t113029, get(o_53284, NM(58), SITE(75813))); })) / 2.0));
if (truthy(({ const Value t113032 = get(self, NM(1585), SITE(75814)); !truthy(t113032) ? t113032 : Value(((g_53291 < 3.0) || (((d_53290 > 0.0) && ({ Value t113030 = get(o_53284, NM(167), SITE(75815)); less(t113030, get(self, NM(167), SITE(75816)), 1); })) && ((g_53291 / ({ Value t113031 = get(o_53284, NM(167), SITE(75817)); (num(t113031) - num(get(self, NM(167), SITE(75818)))); })) < 3.0)))); }))) {
return r_53286;
}
double me_53292 = Jmax(0.0, num(({ const Value t113033 = self; ({ const Value t113034[] = {get(self, NM(922), SITE(75819))}; invoke(t113033, NM(479), SITE(75820), t113034, uint32_t(1)); }); })));
bool here3_53293 = (({ double t113038 = std::fabs((me_53292 - num(at14_53285))); less(Value(t113038), ((less(get(self, NM(167), SITE(75823)), Value((-0.3)), 0) && ({ Value t113037 = get(o_53284, NM(2726), SITE(75824)); !equal(t113037, ({ 0.0; undefined; })); })) ? ({ const Value t113035 = self; ({ const Value t113036[] = {o_53284}; invoke(t113035, NM(1324), SITE(75821), t113036, uint32_t(1)); }); }) : Value((truthy(get(o_53284, NM(770), SITE(75822))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t113039 = self; ({ const Value t113040[] = {get(self, NM(1460), SITE(75825))}; invoke(t113039, NM(479), SITE(75826), t113040, uint32_t(1)); }); })) - num(at14_53285))) < 0.3));
if ((((!here3_53293 && less(at14_53285, Value(0.5), 1)) && less(get(self, NM(2601), SITE(75827)), Value(9.0), 0)) && (d_53290 > 0.0))) {
{
double t_53294 = (({ Value t113044 = get(o_53284, NM(167), SITE(75832)); less(t113044, add(get(self, NM(167), SITE(75833)), Value(0.3)), 1); }) ? ({ double t113043 = ((d_53290 + (num(({ Value t113041 = get(self, NM(58), SITE(75828)); add(t113041, get(o_53284, NM(58), SITE(75829))); })) / 2.0)) + 6.0); (t113043 / ({ Value t113042 = get(o_53284, NM(167), SITE(75830)); (num(t113042) - num(get(self, NM(167), SITE(75831)))); })); }) : 99.0);
(void)(here3_53293 = (t_53294 > (num(get(self, NM(2601), SITE(75834))) - 0.8)));
}
}
if (here3_53293) {
{
if ((d_53290 > 0.0)) {
{
if (less(Value(g_53291), get(r_53286, NM(359), SITE(75835)), 0)) {
{
(void)({ const double t113045 = g_53291; set(r_53286, NM(359), Value(t113045), SITE(75836)); t113045; });
(void)({ const double t113046 = Jmax(0.0, num(get(self, NM(167), SITE(75837)))); set(r_53286, NM(2791), Value(t113046), SITE(75838)); t113046; });
(void)({ const Value t113047 = self; set(r_53286, NM(907), t113047, SITE(75839)); t113047; });
}
}
}
} else {
{
(void)({ const double t113048 = g_53291; set(r_53286, NM(844), Value(t113048), SITE(75840)); t113048; });
if (less(Value(g_53291), get(r_53286, NM(533), SITE(75841)), 0)) {
{
(void)({ const double t113049 = g_53291; set(r_53286, NM(533), Value(t113049), SITE(75842)); t113049; });
(void)({ const double t113050 = Jmax(0.0, num(get(self, NM(167), SITE(75843)))); set(r_53286, NM(2790), Value(t113050), SITE(75844)); t113050; });
}
}
}
}
}
}
}
}
return r_53286;
}
// third 23922
Value w8013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53428 = c[0]; Value v_53429 = c[1]; 
bool over21_53430 = less(get(self, NM(922), SITE(76392)), Value(1.6), 1);
bool slow5_53431 = false; bool block7_53432 = false;
for (Walk t113469(get(self, NM(183), SITE(76393))); t113469.next();) { Value q2_53433 = t113469.now();
{
if (truthy(({ const bool t113470 = less(get(q2_53433, NM(114), SITE(76394)), Value(0.0), 0); t113470 ? Value(t113470) : get(q2_53433, NM(523), SITE(76395)); }))) {
continue;
}
double d_53434 = (num(get(q2_53433, NM(77), SITE(76396))) - num(s2_53428)); double g_53435 = (std::fabs(d_53434) - (num(({ Value t113471 = get(q2_53433, NM(58), SITE(76397)); add(t113471, get(self, NM(58), SITE(76398))); })) / 2.0)); double dv2_53436 = ((d_53434 > 0.0) ? (num(v_53429) - num(get(q2_53433, NM(167), SITE(76399)))) : (num(get(q2_53433, NM(167), SITE(76400))) - num(v_53429)));
if (((less(get(q2_53433, NM(53), SITE(76401)), Value(0.5), 1) && less(get(q2_53433, NM(53), SITE(76402)), Value(1.5), 0)) || equal(get(q2_53433, NM(519), SITE(76403)), Value(1.0)))) {
{
if (((((d_53434 > 0.0) && (dv2_53436 > 0.4)) && (g_53435 < Jmax(13.0, (dv2_53436 * 2.8)))) || (less(get(self, NM(922), SITE(76404)), Value(1.2), 1) && (g_53435 < (3.0 + ((d_53434 < 0.0) ? (0.06 * num(v_53429)) : 0.0)))))) {
(void)(slow5_53431 = true);
}
}
}
if ((less(get(q2_53433, NM(53), SITE(76405)), Value(1.45), 1) || equal(get(q2_53433, NM(519), SITE(76406)), Value(2.0)))) {
{
if ((over21_53430 ? (((d_53434 > 0.0) && (dv2_53436 > 0.0)) && ((g_53435 / dv2_53436) < 1.2)) : ((g_53435 < 2.5) || ((dv2_53436 > 0.0) && ((g_53435 / dv2_53436) < ((d_53434 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53432 = true);
}
}
}
}
}
return Value(((slow5_53431 && !block7_53432) ? 2.0 : 1.0));
}
// free 24286
Value w8017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53571 = c[0]; 
Value r_53572 = ({ const Value t114108 = self; ({ const Value t114109[] = {o_53571, Value(1.0), G.F2_827}; invoke(t114108, NM(91), SITE(77197), t114109, uint32_t(3)); }); });
return Value((less(get(r_53572, NM(359), SITE(77198)), Value(4.0), 1) && ({ Value t114111 = get(r_53572, NM(533), SITE(77199)); less(t114111, Value((6.0 + (Jmax(0.0, ({ Value t114110 = get(r_53572, NM(2790), SITE(77200)); (num(t114110) - num(get(o_53571, NM(167), SITE(77201)))); })) * 3.0))), 1); })));
}
// tog 24815
Value w8034(const Call& c) { Globals& G = *now_; (void)c;     Value t_53689 = c[0]; Value T4_53690 = c[1]; Value up6_53691 = c[2]; Value t114471 = c[3]; if (t114471.undef()) t114471 = Value(0.5); Value r_53692 = t114471; 
return Value(({ Value t114474 = ({ const Value t114472[] = {Value(Jmod(num(t_53689), num(T4_53690))), r_53692, add(r_53692, Value(0.6))}; call(G.ease2_854, undefined, t114472, uint32_t(3)); }); (num(t114474) * (1.0 - num(({ const Value t114473[] = {Value(Jmod(num(t_53689), num(T4_53690))), add(add(r_53692, Value(0.6)), up6_53691), add(add(r_53692, Value(1.2)), up6_53691)}; call(G.ease2_854, undefined, t114473, uint32_t(3)); })))); }));
}
// pray 25023
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value t_53833 = c[0]; 
return made(SHAPE(1400), {Value(0.3), Value((0.9 * num(({ const Value t114724[] = {t_53833, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_855, undefined, t114724, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// track 29236
Value w8258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54286 = c[0]; Value z_54287 = c[1]; Value side7_54288 = c[2]; 
Value w_54289 = get(self, NM(4), SITE(78106)); Value q2_54290 = ({ const Value t115511 = w_54289; ({ const Value t115512[] = {X_54286}; invoke(t115511, NM(116), SITE(78107), t115512, uint32_t(1)); }); });
if (truthy(({ const Value t115518 = ({ const Value t115515 = ({ const Value t115513 = self; ({ const Value t115514[] = {X_54286, side7_54288, Value(16.0)}; invoke(t115513, NM(382), SITE(78108), t115514, uint32_t(3)); }); }); truthy(t115515) ? t115515 : Value(less(get(q2_54290, NM(505), SITE(78109)), Value(0.02), 1)); }); truthy(t115518) ? t115518 : ({ const Value t115516 = self; ({ const Value t115517[] = {X_54286, side7_54288}; invoke(t115516, NM(488), SITE(78110), t115517, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115519(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t115519.next();) { Value d_54293 = t115519.now();
if (truthy(({ const Value t115520 = self; ({ const Value t115521[] = {Value(std::floor(({ Value t115522 = add(X_54286, d_54293); (num(t115522) / G.STEP3_973); }))), side7_54288}; invoke(t115520, NM(101), SITE(78111), t115521, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t115528 = less(side7_54288, Value(0.0), 0); !t115528 ? Value(t115528) : ({ Value t115524; t115524 = lengthOf(({ const Value t115525 = get(self, NM(78), SITE(78112)); const Value t115526 = get(t115525, NM(1354), SITE(78113)); if (t115526.none()) goto L115523; ({ const Value t115527[] = {Value((num(X_54286) - 20.0)), add(X_54286, Value(20.0))}; call(t115526, t115525, t115527, uint32_t(2)); }); }), SITE(78114)); L115523: t115524; }); }))) {
return Value(false);
}
Value was_54291 = ({ const Value t115529 = w_54289; ({ const Value t115530[] = {X_54286}; invoke(t115529, NM(40), SITE(78115), t115530, uint32_t(1)); }); }); double at14_54292 = 45.0;
if ((std::fabs(({ Value t115533 = ({ const Value t115531 = self; ({ const Value t115532[] = {X_54286, Value(53.0), side7_54288}; invoke(t115531, NM(364), SITE(78116), t115532, uint32_t(3)); }); }); (num(t115533) - num(was_54291)); })) > 1.6)) {
return Value(false);
}
{ double e_54294 = 53.0;
for (; less(Value(e_54294), z_54287, 2); (void)(e_54294 = (e_54294 + 5.0))) {
{
Value h4_54295 = ({ const Value t115535 = self; ({ const Value t115536[] = {X_54286, Value(e_54294), side7_54288}; invoke(t115535, NM(364), SITE(78117), t115536, uint32_t(3)); }); });
if (({ double t115538 = std::fabs((num(h4_54295) - num(was_54291))); (t115538 > ((0.24 * ({ double t115537 = e_54294; (t115537 - at14_54292); })) + 0.3)); })) {
return Value(false);
}
(void)(was_54291 = h4_54295);
(void)(at14_54292 = e_54294);
}
} }
return Value(true);
}
// function 29258
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54313 = c[0]; Value q2_54314 = c[1]; 
return add(a2_54313, ({ const Value t115586[] = {q2_54314}; call(G.much_989, undefined, t115586, uint32_t(1)); }));
}
// function 29619
Value w8319(const Call& c) { (void)c;     Value u_54468 = c[0]; 
return Value((!equal(get(u_54468, NM(135), SITE(78410)), TX(638)) && !equal(get(u_54468, NM(135), SITE(78411)), TX(642))));
}
// keep 29731
static Sleeper g8332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54509 = c[0]; Value k_54510 = c[1]; 
Value p_54511 = get(self, NM(221), SITE(78581));
{ for (; ; ) {
{
if (truthy(get(self, NM(2814), SITE(78582)))) {
{
(void)({ const double t116085 = (-num(get(p_54511, NM(77), SITE(78583)))); set(k_54510, NM(114), Value(t116085), SITE(78584)); t116085; });
(void)({ const Value t116087 = ({ const Value t116086 = TX(790); set(k_54510, NM(458), t116086, SITE(78585)); t116086; }); set(k_54510, NM(113), t116087, SITE(78586)); t116087; });
(void)(co_await Each{({ const Value t116088 = S37_54509; ({ const Value t116089[] = {Value(function(w8333, "", 0, {self}, 2)), Value(60.0)}; invoke(t116088, NM(933), SITE(78587), t116089, uint32_t(2)); }); })});
(void)({ const double t116090 = 0.0; set(k_54510, NM(458), Value(t116090), SITE(78588)); t116090; });
(void)(co_await Each{({ const Value t116091 = k_54510; ({ const Value t116092[] = {TX(926), Value(2.4)}; invoke(t116091, NM(920), SITE(78589), t116092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116093 = k_54510; ({ const Value t116094[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t116093, NM(920), SITE(78590), t116094, uint32_t(3)); }); })});
continue;
}
}
Value a2_54512 = element(get(self, NM(551), SITE(78591)), 0.0);
if (truthy(({ const Value t116100 = ({ const Value t116098 = ({ const Value t116095 = a2_54512; !truthy(t116095) ? t116095 : get(a2_54512, NM(431), SITE(78592)); }); !truthy(t116098) ? t116098 : Value(less(({ const Value t116096[] = {Value(({ Value t116097 = get(a2_54512, NM(7), SITE(78593)); (num(t116097) - num(get(p_54511, NM(861), SITE(78594)))); }))}; call(G.abs5_1042, undefined, t116096, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t116100) ? t116100 : Value(({ Value t116099 = get(a2_54512, NM(111), SITE(78595)); equal(t116099, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t116101 = (-num(get(p_54511, NM(77), SITE(78596)))); set(k_54510, NM(114), Value(t116101), SITE(78597)); t116101; });
(void)(co_await Each{({ const Value t116102 = k_54510; ({ const Value t116103[] = {(truthy(get(self, NM(2813), SITE(78599))) ? ({ const Value t116104 = S37_54509; ({ const Value t116105[] = {TX(180), TX(58)}; invoke(t116104, NM(917), SITE(78598), t116105, uint32_t(2)); }); }) : TX(60)), ({ const Value t116106 = S37_54509; ({ const Value t116107[] = {Value(0.8), Value(1.8)}; invoke(t116106, NM(115), SITE(78600), t116107, uint32_t(2)); }); })}; invoke(t116102, NM(920), SITE(78601), t116103, uint32_t(2)); }); })});
if (truthy(({ const bool t116110 = !truthy(get(self, NM(2813), SITE(78602))); !t116110 ? Value(t116110) : ({ const Value t116108 = S37_54509; ({ const Value t116109[] = {Value(0.5)}; invoke(t116108, NM(221), SITE(78603), t116109, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116111 = k_54510; ({ const Value t116112[] = {TX(959), Value(1.0)}; invoke(t116111, NM(920), SITE(78604), t116112, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_54513 = Value(function(w8334, "busy3", 0, {self}, 2)); Value r_54514 = ({ const Value t116113 = S37_54509; invoke(t116113, NM(126), SITE(78605), nullptr, uint32_t(0)); });
if (less(r_54514, Value(0.22), 0)) {
{
(void)({ const Value t116114 = get(p_54511, NM(77), SITE(78606)); set(k_54510, NM(114), t116114, SITE(78607)); t116114; });
(void)(co_await Each{({ const Value t116115 = k_54510; ({ const Value t116116[] = {TX(470), ({ const Value t116117 = S37_54509; ({ const Value t116118[] = {Value(1.0), Value(3.0)}; invoke(t116117, NM(115), SITE(78608), t116118, uint32_t(2)); }); })}; invoke(t116115, NM(920), SITE(78609), t116116, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116119 = k_54510; ({ const Value t116120[] = {TX(180), ({ const Value t116121 = S37_54509; ({ const Value t116122[] = {Value(1.0), Value(4.0)}; invoke(t116121, NM(115), SITE(78610), t116122, uint32_t(2)); }); }), made(SHAPE(183), {get(p_54511, NM(77), SITE(78611))})}; invoke(t116119, NM(920), SITE(78612), t116120, uint32_t(3)); }); })});
(void)({ const double t116123 = (-num(get(p_54511, NM(77), SITE(78613)))); set(k_54510, NM(114), Value(t116123), SITE(78614)); t116123; });
}
} else {
if (less(r_54514, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t116124 = k_54510; ({ const Value t116125[] = {TX(1217), Value(3.4)}; invoke(t116124, NM(920), SITE(78615), t116125, uint32_t(2)); }); })});
}
} else {
{
Value T4_54515 = ({ Value t116128 = get(S37_54509, NM(122), SITE(78616)); add(t116128, ({ const Value t116126 = S37_54509; ({ const Value t116127[] = {Value(3.0), Value(9.0)}; invoke(t116126, NM(115), SITE(78617), t116127, uint32_t(2)); }); })); }); Value o_54516 = ({ const Value t116129 = S37_54509; ({ const Value t116130[] = {TX(60), TX(941), TX(59), TX(692), TX(180), TX(60), TX(762), TX(925)}; invoke(t116129, NM(917), SITE(78618), t116130, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t116131 = k_54510; ({ const Value t116132[] = {o_54516, Value(function(w8335, "", 0, {busy3_54513, S37_54509, T4_54515}, 2)), made(SHAPE(104), {(equal(o_54516, TX(59)) ? TX(59) : (equal(o_54516, TX(925)) ? TX(693) : (equal(o_54516, TX(692)) ? TX(781) : ({ 0.0; undefined; }))))})}; invoke(t116131, NM(920), SITE(78619), t116132, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w8332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bin 38304
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value K_56148 = c[0]; Value a2_56149 = c[1]; Value x_56150 = c[2]; Value y_56151 = c[3]; Value m3_56152 = c[4]; Value t_56153 = c[5]; Value line8_56154 = c[6]; 
Value P14_56155 = ({ const Value t122186[] = {K_56148, a2_56149, x_56150, y_56151, m3_56152, line8_56154}; call(G.pen2_1184, undefined, t122186, uint32_t(6)); });
if (truthy(get(a2_56149, NM(943), SITE(83425)))) {
(void)({ const Value t122187 = P14_56155; ({ const Value t122188[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t122189[] = {TX(6801)}; call(t_56153, undefined, t122189, uint32_t(1)); })}; invoke(t122187, NM(82), SITE(83426), t122188, uint32_t(5)); }); });
} else {
{
(void)({ const Value t122190 = P14_56155; ({ const Value t122191[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t122192[] = {TX(6801)}; call(t_56153, undefined, t122192, uint32_t(1)); })}; invoke(t122190, NM(82), SITE(83427), t122191, uint32_t(5)); }); });
(void)({ const Value t122193 = P14_56155; ({ const Value t122194[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t122195[] = {TX(6802)}; call(t_56153, undefined, t122195, uint32_t(1)); })}; invoke(t122193, NM(82), SITE(83428), t122194, uint32_t(5)); }); });
}
}
return undefined;
}
// function 39920
Value w8873(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56706 = c.fn->held_()[0]; const double up6_56711 = num(c.fn->held_()[1]); const Value m3_56714 = c.fn->held_()[2];   
(void)({ const Value t123581 = get(K_56706, NM(128), SITE(84504)); invoke(t123581, NM(31), SITE(84505), nullptr, uint32_t(0)); });
(void)({ const double t123582 = up6_56711; set(get(K_56706, NM(128), SITE(84506)), NM(45), Value(t123582), SITE(84507)); t123582; });
(void)({ const Value t123583 = K_56706; ({ const Value t123584[] = {get(m3_56714, NM(83), SITE(84508)), get(m3_56714, NM(108), SITE(84509)), ({ const Value t123585[] = {m3_56714, K_56706}; call(G.herdsman_1219, undefined, t123585, uint32_t(2)); })}; invoke(t123583, NM(125), SITE(84510), t123584, uint32_t(3)); }); });
(void)({ const Value t123586 = get(K_56706, NM(128), SITE(84511)); invoke(t123586, NM(38), SITE(84512), nullptr, uint32_t(0)); });
return undefined;
}
// draw 41353
Value w8905(const Call& c) { (void)c;     Value x_56863 = c[0]; Value w_56864 = c[1]; Value h4_56865 = c[2]; Value r_56866 = c[3]; 
(void)({ const Value t123822 = TX(6856); set(x_56863, NM(25), t123822, SITE(84628)); t123822; });
(void)({ const Value t123823 = x_56863; ({ const Value t123824[] = {Value(0.0), Value(0.0), w_56864, h4_56865}; invoke(t123823, NM(44), SITE(84629), t123824, uint32_t(4)); }); });
for (Walk t123825(listed({listed({Value(1.0), TX(6857), TX(6858)}), listed({Value(0.82), TX(6859), TX(6860)}), listed({Value(0.6), TX(6861), TX(6862)})})); t123825.next();) { const Value t123826 = listOf(t123825.now()); Value s2_56867 = element(t123826, 0.0); Value a2_56868 = element(t123826, 1.0); Value b_56869 = element(t123826, 2.0);
{
Value g_56870 = ({ const Value t123827 = x_56863; ({ const Value t123828[] = {Value((num(w_56864) * 0.45)), Value(0.0), w_56864, Value(0.0)}; invoke(t123827, NM(265), SITE(84630), t123828, uint32_t(4)); }); });
(void)({ const Value t123829 = g_56870; ({ const Value t123830[] = {Value(0.0), a2_56868}; invoke(t123829, NM(43), SITE(84631), t123830, uint32_t(2)); }); });
(void)({ const Value t123831 = g_56870; ({ const Value t123832[] = {Value(1.0), b_56869}; invoke(t123831, NM(43), SITE(84632), t123832, uint32_t(2)); }); });
(void)({ const Value t123833 = g_56870; set(x_56863, NM(25), t123833, SITE(84633)); t123833; });
(void)({ const Value t123834 = x_56863; invoke(t123834, NM(159), SITE(84634), nullptr, uint32_t(0)); });
(void)({ const Value t123835 = x_56863; ({ const Value t123836[] = {w_56864, Value(0.0)}; invoke(t123835, NM(166), SITE(84635), t123836, uint32_t(2)); }); });
(void)({ const Value t123837 = x_56863; ({ const Value t123838[] = {w_56864, h4_56865}; invoke(t123837, NM(165), SITE(84636), t123838, uint32_t(2)); }); });
double n3_56871 = 7.0;
{ double i_56872 = 0.0;
for (; (i_56872 < n3_56871); (i_56872 = (i_56872 + 1.0))) {
{
double y12_56873 = (num(h4_56865) * (1.0 - (i_56872 / n3_56871))); double y02_56874 = (num(h4_56865) * (1.0 - ((i_56872 + 1.0) / n3_56871))); double L3_56875 = ((num(w_56864) * (0.2 + (0.36 * num(({ Value t123840 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t123840, i_56872); }))))) * num(s2_56867)); double X_56876 = (num(w_56864) - L3_56875); double ym_56877 = ((y02_56874 + y12_56873) / 2.0);
(void)({ const Value t123841 = x_56863; ({ const Value t123842[] = {Value((num(w_56864) - (L3_56875 * 0.35))), Value(y12_56873), Value((X_56876 + (L3_56875 * 0.3))), Value((ym_56877 + (num(h4_56865) * 0.06))), Value(X_56876), Value((ym_56877 - ({ double t123843 = (num(h4_56865) * 0.03); (t123843 * (truthy(Jmod(i_56872, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t123841, NM(213), SITE(84637), t123842, uint32_t(6)); }); });
(void)({ const Value t123844 = x_56863; ({ const Value t123845[] = {Value((X_56876 + (L3_56875 * 0.35))), Value((ym_56877 - (num(h4_56865) * 0.05))), Value((num(w_56864) - (L3_56875 * 0.3))), Value((y02_56874 + (num(h4_56865) * 0.03))), Value((num(w_56864) - ((num(w_56864) * 0.13) * num(s2_56867)))), Value(y02_56874)}; invoke(t123844, NM(213), SITE(84638), t123845, uint32_t(6)); }); });
}
} }
(void)({ const Value t123846 = x_56863; ({ const Value t123847[] = {w_56864, Value(0.0)}; invoke(t123846, NM(165), SITE(84639), t123847, uint32_t(2)); }); });
(void)({ const Value t123848 = x_56863; invoke(t123848, NM(161), SITE(84640), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// silencer 46171
Value w9076(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1517;
}
// make 46364
Value w9131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57355 = c[0]; 
Value out10_57356 = Value(array()); Value w_57357 = get(self, NM(4), SITE(85189)); Value K_57358 = get(self, NM(986), SITE(85190)); double S03_57359 = (num(j_57355) * G.CELL7_1338); Value N8_57360 = ({ const Value t124828 = self; ({ const Value t124829[] = {Value((S03_57359 + 1.0))}; invoke(t124828, NM(1359), SITE(85191), t124829, uint32_t(1)); }); }); bool stony_57361 = equal(get(self, NM(49), SITE(85192)), TX(55)); double busy3_57362 = ({ double t124835 = (0.35 + (1.3 * Jpow(num(({ const Value t124830 = self; ({ const Value t124831[] = {Value(50.0), ({ const Value t124832[] = {Value((num(j_57355) / 5.0))}; call(G.floor4_1342, undefined, t124832, uint32_t(1)); })}; invoke(t124830, NM(182), SITE(85193), t124831, uint32_t(2)); }); })), 1.4))); (t124835 + (0.3 * num(({ const Value t124833 = self; ({ const Value t124834[] = {Value(51.0), j_57355}; invoke(t124833, NM(182), SITE(85194), t124834, uint32_t(2)); }); })))); }); Value region2_57363 = ({ const Value t124836 = w_57357; ({ const Value t124837[] = {Value((S03_57359 + 25.0))}; invoke(t124836, NM(406), SITE(85195), t124837, uint32_t(1)); }); }); Value town2_57364 = ({ const Value t124838 = get(region2_57363, NM(99), SITE(85196)); !truthy(t124838) ? t124838 : Value(!truthy(get(region2_57363, NM(1288), SITE(85197)))); });
Value area5_57365 = Value(function(w9132, "area5", 2, {out10_57356}, 2)); Value line8_57366 = Value(function(w9133, "line8", 3, {out10_57356}, 2));
Value free4_57367 = Value(function(w9134, "free4", 2, {self}, 2)); Value near13_57368 = Value(function(w9135, "near13", 1, {w_57357}, 2)); Value far7_57369 = Value(function(w9136, "far7", 1, {w_57357}, 2));
Value throwN_57371 = Value(function(w9139, "throwN", 3, {Value(busy3_57362), j_57355, self}, 2));
Value someLane_57373 = Value(function(w9142, "someLane", 2, {w_57357}, 2));
{ double X_57421 = S03_57359;
for (; ({ double t124841 = X_57421; (t124841 < (S03_57359 + G.CELL7_1338)); }); (void)(X_57421 = ({ double t124839 = X_57421; (t124839 + G.STEP5_1339); }))) {
{
Value p_57422 = ({ const Value t124842 = self; ({ const Value t124843[] = {Value((X_57421 - 1.0))}; invoke(t124842, NM(91), SITE(85198), t124843, uint32_t(1)); }); }); Value q2_57423 = ({ const Value t124844 = self; ({ const Value t124845[] = {Value((X_57421 + 1.0))}; invoke(t124844, NM(91), SITE(85199), t124845, uint32_t(1)); }); });
if (((((({ Value t124846 = get(p_57422, NM(193), SITE(85200)); !equal(t124846, get(q2_57423, NM(193), SITE(85201))); }) && !equal(get(p_57422, NM(56), SITE(85202)), TX(28))) && !equal(get(q2_57423, NM(56), SITE(85203)), TX(28))) && !equal(get(p_57422, NM(56), SITE(85204)), TX(194))) && !equal(get(q2_57423, NM(56), SITE(85205)), TX(194)))) {
{
Value Q2_57424 = ({ const Value t124847 = w_57357; ({ const Value t124848[] = {Value(X_57421)}; invoke(t124847, NM(116), SITE(85206), t124848, uint32_t(1)); }); }); bool div_57425 = less(get(Q2_57424, NM(505), SITE(85207)), Value(0.5), 1);
(void)({ Value t124850 = listed({listed({Value(X_57421), Value(f9135(Value(X_57421), w_57357))}), listed({Value(X_57421), Value((div_57425 ? (({ double t124849 = G.LANE_227; (t124849 * (num(get(Q2_57424, NM(115), SITE(85208))) - 0.5)); }) + 0.2) : f9136(Value(X_57421), w_57357)))})}); f9133(t124850, Value(0.055), Value(0.5), made(SHAPE(1507), {Value(1.0), Value(1.0)}), out10_57356); });
}
}
if (less(get(({ const Value t124851 = w_57357; ({ const Value t124852[] = {Value(X_57421)}; invoke(t124851, NM(116), SITE(85209), t124852, uint32_t(1)); }); }), NM(505), SITE(85210)), Value(0.5), 1)) {
{
Value c2_57426 = ({ const Value t124853 = self; ({ const Value t124854[] = {Value((X_57421 - 1.0)), Value((-1.0))}; invoke(t124853, NM(91), SITE(85211), t124854, uint32_t(2)); }); }); Value d_57427 = ({ const Value t124855 = self; ({ const Value t124856[] = {Value((X_57421 + 1.0)), Value((-1.0))}; invoke(t124855, NM(91), SITE(85212), t124856, uint32_t(2)); }); });
if (((({ Value t124857 = get(c2_57426, NM(193), SITE(85213)); !equal(t124857, get(d_57427, NM(193), SITE(85214))); }) && !equal(get(c2_57426, NM(56), SITE(85215)), TX(28))) && !equal(get(d_57427, NM(56), SITE(85216)), TX(28)))) {
(void)({ Value t124862 = listed({listed({Value(X_57421), Value((({ Value t124861 = ({ const Value t124858[] = {({ const Value t124859 = w_57357; ({ const Value t124860[] = {Value(X_57421)}; invoke(t124859, NM(116), SITE(85217), t124860, uint32_t(1)); }); })}; call(G.base_234, undefined, t124858, uint32_t(1)); }); (num(t124861) - G.OURS_228); }) - 2.2))}), listed({Value(X_57421), Value(f9136(Value(X_57421), w_57357))})}); f9133(t124862, Value(0.055), Value(0.5), made(SHAPE(1508), {Value(1.0)}), out10_57356); });
}
}
}
}
} }
for (Walk t124863(get(N8_57360, NM(2854), SITE(85218))); t124863.next();) { Value b_57428 = t124863.now();
for (Walk t124864(listed({listed({Value(({ double t124869 = ({ Value t124868 = ({ const Value t124866[] = {Value(({ double t124867 = (num(get(b_57428, NM(77), SITE(85219))) - 5.0); (t124867 / G.STEP5_1339); }))}; call(G.floor4_1342, undefined, t124866, uint32_t(1)); }); (num(t124868) * G.STEP5_1339); }); (t124869 + G.STEP5_1339); })), Value(1.0)}), listed({Value(({ double t124871 = std::ceil(({ double t124870 = (num(get(b_57428, NM(75), SITE(85220))) - 5.0); (t124870 / G.STEP5_1339); })); (t124871 * G.STEP5_1339); })), Value((-1.0))})})); t124864.next();) { const Value t124865 = listOf(t124864.now()); Value X_57429 = element(t124865, 0.0); Value d_57430 = element(t124865, 1.0);
if ((less(X_57429, Value(S03_57359), 3) && less(X_57429, Value((S03_57359 + G.CELL7_1338)), 0))) {
{
(void)({ Value t124872 = listed({listed({X_57429, Value(f9135(X_57429, w_57357))}), listed({X_57429, Value(f9136(X_57429, w_57357))})}); f9133(t124872, Value(0.16), Value(0.42), made(SHAPE(1507), {Value(1.0), Value(1.0)}), out10_57356); });
(void)({ Value t124873 = listed({listed({add(X_57429, Value((0.22 * num(d_57430)))), Value(f9135(X_57429, w_57357))}), listed({add(X_57429, Value((0.22 * num(d_57430)))), Value(f9136(X_57429, w_57357))})}); f9133(t124873, Value(0.05), Value(1.35), made(SHAPE(1508), {Value(1.0)}), out10_57356); });
}
}
}
}
for (Walk t124874(({ const Value t124876[] = {w_57357, Value(S03_57359), Value((S03_57359 + G.CELL7_1338))}; call(G.holesOf_1358, undefined, t124876, uint32_t(3)); })); t124874.next();) { const Value t124875 = listOf(t124874.now()); Value X_57431 = element(t124875, 0.0); Value z_57432 = element(t124875, 1.0); Value r_57433 = element(t124875, 2.0);
{
Value id_57434 = ({ const Value t124877[] = {Value((num(X_57431) * 3.0))}; call(G.round5_1343, undefined, t124877, uint32_t(1)); });
(void)({ Value t124880 = ({ const Value t124878 = self; ({ const Value t124879[] = {X_57431, Value((num(z_57432) - G.OURS_228)), Value((num(r_57433) * 1.2)), Value(1.1), id_57434}; invoke(t124878, NM(1789), SITE(85221), t124879, uint32_t(5)); }); }); Value t124881 = listed({Value(1.1), Value(0.9), Value(0.74)}); f9132(t124880, t124881, made(SHAPE(1509), {Value(1.0), Value(1.0)}), out10_57356); });
(void)({ Value t124884 = ({ const Value t124882 = self; ({ const Value t124883[] = {X_57431, Value((num(z_57432) - G.OURS_228)), r_57433, Value(1.1), id_57434}; invoke(t124882, NM(1789), SITE(85222), t124883, uint32_t(5)); }); }); Value t124885 = listed({Value(0.58), Value(0.54), Value(0.5)}); f9132(t124884, t124885, made(SHAPE(1509), {Value(1.0), Value(1.0)}), out10_57356); });
}
}
Value k0_57374 = ({ const Value t124886 = self; ({ const Value t124887[] = {Value((S03_57359 + 25.0))}; invoke(t124886, NM(91), SITE(85223), t124887, uint32_t(1)); }); });
if (equal(get(k0_57374, NM(56), SITE(85224)), TX(194))) {
return out10_57356;
}
if (equal(get(k0_57374, NM(56), SITE(85225)), TX(28))) {
{
(void)({ const Value t124888 = self; ({ const Value t124889[] = {j_57355, Value(S03_57359), k0_57374, throwN_57371, area5_57365, line8_57366, near13_57368, far7_57369}; invoke(t124888, NM(1272), SITE(85226), t124889, uint32_t(8)); }); });
return out10_57356;
}
}
bool slabs2_57375 = (equal(get(k0_57374, NM(56), SITE(85227)), TX(32)) || equal(get(k0_57374, NM(56), SITE(85228)), TX(1751))); Value rate_57376 = get(k0_57374, NM(1587), SITE(85229)); bool fresh4_57377 = equal(get(k0_57374, NM(56), SITE(85230)), TX(4921)); bool plain11_57378 = (!equal(get(k0_57374, NM(56), SITE(85231)), TX(2114)) && !equal(get(k0_57374, NM(56), SITE(85232)), TX(1601))); Value D9_57379 = get(K_57358, NM(203), SITE(85233)); Value tar5_57380 = (slabs2_57375 ? Value(0.66) : D9_57379);
Value on13_57382 = Value(function(w9144, "on13", 2, {free4_57367, N8_57360}, 2));
if (stony_57361) {
return ({ ({ const Value t124890 = self; ({ const Value t124891[] = {j_57355, Value(S03_57359), k0_57374, throwN_57371, area5_57365, line8_57366, near13_57368, far7_57369, on13_57382}; invoke(t124890, NM(325), SITE(85234), t124891, uint32_t(9)); }); }); (out10_57356); });
}
if (slabs2_57375) {
{
(void)({ const Value t124892[] = {Value((2.2 * num(rate_57376))), Value(0.0), Value(function(w9145, "", 1, {Value(S03_57359), someLane_57373, on13_57382, k0_57374, area5_57365, w_57357, free4_57367, N8_57360, out10_57356, self}, 2))}; call(throwN_57371, undefined, t124892, uint32_t(3)); });
(void)({ const Value t124893[] = {Value((1.6 * num(rate_57376))), Value(1.0), Value(function(w9146, "", 1, {Value(S03_57359), someLane_57373, on13_57382, area5_57365, w_57357, free4_57367, N8_57360, out10_57356}, 2))}; call(throwN_57371, undefined, t124893, uint32_t(3)); });
}
} else {
{
(void)({ const Value t124894[] = {Value(({ double t124895 = (num(get(K_57358, NM(97), SITE(85235))) * num(rate_57376)); (t124895 * (truthy(town2_57364) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9147, "", 1, {Value(S03_57359), someLane_57373, on13_57382, area5_57365, w_57357, free4_57367, N8_57360, Value(fresh4_57377), D9_57379, out10_57356, self}, 2))}; call(throwN_57371, undefined, t124894, uint32_t(3)); });
(void)({ const Value t124896[] = {Value((plain11_57378 ? ({ double t124899 = ({ Value t124898 = get(K_57358, NM(2856), SITE(85236)); (num(t124898) * num(({ const Value t124897[] = {rate_57376, Value(0.2)}; call(G.max9_1345, undefined, t124897, uint32_t(2)); }))); }); (t124899 * (truthy(town2_57364) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9148, "", 1, {Value(S03_57359), on13_57382, w_57357, near13_57368, far7_57369, area5_57365, free4_57367, N8_57360, Value(fresh4_57377), D9_57379, out10_57356}, 2))}; call(throwN_57371, undefined, t124896, uint32_t(3)); });
(void)({ const Value t124900[] = {Value((plain11_57378 ? ({ double t124903 = ({ Value t124902 = get(K_57358, NM(151), SITE(85237)); (num(t124902) * num(({ const Value t124901[] = {rate_57376, Value(0.3)}; call(G.max9_1345, undefined, t124901, uint32_t(2)); }))); }); (t124903 * (truthy(town2_57364) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9149, "", 1, {Value(S03_57359), someLane_57373, on13_57382, area5_57365, w_57357, Value(fresh4_57377), D9_57379, free4_57367, N8_57360, out10_57356, self}, 2))}; call(throwN_57371, undefined, t124900, uint32_t(3)); });
(void)({ const Value t124904[] = {Value((plain11_57378 ? (num(get(K_57358, NM(2857), SITE(85238))) * num(rate_57376)) : 0.0)), Value(3.0), Value(function(w9150, "", 1, {Value(S03_57359), someLane_57373, on13_57382, area5_57365, j_57355, D9_57379, w_57357, free4_57367, N8_57360, out10_57356, self}, 2))}; call(throwN_57371, undefined, t124904, uint32_t(3)); });
(void)({ const Value t124905[] = {Value((plain11_57378 ? ({ Value t124907 = ({ const Value t124906 = get(K_57358, NM(1079), SITE(85239)); truthy(t124906) ? t124906 : Value(0.0); }); (num(t124907) * num((less(rate_57376, Value(0.7), 1) ? rate_57376 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w9151, "", 1, {Value(S03_57359), far7_57369, near13_57368, j_57355, on13_57382, area5_57365, w_57357, free4_57367, N8_57360, out10_57356, self}, 2))}; call(throwN_57371, undefined, t124905, uint32_t(3)); });
double wide4_57449 = (equal(get(self, NM(49), SITE(85240)), TX(34)) ? 0.085 : 0.065);
(void)({ const Value t124908[] = {Value((plain11_57378 ? (num(get(K_57358, NM(1802), SITE(85241))) * num(rate_57376)) : 0.0)), Value(5.0), Value(function(w9152, "", 1, {Value(S03_57359), on13_57382, w_57357, far7_57369, near13_57368, j_57355, line8_57366, Value(wide4_57449), free4_57367, N8_57360, out10_57356, self}, 2))}; call(throwN_57371, undefined, t124908, uint32_t(3)); });
(void)({ const Value t124909[] = {Value((plain11_57378 ? (num(get(K_57358, NM(366), SITE(85242))) * num(rate_57376)) : 0.0)), Value(6.0), Value(function(w9153, "", 1, {Value(S03_57359), someLane_57373, on13_57382, j_57355, line8_57366, Value(wide4_57449), w_57357, free4_57367, N8_57360, out10_57356, self}, 2))}; call(throwN_57371, undefined, t124909, uint32_t(3)); });
Value g1_57450 = (equal(Value(kindOf(get(region2_57363, NM(364), SITE(85246)))), TX(111)) ? ({ const Value t124910 = region2_57363; ({ const Value t124911[] = {Value(Jmod(num(get(w_57357, NM(351), SITE(85243))), 365.0))}; invoke(t124910, NM(364), SITE(85244), t124911, uint32_t(1)); }); }) : get(region2_57363, NM(364), SITE(85245))); Value g0_57451 = ({ const Value t124913 = g1_57450; truthy(t124913) ? t124913 : ({ const Value t124912[] = {get(w_57357, NM(78), SITE(85247)), region2_57363}; call(G.soilOf_254, undefined, t124912, uint32_t(2)); }); }); Value S0__57452 = ({ const Value t124914[] = {get(w_57357, NM(78), SITE(85248)), region2_57363}; call(G.soilOf_254, undefined, t124914, uint32_t(2)); }); Value rubble2_57454 = f9154(({ const Value t124915 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t124916[] = {Value(function(w9156, "", 1, {k0_57374, S0__57452, g0_57451}, 2))}; invoke(t124915, NM(16), SITE(85249), t124916, uint32_t(1)); }); }), k0_57374); bool rail3_57455 = less(get(({ const Value t124917 = w_57357; ({ const Value t124918[] = {Value((S03_57359 + 25.0))}; invoke(t124917, NM(116), SITE(85250), t124918, uint32_t(1)); }); }), NM(505), SITE(85251)), Value(0.3), 1);
(void)({ const Value t124919[] = {Value((((plain11_57378 && !truthy(town2_57364)) && !rail3_57455) ? (num(({ const Value t124920 = get(K_57358, NM(187), SITE(85252)); truthy(t124920) ? t124920 : Value(0.0); })) * num(rate_57376)) : 0.0)), Value(7.0), Value(function(w9157, "", 1, {Value(S03_57359), on13_57382, near13_57368, far7_57369, j_57355, area5_57365, rubble2_57454, free4_57367, N8_57360, out10_57356, self}, 2))}; call(throwN_57371, undefined, t124919, uint32_t(3)); });
}
}
{
bool rail3_57522 = less(get(({ const Value t124921 = w_57357; ({ const Value t124922[] = {Value((S03_57359 + 25.0))}; invoke(t124921, NM(116), SITE(85253), t124922, uint32_t(1)); }); }), NM(505), SITE(85254)), Value(0.3), 1); Value own8_57523 = ({ const Value t124923[] = {get(w_57357, NM(78), SITE(85255)), region2_57363}; call(G.soilOf_254, undefined, t124923, uint32_t(2)); }); Value dusty2_57524 = ({ const Value t124924 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t124925[] = {Value(function(w9159, "", 2, {own8_57523, k0_57374}, 2))}; invoke(t124924, NM(16), SITE(85256), t124925, uint32_t(1)); }); });
if (truthy(({ const Value t124927 = ({ const Value t124926 = get(K_57358, NM(189), SITE(85257)); !truthy(t124926) ? t124926 : Value(plain11_57378); }); !truthy(t124927) ? t124927 : Value(!truthy(town2_57364)); }))) {
(void)({ const Value t124928[] = {Value((({ Value t124929 = get(K_57358, NM(189), SITE(85258)); (num(t124929) * (0.4 + (num(rate_57376) * 0.5))); }) * (rail3_57522 ? 0.4 : 1.0))), Value(8.0), Value(function(w9160, "", 1, {Value(S03_57359), on13_57382, near13_57368, far7_57369, j_57355, area5_57365, dusty2_57524, free4_57367, N8_57360, out10_57356, self}, 2))}; call(throwN_57371, undefined, t124928, uint32_t(3)); });
}
}
(void)({ const Value t124930[] = {Value(({ double t124932 = (num(({ const Value t124931 = get(K_57358, NM(2191), SITE(85259)); truthy(t124931) ? t124931 : Value(0.0); })) * 0.7); (t124932 * (truthy(town2_57364) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w9162, "", 1, {Value(S03_57359), someLane_57373, on13_57382, area5_57365, j_57355, Value(slabs2_57375), w_57357, free4_57367, N8_57360, out10_57356, self}, 2))}; call(throwN_57371, undefined, t124930, uint32_t(3)); });
(void)({ const Value t124933 = self; ({ const Value t124934[] = {j_57355, Value(S03_57359), K_57358, throwN_57371, on13_57382, line8_57366, someLane_57373}; invoke(t124933, NM(2858), SITE(85260), t124934, uint32_t(7)); }); });
(void)({ const Value t124935 = self; ({ const Value t124936[] = {N8_57360, Value(S03_57359), line8_57366, area5_57365}; invoke(t124935, NM(806), SITE(85261), t124936, uint32_t(4)); }); });
return out10_57356;
}
// make6 47924
Value w9274(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_58360 = c.fn->held_()[0]; const Value cw_58361 = c.fn->held_()[1]; const Value ch2_58362 = c.fn->held_()[2]; const Value seed2_58363 = c.fn->held_()[3]; const Value p_58364 = c.fn->held_()[4];  Value key8_58371 = c[0]; Value ph_58372 = c[1]; 
Value q3_58373 = made(SHAPE(1535), {key8_58371, kind3_58360, cw_58361, ch2_58362, seed2_58363, p_58364, null, null, ph_58372, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t126435 = G.LOOK5_1427; element(t126435, element(G.KIN2_1428, kind3_58360)); })});
(void)({ const Value t126436 = get(self, NM(440), SITE(85646)); ({ const Value t126437[] = {key8_58371, q3_58373}; invoke(t126436, NM(179), SITE(85647), t126437, uint32_t(2)); }); });
return q3_58373;
}
// ask 47959
Value w9275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58376 = c[0]; Value seen2_58377 = c[1]; Value light4_58378 = c[2]; Value order3_58379 = c[3]; 
(void)({ const Value t126438 = get(self, NM(115), SITE(85648)); set(q2_58376, NM(2872), t126438, SITE(85649)); t126438; });
(void)({ const Value t126439 = light4_58378; set(q2_58376, NM(271), t126439, SITE(85650)); t126439; });
(void)({ const Value t126440 = seen2_58377; set(q2_58376, NM(1369), t126440, SITE(85651)); t126440; });
if (!truthy(get(q2_58376, NM(95), SITE(85652)))) {
{
double v_58382 = ((num(seen2_58377) * num(({ const Value t126441 = order3_58379; !t126441.none() ? t126441 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1909), SITE(85653))) && less(Value(v_58382), get(self, NM(2309), SITE(85654)), 1))) {
{
(void)({ const double t126442 = v_58382; set(self, NM(2309), Value(t126442), SITE(85655)); t126442; });
(void)({ const Value t126443 = q2_58376; set(self, NM(2866), t126443, SITE(85656)); t126443; });
}
}
return null;
}
}
double wait_58380 = ({ Value t126444 = get(self, NM(115), SITE(85657)); (num(t126444) - num(get(q2_58376, NM(53), SITE(85658)))); }); Value due2_58381 = (truthy(get(q2_58376, NM(672), SITE(85665))) ? Value(({ double t126448 = (({ Value t126445 = get(q2_58376, NM(115), SITE(85659)); !equal(t126445, get(get(light4_58378, NM(171), SITE(85660)), NM(115), SITE(85661))); }) ? (wait_58380 / 14.0) : 0.0); (t126448 + ({ double t126447 = (({ Value t126446 = get(self, NM(123), SITE(85662)); (num(t126446) - num(get(q2_58376, NM(2873), SITE(85663)))); }) / 2.2); (t126447 * (truthy(get(q2_58376, NM(96), SITE(85664))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_58377));
if (((less(due2_58381, Value(1.0), 1) && less(due2_58381, get(self, NM(1134), SITE(85666)), 1)) && !equal(({ Value t126450; t126450 = ({ const Value t126451 = get(self, NM(2865), SITE(85667)); if (t126451.none()) goto L126449; get(t126451, NM(551), SITE(85668)); }); L126449: t126450; }), q2_58376))) {
{
(void)({ const Value t126452 = due2_58381; set(self, NM(1134), t126452, SITE(85669)); t126452; });
(void)({ const Value t126453 = q2_58376; set(self, NM(385), t126453, SITE(85670)); t126453; });
}
}
return (truthy(({ const Value t126454 = get(q2_58376, NM(672), SITE(85671)); !truthy(t126454) ? t126454 : Value(!truthy(get(q2_58376, NM(1271), SITE(85672)))); })) ? q2_58376 : null);
}
// function 48008
Value w9279(const Call& c) { (void)c;   const Value q2_58384 = c.fn->held_()[0];  Value e_58390 = c[0]; Value i_58391 = c[1]; 
return Value((std::fabs((num(e_58390) - num(element(get(q2_58384, NM(2874), SITE(85745)), i_58391)))) < 5.0));
}
// function 49983
Value w9403(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59019 = c.fn->held_()[0]; const Value z_59026 = c.fn->held_()[1];  Value col_59029 = c[0]; Value a2_59030 = c[1]; 
return ({ const Value t128903 = self; ({ const Value t128904[] = {K_59019, z_59026, col_59029, a2_59030}; invoke(t128903, NM(267), SITE(87845), t128904, uint32_t(4)); }); });
}
// look 50723
Value w9464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59622 = c[0]; 
double m3_59623 = ({ Value t130051 = get(K_59622, NM(181), SITE(88815)); (num(t130051) / num(add(Value(30.0), get(K_59622, NM(285), SITE(88816))))); }); Value X_59624 = ({ Value t130056 = get(K_59622, NM(77), SITE(88817)); add(t130056, Value((({ Value t130055 = ({ Value t130052 = get(get(K_59622, NM(82), SITE(88818)), NM(7), SITE(88819)); add(t130052, Value((num(get(get(K_59622, NM(82), SITE(88820)), NM(4), SITE(88821))) / 2.0))); }); (num(t130055) - num(({ const Value t130053 = K_59622; ({ const Value t130054[] = {get(K_59622, NM(77), SITE(88822)), Value(30.0)}; invoke(t130053, NM(296), SITE(88823), t130054, uint32_t(2)); }); }))); }) / m3_59623))); }); Value own8_59625 = ({ const Value t130057 = get(get(K_59622, NM(121), SITE(88824)), NM(167), SITE(88825)); truthy(t130057) ? t130057 : Value(0.0); }); double d_59626 = ((({ Value t130059 = get(self, NM(2935), SITE(88828)); equal(t130059, ({ 0.0; undefined; })); }) || !less(get(self, NM(2410), SITE(88829)), Value(0.002), 1)) ? 0.0 : (({ double t130058 = (num(X_59624) - num(get(self, NM(2935), SITE(88826)))); (t130058 / num(get(self, NM(2410), SITE(88827)))); }) - num(own8_59625)));
(void)({ const Value t130060 = X_59624; set(self, NM(2935), t130060, SITE(88830)); t130060; });
(void)({ const Value t130065 = ((std::fabs(d_59626) > 25.0) ? Value(0.0) : ({ Value t130064 = ({ const Value t130061 = get(self, NM(924), SITE(88831)); truthy(t130061) ? t130061 : Value(0.0); }); add(t130064, Value(({ double t130063 = (d_59626 - num(({ const Value t130062 = get(self, NM(924), SITE(88832)); truthy(t130062) ? t130062 : Value(0.0); }))); (t130063 * Jmin(1.0, (num(get(self, NM(2410), SITE(88833))) * 10.0))); }))); })); set(self, NM(924), t130065, SITE(88834)); t130065; });
return undefined;
}
// p 51125
Value w9494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60035 = c[0]; Value f3_60036 = c[1]; Value t130680 = c[2]; if (t130680.undef()) t130680 = Value(1.0); Value s2_60037 = t130680; Value lw_60038 = c[3]; 
Value x_60039 = get(self, NM(7), SITE(89329));
(void)({ const Value t130681 = x_60039; invoke(t130681, NM(159), SITE(89330), nullptr, uint32_t(0)); });
(void)({ const Value t130682 = q2_60035; ({ const Value t130683[] = {Value(function(w9495, "", 2, {x_60039}, 2))}; invoke(t130682, NM(21), SITE(89331), t130683, uint32_t(1)); }); });
(void)({ const Value t130684 = x_60039; invoke(t130684, NM(164), SITE(89332), nullptr, uint32_t(0)); });
if (truthy(f3_60036)) {
{
(void)({ const Value t130685 = f3_60036; set(x_60039, NM(25), t130685, SITE(89333)); t130685; });
(void)({ const Value t130686 = x_60039; invoke(t130686, NM(161), SITE(89334), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130687 = self; ({ const Value t130688[] = {s2_60037, lw_60038}; invoke(t130687, NM(239), SITE(89335), t130688, uint32_t(2)); }); });
return undefined;
}
// stand2 51294
Value w9517(const Call& c) { Globals& G = *now_; (void)c;     Value p_60147 = c[0]; Value t130876 = c[1]; if (t130876.undef()) t130876 = Value(0.36); Value h4_60148 = t130876; 
(void)({ const Value t130877 = p_60147; ({ const Value t130878[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(6968)}; invoke(t130877, NM(221), SITE(89463), t130878, uint32_t(2)); }); });
(void)({ const Value t130879 = p_60147; ({ const Value t130880[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(6969), Value(0.0)}; invoke(t130879, NM(221), SITE(89464), t130880, uint32_t(3)); }); });
(void)({ const Value t130881 = p_60147; ({ const Value t130882[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_60148) - 0.2))), G.STEEL3_1494}; invoke(t130881, NM(126), SITE(89465), t130882, uint32_t(5)); }); });
(void)({ const Value t130883 = p_60147; ({ const Value t130884[] = {glue({TX(6981), h4_60148, TX(6982), Value((num(h4_60148) - 0.035)), TX(6983), h4_60148, TX(6984), Value((num(h4_60148) - 0.012)), TX(6985)}), TX(1636)}; invoke(t130883, NM(217), SITE(89466), t130884, uint32_t(2)); }); });
return undefined;
}
// function 51723
Value w9559(const Call& c) { (void)c;   const Value p_60294 = c.fn->held_()[0];  const Value t131424 = listOf(c[0]); Value a2_60296 = element(t131424, 0.0); Value w_60297 = element(t131424, 1.0); Value h4_60298 = element(t131424, 2.0); Value c2_60299 = element(t131424, 3.0); Value t_60300 = element(t131424, 4.0); 
(void)({ const Value t131425 = p_60294; ({ const Value t131426[] = {a2_60296, Value(0.0), w_60297, h4_60298, ({ const Value t131427 = p_60294; ({ const Value t131428[] = {a2_60296, Value(0.0), add(a2_60296, w_60297), Value(0.0), listed({Value(0.0), TX(5153)}), listed({Value(0.3), c2_60299}), listed({Value(1.0), TX(4502)})}; invoke(t131427, NM(236), SITE(89748), t131428, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t131425, NM(126), SITE(89749), t131426, uint32_t(7)); }); });
if (truthy(t_60300)) {
{
(void)({ const Value t131429 = p_60294; ({ const Value t131430[] = {add(a2_60296, Value(0.008)), Value((num(h4_60298) * 0.3)), Value((num(w_60297) - 0.016)), Value((num(h4_60298) * 0.36)), TX(3849), Value(0.0)}; invoke(t131429, NM(126), SITE(89750), t131430, uint32_t(6)); }); });
(void)({ const Value t131431 = p_60294; ({ const Value t131432[] = {t_60300, add(a2_60296, Value((num(w_60297) / 2.0))), Value((num(h4_60298) * 0.38)), Value((num(h4_60298) * 0.22)), TX(3993)}; invoke(t131431, NM(122), SITE(89751), t131432, uint32_t(5)); }); });
}
}
return undefined;
}
// function 52042
Value w9603(const Call& c) { (void)c;   const Value hx7_60402 = c.fn->held_()[0]; const Value G16_60398 = c.fn->held_()[1]; const Value hy2_60403 = c.fn->held_()[2]; const Value f3_60406 = c.fn->held_()[3];  Value p2_60407 = c[0]; 
return ({ const Value t131712 = p2_60407; ({ const Value t131713[] = {Value((-num(hx7_60402))), Value((num(get(G16_60398, NM(126), SITE(89904))) - num(hy2_60403))), f3_60406}; invoke(t131712, NM(431), SITE(89905), t131713, uint32_t(3)); }); });
}
// function 54494
Value w9742(const Call& c) { (void)c;     Value i_61018 = c[0]; 
return Value(equal(get(i_61018, NM(85), SITE(90722)), TX(181)));
}
// function 59708
Value w9838(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_61685 = c.fn->held_()[0]; const Value l_61686 = c.fn->held_()[1]; const Value d_61684 = c.fn->held_()[2]; const Value i_61669 = c.fn->held_()[3];  const Value t134529 = listOf(c[0]); Value a2_61692 = element(t134529, 0.0); Value b_61693 = element(t134529, 1.0); Value e_61694 = c[1]; 
const Value t134531 = listOf(element(at14_61685, ({ double t134530 = (num(lengthOf(at14_61685, SITE(91644))) - 1.0); Jmin(t134530, num(add(e_61694, Value(1.0)))); }))); Value a22_61695 = element(t134531, 0.0); Value b2_61696 = element(t134531, 1.0);
{ double q2_61697 = 0.0;
for (; (q2_61697 < 4.0); (q2_61697 = (q2_61697 + 1.0))) {
{
double u_61698 = (q2_61697 / 4.0);
(void)({ const Value t134533 = l_61686; ({ const Value t134534[] = {listed({Value((num(d_61684) * num(({ Value t134538 = ({ const Value t134535[] = {a2_61692, a22_61695, Value(u_61698)}; call(G.mix3_221, undefined, t134535, uint32_t(3)); }); add(t134538, Value((9.0 * (num(({ const Value t134536[] = {get(i_61669, NM(106), SITE(91645)), Value(({ double t134537 = (num(e_61694) * 4.0); (t134537 + q2_61697); })), d_61684}; call(G.hash_224, undefined, t134536, uint32_t(3)); })) - 0.5)))); })))), ({ Value t134542 = ({ const Value t134539[] = {b_61693, b2_61696, Value(u_61698)}; call(G.mix3_221, undefined, t134539, uint32_t(3)); }); add(t134542, Value((less(b_61693, Value(0.0), 1) ? (26.0 * (num(({ const Value t134540[] = {get(i_61669, NM(106), SITE(91646)), Value(({ double t134541 = (num(e_61694) * 4.0); (t134541 + q2_61697); })), add(d_61684, Value(7.0))}; call(G.hash_224, undefined, t134540, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t134533, NM(2), SITE(91647), t134534, uint32_t(1)); }); });
}
} }
return undefined;
}
// h4 60124
Value f9875(Value q2_61960, Value T4_61955, Value p_61956) { Globals& G = *now_; 
return ({ const Value t135220[] = {({ double t135221 = (num(get(T4_61955, NM(236), SITE(92102))) * 7.0); add(Value(t135221), get(p_61956, NM(110), SITE(92103))); }), Value(double(i32(num(get(T4_61955, NM(108), SITE(92104)))) | i32(0.0))), q2_61960}; call(G.hash_224, undefined, t135220, uint32_t(3)); });
}
Value w9875(const Call& c) { (void)c; const Value T4_61955 = c.fn->held_()[0]; const Value p_61956 = c.fn->held_()[1]; return Value(f9875(c[0], T4_61955, p_61956)); }
// hexed 62040
Value w10084(const Call& c) { (void)c;     Value h4_62837 = c[0]; 
return ({ const Value t137131 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137132[] = {Value(function(w10085, "", 1, {h4_62837}, 2))}; invoke(t137131, NM(16), SITE(93287), t137132, uint32_t(1)); }); });
}
// nosedown 63528
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value K_63639 = c[0]; Value q2_63640 = c[1]; Value T4_63641 = c[2]; 
Value cols_63642 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_63643 = 0.0;
for (; (j_63643 < 7.0); (j_63643 = (j_63643 + 1.0))) {
{
const Value t139488 = listOf(({ const Value t139485 = T4_63641; ({ const Value t139486[] = {({ Value t139487 = get(q2_63640, NM(77), SITE(94775)); add(t139487, Value(((j_63643 - 3.0) * 3.1))); })}; invoke(t139485, NM(53), SITE(94776), t139486, uint32_t(1)); }); })); Value x_63644 = element(t139488, 0.0); Value y_63645 = element(t139488, 1.0); Value P14_63646 = ({ const Value t139489[] = {K_63639, x_63644, y_63645, get(T4_63641, NM(235), SITE(94777)), get(T4_63641, NM(239), SITE(94778))}; call(G.pen4_1889, undefined, t139489, uint32_t(5)); });
(void)({ const Value t139490 = T4_63641; ({ const Value t139491[] = {x_63644, y_63645, Value(0.9)}; invoke(t139490, NM(315), SITE(94779), t139491, uint32_t(3)); }); });
Value l_63647 = ({ const Value t139492 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t139493[] = {Value(function(w10225, "", 1, {}, 2))}; invoke(t139492, NM(16), SITE(94780), t139493, uint32_t(1)); }); });
(void)({ const Value t139494 = P14_63646; ({ const Value t139495[] = {l_63647, ({ const Value t139496 = T4_63641; ({ const Value t139497[] = {element(cols_63642, Jmod(num(({ double t139498 = j_63643; add(Value(t139498), get(q2_63640, NM(110), SITE(94781))); })), 7.0))}; invoke(t139496, NM(161), SITE(94782), t139497, uint32_t(1)); }); })}; invoke(t139494, NM(245), SITE(94783), t139495, uint32_t(2)); }); });
(void)({ const Value t139499 = P14_63646; ({ const Value t139500[] = {({ const Value t139501 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t139502[] = {Value(function(w10226, "", 1, {}, 2))}; invoke(t139501, NM(16), SITE(94784), t139502, uint32_t(1)); }); }), ({ const Value t139503 = T4_63641; ({ const Value t139504[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t139503, NM(161), SITE(94785), t139504, uint32_t(1)); }); })}; invoke(t139499, NM(245), SITE(94786), t139500, uint32_t(2)); }); });
for (Walk t139505(listed({Value(1.0), Value(3.7)})); t139505.next();) { Value b_63652 = t139505.now();
{
(void)({ const Value t139506 = P14_63646; ({ const Value t139507[] = {Value((0.55 + (num(b_63652) * 0.2))), b_63652, Value(0.36), ({ const Value t139508 = T4_63641; ({ const Value t139509[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t139508, NM(161), SITE(94787), t139509, uint32_t(1)); }); }), Value(true)}; invoke(t139506, NM(231), SITE(94788), t139507, uint32_t(5)); }); });
(void)({ const Value t139510 = P14_63646; ({ const Value t139511[] = {Value((0.55 + (num(b_63652) * 0.2))), b_63652, Value(0.17), ({ const Value t139512 = T4_63641; ({ const Value t139513[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t139512, NM(161), SITE(94789), t139513, uint32_t(1)); }); })}; invoke(t139510, NM(231), SITE(94790), t139511, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_63643) & i32(1.0)))) {
(void)({ const Value t139514 = P14_63646; ({ const Value t139515[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t139516 = T4_63641; ({ const Value t139517[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t139516, NM(161), SITE(94791), t139517, uint32_t(1)); }); }), Value(1.5)}; invoke(t139514, NM(246), SITE(94792), t139515, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// speedboats 66429
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value K_64669 = c[0]; Value i_64670 = c[1]; Value T4_64671 = c[2]; 
Value o_64672 = ({ const Value t141669[] = {K_64669, i_64670, T4_64671, Value(11.0), Value(760.0)}; call(G.afloat2_1767, undefined, t141669, uint32_t(5)); });
if (!truthy(o_64672)) {
return undefined;
}
Value P14_64673 = ({ const Value t141670[] = {K_64669, get(o_64672, NM(828), SITE(96041)), made(SHAPE(1579), {get(o_64672, NM(114), SITE(96042)), Value(Jmax(1.0, (2.0 / num(get(o_64672, NM(235), SITE(96043))))))})}; call(G.kit3_2039, undefined, t141670, uint32_t(3)); });
(void)({ const Value t141671 = P14_64673; ({ const Value t141672[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t141673 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t141673, Jmod(num(get(i_64670, NM(106), SITE(96044))), 3.0)); })}; invoke(t141671, NM(245), SITE(96045), t141672, uint32_t(2)); }); });
(void)({ const Value t141674 = P14_64673; ({ const Value t141675[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t141674, NM(245), SITE(96046), t141675, uint32_t(2)); }); });
if (truthy(({ const Value t141676[] = {K_64669}; call(G.day6_2040, undefined, t141676, uint32_t(1)); }))) {
{
(void)({ const Value t141677 = P14_64673; ({ const Value t141678[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t141677, NM(245), SITE(96047), t141678, uint32_t(2)); }); });
(void)({ const Value t141679 = P14_64673; ({ const Value t141680[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_64673, NM(235), SITE(96048))))))}; invoke(t141679, NM(246), SITE(96049), t141680, uint32_t(3)); }); });
(void)({ const Value t141681 = P14_64673; ({ const Value t141682[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t141681, NM(231), SITE(96050), t141682, uint32_t(4)); }); });
(void)({ const Value t141683 = P14_64673; ({ const Value t141684[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t141683, NM(245), SITE(96051), t141684, uint32_t(3)); }); });
(void)({ const Value t141685 = P14_64673; ({ const Value t141686[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t141685, NM(246), SITE(96052), t141686, uint32_t(3)); }); });
(void)({ const Value t141687 = P14_64673; ({ const Value t141688[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_64673, NM(235), SITE(96053))))))}; invoke(t141687, NM(246), SITE(96054), t141688, uint32_t(3)); }); });
(void)({ const Value t141689 = P14_64673; ({ const Value t141690[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t141689, NM(231), SITE(96055), t141690, uint32_t(5)); }); });
}
}
(void)({ const Value t141691 = P14_64673; ({ const Value t141692[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t141693 = K_64669; ({ const Value t141694[] = {({ const Value t141695 = K_64669; ({ const Value t141696[] = {get(get(K_64669, NM(171), SITE(96056)), NM(78), SITE(96057)), G.WHITE2_391, Value((0.3 + (0.5 * num(get(get(K_64669, NM(171), SITE(96058)), NM(263), SITE(96059))))))}; invoke(t141695, NM(234), SITE(96060), t141696, uint32_t(3)); }); }), Value(0.6)}; invoke(t141693, NM(233), SITE(96061), t141694, uint32_t(2)); }); }), Value(1.6)}; invoke(t141691, NM(246), SITE(96062), t141692, uint32_t(3)); }); });
(void)({ const double t141697 = 1.0; set(get(K_64669, NM(128), SITE(96063)), NM(45), Value(t141697), SITE(96064)); t141697; });
return undefined;
}
// streamliner 67296
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_65253 = c[0]; Value q2_65254 = c[1]; Value T4_65255 = c[2]; 
Value P14_65256 = f126(K_65253, T4_65255, undefined); Value c2_65257 = ({ Value t143240 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t143240, Jmod(std::fabs(num(get(q2_65254, NM(110), SITE(97019)))), 3.0)); });
(void)({ const Value t143241 = T4_65255; ({ const Value t143242[] = {get(T4_65255, NM(7), SITE(97020)), get(T4_65255, NM(8), SITE(97021)), Value(4.0)}; invoke(t143241, NM(315), SITE(97022), t143242, uint32_t(3)); }); });
(void)({ const Value t143243 = P14_65256; ({ const Value t143244[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_65257}; invoke(t143243, NM(245), SITE(97023), t143244, uint32_t(2)); }); });
(void)({ const Value t143245 = P14_65256; ({ const Value t143246[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t143245, NM(245), SITE(97024), t143246, uint32_t(2)); }); });
(void)({ const Value t143247 = P14_65256; ({ const Value t143248[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t143247, NM(245), SITE(97025), t143248, uint32_t(2)); }); });
(void)({ const Value t143249 = P14_65256; ({ const Value t143250[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_65254, NM(110), SITE(97026)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t143249, NM(37), SITE(97027), t143250, uint32_t(5)); }); });
for (Walk t143251(listed({Value((-3.2)), Value(2.6)})); t143251.next();) { Value a2_65258 = t143251.now();
(void)({ const Value t143252 = P14_65256; ({ const Value t143253[] = {a2_65258, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143252, NM(231), SITE(97028), t143253, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143254[] = {K_65253}; call(G.out5_2062, undefined, t143254, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143255[] = {K_65253, q2_65254, Value((-6.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2065, undefined, t143255, uint32_t(4)); });
(void)({ const Value t143256[] = {K_65253, q2_65254, Value(1.6), made(SHAPE(1637), {TX(625), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143256, uint32_t(5)); });
(void)({ const Value t143257[] = {K_65253, q2_65254, Value(6.6), made(SHAPE(1651), {Value((-1.0)), TX(623), TX(6797)}), Value(2.0)}; call(G.one4_2065, undefined, t143257, uint32_t(5)); });
return undefined;
}
// minerstatue 68080
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value K_65716 = c[0]; Value q2_65717 = c[1]; Value T4_65718 = c[2]; 
Value P14_65719 = f126(K_65716, T4_65718, undefined); Value c2_65720 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t144373 = P14_65719; ({ const Value t144374[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t144373, NM(82), SITE(97719), t144374, uint32_t(5)); }); });
(void)({ const Value t144375 = P14_65719; ({ const Value t144376[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t144375, NM(82), SITE(97720), t144376, uint32_t(5)); }); });
{
Value b_65721 = TX(7854);
(void)({ const Value t144377[] = {K_65716, get(q2_65717, NM(108), SITE(97721)), ({ const Value t144378 = P14_65719; ({ const Value t144379[] = {Value((-0.2))}; invoke(t144378, NM(83), SITE(97722), t144379, uint32_t(1)); }); }), ({ const Value t144380 = P14_65719; ({ const Value t144381[] = {Value(1.4)}; invoke(t144380, NM(241), SITE(97723), t144381, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1691), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_65721, b_65721, b_65721, b_65721, Value(4.0), b_65721, made(SHAPE(1367), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2066, undefined, t144377, uint32_t(6)); });
}
(void)({ const Value t144382 = P14_65719; ({ const Value t144383[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_65720, Value(Jmax(1.6, (0.11 * num(get(T4_65718, NM(235), SITE(97724))))))}; invoke(t144382, NM(246), SITE(97725), t144383, uint32_t(3)); }); });
(void)({ const Value t144384 = P14_65719; ({ const Value t144385[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_65720, Value(Jmax(1.8, (0.13 * num(get(T4_65718, NM(235), SITE(97726))))))}; invoke(t144384, NM(246), SITE(97727), t144385, uint32_t(3)); }); });
return undefined;
}
// irontower 68654
Value w10689(const Call& c) { Globals& G = *now_; (void)c;     Value K_66093 = c[0]; Value i_66094 = c[1]; Value T4_66095 = c[2]; 
Value P14_66096 = ({ const Value t145334[] = {K_66093, T4_66095}; call(G.kit4_2081, undefined, t145334, uint32_t(2)); }); Value d_66097 = get(get(K_66093, NM(171), SITE(98327)), NM(203), SITE(98328)); Value q2_66098 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_66099 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t145335 = P14_66096; ({ const Value t145336[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_66099}; invoke(t145335, NM(82), SITE(98329), t145336, uint32_t(5)); }); });
(void)({ const Value t145337 = P14_66096; ({ const Value t145338[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_66099}; invoke(t145337, NM(82), SITE(98330), t145338, uint32_t(5)); }); });
(void)({ const Value t145339 = P14_66096; ({ const Value t145340[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_66094, NM(106), SITE(98331))}; invoke(t145339, NM(254), SITE(98332), t145340, uint32_t(9)); }); });
(void)({ const Value t145341 = P14_66096; ({ const Value t145342[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t145343 = P14_66096; ({ const Value t145344[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t145343, NM(249), SITE(98333), t145344, uint32_t(1)); }); })}; invoke(t145341, NM(245), SITE(98334), t145342, uint32_t(2)); }); });
(void)({ const Value t145345 = P14_66096; ({ const Value t145346[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_66094, NM(106), SITE(98335)), Value(3.0))}; invoke(t145345, NM(254), SITE(98336), t145346, uint32_t(9)); }); });
(void)({ const Value t145347[] = {K_66093, P14_66096, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2086, undefined, t145347, uint32_t(5)); });
(void)({ const Value t145348 = P14_66096; ({ const Value t145349[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_66099}; invoke(t145348, NM(82), SITE(98337), t145349, uint32_t(5)); }); });
(void)({ const Value t145350 = P14_66096; ({ const Value t145351[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_66094, NM(106), SITE(98338)), Value(5.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t145350, NM(254), SITE(98339), t145351, uint32_t(10)); }); });

(void)f10693((-1.0), P14_66096, K_66093, i_66094, q2_66098);
(void)f10693(1.0, P14_66096, K_66093, i_66094, q2_66098);
(void)({ const Value t145352 = P14_66096; ({ const Value t145353[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_66098}; invoke(t145352, NM(82), SITE(98340), t145353, uint32_t(5)); }); });
(void)({ const Value t145354 = P14_66096; ({ const Value t145355[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_66098}; invoke(t145354, NM(82), SITE(98341), t145355, uint32_t(5)); }); });
{
Value o_66111 = ({ const Value t145356[] = {Value(14.0), Value(function(w10696, "", 1, {}, 2))}; call(G.ring_2090, undefined, t145356, uint32_t(2)); }); Value n3_66112 = ({ const Value t145357 = o_66111; ({ const Value t145358[] = {Value(function(w10697, "", 1, {}, 2))}; invoke(t145357, NM(16), SITE(98342), t145358, uint32_t(1)); }); });
(void)({ const Value t145359 = P14_66096; ({ const Value t145360[] = {({ Arr* t145361 = array(2); spread(t145361, o_66111); spread(t145361, ({ const Value t145363 = ({ const Value t145362 = n3_66112; invoke(t145362, NM(211), SITE(98343), nullptr, uint32_t(0)); }); invoke(t145363, NM(201), SITE(98344), nullptr, uint32_t(0)); })); Value{t145361}; }), ({ const Value t145364 = K_66093; ({ const Value t145365[] = {({ const Value t145366 = K_66093; ({ const Value t145367[] = {({ const Value t145368 = K_66093; ({ const Value t145369[] = {get(i_66094, NM(108), SITE(98345)), ({ const Value t145370 = get(K_66093, NM(171), SITE(98346)); ({ const Value t145371[] = {q2_66098}; invoke(t145370, NM(267), SITE(98347), t145371, uint32_t(1)); }); })}; invoke(t145368, NM(284), SITE(98348), t145369, uint32_t(2)); }); }), get(get(K_66093, NM(171), SITE(98349)), NM(78), SITE(98350)), Value(0.3)}; invoke(t145366, NM(234), SITE(98351), t145367, uint32_t(3)); }); }), Value(0.4)}; invoke(t145364, NM(233), SITE(98352), t145365, uint32_t(2)); }); }), Value(false)}; invoke(t145359, NM(245), SITE(98353), t145360, uint32_t(3)); }); });
(void)({ const Value t145372 = P14_66096; ({ const Value t145373[] = {o_66111, n3_66112, Value(18.0), q2_66098, Value(1.0)}; invoke(t145372, NM(256), SITE(98354), t145373, uint32_t(5)); }); });
}
(void)({ const Value t145374 = P14_66096; ({ const Value t145375[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_66098}; invoke(t145374, NM(82), SITE(98355), t145375, uint32_t(5)); }); });
(void)({ const Value t145376 = P14_66096; ({ const Value t145377[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_66098, Value(1.6)}; invoke(t145376, NM(246), SITE(98356), t145377, uint32_t(3)); }); });
(void)f10690(P14_66096, q2_66098);
if (less(d_66097, Value(0.02), 1)) {
{
(void)({ const Value t145378[] = {K_66093, P14_66096, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2086, undefined, t145378, uint32_t(5)); });
double u_66116 = (Jmod(num(get(K_66093, NM(123), SITE(98357))), 60.0) / 60.0);
{ double e_66117 = 0.0;
for (; (e_66117 < 34.0); (e_66117 = (e_66117 + 1.0))) {
{
double y_66118 = (160.0 * num(({ const Value t145380[] = {Value(e_66117), Value(3.0)}; call(G.hash_224, undefined, t145380, uint32_t(2)); }))); double v_66119 = std::sin(({ double t145383 = ({ Value t145382 = get(K_66093, NM(123), SITE(98358)); (num(t145382) * (2.0 + (2.0 * num(({ const Value t145381[] = {Value(e_66117), Value(5.0)}; call(G.hash_224, undefined, t145381, uint32_t(2)); }))))); }); (t145383 + (e_66117 * 2.1)); }));
if (((u_66116 < 0.5) && (v_66119 > 0.2))) {
(void)({ const Value t145384 = P14_66096; ({ const Value t145385[] = {Value(({ double t145387 = ((num(({ const Value t145386[] = {Value(e_66117), Value(4.0)}; call(G.hash_224, undefined, t145386, uint32_t(2)); })) - 0.5) * 2.0); (t145387 * num(f10692(y_66118))); })), Value(y_66118), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t145390 = ((v_66119 - 0.2) * num(({ const Value t145388[] = {Value(u_66116), Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t145388, uint32_t(3)); }))); (t145390 * (1.0 - num(({ const Value t145389[] = {Value(u_66116), Value(0.42), Value(0.5)}; call(G.ease_223, undefined, t145389, uint32_t(3)); })))); }))}; invoke(t145384, NM(257), SITE(98359), t145385, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t145391 = P14_66096; ({ const Value t145392[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t145391, NM(257), SITE(98360), t145392, uint32_t(5)); }); });
(void)({ const Value t145393 = P14_66096; ({ const Value t145394[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t145393, NM(259), SITE(98361), t145394, uint32_t(5)); }); });
}
}
(void)({ const Value t145395 = P14_66096; ({ const Value t145396[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_66099}; invoke(t145395, NM(82), SITE(98362), t145396, uint32_t(5)); }); });
(void)({ const Value t145397 = P14_66096; ({ const Value t145398[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_66099}; invoke(t145397, NM(82), SITE(98363), t145398, uint32_t(5)); }); });
(void)({ const Value t145399 = P14_66096; ({ const Value t145400[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_66099}; invoke(t145399, NM(82), SITE(98364), t145400, uint32_t(5)); }); });
(void)({ const Value t145401 = P14_66096; ({ const Value t145402[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_66099, Value(false)}; invoke(t145401, NM(245), SITE(98365), t145402, uint32_t(3)); }); });
(void)({ const Value t145403 = P14_66096; ({ const Value t145404[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t145403, NM(82), SITE(98366), t145404, uint32_t(5)); }); });
(void)({ const Value t145405[] = {K_66093, P14_66096, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2086, undefined, t145405, uint32_t(5)); });
for (Walk t145406(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t145406.next();) { Value a2_66120 = t145406.now();
(void)({ const Value t145407[] = {P14_66096, a2_66120, Value(0.0), Value(10.0), Value(double(i32(num(a2_66120)) & i32(15.0)))}; call(G.palm_1770, undefined, t145407, uint32_t(5)); });
}
return undefined;
}
// function 68843
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value u_66217 = c[0]; 
double a2_66218 = ((num(u_66217) * G.TAU7_390) + 0.1); double r_66219 = (truthy(double(i32(Jround((num(u_66217) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_66218) * r_66219))), Value((17.4 + (std::sin(a2_66218) * r_66219)))});
}
// tailor 70663
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value K_67144 = c[0]; Value q2_67145 = c[1]; Value T4_67146 = c[2]; 
Value P14_67147 = ({ const Value t147584[] = {K_67144, q2_67145, T4_67146}; call(G.straight2_2158, undefined, t147584, uint32_t(3)); });
(void)({ const Value t147585[] = {K_67144, P14_67147, Value(0.0), Value(3.4), Value(2.2), ({ const Value t147586 = T4_67146; ({ const Value t147587[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t147586, NM(161), SITE(99574), t147587, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147585, uint32_t(6)); });
(void)({ const Value t147588 = P14_67147; ({ const Value t147589[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_67146, NM(239), SITE(99575)), Value(0.9)}; invoke(t147588, NM(246), SITE(99576), t147589, uint32_t(3)); }); });
{ Box* e_67148 = box(Value(0.0));
for (bool t147590 = false;; t147590 = true) { if (t147590) { e_67148 = box(e_67148->v); (e_67148->v = Value((num(e_67148->v) + 1.0)));
 } if (!less(e_67148->v, Value(4.0), 0)) break;
{
double a2_67149 = ((-1.5) + (num(e_67148->v) * 0.8)); Value col_67150 = ({ const Value t147591 = T4_67146; ({ const Value t147592[] = {({ const Value t147593 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t147594[] = {Value(function(w10918, "", 1, {q2_67145, Value(reinterpret_cast<uint64_t>(e_67148), 0)}, 2))}; invoke(t147593, NM(16), SITE(99577), t147594, uint32_t(1)); }); })}; invoke(t147591, NM(161), SITE(99578), t147592, uint32_t(1)); }); });
(void)({ const Value t147595 = P14_67147; ({ const Value t147596[] = {listed({listed({Value(a2_67149), Value(1.84)}), listed({Value((a2_67149 - 0.12)), Value(1.6)}), listed({Value((a2_67149 + 0.02)), Value(1.55)}), listed({Value((a2_67149 - 0.08)), Value(0.95)}), listed({Value((a2_67149 + 0.5)), Value(0.95)}), listed({Value((a2_67149 + 0.4)), Value(1.55)}), listed({Value((a2_67149 + 0.54)), Value(1.6)}), listed({Value((a2_67149 + 0.42)), Value(1.84)})}), col_67150}; invoke(t147595, NM(245), SITE(99579), t147596, uint32_t(2)); }); });
}
} }
(void)({ const Value t147597[] = {K_67144, P14_67147, T4_67146, Value(0.5), Value(1.2), ({ const Value t147598 = T4_67146; ({ const Value t147599[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t147598, NM(161), SITE(99580), t147599, uint32_t(1)); }); })}; call(G.table6_2167, undefined, t147597, uint32_t(6)); });
(void)({ const Value t147600 = P14_67147; ({ const Value t147601[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t147602 = T4_67146; ({ const Value t147603[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t147602, NM(161), SITE(99581), t147603, uint32_t(1)); }); })}; invoke(t147600, NM(245), SITE(99582), t147601, uint32_t(2)); }); });
(void)({ const Value t147604 = P14_67147; ({ const Value t147605[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t147606 = T4_67146; ({ const Value t147607[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t147606, NM(161), SITE(99583), t147607, uint32_t(1)); }); }), Value(true)}; invoke(t147604, NM(231), SITE(99584), t147605, uint32_t(5)); }); });
(void)({ const Value t147608 = K_67144; ({ const Value t147609[] = {Value((num(get(q2_67145, NM(77), SITE(99585))) - 0.5)), get(q2_67145, NM(108), SITE(99586)), ({ Obj* t147610 = object(3); copyInto(t147610, ({ const Value t147611 = K_67144; ({ const Value t147612[] = {get(q2_67145, NM(110), SITE(99587))}; invoke(t147611, NM(353), SITE(99588), t147612, uint32_t(1)); }); })); t147610->put(NM(113), TX(866)); t147610->put(NM(538), TX(1044)); Value{t147610}; })}; invoke(t147608, NM(125), SITE(99589), t147609, uint32_t(3)); }); });
return undefined;
}
// function 72100
Value w11038(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67837 = c.fn->held_()[0]; const Value g_67836 = c.fn->held_()[1];  Value k_67850 = c[0]; Value j_67851 = c[1]; Value t_67852 = c[2]; 
(void)({ const Value t149807[] = {k_67850, j_67851, t_67852, w_67837}; call(G.bank3_2202, undefined, t149807, uint32_t(4)); });
(void)({ const Value t149808[] = {k_67850, j_67851, t_67852}; call(g_67836, undefined, t149808, uint32_t(3)); });
return undefined;
}
// Y 72789
double f11139(Value b_68148, Value y_68140, Value m3_68141) { 
return (num(y_68140) - (num(b_68148) * num(m3_68141)));
}
Value w11139(const Call& c) { (void)c; const Value y_68140 = c.fn->held_()[0]; const Value m3_68141 = c.fn->held_()[1]; return Value(f11139(c[0], y_68140, m3_68141)); }
// level 73802
Value w11198(const Call& c) { (void)c;     Value K_68455 = c[0]; 
return ({ const Value t151233 = ({ Value t151225; t151225 = ({ const Value t151232 = get((less(({ Value t151229; t151229 = ({ const Value t151231 = get(({ Value t151230 = get(K_68455, NM(372), SITE(101900)); element(t151230, get(K_68455, NM(373), SITE(101901))); }), NM(421), SITE(101902)); if (t151231.none()) goto L151228; get(t151231, NM(422), SITE(101903)); }); L151228: t151229; }), Value(1.0), 1) ? ({ Value t151226 = get(K_68455, NM(372), SITE(101896)); element(t151226, get(K_68455, NM(373), SITE(101897))); }) : ({ Value t151227 = get(K_68455, NM(372), SITE(101898)); element(t151227, get(K_68455, NM(375), SITE(101899))); })), NM(421), SITE(101904)); if (t151232.none()) goto L151224; get(t151232, NM(422), SITE(101905)); }); L151224: t151225; }); truthy(t151233) ? t151233 : Value(3.0); });
}
// knolls 75468
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value X_69489 = c[0]; Value z_69490 = c[1]; Value base10_69491 = c[2]; Value k_69492 = c[3]; Value sd_69493 = c[4]; 
double G16_69494 = ((num(z_69490) * 0.34) + 150.0); Value a2_69495 = ({ const Value t154311[] = {sd_69493, k_69492, Value((num(X_69489) / G16_69494))}; call(G.noise_225, undefined, t154311, uint32_t(3)); }); Value b_69496 = ({ const Value t154312[] = {sd_69493, add(k_69492, Value(40.0)), Value((num(X_69489) / (G16_69494 * 0.37)))}; call(G.noise_225, undefined, t154312, uint32_t(3)); }); double off3_69497 = Jmax(0.0, (num(z_69490) - 40.0)); double s2_69498 = std::tanh(((num(({ const Value t154313[] = {sd_69493, Value(610.0), Value((num(X_69489) / 2300.0))}; call(G.noise_225, undefined, t154313, uint32_t(3)); })) * 2.0) + 0.5)); double d_69499 = (1.1 - Jhypot((num(a2_69495) * 1.5), 0.3));
if (less(z_69490, Value(60.0), 0)) {
return add(base10_69491, Value(((off3_69497 * 0.09) * s2_69498)));
}
Value hill2_69500 = ({ Value t154315 = add(add(base10_69491, Value((((s2_69498 > 0.0) ? ((Jmin(off3_69497, 900.0) * 0.2) * s2_69498) : ((((-Jmin(off3_69497, 260.0)) * 0.24) * (-s2_69498)) + ((Jmax(0.0, (off3_69497 - 420.0)) * 0.16) * num(({ const Value t154314[] = {Value((-s2_69498)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t154314, uint32_t(3)); }))))) * (0.55 + (0.7 * d_69499))))), Value(((Jmin(off3_69497, 1400.0) * 0.05) * d_69499))); add(t154315, Value(((off3_69497 * 0.006) * num(b_69496)))); });
return ({ const Value t154316[] = {hill2_69500, ({ Value t154318 = ({ Value t154317 = add(add(base10_69491, Value(190.0)), Value(((560.0 * d_69499) * d_69499))); add(t154317, Value((130.0 * num(b_69496)))); }); add(t154318, Value((less(z_69490, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t154319[] = {Value(std::log(num(z_69490))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_223, undefined, t154319, uint32_t(3)); })}; call(G.mix3_221, undefined, t154316, uint32_t(3)); });
}
// kampung 76656
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value K_69989 = c[0]; Value i_69990 = c[1]; Value T4_69991 = c[2]; 
const Value t155814 = T4_69991; needObject(t155814); Value r_69992 = get(t155814, NM(126), SITE(104838)); Value P14_69993 = ({ const Value t155815[] = {K_69989, T4_69991, Value((less(({ const Value t155816[] = {Value(1.0)}; call(r_69992, undefined, t155816, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2309, undefined, t155815, uint32_t(4)); }); double n3_69994 = (2.0 + double(i32((num(({ const Value t155817[] = {Value(2.0)}; call(r_69992, undefined, t155817, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_69995 = box(Value(((-n3_69994) * 8.6)));
(void)({ const Value t155818[] = {K_69989, P14_69993, Value((num(a2_69995->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t155819 = T4_69991; ({ const Value t155820[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155819, NM(240), SITE(104839), t155820, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155818, uint32_t(6)); });
{ double j_69996 = 0.0;
for (; (j_69996 < n3_69994); (j_69996 = (j_69996 + 1.0))) {
{
double w_69997 = (9.0 + (2.6 * num(({ const Value t155822[] = {Value((10.0 + j_69996))}; call(r_69992, undefined, t155822, uint32_t(1)); })))); double up6_69998 = 1.4; Value wall4_69999 = ({ const Value t155823 = T4_69991; ({ const Value t155824[] = {({ Value t155826 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t155826, double(i32((num(({ const Value t155825[] = {Value((20.0 + j_69996))}; call(r_69992, undefined, t155825, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t155823, NM(240), SITE(104840), t155824, uint32_t(1)); }); }); Value trim_70000 = ({ const Value t155827 = T4_69991; ({ const Value t155828[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t155827, NM(240), SITE(104841), t155828, uint32_t(1)); }); }); Value roof4_70001 = ({ const Value t155829 = T4_69991; ({ const Value t155830[] = {({ Value t155832 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t155832, double(i32((num(({ const Value t155831[] = {Value((30.0 + j_69996))}; call(r_69992, undefined, t155831, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155829, NM(240), SITE(104842), t155830, uint32_t(1)); }); });
(void)({ const Value t155833 = P14_69993; ({ const Value t155834[] = {({ const Value t155835 = global(NM(154), SITE(104843)); ({ const Value t155836[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11380, "", 2, {Value(reinterpret_cast<uint64_t>(a2_69995), 0), Value(w_69997), Value(up6_69998)}, 2))}; invoke(t155835, NM(100), SITE(104844), t155836, uint32_t(2)); }); }), ({ const Value t155837 = T4_69991; ({ const Value t155838[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t155837, NM(240), SITE(104845), t155838, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_69991, NM(235), SITE(104846))))))}; invoke(t155833, NM(246), SITE(104847), t155834, uint32_t(3)); }); });
(void)({ const Value t155839 = P14_69993; ({ const Value t155840[] = {a2_69995->v, Value(up6_69998), Value(w_69997), Value(2.8), wall4_69999}; invoke(t155839, NM(82), SITE(104848), t155840, uint32_t(5)); }); });
{ double e_70004 = 0.0;
for (; (e_70004 < 4.0); (e_70004 = (e_70004 + 1.0))) {
{
double x_70005 = num(({ Value t155842 = add(a2_69995->v, Value(0.7)); add(t155842, Value(((e_70004 * (w_69997 - 1.2)) / 4.0))); }));
(void)({ const Value t155843 = P14_69993; ({ const Value t155844[] = {Value(x_70005), Value((up6_69998 + 0.25)), Value(1.1), Value(2.1), ({ const Value t155845[] = {K_69989, ({ const Value t155846[] = {Value(({ double t155847 = (40.0 + (j_69996 * 4.0)); (t155847 + e_70004); }))}; call(r_69992, undefined, t155846, uint32_t(1)); })}; call(G.pane3_2237, undefined, t155845, uint32_t(2)); })}; invoke(t155843, NM(82), SITE(104849), t155844, uint32_t(5)); }); });
(void)({ const Value t155848 = P14_69993; ({ const Value t155849[] = {listed({listed({listed({Value((x_70005 + 0.55)), Value((up6_69998 + 0.25))}), listed({Value((x_70005 + 0.55)), Value((up6_69998 + 2.35))})}), listed({listed({Value(x_70005), Value((up6_69998 + 0.9))}), listed({Value((x_70005 + 1.1)), Value((up6_69998 + 0.9))})})}), trim_70000, Value(0.8)}; invoke(t155848, NM(246), SITE(104850), t155849, uint32_t(3)); }); });
}
} }
(void)({ const Value t155850 = P14_69993; ({ const Value t155851[] = {listed({listed({Value((num(a2_69995->v) - 1.0)), Value((up6_69998 + 2.6))}), listed({add(a2_69995->v, Value(1.6)), Value((up6_69998 + 5.4))}), listed({Value((num(add(a2_69995->v, Value(w_69997))) - 1.6)), Value((up6_69998 + 5.4))}), listed({add(add(a2_69995->v, Value(w_69997)), Value(1.0)), Value((up6_69998 + 2.6))})}), roof4_70001}; invoke(t155850, NM(245), SITE(104851), t155851, uint32_t(2)); }); });
(void)({ const Value t155852 = P14_69993; ({ const Value t155853[] = {listed({listed({add(a2_69995->v, Value((w_69997 * 0.3))), Value((up6_69998 + 2.6))}), listed({add(a2_69995->v, Value((w_69997 * 0.5))), Value((up6_69998 + 4.8))}), listed({add(a2_69995->v, Value((w_69997 * 0.7))), Value((up6_69998 + 2.6))})}), wall4_69999}; invoke(t155852, NM(245), SITE(104852), t155853, uint32_t(2)); }); });
(void)({ const Value t155854 = P14_69993; ({ const Value t155855[] = {listed({listed({listed({add(a2_69995->v, Value((w_69997 * 0.27))), Value((up6_69998 + 2.5))}), listed({add(a2_69995->v, Value((w_69997 * 0.5))), Value((up6_69998 + 5.0))}), listed({add(a2_69995->v, Value((w_69997 * 0.73))), Value((up6_69998 + 2.5))})})}), trim_70000, Value(Jmax(1.0, (0.16 * num(get(T4_69991, NM(235), SITE(104853))))))}; invoke(t155854, NM(246), SITE(104854), t155855, uint32_t(3)); }); });
(void)({ const Value t155856 = P14_69993; ({ const Value t155857[] = {listed({listed({Value((num(a2_69995->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_69995->v) - 2.2)), Value(0.9), Value((num(a2_69995->v) - 0.4)), Value((up6_69998 + 0.5))}), listed({a2_69995->v, Value((up6_69998 + 0.5))}), listed({a2_69995->v, Value(0.0)})}), ({ const Value t155858 = T4_69991; ({ const Value t155859[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t155858, NM(240), SITE(104855), t155859, uint32_t(1)); }); })}; invoke(t155856, NM(481), SITE(104856), t155857, uint32_t(2)); }); });
(void)({ const Value t155860 = P14_69993; ({ const Value t155861[] = {listed({listed({listed({Value((num(a2_69995->v) - 2.0)), Value(0.4)}), listed({a2_69995->v, Value(0.4)})}), listed({listed({Value((num(a2_69995->v) - 1.4)), Value(0.8)}), listed({a2_69995->v, Value(0.8)})})}), ({ const Value t155862 = T4_69991; ({ const Value t155863[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t155862, NM(240), SITE(104857), t155863, uint32_t(1)); }); }), Value(1.0)}; invoke(t155860, NM(246), SITE(104858), t155861, uint32_t(3)); }); });
if (less(({ const Value t155864[] = {Value((50.0 + j_69996))}; call(r_69992, undefined, t155864, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t155865[] = {K_69989, ({ Value t155867 = get(i_69990, NM(77), SITE(104859)); add(t155867, Value(({ Value t155866 = get(P14_69993, NM(114), SITE(104860)); (num(t155866) * num(add(a2_69995->v, Value((w_69997 * 0.5))))); }))); }), Value((num(get(i_69990, NM(108), SITE(104861))) - 1.6)), Value(double(i32(num(({ double t155868 = j_69996; add(Value(t155868), get(i_69990, NM(106), SITE(104862))); }))) & i32(7.0)))}; call(G.scoot_2296, undefined, t155865, uint32_t(4)); });
}
(void)({ const Value t155869[] = {K_69989, P14_69993, add(add(a2_69995->v, Value(w_69997)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t155870[] = {Value((60.0 + j_69996))}; call(r_69992, undefined, t155870, uint32_t(1)); }))))), Value((2.0 + j_69996)), ({ const Value t155871 = T4_69991; ({ const Value t155872[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155871, NM(240), SITE(104863), t155872, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155869, uint32_t(6)); });
(void)(a2_69995->v = ({ Value t155874 = a2_69995->v; add(t155874, Value(((w_69997 + 5.0) + (2.0 * num(({ const Value t155873[] = {Value((70.0 + j_69996))}; call(r_69992, undefined, t155873, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_69989, NM(171), SITE(104864)), NM(203), SITE(104865)), Value(0.01), 1)) {
(void)({ const Value t155875[] = {K_69989, P14_69993, listed({listed({Value((((-n3_69994) * 8.6) - 0.4)), Value(3.4)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t155875, uint32_t(6)); });
}
return undefined;
}
// palmlorry 77009
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value K_70233 = c[0]; Value q2_70234 = c[1]; Value T4_70235 = c[2]; 
Value P14_70236 = ({ const Value t156563[] = {K_70233, get(T4_70235, NM(7), SITE(105311)), get(T4_70235, NM(8), SITE(105312)), get(T4_70235, NM(235), SITE(105313)), get(T4_70235, NM(239), SITE(105314))}; call(G.pen5_2238, undefined, t156563, uint32_t(5)); }); Value f3_70237 = get(T4_70235, NM(161), SITE(105315));
(void)({ const Value t156564 = K_70233; ({ const Value t156565[] = {made(SHAPE(1768), {TX(1997), get(q2_70234, NM(110), SITE(105316)), get(q2_70234, NM(77), SITE(105317)), Value(1.0), Value(0.0), Value(8.3), ({ Value t156566 = listed({TX(8032), TX(8043), TX(8045)}); element(t156566, Jmod(double(i32(num(get(q2_70234, NM(110), SITE(105318)))) & i32(255.0)), 3.0)); }), TX(8046), Value(0.0), Value(1.0), Value(true)}), get(q2_70234, NM(108), SITE(105319)), ({ const Value t156567[] = {K_70233, q2_70234}; call(G.verge3_2335, undefined, t156567, uint32_t(2)); })}; invoke(t156564, NM(1473), SITE(105320), t156565, uint32_t(3)); }); });

{ double j_70246 = 0.0;
for (; (j_70246 < 2.0); (j_70246 = (j_70246 + 1.0))) {
{ double e_70247 = 0.0;
for (; ({ double t156570 = e_70247; (t156570 < (15.0 - (j_70246 * 3.0))); }); (e_70247 = (e_70247 + 1.0))) {
(void)({ double t156574 = ({ double t156571 = ((-3.9) + (j_70246 * 0.6)); (t156571 + (e_70247 * 0.4)); }); double t156575 = ({ double t156572 = (2.98 + (j_70246 * 0.3)); (t156572 + (0.06 * double(i32(e_70247) & i32(1.0)))); }); f11406(t156574, t156575, ({ double t156573 = e_70247; (t156573 + (j_70246 * 5.0)); }), q2_70234, P14_70236, f3_70237, T4_70235); });
} }
} }
{ double j_70248 = 0.0;
for (; (j_70248 < 2.0); (j_70248 = (j_70248 + 1.0))) {
{ double e_70249 = 0.0;
for (; ({ double t156578 = e_70249; (t156578 < (7.0 - (j_70248 * 2.0))); }); (e_70249 = (e_70249 + 1.0))) {
(void)({ double t156581 = ({ double t156579 = ((-6.7) + (j_70248 * 0.4)); (t156579 + (e_70249 * 0.4)); }); double t156582 = (0.2 + (j_70248 * 0.32)); f11406(t156581, t156582, (({ double t156580 = e_70249; (t156580 + j_70248); }) + 3.0), q2_70234, P14_70236, f3_70237, T4_70235); });
} }
} }
(void)({ const Value t156583 = K_70233; ({ const Value t156584[] = {Value((num(get(q2_70234, NM(77), SITE(105321))) - 5.0)), Value((num(get(q2_70234, NM(108), SITE(105322))) - 0.3)), ({ Obj* t156585 = object(3); copyInto(t156585, ({ const Value t156586 = K_70233; ({ const Value t156587[] = {get(q2_70234, NM(110), SITE(105323))}; invoke(t156586, NM(353), SITE(105324), t156587, uint32_t(1)); }); })); t156585->put(NM(113), TX(959)); t156585->put(NM(114), Value(1.0)); Value{t156585}; })}; invoke(t156583, NM(125), SITE(105325), t156584, uint32_t(3)); }); });
(void)({ const Value t156588 = K_70233; ({ const Value t156589[] = {Value((num(get(q2_70234, NM(77), SITE(105326))) - 7.4)), Value((num(get(q2_70234, NM(108), SITE(105327))) - 0.3)), ({ Obj* t156590 = object(4); copyInto(t156590, ({ const Value t156591 = K_70233; ({ const Value t156592[] = {add(get(q2_70234, NM(110), SITE(105328)), Value(1.0))}; invoke(t156591, NM(353), SITE(105329), t156592, uint32_t(1)); }); })); t156590->put(NM(113), TX(625)); t156590->put(NM(114), Value(1.0)); t156590->put(NM(57), TX(934)); Value{t156590}; })}; invoke(t156588, NM(125), SITE(105330), t156589, uint32_t(3)); }); });
return undefined;
}
// function 80004
Value w11620(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71364 = c.fn->held_()[0]; const Value r_71367 = c.fn->held_()[1];   
{ double e_71368 = 0.0;
for (; (e_71368 < 4.0); (e_71368 = (e_71368 + 1.0))) {
(void)({ double t159461 = ((-1.3) + (e_71368 * 0.86)); double t159462 = (0.36 + (0.14 * num(({ const Value t159458[] = {Value((20.0 + e_71368))}; call(r_71367, undefined, t159458, uint32_t(1)); })))); Value t159463 = ({ Value t159460 = G.FRUITS_2412; element(t159460, Jmod(double(i32(num(({ double t159459 = (e_71368 * 3.0); add(Value(t159459), get(S37_71364, NM(110), SITE(106989))); }))) & i32(63.0)), 7.0)); }); f2672(S37_71364, t159461, 0.51, 0.8, t159462, t159463, 4.0, (e_71368 * 7.0)); });
} }
{ double e_71369 = 0.0;
for (; (e_71369 < 3.0); (e_71369 = (e_71369 + 1.0))) {
{
(void)f2674(S37_71364, ((-1.3) + (e_71369 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t159467 = ((-1.3) + (e_71369 * 0.86)); Value t159468 = ({ Value t159466 = G.FRUITS_2412; element(t159466, Jmod(double(i32(num(({ double t159465 = ((e_71369 * 2.0) + 1.0); add(Value(t159465), get(S37_71364, NM(110), SITE(106990))); }))) & i32(63.0)), 7.0)); }); f2672(S37_71364, t159467, 0.22, 0.58, 0.2, t159468, 4.0, ((e_71369 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 80266
Value w11655(const Call& c) { (void)c;     Value e_71479 = c[0]; 
return Value(!equal(e_71479, TX(8126)));
}
// species 81070
Value w11716(const Call& c) { (void)c;     Value r_71690 = c[0]; 
return (less(r_71690, Value(0.5), 0) ? listed({TX(106), Value(10.0), Value(20.0)}) : (less(r_71690, Value(0.72), 0) ? listed({TX(8149), Value(2.6), Value(5.0)}) : listed({TX(8146), Value(8.0), Value(14.0)})));
}
// function 81276
Value w11725(const Call& c) { (void)c;   const Value K_71704 = c.fn->held_()[0];  Value q2_71707 = c[0]; 
return Value(((equal(get(q2_71707, NM(56), SITE(107410)), TX(52)) && ({ double t160243 = (num(get(q2_71707, NM(77), SITE(107411))) - 60.0); less(Value(t160243), add(get(K_71704, NM(77), SITE(107412)), Value(400.0)), 0); })) && ({ Value t160244 = add(get(q2_71707, NM(75), SITE(107413)), Value(400.0)); less(t160244, get(K_71704, NM(77), SITE(107414)), 1); })));
}
// sawgrass 81459
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71838 = c[0]; 
Value m3_71839 = Value(array());
{ double i_71840 = 0.0;
for (; (i_71840 < 12.0); (i_71840 = (i_71840 + 1.0))) {
{
double a2_71841 = ({ double t160454 = ((-0.5) + (i_71840 / 11.0)); (t160454 + (0.12 * (num(({ const Value t160453[] = {s2_71838, Value(i_71840)}; call(G.hash_224, undefined, t160453, uint32_t(2)); })) - 0.5))); }); double L3_71842 = (0.66 + (0.34 * num(({ const Value t160455[] = {s2_71838, Value(i_71840), Value(2.0)}; call(G.hash_224, undefined, t160455, uint32_t(3)); })))); double x_71843 = (std::sin(a2_71841) * L3_71842); double y_71844 = (std::cos(a2_71841) * L3_71842);
(void)({ const Value t160456 = m3_71839; ({ const Value t160457[] = {listed({listed({Value(((a2_71841 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_71843 * 0.5) - 0.008)), Value((y_71844 * 0.62))}), listed({Value((x_71843 * 1.05)), Value(y_71844)}), listed({Value(((x_71843 * 0.5) + 0.012)), Value((y_71844 * 0.6))}), listed({Value(((a2_71841 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t160456, NM(2), SITE(107541), t160457, uint32_t(1)); }); });
}
} }
return ({ const Value t160458[] = {m3_71839}; call(G.many3_2248, undefined, t160458, uint32_t(1)); });
}
// villa 82187
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value K_72148 = c[0]; Value i_72149 = c[1]; Value T4_72150 = c[2]; 
Value P14_72151 = ({ const Value t161269[] = {K_72148, i_72149, T4_72150}; call(G.begin_2476, undefined, t161269, uint32_t(3)); }); Value mat5_72152 = ({ const Value t161270[] = {K_72148}; call(G.near6_2235, undefined, t161270, uint32_t(1)); }); Value q2_72153 = ({ const Value t161271[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_72152, undefined, t161271, uint32_t(1)); }); Value tile_72154 = ({ const Value t161272[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_72152, undefined, t161272, uint32_t(1)); }); Value dark5_72155 = ({ const Value t161273 = K_72148; ({ const Value t161274[] = {({ const Value t161275 = K_72148; ({ const Value t161276[] = {({ const Value t161277 = get(K_72148, NM(171), SITE(108010)); ({ const Value t161278[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t161277, NM(267), SITE(108011), t161278, uint32_t(1)); }); }), G.WARM15_2466, Value((0.8 * num(({ const Value t161279 = get(K_72148, NM(171), SITE(108012)); ({ const Value t161280[] = {Value(0.4), Value(0.5)}; invoke(t161279, NM(269), SITE(108013), t161280, uint32_t(2)); }); }))))}; invoke(t161275, NM(234), SITE(108014), t161276, uint32_t(3)); }); })}; invoke(t161273, NM(233), SITE(108015), t161274, uint32_t(1)); }); });
(void)({ const Value t161281 = P14_72151; ({ const Value t161282[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_72153}; invoke(t161281, NM(82), SITE(108016), t161282, uint32_t(5)); }); });
(void)({ const Value t161283 = P14_72151; ({ const Value t161284[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_72154}; invoke(t161283, NM(245), SITE(108017), t161284, uint32_t(2)); }); });
(void)({ const Value t161285 = P14_72151; ({ const Value t161286[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_72153}; invoke(t161285, NM(82), SITE(108018), t161286, uint32_t(5)); }); });
(void)({ const Value t161287 = P14_72151; ({ const Value t161288[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_72154}; invoke(t161287, NM(245), SITE(108019), t161288, uint32_t(2)); }); });
{ double e_72156 = 0.0;
for (; (e_72156 < 5.0); (e_72156 = (e_72156 + 1.0))) {
{
double x_72157 = ((-11.6) + (e_72156 * 3.4));
(void)({ const Value t161290 = P14_72151; ({ const Value t161291[] = {listed({listed({Value(x_72157), Value(0.0)}), listed({Value(x_72157), Value(2.6)}), listed({Value(x_72157), Value(4.0), Value((x_72157 + 1.2)), Value(4.0)}), listed({Value((x_72157 + 2.4)), Value(4.0), Value((x_72157 + 2.4)), Value(2.6)}), listed({Value((x_72157 + 2.4)), Value(0.0)})}), dark5_72155}; invoke(t161290, NM(481), SITE(108020), t161291, uint32_t(2)); }); });
(void)({ const Value t161292 = P14_72151; ({ const Value t161293[] = {Value((x_72157 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t161294[] = {K_72148, ({ const Value t161295[] = {get(i_72149, NM(106), SITE(108021)), Value(e_72156)}; call(G.hash_224, undefined, t161295, uint32_t(2)); })}; call(G.pane3_2237, undefined, t161294, uint32_t(2)); })}; invoke(t161292, NM(82), SITE(108022), t161293, uint32_t(5)); }); });
}
} }
(void)({ const Value t161296 = P14_72151; ({ const Value t161297[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t161298[] = {K_72148, Value(0.3)}; call(G.pane3_2237, undefined, t161298, uint32_t(2)); })}; invoke(t161296, NM(481), SITE(108023), t161297, uint32_t(2)); }); });
(void)({ const Value t161299 = P14_72151; ({ const Value t161300[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t161301[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_72152, undefined, t161301, uint32_t(1)); })}; invoke(t161299, NM(82), SITE(108024), t161300, uint32_t(5)); }); });
for (Walk t161302(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t161302.next();) { const Value t161303 = listOf(t161302.now()); Value x_72158 = element(t161303, 0.0); Value h4_72159 = element(t161303, 1.0);
(void)({ double t161305 = double(i32(num(add(get(i_72149, NM(106), SITE(108025)), x_72158))) | i32(0.0)); f2910(K_72148, P14_72151, x_72158, h4_72159, Value(t161305), ({ const Value t161304[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_72152, undefined, t161304, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t161306[] = {K_72148, P14_72151, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161306, uint32_t(4)); });
return undefined;
}
// ranch 82500
Value w11823(const Call& c) { Globals& G = *now_; (void)c;     Value K_72341 = c[0]; Value i_72342 = c[1]; Value T4_72343 = c[2]; 
const Value t162120 = T4_72343; needObject(t162120); Value r_72344 = get(t162120, NM(126), SITE(108517)); Value P14_72345 = ({ const Value t162121[] = {K_72341, i_72342, T4_72343}; call(G.begin_2476, undefined, t162121, uint32_t(3)); }); Value q2_72346 = ({ const Value t162122 = T4_72343; ({ const Value t162123[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162122, NM(240), SITE(108518), t162123, uint32_t(1)); }); });
(void)({ const Value t162124 = P14_72345; ({ const Value t162125[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t162126 = T4_72343; ({ const Value t162127[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t162126, NM(240), SITE(108519), t162127, uint32_t(1)); }); })}; invoke(t162124, NM(82), SITE(108520), t162125, uint32_t(5)); }); });
(void)({ const Value t162128 = P14_72345; ({ const Value t162129[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t162130 = T4_72343; ({ const Value t162131[] = {element(G.TIN3_2474, 1.0)}; invoke(t162130, NM(240), SITE(108521), t162131, uint32_t(1)); }); })}; invoke(t162128, NM(245), SITE(108522), t162129, uint32_t(2)); }); });
(void)({ const Value t162132 = P14_72345; ({ const Value t162133[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t162134 = T4_72343; ({ const Value t162135[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t162134, NM(240), SITE(108523), t162135, uint32_t(1)); }); })}; invoke(t162132, NM(82), SITE(108524), t162133, uint32_t(5)); }); });
(void)({ const Value t162136 = P14_72345; ({ const Value t162137[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_72346, Value(1.0)}; invoke(t162136, NM(246), SITE(108525), t162137, uint32_t(3)); }); });
(void)({ const Value t162138 = P14_72345; ({ const Value t162139[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_72346}; invoke(t162138, NM(82), SITE(108526), t162139, uint32_t(5)); }); });
(void)({ const Value t162140 = P14_72345; ({ const Value t162141[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t162142 = T4_72343; ({ const Value t162143[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t162142, NM(240), SITE(108527), t162143, uint32_t(1)); }); })}; invoke(t162140, NM(245), SITE(108528), t162141, uint32_t(2)); }); });
(void)({ const Value t162144 = P14_72345; ({ const Value t162145[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162146[] = {K_72341, ({ const Value t162147[] = {Value(1.0)}; call(r_72344, undefined, t162147, uint32_t(1)); })}; call(G.pane3_2237, undefined, t162146, uint32_t(2)); })}; invoke(t162144, NM(82), SITE(108529), t162145, uint32_t(5)); }); });
(void)({ const Value t162148 = P14_72345; ({ const Value t162149[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162150[] = {K_72341, ({ const Value t162151[] = {Value(2.0)}; call(r_72344, undefined, t162151, uint32_t(1)); })}; call(G.pane3_2237, undefined, t162150, uint32_t(2)); })}; invoke(t162148, NM(82), SITE(108530), t162149, uint32_t(5)); }); });
(void)({ const Value t162152 = P14_72345; ({ const Value t162153[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t162154 = T4_72343; ({ const Value t162155[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t162154, NM(240), SITE(108531), t162155, uint32_t(1)); }); })}; invoke(t162152, NM(82), SITE(108532), t162153, uint32_t(5)); }); });
Value l_72347 = Value(array());
{ double x_72348 = (-34.0);
for (; (x_72348 <= 34.0); (void)(x_72348 = (x_72348 + 3.4))) {
(void)({ const Value t162157 = l_72347; ({ const Value t162158[] = {listed({listed({Value(x_72348), Value((-1.4))}), listed({Value(x_72348), Value(0.1)})})}; invoke(t162157, NM(2), SITE(108533), t162158, uint32_t(1)); }); });
} }
for (Walk t162159(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t162159.next();) { Value y_72349 = t162159.now();
(void)({ const Value t162160 = l_72347; ({ const Value t162161[] = {listed({listed({Value((-34.0)), y_72349}), listed({Value(34.0), y_72349})})}; invoke(t162160, NM(2), SITE(108534), t162161, uint32_t(1)); }); });
}
(void)({ const Value t162162 = P14_72345; ({ const Value t162163[] = {l_72347, q2_72346, Value(1.2)}; invoke(t162162, NM(246), SITE(108535), t162163, uint32_t(3)); }); });
if (less(get(get(K_72341, NM(171), SITE(108536)), NM(203), SITE(108537)), Value(0.7), 0)) {
{ double e_72350 = 0.0;
for (; (e_72350 < 4.0); (e_72350 = (e_72350 + 1.0))) {
(void)({ const Value t162165 = K_72341; ({ const Value t162166[] = {TX(977), Value(({ double t162169 = ({ double t162167 = (num(get(i_72342, NM(77), SITE(108538))) - 26.0); (t162167 + (e_72350 * 14.0)); }); (t162169 + (2.0 * std::sin(({ double t162168 = (num(get(K_72341, NM(123), SITE(108539))) * 0.05); (t162168 + e_72350); })))); })), Value((num(get(i_72342, NM(108), SITE(108540))) - 3.0)), made(SHAPE(1617), {Value((less(({ const Value t162170[] = {Value((10.0 + e_72350))}; call(r_72344, undefined, t162170, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t162171 = (num(get(K_72341, NM(123), SITE(108541))) * 0.2); (t162171 + (e_72350 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t162172 = listed({TX(7412), TX(7413), TX(7414), TX(8247)}); element(t162172, e_72350); }), TX(570), Value(({ double t162173 = (num(get(K_72341, NM(123), SITE(108542))) * 1.3); (t162173 + e_72350); }))})}; invoke(t162165, NM(944), SITE(108543), t162166, uint32_t(4)); }); });
} }
}
(void)({ Value t162176 = get(i_72342, NM(106), SITE(108544)); f2910(K_72341, P14_72345, Value(25.0), Value(12.0), t162176, ({ const Value t162174 = T4_72343; ({ const Value t162175[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162174, NM(240), SITE(108545), t162175, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// iguana 83026
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value K_72731 = c[0]; Value q2_72732 = c[1]; Value T4_72733 = c[2]; 
Value P14_72734 = ({ const Value t163238[] = {K_72731, T4_72733}; call(G.small6_2477, undefined, t163238, uint32_t(2)); });
(void)({ const Value t163239 = P14_72734; ({ const Value t163240[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t163241 = T4_72733; ({ const Value t163242[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163241, NM(161), SITE(109213), t163242, uint32_t(1)); }); })}; invoke(t163239, NM(82), SITE(109214), t163240, uint32_t(5)); }); });
(void)({ const Value t163243 = K_72731; ({ const Value t163244[] = {TX(600), get(q2_72732, NM(77), SITE(109215)), get(q2_72732, NM(108), SITE(109216)), made(SHAPE(1813), {({ const Value t163245 = P14_72734; ({ const Value t163246[] = {Value(0.5)}; invoke(t163245, NM(241), SITE(109217), t163246, uint32_t(1)); }); }), Value((less(({ const Value t163247 = T4_72733; ({ const Value t163248[] = {Value(1.0)}; invoke(t163247, NM(126), SITE(109218), t163248, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t163249 = get(q2_72732, NM(110), SITE(109219)); truthy(t163249) ? t163249 : Value(1.0); }), (less(({ const Value t163250 = T4_72733; ({ const Value t163251[] = {Value(2.0)}; invoke(t163250, NM(126), SITE(109220), t163251, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8292) : TX(8293))})}; invoke(t163243, NM(944), SITE(109221), t163244, uint32_t(4)); }); });
return undefined;
}
// body 83742
Value w11933(const Call& c) { (void)c;     Value K_73079 = c[0]; Value P14_73080 = c[1]; Value a2_73081 = c[2]; Value b_73082 = c[3]; Value c1_73083 = c[4]; Value c2_73084 = c[5]; Value t164263 = c[6]; if (t164263.undef()) t164263 = Value(1.0); Value seated_73085 = t164263; 
(void)({ const Value t164264 = P14_73080; ({ const Value t164265[] = {Value((num(a2_73081) - 0.2)), b_73082, Value(0.4), Value((truthy(seated_73085) ? 0.58 : 0.8)), c1_73083, Value(false)}; invoke(t164264, NM(82), SITE(109923), t164265, uint32_t(6)); }); });
(void)({ const Value t164266 = P14_73080; ({ const Value t164267[] = {a2_73081, add(b_73082, Value((truthy(seated_73085) ? 0.74 : 0.98))), Value(0.15), c2_73084, Value(false)}; invoke(t164266, NM(231), SITE(109924), t164267, uint32_t(5)); }); });
return undefined;
}
// function 83775
Value w11939(const Call& c) { Globals& G = *now_; (void)c;     Value i_73114 = c[0]; 
return listed({get(i_73114, NM(77), SITE(109945)), ({ Value t164317 = G.SHORES_2555; element(t164317, get(i_73114, NM(85), SITE(109946))); })});
}
// function 86650
Value w12172(const Call& c) { (void)c;     Value e_74450 = c[0]; 
return Value(less(get(get(e_74450, NM(120), SITE(112047)), NM(103), SITE(112048)), Value(0.2), 0));
}
// W8 87856
double f12281(double u_74846, Value w_74839) { 
return (num(w_74839) * ((0.34 + (0.16 * Jpow(((2.0 * u_74846) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_74846) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// tree 88005
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74951 = c[0]; Value w_74952 = c[1]; Value h4_74953 = c[2]; Value sd_74954 = c[3]; 
double k_74956 = Jmod(num(sd_74954), 3.0); Value tr_74957 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t169072 = B12_74951; ({ const Value t169073[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f12295(1.0, sd_74954)) - 0.5)) * num(w_74952))), Value((num(h4_74953) * 0.5))})}), tr_74957, Value((num(h4_74953) * 0.045))}; invoke(t169072, NM(48), SITE(112552), t169073, uint32_t(3)); }); });
if ((k_74956 == 2.0)) {
{
{ double i_74959 = 0.0;
for (; (i_74959 < 7.0); (i_74959 = (i_74959 + 1.0))) {
{
double y_74960 = (num(h4_74953) * (0.2 + (0.11 * i_74959))); double W8_74961 = ({ double t169075 = (num(w_74952) * 0.42); (t169075 * (1.0 - (i_74959 / 8.0))); });
(void)({ const Value t169076 = B12_74951; ({ const Value t169077[] = {listed({listed({Value((-W8_74961)), Value(y_74960)}), listed({Value(((-W8_74961) * 0.3)), Value((y_74960 + (num(h4_74953) * 0.2)))}), listed({Value((W8_74961 * 0.3)), Value((y_74960 + (num(h4_74953) * 0.2)))}), listed({Value(W8_74961), Value(y_74960)})}), element(G.LEAFS_2686, 2.0), Value(0.16)}; invoke(t169076, NM(245), SITE(112553), t169077, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t169078(listed({Value((-0.2)), Value(0.22)})); t169078.next();) { Value x_74962 = t169078.now();
(void)({ const Value t169079 = B12_74951; ({ const Value t169080[] = {listed({listed({Value(0.0), Value((num(h4_74953) * 0.34))}), listed({Value((num(x_74962) * num(w_74952))), Value((num(h4_74953) * 0.6))})}), tr_74957, Value((num(h4_74953) * 0.025))}; invoke(t169079, NM(48), SITE(112554), t169080, uint32_t(3)); }); });
}
{ double e_74963 = 0.0;
for (; (e_74963 < 3.0); (e_74963 = (e_74963 + 1.0))) {
{
Value c2_74964 = get(B12_74951, NM(128), SITE(112555));
(void)({ const Value t169082 = c2_74964; invoke(t169082, NM(159), SITE(112556), nullptr, uint32_t(0)); });
{ double i_74965 = 0.0;
for (; (i_74965 < 9.0); (i_74965 = (i_74965 + 1.0))) {
{
double a2_74966 = ({ double t169084 = (i_74965 / 9.0); (t169084 * G.TAU45_2676); }); double R3_74967 = (num(w_74952) * (0.13 + (0.07 * num(f12295(({ double t169085 = i_74965; (t169085 + (e_74963 * 9.0)); }), sd_74954))))); double X_74968 = ({ double t169087 = ({ double t169086 = (std::cos(a2_74966) * num(w_74952)); (t169086 * (0.27 - (0.06 * e_74963))); }); (t169087 + (((e_74963 - 1.0) * 0.04) * num(w_74952))); }); double Y_74969 = ({ double t169089 = (num(h4_74953) * (0.66 + (0.03 * e_74963))); (t169089 + ({ double t169088 = (std::sin(a2_74966) * num(h4_74953)); (t169088 * (0.19 - (0.05 * e_74963))); })); });
(void)({ const Value t169090 = c2_74964; ({ const Value t169091[] = {Value((X_74968 + R3_74967)), Value(Y_74969)}; invoke(t169090, NM(166), SITE(112557), t169091, uint32_t(2)); }); });
(void)({ const Value t169092 = c2_74964; ({ const Value t169093[] = {Value(X_74968), Value(Y_74969), Value(R3_74967), Value(0.0), Value(G.TAU45_2676)}; invoke(t169092, NM(175), SITE(112558), t169093, uint32_t(5)); }); });
}
} }
(void)({ const Value t169098 = ({ const Value t169094 = B12_74951; ({ const Value t169095[] = {({ const Value t169096[] = {({ Value t169097 = G.LEAFS_2686; element(t169097, double(i32(num(add(sd_74954, Value(k_74956)))) & i32(3.0))); }), (truthy(e_74963) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_74963) ? (0.1 * e_74963) : 0.3))}; call(G.mixc3_2679, undefined, t169096, uint32_t(3)); })}; invoke(t169094, NM(551), SITE(112559), t169095, uint32_t(1)); }); }); set(c2_74964, NM(25), t169098, SITE(112560)); t169098; });
(void)({ const Value t169099 = c2_74964; invoke(t169099, NM(161), SITE(112561), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// may 88900
Value w12408(const Call& c) { (void)c;   const Value h4_75435 = c.fn->held_()[0]; const Value w_75434 = c.fn->held_()[1];  Value X_75443 = c[0]; Value z_75444 = c[1]; 
return Value((f3021(h4_75435, X_75443, z_75444, get(w_75434, NM(106), SITE(113183))) - 10.0));
}
// function 92258
Value w12559(const Call& c) { (void)c;     Value v_76067 = c[0]; 
return Value((num(v_76067) * 0.84));
}
// r 93060
Value w12610(const Call& c) { (void)c;   const Value r_76321 = c.fn->held_()[0];  Value n3_76323 = c[0]; 
return ({ const Value t172458[] = {add(n3_76323, Value(9.0))}; call(r_76321, undefined, t172458, uint32_t(1)); });
}
// grow2 94334
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value K_77117 = c[0]; Value P14_77118 = c[1]; Value a2_77119 = c[2]; Value h4_77120 = c[3]; Value name_77121 = c[4]; Value s2_77122 = c[5]; Value q2_77123 = c[6]; Value t174165 = c[7]; if (t174165.undef()) t174165 = Value(0.0); Value y02_77124 = t174165; Value t174166 = c[8]; if (t174166.undef()) t174166 = Value(1.0); Value w_77125 = t174166; 
const Value t174167 = K_77117; needObject(t174167); Value c2_77126 = get(t174167, NM(128), SITE(115413)); Value g_77127 = ({ const Value t174168[] = {name_77121, s2_77122}; call(G.treeOf_2999, undefined, t174168, uint32_t(2)); }); Value l_77128 = (truthy(({ const Value t174170 = get(g_77127, NM(208), SITE(115418)); !truthy(t174170) ? t174170 : Value(((num(h4_77120) * num(get(P14_77118, NM(235), SITE(115419)))) > 16.0)); })) ? get(g_77127, NM(208), SITE(115414)) : (truthy(get(g_77127, NM(337), SITE(115417))) ? listed({get(g_77127, NM(337), SITE(115415))}) : ({ const Value t174169 = get(g_77127, NM(208), SITE(115416)); truthy(t174169) ? t174169 : listed({g_77127}); }))); Value at14_77129 = Value(function(w12753, "at14", 1, {P14_77118, a2_77119, h4_77120, w_77125, y02_77124}, 2));
Value col_77131 = ({ const Value t174178 = ({ const Value t174177 = ({ const Value t174174 = q2_77123; truthy(t174174) ? t174174 : ({ Value t174172; t174172 = ({ const Value t174173 = get(K_77117, NM(3059), SITE(115420)); if (t174173.none()) goto L174171; element(t174173, name_77121); }); L174171: t174172; }); }); truthy(t174177) ? t174177 : element(({ const Value t174175[] = {get(get(K_77117, NM(78), SITE(115421)), NM(849), SITE(115422)), ({ const Value t174176[] = {K_77117}; call(G.dayOf2_2950, undefined, t174176, uint32_t(1)); })}; call(G.season3_3002, undefined, t174175, uint32_t(2)); }), name_77121); }); truthy(t174178) ? t174178 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t174179 = c2_77126; invoke(t174179, NM(159), SITE(115423), nullptr, uint32_t(0)); });
for (Walk t174180(l_77128); t174180.next();) { Value e_77137 = t174180.now();
if (less(lengthOf(e_77137, SITE(115424)), Value(2.0), 1)) {
(void)f12754(e_77137, c2_77126, at14_77129);
}
}
(void)({ const Value t174186 = (equal(Value(kindOf(col_77131)), TX(100)) ? col_77131 : ({ const Value t174182 = ({ const Value t174181[] = {K_77117}; call(G.near6_2235, undefined, t174181, uint32_t(1)); }); ({ const Value t174183[] = {(truthy(get(K_77117, NM(281), SITE(115426))) ? ({ const Value t174184 = K_77117; ({ const Value t174185[] = {col_77131, Value(0.7)}; invoke(t174184, NM(281), SITE(115425), t174185, uint32_t(2)); }); }) : col_77131)}; call(t174182, undefined, t174183, uint32_t(1)); }); })); set(c2_77126, NM(25), t174186, SITE(115427)); t174186; });
(void)({ const Value t174187 = c2_77126; invoke(t174187, NM(161), SITE(115428), nullptr, uint32_t(0)); });
if (truthy(({ const Value t174188 = get(g_77127, NM(209), SITE(115429)); !truthy(t174188) ? t174188 : Value(((num(h4_77120) * num(get(P14_77118, NM(235), SITE(115430)))) > 16.0)); }))) {
{
(void)({ const Value t174189 = c2_77126; invoke(t174189, NM(159), SITE(115431), nullptr, uint32_t(0)); });
(void)f12754(get(g_77127, NM(209), SITE(115432)), c2_77126, at14_77129);
(void)({ const Value t174193 = ({ const Value t174191 = ({ const Value t174190[] = {K_77117}; call(G.near6_2235, undefined, t174190, uint32_t(1)); }); ({ const Value t174192[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t174191, undefined, t174192, uint32_t(1)); }); }); set(c2_77126, NM(25), t174193, SITE(115433)); t174193; });
(void)({ const Value t174194 = c2_77126; invoke(t174194, NM(161), SITE(115434), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// add10 94335
Value f12754(Value e_77134, Value c2_77126, Value at14_77129) { 
(void)({ const Value t174200 = e_77134; ({ const Value t174201[] = {Value(function(w12755, "", 2, {c2_77126, at14_77129}, 2))}; invoke(t174200, NM(21), SITE(115437), t174201, uint32_t(1)); }); });
(void)({ const Value t174202 = c2_77126; invoke(t174202, NM(164), SITE(115438), nullptr, uint32_t(0)); });
return undefined;
}
// flank2 94826
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value K_77221 = c[0]; Value P14_77222 = c[1]; Value o_77223 = restArgs(c, 2); 
return ({ const Value t174359[] = {K_77221, P14_77222, Value(function(w12774, "", 2, {o_77223}, 2))}; call(G.under3_1680, undefined, t174359, uint32_t(3)); });
}
// r 94913
Value f12782(double e_77296, double k_77297, double n3_77298) { Globals& G = *now_; 
return ({ const Value t174487[] = {Value((777.0 + n3_77298)), Value(e_77296), Value(k_77297)}; call(G.hash_224, undefined, t174487, uint32_t(3)); });
}
// villa 95542
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value l_77401 = restArgs(c, 0); 
return ({ Arr* t174580 = array(3); t174580->push(TX(7253)); t174580->push(G.villa__6491); spread(t174580, l_77401); const Value t174580r = call(G.whole_3020, undefined, t174580->a, uint32_t(t174580->n)); keep(t174580); t174580r; });
}
// ring2 98178
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value K_78386 = c[0]; Value P14_78387 = c[1]; Value a2_78388 = c[2]; Value b_78389 = c[3]; Value n3_78390 = c[4]; Value t177180 = c[5]; if (t177180.undef()) t177180 = Value(0.3); Value r_78391 = t177180; 
(void)({ const Value t177181 = P14_78387; ({ const Value t177182[] = {a2_78388, b_78389, r_78391, ({ const Value t177184 = ({ const Value t177183[] = {K_78386}; call(G.near6_2235, undefined, t177183, uint32_t(1)); }); ({ const Value t177185[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t177184, undefined, t177185, uint32_t(1)); }); })}; invoke(t177181, NM(231), SITE(116974), t177182, uint32_t(4)); }); });
(void)({ const Value t177186 = P14_78387; ({ const Value t177187[] = {a2_78388, b_78389, Value((num(r_78391) * 0.76)), ({ const Value t177189 = ({ const Value t177188[] = {K_78386}; call(G.near6_2235, undefined, t177188, uint32_t(1)); }); ({ const Value t177190[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t177189, undefined, t177190, uint32_t(1)); }); }), Value(false)}; invoke(t177186, NM(231), SITE(116975), t177187, uint32_t(5)); }); });
(void)({ const Value t177191 = P14_78387; ({ const Value t177192[] = {Value(toStr(n3_78390)), a2_78388, Value((num(b_78389) - (num(r_78391) * 0.36))), Value((num(r_78391) * 0.98)), ({ const Value t177194 = ({ const Value t177193[] = {K_78386}; call(G.near6_2235, undefined, t177193, uint32_t(1)); }); ({ const Value t177195[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t177194, undefined, t177195, uint32_t(1)); }); })}; invoke(t177191, NM(37), SITE(116976), t177192, uint32_t(5)); }); });
return undefined;
}
// rail 98204
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value t_78424 = c[0]; 
return Value(Jmin(1.0, ({ double t177252 = ({ double t177250 = (0.06 + (0.7 * num(({ const Value t177248[] = {t_78424, Value(8.2), Value(1.2)}; call(G.bump_3125, undefined, t177248, uint32_t(3)); })))); (t177250 + (0.4 * num(({ const Value t177249[] = {t_78424, Value(13.0), Value(3.0)}; call(G.bump_3125, undefined, t177249, uint32_t(3)); })))); }); (t177252 + (0.9 * num(({ const Value t177251[] = {t_78424, Value(19.6), Value(2.0)}; call(G.bump_3125, undefined, t177251, uint32_t(3)); })))); })));
}
// function 99674
Value w13117(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79359 = c.fn->held_()[0]; const Value X_79355 = c.fn->held_()[1];  Value q2_79366 = c[0]; 
return ({ const Value t179792[] = {({ const Value t179793[] = {sd_79359, Value(610.0), Value((num(add(X_79355, q2_79366)) / 1300.0))}; call(G.noise_225, undefined, t179793, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_223, undefined, t179792, uint32_t(3)); });
}
// with 100507
Value w13158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79479 = c[0]; Value w_79480 = c[1]; Value h4_79481 = c[2]; Value st4_79482 = c[3]; Value f3_79483 = c[4]; 
return ({ Value t180030 = made(SHAPE(1923), {Value(0.0), Value(0.0), w_79480, h4_79481}); Value t180031 = get(self, NM(4), SITE(118593)); f1974(c2_79479, t180030, t180031, ({ Obj* t180028 = object(9); t180028->put(NM(53), Value(0.5)); t180028->put(NM(167), Value(0.0)); t180028->put(NM(583), Value(0.0)); t180028->put(NM(72), Value(0.0)); t180028->put(NM(123), get(self, NM(123), SITE(118594))); t180028->put(NM(122), ({ const Value t180029 = get(self, NM(102), SITE(118595)); !t180029.none() ? t180029 : Value(13.0); })); t180028->put(NM(450), Value(0.8)); copyInto(t180028, st4_79482); t180028->put(NM(1340), f3_79483); Value{t180028}; })); });
}
// dim4 101944
Value w13271(const Call& c) { (void)c;     Value c2_80087 = c[0]; Value k_80088 = c[1]; 
return listed({Value((num(element(c2_80087, 0.0)) * num(k_80088))), Value((num(element(c2_80087, 1.0)) * num(k_80088))), Value((num(element(c2_80087, 2.0)) * num(k_80088)))});
}
// man 102829
Value w13298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80192 = c[0]; Value d_80193 = c[1]; Value t180998 = c[2]; if (t180998.undef()) t180998 = Value(0.38); Value y_80194 = t180998; Value t180999 = c[3]; if (t180999.undef()) t180999 = Value(0.0); Value sit2_80195 = t180999; Value t181000 = c[4]; if (t181000.undef()) t181000 = Value((-1.0)); Value who4_80196 = t181000; 
double n3_80197 = double(i32(({ Value t181002 = ({ const Value t181001 = self; invoke(t181001, NM(126), SITE(119309), nullptr, uint32_t(0)); }); (num(t181002) * G.FANS_3283); })) | i32(0.0));
(void)({ const Value t181003 = get(self, NM(125), SITE(119310)); ({ const Value t181004[] = {listed({X_80192, d_80193, y_80194, (less(who4_80196, Value(0.0), 0) ? Value(n3_80197) : who4_80196), ({ const Value t181005 = self; invoke(t181005, NM(126), SITE(119311), nullptr, uint32_t(0)); }), ({ const Value t181006 = self; invoke(t181006, NM(126), SITE(119312), nullptr, uint32_t(0)); }), sit2_80195})}; invoke(t181003, NM(2), SITE(119313), t181004, uint32_t(1)); }); });
return undefined;
}
// bulbs 102843
Value w13301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80208 = c[0]; Value X12_80209 = c[1]; Value d_80210 = c[2]; Value y_80211 = c[3]; Value n3_80212 = c[4]; Value t181026 = c[5]; if (t181026.undef()) t181026 = Value(0.4); Value sag_80213 = t181026; Value t181027 = c[6]; if (t181027.undef()) t181027 = get(G.C2_3305, NM(257), SITE(119324)); Value c2_80214 = t181027; 
{ double i_80215 = 0.0;
for (; less(Value(i_80215), n3_80212, 0); (i_80215 = (i_80215 + 1.0))) {
{
double u_80216 = ((i_80215 + 0.5) / num(n3_80212)); Value X_80217 = add(X02_80208, Value(((num(X12_80209) - num(X02_80208)) * u_80216))); double Y_80218 = (num(y_80211) - (((num(sag_80213) * 4.0) * u_80216) * (1.0 - u_80216)));
{
double e_80219 = (truthy(get(get(self, NM(1743), SITE(119325)), NM(549), SITE(119326))) ? 0.045 : 0.07);
(void)({ const Value t181029 = self; ({ const Value t181030[] = {Value((num(X_80217) - e_80219)), add(X_80217, Value(e_80219)), Value((Y_80218 - (e_80219 * 1.3))), Value((Y_80218 + e_80219)), d_80210, c2_80214, Value(2.0)}; invoke(t181029, NM(341), SITE(119327), t181030, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1743), SITE(119328)), NM(549), SITE(119329)))) {
{
double u1_80220 = ((i_80215 + 1.5) / num(n3_80212)); double Z6_80221 = ((u1_80220 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_80221)) {
(void)({ const Value t181031 = self; ({ const Value t181032[] = {X_80217, Value((Y_80218 + e_80219)), d_80210, add(X02_80208, Value(((num(X12_80209) - num(X02_80208)) * u1_80220))), Value(((num(y_80211) - (((num(sag_80213) * 4.0) * u1_80220) * (1.0 - u1_80220))) + e_80219)), d_80210, Value(0.018), get(G.C2_3305, NM(203), SITE(119330))}; invoke(t181031, NM(573), SITE(119331), t181032, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t181033 = get(self, NM(258), SITE(119332)); ({ const Value t181034[] = {made(SHAPE(611), {Value((num(add(X02_80208, X12_80209)) / 2.0)), d_80210, Value((num(y_80211) - num(sag_80213))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t181033, NM(2), SITE(119333), t181034, uint32_t(1)); }); });
return undefined;
}
// lorry 102896
Value w13306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80250 = c[0]; Value d_80251 = c[1]; Value c2_80252 = c[2]; Value t181092 = c[3]; if (t181092.undef()) t181092 = Value(6.0); Value people9_80253 = t181092; 
(void)({ const Value t181093 = self; ({ const Value t181094[] = {add(X_80250, Value(3.0)), d_80251}; invoke(t181093, NM(53), SITE(119366), t181094, uint32_t(2)); }); });
Value D9_80254 = add(d_80251, Value(2.2)); Value hue3_80255 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t181095 = self; ({ const Value t181096[] = {X_80250, add(X_80250, Value(5.0)), d_80251, D9_80254, Value(0.95), Value(1.15), get(G.C2_3305, NM(618), SITE(119367))}; invoke(t181095, NM(82), SITE(119368), t181096, uint32_t(7)); }); });
(void)({ const Value t181097 = self; ({ const Value t181098[] = {X_80250, add(X_80250, Value(5.0)), Value(1.15), Value(1.95), d_80251, c2_80252}; invoke(t181097, NM(341), SITE(119369), t181098, uint32_t(6)); }); });
(void)({ const Value t181099 = self; ({ const Value t181100[] = {X_80250, add(X_80250, Value(5.0)), Value(1.15), Value(1.95), D9_80254, ({ const Value t181101[] = {c2_80252, Value(0.7)}; call(G.dim6_3304, undefined, t181101, uint32_t(2)); })}; invoke(t181099, NM(341), SITE(119370), t181100, uint32_t(6)); }); });
(void)({ const Value t181102 = self; ({ const Value t181103[] = {X_80250, d_80251, D9_80254, Value(1.15), Value(1.95), ({ const Value t181104[] = {c2_80252, Value(0.8)}; call(G.dim6_3304, undefined, t181104, uint32_t(2)); })}; invoke(t181102, NM(84), SITE(119371), t181103, uint32_t(6)); }); });
{ double i_80256 = 0.0;
for (; (i_80256 < 5.0); (i_80256 = (i_80256 + 1.0))) {
{
(void)({ const Value t181106 = self; ({ const Value t181107[] = {({ Value t181108 = add(X_80250, Value(0.12)); add(t181108, Value(i_80256)); }), ({ Value t181109 = add(X_80250, Value(0.88)); add(t181109, Value(i_80256)); }), Value(1.28), Value(1.8), Value((num(d_80251) - 0.012)), element(hue3_80255, Jmod(i_80256, 3.0))}; invoke(t181106, NM(341), SITE(119372), t181107, uint32_t(6)); }); });
(void)({ const Value t181110 = self; ({ const Value t181111[] = {({ Value t181112 = add(X_80250, Value(0.5)); add(t181112, Value(i_80256)); }), Value(1.54), Value(0.18), Value((num(d_80251) - 0.02)), (truthy(double(i32(i_80256) & i32(1.0))) ? c2_80252 : ({ const Value t181113[] = {c2_80252, Value(1.25)}; call(G.dim6_3304, undefined, t181113, uint32_t(2)); }))}; invoke(t181110, NM(231), SITE(119373), t181111, uint32_t(5)); }); });
}
} }
(void)({ const Value t181114 = self; ({ const Value t181115[] = {add(X_80250, Value(5.15)), add(X_80250, Value(6.9)), d_80251, D9_80254, Value(0.6), Value(2.5), ({ const Value t181116[] = {c2_80252, Value(1.04)}; call(G.dim6_3304, undefined, t181116, uint32_t(2)); })}; invoke(t181114, NM(82), SITE(119374), t181115, uint32_t(7)); }); });
(void)({ const Value t181117 = self; ({ const Value t181118[] = {add(X_80250, Value(5.5)), add(X_80250, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_80251) - 0.015)), get(G.C2_3305, NM(266), SITE(119375))}; invoke(t181117, NM(341), SITE(119376), t181118, uint32_t(6)); }); });
(void)({ const Value t181119 = self; ({ const Value t181120[] = {add(X_80250, Value(5.15)), add(X_80250, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_80251) - 0.1)), element(hue3_80255, 0.0)}; invoke(t181119, NM(341), SITE(119377), t181120, uint32_t(6)); }); });
{ double i_80257 = 0.0;
for (; (i_80257 < 6.0); (i_80257 = (i_80257 + 1.0))) {
(void)({ const Value t181122 = self; ({ const Value t181123[] = {({ Value t181124 = add(X_80250, Value(5.3)); add(t181124, Value((i_80257 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_80251) - 0.12)), (truthy(double(i32(i_80257) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3305, NM(332), SITE(119378)))}; invoke(t181122, NM(231), SITE(119379), t181123, uint32_t(5)); }); });
} }
(void)({ const Value t181125 = self; ({ const Value t181126[] = {add(X_80250, Value(6.9)), add(d_80251, Value(0.1)), Value((num(D9_80254) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3305, NM(266), SITE(119380))}; invoke(t181125, NM(84), SITE(119381), t181126, uint32_t(6)); }); });
(void)({ const Value t181127 = self; ({ const Value t181128[] = {listed({add(X_80250, Value(1.1)), add(X_80250, Value(5.9))}), Value((num(d_80251) - 0.03)), Value(0.5)}; invoke(t181127, NM(1429), SITE(119382), t181128, uint32_t(3)); }); });
{ double i_80258 = 0.0;
for (; less(Value(i_80258), people9_80253, 0); (i_80258 = (i_80258 + 1.0))) {
(void)({ const Value t181130 = self; ({ const Value t181131[] = {({ Value t181132 = add(X_80250, Value(0.35)); add(t181132, Value((Jmod(i_80258, 6.0) * 0.82))); }), ({ Value t181133 = add(d_80251, Value(0.45)); add(t181133, Value(((i_80258 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t181130, NM(1656), SITE(119383), t181131, uint32_t(3)); }); });
} }
return undefined;
}
// drums 103543
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K_80736 = c[0]; Value a2_80737 = c[1]; Value b_80738 = c[2]; 
{ double X_80739 = (std::ceil((num(a2_80737) / 6.0)) * 6.0);
for (; less(Value(X_80739), b_80738, 0); (void)(X_80739 = (X_80739 + 6.0))) {
{
bool w_80740 = less(({ const Value t182153[] = {Value(80.0), Value(X_80739), add(get(K_80736, NM(77), SITE(119851)), Value(2.0))}; call(G.hash_224, undefined, t182153, uint32_t(3)); }), Value(0.5), 0);
for (Walk t182154(listed({listed({Value(0.0), Value(0.3), (w_80740 ? get(G.C2_3305, NM(332), SITE(119852)) : get(G.C2_3305, NM(2253), SITE(119853)))}), listed({Value(0.3), Value(0.6), (w_80740 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3305, NM(332), SITE(119854)))}), listed({Value(0.6), Value(0.88), (w_80740 ? get(G.C2_3305, NM(332), SITE(119855)) : get(G.C2_3305, NM(2253), SITE(119856)))})})); t182154.next();) { const Value t182155 = listOf(t182154.now()); Value y02_80741 = element(t182155, 0.0); Value y12_80742 = element(t182155, 1.0); Value c2_80743 = element(t182155, 2.0);
(void)({ const Value t182156 = K_80736; ({ const Value t182157[] = {Value(X_80739), Value((X_80739 + 0.58)), Value(0.05), Value(0.63), y02_80741, y12_80742, ({ const Value t182158[] = {c2_80743, Value(0.95)}; call(G.dim6_3304, undefined, t182158, uint32_t(2)); })}; invoke(t182156, NM(82), SITE(119857), t182157, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// a2 103716
Value f13400(double i_80914) { 
return listed({Value(std::sin(((i_80914 * M_PI) / 8.0))), Value(std::cos(((i_80914 * M_PI) / 8.0)))});
}
// grass 105517
Value w13483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_81326 = c[0]; Value pick7_81327 = c[1]; 
return ({ const Value t183879 = self; ({ const Value t183880[] = {add(TX(669), kind3_81326), pick7_81327, Value(function(w13484, "", 2, {kind3_81326, self}, 2)), Value(1.7)}; invoke(t183879, NM(1599), SITE(120779), t183880, uint32_t(4)); }); });
}
// tube 106407
Value w13662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82301 = c[0]; Value h4_82302 = c[1]; Value Q2_82303 = c[2]; Value l_82304 = c[3]; const Value t185404 = c[4]; needObject(t185404); Value z_82305 = get(t185404, NM(108), SITE(121723)); Value H6_82306 = get(t185404, NM(200), SITE(121724)); Value a2_82307 = c[5]; Value b_82308 = c[6]; 
const Value t185405 = k_82301; needObject(t185405); Value L3_82309 = get(t185405, NM(171), SITE(121725)); Value F6_82310 = get(t185405, NM(283), SITE(121726)); Value pt_82311 = get(t185405, NM(3133), SITE(121727)); Value band5_82312 = get(t185405, NM(565), SITE(121728)); Value sc_82313 = get(t185405, NM(1144), SITE(121729)); Value fine_82314 = get(t185405, NM(830), SITE(121730)); Value o_82315 = Value(function(w13663, "o", 1, {Q2_82303, z_82305, self}, 2)); Value m3_82316 = ({ const Value t185406 = l_82304; ({ const Value t185407[] = {Value(function(w13664, "", 1, {h4_82302}, 2))}; invoke(t185406, NM(52), SITE(121731), t185407, uint32_t(1)); }); }); Value st4_82317 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at14_82318 = Value(function(w13665, "at14", 3, {pt_82311}, 2));
if (less(lengthOf(m3_82316, SITE(121732)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185408(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_82317}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_82317}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t185408.next();) { const Value t185409 = listOf(t185408.now()); Value e_82324 = element(t185409, 0.0); Value y02_82325 = element(t185409, 1.0); Value y12_82326 = element(t185409, 2.0); Value q2_82327 = element(t185409, 3.0);
(void)({ const Value t185410[] = {m3_82316, Value(function(w13666, "", 1, {o_82315, e_82324}, 2)), add(H6_82306, y02_82325), Value(function(w13667, "", 1, {o_82315, e_82324}, 2)), add(H6_82306, y12_82326), q2_82327, get(self, NM(3139), SITE(121733))}; call(band5_82312, undefined, t185410, uint32_t(7)); });
}
(void)({ const Value t185411[] = {m3_82316, Value(function(w13668, "", 1, {o_82315}, 2)), Value((num(H6_82306) - 0.5)), Value(function(w13669, "", 1, {o_82315}, 2)), Value((num(H6_82306) - 0.5)), ({ const Value t185412[] = {st4_82317, Value(0.5)}; call(G.dim7_3381, undefined, t185412, uint32_t(2)); }), get(self, NM(3139), SITE(121734))}; call(band5_82312, undefined, t185411, uint32_t(7)); });
if (truthy(get(self, NM(855), SITE(121735)))) {
{ double i_82332 = 0.0;
for (; ({ double t185414 = (i_82332 + 1.0); less(Value(t185414), lengthOf(m3_82316, SITE(121736)), 0); }); (i_82332 = (i_82332 + 1.0))) {
{
Value f3_82333 = ({ const Value t185415[] = {element(m3_82316, i_82332)}; call(F6_82310, undefined, t185415, uint32_t(1)); }); Value g_82334 = ({ const Value t185416[] = {element(m3_82316, (i_82332 + 1.0))}; call(F6_82310, undefined, t185416, uint32_t(1)); });
for (Walk t185417(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t185417.next();) { const Value t185418 = listOf(t185417.now()); Value x02_82335 = element(t185418, 0.0); Value y02_82336 = element(t185418, 1.0); Value x12_82337 = element(t185418, 2.0); Value y12_82338 = element(t185418, 3.0);
(void)({ const Value t185419 = self; ({ const Value t185420[] = {({ const Value t185421[] = {f3_82333, add(({ const Value t185422[] = {f3_82333}; call(o_82315, undefined, t185422, uint32_t(1)); }), x02_82335), add(H6_82306, y02_82336)}; call(pt_82311, undefined, t185421, uint32_t(3)); }), ({ const Value t185423[] = {g_82334, add(({ const Value t185424[] = {g_82334}; call(o_82315, undefined, t185424, uint32_t(1)); }), x02_82335), add(H6_82306, y02_82336)}; call(pt_82311, undefined, t185423, uint32_t(3)); }), ({ const Value t185425[] = {g_82334, add(({ const Value t185426[] = {g_82334}; call(o_82315, undefined, t185426, uint32_t(1)); }), x12_82337), add(H6_82306, y12_82338)}; call(pt_82311, undefined, t185425, uint32_t(3)); }), ({ const Value t185427[] = {f3_82333, add(({ const Value t185428[] = {f3_82333}; call(o_82315, undefined, t185428, uint32_t(1)); }), x12_82337), add(H6_82306, y12_82338)}; call(pt_82311, undefined, t185427, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t185419, NM(834), SITE(121737), t185420, uint32_t(6)); }); });
}
}
} }
}
{ double s2_82339 = (std::ceil((num(a2_82307) / 46.0)) * 46.0);
for (; less(Value(s2_82339), b_82308, 0); (void)(s2_82339 = (s2_82339 + 46.0))) {
if ((({ double t185430 = s2_82339; less(Value(t185430), add(get(h4_82302, NM(95), SITE(121738)), Value(14.0)), 1); }) && ({ double t185431 = s2_82339; (t185431 < (num(get(h4_82302, NM(96), SITE(121739))) - 14.0)); }))) {
{
Value p_82340 = ({ const Value t185432[] = {Value(s2_82339)}; call(F6_82310, undefined, t185432, uint32_t(1)); });
(void)({ const Value t185433 = sc_82313; ({ const Value t185434[] = {L3_82309, p_82340, at14_82318, ({ const Value t185435[] = {p_82340}; call(o_82315, undefined, t185435, uint32_t(1)); }), Value((truthy(fine_82314) ? 0.9 : 1.6)), Value(((num(H6_82306) - 0.5) + 0.4)), Value(0.9), st4_82317, Value((-0.4)), get(self, NM(3139), SITE(121740))}; invoke(t185433, NM(880), SITE(121741), t185434, uint32_t(10)); }); });
for (Walk t185436(listed({Value((-1.0)), Value(1.0)})); t185436.next();) { Value e_82341 = t185436.now();
(void)({ const Value t185437 = L3_82309; ({ const Value t185438[] = {({ const Value t185439[] = {p_82340, ({ const Value t185440[] = {p_82340}; call(o_82315, undefined, t185440, uint32_t(1)); }), Value((num(H6_82306) - 4.4))}; call(pt_82311, undefined, t185439, uint32_t(3)); }), ({ const Value t185441[] = {p_82340, ({ Value t185443 = ({ const Value t185442[] = {p_82340}; call(o_82315, undefined, t185442, uint32_t(1)); }); add(t185443, Value((num(e_82341) * 0.5))); }), Value((num(H6_82306) - 4.4))}; call(pt_82311, undefined, t185441, uint32_t(3)); }), ({ const Value t185444[] = {p_82340, ({ Value t185446 = ({ const Value t185445[] = {p_82340}; call(o_82315, undefined, t185445, uint32_t(1)); }); add(t185446, Value((num(e_82341) * 3.4))); }), Value((num(H6_82306) - 0.5))}; call(pt_82311, undefined, t185444, uint32_t(3)); }), ({ const Value t185447[] = {p_82340, ({ Value t185449 = ({ const Value t185448[] = {p_82340}; call(o_82315, undefined, t185448, uint32_t(1)); }); add(t185449, Value((num(e_82341) * 2.4))); }), Value((num(H6_82306) - 0.5))}; call(pt_82311, undefined, t185447, uint32_t(3)); }), ({ const Value t185450[] = {st4_82317, Value(0.8)}; call(G.dim7_3381, undefined, t185450, uint32_t(2)); }), get(self, NM(3139), SITE(121742))}; invoke(t185437, NM(1623), SITE(121743), t185438, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// crane 106422
Value w13670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82342 = c[0]; Value h4_82343 = c[1]; Value Q2_82344 = c[2]; Value l_82345 = c[3]; const Value t185458 = c[4]; needObject(t185458); Value z_82346 = get(t185458, NM(108), SITE(121749)); Value H6_82347 = get(t185458, NM(200), SITE(121750)); Value a2_82348 = c[5]; Value b_82349 = c[6]; 
const Value t185459 = k_82342; needObject(t185459); Value L3_82350 = get(t185459, NM(171), SITE(121751)); Value F6_82351 = get(t185459, NM(283), SITE(121752)); Value pt_82352 = get(t185459, NM(3133), SITE(121753)); Value band5_82353 = get(t185459, NM(565), SITE(121754)); Value sc_82354 = get(t185459, NM(1144), SITE(121755)); Value o_82355 = Value(function(w13671, "o", 1, {Q2_82344, z_82346, self}, 2)); Value st4_82356 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at14_82357 = Value(function(w13672, "at14", 3, {pt_82352}, 2)); Value m3_82358 = ({ const Value t185460 = l_82345; ({ const Value t185461[] = {Value(function(w13673, "", 1, {h4_82343}, 2))}; invoke(t185460, NM(52), SITE(121756), t185461, uint32_t(1)); }); });
if (less(lengthOf(m3_82358, SITE(121757)), Value(2.0), 0)) {
return undefined;
}
double e_82359 = (less(H6_82347, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t185462[] = {m3_82358, Value(function(w13674, "", 1, {o_82355, Value(e_82359)}, 2)), Value((num(H6_82347) - e_82359)), Value(function(w13675, "", 1, {o_82355, Value(e_82359)}, 2)), add(H6_82347, Value(e_82359)), st4_82356, get(self, NM(3139), SITE(121758))}; call(band5_82353, undefined, t185462, uint32_t(7)); });
(void)({ const Value t185463[] = {m3_82358, Value(function(w13676, "", 1, {o_82355, Value(e_82359)}, 2)), Value((num(H6_82347) - e_82359)), Value(function(w13677, "", 1, {o_82355, Value(e_82359)}, 2)), add(H6_82347, Value(e_82359)), st4_82356, get(self, NM(3139), SITE(121759))}; call(band5_82353, undefined, t185463, uint32_t(7)); });
(void)({ const Value t185464[] = {m3_82358, Value(function(w13678, "", 1, {o_82355, Value(e_82359)}, 2)), Value((num(H6_82347) - e_82359)), Value(function(w13679, "", 1, {o_82355, Value(e_82359)}, 2)), Value((num(H6_82347) - e_82359)), ({ const Value t185465[] = {st4_82356, Value(0.5)}; call(G.dim7_3381, undefined, t185465, uint32_t(2)); }), get(self, NM(3139), SITE(121760))}; call(band5_82353, undefined, t185464, uint32_t(7)); });
{ double s2_82371 = (std::ceil((num(a2_82348) / 64.0)) * 64.0);
for (; less(Value(s2_82371), b_82349, 0); (void)(s2_82371 = (s2_82371 + 64.0))) {
if ((({ double t185467 = s2_82371; less(Value(t185467), add(get(h4_82343, NM(95), SITE(121761)), Value(26.0)), 1); }) && ({ double t185468 = s2_82371; (t185468 < (num(get(h4_82343, NM(96), SITE(121762))) - 26.0)); }))) {
(void)({ const Value t185469 = sc_82354; ({ const Value t185470[] = {L3_82350, ({ const Value t185471[] = {Value(s2_82371)}; call(F6_82351, undefined, t185471, uint32_t(1)); }), at14_82357, ({ const Value t185472[] = {({ const Value t185473[] = {Value(s2_82371)}; call(F6_82351, undefined, t185473, uint32_t(1)); })}; call(o_82355, undefined, t185472, uint32_t(1)); }), Value((e_82359 * 1.5)), H6_82347, Value((e_82359 * 1.5)), st4_82356, Value((-0.4)), get(self, NM(3139), SITE(121763))}; invoke(t185469, NM(880), SITE(121764), t185470, uint32_t(10)); }); });
}
} }
{ double i_82372 = std::floor((num(a2_82348) / 230.0));
for (; less(Value(((i_82372 + 0.5) * 230.0)), b_82349, 0); (i_82372 = (i_82372 + 1.0))) {
{
double s2_82373 = ({ double t185476 = ((i_82372 + 0.5) * 230.0); (t185476 + (74.0 * std::sin((num(({ const Value t185475[] = {get(Q2_82344, NM(106), SITE(121765)), Value(7670.0), Value(double(i32(num(z_82346)) | i32(0.0))), Value(i_82372)}; call(G.hash_224, undefined, t185475, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_82373), a2_82348, 0) || less(Value(s2_82373), b_82349, 3)) || less(Value(s2_82373), add(get(h4_82343, NM(95), SITE(121766)), Value(30.0)), 0)) || (s2_82373 > (num(get(h4_82343, NM(96), SITE(121767))) - 30.0)))) {
continue;
}
Value p_82374 = ({ const Value t185477[] = {Value(s2_82373)}; call(F6_82351, undefined, t185477, uint32_t(1)); }); double dn_82375 = (num(H6_82347) * (0.35 + (0.3 * num(({ const Value t185478[] = {get(Q2_82344, NM(106), SITE(121768)), Value(7671.0), Value(i_82372)}; call(G.hash_224, undefined, t185478, uint32_t(3)); })))));
(void)({ const Value t185479 = sc_82354; ({ const Value t185480[] = {L3_82350, p_82374, at14_82357, ({ const Value t185481[] = {p_82374}; call(o_82355, undefined, t185481, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_82347) - 1.4)), get(self, NM(3139), SITE(121769))}; invoke(t185479, NM(880), SITE(121770), t185480, uint32_t(10)); }); });
for (Walk t185482(listed({Value((-2.0)), Value(2.0)})); t185482.next();) { Value q2_82376 = t185482.now();
(void)({ const Value t185483 = sc_82354; ({ const Value t185484[] = {L3_82350, p_82374, at14_82357, add(({ const Value t185485[] = {p_82374}; call(o_82355, undefined, t185485, uint32_t(1)); }), q2_82376), Value(0.16), Value(dn_82375), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_82347) - 1.4) - dn_82375)), get(self, NM(3139), SITE(121771))}; invoke(t185483, NM(880), SITE(121772), t185484, uint32_t(10)); }); });
}
(void)({ const Value t185486 = sc_82354; ({ const Value t185487[] = {L3_82350, p_82374, at14_82357, ({ const Value t185488[] = {p_82374}; call(o_82355, undefined, t185488, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t185489 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t185489, Jmod(std::fabs(i_82372), 3.0)); }), Value(((num(H6_82347) - 4.2) - dn_82375)), get(self, NM(3139), SITE(121773))}; invoke(t185486, NM(880), SITE(121774), t185487, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 108051
Value w13833(const Call& c) { (void)c;     Value s2_83071 = c[0]; 
return Value((less(get(s2_83071, NM(4), SITE(122692)), Value(1.6), 1) && less(get(s2_83071, NM(182), SITE(122693)), Value(1.4), 1)));
}
// function 108495
Value w13867(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83104 = c.fn->held_()[0]; const Value Q2_83103 = c.fn->held_()[1]; const Value dt_83098 = c.fn->held_()[2];  Value i_83111 = c[0]; 
return ({ const Value t186591[] = {element(get(P14_83104, NM(216), SITE(122734)), i_83111), element(get(Q2_83103, NM(216), SITE(122735)), i_83111), Value(f13866(11.0, dt_83098))}; call(G.mix8_3442, undefined, t186591, uint32_t(3)); });
}
// spark 108763
Value w13884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83165 = c[0]; Value y_83166 = c[1]; Value vx_83167 = c[2]; Value vy_83168 = c[3]; Value life_83169 = c[4]; 
Value s2_83170 = get(self, NM(986), SITE(122797)); double i_83171 = (num(get(self, NM(3151), SITE(122798))) * 6.0);
(void)({ const double t186672 = ({ Value t186671 = add(get(self, NM(3151), SITE(122799)), Value(1.0)); Jmod(num(t186671), G.NK_3469); }); set(self, NM(3151), Value(t186672), SITE(122800)); t186672; });
(void)({ const Value t186673 = x_83165; put(s2_83170, Value(i_83171), t186673); t186673; });
(void)({ const Value t186674 = y_83166; put(s2_83170, Value((i_83171 + 1.0)), t186674); t186674; });
(void)({ const Value t186675 = vx_83167; put(s2_83170, Value((i_83171 + 2.0)), t186675); t186675; });
(void)({ const Value t186676 = vy_83168; put(s2_83170, Value((i_83171 + 3.0)), t186676); t186676; });
(void)({ const Value t186677 = life_83169; put(s2_83170, Value((i_83171 + 4.0)), t186677); t186677; });
(void)({ const Value t186678 = life_83169; put(s2_83170, Value((i_83171 + 5.0)), t186678); t186678; });
return undefined;
}
// zOf 110527
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83435 = c[0]; Value lat2_83436 = c[1]; 
return Value((less(lat2_83436, Value(0.0), 0) ? (30.0 - num(({ const Value t187479[] = {p_83435, lat2_83436}; call(G.bow2_3190, undefined, t187479, uint32_t(2)); }))) : ({ Value t187481 = add(Value(35.6), ({ const Value t187480[] = {p_83435, lat2_83436}; call(G.bow2_3190, undefined, t187480, uint32_t(2)); })); (num(t187481) - num(get(p_83435, NM(1663), SITE(123380)))); })));
}
// up6 110814
Value f14004(Value u_83765, Value v_83766, bool far7_83756) { Globals& G = *now_; 
double k2_83767 = ({ double t188283 = (9.0 / Jmax(0.1, ({ Value t188281 = get(v_83766, NM(182), SITE(124136)); (num(t188281) - num(get(u_83765, NM(182), SITE(124137)))); }))); Jmin(Jmin(1.0, t188283), ((far7_83756 ? 60.0 : 9.0) / std::fabs(({ Value t188282 = get(v_83766, NM(217), SITE(124138)); (num(t188282) - num(get(u_83765, NM(217), SITE(124139)))); })))); });
return listed({({ const Value t188284[] = {element(get(u_83765, NM(221), SITE(124140)), 0.0), element(get(v_83766, NM(221), SITE(124141)), 0.0), Value(k2_83767)}; call(G.mix3_221, undefined, t188284, uint32_t(3)); }), add(({ const Value t188285[] = {element(get(u_83765, NM(221), SITE(124142)), 1.0), element(get(v_83766, NM(221), SITE(124143)), 1.0), Value(k2_83767)}; call(G.mix3_221, undefined, t188285, uint32_t(3)); }), Value(0.25)), ({ const Value t188286[] = {element(get(u_83765, NM(221), SITE(124144)), 2.0), element(get(v_83766, NM(221), SITE(124145)), 2.0), Value(k2_83767)}; call(G.mix3_221, undefined, t188286, uint32_t(3)); })});
}
// function 110882
Value w14018(const Call& c) { (void)c;   const double s0_83737 = num(c.fn->held_()[0]); const double S03_83624 = num(c.fn->held_()[1]);  Value e_83800 = c[0]; 
return listed({Value(({ double t188296 = (num(add(Value(s0_83737), get(e_83800, NM(77), SITE(124161)))) - S03_83624); (t188296 + (0.35 * num(get(e_83800, NM(108), SITE(124162))))); })), get(e_83800, NM(182), SITE(124163))});
}
// function 111425
Value w14139(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_84433 = c.fn->held_()[0]; const Value ch2_84397 = c.fn->held_()[1];  Value e_84434 = c[0]; 
return Value(({ double t189410 = std::fabs(({ Value t189409 = get(e_84434, NM(77), SITE(125133)); (num(t189409) - f14138(q2_84433, ch2_84397)); })); less(Value(t189410), add(get(G.STOP_672, NM(100), SITE(125134)), Value(20.0)), 0); }));
}
// rise 111874
Value w14192(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_84801 = c.fn->held_()[0]; const Value out10_84793 = c.fn->held_()[1]; const double lat2_84800 = num(c.fn->held_()[2]); const Value sg_84799 = c.fn->held_()[3]; const Value i_84792 = c.fn->held_()[4];  Value X_84812 = c[0]; 
(void)(X_84812 = Value(Jround(num(X_84812))));
Value v_84813 = ({ const Value t190234 = hs_84801; ({ const Value t190235[] = {X_84812}; invoke(t190234, NM(176), SITE(126184), t190235, uint32_t(1)); }); });
if (({ Value t190236 = v_84813; equal(t190236, ({ 0.0; undefined; })); })) {
{
Value p_84814 = ({ const Value t190237 = self; ({ const Value t190238[] = {X_84812, out10_84793}; invoke(t190237, NM(173), SITE(126185), t190238, uint32_t(2)); }); }); double o_84815 = std::fabs(lat2_84800);
(void)(v_84813 = Value(({ Value t190250 = ({ const Value t190239 = self; ({ const Value t190240[] = {({ Obj* t190241 = object(2); copyInto(t190241, p_84814); t190241->put(NM(77), X_84812); Value{t190241}; }), sg_84799, Value(o_84815), ({ const Value t190242 = self; ({ const Value t190243[] = {p_84814, Value(lat2_84800)}; invoke(t190242, NM(3094), SITE(126186), t190243, uint32_t(2)); }); })}; invoke(t190239, NM(757), SITE(126187), t190240, uint32_t(4)); }); }); (num(t190250) - num(({ const Value t190244 = get(self, NM(3091), SITE(126188)); ({ const Value t190245[] = {({ Value t190249 = get(i_84792, NM(1774), SITE(126189)); add(t190249, Value(({ double t190248 = ({ double t190247 = ({ Value t190246 = X_84812; (num(t190246) - num(get(i_84792, NM(83), SITE(126190)))); }); (t190247 - (num(get(i_84792, NM(767), SITE(126191))) / 2.0)); }); (t190248 * (-num(sg_84799))); }))); }), get(i_84792, NM(108), SITE(126192))}; invoke(t190244, NM(53), SITE(126193), t190245, uint32_t(2)); }); }))); })));
(void)({ const Value t190251 = hs_84801; ({ const Value t190252[] = {X_84812, v_84813}; invoke(t190251, NM(179), SITE(126194), t190252, uint32_t(2)); }); });
}
}
return v_84813;
}
// footAt 112044
Value w14220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85019 = c[0]; Value o_85020 = c[1]; 
Value p_85021 = ({ Obj* t190531 = object(2); t190531->put(NM(77), s2_85019); copyInto(t190531, ({ const Value t190532 = get(self, NM(122), SITE(126441)); ({ const Value t190533[] = {s2_85019, Value(object())}; invoke(t190532, NM(979), SITE(126442), t190533, uint32_t(2)); }); })); Value{t190531}; }); double z_85022 = (30.0 - num(({ const Value t190534[] = {p_85021, o_85020}; call(G.bow2_3190, undefined, t190534, uint32_t(2)); })));
double low9_85023 = 1000000000.0;
for (Walk t190535(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t190535.next();) { Value e_85024 = t190535.now();
(void)(low9_85023 = ({ double t190545 = low9_85023; Value t190546 = ({ const Value t190536 = self; ({ const Value t190537[] = {({ Obj* t190538 = object(2); copyInto(t190538, p_85021); t190538->put(NM(77), add(s2_85019, e_85024)); Value{t190538}; }), Value((-1.0)), Value((-num(o_85020))), Value(z_85022)}; invoke(t190536, NM(757), SITE(126443), t190537, uint32_t(4)); }); }); Jmin(Jmin(t190545, num(t190546)), num(({ const Value t190539 = self; ({ const Value t190540[] = {({ const Value t190541 = self; ({ const Value t190542[] = {add(s2_85019, e_85024), ({ const Value t190544 = self; Value t190543 = get(t190544, NM(3203), SITE(126444)); if (!truthy(t190543)) { t190543 = made(SHAPE(1996), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t190544, NM(3203), t190543, SITE(126445)); } t190543; })}; invoke(t190541, NM(173), SITE(126446), t190542, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_85020))), add(s2_85019, e_85024)}; invoke(t190539, NM(1164), SITE(126447), t190540, uint32_t(4)); }); }))); }));
}
return Value(low9_85023);
}
// function 112619
Value w14278(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_85283 = c.fn->held_()[0];  Value n3_85293 = c[0]; Value i_85294 = c[1]; 
return ({ const Value t191413[] = {n3_85293, element(get(B12_85283, NM(274), SITE(127360)), i_85294), Value(0.55)}; call(G.mix10_3605, undefined, t191413, uint32_t(3)); });
}
// e 112676
Value f14287(Value a2_85345, Value q2_85346, Value x_85338, Value y_85339) { 
return glue({TX(1643), Value((num(x_85338) - num(a2_85345))), TX(1), y_85339, TX(8815), a2_85345, TX(1), q2_85346, TX(2588), Value((2.0 * num(a2_85345))), TX(8816), a2_85345, TX(1), q2_85346, TX(2588), Value(((-2.0) * num(a2_85345))), TX(8817)});
}
// function 113867
Value w14304(const Call& c) { (void)c;   const double cr_85392 = num(c.fn->held_()[0]); const Value x02_85395 = c.fn->held_()[1]; const double sr_85393 = num(c.fn->held_()[2]);  Value v_85401 = c[0]; Value i_85402 = c[1]; 
return Value(({ double t191579 = (num(v_85401) * cr_85392); (t191579 - (num(element(x02_85395, i_85402)) * sr_85393)); }));
}
// hole2 114116
Value w14330(const Call& c) { (void)c;     Value P14_85514 = c[0]; Value d_85515 = c[1]; Value y02_85516 = c[2]; Value y12_85517 = c[3]; 
return ({ const Value t191760 = P14_85514; ({ const Value t191761[] = {d_85515, y02_85516, y12_85517, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t191760, NM(236), SITE(127498), t191761, uint32_t(4)); }); });
}
// back 115153
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85701 = c[0]; 
(void)({ const Value t192794 = P14_85701; ({ const Value t192795[] = {TX(8902), Value(0.5), TX(2498), Value(0.6)}; invoke(t192794, NM(1799), SITE(127792), t192795, uint32_t(4)); }); });
(void)({ const Value t192796 = P14_85701; ({ const Value t192797[] = {TX(8903), Value(0.9), TX(2498), Value(0.7)}; invoke(t192796, NM(183), SITE(127793), t192797, uint32_t(4)); }); });
(void)({ const Value t192798 = P14_85701; ({ const Value t192799[] = {({ const Value t192800[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3625, undefined, t192800, uint32_t(5)); }), Value(0.8), TX(2498), Value(0.8)}; invoke(t192798, NM(183), SITE(127794), t192799, uint32_t(4)); }); });
for (Walk t192801(listed({Value(80.0), Value(116.0), Value(160.0)})); t192801.next();) { Value y_85702 = t192801.now();
(void)({ const Value t192802 = P14_85701; ({ const Value t192803[] = {({ const Value t192804[] = {Value((-50.0)), y_85702, Value((-40.0)), add(y_85702, Value(5.0)), Value(1.0)}; call(G.bx_3625, undefined, t192804, uint32_t(5)); }), TX(2503), Value(0.85)}; invoke(t192802, NM(181), SITE(127795), t192803, uint32_t(3)); }); });
}
(void)({ const Value t192805[] = {P14_85701, ({ const Value t192806[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3625, undefined, t192806, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_3668, undefined, t192805, uint32_t(5)); });
(void)({ const Value t192807[] = {P14_85701, ({ const Value t192808[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3625, undefined, t192808, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3667, undefined, t192807, uint32_t(5)); });
(void)({ const Value t192809[] = {P14_85701, Value(0.0), Value(108.0), Value(37.0), TX(2525)}; call(G.spare_3671, undefined, t192809, uint32_t(5)); });
(void)({ const Value t192810 = P14_85701; ({ const Value t192811[] = {({ const Value t192812[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3625, undefined, t192812, uint32_t(5)); }), TX(2503)}; invoke(t192810, NM(181), SITE(127796), t192811, uint32_t(2)); }); });
(void)({ const Value t192813[] = {P14_85701, Value(77.0), Value(4.8), listed({listed({TX(1857), Value(108.0)}), listed({TX(46), Value(94.0)})})}; call(G.discs_3687, undefined, t192813, uint32_t(4)); });
(void)({ const Value t192814 = P14_85701; ({ const Value t192815[] = {TX(2517), ({ const Value t192816[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3626, undefined, t192816, uint32_t(3)); })}; invoke(t192814, NM(257), SITE(127797), t192815, uint32_t(2)); }); });
(void)({ const Value t192817 = P14_85701; ({ const Value t192818[] = {({ const Value t192819[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t192819, uint32_t(5)); }), TX(2503)}; invoke(t192817, NM(181), SITE(127798), t192818, uint32_t(2)); }); });
(void)({ const Value t192820 = P14_85701; ({ const Value t192821[] = {({ const Value t192822[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t192822, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192820, NM(236), SITE(127799), t192821, uint32_t(4)); }); });
(void)({ const Value t192823 = P14_85701; ({ const Value t192824[] = {({ const Value t192825[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3625, undefined, t192825, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192823, NM(96), SITE(127800), t192824, uint32_t(2)); }); });
(void)({ const Value t192826 = P14_85701; ({ const Value t192827[] = {({ const Value t192828[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3625, undefined, t192828, uint32_t(5)); }), TX(2524), Value(0.8)}; invoke(t192826, NM(181), SITE(127801), t192827, uint32_t(3)); }); });
(void)({ const Value t192829[] = {P14_85701, Value(70.0), TX(1830), Value((-56.0))}; call(G.plate4_6671, undefined, t192829, uint32_t(4)); });
(void)({ const Value t192830[] = {P14_85701, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192830, uint32_t(4)); });
return undefined;
}
// nose 115171
Value w14406(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85703 = c[0]; 
Value f3_85704 = ({ const Value t192831[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3624, undefined, t192831, uint32_t(6)); });
(void)({ const Value t192832 = P14_85703; ({ const Value t192833[] = {f3_85704}; invoke(t192832, NM(181), SITE(127802), t192833, uint32_t(1)); }); });
(void)({ const Value t192834 = P14_85703; ({ const Value t192835[] = {f3_85704, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.5), G.SH_3633, Value(0.06)}), listed({Value(0.94), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192834, NM(236), SITE(127803), t192835, uint32_t(4)); }); });
(void)({ const Value t192836 = P14_85703; ({ const Value t192837[] = {f3_85704, Value(0.7), TX(2498), Value(0.7)}; invoke(t192836, NM(183), SITE(127804), t192837, uint32_t(4)); }); });
(void)({ const Value t192838 = P14_85703; ({ const Value t192839[] = {({ const Value t192840[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3627, undefined, t192840, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192838, NM(236), SITE(127805), t192839, uint32_t(4)); }); });
(void)({ const Value t192841 = P14_85703; ({ const Value t192842[] = {({ const Value t192843[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3627, undefined, t192843, uint32_t(5)); }), Value(0.6), TX(2498), Value(0.6)}; invoke(t192841, NM(183), SITE(127806), t192842, uint32_t(4)); }); });
(void)({ Value t192844 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4583(P14_85703, t192844, TX(12), made(SHAPE(2049), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t192845 = P14_85703; ({ const Value t192846[] = {TX(8904), Value(1.4), TX(1424), Value(0.9)}; invoke(t192845, NM(183), SITE(127807), t192846, uint32_t(4)); }); });
Value g_85705 = ({ const Value t192847[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3625, undefined, t192847, uint32_t(5)); });
(void)({ const Value t192848[] = {P14_85703, g_85705, Value(72.0), Value(108.0)}; call(G.hole2_3650, undefined, t192848, uint32_t(4)); });
(void)({ const Value t192849[] = {P14_85703, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2525), Value(0.8), Value(1.5)}; call(G.slats_3649, undefined, t192849, uint32_t(9)); });
(void)({ const Value t192850 = P14_85703; ({ const Value t192851[] = {g_85705, Value(1.2), TX(2503), Value(0.9)}; invoke(t192850, NM(183), SITE(127808), t192851, uint32_t(4)); }); });
(void)f4562(P14_85703, TX(180), Value(57.0), 92.0, 9.4, TX(2503), undefined);
(void)({ const Value t192852[] = {P14_85703, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(99.0)})})}; call(G.discs_3687, undefined, t192852, uint32_t(4)); });
(void)({ const Value t192853 = P14_85703; ({ const Value t192854[] = {TX(8808), ({ const Value t192855[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3626, undefined, t192855, uint32_t(3)); })}; invoke(t192853, NM(257), SITE(127809), t192854, uint32_t(2)); }); });
(void)({ const Value t192856 = P14_85703; ({ const Value t192857[] = {({ const Value t192858[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3625, undefined, t192858, uint32_t(5)); }), TX(2503)}; invoke(t192856, NM(181), SITE(127810), t192857, uint32_t(2)); }); });
(void)({ const Value t192859 = P14_85703; ({ const Value t192860[] = {({ const Value t192861[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3625, undefined, t192861, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192859, NM(236), SITE(127811), t192860, uint32_t(4)); }); });
(void)({ const Value t192862 = P14_85703; ({ const Value t192863[] = {TX(8905), Value(3.2), TX(2503), Value(1.0)}; invoke(t192862, NM(183), SITE(127812), t192863, uint32_t(4)); }); });
(void)({ const Value t192864 = P14_85703; ({ const Value t192865[] = {({ const Value t192866[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3625, undefined, t192866, uint32_t(5)); }), TX(2524), Value(0.7)}; invoke(t192864, NM(181), SITE(127813), t192865, uint32_t(3)); }); });
(void)({ const Value t192867 = P14_85703; ({ const Value t192868[] = {TX(8906), Value(3.0), TX(2525), Value(0.7)}; invoke(t192867, NM(183), SITE(127814), t192868, uint32_t(4)); }); });
(void)({ const Value t192869[] = {P14_85703, Value(75.0), TX(1830)}; call(G.plate4_6671, undefined, t192869, uint32_t(3)); });
(void)({ const Value t192870 = P14_85703; ({ const Value t192871[] = {({ const Value t192872[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3625, undefined, t192872, uint32_t(5)); }), TX(2503)}; invoke(t192870, NM(181), SITE(127815), t192871, uint32_t(2)); }); });
(void)({ const Value t192873 = P14_85703; ({ const Value t192874[] = {({ const Value t192875[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3625, undefined, t192875, uint32_t(5)); }), TX(2503)}; invoke(t192873, NM(181), SITE(127816), t192874, uint32_t(2)); }); });
(void)({ const Value t192876[] = {P14_85703, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2503)}; call(G.ears2_3641, undefined, t192876, uint32_t(6)); });
(void)({ const Value t192877 = P14_85703; ({ const Value t192878[] = {({ const Value t192879[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3625, undefined, t192879, uint32_t(5)); }), TX(2503)}; invoke(t192877, NM(96), SITE(127817), t192878, uint32_t(2)); }); });
(void)({ const Value t192880 = P14_85703; ({ const Value t192881[] = {({ const Value t192882[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3625, undefined, t192882, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t192880, NM(96), SITE(127818), t192881, uint32_t(3)); }); });
return undefined;
}
// back 116826
Value w14532(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85972 = c[0]; 
(void)f4586(P14_85972, 117.0, 114.0, 364.0, made(SHAPE(2053), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t194510[] = {P14_85972, ({ const Value t194511[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3625, undefined, t194511, uint32_t(5)); }), Value(function(w14533, "", 0, {P14_85972}, 2))}; call(G.inside9_3632, undefined, t194510, uint32_t(3)); });
(void)({ const Value t194512 = P14_85972; ({ const Value t194513[] = {({ const Value t194514[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3625, undefined, t194514, uint32_t(5)); }), Value(2.4), TX(1423), Value(0.9)}; invoke(t194512, NM(183), SITE(128285), t194513, uint32_t(4)); }); });
(void)({ const Value t194515 = P14_85972; ({ const Value t194516[] = {TX(9001), Value(1.4), TX(1424), Value(0.7)}; invoke(t194515, NM(183), SITE(128286), t194516, uint32_t(4)); }); });
{ double x_85980 = 10.0;
for (; (x_85980 < 120.0); (void)(x_85980 = (x_85980 + 20.0))) {
(void)({ const Value t194518 = P14_85972; ({ const Value t194519[] = {({ const Value t194520[] = {Value(x_85980), Value(368.0), Value(2.6)}; call(G.ov_3626, undefined, t194520, uint32_t(3)); }), TX(1426)}; invoke(t194518, NM(96), SITE(128287), t194519, uint32_t(2)); }); });
} }
{ double y_85981 = 122.0;
for (; (y_85981 < 360.0); (void)(y_85981 = (y_85981 + 20.0))) {
(void)({ const Value t194522 = P14_85972; ({ const Value t194523[] = {({ const Value t194524[] = {Value(120.6), Value(y_85981), Value(2.2)}; call(G.ov_3626, undefined, t194524, uint32_t(3)); }), TX(1426)}; invoke(t194522, NM(96), SITE(128288), t194523, uint32_t(2)); }); });
} }
Value d_85973 = ({ const Value t194525[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3625, undefined, t194525, uint32_t(5)); });
(void)({ const Value t194526 = P14_85972; ({ const Value t194527[] = {d_85973, TX(1423)}; invoke(t194526, NM(181), SITE(128289), t194527, uint32_t(2)); }); });
(void)({ const Value t194528 = P14_85972; ({ const Value t194529[] = {d_85973, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t194528, NM(236), SITE(128290), t194529, uint32_t(4)); }); });
for (Walk t194530(listed({Value(58.0), Value(80.0), Value(102.0)})); t194530.next();) { Value x_85982 = t194530.now();
(void)f4562(P14_85972, (equal(x_85982, Value(58.0)) ? TX(2517) : (equal(x_85982, Value(80.0)) ? TX(1857) : TX(46))), x_85982, 86.0, 8.4, TX(2503), undefined);
}
{ double x_85983 = 10.0;
for (; (x_85983 < 120.0); (void)(x_85983 = (x_85983 + 16.0))) {
(void)({ const Value t194532 = P14_85972; ({ const Value t194533[] = {({ const Value t194534[] = {Value(x_85983), Value(67.0), Value(2.4)}; call(G.ov_3626, undefined, t194534, uint32_t(3)); }), TX(45)}; invoke(t194532, NM(96), SITE(128291), t194533, uint32_t(2)); }); });
} }
(void)({ const Value t194535 = P14_85972; ({ const Value t194536[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t194535, NM(570), SITE(128292), t194536, uint32_t(4)); }); });
(void)({ const Value t194537 = P14_85972; ({ const Value t194538[] = {({ const Value t194539[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3625, undefined, t194539, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194537, NM(181), SITE(128293), t194538, uint32_t(2)); }); });
Value m3_85974 = ({ const Value t194540[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3624, undefined, t194540, uint32_t(4)); });
(void)({ const Value t194541 = P14_85972; ({ const Value t194542[] = {m3_85974, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t194541, NM(96), SITE(128294), t194542, uint32_t(2)); }); });
(void)({ const Value t194543 = P14_85972; ({ const Value t194544[] = {m3_85974, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194543, NM(1800), SITE(128295), t194544, uint32_t(4)); }); });
(void)({ const Value t194545 = P14_85972; ({ const Value t194546[] = {TX(9002), Value(1.4), TX(1423), Value(0.7)}; invoke(t194545, NM(1799), SITE(128296), t194546, uint32_t(4)); }); });
return undefined;
}
// hull4 118922
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_86395 = c[0]; Value low9_86396 = c[1]; 
return ({ const Value t196964[] = {({ Value t196969 = add(low9_86396, TX(197)); add(t196969, ({ const Value t196967 = ({ const Value t196965 = sec7_86395; ({ const Value t196966[] = {Value(function(w14704, "", 1, {}, 2))}; invoke(t196965, NM(16), SITE(129074), t196966, uint32_t(1)); }); }); ({ const Value t196968[] = {TX(197)}; invoke(t196967, NM(17), SITE(129075), t196968, uint32_t(1)); }); })); })}; call(G.m_3755, undefined, t196964, uint32_t(1)); });
}
// dash 119405
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86503 = c[0]; 
(void)({ const Value t197980 = P14_86503; ({ const Value t197981[] = {({ const Value t197982[] = {TX(9394)}; call(G.s_3754, undefined, t197982, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197980, NM(181), SITE(129423), t197981, uint32_t(2)); }); });
(void)({ const Value t197983 = P14_86503; ({ const Value t197984[] = {({ const Value t197985[] = {TX(9395)}; call(G.s_3754, undefined, t197985, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t197983, NM(236), SITE(129424), t197984, uint32_t(4)); }); });
(void)({ const Value t197986 = P14_86503; ({ const Value t197987[] = {({ const Value t197988[] = {TX(9396)}; call(G.s_3754, undefined, t197988, uint32_t(1)); }), TX(1424)}; invoke(t197986, NM(181), SITE(129425), t197987, uint32_t(2)); }); });
(void)({ const Value t197989 = P14_86503; ({ const Value t197990[] = {({ const Value t197991[] = {TX(9396)}; call(G.s_3754, undefined, t197991, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t197989, NM(183), SITE(129426), t197990, uint32_t(4)); }); });
(void)({ const Value t197992 = P14_86503; ({ const Value t197993[] = {TX(9397), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t197992, NM(183), SITE(129427), t197993, uint32_t(4)); }); });
{ double y_86505 = (-29.4);
for (; (y_86505 > (-37.6)); (void)(y_86505 = (y_86505 - 1.9))) {
(void)({ const Value t197995 = P14_86503; ({ const Value t197996[] = {glue({TX(9398), Value(y_86505), TX(9399), Value((y_86505 - 0.1)), TX(9400)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t197995, NM(183), SITE(129428), t197996, uint32_t(4)); }); });
} }
(void)({ const Value t197997 = P14_86503; ({ const Value t197998[] = {({ const Value t197999[] = {TX(9401)}; call(G.s_3754, undefined, t197999, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t197997, NM(181), SITE(129429), t197998, uint32_t(2)); }); });
(void)({ const Value t198000 = P14_86503; ({ const Value t198001[] = {({ const Value t198002[] = {TX(9402)}; call(G.s_3754, undefined, t198002, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t198000, NM(181), SITE(129430), t198001, uint32_t(2)); }); });
(void)({ const Value t198003 = P14_86503; ({ const Value t198004[] = {({ const Value t198005[] = {TX(9403)}; call(G.s_3754, undefined, t198005, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t198003, NM(181), SITE(129431), t198004, uint32_t(3)); }); });
(void)({ const Value t198006 = P14_86503; ({ const Value t198007[] = {({ const Value t198008[] = {TX(9404)}; call(G.s_3754, undefined, t198008, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t198006, NM(181), SITE(129432), t198007, uint32_t(2)); }); });
(void)({ const Value t198009 = P14_86503; ({ const Value t198010[] = {({ const Value t198011[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_3758, undefined, t198011, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t198009, NM(181), SITE(129433), t198010, uint32_t(2)); }); });
(void)({ const Value t198012 = P14_86503; ({ const Value t198013[] = {({ const Value t198014[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_3758, undefined, t198014, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t198012, NM(181), SITE(129434), t198013, uint32_t(2)); }); });
(void)({ const Value t198015 = P14_86503; ({ const Value t198016[] = {({ const Value t198017[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_3758, undefined, t198017, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t198015, NM(181), SITE(129435), t198016, uint32_t(2)); }); });
(void)({ const Value t198018 = P14_86503; ({ const Value t198019[] = {({ const Value t198020[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3757, undefined, t198020, uint32_t(3)); }), TX(1424)}; invoke(t198018, NM(181), SITE(129436), t198019, uint32_t(2)); }); });
(void)({ const Value t198021 = P14_86503; ({ const Value t198022[] = {({ const Value t198023[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3757, undefined, t198023, uint32_t(3)); }), TX(1424)}; invoke(t198021, NM(181), SITE(129437), t198022, uint32_t(2)); }); });
for (Walk t198024(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t198024.next();) { Value x_86506 = t198024.now();
{
(void)({ const Value t198025 = P14_86503; ({ const Value t198026[] = {({ const Value t198027[] = {x_86506, Value((-40.4)), Value(1.3)}; call(G.ring3_3757, undefined, t198027, uint32_t(3)); }), TX(1424)}; invoke(t198025, NM(181), SITE(129438), t198026, uint32_t(2)); }); });
(void)({ const Value t198028 = P14_86503; ({ const Value t198029[] = {({ const Value t198030[] = {x_86506, Value((-40.4)), Value(1.3)}; call(G.ring3_3757, undefined, t198030, uint32_t(3)); }), Value(0.25), TX(2525), Value(0.7)}; invoke(t198028, NM(183), SITE(129439), t198029, uint32_t(4)); }); });
}
}
(void)({ const Value t198031 = P14_86503; ({ const Value t198032[] = {({ const Value t198033[] = {TX(9405)}; call(G.s_3754, undefined, t198033, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198031, NM(183), SITE(129440), t198032, uint32_t(4)); }); });
Value H6_86504 = ({ const Value t198034[] = {TX(9406)}; call(G.s_3754, undefined, t198034, uint32_t(1)); });
(void)({ const Value t198035 = P14_86503; ({ const Value t198036[] = {H6_86504, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t198035, NM(181), SITE(129441), t198036, uint32_t(2)); }); });
(void)({ const Value t198037 = P14_86503; ({ const Value t198038[] = {H6_86504, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t198037, NM(236), SITE(129442), t198038, uint32_t(4)); }); });
(void)({ const Value t198039 = P14_86503; ({ const Value t198040[] = {({ const Value t198041[] = {TX(9407)}; call(G.s_3754, undefined, t198041, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198039, NM(181), SITE(129443), t198040, uint32_t(2)); }); });
(void)({ const Value t198042 = P14_86503; ({ const Value t198043[] = {({ const Value t198044[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3757, undefined, t198044, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t198042, NM(181), SITE(129444), t198043, uint32_t(2)); }); });
(void)({ const Value t198045 = P14_86503; ({ const Value t198046[] = {({ const Value t198047[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3757, undefined, t198047, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t198045, NM(183), SITE(129445), t198046, uint32_t(4)); }); });
(void)({ const Value t198048 = P14_86503; ({ const Value t198049[] = {({ const Value t198050[] = {TX(9408)}; call(G.s_3754, undefined, t198050, uint32_t(1)); }), TX(1424)}; invoke(t198048, NM(181), SITE(129446), t198049, uint32_t(2)); }); });
(void)({ const Value t198051 = P14_86503; ({ const Value t198052[] = {({ const Value t198053[] = {TX(9409)}; call(G.s_3754, undefined, t198053, uint32_t(1)); }), TX(1424)}; invoke(t198051, NM(181), SITE(129447), t198052, uint32_t(2)); }); });
(void)({ const Value t198054 = P14_86503; ({ const Value t198055[] = {({ const Value t198056[] = {TX(9410)}; call(G.s_3754, undefined, t198056, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198054, NM(181), SITE(129448), t198055, uint32_t(2)); }); });
return undefined;
}
// draw 124032
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87664 = c[0]; 
Value o_87665 = ({ const Value t207122[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t207122, uint32_t(3)); });
(void)({ const Value t207123 = P14_87664; ({ const Value t207124[] = {o_87665, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t207123, NM(183), SITE(132571), t207124, uint32_t(4)); }); });
(void)({ const Value t207125 = P14_87664; ({ const Value t207126[] = {({ const Value t207127[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3832, undefined, t207127, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t207125, NM(183), SITE(132572), t207126, uint32_t(4)); }); });
Value H6_87666 = TX(11126);
(void)({ const Value t207128 = P14_87664; ({ const Value t207129[] = {H6_87666, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t207128, NM(181), SITE(132573), t207129, uint32_t(2)); }); });
(void)({ const Value t207130 = P14_87664; ({ const Value t207131[] = {H6_87666, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t207130, NM(236), SITE(132574), t207131, uint32_t(4)); }); });
(void)({ const Value t207132 = P14_87664; ({ const Value t207133[] = {H6_87666, Value(0.4), TX(1424), Value(0.7)}; invoke(t207132, NM(183), SITE(132575), t207133, uint32_t(4)); }); });
(void)({ const Value t207134 = P14_87664; ({ const Value t207135[] = {TX(11127), Value(0.4), TX(1424), Value(0.6)}; invoke(t207134, NM(183), SITE(132576), t207135, uint32_t(4)); }); });
(void)({ const Value t207136 = P14_87664; ({ const Value t207137[] = {({ const Value t207138[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3832, undefined, t207138, uint32_t(3)); }), TX(2542), Value(0.8)}; invoke(t207136, NM(181), SITE(132577), t207137, uint32_t(3)); }); });
(void)({ const Value t207139 = P14_87664; ({ const Value t207140[] = {({ const Value t207141[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3832, undefined, t207141, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t207139, NM(181), SITE(132578), t207140, uint32_t(2)); }); });
return undefined;
}
// cut3 130429
Value f15178(double y_89345, Value pts3_89332) { 
Value c2_89346 = Value(array());
{ double i_89347 = 0.0;
for (; ({ double t218618 = i_89347; less(Value(t218618), lengthOf(pts3_89332, SITE(136926)), 0); }); (i_89347 = (i_89347 + 1.0))) {
{
Value a2_89348 = element(pts3_89332, i_89347); Value b_89349 = element(pts3_89332, ({ double t218619 = (i_89347 + 1.0); Jmod(t218619, num(lengthOf(pts3_89332, SITE(136927)))); }));
if (({ bool t218620 = less(element(a2_89348, 1.0), Value(y_89345), 2); !(t218620 == less(element(b_89349, 1.0), Value(y_89345), 2)); })) {
(void)({ const Value t218621 = c2_89346; ({ const Value t218622[] = {({ Value t218627 = element(a2_89348, 0.0); add(t218627, Value(({ double t218626 = ({ double t218624 = ({ Value t218623 = element(b_89349, 0.0); (num(t218623) - num(element(a2_89348, 0.0))); }); (t218624 * (y_89345 - num(element(a2_89348, 1.0)))); }); (t218626 / ({ Value t218625 = element(b_89349, 1.0); (num(t218625) - num(element(a2_89348, 1.0))); })); }))); })}; invoke(t218621, NM(2), SITE(136928), t218622, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_89346, SITE(136933)), Value(2.0), 0) ? null : listed({({ const Value t218628 = global(NM(14), SITE(136929)); ({ Arr* t218629 = array(1); spread(t218629, c2_89346); const Value t218629r = invoke(t218628, NM(287), SITE(136930), t218629->a, uint32_t(t218629->n)); keep(t218629); t218629r; }); }), ({ const Value t218630 = global(NM(14), SITE(136931)); ({ Arr* t218631 = array(1); spread(t218631, c2_89346); const Value t218631r = invoke(t218630, NM(288), SITE(136932), t218631->a, uint32_t(t218631->n)); keep(t218631); t218631r; }); })}));
}
// cross4 131002
Value w15255(const Call& c) { (void)c;     Value a2_89740 = c[0]; Value b_89741 = c[1]; 
return listed({Value(({ double t219460 = ({ Value t219458 = element(a2_89740, 1.0); (num(t219458) * num(element(b_89741, 2.0))); }); (t219460 - ({ Value t219459 = element(a2_89740, 2.0); (num(t219459) * num(element(b_89741, 1.0))); })); })), Value(({ double t219463 = ({ Value t219461 = element(a2_89740, 2.0); (num(t219461) * num(element(b_89741, 0.0))); }); (t219463 - ({ Value t219462 = element(a2_89740, 0.0); (num(t219462) * num(element(b_89741, 2.0))); })); })), Value(({ double t219466 = ({ Value t219464 = element(a2_89740, 0.0); (num(t219464) * num(element(b_89741, 1.0))); }); (t219466 - ({ Value t219465 = element(a2_89740, 1.0); (num(t219465) * num(element(b_89741, 0.0))); })); }))});
}
// at9 131097
Value w15284(const Call& c) { (void)c;     Value x_89847 = c[0]; Value tail3_89848 = c[1]; 
return Value(((num(x_89847) - num(tail3_89848)) * 100.0));
}
// p 134890
Value w15656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91945 = c[0]; Value t225058 = c[1]; if (t225058.undef()) t225058 = Value(true); Value shut3_91946 = t225058; 
return ({ const Value t225059[] = {({ const Value t225061 = (equal(Value(kindOf(t_91945)), TX(100)) ? ({ const Value t225060[] = {t_91945}; call(G.list3_4123, undefined, t225060, uint32_t(1)); }) : t_91945); ({ const Value t225062[] = {Value(function(w15657, "", 1, {self}, 2))}; invoke(t225061, NM(16), SITE(141908), t225062, uint32_t(1)); }); }), shut3_91946}; call(G.curve3_4124, undefined, t225059, uint32_t(2)); });
}
// function 135052
Value w15698(const Call& c) { (void)c;     Value n3_92157 = c[0]; 
return Value(Jround((num(n3_92157) * 0.92)));
}
// door 136433
Value w15778(const Call& c) { (void)c;     Value D9_92417 = c[0]; 
(void)({ const Value t227122 = D9_92417; ({ const Value t227123[] = {TX(13533), Value(0.4), TX(1424), Value(0.8)}; invoke(t227122, NM(183), SITE(142926), t227123, uint32_t(4)); }); });
{ double b_92418 = 4.0;
for (; (b_92418 < 60.0); (void)(b_92418 = (b_92418 + 7.0))) {
(void)({ const Value t227125 = D9_92417; ({ const Value t227126[] = {({ const Value t227127 = D9_92417; ({ const Value t227128[] = {Value(b_92418), Value(1.7), Value(0.5)}; invoke(t227127, NM(15), SITE(142927), t227128, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t227125, NM(181), SITE(142928), t227126, uint32_t(2)); }); });
} }
(void)({ const Value t227129 = D9_92417; ({ const Value t227130[] = {({ const Value t227131 = D9_92417; ({ const Value t227132[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t227131, NM(82), SITE(142929), t227132, uint32_t(5)); }); }), TX(1424)}; invoke(t227129, NM(181), SITE(142930), t227130, uint32_t(2)); }); });
(void)({ const Value t227133 = D9_92417; ({ const Value t227134[] = {TX(13691), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t227133, NM(183), SITE(142931), t227134, uint32_t(5)); }); });
(void)({ const Value t227135 = D9_92417; ({ const Value t227136[] = {TX(13692), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227135, NM(47), SITE(142932), t227136, uint32_t(4)); }); });
(void)({ const Value t227137 = D9_92417; ({ const Value t227138[] = {({ const Value t227139 = D9_92417; ({ const Value t227140[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227139, NM(82), SITE(142933), t227140, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227137, NM(181), SITE(142934), t227138, uint32_t(2)); }); });
(void)({ const Value t227141 = D9_92417; ({ const Value t227142[] = {({ const Value t227143 = D9_92417; ({ const Value t227144[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227143, NM(82), SITE(142935), t227144, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t227141, NM(47), SITE(142936), t227142, uint32_t(4)); }); });
return undefined;
}
// quiet 136641
Value w15799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t227345 = G.ADDED_191; element(t227345, ({ Value t227343; t227343 = ({ const Value t227344 = get(self, NM(928), SITE(143062)); if (t227344.none()) goto L227342; get(t227344, NM(110), SITE(143063)); }); L227342: t227343; })); })));
}
// bag 137277
Value w15855(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_6730;
}
// can 137771
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value o_92982 = c[0]; Value u_92983 = c[1]; 
(void)({ const Value t228500[] = {o_92982, Value(G.STAND2_4225), Value(3.0), Value(16.0), TX(2111), TX(919)}; call(G.pose2_4241, undefined, t228500, uint32_t(6)); });
(void)({ const Value t228501 = o_92982; const Value t228502 = Value(12.0); const Value t228503 = element(t228501, t228502); const Value t228504 = add(t228503, Value((0.04 * std::sin(((num(u_92983) * G.TAU62_4198) * 2.4))))); put(t228501, t228502, t228504); t228504; });
return undefined;
}
// place 138448
Value w15954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93125 = c[0]; Value y_93126 = c[1]; 
Value g_93127 = get(self, NM(3154), SITE(144382)); double a2_93128 = ({ Value t228961 = get(g_93127, NM(766), SITE(144383)); (num(t228961) * (1.0 - num(get(self, NM(1001), SITE(144384))))); });
if (!truthy(a2_93128)) {
{
(void)({ const Value t228962 = x_93125; set(self, NM(1813), t228962, SITE(144385)); t228962; });
(void)({ const Value t228963 = y_93126; set(self, NM(3399), t228963, SITE(144386)); t228963; });
return undefined;
}
}
double C1_93129 = std::cos(a2_93128); double S110_93130 = std::sin(a2_93128);
(void)({ const double t228965 = ({ double t228964 = (num(x_93125) * C1_93129); (t228964 - ((num(y_93126) - num(get(g_93127, NM(126), SITE(144387)))) * S110_93130)); }); set(self, NM(1813), Value(t228965), SITE(144388)); t228965; });
(void)({ const Value t228968 = ({ Value t228967 = ({ Value t228966 = get(g_93127, NM(126), SITE(144389)); add(t228966, Value(((num(y_93126) - num(get(g_93127, NM(126), SITE(144390)))) * C1_93129))); }); add(t228967, Value((num(x_93125) * S110_93130))); }); set(self, NM(3399), t228968, SITE(144391)); t228968; });
return undefined;
}
// getUp 138630
Value w15966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93214 = c[0]; 
return listed({({ const Value t229279[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4221), Value(34.0)}), listed({Value(0.44), Value(G.AN_4221), Value(6.0)}), TX(13714), TX(13714), Value(180.0)}; call(G.key3_4247, undefined, t229279, uint32_t(10)); }), ({ const Value t229280[] = {Value((0.45 / num(w_93214))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4221), Value(0.0)}), listed({Value(0.3), Value(G.AN_4221), Value(0.0)}), TX(13710), TX(13714), Value(180.0)}; call(G.key3_4247, undefined, t229280, uint32_t(10)); }), ({ const Value t229281[] = {Value((1.0 / num(w_93214))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13710), TX(13710), Value(180.0)}; call(G.key3_4247, undefined, t229281, uint32_t(10)); }), ({ const Value t229282[] = {Value((1.6 / num(w_93214))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13710), TX(13711), Value(180.0)}; call(G.key3_4247, undefined, t229282, uint32_t(10)); }), ({ const Value t229283[] = {Value((2.1 / num(w_93214))), Value((-0.4)), Value(G.STAND2_4225), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4221), Value(0.0)}), listed({Value(0.0), Value(G.AN_4221), Value(0.0)}), TX(2111), TX(2111), Value(180.0)}; call(G.key3_4247, undefined, t229283, uint32_t(10)); })});
}
// brigade 138796
Value w15988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_93327 = c[0]; Value spare4_93328 = c[1]; 
if (truthy(get(self, NM(870), SITE(144871)))) {
return undefined;
}
double near13_93329 = ({ Value t229697 = add(X_93327, get(get(self, NM(128), SITE(144872)), NM(1910), SITE(144873))); (num(t229697) - (truthy(get(self, NM(1976), SITE(144874))) ? 1.55 : 1.9)); }); Value a2_93330 = ({ const Value t229698 = self; ({ const Value t229699[] = {Value((near13_93329 - (truthy(spare4_93328) ? 15.0 : 13.0)))}; invoke(t229698, NM(3461), SITE(144875), t229699, uint32_t(1)); }); });
(void)({ const Value t229700 = TX(2624); set(a2_93330, NM(57), t229700, SITE(144876)); t229700; });
(void)({ const Value t229701 = a2_93330; ({ const Value t229702[] = {(truthy(spare4_93328) ? listed({({ const Value t229703[] = {TX(61), Value(1.6)}; call(G.act_4260, undefined, t229703, uint32_t(2)); }), ({ const Value t229704[] = {Value((near13_93329 - 0.8)), made(SHAPE(2205), {Value(1.35)})}; call(G.walk2_4256, undefined, t229704, uint32_t(2)); }), ({ const Value t229705[] = {TX(61), Value(2.5)}; call(G.act_4260, undefined, t229705, uint32_t(2)); }), ({ const Value t229706[] = {TX(178), Value(3.0)}; call(G.act_4260, undefined, t229706, uint32_t(2)); }), ({ const Value t229707[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229707, uint32_t(2)); }), ({ const Value t229708[] = {Value((near13_93329 - 40.0))}; call(G.walk2_4256, undefined, t229708, uint32_t(1)); })}) : listed({({ const Value t229709[] = {TX(61), Value(0.8)}; call(G.act_4260, undefined, t229709, uint32_t(2)); }), ({ const Value t229710[] = {Value(near13_93329), Value(4.2)}; call(G.run5_4258, undefined, t229710, uint32_t(2)); }), ({ const Value t229711[] = {TX(766), Value(9.0)}; call(G.act_4260, undefined, t229711, uint32_t(2)); }), ({ const Value t229712[] = {TX(61), Value(1.5)}; call(G.act_4260, undefined, t229712, uint32_t(2)); }), ({ const Value t229713[] = {TX(178), Value(3.0)}; call(G.act_4260, undefined, t229713, uint32_t(2)); }), ({ const Value t229714[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229714, uint32_t(2)); }), ({ const Value t229715[] = {Value((near13_93329 - 40.0))}; call(G.walk2_4256, undefined, t229715, uint32_t(1)); })}))}; invoke(t229701, NM(3449), SITE(144877), t229702, uint32_t(1)); }); });
if (!truthy(spare4_93328)) {
(void)({ const Value t229716 = a2_93330; set(self, NM(695), t229716, SITE(144878)); t229716; });
}
return undefined;
}
// function 139754
Value w16030(const Call& c) { (void)c;   const Value x_93765 = c.fn->held_()[0]; const Value P14_93773 = c.fn->held_()[1]; const Value k_93768 = c.fn->held_()[2]; const Value hx7_93778 = c.fn->held_()[3]; const double C1_93776 = num(c.fn->held_()[4]); const double S110_93777 = num(c.fn->held_()[5]); const double hy2_93779 = num(c.fn->held_()[6]);  Value p_93794 = c[0]; 
return ({ const Value t231249 = x_93765; ({ Arr* t231250 = array(1); spread(t231250, f16027(p_93794, 0.012, P14_93773, k_93768, hx7_93778, C1_93776, S110_93777, hy2_93779)); const Value t231250r = invoke(t231249, NM(165), SITE(146329), t231250->a, uint32_t(t231250->n)); keep(t231250); t231250r; }); });
}
// clamp19 140150
Value w16059(const Call& c) { (void)c;     Value x_93974 = c[0]; Value t231778 = c[1]; if (t231778.undef()) t231778 = Value(0.0); Value a2_93975 = t231778; Value t231779 = c[2]; if (t231779.undef()) t231779 = Value(1.0); Value b_93976 = t231779; 
return (less(x_93974, a2_93975, 0) ? a2_93975 : (less(x_93974, b_93976, 1) ? b_93976 : x_93974));
}
// blaze 140724
Value w16099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94403 = c[0]; Value q2_94404 = c[1]; Value time_94405 = c[2]; Value in__94406 = c[3]; 
Value f3_94407 = get(self, NM(1204), SITE(147618));
if (less(f3_94407, Value(0.02), 0)) {
return undefined;
}
double m3_94408 = 70.0; double W8_94409 = 256.0; double H6_94410 = 256.0;
(void)({ const Value t232761 = self; ({ const Value t232762[] = {A3_94403, TX(13762), Value(W8_94409), Value(H6_94410), Value(m3_94408), Value(function(w16100, "", 1, {Value(W8_94409), Value(H6_94410), Value(m3_94408), f3_94407, time_94405, self}, 2)), ({ const Value t232763 = self; ({ const Value t232764[] = {A3_94403, q2_94404, ({ const Value t232765 = self; invoke(t232765, NM(1834), SITE(147619), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147620)), NM(84), SITE(147621)), Value((({ Value t232770 = get(get(self, NM(128), SITE(147622)), NM(182), SITE(147623)); (num(t232770) * (0.52 - (0.2 * num(({ const Value t232769 = ({ Value t232767; t232767 = ({ const Value t232768 = get(get(self, NM(509), SITE(147624)), NM(1976), SITE(147625)); if (t232768.none()) goto L232766; get(t232768, NM(2891), SITE(147626)); }); L232766: t232767; }); truthy(t232769) ? t232769 : Value(0.0); }))))); }) - (4.0 / m3_94408)))}; invoke(t232763, NM(53), SITE(147627), t232764, uint32_t(5)); }); }), null, ({ const Value t232771 = in__94406; truthy(t232771) ? t232771 : Value(true); })}; invoke(t232761, NM(1726), SITE(147628), t232762, uint32_t(9)); }); });
return undefined;
}
// floor 140996
Value w16125(const Call& c) { (void)c;   const Value foot8_94461 = c.fn->held_()[0]; const Value box10_94459 = c.fn->held_()[1];  Value a2_94468 = c[0]; Value b_94469 = c[1]; 
return Value(((less(b_94469, Value(0.06), 0) || less(a2_94468, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t232923 = add(foot8_94461, Value(2.0)); (num(t232923) / num(get(box10_94459, NM(182), SITE(147807)))); }))));
}
// get 141894
Value w16216(const Call& c) { Globals& G = *now_; (void)c;     Value k_94882 = c[0]; Value d_94883 = c[1]; 
return ({ const Value t234324[] = {add(({ const Value t234325[] = {get(G.D7_4335, NM(937), SITE(149225))}; call(G.pre_4331, undefined, t234325, uint32_t(1)); }), k_94882), d_94883}; call(G.read4_4328, undefined, t234324, uint32_t(2)); });
}
// function 142199
Value w16264(const Call& c) { Globals& G = *now_; (void)c;   const Value i_94968 = c.fn->held_()[0];  Value p_94992 = c[0]; Value n3_94993 = c[1]; 
return glue({TX(13920), n3_94993, TX(13921), ({ const Value t234729[] = {get(p_94992, NM(115), SITE(149642))}; call(G.h_4344, undefined, t234729, uint32_t(1)); }), TX(13898), Value(equal(p_94992, ({ const Value t234730[] = {i_94968}; call(G.worn_1266, undefined, t234730, uint32_t(1)); }))), TX(4833), (equal(p_94992, ({ const Value t234731[] = {i_94968}; call(G.worn_1266, undefined, t234731, uint32_t(1)); })) ? TX(2415) : TX(2)), TX(4791), ({ const Value t234732[] = {p_94992}; call(G.chip2_4346, undefined, t234732, uint32_t(1)); }), TX(4834)});
}
// done2 142287
Value w16276(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over21_95018 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_95014 = c.fn->held_()[1]; const Value f3_95017 = c.fn->held_()[2];  Value keep4_95020 = c[0]; 
if (truthy(over21_95018->v)) {
return undefined;
}
(void)(over21_95018->v = Value(true));
if (truthy(keep4_95020)) {
(void)f4754(c2_95014, get(f3_95017, NM(495), SITE(149737)));
}
(void)({ const Value t234828 = f3_95017; invoke(t234828, NM(1280), SITE(149738), nullptr, uint32_t(0)); });
(void)({ const Value t234829 = self; ({ const Value t234830[] = {get(self, NM(110), SITE(149739))}; invoke(t234829, NM(371), SITE(149740), t234830, uint32_t(1)); }); });
(void)({ Value t234832; t234832 = ({ const Value t234833 = get(self, NM(3520), SITE(149741)); const Value t234834 = get(t234833, NM(2067), SITE(149742)); if (t234834.none()) goto L234831; call(t234834, t234833, nullptr, uint32_t(0)); }); L234831: t234832; });
return undefined;
}
// stalled 142889
Value w16323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_95138 = get(self, NM(2753), SITE(150189)); Value W8_95139 = get(self, NM(1039), SITE(150190)); Value n3_95140 = get(self, NM(937), SITE(150191));
({ const Value t235290 = p_95138; const Value t235292 = get(t235290, NM(1548), SITE(150192)); const double t235293 = (num(t235292) + 1.0); set(t235290, NM(1548), Value(t235293), SITE(150193)); t235293; });
(void)({ const double t235294 = 0.0; set(self, NM(3577), Value(t235294), SITE(150194)); t235294; });
Value c2_95141 = get(p_95138, NM(1548), SITE(150195));
if (less(c2_95141, Value(1.0), 1)) {
(void)({ const Value t235295 = self; ({ const Value t235296[] = {Value(0.15), Value(1.0), TX(13975), made(SHAPE(2262), {Value(1.2)})}; invoke(t235295, NM(3590), SITE(150196), t235296, uint32_t(4)); }); });
}
if (equal(c2_95141, Value(1.0))) {
(void)({ const Value t235297 = self; ({ const Value t235298[] = {Value(0.55), Value(1.0), listed({TX(13967), TX(13971), TX(13972)}), made(SHAPE(2260), {Value(0.15)})}; invoke(t235297, NM(3590), SITE(150197), t235298, uint32_t(4)); }); });
} else {
if (equal(c2_95141, Value(2.0))) {
(void)({ const Value t235299 = self; ({ const Value t235300[] = {Value(0.85), Value(1.0), TX(731), made(SHAPE(2260), {Value(0.3)})}; invoke(t235299, NM(3590), SITE(150198), t235300, uint32_t(4)); }); });
} else {
if ((equal(c2_95141, Value(3.0)) || (Jmod(num(c2_95141), 4.0) == 3.0))) {
{
(void)({ const Value t235301 = self; ({ const Value t235302[] = {Value(2.0), TX(731), made(SHAPE(2260), {Value(0.8)})}; invoke(t235301, NM(2763), SITE(150199), t235302, uint32_t(3)); }); });
(void)({ const Value t235303 = self; ({ const Value t235304[] = {W8_95139, Value(1.0), listed({TX(13966), TX(315), TX(1220)}), made(SHAPE(2262), {Value(1.8)})}; invoke(t235303, NM(3590), SITE(150200), t235304, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_95141), 4.0) == 0.0)) {
(void)({ const Value t235305 = self; ({ const Value t235306[] = {Value(0.8), Value(1.0), (less(W8_95139, Value(0.5), 1) ? listed({TX(13977), TX(974)}) : TX(974)), made(SHAPE(2265), {Value(0.4), Value(0.6)})}; invoke(t235305, NM(3590), SITE(150201), t235306, uint32_t(4)); }); });
} else {
(void)({ const Value t235307 = self; ({ const Value t235308[] = {Value(0.5), Value(1.0), (less(W8_95139, Value(0.6), 1) ? listed({TX(13973), TX(731), TX(13971)}) : listed({TX(13971), TX(731)})), made(SHAPE(2260), {Value(0.3)})}; invoke(t235307, NM(3590), SITE(150202), t235308, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t235309 = get(self, NM(122), SITE(150203)); set(n3_95140, NM(3585), t235309, SITE(150204)); t235309; });
return undefined;
}
// function 143659
Value w16416(const Call& c) { (void)c;     Value e_95444 = c[0]; 
return Value(({ double t236554 = ({ double t236553 = ({ Value t236550 = ({ const Value t236546 = e_95444; ({ const Value t236547[] = {TX(1854), TX(1799), TX(52), TX(13993)}; invoke(t236546, NM(53), SITE(151410), t236547, uint32_t(4)); }); }); (num(t236550) * ({ double t236549 = ({ double t236548 = (num(get(e_95444, NM(3657), SITE(151411))) * 1.5); (t236548 + (num(get(e_95444, NM(3658), SITE(151412))) * 2.0)); }); (t236549 + (0.22 * num(get(e_95444, NM(263), SITE(151413))))); })); }); (t236553 * (0.25 + (0.75 * num(({ const Value t236551 = e_95444; ({ const Value t236552[] = {Value(248.0), Value(180.0)}; invoke(t236551, NM(395), SITE(151414), t236552, uint32_t(2)); }); }))))); }); (t236554 * double(less(get(e_95444, NM(182), SITE(151415)), Value(1900.0), 0))); }));
}
// function 143792
Value w16540(const Call& c) { Globals& G = *now_; (void)c;     Value e_95568 = c[0]; 
return Value((({ Value t237464 = (equal(get(e_95568, NM(78), SITE(151857)), TX(33)) ? ({ const Value t237456 = e_95568; ({ const Value t237457[] = {TX(199), TX(52)}; invoke(t237456, NM(53), SITE(151854), t237457, uint32_t(2)); }); }) : (equal(get(e_95568, NM(78), SITE(151856)), TX(2403)) ? ({ const Value t237461 = ({ const Value t237458 = e_95568; ({ const Value t237459[] = {TX(199)}; invoke(t237458, NM(53), SITE(151855), t237459, uint32_t(1)); }); }); truthy(t237461) ? t237461 : ({ const Value t237460[] = {e_95568, TX(14027)}; call(G.at12_4388, undefined, t237460, uint32_t(2)); }); }) : ({ const Value t237462[] = {e_95568, TX(14017), TX(14034), TX(2039)}; call(G.at12_4388, undefined, t237462, uint32_t(4)); }))); (num(t237464) * num(({ const Value t237463[] = {e_95568, Value(1.8), Value(4.0)}; call(G.airy_4393, undefined, t237463, uint32_t(3)); }))); }) * 0.8));
}
// function 143811
Value w16558(const Call& c) { Globals& G = *now_; (void)c;     Value e_95586 = c[0]; 
return Value(({ double t237638 = ({ double t237636 = ({ Value t237633 = ({ const Value t237630 = e_95586; ({ const Value t237631[] = {TX(3327)}; invoke(t237630, NM(53), SITE(151921), t237631, uint32_t(1)); }); }); (num(t237633) * num(({ Value t237632 = get(e_95586, NM(3657), SITE(151922)); add(t237632, get(e_95586, NM(263), SITE(151923))); }))); }); (t237636 * (equal(get(e_95586, NM(78), SITE(151925)), TX(653)) ? (0.4 * num(({ const Value t237634 = e_95586; ({ const Value t237635[] = {Value(95.0), Value(300.0)}; invoke(t237634, NM(395), SITE(151924), t237635, uint32_t(2)); }); }))) : 0.8)); }); (t237638 * num(({ const Value t237637[] = {e_95586, Value(5.8), Value(17.8)}; call(G.hours_4389, undefined, t237637, uint32_t(3)); }))); }));
}
// function 143837
Value w16583(const Call& c) { Globals& G = *now_; (void)c;     Value e_95611 = c[0]; 
return Value(({ double t237837 = ({ Value t237835 = ({ Value t237833 = ({ Value t237831 = ({ const Value t237828[] = {e_95611, TX(1910)}; call(G.at12_4388, undefined, t237828, uint32_t(2)); }); add(t237831, ({ const Value t237829 = e_95611; ({ const Value t237830[] = {TX(7657), Value(5000.0)}; invoke(t237829, NM(2188), SITE(152015), t237830, uint32_t(2)); }); })); }); add(t237833, Value((equal(get(e_95611, NM(78), SITE(152016)), TX(35)) ? (0.4 * num(({ const Value t237832[] = {e_95611, TX(14054), TX(7981)}; call(G.at12_4388, undefined, t237832, uint32_t(3)); }))) : 0.0))); }); (num(t237835) * num(({ const Value t237834[] = {e_95611}; call(G.week_4390, undefined, t237834, uint32_t(1)); }))); }); (t237837 * num(({ const Value t237836[] = {e_95611, Value(11.0), Value(15.5)}; call(G.hours_4389, undefined, t237836, uint32_t(3)); }))); }));
}
// function 144038
Value w16721(const Call& c) { (void)c;     Value e_95757 = c[0]; 
return Value(({ double t238588 = ({ double t238585 = (truthy(get(e_95757, NM(1326), SITE(152412))) ? 1.6 : 0.15); (t238585 * num(({ Value t238584 = ({ Value t238583 = get(e_95757, NM(326), SITE(152413)); add(t238583, get(e_95757, NM(3658), SITE(152414))); }); add(t238584, Value((0.3 * num(get(e_95757, NM(263), SITE(152415)))))); }))); }); (t238588 * num(({ const Value t238586 = e_95757; ({ const Value t238587[] = {TX(3327), TX(182), TX(52), TX(57)}; invoke(t238586, NM(53), SITE(152416), t238587, uint32_t(4)); }); }))); }));
}
// function 144072
Value w16752(const Call& c) { (void)c;     Value e_95788 = c[0]; 
return Value((({ double t238805 = ({ Value t238802 = ({ const Value t238799 = e_95788; ({ const Value t238800[] = {TX(14010)}; invoke(t238799, NM(53), SITE(152531), t238800, uint32_t(1)); }); }); (num(t238802) * num(({ Value t238801 = get(e_95788, NM(3657), SITE(152532)); add(t238801, Value((0.3 * num(get(e_95788, NM(326), SITE(152533)))))); }))); }); (t238805 * num(({ const Value t238803 = e_95788; ({ const Value t238804[] = {Value(90.0), Value(170.0)}; invoke(t238803, NM(395), SITE(152534), t238804, uint32_t(2)); }); }))); }) * 0.6));
}
// function 144081
Value w16770(const Call& c) { (void)c;     Value e_95806 = c[0]; 
return Value(({ double t238953 = ({ Value t238950 = ({ Value t238948 = ({ Value t238947 = get(e_95806, NM(326), SITE(152610)); add(t238947, get(e_95806, NM(3658), SITE(152611))); }); add(t238948, Value((0.2 * num(get(e_95806, NM(263), SITE(152612)))))); }); (num(t238950) * (truthy(({ const Value t238949 = get(e_95806, NM(1326), SITE(152613)); truthy(t238949) ? t238949 : Value(less(get(e_95806, NM(103), SITE(152614)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t238953 * num(({ const Value t238951 = e_95806; ({ const Value t238952[] = {TX(3327), TX(57), TX(182)}; invoke(t238951, NM(53), SITE(152615), t238952, uint32_t(3)); }); }))); }));
}
// function 144334
Value w16813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95933 = c[0]; 
return Value(!truthy(({ const Value t239524 = get(self, NM(787), SITE(153101)); ({ const Value t239525[] = {Value(function(w16814, "", 1, {g_95933}, 2))}; invoke(t239524, NM(55), SITE(153102), t239525, uint32_t(1)); }); })));
}
// airs 145741
Value w16965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96554 = c[0]; 
Box* r_96555 = box(Value(271.0));

Value out10_96560 = Value(function(w16970, "out10", 1, {self}, 2));
Value air_96561 = f16967(7.0, Value(function(w16971, "", 2, {Value(reinterpret_cast<uint64_t>(r_96555), 0)}, 2)), c2_96554); Value dry6_96562 = f16967(11.3, Value(function(w16972, "", 2, {c2_96554, Value(reinterpret_cast<uint64_t>(r_96555), 0)}, 2)), c2_96554);
Value hi_96563 = f16968(TX(13990), 260.0, c2_96554); Value lo_96564 = f16968(TX(13989), 1150.0, c2_96554); Value split4_96565 = ({ const Value t241772 = c2_96554; ({ const Value t241773[] = {Value(2.0)}; invoke(t241772, NM(3746), SITE(155278), t241773, uint32_t(1)); }); }); Value join2_96566 = ({ const Value t241774 = c2_96554; ({ const Value t241775[] = {Value(2.0)}; invoke(t241774, NM(3636), SITE(155279), t241775, uint32_t(1)); }); }); Value l_96567 = f16969(c2_96554); Value R3_96568 = f16969(c2_96554);
(void)({ const Value t241776 = air_96561; ({ const Value t241777[] = {hi_96563}; invoke(t241776, NM(3629), SITE(155280), t241777, uint32_t(1)); }); });
(void)({ const Value t241778 = hi_96563; ({ const Value t241779[] = {lo_96564}; invoke(t241778, NM(3629), SITE(155281), t241779, uint32_t(1)); }); });
(void)({ const Value t241780 = lo_96564; ({ const Value t241781[] = {split4_96565}; invoke(t241780, NM(3629), SITE(155282), t241781, uint32_t(1)); }); });
(void)({ const Value t241782 = split4_96565; ({ const Value t241783[] = {l_96567, Value(0.0)}; invoke(t241782, NM(3629), SITE(155283), t241783, uint32_t(2)); }); });
(void)({ const Value t241784 = split4_96565; ({ const Value t241785[] = {R3_96568, Value(1.0)}; invoke(t241784, NM(3629), SITE(155284), t241785, uint32_t(2)); }); });
(void)({ const Value t241786 = l_96567; ({ const Value t241787[] = {join2_96566, Value(0.0), Value(0.0)}; invoke(t241786, NM(3629), SITE(155285), t241787, uint32_t(3)); }); });
(void)({ const Value t241788 = R3_96568; ({ const Value t241789[] = {join2_96566, Value(0.0), Value(1.0)}; invoke(t241788, NM(3629), SITE(155286), t241789, uint32_t(3)); }); });
(void)({ const Value t241790 = join2_96566; ({ const Value t241791[] = {get(self, NM(2147), SITE(155287))}; invoke(t241790, NM(3629), SITE(155288), t241791, uint32_t(1)); }); });
Value deep4_96569 = f16968(TX(13990), 42.0, c2_96554); Value deeper_96570 = f16968(TX(13989), 150.0, c2_96554); Value low9_96571 = ({ const Value t241792[] = {f16969(c2_96554)}; call(out10_96560, undefined, t241792, uint32_t(1)); });
(void)({ const Value t241793 = air_96561; ({ const Value t241794[] = {deep4_96569}; invoke(t241793, NM(3629), SITE(155289), t241794, uint32_t(1)); }); });
(void)({ const Value t241795 = deep4_96569; ({ const Value t241796[] = {deeper_96570}; invoke(t241795, NM(3629), SITE(155290), t241796, uint32_t(1)); }); });
(void)({ const Value t241797 = deeper_96570; ({ const Value t241798[] = {low9_96571}; invoke(t241797, NM(3629), SITE(155291), t241798, uint32_t(1)); }); });
Value top2_96572 = f16968(TX(13990), 1900.0, c2_96554); Value soft9_96573 = f16968(TX(13989), 6200.0, c2_96554); Value g_96574 = ({ const Value t241799[] = {f16969(c2_96554)}; call(out10_96560, undefined, t241799, uint32_t(1)); });
(void)({ const Value t241800 = dry6_96562; ({ const Value t241801[] = {top2_96572}; invoke(t241800, NM(3629), SITE(155292), t241801, uint32_t(1)); }); });
(void)({ const Value t241802 = top2_96572; ({ const Value t241803[] = {soft9_96573}; invoke(t241802, NM(3629), SITE(155293), t241803, uint32_t(1)); }); });
(void)({ const Value t241804 = soft9_96573; ({ const Value t241805[] = {g_96574}; invoke(t241804, NM(3629), SITE(155294), t241805, uint32_t(1)); }); });
return made(SHAPE(2341), {c2_96554, hi_96563, lo_96564, l_96567, R3_96568, low9_96571, g_96574});
}
// options 146128
Value w17005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96725 = c[0]; 
const Value t242263 = get(self, NM(179), SITE(155740)); needObject(t242263); Value who4_96726 = get(t242263, NM(907), SITE(155741)); Value wild3_96727 = get(t242263, NM(1039), SITE(155742));
(void)({ const Value t242264 = global(NM(50), SITE(155743)); ({ const Value t242265[] = {get(self, NM(179), SITE(155744)), o_96725}; invoke(t242264, NM(427), SITE(155745), t242265, uint32_t(2)); }); });
(void)({ Value t242267 = get(self, NM(179), SITE(155748)); ({ const double t242266 = (equal(get(get(self, NM(179), SITE(155746)), NM(907), SITE(155747)), Value(1.0)) ? 1.0 : 0.0); set(t242267, NM(907), Value(t242266), SITE(155749)); t242266; }); });
(void)({ const Value t242268 = self; invoke(t242268, NM(92), SITE(155750), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(179), SITE(155751)), NM(2281), SITE(155752)))) {
(void)({ const Value t242269 = self; invoke(t242269, NM(2374), SITE(155753), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t242270 = get(self, NM(2333), SITE(155754)); !truthy(t242270) ? t242270 : Value((!equal(who4_96726, get(get(self, NM(179), SITE(155755)), NM(907), SITE(155756))) || !equal(wild3_96727, get(get(self, NM(179), SITE(155757)), NM(1039), SITE(155758))))); }))) {
(void)({ const Value t242271 = self; invoke(t242271, NM(567), SITE(155759), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146323
Value w17053(const Call& c) { (void)c;   Box* g_96851 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_96869 = c[0]; 
return Value(({ Value t242698 = get(c3_96869, NM(64), SITE(156057)); equal(t242698, g_96851->v); }));
}
// cup4 146931
Value f17147(double a2_97176, Value c2_97177, Value box10_97142, Box* q2_97146, Value k_97134, double y_97171, Value x_97131) { Globals& G = *now_; 
return ({ Value t243777 = ({ Value t243776 = q2_97146->v; add(t243776, Value((a2_97176 * num(k_97134)))); }); double t243778 = (y_97171 - (0.095 * num(k_97134))); double t243779 = (0.08 * num(k_97134)); double t243780 = (0.095 * num(k_97134)); f17145(t243777, Value(t243778), Value(t243779), Value(t243780), c2_97177, G.INK7_4466, Value(0.6), Value(0.6), x_97131); });
}
// function 147710
Value w17187(const Call& c) { (void)c;   const Value h4_97487 = c.fn->held_()[0];  Value i_97488 = c[0]; 
return ({ const Value t244598[] = {({ const Value t244599 = h4_97487; ({ const Value t244600[] = {i_97488, add(i_97488, Value(2.0))}; invoke(t244599, NM(211), SITE(157647), t244600, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(157646)), undefined, t244598, uint32_t(2)); });
}
// room 147812
Value w17193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97524 = get(self, NM(120), SITE(157801));
return (truthy(({ const Value t244777 = ({ const bool t244776 = !truthy(h4_97524); t244776 ? Value(t244776) : get(self, NM(1159), SITE(157802)); }); truthy(t244777) ? t244777 : get(self, NM(2123), SITE(157803)); })) ? Value(1.0) : ({ const Value t244775[] = {h4_97524}; call(G.stretch2_4357, undefined, t244775, uint32_t(1)); }));
}
// lane3 148212
double f17261(Value d_97859) { 
return (less(d_97859, Value(2.0), 0) ? 0.0 : (less(d_97859, Value(5.0), 0) ? 1.0 : (less(d_97859, Value(10.0), 0) ? 2.0 : (less(d_97859, Value(17.0), 0) ? 3.0 : (less(d_97859, Value(30.0), 0) ? 4.0 : (less(d_97859, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// goTo 149268
Value w17358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_98408 = c[0]; 
Value g_98409 = ({ Value t246947; t246947 = ({ const Value t246949 = ({ Value t246948 = G.GO3_4524; element(t246948, get(get(self, NM(179), SITE(159772)), NM(78), SITE(159773))); }); if (t246949.none()) goto L246946; ({ const Value t246950[] = {Value(function(w17359, "", 1, {type_98408}, 2))}; invoke(t246949, NM(355), SITE(159774), t246950, uint32_t(1)); }); }); L246946: t246947; });
if (!truthy(g_98409)) {
return Value(false);
}
if (!truthy(get(self, NM(119), SITE(159775)))) {
(void)({ const Value t246951 = self; invoke(t246951, NM(371), SITE(159776), nullptr, uint32_t(0)); });
}
Value w_98410 = get(self, NM(119), SITE(159777)); Value s0_98411 = ({ const Value t246952 = w_98410; ({ const Value t246953[] = {type_98408, add(({ Value t246954 = get(self, NM(1752), SITE(159778)); add(t246954, element(g_98409, 2.0)); }), Value(6000.0))}; invoke(t246952, NM(402), SITE(159779), t246953, uint32_t(2)); }); });
if (looseEqual(s0_98411, null)) {
return Value(false);
}
double p_98412 = (num(s0_98411) - num(element(g_98409, 2.0)));
{ double q2_98414 = p_98412;
for (; ({ double t246956 = q2_98414; (t246956 > (p_98412 - 3000.0)); }); (void)(q2_98414 = (q2_98414 - 100.0))) {
if (((std::fabs(num(get(({ const Value t246957 = w_98410; ({ const Value t246958[] = {Value(q2_98414), Value(12.0)}; invoke(t246957, NM(53), SITE(159780), t246958, uint32_t(2)); }); }), NM(391), SITE(159781)))) < 0.035) && !truthy(({ const Value t246961 = ({ const Value t246959 = w_98410; ({ const Value t246960[] = {Value((q2_98414 - 200.0)), Value((q2_98414 + 300.0))}; invoke(t246959, NM(74), SITE(159782), t246960, uint32_t(2)); }); }); ({ const Value t246962[] = {Value(function(w17360, "", 1, {}, 2))}; invoke(t246961, NM(55), SITE(159783), t246962, uint32_t(1)); }); })))) {
{
(void)(p_98412 = q2_98414);
break;
}
}
} }
(void)({ const double t246963 = Jmax(1200.0, p_98412); set(self, NM(1752), Value(t246963), SITE(159784)); t246963; });
(void)({ const Value t246964 = self; ({ const Value t246965[] = {Value(true)}; invoke(t246964, NM(31), SITE(159785), t246965, uint32_t(1)); }); });
(void)({ const Value t246966 = null; set(self, NM(119), t246966, SITE(159786)); t246966; });
return element(g_98409, 1.0);
}
// event 149584
Value w17399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_98482 = c[0]; Value a2_98483 = c[1]; Value b_98484 = c[2]; 
(void)({ const Value t247306 = get(self, NM(1983), SITE(160264)); ({ const Value t247307[] = {e_98482, a2_98483, b_98484}; invoke(t247306, NM(2030), SITE(160265), t247307, uint32_t(3)); }); });
(void)({ const Value t247308 = get(self, NM(1337), SITE(160266)); ({ const Value t247309[] = {e_98482, a2_98483, b_98484}; invoke(t247308, NM(2030), SITE(160267), t247309, uint32_t(3)); }); });
return undefined;
}
// peak3 150036
Value f17440(Value X_98744, Value y2_98745, Value x_98628, Value soft9_98651) { 
(void)f17438(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_98744, y2_98745, x_98628, soft9_98651);
(void)f17438(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_98744, y2_98745, x_98628, soft9_98651);
return undefined;
}
Value w17440(const Call& c) { (void)c; const Value x_98628 = c.fn->held_()[0]; const Value soft9_98651 = c.fn->held_()[1]; return Value(f17440(c[0], c[1], x_98628, soft9_98651)); }
// none 151518
Value w17564(const Call& c) { (void)c;      
return TX(14432);
}
// then 151660
Value w17607(const Call& c) { (void)c;     Value x_99091 = c[0]; Value k_99092 = c[1]; 
return ({ Arr* t249184 = array(4); spread(t249184, (equal(k_99092, TX(14590)) ? listed({listed({TX(2769), TX(14596), TX(14597)}), listed({TX(2), TX(14598)}), listed({TX(2769), TX(14599), TX(14585)})}) : listed({listed({TX(2), TX(14600)}), listed({TX(2769), TX(14601), TX(14585)}), listed({TX(2769), TX(14602), TX(14585)})}))); t249184->push(listed({TX(1392), TX(192)})); t249184->push(listed({TX(2), TX(14603)})); t249184->push(listed({TX(14604), TX(14605), TX(14606)})); Value{t249184}; });
}
// act 151686
Value w17615(const Call& c) { (void)c;     Value x_99100 = c[0]; 
(void)({ const double t249187 = 1.0; set(get(x_99100, NM(181), SITE(162326)), NM(1899), Value(t249187), SITE(162327)); t249187; });
return undefined;
}
// tease 151774
Value w17639(const Call& c) { (void)c;      
return TX(14764);
}
// ask 152041
Value w17720(const Call& c) { (void)c;     Value x_99195 = c[0]; 
return listed({TX(15054), listed({listed({TX(15055), TX(15056), TX(15057)}), listed({TX(3224), TX(15058), TX(15059)})})});
}
// log 152228
Value w17772(const Call& c) { (void)c;      
return TX(15280);
}
// function 152304
Value w17795(const Call& c) { (void)c;     Value x_99271 = c[0]; 
return get(get(x_99271, NM(181), SITE(162576)), NM(1980), SITE(162577));
}
// lineId 152549
Value w17823(const Call& c) { (void)c;     Value scene3_99300 = c[0]; Value who4_99301 = c[1]; Value text2_99302 = c[2]; 
double h4_99303 = 7.0;
for (Walk t249358(add(who4_99301, text2_99302)); t249358.next();) { Value c2_99304 = t249358.now();
(void)(h4_99303 = double(u32(num(({ double t249361 = (h4_99303 * 31.0); add(Value(t249361), ({ const Value t249359 = c2_99304; ({ const Value t249360[] = {Value(0.0)}; invoke(t249359, NM(150), SITE(162640), t249360, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_99300, TX(2794), who4_99301, TX(2794), ({ const Value t249362 = Value(h4_99303); ({ const Value t249363[] = {Value(36.0)}; invoke(t249362, NM(984), SITE(162641), t249363, uint32_t(1)); }); })});
}
// hit 152576
Value w17836(const Call& c) { (void)c;     Value s2_99324 = c[0]; Value p_99325 = c[1]; 
return Value(less(Value(f4967(s2_99324)), p_99325, 0));
}
// shuffle 152577
Value w17837(const Call& c) { (void)c;     Value s2_99326 = c[0]; Value a2_99327 = c[1]; 
Value o_99328 = ({ Arr* t249383 = array(1); spread(t249383, a2_99327); Value{t249383}; });
{ double i_99329 = (num(lengthOf(o_99328, SITE(162648))) - 1.0);
for (; (i_99329 > 0.0); (i_99329 = (i_99329 - 1.0))) {
{
double j_99330 = std::floor(({ double t249385 = f4967(s2_99326); (t249385 * (i_99329 + 1.0)); }));
(void)({ const Value t249386 = listed({element(o_99328, j_99330), element(o_99328, i_99329)}); const Value t249387 = listOf(t249386); ({ const Value t249388 = element(t249387, 0.0); put(o_99328, Value(i_99329), t249388); t249388; }); ({ const Value t249389 = element(t249387, 1.0); put(o_99328, Value(j_99330), t249389); t249389; }); t249386; });
}
} }
return o_99328;
}
// groundOf 152926
Value w17898(const Call& c) { (void)c;     Value e_99451 = c[0]; 
return (truthy(({ Value t249584; t249584 = ({ const Value t249585 = e_99451; if (t249585.none()) goto L249583; get(t249585, NM(488), SITE(162774)); }); L249583: t249584; })) ? TX(14191) : ({ const Value t249582 = ({ Value t249577; t249577 = ({ const Value t249578 = e_99451; if (t249578.none()) goto L249576; get(t249578, NM(364), SITE(162772)); }); L249576: t249577; }); truthy(t249582) ? t249582 : (truthy(({ Value t249580; t249580 = ({ const Value t249581 = e_99451; if (t249581.none()) goto L249579; get(t249581, NM(337), SITE(162773)); }); L249579: t249580; })) ? TX(3673) : TX(2)); }));
}
// function 153328
Value w17980(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99593 = c[0]; 
return ({ const Value t249866 = ({ const Value t249865 = ({ const Value t249864[] = {q2_99593}; call(G.wet5_4765, undefined, t249864, uint32_t(1)); }); truthy(t249865) ? t249865 : Value(equal(get(q2_99593, NM(110), SITE(162964)), Value(30.0))); }); truthy(t249866) ? t249866 : Value(equal(get(q2_99593, NM(110), SITE(162965)), Value(22.0))); });
}
// function 154122
Value w18153(const Call& c) { (void)c;     Value l_99899 = c[0]; 
return Value(equal(get(l_99899, NM(217), SITE(163835)), Value(2.0)));
}
// trial 154343
Value w18170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99946 = c[0]; 
Value e_99947 = get(s2_99946, NM(2030), SITE(163919));
(void)({ const Value t251131[] = {({ const Value t251133 = ({ const Value t251132 = e_99947; !truthy(t251132) ? t251132 : Value(equal(get(e_99947, NM(1753), SITE(163920)), TX(3309))); }); !truthy(t251133) ? t251133 : Value(less(get(e_99947, NM(2086), SITE(163921)), Value(0.0), 1)); }), TX(15616)}; call(G.need2_4786, undefined, t251131, uint32_t(2)); });
(void)({ const Value t251134 = TX(3331); set(e_99947, NM(1017), t251134, SITE(163922)); t251134; });
(void)({ const Value t251135 = TX(512); set(e_99947, NM(1753), t251135, SITE(163923)); t251135; });
return undefined;
}
// premiumOf 154501
Value w18209(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100023 = c[0]; Value car3_100024 = c[1]; 
return ({ const Value t251311[] = {Value(Jmax(35.0, ({ double t251312 = (f4983(car3_100024) * 0.006); (t251312 * Jpow(1.45, num(get(s2_100023, NM(2023), SITE(164089))))); })))}; call(G.round52_4600, undefined, t251311, uint32_t(1)); });
}
// whoHas 155583
Value w18266(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100144 = c[0]; Value c2_100145 = c[1]; 
return (({ Value t251553 = ({ Value t251551; t251551 = ({ const Value t251552 = get(c2_100145, NM(53), SITE(164330)); if (t251552.none()) goto L251550; element(t251552, 1.0); }); L251550: t251551; }); equal(t251553, get(c2_100145, NM(922), SITE(164331))); }) ? glue({get(({ Value t251549 = G.HANDS_4644; element(t251549, element(get(c2_100145, NM(53), SITE(164328)), 0.0)); }), NM(64), SITE(164329)), TX(15707)}) : TX(15708));
}
// function 155659
Value w18299(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100221 = c.fn->held_()[0];  Value c3_100233 = c[0]; 
return ({ const Value t252116[] = {s2_100221, c3_100233}; call(G.ready6_4711, undefined, t252116, uint32_t(2)); });
}
// slip 155672
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100250 = c[0]; 
Value p_100251 = get(s2_100250, NM(1988), SITE(164938));
if (truthy(get(p_100251, NM(412), SITE(164939)))) {
return made(SHAPE(2514), {TX(2741), get(p_100251, NM(64), SITE(164940)), ({ const Value t252141 = ({ const Value t252139 = ({ Arr* t252135 = array(2); t252135->push(({ Value t252137; t252137 = ({ const Value t252138 = get(p_100251, NM(2074), SITE(164941)); if (t252138.none()) goto L252136; get(t252138, NM(122), SITE(164942)); }); L252136: t252137; })); spread(t252135, get(p_100251, NM(246), SITE(164943))); Value{t252135}; }); ({ const Value t252140[] = {global(NM(501), SITE(164944))}; invoke(t252139, NM(52), SITE(164945), t252140, uint32_t(1)); }); }); ({ const Value t252142[] = {TX(197)}; invoke(t252141, NM(17), SITE(164946), t252142, uint32_t(1)); }); }), (looseEqual(get(p_100251, NM(1967), SITE(164949)), null) ? null : made(SHAPE(2515), {get(p_100251, NM(1967), SITE(164947)), get(p_100251, NM(2073), SITE(164948))})), ({ Arr* t252143 = array(4); t252143->push(listed({TX(15910), ({ const Value t252144[] = {get(p_100251, NM(337), SITE(164950))}; call(G.kms_4854, undefined, t252144, uint32_t(1)); })})); spread(t252143, (truthy(get(p_100251, NM(302), SITE(164955))) ? listed({listed({TX(15911), ({ const Value t252145[] = {get(p_100251, NM(302), SITE(164951))}; call(G.kms_4854, undefined, t252145, uint32_t(1)); })})}) : (({ Value t252147 = get(p_100251, NM(80), SITE(164953)); less(t252147, add(get(p_100251, NM(337), SITE(164954)), Value(0.5)), 1); }) ? listed({listed({TX(15912), ({ const Value t252146[] = {get(p_100251, NM(80), SITE(164952))}; call(G.kms_4854, undefined, t252146, uint32_t(1)); })})}) : Value(array())))); spread(t252143, ({ const Value t252149 = ({ const Value t252148 = get(p_100251, NM(2042), SITE(164956)); truthy(t252148) ? t252148 : Value(array()); }); ({ const Value t252150[] = {Value(function(w18313, "", 1, {}, 2))}; invoke(t252149, NM(16), SITE(164957), t252150, uint32_t(1)); }); })); spread(t252143, (truthy(({ const Value t252153 = get(p_100251, NM(1927), SITE(164961)); !truthy(t252153) ? t252153 : Value(!looseEqual(get(p_100251, NM(1967), SITE(164962)), null)); })) ? listed({listed({TX(15905), ({ const Value t252151[] = {get(p_100251, NM(1927), SITE(164958))}; call(G.kms_4854, undefined, t252151, uint32_t(1)); })}), listed({TX(15913), (truthy(get(p_100251, NM(1120), SITE(164960))) ? add(TX(4789), ({ const Value t252152[] = {get(p_100251, NM(1120), SITE(164959))}; call(G.money_4599, undefined, t252152, uint32_t(1)); })) : TX(15914))})}) : Value(array()))); Value{t252143}; }), get(p_100251, NM(1216), SITE(164963)), ({ const Value t252154 = G.ROADDO_4740; ({ const Value t252155[] = {Value(function(w18314, "", 1, {p_100251}, 2))}; invoke(t252154, NM(16), SITE(164964), t252155, uint32_t(1)); }); }), listed({made(SHAPE(704), {TX(2), TX(2), listed({({ const Value t252156[] = {(truthy(get(p_100251, NM(1992), SITE(164965))) ? TX(15915) : TX(15916)), listed({TX(2415)}), made(SHAPE(2506), {Value(true)})}; call(G.ch_4856, undefined, t252156, uint32_t(3)); })})})})});
}
return made(SHAPE(2516), {TX(2741), (truthy(get(p_100251, NM(2118), SITE(164967))) ? TX(15917) : get(p_100251, NM(64), SITE(164966))), ({ const Value t252160 = ({ const Value t252158 = ({ Arr* t252157 = array(2); t252157->push(get(p_100251, NM(2128), SITE(164968))); spread(t252157, get(p_100251, NM(1724), SITE(164969))); Value{t252157}; }); ({ const Value t252159[] = {global(NM(501), SITE(164970))}; invoke(t252158, NM(52), SITE(164971), t252159, uint32_t(1)); }); }); ({ const Value t252161[] = {TX(197)}; invoke(t252160, NM(17), SITE(164972), t252161, uint32_t(1)); }); }), ({ Arr* t252162 = array(2); spread(t252162, ({ const Value t252164 = ({ const Value t252163 = get(p_100251, NM(2042), SITE(164973)); truthy(t252163) ? t252163 : Value(array()); }); ({ const Value t252165[] = {Value(function(w18315, "", 1, {}, 2))}; invoke(t252164, NM(16), SITE(164974), t252165, uint32_t(1)); }); })); spread(t252162, (less(({ Value t252171; t252171 = ({ const Value t252172 = get(p_100251, NM(2042), SITE(164977)); if (t252172.none()) goto L252170; lengthOf(t252172, SITE(164978)); }); L252170: t252171; }), Value(1.0), 1) ? listed({listed({TX(15918), ({ const Value t252166[] = {({ const Value t252167[] = {({ const Value t252168 = get(p_100251, NM(2042), SITE(164975)); ({ const Value t252169[] = {Value(function(w18316, "", 1, {}, 2))}; invoke(t252168, NM(16), SITE(164976), t252169, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t252167, uint32_t(1)); })}; call(G.plus_4678, undefined, t252166, uint32_t(1)); })})}) : Value(array()))); Value{t252162}; }), get(p_100251, NM(1907), SITE(164979)), listed({made(SHAPE(704), {TX(2), ({ const Value t252178 = ({ Value t252174; t252174 = ({ const Value t252177 = ({ const Value t252175 = get(s2_100250, NM(2031), SITE(164980)); ({ const Value t252176[] = {Value((-1.0))}; invoke(t252175, NM(53), SITE(164981), t252176, uint32_t(1)); }); }); if (t252177.none()) goto L252173; get(t252177, NM(122), SITE(164982)); }); L252173: t252174; }); truthy(t252178) ? t252178 : TX(2); }), listed({({ const Value t252179[] = {TX(15916), listed({TX(2415)}), made(SHAPE(2506), {Value(true)})}; call(G.ch_4856, undefined, t252179, uint32_t(3)); })})})})});
}
// function 155679
Value w18321(const Call& c) { Globals& G = *now_; (void)c;     const Value t252227 = listOf(c[0]); Value n3_100267 = element(t252227, 0.0); Value v_100268 = element(t252227, 1.0); 
return listed({({ const Value t252228[] = {n3_100267}; call(G.cap3_4673, undefined, t252228, uint32_t(1)); }), ({ const Value t252229[] = {v_100268}; call(G.money_4599, undefined, t252229, uint32_t(1)); })});
}
// first 156080
Value w18459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100542 = c[0]; 
Value d_100543 = ({ const Value t253307 = self; ({ const Value t253308[] = {run9_100542}; invoke(t253307, NM(854), SITE(166218), t253308, uint32_t(1)); }); });
return ((std::fabs(num(d_100543)) < 0.05) ? TX(2) : (less(d_100543, Value(0.0), 1) ? glue({TX(16164), ({ const Value t253309 = d_100543; ({ const Value t253310[] = {Value(2.0)}; invoke(t253309, NM(174), SITE(166219), t253310, uint32_t(1)); }); }), TX(16165)}) : glue({TX(16166), ({ const Value t253311 = Value((-num(d_100543))); ({ const Value t253312[] = {Value(2.0)}; invoke(t253311, NM(174), SITE(166220), t253312, uint32_t(1)); }); }), TX(16165)})));
}
// planks 156186
Value w18483(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6836;
}
// function 157221
Value w18570(const Call& c) { (void)c;   const Value c2_100845 = c.fn->held_()[0];  Value p_100846 = c[0]; 
(void)({ const Value t254077 = p_100846; ({ const Value t254078[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_100845, NM(77), SITE(167049)), NM(2328), SITE(167050)), Value(false)) ? TX(16231) : TX(16232)), Value(0.0)}; invoke(t254077, NM(126), SITE(167051), t254078, uint32_t(6)); }); });
(void)({ const Value t254079 = p_100846; ({ const Value t254080[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100845, NM(122), SITE(167052))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100845, NM(122), SITE(167053))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3902), Value(0.006)}; invoke(t254079, NM(183), SITE(167054), t254080, uint32_t(3)); }); });
if (!equal(get(get(c2_100845, NM(77), SITE(167055)), NM(2328), SITE(167056)), Value(false))) {
{
double f3_100847 = Jmod((num(get(c2_100845, NM(122), SITE(167057))) * 0.7), 1.0);
(void)({ const Value t254081 = p_100846; ({ const Value t254082[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_100847 * 0.1))), Value(0.5), Value(1.3), glue({TX(16233), Value((0.5 * (1.0 - f3_100847))), TX(21)}), Value(0.008)}; invoke(t254081, NM(175), SITE(167058), t254082, uint32_t(7)); }); });
}
}
return undefined;
}
// longest 157389
Value w18607(const Call& c) { (void)c;     Value w_100926 = restArgs(c, 0); 
return ({ const Value t254245 = global(NM(14), SITE(167239)); ({ Arr* t254246 = array(1); spread(t254246, ({ const Value t254247 = w_100926; ({ const Value t254248[] = {Value(function(w18608, "", 1, {}, 2))}; invoke(t254247, NM(16), SITE(167240), t254248, uint32_t(1)); }); })); const Value t254246r = invoke(t254245, NM(288), SITE(167241), t254246->a, uint32_t(t254246->n)); keep(t254246); t254246r; }); });
}
// function 157752
Value w18675(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101022 = c.fn->held_()[0]; const Value f3_101024 = c.fn->held_()[1]; const Value d_101025 = c.fn->held_()[2]; const double ear_101027 = num(c.fn->held_()[3]);  Value p2_101028 = c[0]; 
return ({ const Value t254533[] = {p2_101028, t_101022, f3_101024, d_101025, Value(1.0), Value(ear_101027)}; call(G.face3_4973, undefined, t254533, uint32_t(6)); });
}
// function 158197
Value w18713(const Call& c) { (void)c;     Value c2_101138 = c[0]; 
return ({ const Value t254819 = c2_101138; ({ const Value t254820[] = {TX(3933), Value(function(w18714, "", 1, {c2_101138}, 2))}; invoke(t254819, NM(2207), SITE(167577), t254820, uint32_t(2)); }); });
}
// HIGH 158619
Value w18813(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5039);
}
// plan 158656
Value w18845(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6860;
}
// function 159138
Value w18884(const Call& c) { (void)c;   const Value r_101471 = c.fn->held_()[0];  Value p2_101475 = c[0]; 
return ({ const Value t255644 = p2_101475; ({ const Value t255645[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t255647 = listed({TX(16408), TX(16409), TX(16405)}); element(t255647, double(i32((num(({ const Value t255646[] = {Value(2.0)}; call(r_101471, undefined, t255646, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t255644, NM(216), SITE(168274), t255645, uint32_t(6)); }); });
}
// cold2 159275
Value w18905(const Call& c) { Globals& G = *now_; (void)c;     Value p_101523 = c[0]; Value t_101524 = c[1]; Value t255783 = c[2]; if (t255783.undef()) t255783 = Value(object()); Value s2_101525 = t255783; 
(void)({ const Value t255784 = p_101523; ({ const Value t255785[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t255784, NM(315), SITE(168375), t255785, uint32_t(3)); }); });
(void)({ const Value t255786 = p_101523; ({ const Value t255787[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t255788 = p_101523; ({ const Value t255789[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16430)}), listed({Value(0.35), TX(16431)}), listed({Value(1.0), TX(16432)})}; invoke(t255788, NM(236), SITE(168376), t255789, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t255786, NM(126), SITE(168377), t255787, uint32_t(7)); }); });
(void)({ const Value t255790 = p_101523; ({ const Value t255791[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK12_5033, Value(0.01)}; invoke(t255790, NM(183), SITE(168378), t255791, uint32_t(3)); }); });
for (Walk t255792(listed({Value(0.62), Value(0.92)})); t255792.next();) { Value y_101526 = t255792.now();
(void)({ const Value t255793 = p_101523; ({ const Value t255794[] = {Value(0.05), y_101526, Value(0.025), Value(0.16), TX(4223), Value(1.0), Value(0.01)}; invoke(t255793, NM(126), SITE(168379), t255794, uint32_t(7)); }); });
}
if (truthy(get(s2_101525, NM(371), SITE(168380)))) {
{
(void)({ const Value t255795 = p_101523; ({ const Value t255796[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16433), Value(1.0), Value(0.01)}; invoke(t255795, NM(126), SITE(168381), t255796, uint32_t(7)); }); });
(void)({ const Value t255797 = p_101523; ({ const Value t255798[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t255797, NM(314), SITE(168382), t255798, uint32_t(5)); }); });
for (Walk t255799(listed({Value(0.3), Value(0.55)})); t255799.next();) { Value y_101527 = t255799.now();
(void)({ const Value t255800 = p_101523; ({ const Value t255801[] = {listed({listed({Value(0.04), y_101527}), listed({Value(0.51), y_101527})}), TX(4037), Value(0.008)}; invoke(t255800, NM(183), SITE(168383), t255801, uint32_t(3)); }); });
}
(void)({ const Value t255802 = p_101523; ({ const Value t255803[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3816)}; invoke(t255802, NM(126), SITE(168384), t255803, uint32_t(5)); }); });
(void)({ const Value t255804 = p_101523; ({ const Value t255805[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16434)}; invoke(t255804, NM(126), SITE(168385), t255805, uint32_t(5)); }); });
(void)({ const Value t255806 = p_101523; ({ const Value t255807[] = {Value(0.36), Value(0.55), Value(function(w18906, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t255806, NM(431), SITE(168386), t255807, uint32_t(5)); }); });
(void)({ const Value t255808 = p_101523; ({ const Value t255809[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4170)}; invoke(t255808, NM(126), SITE(168387), t255809, uint32_t(5)); }); });
(void)({ const Value t255810 = p_101523; ({ const Value t255811[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16435), Value(1.0), Value(0.01)}; invoke(t255810, NM(126), SITE(168388), t255811, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t255812 = p_101523; ({ const Value t255813[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4323), TX(3761), Value(0.0), Value(0.004)}; invoke(t255812, NM(126), SITE(168389), t255813, uint32_t(8)); }); });
(void)({ const Value t255814 = listed({TX(16436), TX(8449), TX(16437), TX(16438)}); ({ const Value t255815[] = {Value(function(w18907, "", 2, {p_101523}, 2))}; invoke(t255814, NM(21), SITE(168390), t255815, uint32_t(1)); }); });
(void)({ const Value t255816 = p_101523; ({ const Value t255817[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4238), Value(0.005)}; invoke(t255816, NM(183), SITE(168391), t255817, uint32_t(3)); }); });
(void)({ const Value t255818 = p_101523; ({ const Value t255819[] = {Value(0.27), Value(0.775), Value(0.014), TX(3889)}; invoke(t255818, NM(112), SITE(168392), t255819, uint32_t(4)); }); });
(void)({ const Value t255820 = listed({listed({TX(1735), Value(0.36), Value(1.12), TX(1622)}), listed({TX(3889), Value(0.3), Value(1.06), TX(5137)}), listed({TX(4229), Value(0.42), Value(1.02), TX(1396)})}); ({ const Value t255821[] = {Value(function(w18908, "", 1, {p_101523}, 2))}; invoke(t255820, NM(21), SITE(168393), t255821, uint32_t(1)); }); });
(void)({ const Value t255822 = p_101523; ({ const Value t255823[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16439), TX(4170), Value(0.0), Value(0.012)}; invoke(t255822, NM(126), SITE(168394), t255823, uint32_t(8)); }); });
(void)({ const Value t255824 = p_101523; ({ const Value t255825[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(876), {Value(1.0)})}; invoke(t255824, NM(928), SITE(168395), t255825, uint32_t(5)); }); });
(void)({ const Value t255826 = p_101523; ({ const Value t255827[] = {Value(0.18), Value(0.335), Value(0.012), TX(16440)}; invoke(t255826, NM(112), SITE(168396), t255827, uint32_t(4)); }); });
return undefined;
}
// function 159328
Value w18914(const Call& c) { (void)c;   const Value p_101546 = c.fn->held_()[0];  Value y_101548 = c[0]; Value z_101549 = c[1]; Value n3_101550 = c[2]; 
(void)({ const Value t255884 = p_101546; ({ const Value t255885[] = {Value(0.03), y_101548, Value(0.62), Value((num(z_101549) - 0.02)), TX(4171), TX(1497), Value(0.006)}; invoke(t255884, NM(126), SITE(168422), t255885, uint32_t(7)); }); });
(void)({ const Value t255886 = p_101546; ({ const Value t255887[] = {Value(0.06), Value((num(add(y_101548, z_101549)) - 0.05)), Value(0.56), Value(0.014), TX(1661), Value(0.0)}; invoke(t255886, NM(126), SITE(168423), t255887, uint32_t(6)); }); });
(void)({ const Value t255888 = p_101546; ({ const Value t255889[] = {({ Value t255890 = listed({TX(16450), TX(16451), TX(16452), TX(16453), TX(16454)}); element(t255890, (4.0 - num(n3_101550))); }), Value(0.34), add(y_101548, Value(0.02)), Value(0.034), TX(16455)}; invoke(t255888, NM(122), SITE(168424), t255889, uint32_t(5)); }); });
return add(y_101548, z_101549);
}
// cup 159336
Value w18915(const Call& c) { Globals& G = *now_; (void)c;     Value p_101551 = c[0]; Value n3_101552 = c[1]; 
(void)({ const Value t255891 = p_101551; ({ const Value t255892[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4255)}; invoke(t255891, NM(126), SITE(168425), t255892, uint32_t(5)); }); });
(void)({ const Value t255893 = p_101551; ({ const Value t255894[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3845), Value(0.0)}; invoke(t255893, NM(126), SITE(168426), t255894, uint32_t(6)); }); });
(void)({ const Value t255895 = p_101551; ({ const Value t255896[] = {TX(16456), ({ const Value t255897 = p_101551; ({ const Value t255898[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16457)}), listed({Value(0.4), TX(16458)}), listed({Value(1.0), TX(16459)})}; invoke(t255897, NM(236), SITE(168427), t255898, uint32_t(7)); }); })}; invoke(t255895, NM(217), SITE(168428), t255896, uint32_t(2)); }); });
for (Walk t255899(listed({Value((-1.0)), Value(1.0)})); t255899.next();) { Value d_101553 = t255899.now();
(void)({ const Value t255900 = p_101551; ({ const Value t255901[] = {Value((num(d_101553) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU73_5029, TX(3845), Value(0.009)}; invoke(t255900, NM(175), SITE(168429), t255901, uint32_t(7)); }); });
}
(void)({ const Value t255902 = p_101551; ({ const Value t255903[] = {Value(toStr(add(n3_101552, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16460)}; invoke(t255902, NM(122), SITE(168430), t255903, uint32_t(5)); }); });
return undefined;
}
// function 159782
Value w18940(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101618 = c[0]; 
const Value t256120 = c2_101618; needObject(t256120); Value P14_101619 = get(t256120, NM(630), SITE(168546)); Value V3_101620 = get(t256120, NM(2201), SITE(168547)); Value X_101621 = get(t256120, NM(83), SITE(168548)); Value s2_101622 = get(t256120, NM(77), SITE(168549)); Value t_101623 = get(t256120, NM(122), SITE(168550)); Value tube7_101624 = ({ const Value t256121[] = {get(P14_101619, NM(200), SITE(168551)), TX(4190)}; call(G.has8_5047, undefined, t256121, uint32_t(2)); }); double o_101625 = (truthy(get(s2_101622, NM(3938), SITE(168553))) ? 0.0 : (truthy(get(s2_101622, NM(2209), SITE(168552))) ? ((std::sin((num(t_101623) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_101624)) {
{
for (Walk t256122(listed({Value((num(get(P14_101619, NM(128), SITE(168554))) - 1.15)), add(get(P14_101619, NM(128), SITE(168555)), Value(1.15))})); t256122.next();) { Value m3_101626 = t256122.now();
(void)({ const Value t256123 = get(c2_101618, NM(221), SITE(168556)); ({ const Value t256124[] = {({ const Value t256125[] = {m3_101626}; call(X_101621, undefined, t256125, uint32_t(1)); }), Value(({ Value t256127 = get(V3_101620, NM(88), SITE(168557)); (num(t256127) - ({ double t256126 = (G.HIGH8_5039 - 0.06); (t256126 * num(get(V3_101620, NM(135), SITE(168558)))); })); })), Value(function(w18941, "", 1, {Value(o_101625)}, 2))}; invoke(t256123, NM(53), SITE(168559), t256124, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t256128 = get(c2_101618, NM(221), SITE(168560)); ({ const Value t256129[] = {({ const Value t256130[] = {get(P14_101619, NM(257), SITE(168561))}; call(X_101621, undefined, t256130, uint32_t(1)); }), Value(({ Value t256132 = get(V3_101620, NM(88), SITE(168562)); (num(t256132) - ({ double t256131 = G.HIGH8_5039; (t256131 * num(get(V3_101620, NM(135), SITE(168563)))); })); })), Value(function(w18942, "", 1, {Value(o_101625), t_101623, s2_101622}, 2))}; invoke(t256128, NM(53), SITE(168564), t256129, uint32_t(3)); }); });
return undefined;
}
// function 162148
Value w19195(const Call& c) { (void)c;     Value l_102286 = c[0]; 
return element(l_102286, 0.0);
}
// function 162222
Value w19209(const Call& c) { (void)c;   const Value P14_102311 = c.fn->held_()[0]; const Value c2_102310 = c.fn->held_()[1];  Value p_102318 = c[0]; 
return ({ const Value t257820 = p_102318; ({ const Value t257821[] = {Value((num(get(P14_102311, NM(128), SITE(169670))) - 0.02)), add(({ Value t257823 = get(get(c2_102310, NM(425), SITE(169671)), NM(428), SITE(169672)); add(t257823, ({ const Value t257822 = get(c2_102310, NM(632), SITE(169673)); truthy(t257822) ? t257822 : Value(0.0); })); }), Value(0.008)), Value(function(w19210, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t257820, NM(431), SITE(169674), t257821, uint32_t(4)); }); });
}
// function 162435
Value w19278(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102513 = c[0]; 
const Value t258314 = c2_102513; needObject(t258314); Value P14_102514 = get(t258314, NM(630), SITE(170069)); Value x_102515 = add(get(get(get(P14_102514, NM(53), SITE(170070)), NM(3951), SITE(170071)), NM(7), SITE(170072)), Value(0.2)); Value w_102516 = ({ const Value t258315[] = {TX(2879), get(P14_102514, NM(447), SITE(170073)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258315, uint32_t(3)); });
(void)({ const Value t258328 = ({ const Value t258326 = ({ const Value t258324 = ({ const Value t258322 = ({ const Value t258320 = ({ const Value t258318 = ({ const Value t258316 = w_102516; ({ const Value t258317[] = {x_102515, Value(1.0)}; invoke(t258316, NM(916), SITE(170074), t258317, uint32_t(2)); }); }); ({ const Value t258319[] = {Value((-1.0))}; invoke(t258318, NM(641), SITE(170075), t258319, uint32_t(1)); }); }); ({ const Value t258321[] = {TX(762), Value(1.2), made(SHAPE(867), {Value(1.0)})}; invoke(t258320, NM(920), SITE(170076), t258321, uint32_t(3)); }); }); ({ const Value t258323[] = {TX(790), Value(1.8), made(SHAPE(879), {made(SHAPE(1363), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t258322, NM(920), SITE(170077), t258323, uint32_t(3)); }); }); ({ const Value t258325[] = {TX(762), Value(1.6)}; invoke(t258324, NM(920), SITE(170078), t258325, uint32_t(2)); }); }); ({ const Value t258327[] = {get(P14_102514, NM(447), SITE(170079)), Value(1.0)}; invoke(t258326, NM(916), SITE(170080), t258327, uint32_t(2)); }); }); invoke(t258328, NM(75), SITE(170081), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102516, NM(122), SITE(170082)), listed({listed({Value(3.2), TX(2879), TX(16696)})}), Value(array()), Value(function(w19279, "at", 1, {w_102516}, 2))});
}
// lim7 162598
Value w19331(const Call& c) { (void)c;     Value v_102621 = c[0]; Value a2_102622 = c[1]; Value b_102623 = c[2]; 
return Value(Jmax(num(a2_102622), Jmin(num(b_102623), num(v_102621))));
}
// function 163065
Value w19382(const Call& c) { (void)c;   Box* top2_102760 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_102768 = c[0]; 
return Value(less(s2_102768, Value((num(top2_102760->v) * 0.0251)), 1));
}
// tap 163541
Value w19445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_102934 = box(c[0]); Value Y_102935 = c[1]; 
if (truthy(({ Value t259797; t259797 = ({ const Value t259798 = get(self, NM(167), SITE(171480)); if (t259798.none()) goto L259796; get(t259798, NM(2168), SITE(171481)); }); L259796: t259797; }))) {
(void)(X_102934->v = Value(({ Value t259799 = get(get(self, NM(2201), SITE(171482)), NM(4), SITE(171483)); (num(t259799) - num(X_102934->v)); })));
}
if (truthy(({ const Value t259800 = self; invoke(t259800, NM(1635), SITE(171484), nullptr, uint32_t(0)); }))) {
return TX(16720);
}
if (truthy(({ Value t259802; t259802 = ({ const Value t259803 = get(self, NM(2107), SITE(171485)); if (t259803.none()) goto L259801; get(t259803, NM(1971), SITE(171486)); }); L259801: t259802; }))) {
{
(void)({ const Value t259804 = null; set(self, NM(2107), t259804, SITE(171487)); t259804; });
return TX(16720);
}
}
if (truthy(get(self, NM(504), SITE(171488)))) {
{
(void)({ const Value t259805 = self; invoke(t259805, NM(533), SITE(171489), nullptr, uint32_t(0)); });
return TX(662);
}
}
double m3_102936 = Jmax(16.0, (0.3 * num(get(get(self, NM(2201), SITE(171490)), NM(135), SITE(171491))))); Value near13_102937 = element(({ const Value t259811 = ({ const Value t259809 = ({ const Value t259807 = ({ const Value t259806 = self; invoke(t259806, NM(1359), SITE(171492), nullptr, uint32_t(0)); }); ({ const Value t259808[] = {Value(function(w19446, "", 1, {Value(reinterpret_cast<uint64_t>(X_102934), 0), Y_102935}, 2))}; invoke(t259807, NM(16), SITE(171493), t259808, uint32_t(1)); }); }); ({ const Value t259810[] = {Value(function(w19447, "", 1, {Value(m3_102936)}, 2))}; invoke(t259809, NM(52), SITE(171494), t259810, uint32_t(1)); }); }); ({ const Value t259812[] = {Value(function(w19448, "", 2, {}, 2))}; invoke(t259811, NM(67), SITE(171495), t259812, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_102937)) {
return null;
}
return ({ const Value t259813 = self; ({ const Value t259814[] = {element(near13_102937, 1.0)}; invoke(t259813, NM(874), SITE(171496), t259814, uint32_t(1)); }); });
}
// function 163785
Value w19485(const Call& c) { (void)c;   const Value run9_102996 = c.fn->held_()[0];  Value b_103083 = c[0]; 
return Value((std::fabs((num(get(run9_102996, NM(851), SITE(171992))) - num(b_103083))) * 1.6));
}
// function 163898
Value w19506(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103169 = c[0]; 
return ({ const Value t260530[] = {p2_103169, made(SHAPE(2671), {Value(1.0)})}; call(G.mug_1529, undefined, t260530, uint32_t(2)); });
}
// function 163900
Value w19507(const Call& c) { (void)c;     Value p2_103170 = c[0]; 
for (Walk t260531(listed({Value(0.03), Value(0.022), Value(0.014)})); t260531.next();) { Value r_103171 = t260531.now();
(void)({ const Value t260532 = p2_103170; ({ const Value t260533[] = {Value(0.0), Value(0.0), Value((num(r_103171) * 0.72)), r_103171, Value(0.0), TX(16749), Value(0.006)}; invoke(t260532, NM(216), SITE(172216), t260533, uint32_t(7)); }); });
}
return undefined;
}
// function 164120
Value w19558(const Call& c) { (void)c;   const Value f3_103275 = c.fn->held_()[0];  Value x_103276 = c[0]; 
return Value(equal(get(x_103276, NM(181), SITE(172572)), f3_103275));
}
// wet6 164874
Value w19683(const Call& c) { Globals& G = *now_; (void)c;     Value p_103586 = c[0]; Value b_103587 = c[1]; Value top2_103588 = c[2]; Value c0_103589 = c[3]; Value c1_103590 = c[4]; Value R3_103591 = c[5]; Value t261582 = c[6]; if (t261582.undef()) t261582 = Value(9.0); Value n3_103592 = t261582; 
(void)({ const Value t261583 = p_103586; ({ const Value t261584[] = {element(b_103587, 0.0), Value(G.DEEP5_5287), Value(({ Value t261585 = element(b_103587, 1.0); (num(t261585) - num(element(b_103587, 0.0))); })), Value((num(top2_103588) - G.DEEP5_5287)), ({ const Value t261586 = p_103586; ({ const Value t261587[] = {Value(0.0), top2_103588, Value(0.0), Value(G.DEEP5_5287), listed({Value(0.0), c0_103589}), listed({Value(1.0), c1_103590})}; invoke(t261586, NM(236), SITE(173111), t261587, uint32_t(6)); }); }), Value(0.0)}; invoke(t261583, NM(126), SITE(173112), t261584, uint32_t(6)); }); });
{ double i_103593 = 0.0;
for (; ({ double t261590 = i_103593; (t261590 < (({ Value t261589 = element(b_103587, 1.0); (num(t261589) - num(element(b_103587, 0.0))); }) * num(n3_103592))); }); (i_103593 = (i_103593 + 1.0))) {
{
double y_103594 = (num(top2_103588) - ({ Value t261591 = call(R3_103591, undefined, nullptr, uint32_t(0)); (num(t261591) * (num(top2_103588) - G.DEEP5_5287)); })); double s2_103595 = (0.5 + ((num(top2_103588) - y_103594) * 0.5));
(void)({ const Value t261592 = p_103586; ({ const Value t261593[] = {({ const Value t261594[] = {element(b_103587, 0.0), element(b_103587, 1.0), call(R3_103591, undefined, nullptr, uint32_t(0))}; call(G.mix34_5281, undefined, t261594, uint32_t(3)); }), Value(y_103594), Value(((0.03 + (0.05 * num(call(R3_103591, undefined, nullptr, uint32_t(0))))) * s2_103595)), Value((0.012 * s2_103595)), (less(call(R3_103591, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16843) : TX(16844)), Value(0.0)}; invoke(t261592, NM(216), SITE(173113), t261593, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 165233
Value w19722(const Call& c) { (void)c;   const double say5_103788 = num(c.fn->held_()[0]); const Value c2_103779 = c.fn->held_()[1];  Value x_103824 = c[0]; 
return f4793(x_103824, TX(16929), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_103788 * 5.0)), ((4.4 - say5_103788) * 4.0)), Value((truthy(get(c2_103779, NM(450), SITE(173323))) ? 150.0 : 128.0)));
}
// over 165317
Value w19741(const Call& c) { Globals& G = *now_; (void)c;     Value p_103884 = c[0]; Value c2_103885 = c[1]; 
Value l_103886 = ({ const Value t262229 = G.lot3_5320; ({ const Value t262230[] = {c2_103885}; invoke(t262229, NM(798), SITE(173421), t262230, uint32_t(1)); }); }); Value G16_103887 = ({ const Value t262231 = G.lot3_5320; ({ const Value t262232[] = {c2_103885}; invoke(t262231, NM(204), SITE(173422), t262232, uint32_t(1)); }); }); Value X_103888 = ({ const Value t262233 = G.lot3_5320; ({ const Value t262234[] = {l_103886}; invoke(t262233, NM(379), SITE(173423), t262234, uint32_t(1)); }); }); Value T4_103889 = get(c2_103885, NM(828), SITE(173424));
(void)({ const Value t262237 = ({ const Value t262235 = G.lot3_5320; ({ const Value t262236[] = {l_103886}; invoke(t262235, NM(879), SITE(173425), t262236, uint32_t(1)); }); }); ({ const Value t262238[] = {Value(function(w19742, "", 2, {c2_103885, p_103884}, 2))}; invoke(t262237, NM(21), SITE(173426), t262238, uint32_t(1)); }); });

(void)({ const Value t262239 = p_103884; ({ const Value t262240[] = {TX(16949), X_103888, Value(3.24), Value(0.43), f19744(listed({Value(255.0), Value(226.0), Value(150.0)}), G16_103887)}; invoke(t262239, NM(122), SITE(173427), t262240, uint32_t(5)); }); });
(void)({ const Value t262241 = p_103884; ({ const Value t262242[] = {TX(16950), X_103888, Value(2.86), Value(0.2), f19744(listed({Value(255.0), Value(240.0), Value(214.0)}), G16_103887), TX(11), Value(600.0)}; invoke(t262241, NM(122), SITE(173428), t262242, uint32_t(7)); }); });
if (less(G16_103887, Value(0.01), 1)) {
{
{ double i_103904 = 0.0;
for (; (i_103904 < 15.0); (i_103904 = (i_103904 + 1.0))) {
for (Walk t262244(listed({Value(2.67), Value(3.67)})); t262244.next();) { Value y_103905 = t262244.now();
(void)({ const Value t262245 = p_103884; ({ const Value t262246[] = {Value(({ double t262247 = (num(X_103888) - 1.62); (t262247 + (i_103904 * 0.2315)); })), y_103905, Value(0.034), f19744(listed({Value(255.0), Value(232.0), Value(170.0)}), G16_103887), Value(0.0)}; invoke(t262245, NM(112), SITE(173429), t262246, uint32_t(5)); }); });
}
} }
(void)({ const Value t262248 = p_103884; ({ const Value t262249[] = {X_103888, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G16_103887))), Value(1.3)}; invoke(t262248, NM(314), SITE(173430), t262249, uint32_t(6)); }); });
}
}
Value P14_103891 = ({ const Value t262250 = G.lot3_5320; ({ const Value t262251[] = {l_103886}; invoke(t262250, NM(879), SITE(173431), t262251, uint32_t(1)); }); }); Value cols_103892 = listed({TX(4066), TX(16951), TX(16952), TX(16953)});
{ double n3_103906 = 0.0;
for (; ({ double t262253 = (n3_103906 + 1.0); less(Value(t262253), lengthOf(P14_103891, SITE(173432)), 0); }); (n3_103906 = (n3_103906 + 1.0))) {
{ double i_103907 = 1.0;
for (; (i_103907 < 14.0); (i_103907 = (i_103907 + 1.0))) {
{
double u_103908 = (i_103907 / 14.0); Value a2_103909 = ({ const Value t262255[] = {element(P14_103891, n3_103906), element(P14_103891, (n3_103906 + 1.0)), Value(u_103908)}; call(G.mix34_5281, undefined, t262255, uint32_t(3)); }); double y_103910 = (4.5 - (((0.62 * 4.0) * u_103908) * (1.0 - u_103908))); double o_103911 = ((({ double t262260 = (num(({ const Value t262256 = G.lot3_5320; ({ const Value t262257[] = {c2_103885, Value(n3_103906)}; invoke(t262256, NM(101), SITE(173433), t262257, uint32_t(2)); }); })) * (1.0 - u_103908)); Jmax(t262260, (num(({ const Value t262258 = G.lot3_5320; ({ const Value t262259[] = {c2_103885, Value((n3_103906 + 1.0))}; invoke(t262258, NM(101), SITE(173434), t262259, uint32_t(2)); }); })) * u_103908)); }) * 0.75) + 0.13); double w2_103912 = ({ double t262264 = (0.05 * std::sin(({ double t262262 = ({ double t262261 = (num(T4_103889) * 2.1); (t262261 + (i_103907 * 1.7)); }); (t262262 + n3_103906); }))); (t262264 + (0.03 * std::sin(({ double t262263 = (num(T4_103889) * 3.7); (t262263 + i_103907); })))); });
(void)({ Value t262269 = get(p_103884, NM(7), SITE(173436)); ({ const Value t262268 = ({ const Value t262266 = element(cols_103892, Jmod(({ double t262265 = i_103907; (t262265 + n3_103906); }), 4.0)); ({ const Value t262267[] = {regex(TX(6626), "g"), Value(function(w19746, "", 1, {Value(o_103911)}, 2))}; invoke(t262266, NM(1534), SITE(173435), t262267, uint32_t(2)); }); }); set(t262269, NM(25), t262268, SITE(173437)); t262268; }); });
(void)({ const Value t262270 = get(p_103884, NM(7), SITE(173438)); invoke(t262270, NM(159), SITE(173439), nullptr, uint32_t(0)); });
(void)({ const Value t262271 = get(p_103884, NM(7), SITE(173440)); ({ const Value t262272[] = {Value((num(a2_103909) - 0.09)), Value(y_103910)}; invoke(t262271, NM(166), SITE(173441), t262272, uint32_t(2)); }); });
(void)({ const Value t262273 = get(p_103884, NM(7), SITE(173442)); ({ const Value t262274[] = {add(a2_103909, Value(0.09)), Value((y_103910 - 0.01))}; invoke(t262273, NM(165), SITE(173443), t262274, uint32_t(2)); }); });
(void)({ const Value t262275 = get(p_103884, NM(7), SITE(173444)); ({ const Value t262276[] = {add(a2_103909, Value(w2_103912)), Value((y_103910 - 0.26))}; invoke(t262275, NM(165), SITE(173445), t262276, uint32_t(2)); }); });
(void)({ const Value t262277 = get(p_103884, NM(7), SITE(173446)); invoke(t262277, NM(164), SITE(173447), nullptr, uint32_t(0)); });
(void)({ const Value t262278 = get(p_103884, NM(7), SITE(173448)); invoke(t262278, NM(161), SITE(173449), nullptr, uint32_t(0)); });
}
} }
} }
double H6_103893 = (num(get(element(l_103886, 3.0), NM(235), SITE(173450))) - 3.2); Value w_103894 = ({ const Value t262279[] = {get(c2_103885, NM(122), SITE(173451)), Value(0.5), Value(0.7)}; call(G.st_5283, undefined, t262279, uint32_t(3)); });
if (truthy(w_103894)) {
{
(void)({ const Value t262280 = p_103884; ({ const Value t262281[] = {w_103894, Value(function(w19747, "", 1, {Value(H6_103893)}, 2))}; invoke(t262280, NM(982), SITE(173452), t262281, uint32_t(2)); }); });
}
}
(void)({ const Value t262282 = l_103886; ({ const Value t262283[] = {Value(function(w19748, "", 2, {c2_103885, p_103884}, 2))}; invoke(t262282, NM(21), SITE(173453), t262283, uint32_t(1)); }); });
return undefined;
}
// function 165559
Value w19771(const Call& c) { (void)c;   Box* s2_104005 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_104005->v = Value(Jmod((num(s2_104005->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// cross 167132
Value w19966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104790 = c[0]; Value n3_104791 = c[1]; Value u_104792 = c[2]; 
const Value t264801 = listOf(({ const Value t264800[] = {n3_104791}; call(G.cell2_5402, undefined, t264800, uint32_t(1)); })); Value x_104793 = element(t264801, 0.0); Value y_104794 = element(t264801, 1.0); Value W8_104795 = element(t264801, 2.0); Value h4_104796 = element(t264801, 3.0); double a2_104797 = (num(W8_104795) * 0.3); double b_104798 = (num(h4_104796) * 0.28);
for (Walk t264802(listed({listed({({ const Value t264804[] = {Value((num(u_104792) / 0.4))}; call(G.clamp49_5387, undefined, t264804, uint32_t(1)); }), listed({Value(({ double t264805 = (num(x_104793) - a2_104797); (t264805 + f19967(1.0, n3_104791, W8_104795)); })), ({ Value t264806 = add(y_104794, Value(b_104798)); add(t264806, Value(f19967(2.0, n3_104791, W8_104795))); })}), listed({({ Value t264807 = add(x_104793, Value(a2_104797)); add(t264807, Value(f19967(3.0, n3_104791, W8_104795))); }), Value(({ double t264808 = (num(y_104794) - b_104798); (t264808 + f19967(4.0, n3_104791, W8_104795)); }))})}), listed({({ const Value t264809[] = {Value(((num(u_104792) - 0.6) / 0.4))}; call(G.clamp49_5387, undefined, t264809, uint32_t(1)); }), listed({({ Value t264810 = add(x_104793, Value(a2_104797)); add(t264810, Value(f19967(5.0, n3_104791, W8_104795))); }), ({ Value t264811 = add(y_104794, Value(b_104798)); add(t264811, Value(f19967(6.0, n3_104791, W8_104795))); })}), listed({Value(({ double t264812 = (num(x_104793) - a2_104797); (t264812 + f19967(7.0, n3_104791, W8_104795)); })), Value(({ double t264813 = (num(y_104794) - b_104798); (t264813 + f19967(8.0, n3_104791, W8_104795)); }))})})})); t264802.next();) { const Value t264803 = listOf(t264802.now()); Value q2_104801 = element(t264803, 0.0); Value s2_104802 = element(t264803, 1.0); Value e_104803 = element(t264803, 2.0);
if (less(q2_104801, Value(0.0), 1)) {
(void)({ const Value t264814 = p_104790; ({ const Value t264815[] = {listed({s2_104802, listed({({ const Value t264816[] = {element(s2_104802, 0.0), element(e_104803, 0.0), q2_104801}; call(G.mix37_5388, undefined, t264816, uint32_t(3)); }), ({ const Value t264817[] = {element(s2_104802, 1.0), element(e_104803, 1.0), q2_104801}; call(G.mix37_5388, undefined, t264817, uint32_t(3)); })})}), TX(17238), Value(0.0042)}; invoke(t264814, NM(183), SITE(175477), t264815, uint32_t(3)); }); });
}
}
return undefined;
}
// at14 168664
Value f20208(double sx_105601, Value f3_105602, Value p_105578, double X_105580, double Y_105581) { 
return ({ const Value t266887 = p_105578; ({ const Value t266888[] = {Value(X_105580), Value(Y_105581), f3_105602, Value(0.0), Value(sx_105601), Value(1.0)}; invoke(t266887, NM(431), SITE(176367), t266888, uint32_t(6)); }); });
}
// SHED 169282
Value w20280(const Call& c) { (void)c;     Value wet7_105903 = c[0]; 
return made(SHAPE(2764), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_105903) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_105903) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_105903) ? listed({listed({Value(0.0), TX(6947), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4396), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17603), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w20281, "back", 3, {wet7_105903}, 2)), Value(function(w20282, "live", 3, {wet7_105903}, 2)), Value(function(w20284, "over", 1, {}, 2))});
}
// HALL4 169319
Value w20286(const Call& c) { (void)c;     Value kind3_105917 = c[0]; 
return made(SHAPE(1032), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4397), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w20287, "back", 4, {}, 2)), Value(function(w20290, "live", 3, {kind3_105917}, 2)), Value(function(w20291, "over", 1, {}, 2))});
}
// function 169831
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106124 = c[0]; 
(void)({ const Value t268234 = p2_106124; ({ const Value t268235[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t268234, NM(315), SITE(177073), t268235, uint32_t(4)); }); });
(void)({ const Value t268236 = p2_106124; ({ const Value t268237[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17747), G.INK21_5463, Value(0.05)}; invoke(t268236, NM(126), SITE(177074), t268237, uint32_t(7)); }); });
(void)({ const Value t268238 = p2_106124; ({ const Value t268239[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17747), G.INK21_5463, Value(0.04)}; invoke(t268238, NM(126), SITE(177075), t268239, uint32_t(7)); }); });
(void)({ const Value t268240 = p2_106124; ({ const Value t268241[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5565), Value(0.04)}; invoke(t268240, NM(255), SITE(177076), t268241, uint32_t(3)); }); });
for (Walk t268242(listed({Value((-0.52)), Value(0.32)})); t268242.next();) { Value x_106125 = t268242.now();
(void)({ const Value t268243 = p2_106124; ({ const Value t268244[] = {x_106125, Value(0.13), Value(0.13), TX(5173)}; invoke(t268243, NM(112), SITE(177077), t268244, uint32_t(4)); }); });
}
(void)({ const Value t268245 = p2_106124; ({ const Value t268246[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17479)}; invoke(t268245, NM(216), SITE(177078), t268246, uint32_t(5)); }); });
return undefined;
}
// outside 169901
Value w20391(const Call& c) { (void)c;     Value q2_106157 = c[0]; 
return made(SHAPE(2786), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4586), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1127), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17754), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w20392, "back", 3, {}, 2)), Value(function(w20393, "live", 3, {}, 2))});
}
// back 169966
Value w20401(const Call& c) { Globals& G = *now_; (void)c;     Value p_106184 = c[0]; Value w_106185 = c[1]; Value h4_106186 = c[2]; Value q2_106187 = c[3]; 
(void)({ const Value t268401[] = {p_106184, Value((-0.1)), add(w_106185, Value(0.2)), add(h4_106186, Value(0.2)), TX(16993)}; call(G.block6_5430, undefined, t268401, uint32_t(5)); });
(void)({ const Value t268402 = p_106184; ({ const Value t268403[] = {Value((-0.1)), Value((-2.0)), add(w_106185, Value(0.2)), Value(2.0), ({ const Value t268404 = p_106184; ({ const Value t268405[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17777)}), listed({Value(1.0), TX(17778)})}; invoke(t268404, NM(236), SITE(177134), t268405, uint32_t(6)); }); }), Value(0.0)}; invoke(t268402, NM(126), SITE(177135), t268403, uint32_t(6)); }); });
(void)({ const Value t268406 = p_106184; ({ const Value t268407[] = {Value(2.35), Value(1.35), Value(function(w20402, "", 1, {}, 2))}; invoke(t268406, NM(431), SITE(177136), t268407, uint32_t(3)); }); });
(void)({ const Value t268408 = p_106184; ({ const Value t268409[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t268410 = p_106184; ({ const Value t268411[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17749)}), listed({Value(1.0), TX(17748)})}; invoke(t268410, NM(236), SITE(177137), t268411, uint32_t(6)); }); }), TX(17566), Value(0.0), Value(0.06)}; invoke(t268408, NM(126), SITE(177138), t268409, uint32_t(8)); }); });
(void)({ const Value t268412 = p_106184; ({ const Value t268413[] = {Value(0.22), Value(0.0), Value(function(w20403, "", 1, {}, 2))}; invoke(t268412, NM(431), SITE(177139), t268413, uint32_t(3)); }); });
if (truthy(get(q2_106187, NM(844), SITE(177140)))) {
(void)({ const Value t268414[] = {p_106184, get(q2_106187, NM(844), SITE(177141)), Value(4.4), Value(1.0)}; call(G.auto_5422, undefined, t268414, uint32_t(4)); });
}
return undefined;
}
// function 170039
Value w20414(const Call& c) { (void)c;     Value p2_106219 = c[0]; 
(void)({ const Value t268522 = p2_106219; ({ const Value t268523[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t268522, NM(315), SITE(177189), t268523, uint32_t(4)); }); });
(void)({ const Value t268524 = p2_106219; ({ const Value t268525[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7077)}; invoke(t268524, NM(126), SITE(177190), t268525, uint32_t(5)); }); });
for (Walk t268526(listed({Value(0.14), Value(0.28)})); t268526.next();) { Value y_106220 = t268526.now();
(void)({ const Value t268527 = p2_106219; ({ const Value t268528[] = {listed({listed({Value((-0.34)), y_106220}), listed({Value(0.34), y_106220})}), TX(17790), Value(0.012)}; invoke(t268527, NM(183), SITE(177191), t268528, uint32_t(3)); }); });
}
(void)({ const Value t268529 = p2_106219; ({ const Value t268530[] = {TX(17791), Value(0.0), Value(0.16), Value(0.12), TX(6270)}; invoke(t268529, NM(122), SITE(177192), t268530, uint32_t(5)); }); });
return undefined;
}
// dusk 170105
Value w20425(const Call& c) { (void)c;     Value q2_106241 = c[0]; 
Value e_106242 = ({ Value t268587; t268587 = ({ const Value t268590 = ({ const Value t268589 = ({ const Value t268588 = get(q2_106241, NM(302), SITE(177218)); if (t268588.none()) goto L268586; get(t268588, NM(77), SITE(177219)); }); if (t268589.none()) goto L268586; get(t268589, NM(1978), SITE(177220)); }); if (t268590.none()) goto L268586; get(t268590, NM(75), SITE(177221)); }); L268586: t268587; });
return made(SHAPE(2812), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4586), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4719), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(17797), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w20426, "back", 3, {e_106242}, 2)), Value(function(w20427, "live", 3, {e_106242}, 2)), Value(function(w20429, "over", 1, {}, 2))});
}
// back 170178
Value w20435(const Call& c) { Globals& G = *now_; (void)c;     Value p_106268 = c[0]; Value w_106269 = c[1]; Value h4_106270 = c[2]; 
(void)({ const Value t268678[] = {p_106268, w_106269, h4_106270, TX(17814), TX(17815)}; call(G.night10_5427, undefined, t268678, uint32_t(5)); });
(void)({ const Value t268679[] = {p_106268, w_106269, h4_106270, Value(2.0), Value(30.0)}; call(G.stars_5475, undefined, t268679, uint32_t(5)); });
(void)({ const Value t268680 = p_106268; ({ const Value t268681[] = {Value((-0.1)), Value(0.3), add(w_106269, Value(0.2)), Value(0.5), TX(17816), Value(0.0)}; invoke(t268680, NM(126), SITE(177259), t268681, uint32_t(6)); }); });
{ double i_106271 = 0.0;
for (; (i_106271 < 26.0); (i_106271 = (i_106271 + 1.0))) {
(void)({ const Value t268683 = p_106268; ({ const Value t268684[] = {Value((num(({ const Value t268685[] = {Value(i_106271), Value(1.0)}; call(G.hash_224, undefined, t268685, uint32_t(2)); })) * num(w_106269))), Value((0.34 + (0.4 * num(({ const Value t268686[] = {Value(i_106271), Value(2.0)}; call(G.hash_224, undefined, t268686, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(17817), Value(0.0)}; invoke(t268683, NM(126), SITE(177260), t268684, uint32_t(6)); }); });
} }
(void)({ const Value t268687 = p_106268; ({ const Value t268688[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17621)}; invoke(t268687, NM(221), SITE(177261), t268688, uint32_t(2)); }); });
{ double i_106272 = 0.0;
for (; (i_106272 < 9.0); (i_106272 = (i_106272 + 1.0))) {
(void)({ const Value t268690 = p_106268; ({ const Value t268691[] = {Value((5.7 + (Jmod(i_106272, 5.0) * 0.5))), Value((1.5 + (double(i32((i_106272 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t268692 = listed({TX(17268), TX(4155), TX(17588), TX(17818)}); element(t268692, Jmod(i_106272, 4.0)); })}; invoke(t268690, NM(126), SITE(177262), t268691, uint32_t(5)); }); });
} }
(void)({ const Value t268693 = p_106268; ({ const Value t268694[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4065), Value(0.12)}; invoke(t268693, NM(255), SITE(177263), t268694, uint32_t(3)); }); });
(void)({ const Value t268695 = p_106268; ({ const Value t268696[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4065), Value(0.12)}; invoke(t268695, NM(255), SITE(177264), t268696, uint32_t(3)); }); });
(void)({ const Value t268697 = p_106268; ({ const Value t268698[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4065), Value(0.14)}; invoke(t268697, NM(255), SITE(177265), t268698, uint32_t(3)); }); });
(void)({ const Value t268699 = p_106268; ({ const Value t268700[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(17819), Value(0.05)}; invoke(t268699, NM(255), SITE(177266), t268700, uint32_t(3)); }); });
(void)({ const Value t268701 = p_106268; ({ const Value t268702[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17479), G.INK21_5463, Value(0.02)}; invoke(t268701, NM(126), SITE(177267), t268702, uint32_t(7)); }); });
(void)({ const Value t268703[] = {p_106268, w_106269, TX(17820), Value(0.36)}; call(G.tarmac2_5429, undefined, t268703, uint32_t(4)); });
(void)({ const Value t268704 = p_106268; ({ const Value t268705[] = {Value((-0.1)), Value(0.36), add(w_106269, Value(0.2)), Value(0.1), TX(4229)}; invoke(t268704, NM(126), SITE(177268), t268705, uint32_t(5)); }); });
{ double a2_106273 = 0.0;
for (; less(Value(a2_106273), w_106269, 0); (void)(a2_106273 = (a2_106273 + 0.5))) {
(void)({ const Value t268707 = p_106268; ({ const Value t268708[] = {Value(a2_106273), Value(0.36), Value(0.25), Value(0.1), TX(4473), Value(0.0)}; invoke(t268707, NM(126), SITE(177269), t268708, uint32_t(6)); }); });
} }
(void)({ const Value t268709[] = {p_106268, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5478, undefined, t268709, uint32_t(4)); });
for (Walk t268710(listed({Value(0.6), Value(7.2)})); t268710.next();) { Value a2_106274 = t268710.now();
{
(void)({ const Value t268711 = p_106268; ({ const Value t268712[] = {Value((num(a2_106274) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5565)}; invoke(t268711, NM(126), SITE(177270), t268712, uint32_t(5)); }); });
(void)({ const Value t268713 = p_106268; ({ const Value t268714[] = {Value((num(a2_106274) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5565)}; invoke(t268713, NM(126), SITE(177271), t268714, uint32_t(5)); }); });
}
}
return undefined;
}
// function 170341
Value w20453(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106319 = c.fn->held_()[0]; const Value k_106323 = c.fn->held_()[1]; const Value o_106321 = c.fn->held_()[2];  Value p2_106324 = c[0]; 
(void)({ Arr* t268832 = array(4); t268832->push(p2_106324); t268832->push(Value((num(w_106319) / num(k_106323)))); t268832->push(Value(0.12)); spread(t268832, ({ const Value t268833 = get(o_106321, NM(2297), SITE(177336)); truthy(t268833) ? t268833 : Value(array()); })); const Value t268832r = call(G.hills4_5472, undefined, t268832->a, uint32_t(t268832->n)); keep(t268832); t268832r; });
(void)({ const Value t268834[] = {p2_106324, Value((num(w_106319) / num(k_106323))), Value(0.08), get(o_106321, NM(219), SITE(177337))}; call(G.trees2_5473, undefined, t268834, uint32_t(4)); });
return undefined;
}
// function 170800
Value w20557(const Call& c) { (void)c;     Value p2_106662 = c[0]; Value h4_106663 = c[1]; 
return ({ const Value t269626 = p2_106662; ({ const Value t269627[] = {add(element(h4_106663, 0.0), Value(0.09)), Value((num(element(h4_106663, 1.0)) - 0.06)), Value(function(w20558, "", 1, {}, 2))}; invoke(t269626, NM(431), SITE(177706), t269627, uint32_t(3)); }); });
}
// over 170879
Value w20576(const Call& c) { (void)c;     Value p_106717 = c[0]; Value t_106718 = c[1]; Value q3_106719 = c[2]; 
(void)({ const Value t269745 = p_106717; ({ const Value t269746[] = {Value(0.96), Value((num(get(q3_106719, NM(200), SITE(177763))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t269745, NM(314), SITE(177764), t269746, uint32_t(5)); }); });
return undefined;
}
// does 171238
Value w20647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106929 = c[0]; 
for (Walk t270275(({ const Value t270276 = s2_106929; ({ const Value t270277[] = {TX(197)}; invoke(t270276, NM(20), SITE(178049), t270277, uint32_t(1)); }); })); t270275.next();) { Value q2_106930 = t270275.now();
{
const Value t270280 = listOf(({ const Value t270278 = q2_106930; ({ const Value t270279[] = {TX(115)}; invoke(t270278, NM(20), SITE(178050), t270279, uint32_t(1)); }); })); Value who4_106931 = element(t270280, 0.0); Value what_106932 = element(t270280, 1.0);
(void)({ const Value t270281 = what_106932; put(get(self, NM(4012), SITE(178051)), who4_106931, t270281); t270281; });
(void)({ const Value t270283 = get(self, NM(457), SITE(178052)); const Value t270284 = who4_106931; Value t270282 = element(t270283, t270284); if (t270282.none()) { t270282 = get(self, NM(122), SITE(178053)); put(t270283, t270284, t270282); } t270282; });
if (({ Value t270286 = ({ const Value t270285[] = {who4_106931}; call(G.LOOK7_5470, undefined, t270285, uint32_t(1)); }); !equal(t270286, get(G.LOOKS4_5170, NM(908), SITE(178054))); })) {
(void)({ Value t270288; t270288 = ({ const Value t270289 = get(self, NM(1033), SITE(178055)); if (t270289.none()) goto L270287; ({ const Value t270290[] = {who4_106931}; invoke(t270289, NM(232), SITE(178056), t270290, uint32_t(1)); }); }); L270287: t270288; });
}
}
}
return undefined;
}
// function 171901
Value w20746(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_107120 = c.fn->held_()[0];   
if (({ Value t271210 = get(self, NM(101), SITE(179038)); equal(t271210, get(own8_107120, NM(49), SITE(179039))); })) {
{
(void)({ const Value t271211 = self; invoke(t271211, NM(2098), SITE(179040), nullptr, uint32_t(0)); });
(void)({ const Value t271212 = self; ({ const Value t271213[] = {listed({TX(2897), get(own8_107120, NM(49), SITE(179041))})}; invoke(t271212, NM(920), SITE(179042), t271213, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172051
Value w20771(const Call& c) { (void)c;     Value o_107183 = c[0]; const Value t271475 = listOf(c[1]); Value k_107184 = element(t271475, 0.0); Value v_107185 = element(t271475, 1.0); 
return ({ ({ const Value t271477 = add(({ const Value t271476 = element(o_107183, k_107184); truthy(t271476) ? t271476 : Value(0.0); }), v_107185); put(o_107183, k_107184, t271477); t271477; }); (o_107183); });
}
// evening 172103
Value w20789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271570 = std::floor((chance() * 1000000000.0)); set(self, NM(106), Value(t271570), SITE(179457)); t271570; });
Value u_107224 = ({ const Value t271571 = self; ({ const Value t271572[] = {TX(3007)}; invoke(t271571, NM(3611), SITE(179458), t271572, uint32_t(1)); }); }); Value l_107225 = get(({ const Value t271573 = self; ({ const Value t271574[] = {TX(3005)}; invoke(t271573, NM(3611), SITE(179459), t271574, uint32_t(1)); }); }), NM(1727), SITE(179460)); Value signed2_107226 = get(({ const Value t271575 = self; ({ const Value t271576[] = {TX(3006)}; invoke(t271575, NM(3611), SITE(179461), t271576, uint32_t(1)); }); }), NM(1727), SITE(179462)); Value own8_107228 = element(get(u_107224, NM(1389), SITE(179463)), 0.0); Value quick2_107229 = ({ Value t271578; t271578 = ({ const Value t271581 = ({ const Value t271579 = signed2_107226; ({ const Value t271580[] = {Value(function(w20791, "", 1, {}, 2))}; invoke(t271579, NM(355), SITE(179464), t271580, uint32_t(1)); }); }); if (t271581.none()) goto L271577; get(t271581, NM(928), SITE(179465)); }); L271577: t271578; }); Value all6_107230 = ({ const Value t271582 = get(get(self, NM(3520), SITE(179466)), NM(270), SITE(179467)); truthy(t271582) ? t271582 : get(get(self, NM(3520), SITE(179468)), NM(1389), SITE(179469)); });
(void)({ const Value t271583 = get(self, NM(4020), SITE(179470)); ({ const Value t271584[] = {made(SHAPE(2876), {G.STARTS_4675, ({ Obj* t271585 = object(2); copyInto(t271585, f20790(own8_107228)); t271585->put(NM(2277), f5112(u_107224, own8_107228)); Value{t271585}; }), ({ const Value t271586 = l_107225; ({ const Value t271587[] = {Value(function(w20792, "", 1, {}, 2))}; invoke(t271586, NM(16), SITE(179471), t271587, uint32_t(1)); }); }), (truthy(quick2_107229) ? f20790(quick2_107229) : made(SHAPE(1039), {Value(9.0), Value(0.0)})), Value(function(w20793, "info", 1, {all6_107230}, 2))})}; invoke(t271583, NM(448), SITE(179472), t271584, uint32_t(1)); }); });
return undefined;
}
// known 172194
Value w20837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(77), SITE(179845)), NM(1907), SITE(179846)), NM(1447), SITE(179847)), Value(0.0), 1));
}
// feel 172215
Value w20844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107357 = c[0]; 
Value n3_107358 = ({ const Value t272009[] = {made(SHAPE(772), {get(f3_107357, NM(167), SITE(179880))})}; call(G.feelAt_4731, undefined, t272009, uint32_t(1)); }); Value l_107359 = element(G.FEEL_4730, n3_107358); Value x_107360 = ({ Value t272010 = G.FEEL_4730; element(t272010, add(n3_107358, Value(1.0))); }); double up6_107361 = (looseEqual(get(f3_107357, NM(1198), SITE(179883)), null) ? 0.0 : ({ double t272011 = std::floor(num(get(f3_107357, NM(167), SITE(179881)))); (t272011 - std::floor(num(get(f3_107357, NM(1198), SITE(179882))))); }));
return glue({TX(18294), ((up6_107361 > 0.0) ? glue({TX(18295), Value(up6_107361), TX(18068)}) : TX(2)), TX(18296), Value(std::floor(num(get(f3_107357, NM(167), SITE(179884))))), TX(18297), ({ const Value t272012[] = {get(l_107359, NM(397), SITE(179885))}; call(G.h3_5539, undefined, t272012, uint32_t(1)); }), TX(18298), (looseEqual(get(f3_107357, NM(1198), SITE(179886)), null) ? TX(2) : TX(2840)), TX(18299), get(f3_107357, NM(167), SITE(179887)), TX(18300), (looseEqual(get(f3_107357, NM(1198), SITE(179889)), null) ? TX(2) : glue({TX(18301), get(f3_107357, NM(1198), SITE(179888)), TX(18300)})), ({ const Value t272017 = ({ const Value t272015 = ({ const Value t272013 = G.FEEL_4730; ({ const Value t272014[] = {Value(1.0)}; invoke(t272013, NM(211), SITE(179890), t272014, uint32_t(1)); }); }); ({ const Value t272016[] = {Value(function(w20845, "", 1, {}, 2))}; invoke(t272015, NM(16), SITE(179891), t272016, uint32_t(1)); }); }); ({ const Value t272018[] = {TX(2)}; invoke(t272017, NM(17), SITE(179892), t272018, uint32_t(1)); }); }), TX(18302), ({ const Value t272019[] = {get(l_107359, NM(1975), SITE(179893))}; call(G.h3_5539, undefined, t272019, uint32_t(1)); }), TX(2642), (truthy(x_107360) ? glue({TX(18303), get(x_107360, NM(53), SITE(179894)), TX(18304), ({ const Value t272020[] = {({ Value t272024 = ({ const Value t272021 = element(get(x_107360, NM(1975), SITE(179895)), 0.0); invoke(t272021, NM(1974), SITE(179896), nullptr, uint32_t(0)); }); add(t272024, ({ const Value t272022 = get(x_107360, NM(1975), SITE(179897)); ({ const Value t272023[] = {Value(1.0)}; invoke(t272022, NM(211), SITE(179898), t272023, uint32_t(1)); }); })); })}; call(G.h3_5539, undefined, t272020, uint32_t(1)); }), TX(2642)}) : TX(2)), TX(2687)});
}
// function 172494
Value w20927(const Call& c) { (void)c;      
return Value(1.0);
}
// flatWay 174092
Value w21115(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(181499)), Value(520.0), 2));
}
// pick6 174094
Value w21117(const Call& c) { Globals& G = *now_; (void)c;     Value k_107709 = c[0]; Value o_107710 = c[1]; Value on13_107711 = c[2]; 
Value q2_107712 = f4635(o_107710, (((!truthy(call(G.flatWay_5783, undefined, nullptr, uint32_t(0))) || !truthy(G.sheet9_5774)) || (equal(G.sheet9_5774, TX(1268)) && equal(get(G.S36_5579, NM(1017), SITE(181503)), TX(2780)))) ? ({ 0.0; undefined; }) : Value((truthy(({ const Value t273642[] = {o_107710}; call(G.long4_5784, undefined, t273642, uint32_t(1)); })) ? (num(global(NM(9), SITE(181501))) - 214.0) : Jmin(364.0, ((num(global(NM(9), SITE(181502))) - 214.0) / 2.0))))));
return glue({TX(18504), get(q2_107712, NM(22), SITE(181504)), TX(4791), ({ const Value t273645 = ({ const Value t273643 = get(q2_107712, NM(183), SITE(181505)); ({ const Value t273644[] = {Value(function(w21118, "", 2, {k_107709, on13_107711, q2_107712}, 2))}; invoke(t273643, NM(16), SITE(181506), t273644, uint32_t(1)); }); }); ({ const Value t273646[] = {TX(2)}; invoke(t273645, NM(17), SITE(181507), t273646, uint32_t(1)); }); }), TX(2687)});
}
// sky 174129
Value w21144(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107757 = get(G.tour_5823, NM(179), SITE(181689)); bool own8_107758 = ({ Value t273818 = get(q2_107757, NM(410), SITE(181690)); equal(t273818, Value(G.MINE_1443)); });
return glue({(truthy(({ Value t273820; t273820 = get(({ const Value t273821 = get(G.tour_5823, NM(119), SITE(181691)); if (t273821.none()) goto L273819; get(t273821, NM(78), SITE(181692)); }), NM(846), SITE(181693)); L273819: t273820; })) ? TX(18533) : TX(2)), ({ const Value t273822[] = {TX(18537), TX(18538), G.HOURS2_4525, get(q2_107757, NM(102), SITE(181694)), TX(18625)}; call(G.ask_5786, undefined, t273822, uint32_t(5)); }), (looseEqual(get(G.tour_5823, NM(102), SITE(181697)), null) ? TX(2) : ({ const Value t273823[] = {TX(18626), TX(18627), Value(num(({ const Value t273824 = Value(Jmod(num(get(G.tour_5823, NM(102), SITE(181695))), 24.0)); ({ const Value t273825[] = {Value(1.0)}; invoke(t273824, NM(174), SITE(181696), t273825, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_5790, undefined, t273823, uint32_t(4)); })), ({ const Value t273826[] = {TX(18628), TX(18629), G.PACES_4526, get(q2_107757, NM(480), SITE(181698))}; call(G.ask_5786, undefined, t273826, uint32_t(4)); }), ({ const Value t273827[] = {TX(18534), TX(18535), G.SKIES2_4527, get(q2_107757, NM(410), SITE(181699)), ({ const Value t273831 = ({ Value t273829; t273829 = ({ const Value t273830 = get(G.tour_5823, NM(2237), SITE(181700)); if (t273830.none()) goto L273828; get(t273830, NM(48), SITE(181701)); }); L273828: t273829; }); truthy(t273831) ? t273831 : TX(2); })}; call(G.ask_5786, undefined, t273827, uint32_t(5)); }), TX(18603), (own8_107758 ? glue({({ const Value t273832[] = {TX(18630), TX(18631), get(q2_107757, NM(845), SITE(181702)), Value(1.0)}; call(G.slide3_5790, undefined, t273832, uint32_t(4)); }), ({ const Value t273833[] = {TX(18632), TX(6935), get(q2_107757, NM(103), SITE(181703)), Value(1.0), TX(18633)}; call(G.slide3_5790, undefined, t273833, uint32_t(5)); }), ({ const Value t273834[] = {TX(18634), TX(18635), get(q2_107757, NM(1145), SITE(181704)), Value(1.0)}; call(G.slide3_5790, undefined, t273834, uint32_t(4)); }), ({ const Value t273835[] = {TX(18636), TX(18637), get(q2_107757, NM(273), SITE(181705)), Value(1.0)}; call(G.slide3_5790, undefined, t273835, uint32_t(4)); }), ({ const Value t273836[] = {TX(18638), TX(14209), get(q2_107757, NM(1179), SITE(181706)), Value(1.0)}; call(G.slide3_5790, undefined, t273836, uint32_t(4)); })}) : TX(18639)), TX(18603), ({ const Value t273837[] = {TX(18640), TX(18641), ({ const Value t273838 = G.KINDS__1445; ({ const Value t273839[] = {Value(function(w21145, "", 1, {}, 2))}; invoke(t273838, NM(16), SITE(181707), t273839, uint32_t(1)); }); }), get(q2_107757, NM(321), SITE(181708)), TX(18642)}; call(G.ask_5786, undefined, t273837, uint32_t(5)); }), ({ const Value t273840[] = {TX(18643), TX(18644), G.SEASONS_4528, get(q2_107757, NM(1344), SITE(181709)), TX(18645)}; call(G.ask_5786, undefined, t273840, uint32_t(5)); })});
}
// function 174246
Value w21192(const Call& c) { Globals& G = *now_; (void)c;     Value k_107826 = c[0]; 
return ({ const Value t274111 = ({ const Value t274108 = G.SKYSET_5812; ({ const Value t274109[] = {k_107826}; invoke(t274108, NM(277), SITE(181923), t274109, uint32_t(1)); }); }); truthy(t274111) ? t274111 : Value(({ Value t274110 = element(get(G.tour_5823, NM(179), SITE(181924)), k_107826); equal(t274110, element(G.TOUR_4520, k_107826)); })); });
}
// function 174845
Value w21303(const Call& c) { (void)c;   const Value l_107921 = c.fn->held_()[0];  Value b_107922 = c[0]; 
return ({ const Value t274644 = get(b_107922, NM(18), SITE(182392)); ({ const Value t274645[] = {TX(4941), ({ const Value t274646 = l_107921; ({ const Value t274647[] = {({ const Value t274648 = get(get(b_107922, NM(2359), SITE(182393)), NM(167), SITE(182394)); ({ const Value t274649[] = {Value(1.0)}; invoke(t274648, NM(211), SITE(182395), t274649, uint32_t(1)); }); })}; invoke(t274646, NM(277), SITE(182396), t274647, uint32_t(1)); }); })}; invoke(t274644, NM(19), SITE(182397), t274645, uint32_t(2)); }); });
}
// function 174887
Value w21329(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
}
// function 175464
Value w21356(const Call& c) { Globals& G = *now_; (void)c;     Value e_107964 = c[0]; 
Value l_107965 = ({ const Value t274797 = get(e_107964, NM(422), SITE(182557)); truthy(t274797) ? t274797 : Value(0.0); }); Value k_107966 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_107965);
(void)({ const Value t274798[] = {get(G.WARM_37, NM(1941), SITE(182559))}; call(global(NM(1212), SITE(182558)), undefined, t274798, uint32_t(1)); });
if (less(k_107966, get(G.WARM_37, NM(135), SITE(182560)), 2)) {
(void)({ const Value t274799 = k_107966; set(G.WARM_37, NM(135), t274799, SITE(182561)); t274799; });
} else {
(void)({ Value t274802 = G.WARM_37; ({ const Value t274801 = ({ const Value t274800[] = {Value(function(w21357, "", 0, {k_107966}, 2)), Value(60000.0)}; call(global(NM(1028), SITE(182562)), undefined, t274800, uint32_t(2)); }); set(t274802, NM(1941), t274801, SITE(182563)); t274801; }); });
}
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)w124, "mould.js:32 function"},
{(const void*)w132, "germanykit.js:10 area"},
{(const void*)w147, "germanykit.js:28 truss"},
{(const void*)f299, "road.js:10 safe"},
{(const void*)w559, "figure.js:204 lid"},
{(const void*)w635, "figure.js:214 plug"},
{(const void*)w749, "nature.js:22 function"},
{(const void*)g931, "stationlocal.js:69 function"}, {(const void*)w931, "stationlocal.js:69 function"},
{(const void*)w964, "stationlocal.js:91 function"},
{(const void*)w967, "stationlocal.js:92 function"},
{(const void*)w1020, "stationlocal.js:123 function"},
{(const void*)w1061, "stationlocal.js:147 function"},
{(const void*)g1070, "stationlocal.js:155 function"}, {(const void*)w1070, "stationlocal.js:155 function"},
{(const void*)g1204, "stationwild.js:56 function"}, {(const void*)w1204, "stationwild.js:56 function"},
{(const void*)w1245, "stationrest.js:16 function"},
{(const void*)w1250, "stationrest.js:45 function"},
{(const void*)g1396, "stationmoon.js:16 function"}, {(const void*)w1396, "stationmoon.js:16 function"},
{(const void*)g1402, "stationmoon.js:17 function"}, {(const void*)w1402, "stationmoon.js:17 function"},
{(const void*)f1496, "africabeasts.js:83 wild2"},
{(const void*)f1565, "carpipes.js:42 tube2"},
{(const void*)f1635, "carart.js:1354 pen7"},
{(const void*)w1661, "carart.js:1397 function"},
{(const void*)f1685, "carart.js:1443 wheel5"}, {(const void*)w1685, "carart.js:1443 wheel5"},
{(const void*)f1790, "roadcut.js:12 Y02"},
{(const void*)w1890, "roadpaint.js:69 function"},
{(const void*)f1938, "light.js:105 col"},
{(const void*)f1986, "roadview.js:238 at14"},
{(const void*)w2041, "roadview.js:413 function"},
{(const void*)f2109, "roadview.js:526 face4"},
{(const void*)w2392, "tow.js:10 function"},
{(const void*)f2406, "nevadaview.js:94 r"},
{(const void*)w2512, "nevadaland.js:140 function"},
{(const void*)f2627, "africaview.js:87 counter2"},
{(const void*)w2689, "africamarket.js:66 function"},
{(const void*)f2704, "asiaview.js:83 h4"},
{(const void*)f2711, "asiaview.js:95 tower3"},
{(const void*)w2720, "asiaview.js:110 function"},
{(const void*)w2723, "asiaview.js:115 function"},
{(const void*)f2757, "asiaview.js:162 ok2"},
{(const void*)f2782, "asiaplaces.js:40 shrine"},
{(const void*)w2800, "asiaplaces.js:71 function"},
{(const void*)f2806, "asiaplaces.js:87 oldhouse"},
{(const void*)f2837, "africaplaces.js:35 at14"},
{(const void*)f2954, "floridaplaces.js:70 state4"},
{(const void*)w2971, "floridaplaces.js:107 function"},
{(const void*)f2976, "floridaplaces.js:122 rooster"},
{(const void*)f3044, "mooncity.js:31 r"},
{(const void*)f3251, "moonsky.js:54 nebula"},
{(const void*)w3280, "moonlockview.js:90 function"},
{(const void*)f3424, "japantokyo.js:51 r"}, {(const void*)w3424, "japantokyo.js:51 r"},
{(const void*)w3476, "japantokyo.js:142 function"},
{(const void*)f3516, "japantokyo.js:206 poles"},
{(const void*)w3544, "japantowns.js:16 function"},
{(const void*)w3575, "japansights.js:39 function"},
{(const void*)f3589, "japansights.js:60 shrines"}, {(const void*)w3589, "japansights.js:60 shrines"},
{(const void*)f3717, "portal.js:33 tone3"},
{(const void*)w3720, "portal.js:37 function"},
{(const void*)f3721, "portal.js:37 one8"},
{(const void*)f3732, "borewall.js:7 at14"},
{(const void*)w3813, "fans.js:60 function"},
{(const void*)w3861, "sites.js:348 function"},
{(const void*)f3905, "stop.js:35 P14"},
{(const void*)w3940, "form3.js:68 function"},
{(const void*)f4154, "meet.js:8 level2"},
{(const void*)w4213, "meet.js:103 function"},
{(const void*)f4279, "cliffs.js:13 out10"},
{(const void*)w4355, "skin.js:39 function"},
{(const void*)f4396, "solid.js:36 Y"},
{(const void*)f4422, "solid.js:58 U2"},
{(const void*)w4451, "solid.js:71 plan"},
{(const void*)f4503, "solid.js:106 P14"},
{(const void*)w4529, "solid.js:136 function"},
{(const void*)f4566, "traffic.js:47 car2"},
{(const void*)w4571, "traffic.js:54 front"},
{(const void*)w4807, "builder.js:25 function"},
{(const void*)w4845, "builder.js:119 function"},
{(const void*)w4849, "builder.js:127 function"},
{(const void*)w4938, "story.js:567 function"},
{(const void*)f5031, "career.js:402 within3"},
{(const void*)w5080, "career.js:690 function"},
{(const void*)f5175, "career.js:921 today2"},
{(const void*)w5184, "career.js:923 function"},
{(const void*)f5190, "career.js:924 row7"}, {(const void*)w5190, "career.js:924 row7"},
{(const void*)w5201, "career.js:931 function"},
{(const void*)f5320, "shopway.js:5 man"}, {(const void*)w5320, "shopway.js:5 man"},
{(const void*)f5322, "shopunder.js:11 lying3"},
{(const void*)w5413, "shopollie.js:131 function"},
{(const void*)w5550, "shophome.js:116 function"},
{(const void*)w5557, "shopshed.js:17 function"},
{(const void*)w5587, "shopshed.js:138 function"},
{(const void*)w5667, "shopshed.js:247 at"},
{(const void*)w5699, "shopshed.js:272 function"},
{(const void*)w5774, "shopacts.js:39 function"},
{(const void*)f5834, "shopacts.js:128 patch3"}, {(const void*)w5834, "shopacts.js:128 patch3"},
{(const void*)f6021, "main.js:77 keepWear"}, {(const void*)w6021, "main.js:77 keepWear"},
{(const void*)f6037, "main.js:177 slip2"},
{(const void*)f6070, "main.js:468 placeOn"},
{(const void*)w6115, "clocks.js:1 tank"},
{(const void*)f6163, "draw.js:109 c2"},
{(const void*)w6279, "dials2.js:53 back"},
{(const void*)w6410, "dials2.js:388 function"},
{(const void*)w6426, "dials2.js:425 live"},
{(const void*)f6489, "dials.js:91 rnd5"},
{(const void*)w6537, "dials.js:152 two"},
{(const void*)w6540, "dials.js:164 num2"},
{(const void*)w6573, "dials.js:256 back"},
{(const void*)w6579, "dials.js:276 top"},
{(const void*)w6613, "dials.js:344 back"},
{(const void*)w6649, "dials.js:407 T"},
{(const void*)w6650, "dials.js:407 cell"},
{(const void*)w6662, "dials.js:416 function"},
{(const void*)w6727, "dials.js:539 ink"},
{(const void*)w6737, "dials.js:558 spoken"},
{(const void*)w6925, "report.js:47 function"},
{(const void*)w7058, "shadows.js:12 each"},
{(const void*)f7241, "germanydom.js:36 h4"},
{(const void*)f7270, "germanydom.js:67 rib"},
{(const void*)f7397, "germanysights.js:6 side7"},
{(const void*)w7405, "germanysights.js:18 winding"},
{(const void*)w7455, "germanysights.js:121 pier"},
{(const void*)f7460, "germanysights.js:131 h4"},
{(const void*)w7473, "germanysights.js:160 function"},
{(const void*)w7483, "germanyland.js:6 lakes"},
{(const void*)w7515, "germanyland.js:50 hall"},
{(const void*)w7569, "germanyregions.js:7 dusk"},
{(const void*)w7591, "germanylittles.js:5 function"},
{(const void*)w7650, "germanylittles.js:105 bonfire"},
{(const void*)w7666, "europe.js:23 function"},
{(const void*)w7867, "roadsolid.js:39 ours"},
{(const void*)w7977, "traffic.js:21 pace"},
{(const void*)w7993, "traffic.js:47 look"},
{(const void*)w8013, "traffic.js:116 third"},
{(const void*)w8017, "traffic.js:173 free"},
{(const void*)w8034, "figure.js:6 tog"},
{(const void*)w8147, "figure.js:123 pray"},
{(const void*)w8258, "roadside.js:79 track"},
{(const void*)w8264, "roadside.js:87 function"},
{(const void*)w8319, "stationroom.js:26 function"},
{(const void*)g8332, "stationroom.js:50 keep"}, {(const void*)w8332, "stationroom.js:50 keep"},
{(const void*)w8785, "stationlife.js:262 bin"},
{(const void*)w8873, "roadherd.js:65 function"},
{(const void*)w8905, "paint.js:78 draw"},
{(const void*)w9076, "shopthings.js:1 silencer"},
{(const void*)w9131, "roadage.js:86 make"},
{(const void*)w9274, "clouds.js:130 make6"},
{(const void*)w9275, "clouds.js:136 ask"},
{(const void*)w9279, "clouds.js:143 function"},
{(const void*)w9403, "wild.js:139 function"},
{(const void*)w9464, "weatherview.js:127 look"},
{(const void*)w9494, "shopthings.js:28 p"},
{(const void*)w9517, "shopthings.js:58 stand2"},
{(const void*)w9559, "shopthings.js:119 function"},
{(const void*)w9603, "shopwrecks.js:67 function"},
{(const void*)w9742, "roadview.js:57 function"},
{(const void*)w9838, "alpssights.js:65 function"},
{(const void*)f9875, "alpsvillage.js:12 h4"}, {(const void*)w9875, "alpsvillage.js:12 h4"},
{(const void*)w10084, "tow.js:17 hexed"},
{(const void*)w10224, "nevadaview.js:295 nosedown"},
{(const void*)w10449, "nevadasights.js:92 speedboats"},
{(const void*)w10546, "nevadalittles.js:35 streamliner"},
{(const void*)w10633, "nevadalittles.js:144 minerstatue"},
{(const void*)w10689, "nevadacity.js:47 irontower"},
{(const void*)w10708, "nevadacity.js:79 function"},
{(const void*)w10917, "africalittles.js:83 tailor"},
{(const void*)w11038, "stalls.js:15 function"},
{(const void*)f11139, "asiaview.js:11 Y"}, {(const void*)w11139, "asiaview.js:11 Y"},
{(const void*)w11198, "asiaview.js:202 level"},
{(const void*)w11319, "asiaplaces.js:27 knolls"},
{(const void*)w11379, "asiaplaces.js:208 kampung"},
{(const void*)w11405, "asiaplaces.js:243 palmlorry"},
{(const void*)w11620, "asiabazaar.js:15 function"},
{(const void*)w11655, "asiabazaar.js:53 function"},
{(const void*)w11716, "asia.js:91 species"},
{(const void*)w11725, "asia.js:144 function"},
{(const void*)w11747, "floridaview.js:28 sawgrass"},
{(const void*)w11796, "floridaview.js:169 villa"},
{(const void*)w11823, "floridaview.js:200 ranch"},
{(const void*)w11869, "floridaview.js:254 iguana"},
{(const void*)w11933, "floridaplaces.js:17 body"},
{(const void*)w11939, "floridaplaces.js:29 function"},
{(const void*)w12172, "florida.js:71 function"},
{(const void*)f12281, "moonstamp.js:66 W8"},
{(const void*)w12294, "moonstamp.js:82 tree"},
{(const void*)w12408, "mooncity.js:15 may"},
{(const void*)w12559, "moonstation.js:23 function"},
{(const void*)w12610, "dreamview.js:105 r"},
{(const void*)w12752, "japankit.js:116 grow2"},
{(const void*)f12754, "japankit.js:116 add10"},
{(const void*)w12773, "japantokyo.js:21 flank2"},
{(const void*)f12782, "japantokyo.js:32 r"},
{(const void*)w12810, "japantokyo.js:163 villa"},
{(const void*)w12949, "japanlittles.js:29 ring2"},
{(const void*)w12958, "japanlittles.js:40 rail"},
{(const void*)w13117, "japan.js:32 function"},
{(const void*)w13158, "stamps.js:13 with"},
{(const void*)w13271, "borewall.js:4 dim4"},
{(const void*)w13298, "sites.js:35 man"},
{(const void*)w13301, "sites.js:38 bulbs"},
{(const void*)w13306, "sites.js:45 lorry"},
{(const void*)w13367, "sites.js:134 drums"},
{(const void*)f13400, "sites.js:165 a2"},
{(const void*)w13483, "close.js:14 grass"},
{(const void*)w13662, "moon.js:152 tube"},
{(const void*)w13670, "moon.js:155 crane"},
{(const void*)w13833, "houses.js:8 function"},
{(const void*)w13867, "lineup.js:35 function"},
{(const void*)w13884, "loose.js:44 spark"},
{(const void*)w13954, "scene.js:47 zOf"},
{(const void*)f14004, "scene.js:113 up6"},
{(const void*)w14018, "scene.js:117 function"},
{(const void*)w14139, "scene.js:228 function"},
{(const void*)w14192, "scene.js:303 rise"},
{(const void*)w14220, "scene.js:340 footAt"},
{(const void*)w14278, "pen.js:36 function"},
{(const void*)f14287, "pen.js:46 e"},
{(const void*)w14304, "solid.js:156 function"},
{(const void*)w14330, "traffic.js:62 hole2"},
{(const void*)w14405, "traffic.js:227 back"},
{(const void*)w14406, "traffic.js:228 nose"},
{(const void*)w14532, "traffic.js:435 back"},
{(const void*)w14703, "eight.js:15 hull4"},
{(const void*)w14722, "eight.js:202 dash"},
{(const void*)w14914, "street.js:207 draw"},
{(const void*)f15178, "hoods.js:17 cut3"},
{(const void*)w15255, "out.js:6 cross4"},
{(const void*)w15284, "out.js:36 at9"},
{(const void*)w15656, "room.js:25 p"},
{(const void*)w15698, "room.js:74 function"},
{(const void*)w15778, "cars2.js:47 door"},
{(const void*)w15799, "cab.js:26 quiet"},
{(const void*)w15855, "crash.js:1 bag"},
{(const void*)w15913, "scene.js:148 can"},
{(const void*)w15954, "scene.js:292 place"},
{(const void*)w15966, "scene.js:354 getUp"},
{(const void*)w15988, "scene.js:408 brigade"},
{(const void*)w16030, "scene.js:603 function"},
{(const void*)w16059, "crash.js:9 clamp19"},
{(const void*)w16099, "crash.js:120 blaze"},
{(const void*)w16125, "ride.js:35 floor"},
{(const void*)w16216, "profile.js:8 get"},
{(const void*)w16264, "garage.js:51 function"},
{(const void*)w16276, "garage.js:71 done2"},
{(const void*)w16323, "crowd.js:104 stalled"},
{(const void*)w16416, "surroundlife.js:12 function"},
{(const void*)w16540, "surroundlife.js:142 function"},
{(const void*)w16558, "surroundlife.js:161 function"},
{(const void*)w16583, "surroundlife.js:187 function"},
{(const void*)w16721, "surround.js:121 function"},
{(const void*)w16752, "surround.js:154 function"},
{(const void*)w16770, "surround.js:164 function"},
{(const void*)w16813, "surround.js:222 function"},
{(const void*)w16965, "station.js:224 airs"},
{(const void*)w17005, "announcer.js:25 options"},
{(const void*)w17053, "announcer.js:78 function"},
{(const void*)f17147, "stage.js:92 cup4"},
{(const void*)w17187, "venue.js:7 function"},
{(const void*)w17193, "venue.js:31 room"},
{(const void*)f17261, "venue.js:123 lane3"},
{(const void*)w17358, "tour.js:24 goTo"},
{(const void*)w17399, "tour.js:88 event"},
{(const void*)f17440, "tour.js:198 peak3"}, {(const void*)w17440, "tour.js:198 peak3"},
{(const void*)w17564, "story.js:70 none"},
{(const void*)w17607, "story.js:148 then"},
{(const void*)w17615, "story.js:162 act"},
{(const void*)w17639, "story.js:216 tease"},
{(const void*)w17720, "story.js:346 ask"},
{(const void*)w17772, "story.js:432 log"},
{(const void*)w17795, "story.js:481 function"},
{(const void*)w17823, "story.js:592 lineId"},
{(const void*)w17836, "career.js:21 hit"},
{(const void*)w17837, "career.js:22 shuffle"},
{(const void*)w17898, "career.js:234 groundOf"},
{(const void*)w17980, "career.js:407 function"},
{(const void*)w18153, "career.js:599 function"},
{(const void*)w18170, "career.js:625 trial"},
{(const void*)w18209, "career.js:671 premiumOf"},
{(const void*)w18266, "career.js:960 whoHas"},
{(const void*)w18299, "career.js:999 function"},
{(const void*)w18312, "career.js:1006 slip"},
{(const void*)w18321, "career.js:1007 function"},
{(const void*)w18459, "careerrun.js:86 first"},
{(const void*)w18483, "shoprudy.js:1 planks"},
{(const void*)w18570, "shopmarta.js:36 function"},
{(const void*)w18607, "shopway.js:28 longest"},
{(const void*)w18675, "shopollie.js:42 function"},
{(const void*)w18713, "shopollie.js:106 function"},
{(const void*)w18813, "shophome.js:1 HIGH"},
{(const void*)w18845, "shopdrive.js:1 plan"},
{(const void*)w18884, "shopdrive.js:67 function"},
{(const void*)w18905, "shophome.js:27 cold2"},
{(const void*)w18914, "shophome.js:31 function"},
{(const void*)w18915, "shophome.js:32 cup"},
{(const void*)w18940, "shophome.js:89 function"},
{(const void*)w19195, "shoplines.js:37 function"},
{(const void*)w19209, "shoplife.js:21 function"},
{(const void*)w19278, "shoplife.js:41 function"},
{(const void*)w19331, "shopvoice.js:6 lim7"},
{(const void*)w19382, "shopsound.js:36 function"},
{(const void*)w19445, "shop.js:58 tap"},
{(const void*)w19485, "shop.js:97 function"},
{(const void*)w19506, "shop.js:116 function"},
{(const void*)w19507, "shop.js:116 function"},
{(const void*)w19558, "shopdeal.js:16 function"},
{(const void*)w19683, "firstplaces.js:16 wet6"},
{(const void*)w19722, "firstplaces.js:95 function"},
{(const void*)w19741, "firstplaces.js:120 over"},
{(const void*)w19771, "firstevening.js:7 function"},
{(const void*)w19966, "lastweek.js:48 cross"},
{(const void*)f20208, "weekcard.js:193 at14"},
{(const void*)w20280, "storyart.js:62 SHED"},
{(const void*)w20286, "storyart.js:67 HALL4"},
{(const void*)w20375, "storyart.js:119 function"},
{(const void*)w20391, "storyart.js:125 outside"},
{(const void*)w20401, "storyart.js:131 back"},
{(const void*)w20414, "storyart.js:135 function"},
{(const void*)w20425, "storyart.js:140 dusk"},
{(const void*)w20435, "storyart.js:143 back"},
{(const void*)w20453, "storyart.js:159 function"},
{(const void*)w20557, "storyart.js:204 function"},
{(const void*)w20576, "storyart.js:209 over"},
{(const void*)w20647, "storyart.js:248 does"},
{(const void*)w20746, "careerview.js:112 function"},
{(const void*)w20771, "careerview.js:146 function"},
{(const void*)w20789, "careerview.js:169 evening"},
{(const void*)w20837, "careerview.js:214 known"},
{(const void*)w20844, "careerview.js:232 feel"},
{(const void*)w20927, "main.js:42 function"},
{(const void*)w21115, "main.js:352 flatWay"},
{(const void*)w21117, "main.js:352 pick6"},
{(const void*)w21144, "main.js:370 sky"},
{(const void*)w21192, "main.js:411 function"},
{(const void*)w21303, "main.js:499 function"},
{(const void*)w21329, "main.js:502 function"},
{(const void*)w21356, "main.js:624 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
