#include "game.hpp"
// function 12694
Value w222(const Call& c) { (void)c;     Value q2_8778 = c[0]; 
return Value(less(element(q2_8778, 1.0), Value(10.0), 0));
}
// kind3 19028
Value f366(Value j_9819, Box* JOURNEYS_9430, Box* seed2_9426) { 
Value n3_9820 = lengthOf(JOURNEYS_9430->v, SITE(3163)); double b_9821 = std::floor((num(j_9819) / num(n3_9820))); Value l_9822 = f364(b_9821, JOURNEYS_9430, seed2_9426); Value last4_9823 = ({ Value t5016 = f364((b_9821 - 1.0), JOURNEYS_9430, seed2_9426); element(t5016, (num(n3_9820) - 1.0)); });
if ((less(n3_9820, Value(2.0), 1) && equal(element(l_9822, 0.0), last4_9823))) {
(void)({ const Value t5017 = listed({element(l_9822, 1.0), element(l_9822, 0.0)}); const Value t5018 = listOf(t5017); ({ const Value t5019 = element(t5018, 0.0); put(l_9822, Value(0.0), t5019); t5019; }); ({ const Value t5020 = element(t5018, 1.0); put(l_9822, Value(1.0), t5020); t5020; }); t5017; });
}
return element(l_9822, (num(j_9819) - (b_9821 * num(n3_9820))));
}
// function 25149
Value w529(const Call& c) { (void)c;     Value q2_10890 = c[0]; 
return element(q2_10890, 2.0);
}
// pistol 25758
Value w595(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7932 = listed({listed({x_10991, Value((num(y_10992) - 0.05))}), listed({add(x_10991, Value(0.01)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.17)), add(y_10992, Value(0.03))})}); f556(t7932, 0.045, ({ const Value t7931[] = {TX(376)}; call(tint4_10983, undefined, t7931, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// balloon 25789
Value w605(const Call& c) { Globals& G = *now_; (void)c;   const Value time_10990 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value tint4_10983 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
double b_11036 = (0.08 * num(({ const Value t7959[] = {Value((num(time_10990) * 1.6))}; call(G.sin2_846, undefined, t7959, uint32_t(1)); })));
(void)f556(listed({listed({x_10991, y_10992}), listed({add(add(x_10991, Value(0.05)), Value(b_11036)), add(y_10992, Value(0.8))})}), 0.008, undefined, line8_10984, c2_10980, w_10981);
(void)({ const Value t7960 = c2_10980; invoke(t7960, NM(159), SITE(5347), nullptr, uint32_t(0)); });
(void)({ const Value t7961 = c2_10980; ({ const Value t7962[] = {add(add(x_10991, Value(0.06)), Value((b_11036 * 1.3))), add(y_10992, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7961, NM(160), SITE(5348), t7962, uint32_t(7)); }); });
(void)({ const Value t7963 = it_10993; set(c2_10980, NM(25), t7963, SITE(5349)); t7963; });
(void)({ const Value t7964 = c2_10980; invoke(t7964, NM(161), SITE(5350), nullptr, uint32_t(0)); });
(void)({ Value t7966 = listed({listed({add(x_10991, Value(b_11036)), add(y_10992, Value(1.12))}), listed({add(add(x_10991, Value(0.02)), Value(b_11036)), add(y_10992, Value(1.16))})}); f556(t7966, 0.02, ({ const Value t7965[] = {TX(386)}; call(tint4_10983, undefined, t7965, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// ticket 25846
Value w618(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t8020 = (num(y_10992) - 0.02); f555(x_10991, Value(t8020), 0.08, 0.13, ({ const Value t8019[] = {TX(403)}; call(tint4_10983, undefined, t8019, uint32_t(1)); }), undefined, area5_10986); });
}
// surf 25955
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10980 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ const Value t8175 = c2_10980; invoke(t8175, NM(159), SITE(5372), nullptr, uint32_t(0)); });
(void)({ const Value t8176 = c2_10980; ({ const Value t8177[] = {add(x_10991, Value(0.02)), add(y_10992, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU15_845)}; invoke(t8176, NM(160), SITE(5373), t8177, uint32_t(7)); }); });
(void)({ const Value t8178 = it_10993; set(c2_10980, NM(25), t8178, SITE(5374)); t8178; });
(void)({ const Value t8179 = c2_10980; invoke(t8179, NM(161), SITE(5375), nullptr, uint32_t(0)); });
(void)({ const Value t8180 = line8_10984; set(c2_10980, NM(158), t8180, SITE(5376)); t8180; });
(void)({ const double t8181 = (0.8 * num(w_10981)); set(c2_10980, NM(162), Value(t8181), SITE(5377)); t8181; });
(void)({ const Value t8182 = c2_10980; invoke(t8182, NM(163), SITE(5378), nullptr, uint32_t(0)); });
return undefined;
}
// Y 30207
Value w811(const Call& c) { (void)c;   const Value PY_12419 = c.fn->held_()[0]; const Value i_12411 = c.fn->held_()[1]; const Value z_12425 = c.fn->held_()[2]; const double m3_12426 = num(c.fn->held_()[3]); const Value level2_12413 = c.fn->held_()[4]; const Value world_12415 = c.fn->held_()[5];  Value y_12428 = c[0]; Value t12784 = c[1]; if (t12784.undef()) t12784 = Value(0.0); Value x_12429 = t12784; 
return Value(({ Value t12786 = ({ const Value t12785[] = {f808(add(get(i_12411, NM(77), SITE(8194)), x_12429), level2_12413, world_12415), z_12425}; call(PY_12419, undefined, t12785, uint32_t(2)); }); (num(t12786) - (num(y_12428) * m3_12426)); }));
}
// function 31556
Value w909(const Call& c) { (void)c;     Value a2_12891 = c[0]; 
return ({ const Value t14164 = TX(934); set(a2_12891, NM(57), t14164, SITE(8991)); t14164; });
}
// function 31654
static Sleeper g927(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12935 = c.fn->held_()[0]; const Value S37_12929 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14385 = a2_12935; ({ const Value t14386[] = {TX(955), ({ const Value t14387 = S37_12929; ({ const Value t14388[] = {Value(8.0), Value(14.0)}; invoke(t14387, NM(115), SITE(9144), t14388, uint32_t(2)); }); })}; invoke(t14385, NM(922), SITE(9145), t14386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14389 = a2_12935; ({ const Value t14390[] = {Value(1.0)}; invoke(t14389, NM(924), SITE(9146), t14390, uint32_t(1)); }); })});
co_return undefined;
}
Value w927(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g927(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31920
static Sleeper g980(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13031 = c[0]; 
Value a2_13032 = ({ const Value t14974 = S37_13031; ({ const Value t14975[] = {TX(684), TX(12)}; invoke(t14974, NM(920), SITE(9532), t14975, uint32_t(2)); }); });
(void)({ const Value t14976 = TX(676); set(a2_13032, NM(57), t14976, SITE(9533)); t14976; });
(void)(co_await Each{({ const Value t14977 = a2_13032; ({ const Value t14978[] = {get(S37_13031, NM(7), SITE(9534)), get(S37_13031, NM(108), SITE(9535))}; invoke(t14977, NM(918), SITE(9536), t14978, uint32_t(2)); }); })});
(void)({ const double t14979 = 1.0; set(a2_13032, NM(114), Value(t14979), SITE(9537)); t14979; });
(void)(co_await Each{({ const Value t14980 = a2_13032; ({ const Value t14981[] = {TX(675), ({ const Value t14982 = S37_13031; ({ const Value t14983[] = {Value(4.0), Value(7.0)}; invoke(t14982, NM(115), SITE(9538), t14983, uint32_t(2)); }); }), made(SHAPE(104), {TX(676)})}; invoke(t14980, NM(922), SITE(9539), t14981, uint32_t(3)); }); })});
Value g_13033 = ({ const Value t14984 = S37_13031; ({ const Value t14985[] = {TX(997), null, made(SHAPE(200), {add(get(S37_13031, NM(7), SITE(9540)), Value(9.0)), Value((num(get(S37_13031, NM(108), SITE(9541))) - 0.1)), Value(5.5), Value((-1.0)), TX(998)})}; invoke(t14984, NM(921), SITE(9542), t14985, uint32_t(3)); }); });
(void)({ const Value t14986 = S37_13031; ({ const Value t14987[] = {(equal(get(get(S37_13031, NM(939), SITE(9543)), NM(78), SITE(9544)), TX(35)) ? TX(999) : TX(1000)), Value((-12.0)), g_13033}; invoke(t14986, NM(902), SITE(9545), t14987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14988 = g_13033; ({ const Value t14989[] = {add(get(S37_13031, NM(7), SITE(9546)), Value(0.3)), Value(1.4), made(SHAPE(201), {Value(true), Value(false), Value(6.0)})}; invoke(t14988, NM(940), SITE(9547), t14989, uint32_t(3)); }); })});
(void)({ const Value t14990 = ({ 0.0; undefined; }); set(a2_13032, NM(57), t14990, SITE(9548)); t14990; });
(void)({ const Value t14991 = S37_13031; ({ const Value t14992[] = {({ const Value t14993 = a2_13032; ({ const Value t14994[] = {TX(1001), Value(2.2)}; invoke(t14993, NM(922), SITE(9549), t14994, uint32_t(2)); }); })}; invoke(t14991, NM(317), SITE(9550), t14992, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14995 = g_13033; ({ const Value t14996[] = {Value((num(get(S37_13031, NM(7), SITE(9551))) - 11.0)), Value(7.0), made(SHAPE(201), {Value(true), Value(false), Value(6.5)})}; invoke(t14995, NM(940), SITE(9552), t14996, uint32_t(3)); }); })});
(void)({ const bool t14997 = true; set(g_13033, NM(928), Value(t14997), SITE(9553)); t14997; });
(void)(co_await Each{({ const Value t14998 = a2_13032; ({ const Value t14999[] = {TX(926), Value(1.6)}; invoke(t14998, NM(922), SITE(9554), t14999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15000 = a2_13032; ({ const Value t15001[] = {TX(923), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15000, NM(922), SITE(9555), t15001, uint32_t(3)); }); })});
if (truthy(({ const Value t15002 = S37_13031; ({ const Value t15003[] = {Value(0.5)}; invoke(t15002, NM(221), SITE(9556), t15003, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15004 = a2_13032; ({ const Value t15005[] = {Value(9.0)}; invoke(t15004, NM(360), SITE(9557), t15005, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15006 = a2_13032; ({ const Value t15007[] = {Value(1.0)}; invoke(t15006, NM(924), SITE(9558), t15007, uint32_t(1)); }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 31943
Value w982(const Call& c) { (void)c;     Value S37_13035 = c[0]; 
return ({ const Value t15011 = S37_13035; ({ const Value t15012[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t15011, NM(919), SITE(9561), t15012, uint32_t(3)); }); });
}
// roll4 31952
static Sleeper g985(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13039 = c.fn->held_()[0]; const double d_13041 = num(c.fn->held_()[1]); const Value S37_13037 = c.fn->held_()[2]; const Value b_13040 = c.fn->held_()[3]; Value x_13045 = c[0]; Value t15068 = c[1]; if (t15068.undef()) t15068 = Value(3.0); Value v_13046 = t15068; 
while ((((num(x_13045) - num(get(a2_13039, NM(7), SITE(9601)))) * d_13041) > 0.0)) {
{
Value dt_13047 = (co_await Rest{undefined});
if (truthy(({ const Value t15069 = get(S37_13037, NM(873), SITE(9602)); ({ const Value t15070[] = {add(get(a2_13039, NM(7), SITE(9603)), Value((d_13041 * 1.1))), get(a2_13039, NM(108), SITE(9604)), get(a2_13039, NM(7), SITE(9605)), get(a2_13039, NM(108), SITE(9606))}; invoke(t15069, NM(941), SITE(9607), t15070, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t15071 = a2_13039; const Value t15073 = get(t15071, NM(7), SITE(9608)); const Value t15074 = add(t15073, Value(((d_13041 * num(v_13046)) * num(dt_13047)))); set(t15071, NM(7), t15074, SITE(9609)); t15074; });
(void)({ const Value t15075 = get(a2_13039, NM(7), SITE(9610)); set(b_13040, NM(7), t15075, SITE(9611)); t15075; });
}
}
co_return undefined;
}
Value w985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32142
static Sleeper g1014(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13103 = c[0]; 
Value l_13104 = ({ const Value t15414[] = {S37_13103, listed({TX(718), TX(886), TX(672)}), Value(3.0)}; call(G.group_1109, undefined, t15414, uint32_t(3)); });
(void)(co_await Each{({ const Value t15415 = S37_13103; ({ Arr* t15416 = array(1); spread(t15416, ({ const Value t15417 = l_13104; ({ const Value t15418[] = {Value(function(w1015, "", 2, {S37_13103}, 2))}; invoke(t15417, NM(16), SITE(9857), t15418, uint32_t(1)); }); })); const Value t15416r = invoke(t15415, NM(270), SITE(9858), t15416->a, uint32_t(t15416->n)); keep(t15416); t15416r; }); })});
(void)({ const double t15419 = (-1.0); set(element(l_13104, 0.0), NM(114), Value(t15419), SITE(9859)); t15419; });
(void)({ const double t15420 = 1.0; set(element(l_13104, 1.0), NM(114), Value(t15420), SITE(9860)); t15420; });
{ double r_13107 = 0.0;
for (; (r_13107 < 4.0); (r_13107 = (r_13107 + 1.0))) {
{
Value s2_13108 = element(l_13104, Jmod(r_13107, 3.0));
(void)(co_await Each{({ const Value t15422 = S37_13103; ({ Arr* t15423 = array(1); spread(t15423, ({ const Value t15424 = l_13104; ({ const Value t15425[] = {Value(function(w1016, "", 1, {s2_13108, S37_13103}, 2))}; invoke(t15424, NM(16), SITE(9861), t15425, uint32_t(1)); }); })); const Value t15423r = invoke(t15422, NM(270), SITE(9862), t15423->a, uint32_t(t15423->n)); keep(t15423); t15423r; }); })});
if (truthy(({ const Value t15426 = S37_13103; ({ const Value t15427[] = {Value(0.6)}; invoke(t15426, NM(221), SITE(9863), t15427, uint32_t(1)); }); }))) {
(void)({ const Value t15428 = S37_13103; ({ const Value t15429[] = {({ const Value t15430 = S37_13103; ({ const Value t15431[] = {TX(933), TX(1034)}; invoke(t15430, NM(919), SITE(9864), t15431, uint32_t(2)); }); }), Value((-18.0)), element(l_13104, Jmod((r_13107 + 1.0), 3.0))}; invoke(t15428, NM(902), SITE(9865), t15429, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15432 = S37_13103; ({ const Value t15433[] = {TX(965), Value((-16.0)), element(l_13104, 1.0)}; invoke(t15432, NM(902), SITE(9866), t15433, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15434 = S37_13103; ({ Arr* t15435 = array(1); spread(t15435, ({ const Value t15436 = l_13104; ({ const Value t15437[] = {Value(function(w1017, "", 1, {}, 2))}; invoke(t15436, NM(16), SITE(9867), t15437, uint32_t(1)); }); })); const Value t15435r = invoke(t15434, NM(270), SITE(9868), t15435->a, uint32_t(t15435->n)); keep(t15435); t15435r; }); })});
(void)(co_await Each{({ const Value t15438 = S37_13103; ({ Arr* t15439 = array(1); spread(t15439, ({ const Value t15440 = l_13104; ({ const Value t15441[] = {Value(function(w1018, "", 1, {}, 2))}; invoke(t15440, NM(16), SITE(9869), t15441, uint32_t(1)); }); })); const Value t15439r = invoke(t15438, NM(270), SITE(9870), t15439->a, uint32_t(t15439->n)); keep(t15439); t15439r; }); })});
co_return undefined;
}
Value w1014(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1014(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32310
static Sleeper g1044(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13162 = c[0]; 
Value l_13163 = ({ const Value t15780[] = {S37_13162, Value(function(w1045, "", 1, {}, 2)), Value(4.0), TX(12), Value(0.8)}; call(G.group_1109, undefined, t15780, uint32_t(5)); }); Value d_13164 = ({ const Value t15781 = S37_13162; ({ const Value t15782[] = {({ Obj* t15783 = object(2); copyInto(t15783, ({ const Value t15784 = S37_13162; ({ const Value t15785[] = {TX(672)}; invoke(t15784, NM(909), SITE(10112), t15785, uint32_t(1)); }); })); t15783->put(NM(130), TX(713)); Value{t15783}; }), TX(9)}; invoke(t15781, NM(920), SITE(10113), t15782, uint32_t(2)); }); });
(void)({ const Value t15786 = TX(809); set(d_13164, NM(57), t15786, SITE(10114)); t15786; });
(void)(co_await Each{({ const Value t15787 = S37_13162; ({ Arr* t15788 = array(2); t15788->push(({ const Value t15789 = d_13164; ({ const Value t15790[] = {add(get(S37_13162, NM(7), SITE(10115)), Value(2.6)), get(S37_13162, NM(108), SITE(10116))}; invoke(t15789, NM(918), SITE(10117), t15790, uint32_t(2)); }); })); spread(t15788, ({ const Value t15791 = l_13163; ({ const Value t15792[] = {Value(function(w1046, "", 2, {S37_13162}, 2))}; invoke(t15791, NM(16), SITE(10118), t15792, uint32_t(1)); }); })); const Value t15788r = invoke(t15787, NM(270), SITE(10119), t15788->a, uint32_t(t15788->n)); keep(t15788); t15788r; }); })});
Value t_13165 = ({ const Value t15793 = S37_13162; ({ const Value t15794[] = {TX(1044), get(d_13164, NM(7), SITE(10120)), add(get(d_13164, NM(108), SITE(10121)), Value(0.05))}; invoke(t15793, NM(927), SITE(10122), t15794, uint32_t(3)); }); });
(void)({ const double t15795 = (-1.0); set(d_13164, NM(114), Value(t15795), SITE(10123)); t15795; });
(void)({ const Value t15797 = ({ const Value t15796 = TX(809); set(d_13164, NM(113), t15796, SITE(10124)); t15796; }); set(d_13164, NM(458), t15797, SITE(10125)); t15797; });
Value o_13166 = ({ const Value t15798 = S37_13162; ({ const Value t15799[] = {TX(863), d_13164, Value((-12.0))}; invoke(t15798, NM(937), SITE(10126), t15799, uint32_t(3)); }); });
{ Box* i_13170 = box(Value(0.0));
for (bool t15800 = false;; t15800 = true) { if (t15800) { i_13170 = box(i_13170->v); (i_13170->v = Value((num(i_13170->v) + 1.0)));
 } if (!less(i_13170->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t15801 = S37_13162; ({ Arr* t15802 = array(1); spread(t15802, ({ const Value t15803 = l_13163; ({ const Value t15804[] = {Value(function(w1047, "", 1, {Value(reinterpret_cast<uint64_t>(i_13170), 0)}, 2))}; invoke(t15803, NM(16), SITE(10127), t15804, uint32_t(1)); }); })); const Value t15802r = invoke(t15801, NM(270), SITE(10128), t15802->a, uint32_t(t15802->n)); keep(t15802); t15802r; }); })});
} }
(void)call(o_13166, undefined, nullptr, uint32_t(0));
(void)({ const double t15805 = 0.0; set(d_13164, NM(458), Value(t15805), SITE(10129)); t15805; });
(void)({ const Value t15806 = TX(61); set(d_13164, NM(113), t15806, SITE(10130)); t15806; });
(void)({ const bool t15807 = true; set(t_13165, NM(928), Value(t15807), SITE(10131)); t15807; });
(void)({ const Value t15808 = S37_13162; ({ const Value t15809[] = {TX(791), Value((-16.0)), element(l_13163, 1.0)}; invoke(t15808, NM(902), SITE(10132), t15809, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15810 = S37_13162; ({ Arr* t15811 = array(1); spread(t15811, ({ const Value t15812 = l_13163; ({ const Value t15813[] = {Value(function(w1048, "", 1, {}, 2))}; invoke(t15812, NM(16), SITE(10133), t15813, uint32_t(1)); }); })); const Value t15811r = invoke(t15810, NM(270), SITE(10134), t15811->a, uint32_t(t15811->n)); keep(t15811); t15811r; }); })});
(void)(co_await Each{({ const Value t15814 = S37_13162; ({ Arr* t15815 = array(2); t15815->push(({ const Value t15816 = d_13164; ({ const Value t15817[] = {Value(1.0)}; invoke(t15816, NM(924), SITE(10135), t15817, uint32_t(1)); }); })); spread(t15815, ({ const Value t15818 = l_13163; ({ const Value t15819[] = {Value(function(w1049, "", 1, {}, 2))}; invoke(t15818, NM(16), SITE(10136), t15819, uint32_t(1)); }); })); const Value t15815r = invoke(t15814, NM(270), SITE(10137), t15815->a, uint32_t(t15815->n)); keep(t15815); t15815r; }); })});
co_return undefined;
}
Value w1044(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1044(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32882
static Sleeper g1131(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13355 = c[0]; 
Value r_13356 = ({ const Value t17108 = S37_13355; ({ const Value t17109[] = {TX(912), TX(12)}; invoke(t17108, NM(920), SITE(10958), t17109, uint32_t(2)); }); }); Value c2_13357 = ({ const Value t17110 = S37_13355; ({ const Value t17111[] = {TX(718), TX(12)}; invoke(t17110, NM(920), SITE(10959), t17111, uint32_t(2)); }); }); Value s2_13358 = ({ const Value t17112 = S37_13355; ({ const Value t17113[] = {TX(886), TX(12)}; invoke(t17112, NM(920), SITE(10960), t17113, uint32_t(2)); }); });
(void)({ const Value t17114 = TX(624); set(c2_13357, NM(57), t17114, SITE(10961)); t17114; });
(void)({ const Value t17115 = c2_13357; const Value t17117 = get(t17115, NM(7), SITE(10962)); const Value t17118 = add(t17117, Value(1.0)); set(t17115, NM(7), t17118, SITE(10963)); t17118; });
(void)(co_await Each{({ const Value t17119 = S37_13355; ({ const Value t17120[] = {({ const Value t17121 = r_13356; ({ const Value t17122[] = {Value((num(get(S37_13355, NM(7), SITE(10964))) - 1.2)), get(S37_13355, NM(108), SITE(10965))}; invoke(t17121, NM(918), SITE(10966), t17122, uint32_t(2)); }); }), ({ const Value t17123 = c2_13357; ({ const Value t17124[] = {add(get(S37_13355, NM(7), SITE(10967)), Value(1.2)), get(S37_13355, NM(108), SITE(10968))}; invoke(t17123, NM(918), SITE(10969), t17124, uint32_t(2)); }); }), ({ const Value t17125 = s2_13358; ({ const Value t17126[] = {add(get(S37_13355, NM(7), SITE(10970)), Value(2.1)), get(S37_13355, NM(108), SITE(10971))}; invoke(t17125, NM(918), SITE(10972), t17126, uint32_t(2)); }); })}; invoke(t17119, NM(270), SITE(10973), t17120, uint32_t(3)); }); })});
(void)({ const double t17127 = 1.0; set(r_13356, NM(114), Value(t17127), SITE(10974)); t17127; });
(void)({ const double t17129 = ({ const double t17128 = (-1.0); set(s2_13358, NM(114), Value(t17128), SITE(10975)); t17128; }); set(c2_13357, NM(114), Value(t17129), SITE(10976)); t17129; });
{ double i_13359 = 0.0;
for (; (i_13359 < 3.0); (i_13359 = (i_13359 + 1.0))) {
{
(void)({ const Value t17131 = S37_13355; ({ const Value t17132[] = {({ const Value t17133 = c2_13357; ({ const Value t17134[] = {TX(620), Value(9.0), made(SHAPE(104), {TX(624)})}; invoke(t17133, NM(922), SITE(10977), t17134, uint32_t(3)); }); })}; invoke(t17131, NM(317), SITE(10978), t17132, uint32_t(1)); }); });
(void)({ const Value t17135 = S37_13355; ({ const Value t17136[] = {({ const Value t17137 = s2_13358; ({ const Value t17138[] = {TX(919), Value(9.0)}; invoke(t17137, NM(922), SITE(10979), t17138, uint32_t(2)); }); })}; invoke(t17135, NM(317), SITE(10980), t17136, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17139 = r_13356; ({ const Value t17140[] = {TX(736), Value(6.0), made(SHAPE(104), {TX(994)})}; invoke(t17139, NM(922), SITE(10981), t17140, uint32_t(3)); }); })});
if ((i_13359 < 2.0)) {
{
Value p_13360 = ({ const Value t17141 = S37_13355; ({ const Value t17142[] = {TX(684), ({ const Value t17143 = S37_13355; ({ const Value t17144[] = {TX(12), TX(9)}; invoke(t17143, NM(919), SITE(10982), t17144, uint32_t(2)); }); })}; invoke(t17141, NM(920), SITE(10983), t17142, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17145 = p_13360; ({ const Value t17146[] = {add(get(S37_13355, NM(7), SITE(10984)), Value(0.1)), get(S37_13355, NM(108), SITE(10985)), made(SHAPE(181), {Value(1.8)})}; invoke(t17145, NM(918), SITE(10986), t17146, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17147 = p_13360; ({ const Value t17148[] = {TX(959), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17147, NM(922), SITE(10987), t17148, uint32_t(3)); }); })});
(void)({ const Value t17149 = S37_13355; ({ const Value t17150[] = {TX(1053), Value((-16.0)), r_13356}; invoke(t17149, NM(902), SITE(10988), t17150, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17151 = S37_13355; ({ const Value t17152[] = {({ const Value t17153 = r_13356; ({ const Value t17154[] = {TX(923), Value(2.4)}; invoke(t17153, NM(922), SITE(10989), t17154, uint32_t(2)); }); }), ({ const Value t17155 = c2_13357; ({ const Value t17156[] = {TX(926), Value(2.0)}; invoke(t17155, NM(922), SITE(10990), t17156, uint32_t(2)); }); })}; invoke(t17151, NM(270), SITE(10991), t17152, uint32_t(2)); }); })});
(void)({ const Value t17157 = S37_13355; ({ const Value t17158[] = {({ const Value t17159 = p_13360; invoke(t17159, NM(924), SITE(10992), nullptr, uint32_t(0)); })}; invoke(t17157, NM(317), SITE(10993), t17158, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t17160 = S37_13355; ({ const Value t17161[] = {({ const Value t17162 = r_13356; ({ const Value t17163[] = {TX(816), Value(2.0)}; invoke(t17162, NM(922), SITE(10994), t17163, uint32_t(2)); }); }), ({ const Value t17164 = c2_13357; ({ const Value t17165[] = {TX(816), Value(2.0)}; invoke(t17164, NM(922), SITE(10995), t17165, uint32_t(2)); }); }), ({ const Value t17166 = s2_13358; ({ const Value t17167[] = {TX(974), Value(2.0)}; invoke(t17166, NM(922), SITE(10996), t17167, uint32_t(2)); }); })}; invoke(t17160, NM(270), SITE(10997), t17161, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17168 = S37_13355; ({ const Value t17169[] = {({ const Value t17170 = r_13356; ({ const Value t17171[] = {Value((-1.0))}; invoke(t17170, NM(924), SITE(10998), t17171, uint32_t(1)); }); }), ({ const Value t17172 = c2_13357; ({ const Value t17173[] = {Value(1.0)}; invoke(t17172, NM(924), SITE(10999), t17173, uint32_t(1)); }); }), ({ const Value t17174 = s2_13358; ({ const Value t17175[] = {Value(1.0)}; invoke(t17174, NM(924), SITE(11000), t17175, uint32_t(1)); }); })}; invoke(t17168, NM(270), SITE(11001), t17169, uint32_t(3)); }); })});
co_return undefined;
}
Value w1131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33549
static Sleeper g1200(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13518 = c.fn->held_()[0]; const Value S37_13514 = c.fn->held_()[1]; const Value i_13519 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18542 = a2_13518; ({ const Value t18543[] = {({ Value t18544 = add(get(S37_13514, NM(7), SITE(11976)), Value(4.0)); add(t18544, Value((num(i_13519) * 0.8))); }), get(G.Z_1127, NM(111), SITE(11977))}; invoke(t18542, NM(918), SITE(11978), t18543, uint32_t(2)); }); })});
(void)({ const double t18545 = (-1.0); set(a2_13518, NM(114), Value(t18545), SITE(11979)); t18545; });
(void)(co_await Each{({ const Value t18546 = a2_13518; ({ const Value t18547[] = {({ const Value t18548 = S37_13514; ({ const Value t18549[] = {TX(620), TX(926), TX(470)}; invoke(t18548, NM(919), SITE(11980), t18549, uint32_t(3)); }); }), Value(12.0), made(SHAPE(104), {(truthy(({ const Value t18550 = S37_13514; ({ const Value t18551[] = {Value(0.5)}; invoke(t18550, NM(221), SITE(11981), t18551, uint32_t(1)); }); })) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t18546, NM(922), SITE(11982), t18547, uint32_t(3)); }); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34084
Value w1261(const Call& c) { (void)c;   const Value l_13657 = c.fn->held_()[0]; const Value S37_13655 = c.fn->held_()[1];  Value a2_13661 = c[0]; Value i_13662 = c[1]; 
return ({ const Value t19498 = Value(function(w1262, "", 0, {a2_13661, i_13662, l_13657, S37_13655}, 0)); call(t19498, undefined, nullptr, uint32_t(0)); });
}
// function 34823
Value w1344(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13916 = c[0]; Value i_13917 = c[1]; 
return ({ const Value t21120 = a2_13916; ({ const Value t21121[] = {Value(({ double t21122 = G.BOARD_1088; (t21122 + (truthy(i_13917) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1121}; invoke(t21120, NM(918), SITE(13649), t21121, uint32_t(3)); }); });
}
// idle 35095
static Sleeper g1377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14004 = c[0]; Value a2_14005 = c[1]; Value secs_14006 = c[2]; 
Value t_14007 = secs_14006;
while (less(t_14007, Value(0.0), 1)) {
{
Value s2_14008 = ({ const Value t21687 = S37_14004; ({ const Value t21688[] = {Value(2.5), Value(7.0)}; invoke(t21687, NM(115), SITE(14008), t21688, uint32_t(2)); }); }); Value k_14009 = ({ const Value t21689 = S37_14004; ({ const Value t21690[] = {TX(60), TX(60), TX(59), TX(59), TX(762), TX(941), TX(988), TX(1217), TX(730), TX(735), TX(682)}; invoke(t21689, NM(919), SITE(14009), t21690, uint32_t(11)); }); });
(void)(t_14007 = Value((num(t_14007) - num(s2_14008))));
if (truthy(({ const bool t21691 = less(get(get(S37_14004, NM(939), SITE(14010)), NM(947), SITE(14011)), Value(0.55), 1); !t21691 ? Value(t21691) : get(S37_14004, NM(846), SITE(14012)); }))) {
{
(void)({ const Value t21692 = a2_14005; ({ const Value t21693[] = {get(S37_14004, NM(846), SITE(14013))}; invoke(t21692, NM(91), SITE(14014), t21693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21694 = a2_14005; ({ const Value t21695[] = {({ const Value t21696 = S37_14004; ({ const Value t21697[] = {TX(816), TX(762), TX(926), TX(470)}; invoke(t21696, NM(919), SITE(14015), t21697, uint32_t(4)); }); }), Value(2.4)}; invoke(t21694, NM(922), SITE(14016), t21695, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_14009, TX(1217))) {
(void)({ const Value t21698 = a2_14005; ({ const Value t21699[] = {TX(1217), Value((-24.0))}; invoke(t21698, NM(967), SITE(14017), t21699, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t21700 = a2_14005; ({ const Value t21701[] = {k_14009, ((equal(k_14009, TX(1217)) || equal(k_14009, TX(730))) ? Value(3.3) : s2_14008), made(SHAPE(210), {((equal(k_14009, TX(59)) || equal(k_14009, TX(735))) ? TX(59) : get(a2_14005, NM(57), SITE(14018))), (truthy(({ const Value t21702 = S37_14004; ({ const Value t21703[] = {Value(0.3)}; invoke(t21702, NM(221), SITE(14021), t21703, uint32_t(1)); }); })) ? Value((-num(get(a2_14005, NM(114), SITE(14019))))) : get(a2_14005, NM(114), SITE(14020)))})}; invoke(t21700, NM(922), SITE(14022), t21701, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36680
Value w1444(const Call& c) { (void)c;     Value a2_14218 = c[0]; 
return ({ const Value t22979 = a2_14218; ({ const Value t22980[] = {Value(1.0)}; invoke(t22979, NM(924), SITE(14858), t22980, uint32_t(1)); }); });
}
// f3 44393
Value f1594(Value x_15372, Value y_15373, double c2_15369, double d_15370) { 
return listed({Value(({ double t25563 = (num(x_15372) * c2_15369); (t25563 - (num(y_15373) * d_15370)); })), Value(({ double t25564 = (num(x_15372) * d_15370); (t25564 + (num(y_15373) * c2_15369)); }))});
}
// sitter 45025
Value f1656(double al_15724, Value o_15568, Value a2_15569, Value i_15564, Value d_15570, Value tone3_15581, Value grey_15602, Value base10_15591, Value ctx_15563, double W8_15588, double u_15589) { Globals& G = *now_; 
if (truthy(({ const Value t26435 = ({ const Value t26434 = ({ const bool t26433 = !truthy(get(o_15568, NM(1102), SITE(17459))); t26433 ? Value(t26433) : get(a2_15569, NM(371), SITE(17460)); }); truthy(t26434) ? t26434 : get(a2_15569, NM(927), SITE(17461)); }); truthy(t26435) ? t26435 : Value((al_15724 <= 0.0)); }))) {
return undefined;
}
Value w_15725 = ({ const Value t26436 = get(o_15568, NM(909), SITE(17462)); truthy(t26436) ? t26436 : G.DRIVES_1337; }); const Value t26437 = listOf(element(G.SEAT2_1294, i_15564)); Value X_15726 = element(t26437, 0.0); Value Y_15727 = element(t26437, 1.0); Value free4_15728 = get(d_15570, NM(1092), SITE(17463)); Value top2_15729 = (truthy(free4_15728) ? add(Y_15727, Value(68.0)) : Value(({ Value t26439 = add(Y_15727, Value(66.0)); Jmin(num(t26439), (num(({ const Value t26438[] = {i_15564}; call(G.browOf_1326, undefined, t26438, uint32_t(1)); })) - 8.0)); }))); double e_15730 = Jmax(0.0, (num(add(Y_15727, Value(68.0))) - num(top2_15729))); double hx7_15731 = ((num(X_15726) - 9.0) - (e_15730 * 0.5)); Value s2_15733 = listed({Value((hx7_15731 - 5.0)), Value((num(top2_15729) - 21.0))}); Value line8_15734 = (truthy(free4_15728) ? grey_15602 : ({ const Value t26440[] = {TX(1465)}; call(tone3_15581, undefined, t26440, uint32_t(1)); }));
(void)({ Value t26441 = f1608(glue({X_15726, TX(1), Value((num(Y_15727) - 4.0)), TX(1500), Value((num(X_15726) - 4.0)), TX(1), add(Y_15727, Value(14.0)), TX(1501), element(s2_15733, 0.0), TX(1), Value((num(element(s2_15733, 1.0)) - 6.0)), TX(1500), add(element(s2_15733, 0.0), Value(2.0)), TX(1), add(element(s2_15733, 1.0), Value(2.0)), TX(1502)})); f1658(t26441, f1657(get(w_15725, NM(161), SITE(17464)), free4_15728, tone3_15581), base10_15591, al_15724, ctx_15563, line8_15734, free4_15728, W8_15588, u_15589); });
(void)({ Value t26442 = f1608(glue({Value((hx7_15731 - 2.0)), TX(1), Value((num(top2_15729) - 18.0)), TX(1503), Value((hx7_15731 - 0.5)), TX(1), Value((num(top2_15729) - 8.0)), TX(1504)})); f1658(t26442, f1657(get(w_15725, NM(133), SITE(17465)), free4_15728, tone3_15581), base10_15591, al_15724, ctx_15563, line8_15734, free4_15728, W8_15588, u_15589); });
(void)({ Value t26444 = f1608(glue({element(s2_15733, 0.0), TX(1), Value((num(element(s2_15733, 1.0)) - 4.0)), TX(1505), add(element(s2_15733, 0.0), Value(14.0)), TX(1), Value((num(element(s2_15733, 1.0)) - 24.0)), TX(1506), add(X_15726, Value(34.0)), TX(1), Value(({ double t26443 = (num(element(s2_15733, 1.0)) - 12.0); Jmin(t26443, num(add(Y_15727, Value(32.0)))); })), TX(1504)})); f1658(t26444, f1657(get(w_15725, NM(161), SITE(17466)), free4_15728, tone3_15581), base10_15591, al_15724, ctx_15563, line8_15734, free4_15728, W8_15588, u_15589); });
(void)({ const Value t26445 = ctx_15563; invoke(t26445, NM(31), SITE(17467), nullptr, uint32_t(0)); });
(void)({ const Value t26446 = ctx_15563; ({ const Value t26447[] = {Value(hx7_15731), top2_15729}; invoke(t26446, NM(180), SITE(17468), t26447, uint32_t(2)); }); });
if (truthy(get(w_15725, NM(143), SITE(17469)))) {
{
(void)({ Value t26448 = call(G.HAT_1309, undefined, nullptr, uint32_t(0)); f1658(t26448, f1657(get(w_15725, NM(143), SITE(17470)), free4_15728, tone3_15581), base10_15591, al_15724, ctx_15563, line8_15734, free4_15728, W8_15588, u_15589); });
(void)({ const double t26449 = (num(base10_15591) * al_15724); set(ctx_15563, NM(45), Value(t26449), SITE(17471)); t26449; });
(void)({ const Value t26450 = G.GLASS2_1289; set(ctx_15563, NM(25), t26450, SITE(17472)); t26450; });
(void)({ const Value t26451 = ctx_15563; ({ const Value t26452[] = {call(G.VISOR_1310, undefined, nullptr, uint32_t(0))}; invoke(t26451, NM(161), SITE(17473), t26452, uint32_t(1)); }); });
}
} else {
{
Value h4_15739 = construct(global(NM(369), SITE(17474)), nullptr, uint32_t(0)); Value t_15740 = construct(global(NM(369), SITE(17475)), nullptr, uint32_t(0));
(void)({ const Value t26453 = h4_15739; ({ const Value t26454[] = {Value(0.0), Value(0.0), Value(10.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t26453, NM(175), SITE(17476), t26454, uint32_t(5)); }); });
(void)f1658(h4_15739, f1657(get(w_15725, NM(133), SITE(17477)), free4_15728, tone3_15581), base10_15591, al_15724, ctx_15563, line8_15734, free4_15728, W8_15588, u_15589);
(void)({ const Value t26455 = t_15740; ({ const Value t26456[] = {Value((-0.9)), Value(0.9), Value(10.7), Value(0.35), Value((M_PI + 0.55))}; invoke(t26455, NM(175), SITE(17478), t26456, uint32_t(5)); }); });
(void)({ const Value t26457 = t_15740; invoke(t26457, NM(164), SITE(17479), nullptr, uint32_t(0)); });
(void)({ const Value t26458 = f1657(get(w_15725, NM(132), SITE(17480)), free4_15728, tone3_15581); set(ctx_15563, NM(25), t26458, SITE(17481)); t26458; });
(void)({ const Value t26459 = ctx_15563; ({ const Value t26460[] = {t_15740}; invoke(t26459, NM(161), SITE(17482), t26460, uint32_t(1)); }); });
}
}
(void)({ const Value t26461 = ctx_15563; invoke(t26461, NM(38), SITE(17483), nullptr, uint32_t(0)); });
return undefined;
}
// f3 47350
Value w1710(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16250 = c.fn->held_()[0]; const double W8_16240 = num(c.fn->held_()[1]); const double e_16251 = num(c.fn->held_()[2]);  Value x_16252 = c[0]; Value y_16253 = c[1]; Value o_16254 = c[2]; 
(void)({ const Value t27921[] = {x_16252, y_16253, o_16254}; call(q2_16250, undefined, t27921, uint32_t(3)); });
(void)(G.A_1380 = Value(({ Value t27925 = G.A_1380; (num(t27925) * ({ Value t27924 = ({ const Value t27922[] = {Value(Jmin(num(x_16252), (W8_16240 - num(x_16252)))), Value(0.0), Value(e_16251)}; call(G.ease_225, undefined, t27922, uint32_t(3)); }); (num(t27924) * (1.0 - num(({ const Value t27923[] = {y_16253, Value(0.95), Value(0.998)}; call(G.ease_225, undefined, t27923, uint32_t(3)); })))); })); })));
return undefined;
}
// function 49113
Value w1752(const Call& c) { (void)c;     Value q2_16944 = c[0]; 
return listed({get(q2_16944, NM(89), SITE(19050)), get(q2_16944, NM(495), SITE(19051))});
}
// edge2 50169
Value f1761(Value shapes9_16989, Value mid5_16990) { 
Value best2_16991 = null;
for (Walk t29161(shapes9_16989); t29161.next();) { Value P14_16992 = t29161.now();
{
double top2_16993 = num(({ const Value t29162 = global(NM(14), SITE(19086)); ({ Arr* t29163 = array(1); spread(t29163, ({ const Value t29164 = P14_16992; ({ const Value t29165[] = {Value(function(w1762, "", 1, {}, 2))}; invoke(t29164, NM(16), SITE(19087), t29165, uint32_t(1)); }); })); const Value t29163r = invoke(t29162, NM(288), SITE(19088), t29163->a, uint32_t(t29163->n)); keep(t29163); t29163r; }); })); Value foot8_16994 = ({ const Value t29166 = P14_16992; ({ const Value t29167[] = {Value(function(w1763, "", 2, {}, 2))}; invoke(t29166, NM(498), SITE(19089), t29167, uint32_t(1)); }); });
if (truthy(({ const Value t29169 = best2_16991; !truthy(t29169) ? t29169 : Value(({ Value t29168 = element(foot8_16994, 0.0); less(t29168, element(element(best2_16991, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16991 = listed({foot8_16994, ({ const Value t29172 = ({ const Value t29170 = P14_16992; ({ const Value t29171[] = {Value(function(w1764, "", 1, {Value(top2_16993)}, 2))}; invoke(t29170, NM(52), SITE(19090), t29171, uint32_t(1)); }); }); ({ const Value t29173[] = {Value(function(w1765, "", 2, {}, 2))}; invoke(t29172, NM(498), SITE(19091), t29173, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t29175 = best2_16991; !truthy(t29175) ? t29175 : Value((({ Value t29174 = element(element(best2_16991, 1.0), 1.0); (num(t29174) - num(element(element(best2_16991, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16991, 0.0), 0.0)) - num(mid5_16990))), element(element(best2_16991, 0.0), 1.0), Value((num(element(element(best2_16991, 1.0), 0.0)) - num(mid5_16990))), element(element(best2_16991, 1.0), 1.0)}) : null);
}
// function 53056
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const double l_17624 = num(c.fn->held_()[0]);   
return Value((G.LANE_229 * l_17624));
}
// g 53091
double f1864(Value X_17689, Value t_17655) { 
return f1863(X_17689, 7.0, t_17655);
}
Value w1864(const Call& c) { (void)c; const Value t_17655 = c.fn->held_()[0]; return Value(f1864(c[0], t_17655)); }
// tab 53637
Value f1936(Value T4_18164, double n3_18165, double m3_18166, Value el2_18043, Value wa_18067) { Globals& G = *now_; 
Value at14_18167 = ({ const Value t31591[] = {G.SE_1620, el2_18043, G.W4_1643}; call(G.near4_1642, undefined, t31591, uint32_t(3)); }); Value o_18168 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_18169 = 0.0;
for (; (a2_18169 < 3.0); (a2_18169 = (a2_18169 + 1.0))) {
if (less(element(wa_18067, a2_18169), Value(0.001), 1)) {
{ double k_18170 = 0.0;
for (; (k_18170 < 4.0); (k_18170 = (k_18170 + 1.0))) {
{
double g_18171 = ({ Value t31595 = ({ Value t31594 = G.W4_1643; element(t31594, k_18170); }); (num(t31595) * num(element(wa_18067, a2_18169))); });
if (truthy(g_18171)) {
{
double j_18172 = (((({ double t31597 = (num(add(Value(({ double t31596 = a2_18169; (t31596 * num(G.NS_1632)); })), at14_18167)) - 1.0); (t31597 + k_18170); }) * n3_18165) + m3_18166) * 3.0);
(void)({ const Value t31598 = o_18168; const Value t31599 = Value(0.0); const Value t31600 = element(t31598, t31599); const Value t31601 = add(t31600, Value((g_18171 * num(element(T4_18164, j_18172))))); put(t31598, t31599, t31601); t31601; });
(void)({ const Value t31602 = o_18168; const Value t31603 = Value(1.0); const Value t31604 = element(t31602, t31603); const Value t31605 = add(t31604, Value((g_18171 * num(element(T4_18164, (j_18172 + 1.0)))))); put(t31602, t31603, t31605); t31605; });
(void)({ const Value t31606 = o_18168; const Value t31607 = Value(2.0); const Value t31608 = element(t31606, t31607); const Value t31609 = add(t31608, Value((g_18171 * num(element(T4_18164, (j_18172 + 2.0)))))); put(t31606, t31607, t31609); t31609; });
}
}
}
} }
}
} }
return o_18168;
}
// share6 53869
double f1945(double s2_18275, double k_18276) { 
return (s2_18275 / (s2_18275 + k_18276));
}
// lo 55964
Value f2005(double X_19099, Box* land_18591, double n3_19083, Box* f3_18594, double dx2_19094) { 
return ({ Value t34068 = get(element(get(land_18591->v, NM(611), SITE(22005)), (n3_19083 + 1.0)), NM(182), SITE(22006)); element(t34068, ({ const Value t34066 = land_18591->v; ({ const Value t34067[] = {Value((n3_19083 + 1.0)), f3_18594->v, Value(Jround((X_19099 / dx2_19094)))}; invoke(t34066, NM(1380), SITE(22007), t34067, uint32_t(3)); }); })); });
}
// puff3 58574
Value f2195(Value x_20484, Value y_20485, Value r_20486, Value col_20487, Value a2_20488, Box* c2_18573) { Globals& G = *now_; 
Value g_20489 = ({ const Value t37980 = c2_18573->v; ({ const Value t37981[] = {x_20484, y_20485, Value(0.0), x_20484, y_20485, r_20486}; invoke(t37980, NM(42), SITE(24293), t37981, uint32_t(6)); }); });
(void)({ const Value t37982 = g_20489; ({ const Value t37983[] = {Value(0.0), ({ const Value t37984[] = {col_20487, a2_20488}; call(G.css2_1628, undefined, t37984, uint32_t(2)); })}; invoke(t37982, NM(43), SITE(24294), t37983, uint32_t(2)); }); });
(void)({ const Value t37985 = g_20489; ({ const Value t37986[] = {Value(0.5), ({ const Value t37987[] = {col_20487, Value((num(a2_20488) * 0.55))}; call(G.css2_1628, undefined, t37987, uint32_t(2)); })}; invoke(t37985, NM(43), SITE(24295), t37986, uint32_t(2)); }); });
(void)({ const Value t37988 = g_20489; ({ const Value t37989[] = {Value(1.0), ({ const Value t37990[] = {col_20487, Value(0.0)}; call(G.css2_1628, undefined, t37990, uint32_t(2)); })}; invoke(t37988, NM(43), SITE(24296), t37989, uint32_t(2)); }); });
(void)({ const Value t37991 = g_20489; set(c2_18573->v, NM(25), t37991, SITE(24297)); t37991; });
(void)({ const Value t37992 = c2_18573->v; ({ const Value t37993[] = {Value((num(x_20484) - num(r_20486))), Value((num(y_20485) - num(r_20486))), Value((num(r_20486) * 2.0)), Value((num(r_20486) * 2.0))}; invoke(t37992, NM(44), SITE(24298), t37993, uint32_t(4)); }); });
return undefined;
}
// no 59236
Value f2359(Value m4_21361, Value signs_21278, double half5_21358) { 
return ({ const Value t39367 = signs_21278; ({ const Value t39368[] = {Value(function(w2360, "", 1, {m4_21361, Value(half5_21358)}, 2))}; invoke(t39367, NM(55), SITE(25214), t39368, uint32_t(1)); }); });
}
// function 60805
Value w2385(const Call& c) { (void)c;     Value l_21493 = c[0]; 
return Value(equal(l_21493, TX(1879)));
}
// function 63641
Value w2443(const Call& c) { Globals& G = *now_; (void)c;   const double X_21891 = num(c.fn->held_()[0]);  Value q3_21897 = c[0]; 
return Value((((equal(get(q3_21897, NM(56), SITE(25940)), TX(172)) && less(get(q3_21897, NM(108), SITE(25941)), Value(90.0), 0)) && ((X_21891 + 14.0) > ({ Value t40483 = get(q3_21897, NM(77), SITE(25942)); (num(t40483) - num(element(({ const Value t40482 = ({ Value t40481 = G.WIDE5_1938; element(t40481, get(q3_21897, NM(85), SITE(25943))); }); truthy(t40482) ? t40482 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_21891), ({ Value t40486 = get(q3_21897, NM(77), SITE(25944)); add(t40486, element(({ const Value t40485 = ({ Value t40484 = G.WIDE5_1938; element(t40484, get(q3_21897, NM(85), SITE(25945))); }); truthy(t40485) ? t40485 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// roof4 64243
Value f2489(Value q2_22273, Value K_22254, Value css12_22260, Value mixc16_22261, Value o_22258, Value L3_22262) { 
return (less(get(K_22254, NM(332), SITE(26397)), Value(0.3), 1) ? f2488(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262) : ({ const Value t41262[] = {({ const Value t41263[] = {({ const Value t41264 = K_22254; ({ const Value t41265[] = {get(o_22258, NM(108), SITE(26392)), ({ const Value t41266 = L3_22262; ({ const Value t41267[] = {q2_22273}; invoke(t41266, NM(377), SITE(26393), t41267, uint32_t(1)); }); })}; invoke(t41264, NM(284), SITE(26394), t41265, uint32_t(2)); }); }), get(L3_22262, NM(78), SITE(26395)), Value((0.5 * (1.0 - num(get(L3_22262, NM(263), SITE(26396))))))}; call(mixc16_22261, undefined, t41263, uint32_t(3)); })}; call(css12_22260, undefined, t41262, uint32_t(1)); }));
}
// win3 70011
Value f2600(double a2_22952, double n3_22953, Value K_22937, Value P14_22938, Value x_22941, Value mat5_22939, Value s2_22940, Value lit6_22946) { Globals& G = *now_; 
(void)({ const Value t42855[] = {K_22937, P14_22938, add(x_22941, Value(a2_22952)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t42856[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_22939, undefined, t42856, uint32_t(1)); }), Value(((num(s2_22940) * 3.0) + n3_22953)), lit6_22946, ({ const Value t42857[] = {P14_22938}; call(G.all2_2156, undefined, t42857, uint32_t(1)); })}; call(G.window2_2147, undefined, t42855, uint32_t(10)); });
if (truthy(({ const Value t42858[] = {P14_22938}; call(G.all2_2156, undefined, t42858, uint32_t(1)); }))) {
(void)({ const Value t42859 = P14_22938; ({ const Value t42860[] = {listed({listed({listed({add(add(x_22941, Value(a2_22952)), Value(0.55)), Value(1.0)}), listed({add(add(x_22941, Value(a2_22952)), Value(0.55)), Value(1.95)})})}), ({ const Value t42861 = K_22937; ({ const Value t42862[] = {G.BLACK9_2151, Value(0.4)}; invoke(t42861, NM(233), SITE(27345), t42862, uint32_t(2)); }); }), Value(0.6)}; invoke(t42859, NM(246), SITE(27346), t42860, uint32_t(3)); }); });
}
return undefined;
}
// Y 71661
Value w2634(const Call& c) { (void)c;   const Value P14_23134 = c.fn->held_()[0]; const double H6_23163 = num(c.fn->held_()[1]);  Value b_23169 = c[0]; 
return ({ const Value t43347 = P14_23134; ({ const Value t43348[] = {add(add(b_23169, Value(H6_23163)), Value(0.4))}; invoke(t43347, NM(241), SITE(27628), t43348, uint32_t(1)); }); });
}
// bank7 71698
Value f2642(Value X_23234, Value sd_23222, Value world_23220) { Globals& G = *now_; 
double bend3_23235 = (34.0 * num(({ const Value t43505[] = {sd_23222, Value(615.0), Value((num(X_23234) / 1500.0))}; call(G.noise_227, undefined, t43505, uint32_t(3)); }))); Value on13_23236 = ({ const Value t43506[] = {({ const Value t43507 = world_23220; ({ const Value t43508[] = {X_23234, Value(function(w2643, "", 1, {}, 2))}; invoke(t43507, NM(302), SITE(27741), t43508, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_225, undefined, t43506, uint32_t(3)); }); double a2_23237 = (84.0 + (bend3_23235 * 0.4));
return listed({Value(a2_23237), ({ const Value t43509[] = {Value(a2_23237), Value((330.0 + (bend3_23235 * 2.4))), on13_23236}; call(G.mix3_223, undefined, t43509, uint32_t(3)); })});
}
// function 73551
Value w2751(const Call& c) { (void)c;     Value q2_24119 = c[0]; 
return Value((truthy(get(q2_24119, NM(1292), SITE(28845))) ? 1.0 : 0.0));
}
// function 88940
Value w3044(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26790 = c.fn->held_()[0];  Value B12_26798 = c[0]; 
return ({ const Value t51145 = G.TOWER2_2700; const Value t51146 = element(t51145, get(D9_26790, NM(56), SITE(32184))); ({ const Value t51147[] = {B12_26798, get(D9_26790, NM(4), SITE(32185)), get(D9_26790, NM(182), SITE(32186)), get(D9_26790, NM(1599), SITE(32187))}; call(t51146, t51145, t51147, uint32_t(4)); }); });
}
// function 89385
Value w3090(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_27123 = c.fn->held_()[0]; const double z_27150 = num(c.fn->held_()[1]); const Value thing2_27125 = c.fn->held_()[2]; const bool rock3_27122 = truthy(c.fn->held_()[3]); const Value Q2_27114 = c.fn->held_()[4]; const Value K_27113 = c.fn->held_()[5]; const Value busy3_27120 = c.fn->held_()[6]; const Value time_27118 = c.fn->held_()[7];  Value i_27151 = c[0]; Value r_27152 = c[1]; 
double X_27153 = (num(add(i_27151, Value(0.5))) * 15.0);
if (!f3085(Value(X_27153), Value(z_27150), Value(10.0), K_27113, Q2_27114)) {
return undefined;
}
if (less(({ const Value t51956[] = {Value(0.0)}; call(r_27152, undefined, t51956, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t51957(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t51957.next();) { Value e_27157 = t51957.now();
(void)({ Value t51961 = add(Value(X_27153), e_27157); Value t51962 = add(Value((z_27150 - 1.0)), ({ const Value t51958[] = {Value(double(i32(num(add(e_27157, Value(9.0)))) | i32(0.0)))}; call(r_27152, undefined, t51958, uint32_t(1)); })); double t51963 = double(i32((5.0 + (2.0 * num(({ const Value t51959[] = {Value(2.0)}; call(r_27152, undefined, t51959, uint32_t(1)); }))))) | i32(0.0)); double t51964 = double(i32((7.0 + (3.0 * num(({ const Value t51960[] = {Value(3.0)}; call(r_27152, undefined, t51960, uint32_t(1)); }))))) | i32(0.0)); double t51965 = double(i32(double(i32(num(add(Value((num(i_27151) * 7.0)), e_27157))) | i32(0.0))) & i32(15.0)); f3088(TX(256), t51961, t51962, Value(t51963), Value(t51964), Value(t51965), get(G.TOWER2_2700, NM(261), SITE(32731)), seen2_27123, K_27113, Q2_27114); });
}
return undefined;
}
}
double h4_27154 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t51966[] = {Value(1.0)}; call(r_27152, undefined, t51966, uint32_t(1)); })), 1.4) * (rock3_27122 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_27155 = std::floor((100000.0 * num(({ const Value t51967[] = {Value(4.0)}; call(r_27152, undefined, t51967, uint32_t(1)); }))));
Value own8_27156 = ({ const bool t51971 = less(({ const Value t51968[] = {Value(5.0)}; call(r_27152, undefined, t51968, uint32_t(1)); }), Value(0.74), 0); !t51971 ? Value(t51971) : ({ const Value t51969[] = {get(Q2_27114, NM(1153), SITE(32732)), ({ const Value t51970[] = {Value(6.0)}; call(r_27152, undefined, t51970, uint32_t(1)); })}; call(G.frontOf_2722, undefined, t51969, uint32_t(2)); }); });
if (truthy(own8_27156)) {
{
if (({ Value t51974 = ({ const Value t51972 = Q2_27114; ({ const Value t51973[] = {Value(X_27153), Value(z_27150)}; invoke(t51972, NM(1598), SITE(32733), t51973, uint32_t(2)); }); }); less(t51974, add(get(own8_27156, NM(182), SITE(32734)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t51975[] = {K_27113, glue({TX(2125), get(Q2_27114, NM(49), SITE(32735)), get(Q2_27114, NM(1153), SITE(32736)), TX(488), i_27151}), Value(15.6), Value((-0.3)), Value(({ Value t51978 = ({ Value t51976 = get(own8_27156, NM(182), SITE(32737)); add(t51976, get(own8_27156, NM(13), SITE(32738))); }); Jmin(num(t51978), num(({ const Value t51977[] = {K_27113, Value(z_27150)}; call(G.up2_2753, undefined, t51977, uint32_t(2)); }))); })), ({ const Value t51979 = K_27113; ({ const Value t51980[] = {Value(X_27153), Value(z_27150)}; invoke(t51979, NM(296), SITE(32739), t51980, uint32_t(2)); }); }), ({ const Value t51981 = K_27113; ({ const Value t51982[] = {add(({ const Value t51983 = Q2_27114; ({ const Value t51984[] = {Value(X_27153)}; invoke(t51983, NM(364), SITE(32740), t51984, uint32_t(1)); }); }), Value(0.3)), Value(z_27150)}; invoke(t51981, NM(297), SITE(32741), t51982, uint32_t(2)); }); }), Value(({ Value t51985 = get(K_27113, NM(181), SITE(32742)); (num(t51985) / num(add(Value(z_27150), get(K_27113, NM(285), SITE(32743))))); })), Value(function(w3091, "", 1, {Q2_27114, own8_27156, Value(sd_27155), i_27151}, 2))}; call(G.lay_6361, undefined, t51975, uint32_t(9)); });
}
} else {
if (less(({ const Value t51986 = Q2_27114; ({ const Value t51987[] = {Value(X_27153), Value(z_27150)}; invoke(t51986, NM(1598), SITE(32744), t51987, uint32_t(2)); }); }), Value(h4_27154), 0)) {
return undefined;
} else {
(void)({ const Value t51988[] = {K_27113, glue({TX(2125), get(Q2_27114, NM(49), SITE(32745)), get(Q2_27114, NM(1153), SITE(32746)), TX(488), i_27151}), Value(15.6), Value((-0.3)), Value(Jmin((h4_27154 + 5.0), num(({ const Value t51989[] = {K_27113, Value(z_27150)}; call(G.up2_2753, undefined, t51989, uint32_t(2)); })))), ({ const Value t51990 = K_27113; ({ const Value t51991[] = {Value(X_27153), Value(z_27150)}; invoke(t51990, NM(296), SITE(32747), t51991, uint32_t(2)); }); }), ({ const Value t51992 = K_27113; ({ const Value t51993[] = {add(({ const Value t51994 = Q2_27114; ({ const Value t51995[] = {Value(X_27153)}; invoke(t51994, NM(364), SITE(32748), t51995, uint32_t(1)); }); }), Value(0.3)), Value(z_27150)}; invoke(t51992, NM(297), SITE(32749), t51993, uint32_t(2)); }); }), Value(({ Value t51996 = get(K_27113, NM(181), SITE(32750)); (num(t51996) / num(add(Value(z_27150), get(K_27113, NM(285), SITE(32751))))); })), Value(function(w3092, "", 1, {Value(h4_27154), Value(sd_27155), Value(rock3_27122), i_27151, Q2_27114}, 2))}; call(G.lay_6361, undefined, t51988, uint32_t(9)); });
}
}
if (!truthy(get(K_27113, NM(1607), SITE(32752)))) {
{
{ double e_27160 = 0.0;
for (; (e_27160 < 2.0); (e_27160 = (e_27160 + 1.0))) {
if (({ Value t51999 = ({ const Value t51998[] = {Value((10.0 + e_27160))}; call(r_27152, undefined, t51998, uint32_t(1)); }); less(t51999, Value(((0.55 * num(busy3_27120)) + 0.1)), 0); })) {
{
double T4_27161 = (14.0 + (16.0 * num(({ const Value t52000[] = {Value((12.0 + e_27160))}; call(r_27152, undefined, t52000, uint32_t(1)); })))); double u_27162 = Jmod((num(add(time_27118, Value((90.0 * num(({ const Value t52001[] = {Value((14.0 + e_27160))}; call(r_27152, undefined, t52001, uint32_t(1)); })))))) / T4_27161), 2.0); double q2_27163 = ((u_27162 < 1.0) ? u_27162 : (2.0 - u_27162)); double a2_27164 = ({ double t52004 = (num(({ const Value t52002[] = {Value(q2_27163), Value(0.1), Value(0.42)}; call(G.ease_225, undefined, t52002, uint32_t(3)); })) * 0.5); (t52004 + (num(({ const Value t52003[] = {Value(q2_27163), Value(0.6), Value(0.9)}; call(G.ease_225, undefined, t52003, uint32_t(3)); })) * 0.5)); }); double dir_27165 = ((u_27162 < 1.0) ? 1.0 : (-1.0)); bool go4_27166 = (((q2_27163 > 0.1) && (q2_27163 < 0.42)) || ((q2_27163 > 0.6) && (q2_27163 < 0.9)));
(void)({ double t52010 = (truthy(own8_27156) ? (z_27150 - 0.8) : (z_27150 + 0.4)); Value t52011 = ({ Obj* t52005 = object(5); copyInto(t52005, f3067(Value(std::floor((num(({ const Value t52006[] = {Value((16.0 + e_27160))}; call(r_27152, undefined, t52006, uint32_t(1)); })) * 1000000.0))))); t52005->put(NM(113), (go4_27166 ? ({ 0.0; undefined; }) : ({ Value t52008 = listed({TX(61), TX(58), TX(762), TX(60)}); element(t52008, double(i32((num(({ const Value t52007[] = {Value((18.0 + e_27160))}; call(r_27152, undefined, t52007, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t52005->put(NM(111), (go4_27166 ? Value((((a2_27164 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t52005->put(NM(114), Value(dir_27165)); t52005->put(NM(49), Value(({ double t52009 = (num(i_27151) * 3.0); (t52009 + e_27160); }))); Value{t52005}; }); f3070(K_27113, Value(((X_27153 - 5.0) + (7.6 * a2_27164))), Value(t52010), t52011, (truthy(own8_27156) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_27156) && (h4_27154 > 9.0)) && less(({ const Value t52012[] = {Value(20.0)}; call(r_27152, undefined, t52012, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_27167 = ({ const Value t52013[] = {Value(sd_27155), Value(14.4), Value(h4_27154)}; call(G.balconies_2762, undefined, t52013, uint32_t(3)); }); Value q2_27168 = element(l_27167, double(i32(({ Value t52015 = ({ const Value t52014[] = {Value(21.0)}; call(r_27152, undefined, t52014, uint32_t(1)); }); (num(t52015) * num(lengthOf(l_27167, SITE(32753)))); })) | i32(0.0)));
if (truthy(q2_27168)) {
{
Value x_27169 = ({ Value t52018 = add(Value(X_27153), element(q2_27168, 0.0)); add(t52018, Value(({ Value t52017 = element(q2_27168, 1.0); (num(t52017) * (0.68 + (0.24 * num(({ const Value t52016[] = {Value(22.0)}; call(r_27152, undefined, t52016, uint32_t(1)); }))))); }))); }); double m3_27170 = ({ Value t52019 = get(K_27113, NM(181), SITE(32754)); (num(t52019) / num(add(Value(z_27150), get(K_27113, NM(285), SITE(32755))))); }); Value P15_27171 = ({ const Value t52020[] = {K_27113, ({ const Value t52021 = K_27113; ({ const Value t52022[] = {x_27169, Value(z_27150)}; invoke(t52021, NM(296), SITE(32756), t52022, uint32_t(2)); }); }), ({ const Value t52023 = K_27113; ({ const Value t52024[] = {({ const Value t52025 = get(K_27113, NM(119), SITE(32757)); ({ const Value t52026[] = {x_27169}; invoke(t52025, NM(40), SITE(32758), t52026, uint32_t(1)); }); }), Value(z_27150)}; invoke(t52023, NM(297), SITE(32759), t52024, uint32_t(2)); }); }), Value(m3_27170), ({ const Value t52027 = K_27113; ({ const Value t52028[] = {get(K_27113, NM(48), SITE(32760)), Value(0.5)}; invoke(t52027, NM(233), SITE(32761), t52028, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t52020, uint32_t(5)); }); Value t_27172 = ({ const Value t52029 = K_27113; ({ const Value t52030[] = {({ const Value t52031 = K_27113; ({ const Value t52032[] = {({ const Value t52033 = get(K_27113, NM(171), SITE(32762)); ({ const Value t52034[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t52033, NM(267), SITE(32763), t52034, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_27113, NM(171), SITE(32764)), NM(203), SITE(32765))}; invoke(t52031, NM(234), SITE(32766), t52032, uint32_t(3)); }); })}; invoke(t52029, NM(233), SITE(32767), t52030, uint32_t(1)); }); });
(void)({ Value t52040 = ({ Obj* t52035 = object(4); copyInto(t52035, f3067(Value(std::floor((num(({ const Value t52036[] = {Value(23.0)}; call(r_27152, undefined, t52036, uint32_t(1)); })) * 1000000.0))))); t52035->put(NM(113), ({ Value t52038 = listed({TX(61), TX(674), TX(59), TX(58)}); element(t52038, double(i32((num(({ const Value t52037[] = {Value(24.0)}; call(r_27152, undefined, t52037, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t52035->put(NM(114), Value((less(({ const Value t52039[] = {Value(25.0)}; call(r_27152, undefined, t52039, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t52035->put(NM(49), i_27151); Value{t52035}; }); f3070(K_27113, x_27169, Value(z_27150), t52040, (num(element(q2_27168, 2.0)) - 0.13)); });
(void)({ const Value t52041 = P15_27171; ({ const Value t52042[] = {listed({listed({listed({Value((-0.5)), add(element(q2_27168, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_27168, 2.0), Value(0.65))})})}), t_27172, Value(Jmax(1.0, (0.07 * m3_27170)))}; invoke(t52041, NM(246), SITE(32768), t52042, uint32_t(3)); }); });
(void)({ const Value t52043 = P15_27171; ({ const Value t52044[] = {({ const Value t52045 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t52046[] = {Value(function(w3093, "", 1, {q2_27168}, 2))}; invoke(t52045, NM(16), SITE(32769), t52046, uint32_t(1)); }); }), t_27172, Value(Jmax(0.7, (0.03 * m3_27170)))}; invoke(t52043, NM(246), SITE(32770), t52044, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 89546
Value w3120(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27229 = c.fn->held_()[0]; const double n3_27243 = num(c.fn->held_()[1]);  Value q2_27246 = c[0]; 
Value h4_27247 = ({ const Value t52162[] = {q2_27246}; call(G.hx5_2739, undefined, t52162, uint32_t(1)); });
return ({ const Value t52163 = K_27229; ({ const Value t52164[] = {({ const Value t52165 = K_27229; ({ const Value t52166[] = {({ const Value t52167 = K_27229; ({ const Value t52168[] = {({ const Value t52169 = get(K_27229, NM(171), SITE(32832)); ({ const Value t52170[] = {h4_27247}; invoke(t52169, NM(267), SITE(32833), t52170, uint32_t(1)); }); }), listed({Value(((num(element(h4_27247, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_27247, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_27247, 2.0)) * 0.68) + 3.0))}), Value(n3_27243)}; invoke(t52167, NM(234), SITE(32834), t52168, uint32_t(3)); }); }), get(get(K_27229, NM(171), SITE(32835)), NM(78), SITE(32836)), Value(0.06)}; invoke(t52165, NM(234), SITE(32837), t52166, uint32_t(3)); }); })}; invoke(t52163, NM(233), SITE(32838), t52164, uint32_t(1)); }); });
}
// water4 89957
Value f3163(Value K_27499, Value Q2_27500, Value day17_27501, Value fog_27502) { Globals& G = *now_; 
const Value t52839 = K_27499; needObject(t52839); Value c2_27503 = get(t52839, NM(128), SITE(33184)); Value css12_27504 = get(t52839, NM(233), SITE(33185)); Value mixc16_27505 = get(t52839, NM(234), SITE(33186)); double z0_27506 = 498.0; double z1_27507 = 62.0; Value y02_27508 = ({ const Value t52840 = K_27499; ({ const Value t52841[] = {Value(({ Value t52844 = ({ const Value t52842 = Q2_27500; ({ const Value t52843[] = {get(K_27499, NM(77), SITE(33187))}; invoke(t52842, NM(364), SITE(33188), t52843, uint32_t(1)); }); }); (num(t52844) - G.DEEP2_2776); })), Value(z0_27506)}; invoke(t52840, NM(297), SITE(33189), t52841, uint32_t(2)); }); }); Value y12_27509 = ({ const Value t52845 = K_27499; ({ const Value t52846[] = {Value(({ Value t52849 = ({ const Value t52847 = Q2_27500; ({ const Value t52848[] = {get(K_27499, NM(77), SITE(33190))}; invoke(t52847, NM(364), SITE(33191), t52848, uint32_t(1)); }); }); (num(t52849) - G.DEEP2_2776); })), Value(z1_27507)}; invoke(t52845, NM(297), SITE(33192), t52846, uint32_t(2)); }); }); Value g_27510 = ({ const Value t52850 = c2_27503; ({ const Value t52851[] = {Value(0.0), y02_27508, Value(0.0), y12_27509}; invoke(t52850, NM(265), SITE(33193), t52851, uint32_t(4)); }); }); Value dark5_27511 = ({ const Value t52852[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_27501}; call(mixc16_27505, undefined, t52852, uint32_t(3)); });
(void)({ const Value t52853 = g_27510; ({ const Value t52854[] = {Value(0.0), ({ const Value t52855[] = {({ const Value t52856[] = {dark5_27511, fog_27502, Value(0.75)}; call(mixc16_27505, undefined, t52856, uint32_t(3)); })}; call(css12_27504, undefined, t52855, uint32_t(1)); })}; invoke(t52853, NM(43), SITE(33194), t52854, uint32_t(2)); }); });
(void)({ const Value t52857 = g_27510; ({ const Value t52858[] = {Value(0.25), ({ const Value t52859[] = {({ const Value t52860[] = {dark5_27511, fog_27502, Value(0.4)}; call(mixc16_27505, undefined, t52860, uint32_t(3)); })}; call(css12_27504, undefined, t52859, uint32_t(1)); })}; invoke(t52857, NM(43), SITE(33195), t52858, uint32_t(2)); }); });
(void)({ const Value t52861 = g_27510; ({ const Value t52862[] = {Value(1.0), ({ const Value t52863[] = {dark5_27511}; call(css12_27504, undefined, t52863, uint32_t(1)); })}; invoke(t52861, NM(43), SITE(33196), t52862, uint32_t(2)); }); });
(void)({ const Value t52864 = c2_27503; invoke(t52864, NM(31), SITE(33197), nullptr, uint32_t(0)); });
(void)({ const Value t52865 = c2_27503; invoke(t52865, NM(159), SITE(33198), nullptr, uint32_t(0)); });
(void)({ const Value t52866 = c2_27503; ({ const Value t52867[] = {get(get(K_27499, NM(82), SITE(33199)), NM(7), SITE(33200)), y02_27508, Value(({ Value t52868 = get(K_27499, NM(300), SITE(33201)); (num(t52868) - num(get(get(K_27499, NM(82), SITE(33202)), NM(7), SITE(33203)))); })), Value(((num(y12_27509) - num(y02_27508)) + 9.0))}; invoke(t52866, NM(214), SITE(33204), t52867, uint32_t(4)); }); });
(void)({ const Value t52869 = g_27510; set(c2_27503, NM(25), t52869, SITE(33205)); t52869; });
(void)({ const Value t52870 = c2_27503; invoke(t52870, NM(161), SITE(33206), nullptr, uint32_t(0)); });
(void)({ const Value t52871 = c2_27503; invoke(t52871, NM(290), SITE(33207), nullptr, uint32_t(0)); });
double cell3_27512 = 52.0; double z_27513 = 585.0; const Value t52873 = listOf(({ const Value t52872[] = {K_27499, Value(z_27513), Value(46.0)}; call(G.span3_2740, undefined, t52872, uint32_t(3)); })); Value x02_27514 = element(t52873, 0.0); Value x12_27515 = element(t52873, 1.0);
{ Box* i_27516 = box(Value(std::floor((num(x02_27514) / cell3_27512))));
for (bool t52874 = false;; t52874 = true) { if (t52874) { i_27516 = box(i_27516->v); (i_27516->v = Value((num(i_27516->v) + 1.0)));
 } if (!({ Value t52875 = i_27516->v; less(t52875, Value(std::ceil((num(x12_27515) / cell3_27512))), 2); })) break;
{

if (less(f3164(0.0, Q2_27500, z_27513, i_27516), Value(0.7), 1)) {
continue;
}
double X_27518 = (num(({ Value t52876 = add(i_27516->v, Value(0.5)); add(t52876, Value((0.3 * (num(f3164(1.0, Q2_27500, z_27513, i_27516)) - 0.5)))); })) * cell3_27512); Value D9_27519 = ({ double t52877 = double(i32((num(f3164(2.0, Q2_27500, z_27513, i_27516)) * 9.0)) | i32(0.0)); f3041(Q2_27500, Value(z_27513), t52877, made(SHAPE(489), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t52880 = (X_27518 - (num(get(D9_27519, NM(4), SITE(33208))) / 2.0)); less(Value(t52880), add(({ const Value t52878 = Q2_27500; ({ const Value t52879[] = {Value(z_27513)}; invoke(t52878, NM(95), SITE(33209), t52879, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t52883 = (X_27518 + (num(get(D9_27519, NM(4), SITE(33210))) / 2.0)); (t52883 > (num(({ const Value t52881 = Q2_27500; ({ const Value t52882[] = {Value(z_27513)}; invoke(t52881, NM(96), SITE(33211), t52882, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t52886 = get(D9_27519, NM(182), SITE(33212)); less(t52886, ({ const Value t52884 = Q2_27500; ({ const Value t52885[] = {Value(X_27518), Value(z_27513)}; invoke(t52884, NM(1598), SITE(33213), t52885, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3048(K_27499, Q2_27500, D9_27519, X_27518, Value(z_27513), made(SHAPE(490), {Value(G.DEEP2_2776)}));
}
} }
{
double cell4_27521 = 200.0; double z2_27522 = 520.0;
{ double i_27523 = std::floor((num(element(({ const Value t52888[] = {K_27499, Value(z2_27522), Value(cell4_27521)}; call(G.span3_2740, undefined, t52888, uint32_t(3)); }), 0.0)) / cell4_27521));
for (; ({ double t52890 = i_27523; (t52890 <= std::ceil((num(element(({ const Value t52889[] = {K_27499, Value(z2_27522), Value(cell4_27521)}; call(G.span3_2740, undefined, t52889, uint32_t(3)); }), 1.0)) / cell4_27521))); }); (i_27523 = (i_27523 + 1.0))) {
{
double X_27524 = (i_27523 * cell4_27521); Value R3_27525 = ({ const Value t52891 = Q2_27500; ({ const Value t52892[] = {Value((X_27524 + 50.0)), Value(z2_27522)}; invoke(t52891, NM(249), SITE(33214), t52892, uint32_t(2)); }); });
if (less(R3_27525, Value(30.0), 0)) {
continue;
}
Value xa_27526 = ({ const Value t52893 = K_27499; ({ const Value t52894[] = {Value(X_27524), Value(z2_27522)}; invoke(t52893, NM(296), SITE(33215), t52894, uint32_t(2)); }); }); Value xb_27527 = ({ const Value t52895 = K_27499; ({ const Value t52896[] = {Value((X_27524 + 112.0)), Value(z2_27522)}; invoke(t52895, NM(296), SITE(33216), t52896, uint32_t(2)); }); }); Value y_27528 = ({ const Value t52897 = K_27499; ({ const Value t52898[] = {Value(((({ Value t52901 = ({ const Value t52899 = Q2_27500; ({ const Value t52900[] = {Value(X_27524)}; invoke(t52899, NM(364), SITE(33217), t52900, uint32_t(1)); }); }); (num(t52901) - (2.0 * G.DEEP2_2776)); }) - num(R3_27525)) + 5.0)), Value(z2_27522)}; invoke(t52897, NM(297), SITE(33218), t52898, uint32_t(2)); }); });
(void)({ const Value t52904 = ({ const Value t52902[] = {({ const Value t52903[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_27501}; call(mixc16_27505, undefined, t52903, uint32_t(3)); }), Value(0.3)}; call(css12_27504, undefined, t52902, uint32_t(2)); }); set(c2_27503, NM(25), t52904, SITE(33219)); t52904; });
{ double e_27529 = 0.0;
for (; (e_27529 < 7.0); (e_27529 = (e_27529 + 1.0))) {
(void)({ const Value t52906 = c2_27503; ({ const Value t52907[] = {Value(({ double t52909 = (num(xa_27526) - (3.0 * e_27529)); (t52909 + (5.0 * num(({ const Value t52908[] = {Value(4.0), Value(e_27529), Value((num(get(K_27499, NM(123), SITE(33220))) * 0.3))}; call(G.noise_227, undefined, t52908, uint32_t(3)); })))); })), Value(({ double t52910 = (num(y_27528) - 9.0); (t52910 + (e_27529 * 3.4)); })), Value(({ double t52911 = (num(xb_27527) - num(xa_27526)); (t52911 + (5.0 * e_27529)); })), Value(1.5)}; invoke(t52906, NM(44), SITE(33221), t52907, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t52912 = c2_27503; invoke(t52912, NM(38), SITE(33222), nullptr, uint32_t(0)); });
return undefined;
}
// PX 90548
Value w3226(const Call& c) { (void)c;     Value X_27950 = c[0]; 
return X_27950;
}
// section 91493
Value f3277(Value K_28425, Value P14_28426, double a2_28427, double b_28428, double seal_28429) { Globals& G = *now_; if (missing(seal_28429)) seal_28429 = 0.0; 
if (((b_28428 - a2_28427) < 0.02)) {
return undefined;
}
(void)({ const Value t54878 = P14_28426; ({ const Value t54879[] = {Value((-G.T2_2835)), Value(a2_28427), Value((2.0 * G.T2_2835)), Value((b_28428 - a2_28427)), ({ const Value t54880[] = {K_28425, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit4_2816, undefined, t54880, uint32_t(3)); }), Value(true)}; invoke(t54878, NM(82), SITE(34480), t54879, uint32_t(6)); }); });
if (less(get(P14_28426, NM(235), SITE(34481)), Value(9.0), 1)) {
{
Value l_28430 = Value(array());
{ double y_28431 = (std::ceil((a2_28427 / 0.3)) * 0.3);
for (; (y_28431 < (b_28428 - 0.05)); (void)(y_28431 = (y_28431 + 0.3))) {
(void)({ const Value t54882 = l_28430; ({ const Value t54883[] = {listed({listed({Value(((-G.T2_2835) + 0.05)), Value(y_28431)}), listed({Value(0.0), Value(Jmin(b_28428, (y_28431 + 0.14)))}), listed({Value((G.T2_2835 - 0.05)), Value(y_28431)})})}; invoke(t54882, NM(2), SITE(34482), t54883, uint32_t(1)); }); });
} }
(void)({ const Value t54884 = P14_28426; ({ const Value t54885[] = {l_28430, ({ const Value t54886[] = {K_28425, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54886, uint32_t(3)); }), Value(0.8)}; invoke(t54884, NM(246), SITE(34483), t54885, uint32_t(3)); }); });
}
}
if (truthy(seal_28429)) {
(void)({ const Value t54887 = P14_28426; ({ const Value t54888[] = {Value((-G.T2_2835)), Value(((seal_28429 > 0.0) ? (b_28428 - 0.12) : a2_28427)), Value((2.0 * G.T2_2835)), Value(0.12), ({ const Value t54889[] = {K_28425, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2816, undefined, t54889, uint32_t(3)); }), Value(false)}; invoke(t54887, NM(82), SITE(34484), t54888, uint32_t(6)); }); });
}
return undefined;
}
// el2 92794
Value f3335(double k_28825, double ox_28826, double oy_28827, Value c2_28749, Value l_28807) { Globals& G = *now_; if (missing(ox_28826)) ox_28826 = 0.0; if (missing(oy_28827)) oy_28827 = 0.0; 
(void)({ const Value t55859 = c2_28749; invoke(t55859, NM(159), SITE(35063), nullptr, uint32_t(0)); });
for (Walk t55860(l_28807); t55860.next();) { const Value t55861 = listOf(t55860.now()); Value x_28828 = element(t55861, 0.0); Value y_28829 = element(t55861, 1.0); Value rx_28830 = element(t55861, 2.0); Value ry_28831 = element(t55861, 3.0);
{
(void)({ const Value t55862 = c2_28749; ({ const Value t55863[] = {({ Value t55864 = add(x_28828, Value((ox_28826 * num(rx_28830)))); add(t55864, Value((num(rx_28830) * k_28825))); }), add(y_28829, Value((oy_28827 * num(ry_28831))))}; invoke(t55862, NM(166), SITE(35064), t55863, uint32_t(2)); }); });
(void)({ const Value t55865 = c2_28749; ({ const Value t55866[] = {add(x_28828, Value((ox_28826 * num(rx_28830)))), add(y_28829, Value((oy_28827 * num(ry_28831)))), Value((num(rx_28830) * k_28825)), Value((num(ry_28831) * k_28825)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t55865, NM(160), SITE(35065), t55866, uint32_t(7)); }); });
}
}
return undefined;
}
// door4 93574
Value f3373(double x_29081, double y_29082, Value P14_29057, Value dark5_29068, Value warm15_29070, Value L3_29063, Value K_29056) { Globals& G = *now_; if (missing(y_29082)) y_29082 = 0.0; 
(void)({ const Value t56355 = P14_29057; ({ const Value t56356[] = {Value((x_29081 - 1.2)), Value(y_29082), Value(2.4), Value(2.9), dark5_29068}; invoke(t56355, NM(82), SITE(35385), t56356, uint32_t(5)); }); });
(void)({ const Value t56357 = P14_29057; ({ const Value t56358[] = {Value((x_29081 - 0.8)), Value((y_29082 + 0.1)), Value(1.6), Value(2.4), warm15_29070}; invoke(t56357, NM(82), SITE(35386), t56358, uint32_t(5)); }); });
if (less(get(L3_29063, NM(203), SITE(35387)), Value(0.02), 1)) {
(void)({ const Value t56359[] = {K_29056, ({ const Value t56360 = P14_29057; ({ const Value t56361[] = {Value(x_29081)}; invoke(t56360, NM(83), SITE(35388), t56361, uint32_t(1)); }); }), ({ const Value t56362 = P14_29057; ({ const Value t56363[] = {Value((y_29082 + 1.6))}; invoke(t56362, NM(241), SITE(35389), t56363, uint32_t(1)); }); }), Value((3.4 * num(get(P14_29057, NM(235), SITE(35390))))), G.WARM21_2889, Value((0.5 * num(get(L3_29063, NM(203), SITE(35391)))))}; call(G.glow2_2242, undefined, t56359, uint32_t(6)); });
}
return undefined;
}
// function 94570
Value w3392(const Call& c) { (void)c;     Value q2_29271 = c[0]; 
return ({ const Value t56738 = get(q2_29271, NM(1555), SITE(35635)); truthy(t56738) ? t56738 : Value(0.0); });
}
// run9 94576
Value f3393(Value f3_29272, Value N8_29238, Value ok2_29256) { 
Value l_29273 = Value(array());
{ double i_29274 = 0.0;
for (; less(Value(i_29274), N8_29238, 2); (i_29274 = (i_29274 + 1.0))) {
{
if ((less(Value(i_29274), N8_29238, 0) && less(element(ok2_29256, i_29274), Value(0.5), 1))) {
(void)({ const Value t56740 = l_29273; ({ const Value t56741[] = {Value(i_29274)}; invoke(t56740, NM(2), SITE(35636), t56741, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_29273, SITE(35637)), Value(2.0), 1)) {
(void)({ const Value t56742[] = {l_29273}; call(f3_29272, undefined, t56742, uint32_t(1)); });
}
(void)(l_29273 = Value(array()));
}
}
}
} }
return undefined;
}
// r 95383
Value f3471(double n3_29887, Value s2_29874) { Globals& G = *now_; 
return ({ const Value t58135[] = {s2_29874, Value(n3_29887), Value(35.0)}; call(G.hash_226, undefined, t58135, uint32_t(3)); });
}
// f3 99257
Value f3642(Value q2_31158, double d_31159, Value K_31142) { Globals& G = *now_; if (missing(d_31159)) d_31159 = 0.3; 
return ({ const Value t61758 = K_31142; ({ const Value t61759[] = {({ const Value t61760 = K_31142; ({ const Value t61761[] = {({ const Value t61762 = get(K_31142, NM(171), SITE(38128)); ({ const Value t61763[] = {q2_31158}; invoke(t61762, NM(267), SITE(38129), t61763, uint32_t(1)); }); }), G.BLACK20_2948, Value(d_31159)}; invoke(t61760, NM(234), SITE(38130), t61761, uint32_t(3)); }); })}; invoke(t61758, NM(233), SITE(38131), t61759, uint32_t(1)); }); });
}
// pick7 101083
Value f3683(Value l_31491, Value u_31492) { 
return element(l_31491, double(i32((num(u_31492) * num(lengthOf(l_31491, SITE(38329))))) | i32(0.0)));
}
// foot8 101094
Value f3689(Value a2_31535, double b_31536, Box* y02_31518, Value sc_31479, Value out10_31481, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { 
return f3688(a2_31535, b_31536, Value(Jmin((-0.3), (({ Value t62183 = f3687(a2_31535, Value(b_31536), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500); (num(t62183) - num(y02_31518->v)); }) - 0.8))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481);
}
// R3 102325
Value f3773(Value p_32275, Value o_32276, Value y_32277, Value at__32263) { 
return ({ const Value t63423[] = {p_32275, o_32276, add(get(p_32275, NM(200), SITE(38924)), y_32277)}; call(at__32263, undefined, t63423, uint32_t(3)); });
}
Value w3773(const Call& c) { (void)c; const Value at__32263 = c.fn->held_()[0]; return Value(f3773(c[0], c[1], c[2], at__32263)); }
// function 104800
Value w3848(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value EARTH2_32711 = c.fn->held_()[2]; const Value out10_32660 = c.fn->held_()[3];  Value i_32804 = c[0]; Value X_32805 = c[1]; Value h4_32806 = c[2]; 
for (Walk t64165(listed({listed({L3_32661, Value(1.0), Value(0.0)}), listed({R3_32662, Value((-1.0)), Value(1.0)})})); t64165.next();) { const Value t64166 = listOf(t64165.now()); Value e_32807 = element(t64166, 0.0); Value g_32808 = element(t64166, 1.0); Value j_32809 = element(t64166, 2.0);
{
double d0_32811 = (f3849(i_32804, j_32809) * num(g_32808)); double d1_32812 = (f3849(add(i_32804, Value(1.0)), j_32809) * num(g_32808));
(void)({ Value t64171 = listed({listed({X_32805, Value(({ Value t64167 = add(e_32807, Value(d0_32811)); (num(t64167) - (0.01 * num(g_32808))); }))}), listed({add(X_32805, Value(1.6)), Value(({ Value t64168 = add(e_32807, Value(d1_32812)); (num(t64168) - (0.01 * num(g_32808))); }))}), listed({add(X_32805, Value(1.6)), ({ Value t64169 = add(e_32807, Value(d1_32812)); add(t64169, Value((0.09 * num(g_32808)))); })}), listed({X_32805, ({ Value t64170 = add(e_32807, Value(d0_32811)); add(t64170, Value((0.07 * num(g_32808)))); })})}); f3836(t64171, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_32660); });
(void)({ Value t64174 = listed({listed({X_32805, Value((num(e_32807) - (0.1 * num(g_32808))))}), listed({add(X_32805, Value(1.6)), Value((num(e_32807) - (0.1 * num(g_32808))))}), listed({add(X_32805, Value(1.6)), add(e_32807, Value(d1_32812))}), listed({X_32805, add(e_32807, Value(d0_32811))})}); f3836(t64174, ({ const Value t64172[] = {EARTH2_32711, Value((less(({ const Value t64173[] = {j_32809}; call(h4_32806, undefined, t64173, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim6_3307, undefined, t64172, uint32_t(2)); }), 4.0, undefined, out10_32660); });
}
}
return undefined;
}
// on13 104980
Value f3872(Value s2_32953, Value o_32954, Value P14_32936, double S03_32938, double step4_32943, Value at14_32937) { Globals& G = *now_; 
Value i_32955 = ({ const Value t64382[] = {Value(0.0), ({ const Value t64383[] = {Value((num(lengthOf(P14_32936, SITE(39355))) - 2.0)), ({ const Value t64384[] = {Value(((num(s2_32953) - S03_32938) / step4_32943))}; call(G.floor7_3336, undefined, t64384, uint32_t(1)); })}; call(G.min10_3334, undefined, t64383, uint32_t(2)); })}; call(G.max10_3335, undefined, t64382, uint32_t(2)); }); double u_32956 = ((num(s2_32953) - num(get(element(P14_32936, i_32955), NM(77), SITE(39356)))) / step4_32943); Value a2_32957 = ({ const Value t64385[] = {element(P14_32936, i_32955), Value((-num(o_32954))), get(element(P14_32936, i_32955), NM(200), SITE(39357))}; call(at14_32937, undefined, t64385, uint32_t(3)); }); Value b_32958 = ({ const Value t64386[] = {element(P14_32936, add(i_32955, Value(1.0))), Value((-num(o_32954))), get(element(P14_32936, add(i_32955, Value(1.0))), NM(200), SITE(39358))}; call(at14_32937, undefined, t64386, uint32_t(3)); });
return listed({({ Value t64388 = element(a2_32957, 0.0); add(t64388, Value((({ Value t64387 = element(b_32958, 0.0); (num(t64387) - num(element(a2_32957, 0.0))); }) * u_32956))); }), ({ Value t64390 = element(a2_32957, 1.0); add(t64390, Value((({ Value t64389 = element(b_32958, 1.0); (num(t64389) - num(element(a2_32957, 1.0))); }) * u_32956))); }), ({ Value t64392 = element(a2_32957, 2.0); add(t64392, Value((({ Value t64391 = element(b_32958, 2.0); (num(t64391) - num(element(a2_32957, 2.0))); }) * u_32956))); })});
}
// function 107296
Value w3944(const Call& c) { (void)c;   const Value l_33503 = c.fn->held_()[0];  Value i_33518 = c[0]; 
return Value(equal(get(element(l_33503, i_33518), NM(56), SITE(40249)), TX(2416)));
}
// function 107740
Value w4018(const Call& c) { (void)c;     Value v_33893 = c[0]; 
return element(v_33893, 1.0);
}
// col 108236
Value f4096(Value x_34354, Value cols_34348, Value sc_34339, Value mid5_34342, double sg_34344, Value out10_34341) { 
double k_34355 = Jround((num(x_34354) * 50.0));
Value p_34356 = ({ const Value t66808 = cols_34348; ({ const Value t66809[] = {Value(k_34355)}; invoke(t66808, NM(176), SITE(41344), t66809, uint32_t(1)); }); });
if (!truthy(p_34356)) {
(void)({ const Value t66810 = cols_34348; ({ const Value t66811[] = {Value(k_34355), (p_34356 = ({ const Value t66812 = sc_34339; ({ const Value t66813[] = {Value((num(mid5_34342) - (sg_34344 * num(x_34354)))), out10_34341}; invoke(t66812, NM(173), SITE(41345), t66813, uint32_t(2)); }); }))}; invoke(t66810, NM(179), SITE(41346), t66811, uint32_t(2)); }); });
}
return p_34356;
}
// plate5 108432
Value f4118(double i_34490, double n3_34491, Value wide4_34492, Value x_34463, double X_34464, double s2_34469, Value Y_34465) { 
(void)({ const Value t67019 = TX(2435); set(x_34463, NM(25), t67019, SITE(41519)); t67019; });
(void)({ const Value t67020 = x_34463; invoke(t67020, NM(159), SITE(41520), nullptr, uint32_t(0)); });
(void)({ const Value t67021 = x_34463; ({ const Value t67022[] = {Value(((X_34464 - num(wide4_34492)) - 13.0)), Value((num(f4116(Value(i_34490), Y_34465, s2_34469)) - 10.0)), add(wide4_34492, Value(11.0)), Value(((s2_34469 * (n3_34491 - 1.0)) + 20.0)), Value(5.0)}; invoke(t67021, NM(1508), SITE(41521), t67022, uint32_t(5)); }); });
(void)({ const Value t67023 = x_34463; invoke(t67023, NM(161), SITE(41522), nullptr, uint32_t(0)); });
return undefined;
}
// clocks 109798
Value f4216(Value A3_35135, Value st4_35136) { Globals& G = *now_; 
Value m3_35137 = get(get(A3_35135, NM(4), SITE(42316)), NM(92), SITE(42317)); Value s2_35138 = ({ Value t68369 = get(m3_35137, NM(77), SITE(42318)); add(t68369, get(G.TOWER3_3327, NM(83), SITE(42319))); });
if ((((!truthy(get(({ const Value t68370[] = {get(A3_35135, NM(4), SITE(42320))}; call(G.siteOf_3331, undefined, t68370, uint32_t(1)); }), NM(1702), SITE(42321))) || ({ Value t68371 = get(st4_35136, NM(122), SITE(42322)); equal(t68371, ({ 0.0; undefined; })); })) || ((num(s2_35138) - num(get(st4_35136, NM(77), SITE(42323)))) > 420.0)) || ({ Value t68372 = add(s2_35138, Value(8.0)); less(t68372, get(st4_35136, NM(77), SITE(42324)), 0); }))) {
return undefined;
}
Value H6_35139 = ({ const Value t68374 = A3_35135; Value t68373 = get(t68374, NM(1765), SITE(42325)); if (!truthy(t68373)) { t68373 = ({ const Value t68375[] = {Value(8.0)}; construct(G.Heap_3588, t68375, uint32_t(1)); }); set(t68374, NM(1765), t68373, SITE(42326)); } t68373; }); Value e_35140 = get(A3_35135, NM(805), SITE(42327)); double o0_35141 = ({ double t68376 = (G.EL2_3504 - 0.15); (t68376 - num(get(G.TOWER3_3327, NM(217), SITE(42328)))); });
(void)({ const double t68377 = 0.0; set(H6_35139, NM(115), Value(t68377), SITE(42329)); t68377; });
(void)({ const Value t68379 = ({ const Value t68378[] = {get(st4_35136, NM(122), SITE(42330))}; call(G.hands_3328, undefined, t68378, uint32_t(1)); }); ({ const Value t68380[] = {Value(function(w4218, "", 2, {H6_35139, Value(o0_35141), A3_35135, m3_35137, e_35140}, 2))}; invoke(t68379, NM(21), SITE(42331), t68380, uint32_t(1)); }); });
(void)({ const Value t68381 = get(A3_35135, NM(312), SITE(42332)); ({ const Value t68382[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t68381, NM(179), SITE(42333), t68382, uint32_t(2)); }); });
(void)({ const Value t68383 = get(A3_35135, NM(312), SITE(42334)); ({ const Value t68384[] = {TX(1763), get(H6_35139, NM(181), SITE(42335)), Value((num(get(H6_35139, NM(115), SITE(42336))) * 6.0))}; invoke(t68383, NM(790), SITE(42337), t68384, uint32_t(3)); }); });
return undefined;
}
Value w4216(const Call& c) { (void)c;  return Value(f4216(c[0], c[1])); }
// shape9 113066
Value w4391(const Call& c) { Globals& G = *now_; (void)c;     Value gl_36098 = c[0]; const Value t69676 = c[1]; needObject(t69676); Value side7_36099 = get(t69676, NM(84), SITE(43160)); Value E2_36100 = get(t69676, NM(503), SITE(43161)); Value body3_36101 = get(t69676, NM(6), SITE(43162)); Box* trim_36102 = box(get(t69676, NM(1056), SITE(43163))); Value big3_36103 = get(t69676, NM(30), SITE(43164)); Box* more7_36104 = box(get(t69676, NM(112), SITE(43165))); 
if (truthy(({ const Value t69677 = get(E2_36100, NM(568), SITE(43166)); !truthy(t69677) ? t69677 : trim_36102->v; }))) {
{
(void)(more7_36104->v = ({ Obj* t69678 = object(2); copyInto(t69678, more7_36104->v); t69678->put(NM(568), trim_36102->v); Value{t69678}; }));
(void)(trim_36102->v = null);
}
}
(void)({ Value t69679 = trim_36102->v; if (!truthy(t69679)) { t69679 = get(E2_36100, NM(1056), SITE(43167)); trim_36102->v = t69679; } t69679; });
Value ink_36105 = trim_36102->v;
if (((!truthy(get(side7_36099, NM(94), SITE(43168))) && !truthy(get(E2_36100, NM(497), SITE(43169)))) && !truthy(get(E2_36100, NM(1056), SITE(43170))))) {
(void)(trim_36102->v = null);
}
double S37_36106 = (truthy(big3_36103) ? 2048.0 : 1024.0); Value own8_36107 = ({ const Value t69681 = ({ const Value t69680 = big3_36103; !truthy(t69680) ? t69680 : get(E2_36100, NM(1279), SITE(43171)); }); !truthy(t69681) ? t69681 : Value(!truthy(get(E2_36100, NM(637), SITE(43172)))); }); double TT_36108 = (truthy(own8_36107) ? (S37_36106 * 1.5) : S37_36106); Value atlas2_36109 = ({ const Value t69682[] = {Value(S37_36106), Value(TT_36108)}; call(G.sheet5_3618, undefined, t69682, uint32_t(2)); }); Value w_36110 = get(E2_36100, NM(4), SITE(43173)); double h4_36111 = ({ Value t69684 = get(E2_36100, NM(182), SITE(43174)); Jmax(num(t69684), num(({ const Value t69683 = get(side7_36099, NM(428), SITE(43175)); truthy(t69683) ? t69683 : Value(0.0); }))); }); Value len2_36112 = get(side7_36099, NM(58), SITE(43176)); double half5_36113 = (S37_36106 / 2.0); double kS_36114 = Jmin((S37_36106 / num(add(len2_36112, Value(6.0)))), ((S37_36106 * 0.3) / ((h4_36111 * 1.06) + 4.0))); double sideY_36115 = (S37_36106 * 0.32); double tw_36116 = (S37_36106 / 3.0); double th2_36117 = (S37_36106 * 0.33); double kE_36118 = Jmin((tw_36116 / ((num(w_36110) * 1.08) + 4.0)), (th2_36117 / ((h4_36111 * 1.05) + 3.0))); Value c2_36119 = atlas2_36109;
(void)({ half5_36113; undefined; });
(void)({ const Value t69685 = c2_36119; invoke(t69685, NM(31), SITE(43177), nullptr, uint32_t(0)); });
(void)({ const Value t69686 = c2_36119; invoke(t69686, NM(159), SITE(43178), nullptr, uint32_t(0)); });
(void)({ const Value t69687 = c2_36119; ({ const Value t69688[] = {Value(0.0), Value(0.0), Value(S37_36106), Value(sideY_36115)}; invoke(t69687, NM(214), SITE(43179), t69688, uint32_t(4)); }); });
(void)({ const Value t69689 = c2_36119; invoke(t69689, NM(290), SITE(43180), nullptr, uint32_t(0)); });
(void)({ const Value t69690 = c2_36119; ({ const Value t69691[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36114)), Value((sideY_36115 - 3.0))}; invoke(t69690, NM(1039), SITE(43181), t69691, uint32_t(6)); }); });
(void)({ const Value t69692 = side7_36099; ({ const Value t69693[] = {c2_36119, Value(kS_36114)}; invoke(t69692, NM(307), SITE(43182), t69693, uint32_t(2)); }); });
(void)({ const Value t69694 = c2_36119; invoke(t69694, NM(38), SITE(43183), nullptr, uint32_t(0)); });
Value Ol_36120 = (truthy(get(E2_36100, NM(637), SITE(43185))) ? null : f4375(side7_36099, h4_36111, c2_36119, S37_36106, kS_36114, (sideY_36115 - 3.0), element(({ const Value t69695 = get(E2_36100, NM(743), SITE(43184)); truthy(t69695) ? t69695 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (truthy(({ const Value t69696 = get(side7_36099, NM(541), SITE(43186)); !truthy(t69696) ? t69696 : Ol_36120; }))) {
{
double z0_36157 = (num(get(get(side7_36099, NM(541), SITE(43187)), NM(108), SITE(43188))) - 24.0); Value z1_36158 = add(get(get(side7_36099, NM(541), SITE(43189)), NM(108), SITE(43190)), Value(30.0));
(void)({ const Value t69697 = c2_36119; invoke(t69697, NM(31), SITE(43191), nullptr, uint32_t(0)); });
(void)({ const Value t69698 = c2_36119; invoke(t69698, NM(159), SITE(43192), nullptr, uint32_t(0)); });
(void)({ const Value t69699 = c2_36119; ({ const Value t69700[] = {Value(f4392(Value(z0_36157), kS_36114)), Value(sideY_36115)}; invoke(t69699, NM(166), SITE(43193), t69700, uint32_t(2)); }); });
{ double z_36163 = z0_36157;
for (; less(Value(z_36163), z1_36158, 2); (void)(z_36163 = (z_36163 + 2.0))) {
(void)({ const Value t69702 = c2_36119; ({ const Value t69703[] = {Value(f4392(Value(z_36163), kS_36114)), Value(f4393(z_36163, sideY_36115, Ol_36120, len2_36112, kS_36114))}; invoke(t69702, NM(165), SITE(43194), t69703, uint32_t(2)); }); });
} }
(void)({ const Value t69704 = c2_36119; ({ const Value t69705[] = {Value(f4392(z1_36158, kS_36114)), Value(sideY_36115)}; invoke(t69704, NM(165), SITE(43195), t69705, uint32_t(2)); }); });
(void)({ const Value t69706 = c2_36119; invoke(t69706, NM(164), SITE(43196), nullptr, uint32_t(0)); });
(void)({ const Value t69707 = c2_36119; invoke(t69707, NM(290), SITE(43197), nullptr, uint32_t(0)); });
(void)({ const Value t69708 = c2_36119; ({ const Value t69709[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36114)), Value((sideY_36115 - 3.0))}; invoke(t69708, NM(1039), SITE(43198), t69709, uint32_t(6)); }); });
(void)({ const Value t69710 = side7_36099; ({ const Value t69711[] = {c2_36119, Value(kS_36114), Value(true)}; invoke(t69710, NM(307), SITE(43199), t69711, uint32_t(3)); }); });
(void)({ const Value t69712 = c2_36119; invoke(t69712, NM(38), SITE(43200), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(E2_36100, NM(637), SITE(43201)))) {
{
(void)({ const Value t69713 = c2_36119; invoke(t69713, NM(31), SITE(43202), nullptr, uint32_t(0)); });
(void)({ const Value t69714 = TX(2512); set(c2_36119, NM(220), t69714, SITE(43203)); t69714; });
(void)({ const Value t69715 = c2_36119; ({ const Value t69716[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69715, NM(1039), SITE(43204), t69716, uint32_t(6)); }); });
Value g_36164 = ({ const Value t69717 = c2_36119; ({ const Value t69718[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_36115)}; invoke(t69717, NM(265), SITE(43205), t69718, uint32_t(4)); }); });
(void)({ const Value t69719 = g_36164; ({ const Value t69720[] = {Value(0.0), ({ const Value t69721[] = {body3_36101}; call(G.css5_3619, undefined, t69721, uint32_t(1)); })}; invoke(t69719, NM(43), SITE(43206), t69720, uint32_t(2)); }); });
(void)({ const Value t69722 = g_36164; ({ const Value t69723[] = {Value(0.6), ({ const Value t69724[] = {body3_36101}; call(G.css5_3619, undefined, t69724, uint32_t(1)); })}; invoke(t69722, NM(43), SITE(43207), t69723, uint32_t(2)); }); });
(void)({ const Value t69725 = g_36164; ({ const Value t69726[] = {Value(1.0), ({ const Value t69727[] = {({ const Value t69728 = body3_36101; ({ const Value t69729[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t69728, NM(16), SITE(43208), t69729, uint32_t(1)); }); })}; call(G.css5_3619, undefined, t69727, uint32_t(1)); })}; invoke(t69725, NM(43), SITE(43209), t69726, uint32_t(2)); }); });
(void)({ const Value t69730 = g_36164; set(c2_36119, NM(25), t69730, SITE(43210)); t69730; });
double y02_36165 = (truthy(get(E2_36100, NM(635), SITE(43213))) ? ((sideY_36115 - 3.0) - (num(element(({ const Value t69731 = get(E2_36100, NM(1791), SITE(43211)); ({ const Value t69732[] = {Value((-1.0))}; invoke(t69731, NM(53), SITE(43212), t69732, uint32_t(1)); }); }), 1.0)) * kS_36114)) : 0.0);
(void)({ const Value t69733 = c2_36119; ({ const Value t69734[] = {Value(0.0), Value(y02_36165), Value(S37_36106), Value((sideY_36115 - y02_36165))}; invoke(t69733, NM(44), SITE(43214), t69734, uint32_t(4)); }); });
(void)({ const Value t69735 = c2_36119; invoke(t69735, NM(38), SITE(43215), nullptr, uint32_t(0)); });
}
}
bool hang2_36121 = ((!truthy(get(E2_36100, NM(637), SITE(43216))) && !truthy(get(E2_36100, NM(1792), SITE(43217)))) && less(element(element(get(E2_36100, NM(1791), SITE(43218)), 0.0), 1.0), Value(45.0), 1)); Value cut3_36122 = ({ const Value t69739 = ({ const bool t69738 = !truthy(get(E2_36100, NM(637), SITE(43219))); !t69738 ? Value(t69738) : ({ const Value t69737 = ({ const Value t69736 = get(E2_36100, NM(635), SITE(43220)); truthy(t69736) ? t69736 : Value(hang2_36121); }); truthy(t69737) ? t69737 : get(E2_36100, NM(1792), SITE(43221)); }); }); !truthy(t69739) ? t69739 : Value(!truthy(get(E2_36100, NM(581), SITE(43222)))); });
Value note2_36123 = Value(array()); Value notef_36124 = Value(array()); Value wheels2_36125 = Value(array()); Value wheelsF_36126 = Value(array()); Value pipes_36127 = Value(array());
(void)f4395(0.0, 0.0, get(E2_36100, NM(555), SITE(43223)), null, note2_36123, tw_36116, sideY_36115, th2_36117, c2_36119, E2_36100, body3_36101, cut3_36122, kE_36118, more7_36104, ink_36105, note2_36123, wheels2_36125, wheelsF_36126, pipes_36127);
(void)({ Value t69740 = get(E2_36100, NM(555), SITE(43224)); f4395(1.0, 0.0, t69740, made(SHAPE(647), {Value(1.0)}), undefined, tw_36116, sideY_36115, th2_36117, c2_36119, E2_36100, body3_36101, cut3_36122, kE_36118, more7_36104, ink_36105, note2_36123, wheels2_36125, wheelsF_36126, pipes_36127); });
(void)({ Value t69741 = get(E2_36100, NM(555), SITE(43225)); f4395(2.0, 0.0, t69741, made(SHAPE(648), {Value(1.0), Value(1.0)}), undefined, tw_36116, sideY_36115, th2_36117, c2_36119, E2_36100, body3_36101, cut3_36122, kE_36118, more7_36104, ink_36105, note2_36123, wheels2_36125, wheelsF_36126, pipes_36127); });
(void)f4395(0.0, 1.0, get(E2_36100, NM(359), SITE(43226)), null, notef_36124, tw_36116, sideY_36115, th2_36117, c2_36119, E2_36100, body3_36101, cut3_36122, kE_36118, more7_36104, ink_36105, note2_36123, wheels2_36125, wheelsF_36126, pipes_36127);
(void)({ Value t69742 = get(E2_36100, NM(359), SITE(43227)); f4395(1.0, 1.0, t69742, made(SHAPE(649), {Value(1.0)}), undefined, tw_36116, sideY_36115, th2_36117, c2_36119, E2_36100, body3_36101, cut3_36122, kE_36118, more7_36104, ink_36105, note2_36123, wheels2_36125, wheelsF_36126, pipes_36127); });
if (truthy(get(E2_36100, NM(1044), SITE(43228)))) {
for (Walk t69743(get(E2_36100, NM(1044), SITE(43229))); t69743.next();) { Value t_36199 = t69743.now();
(void)({ const Value t69744 = pipes_36127; ({ const Value t69745[] = {t_36199}; invoke(t69744, NM(2), SITE(43230), t69745, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t69747 = ({ const Value t69746 = get(E2_36100, NM(1668), SITE(43231)); truthy(t69746) ? t69746 : get(E2_36100, NM(881), SITE(43232)); }); truthy(t69747) ? t69747 : lengthOf(pipes_36127, SITE(43233)); }))) {
{
(void)({ const Value t69748 = c2_36119; ({ const Value t69749[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69748, NM(1039), SITE(43234), t69749, uint32_t(6)); }); });
(void)({ const Value t69750 = TX(2513); set(c2_36119, NM(25), t69750, SITE(43235)); t69750; });
(void)({ const Value t69751 = c2_36119; ({ const Value t69752[] = {Value(13.0), Value((S37_36106 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69751, NM(44), SITE(43236), t69752, uint32_t(4)); }); });
(void)({ const Value t69753 = TX(2514); set(c2_36119, NM(25), t69753, SITE(43237)); t69753; });
(void)({ const Value t69754 = c2_36119; ({ const Value t69755[] = {Value(26.0), Value((S37_36106 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69754, NM(44), SITE(43238), t69755, uint32_t(4)); }); });
if (truthy(({ Value t69757; t69757 = ({ const Value t69758 = get(E2_36100, NM(1668), SITE(43239)); if (t69758.none()) goto L69756; get(t69758, NM(128), SITE(43240)); }); L69756: t69757; }))) {
{
(void)({ const Value t69759 = get(get(E2_36100, NM(1668), SITE(43241)), NM(128), SITE(43242)); set(c2_36119, NM(25), t69759, SITE(43243)); t69759; });
(void)({ const Value t69760 = c2_36119; ({ const Value t69761[] = {Value(39.0), Value((S37_36106 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69760, NM(44), SITE(43244), t69761, uint32_t(4)); }); });
}
}
Value g_36200 = ({ const Value t69762 = c2_36119; ({ const Value t69763[] = {Value(0.0), Value((S37_36106 - 12.0)), Value(0.0), Value(S37_36106)}; invoke(t69762, NM(265), SITE(43245), t69763, uint32_t(4)); }); });
(void)({ const Value t69764 = g_36200; ({ const Value t69765[] = {Value(0.0), TX(2515)}; invoke(t69764, NM(43), SITE(43246), t69765, uint32_t(2)); }); });
(void)({ const Value t69766 = g_36200; ({ const Value t69767[] = {Value(1.0), TX(2516)}; invoke(t69766, NM(43), SITE(43247), t69767, uint32_t(2)); }); });
(void)({ const Value t69768 = g_36200; set(c2_36119, NM(25), t69768, SITE(43248)); t69768; });
(void)({ const Value t69769 = c2_36119; ({ const Value t69770[] = {Value(0.0), Value((S37_36106 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69769, NM(44), SITE(43249), t69770, uint32_t(4)); }); });
Value g1_36201 = ({ const Value t69771 = c2_36119; ({ const Value t69772[] = {Value(0.0), Value((S37_36106 - 12.0)), Value(0.0), Value(S37_36106)}; invoke(t69771, NM(265), SITE(43250), t69772, uint32_t(4)); }); });
(void)({ const Value t69773 = g1_36201; ({ const Value t69774[] = {Value(0.0), TX(2517)}; invoke(t69773, NM(43), SITE(43251), t69774, uint32_t(2)); }); });
(void)({ const Value t69775 = g1_36201; ({ const Value t69776[] = {Value(0.42), TX(2518)}; invoke(t69775, NM(43), SITE(43252), t69776, uint32_t(2)); }); });
(void)({ const Value t69777 = g1_36201; ({ const Value t69778[] = {Value(0.58), TX(2519)}; invoke(t69777, NM(43), SITE(43253), t69778, uint32_t(2)); }); });
(void)({ const Value t69779 = g1_36201; ({ const Value t69780[] = {Value(1.0), TX(2520)}; invoke(t69779, NM(43), SITE(43254), t69780, uint32_t(2)); }); });
(void)({ const Value t69781 = g1_36201; set(c2_36119, NM(25), t69781, SITE(43255)); t69781; });
(void)({ const Value t69782 = c2_36119; ({ const Value t69783[] = {Value(52.0), Value((S37_36106 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69782, NM(44), SITE(43256), t69783, uint32_t(4)); }); });
Value g2_36202 = ({ const Value t69784 = c2_36119; ({ const Value t69785[] = {Value(0.0), Value((S37_36106 - 12.0)), Value(0.0), Value(S37_36106)}; invoke(t69784, NM(265), SITE(43257), t69785, uint32_t(4)); }); });
(void)({ const Value t69786 = g2_36202; ({ const Value t69787[] = {Value(0.0), TX(2521)}; invoke(t69786, NM(43), SITE(43258), t69787, uint32_t(2)); }); });
(void)({ const Value t69788 = g2_36202; ({ const Value t69789[] = {Value(0.5), TX(2522)}; invoke(t69788, NM(43), SITE(43259), t69789, uint32_t(2)); }); });
(void)({ const Value t69790 = g2_36202; ({ const Value t69791[] = {Value(1.0), TX(2523)}; invoke(t69790, NM(43), SITE(43260), t69791, uint32_t(2)); }); });
(void)({ const Value t69792 = g2_36202; set(c2_36119, NM(25), t69792, SITE(43261)); t69792; });
(void)({ const Value t69793 = c2_36119; ({ const Value t69794[] = {Value(65.0), Value((S37_36106 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69793, NM(44), SITE(43262), t69794, uint32_t(4)); }); });
}
}
Box* hood_36129 = box(null);
if (truthy(Ol_36120)) {
{

double m3_36204 = (num(len2_36112) * 0.3);
{ double q2_36207 = m3_36204;
for (; ({ double t69796 = q2_36207; (t69796 < (num(len2_36112) * 0.7)); }); (void)(q2_36207 = (q2_36207 + 2.0))) {
if (({ Value t69797 = f4403(q2_36207, Ol_36120, len2_36112); less(t69797, add(f4403(m3_36204, Ol_36120, len2_36112), Value(0.5)), 1); })) {
(void)(m3_36204 = q2_36207);
}
} }

while ((({ double t69798 = m3_36204; (t69798 > (num(len2_36112) * 0.12)); }) && (f4404(m3_36204, Ol_36120, len2_36112) < 0.32))) {
(void)(m3_36204 = (m3_36204 - 2.0));
}
while ((({ double t69799 = m3_36204; (t69799 > (num(len2_36112) * 0.1)); }) && (f4404(m3_36204, Ol_36120, len2_36112) > 0.26))) {
(void)(m3_36204 = (m3_36204 - 2.0));
}
(void)(hood_36129->v = made(SHAPE(650), {({ const Value t69803 = ({ Value t69801; t69801 = ({ const Value t69802 = get(E2_36100, NM(1279), SITE(43263)); if (t69802.none()) goto L69800; get(t69802, NM(235), SITE(43264)); }); L69800: t69801; }); truthy(t69803) ? t69803 : Value(m3_36204); })}));
}
}
Value Hd_36130 = ({ const Value t69804 = hood_36129->v; !truthy(t69804) ? t69804 : get(E2_36100, NM(1279), SITE(43265)); }); Value Lh_36131 = (truthy(hood_36129->v) ? add(get(hood_36129->v, NM(235), SITE(43266)), Value(14.0)) : Value(0.0)); double zH_36132 = (num(len2_36112) - num(Lh_36131)); Value HB_36133 = (truthy(own8_36107) ? listed({Value(0.0), Value(S37_36106), Value(1400.0), Value((S37_36106 / 2.0))}) : listed({Value((tw_36116 * 2.0)), Value((sideY_36115 + th2_36117)), Value(tw_36116), Value(th2_36117)})); double kH_36134 = ({ double t69807 = ({ Value t69805 = element(HB_36133, 2.0); (num(t69805) / ((num(w_36110) * 1.04) + 4.0)); }); Jmin(t69807, ({ Value t69806 = element(HB_36133, 3.0); (num(t69806) / num(add(Lh_36131, Value(8.0)))); })); }); Value xH_36135 = ({ Value t69808 = element(HB_36133, 0.0); add(t69808, Value((num(element(HB_36133, 2.0)) / 2.0))); }); double yH_36136 = (num(({ Value t69809 = element(HB_36133, 1.0); add(t69809, element(HB_36133, 3.0)); })) - 3.0); Value uH_36137 = Value(function(w4405, "uH", 1, {xH_36135, Value(kH_36134), Value(S37_36106), Value(yH_36136), Value(zH_36132), Value(TT_36108)}, 2)); Value wideH_36139 = Value(function(w4407, "wideH", 1, {Value(zH_36132), E2_36100, w_36110, len2_36112, Ol_36120}, 2)); Value form2_36140 = Value(array());
if (truthy(Hd_36130)) {
{
(void)({ const Value t69810 = c2_36119; invoke(t69810, NM(31), SITE(43267), nullptr, uint32_t(0)); });
(void)({ const Value t69811 = c2_36119; ({ const Value t69812[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69811, NM(1039), SITE(43268), t69812, uint32_t(6)); }); });
(void)({ const Value t69813 = c2_36119; invoke(t69813, NM(159), SITE(43269), nullptr, uint32_t(0)); });
(void)({ const Value t69814 = c2_36119; ({ Arr* t69815 = array(1); spread(t69815, HB_36133); const Value t69815r = invoke(t69814, NM(214), SITE(43270), t69815->a, uint32_t(t69815->n)); keep(t69815); t69815r; }); });
(void)({ const Value t69816 = c2_36119; invoke(t69816, NM(290), SITE(43271), nullptr, uint32_t(0)); });
(void)({ const Value t69817 = c2_36119; ({ const Value t69818[] = {Value(kH_36134), Value(0.0), Value(0.0), Value((-kH_36134)), xH_36135, Value(yH_36136)}; invoke(t69817, NM(1039), SITE(43272), t69818, uint32_t(6)); }); });
Value P14_36217 = ({ const Value t69819[] = {c2_36119, ({ Obj* t69820 = object(3); copyInto(t69820, more7_36104->v); t69820->put(NM(6), body3_36101); t69820->put(NM(1056), ink_36105); Value{t69820}; })}; construct(G.Pen3_3614, t69819, uint32_t(2)); });
(void)({ const Value t69821 = null; set(get(P14_36217, NM(112), SITE(43273)), NM(204), t69821, SITE(43274)); t69821; });
if (truthy(own8_36107)) {
(void)({ const Value t69822 = form2_36140; set(get(P14_36217, NM(112), SITE(43275)), NM(381), t69822, SITE(43276)); t69822; });
}
if (truthy(({ const Value t69823 = trim_36102->v; !truthy(t69823) ? t69823 : get(E2_36100, NM(497), SITE(43277)); }))) {
(void)({ Value t69825 = get(P14_36217, NM(135), SITE(43278)); ({ const Value t69824 = trim_36102->v; set(t69825, NM(6), t69824, SITE(43279)); t69824; }); });
}
(void)({ Value t69827; t69827 = ({ const Value t69828 = get(E2_36100, NM(1279), SITE(43280)); const Value t69829 = get(t69828, NM(307), SITE(43281)); if (t69829.none()) goto L69826; ({ const Value t69830[] = {P14_36217, Lh_36131, wideH_36139}; call(t69829, t69828, t69830, uint32_t(3)); }); }); L69826: t69827; });
(void)({ const Value t69831 = c2_36119; invoke(t69831, NM(38), SITE(43282), nullptr, uint32_t(0)); });
}
}
Value wide0_36142 = (truthy(({ const Value t69834 = own8_36107; !truthy(t69834) ? t69834 : Hd_36130; })) ? ({ const Value t69832 = global(NM(154), SITE(43283)); ({ const Value t69833[] = {made(SHAPE(11), {Value((std::ceil(num(Lh_36131)) + 2.0))}), Value(function(w4409, "", 2, {wideH_36139, Lh_36131, Value(zH_36132), E2_36100, w_36110, len2_36112, Ol_36120}, 2))}; invoke(t69832, NM(100), SITE(43284), t69833, uint32_t(2)); }); }) : null); Value wideOf2_36143 = ({ const Value t69837 = wide0_36142; !truthy(t69837) ? t69837 : ({ const Value t69835 = wide0_36142; ({ const Value t69836[] = {Value(function(w4410, "", 2, {wide0_36142}, 2))}; invoke(t69835, NM(16), SITE(43285), t69836, uint32_t(1)); }); }); }); Value liftH_36144 = (!truthy(wideOf2_36143) ? null : Value(function(w4411, "", 2, {Lh_36131, wideOf2_36143, form2_36140, E2_36100}, 2)));
Value lid6_36145 = null; Box* topH_36146 = box(null); double lineAt_36147 = 0.0;
if (truthy(liftH_36144)) {
{
double xN_36237 = 1424.0; double wN_36238 = (S37_36106 - xN_36237); double kN_36239 = ({ double t69838 = (wN_36238 / ((num(w_36110) * 1.04) + 4.0)); Jmin(t69838, (((S37_36106 / 2.0) - 6.0) / num(add(Lh_36131, Value(8.0))))); }); double cN_36240 = (xN_36237 + (wN_36238 / 2.0)); double yN_36241 = (TT_36108 - 3.0); double hN_36242 = std::ceil((num(add(Lh_36131, Value(8.0))) * kN_36239)); Value im_36243 = ({ const Value t69839 = c2_36119; ({ const Value t69840[] = {Value(wN_36238), Value((S37_36106 / 2.0))}; invoke(t69839, NM(628), SITE(43286), t69840, uint32_t(2)); }); }); Value D9_36244 = get(im_36243, NM(629), SITE(43287));
(void)({ const Value t69841 = D9_36244; ({ const Value t69842[] = {Value(255.0)}; invoke(t69841, NM(161), SITE(43288), t69842, uint32_t(1)); }); });
{ double i_36252 = 0.0;
for (; ({ double t69844 = i_36252; less(Value(t69844), lengthOf(D9_36244, SITE(43289)), 0); }); (void)(i_36252 = (i_36252 + 4.0))) {
(void)({ double t69847 = i_36252; ({ const double t69846 = ({ const double t69845 = 128.0; put(D9_36244, Value((i_36252 + 1.0)), Value(t69845)); t69845; }); put(D9_36244, Value(t69847), Value(t69846)); t69846; }); });
} }
double nx_36245 = std::ceil((wN_36238 / 2.0)); Value l_36246 = ({ const Value t69848[] = {Value(((nx_36245 + 2.0) * (hN_36242 + 2.0)))}; construct(global(NM(510), SITE(43290)), t69848, uint32_t(1)); });
{ double j_36253 = 0.0;
for (; (j_36253 < (hN_36242 + 2.0)); (j_36253 = (j_36253 + 1.0))) {
{ double i_36254 = 0.0;
for (; (i_36254 < (nx_36245 + 2.0)); (i_36254 = (i_36254 + 1.0))) {
(void)({ double t69854 = ({ double t69852 = (j_36253 * (nx_36245 + 2.0)); (t69852 + i_36254); }); ({ const Value t69853 = ({ const Value t69851[] = {Value(((i_36254 - 1.0) / kN_36239)), Value(((j_36253 - 1.0) / kN_36239))}; call(liftH_36144, undefined, t69851, uint32_t(2)); }); put(l_36246, Value(t69854), t69853); t69853; }); });
} }
} }

{ double j_36260 = 1.0;
for (; (j_36260 <= hN_36242); (j_36260 = (j_36260 + 1.0))) {
{ double i_36261 = 1.0;
for (; (i_36261 <= nx_36245); (i_36261 = (i_36261 + 1.0))) {
{
double q2_36262 = ({ double t69857 = (j_36260 * (nx_36245 + 2.0)); (t69857 + i_36261); }); double a3_36263 = ((({ Value t69858 = element(l_36246, (q2_36262 + 1.0)); (num(t69858) - num(element(l_36246, (q2_36262 - 1.0)))); }) * kN_36239) / 2.0); double b_36264 = ((({ Value t69859 = element(l_36246, ((q2_36262 + nx_36245) + 2.0)); (num(t69859) - num(element(l_36246, ((q2_36262 - nx_36245) - 2.0)))); }) * kN_36239) / 2.0); double Y_36265 = Jround((((S37_36106 / 2.0) - 3.0) - (j_36260 - 1.0))); double X_36266 = (i_36261 - 1.0);
if (((Y_36265 < 0.0) || (Y_36265 >= (S37_36106 / 2.0)))) {
continue;
}
if ((((cN_36240 - xN_36237) + X_36266) < wN_36238)) {
(void)f4412((std::floor((wN_36238 / 2.0)) + X_36266), Y_36265, a3_36263, b_36264, wN_36238, D9_36244);
}
if (truthy(({ const double t69860 = X_36266; !truthy(t69860) ? Value(t69860) : Value((((wN_36238 / 2.0) - X_36266) >= 0.0)); }))) {
(void)f4412((std::floor((wN_36238 / 2.0)) - X_36266), Y_36265, (-a3_36263), b_36264, wN_36238, D9_36244);
}
}
} }
} }
(void)({ const Value t69861 = c2_36119; ({ const Value t69862[] = {im_36243, Value(xN_36237), Value(S37_36106)}; invoke(t69861, NM(630), SITE(43291), t69862, uint32_t(3)); }); });
double k_36248 = (kN_36239 / kH_36134);
(void)(lid6_36145 = listed({Value(((cN_36240 - (num(xH_36135) * k_36248)) / S37_36106)), Value(((yN_36241 - (yH_36136 * k_36248)) / TT_36108)), Value(k_36248), Value(k_36248)}));
Box* z0_36249 = box(Value((num(len2_36112) - num(get(hood_36129->v, NM(235), SITE(43292))))));
while ((less(z0_36249->v, Value((zH_36132 + 1.0)), 1) && (({ Value t69863 = f4406(Value((num(z0_36249->v) - 3.0)), Ol_36120, len2_36112); (num(t69863) - num(f4406(z0_36249->v, Ol_36120, len2_36112))); }) < 0.9))) {
(z0_36249->v = Value((num(z0_36249->v) - 1.0)));
}
(void)(lineAt_36147 = num(z0_36249->v));
double n3_36250 = (std::floor((num(len2_36112) - num(z0_36249->v))) - 1.0);
Box* a2_36251 = box(({ const Value t69864 = global(NM(154), SITE(43293)); ({ const Value t69865[] = {made(SHAPE(11), {Value((n3_36250 + 1.0))}), Value(function(w4413, "", 2, {Ol_36120, Value(reinterpret_cast<uint64_t>(z0_36249), 0)}, 2))}; invoke(t69864, NM(100), SITE(43294), t69865, uint32_t(2)); }); }));
{ double p_36269 = 0.0;
for (; (p_36269 < 2.0); (p_36269 = (p_36269 + 1.0))) {
(void)(a2_36251->v = ({ const Value t69867 = a2_36251->v; ({ const Value t69868[] = {Value(function(w4414, "", 2, {Value(n3_36250), Value(reinterpret_cast<uint64_t>(a2_36251), 0)}, 2))}; invoke(t69867, NM(16), SITE(43295), t69868, uint32_t(1)); }); }));
} }
(void)(topH_36146->v = Value(function(w4415, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_36249), 0), Value(n3_36250), Value(zH_36132), Ol_36120, Value(reinterpret_cast<uint64_t>(a2_36251), 0)}, 2)));
}
}
if (truthy(({ const Value t69872 = ({ const Value t69871 = ({ const Value t69870 = ({ const Value t69869 = Ol_36120; !truthy(t69869) ? t69869 : Value(!equal(get(E2_36100, NM(1793), SITE(43296)), Value(0.0))); }); !truthy(t69870) ? t69870 : Value(!truthy(get(E2_36100, NM(635), SITE(43297)))); }); !truthy(t69871) ? t69871 : Value(!truthy(get(E2_36100, NM(1794), SITE(43298)))); }); !truthy(t69872) ? t69872 : Value(less(element(element(get(E2_36100, NM(1791), SITE(43299)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_36280 = ({ const Value t69873 = get(E2_36100, NM(1793), SITE(43300)); truthy(t69873) ? t69873 : Value(11.0); }); Value over21_36283 = ({ const Value t69874 = get(E2_36100, NM(655), SITE(43301)); truthy(t69874) ? t69874 : Value(90.0); }); Value runs5_36284 = listed({Value(array())}); Value P05_36285 = ({ const Value t69875 = trim_36102->v; truthy(t69875) ? t69875 : body3_36101; }); double wide4_36286 = std::ceil(((num(len2_36112) * 0.5) * kS_36114)); double y02_36287 = Jmax(0.0, std::floor(((sideY_36115 - 3.0) - ((h4_36111 * 1.06) * kS_36114)))); Value seen2_36288 = get(({ const Value t69876 = c2_36119; ({ const Value t69877[] = {Value(0.0), Value(y02_36287), Value(wide4_36286), Value((std::ceil(((sideY_36115 - 3.0) - ((num(over21_36283) - 4.0) * kS_36114))) - y02_36287))}; invoke(t69876, NM(1040), SITE(43302), t69877, uint32_t(4)); }); }), NM(629), SITE(43303));
{ double z_36298 = (num(len2_36112) * 0.02);
for (; ({ double t69879 = z_36298; (t69879 < (num(len2_36112) * 0.48)); }); (void)(z_36298 = (z_36298 + 2.0))) {
{
Value y_36299 = f4417(z_36298, E2_36100, Ol_36120, len2_36112); double k_36300 = (({ Value t69880 = f4417((z_36298 + 5.0), E2_36100, Ol_36120, len2_36112); (num(t69880) - num(f4417((z_36298 - 5.0), E2_36100, Ol_36120, len2_36112))); }) / 10.0);
if ((less(y_36299, add(over21_36283, Value(1.0)), 1) && (k_36300 > 0.13))) {
(void)({ const Value t69883 = ({ const Value t69881 = runs5_36284; ({ const Value t69882[] = {Value((-1.0))}; invoke(t69881, NM(53), SITE(43304), t69882, uint32_t(1)); }); }); ({ const Value t69884[] = {listed({Value(z_36298), y_36299, Value(((num(d_36280) * f4416(z_36298, E2_36100)) * Jhypot(1.0, k_36300)))})}; invoke(t69883, NM(2), SITE(43305), t69884, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t69885 = runs5_36284; ({ const Value t69886[] = {Value((-1.0))}; invoke(t69885, NM(53), SITE(43306), t69886, uint32_t(1)); }); }), SITE(43307)))) {
(void)({ const Value t69887 = runs5_36284; ({ const Value t69888[] = {Value(array())}; invoke(t69887, NM(2), SITE(43308), t69888, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t69889 = c2_36119; invoke(t69889, NM(31), SITE(43309), nullptr, uint32_t(0)); });
(void)({ const Value t69890 = c2_36119; ({ const Value t69891[] = {Value(kS_36114), Value(0.0), Value(0.0), Value((-kS_36114)), Value((3.0 * kS_36114)), Value((sideY_36115 - 3.0))}; invoke(t69890, NM(1039), SITE(43310), t69891, uint32_t(6)); }); });
for (Walk t69892(runs5_36284); t69892.next();) { Value l_36301 = t69892.now();
if (less(lengthOf(l_36301, SITE(43311)), Value(6.0), 1)) {
{
const Value t69895 = listOf(({ const Value t69893 = l_36301; ({ const Value t69894[] = {Value((-1.0))}; invoke(t69893, NM(53), SITE(43312), t69894, uint32_t(1)); }); })); Value z_36302 = element(t69895, 0.0); Value y_36303 = element(t69895, 1.0); Value v_36304 = element(t69895, 2.0);
(void)({ const Value t69896 = l_36301; ({ const Value t69897[] = {listed({add(z_36302, Value(7.0)), f4406(add(z_36302, Value(7.0)), Ol_36120, len2_36112), Value((num(v_36304) * 0.8))})}; invoke(t69896, NM(2), SITE(43313), t69897, uint32_t(1)); }); });
Value col_36305 = P05_36285;
{ double i_36306 = 0.0;
for (; ({ double t69899 = i_36306; (t69899 < (num(lengthOf(l_36301, SITE(43314))) - 1.0)); }); (i_36306 = (i_36306 + 1.0))) {
{
const Value t69900 = listOf(element(l_36301, i_36306)); Value a2_36307 = element(t69900, 0.0); Value b_36308 = element(t69900, 1.0); Value e_36309 = element(t69900, 2.0); const Value t69901 = listOf(element(l_36301, (i_36306 + 1.0))); Value a1_36310 = element(t69901, 0.0); Value b1_36311 = element(t69901, 1.0); Value e1_36312 = element(t69901, 2.0); double lo_36313 = ({ double t69902 = (num(b_36308) - num(e_36309)); Jmax(t69902, num(add(over21_36283, Value(0.5)))); }); double lo1_36314 = ({ double t69903 = (num(b1_36311) - num(e1_36312)); Jmax(t69903, num(add(over21_36283, Value(0.5)))); });
(void)(col_36305 = ({ const Value t69904 = f4418(a2_36307, (lo_36313 - 2.0), sideY_36115, kS_36114, y02_36287, wide4_36286, seen2_36288, P05_36285); truthy(t69904) ? t69904 : col_36305; }));
(void)({ const Value t69906 = ({ const Value t69905[] = {col_36305}; call(G.css5_3619, undefined, t69905, uint32_t(1)); }); set(c2_36119, NM(25), t69906, SITE(43315)); t69906; });
(void)({ const Value t69907 = c2_36119; invoke(t69907, NM(159), SITE(43316), nullptr, uint32_t(0)); });
(void)({ const Value t69908 = c2_36119; ({ const Value t69909[] = {a2_36307, add(b_36308, Value(3.0))}; invoke(t69908, NM(166), SITE(43317), t69909, uint32_t(2)); }); });
(void)({ const Value t69910 = c2_36119; ({ const Value t69911[] = {add(a1_36310, Value(0.4)), add(b1_36311, Value(3.0))}; invoke(t69910, NM(165), SITE(43318), t69911, uint32_t(2)); }); });
(void)({ const Value t69912 = c2_36119; ({ const Value t69913[] = {add(a1_36310, Value(0.4)), Value(lo1_36314)}; invoke(t69912, NM(165), SITE(43319), t69913, uint32_t(2)); }); });
(void)({ const Value t69914 = c2_36119; ({ const Value t69915[] = {a2_36307, Value(lo_36313)}; invoke(t69914, NM(165), SITE(43320), t69915, uint32_t(2)); }); });
(void)({ const Value t69916 = c2_36119; invoke(t69916, NM(164), SITE(43321), nullptr, uint32_t(0)); });
(void)({ const Value t69917 = c2_36119; invoke(t69917, NM(161), SITE(43322), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t69918 = c2_36119; invoke(t69918, NM(38), SITE(43323), nullptr, uint32_t(0)); });
}
}
Value V3_36150 = Value(array()); Value put6_36151 = Value(function(w4422, "put6", 5, {V3_36150, len2_36112}, 2));
if (truthy(get(E2_36100, NM(637), SITE(43324)))) {
{
double X_36325 = ((num(w_36110) * 0.54) + 1.0); double Y_36326 = (h4_36111 * 1.04);

(void)f4423((num(len2_36112) * 0.42), 0.0, 1.0, X_36325, Y_36326, put6_36151, V3_36150, len2_36112, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108);
(void)f4423((num(len2_36112) * 0.58), 1.0, (-1.0), X_36325, Y_36326, put6_36151, V3_36150, len2_36112, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108);
Value l_36328 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len2_36112}), listed({Value(0.0), Value(Y_36326), len2_36112}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_36326), len2_36112}), listed({Value(0.0), Value(Y_36326), Value(0.0)})});
for (Walk t69919(l_36328); t69919.next();) { Value p_36341 = t69919.now();
(void)({ Value t69921 = ({ Value t69920 = element(p_36341, 2.0); f4420(t69920, element(p_36341, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); }); f4422(p_36341, t69921, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V3_36150, len2_36112); });
}
}
} else {
{
Value O2_36342 = Ol_36120; Value W8_36343 = Value(function(w4425, "W8", 1, {E2_36100}, 2)); Value shut3_36344 = ({ const Value t69927 = ({ const Value t69924 = ({ const Value t69923 = ({ const Value t69922 = get(side7_36099, NM(94), SITE(43325)); !truthy(t69922) ? t69922 : Value(!truthy(get(E2_36100, NM(635), SITE(43326)))); }); !truthy(t69923) ? t69923 : Value(!truthy(get(E2_36100, NM(1794), SITE(43327)))); }); !truthy(t69924) ? t69924 : Value(!truthy(get(E2_36100, NM(1792), SITE(43328)))); }); !truthy(t69927) ? t69927 : Value(!truthy(({ const Value t69925 = get(side7_36099, NM(583), SITE(43329)); ({ const Value t69926[] = {Value(function(w4426, "", 1, {E2_36100, len2_36112}, 2))}; invoke(t69925, NM(55), SITE(43330), t69926, uint32_t(1)); }); }))); }); Value sill3_36345 = (truthy(shut3_36344) ? element(({ const Value t69930 = ({ const Value t69928 = global(NM(154), SITE(43331)); ({ const Value t69929[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w4427, "", 2, {O2_36342, len2_36112}, 2))}; invoke(t69928, NM(100), SITE(43332), t69929, uint32_t(2)); }); }); ({ const Value t69931[] = {Value(function(w4428, "", 2, {}, 2))}; invoke(t69930, NM(67), SITE(43333), t69931, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base10_36346 = (truthy(shut3_36344) ? Value(Jmin(num(element(element(get(E2_36100, NM(1791), SITE(43334)), 0.0), 1.0)), Jmax(12.0, num(sill3_36345)))) : element(element(get(E2_36100, NM(1791), SITE(43335)), 0.0), 1.0)); Value roof4_36347 = element(({ const Value t69932 = get(E2_36100, NM(1791), SITE(43336)); ({ const Value t69933[] = {Value((-1.0))}; invoke(t69932, NM(53), SITE(43337), t69933, uint32_t(1)); }); }), 1.0); Value bay4_36348 = ({ Value t69935; t69935 = ({ const Value t69936 = get(E2_36100, NM(1794), SITE(43338)); if (t69936.none()) goto L69934; get(t69936, NM(7), SITE(43339)); }); L69934: t69935; }); Value xs_36349 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_36387 = 1.0;
for (; (i_36387 < 36.0); (i_36387 = (i_36387 + 1.0))) {
(void)({ const Value t69938 = xs_36349; ({ const Value t69939[] = {Value((0.06 + ((0.88 * i_36387) / 36.0)))}; invoke(t69938, NM(2), SITE(43340), t69939, uint32_t(1)); }); });
} }
(void)({ const Value t69940 = xs_36349; ({ const Value t69941[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t69940, NM(2), SITE(43341), t69941, uint32_t(6)); }); });
if (truthy(liftH_36144)) {
{
Value b_36388 = ({ const Value t69942 = get(E2_36100, NM(100), SITE(43342)); truthy(t69942) ? t69942 : Value(0.0); }); Value l_36389 = Value(array());
{ double z_36390 = (zH_36132 + 2.0);
for (; ({ double t69945 = z_36390; (t69945 < (num(len2_36112) - 6.0)); }); (void)(z_36390 = ({ double t69943 = z_36390; (t69943 + ((z_36390 < (zH_36132 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t69946 = l_36389; ({ const Value t69947[] = {Value(({ double t69948 = (z_36390 - num(b_36388)); (t69948 / (num(len2_36112) - num(b_36388))); }))}; invoke(t69946, NM(2), SITE(43343), t69947, uint32_t(1)); }); });
} }
for (Walk t69949(l_36389); t69949.next();) { Value u_36391 = t69949.now();
if (truthy(({ const Value t69950 = xs_36349; ({ const Value t69951[] = {Value(function(w4429, "", 1, {u_36391}, 2))}; invoke(t69950, NM(304), SITE(43344), t69951, uint32_t(1)); }); }))) {
(void)({ const Value t69952 = xs_36349; ({ const Value t69953[] = {u_36391}; invoke(t69952, NM(2), SITE(43345), t69953, uint32_t(1)); }); });
}
}
(void)({ const Value t69954 = xs_36349; ({ const Value t69955[] = {Value(function(w4430, "", 2, {}, 2))}; invoke(t69954, NM(67), SITE(43346), t69955, uint32_t(1)); }); });
}
}

Box* hem_36351 = box(null);
if (truthy(({ const Value t69956 = shut3_36344; !truthy(t69956) ? t69956 : Value(!truthy(get(E2_36100, NM(652), SITE(43347)))); }))) {
{
double b_36400 = 1000000000.0;
{ double z_36401 = 1.0;
for (; (z_36401 < 18.0); (z_36401 = (z_36401 + 1.0))) {
(void)(b_36400 = ({ double t69962 = b_36400; Jmin(t69962, num(element(({ const Value t69958 = O2_36342; ({ const Value t69959[] = {({ Value t69961 = ({ const Value t69960 = get(E2_36100, NM(100), SITE(43348)); truthy(t69960) ? t69960 : Value(0.0); }); add(t69961, Value(z_36401)); })}; invoke(t69958, NM(53), SITE(43349), t69959, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_36351->v = listed({add(({ const Value t69963 = get(E2_36100, NM(100), SITE(43350)); truthy(t69963) ? t69963 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base10_36346), b_36400))}));
}
}
double M7_36352 = 12.0; Value TOP13_36353 = (truthy(liftH_36144) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_36354 = ({ const Value t69964 = get(E2_36100, NM(100), SITE(43351)); truthy(t69964) ? t69964 : Value(0.0); }); Value ring6_36356 = ({ const Value t69965 = xs_36349; ({ const Value t69966[] = {Value(function(w4433, "", 1, {back0_36354, len2_36112, E2_36100, Value(M7_36352), W8_36343, TOP13_36353, O2_36342, Value(reinterpret_cast<uint64_t>(topH_36146), 0), base10_36346, Value(reinterpret_cast<uint64_t>(hem_36351), 0), roof4_36347, bay4_36348}, 2))}; invoke(t69965, NM(16), SITE(43352), t69966, uint32_t(1)); }); });
Value n3_36357 = lengthOf(ring6_36356, SITE(43353)); Value m3_36358 = lengthOf(element(ring6_36356, 0.0), SITE(43354)); Value nor_36359 = ({ const Value t69967 = ring6_36356; ({ const Value t69968[] = {Value(function(w4434, "", 2, {ring6_36356, n3_36357, m3_36358, Value(M7_36352)}, 2))}; invoke(t69967, NM(16), SITE(43355), t69968, uint32_t(1)); }); });
const Value t69970 = listOf(({ const Value t69969 = get(E2_36100, NM(743), SITE(43356)); truthy(t69969) ? t69969 : listed({Value(17.0), Value(33.0)}); })); Value pz_36360 = element(t69970, 0.0); Value py2_36361 = element(t69970, 1.0);
Value open11_36363 = ({ const Value t69971 = get(side7_36099, NM(583), SITE(43357)); ({ const Value t69972[] = {Value(function(w4439, "", 1, {E2_36100, len2_36112}, 2))}; invoke(t69971, NM(52), SITE(43358), t69972, uint32_t(1)); }); });
Value face4_36365 = Value(function(w4442, "face4", 9, {open11_36363, E2_36100, len2_36112, big3_36103, side7_36099, Value(reinterpret_cast<uint64_t>(trim_36102), 0), bay4_36348, Hd_36130, Value(zH_36132), uH_36137, put6_36151, pz_36360, py2_36361, V3_36150, Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108), Value(kS_36114)}, 2));
if ((!truthy(lengthOf(open11_36363, SITE(43359))) && !truthy(get(side7_36099, NM(276), SITE(43360))))) {
{ double i_36465 = 0.0;
for (; less(Value(i_36465), n3_36357, 0); (i_36465 = (i_36465 + 1.0))) {
{ double j_36466 = 1.0;
for (; (j_36466 < M7_36352); (j_36466 = (j_36466 + 1.0))) {
{
const Value t69976 = listOf(({ Value t69975 = element(ring6_36356, i_36465); element(t69975, j_36466); })); Value x_36467 = element(t69976, 0.0); Value y_36468 = element(t69976, 1.0); Value z_36469 = element(t69976, 2.0);
if (less(x_36467, Value(1.0), 1)) {
(void)({ Value t69985 = element(nor_36359, i_36465); double t69986 = j_36466; ({ const Value t69984 = ({ const Value t69977[] = {listed({Value(1.0), ({ const Value t69978[] = {Value((({ Value t69979 = f4450(Value((num(y_36468) - 2.0)), z_36469, W8_36343, E2_36100, len2_36112); (num(t69979) - num(f4450(add(y_36468, Value(2.0)), z_36469, W8_36343, E2_36100, len2_36112))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_222, undefined, t69978, uint32_t(3)); }), Value(({ Value t69983 = ({ const Value t69980[] = {Value((({ Value t69981 = f4450(y_36468, Value((num(z_36469) - 2.0)), W8_36343, E2_36100, len2_36112); (num(t69981) - num(f4450(y_36468, add(z_36469, Value(2.0)), W8_36343, E2_36100, len2_36112))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_222, undefined, t69980, uint32_t(3)); }); (num(t69983) - (truthy(i_36465) ? (({ double t69982 = i_36465; (t69982 == (num(n3_36357) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_3622, undefined, t69977, uint32_t(1)); }); put(t69985, Value(t69986), t69984); t69984; }); });
}
}
} }
} }
}
Value X__36367 = Value(function(w4452, "X_", 2, {W8_36343, E2_36100, len2_36112}, 2)); Value skin3_36368 = (truthy(({ const Value t69989 = lengthOf(open11_36363, SITE(43363)); truthy(t69989) ? t69989 : get(side7_36099, NM(276), SITE(43364)); })) ? null : ({ const Value t69987[] = {made(SHAPE(651), {W8_36343, X__36367, Value(function(w4453, "plan", 1, {E2_36100, len2_36112}, 2)), len2_36112, back0_36354, base10_36346, roof4_36347, ({ const Value t69988 = get(E2_36100, NM(655), SITE(43361)); truthy(t69988) ? t69988 : Value(90.0); }), get(E2_36100, NM(1782), SITE(43362))})}; call(G.seams_6663, undefined, t69987, uint32_t(1)); })); Value kind3_36369 = Value(array());
if (truthy(skin3_36368)) {
{ double i_36477 = 0.0;
for (; ({ double t69991 = i_36477; (t69991 < (num(n3_36357) - 1.0)); }); (i_36477 = (i_36477 + 1.0))) {
{
Value a2_36478 = ({ Value t69992 = element(nor_36359, i_36477); element(t69992, (num(m3_36358) - 1.0)); }); Value b_36479 = ({ Value t69993 = element(nor_36359, (i_36477 + 1.0)); element(t69993, (num(m3_36358) - 1.0)); }); Value N8_36480 = ({ const Value t69994[] = {listed({Value(0.0), ({ Value t69995 = element(a2_36478, 1.0); add(t69995, element(b_36479, 1.0)); }), ({ Value t69996 = element(a2_36478, 2.0); add(t69996, element(b_36479, 2.0)); })})}; call(G.norm2_3622, undefined, t69994, uint32_t(1)); }); double y_36481 = (num(({ Value t69999 = element(({ Value t69997 = element(ring6_36356, i_36477); element(t69997, (num(m3_36358) - 1.0)); }), 1.0); add(t69999, element(({ Value t69998 = element(ring6_36356, (i_36477 + 1.0)); element(t69998, (num(m3_36358) - 1.0)); }), 1.0)); })) / 2.0); bool over21_36482 = less(Value(y_36481), add(({ const Value t70000 = get(E2_36100, NM(655), SITE(43365)); truthy(t70000) ? t70000 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t70001 = kind3_36369; ({ const Value t70002[] = {Value((({ double t70006 = (-num(element(N8_36480, 2.0))); less(Value(t70006), (over21_36482 ? ({ const Value t70004 = get(E2_36100, NM(639), SITE(43366)); truthy(t70004) ? t70004 : Value(0.2); }) : ({ const Value t70005 = get(E2_36100, NM(418), SITE(43367)); truthy(t70005) ? t70005 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_36480, 2.0), Value((over21_36482 ? 0.16 : 0.5)), 1) && (({ Value t70003 = element(N8_36480, 2.0); less(t70003, Value((num(element(N8_36480, 1.0)) * 0.9)), 1); }) || over21_36482)) ? 2.0 : 0.0)))}; invoke(t70001, NM(2), SITE(43368), t70002, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_36368)) {
{
Value e_36483 = ({ const Value t70007 = kind3_36369; ({ const Value t70008[] = {Value(0.0)}; invoke(t70007, NM(357), SITE(43369), t70008, uint32_t(1)); }); }); Value g_36484 = ({ const Value t70009 = kind3_36369; ({ const Value t70010[] = {Value(1.0), e_36483}; invoke(t70009, NM(357), SITE(43370), t70010, uint32_t(2)); }); });
if (((less(e_36483, Value(0.0), 1) && less(g_36484, Value(0.0), 1)) && ({ Value t70011 = f4451(g_36484, ring6_36356); less(t70011, Value((num(len2_36112) / 2.0)), 0); }))) {
{ double i_36485 = 0.0;
for (; less(Value(i_36485), e_36483, 0); (i_36485 = (i_36485 + 1.0))) {
{
Value a2_36486 = ({ Value t70013 = element(nor_36359, i_36485); element(t70013, (num(m3_36358) - 1.0)); }); Value b_36487 = ({ Value t70014 = element(nor_36359, (i_36485 + 1.0)); element(t70014, (num(m3_36358) - 1.0)); }); Value N8_36488 = ({ const Value t70015[] = {listed({Value(0.0), ({ Value t70016 = element(a2_36486, 1.0); add(t70016, element(b_36487, 1.0)); }), ({ Value t70017 = element(a2_36486, 2.0); add(t70017, element(b_36487, 2.0)); })})}; call(G.norm2_3622, undefined, t70015, uint32_t(1)); });
if (({ double t70019 = (-num(element(N8_36488, 2.0))); less(Value(t70019), ({ const Value t70018 = get(E2_36100, NM(418), SITE(43371)); truthy(t70018) ? t70018 : Value(0.6); }), 0); })) {
(void)({ const double t70020 = 0.0; put(kind3_36369, Value(i_36485), Value(t70020)); t70020; });
}
}
} }
}
}
}
if (truthy(liftH_36144)) {
{

double i_36490 = (num(n3_36357) - 1.0);
while (((i_36490 > 0.0) && ({ Value t70021 = f4451(Value(i_36490), ring6_36356); less(t70021, Value((num(len2_36112) - (num(get(hood_36129->v, NM(235), SITE(43372))) * 0.55))), 1); }))) {
(i_36490 = (i_36490 - 1.0));
}
while ((((i_36490 > 0.0) && !f4454(i_36490, skin3_36368, kind3_36369, nor_36359, m3_36358, ring6_36356, E2_36100)) && less(f4451(Value(i_36490), ring6_36356), Value((zH_36132 - 6.0)), 1))) {
(i_36490 = (i_36490 - 1.0));
}
(void)({ Value t70025 = hood_36129->v; ({ const double t70024 = ({ double t70023 = ({ Value t70022 = f4451(Value((i_36490 + 1.0)), ring6_36356); Jmax(num(t70022), (lineAt_36147 + 4.0)); }); (t70023 - (num(len2_36112) - num(get(hood_36129->v, NM(235), SITE(43373))))); }); set(t70025, NM(188), Value(t70024), SITE(43374)); t70024; }); });
for (Walk t70026(ring6_36356); t70026.next();) { Value l_36496 = t70026.now();
{ double j_36497 = (M7_36352 + 1.0);
for (; less(Value(j_36497), m3_36358, 0); (j_36497 = (j_36497 + 1.0))) {
if (({ Value t70028 = element(element(l_36496, j_36497), 2.0); less(t70028, Value((num(f4451(Value((i_36490 + 1.0)), ring6_36356)) - 0.1)), 1); })) {
(void)({ const Value t70029 = element(l_36496, j_36497); const Value t70030 = Value(1.0); const Value t70031 = element(t70029, t70030); const Value t70032 = add(t70031, ({ const Value t70033[] = {element(element(l_36496, j_36497), 0.0), Value((num(element(element(l_36496, j_36497), 2.0)) - zH_36132))}; call(liftH_36144, undefined, t70033, uint32_t(2)); })); put(t70029, t70030, t70032); t70032; });
}
} }
}
}
}


if (truthy(skin3_36368)) {
{
Value us_36530 = ({ const Value t70034 = xs_36349; ({ const Value t70035[] = {Value(function(w4468, "", 1, {back0_36354, len2_36112}, 2))}; invoke(t70034, NM(16), SITE(43375), t70035, uint32_t(1)); }); }); Value edge5_36531 = Value(function(w4469, "edge5", 1, {n3_36357, us_36530, kind3_36369, Hd_36130, Value(zH_36132), own8_36107, bay4_36348, skin3_36368, O2_36342, len2_36112, Value(reinterpret_cast<uint64_t>(topH_36146), 0), base10_36346, E2_36100, Value(reinterpret_cast<uint64_t>(hem_36351), 0), roof4_36347}, 2));
(void)({ const Value t70036 = get(skin3_36368, NM(13), SITE(43376)); set(edge5_36531, NM(428), t70036, SITE(43377)); t70036; });
Value Y_36532 = ({ const Value t70037 = global(NM(154), SITE(43378)); ({ const Value t70038[] = {made(SHAPE(11), {Value((std::ceil((num(roof4_36347) - num(base10_36346))) + 1.0))}), Value(function(w4470, "", 2, {base10_36346}, 2))}; invoke(t70037, NM(100), SITE(43379), t70038, uint32_t(2)); }); }); Value fst_36534 = f4471(1.0, Y_36532, len2_36112, back0_36354, base10_36346, O2_36342, topH_36146, E2_36100, hem_36351, roof4_36347, bay4_36348); Value lst_36535 = f4471((-1.0), Y_36532, len2_36112, back0_36354, base10_36346, O2_36342, topH_36146, E2_36100, hem_36351, roof4_36347, bay4_36348);
Value joints_36537 = Value(array());
{ double i_36560 = 1.0;
for (; ({ double t70040 = i_36560; (t70040 < (num(n3_36357) - 1.0)); }); (i_36560 = (i_36560 + 1.0))) {
if (((({ Value t70041 = element(us_36530, i_36560); less(t70041, Value((num(len2_36112) / 2.0)), 0); }) && ({ Value t70042 = element(kind3_36369, i_36560); !equal(t70042, element(kind3_36369, (i_36560 - 1.0))); })) && equal(({ Value t70043 = element(kind3_36369, i_36560); add(t70043, element(kind3_36369, (i_36560 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t70044 = joints_36537; ({ const Value t70045[] = {listed({element(({ Value t70046 = element(ring6_36356, i_36560); element(t70046, (num(m3_36358) - 1.0)); }), 1.0), Value((truthy(element(kind3_36369, i_36560)) ? (-1.0) : 1.0))})}; invoke(t70044, NM(2), SITE(43380), t70045, uint32_t(1)); }); });
}
} }
(void)({ const Value t70047[] = {c2_36119, made(SHAPE(652), {get(side7_36099, NM(94), SITE(43381)), Value(S37_36106), Value(std::floor((sideY_36115 + (2.0 * th2_36117)))), made(SHAPE(653), {Value(kS_36114), Value((3.0 * kS_36114)), Value((sideY_36115 - 3.0))}), len2_36112, base10_36346, ({ const Value t70048 = get(E2_36100, NM(655), SITE(43382)); truthy(t70048) ? t70048 : Value(90.0); }), body3_36101, trim_36102->v, ({ const Value t70050 = ({ const Value t70049 = get(E2_36100, NM(497), SITE(43383)); truthy(t70049) ? t70049 : get(E2_36100, NM(655), SITE(43384)); }); truthy(t70050) ? t70050 : Value(90.0); }), edge5_36531, f4473(fst_36534, base10_36346), f4473(lst_36535, base10_36346), ({ const Value t70051 = get(E2_36100, NM(743), SITE(43385)); truthy(t70051) ? t70051 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t70052 = get(E2_36100, NM(97), SITE(43386)); truthy(t70052) ? t70052 : Value(array()); }), joints_36537, (truthy(get(E2_36100, NM(652), SITE(43387))) ? Value(function(w4475, "", 1, {E2_36100, O2_36342}, 2)) : (truthy(hem_36351->v) ? Value(function(w4476, "", 1, {O2_36342, Value(reinterpret_cast<uint64_t>(hem_36351), 0)}, 2)) : null)), listed({made(SHAPE(654), {Value(kE_36118), Value(((sideY_36115 + th2_36117) - 2.0)), Value((tw_36116 / 2.0)), Value(1.0), listed({Value((tw_36116 / 2.0)), Value((tw_36116 * 1.5)), Value((tw_36116 * 2.5))}), get(skin3_36368, NM(555), SITE(43388)), Value(function(w4477, "wide", 1, {X__36367, skin3_36368, W8_36343, E2_36100, len2_36112}, 2))}), made(SHAPE(654), {Value(kE_36118), Value(((sideY_36115 + (2.0 * th2_36117)) - 2.0)), Value((tw_36116 / 2.0)), Value((-1.0)), listed({Value((tw_36116 / 2.0)), Value((tw_36116 * 1.5))}), get(skin3_36368, NM(359), SITE(43389)), Value(function(w4478, "wide", 1, {X__36367, skin3_36368, W8_36343, E2_36100, len2_36112}, 2))})})})}; call(G.weld_6665, undefined, t70047, uint32_t(2)); });
for (Walk t70053(({ const Value t70054 = get(E2_36100, NM(1795), SITE(43390)); truthy(t70054) ? t70054 : Value(array()); })); t70053.next();) { Value g_36565 = t70053.now();
{
(void)({ const Value t70055 = c2_36119; ({ const Value t70056[] = {Value(kS_36114), Value(0.0), Value(0.0), Value((-kS_36114)), Value((3.0 * kS_36114)), Value((sideY_36115 - 3.0))}; invoke(t70055, NM(1039), SITE(43391), t70056, uint32_t(6)); }); });
(void)({ const Value t70059 = ({ const Value t70057[] = {({ const Value t70058[] = {get(g_36565, NM(128), SITE(43392)), body3_36101}; call(G.ruby_1275, undefined, t70058, uint32_t(2)); })}; call(G.css5_3619, undefined, t70057, uint32_t(1)); }); set(c2_36119, NM(25), t70059, SITE(43393)); t70059; });
(void)({ const Value t70060 = c2_36119; invoke(t70060, NM(159), SITE(43394), nullptr, uint32_t(0)); });
for (Walk t70061(get(g_36565, NM(53), SITE(43395))); t70061.next();) { const Value t70062 = listOf(t70061.now()); Value z_36566 = element(t70062, 0.0); Value y_36567 = element(t70062, 1.0);
(void)({ const Value t70063 = c2_36119; ({ const Value t70064[] = {z_36566, y_36567}; invoke(t70063, NM(165), SITE(43396), t70064, uint32_t(2)); }); });
}
(void)({ const Value t70065 = c2_36119; invoke(t70065, NM(164), SITE(43397), nullptr, uint32_t(0)); });
(void)({ const Value t70066 = c2_36119; invoke(t70066, NM(161), SITE(43398), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t70067 = trim_36102->v; !truthy(t70067) ? t70067 : get(E2_36100, NM(821), SITE(43399)); }))) {
{
{ double e_36568 = 1.0;
for (; ({ double t70069 = e_36568; less(Value(t70069), lengthOf(get(E2_36100, NM(821), SITE(43400)), SITE(43401)), 0); }); (e_36568 = (e_36568 + 1.0))) {
if (less(element(({ Value t70070 = get(E2_36100, NM(821), SITE(43402)); element(t70070, e_36568); }), 1.0), Value(60.0), 0)) {
{
const Value t70072 = listOf(({ Value t70071 = get(E2_36100, NM(821), SITE(43403)); element(t70071, (e_36568 - 1.0)); })); Value z0_36569 = element(t70072, 0.0); Value x02_36570 = element(t70072, 1.0); const Value t70074 = listOf(({ Value t70073 = get(E2_36100, NM(821), SITE(43404)); element(t70073, e_36568); })); Value z1_36571 = element(t70074, 0.0); Value x12_36572 = element(t70074, 1.0); double L3_36573 = ({ double t70075 = (num(z1_36571) - num(z0_36569)); Jhypot(t70075, (num(x12_36572) - num(x02_36570))); }); double N8_36574 = std::floor((L3_36573 / 9.0)); double dz_36575 = ((num(z1_36571) - num(z0_36569)) / L3_36573); double dx_36576 = ((num(x12_36572) - num(x02_36570)) / L3_36573);
{ double q2_36585 = 0.0;
for (; (q2_36585 < N8_36574); (q2_36585 = (q2_36585 + 1.0))) {
for (Walk t70077(listed({Value(1.0), Value((-1.0))})); t70077.next();) { Value s2_36586 = t70077.now();
{
Value a2_36587 = listed({add(z0_36569, Value((dz_36575 * ((q2_36585 * 9.0) + 2.0)))), add(x02_36570, Value((dx_36576 * ((q2_36585 * 9.0) + 2.0))))}); Value b_36588 = listed({add(element(a2_36587, 0.0), Value((dz_36575 * 5.0))), add(element(a2_36587, 1.0), Value((dx_36576 * 5.0)))}); Value l_36589 = ({ const Value t70078 = listed({listed({a2_36587, Value((-1.2))}), listed({b_36588, Value((-1.2))}), listed({b_36588, Value(1.2)}), listed({a2_36587, Value(1.2)})}); ({ const Value t70079[] = {Value(function(w4481, "", 1, {Value(dx_36576), Value(dz_36575), s2_36586, n3_36357, m3_36358, Value(M7_36352), ring6_36356}, 2))}; invoke(t70078, NM(16), SITE(43405), t70079, uint32_t(1)); }); }); Value g_36590 = s2_36586;
for (Walk t70080((less(g_36590, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t70080.next();) { Value i_36595 = t70080.now();
(void)({ Value t70081 = element(l_36589, i_36595); Value t70082 = listed({Value((18.0 / S37_36106)), Value(((S37_36106 - 6.0) / TT_36108))}); f4422(t70081, t70082, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_36150, len2_36112); });
}
}
}
} }
}
}
} }
}
}
Value flip4_36372 = Value(function(w4482, "flip4", 1, {}, 2));
for (Walk t70083(listed({Value(1.0), Value((-1.0))})); t70083.next();) { Value sx_36597 = t70083.now();
{
Value q2_36598 = (less(sx_36597, Value(0.0), 1) ? Value(function(w4483, "", 1, {}, 2)) : flip4_36372);
{ double i_36600 = 0.0;
for (; ({ double t70085 = i_36600; (t70085 < (num(n3_36357) - 1.0)); }); (i_36600 = (i_36600 + 1.0))) {
{ double j_36601 = 0.0;
for (; ({ double t70087 = j_36601; (t70087 < (num(m3_36358) - 1.0)); }); (j_36601 = (j_36601 + 1.0))) {
{
Value l_36602 = listed({listed({Value(i_36600), Value(j_36601)}), listed({Value(i_36600), Value((j_36601 + 1.0))}), listed({Value((i_36600 + 1.0)), Value((j_36601 + 1.0))}), listed({Value((i_36600 + 1.0)), Value(j_36601)})});
if (truthy(skin3_36368)) {
(void)({ Value t70090 = ({ const Value t70088 = l_36602; ({ const Value t70089[] = {Value(function(w4484, "", 1, {q2_36598, ring6_36356, nor_36359}, 2))}; invoke(t70088, NM(16), SITE(43406), t70089, uint32_t(1)); }); }); double t70091 = i_36600; f4462(t70090, sx_36597, t70091, j_36601, trim_36102, E2_36100, kind3_36369, M7_36352, skin3_36368, own8_36107, zH_36132, bay4_36348, Hd_36130, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117); });
} else {
(void)({ Arr* t70092 = array(3); spread(t70092, ({ const Value t70093 = l_36602; ({ const Value t70094[] = {Value(function(w4485, "", 1, {q2_36598, ring6_36356}, 2))}; invoke(t70093, NM(16), SITE(43407), t70094, uint32_t(1)); }); })); spread(t70092, ({ const Value t70095 = l_36602; ({ const Value t70096[] = {Value(function(w4486, "", 1, {q2_36598, nor_36359}, 2))}; invoke(t70095, NM(16), SITE(43408), t70096, uint32_t(1)); }); })); t70092->push(sx_36597); const Value t70092r = call(face4_36365, undefined, t70092->a, uint32_t(t70092->n)); keep(t70092); t70092r; });
}
}
} }
} }
if (truthy(({ const Value t70097 = own8_36107; !truthy(t70097) ? t70097 : Hd_36130; }))) {
{
{ double i_36609 = 0.0;
for (; ({ double t70099 = i_36609; (t70099 < (num(n3_36357) - 1.0)); }); (i_36609 = (i_36609 + 1.0))) {
if (less(f4451(Value(i_36609), ring6_36356), Value(zH_36132), 1)) {
{ double j_36610 = (M7_36352 - 2.0);
for (; (j_36610 < (M7_36352 + 2.0)); (j_36610 = (j_36610 + 1.0))) {
{
Value l_36611 = ({ const Value t70101 = listed({listed({Value(i_36609), Value(j_36610)}), listed({Value(i_36609), Value((j_36610 + 1.0))}), listed({Value((i_36609 + 1.0)), Value((j_36610 + 1.0))}), listed({Value((i_36609 + 1.0)), Value(j_36610)})}); ({ const Value t70102[] = {Value(function(w4487, "", 1, {q2_36598, ring6_36356, nor_36359}, 2))}; invoke(t70101, NM(16), SITE(43409), t70102, uint32_t(1)); }); });
(void)f4455(l_36611, Value(0.0), sx_36597, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
}
} }
}
} }
}
}
for (Walk t70103(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_36357) - 1.0)), Value(1.0), Value(1.0)})})); t70103.next();) { const Value t70104 = listOf(t70103.now()); Value i_36615 = element(t70104, 0.0); Value r_36616 = element(t70104, 1.0); Value dir_36617 = element(t70104, 2.0);
{ double j_36618 = 0.0;
for (; ({ double t70106 = j_36618; (t70106 < (num(m3_36358) - 1.0)); }); (j_36618 = (j_36618 + 1.0))) {
{
Value a2_36619 = ({ const Value t70107[] = {({ Value t70108 = element(ring6_36356, i_36615); element(t70108, j_36618); })}; call(q2_36598, undefined, t70107, uint32_t(1)); }); Value b_36620 = ({ const Value t70109[] = {({ Value t70110 = element(ring6_36356, i_36615); element(t70110, (j_36618 + 1.0)); })}; call(q2_36598, undefined, t70109, uint32_t(1)); }); Value e_36621 = listed({Value(0.0), element(b_36620, 1.0), element(a2_36619, 2.0)}); Value g_36622 = listed({Value(0.0), element(a2_36619, 1.0), element(a2_36619, 2.0)}); Value l_36624 = listed({a2_36619, b_36620, e_36621, a2_36619, e_36621, g_36622}); bool bent2_36625 = less(({ const Value t70111[] = {get(E2_36100, NM(445), SITE(43410)), Value((truthy(i_36615) ? 1.0 : 0.0))}; call(G.line4_3621, undefined, t70111, uint32_t(2)); }), Value(0.975), 0); Value na_36626 = ({ const Value t70112[] = {({ Value t70113 = element(nor_36359, i_36615); element(t70113, j_36618); })}; call(q2_36598, undefined, t70112, uint32_t(1)); }); Value nb_36627 = ({ const Value t70114[] = {({ Value t70115 = element(nor_36359, i_36615); element(t70115, (j_36618 + 1.0)); })}; call(q2_36598, undefined, t70114, uint32_t(1)); });
if (((num(sx_36597) * num(dir_36617)) > 0.0)) {
(void)({ const Value t70116 = l_36624; invoke(t70116, NM(201), SITE(43411), nullptr, uint32_t(0)); });
}
for (Walk t70117(l_36624); t70117.next();) { Value p_36629 = t70117.now();
(void)({ Value t70119 = f4488(p_36629, r_36616, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); double t70120 = (truthy(r_36616) ? 2.0 : 1.0); f4422(p_36629, t70119, Value(0.0), Value(t70120), ((bent2_36625 && equal(p_36629, a2_36619)) ? na_36626 : ((bent2_36625 && equal(p_36629, b_36620)) ? nb_36627 : ({ const Value t70118[] = {listed({Value((num(element(p_36629, 0.0)) * 0.004)), Value(0.0), dir_36617})}; call(G.norm2_3622, undefined, t70118, uint32_t(1)); }))), V3_36150, len2_36112); });
}
}
} }
}
{ double i_36630 = 0.0;
for (; ({ double t70122 = i_36630; (t70122 < (num(n3_36357) - 1.0)); }); (i_36630 = (i_36630 + 1.0))) {
{
Value a2_36631 = ({ const Value t70123[] = {element(element(ring6_36356, i_36630), 0.0)}; call(q2_36598, undefined, t70123, uint32_t(1)); }); Value b_36632 = ({ const Value t70124[] = {element(element(ring6_36356, (i_36630 + 1.0)), 0.0)}; call(q2_36598, undefined, t70124, uint32_t(1)); }); Value l_36633 = listed({a2_36631, b_36632, listed({Value(0.0), element(b_36632, 1.0), element(b_36632, 2.0)}), a2_36631, listed({Value(0.0), element(b_36632, 1.0), element(b_36632, 2.0)}), listed({Value(0.0), element(a2_36631, 1.0), element(a2_36631, 2.0)})});
if (less(sx_36597, Value(0.0), 0)) {
(void)({ const Value t70125 = l_36633; invoke(t70125, NM(201), SITE(43412), nullptr, uint32_t(0)); });
}
double wall4_36634 = (({ double t70129 = std::fabs(({ Value t70127 = element(b_36632, 1.0); (num(t70127) - num(element(a2_36631, 1.0))); })); (t70129 > (std::fabs(({ Value t70128 = element(b_36632, 2.0); (num(t70128) - num(element(a2_36631, 2.0))); })) * 0.8)); }) ? (({ double t70126 = i_36630; (t70126 < (num(n3_36357) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t70130(l_36633); t70130.next();) { Value p_36635 = t70130.now();
if (truthy(wall4_36634)) {
(void)({ Value t70132 = ({ Value t70131 = ((wall4_36634 == 2.0) ? Value((-num(element(p_36635, 0.0)))) : element(p_36635, 0.0)); f4421(t70131, element(p_36635, 1.0), Value((wall4_36634 - 1.0)), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); }); f4422(p_36635, t70132, Value(0.0), Value(wall4_36634), listed({Value(0.0), Value(0.0), Value(((wall4_36634 == 2.0) ? 1.0 : (-1.0)))}), V3_36150, len2_36112); });
} else {
(void)({ Value t70133 = listed({Value(0.0), Value(0.0)}); f4422(p_36635, t70133, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_36150, len2_36112); });
}
}
}
} }
}
}
if (truthy(({ const Value t70134 = shut3_36344; !truthy(t70134) ? t70134 : get(E2_36100, NM(652), SITE(43413)); }))) {
{
double last4_36636 = num(({ const Value t70135 = global(NM(14), SITE(43414)); ({ Arr* t70136 = array(2); t70136->push(add(back0_36354, Value(38.0))); spread(t70136, ({ const Value t70137 = get(side7_36099, NM(583), SITE(43415)); ({ const Value t70138[] = {Value(function(w4489, "", 1, {}, 2))}; invoke(t70137, NM(16), SITE(43416), t70138, uint32_t(1)); }); })); const Value t70136r = invoke(t70135, NM(287), SITE(43417), t70136->a, uint32_t(t70136->n)); keep(t70136); t70136r; }); }));
{ double i_36638 = 0.0;
for (; (({ double t70140 = i_36638; (t70140 < (num(n3_36357) - 1.0)); }) && less(element(element(element(ring6_36356, i_36638), 0.0), 2.0), Value(last4_36636), 0)); (i_36638 = (i_36638 + 1.0))) {
{
const Value t70141 = listOf(listed({element(element(ring6_36356, i_36638), 0.0), element(element(ring6_36356, (i_36638 + 1.0)), 0.0)})); Value a2_36639 = element(t70141, 0.0); Value b_36640 = element(t70141, 1.0); double g_36641 = ({ Value t70142 = element(b_36640, 2.0); (num(t70142) - num(element(a2_36639, 2.0))); }); Value v_36642 = ({ const Value t70143[] = {listed({Value(0.0), Value((-g_36641)), Value((({ Value t70144 = element(b_36640, 1.0); (num(t70144) - num(element(a2_36639, 1.0))); }) - 0.2))})}; call(G.norm2_3622, undefined, t70143, uint32_t(1)); }); Value l_36643 = listed({listed({Value((-num(element(a2_36639, 0.0)))), element(a2_36639, 1.0), element(a2_36639, 2.0)}), a2_36639, b_36640, listed({Value((-num(element(b_36640, 0.0)))), element(b_36640, 1.0), element(b_36640, 2.0)})});
for (Walk t70145(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t70145.next();) { Value e_36644 = t70145.now();
(void)({ Value t70147 = element(l_36643, e_36644); f4422(t70147, ({ Value t70146 = element(element(l_36643, e_36644), 0.0); f4421(t70146, element(element(l_36643, e_36644), 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); }), Value(0.0), Value(1.0), v_36642, V3_36150, len2_36112); });
}
}
} }
}
}
(void)({ const Value t70148 = get(side7_36099, NM(583), SITE(43418)); ({ const Value t70149[] = {Value(function(w4490, "", 1, {len2_36112, E2_36100, wheelsF_36126, wheels2_36125, w_36110, skin3_36368, X__36367, big3_36103, put6_36151, W8_36343, V3_36150, Value(kS_36114), Value(S37_36106), Value(sideY_36115), Value(TT_36108)}, 2))}; invoke(t70148, NM(21), SITE(43419), t70149, uint32_t(1)); }); });
if (truthy(get(E2_36100, NM(1794), SITE(43420)))) {
for (Walk t70150(get(get(E2_36100, NM(1794), SITE(43421)), NM(531), SITE(43422))); t70150.next();) { Value p_36677 = t70150.now();
for (Walk t70151((truthy(get(p_36677, NM(53), SITE(43423))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70151.next();) { Value m4_36678 = t70151.now();
{
double X_36679 = (num(({ const Value t70152 = get(p_36677, NM(53), SITE(43424)); truthy(t70152) ? t70152 : Value(0.0); })) * num(m4_36678)); const Value t70153 = listOf(get(p_36677, NM(4), SITE(43425))); Value w0_36680 = element(t70153, 0.0); Value w1_36681 = element(t70153, 1.0); Value l_36682 = get(p_36677, NM(48), SITE(43426)); Value tex3_36684 = Value(function(w4497, "tex3", 1, {Value(kS_36114), Value(S37_36106), Value(sideY_36115), Value(TT_36108)}, 2));
if (truthy(get(p_36677, NM(126), SITE(43427)))) {
{
Value rings4_36696 = ({ const Value t70154 = l_36682; ({ const Value t70155[] = {Value(function(w4498, "", 2, {l_36682, Value(X_36679), w0_36680, p_36677, w1_36681}, 2))}; invoke(t70154, NM(16), SITE(43428), t70155, uint32_t(1)); }); });
{ double i_36713 = 0.0;
for (; ({ double t70157 = i_36713; (t70157 < (num(lengthOf(rings4_36696, SITE(43429))) - 1.0)); }); (i_36713 = (i_36713 + 1.0))) {
{ double j_36714 = 0.0;
for (; ({ double t70159 = j_36714; (t70159 < (num(lengthOf(element(rings4_36696, i_36713), SITE(43430))) - 1.0)); }); (j_36714 = (j_36714 + 1.0))) {
(void)f4499(listed({({ Value t70160 = element(rings4_36696, i_36713); element(t70160, j_36714); }), ({ Value t70161 = element(rings4_36696, (i_36713 + 1.0)); element(t70161, j_36714); }), ({ Value t70162 = element(rings4_36696, (i_36713 + 1.0)); element(t70162, (j_36714 + 1.0)); }), ({ Value t70163 = element(rings4_36696, i_36713); element(t70163, (j_36714 + 1.0)); })}), put6_36151, V3_36150, len2_36112);
} }
} }
Value e0_36698 = element(rings4_36696, 0.0); Value n0_36699 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_36715 = 0.0;
for (; ({ double t70165 = j_36715; (t70165 < (num(lengthOf(e0_36698, SITE(43431))) - 1.0)); }); (j_36715 = (j_36715 + 1.0))) {
for (Walk t70166(listed({listed({Value(X_36679), get(p_36677, NM(8), SITE(43432)), element(element(l_36682, 0.0), 0.0)}), element(element(e0_36698, j_36715), 0.0), element(element(e0_36698, (j_36715 + 1.0)), 0.0)})); t70166.next();) { Value v_36716 = t70166.now();
(void)f4422(v_36716, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_36699, V3_36150, len2_36112);
}
} }
Value e1_36700 = ({ const Value t70167 = rings4_36696; ({ const Value t70168[] = {Value((-1.0))}; invoke(t70167, NM(53), SITE(43433), t70168, uint32_t(1)); }); });
{ double j_36717 = 0.0;
for (; ({ double t70170 = j_36717; (t70170 < (num(lengthOf(e1_36700, SITE(43434))) - 1.0)); }); (j_36717 = (j_36717 + 1.0))) {
for (Walk t70171(listed({element(element(e1_36700, (j_36717 + 1.0)), 0.0), element(element(e1_36700, j_36717), 0.0), listed({Value(X_36679), get(p_36677, NM(8), SITE(43435)), element(({ const Value t70172 = l_36682; ({ const Value t70173[] = {Value((-1.0))}; invoke(t70172, NM(53), SITE(43436), t70173, uint32_t(1)); }); }), 0.0)})})); t70171.next();) { Value v_36718 = t70171.now();
(void)({ Value t70175 = ({ double t70174 = (-num(element(v_36718, 0.0))); f4421(Value(t70174), element(v_36718, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); }); f4422(v_36718, t70175, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V3_36150, len2_36112); });
}
} }
continue;
}
}
{ double i_36719 = 0.0;
for (; ({ double t70177 = i_36719; (t70177 < (num(lengthOf(l_36682, SITE(43437))) - 1.0)); }); (i_36719 = (i_36719 + 1.0))) {
{
const Value t70178 = listOf(element(l_36682, i_36719)); Value a3_36720 = element(t70178, 0.0); Value ta2_36721 = element(t70178, 1.0); const Value t70179 = listOf(element(l_36682, (i_36719 + 1.0))); Value b2_36722 = element(t70179, 0.0); Value tb2_36723 = element(t70179, 1.0); Value slope2_36724 = ({ const Value t70180[] = {listed({Value(0.0), Value((num(b2_36722) - num(a3_36720))), Value((equal(a3_36720, b2_36722) ? 0.0 : (num(ta2_36721) - num(tb2_36723))))})}; call(G.norm2_3622, undefined, t70180, uint32_t(1)); });
for (Walk t70181(listed({Value(1.0), Value((-1.0))})); t70181.next();) { Value s2_36725 = t70181.now();
(void)({ Value t70183 = listed({listed({Value((X_36679 + (num(s2_36725) * num(w0_36680)))), get(p_36677, NM(8), SITE(43438)), a3_36720}), listed({Value((X_36679 + (num(s2_36725) * num(w0_36680)))), get(p_36677, NM(8), SITE(43439)), b2_36722}), listed({Value((X_36679 + (num(s2_36725) * num(w1_36681)))), tb2_36723, b2_36722}), listed({Value((X_36679 + (num(s2_36725) * num(w1_36681)))), ta2_36721, a3_36720})}); f4496(t70183, tex3_36684, 0.0, 0.0, ({ const Value t70182[] = {listed({s2_36725, Value(0.25), Value(0.0)})}; call(G.norm2_3622, undefined, t70182, uint32_t(1)); }), put6_36151, V3_36150, len2_36112); });
}
(void)({ Value t70184 = listed({listed({Value((X_36679 - num(w1_36681))), ta2_36721, a3_36720}), listed({add(Value(X_36679), w1_36681), ta2_36721, a3_36720}), listed({add(Value(X_36679), w1_36681), tb2_36723, b2_36722}), listed({Value((X_36679 - num(w1_36681))), tb2_36723, b2_36722})}); Value t70185 = Value(function(w4500, "", 1, {p_36677, Value(X_36679), w1_36681, Value(kS_36114), Value(S37_36106), Value(sideY_36115), Value(TT_36108)}, 2)); f4496(t70184, t70185, (truthy(get(p_36677, NM(635), SITE(43440))) ? 0.0 : 1.0), 0.0, slope2_36724, put6_36151, V3_36150, len2_36112); });
}
} }
const Value t70186 = listOf(element(l_36682, 0.0)); Value a2_36685 = element(t70186, 0.0); Value ta_36686 = element(t70186, 1.0); const Value t70189 = listOf(({ const Value t70187 = l_36682; ({ const Value t70188[] = {Value((-1.0))}; invoke(t70187, NM(53), SITE(43441), t70188, uint32_t(1)); }); })); Value b_36687 = element(t70189, 0.0); Value tb_36688 = element(t70189, 1.0);
(void)({ Value t70190 = listed({listed({Value((X_36679 - num(w0_36680))), get(p_36677, NM(8), SITE(43442)), a2_36685}), listed({add(Value(X_36679), w0_36680), get(p_36677, NM(8), SITE(43443)), a2_36685}), listed({add(Value(X_36679), w1_36681), ta_36686, a2_36685}), listed({Value((X_36679 - num(w1_36681))), ta_36686, a2_36685})}); Value t70191 = Value(function(w4501, "", 1, {p_36677, a2_36685, Value(kS_36114), Value(S37_36106), Value(sideY_36115), Value(TT_36108)}, 2)); double t70192 = (truthy(get(p_36677, NM(635), SITE(43444))) ? 0.0 : 1.0); f4496(t70190, t70191, t70192, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put6_36151, V3_36150, len2_36112); });
(void)({ Value t70193 = listed({listed({Value((X_36679 - num(w0_36680))), get(p_36677, NM(8), SITE(43445)), b_36687}), listed({add(Value(X_36679), w0_36680), get(p_36677, NM(8), SITE(43446)), b_36687}), listed({add(Value(X_36679), w1_36681), tb_36688, b_36687}), listed({Value((X_36679 - num(w1_36681))), tb_36688, b_36687})}); Value t70194 = Value(function(w4502, "", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2)); f4496(t70193, t70194, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put6_36151, V3_36150, len2_36112); });
}
}
}
}
if (truthy(({ const Value t70195 = Hd_36130; !truthy(t70195) ? t70195 : Value(!truthy(own8_36107)); }))) {
for (Walk t70196(({ const Value t70197 = get(get(E2_36100, NM(1279), SITE(43447)), NM(1796), SITE(43448)); truthy(t70197) ? t70197 : Value(array()); })); t70196.next();) { Value g_36729 = t70196.now();
for (Walk t70198((truthy(get(g_36729, NM(53), SITE(43449))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70198.next();) { Value m4_36730 = t70198.now();
{
double X_36731 = (num(({ const Value t70199 = get(g_36729, NM(53), SITE(43450)); truthy(t70199) ? t70199 : Value(0.0); })) * num(m4_36730)); Value l_36732 = ({ const Value t70200 = get(g_36729, NM(48), SITE(43451)); ({ const Value t70201[] = {Value(function(w4503, "", 1, {Value(zH_36132), Ol_36120, len2_36112}, 2))}; invoke(t70200, NM(16), SITE(43452), t70201, uint32_t(1)); }); }); const Value t70202 = listOf(get(g_36729, NM(4), SITE(43453))); Value w0_36734 = element(t70202, 0.0); Value w1_36735 = element(t70202, 1.0);
{ double i_36742 = 0.0;
for (; ({ double t70204 = i_36742; (t70204 < (num(lengthOf(l_36732, SITE(43454))) - 1.0)); }); (i_36742 = (i_36742 + 1.0))) {
{
const Value t70205 = listOf(element(l_36732, i_36742)); Value a2_36743 = element(t70205, 0.0); Value ta_36744 = element(t70205, 1.0); Value fa_36745 = element(t70205, 2.0); const Value t70206 = listOf(element(l_36732, (i_36742 + 1.0))); Value b_36746 = element(t70206, 0.0); Value tb_36747 = element(t70206, 1.0); Value fb2_36748 = element(t70206, 2.0);
for (Walk t70207(listed({Value(1.0), Value((-1.0))})); t70207.next();) { Value s2_36749 = t70207.now();
(void)({ Value t70209 = listed({listed({Value((X_36731 + (num(s2_36749) * num(w0_36734)))), fa_36745, a2_36743}), listed({Value((X_36731 + (num(s2_36749) * num(w0_36734)))), fb2_36748, b_36746}), listed({Value((X_36731 + (num(s2_36749) * num(w1_36735)))), tb_36747, b_36746}), listed({Value((X_36731 + (num(s2_36749) * num(w1_36735)))), ta_36744, a2_36743})}); f4504(t70209, 1.0, ({ const Value t70208[] = {listed({s2_36749, Value(0.7), Value(0.0)})}; call(G.norm2_3622, undefined, t70208, uint32_t(1)); }), put6_36151, V3_36150, len2_36112); });
}
(void)({ Value t70211 = listed({listed({Value((X_36731 - num(w1_36735))), ta_36744, a2_36743}), listed({add(Value(X_36731), w1_36735), ta_36744, a2_36743}), listed({add(Value(X_36731), w1_36735), tb_36747, b_36746}), listed({Value((X_36731 - num(w1_36735))), tb_36747, b_36746})}); f4504(t70211, 1.0, ({ const Value t70210[] = {listed({Value(0.0), Value((num(b_36746) - num(a2_36743))), Value((num(ta_36744) - num(tb_36747)))})}; call(G.norm2_3622, undefined, t70210, uint32_t(1)); }), put6_36151, V3_36150, len2_36112); });
}
} }
for (Walk t70212(listed({listed({element(l_36732, 0.0), Value((-1.0))}), listed({({ const Value t70214 = l_36732; ({ const Value t70215[] = {Value((-1.0))}; invoke(t70214, NM(53), SITE(43455), t70215, uint32_t(1)); }); }), Value(1.0)})})); t70212.next();) { const Value t70213 = listOf(t70212.now()); Value e_36750 = element(t70213, 0.0); Value n4_36751 = element(t70213, 1.0);
{
const Value t70216 = listOf(e_36750); Value z_36752 = element(t70216, 0.0); Value t_36753 = element(t70216, 1.0); Value f3_36754 = element(t70216, 2.0);
(void)({ Value t70217 = listed({listed({Value((X_36731 - num(w0_36734))), f3_36754, z_36752}), listed({add(Value(X_36731), w0_36734), f3_36754, z_36752}), listed({add(Value(X_36731), w1_36735), t_36753, z_36752}), listed({Value((X_36731 - num(w1_36735))), t_36753, z_36752})}); f4504(t70217, 1.0, listed({Value(0.0), Value(0.2), n4_36751}), put6_36151, V3_36150, len2_36112); });
if (truthy(({ const bool t70218 = less(n4_36751, Value(0.0), 1); !t70218 ? Value(t70218) : get(g_36729, NM(809), SITE(43456)); }))) {
(void)({ Value t70219 = listed({listed({Value((X_36731 - (num(w0_36734) * 0.9))), add(f3_36754, Value(2.5)), add(z_36752, Value(0.4))}), listed({Value((X_36731 + (num(w0_36734) * 0.9))), add(f3_36754, Value(2.5)), add(z_36752, Value(0.4))}), listed({Value((X_36731 + (num(w1_36735) * 0.9))), Value((num(t_36753) - 1.4)), add(z_36752, Value(0.4))}), listed({Value((X_36731 - (num(w1_36735) * 0.9))), Value((num(t_36753) - 1.4)), add(z_36752, Value(0.4))})}); f4504(t70219, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put6_36151, V3_36150, len2_36112); });
}
}
}
}
}
}
}
if (truthy(get(side7_36099, NM(541), SITE(43457)))) {
{
Value H6_36755 = get(side7_36099, NM(541), SITE(43458)); Value x02_36756 = (truthy(get(H6_36755, NM(538), SITE(43461))) ? ({ const Value t70224 = ({ Value t70223 = made(SHAPE(655), {Value((-28.0)), Value(28.0)}); element(t70223, ({ Value t70221; t70221 = ({ const Value t70222 = get(E2_36100, NM(1451), SITE(43459)); if (t70222.none()) goto L70220; get(t70222, NM(84), SITE(43460)); }); L70220: t70221; })); }); truthy(t70224) ? t70224 : Value(0.0); }) : Value(0.0)); Value z0_36757 = ({ Value t70225 = get(H6_36755, NM(108), SITE(43462)); add(t70225, Value((truthy(get(H6_36755, NM(538), SITE(43463))) ? 20.0 : 0.0))); }); Value R3_36758 = (truthy(get(H6_36755, NM(276), SITE(43464))) ? listed({Value(8.6), Value(11.0), Value(10.4)}) : listed({Value(12.6), Value(14.0), Value(13.8)}));
{ double e_36767 = 0.0;
for (; (e_36767 < 8.0); (e_36767 = (e_36767 + 1.0))) {
{ double g_36768 = 0.0;
for (; (g_36768 < 14.0); (g_36768 = (g_36768 + 1.0))) {
{
Value a2_36769 = ({ double t70228 = e_36767; f4505(t70228, g_36768, R3_36758, x02_36756, H6_36755, z0_36757); }); Value b_36770 = ({ double t70229 = (e_36767 + 1.0); f4505(t70229, g_36768, R3_36758, x02_36756, H6_36755, z0_36757); }); Value c3_36771 = ({ double t70230 = (e_36767 + 1.0); f4505(t70230, (g_36768 + 1.0), R3_36758, x02_36756, H6_36755, z0_36757); }); Value d_36772 = ({ double t70231 = e_36767; f4505(t70231, (g_36768 + 1.0), R3_36758, x02_36756, H6_36755, z0_36757); });
for (Walk t70232(listed({a2_36769, d_36772, c3_36771, a2_36769, c3_36771, b_36770})); t70232.next();) { const Value t70233 = listOf(t70232.now()); Value q2_36773 = element(t70233, 0.0); Value n4_36774 = element(t70233, 1.0);
(void)f4422(q2_36773, f4506(q2_36773, H6_36755, z0_36757, kS_36114, S37_36106, sideY_36115, TT_36108), Value(0.0), Value(0.0), n4_36774, V3_36150, len2_36112);
}
}
} }
} }
if (truthy(get(H6_36755, NM(538), SITE(43465)))) {
{ double e_36775 = 0.0;
for (; (e_36775 < 8.0); (e_36775 = (e_36775 + 1.0))) {
{ double g_36776 = 0.0;
for (; (g_36776 < 14.0); (g_36776 = (g_36776 + 1.0))) {
{
Value i_36778 = ({ double t70236 = e_36775; f4507(t70236, g_36776, x02_36756, H6_36755, z0_36757, R3_36758); }); Value j_36779 = ({ double t70237 = (e_36775 + 1.0); f4507(t70237, g_36776, x02_36756, H6_36755, z0_36757, R3_36758); }); Value k_36780 = ({ double t70238 = (e_36775 + 1.0); f4507(t70238, (g_36776 + 1.0), x02_36756, H6_36755, z0_36757, R3_36758); }); Value l_36781 = ({ double t70239 = e_36775; f4507(t70239, (g_36776 + 1.0), x02_36756, H6_36755, z0_36757, R3_36758); });
for (Walk t70240(listed({i_36778, l_36781, k_36780, i_36778, k_36780, j_36779})); t70240.next();) { const Value t70241 = listOf(t70240.now()); Value q2_36785 = element(t70241, 0.0); Value n4_36786 = element(t70241, 1.0);
(void)f4422(q2_36785, ({ Value t70242 = add(get(H6_36755, NM(108), SITE(43466)), Value(31.0)); f4420(t70242, get(H6_36755, NM(8), SITE(43467)), kS_36114, S37_36106, sideY_36115, TT_36108); }), Value(0.0), Value(0.0), n4_36786, V3_36150, len2_36112);
}
}
} }
} }
}
if (truthy(get(H6_36755, NM(420), SITE(43468)))) {
{
Value l_36787 = listed({listed({Value((-10.0)), Value(10.0), Value(9.0)}), listed({Value(10.0), Value(10.0), Value(9.0)}), listed({Value(6.5), Value(9.4), Value(23.0)}), listed({Value((-6.5)), Value(9.4), Value(23.0)})}); Value u_36788 = ({ double t70243 = (num(get(H6_36755, NM(108), SITE(43469))) - 5.0); f4420(Value(t70243), add(get(H6_36755, NM(8), SITE(43470)), Value(4.0)), kS_36114, S37_36106, sideY_36115, TT_36108); });
for (Walk t70244(listed({listed({listed({Value(0.0), Value(3.0), Value(2.0), Value(0.0), Value(2.0), Value(1.0)}), Value(1.0)}), listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), Value((-1.0))})})); t70244.next();) { const Value t70245 = listOf(t70244.now()); Value o_36789 = element(t70245, 0.0); Value n4_36790 = element(t70245, 1.0);
for (Walk t70246(o_36789); t70246.next();) { Value i_36791 = t70246.now();
(void)({ Value t70250 = listed({element(element(l_36787, i_36791), 0.0), ({ Value t70248 = ({ Value t70247 = get(H6_36755, NM(8), SITE(43471)); add(t70247, element(element(l_36787, i_36791), 1.0)); }); add(t70248, Value((num(n4_36790) * 0.3))); }), ({ Value t70249 = get(H6_36755, NM(108), SITE(43472)); add(t70249, element(element(l_36787, i_36791), 2.0)); })}); f4422(t70250, u_36788, Value(0.0), Value(0.0), listed({Value(0.0), n4_36790, Value(0.0)}), V3_36150, len2_36112); });
}
}
}
}
}
}
for (Walk t70251(({ const Value t70253 = get(E2_36100, NM(1792), SITE(43473)); truthy(t70253) ? t70253 : Value(array()); })); t70251.next();) { const Value t70252 = listOf(t70251.now()); Value z_36792 = element(t70252, 0.0); Value x02_36793 = element(t70252, 1.0); Value x12_36794 = element(t70252, 2.0); Value y02_36795 = element(t70252, 3.0); Value y12_36796 = element(t70252, 4.0);
for (Walk t70254(listed({Value(1.0), Value((-1.0))})); t70254.next();) { Value s2_36797 = t70254.now();
{
Value q2_36798 = listed({listed({Value((num(s2_36797) * num(x02_36793))), y02_36795, z_36792}), listed({Value((num(s2_36797) * num(x12_36794))), y02_36795, z_36792}), listed({Value((num(s2_36797) * num(x12_36794))), y12_36796, z_36792}), listed({Value((num(s2_36797) * num(x02_36793))), y12_36796, z_36792})});
for (Walk t70255(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70255.next();) { Value i_36799 = t70255.now();
(void)({ Value t70257 = element(q2_36798, i_36799); Value t70258 = ({ Value t70256 = element(element(q2_36798, i_36799), 0.0); f4421(t70256, element(element(q2_36798, i_36799), 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); }); f4422(t70257, t70258, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_36150, len2_36112); });
}
}
}
}
if (truthy(get(E2_36100, NM(432), SITE(43474)))) {
{
Value G16_36800 = get(E2_36100, NM(432), SITE(43475)); Value a2_36801 = ({ const Value t70259 = get(side7_36099, NM(583), SITE(43476)); ({ const Value t70260[] = {Value(function(w4508, "", 2, {}, 2))}; invoke(t70259, NM(498), SITE(43477), t70260, uint32_t(1)); }); }); double N8_36802 = 12.0;
for (Walk t70261(listed({Value(1.0), Value((-1.0))})); t70261.next();) { Value s2_36810 = t70261.now();
{ double e_36811 = 0.0;
for (; (e_36811 < N8_36802); (e_36811 = (e_36811 + 1.0))) {
for (Walk t70263(listed({listed({get(G16_36800, NM(126), SITE(43478)), get(G16_36800, NM(126), SITE(43479)), element(get(G16_36800, NM(7), SITE(43480)), 0.0), element(get(G16_36800, NM(7), SITE(43481)), 1.0), Value(1.0), null}), listed({Value((num(get(G16_36800, NM(126), SITE(43482))) - 7.0)), Value((num(get(G16_36800, NM(126), SITE(43483))) - 7.0)), element(get(G16_36800, NM(7), SITE(43484)), 0.0), element(get(G16_36800, NM(7), SITE(43485)), 1.0), Value(4.0), null}), listed({get(G16_36800, NM(126), SITE(43486)), Value((num(get(G16_36800, NM(126), SITE(43487))) - 7.0)), element(get(G16_36800, NM(7), SITE(43488)), 1.0), element(get(G16_36800, NM(7), SITE(43489)), 1.0), Value(1.0), listed({s2_36810, Value(0.25), Value(0.0)})})})); t70263.next();) { const Value t70264 = listOf(t70263.now()); Value r0_36812 = element(t70264, 0.0); Value r12_36813 = element(t70264, 1.0); Value x02_36814 = element(t70264, 2.0); Value x12_36815 = element(t70264, 3.0); Value k_36816 = element(t70264, 4.0); Value n4_36817 = element(t70264, 5.0);
{
Value q2_36818 = listed({({ double t70265 = e_36811; f4509(t70265, r0_36812, (num(s2_36810) * num(x02_36814)), G16_36800, N8_36802, a2_36801); }), ({ double t70266 = (e_36811 + 1.0); f4509(t70266, r0_36812, (num(s2_36810) * num(x02_36814)), G16_36800, N8_36802, a2_36801); }), ({ double t70267 = (e_36811 + 1.0); f4509(t70267, r12_36813, (num(s2_36810) * num(x12_36815)), G16_36800, N8_36802, a2_36801); }), ({ double t70268 = e_36811; f4509(t70268, r12_36813, (num(s2_36810) * num(x12_36815)), G16_36800, N8_36802, a2_36801); })});
for (Walk t70269(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70269.next();) { Value i_36819 = t70269.now();
(void)({ Value t70271 = element(element(q2_36818, i_36819), 0.0); Value t70272 = listed({Value(0.0), Value(0.0)}); f4422(t70271, t70272, k_36816, Value(0.0), ({ const Value t70270 = n4_36817; truthy(t70270) ? t70270 : element(element(q2_36818, i_36819), 1.0); }), V3_36150, len2_36112); });
}
}
}
} }
}
}
}

if (hang2_36121) {
for (Walk t70273(listed({listed({Value(0.0), note2_36123, wheels2_36125, Value(2.0)}), listed({Value(1.0), notef_36124, wheelsF_36126, Value((num(len2_36112) - 2.0))})})); t70273.next();) { const Value t70274 = listOf(t70273.now()); Value r_36828 = element(t70274, 0.0); Value l_36829 = element(t70274, 1.0); Value ws_36830 = element(t70274, 2.0); Value z_36831 = element(t70274, 3.0);
{
Value y12_36832 = add(element(element(get(E2_36100, NM(1791), SITE(43490)), 0.0), 1.0), Value(1.0)); double in__36833 = num(({ const Value t70275 = global(NM(14), SITE(43491)); ({ Arr* t70276 = array(2); t70276->push(Value((num(w_36110) / 2.0))); spread(t70276, ({ const Value t70277 = ws_36830; ({ const Value t70278[] = {Value(function(w4511, "", 1, {}, 2))}; invoke(t70277, NM(16), SITE(43492), t70278, uint32_t(1)); }); })); const Value t70276r = invoke(t70275, NM(287), SITE(43493), t70276->a, uint32_t(t70276->n)); keep(t70276); t70276r; }); })); double top2_36834 = num(({ const Value t70279 = global(NM(14), SITE(43494)); ({ Arr* t70280 = array(2); t70280->push(Value(0.0)); spread(t70280, ({ const Value t70281 = ws_36830; ({ const Value t70282[] = {Value(function(w4512, "", 1, {}, 2))}; invoke(t70281, NM(16), SITE(43495), t70282, uint32_t(1)); }); })); const Value t70280r = invoke(t70279, NM(288), SITE(43496), t70280->a, uint32_t(t70280->n)); keep(t70280); t70280r; }); }));
(void)f4510(z_36831, (-in__36833), in__36833, Jmax(24.0, (num(y12_36832) * (truthy(r_36828) ? 0.62 : 0.45))), y12_36832, r_36828, put6_36151, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108, V3_36150, len2_36112);
if ((top2_36834 < (num(y12_36832) - 8.0))) {
for (Walk t70283(listed({Value(1.0), Value((-1.0))})); t70283.next();) { Value s2_36837 = t70283.now();
(void)({ double t70284 = (num(s2_36837) * in__36833); f4510(z_36831, t70284, ((num(s2_36837) * num(w_36110)) / 2.0), top2_36834, y12_36832, r_36828, put6_36151, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108, V3_36150, len2_36112); });
}
} else {
for (Walk t70285(l_36829); t70285.next();) { Value q2_36838 = t70285.now();
{
const Value t70286 = listOf(get(q2_36838, NM(82), SITE(43497))); Value a2_36839 = element(t70286, 0.0); Value b_36840 = element(t70286, 1.0); Value d_36841 = element(t70286, 2.0); Value e_36842 = element(t70286, 3.0);
if ((less(b_36840, y12_36832, 0) && less(d_36841, Value(in__36833), 1))) {
for (Walk t70287(listed({Value(1.0), Value((-1.0))})); t70287.next();) { Value s2_36843 = t70287.now();
(void)({ double t70288 = (num(s2_36843) * Jmax(in__36833, (num(a2_36839) - 3.0))); double t70289 = (num(s2_36843) * num(add(d_36841, Value(3.0)))); double t70290 = (num(b_36840) - 3.0); f4510(z_36831, t70288, t70289, t70290, Value(Jmin(num(y12_36832), num(add(e_36842, Value(3.0))))), r_36828, put6_36151, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108, V3_36150, len2_36112); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_36100, NM(635), SITE(43498)))) {
{
double y02_36844 = (num(roof4_36347) - 1.5); double Y12_36845 = (h4_36111 * 1.02); double N8_36846 = std::ceil(((Y12_36845 - y02_36844) * kS_36114)); Value d_36847 = get(({ const Value t70291 = c2_36119; ({ const Value t70292[] = {Value(0.0), Value(0.0), Value(S37_36106), Value(std::ceil(sideY_36115))}; invoke(t70291, NM(1040), SITE(43499), t70292, uint32_t(4)); }); }), NM(629), SITE(43500)); Value top2_36848 = Value(array());
double z0_36850 = 1000000000.0; double z1_36851 = (-1.0);
double dz_36852 = 4.0;
(void)({ N8_36846; undefined; });
{ double z_36855 = 0.0;
for (; less(Value(z_36855), len2_36112, 2); (void)(z_36855 = (z_36855 + dz_36852))) {
{
double t_36856 = 0.0;
{ double y_36857 = Jmin(Y12_36845, ((sideY_36115 - 6.0) / kS_36114));
for (; ({ double t70295 = y_36857; less(Value(t70295), add(roof4_36347, Value(5.0)), 1); }); (void)(y_36857 = (y_36857 - 1.5))) {
if (({ double t70296 = z_36855; f4513(t70296, y_36857, d_36847, sideY_36115, kS_36114, S37_36106); })) {
{
(void)(t_36856 = y_36857);
break;
}
}
} }
(void)({ const Value t70297 = top2_36848; ({ const Value t70298[] = {Value(t_36856)}; invoke(t70297, NM(2), SITE(43501), t70298, uint32_t(1)); }); });
if (truthy(t_36856)) {
{
(void)(z0_36850 = ({ double t70299 = z0_36850; Jmin(t70299, z_36855); }));
(void)(z1_36851 = ({ double t70300 = z1_36851; Jmax(t70300, z_36855); }));
}
}
}
} }
if ((z1_36851 >= 0.0)) {
{
Value e_36858 = get(({ const Value t70301 = c2_36119; ({ const Value t70302[] = {Value(0.0), Value(std::floor(sideY_36115)), Value(std::floor(tw_36116)), Value(std::floor(th2_36117))}; invoke(t70301, NM(1040), SITE(43502), t70302, uint32_t(4)); }); }), NM(629), SITE(43503)); double W_2_36859 = std::floor(tw_36116);
double X_36860 = 0.0;
{ Value y_36867 = add(roof4_36347, Value(8.0));
for (; less(y_36867, Value(Y12_36845), 0); (void)(y_36867 = add(y_36867, Value(3.0)))) {
{
double py3_36868 = Jround(((th2_36117 - 2.0) - (num(y_36867) * kE_36118)));
if ((py3_36868 < 0.0)) {
break;
}
{ double x_36869 = std::floor((num(w_36110) * 0.54));
for (; ({ double t70305 = x_36869; (t70305 > X_36860); }); (x_36869 = (x_36869 - 1.0))) {
{
double px3_36870 = Jround(((tw_36116 / 2.0) + (x_36869 * kE_36118)));
if (((px3_36870 < W_2_36859) && less(element(e_36858, ((((py3_36868 * W_2_36859) + px3_36870) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_36860 = x_36869);
break;
}
}
}
} }
}
} }
(void)(X_36860 = ({ double t70307 = ({ const double t70306 = X_36860; truthy(t70306) ? t70306 : (num(w_36110) * 0.3); }); Jmin(t70307, (num(w_36110) * 0.5)); }));
double H6_36861 = num(({ const Value t70308 = global(NM(14), SITE(43504)); ({ Arr* t70309 = array(1); spread(t70309, top2_36848); const Value t70309r = invoke(t70308, NM(288), SITE(43505), t70309->a, uint32_t(t70309->n)); keep(t70309); t70309r; }); }));
Box* run9_36862 = box(Value(0.0)); Box* best2_36863 = box(Value(0.0)); Box* end_36864 = box(Value(0.0));
(void)({ const Value t70310 = top2_36848; ({ const Value t70311[] = {Value(function(w4514, "", 2, {roof4_36347, Value(H6_36861), Value(reinterpret_cast<uint64_t>(run9_36862), 0), top2_36848, Value(dz_36852), Value(reinterpret_cast<uint64_t>(best2_36863), 0), Value(reinterpret_cast<uint64_t>(end_36864), 0)}, 2))}; invoke(t70310, NM(21), SITE(43506), t70311, uint32_t(1)); }); });
bool covered2_36865 = less(best2_36863->v, Value(70.0), 1); double wide4_36866 = (num(w_36110) * 0.54);
(void)f4510(Value((z0_36850 + 1.0)), (-wide4_36866), wide4_36866, y02_36844, Value(Y12_36845), Value(0.0), put6_36151, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108, V3_36150, len2_36112);
(void)f4510(Value((z1_36851 - 1.0)), (-wide4_36866), wide4_36866, y02_36844, Value(Y12_36845), Value(1.0), put6_36151, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108, V3_36150, len2_36112);
for (Walk t70312((covered2_36865 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t70312.next();) { Value s2_36873 = t70312.now();
{
double x_36874 = (num(s2_36873) * (X_36860 - 2.0)); Value q2_36875 = listed({listed({Value(x_36874), Value(y02_36844), Value(0.0)}), listed({Value(x_36874), Value(y02_36844), len2_36112}), listed({Value(x_36874), Value(Y12_36845), len2_36112}), listed({Value(x_36874), Value(Y12_36845), Value(0.0)})});
for (Walk t70313(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70313.next();) { Value i_36876 = t70313.now();
(void)({ Value t70316 = element(q2_36875, i_36876); Value t70317 = ({ Value t70314 = element(element(q2_36875, i_36876), 2.0); f4420(t70314, element(element(q2_36875, i_36876), 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); }); f4422(t70316, t70317, Value(0.25), Value(0.0), listed({({ const Value t70315 = s2_36873; truthy(t70315) ? t70315 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_36150, len2_36112); });
}
}
}
if (covered2_36865) {
{ double i_36877 = (({ Value t70319 = end_36864->v; (num(t70319) - (num(best2_36863->v) / dz_36852)); }) + 1.0);
for (; ({ double t70320 = i_36877; less(Value(t70320), end_36864->v, 0); }); (i_36877 = (i_36877 + 1.0))) {
{
Value a2_36878 = element(top2_36848, i_36877); Value b_36879 = element(top2_36848, (i_36877 + 1.0)); Value l_36880 = listed({listed({Value((-X_36860)), a2_36878, Value((i_36877 * dz_36852))}), listed({Value(X_36860), a2_36878, Value((i_36877 * dz_36852))}), listed({Value(X_36860), b_36879, Value(((i_36877 * dz_36852) + dz_36852))}), listed({Value((-X_36860)), a2_36878, Value((i_36877 * dz_36852))}), listed({Value(X_36860), b_36879, Value(((i_36877 * dz_36852) + dz_36852))}), listed({Value((-X_36860)), b_36879, Value(((i_36877 * dz_36852) + dz_36852))})});
for (Walk t70321(l_36880); t70321.next();) { Value p_36881 = t70321.now();
(void)({ Value t70323 = ({ Value t70322 = element(p_36881, 2.0); f4420(t70322, Value((num(element(p_36881, 1.0)) - 2.5)), kS_36114, S37_36106, sideY_36115, TT_36108); }); f4422(p_36881, t70323, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_36150, len2_36112); });
}
}
} }
}
}
}
}
}
Value shine3_36374 = listed({Value((18.0 / S37_36106)), Value(((S37_36106 - 6.0) / TT_36108))}); Value rod2_36375 = listed({Value((32.0 / S37_36106)), Value(((S37_36106 - 6.0) / TT_36108))}); Value out__36376 = Value(function(w4515, "out_", 4, {}, 2)); Value back5_36378 = Value(function(w4519, "back5", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2));
for (Walk t70324(({ const Value t70325 = get(E2_36100, NM(881), SITE(43507)); truthy(t70325) ? t70325 : Value(array()); })); t70324.next();) { Value g_36899 = t70324.now();
for (Walk t70326((truthy(get(g_36899, NM(852), SITE(43508))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t70326.next();) { Value s2_36900 = t70326.now();
{
Value k_36901 = ({ const Value t70327 = get(g_36899, NM(135), SITE(43509)); !t70327.none() ? t70327 : Value(1.0); }); Value R3_36902 = ({ const Value t70328 = get(g_36899, NM(53), SITE(43510)); ({ const Value t70329[] = {Value(function(w4520, "", 1, {s2_36900}, 2))}; invoke(t70328, NM(16), SITE(43511), t70329, uint32_t(1)); }); });
{ double i_36908 = 0.0;
for (; ({ double t70331 = i_36908; (t70331 < (num(lengthOf(R3_36902, SITE(43512))) - 1.0)); }); (i_36908 = (i_36908 + 1.0))) {
for (Walk t70332(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_36900, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_36900))), Value(0.0), Value(0.0)})})})); t70332.next();) { const Value t70333 = listOf(t70332.now()); Value a2_36909 = element(t70333, 0.0); Value b_36910 = element(t70333, 1.0); Value n4_36911 = element(t70333, 2.0);
{
Value q2_36912 = listed({element(element(R3_36902, i_36908), a2_36909), element(element(R3_36902, i_36908), b_36910), element(element(R3_36902, (i_36908 + 1.0)), b_36910), element(element(R3_36902, (i_36908 + 1.0)), a2_36909)}); double u_36913 = ({ Value t70334 = element(element(q2_36912, 3.0), 2.0); (num(t70334) - num(element(element(q2_36912, 0.0), 2.0))); }); double y_36914 = ({ Value t70335 = element(element(q2_36912, 3.0), 1.0); (num(t70335) - num(element(element(q2_36912, 0.0), 1.0))); });
if (truthy(({ const Value t70336 = get(g_36899, NM(555), SITE(43513)); !truthy(t70336) ? t70336 : Value(!truthy(a2_36909)); }))) {
(void)f4518(q2_36912, Value(0.0), n4_36911, back5_36378, 1.0, out__36376, put6_36151, shine3_36374, V3_36150, len2_36112);
} else {
(void)({ Value t70341 = (truthy(get(g_36899, NM(715), SITE(43514))) ? Value(0.25) : k_36901); Value t70342 = (truthy(get(g_36899, NM(715), SITE(43516))) ? ({ const Value t70337 = n4_36911; ({ const Value t70338[] = {Value(function(w4521, "", 1, {}, 2))}; invoke(t70337, NM(16), SITE(43515), t70338, uint32_t(1)); }); }) : (truthy(element(n4_36911, 2.0)) ? ({ const Value t70339[] = {listed({Value(0.0), Value(((-u_36913) * num(element(n4_36911, 2.0)))), Value((y_36914 * num(element(n4_36911, 2.0))))})}; call(G.norm2_3622, undefined, t70339, uint32_t(1)); }) : n4_36911)); f4518(q2_36912, t70341, t70342, ({ const Value t70340 = get(g_36899, NM(715), SITE(43517)); !truthy(t70340) ? t70340 : Value(function(w4522, "", 0, {rod2_36375}, 2)); }), MISSING, out__36376, put6_36151, shine3_36374, V3_36150, len2_36112); });
}
}
}
} }
(void)({ Value t70346 = ({ const Value t70343 = R3_36902; ({ const Value t70344[] = {Value((-1.0))}; invoke(t70343, NM(53), SITE(43518), t70344, uint32_t(1)); }); }); Value t70347 = (truthy(get(g_36899, NM(715), SITE(43519))) ? Value(0.25) : k_36901); Value t70348 = listed({Value(0.0), Value((truthy(get(g_36899, NM(715), SITE(43520))) ? 0.001 : 1.0)), Value(0.0)}); f4518(t70346, t70347, t70348, ({ const Value t70345 = get(g_36899, NM(715), SITE(43521)); !truthy(t70345) ? t70345 : Value(function(w4523, "", 0, {rod2_36375}, 2)); }), MISSING, out__36376, put6_36151, shine3_36374, V3_36150, len2_36112); });
}
}
}
if ((!truthy(get(E2_36100, NM(635), SITE(43522))) && !truthy(get(side7_36099, NM(276), SITE(43523))))) {
for (Walk t70349(pipes_36127); t70349.next();) { const Value t70350 = listOf(t70349.now()); Value x_36916 = element(t70350, 0.0); Value y_36917 = element(t70350, 1.0); Value r_36918 = element(t70350, 2.0); Value ry_36919 = element(t70350, 3.0); Value both_36920 = element(t70350, 4.0);
for (Walk t70351((truthy(both_36920) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70351.next();) { Value s2_36921 = t70351.now();
{
Value T4_36922 = ({ const Value t70352 = get(E2_36100, NM(79), SITE(43524)); truthy(t70352) ? t70352 : Value(object()); }); double N8_36923 = 14.0; double X_36924 = (num(x_36916) * num(s2_36921)); double yy_36925 = Jmax(num(y_36917), num(add(base10_36346, Value(1.0))));
Value z_36926 = back0_36354;
if (({ Value t70353 = get(T4_36922, NM(108), SITE(43525)); !equal(t70353, ({ 0.0; undefined; })); })) {
(void)(z_36926 = get(T4_36922, NM(108), SITE(43526)));
} else {
{
while ((({ Value t70354 = z_36926; less(t70354, add(back0_36354, Value(60.0)), 0); }) && ({ Value t70355 = f4452(Value(yy_36925), z_36926, W8_36343, E2_36100, len2_36112); less(t70355, Value((std::fabs(num(x_36916)) + (num(r_36918) * 0.6))), 0); }))) {
(void)(z_36926 = add(z_36926, Value(0.5)));
}
Value e_36931 = add(z_36926, Value(24.0));
Value q2_36932 = z_36926;
while ((less(q2_36932, e_36931, 0) && ({ Value t70356 = element(f4432(q2_36932, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348), 1.0); less(t70356, add(y_36917, Value((num(ry_36919) * 0.5))), 1); }))) {
(void)(q2_36932 = add(q2_36932, Value(0.5)));
}
if (less(q2_36932, e_36931, 0)) {
(void)(z_36926 = q2_36932);
}
(void)(z_36926 = Value(({ Value t70358 = z_36926; (num(t70358) - num(({ const Value t70357 = get(T4_36922, NM(924), SITE(43527)); !t70357.none() ? t70357 : Value(2.0); }))); })));
}
}
Value z1_36927 = ({ Value t70360 = z_36926; add(t70360, ({ const Value t70359 = get(T4_36922, NM(58), SITE(43528)); truthy(t70359) ? t70359 : Value(26.0); })); }); bool dark5_36930 = equal(get(T4_36922, NM(135), SITE(43529)), Value(3.0));
{ double t_36937 = 0.0;
for (; (t_36937 < N8_36923); (t_36937 = (t_36937 + 1.0))) {
{
Value n0_36938 = listed({Value(std::cos((((t_36937 / N8_36923) * 2.0) * M_PI))), Value(std::sin((((t_36937 / N8_36923) * 2.0) * M_PI))), Value(0.0)}); Value n1_36939 = listed({Value(std::cos(((((t_36937 + 1.0) / N8_36923) * 2.0) * M_PI))), Value(std::sin(((((t_36937 + 1.0) / N8_36923) * 2.0) * M_PI))), Value(0.0)}); Value a2_36941 = f4525(t_36937, T4_36922, S37_36106, N8_36923, TT_36108); Value b_36942 = f4525((t_36937 + 1.0), T4_36922, S37_36106, N8_36923, TT_36108); Value B12_36943 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t70364 = listed({({ double t70362 = t_36937; f4524(t70362, 1.0, z_36926, X_36924, N8_36923, r_36918, y_36917, ry_36919); }), ({ double t70363 = (t_36937 + 1.0); f4524(t70363, 1.0, z_36926, X_36924, N8_36923, r_36918, y_36917, ry_36919); }), f4524((t_36937 + 1.0), 1.0, z1_36927, X_36924, N8_36923, r_36918, y_36917, ry_36919), f4524(t_36937, 1.0, z1_36927, X_36924, N8_36923, r_36918, y_36917, ry_36919)}); Value t70365 = (dark5_36930 ? null : listed({a2_36941, b_36942, b_36942, a2_36941})); f4526(t70364, t70365, (dark5_36930 ? 3.0 : 0.0), listed({n0_36938, n1_36939, n1_36939, n0_36938}), out__36376, put6_36151, V3_36150, len2_36112); });
(void)({ Value t70370 = listed({({ double t70366 = t_36937; f4524(t70366, 1.0, z_36926, X_36924, N8_36923, r_36918, y_36917, ry_36919); }), ({ double t70367 = (t_36937 + 1.0); f4524(t70367, 1.0, z_36926, X_36924, N8_36923, r_36918, y_36917, ry_36919); }), ({ double t70368 = (t_36937 + 1.0); f4524(t70368, 0.84, z_36926, X_36924, N8_36923, r_36918, y_36917, ry_36919); }), ({ double t70369 = t_36937; f4524(t70369, 0.84, z_36926, X_36924, N8_36923, r_36918, y_36917, ry_36919); })}); Value t70371 = (dark5_36930 ? null : listed({shine3_36374, shine3_36374, shine3_36374, shine3_36374})); f4526(t70370, t70371, (dark5_36930 ? 3.0 : 0.0), listed({B12_36943, B12_36943, B12_36943, B12_36943}), out__36376, put6_36151, V3_36150, len2_36112); });
Value l_36944 = listed({listed({Value(X_36924), y_36917, add(z_36926, Value(0.5))}), ({ double t70372 = t_36937; f4524(t70372, 0.86, add(z_36926, Value(0.5)), X_36924, N8_36923, r_36918, y_36917, ry_36919); }), ({ double t70373 = (t_36937 + 1.0); f4524(t70373, 0.86, add(z_36926, Value(0.5)), X_36924, N8_36923, r_36918, y_36917, ry_36919); })});
for (Walk t70374((truthy(({ const Value t70375[] = {element(l_36944, 0.0), element(l_36944, 1.0), element(l_36944, 2.0), B12_36943}; call(out__36376, undefined, t70375, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t70374.next();) { Value i_36950 = t70374.now();
(void)({ Value t70376 = element(l_36944, i_36950); f4422(t70376, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B12_36943, V3_36150, len2_36112); });
}
}
} }
}
}
}
}
if (truthy(get(E2_36100, NM(1668), SITE(43530)))) {
{
Value M_2_36951 = ({ Obj* t70377 = object(3); t70377->put(NM(4), Value(20.0)); t70377->put(NM(182), Value(13.0)); copyInto(t70377, get(E2_36100, NM(1668), SITE(43531))); Value{t70377}; });
(void)({ const Value t70379 = M_2_36951; Value t70378 = get(t70379, NM(7), SITE(43532)); if (t70378.none()) { t70378 = Value((({ double t70383 = ({ Value t70382 = f4425(Value(({ Value t70380 = get(M_2_36951, NM(8), SITE(43534)); (num(t70380) - (num(get(M_2_36951, NM(182), SITE(43535))) * 0.3)); })), E2_36100); (num(t70382) * num(({ const Value t70381[] = {get(E2_36100, NM(445), SITE(43536)), Value((num(get(M_2_36951, NM(108), SITE(43537))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70381, uint32_t(2)); }))); }); (t70383 + (num(get(M_2_36951, NM(4), SITE(43538))) / 2.0)); }) + 2.0)); set(t70379, NM(7), t70378, SITE(43533)); } t70378; });
double N8_36952 = 14.0; Value own9_36953 = ({ const Value t70384 = get(M_2_36951, NM(128), SITE(43539)); !truthy(t70384) ? t70384 : listed({Value((45.0 / S37_36106)), Value(((S37_36106 - 6.0) / TT_36108))}); }); Value k_36954 = (truthy(own9_36953) ? Value(5.0) : ({ const Value t70385 = get(M_2_36951, NM(135), SITE(43540)); !t70385.none() ? t70385 : Value(1.0); })); Value d_36955 = ({ const Value t70386 = get(M_2_36951, NM(217), SITE(43541)); truthy(t70386) ? t70386 : Value(9.0); }); Value foot8_36956 = ({ const Value t70388 = get(M_2_36951, NM(188), SITE(43542)); !t70388.none() ? t70388 : Value(({ Value t70387 = get(M_2_36951, NM(8), SITE(43543)); (num(t70387) - (num(get(M_2_36951, NM(182), SITE(43544))) * 0.3)); })); }); Value rim4_36957 = Value(function(w4527, "rim4", 3, {Value(N8_36952), M_2_36951}, 2)); double in__36958 = (({ Value t70390 = f4425(foot8_36956, E2_36100); (num(t70390) * num(({ const Value t70389[] = {get(E2_36100, NM(445), SITE(43545)), Value((num(get(M_2_36951, NM(108), SITE(43546))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70389, uint32_t(2)); }))); }) - 3.0);
for (Walk t70391(listed({Value(1.0), Value((-1.0))})); t70391.next();) { Value s2_36967 = t70391.now();
{
Value m4_36968 = Value(function(w4529, "m4", 1, {s2_36967}, 2)); Value L3_36969 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_36955) * 0.35))}), listed({Value(0.86), Value((num(d_36955) * 0.75))}), listed({Value(0.55), d_36955})});
{ double t_36973 = 0.0;
for (; (t_36973 < N8_36952); (t_36973 = (t_36973 + 1.0))) {
{

{ double i_36977 = 0.0;
for (; (i_36977 < 3.0); (i_36977 = (i_36977 + 1.0))) {
{
Value l_36978 = listed({listed({Value(t_36973), Value(i_36977)}), listed({Value((t_36973 + 1.0)), Value(i_36977)}), listed({Value((t_36973 + 1.0)), Value((i_36977 + 1.0))}), listed({Value(t_36973), Value((i_36977 + 1.0))})}); Value q2_36979 = ({ const Value t70394 = l_36978; ({ const Value t70395[] = {Value(function(w4531, "", 1, {m4_36968, rim4_36957, L3_36969, s2_36967}, 2))}; invoke(t70394, NM(16), SITE(43547), t70395, uint32_t(1)); }); }); Value ns_36980 = ({ const Value t70396 = l_36978; ({ const Value t70397[] = {Value(function(w4532, "", 1, {s2_36967, Value(N8_36952)}, 2))}; invoke(t70396, NM(16), SITE(43548), t70397, uint32_t(1)); }); });
for (Walk t70398((truthy(({ const Value t70399[] = {element(q2_36979, 0.0), element(q2_36979, 1.0), element(q2_36979, 2.0), ({ double t70400 = (t_36973 + 0.5); f4530(Value(t70400), Value(i_36977), s2_36967, N8_36952); })}; call(out__36376, undefined, t70399, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t70398.next();) { Value e_36985 = t70398.now();
(void)({ Value t70402 = element(q2_36979, e_36985); Value t70403 = (equal(k_36954, Value(5.0)) ? ({ const Value t70401 = own9_36953; truthy(t70401) ? t70401 : shine3_36374; }) : listed({Value(0.0), Value(0.0)})); Value t70404 = (equal(k_36954, Value(5.0)) ? Value(0.0) : k_36954); f4422(t70402, t70403, t70404, Value(0.0), element(ns_36980, e_36985), V3_36150, len2_36112); });
}
}
} }
for (Walk t70405(listed({listed({Value(1.0), Value(0.0), k_36954, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4533, "", 1, {s2_36967, M_2_36951, Value(S37_36106), Value(TT_36108)}, 2))}), listed({Value(0.55), d_36955, k_36954, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t70405.next();) { const Value t70406 = listOf(t70405.now()); Value f3_36987 = element(t70406, 0.0); Value dz_36988 = element(t70406, 1.0); Value kk_36989 = element(t70406, 2.0); Value n4_36990 = element(t70406, 3.0); Value uv_36991 = element(t70406, 4.0);
{
Value q2_36992 = ({ const Value t70409 = listed({listed({get(M_2_36951, NM(7), SITE(43549)), get(M_2_36951, NM(8), SITE(43550)), add(get(M_2_36951, NM(108), SITE(43551)), dz_36988)}), ({ const Value t70407[] = {f3_36987, dz_36988, Value(t_36973)}; call(rim4_36957, undefined, t70407, uint32_t(3)); }), ({ const Value t70408[] = {f3_36987, dz_36988, Value((t_36973 + 1.0))}; call(rim4_36957, undefined, t70408, uint32_t(3)); })}); ({ const Value t70410[] = {m4_36968}; invoke(t70409, NM(16), SITE(43552), t70410, uint32_t(1)); }); }); Value e_36993 = (equal(f3_36987, Value(0.84)) ? null : Value((equal(f3_36987, Value(1.0)) ? 0.0 : 3.0))); Value ns_36994 = listed({n4_36990, (equal(e_36993, null) ? n4_36990 : f4530(Value(t_36973), e_36993, s2_36967, N8_36952)), (equal(e_36993, null) ? n4_36990 : f4530(Value((t_36973 + 1.0)), e_36993, s2_36967, N8_36952))}); Value w3_36995 = (truthy(({ Arr* t70411 = array(2); spread(t70411, q2_36992); t70411->push(n4_36990); const Value t70411r = call(out__36376, undefined, t70411->a, uint32_t(t70411->n)); keep(t70411); t70411r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t70412(w3_36995); t70412.next();) { Value i_36996 = t70412.now();
(void)({ Value t70415 = element(q2_36992, i_36996); Value t70416 = (truthy(uv_36991) ? ({ const Value t70413[] = {element(q2_36992, i_36996)}; call(uv_36991, undefined, t70413, uint32_t(1)); }) : (equal(kk_36989, Value(5.0)) ? ({ const Value t70414 = own9_36953; truthy(t70414) ? t70414 : shine3_36374; }) : listed({Value(0.0), Value(0.0)}))); Value t70417 = (equal(kk_36989, Value(5.0)) ? Value(0.0) : kk_36989); f4422(t70415, t70416, t70417, Value(0.0), element(ns_36994, i_36996), V3_36150, len2_36112); });
}
}
}
}
} }
double x12_36970 = ({ Value t70418 = get(M_2_36951, NM(7), SITE(43553)); (num(t70418) - (num(get(M_2_36951, NM(4), SITE(43554))) * 0.3)); }); Value th__36971 = ({ const Value t70419 = get(M_2_36951, NM(999), SITE(43555)); truthy(t70419) ? t70419 : Value(3.0); });
if ((x12_36970 > in__36958)) {
(void)({ Value t70420 = listed({f4529(listed({Value(in__36958), foot8_36956, add(get(M_2_36951, NM(108), SITE(43556)), Value(1.0))}), s2_36967), f4529(listed({Value(x12_36970), foot8_36956, add(get(M_2_36951, NM(108), SITE(43557)), Value(1.0))}), s2_36967), f4529(listed({Value(x12_36970), add(foot8_36956, th__36971), add(get(M_2_36951, NM(108), SITE(43558)), Value(1.0))}), s2_36967), f4529(listed({Value(in__36958), add(foot8_36956, th__36971), add(get(M_2_36951, NM(108), SITE(43559)), Value(1.0))}), s2_36967)}); Value t70421 = (truthy(own9_36953) ? Value(3.0) : k_36954); f4518(t70420, t70421, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__36376, put6_36151, shine3_36374, V3_36150, len2_36112); });
(void)({ Value t70424 = listed({f4529(listed({Value(in__36958), add(foot8_36956, th__36971), add(get(M_2_36951, NM(108), SITE(43560)), Value(1.0))}), s2_36967), f4529(listed({Value(x12_36970), add(foot8_36956, th__36971), add(get(M_2_36951, NM(108), SITE(43561)), Value(1.0))}), s2_36967), f4529(listed({Value(x12_36970), add(foot8_36956, th__36971), ({ Value t70422 = get(M_2_36951, NM(108), SITE(43562)); add(t70422, Value((num(d_36955) * 0.7))); })}), s2_36967), f4529(listed({Value(in__36958), add(foot8_36956, th__36971), ({ Value t70423 = get(M_2_36951, NM(108), SITE(43563)); add(t70423, Value((num(d_36955) * 0.7))); })}), s2_36967)}); Value t70425 = (truthy(own9_36953) ? Value(3.0) : k_36954); f4518(t70424, t70425, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__36376, put6_36151, shine3_36374, V3_36150, len2_36112); });
(void)({ Value t70430 = listed({f4529(listed({Value(in__36958), foot8_36956, ({ Value t70426 = get(M_2_36951, NM(108), SITE(43564)); add(t70426, Value((num(d_36955) * 0.7))); })}), s2_36967), f4529(listed({Value(x12_36970), foot8_36956, ({ Value t70427 = get(M_2_36951, NM(108), SITE(43565)); add(t70427, Value((num(d_36955) * 0.7))); })}), s2_36967), f4529(listed({Value(x12_36970), add(foot8_36956, th__36971), ({ Value t70428 = get(M_2_36951, NM(108), SITE(43566)); add(t70428, Value((num(d_36955) * 0.7))); })}), s2_36967), f4529(listed({Value(in__36958), add(foot8_36956, th__36971), ({ Value t70429 = get(M_2_36951, NM(108), SITE(43567)); add(t70429, Value((num(d_36955) * 0.7))); })}), s2_36967)}); Value t70431 = (truthy(own9_36953) ? Value(3.0) : k_36954); f4518(t70430, t70431, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__36376, put6_36151, shine3_36374, V3_36150, len2_36112); });
}
}
}
}
}
for (Walk t70432(({ Arr* t70433 = array(2); t70433->push(get(E2_36100, NM(581), SITE(43568))); spread(t70433, ({ const Value t70434 = get(E2_36100, NM(68), SITE(43569)); truthy(t70434) ? t70434 : Value(array()); })); Value{t70433}; })); t70432.next();) { Value g_36997 = t70432.now();
if (truthy(g_36997)) {
{
const Value t70437 = listOf(({ const Value t70435 = get(g_36997, NM(7), SITE(43570)); ({ const Value t70436[] = {Value(function(w4534, "", 1, {side7_36099}, 2))}; invoke(t70435, NM(16), SITE(43571), t70436, uint32_t(1)); }); })); Value z0_36998 = element(t70437, 0.0); Value z1_36999 = element(t70437, 1.0); double X_37000 = (num(get(g_36997, NM(4), SITE(43572))) / 2.0); Value y02_37001 = get(g_36997, NM(8), SITE(43573)); Value y12_37002 = ({ Value t70438 = get(g_36997, NM(8), SITE(43574)); add(t70438, get(g_36997, NM(122), SITE(43575))); }); Value box10_37003 = listed({listed({listed({Value((-X_37000)), y02_37001, z0_36998}), listed({Value(X_37000), y02_37001, z0_36998}), listed({Value(X_37000), y12_37002, z0_36998}), listed({Value((-X_37000)), y12_37002, z0_36998}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_37000)), y12_37002, z0_36998}), listed({Value(X_37000), y12_37002, z0_36998}), listed({Value(X_37000), y12_37002, z1_36999}), listed({Value((-X_37000)), y12_37002, z1_36999}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_37000), y02_37001, z1_36999}), listed({Value((-X_37000)), y02_37001, z1_36999}), listed({Value((-X_37000)), y12_37002, z1_36999}), listed({Value(X_37000), y12_37002, z1_36999}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_37000), y02_37001, z0_36998}), listed({Value(X_37000), y02_37001, z1_36999}), listed({Value(X_37000), y12_37002, z1_36999}), listed({Value(X_37000), y12_37002, z0_36998}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_37000)), y02_37001, z1_36999}), listed({Value((-X_37000)), y02_37001, z0_36998}), listed({Value((-X_37000)), y12_37002, z0_36998}), listed({Value((-X_37000)), y12_37002, z1_36999}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t70439(box10_37003); t70439.next();) { const Value t70440 = listOf(t70439.now()); Value a2_37005 = element(t70440, 0.0); Value b_37006 = element(t70440, 1.0); Value e_37007 = element(t70440, 2.0); Value d_37008 = element(t70440, 3.0); Value nn_37009 = element(t70440, 4.0); Value how_37010 = element(t70440, 5.0);
for (Walk t70441(listed({a2_37005, b_37006, e_37007, a2_37005, e_37007, d_37008})); t70441.next();) { Value p_37011 = t70441.now();
if (({ Value t70442 = get(g_36997, NM(135), SITE(43576)); !equal(t70442, ({ 0.0; undefined; })); })) {
(void)({ Value t70443 = listed({Value(0.0), Value(0.0)}); f4422(p_37011, t70443, get(g_36997, NM(135), SITE(43577)), Value(0.0), nn_37009, V3_36150, len2_36112); });
} else {
(void)({ Value t70446 = (equal(how_37010, Value(1.0)) ? ({ Value t70444 = element(p_37011, 0.0); f4421(t70444, element(p_37011, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); }) : (equal(how_37010, Value(2.0)) ? ({ double t70445 = (-num(element(p_37011, 0.0))); f4421(Value(t70445), element(p_37011, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); }) : listed({Value(0.0), Value(0.0)}))); double t70447 = ((equal(how_37010, Value(1.0)) || equal(how_37010, Value(2.0))) ? 0.0 : 1.0); f4422(p_37011, t70446, Value(t70447), Value((equal(how_37010, Value(1.0)) ? 1.0 : (equal(how_37010, Value(2.0)) ? 2.0 : 0.0))), nn_37009, V3_36150, len2_36112); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t70449 = ({ const Value t70448 = hood_36129->v; !truthy(t70448) ? t70448 : Hd_36130; }); !truthy(t70449) ? t70449 : liftH_36144; }))) {
{
Value m3_37012 = get(hood_36129->v, NM(235), SITE(43578));
(void)(hood_36129->v = made(SHAPE(656), {Value(((-((num(len2_36112) / 2.0) - num(m3_37012))) / 100.0)), Value((num(get(hood_36129->v, NM(188), SITE(43579))) / 100.0)), ({ const Value t70450 = get(get(E2_36100, NM(1279), SITE(43580)), NM(533), SITE(43581)); !t70450.none() ? t70450 : Value(0.24); }), ({ const Value t70451 = get(get(E2_36100, NM(1279), SITE(43582)), NM(635), SITE(43583)); truthy(t70451) ? t70451 : Value(0.0); }), ({ const Value t70452 = global(NM(154), SITE(43584)); ({ const Value t70453[] = {made(SHAPE(11), {Value(std::floor(((num(m3_37012) - 2.0) / 5.0)))}), Value(function(w4537, "", 2, {Value(reinterpret_cast<uint64_t>(topH_36146), 0), len2_36112, m3_37012, liftH_36144, Ol_36120}, 2))}; invoke(t70452, NM(100), SITE(43585), t70453, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_36129->v)) {
{
double m3_37019 = (num(get(hood_36129->v, NM(235), SITE(43586))) / 100.0); double y02_37020 = f4538(get(hood_36129->v, NM(235), SITE(43587)), len2_36112, Ol_36120);
double a2_37022 = 0.34;
while (((a2_37022 > 0.15) && (f4539(a2_37022, m3_37019, y02_37020, hood_36129, len2_36112, Ol_36120) > 0.37))) {
(void)(a2_37022 = (a2_37022 - 0.02));
}
while (((a2_37022 < 1.3) && (f4539(a2_37022, m3_37019, y02_37020, hood_36129, len2_36112, Ol_36120) < 0.13))) {
(void)(a2_37022 = (a2_37022 + 0.03));
}
(void)(hood_36129->v = made(SHAPE(657), {Value((-((num(len2_36112) / 200.0) - m3_37019))), Value(((y02_37020 + a2_37022) - 0.34))}));
}
}
}
if (truthy(({ Value t70455; t70455 = ({ const Value t70456 = get(E2_36100, NM(1794), SITE(43588)); if (t70456.none()) goto L70454; get(t70456, NM(805), SITE(43589)); }); L70454: t70455; }))) {
(void)(hood_36129->v = made(SHAPE(658), {Value((({ Value t70457 = element(get(get(E2_36100, NM(1794), SITE(43590)), NM(805), SITE(43591)), 0.0); (num(t70457) - (num(len2_36112) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_36100, NM(1794), SITE(43592)), NM(805), SITE(43593)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t70458 = element(get(get(E2_36100, NM(1794), SITE(43594)), NM(805), SITE(43595)), 2.0); truthy(t70458) ? t70458 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t70460; t70460 = ({ const Value t70461 = more7_36104->v; if (t70461.none()) goto L70459; get(t70461, NM(924), SITE(43596)); }); L70459: t70460; }))) {
(void)({ const Value t70462 = more7_36104->v; ({ const Value t70463[] = {made(SHAPE(659), {put6_36151, c2_36119, Value(S37_36106), Value(TT_36108), len2_36112, Value(function(w4540, "top", 1, {Ol_36120, Value(h4_36111), len2_36112}, 2))})}; invoke(t70462, NM(924), SITE(43597), t70463, uint32_t(1)); }); });
}
if (truthy(({ Value t70465; t70465 = ({ const Value t70466 = get(side7_36099, NM(541), SITE(43598)); if (t70466.none()) goto L70464; get(t70466, NM(538), SITE(43599)); }); L70464: t70465; }))) {
{
Value H6_37028 = get(side7_36099, NM(541), SITE(43600));
(void)({ const Value t70467 = c2_36119; invoke(t70467, NM(31), SITE(43601), nullptr, uint32_t(0)); });
(void)({ const Value t70468 = c2_36119; ({ const Value t70469[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36114)), Value((sideY_36115 - 3.0))}; invoke(t70468, NM(1039), SITE(43602), t70469, uint32_t(6)); }); });
(void)({ const Value t70470 = c2_36119; invoke(t70470, NM(159), SITE(43603), nullptr, uint32_t(0)); });
(void)({ const Value t70471 = c2_36119; ({ const Value t70472[] = {Value((num(get(H6_37028, NM(108), SITE(43604))) * kS_36114)), Value(((-num(get(H6_37028, NM(8), SITE(43605)))) * kS_36114)), Value(((truthy(get(H6_37028, NM(276), SITE(43606))) ? 12.0 : 15.0) * kS_36114)), Value(0.0), Value(7.0)}; invoke(t70471, NM(175), SITE(43607), t70472, uint32_t(5)); }); });
(void)({ const Value t70473 = c2_36119; invoke(t70473, NM(290), SITE(43608), nullptr, uint32_t(0)); });
(void)({ const Value t70474 = side7_36099; ({ const Value t70475[] = {c2_36119, Value(kS_36114)}; invoke(t70474, NM(307), SITE(43609), t70475, uint32_t(2)); }); });
(void)({ const Value t70476 = c2_36119; invoke(t70476, NM(38), SITE(43610), nullptr, uint32_t(0)); });
(void)({ const Value t70477 = c2_36119; invoke(t70477, NM(31), SITE(43611), nullptr, uint32_t(0)); });
(void)({ const Value t70478 = c2_36119; ({ const Value t70479[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36114)), Value((sideY_36115 - 3.0))}; invoke(t70478, NM(1039), SITE(43612), t70479, uint32_t(6)); }); });
(void)({ const Value t70480 = get(H6_37028, NM(1021), SITE(43613)); set(c2_36119, NM(25), t70480, SITE(43614)); t70480; });
(void)({ const Value t70481 = c2_36119; ({ const Value t70482[] = {Value((num(add(get(H6_37028, NM(108), SITE(43615)), Value(26.0))) * kS_36114)), Value(((-num(add(get(H6_37028, NM(8), SITE(43616)), Value(5.0)))) * kS_36114)), Value((10.0 * kS_36114)), Value((10.0 * kS_36114))}; invoke(t70481, NM(44), SITE(43617), t70482, uint32_t(4)); }); });
(void)({ const Value t70483 = c2_36119; invoke(t70483, NM(38), SITE(43618), nullptr, uint32_t(0)); });
}
}
Value tex2_36152 = ({ const Value t70484 = gl_36098; ({ const Value t70485[] = {Value(S37_36106), Value(TT_36108)}; invoke(t70484, NM(1321), SITE(43619), t70485, uint32_t(2)); }); });
(void)({ const Value t70486 = gl_36098; ({ const Value t70487[] = {tex2_36152, get(c2_36119, NM(1498), SITE(43620))}; invoke(t70486, NM(161), SITE(43621), t70487, uint32_t(2)); }); });

Value tails2_36155 = f4542(note2_36123, 1.0, V3_36150, len2_36112, E2_36100); Value high4_36156 = ({ const Value t70488 = tails2_36155; ({ const Value t70489[] = {Value(function(w4544, "", 1, {}, 2))}; invoke(t70488, NM(52), SITE(43622), t70489, uint32_t(1)); }); });
if (truthy(({ const Value t70493 = ({ const Value t70490 = lengthOf(high4_36156, SITE(43623)); !truthy(t70490) ? t70490 : Value(!truthy(get(E2_36100, NM(637), SITE(43624)))); }); !truthy(t70493) ? t70493 : Value(!truthy(({ const Value t70491 = tails2_36155; ({ const Value t70492[] = {Value(function(w4545, "", 1, {}, 2))}; invoke(t70491, NM(55), SITE(43625), t70492, uint32_t(1)); }); }))); }))) {
{
Value o_37058 = ({ const Value t70494 = high4_36156; ({ const Value t70495[] = {Value(function(w4546, "", 2, {}, 2))}; invoke(t70494, NM(498), SITE(43626), t70495, uint32_t(1)); }); }); const Value t70499 = listOf(({ double t70498 = ({ double t70496 = std::fabs(num(get(o_37058, NM(7), SITE(43627)))); (t70496 - Jmin(0.05, (num(get(o_37058, NM(126), SITE(43628))) * 0.5))); }); f4541(t70498, ({ Value t70497 = get(o_37058, NM(8), SITE(43629)); (num(t70497) - (num(get(o_37058, NM(126), SITE(43630))) * 0.45)); }), 1.0, undefined, V3_36150, len2_36112, E2_36100); })); Value x_37059 = element(t70499, 0.0); Value y_37060 = element(t70499, 1.0); Value z_37061 = element(t70499, 2.0);
(void)({ const Value t70500 = tails2_36155; ({ const Value t70501[] = {made(SHAPE(660), {TX(2524), x_37059, y_37060, Value(Jmin(0.05, (num(get(o_37058, NM(126), SITE(43631))) * 0.5))), z_37061})}; invoke(t70500, NM(2), SITE(43632), t70501, uint32_t(1)); }); });
}
}
return made(SHAPE(661), {({ const Value t70502 = gl_36098; ({ const Value t70503[] = {TX(2525), ({ const Value t70504[] = {V3_36150}; construct(global(NM(510), SITE(43633)), t70504, uint32_t(1)); })}; invoke(t70502, NM(1733), SITE(43634), t70503, uint32_t(2)); }); }), tex2_36152, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len2_36112) / 100.0)), Value((num(w_36110) / 100.0)), Value((h4_36111 / 100.0)), Value(!!truthy(get(E2_36100, NM(637), SITE(43635)))), hood_36129->v, lid6_36145, ({ const Value t70505 = body3_36101; ({ const Value t70506[] = {Value(function(w4547, "", 1, {}, 2))}; invoke(t70505, NM(16), SITE(43636), t70506, uint32_t(1)); }); }), ({ const Value t70508 = ({ const Value t70507 = trim_36102->v; truthy(t70507) ? t70507 : body3_36101; }); ({ const Value t70509[] = {Value(function(w4548, "", 1, {}, 2))}; invoke(t70508, NM(16), SITE(43637), t70509, uint32_t(1)); }); }), tails2_36155, f4542(notef_36124, (-1.0), V3_36150, len2_36112, E2_36100), ({ const Value t70510 = get(side7_36099, NM(583), SITE(43638)); ({ const Value t70511[] = {Value(function(w4549, "", 1, {len2_36112}, 2))}; invoke(t70510, NM(16), SITE(43639), t70511, uint32_t(1)); }); }), Value(function(w4550, "free", 0, {gl_36098, tex2_36152}, 2))});
}
// paint4 113278
Value f4418(Value z_36292, double y_36293, double sideY_36115, double kS_36114, double y02_36287, double wide4_36286, Value seen2_36288, Value P05_36285) { 
double q2_36294 = ((((Jround(((sideY_36115 - 3.0) - (y_36293 * kS_36114))) - y02_36287) * wide4_36286) + Jround((num(add(Value(3.0), z_36292)) * kS_36114))) * 4.0); Value v_36295 = listed({element(seen2_36288, q2_36294), element(seen2_36288, (q2_36294 + 1.0)), element(seen2_36288, (q2_36294 + 2.0))});
return (less(({ const Value t70637 = global(NM(14), SITE(43705)); ({ Arr* t70638 = array(1); spread(t70638, ({ const Value t70639 = v_36295; ({ const Value t70640[] = {Value(function(w4419, "", 2, {P05_36285}, 2))}; invoke(t70639, NM(16), SITE(43706), t70640, uint32_t(1)); }); })); const Value t70638r = invoke(t70637, NM(288), SITE(43707), t70638->a, uint32_t(t70638->n)); keep(t70638); t70638r; }); }), Value(30.0), 0) ? v_36295 : null);
}
// function 113567
Value w4489(const Call& c) { (void)c;     Value a2_36637 = c[0]; 
return Value((({ Value t70966 = get(a2_36637, NM(7), SITE(43844)); (num(t70966) - num(get(a2_36637, NM(126), SITE(43845)))); }) - 1.0));
}
// taxi 116084
Value f4587(Value P14_37202) { Globals& G = *now_; 
Value d_37203 = ({ const Value t71612[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t71612, uint32_t(7)); });
(void)({ const Value t71613 = P14_37202; ({ const Value t71614[] = {({ const Value t71615[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3628, undefined, t71615, uint32_t(5)); }), TX(2510)}; invoke(t71613, NM(181), SITE(44147), t71614, uint32_t(2)); }); });
(void)({ const Value t71616 = P14_37202; ({ const Value t71617[] = {d_37203, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t71616, NM(181), SITE(44148), t71617, uint32_t(2)); }); });
(void)({ const Value t71618 = P14_37202; ({ const Value t71619[] = {d_37203, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71618, NM(236), SITE(44149), t71619, uint32_t(4)); }); });
(void)({ const Value t71620 = P14_37202; ({ const Value t71621[] = {({ const Value t71622[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3628, undefined, t71622, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t71620, NM(181), SITE(44150), t71621, uint32_t(2)); }); });
(void)({ const Value t71623 = P14_37202; ({ const Value t71624[] = {d_37203, Value(0.5), TX(1424), Value(0.6)}; invoke(t71623, NM(183), SITE(44151), t71624, uint32_t(4)); }); });
return undefined;
}
// of 131804
Value w4639(const Call& c) { (void)c;   const Value span7_37532 = c.fn->held_()[0];  Value i_37533 = c[0]; 
Value n3_37534 = ({ const Value t72517[] = {i_37533}; call(span7_37532, undefined, t72517, uint32_t(1)); });
return (less(n3_37534, Value(1.0), 1) ? glue({TX(2600), n3_37534}) : TX(2));
}
// function 131817
Value w4644(const Call& c) { Globals& G = *now_; (void)c;     Value e_37543 = c[0]; 
return ({ const Value t72527 = G.SPECIAL_4001; ({ const Value t72528[] = {element(e_37543, 1.0)}; invoke(t72527, NM(57), SITE(44565), t72528, uint32_t(1)); }); });
}
// pane8 140857
Value w4728(const Call& c) { Globals& G = *now_; (void)c;     Value x_38157 = c[0]; Value w_38158 = c[1]; const Value t73769 = c[2]; needObject(t73769); Value k_38159 = get(t73769, NM(135), SITE(45382)); Value cx_38160 = get(t73769, NM(1058), SITE(45383)); Value cy_38161 = get(t73769, NM(1057), SITE(45384)); Value dark5_38162 = get(t73769, NM(203), SITE(45385)); Value side7_38163 = get(t73769, NM(84), SITE(45386)); 
Value u_38164 = get(w_38158, NM(122), SITE(45387)); Value h4_38165 = get(w_38158, NM(1307), SITE(45388));
if ((less(h4_38165, Value(0.28), 0) || !equal(get(w_38158, NM(56), SITE(45389)), TX(2633)))) {
return undefined;
}
Value s2_38166 = get(w_38158, NM(106), SITE(45390)); Value g_38167 = ({ const Value t73770[] = {Value(((num(u_38164) - 0.02) / 0.16))}; call(G.ease10_4284, undefined, t73770, uint32_t(1)); }); Value stars2_38168 = ({ Arr* t73771 = array(3); t73771->push(listed({Value(({ double t73772 = (num(side7_38163) * 26.0); (t73772 + (num(element(s2_38166, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_38166, 1.0)) * 5.0))), Value(1.0)})); spread(t73771, (less(h4_38165, Value(0.5), 1) ? listed({listed({Value(({ double t73773 = ((-num(side7_38163)) * 20.0); (t73773 + (num(element(s2_38166, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_38166, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t73771, (less(h4_38165, Value(0.8), 1) ? listed({listed({Value((num(element(s2_38166, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t73771}; }); Value pale2_38169 = ({ const Value t73774[] = {Value(225.0), Value(120.0), dark5_38162}; call(G.mix14_4283, undefined, t73774, uint32_t(3)); });
if (less(g_38167, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t73775 = TX(82); set(x_38157, NM(157), t73775, SITE(45391)); t73775; });
(void)({ const Value t73776 = stars2_38168; ({ const Value t73777[] = {Value(function(w4730, "", 2, {h4_38165, g_38167, s2_38166, pale2_38169, x_38157, k_38159, cx_38160, cy_38161}, 2))}; invoke(t73776, NM(21), SITE(45392), t73777, uint32_t(1)); }); });
if ((less(h4_38165, Value(0.45), 1) && less(u_38164, Value(1.6), 0))) {
{
(void)({ const Value t73778 = glue({TX(85), pale2_38169, TX(1), add(pale2_38169, Value(8.0)), TX(1), add(pale2_38169, Value(12.0)), TX(2634)}); set(x_38157, NM(25), t73778, SITE(45393)); t73778; });
{ double i_38198 = 0.0;
for (; (i_38198 < 34.0); (i_38198 = (i_38198 + 1.0))) {
{
double t_38199 = ({ double t73781 = (num(u_38164) - 0.05); (t73781 - (0.05 * num(({ const Value t73780[] = {Value((i_38198 + 60.0))}; call(G.rand_4288, undefined, t73780, uint32_t(1)); })))); }); const Value t73783 = listOf(element(stars2_38168, ({ double t73782 = i_38198; Jmod(t73782, num(lengthOf(stars2_38168, SITE(45394)))); }))); Value a2_38200 = element(t73783, 0.0); Value b_38201 = element(t73783, 1.0);
if ((t_38199 < 0.0)) {
continue;
}
Value X_38202 = ({ Value t73786 = add(a2_38200, Value(((num(({ const Value t73784[] = {Value(i_38198)}; call(G.rand_4288, undefined, t73784, uint32_t(1)); })) - 0.5) * 26.0))); add(t73786, Value((((num(({ const Value t73785[] = {Value((i_38198 + 9.0))}; call(G.rand_4288, undefined, t73785, uint32_t(1)); })) - 0.5) * 90.0) * t_38199))); }); double Y_38203 = (num(({ Value t73789 = add(b_38201, Value(((num(({ const Value t73787[] = {Value((i_38198 + 5.0))}; call(G.rand_4288, undefined, t73787, uint32_t(1)); })) - 0.3) * 14.0))); add(t73789, Value(((20.0 + (60.0 * num(({ const Value t73788[] = {Value((i_38198 + 12.0))}; call(G.rand_4288, undefined, t73788, uint32_t(1)); })))) * t_38199))); })) - ((320.0 * t_38199) * t_38199)); double r_38204 = ((0.22 + (0.5 * num(({ const Value t73790[] = {Value((i_38198 + 20.0))}; call(G.rand_4288, undefined, t73790, uint32_t(1)); })))) * (1.0 + (1.6 * t_38199))); double q2_38205 = ({ double t73792 = i_38198; (t73792 + (t_38199 * (8.0 + (20.0 * num(({ const Value t73791[] = {Value((i_38198 + 30.0))}; call(G.rand_4288, undefined, t73791, uint32_t(1)); })))))); });
if ((Y_38203 < (-60.0))) {
continue;
}
const Value t73793 = listOf(f4729(X_38202, Value(Y_38203), cx_38160, k_38159, cy_38161)); Value c2_38206 = element(t73793, 0.0); Value d_38207 = element(t73793, 1.0);
(void)({ const Value t73794 = x_38157; invoke(t73794, NM(159), SITE(45395), nullptr, uint32_t(0)); });
{ double n3_38208 = 0.0;
for (; (n3_38208 < 3.0); (n3_38208 = (n3_38208 + 1.0))) {
(void)({ const Value t73796 = x_38157; const Value t73797 = element(t73796, (truthy(n3_38208) ? TX(102) : TX(103))); ({ const Value t73798[] = {add(c2_38206, Value(((std::cos((q2_38205 + (n3_38208 * 2.1))) * r_38204) * num(k_38159)))), add(d_38207, Value(({ double t73799 = ((std::sin((q2_38205 + (n3_38208 * 2.1))) * r_38204) * num(k_38159)); (t73799 * (truthy(n3_38208) ? 1.0 : 0.6)); })))}; call(t73797, t73796, t73798, uint32_t(2)); }); });
} }
(void)({ const Value t73800 = x_38157; invoke(t73800, NM(164), SITE(45396), nullptr, uint32_t(0)); });
(void)({ const Value t73801 = x_38157; invoke(t73801, NM(161), SITE(45397), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// print 146621
Value f4798(Value x_38515, Value X_38516, double y_38517, Value k_38518, Value d_38519, Value wet7_38520, Value col_38521) { if (missing(col_38521)) col_38521 = TX(2723); 
double h4_38522 = Jmax(1.05, (0.026 * num(k_38518)));
(void)({ const Value t74491 = x_38515; invoke(t74491, NM(31), SITE(45839), nullptr, uint32_t(0)); });
(void)({ const Value t74492 = x_38515; ({ const Value t74493[] = {X_38516, Value(y_38517)}; invoke(t74492, NM(180), SITE(45840), t74493, uint32_t(2)); }); });
(void)({ const Value t74494 = x_38515; ({ const Value t74495[] = {Value((num(d_38519) * num(k_38518))), Value(h4_38522)}; invoke(t74494, NM(155), SITE(45841), t74495, uint32_t(2)); }); });
(void)({ const Value t74496 = glue({TX(85), col_38521, TX(1), Value((0.88 * num(wet7_38520))), TX(21)}); set(x_38515, NM(25), t74496, SITE(45842)); t74496; });
(void)({ const Value t74497 = x_38515; invoke(t74497, NM(159), SITE(45843), nullptr, uint32_t(0)); });
(void)({ const Value t74498 = x_38515; ({ const Value t74499[] = {Value((-0.035)), Value((-0.55))}; invoke(t74498, NM(166), SITE(45844), t74499, uint32_t(2)); }); });
(void)({ const Value t74500 = x_38515; ({ const Value t74501[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t74500, NM(213), SITE(45845), t74501, uint32_t(6)); }); });
(void)({ const Value t74502 = x_38515; ({ const Value t74503[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t74502, NM(213), SITE(45846), t74503, uint32_t(6)); }); });
(void)({ const Value t74504 = x_38515; ({ const Value t74505[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t74504, NM(212), SITE(45847), t74505, uint32_t(4)); }); });
(void)({ const Value t74506 = x_38515; invoke(t74506, NM(164), SITE(45848), nullptr, uint32_t(0)); });
(void)({ const Value t74507 = x_38515; ({ const Value t74508[] = {Value((-0.075)), Value((-0.6))}; invoke(t74507, NM(166), SITE(45849), t74508, uint32_t(2)); }); });
(void)({ const Value t74509 = x_38515; ({ const Value t74510[] = {Value((-0.075)), Value(0.6)}; invoke(t74509, NM(165), SITE(45850), t74510, uint32_t(2)); }); });
(void)({ const Value t74511 = x_38515; ({ const Value t74512[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t74511, NM(212), SITE(45851), t74512, uint32_t(4)); }); });
(void)({ const Value t74513 = x_38515; ({ const Value t74514[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t74513, NM(212), SITE(45852), t74514, uint32_t(4)); }); });
(void)({ const Value t74515 = x_38515; invoke(t74515, NM(161), SITE(45853), nullptr, uint32_t(0)); });
(void)({ const Value t74516 = x_38515; invoke(t74516, NM(38), SITE(45854), nullptr, uint32_t(0)); });
return undefined;
}
// nearest 150777
Value f4803(Value from3_38546, Value list5_38547, Value dir_38548) { 
Value a2_38549 = ({ const Value t74564 = from3_38546; invoke(t74564, NM(11), SITE(45882), nullptr, uint32_t(0)); }); double ax2_38550 = (num(({ Value t74565 = get(a2_38549, NM(12), SITE(45883)); add(t74565, get(a2_38549, NM(300), SITE(45884))); })) / 2.0); double ay2_38551 = (num(({ Value t74566 = get(a2_38549, NM(13), SITE(45885)); add(t74566, get(a2_38549, NM(1870), SITE(45886))); })) / 2.0);
Value best2_38552 = null; double cost_38553 = 1000000000.0;
for (Walk t74567(list5_38547); t74567.next();) { Value e_38554 = t74567.now();
{
if (equal(e_38554, from3_38546)) {
continue;
}
Value b_38555 = ({ const Value t74568 = e_38554; invoke(t74568, NM(11), SITE(45887), nullptr, uint32_t(0)); }); double dx_38556 = ((num(({ Value t74569 = get(b_38555, NM(12), SITE(45888)); add(t74569, get(b_38555, NM(300), SITE(45889))); })) / 2.0) - ax2_38550); double dy_38557 = ((num(({ Value t74570 = get(b_38555, NM(13), SITE(45890)); add(t74570, get(b_38555, NM(1870), SITE(45891))); })) / 2.0) - ay2_38551); double gap3_38558 = (equal(dir_38548, TX(790)) ? ({ Value t74571 = get(a2_38549, NM(13), SITE(45892)); (num(t74571) - num(get(b_38555, NM(1870), SITE(45893)))); }) : (equal(dir_38548, TX(2724)) ? ({ Value t74572 = get(b_38555, NM(13), SITE(45894)); (num(t74572) - num(get(a2_38549, NM(1870), SITE(45895)))); }) : (equal(dir_38548, TX(12)) ? ({ Value t74573 = get(a2_38549, NM(12), SITE(45896)); (num(t74573) - num(get(b_38555, NM(300), SITE(45897)))); }) : ({ Value t74574 = get(b_38555, NM(12), SITE(45898)); (num(t74574) - num(get(a2_38549, NM(300), SITE(45899)))); }))));
if ((gap3_38558 < (-3.0))) {
continue;
}
double side7_38559 = ((equal(dir_38548, TX(790)) || equal(dir_38548, TX(2724))) ? ((Jmax(0.0, ({ double t74577 = ({ Value t74575 = get(a2_38549, NM(12), SITE(45900)); Jmax(num(t74575), num(get(b_38555, NM(12), SITE(45901)))); }); (t74577 - ({ Value t74576 = get(a2_38549, NM(300), SITE(45902)); Jmin(num(t74576), num(get(b_38555, NM(300), SITE(45903)))); })); })) * 2.0) + (std::fabs(dx_38556) * 0.2)) : ((Jmax(0.0, ({ double t74580 = ({ Value t74578 = get(a2_38549, NM(13), SITE(45904)); Jmax(num(t74578), num(get(b_38555, NM(13), SITE(45905)))); }); (t74580 - ({ Value t74579 = get(a2_38549, NM(1870), SITE(45906)); Jmin(num(t74579), num(get(b_38555, NM(1870), SITE(45907)))); })); })) * 6.0) + (std::fabs(dy_38557) * 0.3))); double c2_38560 = (Jmax(0.0, gap3_38558) + side7_38559);
if ((c2_38560 < cost_38553)) {
{
(void)(cost_38553 = c2_38560);
(void)(best2_38552 = e_38554);
}
}
}
}
return best2_38552;
}
// function 151444
Value w4835(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38734 = c.fn->held_()[0]; const Value s2_38733 = c.fn->held_()[1];  Value k2_38742 = c[0]; 
return Value(((({ Value t74873 = get(element(G.KITS_92, k2_38742), NM(6), SITE(46298)); equal(t74873, get(c2_38734, NM(110), SITE(46299))); }) && !truthy(element(f4861(s2_38733), k2_38742))) && f4862(s2_38733, k2_38742)));
}
// bodily 151071
bool f4875(Value x_38847, Box* FAULTS2_38567) { 
return equal(get(element(FAULTS2_38567->v, get(x_38847, NM(181), SITE(46596))), NM(1786), SITE(46597)), TX(1446));
}
Value w4875(const Call& c) { (void)c; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4875(c[0], FAULTS2_38567)); }
// function 151175
Value w4887(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_38882 = c[0]; 
return ({ const Value t75241 = listed({TX(2751), TX(2752)}); ({ const Value t75242[] = {get(element(FAULTS2_38567->v, f4_38882), NM(1786), SITE(46677))}; invoke(t75241, NM(277), SITE(46678), t75242, uint32_t(1)); }); });
}
// function 151311
Value w4907(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_38939 = c[0]; Value x_38940 = c[1]; 
return ({ Value t75456 = add(n3_38939, get(x_38940, NM(477), SITE(46846))); add(t75456, Value(({ double t75455 = ({ Value t75454 = get(x_38940, NM(1958), SITE(46847)); (num(t75454) * G.HOURS3_4572); }); (t75455 * num(get(get(HANDS2_38566->v, NM(1979), SITE(46848)), NM(1590), SITE(46849)))); }))); });
}
// late3 151423
Value f4914(Value s2_38948, Value answer3_38638, Box* stamp3_38577, Box* note2_38570, Box* a2_38591, Box* own8_38578, Box* cash3_38572, Box* pay2_38571, Box* worth3_38604, Box* bodily_38625, Box* show4_38606, Box* money2_38597, Box* between6_38581, Box* known4_38575, Box* OWNED2_38624, Box* makeCar2_38592, Box* pick7_38582, Box* carName2_38587, Box* low9_38596, Box* FAULTS2_38567) { 
Value q2_38949 = get(s2_38948, NM(769), SITE(46867));
if (truthy(({ const Value t75475 = q2_38949; !truthy(t75475) ? t75475 : ({ const Value t75473 = get(q2_38949, NM(135), SITE(46868)); ({ const Value t75474[] = {TX(2946)}; invoke(t75473, NM(354), SITE(46869), t75474, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t75476 = null; set(s2_38948, NM(769), t75476, SITE(46870)); t75476; });
(void)f4824(s2_38948, q2_38949, Value((equal(get(q2_38949, NM(135), SITE(46871)), TX(2782)) ? 1.0 : 0.0)), stamp3_38577, note2_38570, a2_38591, own8_38578, cash3_38572, pay2_38571, worth3_38604, bodily_38625, show4_38606, money2_38597, between6_38581, known4_38575, OWNED2_38624, makeCar2_38592, pick7_38582, carName2_38587, low9_38596, FAULTS2_38567);
}
}
return undefined;
}
Value w4914(const Call& c) { (void)c; const Value answer3_38638 = c.fn->held_()[0]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_38591 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_38604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_38581 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_38592 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_38582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_38587 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_38596 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4914(c[0], answer3_38638, stamp3_38577, note2_38570, a2_38591, own8_38578, cash3_38572, pay2_38571, worth3_38604, bodily_38625, show4_38606, money2_38597, between6_38581, known4_38575, OWNED2_38624, makeCar2_38592, pick7_38582, carName2_38587, low9_38596, FAULTS2_38567)); }
// function 152458
Value w4954(const Call& c) { (void)c;   const Value s2_39077 = c.fn->held_()[0];  Value i_39086 = c[0]; 
return ({ const Value t75752 = element(get(get(s2_39077, NM(1913), SITE(47172)), NM(2007), SITE(47173)), i_39086); !truthy(t75752) ? t75752 : Value(({ Value t75751 = element(get(get(s2_39077, NM(1913), SITE(47174)), NM(337), SITE(47175)), i_39086); less(t75751, element(get(get(s2_39077, NM(1913), SITE(47176)), NM(2007), SITE(47177)), i_39086), 1); })); });
}
// function 152766
Value w4977(const Call& c) { (void)c;     Value c2_39146 = c[0]; 
return get(c2_39146, NM(110), SITE(47302));
}
// won 154882
Value f5121(Value s2_39661) { 
return ({ const bool t77672 = equal(({ Value t77667; t77667 = ({ const Value t77668 = get(s2_39661, NM(2035), SITE(48905)); if (t77668.none()) goto L77666; get(t77668, NM(1756), SITE(48906)); }); L77666: t77667; }), TX(3333)); t77672 ? Value(t77672) : ({ Value t77670; t77670 = ({ const Value t77671 = get(s2_39661, NM(2035), SITE(48907)); if (t77671.none()) goto L77669; get(t77671, NM(2123), SITE(48908)); }); L77669: t77670; }); });
}
// function 155621
Value w5200(const Call& c) { (void)c;     Value g_39932 = c[0]; 
return Value(equal(get(g_39932, NM(1939), SITE(50281)), TX(2850)));
}
// sky2 156301
Value f5222(Value a2_39997, Value b_39998, Value p2_39988, double x02_39982, double y02_39983, double W8_39980, double H6_39981) { 
return ({ const Value t79283 = p2_39988; ({ const Value t79284[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), ({ const Value t79285 = p2_39988; ({ const Value t79286[] = {Value(0.0), Value(y02_39983), Value(0.0), Value((y02_39983 + H6_39981)), listed({Value(0.0), b_39998}), listed({Value(1.0), a2_39997})}; invoke(t79285, NM(236), SITE(50502), t79286, uint32_t(6)); }); }), Value(0.0)}; invoke(t79283, NM(126), SITE(50503), t79284, uint32_t(6)); }); });
}
// function 157643
Value w5352(const Call& c) { (void)c;   const Value x_40496 = c.fn->held_()[0]; const Value y_40494 = c.fn->held_()[1]; const bool old3_40493 = truthy(c.fn->held_()[2]); const Value i1_40479 = c.fn->held_()[3]; const Value i2_40480 = c.fn->held_()[4];  Value p_40500 = c[0]; 
(void)({ const Value t80233 = p_40500; ({ const Value t80234[] = {x_40496, Value(0.0), Value(function(w5353, "", 1, {y_40494}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80233, NM(431), SITE(51096), t80234, uint32_t(6)); }); });
(void)({ const Value t80235 = p_40500; ({ const Value t80236[] = {x_40496, y_40494, Value(function(w5354, "", 1, {Value(old3_40493), i1_40479, i2_40480}, 2))}; invoke(t80235, NM(431), SITE(51097), t80236, uint32_t(3)); }); });
return undefined;
}
// function 157716
Value w5361(const Call& c) { (void)c;     Value q2_40528 = c[0]; 
return listed({get(q2_40528, NM(49), SITE(51117)), q2_40528});
}
// bury 157967
Value f5368(Value m3_40573, double y_40574, Value f3_40575, double rot_40576, double sc_40577, Value p_40539, Value X_40534, Value g_40535, Value k_40533) { if (missing(rot_40576)) rot_40576 = 0.0; if (missing(sc_40577)) sc_40577 = 1.0; 
return ({ const Value t80419 = p_40539; ({ const Value t80420[] = {({ const Value t80421[] = {m3_40573}; call(X_40534, undefined, t80421, uint32_t(1)); }), add(g_40535, Value((y_40574 * num(k_40533)))), Value(function(w5369, "", 1, {f3_40575, Value(rot_40576), Value(sc_40577)}, 2))}; invoke(t80419, NM(53), SITE(51198), t80420, uint32_t(3)); }); });
}
// function 158983
Value w5467(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40908 = c[0]; 
return ({ const Value t81350[] = {p3_40908}; call(G.silencer_1520, undefined, t81350, uint32_t(1)); });
}
// function 159060
Value w5476(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40929 = c[0]; 
(void)({ const Value t81494 = p2_40929; ({ const Value t81495[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t81494, NM(315), SITE(51731), t81495, uint32_t(3)); }); });
(void)({ const Value t81496 = p2_40929; ({ const Value t81497[] = {TX(4172), ({ const Value t81498[] = {TX(4173)}; call(dim12_40819, undefined, t81498, uint32_t(1)); })}; invoke(t81496, NM(217), SITE(51732), t81497, uint32_t(2)); }); });
(void)({ const Value t81499 = p2_40929; ({ const Value t81500[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t81501[] = {TX(4174)}; call(dim12_40819, undefined, t81501, uint32_t(1)); })}; invoke(t81499, NM(112), SITE(51733), t81500, uint32_t(4)); }); });
(void)({ const Value t81502 = p2_40929; ({ const Value t81503[] = {TX(4175), ({ const Value t81504[] = {TX(3686)}; call(dim12_40819, undefined, t81504, uint32_t(1)); })}; invoke(t81502, NM(217), SITE(51734), t81503, uint32_t(2)); }); });
(void)({ const Value t81505 = p2_40929; ({ const Value t81506[] = {TX(4176), ({ const Value t81507[] = {TX(4177)}; call(dim12_40819, undefined, t81507, uint32_t(1)); })}; invoke(t81505, NM(217), SITE(51735), t81506, uint32_t(2)); }); });
(void)({ const Value t81508 = p2_40929; ({ const Value t81509[] = {Value(0.22), Value(0.08), Value(function(w5477, "", 1, {dim12_40819}, 2)), Value(0.3)}; invoke(t81508, NM(431), SITE(51736), t81509, uint32_t(4)); }); });
return undefined;
}
// function 160834
Value w5578(const Call& c) { (void)c;   const Value X_41214 = c.fn->held_()[0];  Value p_41221 = c[0]; 
return ({ const Value t82434 = p_41221; ({ const Value t82435[] = {X_41214, Value(0.12), Value(function(w5579, "", 1, {}, 2))}; invoke(t82434, NM(431), SITE(52231), t82435, uint32_t(3)); }); });
}
// cooks 161090
Value f5637(Value c2_41392, Value d_41393) { Globals& G = *now_; 
const Value t82780 = c2_41392; needObject(t82780); Value P14_41394 = get(t82780, NM(633), SITE(52464)); Value G16_41395 = get(t82780, NM(425), SITE(52465)); Value X_41396 = add(get(G16_41395, NM(532), SITE(52466)), Value(0.95)); double dies_41397 = 6.6; double len2_41398 = 15.6; double mid5_41399 = ((num(add(add(get(G16_41395, NM(534), SITE(52467)), X_41396), Value(1.0))) / 2.0) + 0.15); Value pitch_41401 = get(({ const Value t82781[] = {d_41393}; call(G.low7_5110, undefined, t82781, uint32_t(1)); }), NM(169), SITE(52468));
return made(SHAPE(894), {Value(len2_41398), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_41397), Value(function(w5639, "view", 1, {G16_41395, Value(mid5_41399)}, 2)), listed({listed({Value(1.5), TX(2795), TX(4397)}), listed({Value(7.4), TX(2795), TX(4398)})}), listed({listed({Value(dies_41397), TX(1406), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4408), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4408), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4399), Value(0.0), Value(0.5), Value(len2_41398)})}), Value(function(w5640, "at", 1, {Value(dies_41397), X_41396, G16_41395, d_41393, pitch_41401, Value(len2_41398)}, 0))});
}
Value w5637(const Call& c) { (void)c;  return Value(f5637(c[0], c[1])); }
// fx 161101
Value w5645(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41404 = c.fn->held_()[0]; const double dies_41397 = num(c.fn->held_()[1]); const Value G16_41395 = c.fn->held_()[2]; const Value d_41393 = c.fn->held_()[3]; const double len2_41398 = num(c.fn->held_()[4]);  Value x_41416 = c[0]; Value V3_41417 = c[1]; 
if ((less(t_41404, Value(0.7), 1) && less(t_41404, Value((dies_41397 + 1.5)), 0))) {
(void)({ const Value t82815[] = {x_41416, V3_41417, G16_41395, get(d_41393, NM(110), SITE(52479)), t_41404, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t82816[] = {t_41404, Value(dies_41397), Value((dies_41397 + 1.5))}; call(G.S19_5088, undefined, t82816, uint32_t(3)); })))))}; call(G.hazy_5104, undefined, t82815, uint32_t(8)); });
}
if (less(t_41404, Value(2.6), 1)) {
(void)({ const Value t82817[] = {x_41416, V3_41417, G16_41395, t_41404, Value(({ double t82820 = (0.55 * num(({ const Value t82818[] = {t_41404, Value(2.6), Value(5.0)}; call(G.S19_5088, undefined, t82818, uint32_t(3)); }))); (t82820 * (1.0 - (0.8 * num(({ const Value t82819[] = {t_41404, Value((dies_41397 + 2.0)), Value(len2_41398)}; call(G.S19_5088, undefined, t82819, uint32_t(3)); }))))); }))}; call(G.fumes2_5121, undefined, t82817, uint32_t(5)); });
}
return undefined;
}
// view 164637
Value w5956(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42626 = num(c.fn->held_()[0]); const double B12_42627 = num(c.fn->held_()[1]); const Value P14_42621 = c.fn->held_()[2]; const Value view10_42629 = c.fn->held_()[3];  Value t_42630 = c[0]; 
return (truthy(({ const Value t84922[] = {t_42630, Value(A3_42626), Value(B12_42627)}; call(G.on11_5259, undefined, t84922, uint32_t(3)); })) ? listed({get(P14_42621, NM(128), SITE(53903)), Value(1.3), Value((({ Value t84921 = get(P14_42621, NM(300), SITE(53904)); (num(t84921) - num(get(P14_42621, NM(12), SITE(53905)))); }) / 1.7))}) : view10_42629);
}
// keep2 164933
Value f5977(Value store5_42692, Value s2_42693, Value f3_42694) { Globals& G = *now_; 
Value m3_42695 = ({ const Value t85072 = store5_42692; ({ const Value t85073[] = {TX(4621), Value(object())}; invoke(t85072, NM(176), SITE(54045), t85073, uint32_t(2)); }); }); Value l_42696 = ({ const Value t85074 = get(s2_42693, NM(2036), SITE(54046)); ({ const Value t85075[] = {Value((-1.0))}; invoke(t85074, NM(53), SITE(54047), t85075, uint32_t(1)); }); });
if (!truthy(l_42696)) {
return undefined;
}
Value k_42697 = ({ const Value t85076[] = {s2_42693, l_42696}; call(G.line7_5281, undefined, t85076, uint32_t(2)); }); Value q2_42698 = ({ const Value t85078 = m3_42695; const Value t85079 = k_42697; Value t85077 = element(t85078, t85079); if (!truthy(t85077)) { t85077 = Value(array()); put(t85078, t85079, t85077); } t85077; });
if (!truthy(({ const Value t85080 = q2_42698; ({ const Value t85081[] = {Value(function(w5978, "", 1, {f3_42694}, 2))}; invoke(t85080, NM(55), SITE(54048), t85081, uint32_t(1)); }); }))) {
(void)({ const Value t85082 = q2_42698; ({ const Value t85083[] = {f3_42694}; invoke(t85082, NM(2), SITE(54049), t85083, uint32_t(1)); }); });
}
Value all6_42699 = ({ const Value t85084 = global(NM(50), SITE(54050)); ({ const Value t85085[] = {m3_42695}; invoke(t85084, NM(442), SITE(54051), t85085, uint32_t(1)); }); });
while (less(lengthOf(all6_42699, SITE(54052)), Value(60.0), 1)) {
(void)eraseAt(m3_42695, ({ const Value t85086 = all6_42699; invoke(t85086, NM(242), SITE(54053), nullptr, uint32_t(0)); }));
}
(void)({ const Value t85087 = store5_42692; ({ const Value t85088[] = {TX(4621), m3_42695}; invoke(t85087, NM(179), SITE(54054), t85088, uint32_t(2)); }); });
return undefined;
}
// lens 647
Value w6183(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(57080)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(57081))) - 956.0)) > 0.4)));
}
// X 937
double f6232(double i_43607, double a2_43591, double b_43592, Value w_43588) { 
return (((i_43607 - a2_43591) / ((b_43592 - 1.0) - a2_43591)) * num(w_43588));
}
// k 966
Value f6236(Value d_43617) { 
return ({ const Value t88487 = get(d_43617, NM(1), SITE(57538)); ({ const Value t88488[] = {Value(function(w6237, "", 2, {d_43617}, 2))}; invoke(t88487, NM(16), SITE(57539), t88488, uint32_t(1)); }); });
}
Value w6236(const Call& c) { (void)c;  return Value(f6236(c[0])); }
// live 2069
Value w6337(const Call& c) { (void)c;   const Value num22_43707 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value DIN3_43711 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value water5_43703 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value clk2_43698 = c.fn->held_()[6];  Value p_44255 = c[0]; Value S37_44256 = c[1]; Value D9_44257 = c[2]; Value v_44258 = c[3]; 
Value t_44259 = get(v_44258, NM(122), SITE(58504)); bool hot3_44260 = ({ Value t90049 = get(v_44258, NM(0), SITE(58505)); less(t90049, get(S37_44256, NM(1097), SITE(58506)), 1); }); Value W8_44261 = TX(5501);
if (truthy(({ const Value t90050 = get(v_44258, NM(101), SITE(58507)); !truthy(t90050) ? t90050 : Value(less(get(v_44258, NM(0), SITE(58508)), Value(30.0), 1)); }))) {
(void)({ const Value t90051 = p_44255; ({ const Value t90052[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_44260 ? TX(5502) : TX(4487)), ({ const Value t90053 = p_44255; ({ const Value t90054[] = {S37_44256, Value(0.0)}; invoke(t90053, NM(1385), SITE(58509), t90054, uint32_t(2)); }); }), ({ const Value t90055 = p_44255; ({ const Value t90056[] = {S37_44256, Value(({ Value t90057 = get(v_44258, NM(0), SITE(58510)); Jmin(num(t90057), num(get(S37_44256, NM(288), SITE(58511)))); }))}; invoke(t90055, NM(1385), SITE(58512), t90056, uint32_t(2)); }); })}; invoke(t90051, NM(47), SITE(58513), t90052, uint32_t(7)); }); });
}
{
Value w_44262 = ({ const Value t90058 = p_44255; ({ const Value t90059[] = {S37_44256, Value(({ Value t90060 = get(v_44258, NM(0), SITE(58514)); Jmin(num(t90060), num(get(S37_44256, NM(288), SITE(58515)))); }))}; invoke(t90058, NM(1385), SITE(58516), t90059, uint32_t(2)); }); }); double c2_44263 = std::cos(num(w_44262)); double s2_44264 = std::sin(num(w_44262));
if (truthy(get(v_44258, NM(101), SITE(58517)))) {
(void)({ const Value t90061 = p_44255; ({ const Value t90062[] = {TX(5502), Value(3.2), Value((38.0 + (c2_44263 * 58.0))), Value((s2_44264 * 58.0)), Value((38.0 + (c2_44263 * 89.0))), Value((s2_44264 * 89.0))}; invoke(t90061, NM(48), SITE(58518), t90062, uint32_t(6)); }); });
}
}
if (truthy(get(v_44258, NM(101), SITE(58519)))) {
{
(void)({ const Value t90063[] = {p_44255, get(v_44258, NM(899), SITE(58520)), Value(38.0), Value((-8.0)), Value(34.0), W8_44261, Value(82.0)}; call(num22_43707, undefined, t90063, uint32_t(7)); });
(void)({ const Value t90064 = p_44255; ({ const Value t90065[] = {get(U2_43709, NM(115), SITE(58521)), Value(38.0), Value(18.0), Value(8.6), TX(5498), made(SHAPE(108), {Value(5.0)})}; invoke(t90064, NM(596), SITE(58522), t90065, uint32_t(6)); }); });
(void)({ const Value t90066 = p_44255; ({ const Value t90067[] = {get(v_44258, NM(35), SITE(58523)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t90068 = v_44258; ({ const Value t90069[] = {TX(5188), TX(3897)}; invoke(t90068, NM(239), SITE(58524), t90069, uint32_t(2)); }); }), ({ Obj* t90070 = object(2); copyInto(t90070, DIN3_43711); t90070->put(NM(2461), Value(24.0)); Value{t90070}; })}; invoke(t90066, NM(2508), SITE(58525), t90067, uint32_t(6)); }); });
(void)({ const Value t90073 = listed({listed({Value(4.0), ({ const Value t90071[] = {t_44259, D9_44257}; call(fuel2_43704, undefined, t90071, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t90072[] = {t_44259}; call(water5_43703, undefined, t90072, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t90074[] = {Value(function(w6338, "", 1, {p_44255, clamp52_43700, W8_44261}, 2))}; invoke(t90073, NM(21), SITE(58526), t90074, uint32_t(1)); }); });
}
}
{
Value w_44269 = ({ const Value t90075[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t90076[] = {({ const Value t90077 = get(t_44259, NM(1914), SITE(58527)); !t90077.none() ? t90077 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp52_43700, undefined, t90076, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_43698, undefined, t90075, uint32_t(1)); });
(void)({ const Value t90078 = p_44255; ({ const Value t90079[] = {Value((-100.0)), Value((-8.0)), w_44269, TX(5178), Value(27.0), Value(3.0), TX(5503), Value(6.0)}; invoke(t90078, NM(552), SITE(58528), t90079, uint32_t(8)); }); });
(void)({ const Value t90080 = p_44255; ({ const Value t90081[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1538)}; invoke(t90080, NM(231), SITE(58529), t90081, uint32_t(4)); }); });
(void)({ const Value t90082 = p_44255; ({ const Value t90083[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5296)}; invoke(t90082, NM(47), SITE(58530), t90083, uint32_t(5)); }); });
}
return undefined;
}
// live 2628
Value w6383(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43702 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value press3_43705 = c.fn->held_()[4]; const Value fuel2_43704 = c.fn->held_()[5]; const Value clk2_43698 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_44608 = c[0]; Value S37_44609 = c[1]; Value D9_44610 = c[2]; Value v_44611 = c[3]; 
Value t_44612 = get(v_44611, NM(122), SITE(59005)); Value N8_44613 = TX(5656); Value hub2_44614 = TX(245);
(void)({ const Value t90919 = listed({({ const Value t90913[] = {t_44612}; call(oilT2_43702, undefined, t90913, uint32_t(1)); }), ({ const Value t90914[] = {t_44612}; call(water5_43703, undefined, t90914, uint32_t(1)); }), ({ const Value t90915[] = {t_44612}; call(oilP2_43701, undefined, t90915, uint32_t(1)); }), ({ const Value t90916[] = {({ const Value t90917[] = {t_44612, D9_44610}; call(press3_43705, undefined, t90917, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43700, undefined, t90916, uint32_t(3)); }), ({ const Value t90918[] = {t_44612, D9_44610}; call(fuel2_43704, undefined, t90918, uint32_t(2)); })}); ({ const Value t90920[] = {Value(function(w6384, "", 2, {p_44608, clk2_43698, clamp52_43700, N8_44613, hub2_44614, self}, 2))}; invoke(t90919, NM(21), SITE(59006), t90920, uint32_t(1)); }); });
(void)({ const Value t90926 = listed({listed({TX(5473), ({ const Value t90921 = get(v_44611, NM(101), SITE(59007)); !truthy(t90921) ? t90921 : Value(!truthy(get(t_44612, NM(2322), SITE(59008)))); })}), listed({TX(5473), ({ const Value t90924 = ({ const Value t90922 = get(v_44611, NM(101), SITE(59009)); !truthy(t90922) ? t90922 : get(t_44612, NM(2322), SITE(59010)); }); !truthy(t90924) ? t90924 : Value(less(({ const Value t90923 = get(t_44612, NM(2481), SITE(59011)); truthy(t90923) ? t90923 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90925 = get(v_44611, NM(101), SITE(59012)); !truthy(t90925) ? t90925 : Value(!!truthy(get(t_44612, NM(2522), SITE(59013)))); })}), listed({TX(5473), Value(!!truthy(get(t_44612, NM(552), SITE(59014))))})}); ({ const Value t90927[] = {Value(function(w6385, "", 2, {p_44608}, 2))}; invoke(t90926, NM(21), SITE(59015), t90927, uint32_t(1)); }); });
(void)f6257(p_44608, get(v_44611, NM(899), SITE(59016)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t90928 = p_44608; ({ const Value t90929[] = {get(v_44611, NM(35), SITE(59017)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t90930 = v_44611; ({ const Value t90931[] = {TX(5412), TX(5597)}; invoke(t90930, NM(239), SITE(59018), t90931, uint32_t(2)); }); }), ({ Obj* t90932 = object(2); copyInto(t90932, SANS3_43712); t90932->put(NM(2461), Value(15.0)); Value{t90932}; })}; invoke(t90928, NM(2508), SITE(59019), t90929, uint32_t(6)); }); });
for (Walk t90933(listed({listed({Value((-58.0)), ({ const Value t90935[] = {Value(((-125.0) + (250.0 * num(f6262(v_44611, f6258(D9_44610, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90935, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90936 = p_44608; ({ const Value t90937[] = {S37_44609, get(v_44611, NM(0), SITE(59020))}; invoke(t90936, NM(1385), SITE(59021), t90937, uint32_t(2)); }); })})})); t90933.next();) { const Value t90934 = listOf(t90933.now()); Value X_44626 = element(t90934, 0.0); Value w_44627 = element(t90934, 1.0);
{
(void)({ const Value t90938 = p_44608; ({ const Value t90939[] = {X_44626, Value(4.0), w_44627, TX(5178), Value(51.0), Value(2.8), N8_44613, Value(0.0)}; invoke(t90938, NM(552), SITE(59022), t90939, uint32_t(8)); }); });
(void)({ const Value t90940 = p_44608; ({ const Value t90941[] = {X_44626, Value(4.0), Value(9.6), hub2_44614}; invoke(t90940, NM(231), SITE(59023), t90941, uint32_t(4)); }); });
(void)({ const Value t90942 = p_44608; ({ const Value t90943[] = {X_44626, Value(4.0), Value(9.6), Value(0.9), TX(5657)}; invoke(t90942, NM(47), SITE(59024), t90943, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2840
Value w6404(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44753 = c[0]; Value S37_44754 = c[1]; Value D9_44755 = c[2]; 
Value W8_44756 = TX(5686); Value st4_44757 = made(SHAPE(1085), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t91238 = p_44753; ({ const Value t91239[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t91240 = p_44753; ({ const Value t91241[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5477), TX(5627), TX(5624)}; invoke(t91240, NM(1062), SITE(59184), t91241, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91238, NM(278), SITE(59185), t91239, uint32_t(5)); }); });
(void)({ const Value t91242 = p_44753; ({ const Value t91243[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5339), TX(5158), Value(1.2)}; invoke(t91242, NM(278), SITE(59186), t91243, uint32_t(5)); }); });
for (Walk t91244(listed({Value((-1.0)), Value(1.0)})); t91244.next();) { Value s2_44758 = t91244.now();
{
double X_44759 = (num(s2_44758) * 147.0);
(void)({ const Value t91245 = p_44753; ({ const Value t91246[] = {Value((X_44759 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t91247 = p_44753; ({ const Value t91248[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5660), TX(5687), TX(5688)}; invoke(t91247, NM(1062), SITE(59187), t91248, uint32_t(7)); }); }), TX(1710), Value(1.0)}; invoke(t91245, NM(82), SITE(59188), t91246, uint32_t(8)); }); });
(void)({ const Value t91249 = p_44753; ({ const Value t91250[] = {Value(X_44759), Value((-32.0)), Value(18.6), TX(5168)}; invoke(t91249, NM(231), SITE(59189), t91250, uint32_t(4)); }); });
(void)({ const Value t91251 = p_44753; ({ const Value t91252[] = {Value(X_44759), Value((-32.0)), Value(17.6), Value(1.4), TX(5689)}; invoke(t91251, NM(47), SITE(59190), t91252, uint32_t(5)); }); });
{ double k_44760 = (-2.0);
for (; (k_44760 <= 2.0); (k_44760 = (k_44760 + 1.0))) {
{
double h4_44761 = std::sqrt((256.0 - (({ double t91254 = k_44760; (t91254 * k_44760); }) * 36.0)));
(void)({ const Value t91255 = p_44753; ({ const Value t91256[] = {TX(5663), Value(2.0), Value((X_44759 - (h4_44761 * 0.96))), Value((((-32.0) + (k_44760 * 6.0)) - 3.0)), Value((X_44759 + (h4_44761 * 0.96))), Value((((-32.0) + (k_44760 * 6.0)) + 3.0))}; invoke(t91255, NM(48), SITE(59191), t91256, uint32_t(6)); }); });
}
} }
(void)({ const Value t91257 = p_44753; ({ const Value t91258[] = {Value(X_44759), Value(36.0), Value(20.0), TX(5237)}; invoke(t91257, NM(231), SITE(59192), t91258, uint32_t(4)); }); });
(void)({ const Value t91259 = p_44753; ({ const Value t91260[] = {Value(X_44759), Value(36.0), Value(19.4), Value(1.0), TX(5690)}; invoke(t91259, NM(47), SITE(59193), t91260, uint32_t(5)); }); });
(void)({ const Value t91261 = p_44753; ({ const Value t91262[] = {Value((X_44759 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t91263 = p_44753; ({ const Value t91264[] = {Value((X_44759 - 5.0)), Value(0.0), Value((X_44759 + 5.0)), Value(0.0), TX(5691), TX(5692)}; invoke(t91263, NM(1062), SITE(59194), t91264, uint32_t(6)); }); })}; invoke(t91261, NM(82), SITE(59195), t91262, uint32_t(6)); }); });
(void)({ const Value t91265 = p_44753; ({ const Value t91266[] = {TX(5693), Value(1.8), Value(X_44759), Value(20.0), Value(X_44759), Value(28.0)}; invoke(t91265, NM(48), SITE(59196), t91266, uint32_t(6)); }); });
(void)({ const Value t91267 = p_44753; ({ const Value t91268[] = {(less(s2_44758, Value(0.0), 0) ? TX(5694) : TX(5695)), Value(X_44759), Value(66.0), Value(6.0), TX(5696), made(SHAPE(1115), {Value(34.0)})}; invoke(t91267, NM(596), SITE(59197), t91268, uint32_t(6)); }); });
}
}
(void)({ const Value t91269[] = {p_44753, Value((-54.0)), Value(12.0), Value(52.0), f6258(D9_44755, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_44757, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_43728, undefined, t91269, uint32_t(6)); });
(void)({ const Value t91270 = p_44753; ({ const Value t91271[] = {get(U2_43709, NM(115), SITE(59198)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5697)}; invoke(t91270, NM(596), SITE(59199), t91271, uint32_t(5)); }); });
(void)({ const Value t91272 = p_44753; ({ const Value t91273[] = {S37_44754, get(S37_44754, NM(1097), SITE(59200)), get(S37_44754, NM(288), SITE(59201)), Value(47.6), Value(4.6), TX(5698)}; invoke(t91272, NM(901), SITE(59202), t91273, uint32_t(6)); }); });
(void)({ const Value t91274 = p_44753; ({ const Value t91275[] = {S37_44754, Value(52.0), made(SHAPE(1111), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_44756, W8_44756, W8_44756}), TX(5699)})}; invoke(t91274, NM(2509), SITE(59203), t91275, uint32_t(3)); }); });
(void)({ const Value t91276 = p_44753; ({ const Value t91277[] = {S37_44754, Value(34.6), Value(11.0), W8_44756, made(SHAPE(1112), {st4_44757, TX(5700)})}; invoke(t91276, NM(2510), SITE(59204), t91277, uint32_t(5)); }); });
(void)({ const Value t91278 = p_44753; ({ const Value t91279[] = {add(add(TX(5175), get(S37_44754, NM(2511), SITE(59205))), TX(2674)), Value(54.0), Value((-8.0)), Value(6.0), TX(5697), made(SHAPE(1115), {Value(44.0)})}; invoke(t91278, NM(596), SITE(59206), t91279, uint32_t(6)); }); });
(void)({ const Value t91280 = get(self, NM(1154), SITE(59207)); ({ const Value t91281[] = {Value(function(w6405, "", 2, {clk2_43698, p_44753, W8_44756}, 2))}; invoke(t91280, NM(21), SITE(59208), t91281, uint32_t(1)); }); });
(void)({ const Value t91282 = p_44753; ({ const Value t91283[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5237), TX(5341), Value(0.8)}; invoke(t91282, NM(82), SITE(59209), t91283, uint32_t(8)); }); });
return undefined;
}
// max 2898
Value w6409(const Call& c) { (void)c;     Value r_44789 = c[0]; 
return Value((std::ceil(((num(r_44789) * 1.1) / 1000.0)) * 1000.0));
}
// live 3030
Value w6423(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43701 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value oilT2_43702 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SANS3_43712 = c.fn->held_()[6]; const Value SOFT8_43716 = c.fn->held_()[7]; const Value TOP13_43720 = c.fn->held_()[8]; const Value bodyOf3_43710 = c.fn->held_()[9]; const Value U2_43709 = c.fn->held_()[10];  Value p_44874 = c[0]; Value S37_44875 = c[1]; Value D9_44876 = c[2]; Value v_44877 = c[3]; 
Value t_44878 = get(v_44877, NM(122), SITE(59357)); Value O2_44879 = TX(5203); Value hub2_44880 = TX(5235);
(void)({ const Value t91539 = listed({({ const Value t91535[] = {t_44878}; call(oilP2_43701, undefined, t91535, uint32_t(1)); }), ({ const Value t91536[] = {t_44878, D9_44876}; call(fuel2_43704, undefined, t91536, uint32_t(2)); }), ({ const Value t91537[] = {t_44878}; call(oilT2_43702, undefined, t91537, uint32_t(1)); }), ({ const Value t91538[] = {t_44878}; call(water5_43703, undefined, t91538, uint32_t(1)); })}); ({ const Value t91540[] = {Value(function(w6424, "", 2, {p_44874, clk2_43698, clamp52_43700, O2_44879, hub2_44880, self}, 2))}; invoke(t91539, NM(21), SITE(59358), t91540, uint32_t(1)); }); });
(void)({ const Value t91546 = listed({listed({TX(5473), ({ const Value t91541 = get(v_44877, NM(101), SITE(59359)); !truthy(t91541) ? t91541 : Value(!truthy(get(t_44878, NM(2322), SITE(59360)))); })}), listed({TX(5473), ({ const Value t91544 = ({ const Value t91542 = get(v_44877, NM(101), SITE(59361)); !truthy(t91542) ? t91542 : get(t_44878, NM(2322), SITE(59362)); }); !truthy(t91544) ? t91544 : Value(less(({ const Value t91543 = get(t_44878, NM(2481), SITE(59363)); truthy(t91543) ? t91543 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91545 = get(v_44877, NM(101), SITE(59364)); !truthy(t91545) ? t91545 : Value(!!truthy(get(t_44878, NM(2522), SITE(59365)))); })}), listed({TX(5473), Value(!!truthy(get(t_44878, NM(552), SITE(59366))))})}); ({ const Value t91547[] = {Value(function(w6425, "", 2, {p_44874}, 2))}; invoke(t91546, NM(21), SITE(59367), t91547, uint32_t(1)); }); });
(void)({ const Value t91548 = p_44874; ({ const Value t91549[] = {get(v_44877, NM(35), SITE(59368)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t91550 = v_44877; ({ const Value t91551[] = {TX(5724), TX(5730)}; invoke(t91550, NM(239), SITE(59369), t91551, uint32_t(2)); }); }), ({ Obj* t91552 = object(2); copyInto(t91552, SANS3_43712); t91552->put(NM(2461), Value(14.0)); Value{t91552}; })}; invoke(t91548, NM(2508), SITE(59370), t91549, uint32_t(6)); }); });
(void)f6257(p_44874, get(v_44877, NM(899), SITE(59371)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT8_43716);
for (Walk t91553(listed({listed({Value((-58.0)), ({ const Value t91555[] = {Value(((-128.0) + (256.0 * num(f6262(v_44877, (less(({ const Value t91556 = get(get(D9_44876, NM(930), SITE(59372)), NM(2311), SITE(59373)); truthy(t91556) ? t91556 : Value(0.0); }), Value(215.0), 1) ? f6258(D9_44876, TOP13_43720, bodyOf3_43710) : Value(220.0)), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91555, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t91557 = p_44874; ({ const Value t91558[] = {S37_44875, get(v_44877, NM(0), SITE(59374))}; invoke(t91557, NM(1385), SITE(59375), t91558, uint32_t(2)); }); })})})); t91553.next();) { const Value t91554 = listOf(t91553.now()); Value x_44888 = element(t91554, 0.0); Value w_44889 = element(t91554, 1.0);
{
(void)({ const Value t91559 = p_44874; ({ const Value t91560[] = {x_44888, Value((-4.0)), w_44889, TX(5178), Value(46.0), Value(4.2), O2_44879, Value(0.0)}; invoke(t91559, NM(552), SITE(59376), t91560, uint32_t(8)); }); });
(void)({ const Value t91561 = p_44874; ({ const Value t91562[] = {x_44888, Value((-4.0)), Value(9.5), hub2_44880}; invoke(t91561, NM(231), SITE(59377), t91562, uint32_t(4)); }); });
(void)({ const Value t91563 = p_44874; ({ const Value t91564[] = {x_44888, Value((-4.0)), Value(9.5), Value(1.0), TX(5376)}; invoke(t91563, NM(47), SITE(59378), t91564, uint32_t(5)); }); });
}
}
return undefined;
}
// ticks 4331
Value w6500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45372 = c[0]; Value r_45373 = c[1]; Value t92437 = c[2]; if (t92437.undef()) t92437 = Value(object()); const Value t92438 = t92437; needObject(t92438); Value t92439 = get(t92438, NM(2519), SITE(59934)); if (t92439.undef()) t92439 = Value(10.0); Value div_45374 = t92439; Value t92440 = get(t92438, NM(553), SITE(59935)); if (t92440.undef()) t92440 = Value(5.0); Value mid5_45375 = t92440; Value t92441 = get(t92438, NM(171), SITE(59936)); if (t92441.undef()) t92441 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_45376 = t92441; Value t92442 = get(t92438, NM(770), SITE(59937)); if (t92442.undef()) t92442 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W8_45377 = t92442; Value t92443 = get(t92438, NM(128), SITE(59938)); if (t92443.undef()) t92443 = listed({TX(1357), TX(1357), TX(5777)}); Value c2_45378 = t92443; Value red_45379 = get(t92438, NM(1097), SITE(59939)); Value dots2_45380 = get(t92438, NM(823), SITE(59940)); Value t92444 = get(t92438, NM(100), SITE(59941)); if (t92444.undef()) t92444 = Value(0.0); Value from3_45381 = t92444; 
if (truthy(({ const Value t92445 = self; ({ const Value t92446[] = {get(S37_45372, NM(7), SITE(59942)), get(S37_45372, NM(8), SITE(59943))}; invoke(t92445, NM(928), SITE(59944), t92446, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45382 = get(self, NM(7), SITE(59945)); double st4_45383 = (num(get(S37_45372, NM(2534), SITE(59946))) / num(div_45374));
{ double i_45384 = 0.0;
for (; ({ double t92448 = (i_45384 * st4_45383); less(Value(t92448), add(get(S37_45372, NM(288), SITE(59947)), Value(1.0)), 2); }); (i_45384 = (i_45384 + 1.0))) {
{
double v_45385 = (i_45384 * st4_45383); double b_45386 = ((Jmod(i_45384, num(div_45374)) == 0.0) ? 0.0 : ((Jmod(i_45384, num(mid5_45375)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_45376, b_45386)) || less(Value(v_45385), from3_45381, 0))) {
continue;
}
Value a2_45387 = ({ const Value t92449 = self; ({ const Value t92450[] = {S37_45372, Value(v_45385)}; invoke(t92449, NM(1385), SITE(59948), t92450, uint32_t(2)); }); }); double C1_45388 = std::cos(num(a2_45387)); double S110_45389 = std::sin(num(a2_45387)); Value col_45390 = (truthy(({ const Value t92451 = red_45379; !truthy(t92451) ? t92451 : Value((v_45385 >= (num(get(S37_45372, NM(1097), SITE(59949))) - 1.0))); })) ? red_45379 : element(c2_45378, b_45386));
if (truthy(({ const Value t92452 = dots2_45380; !truthy(t92452) ? t92452 : Value(b_45386); }))) {
(void)({ const Value t92453 = self; ({ const Value t92454[] = {({ Value t92455 = get(S37_45372, NM(7), SITE(59950)); add(t92455, Value((C1_45388 * num(r_45373)))); }), ({ Value t92456 = get(S37_45372, NM(8), SITE(59951)); add(t92456, Value((S110_45389 * num(r_45373)))); }), element(W8_45377, b_45386), col_45390}; invoke(t92453, NM(231), SITE(59952), t92454, uint32_t(4)); }); });
} else {
{
(void)({ const Value t92457 = col_45390; set(x_45382, NM(158), t92457, SITE(59953)); t92457; });
(void)({ const Value t92458 = element(W8_45377, b_45386); set(x_45382, NM(162), t92458, SITE(59954)); t92458; });
(void)({ const Value t92459 = x_45382; invoke(t92459, NM(159), SITE(59955), nullptr, uint32_t(0)); });
(void)({ const Value t92460 = x_45382; ({ const Value t92461[] = {({ Value t92462 = get(S37_45372, NM(7), SITE(59956)); add(t92462, Value((C1_45388 * (num(r_45373) - num(element(L3_45376, b_45386)))))); }), ({ Value t92463 = get(S37_45372, NM(8), SITE(59957)); add(t92463, Value((S110_45389 * (num(r_45373) - num(element(L3_45376, b_45386)))))); })}; invoke(t92460, NM(166), SITE(59958), t92461, uint32_t(2)); }); });
(void)({ const Value t92464 = x_45382; ({ const Value t92465[] = {({ Value t92466 = get(S37_45372, NM(7), SITE(59959)); add(t92466, Value((C1_45388 * num(r_45373)))); }), ({ Value t92467 = get(S37_45372, NM(8), SITE(59960)); add(t92467, Value((S110_45389 * num(r_45373)))); })}; invoke(t92464, NM(165), SITE(59961), t92465, uint32_t(2)); }); });
(void)({ const Value t92468 = x_45382; invoke(t92468, NM(163), SITE(59962), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 4431
Value w6518(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_45482 = c[0]; 
return ({ const Value t92622 = self; ({ const Value t92623[] = {q2_45482}; invoke(t92622, NM(128), SITE(60070), t92623, uint32_t(1)); }); });
}
// up 5191
Value w6588(const Call& c) { (void)c;     Value f3_45819 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_45819) * 1.5)))));
}
// ink 6620
Value w6730(const Call& c) { (void)c;   const Value t_46452 = c.fn->held_()[0];  Value a2_46508 = c[0]; Value b_46509 = c[1]; 
return (truthy(get(t_46452, NM(2387), SITE(62324))) ? b_46509 : a2_46508);
}
// lamps 6790
Value w6745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46584 = c[0]; Value t_46585 = c[1]; Value L3_46586 = c[2]; Value all6_46587 = c[3]; 
bool on13_46588 = less(get(t_46585, NM(1394), SITE(62520)), Value(0.0), 1); Value left_46589 = ({ const Value t96075 = listed({({ const Value t96070 = ({ const Value t96068 = G.DRY_5; ({ const Value t96069[] = {get(get(self, NM(930), SITE(62521)), NM(110), SITE(62522))}; invoke(t96068, NM(57), SITE(62523), t96069, uint32_t(1)); }); }); truthy(t96070) ? t96070 : listed({TX(3837), Value((less(get(t_46585, NM(2481), SITE(62524)), Value(0.7), 0) || less(get(t_46585, NM(2323), SITE(62525)), Value(135.0), 1))), get(G.C_30, NM(1097), SITE(62526))}); }), listed({TX(6322), Value(!truthy(get(t_46585, NM(2322), SITE(62527)))), get(G.C_30, NM(1097), SITE(62528))}), ({ const Value t96073 = ({ const Value t96071 = G.AIR_4; ({ const Value t96072[] = {get(get(self, NM(930), SITE(62529)), NM(110), SITE(62530))}; invoke(t96071, NM(57), SITE(62531), t96072, uint32_t(1)); }); }); truthy(t96073) ? t96073 : listed({TX(5132), Value(less(get(t_46585, NM(2515), SITE(62532)), Value(108.0), 1)), get(G.C_30, NM(1097), SITE(62533))}); }), ({ const bool t96074 = less(get(t_46585, NM(552), SITE(62534)), Value(0.05), 1); !t96074 ? Value(t96074) : listed({TX(6323), Value(true), get(G.C_30, NM(1097), SITE(62535))}); })}); ({ const Value t96076[] = {get(global(NM(154), SITE(62536)), NM(1467), SITE(62537))}; invoke(t96075, NM(52), SITE(62538), t96076, uint32_t(1)); }); }); Value right_46590 = listed({listed({TX(6324), Value(less(get(t_46585, NM(2323), SITE(62539)), Value(50.0), 0)), get(G.C_30, NM(899), SITE(62540))}), listed({TX(5131), ({ const Value t96082 = get(t_46585, NM(2522), SITE(62541)); !t96082.none() ? t96082 : Value(({ Value t96081 = get(t_46585, NM(2378), SITE(62542)); less(t96081, Value(Jmax(0.4, (num(({ const Value t96080 = ({ Value t96078; t96078 = ({ const Value t96079 = get(get(self, NM(930), SITE(62543)), NM(518), SITE(62544)); if (t96079.none()) goto L96077; get(t96079, NM(288), SITE(62545)); }); L96077: t96078; }); truthy(t96080) ? t96080 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(36), SITE(62546))}), listed({TX(6291), Value(less(get(t_46585, NM(1696), SITE(62547)), Value(60.0), 0)), get(G.C_30, NM(36), SITE(62548))})}); double y_46591 = (num(get(L3_46586, NM(1870), SITE(62549))) - 3.5); double gap3_46592 = (less(get(L3_46586, NM(345), SITE(62550)), Value(130.0), 1) ? 7.0 : 5.0); Value few_46593 = ({ const Value t96084 = ({ const bool t96083 = less(get(L3_46586, NM(345), SITE(62551)), Value(84.0), 0); t96083 ? Value(t96083) : get(self, NM(2473), SITE(62552)); }); truthy(t96084) ? t96084 : Value(!!truthy(get(L3_46586, NM(568), SITE(62553)))); });
(void)({ const Value t96086 = ({ const Value t96085[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96085, uint32_t(2)); }); set(x_46584, NM(24), t96086, SITE(62554)); t96086; });
(void)({ const Value t96087 = TX(12); set(x_46584, NM(28), t96087, SITE(62555)); t96087; });
(void)({ const Value t96088 = TX(2431); set(x_46584, NM(1739), t96088, SITE(62556)); t96088; });

Value p_46596 = Value(({ Value t96089 = get(L3_46586, NM(1058), SITE(62557)); (num(t96089) - num(get(L3_46586, NM(345), SITE(62558)))); }));
for (Walk t96090(left_46589); t96090.next();) { Value i_46600 = t96090.now();
if (truthy(({ const double t96091 = f6747(i_46600, p_46596, few_46593, on13_46588, all6_46587, x_46584, y_46591); truthy(t96091) ? Value(t96091) : Value(!truthy(few_46593)); }))) {
(void)(p_46596 = ({ Value t96092 = p_46596; add(t96092, add(f6746(i_46600, x_46584), Value(gap3_46592))); }));
}
}
(void)({ const Value t96093 = p_46596; set(self, NM(2475), t96093, SITE(62559)); t96093; });
(void)(p_46596 = ({ Value t96094 = get(L3_46586, NM(1058), SITE(62560)); add(t96094, get(L3_46586, NM(345), SITE(62561))); }));
for (Walk t96095(({ const Value t96096 = right_46590; invoke(t96096, NM(201), SITE(62562), nullptr, uint32_t(0)); })); t96095.next();) { Value i_46601 = t96095.now();
if (truthy(({ const Value t96101 = ({ const bool t96100 = (!truthy(few_46593) || ({ double t96098 = ({ Value t96097 = p_46596; (num(t96097) - num(f6746(i_46601, x_46584))); }); less(Value(t96098), add(get(self, NM(2475), SITE(62563)), Value(1.0)), 1); })); !t96100 ? Value(t96100) : Value(f6747(i_46601, Value(({ Value t96099 = p_46596; (num(t96099) - num(f6746(i_46601, x_46584))); })), few_46593, on13_46588, all6_46587, x_46584, y_46591)); }); truthy(t96101) ? t96101 : Value(!truthy(few_46593)); }))) {
(void)(p_46596 = Value(({ Value t96102 = p_46596; (num(t96102) - num(add(f6746(i_46601, x_46584), Value(gap3_46592)))); })));
}
}
(void)({ const Value t96103 = p_46596; set(self, NM(2476), t96103, SITE(62564)); t96103; });
return undefined;
}
// M 6943
Value w6772(const Call& c) { (void)c;     Value x_46675 = c[0]; Value y_46676 = c[1]; Value r_46677 = c[2]; Value o_46678 = c[3]; 
return ({ Obj* t96238 = object(5); t96238->put(NM(135), TX(5103)); t96238->put(NM(7), x_46675); t96238->put(NM(8), y_46676); t96238->put(NM(126), r_46677); copyInto(t96238, o_46678); Value{t96238}; });
}
// function 7529
Value w6841(const Call& c) { (void)c;     Value c2_46963 = c[0]; 
return Value(equal(get(c2_46963, NM(135), SITE(63159)), TX(5104)));
}
// constructor 8337
Value w6942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97972 = self; invoke(t97972, NM(854), SITE(64352), nullptr, uint32_t(0)); });
(void)({ const Value t97973 = TX(2); set(self, NM(2639), t97973, SITE(64353)); t97973; });
(void)({ const double t97974 = 0.0; set(self, NM(12), Value(t97974), SITE(64354)); t97974; });
return self;
}
// function 8367
Value w6946(const Call& c) { (void)c;     Value a2_47402 = c[0]; const Value t98032 = listOf(c[1]); Value v_47403 = element(t98032, 1.0); Value g_47404 = element(t98032, 2.0); 
return add(a2_47402, Value((num(v_47403) * num(g_47404))));
}
// mirrored 9268
Value w7029(const Call& c) { (void)c;     Value t_47951 = c[0]; Value X_47952 = c[1]; Value W8_47953 = c[2]; 
return Value(((num(({ Value t99046 = get(t_47951, NM(95), SITE(65200)); add(t99046, get(t_47951, NM(96), SITE(65201))); })) - num(X_47952)) - num(W8_47953)));
}
// mirror 10817
Value w7087(const Call& c) { Globals& G = *now_; (void)c;     Value K_48178 = c[0]; Value P14_48179 = c[1]; Value a2_48180 = c[2]; Value b_48181 = c[3]; Value h4_48182 = c[4]; Value t99352 = c[5]; if (t99352.undef()) t99352 = Value(0.0); Value y_48183 = t99352; 
return ({ const Value t99353[] = {K_48178, Value(({ Value t99358 = ({ const Value t99354 = P14_48179; ({ const Value t99355[] = {a2_48180}; invoke(t99354, NM(83), SITE(65397), t99355, uint32_t(1)); }); }); Jmin(num(t99358), num(({ const Value t99356 = P14_48179; ({ const Value t99357[] = {b_48181}; invoke(t99356, NM(83), SITE(65398), t99357, uint32_t(1)); }); }))); })), Value(({ Value t99363 = ({ const Value t99359 = P14_48179; ({ const Value t99360[] = {a2_48180}; invoke(t99359, NM(83), SITE(65399), t99360, uint32_t(1)); }); }); Jmax(num(t99363), num(({ const Value t99361 = P14_48179; ({ const Value t99362[] = {b_48181}; invoke(t99361, NM(83), SITE(65400), t99362, uint32_t(1)); }); }))); })), ({ const Value t99364 = P14_48179; ({ const Value t99365[] = {y_48183}; invoke(t99364, NM(241), SITE(65401), t99365, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_48182) * num(get(P14_48179, NM(235), SITE(65402)))))), get(P14_48179, NM(235), SITE(65403))}; call(G.mirrorPx_404, undefined, t99353, uint32_t(6)); });
}
// sight 11285
Value w7129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48314 = c[0]; 
double k_48315 = (-Jround(num(get(i_48314, NM(77), SITE(65581)))));
Value b_48316 = ({ const Value t99560 = get(self, NM(1611), SITE(65582)); ({ const Value t99561[] = {Value((k_48315 + 0.5))}; invoke(t99560, NM(176), SITE(65583), t99561, uint32_t(1)); }); });
if (({ Value t99562 = b_48316; equal(t99562, ({ 0.0; undefined; })); })) {
{
(void)(b_48316 = ({ const Value t99563 = self; ({ const Value t99564[] = {made(SHAPE(1229), {get(i_48314, NM(77), SITE(65584)), TX(172), ({ Obj* t99565 = object(2); copyInto(t99565, ({ Value t99566 = G.KIND3_444; element(t99566, (equal(get(get(get(self, NM(4), SITE(65585)), NM(78), SITE(65586)), NM(49), SITE(65587)), TX(42)) ? TX(6460) : TX(6461))); })); t99565->put(NM(346), Value(1.0)); Value{t99565}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(65588)), NM(78), SITE(65589)), NM(49), SITE(65590)), TX(42)) ? 172.0 : 136.0)), Value(620.0), Value(k_48315), TX(2)}), Value(0.85)}; invoke(t99563, NM(422), SITE(65591), t99564, uint32_t(2)); }); }));
(void)({ const Value t99567 = get(self, NM(1611), SITE(65592)); ({ const Value t99568[] = {Value((k_48315 + 0.5)), b_48316}; invoke(t99567, NM(179), SITE(65593), t99568, uint32_t(2)); }); });
}
}
return b_48316;
}
// function 11310
Value w7134(const Call& c) { (void)c;     Value p_48335 = c[0]; Value q2_48336 = c[1]; 
return Value(({ bool t99616 = equal(get(q2_48336, NM(56), SITE(65630)), TX(2085)); (double(t99616) - double(equal(get(p_48335, NM(56), SITE(65631)), TX(2085)))); }));
}
// function 12283
Value w7208(const Call& c) { (void)c;   const Value u_48821 = c.fn->held_()[0]; const Value w_48819 = c.fn->held_()[1]; const Value b_48818 = c.fn->held_()[2]; const double k_48823 = num(c.fn->held_()[3]);  const Value t100736 = listOf(c[0]); Value x_48824 = element(t100736, 0.0); Value y_48825 = element(t100736, 1.0); 
return listed({Value((num(u_48821) - (num(x_48824) * num(w_48819)))), add(b_48818, Value(((num(y_48825) * k_48823) * 1.5)))});
}
// draw 12410
Value w7218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48870 = c[0]; Value r_48871 = c[1]; Value s2_48872 = c[2]; 
Value q2_48873 = (less(({ const Value t100946[] = {Value(1.0)}; call(r_48871, undefined, t100946, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_484 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_48874 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t100947 = P14_48870; ({ const Value t100948[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_48873}; invoke(t100947, NM(82), SITE(66505), t100948, uint32_t(5)); }); });
(void)({ const Value t100949 = P14_48870; ({ const Value t100950[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t100951 = P14_48870; ({ const Value t100952[] = {G.TILE2_488}; invoke(t100951, NM(249), SITE(66506), t100952, uint32_t(1)); }); })}; invoke(t100949, NM(245), SITE(66507), t100950, uint32_t(2)); }); });
(void)({ const Value t100953[] = {P14_48870, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_48872, Value(0.3)}; call(G.win_491, undefined, t100953, uint32_t(9)); });
(void)({ const Value t100954 = P14_48870; ({ const Value t100955[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_48873}; invoke(t100954, NM(82), SITE(66508), t100955, uint32_t(5)); }); });
(void)({ const Value t100956 = P14_48870; ({ const Value t100957[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_48873}; invoke(t100956, NM(245), SITE(66509), t100957, uint32_t(2)); }); });
(void)({ const Value t100958 = P14_48870; ({ const Value t100959[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_497}; invoke(t100958, NM(231), SITE(66510), t100959, uint32_t(4)); }); });
(void)({ const Value t100960 = P14_48870; ({ const Value t100961[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100960, NM(82), SITE(66511), t100961, uint32_t(5)); }); });
(void)({ const Value t100962[] = {P14_48870, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_48872, Value(1.0)), Value(0.3)}; call(G.win_491, undefined, t100962, uint32_t(9)); });
for (Walk t100963(listed({Value(0.0), Value(19.0)})); t100963.next();) { Value a2_48875 = t100963.now();
{
(void)({ const Value t100964 = P14_48870; ({ const Value t100965[] = {a2_48875, Value((-2.0)), Value(7.6), Value(34.0), q2_48873}; invoke(t100964, NM(82), SITE(66512), t100965, uint32_t(5)); }); });
for (Walk t100966(listed({Value(11.0), Value(22.0), Value(31.0)})); t100966.next();) { Value b_48876 = t100966.now();
(void)({ const Value t100967 = P14_48870; ({ const Value t100968[] = {Value((num(a2_48875) - 0.3)), b_48876, Value(8.2), Value(0.8), w_48874}; invoke(t100967, NM(82), SITE(66513), t100968, uint32_t(5)); }); });
}
(void)({ const Value t100969[] = {P14_48870, add(a2_48875, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_48872, a2_48875), Value(0.2)}; call(G.win_491, undefined, t100969, uint32_t(9)); });
(void)({ const Value t100970[] = {P14_48870, add(a2_48875, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_48872, a2_48875), Value(1.0)), Value(0.2)}; call(G.win_491, undefined, t100970, uint32_t(9)); });
(void)({ const Value t100971[] = {P14_48870, add(a2_48875, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_493, undefined, t100971, uint32_t(4)); });
(void)({ const Value t100972[] = {P14_48870, a2_48875, Value(32.0), Value(7.6), G.COPPER_486}; call(G.onion_495, undefined, t100972, uint32_t(5)); });
}
}
return undefined;
}
// function 12549
Value w7233(const Call& c) { (void)c;   const Value K_48932 = c.fn->held_()[0]; const Value mat5_48938 = c.fn->held_()[1]; const Value css12_48934 = c.fn->held_()[2]; const Value mixc16_48935 = c.fn->held_()[3]; const Value z_48933 = c.fn->held_()[4]; const Value L3_48936 = c.fn->held_()[5]; const double dark5_48937 = num(c.fn->held_()[6]);  Value q2_48941 = c[0]; 
return (less(get(K_48932, NM(332), SITE(66601)), Value(0.3), 1) ? f7232(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_48934, mixc16_48935, K_48932, z_48933, L3_48936, dark5_48937) : ({ const Value t101129[] = {({ const Value t101130[] = {({ const Value t101131 = K_48932; ({ const Value t101132[] = {z_48933, ({ const Value t101133 = L3_48936; ({ const Value t101134[] = {q2_48941}; invoke(t101133, NM(377), SITE(66598), t101134, uint32_t(1)); }); })}; invoke(t101131, NM(284), SITE(66599), t101132, uint32_t(2)); }); }), get(L3_48936, NM(78), SITE(66600)), Value(dark5_48937)}; call(mixc16_48935, undefined, t101130, uint32_t(3)); })}; call(css12_48934, undefined, t101129, uint32_t(1)); }));
}
// hospice 13572
Value w7308(const Call& c) { Globals& G = *now_; (void)c;     Value K_49385 = c[0]; Value i_49386 = c[1]; Value T4_49387 = c[2]; 
const Value t102234 = K_49385; needObject(t102234); Value c2_49388 = get(t102234, NM(128), SITE(67339)); Value css12_49389 = get(t102234, NM(233), SITE(67340)); Value L3_49390 = get(t102234, NM(171), SITE(67341)); const Value t102235 = T4_49387; needObject(t102235); Value m3_49391 = get(t102235, NM(235), SITE(67342)); Value X_49392 = get(t102235, NM(83), SITE(67343)); Value y_49393 = get(t102235, NM(8), SITE(67344)); Value mat5_49394 = ({ const Value t102236[] = {K_49385}; call(G.near2_546, undefined, t102236, uint32_t(1)); }); double nw_49395 = (6.0 + Jmod(num(get(i_49386, NM(106), SITE(67345))), 4.0)); double nf_49396 = (2.0 + Jmod(double(i32(num(get(i_49386, NM(106), SITE(67346)))) >> (u32(2.0) & 31)), 3.0)); double w_49397 = (1.0 + (nw_49395 * 2.9)); double H0_49398 = (0.4 + (nf_49396 * 2.6)); double form2_49399 = Jmod(double(i32(num(get(i_49386, NM(106), SITE(67347)))) >> (u32(4.0) & 31)), 3.0); Value side7_49400 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_49399); Value shut3_49401 = ({ Value t102237 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t102237, Jmod(double(i32(num(get(i_49386, NM(106), SITE(67348)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t102238 = get(K_49385, NM(239), SITE(67349)); set(c2_49388, NM(158), t102238, SITE(67350)); t102238; });
(void)({ const double t102239 = 1.0; set(c2_49388, NM(162), Value(t102239), SITE(67351)); t102239; });

(void)({ Value t102242 = ((form2_49399 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49398)}), listed({Value((w_49397 / 2.0)), Value((H0_49398 + (w_49397 * 0.2)))}), listed({Value(w_49397), Value(H0_49398)}), listed({Value(w_49397), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49398)}), listed({Value(w_49397), Value(H0_49398)}), listed({Value(w_49397), Value(0.0)})})); f7309(t102242, ({ const Value t102240[] = {({ Value t102241 = G.PLASTER_543; element(t102241, Jmod(num(get(i_49386, NM(106), SITE(67352))), 4.0)); })}; call(mat5_49394, undefined, t102240, uint32_t(1)); }), c2_49388, X_49392, m3_49391, y_49393); });
(void)({ Value t102245 = ((form2_49399 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_49398 - 0.6))}), listed({Value((w_49397 / 2.0)), Value(((H0_49398 + (w_49397 * 0.2)) + 0.5))}), listed({Value((w_49397 + 1.0)), Value((H0_49398 - 0.6))}), listed({Value((w_49397 / 2.0)), Value(((H0_49398 + (w_49397 * 0.2)) - 0.5))})}) : ((form2_49399 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_49398 - 0.2))}), listed({Value(0.6), Value((H0_49398 + 2.6))}), listed({Value(2.4), Value((H0_49398 + 4.0))}), listed({Value((w_49397 - 2.4)), Value((H0_49398 + 4.0))}), listed({Value((w_49397 - 0.6)), Value((H0_49398 + 2.6))}), listed({Value((w_49397 + 0.5)), Value((H0_49398 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_49398 - 0.2))}), listed({Value(1.6), Value((H0_49398 + 3.4))}), listed({Value((w_49397 - 1.6)), Value((H0_49398 + 3.4))}), listed({Value((w_49397 + 0.8)), Value((H0_49398 - 0.2))})}))); f7309(t102245, (less(get(K_49385, NM(332), SITE(67353)), Value(0.3), 1) ? ({ const Value t102243[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49394, undefined, t102243, uint32_t(1)); }) : ({ const Value t102244[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_49394, undefined, t102244, uint32_t(1)); })), c2_49388, X_49392, m3_49391, y_49393); });
(void)({ Value t102247 = listed({listed({Value(w_49397), Value(0.0)}), listed({Value(w_49397), Value(3.2)}), listed({Value((w_49397 + 7.0)), Value(3.2)}), listed({Value((w_49397 + 7.0)), Value(0.0)})}); f7309(t102247, ({ const Value t102246[] = {side7_49400}; call(mat5_49394, undefined, t102246, uint32_t(1)); }), c2_49388, X_49392, m3_49391, y_49393); });
{ double f3_49408 = 0.0;
for (; (f3_49408 < nf_49396); (f3_49408 = (f3_49408 + 1.0))) {
{ double e_49409 = 0.0;
for (; (e_49409 < nw_49395); (e_49409 = (e_49409 + 1.0))) {
{
(void)({ const Value t102260 = ({ const Value t102250[] = {({ const Value t102251[] = {K_49385, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t102252 = L3_49390; ({ const Value t102253[] = {({ const Value t102254 = T4_49387; ({ const Value t102255[] = {Value(4.0), Value(({ double t102256 = (e_49409 * 3.0); (t102256 + f3_49408); }))}; invoke(t102254, NM(126), SITE(67354), t102255, uint32_t(2)); }); }), ({ const Value t102257 = T4_49387; ({ const Value t102258[] = {Value(14.0), Value(({ double t102259 = (e_49409 * 3.0); (t102259 + f3_49408); }))}; invoke(t102257, NM(126), SITE(67355), t102258, uint32_t(2)); }); })}; invoke(t102252, NM(269), SITE(67356), t102253, uint32_t(2)); }); }))))}; call(G.lamp_548, undefined, t102251, uint32_t(3)); })}; call(css12_49389, undefined, t102250, uint32_t(1)); }); set(c2_49388, NM(25), t102260, SITE(67357)); t102260; });
(void)({ const Value t102261 = c2_49388; ({ const Value t102262[] = {add(X_49392, Value(((1.2 + (e_49409 * 2.9)) * num(m3_49391)))), Value((num(y_49393) - ((2.2 + (f3_49408 * 2.6)) * num(m3_49391)))), Value((1.0 * num(m3_49391))), Value((1.3 * num(m3_49391)))}; invoke(t102261, NM(44), SITE(67358), t102262, uint32_t(4)); }); });
(void)({ const Value t102264 = ({ const Value t102263[] = {shut3_49401}; call(mat5_49394, undefined, t102263, uint32_t(1)); }); set(c2_49388, NM(25), t102264, SITE(67359)); t102264; });
(void)({ const Value t102265 = c2_49388; ({ const Value t102266[] = {add(X_49392, Value(((0.75 + (e_49409 * 2.9)) * num(m3_49391)))), Value((num(y_49393) - ((2.2 + (f3_49408 * 2.6)) * num(m3_49391)))), Value((0.38 * num(m3_49391))), Value((1.3 * num(m3_49391)))}; invoke(t102265, NM(44), SITE(67360), t102266, uint32_t(4)); }); });
(void)({ const Value t102267 = c2_49388; ({ const Value t102268[] = {add(X_49392, Value(((2.27 + (e_49409 * 2.9)) * num(m3_49391)))), Value((num(y_49393) - ((2.2 + (f3_49408 * 2.6)) * num(m3_49391)))), Value((0.38 * num(m3_49391))), Value((1.3 * num(m3_49391)))}; invoke(t102267, NM(44), SITE(67361), t102268, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t102271 = ({ const Value t102269 = K_49385; ({ const Value t102270[] = {Value(Jmin(15.0, (1.9 * num(m3_49391)))), Value(700.0)}; invoke(t102269, NM(283), SITE(67362), t102270, uint32_t(2)); }); }); set(c2_49388, NM(24), t102271, SITE(67363)); t102271; });
(void)({ const Value t102274 = (less(get(K_49385, NM(332), SITE(67364)), Value(0.3), 1) ? ({ const Value t102272[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_49394, undefined, t102272, uint32_t(1)); }) : ({ const Value t102273[] = {((form2_49399 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_49394, undefined, t102273, uint32_t(1)); })); set(c2_49388, NM(25), t102274, SITE(67365)); t102274; });
(void)({ const Value t102275 = TX(11); set(c2_49388, NM(28), t102275, SITE(67366)); t102275; });
(void)({ const Value t102276 = c2_49388; ({ const Value t102277[] = {({ Value t102278 = listed({TX(6521), TX(6522), TX(6523), TX(6524), TX(6525)}); element(t102278, Jmod(num(get(i_49386, NM(106), SITE(67367))), 5.0)); }), add(X_49392, Value(((w_49397 / 2.0) * num(m3_49391)))), Value((num(y_49393) - (((form2_49399 == 1.0) ? (H0_49398 - 0.1) : (H0_49398 + 0.8)) * num(m3_49391))))}; invoke(t102276, NM(29), SITE(67368), t102277, uint32_t(3)); }); });
(void)({ const Value t102279 = TX(12); set(c2_49388, NM(28), t102279, SITE(67369)); t102279; });
(void)({ const Value t102281 = ({ const Value t102280[] = {G.WARM6_541, Value((0.25 + (0.6 * num(get(L3_49390, NM(203), SITE(67370))))))}; call(css12_49389, undefined, t102280, uint32_t(2)); }); set(c2_49388, NM(25), t102281, SITE(67371)); t102281; });
(void)({ const Value t102282 = c2_49388; ({ const Value t102283[] = {add(X_49392, Value(((w_49397 + 1.0) * num(m3_49391)))), Value((num(y_49393) - (2.5 * num(m3_49391)))), Value((5.0 * num(m3_49391))), Value((1.5 * num(m3_49391)))}; invoke(t102282, NM(44), SITE(67372), t102283, uint32_t(4)); }); });
(void)({ double t102284 = (num(X_49392) - (3.0 * num(m3_49391))); f230(K_49385, Value(t102284), y_49393, m3_49391, 8.0, get(i_49386, NM(106), SITE(67373))); });
(void)({ double t102285 = (num(X_49392) - (5.5 * num(m3_49391))); f230(K_49385, Value(t102285), y_49393, m3_49391, 8.0, add(get(i_49386, NM(106), SITE(67374)), Value(1.0))); });
if (less(get(K_49385, NM(332), SITE(67375)), Value(0.6), 0)) {
{
Value P14_49410 = get(get(get(get(K_49385, NM(119), SITE(67376)), NM(78), SITE(67377)), NM(586), SITE(67378)), NM(267), SITE(67379)); Value H6_49411 = Value(function(w7311, "H6", 1, {K_49385, i_49386}, 2));
{ double e_49413 = 0.0;
for (; (e_49413 < 5.0); (e_49413 = (e_49413 + 1.0))) {
{
Value k_49414 = ({ Value t102288 = listed({TX(1289), TX(1288), TX(2057), TX(2058), TX(1969)}); element(t102288, Jmod(num(({ double t102287 = e_49413; add(Value(t102287), get(i_49386, NM(106), SITE(67380))); })), 5.0)); });
if (!equal(k_49414, TX(1969))) {
(void)({ const Value t102289 = K_49385; ({ const Value t102290[] = {made(SHAPE(434), {k_49414, ({ Value t102291 = add(get(i_49386, NM(77), SITE(67381)), Value(11.0)); add(t102291, Value((e_49413 * 5.6))); }), Value((truthy(double(i32(e_49413) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_49410, ({ Value t102293 = ({ double t102292 = (e_49413 * 5.0); add(Value(t102292), get(i_49386, NM(106), SITE(67382))); }); Jmod(num(t102293), num(lengthOf(P14_49410, SITE(67383)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_49386, NM(108), SITE(67384))) - 3.0)), H6_49411}; invoke(t102289, NM(1476), SITE(67385), t102290, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_49415 = 0.0;
for (; (e_49415 < 6.0); (e_49415 = (e_49415 + 1.0))) {
if (({ Value t102297 = get(L3_49390, NM(352), SITE(67386)); less(t102297, Value(((-1.0) - (5.0 * num(({ const Value t102295 = T4_49387; ({ const Value t102296[] = {Value(8.0), Value(e_49415)}; invoke(t102295, NM(126), SITE(67387), t102296, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_49416 = ({ const Value t102298[] = {K_49385, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t102299 = T4_49387; ({ const Value t102300[] = {Value(9.0), Value(e_49415)}; invoke(t102299, NM(126), SITE(67388), t102300, uint32_t(2)); }); })) * 2.0))}; call(G.loop_549, undefined, t102298, uint32_t(5)); });
(void)({ const Value t102301 = K_49385; ({ const Value t102302[] = {({ Value t102304 = ({ Value t102303 = add(get(i_49386, NM(77), SITE(67389)), Value(2.0)); add(t102303, Value((e_49415 * 5.0))); }); add(t102304, (truthy(double(i32(e_49415) & i32(1.0))) ? get(a2_49416, NM(7), SITE(67390)) : Value(0.0))); }), Value((num(get(i_49386, NM(108), SITE(67391))) - 4.2)), ({ Obj* t102305 = object(6); copyInto(t102305, ({ const Value t102306 = K_49385; ({ const Value t102307[] = {({ Value t102308 = get(i_49386, NM(106), SITE(67392)); add(t102308, Value(e_49415)); })}; invoke(t102306, NM(353), SITE(67393), t102307, uint32_t(1)); }); })); t102305->put(NM(114), get(a2_49416, NM(114), SITE(67394))); t102305->put(NM(111), (truthy(double(i32(e_49415) & i32(1.0))) ? Value(((num(get(a2_49416, NM(80), SITE(67395))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t102305->put(NM(113), (truthy(double(i32(e_49415) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t102309 = listed({TX(623), TX(624), TX(59)}); element(t102309, Jmod(e_49415, 3.0)); }), TX(59)) ? TX(59) : TX(61)))); t102305->put(NM(57), ({ Value t102310 = listed({TX(623), ({ 0.0; undefined; }), TX(624)}); element(t102310, Jmod(e_49415, 3.0)); })); t102305->put(NM(143), Value(Jmod(e_49415, 3.0))); Value{t102305}; })}; invoke(t102301, NM(125), SITE(67396), t102302, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// avenue 16637
Value w7508(const Call& c) { Globals& G = *now_; (void)c;     Value K_50981 = c[0]; Value l_50982 = c[1]; Value T4_50983 = c[2]; 
const Value t107104 = K_50981; needObject(t107104); Value c2_50984 = get(t107104, NM(128), SITE(70567)); Value css12_50985 = get(t107104, NM(233), SITE(70568)); Value mixc16_50986 = get(t107104, NM(234), SITE(70569)); Value L3_50987 = get(t107104, NM(171), SITE(70570)); const Value t107105 = T4_50983; needObject(t107105); Value m3_50988 = get(t107105, NM(235), SITE(70571)); bool naked_50989 = less(get(K_50981, NM(276), SITE(70572)), Value(0.5), 1);
for (Walk t107106(l_50982); t107106.next();) { Value p_50990 = t107106.now();
{
double h4_50991 = ((13.0 + (4.0 * num(get(p_50990, NM(182), SITE(70573))))) * num(m3_50988)); Value sh3_50992 = ({ Value t107108 = get(get(K_50981, NM(275), SITE(70574)), NM(15), SITE(70575)); element(t107108, double(i32(({ double t107107 = (num(get(p_50990, NM(110), SITE(70576))) * 5.0); (t107107 + double(i32((num(get(p_50990, NM(182), SITE(70577))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_50989) {
{
(void)({ const Value t107115 = ({ const Value t107109[] = {({ const Value t107110[] = {({ const Value t107111 = K_50981; ({ const Value t107112[] = {get(T4_50983, NM(108), SITE(70578)), ({ const Value t107113 = L3_50987; ({ const Value t107114[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t107113, NM(267), SITE(70579), t107114, uint32_t(1)); }); })}; invoke(t107111, NM(284), SITE(70580), t107112, uint32_t(2)); }); }), get(L3_50987, NM(78), SITE(70581)), Value((0.4 * (1.0 - num(get(L3_50987, NM(263), SITE(70582))))))}; call(mixc16_50986, undefined, t107110, uint32_t(3)); })}; call(css12_50985, undefined, t107109, uint32_t(1)); }); set(c2_50984, NM(158), t107115, SITE(70583)); t107115; });
(void)({ const Value t107116 = TX(82); set(c2_50984, NM(157), t107116, SITE(70584)); t107116; });
for (Walk t107117(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t107117.next();) { const Value t107118 = listOf(t107117.now()); Value lo_50995 = element(t107118, 0.0); Value hi_50996 = element(t107118, 1.0); Value thick_50997 = element(t107118, 2.0);
{
(void)({ const Value t107119 = c2_50984; invoke(t107119, NM(159), SITE(70585), nullptr, uint32_t(0)); });
for (Walk t107120(({ Value t107122 = get(get(K_50981, NM(275), SITE(70586)), NM(276), SITE(70587)); element(t107122, Jmod((Jmod(num(get(p_50990, NM(110), SITE(70588))), 6.0) + 6.0), 6.0)); })); t107120.next();) { const Value t107121 = listOf(t107120.now()); Value a2_50998 = element(t107121, 0.0); Value b_50999 = element(t107121, 1.0); Value e_51000 = element(t107121, 2.0); Value g_51001 = element(t107121, 3.0); Value deep4_51002 = element(t107121, 4.0);
if ((less(deep4_51002, lo_50995, 3) && less(deep4_51002, hi_50996, 2))) {
{
(void)({ const Value t107123 = c2_50984; ({ const Value t107124[] = {({ Value t107125 = get(p_50990, NM(7), SITE(70589)); add(t107125, Value((num(a2_50998) * h4_50991))); }), Value(({ Value t107126 = get(p_50990, NM(8), SITE(70590)); (num(t107126) - (num(b_50999) * h4_50991)); }))}; invoke(t107123, NM(166), SITE(70591), t107124, uint32_t(2)); }); });
(void)({ const Value t107127 = c2_50984; ({ const Value t107128[] = {({ Value t107129 = get(p_50990, NM(7), SITE(70592)); add(t107129, Value((num(e_51000) * h4_50991))); }), Value(({ Value t107130 = get(p_50990, NM(8), SITE(70593)); (num(t107130) - (num(g_51001) * h4_50991)); }))}; invoke(t107127, NM(165), SITE(70594), t107128, uint32_t(2)); }); });
}
}
}
(void)({ const double t107131 = Jmax(1.0, (num(thick_50997) * num(m3_50988))); set(c2_50984, NM(162), Value(t107131), SITE(70595)); t107131; });
(void)({ const Value t107132 = c2_50984; invoke(t107132, NM(163), SITE(70596), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107133 = TX(666); set(c2_50984, NM(157), t107133, SITE(70597)); t107133; });
}
} else {
{
(void)({ const Value t107134 = c2_50984; invoke(t107134, NM(159), SITE(70598), nullptr, uint32_t(0)); });
(void)({ const Value t107135 = K_50981; ({ const Value t107136[] = {c2_50984, sh3_50992, get(p_50990, NM(7), SITE(70599)), get(p_50990, NM(8), SITE(70600)), Value(h4_50991)}; invoke(t107135, NM(278), SITE(70601), t107136, uint32_t(5)); }); });
(void)({ const Value t107145 = ({ const Value t107137[] = {({ const Value t107138[] = {({ const Value t107139 = K_50981; ({ const Value t107140[] = {get(T4_50983, NM(108), SITE(70602)), ({ const Value t107141 = L3_50987; ({ const Value t107142[] = {({ const Value t107143[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t107144 = get(K_50981, NM(280), SITE(70603)); (num(t107144) * (0.5 + (0.5 * num(get(p_50990, NM(182), SITE(70604)))))); }))}; call(mixc16_50986, undefined, t107143, uint32_t(3)); })}; invoke(t107141, NM(267), SITE(70605), t107142, uint32_t(1)); }); })}; invoke(t107139, NM(284), SITE(70606), t107140, uint32_t(2)); }); }), get(L3_50987, NM(78), SITE(70607)), Value((0.45 * (1.0 - num(get(L3_50987, NM(263), SITE(70608))))))}; call(mixc16_50986, undefined, t107138, uint32_t(3)); })}; call(css12_50985, undefined, t107137, uint32_t(1)); }); set(c2_50984, NM(25), t107145, SITE(70609)); t107145; });
(void)({ const Value t107146 = c2_50984; invoke(t107146, NM(161), SITE(70610), nullptr, uint32_t(0)); });
(void)({ const Value t107147 = get(T4_50983, NM(239), SITE(70611)); set(c2_50984, NM(158), t107147, SITE(70612)); t107147; });
(void)({ const double t107148 = 0.7; set(c2_50984, NM(162), Value(t107148), SITE(70613)); t107148; });
(void)({ const Value t107149 = c2_50984; invoke(t107149, NM(31), SITE(70614), nullptr, uint32_t(0)); });
(void)({ const Value t107150 = c2_50984; const Value t107152 = get(t107150, NM(45), SITE(70615)); const double t107153 = (num(t107152) * 0.45); set(t107150, NM(45), Value(t107153), SITE(70616)); t107153; });
(void)({ const Value t107154 = c2_50984; invoke(t107154, NM(163), SITE(70617), nullptr, uint32_t(0)); });
(void)({ const Value t107155 = c2_50984; invoke(t107155, NM(38), SITE(70618), nullptr, uint32_t(0)); });
(void)({ const Value t107156 = c2_50984; invoke(t107156, NM(159), SITE(70619), nullptr, uint32_t(0)); });
(void)({ const Value t107157 = K_50981; ({ const Value t107158[] = {c2_50984, sh3_50992, Value((num(get(p_50990, NM(7), SITE(70620))) - (0.02 * h4_50991))), Value((num(get(p_50990, NM(8), SITE(70621))) - (0.26 * h4_50991))), Value((h4_50991 * 0.66))}; invoke(t107157, NM(278), SITE(70622), t107158, uint32_t(5)); }); });
(void)({ const Value t107160 = ({ const Value t107159[] = {G.WHITE2_393, Value((0.055 * num(get(L3_50987, NM(263), SITE(70623)))))}; call(css12_50985, undefined, t107159, uint32_t(2)); }); set(c2_50984, NM(25), t107160, SITE(70624)); t107160; });
(void)({ const Value t107161 = c2_50984; invoke(t107161, NM(161), SITE(70625), nullptr, uint32_t(0)); });
}
}
double w_50993 = (0.34 * num(m3_50988));
(void)({ const Value t107164 = ({ const Value t107162 = T4_50983; ({ const Value t107163[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t107162, NM(161), SITE(70626), t107163, uint32_t(1)); }); }); set(c2_50984, NM(25), t107164, SITE(70627)); t107164; });

(void)f7509(0.0, 4.2, w_50993, c2_50984, p_50990, m3_50988);
(void)({ const Value t107167 = ({ const Value t107165 = T4_50983; ({ const Value t107166[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t107165, NM(161), SITE(70628), t107166, uint32_t(1)); }); }); set(c2_50984, NM(25), t107167, SITE(70629)); t107167; });
(void)f7509(0.4, 1.9, w_50993, c2_50984, p_50990, m3_50988);
}
}
return undefined;
}
// heartsOf 17163
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value world_51223 = c[0]; Value t_51224 = c[1]; 
if (({ Value t107552 = get(t_51224, NM(2672), SITE(70849)); equal(t107552, ({ 0.0; undefined; })); })) {
(void)({ const Value t107554 = ({ const Value t107553[] = {world_51223, t_51224}; call(G.church2_622, undefined, t107553, uint32_t(2)); }); set(t_51224, NM(2672), t107554, SITE(70850)); t107554; });
}
return (truthy(get(t_51224, NM(2672), SITE(70852))) ? listed({get(t_51224, NM(2672), SITE(70851))}) : Value(array()));
}
// dice2 18991
Value w7686(const Call& c) { (void)c;     Value a2_51854 = c[0]; Value b_51855 = c[1]; Value c2_51856 = c[2]; 
Box* n3_51857 = box(Value(0.0));
Value r_51858 = Value(function(w7687, "r", 0, {a2_51854, b_51855, c2_51856, Value(reinterpret_cast<uint64_t>(n3_51857), 0)}, 2));
(void)({ const Value t109161 = Value(function(w7688, "", 2, {r_51858, a2_51854, b_51855, c2_51856, Value(reinterpret_cast<uint64_t>(n3_51857), 0)}, 2)); set(r_51858, NM(431), t109161, SITE(71865)); t109161; });
(void)({ const Value t109162 = Value(function(w7689, "", 1, {r_51858, a2_51854, b_51855, c2_51856, Value(reinterpret_cast<uint64_t>(n3_51857), 0)}, 2)); set(r_51858, NM(302), t109162, SITE(71866)); t109162; });
(void)({ const Value t109163 = Value(function(w7690, "", 1, {r_51858, a2_51854, b_51855, c2_51856, Value(reinterpret_cast<uint64_t>(n3_51857), 0)}, 2)); set(r_51858, NM(430), t109163, SITE(71867)); t109163; });
(void)({ const Value t109164 = Value(function(w7691, "", 0, {r_51858, a2_51854, b_51855, c2_51856, Value(reinterpret_cast<uint64_t>(n3_51857), 0)}, 2)); set(r_51858, NM(379), t109164, SITE(71868)); t109164; });
return r_51858;
}
// do 20991
Value w7759(const Call& c) { (void)c;     Value q2_52071 = c[0]; 
(void)({ const double t109670 = 0.7; set(q2_52071, NM(204), Value(t109670), SITE(72284)); t109670; });
return undefined;
}
// when 22742
Value w7931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52895 = c[0]; 
Value T4_52896 = get(self, NM(830), SITE(74402)); double d_52897 = ({ Value t111714 = get(o_52895, NM(77), SITE(74403)); (num(t111714) - num(get(T4_52896, NM(77), SITE(74404)))); }); double u_52898 = ({ Value t111716 = get(T4_52896, NM(167), SITE(74405)); (num(t111716) - ({ Value t111715 = get(o_52895, NM(167), SITE(74406)); (num(t111715) * num(get(o_52895, NM(114), SITE(74407)))); })); }); double L3_52899 = (num(({ Value t111717 = get(o_52895, NM(58), SITE(74408)); add(t111717, get(T4_52896, NM(58), SITE(74409))); })) / 2.0);
if ((std::fabs(d_52897) < L3_52899)) {
return listed({Value(0.0), Value(((u_52898 > 0.1) ? ((d_52897 + L3_52899) / u_52898) : 9.0))});
}
if (((d_52897 < 0.0) || (u_52898 < 0.1))) {
return null;
}
return listed({Value(((d_52897 - L3_52899) / u_52898)), Value(((d_52897 + L3_52899) / u_52898))});
}
// night 23661
Value w8006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t113176 = c[0]; if (t113176.undef()) t113176 = Value(21.0); Value t_53365 = t113176; 
double h4_53366 = Jmod(num(add(t_53365, Value(24.0))), 24.0);
return ((h4_53366 > 12.0) ? ((h4_53366 < 21.0) ? Value(0.7) : ({ const Value t113177[] = {Value(0.7), Value(0.5), ({ const Value t113178[] = {Value(((h4_53366 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t113178, uint32_t(3)); })}; call(G.mix3_223, undefined, t113177, uint32_t(3)); })) : ((h4_53366 < 1.0) ? ({ const Value t113179[] = {Value(0.5), Value(0.45), Value(h4_53366)}; call(G.mix3_223, undefined, t113179, uint32_t(3)); }) : ((h4_53366 < 4.0) ? Value(0.45) : ({ const Value t113180[] = {Value(0.45), Value(0.75), ({ const Value t113181[] = {Value(((h4_53366 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t113181, uint32_t(3)); })}; call(G.mix3_223, undefined, t113180, uint32_t(3)); }))));
}
// function 24381
Value w8027(const Call& c) { (void)c;   const Value m3_53625 = c.fn->held_()[0]; const Value o_53613 = c.fn->held_()[1];  Value h4_53650 = c[0]; 
return Value(((!truthy(({ const Value t114383 = get(h4_53650, NM(271), SITE(77492)); !truthy(t114383) ? t114383 : m3_53625; })) && (({ double t114385 = ({ Value t114384 = get(h4_53650, NM(77), SITE(77493)); (num(t114384) - num(get(o_53613, NM(77), SITE(77494)))); }); (t114385 * num(get(o_53613, NM(114), SITE(77495)))); }) > (-20.0))) && (({ double t114387 = ({ Value t114386 = get(h4_53650, NM(77), SITE(77496)); (num(t114386) - num(get(o_53613, NM(77), SITE(77497)))); }); (t114387 * num(get(o_53613, NM(114), SITE(77498)))); }) < 330.0)));
}
// sitguitar 24954
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value t_53804 = c[0]; 
return made(SHAPE(1375), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t114672[] = {Value((num(t_53804) * 9.0))}; call(G.sin2_846, undefined, t114672, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t114673[] = {Value((num(t_53804) * 2.0))}; call(G.sin2_846, undefined, t114673, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t114674[] = {Value(0.0), ({ const Value t114675[] = {Value((num(t_53804) * 9.0))}; call(G.sin2_846, undefined, t114675, uint32_t(1)); })}; call(G.max2_849, undefined, t114674, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t114676[] = {Value((num(t_53804) * 4.5))}; call(G.sin2_846, undefined, t114676, uint32_t(1)); })))))});
}
// still4 26027
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53930 = c[0]; Value key7_53931 = c[1]; Value box10_53932 = c[2]; Value paint4_53933 = c[3]; 
if ((!G.DOM3_878 || !truthy(get(c2_53930, NM(215), SITE(77725))))) {
return ({ const Value t114883[] = {c2_53930}; call(paint4_53933, undefined, t114883, uint32_t(1)); });
}
Value q2_53934 = ({ const Value t114884 = c2_53930; invoke(t114884, NM(215), SITE(77726), nullptr, uint32_t(0)); });
if (!truthy(q2_53934)) {
return ({ const Value t114885[] = {c2_53930}; call(paint4_53933, undefined, t114885, uint32_t(1)); });
}
Value s2_53935 = ({ const Value t114886[] = {get(q2_53934, NM(128), SITE(77727)), get(q2_53934, NM(217), SITE(77728))}; call(G.hypot3_875, undefined, t114886, uint32_t(2)); });
if (!less(s2_53935, Value(0.0), 1)) {
return ({ const Value t114887[] = {c2_53930}; call(paint4_53933, undefined, t114887, uint32_t(1)); });
}
double z_53936 = Jpow(1.09, std::ceil((std::log((num(s2_53935) * 1.08)) / std::log(1.09)))); double w_53937 = std::ceil((({ Value t114888 = element(box10_53932, 2.0); (num(t114888) - num(element(box10_53932, 0.0))); }) * z_53936)); double h4_53938 = std::ceil((({ Value t114889 = element(box10_53932, 3.0); (num(t114889) - num(element(box10_53932, 1.0))); }) * z_53936));
if (((((w_53937 * h4_53938) > 900000.0) || (w_53937 < 8.0)) || (h4_53938 < 8.0))) {
return ({ const Value t114890[] = {c2_53930}; call(paint4_53933, undefined, t114890, uint32_t(1)); });
}
(void)(key7_53931 = ({ Value t114891 = key7_53931; add(t114891, add(TX(488), Value(w_53937))); }));
Value p_53939 = ({ const Value t114892 = G.KEPT3_885; ({ const Value t114893[] = {key7_53931}; invoke(t114892, NM(176), SITE(77729), t114893, uint32_t(1)); }); });
if (!truthy(p_53939)) {
{
Value n3_53940 = add(({ const Value t114896 = ({ const Value t114894 = G.ASKED_886; ({ const Value t114895[] = {key7_53931}; invoke(t114894, NM(176), SITE(77730), t114895, uint32_t(1)); }); }); truthy(t114896) ? t114896 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_886, NM(177), SITE(77731)), Value(400.0), 1)) {
(void)({ const Value t114897 = G.ASKED_886; invoke(t114897, NM(178), SITE(77732), nullptr, uint32_t(0)); });
}
(void)({ const Value t114898 = G.ASKED_886; ({ const Value t114899[] = {key7_53931, n3_53940}; invoke(t114898, NM(179), SITE(77733), t114899, uint32_t(2)); }); });
if (less(n3_53940, Value(4.0), 0)) {
return ({ const Value t114900[] = {c2_53930}; call(paint4_53933, undefined, t114900, uint32_t(1)); });
}
(void)({ const Value t114901 = G.ASKED_886; ({ const Value t114902[] = {key7_53931}; invoke(t114901, NM(496), SITE(77734), t114902, uint32_t(1)); }); });
(void)(p_53939 = ({ const Value t114903 = global(NM(5), SITE(77735)); ({ const Value t114904[] = {TX(18)}; invoke(t114903, NM(39), SITE(77736), t114904, uint32_t(1)); }); }));
(void)({ const double t114905 = w_53937; set(p_53939, NM(27), Value(t114905), SITE(77737)); t114905; });
(void)({ const double t114906 = h4_53938; set(p_53939, NM(40), Value(t114906), SITE(77738)); t114906; });
Value g_53941 = ({ const Value t114907 = p_53939; ({ const Value t114908[] = {TX(19)}; invoke(t114907, NM(41), SITE(77739), t114908, uint32_t(1)); }); });
(void)({ const Value t114909 = g_53941; ({ const Value t114910[] = {Value(z_53936), Value(0.0), Value(0.0), Value((-z_53936)), Value(((-num(element(box10_53932, 0.0))) * z_53936)), Value((num(element(box10_53932, 3.0)) * z_53936))}; invoke(t114909, NM(1039), SITE(77740), t114910, uint32_t(6)); }); });
(void)({ const Value t114912 = ({ const Value t114911 = TX(82); set(g_53941, NM(157), t114911, SITE(77741)); t114911; }); set(g_53941, NM(156), t114912, SITE(77742)); t114912; });
(void)({ const Value t114913[] = {g_53941}; call(paint4_53933, undefined, t114913, uint32_t(1)); });
(void)(G.area3_887 = (G.area3_887 + (w_53937 * h4_53938)));
for (Walk t114914(G.KEPT3_885); t114914.next();) { const Value t114915 = listOf(t114914.now()); Value k_53942 = element(t114915, 0.0); Value v_53943 = element(t114915, 1.0);
{
if (((G.area3_887 < 5000000.0) && less(get(G.KEPT3_885, NM(177), SITE(77743)), Value(90.0), 0))) {
break;
}
(void)({ const Value t114916 = G.KEPT3_885; ({ const Value t114917[] = {k_53942}; invoke(t114916, NM(496), SITE(77744), t114917, uint32_t(1)); }); });
(void)(G.area3_887 = ({ double t114919 = G.area3_887; (t114919 - ({ Value t114918 = get(v_53943, NM(27), SITE(77745)); (num(t114918) * num(get(v_53943, NM(40), SITE(77746)))); })); }));
}
}
}
} else {
(void)({ const Value t114920 = G.KEPT3_885; ({ const Value t114921[] = {key7_53931}; invoke(t114920, NM(496), SITE(77747), t114921, uint32_t(1)); }); });
}
(void)({ const Value t114922 = G.KEPT3_885; ({ const Value t114923[] = {key7_53931, p_53939}; invoke(t114922, NM(179), SITE(77748), t114923, uint32_t(2)); }); });
(void)({ const Value t114924 = c2_53930; invoke(t114924, NM(31), SITE(77749), nullptr, uint32_t(0)); });
(void)({ const Value t114925 = c2_53930; ({ const Value t114926[] = {Value(1.0), Value((-1.0))}; invoke(t114925, NM(155), SITE(77750), t114926, uint32_t(2)); }); });
(void)({ const Value t114927 = c2_53930; ({ const Value t114928[] = {p_53939, element(box10_53932, 0.0), Value((-num(element(box10_53932, 3.0)))), Value((w_53937 / z_53936)), Value((h4_53938 / z_53936))}; invoke(t114927, NM(46), SITE(77751), t114928, uint32_t(5)); }); });
(void)({ const Value t114929 = c2_53930; invoke(t114929, NM(38), SITE(77752), nullptr, uint32_t(0)); });
return undefined;
}
// macaqueWalk 28664
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54113 = c[0]; Value x_54114 = c[1]; Value y_54115 = c[2]; Value m3_54116 = c[3]; Value o_54117 = c[4]; 
return f713(c2_54113, x_54114, y_54115, m3_54116, o_54117, get(G.KINDS3_938, NM(2813), SITE(77858)), 1.0);
}
// function 28713
Value w8221(const Call& c) { (void)c;   const double X_54127 = num(c.fn->held_()[0]); const double Y_54128 = num(c.fn->held_()[1]);  Value p_54132 = c[0]; 
return Value(({ double t115222 = (num(element(p_54132, 0.0)) - X_54127); Jhypot(t115222, (num(element(p_54132, 1.0)) - Y_54128)); }));
}
// glow 30282
Value w8349(const Call& c) { (void)c;   const Value css12_54578 = c.fn->held_()[0]; const Value L3_54580 = c.fn->held_()[1];  Value t116352 = c[0]; if (t116352.undef()) t116352 = Value(1.0); Value al_54584 = t116352; 
return ({ const Value t116353[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_54580, NM(203), SITE(78782))))) * num(al_54584)))}; call(css12_54578, undefined, t116353, uint32_t(2)); });
}
// function 31228
Value w8425(const Call& c) { (void)c;   const Value s2_54897 = c.fn->held_()[0]; const Value a2_54898 = c.fn->held_()[1]; const double gap3_54902 = num(c.fn->held_()[2]); const Value b_54899 = c.fn->held_()[3];  Value c2_54906 = c[0]; Value i_54907 = c[1]; 
(void)({ const Value t117519 = (less(s2_54897, Value(0.0), 1) ? Value(({ double t117517 = (num(a2_54898) - 1.0); (t117517 - (num(i_54907) * gap3_54902)); })) : ({ Value t117518 = add(b_54899, Value(1.0)); add(t117518, Value((num(i_54907) * gap3_54902))); })); set(c2_54906, NM(7), t117519, SITE(79853)); t117519; });
return undefined;
}
// function 31416
Value w8452(const Call& c) { (void)c;     Value q2_54976 = c[0]; 
return Value(({ const bool t117928 = true; set(q2_54976, NM(928), Value(t117928), SITE(80145)); t117928; }));
}
// function 36250
static Sleeper g8566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55294 = c[0]; 
Value a2_55295 = ({ const Value t119980 = S37_55294; ({ const Value t119981[] = {TX(684)}; invoke(t119980, NM(920), SITE(81615), t119981, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119982 = a2_55295; ({ const Value t119983[] = {get(S37_55294, NM(7), SITE(81616)), get(S37_55294, NM(108), SITE(81617))}; invoke(t119982, NM(918), SITE(81618), t119983, uint32_t(2)); }); })});
(void)({ const Value t119984 = S37_55294; ({ const Value t119985[] = {TX(951), Value((-22.0)), a2_55295}; invoke(t119984, NM(902), SITE(81619), t119985, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119986 = a2_55295; ({ const Value t119987[] = {TX(926), Value(1.4)}; invoke(t119986, NM(922), SITE(81620), t119987, uint32_t(2)); }); })});
{ double i_55296 = 0.0;
for (; (i_55296 < 4.0); (i_55296 = (i_55296 + 1.0))) {
{
(void)(co_await Each{({ const Value t119989 = a2_55295; ({ const Value t119990[] = {({ Value t119993 = get(S37_55294, NM(7), SITE(81621)); add(t119993, ({ const Value t119991 = S37_55294; ({ const Value t119992[] = {Value((-1.2)), Value(1.2)}; invoke(t119991, NM(115), SITE(81622), t119992, uint32_t(2)); }); })); }), get(S37_55294, NM(108), SITE(81623)), made(SHAPE(181), {Value(0.6)})}; invoke(t119989, NM(918), SITE(81624), t119990, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119994 = a2_55295; ({ const Value t119995[] = {TX(788), ({ const Value t119996 = S37_55294; ({ const Value t119997[] = {Value(1.0), Value(2.4)}; invoke(t119996, NM(115), SITE(81625), t119997, uint32_t(2)); }); })}; invoke(t119994, NM(922), SITE(81626), t119995, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119998 = S37_55294; ({ const Value t119999[] = {Value(0.4)}; invoke(t119998, NM(221), SITE(81627), t119999, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t120000 = a2_55295; ({ const Value t120001[] = {TX(1115), Value(3.0)}; invoke(t120000, NM(922), SITE(81628), t120001, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t120002 = a2_55295; ({ const Value t120003[] = {(truthy(({ const Value t120004 = S37_55294; ({ const Value t120005[] = {Value(0.6)}; invoke(t120004, NM(221), SITE(81629), t120005, uint32_t(1)); }); })) ? TX(816) : TX(792)), Value(2.0)}; invoke(t120002, NM(922), SITE(81630), t120003, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120006 = a2_55295; invoke(t120006, NM(924), SITE(81631), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36307
static Sleeper g8574(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55313 = c[0]; 
(void)({ const Value t120105 = S37_55313; ({ const Value t120106[] = {TX(939), get(S37_55313, NM(7), SITE(81695)), add(get(S37_55313, NM(108), SITE(81696)), Value(0.05)), made(SHAPE(189), {TX(6750)})}; invoke(t120105, NM(927), SITE(81697), t120106, uint32_t(4)); }); });
Value a2_55314 = ({ const Value t120107 = S37_55313; ({ const Value t120108[] = {TX(684), TX(12)}; invoke(t120107, NM(920), SITE(81698), t120108, uint32_t(2)); }); }); Value b_55315 = ({ const Value t120109 = S37_55313; ({ const Value t120110[] = {TX(684), TX(12)}; invoke(t120109, NM(920), SITE(81699), t120110, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120111 = S37_55313; ({ const Value t120112[] = {({ const Value t120113 = a2_55314; ({ const Value t120114[] = {Value((num(get(S37_55313, NM(7), SITE(81700))) - 0.7)), get(S37_55313, NM(108), SITE(81701))}; invoke(t120113, NM(918), SITE(81702), t120114, uint32_t(2)); }); }), ({ const Value t120115 = b_55315; ({ const Value t120116[] = {add(get(S37_55313, NM(7), SITE(81703)), Value(0.9)), get(S37_55313, NM(108), SITE(81704))}; invoke(t120115, NM(918), SITE(81705), t120116, uint32_t(2)); }); })}; invoke(t120111, NM(270), SITE(81706), t120112, uint32_t(2)); }); })});
(void)({ const Value t120118 = ({ const Value t120117 = TX(1216); set(b_55315, NM(458), t120117, SITE(81707)); t120117; }); set(a2_55314, NM(458), t120118, SITE(81708)); t120118; });
(void)({ const double t120119 = (-1.0); set(b_55315, NM(114), Value(t120119), SITE(81709)); t120119; });
(void)(co_await Each{({ const Value t120120 = S37_55313; ({ const Value t120121[] = {({ const Value t120122 = a2_55314; ({ const Value t120123[] = {TX(1216), ({ const Value t120124 = S37_55313; ({ const Value t120125[] = {Value(20.0), Value(45.0)}; invoke(t120124, NM(115), SITE(81710), t120125, uint32_t(2)); }); })}; invoke(t120122, NM(922), SITE(81711), t120123, uint32_t(2)); }); }), ({ const Value t120126 = b_55315; ({ const Value t120127[] = {TX(1216), Value(20.0)}; invoke(t120126, NM(922), SITE(81712), t120127, uint32_t(2)); }); })}; invoke(t120120, NM(270), SITE(81713), t120121, uint32_t(2)); }); })});
(void)({ const double t120128 = 0.0; set(a2_55314, NM(458), Value(t120128), SITE(81714)); t120128; });
(void)(co_await Each{({ const Value t120129 = a2_55314; ({ const Value t120130[] = {TX(629), Value(1.4)}; invoke(t120129, NM(922), SITE(81715), t120130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120131 = a2_55314; ({ const Value t120132[] = {TX(470), Value(3.0)}; invoke(t120131, NM(922), SITE(81716), t120132, uint32_t(2)); }); })});
(void)({ const double t120133 = 0.0; set(b_55315, NM(458), Value(t120133), SITE(81717)); t120133; });
(void)(co_await Each{({ const Value t120134 = S37_55313; ({ const Value t120135[] = {({ const Value t120136 = a2_55314; ({ const Value t120137[] = {Value(1.0)}; invoke(t120136, NM(924), SITE(81718), t120137, uint32_t(1)); }); }), ({ const Value t120138 = b_55315; ({ const Value t120139[] = {Value(1.0)}; invoke(t120138, NM(924), SITE(81719), t120139, uint32_t(1)); }); })}; invoke(t120134, NM(270), SITE(81720), t120135, uint32_t(2)); }); })});
co_return undefined;
}
Value w8574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 37164
static Sleeper g8598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_55407 = c[0]; Value t120408 = c[1]; if (t120408.undef()) t120408 = Value(2.0); Value secs_55408 = t120408; Value t120409 = c[2]; if (t120409.undef()) t120409 = Value(object()); Value o_55409 = t120409; 
if (truthy(({ const bool t120410 = !truthy(get(self, NM(431), SITE(81953))); !t120410 ? Value(t120410) : get(get(self, NM(873), SITE(81954)), NM(917), SITE(81955)); }))) {
{
if (truthy(({ const Value t120411 = G.NOAIR_1173; ({ const Value t120412[] = {pose3_55407}; invoke(t120411, NM(57), SITE(81956), t120412, uint32_t(1)); }); }))) {
{
(void)(pose3_55407 = TX(60));
(void)(o_55409 = ({ Obj* t120413 = object(2); copyInto(t120413, o_55409); t120413->put(NM(57), ({ 0.0; undefined; })); Value{t120413}; }));
}
} else {
(void)(pose3_55407 = ({ const Value t120415 = ({ Value t120414 = G.SIP_1174; element(t120414, pose3_55407); }); truthy(t120415) ? t120415 : pose3_55407; }));
}
}
}
const Value t120416 = o_55409; needObject(t120416); Value dir_55410 = get(t120416, NM(114), SITE(81957)); Value t120417 = get(t120416, NM(3), SITE(81958)); if (t120417.undef()) t120417 = Value(90.0); Value most_55411 = t120417; Value more7_55412 = restOf(t120416, {NM(114), NM(3)});
if ((equal(pose3_55407, TX(675)) && equal(get(o_55409, NM(57), SITE(81959)), TX(690)))) {
(void)({ const Value t120418 = get(self, NM(601), SITE(81960)); ({ const Value t120419[] = {TX(4416), Value((-30.0)), self, Value(0.8)}; invoke(t120418, NM(902), SITE(81961), t120419, uint32_t(4)); }); });
}
if (truthy(dir_55410)) {
(void)({ const Value t120420 = dir_55410; set(self, NM(114), t120420, SITE(81962)); t120420; });
}
if (({ Value t120421 = get(self, NM(113), SITE(81963)); !equal(t120421, pose3_55407); })) {
(void)({ const double t120422 = 0.0; set(self, NM(122), Value(t120422), SITE(81964)); t120422; });
}
(void)({ const Value t120423 = pose3_55407; set(self, NM(113), t120423, SITE(81965)); t120423; });
Value was_55413 = Value(object());
for (Keys t120424(more7_55412); t120424.next();) { Value k_55415 = t120424.now();
{
(void)({ const Value t120425 = element(self, k_55415); put(was_55413, k_55415, t120425); t120425; });
(void)({ const Value t120426 = element(more7_55412, k_55415); put(self, k_55415, t120426); t120426; });
}
}
Value t_55414 = Value(0.0);
while ((equal(Value(kindOf(secs_55408)), TX(111)) ? (!truthy(call(secs_55408, undefined, nullptr, uint32_t(0))) && less(t_55414, most_55411, 0)) : less(t_55414, secs_55408, 0))) {
(void)(t_55414 = ({ Value t120427 = t_55414; add(t120427, (co_await Rest{undefined})); }));
}
(void)({ const Value t120428 = global(NM(50), SITE(81966)); ({ const Value t120429[] = {self, was_55413}; invoke(t120428, NM(427), SITE(81967), t120429, uint32_t(2)); }); });
if (!truthy(get(o_55409, NM(914), SITE(81968)))) {
{
(void)({ const Value t120431 = ({ const Value t120430 = get(self, NM(458), SITE(81969)); truthy(t120430) ? t120430 : TX(61); }); set(self, NM(113), t120431, SITE(81970)); t120431; });
(void)({ const double t120432 = 0.0; set(self, NM(122), Value(t120432), SITE(81971)); t120432; });
}
}
co_return undefined;
}
Value w8598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// into 37496
static Sleeper g8642(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_55538 = c.fn->held_()[0]; const Value g_55537 = c.fn->held_()[1]; Value a2_55545 = c[0]; Value t120863 = c[1]; if (t120863.undef()) t120863 = Value(0.0); Value seat3_55546 = t120863; 
(void)(co_await Each{({ const Value t120864 = a2_55545; ({ const Value t120865[] = {Value(({ Value t120866 = add(get(self, NM(7), SITE(82328)), Value(0.3)); (num(t120866) - (num(seat3_55546) * 0.9)); })), ({ Value t120867 = get(self, NM(84), SITE(82329)); add(t120867, Value((num(seat3_55546) * 0.05))); })}; invoke(t120864, NM(918), SITE(82330), t120865, uint32_t(2)); }); })});
(void)({ const Value t120868 = L3_55538; ({ const Value t120869[] = {(truthy(({ const Value t120870 = L3_55538; ({ const Value t120871[] = {Value(0.5)}; invoke(t120870, NM(221), SITE(82331), t120871, uint32_t(1)); }); })) ? TX(1066) : TX(1165)), Value((-14.0)), self}; invoke(t120868, NM(902), SITE(82332), t120869, uint32_t(3)); }); });
(void)({ const bool t120872 = true; set(a2_55545, NM(928), Value(t120872), SITE(82333)); t120872; });
if (!truthy(seat3_55546)) {
(void)({ const bool t120873 = true; set(g_55537, NM(960), Value(t120873), SITE(82334)); t120873; });
}
co_return undefined;
}
Value w8642(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8642(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37742
Value w8669(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55640 = c.fn->held_()[0];  Value a2_55644 = c[0]; Value b_55645 = c[1]; 
return Value(({ Value t121279 = ({ const Value t121277[] = {Value((num(get(a2_55644, NM(7), SITE(82737))) - num(x_55640)))}; call(G.abs7_1164, undefined, t121277, uint32_t(1)); }); (num(t121279) - num(({ const Value t121278[] = {Value((num(get(b_55645, NM(7), SITE(82738))) - num(x_55640)))}; call(G.abs7_1164, undefined, t121278, uint32_t(1)); }))); }));
}
// before_ 37935
Value w8714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55780 = c[0]; Value z_55781 = c[1]; 
Value M7_55782 = get(self, NM(2439), SITE(83092)); double e_55783 = ({ double t121621 = (num(x_55780) - num(get(M7_55782, NM(7), SITE(83093)))); (t121621 * (less(get(self, NM(544), SITE(83094)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_55783 > (((-num(get(M7_55782, NM(58), SITE(83095)))) / 2.0) - 0.4)) && (e_55783 < ({ double t121623 = ((num(get(M7_55782, NM(58), SITE(83096))) / 2.0) + 1.2); (t121623 + (num(({ const Value t121622[] = {get(self, NM(544), SITE(83097))}; call(G.abs7_1164, undefined, t121622, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t121624[] = {Value((num(z_55781) - num(({ const Value t121625 = self; ({ const Value t121626[] = {x_55780}; invoke(t121625, NM(519), SITE(83098), t121626, uint32_t(1)); }); }))))}; call(G.abs7_1164, undefined, t121624, uint32_t(1)); }), Value(1.4), 0)));
}
// function 38063
Value w8743(const Call& c) { (void)c;   const Value K_55875 = c.fn->held_()[0]; const Value P14_55877 = c.fn->held_()[1]; const Value a2_55886 = c.fn->held_()[2];   
return f1492(K_55875, P14_55877, a2_55886);
}
// poly 38139
Value w8755(const Call& c) { (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value line8_55904 = c.fn->held_()[3]; const Value x_55901 = c.fn->held_()[4]; const Value m3_55903 = c.fn->held_()[5]; const Value d_55906 = c.fn->held_()[6]; const Value y_55902 = c.fn->held_()[7];  Value p_55917 = c[0]; Value col_55918 = c[1]; Value t121938 = c[2]; if (t121938.undef()) t121938 = Value(true); Value ink_55919 = t121938; 
(void)({ const Value t121939 = c2_55905; invoke(t121939, NM(159), SITE(83342), nullptr, uint32_t(0)); });
(void)({ const Value t121940 = p_55917; ({ const Value t121941[] = {Value(function(w8756, "", 2, {c2_55905, X_55907, Y_55908, x_55901, m3_55903, d_55906, y_55902}, 2))}; invoke(t121940, NM(21), SITE(83343), t121941, uint32_t(1)); }); });
(void)({ const Value t121942 = c2_55905; invoke(t121942, NM(164), SITE(83344), nullptr, uint32_t(0)); });
if (truthy(col_55918)) {
{
(void)({ const Value t121943 = col_55918; set(c2_55905, NM(25), t121943, SITE(83345)); t121943; });
(void)({ const Value t121944 = c2_55905; invoke(t121944, NM(161), SITE(83346), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_55919)) {
{
(void)({ const Value t121945 = line8_55904; set(c2_55905, NM(158), t121945, SITE(83347)); t121945; });
(void)({ const double t121946 = 0.8; set(c2_55905, NM(162), Value(t121946), SITE(83348)); t121946; });
(void)({ const Value t121947 = c2_55905; invoke(t121947, NM(163), SITE(83349), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bowl 38261
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value K_56040 = c[0]; Value a2_56041 = c[1]; Value x_56042 = c[2]; Value y_56043 = c[3]; Value m3_56044 = c[4]; Value t_56045 = c[5]; Value line8_56046 = c[6]; 
Value P14_56047 = ({ const Value t122122[] = {K_56040, a2_56041, x_56042, y_56043, m3_56044, line8_56046}; call(G.pen2_1186, undefined, t122122, uint32_t(6)); });
(void)({ const Value t122123 = P14_56047; ({ const Value t122124[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t122125[] = {({ const Value t122126 = get(a2_56041, NM(149), SITE(83428)); truthy(t122126) ? t122126 : TX(6801); })}; call(t_56045, undefined, t122125, uint32_t(1)); })}; invoke(t122123, NM(278), SITE(83429), t122124, uint32_t(2)); }); });
return undefined;
}
// grill 38563
Value w8823(const Call& c) { Globals& G = *now_; (void)c;     Value K_56448 = c[0]; Value a2_56449 = c[1]; Value x_56450 = c[2]; Value y_56451 = c[3]; Value m3_56452 = c[4]; Value t_56453 = c[5]; Value line8_56454 = c[6]; 
Value P14_56455 = ({ const Value t122669[] = {K_56448, a2_56449, x_56450, y_56451, m3_56452, line8_56454}; call(G.pen2_1186, undefined, t122669, uint32_t(6)); });
(void)({ const Value t122670 = P14_56455; ({ const Value t122671[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t122672[] = {TX(2134)}; call(t_56453, undefined, t122672, uint32_t(1)); })}; invoke(t122670, NM(48), SITE(83704), t122671, uint32_t(2)); }); });
(void)({ const Value t122673 = P14_56455; ({ const Value t122674[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t122675[] = {TX(2134)}; call(t_56453, undefined, t122675, uint32_t(1)); })}; invoke(t122673, NM(48), SITE(83705), t122674, uint32_t(2)); }); });
(void)({ const Value t122676 = P14_56455; ({ const Value t122677[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t122678[] = {TX(6745)}; call(t_56453, undefined, t122678, uint32_t(1)); })}; invoke(t122676, NM(278), SITE(83706), t122677, uint32_t(2)); }); });
{ double i_56456 = 0.0;
for (; (i_56456 < 4.0); (i_56456 = (i_56456 + 1.0))) {
(void)({ const Value t122680 = P14_56455; ({ const Value t122681[] = {Value(((-0.26) + (i_56456 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t122682[] = {TX(6821)}; call(t_56453, undefined, t122682, uint32_t(1)); }), Value(false)}; invoke(t122680, NM(82), SITE(83707), t122681, uint32_t(6)); }); });
} }
(void)({ const Value t122683 = G.THINGS_1189; ({ const Value t122684[] = {K_56448, made(SHAPE(1478), {Value(0.9), Value(0.25), Value(1.0)}), x_56450, y_56451, m3_56452, t_56453}; invoke(t122683, NM(260), SITE(83708), t122684, uint32_t(6)); }); });
return undefined;
}
// function 44712
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value d_57136 = c[0]; Value i_57137 = c[1]; 
return made(SHAPE(1495), {i_57137, Value((num(get(d_57136, NM(58), SITE(84886))) / 100.0)), Value((num(get(d_57136, NM(428), SITE(84887))) / 100.0)), Value((num(get(d_57136, NM(1118), SITE(84888))) / 100.0)), Value((num(element(get(d_57136, NM(503), SITE(84889)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(503), SITE(84890)), 1.0)) / 100.0)), ({ const Value t124353 = get(d_57136, NM(583), SITE(84891)); ({ const Value t124354[] = {Value(function(w8967, "", 1, {}, 2))}; invoke(t124353, NM(16), SITE(84892), t124354, uint32_t(1)); }); }), ({ const Value t124355 = get(d_57136, NM(1049), SITE(84893)); ({ const Value t124356[] = {Value(function(w8968, "", 1, {}, 2))}; invoke(t124355, NM(16), SITE(84894), t124356, uint32_t(1)); }); }), made(SHAPE(79), {Value((num(element(get(d_57136, NM(257), SITE(84895)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(257), SITE(84896)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57136, NM(555), SITE(84897)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(555), SITE(84898)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57136, NM(1773), SITE(84899)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(1773), SITE(84900)), 1.0)) / 100.0))}), (truthy(get(d_57136, NM(927), SITE(84905))) ? made(SHAPE(1496), {Value((num(element(get(d_57136, NM(927), SITE(84901)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(927), SITE(84902)), 1.0)) / 100.0)), Value((num(element(get(d_57136, NM(927), SITE(84903)), 2.0)) / 100.0)), element(get(d_57136, NM(927), SITE(84904)), 3.0)}) : null), ({ const Value t124357 = get(d_57136, NM(769), SITE(84906)); truthy(t124357) ? t124357 : Value(0.0); }), Value((truthy(get(d_57136, NM(769), SITE(84913))) ? (({ double t124361 = ({ Value t124358 = element(get(d_57136, NM(503), SITE(84907)), 1.0); (num(t124358) * std::cos(num(get(d_57136, NM(769), SITE(84908))))); }); (t124361 - ({ double t124360 = ({ Value t124359 = element(get(d_57136, NM(927), SITE(84909)), 1.0); (num(t124359) - num(element(element(get(d_57136, NM(583), SITE(84910)), 0.0), 1.0))); }); (t124360 * std::sin(num(get(d_57136, NM(769), SITE(84911))))); })); }) / 100.0) : (num(element(get(d_57136, NM(503), SITE(84912)), 1.0)) / 100.0))), Value((num(({ const Value t124362 = global(NM(14), SITE(84914)); ({ Arr* t124363 = array(2); t124363->push(element(get(d_57136, NM(503), SITE(84915)), 0.0)); spread(t124363, (truthy(get(d_57136, NM(769), SITE(84919))) ? ({ const Value t124367 = ({ Arr* t124364 = array(1); spread(t124364, ({ const Value t124365 = get(d_57136, NM(924), SITE(84916)); ({ const Value t124366[] = {regex(TX(4556), "g")}; invoke(t124365, NM(2269), SITE(84917), t124366, uint32_t(1)); }); })); Value{t124364}; }); ({ const Value t124368[] = {Value(function(w8969, "", 1, {d_57136}, 2))}; invoke(t124367, NM(16), SITE(84918), t124368, uint32_t(1)); }); }) : Value(array()))); const Value t124363r = invoke(t124362, NM(287), SITE(84920), t124363->a, uint32_t(t124363->n)); keep(t124363); t124363r; }); })) / 100.0)), Value(!!truthy(get(d_57136, NM(1046), SITE(84921)))), (truthy(get(d_57136, NM(1046), SITE(84923))) ? ({ const Value t124369 = get(d_57136, NM(143), SITE(84922)); truthy(t124369) ? t124369 : G.HELM2_1308; }) : null), Value(!!truthy(get(d_57136, NM(569), SITE(84924)))), Value(!!truthy(({ Value t124371; t124371 = ({ const Value t124372 = get(d_57136, NM(1046), SITE(84925)); if (t124372.none()) goto L124370; element(t124372, 3.0); }); L124370: t124371; }))), Value(!!truthy(get(d_57136, NM(1092), SITE(84926)))), (truthy(get(d_57136, NM(1092), SITE(84927))) ? listed({Value(((num(element(element(G.SEAT2_1294, i_57137), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT2_1294, i_57137), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t124373 = get(d_57136, NM(428), SITE(84928)); Jmax(num(t124373), num((truthy(get(d_57136, NM(1046), SITE(84930))) ? add(element(get(d_57136, NM(1046), SITE(84929)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_57136, NM(1046), SITE(84933))) ? listed({Value((num(element(get(d_57136, NM(1046), SITE(84931)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(1046), SITE(84932)), 1.0)) / 100.0))}) : null), get(d_57136, NM(266), SITE(84934)), made(SHAPE(79), {Value((num(element(element(G.SEAT2_1294, i_57137), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1294, i_57137), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1294, i_57137), 2.0), null) ? null : made(SHAPE(1497), {Value((num(element(element(G.SEAT2_1294, i_57137), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1294, i_57137), 3.0)) / 100.0))}))});
}
// function 44789
Value w9005(const Call& c) { (void)c;   const Value h4_57204 = c.fn->held_()[0];  Value n3_57205 = c[0]; 
return ({ const Value t124574[] = {({ const Value t124575 = h4_57204; ({ const Value t124576[] = {n3_57205, add(n3_57205, Value(2.0))}; invoke(t124575, NM(211), SITE(85049), t124576, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85048)), undefined, t124574, uint32_t(2)); });
}
// raised 44798
Value w9010(const Call& c) { (void)c;     Value R3_57218 = c[0]; Value q2_57219 = c[1]; 
Value P14_57220 = ({ const Value t124603 = ({ const Value t124601 = ({ const Value t124600 = get(R3_57218, NM(999), SITE(85056)); invoke(t124600, NM(1056), SITE(85057), nullptr, uint32_t(0)); }); ({ const Value t124602[] = {regex(TX(1388), "")}; invoke(t124601, NM(20), SITE(85058), t124602, uint32_t(1)); }); }); ({ const Value t124604[] = {Value(function(w9011, "", 1, {}, 2))}; invoke(t124603, NM(16), SITE(85059), t124604, uint32_t(1)); }); }); const Value t124605 = listOf(element(P14_57220, 0.0)); Value sx_57221 = element(t124605, 0.0); Value sy_57222 = element(t124605, 1.0); double n3_57223 = (num(lengthOf(P14_57220, SITE(85060))) - 1.0); double w_57224 = (num(get(q2_57219, NM(80), SITE(85061))) * 9.0); Value L3_57225 = listed({listed({sx_57221, sy_57222}), listed({add(sx_57221, Value(27.0)), add(sy_57222, Value(2.0))}), listed({add(add(sx_57221, Value(37.0)), Value(w_57224)), ({ Value t124606 = add(sy_57222, Value(31.0)); add(t124606, Value((num(get(q2_57219, NM(880), SITE(85062))) * 100.0))); })})}); Value l_57227 = ({ const Value t124607 = P14_57220; ({ const Value t124608[] = {Value(function(w9013, "", 2, {Value(n3_57223), q2_57219, L3_57225}, 2))}; invoke(t124607, NM(16), SITE(85063), t124608, uint32_t(1)); }); });
Value e_57228 = element(l_57227, n3_57223); Value b_57229 = element(l_57227, (n3_57223 - 1.0)); double d_57230 = ({ const double t124612 = ({ double t124611 = ({ Value t124609 = element(e_57228, 0.0); (num(t124609) - num(element(b_57229, 0.0))); }); Jhypot(t124611, ({ Value t124610 = element(e_57228, 1.0); (num(t124610) - num(element(b_57229, 1.0))); })); }); truthy(t124612) ? t124612 : 1.0; }); double ux_57231 = (({ Value t124613 = element(e_57228, 0.0); (num(t124613) - num(element(b_57229, 0.0))); }) / d_57230); double uy_57232 = (({ Value t124614 = element(e_57228, 1.0); (num(t124614) - num(element(b_57229, 1.0))); }) / d_57230); Value t_57233 = Value(function(w9014, "t", 1, {}, 2)); Value open11_57235 = (truthy(get(q2_57219, NM(2858), SITE(85065))) ? Value(0.0) : get(q2_57219, NM(635), SITE(85064)));
return made(SHAPE(1504), {f1608(({ const Value t124617 = ({ const Value t124615 = l_57227; ({ const Value t124616[] = {t_57233}; invoke(t124615, NM(16), SITE(85066), t124616, uint32_t(1)); }); }); ({ const Value t124618[] = {TX(197)}; invoke(t124617, NM(17), SITE(85067), t124618, uint32_t(1)); }); })), ({ Arr* t124619 = array(2); spread(t124619, (less(open11_57235, Value(0.3), 1) ? ({ const Value t124622 = ({ const Value t124620 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t124621[] = {Value(function(w9017, "", 1, {open11_57235, t_57233, e_57228, Value(ux_57231), Value(uy_57232)}, 2))}; invoke(t124620, NM(16), SITE(85068), t124621, uint32_t(1)); }); }); ({ const Value t124623[] = {f1608(glue({f9016(1.0, (-2.0), 1.7, t_57233, e_57228, ux_57231, uy_57232), TX(197), f9016(5.0, (-7.0), 1.5, t_57233, e_57228, ux_57231, uy_57232)}))}; invoke(t124622, NM(386), SITE(85069), t124623, uint32_t(1)); }); }) : Value(array()))); t124619->push(f1608(glue({f9016((-1.0), 0.0, 3.9, t_57233, e_57228, ux_57231, uy_57232), TX(197), f9016(5.5, 0.0, 4.6, t_57233, e_57228, ux_57231, uy_57232)}))); Value{t124619}; })});
}
// chain 46164
Value w9048(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1523;
}
// function 46363
Value w9128(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57346 = c.fn->held_()[0];  Value X_57372 = c[0]; 
return Value((({ Value t124881 = ({ const Value t124878[] = {({ const Value t124879 = w_57346; ({ const Value t124880[] = {X_57372}; invoke(t124879, NM(116), SITE(85234), t124880, uint32_t(1)); }); })}; call(G.base_236, undefined, t124878, uint32_t(1)); }); (num(t124881) - G.OURS_230); }) - 2.4));
}
// P14 49248
Value w9354(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58767 = c.fn->held_()[0]; const Value e_58768 = c.fn->held_()[1];  Value col_58778 = c[0]; 
return ({ const Value t127889 = self; ({ const Value t127890[] = {K_58767, get(e_58768, NM(108), SITE(87084)), col_58778}; invoke(t127889, NM(267), SITE(87085), t127890, uint32_t(3)); }); });
}
// lamps 49886
Value w9399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58990 = c[0]; Value o_58991 = c[1]; Value z_58992 = c[2]; 
const Value t128788 = K_58990; needObject(t128788); Value c2_58993 = get(t128788, NM(128), SITE(87702)); Value here3_58994 = get(t128788, NM(120), SITE(87703)); Value time_58995 = get(t128788, NM(123), SITE(87704)); Value css12_58996 = get(t128788, NM(233), SITE(87705)); double m3_58997 = ({ Value t128789 = get(K_58990, NM(181), SITE(87706)); (num(t128789) / num(add(z_58992, get(K_58990, NM(285), SITE(87707))))); }); Value x_58998 = ({ const Value t128790 = K_58990; ({ const Value t128791[] = {get(o_58991, NM(77), SITE(87708)), z_58992}; invoke(t128790, NM(296), SITE(87709), t128791, uint32_t(2)); }); }); double W8_58999 = (num(({ const Value t128792 = get(o_58991, NM(58), SITE(87710)); truthy(t128792) ? t128792 : Value(4.0); })) * m3_58997);
if ((less(x_58998, Value((num(get(get(K_58990, NM(82), SITE(87711)), NM(7), SITE(87712))) - W8_58999)), 0) || less(x_58998, add(get(K_58990, NM(300), SITE(87713)), Value(W8_58999)), 1))) {
return undefined;
}
Value H6_59000 = get(get(self, NM(4), SITE(87714)), NM(40), SITE(87715)); Value y_59001 = ({ const Value t128793 = K_58990; ({ const Value t128794[] = {({ const Value t128795[] = {get(o_58991, NM(77), SITE(87716))}; call(H6_59000, undefined, t128795, uint32_t(1)); }), z_58992}; invoke(t128793, NM(297), SITE(87717), t128794, uint32_t(2)); }); }); Value g_59002 = ({ const Value t128796 = get(self, NM(167), SITE(87718)); ({ const Value t128797[] = {o_58991}; invoke(t128796, NM(266), SITE(87719), t128797, uint32_t(1)); }); });
if (!truthy(g_59002)) {
return undefined;
}
(void)({ const Value t128798 = c2_58993; invoke(t128798, NM(31), SITE(87720), nullptr, uint32_t(0)); });
(void)({ const Value t128799 = c2_58993; ({ const Value t128800[] = {x_58998, y_59001}; invoke(t128799, NM(180), SITE(87721), t128800, uint32_t(2)); }); });
(void)({ const Value t128801 = c2_58993; ({ const Value t128802[] = {Value((-std::atan((({ Value t128805 = ({ const Value t128803[] = {add(get(o_58991, NM(77), SITE(87722)), Value(1.0))}; call(H6_59000, undefined, t128803, uint32_t(1)); }); (num(t128805) - num(({ const Value t128804[] = {Value((num(get(o_58991, NM(77), SITE(87723))) - 1.0))}; call(H6_59000, undefined, t128804, uint32_t(1)); }))); }) / 2.0))))}; invoke(t128801, NM(556), SITE(87724), t128802, uint32_t(1)); }); });
(void)({ const Value t128806 = c2_58993; ({ const Value t128807[] = {get(o_58991, NM(114), SITE(87725)), Value(1.0)}; invoke(t128806, NM(155), SITE(87726), t128807, uint32_t(2)); }); });
Value id_59003 = ({ const Value t128808 = get(o_58991, NM(49), SITE(87727)); !t128808.none() ? t128808 : Value(double(i32((num(get(o_58991, NM(58), SITE(87728))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_59002, NM(4), SITE(87729)))) {
(void)({ const Value t128809 = self; ({ const Value t128810[] = {K_58990, get(g_59002, NM(4), SITE(87730)), Value(m3_58997), Value((0.5 + (0.5 * std::sin(({ Value t128813 = ({ const Value t128811 = self; ({ const Value t128812[] = {here3_58994, id_59003}; invoke(t128811, NM(820), SITE(87731), t128812, uint32_t(2)); }); }); (num(t128813) * G.TAU26_1471); }))))), Value(({ Value t128818 = ({ const Value t128814[] = {get(here3_58994, NM(103), SITE(87732)), Value(0.03), Value(0.1)}; call(G.ease_225, undefined, t128814, uint32_t(3)); }); Jmax(num(t128818), ({ Value t128817 = ({ const Value t128815[] = {get(here3_58994, NM(488), SITE(87733)), Value(0.4), Value(0.7)}; call(G.ease_225, undefined, t128815, uint32_t(3)); }); (num(t128817) * num(({ const Value t128816[] = {get(o_58991, NM(167), SITE(87734)), Value(8.0), Value(16.0)}; call(G.ease_225, undefined, t128816, uint32_t(3)); }))); })); }))}; invoke(t128809, NM(2929), SITE(87735), t128810, uint32_t(5)); }); });
}
if ((less(get(here3_58994, NM(184), SITE(87736)), Value(420.0), 0) && less(({ const Value t128819[] = {id_59003, Value(71.0)}; call(G.hash_226, undefined, t128819, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_59004 = (1.0 - num(({ const Value t128820[] = {get(here3_58994, NM(184), SITE(87737)), Value(160.0), Value(420.0)}; call(G.ease_225, undefined, t128820, uint32_t(3)); }))); double r_59005 = Jmax(2.2, (0.16 * m3_58997));
if (truthy(get(g_59002, NM(126), SITE(87738)))) {
{
(void)({ const Value t128821 = get(self, NM(167), SITE(87739)); ({ const Value t128822[] = {c2_58993, Value((num(element(get(g_59002, NM(126), SITE(87740)), 0.0)) * m3_58997)), Value(((-num(element(get(g_59002, NM(126), SITE(87741)), 1.0))) * m3_58997)), Value(((1.5 * m3_58997) * (0.5 + (0.5 * near13_59004)))), Value(((1.1 * m3_58997) * (0.5 + (0.5 * near13_59004)))), get(K_58990, NM(1332), SITE(87742)), Value((0.8 * near13_59004))}; invoke(t128821, NM(857), SITE(87743), t128822, uint32_t(7)); }); });
(void)({ const Value t128825 = ({ const Value t128823[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t128824[] = {Value(near13_59004), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t128824, uint32_t(3)); })}; call(css12_58996, undefined, t128823, uint32_t(2)); }); set(c2_58993, NM(25), t128825, SITE(87744)); t128825; });
(void)({ const Value t128826 = c2_58993; ({ const Value t128827[] = {Value(((num(element(get(g_59002, NM(126), SITE(87745)), 0.0)) * m3_58997) - (r_59005 * 0.3))), Value((((-num(element(get(g_59002, NM(126), SITE(87746)), 1.0))) * m3_58997) - (r_59005 * 0.4))), Value((r_59005 * 0.8)), Value((r_59005 * 0.8))}; invoke(t128826, NM(44), SITE(87747), t128827, uint32_t(4)); }); });
}
}
if (truthy(get(g_59002, NM(181), SITE(87748)))) {
{
(void)({ const Value t128828 = get(self, NM(167), SITE(87749)); ({ const Value t128829[] = {c2_58993, Value((num(add(element(get(g_59002, NM(181), SITE(87750)), 0.0), Value(0.9))) * m3_58997)), Value(((-0.32) * m3_58997)), Value((2.2 * m3_58997)), Value((0.5 * m3_58997)), get(K_58990, NM(1330), SITE(87751)), Value((0.34 * near13_59004))}; invoke(t128828, NM(857), SITE(87752), t128829, uint32_t(7)); }); });
(void)({ const Value t128832 = ({ const Value t128830[] = {get(K_58990, NM(1330), SITE(87753)), Value((0.95 * num(({ const Value t128831[] = {Value(near13_59004), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t128831, uint32_t(3)); }))))}; call(css12_58996, undefined, t128830, uint32_t(2)); }); set(c2_58993, NM(25), t128832, SITE(87754)); t128832; });
(void)({ const Value t128833 = c2_58993; ({ const Value t128834[] = {Value(((num(element(get(g_59002, NM(181), SITE(87755)), 0.0)) * m3_58997) - 1.6)), Value(((-0.38) * m3_58997)), Value(2.2), Value(1.8)}; invoke(t128833, NM(44), SITE(87756), t128834, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t128835 = c2_58993; invoke(t128835, NM(38), SITE(87757), nullptr, uint32_t(0)); });
return undefined;
}
// fade 51232
Value w9513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60142 = c[0]; Value f3_60143 = c[1]; 
if (less(a2_60142, Value(0.005), 0)) {
return undefined;
}
Value x_60144 = get(self, NM(7), SITE(89447)); Value was_60145 = get(x_60144, NM(45), SITE(89448));
(void)({ const double t130840 = (num(was_60145) * Jmin(1.0, num(a2_60142))); set(x_60144, NM(45), Value(t130840), SITE(89449)); t130840; });
(void)({ const Value t130841[] = {self}; call(f3_60143, undefined, t130841, uint32_t(1)); });
(void)({ const Value t130842 = was_60145; set(x_60144, NM(45), t130842, SITE(89450)); t130842; });
return undefined;
}
// turbo 51454
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value p_60201 = c[0]; Value t131019 = c[1]; if (t131019.undef()) t131019 = Value(object()); Value s2_60202 = t131019; 
Value C5_60203 = (truthy(get(s2_60202, NM(1273), SITE(89546))) ? TX(1631) : TX(7000)); Value H6_60204 = (truthy(get(s2_60202, NM(1273), SITE(89547))) ? TX(7001) : G.RUST_1498);
(void)({ const Value t131020 = p_60201; ({ const Value t131021[] = {TX(7002), H6_60204}; invoke(t131020, NM(217), SITE(89548), t131021, uint32_t(2)); }); });
(void)({ const Value t131022 = p_60201; ({ const Value t131023[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7003)}; invoke(t131022, NM(112), SITE(89549), t131023, uint32_t(4)); }); });
(void)({ const Value t131024 = p_60201; ({ const Value t131025[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1636)}; invoke(t131024, NM(126), SITE(89550), t131025, uint32_t(5)); }); });
(void)({ const Value t131026 = p_60201; ({ const Value t131027[] = {Value(0.085), Value(0.1), Value(0.085), C5_60203}; invoke(t131026, NM(112), SITE(89551), t131027, uint32_t(4)); }); });
(void)({ const Value t131028 = p_60201; ({ const Value t131029[] = {Value(0.085), Value(0.1), Value(0.045), TX(1629)}; invoke(t131028, NM(112), SITE(89552), t131029, uint32_t(4)); }); });
(void)({ const Value t131030 = p_60201; ({ const Value t131031[] = {Value(0.085), Value(0.1), Value(function(w9531, "", 1, {}, 2)), ({ const Value t131032 = get(s2_60202, NM(530), SITE(89553)); truthy(t131032) ? t131032 : Value(0.0); })}; invoke(t131030, NM(431), SITE(89554), t131031, uint32_t(4)); }); });
(void)({ const Value t131033 = p_60201; ({ const Value t131034[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C5_60203}; invoke(t131033, NM(221), SITE(89555), t131034, uint32_t(2)); }); });
return undefined;
}
// mixc2 53496
Value w9691(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60813 = c[0]; Value b_60814 = c[1]; Value t_60815 = c[2]; 
return listed({({ const Value t132487[] = {element(a2_60813, 0.0), element(b_60814, 0.0), t_60815}; call(G.mix3_223, undefined, t132487, uint32_t(3)); }), ({ const Value t132488[] = {element(a2_60813, 1.0), element(b_60814, 1.0), t_60815}; call(G.mix3_223, undefined, t132488, uint32_t(3)); }), ({ const Value t132489[] = {element(a2_60813, 2.0), element(b_60814, 2.0), t_60815}; call(G.mix3_223, undefined, t132489, uint32_t(3)); })});
}
// alike 54825
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value l_61299 = c[0]; 
for (Walk t133426(({ const Value t133427 = l_61299; truthy(t133427) ? t133427 : Value(array()); })); t133426.next();) { Value s2_61300 = t133426.now();
for (Walk t133428(listed({s2_61300, get(s2_61300, NM(553), SITE(91034)), get(s2_61300, NM(337), SITE(91035))})); t133428.next();) { Value q2_61301 = t133428.now();
{
for (Walk t133429(({ const Value t133433 = ({ Value t133431; t133431 = ({ const Value t133432 = q2_61301; if (t133432.none()) goto L133430; get(t133432, NM(208), SITE(91036)); }); L133430: t133431; }); truthy(t133433) ? t133433 : Value(array()); })); t133429.next();) { Value p_61302 = t133429.now();
if (less(({ const Value t133434[] = {p_61302}; call(G.turning_1727, undefined, t133434, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t133435 = p_61302; invoke(t133435, NM(201), SITE(91037), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t133437; t133437 = ({ const Value t133438 = q2_61301; if (t133438.none()) goto L133436; get(t133438, NM(208), SITE(91038)); }); L133436: t133437; }))) {
{
Value all6_61303 = ({ const Value t133439[] = {({ Arr* t133440 = array(3); spread(t133440, get(q2_61301, NM(208), SITE(91039))); spread(t133440, ({ const Value t133441 = get(q2_61301, NM(621), SITE(91040)); truthy(t133441) ? t133441 : Value(array()); })); spread(t133440, (truthy(get(q2_61301, NM(209), SITE(91042))) ? listed({get(q2_61301, NM(209), SITE(91041))}) : Value(array()))); Value{t133440}; })}; construct(global(NM(454), SITE(91043)), t133439, uint32_t(1)); });
double lo_61304 = 9.0; double hi_61305 = (-9.0);
for (Walk t133442(all6_61303); t133442.next();) { Value p_61306 = t133442.now();
for (Walk t133443(p_61306); t133443.next();) { const Value t133444 = listOf(t133443.now()); Value y_61307 = element(t133444, 1.0);
{
(void)(lo_61304 = Jmin(lo_61304, num(y_61307)));
(void)(hi_61305 = Jmax(hi_61305, num(y_61307)));
}
}
}
if ((lo_61304 > 0.08)) {
for (Walk t133445(({ const Value t133446[] = {({ const Value t133448 = ({ Arr* t133447 = array(1); spread(t133447, all6_61303); Value{t133447}; }); invoke(t133448, NM(637), SITE(91044), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(91045)), t133446, uint32_t(1)); })); t133445.next();) { Value o_61308 = t133445.now();
(void)({ const double t133453 = ({ double t133452 = ({ double t133451 = ({ Value t133449 = element(o_61308, 1.0); (num(t133449) - lo_61304); }); (t133451 / ({ double t133450 = hi_61305; (t133450 - lo_61304); })); }); (t133452 * hi_61305); }); put(o_61308, Value(1.0), Value(t133453)); t133453; });
}
}
}
}
}
}
}
return l_61299;
}
// isola 59488
Value w9826(const Call& c) { Globals& G = *now_; (void)c;     Value K_61562 = c[0]; Value i_61563 = c[1]; Value T4_61564 = c[2]; 
Value R3_61565 = ({ const Value t134056[] = {K_61562}; call(G.river3_1763, undefined, t134056, uint32_t(1)); });
if (!truthy(R3_61565)) {
return undefined;
}
Value B12_61566 = ({ const Value t134057[] = {get(K_61562, NM(119), SITE(91370)), get(i_61563, NM(77), SITE(91371))}; call(G.far2_477, undefined, t134057, uint32_t(2)); }); double z_61567 = Jmin(470.0, (num(B12_61566) * (0.5 + (0.14 * num(({ const Value t134058 = T4_61564; ({ const Value t134059[] = {Value(6.0)}; invoke(t134058, NM(126), SITE(91372), t134059, uint32_t(1)); }); }))))));
if ((less(B12_61566, Value(420.0), 0) || ({ Value t134062 = ({ const Value t134060 = get(K_61562, NM(78), SITE(91373)); ({ const Value t134061[] = {get(i_61563, NM(77), SITE(91374)), Value(z_61567)}; invoke(t134060, NM(53), SITE(91375), t134061, uint32_t(2)); }); }); less(t134062, Value((num(get(R3_61565, NM(422), SITE(91376))) - 1.0)), 1); }))) {
return undefined;
}
double m3_61568 = ({ Value t134063 = get(K_61562, NM(181), SITE(91377)); (num(t134063) / num(add(Value(z_61567), get(K_61562, NM(285), SITE(91378))))); }); Value P14_61569 = ({ const Value t134064[] = {K_61562, ({ Obj* t134065 = object(4); copyInto(t134065, T4_61564); t134065->put(NM(83), ({ const Value t134066 = K_61562; ({ const Value t134067[] = {get(i_61563, NM(77), SITE(91379)), Value(z_61567)}; invoke(t134066, NM(296), SITE(91380), t134067, uint32_t(2)); }); })); t134065->put(NM(8), ({ const Value t134068 = K_61562; ({ const Value t134069[] = {get(R3_61565, NM(422), SITE(91381)), Value(z_61567)}; invoke(t134068, NM(297), SITE(91382), t134069, uint32_t(2)); }); })); t134065->put(NM(235), Value(m3_61568)); Value{t134065}; }), made(SHAPE(1583), {Value((less(({ const Value t134070 = T4_61564; ({ const Value t134071[] = {Value(1.0)}; invoke(t134070, NM(126), SITE(91383), t134071, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1774, undefined, t134064, uint32_t(3)); });
(void)({ const Value t134072 = P14_61569; ({ const Value t134073[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1766}; invoke(t134072, NM(245), SITE(91384), t134073, uint32_t(2)); }); });
(void)({ const Value t134074 = P14_61569; ({ const Value t134075[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134074, NM(82), SITE(91385), t134075, uint32_t(5)); }); });
(void)({ const Value t134076 = P14_61569; ({ const Value t134077[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_61563, NM(106), SITE(91386))}; invoke(t134076, NM(254), SITE(91387), t134077, uint32_t(9)); }); });
(void)({ const Value t134078 = P14_61569; ({ const Value t134079[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t134080 = P14_61569; ({ const Value t134081[] = {G.TERRA_1765}; invoke(t134080, NM(249), SITE(91388), t134081, uint32_t(1)); }); })}; invoke(t134078, NM(245), SITE(91389), t134079, uint32_t(2)); }); });
(void)({ const Value t134082 = P14_61569; ({ const Value t134083[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134082, NM(82), SITE(91390), t134083, uint32_t(5)); }); });
(void)({ const Value t134084 = P14_61569; ({ const Value t134085[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t134086 = P14_61569; ({ const Value t134087[] = {G.TERRA_1765}; invoke(t134086, NM(249), SITE(91391), t134087, uint32_t(1)); }); })}; invoke(t134084, NM(245), SITE(91392), t134085, uint32_t(2)); }); });
{ double e_61570 = 0.0;
for (; (e_61570 < 5.0); (e_61570 = (e_61570 + 1.0))) {
(void)({ const Value t134089 = P14_61569; ({ const Value t134090[] = {Value((20.0 + (e_61570 * 8.0))), Value((3.0 + (e_61570 * 5.0))), Value((84.0 - (e_61570 * 16.0))), Value(5.0), (truthy(double(i32(e_61570) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t134089, NM(82), SITE(91393), t134090, uint32_t(5)); }); });
} }
{ double e_61571 = 0.0;
for (; (e_61571 < 9.0); (e_61571 = (e_61571 + 1.0))) {
if (!(e_61571 == 4.0)) {
(void)({ const Value t134092[] = {P14_61569, Value((24.0 + (e_61571 * 9.4))), Value((6.0 + (({ double t134093 = e_61571; Jmin(t134093, (8.0 - e_61571)); }) * 5.0))), Value(9.0), Value(e_61571)}; call(G.cypress_1772, undefined, t134092, uint32_t(5)); });
}
} }
(void)({ const Value t134094 = P14_61569; ({ const Value t134095[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t134094, NM(82), SITE(91394), t134095, uint32_t(5)); }); });
(void)({ const Value t134096 = P14_61569; ({ const Value t134097[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(82), Value(1.0)}; invoke(t134096, NM(261), SITE(91395), t134097, uint32_t(5)); }); });
(void)({ const Value t134098 = P14_61569; ({ const Value t134099[] = {Value(4.0), Value(3.0), Value(20.0), TX(82), Value(2.0)}; invoke(t134098, NM(261), SITE(91396), t134099, uint32_t(5)); }); });
(void)({ const Value t134100 = P14_61569; ({ const Value t134101[] = {Value(12.0), Value(3.0), Value(14.0), TX(82), Value(4.0)}; invoke(t134100, NM(261), SITE(91397), t134101, uint32_t(5)); }); });
(void)({ const Value t134102 = P14_61569; ({ const Value t134103[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t134102, NM(252), SITE(91398), t134103, uint32_t(3)); }); });
(void)({ const Value t134104[] = {K_61562, P14_61569, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_405, undefined, t134104, uint32_t(5)); });
return undefined;
}
// fivetowers 59656
Value w9837(const Call& c) { Globals& G = *now_; (void)c;     Value K_61659 = c[0]; Value i_61660 = c[1]; Value T4_61661 = c[2]; 
Value g_61662 = ({ const Value t134362 = K_61659; ({ const Value t134363[] = {Value(0.42), get(T4_61661, NM(235), SITE(91562)), Value(2.2)}; invoke(t134362, NM(30), SITE(91563), t134363, uint32_t(3)); }); }); Value P14_61663 = f126(K_61659, T4_61661, made(SHAPE(1274), {g_61662, Value((less(({ const Value t134364 = T4_61661; ({ const Value t134365[] = {Value(1.0)}; invoke(t134364, NM(126), SITE(91564), t134365, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134366[] = {K_61659, P14_61663, Value(190.0), Value(24.0), get(i_61660, NM(106), SITE(91565))}; call(G.scree_1778, undefined, t134366, uint32_t(5)); });
for (Walk t134367(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t134367.next();) { const Value t134368 = listOf(t134367.now()); Value a2_61664 = element(t134368, 0.0); Value w_61665 = element(t134368, 1.0); Value h4_61666 = element(t134368, 2.0);
(void)({ const Value t134369[] = {K_61659, P14_61663, a2_61664, Value((num(w_61665) * (0.9 + (0.3 * num(({ const Value t134370 = T4_61661; ({ const Value t134371[] = {Value(4.0), a2_61664}; invoke(t134370, NM(126), SITE(91566), t134371, uint32_t(2)); }); })))))), Value((num(h4_61666) * (0.85 + (0.3 * num(({ const Value t134372 = T4_61661; ({ const Value t134373[] = {Value(5.0), a2_61664}; invoke(t134372, NM(126), SITE(91567), t134373, uint32_t(2)); }); })))))), add(get(i_61660, NM(106), SITE(91568)), a2_61664)}; call(G.tower2_1777, undefined, t134369, uint32_t(6)); });
}
(void)({ const Value t134374[] = {K_61659, P14_61663, Value(185.0), Value(15.0), add(get(i_61660, NM(106), SITE(91569)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1778, undefined, t134374, uint32_t(6)); });
return undefined;
}
// function 59670
Value w9839(const Call& c) { (void)c;     Value v2_61678 = c[0]; 
return Value((num(v2_61678) * 0.93));
}
// P23 62018
Value w10085(const Call& c) { (void)c;     Value t_62856 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62856 : ({ const Value t137179[] = {t_62856}; construct(global(NM(369), SITE(93328)), t137179, uint32_t(1)); }));
}
// lines 62083
Value w10100(const Call& c) { (void)c;   const Value c2_62880 = c.fn->held_()[0]; const Value X_62881 = c.fn->held_()[1]; const Value Y_62882 = c.fn->held_()[2]; const Value ink_62878 = c.fn->held_()[3]; const Value x_62875 = c.fn->held_()[4]; const Value m3_62877 = c.fn->held_()[5]; const Value dir_62879 = c.fn->held_()[6]; const Value y_62876 = c.fn->held_()[7];  Value l_62889 = c[0]; Value col_62890 = c[1]; Value w_62891 = c[2]; 
(void)({ const Value t137233 = c2_62880; invoke(t137233, NM(159), SITE(93363), nullptr, uint32_t(0)); });
for (Walk t137234(l_62889); t137234.next();) { Value q2_62893 = t137234.now();
{ double i_62894 = 0.0;
for (; ({ double t137236 = i_62894; less(Value(t137236), lengthOf(q2_62893, SITE(93364)), 0); }); (i_62894 = (i_62894 + 1.0))) {
(void)({ const Value t137237 = c2_62880; const Value t137238 = element(t137237, (truthy(i_62894) ? TX(102) : TX(103))); ({ const Value t137239[] = {f10097(element(element(q2_62893, i_62894), 0.0), x_62875, m3_62877, dir_62879), Value(f10098(element(element(q2_62893, i_62894), 1.0), y_62876, m3_62877))}; call(t137238, t137237, t137239, uint32_t(2)); }); });
} }
}
(void)({ const Value t137241 = ({ const Value t137240 = col_62890; truthy(t137240) ? t137240 : ink_62878; }); set(c2_62880, NM(158), t137241, SITE(93365)); t137241; });
Value o_62892 = get(c2_62880, NM(162), SITE(93366));
(void)({ const Value t137243 = ({ const Value t137242 = w_62891; truthy(t137242) ? t137242 : o_62892; }); set(c2_62880, NM(162), t137243, SITE(93367)); t137243; });
(void)({ const Value t137244 = c2_62880; invoke(t137244, NM(163), SITE(93368), nullptr, uint32_t(0)); });
(void)({ const Value t137245 = o_62892; set(c2_62880, NM(162), t137245, SITE(93369)); t137245; });
return undefined;
}
// creosote 62263
Value w10125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137468[] = {Value(6.0), G.creosote_1909}; call(G.set3_1897, undefined, t137468, uint32_t(2)); });
}
// function 63046
Value w10164(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63268 = c.fn->held_()[0]; const Value i_63269 = c.fn->held_()[1];   
return ({ const Value t138350[] = {K_63268, i_63269, Value((-7.8)), Value((num(get(i_63269, NM(108), SITE(93971))) - 1.0)), Value((31.0 + Jmod(num(get(i_63269, NM(106), SITE(93972))), 60.0))), made(SHAPE(1290), {TX(866), TX(1976)})}; call(G.people2_1926, undefined, t138350, uint32_t(6)); });
}
// burros 63324
Value w10197(const Call& c) { (void)c;     Value K_63484 = c[0]; Value q2_63485 = c[1]; Value T4_63486 = c[2]; 
(void)({ const Value t139042 = K_63484; ({ const Value t139043[] = {q2_63485, TX(771), made(SHAPE(1233), {Value(double(i32((2.0 + (num(({ const Value t139044 = T4_63486; ({ const Value t139045[] = {Value(1.0)}; invoke(t139044, NM(126), SITE(94472), t139045, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_63485, NM(108), SITE(94473)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7446), TX(7447)}), listed({TX(774), TX(7448)}), listed({TX(7449), TX(7450)}), listed({TX(7451), TX(7452)})})})}; invoke(t139042, NM(1447), SITE(94474), t139043, uint32_t(3)); }); });
return undefined;
}
// pronghorn 63333
Value w10200(const Call& c) { (void)c;     Value K_63493 = c[0]; Value q2_63494 = c[1]; Value T4_63495 = c[2]; 
(void)({ const Value t139054 = K_63493; ({ const Value t139055[] = {q2_63494, TX(7465), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t139056 = T4_63495; ({ const Value t139057[] = {Value(1.0)}; invoke(t139056, NM(126), SITE(94479), t139057, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7466), TX(7467)}), listed({TX(7468), TX(7469)})})})}; invoke(t139054, NM(1447), SITE(94480), t139055, uint32_t(3)); }); });
return undefined;
}
// over8 64215
Value w10289(const Call& c) { (void)c;     Value first3_63929 = c[0]; Value water5_63930 = c[1]; 
return Value(function(w10290, "", 9, {first3_63929, water5_63930}, 2));
}
// lightLine 64300
Value w10295(const Call& c) { Globals& G = *now_; (void)c;     Value K_63956 = c[0]; Value P14_63957 = c[1]; Value l_63958 = c[2]; Value q2_63959 = c[3]; Value t140045 = c[4]; if (t140045.undef()) t140045 = Value(1.6); Value w_63960 = t140045; 
if (equal(Value(kindOf(q2_63959)), TX(1754))) {
return ({ ({ const bool t140047 = less(get(get(K_63956, NM(171), SITE(95047)), NM(203), SITE(95048)), Value(0.02), 0); t140047 ? Value(t140047) : ({ const Value t140046[] = {K_63956, P14_63957, Value(function(w10296, "", 2, {l_63958, q2_63959, w_63960}, 2))}; call(G.alive_1682, undefined, t140046, uint32_t(3)); }); }); undefined; });
}
Value d_63961 = get(get(K_63956, NM(171), SITE(95049)), NM(203), SITE(95050));
if (less(d_63961, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t140048 = P14_63957; ({ const Value t140049[] = {l_63958, ({ const Value t140050 = K_63956; ({ const Value t140051[] = {q2_63959, Value((0.24 * num(d_63961)))}; invoke(t140050, NM(233), SITE(95051), t140051, uint32_t(2)); }); }), Value((num(w_63960) * 3.0))}; invoke(t140048, NM(246), SITE(95052), t140049, uint32_t(3)); }); });
(void)({ const Value t140052 = P14_63957; ({ const Value t140053[] = {l_63958, ({ const Value t140054 = K_63956; ({ const Value t140055[] = {({ const Value t140056 = K_63956; ({ const Value t140057[] = {q2_63959, G.WHITE2_393, Value(0.3)}; invoke(t140056, NM(234), SITE(95053), t140057, uint32_t(3)); }); }), Value((0.92 * num(d_63961)))}; invoke(t140054, NM(233), SITE(95054), t140055, uint32_t(2)); }); }), w_63960}; invoke(t140052, NM(246), SITE(95055), t140053, uint32_t(3)); }); });
return undefined;
}
// dry 64733
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value e_64073 = c[0]; 
return ({ const Value t140244 = ({ const Value t140243[] = {e_64073}; call(G.day4_2000, undefined, t140243, uint32_t(1)); }); !truthy(t140244) ? t140244 : Value(less(get(get(e_64073, NM(120), SITE(95212)), NM(103), SITE(95213)), Value(0.1), 0)); });
}
// snowy5 64735
Value w10329(const Call& c) { Globals& G = *now_; (void)c;     Value e_64075 = c[0]; 
return ({ const bool t140248 = less(get(e_64075, NM(332), SITE(95216)), Value(0.4), 1); !t140248 ? Value(t140248) : ({ const Value t140247[] = {e_64075}; call(G.day4_2000, undefined, t140247, uint32_t(1)); }); });
}
// share2 65297
Value w10358(const Call& c) { (void)c;     Value K_64150 = c[0]; Value k_64151 = c[1]; 
return Value(function(w10359, "", 1, {K_64150, k_64151}, 2));
}
// wintry 65695
Value w10377(const Call& c) { Globals& G = *now_; (void)c;     Value K_64206 = c[0]; 
Value d_64207 = ({ const Value t140387[] = {K_64206}; call(G.doyOf_402, undefined, t140387, uint32_t(1)); });
return ((less(d_64207, Value(312.0), 1) || less(d_64207, Value(105.0), 0)) ? ({ const Value t140388 = global(NM(50), SITE(95280)); ({ const Value t140389[] = {({ const Value t140390 = global(NM(50), SITE(95281)); ({ const Value t140391[] = {K_64206}; invoke(t140390, NM(1488), SITE(95282), t140391, uint32_t(1)); }); }), made(SHAPE(861), {Value(1.0)})}; invoke(t140388, NM(427), SITE(95283), t140389, uint32_t(2)); }); }) : K_64206);
}
// function 66329
Value w10444(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64635 = c.fn->held_()[0];  Value __64643 = c[0]; Value e_64644 = c[1]; 
return listed({Value(((-32.0) + (num(e_64644) * 8.6))), ({ Value t141563 = listed({TX(1959), TX(1284), TX(2056), TX(2057)}); element(t141563, double(i32(num(add(e_64644, get(i_64635, NM(106), SITE(95982))))) & i32(3.0))); }), ({ Value t141565 = G.PAINT_2052; element(t141565, Jmod(num(({ double t141564 = (num(e_64644) * 3.0); add(Value(t141564), get(i_64635, NM(106), SITE(95983))); })), 7.0)); }), Value((truthy(double(i32(num(e_64644)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// weatherballoon 68044
Value w10632(const Call& c) { Globals& G = *now_; (void)c;     Value K_65709 = c[0]; Value q2_65710 = c[1]; Value T4_65711 = c[2]; 
Value P14_65712 = f126(K_65709, T4_65711, undefined); double u_65713 = Jmod((num(get(K_65709, NM(123), SITE(97719))) * 0.03), 1.0); double b_65714 = (3.0 + (60.0 * Jpow(num(({ const Value t144365[] = {Value(u_65713), Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t144365, uint32_t(3)); })), 1.4))); double a2_65715 = (16.0 * num(({ const Value t144366[] = {Value(u_65713), Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t144366, uint32_t(3)); }))); double r_65716 = 1.1;
if ((u_65713 < 0.97)) {
{
(void)({ const Value t144367 = P14_65712; ({ const Value t144368[] = {Value(a2_65715), Value((b_65714 + r_65716)), Value(r_65716), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t144367, NM(231), SITE(97720), t144368, uint32_t(4)); }); });
(void)({ const Value t144369 = P14_65712; ({ const Value t144370[] = {listed({listed({listed({Value(a2_65715), Value(b_65714)}), listed({Value((a2_65715 - 0.2)), Value((b_65714 - 2.2))})})}), get(P14_65712, NM(239), SITE(97721)), Value(0.7)}; invoke(t144369, NM(246), SITE(97722), t144370, uint32_t(3)); }); });
(void)({ const Value t144371 = P14_65712; ({ const Value t144372[] = {Value((a2_65715 - 0.4)), Value((b_65714 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t144371, NM(82), SITE(97723), t144372, uint32_t(5)); }); });
}
}
(void)({ const Value t144373[] = {K_65709, q2_65710, Value((-5.0)), TX(1284), Value(5.4), TX(7764)}; call(G.lying2_2073, undefined, t144373, uint32_t(6)); });
(void)({ const Value t144374[] = {K_65709, q2_65710, Value((-1.4)), made(SHAPE(1288), {Value(1.0), ((u_65713 < 0.25) ? TX(959) : TX(61))})}; call(G.one4_2068, undefined, t144374, uint32_t(4)); });
(void)({ const Value t144375[] = {K_65709, q2_65710, Value(1.4), made(SHAPE(1288), {Value((-1.0)), TX(59)}), Value(1.0)}; call(G.one4_2068, undefined, t144375, uint32_t(5)); });
return undefined;
}
// zebras 70291
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value K_66839 = c[0]; Value q2_66840 = c[1]; Value T4_66841 = c[2]; 
(void)f2609(K_66839, q2_66840, T4_66841, TX(1345), ({ const Value t146765[] = {T4_66841, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2162, undefined, t146765, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// herd 71018
Value f10963(Value l_67403, Value T4_67398, Value K_67396, Value i_67397) { 
return ({ const Value t148279 = l_67403; ({ const Value t148280[] = {Value(function(w10964, "", 2, {T4_67398, K_67396, i_67397}, 2))}; invoke(t148279, NM(21), SITE(100032), t148280, uint32_t(1)); }); });
}
// oldstation 71522
Value w11015(const Call& c) { Globals& G = *now_; (void)c;     Value K_67716 = c[0]; Value i_67717 = c[1]; Value T4_67718 = c[2]; 
if (!truthy(({ const Value t149357[] = {K_67716, i_67717, Value((-18.0)), Value(18.0)}; call(G.wide2_2182, undefined, t149357, uint32_t(4)); }))) {
return undefined;
}
Value P14_67719 = ({ const Value t149358[] = {K_67716, i_67717, T4_67718}; call(G.at5_2181, undefined, t149358, uint32_t(3)); }); Value wall4_67720 = ({ const Value t149359 = T4_67718; ({ const Value t149360[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t149359, NM(240), SITE(100798), t149360, uint32_t(1)); }); }); Value rail3_67721 = ({ const Value t149361 = T4_67718; ({ const Value t149362[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t149361, NM(240), SITE(100799), t149362, uint32_t(1)); }); });
(void)({ const Value t149363 = P14_67719; ({ const Value t149364[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_67720}; invoke(t149363, NM(82), SITE(100800), t149364, uint32_t(5)); }); });
(void)({ const Value t149365 = P14_67719; ({ const Value t149366[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t149367 = T4_67718; ({ const Value t149368[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t149367, NM(240), SITE(100801), t149368, uint32_t(1)); }); })}; invoke(t149365, NM(245), SITE(100802), t149366, uint32_t(2)); }); });
for (Walk t149369(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t149369.next();) { Value a2_67722 = t149369.now();
(void)({ const Value t149370 = P14_67719; ({ const Value t149371[] = {listed({listed({a2_67722, Value(0.8)}), listed({a2_67722, Value(2.3)}), listed({add(a2_67722, Value(0.55)), Value(2.7)}), listed({add(a2_67722, Value(1.1)), Value(2.3)}), listed({add(a2_67722, Value(1.1)), Value(0.8)})}), ({ const Value t149372 = T4_67718; ({ const Value t149373[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t149372, NM(240), SITE(100803), t149373, uint32_t(1)); }); })}; invoke(t149370, NM(245), SITE(100804), t149371, uint32_t(2)); }); });
}
(void)({ const Value t149374 = P14_67719; ({ const Value t149375[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t149376 = T4_67718; ({ const Value t149377[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t149376, NM(240), SITE(100805), t149377, uint32_t(1)); }); })}; invoke(t149374, NM(82), SITE(100806), t149375, uint32_t(5)); }); });
(void)({ const Value t149378 = P14_67719; ({ const Value t149379[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t149380 = K_67716; ({ const Value t149381[] = {({ const Value t149382 = K_67716; ({ const Value t149383[] = {get(i_67717, NM(108), SITE(100807)), ({ const Value t149384 = get(K_67716, NM(171), SITE(100808)); ({ const Value t149385[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t149384, NM(267), SITE(100809), t149385, uint32_t(1)); }); })}; invoke(t149382, NM(284), SITE(100810), t149383, uint32_t(2)); }); })}; invoke(t149380, NM(233), SITE(100811), t149381, uint32_t(1)); }); })}; invoke(t149378, NM(245), SITE(100812), t149379, uint32_t(2)); }); });
(void)({ const Value t149386 = P14_67719; ({ const Value t149387[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_67718, NM(48), SITE(100813)), Value(1.3)}; invoke(t149386, NM(246), SITE(100814), t149387, uint32_t(3)); }); });
(void)({ const Value t149388 = P14_67719; ({ const Value t149389[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t149390 = T4_67718; ({ const Value t149391[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t149390, NM(240), SITE(100815), t149391, uint32_t(1)); }); })}; invoke(t149388, NM(82), SITE(100816), t149389, uint32_t(5)); }); });
(void)({ const Value t149392 = P14_67719; ({ const Value t149393[] = {({ Value t149394 = listed({TX(8009), TX(8010), TX(8011), TX(8012)}); element(t149394, Jmod(num(get(i_67717, NM(106), SITE(100817))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t149395 = K_67716; ({ const Value t149396[] = {G.BLACK9_2151, Value(0.8)}; invoke(t149395, NM(233), SITE(100818), t149396, uint32_t(2)); }); })}; invoke(t149392, NM(37), SITE(100819), t149393, uint32_t(5)); }); });
(void)({ const Value t149397 = P14_67719; ({ const Value t149398[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_67721, Value(Jmax(1.4, (0.14 * num(get(P14_67719, NM(235), SITE(100820))))))}; invoke(t149397, NM(246), SITE(100821), t149398, uint32_t(3)); }); });
(void)({ const Value t149399 = P14_67719; ({ const Value t149400[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_67721, Value(1.4)}; invoke(t149399, NM(246), SITE(100822), t149400, uint32_t(3)); }); });
(void)({ const Value t149401[] = {K_67716, ({ const Value t149402[] = {K_67716, get(i_67717, NM(106), SITE(100823)), Value(0.0)}; call(G.day10_2144, undefined, t149402, uint32_t(3)); }), Value(function(w11016, "", 0, {K_67716, i_67717}, 2))}; call(G.show_2146, undefined, t149401, uint32_t(3)); });
return undefined;
}
// scooterpark 77039
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_70280 = c[0]; Value q2_70281 = c[1]; Value T4_70282 = c[2]; 
{ double j_70284 = 1.0;
for (; (j_70284 >= 0.0); (j_70284 = (j_70284 - 1.0))) {
{ double e_70285 = 0.0;
for (; (e_70285 < 14.0); (e_70285 = (e_70285 + 1.0))) {
if (less(({ const Value t156670 = T4_70282; ({ const Value t156671[] = {Value(({ double t156672 = (20.0 + e_70285); (t156672 + (j_70284 * 20.0)); }))}; invoke(t156670, NM(126), SITE(105384), t156671, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t156677 = listOf(({ const Value t156673[] = {K_70280, ({ Value t156675 = ({ Value t156674 = get(q2_70281, NM(77), SITE(105385)); add(t156674, Value(((e_70285 - 6.0) * 0.86))); }); add(t156675, Value((j_70284 * 0.3))); }), ({ Value t156676 = get(q2_70281, NM(108), SITE(105386)); add(t156676, Value((j_70284 * 1.9))); })}; call(G.foot4_2283, undefined, t156673, uint32_t(3)); })); Value x_70286 = element(t156677, 0.0); Value y_70287 = element(t156677, 1.0); Value m3_70288 = element(t156677, 2.0);
(void)({ const Value t156678[] = {({ const Value t156679[] = {K_70280, x_70286, y_70287, m3_70288, get(T4_70282, NM(239), SITE(105387))}; call(G.pen5_2241, undefined, t156679, uint32_t(5)); }), Value(std::fabs(({ double t156681 = ({ double t156680 = (num(get(q2_70281, NM(110), SITE(105388))) * 3.0); (t156680 + (e_70285 * 5.0)); }); (t156681 + j_70284); }))), get(T4_70282, NM(161), SITE(105389))}; call(G.rear_2298, undefined, t156678, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t156682 = K_70280; ({ const Value t156683[] = {Value((num(get(q2_70281, NM(77), SITE(105390))) - 6.8)), get(q2_70281, NM(108), SITE(105391)), ({ Obj* t156684 = object(5); copyInto(t156684, ({ const Value t156685 = K_70280; ({ const Value t156686[] = {get(q2_70281, NM(110), SITE(105392))}; invoke(t156685, NM(353), SITE(105393), t156686, uint32_t(1)); }); })); t156684->put(NM(130), TX(1214)); t156684->put(NM(114), Value(1.0)); t156684->put(NM(143), Value(1.0)); t156684->put(NM(144), TX(8099)); Value{t156684}; })}; invoke(t156682, NM(125), SITE(105394), t156683, uint32_t(3)); }); });
Value P14_70283 = ({ const Value t156687[] = {K_70280, Value(({ Value t156688 = get(T4_70282, NM(7), SITE(105395)); (num(t156688) - (7.6 * num(get(T4_70282, NM(235), SITE(105396))))); })), get(T4_70282, NM(8), SITE(105397)), get(T4_70282, NM(235), SITE(105398)), get(T4_70282, NM(239), SITE(105399))}; call(G.pen5_2241, undefined, t156687, uint32_t(5)); });
(void)({ const Value t156689 = P14_70283; ({ const Value t156690[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_70282, NM(239), SITE(105400)), Value(1.2)}; invoke(t156689, NM(246), SITE(105401), t156690, uint32_t(3)); }); });
(void)({ const Value t156691 = P14_70283; ({ const Value t156692[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t156693 = T4_70282; ({ const Value t156694[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t156693, NM(161), SITE(105402), t156694, uint32_t(1)); }); })}; invoke(t156691, NM(245), SITE(105403), t156692, uint32_t(2)); }); });
return undefined;
}
// whales 77781
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value K_70548 = c[0]; Value i_70549 = c[1]; Value T4_70550 = c[2]; 
const Value t157267 = K_70548; needObject(t157267); Value c2_70551 = get(t157267, NM(128), SITE(105717)); Value L3_70552 = get(t157267, NM(171), SITE(105718)); const Value t157268 = T4_70550; needObject(t157268); Value r_70553 = get(t157268, NM(126), SITE(105719));
{ double j_70554 = 0.0;
for (; (j_70554 < 2.0); (j_70554 = (j_70554 + 1.0))) {
{
double u_70555 = Jmod(num(({ Value t157272 = ({ double t157271 = (num(get(K_70548, NM(123), SITE(105720))) / 17.0); add(Value(t157271), ({ const Value t157270[] = {Value(j_70554)}; call(r_70553, undefined, t157270, uint32_t(1)); })); }); add(t157272, Value((j_70554 * 0.4))); })), 1.0); Value x_70556 = ({ const Value t157273 = K_70548; ({ const Value t157274[] = {Value((num(({ Value t157275 = get(i_70549, NM(77), SITE(105721)); add(t157275, Value((j_70554 * 60.0))); })) - 30.0)), get(i_70549, NM(108), SITE(105722))}; invoke(t157273, NM(296), SITE(105723), t157274, uint32_t(2)); }); }); Value y_70557 = ({ const Value t157276 = K_70548; ({ const Value t157277[] = {Value(0.0), get(i_70549, NM(108), SITE(105724))}; invoke(t157276, NM(297), SITE(105725), t157277, uint32_t(2)); }); }); Value m3_70558 = get(T4_70550, NM(235), SITE(105726)); double a2_70559 = std::sin((Jmin(1.0, (u_70555 * 1.6)) * M_PI));
if ((a2_70559 <= 0.02)) {
continue;
}
Value P14_70560 = ({ const Value t157278[] = {K_70548, x_70556, y_70557, m3_70558, get(T4_70550, NM(48), SITE(105727)), Value((truthy(j_70554) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t157278, uint32_t(6)); }); Value q2_70561 = ({ const Value t157279 = T4_70550; ({ const Value t157280[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t157279, NM(240), SITE(105728), t157280, uint32_t(1)); }); });
(void)({ const Value t157281 = c2_70551; invoke(t157281, NM(31), SITE(105729), nullptr, uint32_t(0)); });
(void)({ const Value t157282 = c2_70551; invoke(t157282, NM(159), SITE(105730), nullptr, uint32_t(0)); });
(void)({ const Value t157283 = c2_70551; ({ const Value t157284[] = {Value((num(x_70556) - (14.0 * num(m3_70558)))), Value((num(y_70557) - (20.0 * num(m3_70558)))), Value((28.0 * num(m3_70558))), Value((20.0 * num(m3_70558)))}; invoke(t157283, NM(214), SITE(105731), t157284, uint32_t(4)); }); });
(void)({ const Value t157285 = c2_70551; invoke(t157285, NM(290), SITE(105732), nullptr, uint32_t(0)); });
if ((u_70555 < 0.36)) {
(void)({ const Value t157286 = P14_70560; ({ const Value t157287[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_70559)), Value(0.0), Value((2.4 * a2_70559))}), listed({Value(5.0), Value((2.2 * a2_70559)), Value(7.0), Value((-0.4))})}), q2_70561}; invoke(t157286, NM(481), SITE(105733), t157287, uint32_t(2)); }); });
} else {
{
(void)({ const Value t157288 = P14_70560; ({ const Value t157289[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_70559)), Value((-0.3)), Value((3.2 * a2_70559))}), listed({Value((-2.0)), Value((4.0 * a2_70559)), Value((-3.2)), Value((4.6 * a2_70559))}), listed({Value((-1.4)), Value((5.0 * a2_70559)), Value(0.0), Value((3.9 * a2_70559))}), listed({Value(1.4), Value((5.0 * a2_70559)), Value(3.2), Value((4.6 * a2_70559))}), listed({Value(2.0), Value((4.0 * a2_70559)), Value(0.3), Value((3.2 * a2_70559))}), listed({Value(0.5), Value((2.0 * a2_70559)), Value(0.7), Value((-0.4))})}), q2_70561}; invoke(t157288, NM(481), SITE(105734), t157289, uint32_t(2)); }); });
}
}
(void)({ const Value t157290 = c2_70551; invoke(t157290, NM(38), SITE(105735), nullptr, uint32_t(0)); });
if ((u_70555 < 0.3)) {
{ double e_70562 = 0.0;
for (; (e_70562 < 5.0); (e_70562 = (e_70562 + 1.0))) {
(void)({ Value t157294 = add(x_70556, Value((((e_70562 - 2.0) * 0.5) * num(m3_70558)))); double t157295 = (num(y_70557) - ((2.4 + (((5.4 * u_70555) / 0.3) * (0.6 + (0.1 * e_70562)))) * num(m3_70558))); double t157296 = ((0.7 + (3.0 * u_70555)) * num(m3_70558)); Value t157297 = ({ const Value t157292 = K_70548; ({ const Value t157293[] = {get(L3_70552, NM(274), SITE(105736)), G.WHITE14_2345, Value(0.6)}; invoke(t157292, NM(234), SITE(105737), t157293, uint32_t(3)); }); }); f66(c2_70551, t157294, Value(t157295), t157296, t157297, Value((0.6 * (1.0 - (u_70555 / 0.3)))), Value(e_70562)); });
} }
}
(void)({ const Value t157298 = P14_70560; ({ const Value t157299[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t157300 = K_70548; ({ const Value t157301[] = {G.WHITE14_2345, Value(((0.5 * num(get(L3_70552, NM(263), SITE(105738)))) + 0.1))}; invoke(t157300, NM(233), SITE(105739), t157301, uint32_t(2)); }); }), Value(1.0)}; invoke(t157298, NM(246), SITE(105740), t157299, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 77866
Value w11465(const Call& c) { (void)c;     Value __70614 = c[0]; Value e_70615 = c[1]; 
return listed({Value(((-140.0) + (num(e_70615) * 28.0))), Value(16.4)});
}
// rgb6 78647
Value w11547(const Call& c) { (void)c;     Value a2_71196 = c[0]; Value b_71197 = c[1]; Value t_71198 = c[2]; 
return ({ const Value t159257 = a2_71196; ({ const Value t159258[] = {Value(function(w11548, "", 2, {b_71197, t_71198}, 2))}; invoke(t159257, NM(16), SITE(106937), t159258, uint32_t(1)); }); });
}
// stream2 78678
Value w11562(const Call& c) { Globals& G = *now_; (void)c;     Value X_71252 = c[0]; Value z_71253 = c[1]; Value base10_71254 = c[2]; Value k_71255 = c[3]; Value sd_71256 = c[4]; Value w_71257 = c[5]; Value land_71258 = c[6]; 
if (less(z_71253, Value(45.0), 0)) {
return base10_71254;
}
double T4_71259 = 0.0;
if (less(z_71253, Value(200.0), 0)) {
{
(void)({ const Value t159313 = land_71258; ({ const Value t159314[] = {X_71252, Value(1000000000.0), Value(0.0)}; invoke(t159313, NM(342), SITE(106953), t159314, uint32_t(3)); }); });
for (Walk t159315(get(land_71258, NM(178), SITE(106954))); t159315.next();) { Value i_71265 = t159315.now();
if (truthy(({ const Value t159316 = G.DRY2_2398; ({ const Value t159317[] = {get(i_71265, NM(85), SITE(106955))}; invoke(t159316, NM(57), SITE(106956), t159317, uint32_t(1)); }); }))) {
(void)(T4_71259 = ({ double t159319 = T4_71259; Jmax(t159319, (1.0 - num(({ const Value t159318[] = {Value(std::fabs((num(X_71252) - num(get(i_71265, NM(77), SITE(106957)))))), Value(70.0), Value(170.0)}; call(G.ease_225, undefined, t159318, uint32_t(3)); })))); }));
}
}
}
}
double bend3_71260 = (34.0 * num(({ const Value t159320[] = {sd_71256, Value(615.0), Value((num(X_71252) / 1500.0))}; call(G.noise_227, undefined, t159320, uint32_t(3)); }))); Value n3_71261 = ({ const Value t159321[] = {sd_71256, k_71255, X_71252, z_71253}; call(G.roll2_2393, undefined, t159321, uint32_t(4)); }); double a2_71262 = (84.0 + (bend3_71260 * 0.4)); double b_71263 = (330.0 + (bend3_71260 * 2.4)); Value bank7_71264 = ({ const Value t159322[] = {({ const Value t159323[] = {base10_71254, Value((G.RIVER3_2397 - 3.0)), Value(Jpow(num(({ const Value t159324[] = {z_71253, Value(45.0), Value(a2_71262)}; call(G.ease_225, undefined, t159324, uint32_t(3)); })), 0.55))}; call(G.mix3_223, undefined, t159323, uint32_t(3)); }), ({ const Value t159325[] = {Value((num(base10_71254) - (1.2 * num(({ const Value t159326[] = {z_71253, Value(45.0), Value(60.0)}; call(G.ease_225, undefined, t159326, uint32_t(3)); }))))), Value((G.RIVER3_2397 - 3.0)), ({ const Value t159327[] = {z_71253, Value(86.0), Value(126.0)}; call(G.ease_225, undefined, t159327, uint32_t(3)); })}; call(G.mix3_223, undefined, t159325, uint32_t(3)); }), Value(T4_71259)}; call(G.mix3_223, undefined, t159322, uint32_t(3)); });
if (less(z_71253, Value(b_71263), 0)) {
return bank7_71264;
}
return Value(({ double t159335 = (G.RIVER3_2397 + 1.2); Jmax(t159335, ({ double t159334 = ({ double t159331 = ({ double t159328 = (G.RIVER3_2397 + 2.6); (t159328 + (1.4 * num(n3_71261))); }); (t159331 + ({ Value t159330 = ({ const Value t159329[] = {z_71253, Value(420.0), Value(2600.0)}; call(G.ease_225, undefined, t159329, uint32_t(3)); }); (num(t159330) * (24.0 + (40.0 * num(n3_71261)))); })); }); (t159334 + ({ Value t159333 = ({ const Value t159332[] = {z_71253, Value(3000.0), Value(16000.0)}; call(G.ease_225, undefined, t159332, uint32_t(3)); }); (num(t159333) * (150.0 + (260.0 * num(n3_71261)))); })); })); }));
}
// species 78883
Value w11579(const Call& c) { (void)c;     Value r_71321 = c[0]; 
return (less(r_71321, Value(0.22), 0) ? listed({TX(1972), Value(5.0), Value(11.0)}) : (less(r_71321, Value(0.4), 0) ? listed({TX(2037), Value(2.0), Value(4.6)}) : (less(r_71321, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.7), Value(1.6)}))));
}
// dry 79487
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value d_71340 = c[0]; 
return Value(((0.24 * num(({ const Value t159391[] = {d_71340}; call(G.green2_2384, undefined, t159391, uint32_t(1)); }))) - 0.14));
}
// function 80004
Value w11624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71390 = c.fn->held_()[0];   
(void)({ const Value t159503 = S37_71390; ({ const Value t159504[] = {Value((-2.5)), made(SHAPE(1764), {Value(0.1), TX(625), Value(1.0), Value(1.0)})}; invoke(t159503, NM(125), SITE(107030), t159504, uint32_t(2)); }); });
(void)({ const Value t159505[] = {S37_71390, Value(0.9), Value(0.0)}; call(G.table7_2420, undefined, t159505, uint32_t(3)); });
(void)({ const Value t159506[] = {S37_71390, Value(2.6), Value(1.0)}; call(G.table7_2420, undefined, t159506, uint32_t(3)); });
return undefined;
}
// flowers 80139
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71445 = c[0]; 
const Value t159714 = S37_71445; needObject(t159714); Value P14_71446 = get(t159714, NM(633), SITE(107145)); Value mat5_71447 = get(t159714, NM(240), SITE(107146)); Value r_71448 = get(t159714, NM(126), SITE(107147));
(void)({ const Value t159715 = S37_71445; ({ const Value t159716[] = {Value(function(w11644, "", 0, {S37_71445, P14_71446, mat5_71447, r_71448}, 2))}; invoke(t159715, NM(1034), SITE(107148), t159716, uint32_t(1)); }); });
(void)({ const Value t159717[] = {S37_71445, Value(0.4)}; call(G.seller2_2418, undefined, t159717, uint32_t(2)); });
(void)({ const Value t159718[] = {S37_71445, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2419, undefined, t159718, uint32_t(2)); });
if (less(({ const Value t159719[] = {Value(2.0)}; call(r_71448, undefined, t159719, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t159720[] = {S37_71445, Value((-0.6)), ({ const Value t159721 = S37_71445; ({ const Value t159722[] = {G.CLOTHS_2204, Value(3.0)}; invoke(t159721, NM(919), SITE(107149), t159722, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6264, undefined, t159720, uint32_t(4)); });
}
return undefined;
}
// ridge5 80455
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71635 = c[0]; Value k_71636 = c[1]; Value X_71637 = c[2]; Value a2_71638 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t160209[] = {sd_71635, k_71636, Value((num(X_71637) / num(a2_71638)))}; call(G.noise_227, undefined, t160209, uint32_t(3)); })), 0.16)));
}
// stadiumbowl 84496
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K_73311 = c[0]; Value i_73312 = c[1]; Value T4_73313 = c[2]; 
Value P14_73314 = ({ const Value t164769[] = {K_73311, i_73312, T4_73313}; call(G.PT3_2544, undefined, t164769, uint32_t(3)); }); const Value t164770 = T4_73313; needObject(t164770); Value r_73315 = get(t164770, NM(126), SITE(110171)); Value mat5_73316 = get(T4_73313, NM(240), SITE(110172)); double W8_73317 = 64.0; Value w_73318 = ({ const Value t164771[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_73316, undefined, t164771, uint32_t(1)); }); Value gl_73319 = ({ const Value t164772 = K_73311; ({ const Value t164773[] = {({ const Value t164774 = K_73311; ({ const Value t164775[] = {({ const Value t164776 = get(K_73311, NM(171), SITE(110173)); ({ const Value t164777[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t164776, NM(267), SITE(110174), t164777, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_73311, NM(171), SITE(110175)), NM(203), SITE(110176)))))}; invoke(t164774, NM(234), SITE(110177), t164775, uint32_t(3)); }); })}; invoke(t164772, NM(233), SITE(110178), t164773, uint32_t(1)); }); });
(void)({ const Value t164778 = P14_73314; ({ const Value t164779[] = {listed({listed({Value((-W8_73317)), Value(0.0)}), listed({Value(((-W8_73317) - 3.0)), Value(14.0)}), listed({Value(((-W8_73317) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W8_73317 - 4.0)), Value(24.0), Value((W8_73317 + 3.0)), Value(14.0)}), listed({Value(W8_73317), Value(0.0)})}), w_73318}; invoke(t164778, NM(481), SITE(110179), t164779, uint32_t(2)); }); });
(void)({ const Value t164780 = P14_73314; ({ const Value t164781[] = {listed({listed({Value(((-W8_73317) + 5.0)), Value(3.0)}), listed({Value(((-W8_73317) + 3.0)), Value(14.0)}), listed({Value(((-W8_73317) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W8_73317 - 8.0)), Value(20.0), Value((W8_73317 - 3.0)), Value(14.0)}), listed({Value((W8_73317 - 5.0)), Value(3.0)})}), gl_73319}; invoke(t164780, NM(481), SITE(110180), t164781, uint32_t(2)); }); });
(void)({ const Value t164782 = P14_73314; ({ const Value t164783[] = {({ const Value t164784 = global(NM(154), SITE(110181)); ({ const Value t164785[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w11970, "", 2, {Value(W8_73317)}, 2))}; invoke(t164784, NM(100), SITE(110182), t164785, uint32_t(2)); }); }), w_73318, Value(Jmax(1.4, (1.0 * num(get(P14_73314, NM(235), SITE(110183))))))}; invoke(t164782, NM(246), SITE(110184), t164783, uint32_t(3)); }); });
(void)({ const Value t164786 = P14_73314; ({ const Value t164787[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t164788[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_73316, undefined, t164788, uint32_t(1)); })}; invoke(t164786, NM(82), SITE(110185), t164787, uint32_t(5)); }); });
Value on13_73320 = ({ Value t164790 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t164790, Jmod(std::floor(num(({ double t164789 = (num(get(K_73311, NM(123), SITE(110186))) / 6.0); add(Value(t164789), get(i_73312, NM(106), SITE(110187))); }))), 3.0)); });
(void)({ const Value t164791 = P14_73314; ({ const Value t164792[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t164793 = K_73311; ({ const Value t164794[] = {({ const Value t164795 = K_73311; ({ const Value t164796[] = {({ const Value t164797 = get(K_73311, NM(171), SITE(110188)); ({ const Value t164798[] = {on13_73320}; invoke(t164797, NM(267), SITE(110189), t164798, uint32_t(1)); }); }), on13_73320, get(get(K_73311, NM(171), SITE(110190)), NM(203), SITE(110191))}; invoke(t164795, NM(234), SITE(110192), t164796, uint32_t(3)); }); })}; invoke(t164793, NM(233), SITE(110193), t164794, uint32_t(1)); }); }), Value(false)}; invoke(t164791, NM(82), SITE(110194), t164792, uint32_t(6)); }); });
(void)({ const Value t164799 = P14_73314; ({ const Value t164800[] = {({ Value t164802 = listed({TX(8339), TX(8340), TX(8341)}); element(t164802, Jmod(std::floor(num(({ double t164801 = (num(get(K_73311, NM(123), SITE(110195))) / 6.0); add(Value(t164801), get(i_73312, NM(106), SITE(110196))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t164803 = K_73311; ({ const Value t164804[] = {G.WHITE16_2535, Value(0.95)}; invoke(t164803, NM(233), SITE(110197), t164804, uint32_t(2)); }); })}; invoke(t164799, NM(37), SITE(110198), t164800, uint32_t(5)); }); });
(void)({ const Value t164805[] = {K_73311, P14_73314, i_73312, Value(((-W8_73317) - 8.0)), Value((W8_73317 + 8.0)), mat5_73316}; call(G.quay2_2549, undefined, t164805, uint32_t(6)); });
(void)({ const Value t164806 = P14_73314; ({ const Value t164807[] = {Value(((-W8_73317) - 8.0)), Value(0.0), Value(((W8_73317 * 2.0) + 16.0)), Value(1.0), ({ const Value t164808[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73316, undefined, t164808, uint32_t(1)); })}; invoke(t164806, NM(82), SITE(110199), t164807, uint32_t(5)); }); });
for (Walk t164809(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t164809.next();) { Value x_73325 = t164809.now();
(void)({ double t164812 = (9.0 + (3.0 * num(({ const Value t164810[] = {add(x_73325, Value(90.0))}; call(r_73315, undefined, t164810, uint32_t(1)); })))); double t164813 = double(i32(num(add(get(i_73312, NM(106), SITE(110200)), x_73325))) & i32(1023.0)); f2912(K_73311, P14_73314, x_73325, Value(t164812), Value(t164813), ({ const Value t164811[] = {G.LEAF2_2539}; call(mat5_73316, undefined, t164811, uint32_t(1)); }), TX(2049)); });
}
double n3_73321 = ((less(get(get(K_73311, NM(121), SITE(110201)), NM(122), SITE(110202)), Value(16.0), 1) && less(get(get(K_73311, NM(121), SITE(110203)), NM(122), SITE(110204)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_73326 = 0.0;
for (; (e_73326 < n3_73321); (e_73326 = (e_73326 + 1.0))) {
{
Value X_73327 = ({ Value t164816 = get(i_73312, NM(77), SITE(110205)); add(t164816, Value(((num(({ const Value t164815[] = {Value((20.0 + e_73326))}; call(r_73315, undefined, t164815, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_73328 = (num(get(i_73312, NM(108), SITE(110206))) - 1.0);
(void)({ const Value t164817 = get(K_73311, NM(128), SITE(110207)); invoke(t164817, NM(31), SITE(110208), nullptr, uint32_t(0)); });
(void)({ const Value t164818 = get(K_73311, NM(128), SITE(110209)); ({ const Value t164819[] = {Value(0.0), Value(({ double t164827 = ({ Value t164826 = ({ const Value t164820 = P14_73314; ({ const Value t164821[] = {Value(0.0)}; invoke(t164820, NM(241), SITE(110210), t164821, uint32_t(1)); }); }); (num(t164826) - num(({ const Value t164822 = K_73311; ({ const Value t164823[] = {({ const Value t164824 = get(K_73311, NM(78), SITE(110211)); ({ const Value t164825[] = {X_73327, Value(z_73328)}; invoke(t164824, NM(53), SITE(110212), t164825, uint32_t(2)); }); }), Value(z_73328)}; invoke(t164822, NM(297), SITE(110213), t164823, uint32_t(2)); }); }))); }); (t164827 + Jmod(e_73326, 3.0)); }))}; invoke(t164818, NM(180), SITE(110214), t164819, uint32_t(2)); }); });
(void)({ const Value t164828[] = {K_73311, X_73327, Value(z_73328), ({ Value t164829 = get(i_73312, NM(106), SITE(110215)); add(t164829, Value(e_73326)); }), Value((less(({ const Value t164830[] = {Value((40.0 + e_73326))}; call(r_73315, undefined, t164830, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t164831[] = {({ Value t164833 = get(K_73311, NM(123), SITE(110216)); add(t164833, Value((30.0 * num(({ const Value t164832[] = {Value((60.0 + e_73326))}; call(r_73315, undefined, t164832, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2512, undefined, t164831, uint32_t(3)); }), 0.0)}; call(G.walk_2485, undefined, t164828, uint32_t(6)); });
(void)({ const Value t164834 = get(K_73311, NM(128), SITE(110217)); invoke(t164834, NM(38), SITE(110218), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_73311, NM(171), SITE(110219)), NM(203), SITE(110220)), Value(0.01), 1)) {
(void)({ const Value t164835[] = {K_73311, ({ const Value t164836 = P14_73314; ({ const Value t164837[] = {Value((-11.0))}; invoke(t164836, NM(83), SITE(110221), t164837, uint32_t(1)); }); }), ({ const Value t164838 = P14_73314; ({ const Value t164839[] = {Value(14.0)}; invoke(t164838, NM(241), SITE(110222), t164839, uint32_t(1)); }); }), Value((26.0 * num(get(P14_73314, NM(235), SITE(110223))))), on13_73320, Value((0.35 * num(get(get(K_73311, NM(171), SITE(110224)), NM(203), SITE(110225)))))}; call(G.glow2_2242, undefined, t164835, uint32_t(6)); });
}
return undefined;
}
// function 84500
Value w11970(const Call& c) { (void)c;   const double W8_73317 = num(c.fn->held_()[0]);  Value __73322 = c[0]; Value e_73323 = c[1]; 
double x_73324 = (((-W8_73317) + 8.0) + ((num(e_73323) * ((W8_73317 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_73324), Value(2.0)}), listed({Value((x_73324 * 1.02)), Value((26.0 - (Jpow((x_73324 / W8_73317), 2.0) * 7.0)))})});
}
// function 84640
Value w11986(const Call& c) { (void)c;     Value __73415 = c[0]; Value e_73416 = c[1]; 
return listed({listed({Value((19.0 - (num(e_73416) * 0.09))), Value((0.5 + (num(e_73416) * 0.5)))}), listed({Value((19.7 - (num(e_73416) * 0.09))), Value((0.5 + (num(e_73416) * 0.5)))})});
}
// function 85737
Value w12095(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74195 = c.fn->held_()[0]; const double dir_74197 = num(c.fn->held_()[1]); const Value u_74198 = c.fn->held_()[2]; const Value K_74194 = c.fn->held_()[3]; const Value T4_74196 = c.fn->held_()[4];   
{ double e_74200 = 0.0;
for (; (e_74200 < 5.0); (e_74200 = (e_74200 + 1.0))) {
{
Value X_74201 = ({ Value t167697 = get(q2_74195, NM(77), SITE(111744)); add(t167697, Value((dir_74197 * (num(u_74198) - (e_74200 * 1.5))))); }); const Value t167699 = listOf(({ const Value t167698[] = {K_74194, X_74201, get(q2_74195, NM(108), SITE(111745))}; call(G.foot4_2283, undefined, t167698, uint32_t(3)); })); Value x_74202 = element(t167699, 0.0); Value y_74203 = element(t167699, 1.0); Value m3_74204 = element(t167699, 2.0); Value P14_74205 = ({ const Value t167700[] = {K_74194, x_74202, y_74203, m3_74204, get(T4_74196, NM(239), SITE(111746)), Value(dir_74197)}; call(G.pen5_2241, undefined, t167700, uint32_t(6)); }); Value f3_74206 = get(T4_74196, NM(161), SITE(111747));
(void)({ const Value t167701 = K_74194; ({ const Value t167702[] = {X_74201, get(q2_74195, NM(108), SITE(111748)), ({ Obj* t167703 = object(5); copyInto(t167703, ({ const Value t167704 = K_74194; ({ const Value t167705[] = {({ Value t167706 = get(q2_74195, NM(110), SITE(111749)); add(t167706, Value(e_74200)); })}; invoke(t167704, NM(353), SITE(111750), t167705, uint32_t(1)); }); })); t167703->put(NM(130), TX(8371)); t167703->put(NM(131), TX(431)); t167703->put(NM(114), Value(dir_74197)); t167703->put(NM(111), Value((num(u_74198) * 4.0))); Value{t167703}; })}; invoke(t167701, NM(125), SITE(111751), t167702, uint32_t(3)); }); });
(void)({ const Value t167707 = P14_74205; ({ const Value t167708[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t167709[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_74206, undefined, t167709, uint32_t(1)); })}; invoke(t167707, NM(245), SITE(111752), t167708, uint32_t(2)); }); });
(void)({ const Value t167710 = P14_74205; ({ const Value t167711[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t167712[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_74206, undefined, t167712, uint32_t(1)); }), Value(false)}; invoke(t167710, NM(82), SITE(111753), t167711, uint32_t(6)); }); });
if (truthy(e_74200)) {
(void)({ const Value t167713 = P14_74205; ({ const Value t167714[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t167715[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_74206, undefined, t167715, uint32_t(1)); }), Value(1.4)}; invoke(t167713, NM(246), SITE(111754), t167714, uint32_t(3)); }); });
} else {
{
(void)({ const Value t167716 = P14_74205; ({ const Value t167717[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t167718[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_74206, undefined, t167718, uint32_t(1)); })}; invoke(t167716, NM(82), SITE(111755), t167717, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// raccoons 85807
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value K_74256 = c[0]; Value q2_74257 = c[1]; Value T4_74258 = c[2]; 
Value P14_74259 = ({ const Value t167831[] = {K_74256, T4_74258}; call(G.S0_2585, undefined, t167831, uint32_t(2)); }); Value f3_74260 = get(T4_74258, NM(161), SITE(111820));
(void)({ const Value t167832 = P14_74259; ({ const Value t167833[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t167834[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_74260, undefined, t167834, uint32_t(1)); })}; invoke(t167832, NM(245), SITE(111821), t167833, uint32_t(2)); }); });
(void)({ const Value t167835 = P14_74259; ({ const Value t167836[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t167837[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_74260, undefined, t167837, uint32_t(1)); })}; invoke(t167835, NM(245), SITE(111822), t167836, uint32_t(2)); }); });
{ double e_74261 = 0.0;
for (; (e_74261 < 3.0); (e_74261 = (e_74261 + 1.0))) {
{
Value a2_74262 = ({ Value t167839 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t167839, e_74261); }); double b_74263 = ((e_74261 == 1.0) ? 0.92 : 0.0); double d_74264 = ((e_74261 == 2.0) ? (-1.0) : 1.0); Value g_74265 = ({ const Value t167840[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_74260, undefined, t167840, uint32_t(1)); });
(void)({ const Value t167841 = P14_74259; ({ const Value t167842[] = {listed({listed({Value((num(a2_74262) - (0.3 * d_74264))), Value(b_74263)}), listed({Value((num(a2_74262) - (0.36 * d_74264))), Value((b_74263 + 0.36)), a2_74262, Value((b_74263 + 0.34))}), listed({add(a2_74262, Value((0.3 * d_74264))), Value((b_74263 + 0.3)), add(a2_74262, Value((0.28 * d_74264))), Value(b_74263)})}), g_74265}; invoke(t167841, NM(481), SITE(111823), t167842, uint32_t(2)); }); });
double h4_74266 = ((b_74263 + 0.34) + (0.03 * std::sin(({ double t167843 = (num(get(K_74256, NM(123), SITE(111824))) * 2.0); (t167843 + e_74261); })))); double W8_74267 = Jmax(1.6, (0.12 * num(get(T4_74258, NM(235), SITE(111825)))));
(void)({ const Value t167844 = P14_74259; ({ const Value t167845[] = {listed({listed({add(a2_74262, Value((0.2 * d_74264))), Value((h4_74266 + 0.06))}), listed({add(a2_74262, Value((0.22 * d_74264))), Value((h4_74266 + 0.2))}), listed({add(a2_74262, Value((0.3 * d_74264))), Value((h4_74266 + 0.1))})}), g_74265}; invoke(t167844, NM(245), SITE(111826), t167845, uint32_t(2)); }); });
(void)({ const Value t167846 = P14_74259; ({ const Value t167847[] = {listed({listed({add(a2_74262, Value((0.32 * d_74264))), Value((h4_74266 + 0.1))}), listed({add(a2_74262, Value((0.38 * d_74264))), Value((h4_74266 + 0.19))}), listed({add(a2_74262, Value((0.4 * d_74264))), Value((h4_74266 + 0.06))})}), g_74265}; invoke(t167846, NM(245), SITE(111827), t167847, uint32_t(2)); }); });
(void)({ const Value t167848 = P14_74259; ({ const Value t167849[] = {listed({listed({add(a2_74262, Value((0.18 * d_74264))), Value((h4_74266 + 0.02))}), listed({add(a2_74262, Value((0.28 * d_74264))), Value((h4_74266 + 0.12))}), listed({add(a2_74262, Value((0.4 * d_74264))), Value((h4_74266 + 0.08))}), listed({add(a2_74262, Value((0.52 * d_74264))), Value((h4_74266 - 0.06))}), listed({add(a2_74262, Value((0.34 * d_74264))), Value((h4_74266 - 0.11))}), listed({add(a2_74262, Value((0.2 * d_74264))), Value((h4_74266 - 0.08))})}), g_74265}; invoke(t167848, NM(245), SITE(111828), t167849, uint32_t(2)); }); });
(void)({ const Value t167850 = P14_74259; ({ const Value t167851[] = {listed({listed({add(a2_74262, Value((0.26 * d_74264))), Value((h4_74266 + 0.05))}), listed({add(a2_74262, Value((0.42 * d_74264))), Value((h4_74266 + 0.04))}), listed({add(a2_74262, Value((0.44 * d_74264))), Value((h4_74266 - 0.02))}), listed({add(a2_74262, Value((0.28 * d_74264))), Value((h4_74266 - 0.02))})}), ({ const Value t167852[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_74260, undefined, t167852, uint32_t(1)); }), Value(false)}; invoke(t167850, NM(245), SITE(111829), t167851, uint32_t(3)); }); });
(void)({ const Value t167853 = P14_74259; ({ const Value t167854[] = {listed({listed({listed({Value((num(a2_74262) - (0.3 * d_74264))), Value((b_74263 + 0.1))}), listed({Value((num(a2_74262) - (0.68 * d_74264))), Value((b_74263 + 0.16))})})}), g_74265, Value(W8_74267)}; invoke(t167853, NM(246), SITE(111830), t167854, uint32_t(3)); }); });
(void)({ const Value t167855 = P14_74259; ({ const Value t167856[] = {({ const Value t167857 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t167858[] = {Value(function(w12105, "", 1, {a2_74262, Value(d_74264), Value(b_74263)}, 2))}; invoke(t167857, NM(16), SITE(111831), t167858, uint32_t(1)); }); }), ({ const Value t167859[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_74260, undefined, t167859, uint32_t(1)); }), Value(W8_74267)}; invoke(t167855, NM(246), SITE(111832), t167856, uint32_t(3)); }); });
if (less(get(K_74256, NM(1314), SITE(111833)), Value(0.3), 1)) {
{
(void)({ Value t167863 = get(K_74256, NM(128), SITE(111835)); ({ const Value t167862 = ({ const Value t167860 = K_74256; ({ const Value t167861[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t167860, NM(233), SITE(111834), t167861, uint32_t(2)); }); }); set(t167863, NM(25), t167862, SITE(111836)); t167862; }); });
(void)({ const Value t167864 = get(K_74256, NM(128), SITE(111837)); ({ const Value t167865[] = {({ const Value t167866 = P14_74259; ({ const Value t167867[] = {add(a2_74262, Value((0.32 * d_74264)))}; invoke(t167866, NM(83), SITE(111838), t167867, uint32_t(1)); }); }), ({ const Value t167868 = P14_74259; ({ const Value t167869[] = {Value((b_74263 + 0.37))}; invoke(t167868, NM(241), SITE(111839), t167869, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t167864, NM(44), SITE(111840), t167865, uint32_t(4)); }); });
}
}
}
} }
{ double e_74269 = 0.0;
for (; (e_74269 < 4.0); (e_74269 = (e_74269 + 1.0))) {
(void)({ const Value t167871 = P14_74259; ({ const Value t167872[] = {Value(((-1.8) + (e_74269 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t167873[] = {({ Value t167874 = G.LOUD_2577; element(t167874, e_74269); })}; call(f3_74260, undefined, t167873, uint32_t(1)); }), Value(false)}; invoke(t167871, NM(82), SITE(111841), t167872, uint32_t(6)); }); });
} }
return undefined;
}
// city 85937
Value w12110(const Call& c) { Globals& G = *now_; (void)c;     Value X_74293 = c[0]; Value z_74294 = c[1]; Value base10_74295 = c[2]; Value k_74296 = c[3]; Value sd_74297 = c[4]; 
Value shore5_74298 = add(({ const Value t167953[] = {sd_74297, X_74293}; call(G.SHORE_2246, undefined, t167953, uint32_t(2)); }), Value(10.0)); Value n3_74299 = ({ const Value t167954[] = {sd_74297, k_74296, Value((num(X_74293) / 60.0))}; call(G.noise_227, undefined, t167954, uint32_t(3)); });
if (less(z_74294, shore5_74298, 0)) {
return ({ Value t167959 = ({ const Value t167955[] = {Value((num(base10_74295) - 0.06)), ({ const Value t167956[] = {Value(Jmax(2.0, (num(base10_74295) - 2.6))), Value(0.9), ({ const Value t167957[] = {z_74294, Value(80.0), shore5_74298}; call(G.ease_225, undefined, t167957, uint32_t(3)); })}; call(G.mix3_223, undefined, t167956, uint32_t(3)); }), ({ const Value t167958[] = {z_74294, Value(66.0), Value(76.0)}; call(G.ease_225, undefined, t167958, uint32_t(3)); })}; call(G.mix3_223, undefined, t167955, uint32_t(3)); }); add(t167959, Value((less(z_74294, Value(76.0), 1) ? (0.2 * num(n3_74299)) : 0.0))); });
}
return Value((-8.0));
}
// keys2 86227
Value w12150(const Call& c) { Globals& G = *now_; (void)c;     Value X_74432 = c[0]; Value z_74433 = c[1]; Value base10_74434 = c[2]; Value k_74435 = c[3]; Value sd_74436 = c[4]; Value w_74437 = c[5]; Value land_74438 = c[6]; 
Value d_74439 = ({ const Value t168262 = land_74438; ({ const Value t168263[] = {X_74432, z_74433}; invoke(t168262, NM(306), SITE(112069), t168263, uint32_t(2)); }); }); Value n3_74440 = ({ const Value t168264[] = {sd_74436, k_74435, X_74432, Value(((num(z_74433) * 0.42) + 230.0)), Value(((num(z_74433) * 0.15) + 70.0)), Value(((num(z_74433) * 0.05) + 22.0))}; call(G.N32_2623, undefined, t168264, uint32_t(6)); });
(void)({ const Value t168265 = land_74438; ({ const Value t168266[] = {X_74432, Value(1000000000.0), Value(0.0)}; invoke(t168265, NM(342), SITE(112070), t168266, uint32_t(3)); }); });
Value end_74441 = ({ const Value t168267[] = {land_74438, X_74432, Value((50.0 + (60.0 * num(({ const Value t168268[] = {({ const Value t168269[] = {sd_74436, Value(1620.0), Value((num(X_74432) / 620.0))}; call(G.noise_227, undefined, t168269, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_225, undefined, t168268, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2556, undefined, t168267, uint32_t(4)); });
if (less(z_74433, end_74441, 0)) {
{
Value h4_74442 = ({ Value t168272 = ({ const Value t168270[] = {Value((num(base10_74434) - 0.5)), Value(Jmax(1.1, (num(base10_74434) - 3.4))), ({ const Value t168271[] = {z_74433, Value(40.0), Value(58.0)}; call(G.ease_225, undefined, t168271, uint32_t(3)); })}; call(G.mix3_223, undefined, t168270, uint32_t(3)); }); add(t168272, Value((0.15 * num(n3_74440)))); });
return (less(d_74439, Value(0.0), 1) ? Value(Jmin(num(h4_74442), (num(base10_74434) - num(d_74439)))) : h4_74442);
}
}
return Value(((less(z_74433, Value(200.0), 1) && less(({ const Value t168273[] = {sd_74436, k_74435, X_74432, z_74433, Value(0.34)}; call(G.key_2624, undefined, t168273, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// snow 86266
Value w12156(const Call& c) { (void)c;      
return Value(9000.0);
}
// chess 88537
Value w12368(const Call& c) { (void)c;     Value E2_75314 = c[0]; 
(void)({ const Value t169917 = E2_75314; ({ const Value t169918[] = {TX(8486), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t169917, NM(448), SITE(112972), t169918, uint32_t(5)); }); });
if (less(get(E2_75314, NM(923), SITE(112973)), Value(0.2), 1)) {
{
(void)({ const Value t169919 = E2_75314; ({ const Value t169920[] = {Value(1.0), Value((-0.95)), made(SHAPE(1845), {TX(866), Value(1.0), TX(8487), Value(0.0), Value(0.0)})}; invoke(t169919, NM(909), SITE(112974), t169920, uint32_t(3)); }); });
(void)({ const Value t169921 = E2_75314; ({ const Value t169922[] = {Value(2.0), Value(0.95), made(SHAPE(1846), {(truthy(double(i32(num(get(E2_75314, NM(110), SITE(112975)))) & i32(1.0))) ? TX(1010) : TX(866)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t169921, NM(909), SITE(112976), t169922, uint32_t(3)); }); });
if (less(({ const Value t169923 = E2_75314; ({ const Value t169924[] = {Value(3.0)}; invoke(t169923, NM(126), SITE(112977), t169924, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169925 = E2_75314; ({ const Value t169926[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(941), Value((-1.0))})}; invoke(t169925, NM(909), SITE(112978), t169926, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 88911
Value w12408(const Call& c) { (void)c;   const Value h4_75465 = c.fn->held_()[0]; const Value w_75464 = c.fn->held_()[1];   

return made(SHAPE(1866), {h4_75465, add(TX(522), get(h4_75465, NM(106), SITE(113221))), get(h4_75465, NM(106), SITE(113222)), get(h4_75465, NM(56), SITE(113223)), Value(true), f12409(0.0, h4_75465), f12409(1.0, h4_75465), Value(function(w12411, "ground", 1, {w_75464, h4_75465}, 2)), Value(function(w12412, "roof", 2, {h4_75465, w_75464}, 2)), Value(function(w12413, "top", 1, {h4_75465}, 2)), Value(function(w12414, "may", 2, {h4_75465, w_75464}, 2))});
}
// function 92310
Value w12567(const Call& c) { (void)c;   const double v_76122 = num(c.fn->held_()[0]);  Value q2_76123 = c[0]; 
return Value((num(q2_76123) * v_76122));
}
// flat6 93696
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value X_76737 = c[0]; Value z_76738 = c[1]; Value base10_76739 = c[2]; Value k_76740 = c[3]; Value sd_76741 = c[4]; 
Value n3_76742 = ({ const Value t173536[] = {sd_76741, k_76740, X_76737, Value(((num(z_76738) * 0.42) + 230.0)), Value(((num(z_76738) * 0.15) + 70.0)), Value(((num(z_76738) * 0.05) + 22.0))}; call(G.N33_2929, undefined, t173536, uint32_t(6)); });
return Value(({ double t173543 = ({ double t173539 = ({ double t173538 = (num(base10_76739) - 0.3); (t173538 - (2.5 * num(({ const Value t173537[] = {z_76738, Value(70.0), Value(200.0)}; call(G.ease_225, undefined, t173537, uint32_t(3)); })))); }); (t173539 + ((Jmin(num(z_76738), 1600.0) * 0.006) * num(n3_76742))); }); (t173543 + (less(z_76738, Value(3000.0), 1) ? ({ double t173542 = (num(z_76738) * 0.05); (t173542 * num(({ const Value t173540[] = {({ const Value t173541[] = {n3_76742, Value((-0.3)), Value(0.7)}; call(G.ease_225, undefined, t173541, uint32_t(3)); })}; call(G.S12_2930, undefined, t173540, uint32_t(1)); }))); }) : 0.0)); }));
}
// shade7 94086
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value K_76906 = c[0]; Value t173802 = c[1]; if (t173802.undef()) t173802 = Value(0.3); Value a2_76907 = t173802; 
return ({ const Value t173803 = K_76906; ({ const Value t173804[] = {G.BLACK20_2948, a2_76907}; invoke(t173803, NM(233), SITE(115312), t173804, uint32_t(2)); }); });
}
// nose 97062
Value f12852(double x02_77672, double k_77673, Value P14_77647, double H6_77651, double N8_77667, Value w_77668) { 
return ({ const Value t175135 = P14_77647; ({ const Value t175136[] = {listed({listed({Value(x02_77672), Value((H6_77651 + 4.4))}), listed({Value((x02_77672 + ((k_77673 * N8_77667) * 0.5))), Value((H6_77651 + 4.3)), Value((x02_77672 + ((k_77673 * N8_77667) * 0.8))), Value((H6_77651 + 2.4))}), listed({Value((x02_77672 + (k_77673 * N8_77667))), Value((H6_77651 + 1.6)), Value((x02_77672 + ((k_77673 * N8_77667) * 0.97))), Value((H6_77651 + 0.9))}), listed({Value(x02_77672), Value((H6_77651 + 0.9))})}), w_77668}; invoke(t175135, NM(481), SITE(115913), t175136, uint32_t(2)); }); });
}
// rgbOf 98140
Value f12945(Value q2_78379) { 
return ({ const Value t177179 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t177180[] = {Value(function(w12946, "", 1, {q2_78379}, 2))}; invoke(t177179, NM(16), SITE(116989), t177180, uint32_t(1)); }); });
}
// mikoshi 98536
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value K_78663 = c[0]; Value q2_78664 = c[1]; Value T4_78665 = c[2]; 
double dir_78666 = (less(({ const Value t177989 = T4_78665; ({ const Value t177990[] = {Value(1.0)}; invoke(t177989, NM(126), SITE(117434), t177990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177994 = listOf(({ const Value t177991[] = {get(K_78663, NM(123), SITE(117435)), Value(0.55), Value(60.0), Value((num(({ const Value t177992 = T4_78665; ({ const Value t177993[] = {Value(2.0)}; invoke(t177992, NM(126), SITE(117436), t177993, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3016, undefined, t177991, uint32_t(5)); })); Value u_78667 = element(t177994, 0.0); Value a2_78668 = element(t177994, 1.0); Value g_78669 = get(get(K_78663, NM(128), SITE(117437)), NM(45), SITE(117438)); double bob_78670 = (0.07 * std::sin((num(get(K_78663, NM(123), SITE(117439))) * 6.2))); Value X_78671 = ({ Value t177995 = get(q2_78664, NM(77), SITE(117440)); add(t177995, Value((dir_78666 * num(u_78667)))); }); Value x_78672 = ({ const Value t177996 = K_78663; ({ const Value t177997[] = {X_78671, get(q2_78664, NM(108), SITE(117441))}; invoke(t177996, NM(296), SITE(117442), t177997, uint32_t(2)); }); }); Value y_78673 = ({ const Value t177998 = K_78663; ({ const Value t177999[] = {({ const Value t178000 = get(K_78663, NM(119), SITE(117443)); ({ const Value t178001[] = {X_78671}; invoke(t178000, NM(40), SITE(117444), t178001, uint32_t(1)); }); }), get(q2_78664, NM(108), SITE(117445))}; invoke(t177998, NM(297), SITE(117446), t177999, uint32_t(2)); }); }); Value P14_78674 = ({ const Value t178002[] = {K_78663, x_78672, Value((num(y_78673) - (bob_78670 * num(get(T4_78665, NM(235), SITE(117447)))))), get(T4_78665, NM(235), SITE(117448)), get(T4_78665, NM(239), SITE(117449)), Value(dir_78666)}; call(G.pen6_2956, undefined, t178002, uint32_t(6)); }); Value f3_78675 = ({ const Value t178003[] = {K_78663}; call(G.near6_2238, undefined, t178003, uint32_t(1)); }); Value gold_78676 = ({ const Value t178004[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_78675, undefined, t178004, uint32_t(1)); });
if (less(a2_78668, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t178006 = get(K_78663, NM(128), SITE(117450)); ({ const double t178005 = (num(g_78669) * num(a2_78668)); set(t178006, NM(45), Value(t178005), SITE(117451)); t178005; }); });
(void)({ const double t178007 = 0.9; set(get(K_78663, NM(128), SITE(117452)), NM(162), Value(t178007), SITE(117453)); t178007; });
Value coat3_78677 = ({ Value t178009 = listed({listed({TX(8642), TX(339)}), listed({TX(8643), TX(339)}), listed({TX(8644), TX(339)})}); element(t178009, ({ const Value t178008[] = {get(q2_78664, NM(110), SITE(117454)), Value(3.0)}; call(G.mod2_3019, undefined, t178008, uint32_t(2)); })); });
{ double j_78678 = 0.0;
for (; (j_78678 < 12.0); (j_78678 = (j_78678 + 1.0))) {
{
double e_78679 = ((-3.6) + (j_78678 * 0.62));
(void)({ const Value t178011 = K_78663; ({ const Value t178012[] = {add(X_78671, Value(e_78679)), add(get(q2_78664, NM(108), SITE(117455)), Value(0.5)), ({ Obj* t178013 = object(6); copyInto(t178013, ({ const Value t178014 = K_78663; ({ const Value t178015[] = {({ Value t178016 = get(q2_78664, NM(110), SITE(117456)); add(t178016, Value(j_78678)); })}; invoke(t178014, NM(353), SITE(117457), t178015, uint32_t(1)); }); })); t178013->put(NM(130), element(coat3_78677, 0.0)); t178013->put(NM(131), element(coat3_78677, 1.0)); t178013->put(NM(114), Value(dir_78666)); t178013->put(NM(111), Value(({ double t178017 = (num(get(K_78663, NM(123), SITE(117458))) * 3.1); (t178017 + (j_78678 * 0.9)); }))); t178013->put(NM(132), TX(80)); Value{t178013}; })}; invoke(t178011, NM(125), SITE(117459), t178012, uint32_t(3)); }); });
}
} }
(void)({ const Value t178018 = P14_78674; ({ const Value t178019[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t178020[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78675, undefined, t178020, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_78674, NM(235), SITE(117460))))))}; invoke(t178018, NM(246), SITE(117461), t178019, uint32_t(3)); }); });
(void)({ const Value t178021 = P14_78674; ({ const Value t178022[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t178023[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78675, undefined, t178023, uint32_t(1)); })}; invoke(t178021, NM(82), SITE(117462), t178022, uint32_t(5)); }); });
(void)({ const Value t178024 = P14_78674; ({ const Value t178025[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_78676}; invoke(t178024, NM(82), SITE(117463), t178025, uint32_t(5)); }); });
(void)({ const Value t178026 = P14_78674; ({ const Value t178027[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t178028[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78675, undefined, t178028, uint32_t(1)); }), Value(1.2)}; invoke(t178026, NM(246), SITE(117464), t178027, uint32_t(3)); }); });
(void)({ const Value t178029 = P14_78674; ({ const Value t178030[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t178031[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_78675, undefined, t178031, uint32_t(1)); })}; invoke(t178029, NM(481), SITE(117465), t178030, uint32_t(2)); }); });
(void)({ const Value t178032 = P14_78674; ({ const Value t178033[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_78676}; invoke(t178032, NM(481), SITE(117466), t178033, uint32_t(2)); }); });
(void)({ const Value t178034 = P14_78674; ({ const Value t178035[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t178036[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_78675, undefined, t178036, uint32_t(1)); }), Value(1.4)}; invoke(t178034, NM(246), SITE(117467), t178035, uint32_t(3)); }); });
{ double j_78680 = 0.0;
for (; (j_78680 < 12.0); (j_78680 = (j_78680 + 1.0))) {
{
double e_78681 = ((-3.4) + (j_78680 * 0.62));
(void)({ const Value t178038 = K_78663; ({ const Value t178039[] = {add(X_78671, Value(e_78681)), Value((num(get(q2_78664, NM(108), SITE(117468))) - 0.3)), ({ Obj* t178040 = object(6); copyInto(t178040, ({ const Value t178041 = K_78663; ({ const Value t178042[] = {({ Value t178043 = add(get(q2_78664, NM(110), SITE(117469)), Value(30.0)); add(t178043, Value(j_78680)); })}; invoke(t178041, NM(353), SITE(117470), t178042, uint32_t(1)); }); })); t178040->put(NM(130), element(coat3_78677, 0.0)); t178040->put(NM(131), element(coat3_78677, 1.0)); t178040->put(NM(114), Value(dir_78666)); t178040->put(NM(111), Value(({ double t178044 = (num(get(K_78663, NM(123), SITE(117471))) * 3.1); (t178044 + (j_78680 * 1.1)); }))); t178040->put(NM(132), TX(80)); Value{t178040}; })}; invoke(t178038, NM(125), SITE(117472), t178039, uint32_t(3)); }); });
}
} }
(void)({ const Value t178045 = K_78663; ({ const Value t178046[] = {add(X_78671, Value((dir_78666 * 5.0))), get(q2_78664, NM(108), SITE(117473)), ({ Obj* t178047 = object(6); copyInto(t178047, ({ const Value t178048 = K_78663; ({ const Value t178049[] = {add(get(q2_78664, NM(110), SITE(117474)), Value(60.0))}; invoke(t178048, NM(353), SITE(117475), t178049, uint32_t(1)); }); })); t178047->put(NM(130), element(coat3_78677, 0.0)); t178047->put(NM(131), element(coat3_78677, 1.0)); t178047->put(NM(114), Value((-dir_78666))); t178047->put(NM(113), TX(959)); t178047->put(NM(123), Value((num(get(K_78663, NM(123), SITE(117476))) * 0.7))); Value{t178047}; })}; invoke(t178045, NM(125), SITE(117477), t178046, uint32_t(3)); }); });
for (Walk t178050(listed({Value((-3.9)), Value(3.9)})); t178050.next();) { Value a3_78682 = t178050.now();
{
(void)({ const Value t178051 = P14_78674; ({ const Value t178052[] = {listed({listed({listed({a3_78682, Value(1.5)}), listed({a3_78682, Value(2.7)})})}), ({ const Value t178053[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78675, undefined, t178053, uint32_t(1)); }), Value(1.2)}; invoke(t178051, NM(246), SITE(117478), t178052, uint32_t(3)); }); });
(void)({ const Value t178054[] = {K_78663, P14_78674, a3_78682, Value(2.0), Value(0.42), Value(0.66), TX(2248)}; call(G.chochin_2978, undefined, t178054, uint32_t(7)); });
}
}
if (less(({ const Value t178055[] = {K_78663}; call(G.eve3_2965, undefined, t178055, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t178056[] = {K_78663, ({ const Value t178057 = P14_78674; ({ const Value t178058[] = {Value(0.0)}; invoke(t178057, NM(83), SITE(117479), t178058, uint32_t(1)); }); }), ({ const Value t178059 = P14_78674; ({ const Value t178060[] = {Value(1.9)}; invoke(t178059, NM(241), SITE(117480), t178060, uint32_t(1)); }); }), Value((6.0 * num(get(P14_78674, NM(235), SITE(117481))))), G.WARM22_2946, Value((0.7 * num(({ const Value t178061[] = {K_78663}; call(G.eve3_2965, undefined, t178061, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t178056, uint32_t(6)); });
}
(void)({ const Value t178062[] = {K_78663, P14_78674, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2248)}; call(G.chochin_2978, undefined, t178062, uint32_t(7)); });
(void)({ const Value t178063 = P14_78674; ({ const Value t178064[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t178065[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78675, undefined, t178065, uint32_t(1)); }), Value(1.2)}; invoke(t178063, NM(246), SITE(117482), t178064, uint32_t(3)); }); });
(void)({ const Value t178066 = g_78669; set(get(K_78663, NM(128), SITE(117483)), NM(45), t178066, SITE(117484)); t178066; });
return undefined;
}
// yatai 98759
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value K_78835 = c[0]; Value q2_78836 = c[1]; Value T4_78837 = c[2]; 
Value P14_78838 = ({ const Value t178530[] = {K_78835, T4_78837}; call(G.at7_3111, undefined, t178530, uint32_t(2)); }); Value f3_78839 = ({ const Value t178531[] = {K_78835}; call(G.near6_2238, undefined, t178531, uint32_t(1)); }); Value red_78840 = ({ Value t178533 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t178533, ({ const Value t178532[] = {get(q2_78836, NM(110), SITE(117749)), Value(3.0)}; call(G.mod2_3019, undefined, t178532, uint32_t(2)); })); }); const Value t178536 = listOf(({ Value t178535 = listed({listed({TX(2217), Value(1.0)}), listed({TX(8667), Value(0.0)}), listed({TX(2219), Value(1.0)}), listed({TX(8668), Value(0.0)})}); element(t178535, ({ const Value t178534[] = {get(q2_78836, NM(110), SITE(117750)), Value(4.0)}; call(G.mod2_3019, undefined, t178534, uint32_t(2)); })); })); Value name_78841 = element(t178536, 0.0); Value big3_78842 = element(t178536, 1.0);
(void)({ const Value t178537 = T4_78837; ({ const Value t178538[] = {get(T4_78837, NM(7), SITE(117751)), get(T4_78837, NM(8), SITE(117752)), Value(2.4)}; invoke(t178537, NM(315), SITE(117753), t178538, uint32_t(3)); }); });
(void)({ const Value t178539 = P14_78838; ({ const Value t178540[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t178541[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_78839, undefined, t178541, uint32_t(1)); }), Value(1.6)}; invoke(t178539, NM(246), SITE(117754), t178540, uint32_t(3)); }); });
(void)({ const Value t178542 = P14_78838; ({ const Value t178543[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t178544[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_78839, undefined, t178544, uint32_t(1)); })}; invoke(t178542, NM(82), SITE(117755), t178543, uint32_t(5)); }); });
(void)({ const Value t178545 = P14_78838; ({ const Value t178546[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t178547[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_78839, undefined, t178547, uint32_t(1)); })}; invoke(t178545, NM(245), SITE(117756), t178546, uint32_t(2)); }); });
(void)({ const Value t178548[] = {K_78835, P14_78838, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_78840, name_78841}; call(G.noren_2979, undefined, t178548, uint32_t(8)); });
for (Walk t178549(listed({Value((-2.5)), Value(2.5)})); t178549.next();) { Value a2_78843 = t178549.now();
(void)({ const Value t178550[] = {K_78835, P14_78838, a2_78843, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_2978, undefined, t178550, uint32_t(7)); });
}
if (less(({ const Value t178551[] = {K_78835}; call(G.eve3_2965, undefined, t178551, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t178552[] = {K_78835, ({ const Value t178553 = P14_78838; ({ const Value t178554[] = {Value(0.0)}; invoke(t178553, NM(83), SITE(117757), t178554, uint32_t(1)); }); }), ({ const Value t178555 = P14_78838; ({ const Value t178556[] = {Value(1.5)}; invoke(t178555, NM(241), SITE(117758), t178556, uint32_t(1)); }); }), Value((3.6 * num(get(P14_78838, NM(235), SITE(117759))))), G.WARM22_2946, Value((0.75 * num(({ const Value t178557[] = {K_78835}; call(G.eve3_2965, undefined, t178557, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t178552, uint32_t(6)); });
}
(void)({ const Value t178558[] = {K_78835, P14_78838, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_78836, NM(110), SITE(117760))}; call(G.steam_3014, undefined, t178558, uint32_t(8)); });
(void)({ const Value t178559 = K_78835; ({ const Value t178560[] = {add(get(q2_78836, NM(77), SITE(117761)), Value(0.4)), add(get(q2_78836, NM(108), SITE(117762)), Value(0.5)), ({ Obj* t178561 = object(6); copyInto(t178561, ({ const Value t178562 = K_78835; ({ const Value t178563[] = {get(q2_78836, NM(110), SITE(117763))}; invoke(t178562, NM(353), SITE(117764), t178563, uint32_t(1)); }); })); t178561->put(NM(130), TX(7372)); t178561->put(NM(143), Value(1.0)); t178561->put(NM(144), TX(2097)); t178561->put(NM(113), TX(625)); t178561->put(NM(123), get(K_78835, NM(123), SITE(117765))); Value{t178561}; })}; invoke(t178559, NM(125), SITE(117766), t178560, uint32_t(3)); }); });
{ double e_78844 = 0.0;
for (; (e_78844 < 3.0); (e_78844 = (e_78844 + 1.0))) {
(void)({ const Value t178565 = K_78835; ({ const Value t178566[] = {Value(({ double t178567 = (num(get(q2_78836, NM(77), SITE(117767))) - 1.4); (t178567 + (e_78844 * 1.2)); })), Value((num(get(q2_78836, NM(108), SITE(117768))) - 0.35)), ({ Obj* t178568 = object(4); copyInto(t178568, ({ const Value t178569 = K_78835; ({ const Value t178570[] = {({ Value t178571 = add(get(q2_78836, NM(110), SITE(117769)), Value(3.0)); add(t178571, Value(e_78844)); })}; invoke(t178569, NM(353), SITE(117770), t178570, uint32_t(1)); }); })); t178568->put(NM(113), (truthy(big3_78842) ? TX(866) : TX(61))); t178568->put(NM(538), (truthy(big3_78842) ? TX(1044) : ({ 0.0; undefined; }))); t178568->put(NM(114), Value((truthy(double(i32(e_78844) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t178568}; })}; invoke(t178565, NM(125), SITE(117771), t178566, uint32_t(3)); }); });
} }
return undefined;
}
// truckshow 98817
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value K_78871 = c[0]; Value q2_78872 = c[1]; Value T4_78873 = c[2]; 
Value H6_78874 = get(get(K_78871, NM(119), SITE(117835)), NM(40), SITE(117836)); Value P14_78875 = get(get(get(get(K_78871, NM(119), SITE(117837)), NM(78), SITE(117838)), NM(586), SITE(117839)), NM(267), SITE(117840));
{ double e_78876 = 0.0;
for (; (e_78876 < 1.0); (e_78876 = (e_78876 + 1.0))) {
(void)({ const Value t178671 = K_78871; ({ const Value t178672[] = {made(SHAPE(477), {TX(8673), add(Value(40.0), ({ const Value t178673[] = {get(q2_78872, NM(110), SITE(117841)), Value(60.0)}; call(G.mod2_3019, undefined, t178673, uint32_t(2)); })), ({ Value t178674 = get(q2_78872, NM(77), SITE(117842)); add(t178674, Value((e_78876 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_78875, ({ const Value t178675[] = {get(q2_78872, NM(110), SITE(117843)), lengthOf(P14_78875, SITE(117844))}; call(G.mod2_3019, undefined, t178675, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_78872, NM(108), SITE(117845)), H6_78874}; invoke(t178671, NM(1476), SITE(117846), t178672, uint32_t(3)); }); });
} }
return undefined;
}
// couple 98875
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value K_78912 = c[0]; Value q2_78913 = c[1]; Value T4_78914 = c[2]; 
Value P14_78915 = ({ const Value t178802[] = {K_78912, T4_78914}; call(G.at7_3111, undefined, t178802, uint32_t(2)); });
(void)({ const Value t178803 = P14_78915; ({ const Value t178804[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t178806 = ({ const Value t178805[] = {K_78912}; call(G.near6_2238, undefined, t178805, uint32_t(1)); }); ({ const Value t178807[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t178806, undefined, t178807, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_78915, NM(235), SITE(117941))))))}; invoke(t178803, NM(246), SITE(117942), t178804, uint32_t(3)); }); });
(void)({ const Value t178808 = K_78912; ({ const Value t178809[] = {Value((num(get(q2_78913, NM(77), SITE(117943))) - 0.3)), get(q2_78913, NM(108), SITE(117944)), ({ Obj* t178810 = object(3); copyInto(t178810, ({ const Value t178811 = K_78912; ({ const Value t178812[] = {get(q2_78913, NM(110), SITE(117945))}; invoke(t178811, NM(353), SITE(117946), t178812, uint32_t(1)); }); })); t178810->put(NM(113), TX(866)); t178810->put(NM(114), Value(1.0)); Value{t178810}; })}; invoke(t178808, NM(125), SITE(117947), t178809, uint32_t(3)); }); });
(void)({ const Value t178813 = K_78912; ({ const Value t178814[] = {add(get(q2_78913, NM(77), SITE(117948)), Value(0.35)), get(q2_78913, NM(108), SITE(117949)), ({ Obj* t178815 = object(3); copyInto(t178815, ({ const Value t178816 = K_78912; ({ const Value t178817[] = {add(get(q2_78913, NM(110), SITE(117950)), Value(47.0))}; invoke(t178816, NM(353), SITE(117951), t178817, uint32_t(1)); }); })); t178815->put(NM(113), TX(866)); t178815->put(NM(114), Value((-1.0))); Value{t178815}; })}; invoke(t178813, NM(125), SITE(117952), t178814, uint32_t(3)); }); });
return undefined;
}
// fireworks 98891
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value K_78922 = c[0]; Value q2_78923 = c[1]; Value T4_78924 = c[2]; 
const Value t178843 = K_78922; needObject(t178843); Value c2_78925 = get(t178843, NM(128), SITE(117963)); Value L3_78926 = get(t178843, NM(171), SITE(117964)); Value C5_78927 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t178844[] = {K_78922}; call(G.eve3_2965, undefined, t178844, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t178845 = c2_78925; invoke(t178845, NM(31), SITE(117965), nullptr, uint32_t(0)); });
(void)({ const Value t178846 = TX(296); set(c2_78925, NM(220), t178846, SITE(117966)); t178846; });
{ Box* j_78928 = box(Value(0.0));
for (bool t178847 = false;; t178847 = true) { if (t178847) { j_78928 = box(j_78928->v); (j_78928->v = Value((num(j_78928->v) + 1.0)));
 } if (!less(j_78928->v, Value(4.0), 0)) break;
{
Value p_78929 = ({ double t178851 = ({ Value t178849 = get(K_78922, NM(123), SITE(117967)); (num(t178849) / (3.4 + (0.7 * num(({ const Value t178848[] = {get(q2_78923, NM(110), SITE(117968)), j_78928->v}; call(G.hash_226, undefined, t178848, uint32_t(2)); }))))); }); add(Value(t178851), ({ const Value t178850[] = {get(q2_78923, NM(110), SITE(117969)), j_78928->v, Value(1.0)}; call(G.hash_226, undefined, t178850, uint32_t(3)); })); }); double k_78930 = std::floor(num(p_78929)); double u_78931 = (num(p_78929) - k_78930); Value X_78933 = ({ Value t178853 = get(T4_78924, NM(7), SITE(117970)); add(t178853, Value(({ double t178852 = ((num(f13035(1.0, q2_78923, j_78928, k_78930)) - 0.5) * 210.0); (t178852 * num(get(T4_78924, NM(235), SITE(117971)))); }))); }); double H6_78934 = ({ double t178854 = (90.0 + (130.0 * num(f13035(2.0, q2_78923, j_78928, k_78930)))); (t178854 * num(get(T4_78924, NM(235), SITE(117972)))); });
if (less(f13035(9.0, q2_78923, j_78928, k_78930), Value(0.2), 0)) {
continue;
}
if ((u_78931 < 0.25)) {
{
double e2_78944 = (u_78931 / 0.25);
(void)({ const Value t178858 = ({ const Value t178855 = K_78922; ({ const Value t178856[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t178857[] = {K_78922}; call(G.eve3_2965, undefined, t178857, uint32_t(1)); }))))}; invoke(t178855, NM(233), SITE(117973), t178856, uint32_t(2)); }); }); set(c2_78925, NM(25), t178858, SITE(117974)); t178858; });
(void)({ const Value t178859 = c2_78925; ({ const Value t178860[] = {Value((num(X_78933) - 0.7)), Value((num(get(T4_78924, NM(8), SITE(117975))) - (H6_78934 * (1.0 - Jpow((1.0 - e2_78944), 2.0))))), Value(1.4), Value(5.0)}; invoke(t178859, NM(44), SITE(117976), t178860, uint32_t(4)); }); });
continue;
}
}
double e_78935 = ((u_78931 - 0.25) / 0.75); double R3_78936 = (({ double t178861 = (34.0 + (40.0 * num(f13035(3.0, q2_78923, j_78928, k_78930)))); (t178861 * num(get(T4_78924, NM(235), SITE(117977)))); }) * (1.0 - Jpow((1.0 - e_78935), 3.0))); double a2_78937 = (Jpow((1.0 - e_78935), 1.2) * num(({ const Value t178862[] = {K_78922}; call(G.eve3_2965, undefined, t178862, uint32_t(1)); }))); Value col_78938 = element(C5_78927, double(i32((num(f13035(4.0, q2_78923, j_78928, k_78930)) * 6.0)) | i32(0.0))); Value col2_78939 = element(C5_78927, double(i32((num(f13035(5.0, q2_78923, j_78928, k_78930)) * 6.0)) | i32(0.0))); double n3_78940 = 26.0; bool will_78941 = less(f13035(6.0, q2_78923, j_78928, k_78930), Value(0.3), 0); double fall3_78942 = (((e_78935 * e_78935) * (will_78941 ? 40.0 : 16.0)) * num(get(T4_78924, NM(235), SITE(117978))));
if ((e_78935 < 0.3)) {
(void)({ const Value t178863[] = {K_78922, X_78933, Value((num(get(T4_78924, NM(8), SITE(117979))) - H6_78934)), Value(((R3_78936 * 1.6) + 8.0)), col_78938, Value(((0.5 * (1.0 - (e_78935 / 0.3))) * num(({ const Value t178864[] = {K_78922}; call(G.eve3_2965, undefined, t178864, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t178863, uint32_t(6)); });
}
for (Walk t178865(listed({listed({Value(1.0), col_78938}), listed({Value(0.62), col2_78939})})); t178865.next();) { const Value t178866 = listOf(t178865.now()); Value rr2_78945 = element(t178866, 0.0); Value qq_78946 = element(t178866, 1.0);
{
(void)({ const Value t178867 = c2_78925; invoke(t178867, NM(159), SITE(117980), nullptr, uint32_t(0)); });
{ double s2_78947 = 0.0;
for (; (s2_78947 < n3_78940); (s2_78947 = (s2_78947 + 1.0))) {
{
Value A3_78948 = ({ double t178870 = ({ double t178869 = (s2_78947 / n3_78940); (t178869 * G.TAU53_2944); }); add(Value(t178870), f13035(7.0, q2_78923, j_78928, k_78930)); }); Value x_78949 = add(X_78933, Value(((std::cos(num(A3_78948)) * R3_78936) * num(rr2_78945)))); double y_78950 = (({ double t178871 = (num(get(T4_78924, NM(8), SITE(117981))) - H6_78934); (t178871 - ((std::sin(num(A3_78948)) * R3_78936) * num(rr2_78945))); }) + fall3_78942);
(void)({ const Value t178872 = c2_78925; ({ const Value t178873[] = {add(X_78933, Value((((std::cos(num(A3_78948)) * R3_78936) * num(rr2_78945)) * (will_78941 ? 0.5 : 0.8)))), Value((({ double t178874 = (num(get(T4_78924, NM(8), SITE(117982))) - H6_78934); (t178874 - (((std::sin(num(A3_78948)) * R3_78936) * num(rr2_78945)) * (will_78941 ? 0.5 : 0.8))); }) + (fall3_78942 * 0.8)))}; invoke(t178872, NM(166), SITE(117983), t178873, uint32_t(2)); }); });
(void)({ const Value t178875 = c2_78925; ({ const Value t178876[] = {x_78949, Value(y_78950)}; invoke(t178875, NM(165), SITE(117984), t178876, uint32_t(2)); }); });
}
} }
(void)({ const Value t178879 = ({ const Value t178877 = K_78922; ({ const Value t178878[] = {qq_78946, Value(a2_78937)}; invoke(t178877, NM(233), SITE(117985), t178878, uint32_t(2)); }); }); set(c2_78925, NM(158), t178879, SITE(117986)); t178879; });
(void)({ const double t178880 = 1.3; set(c2_78925, NM(162), Value(t178880), SITE(117987)); t178880; });
(void)({ const Value t178881 = c2_78925; invoke(t178881, NM(163), SITE(117988), nullptr, uint32_t(0)); });
}
}
if (({ Value t178882 = get(get(K_78922, NM(120), SITE(117989)), NM(376), SITE(117990)); !equal(t178882, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t178885 = ({ const Value t178883 = K_78922; ({ const Value t178884[] = {col_78938, Value((0.1 * a2_78937))}; invoke(t178883, NM(233), SITE(117991), t178884, uint32_t(2)); }); }); set(c2_78925, NM(25), t178885, SITE(117992)); t178885; });
(void)({ const Value t178886 = c2_78925; ({ const Value t178887[] = {Value((num(X_78933) - 12.0)), ({ const Value t178888 = K_78922; ({ const Value t178889[] = {Value(0.0), get(q2_78923, NM(108), SITE(117993))}; invoke(t178888, NM(297), SITE(117994), t178889, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t178886, NM(44), SITE(117995), t178887, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t178890 = c2_78925; invoke(t178890, NM(38), SITE(117996), nullptr, uint32_t(0)); });
return undefined;
}
// sospost 99020
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value K_79022 = c[0]; Value q2_79023 = c[1]; Value T4_79024 = c[2]; 
Value P14_79025 = ({ const Value t179097[] = {K_79022, T4_79024}; call(G.at7_3111, undefined, t179097, uint32_t(2)); }); Value f3_79026 = ({ const Value t179098[] = {K_79022}; call(G.near6_2238, undefined, t179098, uint32_t(1)); });
(void)({ const Value t179099 = P14_79025; ({ const Value t179100[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t179101[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_79026, undefined, t179101, uint32_t(1)); })}; invoke(t179099, NM(82), SITE(118091), t179100, uint32_t(5)); }); });
(void)({ const Value t179102 = P14_79025; ({ const Value t179103[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t179104[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_79026, undefined, t179104, uint32_t(1)); })}; invoke(t179102, NM(82), SITE(118092), t179103, uint32_t(5)); }); });
(void)({ const Value t179105 = P14_79025; ({ const Value t179106[] = {TX(8687), Value(0.0), Value(1.68), Value(0.36), ({ const Value t179107[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_79026, undefined, t179107, uint32_t(1)); })}; invoke(t179105, NM(37), SITE(118093), t179106, uint32_t(5)); }); });
(void)({ const Value t179108 = P14_79025; ({ const Value t179109[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t179110[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_79026, undefined, t179110, uint32_t(1)); })}; invoke(t179108, NM(82), SITE(118094), t179109, uint32_t(5)); }); });
(void)({ const Value t179111 = P14_79025; ({ const Value t179112[] = {TX(8687), Value(0.0), Value(1.72), Value(0.34), ({ const Value t179113[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_79026, undefined, t179113, uint32_t(1)); })}; invoke(t179111, NM(37), SITE(118095), t179112, uint32_t(5)); }); });
(void)({ const Value t179114 = P14_79025; ({ const Value t179115[] = {TX(8688), Value(0.0), Value(0.98), Value(0.15), ({ const Value t179116[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_79026, undefined, t179116, uint32_t(1)); })}; invoke(t179114, NM(37), SITE(118096), t179115, uint32_t(5)); }); });
return undefined;
}
// bow2 100475
Value w13157(const Call& c) { (void)c;     Value p_79489 = c[0]; Value o_79490 = c[1]; 
Value k_79491 = (less(o_79490, Value(0.0), 0) ? get(p_79489, NM(3083), SITE(118602)) : get(p_79489, NM(1412), SITE(118603))); double d_79492 = std::fabs(num(o_79490));
if ((!less(k_79491, Value(0.00002), 1) || (d_79492 < 60.0))) {
return o_79490;
}
double R3_79493 = ((0.9 / num(k_79491)) - 60.0);
return Value((Jsign(num(o_79490)) * (60.0 + (R3_79493 * std::tanh(((d_79492 - 60.0) / R3_79493))))));
}
// function 100895
Value w13204(const Call& c) { (void)c; Value self = c.self;    Value a2_79703 = c[0]; Value b_79704 = c[1]; Value side7_79705 = c[2]; 
Box* out10_79706 = box(Value(array()));
(void)({ const Value t180413 = self; ({ const Value t180414[] = {Value((num(add(a2_79703, b_79704)) / 2.0)), Value(function(w13205, "", 1, {a2_79703, b_79704, side7_79705, Value(reinterpret_cast<uint64_t>(out10_79706), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t180413, NM(1776), SITE(118924), t180414, uint32_t(4)); }); });
return out10_79706->v;
}
// D9 101490
Value f13242(Value q2_79864, Value dx_79860, double n3_79862, Value dz_79861) { 
return listed({({ Value t180729 = element(q2_79864, 0.0); add(t180729, Value(((num(dx_79860) / n3_79862) * 2.6))); }), element(q2_79864, 1.0), ({ Value t180730 = element(q2_79864, 2.0); add(t180730, Value(((num(dz_79861) / n3_79862) * 2.6))); })});
}
// function 101610
Value w13255(const Call& c) { (void)c;      
return Value(0.0);
}
// write 103061
Value w13327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80380 = c[0]; Value X_80381 = c[1]; Value y_80382 = c[2]; Value d_80383 = c[3]; Value h4_80384 = c[4]; Value c2_80385 = c[5]; Value t181432 = c[6]; if (t181432.undef()) t181432 = Value(object()); const Value t181433 = t181432; needObject(t181433); Value t181434 = get(t181433, NM(116), SITE(119559)); if (t181434.undef()) t181434 = Value(0.0); Value across2_80386 = t181434; Value t181435 = get(t181433, NM(1000), SITE(119560)); if (t181435.undef()) t181435 = Value(0.13); Value thick_80387 = t181435; Value t181436 = get(t181433, NM(135), SITE(119561)); if (t181436.undef()) t181436 = Value(3.0); Value k_80388 = t181436; 
Value S37_80389 = get(self, NM(77), SITE(119562)); double e_80390 = (num(h4_80384) / 6.0); Value W8_80391 = ({ const Value t181437[] = {t_80380, h4_80384}; call(G.lettersWide_3315, undefined, t181437, uint32_t(2)); }); double w_80392 = ((num(h4_80384) * num(thick_80387)) / 2.0);
double u0_80393 = ((-num(W8_80391)) / 2.0);

for (Walk t181438(t_80380); t181438.next();) { Value q2_80397 = t181438.now();
{
Value n3_80398 = ({ const Value t181439 = element(G.NARROW_3314, q2_80397); !t181439.none() ? t181439 : Value(4.0); }); double off3_80399 = ((4.0 - num(n3_80398)) / 2.0);
for (Walk t181440(({ const Value t181441 = element(G.STROKES2_3313, q2_80397); truthy(t181441) ? t181441 : Value(array()); })); t181440.next();) { Value l_80400 = t181440.now();
{ double i_80401 = 1.0;
for (; ({ double t181443 = i_80401; less(Value(t181443), lengthOf(l_80400, SITE(119563)), 0); }); (i_80401 = (i_80401 + 1.0))) {
{
const Value t181444 = listOf(element(l_80400, (i_80401 - 1.0))); Value x02_80402 = element(t181444, 0.0); Value y02_80403 = element(t181444, 1.0); const Value t181445 = listOf(element(l_80400, i_80401)); Value x12_80404 = element(t181445, 0.0); Value y12_80405 = element(t181445, 1.0); double L3_80406 = ({ double t181446 = (num(x12_80404) - num(x02_80402)); Jhypot(t181446, (num(y12_80405) - num(y02_80403))); }); double tx_80407 = (((num(x12_80404) - num(x02_80402)) / L3_80406) * w_80392); double ty_80408 = (((num(y12_80405) - num(y02_80403)) / L3_80406) * w_80392); Value a2_80409 = listed({Value(({ double t181447 = u0_80393; (t181447 + ((num(x02_80402) - off3_80399) * e_80390)); })), Value((num(y02_80403) * e_80390))}); Value b_80410 = listed({Value(({ double t181448 = u0_80393; (t181448 + ((num(x12_80404) - off3_80399) * e_80390)); })), Value((num(y12_80405) * e_80390))});
(void)({ const Value t181449 = self; ({ const Value t181450[] = {listed({({ double t181451 = ((num(element(a2_80409, 0.0)) - tx_80407) - ty_80408); f13328(Value(t181451), Value(((num(element(a2_80409, 1.0)) - ty_80408) + tx_80407)), across2_80386, X_80381, y_80382, d_80383, S37_80389); }), ({ double t181452 = (num(add(element(b_80410, 0.0), Value(tx_80407))) - ty_80408); f13328(Value(t181452), add(add(element(b_80410, 1.0), Value(ty_80408)), Value(tx_80407)), across2_80386, X_80381, y_80382, d_80383, S37_80389); }), ({ Value t181453 = add(add(element(b_80410, 0.0), Value(tx_80407)), Value(ty_80408)); f13328(t181453, Value((num(add(element(b_80410, 1.0), Value(ty_80408))) - tx_80407)), across2_80386, X_80381, y_80382, d_80383, S37_80389); }), ({ double t181454 = ((num(element(a2_80409, 0.0)) - tx_80407) + ty_80408); f13328(Value(t181454), Value(((num(element(a2_80409, 1.0)) - ty_80408) - tx_80407)), across2_80386, X_80381, y_80382, d_80383, S37_80389); })}), c2_80385, k_80388}; invoke(t181449, NM(644), SITE(119564), t181450, uint32_t(3)); }); });
}
} }
}
(void)(u0_80393 = ({ double t181455 = u0_80393; (t181455 + (num(add(n3_80398, Value(1.4))) * e_80390)); }));
}
}
return undefined;
}
// tyres 103600
Value w13383(const Call& c) { (void)c;   const Value lime_80782 = c.fn->held_()[0]; const Value K_80778 = c.fn->held_()[1]; const Value a2_80779 = c.fn->held_()[2]; const Value b_80780 = c.fn->held_()[3]; const Value g_80781 = c.fn->held_()[4]; const Value S37_80784 = c.fn->held_()[5];  Value A3_80830 = c[0]; Value B12_80831 = c[1]; 
return f13376(A3_80830, B12_80831, 0.74, Value(function(w13384, "", 3, {lime_80782, K_80778}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// one8 104674
Value f13452(double a2_81221, double l_81222, double w_81223) { 
double s2_81224 = std::sin(a2_81221); double c2_81225 = std::cos(a2_81221);
return ({ const Value t183708 = listed({listed({Value((-0.16)), Value((-w_81223))}), listed({Value((-0.16)), Value(w_81223)}), listed({Value(l_81222), Value((w_81223 * 0.6))}), listed({Value(l_81222), Value(((-w_81223) * 0.6))})}); ({ const Value t183709[] = {Value(function(w13453, "", 1, {Value(s2_81224), Value(c2_81225)}, 2))}; invoke(t183708, NM(16), SITE(120652), t183709, uint32_t(1)); }); });
}
// backsOf 105474
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value land_81336 = c[0]; Value R3_81337 = c[1]; 
return ({ const Value t183886 = ({ Value t183882; t183882 = ({ const Value t183883 = G.LANDS3_3369; const Value t183884 = element(t183883, get(land_81336, NM(49), SITE(120782))); if (t183884.none()) goto L183881; ({ const Value t183885[] = {R3_81337}; call(t183884, t183883, t183885, uint32_t(1)); }); }); L183881: t183882; }); truthy(t183886) ? t183886 : Value(array()); });
}
// grass 105530
Value w13489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_81356 = c[0]; Value pick7_81357 = c[1]; 
return ({ const Value t183945 = self; ({ const Value t183946[] = {add(TX(669), kind3_81356), pick7_81357, Value(function(w13490, "", 2, {kind3_81356, self}, 2)), Value(1.7)}; invoke(t183945, NM(1602), SITE(120828), t183946, uint32_t(4)); }); });
}
// function 106087
Value w13594(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_81872 = c.fn->held_()[0]; const Value h4_81854 = c.fn->held_()[1]; const Value F6_81859 = c.fn->held_()[2]; const Value side7_81880 = c.fn->held_()[3];  Value s2_81883 = c[0]; 
return ({ const Value t184979 = lats_81872; ({ const Value t184980[] = {Value(function(w13595, "", 1, {h4_81854, F6_81859, s2_81883, side7_81880, self}, 2))}; invoke(t184979, NM(16), SITE(121487), t184980, uint32_t(1)); }); });
}
// function 106501
Value w13717(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0]; const Value x_82502 = c.fn->held_()[1];  Value f3_82503 = c[0]; 
return Value((num(add(({ const Value t185661[] = {f3_82503}; call(o_82496, undefined, t185661, uint32_t(1)); }), x_82502)) - 0.06));
}
// pond 106539
Value w13726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82563 = c[0]; Value h4_82564 = c[1]; Value Q2_82565 = c[2]; Value l_82566 = c[3]; const Value t185731 = c[4]; needObject(t185731); Value X_82567 = get(t185731, NM(83), SITE(121937)); Value z_82568 = get(t185731, NM(108), SITE(121938)); Value wd_82569 = get(t185731, NM(4), SITE(121939)); Value a2_82570 = c[5]; Value b_82571 = c[6]; 
Value s2_82572 = ({ const Value t185732 = Q2_82565; ({ const Value t185733[] = {X_82567}; invoke(t185732, NM(77), SITE(121940), t185733, uint32_t(1)); }); }); const Value t185734 = k_82563; needObject(t185734); Value L3_82573 = get(t185734, NM(171), SITE(121941)); Value F6_82574 = get(t185734, NM(283), SITE(121942)); Value pt_82575 = get(t185734, NM(3138), SITE(121943));
if ((less(s2_82572, a2_82570, 0) || less(s2_82572, b_82571, 3))) {
return undefined;
}
Value f3_82576 = ({ const Value t185735[] = {s2_82572}; call(F6_82574, undefined, t185735, uint32_t(1)); }); Value o_82577 = ({ const Value t185736 = self; ({ const Value t185737[] = {get(Q2_82565, NM(84), SITE(121944)), f3_82576, z_82568}; invoke(t185736, NM(394), SITE(121945), t185737, uint32_t(3)); }); });
{ double e_82583 = 0.0;
for (; (e_82583 < 28.0); (e_82583 = (e_82583 + 1.0))) {
{
double p_82584 = ((e_82583 / 28.0) * 6.2832); double q2_82585 = (((e_82583 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t185739 = L3_82573; ({ const Value t185740[] = {f13727(p_82584, 1.0, pt_82575, f3_82576, o_82577, wd_82569), f13727(q2_82585, 1.0, pt_82575, f3_82576, o_82577, wd_82569), f13727(0.0, 0.0, pt_82575, f3_82576, o_82577, wd_82569), f13727(0.0, 0.0, pt_82575, f3_82576, o_82577, wd_82569), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_82584) * 90.0)), Value((std::sin(p_82584) * 30.0))}), listed({Value((std::cos(q2_82585) * 90.0)), Value((std::sin(q2_82585) * 30.0))})}; invoke(t185739, NM(1626), SITE(121946), t185740, uint32_t(8)); }); });
(void)({ const Value t185741 = L3_82573; ({ const Value t185742[] = {f13727(p_82584, 1.0, pt_82575, f3_82576, o_82577, wd_82569), f13727(q2_82585, 1.0, pt_82575, f3_82576, o_82577, wd_82569), f13727(q2_82585, 1.04, pt_82575, f3_82576, o_82577, wd_82569), f13727(p_82584, 1.04, pt_82575, f3_82576, o_82577, wd_82569), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t185741, NM(1626), SITE(121947), t185742, uint32_t(6)); }); });
}
} }
return undefined;
}
// constructor 108486
Value w13868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186609 = self; invoke(t186609, NM(918), SITE(122748), nullptr, uint32_t(0)); });
return self;
}
// flow 108771
Value w13889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83190 = c[0]; Value rate_83191 = c[1]; Value dt_83192 = c[2]; 
Value a2_83193 = get(self, NM(2719), SITE(122848));
(void)({ const Value t186732 = a2_83193; const Value t186733 = n3_83190; const Value t186734 = element(t186732, t186733); const Value t186735 = add(t186734, Value((num(rate_83191) * num(dt_83192)))); put(t186732, t186733, t186735); t186735; });
double k_83194 = double(i32(num(element(a2_83193, n3_83190))) | i32(0.0));
(void)({ const Value t186736 = a2_83193; const Value t186737 = n3_83190; const Value t186738 = element(t186736, t186737); const double t186739 = (num(t186738) - k_83194); put(t186736, t186737, Value(t186739)); t186739; });
return Value(Jmin(k_83194, 6.0));
}
// mark 108810
Value w13892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83215 = c[0]; Value x_83216 = c[1]; Value dark5_83217 = c[2]; Value kind3_83218 = c[3]; 
Value M7_83219 = get(self, NM(1302), SITE(122860)); Value A3_83220 = get(self, NM(1385), SITE(122861)); Value z_83221 = get(self, NM(108), SITE(122862)); bool on13_83222 = (less(n3_83215, Value(0.0), 3) && ({ Value t186772 = element(M7_83219, ((num(n3_83215) * 4.0) + 3.0)); equal(t186772, add(kind3_83218, Value(1.0))); })); bool k_83223 = (std::fabs((num(z_83221) - num(element(A3_83220, ((num(n3_83215) * 2.0) + 1.0))))) < 0.8);
if (((((on13_83222 && (std::fabs((num(element(M7_83219, ((num(n3_83215) * 4.0) + 2.0))) - num(dark5_83217))) < 0.12)) && less(x_83216, Value((num(element(M7_83219, ((num(n3_83215) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_83216) - num(element(M7_83219, ((num(n3_83215) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_83221) - num(element(A3_83220, (num(n3_83215) * 2.0))))) < 0.12))) {
{
if (less(x_83216, element(M7_83219, ((num(n3_83215) * 4.0) + 1.0)), 1)) {
(void)({ const Value t186773 = z_83221; put(A3_83220, Value(((num(n3_83215) * 2.0) + 1.0)), t186773); t186773; });
}
(void)({ double t186775 = ((num(n3_83215) * 4.0) + 1.0); ({ const double t186774 = Jmax(num(element(M7_83219, ((num(n3_83215) * 4.0) + 1.0))), num(x_83216)); put(M7_83219, Value(t186775), Value(t186774)); t186774; }); });
return n3_83215;
}
}
bool go4_83224 = ((on13_83222 && k_83223) && ((num(x_83216) - num(element(M7_83219, ((num(n3_83215) * 4.0) + 1.0)))) < 6.0)); Value from3_83225 = (go4_83224 ? element(M7_83219, ((num(n3_83215) * 4.0) + 1.0)) : Value((num(x_83216) - 0.12))); Value was_83226 = (go4_83224 ? element(A3_83220, ((num(n3_83215) * 2.0) + 1.0)) : z_83221);
(void)(n3_83215 = get(self, NM(1), SITE(122863)));
(void)({ const double t186777 = ({ Value t186776 = add(get(self, NM(1), SITE(122864)), Value(1.0)); Jmod(num(t186776), G.NM3_3474); }); set(self, NM(1), Value(t186777), SITE(122865)); t186777; });
(void)({ const Value t186778 = from3_83225; put(M7_83219, Value((num(n3_83215) * 4.0)), t186778); t186778; });
(void)({ const Value t186779 = x_83216; put(M7_83219, Value(((num(n3_83215) * 4.0) + 1.0)), t186779); t186779; });
(void)({ const Value t186780 = dark5_83217; put(M7_83219, Value(((num(n3_83215) * 4.0) + 2.0)), t186780); t186780; });
(void)({ double t186782 = ((num(n3_83215) * 4.0) + 3.0); ({ const Value t186781 = add(kind3_83218, Value(1.0)); put(M7_83219, Value(t186782), t186781); t186781; }); });
(void)({ const Value t186783 = was_83226; put(A3_83220, Value((num(n3_83215) * 2.0)), t186783); t186783; });
(void)({ const Value t186784 = z_83221; put(A3_83220, Value(((num(n3_83215) * 2.0) + 1.0)), t186784); t186784; });
return n3_83215;
}
// W8 111109
Value f14079(double a2_84057, double b2_84058, double y02_84059, double y12_84060, Value c3_84061, Value col_84050, Value L3_84009, Value R02_84021, Value p_84047) { if (missing(c3_84061)) c3_84061 = col_84050; 
return ({ const Value t188810 = L3_84009; ({ const Value t188811[] = {({ const Value t188812[] = {p_84047, Value(a2_84057), Value(y02_84059)}; call(R02_84021, undefined, t188812, uint32_t(3)); }), ({ const Value t188813[] = {p_84047, Value(b2_84058), Value(y02_84059)}; call(R02_84021, undefined, t188813, uint32_t(3)); }), ({ const Value t188814[] = {p_84047, Value(b2_84058), Value(y12_84060)}; call(R02_84021, undefined, t188814, uint32_t(3)); }), ({ const Value t188815[] = {p_84047, Value(a2_84057), Value(y12_84060)}; call(R02_84021, undefined, t188815, uint32_t(3)); }), c3_84061, Value(3.0)}; invoke(t188810, NM(1626), SITE(124590), t188811, uint32_t(6)); }); });
}
// function 112956
Value w14302(const Call& c) { (void)c;   const Value s2_85401 = c.fn->held_()[0];  Value i_85402 = c[0]; 
return ({ const Value t191612[] = {({ const Value t191613 = s2_85401; ({ const Value t191614[] = {i_85402, add(i_85402, Value(2.0))}; invoke(t191613, NM(211), SITE(127483), t191614, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(127482)), undefined, t191612, uint32_t(2)); });
}
// face 115777
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85830 = c[0]; 
(void)({ const Value t193623 = P14_85830; ({ const Value t193624[] = {({ const Value t193625[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3628, undefined, t193625, uint32_t(4)); }), TX(2562), Value(0.85)}; invoke(t193623, NM(181), SITE(128058), t193624, uint32_t(3)); }); });
return undefined;
}
// keip 115871
Value w14471(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85848 = c[0]; Value y_85849 = c[1]; Value t193769 = c[2]; if (t193769.undef()) t193769 = Value(0.0); Value x_85850 = t193769; 
return ({ const Value t193770[] = {P14_85848, y_85849, TX(2529), x_85850, G.KEI_3647}; call(G.plate4_6677, undefined, t193770, uint32_t(5)); });
}
// nose 116069
Value w14483(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85865 = c[0]; 
(void)({ Value t193918 = ({ const Value t193917[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3627, undefined, t193917, uint32_t(4)); }); f4565(P14_85865, t193918, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193919 = P14_85865; ({ const Value t193920[] = {TX(1857), ({ const Value t193921[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3627, undefined, t193921, uint32_t(4)); })}; invoke(t193919, NM(257), SITE(128133), t193920, uint32_t(2)); }); });
Value d_85866 = ({ const Value t193922[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t193922, uint32_t(7)); });
(void)({ const Value t193923[] = {P14_85865, d_85866, Value(62.0), Value(80.0)}; call(G.hole2_3653, undefined, t193923, uint32_t(4)); });
(void)({ const Value t193924[] = {P14_85865, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2549), Value(0.75), Value(1.4)}; call(G.slats_3652, undefined, t193924, uint32_t(9)); });
(void)({ const Value t193925 = P14_85865; ({ const Value t193926[] = {d_85866, Value(1.1), TX(1423), Value(0.8)}; invoke(t193925, NM(183), SITE(128134), t193926, uint32_t(4)); }); });
(void)({ const Value t193927[] = {P14_85865, ({ const Value t193928[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3630, undefined, t193928, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3653, undefined, t193927, uint32_t(4)); });
(void)({ const Value t193929 = P14_85865; ({ const Value t193930[] = {({ const Value t193931[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3628, undefined, t193931, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193929, NM(181), SITE(128135), t193930, uint32_t(2)); }); });
(void)({ const Value t193932 = P14_85865; ({ const Value t193933[] = {({ const Value t193934[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3628, undefined, t193934, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t193932, NM(181), SITE(128136), t193933, uint32_t(3)); }); });
(void)f4587(P14_85865);
(void)({ const Value t193935[] = {P14_85865, Value(44.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t193935, uint32_t(5)); });
return undefined;
}
// lid 116785
Value w14534(const Call& c) { (void)c;     Value P14_85996 = c[0]; 
for (Walk t194521(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t194521.next();) { const Value t194522 = listOf(t194521.now()); Value a2_85997 = element(t194522, 0.0); Value b_85998 = element(t194522, 1.0);
{
(void)({ const Value t194523 = P14_85996; ({ const Value t194524[] = {glue({TX(9002), add(a2_85997, Value(9.0)), TX(9003), Value((num(a2_85997) - 6.0)), TX(9004), add(a2_85997, Value(20.0)), TX(9005), add(b_85998, Value(3.0))}), Value(6.0), TX(2562), Value(0.85)}; invoke(t194523, NM(183), SITE(128316), t194524, uint32_t(4)); }); });
(void)({ const Value t194525 = P14_85996; ({ const Value t194526[] = {glue({TX(9002), add(a2_85997, Value(6.0)), TX(9003), Value((num(a2_85997) - 9.0)), TX(9004), add(a2_85997, Value(17.0)), TX(9005), b_85998}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194525, NM(183), SITE(128317), t194526, uint32_t(4)); }); });
}
}
return undefined;
}
// back 118436
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86336 = c[0]; 
(void)({ const Value t196503[] = {P14_86336, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3750, undefined, t196503, uint32_t(5)); });
Value d_86337 = ({ const Value t196504[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3628, undefined, t196504, uint32_t(5)); });
(void)({ const Value t196505 = P14_86336; ({ const Value t196506[] = {d_86337, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t196505, NM(181), SITE(128971), t196506, uint32_t(2)); }); });
(void)({ const Value t196507 = P14_86336; ({ const Value t196508[] = {d_86337, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196507, NM(236), SITE(128972), t196508, uint32_t(4)); }); });
(void)({ const Value t196509 = P14_86336; ({ const Value t196510[] = {d_86337, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t196509, NM(183), SITE(128973), t196510, uint32_t(4)); }); });
(void)({ const Value t196511 = P14_86336; ({ const Value t196512[] = {({ const Value t196513[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3628, undefined, t196513, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.5)}; invoke(t196511, NM(183), SITE(128974), t196512, uint32_t(4)); }); });
(void)({ const Value t196514[] = {P14_86336, ({ const Value t196515[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3629, undefined, t196515, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_3671, undefined, t196514, uint32_t(5)); });
(void)({ const Value t196516 = P14_86336; ({ const Value t196517[] = {({ const Value t196518[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3629, undefined, t196518, uint32_t(3)); }), Value(3.0), TX(2531), Value(1.0)}; invoke(t196516, NM(183), SITE(128975), t196517, uint32_t(4)); }); });
(void)({ const Value t196519 = P14_86336; ({ const Value t196520[] = {TX(9127), Value(2.0), TX(2531), Value(1.0)}; invoke(t196519, NM(183), SITE(128976), t196520, uint32_t(4)); }); });
(void)({ const Value t196521 = P14_86336; ({ const Value t196522[] = {({ const Value t196523[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3629, undefined, t196523, uint32_t(3)); }), TX(2531)}; invoke(t196521, NM(96), SITE(128977), t196522, uint32_t(2)); }); });
(void)({ const Value t196524 = P14_86336; ({ const Value t196525[] = {({ const Value t196526[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3629, undefined, t196526, uint32_t(3)); }), TX(2531)}; invoke(t196524, NM(96), SITE(128978), t196525, uint32_t(2)); }); });
(void)({ const Value t196527[] = {P14_86336, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3672, undefined, t196527, uint32_t(6)); });
(void)({ const Value t196528[] = {P14_86336, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9128), Value(false), Value(2.0)}; call(G.lam_6673, undefined, t196528, uint32_t(5)); });
(void)({ const Value t196529[] = {P14_86336, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_3691, undefined, t196529, uint32_t(6)); });
(void)({ const Value t196530 = P14_86336; ({ const Value t196531[] = {({ const Value t196532[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3628, undefined, t196532, uint32_t(5)); }), TX(2532), Value(0.7)}; invoke(t196530, NM(181), SITE(128979), t196531, uint32_t(3)); }); });
(void)({ const Value t196533 = P14_86336; ({ const Value t196534[] = {({ const Value t196535[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3628, undefined, t196535, uint32_t(5)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t196533, NM(183), SITE(128980), t196534, uint32_t(4)); }); });
return undefined;
}
// list2 121100
Value w14779(const Call& c) { (void)c;     Value s2_86974 = c[0]; 
return ({ const Value t201471 = ({ const Value t201469 = ({ const Value t201468 = s2_86974; invoke(t201468, NM(1056), SITE(130667), nullptr, uint32_t(0)); }); ({ const Value t201470[] = {regex(TX(1388), "")}; invoke(t201469, NM(20), SITE(130668), t201470, uint32_t(1)); }); }); ({ const Value t201472[] = {Value(function(w14780, "", 1, {}, 2))}; invoke(t201471, NM(16), SITE(130669), t201472, uint32_t(1)); }); });
}
// curve2 121104
Value w14781(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86979 = c[0]; Value shut3_86980 = c[1]; 
Value n3_86981 = lengthOf(a2_86979, SITE(130675));

Value d_86985 = glue({TX(1643), ({ const Value t201482[] = {element(element(a2_86979, 0.0), 0.0)}; call(G.R_3778, undefined, t201482, uint32_t(1)); }), TX(1), ({ const Value t201483[] = {element(element(a2_86979, 0.0), 1.0)}; call(G.R_3778, undefined, t201483, uint32_t(1)); })});
{ double i_86994 = 0.0;
for (; ({ double t201485 = i_86994; less(Value(t201485), (truthy(shut3_86980) ? n3_86981 : Value((num(n3_86981) - 1.0))), 0); }); (i_86994 = (i_86994 + 1.0))) {
{
Value p_86995 = f14782(Value(i_86994), shut3_86980, a2_86979, n3_86981); Value q2_86996 = f14782(Value((i_86994 + 1.0)), shut3_86980, a2_86979, n3_86981); double l_86997 = (f14783(p_86995, q2_86996) / 3.0); Value s2_86998 = f14784(Value(i_86994), shut3_86980, n3_86981, a2_86979); Value t_86999 = f14784(({ const double t201486 = Jmod((i_86994 + 1.0), num(n3_86981)); truthy(t201486) ? Value(t201486) : (truthy(shut3_86980) ? Value(0.0) : n3_86981); }), shut3_86980, n3_86981, a2_86979);
Value c2_87000 = (truthy(s2_86998) ? listed({({ Value t201487 = element(p_86995, 0.0); add(t201487, Value((num(element(s2_86998, 0.0)) * l_86997))); }), ({ Value t201488 = element(p_86995, 1.0); add(t201488, Value((num(element(s2_86998, 1.0)) * l_86997))); })}) : listed({({ Value t201490 = element(p_86995, 0.0); add(t201490, Value((({ Value t201489 = element(q2_86996, 0.0); (num(t201489) - num(element(p_86995, 0.0))); }) / 3.0))); }), ({ Value t201492 = element(p_86995, 1.0); add(t201492, Value((({ Value t201491 = element(q2_86996, 1.0); (num(t201491) - num(element(p_86995, 1.0))); }) / 3.0))); })})); Value e_87001 = (truthy(t_86999) ? listed({Value(({ Value t201493 = element(q2_86996, 0.0); (num(t201493) - (num(element(t_86999, 0.0)) * l_86997)); })), Value(({ Value t201494 = element(q2_86996, 1.0); (num(t201494) - (num(element(t_86999, 1.0)) * l_86997)); }))}) : listed({Value(({ Value t201496 = element(q2_86996, 0.0); (num(t201496) - (({ Value t201495 = element(q2_86996, 0.0); (num(t201495) - num(element(p_86995, 0.0))); }) / 3.0)); })), Value(({ Value t201498 = element(q2_86996, 1.0); (num(t201498) - (({ Value t201497 = element(q2_86996, 1.0); (num(t201497) - num(element(p_86995, 1.0))); }) / 3.0)); }))}));
(void)(d_86985 = ({ Value t201508 = d_86985; add(t201508, (truthy(({ const Value t201507 = element(p_86995, 2.0); !truthy(t201507) ? t201507 : element(q2_86996, 2.0); })) ? glue({TX(2502), ({ const Value t201499[] = {element(q2_86996, 0.0)}; call(G.R_3778, undefined, t201499, uint32_t(1)); }), TX(1), ({ const Value t201500[] = {element(q2_86996, 1.0)}; call(G.R_3778, undefined, t201500, uint32_t(1)); })}) : glue({TX(2526), ({ const Value t201501[] = {element(c2_87000, 0.0)}; call(G.R_3778, undefined, t201501, uint32_t(1)); }), TX(1), ({ const Value t201502[] = {element(c2_87000, 1.0)}; call(G.R_3778, undefined, t201502, uint32_t(1)); }), TX(197), ({ const Value t201503[] = {element(e_87001, 0.0)}; call(G.R_3778, undefined, t201503, uint32_t(1)); }), TX(1), ({ const Value t201504[] = {element(e_87001, 1.0)}; call(G.R_3778, undefined, t201504, uint32_t(1)); }), TX(197), ({ const Value t201505[] = {element(q2_86996, 0.0)}; call(G.R_3778, undefined, t201505, uint32_t(1)); }), TX(1), ({ const Value t201506[] = {element(q2_86996, 1.0)}; call(G.R_3778, undefined, t201506, uint32_t(1)); })}))); }));
}
} }
return ({ Value t201509 = d_86985; add(t201509, (truthy(shut3_86980) ? TX(2503) : TX(2))); });
}
// m3 121160
Value f14800(Value b_87064, double t_87065, Value col_87060) { 
return ({ const Value t201585 = col_87060; ({ const Value t201586[] = {Value(function(w14801, "", 2, {b_87064, Value(t_87065)}, 2))}; invoke(t201585, NM(16), SITE(130693), t201586, uint32_t(1)); }); });
}
// LIT4 121188
Value w14806(const Call& c) { (void)c;     Value P14_87099 = c[0]; 
return Value((equal(get(get(P14_87099, NM(112), SITE(130707)), NM(204), SITE(130708)), TX(8817)) || less(({ Value t201646; t201646 = ({ const Value t201647 = get(get(P14_87099, NM(112), SITE(130709)), NM(204), SITE(130710)); if (t201647.none()) goto L201645; get(t201647, NM(450), SITE(130711)); }); L201645: t201646; }), Value(0.25), 1)));
}
// vent4 123565
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87609 = c[0]; Value x_87610 = c[1]; Value y_87611 = c[2]; Value r_87612 = c[3]; Value t206408 = c[4]; if (t206408.undef()) t206408 = TX(2510); Value rim4_87613 = t206408; 
(void)({ const Value t206409 = P14_87609; ({ const Value t206410[] = {({ const Value t206411[] = {x_87610, y_87611, r_87612}; call(G.ell_3835, undefined, t206411, uint32_t(3)); }), TX(1424)}; invoke(t206409, NM(181), SITE(132302), t206410, uint32_t(2)); }); });
(void)({ const Value t206412 = P14_87609; ({ const Value t206413[] = {({ const Value t206414[] = {x_87610, y_87611, r_87612}; call(G.ell_3835, undefined, t206414, uint32_t(3)); }), Value(1.0), rim4_87613, Value(1.0)}; invoke(t206412, NM(183), SITE(132303), t206413, uint32_t(4)); }); });
for (Walk t206415(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t206415.next();) { Value q2_87614 = t206415.now();
(void)({ const Value t206416 = P14_87609; ({ const Value t206417[] = {glue({TX(1643), Value(((num(x_87610) - (num(r_87612) * std::sqrt((1.0 - (num(q2_87614) * num(q2_87614)))))) + 0.8)), TX(1), add(y_87611, Value((num(q2_87614) * num(r_87612)))), TX(2502), Value((num(add(x_87610, Value((num(r_87612) * std::sqrt((1.0 - (num(q2_87614) * num(q2_87614)))))))) - 0.8)), TX(1), add(y_87611, Value((num(q2_87614) * num(r_87612))))}), Value(0.6), TX(2532), Value(0.6)}; invoke(t206416, NM(183), SITE(132304), t206417, uint32_t(4)); }); });
}
(void)({ const Value t206418 = P14_87609; ({ const Value t206419[] = {glue({TX(1643), x_87610, TX(1), Value(((num(y_87611) - num(r_87612)) + 1.0)), TX(2507), Value(((2.0 * num(r_87612)) - 2.0))}), Value(0.6), TX(2532), Value(0.6)}; invoke(t206418, NM(183), SITE(132305), t206419, uint32_t(4)); }); });
return undefined;
}
// dash 124365
Value w14931(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87757 = c[0]; 
(void)({ const Value t207745 = P14_87757; ({ const Value t207746[] = {TX(11260), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t207745, NM(181), SITE(132844), t207746, uint32_t(2)); }); });
(void)({ const Value t207747 = P14_87757; ({ const Value t207748[] = {TX(11261), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t207747, NM(236), SITE(132845), t207748, uint32_t(4)); }); });
Value A3_87758 = TX(11262); Value M7_87759 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t207749 = P14_87757; ({ const Value t207750[] = {A3_87758, Value((-36.0)), Value((-18.0)), M7_87759}; invoke(t207749, NM(236), SITE(132846), t207750, uint32_t(4)); }); });
(void)({ const Value t207751 = P14_87757; ({ const Value t207752[] = {A3_87758, Value(0.6), TX(2549), Value(0.8)}; invoke(t207751, NM(183), SITE(132847), t207752, uint32_t(4)); }); });
(void)({ const Value t207753[] = {P14_87757, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2549)}; call(G.slats2_3862, undefined, t207753, uint32_t(7)); });
(void)({ const Value t207754 = P14_87757; ({ const Value t207755[] = {TX(11263), Value((-35.0)), Value((-20.0)), M7_87759}; invoke(t207754, NM(236), SITE(132848), t207755, uint32_t(4)); }); });
(void)({ const Value t207756 = P14_87757; ({ const Value t207757[] = {TX(11264), Value(0.6), TX(2549), Value(0.7)}; invoke(t207756, NM(183), SITE(132849), t207757, uint32_t(4)); }); });
(void)({ const Value t207758 = P14_87757; ({ const Value t207759[] = {TX(11265), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t207758, NM(181), SITE(132850), t207759, uint32_t(2)); }); });
(void)({ const Value t207760 = P14_87757; ({ const Value t207761[] = {TX(11266), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207760, NM(181), SITE(132851), t207761, uint32_t(2)); }); });
(void)({ const Value t207762 = P14_87757; ({ const Value t207763[] = {TX(11267), Value(0.7), TX(2549), Value(0.7)}; invoke(t207762, NM(183), SITE(132852), t207763, uint32_t(4)); }); });
(void)({ const Value t207764 = P14_87757; ({ const Value t207765[] = {({ const Value t207766[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_3836, undefined, t207766, uint32_t(5)); }), TX(1424)}; invoke(t207764, NM(181), SITE(132853), t207765, uint32_t(2)); }); });
(void)({ const Value t207767 = P14_87757; ({ const Value t207768[] = {({ const Value t207769[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t207769, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t207767, NM(181), SITE(132854), t207768, uint32_t(2)); }); });
for (Walk t207770(listed({Value(33.6), Value(48.4)})); t207770.next();) { Value x_87760 = t207770.now();
{
(void)({ const Value t207771 = P14_87757; ({ const Value t207772[] = {({ const Value t207773[] = {x_87760, Value((-35.6)), Value(1.7)}; call(G.ell_3835, undefined, t207773, uint32_t(3)); }), TX(2549)}; invoke(t207771, NM(181), SITE(132855), t207772, uint32_t(2)); }); });
(void)({ const Value t207774 = P14_87757; ({ const Value t207775[] = {({ const Value t207776[] = {x_87760, Value((-35.6)), Value(0.8)}; call(G.ell_3835, undefined, t207776, uint32_t(3)); }), TX(2532)}; invoke(t207774, NM(181), SITE(132856), t207775, uint32_t(2)); }); });
}
}
(void)({ const Value t207777 = P14_87757; ({ const Value t207778[] = {({ const Value t207779[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_3836, undefined, t207779, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207777, NM(181), SITE(132857), t207778, uint32_t(3)); }); });
{ double x_87761 = 34.6;
for (; (x_87761 < 48.0); (void)(x_87761 = (x_87761 + 1.6))) {
(void)({ const Value t207781 = P14_87757; ({ const Value t207782[] = {glue({TX(1643), Value(x_87761), TX(11268)}), Value(0.4), TX(2532), Value(0.6)}; invoke(t207781, NM(183), SITE(132858), t207782, uint32_t(4)); }); });
} }
(void)({ const Value t207783[] = {P14_87757, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3841, undefined, t207783, uint32_t(5)); });
return undefined;
}
// dash 124812
Value w14948(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87851 = c[0]; 
(void)({ const Value t208502 = P14_87851; ({ const Value t208503[] = {TX(11435), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t208502, NM(181), SITE(133152), t208503, uint32_t(2)); }); });
(void)({ const Value t208504 = P14_87851; ({ const Value t208505[] = {TX(11436), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t208504, NM(236), SITE(133153), t208505, uint32_t(4)); }); });
Value H6_87852 = TX(11437);
(void)({ const Value t208506 = P14_87851; ({ const Value t208507[] = {H6_87852, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208506, NM(181), SITE(133154), t208507, uint32_t(2)); }); });
(void)({ const Value t208508 = P14_87851; ({ const Value t208509[] = {H6_87852, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t208508, NM(236), SITE(133155), t208509, uint32_t(4)); }); });
(void)({ const Value t208510 = P14_87851; ({ const Value t208511[] = {H6_87852, Value(0.4), TX(1424), Value(0.7)}; invoke(t208510, NM(183), SITE(133156), t208511, uint32_t(4)); }); });
(void)({ const Value t208512 = P14_87851; ({ const Value t208513[] = {TX(11438), TX(1424)}; invoke(t208512, NM(181), SITE(133157), t208513, uint32_t(2)); }); });
(void)({ const Value t208514 = P14_87851; ({ const Value t208515[] = {TX(11439), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t208514, NM(183), SITE(133158), t208515, uint32_t(4)); }); });
(void)({ const Value t208516 = P14_87851; ({ const Value t208517[] = {({ const Value t208518[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3835, undefined, t208518, uint32_t(3)); }), TX(45)}; invoke(t208516, NM(181), SITE(133159), t208517, uint32_t(2)); }); });
(void)({ const Value t208519 = P14_87851; ({ const Value t208520[] = {({ const Value t208521[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3835, undefined, t208521, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208519, NM(183), SITE(133160), t208520, uint32_t(4)); }); });
for (Walk t208522(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t208522.next();) { const Value t208523 = listOf(t208522.now()); Value x_87853 = element(t208523, 0.0); Value y_87854 = element(t208523, 1.0); Value r_87855 = element(t208523, 2.0);
{
(void)({ const Value t208524 = P14_87851; ({ const Value t208525[] = {({ const Value t208526[] = {x_87853, y_87854, r_87855}; call(G.ell_3835, undefined, t208526, uint32_t(3)); }), TX(1424)}; invoke(t208524, NM(181), SITE(133161), t208525, uint32_t(2)); }); });
(void)({ const Value t208527 = P14_87851; ({ const Value t208528[] = {({ const Value t208529[] = {x_87853, y_87854, r_87855}; call(G.ell_3835, undefined, t208529, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.8)}; invoke(t208527, NM(183), SITE(133162), t208528, uint32_t(4)); }); });
(void)({ const Value t208530 = P14_87851; ({ const Value t208531[] = {glue({TX(1643), x_87853, TX(1), y_87854, TX(2507), Value((num(r_87855) - 0.5))}), Value(0.4), TX(2549), Value(0.7)}; invoke(t208530, NM(183), SITE(133163), t208531, uint32_t(4)); }); });
}
}
for (Walk t208532(listed({Value((-19.4)), Value((-21.4))})); t208532.next();) { Value y_87856 = t208532.now();
(void)({ const Value t208533 = P14_87851; ({ const Value t208534[] = {({ const Value t208535[] = {Value((-24.0)), y_87856, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_3836, undefined, t208535, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208533, NM(181), SITE(133164), t208534, uint32_t(3)); }); });
}
(void)({ const Value t208536[] = {P14_87851, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3862, undefined, t208536, uint32_t(6)); });
(void)({ const Value t208537 = P14_87851; ({ const Value t208538[] = {TX(11440), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t208537, NM(181), SITE(133165), t208538, uint32_t(2)); }); });
(void)({ const Value t208539 = P14_87851; ({ const Value t208540[] = {TX(11441), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t208539, NM(183), SITE(133166), t208540, uint32_t(4)); }); });
(void)({ const Value t208541[] = {P14_87851, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3862, undefined, t208541, uint32_t(6)); });
(void)({ const Value t208542[] = {P14_87851, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3862, undefined, t208542, uint32_t(6)); });
(void)({ const Value t208543 = P14_87851; ({ const Value t208544[] = {({ const Value t208545[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_3836, undefined, t208545, uint32_t(5)); }), TX(1424)}; invoke(t208543, NM(181), SITE(133167), t208544, uint32_t(2)); }); });
(void)({ const Value t208546 = P14_87851; ({ const Value t208547[] = {TX(11442), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t208546, NM(183), SITE(133168), t208547, uint32_t(4)); }); });
(void)({ const Value t208548 = P14_87851; ({ const Value t208549[] = {TX(11443), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t208548, NM(183), SITE(133169), t208549, uint32_t(4)); }); });
for (Walk t208550(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t208550.next();) { Value x_87857 = t208550.now();
(void)({ const Value t208551 = P14_87851; ({ const Value t208552[] = {({ const Value t208553[] = {x_87857, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_3836, undefined, t208553, uint32_t(5)); }), TX(2510)}; invoke(t208551, NM(181), SITE(133170), t208552, uint32_t(2)); }); });
}
(void)({ const Value t208554 = P14_87851; ({ const Value t208555[] = {({ const Value t208556[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3836, undefined, t208556, uint32_t(5)); }), TX(1424)}; invoke(t208554, NM(181), SITE(133171), t208555, uint32_t(2)); }); });
(void)({ const Value t208557 = P14_87851; ({ const Value t208558[] = {({ const Value t208559[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t208559, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t208557, NM(181), SITE(133172), t208558, uint32_t(3)); }); });
for (Walk t208560(listed({Value(36.0), Value(58.0)})); t208560.next();) { Value x_87858 = t208560.now();
(void)({ const Value t208561 = P14_87851; ({ const Value t208562[] = {({ const Value t208563[] = {x_87858, Value((-45.0)), Value(1.8)}; call(G.ell_3835, undefined, t208563, uint32_t(3)); }), TX(2510)}; invoke(t208561, NM(181), SITE(133173), t208562, uint32_t(2)); }); });
}
for (Walk t208564(listed({Value(36.0), Value(58.0)})); t208564.next();) { Value x_87859 = t208564.now();
(void)({ const Value t208565 = P14_87851; ({ const Value t208566[] = {({ const Value t208567[] = {x_87859, Value((-45.0)), Value(1.8)}; call(G.ell_3835, undefined, t208567, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.8)}; invoke(t208565, NM(183), SITE(133174), t208566, uint32_t(4)); }); });
}
(void)({ const Value t208568 = P14_87851; ({ const Value t208569[] = {({ const Value t208570[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3836, undefined, t208570, uint32_t(5)); }), TX(1424)}; invoke(t208568, NM(181), SITE(133175), t208569, uint32_t(2)); }); });
(void)({ const Value t208571 = P14_87851; ({ const Value t208572[] = {TX(11444), Value(0.6), TX(2532), Value(0.8)}; invoke(t208571, NM(183), SITE(133176), t208572, uint32_t(4)); }); });
(void)({ const Value t208573 = P14_87851; ({ const Value t208574[] = {TX(11445), Value(0.5), TX(1424), Value(0.6)}; invoke(t208573, NM(183), SITE(133177), t208574, uint32_t(4)); }); });
(void)({ const Value t208575[] = {P14_87851, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3841, undefined, t208575, uint32_t(5)); });
return undefined;
}
// pane7 125084
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87975 = c[0]; Value frame5_87976 = c[1]; Value glass3_87977 = c[2]; Value y02_87978 = c[3]; Value y12_87979 = c[4]; Value seats2_87980 = c[5]; 
(void)({ const Value t208975 = P14_87975; ({ const Value t208976[] = {frame5_87976, TX(1424)}; invoke(t208975, NM(181), SITE(133341), t208976, uint32_t(2)); }); });
(void)({ const Value t208977 = P14_87975; ({ const Value t208978[] = {glass3_87977, y02_87978, y12_87979, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t208977, NM(236), SITE(133342), t208978, uint32_t(4)); }); });
for (Walk t208979(({ const Value t208981 = seats2_87980; truthy(t208981) ? t208981 : Value(array()); })); t208979.next();) { const Value t208980 = listOf(t208979.now()); Value x_87981 = element(t208980, 0.0); Value y_87982 = element(t208980, 1.0); Value w_87983 = element(t208980, 2.0); Value h4_87984 = element(t208980, 3.0);
(void)({ const Value t208982 = P14_87975; ({ const Value t208983[] = {({ const Value t208984[] = {x_87981, y_87982, w_87983, h4_87984, Value(3.0)}; call(G.rr_3867, undefined, t208984, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t208982, NM(96), SITE(133343), t208983, uint32_t(3)); }); });
}
return undefined;
}
// p 125753
Value f15003(double r_88144, double o_88145, double c2_88140, double s2_88141) { 
return glue({Value(((r_88144 * c2_88140) - (o_88145 * s2_88141))), TX(1), Value(((r_88144 * s2_88141) + (o_88145 * c2_88140)))});
}
// dash 126228
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88251 = c[0]; 
(void)({ const Value t210990 = P14_88251; ({ const Value t210991[] = {TX(11909), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t210990, NM(181), SITE(134114), t210991, uint32_t(2)); }); });
Value s2_88252 = TX(11910);
(void)({ const Value t210992 = P14_88251; ({ const Value t210993[] = {s2_88252, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210992, NM(181), SITE(134115), t210993, uint32_t(2)); }); });
(void)({ const Value t210994 = P14_88251; ({ const Value t210995[] = {s2_88252, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t210994, NM(236), SITE(134116), t210995, uint32_t(4)); }); });
(void)({ const Value t210996 = P14_88251; ({ const Value t210997[] = {TX(11911), Value(0.5), TX(1424), Value(0.9)}; invoke(t210996, NM(183), SITE(134117), t210997, uint32_t(4)); }); });
(void)({ const Value t210998 = P14_88251; ({ const Value t210999[] = {({ const Value t211000[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3867, undefined, t211000, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t210998, NM(181), SITE(134118), t210999, uint32_t(2)); }); });
{ double x_88255 = (-64.0);
for (; (x_88255 < (-33.0)); (void)(x_88255 = (x_88255 + 1.6))) {
(void)({ const Value t211002 = P14_88251; ({ const Value t211003[] = {glue({TX(1643), Value(x_88255), TX(11912), Value(x_88255), TX(11913)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t211002, NM(183), SITE(134119), t211003, uint32_t(4)); }); });
} }
(void)({ const Value t211004 = P14_88251; ({ const Value t211005[] = {({ const Value t211006[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3867, undefined, t211006, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t211004, NM(181), SITE(134120), t211005, uint32_t(2)); }); });
{ double y_88256 = (-37.0);
for (; (y_88256 < (-30.6)); (void)(y_88256 = (y_88256 + 1.5))) {
(void)({ const Value t211008 = P14_88251; ({ const Value t211009[] = {glue({TX(11536), Value(y_88256), TX(11820), Value(y_88256)}), Value(0.35), TX(1424), Value(0.8)}; invoke(t211008, NM(183), SITE(134121), t211009, uint32_t(4)); }); });
} }
(void)({ const Value t211010 = P14_88251; ({ const Value t211011[] = {({ const Value t211012[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3867, undefined, t211012, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t211010, NM(181), SITE(134122), t211011, uint32_t(2)); }); });
(void)({ const Value t211013 = P14_88251; ({ const Value t211014[] = {({ const Value t211015[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3867, undefined, t211015, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t211013, NM(236), SITE(134123), t211014, uint32_t(4)); }); });
(void)({ const Value t211016 = P14_88251; ({ const Value t211017[] = {({ const Value t211018[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3867, undefined, t211018, uint32_t(5)); }), TX(1424)}; invoke(t211016, NM(181), SITE(134124), t211017, uint32_t(2)); }); });
Value t_88253 = TX(11914);
(void)({ const Value t211019 = P14_88251; ({ const Value t211020[] = {t_88253, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211019, NM(181), SITE(134125), t211020, uint32_t(2)); }); });
(void)({ const Value t211021 = P14_88251; ({ const Value t211022[] = {t_88253, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211021, NM(183), SITE(134126), t211022, uint32_t(4)); }); });
Value f3_88254 = TX(11915);
(void)({ const Value t211023 = P14_88251; ({ const Value t211024[] = {f3_88254, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t211023, NM(181), SITE(134127), t211024, uint32_t(2)); }); });
(void)({ const Value t211025 = P14_88251; ({ const Value t211026[] = {f3_88254, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211025, NM(236), SITE(134128), t211026, uint32_t(4)); }); });
(void)({ const Value t211027 = P14_88251; ({ const Value t211028[] = {f3_88254, Value(0.7), TX(2549), Value(0.9)}; invoke(t211027, NM(183), SITE(134129), t211028, uint32_t(4)); }); });
(void)({ const Value t211029 = P14_88251; ({ const Value t211030[] = {({ const Value t211031[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3867, undefined, t211031, uint32_t(5)); }), TX(1424)}; invoke(t211029, NM(181), SITE(134130), t211030, uint32_t(2)); }); });
for (Walk t211032(listed({Value(16.6), Value(18.6)})); t211032.next();) { Value x_88257 = t211032.now();
(void)({ const Value t211033 = P14_88251; ({ const Value t211034[] = {({ const Value t211035[] = {x_88257, Value((-27.6)), Value(0.7)}; call(G.el_3868, undefined, t211035, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t211033, NM(181), SITE(134131), t211034, uint32_t(2)); }); });
}
for (Walk t211036(listed({Value((-33.0)), Value((-36.8))})); t211036.next();) { Value y_88258 = t211036.now();
{
(void)({ const Value t211037 = P14_88251; ({ const Value t211038[] = {({ const Value t211039[] = {Value(15.9), y_88258, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3867, undefined, t211039, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211037, NM(181), SITE(134132), t211038, uint32_t(2)); }); });
(void)({ const Value t211040 = P14_88251; ({ const Value t211041[] = {({ const Value t211042[] = {Value(16.8), add(y_88258, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3867, undefined, t211042, uint32_t(5)); }), TX(2549)}; invoke(t211040, NM(181), SITE(134133), t211041, uint32_t(2)); }); });
}
}
(void)({ const Value t211043 = P14_88251; ({ const Value t211044[] = {({ const Value t211045[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3868, undefined, t211045, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t211043, NM(181), SITE(134134), t211044, uint32_t(2)); }); });
(void)({ const Value t211046 = P14_88251; ({ const Value t211047[] = {TX(11916), Value(1.2), TX(2531), Value(1.0)}; invoke(t211046, NM(183), SITE(134135), t211047, uint32_t(4)); }); });
(void)({ const Value t211048 = P14_88251; ({ const Value t211049[] = {({ const Value t211050[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3868, undefined, t211050, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t211048, NM(181), SITE(134136), t211049, uint32_t(2)); }); });
(void)({ const Value t211051 = P14_88251; ({ const Value t211052[] = {({ const Value t211053[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3868, undefined, t211053, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t211051, NM(181), SITE(134137), t211052, uint32_t(3)); }); });
(void)({ const Value t211054[] = {P14_88251, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3880, undefined, t211054, uint32_t(5)); });
return undefined;
}
// plain9 130498
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89439 = c[0]; Value L3_89440 = c[1]; Value X_89441 = c[2]; Value t218774 = c[3]; if (t218774.undef()) t218774 = Value(object()); Value o_89442 = t218774; 
const Value t218776 = listOf(({ const Value t218775[] = {P14_89439, L3_89440, X_89441, o_89442}; call(G.gap2_3956, undefined, t218775, uint32_t(4)); })); Value x_89443 = element(t218776, 0.0); Value y_89444 = element(t218776, 1.0); double a2_89445 = (num(x_89443) * num(({ const Value t218777 = get(o_89442, NM(2505), SITE(136993)); !t218777.none() ? t218777 : Value(0.66); }))); double b_89446 = (num(x_89443) * num(({ const Value t218778 = get(o_89442, NM(1716), SITE(136994)); !t218778.none() ? t218778 : Value(0.46); }))); Value q2_89447 = ({ const Value t218779 = get(o_89442, NM(224), SITE(136995)); !t218779.none() ? t218779 : Value(0.0); });
if (truthy(({ const Value t218780 = get(o_89442, NM(13), SITE(136996)); truthy(t218780) ? t218780 : get(get(P14_89439, NM(112), SITE(136997)), NM(381), SITE(136998)); }))) {
(void)({ const Value t218781[] = {P14_89439, ({ const Value t218782[] = {Value(a2_89445), q2_89447, Value(b_89446), Value((num(y_89444) - 2.0)), ({ const Value t218783 = get(o_89442, NM(3245), SITE(136999)); truthy(t218783) ? t218783 : Value(0.0); })}; call(G.between4_3967, undefined, t218782, uint32_t(5)); }), q2_89447, y_89444, ({ const Value t218784 = get(o_89442, NM(13), SITE(137000)); truthy(t218784) ? t218784 : Value(0.05); })}; call(G.raise_3959, undefined, t218781, uint32_t(5)); });
}
(void)({ const Value t218785[] = {P14_89439, ({ const Value t218786[] = {Value(a2_89445), q2_89447, Value(b_89446), Value((num(y_89444) - 2.0)), ({ const Value t218787 = get(o_89442, NM(3245), SITE(137001)); truthy(t218787) ? t218787 : Value(0.0); })}; call(G.two5_3965, undefined, t218786, uint32_t(5)); }), ({ const Value t218788 = get(o_89442, NM(181), SITE(137002)); !t218788.none() ? t218788 : Value(0.3); })}; call(G.fold_3958, undefined, t218785, uint32_t(3)); });
if (truthy(get(o_89442, NM(3246), SITE(137003)))) {
(void)({ const Value t218789[] = {P14_89439, Value((num(x_89443) * 0.42)), get(o_89442, NM(3246), SITE(137004))}; call(G.jets_3964, undefined, t218789, uint32_t(3)); });
}
return listed({x_89443, y_89444});
}
// draw 130701
Value w15218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89574 = c[0]; Value L3_89575 = c[1]; Value X_89576 = c[2]; 
const Value t219092 = listOf(({ const Value t219091[] = {P14_89574, L3_89575, X_89576, made(SHAPE(2086), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3956, undefined, t219091, uint32_t(4)); })); Value x_89577 = element(t219092, 0.0); Value y_89578 = element(t219092, 1.0);
(void)({ const Value t219093[] = {P14_89574, ({ const Value t219094[] = {Value((num(x_89577) * 0.5)), Value(0.0), Value((num(x_89577) * 0.38)), y_89578}; call(G.between4_3967, undefined, t219094, uint32_t(4)); }), Value(0.0), y_89578, Value(0.06)}; call(G.raise_3959, undefined, t219093, uint32_t(5)); });
(void)({ const Value t219095[] = {P14_89574, ({ const Value t219096[] = {Value((num(x_89577) * 0.5)), Value(0.0), Value((num(x_89577) * 0.38)), y_89578}; call(G.two5_3965, undefined, t219096, uint32_t(4)); }), Value(0.34)}; call(G.fold_3958, undefined, t219095, uint32_t(3)); });
(void)({ const Value t219097 = P14_89574; ({ const Value t219098[] = {({ const Value t219099[] = {Value(((-num(x_89577)) * 0.36)), Value((num(y_89578) - 1.5)), Value((num(x_89577) * 0.36)), add(y_89578, Value(2.0)), Value(0.8)}; call(G.box8_3962, undefined, t219099, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t219097, NM(181), SITE(137037), t219098, uint32_t(3)); }); });
return undefined;
}
// levelName 131863
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90176 = c[0]; Value r_90177 = c[1]; 
return ({ Value t220490 = get(element(G.LEVELS3_4009, level2_90176), NM(64), SITE(137953)); add(t220490, (truthy(lengthOf(({ const Value t220489[] = {level2_90176, r_90177}; call(G.changed_4010, undefined, t220489, uint32_t(2)); }), SITE(137954))) ? TX(13397) : TX(2))); });
}
// function 132071
Value w15409(const Call& c) { (void)c;     Value d_90322 = c[0]; 
return listed({d_90322, Value(false)});
}
// unit2 133955
Value w15558(const Call& c) { (void)c;     Value c2_91359 = c[0]; 
return listed({Value((num(element(c2_91359, 0.0)) / 255.0)), Value((num(element(c2_91359, 1.0)) / 255.0)), Value((num(element(c2_91359, 2.0)) / 255.0))});
}
// end 134117
Value w15582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t223576 = get(self, NM(1668), SITE(140545)); invoke(t223576, NM(75), SITE(140546), nullptr, uint32_t(0)); });
(void)({ Value t223578; t223578 = ({ const Value t223581 = ({ const Value t223579 = get(get(self, NM(312), SITE(140547)), NM(236), SITE(140548)); ({ const Value t223580[] = {TX(6439)}; invoke(t223579, NM(2587), SITE(140549), t223580, uint32_t(1)); }); }); if (t223581.none()) goto L223577; invoke(t223581, NM(2590), SITE(140550), nullptr, uint32_t(0)); }); L223577: t223578; });
return undefined;
}
// function 134796
Value w15647(const Call& c) { (void)c;     Value a2_91892 = c[0]; Value b_91893 = c[1]; 
return Value(({ Value t224988 = element(a2_91892, 0.0); (num(t224988) - num(element(b_91893, 0.0))); }));
}
// door 135304
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92239 = c[0]; 
(void)({ const Value t225772 = D9_92239; ({ const Value t225773[] = {TX(13486), TX(1446)}; invoke(t225772, NM(181), SITE(142320), t225773, uint32_t(2)); }); });
(void)({ const Value t225774 = D9_92239; ({ const Value t225775[] = {({ const Value t225776 = D9_92239; ({ const Value t225777[] = {Value(0.0), Value(7.0)}; invoke(t225776, NM(1169), SITE(142321), t225777, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t225774, NM(236), SITE(142322), t225775, uint32_t(2)); }); });
(void)({ const Value t225778 = D9_92239; ({ const Value t225779[] = {TX(13487), Value(0.55), TX(1424), Value(0.9)}; invoke(t225778, NM(183), SITE(142323), t225779, uint32_t(4)); }); });
(void)({ const Value t225780 = D9_92239; ({ const Value t225781[] = {TX(13488), Value(0.4), TX(1424), Value(0.7)}; invoke(t225780, NM(47), SITE(142324), t225781, uint32_t(4)); }); });
(void)({ const Value t225782 = D9_92239; ({ const Value t225783[] = {({ const Value t225784 = D9_92239; ({ const Value t225785[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t225784, NM(15), SITE(142325), t225785, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t225782, NM(181), SITE(142326), t225783, uint32_t(4)); }); });
(void)({ const Value t225786 = D9_92239; ({ const Value t225787[] = {TX(13489), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t225786, NM(183), SITE(142327), t225787, uint32_t(5)); }); });
(void)({ const Value t225788[] = {D9_92239, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1423)}; call(G.crank_4131, undefined, t225788, uint32_t(6)); });
(void)({ const Value t225789 = D9_92239; ({ const Value t225790[] = {TX(13490), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t225789, NM(181), SITE(142328), t225790, uint32_t(4)); }); });
(void)({ const Value t225791 = D9_92239; ({ const Value t225792[] = {TX(13491), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t225791, NM(183), SITE(142329), t225792, uint32_t(5)); }); });
return undefined;
}
// door 136487
Value w15786(const Call& c) { (void)c;     Value D9_92464 = c[0]; 
(void)({ const Value t227242 = D9_92464; ({ const Value t227243[] = {TX(13541), Value(0.4), TX(1424), Value(0.8)}; invoke(t227242, NM(183), SITE(143015), t227243, uint32_t(4)); }); });
{ double b_92465 = 4.0;
for (; (b_92465 < 60.0); (void)(b_92465 = (b_92465 + 6.0))) {
(void)({ const Value t227245 = D9_92464; ({ const Value t227246[] = {({ const Value t227247 = D9_92464; ({ const Value t227248[] = {Value(b_92465), Value(1.7), Value(0.5)}; invoke(t227247, NM(15), SITE(143016), t227248, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t227245, NM(181), SITE(143017), t227246, uint32_t(2)); }); });
} }
(void)({ const Value t227249 = D9_92464; ({ const Value t227250[] = {({ const Value t227251 = D9_92464; ({ const Value t227252[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227251, NM(82), SITE(143018), t227252, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t227249, NM(181), SITE(143019), t227250, uint32_t(2)); }); });
(void)({ const Value t227253 = D9_92464; ({ const Value t227254[] = {({ const Value t227255 = D9_92464; ({ const Value t227256[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227255, NM(82), SITE(143020), t227256, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t227253, NM(47), SITE(143021), t227254, uint32_t(4)); }); });
(void)({ const Value t227257 = D9_92464; ({ const Value t227258[] = {({ const Value t227259 = D9_92464; ({ const Value t227260[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t227259, NM(82), SITE(143022), t227260, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227257, NM(181), SITE(143023), t227258, uint32_t(2)); }); });
(void)({ const Value t227261 = D9_92464; ({ const Value t227262[] = {TX(13701), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t227261, NM(183), SITE(143024), t227262, uint32_t(5)); }); });
(void)({ const Value t227263 = D9_92464; ({ const Value t227264[] = {TX(13700), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227263, NM(47), SITE(143025), t227264, uint32_t(4)); }); });
return undefined;
}
// wave 137701
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value o_92976 = c[0]; Value u_92977 = c[1]; 
(void)({ const Value t228465[] = {o_92976, Value(G.STAND2_4228), Value((-2.0)), Value((-8.0)), TX(2111), TX(959)}; call(G.pose2_4244, undefined, t228465, uint32_t(6)); });
(void)({ const Value t228466 = o_92976; const Value t228467 = Value(11.0); const Value t228468 = element(t228466, t228467); const Value t228469 = add(t228468, Value((0.13 * std::sin(((num(u_92977) * G.TAU62_4201) * 1.5))))); put(t228466, t228467, t228469); t228469; });
(void)({ const Value t228470 = o_92976; const Value t228471 = Value(12.0); const Value t228472 = element(t228470, t228471); const double t228473 = (num(t228472) - (0.03 * std::fabs(std::sin(((num(u_92977) * G.TAU62_4201) * 1.5))))); put(t228470, t228471, Value(t228473)); t228473; });
(void)({ const double t228474 = 1.0; put(o_92976, Value(13.0), Value(t228474)); t228474; });
return undefined;
}
// hit 138597
Value w15967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93226 = c[0]; 
if (truthy(({ const Value t229243 = get(self, NM(75), SITE(144624)); !truthy(t229243) ? t229243 : Value((std::fabs(({ Value t229242 = get(self, NM(75), SITE(144625)); (num(t229242) - num(get(self, NM(532), SITE(144626)))); })) < 6.0)); }))) {
(void)({ const Value t229244 = get(self, NM(75), SITE(144627)); set(self, NM(532), t229244, SITE(144628)); t229244; });
}
bool bike2_93227 = equal(get(self, NM(56), SITE(144629)), TX(1226));
(void)({ const Value t229247 = ({ Obj* t229245 = object(7); copyInto(t229245, ({ const Value t229246[] = {kmh_93226, get(self, NM(56), SITE(144630))}; call(G.blow_3481, undefined, t229246, uint32_t(2)); })); t229245->put(NM(2896), Value(0.0)); t229245->put(NM(106), listed({call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0))})); t229245->put(NM(2952), Value(false)); t229245->put(NM(764), Value(false)); t229245->put(NM(596), Value((-1.0))); t229245->put(NM(857), Value((bike2_93227 || equal(get(self, NM(56), SITE(144631)), TX(3888))))); Value{t229245}; }); set(self, NM(1982), t229247, SITE(144632)); t229247; });
if (truthy(({ const bool t229248 = bike2_93227; !t229248 ? Value(t229248) : get(get(self, NM(1982), SITE(144633)), NM(1948), SITE(144634)); }))) {
(void)({ const Value t229249 = self; invoke(t229249, NM(3451), SITE(144635), nullptr, uint32_t(0)); });
}
return undefined;
}
// car 140246
Value w16074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_94048 = c[0]; 
if (truthy(({ const Value t231928 = ({ const Value t231926 = get(self, NM(128), SITE(146850)); !truthy(t231926) ? t231926 : Value(({ Value t231925 = get(c2_94048, NM(49), SITE(146851)); !equal(t231925, ({ 0.0; undefined; })); })); }); !truthy(t231928) ? t231928 : Value(({ Value t231927 = get(get(self, NM(128), SITE(146852)), NM(49), SITE(146853)); equal(t231927, get(c2_94048, NM(49), SITE(146854))); })); }))) {
return undefined;
}
(void)({ const Value t231929 = c2_94048; set(self, NM(128), t231929, SITE(146855)); t231929; });
(void)({ const Value t231931 = ({ const Value t231930[] = {get(c2_94048, NM(1021), SITE(146856))}; call(G.hex11_4289, undefined, t231930, uint32_t(1)); }); set(self, NM(267), t231931, SITE(146857)); t231931; });
return undefined;
}
// follow 140268
Value w16077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_94049 = c[0]; Value along3_94050 = c[1]; Value dt_94051 = c[2]; 
Value c2_94052 = get(f3_94049, NM(1982), SITE(146878)); Value p_94053 = get(self, NM(221), SITE(146879)); Value C5_94054 = get(self, NM(128), SITE(146880)); Value ps_94055 = get(f3_94049, NM(2408), SITE(146881)); bool bike2_94056 = equal(get(C5_94054, NM(56), SITE(146882)), TX(1226));
(void)({ const Value t231949 = f3_94049; set(self, NM(509), t231949, SITE(146883)); t231949; });
(void)({ const Value t231951 = ({ const Value t231950 = get(f3_94049, NM(1206), SITE(146884)); truthy(t231950) ? t231950 : Value(0.0); }); set(self, NM(1206), t231951, SITE(146885)); t231951; });
(void)({ const Value t231952 = global(NM(50), SITE(146886)); ({ const Value t231953[] = {p_94053, G.REST2_4290}; invoke(t231952, NM(427), SITE(146887), t231953, uint32_t(2)); }); });
if (truthy(c2_94052)) {
{
if (!equal(get(self, NM(56), SITE(146888)), TX(2633))) {
{
(void)({ const Value t231954 = TX(2633); set(self, NM(56), t231954, SITE(146889)); t231954; });
(void)({ const Value t231955 = get(c2_94052, NM(106), SITE(146890)); set(self, NM(106), t231955, SITE(146891)); t231955; });
(void)({ const double t231956 = (less(get(f3_94049, NM(1122), SITE(146893)), Value(0.0), 1) ? (less(element(get(c2_94052, NM(106), SITE(146892)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1122), Value(t231956), SITE(146894)); t231956; });
}
}
if ((less(get(f3_94049, NM(1122), SITE(146895)), Value(0.0), 1) && !truthy(get(self, NM(1122), SITE(146896))))) {
(void)({ const double t231957 = (less(element(get(c2_94052, NM(106), SITE(146897)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1122), Value(t231957), SITE(146898)); t231957; });
}
(void)({ const Value t231958 = get(c2_94052, NM(122), SITE(146899)); set(self, NM(122), t231958, SITE(146900)); t231958; });
(void)({ const Value t231959 = get(c2_94052, NM(1307), SITE(146901)); set(self, NM(1307), t231959, SITE(146902)); t231959; });
(void)({ const Value t231960 = c2_94052; set(self, NM(1080), t231960, SITE(146903)); t231960; });
(void)({ const Value t231961 = along3_94050; set(p_94053, NM(366), t231961, SITE(146904)); t231961; });
(void)({ const Value t231963 = ({ const Value t231962 = get(c2_94052, NM(181), SITE(146905)); truthy(t231962) ? t231962 : Value(0.0); }); set(p_94053, NM(1829), t231963, SITE(146906)); t231963; });
(void)({ const Value t231964 = self; ({ const Value t231965[] = {p_94053, get(c2_94052, NM(122), SITE(146907)), get(c2_94052, NM(1307), SITE(146908)), Value((-num(get(ps_94055, NM(645), SITE(146909))))), ({ const Value t231966 = get(ps_94055, NM(3417), SITE(146910)); truthy(t231966) ? t231966 : Value(0.0); }), ({ const Value t231967 = get(c2_94052, NM(2896), SITE(146911)); truthy(t231967) ? t231967 : Value(0.0); })}; invoke(t231964, NM(632), SITE(146912), t231965, uint32_t(6)); }); });
(void)({ const bool t231969 = (truthy(({ const bool t231968 = bike2_94056; !t231968 ? Value(t231968) : get(c2_94052, NM(1948), SITE(146917)); })) ? less(get(c2_94052, NM(122), SITE(146913)), Value(1.5), 1) : (less(lengthOf(get(f3_94049, NM(129), SITE(146914)), SITE(146915)), Value(0.0), 1) || less(get(c2_94052, NM(122), SITE(146916)), Value(3.2), 1))); set(self, NM(479), Value(t231969), SITE(146918)); t231969; });
return undefined;
}
}
(void)({ const Value t231970 = null; set(self, NM(1080), t231970, SITE(146919)); t231970; });
Value w_94057 = ({ const Value t231971 = get(ps_94055, NM(1087), SITE(146920)); truthy(t231971) ? t231971 : Value(0.0); });
if (less(w_94057, Value(0.003), 1)) {
(void)({ const Value t231972 = self; ({ const Value t231973[] = {p_94053, w_94057, get(C5_94054, NM(555), SITE(146921))}; invoke(t231972, NM(639), SITE(146922), t231973, uint32_t(3)); }); });
}
if (truthy(({ const Value t231974 = get(f3_94049, NM(2071), SITE(146923)); !truthy(t231974) ? t231974 : Value(less(get(f3_94049, NM(167), SITE(146924)), Value(2.0), 1)); }))) {
{
Value b_94059 = get(f3_94049, NM(2071), SITE(146925)); double a2_94060 = ({ double t231976 = (0.055 * num(({ const Value t231975[] = {Value((num(get(f3_94049, NM(167), SITE(146926))) / 28.0))}; call(G.clamp19_4282, undefined, t231975, uint32_t(1)); }))); (t231976 * std::exp(((-num(get(b_94059, NM(122), SITE(146927)))) * 1.0))); }); double q2_94061 = (({ Value t231977 = get(b_94059, NM(122), SITE(146928)); (num(t231977) * G.TAU63_4285); }) * 1.05);
(void)({ const double t231978 = (a2_94060 * std::sin(q2_94061)); set(p_94053, NM(602), Value(t231978), SITE(146929)); t231978; });
(void)({ const double t231979 = ((((-1.9) * a2_94060) * std::sin((q2_94061 - 0.9))) - (((1.9 * a2_94060) * std::sin(0.9)) * std::exp(((-num(get(b_94059, NM(122), SITE(146930)))) * 3.0)))); set(p_94053, NM(84), Value(t231979), SITE(146931)); t231979; });
(void)({ const double t231981 = ((num(({ const Value t231980 = get(ps_94055, NM(3418), SITE(146932)); truthy(t231980) ? t231980 : Value(0.0); })) * 0.5) + ((a2_94060 * 0.5) * std::sin((q2_94061 + 0.6)))); set(p_94053, NM(544), Value(t231981), SITE(146933)); t231981; });
(void)({ const Value t231982 = p_94053; const Value t231984 = get(t231982, NM(635), SITE(146934)); const double t231985 = (num(t231984) - (num(({ const Value t231986 = get(ps_94055, NM(3418), SITE(146935)); truthy(t231986) ? t231986 : Value(0.0); })) * 0.5)); set(t231982, NM(635), Value(t231985), SITE(146936)); t231985; });
(void)({ const Value t231987 = TX(6746); set(self, NM(56), t231987, SITE(146937)); t231987; });
(void)({ const Value t231988 = get(b_94059, NM(122), SITE(146938)); set(self, NM(122), t231988, SITE(146939)); t231988; });
}
} else {
{
(void)({ const Value t231989 = (truthy(get(f3_94049, NM(2021), SITE(146941))) ? TX(1110) : (truthy(get(f3_94049, NM(82), SITE(146940))) ? TX(13768) : TX(2))); set(self, NM(56), t231989, SITE(146942)); t231989; });
(void)({ const Value t231990 = (truthy(get(f3_94049, NM(2021), SITE(146948))) ? get(get(f3_94049, NM(2021), SITE(146943)), NM(122), SITE(146944)) : (truthy(get(f3_94049, NM(82), SITE(146947))) ? get(get(f3_94049, NM(82), SITE(146945)), NM(122), SITE(146946)) : Value((-1.0)))); set(self, NM(122), t231990, SITE(146949)); t231990; });
}
}
Value M7_94058 = ({ const Value t231992 = self; Value t231991 = get(t231992, NM(1615), SITE(146950)); if (!truthy(t231991)) { t231991 = construct(G.Loose_3486, nullptr, uint32_t(0)); set(t231992, NM(1615), t231991, SITE(146951)); } t231991; });
if (truthy(({ const Value t231996 = ({ const Value t231995 = ({ const Value t231994 = ({ const Value t231993 = get(f3_94049, NM(82), SITE(146952)); !truthy(t231993) ? t231993 : Value(equal(get(get(f3_94049, NM(82), SITE(146953)), NM(1019), SITE(146954)), Value(2.0))); }); !truthy(t231994) ? t231994 : Value(!truthy(get(get(f3_94049, NM(82), SITE(146955)), NM(3450), SITE(146956)))); }); !truthy(t231995) ? t231995 : Value(less(get(get(f3_94049, NM(82), SITE(146957)), NM(122), SITE(146958)), Value(3.0), 0)); }); !truthy(t231996) ? t231996 : Value(less(get(f3_94049, NM(167), SITE(146959)), Value(1.5), 1)); }))) {
{ Value i_94062 = ({ const Value t231998 = M7_94058; ({ const Value t231999[] = {Value(0.0), Value((60.0 * num(({ const Value t232000[] = {Value((num(get(f3_94049, NM(167), SITE(146960))) / 20.0))}; call(G.clamp19_4282, undefined, t232000, uint32_t(1)); })))), dt_94051}; invoke(t231998, NM(2797), SITE(146961), t231999, uint32_t(3)); }); });
for (; truthy(({ const double t232001 = num(i_94062); i_94062 = Value((t232001 - 1.0)); t232001; })); ) {
(void)({ const Value t232002 = M7_94058; ({ const Value t232003[] = {Value(({ double t232006 = (num(get(f3_94049, NM(222), SITE(146962))) - 0.2); (t232006 - (num(({ const Value t232004[] = {({ Value t232005 = get(M7_94058, NM(3156), SITE(146963)); add(t232005, i_94062); })}; call(G.rand_4288, undefined, t232004, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t232009 = get(f3_94049, NM(167), SITE(146964)); (num(t232009) * (0.55 + (0.4 * num(({ const Value t232007[] = {({ double t232008 = (num(get(M7_94058, NM(3156), SITE(146965))) * 3.0); add(Value(t232008), i_94062); })}; call(G.rand_4288, undefined, t232007, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t232010[] = {({ double t232011 = (num(get(M7_94058, NM(3156), SITE(146966))) * 7.0); add(Value(t232011), i_94062); })}; call(G.rand_4288, undefined, t232010, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t232012[] = {({ double t232013 = (num(get(M7_94058, NM(3156), SITE(146967))) * 5.0); add(Value(t232013), i_94062); })}; call(G.rand_4288, undefined, t232012, uint32_t(1)); })))))}; invoke(t232002, NM(3164), SITE(146968), t232003, uint32_t(5)); }); });
} }
}
(void)({ const double t232014 = 0.0; set(M7_94058, NM(273), Value(t232014), SITE(146969)); t232014; });
(void)({ const Value t232015 = get(f3_94049, NM(3159), SITE(146970)); set(M7_94058, NM(3159), t232015, SITE(146971)); t232015; });
(void)({ const Value t232016 = M7_94058; ({ const Value t232017[] = {dt_94051}; invoke(t232016, NM(2504), SITE(146972), t232017, uint32_t(1)); }); });
(void)({ const double t232018 = 0.0; set(self, NM(1307), Value(t232018), SITE(146973)); t232018; });
(void)({ const bool t232019 = false; set(self, NM(479), Value(t232019), SITE(146974)); t232019; });
return undefined;
}
// rename 141988
Value w16235(const Call& c) { (void)c; Value self = c.self;    Value name_94959 = c[0]; 
Value n3_94960 = ({ const Value t234497 = ({ const Value t234496 = ({ const Value t234495 = name_94959; truthy(t234495) ? t234495 : TX(2); }); invoke(t234496, NM(1056), SITE(149356), nullptr, uint32_t(0)); }); ({ const Value t234498[] = {Value(0.0), Value(18.0)}; invoke(t234497, NM(211), SITE(149357), t234498, uint32_t(2)); }); });
if (truthy(n3_94960)) {
{
(void)({ const Value t234499 = n3_94960; set(get(self, NM(939), SITE(149358)), NM(64), t234499, SITE(149359)); t234499; });
(void)({ const Value t234500 = self; invoke(t234500, NM(31), SITE(149360), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(939), SITE(149361)), NM(64), SITE(149362));
}
// paste 142007
Value w16240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_94965 = c[0]; 
Value o_94966 = undefined;
{ try {
(void)(o_94966 = ({ const Value t234525 = global(NM(2599), SITE(149389)); ({ const Value t234526[] = {text2_94965}; invoke(t234525, NM(3541), SITE(149390), t234526, uint32_t(1)); }); }));
}
 catch (Thrown& t234524) { (void)t234524; 
return Value(false);
} }
if (((!equal(({ Value t234528; t234528 = ({ const Value t234529 = o_94966; if (t234529.none()) goto L234527; get(t234529, NM(3527), SITE(149391)); }); L234527: t234528; }), TX(13826)) || !truthy(get(o_94966, NM(629), SITE(149392)))) || !equal(Value(kindOf(get(o_94966, NM(629), SITE(149393)))), TX(98)))) {
return Value(false);
}
double id_94967 = ({ const Value t234530 = G.D7_4338; const double t234532 = num(get(t234530, NM(494), SITE(149394))); const double t234533 = (t234532 + 1.0); set(t234530, NM(494), Value(t234533), SITE(149395)); t234532; });
for (Walk t234534(({ const Value t234536 = global(NM(50), SITE(149396)); ({ const Value t234537[] = {get(o_94966, NM(629), SITE(149397))}; invoke(t234536, NM(51), SITE(149398), t234537, uint32_t(1)); }); })); t234534.next();) { const Value t234535 = listOf(t234534.now()); Value k_94968 = element(t234535, 0.0); Value v_94969 = element(t234535, 1.0);
if (truthy(({ const bool t234540 = equal(Value(kindOf(v_94969)), TX(100)); !t234540 ? Value(t234540) : ({ const Value t234538 = regex(TX(13827), ""); ({ const Value t234539[] = {k_94968}; invoke(t234538, NM(210), SITE(149399), t234539, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t234542 = global(NM(2599), SITE(149400)); ({ const Value t234543[] = {v_94969}; invoke(t234542, NM(3541), SITE(149401), t234543, uint32_t(1)); }); });
}
 catch (Thrown& t234541) { (void)t234541; 
continue;
} }
(void)({ const Value t234544 = global(NM(3539), SITE(149402)); ({ const Value t234545[] = {add(({ const Value t234546[] = {Value(id_94967)}; call(G.pre_4334, undefined, t234546, uint32_t(1)); }), k_94968), v_94969}; invoke(t234544, NM(3542), SITE(149403), t234545, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234547 = get(G.D7_4338, NM(74), SITE(149404)); ({ const Value t234548[] = {made(SHAPE(2255), {Value(id_94967), ({ const Value t234550 = Value(toStr(({ const Value t234549 = get(o_94966, NM(64), SITE(149405)); truthy(t234549) ? t234549 : TX(13828); }))); ({ const Value t234551[] = {Value(0.0), Value(18.0)}; invoke(t234550, NM(211), SITE(149406), t234551, uint32_t(2)); }); }), ({ const Value t234552 = global(NM(511), SITE(149407)); invoke(t234552, NM(939), SITE(149408), nullptr, uint32_t(0)); })})}; invoke(t234547, NM(2), SITE(149409), t234548, uint32_t(1)); }); });
(void)({ const double t234553 = id_94967; set(G.D7_4338, NM(939), Value(t234553), SITE(149410)); t234553; });
(void)({ const Value t234554 = self; invoke(t234554, NM(31), SITE(149411), nullptr, uint32_t(0)); });
return Value(true);
}
// function 142261
Value w16270(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95030 = c.fn->held_()[0];  Value b2_95047 = c[0]; 
return ({ Value t234851 = get(b2_95047, NM(3546), SITE(149730)); double t234852 = num(get(get(b2_95047, NM(2362), SITE(149731)), NM(110), SITE(149732))); f4759(t234851, Value(t234852), made(SHAPE(686), {Value(17.0), (equal(Value(num(get(get(b2_95047, NM(2362), SITE(149734)), NM(110), SITE(149735)))), i_95030) ? get(G.C_30, NM(37), SITE(149733)) : TX(13806))})); });
}
// refresh 142434
Value w16296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_95122 = ({ const Value t235075 = self; invoke(t235075, NM(930), SITE(149990), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(790), SITE(149991)))) {
(void)({ const Value t235076 = get(self, NM(481), SITE(149992)); ({ const Value t235077[] = {car3_95122, get(car3_95122, NM(1923), SITE(149993)), get(car3_95122, NM(2312), SITE(149994))}; invoke(t235076, NM(179), SITE(149995), t235077, uint32_t(3)); }); });
}
(void)({ const Value t235078 = self; invoke(t235078, NM(2510), SITE(149996), nullptr, uint32_t(0)); });
(void)({ const Value t235079 = self; invoke(t235079, NM(3564), SITE(149997), nullptr, uint32_t(0)); });
return undefined;
}
// here 142769
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235223 = ({ const Value t235222 = ({ const Value t235221 = self; invoke(t235221, NM(3593), SITE(150131), nullptr, uint32_t(0)); }); !truthy(t235222) ? t235222 : Value(equal(get(self, NM(1019), SITE(150132)), TX(38))); }); !truthy(t235223) ? t235223 : Value(less(get(self, NM(3580), SITE(150133)), Value(0.0), 1)); });
}
// function 142786
Value w16326(const Call& c) { (void)c;   const Value stay_95192 = c.fn->held_()[0];  const Value t235383 = listOf(c[0]); Value k2_95195 = element(t235383, 0.0); 
return ({ const Value t235384 = stay_95192; ({ const Value t235385[] = {k2_95195}; invoke(t235384, NM(57), SITE(150256), t235385, uint32_t(1)); }); });
}
// count 142929
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(939), SITE(150257)), NM(3609), SITE(150258)))) {
{
(void)({ const bool t235386 = true; set(get(self, NM(939), SITE(150259)), NM(3609), Value(t235386), SITE(150260)); t235386; });
({ const Value t235387 = self; const Value t235389 = get(t235387, NM(336), SITE(150261)); const double t235390 = (num(t235389) + 1.0); set(t235387, NM(336), Value(t235390), SITE(150262)); t235390; });
}
}
return undefined;
}
// function 143074
Value w16337(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_95223 = c[0]; 
return ({ const Value t235576 = get(v_95223, NM(208), SITE(150434)); !truthy(t235576) ? t235576 : Value((({ Value t235575 = get(self, NM(122), SITE(150435)); (num(t235575) - num(get(v_95223, NM(100), SITE(150436)))); }) < 1.6)); });
}
// unhurt 143109
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235615 = c[0]; if (t235615.undef()) t235615 = Value(object()); const Value t235616 = t235615; needObject(t235616); Value t235617 = get(t235616, NM(3469), SITE(150472)); if (t235617.undef()) t235617 = Value(false); Value hurt_95230 = t235617; Value t235618 = get(t235616, NM(1125), SITE(150473)); if (t235618.undef()) t235618 = Value(false); Value seen2_95231 = t235618; 
Value n3_95232 = get(self, NM(939), SITE(150474));
if (truthy(({ const Value t235619 = hurt_95230; truthy(t235619) ? t235619 : get(n3_95232, NM(2048), SITE(150475)); }))) {
return undefined;
}
if (truthy(({ const Value t235622 = get(n3_95232, NM(858), SITE(150476)); !truthy(t235622) ? t235622 : Value(({ double t235621 = ({ Value t235620 = get(self, NM(122), SITE(150477)); (num(t235620) - num(get(n3_95232, NM(858), SITE(150478)))); }); (t235621 < G.CALM4_4379); })); }))) {
{
(void)({ const Value t235624 = n3_95232; Value t235623 = get(t235624, NM(3612), SITE(150479)); if (t235623.none()) { t235623 = ({ Value t235627 = add(({ Value t235625 = get(n3_95232, NM(858), SITE(150481)); add(t235625, Value(G.CALM4_4379)); }), Value(0.1)); add(t235627, Value((0.6 * num(({ const Value t235626 = self; invoke(t235626, NM(1269), SITE(150482), nullptr, uint32_t(0)); }))))); }); set(t235624, NM(3612), t235623, SITE(150480)); } t235623; });
return undefined;
}
}
(void)({ const Value t235628 = null; set(n3_95232, NM(3612), t235628, SITE(150483)); t235628; });
Value bad_95233 = ({ const Value t235630 = ({ const bool t235629 = less(get(self, NM(2138), SITE(150484)), Value(0.0), 1); t235629 ? Value(t235629) : get(n3_95232, NM(954), SITE(150485)); }); truthy(t235630) ? t235630 : get(n3_95232, NM(1206), SITE(150486)); });
(void)({ const bool t235631 = true; set(n3_95232, NM(2048), Value(t235631), SITE(150487)); t235631; });
(void)({ const Value t235632 = null; set(n3_95232, NM(3613), t235632, SITE(150488)); t235632; });
Value was_95234 = get(self, NM(2138), SITE(150489));
(void)({ const double t235633 = 0.0; set(self, NM(2138), Value(t235633), SITE(150490)); t235633; });
(void)({ const Value t235634 = self; ({ const Value t235635[] = {Value(0.35)}; invoke(t235634, NM(3348), SITE(150491), t235635, uint32_t(1)); }); });
if (!truthy(bad_95233)) {
return ({ const Value t235636 = self; ({ const Value t235637[] = {Value(0.4), Value(1.0), TX(974), made(SHAPE(2265), {Value(0.2)})}; invoke(t235636, NM(3597), SITE(150492), t235637, uint32_t(4)); }); });
}
(void)({ const Value t235638 = self; ({ const Value t235639[] = {Value((truthy(({ const Value t235640 = was_95234; truthy(t235640) ? t235640 : get(n3_95232, NM(858), SITE(150493)); })) ? 3.0 : 2.0)), listed({TX(13988), TX(974), TX(13988)}), made(SHAPE(2270), {Value(0.8), Value(0.3)})}; invoke(t235638, NM(2768), SITE(150494), t235639, uint32_t(3)); }); });
if (truthy(({ const Value t235641 = get(n3_95232, NM(858), SITE(150495)); truthy(t235641) ? t235641 : get(n3_95232, NM(1206), SITE(150496)); }))) {
(void)({ const Value t235642 = self; ({ const Value t235643[] = {Value(0.8), Value(3.0), TX(13989), made(SHAPE(2267), {add(Value(0.8), ({ const Value t235644 = self; invoke(t235644, NM(1269), SITE(150497), nullptr, uint32_t(0)); }))})}; invoke(t235642, NM(3597), SITE(150498), t235643, uint32_t(4)); }); });
}
(void)({ const Value t235645 = self; ({ const Value t235646[] = {Value(0.7), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2270), {Value(0.7), Value(2.2)})}; invoke(t235645, NM(3597), SITE(150499), t235646, uint32_t(4)); }); });
(void)({ const Value t235647 = self; ({ const Value t235648[] = {Value((0.25 + (num(get(self, NM(1041), SITE(150500))) * 0.5))), Value(2.0), listed({TX(1220), TX(13974)}), made(SHAPE(2267), {Value(3.4)})}; invoke(t235647, NM(3597), SITE(150501), t235648, uint32_t(4)); }); });
return undefined;
}
// cue 143356
Value w16371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95340 = c[0]; Value pri_95341 = c[1]; Value late3_95342 = c[2]; Value q2_95343 = c[3]; Value t236068 = c[4]; if (t236068.undef()) t236068 = Value(object()); const Value t236069 = t236068; needObject(t236069); Value t236070 = get(t236069, NM(337), SITE(150874)); if (t236070.undef()) t236070 = Value(0.3); Value far7_95344 = t236070; Value t236071 = get(t236069, NM(741), SITE(150875)); if (t236071.undef()) t236071 = null; Value pan3_95345 = t236071; Value t236072 = get(t236069, NM(250), SITE(150876)); if (t236072.undef()) t236072 = Value(0.0); Value dim12_95346 = t236072; Value t236073 = get(t236069, NM(3598), SITE(150877)); if (t236073.undef()) t236073 = Value(false); Value inHush_95347 = t236073; Value t236074 = get(t236069, NM(2469), SITE(150878)); if (t236074.undef()) t236074 = Value(false); Value layer_95348 = t236074; 
Value many4_95349 = element(({ Value t236075 = G.KIND12_4375; element(t236075, get(c2_95340, NM(2093), SITE(150879))); }), 3.0); Value p_95350 = made(SHAPE(2279), {c2_95340, pri_95341, add(get(self, NM(122), SITE(150880)), late3_95342), q2_95343, far7_95344, ({ const Value t236078 = pan3_95345; !t236078.none() ? t236078 : Value(({ double t236077 = ((num(({ const Value t236076 = self; invoke(t236076, NM(1269), SITE(150881), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t236077 * (truthy(many4_95349) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t236080 = ((num(({ const Value t236079 = self; invoke(t236079, NM(1269), SITE(150882), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t236080 * (truthy(many4_95349) ? 0.03 : 0.05)); }))), Value(({ Value t236085 = ({ Value t236084 = add(element(({ Value t236081 = G.KIND12_4375; element(t236081, get(c2_95340, NM(2093), SITE(150883))); }), 0.0), dim12_95346); add(t236084, Value((truthy(many4_95349) ? ({ double t236082 = ((-7.0) + (7.0 * num(q2_95343))); (t236082 + ((num(get(self, NM(3580), SITE(150884))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t236083 = self; invoke(t236083, NM(1269), SITE(150885), nullptr, uint32_t(0)); })))))); }); (num(t236085) - (num(far7_95344) * 5.0)); })), inHush_95347, layer_95348, Value((truthy(many4_95349) ? ({ double t236087 = (3.5 + (10.0 * num(q2_95343))); (t236087 + (2.0 * num(({ const Value t236086 = self; invoke(t236086, NM(1269), SITE(150886), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t236094 = get(self, NM(458), SITE(150891)); Value t236095 = get(c2_95340, NM(2093), SITE(150892)); ({ const Value t236093 = ({ Value t236092 = ({ Value t236089 = get(p_95350, NM(53), SITE(150887)); add(t236089, element(({ Value t236088 = G.KIND12_4375; element(t236088, get(c2_95340, NM(2093), SITE(150888))); }), 1.0)); }); add(t236092, Value((truthy(many4_95349) ? 0.0 : ({ double t236091 = (6.0 * num(({ const Value t236090 = self; invoke(t236090, NM(1269), SITE(150889), nullptr, uint32_t(0)); }))); (t236091 / num(add(Value(0.3), get(self, NM(3579), SITE(150890))))); })))); }); put(t236094, t236095, t236093); t236093; }); });
(void)({ const Value t236096 = get(self, NM(445), SITE(150893)); ({ const Value t236097[] = {p_95350}; invoke(t236096, NM(2), SITE(150894), t236097, uint32_t(1)); }); });
(void)({ const Value t236098 = self; ({ const Value t236099[] = {get(c2_95340, NM(49), SITE(150895))}; invoke(t236098, NM(1208), SITE(150896), t236099, uint32_t(1)); }); });
return undefined;
}
// eve5 143930
Value w16617(const Call& c) { (void)c;     Value e_95701 = c[0]; 
return Value(({ Value t238083 = ({ Value t238082 = get(e_95701, NM(3665), SITE(152179)); add(t238082, get(e_95701, NM(326), SITE(152180))); }); (num(t238083) * double((less(get(e_95701, NM(102), SITE(152181)), Value(4.0), 1) || less(get(e_95701, NM(102), SITE(152182)), Value(1.0), 0)))); }));
}
// function 144076
Value w16701(const Call& c) { (void)c;     Value e_95791 = c[0]; 
return Value(({ double t238554 = ({ double t238553 = ({ Value t238550 = ({ const Value t238546 = e_95791; ({ const Value t238547[] = {TX(88), TX(1903), TX(1746)}; invoke(t238546, NM(53), SITE(152412), t238547, uint32_t(3)); }); }); (num(t238550) * (truthy(({ const Value t238548 = e_95791; ({ const Value t238549[] = {TX(1743)}; invoke(t238548, NM(53), SITE(152413), t238549, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238553 * num(({ const Value t238551 = e_95791; ({ const Value t238552[] = {Value(1.0), Value(6.0)}; invoke(t238551, NM(377), SITE(152414), t238552, uint32_t(2)); }); }))); }); (t238554 * (truthy(get(e_95791, NM(3093), SITE(152415))) ? 0.9 : 1.1)); }));
}
// function 145841
Value w16980(const Call& c) { (void)c;   const Value c2_96616 = c.fn->held_()[0]; Box* r_96617 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_96656 = c[0]; Value n3_96657 = c[1]; 
double y_96658 = 0.0; double a2_96659 = 0.0;
double p_96660 = (34.0 / num(get(c2_96616, NM(3746), SITE(155410))));
{ double i_96661 = 0.0;
for (; less(Value(i_96661), n3_96657, 0); (i_96661 = (i_96661 + 1.0))) {
{
if ((((f16974(r_96617) * 0.5) + 0.5) < p_96660)) {
(void)(a2_96659 = ({ double t241959 = a2_96659; (t241959 + (0.12 / (0.06 + std::fabs(f16974(r_96617))))); }));
}
(void)(a2_96659 = ({ double t241960 = a2_96659; (t241960 * (1.0 - (260.0 / num(get(c2_96616, NM(3746), SITE(155411)))))); }));
(void)(y_96658 = ({ double t241961 = f16974(r_96617); (t241961 * Jmin(a2_96659, 1.6)); }));
(void)({ double t241963 = i_96661; ({ const double t241962 = (0.3 * y_96658); put(x_96656, Value(t241963), Value(t241962)); t241962; }); });
}
} }
return undefined;
}
// air 146030
Value w16998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t242191; t242191 = ({ const Value t242192 = get(self, NM(74), SITE(155649)); if (t242192.none()) goto L242190; lengthOf(t242192, SITE(155650)); }); L242190: t242191; }))) {
return null;
}
double t_96720 = ({ Value t242195 = ({ Value t242194 = ({ const Value t242193 = self; invoke(t242193, NM(1999), SITE(155651), nullptr, uint32_t(0)); }); add(t242194, get(self, NM(106), SITE(155652))); }); Jmod(num(t242195), num(get(self, NM(270), SITE(155653)))); }); Value q2_96721 = ({ const Value t242196 = get(self, NM(74), SITE(155654)); ({ const Value t242197[] = {Value(function(w16999, "", 1, {Value(t_96720)}, 2))}; invoke(t242196, NM(1713), SITE(155655), t242197, uint32_t(1)); }); });
return made(SHAPE(2350), {q2_96721, Value(({ double t242198 = (t_96720 - num(get(q2_96721, NM(53), SITE(155656)))); (t242198 - G.GAP3_4440); }))});
}
// function 146397
Value w17062(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_96912 = c.fn->held_()[0];  Value c2_96933 = c[0]; 
return ({ const Value t242823 = self; ({ const Value t242824[] = {({ Value t242825 = add(who4_96912, TX(197)); add(t242825, get(c2_96933, NM(64), SITE(156152))); })}; invoke(t242823, NM(2750), SITE(156153), t242824, uint32_t(1)); }); });
}
// function 146405
Value w17068(const Call& c) { (void)c;     Value a2_96940 = c[0]; Value b_96941 = c[1]; 
return Value((num(b_96941) - num(a2_96940)));
}
// constructor 147800
Value w17198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_97564 = c[0]; 
(void)({ const Value t244752 = tour2_97564; set(self, NM(3520), t244752, SITE(157755)); t244752; });
(void)({ const double t244753 = 0.0; set(self, NM(123), Value(t244753), SITE(157756)); t244753; });
(void)({ const Value t244754 = null; set(self, NM(120), t244754, SITE(157757)); t244754; });
(void)({ const Value t244755 = construct(G.Lamp_1677, nullptr, uint32_t(0)); set(self, NM(257), t244755, SITE(157758)); t244755; });
(void)({ const double t244756 = 0.0; set(self, NM(115), Value(t244756), SITE(157759)); t244756; });
(void)({ const Value t244757 = null; set(self, NM(322), t244757, SITE(157760)); t244757; });
(void)({ const bool t244758 = true; set(self, NM(1161), Value(t244758), SITE(157761)); t244758; });
(void)({ const double t244759 = 1.0; set(self, NM(2823), Value(t244759), SITE(157762)); t244759; });
return self;
}
// glow 148634
Value w17313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t246225 = get(self, NM(988), SITE(159004)); needObject(t246225); Value c2_98207 = get(t246225, NM(128), SITE(159005)); Value lit6_98208 = get(t246225, NM(204), SITE(159006)); Value thick_98209 = get(t246225, NM(1000), SITE(159007));
if (truthy(({ const bool t246229 = less(lit6_98208, Value(0.04), 0); t246229 ? Value(t246229) : ({ Value t246227; t246227 = ({ const Value t246228 = get(get(self, NM(988), SITE(159008)), NM(1746), SITE(159009)); if (t246228.none()) goto L246226; get(t246228, NM(249), SITE(159010)); }); L246226: t246227; }); }))) {
return undefined;
}
double h4_98210 = Jmin(1.0, (0.35 + (num(thick_98209) * 2.5)));
for (Walk t246230(({ const Value t246232 = get(self, NM(3780), SITE(159011)); truthy(t246232) ? t246232 : Value(array()); })); t246230.next();) { const Value t246231 = listOf(t246230.now()); Value x_98211 = element(t246231, 0.0); Value y_98212 = element(t246231, 1.0); Value e_98213 = element(t246231, 2.0);
{
(void)({ Value t246235 = add(y_98212, Value(1.0)); double t246236 = (13.0 + (24.0 * num(thick_98209))); double t246237 = (11.0 + (20.0 * num(thick_98209))); Value t246238 = (truthy(e_98213) ? ({ const Value t246233 = get(e_98213, NM(128), SITE(159012)); ({ const Value t246234[] = {Value(function(w17314, "", 1, {}, 2))}; invoke(t246233, NM(16), SITE(159013), t246234, uint32_t(1)); }); }) : G.LAMP5_4482); f1760(c2_98207, x_98211, t246235, Value(t246236), Value(t246237), t246238, Value(((0.5 * num(lit6_98208)) * h4_98210))); });
(void)({ const Value t246240 = ({ const Value t246239[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_98208}; call(G.css2_1628, undefined, t246239, uint32_t(2)); }); set(c2_98207, NM(25), t246240, SITE(159014)); t246240; });
(void)({ const Value t246241 = c2_98207; ({ const Value t246242[] = {Value((num(x_98211) - 4.0)), Value((num(y_98212) - 1.0)), Value(8.0), Value(2.0)}; invoke(t246241, NM(44), SITE(159015), t246242, uint32_t(4)); }); });
}
}
return undefined;
}
// function 150021
Value w17443(const Call& c) { (void)c;   const Value C5_98784 = c.fn->held_()[0];  Value g2_98789 = c[0]; 
return Value(({ Value t248469 = element(g2_98789, 0.0); equal(t248469, get(C5_98784, NM(89), SITE(161730))); }));
}
// function 150614
Value w17508(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_98998 = c[0]; 
return ({ const Value t248984 = self; ({ const Value t248985[] = {c2_98998}; invoke(t248984, NM(64), SITE(162099), t248985, uint32_t(1)); }); });
}
// function 150671
Value w17520(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_99025 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_99027 = c[0]; Value i_99028 = c[1]; 
if (truthy(({ const Value t249135 = get(b_99027, NM(3819), SITE(162237)); truthy(t249135) ? t249135 : Value(({ Value t249134 = get(b_99027, NM(495), SITE(162238)); less(t249134, Value(G.ON_4559), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(88), SITE(162239)), NM(96), SITE(162240)), i_99028))) {
(void)({ Value t249136 = hit2_99025->v; if (!truthy(t249136)) { t249136 = add(TX(572), i_99028); hit2_99025->v = t249136; } t249136; });
}
}
} else {
(void)({ const bool t249137 = false; put(get(get(self, NM(88), SITE(162241)), NM(96), SITE(162242)), i_99028, Value(t249137)); t249137; });
}
return undefined;
}
// act 151863
Value w17651(const Call& c) { (void)c;     Value x_99213 = c[0]; 
(void)({ Value t249427 = get(x_99213, NM(181), SITE(162545)); ({ const double t249426 = ({ const double t249425 = 1.0; set(get(x_99213, NM(181), SITE(162543)), NM(1986), Value(t249425), SITE(162544)); t249425; }); set(t249427, NM(2001), Value(t249426), SITE(162546)); t249426; }); });
return undefined;
}
// by2 152781
Value w17866(const Call& c) { Globals& G = *now_; (void)c;     Value i_99453 = c[0]; Value bike2_99454 = c[1]; Value other2_99455 = c[2]; 
return (truthy(({ const Value t249647[] = {i_99453}; call(G.bikey_4629, undefined, t249647, uint32_t(1)); })) ? bike2_99454 : other2_99455);
}
// short 153239
Value w17980(const Call& c) { (void)c;     Value n3_99668 = c[0]; 
return ({ const Value t250069 = ({ const Value t250065 = ({ const Value t250063 = ({ const Value t250062 = n3_99668; truthy(t250062) ? t250062 : TX(2); }); ({ const Value t250064[] = {TX(197)}; invoke(t250063, NM(20), SITE(163129), t250064, uint32_t(1)); }); }); ({ const Value t250066[] = {Value(0.0), Value((truthy(({ const Value t250067 = regex(TX(15369), ""); ({ const Value t250068[] = {n3_99668}; invoke(t250067, NM(210), SITE(163130), t250068, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t250065, NM(211), SITE(163131), t250066, uint32_t(2)); }); }); ({ const Value t250070[] = {TX(197)}; invoke(t250069, NM(17), SITE(163132), t250070, uint32_t(1)); }); });
}
// ok 153599
Value w18024(const Call& c) { (void)c;      
return Value(true);
}
// title 153603
Value w18039(const Call& c) { (void)c;      
return TX(15396);
}
// function 153765
Value w18111(const Call& c) { (void)c;   const Value id_99800 = c.fn->held_()[0];  Value x_99802 = c[0]; 
return Value(({ Value t250309 = get(x_99802, NM(49), SITE(163346)); equal(t250309, Value(num(id_99800))); }));
}
// function 153770
Value w18113(const Call& c) { (void)c;     Value x_99804 = c[0]; 
return get(x_99804, NM(181), SITE(163349));
}
// repay 154140
Value w18156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99961 = c[0]; Value v_99962 = c[1]; 
(void)({ const Value t250936[] = {s2_99961}; call(G.free2_4792, undefined, t250936, uint32_t(1)); });
(void)({ const Value t250937[] = {get(s2_99961, NM(1960), SITE(163768)), TX(15529)}; call(G.need2_4791, undefined, t250937, uint32_t(2)); });
(void)(v_99962 = Value(({ double t250938 = num(v_99962); Jmin(t250938, std::ceil(num(get(get(s2_99961, NM(1960), SITE(163769)), NM(12), SITE(163770))))); })));
(void)({ const Value t250939[] = {s2_99961, v_99962}; call(G.cash_4794, undefined, t250939, uint32_t(2)); });
(void)f4981(s2_99961, Value((-num(v_99962))), TX(3023));
(void)({ const Value t250940 = get(s2_99961, NM(1960), SITE(163771)); const Value t250942 = get(t250940, NM(12), SITE(163772)); const double t250943 = (num(t250942) - num(v_99962)); set(t250940, NM(12), Value(t250943), SITE(163773)); t250943; });
if (less(get(get(s2_99961, NM(1960), SITE(163774)), NM(12), SITE(163775)), Value(0.0), 2)) {
{
(void)({ const Value t250944 = null; set(s2_99961, NM(1960), t250944, SITE(163776)); t250944; });
(void)({ const Value t250945[] = {s2_99961, TX(15530), TX(2786)}; call(G.note_4681, undefined, t250945, uint32_t(3)); });
}
}
return undefined;
}
// function 154155
Value w18159(const Call& c) { (void)c;     Value x_99966 = c[0]; Value y_99967 = c[1]; 
return Value(({ double t250967 = f4985(x_99966); (t250967 - f4985(y_99967)); }));
}
// guestFor 154659
Value w18228(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100121 = c[0]; 
Value l_100122 = ({ Arr* t251540 = array(4); t251540->push(Value(23.0)); t251540->push(Value(5.0)); t251540->push(Value(8.0)); spread(t251540, ({ const Value t251544 = ({ Arr* t251541 = array(2); spread(t251541, ({ const Value t251542 = G.GROUPC_4819; ({ const Value t251543[] = {Value(1.0)}; invoke(t251542, NM(211), SITE(164288), t251543, uint32_t(1)); }); })); t251541->push(Value(44.0)); Value{t251541}; }); ({ const Value t251545[] = {Value(function(w18229, "", 1, {}, 2))}; invoke(t251544, NM(52), SITE(164289), t251545, uint32_t(1)); }); })); Value{t251540}; });
return ({ const Value t251549 = element(l_100122, double(i32(({ Value t251548 = ({ Value t251547 = ({ Value t251546 = get(s2_100121, NM(106), SITE(164290)); add(t251546, Value((num(get(s2_100121, NM(395), SITE(164291))) * 2.0))); }); add(t251547, Value((less(get(s2_100121, NM(1901), SITE(164292)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t251548), num(lengthOf(l_100122, SITE(164293)))); })) | i32(0.0))); !t251549.none() ? t251549 : Value(23.0); });
}
// partsText 154697
Value w18233(const Call& c) { Globals& G = *now_; (void)c;     Value l_100130 = c[0]; 
return (less(lengthOf(l_100130, SITE(164313)), Value(1.0), 1) ? ({ const Value t251569[] = {({ const Value t251572 = ({ const Value t251570 = l_100130; ({ const Value t251571[] = {Value(function(w18234, "", 1, {}, 2))}; invoke(t251570, NM(16), SITE(164311), t251571, uint32_t(1)); }); }); ({ const Value t251573[] = {TX(2680)}; invoke(t251572, NM(17), SITE(164312), t251573, uint32_t(1)); }); })}; call(G.cap3_4678, undefined, t251569, uint32_t(1)); }) : TX(2));
}
// dials 155535
Value w18252(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100172 = c[0]; Value c2_100173 = c[1]; 
Value l_100174 = ({ const Value t251646[] = {c2_100173}; call(G.tuneLimits_4830, undefined, t251646, uint32_t(1)); }); Value o_100175 = Value(array());
for (Walk t251647(listed({listed({TX(4516), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4939)}), listed({TX(4902), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5058)})})); t251647.next();) { const Value t251648 = listOf(t251647.now()); Value k_100176 = element(t251648, 0.0); Value list5_100177 = element(t251648, 1.0); Value name_100178 = element(t251648, 2.0);
if (({ Value t251649 = element(element(l_100174, k_100176), 1.0); less(t251649, Value((equal(k_100176, TX(4516)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t251650(list5_100177); t251650.next();) { Value v_100179 = t251650.now();
if (!equal(({ const Value t251654 = ({ Value t251652; t251652 = ({ const Value t251653 = get(c2_100173, NM(179), SITE(164383)); if (t251653.none()) goto L251651; element(t251653, k_100176); }); L251651: t251652; }); !t251654.none() ? t251654 : Value((equal(k_100176, TX(4516)) ? 0.0 : 1.0)); }), v_100179)) {
(void)({ const Value t251655 = o_100175; ({ const Value t251656[] = {({ const Value t251657[] = {glue({name_100178, TX(197), ((equal(k_100176, TX(4516)) && !truthy(v_100179)) ? TX(3235) : add(Value(Jround((num(v_100179) * 100.0))), TX(4815)))}), listed({TX(2732), get(c2_100173, NM(49), SITE(164384)), k_100176, v_100179}), made(SHAPE(710), {(equal(k_100176, TX(4516)) ? (less(v_100179, Value(0.2), 1) ? TX(15681) : (truthy(v_100179) ? TX(15682) : TX(2))) : (less(v_100179, Value(1.1), 1) ? TX(15683) : TX(2)))})}; call(G.ch_4861, undefined, t251657, uint32_t(3)); })}; invoke(t251655, NM(2), SITE(164385), t251656, uint32_t(1)); }); });
}
}
}
}
}
return o_100175;
}
// function 155697
Value w18298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100263 = c[0]; 
return ({ const Value t251921[] = {glue({TX(15745), ({ const Value t251922[] = {get(c2_100263, NM(110), SITE(164701))}; call(G.the_4625, undefined, t251922, uint32_t(1)); })}), listed({TX(15746), get(c2_100263, NM(49), SITE(164702))}), made(SHAPE(2495), {Value(G.RUNIN_4667), glue({Value(Jround((800.0 - num(get(c2_100263, NM(1501), SITE(164703)))))), TX(15747)}), Value(1.0)})}; call(G.ch_4861, undefined, t251921, uint32_t(3)); });
}
// function 155746
Value w18307(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100293 = c.fn->held_()[0];  Value q2_100304 = c[0]; 
return Value(Jpow((num(q2_100304) - ({ Value t252233 = ({ const Value t252232[] = {l_100293}; call(G.sum3_4603, undefined, t252232, uint32_t(1)); }); (num(t252233) / num(lengthOf(l_100293, SITE(165038)))); })), 2.0));
}
// road 155758
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100311 = c[0]; Value id_100312 = c[1]; 
Value cars6_100313 = ({ const Value t252247 = get(s2_100311, NM(1391), SITE(165056)); ({ const Value t252248[] = {Value(function(w18312, "", 1, {}, 2))}; invoke(t252247, NM(52), SITE(165057), t252248, uint32_t(1)); }); }); Value c2_100314 = ({ const Value t252256 = ({ const Value t252255 = ({ const Value t252249 = cars6_100313; ({ const Value t252250[] = {Value(function(w18313, "", 1, {id_100312}, 2))}; invoke(t252249, NM(355), SITE(165058), t252250, uint32_t(1)); }); }); truthy(t252255) ? t252255 : element(({ const Value t252253 = ({ const Value t252251 = cars6_100313; ({ const Value t252252[] = {Value(function(w18314, "", 1, {s2_100311}, 2))}; invoke(t252251, NM(52), SITE(165059), t252252, uint32_t(1)); }); }); ({ const Value t252254[] = {Value(function(w18315, "", 2, {}, 2))}; invoke(t252253, NM(67), SITE(165060), t252254, uint32_t(1)); }); }), 0.0); }); truthy(t252256) ? t252256 : element(cars6_100313, 0.0); }); Value g_100315 = Value(array()); Value no_100316 = (truthy(get(s2_100311, NM(1958), SITE(165061))) ? TX(2) : TX(2925)); Value stand8_100317 = (!truthy(c2_100314) ? TX(15891) : (({ Value t252259 = get(c2_100314, NM(924), SITE(165063)); less(t252259, ({ const Value t252258[] = {s2_100311}; call(G.stamp2_4718, undefined, t252258, uint32_t(1)); }), 1); }) ? TX(2866) : (truthy(get(c2_100314, NM(1915), SITE(165062))) ? TX(3295) : (truthy(({ const Value t252257[] = {s2_100311, c2_100314}; call(G.ready6_4716, undefined, t252257, uint32_t(2)); })) ? TX(2) : TX(2945)))));
for (Walk t252260(get(s2_100311, NM(412), SITE(165064))); t252260.next();) { Value j_100326 = t252260.now();
{
Value bulky_100327 = ({ const Value t252266 = ({ const Value t252263 = ({ const bool t252261 = equal(get(j_100326, NM(135), SITE(165065)), TX(2490)); !t252261 ? Value(t252261) : c2_100314; }); !truthy(t252263) ? t252263 : Value(equal(get(({ Value t252262 = G.CARS4_4615; element(t252262, get(c2_100314, NM(110), SITE(165066))); }), NM(56), SITE(165067)), TX(1226))); }); !truthy(t252266) ? t252266 : ({ const Value t252264 = G.LOADS2_4759; ({ const Value t252265[] = {get(j_100326, NM(85), SITE(165068))}; invoke(t252264, NM(277), SITE(165069), t252265, uint32_t(1)); }); }); });
(void)({ const Value t252267 = g_100315; ({ const Value t252268[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(2516), {({ const Value t252269[] = {j_100326}; call(G.jobName_4765, undefined, t252269, uint32_t(1)); }), (equal(get(j_100326, NM(135), SITE(165071)), TX(2525)) ? Value(0.0) : ({ Value t252271; t252271 = ({ const Value t252272 = c2_100314; if (t252272.none()) goto L252270; get(t252272, NM(49), SITE(165070)); }); L252270: t252271; })), get(j_100326, NM(49), SITE(165072)), get(j_100326, NM(863), SITE(165073)), Value(1.0), Value(false), glue({({ const Value t252273[] = {get(j_100326, NM(2060), SITE(165074))}; call(G.kms_4859, undefined, t252273, uint32_t(1)); }), TX(15892), ({ const Value t252274[] = {get(j_100326, NM(1501), SITE(165075))}; call(G.kms_4859, undefined, t252274, uint32_t(1)); }), TX(15893), (equal(get(j_100326, NM(135), SITE(165078)), TX(2525)) ? glue({TX(15894), ({ const Value t252275[] = {get(get(j_100326, NM(930), SITE(165076)), NM(2028), SITE(165077))}; call(G.money_4604, undefined, t252275, uint32_t(1)); }), TX(15895)}) : TX(15896))}), ({ const Value t252277 = no_100316; truthy(t252277) ? t252277 : (equal(get(j_100326, NM(135), SITE(165079)), TX(2525)) ? TX(2) : ({ const Value t252276 = stand8_100317; truthy(t252276) ? t252276 : (truthy(bulky_100327) ? TX(15897) : TX(2)); })); })})})})}; invoke(t252267, NM(2), SITE(165080), t252268, uint32_t(1)); }); });
}
}
Value doit_100318 = ({ const Value t252280 = ({ const Value t252278 = g_100315; ({ const Value t252279[] = {Value(function(w18316, "", 1, {}, 2))}; invoke(t252278, NM(16), SITE(165081), t252279, uint32_t(1)); }); }); ({ const Value t252281[] = {Value(function(w18317, "", 1, {}, 2))}; invoke(t252280, NM(355), SITE(165082), t252281, uint32_t(1)); }); });
if (truthy(doit_100318)) {
(void)({ const bool t252282 = true; set(doit_100318, NM(1962), Value(t252282), SITE(165083)); t252282; });
}
Value look7_100319 = (truthy(c2_100314) ? ({ const Value t252283 = get(c2_100314, NM(1912), SITE(165084)); ({ const Value t252284[] = {Value(function(w18318, "", 1, {}, 2))}; invoke(t252283, NM(52), SITE(165085), t252284, uint32_t(1)); }); }) : Value(array())); Value how_100320 = ({ const Value t252289 = ({ Arr* t252285 = array(1); spread(t252285, ({ const Value t252286[] = {({ const Value t252287 = look7_100319; ({ const Value t252288[] = {Value(function(w18319, "", 1, {}, 2))}; invoke(t252287, NM(472), SITE(165086), t252288, uint32_t(1)); }); })}; construct(global(NM(454), SITE(165087)), t252286, uint32_t(1)); })); Value{t252285}; }); ({ const Value t252290[] = {Value(function(w18320, "", 1, {}, 2))}; invoke(t252289, NM(16), SITE(165088), t252290, uint32_t(1)); }); });
if (truthy(lengthOf(look7_100319, SITE(165089)))) {
(void)({ const Value t252291 = g_100315; ({ const Value t252292[] = {made(SHAPE(708), {TX(15898), ({ Value t252299 = ({ const Value t252295 = ({ const Value t252293 = look7_100319; ({ const Value t252294[] = {Value(function(w18322, "", 1, {s2_100311, c2_100314}, 2))}; invoke(t252293, NM(16), SITE(165090), t252294, uint32_t(1)); }); }); ({ const Value t252296[] = {TX(197)}; invoke(t252295, NM(17), SITE(165091), t252296, uint32_t(1)); }); }); add(t252299, (truthy(lengthOf(how_100320, SITE(165093))) ? glue({TX(15899), ({ const Value t252297 = how_100320; ({ const Value t252298[] = {TX(2680)}; invoke(t252297, NM(17), SITE(165092), t252298, uint32_t(1)); }); }), TX(2801)}) : TX(2))); }), Value(array())})}; invoke(t252291, NM(2), SITE(165094), t252292, uint32_t(1)); }); });
}
if (truthy(({ const Value t252300 = c2_100314; !truthy(t252300) ? t252300 : Value(less(get(c2_100314, NM(1501), SITE(165095)), Value(800.0), 0)); }))) {
(void)({ const Value t252301 = g_100315; ({ const Value t252302[] = {made(SHAPE(708), {TX(15900), glue({({ const Value t252303[] = {Value((800.0 - num(get(c2_100314, NM(1501), SITE(165096)))))}; call(G.kms_4859, undefined, t252303, uint32_t(1)); }), TX(15901), ({ const Value t252304[] = {get(c2_100314, NM(110), SITE(165097)), TX(15902), TX(15903)}; call(G.by2_4632, undefined, t252304, uint32_t(3)); }), TX(15904)}), Value(array())})}; invoke(t252301, NM(2), SITE(165098), t252302, uint32_t(1)); }); });
}
(void)({ const Value t252305 = g_100315; ({ const Value t252306[] = {made(SHAPE(705), {TX(2), ({ Arr* t252307 = array(2); t252307->push(made(SHAPE(2517), {(truthy(doit_100318) ? TX(15905) : TX(15906)), ({ Value t252309; t252309 = ({ const Value t252310 = c2_100314; if (t252310.none()) goto L252308; get(t252310, NM(49), SITE(165099)); }); L252308: t252309; }), Value(!truthy(doit_100318)), Value(1.0), (truthy(({ const Value t252314 = c2_100314; !truthy(t252314) ? t252314 : Value(!truthy(stand8_100317)); })) ? glue({TX(15907), Value(G.STAND3_4755), TX(15908), ({ const Value t252311[] = {Value(250.0)}; call(G.kms_4859, undefined, t252311, uint32_t(1)); }), TX(15909), ({ const Value t252312[] = {({ const Value t252313[] = {s2_100311, c2_100314, Value(250.0), G.here_4776}; call(G.fuelBill_4758, undefined, t252313, uint32_t(4)); })}; call(G.money_4604, undefined, t252312, uint32_t(1)); }), TX(15910)}) : TX(2)), ({ const Value t252315 = no_100316; truthy(t252315) ? t252315 : stand8_100317; })})); spread(t252307, ({ const Value t252318 = ({ const Value t252316 = cars6_100313; ({ const Value t252317[] = {Value(function(w18323, "", 1, {c2_100314}, 2))}; invoke(t252316, NM(52), SITE(165100), t252317, uint32_t(1)); }); }); ({ const Value t252319[] = {Value(function(w18324, "", 1, {}, 2))}; invoke(t252318, NM(16), SITE(165101), t252319, uint32_t(1)); }); })); Value{t252307}; })})}; invoke(t252305, NM(2), SITE(165102), t252306, uint32_t(1)); }); });
return made(SHAPE(2518), {TX(2787), ({ Value t252321; t252321 = ({ const Value t252322 = c2_100314; if (t252322.none()) goto L252320; get(t252322, NM(110), SITE(165103)); }); L252320: t252321; }), (truthy(c2_100314) ? ({ const Value t252323[] = {c2_100314}; call(G.coatOf_4694, undefined, t252323, uint32_t(1)); }) : Value(0.0)), (truthy(c2_100314) ? made(SHAPE(61), {({ const Value t252324 = get(c2_100314, NM(1973), SITE(165104)); truthy(t252324) ? t252324 : Value(0.0); })}) : null), TX(2900), (truthy(c2_100314) ? ({ const Value t252325[] = {get(c2_100314, NM(110), SITE(165105))}; call(G.ours2_4624, undefined, t252325, uint32_t(1)); }) : TX(2)), (truthy(c2_100314) ? glue({TX(15911), Value(G.STAND3_4755), TX(2801)}) : TX(15912)), ({ Arr* t252326 = array(2); t252326->push(listed({TX(15913), glue({TX(15333), ({ const Value t252328 = ({ const Value t252327[] = {s2_100311, G.here_4776}; call(G.fuelPrice_4752, undefined, t252327, uint32_t(2)); }); ({ const Value t252329[] = {Value(2.0)}; invoke(t252328, NM(174), SITE(165106), t252329, uint32_t(1)); }); }), TX(15914)})})); spread(t252326, (truthy(c2_100314) ? listed({listed({TX(15915), ({ const Value t252330[] = {({ const Value t252331 = get(c2_100314, NM(1933), SITE(165107)); truthy(t252331) ? t252331 : Value(0.0); })}; call(G.kms_4859, undefined, t252330, uint32_t(1)); })}), listed({TX(2692), add(Value(Jround(num(get(get(c2_100314, NM(1696), SITE(165108)), NM(12), SITE(165109))))), TX(4815))}), listed({TX(15916), (truthy(get(c2_100314, NM(1056), SITE(165111))) ? glue({get(c2_100314, NM(1056), SITE(165110)), TX(15917)}) : TX(15918))})}) : Value(array()))); Value{t252326}; }), g_100315, (truthy(c2_100314) ? ({ const Value t252332 = G.ROADDO_4745; ({ const Value t252333[] = {Value(function(w18325, "", 1, {look7_100319}, 2))}; invoke(t252332, NM(16), SITE(165112), t252333, uint32_t(1)); }); }) : Value(array())), listed({TX(2892)})});
}
// function 155769
Value w18324(const Call& c) { Globals& G = *now_; (void)c;     Value x_100336 = c[0]; 
return ({ const Value t252347[] = {glue({TX(15919), ({ const Value t252348[] = {get(x_100336, NM(110), SITE(165125))}; call(G.the_4625, undefined, t252348, uint32_t(1)); })}), listed({TX(2787), get(x_100336, NM(49), SITE(165126))})}; call(G.go_4862, undefined, t252347, uint32_t(2)); });
}
// bank 155872
Value w18408(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100484 = c[0]; 
Value bad_100485 = ({ const Value t253045[] = {s2_100484}; call(G.hopeless_4802, undefined, t253045, uint32_t(1)); });
return made(SHAPE(2550), {TX(3023), TX(3653), glue({(truthy(get(s2_100484, NM(1960), SITE(165845))) ? glue({TX(16114), ({ const Value t253046[] = {get(get(s2_100484, NM(1960), SITE(165841)), NM(12), SITE(165842))}; call(G.money_4604, undefined, t253046, uint32_t(1)); }), TX(16115), ({ const Value t253047[] = {({ const Value t253048[] = {get(s2_100484, NM(1960), SITE(165843))}; call(G.weekly_4806, undefined, t253048, uint32_t(1)); })}; call(G.money_4604, undefined, t253047, uint32_t(1)); }), TX(16116)}) : (less(get(s2_100484, NM(885), SITE(165844)), Value(0.0), 0) ? TX(16117) : TX(16118)))}), G.SCREENS_4864, ({ Arr* t253049 = array(3); spread(t253049, ({ const Value t253050[] = {s2_100484}; call(G.base9_4865, undefined, t253050, uint32_t(1)); })); t253049->push(listed({TX(16119), ({ const Value t253051[] = {({ const Value t253052[] = {({ const Value t253053 = get(s2_100484, NM(1391), SITE(165846)); ({ const Value t253054[] = {Value(function(w18409, "", 1, {s2_100484}, 2))}; invoke(t253053, NM(16), SITE(165847), t253054, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t253052, uint32_t(1)); })}; call(G.money_4604, undefined, t253051, uint32_t(1)); })})); spread(t253049, ({ const Value t253059 = ({ const Value t253057 = ({ const Value t253055 = global(NM(50), SITE(165848)); ({ const Value t253056[] = {get(s2_100484, NM(1949), SITE(165849))}; invoke(t253055, NM(51), SITE(165850), t253056, uint32_t(1)); }); }); ({ const Value t253058[] = {Value(function(w18410, "", 1, {}, 2))}; invoke(t253057, NM(52), SITE(165851), t253058, uint32_t(1)); }); }); ({ const Value t253060[] = {Value(function(w18411, "", 1, {}, 2))}; invoke(t253059, NM(16), SITE(165852), t253060, uint32_t(1)); }); })); Value{t253049}; }), listed({made(SHAPE(708), {TX(16120), (less(get(s2_100484, NM(885), SITE(165853)), Value(0.0), 0) ? TX(16121) : TX(2)), ({ Arr* t253061 = array(4); spread(t253061, (less(get(s2_100484, NM(885), SITE(165858)), Value(0.0), 0) ? listed({({ const Value t253062[] = {TX(16122), listed({TX(16123)}), made(SHAPE(2551), {Value(((-num(get(s2_100484, NM(885), SITE(165854)))) + 500.0)), glue({TX(16124), ({ const Value t253063[] = {({ Value t253068 = ({ const Value t253067 = ({ Value t253065; t253065 = ({ const Value t253066 = get(s2_100484, NM(1960), SITE(165855)); if (t253066.none()) goto L253064; get(t253066, NM(12), SITE(165856)); }); L253064: t253065; }); truthy(t253067) ? t253067 : Value(0.0); }); add(t253068, Value((((-num(get(s2_100484, NM(885), SITE(165857)))) + 500.0) * 1.12))); })}; call(G.money_4604, undefined, t253063, uint32_t(1)); }), TX(2801)}), Value(true)})}; call(G.ch_4861, undefined, t253062, uint32_t(3)); })}) : Value(array()))); spread(t253061, (truthy(({ const Value t253075 = get(s2_100484, NM(1960), SITE(165864)); !truthy(t253075) ? t253075 : Value(less(get(s2_100484, NM(885), SITE(165865)), Value(0.0), 1)); })) ? ({ const Value t253073 = ({ const Value t253071 = ({ Arr* t253069 = array(1); spread(t253069, ({ const Value t253070[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_100484, NM(1960), SITE(165859)), NM(12), SITE(165860)))))})}; construct(global(NM(454), SITE(165861)), t253070, uint32_t(1)); })); Value{t253069}; }); ({ const Value t253072[] = {Value(function(w18412, "", 1, {s2_100484}, 2))}; invoke(t253071, NM(52), SITE(165862), t253072, uint32_t(1)); }); }); ({ const Value t253074[] = {Value(function(w18413, "", 1, {s2_100484}, 2))}; invoke(t253073, NM(16), SITE(165863), t253074, uint32_t(1)); }); }) : Value(array()))); spread(t253061, (truthy(({ const Value t253079 = get(s2_100484, NM(1960), SITE(165867)); truthy(t253079) ? t253079 : Value(less(get(s2_100484, NM(885), SITE(165868)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t253077 = ({ const Value t253076[] = {s2_100484}; call(G.loanSizes_4807, undefined, t253076, uint32_t(1)); }); ({ const Value t253078[] = {Value(function(w18414, "", 1, {s2_100484}, 2))}; invoke(t253077, NM(16), SITE(165866), t253078, uint32_t(1)); }); }))); spread(t253061, (truthy(bad_100485) ? listed({({ const Value t253080[] = {TX(16125), listed({TX(2959)}), made(SHAPE(710), {TX(16126)})}; call(G.ch_4861, undefined, t253080, uint32_t(3)); })}) : Value(array()))); Value{t253061}; })}), made(SHAPE(708), {TX(16127), glue({(({ Value t253082 = get(s2_100484, NM(2030), SITE(165873)); less(t253082, ({ const Value t253081[] = {s2_100484}; call(G.stamp2_4718, undefined, t253081, uint32_t(1)); }), 1); }) ? TX(16128) : (truthy(get(s2_100484, NM(2028), SITE(165872))) ? glue({get(s2_100484, NM(2029), SITE(165869)), TX(16129), (less(get(s2_100484, NM(2029), SITE(165870)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16130), Value(Jround(((Jpow(1.45, num(get(s2_100484, NM(2028), SITE(165871)))) - 1.0) * 100.0))), TX(16131)}) : TX(16132)))}), Value(array())}), made(SHAPE(733), {Value(1.0), TX(16133), ({ Value t253083 = G.LEVELNAME_4659; element(t253083, get(s2_100484, NM(422), SITE(165874))); }), TX(16134), ({ const Value t253084 = G.LEVELNAME_4659; ({ const Value t253085[] = {Value(function(w18415, "", 2, {s2_100484}, 2))}; invoke(t253084, NM(16), SITE(165875), t253085, uint32_t(1)); }); })})})});
}
// wear 156151
Value w18468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100622 = get(get(get(get(self, NM(3527), SITE(166366)), NM(601), SITE(166367)), NM(1784), SITE(166368)), NM(930), SITE(166369));
return listed({get(c2_100622, NM(1840), SITE(166370)), get(c2_100622, NM(1847), SITE(166371)), get(c2_100622, NM(1696), SITE(166372)), get(c2_100622, NM(1921), SITE(166373))});
}
// function 156457
Value w18502(const Call& c) { Globals& G = *now_; (void)c;   const Value b_100698 = c.fn->held_()[0]; const Value u_100699 = c.fn->held_()[1];  Value q2_100700 = c[0]; Value i_100701 = c[1]; 
return Value(double(i32(num(({ const Value t253702[] = {q2_100700, element(b_100698, i_100701), u_100699}; call(G.mix6_1490, undefined, t253702, uint32_t(3)); }))) | i32(0.0)));
}
// STORIES 158724
Value w18833(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5080;
}
// still 158758
Value w18862(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6867;
}
// function 158810
Value w18875(const Call& c) { (void)c;   const Value d_101479 = c.fn->held_()[0];  Value q2_101486 = c[0]; 
return Value((num(q2_101486) * (0.2 + (0.8 * num(d_101479)))));
}
// function 159199
Value w18889(const Call& c) { (void)c;     Value p_101534 = c[0]; 
return ({ const Value t255790 = p_101534; ({ const Value t255791[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16410), Value(0.0)}; invoke(t255790, NM(216), SITE(168389), t255791, uint32_t(6)); }); });
}
// at 160161
Value w19008(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101841 = c.fn->held_()[0]; const Value P14_101840 = c.fn->held_()[1];  Value t_101842 = c[0]; 
return made(SHAPE(2589), {({ const Value t256714 = w_101841; ({ const Value t256715[] = {t_101842}; invoke(t256714, NM(53), SITE(169059), t256715, uint32_t(1)); }); }), (truthy(({ const Value t256716[] = {t_101842, Value(5.0), Value(7.6)}; call(G.on5_5041, undefined, t256716, uint32_t(3)); })) ? listed({Value(function(w19009, "", 1, {P14_101840}, 2))}) : Value(array()))});
}
// function 160694
Value w19102(const Call& c) { (void)c;     Value p_102086 = c[0]; 
return ({ const Value t257456 = p_102086; ({ const Value t257457[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t257456, NM(314), SITE(169521), t257457, uint32_t(6)); }); });
}
// hose 161415
Value w19180(const Call& c) { (void)c;     Value m3_102296 = c[0]; Value to_102297 = c[1]; Value y_102298 = c[2]; Value col_102299 = c[3]; 
return Value(function(w19181, "", 1, {m3_102296, col_102299, to_102297, y_102298}, 2));
}
// function 161948
Value w19200(const Call& c) { Globals& G = *now_; (void)c;     const Value t257960 = listOf(c[0]); Value t_102360 = element(t257960, 0.0); Value k_102361 = element(t257960, 1.0); Value dB_102362 = element(t257960, 2.0); Value at14_102363 = element(t257960, 3.0); Value to_102364 = element(t257960, 4.0); 
return listed({Value(Jmax(0.0, (num(t_102360) - G.HALF8_5161))), k_102361, dB_102362, at14_102363, ({ const Value t257961 = to_102364; !truthy(t257961) ? t257961 : Value((num(to_102364) - G.HALF8_5161)); })});
}
// function 163165
Value w19397(const Call& c) { (void)c;   Box* top2_102850 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_102858 = c[0]; 
return Value(less(s2_102858, Value((num(top2_102850->v) * 0.0251)), 1));
}
// silence 163359
Value w19414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t259491(({ Arr* t259492 = array(1); spread(t259492, get(self, NM(1358), SITE(171132))); Value{t259492}; })); t259491.next();) { Value v_102922 = t259491.now();
(void)({ const Value t259493 = self; ({ const Value t259494[] = {v_102922, Value(0.05)}; invoke(t259493, NM(913), SITE(171133), t259494, uint32_t(2)); }); });
}
(void)({ const Value t259495 = Value(object()); set(self, NM(1444), t259495, SITE(171134)); t259495; });
return undefined;
}
// go4 163459
Value w19427(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_102953 = c.fn->held_()[0];   
(void)({ const Value t259672 = null; set(self, NM(336), t259672, SITE(171326)); t259672; });
(void)({ const Value t259673 = null; set(self, NM(504), t259673, SITE(171327)); t259673; });
(void)({ Value t259675; t259675 = ({ const Value t259676 = o_102953; const Value t259677 = get(t259676, NM(860), SITE(171328)); if (t259677.none()) goto L259674; call(t259677, t259676, nullptr, uint32_t(0)); }); L259674: t259675; });
return undefined;
}
// function 164078
Value w19542(const Call& c) { (void)c;   const Value c2_103285 = c.fn->held_()[0];  Value q2_103291 = c[0]; 
return Value(({ Value t260898 = get(q2_103291, NM(110), SITE(172542)); equal(t260898, get(c2_103285, NM(110), SITE(172543))); }));
}
// px2 164953
Value w19689(const Call& c) { (void)c;     Value p_103637 = c[0]; Value a2_103638 = c[1]; Value b_103639 = c[2]; Value f3_103640 = c[3]; 
Value x_103641 = get(p_103637, NM(7), SITE(173287));
(void)({ const Value t261768 = x_103641; invoke(t261768, NM(31), SITE(173288), nullptr, uint32_t(0)); });
(void)({ const Value t261769 = x_103641; ({ const Value t261770[] = {a2_103638, b_103639}; invoke(t261769, NM(180), SITE(173289), t261770, uint32_t(2)); }); });
(void)({ const Value t261771 = x_103641; ({ const Value t261772[] = {Value((1.0 / num(get(p_103637, NM(135), SITE(173290))))), Value(((-1.0) / num(get(p_103637, NM(135), SITE(173291)))))}; invoke(t261771, NM(155), SITE(173292), t261772, uint32_t(2)); }); });
(void)({ const Value t261773[] = {x_103641, get(p_103637, NM(135), SITE(173293))}; call(f3_103640, undefined, t261773, uint32_t(2)); });
(void)({ const Value t261774 = x_103641; invoke(t261774, NM(38), SITE(173294), nullptr, uint32_t(0)); });
return undefined;
}
// function 165241
Value w19723(const Call& c) { Globals& G = *now_; (void)c;   const Value b_103801 = c.fn->held_()[0]; const Value y_103837 = c.fn->held_()[1];  Value __103838 = c[0]; Value i_103839 = c[1]; 
return listed({({ const Value t262172[] = {element(b_103801, 0.0), element(b_103801, 1.0), Value((num(i_103839) / 23.0))}; call(G.mix34_5286, undefined, t262172, uint32_t(3)); }), add(y_103837, Value((0.05 * std::sin(num(add(Value((num(i_103839) * 1.3)), y_103837))))))});
}
// inked 165682
Value w19789(const Call& c) { (void)c;     Value p_104099 = c[0]; Value L3_104100 = c[1]; Value u_104101 = c[2]; Value col_104102 = c[3]; Value w_104103 = c[4]; 
double all6_104104 = 0.0; Box* was_104105 = box(null);
Value len2_104106 = Value(array());
for (Walk t262847(L3_104100); t262847.next();) { Value q2_104109 = t262847.now();
{
double d_104110 = (truthy(({ const Value t262851 = q2_104109; !truthy(t262851) ? t262851 : was_104105->v; })) ? ({ double t262850 = ({ Value t262848 = element(q2_104109, 0.0); (num(t262848) - num(element(was_104105->v, 0.0))); }); Jhypot(t262850, ({ Value t262849 = element(q2_104109, 1.0); (num(t262849) - num(element(was_104105->v, 1.0))); })); }) : 0.0);
(void)({ const Value t262852 = len2_104106; ({ const Value t262853[] = {Value(d_104110)}; invoke(t262852, NM(2), SITE(173866), t262853, uint32_t(1)); }); });
(void)(all6_104104 = (all6_104104 + d_104110));
(void)(was_104105->v = ({ const Value t262854 = q2_104109; truthy(t262854) ? t262854 : null; }));
}
}
Box* left_104107 = box(Value((all6_104104 * num(u_104101)))); Box* tip2_104108 = box(element(L3_104100, 0.0));
(void)(was_104105->v = null);
(void)({ const Value t262855 = get(p_104099, NM(7), SITE(173867)); invoke(t262855, NM(159), SITE(173868), nullptr, uint32_t(0)); });
(void)({ const Value t262856 = L3_104100; ({ const Value t262857[] = {Value(function(w19790, "", 2, {Value(reinterpret_cast<uint64_t>(was_104105), 0), Value(reinterpret_cast<uint64_t>(left_104107), 0), p_104099, len2_104106, Value(reinterpret_cast<uint64_t>(tip2_104108), 0)}, 2))}; invoke(t262856, NM(21), SITE(173869), t262857, uint32_t(1)); }); });
(void)({ const Value t262858 = col_104102; set(get(p_104099, NM(7), SITE(173870)), NM(158), t262858, SITE(173871)); t262858; });
(void)({ Value t262860 = get(p_104099, NM(7), SITE(173873)); ({ const double t262859 = Jmax(num(w_104103), (0.8 / num(get(p_104099, NM(135), SITE(173872))))); set(t262860, NM(162), Value(t262859), SITE(173874)); t262859; }); });
(void)({ Value t262863 = get(p_104099, NM(7), SITE(173877)); ({ const Value t262862 = ({ const Value t262861 = TX(82); set(get(p_104099, NM(7), SITE(173875)), NM(157), t262861, SITE(173876)); t262861; }); set(t262863, NM(156), t262862, SITE(173878)); t262862; }); });
if (less(u_104101, Value(0.0), 1)) {
(void)({ const Value t262864 = get(p_104099, NM(7), SITE(173879)); invoke(t262864, NM(163), SITE(173880), nullptr, uint32_t(0)); });
}
return tip2_104108->v;
}
// function 166049
Value w19832(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_104227 = c.fn->held_()[0]; const Value b_104228 = c.fn->held_()[1];  Value p2_104236 = c[0]; 
return ({ const Value t263342 = q2_104227; ({ const Value t263343[] = {p2_104236, b_104228, get(self, NM(217), SITE(174359))}; invoke(t263342, NM(88), SITE(174360), t263343, uint32_t(3)); }); });
}
// notes 166499
Value w19872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104519 = equal(get(self, NM(101), SITE(175023)), TX(3012)); Value t_104520 = (on13_104519 ? get(self, NM(122), SITE(175024)) : Value(0.0)); double FLY_104523 = 0.36; Value L3_104524 = get(self, NM(171), SITE(175025));
double out10_104525 = 0.0; double down5_104526 = 0.0;
if (on13_104519) {
{ double i_104541 = 0.0;
for (; (i_104541 < 50.0); (i_104541 = (i_104541 + 1.0))) {
{
if (less(t_104520, Value((num(f19874(i_104541)) - FLY_104523)), 1)) {
(out10_104525 = (out10_104525 + 1.0));
}
if (less(t_104520, f19874(i_104541), 1)) {
(down5_104526 = (down5_104526 + 1.0));
}
}
} }
}
double full_104527 = (1.0 - ((out10_104525 / 50.0) * 0.86));
Value heap5_104529 = Value(function(w19876, "heap5", 2, {L3_104524, self}, 2));
{ double s2_104553 = 0.0;
for (; (s2_104553 < 5.0); (s2_104553 = (s2_104553 + 1.0))) {
{
Value m3_104554 = ({ const Value t264101[] = {Value(({ double t264102 = down5_104526; (t264102 - (s2_104553 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp47_5341, undefined, t264101, uint32_t(3)); });
if (truthy(m3_104554)) {
(void)({ const Value t264103[] = {Value(s2_104553), m3_104554}; call(heap5_104529, undefined, t264103, uint32_t(2)); });
}
}
} }
double th2_104530 = (0.003 + (0.021 * full_104527)); double w_104531 = 0.162; double h4_104532 = 0.108; double rot_104533 = 0.05;
(void)({ const Value t264104 = self; ({ const Value t264105[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t264104, NM(4011), SITE(175026), t264105, uint32_t(6)); }); });
Value face4_104534 = Value(function(w19879, "face4", 2, {Value(w_104531), Value(h4_104532), Value(rot_104533), self}, 2));
{ double z_104560 = 0.0;
for (; (z_104560 < th2_104530); (void)(z_104560 = (z_104560 + 0.0022))) {
(void)({ const Value t264107[] = {Value(z_104560), ((z_104560 < 0.001) ? TX(17133) : TX(17134)), ((z_104560 < 0.001) ? Value(1.0) : TX(17135))}; call(face4_104534, undefined, t264107, uint32_t(3)); });
} }
double mouth2_104535 = (num(({ const Value t264108[] = {t_104520, Value(0.25), Value(0.5)}; call(G.st2_5344, undefined, t264108, uint32_t(3)); })) * (on13_104519 ? 1.0 : 0.0));
if (((mouth2_104535 > 0.01) && (out10_104525 < 50.0))) {
(void)({ const Value t264109 = self; ({ const Value t264110[] = {Value(1.0), Value((th2_104530 * 0.6)), Value(function(w19882, "", 1, {Value(h4_104532), Value(mouth2_104535), Value(rot_104533), self}, 2))}; invoke(t264109, NM(1193), SITE(175027), t264110, uint32_t(3)); }); });
}
(void)({ const Value t264111[] = {Value(th2_104530), TX(17136)}; call(face4_104534, undefined, t264111, uint32_t(2)); });
(void)({ const Value t264112 = self; ({ const Value t264113[] = {Value(1.0), Value(th2_104530), Value(function(w19885, "", 1, {Value(w_104531), Value(h4_104532), Value(mouth2_104535), Value(rot_104533)}, 2))}; invoke(t264112, NM(1193), SITE(175028), t264113, uint32_t(3)); }); });
Value b_104536 = (on13_104519 ? ({ const Value t264114[] = {t_104520, Value(0.06), Value(0.3)}; call(G.st2_5344, undefined, t264114, uint32_t(3)); }) : Value(0.0));
if (less(b_104536, Value(1.0), 0)) {
{ Box* z_104566 = box(Value(0.0));
for (bool t264115 = false;; t264115 = true) { if (t264115) { z_104566 = box(z_104566->v); (void)(z_104566->v = add(z_104566->v, Value(0.004)));
 } if (!less(z_104566->v, Value((th2_104530 + 0.001)), 2)) break;
(void)({ const Value t264116 = self; ({ const Value t264117[] = {Value(1.0), z_104566->v, Value(function(w19887, "", 1, {b_104536, Value(h4_104532), Value(reinterpret_cast<uint64_t>(z_104566), 0), Value(th2_104530), Value(rot_104533)}, 2))}; invoke(t264116, NM(1193), SITE(175029), t264117, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t264118 = self; ({ const Value t264119[] = {Value(1.0), Value(0.001), Value(function(w19889, "", 1, {Value(w_104531)}, 2))}; invoke(t264118, NM(1193), SITE(175030), t264119, uint32_t(3)); }); });
}
if (on13_104519) {
{ Box* i_104571 = box(Value(0.0));
for (bool t264120 = false;; t264120 = true) { if (t264120) { i_104571 = box(i_104571->v); (i_104571->v = Value((num(i_104571->v) + 1.0)));
 } if (!less(i_104571->v, Value(50.0), 0)) break;
{
double u_104572 = (((num(t_104520) - num(f19874(num(i_104571->v)))) + FLY_104523) / FLY_104523);
if (((u_104572 <= 0.0) || (u_104572 >= 1.0))) {
continue;
}
double s2_104573 = double(i32((num(i_104571->v) / 10.0)) | i32(0.0)); const Value t264123 = listOf(({ const Value t264121 = self; ({ const Value t264122[] = {Value(s2_104573)}; invoke(t264121, NM(2881), SITE(175031), t264122, uint32_t(1)); }); })); Value X_104574 = element(t264123, 0.0); Value Y_104575 = element(t264123, 1.0); const Value t264124 = listOf(f19875(num(i_104571->v))); Value r_104576 = element(t264124, 0.0); Value uu_104577 = element(t264124, 1.0); Value vv_104578 = element(t264124, 2.0); const Value t264127 = listOf(({ const Value t264125 = self; ({ const Value t264126[] = {Value(1.0), Value(0.0), Value(((h4_104532 / 2.0) + 0.02)), Value(0.0)}; invoke(t264125, NM(826), SITE(175032), t264126, uint32_t(4)); }); })); Value X02_104579 = element(t264127, 0.0); Value Y02_104580 = element(t264127, 1.0); Value e_104581 = ({ const Value t264128[] = {Value(u_104572)}; call(G.ease24_5343, undefined, t264128, uint32_t(1)); }); double z_104582 = (((0.02 * (1.0 - u_104572)) + ((0.3 * u_104572) * (1.0 - u_104572))) + (Jmod(num(i_104571->v), 10.0) * 0.0011));
(void)({ const Value t264129 = self; ({ const Value t264130[] = {listed({({ const Value t264131[] = {X02_104579, X_104574, e_104581}; call(G.mix35_5342, undefined, t264131, uint32_t(3)); }), ({ const Value t264132[] = {Y02_104580, Y_104575, e_104581}; call(G.mix35_5342, undefined, t264132, uint32_t(3)); })}), Value(z_104582), Value(function(w19890, "", 1, {uu_104577, Value(u_104572), vv_104578, r_104576, Value(reinterpret_cast<uint64_t>(i_104571), 0), self}, 2))}; invoke(t264129, NM(1193), SITE(175033), t264130, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 166567
Value w19896(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_104589 = num(c.fn->held_()[0]); const double h4_104590 = num(c.fn->held_()[1]); const Value u_104587 = c.fn->held_()[2];  Value p_104624 = c[0]; 
(void)({ const Value t264241 = p_104624; ({ const Value t264242[] = {TX(17153), Value((((-w_104589) / 2.0) + 0.012)), Value(((h4_104590 / 2.0) - 0.036)), Value(0.036), TX(17154), TX(12)}; invoke(t264241, NM(122), SITE(175082), t264242, uint32_t(6)); }); });
(void)({ const Value t264243 = p_104624; ({ const Value t264244[] = {listed({listed({Value((((-w_104589) / 2.0) + 0.012)), Value(((h4_104590 / 2.0) - 0.043))}), listed({Value(((w_104589 / 2.0) - 0.012)), Value(((h4_104590 / 2.0) - 0.043))})}), TX(16956), Value(0.003)}; invoke(t264243, NM(183), SITE(175083), t264244, uint32_t(3)); }); });
(void)({ const Value t264245 = p_104624; ({ const Value t264246[] = {TX(17155), Value((((-w_104589) / 2.0) + 0.012)), Value(((h4_104590 / 2.0) - 0.065)), Value(0.0168), TX(17156), TX(12), Value(600.0)}; invoke(t264245, NM(122), SITE(175084), t264246, uint32_t(7)); }); });
{ double i_104625 = 0.0;
for (; (i_104625 < 6.0); (i_104625 = (i_104625 + 1.0))) {
(void)({ const Value t264248 = p_104624; ({ const Value t264249[] = {listed({listed({Value((((-w_104589) / 2.0) + 0.012)), Value((((h4_104590 / 2.0) - 0.078) - (i_104625 * 0.0105)))}), listed({Value((((w_104589 / 2.0) - 0.014) - (0.03 * num(({ const Value t264250[] = {Value(3.0), Value(i_104625)}; call(G.hash_226, undefined, t264250, uint32_t(2)); }))))), Value((((h4_104590 / 2.0) - 0.078) - (i_104625 * 0.0105)))})}), TX(17157), Value(0.0024)}; invoke(t264248, NM(183), SITE(175085), t264249, uint32_t(3)); }); });
} }
(void)({ const Value t264251 = p_104624; ({ const Value t264252[] = {listed({listed({Value((((-w_104589) / 2.0) + 0.02)), Value((((-h4_104590) / 2.0) + 0.024))}), listed({Value(((w_104589 / 2.0) - 0.02)), Value((((-h4_104590) / 2.0) + 0.024))})}), TX(17156), Value(0.0016)}; invoke(t264251, NM(183), SITE(175086), t264252, uint32_t(3)); }); });
(void)({ const Value t264253 = p_104624; ({ const Value t264254[] = {listed({listed({Value((((-w_104589) / 2.0) + 0.01)), Value((((-h4_104590) / 2.0) + 0.024))}), listed({Value((((-w_104589) / 2.0) + 0.016)), Value((((-h4_104590) / 2.0) + 0.034))})}), TX(16956), Value(0.002)}; invoke(t264253, NM(183), SITE(175087), t264254, uint32_t(3)); }); });
(void)({ const Value t264255 = p_104624; ({ const Value t264256[] = {listed({listed({Value((((-w_104589) / 2.0) + 0.016)), Value((((-h4_104590) / 2.0) + 0.024))}), listed({Value((((-w_104589) / 2.0) + 0.01)), Value((((-h4_104590) / 2.0) + 0.034))})}), TX(16956), Value(0.002)}; invoke(t264255, NM(183), SITE(175088), t264256, uint32_t(3)); }); });
(void)({ const Value t264257 = p_104624; ({ const Value t264258[] = {Value(0.004), Value((((-h4_104590) / 2.0) + 0.03)), Value(function(w19897, "", 1, {u_104587, self}, 2))}; invoke(t264257, NM(431), SITE(175089), t264258, uint32_t(3)); }); });
return undefined;
}
// board 166820
Value w19929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104693 = c[0]; 
(void)({ const Value t264432 = p_104693; ({ const Value t264433[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t264434 = p_104693; ({ const Value t264435[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17166)}), listed({Value(0.3), TX(17167)}), listed({Value(1.0), TX(17168)})}; invoke(t264434, NM(236), SITE(175247), t264435, uint32_t(7)); }); })}; invoke(t264432, NM(126), SITE(175248), t264433, uint32_t(5)); }); });
{ double i_104694 = 0.0;
for (; (i_104694 < 9.0); (i_104694 = (i_104694 + 1.0))) {
{
Value a2_104695 = ({ const Value t264437[] = {Value(5.0), Value(i_104694)}; call(G.hash_226, undefined, t264437, uint32_t(2)); }); double l_104696 = (0.05 + (0.12 * num(({ const Value t264438[] = {Value(6.0), Value(i_104694)}; call(G.hash_226, undefined, t264438, uint32_t(2)); }))));
(void)({ const Value t264439 = p_104693; ({ const Value t264440[] = {listed({listed({a2_104695, Value(((-0.006) - (0.013 * num(({ const Value t264441[] = {Value(7.0), Value(i_104694)}; call(G.hash_226, undefined, t264441, uint32_t(2)); })))))}), listed({add(a2_104695, Value(l_104696)), Value(((-0.006) - (0.013 * num(({ const Value t264442[] = {Value(7.0), Value(i_104694)}; call(G.hash_226, undefined, t264442, uint32_t(2)); })))))})}), TX(17169), Value(0.0016)}; invoke(t264439, NM(183), SITE(175249), t264440, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 167015
Value w19957(const Call& c) { (void)c;     Value p2_104804 = c[0]; 
return ({ const Value t264771 = p2_104804; ({ const Value t264772[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264771, NM(315), SITE(175491), t264772, uint32_t(4)); }); });
}
// long3 167483
Value w20015(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105071 = c[0]; 
return lengthOf(({ Value t265398 = G.ART_1315; element(t265398, get(q2_105071, NM(110), SITE(175903))); }), SITE(175904));
}
// live 167982
Value w20092(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105349 = c.fn->held_()[0];  Value p_105353 = c[0]; Value t_105354 = c[1]; 
double h4_105355 = (num(({ const Value t266081[] = {get(q2_105349, NM(846), SITE(176176))}; call(G.long3_5425, undefined, t266081, uint32_t(1)); })) / 2.0); double a2_105356 = (3.3 + h4_105355); double l_105357 = ((a2_105356 - h4_105355) - 0.55); double r_105358 = ((a2_105356 + h4_105355) + 0.5); bool back5_105359 = (less(t_105354, Value(2.7), 1) && less(t_105354, Value(4.9), 0));

if (less(t_105354, Value(2.7), 0)) {
{
(void)({ const Value t266082[] = {p_105353, get(q2_105349, NM(846), SITE(176177)), Value(a2_105356)}; call(G.auto_5427, undefined, t266082, uint32_t(3)); });
(void)f20093(back5_105359, p_105353, t_105354, r_105358, l_105357);
}
} else {
if (back5_105359) {
{
(void)f20093(back5_105359, p_105353, t_105354, r_105358, l_105357);
(void)({ const Value t266083[] = {p_105353, get(q2_105349, NM(846), SITE(176178)), Value(a2_105356)}; call(G.auto_5427, undefined, t266083, uint32_t(3)); });
}
} else {
{
(void)({ const Value t266084[] = {p_105353, get(q2_105349, NM(846), SITE(176179)), Value(a2_105356)}; call(G.auto_5427, undefined, t266084, uint32_t(3)); });
Value u_105362 = ({ const Value t266085[] = {t_105354, Value(6.2), Value(7.0)}; call(G.st3_5370, undefined, t266085, uint32_t(3)); });
(void)({ const Value t266086[] = {p_105353, Value(l_105357), TX(4575), ({ Obj* t266087 = object(4); t266087->put(NM(122), t_105354); t266087->put(NM(114), Value(1.0)); t266087->put(NM(113), TX(762)); copyInto(t266087, (truthy(u_105362) ? made(SHAPE(883), {made(SHAPE(1391), {listed({Value((0.1 + (0.24 * num(u_105362)))), Value(((-0.42) + (0.24 * num(u_105362))))}), listed({Value((0.2 * num(u_105362))), Value(((-0.42) + (0.16 * num(u_105362))))}), Value((less(u_105362, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t266087}; })}; call(G.man2_5423, undefined, t266086, uint32_t(4)); });
if (less(u_105362, Value(0.3), 1)) {
(void)({ const Value t266088 = p_105353; ({ const Value t266089[] = {Value(((l_105357 + 0.1) + (0.24 * num(u_105362)))), Value(((1.42 - 0.42) + (0.24 * num(u_105362)))), Value(function(w20095, "", 1, {}, 2))}; invoke(t266088, NM(431), SITE(176180), t266089, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t266090[] = {p_105353, Value(Jmin(9.7, (r_105358 + 1.1))), TX(2880), made(SHAPE(2739), {add(t_105354, Value(3.0)), Value((-1.0)), TX(941)})}; call(G.man2_5423, undefined, t266090, uint32_t(4)); });
return undefined;
}
// function 168063
Value w20107(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105398 = c[0]; 
(void)({ const Value t266155 = p2_105398; ({ const Value t266156[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17274), G.INK20_5413, Value(0.005), Value(0.002)}; invoke(t266155, NM(126), SITE(176202), t266156, uint32_t(8)); }); });
(void)({ const Value t266157 = p2_105398; ({ const Value t266158[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4282)}; invoke(t266157, NM(221), SITE(176203), t266158, uint32_t(2)); }); });
return undefined;
}
// function 168195
Value w20127(const Call& c) { (void)c;     Value p4_105453 = c[0]; 
return ({ const Value t266327 = p4_105453; ({ const Value t266328[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(6975), Value(0.0)}; invoke(t266327, NM(221), SITE(176289), t266328, uint32_t(3)); }); });
}
// function 168257
Value w20137(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105469 = c.fn->held_()[0]; const bool up6_105471 = truthy(c.fn->held_()[1]);  Value p2_105474 = c[0]; 
(void)({ const Value t266386 = p2_105474; ({ const Value t266387[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t266386, NM(315), SITE(176311), t266387, uint32_t(4)); }); });
bool sits_105475 = (less(t_105469, Value(4.3), 1) && less(t_105469, Value(7.0), 0));
if (sits_105475) {
(void)({ const Value t266388 = p2_105474; ({ const Value t266389[] = {Value(0.62), Value(0.03), Value(function(w20138, "", 1, {t_105469}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t266390[] = {Value(0.62), Value(1.0), Value(({ Value t266393 = ({ const Value t266391[] = {t_105469, Value(4.3), Value(4.6)}; call(G.st3_5370, undefined, t266391, uint32_t(3)); }); (num(t266393) * (1.0 - num(({ const Value t266392[] = {t_105469, Value(6.75), Value(7.0)}; call(G.st3_5370, undefined, t266392, uint32_t(3)); })))); }))}; call(G.mix38_5415, undefined, t266390, uint32_t(3)); }))))}; invoke(t266388, NM(431), SITE(176312), t266389, uint32_t(6)); }); });
} else {
(void)({ const Value t266394[] = {p2_105474, made(SHAPE(2752), {t_105469, (up6_105471 ? TX(790) : Value(0.0)), Value((up6_105471 ? 1.0 : 0.0)), Value(((up6_105471 || (less(t_105469, Value(7.4), 1) && less(t_105469, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_105471 ? 1.0 : 0.0)), Value((less(t_105469, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t266395[] = {Value((num(t_105469) * 2.4))}; call(G.sin9_5418, undefined, t266395, uint32_t(1)); })))) : (up6_105471 ? 0.0 : (0.35 * (1.0 - num(({ const Value t266396[] = {t_105469, Value(8.4), Value(9.2)}; call(G.st3_5370, undefined, t266396, uint32_t(3)); })))))))})}; call(G.dog_1546, undefined, t266394, uint32_t(2)); });
}
return undefined;
}
// live 168422
Value w20167(const Call& c) { Globals& G = *now_; (void)c;     Value p_105543 = c[0]; Value t_105544 = c[1]; 
(void)({ const Value t266611 = p_105543; ({ const Value t266612[] = {Value(4.35), Value(0.0), Value(function(w20168, "", 1, {}, 2))}; invoke(t266611, NM(431), SITE(176386), t266612, uint32_t(3)); }); });
(void)({ const Value t266613[] = {p_105543, Value(1.3), TX(3315), made(SHAPE(2759), {TX(17437), Value(1.0), TX(4068), t_105544, made(SHAPE(1378), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5423, undefined, t266613, uint32_t(4)); });
(void)({ const Value t266614 = p_105543; ({ const Value t266615[] = {Value(2.0), Value(0.0), Value(function(w20170, "", 1, {}, 2))}; invoke(t266614, NM(431), SITE(176387), t266615, uint32_t(3)); }); });
Value w_105545 = ({ const Value t266616[] = {t_105544, Value(4.2), Value(4.6)}; call(G.st3_5370, undefined, t266616, uint32_t(3)); });
(void)({ const Value t266617[] = {p_105543, Value(3.35), TX(17438), ({ Obj* t266618 = object(2); t266618->put(NM(122), t_105544); copyInto(t266618, (less(t_105544, Value(4.2), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t266619[] = {Value((num(t_105544) * 2.0))}; call(G.sin9_5418, undefined, t266619, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_105544, Value(7.0), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266620[] = {Value(0.36), Value(0.05), w_105545}; call(G.mix38_5415, undefined, t266620, uint32_t(3)); }), ({ const Value t266621[] = {Value(0.12), Value(0.22), w_105545}; call(G.mix38_5415, undefined, t266621, uint32_t(3)); })}), listed({({ const Value t266622[] = {Value(0.34), Value((-0.04)), w_105545}; call(G.mix38_5415, undefined, t266622, uint32_t(3)); }), ({ const Value t266623[] = {Value((-0.06)), Value(0.22), w_105545}; call(G.mix38_5415, undefined, t266623, uint32_t(3)); })}), Value((0.06 + ({ double t266625 = (0.12 * num(({ const Value t266624[] = {Value((num(t_105544) * 5.0))}; call(G.sin9_5418, undefined, t266624, uint32_t(1)); }))); (t266625 * (less(t_105544, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(883), {made(SHAPE(85), {listed({({ const Value t266626[] = {Value(0.05), Value(0.42), ({ const Value t266627[] = {t_105544, Value(7.0), Value(7.5)}; call(G.st3_5370, undefined, t266627, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266626, uint32_t(3)); }), ({ const Value t266628[] = {Value(0.22), Value((-0.05)), ({ const Value t266629[] = {t_105544, Value(7.0), Value(7.5)}; call(G.st3_5370, undefined, t266629, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266628, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t266618}; })}; call(G.man2_5423, undefined, t266617, uint32_t(4)); });
(void)({ const Value t266630 = p_105543; ({ const Value t266631[] = {Value(8.3), Value(0.0), Value(function(w20171, "", 1, {t_105544}, 2))}; invoke(t266630, NM(431), SITE(176388), t266631, uint32_t(3)); }); });
(void)({ const Value t266632[] = {p_105543, Value(9.35), TX(721), made(SHAPE(2739), {t_105544, Value((-1.0)), (less(t_105544, Value(3.6), 0) ? TX(762) : TX(792))})}; call(G.man2_5423, undefined, t266632, uint32_t(4)); });
for (Walk t266633(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t266633.next();) { const Value t266634 = listOf(t266633.now()); Value a2_105553 = element(t266634, 0.0); Value k_105554 = element(t266634, 1.0);
{
double u_105555 = ((num(t_105544) - num(a2_105553)) / 2.8);
if (((u_105555 > 0.0) && (u_105555 < 1.0))) {
(void)({ const Value t266635[] = {p_105543, Value(7.8), Value(0.24), Value(function(w20172, "", 2, {Value(u_105555), k_105554}, 2))}; call(G.px2_5295, undefined, t266635, uint32_t(4)); });
}
}
}
return undefined;
}
// cousin 168519
Value w20183(const Call& c) { (void)c;     Value q2_105592 = c[0]; 
return made(SHAPE(2737), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4403), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4520), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4520), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4408), Value((-5.0)), Value(0.5)})}), Value(function(w20184, "back", 3, {}, 2)), Value(function(w20187, "live", 2, {}, 2))});
}
// live 168724
Value w20215(const Call& c) { Globals& G = *now_; (void)c;     Value p_105668 = c[0]; Value t_105669 = c[1]; 
double X_105670 = 0.74; double Y_105671 = 0.022; double W8_105672 = 0.52; double H6_105673 = 0.375; Value u_105674 = ({ const Value t267029[] = {t_105669, Value(1.1), Value(2.3)}; call(G.st3_5370, undefined, t267029, uint32_t(3)); }); double c2_105675 = std::cos((M_PI * num(u_105674)));
(void)({ const Value t267030 = p_105668; ({ const Value t267031[] = {listed({listed({Value(((X_105670 - W8_105672) + 0.01)), Value((Y_105671 - 0.008))}), listed({Value(((X_105670 + W8_105672) + 0.01)), Value((Y_105671 - 0.008))}), listed({Value(((X_105670 + W8_105672) + 0.01)), Value(((Y_105671 + H6_105673) - 0.01))}), listed({Value(((X_105670 - W8_105672) + 0.01)), Value(((Y_105671 + H6_105673) - 0.01))})}), TX(17378), Value(0.0)}; invoke(t267030, NM(221), SITE(176529), t267031, uint32_t(3)); }); });
Value left_105676 = Value(function(w20216, "left", 1, {Value(W8_105672), Value(H6_105673)}, 2)); Value eleven_105677 = Value(function(w20218, "eleven", 1, {Value(W8_105672), Value(H6_105673)}, 2));
Value front6_105678 = Value(function(w20221, "front6", 1, {Value(W8_105672), Value(H6_105673)}, 2));

if (less(u_105674, Value(1.0), 3)) {
(void)({ const Value t267032 = p_105668; ({ const Value t267033[] = {Value((X_105670 - W8_105672)), Value(Y_105671), left_105676}; invoke(t267032, NM(431), SITE(176530), t267033, uint32_t(3)); }); });
} else {
(void)({ const Value t267034 = p_105668; ({ const Value t267035[] = {Value((X_105670 - W8_105672)), Value(Y_105671), Value(function(w20224, "", 1, {Value(W8_105672), Value(H6_105673), Value(Y_105671)}, 2))}; invoke(t267034, NM(431), SITE(176531), t267035, uint32_t(3)); }); });
}
(void)f20223(1.0, eleven_105677, p_105668, X_105670, Y_105671);
if (less(u_105674, Value(1.0), 0)) {
{
if ((c2_105675 > 0.0)) {
(void)f20223(Jmax(0.01, c2_105675), front6_105678, p_105668, X_105670, Y_105671);
} else {
(void)({ const Value t267036 = p_105668; ({ const Value t267037[] = {Value((X_105670 + (c2_105675 * W8_105672))), Value(Y_105671), left_105676, Value(0.0), Value(Jmax(0.01, (-c2_105675))), Value(1.0)}; invoke(t267036, NM(431), SITE(176532), t267037, uint32_t(6)); }); });
}
(void)({ const Value t267038 = p_105668; ({ const Value t267039[] = {Value(Jmin(X_105670, (X_105670 + (c2_105675 * W8_105672)))), Value(Y_105671), Value((std::fabs(c2_105675) * W8_105672)), Value(H6_105673), glue({TX(17493), Value((0.28 * (1.0 - std::fabs(c2_105675)))), TX(21)}), Value(0.0)}; invoke(t267038, NM(126), SITE(176533), t267039, uint32_t(6)); }); });
}
}
Value n3_105680 = ({ const Value t267040[] = {Value(((num(t_105669) - 4.1) / 1.1))}; call(G.clamp50_5414, undefined, t267040, uint32_t(1)); });
if (less(n3_105680, Value(0.0), 1)) {
{
Value P14_105695 = Value(array());
{ double i_105696 = 0.0;
for (; ({ double t267042 = i_105696; (t267042 <= (40.0 * num(n3_105680))); }); (i_105696 = (i_105696 + 1.0))) {
{
double a2_105697 = (0.75 - ((i_105696 / 40.0) * 6.7));
(void)({ const Value t267043 = P14_105695; ({ const Value t267044[] = {listed({Value((((X_105670 + 0.285) + (0.136 * std::cos(a2_105697))) + (0.003 * num(({ const Value t267045[] = {Value(i_105696)}; call(G.sin9_5418, undefined, t267045, uint32_t(1)); }))))), Value((((Y_105671 + 0.199) + (0.113 * std::sin(a2_105697))) + ((0.004 * i_105696) / 40.0)))})}; invoke(t267043, NM(2), SITE(176534), t267044, uint32_t(1)); }); });
}
} }
(void)({ const Value t267046 = p_105668; ({ const Value t267047[] = {P14_105695, TX(16857), Value(0.006)}; invoke(t267046, NM(183), SITE(176535), t267047, uint32_t(3)); }); });
}
}
return undefined;
}
// sleeve 168883
Value w20244(const Call& c) { (void)c;     Value p_105753 = c[0]; Value q2_105754 = c[1]; Value c2_105755 = c[2]; Value w_105756 = c[3]; 
return ({ const Value t267230 = p_105753; ({ const Value t267231[] = {q2_105754, c2_105755, w_105756}; invoke(t267230, NM(255), SITE(176707), t267231, uint32_t(3)); }); });
}
// function 169917
Value w20388(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106211 = c[0]; 
(void)({ const Value t268439 = p2_106211; ({ const Value t268440[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17755), G.INK21_5468, Value(0.02)}; invoke(t268439, NM(126), SITE(177259), t268440, uint32_t(7)); }); });
(void)({ const Value t268441 = p2_106211; ({ const Value t268442[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17756)}; invoke(t268441, NM(126), SITE(177260), t268442, uint32_t(5)); }); });
(void)({ const Value t268443 = p2_106211; ({ const Value t268444[] = {Value(0.02), Value(0.45), Value(function(w20389, "", 1, {}, 2))}; invoke(t268443, NM(431), SITE(177261), t268444, uint32_t(3)); }); });
return undefined;
}
// linenight 170092
Value w20422(const Call& c) { (void)c;     Value q2_106287 = c[0]; 
return made(SHAPE(1036), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(6955), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(17796), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(17797), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1760), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w20423, "back", 3, {q2_106287}, 2)), Value(function(w20424, "live", 3, {}, 2)), Value(function(w20425, "over", 3, {}, 2))});
}
// clockhand 170507
Value w20482(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106467 = c[0]; 
return ({ const Value t269158[] = {Value(0.86), Value(0.0), Value(function(w20483, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_106467, NM(919), SITE(177576)), TX(9)) ? listed({listed({Value(1.0), TX(4404), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4408), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4408), Value((-8.0)), Value(0.5)})})), Value(function(w20484, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269158, uint32_t(4)); });
}
// count 171639
Value w20701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107131 = c[0]; 
Value l_107132 = ({ const Value t270938 = get(self, NM(3527), SITE(178715)); ({ const Value t270939[] = {get(self, NM(49), SITE(178716)), k_107131}; invoke(t270938, NM(1328), SITE(178717), t270939, uint32_t(2)); }); });
(void)({ const bool t270940 = true; set(self, NM(2340), Value(t270940), SITE(178718)); t270940; });
(void)({ const bool t270941 = true; set(get(self, NM(7), SITE(178719)), NM(952), Value(t270941), SITE(178720)); t270941; });
(void)({ const Value t270942 = get(self, NM(246), SITE(178721)); ({ Arr* t270943 = array(1); spread(t270943, l_107132); const Value t270943r = invoke(t270942, NM(2), SITE(178722), t270943->a, uint32_t(t270943->n)); keep(t270943); t270943r; }); });
(void)({ const Value t270944 = l_107132; set(self, NM(1615), t270944, SITE(178723)); t270944; });
(void)({ const Value t270945 = get(self, NM(179), SITE(178724)); set(self, NM(53), t270945, SITE(178725)); t270945; });
for (Walk t270946(({ const Value t270947 = self; ({ const Value t270948[] = {made(SHAPE(2865), {Value(array())}), get(self, NM(179), SITE(178726)), l_107132, get(self, NM(179), SITE(178727))}; invoke(t270947, NM(909), SITE(178728), t270948, uint32_t(4)); }); })); t270946.next();) { Value q2_107133 = t270946.now();
(void)({ const Value t270949 = get(get(self, NM(1393), SITE(178729)), NM(1035), SITE(178730)); ({ const Value t270950[] = {q2_107133}; invoke(t270949, NM(232), SITE(178731), t270950, uint32_t(1)); }); });
}
(void)({ const Value t270951 = get(self, NM(3527), SITE(178732)); ({ const Value t270952[] = {get(self, NM(49), SITE(178733)), k_107131}; invoke(t270951, NM(860), SITE(178734), t270952, uint32_t(2)); }); });
return undefined;
}
// pic 171675
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     Value g_107136 = c[0]; 
return glue({TX(18095), get(g_107136, NM(110), SITE(178765)), TX(13924), (truthy(get(g_107136, NM(1506), SITE(178768))) ? glue({TX(18096), ({ const Value t270981[] = {get(g_107136, NM(1506), SITE(178766))}; call(G.idOf_1269, undefined, t270981, uint32_t(1)); }), TX(18097)}) : glue({TX(18098), ({ const Value t270982 = get(g_107136, NM(1021), SITE(178767)); !t270982.none() ? t270982 : Value(0.0); }), TX(18097)})), TX(18099)});
}
// function 172000
Value w20760(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107212 = c[0]; 
return Value(({ Value t271429 = get(c2_107212, NM(49), SITE(179229)); equal(t271429, get(self, NM(101), SITE(179230))); }));
}
// function 172323
Value w20862(const Call& c) { (void)c;     Value q2_107458 = c[0]; 
return element(q2_107458, 0.0);
}
// rivalData 172853
Value w20969(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(2342), SITE(180741));
}
// function 173728
Value w21048(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273558[] = {Value(true)}; call(G.crank6_5727, undefined, t273558, uint32_t(1)); });
return undefined;
}
// crank6 173796
Value w21064(const Call& c) { Globals& G = *now_; (void)c;     Value v_107747 = c[0]; 
(void)(G.cranking_5726 = v_107747);
if (truthy(v_107747)) {
(void)({ const Value t273604 = G.host3_5565; ({ const Value t273605[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value((truthy(get(G.S36_5584, NM(1722), SITE(181419))) ? num(get(get(G.S36_5584, NM(2327), SITE(181417)), NM(4056), SITE(181418))) : 0.0))})}; invoke(t273604, NM(2318), SITE(181420), t273605, uint32_t(2)); }); });
}
(void)({ const Value t273606 = G.host3_5565; ({ const Value t273607[] = {TX(1144), made(SHAPE(61), {v_107747})}; invoke(t273606, NM(2318), SITE(181421), t273607, uint32_t(2)); }); });
return undefined;
}
// function 173944
Value w21105(const Call& c) { (void)c;   const Value e_107772 = c.fn->held_()[0];   
return ({ const Value t273751 = get(e_107772, NM(18), SITE(181550)); ({ const Value t273752[] = {TX(3172)}; invoke(t273751, NM(2375), SITE(181551), t273752, uint32_t(1)); }); });
}
// rumbleAsk 174278
Value w21180(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t274165[] = {TX(18757), TX(18758), listed({listed({Value(0.0), TX(18631)}), listed({Value(2.0), TX(18759)}), listed({Value(1.0), TX(18555)}), listed({Value(3.0), TX(18760)})}), get(get(G.S36_5584, NM(2360), SITE(182011)), NM(3307), SITE(182012)), (truthy(get(G.pad2_5854, NM(101), SITE(182013))) ? TX(2) : call(G.RUMBLES_5806, undefined, nullptr, uint32_t(0)))}; call(G.ask_5792, undefined, t274165, uint32_t(5)); }), (truthy(({ const Value t274168 = get(G.pad2_5854, NM(101), SITE(182016)); !truthy(t274168) ? t274168 : get(get(G.S36_5584, NM(2360), SITE(182017)), NM(3307), SITE(182018)); })) ? glue({TX(18761), (truthy(({ const Value t274167 = get(G.rum_5853, NM(2082), SITE(182014)); truthy(t274167) ? t274167 : Value(equal(({ const Value t274166 = G.rum_5853; invoke(t274166, NM(675), SITE(182015), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18092), call(G.RUMBLES_5806, undefined, nullptr, uint32_t(0)), TX(18078)}) : TX(2))}) : TX(2))});
}
// send 174735
Value w21257(const Call& c) { Globals& G = *now_; (void)c;     Value k_107965 = c[0]; Value v_107966 = c[1]; 
return ({ const Value t274672 = G.host3_5565; ({ const Value t274673[] = {k_107965, v_107966}; invoke(t274672, NM(2318), SITE(182440), t274673, uint32_t(2)); }); });
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w222, "germanydom.js:26 function"},
{(const void*)f366, "road.js:24 kind3"},
{(const void*)w529, "figure.js:156 function"},
{(const void*)w595, "figure.js:211 pistol"},
{(const void*)w605, "figure.js:212 balloon"},
{(const void*)w618, "figure.js:212 ticket"},
{(const void*)w647, "figure.js:215 surf"},
{(const void*)w811, "roadstop.js:34 Y"},
{(const void*)w909, "stationlocal.js:57 function"},
{(const void*)g927, "stationlocal.js:64 function"}, {(const void*)w927, "stationlocal.js:64 function"},
{(const void*)g980, "stationlocal.js:100 function"}, {(const void*)w980, "stationlocal.js:100 function"},
{(const void*)w982, "stationlocal.js:104 n"},
{(const void*)g985, "stationlocal.js:108 roll4"}, {(const void*)w985, "stationlocal.js:108 roll4"},
{(const void*)g1014, "stationlocal.js:122 function"}, {(const void*)w1014, "stationlocal.js:122 function"},
{(const void*)g1044, "stationlocal.js:137 function"}, {(const void*)w1044, "stationlocal.js:137 function"},
{(const void*)g1131, "stationwild.js:26 function"}, {(const void*)w1131, "stationwild.js:26 function"},
{(const void*)g1200, "stationwild.js:56 function"}, {(const void*)w1200, "stationwild.js:56 function"},
{(const void*)w1261, "stationrest.js:51 function"},
{(const void*)w1344, "stationmoonrest.js:32 function"},
{(const void*)g1377, "stationplays.js:24 idle"}, {(const void*)w1377, "stationplays.js:24 idle"},
{(const void*)w1444, "stationmoon.js:31 function"},
{(const void*)f1594, "carart.js:1236 f3"},
{(const void*)f1656, "carart.js:1390 sitter"},
{(const void*)w1710, "cloudpaint.js:190 f3"},
{(const void*)w1752, "weather.js:213 function"},
{(const void*)f1761, "weatherview.js:22 edge2"},
{(const void*)w1854, "roadpaint.js:36 function"},
{(const void*)f1864, "roadpaint.js:47 g"}, {(const void*)w1864, "roadpaint.js:47 g"},
{(const void*)f1936, "light.js:64 tab"},
{(const void*)f1945, "light.js:119 share6"},
{(const void*)f2005, "roadview.js:337 lo"},
{(const void*)f2195, "roadview.js:703 puff3"},
{(const void*)f2359, "roadview.js:815 no"},
{(const void*)w2385, "alpsland.js:73 function"},
{(const void*)w2443, "nevadaview.js:314 function"},
{(const void*)f2489, "nevadaland.js:90 roof4"},
{(const void*)f2600, "africahouses.js:24 win3"},
{(const void*)w2634, "africaview.js:91 Y"},
{(const void*)f2642, "africaview.js:107 bank7"},
{(const void*)w2751, "asiaview.js:154 function"},
{(const void*)w3044, "mooncity.js:28 function"},
{(const void*)w3090, "mooncity.js:97 function"},
{(const void*)w3120, "mooncity.js:115 function"},
{(const void*)f3163, "mooncity.js:175 water4"},
{(const void*)w3226, "mooncity.js:247 PX"},
{(const void*)f3277, "moonlockview.js:86 section"},
{(const void*)f3335, "dreamview.js:39 el2"},
{(const void*)f3373, "dreamview.js:175 door4"},
{(const void*)w3392, "japankit.js:154 function"},
{(const void*)f3393, "japankit.js:155 run9"},
{(const void*)f3471, "japantokyo.js:138 r"},
{(const void*)f3642, "japancars.js:22 f3"},
{(const void*)f3683, "coarse.js:75 pick7"},
{(const void*)f3689, "coarse.js:81 foot8"},
{(const void*)f3773, "bridges.js:12 R3"}, {(const void*)w3773, "bridges.js:12 R3"},
{(const void*)w3848, "sites.js:329 function"},
{(const void*)f3872, "mend.js:14 on13"},
{(const void*)w3944, "form3.js:69 function"},
{(const void*)w4018, "form3.js:127 function"},
{(const void*)f4096, "houses.js:41 col"},
{(const void*)f4118, "lineup.js:15 plate5"},
{(const void*)f4216, "meet.js:109 clocks"}, {(const void*)w4216, "meet.js:109 clocks"},
{(const void*)w4391, "solid.js:26 shape9"},
{(const void*)f4418, "solid.js:53 paint4"},
{(const void*)w4489, "solid.js:90 function"},
{(const void*)f4587, "traffic.js:327 taxi"},
{(const void*)w4639, "rows.js:7 of"},
{(const void*)w4644, "rows.js:10 function"},
{(const void*)w4728, "crash.js:135 pane8"},
{(const void*)f4798, "stage.js:18 print"},
{(const void*)f4803, "pad.js:66 nearest"},
{(const void*)w4835, "builder.js:104 function"},
{(const void*)f4875, "builder.js:20 bodily"}, {(const void*)w4875, "builder.js:20 bodily"},
{(const void*)w4887, "builder.js:42 function"},
{(const void*)w4907, "builder.js:59 function"},
{(const void*)f4914, "builder.js:93 late3"}, {(const void*)w4914, "builder.js:93 late3"},
{(const void*)w4954, "story.js:532 function"},
{(const void*)w4977, "career.js:76 function"},
{(const void*)f5121, "career.js:757 won"},
{(const void*)w5200, "career.js:929 function"},
{(const void*)f5222, "shopcal.js:10 sky2"},
{(const void*)w5352, "shopunder.js:47 function"},
{(const void*)w5361, "shopollie.js:20 function"},
{(const void*)f5368, "shopollie.js:62 bury"},
{(const void*)w5467, "shopdrive.js:42 function"},
{(const void*)w5476, "shopdrive.js:49 function"},
{(const void*)w5578, "shopshed.js:130 function"},
{(const void*)f5637, "shopshed.js:214 cooks"}, {(const void*)w5637, "shopshed.js:214 cooks"},
{(const void*)w5645, "shopshed.js:219 fx"},
{(const void*)w5956, "shopbig.js:52 view"},
{(const void*)f5977, "shopfilm.js:58 keep2"},
{(const void*)w6183, "draw.js:167 lens"},
{(const void*)f6232, "draw.js:239 X"},
{(const void*)f6236, "draw.js:249 k"}, {(const void*)w6236, "draw.js:249 k"},
{(const void*)w6337, "dials2.js:206 live"},
{(const void*)w6383, "dials2.js:327 live"},
{(const void*)w6404, "dials2.js:369 back"},
{(const void*)w6409, "dials2.js:380 max"},
{(const void*)w6423, "dials2.js:413 live"},
{(const void*)w6500, "dials.js:112 ticks"},
{(const void*)w6518, "dials.js:137 function"},
{(const void*)w6588, "dials.js:288 up"},
{(const void*)w6730, "dials.js:539 ink"},
{(const void*)w6745, "dials.js:573 lamps"},
{(const void*)w6772, "clocks.js:27 M"},
{(const void*)w6841, "clocks.js:231 function"},
{(const void*)w6942, "ready.js:15 constructor"},
{(const void*)w6946, "ready.js:21 function"},
{(const void*)w7029, "built.js:28 mirrored"},
{(const void*)w7087, "germanykit.js:69 mirror"},
{(const void*)w7129, "water.js:59 sight"},
{(const void*)w7134, "water.js:64 function"},
{(const void*)w7208, "germanchurches.js:11 function"},
{(const void*)w7218, "germanchurches.js:32 draw"},
{(const void*)w7233, "germanydom.js:6 function"},
{(const void*)w7308, "alpsview.js:42 hospice"},
{(const void*)w7508, "germanyland.js:36 avenue"},
{(const void*)w7553, "germanyland.js:140 heartsOf"},
{(const void*)w7686, "road.js:7 dice2"},
{(const void*)w7759, "roadhorn.js:62 do"},
{(const void*)w7931, "roadhand.js:39 when"},
{(const void*)w8006, "traffic.js:66 night"},
{(const void*)w8027, "traffic.js:186 function"},
{(const void*)w8090, "figure.js:60 sitguitar"},
{(const void*)w8178, "fauna.js:18 still4"},
{(const void*)w8211, "wildkin.js:137 macaqueWalk"},
{(const void*)w8221, "roadbeasts.js:31 function"},
{(const void*)w8349, "roadstop.js:48 glow"},
{(const void*)w8425, "stationlocal.js:8 function"},
{(const void*)w8452, "stationlocal.js:37 function"},
{(const void*)g8566, "stationplays.js:120 function"}, {(const void*)w8566, "stationplays.js:120 function"},
{(const void*)g8574, "stationplays.js:124 function"}, {(const void*)w8574, "stationplays.js:124 function"},
{(const void*)g8598, "stationlife.js:49 do"}, {(const void*)w8598, "stationlife.js:49 do"},
{(const void*)g8642, "stationlife.js:105 into"}, {(const void*)w8642, "stationlife.js:105 into"},
{(const void*)w8669, "stationlife.js:144 function"},
{(const void*)w8714, "stationlife.js:197 before_"},
{(const void*)w8743, "stationlife.js:224 function"},
{(const void*)w8755, "stationlife.js:246 poly"},
{(const void*)w8773, "stationlife.js:259 bowl"},
{(const void*)w8823, "stationlife.js:266 grill"},
{(const void*)w8966, "carart.js:1308 function"},
{(const void*)w9005, "carart.js:1339 function"},
{(const void*)w9010, "carart.js:1342 raised"},
{(const void*)w9048, "shopthings.js:1 chain"},
{(const void*)w9128, "roadage.js:78 function"},
{(const void*)w9354, "wild.js:47 P14"},
{(const void*)w9399, "wild.js:124 lamps"},
{(const void*)w9513, "shopthings.js:39 fade"},
{(const void*)w9530, "shopthings.js:86 turbo"},
{(const void*)w9691, "light.js:10 mixc2"},
{(const void*)w9784, "roadview.js:120 alike"},
{(const void*)w9826, "alpssights.js:37 isola"},
{(const void*)w9837, "alpssights.js:53 fivetowers"},
{(const void*)w9839, "alpssights.js:55 function"},
{(const void*)w10085, "tow.js:4 P23"},
{(const void*)w10100, "nevadaview.js:13 lines"},
{(const void*)w10125, "nevadaview.js:41 creosote"},
{(const void*)w10164, "nevadaview.js:212 function"},
{(const void*)w10197, "nevadaview.js:263 burros"},
{(const void*)w10200, "nevadaview.js:266 pronghorn"},
{(const void*)w10289, "nevadaland.js:73 over8"},
{(const void*)w10295, "nevadaland.js:102 lightLine"},
{(const void*)w10327, "nevadaregions.js:6 dry"},
{(const void*)w10329, "nevadaregions.js:6 snowy5"},
{(const void*)w10358, "nevadacanyon.js:29 share2"},
{(const void*)w10377, "nevadasights.js:5 wintry"},
{(const void*)w10444, "nevadasights.js:79 function"},
{(const void*)w10632, "nevadalittles.js:137 weatherballoon"},
{(const void*)w10848, "africalittles.js:31 zebras"},
{(const void*)f10963, "africaview.js:29 herd"},
{(const void*)w11015, "africaview.js:72 oldstation"},
{(const void*)w11413, "asiaplaces.js:245 scooterpark"},
{(const void*)w11455, "africaplaces.js:130 whales"},
{(const void*)w11465, "africaplaces.js:138 function"},
{(const void*)w11547, "africa.js:8 rgb6"},
{(const void*)w11562, "africa.js:20 stream2"},
{(const void*)w11579, "africa.js:60 species"},
{(const void*)w11598, "africa.js:128 dry"},
{(const void*)w11624, "asiabazaar.js:14 function"},
{(const void*)w11643, "asiabazaar.js:30 flowers"},
{(const void*)w11693, "asia.js:7 ridge5"},
{(const void*)w11969, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w11970, "floridaplaces.js:156 function"},
{(const void*)w11986, "floridaplaces.js:167 function"},
{(const void*)w12095, "floridaplaces.js:280 function"},
{(const void*)w12104, "floridaplaces.js:292 raccoons"},
{(const void*)w12110, "floridacity.js:5 city"},
{(const void*)w12150, "florida.js:13 keys2"},
{(const void*)w12156, "florida.js:26 snow"},
{(const void*)w12368, "moontown.js:89 chess"},
{(const void*)w12408, "mooncity.js:15 function"},
{(const void*)w12567, "moonstation.js:37 function"},
{(const void*)w12674, "dream.js:15 flat6"},
{(const void*)w12722, "japankit.js:56 shade7"},
{(const void*)f12852, "japanplaces.js:14 nose"},
{(const void*)f12945, "japanlittles.js:18 rgbOf"},
{(const void*)w12994, "japanlittles.js:78 mikoshi"},
{(const void*)w13020, "japanlittles.js:101 yatai"},
{(const void*)w13025, "japanlittles.js:106 truckshow"},
{(const void*)w13032, "japanlittles.js:113 couple"},
{(const void*)w13034, "japanlittles.js:116 fireworks"},
{(const void*)w13047, "japanlittles.js:128 sospost"},
{(const void*)w13157, "track.js:37 bow2"},
{(const void*)w13204, "stamps.js:77 function"},
{(const void*)f13242, "rails.js:34 D9"},
{(const void*)w13255, "rails.js:70 function"},
{(const void*)w13327, "sites.js:67 write"},
{(const void*)w13383, "sites.js:141 tyres"},
{(const void*)f13452, "sites.js:306 one8"},
{(const void*)w13483, "backs.js:15 backsOf"},
{(const void*)w13489, "close.js:14 grass"},
{(const void*)w13594, "moon.js:91 function"},
{(const void*)w13717, "moon.js:161 function"},
{(const void*)w13726, "moon.js:166 pond"},
{(const void*)w13868, "lineup.js:27 constructor"},
{(const void*)w13889, "loose.js:43 flow"},
{(const void*)w13892, "loose.js:46 mark"},
{(const void*)f14079, "scene.js:160 W8"},
{(const void*)w14302, "solid.js:4 function"},
{(const void*)w14458, "traffic.js:288 face"},
{(const void*)w14471, "traffic.js:299 keip"},
{(const void*)w14483, "traffic.js:325 nose"},
{(const void*)w14534, "traffic.js:430 lid"},
{(const void*)w14656, "traffic.js:638 back"},
{(const void*)w14779, "young.js:6 list2"},
{(const void*)w14781, "young.js:7 curve2"},
{(const void*)f14800, "young.js:22 m3"},
{(const void*)w14806, "young.js:29 LIT4"},
{(const void*)w14903, "street.js:48 vent4"},
{(const void*)w14931, "street.js:305 dash"},
{(const void*)w14948, "street.js:464 dash"},
{(const void*)w14969, "icons.js:11 pane7"},
{(const void*)f15003, "icons.js:309 p"},
{(const void*)w15020, "icons.js:499 dash"},
{(const void*)w15193, "hoods.js:31 plain9"},
{(const void*)w15218, "hoods.js:72 draw"},
{(const void*)w15372, "rules.js:39 levelName"},
{(const void*)w15409, "moonview.js:10 function"},
{(const void*)w15558, "view.js:5 unit2"},
{(const void*)w15582, "view.js:32 end"},
{(const void*)w15647, "view.js:149 function"},
{(const void*)w15715, "young.js:47 door"},
{(const void*)w15786, "cars2.js:52 door"},
{(const void*)w15902, "scene.js:130 wave"},
{(const void*)w15967, "scene.js:329 hit"},
{(const void*)w16074, "crash.js:13 car"},
{(const void*)w16077, "crash.js:18 follow"},
{(const void*)w16235, "profile.js:16 rename"},
{(const void*)w16240, "profile.js:20 paste"},
{(const void*)w16270, "garage.js:47 function"},
{(const void*)w16296, "garage.js:88 refresh"},
{(const void*)w16322, "crowd.js:58 here"},
{(const void*)w16326, "crowd.js:67 function"},
{(const void*)w16327, "crowd.js:98 count"},
{(const void*)w16337, "crowd.js:140 function"},
{(const void*)w16341, "crowd.js:148 unhurt"},
{(const void*)w16371, "crowd.js:234 cue"},
{(const void*)w16617, "surroundlife.js:206 eve5"},
{(const void*)w16701, "surround.js:92 function"},
{(const void*)w16980, "station.js:227 function"},
{(const void*)w16998, "radio.js:38 air"},
{(const void*)w17062, "announcer.js:79 function"},
{(const void*)w17068, "announcer.js:82 function"},
{(const void*)w17198, "venue.js:14 constructor"},
{(const void*)w17313, "venue.js:178 glow"},
{(const void*)w17443, "tour.js:184 function"},
{(const void*)w17508, "pad.js:31 function"},
{(const void*)w17520, "pad.js:45 function"},
{(const void*)w17651, "story.js:210 act"},
{(const void*)w17866, "career.js:81 by2"},
{(const void*)w17980, "career.js:354 short"},
{(const void*)w18024, "career.js:486 ok"},
{(const void*)w18039, "career.js:490 title"},
{(const void*)w18111, "career.js:553 function"},
{(const void*)w18113, "career.js:553 function"},
{(const void*)w18156, "career.js:590 repay"},
{(const void*)w18159, "career.js:591 function"},
{(const void*)w18228, "career.js:692 guestFor"},
{(const void*)w18233, "career.js:705 partsText"},
{(const void*)w18252, "career.js:890 dials"},
{(const void*)w18298, "career.js:967 function"},
{(const void*)w18307, "career.js:993 function"},
{(const void*)w18311, "career.js:998 road"},
{(const void*)w18324, "career.js:1003 function"},
{(const void*)w18408, "career.js:1048 bank"},
{(const void*)w18468, "careerrun.js:81 wear"},
{(const void*)w18502, "shopyard.js:4 function"},
{(const void*)w18833, "shophome.js:1 STORIES"},
{(const void*)w18862, "shopdrive.js:1 still"},
{(const void*)w18875, "shopdrive.js:27 function"},
{(const void*)w18889, "shopdrive.js:63 function"},
{(const void*)w19008, "shophome.js:134 at"},
{(const void*)w19102, "shopshed.js:85 function"},
{(const void*)w19180, "shoppaint.js:23 hose"},
{(const void*)w19200, "shopacts.js:169 function"},
{(const void*)w19397, "shopsound.js:36 function"},
{(const void*)w19414, "shopsound.js:67 silence"},
{(const void*)w19427, "shop.js:29 go4"},
{(const void*)w19542, "shopview.js:26 function"},
{(const void*)w19689, "firstplaces.js:11 px2"},
{(const void*)w19723, "firstplaces.js:73 function"},
{(const void*)w19789, "firstevening.js:28 inked"},
{(const void*)w19832, "firstevening.js:97 function"},
{(const void*)w19872, "firstevening.js:174 notes"},
{(const void*)w19896, "firstevening.js:186 function"},
{(const void*)w19929, "tin.js:56 board"},
{(const void*)w19957, "tin.js:104 function"},
{(const void*)w20015, "weekcard.js:27 long3"},
{(const void*)w20092, "weekcard.js:111 live"},
{(const void*)w20107, "weekcard.js:119 function"},
{(const void*)w20127, "weekcard.js:131 function"},
{(const void*)w20137, "weekcard.js:138 function"},
{(const void*)w20167, "weekcard.js:157 live"},
{(const void*)w20183, "weekcard.js:172 cousin"},
{(const void*)w20215, "weekcard.js:190 live"},
{(const void*)w20244, "storynear.js:23 sleeve"},
{(const void*)w20388, "storyart.js:119 function"},
{(const void*)w20422, "storyart.js:132 linenight"},
{(const void*)w20482, "storyart.js:171 clockhand"},
{(const void*)w20701, "storyview.js:64 count"},
{(const void*)w20706, "careerview.js:8 pic"},
{(const void*)w20760, "careerview.js:112 function"},
{(const void*)w20862, "careerview.js:237 function"},
{(const void*)w20969, "main.js:111 rivalData"},
{(const void*)w21048, "main.js:281 function"},
{(const void*)w21064, "main.js:287 crank6"},
{(const void*)w21105, "main.js:305 function"},
{(const void*)w21180, "main.js:386 rumbleAsk"},
{(const void*)w21257, "main.js:465 send"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
