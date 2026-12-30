#include "game.hpp"
// h4 8590
Value f17(double e_7147, Value seed2_7133, Value id_7134, Value i_7141) { Globals& G = *now_; 
return ({ const Value t210[] = {seed2_7133, Value((970.0 + e_7147)), id_7134, i_7141}; call(G.hash_226, undefined, t210, uint32_t(4)); });
}
// function 9366
Value w40(const Call& c) { (void)c;   const Value K_7301 = c.fn->held_()[0]; const Value w_7304 = c.fn->held_()[1]; const Value q2_7306 = c.fn->held_()[2];  Value p_7307 = c[0]; 
return listed({get(p_7307, NM(108), SITE(304)), Value(function(w41, "", 0, {K_7301, p_7307, w_7304, q2_7306}, 2))});
}
// X 10417
Value f127(Value a2_7940, Value x_7928, Box* ox_7938, double m3_7926, Value dir_7927) { 
return add(x_7928, Value(((num(add(a2_7940, ox_7938->v)) * m3_7926) * num(dir_7927))));
}
Value w127(const Call& c) { (void)c; const Value x_7928 = c.fn->held_()[0]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_7926 = num(c.fn->held_()[2]); const Value dir_7927 = c.fn->held_()[3]; return Value(f127(c[0], x_7928, ox_7938, m3_7926, dir_7927)); }
// dimBox 10497
Value w140(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7984 = c[0]; Value b_7985 = c[1]; Value w_7986 = c[2]; Value h4_7987 = c[3]; Value t1252 = c[4]; if (t1252.undef()) t1252 = Value(0.2); Value q2_7988 = t1252; 
(void)({ const Value t1253 = P14_7939->v; ({ const Value t1254[] = {listed({listed({a2_7984, b_7985}), listed({add(a2_7984, w_7986), b_7985}), listed({add(a2_7984, w_7986), add(b_7985, h4_7987)}), listed({a2_7984, add(b_7985, h4_7987)})}), q2_7988}; invoke(t1253, NM(250), SITE(832), t1254, uint32_t(2)); }); });
return undefined;
}
// function 12777
Value w228(const Call& c) { (void)c;     Value v_8814 = c[0]; 
return Value((num(v_8814) * 0.88));
}
// function 19001
Value w300(const Call& c) { (void)c;     Value i_9420 = c[0]; 
return Value(less(get(i_9420, NM(77), SITE(2694)), Value(4000.0), 1));
}
// club 25785
Value w604(const Call& c) { (void)c;   const Value K_10975 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
double a2_11035 = (less(element(get(get(K_10975, NM(633), SITE(5345)), NM(90), SITE(5346)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7958 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(((a2_11035 > 0.0) ? (-0.4) : 0.3))), ((a2_11035 > 0.0) ? add(y_10992, Value(0.7)) : Value(0.03))})}); f556(t7958, 0.022, ({ const Value t7957[] = {TX(385)}; call(tint4_10983, undefined, t7957, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// handfan 25812
Value w609(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3];   
(void)({ const Value t7983[] = {listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.14))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.24))}), listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.2))})}), it_10993}; call(area5_10986, undefined, t7983, uint32_t(2)); });
return undefined;
}
// on 27917
Value w707(const Call& c) { (void)c;   Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_11629 = c[0]; 
(void)(c2_11611->v = x2_11629);
return undefined;
}
// draw 27951
Value w710(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11616 = num(c.fn->held_()[1]);  Value col_11631 = c[0]; Value w_11632 = c[1]; 
(void)({ const Value t10553 = col_11631; set(c2_11611->v, NM(158), t10553, SITE(6809)); t10553; });
(void)({ Value t10556 = c2_11611->v; ({ const Value t10555 = ({ const Value t10554[] = {w_11632, Value((0.6 / m3_11616))}; call(G.max4_922, undefined, t10554, uint32_t(2)); }); set(t10556, NM(162), t10555, SITE(6810)); t10555; }); });
(void)({ const Value t10557 = c2_11611->v; invoke(t10557, NM(163), SITE(6811), nullptr, uint32_t(0)); });
return undefined;
}
// r 29858
Value w769(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_12159 = c.fn->held_()[0];  Value l_12184 = restArgs(c, 0); 
return ({ Arr* t12552 = array(2); t12552->push(seed2_12159); spread(t12552, l_12184); const Value t12552r = call(G.hash2_1052, undefined, t12552->a, uint32_t(t12552->n)); keep(t12552); t12552r; });
}
// at14 30891
Value f842(Value X_12600, Value z_12601, Value PX_12577, Value PY_12578, Value world_12573) { 
return listed({({ const Value t13214[] = {X_12600, z_12601}; call(PX_12577, undefined, t13214, uint32_t(2)); }), ({ const Value t13215[] = {({ const Value t13216 = world_12573; ({ const Value t13217[] = {X_12600}; invoke(t13216, NM(40), SITE(8508), t13217, uint32_t(1)); }); }), z_12601}; call(PY_12578, undefined, t13215, uint32_t(2)); })});
}
// function 31006
Value w867(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12639 = c.fn->held_()[0];  Value B12_12689 = c[0]; 
(void)({ const Value t13371 = B12_12689; ({ const Value t13372[] = {Value((G.SCOPE_1089 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t13373[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_12639, undefined, t13373, uint32_t(1)); })}; invoke(t13371, NM(214), SITE(8592), t13372, uint32_t(5)); }); });
(void)({ const Value t13374 = B12_12689; ({ const Value t13375[] = {listed({listed({Value((G.SCOPE_1089 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1089 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1089 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1089 + 0.3)), Value(1.12)})}), ({ const Value t13376[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_12639, undefined, t13376, uint32_t(1)); })}; invoke(t13374, NM(278), SITE(8593), t13375, uint32_t(2)); }); });
return undefined;
}
// function 31137
Value w884(const Call& c) { (void)c;     Value v_12788 = c[0]; 
return Value((num(v_12788) * 0.82));
}
// function 31733
Value w949(const Call& c) { (void)c;   const Value S37_12965 = c.fn->held_()[0];  Value a2_12973 = c[0]; Value i_12974 = c[1]; 
return ({ const Value t14585 = a2_12973; ({ const Value t14586[] = {add(Value((num(get(S37_12965, NM(7), SITE(9269))) - 1.0)), i_12974), get(S37_12965, NM(108), SITE(9270))}; invoke(t14585, NM(918), SITE(9271), t14586, uint32_t(2)); }); });
}
// guest 32099
Value w1002(const Call& c) { (void)c;     Value S37_13082 = c[0]; 
return TX(718);
}
// function 32505
static Sleeper g1074(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13231 = c[0]; 
Value l_13232 = ({ const Value t16240 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16241[] = {Value(function(w1075, "", 0, {S37_13231}, 2))}; invoke(t16240, NM(16), SITE(10420), t16241, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16242 = S37_13231; ({ Arr* t16243 = array(1); spread(t16243, ({ const Value t16244 = l_13232; ({ const Value t16245[] = {Value(function(w1076, "", 2, {S37_13231}, 2))}; invoke(t16244, NM(16), SITE(10421), t16245, uint32_t(1)); }); })); const Value t16243r = invoke(t16242, NM(270), SITE(10422), t16243->a, uint32_t(t16243->n)); keep(t16243); t16243r; }); })});
for (Walk t16246(l_13232); t16246.next();) { Value a2_13235 = t16246.now();
(void)({ const double t16247 = 1.0; set(a2_13235, NM(114), Value(t16247), SITE(10423)); t16247; });
}
for (Walk t16248(listed({listed({TX(730), Value(6.0)}), listed({TX(788), Value(6.0)}), listed({TX(975), Value(6.0)}), listed({TX(950), Value(4.0)}), listed({TX(730), Value(5.0)})})); t16248.next();) { const Value t16249 = listOf(t16248.now()); Value p_13236 = element(t16249, 0.0); Value d_13237 = element(t16249, 1.0);
(void)(co_await Each{({ const Value t16250 = S37_13231; ({ Arr* t16251 = array(1); spread(t16251, ({ const Value t16252 = l_13232; ({ const Value t16253[] = {Value(function(w1077, "", 2, {S37_13231, p_13236, d_13237}, 2))}; invoke(t16252, NM(16), SITE(10424), t16253, uint32_t(1)); }); })); const Value t16251r = invoke(t16250, NM(270), SITE(10425), t16251->a, uint32_t(t16251->n)); keep(t16251); t16251r; }); })});
}
(void)(co_await Each{({ const Value t16254 = S37_13231; ({ Arr* t16255 = array(1); spread(t16255, ({ const Value t16256 = l_13232; ({ const Value t16257[] = {Value(function(w1079, "", 1, {S37_13231}, 2))}; invoke(t16256, NM(16), SITE(10426), t16257, uint32_t(1)); }); })); const Value t16255r = invoke(t16254, NM(270), SITE(10427), t16255->a, uint32_t(t16255->n)); keep(t16255); t16255r; }); })});
co_return undefined;
}
Value w1074(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1074(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32551
static Sleeper g1089(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_12853 = c.fn->held_()[0]; Value S37_13256 = c[0]; 
Value a2_13257 = ({ const Value t16390 = S37_13256; ({ const Value t16391[] = {TX(672), TX(12)}; invoke(t16390, NM(920), SITE(10503), t16391, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16392[] = {S37_13256, a2_13257, get(S37_13256, NM(7), SITE(10504))}; call(moonhop_12853, undefined, t16392, uint32_t(3)); })});
(void)(co_await Each{({ const Value t16393 = a2_13257; ({ const Value t16394[] = {TX(959), Value(3.0)}; invoke(t16393, NM(922), SITE(10505), t16394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16395[] = {S37_13256, a2_13257, add(element(get(S37_13256, NM(322), SITE(10506)), 1.0), Value(2.0))}; call(moonhop_12853, undefined, t16395, uint32_t(3)); })});
(void)({ const bool t16396 = true; set(a2_13257, NM(928), Value(t16396), SITE(10507)); t16396; });
co_return undefined;
}
Value w1089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33155
Value w1170(const Call& c) { (void)c;   const Value outside5_13419 = c.fn->held_()[0];   
return get(outside5_13419, NM(860), SITE(11420));
}
// function 34549
static Sleeper g1319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13810 = c.fn->held_()[0]; const Value k_13811 = c.fn->held_()[1]; const Value l_13814 = c.fn->held_()[2];  
{ double i_13817 = 0.0;
for (; (i_13817 < 4.0); (i_13817 = (i_13817 + 1.0))) {
{
(void)(co_await Each{({ const Value t20553 = S37_13810; ({ const Value t20554[] = {({ const Value t20555 = S37_13810; ({ const Value t20556[] = {Value(4.0), Value(8.0)}; invoke(t20555, NM(115), SITE(13298), t20556, uint32_t(2)); }); })}; invoke(t20553, NM(856), SITE(13299), t20554, uint32_t(1)); }); })});
(void)({ const Value t20557 = S37_13810; ({ const Value t20558[] = {k_13811, Value((-18.0)), ({ const Value t20559 = S37_13810; ({ const Value t20560[] = {l_13814}; invoke(t20559, NM(919), SITE(13300), t20560, uint32_t(1)); }); })}; invoke(t20557, NM(902), SITE(13301), t20558, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34565
static Sleeper g1322(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13820 = c[0]; 
Value a2_13821 = ({ const Value t20573 = S37_13820; ({ const Value t20574[] = {TX(684), ({ const Value t20575 = S37_13820; ({ const Value t20576[] = {TX(12), TX(9)}; invoke(t20575, NM(919), SITE(13310), t20576, uint32_t(2)); }); })}; invoke(t20573, NM(920), SITE(13311), t20574, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20577 = a2_13821; ({ const Value t20578[] = {get(S37_13820, NM(7), SITE(13312)), get(S37_13820, NM(108), SITE(13313))}; invoke(t20577, NM(918), SITE(13314), t20578, uint32_t(2)); }); })});
const Value t20580 = listOf(({ const Value t20579[] = {S37_13820}; call(G.snack_1133, undefined, t20579, uint32_t(1)); })); Value has9_13822 = element(t20580, 0.0); Value p_13823 = element(t20580, 1.0);
(void)(co_await Each{({ const Value t20581 = a2_13821; ({ const Value t20582[] = {p_13823, ({ const Value t20583 = S37_13820; ({ const Value t20584[] = {Value(8.0), Value(16.0)}; invoke(t20583, NM(115), SITE(13315), t20584, uint32_t(2)); }); }), made(SHAPE(107), {has9_13822, TX(1167)})}; invoke(t20581, NM(922), SITE(13316), t20582, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20585[] = {S37_13820, a2_13821, ({ const Value t20586 = S37_13820; ({ const Value t20587[] = {Value(10.0), Value(25.0)}; invoke(t20586, NM(115), SITE(13317), t20587, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t20585, uint32_t(3)); })});
if (truthy(({ const Value t20588 = S37_13820; ({ const Value t20589[] = {Value(0.3)}; invoke(t20588, NM(221), SITE(13318), t20589, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20590[] = {S37_13820, a2_13821, Value(14.0)}; call(G.smoker_6077, undefined, t20590, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t20591 = a2_13821; invoke(t20591, NM(924), SITE(13319), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36443
Value w1403(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14124 = c.fn->held_()[0];  Value a2_14129 = c[0]; Value i_14130 = c[1]; 
return ({ const Value t22427 = a2_14129; ({ const Value t22428[] = {Value(({ double t22429 = (num(get(S37_14124, NM(7), SITE(14480))) - 2.4); (t22429 + (num(i_14130) * 0.6)); })), get(S37_14124, NM(108), SITE(14481)), G.slow3_1137}; invoke(t22427, NM(918), SITE(14482), t22428, uint32_t(3)); }); });
}
// function 36652
Value w1434(const Call& c) { (void)c;     Value a2_14202 = c[0]; 
return Value(({ const double t22920 = 1.0; set(a2_14202, NM(114), Value(t22920), SITE(14823)); t22920; }));
}
// lineTo 44394
Value w1596(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double c2_15369 = num(c.fn->held_()[1]); const double d_15370 = num(c.fn->held_()[2]);  Value x_15378 = c[0]; Value y_15379 = c[1]; 
return ({ const Value t25567 = o_15374; ({ Arr* t25568 = array(1); spread(t25568, f1594(x_15378, y_15379, c2_15369, d_15370)); const Value t25568r = invoke(t25567, NM(165), SITE(16765), t25568->a, uint32_t(t25568->n)); keep(t25568); t25568r; }); });
}
// flash 48396
Value f1739(Value K_16789, Value H6_16790, Value q2_16791, double i_16792, double x_16793, double y_16794, double W8_16795, double T4_16796, double al_16797) { Globals& G = *now_; 
const Value t28880 = K_16789; needObject(t28880); Value c2_16798 = get(t28880, NM(128), SITE(18867)); Value L3_16799 = get(t28880, NM(171), SITE(18868)); Value time_16800 = get(t28880, NM(123), SITE(18869)); Value dark5_16801 = ({ const Value t28881[] = {get(L3_16799, NM(203), SITE(18870)), Value(0.25), Value(0.8)}; call(G.ease_225, undefined, t28881, uint32_t(3)); });
if (less(dark5_16801, Value(0.05), 0)) {
return undefined;
}
double P14_16802 = 5.5; double n3_16803 = std::floor(num(({ double t28883 = (num(time_16800) / P14_16802); add(Value(t28883), ({ const Value t28882[] = {get(H6_16790, NM(106), SITE(18871)), Value(3301.0), Value(i_16792)}; call(G.hash_226, undefined, t28882, uint32_t(3)); })); }))); double u_16804 = ({ double t28887 = ((num(({ double t28885 = (num(time_16800) / P14_16802); add(Value(t28885), ({ const Value t28884[] = {get(H6_16790, NM(106), SITE(18872)), Value(3301.0), Value(i_16792)}; call(G.hash_226, undefined, t28884, uint32_t(3)); })); })) - n3_16803) * P14_16802); (t28887 - (4.0 * num(({ const Value t28886[] = {get(H6_16790, NM(106), SITE(18873)), Value(3302.0), Value(i_16792), Value(n3_16803)}; call(G.hash_226, undefined, t28886, uint32_t(4)); })))); });
if (((less(({ const Value t28888[] = {get(H6_16790, NM(106), SITE(18874)), Value(3303.0), Value(i_16792), Value(n3_16803)}; call(G.hash_226, undefined, t28888, uint32_t(4)); }), Value(0.62), 1) || (u_16804 < 0.0)) || (u_16804 > 0.7))) {
return undefined;
}
double k_16805 = ({ double t28895 = ({ double t28893 = (num(({ const Value t28889[] = {Value(u_16804), Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t28889, uint32_t(3)); })) * std::exp(((-u_16804) * 6.0))); (t28893 * (1.0 - ({ double t28892 = (0.6 * num(({ const Value t28890[] = {Value(u_16804), Value(0.08), Value(0.12)}; call(G.ease_225, undefined, t28890, uint32_t(3)); }))); (t28892 * (1.0 - num(({ const Value t28891[] = {Value(u_16804), Value(0.14), Value(0.19)}; call(G.ease_225, undefined, t28891, uint32_t(3)); })))); }))); }); (t28895 + ((0.55 * num(({ const Value t28894[] = {Value(u_16804), Value(0.3), Value(0.35)}; call(G.ease_225, undefined, t28894, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16804) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16791, NM(1206), SITE(18875))) || ({ Value t28896 = get(get(q2_16791, NM(1206), SITE(18876)), NM(302), SITE(18877)); !equal(t28896, get(q2_16791, NM(95), SITE(18878))); }))) {
{
double n4_16806 = 144.0; double m3_16807 = 96.0; Value e_16808 = ({ Value t28903 = ({ Value t28898; t28898 = ({ const Value t28899 = get(q2_16791, NM(1206), SITE(18879)); if (t28899.none()) goto L28897; get(t28899, NM(675), SITE(18880)); }); L28897: t28898; }); f1715(Value(n4_16806), Value(m3_16807), t28903, ({ Value t28901; t28901 = ({ const Value t28902 = get(q2_16791, NM(1206), SITE(18881)); if (t28902.none()) goto L28900; get(t28902, NM(236), SITE(18882)); }); L28900: t28901; })); }); Value g_16809 = get(e_16808, NM(236), SITE(18883));
(void)({ const Value t28904 = made(SHAPE(323), {get(e_16808, NM(675), SITE(18884)), g_16809, get(q2_16791, NM(95), SITE(18885))}); set(q2_16791, NM(1206), t28904, SITE(18886)); t28904; });
Value d_16810 = ({ Value t28906; t28906 = ({ const Value t28907 = g_16809; const Value t28908 = get(t28907, NM(628), SITE(18887)); if (t28908.none()) goto L28905; ({ const Value t28909[] = {Value(n4_16806), Value(m3_16807)}; call(t28908, t28907, t28909, uint32_t(2)); }); }); L28905: t28906; });
if (!truthy(({ Value t28911; t28911 = ({ const Value t28912 = d_16810; if (t28912.none()) goto L28910; get(t28912, NM(629), SITE(18888)); }); L28910: t28911; }))) {
return undefined;
}
Value at14_16811 = ({ const Value t28913[] = {get(q2_16791, NM(106), SITE(18889)), Value(3304.0)}; call(G.hash_226, undefined, t28913, uint32_t(2)); }); double X_16812 = (0.5 + (0.16 * num(at14_16811))); double Y_16813 = (0.42 + (0.2 * num(({ const Value t28914[] = {get(q2_16791, NM(106), SITE(18890)), Value(3305.0)}; call(G.hash_226, undefined, t28914, uint32_t(2)); }))));
{ double j_16814 = 0.0;
for (; (j_16814 < m3_16807); (j_16814 = (j_16814 + 1.0))) {
{ double l_16815 = 0.0;
for (; (l_16815 < n4_16806); (l_16815 = (l_16815 + 1.0))) {
{
double o_16816 = (({ double t28920 = ({ double t28918 = double(i32((({ double t28917 = j_16814; (t28917 * num(get(q2_16791, NM(1153), SITE(18891)))); }) / m3_16807)) | i32(0.0)); (t28918 * num(get(q2_16791, NM(619), SITE(18892)))); }); (t28920 + double(i32((({ double t28919 = l_16815; (t28919 * num(get(q2_16791, NM(619), SITE(18893)))); }) / n4_16806)) | i32(0.0))); }) * 4.0); double u2_16817 = ((l_16815 / n4_16806) - X_16812); double v_16818 = (((j_16814 / m3_16807) - Y_16813) * 0.8); double d2_16819 = (((u2_16817 * u2_16817) * 1.5) + (v_16818 * v_16818)); double w_16820 = (((0.72 * std::exp(((-d2_16819) * 60.0))) + (0.3 * std::exp(((-d2_16819) * 16.0)))) - 0.012); double p_16821 = (({ double t28921 = (j_16814 * n4_16806); (t28921 + l_16815); }) * 4.0); Value b_16822 = ({ const Value t28922[] = {Value((w_16820 * ({ double t28924 = ({ double t28923 = (0.62 + ((0.55 * (num(element(get(q2_16791, NM(95), SITE(18894)), (o_16816 + 2.0))) - 128.0)) / 128.0)); (t28923 + ((0.35 * std::fabs((num(element(get(q2_16791, NM(95), SITE(18895)), (o_16816 + 1.0))) - 128.0))) / 128.0)); }); (t28924 + (0.25 * (1.0 - (num(element(get(q2_16791, NM(95), SITE(18896)), (o_16816 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_222, undefined, t28922, uint32_t(3)); });
(void)({ Value t28926 = get(d_16810, NM(629), SITE(18897)); ({ const double t28925 = (196.0 + (55.0 * num(b_16822))); put(t28926, Value(p_16821), Value(t28925)); t28925; }); });
(void)({ Value t28928 = get(d_16810, NM(629), SITE(18898)); ({ const double t28927 = (186.0 + (60.0 * num(b_16822))); put(t28928, Value((p_16821 + 1.0)), Value(t28927)); t28927; }); });
(void)({ Value t28930 = get(d_16810, NM(629), SITE(18899)); ({ const double t28929 = (236.0 + (18.0 * num(b_16822))); put(t28930, Value((p_16821 + 2.0)), Value(t28929)); t28929; }); });
(void)({ Value t28932 = get(d_16810, NM(629), SITE(18901)); ({ const double t28931 = (num(element(get(q2_16791, NM(95), SITE(18900)), o_16816)) * num(b_16822)); put(t28932, Value((p_16821 + 3.0)), Value(t28931)); t28931; }); });
}
} }
} }
(void)({ const Value t28933 = g_16809; ({ const Value t28934[] = {d_16810, Value(0.0), Value(0.0)}; invoke(t28933, NM(630), SITE(18902), t28934, uint32_t(3)); }); });
}
}
(void)({ const Value t28936 = ({ const Value t28935[] = {Value((((0.8 * k_16805) * num(dark5_16801)) * al_16797))}; call(G.clamp4_222, undefined, t28935, uint32_t(1)); }); set(c2_16798, NM(45), t28936, SITE(18903)); t28936; });
(void)({ const Value t28937 = c2_16798; ({ const Value t28938[] = {get(get(q2_16791, NM(1206), SITE(18904)), NM(675), SITE(18905)), Value(x_16793), Value(y_16794), Value(W8_16795), Value(T4_16796)}; invoke(t28937, NM(46), SITE(18906), t28938, uint32_t(5)); }); });
(void)({ const double t28939 = 1.0; set(c2_16798, NM(45), Value(t28939), SITE(18907)); t28939; });
return undefined;
}
// fetchLive 49085
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_16913 = c[0]; Value t29046 = c[1]; if (t29046.undef()) t29046 = get(global(NM(1111), SITE(18992)), NM(1208), SITE(18993)); Value get_16914 = t29046; 
{ bool t29049 = false; Value t29048; try {
Value u_16915 = glue({TX(1610), get(place9_16913, NM(394), SITE(18994)), TX(1611), get(place9_16913, NM(1209), SITE(18995)), TX(1612)}); Value stop2_16916 = construct(global(NM(1210), SITE(18996)), nullptr, uint32_t(0)); Value k_16917 = ({ const Value t29050[] = {Value(function(w1747, "", 0, {stop2_16916}, 2)), Value(8000.0)}; call(global(NM(1030), SITE(18997)), undefined, t29050, uint32_t(2)); }); Value r_16918 = (co_await Wait{({ const Value t29051[] = {u_16915, made(SHAPE(325), {get(stop2_16916, NM(1211), SITE(18998)), TX(1613), TX(1614)})}; call(get_16914, undefined, t29051, uint32_t(2)); })});
(void)({ const Value t29052[] = {k_16917}; call(global(NM(1214), SITE(18999)), undefined, t29052, uint32_t(1)); });
if (!truthy(get(r_16918, NM(1215), SITE(19000)))) {
co_return null;
}
Value d_16919 = (co_await Wait{({ const Value t29053 = r_16918; invoke(t29053, NM(1216), SITE(19001), nullptr, uint32_t(0)); })});
co_return f1749(d_16919);
}
 catch (Thrown& t29047) { t29049 = true; t29048 = t29047.v; } if (t29049) { 
co_return null;
} }
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fromReport 49102
Value f1749(Value d_16925) { Globals& G = *now_; 
Value c2_16926 = ({ Value t29065; t29065 = ({ const Value t29066 = d_16925; if (t29066.none()) goto L29064; get(t29066, NM(1220), SITE(19012)); }); L29064: t29065; });
if (((!truthy(c2_16926) || !truthy(({ const Value t29067 = global(NM(1043), SITE(19013)); ({ const Value t29068[] = {get(c2_16926, NM(1221), SITE(19014))}; invoke(t29067, NM(1222), SITE(19015), t29068, uint32_t(1)); }); }))) || !truthy(({ const Value t29069 = global(NM(1043), SITE(19016)); ({ const Value t29070[] = {get(c2_16926, NM(1223), SITE(19017))}; invoke(t29069, NM(1222), SITE(19018), t29070, uint32_t(1)); }); })))) {
return null;
}
Value k_16927 = get(c2_16926, NM(1223), SITE(19019)); double i_16929 = (num(f1750(get(c2_16926, NM(1224), SITE(19020)))) * 4.0);
Value least_16930 = ({ const Value t29071 = element(made(SHAPE(327), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16927); truthy(t29071) ? t29071 : Value(0.0); }); Value rain2_16931 = ({ const Value t29072[] = {Value(Jmax(num(least_16930), ((i_16929 > 0.1) ? Jpow((i_16929 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_222, undefined, t29072, uint32_t(1)); }); Value w_16932 = f1750(get(c2_16926, NM(1247), SITE(19021))); Value see3_16933 = (truthy(({ const Value t29073 = global(NM(1043), SITE(19023)); ({ const Value t29074[] = {get(c2_16926, NM(1248), SITE(19024))}; invoke(t29073, NM(1222), SITE(19025), t29074, uint32_t(1)); }); })) ? get(c2_16926, NM(1248), SITE(19022)) : Value(20000.0));
Value fog_16934 = (((equal(k_16927, Value(45.0)) || equal(k_16927, Value(48.0))) || less(see3_16933, Value(1000.0), 0)) ? ({ const Value t29075[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16933)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_222, undefined, t29075, uint32_t(1)); }) : Value(((less(see3_16933, Value(5000.0), 0) && less(rain2_16931, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16935 = (num(f1750(get(c2_16926, NM(1249), SITE(19026)))) / 100.0); double lo_16936 = (truthy(({ const Value t29076 = global(NM(1043), SITE(19028)); ({ const Value t29077[] = {get(c2_16926, NM(1250), SITE(19029))}; invoke(t29076, NM(1222), SITE(19030), t29077, uint32_t(1)); }); })) ? (num(get(c2_16926, NM(1250), SITE(19027))) / 100.0) : cc_16935); double mi_16937 = (num(f1750(get(c2_16926, NM(1251), SITE(19031)))) / 100.0); double hi_16938 = (num(f1750(get(c2_16926, NM(1252), SITE(19032)))) / 100.0); double open11_16939 = (1.0 - Jmax(lo_16936, (0.8 * mi_16937)));
return made(SHAPE(328), {Value(lo_16936), Value(mi_16937), Value(hi_16938), ({ const Value t29078[] = {Value(((1.1 * open11_16939) + 0.1))}; call(G.clamp4_222, undefined, t29078, uint32_t(1)); }), ({ const Value t29079[] = {Value(((1.15 * open11_16939) + 0.08))}; call(G.clamp4_222, undefined, t29079, uint32_t(1)); }), Value(cc_16935), rain2_16931, Value(((equal(k_16927, Value(96.0)) || equal(k_16927, Value(99.0))) ? 0.6 : 0.0)), fog_16934, w_16932, ({ const Value t29080[] = {Value(((num(f1750(get(c2_16926, NM(1259), SITE(19033)))) - num(w_16932)) / 10.0))}; call(G.clamp4_222, undefined, t29080, uint32_t(1)); }), Value(({ Value t29081 = f1750(get(c2_16926, NM(1260), SITE(19034))); (num(t29081) * G.RAD5_1441); })), Value((less(k_16927, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16926, NM(1221), SITE(19035)), f1750(get(d_16925, NM(1257), SITE(19036))), (less(see3_16933, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29082[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16933)))) / 2.6))}; call(G.clamp4_222, undefined, t29082, uint32_t(1)); })), k_16927});
}
// function 51992
Value w1780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17086 = c[0]; 
(void)({ const Value t29475 = p2_17086; ({ const Value t29476[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1661), G.INK4_1561, Value(0.01)}; invoke(t29475, NM(126), SITE(19230), t29476, uint32_t(7)); }); });
return undefined;
}
// go4 53308
Value f1918(Value b_17896, Box* a2_17894, Value R3_17720, Value zw_17865, Value at14_17746, Value Q2_17733, Value X02_17735, Value dX_17737, Value M7_17734) { Globals& G = *now_; 
if ((!equal(a2_17894->v, null) && ((num(b_17896) - num(a2_17894->v)) > 2.0))) {
{ double k2_17897 = std::floor((num(a2_17894->v) / 24.0));
for (; less(Value((k2_17897 * 24.0)), b_17896, 0); (k2_17897 = (k2_17897 + 1.0))) {
(void)({ const Value t30840 = R3_17720; ({ const Value t30841[] = {Value(({ Value t30842 = a2_17894->v; Jmax(num(t30842), (k2_17897 * 24.0)); })), Value(Jmin(num(b_17896), ((k2_17897 * 24.0) + 24.2))), Value(f1917(f1873(({ const Value t30843[] = {Value(((k2_17897 * 24.0) + 12.0)), a2_17894->v, b_17896}; call(G.clamp11_1609, undefined, t30843, uint32_t(3)); }), Q2_17733, X02_17735, dX_17737, M7_17734))), Value(0.78), Value(1.0)}; invoke(t30840, NM(505), SITE(20059), t30841, uint32_t(5)); }); });
} }
}
(void)(a2_17894->v = null);
return undefined;
}
// up6 53811
Value f1939(double o_18237, Value ve_18238, Value C5_18239) { Globals& G = *now_; if (missing(C5_18239)) C5_18239 = G.CO_1662; 
Value i_18240 = ({ const Value t31630[] = {G.VE_1621, ve_18238, G.W4_1643}; call(G.near4_1642, undefined, t31630, uint32_t(3)); });
double l_18241 = 0.0; double a2_18242 = 0.0; double b_18243 = 0.0;
{ double k_18244 = 0.0;
for (; (k_18244 < 4.0); (k_18244 = (k_18244 + 1.0))) {
{
Value w_18245 = ({ Value t31632 = G.W4_1643; element(t31632, k_18244); });
if (!truthy(w_18245)) {
continue;
}
double j_18246 = (o_18237 + (({ double t31633 = (num(i_18240) - 1.0); (t31633 + k_18244); }) * 3.0));
(void)(l_18241 = ({ double t31634 = l_18241; (t31634 + (num(w_18245) * num(element(C5_18239, j_18246)))); }));
(void)(a2_18242 = ({ double t31635 = a2_18242; (t31635 + (num(w_18245) * num(element(C5_18239, (j_18246 + 1.0))))); }));
(void)(b_18243 = ({ double t31636 = b_18243; (t31636 + (num(w_18245) * num(element(C5_18239, (j_18246 + 2.0))))); }));
}
} }
return listed({Value(l_18241), Value(a2_18242), Value(b_18243)});
}
// r 56274
Value f2029(double n3_19310, Value world_18575, Box* i_19294) { Globals& G = *now_; 
return ({ const Value t34625[] = {get(world_18575, NM(106), SITE(22286)), Value((940.0 + n3_19310)), i_19294->v}; call(G.hash_226, undefined, t34625, uint32_t(3)); });
}
// posts3 58139
Value f2157(Value far7_20235, Box* X02_18707, Box* X12_18708, Box* RG_18587, Value world_18575, Box* blocked_18721, Box* land_18591, Box* stop2_18719, Box* near13_18715, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* mo_18580, Box* PX_18609, Box* PY_18610, Box* hot3_18804, Box* L3_18630, Box* c2_18573, Box* tunnels_18717, Box* stations_18718, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* own8_18581, Box* highK_18641, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
{ double j_20236 = (std::floor((num(X02_18707->v) / 10.0)) - 1.0); double e_20237 = (std::ceil((num(X12_18708->v) / 10.0)) + 1.0);
for (; (j_20236 < e_20237); (j_20236 = (j_20236 + 1.0))) {
{
double X_20238 = ({ double t37196 = (j_20236 * 10.0); (t37196 + (truthy(far7_20235) ? 7.0 : 5.0)); }); Value R3_20239 = element(RG_18587->v, element(({ const Value t37197 = world_18575; ({ const Value t37198[] = {Value(X_20238)}; invoke(t37197, NM(400), SITE(23787), t37198, uint32_t(1)); }); }), 0.0)); Value kind3_20240 = ({ const Value t37200 = ({ const Value t37199 = get(R3_20239, NM(881), SITE(23788)); !t37199.none() ? t37199 : get(get(world_18575, NM(78), SITE(23789)), NM(881), SITE(23790)); }); !t37200.none() ? t37200 : TX(1830); }); double every_20241 = (equal(kind3_20240, TX(1830)) ? 5.0 : (equal(kind3_20240, TX(1756)) ? 10.0 : 1.0));
if (truthy(({ const Value t37203 = ({ const bool t37201 = equal(kind3_20240, TX(203)); t37201 ? Value(t37201) : Value(Jmod((Jmod((j_20236 - 2.0), every_20241) + every_20241), every_20241)); }); truthy(t37203) ? t37203 : Value(((equal(kind3_20240, TX(89)) && !truthy(get(R3_20239, NM(417), SITE(23791)))) && less(({ const Value t37202[] = {get(world_18575, NM(106), SITE(23792)), Value(623.0), Value((X_20238 / 260.0))}; call(G.noise_227, undefined, t37202, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t37215 = ({ const Value t37212 = ({ const Value t37208 = ({ const bool t37204 = (((X_20238 < (num(X02_18707->v) - 4.0)) || less(Value(X_20238), add(X12_18708->v, Value(4.0)), 1)) || f2267(Value(X_20238), tunnels_18717, stations_18718)); t37204 ? Value(t37204) : f2315(Value(X_20238), near13_18715); }); truthy(t37208) ? t37208 : ({ const Value t37207 = far7_20235; !truthy(t37207) ? t37207 : Value(less(({ const Value t37205 = get(land_18591->v, NM(84), SITE(23793)); ({ const Value t37206[] = {Value(X_20238), Value((-1.0))}; invoke(t37205, NM(1384), SITE(23794), t37206, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t37212) ? t37212 : ({ const Value t37211 = ({ const bool t37209 = !truthy(far7_20235); !t37209 ? Value(t37209) : stop2_18719->v; }); !truthy(t37211) ? t37211 : Value(({ double t37210 = std::fabs((X_20238 - num(get(stop2_18719->v, NM(77), SITE(23795))))); less(Value(t37210), add(get(G.STOP_674, NM(100), SITE(23796)), Value(8.0)), 0); })); }); }); truthy(t37215) ? t37215 : ({ const Value t37213 = near13_18715->v; ({ const Value t37214[] = {Value(function(w2158, "", 1, {Value(X_20238)}, 2))}; invoke(t37213, NM(55), SITE(23797), t37214, uint32_t(1)); }); }); }))) {
continue;
}
double w0_20242 = (equal(kind3_20240, TX(1756)) ? 0.06 : (equal(kind3_20240, TX(89)) ? 0.17 : 0.13)); double tall2_20243 = (equal(kind3_20240, TX(1756)) ? 1.2 : (equal(kind3_20240, TX(89)) ? 0.72 : 1.02)); Value q__20244 = ({ const Value t37216 = world_18575; ({ const Value t37217[] = {Value(X_20238)}; invoke(t37216, NM(116), SITE(23798), t37217, uint32_t(1)); }); }); Value z_20245 = (truthy(far7_20235) ? ({ Value t37223 = ({ const Value t37218[] = {q__20244}; call(G.farOf_240, undefined, t37218, uint32_t(1)); }); add(t37223, (truthy(({ const Value t37221 = get(land_18591->v, NM(84), SITE(23799)); ({ const Value t37222[] = {Value(X_20238), Value((-1.0))}; invoke(t37221, NM(505), SITE(23800), t37222, uint32_t(2)); }); })) ? Value((num(({ const Value t37219[] = {q__20244, Value((-1.0))}; call(G.railOff_983, undefined, t37219, uint32_t(2)); })) - 0.12)) : ({ const Value t37220[] = {q__20244, Value((-1.0))}; call(G.postOff_984, undefined, t37220, uint32_t(2)); }))); }) : Value(({ Value t37226 = ({ const Value t37224[] = {q__20244}; call(G.nearOf_239, undefined, t37224, uint32_t(1)); }); (num(t37226) - Jmin(1.7, num(({ const Value t37225[] = {q__20244, Value(1.0)}; call(G.postOff_984, undefined, t37225, uint32_t(2)); })))); }))); double m3_20246 = (num(f3_18594->v) / num(add(z_20245, dz_18586->v))); double W8_20247 = ({ double t37230 = ((w0_20242 * m3_20246) + ((num(smear_18673->v) * m3_20246) * 0.22)); (t37230 + (truthy(({ const Value t37229 = mo_18580->v; !truthy(t37229) ? t37229 : Value(!truthy(far7_20235)); })) ? (0.3 * num(({ const Value t37227 = mo_18580->v; ({ const Value t37228[] = {Value(m3_20246)}; invoke(t37227, NM(857), SITE(23801), t37228, uint32_t(1)); }); }))) : 0.0)); }); double thin2_20248 = (Jpow(((w0_20242 * m3_20246) / W8_20247), 0.5) * (truthy(({ const Value t37231 = mo_18580->v; !truthy(t37231) ? t37231 : Value(!truthy(far7_20235)); })) ? (1.0 - (0.5 * num(get(mo_18580->v, NM(187), SITE(23802))))) : 1.0)); Value x_20249 = f2216(Value(X_20238), z_20245, carX_18604, s2_18596, f3_18594, dz_18586); double y_20250 = f2217(({ const Value t37232 = world_18575; ({ const Value t37233[] = {Value(X_20238)}; invoke(t37232, NM(40), SITE(23803), t37233, uint32_t(1)); }); }), z_20245, yh_18606, H0_18603, f3_18594, dz_18586); double g_20251 = f2314(Value(X_20238), lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641);
(void)({ Value t37239 = c2_18573->v; ({ const Value t37238 = ({ const Value t37234[] = {({ const Value t37235[] = {(equal(kind3_20240, TX(1756)) ? ({ const Value t37236 = L3_18630->v; ({ const Value t37237[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t37236, NM(267), SITE(23804), t37237, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L3_18630->v, NM(78), SITE(23805)), Value(((0.55 * num(get(L3_18630->v, NM(203), SITE(23806)))) * (1.0 - g_20251)))}; call(G.mixc2_1629, undefined, t37235, uint32_t(3)); }), Value((0.95 * thin2_20248))}; call(G.css2_1628, undefined, t37234, uint32_t(2)); }); set(t37239, NM(25), t37238, SITE(23807)); t37238; }); });
(void)({ const Value t37240 = c2_18573->v; ({ const Value t37241[] = {Value((num(x_20249) - (W8_20247 / 2.0))), Value((y_20250 - (tall2_20243 * m3_20246))), Value(W8_20247), Value((tall2_20243 * m3_20246))}; invoke(t37240, NM(44), SITE(23808), t37241, uint32_t(4)); }); });
if (equal(kind3_20240, TX(1830))) {
{
(void)({ Value t37244 = c2_18573->v; ({ const Value t37243 = ({ const Value t37242[] = {G.BLACK7_1705, Value((0.85 * thin2_20248))}; call(G.css2_1628, undefined, t37242, uint32_t(2)); }); set(t37244, NM(25), t37243, SITE(23809)); t37243; }); });
(void)({ const Value t37245 = c2_18573->v; ({ const Value t37246[] = {Value((num(x_20249) - (W8_20247 / 2.0))), Value((y_20250 - (0.86 * m3_20246))), Value(W8_20247), Value((0.26 * m3_20246))}; invoke(t37245, NM(44), SITE(23810), t37246, uint32_t(4)); }); });
(void)({ Value t37250 = c2_18573->v; ({ const Value t37249 = ((g_20251 > 0.02) ? ({ const Value t37247[] = {G.LAMP2_1704, Value((g_20251 * thin2_20248))}; call(G.css2_1628, undefined, t37247, uint32_t(2)); }) : ({ const Value t37248[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_20248) * (1.0 - (0.6 * num(get(L3_18630->v, NM(203), SITE(23811)))))))}; call(G.css2_1628, undefined, t37248, uint32_t(2)); })); set(t37250, NM(25), t37249, SITE(23812)); t37249; }); });
(void)({ const Value t37251 = c2_18573->v; ({ const Value t37252[] = {Value((num(x_20249) - (W8_20247 * 0.3))), Value((y_20250 - (0.82 * m3_20246))), Value((W8_20247 * 0.6)), Value((0.17 * m3_20246))}; invoke(t37251, NM(44), SITE(23813), t37252, uint32_t(4)); }); });
}
} else {
if (equal(kind3_20240, TX(1756))) {
{
(void)({ Value t37257 = c2_18573->v; ({ const Value t37256 = ({ const Value t37253[] = {((g_20251 > 0.02) ? ({ const Value t37254[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP2_1704, Value(g_20251)}; call(G.mixc2_1629, undefined, t37254, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_20248 * num(({ const Value t37255[] = {Value((0.9 - (0.6 * num(get(L3_18630->v, NM(203), SITE(23814)))))), Value(1.0), Value(g_20251)}; call(G.mix3_223, undefined, t37255, uint32_t(3)); }))))}; call(G.css2_1628, undefined, t37253, uint32_t(2)); }); set(t37257, NM(25), t37256, SITE(23815)); t37256; }); });
(void)({ const Value t37258 = c2_18573->v; ({ const Value t37259[] = {Value((num(x_20249) - (Jmax(W8_20247, (0.1 * m3_20246)) / 2.0))), Value((y_20250 - (1.18 * m3_20246))), Value(Jmax(W8_20247, (0.1 * m3_20246))), Value((0.12 * m3_20246))}; invoke(t37258, NM(44), SITE(23816), t37259, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t37265 = c2_18573->v; ({ const Value t37264 = ({ const Value t37260[] = {({ const Value t37261[] = {({ const Value t37262 = L3_18630->v; ({ const Value t37263[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t37262, NM(267), SITE(23817), t37263, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_20251)}; call(G.mixc2_1629, undefined, t37261, uint32_t(3)); }), Value((0.95 * thin2_20248))}; call(G.css2_1628, undefined, t37260, uint32_t(2)); }); set(t37265, NM(25), t37264, SITE(23818)); t37264; }); });
(void)({ const Value t37266 = c2_18573->v; ({ const Value t37267[] = {Value((num(x_20249) - (W8_20247 / 2.0))), Value((y_20250 - (tall2_20243 * m3_20246))), Value(W8_20247), Value((0.2 * m3_20246))}; invoke(t37266, NM(44), SITE(23819), t37267, uint32_t(4)); }); });
}
}
}
Value ring6_20252 = ({ const Value t37268[] = {Value(((g_20251 - 0.25) / 0.6))}; call(G.clamp4_222, undefined, t37268, uint32_t(1)); });
if (less(ring6_20252, Value(0.0), 1)) {
{
(void)({ Value t37271 = c2_18573->v; ({ const Value t37270 = ({ const Value t37269[] = {G.LAMP2_1704, Value(((0.05 * num(ring6_20252)) * thin2_20248))}; call(G.css2_1628, undefined, t37269, uint32_t(2)); }); set(t37271, NM(25), t37270, SITE(23820)); t37270; }); });
(void)({ const Value t37272 = c2_18573->v; invoke(t37272, NM(159), SITE(23821), nullptr, uint32_t(0)); });
(void)({ const Value t37273 = c2_18573->v; ({ const Value t37274[] = {x_20249, Value((y_20250 - ((0.74 * tall2_20243) * m3_20246))), Value(5.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t37273, NM(175), SITE(23822), t37274, uint32_t(5)); }); });
(void)({ const Value t37275 = c2_18573->v; invoke(t37275, NM(161), SITE(23823), nullptr, uint32_t(0)); });
(void)({ Value t37277; t37277 = ({ const Value t37278 = mo_18580->v; if (t37278.none()) goto L37276; ({ const Value t37279[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_20249, Value((y_20250 - ((0.74 * tall2_20243) * m3_20246))), Value(m3_20246), G.LAMP2_1704, ring6_20252}; invoke(t37278, NM(257), SITE(23824), t37279, uint32_t(6)); }); }); L37276: t37277; });
}
}
}
} }
return undefined;
}
Value w2157(const Call& c) { (void)c; Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3]; Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_18719 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_18804 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18576 = c.fn->held_()[28]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_18574 = c.fn->held_()[36]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2157(c[0], X02_18707, X12_18708, RG_18587, world_18575, blocked_18721, land_18591, stop2_18719, near13_18715, f3_18594, dz_18586, smear_18673, mo_18580, PX_18609, PY_18610, hot3_18804, L3_18630, c2_18573, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603, lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, v_18583, vel_18582, k_18593, bot_18607, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679)); }
// street9 58173
Value f2159(Value t_20254, Box* near13_18715, Box* X02_18707, Box* X12_18708, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Value world_18575, Box* L3_18630, Box* glare_18647, Box* c2_18573, Box* thick_18649, Box* line8_18668, Box* mo_18580, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
{ Box* X_20255 = box(Value((std::ceil((({ Value t37282 = ({ const Value t37281[] = {t_20254, near13_18715->v, Value(20.0)}; call(G.begins_312, undefined, t37281, uint32_t(3)); }); Jmax(num(t37282), (num(X02_18707->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t37280 = false;; t37280 = true) { if (t37280) { X_20255 = box(X_20255->v); (void)(X_20255->v = add(X_20255->v, Value(35.0)));
 } if (!({ Value t37284 = X_20255->v; less(t37284, Value(({ double t37283 = (num(get(t_20254, NM(75), SITE(23829))) - 20.0); Jmin(t37283, num(add(X12_18708->v, Value(14.0)))); })), 0); })) break;
{
Value z_20256 = add(f2259(X_20255->v, world_18575), Value(1.3)); double m3_20257 = (num(f3_18594->v) / num(add(z_20256, dz_18586->v))); double up6_20258 = 8.0; double soft9_20259 = ((num(smear_18673->v) * m3_20257) * 0.35); double q2_20260 = (1.0 / (1.0 + (soft9_20259 / 14.0)));
if (truthy(({ const Value t37285 = near13_18715->v; ({ const Value t37286[] = {Value(function(w2160, "", 1, {Value(reinterpret_cast<uint64_t>(X_20255), 0)}, 2))}; invoke(t37285, NM(55), SITE(23830), t37286, uint32_t(1)); }); }))) {
continue;
}
Value x_20261 = f2216(X_20255->v, z_20256, carX_18604, s2_18596, f3_18594, dz_18586); double y_20262 = f2217(({ const Value t37287 = world_18575; ({ const Value t37288[] = {X_20255->v}; invoke(t37287, NM(40), SITE(23831), t37288, uint32_t(1)); }); }), z_20256, yh_18606, H0_18603, f3_18594, dz_18586); double top2_20263 = (y_20262 - (up6_20258 * m3_20257));
Value on13_20264 = ({ const Value t37289[] = {L3_18630->v, ({ const Value t37290[] = {get(world_18575, NM(106), SITE(23832)), Value(1400.0), Value(Jround((num(X_20255->v) / 35.0)))}; call(G.hash_226, undefined, t37290, uint32_t(3)); })}; call(G.street_1667, undefined, t37289, uint32_t(2)); }); double fall3_20265 = (num(on13_20264) * (0.12 + (0.88 * num(glare_18647->v))));
if (less(on13_20264, Value(0.01), 1)) {
{
double R3_20267 = (13.0 * m3_20257); Value g_20268 = ({ const Value t37291 = c2_18573->v; ({ const Value t37292[] = {x_20261, Value(y_20262), Value(0.0), x_20261, Value(y_20262), Value(R3_20267)}; invoke(t37291, NM(42), SITE(23833), t37292, uint32_t(6)); }); });
(void)({ const Value t37293 = g_20268; ({ const Value t37294[] = {Value(0.0), ({ const Value t37295[] = {G.WARM8_1701, Value((0.24 * fall3_20265))}; call(G.css2_1628, undefined, t37295, uint32_t(2)); })}; invoke(t37293, NM(43), SITE(23834), t37294, uint32_t(2)); }); });
(void)({ const Value t37296 = g_20268; ({ const Value t37297[] = {Value(0.5), ({ const Value t37298[] = {G.WARM8_1701, Value((0.08 * fall3_20265))}; call(G.css2_1628, undefined, t37298, uint32_t(2)); })}; invoke(t37296, NM(43), SITE(23835), t37297, uint32_t(2)); }); });
(void)({ const Value t37299 = g_20268; ({ const Value t37300[] = {Value(1.0), ({ const Value t37301[] = {G.WARM8_1701, Value(0.0)}; call(G.css2_1628, undefined, t37301, uint32_t(2)); })}; invoke(t37299, NM(43), SITE(23836), t37300, uint32_t(2)); }); });
(void)({ const Value t37302 = c2_18573->v; invoke(t37302, NM(31), SITE(23837), nullptr, uint32_t(0)); });
(void)({ const Value t37303 = c2_18573->v; ({ const Value t37304[] = {Value(0.0), Value(y_20262)}; invoke(t37303, NM(180), SITE(23838), t37304, uint32_t(2)); }); });
(void)({ const Value t37305 = c2_18573->v; ({ const Value t37306[] = {Value(1.0), Value(0.22)}; invoke(t37305, NM(155), SITE(23839), t37306, uint32_t(2)); }); });
(void)({ const Value t37307 = c2_18573->v; ({ const Value t37308[] = {Value(0.0), Value((-y_20262))}; invoke(t37307, NM(180), SITE(23840), t37308, uint32_t(2)); }); });
(void)({ const Value t37309 = g_20268; set(c2_18573->v, NM(25), t37309, SITE(23841)); t37309; });
(void)({ const Value t37310 = c2_18573->v; ({ const Value t37311[] = {Value((num(x_20261) - R3_20267)), Value((y_20262 - R3_20267)), Value((R3_20267 * 2.0)), Value((R3_20267 * 2.0))}; invoke(t37310, NM(44), SITE(23842), t37311, uint32_t(4)); }); });
(void)({ const Value t37312 = c2_18573->v; invoke(t37312, NM(38), SITE(23843), nullptr, uint32_t(0)); });
(void)({ Value t37313 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37314 = G.WARM8_1701; f1965(t37313, x_20261, (top2_20263 + 2.0), y_20262, (0.5 * m3_20257), ((6.0 * m3_20257) + soft9_20259), t37314, (((0.02 + (0.42 * num(thick_18649->v))) * fall3_20265) * q2_20260)); });
}
}
(void)({ Value t37318 = c2_18573->v; ({ const Value t37317 = ({ const Value t37315[] = {({ const Value t37316[] = {line8_18668->v, G.WHITE8_1702, Value(0.15)}; call(G.mixc2_1629, undefined, t37316, uint32_t(3)); }), Value((0.8 * q2_20260))}; call(G.css2_1628, undefined, t37315, uint32_t(2)); }); set(t37318, NM(158), t37317, SITE(23844)); t37317; }); });
(void)({ const double t37319 = (1.5 + (soft9_20259 * 0.3)); set(c2_18573->v, NM(162), Value(t37319), SITE(23845)); t37319; });
(void)({ const Value t37320 = c2_18573->v; invoke(t37320, NM(159), SITE(23846), nullptr, uint32_t(0)); });
(void)({ const Value t37321 = c2_18573->v; ({ const Value t37322[] = {x_20261, Value(y_20262)}; invoke(t37321, NM(166), SITE(23847), t37322, uint32_t(2)); }); });
(void)({ const Value t37323 = c2_18573->v; ({ const Value t37324[] = {x_20261, Value((top2_20263 + 1.0))}; invoke(t37323, NM(165), SITE(23848), t37324, uint32_t(2)); }); });
(void)({ const Value t37325 = c2_18573->v; invoke(t37325, NM(163), SITE(23849), nullptr, uint32_t(0)); });
(void)({ Value t37331 = c2_18573->v; ({ const Value t37330 = ({ const Value t37326[] = {({ const Value t37327[] = {line8_18668->v, ({ const Value t37328[] = {G.WARM8_1701, G.WHITE8_1702, Value(0.35)}; call(G.mixc2_1629, undefined, t37328, uint32_t(3)); }), on13_20264}; call(G.mixc2_1629, undefined, t37327, uint32_t(3)); }), ({ const Value t37329[] = {Value(q2_20260), Value((0.45 + (0.55 * q2_20260))), on13_20264}; call(G.mix3_223, undefined, t37329, uint32_t(3)); })}; call(G.css2_1628, undefined, t37326, uint32_t(2)); }); set(t37331, NM(25), t37330, SITE(23850)); t37330; }); });
(void)({ const Value t37332 = c2_18573->v; ({ const Value t37333[] = {Value(((num(x_20261) - (0.7 * m3_20257)) - (soft9_20259 / 2.0))), Value(top2_20263), Value(((1.4 * m3_20257) + soft9_20259)), Value(2.4)}; invoke(t37332, NM(44), SITE(23851), t37333, uint32_t(4)); }); });
if (less(on13_20264, Value(0.01), 1)) {
(void)({ Value t37334 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1964(t37334, x_20261, top2_20263, (7.0 * m3_20257), G.WARM8_1701, ((0.75 * fall3_20265) * q2_20260)); });
}
if (less(on13_20264, Value(0.05), 1)) {
(void)({ Value t37336; t37336 = ({ const Value t37337 = mo_18580->v; if (t37337.none()) goto L37335; ({ const Value t37338[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_20261, Value((top2_20263 + 1.2)), Value(m3_20257), G.WARM8_1701, on13_20264}; invoke(t37337, NM(257), SITE(23852), t37338, uint32_t(6)); }); }); L37335: t37336; });
}
}
} }
return undefined;
}
// touch2 58458
Value f2177(Value X_20396, Value x_20397, Value aside6_20398, Value world_18575, Box* L3_18630, Box* facing_18617, Box* sunX_18615, Box* w_18578, Box* near13_18715) { Globals& G = *now_; if (missing(aside6_20398)) aside6_20398 = Value(0.0); 
double kin4_20399 = f25(world_18575, X_20396);
if ((kin4_20399 > 0.45)) {
return ({ const Value t37746[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t37747[] = {Value(kin4_20399), Value(0.45), Value(0.9)}; call(G.ease_225, undefined, t37747, uint32_t(3)); })))), TX(1849)}; call(G.from_684, undefined, t37746, uint32_t(4)); });
}
Value best2_20400 = ((less(get(L3_18630->v, NM(1326), SITE(24143)), Value(0.05), 1) && less(facing_18617->v, Value(0.05), 1)) ? ({ const Value t37748[] = {({ const Value t37749[] = {Value(({ double t37750 = (num(sunX_18615->v) - num(x_20397)); (t37750 / (num(w_18578->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_222, undefined, t37749, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_18630->v, NM(1326), SITE(24141)))) * num(facing_18617->v))), ({ const Value t37751[] = {get(L3_18630->v, NM(231), SITE(24142))}; call(G.hexOf2_1690, undefined, t37751, uint32_t(1)); })}; call(G.from_684, undefined, t37748, uint32_t(4)); }) : null);
for (Walk t37752(near13_18715->v); t37752.next();) { Value t_20401 = t37752.now();
if ((((equal(get(t_20401, NM(56), SITE(24144)), TX(52)) && !truthy(get(t_20401, NM(94), SITE(24145)))) && less(X_20396, get(t_20401, NM(77), SITE(24146)), 1)) && less(X_20396, get(t_20401, NM(75), SITE(24147)), 0))) {
{
double N8_20402 = Jround((num(X_20396) / 35.0)); Value on13_20403 = ((less(Value((N8_20402 * 35.0)), add(get(t_20401, NM(77), SITE(24149)), Value(20.0)), 1) && ((N8_20402 * 35.0) < (num(get(t_20401, NM(75), SITE(24150))) - 20.0))) ? ({ const Value t37753[] = {L3_18630->v, ({ const Value t37754[] = {get(world_18575, NM(106), SITE(24148)), Value(1400.0), Value(N8_20402)}; call(G.hash_226, undefined, t37754, uint32_t(3)); })}; call(G.street_1667, undefined, t37753, uint32_t(2)); }) : Value(0.0)); double d_20404 = ((N8_20402 * 35.0) - num(X_20396)); double k2_20405 = ({ double t37757 = ({ double t37755 = (0.8 * num(on13_20403)); (t37755 * num(get(L3_18630->v, NM(203), SITE(24151)))); }); (t37757 * (1.0 - num(({ const Value t37756[] = {Value(std::fabs(d_20404)), Value(5.0), Value(17.0)}; call(G.ease_225, undefined, t37756, uint32_t(3)); })))); });
if (less(Value(k2_20405), ({ const Value t37761 = ({ Value t37759; t37759 = ({ const Value t37760 = best2_20400; if (t37760.none()) goto L37758; get(t37760, NM(135), SITE(24152)); }); L37758: t37759; }); truthy(t37761) ? t37761 : Value(0.04); }), 1)) {
(void)(best2_20400 = ({ const Value t37762[] = {Value(d_20404), Value(7.0), Value(k2_20405), ({ const Value t37763[] = {G.WARM8_1701}; call(G.hexOf2_1690, undefined, t37763, uint32_t(1)); })}; call(G.from_684, undefined, t37762, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_20398, Value(2.0), 1) && less(get(L3_18630->v, NM(203), SITE(24153)), Value(0.05), 1))) {
{
for (Walk t37764(near13_18715->v); t37764.next();) { Value t_20406 = t37764.now();
if (equal(get(t_20406, NM(56), SITE(24154)), TX(40))) {
{
double k2_20407 = ({ double t37768 = ({ double t37766 = (0.75 * num(get(L3_18630->v, NM(203), SITE(24155)))); (t37766 * num(({ const Value t37765[] = {aside6_20398, Value(2.0), Value(9.0)}; call(G.ease_225, undefined, t37765, uint32_t(3)); }))); }); (t37768 * (1.0 - num(({ const Value t37767[] = {Value(std::fabs((num(X_20396) - num(get(t_20406, NM(77), SITE(24156)))))), Value(14.0), Value(30.0)}; call(G.ease_225, undefined, t37767, uint32_t(3)); })))); });
if (less(Value(k2_20407), ({ const Value t37772 = ({ Value t37770; t37770 = ({ const Value t37771 = best2_20400; if (t37771.none()) goto L37769; get(t37771, NM(135), SITE(24157)); }); L37769: t37770; }); truthy(t37772) ? t37772 : Value(0.04); }), 1)) {
(void)(best2_20400 = ({ const Value t37773[] = {Value((num(get(t_20406, NM(77), SITE(24158))) - num(X_20396))), Value(9.0), Value(k2_20407), TX(1850)}; call(G.from_684, undefined, t37773, uint32_t(4)); }));
}
}
}
}
}
}
return best2_20400;
}
// function 58512
Value w2190(const Call& c) { (void)c;   Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20413 = c.fn->held_()[1]; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_20451 = c[0]; 
return Value(f2217(h5_20451, z_20413, yh_18606, H0_18603, f3_18594, dz_18586));
}
// part 55015
Value f2221(Value q2_20725, Box* RG_18587, Box* ra_18625, Box* rt_18627, Box* rb_18626) { 
return ({ double t38519 = (truthy(element(element(RG_18587->v, ra_18625->v), q2_20725)) ? (1.0 - num(rt_18627->v)) : 0.0); add(Value(t38519), (truthy(element(element(RG_18587->v, rb_18626->v), q2_20725)) ? rt_18627->v : Value(0.0))); });
}
// function 64520
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22420 = c.fn->held_()[0];  Value q2_22423 = c[0]; 
return ({ const Value t41561[] = {K_22420, q2_22423}; call(G.typeOf_1986, undefined, t41561, uint32_t(2)); });
}
// function 69120
Value w2565(const Call& c) { (void)c;     Value a2_22752 = c[0]; Value b_22753 = c[1]; 
return Value(({ Value t42435 = lengthOf(b_22753, SITE(27053)); (num(t42435) - num(lengthOf(a2_22752, SITE(27054)))); }));
}
// on13 69291
double f2583(double X_22880, Value K_22861) { 
return (equal(get(({ const Value t42695 = get(K_22861, NM(119), SITE(27265)); ({ const Value t42696[] = {Value(X_22880)}; invoke(t42695, NM(87), SITE(27266), t42696, uint32_t(1)); }); }), NM(89), SITE(27267)), TX(38)) ? 1.0 : 0.0);
}
// heaven2 71844
Value f2653(Value E2_23332) { Globals& G = *now_; 
const Value t43716 = E2_23332; needObject(t43716); Value c2_23333 = get(t43716, NM(128), SITE(27849)); Value css12_23334 = get(t43716, NM(233), SITE(27850)); Value mixc16_23335 = get(t43716, NM(234), SITE(27851)); Value L3_23336 = get(t43716, NM(171), SITE(27852)); Value box10_23337 = get(t43716, NM(82), SITE(27853)); Value right_23338 = get(t43716, NM(300), SITE(27854)); Value yh_23339 = get(t43716, NM(612), SITE(27855)); Value time_23340 = get(t43716, NM(123), SITE(27856)); Value here3_23341 = get(t43716, NM(120), SITE(27857)); Value world_23342 = get(t43716, NM(119), SITE(27858)); Value s2_23343 = get(t43716, NM(77), SITE(27859)); Value PX_23344 = get(t43716, NM(296), SITE(27860)); Value PY_23345 = get(t43716, NM(297), SITE(27861)); Value f3_23346 = get(t43716, NM(181), SITE(27862)); double on13_23347 = ({ double t43724 = ({ double t43722 = ({ Value t43720 = ({ const Value t43717 = world_23342; ({ const Value t43718[] = {s2_23343, Value(function(w2654, "", 1, {}, 2))}; invoke(t43717, NM(302), SITE(27863), t43718, uint32_t(2)); }); }); (num(t43720) * (1.0 - (0.75 * num(({ const Value t43719[] = {get(here3_23341, NM(365), SITE(27864)), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t43719, uint32_t(3)); }))))); }); (t43722 * (1.0 - num(({ const Value t43721[] = {get(here3_23341, NM(103), SITE(27865)), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t43721, uint32_t(3)); })))); }); (t43724 * num(({ const Value t43723[] = {get(here3_23341, NM(184), SITE(27866)), Value(3000.0), Value(12000.0)}; call(G.ease_225, undefined, t43723, uint32_t(3)); }))); });
if ((on13_23347 < 0.03)) {
return undefined;
}
double z_23348 = 52000.0; double J4_23349 = 230000.0; double j_23350 = Jround(((num(s2_23343) - 4000.0) / J4_23349)); double X_23351 = (((j_23350 * J4_23349) + 4000.0) + (9000.0 * (num(({ const Value t43725[] = {get(world_23342, NM(106), SITE(27867)), Value(1820.0), Value(j_23350)}; call(G.hash_226, undefined, t43725, uint32_t(3)); })) - 0.5))); Value x_23352 = ({ const Value t43726[] = {Value(X_23351), Value(z_23348)}; call(PX_23344, undefined, t43726, uint32_t(2)); }); double m3_23353 = (num(f3_23346) / z_23348);
if ((less(x_23352, Value((num(get(box10_23337, NM(7), SITE(27868))) - 330.0)), 0) || less(x_23352, add(right_23338, Value(330.0)), 1))) {
return undefined;
}
Value base10_23354 = get(here3_23341, NM(40), SITE(27869)); Value rock3_23356 = ({ const Value t43727[] = {({ const Value t43728[] = {({ const Value t43729 = L3_23336; ({ const Value t43730[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t43729, NM(267), SITE(27870), t43730, uint32_t(1)); }); }), get(L3_23336, NM(274), SITE(27871)), Value((0.46 + (0.1 * num(get(L3_23336, NM(263), SITE(27872))))))}; call(mixc16_23335, undefined, t43728, uint32_t(3)); }), get(L3_23336, NM(78), SITE(27873)), Value((0.55 * (1.0 - num(get(L3_23336, NM(263), SITE(27874))))))}; call(mixc16_23335, undefined, t43727, uint32_t(3)); }); Value snow2_23357 = ({ const Value t43731[] = {({ const Value t43732[] = {get(L3_23336, NM(274), SITE(27875)), ({ const Value t43733 = L3_23336; ({ const Value t43734[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t43733, NM(267), SITE(27876), t43734, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_23336, NM(263), SITE(27877))))))}; call(mixc16_23335, undefined, t43732, uint32_t(3)); }), get(L3_23336, NM(314), SITE(27878)), Value((0.45 * num(get(L3_23336, NM(1318), SITE(27879)))))}; call(mixc16_23335, undefined, t43731, uint32_t(3)); });
(void)({ const Value t43735 = c2_23333; invoke(t43735, NM(31), SITE(27880), nullptr, uint32_t(0)); });
(void)({ const double t43736 = on13_23347; set(c2_23333, NM(45), Value(t43736), SITE(27881)); t43736; });
Value dome3_23359 = Value(array());
{ double e_23368 = 0.0;
for (; (e_23368 <= 44.0); (e_23368 = (e_23368 + 1.0))) {
{
double a2_23369 = ((-34.0) + ((e_23368 * 68.0) / 44.0)); double q2_23370 = std::fabs(a2_23369); Value h4_23371 = ((q2_23370 < 1.9) ? Value((5820.0 + (f2657(0.0, a2_23369, world_23342) * 0.6))) : ((q2_23370 < 7.0) ? ({ const Value t43738[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_23370 - 1.9) / 5.1), 0.86))}; call(G.mix3_223, undefined, t43738, uint32_t(3)); }) : ({ const Value t43739[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_23370 - 7.0) / 27.0), 0.55))}; call(G.mix3_223, undefined, t43739, uint32_t(3)); })));
(void)({ const Value t43740 = dome3_23359; ({ const Value t43741[] = {listed({Value(a2_23369), add(h4_23371, Value((f2657(1.0, a2_23369, world_23342) * ((q2_23370 < 2.0) ? 0.3 : 1.0))))})}; invoke(t43740, NM(2), SITE(27882), t43741, uint32_t(1)); }); });
}
} }
Value g_23360 = ({ const Value t43742 = c2_23333; ({ const Value t43743[] = {Value(0.0), ({ const Value t43744[] = {add(base10_23354, Value((4800.0 * 1.12))), Value(z_23348)}; call(PY_23345, undefined, t43744, uint32_t(2)); }), Value(0.0), yh_23339}; invoke(t43742, NM(265), SITE(27883), t43743, uint32_t(4)); }); });
(void)({ const Value t43745 = g_23360; ({ const Value t43746[] = {Value(0.0), ({ const Value t43747[] = {rock3_23356}; call(css12_23334, undefined, t43747, uint32_t(1)); })}; invoke(t43745, NM(43), SITE(27884), t43746, uint32_t(2)); }); });
(void)({ const Value t43748 = g_23360; ({ const Value t43749[] = {Value(0.55), ({ const Value t43750[] = {({ const Value t43751[] = {rock3_23356, get(L3_23336, NM(274), SITE(27885)), Value(0.35)}; call(mixc16_23335, undefined, t43751, uint32_t(3)); })}; call(css12_23334, undefined, t43750, uint32_t(1)); })}; invoke(t43748, NM(43), SITE(27886), t43749, uint32_t(2)); }); });
(void)({ const Value t43752 = g_23360; ({ const Value t43753[] = {Value(1.0), ({ const Value t43754[] = {get(L3_23336, NM(274), SITE(27887)), Value(0.0)}; call(css12_23334, undefined, t43754, uint32_t(2)); })}; invoke(t43752, NM(43), SITE(27888), t43753, uint32_t(2)); }); });
(void)({ const Value t43755 = g_23360; set(c2_23333, NM(25), t43755, SITE(27889)); t43755; });
(void)({ const Value t43756 = c2_23333; invoke(t43756, NM(159), SITE(27890), nullptr, uint32_t(0)); });
(void)f2655(({ Arr* t43757 = array(3); spread(t43757, dome3_23359); t43757->push(listed({Value(34.0), Value(900.0)})); t43757->push(listed({Value((-34.0)), Value(900.0)})); Value{t43757}; }), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43758 = c2_23333; invoke(t43758, NM(164), SITE(27891), nullptr, uint32_t(0)); });
(void)({ const Value t43759 = c2_23333; invoke(t43759, NM(161), SITE(27892), nullptr, uint32_t(0)); });
(void)({ const Value t43760 = c2_23333; invoke(t43760, NM(159), SITE(27893), nullptr, uint32_t(0)); });
(void)f2655(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43761 = c2_23333; invoke(t43761, NM(164), SITE(27894), nullptr, uint32_t(0)); });
(void)({ const Value t43762 = c2_23333; invoke(t43762, NM(161), SITE(27895), nullptr, uint32_t(0)); });
(void)({ const Value t43763 = c2_23333; invoke(t43763, NM(159), SITE(27896), nullptr, uint32_t(0)); });
(void)f2655(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43764 = c2_23333; invoke(t43764, NM(164), SITE(27897), nullptr, uint32_t(0)); });
(void)({ const Value t43766 = ({ const Value t43765[] = {snow2_23357, Value(0.95)}; call(css12_23334, undefined, t43765, uint32_t(2)); }); set(c2_23333, NM(25), t43766, SITE(27898)); t43766; });
(void)({ const Value t43767 = c2_23333; invoke(t43767, NM(161), SITE(27899), nullptr, uint32_t(0)); });
(void)({ const Value t43768 = c2_23333; invoke(t43768, NM(159), SITE(27900), nullptr, uint32_t(0)); });
(void)f2655(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43769 = c2_23333; invoke(t43769, NM(164), SITE(27901), nullptr, uint32_t(0)); });
(void)({ const Value t43772 = ({ const Value t43770[] = {({ const Value t43771[] = {get(L3_23336, NM(78), SITE(27902)), get(L3_23336, NM(13), SITE(27903)), Value(0.4)}; call(mixc16_23335, undefined, t43771, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_23336, NM(262), SITE(27904)))))))}; call(css12_23334, undefined, t43770, uint32_t(2)); }); set(c2_23333, NM(25), t43772, SITE(27905)); t43772; });
(void)({ const Value t43773 = c2_23333; invoke(t43773, NM(161), SITE(27906), nullptr, uint32_t(0)); });
{ double e_23372 = 0.0;
for (; (e_23372 < 9.0); (e_23372 = (e_23372 + 1.0))) {
{
double a2_23373 = ({ double t43777 = ((-20.0) + (e_23372 * 5.0)); (t43777 + Jmod(({ double t43776 = (num(time_23340) * 0.02); (t43776 + (num(({ const Value t43775[] = {Value(e_23372), Value(5.0)}; call(G.hash_226, undefined, t43775, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_23374 = (3300.0 + (500.0 * num(({ const Value t43778[] = {Value(e_23372), Value(7.0)}; call(G.hash_226, undefined, t43778, uint32_t(2)); })))); Value X12_23375 = add(x_23352, Value(((a2_23373 * 1000.0) * m3_23353))); Value Y12_23376 = ({ const Value t43779[] = {add(base10_23354, Value(((h4_23374 - 1000.0) * 1.12))), Value(z_23348)}; call(PY_23345, undefined, t43779, uint32_t(2)); }); double w_23377 = (16.0 + (26.0 * num(({ const Value t43780[] = {Value(e_23372), Value(8.0)}; call(G.hash_226, undefined, t43780, uint32_t(2)); }))));
(void)({ const Value t43781 = c2_23333; invoke(t43781, NM(159), SITE(27907), nullptr, uint32_t(0)); });
(void)({ const Value t43782 = c2_23333; ({ const Value t43783[] = {X12_23375, Y12_23376, Value(w_23377), Value((1.8 + (2.0 * num(({ const Value t43784[] = {Value(e_23372), Value(9.0)}; call(G.hash_226, undefined, t43784, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t43782, NM(160), SITE(27908), t43783, uint32_t(7)); }); });
(void)({ const Value t43787 = ({ const Value t43785[] = {({ const Value t43786[] = {get(L3_23336, NM(274), SITE(27909)), G.WHITE10_2149, Value((0.5 * num(get(L3_23336, NM(263), SITE(27910)))))}; call(mixc16_23335, undefined, t43786, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_23341, NM(186), SITE(27911))))))}; call(css12_23334, undefined, t43785, uint32_t(2)); }); set(c2_23333, NM(25), t43787, SITE(27912)); t43787; });
(void)({ const Value t43788 = c2_23333; invoke(t43788, NM(161), SITE(27913), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43789 = c2_23333; invoke(t43789, NM(38), SITE(27914), nullptr, uint32_t(0)); });
return undefined;
}
Value w2653(const Call& c) { (void)c;  return Value(f2653(c[0])); }
// paint_ 71900
Value f2661(Value a3_23407, Value b_23408, Value dX_23383, Value c2_23385, Value X02_23382, Value M7_23381, Value PX_23389, Value A3_23379, Value K_23378, Value css12_23386, Value mixc16_23387, Value base10_23394, Value L3_23388, Value sd_23396, Value PY_23390, Value world_23391) { Globals& G = *now_; 
double n3_23409 = Jmax(2.0, std::ceil(((num(b_23408) - num(a3_23407)) / num(dX_23383))));
(void)({ const Value t43859 = c2_23385; invoke(t43859, NM(159), SITE(27979), nullptr, uint32_t(0)); });
{ double i_23410 = 0.0;
for (; (i_23410 <= n3_23409); (i_23410 = (i_23410 + 1.0))) {
{
Value X_23411 = ({ const Value t43861[] = {a3_23407, b_23408, Value((i_23410 / n3_23409))}; call(G.mix3_223, undefined, t43861, uint32_t(3)); }); double k_23412 = double(i32(num(({ const Value t43862[] = {Value(((num(X_23411) - num(X02_23382)) / num(dX_23383))), Value(0.0), M7_23381}; call(G.clamp4_222, undefined, t43862, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t43863 = c2_23385; ({ const Value t43864[] = {({ const Value t43865[] = {X_23411, element(A3_23379, k_23412)}; call(PX_23389, undefined, t43865, uint32_t(2)); }), f2660(X_23411, element(A3_23379, k_23412), PY_23390, world_23391)}; invoke(t43863, NM(165), SITE(27980), t43864, uint32_t(2)); }); });
}
} }
{ double i_23413 = n3_23409;
for (; (i_23413 >= 0.0); (i_23413 = (i_23413 - 1.0))) {
{
Value X_23414 = ({ const Value t43867[] = {a3_23407, b_23408, Value((i_23413 / n3_23409))}; call(G.mix3_223, undefined, t43867, uint32_t(3)); });
(void)({ const Value t43868 = c2_23385; ({ const Value t43869[] = {({ const Value t43870[] = {X_23414, Value((truthy(get(K_23378, NM(1473), SITE(27981))) ? 24.6 : 24.6))}; call(PX_23389, undefined, t43870, uint32_t(2)); }), f2660(X_23414, Value(24.6), PY_23390, world_23391)}; invoke(t43868, NM(165), SITE(27982), t43869, uint32_t(2)); }); });
}
} }
(void)({ const Value t43871 = c2_23385; invoke(t43871, NM(164), SITE(27983), nullptr, uint32_t(0)); });
(void)({ const Value t43876 = ({ const Value t43872[] = {({ const Value t43873[] = {base10_23394, ({ const Value t43874 = L3_23388; ({ const Value t43875[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t43874, NM(267), SITE(27984), t43875, uint32_t(1)); }); }), Value(0.34)}; call(mixc16_23387, undefined, t43873, uint32_t(3)); })}; call(css12_23386, undefined, t43872, uint32_t(1)); }); set(c2_23385, NM(25), t43876, SITE(27985)); t43876; });
(void)({ const Value t43877 = c2_23385; invoke(t43877, NM(161), SITE(27986), nullptr, uint32_t(0)); });
for (Walk t43878(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t43878.next();) { Value z_23415 = t43878.now();
{
(void)({ const Value t43879 = c2_23385; invoke(t43879, NM(159), SITE(27987), nullptr, uint32_t(0)); });
{ double i_23416 = 0.0;
for (; (i_23416 <= n3_23409); (i_23416 = (i_23416 + 1.0))) {
{
Value X_23417 = ({ const Value t43881[] = {a3_23407, b_23408, Value((i_23416 / n3_23409))}; call(G.mix3_223, undefined, t43881, uint32_t(3)); });
(void)({ const Value t43882 = c2_23385; ({ const Value t43883[] = {({ const Value t43884[] = {X_23417, add(z_23415, Value((0.25 * num(({ const Value t43885[] = {sd_23396, Value(1830.0), Value((num(X_23417) / 40.0))}; call(G.noise_227, undefined, t43885, uint32_t(3)); })))))}; call(PX_23389, undefined, t43884, uint32_t(2)); }), f2660(X_23417, z_23415, PY_23390, world_23391)}; invoke(t43882, NM(165), SITE(27988), t43883, uint32_t(2)); }); });
}
} }
(void)({ const Value t43888 = ({ const Value t43886[] = {({ const Value t43887[] = {base10_23394, G.BLACK9_2151, Value(0.3)}; call(mixc16_23387, undefined, t43887, uint32_t(3)); }), Value(0.3)}; call(css12_23386, undefined, t43886, uint32_t(2)); }); set(c2_23385, NM(158), t43888, SITE(27989)); t43888; });
(void)({ const double t43889 = (less(z_23415, Value(30.0), 0) ? 5.0 : 3.5); set(c2_23385, NM(162), Value(t43889), SITE(27990)); t43889; });
(void)({ const Value t43890 = c2_23385; invoke(t43890, NM(163), SITE(27991), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_23378, NM(370), SITE(27992))) * 8.0) < 9.0)) {
{
(void)({ const Value t43893 = ({ const Value t43891[] = {({ const Value t43892[] = {base10_23394, G.WHITE10_2149, Value(0.35)}; call(mixc16_23387, undefined, t43892, uint32_t(3)); }), Value(0.5)}; call(css12_23386, undefined, t43891, uint32_t(2)); }); set(c2_23385, NM(25), t43893, SITE(27993)); t43893; });
{ double X_23418 = (std::ceil((num(a3_23407) / 1.5)) * 1.5);
for (; less(Value(X_23418), b_23408, 0); (void)(X_23418 = (X_23418 + 1.5))) {
{
Value h4_23419 = ({ const Value t43895[] = {sd_23396, Value(1831.0), Value(Jround((X_23418 / 1.5)))}; call(G.hash_226, undefined, t43895, uint32_t(3)); }); double z_23420 = (25.0 + (11.0 * num(h4_23419)));
(void)({ const Value t43896 = c2_23385; ({ const Value t43897[] = {({ const Value t43898[] = {Value(X_23418), Value(z_23420)}; call(PX_23389, undefined, t43898, uint32_t(2)); }), Value((num(f2660(Value(X_23418), Value(z_23420), PY_23390, world_23391)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t43896, NM(44), SITE(27994), t43897, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// at14 73136
Value f2708(double a2_23771, double v_23772, Value l1_23756, Value r12_23757, Value l2_23758, Value r22_23759, Value ya_23760, Value yb_23761, Value yc_23762, Value yd_23763) { Globals& G = *now_; 
return listed({({ const Value t44499[] = {({ const Value t44500[] = {l1_23756, r12_23757, Value(a2_23771)}; call(G.mix3_223, undefined, t44500, uint32_t(3)); }), ({ const Value t44501[] = {l2_23758, r22_23759, Value(a2_23771)}; call(G.mix3_223, undefined, t44501, uint32_t(3)); }), Value(v_23772)}; call(G.mix3_223, undefined, t44499, uint32_t(3)); }), ({ const Value t44502[] = {({ const Value t44503[] = {ya_23760, yb_23761, Value(a2_23771)}; call(G.mix3_223, undefined, t44503, uint32_t(3)); }), ({ const Value t44504[] = {yc_23762, yd_23763, Value(a2_23771)}; call(G.mix3_223, undefined, t44504, uint32_t(3)); }), Value(v_23772)}; call(G.mix3_223, undefined, t44502, uint32_t(3)); })});
}
// karst 73276
Value f2719(Value K_23832, Value n3_23833, Value z_23834, Value i0_23835, Value N8_23836, Value x02_23837, Value dx_23838, Value SP_23839, Value Y_23840, bool isles2_23841, Value stacks2_23842) { Globals& G = *now_; 
const Value t44634 = listOf((truthy(stacks2_23842) ? element(G.STACKS_2274, z_23834) : element(G.KARST_2272, z_23834))); Value G16_23843 = element(t44634, 0.0); Value p_23844 = element(t44634, 1.0); Value lo_23845 = element(t44634, 2.0); Value hi_23846 = element(t44634, 3.0); Value sd_23847 = get(get(K_23832, NM(119), SITE(28469)), NM(106), SITE(28470)); double m3_23848 = ({ Value t44635 = get(K_23832, NM(181), SITE(28471)); (num(t44635) / num(add(z_23834, get(K_23832, NM(285), SITE(28472))))); }); Value sun_23849 = ({ const Value t44636[] = {K_23832}; call(G.sunSide2_2245, undefined, t44636, uint32_t(1)); }); Value l_23850 = Value(array());
{ Box* i_23851 = box(Value((std::floor(((num(i0_23835) * num(dx_23838)) / num(G16_23843))) - 1.0)));
for (bool t44637 = false;; t44637 = true) { if (t44637) { i_23851 = box(i_23851->v); (i_23851->v = Value((num(i_23851->v) + 1.0)));
 } if (!({ Value t44638 = i_23851->v; less(t44638, Value((std::ceil(((num(add(i0_23835, N8_23836)) * num(dx_23838)) / num(G16_23843))) + 1.0)), 2); })) break;
{
Value r_23852 = Value(function(w2720, "r", 1, {sd_23847, n3_23833, Value(reinterpret_cast<uint64_t>(i_23851), 0)}, 2)); double X_23853 = (num(({ Value t44639 = add(i_23851->v, Value(0.1)); add(t44639, Value((0.8 * num(f2720(Value(1.0), sd_23847, n3_23833, i_23851))))); })) * num(G16_23843)); Value a2_23854 = ({ const Value t44640 = get(K_23832, NM(119), SITE(28473)); ({ const Value t44641[] = {Value(X_23853), Value(function(w2721, "", 1, {stacks2_23842, Value(isles2_23841)}, 2))}; invoke(t44640, NM(302), SITE(28474), t44641, uint32_t(2)); }); });
if (((less(f2720(Value(0.0), sd_23847, n3_23833, i_23851), p_23844, 1) || less(a2_23854, Value((truthy(stacks2_23842) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_23842) ? less(({ const Value t44642[] = {sd_23847, Value(1911.0), add(Value((X_23853 / 2100.0)), z_23834)}; call(G.noise_227, undefined, t44642, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t44643[] = {sd_23847, Value(X_23853), (isles2_23841 ? Value(0.62) : a2_23854)}; call(G.towering_2273, undefined, t44643, uint32_t(3)); }))))) {
continue;
}
double h4_23855 = ((num(({ const Value t44644[] = {lo_23845, hi_23846, Value(Jpow(num(f2720(Value(3.0), sd_23847, n3_23833, i_23851)), 1.5))}; call(G.mix3_223, undefined, t44644, uint32_t(3)); })) * m3_23848) * (isles2_23841 ? 0.8 : 1.0)); Value x_23856 = ({ const Value t44645 = K_23832; ({ const Value t44646[] = {Value(X_23853), z_23834}; invoke(t44645, NM(296), SITE(28475), t44646, uint32_t(2)); }); }); Value y_23857 = (isles2_23841 ? add(({ const Value t44647 = K_23832; ({ const Value t44648[] = {Value(0.0), z_23834}; invoke(t44647, NM(297), SITE(28476), t44648, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_23840, ({ const Value t44649[] = {Value(Jround(((num(x_23856) - num(x02_23837)) / num(SP_23839)))), Value(0.0), Value((num(N8_23836) - 1.0))}; call(G.clamp4_222, undefined, t44649, uint32_t(3)); })), Value(1.6)));
if ((less(x_23856, Value((num(get(get(K_23832, NM(82), SITE(28477)), NM(7), SITE(28478))) - (h4_23855 * 1.5))), 0) || less(x_23856, add(get(K_23832, NM(300), SITE(28479)), Value((h4_23855 * 1.5))), 1))) {
continue;
}
(void)({ const Value t44650 = l_23850; ({ const Value t44651[] = {listed({x_23856, y_23857, Value(h4_23855), i_23851->v, r_23852})}; invoke(t44650, NM(2), SITE(28480), t44651, uint32_t(1)); }); });
if (less(f2720(Value(6.0), sd_23847, n3_23833, i_23851), Value(0.5), 0)) {
(void)({ const Value t44652 = l_23850; ({ const Value t44653[] = {listed({add(x_23856, Value(({ double t44654 = (h4_23855 * (less(f2720(Value(7.0), sd_23847, n3_23833, i_23851), Value(0.5), 0) ? (-1.0) : 1.0)); (t44654 * (0.5 + (0.3 * num(f2720(Value(8.0), sd_23847, n3_23833, i_23851))))); }))), y_23857, Value((h4_23855 * (0.42 + (0.3 * num(f2720(Value(9.0), sd_23847, n3_23833, i_23851)))))), add(i_23851->v, Value(5000.0)), r_23852})}; invoke(t44652, NM(2), SITE(28481), t44653, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t44655 = l_23850; ({ const Value t44656[] = {Value(function(w2722, "", 2, {}, 2))}; invoke(t44655, NM(67), SITE(28482), t44656, uint32_t(1)); }); });
for (Walk t44657(l_23850); t44657.next();) { const Value t44658 = listOf(t44657.now()); Value x_23862 = element(t44658, 0.0); Value y_23863 = element(t44658, 1.0); Value h4_23864 = element(t44658, 2.0); Value i_23865 = element(t44658, 3.0); Value r_23866 = element(t44658, 4.0);
{
(void)({ double t44661 = (num(h4_23864) * num(({ const Value t44659[] = {Value(0.55), Value(1.25), ({ const Value t44660[] = {i_23865, Value(4.0)}; call(G.hash_226, undefined, t44660, uint32_t(2)); })}; call(G.mix3_223, undefined, t44659, uint32_t(3)); }))); f2713(K_23832, x_23862, y_23863, t44661, h4_23864, made(SHAPE(443), {add(Value((num(i_23865) * 31.0)), n3_23833), z_23834, sun_23849, Value(isles2_23841)})); });
if (isles2_23841) {
{
(void)({ Value t44667 = get(K_23832, NM(128), SITE(28489)); ({ const Value t44666 = ({ const Value t44662 = K_23832; ({ const Value t44663[] = {({ const Value t44664 = K_23832; ({ const Value t44665[] = {get(get(K_23832, NM(171), SITE(28483)), NM(48), SITE(28484)), G.WHITE12_2231, Value((0.5 * num(get(get(K_23832, NM(171), SITE(28485)), NM(263), SITE(28486)))))}; invoke(t44664, NM(234), SITE(28487), t44665, uint32_t(3)); }); }), Value(0.35)}; invoke(t44662, NM(233), SITE(28488), t44663, uint32_t(2)); }); }); set(t44667, NM(25), t44666, SITE(28490)); t44666; }); });
(void)({ const Value t44668 = get(K_23832, NM(128), SITE(28491)); ({ const Value t44669[] = {Value((num(x_23862) - (num(h4_23864) * 0.5))), y_23863, h4_23864, Value(0.9)}; invoke(t44668, NM(44), SITE(28492), t44669, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// shops 77578
Value f2868(double a2_25231, double ww_25232, double n3_25233, Value i_25204, Value P14_25201, Value K_25200, Value L3_25207, Value mat5_25203) { Globals& G = *now_; 
{ double e_25234 = 0.0;
for (; (e_25234 < n3_25233); (e_25234 = (e_25234 + 1.0))) {
{
double x_25235 = (a2_25231 + ((ww_25232 * e_25234) / n3_25233)); Value q2_25236 = ({ Value t47716 = G.STRONG_2152; element(t47716, Jmod(double(i32(({ double t47715 = (num(i_25204) * 3.0); (t47715 + e_25234); })) & i32(255.0)), 9.0)); });
(void)({ const Value t47717 = P14_25201; ({ const Value t47718[] = {Value((x_25235 + 0.1)), Value(0.0), Value(((ww_25232 / n3_25233) - 0.2)), Value(3.3), ({ const Value t47719 = K_25200; ({ const Value t47720[] = {({ const Value t47721 = K_25200; ({ const Value t47722[] = {({ const Value t47723 = L3_25207; ({ const Value t47724[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t47723, NM(267), SITE(30147), t47724, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t47727 = (0.8 * num(get(L3_25207, NM(203), SITE(30148)))); (t47727 * num(({ const Value t47725 = L3_25207; ({ const Value t47726[] = {Value(0.3), Value(0.6)}; invoke(t47725, NM(269), SITE(30149), t47726, uint32_t(2)); }); }))); }))}; invoke(t47721, NM(234), SITE(30150), t47722, uint32_t(3)); }); })}; invoke(t47719, NM(233), SITE(30151), t47720, uint32_t(1)); }); })}; invoke(t47717, NM(82), SITE(30152), t47718, uint32_t(5)); }); });
(void)({ const Value t47728 = P14_25201; ({ const Value t47729[] = {Value((x_25235 + 0.1)), Value(2.6), Value(((ww_25232 / n3_25233) - 0.2)), Value(0.8), ({ const Value t47730[] = {q2_25236}; call(mat5_25203, undefined, t47730, uint32_t(1)); })}; invoke(t47728, NM(82), SITE(30153), t47729, uint32_t(5)); }); });
if (less(get(P14_25201, NM(235), SITE(30154)), Value(4.0), 1)) {
(void)({ const Value t47731 = P14_25201; ({ const Value t47732[] = {({ Value t47734 = G.FIRMS_2370; element(t47734, Jmod(double(i32(({ double t47733 = (num(i_25204) * 7.0); (t47733 + (e_25234 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_25235 + ((ww_25232 / n3_25233) / 2.0))), Value(2.78), Value(0.5), ({ const Value t47735 = K_25200; ({ const Value t47736[] = {(less(({ Value t47738 = ({ Value t47737 = element(q2_25236, 0.0); add(t47737, element(q2_25236, 1.0)); }); add(t47738, element(q2_25236, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2345), Value(0.95)}; invoke(t47735, NM(233), SITE(30155), t47736, uint32_t(2)); }); })}; invoke(t47731, NM(37), SITE(30156), t47732, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// r 77643
Value f2872(Value n3_25286, Value world_25263, Box* i_25280) { Globals& G = *now_; 
return ({ const Value t47760[] = {get(world_25263, NM(106), SITE(30176)), add(Value(2550.0), n3_25286), i_25280->v}; call(G.hash_226, undefined, t47760, uint32_t(3)); });
}
Value w2872(const Call& c) { (void)c; const Value world_25263 = c.fn->held_()[0]; Box* i_25280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2872(c[0], world_25263, i_25280)); }
// coastline 81591
Value f2893(Value K_25426, Value n3_25427, Value z_25428, Value i0_25429, Value N8_25430, Value x02_25431, Value dx_25432, Value SP_25433, Value Y_25434) { Globals& G = *now_; 
const Value t48107 = K_25426; needObject(t48107); Value c2_25435 = get(t48107, NM(128), SITE(30366)); Value css12_25436 = get(t48107, NM(233), SITE(30367)); Value mixc16_25437 = get(t48107, NM(234), SITE(30368)); Value L3_25438 = get(t48107, NM(171), SITE(30369)); Value f3_25439 = get(t48107, NM(181), SITE(30370)); Value dz_25440 = get(t48107, NM(285), SITE(30371)); Value land_25441 = get(t48107, NM(78), SITE(30372)); Value world_25442 = get(t48107, NM(119), SITE(30373)); Value PY_25443 = get(t48107, NM(297), SITE(30374)); double m3_25444 = (num(f3_25439) / num(add(z_25428, dz_25440))); double G16_25445 = (less(z_25428, Value(5000.0), 1) ? 90.0 : 62.0); Value col_25446 = ({ const Value t48108 = K_25426; ({ const Value t48109[] = {z_25428, ({ const Value t48110 = L3_25438; ({ const Value t48111[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t48110, NM(267), SITE(30375), t48111, uint32_t(1)); }); })}; invoke(t48108, NM(284), SITE(30376), t48109, uint32_t(2)); }); }); Value side7_25447 = ({ const Value t48112[] = {col_25446, get(L3_25438, NM(78), SITE(30377)), Value(0.28)}; call(mixc16_25437, undefined, t48112, uint32_t(3)); }); Value one8_25448 = Value(array()); Value two7_25449 = Value(array()); Value lit6_25450 = listed({Value(array()), Value(array()), Value(array())}); double a2_25451 = std::floor(((num(i0_25429) * num(dx_25432)) / G16_25445)); double b_25452 = std::ceil(((num(add(i0_25429, N8_25430)) * num(dx_25432)) / G16_25445));
{ Box* i_25454 = box(Value(a2_25451));
for (bool t48113 = false;; t48113 = true) { if (t48113) { i_25454 = box(i_25454->v); (i_25454->v = Value((num(i_25454->v) + 1.0)));
 } if (!less(i_25454->v, Value(b_25452), 2)) break;
{
double X_25456 = (num(i_25454->v) * G16_25445);
if ((((less(f2894(0.0, world_25442, n3_25427, i_25454), Value(0.72), 1) || (less(({ const Value t48114[] = {K_25426, Value(X_25456), TX(199)}; call(G.share3_2504, undefined, t48114, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t48115[] = {K_25426, TX(52)}; call(G.either_2503, undefined, t48115, uint32_t(2)); })))) || less(({ const Value t48116[] = {K_25426, Value(X_25456), TX(2043)}; call(G.share3_2504, undefined, t48116, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t48117[] = {K_25426, Value(X_25456), TX(2045)}; call(G.share3_2504, undefined, t48117, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_25457 = ({ Value t48120 = get(element(get(land_25441, NM(611), SITE(30378)), n3_25427), NM(182), SITE(30379)); element(t48120, ({ const Value t48118 = land_25441; ({ const Value t48119[] = {n3_25427, f3_25439, Value(Jround((X_25456 / num(dx_25432))))}; invoke(t48118, NM(1380), SITE(30380), t48119, uint32_t(3)); }); })); });
if (less(h0_25457, Value(1.0), 0)) {
continue;
}
double much2_25458 = (0.3 + (0.9 * num(({ const Value t48121[] = {({ const Value t48122[] = {get(world_25442, NM(106), SITE(30381)), Value(1669.0), Value((X_25456 / 2600.0))}; call(G.noise_227, undefined, t48122, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_225, undefined, t48121, uint32_t(3)); })))); double w_25459 = ((18.0 + (26.0 * num(f2894(1.0, world_25442, n3_25427, i_25454)))) * m3_25444); double h4_25460 = ((16.0 + ((95.0 * Jpow(num(f2894(2.0, world_25442, n3_25427, i_25454)), 1.6)) * much2_25458)) * m3_25444); Value x_25461 = ({ const Value t48123 = K_25426; ({ const Value t48124[] = {Value(X_25456), z_25428}; invoke(t48123, NM(296), SITE(30382), t48124, uint32_t(2)); }); }); Value y_25462 = ({ const Value t48125[] = {h0_25457, z_25428}; call(PY_25443, undefined, t48125, uint32_t(2)); });
if ((h4_25460 < 2.0)) {
continue;
}
(void)({ const Value t48126 = (less(f2894(3.0, world_25442, n3_25427, i_25454), Value(0.5), 0) ? one8_25448 : two7_25449); ({ const Value t48127[] = {listed({x_25461, y_25462, Value(w_25459), Value(h4_25460)})}; invoke(t48126, NM(2), SITE(30383), t48127, uint32_t(1)); }); });
if (less(get(L3_25438, NM(203), SITE(30384)), Value(0.02), 1)) {
{ double e_25464 = 0.0;
for (; (e_25464 < Jmin(9.0, ((h4_25460 * w_25459) / 26.0))); (e_25464 = (e_25464 + 1.0))) {
{
Value g_25465 = ({ const Value t48129[] = {i_25454->v, Value(e_25464), n3_25427}; call(G.hash_226, undefined, t48129, uint32_t(3)); }); Value on13_25466 = (less(g_25465, Value(0.55), 0) ? ({ const Value t48130 = L3_25438; ({ const Value t48131[] = {g_25465, ({ const Value t48132[] = {i_25454->v, Value(e_25464), Value(5.0)}; call(G.hash_226, undefined, t48132, uint32_t(3)); })}; invoke(t48130, NM(269), SITE(30385), t48131, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_25466, Value(0.06), 1)) {
(void)({ const Value t48133 = element(lit6_25450, Jmin(2.0, double(i32((num(on13_25466) * 3.0)) | i32(0.0)))); ({ const Value t48134[] = {({ Value t48136 = add(x_25461, Value(1.0)); add(t48136, Value(((w_25459 - 2.0) * num(({ const Value t48135[] = {i_25454->v, Value(e_25464), Value(7.0)}; call(G.hash_226, undefined, t48135, uint32_t(3)); }))))); }), Value(({ double t48138 = ((num(y_25462) - h4_25460) + 1.0); (t48138 + ((h4_25460 - 2.0) * num(({ const Value t48137[] = {i_25454->v, Value(e_25464), Value(8.0)}; call(G.hash_226, undefined, t48137, uint32_t(3)); })))); }))}; invoke(t48133, NM(2), SITE(30386), t48134, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_25453 = ({ Arr* t48139 = array(2); spread(t48139, one8_25448); spread(t48139, two7_25449); Value{t48139}; });
if (!truthy(lengthOf(all6_25453, SITE(30387)))) {
return undefined;
}
for (Walk t48140(listed({listed({one8_25448, col_25446}), listed({two7_25449, ({ const Value t48142[] = {col_25446, get(L3_25438, NM(274), SITE(30388)), Value(0.2)}; call(mixc16_25437, undefined, t48142, uint32_t(3)); })})})); t48140.next();) { const Value t48141 = listOf(t48140.now()); Value l_25467 = element(t48141, 0.0); Value q2_25468 = element(t48141, 1.0);
{
(void)({ const Value t48143 = c2_25435; invoke(t48143, NM(159), SITE(30389), nullptr, uint32_t(0)); });
for (Walk t48144(l_25467); t48144.next();) { const Value t48145 = listOf(t48144.now()); Value x_25469 = element(t48145, 0.0); Value y_25470 = element(t48145, 1.0); Value w_25471 = element(t48145, 2.0); Value h4_25472 = element(t48145, 3.0);
(void)({ const Value t48146 = c2_25435; ({ const Value t48147[] = {x_25469, Value((num(y_25470) - num(h4_25472))), w_25471, add(h4_25472, Value(1.0))}; invoke(t48146, NM(214), SITE(30390), t48147, uint32_t(4)); }); });
}
(void)({ const Value t48149 = ({ const Value t48148[] = {q2_25468}; call(css12_25436, undefined, t48148, uint32_t(1)); }); set(c2_25435, NM(25), t48149, SITE(30391)); t48149; });
(void)({ const Value t48150 = c2_25435; invoke(t48150, NM(161), SITE(30392), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48151 = c2_25435; invoke(t48151, NM(159), SITE(30393), nullptr, uint32_t(0)); });
for (Walk t48152(all6_25453); t48152.next();) { const Value t48153 = listOf(t48152.now()); Value x_25473 = element(t48153, 0.0); Value y_25474 = element(t48153, 1.0); Value w_25475 = element(t48153, 2.0); Value h4_25476 = element(t48153, 3.0);
(void)({ const Value t48154 = c2_25435; ({ const Value t48155[] = {add(x_25473, Value((num(w_25475) * 0.72))), Value((num(y_25474) - num(h4_25476))), Value((num(w_25475) * 0.28)), h4_25476}; invoke(t48154, NM(214), SITE(30394), t48155, uint32_t(4)); }); });
}
(void)({ const Value t48157 = ({ const Value t48156[] = {side7_25447, Value(0.8)}; call(css12_25436, undefined, t48156, uint32_t(2)); }); set(c2_25435, NM(25), t48157, SITE(30395)); t48157; });
(void)({ const Value t48158 = c2_25435; invoke(t48158, NM(161), SITE(30396), nullptr, uint32_t(0)); });
if (less(z_25428, Value(5000.0), 0)) {
{
(void)({ const Value t48159 = c2_25435; invoke(t48159, NM(159), SITE(30397), nullptr, uint32_t(0)); });
for (Walk t48160(all6_25453); t48160.next();) { const Value t48161 = listOf(t48160.now()); Value x_25477 = element(t48161, 0.0); Value y_25478 = element(t48161, 1.0); Value w_25479 = element(t48161, 2.0); Value h4_25480 = element(t48161, 3.0);
{
(void)({ const Value t48162 = c2_25435; ({ const Value t48163[] = {x_25477, y_25478}; invoke(t48162, NM(166), SITE(30398), t48163, uint32_t(2)); }); });
(void)({ const Value t48164 = c2_25435; ({ const Value t48165[] = {x_25477, Value((num(y_25478) - num(h4_25480)))}; invoke(t48164, NM(165), SITE(30399), t48165, uint32_t(2)); }); });
(void)({ const Value t48166 = c2_25435; ({ const Value t48167[] = {add(x_25477, w_25479), Value((num(y_25478) - num(h4_25480)))}; invoke(t48166, NM(165), SITE(30400), t48167, uint32_t(2)); }); });
(void)({ const Value t48168 = c2_25435; ({ const Value t48169[] = {add(x_25477, w_25479), y_25478}; invoke(t48168, NM(165), SITE(30401), t48169, uint32_t(2)); }); });
}
}
(void)({ const double t48170 = 0.7; set(c2_25435, NM(162), Value(t48170), SITE(30402)); t48170; });
(void)({ const Value t48175 = ({ const Value t48171[] = {({ const Value t48172[] = {get(K_25426, NM(48), SITE(30403)), get(L3_25438, NM(274), SITE(30404)), Value((0.3 + (0.7 * num(({ const Value t48173 = K_25426; ({ const Value t48174[] = {z_25428}; invoke(t48173, NM(292), SITE(30405), t48174, uint32_t(1)); }); })))))}; call(mixc16_25437, undefined, t48172, uint32_t(3)); }), Value(0.55)}; call(css12_25436, undefined, t48171, uint32_t(2)); }); set(c2_25435, NM(158), t48175, SITE(30406)); t48175; });
(void)({ const Value t48176 = c2_25435; invoke(t48176, NM(163), SITE(30407), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48177 = lit6_25450; ({ const Value t48178[] = {Value(function(w2895, "", 2, {c2_25435, css12_25436, mixc16_25437}, 2))}; invoke(t48177, NM(21), SITE(30408), t48178, uint32_t(1)); }); });
return undefined;
}
// H6 83889
Value f2950(double u_25985, Value land_25967, Value n3_25955, Value f3_25968, double X_25980, double w_25981, double m3_25971, Value dx_25959) { 
return ({ Value t49174 = get(element(get(land_25967, NM(611), SITE(31029)), n3_25955), NM(182), SITE(31030)); element(t49174, ({ const Value t49172 = land_25967; ({ const Value t49173[] = {n3_25955, f3_25968, Value(Jround(((X_25980 + ((u_25985 * w_25981) / m3_25971)) / num(dx_25959))))}; invoke(t49172, NM(1380), SITE(31031), t49173, uint32_t(3)); }); })); });
}
// function 83993
Value w2959(const Call& c) { (void)c;   const Value c2_26048 = c.fn->held_()[0];   
return ({ const Value t49362 = c2_26048; invoke(t49362, NM(161), SITE(31136), nullptr, uint32_t(0)); });
}
// columns 88980
Value f3053(Value K_26853, Value Q2_26854, double z_26855, Value o_26856) { Globals& G = *now_; 
const Value t51240 = listOf(({ const Value t51239[] = {K_26853, Value(z_26855), Value(50.0)}; call(G.span3_2740, undefined, t51239, uint32_t(3)); })); Value x02_26857 = element(t51240, 0.0); Value x12_26858 = element(t51240, 1.0); double h4_26859 = Jround(num(({ const Value t51241 = Q2_26854; ({ const Value t51242[] = {Value(z_26855)}; invoke(t51241, NM(13), SITE(32252), t51242, uint32_t(1)); }); })));
{ double i_26860 = std::floor((num(x02_26857) / num(get(o_26856, NM(1602), SITE(32253)))));
for (; ({ double t51244 = i_26860; (t51244 <= std::ceil((num(x12_26858) / num(get(o_26856, NM(1602), SITE(32254)))))); }); (i_26860 = (i_26860 + 1.0))) {
{
double X_26861 = ({ double t51247 = ({ double t51246 = (i_26860 + 0.5); (t51246 + (0.3 * (num(({ const Value t51245[] = {get(Q2_26854, NM(106), SITE(32255)), Value(7150.0), Value(double(i32(z_26855) | i32(0.0))), Value(i_26860)}; call(G.hash_226, undefined, t51245, uint32_t(4)); })) - 0.5))); }); (t51247 * num(get(o_26856, NM(1602), SITE(32256)))); });
if ((({ Value t51250 = ({ const Value t51248[] = {get(Q2_26854, NM(106), SITE(32257)), Value(7151.0), Value(double(i32(z_26855) | i32(0.0))), Value(i_26860)}; call(G.hash_226, undefined, t51248, uint32_t(4)); }); less(t51250, ({ const Value t51249 = get(o_26856, NM(60), SITE(32258)); !t51249.none() ? t51249 : Value(0.6); }), 1); }) || less(({ const Value t51251 = Q2_26854; ({ const Value t51252[] = {Value(X_26861), Value(z_26855)}; invoke(t51251, NM(1598), SITE(32259), t51252, uint32_t(2)); }); }), Value((h4_26859 * 0.8)), 0))) {
continue;
}
Value D9_26862 = ({ double t51254 = double(i32((num(({ const Value t51253[] = {get(Q2_26854, NM(106), SITE(32260)), Value(7152.0), Value(i_26860)}; call(G.hash_226, undefined, t51253, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3041(Q2_26854, Value((z_26855 + 2.0)), t51254, made(SHAPE(466), {TX(2112), listed({Value(h4_26859), Value(h4_26859)})})); });
(void)f3043(K_26853, Q2_26854, D9_26862, Value(X_26861), Value(z_26855), ({ const Value t51255 = Q2_26854; ({ const Value t51256[] = {Value(X_26861)}; invoke(t51255, NM(364), SITE(32261), t51256, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// walkers2 89227
Value f3076(Value K_27053, Value Q2_27054, double z_27055, double v_27056, double G16_27057, double share6_27058, double key7_27059, Value o_27060) { Globals& G = *now_; if (missing(o_27060)) o_27060 = Value(object()); 
if (truthy(get(K_27053, NM(1595), SITE(32572)))) {
return undefined;
}
const Value t51696 = K_27053; needObject(t51696); Value time_27061 = get(t51696, NM(123), SITE(32573)); const Value t51698 = listOf(({ const Value t51697[] = {K_27053, Value(z_27055), Value(3.0)}; call(G.span3_2740, undefined, t51697, uint32_t(3)); })); Value x02_27062 = element(t51698, 0.0); Value x12_27063 = element(t51698, 1.0); double off3_27064 = (v_27056 * num(time_27061)); double dir_27065 = Jsign(v_27056);
{ Box* i_27066 = box(Value((std::floor(((num(x02_27062) - off3_27064) / G16_27057)) - 1.0)));
for (bool t51699 = false;; t51699 = true) { if (t51699) { i_27066 = box(i_27066->v); (i_27066->v = Value((num(i_27066->v) + 1.0)));
 } if (!({ Value t51700 = i_27066->v; less(t51700, Value((std::ceil(((num(x12_27063) - off3_27064) / G16_27057)) + 1.0)), 2); })) break;
{
Value r_27067 = Value(function(w3077, "r", 1, {Q2_27054, Value(key7_27059), Value(reinterpret_cast<uint64_t>(i_27066), 0)}, 2));
if (less(f3077(Value(0.0), Q2_27054, key7_27059, i_27066), Value(share6_27058), 1)) {
continue;
}
double X_27068 = ((num(({ Value t51701 = i_27066->v; add(t51701, Value((0.8 * num(f3077(Value(1.0), Q2_27054, key7_27059, i_27066))))); })) * G16_27057) + off3_27064); double end_27069 = ({ double t51706 = (X_27068 - num(({ const Value t51702 = Q2_27054; ({ const Value t51703[] = {Value(z_27055)}; invoke(t51702, NM(95), SITE(32574), t51703, uint32_t(1)); }); }))); Jmin(t51706, (num(({ const Value t51704 = Q2_27054; ({ const Value t51705[] = {Value(z_27055)}; invoke(t51704, NM(96), SITE(32575), t51705, uint32_t(1)); }); })) - X_27068)); }); Value a2_27070 = ({ const Value t51707[] = {Value(end_27069), Value(8.0), Value(18.0)}; call(G.ease_225, undefined, t51707, uint32_t(3)); });
if (less(a2_27070, Value(0.0), 2)) {
continue;
}
double id_27071 = std::floor((num(f3077(Value(2.0), Q2_27054, key7_27059, i_27066)) * 1000000.0)); Value L3_27072 = (truthy(get(o_27060, NM(91), SITE(32577))) ? ({ const Value t51708 = o_27060; ({ const Value t51709[] = {Value(id_27071), r_27067}; invoke(t51708, NM(91), SITE(32576), t51709, uint32_t(2)); }); }) : f3067(Value(id_27071))); double w_27073 = ({ double t51712 = ((({ double t51710 = (num(time_27061) * std::fabs(v_27056)); (t51710 + (40.0 * num(f3077(Value(3.0), Q2_27054, key7_27059, i_27066)))); }) / 0.72) * M_PI); (t51712 / num(({ const Value t51711 = get(L3_27072, NM(135), SITE(32578)); truthy(t51711) ? t51711 : Value(1.0); }))); }); Value was_27074 = get(get(K_27053, NM(128), SITE(32579)), NM(45), SITE(32580));
(void)({ Value t51714 = get(K_27053, NM(128), SITE(32581)); ({ const double t51713 = (num(was_27074) * num(a2_27070)); set(t51714, NM(45), Value(t51713), SITE(32582)); t51713; }); });
if (({ Value t51716 = f3077(Value(4.0), Q2_27054, key7_27059, i_27066); less(t51716, ({ const Value t51715 = get(o_27060, NM(1604), SITE(32583)); !t51715.none() ? t51715 : Value(0.3); }), 0); })) {
{
Value M7_27076 = (truthy(get(o_27060, NM(91), SITE(32585))) ? ({ const Value t51717 = o_27060; ({ const Value t51718[] = {Value((id_27071 + 7.0)), r_27067}; invoke(t51717, NM(91), SITE(32584), t51718, uint32_t(2)); }); }) : f3067(Value((id_27071 + 7.0))));
(void)({ double t51720 = (X_27068 - (dir_27065 * (0.8 + (0.3 * num(f3077(Value(5.0), Q2_27054, key7_27059, i_27066)))))); f3070(K_27053, Value(t51720), Value((z_27055 + 0.35)), ({ Obj* t51719 = object(4); copyInto(t51719, M7_27076); t51719->put(NM(111), Value(((w_27073 / 0.97) + 1.0))); t51719->put(NM(114), Value(dir_27065)); t51719->put(NM(49), Value(id_27071)); Value{t51719}; }), MISSING); });
}
}
(void)f3070(K_27053, Value(X_27068), Value(z_27055), ({ Obj* t51721 = object(5); copyInto(t51721, L3_27072); t51721->put(NM(111), Value(w_27073)); t51721->put(NM(114), Value(dir_27065)); t51721->put(NM(49), Value(id_27071)); t51721->put(NM(336), get(o_27060, NM(336), SITE(32586))); Value{t51721}; }), MISSING);
if (({ Value t51723 = f3077(Value(6.0), Q2_27054, key7_27059, i_27066); less(t51723, ({ const Value t51722 = get(o_27060, NM(1605), SITE(32587)); !t51722.none() ? t51722 : Value(0.12); }), 0); })) {
(void)f3072(K_27053, (X_27068 + (dir_27065 * 1.3)), (z_27055 - 0.1), dir_27065, w_27073, f3077(Value(7.0), Q2_27054, key7_27059, i_27066));
}
(void)({ const Value t51724 = was_27074; set(get(K_27053, NM(128), SITE(32588)), NM(45), t51724, SITE(32589)); t51724; });
}
} }
return undefined;
}
// function 89635
Value w3132(const Call& c) { Globals& G = *now_; (void)c;   const Value r_27298 = c.fn->held_()[0]; const Value K_27292 = c.fn->held_()[1]; const Value Q2_27293 = c.fn->held_()[2]; const Value U2_27294 = c.fn->held_()[3]; const double X_27299 = num(c.fn->held_()[4]); const Value i_27297 = c.fn->held_()[5];   
return ({ const Value t52318 = (less(({ const Value t52317[] = {Value(0.0)}; call(r_27298, undefined, t52317, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6394 : G.heap4_6395); ({ const Value t52319[] = {K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297}; call(t52318, undefined, t52319, uint32_t(5)); }); });
}
// at14 90316
Value f3198(Value X_27775, double z_27776, Value c2_27765, Value PX_27766, Value PY_27767, Value world_27768) { 
return ({ const Value t53656 = c2_27765; ({ const Value t53657[] = {({ const Value t53658[] = {X_27775, Value(z_27776)}; call(PX_27766, undefined, t53658, uint32_t(2)); }), ({ const Value t53659[] = {add(({ const Value t53660 = world_27768; ({ const Value t53661[] = {X_27775}; invoke(t53660, NM(40), SITE(33705), t53661, uint32_t(1)); }); }), Value(((z_27776 > 28.0) ? 0.06 : 0.0))), Value(z_27776)}; call(PY_27767, undefined, t53659, uint32_t(2)); })}; invoke(t53656, NM(165), SITE(33706), t53657, uint32_t(2)); }); });
}
// P14 90470
Value f3210(Value q2_27887, Value K_27880, Value L3_27885) { 
return ({ const Value t53825 = K_27880; ({ const Value t53826[] = {({ const Value t53827 = L3_27885; ({ const Value t53828[] = {q2_27887}; invoke(t53827, NM(267), SITE(33809), t53828, uint32_t(1)); }); }), get(L3_27885, NM(78), SITE(33810)), Value(0.12)}; invoke(t53825, NM(234), SITE(33811), t53826, uint32_t(3)); }); });
}
Value w3210(const Call& c) { (void)c; const Value K_27880 = c.fn->held_()[0]; const Value L3_27885 = c.fn->held_()[1]; return Value(f3210(c[0], K_27880, L3_27885)); }
// nebula 90773
Value f3253(Value sd_28094) { Globals& G = *now_; 
if (!equal(({ Value t54198; t54198 = ({ const Value t54199 = G.cloudy2_2798; if (t54199.none()) goto L54197; get(t54199, NM(1599), SITE(34081)); }); L54197: t54198; }), sd_28094)) {
{
(void)(G.cloudy2_2798 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_28098 = ({ const Value t54200 = global(NM(5), SITE(34082)); ({ const Value t54201[] = {TX(18)}; invoke(t54200, NM(39), SITE(34083), t54201, uint32_t(1)); }); });
(void)({ const double t54202 = G.NW_2799; set(el2_28098, NM(27), Value(t54202), SITE(34084)); t54202; });
(void)({ const double t54203 = G.NT_2801; set(el2_28098, NM(40), Value(t54203), SITE(34085)); t54203; });
Value g_28099 = ({ const Value t54204 = el2_28098; ({ const Value t54205[] = {TX(19)}; invoke(t54204, NM(41), SITE(34086), t54205, uint32_t(1)); }); }); Value im2_28100 = ({ Value t54207; t54207 = ({ const Value t54208 = g_28099; if (t54208.none()) goto L54206; const Value t54209 = get(t54208, NM(628), SITE(34087)); if (t54209.none()) goto L54206; ({ const Value t54210[] = {Value(G.NW_2799), Value(G.NT_2801)}; call(t54209, t54208, t54210, uint32_t(2)); }); }); L54206: t54207; });
if (!truthy(({ Value t54212; t54212 = ({ const Value t54213 = im2_28100; if (t54213.none()) goto L54211; get(t54213, NM(629), SITE(34088)); }); L54211: t54212; }))) {
return null;
}
(void)(G.cloudy2_2798 = made(SHAPE(499), {sd_28094, el2_28098, g_28099, im2_28100, Value(0.0)}));
}
}
Value q2_28095 = G.cloudy2_2798;
if (({ Value t54214 = get(q2_28095, NM(356), SITE(34089)); less(t54214, Value(G.NT_2801), 3); })) {
return get(q2_28095, NM(324), SITE(34090));
}
Value im_28097 = get(q2_28095, NM(1625), SITE(34091));
{ double n3_28110 = 0.0;
for (; ((n3_28110 < 6.0) && ({ Value t54220 = get(q2_28095, NM(356), SITE(34094)); less(t54220, Value(G.NT_2801), 0); })); (n3_28110 = (n3_28110 + 1.0)), ({ const Value t54215 = q2_28095; const Value t54217 = get(t54215, NM(356), SITE(34092)); const double t54218 = (num(t54217) + 1.0); set(t54215, NM(356), Value(t54218), SITE(34093)); t54218; })) {
{ double i_28111 = 0.0;
for (; ({ double t54222 = i_28111; (t54222 < G.NW_2799); }); (i_28111 = (i_28111 + 1.0))) {
{
Value j_28112 = get(q2_28095, NM(356), SITE(34095)); double x_28113 = ({ double t54224 = ({ double t54223 = i_28111; (t54223 / G.NW_2799); }); (t54224 * G.TAU48_2785); }); double y_28114 = (((num(j_28112) / G.NH_2800) - 0.5) * 2.0); double line8_28115 = ((y_28114 + 0.42) - (0.52 * std::sin((x_28113 + 1.0)))); double o_28116 = (({ double t54225 = (num(j_28112) * G.NW_2799); (t54225 + i_28111); }) * 4.0);
if ((std::fabs(line8_28115) > 0.75)) {
{
(void)({ const double t54226 = 0.0; put(get(im_28097, NM(629), SITE(34096)), Value((o_28116 + 3.0)), Value(t54226)); t54226; });
continue;
}
}
double f1_28117 = f3254(3300.0, (x_28113 * 1.4), (y_28114 * 2.4), sd_28094); double f22_28118 = f3254(3330.0, ((x_28113 * 2.0) + 2.0), (y_28114 * 3.0), sd_28094); double w_28119 = (line8_28115 + (0.07 * f1_28117)); double band5_28120 = ((0.62 * std::exp((-Jpow((w_28119 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line8_28115 / 0.3), 2.0))))); double core2_28121 = (std::exp((-Jpow((w_28119 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_28113 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_28122 = (num(({ const Value t54227[] = {Value((f22_28118 + (0.3 * f1_28117))), Value((-0.2)), Value(0.35)}; call(G.ease_225, undefined, t54227, uint32_t(3)); })) * std::exp((-Jpow(((line8_28115 - (0.06 * f22_28118)) / 0.07), 2.0)))); double k_28123 = (((band5_28120 + (0.45 * core2_28121)) * ({ double t54230 = (0.22 + (0.55 * num(({ const Value t54228[] = {Value(f1_28117), Value((-0.5)), Value(0.6)}; call(G.ease_225, undefined, t54228, uint32_t(3)); })))); (t54230 + (0.5 * num(({ const Value t54229[] = {Value(f22_28118), Value((-0.1)), Value(0.6)}; call(G.ease_225, undefined, t54229, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_28122)));
(void)({ const double t54231 = 150.0; put(get(im_28097, NM(629), SITE(34097)), Value(o_28116), Value(t54231)); t54231; });
(void)({ const double t54232 = (152.0 - (6.0 * core2_28121)); put(get(im_28097, NM(629), SITE(34098)), Value((o_28116 + 1.0)), Value(t54232)); t54232; });
(void)({ const double t54233 = (170.0 - (40.0 * core2_28121)); put(get(im_28097, NM(629), SITE(34099)), Value((o_28116 + 2.0)), Value(t54233)); t54233; });
(void)({ const double t54234 = (215.0 * (1.0 - std::exp(((-1.3) * k_28123)))); put(get(im_28097, NM(629), SITE(34100)), Value((o_28116 + 3.0)), Value(t54234)); t54234; });
}
} }
} }
if (({ Value t54235 = get(q2_28095, NM(356), SITE(34101)); less(t54235, Value(G.NT_2801), 3); })) {
(void)({ const Value t54236 = get(q2_28095, NM(236), SITE(34102)); ({ const Value t54237[] = {im_28097, Value(0.0), Value(0.0)}; invoke(t54236, NM(630), SITE(34103), t54237, uint32_t(3)); }); });
}
return null;
}
// function 95006
Value w3432(const Call& c) { (void)c;   const Value css12_29568 = c.fn->held_()[0]; const Value mixc16_29569 = c.fn->held_()[1]; const Value tone3_29570 = c.fn->held_()[2]; const Value z_29558 = c.fn->held_()[3]; const Value L3_29567 = c.fn->held_()[4]; const double dim12_29576 = num(c.fn->held_()[5]);  Value q2_29589 = c[0]; 
return ({ const Value t57378[] = {({ const Value t57379[] = {({ const Value t57380[] = {z_29558, ({ const Value t57381 = L3_29567; ({ const Value t57382[] = {q2_29589}; invoke(t57381, NM(267), SITE(36051), t57382, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57380, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36052)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57379, uint32_t(3)); })}; call(css12_29568, undefined, t57378, uint32_t(1)); });
}
// function 95546
Value w3485(const Call& c) { (void)c;     Value v_29959 = c[0]; 
return Value((num(v_29959) * 0.94));
}
// top2 95603
Value f3497(Value X_30034, Value z_30035, Value h4_30036, Value PY_30004, Value world_30002) { 
return ({ const Value t58594[] = {add(({ const Value t58595 = world_30002; ({ const Value t58596[] = {X_30034}; invoke(t58595, NM(40), SITE(36544), t58596, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_30036)))), z_30035}; call(PY_30004, undefined, t58594, uint32_t(2)); });
}
// function 95980
Value w3538(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30310 = c.fn->held_()[0];  Value X_30319 = c[0]; 
return ({ const Value t59217[] = {K_30310, X_30319}; call(G.deckAt_3055, undefined, t59217, uint32_t(2)); });
}
// slopes 100947
double f3660(Value sc_31306, Value X_31307, Value z_31308, Value h4_31309, Value side7_31310) { Globals& G = *now_; 
Value w_31311 = get(sc_31306, NM(4), SITE(38187)); Value id_31312 = get(get(w_31311, NM(78), SITE(38188)), NM(49), SITE(38189));
if ((!equal(id_31312, TX(653)) && !equal(id_31312, TX(42)))) {
return 0.0;
}
Value p_31313 = ({ const Value t61926 = w_31311; ({ const Value t61927[] = {X_31307, Value(function(w3661, "", 1, {}, 2))}; invoke(t61926, NM(302), SITE(38190), t61927, uint32_t(2)); }); });
if (less(p_31313, Value(0.05), 0)) {
return 0.0;
}
Value n3_31314 = ({ const Value t61928[] = {z_31308}; call(G.rowOf2_3206, undefined, t61928, uint32_t(1)); }); Value sd_31315 = get(w_31311, NM(106), SITE(38191)); Value x_31316 = add(X_31307, Value((less(side7_31310, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_31312, TX(42))) {
return (less(z_31308, Value(260.0), 0) ? 0.0 : ({ Value t61936 = ({ const Value t61929[] = {Value((num(add(({ Value t61932 = ({ const Value t61930[] = {sd_31315, add(Value(1700.0), n3_31314), Value((num(x_31316) / (num(z_31308) * 0.34)))}; call(G.noise_227, undefined, t61930, uint32_t(3)); }); add(t61932, Value((0.5 * num(({ const Value t61931[] = {sd_31315, add(Value(1705.0), n3_31314), Value((num(x_31316) / (num(z_31308) * 0.1)))}; call(G.noise_227, undefined, t61931, uint32_t(3)); }))))); }), p_31313)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t61929, uint32_t(3)); }); (num(t61936) * num(({ const Value t61933[] = {Value((num(h4_31309) - num(({ const Value t61934 = w_31311; ({ const Value t61935[] = {X_31307}; invoke(t61934, NM(40), SITE(38192), t61935, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_225, undefined, t61933, uint32_t(3)); }))); }));
}
double g_31317 = ({ double t61939 = (num(({ const Value t61937[] = {sd_31315, add(Value(3580.0), n3_31314), Value((num(x_31316) / 90.0))}; call(G.noise_227, undefined, t61937, uint32_t(3)); })) * 0.7); (t61939 + (num(({ const Value t61938[] = {sd_31315, add(Value(3581.0), n3_31314), Value((num(x_31316) / 26.0))}; call(G.noise_227, undefined, t61938, uint32_t(3)); })) * 0.3)); });
return ({ double t61946 = ({ Value t61944 = ({ const Value t61940[] = {Value(((num(h4_31309) - num(({ const Value t61941 = w_31311; ({ const Value t61942[] = {X_31307}; invoke(t61941, NM(40), SITE(38193), t61942, uint32_t(1)); }); }))) + (7.0 * g_31317))), Value(3.5), Value(9.0)}; call(G.ease_225, undefined, t61940, uint32_t(3)); }); (num(t61944) * num(({ const Value t61943[] = {add(p_31313, Value((g_31317 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_225, undefined, t61943, uint32_t(3)); }))); }); (t61946 * num(({ const Value t61945[] = {z_31308, Value(88.0), Value(130.0)}; call(G.ease_225, undefined, t61945, uint32_t(3)); }))); });
}
// build3 101338
Value f3696(Value sc_31633, Value L3_31634, Value out10_31635, Value step4_31636, Value fine_31637) { Globals& G = *now_; 
Value w_31638 = get(sc_31633, NM(4), SITE(38421)); Value S03_31639 = get(out10_31635, NM(77), SITE(38422)); Value S110_31640 = add(S03_31639, get(out10_31635, NM(58), SITE(38423)));
for (Walk t62375(get(out10_31635, NM(74), SITE(38424))); t62375.next();) { Value g_31641 = t62375.now();
{
if (((!equal(get(g_31641, NM(56), SITE(38425)), TX(48)) || less(get(g_31641, NM(75), SITE(38426)), S03_31639, 2)) || less(get(g_31641, NM(77), SITE(38427)), S110_31640, 3))) {
continue;
}
double a2_31642 = Jmax(num(get(g_31641, NM(77), SITE(38428))), num(S03_31639)); double b_31643 = Jmin(num(get(g_31641, NM(75), SITE(38429))), num(S110_31640)); Value l_31644 = listed({Value(a2_31642)});
{ Value s2_31653 = add(S03_31639, step4_31636);
for (; less(s2_31653, Value(b_31643), 0); (void)(s2_31653 = add(s2_31653, step4_31636))) {
if (less(s2_31653, Value((a2_31642 + 0.5)), 1)) {
(void)({ const Value t62377 = l_31644; ({ const Value t62378[] = {s2_31653}; invoke(t62377, NM(2), SITE(38430), t62378, uint32_t(1)); }); });
}
} }
(void)({ const Value t62379 = l_31644; ({ const Value t62380[] = {Value(b_31643)}; invoke(t62379, NM(2), SITE(38431), t62380, uint32_t(1)); }); });
Value C5_31645 = construct(global(NM(396), SITE(38432)), nullptr, uint32_t(0)); Value lo_31648 = Value(function(w3699, "lo", 1, {}, 2)); Value ro_31649 = Value(function(w3700, "ro", 1, {}, 2)); Value roof4_31651 = (less(get(sc_31633, NM(332), SITE(38433)), Value(0.2), 1) ? f3701(({ const Value t62381[] = {G.CON_3226, Value(0.9)}; call(G.dim2_3227, undefined, t62381, uint32_t(2)); }), sc_31633) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_31652 = ({ const Value t62382[] = {G.CON_3226, Value(0.42)}; call(G.dim2_3227, undefined, t62382, uint32_t(2)); });
{ double i_31662 = 0.0;
for (; ({ double t62384 = (i_31662 + 1.0); less(Value(t62384), lengthOf(l_31644, SITE(38434)), 0); }); (i_31662 = (i_31662 + 1.0))) {
{
Value p_31663 = f3697(element(l_31644, i_31662), C5_31645, sc_31633, out10_31635); Value q2_31664 = f3697(element(l_31644, (i_31662 + 1.0)), C5_31645, sc_31633, out10_31635);
(void)f3702(lo_31648, (-0.4), lo_31648, G.ROOF4_3223, shade8_31652, MISSING, L3_31634, p_31663, q2_31664, out10_31635);
(void)({ double t62386 = G.ROOF4_3223; double t62387 = G.ROOF4_3223; f3702(lo_31648, t62386, ro_31649, t62387, ({ const Value t62385[] = {G.CON_3226, Value(0.32)}; call(G.dim2_3227, undefined, t62385, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ double t62389 = G.ROOF4_3223; double t62390 = (G.ROOF4_3223 + 1.0); f3702(ro_31649, t62389, ro_31649, t62390, ({ const Value t62388[] = {G.CON_3226, Value(0.8)}; call(G.dim2_3227, undefined, t62388, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ Value t62391 = Value(function(w3703, "", 1, {ro_31649}, 2)); double t62392 = G.ROOF4_3223; Value t62393 = Value(function(w3704, "", 1, {ro_31649}, 2)); double t62394 = (G.ROOF4_3223 + 1.0); f3702(t62391, t62392, t62393, t62394, G.CON_3226, MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ double t62396 = G.ROOF4_3223; Value t62397 = Value(function(w3705, "", 1, {ro_31649}, 2)); double t62398 = G.ROOF4_3223; f3702(ro_31649, t62396, t62397, t62398, ({ const Value t62395[] = {G.CON_3226, Value(0.3)}; call(G.dim2_3227, undefined, t62395, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ Value t62399 = Value(function(w3706, "", 1, {ro_31649}, 2)); double t62400 = (G.ROOF4_3223 + 1.0); Value t62401 = Value(function(w3707, "", 1, {lo_31648}, 2)); double t62402 = (G.TOP4_3224 + 0.3); f3702(t62399, t62400, t62401, t62402, roof4_31651, (less(get(sc_31633, NM(332), SITE(38435)), Value(0.2), 1) ? 3.0 : 0.0), L3_31634, p_31663, q2_31664, out10_31635); });
(void)({ Value t62404 = Value(function(w3708, "", 1, {lo_31648}, 2)); f3702(lo_31648, 0.0, t62404, 0.16, ({ const Value t62403[] = {G.CON_3226, Value(0.5)}; call(G.dim2_3227, undefined, t62403, uint32_t(2)); }), MISSING, L3_31634, p_31663, q2_31664, out10_31635); });
}
} }
for (Walk t62405(listed({get(g_31641, NM(77), SITE(38436)), get(g_31641, NM(75), SITE(38437))})); t62405.next();) { Value s2_31678 = t62405.now();
if ((less(s2_31678, S03_31639, 3) && less(s2_31678, S110_31640, 0))) {
{
Value p_31679 = f3697(s2_31678, C5_31645, sc_31633, out10_31635); Value r_31681 = add(f3700(p_31679), Value(0.4)); double k_31682 = f3699(p_31679);
(void)({ double t62406 = G.ROOF4_3223; double t62407 = G.ROOF4_3223; double t62408 = (G.ROOF4_3223 + 1.0); double t62409 = (G.TOP4_3224 + 0.1); f3709((k_31682 - 0.5), t62406, r_31681, t62407, t62408, t62409, G.CON_3226, L3_31634, p_31679, out10_31635); });
(void)({ double t62410 = G.ROOF4_3223; double t62411 = G.ROOF4_3223; f3709((k_31682 - 0.5), (-1.0), Value(k_31682), (-1.0), t62410, t62411, G.CON_3226, L3_31634, p_31679, out10_31635); });
(void)({ double t62413 = (G.TOP4_3224 + 0.5); double t62414 = (G.TOP4_3224 + 3.6); f3709((k_31682 - 7.0), (-1.0), Value((k_31682 - 0.5)), (-1.0), t62413, t62414, ({ const Value t62412[] = {G.CON_3226, Value(0.94)}; call(G.dim2_3227, undefined, t62412, uint32_t(2)); }), L3_31634, p_31679, out10_31635); });
(void)({ double t62415 = (num(r_31681) - 0.6); double t62416 = G.ROOF4_3223; double t62417 = G.ROOF4_3223; f3709(t62415, 0.0, r_31681, 0.0, t62416, t62417, G.CON_3226, L3_31634, p_31679, out10_31635); });
}
}
}
if (!truthy(fine_31637)) {
continue;
}
{ double s2_31690 = ({ double t62420 = std::ceil((a2_31642 / G.BAY2_3225)); (t62420 * G.BAY2_3225); });
for (; (s2_31690 < b_31643); (void)(s2_31690 = ({ double t62418 = s2_31690; (t62418 + G.BAY2_3225); }))) {
{
Value p_31691 = f3697(Value(s2_31690), C5_31645, sc_31633, out10_31635);
(void)({ const Value t62421 = sc_31633; ({ const Value t62422[] = {L3_31634, p_31691, Value(function(w3710, "", 3, {out10_31635}, 2)), add(f3700(p_31691), Value(0.2)), Value(0.44), Value(G.ROOF4_3223), Value(0.55), G.CON_3226}; invoke(t62421, NM(882), SITE(38438), t62422, uint32_t(8)); }); });
(void)({ const Value t62423 = L3_31634; ({ const Value t62424[] = {f3698(p_31691, Value((f3699(p_31691) + 0.03)), 0.0, out10_31635), ({ Value t62425 = f3697(Value(Jmin(b_31643, (s2_31690 + 0.5))), C5_31645, sc_31633, out10_31635); f3698(t62425, Value((f3699(p_31691) + 0.03)), 0.0, out10_31635); }), ({ Value t62426 = f3697(Value(Jmin(b_31643, (s2_31690 + 0.5))), C5_31645, sc_31633, out10_31635); double t62427 = (f3699(p_31691) + 0.03); f3698(t62426, Value(t62427), G.ROOF4_3223, out10_31635); }), ({ double t62428 = (f3699(p_31691) + 0.03); f3698(p_31691, Value(t62428), G.ROOF4_3223, out10_31635); }), ({ const Value t62429[] = {G.CON_3226, Value(0.54)}; call(G.dim2_3227, undefined, t62429, uint32_t(2)); }), Value(3.0)}; invoke(t62423, NM(1626), SITE(38439), t62424, uint32_t(6)); }); });
double y_31692 = (G.ROOF4_3223 - 0.05);
for (Walk t62430(listed({listed({Value(f3699(p_31691)), f3700(p_31691)})})); t62430.next();) { const Value t62431 = listOf(t62430.now()); Value o_31696 = element(t62431, 0.0); Value e_31697 = element(t62431, 1.0);
(void)({ const Value t62432 = L3_31634; ({ const Value t62433[] = {f3698(p_31691, o_31696, (y_31692 - 0.28), out10_31635), f3698(p_31691, e_31697, (y_31692 - 0.28), out10_31635), f3698(p_31691, e_31697, y_31692, out10_31635), f3698(p_31691, o_31696, y_31692, out10_31635), ({ const Value t62434[] = {G.CON_3226, Value(0.46)}; call(G.dim2_3227, undefined, t62434, uint32_t(2)); }), Value(3.0)}; invoke(t62432, NM(1626), SITE(38440), t62433, uint32_t(6)); }); });
}
}
} }
{ double s2_31698 = (std::ceil((a2_31642 / 14.0)) * 14.0);
for (; (s2_31698 < b_31643); (void)(s2_31698 = (s2_31698 + 14.0))) {
{
Value p_31699 = f3697(Value(s2_31698), C5_31645, sc_31633, out10_31635); double o_31700 = ((-num(get(p_31699, NM(1665), SITE(38441)))) + 1.4);
(void)({ const Value t62436 = L3_31634; ({ const Value t62437[] = {f3698(p_31699, Value((o_31700 - 0.3)), (G.ROOF4_3223 - 0.3), out10_31635), f3698(p_31699, Value((o_31700 + 0.3)), (G.ROOF4_3223 - 0.3), out10_31635), ({ Value t62438 = f3697(Value(Jmin(b_31643, (s2_31698 + 1.4))), C5_31645, sc_31633, out10_31635); f3698(t62438, Value((o_31700 + 0.3)), (G.ROOF4_3223 - 0.3), out10_31635); }), ({ Value t62439 = f3697(Value(Jmin(b_31643, (s2_31698 + 1.4))), C5_31645, sc_31633, out10_31635); f3698(t62439, Value((o_31700 - 0.3)), (G.ROOF4_3223 - 0.3), out10_31635); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t62436, NM(1626), SITE(38442), t62437, uint32_t(6)); }); });
(void)({ const Value t62440 = get(out10_31635, NM(258), SITE(38443)); ({ const Value t62441[] = {made(SHAPE(573), {f3698(p_31699, Value(o_31700), (G.ROOF4_3223 - 0.4), out10_31635), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3698(p_31699, Value((o_31700 + 1.5)), 0.05, out10_31635)})}; invoke(t62440, NM(2), SITE(38444), t62441, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// Q2 101851
Value f3720(Value a2_31785, Value b_31786, Value c2_31787, Value d_31788, Value col_31789, Value L3_31740) { 
return ({ const Value t62685 = L3_31740; ({ const Value t62686[] = {a2_31785, b_31786, c2_31787, d_31788, col_31789, Value(3.0)}; invoke(t62685, NM(1626), SITE(38567), t62686, uint32_t(6)); }); });
}
// w 107582
Value f3975(Value x_33683, double ha_33673, double hb_33674, Value a2_33671, Value b_33672) { Globals& G = *now_; 
return ({ const Value t66022[] = {Value(ha_33673), Value(hb_33674), ({ const Value t66023[] = {Value(({ double t66024 = (num(x_33683) - num(a2_33671)); (t66024 / (num(b_33672) - num(a2_33671))); }))}; call(G.clamp4_222, undefined, t66023, uint32_t(1)); })}; call(G.mix3_223, undefined, t66022, uint32_t(3)); });
}
// function 107692
Value w4003(const Call& c) { (void)c;     Value q2_33835 = c[0]; 
return get(q2_33835, NM(182), SITE(40775));
}
// function 107924
Value w4053(const Call& c) { (void)c;   const Value g_34060 = c.fn->held_()[0]; const Value card3_34051 = c.fn->held_()[1]; const double k_34057 = num(c.fn->held_()[2]);  const Value t66528 = listOf(c[0]); Value x_34076 = element(t66528, 0.0); Value y_34077 = element(t66528, 1.0); Value i_34078 = c[1]; 
return ({ const Value t66529 = g_34060; const Value t66530 = element(t66529, (truthy(i_34078) ? TX(102) : TX(103))); ({ const Value t66531[] = {Value(((num(x_34076) - num(get(card3_34051, NM(222), SITE(41088)))) * k_34057)), Value(((num(get(card3_34051, NM(225), SITE(41089))) - num(y_34077)) * k_34057))}; call(t66530, t66529, t66531, uint32_t(2)); }); });
}
// function 109064
Value w4142(const Call& c) { (void)c;     Value f3_34668 = c[0]; Value i_34669 = c[1]; 
return ({ const Value t67465 = i_34669; set(f3_34668, NM(110), t67465, SITE(41826)); t67465; });
}
// function 109088
Value w4148(const Call& c) { (void)c;   const Value c2_34660 = c.fn->held_()[0]; const Value V3_34661 = c.fn->held_()[1]; const Value q2_34674 = c.fn->held_()[2];  Value v_34691 = c[0]; Value i_34692 = c[1]; 
return ({ const Value t67479 = c2_34660; const Value t67480 = element(t67479, (truthy(i_34692) ? TX(102) : TX(103))); ({ const Value t67481[] = {({ Value t67482 = element(v_34691, 0.0); f4147(t67482, element(v_34691, 2.0), V3_34661, q2_34674); }), Value(({ Value t67483 = element(v_34691, 1.0); f4146(t67483, element(v_34691, 2.0), V3_34661); }))}; call(t67480, t67479, t67481, uint32_t(2)); }); });
}
// function 109748
Value w4211(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35090 = c.fn->held_()[0]; const Value A3_35085 = c.fn->held_()[1]; const Value K_35087 = c.fn->held_()[2]; const Value tone3_35092 = c.fn->held_()[3]; const Value line8_35091 = c.fn->held_()[4]; const Value st4_35086 = c.fn->held_()[5];  Value q2_35094 = c[0]; 
const Value t68269 = listOf(({ const Value t68268 = ({ Value t68267 = G.SIZES_3501; element(t68267, get(q2_35094, NM(135), SITE(42242))); }); truthy(t68268) ? t68268 : listed({Value(1.6), Value(2.1)}); })); Value w_35095 = element(t68269, 0.0); Value h4_35096 = element(t68269, 1.0); Value X_35097 = ({ Value t68270 = get(m3_35090, NM(77), SITE(42243)); add(t68270, get(q2_35094, NM(83), SITE(42244))); }); Value k_35098 = ({ const Value t68271 = get(q2_35094, NM(177), SITE(42245)); truthy(t68271) ? t68271 : Value(1.0); }); Value H6_35099 = ({ Value t68275 = ({ const Value t68272 = get(A3_35085, NM(4), SITE(42246)); ({ const Value t68273[] = {X_35097}; invoke(t68272, NM(40), SITE(42247), t68273, uint32_t(1)); }); }); add(t68275, ({ const Value t68274 = get(q2_35094, NM(8), SITE(42248)); truthy(t68274) ? t68274 : Value(0.0); })); });
return made(SHAPE(619), {glue({get(q2_35094, NM(135), SITE(42249)), get(q2_35094, NM(49), SITE(42250))}), X_35097, get(q2_35094, NM(112), SITE(42251)), Value(((num(w_35095) * num(k_35098)) * 1.15)), Value(((num(h4_35096) * num(k_35098)) * 1.1)), Value(0.2), H6_35099, Value(({ Value t68276 = get(q2_35094, NM(111), SITE(42252)); equal(t68276, ({ 0.0; undefined; })); })), X_35097, Value((30.0 - num(get(q2_35094, NM(112), SITE(42253))))), Value(function(w4212, "paint", 0, {q2_35094, K_35087, X_35097, A3_35085, tone3_35092, line8_35091, st4_35086}, 2))});
}
// lines 109983
Value f4245(Value sc_35273, Value L3_35274, Value at14_35275, Value out10_35276) { Globals& G = *now_; 
Value w_35277 = get(sc_35273, NM(4), SITE(42523)); Value land_35278 = get(sc_35273, NM(78), SITE(42524)); Value V3_35279 = Value(array()); Value S03_35280 = get(out10_35276, NM(77), SITE(42525)); Value S110_35281 = add(S03_35280, get(out10_35276, NM(58), SITE(42526)));
if (truthy(({ const Value t68638 = get(land_35278, NM(848), SITE(42527)); truthy(t68638) ? t68638 : get(get(w_35277, NM(78), SITE(42528)), NM(848), SITE(42529)); }))) {
return undefined;
}
for (Walk t68639(listed({Value(true), Value(false)})); t68639.next();) { Value pole2_35282 = t68639.now();
{
double gap3_35283 = (truthy(pole2_35282) ? 46.0 : 300.0); double z_35284 = (truthy(pole2_35282) ? 59.0 : 150.0);
{ double i_35293 = (std::floor((num(S03_35280) / gap3_35283)) - 1.0);
for (; less(Value((i_35293 * gap3_35283)), S110_35281, 0); (i_35293 = (i_35293 + 1.0))) {
{
Value a2_35294 = f4246(i_35293, w_35277, gap3_35283, pole2_35282, sc_35273, land_35278, z_35284, out10_35276);
if (((!truthy(a2_35294) || less(get(a2_35294, NM(83), SITE(42530)), S03_35280, 0)) || less(get(a2_35294, NM(83), SITE(42531)), S110_35281, 3))) {
continue;
}
Value b_35295 = f4246((i_35293 + 1.0), w_35277, gap3_35283, pole2_35282, sc_35273, land_35278, z_35284, out10_35276);
if ((!truthy(b_35295) && !truthy(f4246((i_35293 - 1.0), w_35277, gap3_35283, pole2_35282, sc_35273, land_35278, z_35284, out10_35276)))) {
continue;
}
Value P14_35296 = ({ Obj* t68641 = object(2); copyInto(t68641, get(a2_35294, NM(221), SITE(42532))); t68641->put(NM(200), get(a2_35294, NM(182), SITE(42533))); Value{t68641}; });
if (truthy(pole2_35282)) {
{
Value col_35297 = ({ const Value t68642 = sc_35273; ({ const Value t68643[] = {G.WOOD5_3533, Value(0.3)}; invoke(t68642, NM(281), SITE(42534), t68643, uint32_t(2)); }); }); double T4_35298 = 8.5;
(void)({ const Value t68644 = sc_35273; ({ const Value t68645[] = {L3_35274, P14_35296, at14_35275, get(a2_35294, NM(112), SITE(42535)), Value(0.26), Value(T4_35298), Value(0.26), col_35297}; invoke(t68644, NM(882), SITE(42536), t68645, uint32_t(8)); }); });
(void)({ const Value t68646 = sc_35273; ({ const Value t68647[] = {L3_35274, P14_35296, at14_35275, get(a2_35294, NM(112), SITE(42537)), Value(1.9), Value(0.12), Value(0.12), col_35297, Value((T4_35298 * 0.93))}; invoke(t68646, NM(882), SITE(42538), t68647, uint32_t(9)); }); });
if (truthy(b_35295)) {
for (Walk t68648(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t68648.next();) { const Value t68649 = listOf(t68648.now()); Value v_35299 = element(t68649, 0.0); Value y_35300 = element(t68649, 1.0);
(void)({ Value t68654 = ({ const Value t68650[] = {sc_35273, out10_35276, get(a2_35294, NM(83), SITE(42539)), add(get(a2_35294, NM(112), SITE(42540)), v_35299), ({ Value t68651 = get(a2_35294, NM(182), SITE(42541)); add(t68651, Value((T4_35298 * num(y_35300)))); })}; call(G.place5_3540, undefined, t68650, uint32_t(5)); }); f4242(V3_35279, t68654, ({ const Value t68652[] = {sc_35273, out10_35276, get(b_35295, NM(83), SITE(42542)), add(get(b_35295, NM(112), SITE(42543)), v_35299), ({ Value t68653 = get(b_35295, NM(182), SITE(42544)); add(t68653, Value((T4_35298 * num(y_35300)))); })}; call(G.place5_3540, undefined, t68652, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_35301 = (num(get(a2_35294, NM(182), SITE(42545))) - 1.0); Value e_35302 = listed({({ Value t68657 = get(P14_35296, NM(7), SITE(42546)); add(t68657, Value(({ Value t68656 = get(P14_35296, NM(128), SITE(42547)); (num(t68656) * num(({ const Value t68655[] = {get(a2_35294, NM(221), SITE(42548)), get(a2_35294, NM(112), SITE(42549))}; call(G.bow2_3193, undefined, t68655, uint32_t(2)); }))); }))); }), Value((f3_35301 - num(get(out10_35276, NM(8), SITE(42550))))), ({ Value t68660 = get(P14_35296, NM(108), SITE(42551)); add(t68660, Value(({ Value t68659 = get(P14_35296, NM(115), SITE(42552)); (num(t68659) * num(({ const Value t68658[] = {get(a2_35294, NM(221), SITE(42553)), get(a2_35294, NM(112), SITE(42554))}; call(G.bow2_3193, undefined, t68658, uint32_t(2)); }))); }))); })}); double T4_35303 = 46.0;
for (Walk t68661(listed({listed({get(P14_35296, NM(128), SITE(42555)), get(P14_35296, NM(115), SITE(42556))}), listed({get(P14_35296, NM(115), SITE(42557)), Value((-num(get(P14_35296, NM(128), SITE(42558)))))})})); t68661.next();) { const Value t68662 = listOf(t68661.now()); Value dx_35304 = element(t68662, 0.0); Value dz_35305 = element(t68662, 1.0);
{
double r_35306 = 8.6;
(void)({ const Value t68663[] = {V3_35279, f4247((-1.0), 0.0, e_35302, dx_35304, r_35306, dz_35305), f4247(1.0, 0.0, e_35302, dx_35304, r_35306, dz_35305), f4247(1.0, T4_35303, e_35302, dx_35304, r_35306, dz_35305), f4247((-1.0), T4_35303, e_35302, dx_35304, r_35306, dz_35305), element(G.PYLON_3537, 0.0), Value(0.0), element(G.PYLON_3537, 1.0), Value(1.0)}; call(G.quad_3539, undefined, t68663, uint32_t(9)); });
}
}
if (truthy(b_35295)) {
for (Walk t68664(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t68664.next();) { const Value t68665 = listOf(t68664.now()); Value v_35310 = element(t68665, 0.0); Value y_35311 = element(t68665, 1.0);
(void)({ Value t68668 = ({ const Value t68666[] = {sc_35273, out10_35276, get(a2_35294, NM(83), SITE(42559)), add(get(a2_35294, NM(112), SITE(42560)), v_35310), add(get(a2_35294, NM(182), SITE(42561)), y_35311)}; call(G.place5_3540, undefined, t68666, uint32_t(5)); }); f4242(V3_35279, t68668, ({ const Value t68667[] = {sc_35273, out10_35276, get(b_35295, NM(83), SITE(42562)), add(get(b_35295, NM(112), SITE(42563)), v_35310), add(get(b_35295, NM(182), SITE(42564)), y_35311)}; call(G.place5_3540, undefined, t68667, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t68669[] = {sc_35273, out10_35276, V3_35279}; call(G.hang_3538, undefined, t68669, uint32_t(3)); });
return undefined;
}
// weld 112762
Value w4328(const Call& c) { Globals& G = *now_; (void)c;     Value c2_35773 = c[0]; const Value t69230 = c[1]; needObject(t69230); Value own8_35774 = get(t69230, NM(94), SITE(42893)); Value S37_35775 = get(t69230, NM(601), SITE(42894)); Value high4_35776 = get(t69230, NM(428), SITE(42895)); Value A3_35777 = get(t69230, NM(84), SITE(42896)); Value ends4_35778 = get(t69230, NM(503), SITE(42897)); Value len2_35779 = get(t69230, NM(58), SITE(42898)); Value base10_35780 = get(t69230, NM(88), SITE(42899)); Value belt2_35781 = get(t69230, NM(655), SITE(42900)); Value body3_35782 = get(t69230, NM(6), SITE(42901)); Value trim_35783 = get(t69230, NM(1056), SITE(42902)); Value two7_35784 = get(t69230, NM(497), SITE(42903)); Value edge5_35785 = get(t69230, NM(187), SITE(42904)); Value first3_35786 = get(t69230, NM(457), SITE(42905)); Value last4_35787 = get(t69230, NM(1271), SITE(42906)); Value pipe6_35788 = get(t69230, NM(743), SITE(42907)); Value cuts2_35789 = get(t69230, NM(1356), SITE(42908)); Value joints_35790 = get(t69230, NM(1783), SITE(42909)); Value low9_35791 = get(t69230, NM(450), SITE(42910)); 
Value im_35792 = ({ const Value t69231 = c2_35773; ({ const Value t69232[] = {Value(0.0), Value(0.0), S37_35775, high4_35776}; invoke(t69231, NM(1040), SITE(42911), t69232, uint32_t(4)); }); }); Value D9_35793 = get(im_35792, NM(629), SITE(42912)); Value body__35798 = f4332(body3_35782); Value trim__35799 = ({ const Value t69233 = trim_35783; !truthy(t69233) ? t69233 : f4332(trim_35783); });



if (truthy(low9_35791)) {
{ double X_35857 = Jmax(0.0, std::floor(num(f4330(Value(0.0), A3_35777))));
for (; ({ double t69235 = X_35857; less(Value(t69235), f4330(Value(48.0), A3_35777), 0); }); (X_35857 = (X_35857 + 1.0))) {
{
Value b_35858 = ({ const Value t69236[] = {Value(({ double t69238 = ({ double t69237 = X_35857; (t69237 - num(get(A3_35777, NM(7), SITE(42913)))); }); (t69238 / num(get(A3_35777, NM(135), SITE(42914)))); }))}; call(low9_35791, undefined, t69236, uint32_t(1)); });
if (equal(b_35858, null)) {
continue;
}
double q2_35859 = ({ double t69239 = X_35857; f4329(Value(t69239), f4331(add(b_35858, Value(1.6)), A3_35777), high4_35776, S37_35775); });
if (less(element(D9_35793, (q2_35859 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_35860 = std::ceil(f4331(add(b_35858, Value(1.0)), A3_35777));
for (; ({ double t69241 = Y_35860; (t69241 < Jmin(num(high4_35776), f4331(Value((num(base10_35780) - 3.0)), A3_35777))); }); (Y_35860 = (Y_35860 + 1.0))) {
{
double i_35861 = (({ double t69242 = (Y_35860 * num(S37_35775)); (t69242 + X_35857); }) * 4.0);
(void)({ const Value t69243 = element(D9_35793, q2_35859); put(D9_35793, Value(i_35861), t69243); t69243; });
(void)({ const Value t69244 = element(D9_35793, (q2_35859 + 1.0)); put(D9_35793, Value((i_35861 + 1.0)), t69244); t69244; });
(void)({ const Value t69245 = element(D9_35793, (q2_35859 + 2.0)); put(D9_35793, Value((i_35861 + 2.0)), t69245); t69245; });
(void)({ const double t69246 = 255.0; put(D9_35793, Value((i_35861 + 3.0)), Value(t69246)); t69246; });
}
} }
}
} }
}
for (Walk t69247(cuts2_35789); t69247.next();) { const Value t69248 = listOf(t69247.now()); Value z0_35862 = element(t69248, 0.0); Value z1_35863 = element(t69248, 1.0); Value y02_35864 = element(t69248, 2.0); Value y12_35865 = element(t69248, 3.0);
{
Value a2_35867 = f4342(z0_35862, (-1.0), y02_35864, y12_35865, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775); Value b_35868 = f4342(z1_35863, 1.0, y02_35864, y12_35865, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775);
if ((!truthy(a2_35867) && !truthy(b_35868))) {
continue;
}
{ double Y_35878 = std::ceil(f4331(y12_35865, A3_35777));
for (; ({ double t69250 = Y_35878; (t69250 < f4331(y02_35864, A3_35777)); }); (Y_35878 = (Y_35878 + 1.0))) {
{
Value n3_35879 = ({ const Value t69251[] = {Value(Jround(((({ double t69253 = ({ Value t69252 = get(A3_35777, NM(8), SITE(42915)); (num(t69252) - Y_35878); }); (t69253 / num(get(A3_35777, NM(135), SITE(42916)))); }) - num(y02_35864)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_35865) - num(y02_35864)) * 2.0)) - 1.0))}; call(G.clamp4_222, undefined, t69251, uint32_t(3)); }); double X02_35880 = Jround(num(f4330(z0_35862, A3_35777))); double X12_35881 = Jround(num(f4330(z1_35863, A3_35777)));
{ double X_35882 = X02_35880;
for (; (X_35882 <= X12_35881); (X_35882 = (X_35882 + 1.0))) {
{
double i_35883 = (({ double t69255 = (Y_35878 * num(S37_35775)); (t69255 + X_35882); }) * 4.0); double u_35884 = ((X_35882 - X02_35880) / (X12_35881 - X02_35880));
if (less(element(D9_35793, (i_35883 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_35885 = 0.0;
for (; (e_35885 < 3.0); (e_35885 = (e_35885 + 1.0))) {
(void)({ double t69263 = (i_35883 + e_35885); ({ const Value t69262 = ({ const Value t69257[] = {element(({ Value t69259 = ({ const Value t69258 = a2_35867; truthy(t69258) ? t69258 : b_35868; }); element(t69259, e_35885); }), n3_35879), element(({ Value t69261 = ({ const Value t69260 = b_35868; truthy(t69260) ? t69260 : a2_35867; }); element(t69261, e_35885); }), n3_35879), Value(u_35884)}; call(G.mix3_223, undefined, t69257, uint32_t(3)); }); put(D9_35793, Value(t69263), t69262); t69262; }); });
} }
(void)({ const double t69264 = 255.0; put(D9_35793, Value((i_35883 + 3.0)), Value(t69264)); t69264; });
}
} }
}
} }
}
}
{ Value y_35886 = base10_35780;
for (; ({ Value t69267 = y_35886; less(t69267, add(belt2_35781, Value((truthy(own8_35774) ? 60.0 : 0.0))), 0); }); (void)(y_35886 = ({ Value t69265 = y_35886; add(t69265, Value((1.0 / num(get(A3_35777, NM(135), SITE(42917)))))); }))) {
{
Value a2_35887 = ({ const Value t69268[] = {y_35886}; call(first3_35786, undefined, t69268, uint32_t(1)); }); Value b_35888 = ({ const Value t69269[] = {y_35886}; call(last4_35787, undefined, t69269, uint32_t(1)); });
if (equal(a2_35887, null)) {
continue;
}
Value z0_35889 = (({ Value t69271 = y_35886; less(t69271, element(pipe6_35788, 1.0), 0); }) ? Value(({ Value t69270 = add(a2_35887, Value(2.0)); Jmax(num(t69270), num(add(element(pipe6_35788, 0.0), Value(1.0)))); })) : add(a2_35887, Value(2.0)));
(void)({ Value t69273 = y_35886; f4335((-1.0), z0_35889, t69273, ({ Value t69272 = f4330(z0_35889, A3_35777); f4329(t69272, f4331(y_35886, A3_35777), high4_35776, S37_35775); }), D9_35793, high4_35776, S37_35775, A3_35777); });
(void)({ double t69275 = (num(b_35888) - 2.0); Value t69276 = add(len2_35779, Value(1.0)); Value t69277 = y_35886; f4335(t69275, t69276, t69277, ({ Value t69274 = f4330(Value((num(b_35888) - 2.0)), A3_35777); f4329(t69274, f4331(y_35886, A3_35777), high4_35776, S37_35775); }), D9_35793, high4_35776, S37_35775, A3_35777); });
}
} }
Value one8_35805 = listed({Value(0.0)});
for (Walk t69278(ends4_35778); t69278.next();) { Value q2_35903 = t69278.now();
{
double N8_35904 = std::floor((num(get(edge5_35785, NM(428), SITE(42918))) - num(base10_35780))); Value l_35905 = Value(array());
{ double n3_35914 = 0.0;
for (; (n3_35914 < N8_35904); (n3_35914 = (n3_35914 + 1.0))) {
{
Value y_35915 = add(add(base10_35780, Value(n3_35914)), Value(0.5)); Value z_35916 = ({ const Value t69280 = q2_35903; ({ const Value t69281[] = {y_35915}; invoke(t69280, NM(484), SITE(42919), t69281, uint32_t(1)); }); }); Value x_35917 = ({ const Value t69282 = q2_35903; ({ const Value t69283[] = {y_35915}; invoke(t69282, NM(299), SITE(42920), t69283, uint32_t(1)); }); }); Value p_35918 = f4333(y_35915, trim__35799, two7_35784, body__35798); Value r_35919 = Value(array()); Value s2_35920 = Value(array());
{ double d2_35923 = 1.0;
for (; (d2_35923 < 6.0); (void)(d2_35923 = (d2_35923 + 0.5))) {
{
(void)({ const Value t69285 = r_35919; ({ const Value t69286[] = {Value(({ Value t69290 = ({ Value t69288 = element(get(q2_35903, NM(7), SITE(42921)), 0.0); add(t69288, Value(({ double t69287 = (num(x_35917) - d2_35923); (t69287 * num(get(q2_35903, NM(135), SITE(42922)))); }))); }); f4329(t69290, ({ Value t69289 = get(q2_35903, NM(8), SITE(42923)); (num(t69289) - (num(y_35915) * num(get(q2_35903, NM(135), SITE(42924))))); }), high4_35776, S37_35775); }))}; invoke(t69285, NM(2), SITE(42925), t69286, uint32_t(1)); }); });
(void)({ const Value t69291 = s2_35920; ({ const Value t69292[] = {Value(({ Value t69294 = f4330(add(z_35916, Value(({ Value t69293 = get(q2_35903, NM(114), SITE(42926)); (num(t69293) * d2_35923); }))), A3_35777); f4329(t69294, f4331(y_35915, A3_35777), high4_35776, S37_35775); }))}; invoke(t69291, NM(2), SITE(42927), t69292, uint32_t(1)); }); });
}
} }
Value a2_35921 = f4336(r_35919, p_35918, undefined, D9_35793); Value b_35922 = f4336(s2_35920, p_35918, undefined, D9_35793);
(void)({ const Value t69295 = l_35905; ({ const Value t69296[] = {(truthy(({ const Value t69299 = a2_35921; !truthy(t69299) ? t69299 : b_35922; })) ? ({ const Value t69297 = a2_35921; ({ const Value t69298[] = {Value(function(w4347, "", 2, {b_35922}, 2))}; invoke(t69297, NM(16), SITE(42928), t69298, uint32_t(1)); }); }) : null)}; invoke(t69295, NM(2), SITE(42929), t69296, uint32_t(1)); }); });
}
} }
Value d_35906 = f4337(l_35905, 4.0);
if (!truthy(d_35906)) {
continue;
}
double near13_35907 = 20.0; double far7_35908 = 30.0; Value W22_35909 = ({ const Value t69300[] = {Value(257.0)}; construct(global(NM(424), SITE(42930)), t69300, uint32_t(1)); });
{ double i_35927 = 0.0;
for (; (i_35927 < 257.0); (i_35927 = (i_35927 + 1.0))) {
(void)({ double t69304 = i_35927; ({ const double t69303 = (0.5 * num(({ const Value t69302[] = {Value((i_35927 / 256.0))}; call(G.soft8_3615, undefined, t69302, uint32_t(1)); }))); put(W22_35909, Value(t69304), Value(t69303)); t69303; }); });
} }
Value more7_35912 = ({ const Value t69305 = get(q2_35903, NM(7), SITE(42931)); ({ const Value t69306[] = {Value(function(w4350, "", 1, {q2_35903}, 2))}; invoke(t69305, NM(16), SITE(42932), t69306, uint32_t(1)); }); });
{ double Y_35930 = std::ceil(({ Value t69309 = get(q2_35903, NM(8), SITE(42933)); (num(t69309) - ({ Value t69308 = add(base10_35780, Value(N8_35904)); (num(t69308) * num(get(q2_35903, NM(135), SITE(42934)))); })); }));
for (; ({ double t69311 = Y_35930; (t69311 < ({ Value t69310 = get(q2_35903, NM(8), SITE(42935)); (num(t69310) - (num(base10_35780) * num(get(q2_35903, NM(135), SITE(42936))))); })); }); (Y_35930 = (Y_35930 + 1.0))) {
{
double y_35931 = ({ double t69313 = ({ Value t69312 = get(q2_35903, NM(8), SITE(42937)); (num(t69312) - Y_35930); }); (t69313 / num(get(q2_35903, NM(135), SITE(42938)))); }); Value n3_35932 = ({ const Value t69314[] = {Value(std::floor((y_35931 - num(base10_35780)))), Value(0.0), Value((N8_35904 - 1.0))}; call(G.clamp4_222, undefined, t69314, uint32_t(3)); });
if (!f4348(n3_35932, d_35906)) {
continue;
}
Value x_35933 = ({ const Value t69315 = q2_35903; ({ const Value t69316[] = {Value(y_35931)}; invoke(t69315, NM(299), SITE(42939), t69316, uint32_t(1)); }); }); Value p_35934 = f4333(Value(y_35931), trim__35799, two7_35784, body__35798); double a2_35935 = Jmax(0.0, ({ double t69317 = (num(x_35933) - near13_35907); (t69317 * num(get(q2_35903, NM(135), SITE(42940)))); })); double b_35936 = ({ Value t69318 = add(x_35933, Value(4.0)); (num(t69318) * num(get(q2_35903, NM(135), SITE(42941)))); });
for (Walk t69319(listed({Value(1.0), Value((-1.0))})); t69319.next();) { Value s2_35937 = t69319.now();
{ double v_35938 = std::floor(a2_35935);
for (; (v_35938 < b_35936); (v_35938 = (v_35938 + 1.0))) {
{
double X_35939 = Jround(num(({ Value t69321 = element(get(q2_35903, NM(7), SITE(42942)), 0.0); add(t69321, Value((num(s2_35937) * v_35938))); })));
if (({ double t69322 = std::fabs((X_35939 - num(element(get(q2_35903, NM(7), SITE(42943)), 0.0)))); (t69322 >= (num(get(q2_35903, NM(345), SITE(42944))) - 1.0)); })) {
break;
}
(void)({ double t69324 = (((Y_35930 * num(S37_35775)) + X_35939) * 4.0); Value t69325 = f4349(((num(x_35933) - ({ double t69323 = v_35938; (t69323 / num(get(q2_35903, NM(135), SITE(42945)))); })) / near13_35907), W22_35909); f4346(t69324, t69325, d_35906, n3_35932, p_35934, more7_35912, (less(Value(y_35931), add(belt2_35781, Value(3.0)), 1) ? 0.5 : 0.16), one8_35805, D9_35793); });
}
} }
}
}
} }
Value neg_35913 = ({ const Value t69326 = d_35906; ({ const Value t69327[] = {Value(function(w4351, "", 1, {}, 2))}; invoke(t69326, NM(16), SITE(42946), t69327, uint32_t(1)); }); });
{ double Y_35942 = std::ceil(f4331(add(base10_35780, Value(N8_35904)), A3_35777));
for (; ({ double t69329 = Y_35942; (t69329 < f4331(base10_35780, A3_35777)); }); (Y_35942 = (Y_35942 + 1.0))) {
{
double y_35943 = ({ double t69331 = ({ Value t69330 = get(A3_35777, NM(8), SITE(42947)); (num(t69330) - Y_35942); }); (t69331 / num(get(A3_35777, NM(135), SITE(42948)))); }); Value n3_35944 = ({ const Value t69332[] = {Value(std::floor((y_35943 - num(base10_35780)))), Value(0.0), Value((N8_35904 - 1.0))}; call(G.clamp4_222, undefined, t69332, uint32_t(3)); });
if (!f4348(n3_35944, d_35906)) {
continue;
}
Value z_35945 = ({ const Value t69333 = q2_35903; ({ const Value t69334[] = {Value(y_35943)}; invoke(t69333, NM(484), SITE(42949), t69334, uint32_t(1)); }); }); Value p_35946 = f4333(Value(y_35943), trim__35799, two7_35784, body__35798); Value a2_35947 = f4330(Value((less(get(q2_35903, NM(114), SITE(42950)), Value(0.0), 1) ? (num(z_35945) - 4.0) : (num(z_35945) - far7_35908))), A3_35777); Value b_35948 = f4330((less(get(q2_35903, NM(114), SITE(42951)), Value(0.0), 1) ? add(z_35945, Value(far7_35908)) : add(z_35945, Value(4.0))), A3_35777);
{ double X_35949 = Jmax(0.0, std::floor(num(a2_35947)));
for (; (X_35949 < Jmin(num(S37_35775), num(b_35948))); (X_35949 = (X_35949 + 1.0))) {
(void)({ double t69340 = (({ double t69336 = (Y_35942 * num(S37_35775)); (t69336 + X_35949); }) * 4.0); Value t69341 = f4349((({ double t69339 = (({ double t69338 = ({ double t69337 = X_35949; (t69337 - num(get(A3_35777, NM(7), SITE(42952)))); }); (t69338 / num(get(A3_35777, NM(135), SITE(42953)))); }) - num(z_35945)); (t69339 * num(get(q2_35903, NM(114), SITE(42954)))); }) / far7_35908), W22_35909); f4346(t69340, t69341, neg_35913, n3_35944, p_35946, one8_35805, (less(Value(y_35943), add(belt2_35781, Value(3.0)), 1) ? 0.5 : 0.16), one8_35805, D9_35793); });
} }
}
} }
}
}
{
double N8_35950 = std::floor(num(len2_35779)); Value l_35951 = Value(array()); Value h4_35952 = Value(array());
{ double n3_35955 = 0.0;
for (; (n3_35955 < N8_35950); (n3_35955 = (n3_35955 + 1.0))) {
{
Value y_35956 = ({ const Value t69343[] = {Value((n3_35955 + 0.5))}; call(edge5_35785, undefined, t69343, uint32_t(1)); });
(void)({ const Value t69344 = h4_35952; ({ const Value t69345[] = {y_35956}; invoke(t69344, NM(2), SITE(42955), t69345, uint32_t(1)); }); });
if (equal(y_35956, null)) {
{
(void)({ const Value t69346 = l_35951; ({ const Value t69347[] = {null}; invoke(t69346, NM(2), SITE(42956), t69347, uint32_t(1)); }); });
continue;
}
}
Value s2_35957 = Value(array());
{ double d2_35959 = 0.5;
for (; (d2_35959 < 5.0); (void)(d2_35959 = (d2_35959 + 0.5))) {
(void)({ const Value t69349 = s2_35957; ({ const Value t69350[] = {Value(({ Value t69351 = f4330(Value((n3_35955 + 0.5)), A3_35777); f4329(t69351, f4331(Value((num(y_35956) - d2_35959)), A3_35777), high4_35776, S37_35775); }))}; invoke(t69349, NM(2), SITE(42957), t69350, uint32_t(1)); }); });
} }
Value m3_35958 = f4336(s2_35957, f4333(y_35956, trim__35799, two7_35784, body__35798), undefined, D9_35793);
(void)({ const Value t69352 = l_35951; ({ const Value t69353[] = {({ const Value t69356 = m3_35958; !truthy(t69356) ? t69356 : ({ const Value t69354 = m3_35958; ({ const Value t69355[] = {Value(function(w4353, "", 2, {y_35956, trim__35799, two7_35784, body__35798}, 2))}; invoke(t69354, NM(16), SITE(42958), t69355, uint32_t(1)); }); }); })}; invoke(t69352, NM(2), SITE(42959), t69353, uint32_t(1)); }); });
}
} }
Value d_35953 = f4337(l_35951, 5.0); Value on13_35954 = ({ const Value t69357[] = {({ const Value t69358 = h4_35952; ({ const Value t69359[] = {Value(function(w4354, "", 1, {}, 2))}; invoke(t69358, NM(16), SITE(42960), t69359, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3616, undefined, t69357, uint32_t(2)); });
if (truthy(d_35953)) {
{ double X_35963 = Jmax(0.0, std::ceil(num(f4330(Value(0.0), A3_35777))));
for (; ({ double t69361 = X_35963; (t69361 < Jmin(num(S37_35775), num(f4330(Value(N8_35950), A3_35777)))); }); (X_35963 = (X_35963 + 1.0))) {
{
Value n3_35964 = ({ const Value t69362[] = {Value(std::floor(({ double t69364 = ({ double t69363 = X_35963; (t69363 - num(get(A3_35777, NM(7), SITE(42961)))); }); (t69364 / num(get(A3_35777, NM(135), SITE(42962)))); }))), Value(0.0), Value((N8_35950 - 1.0))}; call(G.clamp4_222, undefined, t69362, uint32_t(3)); }); Value y_35965 = element(h4_35952, n3_35964);
if (equal(y_35965, null)) {
continue;
}
Value p_35966 = f4333(y_35965, trim__35799, two7_35784, body__35798); Value w_35967 = ({ const Value t69365[] = {Value(((num(element(on13_35954, n3_35964)) * 2.0) - 1.0))}; call(G.clamp4_222, undefined, t69365, uint32_t(1)); });
{ double Y_35968 = std::floor(f4331(add(y_35965, Value(4.0)), A3_35777));
for (; ({ double t69367 = Y_35968; (t69367 < f4331(Value((num(y_35965) - 11.0)), A3_35777)); }); (Y_35968 = (Y_35968 + 1.0))) {
(void)({ double t69372 = (({ double t69368 = (Y_35968 * num(S37_35775)); (t69368 + X_35963); }) * 4.0); f4346(t69372, Value((num(w_35967) * num(({ const Value t69369[] = {Value(((num(y_35965) - ({ double t69371 = ({ Value t69370 = get(A3_35777, NM(8), SITE(42963)); (num(t69370) - Y_35968); }); (t69371 / num(get(A3_35777, NM(135), SITE(42964)))); })) / 11.0))}; call(G.soft8_3615, undefined, t69369, uint32_t(1)); })))), d_35953, n3_35964, p_35966, undefined, MISSING, one8_35805, D9_35793); });
} }
}
} }
}
}
if (truthy(({ const Value t69373 = own8_35774; !truthy(t69373) ? t69373 : Value(less(element(f4333(add(belt2_35781, Value(9.0)), trim__35799, two7_35784, body__35798), 4.0), Value(90.0), 1)); }))) {
{
Value q2_35969 = element(ends4_35778, 0.0); Value more7_35970 = ({ const Value t69374 = get(q2_35969, NM(7), SITE(42965)); ({ const Value t69375[] = {Value(function(w4355, "", 1, {q2_35969}, 2))}; invoke(t69374, NM(16), SITE(42966), t69375, uint32_t(1)); }); }); double half5_35971 = ({ double t69379 = (num(get(q2_35969, NM(345), SITE(42967))) - 2.0); Jmin(t69379, ({ Value t69378 = ({ const Value t69376 = q2_35969; ({ const Value t69377[] = {belt2_35781}; invoke(t69376, NM(299), SITE(42968), t69377, uint32_t(1)); }); }); (num(t69378) * num(get(q2_35969, NM(135), SITE(42969)))); })); });
{ double Y_35973 = std::floor(({ Value t69382 = get(q2_35969, NM(8), SITE(42970)); (num(t69382) - ({ Value t69381 = add(get(edge5_35785, NM(428), SITE(42971)), Value(16.0)); (num(t69381) * num(get(q2_35969, NM(135), SITE(42972)))); })); }));
for (; ({ double t69385 = Y_35973; (t69385 < ({ Value t69384 = get(q2_35969, NM(8), SITE(42973)); (num(t69384) - ({ Value t69383 = add(belt2_35781, Value(1.0)); (num(t69383) * num(get(q2_35969, NM(135), SITE(42974)))); })); })); }); (Y_35973 = (Y_35973 + 1.0))) {
{
double y_35974 = ({ double t69387 = ({ Value t69386 = get(q2_35969, NM(8), SITE(42975)); (num(t69386) - Y_35973); }); (t69387 / num(get(q2_35969, NM(135), SITE(42976)))); }); Value p_35975 = f4333(Value(y_35974), trim__35799, two7_35784, body__35798); double w_35976 = (0.9 * num(({ const Value t69388[] = {Value((((y_35974 - num(belt2_35781)) - 1.0) / 9.0))}; call(G.clamp4_222, undefined, t69388, uint32_t(1)); })));
{ double X_35977 = std::ceil((-half5_35971));
for (; (X_35977 < half5_35971); (X_35977 = (X_35977 + 1.0))) {
{
double i_35978 = (({ double t69391 = (Y_35973 * num(S37_35775)); (t69391 + Jround(num(({ Value t69390 = element(get(q2_35969, NM(7), SITE(42977)), 0.0); add(t69390, Value(X_35977)); })))); }) * 4.0); double k_35979 = (f4334(Value(i_35978), p_35975, Value(0.6), D9_35793) * w_35976);
if ((k_35979 > 0.01)) {
{ double e_35980 = 0.0;
for (; (e_35980 < 3.0); (e_35980 = (e_35980 + 1.0))) {
{
double d_35981 = (({ Value t69393 = element(p_35975, e_35980); (num(t69393) - num(element(D9_35793, (i_35978 + e_35980)))); }) * k_35979);
for (Walk t69394(more7_35970); t69394.next();) { Value o_35982 = t69394.now();
(void)({ const Value t69395 = D9_35793; const Value t69396 = ({ Value t69399 = add(Value(i_35978), o_35982); add(t69399, Value(e_35980)); }); const Value t69397 = element(t69395, t69396); const Value t69398 = add(t69397, Value(d_35981)); put(t69395, t69396, t69398); t69398; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_35983 = element(ends4_35778, 0.0); double half5_35984 = std::floor(num(add(({ const Value t69400 = q2_35983; ({ const Value t69401[] = {belt2_35781}; invoke(t69400, NM(299), SITE(42978), t69401, uint32_t(1)); }); }), Value(4.0)))); Value more7_35985 = ({ const Value t69402 = get(q2_35983, NM(7), SITE(42979)); ({ const Value t69403[] = {Value(function(w4356, "", 1, {q2_35983}, 2))}; invoke(t69402, NM(16), SITE(42980), t69403, uint32_t(1)); }); });
for (Walk t69404(joints_35790); t69404.next();) { const Value t69405 = listOf(t69404.now()); Value y_35987 = element(t69405, 0.0); Value s2_35988 = element(t69405, 1.0);
{
Value p_35989 = f4333(y_35987, trim__35799, two7_35784, body__35798); Value l_35990 = Value(array());
{ double x_35992 = 0.0;
for (; (x_35992 < half5_35984); (x_35992 = (x_35992 + 1.0))) {
{
Value g_35993 = Value(array());
{ double d2_35995 = 0.6;
for (; (d2_35995 < 4.0); (void)(d2_35995 = (d2_35995 + 0.7))) {
(void)({ const Value t69408 = g_35993; ({ const Value t69409[] = {Value(({ Value t69414 = ({ Value t69411 = element(get(q2_35983, NM(7), SITE(42981)), 0.0); add(t69411, Value(({ double t69410 = (x_35992 + 0.5); (t69410 * num(get(q2_35983, NM(135), SITE(42982)))); }))); }); f4329(t69414, ({ Value t69413 = get(q2_35983, NM(8), SITE(42983)); (num(t69413) - ({ double t69412 = (num(y_35987) - (num(s2_35988) * d2_35995)); (t69412 * num(get(q2_35983, NM(135), SITE(42984)))); })); }), high4_35776, S37_35775); }))}; invoke(t69408, NM(2), SITE(42985), t69409, uint32_t(1)); }); });
} }
Value m3_35994 = f4336(g_35993, p_35989, Value(0.6), D9_35793);
(void)({ const Value t69415 = l_35990; ({ const Value t69416[] = {({ const Value t69419 = m3_35994; !truthy(t69419) ? t69419 : ({ const Value t69417 = m3_35994; ({ const Value t69418[] = {Value(function(w4357, "", 2, {p_35989}, 2))}; invoke(t69417, NM(16), SITE(42986), t69418, uint32_t(1)); }); }); })}; invoke(t69415, NM(2), SITE(42987), t69416, uint32_t(1)); }); });
}
} }
Value d_35991 = ({ const bool t69422 = less(lengthOf(({ const Value t69420 = l_35990; ({ const Value t69421[] = {Value(function(w4358, "", 1, {}, 2))}; invoke(t69420, NM(52), SITE(42988), t69421, uint32_t(1)); }); }), SITE(42989)), Value((half5_35984 * 0.15)), 1); !t69422 ? Value(t69422) : f4337(l_35990, 3.0); });
if (truthy(d_35991)) {
{ double Y_35999 = std::floor(({ Value t69425 = get(q2_35983, NM(8), SITE(42990)); (num(t69425) - ({ Value t69424 = add(y_35987, Value((less(s2_35988, Value(0.0), 1) ? 3.0 : 12.0))); (num(t69424) * num(get(q2_35983, NM(135), SITE(42991)))); })); }));
for (; ({ double t69428 = Y_35999; (t69428 < ({ Value t69427 = get(q2_35983, NM(8), SITE(42992)); (num(t69427) - ({ double t69426 = (num(y_35987) - (less(s2_35988, Value(0.0), 1) ? 12.0 : 3.0)); (t69426 * num(get(q2_35983, NM(135), SITE(42993)))); })); })); }); (Y_35999 = (Y_35999 + 1.0))) {
{
Value w_36000 = ({ const Value t69429[] = {Value((((num(y_35987) - ({ double t69431 = ({ Value t69430 = get(q2_35983, NM(8), SITE(42994)); (num(t69430) - Y_35999); }); (t69431 / num(get(q2_35983, NM(135), SITE(42995)))); })) * num(s2_35988)) / 12.0))}; call(G.soft8_3615, undefined, t69429, uint32_t(1)); });
{ double X_36001 = std::ceil(((-half5_35984) * num(get(q2_35983, NM(135), SITE(42996)))));
for (; ({ double t69433 = X_36001; (t69433 < (half5_35984 * num(get(q2_35983, NM(135), SITE(42997))))); }); (X_36001 = (X_36001 + 1.0))) {
(void)({ double t69437 = (({ double t69435 = (Y_35999 * num(S37_35775)); (t69435 + Jround(num(({ Value t69434 = element(get(q2_35983, NM(7), SITE(42998)), 0.0); add(t69434, Value(X_36001)); })))); }) * 4.0); f4346(t69437, w_36000, d_35991, Value(Jmin((half5_35984 - 1.0), std::floor(({ double t69436 = std::fabs(X_36001); (t69436 / num(get(q2_35983, NM(135), SITE(42999)))); })))), p_35989, more7_35985, 0.6, one8_35805, D9_35793); });
} }
}
} }
}
}
}
}
(void)({ const Value t69438 = c2_35773; ({ const Value t69439[] = {im_35792, Value(0.0), Value(0.0)}; invoke(t69438, NM(630), SITE(43000), t69439, uint32_t(3)); }); });
return undefined;
}
// draw 112973
Value w4365(const Call& c) { (void)c;   const double tail3_36019 = num(c.fn->held_()[0]); const Value all6_36020 = c.fn->held_()[1];  Value c2_36022 = c[0]; Value k_36023 = c[1]; 
(void)({ const Value t69549 = c2_36022; invoke(t69549, NM(31), SITE(43094), nullptr, uint32_t(0)); });
(void)({ const Value t69550 = c2_36022; ({ const Value t69551[] = {Value((((-tail3_36019) * 100.0) * num(k_36023))), Value(0.0)}; invoke(t69550, NM(180), SITE(43095), t69551, uint32_t(2)); }); });
(void)({ const Value t69552 = all6_36020; ({ const Value t69553[] = {c2_36022, k_36023}; invoke(t69552, NM(307), SITE(43096), t69553, uint32_t(2)); }); });
(void)({ const Value t69554 = c2_36022; invoke(t69554, NM(38), SITE(43097), nullptr, uint32_t(0)); });
return undefined;
}
// function 113332
Value w4430(const Call& c) { (void)c;     Value p_36393 = c[0]; Value q2_36394 = c[1]; 
return Value((num(p_36393) - num(q2_36394)));
}
// function 113483
Value w4468(const Call& c) { (void)c;   const Value back0_36354 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value u_36541 = c[0]; 
return add(back0_36354, Value((num(u_36541) * (num(len2_36112) - num(back0_36354)))));
}
// rim4 113776
Value w4527(const Call& c) { (void)c;   const double N8_36952 = num(c.fn->held_()[0]); const Value M_2_36951 = c.fn->held_()[1];  Value f3_36959 = c[0]; Value dz_36960 = c[1]; Value t_36961 = c[2]; 
double a2_36962 = (((num(t_36961) / N8_36952) * 2.0) * M_PI); double c__36963 = std::cos(a2_36962); double i_36964 = std::sin(a2_36962);
return listed({({ Value t71091 = get(M_2_36951, NM(7), SITE(43894)); add(t71091, Value(((({ double t71090 = f4528(c__36963); (t71090 * num(get(M_2_36951, NM(4), SITE(43895)))); }) / 2.0) * num(f3_36959)))); }), ({ Value t71093 = get(M_2_36951, NM(8), SITE(43896)); add(t71093, Value(((({ double t71092 = f4528(i_36964); (t71092 * num(get(M_2_36951, NM(182), SITE(43897)))); }) / 2.0) * num(f3_36959)))); }), add(get(M_2_36951, NM(108), SITE(43898)), dz_36960)});
}
// sit2 113836
Value f4541(double x02_37029, double y02_37030, double dir_37031, Value kind3_37032, Value V3_36150, Value len2_36112, Value E2_36100) { 
{ double s2_37033 = 0.0;
for (; (s2_37033 < 26.0); (s2_37033 = (s2_37033 + 1.0))) {
for (Walk t71117(listed({Value(0.0), Value(0.02), Value((-0.02))})); t71117.next();) { Value dy_37034 = t71117.now();
{
double x_37035 = Jmax(0.0, (std::fabs(x02_37029) - (s2_37033 * 0.015))); double y_37036 = (y02_37030 + (num(dy_37034) * ((s2_37033 > 3.0) ? 2.0 : 1.0)));
Value z_37037 = null;
{ double i_37038 = 0.0;
for (; ({ double t71119 = i_37038; less(Value(t71119), lengthOf(V3_36150, SITE(43909)), 0); }); (void)(i_37038 = (i_37038 + 30.0))) {
{
Value ax2_37039 = element(V3_36150, i_37038); Value ay2_37040 = element(V3_36150, (i_37038 + 1.0)); Value bx2_37041 = element(V3_36150, (i_37038 + 10.0)); Value by3_37042 = element(V3_36150, (i_37038 + 11.0)); Value cx_37043 = element(V3_36150, (i_37038 + 20.0)); Value cy_37044 = element(V3_36150, (i_37038 + 21.0));
if (((((Jmax(Jmax(num(ax2_37039), num(bx2_37041)), num(cx_37043)) < x_37035) || (Jmin(Jmin(num(ax2_37039), num(bx2_37041)), num(cx_37043)) > x_37035)) || (Jmax(Jmax(num(ay2_37040), num(by3_37042)), num(cy_37044)) < y_37036)) || (Jmin(Jmin(num(ay2_37040), num(by3_37042)), num(cy_37044)) > y_37036))) {
continue;
}
double D9_37045 = ({ double t71122 = ({ double t71120 = (num(by3_37042) - num(cy_37044)); (t71120 * (num(ax2_37039) - num(cx_37043))); }); (t71122 + ({ double t71121 = (num(cx_37043) - num(bx2_37041)); (t71121 * (num(ay2_37040) - num(cy_37044))); })); });
if ((std::fabs(D9_37045) < 1e-7)) {
continue;
}
double u_37046 = (({ double t71125 = ({ double t71123 = (num(by3_37042) - num(cy_37044)); (t71123 * (x_37035 - num(cx_37043))); }); (t71125 + ({ double t71124 = (num(cx_37043) - num(bx2_37041)); (t71124 * (y_37036 - num(cy_37044))); })); }) / D9_37045); double v_37047 = (({ double t71128 = ({ double t71126 = (num(cy_37044) - num(ay2_37040)); (t71126 * (x_37035 - num(cx_37043))); }); (t71128 + ({ double t71127 = (num(ax2_37039) - num(cx_37043)); (t71127 * (y_37036 - num(cy_37044))); })); }) / D9_37045);
if ((((u_37046 < 0.0) || (v_37047 < 0.0)) || ((u_37046 + v_37047) > 1.0))) {
continue;
}
double Z6_37048 = ({ double t71130 = ({ double t71129 = (u_37046 * num(element(V3_36150, (i_37038 + 2.0)))); (t71129 + (v_37047 * num(element(V3_36150, (i_37038 + 12.0))))); }); (t71130 + (((1.0 - u_37046) - v_37047) * num(element(V3_36150, (i_37038 + 22.0))))); });
if ((equal(z_37037, null) || (((Z6_37048 - num(z_37037)) * dir_37031) > 0.0))) {
(void)(z_37037 = Value(Z6_37048));
}
}
} }
if ((!equal(z_37037, null) && ({ double t71131 = (num(z_37037) * dir_37031); (t71131 > (equal(kind3_37032, TX(1421)) ? ((-num(len2_36112)) / 200.0) : ((num(len2_36112) / 200.0) - 1.2))); }))) {
return listed({Value(x_37035), Value(y_37036), z_37037});
}
if (truthy(({ const bool t71132 = (!truthy(s2_37033) && equal(dy_37034, Value(0.0))); !t71132 ? Value(t71132) : get(E2_36100, NM(637), SITE(43910)); }))) {
return listed({Value(x_37035), Value(y_37036), Value(((dir_37031 * num(len2_36112)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_37029)), Value(y02_37030), Value(((dir_37031 * num(len2_36112)) / 200.0))});
}
// function 114103
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37166 = c.fn->held_()[0]; const Value v_37167 = c.fn->held_()[1]; const Value q2_37150 = c.fn->held_()[2]; const double at14_37171 = num(c.fn->held_()[3]);   
(void)({ const Value t71450[] = {P14_37166, Value((num(element(v_37167, 1.0)) * 0.5)), add(element(v_37167, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3639, undefined, t71450, uint32_t(5)); });
if (truthy(get(q2_37150, NM(1814), SITE(44069)))) { (void)({ const Value t71451 = q2_37150; ({ const Value t71452[] = {P14_37166}; invoke(t71451, NM(1814), SITE(44070), t71452, uint32_t(1)); }); });
 } else { (void)({ Value t71454 = ({ const Value t71453[] = {element(v_37167, 0.0), element(v_37167, 2.0), Value(0.62)}; call(G.I_3626, undefined, t71453, uint32_t(3)); }); Value t71455 = ({ 0.0; undefined; }); f4578(P14_37166, Value((at14_37171 * 1.06)), t71454, 1.0, TX(2510), t71455, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// function 116366
Value w4597(const Call& c) { Globals& G = *now_; (void)c;   const double o_37244 = num(c.fn->held_()[0]); const Value P14_37243 = c.fn->held_()[1];  const Value t71752 = listOf(c[0]); Value y_37246 = element(t71752, 0.0); Value r_37247 = element(t71752, 1.0); Value n3_37248 = element(t71752, 2.0); Value j_37249 = c[1]; 
{ double i_37250 = 0.0;
for (; less(Value(i_37250), n3_37248, 0); (i_37250 = (i_37250 + 1.0))) {
{
double h4_37251 = (Jmod((({ double t71754 = (i_37250 * 37.0); (t71754 + (num(j_37249) * 53.0)); }) + (o_37244 * 11.0)), 17.0) / 17.0); double w_37252 = (equal(n3_37248, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t71755[] = {P14_37243, add(({ const Value t71756[] = {Value((-w_37252)), Value(w_37252), Value(({ double t71757 = i_37250; (t71757 / (num(n3_37248) - 1.0)); }))}; call(G.I_3626, undefined, t71756, uint32_t(3)); }), Value((3.0 * (h4_37251 - 0.5)))), add(y_37246, Value((4.0 * (h4_37251 - 0.5)))), Value((num(r_37247) * (0.84 + (0.2 * h4_37251)))), Value((({ double t71758 = i_37250; (t71758 + (num(j_37249) * 3.0)); }) + o_37244))}; call(G.LOG_3711, undefined, t71755, uint32_t(5)); });
}
} }
return undefined;
}
// bore 133741
Value f4672(Value x_37684, Value R3_37685, Value X_37686, Value Y_37687, double F6_37688, Value G16_37689) { Globals& G = *now_; 
Value T4_37690 = get(R3_37685, NM(1826), SITE(44746)); double far7_37692 = Jmin(90.0, Jmax(2.5, num(get(T4_37690, NM(217), SITE(44747)))));
(void)({ const Value t72771 = ({ const Value t72770[] = {get(T4_37690, NM(249), SITE(44748))}; call(G.css6_4104, undefined, t72770, uint32_t(1)); }); set(x_37684, NM(25), t72771, SITE(44749)); t72771; });
(void)({ const Value t72772 = x_37684; ({ const Value t72773[] = {Value(({ Value t72774 = get(G16_37689, NM(7), SITE(44750)); (num(t72774) - (num(get(G16_37689, NM(4), SITE(44751))) * 3.0)); })), Value(({ Value t72775 = get(G16_37689, NM(8), SITE(44752)); (num(t72775) - (num(get(G16_37689, NM(4), SITE(44753))) * 3.0)); })), Value((num(get(G16_37689, NM(4), SITE(44754))) * 6.0)), Value((num(get(G16_37689, NM(4), SITE(44755))) * 6.0))}; invoke(t72772, NM(44), SITE(44756), t72773, uint32_t(4)); }); });
(void)f4674(get(T4_37690, NM(188), SITE(44757)), 0.0, 1.0, x_37684, T4_37690, far7_37692, X_37686, Y_37687, F6_37688);
(void)f4674(get(T4_37690, NM(341), SITE(44758)), 1.0, 2.7, x_37684, T4_37690, far7_37692, X_37686, Y_37687, F6_37688);
if (truthy(get(T4_37690, NM(48), SITE(44759)))) {
(void)f4674(get(T4_37690, NM(48), SITE(44760)), 0.95, 1.12, x_37684, T4_37690, far7_37692, X_37686, Y_37687, F6_37688);
}
double m3_37694 = (num(({ Value t72776 = get(T4_37690, NM(183), SITE(44761)); add(t72776, get(T4_37690, NM(126), SITE(44762))); })) / 2.0); double r_37695 = (std::fabs(({ Value t72777 = get(T4_37690, NM(126), SITE(44763)); (num(t72777) - num(get(T4_37690, NM(183), SITE(44764)))); })) / 2.0);
(void)f4675(far7_37692, (less(get(T4_37690, NM(217), SITE(44768)), Value(90.0), 0) ? get(T4_37690, NM(924), SITE(44765)) : ({ const Value t72778 = get(T4_37690, NM(249), SITE(44766)); ({ const Value t72779[] = {Value(function(w4676, "", 2, {T4_37690}, 2))}; invoke(t72778, NM(16), SITE(44767), t72779, uint32_t(1)); }); })), x_37684, X_37686, T4_37690, m3_37694, r_37695, Y_37687, F6_37688);
{ double d_37713 = ({ double t72784 = ({ double t72783 = ({ Value t72782 = get(T4_37690, NM(217), SITE(44769)); Jmod(num(t72782), G.LAMPS2_299); }); (t72783 + G.LAMPS2_299); }); Jmod(t72784, G.LAMPS2_299); });
for (; (d_37713 < far7_37692); (void)(d_37713 = ({ double t72780 = d_37713; (t72780 + G.LAMPS2_299); }))) {
{
if ((d_37713 < 3.0)) {
continue;
}
double w_37714 = 0.55; Value y02_37715 = f4673(d_37713, 5.3, Y_37687, F6_37688); Value y12_37716 = f4673((d_37713 + 1.1), 5.3, Y_37687, F6_37688);
(void)({ const Value t72786 = ({ const Value t72785[] = {get(T4_37690, NM(257), SITE(44770)), Value(0.95)}; call(G.css6_4104, undefined, t72785, uint32_t(2)); }); set(x_37684, NM(25), t72786, SITE(44771)); t72786; });
(void)({ const Value t72787 = x_37684; invoke(t72787, NM(159), SITE(44772), nullptr, uint32_t(0)); });
(void)({ const Value t72788 = x_37684; ({ const Value t72789[] = {({ const Value t72790[] = {Value((m3_37694 - w_37714)), Value(d_37713)}; call(X_37686, undefined, t72790, uint32_t(2)); }), y02_37715}; invoke(t72788, NM(166), SITE(44773), t72789, uint32_t(2)); }); });
(void)({ const Value t72791 = x_37684; ({ const Value t72792[] = {({ const Value t72793[] = {Value((m3_37694 + w_37714)), Value(d_37713)}; call(X_37686, undefined, t72793, uint32_t(2)); }), y02_37715}; invoke(t72791, NM(165), SITE(44774), t72792, uint32_t(2)); }); });
(void)({ const Value t72794 = x_37684; ({ const Value t72795[] = {({ const Value t72796[] = {Value((m3_37694 + w_37714)), Value((d_37713 + 1.1))}; call(X_37686, undefined, t72796, uint32_t(2)); }), y12_37716}; invoke(t72794, NM(165), SITE(44775), t72795, uint32_t(2)); }); });
(void)({ const Value t72797 = x_37684; ({ const Value t72798[] = {({ const Value t72799[] = {Value((m3_37694 - w_37714)), Value((d_37713 + 1.1))}; call(X_37686, undefined, t72799, uint32_t(2)); }), y12_37716}; invoke(t72797, NM(165), SITE(44776), t72798, uint32_t(2)); }); });
(void)({ const Value t72800 = x_37684; invoke(t72800, NM(164), SITE(44777), nullptr, uint32_t(0)); });
(void)({ const Value t72801 = x_37684; invoke(t72801, NM(161), SITE(44778), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 151472
Value w4843(const Call& c) { (void)c;   const Value k_38766 = c.fn->held_()[0];  Value e_38773 = c[0]; 
return Value(equal(get(e_38773, NM(135), SITE(46382)), k_38766));
}
// function 152608
Value w4946(const Call& c) { (void)c;   const Value q2_39057 = c.fn->held_()[0];  Value k2_39066 = c[0]; 
return Value(!truthy(({ const Value t75711 = q2_39057; ({ const Value t75712[] = {k2_39066}; invoke(t75711, NM(277), SITE(47102), t75712, uint32_t(1)); }); })));
}
// function 153244
Value w5012(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39285 = c.fn->held_()[0]; const Value now4_39287 = c.fn->held_()[1]; const Value car3_39286 = c.fn->held_()[2];  Value id2_39294 = c[0]; 
return Value((((!truthy(({ const Value t76354 = get(s2_39285, NM(1935), SITE(47635)); ({ const Value t76355[] = {Value(function(w5013, "", 1, {id2_39294}, 2))}; invoke(t76354, NM(55), SITE(47636), t76355, uint32_t(1)); }); })) && less(get(element(get(s2_39285, NM(1951), SITE(47637)), id2_39294), NM(2044), SITE(47638)), now4_39287, 2)) && less(get(element(get(s2_39285, NM(1951), SITE(47639)), id2_39294), NM(2019), SITE(47640)), Value(50.0), 3)) && (std::fabs(({ double t76358 = ({ Value t76357 = element(get(({ Value t76356 = G.T3_4620; element(t76356, get(element(G.RIVALS_4668, id2_39294), NM(110), SITE(47641))); }), NM(1861), SITE(47642)), 0.0); (num(t76357) * num(get(element(G.RIVALS_4668, id2_39294), NM(854), SITE(47643)))); }); (t76358 - f4986(car3_39286, Value(0.0), undefined)); })) < 1.6)));
}
// drop3 153295
double f5026(Value f3_39340, Value v_39341, Value start3_39317) { 
return (looseEqual(v_39341, null) ? 0.0 : Jmax(0.0, (num(element(start3_39317, f3_39340)) - num(v_39341))));
}
// function 153331
Value w5028(const Call& c) { (void)c;   const Value did_39309 = c.fn->held_()[0];  Value w_39348 = c[0]; 
return ({ const Value t76617 = did_39309; ({ const Value t76618[] = {w_39348}; invoke(t76617, NM(277), SITE(47893), t76618, uint32_t(1)); }); });
}
// finishLadder 155335
Value f5147(Value s2_39788, Value e_39789) { Globals& G = *now_; 
if (truthy(get(e_39789, NM(2123), SITE(49701)))) {
{
(void)({ const Value t78388 = TX(2880); set(e_39789, NM(2150), t78388, SITE(49702)); t78388; });
if (truthy(get(e_39789, NM(2100), SITE(49703)))) {
(void)({ const Value t78389[] = {s2_39788, e_39789, get(e_39789, NM(2100), SITE(49704)), Value(2.0)}; call(G.gain_4828, undefined, t78389, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_39790 = (equal(get(e_39789, NM(1756), SITE(49705)), TX(3333)) || equal(get(e_39789, NM(1756), SITE(49706)), TX(3344)));
if ((!wonIt_39790 && ({ Value t78390 = get(e_39789, NM(2136), SITE(49707)); !equal(t78390, get(e_39789, NM(15), SITE(49708))); }))) {
(void)({ const Value t78391[] = {s2_39788, e_39789, get(e_39789, NM(2100), SITE(49709)), Value(10.0)}; call(G.gain_4828, undefined, t78391, uint32_t(4)); });
}
if (truthy(get(e_39789, NM(2137), SITE(49710)))) {
{
(void)({ const Value t78392 = get(e_39789, NM(2100), SITE(49711)); set(e_39789, NM(2150), t78392, SITE(49712)); t78392; });
(void)({ const Value t78393[] = {s2_39788, e_39789, get(e_39789, NM(2100), SITE(49713)), Value(5.0)}; call(G.gain_4828, undefined, t78393, uint32_t(4)); });
return undefined;
}
}
Value l_39791 = f5108(s2_39788, e_39789, (wonIt_39790 ? TX(2880) : get(e_39789, NM(2100), SITE(49714))));
while (less(lengthOf(l_39791, SITE(49715)), Value(1.0), 1)) {
{
Value next3_39792 = Value(array());
{ double j_39793 = 0.0;
for (; ({ double t78395 = j_39793; less(Value(t78395), lengthOf(l_39791, SITE(49716)), 0); }); (void)(j_39793 = (j_39793 + 2.0))) {
{
Value x_39794 = ({ Value t78396 = l_39791; element(t78396, j_39793); }); Value y_39795 = ({ Value t78397 = l_39791; element(t78397, (j_39793 + 1.0)); }); Value w_39796 = (equal(x_39794, TX(2880)) ? y_39795 : (equal(y_39795, TX(2880)) ? x_39794 : f5112(s2_39788, e_39789, x_39794, y_39795)));
(void)({ const Value t78398[] = {s2_39788, e_39789, w_39796, Value(10.0)}; call(G.gain_4828, undefined, t78398, uint32_t(4)); });
if (((equal(lengthOf(l_39791, SITE(49717)), Value(2.0)) && !equal(x_39794, TX(2880))) && !equal(y_39795, TX(2880)))) {
(void)({ const Value t78399[] = {s2_39788, e_39789, (equal(w_39796, x_39794) ? y_39795 : x_39794), Value(2.0)}; call(G.gain_4828, undefined, t78399, uint32_t(4)); });
}
(void)({ const Value t78400 = next3_39792; ({ const Value t78401[] = {w_39796}; invoke(t78400, NM(2), SITE(49718), t78401, uint32_t(1)); }); });
}
} }
(void)(l_39791 = next3_39792);
}
}
(void)({ const Value t78402 = element(l_39791, 0.0); set(e_39789, NM(2150), t78402, SITE(49719)); t78402; });
(void)({ const Value t78403[] = {s2_39788, e_39789, element(l_39791, 0.0), Value(5.0)}; call(G.gain_4828, undefined, t78403, uint32_t(4)); });
return undefined;
}
// function 155394
Value w5153(const Call& c) { (void)c;     Value c2_39826 = c[0]; 
return Value(!truthy(get(c2_39826, NM(2087), SITE(49873))));
}
// row7 155613
Value f5192(Value r_39924, Value s2_39882) { Globals& G = *now_; 
return ({ const Value t78995[] = {get(get(r_39924, NM(554), SITE(50264)), NM(64), SITE(50265)), listed({TX(3621), get(get(r_39924, NM(554), SITE(50266)), NM(193), SITE(50267))}), made(SHAPE(827), {({ const Value t78996[] = {get(r_39924, NM(554), SITE(50268)), s2_39882}; call(G.shortly_4852, undefined, t78996, uint32_t(2)); }), get(r_39924, NM(2096), SITE(50269)), get(r_39924, NM(854), SITE(50270))})}; call(G.go_4862, undefined, t78995, uint32_t(3)); });
}
Value w5192(const Call& c) { (void)c; const Value s2_39882 = c.fn->held_()[0]; return Value(f5192(c[0], s2_39882)); }
// function 156749
Value w5291(const Call& c) { (void)c;     Value p2_40242 = c[0]; 
(void)({ const Value t79745 = p2_40242; ({ const Value t79746[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3822), Value(0.02)}; invoke(t79745, NM(112), SITE(50759), t79746, uint32_t(6)); }); });
(void)({ const Value t79747 = p2_40242; ({ const Value t79748[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3822)}; invoke(t79747, NM(221), SITE(50760), t79748, uint32_t(2)); }); });
(void)({ const Value t79749 = p2_40242; ({ const Value t79750[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3822), Value(0.026)}; invoke(t79749, NM(112), SITE(50761), t79750, uint32_t(6)); }); });
return undefined;
}
// plan4 157210
Value f5303(Value i_40307, Value V3_40308, Value stage2_40309) { Globals& G = *now_; 
Value A3_40310 = element(G.ART_1315, i_40307); double left_40311 = ({ double t79885 = (-num(get(V3_40308, NM(1058), SITE(50877)))); (t79885 / num(get(V3_40308, NM(135), SITE(50878)))); }); Value n3_40313 = get(A3_40310, NM(532), SITE(50879)); Value W8_40314 = Value(array()); double cx_40316 = ({ double t79887 = ({ Value t79886 = element(get(stage2_40309, NM(2182), SITE(50880)), 0.0); (num(t79886) - num(get(V3_40308, NM(1058), SITE(50881)))); }); (t79887 / num(get(V3_40308, NM(135), SITE(50882)))); }); Value S37_40317 = made(SHAPE(845), {TX(2168)});
(void)f5305(TX(3900), Value(cx_40316), 0.0, TX(2409), ({ Obj* t79888 = object(2); t79888->put(NM(177), listed({Value(0.98), Value(1.6)})); copyInto(t79888, S37_40317); Value{t79888}; }), W8_40314);
(void)f5305(TX(640), Value((cx_40316 + 0.05)), 1.6, TX(3900), ({ Obj* t79889 = object(2); t79889->put(NM(177), listed({Value(0.29), Value(0.34)})); copyInto(t79889, S37_40317); Value{t79889}; }), W8_40314);
(void)f5305(TX(3901), Value((cx_40316 + 0.385)), 1.6, TX(3900), ({ Obj* t79890 = object(2); t79890->put(NM(177), listed({Value(0.29), Value(0.095)})); copyInto(t79890, S37_40317); Value{t79890}; }), W8_40314);
(void)f5305(TX(3782), Value((cx_40316 + 0.69)), 1.6, TX(3900), ({ Obj* t79891 = object(2); t79891->put(NM(177), listed({Value(0.27), Value(0.17)})); copyInto(t79891, S37_40317); Value{t79891}; }), W8_40314);
(void)f5305(TX(61), Value((cx_40316 + 1.1)), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.98), Value(1.2)})}), W8_40314);
double wl_40318 = ({ double t79893 = ({ Value t79892 = element(get(stage2_40309, NM(341), SITE(50883)), 0.0); (num(t79892) - num(get(V3_40308, NM(1058), SITE(50884)))); }); (t79893 / num(get(V3_40308, NM(135), SITE(50885)))); }); double wr_40319 = ({ double t79896 = ({ Value t79895 = ({ Value t79894 = element(get(stage2_40309, NM(341), SITE(50886)), 0.0); add(t79894, element(get(stage2_40309, NM(341), SITE(50887)), 2.0)); }); (num(t79895) - num(get(V3_40308, NM(1058), SITE(50888)))); }); (t79896 / num(get(V3_40308, NM(135), SITE(50889)))); }); double wx_40320 = (cx_40316 + 1.12); double room8_40321 = Jmax(0.42, Jmin(1.5, ((wl_40318 - 0.12) - wx_40320)));
(void)f5305(TX(3786), Value(wx_40320), 1.92, TX(1078), made(SHAPE(196), {listed({Value(room8_40321), Value(0.92)})}), W8_40314);
(void)f5305(TX(3902), Value(wx_40320), 1.87, TX(1078), made(SHAPE(196), {listed({Value(room8_40321), Value(0.05)})}), W8_40314);
(void)f5305(TX(910), Value(((wx_40320 + (room8_40321 * 0.5)) - 0.18)), 1.92, TX(3902), made(SHAPE(196), {listed({Value(0.36), Value(0.32)})}), W8_40314);
(void)({ double t79903 = ({ double t79899 = ({ double t79898 = ({ Value t79897 = get(V3_40308, NM(88), SITE(50890)); (num(t79897) - num(element(get(stage2_40309, NM(341), SITE(50891)), 1.0))); }); (t79898 - num(element(get(stage2_40309, NM(341), SITE(50892)), 3.0))); }); (t79899 / num(get(V3_40308, NM(135), SITE(50893)))); }); f5305(TX(1527), Value(wl_40318), t79903, TX(1078), ({ Obj* t79900 = object(2); t79900->put(NM(177), listed({Value(({ Value t79901 = element(get(stage2_40309, NM(341), SITE(50894)), 2.0); (num(t79901) / num(get(V3_40308, NM(135), SITE(50895)))); })), Value(({ Value t79902 = element(get(stage2_40309, NM(341), SITE(50896)), 3.0); (num(t79902) / num(get(V3_40308, NM(135), SITE(50897)))); }))})); copyInto(t79900, S37_40317); Value{t79900}; }), W8_40314); });
(void)({ double t79904 = Jmax((wr_40319 + 0.1), num(add(n3_40313, Value(0.28)))); f5305(TX(3903), Value(t79904), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.42)})}), W8_40314); });
(void)({ double t79905 = (Jmax((wr_40319 + 0.1), num(add(n3_40313, Value(0.28)))) + 0.1); f5305(TX(3904), Value(t79905), 1.86, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.32)})}), W8_40314); });
(void)({ Value t79906 = add(n3_40313, Value(0.3)); f5305(TX(3905), t79906, 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.34), Value(0.8)})}), W8_40314); });
(void)({ Value t79908 = add(n3_40313, Value(0.7)); f5305(TX(797), t79908, 0.0, TX(2409), ({ Obj* t79907 = object(3); t79907->put(NM(177), listed({Value(0.62), Value(1.13)})); t79907->put(NM(1380), Value(1.0)); copyInto(t79907, S37_40317); Value{t79907}; }), W8_40314); });
(void)({ Value t79910 = add(n3_40313, Value(1.52)); f5305(TX(1229), t79910, 1.64, TX(1078), ({ Obj* t79909 = object(2); t79909->put(NM(177), listed({Value(0.34), Value(0.34)})); copyInto(t79909, S37_40317); Value{t79909}; }), W8_40314); });
(void)({ Value t79912 = add(n3_40313, Value(1.62)); f5305(TX(3906), t79912, 0.0, TX(2409), ({ Obj* t79911 = object(3); t79911->put(NM(177), listed({Value(0.64), Value(1.4)})); t79911->put(NM(1380), Value(1.0)); copyInto(t79911, S37_40317); Value{t79911}; }), W8_40314); });
(void)({ Value t79913 = add(n3_40313, Value(1.98)); f5305(TX(3907), t79913, 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40314); });
(void)({ Value t79915 = add(n3_40313, Value(2.86)); f5305(TX(3800), t79915, 0.7, TX(1078), ({ Obj* t79914 = object(1); copyInto(t79914, S37_40317); Value{t79914}; }), W8_40314); });
(void)f5305(TX(151), Value((cx_40316 + 1.2)), 1.0, TX(203), made(SHAPE(196), {listed({Value(0.0), Value(0.0)})}), W8_40314);
return made(SHAPE(846), {({ const Value t79916 = W8_40314; ({ const Value t79917[] = {Value(function(w5306, "", 1, {}, 2))}; invoke(t79916, NM(52), SITE(50898), t79917, uint32_t(1)); }); }), ({ const Value t79918 = global(NM(50), SITE(50899)); ({ const Value t79919[] = {({ const Value t79920 = W8_40314; ({ const Value t79921[] = {Value(function(w5307, "", 1, {}, 2))}; invoke(t79920, NM(16), SITE(50900), t79921, uint32_t(1)); }); })}; invoke(t79918, NM(1082), SITE(50901), t79919, uint32_t(1)); }); }), Value((num(get(A3_40310, NM(534), SITE(50902))) - 0.3)), add(n3_40313, Value(0.3)), Value((num(({ Value t79922 = get(A3_40310, NM(534), SITE(50903)); add(t79922, get(A3_40310, NM(532), SITE(50904))); })) / 2.0)), Value(left_40311), Value((left_40311 + ({ Value t79923 = get(V3_40308, NM(4), SITE(50905)); (num(t79923) / num(get(V3_40308, NM(135), SITE(50906)))); }))), add(n3_40313, Value(2.64)), Value(cx_40316)});
}
Value w5303(const Call& c) { (void)c;  return Value(f5303(c[0], c[1], c[2])); }
// function 157644
Value w5353(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40494 = c.fn->held_()[0];  Value p2_40501 = c[0]; 
(void)({ const Value t80237 = p2_40501; ({ const Value t80238[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80237, NM(315), SITE(51098), t80238, uint32_t(3)); }); });
(void)({ const Value t80239[] = {p2_40501, Value(Jmax(0.14, (num(y_40494) - 0.035))), Value(0.3)}; call(G.jack_1510, undefined, t80239, uint32_t(3)); });
(void)({ const Value t80240[] = {p2_40501, Value(Jmax(0.14, (num(y_40494) - 0.035)))}; call(G.wood3_4941, undefined, t80240, uint32_t(2)); });
return undefined;
}
// function 157967
Value w5369(const Call& c) { (void)c;   const Value f3_40575 = c.fn->held_()[0]; const double rot_40576 = num(c.fn->held_()[1]); const double sc_40577 = num(c.fn->held_()[2]);  Value p2_40578 = c[0]; 
return ({ const Value t80422 = p2_40578; ({ const Value t80423[] = {Value(0.0), Value(0.0), f3_40575, Value(rot_40576), Value(sc_40577)}; invoke(t80422, NM(431), SITE(51199), t80423, uint32_t(5)); }); });
}
// function 158076
Value w5389(const Call& c) { (void)c;     Value p3_40629 = c[0]; 
(void)({ const Value t80594 = p3_40629; ({ const Value t80595[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4045), Value(1.0), Value(0.008)}; invoke(t80594, NM(126), SITE(51280), t80595, uint32_t(7)); }); });
(void)({ const Value t80596 = p3_40629; ({ const Value t80597[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t80596, NM(126), SITE(51281), t80597, uint32_t(7)); }); });
(void)({ const Value t80598 = p3_40629; ({ const Value t80599[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4044)}; invoke(t80598, NM(126), SITE(51282), t80599, uint32_t(5)); }); });
return undefined;
}
// function 159066
Value w5477(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p3_40930 = c[0]; 
return ({ const Value t81510[] = {p3_40930, Value(0.16), ({ const Value t81511[] = {TX(4044)}; call(dim12_40819, undefined, t81511, uint32_t(1)); })}; call(G.spanner_1530, undefined, t81510, uint32_t(3)); });
}
// function 160035
Value w5544(const Call& c) { (void)c;     Value p2_41110 = c[0]; 
(void)({ const Value t82112 = listed({listed({Value(0.5), TX(4322)}), listed({Value(0.62), TX(4323)}), listed({Value(0.71), TX(4324)}), listed({Value(0.7), TX(4325)})}); ({ const Value t82113[] = {Value(function(w5545, "", 1, {p2_41110}, 2))}; invoke(t82112, NM(21), SITE(52091), t82113, uint32_t(1)); }); });
(void)({ const Value t82114 = p2_41110; ({ const Value t82115[] = {TX(4326), Value(0.0), Value(0.84), Value(0.045), TX(4245), TX(12)}; invoke(t82114, NM(122), SITE(52092), t82115, uint32_t(6)); }); });
return undefined;
}
// function 160818
Value w5574(const Call& c) { (void)c;   const Value u_41206 = c.fn->held_()[0]; const Value t_41205 = c.fn->held_()[1];  Value p2_41212 = c[0]; 
return f5564(p2_41212, Value(0.42), Value(0.62), u_41206, 0.72, 0.92, t_41205);
}
// function 160948
Value w5610(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41297 = c.fn->held_()[0]; const Value t0_41288 = c.fn->held_()[1]; const Value G16_41283 = c.fn->held_()[2]; const Value c3_41291 = c.fn->held_()[3]; const double hx7_41294 = num(c.fn->held_()[4]); const double hy2_41295 = num(c.fn->held_()[5]); const Value l_41293 = c.fn->held_()[6]; const Value c22_41290 = c.fn->held_()[7]; const Value d_41281 = c.fn->held_()[8];  Value p_41299 = c[0]; 
if (less(t_41297, add(t0_41288, Value(0.8)), 0)) {
(void)({ const Value t82661[] = {p_41299, G16_41283}; call(G.wiper_5107, undefined, t82661, uint32_t(2)); });
}
if (truthy(({ const Value t82662[] = {t_41297, add(t0_41288, Value(0.9)), c3_41291}; call(G.on6_5089, undefined, t82662, uint32_t(3)); }))) {
(void)({ const Value t82663 = p_41299; ({ const Value t82664[] = {Value(hx7_41294), Value(hy2_41295), Value(function(w5611, "", 1, {l_41293}, 2))}; invoke(t82663, NM(431), SITE(52367), t82664, uint32_t(3)); }); });
}
if (truthy(({ const Value t82666 = ({ const Value t82665[] = {t_41297, c22_41290, c3_41291}; call(G.on6_5089, undefined, t82665, uint32_t(3)); }); !truthy(t82666) ? t82666 : Value(!equal(get(d_41281, NM(135), SITE(52368)), TX(2585))); }))) {
if (equal(get(d_41281, NM(135), SITE(52369)), TX(1285))) { (void)({ const Value t82667[] = {p_41299, get(G16_41283, NM(128), SITE(52370)), Value(1.3)}; call(G.backseat_5118, undefined, t82667, uint32_t(3)); });
 } else { (void)({ const Value t82668[] = {p_41299, get(G16_41283, NM(128), SITE(52371)), Value(1.3), Value(equal(get(d_41281, NM(135), SITE(52372)), TX(4394)))}; call(G.onseat_5117, undefined, t82668, uint32_t(4)); });
 }
}
return undefined;
}
// function 161207
Value w5684(const Call& c) { (void)c;   const Value X_41529 = c.fn->held_()[0]; const double dx_41537 = num(c.fn->held_()[1]); const Value t_41536 = c.fn->held_()[2]; const bool off3_41541 = truthy(c.fn->held_()[3]);  Value p_41544 = c[0]; 
return ({ const Value t83017 = p_41544; ({ const Value t83018[] = {add(X_41529, Value(dx_41537)), Value((-0.04)), Value(function(w5685, "", 1, {t_41536, Value(off3_41541)}, 2))}; invoke(t83017, NM(431), SITE(52636), t83018, uint32_t(3)); }); });
}
// at 161381
Value w5737(const Call& c) { Globals& G = *now_; (void)c;   const double b_41678 = num(c.fn->held_()[0]); const double a2_41677 = num(c.fn->held_()[1]); const Value from3_41688 = c.fn->held_()[2]; const double go4_41683 = num(c.fn->held_()[3]); const double top2_41684 = num(c.fn->held_()[4]); const Value G16_41676 = c.fn->held_()[5]; const Value x02_41681 = c.fn->held_()[6]; const Value x12_41682 = c.fn->held_()[7]; const Value tall2_41687 = c.fn->held_()[8]; const double m3_41686 = num(c.fn->held_()[9]); const double c2_41679 = num(c.fn->held_()[10]); const double d_41680 = num(c.fn->held_()[11]); const double back5_41689 = num(c.fn->held_()[12]); const double low9_41685 = num(c.fn->held_()[13]);  Value t_41690 = c[0]; 
if (less(t_41690, Value(b_41678), 0)) {
{
Value u2_41693 = ({ const Value t83336[] = {Value(((num(t_41690) - a2_41677) / (b_41678 - a2_41677)))}; call(G.clamp39_5131, undefined, t83336, uint32_t(1)); }); Value x2_41694 = add(from3_41688, Value((go4_41683 * num(u2_41693))));
return made(SHAPE(940), {x2_41694, Value(top2_41684), Value(1.0), (less(t_41690, Value(a2_41677), 0) ? (less(get(G16_41676, NM(428), SITE(52848)), Value(2.1), 1) ? listed({listed({Value((num(x02_41681) - 0.3)), add(x12_41682, Value(0.3)), tall2_41687, add(get(G16_41676, NM(428), SITE(52847)), Value(0.3))})}) : Value(array())) : ({ Arr* t83337 = array(2); spread(t83337, (less(get(G16_41676, NM(428), SITE(52850)), Value(2.1), 1) ? listed({listed({Value((num(x02_41681) - 0.3)), add(x12_41682, Value(0.3)), tall2_41687, add(get(G16_41676, NM(428), SITE(52849)), Value(0.3))})}) : Value(array()))); t83337->push(listed({Value((num(x02_41681) - 0.3)), x2_41694, Value((m3_41686 - 0.08)), tall2_41687})); Value{t83337}; }))});
}
}
Value u_41691 = ({ const Value t83338[] = {Value(((num(t_41690) - c2_41679) / (d_41680 - c2_41679)))}; call(G.clamp39_5131, undefined, t83338, uint32_t(1)); }); double x_41692 = (back5_41689 + (go4_41683 * num(u_41691)));
return made(SHAPE(940), {Value(x_41692), Value(low9_41685), Value(0.0), (less(t_41690, Value(d_41680), 0) ? listed({listed({Value((num(x02_41681) - 0.3)), add(x12_41682, Value(0.3)), Value((m3_41686 - 0.08)), add(get(G16_41676, NM(428), SITE(52851)), Value(0.3))}), listed({Value((num(x02_41681) - 0.3)), Value(x_41692), Value((-0.2)), Value((m3_41686 + 0.06))})}) : null)});
}
// garage 161431
Value f5740(Value c2_41709, Value from3_41710) { Globals& G = *now_; 
const Value t83354 = c2_41709; needObject(t83354); Value G16_41711 = get(t83354, NM(425), SITE(52872)); Value col_41712 = get(({ const Value t83355[] = {get(G16_41711, NM(110), SITE(52873)), get(c2_41709, NM(1021), SITE(52874))}; call(G.paintOf2_1263, undefined, t83355, uint32_t(2)); }), NM(128), SITE(52875)); double A3_41713 = 1.0; double B12_41714 = 2.28; double C5_41715 = B12_41714; double D9_41716 = 3.56; Value way3_41717 = f5736(G16_41711, (A3_41713 + 0.08), B12_41714, (C5_41715 + 0.04), (D9_41716 - 0.06)); Value mid5_41718 = (truthy(get(G16_41711, NM(861), SITE(52878))) ? add(element(get(G16_41711, NM(861), SITE(52876)), 0.0), Value(0.1)) : Value((num(get(G16_41711, NM(128), SITE(52877))) - 0.1))); Value px3_41719 = (truthy(get(G16_41711, NM(1133), SITE(52880))) ? add(get(G16_41711, NM(1916), SITE(52879)), Value(0.62)) : add(mid5_41718, Value(0.95))); Value drip2_41720 = (truthy(get(G16_41711, NM(1133), SITE(52883))) ? Value((num(get(G16_41711, NM(1916), SITE(52881))) - 0.05)) : add(get(G16_41711, NM(128), SITE(52882)), Value(0.12))); double dy_41721 = (truthy(get(G16_41711, NM(1133), SITE(52886))) ? (num(get(G16_41711, NM(428), SITE(52884))) * 0.74) : Jmin((num(get(G16_41711, NM(428), SITE(52885))) * 0.66), 1.5));
return made(SHAPE(942), {TX(4183), Value(5.0), listed({Value(A3_41713), Value(D9_41716)}), listed({Value(A3_41713), Value(B12_41714), Value(D9_41716)}), Value(function(w5741, "view", 1, {Value(A3_41713), px3_41719, G16_41711, Value(D9_41716), drip2_41720, Value(dy_41721)}, 2)), listed({listed({Value((A3_41713 + 0.3)), TX(2884), TX(4183)}), listed({Value((D9_41716 + 0.35)), TX(2884), TX(4463)})}), listed({listed({Value(0.04), TX(693)}), listed({Value(0.45), TX(2970)}), listed({Value((A3_41713 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41714 - 0.02))}), listed({Value((C5_41715 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((D9_41716 - 0.04))})}), Value(function(w5742, "at", 1, {G16_41711, Value(D9_41716), Value(A3_41713), px3_41719, from3_41710, way3_41717, Value(B12_41714), Value(C5_41715), col_41712, drip2_41720, Value(dy_41721)}, 0))});
}
// function 164198
Value w5880(const Call& c) { (void)c;   const Value cx_42309 = c.fn->held_()[0]; const Value cy_42310 = c.fn->held_()[1];  Value a2_42316 = c[0]; Value r_42317 = c[1]; 
return listed({add(cx_42309, Value((std::cos(num(a2_42316)) * num(r_42317)))), add(cy_42310, Value((std::sin(num(a2_42316)) * num(r_42317))))});
}
// view 164392
Value w5893(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_42384 = c.fn->held_()[0]; const Value B12_42385 = c.fn->held_()[1]; const Value f3_42378 = c.fn->held_()[2]; const Value G16_42375 = c.fn->held_()[3]; const Value C5_42386 = c.fn->held_()[4]; const double sill3_42389 = num(c.fn->held_()[5]); const Value D9_42387 = c.fn->held_()[6]; const Value e_42379 = c.fn->held_()[7]; const Value P14_42374 = c.fn->held_()[8];  Value t_42390 = c[0]; 
return (truthy(({ const Value t84552[] = {t_42390, A3_42384, B12_42385}; call(G.on10_5233, undefined, t84552, uint32_t(3)); })) ? listed({({ const Value t84543[] = {add(get(f3_42378, NM(7), SITE(53605)), Value(0.28)), Value((num(get(G16_42375, NM(1916), SITE(53606))) - 0.1)), ({ const Value t84544[] = {t_42390, add(A3_42384, Value(0.6)), Value((num(B12_42385) - 0.3))}; call(G.S24_5232, undefined, t84544, uint32_t(3)); })}; call(G.mix30_5229, undefined, t84543, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t84551[] = {t_42390, B12_42385, C5_42386}; call(G.on10_5233, undefined, t84551, uint32_t(3)); })) ? listed({({ const Value t84545[] = {add(get(G16_42375, NM(128), SITE(53607)), Value(0.5)), Value((num(get(G16_42375, NM(128), SITE(53608))) - 0.45)), ({ const Value t84546[] = {t_42390, B12_42385, C5_42386}; call(G.S24_5232, undefined, t84546, uint32_t(3)); })}; call(G.mix30_5229, undefined, t84545, uint32_t(3)); }), Value(sill3_42389), Value(2.7)}) : (truthy(({ const Value t84550[] = {t_42390, C5_42386, D9_42387}; call(G.on10_5233, undefined, t84550, uint32_t(3)); })) ? listed({({ const Value t84547[] = {add(get(e_42379, NM(7), SITE(53609)), Value(0.5)), add(get(e_42379, NM(7), SITE(53610)), Value(0.12)), ({ const Value t84548[] = {t_42390, C5_42386, add(C5_42386, Value(1.6))}; call(G.S24_5232, undefined, t84548, uint32_t(3)); })}; call(G.mix30_5229, undefined, t84547, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t84549[] = {P14_42374, G16_42375}; call(G.look5_5243, undefined, t84549, uint32_t(2)); }))));
}
// function 164916
Value w5973(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42680 = c.fn->held_()[0]; const Value s2_42681 = c.fn->held_()[1]; const Value n3_42682 = c.fn->held_()[2];   
return f5916(a2_42680, s2_42681, n3_42682, G.coatOf_4694);
}
// function 172673
Value w6020(const Call& c) { Globals& G = *now_; (void)c;     const Value t85668 = listOf(c[0]); Value k_42901 = element(t85668, 0.0); Value v_42902 = element(t85668, 1.0); 
return ({ const Value t85669 = G.host3_5565; ({ const Value t85670[] = {TX(2732), made(SHAPE(1052), {k_42901, v_42902})}; invoke(t85669, NM(2318), SITE(54541), t85670, uint32_t(2)); }); });
}
// bare5 175063
Value f6077() { Globals& G = *now_; 
bool h4_43063 = ((!!truthy(get(G.pad2_5854, NM(101), SITE(55397))) && !!truthy(get(get(G.S36_5584, NM(2360), SITE(55398)), NM(1445), SITE(55399)))) && !truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t86458 = get(G.body2_5558, NM(18), SITE(55400)); ({ const Value t86459[] = {TX(4754)}; invoke(t86458, NM(2345), SITE(55401), t86459, uint32_t(1)); }); }), Value(h4_43063))) {
{
(void)({ const Value t86460 = get(G.body2_5558, NM(18), SITE(55402)); ({ const Value t86461[] = {TX(4754), Value(h4_43063)}; invoke(t86460, NM(19), SITE(55403), t86461, uint32_t(2)); }); });
if (truthy(get(G.S36_5584, NM(930), SITE(55404)))) {
{
(void)({ Value t86463 = G.mini_5572; ({ const Value t86462 = call(G.sideWant_5773, undefined, nullptr, uint32_t(0)); set(t86463, NM(2314), t86462, SITE(55405)); t86462; }); });
(void)({ const Value t86464 = G.mini_5572; ({ const Value t86465[] = {get(G.S36_5584, NM(930), SITE(55406)), get(get(get(G.S36_5584, NM(930), SITE(55407)), NM(2117), SITE(55408)), NM(1846), SITE(55409))}; invoke(t86464, NM(2315), SITE(55410), t86465, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t86468 = G.tour_5829; ({ const double t86467 = ({ const double t86466 = 0.0; set(G.strip4_5576, NM(1670), Value(t86466), SITE(55411)); t86466; }); set(t86468, NM(1670), Value(t86467), SITE(55412)); t86467; }); });
return undefined;
}
// querySelector 11
Value w6104(const Call& c) { (void)c;      
return null;
}
// function 695
Value w6202(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43416 = c.fn->held_()[0]; const Value all6_43417 = c.fn->held_()[1];  Value k_43424 = c[0]; 
bool na_43425 = (equal(k_43424, TX(2482)) && equal(get(car3_43416, NM(2021), SITE(57174)), TX(3028))); Value c2_43426 = element(all6_43417, (equal(k_43424, TX(2482)) ? (na_43425 ? TX(1211) : TX(4902)) : k_43424));
if (!truthy(c2_43426)) {
return null;
}
Value o_43427 = ({ Arr* t88064 = array(1); spread(t88064, c2_43426); Value{t88064}; });
(void)({ const Value t88065 = (na_43425 ? TX(5057) : element(G.SIDE_78, k_43424)); put(o_43427, Value(1.0), t88065); t88065; });
return o_43427;
}
// vmax 1101
Value f6258(Value D9_43742, Value TOP13_43720, Value bodyOf3_43710) { 
Value own8_43743 = ({ const Value t88654 = element(TOP13_43720, ({ const Value t88653[] = {get(get(D9_43742, NM(930), SITE(57689)), NM(110), SITE(57690))}; call(bodyOf3_43710, undefined, t88653, uint32_t(1)); })); truthy(t88654) ? t88654 : Value(0.0); }); Value v_43744 = ({ const Value t88655 = get(get(D9_43742, NM(930), SITE(57691)), NM(2311), SITE(57692)); truthy(t88655) ? t88655 : Value(200.0); });
return (truthy(({ const Value t88656 = own8_43743; !truthy(t88656) ? t88656 : Value(less(v_43744, Value((num(own8_43743) * 1.02)), 2)); })) ? own8_43743 : Value((std::ceil(((num(v_43744) * 1.12) / 20.0)) * 20.0)));
}
// live 2007
Value w6332(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44220 = c[0]; Value S37_44221 = c[1]; Value D9_44222 = c[2]; Value v_44223 = c[3]; 
Value t_44224 = get(v_44223, NM(122), SITE(58441)); Value N8_44225 = TX(5483); Value hub2_44226 = TX(1710);
(void)({ const Value t89943 = listed({({ const Value t89941[] = {t_44224, D9_44222}; call(fuel2_43704, undefined, t89941, uint32_t(2)); }), ({ const Value t89942[] = {t_44224}; call(water5_43703, undefined, t89942, uint32_t(1)); })}); ({ const Value t89944[] = {Value(function(w6333, "", 2, {p_44220, clk2_43698, clamp52_43700, N8_44225, hub2_44226, self}, 2))}; invoke(t89943, NM(21), SITE(58442), t89944, uint32_t(1)); }); });
(void)({ const Value t89950 = listed({listed({TX(5473), ({ const Value t89945 = get(v_44223, NM(101), SITE(58443)); !truthy(t89945) ? t89945 : Value(!truthy(get(t_44224, NM(2322), SITE(58444)))); })}), listed({TX(5473), ({ const Value t89948 = ({ const Value t89946 = get(v_44223, NM(101), SITE(58445)); !truthy(t89946) ? t89946 : get(t_44224, NM(2322), SITE(58446)); }); !truthy(t89948) ? t89948 : Value(less(({ const Value t89947 = get(t_44224, NM(2481), SITE(58447)); truthy(t89947) ? t89947 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t89949 = get(v_44223, NM(101), SITE(58448)); !truthy(t89949) ? t89949 : Value(!!truthy(get(t_44224, NM(2522), SITE(58449)))); })}), listed({TX(5473), Value(!!truthy(get(t_44224, NM(552), SITE(58450))))})}); ({ const Value t89951[] = {Value(function(w6334, "", 2, {p_44220}, 2))}; invoke(t89950, NM(21), SITE(58451), t89951, uint32_t(1)); }); });
(void)f6257(p_44220, get(v_44223, NM(899), SITE(58452)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t89952 = p_44220; ({ const Value t89953[] = {get(v_44223, NM(35), SITE(58453)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t89954 = v_44223; ({ const Value t89955[] = {TX(5476), TX(5484)}; invoke(t89954, NM(239), SITE(58454), t89955, uint32_t(2)); }); }), ({ Obj* t89956 = object(2); copyInto(t89956, SANS3_43712); t89956->put(NM(2461), Value(14.0)); Value{t89956}; })}; invoke(t89952, NM(2508), SITE(58455), t89953, uint32_t(6)); }); });
for (Walk t89957(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t89959[] = {Value(((-128.0) + (256.0 * num(f6262(v_44223, f6258(D9_44222, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89959, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t89960 = p_44220; ({ const Value t89961[] = {S37_44221, get(v_44223, NM(0), SITE(58456))}; invoke(t89960, NM(1385), SITE(58457), t89961, uint32_t(2)); }); })})})); t89957.next();) { const Value t89958 = listOf(t89957.now()); Value X_44234 = element(t89958, 0.0); Value y_44235 = element(t89958, 1.0); Value L3_44236 = element(t89958, 2.0); Value w_44237 = element(t89958, 3.0);
{
(void)({ const Value t89962 = p_44220; ({ const Value t89963[] = {X_44234, y_44235, w_44237, TX(5207), L3_44236, Value(3.0), N8_44225, Value(0.0)}; invoke(t89962, NM(552), SITE(58458), t89963, uint32_t(8)); }); });
(void)({ const Value t89964 = p_44220; ({ const Value t89965[] = {X_44234, y_44235, Value(9.0), hub2_44226}; invoke(t89964, NM(231), SITE(58459), t89965, uint32_t(4)); }); });
(void)({ const Value t89966 = p_44220; ({ const Value t89967[] = {X_44234, y_44235, Value(9.0), Value(0.9), TX(5485)}; invoke(t89966, NM(47), SITE(58460), t89967, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2391
Value w6363(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value SOFT8_43716 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4];  Value p_44454 = c[0]; Value S37_44455 = c[1]; Value D9_44456 = c[2]; Value v_44457 = c[3]; 
Value t_44458 = get(v_44457, NM(122), SITE(58789)); Value O2_44459 = TX(5584); const Value t90534 = listOf(get(self, NM(171), SITE(58790))); Value l_44460 = element(t90534, 0.0); Value m3_44461 = element(t90534, 1.0); Value q2_44462 = element(t90534, 2.0); const Value t90535 = listOf(get(self, NM(90), SITE(58791))); Value a2_44463 = element(t90535, 0.0); Value b_44464 = element(t90535, 1.0); Value r_44465 = element(t90535, 2.0);
(void)({ const Value t90541 = listed({listed({TX(5473), ({ const Value t90536 = get(v_44457, NM(101), SITE(58792)); !truthy(t90536) ? t90536 : Value(!truthy(get(t_44458, NM(2322), SITE(58793)))); })}), listed({TX(5473), ({ const Value t90539 = ({ const Value t90537 = get(v_44457, NM(101), SITE(58794)); !truthy(t90537) ? t90537 : get(t_44458, NM(2322), SITE(58795)); }); !truthy(t90539) ? t90539 : Value(less(({ const Value t90538 = get(t_44458, NM(2481), SITE(58796)); truthy(t90538) ? t90538 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90540 = get(v_44457, NM(101), SITE(58797)); !truthy(t90540) ? t90540 : Value(!!truthy(get(t_44458, NM(2522), SITE(58798)))); })})}); ({ const Value t90542[] = {Value(function(w6364, "", 2, {p_44454, l_44460, m3_44461}, 2))}; invoke(t90541, NM(21), SITE(58799), t90542, uint32_t(1)); }); });
(void)({ Value t90543 = get(v_44457, NM(899), SITE(58800)); double t90544 = (num(a2_44463) - 1.0); f6257(p_44454, t90543, Value(t90544), add(b_44464, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT8_43716); });
(void)({ Value t90547 = get(v_44457, NM(35), SITE(58801)); f6257(p_44454, t90547, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t90545 = v_44457; ({ const Value t90546[] = {TX(5156), TX(5585)}; invoke(t90545, NM(239), SITE(58802), t90546, uint32_t(2)); }); }), undefined, SOFT8_43716); });
(void)({ const Value t90548 = p_44454; ({ const Value t90549[] = {l_44460, m3_44461, ({ const Value t90550[] = {Value((218.0 - (76.0 * num(({ const Value t90551[] = {({ const Value t90552[] = {t_44458, D9_44456}; call(fuel2_43704, undefined, t90552, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90551, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90550, uint32_t(1)); }), TX(5178), Value((num(q2_44462) - 5.0)), Value(3.4), O2_44459, Value(10.0)}; invoke(t90548, NM(552), SITE(58803), t90549, uint32_t(8)); }); });
(void)({ const Value t90553 = p_44454; ({ const Value t90554[] = {l_44460, m3_44461, Value(6.4), TX(5586)}; invoke(t90553, NM(231), SITE(58804), t90554, uint32_t(4)); }); });
(void)({ const Value t90555 = p_44454; ({ const Value t90556[] = {l_44460, m3_44461, Value(6.4), Value(0.8), TX(5587)}; invoke(t90555, NM(47), SITE(58805), t90556, uint32_t(5)); }); });
for (Walk t90557(listed({listed({a2_44463, b_44464, ({ const Value t90559[] = {Value(((-162.0) + (290.0 * num(f6262(v_44457, Value(200.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90559, uint32_t(1)); }), Value((num(r_44465) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t90560 = p_44454; ({ const Value t90561[] = {S37_44455, get(v_44457, NM(0), SITE(58806))}; invoke(t90560, NM(1385), SITE(58807), t90561, uint32_t(2)); }); }), Value(66.0)})})); t90557.next();) { const Value t90558 = listOf(t90557.now()); Value X_44469 = element(t90558, 0.0); Value y_44470 = element(t90558, 1.0); Value w_44471 = element(t90558, 2.0); Value n3_44472 = element(t90558, 3.0);
{
(void)({ const Value t90562 = p_44454; ({ const Value t90563[] = {X_44469, y_44470, w_44471, TX(5178), n3_44472, Value(4.6), O2_44459, Value(16.0)}; invoke(t90562, NM(552), SITE(58808), t90563, uint32_t(8)); }); });
(void)({ const Value t90564 = p_44454; ({ const Value t90565[] = {X_44469, y_44470, Value(8.4), TX(5586)}; invoke(t90564, NM(231), SITE(58809), t90565, uint32_t(4)); }); });
(void)({ const Value t90566 = p_44454; ({ const Value t90567[] = {X_44469, y_44470, Value(8.4), Value(1.0), TX(5587)}; invoke(t90566, NM(47), SITE(58810), t90567, uint32_t(5)); }); });
}
}
return undefined;
}
// X 3978
double f6465(double i_45143, double L3_45137, Value q2_45139, double cw_45136, Value jit_45122, Value px3_45108, Box* h4_45110) { 
return ({ double t92041 = (L3_45137 + (num(element(q2_45139, (i_45143 * 2.0))) * cw_45136)); (t92041 + (truthy(jit_45122) ? ({ double t92040 = (std::sin(num(add(Value(((i_45143 * 7.3) + (cw_45136 * 31.0))), px3_45108))) * num(jit_45122)); (t92040 * num(h4_45110->v)); }) : 0.0)); });
}
// top 5115
Value w6582(const Call& c) { (void)c;     Value f3_45779 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_45779) * 1.9))), 1.7))));
}
// function 5889
Value w6650(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46130 = c.fn->held_()[0]; const Value S37_46131 = c.fn->held_()[1];  Value i_46136 = c[0]; Value f3_46137 = c[1]; 
return ({ const Value t94835 = self; ({ const Value t94836[] = {p_46130, f3_46137, (({ double t94837 = (num(f3_46137) * num(get(S37_46131, NM(288), SITE(61458)))); less(Value(t94837), get(S37_46131, NM(1097), SITE(61459)), 3); }) ? TX(6191) : TX(6192))}; invoke(t94835, NM(1602), SITE(61460), t94836, uint32_t(3)); }); });
}
// back 6101
Value w6683(const Call& c) { (void)c; Value self = c.self;    Value p_46248 = c[0]; Value S37_46249 = c[1]; 
(void)({ const Value t95099 = p_46248; ({ const Value t95100[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t95101 = p_46248; ({ const Value t95102[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95101, NM(1047), SITE(61643), t95102, uint32_t(3)); }); }), TX(5574), Value(1.0)}; invoke(t95099, NM(278), SITE(61644), t95100, uint32_t(5)); }); });
(void)({ const Value t95103 = p_46248; ({ const Value t95104[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t95105 = p_46248; ({ const Value t95106[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6245), TX(6246)}; invoke(t95105, NM(1062), SITE(61645), t95106, uint32_t(6)); }); }), TX(6247)}; invoke(t95103, NM(278), SITE(61646), t95104, uint32_t(4)); }); });
(void)({ const Value t95107 = p_46248; ({ const Value t95108[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5306), TX(6248), Value(1.4)}; invoke(t95107, NM(82), SITE(61647), t95108, uint32_t(8)); }); });
double n3_46250 = ({ Value t95109 = get(S37_46249, NM(288), SITE(61648)); (num(t95109) / num(get(S37_46249, NM(2534), SITE(61649)))); });
(void)({ const Value t95110 = p_46248; ({ const Value t95111[] = {({ const Value t95112 = self; ({ const Value t95113[] = {Value(({ Value t95114 = get(S37_46249, NM(1097), SITE(61650)); (num(t95114) / num(get(S37_46249, NM(288), SITE(61651)))); }))}; invoke(t95112, NM(83), SITE(61652), t95113, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t95115 = self; ({ const Value t95116[] = {Value(({ Value t95117 = get(S37_46249, NM(1097), SITE(61653)); (num(t95117) / num(get(S37_46249, NM(288), SITE(61654)))); }))}; invoke(t95115, NM(83), SITE(61655), t95116, uint32_t(1)); }); })))), Value(16.0), TX(6249)}; invoke(t95110, NM(214), SITE(61656), t95111, uint32_t(5)); }); });
{ double i_46252 = 0.0;
for (; (i_46252 <= (n3_46250 * 5.0)); (i_46252 = (i_46252 + 1.0))) {
{
double f3_46253 = ((i_46252 / n3_46250) / 5.0); bool b_46254 = (Jmod(i_46252, 5.0) == 0.0);
(void)({ const Value t95119 = p_46248; ({ const Value t95120[] = {TX(6250), Value((b_46254 ? 2.4 : 1.1)), ({ const Value t95121 = self; ({ const Value t95122[] = {Value(f3_46253)}; invoke(t95121, NM(83), SITE(61657), t95122, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t95123 = self; ({ const Value t95124[] = {Value(f3_46253)}; invoke(t95123, NM(83), SITE(61658), t95124, uint32_t(1)); }); }), Value((b_46254 ? (-25.0) : (-20.0)))}; invoke(t95119, NM(48), SITE(61659), t95120, uint32_t(6)); }); });
}
} }
Value e_46251 = ({ const Value t95125 = p_46248; ({ const Value t95126[] = {S37_46249, Value((264.0 / n3_46250)), Value(12.0), Value(1.02)}; invoke(t95125, NM(304), SITE(61660), t95126, uint32_t(4)); }); });
{ Value i_46255 = Value(0.0);
for (; less(i_46255, Value(n3_46250), 2); (void)(i_46255 = add(i_46255, e_46251))) {
(void)({ const Value t95128 = p_46248; ({ const Value t95129[] = {Value(({ double t95131 = ({ Value t95130 = i_46255; (num(t95130) * num(get(S37_46249, NM(2534), SITE(61661)))); }); (t95131 / num(get(S37_46249, NM(2511), SITE(61662)))); })), ({ const Value t95132 = self; ({ const Value t95133[] = {Value((num(i_46255) / n3_46250))}; invoke(t95132, NM(83), SITE(61663), t95133, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t95135 = ((264.0 / n3_46250) * num(e_46251)); (t95135 / num(lengthOf(Value(toStr(Value(({ Value t95134 = get(S37_46249, NM(288), SITE(61664)); (num(t95134) / num(get(S37_46249, NM(2511), SITE(61665)))); })))), SITE(61666)))); }) * 0.92))), (({ double t95137 = ({ Value t95136 = i_46255; (num(t95136) * num(get(S37_46249, NM(2534), SITE(61667)))); }); less(Value(t95137), get(S37_46249, NM(1097), SITE(61668)), 3); }) ? TX(5172) : TX(6250)), made(SHAPE(1086), {Value(0.72), Value(0.12), Value(0.9), TX(82)})}; invoke(t95128, NM(2508), SITE(61669), t95129, uint32_t(6)); }); });
} }
(void)({ const Value t95138 = p_46248; ({ const Value t95139[] = {add(TX(6251), get(S37_46249, NM(2511), SITE(61670))), Value(0.0), Value(62.0), Value(7.4), TX(6252), made(SHAPE(1183), {TX(5618)})}; invoke(t95138, NM(596), SITE(61671), t95139, uint32_t(6)); }); });
(void)({ const Value t95140 = p_46248; ({ const Value t95141[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6253), TX(4163)}; invoke(t95140, NM(82), SITE(61672), t95141, uint32_t(7)); }); });
(void)({ const Value t95142 = p_46248; ({ const Value t95143[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6253), TX(4163)}; invoke(t95142, NM(82), SITE(61673), t95143, uint32_t(7)); }); });
return undefined;
}
// spoken 6728
Value w6740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46554 = c[0]; Value L3_46555 = c[1]; Value v_46556 = c[2]; 
double y_46557 = (num(get(L3_46555, NM(1870), SITE(62443))) - 21.0); const Value t95996 = listOf(get(self, NM(2532), SITE(62444))); Value g_46558 = element(t95996, 0.0); Value s2_46559 = element(t95996, 1.0); const Value t95997 = listOf(get(L3_46555, NM(2546), SITE(62445))); Value a2_46560 = element(t95997, 0.0); Value b_46561 = element(t95997, 1.0);
(void)({ const Value t95998 = TX(2431); set(x_46554, NM(1739), t95998, SITE(62446)); t95998; });
if (truthy(({ const Value t95999 = g_46558; !truthy(t95999) ? t95999 : b_46561; }))) {
{
(void)({ const Value t96002 = ({ const Value t96000[] = {({ const Value t96001[] = {Value((num(get(a2_46560, NM(126), SITE(62447))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_98, undefined, t96001, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t96000, uint32_t(2)); }); set(x_46554, NM(24), t96002, SITE(62448)); t96002; });
(void)({ const Value t96003 = get(G.C_30, NM(857), SITE(62449)); set(x_46554, NM(25), t96003, SITE(62450)); t96003; });
(void)({ const Value t96004 = TX(11); set(x_46554, NM(28), t96004, SITE(62451)); t96004; });
(void)({ const Value t96005 = x_46554; ({ const Value t96006[] = {Value(toStr(get(v_46556, NM(35), SITE(62452)))), Value((num(({ Value t96007 = get(a2_46560, NM(235), SITE(62453)); add(t96007, get(b_46561, NM(235), SITE(62454))); })) / 2.0)), Value((y_46557 + 4.0))}; invoke(t96005, NM(29), SITE(62455), t96006, uint32_t(3)); }); });
}
} else {
if (truthy(g_46558)) {
{
(void)({ const Value t96009 = ({ const Value t96008[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t96008, uint32_t(2)); }); set(x_46554, NM(24), t96009, SITE(62456)); t96009; });
(void)({ const Value t96010 = get(G.C_30, NM(857), SITE(62457)); set(x_46554, NM(25), t96010, SITE(62458)); t96010; });
(void)({ const Value t96011 = TX(12); set(x_46554, NM(28), t96011, SITE(62459)); t96011; });
(void)({ const Value t96012 = x_46554; ({ const Value t96013[] = {Value(toStr(get(v_46556, NM(35), SITE(62460)))), Value((({ Value t96014 = get(L3_46555, NM(1058), SITE(62461)); (num(t96014) - num(get(L3_46555, NM(345), SITE(62462)))); }) + 2.0)), Value(y_46557)}; invoke(t96012, NM(29), SITE(62463), t96013, uint32_t(3)); }); });
}
}
}
if (truthy(s2_46559)) {
{
(void)({ const Value t96016 = ({ const Value t96015[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t96015, uint32_t(2)); }); set(x_46554, NM(24), t96016, SITE(62464)); t96016; });
(void)({ const Value t96017 = get(G.C_30, NM(250), SITE(62465)); set(x_46554, NM(25), t96017, SITE(62466)); t96017; });
(void)({ const Value t96018 = TX(9); set(x_46554, NM(28), t96018, SITE(62467)); t96018; });
double X_46562 = ({ Value t96020 = ({ Value t96019 = get(L3_46555, NM(1058), SITE(62468)); add(t96019, get(L3_46555, NM(345), SITE(62469))); }); (num(t96020) - (truthy(get(self, NM(30), SITE(62470))) ? 0.0 : 7.0)); });
(void)({ const Value t96021 = x_46554; ({ const Value t96022[] = {get(v_46556, NM(2517), SITE(62471)), Value(X_46562), Value(y_46557)}; invoke(t96021, NM(29), SITE(62472), t96022, uint32_t(3)); }); });
(void)({ Value t96024 = get(v_46556, NM(899), SITE(62473)); Value t96025 = ({ const Value t96023[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t96023, uint32_t(2)); }); f4(x_46554, t96024, Value(X_46562), Value((y_46557 - 11.0)), t96025, get(G.C_30, NM(37), SITE(62474)), undefined); });
}
}
(void)({ const Value t96026 = TX(12); set(x_46554, NM(28), t96026, SITE(62475)); t96026; });
return undefined;
}
// function 7432
Value w6826(const Call& c) { (void)c;     Value c2_46895 = c[0]; 
Value a2_46896 = (truthy(get(c2_46895, NM(82), SITE(63002))) ? Value((num(element(get(c2_46895, NM(82), SITE(62998)), 0.0)) / 2.0)) : (truthy(get(c2_46895, NM(4), SITE(63001))) ? Value((num(get(c2_46895, NM(4), SITE(62999))) / 2.0)) : ({ const Value t96606 = get(c2_46895, NM(126), SITE(63000)); truthy(t96606) ? t96606 : Value(0.0); }))); Value b_46897 = (truthy(get(c2_46895, NM(82), SITE(63015))) ? Value((num(element(get(c2_46895, NM(82), SITE(63003)), 1.0)) / 2.0)) : (truthy(get(c2_46895, NM(4), SITE(63014))) ? Value((num(get(c2_46895, NM(182), SITE(63004))) / 2.0)) : (truthy(({ const Value t96613 = ({ const Value t96608 = get(c2_46895, NM(276), SITE(63006)); !truthy(t96608) ? t96608 : get(c2_46895, NM(95), SITE(63007)); }); !truthy(t96613) ? t96613 : Value(less(({ const Value t96609 = global(NM(14), SITE(63008)); ({ Arr* t96610 = array(1); spread(t96610, ({ const Value t96611 = get(c2_46895, NM(95), SITE(63009)); ({ const Value t96612[] = {get(global(NM(14), SITE(63010)), NM(2398), SITE(63011))}; invoke(t96611, NM(16), SITE(63012), t96612, uint32_t(1)); }); })); const Value t96610r = invoke(t96609, NM(288), SITE(63013), t96610->a, uint32_t(t96610->n)); keep(t96610); t96610r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t96607 = get(c2_46895, NM(126), SITE(63005)); truthy(t96607) ? t96607 : Value(0.0); }))));
return listed({Value((num(get(c2_46895, NM(7), SITE(63016))) - num(a2_46896))), add(get(c2_46895, NM(7), SITE(63017)), a2_46896), Value((num(get(c2_46895, NM(8), SITE(63018))) - num(b_46897))), ({ Value t96615 = get(c2_46895, NM(8), SITE(63019)); add(t96615, (truthy(get(c2_46895, NM(4), SITE(63023))) ? Value((num(get(c2_46895, NM(182), SITE(63020))) / 2.0)) : (truthy(get(c2_46895, NM(82), SITE(63022))) ? b_46897 : ({ const Value t96614 = get(c2_46895, NM(126), SITE(63021)); truthy(t96614) ? t96614 : Value(0.0); })))); })});
}
// now 8251
Value w6931(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97901 = get(G.TICK_206, NM(122), SITE(64281)); !t97901.none() ? t97901 : ({ const Value t97900 = global(NM(1028), SITE(64282)); invoke(t97900, NM(939), SITE(64283), nullptr, uint32_t(0)); }); });
}
// function 8380
Value w6950(const Call& c) { (void)c;   const Value b_47409 = c.fn->held_()[0]; const Value k_47410 = c.fn->held_()[1];  Value v_47411 = c[0]; Value i_47412 = c[1]; 
return add(v_47411, Value(((num(element(b_47409, i_47412)) - num(v_47411)) * num(k_47410))));
}
// arcTo 11024
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48229 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99431 = get(G.P2_406, NM(2531), SITE(65449)); ({ const Value t99432[] = {self, l_48229}; invoke(t99431, NM(227), SITE(65450), t99432, uint32_t(2)); }); });
return undefined;
}
// roughOf 11396
Value w7143(const Call& c) { (void)c;     Value K_48386 = c[0]; 
return ({ const Value t99716 = K_48386; Value t99715 = get(t99716, NM(2661), SITE(65725)); if (t99715.none()) { t99715 = ({ Value t99717 = get(K_48386, NM(120), SITE(65727)); f171(t99717, get(get(K_48386, NM(121), SITE(65728)), NM(122), SITE(65729))); }); set(t99716, NM(2661), t99715, SITE(65726)); } t99715; });
}
// stone 12670
Value w7243(const Call& c) { Globals& G = *now_; (void)c;     Value k_48991 = c[0]; 
Value q2_48992 = ({ const Value t101279 = G.STONE_511; ({ const Value t101280[] = {Value(function(w7244, "", 1, {k_48991}, 2))}; invoke(t101279, NM(16), SITE(66689), t101280, uint32_t(1)); }); });
(void)({ const double t101281 = 1.0; set(q2_48992, NM(891), Value(t101281), SITE(66690)); t101281; });
return q2_48992;
}
// r 12855
Value w7266(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49077 = c.fn->held_()[0]; const Value e_49079 = c.fn->held_()[1];  Value q2_49081 = c[0]; 
return ({ const Value t101481[] = {get(i_49077, NM(106), SITE(66842)), e_49079, q2_49081}; call(G.hash_226, undefined, t101481, uint32_t(3)); });
}
// species 13194
Value w7285(const Call& c) { (void)c;     Value r_49282 = c[0]; 
return (less(r_49282, Value(0.8), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// chairlift 13740
Value w7325(const Call& c) { (void)c;     Value K_49511 = c[0]; Value i_49512 = c[1]; Value T4_49513 = c[2]; 
(void)f242(K_49511, i_49512, T4_49513, 1.0);
return undefined;
}
// waterfall 13799
Value w7334(const Call& c) { Globals& G = *now_; (void)c;     Value K_49558 = c[0]; Value i_49559 = c[1]; Value T4_49560 = c[2]; 
const Value t102697 = K_49558; needObject(t102697); Value c2_49561 = get(t102697, NM(128), SITE(67667)); Value css12_49562 = get(t102697, NM(233), SITE(67668)); Value L3_49563 = get(t102697, NM(171), SITE(67669)); const Value t102698 = T4_49560; needObject(t102698); Value m3_49564 = get(t102698, NM(235), SITE(67670)); Value X_49565 = get(t102698, NM(83), SITE(67671)); Value y_49566 = get(t102698, NM(8), SITE(67672)); Value r_49567 = get(t102698, NM(126), SITE(67673)); double h4_49568 = (44.0 + (40.0 * num(({ const Value t102699[] = {Value(1.0)}; call(r_49567, undefined, t102699, uint32_t(1)); })))); double w_49569 = (85.0 + (55.0 * num(({ const Value t102700[] = {Value(2.0)}; call(r_49567, undefined, t102700, uint32_t(1)); })))); Value foot8_49572 = Value(function(w7337, "foot8", 1, {i_49559, K_49558, Value(w_49569)}, 2)); double n3_49573 = 16.0;
Value wood4_49575 = ({ const Value t102701 = T4_49560; ({ const Value t102702[] = {(less(get(K_49558, NM(332), SITE(67674)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t102701, NM(240), SITE(67675), t102702, uint32_t(1)); }); });
(void)({ const Value t102703 = c2_49561; invoke(t102703, NM(159), SITE(67676), nullptr, uint32_t(0)); });
(void)f7338(Value(function(w7339, "", 1, {i_49559, K_49558, Value(w_49569), Value(h4_49568)}, 2)), 1.0, n3_49573, c2_49561, X_49565, w_49569, m3_49564, y_49566);
(void)f7338(Value(function(w7340, "", 1, {K_49558, i_49559, Value(w_49569)}, 2)), (-1.0), n3_49573, c2_49561, X_49565, w_49569, m3_49564, y_49566);
(void)({ const Value t102704 = c2_49561; invoke(t102704, NM(164), SITE(67677), nullptr, uint32_t(0)); });
(void)({ const Value t102705 = wood4_49575; set(c2_49561, NM(25), t102705, SITE(67678)); t102705; });
(void)({ const Value t102706 = c2_49561; invoke(t102706, NM(161), SITE(67679), nullptr, uint32_t(0)); });
(void)({ const Value t102707 = get(T4_49560, NM(48), SITE(67680)); set(c2_49561, NM(158), t102707, SITE(67681)); t102707; });
(void)({ const double t102708 = 0.7; set(c2_49561, NM(162), Value(t102708), SITE(67682)); t102708; });
(void)({ const Value t102709 = c2_49561; invoke(t102709, NM(31), SITE(67683), nullptr, uint32_t(0)); });
(void)({ const Value t102710 = c2_49561; const Value t102712 = get(t102710, NM(45), SITE(67684)); const double t102713 = (num(t102712) * 0.5); set(t102710, NM(45), Value(t102713), SITE(67685)); t102713; });
(void)({ const Value t102714 = c2_49561; invoke(t102714, NM(163), SITE(67686), nullptr, uint32_t(0)); });
(void)({ const Value t102715 = c2_49561; invoke(t102715, NM(38), SITE(67687), nullptr, uint32_t(0)); });
(void)({ const Value t102716 = c2_49561; invoke(t102716, NM(159), SITE(67688), nullptr, uint32_t(0)); });
(void)f7338(Value(function(w7341, "", 1, {foot8_49572, Value(h4_49568), i_49559, K_49558, Value(w_49569)}, 2)), 1.0, n3_49573, c2_49561, X_49565, w_49569, m3_49564, y_49566);
(void)f7338(foot8_49572, (-1.0), n3_49573, c2_49561, X_49565, w_49569, m3_49564, y_49566);
(void)({ const Value t102717 = c2_49561; invoke(t102717, NM(164), SITE(67689), nullptr, uint32_t(0)); });
(void)({ const Value t102720 = ({ const Value t102718 = T4_49560; ({ const Value t102719[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t102718, NM(240), SITE(67690), t102719, uint32_t(1)); }); }); set(c2_49561, NM(25), t102720, SITE(67691)); t102720; });
(void)({ const Value t102721 = c2_49561; invoke(t102721, NM(161), SITE(67692), nullptr, uint32_t(0)); });
(void)({ const Value t102722 = c2_49561; invoke(t102722, NM(31), SITE(67693), nullptr, uint32_t(0)); });
(void)({ const Value t102723 = c2_49561; invoke(t102723, NM(290), SITE(67694), nullptr, uint32_t(0)); });
(void)({ const Value t102729 = ({ const Value t102724[] = {({ const Value t102725 = K_49558; ({ const Value t102726[] = {({ const Value t102727 = L3_49563; ({ const Value t102728[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t102727, NM(267), SITE(67695), t102728, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t102725, NM(234), SITE(67696), t102726, uint32_t(3)); }); }), Value(0.55)}; call(css12_49562, undefined, t102724, uint32_t(2)); }); set(c2_49561, NM(158), t102729, SITE(67697)); t102729; });
(void)({ const double t102730 = Jmax(0.6, (0.5 * num(m3_49564))); set(c2_49561, NM(162), Value(t102730), SITE(67698)); t102730; });
(void)({ const Value t102731 = TX(82); set(c2_49561, NM(156), t102731, SITE(67699)); t102731; });
(void)({ const Value t102732 = c2_49561; invoke(t102732, NM(159), SITE(67700), nullptr, uint32_t(0)); });
{ double e_49593 = 0.0;
for (; (e_49593 < 26.0); (e_49593 = (e_49593 + 1.0))) {
{
double a2_49594 = ((num(({ const Value t102734[] = {Value(3.0), Value(e_49593)}; call(r_49567, undefined, t102734, uint32_t(2)); })) - 0.5) * 2.0); double b_49595 = ({ double t102736 = f7335(Value(a2_49594), h4_49568, i_49559); (t102736 * (0.3 + (0.7 * num(({ const Value t102735[] = {Value(4.0), Value(e_49593)}; call(r_49567, undefined, t102735, uint32_t(2)); }))))); }); double d_49596 = (6.0 + (12.0 * num(({ const Value t102737[] = {Value(5.0), Value(e_49593)}; call(r_49567, undefined, t102737, uint32_t(2)); }))));
double x_49597 = (a2_49594 * w_49569);
(void)({ const Value t102738 = c2_49561; ({ const Value t102739[] = {add(X_49565, Value((x_49597 * num(m3_49564)))), Value((num(y_49566) - (b_49595 * num(m3_49564))))}; invoke(t102738, NM(166), SITE(67701), t102739, uint32_t(2)); }); });
{ double k_49598 = 1.0;
for (; (k_49598 < 4.0); (k_49598 = (k_49598 + 1.0))) {
{
(void)(x_49597 = ({ double t102742 = x_49597; (t102742 + (2.2 * (num(({ const Value t102741[] = {Value((20.0 + k_49598)), Value(e_49593)}; call(r_49567, undefined, t102741, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t102743 = c2_49561; ({ const Value t102744[] = {add(X_49565, Value((x_49597 * num(m3_49564)))), Value((num(y_49566) - ((b_49595 - ((d_49596 * k_49598) / 3.0)) * num(m3_49564))))}; invoke(t102743, NM(165), SITE(67702), t102744, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102745 = c2_49561; invoke(t102745, NM(163), SITE(67703), nullptr, uint32_t(0)); });
(void)({ const Value t102747 = ({ const Value t102746[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_49562, undefined, t102746, uint32_t(2)); }); set(c2_49561, NM(25), t102747, SITE(67704)); t102747; });
{ double e_49599 = 0.0;
for (; (e_49599 < 6.0); (e_49599 = (e_49599 + 1.0))) {
{
double a2_49600 = ({ double t102750 = ((-1.0) + (e_49599 / 3.0)); (t102750 + (0.1 * num(({ const Value t102749[] = {Value(30.0), Value(e_49599)}; call(r_49567, undefined, t102749, uint32_t(2)); })))); }); double b_49601 = f7335(Value(a2_49600), h4_49568, i_49559);
(void)({ const Value t102751 = c2_49561; invoke(t102751, NM(159), SITE(67705), nullptr, uint32_t(0)); });
(void)({ const Value t102752 = c2_49561; ({ const Value t102753[] = {add(X_49565, Value(((a2_49600 * w_49569) * num(m3_49564)))), Value((num(y_49566) - (b_49601 * num(m3_49564))))}; invoke(t102752, NM(166), SITE(67706), t102753, uint32_t(2)); }); });
(void)({ const Value t102754 = c2_49561; ({ const Value t102755[] = {add(X_49565, Value((((a2_49600 * w_49569) + 9.0) * num(m3_49564)))), Value((num(y_49566) - ((b_49601 - 7.0) * num(m3_49564))))}; invoke(t102754, NM(165), SITE(67707), t102755, uint32_t(2)); }); });
(void)({ const Value t102756 = c2_49561; ({ const Value t102757[] = {add(X_49565, Value(((((a2_49600 * w_49569) + 6.0) + (8.0 * num(({ const Value t102758[] = {Value(31.0), Value(e_49599)}; call(r_49567, undefined, t102758, uint32_t(2)); })))) * num(m3_49564)))), add(y_49566, Value((2.0 * num(m3_49564))))}; invoke(t102756, NM(165), SITE(67708), t102757, uint32_t(2)); }); });
(void)({ const Value t102759 = c2_49561; ({ const Value t102760[] = {add(X_49565, Value((((a2_49600 * w_49569) - 4.0) * num(m3_49564)))), add(y_49566, Value((2.0 * num(m3_49564))))}; invoke(t102759, NM(165), SITE(67709), t102760, uint32_t(2)); }); });
(void)({ const Value t102761 = c2_49561; invoke(t102761, NM(164), SITE(67710), nullptr, uint32_t(0)); });
(void)({ const Value t102762 = c2_49561; invoke(t102762, NM(161), SITE(67711), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t102763 = c2_49561; invoke(t102763, NM(38), SITE(67712), nullptr, uint32_t(0)); });
if (less(get(K_49558, NM(332), SITE(67713)), Value(0.4), 1)) {
{
Value Q2_49602 = f126(K_49558, T4_49560, undefined); Value l_49603 = Value(array());
{ double e_49604 = 1.0;
for (; (e_49604 < 20.0); (e_49604 = (e_49604 + 1.0))) {
{
double a2_49605 = ((e_49604 / 10.0) - 1.0);
if (({ double t102765 = f7335(Value(a2_49605), h4_49568, i_49559); (t102765 > (f7336(Value(a2_49605), K_49558, i_49559, w_49569) + 9.0)); })) {
(void)({ const Value t102766 = l_49603; ({ const Value t102767[] = {listed({Value((a2_49605 * w_49569)), Value(({ double t102769 = f7335(Value(a2_49605), h4_49568, i_49559); (t102769 + ((11.0 + (7.0 * std::fabs(num(({ const Value t102768[] = {get(i_49559, NM(106), SITE(67714)), Value(9.0), Value((a2_49605 * 9.0))}; call(G.noise_227, undefined, t102768, uint32_t(3)); }))))) * (1.0 - (a2_49605 * a2_49605)))); }))})}; invoke(t102766, NM(2), SITE(67715), t102767, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102770[] = {K_49558, Q2_49602, l_49603, Value(function(w7342, "", 1, {r_49567}, 2))}; call(G.cap_554, undefined, t102770, uint32_t(4)); });
}
}
Value fir2_49576 = get(get(K_49558, NM(275), SITE(67716)), NM(367), SITE(67717));
(void)({ const Value t102771 = c2_49561; invoke(t102771, NM(159), SITE(67718), nullptr, uint32_t(0)); });
{ double e_49607 = 0.0;
for (; (e_49607 < 15.0); (e_49607 = (e_49607 + 1.0))) {
{
double a2_49608 = ({ double t102774 = ((-1.02) + (e_49607 / 7.0)); (t102774 + (0.08 * num(({ const Value t102773[] = {Value(40.0), Value(e_49607)}; call(r_49567, undefined, t102773, uint32_t(2)); })))); });
if ((std::fabs(((a2_49608 * w_49569) - 3.0)) > 11.0)) {
(void)({ const Value t102775 = K_49558; ({ const Value t102776[] = {c2_49561, element(fir2_49576, Jmod(e_49607, 5.0)), add(X_49565, Value(((a2_49608 * w_49569) * num(m3_49564)))), Value((num(y_49566) - ((f7336(Value(a2_49608), K_49558, i_49559, w_49569) - 0.5) * num(m3_49564)))), Value(((9.0 + (9.0 * num(({ const Value t102777[] = {Value(41.0), Value(e_49607)}; call(r_49567, undefined, t102777, uint32_t(2)); })))) * num(m3_49564)))}; invoke(t102775, NM(278), SITE(67719), t102776, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t102778 = wood4_49575; set(c2_49561, NM(25), t102778, SITE(67720)); t102778; });
(void)({ const Value t102779 = c2_49561; invoke(t102779, NM(161), SITE(67721), nullptr, uint32_t(0)); });
(void)({ const Value t102780 = get(T4_49560, NM(48), SITE(67722)); set(c2_49561, NM(158), t102780, SITE(67723)); t102780; });
(void)({ const double t102781 = 0.6; set(c2_49561, NM(162), Value(t102781), SITE(67724)); t102781; });
(void)({ const Value t102782 = c2_49561; invoke(t102782, NM(31), SITE(67725), nullptr, uint32_t(0)); });
(void)({ const Value t102783 = c2_49561; const Value t102785 = get(t102783, NM(45), SITE(67726)); const double t102786 = (num(t102785) * 0.5); set(t102783, NM(45), Value(t102786), SITE(67727)); t102786; });
(void)({ const Value t102787 = c2_49561; invoke(t102787, NM(163), SITE(67728), nullptr, uint32_t(0)); });
(void)({ const Value t102788 = c2_49561; invoke(t102788, NM(38), SITE(67729), nullptr, uint32_t(0)); });
bool ice_49577 = less(get(K_49558, NM(332), SITE(67730)), Value(0.6), 1); double W8_49578 = Jmax(1.6, (3.4 * num(m3_49564))); Value white2_49579 = ({ const Value t102789[] = {({ const Value t102790 = K_49558; ({ const Value t102791[] = {get(L3_49563, NM(274), SITE(67731)), G.WHITE5_540, Value((0.25 + (0.62 * num(get(L3_49563, NM(263), SITE(67732))))))}; invoke(t102790, NM(234), SITE(67733), t102791, uint32_t(3)); }); }), Value((ice_49577 ? 0.95 : 0.85))}; call(css12_49562, undefined, t102789, uint32_t(2)); }); double H6_49580 = f7335(Value(0.0), h4_49568, i_49559); double k__49581 = (W8_49578 / num(m3_49564));
(void)({ const Value t102792 = white2_49579; set(c2_49561, NM(25), t102792, SITE(67734)); t102792; });
(void)f7343((-1.0), (H6_49580 + 0.5), (H6_49580 * 0.5), (k__49581 * 0.4), (k__49581 * 0.9), c2_49561, X_49565, r_49567, m3_49564, y_49566);
(void)({ const Value t102793 = c2_49561; invoke(t102793, NM(159), SITE(67735), nullptr, uint32_t(0)); });
(void)({ const Value t102794 = c2_49561; ({ const Value t102795[] = {add(X_49565, Value((((-1.0) - (k__49581 * 0.5)) * num(m3_49564)))), Value((num(y_49566) - ((H6_49580 * 0.51) * num(m3_49564))))}; invoke(t102794, NM(166), SITE(67736), t102795, uint32_t(2)); }); });
(void)({ const Value t102796 = c2_49561; ({ const Value t102797[] = {add(X_49565, Value((((-1.0) + (k__49581 * 0.5)) * num(m3_49564)))), Value((num(y_49566) - ((H6_49580 * 0.52) * num(m3_49564))))}; invoke(t102796, NM(165), SITE(67737), t102797, uint32_t(2)); }); });
(void)({ const Value t102798 = c2_49561; ({ const Value t102799[] = {add(X_49565, Value(((3.0 + (k__49581 * 0.4)) * num(m3_49564)))), Value((num(y_49566) - ((H6_49580 * 0.485) * num(m3_49564))))}; invoke(t102798, NM(165), SITE(67738), t102799, uint32_t(2)); }); });
(void)({ const Value t102800 = c2_49561; ({ const Value t102801[] = {add(X_49565, Value(((3.0 + (k__49581 * 0.4)) * num(m3_49564)))), Value((num(y_49566) - ((H6_49580 * 0.44) * num(m3_49564))))}; invoke(t102800, NM(165), SITE(67739), t102801, uint32_t(2)); }); });
(void)({ const Value t102802 = c2_49561; ({ const Value t102803[] = {add(X_49565, Value(((3.0 - (k__49581 * 0.4)) * num(m3_49564)))), Value((num(y_49566) - ((H6_49580 * 0.45) * num(m3_49564))))}; invoke(t102802, NM(165), SITE(67740), t102803, uint32_t(2)); }); });
(void)({ const Value t102804 = c2_49561; invoke(t102804, NM(164), SITE(67741), nullptr, uint32_t(0)); });
(void)({ const Value t102805 = c2_49561; invoke(t102805, NM(161), SITE(67742), nullptr, uint32_t(0)); });
(void)f7343(3.0, (H6_49580 * 0.49), 0.0, (k__49581 * 0.7), (k__49581 * 1.7), c2_49561, X_49565, r_49567, m3_49564, y_49566);
if (!ice_49577) {
{
(void)({ const double t102806 = Jmax(0.6, (0.35 * num(m3_49564))); set(c2_49561, NM(162), Value(t102806), SITE(67743)); t102806; });
(void)({ const Value t102810 = ({ const Value t102807[] = {({ const Value t102808 = K_49558; ({ const Value t102809[] = {get(L3_49563, NM(274), SITE(67744)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t102808, NM(234), SITE(67745), t102809, uint32_t(3)); }); }), Value(0.5)}; call(css12_49562, undefined, t102807, uint32_t(2)); }); set(c2_49561, NM(158), t102810, SITE(67746)); t102810; });
(void)({ const Value t102811 = c2_49561; invoke(t102811, NM(159), SITE(67747), nullptr, uint32_t(0)); });
{ double e_49619 = 0.0;
for (; (e_49619 < 9.0); (e_49619 = (e_49619 + 1.0))) {
{
Value q2_49620 = ({ Value t102813 = get(K_49558, NM(123), SITE(67748)); f58(t102813, 0.5, e_49619, Value(9.0), undefined); }); bool lo_49621 = (Jmod(e_49619, 3.0) == 0.0); double b_49622 = (lo_49621 ? (H6_49580 * (1.0 - (0.46 * num(q2_49620)))) : ((H6_49580 * 0.47) * (1.0 - num(q2_49620)))); double a2_49623 = (lo_49621 ? (-1.0) : (3.0 + ({ double t102815 = ((num(({ const Value t102814[] = {Value(52.0), Value(e_49619)}; call(r_49567, undefined, t102814, uint32_t(2)); })) - 0.5) * k__49581); (t102815 * num(add(Value(0.6), q2_49620))); })));
(void)({ const Value t102816 = c2_49561; ({ const Value t102817[] = {add(X_49565, Value((a2_49623 * num(m3_49564)))), Value((num(y_49566) - (b_49622 * num(m3_49564))))}; invoke(t102816, NM(166), SITE(67749), t102817, uint32_t(2)); }); });
(void)({ const Value t102818 = c2_49561; ({ const Value t102819[] = {add(X_49565, Value((a2_49623 * num(m3_49564)))), Value((num(y_49566) - (Jmax(0.0, (b_49622 - (H6_49580 * 0.06))) * num(m3_49564))))}; invoke(t102818, NM(165), SITE(67750), t102819, uint32_t(2)); }); });
}
} }
(void)({ const Value t102820 = c2_49561; invoke(t102820, NM(163), SITE(67751), nullptr, uint32_t(0)); });
Value mist5_49618 = ({ const Value t102821 = K_49558; ({ const Value t102822[] = {get(L3_49563, NM(274), SITE(67752)), G.WHITE5_540, Value(0.6)}; invoke(t102821, NM(234), SITE(67753), t102822, uint32_t(3)); }); });
{ double e_49624 = 0.0;
for (; (e_49624 < 7.0); (e_49624 = (e_49624 + 1.0))) {
{
Value q2_49625 = ({ Value t102824 = get(K_49558, NM(123), SITE(67754)); f58(t102824, 0.16, e_49624, Value(7.0), undefined); }); Value x_49626 = add(X_49565, Value(((3.0 + ((e_49624 - 3.0) * 2.4)) * num(m3_49564)))); double yy_49627 = (num(y_49566) - ((1.0 + (num(q2_49625) * 11.0)) * num(m3_49564))); double R3_49628 = ((3.0 + (num(q2_49625) * 7.0)) * num(m3_49564));
(void)({ double t102825 = (0.3 * std::sin((M_PI * num(q2_49625)))); f66(c2_49561, x_49626, Value(yy_49627), (R3_49628 * 1.4), mist5_49618, Value(t102825), Value(e_49624)); });
}
} }
}
}
return undefined;
}
// function 15206
Value w7404(const Call& c) { (void)c;   const Value a2_50073 = c.fn->held_()[0];  const Value t104498 = listOf(c[0]); Value x_50087 = element(t104498, 0.0); Value b_50088 = element(t104498, 1.0); 
return listed({add(a2_50073, Value(((num(x_50087) - num(a2_50073)) * 0.35))), b_50088});
}
// houseboats 16069
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value K_50609 = c[0]; Value i_50610 = c[1]; Value T4_50611 = c[2]; 
Value R3_50612 = ({ const Value t106040[] = {K_50609}; call(G.river2_571, undefined, t106040, uint32_t(1)); });
if (!truthy(R3_50612)) {
return undefined;
}
Value y_50613 = ({ const Value t106041 = K_50609; ({ const Value t106042[] = {get(R3_50612, NM(422), SITE(69950)), get(i_50610, NM(108), SITE(69951))}; invoke(t106041, NM(297), SITE(69952), t106042, uint32_t(2)); }); }); double n3_50614 = 4.0;
{ double e_50616 = 0.0;
for (; (e_50616 < n3_50614); (e_50616 = (e_50616 + 1.0))) {
{
Value P15_50617 = ({ Value t106045 = ({ Obj* t106044 = object(2); copyInto(t106044, T4_50611); t106044->put(NM(8), y_50613); Value{t106044}; }); f126(K_50609, t106045, made(SHAPE(1277), {Value(((e_50616 - (n3_50614 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_50618 = ({ Value t106047 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t106047, Jmod(num(({ double t106046 = e_50616; add(Value(t106046), get(i_50610, NM(106), SITE(69953))); })), 4.0)); }); double b_50619 = (0.08 * std::sin(({ double t106048 = (num(get(K_50609, NM(123), SITE(69954))) * 0.7); (t106048 + (e_50616 * 2.0)); })));
(void)({ const Value t106049 = P15_50617; ({ const Value t106050[] = {Value((-6.0)), Value(b_50619), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t106049, NM(82), SITE(69955), t106050, uint32_t(5)); }); });
(void)({ const Value t106051 = P15_50617; ({ const Value t106052[] = {Value((-4.6)), Value((0.8 + b_50619)), Value(8.6), Value(2.5), q2_50618}; invoke(t106051, NM(82), SITE(69956), t106052, uint32_t(5)); }); });
(void)({ const Value t106053 = P15_50617; ({ const Value t106054[] = {Value((-5.0)), Value((3.3 + b_50619)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106053, NM(82), SITE(69957), t106054, uint32_t(5)); }); });
(void)({ const Value t106055 = P15_50617; ({ const Value t106056[] = {Value((-4.0)), Value((1.4 + b_50619)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t106057 = get(i_50610, NM(106), SITE(69958)); add(t106057, Value(e_50616)); })}; invoke(t106055, NM(254), SITE(69959), t106056, uint32_t(9)); }); });
(void)({ const Value t106058 = P15_50617; ({ const Value t106059[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_50619))}), listed({Value(4.2), Value((1.8 + b_50619))}), listed({Value(6.2), Value((1.8 + b_50619))}), listed({Value(6.2), Value((0.8 + b_50619))})})}), get(P15_50617, NM(239), SITE(69960)), Value(0.7)}; invoke(t106058, NM(246), SITE(69961), t106059, uint32_t(3)); }); });
if (((less(({ const Value t106060 = T4_50611; ({ const Value t106061[] = {Value(3.0), Value(e_50616)}; invoke(t106060, NM(126), SITE(69962), t106061, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_50609, NM(120), SITE(69963)), NM(104), SITE(69964)), Value(12.0), 1)) && less(get(get(K_50609, NM(171), SITE(69965)), NM(352), SITE(69966)), Value((-3.0)), 1))) {
{
(void)({ const Value t106062 = P15_50617; ({ const Value t106063[] = {Value((-1.0)), Value((3.6 + b_50619)), Value(0.6), Value(1.5), ({ Value t106064 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t106064, double(i32(e_50616) & i32(1.0))); }), Value(false)}; invoke(t106062, NM(82), SITE(69967), t106063, uint32_t(6)); }); });
(void)({ const Value t106065 = P15_50617; ({ const Value t106066[] = {Value((-0.7)), Value((5.4 + b_50619)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t106065, NM(231), SITE(69968), t106066, uint32_t(5)); }); });
}
}
(void)({ const Value t106067[] = {K_50609, P15_50617, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_405, undefined, t106067, uint32_t(5)); });
}
} }
Value P14_50615 = f126(K_50609, ({ Obj* t106068 = object(2); copyInto(t106068, T4_50611); t106068->put(NM(8), y_50613); Value{t106068}; }), undefined);
(void)({ const Value t106069 = P14_50615; ({ const Value t106070[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t106069, NM(82), SITE(69969), t106070, uint32_t(5)); }); });
return undefined;
}
// function 16418
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value K_50795 = c[0]; Value i_50796 = c[1]; Value T4_50797 = c[2]; 
Value g_50798 = ({ const Value t106712 = K_50795; ({ const Value t106713[] = {Value(0.3), get(T4_50797, NM(235), SITE(70362))}; invoke(t106712, NM(30), SITE(70363), t106713, uint32_t(2)); }); }); Value P14_50799 = f126(K_50795, T4_50797, made(SHAPE(807), {g_50798})); double n3_50800 = 22.0;
for (Walk t106714(listed({Value(1.0), Value(0.0)})); t106714.next();) { Value back5_50801 = t106714.now();
{ double e_50802 = 0.0;
for (; (e_50802 < n3_50800); (e_50802 = (e_50802 + 1.0))) {
{
double a2_50803 = ({ double t106718 = ((e_50802 - (n3_50800 / 2.0)) * 25.0); (t106718 + (12.0 * num(({ const Value t106716 = T4_50797; ({ const Value t106717[] = {add(Value(1.0), back5_50801), Value(e_50802)}; invoke(t106716, NM(126), SITE(70364), t106717, uint32_t(2)); }); })))); }); double mid5_50804 = std::exp((-Jpow(((e_50802 - (n3_50800 * 0.45)) / 5.0), 2.0))); double h4_50805 = (truthy(back5_50801) ? ({ double t106723 = (26.0 + ((58.0 * mid5_50804) * num(({ const Value t106719 = T4_50797; ({ const Value t106720[] = {Value(3.0), Value(e_50802)}; invoke(t106719, NM(126), SITE(70365), t106720, uint32_t(2)); }); })))); (t106723 + (8.0 * num(({ const Value t106721 = T4_50797; ({ const Value t106722[] = {Value(4.0), Value(e_50802)}; invoke(t106721, NM(126), SITE(70366), t106722, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t106724 = T4_50797; ({ const Value t106725[] = {Value(5.0), Value(e_50802)}; invoke(t106724, NM(126), SITE(70367), t106725, uint32_t(2)); }); }))))); double w_50806 = (13.0 + (11.0 * num(({ const Value t106726 = T4_50797; ({ const Value t106727[] = {add(Value(6.0), back5_50801), Value(e_50802)}; invoke(t106726, NM(126), SITE(70368), t106727, uint32_t(2)); }); })))); Value q2_50807 = ({ Value t106730 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t106730, double(i32((num(({ const Value t106728 = T4_50797; ({ const Value t106729[] = {add(Value(8.0), back5_50801), Value(e_50802)}; invoke(t106728, NM(126), SITE(70369), t106729, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t106731 = T4_50797; ({ const Value t106732[] = {add(Value(10.0), back5_50801), Value(e_50802)}; invoke(t106731, NM(126), SITE(70370), t106732, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t106733 = P14_50799; ({ const Value t106734[] = {Value(a2_50803), Value((-4.0)), Value(w_50806), Value((h4_50805 + 4.0)), q2_50807}; invoke(t106733, NM(82), SITE(70371), t106734, uint32_t(5)); }); });
if ((!truthy(back5_50801) && less(({ const Value t106735 = T4_50797; ({ const Value t106736[] = {Value(12.0), Value(e_50802)}; invoke(t106735, NM(126), SITE(70372), t106736, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t106737 = P14_50799; ({ const Value t106738[] = {listed({listed({Value((a2_50803 - 0.5)), Value((h4_50805 - 0.2))}), listed({Value((a2_50803 + 3.0)), Value((h4_50805 + 5.0))}), listed({Value(((a2_50803 + w_50806) - 3.0)), Value((h4_50805 + 5.0))}), listed({Value(((a2_50803 + w_50806) + 0.5)), Value((h4_50805 - 0.2))})}), ({ const Value t106739 = P14_50799; ({ const Value t106740[] = {G.TILE_398}; invoke(t106739, NM(249), SITE(70373), t106740, uint32_t(1)); }); })}; invoke(t106737, NM(245), SITE(70374), t106738, uint32_t(2)); }); });
} else {
(void)({ const Value t106741 = P14_50799; ({ const Value t106742[] = {Value((a2_50803 + (w_50806 * 0.3))), Value(h4_50805), Value((w_50806 * 0.3)), Value(2.6), q2_50807, Value(false)}; invoke(t106741, NM(82), SITE(70375), t106742, uint32_t(6)); }); });
}
(void)({ const Value t106743 = P14_50799; ({ const Value t106744[] = {Value((a2_50803 + 1.6)), Value(2.0), Value(std::floor(((w_50806 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_50805 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t106746 = ({ Value t106745 = get(i_50796, NM(106), SITE(70376)); add(t106745, Value(e_50802)); }); add(t106746, Value((num(back5_50801) * 40.0))); }), made(SHAPE(1237), {Value(0.94)})}; invoke(t106743, NM(254), SITE(70377), t106744, uint32_t(10)); }); });
if (truthy(({ const Value t106747 = back5_50801; !truthy(t106747) ? t106747 : Value((h4_50805 > 58.0)); }))) {
(void)({ const Value t106748 = P14_50799; ({ const Value t106749[] = {Value((a2_50803 + (w_50806 / 2.0))), Value((h4_50805 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t106748, NM(257), SITE(70378), t106749, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t106750 = P14_50799; ({ const Value t106751[] = {Value((-58.0)), Value(function(w7484, "", 0, {K_50795, T4_50797, g_50798, i_50796}, 2))}; invoke(t106750, NM(242), SITE(70379), t106751, uint32_t(2)); }); });
return undefined;
}
// port 16472
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value X_50843 = c[0]; Value z_50844 = c[1]; Value base10_50845 = c[2]; Value k_50846 = c[3]; Value sd_50847 = c[4]; Value w_50848 = c[5]; 
Value V3_50849 = get(G.LEVEL2_586, NM(390), SITE(70419)); Value B12_50850 = ({ const Value t106834[] = {w_50848, X_50843}; call(G.far2_477, undefined, t106834, uint32_t(2)); }); Value q2_50851 = ({ const Value t106835[] = {sd_50847, add(Value(1440.0), k_50846), Value((num(X_50843) / ((num(z_50844) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t106835, uint32_t(3)); });
if (less(z_50844, Value(62.0), 0)) {
return Value((num(base10_50845) - 0.8));
}
if (less(z_50844, Value(80.0), 0)) {
return Value(({ Value t106836 = add(V3_50849, Value(2.6)); Jmax(num(t106836), (num(base10_50845) - 5.0)); }));
}
if (((less(z_50844, Value(262.0), 0) && less(z_50844, B12_50850, 0)) || (less(z_50844, Value(300.0), 0) && less(B12_50850, Value(262.0), 1)))) {
return Value((num(V3_50849) - 4.0));
}
if (less(z_50844, Value(1000.0), 0)) {
return ({ Value t106837 = add(V3_50849, Value(5.6)); add(t106837, Value((0.5 * num(q2_50851)))); });
}
return ({ Value t106841 = ({ Value t106840 = add(V3_50849, Value(8.0)); add(t106840, Value(({ double t106839 = (less(z_50844, Value(3000.0), 1) ? 26.0 : 9.0); (t106839 * num(add(Value(0.5), ({ const Value t106838[] = {sd_50847, add(Value(1441.0), k_50846), Value((num(X_50843) / ((num(z_50844) * 0.8) + 300.0)))}; call(G.noise_227, undefined, t106838, uint32_t(3)); })))); }))); }); add(t106841, Value((2.0 * num(q2_50851)))); });
}
// rhine 16499
Value w7498(const Call& c) { Globals& G = *now_; (void)c;     Value X_50874 = c[0]; Value z_50875 = c[1]; Value base10_50876 = c[2]; Value k_50877 = c[3]; Value sd_50878 = c[4]; Value w_50879 = c[5]; 
Value V3_50880 = get(G.LEVEL2_586, NM(2668), SITE(70422)); Value B12_50881 = ({ const Value t106879[] = {w_50879, X_50874}; call(G.far2_477, undefined, t106879, uint32_t(2)); }); Value R3_50882 = ({ const Value t106880[] = {sd_50878, add(Value(1430.0), k_50877), Value((num(X_50874) / ((num(z_50875) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106880, uint32_t(3)); }); Value q2_50883 = ({ const Value t106881[] = {sd_50878, add(Value(1440.0), k_50877), Value((num(X_50874) / ((num(z_50875) * 0.2) + 80.0)))}; call(G.noise_227, undefined, t106881, uint32_t(3)); });
if (less(z_50875, Value(62.0), 0)) {
return Value(({ double t106883 = ({ Value t106882 = add(V3_50880, Value(2.0)); Jmax(num(t106882), (num(base10_50876) - 6.5)); }); (t106883 + (0.5 * num(q2_50883))); }));
}
if (less(z_50875, Value(80.0), 0)) {
return ({ Value t106884 = add(V3_50880, Value(2.0)); add(t106884, Value((0.5 * num(q2_50883)))); });
}
if ((less(z_50875, Value(262.0), 0) && less(z_50875, B12_50881, 0))) {
return Value((num(V3_50880) - 4.0));
}
if (less(z_50875, Value(400.0), 0)) {
return ({ Value t106885 = add(V3_50880, Value(4.0)); add(t106885, Value((1.5 * num(q2_50883)))); });
}
if (less(z_50875, Value(700.0), 0)) {
return ({ Value t106886 = add(V3_50880, Value(9.0)); add(t106886, Value((2.0 * num(q2_50883)))); });
}
Value hill2_50884 = ({ const Value t106887[] = {sd_50878, Value(1462.0), Value((num(X_50874) / 1500.0))}; call(G.noise_227, undefined, t106887, uint32_t(3)); });
if (less(z_50875, Value(1200.0), 0)) {
return ({ Value t106889 = ({ Value t106888 = add(V3_50880, Value(118.0)); add(t106888, Value((46.0 * num(add(R3_50882, Value((num(hill2_50884) * 0.6))))))); }); add(t106889, Value((14.0 * num(q2_50883)))); });
}
if (less(z_50875, Value(2400.0), 0)) {
return ({ Value t106891 = ({ Value t106890 = add(V3_50880, Value(206.0)); add(t106890, Value((34.0 * num(R3_50882)))); }); add(t106891, Value((9.0 * num(q2_50883)))); });
}
return ({ Value t106893 = ({ Value t106892 = add(V3_50880, Value(300.0)); add(t106892, Value((40.0 * num(R3_50882)))); }); add(t106893, Value((9.0 * num(q2_50883)))); });
}
// dot3 16573
Value f7506(double n3_50948, Value col_50949, double r_50950, double al_50951, Value c2_50916, Value l_50914, Value T4_50915, Value m3_50920, Value css12_50917, Value mixc16_50918, Value K_50913, Value L3_50919) { Globals& G = *now_; 
if ((al_50951 < 0.02)) {
return undefined;
}
(void)({ const Value t107008 = c2_50916; invoke(t107008, NM(159), SITE(70486), nullptr, uint32_t(0)); });
for (Walk t107009(l_50914); t107009.next();) { Value p_50952 = t107009.now();
{ double e_50953 = 0.0;
for (; (e_50953 < n3_50948); (e_50953 = (e_50953 + 1.0))) {
{
double u_50954 = ({ Value t107013 = ({ const Value t107011[] = {Value(({ double t107012 = (num(get(p_50952, NM(110), SITE(70487))) * 31.0); (t107012 + e_50953); })), get(T4_50915, NM(236), SITE(70488)), Value(2.0)}; call(G.hash_226, undefined, t107011, uint32_t(3)); }); (num(t107013) * G.TAU7_392); }); double v_50955 = ((std::sqrt(num(({ const Value t107014[] = {Value(({ double t107015 = (num(get(p_50952, NM(110), SITE(70489))) * 31.0); (t107015 + e_50953); })), get(T4_50915, NM(236), SITE(70490)), Value(3.0)}; call(G.hash_226, undefined, t107014, uint32_t(3)); }))) * 0.85) * num(m3_50920));
Value x_50956 = add(get(p_50952, NM(7), SITE(70491)), Value((std::cos(u_50954) * v_50955))); double y_50957 = (({ Value t107016 = get(p_50952, NM(8), SITE(70492)); (num(t107016) - (1.95 * num(m3_50920))); }) + ((std::sin(u_50954) * v_50955) * 1.2));
if ((r_50950 < 2.2)) {
(void)({ const Value t107017 = c2_50916; ({ const Value t107018[] = {Value((num(x_50956) - (r_50950 / 2.0))), Value((y_50957 - (r_50950 / 2.0))), Value(r_50950), Value(r_50950)}; invoke(t107017, NM(214), SITE(70493), t107018, uint32_t(4)); }); });
} else {
{
(void)({ const Value t107019 = c2_50916; ({ const Value t107020[] = {add(x_50956, Value((r_50950 * 0.55))), Value(y_50957)}; invoke(t107019, NM(166), SITE(70494), t107020, uint32_t(2)); }); });
(void)({ const Value t107021 = c2_50916; ({ const Value t107022[] = {x_50956, Value(y_50957), Value((r_50950 * 0.55)), Value(0.0), Value(G.TAU7_392)}; invoke(t107021, NM(175), SITE(70495), t107022, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t107029 = ({ const Value t107023[] = {({ const Value t107024[] = {({ const Value t107025 = K_50913; ({ const Value t107026[] = {get(T4_50915, NM(108), SITE(70496)), ({ const Value t107027 = L3_50919; ({ const Value t107028[] = {col_50949}; invoke(t107027, NM(267), SITE(70497), t107028, uint32_t(1)); }); })}; invoke(t107025, NM(284), SITE(70498), t107026, uint32_t(2)); }); }), get(L3_50919, NM(78), SITE(70499)), Value((0.35 * num(get(L3_50919, NM(203), SITE(70500)))))}; call(mixc16_50918, undefined, t107024, uint32_t(3)); }), Value(al_50951)}; call(css12_50917, undefined, t107023, uint32_t(2)); }); set(c2_50916, NM(25), t107029, SITE(70501)); t107029; });
(void)({ const Value t107030 = c2_50916; invoke(t107030, NM(161), SITE(70502), nullptr, uint32_t(0)); });
return undefined;
}
// stacks 16727
Value w7515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51038 = c[0]; Value r_51039 = c[1]; Value s2_51040 = c[2]; 
{ double e_51043 = 0.0;
for (; (e_51043 < 7.0); (e_51043 = (e_51043 + 1.0))) {
{
double a3_51044 = ((-46.0) + (e_51043 * 13.0)); double n3_51045 = (1.0 + double(i32((num(({ const Value t107241[] = {s2_51040, Value(e_51043)}; call(G.hash_226, undefined, t107241, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_51046 = 0.0;
for (; (u_51046 < n3_51045); (u_51046 = (u_51046 + 1.0))) {
(void)({ const Value t107243 = P14_51038; ({ const Value t107244[] = {Value(a3_51044), Value(((u_51046 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t107246 = G.BOXES_597; element(t107246, double(i32((num(({ const Value t107245[] = {s2_51040, Value(e_51043), Value((u_51046 + 1.0))}; call(G.hash_226, undefined, t107245, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t107243, NM(82), SITE(70659), t107244, uint32_t(5)); }); });
} }
}
} }
Value q2_51041 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_51042 = ((-20.0) + (40.0 * num(({ const Value t107247[] = {Value(2.0)}; call(r_51039, undefined, t107247, uint32_t(1)); }))));
(void)({ const Value t107248 = P14_51038; ({ const Value t107249[] = {listed({listed({listed({Value(a2_51042), Value(0.0)}), listed({Value(a2_51042), Value(21.0)})}), listed({listed({Value((a2_51042 + 27.0)), Value(0.0)}), listed({Value((a2_51042 + 27.0)), Value(21.0)})})}), q2_51041, Value(Jmax(1.2, (1.4 * num(get(P14_51038, NM(235), SITE(70660))))))}; invoke(t107248, NM(246), SITE(70661), t107249, uint32_t(3)); }); });
(void)({ Value t107251; t107251 = ({ const Value t107252 = P14_51038; const Value t107253 = get(t107252, NM(247), SITE(70662)); if (t107253.none()) goto L107250; ({ const Value t107254[] = {Value((a2_51042 - 3.0)), Value(22.0), Value((a2_51042 + 30.0)), Value(22.0), Value(2.4), q2_51041}; call(t107253, t107252, t107254, uint32_t(6)); }); }); L107250: t107251; });
(void)({ const Value t107255 = P14_51038; ({ const Value t107256[] = {Value((a2_51042 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t107255, NM(82), SITE(70663), t107256, uint32_t(5)); }); });
(void)({ const Value t107257 = P14_51038; ({ const Value t107258[] = {Value((a2_51042 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t107257, NM(257), SITE(70664), t107258, uint32_t(4)); }); });
return undefined;
}
// function 16844
Value w7541(const Call& c) { (void)c;   const Value c2_51151 = c.fn->held_()[0];  const Value t107479 = listOf(c[0]); Value x_51156 = element(t107479, 0.0); Value y_51157 = element(t107479, 1.0); Value e_51158 = c[1]; 
return ({ const Value t107480 = c2_51151; const Value t107481 = element(t107480, (truthy(e_51158) ? TX(102) : TX(103))); ({ const Value t107482[] = {x_51156, y_51157}; call(t107481, t107480, t107482, uint32_t(2)); }); });
}
// LEAFY 17335
Value w7569(const Call& c) { (void)c;     Value r_51287 = c[0]; 
return (less(r_51287, Value(0.55), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_51287, Value(0.72), 0) ? listed({TX(6576), Value(8.0), Value(15.0)}) : (less(r_51287, Value(0.84), 0) ? listed({TX(1773), Value(14.0), Value(22.0)}) : listed({TX(88), Value(1.5), Value(4.0)}))));
}
// brassband 18096
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_51503 = c[0]; Value q2_51504 = c[1]; Value T4_51505 = c[2]; 
if ((!truthy(({ const Value t108208[] = {K_51503}; call(G.out_642, undefined, t108208, uint32_t(1)); })) || !truthy(({ const Value t108209[] = {K_51503}; call(G.warm3_643, undefined, t108209, uint32_t(1)); })))) {
return undefined;
}
Value P14_51506 = f126(K_51503, T4_51505, undefined);
(void)({ const Value t108210 = P14_51506; ({ const Value t108211[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t108210, NM(82), SITE(71299), t108211, uint32_t(5)); }); });
{ double e_51507 = 0.0;
for (; (e_51507 < 7.0); (e_51507 = (e_51507 + 1.0))) {
{
double a2_51508 = ((-4.2) + (e_51507 * 1.4)); const Value t108215 = listOf(({ const Value t108213 = T4_51505; ({ const Value t108214[] = {add(get(q2_51504, NM(77), SITE(71300)), Value(a2_51508))}; invoke(t108213, NM(53), SITE(71301), t108214, uint32_t(1)); }); })); Value x_51509 = element(t108215, 0.0); Value y_51510 = element(t108215, 1.0);
(void)({ const Value t108216 = K_51503; ({ const Value t108217[] = {get(P14_51506, NM(128), SITE(71302)), x_51509, Value((num(y_51510) - (0.55 * num(get(T4_51505, NM(235), SITE(71303)))))), get(T4_51505, NM(235), SITE(71304)), ({ Obj* t108218 = object(9); copyInto(t108218, ({ const Value t108219 = K_51503; ({ const Value t108220[] = {({ Value t108221 = get(q2_51504, NM(110), SITE(71305)); add(t108221, Value(e_51507)); })}; invoke(t108219, NM(353), SITE(71306), t108220, uint32_t(1)); }); })); t108218->put(NM(130), ({ const Value t108222 = T4_51505; ({ const Value t108223[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t108222, NM(161), SITE(71307), t108223, uint32_t(1)); }); })); t108218->put(NM(131), ({ const Value t108224 = T4_51505; ({ const Value t108225[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t108224, NM(161), SITE(71308), t108225, uint32_t(1)); }); })); t108218->put(NM(133), ({ const Value t108226 = T4_51505; ({ const Value t108227[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108226, NM(161), SITE(71309), t108227, uint32_t(1)); }); })); t108218->put(NM(143), Value(2.0)); t108218->put(NM(144), ({ const Value t108228 = T4_51505; ({ const Value t108229[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t108228, NM(161), SITE(71310), t108229, uint32_t(1)); }); })); t108218->put(NM(57), TX(623)); t108218->put(NM(48), get(T4_51505, NM(239), SITE(71311))); t108218->put(NM(123), ({ Value t108230 = get(K_51503, NM(123), SITE(71312)); add(t108230, Value(e_51507)); })); Value{t108218}; })}; invoke(t108216, NM(1486), SITE(71313), t108217, uint32_t(5)); }); });
(void)({ const Value t108231 = P14_51506; ({ const Value t108232[] = {Value((a2_51508 + 0.45)), Value(1.95), Value(((e_51507 == 3.0) ? 0.5 : 0.26)), ((e_51507 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t108231, NM(231), SITE(71314), t108232, uint32_t(4)); }); });
}
} }
{ double e_51511 = 0.0;
for (; (e_51511 < 6.0); (e_51511 = (e_51511 + 1.0))) {
(void)({ const Value t108234[] = {P14_51506, Value(((-5.0) + (e_51511 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_646, undefined, t108234, uint32_t(9)); });
} }
return undefined;
}
// fleamarket 18293
Value w7640(const Call& c) { Globals& G = *now_; (void)c;     Value K_51619 = c[0]; Value q2_51620 = c[1]; Value T4_51621 = c[2]; 
Value P14_51622 = f126(K_51619, T4_51621, undefined);
{ double e_51623 = 0.0;
for (; (e_51623 < 4.0); (e_51623 = (e_51623 + 1.0))) {
{
double a2_51624 = ((e_51623 - 1.5) * 4.0);
(void)({ const Value t108517[] = {P14_51622, Value((a2_51624 - 1.4)), Value(2.8)}; call(G.table_648, undefined, t108517, uint32_t(3)); });
{ double u_51625 = 0.0;
for (; (u_51625 < 6.0); (u_51625 = (u_51625 + 1.0))) {
(void)({ const Value t108519 = P14_51622; ({ const Value t108520[] = {Value(((a2_51624 - 1.3) + (u_51625 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t108521[] = {get(q2_51620, NM(110), SITE(71483)), Value(e_51623), Value(u_51625)}; call(G.hash_226, undefined, t108521, uint32_t(3)); }))))), ({ Value t108523 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t108523, double(i32((num(({ const Value t108522[] = {get(q2_51620, NM(110), SITE(71484)), Value(u_51625), Value(e_51623)}; call(G.hash_226, undefined, t108522, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t108519, NM(82), SITE(71485), t108520, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_51623) & i32(1.0)))) {
(void)({ const Value t108524[] = {P14_51622, Value(a2_51624), Value(2.6), Value(1.5), ({ Value t108525 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t108525, double(i32(e_51623) >> (u32(1.0) & 31))); })}; call(G.umbrella_647, undefined, t108524, uint32_t(5)); });
}
(void)({ const Value t108526 = P14_51622; ({ const Value t108527[] = {listed({listed({listed({Value((a2_51624 + 1.8)), Value(0.0)}), listed({Value((a2_51624 + 1.8)), Value(1.7)}), listed({Value((a2_51624 + 3.0)), Value(1.7)}), listed({Value((a2_51624 + 3.0)), Value(0.0)})})}), get(P14_51622, NM(239), SITE(71486)), Value(0.9)}; invoke(t108526, NM(246), SITE(71487), t108527, uint32_t(3)); }); });
{ double u_51626 = 0.0;
for (; (u_51626 < 4.0); (u_51626 = (u_51626 + 1.0))) {
(void)({ const Value t108529 = P14_51622; ({ const Value t108530[] = {Value(((a2_51624 + 1.9) + (u_51626 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t108531 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t108531, u_51626); }), Value(false)}; invoke(t108529, NM(82), SITE(71488), t108530, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t108532[] = {K_51619}; call(G.out_642, undefined, t108532, uint32_t(1)); }))) {
{ double e_51627 = 0.0;
for (; (e_51627 < 7.0); (e_51627 = (e_51627 + 1.0))) {
(void)({ const Value t108534[] = {K_51619, q2_51620, Value(((-7.0) + (e_51627 * 2.3))), made(SHAPE(187), {Value((truthy(double(i32(e_51627) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51627 == 3.0) ? TX(72) : ({ 0.0; undefined; }))}), Value(e_51627)}; call(G.one2_644, undefined, t108534, uint32_t(5)); });
} }
}
return undefined;
}
// r 18993
Value f7687(Value a2_51854, Value b_51855, Value c2_51856, Box* n3_51857) { Globals& G = *now_; 
return ({ const Value t109165[] = {a2_51854, b_51855, c2_51856, (n3_51857->v = Value((num(n3_51857->v) + 1.0)))}; call(G.hash_226, undefined, t109165, uint32_t(4)); });
}
Value w7687(const Call& c) { (void)c; const Value a2_51854 = c.fn->held_()[0]; const Value b_51855 = c.fn->held_()[1]; const Value c2_51856 = c.fn->held_()[2]; Box* n3_51857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f7687(a2_51854, b_51855, c2_51856, n3_51857)); }
// back 21928
Value w7850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52492 = c[0]; Value tm_52493 = c[1]; 
if (equal(M7_52492, get(self, NM(830), SITE(73478)))) {
{
(void)({ const Value t110792 = made(SHAPE(1331), {Value(0.0), Value(true), Value((less(tm_52493, Value(2.2), 0) && less(get(M7_52492, NM(924), SITE(73479)), Value(0.4), 1)))}); set(self, NM(2728), t110792, SITE(73480)); t110792; });
if ((less(get(M7_52492, NM(924), SITE(73481)), Value(0.5), 1) && !truthy(get(self, NM(2744), SITE(73482))))) {
{
(void)({ const bool t110793 = true; set(self, NM(2744), Value(t110793), SITE(73483)); t110793; });
({ const Value t110794 = get(self, NM(2278), SITE(73484)); const Value t110796 = get(t110794, NM(533), SITE(73485)); const double t110797 = (num(t110796) + 1.0); set(t110794, NM(533), Value(t110797), SITE(73486)); t110797; });
}
}
if (less(get(M7_52492, NM(924), SITE(73487)), Value(0.1), 0)) {
(void)({ const bool t110798 = false; set(self, NM(2744), Value(t110798), SITE(73488)); t110798; });
}
}
} else {
{
(void)({ const double t110799 = 0.0; set(M7_52492, NM(519), Value(t110799), SITE(73489)); t110799; });
(void)({ const double t110800 = 0.0; set(M7_52492, NM(2303), Value(t110800), SITE(73490)); t110800; });
(void)({ const double t110801 = 0.0; set(M7_52492, NM(1994), Value(t110801), SITE(73491)); t110801; });
(void)({ const double t110802 = 0.4; set(M7_52492, NM(2729), Value(t110802), SITE(73492)); t110802; });
(void)({ const bool t110803 = true; set(M7_52492, NM(1022), Value(t110803), SITE(73493)); t110803; });
}
}
return undefined;
}
// at14 22559
Value f7914(Value k_52842, Value L3_52835, Value o_52822, Value m3_52837, Value e_52830, Value W8_52825) { 
return ({ Arr* t111538 = array(2); spread(t111538, L3_52835); t111538->push(({ Obj* t111539 = object(4); t111539->put(NM(554), o_52822); copyInto(t111539, ({ const Value t111540[] = {k_52842}; call(m3_52837, undefined, t111540, uint32_t(1)); })); t111539->put(NM(1138), get(e_52830, NM(1138), SITE(74219))); t111539->put(NM(1139), W8_52825); Value{t111539}; })); Value{t111538}; });
}
// backs 23053
Value w7957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53084 = c[0]; Value t_53085 = c[1]; Value me_53086 = c[2]; Value g_53087 = c[3]; Value rel_53088 = c[4]; 
Value T4_53089 = get(self, NM(830), SITE(74948));
if (({ Value t112228 = get(o_53084, NM(2774), SITE(74949)); less(t112228, get(T4_53089, NM(123), SITE(74950)), 1); })) {
return undefined;
}
Value r_53090 = ({ const Value t112229 = self; ({ const Value t112230[] = {o_53084, t_53085, me_53086, Value(Jmin(9.0, num(add(add(t_53085, Value((num(add(({ Value t112231 = get(o_53084, NM(58), SITE(74951)); add(t112231, get(T4_53089, NM(58), SITE(74952))); }), Value(6.0))) / Jmax(2.0, num(rel_53088))))), Value(1.0)))))}; invoke(t112229, NM(80), SITE(74953), t112230, uint32_t(4)); }); });
if (((!truthy(r_53090) || less(get(r_53090, NM(856), SITE(74954)), Value(0.0), 1)) || (({ Value t112234 = get(r_53090, NM(2760), SITE(74955)); less(t112234, add(({ const Value t112232 = self; ({ const Value t112233[] = {o_53084}; invoke(t112232, NM(2772), SITE(74956), t112233, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_53087, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t112235 = add(get(T4_53089, NM(123), SITE(74957)), Value(1.6)); set(o_53084, NM(2774), t112235, SITE(74958)); t112235; });
Value why_53091 = (truthy(get(r_53090, NM(854), SITE(74964))) ? TX(6678) : (truthy(get(r_53090, NM(2761), SITE(74963))) ? TX(2775) : (truthy(({ const Value t112236[] = {get(r_53090, NM(108), SITE(74959)), ({ const Value t112237 = get(T4_53089, NM(4), SITE(74960)); ({ const Value t112238[] = {get(o_53084, NM(77), SITE(74961))}; invoke(t112237, NM(116), SITE(74962), t112238, uint32_t(1)); }); })}; call(G.S__815, undefined, t112236, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112239 = self; ({ const Value t112240[] = {o_53084, r_53090, t_53085, why_53091, Value(G.LONG_751)}; invoke(t112239, NM(2775), SITE(74965), t112240, uint32_t(5)); }); });
return undefined;
}
// react 23062
Value w7958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53092 = c[0]; Value s2_53093 = c[1]; Value v_53094 = c[2]; Value N8_53095 = c[3]; 
Value T4_53096 = get(self, NM(830), SITE(74966)); Value me_53097 = ({ const Value t112241 = self; ({ const Value t112242[] = {get(T4_53096, NM(924), SITE(74967))}; invoke(t112241, NM(8), SITE(74968), t112242, uint32_t(1)); }); }); Value goal_53098 = ({ const Value t112243 = self; ({ const Value t112244[] = {get(self, NM(519), SITE(74969))}; invoke(t112243, NM(8), SITE(74970), t112244, uint32_t(1)); }); });
(void)({ const double t112245 = Jmax(0.0, (num(get(self, NM(2217), SITE(74971))) - num(dt_53092))); set(self, NM(2217), Value(t112245), SITE(74972)); t112245; });
for (Walk t112246(get(T4_53096, NM(183), SITE(74973))); t112246.next();) { Value o_53101 = t112246.now();
if (((less(get(o_53101, NM(2764), SITE(74974)), Value(0.0), 1) && less(get(o_53101, NM(114), SITE(74975)), Value(0.0), 1)) && !truthy(get(o_53101, NM(523), SITE(74976))))) {
{
for (Walk t112247(get(T4_53096, NM(183), SITE(74977))); t112247.next();) { Value q2_53102 = t112247.now();
if (((((((!equal(q2_53102, o_53101) && less(get(q2_53102, NM(114), SITE(74978)), Value(0.0), 1)) && !truthy(get(q2_53102, NM(523), SITE(74979)))) && ({ Value t112248 = get(q2_53102, NM(77), SITE(74980)); less(t112248, get(o_53101, NM(77), SITE(74981)), 1); })) && (std::fabs(({ Value t112249 = get(q2_53102, NM(53), SITE(74982)); (num(t112249) - num(get(o_53101, NM(53), SITE(74983)))); })) < 0.58)) && ({ double t112254 = ({ double t112252 = ({ Value t112250 = get(q2_53102, NM(77), SITE(74984)); (num(t112250) - num(get(o_53101, NM(77), SITE(74985)))); }); (t112252 - (num(({ Value t112251 = get(q2_53102, NM(58), SITE(74986)); add(t112251, get(o_53101, NM(58), SITE(74987))); })) / 2.0)); }); (t112254 < (5.0 + (Jmax(0.0, ({ Value t112253 = get(o_53101, NM(167), SITE(74988)); (num(t112253) - num(get(q2_53102, NM(167), SITE(74989)))); })) * 2.4))); })) && !less(get(q2_53102, NM(2764), SITE(74990)), Value(0.3), 1))) {
(void)({ const Value t112255 = add(get(o_53101, NM(2764), SITE(74991)), Value(0.4)); set(q2_53102, NM(2764), t112255, SITE(74992)); t112255; });
}
}
}
}
}
bool shut3_53099 = (equal(N8_53095, Value(1.0)) && !truthy(({ const Value t112256 = self; ({ const Value t112257[] = {add(s2_53093, Value((num(v_53094) * 1.5)))}; invoke(t112256, NM(857), SITE(74993), t112257, uint32_t(1)); }); })));
bool shoved_53100 = false;
for (Walk t112258(get(T4_53096, NM(183), SITE(74994))); t112258.next();) { Value o_53103 = t112258.now();
{
if (truthy(({ const Value t112260 = get(o_53103, NM(523), SITE(74995)); truthy(t112260) ? t112260 : ({ const Value t112259 = get(o_53103, NM(578), SITE(74996)); !truthy(t112259) ? t112259 : Value(less(get(o_53103, NM(114), SITE(74997)), Value(0.0), 1)); }); }))) {
continue;
}
double d_53104 = (num(get(o_53103, NM(77), SITE(74998))) - num(s2_53093)); double half5_53105 = (num(({ Value t112261 = get(o_53103, NM(58), SITE(74999)); add(t112261, get(T4_53096, NM(58), SITE(75000))); })) / 2.0); double g_53106 = (std::fabs(d_53104) - half5_53105);
if ((g_53106 > 700.0)) {
continue;
}
Value NEAR5_53107 = ({ const Value t112262 = self; ({ const Value t112263[] = {o_53103}; invoke(t112262, NM(197), SITE(75001), t112263, uint32_t(1)); }); });
if (less(get(o_53103, NM(114), SITE(75002)), Value(0.0), 1)) {
{
double lat2_53108 = std::fabs((num(get(o_53103, NM(53), SITE(75003))) - num(me_53097))); bool path4_53109 = less(Value(Jmin(lat2_53108, std::fabs((num(get(o_53103, NM(53), SITE(75004))) - num(goal_53098))))), NEAR5_53107, 0); double rel_53110 = (num(v_53094) - num(get(o_53103, NM(167), SITE(75005))));
if (!path4_53109) {
{
(void)({ const double t112264 = 0.0; set(o_53103, NM(2764), Value(t112264), SITE(75006)); t112264; });
if (({ Value t112265 = get(o_53103, NM(2755), SITE(75007)); !equal(t112265, ({ 0.0; undefined; })); })) {
{
Value low9_53114 = ((less(get(o_53103, NM(519), SITE(75012)), Value(0.0), 1) && (d_53104 > 0.0)) ? Value(({ Value t112267 = get(o_53103, NM(2755), SITE(75008)); Jmax(num(t112267), ({ Value t112266 = get(o_53103, NM(2314), SITE(75009)); Jmin(num(t112266), num(get(o_53103, NM(167), SITE(75010)))); })); })) : get(o_53103, NM(2755), SITE(75011)));
(void)({ const double t112269 = Jmax(num(low9_53114), ({ Value t112268 = get(o_53103, NM(167), SITE(75013)); (num(t112268) - (((d_53104 < 0.0) ? 22.0 : 10.0) * num(dt_53092))); })); set(o_53103, NM(167), Value(t112269), SITE(75014)); t112269; });
if (less(get(o_53103, NM(167), SITE(75015)), low9_53114, 2)) {
(void)({ const Value t112270 = ({ 0.0; undefined; }); set(o_53103, NM(2755), t112270, SITE(75016)); t112270; });
}
}
}
}
}
if (((((({ Value t112271 = get(o_53103, NM(2731), SITE(75017)); !equal(t112271, ({ 0.0; undefined; })); }) && (d_53104 > 0.0)) && less(Value(lat2_53108), add(NEAR5_53107, Value(0.1)), 0)) && less(get(o_53103, NM(167), SITE(75018)), Value(9.0), 0)) && (rel_53110 > 3.0))) {
(void)({ const Value t112272 = o_53103; const Value t112274 = get(t112272, NM(167), SITE(75019)); const Value t112275 = add(t112274, Value(((((g_53106 > 14.0) || (lat2_53108 > 0.3)) ? 6.0 : 4.0) * num(dt_53092)))); set(t112272, NM(167), t112275, SITE(75020)); t112275; });
}
double t0_53111 = ((g_53106 < 0.0) ? 0.0 : ((rel_53110 > 0.3) ? (g_53106 / rel_53110) : 99.0));
if (less(get(o_53103, NM(2764), SITE(75021)), Value(0.0), 1)) {
{
(void)({ const Value t112276 = o_53103; const Value t112278 = get(t112276, NM(2764), SITE(75022)); const double t112279 = (num(t112278) - num(dt_53092)); set(t112276, NM(2764), Value(t112279), SITE(75023)); t112279; });
if ((({ Value t112280 = get(o_53103, NM(167), SITE(75024)); less(t112280, add(v_53094, Value(3.0)), 0); }) && !equal(get(o_53103, NM(135), SITE(75025)), TX(1969)))) {
(void)({ const Value t112281 = o_53103; const Value t112283 = get(t112281, NM(167), SITE(75026)); const Value t112284 = add(t112283, Value(((truthy(({ const Value t112285 = get(o_53103, NM(2779), SITE(75029)); !truthy(t112285) ? t112285 : Value((t0_53111 > 1.0)); })) ? (2.4 + (less(get(o_53103, NM(95), SITE(75028)), Value(0.0), 0) ? (-num(get(o_53103, NM(95), SITE(75027)))) : 0.0)) : (shut3_53099 ? 11.0 : 6.5)) * num(dt_53092)))); set(t112281, NM(167), t112284, SITE(75030)); t112284; });
}
}
} else {
(void)({ const bool t112286 = false; set(o_53103, NM(2779), Value(t112286), SITE(75031)); t112286; });
}
double t_53112 = ((g_53106 < 0.0) ? 0.0 : ((rel_53110 > 0.3) ? (g_53106 / rel_53110) : 99.0)); double far7_53113 = Jmin(1.5, ((2.0 * half5_53105) / Jmax(1.0, rel_53110)));
if (((({ Value t112287 = get(o_53103, NM(2731), SITE(75032)); !equal(t112287, ({ 0.0; undefined; })); }) && (d_53104 > (-half5_53105))) && (t_53112 < 2.8))) {
{
Value B12_53115 = ({ const Value t112288 = self; ({ const Value t112289[] = {Value(t_53112), Value((t_53112 + far7_53113)), o_53103}; invoke(t112288, NM(1169), SITE(75033), t112289, uint32_t(3)); }); }); Value z_53116 = ({ const Value t112290 = get(T4_53096, NM(4), SITE(75034)); ({ const Value t112291[] = {get(o_53103, NM(77), SITE(75035)), get(o_53103, NM(2731), SITE(75036)), Value(1.0)}; invoke(t112290, NM(108), SITE(75037), t112291, uint32_t(3)); }); });
if (truthy(({ const Value t112295 = ({ const Value t112292 = self; ({ const Value t112293[] = {o_53103, B12_53115, z_53116, Value(0.05)}; invoke(t112292, NM(2780), SITE(75038), t112293, uint32_t(4)); }); }); !truthy(t112295) ? t112295 : Value(!({ Value t112294 = get(o_53103, NM(1637), SITE(75039)); less(t112294, get(T4_53096, NM(123), SITE(75040)), 1); })); }))) {
{
Value r_53117 = ({ const Value t112296 = self; ({ const Value t112297[] = {o_53103, Value(t_53112), B12_53115, Value(Jmin(9.0, ((t_53112 + far7_53113) + 1.5)))}; invoke(t112296, NM(80), SITE(75041), t112297, uint32_t(4)); }); });
if (truthy(r_53117)) {
{
(void)({ const Value t112298 = add(get(T4_53096, NM(123), SITE(75042)), Value(0.25)); set(o_53103, NM(1637), t112298, SITE(75043)); t112298; });
(void)({ const Value t112299 = self; ({ const Value t112300[] = {o_53103, r_53117, Value(t_53112), (truthy(get(r_53117, NM(854), SITE(75044))) ? TX(6678) : TX(950))}; invoke(t112299, NM(2775), SITE(75045), t112300, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t112301 = get(o_53103, NM(2731), SITE(75046)); !equal(t112301, ({ 0.0; undefined; })); }) && ({ Value t112302 = get(o_53103, NM(2731), SITE(75047)); less(t112302, Value((num(get(get(T4_53096, NM(467), SITE(75048)), NM(115), SITE(75049))) - 0.7)), 1); }))) {
(void)({ const Value t112303 = self; ({ const Value t112304[] = {o_53103, me_53097}; invoke(t112303, NM(432), SITE(75050), t112304, uint32_t(2)); }); });
}
if (({ Value t112305 = get(o_53103, NM(2731), SITE(75051)); !equal(t112305, ({ 0.0; undefined; })); })) {
{
if (((((g_53106 > 1.0) && ({ Value t112306 = get(o_53103, NM(2732), SITE(75052)); less(t112306, get(T4_53096, NM(123), SITE(75053)), 1); })) && equal(({ Value t112308; t112308 = ({ const Value t112309 = get(get(T4_53096, NM(833), SITE(75054)), NM(1701), SITE(75055)); if (t112309.none()) goto L112307; get(t112309, NM(1302), SITE(75056)); }); L112307: t112308; }), o_53103)) && ({ Value t112310 = get(o_53103, NM(53), SITE(75057)); less(t112310, add(get(get(T4_53096, NM(467), SITE(75058)), NM(115), SITE(75059)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_53104 > ((-half5_53105) - 1.0)) && (((d_53104 < (half5_53105 + 5.0)) || ((rel_53110 > 0.0) && (t_53112 < 2.6))) || ({ Value t112311 = get(o_53103, NM(2781), SITE(75060)); less(t112311, get(T4_53096, NM(123), SITE(75061)), 1); }))) || (less(v_53094, Value((-0.3)), 0) && (d_53104 < (half5_53105 + 2.0))))) {
(void)({ const Value t112312 = get(T4_53096, NM(833), SITE(75062)); ({ const Value t112313[] = {o_53103, get(o_53103, NM(2731), SITE(75063)), Value(0.7), Value(true)}; invoke(t112312, NM(1994), SITE(75064), t112313, uint32_t(4)); }); });
} else {
(void)({ const Value t112314 = self; ({ const Value t112315[] = {o_53103}; invoke(t112314, NM(447), SITE(75065), t112315, uint32_t(1)); }); });
}
}
}
if (((((d_53104 < 0.0) && path4_53109) && less(v_53094, Value((-0.3)), 0)) && ({ Value t112316 = get(o_53103, NM(2731), SITE(75066)); equal(t112316, ({ 0.0; undefined; })); }))) {
{
double u_53118 = (num(get(o_53103, NM(167), SITE(75067))) - num(v_53094)); double tb_53119 = (g_53106 / Jmax(0.5, u_53118));
if (less(Value(tb_53119), add(Value(4.0), ({ const Value t112317[] = {o_53103}; call(G.tailOf_791, undefined, t112317, uint32_t(1)); })), 0)) {
(void)({ const Value t112318 = self; ({ const Value t112319[] = {o_53103, Value(tb_53119), ({ const Value t112320 = self; ({ const Value t112321[] = {Value(Jmin(tb_53119, 4.0)), Value((tb_53119 + ((2.0 * half5_53105) / Jmax(1.0, u_53118)))), o_53103}; invoke(t112320, NM(1169), SITE(75068), t112321, uint32_t(3)); }); }), Value(g_53106), Value(u_53118)}; invoke(t112318, NM(2782), SITE(75069), t112319, uint32_t(5)); }); });
}
}
}
if (((((((((d_53104 > 0.0) && path4_53109) && less(v_53094, Value(3.0), 1)) && less(v_53094, Value(24.0), 0)) && ({ Value t112322 = get(o_53103, NM(2731), SITE(75070)); equal(t112322, ({ 0.0; undefined; })); })) && !equal(get(o_53103, NM(135), SITE(75071)), TX(1969))) && (g_53106 < ((num(v_53094) * 2.3) + 3.0))) && (rel_53110 > (-1.5)))) {
{
(void)({ const Value t112325 = ({ Value t112324 = ({ const Value t112323 = get(o_53103, NM(2783), SITE(75072)); truthy(t112323) ? t112323 : Value(0.0); }); add(t112324, Value((num(dt_53092) * ((g_53106 < ((num(v_53094) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_53103, NM(2783), t112325, SITE(75073)); t112325; });
if (((({ Value t112329 = get(o_53103, NM(2783), SITE(75074)); less(t112329, ({ const Value t112327 = o_53103; Value t112326 = get(t112327, NM(2784), SITE(75075)); if (t112326.none()) { t112326 = Value((3.5 + (3.0 * num(({ const Value t112328 = T4_53096; invoke(t112328, NM(1269), SITE(75077), nullptr, uint32_t(0)); }))))); set(t112327, NM(2784), t112326, SITE(75076)); } t112326; }), 1); }) && !({ Value t112330 = get(o_53103, NM(2774), SITE(75078)); less(t112330, get(T4_53096, NM(123), SITE(75079)), 1); })) && ({ Value t112335 = get(({ const Value t112331 = T4_53096; ({ const Value t112332[] = {o_53103, get(o_53103, NM(53), SITE(75080)), ({ const Value t112334 = self; Value t112333 = get(t112334, NM(126), SITE(75081)); if (!truthy(t112333)) { t112333 = Value(object()); set(t112334, NM(126), t112333, SITE(75082)); } t112333; })}; invoke(t112331, NM(91), SITE(75083), t112332, uint32_t(3)); }); }), NM(359), SITE(75084)); less(t112335, Value((25.0 + (2.0 * num(get(o_53103, NM(167), SITE(75085)))))), 1); }))) {
{
(void)({ const Value t112336 = add(get(T4_53096, NM(123), SITE(75086)), Value(0.7)); set(o_53103, NM(2774), t112336, SITE(75087)); t112336; });
Value B12_53120 = ({ const Value t112337 = self; ({ const Value t112338[] = {Value(1.0), Value(4.0), o_53103}; invoke(t112337, NM(1169), SITE(75088), t112338, uint32_t(3)); }); });
(void)({ const double t112339 = 1.0; set(get(self, NM(601), SITE(75089)), NM(760), Value(t112339), SITE(75090)); t112339; });
Value r_53121 = ({ const Value t112340 = self; ({ const Value t112341[] = {o_53103, Value(2.4), B12_53120, Value(7.0)}; invoke(t112340, NM(80), SITE(75091), t112341, uint32_t(4)); }); });
(void)({ const double t112342 = 0.0; set(get(self, NM(601), SITE(75092)), NM(760), Value(t112342), SITE(75093)); t112342; });
if (truthy(({ const Value t112344 = ({ const Value t112343 = r_53121; !truthy(t112343) ? t112343 : Value(!less(get(r_53121, NM(856), SITE(75094)), Value(0.0), 1)); }); !truthy(t112344) ? t112344 : Value(!truthy(get(r_53121, NM(2761), SITE(75095)))); }))) {
{
(void)({ const double t112345 = 0.0; set(o_53103, NM(2783), Value(t112345), SITE(75096)); t112345; });
(void)({ const double t112346 = 0.0; set(o_53103, NM(2764), Value(t112346), SITE(75097)); t112346; });
(void)({ const Value t112347 = add(get(T4_53096, NM(123), SITE(75098)), Value(7.0)); set(o_53103, NM(2781), t112347, SITE(75099)); t112347; });
(void)({ const double t112348 = 7.0; set(o_53103, NM(2701), Value(t112348), SITE(75100)); t112348; });
(void)({ const Value t112349 = self; ({ const Value t112350[] = {o_53103, r_53121, Value(2.4), (truthy(get(r_53121, NM(854), SITE(75101))) ? TX(6678) : TX(950))}; invoke(t112349, NM(2775), SITE(75102), t112350, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_53103, NM(2783), SITE(75103)), Value(0.0), 1)) {
(void)({ const Value t112351 = o_53103; const Value t112353 = get(t112351, NM(2783), SITE(75104)); const double t112354 = (num(t112353) - num(dt_53092)); set(t112351, NM(2783), Value(t112354), SITE(75105)); t112354; });
}
}
if ((((d_53104 > 0.0) && path4_53109) && less(v_53094, Value(2.0), 1))) {
{
if ((t_53112 < 2.2)) {
(void)({ const bool t112355 = true; set(T4_53096, NM(949), Value(t112355), SITE(75106)); t112355; });
}
if ((((less(N8_53095, Value(1.0), 1) && less(get(o_53103, NM(519), SITE(75107)), Value(0.0), 1)) && less(Value(t_53112), ({ const Value t112356 = self; ({ const Value t112357[] = {o_53103}; invoke(t112356, NM(1645), SITE(75108), t112357, uint32_t(1)); }); }), 0)) && ({ Value t112358 = get(o_53103, NM(2785), SITE(75109)); equal(t112358, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t112360 = less(({ const Value t112359 = T4_53096; invoke(t112359, NM(1269), SITE(75110), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_53103, NM(2785), Value(t112360), SITE(75111)); t112360; });
if (truthy(get(o_53103, NM(2785), SITE(75112)))) {
{
(void)({ const double t112361 = 4.0; set(o_53103, NM(2701), Value(t112361), SITE(75113)); t112361; });
(void)({ const double t112362 = 0.0; set(o_53103, NM(2702), Value(t112362), SITE(75114)); t112362; });
}
}
}
}
if ((((less(Value(t_53112), ({ Value t112366 = ({ double t112365 = (3.7 + (1.7 * num(({ const Value t112363 = self; invoke(t112363, NM(2606), SITE(75115), nullptr, uint32_t(0)); })))); add(Value(t112365), ({ const Value t112364[] = {o_53103}; call(G.tailOf_791, undefined, t112364, uint32_t(1)); })); }); add(t112366, Value((less(get(o_53103, NM(58), SITE(75116)), Value(7.0), 1) ? G.SOONER_811 : 0.0))); }), 0) || ((g_53106 < 1.6) && (rel_53110 > (-0.4)))) && ({ Value t112367 = get(o_53103, NM(2731), SITE(75117)); equal(t112367, ({ 0.0; undefined; })); })) && !(less(get(o_53103, NM(2764), SITE(75118)), Value(0.0), 1) && (rel_53110 < 9.0)))) {
{
Value B12_53122 = ({ const Value t112368 = self; ({ const Value t112369[] = {Value(Jmin(t_53112, 4.0)), Value((t_53112 + far7_53113)), o_53103}; invoke(t112368, NM(1169), SITE(75119), t112369, uint32_t(3)); }); });
if (truthy(({ const Value t112373 = ({ const Value t112370 = self; ({ const Value t112371[] = {o_53103, B12_53122}; invoke(t112370, NM(2780), SITE(75120), t112371, uint32_t(2)); }); }); !truthy(t112373) ? t112373 : Value(!truthy(({ const Value t112372 = get(T4_53096, NM(1990), SITE(75121)); !truthy(t112372) ? t112372 : Value((rel_53110 < 9.0)); }))); }))) {
(void)({ const Value t112374 = self; ({ const Value t112375[] = {o_53103, v_53094, N8_53095, Value(t_53112), B12_53122, Value(rel_53110)}; invoke(t112374, NM(2762), SITE(75122), t112375, uint32_t(6)); }); });
}
}
}
if ((((lat2_53108 < (num(NEAR5_53107) - 0.06)) && (rel_53110 < 12.0)) && (({ Value t112376 = get(o_53103, NM(2731), SITE(75123)); equal(t112376, ({ 0.0; undefined; })); }) || (g_53106 < 4.0)))) {
{
double g0_53123 = (1.2 + (0.22 * Jmin(num(v_53094), 14.0))); double b_53124 = ((rel_53110 > 0.0) ? ((rel_53110 * rel_53110) / (2.0 * Jmax(0.4, (g_53106 - g0_53123)))) : 0.0); double a2_53125 = Jmax(((b_53124 > 1.6) ? (b_53124 * 1.15) : 0.0), ((g_53106 < g0_53123) ? ((g0_53123 - g_53106) * 2.5) : 0.0));
if ((a2_53125 > 0.0)) {
{
(void)({ const Value t112378 = o_53103; Value t112377 = get(t112378, NM(2755), SITE(75124)); if (t112377.none()) { t112377 = get(o_53103, NM(167), SITE(75126)); set(t112378, NM(2755), t112377, SITE(75125)); } t112377; });
(void)({ const double t112383 = ({ Value t112382 = get(o_53103, NM(167), SITE(75127)); Jmax(num(t112382), ({ Value t112381 = add(v_53094, Value(1.5)); Jmin(num(t112381), num(({ Value t112380 = get(o_53103, NM(167), SITE(75128)); add(t112380, Value(((Jmin(6.0, a2_53125) + Jmax(0.0, (-num(({ const Value t112379 = get(o_53103, NM(95), SITE(75129)); truthy(t112379) ? t112379 : Value(0.0); }))))) * num(dt_53092)))); }))); })); }); set(o_53103, NM(167), Value(t112383), SITE(75130)); t112383; });
(void)(shoved_53100 = true);
}
}
}
}
if (((lat2_53108 < (num(NEAR5_53107) - 0.06)) && (g_53106 < ((rel_53110 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t112385 = o_53103; Value t112384 = get(t112385, NM(2755), SITE(75131)); if (t112384.none()) { t112384 = get(o_53103, NM(167), SITE(75133)); set(t112385, NM(2755), t112384, SITE(75132)); } t112384; });
(void)({ const double t112387 = ({ Value t112386 = get(o_53103, NM(167), SITE(75134)); Jmax(num(t112386), num(add(v_53094, Value(1.2)))); }); set(o_53103, NM(167), Value(t112387), SITE(75135)); t112387; });
(void)({ const double t112391 = ({ Value t112390 = get(o_53103, NM(77), SITE(75136)); Jmax(num(t112390), ({ Value t112389 = add(add(s2_53093, Value(half5_53105)), Value(0.9)); Jmin(num(t112389), num(({ Value t112388 = get(o_53103, NM(77), SITE(75137)); add(t112388, Value((9.0 * num(dt_53092)))); }))); })); }); set(o_53103, NM(77), Value(t112391), SITE(75138)); t112391; });
(void)(shoved_53100 = true);
}
}
}
} else {
if ((((((d_53104 < 0.0) && less(Value(lat2_53108), NEAR5_53107, 0)) && ({ Value t112392 = get(o_53103, NM(167), SITE(75139)); less(t112392, add(v_53094, Value(4.0)), 1); })) && ((g_53106 / (num(get(o_53103, NM(167), SITE(75140))) - num(v_53094))) < 1.1)) && !({ Value t112393 = get(o_53103, NM(467), SITE(75141)); less(t112393, get(T4_53096, NM(123), SITE(75142)), 1); }))) {
{
(void)({ const Value t112394 = add(get(T4_53096, NM(123), SITE(75143)), Value(5.0)); set(o_53103, NM(467), t112394, SITE(75144)); t112394; });
({ const Value t112395 = get(self, NM(2278), SITE(75145)); const Value t112397 = get(t112395, NM(97), SITE(75146)); const double t112398 = (num(t112397) + 1.0); set(t112395, NM(97), Value(t112398), SITE(75147)); t112398; });
(void)({ const Value t112399 = self; ({ const Value t112400[] = {o_53103, Value(((rel_53110 < (-8.0)) ? G.LONG_751 : G.DOUBLE_752)), TX(6680)}; invoke(t112399, NM(2112), SITE(75148), t112400, uint32_t(3)); }); });
}
}
}
if (((((((((g_53106 < 0.6) && !truthy(({ const Value t112401 = self; ({ const Value t112402[] = {Value(d_53104), Value(half5_53105), Value(rel_53110)}; invoke(t112401, NM(928), SITE(75149), t112402, uint32_t(3)); }); }))) && (lat2_53108 > 0.02)) && (lat2_53108 < 1.3)) && less(Value(std::fabs((num(goal_53098) - num(get(o_53103, NM(53), SITE(75150)))))), NEAR5_53107, 0)) && (std::fabs((num(goal_53098) - num(me_53097))) > 0.06)) && ({ double t112403 = Jsign((num(goal_53098) - num(me_53097))); (t112403 == Jsign((num(get(o_53103, NM(53), SITE(75151))) - num(me_53097)))); })) && !({ Value t112404 = get(o_53103, NM(2774), SITE(75152)); less(t112404, get(T4_53096, NM(123), SITE(75153)), 1); }))) {
{
(void)({ const Value t112405 = add(get(T4_53096, NM(123), SITE(75154)), Value(2.0)); set(o_53103, NM(2774), t112405, SITE(75155)); t112405; });
({ const Value t112406 = get(self, NM(2278), SITE(75156)); const Value t112408 = get(t112406, NM(2765), SITE(75157)); const double t112409 = (num(t112408) + 1.0); set(t112406, NM(2765), Value(t112409), SITE(75158)); t112409; });
(void)({ const double t112410 = 1.0; set(self, NM(2217), Value(t112410), SITE(75159)); t112410; });
(void)({ const Value t112411 = TX(747); set(self, NM(1271), t112411, SITE(75160)); t112411; });
(void)({ const Value t112412 = self; ({ const Value t112413[] = {o_53103, Value(G.LONG_751), TX(6675), Value(0.05), Value(true)}; invoke(t112412, NM(2112), SITE(75161), t112413, uint32_t(5)); }); });
double up6_53126 = (less(goal_53098, me_53097, 1) ? 1.0 : (-1.0)); Value h4_53127 = ({ const Value t112414[] = {T4_53096}; call(G.halfOf_800, undefined, t112414, uint32_t(1)); }); double z0_53128 = ({ double t112415 = G.OURS_230; (t112415 + (G.LANE_229 * num(goal_53098))); });
(void)({ const Value t112416 = o_53103; set(get(self, NM(601), SITE(75162)), NM(295), t112416, SITE(75163)); t112416; });
Value r_53129 = ({ const Value t112417 = get(self, NM(601), SITE(75164)); ({ const Value t112418[] = {o_53103, Value(0.35), made(SHAPE(1343), {Value((z0_53128 - num(h4_53127))), add(Value(z0_53128), h4_53127)}), Value(2.5)}; invoke(t112417, NM(355), SITE(75165), t112418, uint32_t(4)); }); });
(void)({ const Value t112419 = null; set(get(self, NM(601), SITE(75166)), NM(295), t112419, SITE(75167)); t112419; });
if (truthy(({ const Value t112423 = r_53129; !truthy(t112423) ? t112423 : Value(((({ Value t112422 = get(r_53129, NM(108), SITE(75168)); (num(t112422) - num(({ const Value t112420 = get(self, NM(601), SITE(75169)); ({ const Value t112421[] = {o_53103}; invoke(t112420, NM(108), SITE(75170), t112421, uint32_t(1)); }); }))); }) * up6_53126) > 0.0)); }))) {
(void)({ const Value t112424 = self; ({ const Value t112425[] = {o_53103, r_53129, Value(0.35), TX(950)}; invoke(t112424, NM(2775), SITE(75171), t112425, uint32_t(4)); }); });
} else {
(void)({ const double t112426 = ((d_53104 > 0.0) ? 1.0 : (-1.0)); set(o_53103, NM(2786), Value(t112426), SITE(75172)); t112426; });
}
}
}
if (truthy(get(o_53103, NM(2786), SITE(75173)))) {
{
if (((g_53106 > 1.6) || ((lat2_53108 > 1.3) && (std::fabs((num(goal_53098) - num(get(o_53103, NM(53), SITE(75174))))) > 1.0)))) {
(void)({ const double t112427 = 0.0; set(o_53103, NM(2786), Value(t112427), SITE(75175)); t112427; });
} else {
if (less(get(o_53103, NM(2786), SITE(75176)), Value(0.0), 1)) {
(void)({ const Value t112428 = o_53103; const Value t112430 = get(t112428, NM(167), SITE(75177)); const Value t112431 = add(t112430, Value((8.0 * num(dt_53092)))); set(t112428, NM(167), t112431, SITE(75178)); t112431; });
} else {
(void)({ const double t112435 = Jmax(0.0, ({ Value t112434 = get(o_53103, NM(167), SITE(75179)); (num(t112434) - (num(({ const Value t112432[] = {Value((9.2 + Jmin(0.0, num(({ const Value t112433 = get(o_53103, NM(95), SITE(75180)); truthy(t112433) ? t112433 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_222, undefined, t112432, uint32_t(3)); })) * num(dt_53092))); })); set(o_53103, NM(167), Value(t112435), SITE(75181)); t112435; });
}
}
}
}
}
} else {
(void)({ const Value t112436 = self; ({ const Value t112437[] = {o_53103, dt_53092, s2_53093, v_53094, Value(d_53104), Value(half5_53105)}; invoke(t112436, NM(2787), SITE(75182), t112437, uint32_t(6)); }); });
}
}
}
if (shoved_53100) {
{
Value l_53130 = ({ const Value t112440 = ({ const Value t112438 = get(T4_53096, NM(183), SITE(75183)); ({ const Value t112439[] = {Value(function(w7959, "", 1, {s2_53093, me_53097}, 2))}; invoke(t112438, NM(52), SITE(75184), t112439, uint32_t(1)); }); }); ({ const Value t112441[] = {Value(function(w7960, "", 2, {}, 2))}; invoke(t112440, NM(67), SITE(75185), t112441, uint32_t(1)); }); });
{ double i_53134 = 1.0;
for (; ({ double t112443 = i_53134; less(Value(t112443), lengthOf(l_53130, SITE(75186)), 0); }); (i_53134 = (i_53134 + 1.0))) {
{
Value p_53135 = element(l_53130, (i_53134 - 1.0)); Value q2_53136 = element(l_53130, i_53134); Value need3_53137 = add(({ Value t112445 = get(p_53135, NM(77), SITE(75187)); add(t112445, Value((num(({ Value t112444 = get(p_53135, NM(58), SITE(75188)); add(t112444, get(q2_53136, NM(58), SITE(75189))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_53136, NM(77), SITE(75190)), need3_53137, 0)) {
{
(void)({ const double t112447 = Jmin(num(need3_53137), num(({ Value t112446 = get(q2_53136, NM(77), SITE(75191)); add(t112446, Value((9.0 * num(dt_53092)))); }))); set(q2_53136, NM(77), Value(t112447), SITE(75192)); t112447; });
(void)({ const Value t112449 = q2_53136; Value t112448 = get(t112449, NM(2755), SITE(75193)); if (t112448.none()) { t112448 = get(q2_53136, NM(167), SITE(75195)); set(t112449, NM(2755), t112448, SITE(75194)); } t112448; });
(void)({ const double t112451 = ({ Value t112450 = get(q2_53136, NM(167), SITE(75196)); Jmax(num(t112450), num(get(p_53135, NM(167), SITE(75197)))); }); set(q2_53136, NM(167), Value(t112451), SITE(75198)); t112451; });
(void)({ const double t112453 = Jmax(num(({ const Value t112452 = get(q2_53136, NM(2764), SITE(75199)); truthy(t112452) ? t112452 : Value(0.0); })), 1.0); set(q2_53136, NM(2764), Value(t112453), SITE(75200)); t112453; });
}
}
}
} }
}
}
return undefined;
}
// swing 23619
Value w8000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53335 = c[0]; 
return Value(Jmin(0.2, (({ double t113127 = std::fabs(num(({ const Value t113126 = ({ Value t113124; t113124 = ({ const Value t113125 = get(o_53335, NM(608), SITE(75901)); if (t113125.none()) goto L113123; get(t113125, NM(602), SITE(75902)); }); L113123: t113124; }); truthy(t113126) ? t113126 : Value(0.0); }))); (t113127 * num(get(o_53335, NM(58), SITE(75903)))); }) * 0.1)));
}
// mid2 24843
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53733 = c[0]; Value b_53734 = c[1]; Value u_53735 = c[2]; 
return listed({({ const Value t114547[] = {element(a2_53733, 0.0), element(b_53734, 0.0), u_53735}; call(G.mix4_855, undefined, t114547, uint32_t(3)); }), ({ const Value t114548[] = {element(a2_53733, 1.0), element(b_53734, 1.0), u_53735}; call(G.mix4_855, undefined, t114548, uint32_t(3)); })});
}
// function 28712
Value w8220(const Call& c) { (void)c;     Value p_54131 = c[0]; 
return element(p_54131, 1.0);
}
// runs 29204
Value w8253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54272 = c[0]; Value b_54273 = c[1]; Value side7_54274 = c[2]; 
Value w_54275 = get(self, NM(4), SITE(78057)); Value cut3_54276 = Value(array()); Value cap4_54277 = Value(function(w8254, "cap4", 2, {side7_54274, self}, 2));
for (Walk t115450(({ const Value t115452 = self; ({ const Value t115453[] = {a2_54272, b_54273, side7_54274}; invoke(t115452, NM(1067), SITE(78058), t115453, uint32_t(3)); }); })); t115450.next();) { const Value t115451 = listOf(t115450.now()); Value x02_54280 = element(t115451, 0.0); Value x12_54281 = element(t115451, 1.0);
{ Value x_54282 = x02_54280;
for (; less(x_54282, x12_54281, 0); ) {
{
Value R3_54283 = ({ Value t115457 = get(get(w_54275, NM(78), SITE(78059)), NM(392), SITE(78060)); element(t115457, get(({ const Value t115455 = w_54275; ({ const Value t115456[] = {add(x_54282, Value(10.0))}; invoke(t115455, NM(87), SITE(78061), t115456, uint32_t(1)); }); }), NM(89), SITE(78062))); }); Value e_54284 = (truthy(get(R3_54283, NM(432), SITE(78063))) ? Value(Jmin(num(x12_54281), ((std::floor((num(add(x_54282, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_54281); Value k_54285 = (truthy(get(R3_54283, NM(432), SITE(78065))) ? ({ const Value t115458[] = {get(w_54275, NM(106), SITE(78064)), Value(646.0), Value(std::floor((num(add(x_54282, Value(10.0))) / 2600.0)))}; call(G.hash_226, undefined, t115458, uint32_t(3)); }) : Value(0.0)); Value A3_54286 = x_54282; Value B12_54287 = e_54284; Value l_54288 = ({ const bool t115460 = equal(x_54282, x02_54280); !t115460 ? Value(t115460) : ({ const Value t115459[] = {x_54282, Value((-6.0))}; call(cap4_54277, undefined, t115459, uint32_t(2)); }); }); Value r_54289 = ({ const bool t115462 = equal(e_54284, x12_54281); !t115462 ? Value(t115462) : ({ const Value t115461[] = {e_54284, Value(6.0)}; call(cap4_54277, undefined, t115461, uint32_t(2)); }); });
(void)({ const Value t115463 = cut3_54276; ({ const Value t115464[] = {made(SHAPE(1410), {A3_54286, B12_54287, Value((less(k_54285, Value(0.4), 0) ? 0.0 : (less(k_54285, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w8255, "up", 1, {l_54288, A3_54286, r_54289, B12_54287}, 2))})}; invoke(t115463, NM(2), SITE(78066), t115464, uint32_t(1)); }); });
(void)(x_54282 = e_54284);
}
} }
}
return cut3_54276;
}
// step 29636
Value w8319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54497 = c[0]; 
Value D9_54498 = get(get(self, NM(221), SITE(78411)), NM(862), SITE(78412)); Value near13_54499 = (truthy(get(get(self, NM(873), SITE(78419)), NM(917), SITE(78420))) ? ({ const Value t115932 = ({ const Value t115931 = get(self, NM(873), SITE(78413)); invoke(t115931, NM(270), SITE(78414), nullptr, uint32_t(0)); }); ({ const Value t115933[] = {Value(function(w8320, "", 1, {}, 2))}; invoke(t115932, NM(55), SITE(78415), t115933, uint32_t(1)); }); }) : ({ const Value t115935 = ({ const Value t115934 = get(self, NM(873), SITE(78416)); invoke(t115934, NM(270), SITE(78417), nullptr, uint32_t(0)); }); ({ const Value t115936[] = {Value(function(w8321, "", 1, {D9_54498}, 2))}; invoke(t115935, NM(55), SITE(78418), t115936, uint32_t(1)); }); }));
(void)({ const Value t115939 = ({ const Value t115937[] = {({ Value t115938 = get(self, NM(371), SITE(78421)); add(t115938, Value((truthy(near13_54499) ? (num(dt_54497) / 0.45) : ((-num(dt_54497)) / 0.7)))); })}; call(G.clamp5_1049, undefined, t115937, uint32_t(1)); }); set(self, NM(371), t115939, SITE(78422)); t115939; });
(void)({ const Value t115942 = ({ const Value t115940 = get(self, NM(554), SITE(78423)); ({ const Value t115941[] = {Value(function(w8322, "", 1, {}, 2))}; invoke(t115940, NM(52), SITE(78424), t115941, uint32_t(1)); }); }); set(self, NM(554), t115942, SITE(78425)); t115942; });
if (truthy(({ Value t115944; t115944 = ({ const Value t115945 = get(self, NM(2818), SITE(78426)); if (t115945.none()) goto L115943; get(t115945, NM(928), SITE(78427)); }); L115943: t115944; }))) {
(void)({ const Value t115946 = null; set(self, NM(2818), t115946, SITE(78428)); t115946; });
}
(void)({ const Value t115949 = ({ const Value t115947 = get(self, NM(959), SITE(78429)); ({ const Value t115948[] = {Value(function(w8323, "", 1, {}, 2))}; invoke(t115947, NM(16), SITE(78430), t115948, uint32_t(1)); }); }); set(self, NM(959), t115949, SITE(78431)); t115949; });
(void)({ const Value t115952 = ({ const Value t115950[] = {Value(0.0), Value((num(({ const Value t115951 = get(self, NM(2819), SITE(78432)); truthy(t115951) ? t115951 : Value(0.0); })) - num(dt_54497)))}; call(G.max6_1043, undefined, t115950, uint32_t(2)); }); set(self, NM(2819), t115952, SITE(78433)); t115952; });
return undefined;
}
// function 30563
Value w8380(const Call& c) { Globals& G = *now_; (void)c;   const Value x_54699 = c.fn->held_()[0]; const Value len2_54684 = c.fn->held_()[1]; const Value lane3_54683 = c.fn->held_()[2]; const bool rest5_54688 = truthy(c.fn->held_()[3]);  const Value t116808 = listOf(c[0]); Value s2_54700 = element(t116808, 0.0); Value n3_54701 = element(t116808, 1.0); Value t116809 = element(t116808, 2.0); if (t116809.undef()) t116809 = Value(0.0); Value in__54702 = t116809; 
return Value((less(s2_54700, x_54699, 1) ? ({ double t116813 = (num(s2_54700) - num(x_54699)); (t116813 >= (({ double t116812 = (num(add(n3_54701, len2_54684)) / 2.0); (t116812 + ({ double t116811 = G.KEEP3_1004; Jmax(Jmax(t116811, num(add(({ const Value t116810[] = {len2_54684}; call(G.need_1025, undefined, t116810, uint32_t(1)); }), Value(0.15)))), num(in__54702)); })); }) - 0.01)); }) : (({ double t116818 = (num(x_54699) - num(s2_54700)); (t116818 >= ({ double t116817 = (num(add(n3_54701, len2_54684)) / 2.0); (t116817 + ({ Value t116816 = ({ const Value t116814[] = {len2_54684}; call(G.into_1023, undefined, t116814, uint32_t(1)); }); Jmax(num(t116816), num(add(({ const Value t116815[] = {n3_54701}; call(G.need_1025, undefined, t116815, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_54683, TX(1108)) || rest5_54688) || less(len2_54684, Value(5.6), 0)))));
}
// function 30714
Value w8398(const Call& c) { (void)c;   const Value t_54796 = c.fn->held_()[0];  Value e_54797 = c[0]; 
return Value(({ Value t117259 = get(e_54797, NM(82), SITE(79623)); f755(t117259, get(t_54796, NM(82), SITE(79624)), Value(0.05), Value(0.05)); }));
}
// function 36057
Value w8546(const Call& c) { (void)c;   const Value q2_55233 = c.fn->held_()[0]; const Value S37_55224 = c.fn->held_()[1];   
return ({ const Value t119609 = ({ const Value t119608 = ({ const Value t119606 = q2_55233; ({ const Value t119607[] = {Value(function(w8547, "", 1, {}, 2))}; invoke(t119606, NM(304), SITE(81340), t119607, uint32_t(1)); }); }); truthy(t119608) ? t119608 : get(get(S37_55224, NM(939), SITE(81341)), NM(787), SITE(81342)); }); truthy(t119609) ? t119609 : Value(less(get(get(S37_55224, NM(939), SITE(81343)), NM(947), SITE(81344)), Value(0.6), 1)); });
}
// function 36241
static Sleeper g8565(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55292 = c[0]; 
Value a2_55293 = ({ const Value t119967 = S37_55292; ({ const Value t119968[] = {TX(718)}; invoke(t119967, NM(920), SITE(81605), t119968, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119969 = a2_55293; ({ const Value t119970[] = {get(S37_55292, NM(7), SITE(81606)), get(S37_55292, NM(108), SITE(81607))}; invoke(t119969, NM(918), SITE(81608), t119970, uint32_t(2)); }); })});
(void)({ const Value t119971 = TX(629); set(a2_55293, NM(458), t119971, SITE(81609)); t119971; });
(void)(co_await Each{({ const Value t119972 = a2_55293; ({ const Value t119973[] = {TX(629), ({ const Value t119974 = S37_55292; ({ const Value t119975[] = {Value(20.0), Value(50.0)}; invoke(t119974, NM(115), SITE(81610), t119975, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t119972, NM(922), SITE(81611), t119973, uint32_t(3)); }); })});
(void)({ const double t119976 = 0.0; set(a2_55293, NM(458), Value(t119976), SITE(81612)); t119976; });
(void)(co_await Each{({ const Value t119977 = a2_55293; ({ const Value t119978[] = {TX(686), Value(1.4)}; invoke(t119977, NM(922), SITE(81613), t119978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119979 = a2_55293; invoke(t119979, NM(924), SITE(81614), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36283
Value w8571(const Call& c) { (void)c;     Value a2_55306 = c[0]; 
return ({ const Value t120066 = a2_55306; ({ const Value t120067[] = {Value(1.0)}; invoke(t120066, NM(924), SITE(81665), t120067, uint32_t(1)); }); });
}
// deepIn 36925
Value w8583(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55349 = c[0]; Value x_55350 = c[1]; Value z_55351 = c[2]; Value w_55352 = c[3]; Value d_55353 = c[4]; 
return ({ const Value t120226 = ({ const Value t120223 = ({ const Value t120220 = get(L3_55349, NM(846), SITE(81778)); !truthy(t120220) ? t120220 : Value(!equal(get(get(L3_55349, NM(929), SITE(81779)), NM(56), SITE(81780)), TX(41))); }); !truthy(t120223) ? t120223 : Value(({ Value t120222 = ({ const Value t120221[] = {Value((num(x_55350) - num(get(get(L3_55349, NM(846), SITE(81781)), NM(7), SITE(81782)))))}; call(G.abs6_1144, undefined, t120221, uint32_t(1)); }); less(t120222, add(Value((num(get(get(L3_55349, NM(846), SITE(81783)), NM(58), SITE(81784))) / 2.0)), w_55352), 0); })); }); !truthy(t120226) ? t120226 : Value(({ Value t120225 = ({ const Value t120224[] = {Value((num(z_55351) - num(get(get(L3_55349, NM(846), SITE(81785)), NM(108), SITE(81786)))))}; call(G.abs6_1144, undefined, t120224, uint32_t(1)); }); less(t120225, add(Value(0.8), d_55353), 0); })); });
}
// constructor 37030
Value w8588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55362 = c[0]; Value o_55363 = c[1]; Value x_55364 = c[2]; Value z_55365 = c[3]; 
(void)({ const Value t120239 = global(NM(50), SITE(81797)); ({ const Value t120240[] = {self, made(SHAPE(1438), {S37_55362, x_55364, z_55365, Value(1.0), TX(61), Value(0.0), Value(({ const Value t120241 = get(S37_55362, NM(873), SITE(81798)); const Value t120243 = get(t120241, NM(2834), SITE(81799)); const double t120244 = (num(t120243) + 1.0); set(t120241, NM(2834), Value(t120244), SITE(81800)); t120244; }))}), o_55363}; invoke(t120239, NM(427), SITE(81801), t120240, uint32_t(3)); }); });
return self;
}
// moved 37153
Value w8596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55405 = c[0]; Value v_55406 = c[1]; 
(void)({ const Value t120396 = add(({ const Value t120395 = get(self, NM(80), SITE(81938)); truthy(t120395) ? t120395 : Value(0.0); }), q2_55405); set(self, NM(80), t120396, SITE(81939)); t120396; });
(void)({ const bool t120397 = less(v_55406, Value(2.4), 1); set(self, NM(336), Value(t120397), SITE(81940)); t120397; });
(void)({ const Value t120404 = (truthy(get(self, NM(946), SITE(81948))) ? get(self, NM(80), SITE(81941)) : Value(({ double t120403 = ({ double t120401 = ({ Value t120400 = get(self, NM(80), SITE(81942)); (num(t120400) / ({ double t120399 = (truthy(get(self, NM(336), SITE(81943))) ? 1.05 : 0.72); (t120399 * (truthy(({ const Value t120398 = get(get(self, NM(873), SITE(81944)), NM(917), SITE(81945)); !truthy(t120398) ? t120398 : Value(!truthy(get(self, NM(431), SITE(81946)))); })) ? 1.5 : 1.0)); })); }); (t120401 * num(G.PI8_1166)); }); (t120403 / num(({ const Value t120402 = get(self, NM(135), SITE(81947)); truthy(t120402) ? t120402 : Value(1.0); }))); }))); set(self, NM(111), t120404, SITE(81949)); t120404; });
return undefined;
}
// function 38037
Value w8735(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55866 = c[0]; 
return ({ const Value t121823 = self; ({ const Value t121824[] = {a2_55866}; invoke(t121823, NM(852), SITE(83238), t121824, uint32_t(1)); }); });
}
// bin 38331
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value K_56188 = c[0]; Value a2_56189 = c[1]; Value x_56190 = c[2]; Value y_56191 = c[3]; Value m3_56192 = c[4]; Value t_56193 = c[5]; Value line8_56194 = c[6]; 
Value P14_56195 = ({ const Value t122258[] = {K_56188, a2_56189, x_56190, y_56191, m3_56192, line8_56194}; call(G.pen2_1186, undefined, t122258, uint32_t(6)); });
if (truthy(get(a2_56189, NM(945), SITE(83481)))) {
(void)({ const Value t122259 = P14_56195; ({ const Value t122260[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t122261[] = {TX(6809)}; call(t_56193, undefined, t122261, uint32_t(1)); })}; invoke(t122259, NM(82), SITE(83482), t122260, uint32_t(5)); }); });
} else {
{
(void)({ const Value t122262 = P14_56195; ({ const Value t122263[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t122264[] = {TX(6809)}; call(t_56193, undefined, t122264, uint32_t(1)); })}; invoke(t122262, NM(82), SITE(83483), t122263, uint32_t(5)); }); });
(void)({ const Value t122265 = P14_56195; ({ const Value t122266[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t122267[] = {TX(6810)}; call(t_56193, undefined, t122267, uint32_t(1)); })}; invoke(t122265, NM(82), SITE(83484), t122266, uint32_t(5)); }); });
}
}
return undefined;
}
// function 40903
Value w8898(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_56811 = c.fn->held_()[0];  Value x_56812 = c[0]; 
double i_56813 = 0.0;
while ((({ double t123752 = i_56813; (t123752 < (num(lengthOf(P14_56811, SITE(84618))) - 2.0)); }) && less(x_56812, element(element(P14_56811, (i_56813 + 1.0)), 0.0), 1))) {
(i_56813 = (i_56813 + 1.0));
}
const Value t123753 = listOf(element(P14_56811, i_56813)); Value a2_56814 = element(t123753, 0.0); Value p_56815 = element(t123753, 1.0); const Value t123754 = listOf(element(P14_56811, (i_56813 + 1.0))); Value b_56816 = element(t123754, 0.0); Value q2_56817 = element(t123754, 1.0); Value t_56818 = ({ const Value t123755[] = {Value(({ double t123756 = (num(x_56812) - num(a2_56814)); (t123756 / (num(b_56816) - num(a2_56814))); }))}; call(G.clamp7_1234, undefined, t123755, uint32_t(1)); });
return add(p_56815, Value(({ double t123757 = (((num(q2_56817) - num(p_56815)) * num(t_56818)) * num(t_56818)); (t123757 * (3.0 - (2.0 * num(t_56818)))); })));
}
// draw 41352
Value w8907(const Call& c) { (void)c;     Value x_56876 = c[0]; Value w_56877 = c[1]; Value h4_56878 = c[2]; Value r_56879 = c[3]; 
double W8_56880 = 160.0; double H6_56881 = Jround(((160.0 * num(h4_56878)) / num(w_56877))); Value o_56882 = ({ const Value t123857 = x_56876; ({ const Value t123858[] = {Value(W8_56880), Value(H6_56881)}; invoke(t123857, NM(628), SITE(84665), t123858, uint32_t(2)); }); }); Value q2_56883 = ({ const Value t123859 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t123860[] = {Value(function(w8908, "", 0, {r_56879}, 2))}; invoke(t123859, NM(16), SITE(84666), t123860, uint32_t(1)); }); });
{ double j_56885 = 0.0;
for (; (j_56885 < H6_56881); (j_56885 = (j_56885 + 1.0))) {
{ double i_56886 = 0.0;
for (; (i_56886 < W8_56880); (i_56886 = (i_56886 + 1.0))) {
{
double u_56887 = (i_56886 / 26.0); double v_56888 = (j_56885 / 26.0);
for (Walk t123863(q2_56883); t123863.next();) { const Value t123864 = listOf(t123863.now()); Value a2_56892 = element(t123864, 0.0); Value b_56893 = element(t123864, 1.0); Value c3_56894 = element(t123864, 2.0); Value d_56895 = element(t123864, 3.0);
{
double U2_56896 = ({ double t123865 = u_56887; (t123865 + (0.8 * std::sin(num(add(Value(((v_56888 * num(c3_56894)) * 1.4)), a2_56892))))); });
(void)(v_56888 = ({ double t123866 = v_56888; (t123866 + (0.8 * std::sin(num(add(Value(((u_56887 * num(d_56895)) * 1.4)), b_56893))))); }));
(void)(u_56887 = U2_56896);
}
}
double t_56889 = ({ double t123867 = (u_56887 * 0.55); (t123867 + (v_56888 * 0.4)); }); double k_56890 = (({ double t123868 = (j_56885 * W8_56880); (t123868 + i_56886); }) * 4.0); double dark5_56891 = (0.62 + (0.2 * std::sin(v_56888)));
(void)({ const double t123869 = ((255.0 * dark5_56891) * (0.36 + (0.34 * std::cos((6.283 * t_56889))))); put(get(o_56882, NM(629), SITE(84667)), Value(k_56890), Value(t123869)); t123869; });
(void)({ const double t123870 = ((255.0 * dark5_56891) * (0.36 + (0.34 * std::cos((6.283 * (t_56889 + 0.33)))))); put(get(o_56882, NM(629), SITE(84668)), Value((k_56890 + 1.0)), Value(t123870)); t123870; });
(void)({ const double t123871 = ((255.0 * dark5_56891) * (0.45 + (0.36 * std::cos((6.283 * (t_56889 + 0.62)))))); put(get(o_56882, NM(629), SITE(84669)), Value((k_56890 + 2.0)), Value(t123871)); t123871; });
(void)({ const double t123872 = 255.0; put(get(o_56882, NM(629), SITE(84670)), Value((k_56890 + 3.0)), Value(t123872)); t123872; });
}
} }
} }
Value c2_56884 = ({ const Value t123873 = global(NM(5), SITE(84671)); ({ const Value t123874[] = {TX(18)}; invoke(t123873, NM(39), SITE(84672), t123874, uint32_t(1)); }); });
(void)({ const double t123875 = W8_56880; set(c2_56884, NM(27), Value(t123875), SITE(84673)); t123875; });
(void)({ const double t123876 = H6_56881; set(c2_56884, NM(40), Value(t123876), SITE(84674)); t123876; });
(void)({ const Value t123879 = ({ const Value t123877 = c2_56884; ({ const Value t123878[] = {TX(19)}; invoke(t123877, NM(41), SITE(84675), t123878, uint32_t(1)); }); }); ({ const Value t123880[] = {o_56882, Value(0.0), Value(0.0)}; invoke(t123879, NM(630), SITE(84676), t123880, uint32_t(3)); }); });
(void)({ const Value t123881 = TX(1491); set(x_56876, NM(1108), t123881, SITE(84677)); t123881; });
(void)({ const Value t123882 = x_56876; ({ const Value t123883[] = {c2_56884, Value(0.0), Value(0.0), w_56877, h4_56878}; invoke(t123882, NM(46), SITE(84678), t123883, uint32_t(5)); }); });
return undefined;
}
// other 41521
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value i_56990 = c[0]; Value t124067 = c[1]; if (t124067.undef()) t124067 = Value(0.0); Value id_56991 = t124067; Value t124068 = c[2]; if (t124068.undef()) t124068 = ({ const Value t124069[] = {i_56990}; call(G.worn_1268, undefined, t124069, uint32_t(1)); }); Value not_56992 = t124068; 
Value l_56993 = element(G.PAINTS_1257, i_56990); Value own8_56994 = ({ Value t124071; t124071 = ({ const Value t124072 = element(G.KNOWN2_1271, id_56991); if (t124072.none()) goto L124070; element(t124072, i_56990); }); L124070: t124071; });
if (!looseEqual(own8_56994, null)) {
return element(l_56993, own8_56994);
}
double n3_56995 = ({ double t124074 = std::fabs((({ double t124073 = (num(id_56991) * 7.0); (t124073 + (num(i_56990) * 3.0)); }) + 1.0)); Jmod(t124074, num(lengthOf(l_56993, SITE(84766)))); });
if (equal(element(l_56993, n3_56995), not_56992)) {
(void)(n3_56995 = ({ double t124075 = (n3_56995 + 1.0); Jmod(t124075, num(lengthOf(l_56993, SITE(84767)))); }));
}
return element(l_56993, n3_56995);
}
// nums 41712
Value w8942(const Call& c) { (void)c;     Value t_57035 = c[0]; 
return ({ const Value t124173 = ({ const Value t124172 = ({ const Value t124170 = t_57035; ({ const Value t124171[] = {regex(TX(1398), "g")}; invoke(t124170, NM(1045), SITE(84809), t124171, uint32_t(1)); }); }); truthy(t124172) ? t124172 : Value(array()); }); ({ const Value t124174[] = {Value(function(w8943, "", 1, {}, 2))}; invoke(t124173, NM(16), SITE(84810), t124174, uint32_t(1)); }); });
}
// rgb4 44789
Value w9004(const Call& c) { (void)c;     Value h4_57204 = c[0]; 
return ({ const Value t124572 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124573[] = {Value(function(w9005, "", 1, {h4_57204}, 2))}; invoke(t124572, NM(16), SITE(85047), t124573, uint32_t(1)); }); });
}
// mesh 46133
Value w9022(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1581;
}
// snowman 49752
Value w9390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58938 = c[0]; Value P14_58939 = c[1]; Value r_58940 = c[2]; Value thumb_58941 = c[3]; 
Value w_58942 = get(c2_58938, NM(162), SITE(87536));
(void)({ const Value t128590 = ({ const Value t128589[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_58939, undefined, t128589, uint32_t(1)); }); set(c2_58938, NM(25), t128590, SITE(87537)); t128590; });
for (Walk t128591(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t128591.next();) { const Value t128592 = listOf(t128591.now()); Value y_58943 = element(t128592, 0.0); Value R3_58944 = element(t128592, 1.0);
{
(void)({ const Value t128593 = c2_58938; invoke(t128593, NM(159), SITE(87538), nullptr, uint32_t(0)); });
(void)({ const Value t128594 = c2_58938; ({ const Value t128595[] = {Value(0.0), y_58943, R3_58944, Value(0.0), Value(G.TAU26_1471)}; invoke(t128594, NM(175), SITE(87539), t128595, uint32_t(5)); }); });
(void)({ const Value t128596 = c2_58938; invoke(t128596, NM(161), SITE(87540), nullptr, uint32_t(0)); });
(void)({ const double t128597 = (num(w_58942) * 0.7); set(c2_58938, NM(162), Value(t128597), SITE(87541)); t128597; });
(void)({ const Value t128598 = c2_58938; invoke(t128598, NM(163), SITE(87542), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128600 = ({ const Value t128599[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_58939, undefined, t128599, uint32_t(1)); }); set(c2_58938, NM(25), t128600, SITE(87543)); t128600; });
(void)({ const Value t128601 = c2_58938; invoke(t128601, NM(159), SITE(87544), nullptr, uint32_t(0)); });
(void)({ const Value t128602 = c2_58938; ({ const Value t128603[] = {Value(0.2), Value(1.74)}; invoke(t128602, NM(166), SITE(87545), t128603, uint32_t(2)); }); });
(void)({ const Value t128604 = c2_58938; ({ const Value t128605[] = {Value(0.52), Value(1.68)}; invoke(t128604, NM(165), SITE(87546), t128605, uint32_t(2)); }); });
(void)({ const Value t128606 = c2_58938; ({ const Value t128607[] = {Value(0.21), Value(1.64)}; invoke(t128606, NM(165), SITE(87547), t128607, uint32_t(2)); }); });
(void)({ const Value t128608 = c2_58938; invoke(t128608, NM(161), SITE(87548), nullptr, uint32_t(0)); });
(void)({ const Value t128610 = ({ const Value t128609[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_58939, undefined, t128609, uint32_t(1)); }); set(c2_58938, NM(25), t128610, SITE(87549)); t128610; });
(void)({ const Value t128611 = c2_58938; invoke(t128611, NM(159), SITE(87550), nullptr, uint32_t(0)); });
(void)({ const Value t128612 = c2_58938; ({ const Value t128613[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU26_1471)}; invoke(t128612, NM(175), SITE(87551), t128613, uint32_t(5)); }); });
for (Walk t128614(listed({Value(1.05), Value(1.25)})); t128614.next();) { Value y_58945 = t128614.now();
{
(void)({ const Value t128615 = c2_58938; ({ const Value t128616[] = {Value(0.34), y_58945}; invoke(t128615, NM(166), SITE(87552), t128616, uint32_t(2)); }); });
(void)({ const Value t128617 = c2_58938; ({ const Value t128618[] = {Value(0.32), y_58945, Value(0.035), Value(0.0), Value(G.TAU26_1471)}; invoke(t128617, NM(175), SITE(87553), t128618, uint32_t(5)); }); });
}
}
(void)({ const Value t128619 = c2_58938; invoke(t128619, NM(161), SITE(87554), nullptr, uint32_t(0)); });
if (less(r_58940, Value(0.6), 0)) {
{
(void)({ const Value t128620 = c2_58938; ({ const Value t128621[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t128620, NM(44), SITE(87555), t128621, uint32_t(4)); }); });
(void)({ const Value t128622 = c2_58938; ({ const Value t128623[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t128622, NM(44), SITE(87556), t128623, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t128625 = ({ const Value t128624[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_58939, undefined, t128624, uint32_t(1)); }); set(c2_58938, NM(25), t128625, SITE(87557)); t128625; });
(void)({ const Value t128626 = c2_58938; invoke(t128626, NM(159), SITE(87558), nullptr, uint32_t(0)); });
(void)({ const Value t128627 = c2_58938; ({ const Value t128628[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t128627, NM(175), SITE(87559), t128628, uint32_t(5)); }); });
(void)({ const Value t128629 = c2_58938; invoke(t128629, NM(161), SITE(87560), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128631 = ({ const Value t128630[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_58939, undefined, t128630, uint32_t(1)); }); set(c2_58938, NM(158), t128631, SITE(87561)); t128631; });
(void)({ const double t128632 = Jmax(0.05, num(w_58942)); set(c2_58938, NM(162), Value(t128632), SITE(87562)); t128632; });
(void)({ const Value t128633 = c2_58938; invoke(t128633, NM(159), SITE(87563), nullptr, uint32_t(0)); });
(void)({ const Value t128634 = c2_58938; ({ const Value t128635[] = {Value((-0.3)), Value(1.3)}; invoke(t128634, NM(166), SITE(87564), t128635, uint32_t(2)); }); });
(void)({ const Value t128636 = c2_58938; ({ const Value t128637[] = {Value((-0.75)), Value(1.05)}; invoke(t128636, NM(165), SITE(87565), t128637, uint32_t(2)); }); });
if (truthy(thumb_58941)) {
{
(void)({ const Value t128638 = c2_58938; ({ const Value t128639[] = {Value(0.3), Value(1.28)}; invoke(t128638, NM(166), SITE(87566), t128639, uint32_t(2)); }); });
(void)({ const Value t128640 = c2_58938; ({ const Value t128641[] = {Value(0.8), Value(1.36)}; invoke(t128640, NM(165), SITE(87567), t128641, uint32_t(2)); }); });
(void)({ const Value t128642 = c2_58938; ({ const Value t128643[] = {Value(0.84), Value(1.58)}; invoke(t128642, NM(165), SITE(87568), t128643, uint32_t(2)); }); });
(void)({ const Value t128644 = c2_58938; ({ const Value t128645[] = {Value(0.8), Value(1.36)}; invoke(t128644, NM(166), SITE(87569), t128645, uint32_t(2)); }); });
(void)({ const Value t128646 = c2_58938; ({ const Value t128647[] = {Value(0.96), Value(1.36)}; invoke(t128646, NM(165), SITE(87570), t128647, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t128648 = c2_58938; ({ const Value t128649[] = {Value(0.3), Value(1.28)}; invoke(t128648, NM(166), SITE(87571), t128649, uint32_t(2)); }); });
(void)({ const Value t128650 = c2_58938; ({ const Value t128651[] = {Value(0.72), Value(1.5)}; invoke(t128650, NM(165), SITE(87572), t128651, uint32_t(2)); }); });
}
}
(void)({ const Value t128652 = c2_58938; invoke(t128652, NM(163), SITE(87573), nullptr, uint32_t(0)); });
return undefined;
}
// function 51891
Value w9600(const Call& c) { (void)c;   const Value p_60406 = c.fn->held_()[0]; const Value r_60408 = c.fn->held_()[1];  const Value t131728 = listOf(c[0]); Value x_60409 = element(t131728, 0.0); Value y_60410 = element(t131728, 1.0); Value n3_60411 = c[1]; 
return ({ const Value t131729 = p_60406; ({ const Value t131730[] = {x_60409, y_60410, Value(function(w9601, "", 1, {n3_60411, r_60408}, 2))}; invoke(t131729, NM(431), SITE(89931), t131730, uint32_t(3)); }); });
}
// hung 52047
Value w9604(const Call& c) { (void)c;     Value p_60423 = c[0]; Value t131761 = c[1]; if (t131761.undef()) t131761 = Value(object()); Value s2_60424 = t131761; 
(void)({ const Value t131762 = p_60423; ({ const Value t131763[] = {Value(0.5), Value(0.1), Value(function(w9605, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131762, NM(431), SITE(89943), t131763, uint32_t(6)); }); });
if (truthy(get(s2_60424, NM(2240), SITE(89944)))) {
(void)({ const Value t131764 = p_60423; ({ const Value t131765[] = {TX(7142), Value(0.0), TX(4400), Value(0.014)}; invoke(t131764, NM(217), SITE(89945), t131765, uint32_t(4)); }); });
}
(void)({ const Value t131766 = p_60423; ({ const Value t131767[] = {Value(0.0), Value(0.0), Value(function(w9606, "", 1, {s2_60424}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131766, NM(431), SITE(89946), t131767, uint32_t(6)); }); });
return undefined;
}
// key 52205
Value w9637(const Call& c) { (void)c;      
return TX(7210);
}
// lab 53516
Value w9694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60822 = c[0]; 
Value r_60823 = ({ const Value t132492[] = {element(c2_60822, 0.0)}; call(G.lin1_1636, undefined, t132492, uint32_t(1)); }); Value g_60824 = ({ const Value t132493[] = {element(c2_60822, 1.0)}; call(G.lin1_1636, undefined, t132493, uint32_t(1)); }); Value b_60825 = ({ const Value t132494[] = {element(c2_60822, 2.0)}; call(G.lin1_1636, undefined, t132494, uint32_t(1)); }); double l_60826 = Jcbrt(({ double t132496 = ({ double t132495 = (0.4122214708 * num(r_60823)); (t132495 + (0.5363325363 * num(g_60824))); }); (t132496 + (0.0514459929 * num(b_60825))); })); double m3_60827 = Jcbrt(({ double t132498 = ({ double t132497 = (0.2119034982 * num(r_60823)); (t132497 + (0.6806995451 * num(g_60824))); }); (t132498 + (0.1073969566 * num(b_60825))); })); double s2_60828 = Jcbrt(({ double t132500 = ({ double t132499 = (0.0883024619 * num(r_60823)); (t132499 + (0.2817188376 * num(g_60824))); }); (t132500 + (0.6299787005 * num(b_60825))); }));
return listed({Value((((0.2104542553 * l_60826) + (0.793617785 * m3_60827)) - (0.0040720468 * s2_60828))), Value((((1.9779984951 * l_60826) - (2.428592205 * m3_60827)) + (0.4505937099 * s2_60828))), Value((((0.0259040371 * l_60826) + (0.7827717662 * m3_60827)) - (0.808675766 * s2_60828)))});
}
// marble 60061
Value w9866(const Call& c) { Globals& G = *now_; (void)c;     Value K_61925 = c[0]; Value i_61926 = c[1]; Value T4_61927 = c[2]; 
Value g_61928 = ({ const Value t135153 = K_61925; ({ const Value t135154[] = {Value(0.5), get(T4_61927, NM(235), SITE(92055))}; invoke(t135153, NM(30), SITE(92056), t135154, uint32_t(2)); }); }); Value P14_61929 = f126(K_61925, T4_61927, made(SHAPE(1274), {g_61928, Value((less(({ const Value t135155 = T4_61927; ({ const Value t135156[] = {Value(1.0)}; invoke(t135155, NM(126), SITE(92057), t135156, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_61930 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__61931 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_61932 = 0.0;
for (; (e_61932 <= 26.0); (e_61932 = (e_61932 + 1.0))) {
{
double u_61933 = (e_61932 / 26.0);
(void)({ const Value t135158 = hill__61931; ({ const Value t135159[] = {listed({Value(((-116.0) + (236.0 * u_61933))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_61933)))), 0.8)) + (14.0 * num(({ const Value t135160[] = {get(i_61926, NM(106), SITE(92058)), Value(6.0), Value((u_61933 * 7.0))}; call(G.noise_227, undefined, t135160, uint32_t(3)); })))) - 4.0))})}; invoke(t135158, NM(2), SITE(92059), t135159, uint32_t(1)); }); });
}
} }
(void)({ const Value t135161 = hill__61931; ({ const Value t135162[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t135161, NM(2), SITE(92060), t135162, uint32_t(1)); }); });
(void)({ const Value t135163 = P14_61929; ({ const Value t135164[] = {hill__61931, ({ const Value t135165[] = {K_61925, get(i_61926, NM(108), SITE(92061)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__553, undefined, t135165, uint32_t(4)); })}; invoke(t135163, NM(245), SITE(92062), t135164, uint32_t(2)); }); });
{ double e_61934 = 0.0;
for (; (e_61934 < 16.0); (e_61934 = (e_61934 + 1.0))) {
{
double a2_61935 = (less(({ const Value t135171 = T4_61927; ({ const Value t135172[] = {Value(20.0), Value(e_61934)}; invoke(t135171, NM(126), SITE(92065), t135172, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t135167 = T4_61927; ({ const Value t135168[] = {Value(21.0), Value(e_61934)}; invoke(t135167, NM(126), SITE(92063), t135168, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t135169 = T4_61927; ({ const Value t135170[] = {Value(21.0), Value(e_61934)}; invoke(t135169, NM(126), SITE(92064), t135170, uint32_t(2)); }); })))));
(void)({ const Value t135173 = P14_61929; ({ const Value t135174[] = {Value(a2_61935), Value(((-4.0) + ((26.0 * num(({ const Value t135175 = T4_61927; ({ const Value t135176[] = {Value(22.0), Value(e_61934)}; invoke(t135175, NM(126), SITE(92066), t135176, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_61935) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t135177 = T4_61927; ({ const Value t135178[] = {Value(23.0), Value(e_61934)}; invoke(t135177, NM(126), SITE(92067), t135178, uint32_t(2)); }); }))))), TX(105), Value(e_61934)}; invoke(t135173, NM(261), SITE(92068), t135174, uint32_t(5)); }); });
}
} }
{ Box* e_61936 = box(Value(0.0));
for (bool t135179 = false;; t135179 = true) { if (t135179) { e_61936 = box(e_61936->v); (e_61936->v = Value((num(e_61936->v) + 1.0)));
 } if (!less(e_61936->v, Value(6.0), 0)) break;
{
double a2_61937 = ({ double t135182 = ((-62.0) + (num(e_61936->v) * 9.0)); (t135182 + (6.0 * num(({ const Value t135180 = T4_61927; ({ const Value t135181[] = {Value(1.0), e_61936->v}; invoke(t135180, NM(126), SITE(92069), t135181, uint32_t(2)); }); })))); }); double W8_61938 = (128.0 - (num(e_61936->v) * 15.0));
(void)({ const Value t135183 = P14_61929; ({ const Value t135184[] = {Value(a2_61937), Value(((num(e_61936->v) * 13.0) - 4.0)), Value(W8_61938), Value(13.4), (truthy(double(i32(num(e_61936->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_61930)}; invoke(t135183, NM(82), SITE(92070), t135184, uint32_t(5)); }); });
(void)({ const Value t135185 = P14_61929; ({ const Value t135186[] = {({ const Value t135187 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t135188[] = {Value(function(w9867, "", 1, {Value(a2_61937), Value(W8_61938), Value(reinterpret_cast<uint64_t>(e_61936), 0)}, 2))}; invoke(t135187, NM(16), SITE(92071), t135188, uint32_t(1)); }); }), ({ const Value t135189 = K_61925; ({ const Value t135190[] = {G.BLACK2_395, Value(0.18)}; invoke(t135189, NM(233), SITE(92072), t135190, uint32_t(2)); }); }), Value(0.7)}; invoke(t135185, NM(246), SITE(92073), t135186, uint32_t(3)); }); });
}
} }
(void)({ const Value t135191 = P14_61929; ({ const Value t135192[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_61929, NM(235), SITE(92074))))))}; invoke(t135191, NM(246), SITE(92075), t135192, uint32_t(3)); }); });
(void)({ const Value t135193 = P14_61929; ({ const Value t135194[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_61930}; invoke(t135193, NM(82), SITE(92076), t135194, uint32_t(5)); }); });
{ double e_61940 = 0.0;
for (; (e_61940 < 5.0); (e_61940 = (e_61940 + 1.0))) {
(void)({ const Value t135196 = P14_61929; ({ const Value t135197[] = {Value(((-104.0) + (e_61940 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t135198 = T4_61927; ({ const Value t135199[] = {Value(3.0), Value(e_61940)}; invoke(t135198, NM(126), SITE(92077), t135199, uint32_t(2)); }); }))))), w_61930}; invoke(t135196, NM(82), SITE(92078), t135197, uint32_t(5)); }); });
} }
return undefined;
}
// paddle 60103
Value w9870(const Call& c) { Globals& G = *now_; (void)c;     Value K_61951 = c[0]; Value i_61952 = c[1]; Value T4_61953 = c[2]; 
for (Walk t135225(listed({Value(0.0), Value(1.0)})); t135225.next();) { Value e_61954 = t135225.now();
{
(void)({ const Value t135226 = get(K_61951, NM(128), SITE(92097)); invoke(t135226, NM(31), SITE(92098), nullptr, uint32_t(0)); });
(void)({ const Value t135227 = G.sights2_579; ({ const Value t135228[] = {K_61951, i_61952, ({ Obj* t135229 = object(2); copyInto(t135229, T4_61953); t135229->put(NM(126), Value(function(w9871, "r", 1, {T4_61953, e_61954}, 2))); Value{t135229}; })}; invoke(t135227, NM(2974), SITE(92099), t135228, uint32_t(3)); }); });
(void)({ const Value t135230 = get(K_61951, NM(128), SITE(92100)); invoke(t135230, NM(38), SITE(92101), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// apres 60433
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K_62150 = c[0]; Value i_62151 = c[1]; Value T4_62152 = c[2]; 
Value P14_62153 = f126(K_62150, T4_62152, undefined); Value sd_62154 = get(i_62151, NM(106), SITE(92433));
(void)({ Value t135754 = ({ const Value t135750 = P14_62153; ({ const Value t135751[] = {Value((-19.0))}; invoke(t135750, NM(83), SITE(92434), t135751, uint32_t(1)); }); }); Value t135755 = ({ const Value t135752 = P14_62153; ({ const Value t135753[] = {Value(0.0)}; invoke(t135752, NM(241), SITE(92435), t135753, uint32_t(1)); }); }); Value t135756 = get(P14_62153, NM(235), SITE(92436)); f231(K_62150, t135754, t135755, t135756, made(SHAPE(418), {Value(15.0), Value(1.0), sd_62154, Value(true)})); });
(void)({ const Value t135757 = P14_62153; ({ const Value t135758[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t135757, NM(82), SITE(92437), t135758, uint32_t(5)); }); });
(void)({ const Value t135759 = P14_62153; ({ const Value t135760[] = {(truthy(({ const Value t135761[] = {K_62150}; call(G.snowy_1788, undefined, t135761, uint32_t(1)); })) ? TX(7237) : TX(7238)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t135759, NM(37), SITE(92438), t135760, uint32_t(5)); }); });
(void)({ const Value t135762 = P14_62153; ({ const Value t135763[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t135762, NM(82), SITE(92439), t135763, uint32_t(5)); }); });
(void)({ const Value t135764 = P14_62153; ({ const Value t135765[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED8_1782}; invoke(t135764, NM(245), SITE(92440), t135765, uint32_t(2)); }); });
(void)({ const Value t135766 = P14_62153; ({ const Value t135767[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_62153, NM(239), SITE(92441)), Value(1.0)}; invoke(t135766, NM(246), SITE(92442), t135767, uint32_t(3)); }); });
(void)({ const Value t135768 = P14_62153; ({ const Value t135769[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t135768, NM(246), SITE(92443), t135769, uint32_t(3)); }); });
(void)({ const Value t135770 = P14_62153; ({ const Value t135771[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t135770, NM(82), SITE(92444), t135771, uint32_t(5)); }); });
(void)({ const Value t135772 = P14_62153; ({ const Value t135773[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t135772, NM(82), SITE(92445), t135773, uint32_t(5)); }); });
{ double e_62155 = 0.0;
for (; (e_62155 <= 12.0); (e_62155 = (e_62155 + 1.0))) {
(void)({ const Value t135775 = P14_62153; ({ const Value t135776[] = {Value((1.8 + (e_62155 * 1.2))), Value(2.45), Value(2.0), ({ Value t135777 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t135777, Jmod(e_62155, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t135775, NM(257), SITE(92446), t135776, uint32_t(6)); }); });
} }
(void)({ const Value t135778 = P14_62153; ({ const Value t135779[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_394, Value(0.42), Value(0.3)}; invoke(t135778, NM(259), SITE(92447), t135779, uint32_t(6)); }); });
(void)({ const Value t135780 = P14_62153; ({ const Value t135781[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_394, Value(0.3), Value(0.3)}; invoke(t135780, NM(259), SITE(92448), t135781, uint32_t(6)); }); });
if ((less(get(get(K_62150, NM(120), SITE(92449)), NM(103), SITE(92450)), Value(0.5), 0) && less(get(K_62150, NM(102), SITE(92451)), Value(9.5), 1))) {
{
double busy3_62156 = (truthy(({ const Value t135782[] = {K_62150}; call(G.snowy_1788, undefined, t135782, uint32_t(1)); })) ? ((less(get(K_62150, NM(102), SITE(92452)), Value(14.5), 1) && less(get(K_62150, NM(102), SITE(92453)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_62157 = 0.0;
for (; (e_62157 < busy3_62156); (e_62157 = (e_62157 + 1.0))) {
(void)({ const Value t135784 = K_62150; ({ const Value t135785[] = {Value(({ double t135788 = ({ double t135786 = (num(get(i_62151, NM(77), SITE(92454))) - 2.0); (t135786 + (e_62157 * 1.45)); }); (t135788 + (0.5 * num(({ const Value t135787[] = {sd_62154, Value(e_62157)}; call(G.hash_226, undefined, t135787, uint32_t(2)); })))); })), Value(({ double t135789 = (num(get(i_62151, NM(108), SITE(92455))) - 1.4); (t135789 - (Jmod(e_62157, 3.0) * 0.7)); })), ({ Obj* t135790 = object(7); copyInto(t135790, ({ const Value t135791 = K_62150; ({ const Value t135792[] = {Value(double(i32(num(add(sd_62154, Value((e_62157 * 5.0))))) & i32(4095.0)))}; invoke(t135791, NM(353), SITE(92456), t135792, uint32_t(1)); }); })); t135790->put(NM(114), Value((truthy(double(i32(e_62157) & i32(1.0))) ? 1.0 : (-1.0)))); t135790->put(NM(113), (truthy(({ const Value t135795 = ({ const Value t135793[] = {K_62150}; call(G.snowy_1788, undefined, t135793, uint32_t(1)); }); !truthy(t135795) ? t135795 : Value((std::sin(({ double t135794 = (num(get(K_62150, NM(123), SITE(92457))) * 3.4); (t135794 + (e_62157 * 1.7)); })) > 0.55)); })) ? TX(959) : ((Jmod(e_62157, 4.0) == 2.0) ? TX(866) : TX(61)))); t135790->put(NM(538), TX(1044)); t135790->put(NM(57), (truthy(double(i32(e_62157) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))); t135790->put(NM(143), Value((truthy(({ const Value t135796[] = {K_62150}; call(G.snowy_1788, undefined, t135796, uint32_t(1)); })) ? 3.0 : 0.0))); t135790->put(NM(144), ({ Value t135797 = G.CAPS_1784; element(t135797, Jmod(e_62157, 6.0)); })); Value{t135790}; })}; invoke(t135784, NM(125), SITE(92458), t135785, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t135798[] = {K_62150}; call(G.snowy_1788, undefined, t135798, uint32_t(1)); }))) {
(void)({ const Value t135799 = P14_62153; ({ const Value t135800[] = {({ const Value t135801 = global(NM(154), SITE(92459)); ({ const Value t135802[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w9917, "", 2, {}, 2))}; invoke(t135801, NM(100), SITE(92460), t135802, uint32_t(2)); }); }), ({ Value t135803 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t135803, double(i32(num(sd_62154)) & i32(1.0))); }), Value(1.1)}; invoke(t135799, NM(246), SITE(92461), t135800, uint32_t(3)); }); });
}
return undefined;
}
// function 60644
Value w9957(const Call& c) { (void)c;     Value R4_62346 = c[0]; 
return ({ const Value t136134 = get(R4_62346, NM(898), SITE(92655)); truthy(t136134) ? t136134 : Value(0.0); });
}
// freight 63215
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value K_63390 = c[0]; Value i_63391 = c[1]; Value T4_63392 = c[2]; 
const Value t138776 = K_63390; needObject(t138776); Value c2_63393 = get(t138776, NM(128), SITE(94262)); Value css12_63394 = get(t138776, NM(233), SITE(94263)); Value L3_63395 = get(t138776, NM(171), SITE(94264)); const Value t138777 = T4_63392; needObject(t138777); Value r_63396 = get(t138777, NM(126), SITE(94265)); const Value t138778 = f63(i_63391, get(K_63390, NM(123), SITE(94266))); needObject(t138778); Value X02_63397 = get(t138778, NM(7), SITE(94267)); Value dir_63398 = get(t138778, NM(114), SITE(94268)); Value n3_63399 = get(t138778, NM(115), SITE(94269)); Value span7_63400 = get(t138778, NM(168), SITE(94270)); double engines_63401 = (2.0 + double(i32((num(({ const Value t138779[] = {Value(5.0)}; call(r_63396, undefined, t138779, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_63402 = 20.4; Value z_63403 = get(i_63391, NM(108), SITE(94271)); double m3_63404 = ({ Value t138780 = get(K_63390, NM(181), SITE(94272)); (num(t138780) / num(add(z_63403, get(K_63390, NM(285), SITE(94273))))); }); Value kind3_63405 = (less(({ const Value t138782[] = {Value(6.0)}; call(r_63396, undefined, t138782, uint32_t(1)); }), Value(0.6), 0) ? TX(4190) : (less(({ const Value t138781[] = {Value(6.0)}; call(r_63396, undefined, t138781, uint32_t(1)); }), Value(0.8), 0) ? TX(7440) : TX(7441))); double W8_63406 = (L1_63402 * m3_63404);
double first3_63407 = (std::floor(((less(dir_63398, Value(0.0), 1) ? (num(X02_63397) - num(({ Value t138786 = get(K_63390, NM(77), SITE(94274)); add(t138786, Value((({ Value t138785 = get(K_63390, NM(300), SITE(94275)); (num(t138785) - num(({ const Value t138783 = K_63390; ({ const Value t138784[] = {get(K_63390, NM(77), SITE(94276)), z_63403}; invoke(t138783, NM(296), SITE(94277), t138784, uint32_t(2)); }); }))); }) / m3_63404))); }))) : (({ Value t138790 = get(K_63390, NM(77), SITE(94278)); (num(t138790) - (({ Value t138789 = ({ const Value t138787 = K_63390; ({ const Value t138788[] = {get(K_63390, NM(77), SITE(94279)), z_63403}; invoke(t138787, NM(296), SITE(94280), t138788, uint32_t(2)); }); }); (num(t138789) - num(get(get(K_63390, NM(82), SITE(94281)), NM(7), SITE(94282)))); }) / m3_63404)); }) - num(X02_63397))) / (L1_63402 + 0.8))) - 2.0);
(void)(first3_63407 = Jmax(0.0, first3_63407));
(void)({ const double t138791 = 0.7; set(c2_63393, NM(162), Value(t138791), SITE(94283)); t138791; });
Value cont_63408 = ({ const Value t138792 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t138793[] = {Value(function(w10183, "", 1, {T4_63392}, 2))}; invoke(t138792, NM(16), SITE(94284), t138793, uint32_t(1)); }); }); Value steel_63409 = ({ const Value t138794 = T4_63392; ({ const Value t138795[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t138794, NM(240), SITE(94285), t138795, uint32_t(1)); }); });
{ double j_63411 = first3_63407;
for (; less(Value(j_63411), n3_63399, 0); (j_63411 = (j_63411 + 1.0))) {
{
double wx_63412 = (num(X02_63397) - ((num(dir_63398) * j_63411) * (L1_63402 + 0.8))); Value x_63413 = ({ const Value t138797 = K_63390; ({ const Value t138798[] = {Value(wx_63412), z_63403}; invoke(t138797, NM(296), SITE(94286), t138798, uint32_t(2)); }); });
if ((less(dir_63398, Value(0.0), 1) ? less(x_63413, Value((num(get(get(K_63390, NM(82), SITE(94287)), NM(7), SITE(94288))) - W8_63406)), 0) : less(x_63413, add(get(K_63390, NM(300), SITE(94289)), Value(W8_63406)), 1))) {
break;
}
if ((less(dir_63398, Value(0.0), 1) ? less(x_63413, add(get(K_63390, NM(300), SITE(94290)), Value(W8_63406)), 1) : less(x_63413, Value((num(get(get(K_63390, NM(82), SITE(94291)), NM(7), SITE(94292))) - W8_63406)), 0))) {
continue;
}
if (({ double t138799 = std::fabs((wx_63412 - num(get(i_63391, NM(77), SITE(94293))))); (t138799 > ((num(span7_63400) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t138801 = (1.0 - num(({ const Value t138800[] = {Value(std::fabs((wx_63412 - num(get(i_63391, NM(77), SITE(94294)))))), Value(((num(span7_63400) / 2.0) - 460.0)), Value(((num(span7_63400) / 2.0) - 60.0))}; call(G.ease_225, undefined, t138800, uint32_t(3)); }))); set(c2_63393, NM(45), Value(t138801), SITE(94295)); t138801; });
double y_63414 = (num(({ const Value t138802 = K_63390; ({ const Value t138803[] = {({ const Value t138804 = get(K_63390, NM(78), SITE(94296)); ({ const Value t138805[] = {Value(wx_63412), z_63403}; invoke(t138804, NM(53), SITE(94297), t138805, uint32_t(2)); }); }), z_63403}; invoke(t138802, NM(297), SITE(94298), t138803, uint32_t(2)); }); })) - (0.5 * m3_63404)); Value P14_63415 = ({ const Value t138806[] = {K_63390, x_63413, Value(y_63414), Value(m3_63404), get(T4_63392, NM(48), SITE(94299)), dir_63398}; call(G.pen4_1892, undefined, t138806, uint32_t(6)); }); double h4_63416 = (L1_63402 / 2.0);
if ((j_63411 < engines_63401)) {
{
(void)({ const Value t138807 = P14_63415; ({ const Value t138808[] = {Value((-h4_63416)), Value(0.5), Value(L1_63402), Value(0.9), steel_63409}; invoke(t138807, NM(82), SITE(94300), t138808, uint32_t(5)); }); });
(void)({ const Value t138809 = P14_63415; ({ const Value t138810[] = {listed({listed({Value((-h4_63416)), Value(1.4)}), listed({Value((-h4_63416)), Value(4.0)}), listed({Value((h4_63416 - 4.6)), Value(4.0)}), listed({Value((h4_63416 - 4.4)), Value(4.5)}), listed({Value((h4_63416 - 2.0)), Value(4.5)}), listed({Value((h4_63416 - 1.6)), Value(3.0)}), listed({Value((h4_63416 - 0.2)), Value(2.7)}), listed({Value((h4_63416 - 0.2)), Value(1.4)})}), ({ const Value t138811 = T4_63392; ({ const Value t138812[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t138811, NM(240), SITE(94301), t138812, uint32_t(1)); }); })}; invoke(t138809, NM(245), SITE(94302), t138810, uint32_t(2)); }); });
(void)({ const Value t138813 = P14_63415; ({ const Value t138814[] = {Value((-h4_63416)), Value(1.4), Value((L1_63402 - 0.2)), Value(0.7), ({ const Value t138815 = T4_63392; ({ const Value t138816[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t138815, NM(240), SITE(94303), t138816, uint32_t(1)); }); }), Value(false)}; invoke(t138813, NM(82), SITE(94304), t138814, uint32_t(6)); }); });
(void)({ const Value t138817 = P14_63415; ({ const Value t138818[] = {Value((h4_63416 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t138819[] = {G.BLACK8_1887, Value(0.7)}; call(css12_63394, undefined, t138819, uint32_t(2)); }), Value(false)}; invoke(t138817, NM(82), SITE(94305), t138818, uint32_t(6)); }); });
if ((m3_63404 > 1.0)) {
(void)({ const Value t138820 = P14_63415; ({ const Value t138821[] = {listed({listed({listed({Value(((-h4_63416) + 1.0)), Value(3.5)}), listed({Value((h4_63416 - 5.4)), Value(3.5)})})}), ({ const Value t138822[] = {G.BLACK8_1887, Value(0.3)}; call(css12_63394, undefined, t138822, uint32_t(2)); }), Value(0.7)}; invoke(t138820, NM(246), SITE(94306), t138821, uint32_t(3)); }); });
}
if (!truthy(j_63411)) {
{
(void)({ const Value t138824 = ({ const Value t138823[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_63395, NM(203), SITE(94307))))))}; call(css12_63394, undefined, t138823, uint32_t(2)); }); set(c2_63393, NM(25), t138824, SITE(94308)); t138824; });
(void)({ const Value t138825 = c2_63393; ({ const Value t138826[] = {Value((num(({ const Value t138827 = P14_63415; ({ const Value t138828[] = {Value((h4_63416 - 0.9))}; invoke(t138827, NM(83), SITE(94309), t138828, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t138829 = P14_63415; ({ const Value t138830[] = {Value(3.2)}; invoke(t138829, NM(241), SITE(94310), t138830, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t138825, NM(44), SITE(94311), t138826, uint32_t(4)); }); });
if (less(get(L3_63395, NM(203), SITE(94312)), Value(0.01), 1)) {
(void)({ const Value t138831[] = {K_63390, ({ const Value t138832 = P14_63415; ({ const Value t138833[] = {Value(h4_63416)}; invoke(t138832, NM(83), SITE(94313), t138833, uint32_t(1)); }); }), ({ const Value t138834 = P14_63415; ({ const Value t138835[] = {Value(3.0)}; invoke(t138834, NM(241), SITE(94314), t138835, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_63395, NM(203), SITE(94315)))))}; call(G.glow_1893, undefined, t138831, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_63405, TX(4190)) || (Jmod(j_63411, 9.0) < 3.0))) {
{
(void)({ const Value t138836 = P14_63415; ({ const Value t138837[] = {Value((-h4_63416)), Value(0.5), Value(L1_63402), Value(0.5), steel_63409, Value(false)}; invoke(t138836, NM(82), SITE(94316), t138837, uint32_t(6)); }); });
Value a2_63417 = ({ const Value t138838[] = {Value((10.0 + j_63411))}; call(r_63396, undefined, t138838, uint32_t(1)); }); bool one8_63418 = less(a2_63417, Value(0.16), 0);
(void)({ const Value t138839 = P14_63415; ({ const Value t138840[] = {Value(((-h4_63416) + 0.7)), Value(0.8), Value((L1_63402 - 1.4)), Value(2.6), element(cont_63408, double(i32((num(({ const Value t138841[] = {Value((20.0 + j_63411))}; call(r_63396, undefined, t138841, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138839, NM(82), SITE(94317), t138840, uint32_t(5)); }); });
if (!one8_63418) {
(void)({ const Value t138842 = P14_63415; ({ const Value t138843[] = {Value((((-h4_63416) + 0.7) + (less(a2_63417, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_63402 - 1.4) - (less(a2_63417, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_63408, double(i32((num(({ const Value t138844[] = {Value((60.0 + j_63411))}; call(r_63396, undefined, t138844, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138842, NM(82), SITE(94318), t138843, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_63405, TX(7440))) {
{
(void)({ const Value t138845 = P14_63415; ({ const Value t138846[] = {Value((-h4_63416)), Value(0.5), Value(L1_63402), Value(0.5), steel_63409, Value(false)}; invoke(t138845, NM(82), SITE(94319), t138846, uint32_t(6)); }); });
(void)({ const Value t138847 = P14_63415; ({ const Value t138848[] = {listed({listed({Value(((-h4_63416) + 1.0)), Value(1.4)}), listed({Value(((-h4_63416) + 1.0)), Value(3.6)}), listed({Value(((-h4_63416) + 2.0)), Value(4.1)}), listed({Value((h4_63416 - 2.0)), Value(4.1)}), listed({Value((h4_63416 - 1.0)), Value(3.6)}), listed({Value((h4_63416 - 1.0)), Value(1.4)}), listed({Value((h4_63416 - 2.0)), Value(1.0)}), listed({Value(((-h4_63416) + 2.0)), Value(1.0)})}), element(cont_63408, (truthy(Jmod(j_63411, 5.0)) ? 6.0 : 4.0))}; invoke(t138847, NM(245), SITE(94320), t138848, uint32_t(2)); }); });
(void)({ const Value t138849 = P14_63415; ({ const Value t138850[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_63409, Value(false)}; invoke(t138849, NM(82), SITE(94321), t138850, uint32_t(6)); }); });
}
} else {
(void)({ const Value t138851 = P14_63415; ({ const Value t138852[] = {listed({listed({Value(((-h4_63416) + 0.4)), Value(4.3)}), listed({Value((h4_63416 - 0.4)), Value(4.3)}), listed({Value((h4_63416 - 0.4)), Value(2.0)}), listed({Value((h4_63416 - 3.0)), Value(0.8)}), listed({Value(((-h4_63416) + 3.0)), Value(0.8)}), listed({Value(((-h4_63416) + 0.4)), Value(2.0)})}), element(cont_63408, (truthy(Jmod(j_63411, 4.0)) ? 4.0 : 5.0))}; invoke(t138851, NM(245), SITE(94322), t138852, uint32_t(2)); }); });
}
}
}
(void)({ const Value t138853 = steel_63409; set(c2_63393, NM(25), t138853, SITE(94323)); t138853; });
(void)({ const Value t138854 = c2_63393; ({ const Value t138855[] = {Value((num(({ const Value t138856 = P14_63415; ({ const Value t138857[] = {Value(0.0)}; invoke(t138856, NM(83), SITE(94324), t138857, uint32_t(1)); }); })) - (0.42 * W8_63406))), Value((y_63414 - (0.5 * m3_63404))), Value((0.14 * W8_63406)), Value((0.7 * m3_63404))}; invoke(t138854, NM(44), SITE(94325), t138855, uint32_t(4)); }); });
(void)({ const Value t138858 = c2_63393; ({ const Value t138859[] = {add(({ const Value t138860 = P14_63415; ({ const Value t138861[] = {Value(0.0)}; invoke(t138860, NM(83), SITE(94326), t138861, uint32_t(1)); }); }), Value((0.28 * W8_63406))), Value((y_63414 - (0.5 * m3_63404))), Value((0.14 * W8_63406)), Value((0.7 * m3_63404))}; invoke(t138858, NM(44), SITE(94327), t138859, uint32_t(4)); }); });
}
} }
(void)({ const double t138862 = 1.0; set(c2_63393, NM(45), Value(t138862), SITE(94328)); t138862; });
return undefined;
}
// mat5 63789
Value f10246(Value q2_63749, Value K_63737, Value T4_63740) { 
return ({ const Value t139752 = K_63737; ({ const Value t139753[] = {({ const Value t139754 = T4_63740; ({ const Value t139755[] = {q2_63749}; invoke(t139754, NM(633), SITE(94961), t139755, uint32_t(1)); }); })}; invoke(t139752, NM(233), SITE(94962), t139753, uint32_t(1)); }); });
}
// mesa2 63860
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63814 = c[0]; Value X_63815 = c[1]; Value z_63816 = c[2]; 
return ({ const Value t139869[] = {({ Value t139872 = ({ const Value t139870[] = {sd_63814, Value((1760.0 + double(i32((num(z_63816) / 700.0)) | i32(0.0)))), Value((num(X_63815) / ((num(z_63816) * 0.55) + 300.0)))}; call(G.noise_227, undefined, t139870, uint32_t(3)); }); add(t139872, Value((0.1 * num(({ const Value t139871[] = {sd_63814, Value(1761.0), Value((num(X_63815) / ((num(z_63816) * 0.07) + 40.0)))}; call(G.noise_227, undefined, t139871, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_225, undefined, t139869, uint32_t(3)); });
}
// function 64215
Value w10290(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_63929 = c.fn->held_()[0]; const Value water5_63930 = c.fn->held_()[1];  Value K_63931 = c[0]; Value n3_63932 = c[1]; Value z_63933 = c[2]; Value i0_63934 = c[3]; Value N8_63935 = c[4]; Value x02_63936 = c[5]; Value dx_63937 = c[6]; Value SP_63938 = c[7]; Value Y_63939 = c[8]; 
(void)({ const Value t139989[] = {K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939}; call(first3_63929, undefined, t139989, uint32_t(9)); });
if (truthy(({ const bool t139991 = equal(z_63933, Value(260.0)); !t139991 ? Value(t139991) : ({ const Value t139990[] = {K_63931, TX(6394)}; call(G.has4_1955, undefined, t139990, uint32_t(2)); }); }))) {
(void)f2460(K_63931);
}
(void)({ const Value t139992[] = {K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939}; call(water5_63930, undefined, t139992, uint32_t(9)); });
Value sd_63940 = get(get(K_63931, NM(119), SITE(95036)), NM(106), SITE(95037));
if (truthy(({ const Value t139993[] = {K_63931, TX(1900)}; call(G.has4_1955, undefined, t139993, uint32_t(2)); }))) {
{
if ((less(z_63933, Value(1800.0), 2) && less(z_63933, Value(68.0), 3))) {
(void)f2469(K_63931, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939, z_63933);
}
if (equal(z_63933, Value(53.0))) {
(void)f2466(K_63931);
}
}
}
if (truthy(({ const Value t139996 = ({ const Value t139995 = ({ const Value t139994[] = {K_63931, TX(7256)}; call(G.has4_1955, undefined, t139994, uint32_t(2)); }); !truthy(t139995) ? t139995 : Value(less(z_63933, Value(480.0), 3)); }); !truthy(t139996) ? t139996 : Value(less(z_63933, Value(3600.0), 2)); }))) {
(void)f157(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939, made(SHAPE(1630), {Value(function(w10291, "share", 2, {sd_63940, K_63931}, 2)), element(made(SHAPE(1631), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_63933), ({ Value t139997 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t139997, Jmod(num(n3_63932), 4.0)); }), Value((less(z_63933, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1631), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_63933), Value(30.0)}));
}
if (truthy(({ const Value t140000 = ({ const Value t139999 = ({ const Value t139998[] = {K_63931, TX(7515)}; call(G.has4_1955, undefined, t139998, uint32_t(2)); }); !truthy(t139999) ? t139999 : Value(less(z_63933, Value(1800.0), 2)); }); !truthy(t140000) ? t140000 : Value(less(z_63933, Value(95.0), 3)); }))) {
{
Value th2_63943 = element(made(SHAPE(522), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_63933); Value top2_63944 = element(made(SHAPE(522), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_63933); double e0_63945 = std::floor((((num(get(K_63931, NM(613), SITE(95038))) - 8.0) / num(th2_63943)) / 2.0)); Value l_63946 = Value(array());
{ double e_63947 = e0_63945;
for (; ({ double t140002 = ((e_63947 * num(th2_63943)) * 2.0); less(Value(t140002), add(get(K_63931, NM(613), SITE(95039)), top2_63944), 0); }); (e_63947 = (e_63947 + 1.0))) {
(void)({ const Value t140003 = l_63946; ({ const Value t140004[] = {listed({Value(({ double t140006 = ((e_63947 * num(th2_63943)) * 2.0); (t140006 + (num(({ const Value t140005[] = {sd_63940, Value(e_63947), n3_63932}; call(G.hash_226, undefined, t140005, uint32_t(3)); })) * num(th2_63943))); })), Value(({ double t140008 = ((e_63947 * num(th2_63943)) * 2.0); (t140008 + (num(th2_63943) * (1.0 + (0.9 * num(({ const Value t140007[] = {sd_63940, Value(e_63947), add(n3_63932, Value(9.0))}; call(G.hash_226, undefined, t140007, uint32_t(3)); })))))); })), ({ Value t140009 = G.CLAY_1973; element(t140009, Jmod((Jmod(num(add(Value((e_63947 * 3.0)), n3_63932)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_63947) & i32(63.0)) + 5.0))})}; invoke(t140003, NM(2), SITE(95040), t140004, uint32_t(1)); }); });
} }
(void)f2457(K_63931, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939, Value(function(w10292, "", 1, {}, 2)), l_63946, 0.8, MISSING);
}
}
if (truthy(({ const Value t140012 = ({ const Value t140011 = ({ const Value t140010[] = {K_63931, TX(6394)}; call(G.has4_1955, undefined, t140010, uint32_t(2)); }); !truthy(t140011) ? t140011 : Value(less(z_63933, Value(900.0), 3)); }); !truthy(t140012) ? t140012 : Value(less(z_63933, Value(3600.0), 2)); }))) {
(void)f157(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939, made(SHAPE(1630), {Value(function(w10293, "share", 1, {K_63931, sd_63940, n3_63932, z_63933}, 2)), element(made(SHAPE(1632), {Value(16.0), Value(40.0), Value(80.0)}), z_63933), ({ Value t140013 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t140013, Jmod(num(n3_63932), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1632), {Value(10.0), Value(24.0), Value(48.0)}), z_63933), Value(34.0)}));
}
if (truthy(({ const Value t140015 = ({ const Value t140014[] = {K_63931, TX(1902)}; call(G.has4_1955, undefined, t140014, uint32_t(2)); }); !truthy(t140015) ? t140015 : Value(((equal(z_63933, Value(480.0)) || equal(z_63933, Value(900.0))) || equal(z_63933, Value(1800.0)))); }))) {
(void)f2474(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937);
}
if (truthy(({ const Value t140016[] = {K_63931, TX(1901)}; call(G.has4_1955, undefined, t140016, uint32_t(2)); }))) {
(void)f2472(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939);
}
if (((equal(get(({ Value t140017 = get(K_63931, NM(372), SITE(95041)); element(t140017, get(K_63931, NM(373), SITE(95042))); }), NM(588), SITE(95043)), TX(7516)) && !truthy(({ const Value t140018[] = {K_63931, TX(1903)}; call(G.has4_1955, undefined, t140018, uint32_t(2)); }))) && (((equal(z_63933, Value(480.0)) || equal(z_63933, Value(900.0))) || equal(z_63933, Value(1800.0))) || equal(z_63933, Value(3600.0))))) {
(void)f2477(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939);
}
if (truthy(({ const Value t140020 = ({ const Value t140019[] = {K_63931, TX(1904)}; call(G.has4_1955, undefined, t140019, uint32_t(2)); }); !truthy(t140020) ? t140020 : Value(((equal(z_63933, Value(900.0)) || equal(z_63933, Value(1800.0))) || equal(z_63933, Value(3600.0)))); }))) {
(void)f2480(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939);
}
if (truthy(({ const Value t140022 = ({ const Value t140021[] = {K_63931, TX(1905)}; call(G.has4_1955, undefined, t140021, uint32_t(2)); }); !truthy(t140022) ? t140022 : Value((equal(z_63933, Value(1800.0)) || equal(z_63933, Value(900.0)))); }))) {
(void)f2483(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937);
}
if (truthy(({ const Value t140024 = ({ const Value t140023[] = {K_63931, TX(1911)}; call(G.has4_1955, undefined, t140023, uint32_t(2)); }); !truthy(t140024) ? t140024 : Value(((equal(z_63933, Value(480.0)) || equal(z_63933, Value(260.0))) || equal(z_63933, Value(150.0)))); }))) {
{
(void)f2502(K_63931, z_63933);
if (!equal(z_63933, Value(150.0))) {
(void)f2500(K_63931, z_63933);
}
}
}
if (truthy(({ const Value t140026 = ({ const Value t140025[] = {K_63931, TX(1939)}; call(G.has4_1955, undefined, t140025, uint32_t(2)); }); !truthy(t140026) ? t140026 : Value(equal(z_63933, Value(95.0))); }))) {
(void)f2537(K_63931);
}
return undefined;
}
// function 65791
Value w10394(const Call& c) { (void)c;   const Value R3_64304 = c.fn->held_()[0];  Value p_64308 = c[0]; 
return ({ Arr* t140592 = array(1); spread(t140592, p_64308); const Value t140592r = call(R3_64304, undefined, t140592->a, uint32_t(t140592->n)); keep(t140592); t140592r; });
}
// slotgate 66035
Value w10422(const Call& c) { Globals& G = *now_; (void)c;     Value K_64479 = c[0]; Value i_64480 = c[1]; Value T4_64481 = c[2]; 
Value P14_64482 = ({ const Value t141041[] = {K_64479, T4_64481, made(SHAPE(183), {Value((less(({ const Value t141042 = T4_64481; ({ const Value t141043[] = {Value(1.0)}; invoke(t141042, NM(126), SITE(95645), t141043, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141041, uint32_t(3)); }); Value s2_64483 = get(i_64480, NM(106), SITE(95646)); Value top2_64484 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_64485 = 0.0;
for (; (e_64485 <= 26.0); (e_64485 = (e_64485 + 1.0))) {
{
double u_64486 = (e_64485 / 26.0);
(void)({ const Value t141045 = top2_64484; ({ const Value t141046[] = {listed({Value(((-62.0) + (124.0 * u_64486))), Value(({ double t141053 = ({ double t141051 = ({ double t141049 = ({ double t141047 = (11.0 + (3.0 * std::sin(num(add(Value((u_64486 * 7.0)), s2_64483))))); (t141047 + (2.4 * std::sin(((u_64486 * 17.0) + (num(s2_64483) * 2.0))))); }); (t141049 * num(({ const Value t141048[] = {Value(u_64486), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t141048, uint32_t(3)); }))); }); (t141051 * (1.0 - num(({ const Value t141050[] = {Value(u_64486), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t141050, uint32_t(3)); })))); }); (t141053 + (1.1 * num(({ const Value t141052[] = {s2_64483, Value(e_64485)}; call(G.hash_226, undefined, t141052, uint32_t(2)); })))); }))})}; invoke(t141045, NM(2), SITE(95647), t141046, uint32_t(1)); }); });
}
} }
(void)({ const Value t141054 = top2_64484; ({ const Value t141055[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t141054, NM(2), SITE(95648), t141055, uint32_t(1)); }); });
(void)({ const Value t141056[] = {K_64479, P14_64482, top2_64484, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2054, undefined, t141056, uint32_t(6)); });
(void)({ const Value t141057 = get(K_64479, NM(128), SITE(95649)); invoke(t141057, NM(31), SITE(95650), nullptr, uint32_t(0)); });
(void)({ const Value t141058 = P14_64482; ({ const Value t141059[] = {({ const Value t141060 = top2_64484; ({ const Value t141061[] = {Value(function(w10423, "", 1, {}, 2))}; invoke(t141060, NM(16), SITE(95651), t141061, uint32_t(1)); }); })}; invoke(t141058, NM(244), SITE(95652), t141059, uint32_t(1)); }); });
(void)({ const Value t141062 = get(K_64479, NM(128), SITE(95653)); invoke(t141062, NM(290), SITE(95654), nullptr, uint32_t(0)); });
(void)({ const Value t141063 = P14_64482; ({ const Value t141064[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t141063, NM(245), SITE(95655), t141064, uint32_t(3)); }); });
(void)({ const Value t141065 = P14_64482; ({ const Value t141066[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t141067 = K_64479; ({ const Value t141068[] = {({ const Value t141069 = get(K_64479, NM(171), SITE(95656)); ({ const Value t141070[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t141069, NM(267), SITE(95657), t141070, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_64479, NM(171), SITE(95658)), NM(263), SITE(95659))))))}; invoke(t141067, NM(233), SITE(95660), t141068, uint32_t(2)); }); }), Value(false)}; invoke(t141065, NM(245), SITE(95661), t141066, uint32_t(3)); }); });
(void)({ const Value t141071 = get(K_64479, NM(128), SITE(95662)); invoke(t141071, NM(38), SITE(95663), nullptr, uint32_t(0)); });
(void)({ const Value t141072[] = {K_64479, i_64480, Value((num(get(i_64480, NM(108), SITE(95664))) - 1.0)), listed({listed({Value((-17.0)), TX(1284), TX(7509)}), listed({Value((-24.0)), TX(1284), TX(7509)}), listed({Value(16.0), TX(6554), TX(7749)})})}; call(G.cars2_2049, undefined, t141072, uint32_t(4)); });
(void)({ const Value t141073[] = {K_64479, i_64480, Value((num(get(i_64480, NM(108), SITE(95665))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1642), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(187), {Value(1.0), TX(72)})}), listed({Value(2.6), made(SHAPE(1641), {TX(959), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1643), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2048, undefined, t141073, uint32_t(4)); });
(void)({ const Value t141074 = P14_64482; ({ const Value t141075[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t141074, NM(82), SITE(95666), t141075, uint32_t(5)); }); });
(void)({ const Value t141076 = P14_64482; ({ const Value t141077[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t141076, NM(82), SITE(95667), t141077, uint32_t(5)); }); });
(void)({ const Value t141078 = P14_64482; ({ const Value t141079[] = {TX(7750), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t141078, NM(37), SITE(95668), t141079, uint32_t(4)); }); });
return undefined;
}
// runwayjets 66745
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value K_64874 = c[0]; Value i_64875 = c[1]; Value T4_64876 = c[2]; 
Value P14_64877 = ({ const Value t142256[] = {K_64874, T4_64876, made(SHAPE(807), {({ const Value t142257 = K_64874; ({ const Value t142258[] = {Value(1.1), get(T4_64876, NM(235), SITE(96422))}; invoke(t142257, NM(30), SITE(96423), t142258, uint32_t(2)); }); })})}; call(G.kit3_2042, undefined, t142256, uint32_t(3)); });
(void)({ const Value t142259 = P14_64877; ({ const Value t142260[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t142259, NM(82), SITE(96424), t142260, uint32_t(6)); }); });
{ double e_64879 = (-12.0);
for (; (e_64879 < 13.0); (e_64879 = (e_64879 + 1.0))) {
(void)({ const Value t142262 = P14_64877; ({ const Value t142263[] = {Value((e_64879 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_64879) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t142262, NM(257), SITE(96425), t142263, uint32_t(6)); }); });
} }
(void)({ const Value t142264 = P14_64877; ({ const Value t142265[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t142264, NM(82), SITE(96426), t142265, uint32_t(5)); }); });
(void)({ const Value t142266 = P14_64877; ({ const Value t142267[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_64875, NM(106), SITE(96427))}; invoke(t142266, NM(254), SITE(96428), t142267, uint32_t(9)); }); });
{ double e_64880 = 0.0;
for (; (e_64880 < 3.0); (e_64880 = (e_64880 + 1.0))) {
(void)({ const Value t142269[] = {P14_64877, Value((20.0 + (e_64880 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2057, undefined, t142269, uint32_t(4)); });
} }
if (!truthy(({ const Value t142270[] = {K_64874}; call(G.day6_2043, undefined, t142270, uint32_t(1)); }))) {
return undefined;
}
double t_64878 = Jmod(num(get(K_64874, NM(123), SITE(96429))), 34.0);
{ double e_64881 = 0.0;
for (; (e_64881 < 2.0); (e_64881 = (e_64881 + 1.0))) {
{
double u_64882 = (t_64878 - (e_64881 * 2.4));
if (((u_64882 < 0.0) || (u_64882 > 15.0))) {
continue;
}
double x_64883 = ((-230.0) + ((5.4 * u_64882) * u_64882)); double up6_64884 = Jmax(0.0, (x_64883 + 20.0)); double a2_64885 = (0.32 * num(({ const Value t142272[] = {Value(up6_64884), Value(0.0), Value(160.0)}; call(G.ease_225, undefined, t142272, uint32_t(3)); }))); double y_64886 = ((-0.4) + ((up6_64884 * up6_64884) * 0.00062)); double al_64887 = ({ Value t142275 = ({ const Value t142273[] = {Value(u_64882), Value(0.0), Value(0.7)}; call(G.ease_225, undefined, t142273, uint32_t(3)); }); (num(t142275) * (1.0 - num(({ const Value t142274[] = {Value(up6_64884), Value(520.0), Value(700.0)}; call(G.ease_225, undefined, t142274, uint32_t(3)); })))); });
if ((al_64887 < 0.02)) {
continue;
}
(void)({ const Value t142276 = get(K_64874, NM(128), SITE(96430)); const Value t142278 = get(t142276, NM(45), SITE(96431)); const double t142279 = (num(t142278) * al_64887); set(t142276, NM(45), Value(t142279), SITE(96432)); t142279; });
{ double q2_64888 = 7.0;
for (; (q2_64888 > 0.0); (q2_64888 = (q2_64888 - 1.0))) {
(void)({ Value t142288 = get(K_64874, NM(128), SITE(96433)); Value t142289 = ({ const Value t142281 = P14_64877; ({ const Value t142282[] = {Value(((x_64883 - 8.0) - (q2_64888 * 5.0)))}; invoke(t142281, NM(83), SITE(96434), t142282, uint32_t(1)); }); }); Value t142290 = ({ const Value t142283 = P14_64877; ({ const Value t142284[] = {Value(((y_64886 + 1.4) - ((a2_64885 * q2_64888) * 4.0)))}; invoke(t142283, NM(241), SITE(96435), t142284, uint32_t(1)); }); }); double t142291 = ({ double t142285 = (0.7 + (q2_64888 * 0.28)); (t142285 * num(get(P14_64877, NM(235), SITE(96436)))); }); Value t142292 = ({ const Value t142286 = K_64874; ({ const Value t142287[] = {get(get(K_64874, NM(171), SITE(96437)), NM(274), SITE(96438)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t142286, NM(234), SITE(96439), t142287, uint32_t(3)); }); }); double t142293 = (0.22 * (1.0 - (q2_64888 / 8.0))); f66(t142288, t142289, t142290, t142291, t142292, Value(t142293), Value(q2_64888)); });
} }
(void)({ const Value t142294[] = {P14_64877, Value(x_64883), Value(y_64886), Value(1.0), Value(a2_64885)}; call(G.fighter_2057, undefined, t142294, uint32_t(5)); });
(void)({ const Value t142295 = P14_64877; ({ const Value t142296[] = {Value((x_64883 - 9.0)), Value((y_64886 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t142295, NM(259), SITE(96440), t142296, uint32_t(5)); }); });
(void)({ const Value t142297 = P14_64877; ({ const Value t142298[] = {Value((x_64883 - (8.8 * std::cos(a2_64885)))), Value(((y_64886 + 1.5) - (8.8 * std::sin(a2_64885)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t142297, NM(231), SITE(96441), t142298, uint32_t(5)); }); });
(void)({ const Value t142299 = get(K_64874, NM(128), SITE(96442)); const Value t142301 = get(t142299, NM(45), SITE(96443)); const double t142302 = (num(t142301) / al_64887); set(t142299, NM(45), Value(t142302), SITE(96444)); t142302; });
}
} }
return undefined;
}
// openpit 66829
Value w10488(const Call& c) { Globals& G = *now_; (void)c;     Value K_64918 = c[0]; Value i_64919 = c[1]; Value T4_64920 = c[2]; 
Value P14_64921 = ({ const Value t142403[] = {K_64918, T4_64920, made(SHAPE(1274), {({ const Value t142404 = K_64918; ({ const Value t142405[] = {Value(0.3), get(T4_64920, NM(235), SITE(96503))}; invoke(t142404, NM(30), SITE(96504), t142405, uint32_t(2)); }); }), Value((less(({ const Value t142406 = T4_64920; ({ const Value t142407[] = {Value(1.0)}; invoke(t142406, NM(126), SITE(96505), t142407, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142403, uint32_t(3)); }); Value s2_64922 = get(i_64919, NM(106), SITE(96506)); double w_64923 = 520.0; double n3_64924 = 9.0; Value l_64925 = listed({listed({Value(((-w_64923) * 1.3)), Value((-190.0))})});
{ double e_64929 = 0.0;
for (; (e_64929 <= 22.0); (e_64929 = (e_64929 + 1.0))) {
{
double u_64930 = (e_64929 / 22.0);
(void)({ const Value t142409 = l_64925; ({ const Value t142410[] = {listed({Value(((-w_64923) + ((2.0 * w_64923) * u_64930))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_64930)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t142411[] = {s2_64922, Value(e_64929)}; call(G.hash_226, undefined, t142411, uint32_t(2)); }))))))})}; invoke(t142409, NM(2), SITE(96507), t142410, uint32_t(1)); }); });
}
} }
(void)({ const Value t142412 = l_64925; ({ const Value t142413[] = {listed({Value((w_64923 * 1.3)), Value((-190.0))})}; invoke(t142412, NM(2), SITE(96508), t142413, uint32_t(1)); }); });
(void)({ const Value t142414 = P14_64921; ({ const Value t142415[] = {l_64925, ({ const Value t142416 = K_64918; ({ const Value t142417[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t142416, NM(281), SITE(96509), t142417, uint32_t(2)); }); })}; invoke(t142414, NM(245), SITE(96510), t142415, uint32_t(2)); }); });
(void)({ const Value t142418 = get(K_64918, NM(128), SITE(96511)); invoke(t142418, NM(31), SITE(96512), nullptr, uint32_t(0)); });
(void)({ const Value t142419 = P14_64921; ({ const Value t142420[] = {l_64925}; invoke(t142419, NM(244), SITE(96513), t142420, uint32_t(1)); }); });
(void)({ const Value t142421 = get(K_64918, NM(128), SITE(96514)); invoke(t142421, NM(290), SITE(96515), nullptr, uint32_t(0)); });
Value cut3_64926 = Value(array()); Value C5_64927 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_64931 = box(Value(0.0));
for (bool t142422 = false;; t142422 = true) { if (t142422) { e_64931 = box(e_64931->v); (e_64931->v = Value((num(e_64931->v) + 1.0)));
 } if (!less(e_64931->v, Value(n3_64924), 0)) break;
{
double u0_64932 = (num(e_64931->v) / n3_64924); double u1_64933 = (num(add(e_64931->v, Value(1.0))) / n3_64924);
(void)({ const Value t142423 = cut3_64926; ({ const Value t142424[] = {listed({Value(u0_64932), Value(u1_64933)})}; invoke(t142423, NM(2), SITE(96516), t142424, uint32_t(1)); }); });
double a2_64936 = f10489(u0_64932); double b_64937 = f10489(u1_64933);
(void)({ const Value t142425 = P14_64921; ({ const Value t142426[] = {listed({listed({Value(((-b_64937) + f10491(1.0, s2_64922, e_64931))), Value(f10490(u1_64933))}), listed({Value(((-b_64937) * 0.5)), Value(({ double t142427 = (f10490(u1_64933) + 7.0); (t142427 + f10491(2.0, s2_64922, e_64931)); }))}), listed({Value(0.0), Value((f10490(u1_64933) + 10.0))}), listed({Value((b_64937 * 0.5)), Value(({ double t142428 = (f10490(u1_64933) + 6.0); (t142428 + f10491(3.0, s2_64922, e_64931)); }))}), listed({Value((b_64937 + f10491(4.0, s2_64922, e_64931))), Value(f10490(u1_64933))}), listed({Value(a2_64936), Value(f10490(u0_64932))}), listed({Value((a2_64936 * 0.5)), Value((f10490(u0_64932) + 6.0))}), listed({Value(0.0), Value((f10490(u0_64932) + 9.0))}), listed({Value(((-a2_64936) * 0.5)), Value((f10490(u0_64932) + 6.0))}), listed({Value((-a2_64936)), Value(f10490(u0_64932))})}), ({ const Value t142429 = K_64918; ({ const Value t142430[] = {({ const Value t142431 = element(C5_64927, e_64931->v); ({ const Value t142432[] = {Value(function(w10492, "", 1, {Value(reinterpret_cast<uint64_t>(e_64931), 0)}, 2))}; invoke(t142431, NM(16), SITE(96517), t142432, uint32_t(1)); }); }), Value(0.7)}; invoke(t142429, NM(281), SITE(96518), t142430, uint32_t(2)); }); }), Value(false)}; invoke(t142425, NM(245), SITE(96519), t142426, uint32_t(3)); }); });
(void)({ const Value t142433 = P14_64921; ({ const Value t142434[] = {listed({listed({listed({Value((-b_64937)), Value(f10490(u1_64933))}), listed({Value(((-b_64937) * 0.5)), Value((f10490(u1_64933) + 7.0))}), listed({Value(0.0), Value((f10490(u1_64933) + 10.0))}), listed({Value((b_64937 * 0.5)), Value((f10490(u1_64933) + 6.0))}), listed({Value(b_64937), Value(f10490(u1_64933))})})}), ({ const Value t142435 = K_64918; ({ const Value t142436[] = {({ const Value t142437 = get(K_64918, NM(171), SITE(96520)); ({ const Value t142438[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t142437, NM(267), SITE(96521), t142438, uint32_t(1)); }); }), Value(0.5)}; invoke(t142435, NM(233), SITE(96522), t142436, uint32_t(2)); }); }), Value(0.8)}; invoke(t142433, NM(246), SITE(96523), t142434, uint32_t(3)); }); });
}
} }
(void)({ const Value t142439 = P14_64921; ({ const Value t142440[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t142439, NM(250), SITE(96524), t142440, uint32_t(2)); }); });
(void)({ const Value t142441 = get(K_64918, NM(128), SITE(96525)); invoke(t142441, NM(38), SITE(96526), nullptr, uint32_t(0)); });
(void)({ cut3_64926; undefined; });
double t_64928 = (num(get(K_64918, NM(123), SITE(96527))) * 3.0);
{ double e_64943 = 0.0;
for (; (e_64943 < 5.0); (e_64943 = (e_64943 + 1.0))) {
{
double k_64944 = double(i32((2.0 + (e_64943 * 1.5))) | i32(0.0)); double W8_64945 = (60.0 + (210.0 * Jpow((k_64944 / n3_64924), 0.8))); double x_64946 = (Jmod((Jmod(({ double t142443 = (t_64928 * (truthy(double(i32(e_64943) & i32(1.0))) ? 1.0 : (-1.0))); (t142443 + (e_64943 * 170.0)); }), (2.0 * W8_64945)) + (2.0 * W8_64945)), (2.0 * W8_64945)) - W8_64945);
(void)({ const Value t142444 = P14_64921; ({ const Value t142445[] = {Value(x_64946), Value((((-40.0) + ((232.0 * k_64944) / n3_64924)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t142444, NM(82), SITE(96528), t142445, uint32_t(6)); }); });
(void)({ const Value t142446 = P14_64921; ({ const Value t142447[] = {Value((x_64946 + (truthy(double(i32(e_64943) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_64944) / n3_64924))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t142446, NM(257), SITE(96529), t142447, uint32_t(4)); }); });
}
} }
(void)({ const Value t142448 = P14_64921; ({ const Value t142449[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t142448, NM(257), SITE(96530), t142449, uint32_t(3)); }); });
(void)({ const Value t142450 = P14_64921; ({ const Value t142451[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t142450, NM(257), SITE(96531), t142451, uint32_t(3)); }); });
return undefined;
}
// board4 67232
Value w10538(const Call& c) { (void)c;     Value P14_65208 = c[0]; Value t_65209 = c[1]; Value a2_65210 = c[2]; Value b_65211 = c[3]; Value size2_65212 = c[4]; Value q2_65213 = c[5]; Value post2_65214 = c[6]; 
double w_65215 = (((num(lengthOf(t_65209, SITE(96974))) * num(size2_65212)) * 0.62) + 0.5);
if (!equal(post2_65214, ({ 0.0; undefined; }))) {
(void)({ const Value t143164 = P14_65208; ({ const Value t143165[] = {listed({listed({listed({Value((num(a2_65210) - (w_65215 * 0.4))), post2_65214}), listed({Value((num(a2_65210) - (w_65215 * 0.4))), b_65211})}), listed({listed({add(a2_65210, Value((w_65215 * 0.4))), post2_65214}), listed({add(a2_65210, Value((w_65215 * 0.4))), b_65211})})}), get(P14_65208, NM(239), SITE(96975)), Value(1.0)}; invoke(t143164, NM(246), SITE(96976), t143165, uint32_t(3)); }); });
}
(void)({ const Value t143166 = P14_65208; ({ const Value t143167[] = {Value((num(a2_65210) - (w_65215 / 2.0))), b_65211, Value(w_65215), Value((num(size2_65212) * 1.3)), q2_65213}; invoke(t143166, NM(82), SITE(96977), t143167, uint32_t(5)); }); });
(void)({ const Value t143168 = P14_65208; ({ const Value t143169[] = {t_65209, a2_65210, add(b_65211, Value((num(size2_65212) * 0.32))), size2_65212, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t143168, NM(37), SITE(96978), t143169, uint32_t(5)); }); });
return undefined;
}
// tent 67246
Value w10541(const Call& c) { (void)c;     Value P14_65224 = c[0]; Value a2_65225 = c[1]; Value w_65226 = c[2]; Value h4_65227 = c[3]; Value q2_65228 = c[4]; 
(void)({ const Value t143179 = P14_65224; ({ const Value t143180[] = {listed({listed({Value((num(a2_65225) - (num(w_65226) / 2.0))), Value(0.0)}), listed({Value((num(a2_65225) - (num(w_65226) * 0.14))), h4_65227}), listed({add(a2_65225, Value((num(w_65226) * 0.16))), h4_65227}), listed({add(a2_65225, Value((num(w_65226) / 2.0))), Value(0.0)})}), q2_65228}; invoke(t143179, NM(245), SITE(96985), t143180, uint32_t(2)); }); });
(void)({ const Value t143181 = P14_65224; ({ const Value t143182[] = {listed({listed({Value((num(a2_65225) - (num(w_65226) * 0.12))), Value(0.0)}), listed({a2_65225, Value((num(h4_65227) * 0.8))}), listed({add(a2_65225, Value((num(w_65226) * 0.14))), Value(0.0)})}), ({ const Value t143183 = q2_65228; ({ const Value t143184[] = {Value(function(w10542, "", 1, {}, 2))}; invoke(t143183, NM(16), SITE(96986), t143184, uint32_t(1)); }); }), Value(false)}; invoke(t143181, NM(245), SITE(96987), t143182, uint32_t(3)); }); });
return undefined;
}
// flock 67250
Value w10543(const Call& c) { Globals& G = *now_; (void)c;     Value K_65230 = c[0]; Value q2_65231 = c[1]; Value k_65232 = c[2]; Value n3_65233 = c[3]; Value wide4_65234 = c[4]; Value t143185 = c[5]; if (t143185.undef()) t143185 = Value(object()); Value o_65235 = t143185; 
{ Box* e_65236 = box(Value(0.0));
for (bool t143186 = false;; t143186 = true) { if (t143186) { e_65236 = box(e_65236->v); (e_65236->v = Value((num(e_65236->v) + 1.0)));
 } if (!less(e_65236->v, n3_65233, 0)) break;
{
double t_65238 = ({ double t143188 = ({ Value t143187 = get(K_65230, NM(123), SITE(96988)); (num(t143187) * (0.1 + (0.06 * num(f10544(1.0, q2_65231, e_65236))))); }); (t143188 + (num(f10544(2.0, q2_65231, e_65236)) * 9.0)); });
(void)({ const Value t143189 = K_65230; ({ const Value t143190[] = {(truthy(({ const Value t143191 = get(o_65235, NM(457), SITE(96990)); !truthy(t143191) ? t143191 : e_65236->v; })) ? get(o_65235, NM(457), SITE(96989)) : k_65232), ({ Value t143193 = get(q2_65231, NM(77), SITE(96991)); add(t143193, Value(((((num(({ Value t143192 = add(e_65236->v, Value(0.5)); add(t143192, Value((0.6 * (num(f10544(3.0, q2_65231, e_65236)) - 0.5)))); })) / num(n3_65233)) - 0.5) * 2.0) * num(wide4_65234)))); }), get(q2_65231, NM(108), SITE(96992)), made(SHAPE(1654), {Value((less(f10544(4.0, q2_65231, e_65236), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_65235, NM(523), SITE(96993))) ? Value(0.0) : ({ const Value t143194[] = {Value(std::sin(t_65238)), Value((-0.3)), Value(0.1)}; call(G.ease_225, undefined, t143194, uint32_t(3)); })), ({ double t143196 = ({ Value t143195 = get(K_65230, NM(123), SITE(96994)); (num(t143195) * num(add(Value(1.0), f10544(5.0, q2_65231, e_65236)))); }); add(Value(t143196), e_65236->v); }), ({ Value t143200 = ({ const Value t143197 = get(o_65235, NM(813), SITE(96995)); truthy(t143197) ? t143197 : listed({TX(382)}); }); element(t143200, double(i32(({ Value t143199 = f10544(6.0, q2_65231, e_65236); (num(t143199) * num(lengthOf(({ const Value t143198 = get(o_65235, NM(813), SITE(96996)); truthy(t143198) ? t143198 : listed({Value(1.0)}); }), SITE(96997)))); })) | i32(0.0))); }), get(o_65235, NM(757), SITE(96998)), Value(({ Value t143202 = ({ const Value t143201 = get(o_65235, NM(135), SITE(96999)); truthy(t143201) ? t143201 : Value(1.0); }); (num(t143202) * (0.88 + (0.2 * num(f10544(7.0, q2_65231, e_65236))))); })), TX(7789), get(o_65235, NM(840), SITE(97000))})}; invoke(t143189, NM(946), SITE(97001), t143190, uint32_t(4)); }); });
}
} }
return undefined;
}
// redjeeps 67479
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_65375 = c[0]; Value q2_65376 = c[1]; Value T4_65377 = c[2]; 
Value g_65378 = ({ const Value t143534[] = {K_65375, Value(150.0), Value(2.6), Value((num(({ const Value t143535 = T4_65377; ({ const Value t143536[] = {Value(1.0)}; invoke(t143535, NM(126), SITE(97217), t143536, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143534, uint32_t(4)); });
{ double e_65379 = 0.0;
for (; (e_65379 < 3.0); (e_65379 = (e_65379 + 1.0))) {
{
double X_65380 = ({ Value t143540 = ({ Value t143538 = get(q2_65376, NM(77), SITE(97218)); add(t143538, get(g_65378, NM(7), SITE(97219))); }); (num(t143540) - ({ double t143539 = (e_65379 * 9.0); (t143539 * num(get(g_65378, NM(114), SITE(97220)))); })); });
(void)({ const Value t143541 = K_65375; ({ const Value t143542[] = {made(SHAPE(394), {TX(2056), Value(X_65380), get(g_65378, NM(114), SITE(97221)), Value(2.6), Value(4.4), ({ Value t143543 = listed({TX(7802), TX(7802), TX(7803)}); element(t143543, e_65379); }), get(g_65378, NM(7), SITE(97222))}), get(q2_65376, NM(108), SITE(97223)), Value(function(w10570, "", 1, {K_65375, q2_65376}, 2))}; invoke(t143541, NM(1476), SITE(97224), t143542, uint32_t(3)); }); });
}
} }
if (less(get(get(K_65375, NM(120), SITE(97225)), NM(488), SITE(97226)), Value(0.3), 0)) {
(void)({ const Value t143544 = K_65375; ({ const Value t143545[] = {Value(({ Value t143547 = ({ Value t143546 = get(q2_65376, NM(77), SITE(97227)); add(t143546, get(g_65378, NM(7), SITE(97228))); }); (num(t143547) - (22.0 * num(get(g_65378, NM(114), SITE(97229))))); })), Value(function(w10571, "", 1, {K_65375, q2_65376}, 2)), get(q2_65376, NM(108), SITE(97230)), get(g_65378, NM(114), SITE(97231)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t143544, NM(665), SITE(97232), t143545, uint32_t(9)); }); });
}
return undefined;
}
// show4 68582
Value f10693(double k_66081, Value K_66062, Value c2_66066, Value x_66071, double r_66073, Value y_66072, Value i_66063, Value L3_66070, Value d_66069) { Globals& G = *now_; 
Value t_66082 = get(K_66062, NM(123), SITE(98317));
(void)({ const Value t145278 = f10694(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_66081), MISSING, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145278, SITE(98318)); t145278; });
(void)({ const Value t145279 = c2_66066; ({ const Value t145280[] = {Value((num(x_66071) - r_66073)), Value((num(y_66072) - r_66073)), Value((2.0 * r_66073)), Value((2.0 * r_66073))}; invoke(t145279, NM(44), SITE(98319), t145280, uint32_t(4)); }); });
if ((k_66081 == 0.0)) {
{ double e_66083 = 0.0;
for (; (e_66083 < 16.0); (e_66083 = (e_66083 + 1.0))) {
{
double lon_66084 = ({ double t145284 = ({ Value t145283 = ({ const Value t145282[] = {Value(e_66083), Value(1.0)}; call(G.hash_226, undefined, t145282, uint32_t(2)); }); (num(t145283) * G.TAU7_392); }); (t145284 + (num(t_66082) * 0.16)); }); double lat2_66085 = ((num(({ const Value t145285[] = {Value(e_66083), Value(2.0)}; call(G.hash_226, undefined, t145285, uint32_t(2)); })) - 0.5) * 2.0); double s2_66086 = std::sin(lon_66084); double z_66087 = std::cos(lon_66084);
if ((z_66087 < 0.0)) {
continue;
}
double w_66088 = (r_66073 * (0.16 + (0.24 * num(({ const Value t145286[] = {Value(e_66083), Value(3.0)}; call(G.hash_226, undefined, t145286, uint32_t(2)); })))));
(void)({ const Value t145287 = c2_66066; invoke(t145287, NM(159), SITE(98320), nullptr, uint32_t(0)); });
{ double q2_66089 = 0.0;
for (; (q2_66089 < 14.0); (q2_66089 = (q2_66089 + 1.0))) {
{
double a2_66090 = ({ double t145289 = (q2_66089 / 14.0); (t145289 * G.TAU7_392); }); double rr2_66091 = ({ double t145290 = (1.0 + (0.3 * std::sin(((a2_66090 * 3.0) + e_66083)))); (t145290 + (0.16 * std::sin(((a2_66090 * 5.0) + (e_66083 * 2.0))))); });
(void)({ const Value t145291 = c2_66066; ({ const Value t145292[] = {add(add(x_66071, Value(((r_66073 * s2_66086) * std::cos(lat2_66085)))), Value((((std::cos(a2_66090) * w_66088) * rr2_66091) * Jmax(0.1, z_66087)))), Value(((num(y_66072) - (r_66073 * std::sin(lat2_66085))) + (((std::sin(a2_66090) * w_66088) * 0.7) * rr2_66091)))}; invoke(t145291, NM(165), SITE(98321), t145292, uint32_t(2)); }); });
}
} }
(void)({ const Value t145293 = c2_66066; invoke(t145293, NM(164), SITE(98322), nullptr, uint32_t(0)); });
(void)({ const Value t145295 = f10694(((Jmod(e_66083, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t145294 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t145294, Jmod(e_66083, 3.0)); })), (0.5 + (0.5 * z_66087)), K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145295, SITE(98323)); t145295; });
(void)({ const Value t145296 = c2_66066; invoke(t145296, NM(161), SITE(98324), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66081 == 1.0)) {
{ double e_66092 = 0.0;
for (; (e_66092 < 26.0); (e_66092 = (e_66092 + 1.0))) {
{
double a2_66093 = ({ Value t145299 = ({ const Value t145298[] = {Value(e_66092), Value(5.0)}; call(G.hash_226, undefined, t145298, uint32_t(2)); }); (num(t145299) * G.TAU7_392); }); double q2_66094 = (std::sqrt(num(({ const Value t145300[] = {Value(e_66092), Value(6.0)}; call(G.hash_226, undefined, t145300, uint32_t(2)); }))) * 0.94); double w_66095 = (r_66073 * (0.04 + (0.13 * Jpow(num(({ const Value t145301[] = {Value(e_66092), Value(7.0)}; call(G.hash_226, undefined, t145301, uint32_t(2)); })), 2.0)))); double sq_66096 = std::sqrt((1.0 - ((q2_66094 * q2_66094) * 0.9)));
(void)({ const Value t145302 = c2_66066; invoke(t145302, NM(31), SITE(98325), nullptr, uint32_t(0)); });
(void)({ const Value t145303 = c2_66066; ({ const Value t145304[] = {add(x_66071, Value(((std::cos(a2_66093) * q2_66094) * r_66073))), add(y_66072, Value(((std::sin(a2_66093) * q2_66094) * r_66073)))}; invoke(t145303, NM(180), SITE(98326), t145304, uint32_t(2)); }); });
(void)({ const Value t145305 = c2_66066; ({ const Value t145306[] = {Value(a2_66093)}; invoke(t145305, NM(556), SITE(98327), t145306, uint32_t(1)); }); });
(void)({ const Value t145307 = c2_66066; invoke(t145307, NM(159), SITE(98328), nullptr, uint32_t(0)); });
(void)({ const Value t145308 = c2_66066; ({ const Value t145309[] = {Value(0.0), Value(0.0), Value((w_66095 * sq_66096)), Value(w_66095), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145308, NM(160), SITE(98329), t145309, uint32_t(7)); }); });
(void)({ const Value t145310 = f10694((truthy(Jmod(e_66092, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145310, SITE(98330)); t145310; });
(void)({ const Value t145311 = c2_66066; invoke(t145311, NM(161), SITE(98331), nullptr, uint32_t(0)); });
(void)({ const Value t145312 = c2_66066; invoke(t145312, NM(159), SITE(98332), nullptr, uint32_t(0)); });
(void)({ const Value t145313 = c2_66066; ({ const Value t145314[] = {Value(((-w_66095) * 0.12)), Value(((-w_66095) * 0.1)), Value(((w_66095 * sq_66096) * 0.8)), Value((w_66095 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145313, NM(160), SITE(98333), t145314, uint32_t(7)); }); });
(void)({ const Value t145315 = f10694(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145315, SITE(98334)); t145315; });
(void)({ const Value t145316 = c2_66066; invoke(t145316, NM(161), SITE(98335), nullptr, uint32_t(0)); });
(void)({ const Value t145317 = c2_66066; invoke(t145317, NM(38), SITE(98336), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66081 == 2.0)) {
{ double j_66097 = 3.0;
for (; (j_66097 > 0.0); (j_66097 = (j_66097 - 1.0))) {
{ double e_66098 = 0.0;
for (; (e_66098 < 9.0); (e_66098 = (e_66098 + 1.0))) {
{
double a2_66099 = ({ double t145322 = ({ double t145321 = ({ double t145320 = (e_66098 / 9.0); (t145320 * G.TAU7_392); }); (t145321 + (j_66097 * 0.35)); }); (t145322 + (num(t_66082) * 0.05)); }); double w_66100 = ({ double t145324 = (r_66073 * (0.24 + (0.17 * j_66097))); (t145324 * (1.0 + (0.05 * std::sin(({ double t145323 = (num(t_66082) * 0.7); (t145323 + j_66097); }))))); });
(void)({ const Value t145325 = c2_66066; invoke(t145325, NM(159), SITE(98337), nullptr, uint32_t(0)); });
(void)({ const Value t145326 = c2_66066; ({ const Value t145327[] = {x_66071, Value((num(y_66072) - (r_66073 * 0.1)))}; invoke(t145326, NM(166), SITE(98338), t145327, uint32_t(2)); }); });
(void)({ const Value t145328 = c2_66066; ({ const Value t145329[] = {add(x_66071, Value(((std::cos((a2_66099 - 0.42)) * w_66100) * 1.2))), Value(((num(y_66072) - (r_66073 * 0.1)) + ((std::sin((a2_66099 - 0.42)) * w_66100) * 1.2))), add(x_66071, Value(((std::cos(a2_66099) * w_66100) * 1.5))), Value(((num(y_66072) - (r_66073 * 0.1)) + ((std::sin(a2_66099) * w_66100) * 1.5)))}; invoke(t145328, NM(212), SITE(98339), t145329, uint32_t(4)); }); });
(void)({ const Value t145330 = c2_66066; ({ const Value t145331[] = {add(x_66071, Value(((std::cos((a2_66099 + 0.42)) * w_66100) * 1.2))), Value(((num(y_66072) - (r_66073 * 0.1)) + ((std::sin((a2_66099 + 0.42)) * w_66100) * 1.2))), x_66071, Value((num(y_66072) - (r_66073 * 0.1)))}; invoke(t145330, NM(212), SITE(98340), t145331, uint32_t(4)); }); });
(void)({ const Value t145333 = f10694(({ Value t145332 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t145332, (j_66097 - 1.0)); }), 0.92, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145333, SITE(98341)); t145333; });
(void)({ const Value t145334 = c2_66066; invoke(t145334, NM(161), SITE(98342), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_66081 == 3.0)) {
{ double e_66101 = 0.0;
for (; (e_66101 < 9.0); (e_66101 = (e_66101 + 1.0))) {
{
(void)({ const Value t145336 = c2_66066; invoke(t145336, NM(159), SITE(98343), nullptr, uint32_t(0)); });
double b_66102 = ({ double t145337 = (num(y_66072) - (r_66073 * 0.8)); (t145337 + ((e_66101 * r_66073) * 0.2)); });
(void)({ const Value t145338 = c2_66066; ({ const Value t145339[] = {Value((num(x_66071) - r_66073)), add(y_66072, Value(r_66073))}; invoke(t145338, NM(166), SITE(98344), t145339, uint32_t(2)); }); });
{ double q2_66103 = 0.0;
for (; (q2_66103 <= 16.0); (q2_66103 = (q2_66103 + 1.0))) {
{
double v_66104 = (((q2_66103 / 16.0) * 2.0) - 1.0);
(void)({ const Value t145341 = c2_66066; ({ const Value t145342[] = {add(x_66071, Value((v_66104 * r_66073))), Value(((b_66102 + (r_66073 * ({ double t145345 = (0.06 * std::sin(({ double t145343 = ((v_66104 * 5.0) + (num(t_66082) * 0.8)); (t145343 + (e_66101 * 1.3)); }))); (t145345 + (0.03 * std::sin(({ double t145344 = ((v_66104 * 11.0) - (num(t_66082) * 0.6)); (t145344 + e_66101); })))); }))) + (((v_66104 * v_66104) * r_66073) * 0.08)))}; invoke(t145341, NM(165), SITE(98345), t145342, uint32_t(2)); }); });
}
} }
(void)({ const Value t145346 = c2_66066; ({ const Value t145347[] = {add(x_66071, Value(r_66073)), add(y_66072, Value(r_66073))}; invoke(t145346, NM(165), SITE(98346), t145347, uint32_t(2)); }); });
(void)({ const Value t145348 = c2_66066; invoke(t145348, NM(164), SITE(98347), nullptr, uint32_t(0)); });
(void)({ const Value t145351 = f10694(({ const Value t145349 = K_66062; ({ const Value t145350[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_66101 / 9.0))}; invoke(t145349, NM(234), SITE(98348), t145350, uint32_t(3)); }); }), 0.62, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(25), t145351, SITE(98349)); t145351; });
(void)({ const Value t145352 = c2_66066; invoke(t145352, NM(161), SITE(98350), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66081 == 4.0)) {
{
(void)({ const double t145353 = Jmax(1.2, (r_66073 * 0.02)); set(c2_66066, NM(162), Value(t145353), SITE(98351)); t145353; });
{ double e_66105 = 0.0;
for (; (e_66105 < 12.0); (e_66105 = (e_66105 + 1.0))) {
{
double v_66106 = (Jmod(({ double t145355 = e_66105; (t145355 + (num(t_66082) * 0.12)); }), 12.0) / 12.0); double a2_66107 = std::cos((v_66106 * M_PI));
(void)({ const Value t145356 = c2_66066; invoke(t145356, NM(159), SITE(98352), nullptr, uint32_t(0)); });
(void)({ const Value t145357 = c2_66066; ({ const Value t145358[] = {x_66071, y_66072, Value((std::fabs(a2_66107) * r_66073)), Value(r_66073), Value(0.0), Value(((a2_66107 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_66107 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t145357, NM(160), SITE(98353), t145358, uint32_t(7)); }); });
(void)({ const Value t145360 = f10694(({ const Value t145359[] = {K_66062, Value(Jmod(e_66105, 7.0)), Value(18.0)}; call(G.hue2_1976, undefined, t145359, uint32_t(3)); }), 0.95, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(158), t145360, SITE(98354)); t145360; });
(void)({ const Value t145361 = c2_66066; invoke(t145361, NM(163), SITE(98355), nullptr, uint32_t(0)); });
}
} }
{ double e_66108 = (-4.0);
for (; (e_66108 <= 4.0); (e_66108 = (e_66108 + 1.0))) {
{
double q2_66109 = (std::sqrt((1.0 - Jpow((e_66108 / 5.0), 2.0))) * r_66073);
(void)({ const Value t145363 = c2_66066; invoke(t145363, NM(159), SITE(98356), nullptr, uint32_t(0)); });
(void)({ const Value t145364 = c2_66066; ({ const Value t145365[] = {Value((num(x_66071) - q2_66109)), Value((num(y_66072) - ((e_66108 / 5.0) * r_66073)))}; invoke(t145364, NM(166), SITE(98357), t145365, uint32_t(2)); }); });
(void)({ const Value t145366 = c2_66066; ({ const Value t145367[] = {add(x_66071, Value(q2_66109)), Value((num(y_66072) - ((e_66108 / 5.0) * r_66073)))}; invoke(t145366, NM(165), SITE(98358), t145367, uint32_t(2)); }); });
(void)({ const Value t145368 = f10694(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_66062, i_66063, L3_66070, d_66069); set(c2_66066, NM(158), t145368, SITE(98359)); t145368; });
(void)({ const Value t145369 = c2_66066; invoke(t145369, NM(163), SITE(98360), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_66110 = 0.0;
for (; (e_66110 < 60.0); (e_66110 = (e_66110 + 1.0))) {
{
Value q2_66111 = f58(t_66082, 0.05, e_66110, Value(60.0), undefined); Value X_66112 = ({ Value t145372 = add(x_66071, Value((((num(({ const Value t145371[] = {Value(e_66110), Value(8.0)}; call(G.hash_226, undefined, t145371, uint32_t(2)); })) * 2.0) - 1.0) * r_66073))); add(t145372, Value((9.0 * std::sin(num(add(t_66082, Value(e_66110))))))); }); double Y_66113 = ({ double t145373 = (num(y_66072) - r_66073); (t145373 + ((num(q2_66111) * 2.0) * r_66073)); }); double w_66114 = (r_66073 * (0.05 + (0.06 * num(({ const Value t145374[] = {Value(e_66110), Value(9.0)}; call(G.hash_226, undefined, t145374, uint32_t(2)); })))));
(void)({ const Value t145375 = c2_66066; invoke(t145375, NM(31), SITE(98361), nullptr, uint32_t(0)); });
(void)({ const Value t145376 = c2_66066; ({ const Value t145377[] = {X_66112, Value(Y_66113)}; invoke(t145376, NM(180), SITE(98362), t145377, uint32_t(2)); }); });
(void)({ const Value t145378 = c2_66066; ({ const Value t145379[] = {Value(({ double t145380 = (num(t_66082) * 0.5); (t145380 + e_66110); }))}; invoke(t145378, NM(556), SITE(98363), t145379, uint32_t(1)); }); });
(void)({ const Value t145381 = c2_66066; invoke(t145381, NM(159), SITE(98364), nullptr, uint32_t(0)); });
(void)({ const Value t145382 = c2_66066; ({ const Value t145383[] = {Value(0.0), Value(0.0), Value(w_66114), Value((w_66114 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145382, NM(160), SITE(98365), t145383, uint32_t(7)); }); });
(void)({ const Value t145387 = ({ Value t145386 = ({ Value t145384 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t145384, double(i32(e_66110) & i32(3.0))); }); f10694(t145386, (0.95 * ({ double t145385 = (num(q2_66111) * 6.0); Jmin(Jmin(1.0, t145385), ((1.0 - num(q2_66111)) * 6.0)); })), K_66062, i_66063, L3_66070, d_66069); }); set(c2_66066, NM(25), t145387, SITE(98366)); t145387; });
(void)({ const Value t145388 = c2_66066; invoke(t145388, NM(161), SITE(98367), nullptr, uint32_t(0)); });
(void)({ const Value t145389 = c2_66066; invoke(t145389, NM(38), SITE(98368), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// elephants 70298
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value K_66845 = c[0]; Value q2_66846 = c[1]; Value T4_66847 = c[2]; 
Value n3_66848 = ({ const Value t146770[] = {T4_66847, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2162, undefined, t146770, uint32_t(4)); }); Value l_66849 = ({ const Value t146771 = global(NM(154), SITE(99067)); ({ const Value t146772[] = {made(SHAPE(11), {n3_66848}), Value(function(w10851, "", 2, {}, 2))}; invoke(t146771, NM(100), SITE(99068), t146772, uint32_t(2)); }); });
if (less(({ const Value t146773 = T4_66847; ({ const Value t146774[] = {Value(3.0)}; invoke(t146773, NM(126), SITE(99069), t146774, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2611(K_66845, q2_66846, T4_66847, l_66849, n3_66848, 6.2, 1.2, 130.0, made(SHAPE(1713), {Value(function(w10852, "each", 1, {K_66845, l_66849, T4_66847}, 2))}));
} else {
(void)({ double t146775 = (6.0 * num(n3_66848)); f2609(K_66845, q2_66846, T4_66847, l_66849, n3_66848, t146775, made(SHAPE(1714), {Value(1.6), Value(0.0), Value(function(w10853, "each", 1, {K_66845}, 2))})); });
}
if (less(({ const Value t146776 = T4_66847; ({ const Value t146777[] = {Value(5.0)}; invoke(t146776, NM(126), SITE(99070), t146777, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_66854 = 0.0;
for (; (j_66854 < 3.0); (j_66854 = (j_66854 + 1.0))) {
(void)({ const Value t146779 = K_66845; ({ const Value t146780[] = {TX(871), Value(({ double t146781 = (num(get(q2_66846, NM(77), SITE(99071))) - 8.0); (t146781 + (j_66854 * 1.4)); })), Value((num(get(q2_66846, NM(108), SITE(99072))) - 2.0)), made(SHAPE(1715), {Value(1.0), Value(0.7)})}; invoke(t146779, NM(946), SITE(99073), t146780, uint32_t(4)); }); });
} }
}
return undefined;
}
// hipponight 70435
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value K_66988 = c[0]; Value q2_66989 = c[1]; Value T4_66990 = c[2]; 
(void)({ Value t147023 = ({ const Value t147022[] = {T4_66990, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147022, uint32_t(4)); }); f2609(K_66988, q2_66989, T4_66990, TX(7958), t147023, 14.0, made(SHAPE(1737), {Value(1.2)})); });
return undefined;
}
// pinnacles 71486
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value K_67684 = c[0]; Value i_67685 = c[1]; Value T4_67686 = c[2]; 
if (!truthy(({ const Value t149282[] = {K_67684, i_67685, Value((-200.0)), Value(200.0)}; call(G.wide2_2182, undefined, t149282, uint32_t(4)); }))) {
return undefined;
}
Value P14_67687 = ({ const Value t149283[] = {K_67684, i_67685, T4_67686}; call(G.at5_2181, undefined, t149283, uint32_t(3)); }); Value rock3_67688 = ({ const Value t149284 = T4_67686; ({ const Value t149285[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t149284, NM(240), SITE(100757), t149285, uint32_t(1)); }); }); Value veg_67689 = ({ const Value t149286 = T4_67686; ({ const Value t149287[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t149286, NM(240), SITE(100758), t149287, uint32_t(1)); }); });
{ double e_67690 = 0.0;
for (; (e_67690 < 5.0); (e_67690 = (e_67690 + 1.0))) {
{
double x_67691 = ({ double t149291 = ((e_67690 - 2.0) * 62.0); (t149291 + (20.0 * num(({ const Value t149289 = T4_67686; ({ const Value t149290[] = {Value(e_67690)}; invoke(t149289, NM(126), SITE(100759), t149290, uint32_t(1)); }); })))); }); double h4_67692 = (80.0 + (110.0 * num(({ const Value t149292 = T4_67686; ({ const Value t149293[] = {Value((e_67690 + 5.0))}; invoke(t149292, NM(126), SITE(100760), t149293, uint32_t(1)); }); })))); double w_67693 = (22.0 + (14.0 * num(({ const Value t149294 = T4_67686; ({ const Value t149295[] = {Value((e_67690 + 10.0))}; invoke(t149294, NM(126), SITE(100761), t149295, uint32_t(1)); }); }))));
(void)({ const Value t149296 = P14_67687; ({ const Value t149297[] = {listed({listed({Value((x_67691 - (w_67693 * 1.9))), Value((-8.0))}), listed({Value((x_67691 - w_67693)), Value((h4_67692 * 0.34))}), listed({Value((x_67691 - (w_67693 * 0.8))), Value((h4_67692 * 0.7))}), listed({Value((x_67691 - (w_67693 * 0.46))), Value((h4_67692 * 0.93))}), listed({Value((x_67691 + (w_67693 * 0.1))), Value(h4_67692)}), listed({Value((x_67691 + (w_67693 * 0.56))), Value((h4_67692 * 0.9))}), listed({Value((x_67691 + (w_67693 * 0.8))), Value((h4_67692 * 0.62))}), listed({Value((x_67691 + (w_67693 * 1.1))), Value((h4_67692 * 0.3))}), listed({Value((x_67691 + (w_67693 * 2.0))), Value((-8.0))})}), rock3_67688}; invoke(t149296, NM(245), SITE(100762), t149297, uint32_t(2)); }); });
(void)({ const Value t149298 = P14_67687; ({ const Value t149299[] = {listed({listed({Value((x_67691 + (w_67693 * 0.1))), Value(h4_67692)}), listed({Value((x_67691 + (w_67693 * 0.56))), Value((h4_67692 * 0.9))}), listed({Value((x_67691 + (w_67693 * 0.8))), Value((h4_67692 * 0.62))}), listed({Value((x_67691 + (w_67693 * 1.1))), Value((h4_67692 * 0.3))}), listed({Value((x_67691 + (w_67693 * 0.5))), Value((h4_67692 * 0.3))}), listed({Value((x_67691 + (w_67693 * 0.3))), Value((h4_67692 * 0.66))})}), ({ const Value t149300[] = {K_67684}; call(G.SKIRT_2178, undefined, t149300, uint32_t(1)); }), Value(false)}; invoke(t149298, NM(245), SITE(100763), t149299, uint32_t(3)); }); });
(void)({ const Value t149301 = P14_67687; ({ const Value t149302[] = {({ const Value t149303 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t149304[] = {Value(function(w11011, "", 1, {Value(x_67691), Value(w_67693), Value(h4_67692)}, 2))}; invoke(t149303, NM(16), SITE(100764), t149304, uint32_t(1)); }); }), ({ const Value t149305[] = {K_67684}; call(G.SKIRT_2178, undefined, t149305, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_67687, NM(235), SITE(100765))))))}; invoke(t149301, NM(246), SITE(100766), t149302, uint32_t(3)); }); });
(void)({ const Value t149306 = P14_67687; ({ const Value t149307[] = {listed({listed({Value((x_67691 - (w_67693 * 1.9))), Value((-8.0))}), listed({Value((x_67691 - (w_67693 * 1.1))), Value((h4_67692 * 0.3))}), listed({Value((x_67691 - (w_67693 * 0.3))), Value((h4_67692 * 0.2))}), listed({Value((x_67691 + (w_67693 * 0.4))), Value((h4_67692 * 0.32))}), listed({Value((x_67691 + (w_67693 * 1.1))), Value((h4_67692 * 0.26))}), listed({Value((x_67691 + (w_67693 * 2.0))), Value((-8.0))})}), veg_67689, Value(false)}; invoke(t149306, NM(245), SITE(100767), t149307, uint32_t(3)); }); });
(void)({ const Value t149308 = P14_67687; ({ const Value t149309[] = {listed({listed({Value((x_67691 - (w_67693 * 0.5))), Value((h4_67692 * 0.9))}), listed({Value((x_67691 - (w_67693 * 0.1))), Value((h4_67692 * 1.03))}), listed({Value((x_67691 + (w_67693 * 0.4))), Value((h4_67692 * 0.98))}), listed({Value((x_67691 + (w_67693 * 0.5))), Value((h4_67692 * 0.9))})}), veg_67689, Value(false)}; invoke(t149308, NM(245), SITE(100768), t149309, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72126
Value w11049(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value X_67889 = c.fn->held_()[1]; const Value z_67890 = c.fn->held_()[2]; const Value o_67891 = c.fn->held_()[3];   
return ({ const Value t149890 = K_67870; ({ const Value t149891[] = {X_67889, z_67890, o_67891}; invoke(t149890, NM(125), SITE(101149), t149891, uint32_t(3)); }); });
}
// function 72145
Value w11059(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67899 = c.fn->held_()[0];  Value n3_67912 = c[0]; Value X_67913 = c[1]; Value z_67914 = c[2]; Value o_67915 = c[3]; 
return ({ const Value t149920[] = {K_67899, null, Value(function(w11060, "", 1, {X_67913, z_67914, n3_67912, o_67915}, 2))}; call(G.alive_1682, undefined, t149920, uint32_t(3)); });
}
// function 72392
Value w11089(const Call& c) { (void)c;   const Value P14_67995 = c.fn->held_()[0]; const Value mat5_67996 = c.fn->held_()[1];   
{ double e_68005 = 0.0;
for (; (e_68005 < 3.0); (e_68005 = (e_68005 + 1.0))) {
{
double x_68006 = (1.5 + (e_68005 * 0.62)); double h4_68007 = 1.05;
(void)({ const Value t150158 = P14_67995; ({ const Value t150159[] = {listed({listed({Value((x_68006 - 0.24)), Value(0.0)}), listed({Value((x_68006 - 0.3)), Value(0.6)}), listed({Value((x_68006 - 0.2)), Value(h4_68007)}), listed({Value((x_68006 + 0.2)), Value(h4_68007)}), listed({Value((x_68006 + 0.3)), Value(0.6)}), listed({Value((x_68006 + 0.24)), Value(0.0)})}), ({ const Value t150160[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_67996, undefined, t150160, uint32_t(1)); })}; invoke(t150158, NM(245), SITE(101290), t150159, uint32_t(2)); }); });
(void)({ const Value t150161 = P14_67995; ({ const Value t150162[] = {listed({listed({Value((x_68006 - 0.22)), Value((h4_68007 - 0.04))}), listed({Value((x_68006 - 0.1)), Value((h4_68007 + 0.2))}), listed({Value((x_68006 + 0.12)), Value((h4_68007 + 0.2))}), listed({Value((x_68006 + 0.22)), Value((h4_68007 - 0.04))})}), ({ const Value t150163[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_67996, undefined, t150163, uint32_t(1)); })}; invoke(t150161, NM(245), SITE(101291), t150162, uint32_t(2)); }); });
}
} }
return undefined;
}
// areca 73087
Value w11180(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151096[] = {Value(4.0), ({ const Value t151097[] = {G.areca_2258}; call(G.mid3_2266, undefined, t151097, uint32_t(1)); })}; call(G.set6_2249, undefined, t151096, uint32_t(2)); });
}
// monkeys 74870
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_69275 = c[0]; Value q2_69276 = c[1]; Value T4_69277 = c[2]; 
double n3_69278 = (3.0 + double(i32((num(({ const Value t153725 = T4_69277; ({ const Value t153726[] = {Value(1.0)}; invoke(t153725, NM(126), SITE(103563), t153726, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_69279 = 0.0;
for (; (j_69279 < n3_69278); (j_69279 = (j_69279 + 1.0))) {
{
bool go4_69280 = less(({ const Value t153728 = T4_69277; ({ const Value t153729[] = {Value((3.0 + j_69279))}; invoke(t153728, NM(126), SITE(103564), t153729, uint32_t(1)); }); }), Value(0.35), 0); double u_69281 = ({ double t153730 = (num(get(K_69275, NM(123), SITE(103565))) * 0.3); (t153730 + (j_69279 * 2.0)); }); Value X_69282 = add(({ Value t153731 = get(q2_69276, NM(77), SITE(103566)); add(t153731, Value(((j_69279 - (n3_69278 / 2.0)) * 1.5))); }), Value((go4_69280 ? (std::sin(u_69281) * 3.0) : 0.0)));
(void)({ const Value t153732 = K_69275; ({ const Value t153733[] = {(go4_69280 ? TX(1037) : TX(581)), X_69282, get(q2_69276, NM(108), SITE(103567)), made(SHAPE(1781), {Value((go4_69280 ? ((std::cos(u_69281) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_69279) & i32(1.0))) ? (-1.0) : 1.0))), (go4_69280 ? Value(((((std::sin(u_69281) * 3.0) * ((std::cos(u_69281) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t153735 = (num(({ const Value t153734 = get(q2_69276, NM(110), SITE(103568)); truthy(t153734) ? t153734 : Value(1.0); })) * 7.0); (t153735 + j_69279); })), (go4_69280 ? Value(0.0) : ({ const Value t153736[] = {Value(std::sin(({ double t153737 = (num(get(K_69275, NM(123), SITE(103569))) * 0.17); (t153737 + (j_69279 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_225, undefined, t153736, uint32_t(3)); })), ({ Value t153738 = listed({TX(8072), TX(8073), TX(8074)}); element(t153738, Jmod(j_69279, 3.0)); }), TX(8075), Value(({ double t153739 = (num(get(K_69275, NM(123), SITE(103570))) * 1.5); (t153739 + j_69279); }))})}; invoke(t153732, NM(946), SITE(103571), t153733, uint32_t(4)); }); });
}
} }
(void)({ const Value t153741 = ({ const Value t153740[] = {K_69275, get(T4_69277, NM(7), SITE(103572)), get(T4_69277, NM(8), SITE(103573)), get(T4_69277, NM(235), SITE(103574)), get(T4_69277, NM(239), SITE(103575))}; call(G.pen5_2241, undefined, t153740, uint32_t(5)); }); ({ const Value t153742[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t153743 = T4_69277; ({ const Value t153744[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t153743, NM(161), SITE(103576), t153744, uint32_t(1)); }); })}; invoke(t153741, NM(245), SITE(103577), t153742, uint32_t(2)); }); });
return undefined;
}
// fumaroles 76369
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_69776 = c[0]; Value i_69777 = c[1]; Value T4_69778 = c[2]; 
Value P14_69779 = ({ const Value t155181[] = {K_69776, T4_69778, Value(1.0), Value(2.0)}; call(G.P0_2312, undefined, t155181, uint32_t(4)); }); const Value t155182 = T4_69778; needObject(t155182); Value r_69780 = get(t155182, NM(126), SITE(104480)); const Value t155183 = K_69776; needObject(t155183); Value c2_69781 = get(t155183, NM(128), SITE(104481)); Value L3_69782 = get(t155183, NM(171), SITE(104482)); Value time_69783 = get(t155183, NM(123), SITE(104483));
(void)({ const Value t155184 = P14_69779; ({ const Value t155185[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t155186 = T4_69778; ({ const Value t155187[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t155186, NM(240), SITE(104484), t155187, uint32_t(1)); }); })}; invoke(t155184, NM(245), SITE(104485), t155185, uint32_t(2)); }); });
{ double e_69784 = 0.0;
for (; (e_69784 < 7.0); (e_69784 = (e_69784 + 1.0))) {
(void)({ const Value t155189 = P14_69779; ({ const Value t155190[] = {({ const Value t155191[] = {({ Value t155192 = get(i_69777, NM(106), SITE(104486)); add(t155192, Value(e_69784)); }), Value(({ double t155194 = ((-21.0) + (e_69784 * 7.0)); (t155194 + (2.0 * num(({ const Value t155193[] = {Value(e_69784)}; call(r_69780, undefined, t155193, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t155195[] = {Value((10.0 + e_69784))}; call(r_69780, undefined, t155195, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t155191, uint32_t(7)); }), ({ const Value t155196 = T4_69778; ({ const Value t155197[] = {(truthy(double(i32(e_69784) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t155196, NM(240), SITE(104487), t155197, uint32_t(1)); }); }), Value(false)}; invoke(t155189, NM(245), SITE(104488), t155190, uint32_t(3)); }); });
} }
{ double e_69785 = 0.0;
for (; (e_69785 < 14.0); (e_69785 = (e_69785 + 1.0))) {
{
double a2_69786 = ({ double t155200 = ((-30.0) + (e_69785 * 4.6)); (t155200 + (2.0 * num(({ const Value t155199[] = {Value((20.0 + e_69785))}; call(r_69780, undefined, t155199, uint32_t(1)); })))); }); double s2_69787 = (0.7 + (1.5 * num(({ const Value t155201[] = {Value((40.0 + e_69785))}; call(r_69780, undefined, t155201, uint32_t(1)); }))));
(void)({ const Value t155202 = P14_69779; ({ const Value t155203[] = {listed({listed({Value((a2_69786 - (s2_69787 * 1.3))), Value((-0.2))}), listed({Value((a2_69786 - (s2_69787 * 0.9))), Value((s2_69787 * 0.5))}), listed({Value((a2_69786 - (s2_69787 * 0.3))), Value((s2_69787 * (0.7 + (0.5 * num(({ const Value t155204[] = {Value((60.0 + e_69785))}; call(r_69780, undefined, t155204, uint32_t(1)); }))))))}), listed({Value((a2_69786 + (s2_69787 * 0.4))), Value((s2_69787 * 0.8))}), listed({Value((a2_69786 + (s2_69787 * 0.9))), Value((s2_69787 * 0.3))}), listed({Value((a2_69786 + (s2_69787 * 1.4))), Value((-0.2))})}), ({ const Value t155205 = T4_69778; ({ const Value t155206[] = {(truthy(double(i32(e_69785) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t155205, NM(240), SITE(104489), t155206, uint32_t(1)); }); }), Value(false)}; invoke(t155202, NM(245), SITE(104490), t155203, uint32_t(3)); }); });
}
} }
{ double j_69788 = 0.0;
for (; (j_69788 < 4.0); (j_69788 = (j_69788 + 1.0))) {
{ double e_69789 = 0.0;
for (; (e_69789 < 7.0); (e_69789 = (e_69789 + 1.0))) {
{
Value u_69790 = ({ double t155209 = e_69789; f58(time_69783, 0.1, t155209, Value(7.0), Value((j_69788 * 0.13))); });
(void)({ Value t155222 = ({ const Value t155210 = P14_69779; ({ const Value t155211[] = {Value(({ double t155214 = ({ double t155212 = ((-20.0) + (j_69788 * 13.0)); (t155212 + ((9.0 * num(u_69790)) * num(u_69790))); }); (t155214 + (std::sin(({ double t155213 = (num(u_69790) * 6.0); (t155213 + j_69788); })) * 0.8)); }))}; invoke(t155210, NM(83), SITE(104491), t155211, uint32_t(1)); }); }); Value t155223 = ({ const Value t155215 = P14_69779; ({ const Value t155216[] = {Value((3.0 + (14.0 * num(u_69790))))}; invoke(t155215, NM(241), SITE(104492), t155216, uint32_t(1)); }); }); double t155224 = ({ double t155217 = (1.0 + (4.4 * num(u_69790))); (t155217 * num(get(T4_69778, NM(235), SITE(104493)))); }); Value t155225 = ({ const Value t155218 = K_69776; ({ const Value t155219[] = {get(L3_69782, NM(274), SITE(104494)), G.WHITE13_2308, Value((0.3 + (0.4 * num(get(L3_69782, NM(263), SITE(104495))))))}; invoke(t155218, NM(234), SITE(104496), t155219, uint32_t(3)); }); }); double t155226 = ({ double t155221 = (0.55 * (1.0 - num(u_69790))); (t155221 * num(({ const Value t155220[] = {u_69790, Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t155220, uint32_t(3)); }))); }); f66(c2_69781, t155222, t155223, t155224, t155225, Value(t155226), Value(e_69789)); });
}
} }
} }
return undefined;
}
// function 76451
Value w11364(const Call& c) { (void)c;   const Value K_69830 = c.fn->held_()[0]; const Value i_69831 = c.fn->held_()[1];  Value X_69844 = c[0]; 
return ({ const Value t155414 = get(K_69830, NM(78), SITE(104588)); ({ const Value t155415[] = {X_69844, get(i_69831, NM(108), SITE(104589))}; invoke(t155414, NM(53), SITE(104590), t155415, uint32_t(2)); }); });
}
// nightmarket 76724
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value K_70052 = c[0]; Value i_70053 = c[1]; Value T4_70054 = c[2]; 
const Value t155997 = T4_70054; needObject(t155997); Value r_70055 = get(t155997, NM(126), SITE(104941)); Value P14_70056 = ({ const Value t155998[] = {K_70052, i_70053, T4_70054}; call(G.PT_2314, undefined, t155998, uint32_t(3)); }); const Value t155999 = K_70052; needObject(t155999); Value L3_70057 = get(t155999, NM(171), SITE(104942)); Value c2_70058 = get(t155999, NM(128), SITE(104943)); Value time_70059 = get(t155999, NM(123), SITE(104944)); double t_70060 = Jmod((Jmod(num(get(get(K_70052, NM(121), SITE(104945)), NM(122), SITE(104946))), 24.0) + 24.0), 24.0); Value open11_70061 = ({ Value t156002 = ({ const Value t156000[] = {Value(t_70060), Value(16.2), Value(17.6)}; call(G.ease_225, undefined, t156000, uint32_t(3)); }); add(t156002, Value(((1.0 - num(({ const Value t156001[] = {Value(t_70060), Value(1.0), Value(2.4)}; call(G.ease_225, undefined, t156001, uint32_t(3)); }))) * ((t_70060 < 12.0) ? 1.0 : 0.0)))); }); Value q2_70062 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_70063 = 2.0;
for (; (y_70063 >= 0.0); (y_70063 = (y_70063 - 1.0))) {
{ double e_70064 = 0.0;
for (; (e_70064 < 11.0); (e_70064 = (e_70064 + 1.0))) {
{
double a2_70065 = ({ double t156005 = ((-24.0) + (e_70064 * 4.4)); (t156005 + (double(i32(y_70063) & i32(1.0)) * 2.2)); }); double b_70066 = (y_70063 * 0.5);
(void)({ const Value t156006 = P14_70056; ({ const Value t156007[] = {listed({listed({Value(a2_70065), Value((b_70066 + 2.1))}), listed({Value((a2_70065 + 2.0)), Value((b_70066 + 3.3))}), listed({Value((a2_70065 + 4.0)), Value((b_70066 + 2.1))})}), ({ const Value t156008 = T4_70054; ({ const Value t156009[] = {element(q2_70062, Jmod(num(({ double t156011 = ({ double t156010 = (e_70064 * 3.0); (t156010 + y_70063); }); add(Value(t156011), get(i_70053, NM(106), SITE(104947))); })), 5.0))}; invoke(t156008, NM(240), SITE(104948), t156009, uint32_t(1)); }); })}; invoke(t156006, NM(245), SITE(104949), t156007, uint32_t(2)); }); });
(void)({ const Value t156012 = P14_70056; ({ const Value t156013[] = {listed({listed({listed({Value((a2_70065 + 0.1)), Value(b_70066)}), listed({Value((a2_70065 + 0.1)), Value((b_70066 + 2.1))})}), listed({listed({Value((a2_70065 + 3.9)), Value(b_70066)}), listed({Value((a2_70065 + 3.9)), Value((b_70066 + 2.1))})})}), ({ const Value t156014 = T4_70054; ({ const Value t156015[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t156014, NM(240), SITE(104950), t156015, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_70054, NM(235), SITE(104951))))))}; invoke(t156012, NM(246), SITE(104952), t156013, uint32_t(3)); }); });
if ((y_70063 == 0.0)) {
{
(void)({ const Value t156016 = P14_70056; ({ const Value t156017[] = {Value((a2_70065 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t156018 = T4_70054; ({ const Value t156019[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t156018, NM(240), SITE(104953), t156019, uint32_t(1)); }); })}; invoke(t156016, NM(82), SITE(104954), t156017, uint32_t(5)); }); });
if (less(open11_70061, Value(0.5), 1)) {
{ double k_70067 = 0.0;
for (; (k_70067 < 6.0); (k_70067 = (k_70067 + 1.0))) {
(void)({ const Value t156021 = P14_70056; ({ const Value t156022[] = {Value(((a2_70065 + 0.7) + (k_70067 * 0.5))), Value(1.05), Value(0.18), ({ const Value t156023 = T4_70054; ({ const Value t156024[] = {({ Value t156026 = G.FRUIT3_2294; element(t156026, Jmod(({ double t156025 = e_70064; (t156025 + k_70067); }), 5.0)); })}; invoke(t156023, NM(240), SITE(104955), t156024, uint32_t(1)); }); }), Value(false)}; invoke(t156021, NM(231), SITE(104956), t156022, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_70061, Value(0.02), 1) && less(get(L3_70057, NM(203), SITE(104957)), Value(0.01), 1))) {
{
(void)({ const Value t156030 = ({ const Value t156027 = K_70052; ({ const Value t156028[] = {G.WARM13_2309, Value(({ double t156029 = (0.34 * num(open11_70061)); (t156029 * num(get(L3_70057, NM(203), SITE(104958)))); }))}; invoke(t156027, NM(233), SITE(104959), t156028, uint32_t(2)); }); }); set(c2_70058, NM(25), t156030, SITE(104960)); t156030; });
(void)({ const Value t156031 = c2_70058; invoke(t156031, NM(159), SITE(104961), nullptr, uint32_t(0)); });
(void)({ const Value t156032 = c2_70058; ({ const Value t156033[] = {({ const Value t156034 = P14_70056; ({ const Value t156035[] = {Value(a2_70065)}; invoke(t156034, NM(83), SITE(104962), t156035, uint32_t(1)); }); }), ({ const Value t156036 = P14_70056; ({ const Value t156037[] = {Value((b_70066 + 2.1))}; invoke(t156036, NM(241), SITE(104963), t156037, uint32_t(1)); }); })}; invoke(t156032, NM(166), SITE(104964), t156033, uint32_t(2)); }); });
(void)({ const Value t156038 = c2_70058; ({ const Value t156039[] = {({ const Value t156040 = P14_70056; ({ const Value t156041[] = {Value((a2_70065 + 4.0))}; invoke(t156040, NM(83), SITE(104965), t156041, uint32_t(1)); }); }), ({ const Value t156042 = P14_70056; ({ const Value t156043[] = {Value((b_70066 + 2.1))}; invoke(t156042, NM(241), SITE(104966), t156043, uint32_t(1)); }); })}; invoke(t156038, NM(165), SITE(104967), t156039, uint32_t(2)); }); });
(void)({ const Value t156044 = c2_70058; ({ const Value t156045[] = {({ const Value t156046 = P14_70056; ({ const Value t156047[] = {Value((a2_70065 + 4.0))}; invoke(t156046, NM(83), SITE(104968), t156047, uint32_t(1)); }); }), ({ const Value t156048 = P14_70056; ({ const Value t156049[] = {Value(b_70066)}; invoke(t156048, NM(241), SITE(104969), t156049, uint32_t(1)); }); })}; invoke(t156044, NM(165), SITE(104970), t156045, uint32_t(2)); }); });
(void)({ const Value t156050 = c2_70058; ({ const Value t156051[] = {({ const Value t156052 = P14_70056; ({ const Value t156053[] = {Value(a2_70065)}; invoke(t156052, NM(83), SITE(104971), t156053, uint32_t(1)); }); }), ({ const Value t156054 = P14_70056; ({ const Value t156055[] = {Value(b_70066)}; invoke(t156054, NM(241), SITE(104972), t156055, uint32_t(1)); }); })}; invoke(t156050, NM(165), SITE(104973), t156051, uint32_t(2)); }); });
(void)({ const Value t156056 = c2_70058; invoke(t156056, NM(161), SITE(104974), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_70061, Value(0.3), 1)) {
{
{ double e_70068 = 0.0;
for (; (e_70068 < 9.0); (e_70068 = (e_70068 + 1.0))) {
(void)({ const Value t156058 = K_70052; ({ const Value t156059[] = {Value(({ double t156062 = ({ double t156060 = (num(get(i_70053, NM(77), SITE(104975))) - 22.0); (t156060 + (e_70068 * 5.2)); }); (t156062 + (2.0 * std::sin(({ double t156061 = (num(time_70059) * 0.15); (t156061 + (e_70068 * 2.0)); })))); })), Value((num(get(i_70053, NM(108), SITE(104976))) - 1.8)), ({ Obj* t156063 = object(5); copyInto(t156063, ({ const Value t156064 = K_70052; ({ const Value t156065[] = {Value(({ double t156066 = Jmod(num(get(i_70053, NM(106), SITE(104977))), 60.0); (t156066 + e_70068); }))}; invoke(t156064, NM(353), SITE(104978), t156065, uint32_t(1)); }); })); t156063->put(NM(114), Value(((std::cos(({ double t156067 = (num(time_70059) * 0.15); (t156067 + (e_70068 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t156063->put(NM(111), (truthy(Jmod(e_70068, 3.0)) ? Value(({ double t156068 = (num(time_70059) * 2.4); (t156068 + e_70068); })) : ({ 0.0; undefined; }))); t156063->put(NM(57), ((Jmod(e_70068, 4.0) == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t156063->put(NM(135), Value(((Jmod(e_70068, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t156063}; })}; invoke(t156058, NM(125), SITE(104979), t156059, uint32_t(3)); }); });
} }
{ double j_70069 = 0.0;
for (; (j_70069 < 3.0); (j_70069 = (j_70069 + 1.0))) {
{ double e_70070 = 0.0;
for (; (e_70070 < 4.0); (e_70070 = (e_70070 + 1.0))) {
{
Value u_70071 = ({ double t156071 = e_70070; f58(time_70059, 0.2, t156071, Value(4.0), Value((j_70069 * 0.1))); });
(void)({ Value t156080 = ({ const Value t156072 = P14_70056; ({ const Value t156073[] = {add(Value(((-15.0) + (j_70069 * 14.0))), u_70071)}; invoke(t156072, NM(83), SITE(104980), t156073, uint32_t(1)); }); }); Value t156081 = ({ const Value t156074 = P14_70056; ({ const Value t156075[] = {Value((1.4 + (4.4 * num(u_70071))))}; invoke(t156074, NM(241), SITE(104981), t156075, uint32_t(1)); }); }); double t156082 = ({ double t156076 = (0.3 + (1.2 * num(u_70071))); (t156076 * num(get(T4_70054, NM(235), SITE(104982)))); }); Value t156083 = ({ const Value t156077 = K_70052; ({ const Value t156078[] = {get(L3_70057, NM(274), SITE(104983)), G.WARM13_2309, Value((0.3 * num(get(L3_70057, NM(203), SITE(104984)))))}; invoke(t156077, NM(234), SITE(104985), t156078, uint32_t(3)); }); }); double t156084 = ({ double t156079 = (0.34 * num(open11_70061)); (t156079 * (1.0 - num(u_70071))); }); f66(c2_70058, t156080, t156081, t156082, t156083, Value(t156084), Value(e_70070)); });
}
} }
} }
if (less(get(L3_70057, NM(203), SITE(104986)), Value(0.01), 1)) {
{
(void)({ const Value t156085[] = {K_70052, P14_70056, ({ const Value t156086 = global(NM(154), SITE(104987)); ({ const Value t156087[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11389, "", 2, {}, 2))}; invoke(t156086, NM(100), SITE(104988), t156087, uint32_t(2)); }); }), G.WARM13_2309, open11_70061, Value(2.2)}; call(G.lampRow_2292, undefined, t156085, uint32_t(6)); });
(void)({ const Value t156088[] = {K_70052, ({ const Value t156089 = P14_70056; ({ const Value t156090[] = {Value(0.0)}; invoke(t156089, NM(83), SITE(104989), t156090, uint32_t(1)); }); }), ({ const Value t156091 = P14_70056; ({ const Value t156092[] = {Value(3.0)}; invoke(t156091, NM(241), SITE(104990), t156092, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70054, NM(235), SITE(104991))))), G.WARM13_2309, Value(((0.3 * num(get(L3_70057, NM(203), SITE(104992)))) * num(open11_70061)))}; call(G.glow2_2242, undefined, t156088, uint32_t(6)); });
}
}
}
}
(void)({ r_70055; undefined; });
return undefined;
}
// species 78838
Value w11576(const Call& c) { (void)c;     Value r_71317 = c[0]; Value d_71318 = c[1]; 
return (less(r_71317, Value(0.3), 0) ? listed({TX(73), Value(5.0), Value(10.0)}) : (less(r_71317, Value(0.5), 0) ? listed({TX(2037), Value(3.0), Value(6.5)}) : (less(r_71317, Value(0.56), 0) ? listed({TX(7991), Value(6.0), Value(11.0)}) : (less(r_71317, Value((0.6 + (num(d_71318) * 0.02))), 0) ? listed({TX(8122), Value(6.0), Value(10.0)}) : (less(r_71317, Value(0.84), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(8123), Value(1.6), Value(3.6)}))))));
}
// species 78977
Value w11582(const Call& c) { (void)c;     Value r_71324 = c[0]; 
return (less(r_71324, Value(0.2), 0) ? listed({TX(8007), Value(7.0), Value(14.0)}) : (less(r_71324, Value(0.36), 0) ? listed({TX(8126), Value(7.0), Value(13.0)}) : (less(r_71324, Value(0.58), 0) ? listed({TX(8122), Value(7.0), Value(13.0)}) : (less(r_71324, Value(0.72), 0) ? listed({TX(7987), Value(8.0), Value(15.0)}) : (less(r_71324, Value(0.9), 0) ? listed({TX(8127), Value(1.8), Value(3.6)}) : listed({TX(8123), Value(2.0), Value(4.0)}))))));
}
// species 79604
Value w11603(const Call& c) { (void)c;     Value r_71347 = c[0]; 
return (less(r_71347, Value(0.7), 0) ? listed({TX(8103), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(4.0), Value(7.0)}));
}
// function 80017
Value w11626(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71394 = c.fn->held_()[0]; const Value r_71397 = c.fn->held_()[1];   
{ double e_71398 = 0.0;
for (; (e_71398 < 4.0); (e_71398 = (e_71398 + 1.0))) {
(void)({ double t159527 = ((-1.3) + (e_71398 * 0.86)); double t159528 = (0.36 + (0.14 * num(({ const Value t159524[] = {Value((20.0 + e_71398))}; call(r_71397, undefined, t159524, uint32_t(1)); })))); Value t159529 = ({ Value t159526 = G.FRUITS_2415; element(t159526, Jmod(double(i32(num(({ double t159525 = (e_71398 * 3.0); add(Value(t159525), get(S37_71394, NM(110), SITE(107038))); }))) & i32(63.0)), 7.0)); }); f2674(S37_71394, t159527, 0.51, 0.8, t159528, t159529, 4.0, (e_71398 * 7.0)); });
} }
{ double e_71399 = 0.0;
for (; (e_71399 < 3.0); (e_71399 = (e_71399 + 1.0))) {
{
(void)f2676(S37_71394, ((-1.3) + (e_71399 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t159533 = ((-1.3) + (e_71399 * 0.86)); Value t159534 = ({ Value t159532 = G.FRUITS_2415; element(t159532, Jmod(double(i32(num(({ double t159531 = ((e_71399 * 2.0) + 1.0); add(Value(t159531), get(S37_71394, NM(110), SITE(107039))); }))) & i32(63.0)), 7.0)); }); f2674(S37_71394, t159533, 0.22, 0.58, 0.2, t159534, 4.0, ((e_71399 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 80156
Value w11646(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71455 = c.fn->held_()[0]; const Value K_71457 = c.fn->held_()[1]; const Value S37_71454 = c.fn->held_()[2]; const Value cane2_71458 = c.fn->held_()[3]; const Value mat5_71456 = c.fn->held_()[4];   
{ double e_71459 = 0.0;
for (; (e_71459 < 3.0); (e_71459 = (e_71459 + 1.0))) {
{
double x_71460 = ((-1.7) + (e_71459 * 1.4));
(void)({ const Value t159755 = P14_71455; ({ const Value t159756[] = {listed({listed({Value((x_71460 - 0.6)), Value(0.0)}), listed({Value((x_71460 - 0.56)), Value(0.42)}), listed({Value((x_71460 - 0.28)), Value(0.72)}), listed({Value((x_71460 + 0.28)), Value(0.72)}), listed({Value((x_71460 + 0.56)), Value(0.42)}), listed({Value((x_71460 + 0.6)), Value(0.0)})}), ({ const Value t159757 = K_71457; ({ const Value t159758[] = {({ const Value t159759 = get(K_71457, NM(171), SITE(107162)); ({ const Value t159760[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t159759, NM(267), SITE(107163), t159760, uint32_t(1)); }); }), Value(0.3)}; invoke(t159757, NM(233), SITE(107164), t159758, uint32_t(2)); }); })}; invoke(t159755, NM(245), SITE(107165), t159756, uint32_t(2)); }); });
(void)({ const Value t159761 = K_71457; ({ const Value t159762[] = {TX(1028), Value((num(add(get(S37_71454, NM(83), SITE(107166)), Value(x_71460))) - 0.1)), get(S37_71454, NM(108), SITE(107167)), made(SHAPE(1742), {Value((truthy(double(i32(e_71459) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t159763 = (num(get(K_71457, NM(123), SITE(107168))) * 1.6); (t159763 + (e_71459 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t159765 = listed({TX(7969), TX(431), TX(8132)}); element(t159765, Jmod(num(({ double t159764 = e_71459; add(Value(t159764), get(S37_71454, NM(110), SITE(107169))); })), 3.0)); })})}; invoke(t159761, NM(946), SITE(107170), t159762, uint32_t(4)); }); });
(void)({ const Value t159766 = P14_71455; ({ const Value t159767[] = {({ const Value t159770 = ({ const Value t159768 = global(NM(154), SITE(107171)); ({ const Value t159769[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11647, "", 2, {Value(x_71460)}, 2))}; invoke(t159768, NM(100), SITE(107172), t159769, uint32_t(2)); }); }); ({ const Value t159771[] = {listed({listed({listed({Value((x_71460 - 0.58)), Value(0.3)}), listed({Value((x_71460 + 0.58)), Value(0.3)})})})}; invoke(t159770, NM(386), SITE(107173), t159771, uint32_t(1)); }); }), cane2_71458, Value(1.0)}; invoke(t159766, NM(246), SITE(107174), t159767, uint32_t(3)); }); });
}
} }
(void)({ const Value t159772 = P14_71455; ({ const Value t159773[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t159774[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_71456, undefined, t159774, uint32_t(1)); })}; invoke(t159772, NM(82), SITE(107175), t159773, uint32_t(5)); }); });
(void)({ const Value t159775[] = {K_71457, add(get(S37_71454, NM(83), SITE(107176)), Value(2.7)), add(get(S37_71454, NM(108), SITE(107177)), Value(0.2)), Value(double(i32(num(get(S37_71454, NM(110), SITE(107178)))) & i32(4095.0))), made(SHAPE(1288), {Value((-1.0)), TX(866)})}; call(G.farmer_2285, undefined, t159775, uint32_t(5)); });
return undefined;
}
// function 82385
Value w11818(const Call& c) { (void)c;     Value __72296 = c[0]; Value e_72297 = c[1]; 
return listed({Value(((-22.0) + (num(e_72297) * 1.32))), Value(6.1)});
}
// function 82815
Value w11850(const Call& c) { (void)c;     Value __72569 = c[0]; Value e_72570 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_72570) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_72570) * 0.18)))})});
}
// function 82815
Value w11851(const Call& c) { (void)c;     Value __72571 = c[0]; Value e_72572 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_72572) * 0.175))), Value((1.6 - (num(e_72572) * 0.025)))}), listed({Value(((-0.7) + (num(e_72572) * 0.175))), Value((2.5 - (num(e_72572) * 0.025)))})});
}
// species 86661
Value w12177(const Call& c) { (void)c;     Value r_74479 = c[0]; 
return (less(r_74479, Value(0.4), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74479, Value(0.7), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// function 86832
Value w12189(const Call& c) { Globals& G = *now_; (void)c;     Value e_74491 = c[0]; 
return ({ const Value t168305 = ({ const Value t168304[] = {e_74491}; call(G.day15_2618, undefined, t168304, uint32_t(1)); }); !truthy(t168305) ? t168305 : Value(less(get(get(e_74491, NM(120), SITE(112108)), NM(103), SITE(112109)), Value(0.3), 0)); });
}
// L3 87822
double f12280(double u_74838, Value w_74829) { 
return ({ double t168875 = ((-num(w_74829)) / 2.0); (t168875 + ((num(w_74829) * 0.5) * Jpow(u_74838, 2.2))); });
}
// stall 88319
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75185 = c[0]; Value w_75186 = c[1]; Value h4_75187 = c[2]; Value sd_75188 = c[3]; 
Value A3_75189 = ({ Value t169575 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t169575, Jmod(num(sd_75188), 5.0)); });
for (Walk t169576(listed({Value((-1.55)), Value(1.5)})); t169576.next();) { Value x_75190 = t169576.now();
(void)({ const Value t169577 = B12_75185; ({ const Value t169578[] = {x_75190, Value(0.0), Value(0.07), Value(2.6), G.POST_2723}; invoke(t169577, NM(82), SITE(112778), t169578, uint32_t(5)); }); });
}
(void)({ const Value t169579 = B12_75185; ({ const Value t169580[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t169579, NM(82), SITE(112779), t169580, uint32_t(5)); }); });
{ double r_75191 = 0.0;
for (; (r_75191 < 2.0); (r_75191 = (r_75191 + 1.0))) {
{ double i_75192 = 0.0;
for (; (i_75192 < 12.0); (i_75192 = (i_75192 + 1.0))) {
(void)({ const Value t169583 = B12_75185; ({ const Value t169584[] = {Value(({ double t169585 = ((-1.5) + (i_75192 * 0.27)); (t169585 + (r_75191 * 0.1)); })), Value((1.13 + (r_75191 * 0.15))), Value(0.13), ({ const Value t169586[] = {B12_75185, ((Jmod(num(sd_75188), 5.0) == 3.0) ? ({ Value t169587 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t169587, double(i32(i_75192) & i32(3.0))); }) : ({ Value t169589 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t169589, double(i32(num(add(Value(({ double t169588 = std::floor((i_75192 / 3.0)); (t169588 + r_75191); })), sd_75188))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2709, undefined, t169586, uint32_t(3)); })}; invoke(t169583, NM(231), SITE(112780), t169584, uint32_t(4)); }); });
} }
} }
{ double e_75193 = 0.0;
for (; (e_75193 < 8.0); (e_75193 = (e_75193 + 1.0))) {
(void)({ const Value t169591 = B12_75185; ({ const Value t169592[] = {listed({listed({Value(((-1.6) + (e_75193 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_75193 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_75193 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_75193 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_75193) & i32(1.0))) ? A3_75189 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t169591, NM(245), SITE(112781), t169592, uint32_t(3)); }); });
} }
if (truthy(get(B12_75185, NM(115), SITE(112782)))) {
{
(void)({ const Value t169593 = B12_75185; ({ const Value t169594[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM18_2683}; invoke(t169593, NM(231), SITE(112783), t169594, uint32_t(4)); }); });
(void)({ const Value t169595 = B12_75185; ({ const Value t169596[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM18_2683, Value(0.6)}; invoke(t169595, NM(314), SITE(112784), t169596, uint32_t(5)); }); });
}
}
return undefined;
}
// more 89592
Value w12439(const Call& c) { (void)c;     Value K_75541 = c[0]; Value Q2_75542 = c[1]; Value U2_75543 = c[2]; 
return f3127(K_75541, Q2_75542, 52.0, U2_75543);
}
// turn2 92697
Value w12598(const Call& c) { (void)c;     Value t_76292 = c[0]; Value v_76293 = c[1]; Value half5_76294 = c[2]; 
double T4_76295 = ((2.0 * num(half5_76294)) / num(v_76293)); double q2_76296 = Jmod((Jmod((num(t_76292) / T4_76295), 2.0) + 2.0), 2.0);
return ((q2_76296 < 1.0) ? listed({Value((((q2_76296 * 2.0) - 1.0) * num(half5_76294))), Value(1.0)}) : listed({Value(((3.0 - (q2_76296 * 2.0)) * num(half5_76294))), Value((-1.0))}));
}
// function 93337
Value w12641(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76547 = c.fn->held_()[0]; const Value sd_76546 = c.fn->held_()[1]; const Value k_76548 = c.fn->held_()[2];  Value __76549 = c[0]; Value e_76550 = c[1]; 
double a2_76551 = ({ double t173074 = (num(e_76550) / num(n3_76547)); (t173074 * G.TAU52_2888); }); double r_76552 = (0.78 + (0.34 * num(({ const Value t173075[] = {sd_76546, e_76550, k_76548}; call(G.hash_226, undefined, t173075, uint32_t(3)); }))));
return listed({Value((std::cos(a2_76551) * r_76552)), Value(((std::sin(a2_76551) * r_76552) * 0.86))});
}
// W8 94940
Value f12791(double a2_77359, double b_77360, Value K_77337) { Globals& G = *now_; 
return ({ const Value t174579[] = {K_77337, Value(a2_77359), Value(b_77360)}; call(G.windows2_2966, undefined, t174579, uint32_t(3)); });
}
// monkeys 99043
Value w13050(const Call& c) { (void)c;     Value K_79039 = c[0]; Value q2_79040 = c[1]; Value T4_79041 = c[2]; 
double n3_79042 = (3.0 + double(i32((num(({ const Value t179157 = T4_79041; ({ const Value t179158[] = {Value(1.0)}; invoke(t179157, NM(126), SITE(118119), t179158, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79043 = 0.0;
for (; (j_79043 < n3_79042); (j_79043 = (j_79043 + 1.0))) {
{
bool go4_79044 = less(({ const Value t179160 = T4_79041; ({ const Value t179161[] = {Value((3.0 + j_79043))}; invoke(t179160, NM(126), SITE(118120), t179161, uint32_t(1)); }); }), Value(0.3), 0); double u_79045 = ({ double t179162 = (num(get(K_79039, NM(123), SITE(118121))) * 0.27); (t179162 + (j_79043 * 2.0)); });
(void)({ const Value t179163 = K_79039; ({ const Value t179164[] = {(go4_79044 ? TX(8694) : TX(580)), add(({ Value t179165 = get(q2_79040, NM(77), SITE(118122)); add(t179165, Value(((j_79043 - (n3_79042 / 2.0)) * 1.3))); }), Value((go4_79044 ? (std::sin(u_79045) * 2.4) : 0.0))), get(q2_79040, NM(108), SITE(118123)), made(SHAPE(1924), {Value((go4_79044 ? ((std::cos(u_79045) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t179166 = T4_79041; ({ const Value t179167[] = {Value((9.0 + j_79043))}; invoke(t179166, NM(126), SITE(118124), t179167, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_79044 ? Value(((((std::sin(u_79045) * 2.4) * ((std::cos(u_79045) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t179169 = (num(({ const Value t179168 = get(q2_79040, NM(110), SITE(118125)); truthy(t179168) ? t179168 : Value(1.0); })) * 7.0); (t179169 + j_79043); })), Value((go4_79044 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t179170 = (num(get(K_79039, NM(123), SITE(118126))) * 0.17); (t179170 + (j_79043 * 2.0)); })) * 5.0) - 2.0))))), TX(8611), TX(8612), Value(((j_79043 == 2.0) ? 0.6 : 1.0))})}; invoke(t179163, NM(946), SITE(118127), t179164, uint32_t(4)); }); });
}
} }
return undefined;
}
// room 99330
Value w13076(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(643)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// run_ 100562
Value w13173(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at14_79522 = c.fn->held_()[0]; Box* leaf4_79533 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_79532 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_79531 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_79523 = c.fn->held_()[4]; Box* notes_79530 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_79582 = c[0]; Value W9_79583 = c[1]; Value H7_79584 = c[2]; Value m4_79585 = c[3]; Value ox2_79586 = c[4]; Value oy2_79587 = c[5]; Value k2_79588 = c[6]; Value t180176 = c[7]; if (t180176.undef()) t180176 = k2_79588; Value k22_79589 = t180176; Value see3_79590 = c[8]; 
double f3_79591 = (num(m4_79585) * num(get(at14_79522, NM(108), SITE(118702)))); double low9_79592 = 0.5;
(void)({ const Value t180177 = c3_79582; ({ const Value t180178[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180177, NM(1039), SITE(118703), t180178, uint32_t(6)); }); });
(void)({ const Value t180179 = c3_79582; ({ const Value t180180[] = {Value(0.0), Value(0.0), get(get(c3_79582, NM(1498), SITE(118704)), NM(27), SITE(118705)), get(get(c3_79582, NM(1498), SITE(118706)), NM(40), SITE(118707))}; invoke(t180179, NM(1771), SITE(118708), t180180, uint32_t(4)); }); });
(void)({ const Value t180181 = c3_79582; ({ const Value t180182[] = {k2_79588, Value(0.0), Value(0.0), k22_79589, Value(0.0), Value(0.0)}; invoke(t180181, NM(1039), SITE(118709), t180182, uint32_t(6)); }); });
(void)({ const Value t180183 = self; ({ const Value t180184[] = {c3_79582, Value(4000.0), Value(3000.0), made(SHAPE(1931), {get(at14_79522, NM(77), SITE(118710)), Value((f3_79591 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13174, "", 1, {at14_79522, c3_79582, k2_79588, k22_79589, ox2_79586, oy2_79587, see3_79590, Value(reinterpret_cast<uint64_t>(leaf4_79533), 0), Value(reinterpret_cast<uint64_t>(hue3_79532), 0), Value(reinterpret_cast<uint64_t>(tone3_79531), 0), draw4_79523, m4_79585, Value(reinterpret_cast<uint64_t>(notes_79530), 0), self}, 2))}; invoke(t180183, NM(2010), SITE(118711), t180184, uint32_t(5)); }); });
return undefined;
}
// function 101451
Value w13229(const Call& c) { (void)c;   const Value g_79787 = c.fn->held_()[0];  Value i_79796 = c[0]; 
return Value(({ Value t180568 = get(i_79796, NM(77), SITE(119025)); !equal(t180568, get(g_79787, NM(77), SITE(119026))); }));
}
// arc2 101519
Value f13244(double r_79887, Value g_79888, double j_79889, double high4_79890, Value o_79825, Value R3_79884) { 
double t_79891 = ((M_PI * j_79889) / 6.0);
return listed({add(o_79825, Value(((num(R3_79884) * r_79887) * std::cos(t_79891)))), Value(((num(g_79888) - 2.0) + (((high4_79890 + 2.0) * r_79887) * std::sin(t_79891))))});
}
// lamp8 101633
Value w13266(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim12_79991 = c.fn->held_()[0]; const Value m3_79985 = c.fn->held_()[1]; const Value U2_79983 = c.fn->held_()[2]; const Value V3_79984 = c.fn->held_()[3];  Value u_80038 = c[0]; Value y_80039 = c[1]; 
if (less(dim12_79991, Value(0.05), 1)) {
(void)({ const Value t180906 = get(self, NM(258), SITE(119253)); ({ const Value t180907[] = {listed({f13259(u_80038, y_80039, Value(0.0), m3_79985, U2_79983, V3_79984), (less(u_80038, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_80038, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t180906, NM(2), SITE(119254), t180907, uint32_t(1)); }); });
}
return undefined;
}
// dim5 102290
Value w13279(const Call& c) { (void)c;     Value c2_80122 = c[0]; Value k_80123 = c[1]; 
return listed({Value((num(element(c2_80122, 0.0)) * num(k_80123))), Value((num(element(c2_80122, 1.0)) * num(k_80123))), Value((num(element(c2_80122, 2.0)) * num(k_80123)))});
}
// washing 103204
Value w13343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80523 = c[0]; Value X12_80524 = c[1]; Value d_80525 = c[2]; Value y_80526 = c[3]; Value t181663 = c[4]; if (t181663.undef()) t181663 = Value(0.0); Value y02_80527 = t181663; 
for (Walk t181664(listed({X02_80523, X12_80524})); t181664.next();) { Value X_80531 = t181664.now();
(void)({ const Value t181665 = self; ({ const Value t181666[] = {X_80531, d_80525, y02_80527, add(y_80526, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181665, NM(460), SITE(119653), t181666, uint32_t(6)); }); });
}
(void)({ const Value t181667 = self; ({ const Value t181668[] = {X02_80523, y_80526, d_80525, X12_80524, Value((num(y_80526) - 0.04)), d_80525, Value(0.02), get(G.C2_3308, NM(203), SITE(119654))}; invoke(t181667, NM(576), SITE(119655), t181668, uint32_t(8)); }); });
Value x_80528 = add(X02_80523, Value(0.15)); double i_80529 = 0.0;
Value l_80530 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t181669 = x_80528; less(t181669, Value((num(X12_80524) - 0.3)), 0); })) {
{
double w_80532 = ((Jmod(i_80529, 3.0) == 1.0) ? 1.0 : 0.5); double h4_80533 = ((Jmod(i_80529, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_80534 = element(l_80530, Jmod((Jmod((i_80529 + Jround(num(X02_80523))), 6.0) + 6.0), 6.0));
if (less(add(x_80528, Value(w_80532)), X12_80524, 1)) {
break;
}
(void)({ const Value t181670 = self; ({ const Value t181671[] = {listed({listed({x_80528, Value(({ double t181672 = (num(y_80526) - h4_80533); (t181672 - (0.03 * double(i32(i_80529) & i32(1.0)))); })), Value((num(d_80525) - 0.04))}), listed({add(x_80528, Value(w_80532)), Value(({ double t181673 = (num(y_80526) - h4_80533); (t181673 + (0.04 * double(i32(i_80529) & i32(1.0)))); })), add(d_80525, Value(0.03))}), listed({add(x_80528, Value(w_80532)), y_80526, d_80525}), listed({x_80528, y_80526, d_80525})}), c2_80534}; invoke(t181670, NM(644), SITE(119656), t181671, uint32_t(2)); }); });
if (!(Jmod(i_80529, 3.0) == 1.0)) {
for (Walk t181674(listed({Value((-0.12)), Value(w_80532)})); t181674.next();) { Value e_80535 = t181674.now();
(void)({ const Value t181675 = self; ({ const Value t181676[] = {add(x_80528, e_80535), add(add(x_80528, e_80535), Value(0.12)), Value((num(y_80526) - 0.3)), Value((num(y_80526) - 0.04)), d_80525, ({ const Value t181677[] = {c2_80534, Value(0.92)}; call(G.dim6_3307, undefined, t181677, uint32_t(2)); })}; invoke(t181675, NM(341), SITE(119657), t181676, uint32_t(6)); }); });
}
}
(void)(x_80528 = add(x_80528, Value((w_80532 + 0.28))));
(i_80529 = (i_80529 + 1.0));
}
}
return undefined;
}
// hut8 104286
double f13441(Value a2_81144, double d_81145, double i_81146, Value o_81147, Value h4_81083, Value K_81069, Value WALLS_81078, Value n3_81073, bool L3_81074, Value PAINTS2_81079, Value near13_81071) { if (missing(o_81147)) o_81147 = Value(object()); 
double w_81148 = (5.4 + (2.4 * num(({ const Value t183460[] = {Value(i_81146), Value(1.0)}; call(h4_81083, undefined, t183460, uint32_t(2)); })))); double y_81149 = (2.75 + (0.5 * num(({ const Value t183461[] = {Value(i_81146), Value(2.0)}; call(h4_81083, undefined, t183461, uint32_t(2)); }))));
(void)({ const Value t183462 = K_81069; ({ const Value t183463[] = {a2_81144, Value(d_81145), Value(w_81148), Value(y_81149), element(WALLS_81078, Jmod(((((num(n3_81073) * 2.0) + i_81146) + (L3_81074 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_81079, Jmod(num(add(add(n3_81073, Value((i_81146 * 2.0))), Value(10.0))), 5.0)), o_81147}; invoke(t183462, NM(1414), SITE(120500), t183463, uint32_t(7)); }); });
if (truthy(({ const Value t183464 = get(o_81147, NM(125), SITE(120501)); !truthy(t183464) ? t183464 : Value(less(near13_81071, Value(0.2), 1)); }))) {
(void)f13440(a2_81144, w_81148, d_81145, (y_81149 + 0.1), get(o_81147, NM(125), SITE(120502)), h4_81083, near13_81071, K_81069);
}
return w_81148;
}
// d 105178
Value f13471(Value c2_81304, double f3_81305, Value k_81306) { 
return (equal(k_81306, Value(2.0)) ? c2_81304 : listed({Value((num(element(c2_81304, 0.0)) * f3_81305)), Value((num(element(c2_81304, 1.0)) * f3_81305)), Value((num(element(c2_81304, 2.0)) * f3_81305))}));
}
// q2 105958
Value w13559(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_81723 = c.fn->held_()[0];  Value p_81729 = c[0]; Value k_81730 = c[1]; 
return ({ const Value t184574 = get(self, NM(857), SITE(121330)); ({ const Value t184575[] = {element(p_81729, 0.0), element(p_81729, 1.0), element(p_81729, 2.0), Value(0.0), Value(0.0), Value((num(element(col_81723, 0.0)) / 255.0)), Value((num(element(col_81723, 1.0)) / 255.0)), Value((num(element(col_81723, 2.0)) / 255.0)), k_81730}; invoke(t184574, NM(2), SITE(121331), t184575, uint32_t(9)); }); });
}
// half 107447
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value p_83013 = c[0]; Value a2_83014 = c[1]; Value b_83015 = c[2]; Value keep4_83016 = c[3]; 
Value out10_83017 = Value(array());
{ double i_83020 = 0.0; double j_83021 = (num(lengthOf(p_83013, SITE(122606))) - 1.0);
for (; ({ double t186423 = i_83020; less(Value(t186423), lengthOf(p_83013, SITE(122607)), 0); }); (void)(j_83021 = ({ const double t186421 = i_83020; i_83020 = (t186421 + 1.0); t186421; }))) {
{
double e_83022 = f13814(element(p_83013, j_83021), b_83015, a2_83014, keep4_83016); double f3_83023 = f13814(element(p_83013, i_83020), b_83015, a2_83014, keep4_83016);
if (!((e_83022 >= 0.0) == (f3_83023 >= 0.0))) {
{
double t_83024 = (e_83022 / (e_83022 - f3_83023));
(void)({ const Value t186424 = out10_83017; ({ const Value t186425[] = {listed({({ const Value t186426[] = {element(element(p_83013, j_83021), 0.0), element(element(p_83013, i_83020), 0.0), Value(t_83024)}; call(G.mix3_223, undefined, t186426, uint32_t(3)); }), ({ const Value t186427[] = {element(element(p_83013, j_83021), 1.0), element(element(p_83013, i_83020), 1.0), Value(t_83024)}; call(G.mix3_223, undefined, t186427, uint32_t(3)); })})}; invoke(t186424, NM(2), SITE(122608), t186425, uint32_t(1)); }); });
}
}
if ((f3_83023 >= 0.0)) {
(void)({ const Value t186428 = out10_83017; ({ const Value t186429[] = {element(p_83013, i_83020)}; invoke(t186428, NM(2), SITE(122609), t186429, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_83017, SITE(122610)), Value(2.0), 1) && less(({ const Value t186430[] = {({ const Value t186431[] = {out10_83017}; call(G.area4_3405, undefined, t186431, uint32_t(1)); })}; call(G.abs10_3404, undefined, t186430, uint32_t(1)); }), Value(0.001), 1)) ? out10_83017 : null);
}
// free 109968
Value w13914(const Call& c) { (void)c;      
return undefined;
}
// freeOf 110738
double f14004(Value X2_83717, Value z_83718, Value seen2_83685) { Globals& G = *now_; 
double k2_83719 = 1.0;
for (Walk t188260(seen2_83685); t188260.next();) { Value g_83720 = t188260.now();
(void)(k2_83719 = ({ double t188266 = k2_83719; Jmin(t188266, ({ Value t188264 = ({ const Value t188261[] = {Value((num(get(g_83720, NM(77), SITE(124089))) - num(X2_83717))), Value(150.0), Value(230.0)}; call(G.ease_225, undefined, t188261, uint32_t(3)); }); Value t188265 = ({ const Value t188262[] = {Value((num(X2_83717) - num(get(g_83720, NM(77), SITE(124090))))), Value(14.0), Value(50.0)}; call(G.ease_225, undefined, t188262, uint32_t(3)); }); Jmax(Jmax(num(t188264), num(t188265)), num(({ const Value t188263[] = {z_83718, add(get(g_83720, NM(108), SITE(124091)), Value(36.0)), add(get(g_83720, NM(108), SITE(124092)), Value(70.0))}; call(G.ease_225, undefined, t188263, uint32_t(3)); }))); })); }));
}
return k2_83719;
}
// function 111165
Value w14086(const Call& c) { (void)c;   Box* X_84107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84110 = c[0]; 
return Value((({ Value t188833 = X_84107->v; less(t188833, Value((num(get(q2_84110, NM(95), SITE(124601))) - 5.0)), 1); }) && ({ Value t188834 = X_84107->v; less(t188834, add(get(q2_84110, NM(96), SITE(124602)), Value(5.0)), 0); })));
}
// free4 111399
Value w14139(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_84428 = c.fn->held_()[0]; const Value tun_84424 = c.fn->held_()[1]; const Value bri_84425 = c.fn->held_()[2];  Value X_84441 = c[0]; Value r_84442 = c[1]; 
return Value(((!truthy(({ const Value t189470 = get(self, NM(325), SITE(125169)); !truthy(t189470) ? t189470 : ({ const Value t189469 = ({ const Value t189466[] = {w_84428, X_84441}; call(G.domeAt_2666, undefined, t189466, uint32_t(2)); }); truthy(t189469) ? t189469 : lengthOf(({ const Value t189467 = get(self, NM(325), SITE(125170)); ({ const Value t189468[] = {Value((num(X_84441) - num(r_84442))), add(X_84441, r_84442)}; invoke(t189467, NM(2274), SITE(125171), t189468, uint32_t(2)); }); }), SITE(125172)); }); })) && !truthy(({ const Value t189471 = tun_84424; ({ const Value t189472[] = {Value(function(w14140, "", 1, {X_84441, r_84442}, 2))}; invoke(t189471, NM(55), SITE(125173), t189472, uint32_t(1)); }); }))) && !truthy(({ const Value t189473 = bri_84425; ({ const Value t189474[] = {Value(function(w14141, "", 1, {X_84441, r_84442}, 2))}; invoke(t189473, NM(55), SITE(125174), t189474, uint32_t(1)); }); }))));
}
// nose 114169
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85556 = c[0]; 
Value d_85557 = ({ const Value t191846[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3628, undefined, t191846, uint32_t(5)); });
(void)({ const Value t191847[] = {P14_85556, d_85557, Value(50.0), Value(72.0)}; call(G.hole2_3653, undefined, t191847, uint32_t(4)); });
(void)({ const Value t191848[] = {P14_85556, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2532), Value(0.5)}; call(G.slats_3652, undefined, t191848, uint32_t(8)); });
(void)({ const Value t191849 = P14_85556; ({ const Value t191850[] = {d_85557, Value(1.0), TX(1423), Value(0.8)}; invoke(t191849, NM(183), SITE(127558), t191850, uint32_t(4)); }); });
(void)f4564(P14_85556, TX(180), Value(58.0), 61.0, 8.4, TX(1423), undefined);
(void)({ const Value t191851 = P14_85556; ({ const Value t191852[] = {TX(1857), ({ const Value t191853[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3628, undefined, t191853, uint32_t(5)); })}; invoke(t191851, NM(257), SITE(127559), t191852, uint32_t(2)); }); });
(void)({ const Value t191854 = P14_85556; ({ const Value t191855[] = {({ const Value t191856[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3628, undefined, t191856, uint32_t(4)); }), TX(2510)}; invoke(t191854, NM(96), SITE(127560), t191855, uint32_t(2)); }); });
return undefined;
}
// face 115439
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85768 = c[0]; 
(void)({ const Value t193171 = P14_85768; ({ const Value t193172[] = {({ const Value t193173[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3628, undefined, t193173, uint32_t(4)); }), TX(2562)}; invoke(t193171, NM(181), SITE(127926), t193172, uint32_t(2)); }); });
return undefined;
}
// lid 115663
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85813 = c[0]; 
(void)({ const Value t193473 = P14_85813; ({ const Value t193474[] = {({ const Value t193475[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3628, undefined, t193475, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193473, NM(181), SITE(128017), t193474, uint32_t(3)); }); });
(void)({ const Value t193476 = P14_85813; ({ const Value t193477[] = {({ const Value t193478[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3628, undefined, t193478, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t193476, NM(181), SITE(128018), t193477, uint32_t(3)); }); });
return undefined;
}
// first 115816
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85836 = c[0]; 
(void)({ const Value t193670 = P14_85836; ({ const Value t193671[] = {({ const Value t193672[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3630, undefined, t193672, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193670, NM(181), SITE(128070), t193671, uint32_t(2)); }); });
(void)({ const Value t193673 = P14_85836; ({ const Value t193674[] = {({ const Value t193675[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3630, undefined, t193675, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193673, NM(236), SITE(128071), t193674, uint32_t(4)); }); });
for (Walk t193676(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t193676.next();) { Value x_85837 = t193676.now();
{
(void)({ const Value t193677 = P14_85836; ({ const Value t193678[] = {({ const Value t193679[] = {Value((num(x_85837) - 11.0)), Value(301.0), add(x_85837, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3628, undefined, t193679, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t193677, NM(181), SITE(128072), t193678, uint32_t(2)); }); });
(void)({ const Value t193680 = P14_85836; ({ const Value t193681[] = {({ const Value t193682[] = {Value((num(x_85837) - 11.0)), Value(301.0), add(x_85837, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3628, undefined, t193682, uint32_t(5)); }), Value(0.8), TX(2562), Value(0.8)}; invoke(t193680, NM(183), SITE(128073), t193681, uint32_t(4)); }); });
}
}
return undefined;
}
// function 115965
Value w14477(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85855 = c.fn->held_()[0];   
(void)({ const Value t193856 = P14_85855; ({ const Value t193857[] = {({ const Value t193858[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3628, undefined, t193858, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.65)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t193856, NM(236), SITE(128119), t193857, uint32_t(4)); }); });
return undefined;
}
// TR 116140
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value t193960 = c[0]; if (t193960.undef()) t193960 = Value(127.5); Value x_85882 = t193960; Value t193961 = c[1]; if (t193961.undef()) t193961 = Value(400.0); Value h4_85883 = t193961; Value t193962 = c[2]; if (t193962.undef()) t193962 = Value(118.0); Value y_85884 = t193962; Value t193963 = c[3]; if (t193963.undef()) t193963 = Value(3.0); Value r_85885 = t193963; 
return ({ const Value t193964[] = {listed({Value((num(x_85882) - 2.0)), y_85884}), listed({x_85882, add(y_85884, Value(2.0)), Value(2.0)}), listed({x_85882, Value((num(h4_85883) - 2.0)), r_85885}), listed({Value((num(x_85882) - 4.0)), h4_85883, r_85885}), listed({Value(0.0), h4_85883})}; call(G.sec_3631, undefined, t193964, uint32_t(5)); });
}
// nose 116246
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85909 = c[0]; 
(void)({ const Value t194071 = P14_85909; ({ const Value t194072[] = {({ const Value t194073[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3629, undefined, t194073, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t194071, NM(183), SITE(128175), t194072, uint32_t(4)); }); });
(void)({ const Value t194074 = P14_85909; ({ const Value t194075[] = {({ const Value t194076[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3628, undefined, t194076, uint32_t(4)); }), TX(2510)}; invoke(t194074, NM(96), SITE(128176), t194075, uint32_t(2)); }); });
return undefined;
}
// rear 117813
Value w14610(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86216 = c[0]; 
(void)({ const Value t195801[] = {P14_86216, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3738, undefined, t195801, uint32_t(4)); });
(void)({ const Value t195802[] = {P14_86216, Value(31.4), Value(113.0)}; call(G.mirrorglass_3739, undefined, t195802, uint32_t(3)); });
(void)({ const Value t195803[] = {P14_86216, Value(22.0), Value(12.0)}; call(G.tyre_3729, undefined, t195803, uint32_t(3)); });
Value sk_86217 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195804[] = {P14_86216, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86217, Value(7.4), sk_86217}; call(G.arm_3733, undefined, t195804, uint32_t(7)); });
(void)({ const Value t195805[] = {P14_86216, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3731, Value(13.0)}; call(G.leg_3732, undefined, t195805, uint32_t(6)); });
(void)({ const Value t195806[] = {P14_86216, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2562)}; call(G.trunk2_3734, undefined, t195806, uint32_t(6)); });
(void)({ const Value t195807 = P14_86216; ({ const Value t195808[] = {TX(9088), Value(10.4), TX(2562), Value(1.0)}; invoke(t195807, NM(1805), SITE(128743), t195808, uint32_t(4)); }); });
(void)({ const Value t195809 = P14_86216; ({ const Value t195810[] = {({ const Value t195811[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3629, undefined, t195811, uint32_t(3)); }), TX(2531)}; invoke(t195809, NM(181), SITE(128744), t195810, uint32_t(2)); }); });
(void)({ const Value t195812 = P14_86216; ({ const Value t195813[] = {({ const Value t195814[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3629, undefined, t195814, uint32_t(3)); }), TX(1424)}; invoke(t195812, NM(181), SITE(128745), t195813, uint32_t(2)); }); });
Value b_86218 = ({ const Value t195815[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3627, undefined, t195815, uint32_t(6)); });
(void)({ const Value t195816 = P14_86216; ({ const Value t195817[] = {b_86218, TX(1446)}; invoke(t195816, NM(181), SITE(128746), t195817, uint32_t(2)); }); });
(void)({ const Value t195818 = P14_86216; ({ const Value t195819[] = {b_86218, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.5), G.SH_3636, Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195818, NM(236), SITE(128747), t195819, uint32_t(4)); }); });
(void)({ const Value t195820 = P14_86216; ({ const Value t195821[] = {b_86218, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(0.25), G.SH_3636, Value(0.0)}), listed({Value(0.75), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.3)})})}; invoke(t195820, NM(1804), SITE(128748), t195821, uint32_t(4)); }); });
(void)({ const Value t195822 = P14_86216; ({ const Value t195823[] = {b_86218, Value(0.6), TX(2505), Value(0.7)}; invoke(t195822, NM(183), SITE(128749), t195823, uint32_t(4)); }); });
(void)({ const Value t195824 = P14_86216; ({ const Value t195825[] = {({ const Value t195826[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3627, undefined, t195826, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t195824, NM(181), SITE(128750), t195825, uint32_t(2)); }); });
(void)({ const Value t195827 = P14_86216; ({ const Value t195828[] = {TX(9089), Value(1.8), TX(1423), Value(1.0)}; invoke(t195827, NM(1805), SITE(128751), t195828, uint32_t(4)); }); });
(void)({ const Value t195829 = P14_86216; ({ const Value t195830[] = {TX(1421), ({ const Value t195831[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3627, undefined, t195831, uint32_t(4)); })}; invoke(t195829, NM(257), SITE(128752), t195830, uint32_t(2)); }); });
(void)({ const Value t195832 = P14_86216; ({ const Value t195833[] = {TX(1857), ({ const Value t195834[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3629, undefined, t195834, uint32_t(4)); })}; invoke(t195832, NM(257), SITE(128753), t195833, uint32_t(2)); }); });
(void)({ const Value t195835 = P14_86216; ({ const Value t195836[] = {({ const Value t195837[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3627, undefined, t195837, uint32_t(4)); }), TX(2510)}; invoke(t195835, NM(181), SITE(128754), t195836, uint32_t(2)); }); });
(void)({ const Value t195838 = P14_86216; ({ const Value t195839[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t195838, NM(573), SITE(128755), t195839, uint32_t(4)); }); });
(void)({ const Value t195840[] = {P14_86216, Value(145.0), Value(0.0), sk_86217, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3736, undefined, t195840, uint32_t(5)); });
return undefined;
}
// v 119616
Value f14734(Value q2_86587, Value x_86581, Value z_86583, Value y_86582) { Globals& G = *now_; 
return ({ const Value t198514[] = {add(({ const Value t198519 = ({ const Value t198517 = ({ const Value t198515 = q2_86587; ({ const Value t198516[] = {TX(197)}; invoke(t198515, NM(20), SITE(129633), t198516, uint32_t(1)); }); }); ({ const Value t198518[] = {Value(function(w14735, "", 1, {x_86581, z_86583, y_86582}, 2))}; invoke(t198517, NM(16), SITE(129634), t198518, uint32_t(1)); }); }); ({ const Value t198520[] = {TX(197)}; invoke(t198519, NM(17), SITE(129635), t198520, uint32_t(1)); }); }), TX(9507))}; call(G.s_3757, undefined, t198514, uint32_t(1)); });
}
// front 124455
Value w14936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87780 = c[0]; 
Value D9_87781 = ({ const Value t207894[] = {G.F35_3854}; call(G.sym_3833, undefined, t207894, uint32_t(1)); });
(void)({ const Value t207895 = P14_87780; ({ const Value t207896[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t207895, NM(539), SITE(132904), t207896, uint32_t(3)); }); });
(void)({ const Value t207897 = P14_87780; ({ const Value t207898[] = {D9_87781}; invoke(t207897, NM(181), SITE(132905), t207898, uint32_t(1)); }); });
(void)({ const Value t207899[] = {P14_87780, D9_87781, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3837, undefined, t207899, uint32_t(5)); });
(void)({ const Value t207900[] = {P14_87780, D9_87781, Value(21.0), Value(25.0), Value(30.0), TX(1355), Value(0.2)}; call(G.band4_3838, undefined, t207900, uint32_t(7)); });
Value W8_87782 = TX(11286);
(void)({ const Value t207901[] = {P14_87780, W8_87782, TX(11287), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t207901, uint32_t(6)); });
(void)({ const Value t207902 = P14_87780; ({ const Value t207903[] = {({ const Value t207904[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_3836, undefined, t207904, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207902, NM(181), SITE(132906), t207903, uint32_t(3)); }); });
(void)({ const Value t207905 = P14_87780; ({ const Value t207906[] = {TX(11288), Value(0.9), TX(1424), Value(1.0)}; invoke(t207905, NM(183), SITE(132907), t207906, uint32_t(4)); }); });
(void)({ const Value t207907 = P14_87780; ({ const Value t207908[] = {TX(11289), Value(0.9), TX(1424), Value(1.0)}; invoke(t207907, NM(183), SITE(132908), t207908, uint32_t(4)); }); });
Value N8_87783 = TX(11290);
(void)({ const Value t207909 = P14_87780; ({ const Value t207910[] = {N8_87783, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.65)}), listed({Value(0.45), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t207909, NM(236), SITE(132909), t207910, uint32_t(4)); }); });
(void)({ const Value t207911 = P14_87780; ({ const Value t207912[] = {TX(11291), Value(0.5), TX(2505), Value(0.8)}; invoke(t207911, NM(1805), SITE(132910), t207912, uint32_t(4)); }); });
(void)({ const Value t207913 = P14_87780; ({ const Value t207914[] = {TX(11292), Value(1.5), TX(1416), Value(0.28)}; invoke(t207913, NM(1805), SITE(132911), t207914, uint32_t(4)); }); });
(void)({ const Value t207915 = P14_87780; ({ const Value t207916[] = {({ const Value t207917[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3835, undefined, t207917, uint32_t(4)); }), TX(1424), Value(0.8)}; invoke(t207915, NM(96), SITE(132912), t207916, uint32_t(3)); }); });
Value G16_87784 = TX(11293);
(void)({ const Value t207918 = P14_87780; ({ const Value t207919[] = {G16_87784, TX(2549)}; invoke(t207918, NM(181), SITE(132913), t207919, uint32_t(2)); }); });
(void)({ const Value t207920 = P14_87780; ({ const Value t207921[] = {G16_87784, Value(0.4), TX(2505), Value(0.8)}; invoke(t207920, NM(183), SITE(132914), t207921, uint32_t(4)); }); });
(void)({ const Value t207922 = P14_87780; ({ const Value t207923[] = {TX(11294), TX(1424)}; invoke(t207922, NM(181), SITE(132915), t207923, uint32_t(2)); }); });
for (Walk t207924(listed({Value(67.2), Value(70.8)})); t207924.next();) { Value y_87788 = t207924.now();
(void)({ const Value t207925 = P14_87780; ({ const Value t207926[] = {glue({TX(11295), y_87788, TX(11296), add(y_87788, Value(0.5)), TX(11297), add(y_87788, Value(0.5)), TX(11298), y_87788}), Value(1.1), TX(2532), Value(0.8)}; invoke(t207925, NM(183), SITE(132916), t207926, uint32_t(4)); }); });
}
Value L3_87785 = TX(11299);
(void)({ const Value t207927 = P14_87780; ({ const Value t207928[] = {L3_87785, TX(1424)}; invoke(t207927, NM(96), SITE(132917), t207928, uint32_t(2)); }); });
(void)({ const Value t207929 = P14_87780; ({ const Value t207930[] = {TX(11300), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t207929, NM(96), SITE(132918), t207930, uint32_t(2)); }); });
(void)({ const Value t207931 = P14_87780; ({ const Value t207932[] = {({ const Value t207933[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3835, undefined, t207933, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t207931, NM(96), SITE(132919), t207932, uint32_t(2)); }); });
(void)({ const Value t207934 = P14_87780; ({ const Value t207935[] = {TX(180), ({ const Value t207936[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3835, undefined, t207936, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t207934, NM(257), SITE(132920), t207935, uint32_t(3)); }); });
(void)({ const Value t207937 = P14_87780; ({ const Value t207938[] = {TX(11301), Value(0.35), TX(2532), Value(0.7)}; invoke(t207937, NM(1805), SITE(132921), t207938, uint32_t(4)); }); });
(void)({ const Value t207939 = P14_87780; ({ const Value t207940[] = {TX(1857), TX(11302), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t207939, NM(257), SITE(132922), t207940, uint32_t(3)); }); });
{ double x_87789 = 66.0;
for (; (x_87789 < 79.0); (void)(x_87789 = (x_87789 + 1.7))) {
(void)({ const Value t207942 = P14_87780; ({ const Value t207943[] = {glue({TX(1643), Value(x_87789), TX(11303), Value(x_87789), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_87789 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2532), Value(0.55)}; invoke(t207942, NM(1805), SITE(132923), t207943, uint32_t(4)); }); });
} }
(void)({ const Value t207944 = P14_87780; ({ const Value t207945[] = {L3_87785, Value(0.45), TX(2505), Value(0.8)}; invoke(t207944, NM(1805), SITE(132924), t207945, uint32_t(4)); }); });
(void)({ const Value t207946 = P14_87780; ({ const Value t207947[] = {TX(11304), Value(0.4), TX(2505), Value(0.6)}; invoke(t207946, NM(1805), SITE(132925), t207947, uint32_t(4)); }); });
(void)({ const Value t207948 = P14_87780; ({ const Value t207949[] = {TX(11305), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t207948, NM(236), SITE(132926), t207949, uint32_t(4)); }); });
Value K_87786 = TX(11306);
(void)({ const Value t207950 = P14_87780; ({ const Value t207951[] = {K_87786, TX(2510)}; invoke(t207950, NM(96), SITE(132927), t207951, uint32_t(2)); }); });
(void)({ const Value t207952 = P14_87780; ({ const Value t207953[] = {K_87786, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207952, NM(1806), SITE(132928), t207953, uint32_t(4)); }); });
(void)({ const Value t207954 = P14_87780; ({ const Value t207955[] = {K_87786, Value(0.4), TX(2505), Value(0.7)}; invoke(t207954, NM(1805), SITE(132929), t207955, uint32_t(4)); }); });
Value M7_87787 = TX(11307);
(void)({ const Value t207956 = P14_87780; ({ const Value t207957[] = {M7_87787, TX(1424)}; invoke(t207956, NM(181), SITE(132930), t207957, uint32_t(2)); }); });
for (Walk t207958(listed({Value(31.6), Value(35.0)})); t207958.next();) { Value y_87790 = t207958.now();
(void)({ const Value t207959 = P14_87780; ({ const Value t207960[] = {glue({TX(11308), y_87790, TX(11309), y_87790}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207959, NM(183), SITE(132931), t207960, uint32_t(4)); }); });
}
(void)({ const Value t207961 = P14_87780; ({ const Value t207962[] = {M7_87787, Value(0.45), TX(2505), Value(0.7)}; invoke(t207961, NM(183), SITE(132932), t207962, uint32_t(4)); }); });
(void)({ const Value t207963 = P14_87780; ({ const Value t207964[] = {({ const Value t207965[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t207965, uint32_t(5)); }), TX(1424)}; invoke(t207963, NM(181), SITE(132933), t207964, uint32_t(2)); }); });
(void)({ const Value t207966 = P14_87780; ({ const Value t207967[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t207966, NM(573), SITE(132934), t207967, uint32_t(4)); }); });
return undefined;
}
// dash 125733
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88130 = c[0]; 
(void)({ const Value t210153[] = {P14_88130, TX(11739), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3879, undefined, t210153, uint32_t(6)); });
(void)({ const Value t210154 = P14_88130; ({ const Value t210155[] = {TX(11740), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210154, NM(236), SITE(133787), t210155, uint32_t(4)); }); });
(void)({ const Value t210156 = P14_88130; ({ const Value t210157[] = {({ const Value t210158[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3867, undefined, t210158, uint32_t(5)); }), TX(1424)}; invoke(t210156, NM(181), SITE(133788), t210157, uint32_t(2)); }); });
{ double i_88132 = 0.0;
for (; (i_88132 < 11.0); (i_88132 = (i_88132 + 1.0))) {
for (Walk t210160(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t210160.next();) { Value y_88133 = t210160.now();
(void)({ const Value t210161 = P14_88130; ({ const Value t210162[] = {({ const Value t210163[] = {Value((39.8 + (i_88132 * 1.36))), y_88133, Value(0.34)}; call(G.el_3868, undefined, t210163, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t210161, NM(181), SITE(133789), t210162, uint32_t(2)); }); });
}
} }
Value b_88131 = TX(11741);
(void)({ const Value t210164 = P14_88130; ({ const Value t210165[] = {b_88131, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210164, NM(181), SITE(133790), t210165, uint32_t(2)); }); });
(void)({ const Value t210166 = P14_88130; ({ const Value t210167[] = {b_88131, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t210166, NM(236), SITE(133791), t210167, uint32_t(4)); }); });
(void)({ const Value t210168 = P14_88130; ({ const Value t210169[] = {b_88131, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t210168, NM(183), SITE(133792), t210169, uint32_t(4)); }); });
for (Walk t210170(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t210170.next();) { Value x_88134 = t210170.now();
{
(void)({ const Value t210171 = P14_88130; ({ const Value t210172[] = {({ const Value t210173[] = {x_88134, Value((-40.6)), Value(1.5)}; call(G.el_3868, undefined, t210173, uint32_t(3)); }), TX(1424)}; invoke(t210171, NM(181), SITE(133793), t210172, uint32_t(2)); }); });
(void)({ const Value t210174 = P14_88130; ({ const Value t210175[] = {({ const Value t210176[] = {x_88134, Value((-40.4)), Value(0.9)}; call(G.el_3868, undefined, t210176, uint32_t(3)); }), TX(1423)}; invoke(t210174, NM(181), SITE(133794), t210175, uint32_t(2)); }); });
}
}
(void)({ const Value t210177 = P14_88130; ({ const Value t210178[] = {({ const Value t210179[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3868, undefined, t210179, uint32_t(3)); }), TX(2531)}; invoke(t210177, NM(181), SITE(133795), t210178, uint32_t(2)); }); });
(void)({ const Value t210180 = P14_88130; ({ const Value t210181[] = {({ const Value t210182[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3868, undefined, t210182, uint32_t(3)); }), TX(1424)}; invoke(t210180, NM(181), SITE(133796), t210181, uint32_t(2)); }); });
(void)({ const Value t210183 = P14_88130; ({ const Value t210184[] = {TX(11742), Value(0.5), TX(1424), Value(0.8)}; invoke(t210183, NM(183), SITE(133797), t210184, uint32_t(4)); }); });
(void)({ const Value t210185[] = {P14_88130, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3880, undefined, t210185, uint32_t(5)); });
return undefined;
}
// pump 126832
Value w15041(const Call& c) { (void)c;     Value t_88389 = c[0]; 
return Value(!!truthy(get(t_88389, NM(2522), SITE(134522))));
}
// oct 126892
Value w15048(const Call& c) { (void)c;     Value x_88421 = c[0]; Value y_88422 = c[1]; Value w_88423 = c[2]; Value h4_88424 = c[3]; Value c2_88425 = c[4]; 
return glue({TX(1643), add(Value((num(x_88421) - (num(w_88423) / 2.0))), c2_88425), TX(1), Value((num(y_88422) - (num(h4_88424) / 2.0))), TX(2506), Value((num(w_88423) - (2.0 * num(c2_88425)))), TX(2552), c2_88425, TX(1), c2_88425, TX(2507), Value((num(h4_88424) - (2.0 * num(c2_88425)))), TX(2552), Value((-num(c2_88425))), TX(1), c2_88425, TX(2506), Value(((2.0 * num(c2_88425)) - num(w_88423))), TX(2552), Value((-num(c2_88425))), TX(1), Value((-num(c2_88425))), TX(2507), Value(((2.0 * num(c2_88425)) - num(h4_88424))), TX(2503)});
}
// dash 128987
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88969 = c[0]; 
(void)({ const Value t215825 = P14_88969; ({ const Value t215826[] = {({ const Value t215827[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_3787, undefined, t215827, uint32_t(5)); }), TX(1424)}; invoke(t215825, NM(181), SITE(135969), t215826, uint32_t(2)); }); });
(void)({ const Value t215828 = P14_88969; ({ const Value t215829[] = {({ const Value t215830[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_3787, undefined, t215830, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215828, NM(236), SITE(135970), t215829, uint32_t(4)); }); });
(void)({ const Value t215831 = P14_88969; ({ const Value t215832[] = {({ const Value t215833[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_3787, undefined, t215833, uint32_t(4)); }), TX(1424)}; invoke(t215831, NM(181), SITE(135971), t215832, uint32_t(2)); }); });
Value d_88970 = ({ const Value t215834[] = {TX(12867)}; call(G.shut_3784, undefined, t215834, uint32_t(1)); });
(void)({ const Value t215835 = P14_88969; ({ const Value t215836[] = {d_88970, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t215835, NM(181), SITE(135972), t215836, uint32_t(2)); }); });
(void)({ const Value t215837 = P14_88969; ({ const Value t215838[] = {d_88970, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t215837, NM(236), SITE(135973), t215838, uint32_t(4)); }); });
(void)({ const Value t215839 = P14_88969; ({ const Value t215840[] = {({ const Value t215841[] = {TX(12868)}; call(G.shut_3784, undefined, t215841, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t215839, NM(236), SITE(135974), t215840, uint32_t(4)); }); });
(void)({ const Value t215842 = P14_88969; ({ const Value t215843[] = {({ const Value t215844[] = {TX(12869)}; call(G.run4_3785, undefined, t215844, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215842, NM(183), SITE(135975), t215843, uint32_t(4)); }); });
(void)({ const Value t215845 = P14_88969; ({ const Value t215846[] = {({ const Value t215847[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_3787, undefined, t215847, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215845, NM(181), SITE(135976), t215846, uint32_t(3)); }); });
(void)({ const Value t215848[] = {P14_88969, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t215848, uint32_t(7)); });
(void)({ const Value t215849[] = {P14_88969, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t215849, uint32_t(7)); });
(void)({ const Value t215850 = P14_88969; ({ const Value t215851[] = {({ const Value t215852[] = {TX(12870)}; call(G.shut_3784, undefined, t215852, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t215850, NM(181), SITE(135977), t215851, uint32_t(2)); }); });
(void)({ const Value t215853 = P14_88969; ({ const Value t215854[] = {({ const Value t215855[] = {TX(12871)}; call(G.shut_3784, undefined, t215855, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t215853, NM(181), SITE(135978), t215854, uint32_t(2)); }); });
(void)({ const Value t215856 = P14_88969; ({ const Value t215857[] = {({ const Value t215858[] = {TX(12872)}; call(G.run4_3785, undefined, t215858, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t215856, NM(183), SITE(135979), t215857, uint32_t(4)); }); });
for (Walk t215859(listed({Value((-33.4)), Value(33.4)})); t215859.next();) { Value x_88971 = t215859.now();
{
Value q2_88972 = ({ const Value t215860[] = {Value((num(x_88971) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_3787, undefined, t215860, uint32_t(5)); });
(void)({ const Value t215861 = P14_88969; ({ const Value t215862[] = {q2_88972, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t215861, NM(181), SITE(135980), t215862, uint32_t(2)); }); });
(void)({ const Value t215863 = P14_88969; ({ const Value t215864[] = {q2_88972, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t215863, NM(236), SITE(135981), t215864, uint32_t(4)); }); });
(void)({ const Value t215865 = P14_88969; ({ const Value t215866[] = {q2_88972, Value(0.5), TX(1424), Value(0.8)}; invoke(t215865, NM(183), SITE(135982), t215866, uint32_t(4)); }); });
(void)({ const Value t215867 = P14_88969; ({ const Value t215868[] = {({ const Value t215869[] = {x_88971, Value((-24.8)), Value(4.7)}; call(G.ov2_3786, undefined, t215869, uint32_t(3)); }), TX(1424)}; invoke(t215867, NM(181), SITE(135983), t215868, uint32_t(2)); }); });
(void)({ const Value t215870 = P14_88969; ({ const Value t215871[] = {({ const Value t215872[] = {x_88971, Value((-24.8)), Value(4.5)}; call(G.ov2_3786, undefined, t215872, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t215870, NM(183), SITE(135984), t215871, uint32_t(4)); }); });
for (Walk t215873(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t215873.next();) { Value k_88973 = t215873.now();
(void)({ const Value t215874 = P14_88969; ({ const Value t215875[] = {glue({TX(1643), Value((num(x_88971) - 3.4)), TX(1), Value(((-24.8) + (num(k_88973) * 0.9))), TX(2502), add(x_88971, Value(3.4)), TX(1), Value((((-24.8) + (num(k_88973) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t215874, NM(183), SITE(135985), t215875, uint32_t(4)); }); });
}
(void)({ const Value t215876 = P14_88969; ({ const Value t215877[] = {({ const Value t215878[] = {x_88971, Value((-36.2)), Value(5.0)}; call(G.ov2_3786, undefined, t215878, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215876, NM(181), SITE(135986), t215877, uint32_t(2)); }); });
(void)({ const Value t215879 = P14_88969; ({ const Value t215880[] = {({ const Value t215881[] = {x_88971, Value((-36.2)), Value(4.9)}; call(G.ov2_3786, undefined, t215881, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t215879, NM(183), SITE(135987), t215880, uint32_t(4)); }); });
(void)({ const Value t215882 = P14_88969; ({ const Value t215883[] = {({ const Value t215884[] = {glue({Value((num(x_88971) - 1.3)), TX(12873), add(x_88971, Value(1.3)), TX(12873), add(x_88971, Value(1.3)), TX(12874), Value((num(x_88971) - 1.3)), TX(12875)})}; call(G.shut_3784, undefined, t215884, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t215882, NM(181), SITE(135988), t215883, uint32_t(2)); }); });
(void)({ const Value t215885 = P14_88969; ({ const Value t215886[] = {glue({TX(1643), x_88971, TX(12876)}), Value(0.6), TX(1575), Value(0.8)}; invoke(t215885, NM(183), SITE(135989), t215886, uint32_t(4)); }); });
}
}
(void)({ const Value t215887 = P14_88969; ({ const Value t215888[] = {({ const Value t215889[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_3787, undefined, t215889, uint32_t(5)); }), TX(1424)}; invoke(t215887, NM(181), SITE(135990), t215888, uint32_t(2)); }); });
(void)({ const Value t215890 = P14_88969; ({ const Value t215891[] = {({ const Value t215892[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t215892, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t215890, NM(181), SITE(135991), t215891, uint32_t(3)); }); });
(void)({ const Value t215893 = P14_88969; ({ const Value t215894[] = {({ const Value t215895[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_3787, undefined, t215895, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t215893, NM(236), SITE(135992), t215894, uint32_t(4)); }); });
(void)({ const Value t215896[] = {P14_88969, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t215896, uint32_t(7)); });
(void)({ const Value t215897 = P14_88969; ({ const Value t215898[] = {({ const Value t215899[] = {TX(12877)}; call(G.shut_3784, undefined, t215899, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215897, NM(181), SITE(135993), t215898, uint32_t(2)); }); });
(void)({ const Value t215900 = P14_88969; ({ const Value t215901[] = {({ const Value t215902[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_3787, undefined, t215902, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215900, NM(181), SITE(135994), t215901, uint32_t(2)); }); });
for (Walk t215903(listed({listed({Value((-38.6)), Value(49.0), TX(2549)}), listed({Value((-41.4)), Value(55.0), TX(2549)})})); t215903.next();) { const Value t215904 = listOf(t215903.now()); Value y_88974 = element(t215904, 0.0); Value x_88975 = element(t215904, 1.0); Value c2_88976 = element(t215904, 2.0);
{
(void)({ const Value t215905 = P14_88969; ({ const Value t215906[] = {glue({TX(12878), y_88974, TX(12879)}), Value(0.5), (less(y_88974, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t215905, NM(183), SITE(135995), t215906, uint32_t(4)); }); });
(void)({ const Value t215907 = P14_88969; ({ const Value t215908[] = {({ const Value t215909[] = {x_88975, Value((num(y_88974) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_3787, undefined, t215909, uint32_t(5)); }), c2_88976, Value(0.9)}; invoke(t215907, NM(181), SITE(135996), t215908, uint32_t(3)); }); });
}
}
(void)({ const Value t215910 = P14_88969; ({ const Value t215911[] = {({ const Value t215912[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3786, undefined, t215912, uint32_t(3)); }), TX(1424)}; invoke(t215910, NM(181), SITE(135997), t215911, uint32_t(2)); }); });
(void)({ const Value t215913 = P14_88969; ({ const Value t215914[] = {({ const Value t215915[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3786, undefined, t215915, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t215913, NM(183), SITE(135998), t215914, uint32_t(4)); }); });
(void)({ const Value t215916 = P14_88969; ({ const Value t215917[] = {({ const Value t215918[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_3787, undefined, t215918, uint32_t(5)); }), TX(1424)}; invoke(t215916, NM(181), SITE(135999), t215917, uint32_t(2)); }); });
(void)({ const Value t215919 = P14_88969; ({ const Value t215920[] = {({ const Value t215921[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_3787, undefined, t215921, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215919, NM(181), SITE(136000), t215920, uint32_t(2)); }); });
(void)({ const Value t215922 = P14_88969; ({ const Value t215923[] = {({ const Value t215924[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t215924, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t215922, NM(181), SITE(136001), t215923, uint32_t(3)); }); });
for (Walk t215925(listed({Value(46.4), Value(60.4)})); t215925.next();) { Value x_88977 = t215925.now();
(void)({ const Value t215926 = P14_88969; ({ const Value t215927[] = {({ const Value t215928[] = {x_88977, Value((-56.0)), Value(1.2)}; call(G.ov2_3786, undefined, t215928, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t215926, NM(181), SITE(136002), t215927, uint32_t(2)); }); });
}
(void)({ const Value t215929 = P14_88969; ({ const Value t215930[] = {({ const Value t215931[] = {TX(12880)}; call(G.shut_3784, undefined, t215931, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t215929, NM(236), SITE(136003), t215930, uint32_t(4)); }); });
(void)({ const Value t215932 = P14_88969; ({ const Value t215933[] = {TX(12881), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t215932, NM(183), SITE(136004), t215933, uint32_t(4)); }); });
(void)({ const Value t215934 = P14_88969; ({ const Value t215935[] = {({ const Value t215936[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3786, undefined, t215936, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t215934, NM(236), SITE(136005), t215935, uint32_t(4)); }); });
return undefined;
}
// draw 130394
Value w15172(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89312 = c[0]; 
Value c2_89313 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t218533(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t218533.next();) { Value q2_89314 = t218533.now();
{
(void)({ const Value t218534[] = {P14_89312, q2_89314, Value(5.0), Value(4.0), c2_89313}; call(G.spoke2_3794, undefined, t218534, uint32_t(5)); });
const Value t218535 = listOf(q2_89314); const Value t218536 = listOf(element(t218535, 0.0)); Value a2_89315 = element(t218536, 0.0); Value b_89316 = element(t218536, 1.0); const Value t218537 = listOf(element(t218535, 1.0)); Value d_89317 = element(t218537, 0.0); Value e_89318 = element(t218537, 1.0);
(void)({ const Value t218538 = P14_89312; ({ const Value t218539[] = {glue({TX(1643), Value((num(a2_89315) * 1.8)), TX(1), Value(({ double t218540 = (num(b_89316) * 1.8); (t218540 + (truthy(a2_89315) ? 0.4 : 0.0)); })), TX(2502), Value((num(d_89317) * 0.86)), TX(1), Value(({ double t218541 = (num(e_89318) * 0.86); (t218541 + (truthy(a2_89315) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t218538, NM(183), SITE(136911), t218539, uint32_t(4)); }); });
}
}
(void)({ const Value t218542[] = {P14_89312, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3793, undefined, t218542, uint32_t(4)); });
(void)({ const Value t218543 = P14_89312; ({ const Value t218544[] = {({ const Value t218545[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3786, undefined, t218545, uint32_t(3)); }), c2_89313}; invoke(t218543, NM(181), SITE(136912), t218544, uint32_t(2)); }); });
(void)({ const Value t218546 = P14_89312; ({ const Value t218547[] = {({ const Value t218548[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3786, undefined, t218548, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218546, NM(236), SITE(136913), t218547, uint32_t(4)); }); });
(void)({ const Value t218549 = P14_89312; ({ const Value t218550[] = {({ const Value t218551[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3786, undefined, t218551, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t218549, NM(183), SITE(136914), t218550, uint32_t(4)); }); });
{ double i_89319 = 0.0;
for (; (i_89319 < 6.0); (i_89319 = (i_89319 + 1.0))) {
{
double t_89320 = ((i_89319 * M_PI) / 3.0);
(void)({ const Value t218553 = P14_89312; ({ const Value t218554[] = {({ const Value t218555[] = {Value((std::cos(t_89320) * 3.8)), Value((std::sin(t_89320) * 3.8)), Value(0.4)}; call(G.ov2_3786, undefined, t218555, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218553, NM(181), SITE(136915), t218554, uint32_t(2)); }); });
}
} }
(void)({ const Value t218556 = P14_89312; ({ const Value t218557[] = {({ const Value t218558[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3786, undefined, t218558, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t218556, NM(181), SITE(136916), t218557, uint32_t(2)); }); });
(void)({ const Value t218559 = P14_89312; ({ const Value t218560[] = {({ const Value t218561[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3786, undefined, t218561, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t218559, NM(181), SITE(136917), t218560, uint32_t(2)); }); });
return undefined;
}
// function 130444
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89379 = c[0]; 
return glue({({ const Value t218686[] = {element(q2_89379, 0.0)}; call(G.N5_3952, undefined, t218686, uint32_t(1)); }), TX(1), ({ const Value t218687[] = {element(q2_89379, 1.0)}; call(G.N5_3952, undefined, t218687, uint32_t(1)); })});
}
// draw 130851
Value w15239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89679 = c[0]; Value L3_89680 = c[1]; Value X_89681 = c[2]; 
const Value t219337 = listOf(({ const Value t219336[] = {P14_89679, L3_89680, X_89681, made(SHAPE(2086), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3956, undefined, t219336, uint32_t(4)); })); Value x_89682 = element(t219337, 0.0); Value y_89683 = element(t219337, 1.0);
(void)({ const Value t219338[] = {P14_89679, ({ const Value t219339[] = {Value((num(x_89682) * 0.52)), Value(0.0), Value((num(x_89682) * 0.42)), Value((num(y_89683) - 3.0)), Value(4.0)}; call(G.between4_3967, undefined, t219339, uint32_t(5)); }), Value(0.0), y_89683, Value(0.1)}; call(G.raise_3959, undefined, t219338, uint32_t(5)); });
(void)({ const Value t219340[] = {P14_89679, ({ const Value t219341[] = {Value((num(x_89682) * 0.52)), Value(0.0), Value((num(x_89682) * 0.42)), Value((num(y_89683) - 3.0)), Value(4.0)}; call(G.two5_3965, undefined, t219341, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t219340, uint32_t(4)); });
Value q2_89684 = ({ const Value t219342[] = {Value((num(L3_89680) - 40.0))}; call(X_89681, undefined, t219342, uint32_t(1)); });
(void)({ const Value t219343[] = {P14_89679, Value((num(({ const Value t219344[] = {Value(4.0)}; call(X_89681, undefined, t219344, uint32_t(1)); })) * 0.84)), Value((num(q2_89684) * 0.78)), Value(0.0), add(L3_89680, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219343, uint32_t(8)); });
(void)({ const Value t219345[] = {P14_89679, Value((num(q2_89684) * 0.5)), Value((num(q2_89684) * 0.84)), Value((num(L3_89680) - 56.0)), Value((num(L3_89680) - 28.0))}; call(G.lid4_3963, undefined, t219345, uint32_t(5)); });
return undefined;
}
// sub 131019
Value w15258(const Call& c) { (void)c;     Value a2_89770 = c[0]; Value b_89771 = c[1]; 
return ({ const Value t219522 = a2_89770; ({ const Value t219523[] = {Value(function(w15259, "", 2, {b_89771}, 2))}; invoke(t219522, NM(16), SITE(137096), t219523, uint32_t(1)); }); });
}
// function 131154
Value w15303(const Call& c) { (void)c;   const double r_89946 = num(c.fn->held_()[0]);  Value t_89950 = c[0]; 
return Value((num(t_89950) * r_89946));
}
// function 131194
Value w15310(const Call& c) { Globals& G = *now_; (void)c;   const double y_89962 = num(c.fn->held_()[0]);  const Value t219846 = listOf(c[0]); Value u_89993 = element(t219846, 0.0); 
return ({ const Value t219847[] = {Value(14.0), Value((y_89962 + 74.0)), Value((y_89962 + 95.0)), Value(f15306(u_89993)), Value(0.35)}; call(G.rounded_3983, undefined, t219847, uint32_t(5)); });
}
// function 132436
Value w15451(const Call& c) { (void)c;     Value a2_90644 = c[0]; Value b_90645 = c[1]; 
return Value(({ Value t221426 = get(b_90645, NM(77), SITE(138674)); (num(t221426) - num(get(a2_90644, NM(77), SITE(138675)))); }));
}
// H6 133227
Value f15496(Value X_90996, Value w_90988) { 
return ({ const Value t222593 = w_90988; ({ const Value t222594[] = {X_90996}; invoke(t222593, NM(40), SITE(139758), t222594, uint32_t(1)); }); });
}
Value w15496(const Call& c) { (void)c; const Value w_90988 = c.fn->held_()[0]; return Value(f15496(c[0], w_90988)); }
// under_ 134680
Value w15633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91792 = c[0]; 
Value d_91793 = ({ const Value t224716 = self; Value t224715 = get(t224716, NM(2201), SITE(141657)); if (!truthy(t224715)) { t224715 = ({ Arr* t224717 = array(2); spread(t224717, G.LAMPS_290); t224717->push(Value(0.0)); Value{t224717}; }); set(t224716, NM(2201), t224715, SITE(141658)); } t224715; }); Value t_91794 = ({ const Value t224720 = get(self, NM(325), SITE(141659)); !truthy(t224720) ? t224720 : get(({ const Value t224718 = get(self, NM(4), SITE(141660)); ({ const Value t224719[] = {s2_91792}; invoke(t224718, NM(87), SITE(141661), t224719, uint32_t(1)); }); }), NM(1290), SITE(141662)); }); Value m3_91795 = ({ const Value t224722 = t_91794; !truthy(t224722) ? t224722 : ({ const Value t224721[] = {self}; call(G.gl2_4112, undefined, t224721, uint32_t(1)); }); });
if (truthy(m3_91795)) {
{
{ double i_91796 = 0.0;
for (; (i_91796 < 3.0); (i_91796 = (i_91796 + 1.0))) {
(void)({ double t224729 = i_91796; ({ const Value t224728 = ({ const Value t224724[] = {({ Value t224727 = ({ Value t224726 = ({ Value t224725 = element(m3_91795, i_91796); add(t224725, element(m3_91795, (4.0 + i_91796))); }); add(t224726, element(m3_91795, (8.0 + i_91796))); }); add(t224727, element(m3_91795, (12.0 + i_91796))); })}; call(G.clamp4_222, undefined, t224724, uint32_t(1)); }); put(d_91793, Value(t224729), t224728); t224728; }); });
} }
(void)({ const double t224733 = ({ Value t224732 = ({ const Value t224730[] = {Value((num(s2_91792) - num(get(t_91794, NM(77), SITE(141663))))), Value((-1.0)), Value(15.0)}; call(G.ease_225, undefined, t224730, uint32_t(3)); }); (num(t224732) * (1.0 - num(({ const Value t224731[] = {Value((num(s2_91792) - num(get(t_91794, NM(75), SITE(141664))))), Value((-15.0)), Value(1.0)}; call(G.ease_225, undefined, t224731, uint32_t(3)); })))); }); put(d_91793, Value(3.0), Value(t224733)); t224733; });
}
} else {
{
{ double i_91797 = 0.0;
for (; (i_91797 < 3.0); (i_91797 = (i_91797 + 1.0))) {
(void)({ double t224737 = i_91797; ({ const Value t224736 = ({ Value t224735 = G.LAMPS_290; element(t224735, i_91797); }); put(d_91793, Value(t224737), t224736); t224736; }); });
} }
(void)({ const double t224738 = f25(get(self, NM(4), SITE(141665)), s2_91792); put(d_91793, Value(3.0), Value(t224738)); t224738; });
}
}
if (truthy(({ Value t224740; t224740 = ({ const Value t224741 = get(get(self, NM(4), SITE(141666)), NM(1746), SITE(141667)); if (t224741.none()) goto L224739; get(t224741, NM(249), SITE(141668)); }); L224739: t224740; }))) {
{
{ double i_91798 = 0.0;
for (; (i_91798 < 3.0); (i_91798 = (i_91798 + 1.0))) {
(void)({ double t224745 = i_91798; ({ const Value t224744 = ({ Value t224743 = G.LEVEL6_4110; element(t224743, i_91798); }); put(d_91793, Value(t224745), t224744); t224744; }); });
} }
(void)({ const double t224746 = 1.0; put(d_91793, Value(3.0), Value(t224746)); t224746; });
}
}
return element(d_91793, 3.0);
}
// gap 135000
Value w15683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225299 = c[0]; if (t225299.undef()) t225299 = Value(0.5); Value deep4_92081 = t225299; Value t225300 = c[1]; if (t225300.undef()) t225300 = Value(0.9); Value w_92082 = t225300; 
Value e_92083 = ({ const Value t225301[] = {get(self, NM(764), SITE(142053))}; call(G.list3_4126, undefined, t225301, uint32_t(1)); }); Value n3_92084 = lengthOf(e_92083, SITE(142054)); Value q2_92085 = ({ Arr* t225302 = array(2); spread(t225302, e_92083); spread(t225302, ({ const Value t225305 = ({ const Value t225304 = ({ Arr* t225303 = array(1); spread(t225303, e_92083); Value{t225303}; }); invoke(t225304, NM(201), SITE(142055), nullptr, uint32_t(0)); }); ({ const Value t225306[] = {Value(function(w15684, "", 1, {}, 2))}; invoke(t225305, NM(16), SITE(142056), t225306, uint32_t(1)); }); })); Value{t225302}; });
(void)({ const Value t225307 = get(self, NM(633), SITE(142057)); ({ const Value t225308[] = {({ const Value t225309 = self; ({ const Value t225310[] = {q2_92085}; invoke(t225309, NM(221), SITE(142058), t225310, uint32_t(1)); }); }), Value(({ Value t225311 = get(self, NM(77), SITE(142059)); (num(t225311) * (num(element(element(e_92083, 0.0), 0.0)) - 5.0)); })), Value(({ Value t225312 = get(self, NM(77), SITE(142060)); (num(t225312) * num(add(element(element(e_92083, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), deep4_92081})})}; invoke(t225307, NM(1804), SITE(142061), t225308, uint32_t(4)); }); });
(void)({ const Value t225313 = get(self, NM(633), SITE(142062)); ({ const Value t225314[] = {({ const Value t225315 = self; ({ const Value t225316[] = {e_92083, Value(false)}; invoke(t225315, NM(221), SITE(142063), t225316, uint32_t(2)); }); }), w_92082, TX(1424), Value(0.95)}; invoke(t225313, NM(183), SITE(142064), t225314, uint32_t(4)); }); });
(void)({ const Value t225317 = get(self, NM(633), SITE(142065)); ({ const Value t225318[] = {({ const Value t225319 = self; ({ const Value t225320[] = {({ const Value t225321 = e_92083; ({ const Value t225322[] = {Value(function(w15685, "", 1, {w_92082}, 2))}; invoke(t225321, NM(16), SITE(142066), t225322, uint32_t(1)); }); }), Value(false)}; invoke(t225319, NM(221), SITE(142067), t225320, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t225317, NM(183), SITE(142068), t225318, uint32_t(4)); }); });
(void)({ n3_92084; undefined; });
return undefined;
}
// function 136635
Value w15798(const Call& c) { (void)c;     Value q2_92514 = c[0]; 
return Value((({ Value t227418 = element(q2_92514, 1.0); (num(t227418) - num(element(q2_92514, 0.0))); }) < 16.0));
}
// seatOf 136713
Value w15816(const Call& c) { (void)c;     Value P14_92549 = c[0]; Value i_92550 = c[1]; 
Value h4_92551 = element(made(SHAPE(2178), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_92550);
if (!truthy(h4_92551)) {
return undefined;
}
const Value t227459 = listOf(h4_92551); Value w_92552 = element(t227459, 0.0); Value y_92553 = element(t227459, 1.0);
(void)({ const Value t227460 = P14_92549; ({ const Value t227461[] = {glue({TX(1643), Value((-num(w_92552))), TX(1), y_92553, TX(2526), Value(((-num(w_92552)) * 0.6)), TX(1), add(y_92553, Value(1.6)), TX(197), Value((num(w_92552) * 0.6)), TX(1), add(y_92553, Value(1.6)), TX(197), w_92552, TX(1), y_92553, TX(2502), add(w_92552, Value(3.0)), TX(13709), Value(((-num(w_92552)) - 3.0)), TX(13710)}), y_92553, Value((num(y_92553) - 14.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t227460, NM(236), SITE(143158), t227461, uint32_t(4)); }); });
return undefined;
}
// draw 137098
Value w15850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92754 = c[0]; Value box10_92755 = c[1]; Value q2_92756 = c[2]; 
if (({ Value t228103 = get(self, NM(84), SITE(143798)); !equal(t228103, get(q2_92756, NM(84), SITE(143799))); })) {
{
(void)({ const Value t228104 = get(q2_92756, NM(84), SITE(143800)); set(self, NM(84), t228104, SITE(143801)); t228104; });
(void)({ const Value t228105 = get(self, NM(862), SITE(143802)); ({ const Value t228106[] = {Value(0.0)}; invoke(t228105, NM(161), SITE(143803), t228106, uint32_t(1)); }); });
(void)({ const double t228109 = ({ const double t228108 = ({ const double t228107 = 0.0; set(self, NM(918), Value(t228107), SITE(143804)); t228107; }); set(self, NM(122), Value(t228108), SITE(143805)); t228108; }); set(self, NM(53), Value(t228109), SITE(143806)); t228109; });
}
}
(void)({ const Value t228110 = self; ({ const Value t228111[] = {q2_92756}; invoke(t228110, NM(397), SITE(143807), t228111, uint32_t(1)); }); });
Value D9_92757 = get(self, NM(862), SITE(143808)); Value k_92758 = get(q2_92756, NM(135), SITE(143809)); Value cx_92759 = ({ Value t228113 = get(box10_92755, NM(7), SITE(143810)); add(t228113, ({ const Value t228112 = get(q2_92756, NM(553), SITE(143811)); !t228112.none() ? t228112 : Value((num(get(box10_92755, NM(4), SITE(143812))) / 2.0)); })); }); Value cy_92760 = ({ Value t228114 = get(box10_92755, NM(8), SITE(143813)); add(t228114, get(q2_92756, NM(607), SITE(143814))); }); Value L3_92761 = get(q2_92756, NM(271), SITE(143815)); Value sky2_92762 = ({ const Value t228115[] = {get(L3_92761, NM(274), SITE(143816)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_92761, NM(263), SITE(143817)))))}; call(G.mix12_4182, undefined, t228115, uint32_t(3)); }); Value lamp8_92763 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_92764 = ({ const Value t228116 = sky2_92762; ({ const Value t228117[] = {Value(function(w15851, "", 2, {lamp8_92763, q2_92756}, 2))}; invoke(t228116, NM(16), SITE(143818), t228117, uint32_t(1)); }); }); Value low9_92765 = ({ const Value t228118 = L3_92761; ({ const Value t228119[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t228118, NM(267), SITE(143819), t228119, uint32_t(1)); }); });
(void)({ const Value t228120 = x_92754; invoke(t228120, NM(31), SITE(143820), nullptr, uint32_t(0)); });
(void)({ const Value t228121 = x_92754; invoke(t228121, NM(159), SITE(143821), nullptr, uint32_t(0)); });
(void)({ const Value t228122 = x_92754; ({ const Value t228123[] = {get(box10_92755, NM(7), SITE(143822)), get(box10_92755, NM(8), SITE(143823)), get(box10_92755, NM(4), SITE(143824)), get(box10_92755, NM(182), SITE(143825))}; invoke(t228122, NM(214), SITE(143826), t228123, uint32_t(4)); }); });
(void)({ const Value t228124 = x_92754; invoke(t228124, NM(290), SITE(143827), nullptr, uint32_t(0)); });

(void)f15852(Value(function(w15853, "", 4, {x_92754}, 2)), x_92754, D9_92757, cx_92759, k_92758, cy_92760);
(void)({ const Value t228126 = ({ const Value t228125[] = {low9_92765, Value(0.26)}; call(G.css7_4183, undefined, t228125, uint32_t(2)); }); set(x_92754, NM(25), t228126, SITE(143828)); t228126; });
(void)({ const Value t228127 = x_92754; invoke(t228127, NM(161), SITE(143829), nullptr, uint32_t(0)); });
(void)f15852(Value(function(w15854, "", 4, {x_92754}, 2)), x_92754, D9_92757, cx_92759, k_92758, cy_92760);
(void)({ const Value t228129 = ({ const Value t228128[] = {hi_92764, Value(0.56)}; call(G.css7_4183, undefined, t228128, uint32_t(2)); }); set(x_92754, NM(25), t228129, SITE(143830)); t228129; });
(void)({ const Value t228130 = x_92754; invoke(t228130, NM(161), SITE(143831), nullptr, uint32_t(0)); });
(void)f15852(Value(function(w15855, "", 4, {x_92754}, 2)), x_92754, D9_92757, cx_92759, k_92758, cy_92760);
(void)({ const Value t228134 = ({ const Value t228131[] = {({ const Value t228132 = low9_92765; ({ const Value t228133[] = {Value(function(w15856, "", 1, {}, 2))}; invoke(t228132, NM(16), SITE(143832), t228133, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4183, undefined, t228131, uint32_t(2)); }); set(x_92754, NM(158), t228134, SITE(143833)); t228134; });
(void)({ const double t228135 = 0.7; set(x_92754, NM(162), Value(t228135), SITE(143834)); t228135; });
(void)({ const Value t228136 = x_92754; invoke(t228136, NM(163), SITE(143835), nullptr, uint32_t(0)); });
if (truthy(({ const Value t228137 = get(self, NM(918), SITE(143836)); truthy(t228137) ? t228137 : Value(less(get(self, NM(488), SITE(143837)), Value(0.02), 1)); }))) {
for (Walk t228138(({ const Value t228140 = self; ({ const Value t228141[] = {get(q2_92756, NM(84), SITE(143838))}; invoke(t228140, NM(1105), SITE(143839), t228141, uint32_t(1)); }); })); t228138.next();) { const Value t228139 = listOf(t228138.now()); Value fx2_92785 = element(t228139, 0.0); Value fy2_92786 = element(t228139, 1.0); Value r0_92787 = element(t228139, 2.0); Value r12_92788 = element(t228139, 3.0); Value dir_92789 = element(t228139, 4.0); Value u0_92790 = element(t228139, 5.0); Value u1_92791 = element(t228139, 6.0);
{
double w_92792 = ({ Value t228143 = add(u0_92790, Value(({ double t228142 = (num(u1_92791) - num(u0_92790)); (t228142 * num(get(self, NM(53), SITE(143840)))); }))); (num(t228143) * G.RAD9_4181); });
(void)({ const Value t228144 = TX(82); set(x_92754, NM(157), t228144, SITE(143841)); t228144; });
(void)({ const Value t228145 = TX(13716); set(x_92754, NM(158), t228145, SITE(143842)); t228145; });
(void)({ const double t228146 = Jmax(1.2, (0.95 * num(k_92758))); set(x_92754, NM(162), Value(t228146), SITE(143843)); t228146; });
(void)({ const Value t228147 = x_92754; invoke(t228147, NM(159), SITE(143844), nullptr, uint32_t(0)); });
(void)({ const Value t228148 = x_92754; ({ const Value t228149[] = {f15857(r0_92787, cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(f15858(r0_92787, cy_92760, fy2_92786, w_92792, k_92758))}; invoke(t228148, NM(166), SITE(143845), t228149, uint32_t(2)); }); });
(void)({ const Value t228150 = x_92754; ({ const Value t228151[] = {f15857(r12_92788, cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(f15858(r12_92788, cy_92760, fy2_92786, w_92792, k_92758))}; invoke(t228150, NM(165), SITE(143846), t228151, uint32_t(2)); }); });
(void)({ const Value t228152 = x_92754; invoke(t228152, NM(163), SITE(143847), nullptr, uint32_t(0)); });
(void)({ const double t228153 = Jmax(1.6, (1.5 * num(k_92758))); set(x_92754, NM(162), Value(t228153), SITE(143848)); t228153; });
(void)({ const Value t228154 = x_92754; invoke(t228154, NM(159), SITE(143849), nullptr, uint32_t(0)); });
(void)({ const Value t228155 = x_92754; ({ const Value t228156[] = {f15857(Value(0.0), cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(f15858(Value(0.0), cy_92760, fy2_92786, w_92792, k_92758))}; invoke(t228155, NM(166), SITE(143850), t228156, uint32_t(2)); }); });
(void)({ const Value t228157 = x_92754; ({ const Value t228158[] = {f15857(Value((num(add(r0_92787, r12_92788)) / 2.0)), cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(f15858(Value((num(add(r0_92787, r12_92788)) / 2.0)), cy_92760, fy2_92786, w_92792, k_92758))}; invoke(t228157, NM(165), SITE(143851), t228158, uint32_t(2)); }); });
(void)({ const Value t228159 = x_92754; invoke(t228159, NM(163), SITE(143852), nullptr, uint32_t(0)); });
(void)({ const Value t228161 = ({ const Value t228160[] = {hi_92764, Value(0.16)}; call(G.css7_4183, undefined, t228160, uint32_t(2)); }); set(x_92754, NM(158), t228161, SITE(143853)); t228161; });
(void)({ const double t228162 = 0.7; set(x_92754, NM(162), Value(t228162), SITE(143854)); t228162; });
(void)({ const Value t228163 = x_92754; invoke(t228163, NM(159), SITE(143855), nullptr, uint32_t(0)); });
(void)({ const Value t228164 = x_92754; ({ const Value t228165[] = {f15857(Value(2.0), cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(({ double t228166 = f15858(Value(2.0), cy_92760, fy2_92786, w_92792, k_92758); (t228166 - (0.45 * num(k_92758))); }))}; invoke(t228164, NM(166), SITE(143856), t228165, uint32_t(2)); }); });
(void)({ const Value t228167 = x_92754; ({ const Value t228168[] = {f15857(Value((num(add(r0_92787, r12_92788)) / 2.0)), cx_92759, fx2_92785, w_92792, dir_92789, k_92758), Value(({ double t228169 = f15858(Value((num(add(r0_92787, r12_92788)) / 2.0)), cy_92760, fy2_92786, w_92792, k_92758); (t228169 - (0.45 * num(k_92758))); }))}; invoke(t228167, NM(165), SITE(143857), t228168, uint32_t(2)); }); });
(void)({ const Value t228170 = x_92754; invoke(t228170, NM(163), SITE(143858), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t228171 = x_92754; invoke(t228171, NM(38), SITE(143859), nullptr, uint32_t(0)); });
return undefined;
}
// function 137105
Value w15851(const Call& c) { (void)c;   const Value lamp8_92763 = c.fn->held_()[0]; const Value q2_92756 = c.fn->held_()[1];  Value v_92767 = c[0]; Value i_92768 = c[1]; 
return Value(Jmax(num(v_92767), ({ double t228174 = ({ Value t228173 = element(lamp8_92763, i_92768); (num(t228173) * num(({ const Value t228172 = get(q2_92756, NM(203), SITE(143860)); truthy(t228172) ? t228172 : Value(0.0); }))); }); (t228174 + (num(v_92767) * 0.4)); })));
}
// function 138367
Value w15950(const Call& c) { (void)c;   const double up6_93149 = num(c.fn->held_()[0]);  Value v_93152 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_93152) * up6_93149))) | i32(0.0)));
}
// X 139666
Value f16026(Value m3_93781, Value ox_93773, Value k_93775) { 
return add(ox_93773, Value((num(m3_93781) * num(k_93775))));
}
// function 140606
Value w16095(const Call& c) { (void)c;     Value v_94274 = c[0]; 
return Value((num(v_94274) / 255.0));
}
// frame 142440
Value w16297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t235081; t235081 = ({ const Value t235082 = get(self, NM(481), SITE(149998)); if (t235082.none()) goto L235080; ({ const Value t235083[] = {null}; invoke(t235082, NM(307), SITE(149999), t235083, uint32_t(1)); }); }); L235080: t235081; });
return undefined;
}
// drop 143398
Value w16380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95370 = c[0]; Value t236184 = c[1]; if (t236184.undef()) t236184 = Value(0.4); Value s2_95371 = t236184; 
(void)({ const double t236186 = ({ Value t236185 = get(v_95370, NM(504), SITE(151022)); Jmin(num(t236185), num(add(get(self, NM(122), SITE(151023)), s2_95371))); }); set(v_95370, NM(504), Value(t236186), SITE(151024)); t236186; });
(void)({ const Value t236191 = ({ Arr* t236187 = array(2); spread(t236187, ({ const Value t236189 = ({ const Value t236188 = get(self, NM(961), SITE(151025)); truthy(t236188) ? t236188 : Value(array()); }); ({ const Value t236190[] = {Value(function(w16381, "", 1, {v_95370, self}, 2))}; invoke(t236189, NM(52), SITE(151026), t236190, uint32_t(1)); }); })); t236187->push(v_95370); Value{t236187}; }); set(self, NM(961), t236191, SITE(151027)); t236191; });
(void)({ Value t236193; t236193 = ({ const Value t236194 = self; const Value t236195 = get(t236194, NM(1913), SITE(151028)); if (t236195.none()) goto L236192; ({ const Value t236196[] = {made(SHAPE(2282), {get(self, NM(122), SITE(151029)), get(v_95370, NM(49), SITE(151030)), s2_95371})}; call(t236195, t236194, t236196, uint32_t(1)); }); }); L236192: t236193; });
Value g_95372 = get(v_95370, NM(627), SITE(151031));
if (truthy(g_95372)) {
{
Value c2_95375 = get(self, NM(1992), SITE(151032)); Value a2_95376 = get(c2_95375, NM(3626), SITE(151033));
{ try {
(void)({ const Value t236198 = get(g_95372, NM(627), SITE(151034)); ({ const Value t236199[] = {a2_95376}; invoke(t236198, NM(3627), SITE(151035), t236199, uint32_t(1)); }); });
(void)({ const Value t236200 = get(g_95372, NM(627), SITE(151036)); ({ const Value t236201[] = {Value(0.0), a2_95376, Value((num(s2_95371) / 4.0))}; invoke(t236200, NM(3628), SITE(151037), t236201, uint32_t(3)); }); });
(void)({ const Value t236202 = get(v_95370, NM(845), SITE(151038)); ({ const Value t236203[] = {add(a2_95376, Value((num(s2_95371) * 1.2)))}; invoke(t236202, NM(944), SITE(151039), t236203, uint32_t(1)); }); });
}
 catch (Thrown& t236197) { (void)t236197; 
} }
}
} else {
(void)({ const bool t236204 = true; set(v_95370, NM(2132), Value(t236204), SITE(151040)); t236204; });
}
Value i_95373 = ({ const Value t236205 = get(self, NM(1358), SITE(151041)); ({ const Value t236206[] = {v_95370}; invoke(t236205, NM(357), SITE(151042), t236206, uint32_t(1)); }); });
if (less(i_95373, Value(0.0), 3)) {
(void)({ const Value t236207 = get(self, NM(1358), SITE(151043)); ({ const Value t236208[] = {i_95373, Value(1.0)}; invoke(t236207, NM(318), SITE(151044), t236208, uint32_t(2)); }); });
}
return undefined;
}
// at12 143717
Value w16418(const Call& c) { (void)c;     Value e_95494 = c[0]; Value r_95495 = restArgs(c, 1); 
return Value((truthy(({ const Value t236652 = r_95495; ({ const Value t236653[] = {get(e_95494, NM(376), SITE(151493))}; invoke(t236652, NM(277), SITE(151494), t236653, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 143726
Value w16424(const Call& c) { (void)c;     Value e_95506 = c[0]; 
return Value(({ double t236678 = ({ double t236677 = ({ Value t236674 = ({ const Value t236670 = e_95506; ({ const Value t236671[] = {TX(1854), TX(1799), TX(52), TX(14001)}; invoke(t236670, NM(53), SITE(151504), t236671, uint32_t(4)); }); }); (num(t236674) * ({ double t236673 = ({ double t236672 = (num(get(e_95506, NM(3664), SITE(151505))) * 1.5); (t236672 + (num(get(e_95506, NM(3665), SITE(151506))) * 2.0)); }); (t236673 + (0.22 * num(get(e_95506, NM(263), SITE(151507))))); })); }); (t236677 * (0.25 + (0.75 * num(({ const Value t236675 = e_95506; ({ const Value t236676[] = {Value(248.0), Value(180.0)}; invoke(t236675, NM(395), SITE(151508), t236676, uint32_t(2)); }); }))))); }); (t236678 * double(less(get(e_95506, NM(182), SITE(151509)), Value(1900.0), 0))); }));
}
// function 143804
Value w16498(const Call& c) { Globals& G = *now_; (void)c;     Value e_95580 = c[0]; 
return Value(({ Value t237253 = ({ const Value t237250[] = {e_95580, TX(14023), TX(1903), TX(14027)}; call(G.at12_4391, undefined, t237250, uint32_t(4)); }); (num(t237253) * num(({ Value t237252 = ({ Value t237251 = get(e_95580, NM(326), SITE(151789)); add(t237251, Value((0.7 * num(get(e_95580, NM(3665), SITE(151790)))))); }); add(t237252, Value((0.06 * num(get(e_95580, NM(263), SITE(151791)))))); }))); }));
}
// function 143869
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value e_95639 = c[0]; 
return Value((({ double t237660 = ({ Value t237658 = ({ Value t237656 = ({ const Value t237652 = e_95639; ({ const Value t237653[] = {Value(1800.0)}; invoke(t237652, NM(197), SITE(151977), t237653, uint32_t(1)); }); }); add(t237656, Value((0.5 * num(({ const Value t237654 = e_95639; ({ const Value t237655[] = {TX(52)}; invoke(t237654, NM(53), SITE(151978), t237655, uint32_t(1)); }); }))))); }); (num(t237658) * num(({ const Value t237657[] = {e_95639}; call(G.work_4394, undefined, t237657, uint32_t(1)); }))); }); (t237660 * num(({ const Value t237659[] = {get(e_95639, NM(104), SITE(151979)), Value((-4.0)), Value(3.0)}; call(G.up3_4389, undefined, t237659, uint32_t(3)); }))); }) * 0.3));
}
// function 143960
Value w16636(const Call& c) { (void)c;     Value e_95721 = c[0]; 
return Value(1.0);
}
// function 144046
Value w16674(const Call& c) { (void)c;     Value e_95764 = c[0]; 
return Value((({ double t238358 = ({ double t238355 = ({ double t238352 = ({ double t238351 = (equal(get(e_95764, NM(78), SITE(152304)), TX(42)) ? 1.0 : double(equal(get(e_95764, NM(376), SITE(152303)), TX(175)))); (t238351 * num(({ const Value t238349 = e_95764; ({ const Value t238350[] = {TX(14007), TX(1799)}; invoke(t238349, NM(53), SITE(152305), t238350, uint32_t(2)); }); }))); }); (t238352 * double(less(get(e_95764, NM(182), SITE(152306)), Value(2350.0), 0))); }); (t238355 * num(({ const Value t238353 = e_95764; ({ const Value t238354[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t238353, NM(395), SITE(152307), t238354, uint32_t(3)); }); }))); }); (t238358 * num(add(({ const Value t238356 = e_95764; ({ const Value t238357[] = {Value((-6.0)), Value(0.0)}; invoke(t238356, NM(377), SITE(152308), t238357, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 144150
Value w16785(const Call& c) { Globals& G = *now_; (void)c;     Value e_95875 = c[0]; 
return Value(({ double t239128 = ({ double t239125 = ({ Value t239122 = ({ const Value t239119 = e_95875; ({ const Value t239120[] = {Value(140.0), Value(280.0)}; invoke(t239119, NM(395), SITE(152733), t239120, uint32_t(2)); }); }); (num(t239122) * num(({ const Value t239121[] = {get(e_95875, NM(104), SITE(152734)), Value(24.0), Value(30.0)}; call(G.up4_4411, undefined, t239121, uint32_t(3)); }))); }); (t239125 * num(({ const Value t239123 = e_95875; ({ const Value t239124[] = {Value(6.0), Value(20.0)}; invoke(t239123, NM(377), SITE(152735), t239124, uint32_t(2)); }); }))); }); (t239128 * num(({ const Value t239126 = e_95875; ({ const Value t239127[] = {TX(2047), TX(14018), TX(52)}; invoke(t239126, NM(53), SITE(152736), t239127, uint32_t(3)); }); }))); }));
}
// function 145608
Value w16955(const Call& c) { (void)c;   const Value s2_96492 = c.fn->held_()[0]; const Value f3_96493 = c.fn->held_()[1]; const Value g_96494 = c.fn->held_()[2]; Box* extra2_96497 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t241602(({ Arr* t241603 = array(4); t241603->push(s2_96492); t241603->push(f3_96493); t241603->push(g_96494); spread(t241603, extra2_96497->v); Value{t241603}; })); t241602.next();) { Value q2_96508 = t241602.now();
{ try {
(void)({ Value t241606; t241606 = ({ const Value t241607 = q2_96508; if (t241607.none()) goto L241605; invoke(t241607, NM(3563), SITE(155134), nullptr, uint32_t(0)); }); L241605: t241606; });
}
 catch (Thrown& t241604) { (void)t241604; 
} }
}
return undefined;
}
// load 146012
static Sleeper g16992(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1964), SITE(155619)))) {
co_return undefined;
}
(void)({ const bool t242154 = true; set(self, NM(1964), Value(t242154), SITE(155620)); t242154; });
{ bool t242157 = false; Value t242156; try {
const Value t242161 = (co_await Wait{({ const Value t242160 = (co_await Wait{({ const Value t242158[] = {({ const Value t242159[] = {TX(14102), TX(13392)}; construct(global(NM(3258), SITE(155622)), t242159, uint32_t(2)); })}; call(global(NM(1208), SITE(155621)), undefined, t242158, uint32_t(1)); })}); invoke(t242160, NM(1216), SITE(155623), nullptr, uint32_t(0)); })}); needObject(t242161); Value m3_96707 = get(t242161, NM(2331), SITE(155624)); Value t242162 = get(t242161, NM(2332), SITE(155625)); if (t242162.undef()) t242162 = Value(object()); Value r_96708 = t242162; Value songs_96709 = ({ const Value t242165 = ({ const Value t242163 = global(NM(50), SITE(155626)); ({ const Value t242164[] = {G.SONGS_4438}; invoke(t242163, NM(51), SITE(155627), t242164, uint32_t(1)); }); }); ({ const Value t242166[] = {Value(function(w16993, "", 1, {m3_96707}, 2))}; invoke(t242165, NM(472), SITE(155628), t242166, uint32_t(1)); }); });
Box* at14_96710 = box(Value(0.0));
(void)({ const Value t242173 = ({ const Value t242171 = f4784(songs_96709, ({ const Value t242169 = ({ const Value t242167 = global(NM(50), SITE(155629)); ({ const Value t242168[] = {G.LINES5_4439}; invoke(t242167, NM(442), SITE(155630), t242168, uint32_t(1)); }); }); ({ const Value t242170[] = {Value(function(w16996, "", 1, {r_96708}, 2))}; invoke(t242169, NM(52), SITE(155631), t242170, uint32_t(1)); }); }), undefined); ({ const Value t242172[] = {Value(function(w16997, "", 1, {Value(reinterpret_cast<uint64_t>(at14_96710), 0), r_96708, m3_96707}, 2))}; invoke(t242171, NM(16), SITE(155632), t242172, uint32_t(1)); }); }); set(self, NM(74), t242173, SITE(155633)); t242173; });
(void)({ const Value t242174 = at14_96710->v; set(self, NM(270), t242174, SITE(155634)); t242174; });
}
 catch (Thrown& t242155) { t242157 = true; t242156 = t242155.v; } if (t242157) { 
(void)({ const bool t242175 = false; set(self, NM(1964), Value(t242175), SITE(155635)); t242175; });
(void)({ const Value t242177 = add(({ const Value t242176 = self; invoke(t242176, NM(1999), SITE(155636), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1559), t242177, SITE(155637)); t242177; });
} }
co_return undefined;
}
Value w16992(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16992(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// open11 146310
static Sleeper g17038(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_96832 = c.fn->held_()[0]; const Value on13_96828 = c.fn->held_()[1]; const Value more7_96831 = c.fn->held_()[2]; Value who4_96852 = c[0]; Value name_96853 = c[1]; 
Value j_96854 = (co_await Wait{({ const Value t242621[] = {f17035(add(name_96853, TX(14131)))}; call(global(NM(1208), SITE(156031)), undefined, t242621, uint32_t(1)); })});
if (!truthy(get(j_96854, NM(1215), SITE(156032)))) {
co_return undefined;
}
Value d_96855 = (co_await Wait{({ const Value t242622 = j_96854; invoke(t242622, NM(1216), SITE(156033), nullptr, uint32_t(0)); })}); Value files_96856 = ({ const Value t242623 = get(d_96855, NM(531), SITE(156034)); truthy(t242623) ? t242623 : listed({add(name_96853, TX(13996))}); }); Value all6_96857 = ({ const Value t242624 = global(NM(50), SITE(156035)); ({ const Value t242625[] = {({ const Value t242626 = get(d_96855, NM(3578), SITE(156036)); truthy(t242626) ? t242626 : d_96855; })}; invoke(t242624, NM(51), SITE(156037), t242625, uint32_t(1)); }); });
for (Walk t242627(all6_96857); t242627.next();) { const Value t242628 = listOf(t242627.now()); Value id_96861 = element(t242628, 0.0); Value c2_96862 = element(t242628, 1.0);
(void)({ const Value t242636 = ({ const Value t242630 = get(self, NM(270), SITE(156038)); const Value t242631 = add(who4_96852, ({ const Value t242632 = id_96861; ({ const Value t242633[] = {Value(0.0), ({ const Value t242634 = id_96861; ({ const Value t242635[] = {TX(2801)}; invoke(t242634, NM(1031), SITE(156039), t242635, uint32_t(1)); }); })}; invoke(t242632, NM(211), SITE(156040), t242633, uint32_t(2)); }); })); Value t242629 = element(t242630, t242631); if (!truthy(t242629)) { t242629 = Value(array()); put(t242630, t242631, t242629); } t242629; }); ({ const Value t242637[] = {({ const Value t242638 = element(c2_96862, 4.0); !t242638.none() ? t242638 : Value(0.2); })}; invoke(t242636, NM(2), SITE(156041), t242637, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t242639[] = {who4_96852, element(files_96856, 0.0), f17039(Value(0.0), all6_96857), ({ const Value t242640 = get(d_96855, NM(1590), SITE(156042)); truthy(t242640) ? t242640 : Value(24000.0); })}; call(take3_96832, undefined, t242639, uint32_t(4)); })});
for (Walk t242641(({ const Value t242642 = get(d_96855, NM(1682), SITE(156043)); truthy(t242642) ? t242642 : Value(array()); })); t242641.next();) { Value n3_96863 = t242641.now();
if (truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242645 = ({ const Value t242643[] = {who4_96852, element(files_96856, n3_96863), f17039(n3_96863, all6_96857), ({ const Value t242644 = get(d_96855, NM(1590), SITE(156044)); truthy(t242644) ? t242644 : Value(24000.0); })}; call(take3_96832, undefined, t242643, uint32_t(4)); }); ({ const Value t242646[] = {Value(function(w17041, "", 1, {files_96856, n3_96863}, 2))}; invoke(t242645, NM(2597), SITE(156045), t242646, uint32_t(1)); }); })});
}
}
(void)({ const Value t242649 = ({ const Value t242647 = files_96856; ({ const Value t242648[] = {Value(1.0)}; invoke(t242647, NM(211), SITE(156046), t242648, uint32_t(1)); }); }); ({ const Value t242650[] = {Value(function(w17042, "", 2, {d_96855, more7_96831, who4_96852, all6_96857}, 2))}; invoke(t242649, NM(21), SITE(156047), t242650, uint32_t(1)); }); });
co_return undefined;
}
Value w17038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146406
Value w17071(const Call& c) { (void)c;     Value a2_96944 = c[0]; Value b_96945 = c[1]; 
return add(a2_96944, b_96945);
}
// reply 146503
Value w17101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_97006 = c[0]; Value t243049 = c[1]; if (t243049.undef()) t243049 = Value(0.5); Value chance_97007 = t243049; 
Value l_97008 = ({ const Value t243050 = global(NM(50), SITE(156324)); ({ const Value t243051[] = {get(self, NM(939), SITE(156325))}; invoke(t243050, NM(442), SITE(156326), t243051, uint32_t(1)); }); });
if (((less(lengthOf(l_97008, SITE(156327)), Value(2.0), 0) || !truthy(get(get(self, NM(179), SITE(156328)), NM(2286), SITE(156329)))) || ({ Value t243054 = ({ const Value t243052 = self; invoke(t243052, NM(1269), SITE(156330), nullptr, uint32_t(0)); }); less(t243054, Value((num(chance_97007) * num(element(({ Value t243053 = G.CHANCE_4453; element(t243053, get(get(self, NM(179), SITE(156331)), NM(2286), SITE(156332))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_97009 = get(self, NM(2162), SITE(156333)); Value who4_97010 = (equal(get(self, NM(909), SITE(156334)), o_97009) ? TX(1766) : o_97009); Value c2_97011 = ({ const Value t243055 = self; ({ const Value t243056[] = {who4_97010, g_97006}; invoke(t243055, NM(919), SITE(156335), t243056, uint32_t(2)); }); });
return (truthy(c2_97011) ? ({ const Value t243057 = self; ({ const Value t243058[] = {listed({Value(0.18), c2_97011}), Value(false), who4_97010}; invoke(t243057, NM(890), SITE(156336), t243058, uint32_t(3)); }); }) : Value(false));
}
// go4 146752
Value f17135(Value to_97118, double v_97119) { if (missing(v_97119)) v_97119 = 1.25; 
return made(SHAPE(2362), {to_97118, Value(v_97119)});
}
// desk 147611
Value w17185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97480 = c[0]; Value t_97481 = c[1]; 
const Value t244471 = get(self, NM(167), SITE(157515)); needObject(t244471); Value k_97482 = get(t244471, NM(135), SITE(157516)); Value X_97483 = get(t244471, NM(83), SITE(157517)); Value g_97484 = get(get(self, NM(167), SITE(157518)), NM(8), SITE(157519)); Value A3_97485 = ({ Value t244472 = G.ART_1315; element(t244472, get(self, NM(110), SITE(157520))); }); bool plane2_97486 = equal(get(get(self, NM(1989), SITE(157521)), NM(56), SITE(157522)), TX(8796)); Value l_97487 = ({ Value t244474 = ({ const Value t244473[] = {get(A3_97485, NM(532), SITE(157523))}; call(X_97483, undefined, t244473, uint32_t(1)); }); add(t244474, Value(((plane2_97486 ? 0.7 : 1.62) * num(k_97482)))); }); double B12_97488 = (num(g_97484) - (0.07 * num(k_97482)));
(void)({ Value t244475 = add(l_97487, Value((0.3 * num(k_97482)))); double t244476 = (0.48 * num(k_97482)); double t244477 = Jmax(2.0, (0.07 * num(k_97482))); f1760(x_97480, t244475, Value(B12_97488), Value(t244476), Value(t244477), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t244478 = add(l_97487, Value((0.06 * num(k_97482)))); double t244479 = (B12_97488 - (0.84 * num(k_97482))); double t244480 = (0.5 * num(k_97482)); f17186(t244478, t244479, t244480, (0.84 * num(k_97482)), TX(22), MISSING, x_97480); });
(void)({ Value t244481 = add(l_97487, Value((0.11 * num(k_97482)))); double t244482 = (B12_97488 - (0.66 * num(k_97482))); double t244483 = (0.4 * num(k_97482)); f17186(t244481, t244482, t244483, (0.52 * num(k_97482)), TX(14191), 0.5, x_97480); });
(void)({ double t244484 = (B12_97488 - (0.9 * num(k_97482))); double t244485 = (0.64 * num(k_97482)); f17186(l_97487, t244484, t244485, (0.07 * num(k_97482)), TX(2629), MISSING, x_97480); });
(void)({ Value t244486 = add(l_97487, Value((0.27 * num(k_97482)))); double t244487 = (B12_97488 - (1.02 * num(k_97482))); double t244488 = (0.05 * num(k_97482)); double t244489 = (0.12 * num(k_97482)); f17186(t244486, t244487, t244488, t244489, G.DARK11_4473, 0.0, x_97480); });
(void)({ Value t244490 = add(l_97487, Value((0.06 * num(k_97482)))); double t244491 = (B12_97488 - (1.4 * num(k_97482))); double t244492 = (0.5 * num(k_97482)); f17186(t244490, t244491, t244492, (0.38 * num(k_97482)), TX(14192), 1.1, x_97480); });
(void)({ const Value t244493 = x_97480; invoke(t244493, NM(31), SITE(157524), nullptr, uint32_t(0)); });
(void)({ const Value t244494 = x_97480; invoke(t244494, NM(159), SITE(157525), nullptr, uint32_t(0)); });
(void)({ const Value t244495 = x_97480; ({ const Value t244496[] = {add(l_97487, Value((0.09 * num(k_97482)))), Value((B12_97488 - (1.37 * num(k_97482)))), Value((0.44 * num(k_97482))), Value((0.32 * num(k_97482)))}; invoke(t244495, NM(214), SITE(157526), t244496, uint32_t(4)); }); });
(void)({ const Value t244497 = x_97480; invoke(t244497, NM(290), SITE(157527), nullptr, uint32_t(0)); });
Value n3_97490 = ({ const Value t244498[] = {Value(({ Value t244501 = ({ const Value t244499 = get(t_97481, NM(0), SITE(157528)); truthy(t244499) ? t244499 : Value(0.0); }); (num(t244501) / num(({ const Value t244500 = get(t_97481, NM(1845), SITE(157529)); truthy(t244500) ? t244500 : Value(6000.0); }))); }))}; call(G.clamp22_4466, undefined, t244498, uint32_t(1)); });
(void)({ const Value t244502 = get(G.C_30, NM(1509), SITE(157530)); set(x_97480, NM(158), t244502, SITE(157531)); t244502; });
(void)({ const double t244503 = Jmax(1.0, (0.025 * num(k_97482))); set(x_97480, NM(162), Value(t244503), SITE(157532)); t244503; });
(void)({ const Value t244504 = x_97480; invoke(t244504, NM(159), SITE(157533), nullptr, uint32_t(0)); });
(void)({ const Value t244505 = x_97480; ({ const Value t244506[] = {add(l_97487, Value((0.1 * num(k_97482)))), Value((B12_97488 - (1.09 * num(k_97482))))}; invoke(t244505, NM(166), SITE(157534), t244506, uint32_t(2)); }); });
(void)({ const Value t244507 = x_97480; ({ const Value t244508[] = {add(l_97487, Value(((0.1 + (0.24 * num(n3_97490))) * num(k_97482)))), Value((B12_97488 - ((1.12 + (0.1 * num(n3_97490))) * num(k_97482)))), add(l_97487, Value(((0.1 + (0.42 * num(n3_97490))) * num(k_97482)))), Value((B12_97488 - ((1.09 + (0.24 * num(n3_97490))) * num(k_97482))))}; invoke(t244507, NM(212), SITE(157535), t244508, uint32_t(4)); }); });
(void)({ const Value t244509 = x_97480; invoke(t244509, NM(163), SITE(157536), nullptr, uint32_t(0)); });
(void)({ const Value t244510 = x_97480; invoke(t244510, NM(38), SITE(157537), nullptr, uint32_t(0)); });
(void)({ const Value t244511 = TX(3928); set(x_97480, NM(25), t244511, SITE(157538)); t244511; });
(void)({ const Value t244512 = x_97480; ({ const Value t244513[] = {add(l_97487, Value((0.5 * num(k_97482)))), Value((B12_97488 - (0.955 * num(k_97482)))), Value((0.1 * num(k_97482))), Value((0.055 * num(k_97482)))}; invoke(t244512, NM(44), SITE(157539), t244513, uint32_t(4)); }); });
(void)({ const Value t244514 = TX(14193); set(x_97480, NM(25), t244514, SITE(157540)); t244514; });
(void)({ const Value t244515 = x_97480; invoke(t244515, NM(159), SITE(157541), nullptr, uint32_t(0)); });
(void)({ const Value t244516 = x_97480; ({ const Value t244517[] = {add(l_97487, Value((0.55 * num(k_97482)))), Value((B12_97488 - (0.955 * num(k_97482)))), Value((0.042 * num(k_97482))), Value(M_PI), Value(G.TAU65_4467)}; invoke(t244516, NM(175), SITE(157542), t244517, uint32_t(5)); }); });
(void)({ const Value t244518 = x_97480; invoke(t244518, NM(161), SITE(157543), nullptr, uint32_t(0)); });
(void)({ const Value t244519 = (less(get(t_97481, NM(2322), SITE(157544)), Value(0.0), 1) ? TX(7129) : TX(14194)); set(x_97480, NM(25), t244519, SITE(157545)); t244519; });
(void)({ const Value t244520 = x_97480; invoke(t244520, NM(159), SITE(157546), nullptr, uint32_t(0)); });
(void)({ const Value t244521 = x_97480; ({ const Value t244522[] = {add(l_97487, Value((0.17 * num(k_97482)))), Value((B12_97488 - (0.75 * num(k_97482)))), Value(Jmax(1.0, (0.025 * num(k_97482)))), Value(0.0), Value(G.TAU65_4467)}; invoke(t244521, NM(175), SITE(157547), t244522, uint32_t(5)); }); });
(void)({ const Value t244523 = x_97480; invoke(t244523, NM(161), SITE(157548), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1659), SITE(157549)), NM(2469), SITE(157550)))) {
(void)({ const Value t244524 = self; ({ const Value t244525[] = {x_97480}; invoke(t244524, NM(1979), SITE(157551), t244525, uint32_t(1)); }); });
}
return undefined;
}
// dirt 147911
Value w17209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_97589 = ({ Value t244942 = G.SITES_3322; element(t244942, ({ const Value t244941 = get(self, NM(3776), SITE(157928)); truthy(t244941) ? t244941 : ({ Value t244940 = G.LANDS2_3323; element(t244940, ({ const Value t244939 = get(get(self, NM(3520), SITE(157929)), NM(49), SITE(157930)); !t244939.none() ? t244939 : ({ Value t244936; t244936 = ({ const Value t244938 = ({ const Value t244937 = get(get(self, NM(3520), SITE(157931)), NM(119), SITE(157932)); if (t244937.none()) goto L244935; get(t244937, NM(78), SITE(157933)); }); if (t244938.none()) goto L244935; get(t244938, NM(49), SITE(157934)); }); L244935: t244936; }); })); }); })); });
return (truthy(({ Value t244948; t244948 = ({ const Value t244949 = S37_97589; if (t244949.none()) goto L244947; get(t244949, NM(66), SITE(157938)); }); L244947: t244948; })) ? ({ const Value t244945 = ({ const Value t244943[] = {({ const Value t244944[] = {get(S37_97589, NM(291), SITE(157935)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_97589, NM(483), SITE(157936)), TX(2410)) ? 0.72 : 0.26))}; call(G.mixc2_1629, undefined, t244944, uint32_t(3)); })}; call(G.css2_1628, undefined, t244943, uint32_t(1)); }); ({ const Value t244946[] = {regex(TX(14208), ""), Value(function(w17210, "", 4, {}, 2))}; invoke(t244945, NM(1537), SITE(157937), t244946, uint32_t(2)); }); }) : null);
}
// clamp25 149198
Value w17354(const Call& c) { (void)c;     Value x_98421 = c[0]; Value t246923 = c[1]; if (t246923.undef()) t246923 = Value(0.0); Value a2_98422 = t246923; Value t246924 = c[2]; if (t246924.undef()) t246924 = Value(1.0); Value b_98423 = t246924; 
return (less(x_98421, a2_98422, 0) ? a2_98422 : (less(x_98421, b_98423, 1) ? b_98423 : x_98421));
}
// function 150021
Value w17442(const Call& c) { (void)c;     Value q3_98788 = c[0]; 
return ({ const Value t248468 = ({ const Value t248466 = global(NM(154), SITE(161728)); ({ const Value t248467[] = {q3_98788}; invoke(t248466, NM(1467), SITE(161729), t248467, uint32_t(1)); }); }); !truthy(t248468) ? t248468 : Value((num(element(q3_98788, 0.0)) >= 0.0)); });
}
// tease 151774
Value w17626(const Call& c) { (void)c;      
return TX(14622);
}
// none 152036
Value w17714(const Call& c) { (void)c;     Value x_99264 = c[0]; 
(void)({ const double t249463 = 1.0; set(get(x_99264, NM(181), SITE(162586)), NM(2005), Value(t249463), SITE(162587)); t249463; });
return TX(14959);
}
// lines 152229
Value w17758(const Call& c) { Globals& G = *now_; (void)c;     Value x_99312 = c[0]; 
return ({ Arr* t249509 = array(7); t249509->push(listed({TX(15133), TX(15134), TX(14450)})); spread(t249509, (truthy(get(get(x_99312, NM(181), SITE(162665)), NM(74), SITE(162666))) ? listed({listed({TX(15133), TX(15135), TX(14450)})}) : listed({listed({TX(2), TX(15136)}), listed({TX(15133), TX(15137), TX(15138)})}))); t249509->push(listed({TX(1392), TX(15139)})); t249509->push(listed({TX(2), TX(15140)})); t249509->push(listed({TX(1392), TX(13735)})); t249509->push(listed({TX(2), TX(15141)})); spread(t249509, (truthy(({ const Value t249511[] = {x_99312}; call(G.moved_4581, undefined, t249511, uint32_t(1)); })) ? ({ Arr* t249510 = array(6); t249510->push(listed({TX(15133), TX(15142), TX(15143)})); t249510->push(listed({TX(2), TX(15144)})); spread(t249510, (equal(get(get(get(x_99312, NM(77), SITE(162667)), NM(1984), SITE(162668)), NM(75), SITE(162669)), TX(2964)) ? listed({listed({TX(15133), TX(15145), TX(15146)}), listed({TX(2451), TX(15147), TX(15146)}), listed({TX(2), TX(15148)})}) : listed({listed({TX(15133), TX(15149), TX(14661)})}))); t249510->push(listed({TX(3166), TX(15150), TX(15151)})); t249510->push(listed({TX(2451), TX(15152), TX(15151)})); t249510->push(listed({TX(2), TX(15153)})); Value{t249510}; }) : listed({listed({TX(15133), TX(15154), TX(15155)}), listed({TX(2), TX(15156)}), listed({TX(15133), TX(15157), TX(14510)}), listed({TX(2), TX(15158), TX(15159)}), listed({TX(3166), TX(15160), TX(2974)}), listed({TX(2), TX(15161), TX(15162)}), listed({TX(3166), TX(15163), TX(2974)}), listed({TX(2451), TX(15164), TX(2057)})}))); Value{t249509}; });
}
// plus 152928
Value w17890(const Call& c) { Globals& G = *now_; (void)c;     Value v_99492 = c[0]; 
return ({ Value t249720 = (less(v_99492, Value(0.0), 1) ? TX(4795) : TX(2)); add(t249720, ({ const Value t249719[] = {v_99492}; call(G.money_4604, undefined, t249719, uint32_t(1)); })); });
}
// tyres 153996
Value w18142(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99899 = c[0]; Value id_99900 = c[1]; Value kind3_99901 = c[2]; 
(void)({ const Value t250702[] = {s2_99899}; call(G.free2_4792, undefined, t250702, uint32_t(1)); });
Value c2_99902 = ({ const Value t250703[] = {s2_99899, id_99900}; call(G.own7_4719, undefined, t250703, uint32_t(2)); }); Value t_99903 = element(G.TYRES2_4634, kind3_99901); Value p_99904 = ({ const Value t250704[] = {get(c2_99902, NM(110), SITE(163639)), kind3_99901, get(get(c2_99902, NM(531), SITE(163640)), NM(299), SITE(163641))}; call(G.tyrePrice_4797, undefined, t250704, uint32_t(3)); });
(void)({ const Value t250705[] = {({ const Value t250709 = c2_99902; !truthy(t250709) ? t250709 : ({ const Value t250707 = ({ const Value t250706[] = {get(c2_99902, NM(110), SITE(163642))}; call(G.kindsFor_4636, undefined, t250706, uint32_t(1)); }); ({ const Value t250708[] = {kind3_99901}; invoke(t250707, NM(277), SITE(163643), t250708, uint32_t(1)); }); }); }), TX(15495)}; call(G.need2_4791, undefined, t250705, uint32_t(2)); });
(void)({ const Value t250710[] = {s2_99899, p_99904}; call(G.cash_4794, undefined, t250710, uint32_t(2)); });
(void)f4981(s2_99899, Value((-num(p_99904))), TX(3094));
if (less(get(get(c2_99902, NM(1696), SITE(163644)), NM(12), SITE(163645)), Value(12.0), 1)) {
(void)({ const Value t250714 = ({ const Value t250712 = ({ Arr* t250711 = array(2); spread(t250711, get(c2_99902, NM(870), SITE(163646))); t250711->push(get(c2_99902, NM(1696), SITE(163647))); Value{t250711}; }); ({ const Value t250713[] = {Value((-2.0))}; invoke(t250712, NM(211), SITE(163648), t250713, uint32_t(1)); }); }); set(c2_99902, NM(870), t250714, SITE(163649)); t250714; });
}
(void)({ const Value t250715 = made(SHAPE(753), {kind3_99901, Value(100.0)}); set(c2_99902, NM(1696), t250715, SITE(163650)); t250715; });
return undefined;
}
// isThere 154695
Value w18231(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100125 = c[0]; Value q2_100126 = c[1]; Value car3_100127 = c[2]; 
return Value((((!!truthy(get(q2_100126, NM(1448), SITE(164296))) && ({ Value t251563 = ({ Value t251560; t251560 = ({ const Value t251561 = get(get(s2_100125, NM(1926), SITE(164297)), NM(2075), SITE(164298)); if (t251561.none()) goto L251559; get(t251561, NM(4), SITE(164299)); }); L251559: t251560; }); equal(t251563, ({ const Value t251562[] = {s2_100125}; call(G.stamp2_4718, undefined, t251562, uint32_t(1)); })); })) && ({ Value t251564 = get(get(get(s2_100125, NM(1926), SITE(164300)), NM(2075), SITE(164301)), NM(78), SITE(164302)); equal(t251564, get(q2_100126, NM(1448), SITE(164303))); })) && ({ Value t251565 = get(get(get(s2_100125, NM(1926), SITE(164304)), NM(2075), SITE(164305)), NM(930), SITE(164306)); equal(t251565, get(car3_100127, NM(49), SITE(164307))); })));
}
// paid 155678
Value w18278(const Call& c) { (void)c;     Value q2_100228 = c[0]; Value s2_100229 = c[1]; 
Value l_100230 = ({ const Value t251757 = ({ const Value t251755 = ({ const Value t251754 = get(q2_100228, NM(2019), SITE(164510)); truthy(t251754) ? t251754 : Value(array()); }); ({ const Value t251756[] = {global(NM(501), SITE(164511))}; invoke(t251755, NM(52), SITE(164512), t251756, uint32_t(1)); }); }); ({ const Value t251758[] = {Value(function(w18279, "", 1, {q2_100228, s2_100229}, 2))}; invoke(t251757, NM(16), SITE(164513), t251758, uint32_t(1)); }); });
return (less(lengthOf(l_100230, SITE(164516)), Value(1.0), 1) ? glue({element(l_100230, 0.0), TX(15715), ({ const Value t251761 = ({ const Value t251759 = l_100230; ({ const Value t251760[] = {Value(1.0)}; invoke(t251759, NM(211), SITE(164514), t251760, uint32_t(1)); }); }); ({ const Value t251762[] = {TX(2680)}; invoke(t251761, NM(17), SITE(164515), t251762, uint32_t(1)); }); }), TX(15716)}) : TX(2));
}
// function 155792
Value w18351(const Call& c) { (void)c;   const Value c2_100369 = c.fn->held_()[0]; const Value k_100370 = c.fn->held_()[1];  Value j_100386 = c[0]; 
return Value((((((((!(equal(j_100386, TX(3202)) && (less(get(c2_100369, NM(1840), SITE(165476)), Value(75.0), 1) || less(get(c2_100369, NM(1840), SITE(165477)), Value(0.0), 2))) && !(equal(j_100386, TX(3193)) && less(get(c2_100369, NM(1840), SITE(165478)), Value(90.0), 1))) && !truthy(({ const bool t252742 = equal(j_100386, TX(3192)); !t252742 ? Value(t252742) : ({ const bool t252741 = (less(get(c2_100369, NM(1840), SITE(165479)), Value(45.0), 1) || less(get(k_100370, NM(2016), SITE(165480)), Value(100000.0), 1)); t252741 ? Value(t252741) : get(c2_100369, NM(385), SITE(165481)); }); }))) && !truthy(({ const Value t252745 = get(c2_100369, NM(1961), SITE(165482)); !truthy(t252745) ? t252745 : ({ const Value t252743 = listed({TX(3202), TX(3193)}); ({ const Value t252744[] = {j_100386}; invoke(t252743, NM(277), SITE(165483), t252744, uint32_t(1)); }); }); }))) && !truthy(({ const Value t252748 = get(c2_100369, NM(403), SITE(165484)); !truthy(t252748) ? t252748 : ({ const Value t252746 = listed({TX(3202), TX(3193)}); ({ const Value t252747[] = {j_100386}; invoke(t252746, NM(277), SITE(165485), t252747, uint32_t(1)); }); }); }))) && !(equal(j_100386, TX(51)) && less(get(c2_100369, NM(1847), SITE(165486)), Value(80.0), 1))) && !(equal(j_100386, TX(2728)) && less(get(c2_100369, NM(1919), SITE(165487)), Value(75.0), 1))) && !(equal(j_100386, TX(2726)) && less(get(c2_100369, NM(1921), SITE(165488)), Value(75.0), 1))));
}
// function 156092
Value w18464(const Call& c) { (void)c;   const Value k_100610 = c.fn->held_()[0];  Value x2_100612 = c[0]; 
return ({ const bool t253468 = !truthy(get(x2_100612, NM(2340), SITE(166317))); !t253468 ? Value(t253468) : ({ const Value t253466 = get(x2_100612, NM(4), SITE(166318)); ({ const Value t253467[] = {k_100610}; invoke(t253466, NM(277), SITE(166319), t253467, uint32_t(1)); }); }); });
}
// row7 156221
Value f18484(Value n3_100685, Value a2_100686, Value b_100687, Value th2_100678) { 
return glue({TX(2700), n3_100685, TX(2701), a2_100686, TX(16197), (truthy(th2_100678) ? glue({TX(16198), b_100687, TX(16197)}) : TX(2)), TX(16192)});
}
// function 157329
Value w18587(const Call& c) { (void)c;   const Value c2_100938 = c.fn->held_()[0];  Value p_100939 = c[0]; 
(void)({ const Value t254308 = p_100939; ({ const Value t254309[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2629), Value(1.0), Value(0.01)}; invoke(t254308, NM(126), SITE(167263), t254309, uint32_t(7)); }); });
(void)({ const Value t254310 = p_100939; ({ const Value t254311[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_100938, NM(122), SITE(167264))), 1.6) < 0.8) ? TX(3911) : TX(16244)), Value(0.0)}; invoke(t254310, NM(112), SITE(167265), t254311, uint32_t(5)); }); });
(void)({ const Value t254312 = p_100939; ({ const Value t254313[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3779), Value(0.012)}; invoke(t254312, NM(183), SITE(167266), t254313, uint32_t(3)); }); });
(void)({ const Value t254314 = p_100939; ({ const Value t254315[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14161), Value(1.0), Value(0.01)}; invoke(t254314, NM(126), SITE(167267), t254315, uint32_t(7)); }); });
return undefined;
}
// wood3 157545
Value w18664(const Call& c) { (void)c;     Value p_101037 = c[0]; Value y_101038 = c[1]; 
return ({ const Value t254483 = p_101037; ({ const Value t254484[] = {Value((-0.1)), y_101038, Value(0.14), Value(0.035), TX(4052)}; invoke(t254483, NM(126), SITE(167445), t254484, uint32_t(5)); }); });
}
// under8 157835
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value p_101106 = c[0]; Value t254712 = c[1]; if (t254712.undef()) t254712 = Value(object()); Value s2_101107 = t254712; 
(void)({ const Value t254713 = p_101106; ({ const Value t254714[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t254713, NM(315), SITE(167557), t254714, uint32_t(3)); }); });
(void)({ const Value t254715 = p_101106; ({ const Value t254716[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7018)}; invoke(t254715, NM(126), SITE(167558), t254716, uint32_t(5)); }); });
for (Walk t254717(listed({Value(0.12), Value(0.62)})); t254717.next();) { Value a2_101109 = t254717.now();
(void)({ const Value t254718 = p_101106; ({ const Value t254719[] = {a2_101109, Value(0.05), Value(0.05), G.IRON_4965}; invoke(t254718, NM(112), SITE(167559), t254719, uint32_t(4)); }); });
}
Value c2_101108 = ({ const Value t254720 = get(s2_101107, NM(128), SITE(167560)); truthy(t254720) ? t254720 : TX(16290); });
(void)({ const Value t254721 = p_101106; ({ const Value t254722[] = {TX(16291), ({ const Value t254723 = p_101106; ({ const Value t254724[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16292)}), listed({Value(1.0), c2_101108})}; invoke(t254723, NM(236), SITE(167561), t254724, uint32_t(6)); }); })}; invoke(t254721, NM(217), SITE(167562), t254722, uint32_t(2)); }); });
(void)({ const Value t254725[] = {p_101106, listed({TX(16293), TX(16294), TX(16295)})}; call(G.folds_4974, undefined, t254725, uint32_t(2)); });
if (truthy(get(s2_101107, NM(1813), SITE(167563)))) {
(void)({ const Value t254726 = p_101106; ({ const Value t254727[] = {Value(0.4), Value(0.4), Value(function(w18688, "", 1, {s2_101107}, 2)), Value((-0.05))}; invoke(t254726, NM(431), SITE(167564), t254727, uint32_t(4)); }); });
}
return undefined;
}
// extras 158752
Value w18856(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5031;
}
// function 159124
Value w18877(const Call& c) { (void)c;     Value c2_101488 = c[0]; 
double u_101489 = (Jmod(num(get(c2_101488, NM(122), SITE(168248))), 27.0) / 5.0); const Value t255658 = c2_101488; needObject(t255658); Value P14_101490 = get(t255658, NM(633), SITE(168249)); Value V3_101491 = get(t255658, NM(2206), SITE(168250)); Value X_101492 = get(t255658, NM(83), SITE(168251));
if (((u_101489 < 1.0) && !truthy(({ const Value t255659 = listed({TX(1966), TX(3316)}); ({ const Value t255660[] = {get(P14_101490, NM(929), SITE(168252))}; invoke(t255659, NM(277), SITE(168253), t255660, uint32_t(1)); }); })))) {
{
double L3_101493 = ({ Value t255661 = get(P14_101490, NM(300), SITE(168254)); (num(t255661) - num(get(P14_101490, NM(12), SITE(168255)))); });
(void)({ const Value t255662 = get(c2_101488, NM(7), SITE(168256)); invoke(t255662, NM(31), SITE(168257), nullptr, uint32_t(0)); });
(void)({ const Value t255663 = get(c2_101488, NM(7), SITE(168258)); invoke(t255663, NM(159), SITE(168259), nullptr, uint32_t(0)); });
Value z0_101494 = ({ const Value t255664[] = {Value(({ Value t255665 = element(get(P14_101490, NM(444), SITE(168260)), 0.0); (num(t255665) - (equal(get(P14_101490, NM(929), SITE(168261)), TX(1799)) ? 0.6 : 0.4)); }))}; call(X_101492, undefined, t255664, uint32_t(1)); }); Value bin_101495 = ({ const Value t255667 = get(get(P14_101490, NM(53), SITE(168262)), NM(3251), SITE(168263)); !truthy(t255667) ? t255667 : Value(Jmin(num(z0_101494), num(({ const Value t255666[] = {Value((num(get(get(get(P14_101490, NM(53), SITE(168264)), NM(3251), SITE(168265)), NM(7), SITE(168266))) - 0.04))}; call(X_101492, undefined, t255666, uint32_t(1)); })))); });
(void)({ const Value t255668 = get(c2_101488, NM(7), SITE(168267)); ({ const Value t255669[] = {Value(0.0), Value(0.0), ({ const Value t255670 = bin_101495; !t255670.none() ? t255670 : z0_101494; }), get(V3_101491, NM(88), SITE(168268))}; invoke(t255668, NM(214), SITE(168269), t255669, uint32_t(4)); }); });
if (truthy(({ const Value t255671 = bin_101495; !truthy(t255671) ? t255671 : Value(less(z0_101494, bin_101495, 1)); }))) {
(void)({ const Value t255672 = get(c2_101488, NM(7), SITE(168270)); ({ const Value t255673[] = {bin_101495, Value(0.0), Value((num(z0_101494) - num(bin_101495))), Value(({ Value t255674 = get(V3_101491, NM(88), SITE(168271)); (num(t255674) - (1.1 * num(get(V3_101491, NM(135), SITE(168272))))); }))}; invoke(t255672, NM(214), SITE(168273), t255673, uint32_t(4)); }); });
}
if (truthy(({ const Value t255675 = get(P14_101490, NM(2094), SITE(168274)); !truthy(t255675) ? t255675 : Value(!equal(get(P14_101490, NM(929), SITE(168275)), TX(1799))); }))) {
(void)({ const Value t255676 = get(c2_101488, NM(7), SITE(168276)); ({ const Value t255677[] = {({ const Value t255678[] = {add(element(get(P14_101490, NM(444), SITE(168277)), 1.0), Value(0.4))}; call(X_101492, undefined, t255678, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t255681 = ({ const Value t255679[] = {Value((num(get(P14_101490, NM(2094), SITE(168278))) - 0.12))}; call(X_101492, undefined, t255679, uint32_t(1)); }); (num(t255681) - num(({ const Value t255680[] = {add(element(get(P14_101490, NM(444), SITE(168279)), 1.0), Value(0.4))}; call(X_101492, undefined, t255680, uint32_t(1)); }))); }))), get(V3_101491, NM(88), SITE(168280))}; invoke(t255676, NM(214), SITE(168281), t255677, uint32_t(4)); }); });
}
(void)({ const Value t255682 = get(c2_101488, NM(7), SITE(168282)); invoke(t255682, NM(290), SITE(168283), nullptr, uint32_t(0)); });
(void)({ const Value t255683 = get(c2_101488, NM(221), SITE(168284)); ({ const Value t255684[] = {({ const Value t255685[] = {Value(0.0)}; call(X_101492, undefined, t255685, uint32_t(1)); }), Value(({ Value t255686 = get(V3_101491, NM(88), SITE(168285)); (num(t255686) - (0.55 * num(get(V3_101491, NM(135), SITE(168286))))); })), Value(function(w18878, "", 1, {c2_101488, P14_101490, Value(L3_101493), Value(u_101489)}, 2))}; invoke(t255683, NM(53), SITE(168287), t255684, uint32_t(3)); }); });
(void)({ const Value t255687 = TX(1443); set(get(c2_101488, NM(7), SITE(168288)), NM(25), t255687, SITE(168289)); t255687; });
(void)({ const Value t255688 = get(c2_101488, NM(7), SITE(168290)); invoke(t255688, NM(38), SITE(168291), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 159241
Value w18900(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101566 = c[0]; 
const Value t255868 = c2_101566; needObject(t255868); Value x_101567 = get(t255868, NM(7), SITE(168468)); Value V3_101568 = get(t255868, NM(2206), SITE(168469)); Value s2_101569 = get(t255868, NM(77), SITE(168470)); Value t_101570 = get(t255868, NM(122), SITE(168471)); const Value t255869 = V3_101568; needObject(t255869); Value w_101571 = get(t255869, NM(4), SITE(168472)); Value y_101572 = get(t255869, NM(8), SITE(168473));
if (equal(get(s2_101569, NM(488), SITE(168474)), Value(1.0))) {
{
(void)({ const Value t255870 = TX(16420); set(x_101567, NM(158), t255870, SITE(168475)); t255870; });
(void)({ const double t255871 = 1.0; set(x_101567, NM(162), Value(t255871), SITE(168476)); t255871; });
(void)({ const Value t255872 = x_101567; invoke(t255872, NM(159), SITE(168477), nullptr, uint32_t(0)); });
{ double n3_101574 = 0.0;
for (; (n3_101574 < 60.0); (n3_101574 = (n3_101574 + 1.0))) {
{
double a2_101575 = ({ double t255874 = ((Jmod((n3_101574 * 61.0), 100.0) / 100.0) * num(w_101571)); (t255874 + (Jmod(n3_101574, 7.0) * 3.0)); }); double b_101576 = Jmod(({ double t255876 = ((Jmod((n3_101574 * 37.0), 100.0) / 100.0) * num(y_101572)); (t255876 + ({ double t255875 = (num(t_101570) * 6.0); (t255875 * num(get(V3_101568, NM(135), SITE(168478)))); })); }), num(y_101572));
(void)({ const Value t255877 = x_101567; ({ const Value t255878[] = {Value(a2_101575), Value(b_101576)}; invoke(t255877, NM(166), SITE(168479), t255878, uint32_t(2)); }); });
(void)({ const Value t255879 = x_101567; ({ const Value t255880[] = {Value((a2_101575 - 2.0)), Value((b_101576 + (0.16 * num(get(V3_101568, NM(135), SITE(168480))))))}; invoke(t255879, NM(165), SITE(168481), t255880, uint32_t(2)); }); });
}
} }
(void)({ const Value t255881 = x_101567; invoke(t255881, NM(163), SITE(168482), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_101569, NM(488), SITE(168483)), Value(2.0))) {
{
(void)({ const Value t255882 = TX(3776); set(x_101567, NM(25), t255882, SITE(168484)); t255882; });
{ double n3_101577 = 0.0;
for (; (n3_101577 < 50.0); (n3_101577 = (n3_101577 + 1.0))) {
{
double a2_101578 = Jmod(num(add(Value(({ double t255885 = ((Jmod((n3_101577 * 61.0), 100.0) / 100.0) * num(w_101571)); (t255885 + (9.0 * std::sin(({ double t255884 = (num(t_101570) * 0.8); (t255884 + n3_101577); })))); })), w_101571)), num(w_101571)); double b_101579 = Jmod(({ double t255888 = ((Jmod((n3_101577 * 37.0), 100.0) / 100.0) * num(y_101572)); (t255888 + ({ double t255887 = ({ double t255886 = (num(t_101570) * 0.7); (t255886 * num(get(V3_101568, NM(135), SITE(168485)))); }); (t255887 * (1.0 + (Jmod(n3_101577, 3.0) * 0.25))); })); }), num(y_101572));
(void)({ const Value t255889 = x_101567; ({ const Value t255890[] = {Value(a2_101578), Value(b_101579), Value(2.0), Value(2.0)}; invoke(t255889, NM(44), SITE(168486), t255890, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_101569, NM(488), SITE(168487)), Value(3.0))) {
{
(void)({ const Value t255891 = TX(16421); set(x_101567, NM(25), t255891, SITE(168488)); t255891; });
(void)({ const Value t255892 = x_101567; ({ const Value t255893[] = {Value(0.0), Value(0.0), w_101571, get(V3_101568, NM(182), SITE(168489))}; invoke(t255892, NM(44), SITE(168490), t255893, uint32_t(4)); }); });
}
}
Value d_101573 = ({ const Value t255894[] = {({ const Value t255895 = get(s2_101569, NM(102), SITE(168491)); !t255895.none() ? t255895 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t255894, uint32_t(1)); });
if (less(d_101573, Value(0.5), 0)) {
{
(void)({ const Value t255897 = glue({TX(16422), Value(({ double t255896 = (equal(get(get(c2_101566, NM(633), SITE(168492)), NM(929), SITE(168493)), TX(3316)) ? 0.06 : 0.34); (t255896 * (1.0 - (num(d_101573) * 2.0))); })), TX(21)}); set(x_101567, NM(25), t255897, SITE(168494)); t255897; });
(void)({ const Value t255898 = x_101567; ({ const Value t255899[] = {Value(0.0), Value(0.0), w_101571, y_101572}; invoke(t255898, NM(44), SITE(168495), t255899, uint32_t(4)); }); });
}
}
return undefined;
}
// rng5 159283
Value w18907(const Call& c) { (void)c;     Box* s2_101588 = box(c[0]); 
return Value(function(w18908, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101588), 0)}, 2));
}
// helmet 159490
Value w18937(const Call& c) { (void)c;     Value p_101656 = c[0]; Value t256209 = c[1]; if (t256209.undef()) t256209 = TX(16485); Value c2_101657 = t256209; 
(void)({ const Value t256210 = p_101656; ({ const Value t256211[] = {TX(16486), ({ const Value t256212 = p_101656; ({ const Value t256213[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4044)}), listed({Value(1.0), c2_101657})}; invoke(t256212, NM(236), SITE(168665), t256213, uint32_t(6)); }); })}; invoke(t256210, NM(217), SITE(168666), t256211, uint32_t(2)); }); });
(void)({ const Value t256214 = p_101656; ({ const Value t256215[] = {TX(16487), TX(16434)}; invoke(t256214, NM(217), SITE(168667), t256215, uint32_t(2)); }); });
(void)({ const Value t256216 = p_101656; ({ const Value t256217[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3896), Value(0.014)}; invoke(t256216, NM(183), SITE(168668), t256217, uint32_t(3)); }); });
return undefined;
}
// function 160150
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101833 = c[0]; 
const Value t256679 = c2_101833; needObject(t256679); Value P14_101834 = get(t256679, NM(633), SITE(169032)); Value w_101835 = ({ const Value t256680[] = {TX(2880), get(P14_101834, NM(447), SITE(169033)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256680, uint32_t(3)); }); double x_101836 = (num(get(get(get(P14_101834, NM(53), SITE(169034)), NM(3947), SITE(169035)), NM(7), SITE(169036))) - 0.22);
(void)({ const Value t256683 = ({ const Value t256681 = w_101835; ({ const Value t256682[] = {Value(x_101836), Value(1.1)}; invoke(t256681, NM(918), SITE(169037), t256682, uint32_t(2)); }); }); ({ const Value t256684[] = {Value(1.0)}; invoke(t256683, NM(644), SITE(169038), t256684, uint32_t(1)); }); });
Value t0_101837 = get(w_101835, NM(122), SITE(169039));
(void)({ const Value t256693 = ({ const Value t256691 = ({ const Value t256689 = ({ const Value t256687 = ({ const Value t256685 = w_101835; ({ const Value t256686[] = {TX(180), Value(3.6)}; invoke(t256685, NM(922), SITE(169040), t256686, uint32_t(2)); }); }); ({ const Value t256688[] = {TX(762), Value(1.2)}; invoke(t256687, NM(922), SITE(169041), t256688, uint32_t(2)); }); }); ({ const Value t256690[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(16444)})}; invoke(t256689, NM(922), SITE(169042), t256690, uint32_t(3)); }); }); ({ const Value t256692[] = {get(P14_101834, NM(447), SITE(169043)), Value(1.1)}; invoke(t256691, NM(918), SITE(169044), t256692, uint32_t(2)); }); }); invoke(t256693, NM(75), SITE(169045), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101835, NM(122), SITE(169046)), Value(array()), listed({listed({add(t0_101837, Value(0.2)), TX(931), Value(2.0), Value(0.9)}), listed({add(t0_101837, Value(3.5)), TX(16370), Value(2.0), Value(0.9)})}), Value(function(w19006, "at", 1, {w_101835, t0_101837}, 2))});
}
// function 160453
Value w19063(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101969 = c[0]; 
for (Walk t257126(listed({Value(0.0), Value(0.42)})); t257126.next();) { Value a2_101970 = t257126.now();
{
(void)({ const Value t257127 = p3_101969; ({ const Value t257128[] = {a2_101970, Value((0.62 - (num(a2_101970) * 0.5))), Value(0.33), Value(0.0), TX(1636), Value(0.02)}; invoke(t257127, NM(112), SITE(169299), t257128, uint32_t(6)); }); });
{ double n3_101971 = 0.0;
for (; (n3_101971 < 9.0); (n3_101971 = (n3_101971 + 1.0))) {
(void)({ const Value t257130 = p3_101969; ({ const Value t257131[] = {listed({listed({a2_101970, Value((0.62 - (num(a2_101970) * 0.5)))}), listed({add(a2_101970, Value((std::cos((({ double t257132 = n3_101971; (t257132 * num(G.TAU74_5086)); }) / 9.0)) * 0.33))), Value(({ double t257134 = (0.62 - (num(a2_101970) * 0.5)); (t257134 + (std::sin((({ double t257133 = n3_101971; (t257133 * num(G.TAU74_5086)); }) / 9.0)) * 0.33)); }))})}), TX(16580), Value(0.005)}; invoke(t257130, NM(183), SITE(169300), t257131, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 160461
Value w19065(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_101945 = truthy(c.fn->held_()[0]); const Value shop2_101933 = c.fn->held_()[1];  Value p3_101973 = c[0]; 
(void)({ const Value t257145 = p3_101973; ({ const Value t257146[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t257145, NM(315), SITE(169310), t257146, uint32_t(3)); }); });
(void)({ const Value t257147 = p3_101973; ({ const Value t257148[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16581), G.INK13_5087, Value(0.03)}; invoke(t257147, NM(126), SITE(169311), t257148, uint32_t(7)); }); });
(void)({ const Value t257149 = p3_101973; ({ const Value t257150[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4102), Value(0.0)}; invoke(t257149, NM(126), SITE(169312), t257150, uint32_t(6)); }); });
(void)({ const Value t257151 = p3_101973; ({ const Value t257152[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1636), Value(0.0)}; invoke(t257151, NM(126), SITE(169313), t257152, uint32_t(6)); }); });
(void)({ const Value t257153 = p3_101973; ({ const Value t257154[] = {TX(8456), Value(0.5), Value(0.4), Value(0.13), TX(1630), TX(11), Value(600.0)}; invoke(t257153, NM(122), SITE(169314), t257154, uint32_t(7)); }); });
(void)({ const Value t257155 = p3_101973; ({ const Value t257156[] = {TX(16582), Value(0.5), Value(0.3), Value(0.055), TX(3823)}; invoke(t257155, NM(122), SITE(169315), t257156, uint32_t(5)); }); });
(void)({ const Value t257157 = p3_101973; ({ const Value t257158[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16583), G.INK13_5087, Value(0.004)}; invoke(t257157, NM(126), SITE(169316), t257158, uint32_t(7)); }); });
(void)({ const Value t257159 = p3_101973; ({ const Value t257160[] = {Value(0.3), Value(0.855), Value(function(w19066, "", 1, {}, 2))}; invoke(t257159, NM(431), SITE(169317), t257160, uint32_t(3)); }); });
if (truck3_101945) {
{
(void)({ const Value t257161 = p3_101973; ({ const Value t257162[] = {TX(16584), TX(16585)}; invoke(t257161, NM(217), SITE(169318), t257162, uint32_t(2)); }); });
(void)({ const Value t257163 = p3_101973; ({ const Value t257164[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4068), Value(0.02)}; invoke(t257163, NM(183), SITE(169319), t257164, uint32_t(3)); }); });
(void)({ const Value t257165 = p3_101973; ({ const Value t257166[] = {TX(16586), TX(4455), Value(0.0)}; invoke(t257165, NM(217), SITE(169320), t257166, uint32_t(3)); }); });
}
} else {
(void)({ const Value t257167 = p3_101973; ({ const Value t257168[] = {Value(0.82), Value(0.82), Value(function(w19067, "", 1, {}, 2))}; invoke(t257167, NM(431), SITE(169321), t257168, uint32_t(3)); }); });
}
(void)({ const Value t257169 = p3_101973; ({ const Value t257170[] = {({ const Value t257172 = ({ Value t257171 = made(SHAPE(2608), {TX(16587), TX(16588), TX(16589)}); element(t257171, get(get(shop2_101933, NM(554), SITE(169322)), NM(1929), SITE(169323))); }); truthy(t257172) ? t257172 : TX(16590); }), Value(0.27), Value(0.828), Value(0.026), TX(16591)}; invoke(t257169, NM(122), SITE(169324), t257170, uint32_t(5)); }); });
return undefined;
}
// far7 162389
Value f19248(Value t_102475, Value a2_102469, double v_102470) { 
return add(a2_102469, Value(({ double t258188 = ((v_102470 * 1.9) * num(t_102475)); (t258188 * (1.0 - Jmin(0.12, (num(t_102475) * 0.02)))); })));
}
// get 163117
static Sleeper g19384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_102824 = c[0]; Value how_102825 = c[1]; 
Value r_102826 = (co_await Wait{({ const Value t259164[] = {({ const Value t259165[] = {u_102824, TX(13392)}; construct(global(NM(3258), SITE(170823)), t259165, uint32_t(2)); })}; call(global(NM(1208), SITE(170822)), undefined, t259164, uint32_t(1)); })});
if (!truthy(get(r_102826, NM(1215), SITE(170824)))) {
throw Thrown{({ const Value t259166[] = {u_102824}; construct(global(NM(1491), SITE(170825)), t259166, uint32_t(1)); })};
}
co_return ({ const Value t259167 = r_102826; const Value t259168 = element(t259167, how_102825); call(t259168, t259167, nullptr, uint32_t(0)); });
}
Value w19384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163125
Value w19390(const Call& c) { (void)c;   const Value I2_102814 = c.fn->held_()[0];  Value a2_102834 = c[0]; Value b_102835 = c[1]; 
return Value(({ Value t259185 = get(element(I2_102814, a2_102834), NM(3629), SITE(170834)); (num(t259185) - num(get(element(I2_102814, b_102835), NM(3629), SITE(170835)))); }));
}
// function 163298
Value w19411(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1358), SITE(171108)), NM(177), SITE(171109)))) {
{
(void)({ const Value t259468[] = {get(self, NM(2077), SITE(171111))}; call(global(NM(2335), SITE(171110)), undefined, t259468, uint32_t(1)); });
(void)({ const Value t259469 = null; set(self, NM(2077), t259469, SITE(171112)); t259469; });
}
} else {
if ((!truthy(get(self, NM(1992), SITE(171113))) || (({ Value t259470 = get(get(self, NM(1992), SITE(171114)), NM(3626), SITE(171115)); (num(t259470) - num(get(self, NM(820), SITE(171116)))); }) > 0.4))) {
(void)({ const Value t259471 = self; invoke(t259471, NM(3968), SITE(171117), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dataOf 164501
Value w19624(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103489 = c[0]; Value l_103490 = c[1]; Value coat3_103491 = c[2]; 
return made(SHAPE(2689), {get(l_103490, NM(49), SITE(172921)), get(get(l_103490, NM(930), SITE(172922)), NM(110), SITE(172923)), ({ const Value t261309[] = {get(l_103490, NM(930), SITE(172924))}; call(coat3_103491, undefined, t261309, uint32_t(1)); }), ({ const Value t261310[] = {get(l_103490, NM(100), SITE(172925))}; call(G.sellerOf_4772, undefined, t261310, uint32_t(1)); }), ({ const Value t261311[] = {get(l_103490, NM(930), SITE(172926))}; call(G.marks4_5234, undefined, t261311, uint32_t(1)); }), get(s2_103489, NM(1901), SITE(172927)), ({ double t261312 = ((num(get(s2_103489, NM(395), SITE(172928))) - 1.0) * 20.0); add(Value(t261312), get(s2_103489, NM(1901), SITE(172929))); })});
}
// play 164716
Value w19651(const Call& c) { (void)c;   const Value d_103568 = c.fn->held_()[0];  Value c2_103570 = c[0]; 
return f5930(c2_103570, d_103568);
}
// lamps 165624
Value w19778(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104075 = c[0]; 
Value G16_104076 = ({ const Value t262798 = G.bank6_5334; ({ const Value t262799[] = {c2_104075}; invoke(t262798, NM(270), SITE(173840), t262799, uint32_t(1)); }); }); Value w_104077 = (({ Value t262802 = get(c2_104075, NM(122), SITE(173842)); less(t262802, Value(G.COME_5327), 1); }) ? ({ const Value t262800 = G.bank6_5334; ({ const Value t262801[] = {c2_104075}; invoke(t262800, NM(80), SITE(173841), t262801, uint32_t(1)); }); }) : null); Value l_104078 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5293, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5293, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5293, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5293, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G16_104076)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G16_104076)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G16_104076)))})});
if (truthy(({ Value t262804; t262804 = ({ const Value t262805 = w_104077; if (t262805.none()) goto L262803; get(t262805, NM(1125), SITE(173843)); }); L262803: t262804; }))) {
(void)({ const Value t262806 = l_104078; ({ const Value t262807[] = {listed({add(get(w_104077, NM(83), SITE(173844)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5294, Value(0.7)}), listed({add(get(w_104077, NM(83), SITE(173845)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5294, Value(0.35)}), listed({Value((num(get(w_104077, NM(83), SITE(173846))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t262806, NM(2), SITE(173847), t262807, uint32_t(3)); }); });
}
return l_104078;
}
// function 165630
Value w19780(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_104080 = c.fn->held_()[0]; const Value p_104079 = c.fn->held_()[1];  Value s2_104083 = c[0]; Value n3_104084 = c[1]; 
Value o_104085 = ({ const Value t262828 = G.bank6_5334; ({ const Value t262829[] = {c2_104080, n3_104084}; invoke(t262828, NM(379), SITE(173858), t262829, uint32_t(2)); }); }); Value q2_104086 = ({ const Value t262830 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t262831[] = {Value(function(w19781, "", 2, {o_104085}, 2))}; invoke(t262830, NM(16), SITE(173859), t262831, uint32_t(1)); }); });
(void)({ const Value t262832 = p_104079; ({ const Value t262833[] = {s2_104083, Value(((-1.32) + (num(n3_104084) * 0.88))), Value(2.98), Value(0.72), glue({TX(2404), q2_104086, TX(21)})}; invoke(t262832, NM(122), SITE(173860), t262833, uint32_t(5)); }); });
if (less(o_104085, Value(0.01), 1)) {
(void)({ const Value t262834 = p_104079; ({ const Value t262835[] = {Value(((-1.32) + (num(n3_104084) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_104085)))}; invoke(t262834, NM(314), SITE(173861), t262835, uint32_t(5)); }); });
}
return undefined;
}
// label 165870
Value w19813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_104145 = ({ Value t263069; t263069 = ({ const Value t263070 = get(self, NM(2153), SITE(174065)); if (t263070.none()) goto L263068; ({ const Value t263071[] = {Value(function(w19814, "", 1, {self}, 2))}; invoke(t263070, NM(355), SITE(174066), t263071, uint32_t(1)); }); }); L263068: t263069; }); bool key7_104146 = ({ const bool t263076 = !!truthy(({ Value t263073; t263073 = get(({ const Value t263074 = get(self, NM(3527), SITE(174067)); const Value t263075 = get(t263074, NM(4005), SITE(174068)); if (t263075.none()) goto L263072; call(t263075, t263074, nullptr, uint32_t(0)); }), NM(442), SITE(174069)); L263072: t263073; })); set(self, NM(442), Value(t263076), SITE(174070)); t263076; });
for (Keys t263077(get(self, NM(3993), SITE(174071))); t263077.next();) { Value id_104148 = t263077.now();
{
(void)({ const Value t263078 = element(get(self, NM(3993), SITE(174072)), id_104148); ({ const Value t263079[] = {TX(4854), Value(toStr(Value(equal(id_104148, get(self, NM(101), SITE(174073))))))}; invoke(t263078, NM(2356), SITE(174074), t263079, uint32_t(2)); }); });
(void)({ const Value t263080 = get(element(get(self, NM(3993), SITE(174075)), id_104148), NM(18), SITE(174076)); ({ const Value t263081[] = {TX(2415), Value(equal(id_104148, ({ const Value t263082 = get(self, NM(101), SITE(174077)); truthy(t263082) ? t263082 : get(self, NM(1271), SITE(174078)); })))}; invoke(t263080, NM(19), SITE(174079), t263081, uint32_t(2)); }); });
}
}
(void)({ const Value t263083 = get(get(self, NM(82), SITE(174080)), NM(18), SITE(174081)); ({ const Value t263084[] = {TX(17043), Value(!!truthy(get(self, NM(101), SITE(174082))))}; invoke(t263083, NM(19), SITE(174083), t263084, uint32_t(2)); }); });
(void)({ const Value t263085 = get(get(self, NM(82), SITE(174084)), NM(18), SITE(174085)); ({ const Value t263086[] = {TX(16776), Value(((!!truthy(get(self, NM(101), SITE(174086))) && !truthy(get(self, NM(523), SITE(174087)))) && ({ Value t263088 = get(self, NM(122), SITE(174088)); less(t263088, ({ Value t263087 = G.END_5350; element(t263087, get(self, NM(101), SITE(174089))); }), 0); })))}; invoke(t263085, NM(19), SITE(174090), t263086, uint32_t(2)); }); });
(void)({ Value t263096 = get(self, NM(2088), SITE(174095)); ({ const Value t263095 = (truthy(s2_104145) ? glue({TX(17044), ({ const Value t263094 = ({ Value t263090; t263090 = ({ const Value t263091 = get(self, NM(3527), SITE(174091)); const Value t263092 = get(t263091, NM(230), SITE(174092)); if (t263092.none()) goto L263089; ({ const Value t263093[] = {get(s2_104145, NM(37), SITE(174093))}; call(t263092, t263091, t263093, uint32_t(1)); }); }); L263089: t263090; }); !t263094.none() ? t263094 : get(s2_104145, NM(37), SITE(174094)); }), TX(17045), (key7_104146 ? TX(17046) : TX(17047)), TX(17048)}) : glue({TX(17049), (key7_104146 ? TX(17046) : TX(17047)), TX(17050)})); set(t263096, NM(2351), t263095, SITE(174096)); t263095; }); });
return undefined;
}
// land 166500
Value f19874(double i_104538) { Globals& G = *now_; 
double s2_104539 = double(i32((i_104538 / 10.0)) | i32(0.0)); double q2_104540 = Jmod(i_104538, 10.0);
return ({ const Value t264133[] = {f19873(s2_104539), Value((num(element(G.LOTTIME_5336, s2_104539)) - 0.02)), Value(((q2_104540 + 1.0) / 10.0))}; call(G.mix35_5342, undefined, t264133, uint32_t(3)); });
}
// begin 166730
Value w19919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104665 = c[0]; Value P14_104666 = c[1]; Value runs5_104667 = c[2]; 
(void)({ const Value t264329 = d_104665; set(self, NM(217), t264329, SITE(175136)); t264329; });
(void)({ const Value t264330 = P14_104666; set(self, NM(633), t264330, SITE(175137)); t264330; });
(void)({ const Value t264332 = (truthy(({ const Value t264331 = runs5_104667; !truthy(t264331) ? t264331 : Value(!truthy(get(self, NM(523), SITE(175139)))); })) ? Value(0.0) : get(P14_104666, NM(75), SITE(175138))); set(self, NM(122), t264332, SITE(175140)); t264332; });
(void)({ const double t264333 = 0.0; set(self, NM(3623), Value(t264333), SITE(175141)); t264333; });
(void)({ const Value t264334 = get(P14_104666, NM(2116), SITE(175142)); ({ const Value t264335[] = {Value(function(w19920, "", 2, {}, 2))}; invoke(t264334, NM(67), SITE(175143), t264335, uint32_t(1)); }); });
(void)({ const Value t264336 = null; set(self, NM(88), t264336, SITE(175144)); t264336; });
(void)({ const bool t264337 = true; set(self, NM(1273), Value(t264337), SITE(175145)); t264337; });
(void)({ const Value t264338 = self; invoke(t264338, NM(2278), SITE(175146), nullptr, uint32_t(0)); });
return undefined;
}
// function 166947
Value w19945(const Call& c) { (void)c;   const Value q2_104749 = c.fn->held_()[0];  Value o2_104756 = c[0]; 
return ({ const Value t264659 = o2_104756; ({ const Value t264660[] = {get(q2_104749, NM(110), SITE(175416)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(678), {get(q2_104749, NM(1021), SITE(175417))})}; invoke(t264659, NM(930), SITE(175418), t264660, uint32_t(5)); }); });
}
// function 167250
Value w19988(const Call& c) { (void)c;     Value m3_104918 = c[0]; Value n3_104919 = c[1]; 
return Value((num(m3_104918) - num(n3_104919)));
}
// function 167428
Value w20009(const Call& c) { Globals& G = *now_; (void)c;   const Value u_105044 = c.fn->held_()[0];  const Value t265362 = listOf(c[0]); Value a2_105045 = element(t265362, 0.0); 
return Value((less(u_105044, a2_105045, 1) ? ({ Value t265365 = ({ const Value t265363[] = {Value((num(u_105044) - num(a2_105045))), Value(0.0), Value(0.14)}; call(G.st3_5370, undefined, t265363, uint32_t(3)); }); (num(t265365) * (1.0 - num(({ const Value t265364[] = {Value((num(u_105044) - num(a2_105045))), Value(0.3), Value(1.8)}; call(G.st3_5370, undefined, t265364, uint32_t(3)); })))); }) : 0.0));
}
// function 168342
Value w20149(const Call& c) { (void)c;     Value p2_105513 = c[0]; 
(void)({ const Value t266497 = p2_105513; ({ const Value t266498[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(829), {Value(1.0), Value(1.0)})}; invoke(t266497, NM(930), SITE(176347), t266498, uint32_t(5)); }); });
(void)({ const Value t266499 = p2_105513; ({ const Value t266500[] = {TX(17418), Value(0.0), Value(0.36), Value(0.1), TX(1636)}; invoke(t266499, NM(122), SITE(176348), t266500, uint32_t(5)); }); });
return undefined;
}
// function 168356
Value w20153(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105521 = c[0]; 
return ({ const Value t266541[] = {p3_105521, Value(3.0)}; call(G.lying_1505, undefined, t266541, uint32_t(2)); });
}
// function 168357
Value w20154(const Call& c) { (void)c;      
return Value(0.0);
}
// function 168427
Value w20169(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105548 = c[0]; 
(void)({ const Value t266645 = p3_105548; ({ const Value t266646[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4480), G.INK20_5413, Value(0.02)}; invoke(t266645, NM(126), SITE(176393), t266646, uint32_t(7)); }); });
(void)({ const Value t266647 = p3_105548; ({ const Value t266648[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17439), G.INK20_5413}; invoke(t266647, NM(126), SITE(176394), t266648, uint32_t(6)); }); });
return undefined;
}
// function 169429
Value w20303(const Call& c) { (void)c;   const Value p_106008 = c.fn->held_()[0]; const Value a2_106014 = c.fn->held_()[1]; const Value y_106015 = c.fn->held_()[2]; const Value q2_106011 = c.fn->held_()[3]; const Value i_106013 = c.fn->held_()[4]; const Value s2_106016 = c.fn->held_()[5];   
return ({ const Value t267751 = p_106008; ({ const Value t267752[] = {a2_106014, y_106015, Value(function(w20304, "", 1, {q2_106011, i_106013}, 2)), Value(0.0), s2_106016}; invoke(t267751, NM(431), SITE(176948), t267752, uint32_t(5)); }); });
}
// over 169538
Value w20317(const Call& c) { (void)c;     Value p_106054 = c[0]; 
(void)({ const Value t267875 = p_106054; ({ const Value t267876[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4480), Value(0.02)}; invoke(t267875, NM(183), SITE(177023), t267876, uint32_t(3)); }); });
(void)({ const Value t267877 = p_106054; ({ const Value t267878[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17272)}; invoke(t267877, NM(221), SITE(177024), t267878, uint32_t(2)); }); });
(void)({ const Value t267879 = p_106054; ({ const Value t267880[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267879, NM(314), SITE(177025), t267880, uint32_t(5)); }); });
return undefined;
}
// tint 170054
Value w20413(const Call& c) { (void)c;     Value c2_106272 = c[0]; 
return c2_106272;
}
// function 170753
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value p_106641 = c[0]; Value w_106642 = c[1]; Value h4_106643 = c[2]; 
(void)({ const Value t269606 = p_106641; ({ const Value t269607[] = {Value((-0.1)), Value((-0.1)), add(w_106642, Value(0.2)), add(h4_106643, Value(0.2)), TX(17741), Value(0.0)}; invoke(t269606, NM(126), SITE(177783), t269607, uint32_t(6)); }); });
(void)({ const Value t269608 = p_106641; ({ const Value t269609[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_106643, Value(0.2)), ({ const Value t269610 = p_106641; ({ const Value t269611[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17750)}), listed({Value(1.0), TX(17751)})}; invoke(t269610, NM(236), SITE(177784), t269611, uint32_t(6)); }); }), G.INK21_5468, Value(0.0), Value(0.003)}; invoke(t269608, NM(126), SITE(177785), t269609, uint32_t(8)); }); });
{ double i_106644 = 0.0;
for (; (i_106644 < 5.0); (i_106644 = (i_106644 + 1.0))) {
(void)({ const Value t269613 = p_106641; ({ const Value t269614[] = {listed({listed({Value((-0.1)), Value(((i_106644 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_106644 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_106644 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_106644 * 0.16) - 0.02))})}), (truthy(Jmod(i_106644, 2.0)) ? TX(4480) : TX(4236)), Value(0.0)}; invoke(t269613, NM(221), SITE(177786), t269614, uint32_t(3)); }); });
} }
return undefined;
}
// function 171250
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value p_106982 = c[0]; Value w_106983 = c[1]; Value h4_106984 = c[2]; 
(void)({ const Value t270367[] = {p_106982, w_106983, h4_106984, made(SHAPE(2858), {Value(0.4), Value(0.16), listed({TX(17697), TX(17698)})})}; call(G.FAR13_5519, undefined, t270367, uint32_t(4)); });
return undefined;
}
// function 171324
Value w20659(const Call& c) { (void)c;     Value a2_107014 = c[0]; Value b_107015 = c[1]; 
return Value(({ Value t270482 = element(a2_107014, 0.0); (num(t270482) - num(element(b_107015, 0.0))); }));
}
// since 171346
Value w20663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107023 = c[0]; 
return Value((truthy(element(get(self, NM(4020), SITE(178253)), who4_107023)) ? (truthy(get(self, NM(523), SITE(178252))) ? 99.0 : ({ Value t270511 = get(self, NM(122), SITE(178250)); (num(t270511) - num(element(get(self, NM(457), SITE(178251)), who4_107023))); })) : (-1.0)));
}
// num4 171679
Value w20709(const Call& c) { (void)c;     Value x_107139 = c[0]; 
return Value(num(({ const Value t270987 = x_107139; ({ const Value t270988[] = {regex(TX(1), "g"), TX(2)}; invoke(t270987, NM(1537), SITE(178771), t270988, uint32_t(2)); }); })));
}
// function 171786
Value w20735(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_107157 = c.fn->held_()[0];   
return ({ const bool t271112 = !truthy(get(el2_107157, NM(952), SITE(178877))); !t271112 ? Value(t271112) : ({ const Value t271111 = self; invoke(t271111, NM(3974), SITE(178878), nullptr, uint32_t(0)); }); });
}
// function 172216
Value w20816(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_107341 = c.fn->held_()[0];   
return ({ const Value t271951 = ({ const Value t271949 = get(g_107341, NM(1953), SITE(179829)); ({ const Value t271950[] = {Value(function(w20817, "", 1, {self}, 2))}; invoke(t271949, NM(16), SITE(179830), t271950, uint32_t(1)); }); }); ({ const Value t271952[] = {TX(2)}; invoke(t271951, NM(17), SITE(179831), t271952, uint32_t(1)); }); });
}
// function 172236
Value w20826(const Call& c) { (void)c;     Value c2_107366 = c[0]; 
return get(c2_107366, NM(1962), SITE(179875));
}
// function 172351
Value w20885(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_107494 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_107498 = c[0]; 
return glue({(truthy(({ const bool t272366 = ({ Value t272365 = get(l_107498, NM(8), SITE(180244)); !equal(t272365, y_107494->v); }); !t272366 ? Value(t272366) : (y_107494->v = get(l_107498, NM(8), SITE(180245))); })) ? glue({TX(18347), get(l_107498, NM(8), SITE(180243)), TX(2694)}) : TX(2)), TX(18348), get(l_107498, NM(135), SITE(180246)), TX(18349), get(l_107498, NM(4), SITE(180247)), TX(18350), ({ const Value t272367[] = {get(l_107498, NM(122), SITE(180248))}; call(G.h3_5544, undefined, t272367, uint32_t(1)); }), ({ const Value t272371 = ({ const Value t272369 = ({ const Value t272368[] = {get(get(self, NM(3527), SITE(180249)), NM(1519), SITE(180250)), get(self, NM(77), SITE(180251)), l_107498}; call(G.kept15_5282, undefined, t272368, uint32_t(3)); }); ({ const Value t272370[] = {Value(function(w20886, "", 1, {self}, 2))}; invoke(t272369, NM(16), SITE(180252), t272370, uint32_t(1)); }); }); ({ const Value t272372[] = {TX(2)}; invoke(t272371, NM(17), SITE(180253), t272372, uint32_t(1)); }); }), TX(18234)});
}
// function 172409
Value w20909(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107541 = c.fn->held_()[0];   
return ({ const Value t272609 = ({ const Value t272607 = l_107541; ({ const Value t272608[] = {Value(function(w20910, "", 1, {self}, 2))}; invoke(t272607, NM(16), SITE(180477), t272608, uint32_t(1)); }); }); ({ const Value t272610[] = {TX(2)}; invoke(t272609, NM(17), SITE(180478), t272610, uint32_t(1)); }); });
}
// over 172457
Value w20919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107565 = c[0]; Value again3_107566 = c[1]; 
if (((!truthy(again3_107566) && ({ Value t272654 = get(self, NM(1896), SITE(180506)); equal(t272654, get(q2_107565, NM(49), SITE(180507))); })) || !truthy(({ const Value t272655 = self; invoke(t272655, NM(100), SITE(180508), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t272656 = self; invoke(t272656, NM(944), SITE(180509), nullptr, uint32_t(0)); });
Value me_107567 = get(self, NM(363), SITE(180510)); Value room8_107568 = ({ const Value t272657[] = {get(q2_107565, NM(2011), SITE(180511))}; call(G.hall4_5554, undefined, t272657, uint32_t(1)); }); Value l_107569 = ({ const Value t272658 = get(q2_107565, NM(246), SITE(180512)); ({ const Value t272659[] = {Value(function(w20920, "", 1, {}, 2))}; invoke(t272658, NM(52), SITE(180513), t272659, uint32_t(1)); }); });
(void)({ const Value t272665 = ({ const Value t272660 = self; ({ const Value t272661[] = {({ const Value t272662[] = {({ const Value t272663 = l_107569; ({ const Value t272664[] = {Value(function(w20921, "", 1, {}, 2))}; invoke(t272663, NM(16), SITE(180514), t272664, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180515)), t272662, uint32_t(1)); })}; invoke(t272660, NM(570), SITE(180516), t272661, uint32_t(1)); }); }); ({ const Value t272666[] = {Value(function(w20922, "", 1, {me_107567, l_107569, q2_107565, room8_107568, again3_107566, self}, 2))}; invoke(t272665, NM(1219), SITE(180517), t272666, uint32_t(1)); }); });
return undefined;
}
// function 172736
Value w20954(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272831 = G.fresh3_5603; invoke(t272831, NM(517), SITE(180696), nullptr, uint32_t(0)); });
}
// noCruise 174044
Value w21110(const Call& c) { Globals& G = *now_; (void)c;     Value t_107785 = c[0]; 
return (truthy(get(get(G.S36_5584, NM(930), SITE(181628)), NM(927), SITE(181629))) ? TX(2) : (!less(get(t_107785, NM(2322), SITE(181627)), Value(0.0), 1) ? TX(18501) : ((less(get(t_107785, NM(35), SITE(181624)), Value(0.0), 0) || (equal(get(t_107785, NM(35), SITE(181625)), Value(0.0)) && !truthy(get(t_107785, NM(2387), SITE(181626))))) ? TX(18502) : ((Jround(num(get(t_107785, NM(1830), SITE(181623)))) < 20.0) ? glue({TX(18503), Value(std::ceil((20.0 * num(get(G.U_21, NM(135), SITE(181620)))))), TX(197), get(G.U_21, NM(115), SITE(181621)), TX(18504)}) : (less(get(G.S36_5584, NM(535), SITE(181622)), Value(0.02), 1) ? TX(18505) : TX(2))))));
}
// cycMic 174055
Value w21116(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273815 = G.S36_5584; ({ const double t273814 = Jmod(num(add(get(G.S36_5584, NM(726), SITE(181646)), Value(1.0))), 3.0); set(t273815, NM(726), Value(t273814), SITE(181647)); t273814; }); });
(void)({ const Value t273816 = G.store4_4339; ({ const Value t273817[] = {TX(994), get(G.S36_5584, NM(726), SITE(181648))}; invoke(t273816, NM(179), SITE(181649), t273817, uint32_t(2)); }); });
(void)f6025();
(void)f6064();
(void)call(G.showEar_5754, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174256
Value w21168(const Call& c) { (void)c;     Value e_107857 = c[0]; 
return glue({get(e_107857, NM(64), SITE(181976)), TX(2680), get(e_107857, NM(471), SITE(181977)), TX(197), get(e_107857, NM(395), SITE(181978))});
}
// function 174290
Value w21191(const Call& c) { Globals& G = *now_; (void)c;     const Value t274259 = listOf(c[0]); Value k_107897 = element(t274259, 0.0); Value n3_107898 = element(t274259, 1.0); 
return glue({TX(18862), k_107897, TX(4840), (equal(G.asking_5798, k_107897) ? TX(2415) : TX(2)), TX(13854), n3_107898, TX(17045), (equal(G.asking_5798, k_107897) ? TX(18863) : ({ const Value t274262 = ({ const Value t274260 = G.pad2_5854; ({ const Value t274261[] = {element(get(G.pad2_5854, NM(16), SITE(182086)), k_107897)}; invoke(t274260, NM(64), SITE(182087), t274261, uint32_t(1)); }); }); truthy(t274262) ? t274262 : TX(18709); })), TX(18243)});
}
// feet2 174294
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value t274264 = c[0]; if (t274264.undef()) t274264 = ({ const Value t274265 = G.store4_4339; ({ const Value t274266[] = {TX(93), Value(object())}; invoke(t274265, NM(176), SITE(182088), t274266, uint32_t(2)); }); }); Value c2_107901 = t274264; 
return ({ const Value t274267 = get(c2_107901, NM(2383), SITE(182089)); truthy(t274267) ? t274267 : Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// car 174735
Value w21255(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(110), SITE(182438));
}
// function 174738
Value w21263(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2907), {get(G.S36_5584, NM(726), SITE(182450))});
}
// damage 174818
Value w21271(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t274709 = G.DAMAGE_4005; element(t274709, get(get(G.S36_5584, NM(2327), SITE(182463)), NM(1840), SITE(182464))); });
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f17, "roadshape.js:70 h4"},
{(const void*)w40, "townfolk.js:46 function"},
{(const void*)f127, "germanykit.js:7 X"}, {(const void*)w127, "germanykit.js:7 X"},
{(const void*)w140, "germanykit.js:18 dimBox"},
{(const void*)w228, "germanydom.js:38 function"},
{(const void*)w300, "road.js:10 function"},
{(const void*)w604, "figure.js:211 club"},
{(const void*)w609, "figure.js:212 handfan"},
{(const void*)w707, "wildkin.js:16 on"},
{(const void*)w710, "wildkin.js:18 draw"},
{(const void*)w769, "stationroom.js:71 r"},
{(const void*)f842, "restplace.js:20 at14"},
{(const void*)w867, "restplace.js:44 function"},
{(const void*)w884, "restplace.js:73 function"},
{(const void*)w949, "stationlocal.js:80 function"},
{(const void*)w1002, "stationlocal.js:119 guest"},
{(const void*)g1074, "stationlocal.js:159 function"}, {(const void*)w1074, "stationlocal.js:159 function"},
{(const void*)g1089, "stationlocal.js:167 function"}, {(const void*)w1089, "stationlocal.js:167 function"},
{(const void*)w1170, "stationwild.js:42 function"},
{(const void*)g1319, "stationrest.js:74 function"}, {(const void*)w1319, "stationrest.js:74 function"},
{(const void*)g1322, "stationrest.js:75 function"}, {(const void*)w1322, "stationrest.js:75 function"},
{(const void*)w1403, "stationmoon.js:17 function"},
{(const void*)w1434, "stationmoon.js:30 function"},
{(const void*)w1596, "carart.js:1236 lineTo"},
{(const void*)f1739, "clouds.js:233 flash"},
{(const void*)g1746, "weather.js:197 fetchLive"}, {(const void*)w1746, "weather.js:197 fetchLive"},
{(const void*)f1749, "weather.js:205 fromReport"},
{(const void*)w1780, "shopwrecks.js:41 function"},
{(const void*)f1918, "roadpaint.js:85 go4"},
{(const void*)f1939, "light.js:107 up6"},
{(const void*)f2029, "roadview.js:380 r"},
{(const void*)f2157, "roadview.js:632 posts3"}, {(const void*)w2157, "roadview.js:632 posts3"},
{(const void*)f2159, "roadview.js:637 street9"},
{(const void*)f2177, "roadview.js:673 touch2"},
{(const void*)w2190, "roadview.js:683 function"},
{(const void*)f2221, "roadview.js:166 part"},
{(const void*)w2518, "nevadaland.js:146 function"},
{(const void*)w2565, "nevadacity.js:132 function"},
{(const void*)f2583, "nevadacity.js:160 on13"},
{(const void*)f2653, "africaview.js:132 heaven2"}, {(const void*)w2653, "africaview.js:132 heaven2"},
{(const void*)f2661, "africaview.js:144 paint_"},
{(const void*)f2708, "asiaview.js:85 at14"},
{(const void*)f2719, "asiaview.js:108 karst"},
{(const void*)f2868, "africaplaces.js:97 shops"},
{(const void*)f2872, "africaplaces.js:108 r"}, {(const void*)w2872, "africaplaces.js:108 r"},
{(const void*)f2893, "floridaview.js:76 coastline"},
{(const void*)f2950, "floridaplaces.js:56 H6"},
{(const void*)w2959, "floridaplaces.js:73 function"},
{(const void*)f3053, "mooncity.js:39 columns"},
{(const void*)f3076, "mooncity.js:70 walkers2"},
{(const void*)w3132, "mooncity.js:128 function"},
{(const void*)f3198, "mooncity.js:205 at14"},
{(const void*)f3210, "mooncity.js:224 P14"}, {(const void*)w3210, "mooncity.js:224 P14"},
{(const void*)f3253, "moonsky.js:54 nebula"},
{(const void*)w3432, "japantokyo.js:58 function"},
{(const void*)w3485, "japantokyo.js:161 function"},
{(const void*)f3497, "japantokyo.js:174 top2"},
{(const void*)w3538, "japantokyo.js:231 function"},
{(const void*)f3660, "coarse.js:27 slopes"},
{(const void*)f3696, "gallery.js:13 build3"},
{(const void*)f3720, "portal.js:34 Q2"},
{(const void*)f3975, "form3.js:146 w"},
{(const void*)w4003, "form3.js:122 function"},
{(const void*)w4053, "form3.js:190 function"},
{(const void*)w4142, "storypeople.js:35 function"},
{(const void*)w4148, "storypeople.js:37 function"},
{(const void*)w4211, "meet.js:99 function"},
{(const void*)f4245, "lines.js:20 lines"},
{(const void*)w4328, "skin.js:17 weld"},
{(const void*)w4365, "solid.js:9 draw"},
{(const void*)w4430, "solid.js:61 function"},
{(const void*)w4468, "solid.js:77 function"},
{(const void*)w4527, "solid.js:136 rim4"},
{(const void*)f4541, "solid.js:148 sit2"},
{(const void*)w4575, "traffic.js:57 function"},
{(const void*)w4597, "traffic.js:376 function"},
{(const void*)f4672, "rear.js:48 bore"},
{(const void*)w4843, "builder.js:117 function"},
{(const void*)w4946, "story.js:573 function"},
{(const void*)w5012, "career.js:359 function"},
{(const void*)f5026, "career.js:375 drop3"},
{(const void*)w5028, "career.js:382 function"},
{(const void*)f5147, "career.js:847 finishLadder"},
{(const void*)w5153, "career.js:866 function"},
{(const void*)f5192, "career.js:924 row7"}, {(const void*)w5192, "career.js:924 row7"},
{(const void*)w5291, "shoprudy.js:49 function"},
{(const void*)f5303, "shopmarta.js:9 plan4"}, {(const void*)w5303, "shopmarta.js:9 plan4"},
{(const void*)w5353, "shopunder.js:47 function"},
{(const void*)w5369, "shopollie.js:62 function"},
{(const void*)w5389, "shopollie.js:70 function"},
{(const void*)w5477, "shopdrive.js:49 function"},
{(const void*)w5544, "shophome.js:110 function"},
{(const void*)w5574, "shopshed.js:123 function"},
{(const void*)w5610, "shopshed.js:173 function"},
{(const void*)w5684, "shopshed.js:263 function"},
{(const void*)w5737, "shoppaint.js:12 at"},
{(const void*)f5740, "shoppaint.js:29 garage"},
{(const void*)w5880, "shopdeal.js:9 function"},
{(const void*)w5893, "shopdeal.js:66 view"},
{(const void*)w5973, "shopfilm.js:51 function"},
{(const void*)w6020, "main.js:70 function"},
{(const void*)f6077, "main.js:512 bare5"},
{(const void*)w6104, "shim.js:2 querySelector"},
{(const void*)w6202, "draw.js:185 function"},
{(const void*)f6258, "dials2.js:9 vmax"},
{(const void*)w6332, "dials2.js:193 live"},
{(const void*)w6363, "dials2.js:276 live"},
{(const void*)f6465, "dials.js:51 X"},
{(const void*)w6582, "dials.js:276 top"},
{(const void*)w6650, "dials.js:405 function"},
{(const void*)w6683, "dials.js:430 back"},
{(const void*)w6740, "dials.js:558 spoken"},
{(const void*)w6826, "clocks.js:210 function"},
{(const void*)w6931, "beat.js:6 now"},
{(const void*)w6950, "ready.js:26 function"},
{(const void*)w7105, "form.js:43 arcTo"},
{(const void*)w7143, "waterface.js:6 roughOf"},
{(const void*)w7243, "germanydom.js:21 stone"},
{(const void*)w7266, "germanydom.js:58 r"},
{(const void*)w7285, "germanydom.js:105 species"},
{(const void*)w7325, "alpsview.js:70 chairlift"},
{(const void*)w7334, "alpsview.js:77 waterfall"},
{(const void*)w7404, "germanysights.js:6 function"},
{(const void*)w7459, "germanysights.js:118 houseboats"},
{(const void*)w7483, "germanysights.js:175 function"},
{(const void*)w7495, "germanyland.js:15 port"},
{(const void*)w7498, "germanyland.js:18 rhine"},
{(const void*)f7506, "germanyland.js:30 dot3"},
{(const void*)w7515, "germanyland.js:45 stacks"},
{(const void*)w7541, "germanyland.js:70 function"},
{(const void*)w7569, "germanyregions.js:5 LEAFY"},
{(const void*)w7624, "germanylittles.js:56 brassband"},
{(const void*)w7640, "germanylittles.js:87 fleamarket"},
{(const void*)f7687, "road.js:7 r"}, {(const void*)w7687, "road.js:7 r"},
{(const void*)w7850, "roadclose.js:77 back"},
{(const void*)f7914, "roadroom.js:66 at14"},
{(const void*)w7957, "roadhand.js:106 backs"},
{(const void*)w7958, "roadhand.js:107 react"},
{(const void*)w8000, "traffic.js:53 swing"},
{(const void*)w8041, "figure.js:6 mid2"},
{(const void*)w8220, "roadbeasts.js:31 function"},
{(const void*)w8253, "roadside.js:58 runs"},
{(const void*)w8319, "stationroom.js:24 step"},
{(const void*)w8380, "roadstop.js:129 function"},
{(const void*)w8398, "roadstop.js:163 function"},
{(const void*)w8546, "stationplays.js:106 function"},
{(const void*)g8565, "stationplays.js:119 function"}, {(const void*)w8565, "stationplays.js:119 function"},
{(const void*)w8571, "stationplays.js:121 function"},
{(const void*)w8583, "stationway.js:47 deepIn"},
{(const void*)w8588, "stationlife.js:25 constructor"},
{(const void*)w8596, "stationlife.js:46 moved"},
{(const void*)w8735, "stationlife.js:218 function"},
{(const void*)w8791, "stationlife.js:262 bin"},
{(const void*)w8898, "bodylight.js:6 function"},
{(const void*)w8907, "paint.js:76 draw"},
{(const void*)w8930, "paint.js:102 other"},
{(const void*)w8942, "carpipes.js:18 nums"},
{(const void*)w9004, "carart.js:1339 rgb4"},
{(const void*)w9022, "shopwrecks.js:1 mesh"},
{(const void*)w9390, "wild.js:98 snowman"},
{(const void*)w9600, "shopwrecks.js:8 function"},
{(const void*)w9604, "shopwrecks.js:62 hung"},
{(const void*)w9637, "shopwrecks.js:107 key"},
{(const void*)w9694, "light.js:17 lab"},
{(const void*)w9866, "alpssights.js:102 marble"},
{(const void*)w9870, "alpssights.js:105 paddle"},
{(const void*)w9916, "alpsvillage.js:72 apres"},
{(const void*)w9957, "alpsland.js:35 function"},
{(const void*)w10182, "nevadaview.js:237 freight"},
{(const void*)f10246, "nevadaview.js:341 mat5"},
{(const void*)w10262, "nevadaland.js:11 mesa2"},
{(const void*)w10290, "nevadaland.js:73 function"},
{(const void*)w10394, "nevadasights.js:22 function"},
{(const void*)w10422, "nevadasights.js:51 slotgate"},
{(const void*)w10481, "nevadasights.js:125 runwayjets"},
{(const void*)w10488, "nevadasights.js:133 openpit"},
{(const void*)w10538, "nevadalittles.js:20 board4"},
{(const void*)w10541, "nevadalittles.js:22 tent"},
{(const void*)w10543, "nevadalittles.js:23 flock"},
{(const void*)w10569, "nevadalittles.js:63 redjeeps"},
{(const void*)f10693, "nevadacity.js:36 show4"},
{(const void*)w10850, "africalittles.js:33 elephants"},
{(const void*)w10888, "africalittles.js:54 hipponight"},
{(const void*)w11010, "africaview.js:68 pinnacles"},
{(const void*)w11049, "stalls.js:18 function"},
{(const void*)w11059, "stalls.js:22 function"},
{(const void*)w11089, "africamarket.js:21 function"},
{(const void*)w11180, "asiaview.js:53 areca"},
{(const void*)w11281, "asiaview.js:350 monkeys"},
{(const void*)w11356, "asiaplaces.js:179 fumaroles"},
{(const void*)w11364, "asiaplaces.js:187 function"},
{(const void*)w11388, "asiaplaces.js:212 nightmarket"},
{(const void*)w11576, "africa.js:55 species"},
{(const void*)w11582, "africa.js:70 species"},
{(const void*)w11603, "africa.js:142 species"},
{(const void*)w11626, "asiabazaar.js:15 function"},
{(const void*)w11646, "asiabazaar.js:32 function"},
{(const void*)w11818, "floridaview.js:187 function"},
{(const void*)w11850, "floridaview.js:229 function"},
{(const void*)w11851, "floridaview.js:229 function"},
{(const void*)w12177, "florida.js:70 species"},
{(const void*)w12189, "florida.js:89 function"},
{(const void*)f12280, "moonstamp.js:60 L3"},
{(const void*)w12336, "moontown.js:53 stall"},
{(const void*)w12439, "mooncity.js:123 more"},
{(const void*)w12598, "dreamview.js:10 turn2"},
{(const void*)w12641, "dreamview.js:130 function"},
{(const void*)f12791, "japantokyo.js:35 W8"},
{(const void*)w13050, "japanlittles.js:132 monkeys"},
{(const void*)w13076, "japancars.js:33 room"},
{(const void*)w13173, "stamps.js:22 run_"},
{(const void*)w13229, "rails.js:19 function"},
{(const void*)f13244, "rails.js:42 arc2"},
{(const void*)w13266, "rails.js:78 lamp8"},
{(const void*)w13279, "bridges.js:5 dim5"},
{(const void*)w13343, "sites.js:88 washing"},
{(const void*)f13441, "sites.js:234 hut8"},
{(const void*)f13471, "stop.js:12 d"},
{(const void*)w13559, "moon.js:62 q2"},
{(const void*)w13813, "form3.js:90 half"},
{(const void*)w13914, "lines.js:14 free"},
{(const void*)f14004, "scene.js:105 freeOf"},
{(const void*)w14086, "scene.js:166 function"},
{(const void*)w14139, "scene.js:221 free4"},
{(const void*)w14339, "traffic.js:75 nose"},
{(const void*)w14431, "traffic.js:258 face"},
{(const void*)w14446, "traffic.js:278 lid"},
{(const void*)w14463, "traffic.js:293 first"},
{(const void*)w14477, "traffic.js:316 function"},
{(const void*)w14487, "traffic.js:344 TR"},
{(const void*)w14498, "traffic.js:360 nose"},
{(const void*)w14610, "traffic.js:560 rear"},
{(const void*)f14734, "eight.js:276 v"},
{(const void*)w14936, "street.js:340 front"},
{(const void*)w15000, "icons.js:299 dash"},
{(const void*)w15041, "tells.js:5 pump"},
{(const void*)w15048, "cars3.js:14 oct"},
{(const void*)w15124, "cars2.js:191 dash"},
{(const void*)w15172, "groupc.js:203 draw"},
{(const void*)w15182, "hoods.js:16 function"},
{(const void*)w15239, "hoods.js:96 draw"},
{(const void*)w15258, "out.js:6 sub"},
{(const void*)w15303, "out.js:54 function"},
{(const void*)w15310, "out.js:65 function"},
{(const void*)w15451, "moonview.js:99 function"},
{(const void*)f15496, "others.js:37 H6"}, {(const void*)w15496, "others.js:37 H6"},
{(const void*)w15633, "view.js:122 under_"},
{(const void*)w15683, "room.js:45 gap"},
{(const void*)w15798, "cab.js:14 function"},
{(const void*)w15816, "cab.js:35 seatOf"},
{(const void*)w15850, "glass.js:17 draw"},
{(const void*)w15851, "glass.js:18 function"},
{(const void*)w15950, "scene.js:260 function"},
{(const void*)f16026, "scene.js:593 X"},
{(const void*)w16095, "crash.js:87 function"},
{(const void*)w16297, "garage.js:89 frame"},
{(const void*)w16380, "crowd.js:249 drop"},
{(const void*)w16418, "surroundlife.js:6 at12"},
{(const void*)w16424, "surroundlife.js:12 function"},
{(const void*)w16498, "surroundlife.js:89 function"},
{(const void*)w16557, "surroundlife.js:152 function"},
{(const void*)w16636, "surroundlife.js:211 function"},
{(const void*)w16674, "surround.js:63 function"},
{(const void*)w16785, "surround.js:166 function"},
{(const void*)w16955, "station.js:188 function"},
{(const void*)g16992, "radio.js:32 load"}, {(const void*)w16992, "radio.js:32 load"},
{(const void*)g17038, "announcer.js:62 open11"}, {(const void*)w17038, "announcer.js:62 open11"},
{(const void*)w17071, "announcer.js:82 function"},
{(const void*)w17101, "announcer.js:110 reply"},
{(const void*)f17135, "stage.js:45 go4"},
{(const void*)w17185, "stage.js:159 desk"},
{(const void*)w17209, "venue.js:43 dirt"},
{(const void*)w17354, "roadfeel.js:4 clamp25"},
{(const void*)w17442, "tour.js:184 function"},
{(const void*)w17626, "story.js:155 tease"},
{(const void*)w17714, "story.js:308 none"},
{(const void*)w17758, "story.js:377 lines"},
{(const void*)w17890, "career.js:189 plus"},
{(const void*)w18142, "career.js:572 tyres"},
{(const void*)w18231, "career.js:702 isThere"},
{(const void*)w18278, "career.js:957 paid"},
{(const void*)w18351, "career.js:1011 function"},
{(const void*)w18464, "careerrun.js:62 function"},
{(const void*)f18484, "careerrun.js:105 row7"},
{(const void*)w18587, "shopmarta.js:37 function"},
{(const void*)w18664, "shopunder.js:10 wood3"},
{(const void*)w18687, "shopollie.js:39 under8"},
{(const void*)w18856, "shopdrive.js:1 extras"},
{(const void*)w18877, "shopdrive.js:59 function"},
{(const void*)w18900, "shopdrive.js:68 function"},
{(const void*)w18907, "shophome.js:5 rng5"},
{(const void*)w18937, "shophome.js:37 helmet"},
{(const void*)w19005, "shophome.js:133 function"},
{(const void*)w19063, "shopshed.js:51 function"},
{(const void*)w19065, "shopshed.js:52 function"},
{(const void*)f19248, "shoplife.js:28 far7"},
{(const void*)g19384, "shopsound.js:30 get"}, {(const void*)w19384, "shopsound.js:30 get"},
{(const void*)w19390, "shopsound.js:31 function"},
{(const void*)w19411, "shopsound.js:58 function"},
{(const void*)w19624, "shopdeal.js:109 dataOf"},
{(const void*)w19651, "shopbig.js:65 play"},
{(const void*)w19778, "firstplaces.js:160 lamps"},
{(const void*)w19780, "firstplaces.js:162 function"},
{(const void*)w19813, "firstevening.js:56 label"},
{(const void*)f19874, "firstevening.js:175 land"},
{(const void*)w19919, "tin.js:44 begin"},
{(const void*)w19945, "tin.js:87 function"},
{(const void*)w19988, "lastweek.js:54 function"},
{(const void*)w20009, "lastweek.js:91 function"},
{(const void*)w20149, "weekcard.js:146 function"},
{(const void*)w20153, "weekcard.js:147 function"},
{(const void*)w20154, "weekcard.js:147 function"},
{(const void*)w20169, "weekcard.js:157 function"},
{(const void*)w20303, "storyart.js:68 function"},
{(const void*)w20317, "storyart.js:79 over"},
{(const void*)w20413, "storyart.js:130 tint"},
{(const void*)w20538, "storyart.js:192 function"},
{(const void*)w20648, "storyart.js:230 function"},
{(const void*)w20659, "storyart.js:246 function"},
{(const void*)w20663, "storyart.js:249 since"},
{(const void*)w20709, "careerview.js:11 num4"},
{(const void*)w20735, "careerview.js:71 function"},
{(const void*)w20816, "careerview.js:181 function"},
{(const void*)w20826, "careerview.js:193 function"},
{(const void*)w20885, "careerview.js:251 function"},
{(const void*)w20909, "careerview.js:270 function"},
{(const void*)w20919, "storyvoice.js:22 over"},
{(const void*)w20954, "main.js:85 function"},
{(const void*)w21110, "main.js:321 noCruise"},
{(const void*)w21116, "main.js:323 cycMic"},
{(const void*)w21168, "main.js:375 function"},
{(const void*)w21191, "main.js:395 function"},
{(const void*)w21193, "main.js:398 feet2"},
{(const void*)w21255, "main.js:465 car"},
{(const void*)w21263, "main.js:465 function"},
{(const void*)w21271, "main.js:474 damage"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
