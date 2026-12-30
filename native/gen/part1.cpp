#include "game.hpp"
// poly2 9435
Value f53(Value p_7376, Value col_7377, Value L3_7354) { 
return ({ const Value t530 = L3_7354; ({ const Value t531[] = {listed({Value(2.0), p_7376, Value(0.0), col_7377})}; invoke(t530, NM(2), SITE(425), t531, uint32_t(1)); }); });
}
// function 10165
Value w101(const Call& c) { (void)c;   const Value o_7766 = c.fn->held_()[0]; const double w_7764 = num(c.fn->held_()[1]);  Value p_7767 = c[0]; 
return listed({({ Value t1011 = element(p_7767, 0.0); add(t1011, Value((((truthy(o_7766) ? 1.0 : (-1.0)) * w_7764) * 2.2))); }), element(p_7767, 1.0)});
}
// kind3 19028
Value f366(Value j_9819, Box* JOURNEYS_9430, Box* seed2_9426) { 
Value n3_9820 = lengthOf(JOURNEYS_9430->v, SITE(3163)); double b_9821 = std::floor((num(j_9819) / num(n3_9820))); Value l_9822 = f364(b_9821, JOURNEYS_9430, seed2_9426); Value last4_9823 = ({ Value t5016 = f364((b_9821 - 1.0), JOURNEYS_9430, seed2_9426); element(t5016, (num(n3_9820) - 1.0)); });
if ((less(n3_9820, Value(2.0), 1) && equal(element(l_9822, 0.0), last4_9823))) {
(void)({ const Value t5017 = listed({element(l_9822, 1.0), element(l_9822, 0.0)}); const Value t5018 = listOf(t5017); ({ const Value t5019 = element(t5018, 0.0); put(l_9822, Value(0.0), t5019); t5019; }); ({ const Value t5020 = element(t5018, 1.0); put(l_9822, Value(1.0), t5020); t5020; }); t5017; });
}
return element(l_9822, (num(j_9819) - (b_9821 * num(n3_9820))));
}
// owner 19083
Value f400(Value j_9898, Value key7_9899, Box* owners_9453, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { 
return ({ Value t5135 = add(j_9898, key7_9899); f363(owners_9453->v, t5135, Value(function(w401, "", 0, {j_9898, key7_9899, Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0)}, 2)), 900.0); });
}
// flute 25884
Value w627(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4];   
return ({ Value t8079 = listed({listed({add(element(S37_10988, 0.0), Value(0.13)), add(element(S37_10988, 1.0), Value(0.17))}), listed({add(element(S37_10988, 0.0), Value(0.55)), add(element(S37_10988, 1.0), Value(0.02))})}); f556(t8079, 0.025, ({ const Value t8078[] = {TX(417)}; call(tint4_10983, undefined, t8078, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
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
// tameLeaves 29050
Value f745(Value t_12004) { 
for (Keys t11794(t_12004); t11794.next();) { Value k_12005 = t11794.now();
(void)({ const Value t11795 = f743(element(t_12004, k_12005), false); put(t_12004, k_12005, t11795); t11795; });
}
return t_12004;
}
// function 29913
Value w780(const Call& c) { (void)c;      
return Value(array());
}
// r 30957
Value f850(Value n4_12646, Value i_12627) { Globals& G = *now_; 
return ({ const Value t13280[] = {({ const Value t13281 = get(i_12627, NM(106), SITE(8553)); truthy(t13281) ? t13281 : Value(1.0); }), n4_12646}; call(G.hash_226, undefined, t13280, uint32_t(2)); });
}
Value w850(const Call& c) { (void)c; const Value i_12627 = c.fn->held_()[0]; return Value(f850(c[0], i_12627)); }
// function 31654
static Sleeper g927(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12935 = c.fn->held_()[0]; const Value S37_12929 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14385 = a2_12935; ({ const Value t14386[] = {TX(955), ({ const Value t14387 = S37_12929; ({ const Value t14388[] = {Value(8.0), Value(14.0)}; invoke(t14387, NM(115), SITE(9144), t14388, uint32_t(2)); }); })}; invoke(t14385, NM(922), SITE(9145), t14386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14389 = a2_12935; ({ const Value t14390[] = {Value(1.0)}; invoke(t14389, NM(924), SITE(9146), t14390, uint32_t(1)); }); })});
co_return undefined;
}
Value w927(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g927(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31680
Value w935(const Call& c) { (void)c;     Value a2_12946 = c[0]; 
return ({ const Value t14444 = a2_12946; ({ const Value t14445[] = {TX(959), Value(2.0)}; invoke(t14444, NM(922), SITE(9181), t14445, uint32_t(2)); }); });
}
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
// function 33462
Value w1186(const Call& c) { (void)c;   const Value S37_13491 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1];  Value a2_13498 = c[0]; Value i_13499 = c[1]; 
return ({ const Value t18385 = a2_13498; ({ const Value t18386[] = {({ Value t18387 = get(S37_13491, NM(7), SITE(11847)); add(t18387, Value((num(s2_13492) * (num(i_13499) * 0.9)))); }), get(S37_13491, NM(108), SITE(11848))}; invoke(t18385, NM(918), SITE(11849), t18386, uint32_t(2)); }); });
}
// function 34189
Value w1279(const Call& c) { (void)c;   const Value p_13701 = c.fn->held_()[0];  Value a2_13702 = c[0]; Value i_13703 = c[1]; 
return ({ const Value t19771 = a2_13702; ({ const Value t19772[] = {p_13701, Value((3.6 + (num(i_13703) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t19771, NM(922), SITE(12769), t19772, uint32_t(3)); }); });
}
// function 34912
Value w1361(const Call& c) { (void)c;   const Value S37_13949 = c.fn->held_()[0];  Value q2_13956 = c[0]; 
(void)({ const bool t21394 = true; set(q2_13956, NM(928), Value(t21394), SITE(13810)); t21394; });
(void)({ const Value t21395 = S37_13949; ({ const Value t21396[] = {TX(89), get(q2_13956, NM(7), SITE(13811)), get(q2_13956, NM(108), SITE(13812)), Value(90.0), made(SHAPE(269), {get(q2_13956, NM(177), SITE(13813)), get(q2_13956, NM(149), SITE(13814))})}; invoke(t21395, NM(933), SITE(13815), t21396, uint32_t(5)); }); });
return undefined;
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
// function 44280
Value w1579(const Call& c) { (void)c;     Value t_15252 = c[0]; 
return get(t_15252, NM(1025), SITE(16657));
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
// function 51960
Value w1776(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17065 = c[0]; 
return ({ const Value t29422[] = {p2_17065, Value(0.04)}; call(G.spud_1570, undefined, t29422, uint32_t(2)); });
}
// near13 52956
Value f1838(Value X_17546, Value world_17525) { Globals& G = *now_; 
return ({ const Value t30410[] = {({ const Value t30411 = world_17525; ({ const Value t30412[] = {X_17546}; invoke(t30411, NM(116), SITE(19788), t30412, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t30410, uint32_t(1)); });
}
Value w1838(const Call& c) { (void)c; const Value world_17525 = c.fn->held_()[0]; return Value(f1838(c[0], world_17525)); }
// function 53254
Value w1907(const Call& c) { (void)c;     Value q2_17869 = c[0]; 
return Value(less(get(q2_17869, NM(505), SITE(20046)), Value(0.3), 1));
}
// wall4 53277
bool f1914(Value q2_17886) { 
return (less(get(q2_17886, NM(505), SITE(20057)), Value(0.55), 1) && less(get(q2_17886, NM(1308), SITE(20058)), Value(3.4), 2));
}
Value w1914(const Call& c) { (void)c;  return Value(f1914(c[0])); }
// tan 55279
double f1977(Value X_18843, Value box10_18574, Box* w_18578, Box* f3_18594) { 
return (({ double t33531 = (num(X_18843) - num(get(box10_18574, NM(7), SITE(21691)))); (t33531 - (num(w_18578->v) / 2.0)); }) / num(f3_18594->v));
}
Value w1977(const Call& c) { (void)c; const Value box10_18574 = c.fn->held_()[0]; Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1977(c[0], box10_18574, w_18578, f3_18594)); }
// land_2 57597
bool f2301(double i_21046, Value P14_18710, Value V3_18711) { 
return ((({ Value t38897 = element(P14_18710, i_21046); (num(t38897) - num(element(V3_18711, i_21046))); }) > (-0.3)) || less(element(V3_18711, i_21046), Value(1.0), 2));
}
// P14 60825
Value f2390(Value K_21478, Value x_21514, Value y_21515, double m3_21484, Value r_21511) { Globals& G = *now_; 
return f126(K_21478, made(SHAPE(33), {x_21514, y_21515, Value(m3_21484), ({ const Value t39782[] = {K_21478}; call(G.near_464, undefined, t39782, uint32_t(1)); }), get(K_21478, NM(239), SITE(25485)), r_21511}), undefined);
}
// function 62578
Value w2425(const Call& c) { (void)c;   const Value x_21778 = c.fn->held_()[0]; const double w_21779 = num(c.fn->held_()[1]); Box* y_21783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_21782 = num(c.fn->held_()[3]);  const Value t40281 = listOf(c[0]); Value a2_21786 = element(t40281, 0.0); Value b_21787 = element(t40281, 1.0); 
return listed({add(x_21778, Value((num(a2_21786) * w_21779))), add(({ Value t40282 = y_21783->v; add(t40282, Value((num(a2_21786) * tilt2_21782))); }), b_21787)});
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
// bank7 71698
Value f2642(Value X_23234, Value sd_23222, Value world_23220) { Globals& G = *now_; 
double bend3_23235 = (34.0 * num(({ const Value t43505[] = {sd_23222, Value(615.0), Value((num(X_23234) / 1500.0))}; call(G.noise_227, undefined, t43505, uint32_t(3)); }))); Value on13_23236 = ({ const Value t43506[] = {({ const Value t43507 = world_23220; ({ const Value t43508[] = {X_23234, Value(function(w2643, "", 1, {}, 2))}; invoke(t43507, NM(302), SITE(27741), t43508, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_225, undefined, t43506, uint32_t(3)); }); double a2_23237 = (84.0 + (bend3_23235 * 0.4));
return listed({Value(a2_23237), ({ const Value t43509[] = {Value(a2_23237), Value((330.0 + (bend3_23235 * 2.4))), on13_23236}; call(G.mix3_223, undefined, t43509, uint32_t(3)); })});
}
// function 77603
Value w2869(const Call& c) { (void)c;   const double w_25212 = num(c.fn->held_()[0]); const double h4_25240 = num(c.fn->held_()[1]);  Value __25242 = c[0]; Value e_25243 = c[1]; 
return listed({listed({Value((1.0 + (((w_25212 - 2.0) * num(add(e_25243, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_25212 - 2.0) * num(add(e_25243, Value(1.0)))) / 6.0))), Value(h4_25240)})});
}
// function 83470
Value w2935(const Call& c) { (void)c;   const double cx_25854 = num(c.fn->held_()[0]); const double y02_25837 = num(c.fn->held_()[1]); const double top2_25838 = num(c.fn->held_()[2]); const double H6_25855 = num(c.fn->held_()[3]);  Value x_25871 = c[0]; 
return listed({listed({add(Value(cx_25854), x_25871), Value((y02_25837 + 0.2))}), listed({add(Value(cx_25854), x_25871), Value((top2_25838 + (H6_25855 * 0.7)))})});
}
// function 83511
Value w2940(const Call& c) { (void)c;   const double a2_25893 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]);  Value __25904 = c[0]; Value e_25905 = c[1]; 
return listed({listed({Value(a2_25893), Value((1.2 + (num(e_25905) * 0.6)))}), listed({Value((a2_25893 + w_25894)), Value((1.2 + (num(e_25905) * 0.6)))})});
}
// r 86023
Value f2991(double n4_26417, Value sd_26407, Value b_26406) { Globals& G = *now_; 
return ({ const Value t50276[] = {sd_26407, Value((2740.0 + n4_26417)), b_26406}; call(G.hash_226, undefined, t50276, uint32_t(3)); });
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
// span 90548
Value w3228(const Call& c) { (void)c;   const Value a2_27944 = c.fn->held_()[0]; const Value b_27945 = c.fn->held_()[1];  Value z_27952 = c[0]; Value pad3_27953 = c[1]; 
return listed({Value((num(a2_27944) - num(pad3_27953))), add(b_27945, pad3_27953)});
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
// edgeOf2 91617
Value f3291(Value K_28505, Value q2_28506, Value S37_28507, double k_28508) { Globals& G = *now_; 
Value X_28509 = element(get(q2_28506, NM(1585), SITE(34584)), k_28508); Value o_28510 = element(get(S37_28507, NM(112), SITE(34585)), k_28508); double m3_28511 = ({ Value t55103 = get(K_28505, NM(181), SITE(34586)); (num(t55103) / num(({ Value t55102 = G.Z0_2806; add(t55102, get(K_28505, NM(285), SITE(34587))); }))); }); const Value t55105 = ({ const Value t55104[] = {K_28505, X_28509}; call(G.quadOf_2834, undefined, t55104, uint32_t(2)); }); needObject(t55105); Value p_28512 = get(t55105, NM(221), SITE(34588)); Value P14_28513 = ({ Arr* t55106 = array(4); t55106->push(K_28505); spread(t55106, ({ const Value t55107[] = {G.Z0_2806, Value(0.0)}; call(p_28512, undefined, t55107, uint32_t(2)); })); t55106->push(Value(m3_28511)); t55106->push(({ const Value t55108 = K_28505; ({ const Value t55109[] = {G.BLACK17_2811, Value(0.7)}; invoke(t55108, NM(233), SITE(34589), t55109, uint32_t(2)); }); })); const Value t55106r = call(G.pen5_2241, undefined, t55106->a, uint32_t(t55106->n)); keep(t55106); t55106r; }); double up6_28514 = (G.HALF3_2809 * num(o_28510));
(void)({ const double t55110 = 0.9; set(get(K_28505, NM(128), SITE(34590)), NM(162), Value(t55110), SITE(34591)); t55110; });
if (((G.HALF3_2809 - up6_28514) > 0.03)) {
(void)f3277(K_28505, P14_28513, 0.0, (G.HALF3_2809 - up6_28514), 1.0);
}
if (({ double t55111 = (G.HALF3_2809 + up6_28514); (t55111 < G.H3_2808); })) {
(void)({ double t55113 = (G.HALF3_2809 + up6_28514); f3277(K_28505, P14_28513, t55113, ({ double t55112 = G.H3_2808; Jmin(t55112, (G.GATE_2640 + up6_28514)); }), (-1.0)); });
}
return undefined;
}
// at14 92737
Value f3328(double X_28773, Value dx_28746, Value i0_28743, Value N8_28744) { Globals& G = *now_; 
return ({ const Value t55847[] = {Value(((X_28773 / num(dx_28746)) - num(i0_28743))), Value(0.0), Value((num(N8_28744) - 1.0))}; call(G.clamp4_222, undefined, t55847, uint32_t(3)); });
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
// h4 94699
Value f3412(double e_29407, Value sd_29337, Value n3_29319, Box* i_29396, Box* q2_29394, Value H_2_29398) { Globals& G = *now_; 
return ({ const Value t57028 = H_2_29398; const Value t57029 = Value(((num(q2_29394->v) * 8.0) + e_29407)); Value t57027 = element(t57028, t57029); if (t57027.none()) { t57027 = ({ const Value t57030[] = {sd_29337, Value(((3590.0 + e_29407) + (num(n3_29319) * 7.0))), ({ double t57031 = (num(i_29396->v) * 5.0); add(Value(t57031), q2_29394->v); })}; call(G.hash_226, undefined, t57030, uint32_t(3)); }); put(t57028, t57029, t57027); } t57027; });
}
// function 95560
Value w3490(const Call& c) { (void)c;     Value v_29980 = c[0]; 
return Value((num(v_29980) * 0.8));
}
// hoop 102029
Value f3749(Value s0_32001, Value s1_32002, double d_32003, Value c0_32004, Value c1_32005, double u0_32006, double u1_32007, double m3_32008, double N8_31913, Value L3_31888, Value C5_31895, Value sc_31887, Value out10_31889) { Globals& G = *now_; if (missing(u0_32006)) u0_32006 = 0.0; if (missing(u1_32007)) u1_32007 = 1.0; if (missing(m3_32008)) m3_32008 = Jmax(2.0, Jround((N8_31913 * (u1_32007 - u0_32006)))); 
Value p_32009 = f3733(s0_32001, C5_31895, sc_31887, out10_31889); Value q2_32010 = f3733(s1_32002, C5_31895, sc_31887, out10_31889);
{ double j_32011 = 0.0;
for (; (j_32011 < m3_32008); (j_32011 = (j_32011 + 1.0))) {
{
Value a3_32012 = ({ const Value t63302[] = {Value(u0_32006), Value(u1_32007), Value((j_32011 / m3_32008))}; call(G.mix3_223, undefined, t63302, uint32_t(3)); }); Value b2_32013 = ({ const Value t63303[] = {Value(u0_32006), Value(u1_32007), Value(((j_32011 + 1.0) / m3_32008))}; call(G.mix3_223, undefined, t63303, uint32_t(3)); });
(void)({ const Value t63304 = L3_31888; ({ const Value t63305[] = {f3747(p_32009, a3_32012, Value(d_32003), out10_31889), f3747(q2_32010, a3_32012, Value(d_32003), out10_31889), f3747(q2_32010, b2_32013, Value(d_32003), out10_31889), f3747(p_32009, b2_32013, Value(d_32003), out10_31889), c0_32004, Value(18.0)}; invoke(t63304, NM(1626), SITE(38857), t63305, uint32_t(6)); }); });
}
} }
(void)({ c1_32005; undefined; });
return undefined;
}
// function 102142
Value w3758(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32116 = c.fn->held_()[0]; const Value s2_32114 = c.fn->held_()[1];  Value h4_32118 = c[0]; 
return Value((equal(get(h4_32118, NM(84), SITE(38859)), e_32116) && ({ double t63313 = std::fabs((num(get(h4_32118, NM(83), SITE(38860))) - num(s2_32114))); less(Value(t63313), add(get(({ const Value t63312[] = {h4_32118}; call(G.niche_300, undefined, t63312, uint32_t(1)); }), NM(345), SITE(38861)), Value(0.7)), 0); })));
}
// W8 102416
Value f3795(double e_32423, Value X_32408, Value z_32407) { 
return listed({Value((Jmod(num(X_32408), 4000.0) + e_32423)), z_32407});
}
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
// function 109496
Value w4177(const Call& c) { (void)c;   const Value f3_34819 = c.fn->held_()[0];  Value i_34824 = c[0]; 
return Value(((num(element(get(f3_34819, NM(128), SITE(42076)), i_34824)) * 0.42) + 46.0));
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
// Y 109929
double f4234(Value h4_35242, double u_35235) { Globals& G = *now_; 
return ({ double t68611 = (G.H4_3535 - 4.0); (t68611 - (num(h4_35242) * u_35235)); });
}
// function 112981
Value w4369(const Call& c) { (void)c;   const double k_36028 = num(c.fn->held_()[0]);  Value v_36029 = c[0]; 
return Value((num(v_36029) * k_36028));
}
// function 112996
Value w4376(const Call& c) { Globals& G = *now_; (void)c;   const double k_36042 = num(c.fn->held_()[0]); const double kS_36039 = num(c.fn->held_()[1]); const double S37_36038 = num(c.fn->held_()[2]);  Value __36052 = c[0]; Value x_36053 = c[1]; 
return ({ const Value t69623[] = {Value(std::floor(((3.0 + ((num(x_36053) - 3.5) / k_36042)) * kS_36039))), Value(0.0), Value((S37_36038 - 1.0))}; call(G.clamp4_222, undefined, t69623, uint32_t(3)); });
}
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
// function 113119
Value w4396(const Call& c) { (void)c;     Value v_36175 = c[0]; 
return Value((num(v_36175) * 0.5));
}
// soft9 113219
double f4408(Value t_36218) { Globals& G = *now_; 
return ({ (t_36218 = ({ const Value t70589[] = {t_36218}; call(G.clamp4_222, undefined, t70589, uint32_t(1)); })); (({ double t70591 = ({ Value t70590 = t_36218; (num(t70590) * num(t_36218)); }); (t70591 * (3.0 - (2.0 * num(t_36218)))); })); });
}
// paint4 113278
Value f4418(Value z_36292, double y_36293, double sideY_36115, double kS_36114, double y02_36287, double wide4_36286, Value seen2_36288, Value P05_36285) { 
double q2_36294 = ((((Jround(((sideY_36115 - 3.0) - (y_36293 * kS_36114))) - y02_36287) * wide4_36286) + Jround((num(add(Value(3.0), z_36292)) * kS_36114))) * 4.0); Value v_36295 = listed({element(seen2_36288, q2_36294), element(seen2_36288, (q2_36294 + 1.0)), element(seen2_36288, (q2_36294 + 2.0))});
return (less(({ const Value t70637 = global(NM(14), SITE(43705)); ({ Arr* t70638 = array(1); spread(t70638, ({ const Value t70639 = v_36295; ({ const Value t70640[] = {Value(function(w4419, "", 2, {P05_36285}, 2))}; invoke(t70639, NM(16), SITE(43706), t70640, uint32_t(1)); }); })); const Value t70638r = invoke(t70637, NM(288), SITE(43707), t70638->a, uint32_t(t70638->n)); keep(t70638); t70638r; }); }), Value(30.0), 0) ? v_36295 : null);
}
// function 113860
Value w4546(const Call& c) { (void)c;     Value a2_37062 = c[0]; Value b_37063 = c[1]; 
return (({ double t71144 = ({ double t71142 = std::fabs(num(get(b_37063, NM(7), SITE(43925)))); (t71142 * num(get(b_37063, NM(126), SITE(43926)))); }); (t71144 > ({ double t71143 = std::fabs(num(get(a2_37062, NM(7), SITE(43927)))); (t71143 * num(get(a2_37062, NM(126), SITE(43928)))); })); }) ? b_37063 : a2_37062);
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
// phorn 153272
Value w5021(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39286 = c.fn->held_()[0];   
return (truthy(get(({ const Value t76376[] = {get(car3_39286, NM(787), SITE(47677))}; call(G.hornAt_4731, undefined, t76376, uint32_t(1)); }), NM(2068), SITE(47678))) ? glue({TX(3091)}) : glue({TX(3092)}));
}
// function 153437
Value w5037(const Call& c) { (void)c;     Value l_39382 = c[0]; 
return get(l_39382, NM(100), SITE(47931));
}
// function 155564
Value w5173(const Call& c) { Globals& G = *now_; (void)c;     Value n3_39876 = c[0]; 
return (equal(n3_39876, TX(2880)) ? n3_39876 : add(TX(3320), ({ const Value t78770[] = {Value(23.0)}; call(G.carName_4621, undefined, t78770, uint32_t(1)); })));
}
// function 155584
Value w5176(const Call& c) { (void)c;   const Value car3_39878 = c.fn->held_()[0];  Value l_39881 = c[0]; 
return f5175(get(l_39881, NM(930), SITE(50100)));
}
// hang2 157238
Value f5309(Value id_40342, Value f3_40343, Value P14_40334, Value p_40340, Value X_40338, Value B12_40339, Value k_40337) { 
Value q2_40344 = element(get(P14_40334, NM(53), SITE(50922)), id_40342);
if (truthy(q2_40344)) {
(void)({ const Value t79945 = p_40340; ({ const Value t79946[] = {({ const Value t79947[] = {get(q2_40344, NM(7), SITE(50923))}; call(X_40338, undefined, t79947, uint32_t(1)); }), Value((num(B12_40339) - (num(get(q2_40344, NM(8), SITE(50924))) * num(k_40337)))), f3_40343}; invoke(t79945, NM(53), SITE(50925), t79946, uint32_t(3)); }); });
}
return undefined;
}
// oil2 157602
Value f5337(Value c2_40435, Value ACTS3_40436) { Globals& G = *now_; 
Value a2_40437 = ({ const Value t80130 = ACTS3_40436; ({ const Value t80131[] = {({ Obj* t80132 = object(2); copyInto(t80132, c2_40435); t80132->put(NM(909), TX(2880)); Value{t80132}; })}; invoke(t80130, NM(2195), SITE(51042), t80131, uint32_t(1)); }); }); const Value t80133 = c2_40435; needObject(t80133); Value G16_40438 = get(t80133, NM(425), SITE(51043)); Value up6_40439 = ({ const Value t80134[] = {G16_40438}; call(G.heightFor_4940, undefined, t80134, uint32_t(1)); }); double cut3_40440 = 2.5; Value ex_40441 = ({ const Value t80135[] = {get(G16_40438, NM(1916), SITE(51044)), Value((num(get(G16_40438, NM(128), SITE(51045))) - 1.3)), add(get(G16_40438, NM(128), SITE(51046)), Value(1.3))}; call(G.clamp34_4933, undefined, t80135, uint32_t(3)); }); double d_40442 = (less(ex_40441, get(G16_40438, NM(128), SITE(51047)), 1) ? (-1.0) : 1.0); Value x_40443 = add(ex_40441, Value((d_40442 * 1.06))); Value y02_40444 = add(up6_40439, Value(Jmax(0.1, (num(get(G16_40438, NM(528), SITE(51048))) - 0.04))));
return ({ Obj* t80136 = object(4); copyInto(t80136, a2_40437); t80136->put(NM(322), Value(function(w5338, "view", 1, {Value(cut3_40440), ex_40441, Value(d_40442), a2_40437}, 2))); t80136->put(NM(246), ({ const Value t80137 = get(a2_40437, NM(246), SITE(51049)); ({ const Value t80138[] = {Value(function(w5339, "", 1, {c2_40435}, 2))}; invoke(t80137, NM(16), SITE(51050), t80138, uint32_t(1)); }); })); t80136->put(NM(53), Value(function(w5340, "at", 1, {Value(cut3_40440), a2_40437, c2_40435, x_40443, Value(d_40442), ex_40441, y02_40444, up6_40439}, 0))); Value{t80136}; });
}
// function 157643
Value w5352(const Call& c) { (void)c;   const Value x_40496 = c.fn->held_()[0]; const Value y_40494 = c.fn->held_()[1]; const bool old3_40493 = truthy(c.fn->held_()[2]); const Value i1_40479 = c.fn->held_()[3]; const Value i2_40480 = c.fn->held_()[4];  Value p_40500 = c[0]; 
(void)({ const Value t80233 = p_40500; ({ const Value t80234[] = {x_40496, Value(0.0), Value(function(w5353, "", 1, {y_40494}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80233, NM(431), SITE(51096), t80234, uint32_t(6)); }); });
(void)({ const Value t80235 = p_40500; ({ const Value t80236[] = {x_40496, y_40494, Value(function(w5354, "", 1, {Value(old3_40493), i1_40479, i2_40480}, 2))}; invoke(t80235, NM(431), SITE(51097), t80236, uint32_t(3)); }); });
return undefined;
}
// X 160261
double f5555(double q2_41139, double a2_41136) { 
return ((a2_41136 + 0.1) + (q2_41139 * 0.135));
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
// function 161236
Value w5700(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value t_41569 = c.fn->held_()[1]; const double hit2_41561 = num(c.fn->held_()[2]);  Value p_41577 = c[0]; 
return ({ const Value t83078[] = {p_41577, get(P14_41559, NM(341), SITE(52685)), f5696(t_41569, hit2_41561), Value(0.0)}; call(G.mesh_1581, undefined, t83078, uint32_t(4)); });
}
// function 161695
Value w5792(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41948 = c.fn->held_()[0];  Value p2_41954 = c[0]; 
return ({ const Value t83801[] = {p2_41954, made(SHAPE(858), {Value(less(t_41948, Value(1.4), 1))})}; call(G.pan_1553, undefined, t83801, uint32_t(2)); });
}
// patch3 161876
Value f5836(Value c2_42102) { Globals& G = *now_; 
if (truthy(({ const Value t84037 = ({ const Value t84034 = G.NOSTEEL_5156; ({ const Value t84035[] = {({ const Value t84036[] = {get(get(c2_42102, NM(425), SITE(53253)), NM(110), SITE(53254))}; call(G.bodyOf_89, undefined, t84036, uint32_t(1)); })}; invoke(t84034, NM(57), SITE(53255), t84035, uint32_t(1)); }); }); truthy(t84037) ? t84037 : get(get(c2_42102, NM(425), SITE(53256)), NM(1133), SITE(53257)); }))) {
return f5833(c2_42102);
}
const Value t84038 = c2_42102; needObject(t84038); Value G16_42103 = get(t84038, NM(425), SITE(53258)); Value wx_42104 = add(get(G16_42103, NM(128), SITE(53259)), Value(0.1)); Value wy_42105 = add(get(G16_42103, NM(528), SITE(53260)), Value(0.07)); double mx_42106 = (num(wx_42104) - 0.62);
return made(SHAPE(848), {TX(458), listed({wx_42104, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42102, NM(909), SITE(53261)), TX(458)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4524), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5837, "at", 1, {wx_42104, c2_42102, Value(mx_42106), wy_42105}, 0))});
}
Value w5836(const Call& c) { (void)c;  return Value(f5836(c[0])); }
// function 164728
Value w5969(const Call& c) { (void)c;   const Value e_42665 = c.fn->held_()[0];  Value c2_42674 = c[0]; 
return Value(({ Value t85048 = get(c2_42674, NM(49), SITE(54020)); equal(t85048, Value(num(get(e_42665, NM(2098), SITE(54021))))); }));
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
// setLevel 174146
Value f6058(Value n3_43033, Value all6_43034) { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(55125)))) {
return undefined;
}
Value l_43035 = element(G.LEVELS3_4009, n3_43033); Value keep4_43036 = (truthy(all6_43034) ? Value(object()) : ({ const Value t86184 = global(NM(50), SITE(55126)); ({ const Value t86185[] = {({ const Value t86186 = get(l_43035, NM(470), SITE(55127)); ({ const Value t86187[] = {Value(function(w6059, "", 1, {}, 2))}; invoke(t86186, NM(16), SITE(55128), t86187, uint32_t(1)); }); })}; invoke(t86184, NM(1082), SITE(55129), t86185, uint32_t(1)); }); }));
(void)({ const Value t86188 = n3_43033; set(G.S36_5584, NM(422), t86188, SITE(55130)); t86188; });
(void)({ Value t86191 = G.S36_5584; ({ const Value t86190 = ({ Obj* t86189 = object(2); copyInto(t86189, get(l_43035, NM(179), SITE(55131))); copyInto(t86189, keep4_43036); Value{t86189}; }); set(t86191, NM(2327), t86190, SITE(55132)); t86190; }); });
(void)({ const double t86192 = 0.0; set(G.S36_5584, NM(2366), Value(t86192), SITE(55133)); t86192; });
(void)({ const Value t86193 = G.store4_4339; ({ const Value t86194[] = {TX(4829), Value(0.0)}; invoke(t86193, NM(179), SITE(55134), t86194, uint32_t(2)); }); });
(void)f6055(undefined);
if (truthy(call(G.stands4_5685, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6058(const Call& c) { (void)c;  return Value(f6058(c[0], c[1])); }
// constructor 313
Value w6145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43253 = c[0]; Value onSize_43254 = c[1]; Value t87639 = c[2]; if (t87639.undef()) t87639 = G.LIVE_47; Value live3_43255 = t87639; 
(void)({ const Value t87640 = el2_43253; set(self, NM(324), t87640, SITE(56739)); t87640; });
(void)({ const Value t87641 = live3_43255; set(self, NM(790), t87641, SITE(56740)); t87641; });
(void)({ const Value t87644 = ({ const Value t87642 = el2_43253; ({ const Value t87643[] = {TX(19), live3_43255}; invoke(t87642, NM(41), SITE(56741), t87643, uint32_t(2)); }); }); set(self, NM(7), t87644, SITE(56742)); t87644; });
(void)({ const double t87646 = ({ const double t87645 = 0.0; set(self, NM(182), Value(t87645), SITE(56743)); t87645; }); set(self, NM(4), Value(t87646), SITE(56744)); t87646; });
(void)({ const Value t87647 = onSize_43254; set(self, NM(2458), t87647, SITE(56745)); t87647; });
(void)({ const Value t87649 = ({ const Value t87648[] = {Value(function(w6146, "", 0, {self}, 2))}; construct(global(NM(2459), SITE(56746)), t87648, uint32_t(1)); }); set(self, NM(805), t87649, SITE(56747)); t87649; });
(void)({ const Value t87650 = get(self, NM(805), SITE(56748)); ({ const Value t87651[] = {el2_43253}; invoke(t87650, NM(2460), SITE(56749), t87651, uint32_t(1)); }); });
(void)({ const Value t87652 = self; invoke(t87652, NM(2461), SITE(56750), nullptr, uint32_t(0)); });
return self;
}
// live 2069
Value w6337(const Call& c) { (void)c;   const Value num22_43707 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value DIN3_43711 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value water5_43703 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value clk2_43698 = c.fn->held_()[6];  Value p_44255 = c[0]; Value S37_44256 = c[1]; Value D9_44257 = c[2]; Value v_44258 = c[3]; 
Value t_44259 = get(v_44258, NM(122), SITE(58507)); bool hot3_44260 = ({ Value t90049 = get(v_44258, NM(0), SITE(58508)); less(t90049, get(S37_44256, NM(1097), SITE(58509)), 1); }); Value W8_44261 = TX(5503);
if (truthy(({ const Value t90050 = get(v_44258, NM(101), SITE(58510)); !truthy(t90050) ? t90050 : Value(less(get(v_44258, NM(0), SITE(58511)), Value(30.0), 1)); }))) {
(void)({ const Value t90051 = p_44255; ({ const Value t90052[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_44260 ? TX(5504) : TX(4487)), ({ const Value t90053 = p_44255; ({ const Value t90054[] = {S37_44256, Value(0.0)}; invoke(t90053, NM(1385), SITE(58512), t90054, uint32_t(2)); }); }), ({ const Value t90055 = p_44255; ({ const Value t90056[] = {S37_44256, Value(({ Value t90057 = get(v_44258, NM(0), SITE(58513)); Jmin(num(t90057), num(get(S37_44256, NM(288), SITE(58514)))); }))}; invoke(t90055, NM(1385), SITE(58515), t90056, uint32_t(2)); }); })}; invoke(t90051, NM(47), SITE(58516), t90052, uint32_t(7)); }); });
}
{
Value w_44262 = ({ const Value t90058 = p_44255; ({ const Value t90059[] = {S37_44256, Value(({ Value t90060 = get(v_44258, NM(0), SITE(58517)); Jmin(num(t90060), num(get(S37_44256, NM(288), SITE(58518)))); }))}; invoke(t90058, NM(1385), SITE(58519), t90059, uint32_t(2)); }); }); double c2_44263 = std::cos(num(w_44262)); double s2_44264 = std::sin(num(w_44262));
if (truthy(get(v_44258, NM(101), SITE(58520)))) {
(void)({ const Value t90061 = p_44255; ({ const Value t90062[] = {TX(5504), Value(3.2), Value((38.0 + (c2_44263 * 58.0))), Value((s2_44264 * 58.0)), Value((38.0 + (c2_44263 * 89.0))), Value((s2_44264 * 89.0))}; invoke(t90061, NM(48), SITE(58521), t90062, uint32_t(6)); }); });
}
}
if (truthy(get(v_44258, NM(101), SITE(58522)))) {
{
(void)({ const Value t90063[] = {p_44255, get(v_44258, NM(899), SITE(58523)), Value(38.0), Value((-8.0)), Value(34.0), W8_44261, Value(82.0)}; call(num22_43707, undefined, t90063, uint32_t(7)); });
(void)({ const Value t90064 = p_44255; ({ const Value t90065[] = {get(U2_43709, NM(115), SITE(58524)), Value(38.0), Value(18.0), Value(8.6), TX(5500), made(SHAPE(108), {Value(5.0)})}; invoke(t90064, NM(596), SITE(58525), t90065, uint32_t(6)); }); });
(void)({ const Value t90066 = p_44255; ({ const Value t90067[] = {get(v_44258, NM(35), SITE(58526)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t90068 = v_44258; ({ const Value t90069[] = {TX(5190), TX(3897)}; invoke(t90068, NM(239), SITE(58527), t90069, uint32_t(2)); }); }), ({ Obj* t90070 = object(2); copyInto(t90070, DIN3_43711); t90070->put(NM(2461), Value(24.0)); Value{t90070}; })}; invoke(t90066, NM(2508), SITE(58528), t90067, uint32_t(6)); }); });
(void)({ const Value t90073 = listed({listed({Value(4.0), ({ const Value t90071[] = {t_44259, D9_44257}; call(fuel2_43704, undefined, t90071, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t90072[] = {t_44259}; call(water5_43703, undefined, t90072, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t90074[] = {Value(function(w6338, "", 1, {p_44255, clamp52_43700, W8_44261}, 2))}; invoke(t90073, NM(21), SITE(58529), t90074, uint32_t(1)); }); });
}
}
{
Value w_44269 = ({ const Value t90075[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t90076[] = {({ const Value t90077 = get(t_44259, NM(1914), SITE(58530)); !t90077.none() ? t90077 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp52_43700, undefined, t90076, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_43698, undefined, t90075, uint32_t(1)); });
(void)({ const Value t90078 = p_44255; ({ const Value t90079[] = {Value((-100.0)), Value((-8.0)), w_44269, TX(5180), Value(27.0), Value(3.0), TX(5505), Value(6.0)}; invoke(t90078, NM(552), SITE(58531), t90079, uint32_t(8)); }); });
(void)({ const Value t90080 = p_44255; ({ const Value t90081[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1538)}; invoke(t90080, NM(231), SITE(58532), t90081, uint32_t(4)); }); });
(void)({ const Value t90082 = p_44255; ({ const Value t90083[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5298)}; invoke(t90082, NM(47), SITE(58533), t90083, uint32_t(5)); }); });
}
return undefined;
}
// live 2628
Value w6383(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43702 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value press3_43705 = c.fn->held_()[4]; const Value fuel2_43704 = c.fn->held_()[5]; const Value clk2_43698 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_44608 = c[0]; Value S37_44609 = c[1]; Value D9_44610 = c[2]; Value v_44611 = c[3]; 
Value t_44612 = get(v_44611, NM(122), SITE(59008)); Value N8_44613 = TX(5658); Value hub2_44614 = TX(245);
(void)({ const Value t90919 = listed({({ const Value t90913[] = {t_44612}; call(oilT2_43702, undefined, t90913, uint32_t(1)); }), ({ const Value t90914[] = {t_44612}; call(water5_43703, undefined, t90914, uint32_t(1)); }), ({ const Value t90915[] = {t_44612}; call(oilP2_43701, undefined, t90915, uint32_t(1)); }), ({ const Value t90916[] = {({ const Value t90917[] = {t_44612, D9_44610}; call(press3_43705, undefined, t90917, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43700, undefined, t90916, uint32_t(3)); }), ({ const Value t90918[] = {t_44612, D9_44610}; call(fuel2_43704, undefined, t90918, uint32_t(2)); })}); ({ const Value t90920[] = {Value(function(w6384, "", 2, {p_44608, clk2_43698, clamp52_43700, N8_44613, hub2_44614, self}, 2))}; invoke(t90919, NM(21), SITE(59009), t90920, uint32_t(1)); }); });
(void)({ const Value t90926 = listed({listed({TX(5475), ({ const Value t90921 = get(v_44611, NM(101), SITE(59010)); !truthy(t90921) ? t90921 : Value(!truthy(get(t_44612, NM(2322), SITE(59011)))); })}), listed({TX(5475), ({ const Value t90924 = ({ const Value t90922 = get(v_44611, NM(101), SITE(59012)); !truthy(t90922) ? t90922 : get(t_44612, NM(2322), SITE(59013)); }); !truthy(t90924) ? t90924 : Value(less(({ const Value t90923 = get(t_44612, NM(2481), SITE(59014)); truthy(t90923) ? t90923 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t90925 = get(v_44611, NM(101), SITE(59015)); !truthy(t90925) ? t90925 : Value(!!truthy(get(t_44612, NM(2522), SITE(59016)))); })}), listed({TX(5475), Value(!!truthy(get(t_44612, NM(552), SITE(59017))))})}); ({ const Value t90927[] = {Value(function(w6385, "", 2, {p_44608}, 2))}; invoke(t90926, NM(21), SITE(59018), t90927, uint32_t(1)); }); });
(void)f6257(p_44608, get(v_44611, NM(899), SITE(59019)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t90928 = p_44608; ({ const Value t90929[] = {get(v_44611, NM(35), SITE(59020)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t90930 = v_44611; ({ const Value t90931[] = {TX(5414), TX(5599)}; invoke(t90930, NM(239), SITE(59021), t90931, uint32_t(2)); }); }), ({ Obj* t90932 = object(2); copyInto(t90932, SANS3_43712); t90932->put(NM(2461), Value(15.0)); Value{t90932}; })}; invoke(t90928, NM(2508), SITE(59022), t90929, uint32_t(6)); }); });
for (Walk t90933(listed({listed({Value((-58.0)), ({ const Value t90935[] = {Value(((-125.0) + (250.0 * num(f6262(v_44611, f6258(D9_44610, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90935, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90936 = p_44608; ({ const Value t90937[] = {S37_44609, get(v_44611, NM(0), SITE(59023))}; invoke(t90936, NM(1385), SITE(59024), t90937, uint32_t(2)); }); })})})); t90933.next();) { const Value t90934 = listOf(t90933.now()); Value X_44626 = element(t90934, 0.0); Value w_44627 = element(t90934, 1.0);
{
(void)({ const Value t90938 = p_44608; ({ const Value t90939[] = {X_44626, Value(4.0), w_44627, TX(5180), Value(51.0), Value(2.8), N8_44613, Value(0.0)}; invoke(t90938, NM(552), SITE(59025), t90939, uint32_t(8)); }); });
(void)({ const Value t90940 = p_44608; ({ const Value t90941[] = {X_44626, Value(4.0), Value(9.6), hub2_44614}; invoke(t90940, NM(231), SITE(59026), t90941, uint32_t(4)); }); });
(void)({ const Value t90942 = p_44608; ({ const Value t90943[] = {X_44626, Value(4.0), Value(9.6), Value(0.9), TX(5659)}; invoke(t90942, NM(47), SITE(59027), t90943, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2840
Value w6404(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44753 = c[0]; Value S37_44754 = c[1]; Value D9_44755 = c[2]; 
Value W8_44756 = TX(5688); Value st4_44757 = made(SHAPE(1085), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t91238 = p_44753; ({ const Value t91239[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t91240 = p_44753; ({ const Value t91241[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5479), TX(5629), TX(5626)}; invoke(t91240, NM(1062), SITE(59187), t91241, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t91238, NM(278), SITE(59188), t91239, uint32_t(5)); }); });
(void)({ const Value t91242 = p_44753; ({ const Value t91243[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5341), TX(5160), Value(1.2)}; invoke(t91242, NM(278), SITE(59189), t91243, uint32_t(5)); }); });
for (Walk t91244(listed({Value((-1.0)), Value(1.0)})); t91244.next();) { Value s2_44758 = t91244.now();
{
double X_44759 = (num(s2_44758) * 147.0);
(void)({ const Value t91245 = p_44753; ({ const Value t91246[] = {Value((X_44759 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t91247 = p_44753; ({ const Value t91248[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5662), TX(5689), TX(5690)}; invoke(t91247, NM(1062), SITE(59190), t91248, uint32_t(7)); }); }), TX(1710), Value(1.0)}; invoke(t91245, NM(82), SITE(59191), t91246, uint32_t(8)); }); });
(void)({ const Value t91249 = p_44753; ({ const Value t91250[] = {Value(X_44759), Value((-32.0)), Value(18.6), TX(5170)}; invoke(t91249, NM(231), SITE(59192), t91250, uint32_t(4)); }); });
(void)({ const Value t91251 = p_44753; ({ const Value t91252[] = {Value(X_44759), Value((-32.0)), Value(17.6), Value(1.4), TX(5691)}; invoke(t91251, NM(47), SITE(59193), t91252, uint32_t(5)); }); });
{ double k_44760 = (-2.0);
for (; (k_44760 <= 2.0); (k_44760 = (k_44760 + 1.0))) {
{
double h4_44761 = std::sqrt((256.0 - (({ double t91254 = k_44760; (t91254 * k_44760); }) * 36.0)));
(void)({ const Value t91255 = p_44753; ({ const Value t91256[] = {TX(5665), Value(2.0), Value((X_44759 - (h4_44761 * 0.96))), Value((((-32.0) + (k_44760 * 6.0)) - 3.0)), Value((X_44759 + (h4_44761 * 0.96))), Value((((-32.0) + (k_44760 * 6.0)) + 3.0))}; invoke(t91255, NM(48), SITE(59194), t91256, uint32_t(6)); }); });
}
} }
(void)({ const Value t91257 = p_44753; ({ const Value t91258[] = {Value(X_44759), Value(36.0), Value(20.0), TX(5239)}; invoke(t91257, NM(231), SITE(59195), t91258, uint32_t(4)); }); });
(void)({ const Value t91259 = p_44753; ({ const Value t91260[] = {Value(X_44759), Value(36.0), Value(19.4), Value(1.0), TX(5692)}; invoke(t91259, NM(47), SITE(59196), t91260, uint32_t(5)); }); });
(void)({ const Value t91261 = p_44753; ({ const Value t91262[] = {Value((X_44759 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t91263 = p_44753; ({ const Value t91264[] = {Value((X_44759 - 5.0)), Value(0.0), Value((X_44759 + 5.0)), Value(0.0), TX(5693), TX(5694)}; invoke(t91263, NM(1062), SITE(59197), t91264, uint32_t(6)); }); })}; invoke(t91261, NM(82), SITE(59198), t91262, uint32_t(6)); }); });
(void)({ const Value t91265 = p_44753; ({ const Value t91266[] = {TX(5695), Value(1.8), Value(X_44759), Value(20.0), Value(X_44759), Value(28.0)}; invoke(t91265, NM(48), SITE(59199), t91266, uint32_t(6)); }); });
(void)({ const Value t91267 = p_44753; ({ const Value t91268[] = {(less(s2_44758, Value(0.0), 0) ? TX(5696) : TX(5697)), Value(X_44759), Value(66.0), Value(6.0), TX(5698), made(SHAPE(1115), {Value(34.0)})}; invoke(t91267, NM(596), SITE(59200), t91268, uint32_t(6)); }); });
}
}
(void)({ const Value t91269[] = {p_44753, Value((-54.0)), Value(12.0), Value(52.0), f6258(D9_44755, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_44757, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_43728, undefined, t91269, uint32_t(6)); });
(void)({ const Value t91270 = p_44753; ({ const Value t91271[] = {get(U2_43709, NM(115), SITE(59201)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5699)}; invoke(t91270, NM(596), SITE(59202), t91271, uint32_t(5)); }); });
(void)({ const Value t91272 = p_44753; ({ const Value t91273[] = {S37_44754, get(S37_44754, NM(1097), SITE(59203)), get(S37_44754, NM(288), SITE(59204)), Value(47.6), Value(4.6), TX(5700)}; invoke(t91272, NM(901), SITE(59205), t91273, uint32_t(6)); }); });
(void)({ const Value t91274 = p_44753; ({ const Value t91275[] = {S37_44754, Value(52.0), made(SHAPE(1111), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_44756, W8_44756, W8_44756}), TX(5701)})}; invoke(t91274, NM(2509), SITE(59206), t91275, uint32_t(3)); }); });
(void)({ const Value t91276 = p_44753; ({ const Value t91277[] = {S37_44754, Value(34.6), Value(11.0), W8_44756, made(SHAPE(1112), {st4_44757, TX(5702)})}; invoke(t91276, NM(2510), SITE(59207), t91277, uint32_t(5)); }); });
(void)({ const Value t91278 = p_44753; ({ const Value t91279[] = {add(add(TX(5177), get(S37_44754, NM(2511), SITE(59208))), TX(2674)), Value(54.0), Value((-8.0)), Value(6.0), TX(5699), made(SHAPE(1115), {Value(44.0)})}; invoke(t91278, NM(596), SITE(59209), t91279, uint32_t(6)); }); });
(void)({ const Value t91280 = get(self, NM(1154), SITE(59210)); ({ const Value t91281[] = {Value(function(w6405, "", 2, {clk2_43698, p_44753, W8_44756}, 2))}; invoke(t91280, NM(21), SITE(59211), t91281, uint32_t(1)); }); });
(void)({ const Value t91282 = p_44753; ({ const Value t91283[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5239), TX(5343), Value(0.8)}; invoke(t91282, NM(82), SITE(59212), t91283, uint32_t(8)); }); });
return undefined;
}
// live 3030
Value w6423(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43701 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value oilT2_43702 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SANS3_43712 = c.fn->held_()[6]; const Value SOFT8_43716 = c.fn->held_()[7]; const Value TOP13_43720 = c.fn->held_()[8]; const Value bodyOf3_43710 = c.fn->held_()[9]; const Value U2_43709 = c.fn->held_()[10];  Value p_44874 = c[0]; Value S37_44875 = c[1]; Value D9_44876 = c[2]; Value v_44877 = c[3]; 
Value t_44878 = get(v_44877, NM(122), SITE(59360)); Value O2_44879 = TX(5205); Value hub2_44880 = TX(5237);
(void)({ const Value t91539 = listed({({ const Value t91535[] = {t_44878}; call(oilP2_43701, undefined, t91535, uint32_t(1)); }), ({ const Value t91536[] = {t_44878, D9_44876}; call(fuel2_43704, undefined, t91536, uint32_t(2)); }), ({ const Value t91537[] = {t_44878}; call(oilT2_43702, undefined, t91537, uint32_t(1)); }), ({ const Value t91538[] = {t_44878}; call(water5_43703, undefined, t91538, uint32_t(1)); })}); ({ const Value t91540[] = {Value(function(w6424, "", 2, {p_44874, clk2_43698, clamp52_43700, O2_44879, hub2_44880, self}, 2))}; invoke(t91539, NM(21), SITE(59361), t91540, uint32_t(1)); }); });
(void)({ const Value t91546 = listed({listed({TX(5475), ({ const Value t91541 = get(v_44877, NM(101), SITE(59362)); !truthy(t91541) ? t91541 : Value(!truthy(get(t_44878, NM(2322), SITE(59363)))); })}), listed({TX(5475), ({ const Value t91544 = ({ const Value t91542 = get(v_44877, NM(101), SITE(59364)); !truthy(t91542) ? t91542 : get(t_44878, NM(2322), SITE(59365)); }); !truthy(t91544) ? t91544 : Value(less(({ const Value t91543 = get(t_44878, NM(2481), SITE(59366)); truthy(t91543) ? t91543 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t91545 = get(v_44877, NM(101), SITE(59367)); !truthy(t91545) ? t91545 : Value(!!truthy(get(t_44878, NM(2522), SITE(59368)))); })}), listed({TX(5475), Value(!!truthy(get(t_44878, NM(552), SITE(59369))))})}); ({ const Value t91547[] = {Value(function(w6425, "", 2, {p_44874}, 2))}; invoke(t91546, NM(21), SITE(59370), t91547, uint32_t(1)); }); });
(void)({ const Value t91548 = p_44874; ({ const Value t91549[] = {get(v_44877, NM(35), SITE(59371)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t91550 = v_44877; ({ const Value t91551[] = {TX(5726), TX(5732)}; invoke(t91550, NM(239), SITE(59372), t91551, uint32_t(2)); }); }), ({ Obj* t91552 = object(2); copyInto(t91552, SANS3_43712); t91552->put(NM(2461), Value(14.0)); Value{t91552}; })}; invoke(t91548, NM(2508), SITE(59373), t91549, uint32_t(6)); }); });
(void)f6257(p_44874, get(v_44877, NM(899), SITE(59374)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT8_43716);
for (Walk t91553(listed({listed({Value((-58.0)), ({ const Value t91555[] = {Value(((-128.0) + (256.0 * num(f6262(v_44877, (less(({ const Value t91556 = get(get(D9_44876, NM(930), SITE(59375)), NM(2311), SITE(59376)); truthy(t91556) ? t91556 : Value(0.0); }), Value(215.0), 1) ? f6258(D9_44876, TOP13_43720, bodyOf3_43710) : Value(220.0)), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91555, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t91557 = p_44874; ({ const Value t91558[] = {S37_44875, get(v_44877, NM(0), SITE(59377))}; invoke(t91557, NM(1385), SITE(59378), t91558, uint32_t(2)); }); })})})); t91553.next();) { const Value t91554 = listOf(t91553.now()); Value x_44888 = element(t91554, 0.0); Value w_44889 = element(t91554, 1.0);
{
(void)({ const Value t91559 = p_44874; ({ const Value t91560[] = {x_44888, Value((-4.0)), w_44889, TX(5180), Value(46.0), Value(4.2), O2_44879, Value(0.0)}; invoke(t91559, NM(552), SITE(59379), t91560, uint32_t(8)); }); });
(void)({ const Value t91561 = p_44874; ({ const Value t91562[] = {x_44888, Value((-4.0)), Value(9.5), hub2_44880}; invoke(t91561, NM(231), SITE(59380), t91562, uint32_t(4)); }); });
(void)({ const Value t91563 = p_44874; ({ const Value t91564[] = {x_44888, Value((-4.0)), Value(9.5), Value(1.0), TX(5378)}; invoke(t91563, NM(47), SITE(59381), t91564, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3037
Value w6425(const Call& c) { (void)c;   const Value p_44874 = c.fn->held_()[0];  const Value t91572 = listOf(c[0]); Value c2_44885 = element(t91572, 0.0); Value on13_44886 = element(t91572, 1.0); Value i_44887 = c[1]; 
(void)({ const Value t91573 = p_44874; ({ const Value t91574[] = {Value((-6.0)), Value(((-64.0) + (num(i_44887) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_44886) ? c2_44885 : TX(248))}; invoke(t91573, NM(82), SITE(59385), t91574, uint32_t(6)); }); });
return undefined;
}
// ticks 4331
Value w6500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45372 = c[0]; Value r_45373 = c[1]; Value t92437 = c[2]; if (t92437.undef()) t92437 = Value(object()); const Value t92438 = t92437; needObject(t92438); Value t92439 = get(t92438, NM(2519), SITE(59937)); if (t92439.undef()) t92439 = Value(10.0); Value div_45374 = t92439; Value t92440 = get(t92438, NM(553), SITE(59938)); if (t92440.undef()) t92440 = Value(5.0); Value mid5_45375 = t92440; Value t92441 = get(t92438, NM(171), SITE(59939)); if (t92441.undef()) t92441 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_45376 = t92441; Value t92442 = get(t92438, NM(770), SITE(59940)); if (t92442.undef()) t92442 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W8_45377 = t92442; Value t92443 = get(t92438, NM(128), SITE(59941)); if (t92443.undef()) t92443 = listed({TX(1357), TX(1357), TX(5779)}); Value c2_45378 = t92443; Value red_45379 = get(t92438, NM(1097), SITE(59942)); Value dots2_45380 = get(t92438, NM(823), SITE(59943)); Value t92444 = get(t92438, NM(100), SITE(59944)); if (t92444.undef()) t92444 = Value(0.0); Value from3_45381 = t92444; 
if (truthy(({ const Value t92445 = self; ({ const Value t92446[] = {get(S37_45372, NM(7), SITE(59945)), get(S37_45372, NM(8), SITE(59946))}; invoke(t92445, NM(928), SITE(59947), t92446, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45382 = get(self, NM(7), SITE(59948)); double st4_45383 = (num(get(S37_45372, NM(2534), SITE(59949))) / num(div_45374));
{ double i_45384 = 0.0;
for (; ({ double t92448 = (i_45384 * st4_45383); less(Value(t92448), add(get(S37_45372, NM(288), SITE(59950)), Value(1.0)), 2); }); (i_45384 = (i_45384 + 1.0))) {
{
double v_45385 = (i_45384 * st4_45383); double b_45386 = ((Jmod(i_45384, num(div_45374)) == 0.0) ? 0.0 : ((Jmod(i_45384, num(mid5_45375)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_45376, b_45386)) || less(Value(v_45385), from3_45381, 0))) {
continue;
}
Value a2_45387 = ({ const Value t92449 = self; ({ const Value t92450[] = {S37_45372, Value(v_45385)}; invoke(t92449, NM(1385), SITE(59951), t92450, uint32_t(2)); }); }); double C1_45388 = std::cos(num(a2_45387)); double S110_45389 = std::sin(num(a2_45387)); Value col_45390 = (truthy(({ const Value t92451 = red_45379; !truthy(t92451) ? t92451 : Value((v_45385 >= (num(get(S37_45372, NM(1097), SITE(59952))) - 1.0))); })) ? red_45379 : element(c2_45378, b_45386));
if (truthy(({ const Value t92452 = dots2_45380; !truthy(t92452) ? t92452 : Value(b_45386); }))) {
(void)({ const Value t92453 = self; ({ const Value t92454[] = {({ Value t92455 = get(S37_45372, NM(7), SITE(59953)); add(t92455, Value((C1_45388 * num(r_45373)))); }), ({ Value t92456 = get(S37_45372, NM(8), SITE(59954)); add(t92456, Value((S110_45389 * num(r_45373)))); }), element(W8_45377, b_45386), col_45390}; invoke(t92453, NM(231), SITE(59955), t92454, uint32_t(4)); }); });
} else {
{
(void)({ const Value t92457 = col_45390; set(x_45382, NM(158), t92457, SITE(59956)); t92457; });
(void)({ const Value t92458 = element(W8_45377, b_45386); set(x_45382, NM(162), t92458, SITE(59957)); t92458; });
(void)({ const Value t92459 = x_45382; invoke(t92459, NM(159), SITE(59958), nullptr, uint32_t(0)); });
(void)({ const Value t92460 = x_45382; ({ const Value t92461[] = {({ Value t92462 = get(S37_45372, NM(7), SITE(59959)); add(t92462, Value((C1_45388 * (num(r_45373) - num(element(L3_45376, b_45386)))))); }), ({ Value t92463 = get(S37_45372, NM(8), SITE(59960)); add(t92463, Value((S110_45389 * (num(r_45373) - num(element(L3_45376, b_45386)))))); })}; invoke(t92460, NM(166), SITE(59961), t92461, uint32_t(2)); }); });
(void)({ const Value t92464 = x_45382; ({ const Value t92465[] = {({ Value t92466 = get(S37_45372, NM(7), SITE(59962)); add(t92466, Value((C1_45388 * num(r_45373)))); }), ({ Value t92467 = get(S37_45372, NM(8), SITE(59963)); add(t92467, Value((S110_45389 * num(r_45373)))); })}; invoke(t92464, NM(165), SITE(59964), t92465, uint32_t(2)); }); });
(void)({ const Value t92468 = x_45382; invoke(t92468, NM(163), SITE(59965), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// water 4500
Value w6536(const Call& c) { (void)c;     Value t_45547 = c[0]; 
return Value(((num(({ const Value t92723 = get(t_45547, NM(2515), SITE(60136)); !t92723.none() ? t92723 : Value(20.0); })) - 20.0) / 110.0));
}
// rnd5 5344
double f6603(Box* s2_45883) { 
return ((num((s2_45883->v = Value(Jmod((num(s2_45883->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// function 6563
Value w6729(const Call& c) { (void)c;   const double m3_46496 = num(c.fn->held_()[0]);  Value n3_46497 = c[0]; 
return Value(Jround(((9.0 * num(n3_46497)) / m3_46496)));
}
// lamps 6790
Value w6745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46584 = c[0]; Value t_46585 = c[1]; Value L3_46586 = c[2]; Value all6_46587 = c[3]; 
bool on13_46588 = less(get(t_46585, NM(1394), SITE(62519)), Value(0.0), 1); Value left_46589 = ({ const Value t96073 = listed({({ const Value t96068 = ({ const Value t96066 = G.DRY_5; ({ const Value t96067[] = {get(get(self, NM(930), SITE(62520)), NM(110), SITE(62521))}; invoke(t96066, NM(57), SITE(62522), t96067, uint32_t(1)); }); }); truthy(t96068) ? t96068 : listed({TX(3837), Value((less(get(t_46585, NM(2481), SITE(62523)), Value(0.7), 0) || less(get(t_46585, NM(2323), SITE(62524)), Value(135.0), 1))), get(G.C_30, NM(1097), SITE(62525))}); }), listed({TX(6324), Value(!truthy(get(t_46585, NM(2322), SITE(62526)))), get(G.C_30, NM(1097), SITE(62527))}), ({ const Value t96071 = ({ const Value t96069 = G.AIR_4; ({ const Value t96070[] = {get(get(self, NM(930), SITE(62528)), NM(110), SITE(62529))}; invoke(t96069, NM(57), SITE(62530), t96070, uint32_t(1)); }); }); truthy(t96071) ? t96071 : listed({TX(5134), Value(less(get(t_46585, NM(2515), SITE(62531)), Value(108.0), 1)), get(G.C_30, NM(1097), SITE(62532))}); }), ({ const bool t96072 = less(get(t_46585, NM(552), SITE(62533)), Value(0.05), 1); !t96072 ? Value(t96072) : listed({TX(6325), Value(true), get(G.C_30, NM(1097), SITE(62534))}); })}); ({ const Value t96074[] = {get(global(NM(154), SITE(62535)), NM(1467), SITE(62536))}; invoke(t96073, NM(52), SITE(62537), t96074, uint32_t(1)); }); }); Value right_46590 = listed({listed({TX(6326), Value(less(get(t_46585, NM(2323), SITE(62538)), Value(50.0), 0)), get(G.C_30, NM(899), SITE(62539))}), listed({TX(5133), ({ const Value t96080 = get(t_46585, NM(2522), SITE(62540)); !t96080.none() ? t96080 : Value(({ Value t96079 = get(t_46585, NM(2378), SITE(62541)); less(t96079, Value(Jmax(0.4, (num(({ const Value t96078 = ({ Value t96076; t96076 = ({ const Value t96077 = get(get(self, NM(930), SITE(62542)), NM(518), SITE(62543)); if (t96077.none()) goto L96075; get(t96077, NM(288), SITE(62544)); }); L96075: t96076; }); truthy(t96078) ? t96078 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(36), SITE(62545))}), listed({TX(6293), Value(less(get(t_46585, NM(1696), SITE(62546)), Value(60.0), 0)), get(G.C_30, NM(36), SITE(62547))})}); double y_46591 = (num(get(L3_46586, NM(1870), SITE(62548))) - 3.5); double gap3_46592 = (less(get(L3_46586, NM(345), SITE(62549)), Value(130.0), 1) ? 7.0 : 5.0); Value few_46593 = ({ const Value t96082 = ({ const bool t96081 = less(get(L3_46586, NM(345), SITE(62550)), Value(84.0), 0); t96081 ? Value(t96081) : get(self, NM(2473), SITE(62551)); }); truthy(t96082) ? t96082 : Value(!!truthy(get(L3_46586, NM(568), SITE(62552)))); });
(void)({ const Value t96084 = ({ const Value t96083[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96083, uint32_t(2)); }); set(x_46584, NM(24), t96084, SITE(62553)); t96084; });
(void)({ const Value t96085 = TX(12); set(x_46584, NM(28), t96085, SITE(62554)); t96085; });
(void)({ const Value t96086 = TX(2431); set(x_46584, NM(1739), t96086, SITE(62555)); t96086; });

Value p_46596 = Value(({ Value t96087 = get(L3_46586, NM(1058), SITE(62556)); (num(t96087) - num(get(L3_46586, NM(345), SITE(62557)))); }));
for (Walk t96088(left_46589); t96088.next();) { Value i_46600 = t96088.now();
if (truthy(({ const double t96089 = f6747(i_46600, p_46596, few_46593, on13_46588, all6_46587, x_46584, y_46591); truthy(t96089) ? Value(t96089) : Value(!truthy(few_46593)); }))) {
(void)(p_46596 = ({ Value t96090 = p_46596; add(t96090, add(f6746(i_46600, x_46584), Value(gap3_46592))); }));
}
}
(void)({ const Value t96091 = p_46596; set(self, NM(2475), t96091, SITE(62558)); t96091; });
(void)(p_46596 = ({ Value t96092 = get(L3_46586, NM(1058), SITE(62559)); add(t96092, get(L3_46586, NM(345), SITE(62560))); }));
for (Walk t96093(({ const Value t96094 = right_46590; invoke(t96094, NM(201), SITE(62561), nullptr, uint32_t(0)); })); t96093.next();) { Value i_46601 = t96093.now();
if (truthy(({ const Value t96099 = ({ const bool t96098 = (!truthy(few_46593) || ({ double t96096 = ({ Value t96095 = p_46596; (num(t96095) - num(f6746(i_46601, x_46584))); }); less(Value(t96096), add(get(self, NM(2475), SITE(62562)), Value(1.0)), 1); })); !t96098 ? Value(t96098) : Value(f6747(i_46601, Value(({ Value t96097 = p_46596; (num(t96097) - num(f6746(i_46601, x_46584))); })), few_46593, on13_46588, all6_46587, x_46584, y_46591)); }); truthy(t96099) ? t96099 : Value(!truthy(few_46593)); }))) {
(void)(p_46596 = Value(({ Value t96100 = p_46596; (num(t96100) - num(add(f6746(i_46601, x_46584), Value(gap3_46592)))); })));
}
}
(void)({ const Value t96101 = p_46596; set(self, NM(2476), t96101, SITE(62563)); t96101; });
return undefined;
}
// depth 7698
Value w6863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47048 = c[0]; Value c2_47049 = c[1]; 
Value g_47050 = ({ const Value t96988 = x_47048; ({ const Value t96989[] = {Value(0.0), Value(({ Value t96990 = get(c2_47049, NM(241), SITE(63379)); (num(t96990) - num(get(c2_47049, NM(126), SITE(63380)))); })), Value(0.0), Value(({ Value t96991 = get(c2_47049, NM(241), SITE(63381)); (num(t96991) - (num(get(c2_47049, NM(126), SITE(63382))) * 0.35)); }))}; invoke(t96988, NM(265), SITE(63383), t96989, uint32_t(4)); }); });
(void)({ const Value t96992 = g_47050; ({ const Value t96993[] = {Value(0.0), TX(6404)}; invoke(t96992, NM(43), SITE(63384), t96993, uint32_t(2)); }); });
(void)({ const Value t96994 = g_47050; ({ const Value t96995[] = {Value(1.0), TX(1443)}; invoke(t96994, NM(43), SITE(63385), t96995, uint32_t(2)); }); });
(void)({ const Value t96996 = g_47050; set(x_47048, NM(25), t96996, SITE(63386)); t96996; });
(void)({ const Value t96997 = x_47048; invoke(t96997, NM(159), SITE(63387), nullptr, uint32_t(0)); });
(void)({ const Value t96998 = x_47048; ({ const Value t96999[] = {get(c2_47049, NM(7), SITE(63388)), get(c2_47049, NM(241), SITE(63389)), get(c2_47049, NM(126), SITE(63390)), Value(0.0), Value(G.TAU3_149)}; invoke(t96998, NM(175), SITE(63391), t96999, uint32_t(5)); }); });
(void)({ const Value t97000 = x_47048; invoke(t97000, NM(161), SITE(63392), nullptr, uint32_t(0)); });
return undefined;
}
// function 8058
Value w6901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47288 = c[0]; 
return ({ const Value t97615 = self; ({ const Value t97616[] = {TX(6443), ({ const Value t97620 = ({ Value t97618; t97618 = ({ const Value t97619 = get(e_47288, NM(2601), SITE(63999)); if (t97619.none()) goto L97617; get(t97619, NM(1492), SITE(64000)); }); L97617: t97618; }); truthy(t97620) ? t97620 : glue({get(e_47288, NM(2597), SITE(64001)), TX(197), get(e_47288, NM(2602), SITE(64002)), TX(115), get(e_47288, NM(2603), SITE(64003))}); })}; invoke(t97615, NM(2600), SITE(64004), t97616, uint32_t(2)); }); });
}
// gateAt 9590
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value i_47991 = c[0]; Value time_47992 = c[1]; 
double t_47993 = Jmod(num(add(time_47992, Value((74.0 * num(({ const Value t99114[] = {get(i_47991, NM(106), SITE(65263)), Value(4.0)}; call(G.hash_226, undefined, t99114, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1226), {Value(t_47993), Value(((t_47993 > 4.0) && (t_47993 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// mirror 10817
Value w7087(const Call& c) { Globals& G = *now_; (void)c;     Value K_48178 = c[0]; Value P14_48179 = c[1]; Value a2_48180 = c[2]; Value b_48181 = c[3]; Value h4_48182 = c[4]; Value t99350 = c[5]; if (t99350.undef()) t99350 = Value(0.0); Value y_48183 = t99350; 
return ({ const Value t99351[] = {K_48178, Value(({ Value t99356 = ({ const Value t99352 = P14_48179; ({ const Value t99353[] = {a2_48180}; invoke(t99352, NM(83), SITE(65396), t99353, uint32_t(1)); }); }); Jmin(num(t99356), num(({ const Value t99354 = P14_48179; ({ const Value t99355[] = {b_48181}; invoke(t99354, NM(83), SITE(65397), t99355, uint32_t(1)); }); }))); })), Value(({ Value t99361 = ({ const Value t99357 = P14_48179; ({ const Value t99358[] = {a2_48180}; invoke(t99357, NM(83), SITE(65398), t99358, uint32_t(1)); }); }); Jmax(num(t99361), num(({ const Value t99359 = P14_48179; ({ const Value t99360[] = {b_48181}; invoke(t99359, NM(83), SITE(65399), t99360, uint32_t(1)); }); }))); })), ({ const Value t99362 = P14_48179; ({ const Value t99363[] = {y_48183}; invoke(t99362, NM(241), SITE(65400), t99363, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_48182) * num(get(P14_48179, NM(235), SITE(65401)))))), get(P14_48179, NM(235), SITE(65402))}; call(G.mirrorPx_404, undefined, t99351, uint32_t(6)); });
}
// draw 12410
Value w7218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48870 = c[0]; Value r_48871 = c[1]; Value s2_48872 = c[2]; 
Value q2_48873 = (less(({ const Value t100944[] = {Value(1.0)}; call(r_48871, undefined, t100944, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_484 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_48874 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t100945 = P14_48870; ({ const Value t100946[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_48873}; invoke(t100945, NM(82), SITE(66504), t100946, uint32_t(5)); }); });
(void)({ const Value t100947 = P14_48870; ({ const Value t100948[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t100949 = P14_48870; ({ const Value t100950[] = {G.TILE2_488}; invoke(t100949, NM(249), SITE(66505), t100950, uint32_t(1)); }); })}; invoke(t100947, NM(245), SITE(66506), t100948, uint32_t(2)); }); });
(void)({ const Value t100951[] = {P14_48870, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_48872, Value(0.3)}; call(G.win_491, undefined, t100951, uint32_t(9)); });
(void)({ const Value t100952 = P14_48870; ({ const Value t100953[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_48873}; invoke(t100952, NM(82), SITE(66507), t100953, uint32_t(5)); }); });
(void)({ const Value t100954 = P14_48870; ({ const Value t100955[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_48873}; invoke(t100954, NM(245), SITE(66508), t100955, uint32_t(2)); }); });
(void)({ const Value t100956 = P14_48870; ({ const Value t100957[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_497}; invoke(t100956, NM(231), SITE(66509), t100957, uint32_t(4)); }); });
(void)({ const Value t100958 = P14_48870; ({ const Value t100959[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100958, NM(82), SITE(66510), t100959, uint32_t(5)); }); });
(void)({ const Value t100960[] = {P14_48870, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_48872, Value(1.0)), Value(0.3)}; call(G.win_491, undefined, t100960, uint32_t(9)); });
for (Walk t100961(listed({Value(0.0), Value(19.0)})); t100961.next();) { Value a2_48875 = t100961.now();
{
(void)({ const Value t100962 = P14_48870; ({ const Value t100963[] = {a2_48875, Value((-2.0)), Value(7.6), Value(34.0), q2_48873}; invoke(t100962, NM(82), SITE(66511), t100963, uint32_t(5)); }); });
for (Walk t100964(listed({Value(11.0), Value(22.0), Value(31.0)})); t100964.next();) { Value b_48876 = t100964.now();
(void)({ const Value t100965 = P14_48870; ({ const Value t100966[] = {Value((num(a2_48875) - 0.3)), b_48876, Value(8.2), Value(0.8), w_48874}; invoke(t100965, NM(82), SITE(66512), t100966, uint32_t(5)); }); });
}
(void)({ const Value t100967[] = {P14_48870, add(a2_48875, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_48872, a2_48875), Value(0.2)}; call(G.win_491, undefined, t100967, uint32_t(9)); });
(void)({ const Value t100968[] = {P14_48870, add(a2_48875, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_48872, a2_48875), Value(1.0)), Value(0.2)}; call(G.win_491, undefined, t100968, uint32_t(9)); });
(void)({ const Value t100969[] = {P14_48870, add(a2_48875, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_493, undefined, t100969, uint32_t(4)); });
(void)({ const Value t100970[] = {P14_48870, a2_48875, Value(32.0), Value(7.6), G.COPPER_486}; call(G.onion_495, undefined, t100970, uint32_t(5)); });
}
}
return undefined;
}
// function 12549
Value w7233(const Call& c) { (void)c;   const Value K_48932 = c.fn->held_()[0]; const Value mat5_48938 = c.fn->held_()[1]; const Value css12_48934 = c.fn->held_()[2]; const Value mixc16_48935 = c.fn->held_()[3]; const Value z_48933 = c.fn->held_()[4]; const Value L3_48936 = c.fn->held_()[5]; const double dark5_48937 = num(c.fn->held_()[6]);  Value q2_48941 = c[0]; 
return (less(get(K_48932, NM(332), SITE(66600)), Value(0.3), 1) ? f7232(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_48934, mixc16_48935, K_48932, z_48933, L3_48936, dark5_48937) : ({ const Value t101127[] = {({ const Value t101128[] = {({ const Value t101129 = K_48932; ({ const Value t101130[] = {z_48933, ({ const Value t101131 = L3_48936; ({ const Value t101132[] = {q2_48941}; invoke(t101131, NM(377), SITE(66597), t101132, uint32_t(1)); }); })}; invoke(t101129, NM(284), SITE(66598), t101130, uint32_t(2)); }); }), get(L3_48936, NM(78), SITE(66599)), Value(dark5_48937)}; call(mixc16_48935, undefined, t101128, uint32_t(3)); })}; call(css12_48934, undefined, t101127, uint32_t(1)); }));
}
// hospice 13572
Value w7308(const Call& c) { Globals& G = *now_; (void)c;     Value K_49385 = c[0]; Value i_49386 = c[1]; Value T4_49387 = c[2]; 
const Value t102232 = K_49385; needObject(t102232); Value c2_49388 = get(t102232, NM(128), SITE(67338)); Value css12_49389 = get(t102232, NM(233), SITE(67339)); Value L3_49390 = get(t102232, NM(171), SITE(67340)); const Value t102233 = T4_49387; needObject(t102233); Value m3_49391 = get(t102233, NM(235), SITE(67341)); Value X_49392 = get(t102233, NM(83), SITE(67342)); Value y_49393 = get(t102233, NM(8), SITE(67343)); Value mat5_49394 = ({ const Value t102234[] = {K_49385}; call(G.near2_546, undefined, t102234, uint32_t(1)); }); double nw_49395 = (6.0 + Jmod(num(get(i_49386, NM(106), SITE(67344))), 4.0)); double nf_49396 = (2.0 + Jmod(double(i32(num(get(i_49386, NM(106), SITE(67345)))) >> (u32(2.0) & 31)), 3.0)); double w_49397 = (1.0 + (nw_49395 * 2.9)); double H0_49398 = (0.4 + (nf_49396 * 2.6)); double form2_49399 = Jmod(double(i32(num(get(i_49386, NM(106), SITE(67346)))) >> (u32(4.0) & 31)), 3.0); Value side7_49400 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_49399); Value shut3_49401 = ({ Value t102235 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t102235, Jmod(double(i32(num(get(i_49386, NM(106), SITE(67347)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t102236 = get(K_49385, NM(239), SITE(67348)); set(c2_49388, NM(158), t102236, SITE(67349)); t102236; });
(void)({ const double t102237 = 1.0; set(c2_49388, NM(162), Value(t102237), SITE(67350)); t102237; });

(void)({ Value t102240 = ((form2_49399 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49398)}), listed({Value((w_49397 / 2.0)), Value((H0_49398 + (w_49397 * 0.2)))}), listed({Value(w_49397), Value(H0_49398)}), listed({Value(w_49397), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49398)}), listed({Value(w_49397), Value(H0_49398)}), listed({Value(w_49397), Value(0.0)})})); f7309(t102240, ({ const Value t102238[] = {({ Value t102239 = G.PLASTER_543; element(t102239, Jmod(num(get(i_49386, NM(106), SITE(67351))), 4.0)); })}; call(mat5_49394, undefined, t102238, uint32_t(1)); }), c2_49388, X_49392, m3_49391, y_49393); });
(void)({ Value t102243 = ((form2_49399 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_49398 - 0.6))}), listed({Value((w_49397 / 2.0)), Value(((H0_49398 + (w_49397 * 0.2)) + 0.5))}), listed({Value((w_49397 + 1.0)), Value((H0_49398 - 0.6))}), listed({Value((w_49397 / 2.0)), Value(((H0_49398 + (w_49397 * 0.2)) - 0.5))})}) : ((form2_49399 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_49398 - 0.2))}), listed({Value(0.6), Value((H0_49398 + 2.6))}), listed({Value(2.4), Value((H0_49398 + 4.0))}), listed({Value((w_49397 - 2.4)), Value((H0_49398 + 4.0))}), listed({Value((w_49397 - 0.6)), Value((H0_49398 + 2.6))}), listed({Value((w_49397 + 0.5)), Value((H0_49398 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_49398 - 0.2))}), listed({Value(1.6), Value((H0_49398 + 3.4))}), listed({Value((w_49397 - 1.6)), Value((H0_49398 + 3.4))}), listed({Value((w_49397 + 0.8)), Value((H0_49398 - 0.2))})}))); f7309(t102243, (less(get(K_49385, NM(332), SITE(67352)), Value(0.3), 1) ? ({ const Value t102241[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49394, undefined, t102241, uint32_t(1)); }) : ({ const Value t102242[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_49394, undefined, t102242, uint32_t(1)); })), c2_49388, X_49392, m3_49391, y_49393); });
(void)({ Value t102245 = listed({listed({Value(w_49397), Value(0.0)}), listed({Value(w_49397), Value(3.2)}), listed({Value((w_49397 + 7.0)), Value(3.2)}), listed({Value((w_49397 + 7.0)), Value(0.0)})}); f7309(t102245, ({ const Value t102244[] = {side7_49400}; call(mat5_49394, undefined, t102244, uint32_t(1)); }), c2_49388, X_49392, m3_49391, y_49393); });
{ double f3_49408 = 0.0;
for (; (f3_49408 < nf_49396); (f3_49408 = (f3_49408 + 1.0))) {
{ double e_49409 = 0.0;
for (; (e_49409 < nw_49395); (e_49409 = (e_49409 + 1.0))) {
{
(void)({ const Value t102258 = ({ const Value t102248[] = {({ const Value t102249[] = {K_49385, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t102250 = L3_49390; ({ const Value t102251[] = {({ const Value t102252 = T4_49387; ({ const Value t102253[] = {Value(4.0), Value(({ double t102254 = (e_49409 * 3.0); (t102254 + f3_49408); }))}; invoke(t102252, NM(126), SITE(67353), t102253, uint32_t(2)); }); }), ({ const Value t102255 = T4_49387; ({ const Value t102256[] = {Value(14.0), Value(({ double t102257 = (e_49409 * 3.0); (t102257 + f3_49408); }))}; invoke(t102255, NM(126), SITE(67354), t102256, uint32_t(2)); }); })}; invoke(t102250, NM(269), SITE(67355), t102251, uint32_t(2)); }); }))))}; call(G.lamp_548, undefined, t102249, uint32_t(3)); })}; call(css12_49389, undefined, t102248, uint32_t(1)); }); set(c2_49388, NM(25), t102258, SITE(67356)); t102258; });
(void)({ const Value t102259 = c2_49388; ({ const Value t102260[] = {add(X_49392, Value(((1.2 + (e_49409 * 2.9)) * num(m3_49391)))), Value((num(y_49393) - ((2.2 + (f3_49408 * 2.6)) * num(m3_49391)))), Value((1.0 * num(m3_49391))), Value((1.3 * num(m3_49391)))}; invoke(t102259, NM(44), SITE(67357), t102260, uint32_t(4)); }); });
(void)({ const Value t102262 = ({ const Value t102261[] = {shut3_49401}; call(mat5_49394, undefined, t102261, uint32_t(1)); }); set(c2_49388, NM(25), t102262, SITE(67358)); t102262; });
(void)({ const Value t102263 = c2_49388; ({ const Value t102264[] = {add(X_49392, Value(((0.75 + (e_49409 * 2.9)) * num(m3_49391)))), Value((num(y_49393) - ((2.2 + (f3_49408 * 2.6)) * num(m3_49391)))), Value((0.38 * num(m3_49391))), Value((1.3 * num(m3_49391)))}; invoke(t102263, NM(44), SITE(67359), t102264, uint32_t(4)); }); });
(void)({ const Value t102265 = c2_49388; ({ const Value t102266[] = {add(X_49392, Value(((2.27 + (e_49409 * 2.9)) * num(m3_49391)))), Value((num(y_49393) - ((2.2 + (f3_49408 * 2.6)) * num(m3_49391)))), Value((0.38 * num(m3_49391))), Value((1.3 * num(m3_49391)))}; invoke(t102265, NM(44), SITE(67360), t102266, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t102269 = ({ const Value t102267 = K_49385; ({ const Value t102268[] = {Value(Jmin(15.0, (1.9 * num(m3_49391)))), Value(700.0)}; invoke(t102267, NM(283), SITE(67361), t102268, uint32_t(2)); }); }); set(c2_49388, NM(24), t102269, SITE(67362)); t102269; });
(void)({ const Value t102272 = (less(get(K_49385, NM(332), SITE(67363)), Value(0.3), 1) ? ({ const Value t102270[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_49394, undefined, t102270, uint32_t(1)); }) : ({ const Value t102271[] = {((form2_49399 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_49394, undefined, t102271, uint32_t(1)); })); set(c2_49388, NM(25), t102272, SITE(67364)); t102272; });
(void)({ const Value t102273 = TX(11); set(c2_49388, NM(28), t102273, SITE(67365)); t102273; });
(void)({ const Value t102274 = c2_49388; ({ const Value t102275[] = {({ Value t102276 = listed({TX(6523), TX(6524), TX(6525), TX(6526), TX(6527)}); element(t102276, Jmod(num(get(i_49386, NM(106), SITE(67366))), 5.0)); }), add(X_49392, Value(((w_49397 / 2.0) * num(m3_49391)))), Value((num(y_49393) - (((form2_49399 == 1.0) ? (H0_49398 - 0.1) : (H0_49398 + 0.8)) * num(m3_49391))))}; invoke(t102274, NM(29), SITE(67367), t102275, uint32_t(3)); }); });
(void)({ const Value t102277 = TX(12); set(c2_49388, NM(28), t102277, SITE(67368)); t102277; });
(void)({ const Value t102279 = ({ const Value t102278[] = {G.WARM6_541, Value((0.25 + (0.6 * num(get(L3_49390, NM(203), SITE(67369))))))}; call(css12_49389, undefined, t102278, uint32_t(2)); }); set(c2_49388, NM(25), t102279, SITE(67370)); t102279; });
(void)({ const Value t102280 = c2_49388; ({ const Value t102281[] = {add(X_49392, Value(((w_49397 + 1.0) * num(m3_49391)))), Value((num(y_49393) - (2.5 * num(m3_49391)))), Value((5.0 * num(m3_49391))), Value((1.5 * num(m3_49391)))}; invoke(t102280, NM(44), SITE(67371), t102281, uint32_t(4)); }); });
(void)({ double t102282 = (num(X_49392) - (3.0 * num(m3_49391))); f230(K_49385, Value(t102282), y_49393, m3_49391, 8.0, get(i_49386, NM(106), SITE(67372))); });
(void)({ double t102283 = (num(X_49392) - (5.5 * num(m3_49391))); f230(K_49385, Value(t102283), y_49393, m3_49391, 8.0, add(get(i_49386, NM(106), SITE(67373)), Value(1.0))); });
if (less(get(K_49385, NM(332), SITE(67374)), Value(0.6), 0)) {
{
Value P14_49410 = get(get(get(get(K_49385, NM(119), SITE(67375)), NM(78), SITE(67376)), NM(586), SITE(67377)), NM(267), SITE(67378)); Value H6_49411 = Value(function(w7311, "H6", 1, {K_49385, i_49386}, 2));
{ double e_49413 = 0.0;
for (; (e_49413 < 5.0); (e_49413 = (e_49413 + 1.0))) {
{
Value k_49414 = ({ Value t102286 = listed({TX(1289), TX(1288), TX(2057), TX(2058), TX(1969)}); element(t102286, Jmod(num(({ double t102285 = e_49413; add(Value(t102285), get(i_49386, NM(106), SITE(67379))); })), 5.0)); });
if (!equal(k_49414, TX(1969))) {
(void)({ const Value t102287 = K_49385; ({ const Value t102288[] = {made(SHAPE(434), {k_49414, ({ Value t102289 = add(get(i_49386, NM(77), SITE(67380)), Value(11.0)); add(t102289, Value((e_49413 * 5.6))); }), Value((truthy(double(i32(e_49413) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_49410, ({ Value t102291 = ({ double t102290 = (e_49413 * 5.0); add(Value(t102290), get(i_49386, NM(106), SITE(67381))); }); Jmod(num(t102291), num(lengthOf(P14_49410, SITE(67382)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_49386, NM(108), SITE(67383))) - 3.0)), H6_49411}; invoke(t102287, NM(1476), SITE(67384), t102288, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_49415 = 0.0;
for (; (e_49415 < 6.0); (e_49415 = (e_49415 + 1.0))) {
if (({ Value t102295 = get(L3_49390, NM(352), SITE(67385)); less(t102295, Value(((-1.0) - (5.0 * num(({ const Value t102293 = T4_49387; ({ const Value t102294[] = {Value(8.0), Value(e_49415)}; invoke(t102293, NM(126), SITE(67386), t102294, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_49416 = ({ const Value t102296[] = {K_49385, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t102297 = T4_49387; ({ const Value t102298[] = {Value(9.0), Value(e_49415)}; invoke(t102297, NM(126), SITE(67387), t102298, uint32_t(2)); }); })) * 2.0))}; call(G.loop_549, undefined, t102296, uint32_t(5)); });
(void)({ const Value t102299 = K_49385; ({ const Value t102300[] = {({ Value t102302 = ({ Value t102301 = add(get(i_49386, NM(77), SITE(67388)), Value(2.0)); add(t102301, Value((e_49415 * 5.0))); }); add(t102302, (truthy(double(i32(e_49415) & i32(1.0))) ? get(a2_49416, NM(7), SITE(67389)) : Value(0.0))); }), Value((num(get(i_49386, NM(108), SITE(67390))) - 4.2)), ({ Obj* t102303 = object(6); copyInto(t102303, ({ const Value t102304 = K_49385; ({ const Value t102305[] = {({ Value t102306 = get(i_49386, NM(106), SITE(67391)); add(t102306, Value(e_49415)); })}; invoke(t102304, NM(353), SITE(67392), t102305, uint32_t(1)); }); })); t102303->put(NM(114), get(a2_49416, NM(114), SITE(67393))); t102303->put(NM(111), (truthy(double(i32(e_49415) & i32(1.0))) ? Value(((num(get(a2_49416, NM(80), SITE(67394))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t102303->put(NM(113), (truthy(double(i32(e_49415) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t102307 = listed({TX(623), TX(624), TX(59)}); element(t102307, Jmod(e_49415, 3.0)); }), TX(59)) ? TX(59) : TX(61)))); t102303->put(NM(57), ({ Value t102308 = listed({TX(623), ({ 0.0; undefined; }), TX(624)}); element(t102308, Jmod(e_49415, 3.0)); })); t102303->put(NM(143), Value(Jmod(e_49415, 3.0))); Value{t102303}; })}; invoke(t102299, NM(125), SITE(67395), t102300, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// avenue 16637
Value w7508(const Call& c) { Globals& G = *now_; (void)c;     Value K_50981 = c[0]; Value l_50982 = c[1]; Value T4_50983 = c[2]; 
const Value t107102 = K_50981; needObject(t107102); Value c2_50984 = get(t107102, NM(128), SITE(70566)); Value css12_50985 = get(t107102, NM(233), SITE(70567)); Value mixc16_50986 = get(t107102, NM(234), SITE(70568)); Value L3_50987 = get(t107102, NM(171), SITE(70569)); const Value t107103 = T4_50983; needObject(t107103); Value m3_50988 = get(t107103, NM(235), SITE(70570)); bool naked_50989 = less(get(K_50981, NM(276), SITE(70571)), Value(0.5), 1);
for (Walk t107104(l_50982); t107104.next();) { Value p_50990 = t107104.now();
{
double h4_50991 = ((13.0 + (4.0 * num(get(p_50990, NM(182), SITE(70572))))) * num(m3_50988)); Value sh3_50992 = ({ Value t107106 = get(get(K_50981, NM(275), SITE(70573)), NM(15), SITE(70574)); element(t107106, double(i32(({ double t107105 = (num(get(p_50990, NM(110), SITE(70575))) * 5.0); (t107105 + double(i32((num(get(p_50990, NM(182), SITE(70576))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_50989) {
{
(void)({ const Value t107113 = ({ const Value t107107[] = {({ const Value t107108[] = {({ const Value t107109 = K_50981; ({ const Value t107110[] = {get(T4_50983, NM(108), SITE(70577)), ({ const Value t107111 = L3_50987; ({ const Value t107112[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t107111, NM(267), SITE(70578), t107112, uint32_t(1)); }); })}; invoke(t107109, NM(284), SITE(70579), t107110, uint32_t(2)); }); }), get(L3_50987, NM(78), SITE(70580)), Value((0.4 * (1.0 - num(get(L3_50987, NM(263), SITE(70581))))))}; call(mixc16_50986, undefined, t107108, uint32_t(3)); })}; call(css12_50985, undefined, t107107, uint32_t(1)); }); set(c2_50984, NM(158), t107113, SITE(70582)); t107113; });
(void)({ const Value t107114 = TX(82); set(c2_50984, NM(157), t107114, SITE(70583)); t107114; });
for (Walk t107115(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t107115.next();) { const Value t107116 = listOf(t107115.now()); Value lo_50995 = element(t107116, 0.0); Value hi_50996 = element(t107116, 1.0); Value thick_50997 = element(t107116, 2.0);
{
(void)({ const Value t107117 = c2_50984; invoke(t107117, NM(159), SITE(70584), nullptr, uint32_t(0)); });
for (Walk t107118(({ Value t107120 = get(get(K_50981, NM(275), SITE(70585)), NM(276), SITE(70586)); element(t107120, Jmod((Jmod(num(get(p_50990, NM(110), SITE(70587))), 6.0) + 6.0), 6.0)); })); t107118.next();) { const Value t107119 = listOf(t107118.now()); Value a2_50998 = element(t107119, 0.0); Value b_50999 = element(t107119, 1.0); Value e_51000 = element(t107119, 2.0); Value g_51001 = element(t107119, 3.0); Value deep4_51002 = element(t107119, 4.0);
if ((less(deep4_51002, lo_50995, 3) && less(deep4_51002, hi_50996, 2))) {
{
(void)({ const Value t107121 = c2_50984; ({ const Value t107122[] = {({ Value t107123 = get(p_50990, NM(7), SITE(70588)); add(t107123, Value((num(a2_50998) * h4_50991))); }), Value(({ Value t107124 = get(p_50990, NM(8), SITE(70589)); (num(t107124) - (num(b_50999) * h4_50991)); }))}; invoke(t107121, NM(166), SITE(70590), t107122, uint32_t(2)); }); });
(void)({ const Value t107125 = c2_50984; ({ const Value t107126[] = {({ Value t107127 = get(p_50990, NM(7), SITE(70591)); add(t107127, Value((num(e_51000) * h4_50991))); }), Value(({ Value t107128 = get(p_50990, NM(8), SITE(70592)); (num(t107128) - (num(g_51001) * h4_50991)); }))}; invoke(t107125, NM(165), SITE(70593), t107126, uint32_t(2)); }); });
}
}
}
(void)({ const double t107129 = Jmax(1.0, (num(thick_50997) * num(m3_50988))); set(c2_50984, NM(162), Value(t107129), SITE(70594)); t107129; });
(void)({ const Value t107130 = c2_50984; invoke(t107130, NM(163), SITE(70595), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107131 = TX(666); set(c2_50984, NM(157), t107131, SITE(70596)); t107131; });
}
} else {
{
(void)({ const Value t107132 = c2_50984; invoke(t107132, NM(159), SITE(70597), nullptr, uint32_t(0)); });
(void)({ const Value t107133 = K_50981; ({ const Value t107134[] = {c2_50984, sh3_50992, get(p_50990, NM(7), SITE(70598)), get(p_50990, NM(8), SITE(70599)), Value(h4_50991)}; invoke(t107133, NM(278), SITE(70600), t107134, uint32_t(5)); }); });
(void)({ const Value t107143 = ({ const Value t107135[] = {({ const Value t107136[] = {({ const Value t107137 = K_50981; ({ const Value t107138[] = {get(T4_50983, NM(108), SITE(70601)), ({ const Value t107139 = L3_50987; ({ const Value t107140[] = {({ const Value t107141[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t107142 = get(K_50981, NM(280), SITE(70602)); (num(t107142) * (0.5 + (0.5 * num(get(p_50990, NM(182), SITE(70603)))))); }))}; call(mixc16_50986, undefined, t107141, uint32_t(3)); })}; invoke(t107139, NM(267), SITE(70604), t107140, uint32_t(1)); }); })}; invoke(t107137, NM(284), SITE(70605), t107138, uint32_t(2)); }); }), get(L3_50987, NM(78), SITE(70606)), Value((0.45 * (1.0 - num(get(L3_50987, NM(263), SITE(70607))))))}; call(mixc16_50986, undefined, t107136, uint32_t(3)); })}; call(css12_50985, undefined, t107135, uint32_t(1)); }); set(c2_50984, NM(25), t107143, SITE(70608)); t107143; });
(void)({ const Value t107144 = c2_50984; invoke(t107144, NM(161), SITE(70609), nullptr, uint32_t(0)); });
(void)({ const Value t107145 = get(T4_50983, NM(239), SITE(70610)); set(c2_50984, NM(158), t107145, SITE(70611)); t107145; });
(void)({ const double t107146 = 0.7; set(c2_50984, NM(162), Value(t107146), SITE(70612)); t107146; });
(void)({ const Value t107147 = c2_50984; invoke(t107147, NM(31), SITE(70613), nullptr, uint32_t(0)); });
(void)({ const Value t107148 = c2_50984; const Value t107150 = get(t107148, NM(45), SITE(70614)); const double t107151 = (num(t107150) * 0.45); set(t107148, NM(45), Value(t107151), SITE(70615)); t107151; });
(void)({ const Value t107152 = c2_50984; invoke(t107152, NM(163), SITE(70616), nullptr, uint32_t(0)); });
(void)({ const Value t107153 = c2_50984; invoke(t107153, NM(38), SITE(70617), nullptr, uint32_t(0)); });
(void)({ const Value t107154 = c2_50984; invoke(t107154, NM(159), SITE(70618), nullptr, uint32_t(0)); });
(void)({ const Value t107155 = K_50981; ({ const Value t107156[] = {c2_50984, sh3_50992, Value((num(get(p_50990, NM(7), SITE(70619))) - (0.02 * h4_50991))), Value((num(get(p_50990, NM(8), SITE(70620))) - (0.26 * h4_50991))), Value((h4_50991 * 0.66))}; invoke(t107155, NM(278), SITE(70621), t107156, uint32_t(5)); }); });
(void)({ const Value t107158 = ({ const Value t107157[] = {G.WHITE2_393, Value((0.055 * num(get(L3_50987, NM(263), SITE(70622)))))}; call(css12_50985, undefined, t107157, uint32_t(2)); }); set(c2_50984, NM(25), t107158, SITE(70623)); t107158; });
(void)({ const Value t107159 = c2_50984; invoke(t107159, NM(161), SITE(70624), nullptr, uint32_t(0)); });
}
}
double w_50993 = (0.34 * num(m3_50988));
(void)({ const Value t107162 = ({ const Value t107160 = T4_50983; ({ const Value t107161[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t107160, NM(161), SITE(70625), t107161, uint32_t(1)); }); }); set(c2_50984, NM(25), t107162, SITE(70626)); t107162; });

(void)f7509(0.0, 4.2, w_50993, c2_50984, p_50990, m3_50988);
(void)({ const Value t107165 = ({ const Value t107163 = T4_50983; ({ const Value t107164[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t107163, NM(161), SITE(70627), t107164, uint32_t(1)); }); }); set(c2_50984, NM(25), t107165, SITE(70628)); t107165; });
(void)f7509(0.4, 1.9, w_50993, c2_50984, p_50990, m3_50988);
}
}
return undefined;
}
// dice2 18991
Value w7686(const Call& c) { (void)c;     Value a2_51854 = c[0]; Value b_51855 = c[1]; Value c2_51856 = c[2]; 
Box* n3_51857 = box(Value(0.0));
Value r_51858 = Value(function(w7687, "r", 0, {a2_51854, b_51855, c2_51856, Value(reinterpret_cast<uint64_t>(n3_51857), 0)}, 2));
(void)({ const Value t109159 = Value(function(w7688, "", 2, {r_51858, a2_51854, b_51855, c2_51856, Value(reinterpret_cast<uint64_t>(n3_51857), 0)}, 2)); set(r_51858, NM(431), t109159, SITE(71864)); t109159; });
(void)({ const Value t109160 = Value(function(w7689, "", 1, {r_51858, a2_51854, b_51855, c2_51856, Value(reinterpret_cast<uint64_t>(n3_51857), 0)}, 2)); set(r_51858, NM(302), t109160, SITE(71865)); t109160; });
(void)({ const Value t109161 = Value(function(w7690, "", 1, {r_51858, a2_51854, b_51855, c2_51856, Value(reinterpret_cast<uint64_t>(n3_51857), 0)}, 2)); set(r_51858, NM(430), t109161, SITE(71866)); t109161; });
(void)({ const Value t109162 = Value(function(w7691, "", 0, {r_51858, a2_51854, b_51855, c2_51856, Value(reinterpret_cast<uint64_t>(n3_51857), 0)}, 2)); set(r_51858, NM(379), t109162, SITE(71867)); t109162; });
return r_51858;
}
// constructor 20823
Value w7743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_51999 = c[0]; 
(void)({ const Value t109398 = traffic_51999; set(self, NM(830), t109398, SITE(71987)); t109398; });
(void)({ const Value t109399 = get(get(traffic_51999, NM(830), SITE(71988)), NM(2683), SITE(71989)); set(self, NM(1154), t109399, SITE(71990)); t109399; });
(void)({ const Value t109400 = TX(2); set(self, NM(1271), t109400, SITE(71991)); t109400; });
(void)({ const double t109401 = 0.0; set(self, NM(2103), Value(t109401), SITE(71992)); t109401; });
(void)({ const double t109402 = 0.0; set(self, NM(2012), Value(t109402), SITE(71993)); t109402; });
(void)({ const double t109403 = 0.0; set(self, NM(2191), Value(t109403), SITE(71994)); t109403; });
(void)({ const double t109404 = 0.0; set(self, NM(499), Value(t109404), SITE(71995)); t109404; });
(void)({ const Value t109405 = Value(array()); set(self, NM(1947), t109405, SITE(71996)); t109405; });
(void)({ const Value t109406 = Value(object()); set(self, NM(2278), t109406, SITE(71997)); t109406; });
(void)({ const Value t109409 = ({ const Value t109408 = ({ const Value t109407 = null; set(self, NM(2684), t109407, SITE(71998)); t109407; }); set(self, NM(2685), t109408, SITE(71999)); t109408; }); set(self, NM(2686), t109409, SITE(72000)); t109409; });
return self;
}
// slide 22338
Value w7881(const Call& c) { (void)c;     Value o_52656 = c[0]; 
return Value(Jmin(1.25, ({ Value t111213 = get(o_52656, NM(167), SITE(73950)); (num(t111213) * (less(get(o_52656, NM(58), SITE(73952)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_52656, NM(58), SITE(73951))))) : 0.107)); })));
}
// when 22742
Value w7931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52895 = c[0]; 
Value T4_52896 = get(self, NM(830), SITE(74401)); double d_52897 = ({ Value t111712 = get(o_52895, NM(77), SITE(74402)); (num(t111712) - num(get(T4_52896, NM(77), SITE(74403)))); }); double u_52898 = ({ Value t111714 = get(T4_52896, NM(167), SITE(74404)); (num(t111714) - ({ Value t111713 = get(o_52895, NM(167), SITE(74405)); (num(t111713) * num(get(o_52895, NM(114), SITE(74406)))); })); }); double L3_52899 = (num(({ Value t111715 = get(o_52895, NM(58), SITE(74407)); add(t111715, get(T4_52896, NM(58), SITE(74408))); })) / 2.0);
if ((std::fabs(d_52897) < L3_52899)) {
return listed({Value(0.0), Value(((u_52898 > 0.1) ? ((d_52897 + L3_52899) / u_52898) : 9.0))});
}
if (((d_52897 < 0.0) || (u_52898 < 0.1))) {
return null;
}
return listed({Value(((d_52897 - L3_52899) / u_52898)), Value(((d_52897 + L3_52899) / u_52898))});
}
// slimmer 23422
Value w7977(const Call& c) { Globals& G = *now_; (void)c;     Value o_53247 = c[0]; 
return Value(less(({ const Value t112776[] = {o_53247}; call(G.halfOf_800, undefined, t112776, uint32_t(1)); }), Value(0.5), 0));
}
// night 23661
Value w8006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t113174 = c[0]; if (t113174.undef()) t113174 = Value(21.0); Value t_53365 = t113174; 
double h4_53366 = Jmod(num(add(t_53365, Value(24.0))), 24.0);
return ((h4_53366 > 12.0) ? ((h4_53366 < 21.0) ? Value(0.7) : ({ const Value t113175[] = {Value(0.7), Value(0.5), ({ const Value t113176[] = {Value(((h4_53366 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t113176, uint32_t(3)); })}; call(G.mix3_223, undefined, t113175, uint32_t(3)); })) : ((h4_53366 < 1.0) ? ({ const Value t113177[] = {Value(0.5), Value(0.45), Value(h4_53366)}; call(G.mix3_223, undefined, t113177, uint32_t(3)); }) : ((h4_53366 < 4.0) ? Value(0.45) : ({ const Value t113178[] = {Value(0.45), Value(0.75), ({ const Value t113179[] = {Value(((h4_53366 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t113179, uint32_t(3)); })}; call(G.mix3_223, undefined, t113178, uint32_t(3)); }))));
}
// bend 24901
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value t_53770 = c[0]; 
return made(SHAPE(1372), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t114613[] = {Value((num(t_53770) * 2.0))}; call(G.sin2_846, undefined, t114613, uint32_t(1)); })))))});
}
// sitguitar 24954
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value t_53804 = c[0]; 
return made(SHAPE(1375), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t114670[] = {Value((num(t_53804) * 9.0))}; call(G.sin2_846, undefined, t114670, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t114671[] = {Value((num(t_53804) * 2.0))}; call(G.sin2_846, undefined, t114671, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t114672[] = {Value(0.0), ({ const Value t114673[] = {Value((num(t_53804) * 9.0))}; call(G.sin2_846, undefined, t114673, uint32_t(1)); })}; call(G.max2_849, undefined, t114672, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t114674[] = {Value((num(t_53804) * 4.5))}; call(G.sin2_846, undefined, t114674, uint32_t(1)); })))))});
}
// aim 24978
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value t_53822 = c[0]; 
return made(SHAPE(1386), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t114709[] = {Value((num(t_53822) * 3.0))}; call(G.sin2_846, undefined, t114709, uint32_t(1)); }))))});
}
// spray 24994
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value t_53832 = c[0]; 
return made(SHAPE(608), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t114722[] = {Value((num(t_53832) * 2.0))}; call(G.sin2_846, undefined, t114722, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// still4 26027
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53930 = c[0]; Value key7_53931 = c[1]; Value box10_53932 = c[2]; Value paint4_53933 = c[3]; 
if ((!G.DOM3_878 || !truthy(get(c2_53930, NM(215), SITE(77724))))) {
return ({ const Value t114881[] = {c2_53930}; call(paint4_53933, undefined, t114881, uint32_t(1)); });
}
Value q2_53934 = ({ const Value t114882 = c2_53930; invoke(t114882, NM(215), SITE(77725), nullptr, uint32_t(0)); });
if (!truthy(q2_53934)) {
return ({ const Value t114883[] = {c2_53930}; call(paint4_53933, undefined, t114883, uint32_t(1)); });
}
Value s2_53935 = ({ const Value t114884[] = {get(q2_53934, NM(128), SITE(77726)), get(q2_53934, NM(217), SITE(77727))}; call(G.hypot3_875, undefined, t114884, uint32_t(2)); });
if (!less(s2_53935, Value(0.0), 1)) {
return ({ const Value t114885[] = {c2_53930}; call(paint4_53933, undefined, t114885, uint32_t(1)); });
}
double z_53936 = Jpow(1.09, std::ceil((std::log((num(s2_53935) * 1.08)) / std::log(1.09)))); double w_53937 = std::ceil((({ Value t114886 = element(box10_53932, 2.0); (num(t114886) - num(element(box10_53932, 0.0))); }) * z_53936)); double h4_53938 = std::ceil((({ Value t114887 = element(box10_53932, 3.0); (num(t114887) - num(element(box10_53932, 1.0))); }) * z_53936));
if (((((w_53937 * h4_53938) > 900000.0) || (w_53937 < 8.0)) || (h4_53938 < 8.0))) {
return ({ const Value t114888[] = {c2_53930}; call(paint4_53933, undefined, t114888, uint32_t(1)); });
}
(void)(key7_53931 = ({ Value t114889 = key7_53931; add(t114889, add(TX(488), Value(w_53937))); }));
Value p_53939 = ({ const Value t114890 = G.KEPT3_885; ({ const Value t114891[] = {key7_53931}; invoke(t114890, NM(176), SITE(77728), t114891, uint32_t(1)); }); });
if (!truthy(p_53939)) {
{
Value n3_53940 = add(({ const Value t114894 = ({ const Value t114892 = G.ASKED_886; ({ const Value t114893[] = {key7_53931}; invoke(t114892, NM(176), SITE(77729), t114893, uint32_t(1)); }); }); truthy(t114894) ? t114894 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_886, NM(177), SITE(77730)), Value(400.0), 1)) {
(void)({ const Value t114895 = G.ASKED_886; invoke(t114895, NM(178), SITE(77731), nullptr, uint32_t(0)); });
}
(void)({ const Value t114896 = G.ASKED_886; ({ const Value t114897[] = {key7_53931, n3_53940}; invoke(t114896, NM(179), SITE(77732), t114897, uint32_t(2)); }); });
if (less(n3_53940, Value(4.0), 0)) {
return ({ const Value t114898[] = {c2_53930}; call(paint4_53933, undefined, t114898, uint32_t(1)); });
}
(void)({ const Value t114899 = G.ASKED_886; ({ const Value t114900[] = {key7_53931}; invoke(t114899, NM(496), SITE(77733), t114900, uint32_t(1)); }); });
(void)(p_53939 = ({ const Value t114901 = global(NM(5), SITE(77734)); ({ const Value t114902[] = {TX(18)}; invoke(t114901, NM(39), SITE(77735), t114902, uint32_t(1)); }); }));
(void)({ const double t114903 = w_53937; set(p_53939, NM(27), Value(t114903), SITE(77736)); t114903; });
(void)({ const double t114904 = h4_53938; set(p_53939, NM(40), Value(t114904), SITE(77737)); t114904; });
Value g_53941 = ({ const Value t114905 = p_53939; ({ const Value t114906[] = {TX(19)}; invoke(t114905, NM(41), SITE(77738), t114906, uint32_t(1)); }); });
(void)({ const Value t114907 = g_53941; ({ const Value t114908[] = {Value(z_53936), Value(0.0), Value(0.0), Value((-z_53936)), Value(((-num(element(box10_53932, 0.0))) * z_53936)), Value((num(element(box10_53932, 3.0)) * z_53936))}; invoke(t114907, NM(1039), SITE(77739), t114908, uint32_t(6)); }); });
(void)({ const Value t114910 = ({ const Value t114909 = TX(82); set(g_53941, NM(157), t114909, SITE(77740)); t114909; }); set(g_53941, NM(156), t114910, SITE(77741)); t114910; });
(void)({ const Value t114911[] = {g_53941}; call(paint4_53933, undefined, t114911, uint32_t(1)); });
(void)(G.area3_887 = (G.area3_887 + (w_53937 * h4_53938)));
for (Walk t114912(G.KEPT3_885); t114912.next();) { const Value t114913 = listOf(t114912.now()); Value k_53942 = element(t114913, 0.0); Value v_53943 = element(t114913, 1.0);
{
if (((G.area3_887 < 5000000.0) && less(get(G.KEPT3_885, NM(177), SITE(77742)), Value(90.0), 0))) {
break;
}
(void)({ const Value t114914 = G.KEPT3_885; ({ const Value t114915[] = {k_53942}; invoke(t114914, NM(496), SITE(77743), t114915, uint32_t(1)); }); });
(void)(G.area3_887 = ({ double t114917 = G.area3_887; (t114917 - ({ Value t114916 = get(v_53943, NM(27), SITE(77744)); (num(t114916) * num(get(v_53943, NM(40), SITE(77745)))); })); }));
}
}
}
} else {
(void)({ const Value t114918 = G.KEPT3_885; ({ const Value t114919[] = {key7_53931}; invoke(t114918, NM(496), SITE(77746), t114919, uint32_t(1)); }); });
}
(void)({ const Value t114920 = G.KEPT3_885; ({ const Value t114921[] = {key7_53931, p_53939}; invoke(t114920, NM(179), SITE(77747), t114921, uint32_t(2)); }); });
(void)({ const Value t114922 = c2_53930; invoke(t114922, NM(31), SITE(77748), nullptr, uint32_t(0)); });
(void)({ const Value t114923 = c2_53930; ({ const Value t114924[] = {Value(1.0), Value((-1.0))}; invoke(t114923, NM(155), SITE(77749), t114924, uint32_t(2)); }); });
(void)({ const Value t114925 = c2_53930; ({ const Value t114926[] = {p_53939, element(box10_53932, 0.0), Value((-num(element(box10_53932, 3.0)))), Value((w_53937 / z_53936)), Value((h4_53938 / z_53936))}; invoke(t114925, NM(46), SITE(77750), t114926, uint32_t(5)); }); });
(void)({ const Value t114927 = c2_53930; invoke(t114927, NM(38), SITE(77751), nullptr, uint32_t(0)); });
return undefined;
}
// function 29314
Value w8275(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_54372 = c.fn->held_()[0]; const Value side7_54373 = c.fn->held_()[1];   
return ({ const Value t115681 = self; ({ const Value t115682[] = {Value(((std::floor((num(s2_54372) / 10.0)) * 10.0) + 5.0)), side7_54373}; invoke(t115681, NM(2814), SITE(78219), t115682, uint32_t(2)); }); });
}
// function 30955
Value w8417(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54850 = c.fn->held_()[0]; const Value u_54851 = c.fn->held_()[1];  Value v_54852 = c[0]; Value q2_54853 = c[1]; 
return add(v_54852, Value(({ double t117360 = (num(element(b_54850, q2_54853)) - num(v_54852)); (t117360 * num(({ const Value t117359[] = {u_54851}; call(G.clamp4_222, undefined, t117359, uint32_t(1)); }))); })));
}
// busker 31311
Value w8436(const Call& c) { (void)c;     Value o_54931 = c[0]; 
return Value(function(w8437, "", 1, {o_54931}, 0));
}
// function 36250
static Sleeper g8566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55294 = c[0]; 
Value a2_55295 = ({ const Value t119978 = S37_55294; ({ const Value t119979[] = {TX(684)}; invoke(t119978, NM(920), SITE(81614), t119979, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119980 = a2_55295; ({ const Value t119981[] = {get(S37_55294, NM(7), SITE(81615)), get(S37_55294, NM(108), SITE(81616))}; invoke(t119980, NM(918), SITE(81617), t119981, uint32_t(2)); }); })});
(void)({ const Value t119982 = S37_55294; ({ const Value t119983[] = {TX(951), Value((-22.0)), a2_55295}; invoke(t119982, NM(902), SITE(81618), t119983, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119984 = a2_55295; ({ const Value t119985[] = {TX(926), Value(1.4)}; invoke(t119984, NM(922), SITE(81619), t119985, uint32_t(2)); }); })});
{ double i_55296 = 0.0;
for (; (i_55296 < 4.0); (i_55296 = (i_55296 + 1.0))) {
{
(void)(co_await Each{({ const Value t119987 = a2_55295; ({ const Value t119988[] = {({ Value t119991 = get(S37_55294, NM(7), SITE(81620)); add(t119991, ({ const Value t119989 = S37_55294; ({ const Value t119990[] = {Value((-1.2)), Value(1.2)}; invoke(t119989, NM(115), SITE(81621), t119990, uint32_t(2)); }); })); }), get(S37_55294, NM(108), SITE(81622)), made(SHAPE(181), {Value(0.6)})}; invoke(t119987, NM(918), SITE(81623), t119988, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119992 = a2_55295; ({ const Value t119993[] = {TX(788), ({ const Value t119994 = S37_55294; ({ const Value t119995[] = {Value(1.0), Value(2.4)}; invoke(t119994, NM(115), SITE(81624), t119995, uint32_t(2)); }); })}; invoke(t119992, NM(922), SITE(81625), t119993, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119996 = S37_55294; ({ const Value t119997[] = {Value(0.4)}; invoke(t119996, NM(221), SITE(81626), t119997, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119998 = a2_55295; ({ const Value t119999[] = {TX(1115), Value(3.0)}; invoke(t119998, NM(922), SITE(81627), t119999, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t120000 = a2_55295; ({ const Value t120001[] = {(truthy(({ const Value t120002 = S37_55294; ({ const Value t120003[] = {Value(0.6)}; invoke(t120002, NM(221), SITE(81628), t120003, uint32_t(1)); }); })) ? TX(816) : TX(792)), Value(2.0)}; invoke(t120000, NM(922), SITE(81629), t120001, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120004 = a2_55295; invoke(t120004, NM(924), SITE(81630), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36271
Value w8568(const Call& c) { (void)c;   const Value S37_55297 = c.fn->held_()[0];  Value a2_55302 = c[0]; Value i_55303 = c[1]; 
return ({ const Value t120055 = a2_55302; ({ const Value t120056[] = {Value(({ double t120057 = (num(get(S37_55297, NM(7), SITE(81658))) - 1.6); (t120057 + (num(i_55303) * 0.75)); })), ({ Value t120058 = get(S37_55297, NM(108), SITE(81659)); add(t120058, Value((0.05 * double(i32(num(i_55303)) & i32(1.0))))); })}; invoke(t120055, NM(918), SITE(81660), t120056, uint32_t(2)); }); });
}
// function 36307
static Sleeper g8574(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55313 = c[0]; 
(void)({ const Value t120103 = S37_55313; ({ const Value t120104[] = {TX(939), get(S37_55313, NM(7), SITE(81694)), add(get(S37_55313, NM(108), SITE(81695)), Value(0.05)), made(SHAPE(189), {TX(6752)})}; invoke(t120103, NM(927), SITE(81696), t120104, uint32_t(4)); }); });
Value a2_55314 = ({ const Value t120105 = S37_55313; ({ const Value t120106[] = {TX(684), TX(12)}; invoke(t120105, NM(920), SITE(81697), t120106, uint32_t(2)); }); }); Value b_55315 = ({ const Value t120107 = S37_55313; ({ const Value t120108[] = {TX(684), TX(12)}; invoke(t120107, NM(920), SITE(81698), t120108, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120109 = S37_55313; ({ const Value t120110[] = {({ const Value t120111 = a2_55314; ({ const Value t120112[] = {Value((num(get(S37_55313, NM(7), SITE(81699))) - 0.7)), get(S37_55313, NM(108), SITE(81700))}; invoke(t120111, NM(918), SITE(81701), t120112, uint32_t(2)); }); }), ({ const Value t120113 = b_55315; ({ const Value t120114[] = {add(get(S37_55313, NM(7), SITE(81702)), Value(0.9)), get(S37_55313, NM(108), SITE(81703))}; invoke(t120113, NM(918), SITE(81704), t120114, uint32_t(2)); }); })}; invoke(t120109, NM(270), SITE(81705), t120110, uint32_t(2)); }); })});
(void)({ const Value t120116 = ({ const Value t120115 = TX(1216); set(b_55315, NM(458), t120115, SITE(81706)); t120115; }); set(a2_55314, NM(458), t120116, SITE(81707)); t120116; });
(void)({ const double t120117 = (-1.0); set(b_55315, NM(114), Value(t120117), SITE(81708)); t120117; });
(void)(co_await Each{({ const Value t120118 = S37_55313; ({ const Value t120119[] = {({ const Value t120120 = a2_55314; ({ const Value t120121[] = {TX(1216), ({ const Value t120122 = S37_55313; ({ const Value t120123[] = {Value(20.0), Value(45.0)}; invoke(t120122, NM(115), SITE(81709), t120123, uint32_t(2)); }); })}; invoke(t120120, NM(922), SITE(81710), t120121, uint32_t(2)); }); }), ({ const Value t120124 = b_55315; ({ const Value t120125[] = {TX(1216), Value(20.0)}; invoke(t120124, NM(922), SITE(81711), t120125, uint32_t(2)); }); })}; invoke(t120118, NM(270), SITE(81712), t120119, uint32_t(2)); }); })});
(void)({ const double t120126 = 0.0; set(a2_55314, NM(458), Value(t120126), SITE(81713)); t120126; });
(void)(co_await Each{({ const Value t120127 = a2_55314; ({ const Value t120128[] = {TX(629), Value(1.4)}; invoke(t120127, NM(922), SITE(81714), t120128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120129 = a2_55314; ({ const Value t120130[] = {TX(470), Value(3.0)}; invoke(t120129, NM(922), SITE(81715), t120130, uint32_t(2)); }); })});
(void)({ const double t120131 = 0.0; set(b_55315, NM(458), Value(t120131), SITE(81716)); t120131; });
(void)(co_await Each{({ const Value t120132 = S37_55313; ({ const Value t120133[] = {({ const Value t120134 = a2_55314; ({ const Value t120135[] = {Value(1.0)}; invoke(t120134, NM(924), SITE(81717), t120135, uint32_t(1)); }); }), ({ const Value t120136 = b_55315; ({ const Value t120137[] = {Value(1.0)}; invoke(t120136, NM(924), SITE(81718), t120137, uint32_t(1)); }); })}; invoke(t120132, NM(270), SITE(81719), t120133, uint32_t(2)); }); })});
co_return undefined;
}
Value w8574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 37164
static Sleeper g8598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_55407 = c[0]; Value t120406 = c[1]; if (t120406.undef()) t120406 = Value(2.0); Value secs_55408 = t120406; Value t120407 = c[2]; if (t120407.undef()) t120407 = Value(object()); Value o_55409 = t120407; 
if (truthy(({ const bool t120408 = !truthy(get(self, NM(431), SITE(81952))); !t120408 ? Value(t120408) : get(get(self, NM(873), SITE(81953)), NM(917), SITE(81954)); }))) {
{
if (truthy(({ const Value t120409 = G.NOAIR_1173; ({ const Value t120410[] = {pose3_55407}; invoke(t120409, NM(57), SITE(81955), t120410, uint32_t(1)); }); }))) {
{
(void)(pose3_55407 = TX(60));
(void)(o_55409 = ({ Obj* t120411 = object(2); copyInto(t120411, o_55409); t120411->put(NM(57), ({ 0.0; undefined; })); Value{t120411}; }));
}
} else {
(void)(pose3_55407 = ({ const Value t120413 = ({ Value t120412 = G.SIP_1174; element(t120412, pose3_55407); }); truthy(t120413) ? t120413 : pose3_55407; }));
}
}
}
const Value t120414 = o_55409; needObject(t120414); Value dir_55410 = get(t120414, NM(114), SITE(81956)); Value t120415 = get(t120414, NM(3), SITE(81957)); if (t120415.undef()) t120415 = Value(90.0); Value most_55411 = t120415; Value more7_55412 = restOf(t120414, {NM(114), NM(3)});
if ((equal(pose3_55407, TX(675)) && equal(get(o_55409, NM(57), SITE(81958)), TX(690)))) {
(void)({ const Value t120416 = get(self, NM(601), SITE(81959)); ({ const Value t120417[] = {TX(4416), Value((-30.0)), self, Value(0.8)}; invoke(t120416, NM(902), SITE(81960), t120417, uint32_t(4)); }); });
}
if (truthy(dir_55410)) {
(void)({ const Value t120418 = dir_55410; set(self, NM(114), t120418, SITE(81961)); t120418; });
}
if (({ Value t120419 = get(self, NM(113), SITE(81962)); !equal(t120419, pose3_55407); })) {
(void)({ const double t120420 = 0.0; set(self, NM(122), Value(t120420), SITE(81963)); t120420; });
}
(void)({ const Value t120421 = pose3_55407; set(self, NM(113), t120421, SITE(81964)); t120421; });
Value was_55413 = Value(object());
for (Keys t120422(more7_55412); t120422.next();) { Value k_55415 = t120422.now();
{
(void)({ const Value t120423 = element(self, k_55415); put(was_55413, k_55415, t120423); t120423; });
(void)({ const Value t120424 = element(more7_55412, k_55415); put(self, k_55415, t120424); t120424; });
}
}
Value t_55414 = Value(0.0);
while ((equal(Value(kindOf(secs_55408)), TX(111)) ? (!truthy(call(secs_55408, undefined, nullptr, uint32_t(0))) && less(t_55414, most_55411, 0)) : less(t_55414, secs_55408, 0))) {
(void)(t_55414 = ({ Value t120425 = t_55414; add(t120425, (co_await Rest{undefined})); }));
}
(void)({ const Value t120426 = global(NM(50), SITE(81965)); ({ const Value t120427[] = {self, was_55413}; invoke(t120426, NM(427), SITE(81966), t120427, uint32_t(2)); }); });
if (!truthy(get(o_55409, NM(914), SITE(81967)))) {
{
(void)({ const Value t120429 = ({ const Value t120428 = get(self, NM(458), SITE(81968)); truthy(t120428) ? t120428 : TX(61); }); set(self, NM(113), t120429, SITE(81969)); t120429; });
(void)({ const double t120430 = 0.0; set(self, NM(122), Value(t120430), SITE(81970)); t120430; });
}
}
co_return undefined;
}
Value w8598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before_ 37935
Value w8714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55780 = c[0]; Value z_55781 = c[1]; 
Value M7_55782 = get(self, NM(2439), SITE(83091)); double e_55783 = ({ double t121619 = (num(x_55780) - num(get(M7_55782, NM(7), SITE(83092)))); (t121619 * (less(get(self, NM(544), SITE(83093)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_55783 > (((-num(get(M7_55782, NM(58), SITE(83094)))) / 2.0) - 0.4)) && (e_55783 < ({ double t121621 = ((num(get(M7_55782, NM(58), SITE(83095))) / 2.0) + 1.2); (t121621 + (num(({ const Value t121620[] = {get(self, NM(544), SITE(83096))}; call(G.abs7_1164, undefined, t121620, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t121622[] = {Value((num(z_55781) - num(({ const Value t121623 = self; ({ const Value t121624[] = {x_55780}; invoke(t121623, NM(519), SITE(83097), t121624, uint32_t(1)); }); }))))}; call(G.abs7_1164, undefined, t121622, uint32_t(1)); }), Value(1.4), 0)));
}
// bowl 38261
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value K_56040 = c[0]; Value a2_56041 = c[1]; Value x_56042 = c[2]; Value y_56043 = c[3]; Value m3_56044 = c[4]; Value t_56045 = c[5]; Value line8_56046 = c[6]; 
Value P14_56047 = ({ const Value t122120[] = {K_56040, a2_56041, x_56042, y_56043, m3_56044, line8_56046}; call(G.pen2_1186, undefined, t122120, uint32_t(6)); });
(void)({ const Value t122121 = P14_56047; ({ const Value t122122[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t122123[] = {({ const Value t122124 = get(a2_56041, NM(149), SITE(83427)); truthy(t122124) ? t122124 : TX(6803); })}; call(t_56045, undefined, t122123, uint32_t(1)); })}; invoke(t122121, NM(278), SITE(83428), t122122, uint32_t(2)); }); });
return undefined;
}
// grill 38563
Value w8823(const Call& c) { Globals& G = *now_; (void)c;     Value K_56448 = c[0]; Value a2_56449 = c[1]; Value x_56450 = c[2]; Value y_56451 = c[3]; Value m3_56452 = c[4]; Value t_56453 = c[5]; Value line8_56454 = c[6]; 
Value P14_56455 = ({ const Value t122667[] = {K_56448, a2_56449, x_56450, y_56451, m3_56452, line8_56454}; call(G.pen2_1186, undefined, t122667, uint32_t(6)); });
(void)({ const Value t122668 = P14_56455; ({ const Value t122669[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t122670[] = {TX(2134)}; call(t_56453, undefined, t122670, uint32_t(1)); })}; invoke(t122668, NM(48), SITE(83703), t122669, uint32_t(2)); }); });
(void)({ const Value t122671 = P14_56455; ({ const Value t122672[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t122673[] = {TX(2134)}; call(t_56453, undefined, t122673, uint32_t(1)); })}; invoke(t122671, NM(48), SITE(83704), t122672, uint32_t(2)); }); });
(void)({ const Value t122674 = P14_56455; ({ const Value t122675[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t122676[] = {TX(6747)}; call(t_56453, undefined, t122676, uint32_t(1)); })}; invoke(t122674, NM(278), SITE(83705), t122675, uint32_t(2)); }); });
{ double i_56456 = 0.0;
for (; (i_56456 < 4.0); (i_56456 = (i_56456 + 1.0))) {
(void)({ const Value t122678 = P14_56455; ({ const Value t122679[] = {Value(((-0.26) + (i_56456 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t122680[] = {TX(6823)}; call(t_56453, undefined, t122680, uint32_t(1)); }), Value(false)}; invoke(t122678, NM(82), SITE(83706), t122679, uint32_t(6)); }); });
} }
(void)({ const Value t122681 = G.THINGS_1189; ({ const Value t122682[] = {K_56448, made(SHAPE(1478), {Value(0.9), Value(0.25), Value(1.0)}), x_56450, y_56451, m3_56452, t_56453}; invoke(t122681, NM(260), SITE(83707), t122682, uint32_t(6)); }); });
return undefined;
}
// function 38673
Value w8833(const Call& c) { (void)c;   const Value K_56497 = c.fn->held_()[0];  Value g_56498 = c[0]; 
return made(SHAPE(1480), {get(g_56498, NM(108), SITE(83909)), g_56498, Value(function(w8834, "draw", 0, {K_56497, g_56498}, 2))});
}
// function 39868
Value w8870(const Call& c) { (void)c;   const Value q2_56707 = c.fn->held_()[0]; const Value a2_56712 = c.fn->held_()[1]; const Value b_56713 = c.fn->held_()[2]; const Value K_56691 = c.fn->held_()[3]; const double T4_56718 = num(c.fn->held_()[4]);  Value x_56721 = c[0]; Value y_56722 = c[1]; 
return Value(({ double t123610 = f8869(x_56721, q2_56707, a2_56712, b_56713, K_56691, T4_56718); (t123610 - f8869(y_56722, q2_56707, a2_56712, b_56713, K_56691, T4_56718)); }));
}
// at 40072
Value w8885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t123680 = get(self, NM(554), SITE(84585)); element(t123680, (num(lengthOf(get(self, NM(554), SITE(84586)), SITE(84587))) - 1.0)); });
}
// PEAK 44612
Value w8962(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124335 = G.peak2_1306; if (t124335.none()) { t124335 = ({ const Value t124336[] = {TX(6922)}; call(G.make3_1298, undefined, t124336, uint32_t(1)); }); G.peak2_1306 = t124335; } t124335; });
}
// function 44712
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value d_57136 = c[0]; Value i_57137 = c[1]; 
return made(SHAPE(1495), {i_57137, Value((num(get(d_57136, NM(58), SITE(84885))) / 100.0)), Value((num(get(d_57136, NM(428), SITE(84886))) / 100.0)), Value((num(get(d_57136, NM(1118), SITE(84887))) / 100.0)), Value((num(element(get(d_57136, NM(503), SITE(84888)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(503), SITE(84889)), 1.0)) / 100.0)), ({ const Value t124351 = get(d_57136, NM(583), SITE(84890)); ({ const Value t124352[] = {Value(function(w8967, "", 1, {}, 2))}; invoke(t124351, NM(16), SITE(84891), t124352, uint32_t(1)); }); }), ({ const Value t124353 = get(d_57136, NM(1049), SITE(84892)); ({ const Value t124354[] = {Value(function(w8968, "", 1, {}, 2))}; invoke(t124353, NM(16), SITE(84893), t124354, uint32_t(1)); }); }), made(SHAPE(79), {Value((num(element(get(d_57136, NM(257), SITE(84894)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(257), SITE(84895)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57136, NM(555), SITE(84896)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(555), SITE(84897)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57136, NM(1773), SITE(84898)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(1773), SITE(84899)), 1.0)) / 100.0))}), (truthy(get(d_57136, NM(927), SITE(84904))) ? made(SHAPE(1496), {Value((num(element(get(d_57136, NM(927), SITE(84900)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(927), SITE(84901)), 1.0)) / 100.0)), Value((num(element(get(d_57136, NM(927), SITE(84902)), 2.0)) / 100.0)), element(get(d_57136, NM(927), SITE(84903)), 3.0)}) : null), ({ const Value t124355 = get(d_57136, NM(769), SITE(84905)); truthy(t124355) ? t124355 : Value(0.0); }), Value((truthy(get(d_57136, NM(769), SITE(84912))) ? (({ double t124359 = ({ Value t124356 = element(get(d_57136, NM(503), SITE(84906)), 1.0); (num(t124356) * std::cos(num(get(d_57136, NM(769), SITE(84907))))); }); (t124359 - ({ double t124358 = ({ Value t124357 = element(get(d_57136, NM(927), SITE(84908)), 1.0); (num(t124357) - num(element(element(get(d_57136, NM(583), SITE(84909)), 0.0), 1.0))); }); (t124358 * std::sin(num(get(d_57136, NM(769), SITE(84910))))); })); }) / 100.0) : (num(element(get(d_57136, NM(503), SITE(84911)), 1.0)) / 100.0))), Value((num(({ const Value t124360 = global(NM(14), SITE(84913)); ({ Arr* t124361 = array(2); t124361->push(element(get(d_57136, NM(503), SITE(84914)), 0.0)); spread(t124361, (truthy(get(d_57136, NM(769), SITE(84918))) ? ({ const Value t124365 = ({ Arr* t124362 = array(1); spread(t124362, ({ const Value t124363 = get(d_57136, NM(924), SITE(84915)); ({ const Value t124364[] = {regex(TX(4556), "g")}; invoke(t124363, NM(2269), SITE(84916), t124364, uint32_t(1)); }); })); Value{t124362}; }); ({ const Value t124366[] = {Value(function(w8969, "", 1, {d_57136}, 2))}; invoke(t124365, NM(16), SITE(84917), t124366, uint32_t(1)); }); }) : Value(array()))); const Value t124361r = invoke(t124360, NM(287), SITE(84919), t124361->a, uint32_t(t124361->n)); keep(t124361); t124361r; }); })) / 100.0)), Value(!!truthy(get(d_57136, NM(1046), SITE(84920)))), (truthy(get(d_57136, NM(1046), SITE(84922))) ? ({ const Value t124367 = get(d_57136, NM(143), SITE(84921)); truthy(t124367) ? t124367 : G.HELM2_1308; }) : null), Value(!!truthy(get(d_57136, NM(569), SITE(84923)))), Value(!!truthy(({ Value t124369; t124369 = ({ const Value t124370 = get(d_57136, NM(1046), SITE(84924)); if (t124370.none()) goto L124368; element(t124370, 3.0); }); L124368: t124369; }))), Value(!!truthy(get(d_57136, NM(1092), SITE(84925)))), (truthy(get(d_57136, NM(1092), SITE(84926))) ? listed({Value(((num(element(element(G.SEAT2_1294, i_57137), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT2_1294, i_57137), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t124371 = get(d_57136, NM(428), SITE(84927)); Jmax(num(t124371), num((truthy(get(d_57136, NM(1046), SITE(84929))) ? add(element(get(d_57136, NM(1046), SITE(84928)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_57136, NM(1046), SITE(84932))) ? listed({Value((num(element(get(d_57136, NM(1046), SITE(84930)), 0.0)) / 100.0)), Value((num(element(get(d_57136, NM(1046), SITE(84931)), 1.0)) / 100.0))}) : null), get(d_57136, NM(266), SITE(84933)), made(SHAPE(79), {Value((num(element(element(G.SEAT2_1294, i_57137), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1294, i_57137), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1294, i_57137), 2.0), null) ? null : made(SHAPE(1497), {Value((num(element(element(G.SEAT2_1294, i_57137), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1294, i_57137), 3.0)) / 100.0))}))});
}
// raised 44798
Value w9010(const Call& c) { (void)c;     Value R3_57218 = c[0]; Value q2_57219 = c[1]; 
Value P14_57220 = ({ const Value t124601 = ({ const Value t124599 = ({ const Value t124598 = get(R3_57218, NM(999), SITE(85055)); invoke(t124598, NM(1056), SITE(85056), nullptr, uint32_t(0)); }); ({ const Value t124600[] = {regex(TX(1388), "")}; invoke(t124599, NM(20), SITE(85057), t124600, uint32_t(1)); }); }); ({ const Value t124602[] = {Value(function(w9011, "", 1, {}, 2))}; invoke(t124601, NM(16), SITE(85058), t124602, uint32_t(1)); }); }); const Value t124603 = listOf(element(P14_57220, 0.0)); Value sx_57221 = element(t124603, 0.0); Value sy_57222 = element(t124603, 1.0); double n3_57223 = (num(lengthOf(P14_57220, SITE(85059))) - 1.0); double w_57224 = (num(get(q2_57219, NM(80), SITE(85060))) * 9.0); Value L3_57225 = listed({listed({sx_57221, sy_57222}), listed({add(sx_57221, Value(27.0)), add(sy_57222, Value(2.0))}), listed({add(add(sx_57221, Value(37.0)), Value(w_57224)), ({ Value t124604 = add(sy_57222, Value(31.0)); add(t124604, Value((num(get(q2_57219, NM(880), SITE(85061))) * 100.0))); })})}); Value l_57227 = ({ const Value t124605 = P14_57220; ({ const Value t124606[] = {Value(function(w9013, "", 2, {Value(n3_57223), q2_57219, L3_57225}, 2))}; invoke(t124605, NM(16), SITE(85062), t124606, uint32_t(1)); }); });
Value e_57228 = element(l_57227, n3_57223); Value b_57229 = element(l_57227, (n3_57223 - 1.0)); double d_57230 = ({ const double t124610 = ({ double t124609 = ({ Value t124607 = element(e_57228, 0.0); (num(t124607) - num(element(b_57229, 0.0))); }); Jhypot(t124609, ({ Value t124608 = element(e_57228, 1.0); (num(t124608) - num(element(b_57229, 1.0))); })); }); truthy(t124610) ? t124610 : 1.0; }); double ux_57231 = (({ Value t124611 = element(e_57228, 0.0); (num(t124611) - num(element(b_57229, 0.0))); }) / d_57230); double uy_57232 = (({ Value t124612 = element(e_57228, 1.0); (num(t124612) - num(element(b_57229, 1.0))); }) / d_57230); Value t_57233 = Value(function(w9014, "t", 1, {}, 2)); Value open11_57235 = (truthy(get(q2_57219, NM(2857), SITE(85064))) ? Value(0.0) : get(q2_57219, NM(635), SITE(85063)));
return made(SHAPE(1504), {f1608(({ const Value t124615 = ({ const Value t124613 = l_57227; ({ const Value t124614[] = {t_57233}; invoke(t124613, NM(16), SITE(85065), t124614, uint32_t(1)); }); }); ({ const Value t124616[] = {TX(197)}; invoke(t124615, NM(17), SITE(85066), t124616, uint32_t(1)); }); })), ({ Arr* t124617 = array(2); spread(t124617, (less(open11_57235, Value(0.3), 1) ? ({ const Value t124620 = ({ const Value t124618 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t124619[] = {Value(function(w9017, "", 1, {open11_57235, t_57233, e_57228, Value(ux_57231), Value(uy_57232)}, 2))}; invoke(t124618, NM(16), SITE(85067), t124619, uint32_t(1)); }); }); ({ const Value t124621[] = {f1608(glue({f9016(1.0, (-2.0), 1.7, t_57233, e_57228, ux_57231, uy_57232), TX(197), f9016(5.0, (-7.0), 1.5, t_57233, e_57228, ux_57231, uy_57232)}))}; invoke(t124620, NM(386), SITE(85068), t124621, uint32_t(1)); }); }) : Value(array()))); t124617->push(f1608(glue({f9016((-1.0), 0.0, 3.9, t_57233, e_57228, ux_57231, uy_57232), TX(197), f9016(5.5, 0.0, 4.6, t_57233, e_57228, ux_57231, uy_57232)}))); Value{t124617}; })});
}
// plant 46194
Value w9078(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1549;
}
// torquecase 46203
Value w9087(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1551;
}
// function 46531
Value w9164(const Call& c) { (void)c;   const Value area5_57405 = c.fn->held_()[0]; const Value rubble2_57494 = c.fn->held_()[1]; const Value out10_57396 = c.fn->held_()[2];  Value p_57561 = c[0]; 
return f9138(p_57561, rubble2_57494, made(SHAPE(196), {Value(1.4)}), out10_57396);
}
// S5 46689
Value w9195(const Call& c) { (void)c;     Value t_57721 = c[0]; 
return Value(({ double t125529 = (num(t_57721) * num(t_57721)); (t125529 * (3.0 - (2.0 * num(t_57721)))); }));
}
// function 49879
Value w9398(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_58981 = c.fn->held_()[0]; const Value o_58988 = c.fn->held_()[1]; const Value z_58989 = c.fn->held_()[2];   
return ({ const Value t128784 = self; ({ const Value t128785[] = {K_58981, o_58988, z_58989}; invoke(t128784, NM(258), SITE(87700), t128785, uint32_t(3)); }); });
}
// lamps 49886
Value w9399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58990 = c[0]; Value o_58991 = c[1]; Value z_58992 = c[2]; 
const Value t128786 = K_58990; needObject(t128786); Value c2_58993 = get(t128786, NM(128), SITE(87701)); Value here3_58994 = get(t128786, NM(120), SITE(87702)); Value time_58995 = get(t128786, NM(123), SITE(87703)); Value css12_58996 = get(t128786, NM(233), SITE(87704)); double m3_58997 = ({ Value t128787 = get(K_58990, NM(181), SITE(87705)); (num(t128787) / num(add(z_58992, get(K_58990, NM(285), SITE(87706))))); }); Value x_58998 = ({ const Value t128788 = K_58990; ({ const Value t128789[] = {get(o_58991, NM(77), SITE(87707)), z_58992}; invoke(t128788, NM(296), SITE(87708), t128789, uint32_t(2)); }); }); double W8_58999 = (num(({ const Value t128790 = get(o_58991, NM(58), SITE(87709)); truthy(t128790) ? t128790 : Value(4.0); })) * m3_58997);
if ((less(x_58998, Value((num(get(get(K_58990, NM(82), SITE(87710)), NM(7), SITE(87711))) - W8_58999)), 0) || less(x_58998, add(get(K_58990, NM(300), SITE(87712)), Value(W8_58999)), 1))) {
return undefined;
}
Value H6_59000 = get(get(self, NM(4), SITE(87713)), NM(40), SITE(87714)); Value y_59001 = ({ const Value t128791 = K_58990; ({ const Value t128792[] = {({ const Value t128793[] = {get(o_58991, NM(77), SITE(87715))}; call(H6_59000, undefined, t128793, uint32_t(1)); }), z_58992}; invoke(t128791, NM(297), SITE(87716), t128792, uint32_t(2)); }); }); Value g_59002 = ({ const Value t128794 = get(self, NM(167), SITE(87717)); ({ const Value t128795[] = {o_58991}; invoke(t128794, NM(266), SITE(87718), t128795, uint32_t(1)); }); });
if (!truthy(g_59002)) {
return undefined;
}
(void)({ const Value t128796 = c2_58993; invoke(t128796, NM(31), SITE(87719), nullptr, uint32_t(0)); });
(void)({ const Value t128797 = c2_58993; ({ const Value t128798[] = {x_58998, y_59001}; invoke(t128797, NM(180), SITE(87720), t128798, uint32_t(2)); }); });
(void)({ const Value t128799 = c2_58993; ({ const Value t128800[] = {Value((-std::atan((({ Value t128803 = ({ const Value t128801[] = {add(get(o_58991, NM(77), SITE(87721)), Value(1.0))}; call(H6_59000, undefined, t128801, uint32_t(1)); }); (num(t128803) - num(({ const Value t128802[] = {Value((num(get(o_58991, NM(77), SITE(87722))) - 1.0))}; call(H6_59000, undefined, t128802, uint32_t(1)); }))); }) / 2.0))))}; invoke(t128799, NM(556), SITE(87723), t128800, uint32_t(1)); }); });
(void)({ const Value t128804 = c2_58993; ({ const Value t128805[] = {get(o_58991, NM(114), SITE(87724)), Value(1.0)}; invoke(t128804, NM(155), SITE(87725), t128805, uint32_t(2)); }); });
Value id_59003 = ({ const Value t128806 = get(o_58991, NM(49), SITE(87726)); !t128806.none() ? t128806 : Value(double(i32((num(get(o_58991, NM(58), SITE(87727))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_59002, NM(4), SITE(87728)))) {
(void)({ const Value t128807 = self; ({ const Value t128808[] = {K_58990, get(g_59002, NM(4), SITE(87729)), Value(m3_58997), Value((0.5 + (0.5 * std::sin(({ Value t128811 = ({ const Value t128809 = self; ({ const Value t128810[] = {here3_58994, id_59003}; invoke(t128809, NM(820), SITE(87730), t128810, uint32_t(2)); }); }); (num(t128811) * G.TAU26_1471); }))))), Value(({ Value t128816 = ({ const Value t128812[] = {get(here3_58994, NM(103), SITE(87731)), Value(0.03), Value(0.1)}; call(G.ease_225, undefined, t128812, uint32_t(3)); }); Jmax(num(t128816), ({ Value t128815 = ({ const Value t128813[] = {get(here3_58994, NM(488), SITE(87732)), Value(0.4), Value(0.7)}; call(G.ease_225, undefined, t128813, uint32_t(3)); }); (num(t128815) * num(({ const Value t128814[] = {get(o_58991, NM(167), SITE(87733)), Value(8.0), Value(16.0)}; call(G.ease_225, undefined, t128814, uint32_t(3)); }))); })); }))}; invoke(t128807, NM(2928), SITE(87734), t128808, uint32_t(5)); }); });
}
if ((less(get(here3_58994, NM(184), SITE(87735)), Value(420.0), 0) && less(({ const Value t128817[] = {id_59003, Value(71.0)}; call(G.hash_226, undefined, t128817, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_59004 = (1.0 - num(({ const Value t128818[] = {get(here3_58994, NM(184), SITE(87736)), Value(160.0), Value(420.0)}; call(G.ease_225, undefined, t128818, uint32_t(3)); }))); double r_59005 = Jmax(2.2, (0.16 * m3_58997));
if (truthy(get(g_59002, NM(126), SITE(87737)))) {
{
(void)({ const Value t128819 = get(self, NM(167), SITE(87738)); ({ const Value t128820[] = {c2_58993, Value((num(element(get(g_59002, NM(126), SITE(87739)), 0.0)) * m3_58997)), Value(((-num(element(get(g_59002, NM(126), SITE(87740)), 1.0))) * m3_58997)), Value(((1.5 * m3_58997) * (0.5 + (0.5 * near13_59004)))), Value(((1.1 * m3_58997) * (0.5 + (0.5 * near13_59004)))), get(K_58990, NM(1332), SITE(87741)), Value((0.8 * near13_59004))}; invoke(t128819, NM(857), SITE(87742), t128820, uint32_t(7)); }); });
(void)({ const Value t128823 = ({ const Value t128821[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t128822[] = {Value(near13_59004), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t128822, uint32_t(3)); })}; call(css12_58996, undefined, t128821, uint32_t(2)); }); set(c2_58993, NM(25), t128823, SITE(87743)); t128823; });
(void)({ const Value t128824 = c2_58993; ({ const Value t128825[] = {Value(((num(element(get(g_59002, NM(126), SITE(87744)), 0.0)) * m3_58997) - (r_59005 * 0.3))), Value((((-num(element(get(g_59002, NM(126), SITE(87745)), 1.0))) * m3_58997) - (r_59005 * 0.4))), Value((r_59005 * 0.8)), Value((r_59005 * 0.8))}; invoke(t128824, NM(44), SITE(87746), t128825, uint32_t(4)); }); });
}
}
if (truthy(get(g_59002, NM(181), SITE(87747)))) {
{
(void)({ const Value t128826 = get(self, NM(167), SITE(87748)); ({ const Value t128827[] = {c2_58993, Value((num(add(element(get(g_59002, NM(181), SITE(87749)), 0.0), Value(0.9))) * m3_58997)), Value(((-0.32) * m3_58997)), Value((2.2 * m3_58997)), Value((0.5 * m3_58997)), get(K_58990, NM(1330), SITE(87750)), Value((0.34 * near13_59004))}; invoke(t128826, NM(857), SITE(87751), t128827, uint32_t(7)); }); });
(void)({ const Value t128830 = ({ const Value t128828[] = {get(K_58990, NM(1330), SITE(87752)), Value((0.95 * num(({ const Value t128829[] = {Value(near13_59004), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t128829, uint32_t(3)); }))))}; call(css12_58996, undefined, t128828, uint32_t(2)); }); set(c2_58993, NM(25), t128830, SITE(87753)); t128830; });
(void)({ const Value t128831 = c2_58993; ({ const Value t128832[] = {Value(((num(element(get(g_59002, NM(181), SITE(87754)), 0.0)) * m3_58997) - 1.6)), Value(((-0.38) * m3_58997)), Value(2.2), Value(1.8)}; invoke(t128831, NM(44), SITE(87755), t128832, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t128833 = c2_58993; invoke(t128833, NM(38), SITE(87756), nullptr, uint32_t(0)); });
return undefined;
}
// side7 50046
Value f9416(double d_59115, double k_59116, Value hs_59101, double m3_59088, Value K_59078, Value q2_59079, Value time_59085, Value z_59087, double slim4_59094, double H6_59090, double tip2_59093, Value G16_59089) { if (missing(k_59116)) k_59116 = 1.0; 
return ({ const Value t129139 = hs_59101; ({ const Value t129140[] = {Value(function(w9417, "", 1, {Value(d_59115), Value(k_59116), Value(m3_59088), K_59078, q2_59079, time_59085, z_59087, Value(slim4_59094), Value(H6_59090), Value(tip2_59093), G16_59089}, 2))}; invoke(t129139, NM(16), SITE(88017), t129140, uint32_t(1)); }); });
}
// W 50199
Value w9427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(88071)), NM(410), SITE(88072));
}
// fires 51329
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60184 = c[0]; 
Value i_60185 = ({ const Value t130972[] = {place9_60184}; call(G.engineOf_90, undefined, t130972, uint32_t(1)); });
if (truthy(element(G.OWN5_1514, i_60185))) {
return element(G.OWN5_1514, i_60185);
}
const Value t130974 = listOf(({ const Value t130973 = element(G.ENGINES_1512, i_60185); truthy(t130973) ? t130973 : listed({Value(4.0), TX(1621)}); })); Value n3_60186 = element(t130974, 0.0); Value k_60187 = element(t130974, 1.0);
return ({ const Value t130976 = ({ Value t130975 = G.FIRES_1513; element(t130975, add(k_60187, n3_60186)); }); truthy(t130976) ? t130976 : TX(2); });
}
// turbo 51454
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value p_60201 = c[0]; Value t131017 = c[1]; if (t131017.undef()) t131017 = Value(object()); Value s2_60202 = t131017; 
Value C5_60203 = (truthy(get(s2_60202, NM(1273), SITE(89545))) ? TX(1631) : TX(7002)); Value H6_60204 = (truthy(get(s2_60202, NM(1273), SITE(89546))) ? TX(7003) : G.RUST_1498);
(void)({ const Value t131018 = p_60201; ({ const Value t131019[] = {TX(7004), H6_60204}; invoke(t131018, NM(217), SITE(89547), t131019, uint32_t(2)); }); });
(void)({ const Value t131020 = p_60201; ({ const Value t131021[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7005)}; invoke(t131020, NM(112), SITE(89548), t131021, uint32_t(4)); }); });
(void)({ const Value t131022 = p_60201; ({ const Value t131023[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1636)}; invoke(t131022, NM(126), SITE(89549), t131023, uint32_t(5)); }); });
(void)({ const Value t131024 = p_60201; ({ const Value t131025[] = {Value(0.085), Value(0.1), Value(0.085), C5_60203}; invoke(t131024, NM(112), SITE(89550), t131025, uint32_t(4)); }); });
(void)({ const Value t131026 = p_60201; ({ const Value t131027[] = {Value(0.085), Value(0.1), Value(0.045), TX(1629)}; invoke(t131026, NM(112), SITE(89551), t131027, uint32_t(4)); }); });
(void)({ const Value t131028 = p_60201; ({ const Value t131029[] = {Value(0.085), Value(0.1), Value(function(w9531, "", 1, {}, 2)), ({ const Value t131030 = get(s2_60202, NM(530), SITE(89552)); truthy(t131030) ? t131030 : Value(0.0); })}; invoke(t131028, NM(431), SITE(89553), t131029, uint32_t(4)); }); });
(void)({ const Value t131031 = p_60201; ({ const Value t131032[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C5_60203}; invoke(t131031, NM(221), SITE(89554), t131032, uint32_t(2)); }); });
return undefined;
}
// drainer 51855
Value w9586(const Call& c) { (void)c;     Value p_60392 = c[0]; Value t_60393 = c[1]; 
(void)({ const Value t131686 = p_60392; ({ const Value t131687[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t131686, NM(315), SITE(89911), t131687, uint32_t(3)); }); });
for (Walk t131688(listed({Value((-1.0)), Value(1.0)})); t131688.next();) { Value d_60394 = t131688.now();
(void)({ const Value t131689 = p_60392; ({ const Value t131690[] = {Value((num(d_60394) * 0.24)), Value(0.04), Value(0.04), TX(210)}; invoke(t131689, NM(112), SITE(89912), t131690, uint32_t(4)); }); });
}
(void)({ const Value t131691 = p_60392; ({ const Value t131692[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t131693 = p_60392; ({ const Value t131694[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7135)}), listed({Value(0.4), TX(7013)}), listed({Value(1.0), TX(7136)})}; invoke(t131693, NM(236), SITE(89913), t131694, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t131691, NM(126), SITE(89914), t131692, uint32_t(7)); }); });
(void)({ const Value t131695 = p_60392; ({ const Value t131696[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4307)}; invoke(t131695, NM(126), SITE(89915), t131696, uint32_t(5)); }); });
(void)({ const Value t131697 = p_60392; ({ const Value t131698[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1636)}; invoke(t131697, NM(221), SITE(89916), t131698, uint32_t(2)); }); });
return undefined;
}
// function 52196
Value w9635(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_60520 = c.fn->held_()[0];  Value p2_60524 = c[0]; 
return ({ const Value t131950[] = {p2_60524, Value((num(h4_60520) * 0.085))}; call(G.spud_1570, undefined, t131950, uint32_t(2)); });
}
// alike 54825
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value l_61299 = c[0]; 
for (Walk t133424(({ const Value t133425 = l_61299; truthy(t133425) ? t133425 : Value(array()); })); t133424.next();) { Value s2_61300 = t133424.now();
for (Walk t133426(listed({s2_61300, get(s2_61300, NM(553), SITE(91033)), get(s2_61300, NM(337), SITE(91034))})); t133426.next();) { Value q2_61301 = t133426.now();
{
for (Walk t133427(({ const Value t133431 = ({ Value t133429; t133429 = ({ const Value t133430 = q2_61301; if (t133430.none()) goto L133428; get(t133430, NM(208), SITE(91035)); }); L133428: t133429; }); truthy(t133431) ? t133431 : Value(array()); })); t133427.next();) { Value p_61302 = t133427.now();
if (less(({ const Value t133432[] = {p_61302}; call(G.turning_1727, undefined, t133432, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t133433 = p_61302; invoke(t133433, NM(201), SITE(91036), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t133435; t133435 = ({ const Value t133436 = q2_61301; if (t133436.none()) goto L133434; get(t133436, NM(208), SITE(91037)); }); L133434: t133435; }))) {
{
Value all6_61303 = ({ const Value t133437[] = {({ Arr* t133438 = array(3); spread(t133438, get(q2_61301, NM(208), SITE(91038))); spread(t133438, ({ const Value t133439 = get(q2_61301, NM(621), SITE(91039)); truthy(t133439) ? t133439 : Value(array()); })); spread(t133438, (truthy(get(q2_61301, NM(209), SITE(91041))) ? listed({get(q2_61301, NM(209), SITE(91040))}) : Value(array()))); Value{t133438}; })}; construct(global(NM(454), SITE(91042)), t133437, uint32_t(1)); });
double lo_61304 = 9.0; double hi_61305 = (-9.0);
for (Walk t133440(all6_61303); t133440.next();) { Value p_61306 = t133440.now();
for (Walk t133441(p_61306); t133441.next();) { const Value t133442 = listOf(t133441.now()); Value y_61307 = element(t133442, 1.0);
{
(void)(lo_61304 = Jmin(lo_61304, num(y_61307)));
(void)(hi_61305 = Jmax(hi_61305, num(y_61307)));
}
}
}
if ((lo_61304 > 0.08)) {
for (Walk t133443(({ const Value t133444[] = {({ const Value t133446 = ({ Arr* t133445 = array(1); spread(t133445, all6_61303); Value{t133445}; }); invoke(t133446, NM(637), SITE(91043), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(91044)), t133444, uint32_t(1)); })); t133443.next();) { Value o_61308 = t133443.now();
(void)({ const double t133451 = ({ double t133450 = ({ double t133449 = ({ Value t133447 = element(o_61308, 1.0); (num(t133447) - lo_61304); }); (t133449 / ({ double t133448 = hi_61305; (t133448 - lo_61304); })); }); (t133450 * hi_61305); }); put(o_61308, Value(1.0), Value(t133451)); t133451; });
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
Value R3_61565 = ({ const Value t134054[] = {K_61562}; call(G.river3_1763, undefined, t134054, uint32_t(1)); });
if (!truthy(R3_61565)) {
return undefined;
}
Value B12_61566 = ({ const Value t134055[] = {get(K_61562, NM(119), SITE(91369)), get(i_61563, NM(77), SITE(91370))}; call(G.far2_477, undefined, t134055, uint32_t(2)); }); double z_61567 = Jmin(470.0, (num(B12_61566) * (0.5 + (0.14 * num(({ const Value t134056 = T4_61564; ({ const Value t134057[] = {Value(6.0)}; invoke(t134056, NM(126), SITE(91371), t134057, uint32_t(1)); }); }))))));
if ((less(B12_61566, Value(420.0), 0) || ({ Value t134060 = ({ const Value t134058 = get(K_61562, NM(78), SITE(91372)); ({ const Value t134059[] = {get(i_61563, NM(77), SITE(91373)), Value(z_61567)}; invoke(t134058, NM(53), SITE(91374), t134059, uint32_t(2)); }); }); less(t134060, Value((num(get(R3_61565, NM(422), SITE(91375))) - 1.0)), 1); }))) {
return undefined;
}
double m3_61568 = ({ Value t134061 = get(K_61562, NM(181), SITE(91376)); (num(t134061) / num(add(Value(z_61567), get(K_61562, NM(285), SITE(91377))))); }); Value P14_61569 = ({ const Value t134062[] = {K_61562, ({ Obj* t134063 = object(4); copyInto(t134063, T4_61564); t134063->put(NM(83), ({ const Value t134064 = K_61562; ({ const Value t134065[] = {get(i_61563, NM(77), SITE(91378)), Value(z_61567)}; invoke(t134064, NM(296), SITE(91379), t134065, uint32_t(2)); }); })); t134063->put(NM(8), ({ const Value t134066 = K_61562; ({ const Value t134067[] = {get(R3_61565, NM(422), SITE(91380)), Value(z_61567)}; invoke(t134066, NM(297), SITE(91381), t134067, uint32_t(2)); }); })); t134063->put(NM(235), Value(m3_61568)); Value{t134063}; }), made(SHAPE(1583), {Value((less(({ const Value t134068 = T4_61564; ({ const Value t134069[] = {Value(1.0)}; invoke(t134068, NM(126), SITE(91382), t134069, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1774, undefined, t134062, uint32_t(3)); });
(void)({ const Value t134070 = P14_61569; ({ const Value t134071[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1766}; invoke(t134070, NM(245), SITE(91383), t134071, uint32_t(2)); }); });
(void)({ const Value t134072 = P14_61569; ({ const Value t134073[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134072, NM(82), SITE(91384), t134073, uint32_t(5)); }); });
(void)({ const Value t134074 = P14_61569; ({ const Value t134075[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_61563, NM(106), SITE(91385))}; invoke(t134074, NM(254), SITE(91386), t134075, uint32_t(9)); }); });
(void)({ const Value t134076 = P14_61569; ({ const Value t134077[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t134078 = P14_61569; ({ const Value t134079[] = {G.TERRA_1765}; invoke(t134078, NM(249), SITE(91387), t134079, uint32_t(1)); }); })}; invoke(t134076, NM(245), SITE(91388), t134077, uint32_t(2)); }); });
(void)({ const Value t134080 = P14_61569; ({ const Value t134081[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134080, NM(82), SITE(91389), t134081, uint32_t(5)); }); });
(void)({ const Value t134082 = P14_61569; ({ const Value t134083[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t134084 = P14_61569; ({ const Value t134085[] = {G.TERRA_1765}; invoke(t134084, NM(249), SITE(91390), t134085, uint32_t(1)); }); })}; invoke(t134082, NM(245), SITE(91391), t134083, uint32_t(2)); }); });
{ double e_61570 = 0.0;
for (; (e_61570 < 5.0); (e_61570 = (e_61570 + 1.0))) {
(void)({ const Value t134087 = P14_61569; ({ const Value t134088[] = {Value((20.0 + (e_61570 * 8.0))), Value((3.0 + (e_61570 * 5.0))), Value((84.0 - (e_61570 * 16.0))), Value(5.0), (truthy(double(i32(e_61570) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t134087, NM(82), SITE(91392), t134088, uint32_t(5)); }); });
} }
{ double e_61571 = 0.0;
for (; (e_61571 < 9.0); (e_61571 = (e_61571 + 1.0))) {
if (!(e_61571 == 4.0)) {
(void)({ const Value t134090[] = {P14_61569, Value((24.0 + (e_61571 * 9.4))), Value((6.0 + (({ double t134091 = e_61571; Jmin(t134091, (8.0 - e_61571)); }) * 5.0))), Value(9.0), Value(e_61571)}; call(G.cypress_1772, undefined, t134090, uint32_t(5)); });
}
} }
(void)({ const Value t134092 = P14_61569; ({ const Value t134093[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t134092, NM(82), SITE(91393), t134093, uint32_t(5)); }); });
(void)({ const Value t134094 = P14_61569; ({ const Value t134095[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(82), Value(1.0)}; invoke(t134094, NM(261), SITE(91394), t134095, uint32_t(5)); }); });
(void)({ const Value t134096 = P14_61569; ({ const Value t134097[] = {Value(4.0), Value(3.0), Value(20.0), TX(82), Value(2.0)}; invoke(t134096, NM(261), SITE(91395), t134097, uint32_t(5)); }); });
(void)({ const Value t134098 = P14_61569; ({ const Value t134099[] = {Value(12.0), Value(3.0), Value(14.0), TX(82), Value(4.0)}; invoke(t134098, NM(261), SITE(91396), t134099, uint32_t(5)); }); });
(void)({ const Value t134100 = P14_61569; ({ const Value t134101[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t134100, NM(252), SITE(91397), t134101, uint32_t(3)); }); });
(void)({ const Value t134102[] = {K_61562, P14_61569, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_405, undefined, t134102, uint32_t(5)); });
return undefined;
}
// fivetowers 59656
Value w9837(const Call& c) { Globals& G = *now_; (void)c;     Value K_61659 = c[0]; Value i_61660 = c[1]; Value T4_61661 = c[2]; 
Value g_61662 = ({ const Value t134360 = K_61659; ({ const Value t134361[] = {Value(0.42), get(T4_61661, NM(235), SITE(91561)), Value(2.2)}; invoke(t134360, NM(30), SITE(91562), t134361, uint32_t(3)); }); }); Value P14_61663 = f126(K_61659, T4_61661, made(SHAPE(1274), {g_61662, Value((less(({ const Value t134362 = T4_61661; ({ const Value t134363[] = {Value(1.0)}; invoke(t134362, NM(126), SITE(91563), t134363, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134364[] = {K_61659, P14_61663, Value(190.0), Value(24.0), get(i_61660, NM(106), SITE(91564))}; call(G.scree_1778, undefined, t134364, uint32_t(5)); });
for (Walk t134365(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t134365.next();) { const Value t134366 = listOf(t134365.now()); Value a2_61664 = element(t134366, 0.0); Value w_61665 = element(t134366, 1.0); Value h4_61666 = element(t134366, 2.0);
(void)({ const Value t134367[] = {K_61659, P14_61663, a2_61664, Value((num(w_61665) * (0.9 + (0.3 * num(({ const Value t134368 = T4_61661; ({ const Value t134369[] = {Value(4.0), a2_61664}; invoke(t134368, NM(126), SITE(91565), t134369, uint32_t(2)); }); })))))), Value((num(h4_61666) * (0.85 + (0.3 * num(({ const Value t134370 = T4_61661; ({ const Value t134371[] = {Value(5.0), a2_61664}; invoke(t134370, NM(126), SITE(91566), t134371, uint32_t(2)); }); })))))), add(get(i_61660, NM(106), SITE(91567)), a2_61664)}; call(G.tower2_1777, undefined, t134367, uint32_t(6)); });
}
(void)({ const Value t134372[] = {K_61659, P14_61663, Value(185.0), Value(15.0), add(get(i_61660, NM(106), SITE(91568)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1778, undefined, t134372, uint32_t(6)); });
return undefined;
}
// function 60451
Value w9917(const Call& c) { (void)c;     Value __62158 = c[0]; Value e_62159 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_62159) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_62159) * 0.22))), Value(1.7)})});
}
// function 61110
Value w10000(const Call& c) { (void)c;     Value e_62470 = c[0]; 
return Value(less(get(get(e_62470, NM(120), SITE(92808)), NM(40), SITE(92809)), Value(1700.0), 0));
}
// lines 62083
Value w10100(const Call& c) { (void)c;   const Value c2_62880 = c.fn->held_()[0]; const Value X_62881 = c.fn->held_()[1]; const Value Y_62882 = c.fn->held_()[2]; const Value ink_62878 = c.fn->held_()[3]; const Value x_62875 = c.fn->held_()[4]; const Value m3_62877 = c.fn->held_()[5]; const Value dir_62879 = c.fn->held_()[6]; const Value y_62876 = c.fn->held_()[7];  Value l_62889 = c[0]; Value col_62890 = c[1]; Value w_62891 = c[2]; 
(void)({ const Value t137231 = c2_62880; invoke(t137231, NM(159), SITE(93362), nullptr, uint32_t(0)); });
for (Walk t137232(l_62889); t137232.next();) { Value q2_62893 = t137232.now();
{ double i_62894 = 0.0;
for (; ({ double t137234 = i_62894; less(Value(t137234), lengthOf(q2_62893, SITE(93363)), 0); }); (i_62894 = (i_62894 + 1.0))) {
(void)({ const Value t137235 = c2_62880; const Value t137236 = element(t137235, (truthy(i_62894) ? TX(102) : TX(103))); ({ const Value t137237[] = {f10097(element(element(q2_62893, i_62894), 0.0), x_62875, m3_62877, dir_62879), Value(f10098(element(element(q2_62893, i_62894), 1.0), y_62876, m3_62877))}; call(t137236, t137235, t137237, uint32_t(2)); }); });
} }
}
(void)({ const Value t137239 = ({ const Value t137238 = col_62890; truthy(t137238) ? t137238 : ink_62878; }); set(c2_62880, NM(158), t137239, SITE(93364)); t137239; });
Value o_62892 = get(c2_62880, NM(162), SITE(93365));
(void)({ const Value t137241 = ({ const Value t137240 = w_62891; truthy(t137240) ? t137240 : o_62892; }); set(c2_62880, NM(162), t137241, SITE(93366)); t137241; });
(void)({ const Value t137242 = c2_62880; invoke(t137242, NM(163), SITE(93367), nullptr, uint32_t(0)); });
(void)({ const Value t137243 = o_62892; set(c2_62880, NM(162), t137243, SITE(93368)); t137243; });
return undefined;
}
// aspen 63957
Value w10285(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139977[] = {Value(6.0), G.aspen_1961}; call(G.set4_1957, undefined, t139977, uint32_t(2)); });
}
// jeffrey 63957
Value w10286(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139978[] = {Value(6.0), G.jeffrey_1962}; call(G.set4_1957, undefined, t139978, uint32_t(2)); });
}
// weatherballoon 68044
Value w10632(const Call& c) { Globals& G = *now_; (void)c;     Value K_65709 = c[0]; Value q2_65710 = c[1]; Value T4_65711 = c[2]; 
Value P14_65712 = f126(K_65709, T4_65711, undefined); double u_65713 = Jmod((num(get(K_65709, NM(123), SITE(97718))) * 0.03), 1.0); double b_65714 = (3.0 + (60.0 * Jpow(num(({ const Value t144363[] = {Value(u_65713), Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t144363, uint32_t(3)); })), 1.4))); double a2_65715 = (16.0 * num(({ const Value t144364[] = {Value(u_65713), Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t144364, uint32_t(3)); }))); double r_65716 = 1.1;
if ((u_65713 < 0.97)) {
{
(void)({ const Value t144365 = P14_65712; ({ const Value t144366[] = {Value(a2_65715), Value((b_65714 + r_65716)), Value(r_65716), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t144365, NM(231), SITE(97719), t144366, uint32_t(4)); }); });
(void)({ const Value t144367 = P14_65712; ({ const Value t144368[] = {listed({listed({listed({Value(a2_65715), Value(b_65714)}), listed({Value((a2_65715 - 0.2)), Value((b_65714 - 2.2))})})}), get(P14_65712, NM(239), SITE(97720)), Value(0.7)}; invoke(t144367, NM(246), SITE(97721), t144368, uint32_t(3)); }); });
(void)({ const Value t144369 = P14_65712; ({ const Value t144370[] = {Value((a2_65715 - 0.4)), Value((b_65714 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t144369, NM(82), SITE(97722), t144370, uint32_t(5)); }); });
}
}
(void)({ const Value t144371[] = {K_65709, q2_65710, Value((-5.0)), TX(1284), Value(5.4), TX(7766)}; call(G.lying2_2073, undefined, t144371, uint32_t(6)); });
(void)({ const Value t144372[] = {K_65709, q2_65710, Value((-1.4)), made(SHAPE(1288), {Value(1.0), ((u_65713 < 0.25) ? TX(959) : TX(61))})}; call(G.one4_2068, undefined, t144372, uint32_t(4)); });
(void)({ const Value t144373[] = {K_65709, q2_65710, Value(1.4), made(SHAPE(1288), {Value((-1.0)), TX(59)}), Value(1.0)}; call(G.one4_2068, undefined, t144373, uint32_t(5)); });
return undefined;
}
// shirtOf 70238
Value w10838(const Call& c) { Globals& G = *now_; (void)c;     Value K_66787 = c[0]; Value i_66788 = c[1]; 
return ({ Value t146713 = G.CLOTH3_2163; element(t146713, double(i32((num(({ const Value t146712[] = {i_66788, Value(501.0)}; call(G.hash_226, undefined, t146712, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// oldstation 71522
Value w11015(const Call& c) { Globals& G = *now_; (void)c;     Value K_67716 = c[0]; Value i_67717 = c[1]; Value T4_67718 = c[2]; 
if (!truthy(({ const Value t149355[] = {K_67716, i_67717, Value((-18.0)), Value(18.0)}; call(G.wide2_2182, undefined, t149355, uint32_t(4)); }))) {
return undefined;
}
Value P14_67719 = ({ const Value t149356[] = {K_67716, i_67717, T4_67718}; call(G.at5_2181, undefined, t149356, uint32_t(3)); }); Value wall4_67720 = ({ const Value t149357 = T4_67718; ({ const Value t149358[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t149357, NM(240), SITE(100797), t149358, uint32_t(1)); }); }); Value rail3_67721 = ({ const Value t149359 = T4_67718; ({ const Value t149360[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t149359, NM(240), SITE(100798), t149360, uint32_t(1)); }); });
(void)({ const Value t149361 = P14_67719; ({ const Value t149362[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_67720}; invoke(t149361, NM(82), SITE(100799), t149362, uint32_t(5)); }); });
(void)({ const Value t149363 = P14_67719; ({ const Value t149364[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t149365 = T4_67718; ({ const Value t149366[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t149365, NM(240), SITE(100800), t149366, uint32_t(1)); }); })}; invoke(t149363, NM(245), SITE(100801), t149364, uint32_t(2)); }); });
for (Walk t149367(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t149367.next();) { Value a2_67722 = t149367.now();
(void)({ const Value t149368 = P14_67719; ({ const Value t149369[] = {listed({listed({a2_67722, Value(0.8)}), listed({a2_67722, Value(2.3)}), listed({add(a2_67722, Value(0.55)), Value(2.7)}), listed({add(a2_67722, Value(1.1)), Value(2.3)}), listed({add(a2_67722, Value(1.1)), Value(0.8)})}), ({ const Value t149370 = T4_67718; ({ const Value t149371[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t149370, NM(240), SITE(100802), t149371, uint32_t(1)); }); })}; invoke(t149368, NM(245), SITE(100803), t149369, uint32_t(2)); }); });
}
(void)({ const Value t149372 = P14_67719; ({ const Value t149373[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t149374 = T4_67718; ({ const Value t149375[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t149374, NM(240), SITE(100804), t149375, uint32_t(1)); }); })}; invoke(t149372, NM(82), SITE(100805), t149373, uint32_t(5)); }); });
(void)({ const Value t149376 = P14_67719; ({ const Value t149377[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t149378 = K_67716; ({ const Value t149379[] = {({ const Value t149380 = K_67716; ({ const Value t149381[] = {get(i_67717, NM(108), SITE(100806)), ({ const Value t149382 = get(K_67716, NM(171), SITE(100807)); ({ const Value t149383[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t149382, NM(267), SITE(100808), t149383, uint32_t(1)); }); })}; invoke(t149380, NM(284), SITE(100809), t149381, uint32_t(2)); }); })}; invoke(t149378, NM(233), SITE(100810), t149379, uint32_t(1)); }); })}; invoke(t149376, NM(245), SITE(100811), t149377, uint32_t(2)); }); });
(void)({ const Value t149384 = P14_67719; ({ const Value t149385[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_67718, NM(48), SITE(100812)), Value(1.3)}; invoke(t149384, NM(246), SITE(100813), t149385, uint32_t(3)); }); });
(void)({ const Value t149386 = P14_67719; ({ const Value t149387[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t149388 = T4_67718; ({ const Value t149389[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t149388, NM(240), SITE(100814), t149389, uint32_t(1)); }); })}; invoke(t149386, NM(82), SITE(100815), t149387, uint32_t(5)); }); });
(void)({ const Value t149390 = P14_67719; ({ const Value t149391[] = {({ Value t149392 = listed({TX(8011), TX(8012), TX(8013), TX(8014)}); element(t149392, Jmod(num(get(i_67717, NM(106), SITE(100816))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t149393 = K_67716; ({ const Value t149394[] = {G.BLACK9_2151, Value(0.8)}; invoke(t149393, NM(233), SITE(100817), t149394, uint32_t(2)); }); })}; invoke(t149390, NM(37), SITE(100818), t149391, uint32_t(5)); }); });
(void)({ const Value t149395 = P14_67719; ({ const Value t149396[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_67721, Value(Jmax(1.4, (0.14 * num(get(P14_67719, NM(235), SITE(100819))))))}; invoke(t149395, NM(246), SITE(100820), t149396, uint32_t(3)); }); });
(void)({ const Value t149397 = P14_67719; ({ const Value t149398[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_67721, Value(1.4)}; invoke(t149397, NM(246), SITE(100821), t149398, uint32_t(3)); }); });
(void)({ const Value t149399[] = {K_67716, ({ const Value t149400[] = {K_67716, get(i_67717, NM(106), SITE(100822)), Value(0.0)}; call(G.day10_2144, undefined, t149400, uint32_t(3)); }), Value(function(w11016, "", 0, {K_67716, i_67717}, 2))}; call(G.show_2146, undefined, t149399, uint32_t(3)); });
return undefined;
}
// mat5 72043
Value f11035(Value q2_67833, Value K_67819, Value T4_67822) { 
return ({ const Value t149758 = K_67819; ({ const Value t149759[] = {({ const Value t149760 = T4_67822; ({ const Value t149761[] = {q2_67833}; invoke(t149760, NM(633), SITE(101046), t149761, uint32_t(1)); }); })}; invoke(t149758, NM(233), SITE(101047), t149759, uint32_t(1)); }); });
}
// text 72864
Value w11151(const Call& c) { (void)c;   const Value m3_68171 = c.fn->held_()[0]; const Value K_68168 = c.fn->held_()[1]; const Value c2_68174 = c.fn->held_()[2]; const Value X_68175 = c.fn->held_()[3]; const Value Y_68176 = c.fn->held_()[4]; const Value x_68169 = c.fn->held_()[5]; const Value dir_68173 = c.fn->held_()[6]; const Value y_68170 = c.fn->held_()[7];  Value t_68205 = c[0]; Value a2_68206 = c[1]; Value b_68207 = c[2]; Value h4_68208 = c[3]; Value col_68209 = c[4]; Value t150785 = c[5]; if (t150785.undef()) t150785 = TX(11); Value al_68210 = t150785; Value t150786 = c[6]; if (t150786.undef()) t150786 = Value(700.0); Value w_68211 = t150786; 
if (((num(h4_68208) * num(m3_68171)) < 3.4)) {
return undefined;
}
(void)({ const Value t150789 = ({ const Value t150787 = K_68168; ({ const Value t150788[] = {Value((num(h4_68208) * num(m3_68171))), w_68211}; invoke(t150787, NM(283), SITE(101679), t150788, uint32_t(2)); }); }); set(c2_68174, NM(24), t150789, SITE(101680)); t150789; });
(void)({ const Value t150790 = al_68210; set(c2_68174, NM(28), t150790, SITE(101681)); t150790; });
(void)({ const Value t150791 = col_68209; set(c2_68174, NM(25), t150791, SITE(101682)); t150791; });
(void)({ const Value t150792 = c2_68174; ({ const Value t150793[] = {t_68205, f11144(a2_68206, x_68169, m3_68171, dir_68173), Value(f11145(b_68207, y_68170, m3_68171))}; invoke(t150792, NM(29), SITE(101683), t150793, uint32_t(3)); }); });
(void)({ const Value t150794 = TX(12); set(c2_68174, NM(28), t150794, SITE(101684)); t150794; });
return undefined;
}
// at14 76625
Value f11383(double a2_70002, Value z_70003, Value K_69976, Value X_69984, Value H6_69987) { 
return listed({({ const Value t155863 = K_69976; ({ const Value t155864[] = {add(X_69984, Value(a2_70002)), z_70003}; invoke(t155863, NM(296), SITE(104881), t155864, uint32_t(2)); }); }), add(({ const Value t155865 = K_69976; ({ const Value t155866[] = {H6_69987, z_70003}; invoke(t155865, NM(297), SITE(104882), t155866, uint32_t(2)); }); }), Value(1.0))});
}
// scooterpark 77039
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_70280 = c[0]; Value q2_70281 = c[1]; Value T4_70282 = c[2]; 
{ double j_70284 = 1.0;
for (; (j_70284 >= 0.0); (j_70284 = (j_70284 - 1.0))) {
{ double e_70285 = 0.0;
for (; (e_70285 < 14.0); (e_70285 = (e_70285 + 1.0))) {
if (less(({ const Value t156668 = T4_70282; ({ const Value t156669[] = {Value(({ double t156670 = (20.0 + e_70285); (t156670 + (j_70284 * 20.0)); }))}; invoke(t156668, NM(126), SITE(105383), t156669, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t156675 = listOf(({ const Value t156671[] = {K_70280, ({ Value t156673 = ({ Value t156672 = get(q2_70281, NM(77), SITE(105384)); add(t156672, Value(((e_70285 - 6.0) * 0.86))); }); add(t156673, Value((j_70284 * 0.3))); }), ({ Value t156674 = get(q2_70281, NM(108), SITE(105385)); add(t156674, Value((j_70284 * 1.9))); })}; call(G.foot4_2283, undefined, t156671, uint32_t(3)); })); Value x_70286 = element(t156675, 0.0); Value y_70287 = element(t156675, 1.0); Value m3_70288 = element(t156675, 2.0);
(void)({ const Value t156676[] = {({ const Value t156677[] = {K_70280, x_70286, y_70287, m3_70288, get(T4_70282, NM(239), SITE(105386))}; call(G.pen5_2241, undefined, t156677, uint32_t(5)); }), Value(std::fabs(({ double t156679 = ({ double t156678 = (num(get(q2_70281, NM(110), SITE(105387))) * 3.0); (t156678 + (e_70285 * 5.0)); }); (t156679 + j_70284); }))), get(T4_70282, NM(161), SITE(105388))}; call(G.rear_2298, undefined, t156676, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t156680 = K_70280; ({ const Value t156681[] = {Value((num(get(q2_70281, NM(77), SITE(105389))) - 6.8)), get(q2_70281, NM(108), SITE(105390)), ({ Obj* t156682 = object(5); copyInto(t156682, ({ const Value t156683 = K_70280; ({ const Value t156684[] = {get(q2_70281, NM(110), SITE(105391))}; invoke(t156683, NM(353), SITE(105392), t156684, uint32_t(1)); }); })); t156682->put(NM(130), TX(1214)); t156682->put(NM(114), Value(1.0)); t156682->put(NM(143), Value(1.0)); t156682->put(NM(144), TX(8101)); Value{t156682}; })}; invoke(t156680, NM(125), SITE(105393), t156681, uint32_t(3)); }); });
Value P14_70283 = ({ const Value t156685[] = {K_70280, Value(({ Value t156686 = get(T4_70282, NM(7), SITE(105394)); (num(t156686) - (7.6 * num(get(T4_70282, NM(235), SITE(105395))))); })), get(T4_70282, NM(8), SITE(105396)), get(T4_70282, NM(235), SITE(105397)), get(T4_70282, NM(239), SITE(105398))}; call(G.pen5_2241, undefined, t156685, uint32_t(5)); });
(void)({ const Value t156687 = P14_70283; ({ const Value t156688[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_70282, NM(239), SITE(105399)), Value(1.2)}; invoke(t156687, NM(246), SITE(105400), t156688, uint32_t(3)); }); });
(void)({ const Value t156689 = P14_70283; ({ const Value t156690[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t156691 = T4_70282; ({ const Value t156692[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t156691, NM(161), SITE(105401), t156692, uint32_t(1)); }); })}; invoke(t156689, NM(245), SITE(105402), t156690, uint32_t(2)); }); });
return undefined;
}
// function 77204
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70382 = c[0]; 
return ({ const Value t156926[] = {add(s2_70382, Value(40.0))}; call(G.palm3_2257, undefined, t156926, uint32_t(1)); });
}
// whales 77781
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value K_70548 = c[0]; Value i_70549 = c[1]; Value T4_70550 = c[2]; 
const Value t157265 = K_70548; needObject(t157265); Value c2_70551 = get(t157265, NM(128), SITE(105716)); Value L3_70552 = get(t157265, NM(171), SITE(105717)); const Value t157266 = T4_70550; needObject(t157266); Value r_70553 = get(t157266, NM(126), SITE(105718));
{ double j_70554 = 0.0;
for (; (j_70554 < 2.0); (j_70554 = (j_70554 + 1.0))) {
{
double u_70555 = Jmod(num(({ Value t157270 = ({ double t157269 = (num(get(K_70548, NM(123), SITE(105719))) / 17.0); add(Value(t157269), ({ const Value t157268[] = {Value(j_70554)}; call(r_70553, undefined, t157268, uint32_t(1)); })); }); add(t157270, Value((j_70554 * 0.4))); })), 1.0); Value x_70556 = ({ const Value t157271 = K_70548; ({ const Value t157272[] = {Value((num(({ Value t157273 = get(i_70549, NM(77), SITE(105720)); add(t157273, Value((j_70554 * 60.0))); })) - 30.0)), get(i_70549, NM(108), SITE(105721))}; invoke(t157271, NM(296), SITE(105722), t157272, uint32_t(2)); }); }); Value y_70557 = ({ const Value t157274 = K_70548; ({ const Value t157275[] = {Value(0.0), get(i_70549, NM(108), SITE(105723))}; invoke(t157274, NM(297), SITE(105724), t157275, uint32_t(2)); }); }); Value m3_70558 = get(T4_70550, NM(235), SITE(105725)); double a2_70559 = std::sin((Jmin(1.0, (u_70555 * 1.6)) * M_PI));
if ((a2_70559 <= 0.02)) {
continue;
}
Value P14_70560 = ({ const Value t157276[] = {K_70548, x_70556, y_70557, m3_70558, get(T4_70550, NM(48), SITE(105726)), Value((truthy(j_70554) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t157276, uint32_t(6)); }); Value q2_70561 = ({ const Value t157277 = T4_70550; ({ const Value t157278[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t157277, NM(240), SITE(105727), t157278, uint32_t(1)); }); });
(void)({ const Value t157279 = c2_70551; invoke(t157279, NM(31), SITE(105728), nullptr, uint32_t(0)); });
(void)({ const Value t157280 = c2_70551; invoke(t157280, NM(159), SITE(105729), nullptr, uint32_t(0)); });
(void)({ const Value t157281 = c2_70551; ({ const Value t157282[] = {Value((num(x_70556) - (14.0 * num(m3_70558)))), Value((num(y_70557) - (20.0 * num(m3_70558)))), Value((28.0 * num(m3_70558))), Value((20.0 * num(m3_70558)))}; invoke(t157281, NM(214), SITE(105730), t157282, uint32_t(4)); }); });
(void)({ const Value t157283 = c2_70551; invoke(t157283, NM(290), SITE(105731), nullptr, uint32_t(0)); });
if ((u_70555 < 0.36)) {
(void)({ const Value t157284 = P14_70560; ({ const Value t157285[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_70559)), Value(0.0), Value((2.4 * a2_70559))}), listed({Value(5.0), Value((2.2 * a2_70559)), Value(7.0), Value((-0.4))})}), q2_70561}; invoke(t157284, NM(481), SITE(105732), t157285, uint32_t(2)); }); });
} else {
{
(void)({ const Value t157286 = P14_70560; ({ const Value t157287[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_70559)), Value((-0.3)), Value((3.2 * a2_70559))}), listed({Value((-2.0)), Value((4.0 * a2_70559)), Value((-3.2)), Value((4.6 * a2_70559))}), listed({Value((-1.4)), Value((5.0 * a2_70559)), Value(0.0), Value((3.9 * a2_70559))}), listed({Value(1.4), Value((5.0 * a2_70559)), Value(3.2), Value((4.6 * a2_70559))}), listed({Value(2.0), Value((4.0 * a2_70559)), Value(0.3), Value((3.2 * a2_70559))}), listed({Value(0.5), Value((2.0 * a2_70559)), Value(0.7), Value((-0.4))})}), q2_70561}; invoke(t157286, NM(481), SITE(105733), t157287, uint32_t(2)); }); });
}
}
(void)({ const Value t157288 = c2_70551; invoke(t157288, NM(38), SITE(105734), nullptr, uint32_t(0)); });
if ((u_70555 < 0.3)) {
{ double e_70562 = 0.0;
for (; (e_70562 < 5.0); (e_70562 = (e_70562 + 1.0))) {
(void)({ Value t157292 = add(x_70556, Value((((e_70562 - 2.0) * 0.5) * num(m3_70558)))); double t157293 = (num(y_70557) - ((2.4 + (((5.4 * u_70555) / 0.3) * (0.6 + (0.1 * e_70562)))) * num(m3_70558))); double t157294 = ((0.7 + (3.0 * u_70555)) * num(m3_70558)); Value t157295 = ({ const Value t157290 = K_70548; ({ const Value t157291[] = {get(L3_70552, NM(274), SITE(105735)), G.WHITE14_2345, Value(0.6)}; invoke(t157290, NM(234), SITE(105736), t157291, uint32_t(3)); }); }); f66(c2_70551, t157292, Value(t157293), t157294, t157295, Value((0.6 * (1.0 - (u_70555 / 0.3)))), Value(e_70562)); });
} }
}
(void)({ const Value t157296 = P14_70560; ({ const Value t157297[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t157298 = K_70548; ({ const Value t157299[] = {G.WHITE14_2345, Value(((0.5 * num(get(L3_70552, NM(263), SITE(105737)))) + 0.1))}; invoke(t157298, NM(233), SITE(105738), t157299, uint32_t(2)); }); }), Value(1.0)}; invoke(t157296, NM(246), SITE(105739), t157297, uint32_t(3)); }); });
}
} }
return undefined;
}
// teeth 78035
Value f11483(double a2_70751, double b_70752, double y_70753, Value P14_70746, Value col_70748) { 
{ double x_70754 = a2_70751;
for (; (x_70754 < (b_70752 - 0.4)); (void)(x_70754 = (x_70754 + 1.25))) {
(void)({ const Value t157900 = P14_70746; ({ const Value t157901[] = {listed({listed({Value(x_70754), Value(y_70753)}), listed({Value(x_70754), Value((y_70753 + 0.7))}), listed({Value((x_70754 + 0.35)), Value((y_70753 + 1.1))}), listed({Value((x_70754 + 0.7)), Value((y_70753 + 0.7))}), listed({Value((x_70754 + 0.7)), Value(y_70753)})}), col_70748}; invoke(t157900, NM(245), SITE(106069), t157901, uint32_t(2)); }); });
} }
return undefined;
}
// stream2 78678
Value w11562(const Call& c) { Globals& G = *now_; (void)c;     Value X_71252 = c[0]; Value z_71253 = c[1]; Value base10_71254 = c[2]; Value k_71255 = c[3]; Value sd_71256 = c[4]; Value w_71257 = c[5]; Value land_71258 = c[6]; 
if (less(z_71253, Value(45.0), 0)) {
return base10_71254;
}
double T4_71259 = 0.0;
if (less(z_71253, Value(200.0), 0)) {
{
(void)({ const Value t159311 = land_71258; ({ const Value t159312[] = {X_71252, Value(1000000000.0), Value(0.0)}; invoke(t159311, NM(342), SITE(106952), t159312, uint32_t(3)); }); });
for (Walk t159313(get(land_71258, NM(178), SITE(106953))); t159313.next();) { Value i_71265 = t159313.now();
if (truthy(({ const Value t159314 = G.DRY2_2398; ({ const Value t159315[] = {get(i_71265, NM(85), SITE(106954))}; invoke(t159314, NM(57), SITE(106955), t159315, uint32_t(1)); }); }))) {
(void)(T4_71259 = ({ double t159317 = T4_71259; Jmax(t159317, (1.0 - num(({ const Value t159316[] = {Value(std::fabs((num(X_71252) - num(get(i_71265, NM(77), SITE(106956)))))), Value(70.0), Value(170.0)}; call(G.ease_225, undefined, t159316, uint32_t(3)); })))); }));
}
}
}
}
double bend3_71260 = (34.0 * num(({ const Value t159318[] = {sd_71256, Value(615.0), Value((num(X_71252) / 1500.0))}; call(G.noise_227, undefined, t159318, uint32_t(3)); }))); Value n3_71261 = ({ const Value t159319[] = {sd_71256, k_71255, X_71252, z_71253}; call(G.roll2_2393, undefined, t159319, uint32_t(4)); }); double a2_71262 = (84.0 + (bend3_71260 * 0.4)); double b_71263 = (330.0 + (bend3_71260 * 2.4)); Value bank7_71264 = ({ const Value t159320[] = {({ const Value t159321[] = {base10_71254, Value((G.RIVER3_2397 - 3.0)), Value(Jpow(num(({ const Value t159322[] = {z_71253, Value(45.0), Value(a2_71262)}; call(G.ease_225, undefined, t159322, uint32_t(3)); })), 0.55))}; call(G.mix3_223, undefined, t159321, uint32_t(3)); }), ({ const Value t159323[] = {Value((num(base10_71254) - (1.2 * num(({ const Value t159324[] = {z_71253, Value(45.0), Value(60.0)}; call(G.ease_225, undefined, t159324, uint32_t(3)); }))))), Value((G.RIVER3_2397 - 3.0)), ({ const Value t159325[] = {z_71253, Value(86.0), Value(126.0)}; call(G.ease_225, undefined, t159325, uint32_t(3)); })}; call(G.mix3_223, undefined, t159323, uint32_t(3)); }), Value(T4_71259)}; call(G.mix3_223, undefined, t159320, uint32_t(3)); });
if (less(z_71253, Value(b_71263), 0)) {
return bank7_71264;
}
return Value(({ double t159333 = (G.RIVER3_2397 + 1.2); Jmax(t159333, ({ double t159332 = ({ double t159329 = ({ double t159326 = (G.RIVER3_2397 + 2.6); (t159326 + (1.4 * num(n3_71261))); }); (t159329 + ({ Value t159328 = ({ const Value t159327[] = {z_71253, Value(420.0), Value(2600.0)}; call(G.ease_225, undefined, t159327, uint32_t(3)); }); (num(t159328) * (24.0 + (40.0 * num(n3_71261)))); })); }); (t159332 + ({ Value t159331 = ({ const Value t159330[] = {z_71253, Value(3000.0), Value(16000.0)}; call(G.ease_225, undefined, t159330, uint32_t(3)); }); (num(t159331) * (150.0 + (260.0 * num(n3_71261)))); })); })); }));
}
// strand 78699
Value w11565(const Call& c) { Globals& G = *now_; (void)c;     Value X_71286 = c[0]; Value z_71287 = c[1]; Value base10_71288 = c[2]; Value k_71289 = c[3]; Value sd_71290 = c[4]; 
return (less(z_71287, Value(45.0), 0) ? base10_71288 : ({ const Value t159356[] = {base10_71288, Value((1.4 + (0.8 * num(({ const Value t159357[] = {sd_71290, k_71289, X_71286, z_71287}; call(G.roll2_2393, undefined, t159357, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t159358[] = {z_71287, Value(45.0), Value(92.0)}; call(G.ease_225, undefined, t159358, uint32_t(3)); })), 0.6))}; call(G.mix3_223, undefined, t159356, uint32_t(3)); }));
}
// flowers 80139
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71445 = c[0]; 
const Value t159712 = S37_71445; needObject(t159712); Value P14_71446 = get(t159712, NM(633), SITE(107144)); Value mat5_71447 = get(t159712, NM(240), SITE(107145)); Value r_71448 = get(t159712, NM(126), SITE(107146));
(void)({ const Value t159713 = S37_71445; ({ const Value t159714[] = {Value(function(w11644, "", 0, {S37_71445, P14_71446, mat5_71447, r_71448}, 2))}; invoke(t159713, NM(1034), SITE(107147), t159714, uint32_t(1)); }); });
(void)({ const Value t159715[] = {S37_71445, Value(0.4)}; call(G.seller2_2418, undefined, t159715, uint32_t(2)); });
(void)({ const Value t159716[] = {S37_71445, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2419, undefined, t159716, uint32_t(2)); });
if (less(({ const Value t159717[] = {Value(2.0)}; call(r_71448, undefined, t159717, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t159718[] = {S37_71445, Value((-0.6)), ({ const Value t159719 = S37_71445; ({ const Value t159720[] = {G.CLOTHS_2204, Value(3.0)}; invoke(t159719, NM(919), SITE(107148), t159720, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6264, undefined, t159718, uint32_t(4)); });
}
return undefined;
}
// tint 81355
Value w11744(const Call& c) { (void)c;   const Value f3_71794 = c.fn->held_()[0]; const Value K_71782 = c.fn->held_()[1];  Value q2_71796 = c[0]; 
return (((equal(Value(kindOf(q2_71796)), TX(100)) && equal(element(q2_71796, 0.0), TX(1341))) && equal(lengthOf(q2_71796, SITE(107549)), Value(7.0))) ? ({ const Value t160389[] = {({ const Value t160390 = K_71782; ({ const Value t160391[] = {q2_71796}; invoke(t160390, NM(1474), SITE(107548), t160391, uint32_t(1)); }); })}; call(f3_71794, undefined, t160389, uint32_t(1)); }) : q2_71796);
}
// function 83788
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value i_73143 = c[0]; 
return ({ Value t164380 = G.SHORES_2558; element(t164380, get(i_73143, NM(85), SITE(109992))); });
}
// stadiumbowl 84496
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K_73311 = c[0]; Value i_73312 = c[1]; Value T4_73313 = c[2]; 
Value P14_73314 = ({ const Value t164767[] = {K_73311, i_73312, T4_73313}; call(G.PT3_2544, undefined, t164767, uint32_t(3)); }); const Value t164768 = T4_73313; needObject(t164768); Value r_73315 = get(t164768, NM(126), SITE(110170)); Value mat5_73316 = get(T4_73313, NM(240), SITE(110171)); double W8_73317 = 64.0; Value w_73318 = ({ const Value t164769[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_73316, undefined, t164769, uint32_t(1)); }); Value gl_73319 = ({ const Value t164770 = K_73311; ({ const Value t164771[] = {({ const Value t164772 = K_73311; ({ const Value t164773[] = {({ const Value t164774 = get(K_73311, NM(171), SITE(110172)); ({ const Value t164775[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t164774, NM(267), SITE(110173), t164775, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_73311, NM(171), SITE(110174)), NM(203), SITE(110175)))))}; invoke(t164772, NM(234), SITE(110176), t164773, uint32_t(3)); }); })}; invoke(t164770, NM(233), SITE(110177), t164771, uint32_t(1)); }); });
(void)({ const Value t164776 = P14_73314; ({ const Value t164777[] = {listed({listed({Value((-W8_73317)), Value(0.0)}), listed({Value(((-W8_73317) - 3.0)), Value(14.0)}), listed({Value(((-W8_73317) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W8_73317 - 4.0)), Value(24.0), Value((W8_73317 + 3.0)), Value(14.0)}), listed({Value(W8_73317), Value(0.0)})}), w_73318}; invoke(t164776, NM(481), SITE(110178), t164777, uint32_t(2)); }); });
(void)({ const Value t164778 = P14_73314; ({ const Value t164779[] = {listed({listed({Value(((-W8_73317) + 5.0)), Value(3.0)}), listed({Value(((-W8_73317) + 3.0)), Value(14.0)}), listed({Value(((-W8_73317) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W8_73317 - 8.0)), Value(20.0), Value((W8_73317 - 3.0)), Value(14.0)}), listed({Value((W8_73317 - 5.0)), Value(3.0)})}), gl_73319}; invoke(t164778, NM(481), SITE(110179), t164779, uint32_t(2)); }); });
(void)({ const Value t164780 = P14_73314; ({ const Value t164781[] = {({ const Value t164782 = global(NM(154), SITE(110180)); ({ const Value t164783[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w11970, "", 2, {Value(W8_73317)}, 2))}; invoke(t164782, NM(100), SITE(110181), t164783, uint32_t(2)); }); }), w_73318, Value(Jmax(1.4, (1.0 * num(get(P14_73314, NM(235), SITE(110182))))))}; invoke(t164780, NM(246), SITE(110183), t164781, uint32_t(3)); }); });
(void)({ const Value t164784 = P14_73314; ({ const Value t164785[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t164786[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_73316, undefined, t164786, uint32_t(1)); })}; invoke(t164784, NM(82), SITE(110184), t164785, uint32_t(5)); }); });
Value on13_73320 = ({ Value t164788 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t164788, Jmod(std::floor(num(({ double t164787 = (num(get(K_73311, NM(123), SITE(110185))) / 6.0); add(Value(t164787), get(i_73312, NM(106), SITE(110186))); }))), 3.0)); });
(void)({ const Value t164789 = P14_73314; ({ const Value t164790[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t164791 = K_73311; ({ const Value t164792[] = {({ const Value t164793 = K_73311; ({ const Value t164794[] = {({ const Value t164795 = get(K_73311, NM(171), SITE(110187)); ({ const Value t164796[] = {on13_73320}; invoke(t164795, NM(267), SITE(110188), t164796, uint32_t(1)); }); }), on13_73320, get(get(K_73311, NM(171), SITE(110189)), NM(203), SITE(110190))}; invoke(t164793, NM(234), SITE(110191), t164794, uint32_t(3)); }); })}; invoke(t164791, NM(233), SITE(110192), t164792, uint32_t(1)); }); }), Value(false)}; invoke(t164789, NM(82), SITE(110193), t164790, uint32_t(6)); }); });
(void)({ const Value t164797 = P14_73314; ({ const Value t164798[] = {({ Value t164800 = listed({TX(8341), TX(8342), TX(8343)}); element(t164800, Jmod(std::floor(num(({ double t164799 = (num(get(K_73311, NM(123), SITE(110194))) / 6.0); add(Value(t164799), get(i_73312, NM(106), SITE(110195))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t164801 = K_73311; ({ const Value t164802[] = {G.WHITE16_2535, Value(0.95)}; invoke(t164801, NM(233), SITE(110196), t164802, uint32_t(2)); }); })}; invoke(t164797, NM(37), SITE(110197), t164798, uint32_t(5)); }); });
(void)({ const Value t164803[] = {K_73311, P14_73314, i_73312, Value(((-W8_73317) - 8.0)), Value((W8_73317 + 8.0)), mat5_73316}; call(G.quay2_2549, undefined, t164803, uint32_t(6)); });
(void)({ const Value t164804 = P14_73314; ({ const Value t164805[] = {Value(((-W8_73317) - 8.0)), Value(0.0), Value(((W8_73317 * 2.0) + 16.0)), Value(1.0), ({ const Value t164806[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73316, undefined, t164806, uint32_t(1)); })}; invoke(t164804, NM(82), SITE(110198), t164805, uint32_t(5)); }); });
for (Walk t164807(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t164807.next();) { Value x_73325 = t164807.now();
(void)({ double t164810 = (9.0 + (3.0 * num(({ const Value t164808[] = {add(x_73325, Value(90.0))}; call(r_73315, undefined, t164808, uint32_t(1)); })))); double t164811 = double(i32(num(add(get(i_73312, NM(106), SITE(110199)), x_73325))) & i32(1023.0)); f2912(K_73311, P14_73314, x_73325, Value(t164810), Value(t164811), ({ const Value t164809[] = {G.LEAF2_2539}; call(mat5_73316, undefined, t164809, uint32_t(1)); }), TX(2049)); });
}
double n3_73321 = ((less(get(get(K_73311, NM(121), SITE(110200)), NM(122), SITE(110201)), Value(16.0), 1) && less(get(get(K_73311, NM(121), SITE(110202)), NM(122), SITE(110203)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_73326 = 0.0;
for (; (e_73326 < n3_73321); (e_73326 = (e_73326 + 1.0))) {
{
Value X_73327 = ({ Value t164814 = get(i_73312, NM(77), SITE(110204)); add(t164814, Value(((num(({ const Value t164813[] = {Value((20.0 + e_73326))}; call(r_73315, undefined, t164813, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_73328 = (num(get(i_73312, NM(108), SITE(110205))) - 1.0);
(void)({ const Value t164815 = get(K_73311, NM(128), SITE(110206)); invoke(t164815, NM(31), SITE(110207), nullptr, uint32_t(0)); });
(void)({ const Value t164816 = get(K_73311, NM(128), SITE(110208)); ({ const Value t164817[] = {Value(0.0), Value(({ double t164825 = ({ Value t164824 = ({ const Value t164818 = P14_73314; ({ const Value t164819[] = {Value(0.0)}; invoke(t164818, NM(241), SITE(110209), t164819, uint32_t(1)); }); }); (num(t164824) - num(({ const Value t164820 = K_73311; ({ const Value t164821[] = {({ const Value t164822 = get(K_73311, NM(78), SITE(110210)); ({ const Value t164823[] = {X_73327, Value(z_73328)}; invoke(t164822, NM(53), SITE(110211), t164823, uint32_t(2)); }); }), Value(z_73328)}; invoke(t164820, NM(297), SITE(110212), t164821, uint32_t(2)); }); }))); }); (t164825 + Jmod(e_73326, 3.0)); }))}; invoke(t164816, NM(180), SITE(110213), t164817, uint32_t(2)); }); });
(void)({ const Value t164826[] = {K_73311, X_73327, Value(z_73328), ({ Value t164827 = get(i_73312, NM(106), SITE(110214)); add(t164827, Value(e_73326)); }), Value((less(({ const Value t164828[] = {Value((40.0 + e_73326))}; call(r_73315, undefined, t164828, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t164829[] = {({ Value t164831 = get(K_73311, NM(123), SITE(110215)); add(t164831, Value((30.0 * num(({ const Value t164830[] = {Value((60.0 + e_73326))}; call(r_73315, undefined, t164830, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2512, undefined, t164829, uint32_t(3)); }), 0.0)}; call(G.walk_2485, undefined, t164826, uint32_t(6)); });
(void)({ const Value t164832 = get(K_73311, NM(128), SITE(110216)); invoke(t164832, NM(38), SITE(110217), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_73311, NM(171), SITE(110218)), NM(203), SITE(110219)), Value(0.01), 1)) {
(void)({ const Value t164833[] = {K_73311, ({ const Value t164834 = P14_73314; ({ const Value t164835[] = {Value((-11.0))}; invoke(t164834, NM(83), SITE(110220), t164835, uint32_t(1)); }); }), ({ const Value t164836 = P14_73314; ({ const Value t164837[] = {Value(14.0)}; invoke(t164836, NM(241), SITE(110221), t164837, uint32_t(1)); }); }), Value((26.0 * num(get(P14_73314, NM(235), SITE(110222))))), on13_73320, Value((0.35 * num(get(get(K_73311, NM(171), SITE(110223)), NM(203), SITE(110224)))))}; call(G.glow2_2242, undefined, t164833, uint32_t(6)); });
}
return undefined;
}
// function 85396
Value w12058(const Call& c) { Globals& G = *now_; (void)c;   const double k_73951 = num(c.fn->held_()[0]); const double R3_73940 = num(c.fn->held_()[1]); const double H6_73941 = num(c.fn->held_()[2]);  Value __73952 = c[0]; Value e_73953 = c[1]; 
return f12055(({ double t166943 = (num(e_73953) / 48.0); (t166943 * G.TAU43_2534); }), k_73951, R3_73940, H6_73941);
}
// function 85737
Value w12095(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74195 = c.fn->held_()[0]; const double dir_74197 = num(c.fn->held_()[1]); const Value u_74198 = c.fn->held_()[2]; const Value K_74194 = c.fn->held_()[3]; const Value T4_74196 = c.fn->held_()[4];   
{ double e_74200 = 0.0;
for (; (e_74200 < 5.0); (e_74200 = (e_74200 + 1.0))) {
{
Value X_74201 = ({ Value t167695 = get(q2_74195, NM(77), SITE(111743)); add(t167695, Value((dir_74197 * (num(u_74198) - (e_74200 * 1.5))))); }); const Value t167697 = listOf(({ const Value t167696[] = {K_74194, X_74201, get(q2_74195, NM(108), SITE(111744))}; call(G.foot4_2283, undefined, t167696, uint32_t(3)); })); Value x_74202 = element(t167697, 0.0); Value y_74203 = element(t167697, 1.0); Value m3_74204 = element(t167697, 2.0); Value P14_74205 = ({ const Value t167698[] = {K_74194, x_74202, y_74203, m3_74204, get(T4_74196, NM(239), SITE(111745)), Value(dir_74197)}; call(G.pen5_2241, undefined, t167698, uint32_t(6)); }); Value f3_74206 = get(T4_74196, NM(161), SITE(111746));
(void)({ const Value t167699 = K_74194; ({ const Value t167700[] = {X_74201, get(q2_74195, NM(108), SITE(111747)), ({ Obj* t167701 = object(5); copyInto(t167701, ({ const Value t167702 = K_74194; ({ const Value t167703[] = {({ Value t167704 = get(q2_74195, NM(110), SITE(111748)); add(t167704, Value(e_74200)); })}; invoke(t167702, NM(353), SITE(111749), t167703, uint32_t(1)); }); })); t167701->put(NM(130), TX(8373)); t167701->put(NM(131), TX(431)); t167701->put(NM(114), Value(dir_74197)); t167701->put(NM(111), Value((num(u_74198) * 4.0))); Value{t167701}; })}; invoke(t167699, NM(125), SITE(111750), t167700, uint32_t(3)); }); });
(void)({ const Value t167705 = P14_74205; ({ const Value t167706[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t167707[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_74206, undefined, t167707, uint32_t(1)); })}; invoke(t167705, NM(245), SITE(111751), t167706, uint32_t(2)); }); });
(void)({ const Value t167708 = P14_74205; ({ const Value t167709[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t167710[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_74206, undefined, t167710, uint32_t(1)); }), Value(false)}; invoke(t167708, NM(82), SITE(111752), t167709, uint32_t(6)); }); });
if (truthy(e_74200)) {
(void)({ const Value t167711 = P14_74205; ({ const Value t167712[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t167713[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_74206, undefined, t167713, uint32_t(1)); }), Value(1.4)}; invoke(t167711, NM(246), SITE(111753), t167712, uint32_t(3)); }); });
} else {
{
(void)({ const Value t167714 = P14_74205; ({ const Value t167715[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t167716[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_74206, undefined, t167716, uint32_t(1)); })}; invoke(t167714, NM(82), SITE(111754), t167715, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// raccoons 85807
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value K_74256 = c[0]; Value q2_74257 = c[1]; Value T4_74258 = c[2]; 
Value P14_74259 = ({ const Value t167829[] = {K_74256, T4_74258}; call(G.S0_2585, undefined, t167829, uint32_t(2)); }); Value f3_74260 = get(T4_74258, NM(161), SITE(111819));
(void)({ const Value t167830 = P14_74259; ({ const Value t167831[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t167832[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_74260, undefined, t167832, uint32_t(1)); })}; invoke(t167830, NM(245), SITE(111820), t167831, uint32_t(2)); }); });
(void)({ const Value t167833 = P14_74259; ({ const Value t167834[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t167835[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_74260, undefined, t167835, uint32_t(1)); })}; invoke(t167833, NM(245), SITE(111821), t167834, uint32_t(2)); }); });
{ double e_74261 = 0.0;
for (; (e_74261 < 3.0); (e_74261 = (e_74261 + 1.0))) {
{
Value a2_74262 = ({ Value t167837 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t167837, e_74261); }); double b_74263 = ((e_74261 == 1.0) ? 0.92 : 0.0); double d_74264 = ((e_74261 == 2.0) ? (-1.0) : 1.0); Value g_74265 = ({ const Value t167838[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_74260, undefined, t167838, uint32_t(1)); });
(void)({ const Value t167839 = P14_74259; ({ const Value t167840[] = {listed({listed({Value((num(a2_74262) - (0.3 * d_74264))), Value(b_74263)}), listed({Value((num(a2_74262) - (0.36 * d_74264))), Value((b_74263 + 0.36)), a2_74262, Value((b_74263 + 0.34))}), listed({add(a2_74262, Value((0.3 * d_74264))), Value((b_74263 + 0.3)), add(a2_74262, Value((0.28 * d_74264))), Value(b_74263)})}), g_74265}; invoke(t167839, NM(481), SITE(111822), t167840, uint32_t(2)); }); });
double h4_74266 = ((b_74263 + 0.34) + (0.03 * std::sin(({ double t167841 = (num(get(K_74256, NM(123), SITE(111823))) * 2.0); (t167841 + e_74261); })))); double W8_74267 = Jmax(1.6, (0.12 * num(get(T4_74258, NM(235), SITE(111824)))));
(void)({ const Value t167842 = P14_74259; ({ const Value t167843[] = {listed({listed({add(a2_74262, Value((0.2 * d_74264))), Value((h4_74266 + 0.06))}), listed({add(a2_74262, Value((0.22 * d_74264))), Value((h4_74266 + 0.2))}), listed({add(a2_74262, Value((0.3 * d_74264))), Value((h4_74266 + 0.1))})}), g_74265}; invoke(t167842, NM(245), SITE(111825), t167843, uint32_t(2)); }); });
(void)({ const Value t167844 = P14_74259; ({ const Value t167845[] = {listed({listed({add(a2_74262, Value((0.32 * d_74264))), Value((h4_74266 + 0.1))}), listed({add(a2_74262, Value((0.38 * d_74264))), Value((h4_74266 + 0.19))}), listed({add(a2_74262, Value((0.4 * d_74264))), Value((h4_74266 + 0.06))})}), g_74265}; invoke(t167844, NM(245), SITE(111826), t167845, uint32_t(2)); }); });
(void)({ const Value t167846 = P14_74259; ({ const Value t167847[] = {listed({listed({add(a2_74262, Value((0.18 * d_74264))), Value((h4_74266 + 0.02))}), listed({add(a2_74262, Value((0.28 * d_74264))), Value((h4_74266 + 0.12))}), listed({add(a2_74262, Value((0.4 * d_74264))), Value((h4_74266 + 0.08))}), listed({add(a2_74262, Value((0.52 * d_74264))), Value((h4_74266 - 0.06))}), listed({add(a2_74262, Value((0.34 * d_74264))), Value((h4_74266 - 0.11))}), listed({add(a2_74262, Value((0.2 * d_74264))), Value((h4_74266 - 0.08))})}), g_74265}; invoke(t167846, NM(245), SITE(111827), t167847, uint32_t(2)); }); });
(void)({ const Value t167848 = P14_74259; ({ const Value t167849[] = {listed({listed({add(a2_74262, Value((0.26 * d_74264))), Value((h4_74266 + 0.05))}), listed({add(a2_74262, Value((0.42 * d_74264))), Value((h4_74266 + 0.04))}), listed({add(a2_74262, Value((0.44 * d_74264))), Value((h4_74266 - 0.02))}), listed({add(a2_74262, Value((0.28 * d_74264))), Value((h4_74266 - 0.02))})}), ({ const Value t167850[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_74260, undefined, t167850, uint32_t(1)); }), Value(false)}; invoke(t167848, NM(245), SITE(111828), t167849, uint32_t(3)); }); });
(void)({ const Value t167851 = P14_74259; ({ const Value t167852[] = {listed({listed({listed({Value((num(a2_74262) - (0.3 * d_74264))), Value((b_74263 + 0.1))}), listed({Value((num(a2_74262) - (0.68 * d_74264))), Value((b_74263 + 0.16))})})}), g_74265, Value(W8_74267)}; invoke(t167851, NM(246), SITE(111829), t167852, uint32_t(3)); }); });
(void)({ const Value t167853 = P14_74259; ({ const Value t167854[] = {({ const Value t167855 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t167856[] = {Value(function(w12105, "", 1, {a2_74262, Value(d_74264), Value(b_74263)}, 2))}; invoke(t167855, NM(16), SITE(111830), t167856, uint32_t(1)); }); }), ({ const Value t167857[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_74260, undefined, t167857, uint32_t(1)); }), Value(W8_74267)}; invoke(t167853, NM(246), SITE(111831), t167854, uint32_t(3)); }); });
if (less(get(K_74256, NM(1314), SITE(111832)), Value(0.3), 1)) {
{
(void)({ Value t167861 = get(K_74256, NM(128), SITE(111834)); ({ const Value t167860 = ({ const Value t167858 = K_74256; ({ const Value t167859[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t167858, NM(233), SITE(111833), t167859, uint32_t(2)); }); }); set(t167861, NM(25), t167860, SITE(111835)); t167860; }); });
(void)({ const Value t167862 = get(K_74256, NM(128), SITE(111836)); ({ const Value t167863[] = {({ const Value t167864 = P14_74259; ({ const Value t167865[] = {add(a2_74262, Value((0.32 * d_74264)))}; invoke(t167864, NM(83), SITE(111837), t167865, uint32_t(1)); }); }), ({ const Value t167866 = P14_74259; ({ const Value t167867[] = {Value((b_74263 + 0.37))}; invoke(t167866, NM(241), SITE(111838), t167867, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t167862, NM(44), SITE(111839), t167863, uint32_t(4)); }); });
}
}
}
} }
{ double e_74269 = 0.0;
for (; (e_74269 < 4.0); (e_74269 = (e_74269 + 1.0))) {
(void)({ const Value t167869 = P14_74259; ({ const Value t167870[] = {Value(((-1.8) + (e_74269 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t167871[] = {({ Value t167872 = G.LOUD_2577; element(t167872, e_74269); })}; call(f3_74260, undefined, t167871, uint32_t(1)); }), Value(false)}; invoke(t167869, NM(82), SITE(111840), t167870, uint32_t(6)); }); });
} }
return undefined;
}
// city 85937
Value w12110(const Call& c) { Globals& G = *now_; (void)c;     Value X_74293 = c[0]; Value z_74294 = c[1]; Value base10_74295 = c[2]; Value k_74296 = c[3]; Value sd_74297 = c[4]; 
Value shore5_74298 = add(({ const Value t167951[] = {sd_74297, X_74293}; call(G.SHORE_2246, undefined, t167951, uint32_t(2)); }), Value(10.0)); Value n3_74299 = ({ const Value t167952[] = {sd_74297, k_74296, Value((num(X_74293) / 60.0))}; call(G.noise_227, undefined, t167952, uint32_t(3)); });
if (less(z_74294, shore5_74298, 0)) {
return ({ Value t167957 = ({ const Value t167953[] = {Value((num(base10_74295) - 0.06)), ({ const Value t167954[] = {Value(Jmax(2.0, (num(base10_74295) - 2.6))), Value(0.9), ({ const Value t167955[] = {z_74294, Value(80.0), shore5_74298}; call(G.ease_225, undefined, t167955, uint32_t(3)); })}; call(G.mix3_223, undefined, t167954, uint32_t(3)); }), ({ const Value t167956[] = {z_74294, Value(66.0), Value(76.0)}; call(G.ease_225, undefined, t167956, uint32_t(3)); })}; call(G.mix3_223, undefined, t167953, uint32_t(3)); }); add(t167957, Value((less(z_74294, Value(76.0), 1) ? (0.2 * num(n3_74299)) : 0.0))); });
}
return Value((-8.0));
}
// field 86019
Value w12127(const Call& c) { (void)c;   const Value K_74333 = c.fn->held_()[0]; const Value z_74336 = c.fn->held_()[1];  Value Q2_74345 = c[0]; 
return ({ const Value t168034 = get(K_74333, NM(78), SITE(111940)); ({ const Value t168035[] = {Q2_74345, z_74336}; invoke(t168034, NM(53), SITE(111941), t168035, uint32_t(2)); }); });
}
// keys2 86227
Value w12150(const Call& c) { Globals& G = *now_; (void)c;     Value X_74432 = c[0]; Value z_74433 = c[1]; Value base10_74434 = c[2]; Value k_74435 = c[3]; Value sd_74436 = c[4]; Value w_74437 = c[5]; Value land_74438 = c[6]; 
Value d_74439 = ({ const Value t168260 = land_74438; ({ const Value t168261[] = {X_74432, z_74433}; invoke(t168260, NM(306), SITE(112068), t168261, uint32_t(2)); }); }); Value n3_74440 = ({ const Value t168262[] = {sd_74436, k_74435, X_74432, Value(((num(z_74433) * 0.42) + 230.0)), Value(((num(z_74433) * 0.15) + 70.0)), Value(((num(z_74433) * 0.05) + 22.0))}; call(G.N32_2623, undefined, t168262, uint32_t(6)); });
(void)({ const Value t168263 = land_74438; ({ const Value t168264[] = {X_74432, Value(1000000000.0), Value(0.0)}; invoke(t168263, NM(342), SITE(112069), t168264, uint32_t(3)); }); });
Value end_74441 = ({ const Value t168265[] = {land_74438, X_74432, Value((50.0 + (60.0 * num(({ const Value t168266[] = {({ const Value t168267[] = {sd_74436, Value(1620.0), Value((num(X_74432) / 620.0))}; call(G.noise_227, undefined, t168267, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_225, undefined, t168266, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2556, undefined, t168265, uint32_t(4)); });
if (less(z_74433, end_74441, 0)) {
{
Value h4_74442 = ({ Value t168270 = ({ const Value t168268[] = {Value((num(base10_74434) - 0.5)), Value(Jmax(1.1, (num(base10_74434) - 3.4))), ({ const Value t168269[] = {z_74433, Value(40.0), Value(58.0)}; call(G.ease_225, undefined, t168269, uint32_t(3)); })}; call(G.mix3_223, undefined, t168268, uint32_t(3)); }); add(t168270, Value((0.15 * num(n3_74440)))); });
return (less(d_74439, Value(0.0), 1) ? Value(Jmin(num(h4_74442), (num(base10_74434) - num(d_74439)))) : h4_74442);
}
}
return Value(((less(z_74433, Value(200.0), 1) && less(({ const Value t168271[] = {sd_74436, k_74435, X_74432, z_74433, Value(0.34)}; call(G.key_2624, undefined, t168271, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 87203
Value w12219(const Call& c) { (void)c;      
return Value(0.0);
}
// reach4 87217
Value w12225(const Call& c) { (void)c;     Value v_74570 = c[0]; Value t168410 = c[1]; if (t168410.undef()) t168410 = Value(0.0); Value a2_74571 = t168410; 
Value u_74572 = add(v_74570, Value((Jmax(0.0, num(a2_74571)) * 0.8)));
return Value(({ double t168411 = ((num(u_74572) * 1.42) + 7.0); Jmax(t168411, Jmin(13.0, ((num(u_74572) * 3.0) + 6.0))); }));
}
// function 87456
Value w12230(const Call& c) { (void)c;     Value q2_74599 = c[0]; 
return Value(equal(get(q2_74599, NM(56), SITE(112245)), TX(156)));
}
// chess 88537
Value w12368(const Call& c) { (void)c;     Value E2_75314 = c[0]; 
(void)({ const Value t169915 = E2_75314; ({ const Value t169916[] = {TX(8488), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t169915, NM(448), SITE(112971), t169916, uint32_t(5)); }); });
if (less(get(E2_75314, NM(923), SITE(112972)), Value(0.2), 1)) {
{
(void)({ const Value t169917 = E2_75314; ({ const Value t169918[] = {Value(1.0), Value((-0.95)), made(SHAPE(1845), {TX(866), Value(1.0), TX(8489), Value(0.0), Value(0.0)})}; invoke(t169917, NM(909), SITE(112973), t169918, uint32_t(3)); }); });
(void)({ const Value t169919 = E2_75314; ({ const Value t169920[] = {Value(2.0), Value(0.95), made(SHAPE(1846), {(truthy(double(i32(num(get(E2_75314, NM(110), SITE(112974)))) & i32(1.0))) ? TX(1010) : TX(866)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t169919, NM(909), SITE(112975), t169920, uint32_t(3)); }); });
if (less(({ const Value t169921 = E2_75314; ({ const Value t169922[] = {Value(3.0)}; invoke(t169921, NM(126), SITE(112976), t169922, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169923 = E2_75314; ({ const Value t169924[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(941), Value((-1.0))})}; invoke(t169923, NM(909), SITE(112977), t169924, uint32_t(3)); }); });
}
}
}
return undefined;
}
// mixc4 88872
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75422 = c[0]; Value b_75423 = c[1]; Value t_75424 = c[2]; 
return listed({({ const Value t170211[] = {element(a2_75422, 0.0), element(b_75423, 0.0), t_75424}; call(G.mix3_223, undefined, t170211, uint32_t(3)); }), ({ const Value t170212[] = {element(a2_75422, 1.0), element(b_75423, 1.0), t_75424}; call(G.mix3_223, undefined, t170212, uint32_t(3)); }), ({ const Value t170213[] = {element(a2_75422, 2.0), element(b_75423, 2.0), t_75424}; call(G.mix3_223, undefined, t170213, uint32_t(3)); })});
}
// a 89625
Value w12450(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// bystander 91704
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value i_75823 = c[0]; Value B12_75824 = c[1]; 
return ({ const Value t170978[] = {B12_75824, Value(function(w12529, "", 1, {i_75823, B12_75824}, 2))}; call(G.onto3_2837, undefined, t170978, uint32_t(2)); });
}
// flat6 93696
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value X_76737 = c[0]; Value z_76738 = c[1]; Value base10_76739 = c[2]; Value k_76740 = c[3]; Value sd_76741 = c[4]; 
Value n3_76742 = ({ const Value t173534[] = {sd_76741, k_76740, X_76737, Value(((num(z_76738) * 0.42) + 230.0)), Value(((num(z_76738) * 0.15) + 70.0)), Value(((num(z_76738) * 0.05) + 22.0))}; call(G.N33_2929, undefined, t173534, uint32_t(6)); });
return Value(({ double t173541 = ({ double t173537 = ({ double t173536 = (num(base10_76739) - 0.3); (t173536 - (2.5 * num(({ const Value t173535[] = {z_76738, Value(70.0), Value(200.0)}; call(G.ease_225, undefined, t173535, uint32_t(3)); })))); }); (t173537 + ((Jmin(num(z_76738), 1600.0) * 0.006) * num(n3_76742))); }); (t173541 + (less(z_76738, Value(3000.0), 1) ? ({ double t173540 = (num(z_76738) * 0.05); (t173540 * num(({ const Value t173538[] = {({ const Value t173539[] = {n3_76742, Value((-0.3)), Value(0.7)}; call(G.ease_225, undefined, t173539, uint32_t(3)); })}; call(G.S12_2930, undefined, t173538, uint32_t(1)); }))); }) : 0.0)); }));
}
// mikoshi 98536
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value K_78663 = c[0]; Value q2_78664 = c[1]; Value T4_78665 = c[2]; 
double dir_78666 = (less(({ const Value t177987 = T4_78665; ({ const Value t177988[] = {Value(1.0)}; invoke(t177987, NM(126), SITE(117433), t177988, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177992 = listOf(({ const Value t177989[] = {get(K_78663, NM(123), SITE(117434)), Value(0.55), Value(60.0), Value((num(({ const Value t177990 = T4_78665; ({ const Value t177991[] = {Value(2.0)}; invoke(t177990, NM(126), SITE(117435), t177991, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3016, undefined, t177989, uint32_t(5)); })); Value u_78667 = element(t177992, 0.0); Value a2_78668 = element(t177992, 1.0); Value g_78669 = get(get(K_78663, NM(128), SITE(117436)), NM(45), SITE(117437)); double bob_78670 = (0.07 * std::sin((num(get(K_78663, NM(123), SITE(117438))) * 6.2))); Value X_78671 = ({ Value t177993 = get(q2_78664, NM(77), SITE(117439)); add(t177993, Value((dir_78666 * num(u_78667)))); }); Value x_78672 = ({ const Value t177994 = K_78663; ({ const Value t177995[] = {X_78671, get(q2_78664, NM(108), SITE(117440))}; invoke(t177994, NM(296), SITE(117441), t177995, uint32_t(2)); }); }); Value y_78673 = ({ const Value t177996 = K_78663; ({ const Value t177997[] = {({ const Value t177998 = get(K_78663, NM(119), SITE(117442)); ({ const Value t177999[] = {X_78671}; invoke(t177998, NM(40), SITE(117443), t177999, uint32_t(1)); }); }), get(q2_78664, NM(108), SITE(117444))}; invoke(t177996, NM(297), SITE(117445), t177997, uint32_t(2)); }); }); Value P14_78674 = ({ const Value t178000[] = {K_78663, x_78672, Value((num(y_78673) - (bob_78670 * num(get(T4_78665, NM(235), SITE(117446)))))), get(T4_78665, NM(235), SITE(117447)), get(T4_78665, NM(239), SITE(117448)), Value(dir_78666)}; call(G.pen6_2956, undefined, t178000, uint32_t(6)); }); Value f3_78675 = ({ const Value t178001[] = {K_78663}; call(G.near6_2238, undefined, t178001, uint32_t(1)); }); Value gold_78676 = ({ const Value t178002[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_78675, undefined, t178002, uint32_t(1)); });
if (less(a2_78668, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t178004 = get(K_78663, NM(128), SITE(117449)); ({ const double t178003 = (num(g_78669) * num(a2_78668)); set(t178004, NM(45), Value(t178003), SITE(117450)); t178003; }); });
(void)({ const double t178005 = 0.9; set(get(K_78663, NM(128), SITE(117451)), NM(162), Value(t178005), SITE(117452)); t178005; });
Value coat3_78677 = ({ Value t178007 = listed({listed({TX(8644), TX(339)}), listed({TX(8645), TX(339)}), listed({TX(8646), TX(339)})}); element(t178007, ({ const Value t178006[] = {get(q2_78664, NM(110), SITE(117453)), Value(3.0)}; call(G.mod2_3019, undefined, t178006, uint32_t(2)); })); });
{ double j_78678 = 0.0;
for (; (j_78678 < 12.0); (j_78678 = (j_78678 + 1.0))) {
{
double e_78679 = ((-3.6) + (j_78678 * 0.62));
(void)({ const Value t178009 = K_78663; ({ const Value t178010[] = {add(X_78671, Value(e_78679)), add(get(q2_78664, NM(108), SITE(117454)), Value(0.5)), ({ Obj* t178011 = object(6); copyInto(t178011, ({ const Value t178012 = K_78663; ({ const Value t178013[] = {({ Value t178014 = get(q2_78664, NM(110), SITE(117455)); add(t178014, Value(j_78678)); })}; invoke(t178012, NM(353), SITE(117456), t178013, uint32_t(1)); }); })); t178011->put(NM(130), element(coat3_78677, 0.0)); t178011->put(NM(131), element(coat3_78677, 1.0)); t178011->put(NM(114), Value(dir_78666)); t178011->put(NM(111), Value(({ double t178015 = (num(get(K_78663, NM(123), SITE(117457))) * 3.1); (t178015 + (j_78678 * 0.9)); }))); t178011->put(NM(132), TX(80)); Value{t178011}; })}; invoke(t178009, NM(125), SITE(117458), t178010, uint32_t(3)); }); });
}
} }
(void)({ const Value t178016 = P14_78674; ({ const Value t178017[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t178018[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78675, undefined, t178018, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_78674, NM(235), SITE(117459))))))}; invoke(t178016, NM(246), SITE(117460), t178017, uint32_t(3)); }); });
(void)({ const Value t178019 = P14_78674; ({ const Value t178020[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t178021[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78675, undefined, t178021, uint32_t(1)); })}; invoke(t178019, NM(82), SITE(117461), t178020, uint32_t(5)); }); });
(void)({ const Value t178022 = P14_78674; ({ const Value t178023[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_78676}; invoke(t178022, NM(82), SITE(117462), t178023, uint32_t(5)); }); });
(void)({ const Value t178024 = P14_78674; ({ const Value t178025[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t178026[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78675, undefined, t178026, uint32_t(1)); }), Value(1.2)}; invoke(t178024, NM(246), SITE(117463), t178025, uint32_t(3)); }); });
(void)({ const Value t178027 = P14_78674; ({ const Value t178028[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t178029[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_78675, undefined, t178029, uint32_t(1)); })}; invoke(t178027, NM(481), SITE(117464), t178028, uint32_t(2)); }); });
(void)({ const Value t178030 = P14_78674; ({ const Value t178031[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_78676}; invoke(t178030, NM(481), SITE(117465), t178031, uint32_t(2)); }); });
(void)({ const Value t178032 = P14_78674; ({ const Value t178033[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t178034[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_78675, undefined, t178034, uint32_t(1)); }), Value(1.4)}; invoke(t178032, NM(246), SITE(117466), t178033, uint32_t(3)); }); });
{ double j_78680 = 0.0;
for (; (j_78680 < 12.0); (j_78680 = (j_78680 + 1.0))) {
{
double e_78681 = ((-3.4) + (j_78680 * 0.62));
(void)({ const Value t178036 = K_78663; ({ const Value t178037[] = {add(X_78671, Value(e_78681)), Value((num(get(q2_78664, NM(108), SITE(117467))) - 0.3)), ({ Obj* t178038 = object(6); copyInto(t178038, ({ const Value t178039 = K_78663; ({ const Value t178040[] = {({ Value t178041 = add(get(q2_78664, NM(110), SITE(117468)), Value(30.0)); add(t178041, Value(j_78680)); })}; invoke(t178039, NM(353), SITE(117469), t178040, uint32_t(1)); }); })); t178038->put(NM(130), element(coat3_78677, 0.0)); t178038->put(NM(131), element(coat3_78677, 1.0)); t178038->put(NM(114), Value(dir_78666)); t178038->put(NM(111), Value(({ double t178042 = (num(get(K_78663, NM(123), SITE(117470))) * 3.1); (t178042 + (j_78680 * 1.1)); }))); t178038->put(NM(132), TX(80)); Value{t178038}; })}; invoke(t178036, NM(125), SITE(117471), t178037, uint32_t(3)); }); });
}
} }
(void)({ const Value t178043 = K_78663; ({ const Value t178044[] = {add(X_78671, Value((dir_78666 * 5.0))), get(q2_78664, NM(108), SITE(117472)), ({ Obj* t178045 = object(6); copyInto(t178045, ({ const Value t178046 = K_78663; ({ const Value t178047[] = {add(get(q2_78664, NM(110), SITE(117473)), Value(60.0))}; invoke(t178046, NM(353), SITE(117474), t178047, uint32_t(1)); }); })); t178045->put(NM(130), element(coat3_78677, 0.0)); t178045->put(NM(131), element(coat3_78677, 1.0)); t178045->put(NM(114), Value((-dir_78666))); t178045->put(NM(113), TX(959)); t178045->put(NM(123), Value((num(get(K_78663, NM(123), SITE(117475))) * 0.7))); Value{t178045}; })}; invoke(t178043, NM(125), SITE(117476), t178044, uint32_t(3)); }); });
for (Walk t178048(listed({Value((-3.9)), Value(3.9)})); t178048.next();) { Value a3_78682 = t178048.now();
{
(void)({ const Value t178049 = P14_78674; ({ const Value t178050[] = {listed({listed({listed({a3_78682, Value(1.5)}), listed({a3_78682, Value(2.7)})})}), ({ const Value t178051[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78675, undefined, t178051, uint32_t(1)); }), Value(1.2)}; invoke(t178049, NM(246), SITE(117477), t178050, uint32_t(3)); }); });
(void)({ const Value t178052[] = {K_78663, P14_78674, a3_78682, Value(2.0), Value(0.42), Value(0.66), TX(2248)}; call(G.chochin_2978, undefined, t178052, uint32_t(7)); });
}
}
if (less(({ const Value t178053[] = {K_78663}; call(G.eve3_2965, undefined, t178053, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t178054[] = {K_78663, ({ const Value t178055 = P14_78674; ({ const Value t178056[] = {Value(0.0)}; invoke(t178055, NM(83), SITE(117478), t178056, uint32_t(1)); }); }), ({ const Value t178057 = P14_78674; ({ const Value t178058[] = {Value(1.9)}; invoke(t178057, NM(241), SITE(117479), t178058, uint32_t(1)); }); }), Value((6.0 * num(get(P14_78674, NM(235), SITE(117480))))), G.WARM22_2946, Value((0.7 * num(({ const Value t178059[] = {K_78663}; call(G.eve3_2965, undefined, t178059, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t178054, uint32_t(6)); });
}
(void)({ const Value t178060[] = {K_78663, P14_78674, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2248)}; call(G.chochin_2978, undefined, t178060, uint32_t(7)); });
(void)({ const Value t178061 = P14_78674; ({ const Value t178062[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t178063[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78675, undefined, t178063, uint32_t(1)); }), Value(1.2)}; invoke(t178061, NM(246), SITE(117481), t178062, uint32_t(3)); }); });
(void)({ const Value t178064 = g_78669; set(get(K_78663, NM(128), SITE(117482)), NM(45), t178064, SITE(117483)); t178064; });
return undefined;
}
// yatai 98759
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value K_78835 = c[0]; Value q2_78836 = c[1]; Value T4_78837 = c[2]; 
Value P14_78838 = ({ const Value t178528[] = {K_78835, T4_78837}; call(G.at7_3111, undefined, t178528, uint32_t(2)); }); Value f3_78839 = ({ const Value t178529[] = {K_78835}; call(G.near6_2238, undefined, t178529, uint32_t(1)); }); Value red_78840 = ({ Value t178531 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t178531, ({ const Value t178530[] = {get(q2_78836, NM(110), SITE(117748)), Value(3.0)}; call(G.mod2_3019, undefined, t178530, uint32_t(2)); })); }); const Value t178534 = listOf(({ Value t178533 = listed({listed({TX(2217), Value(1.0)}), listed({TX(8669), Value(0.0)}), listed({TX(2219), Value(1.0)}), listed({TX(8670), Value(0.0)})}); element(t178533, ({ const Value t178532[] = {get(q2_78836, NM(110), SITE(117749)), Value(4.0)}; call(G.mod2_3019, undefined, t178532, uint32_t(2)); })); })); Value name_78841 = element(t178534, 0.0); Value big3_78842 = element(t178534, 1.0);
(void)({ const Value t178535 = T4_78837; ({ const Value t178536[] = {get(T4_78837, NM(7), SITE(117750)), get(T4_78837, NM(8), SITE(117751)), Value(2.4)}; invoke(t178535, NM(315), SITE(117752), t178536, uint32_t(3)); }); });
(void)({ const Value t178537 = P14_78838; ({ const Value t178538[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t178539[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_78839, undefined, t178539, uint32_t(1)); }), Value(1.6)}; invoke(t178537, NM(246), SITE(117753), t178538, uint32_t(3)); }); });
(void)({ const Value t178540 = P14_78838; ({ const Value t178541[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t178542[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_78839, undefined, t178542, uint32_t(1)); })}; invoke(t178540, NM(82), SITE(117754), t178541, uint32_t(5)); }); });
(void)({ const Value t178543 = P14_78838; ({ const Value t178544[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t178545[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_78839, undefined, t178545, uint32_t(1)); })}; invoke(t178543, NM(245), SITE(117755), t178544, uint32_t(2)); }); });
(void)({ const Value t178546[] = {K_78835, P14_78838, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_78840, name_78841}; call(G.noren_2979, undefined, t178546, uint32_t(8)); });
for (Walk t178547(listed({Value((-2.5)), Value(2.5)})); t178547.next();) { Value a2_78843 = t178547.now();
(void)({ const Value t178548[] = {K_78835, P14_78838, a2_78843, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_2978, undefined, t178548, uint32_t(7)); });
}
if (less(({ const Value t178549[] = {K_78835}; call(G.eve3_2965, undefined, t178549, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t178550[] = {K_78835, ({ const Value t178551 = P14_78838; ({ const Value t178552[] = {Value(0.0)}; invoke(t178551, NM(83), SITE(117756), t178552, uint32_t(1)); }); }), ({ const Value t178553 = P14_78838; ({ const Value t178554[] = {Value(1.5)}; invoke(t178553, NM(241), SITE(117757), t178554, uint32_t(1)); }); }), Value((3.6 * num(get(P14_78838, NM(235), SITE(117758))))), G.WARM22_2946, Value((0.75 * num(({ const Value t178555[] = {K_78835}; call(G.eve3_2965, undefined, t178555, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t178550, uint32_t(6)); });
}
(void)({ const Value t178556[] = {K_78835, P14_78838, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_78836, NM(110), SITE(117759))}; call(G.steam_3014, undefined, t178556, uint32_t(8)); });
(void)({ const Value t178557 = K_78835; ({ const Value t178558[] = {add(get(q2_78836, NM(77), SITE(117760)), Value(0.4)), add(get(q2_78836, NM(108), SITE(117761)), Value(0.5)), ({ Obj* t178559 = object(6); copyInto(t178559, ({ const Value t178560 = K_78835; ({ const Value t178561[] = {get(q2_78836, NM(110), SITE(117762))}; invoke(t178560, NM(353), SITE(117763), t178561, uint32_t(1)); }); })); t178559->put(NM(130), TX(7374)); t178559->put(NM(143), Value(1.0)); t178559->put(NM(144), TX(2097)); t178559->put(NM(113), TX(625)); t178559->put(NM(123), get(K_78835, NM(123), SITE(117764))); Value{t178559}; })}; invoke(t178557, NM(125), SITE(117765), t178558, uint32_t(3)); }); });
{ double e_78844 = 0.0;
for (; (e_78844 < 3.0); (e_78844 = (e_78844 + 1.0))) {
(void)({ const Value t178563 = K_78835; ({ const Value t178564[] = {Value(({ double t178565 = (num(get(q2_78836, NM(77), SITE(117766))) - 1.4); (t178565 + (e_78844 * 1.2)); })), Value((num(get(q2_78836, NM(108), SITE(117767))) - 0.35)), ({ Obj* t178566 = object(4); copyInto(t178566, ({ const Value t178567 = K_78835; ({ const Value t178568[] = {({ Value t178569 = add(get(q2_78836, NM(110), SITE(117768)), Value(3.0)); add(t178569, Value(e_78844)); })}; invoke(t178567, NM(353), SITE(117769), t178568, uint32_t(1)); }); })); t178566->put(NM(113), (truthy(big3_78842) ? TX(866) : TX(61))); t178566->put(NM(538), (truthy(big3_78842) ? TX(1044) : ({ 0.0; undefined; }))); t178566->put(NM(114), Value((truthy(double(i32(e_78844) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t178566}; })}; invoke(t178563, NM(125), SITE(117770), t178564, uint32_t(3)); }); });
} }
return undefined;
}
// truckshow 98817
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value K_78871 = c[0]; Value q2_78872 = c[1]; Value T4_78873 = c[2]; 
Value H6_78874 = get(get(K_78871, NM(119), SITE(117834)), NM(40), SITE(117835)); Value P14_78875 = get(get(get(get(K_78871, NM(119), SITE(117836)), NM(78), SITE(117837)), NM(586), SITE(117838)), NM(267), SITE(117839));
{ double e_78876 = 0.0;
for (; (e_78876 < 1.0); (e_78876 = (e_78876 + 1.0))) {
(void)({ const Value t178669 = K_78871; ({ const Value t178670[] = {made(SHAPE(477), {TX(8675), add(Value(40.0), ({ const Value t178671[] = {get(q2_78872, NM(110), SITE(117840)), Value(60.0)}; call(G.mod2_3019, undefined, t178671, uint32_t(2)); })), ({ Value t178672 = get(q2_78872, NM(77), SITE(117841)); add(t178672, Value((e_78876 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_78875, ({ const Value t178673[] = {get(q2_78872, NM(110), SITE(117842)), lengthOf(P14_78875, SITE(117843))}; call(G.mod2_3019, undefined, t178673, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_78872, NM(108), SITE(117844)), H6_78874}; invoke(t178669, NM(1476), SITE(117845), t178670, uint32_t(3)); }); });
} }
return undefined;
}
// couple 98875
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value K_78912 = c[0]; Value q2_78913 = c[1]; Value T4_78914 = c[2]; 
Value P14_78915 = ({ const Value t178800[] = {K_78912, T4_78914}; call(G.at7_3111, undefined, t178800, uint32_t(2)); });
(void)({ const Value t178801 = P14_78915; ({ const Value t178802[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t178804 = ({ const Value t178803[] = {K_78912}; call(G.near6_2238, undefined, t178803, uint32_t(1)); }); ({ const Value t178805[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t178804, undefined, t178805, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_78915, NM(235), SITE(117940))))))}; invoke(t178801, NM(246), SITE(117941), t178802, uint32_t(3)); }); });
(void)({ const Value t178806 = K_78912; ({ const Value t178807[] = {Value((num(get(q2_78913, NM(77), SITE(117942))) - 0.3)), get(q2_78913, NM(108), SITE(117943)), ({ Obj* t178808 = object(3); copyInto(t178808, ({ const Value t178809 = K_78912; ({ const Value t178810[] = {get(q2_78913, NM(110), SITE(117944))}; invoke(t178809, NM(353), SITE(117945), t178810, uint32_t(1)); }); })); t178808->put(NM(113), TX(866)); t178808->put(NM(114), Value(1.0)); Value{t178808}; })}; invoke(t178806, NM(125), SITE(117946), t178807, uint32_t(3)); }); });
(void)({ const Value t178811 = K_78912; ({ const Value t178812[] = {add(get(q2_78913, NM(77), SITE(117947)), Value(0.35)), get(q2_78913, NM(108), SITE(117948)), ({ Obj* t178813 = object(3); copyInto(t178813, ({ const Value t178814 = K_78912; ({ const Value t178815[] = {add(get(q2_78913, NM(110), SITE(117949)), Value(47.0))}; invoke(t178814, NM(353), SITE(117950), t178815, uint32_t(1)); }); })); t178813->put(NM(113), TX(866)); t178813->put(NM(114), Value((-1.0))); Value{t178813}; })}; invoke(t178811, NM(125), SITE(117951), t178812, uint32_t(3)); }); });
return undefined;
}
// fireworks 98891
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value K_78922 = c[0]; Value q2_78923 = c[1]; Value T4_78924 = c[2]; 
const Value t178841 = K_78922; needObject(t178841); Value c2_78925 = get(t178841, NM(128), SITE(117962)); Value L3_78926 = get(t178841, NM(171), SITE(117963)); Value C5_78927 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t178842[] = {K_78922}; call(G.eve3_2965, undefined, t178842, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t178843 = c2_78925; invoke(t178843, NM(31), SITE(117964), nullptr, uint32_t(0)); });
(void)({ const Value t178844 = TX(296); set(c2_78925, NM(220), t178844, SITE(117965)); t178844; });
{ Box* j_78928 = box(Value(0.0));
for (bool t178845 = false;; t178845 = true) { if (t178845) { j_78928 = box(j_78928->v); (j_78928->v = Value((num(j_78928->v) + 1.0)));
 } if (!less(j_78928->v, Value(4.0), 0)) break;
{
Value p_78929 = ({ double t178849 = ({ Value t178847 = get(K_78922, NM(123), SITE(117966)); (num(t178847) / (3.4 + (0.7 * num(({ const Value t178846[] = {get(q2_78923, NM(110), SITE(117967)), j_78928->v}; call(G.hash_226, undefined, t178846, uint32_t(2)); }))))); }); add(Value(t178849), ({ const Value t178848[] = {get(q2_78923, NM(110), SITE(117968)), j_78928->v, Value(1.0)}; call(G.hash_226, undefined, t178848, uint32_t(3)); })); }); double k_78930 = std::floor(num(p_78929)); double u_78931 = (num(p_78929) - k_78930); Value X_78933 = ({ Value t178851 = get(T4_78924, NM(7), SITE(117969)); add(t178851, Value(({ double t178850 = ((num(f13035(1.0, q2_78923, j_78928, k_78930)) - 0.5) * 210.0); (t178850 * num(get(T4_78924, NM(235), SITE(117970)))); }))); }); double H6_78934 = ({ double t178852 = (90.0 + (130.0 * num(f13035(2.0, q2_78923, j_78928, k_78930)))); (t178852 * num(get(T4_78924, NM(235), SITE(117971)))); });
if (less(f13035(9.0, q2_78923, j_78928, k_78930), Value(0.2), 0)) {
continue;
}
if ((u_78931 < 0.25)) {
{
double e2_78944 = (u_78931 / 0.25);
(void)({ const Value t178856 = ({ const Value t178853 = K_78922; ({ const Value t178854[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t178855[] = {K_78922}; call(G.eve3_2965, undefined, t178855, uint32_t(1)); }))))}; invoke(t178853, NM(233), SITE(117972), t178854, uint32_t(2)); }); }); set(c2_78925, NM(25), t178856, SITE(117973)); t178856; });
(void)({ const Value t178857 = c2_78925; ({ const Value t178858[] = {Value((num(X_78933) - 0.7)), Value((num(get(T4_78924, NM(8), SITE(117974))) - (H6_78934 * (1.0 - Jpow((1.0 - e2_78944), 2.0))))), Value(1.4), Value(5.0)}; invoke(t178857, NM(44), SITE(117975), t178858, uint32_t(4)); }); });
continue;
}
}
double e_78935 = ((u_78931 - 0.25) / 0.75); double R3_78936 = (({ double t178859 = (34.0 + (40.0 * num(f13035(3.0, q2_78923, j_78928, k_78930)))); (t178859 * num(get(T4_78924, NM(235), SITE(117976)))); }) * (1.0 - Jpow((1.0 - e_78935), 3.0))); double a2_78937 = (Jpow((1.0 - e_78935), 1.2) * num(({ const Value t178860[] = {K_78922}; call(G.eve3_2965, undefined, t178860, uint32_t(1)); }))); Value col_78938 = element(C5_78927, double(i32((num(f13035(4.0, q2_78923, j_78928, k_78930)) * 6.0)) | i32(0.0))); Value col2_78939 = element(C5_78927, double(i32((num(f13035(5.0, q2_78923, j_78928, k_78930)) * 6.0)) | i32(0.0))); double n3_78940 = 26.0; bool will_78941 = less(f13035(6.0, q2_78923, j_78928, k_78930), Value(0.3), 0); double fall3_78942 = (((e_78935 * e_78935) * (will_78941 ? 40.0 : 16.0)) * num(get(T4_78924, NM(235), SITE(117977))));
if ((e_78935 < 0.3)) {
(void)({ const Value t178861[] = {K_78922, X_78933, Value((num(get(T4_78924, NM(8), SITE(117978))) - H6_78934)), Value(((R3_78936 * 1.6) + 8.0)), col_78938, Value(((0.5 * (1.0 - (e_78935 / 0.3))) * num(({ const Value t178862[] = {K_78922}; call(G.eve3_2965, undefined, t178862, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t178861, uint32_t(6)); });
}
for (Walk t178863(listed({listed({Value(1.0), col_78938}), listed({Value(0.62), col2_78939})})); t178863.next();) { const Value t178864 = listOf(t178863.now()); Value rr2_78945 = element(t178864, 0.0); Value qq_78946 = element(t178864, 1.0);
{
(void)({ const Value t178865 = c2_78925; invoke(t178865, NM(159), SITE(117979), nullptr, uint32_t(0)); });
{ double s2_78947 = 0.0;
for (; (s2_78947 < n3_78940); (s2_78947 = (s2_78947 + 1.0))) {
{
Value A3_78948 = ({ double t178868 = ({ double t178867 = (s2_78947 / n3_78940); (t178867 * G.TAU53_2944); }); add(Value(t178868), f13035(7.0, q2_78923, j_78928, k_78930)); }); Value x_78949 = add(X_78933, Value(((std::cos(num(A3_78948)) * R3_78936) * num(rr2_78945)))); double y_78950 = (({ double t178869 = (num(get(T4_78924, NM(8), SITE(117980))) - H6_78934); (t178869 - ((std::sin(num(A3_78948)) * R3_78936) * num(rr2_78945))); }) + fall3_78942);
(void)({ const Value t178870 = c2_78925; ({ const Value t178871[] = {add(X_78933, Value((((std::cos(num(A3_78948)) * R3_78936) * num(rr2_78945)) * (will_78941 ? 0.5 : 0.8)))), Value((({ double t178872 = (num(get(T4_78924, NM(8), SITE(117981))) - H6_78934); (t178872 - (((std::sin(num(A3_78948)) * R3_78936) * num(rr2_78945)) * (will_78941 ? 0.5 : 0.8))); }) + (fall3_78942 * 0.8)))}; invoke(t178870, NM(166), SITE(117982), t178871, uint32_t(2)); }); });
(void)({ const Value t178873 = c2_78925; ({ const Value t178874[] = {x_78949, Value(y_78950)}; invoke(t178873, NM(165), SITE(117983), t178874, uint32_t(2)); }); });
}
} }
(void)({ const Value t178877 = ({ const Value t178875 = K_78922; ({ const Value t178876[] = {qq_78946, Value(a2_78937)}; invoke(t178875, NM(233), SITE(117984), t178876, uint32_t(2)); }); }); set(c2_78925, NM(158), t178877, SITE(117985)); t178877; });
(void)({ const double t178878 = 1.3; set(c2_78925, NM(162), Value(t178878), SITE(117986)); t178878; });
(void)({ const Value t178879 = c2_78925; invoke(t178879, NM(163), SITE(117987), nullptr, uint32_t(0)); });
}
}
if (({ Value t178880 = get(get(K_78922, NM(120), SITE(117988)), NM(376), SITE(117989)); !equal(t178880, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t178883 = ({ const Value t178881 = K_78922; ({ const Value t178882[] = {col_78938, Value((0.1 * a2_78937))}; invoke(t178881, NM(233), SITE(117990), t178882, uint32_t(2)); }); }); set(c2_78925, NM(25), t178883, SITE(117991)); t178883; });
(void)({ const Value t178884 = c2_78925; ({ const Value t178885[] = {Value((num(X_78933) - 12.0)), ({ const Value t178886 = K_78922; ({ const Value t178887[] = {Value(0.0), get(q2_78923, NM(108), SITE(117992))}; invoke(t178886, NM(297), SITE(117993), t178887, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t178884, NM(44), SITE(117994), t178885, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t178888 = c2_78925; invoke(t178888, NM(38), SITE(117995), nullptr, uint32_t(0)); });
return undefined;
}
// sospost 99020
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value K_79022 = c[0]; Value q2_79023 = c[1]; Value T4_79024 = c[2]; 
Value P14_79025 = ({ const Value t179095[] = {K_79022, T4_79024}; call(G.at7_3111, undefined, t179095, uint32_t(2)); }); Value f3_79026 = ({ const Value t179096[] = {K_79022}; call(G.near6_2238, undefined, t179096, uint32_t(1)); });
(void)({ const Value t179097 = P14_79025; ({ const Value t179098[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t179099[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_79026, undefined, t179099, uint32_t(1)); })}; invoke(t179097, NM(82), SITE(118090), t179098, uint32_t(5)); }); });
(void)({ const Value t179100 = P14_79025; ({ const Value t179101[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t179102[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_79026, undefined, t179102, uint32_t(1)); })}; invoke(t179100, NM(82), SITE(118091), t179101, uint32_t(5)); }); });
(void)({ const Value t179103 = P14_79025; ({ const Value t179104[] = {TX(8689), Value(0.0), Value(1.68), Value(0.36), ({ const Value t179105[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_79026, undefined, t179105, uint32_t(1)); })}; invoke(t179103, NM(37), SITE(118092), t179104, uint32_t(5)); }); });
(void)({ const Value t179106 = P14_79025; ({ const Value t179107[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t179108[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_79026, undefined, t179108, uint32_t(1)); })}; invoke(t179106, NM(82), SITE(118093), t179107, uint32_t(5)); }); });
(void)({ const Value t179109 = P14_79025; ({ const Value t179110[] = {TX(8689), Value(0.0), Value(1.72), Value(0.34), ({ const Value t179111[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_79026, undefined, t179111, uint32_t(1)); })}; invoke(t179109, NM(37), SITE(118094), t179110, uint32_t(5)); }); });
(void)({ const Value t179112 = P14_79025; ({ const Value t179113[] = {TX(8690), Value(0.0), Value(0.98), Value(0.15), ({ const Value t179114[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_79026, undefined, t179114, uint32_t(1)); })}; invoke(t179112, NM(37), SITE(118095), t179113, uint32_t(5)); }); });
return undefined;
}
// HOME2 101069
Value w13211(const Call& c) { (void)c;     Value z_79722 = c[0]; Value i_79723 = c[1]; 
return Value((((num(i_79723) * 30.0) * num(z_79722)) / 600.0));
}
// function 101451
Value w13230(const Call& c) { (void)c;   const Value c2_79789 = c.fn->held_()[0];  Value i_79797 = c[0]; 
return ({ const Value t180567 = get(c2_79789, NM(3095), SITE(119026)); ({ const Value t180568[] = {i_79797, Value(4.6)}; invoke(t180567, NM(1493), SITE(119027), t180568, uint32_t(2)); }); });
}
// write 103061
Value w13327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80380 = c[0]; Value X_80381 = c[1]; Value y_80382 = c[2]; Value d_80383 = c[3]; Value h4_80384 = c[4]; Value c2_80385 = c[5]; Value t181430 = c[6]; if (t181430.undef()) t181430 = Value(object()); const Value t181431 = t181430; needObject(t181431); Value t181432 = get(t181431, NM(116), SITE(119558)); if (t181432.undef()) t181432 = Value(0.0); Value across2_80386 = t181432; Value t181433 = get(t181431, NM(1000), SITE(119559)); if (t181433.undef()) t181433 = Value(0.13); Value thick_80387 = t181433; Value t181434 = get(t181431, NM(135), SITE(119560)); if (t181434.undef()) t181434 = Value(3.0); Value k_80388 = t181434; 
Value S37_80389 = get(self, NM(77), SITE(119561)); double e_80390 = (num(h4_80384) / 6.0); Value W8_80391 = ({ const Value t181435[] = {t_80380, h4_80384}; call(G.lettersWide_3315, undefined, t181435, uint32_t(2)); }); double w_80392 = ((num(h4_80384) * num(thick_80387)) / 2.0);
double u0_80393 = ((-num(W8_80391)) / 2.0);

for (Walk t181436(t_80380); t181436.next();) { Value q2_80397 = t181436.now();
{
Value n3_80398 = ({ const Value t181437 = element(G.NARROW_3314, q2_80397); !t181437.none() ? t181437 : Value(4.0); }); double off3_80399 = ((4.0 - num(n3_80398)) / 2.0);
for (Walk t181438(({ const Value t181439 = element(G.STROKES2_3313, q2_80397); truthy(t181439) ? t181439 : Value(array()); })); t181438.next();) { Value l_80400 = t181438.now();
{ double i_80401 = 1.0;
for (; ({ double t181441 = i_80401; less(Value(t181441), lengthOf(l_80400, SITE(119562)), 0); }); (i_80401 = (i_80401 + 1.0))) {
{
const Value t181442 = listOf(element(l_80400, (i_80401 - 1.0))); Value x02_80402 = element(t181442, 0.0); Value y02_80403 = element(t181442, 1.0); const Value t181443 = listOf(element(l_80400, i_80401)); Value x12_80404 = element(t181443, 0.0); Value y12_80405 = element(t181443, 1.0); double L3_80406 = ({ double t181444 = (num(x12_80404) - num(x02_80402)); Jhypot(t181444, (num(y12_80405) - num(y02_80403))); }); double tx_80407 = (((num(x12_80404) - num(x02_80402)) / L3_80406) * w_80392); double ty_80408 = (((num(y12_80405) - num(y02_80403)) / L3_80406) * w_80392); Value a2_80409 = listed({Value(({ double t181445 = u0_80393; (t181445 + ((num(x02_80402) - off3_80399) * e_80390)); })), Value((num(y02_80403) * e_80390))}); Value b_80410 = listed({Value(({ double t181446 = u0_80393; (t181446 + ((num(x12_80404) - off3_80399) * e_80390)); })), Value((num(y12_80405) * e_80390))});
(void)({ const Value t181447 = self; ({ const Value t181448[] = {listed({({ double t181449 = ((num(element(a2_80409, 0.0)) - tx_80407) - ty_80408); f13328(Value(t181449), Value(((num(element(a2_80409, 1.0)) - ty_80408) + tx_80407)), across2_80386, X_80381, y_80382, d_80383, S37_80389); }), ({ double t181450 = (num(add(element(b_80410, 0.0), Value(tx_80407))) - ty_80408); f13328(Value(t181450), add(add(element(b_80410, 1.0), Value(ty_80408)), Value(tx_80407)), across2_80386, X_80381, y_80382, d_80383, S37_80389); }), ({ Value t181451 = add(add(element(b_80410, 0.0), Value(tx_80407)), Value(ty_80408)); f13328(t181451, Value((num(add(element(b_80410, 1.0), Value(ty_80408))) - tx_80407)), across2_80386, X_80381, y_80382, d_80383, S37_80389); }), ({ double t181452 = ((num(element(a2_80409, 0.0)) - tx_80407) + ty_80408); f13328(Value(t181452), Value(((num(element(a2_80409, 1.0)) - ty_80408) - tx_80407)), across2_80386, X_80381, y_80382, d_80383, S37_80389); })}), c2_80385, k_80388}; invoke(t181447, NM(644), SITE(119563), t181448, uint32_t(3)); }); });
}
} }
}
(void)(u0_80393 = ({ double t181453 = u0_80393; (t181453 + (num(add(n3_80398, Value(1.4))) * e_80390)); }));
}
}
return undefined;
}
// africa 105467
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81332 = c[0]; 
return ({ Arr* t183871 = array(2); spread(t183871, (truthy(get(R3_81332, NM(1551), SITE(120771))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t183871, (truthy(get(R3_81332, NM(1570), SITE(120772))) ? G.FARS_3367 : Value(array()))); Value{t183871}; });
}
// function 105817
Value w13531(const Call& c) { (void)c;   const Value s2_81570 = c.fn->held_()[0];  Value h4_81573 = c[0]; 
return Value((less(s2_81570, add(get(h4_81573, NM(95), SITE(121146)), Value(3.0)), 1) && less(s2_81570, Value((num(get(h4_81573, NM(96), SITE(121147))) - 1.0)), 0)));
}
// pond 106539
Value w13726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82563 = c[0]; Value h4_82564 = c[1]; Value Q2_82565 = c[2]; Value l_82566 = c[3]; const Value t185729 = c[4]; needObject(t185729); Value X_82567 = get(t185729, NM(83), SITE(121936)); Value z_82568 = get(t185729, NM(108), SITE(121937)); Value wd_82569 = get(t185729, NM(4), SITE(121938)); Value a2_82570 = c[5]; Value b_82571 = c[6]; 
Value s2_82572 = ({ const Value t185730 = Q2_82565; ({ const Value t185731[] = {X_82567}; invoke(t185730, NM(77), SITE(121939), t185731, uint32_t(1)); }); }); const Value t185732 = k_82563; needObject(t185732); Value L3_82573 = get(t185732, NM(171), SITE(121940)); Value F6_82574 = get(t185732, NM(283), SITE(121941)); Value pt_82575 = get(t185732, NM(3137), SITE(121942));
if ((less(s2_82572, a2_82570, 0) || less(s2_82572, b_82571, 3))) {
return undefined;
}
Value f3_82576 = ({ const Value t185733[] = {s2_82572}; call(F6_82574, undefined, t185733, uint32_t(1)); }); Value o_82577 = ({ const Value t185734 = self; ({ const Value t185735[] = {get(Q2_82565, NM(84), SITE(121943)), f3_82576, z_82568}; invoke(t185734, NM(394), SITE(121944), t185735, uint32_t(3)); }); });
{ double e_82583 = 0.0;
for (; (e_82583 < 28.0); (e_82583 = (e_82583 + 1.0))) {
{
double p_82584 = ((e_82583 / 28.0) * 6.2832); double q2_82585 = (((e_82583 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t185737 = L3_82573; ({ const Value t185738[] = {f13727(p_82584, 1.0, pt_82575, f3_82576, o_82577, wd_82569), f13727(q2_82585, 1.0, pt_82575, f3_82576, o_82577, wd_82569), f13727(0.0, 0.0, pt_82575, f3_82576, o_82577, wd_82569), f13727(0.0, 0.0, pt_82575, f3_82576, o_82577, wd_82569), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_82584) * 90.0)), Value((std::sin(p_82584) * 30.0))}), listed({Value((std::cos(q2_82585) * 90.0)), Value((std::sin(q2_82585) * 30.0))})}; invoke(t185737, NM(1626), SITE(121945), t185738, uint32_t(8)); }); });
(void)({ const Value t185739 = L3_82573; ({ const Value t185740[] = {f13727(p_82584, 1.0, pt_82575, f3_82576, o_82577, wd_82569), f13727(q2_82585, 1.0, pt_82575, f3_82576, o_82577, wd_82569), f13727(q2_82585, 1.04, pt_82575, f3_82576, o_82577, wd_82569), f13727(p_82584, 1.04, pt_82575, f3_82576, o_82577, wd_82569), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t185739, NM(1626), SITE(121946), t185740, uint32_t(6)); }); });
}
} }
return undefined;
}
// far 106669
Value w13748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82682 = c[0]; 
Value a2_82683 = ({ const Value t185901 = get(get(self, NM(554), SITE(122091)), NM(95), SITE(122092)); !t185901.none() ? t185901 : get(get(self, NM(554), SITE(122093)), NM(77), SITE(122094)); }); Value b_82684 = ({ const Value t185902 = get(get(self, NM(554), SITE(122095)), NM(96), SITE(122096)); !t185902.none() ? t185902 : get(get(self, NM(554), SITE(122097)), NM(75), SITE(122098)); });
return Value((less(s2_82682, a2_82683, 0) ? (num(a2_82683) - num(s2_82682)) : (less(s2_82682, b_82684, 1) ? (num(s2_82682) - num(b_82684)) : 0.0)));
}
// here3 106941
bool f13788(Value s2_82900, double a2_82870, double b_82871) { 
return (less(s2_82900, Value(a2_82870), 3) && less(s2_82900, Value(b_82871), 0));
}
// function 107519
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83058 = c[0]; Value b_83059 = c[1]; 
return Value(({ Value t186516 = ({ const Value t186514[] = {a2_83058}; call(G.lum_3409, undefined, t186514, uint32_t(1)); }); (num(t186516) - num(({ const Value t186515[] = {b_83059}; call(G.lum_3409, undefined, t186515, uint32_t(1)); }))); }));
}
// flow 108771
Value w13889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83190 = c[0]; Value rate_83191 = c[1]; Value dt_83192 = c[2]; 
Value a2_83193 = get(self, NM(2718), SITE(122847));
(void)({ const Value t186730 = a2_83193; const Value t186731 = n3_83190; const Value t186732 = element(t186730, t186731); const Value t186733 = add(t186732, Value((num(rate_83191) * num(dt_83192)))); put(t186730, t186731, t186733); t186733; });
double k_83194 = double(i32(num(element(a2_83193, n3_83190))) | i32(0.0));
(void)({ const Value t186734 = a2_83193; const Value t186735 = n3_83190; const Value t186736 = element(t186734, t186735); const double t186737 = (num(t186736) - k_83194); put(t186734, t186735, Value(t186737)); t186737; });
return Value(Jmin(k_83194, 6.0));
}
// mark 108810
Value w13892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83215 = c[0]; Value x_83216 = c[1]; Value dark5_83217 = c[2]; Value kind3_83218 = c[3]; 
Value M7_83219 = get(self, NM(1302), SITE(122859)); Value A3_83220 = get(self, NM(1385), SITE(122860)); Value z_83221 = get(self, NM(108), SITE(122861)); bool on13_83222 = (less(n3_83215, Value(0.0), 3) && ({ Value t186770 = element(M7_83219, ((num(n3_83215) * 4.0) + 3.0)); equal(t186770, add(kind3_83218, Value(1.0))); })); bool k_83223 = (std::fabs((num(z_83221) - num(element(A3_83220, ((num(n3_83215) * 2.0) + 1.0))))) < 0.8);
if (((((on13_83222 && (std::fabs((num(element(M7_83219, ((num(n3_83215) * 4.0) + 2.0))) - num(dark5_83217))) < 0.12)) && less(x_83216, Value((num(element(M7_83219, ((num(n3_83215) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_83216) - num(element(M7_83219, ((num(n3_83215) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_83221) - num(element(A3_83220, (num(n3_83215) * 2.0))))) < 0.12))) {
{
if (less(x_83216, element(M7_83219, ((num(n3_83215) * 4.0) + 1.0)), 1)) {
(void)({ const Value t186771 = z_83221; put(A3_83220, Value(((num(n3_83215) * 2.0) + 1.0)), t186771); t186771; });
}
(void)({ double t186773 = ((num(n3_83215) * 4.0) + 1.0); ({ const double t186772 = Jmax(num(element(M7_83219, ((num(n3_83215) * 4.0) + 1.0))), num(x_83216)); put(M7_83219, Value(t186773), Value(t186772)); t186772; }); });
return n3_83215;
}
}
bool go4_83224 = ((on13_83222 && k_83223) && ((num(x_83216) - num(element(M7_83219, ((num(n3_83215) * 4.0) + 1.0)))) < 6.0)); Value from3_83225 = (go4_83224 ? element(M7_83219, ((num(n3_83215) * 4.0) + 1.0)) : Value((num(x_83216) - 0.12))); Value was_83226 = (go4_83224 ? element(A3_83220, ((num(n3_83215) * 2.0) + 1.0)) : z_83221);
(void)(n3_83215 = get(self, NM(1), SITE(122862)));
(void)({ const double t186775 = ({ Value t186774 = add(get(self, NM(1), SITE(122863)), Value(1.0)); Jmod(num(t186774), G.NM3_3474); }); set(self, NM(1), Value(t186775), SITE(122864)); t186775; });
(void)({ const Value t186776 = from3_83225; put(M7_83219, Value((num(n3_83215) * 4.0)), t186776); t186776; });
(void)({ const Value t186777 = x_83216; put(M7_83219, Value(((num(n3_83215) * 4.0) + 1.0)), t186777); t186777; });
(void)({ const Value t186778 = dark5_83217; put(M7_83219, Value(((num(n3_83215) * 4.0) + 2.0)), t186778); t186778; });
(void)({ double t186780 = ((num(n3_83215) * 4.0) + 3.0); ({ const Value t186779 = add(kind3_83218, Value(1.0)); put(M7_83219, Value(t186780), t186779); t186779; }); });
(void)({ const Value t186781 = was_83226; put(A3_83220, Value((num(n3_83215) * 2.0)), t186781); t186781; });
(void)({ const Value t186782 = z_83221; put(A3_83220, Value(((num(n3_83215) * 2.0) + 1.0)), t186782); t186782; });
return n3_83215;
}
// function 110185
Value w13930(const Call& c) { (void)c;   const double mid5_83376 = num(c.fn->held_()[0]);  Value K_83379 = c[0]; 
return f3441(K_83379, mid5_83376, 1700.0);
}
// a2 110527
double f13956(Value q2_83461, Value l_83458, Value X_83455, Value H6_83459) { 
return ({ Value t187531 = ({ const Value t187528 = l_83458; ({ const Value t187529[] = {X_83455, q2_83461}; invoke(t187528, NM(53), SITE(123419), t187529, uint32_t(2)); }); }); Jmin(num(t187531), num(({ Value t187530 = add(H6_83459, Value(5.0)); add(t187530, Value(((num(q2_83461) - 45.0) * 1.05))); }))); });
}
// function 110738
Value w14003(const Call& c) { (void)c;     Value g_83716 = c[0]; 
return Value(less(get(g_83716, NM(108), SITE(124087)), Value(420.0), 2));
}
// function 110944
Value w14041(const Call& c) { (void)c;   const Value X2_83876 = c.fn->held_()[0]; const Value r_83877 = c.fn->held_()[1];  Value q2_83881 = c[0]; 
return Value(({ double t188394 = std::fabs((num(X2_83876) - num(get(q2_83881, NM(77), SITE(124255))))); less(Value(t188394), add(Value(60.0), r_83877), 0); }));
}
// U2 111078
Value f14072(Value q2_84005, Box* h4_83991) { 
return listed({element(q2_84005, 0.0), ({ Value t188564 = element(q2_84005, 1.0); add(t188564, h4_83991->v); }), element(q2_84005, 2.0)});
}
// W8 111109
Value f14079(double a2_84057, double b2_84058, double y02_84059, double y12_84060, Value c3_84061, Value col_84050, Value L3_84009, Value R02_84021, Value p_84047) { if (missing(c3_84061)) c3_84061 = col_84050; 
return ({ const Value t188808 = L3_84009; ({ const Value t188809[] = {({ const Value t188810[] = {p_84047, Value(a2_84057), Value(y02_84059)}; call(R02_84021, undefined, t188810, uint32_t(3)); }), ({ const Value t188811[] = {p_84047, Value(b2_84058), Value(y02_84059)}; call(R02_84021, undefined, t188811, uint32_t(3)); }), ({ const Value t188812[] = {p_84047, Value(b2_84058), Value(y12_84060)}; call(R02_84021, undefined, t188812, uint32_t(3)); }), ({ const Value t188813[] = {p_84047, Value(a2_84057), Value(y12_84060)}; call(R02_84021, undefined, t188813, uint32_t(3)); }), c3_84061, Value(3.0)}; invoke(t188808, NM(1626), SITE(124589), t188809, uint32_t(6)); }); });
}
// function 111226
Value w14101(const Call& c) { (void)c;   const Value d_84164 = c.fn->held_()[0]; const Value s2_84163 = c.fn->held_()[1];  Value g_84166 = c[0]; 
return Value((less(d_84164, Value(0.0), 0) ? (({ Value t189006 = get(g_84166, NM(96), SITE(124738)); less(t189006, Value((num(s2_84163) - 32.0)), 1); }) && less(get(g_84166, NM(95), SITE(124739)), s2_84163, 0)) : (({ Value t189007 = get(g_84166, NM(95), SITE(124740)); less(t189007, add(s2_84163, Value(32.0)), 0); }) && less(get(g_84166, NM(96), SITE(124741)), s2_84163, 1))));
}
// function 111586
Value w14167(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84525 = c.fn->held_()[0];  Value p2_84575 = c[0]; Value o_84576 = c[1]; Value X_84577 = c[2]; 
return ({ const Value t189961 = self; ({ const Value t189962[] = {p2_84575, get(i_84525, NM(84), SITE(125832)), Value(std::fabs(num(o_84576))), X_84577}; invoke(t189961, NM(1166), SITE(125833), t189962, uint32_t(4)); }); });
}
// function 111586
Value w14168(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_84525 = c.fn->held_()[0]; const Value H7_84572 = c.fn->held_()[1];  Value x_84578 = c[0]; 
return Value((num(({ const Value t189963 = get(self, NM(3095), SITE(125834)); ({ const Value t189964[] = {add(get(i_84525, NM(1777), SITE(125835)), x_84578), get(i_84525, NM(108), SITE(125836))}; invoke(t189963, NM(53), SITE(125837), t189964, uint32_t(2)); }); })) - num(H7_84572)));
}
// norm2 113867
Value w14304(const Call& c) { (void)c;     Value v_85406 = c[0]; 
double g_85407 = num(({ const Value t191622 = ({ const Value t191620 = global(NM(14), SITE(127485)); ({ Arr* t191621 = array(1); spread(t191621, v_85406); const Value t191621r = invoke(t191620, NM(1725), SITE(127486), t191621->a, uint32_t(t191621->n)); keep(t191621); t191621r; }); }); truthy(t191622) ? t191622 : Value(1.0); }));
return ({ const Value t191623 = v_85406; ({ const Value t191624[] = {Value(function(w14305, "", 1, {Value(g_85407)}, 2))}; invoke(t191623, NM(16), SITE(127487), t191624, uint32_t(1)); }); });
}
// nose 116069
Value w14483(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85865 = c[0]; 
(void)({ Value t193916 = ({ const Value t193915[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3627, undefined, t193915, uint32_t(4)); }); f4565(P14_85865, t193916, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193917 = P14_85865; ({ const Value t193918[] = {TX(1857), ({ const Value t193919[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3627, undefined, t193919, uint32_t(4)); })}; invoke(t193917, NM(257), SITE(128132), t193918, uint32_t(2)); }); });
Value d_85866 = ({ const Value t193920[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t193920, uint32_t(7)); });
(void)({ const Value t193921[] = {P14_85865, d_85866, Value(62.0), Value(80.0)}; call(G.hole2_3653, undefined, t193921, uint32_t(4)); });
(void)({ const Value t193922[] = {P14_85865, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2549), Value(0.75), Value(1.4)}; call(G.slats_3652, undefined, t193922, uint32_t(9)); });
(void)({ const Value t193923 = P14_85865; ({ const Value t193924[] = {d_85866, Value(1.1), TX(1423), Value(0.8)}; invoke(t193923, NM(183), SITE(128133), t193924, uint32_t(4)); }); });
(void)({ const Value t193925[] = {P14_85865, ({ const Value t193926[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3630, undefined, t193926, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3653, undefined, t193925, uint32_t(4)); });
(void)({ const Value t193927 = P14_85865; ({ const Value t193928[] = {({ const Value t193929[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3628, undefined, t193929, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193927, NM(181), SITE(128134), t193928, uint32_t(2)); }); });
(void)({ const Value t193930 = P14_85865; ({ const Value t193931[] = {({ const Value t193932[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3628, undefined, t193932, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t193930, NM(181), SITE(128135), t193931, uint32_t(3)); }); });
(void)f4587(P14_85865);
(void)({ const Value t193933[] = {P14_85865, Value(44.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t193933, uint32_t(5)); });
return undefined;
}
// lid 116785
Value w14534(const Call& c) { (void)c;     Value P14_85996 = c[0]; 
for (Walk t194519(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t194519.next();) { const Value t194520 = listOf(t194519.now()); Value a2_85997 = element(t194520, 0.0); Value b_85998 = element(t194520, 1.0);
{
(void)({ const Value t194521 = P14_85996; ({ const Value t194522[] = {glue({TX(9004), add(a2_85997, Value(9.0)), TX(9005), Value((num(a2_85997) - 6.0)), TX(9006), add(a2_85997, Value(20.0)), TX(9007), add(b_85998, Value(3.0))}), Value(6.0), TX(2562), Value(0.85)}; invoke(t194521, NM(183), SITE(128315), t194522, uint32_t(4)); }); });
(void)({ const Value t194523 = P14_85996; ({ const Value t194524[] = {glue({TX(9004), add(a2_85997, Value(6.0)), TX(9005), Value((num(a2_85997) - 9.0)), TX(9006), add(a2_85997, Value(17.0)), TX(9007), b_85998}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194523, NM(183), SITE(128316), t194524, uint32_t(4)); }); });
}
}
return undefined;
}
// face 117074
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86060 = c[0]; 
(void)({ const Value t194810 = P14_86060; ({ const Value t194811[] = {({ const Value t194812[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3628, undefined, t194812, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194810, NM(181), SITE(128410), t194811, uint32_t(3)); }); });
return undefined;
}
// nose 117275
Value w14578(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86108 = c[0]; 
(void)({ const Value t195053 = P14_86108; ({ const Value t195054[] = {({ const Value t195055[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3628, undefined, t195055, uint32_t(5)); }), TX(1596)}; invoke(t195053, NM(96), SITE(128481), t195054, uint32_t(2)); }); });
(void)({ const Value t195056[] = {P14_86108, Value(60.0), Value(60.0)}; call(G.drawbar_3724, undefined, t195056, uint32_t(3)); });
return undefined;
}
// function 117396
Value w14587(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86124 = c.fn->held_()[0];   
return ({ const Value t195223 = P14_86124; ({ const Value t195224[] = {({ const Value t195225[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3627, undefined, t195225, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t195223, NM(96), SITE(128536), t195224, uint32_t(3)); }); });
}
// back 118436
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86336 = c[0]; 
(void)({ const Value t196501[] = {P14_86336, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3750, undefined, t196501, uint32_t(5)); });
Value d_86337 = ({ const Value t196502[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3628, undefined, t196502, uint32_t(5)); });
(void)({ const Value t196503 = P14_86336; ({ const Value t196504[] = {d_86337, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t196503, NM(181), SITE(128970), t196504, uint32_t(2)); }); });
(void)({ const Value t196505 = P14_86336; ({ const Value t196506[] = {d_86337, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196505, NM(236), SITE(128971), t196506, uint32_t(4)); }); });
(void)({ const Value t196507 = P14_86336; ({ const Value t196508[] = {d_86337, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t196507, NM(183), SITE(128972), t196508, uint32_t(4)); }); });
(void)({ const Value t196509 = P14_86336; ({ const Value t196510[] = {({ const Value t196511[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3628, undefined, t196511, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.5)}; invoke(t196509, NM(183), SITE(128973), t196510, uint32_t(4)); }); });
(void)({ const Value t196512[] = {P14_86336, ({ const Value t196513[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3629, undefined, t196513, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_3671, undefined, t196512, uint32_t(5)); });
(void)({ const Value t196514 = P14_86336; ({ const Value t196515[] = {({ const Value t196516[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3629, undefined, t196516, uint32_t(3)); }), Value(3.0), TX(2531), Value(1.0)}; invoke(t196514, NM(183), SITE(128974), t196515, uint32_t(4)); }); });
(void)({ const Value t196517 = P14_86336; ({ const Value t196518[] = {TX(9129), Value(2.0), TX(2531), Value(1.0)}; invoke(t196517, NM(183), SITE(128975), t196518, uint32_t(4)); }); });
(void)({ const Value t196519 = P14_86336; ({ const Value t196520[] = {({ const Value t196521[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3629, undefined, t196521, uint32_t(3)); }), TX(2531)}; invoke(t196519, NM(96), SITE(128976), t196520, uint32_t(2)); }); });
(void)({ const Value t196522 = P14_86336; ({ const Value t196523[] = {({ const Value t196524[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3629, undefined, t196524, uint32_t(3)); }), TX(2531)}; invoke(t196522, NM(96), SITE(128977), t196523, uint32_t(2)); }); });
(void)({ const Value t196525[] = {P14_86336, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3672, undefined, t196525, uint32_t(6)); });
(void)({ const Value t196526[] = {P14_86336, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9130), Value(false), Value(2.0)}; call(G.lam_6673, undefined, t196526, uint32_t(5)); });
(void)({ const Value t196527[] = {P14_86336, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_3691, undefined, t196527, uint32_t(6)); });
(void)({ const Value t196528 = P14_86336; ({ const Value t196529[] = {({ const Value t196530[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3628, undefined, t196530, uint32_t(5)); }), TX(2532), Value(0.7)}; invoke(t196528, NM(181), SITE(128978), t196529, uint32_t(3)); }); });
(void)({ const Value t196531 = P14_86336; ({ const Value t196532[] = {({ const Value t196533[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3628, undefined, t196533, uint32_t(5)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t196531, NM(183), SITE(128979), t196532, uint32_t(4)); }); });
return undefined;
}
// bonnet 119829
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86649 = c[0]; 
Value d_86650 = ({ const Value t198911[] = {TX(9594)}; call(G.s_3757, undefined, t198911, uint32_t(1)); });
(void)({ const Value t198912 = P14_86649; ({ const Value t198913[] = {d_86650}; invoke(t198912, NM(181), SITE(129760), t198913, uint32_t(1)); }); });
(void)({ const Value t198914 = P14_86649; ({ const Value t198915[] = {d_86650, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198914, NM(236), SITE(129761), t198915, uint32_t(4)); }); });
return undefined;
}
// curve2 121104
Value w14781(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86979 = c[0]; Value shut3_86980 = c[1]; 
Value n3_86981 = lengthOf(a2_86979, SITE(130674));

Value d_86985 = glue({TX(1643), ({ const Value t201480[] = {element(element(a2_86979, 0.0), 0.0)}; call(G.R_3778, undefined, t201480, uint32_t(1)); }), TX(1), ({ const Value t201481[] = {element(element(a2_86979, 0.0), 1.0)}; call(G.R_3778, undefined, t201481, uint32_t(1)); })});
{ double i_86994 = 0.0;
for (; ({ double t201483 = i_86994; less(Value(t201483), (truthy(shut3_86980) ? n3_86981 : Value((num(n3_86981) - 1.0))), 0); }); (i_86994 = (i_86994 + 1.0))) {
{
Value p_86995 = f14782(Value(i_86994), shut3_86980, a2_86979, n3_86981); Value q2_86996 = f14782(Value((i_86994 + 1.0)), shut3_86980, a2_86979, n3_86981); double l_86997 = (f14783(p_86995, q2_86996) / 3.0); Value s2_86998 = f14784(Value(i_86994), shut3_86980, n3_86981, a2_86979); Value t_86999 = f14784(({ const double t201484 = Jmod((i_86994 + 1.0), num(n3_86981)); truthy(t201484) ? Value(t201484) : (truthy(shut3_86980) ? Value(0.0) : n3_86981); }), shut3_86980, n3_86981, a2_86979);
Value c2_87000 = (truthy(s2_86998) ? listed({({ Value t201485 = element(p_86995, 0.0); add(t201485, Value((num(element(s2_86998, 0.0)) * l_86997))); }), ({ Value t201486 = element(p_86995, 1.0); add(t201486, Value((num(element(s2_86998, 1.0)) * l_86997))); })}) : listed({({ Value t201488 = element(p_86995, 0.0); add(t201488, Value((({ Value t201487 = element(q2_86996, 0.0); (num(t201487) - num(element(p_86995, 0.0))); }) / 3.0))); }), ({ Value t201490 = element(p_86995, 1.0); add(t201490, Value((({ Value t201489 = element(q2_86996, 1.0); (num(t201489) - num(element(p_86995, 1.0))); }) / 3.0))); })})); Value e_87001 = (truthy(t_86999) ? listed({Value(({ Value t201491 = element(q2_86996, 0.0); (num(t201491) - (num(element(t_86999, 0.0)) * l_86997)); })), Value(({ Value t201492 = element(q2_86996, 1.0); (num(t201492) - (num(element(t_86999, 1.0)) * l_86997)); }))}) : listed({Value(({ Value t201494 = element(q2_86996, 0.0); (num(t201494) - (({ Value t201493 = element(q2_86996, 0.0); (num(t201493) - num(element(p_86995, 0.0))); }) / 3.0)); })), Value(({ Value t201496 = element(q2_86996, 1.0); (num(t201496) - (({ Value t201495 = element(q2_86996, 1.0); (num(t201495) - num(element(p_86995, 1.0))); }) / 3.0)); }))}));
(void)(d_86985 = ({ Value t201506 = d_86985; add(t201506, (truthy(({ const Value t201505 = element(p_86995, 2.0); !truthy(t201505) ? t201505 : element(q2_86996, 2.0); })) ? glue({TX(2502), ({ const Value t201497[] = {element(q2_86996, 0.0)}; call(G.R_3778, undefined, t201497, uint32_t(1)); }), TX(1), ({ const Value t201498[] = {element(q2_86996, 1.0)}; call(G.R_3778, undefined, t201498, uint32_t(1)); })}) : glue({TX(2526), ({ const Value t201499[] = {element(c2_87000, 0.0)}; call(G.R_3778, undefined, t201499, uint32_t(1)); }), TX(1), ({ const Value t201500[] = {element(c2_87000, 1.0)}; call(G.R_3778, undefined, t201500, uint32_t(1)); }), TX(197), ({ const Value t201501[] = {element(e_87001, 0.0)}; call(G.R_3778, undefined, t201501, uint32_t(1)); }), TX(1), ({ const Value t201502[] = {element(e_87001, 1.0)}; call(G.R_3778, undefined, t201502, uint32_t(1)); }), TX(197), ({ const Value t201503[] = {element(q2_86996, 0.0)}; call(G.R_3778, undefined, t201503, uint32_t(1)); }), TX(1), ({ const Value t201504[] = {element(q2_86996, 1.0)}; call(G.R_3778, undefined, t201504, uint32_t(1)); })}))); }));
}
} }
return ({ Value t201507 = d_86985; add(t201507, (truthy(shut3_86980) ? TX(2503) : TX(2))); });
}
// vent4 123565
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87609 = c[0]; Value x_87610 = c[1]; Value y_87611 = c[2]; Value r_87612 = c[3]; Value t206406 = c[4]; if (t206406.undef()) t206406 = TX(2510); Value rim4_87613 = t206406; 
(void)({ const Value t206407 = P14_87609; ({ const Value t206408[] = {({ const Value t206409[] = {x_87610, y_87611, r_87612}; call(G.ell_3835, undefined, t206409, uint32_t(3)); }), TX(1424)}; invoke(t206407, NM(181), SITE(132301), t206408, uint32_t(2)); }); });
(void)({ const Value t206410 = P14_87609; ({ const Value t206411[] = {({ const Value t206412[] = {x_87610, y_87611, r_87612}; call(G.ell_3835, undefined, t206412, uint32_t(3)); }), Value(1.0), rim4_87613, Value(1.0)}; invoke(t206410, NM(183), SITE(132302), t206411, uint32_t(4)); }); });
for (Walk t206413(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t206413.next();) { Value q2_87614 = t206413.now();
(void)({ const Value t206414 = P14_87609; ({ const Value t206415[] = {glue({TX(1643), Value(((num(x_87610) - (num(r_87612) * std::sqrt((1.0 - (num(q2_87614) * num(q2_87614)))))) + 0.8)), TX(1), add(y_87611, Value((num(q2_87614) * num(r_87612)))), TX(2502), Value((num(add(x_87610, Value((num(r_87612) * std::sqrt((1.0 - (num(q2_87614) * num(q2_87614)))))))) - 0.8)), TX(1), add(y_87611, Value((num(q2_87614) * num(r_87612))))}), Value(0.6), TX(2532), Value(0.6)}; invoke(t206414, NM(183), SITE(132303), t206415, uint32_t(4)); }); });
}
(void)({ const Value t206416 = P14_87609; ({ const Value t206417[] = {glue({TX(1643), x_87610, TX(1), Value(((num(y_87611) - num(r_87612)) + 1.0)), TX(2507), Value(((2.0 * num(r_87612)) - 2.0))}), Value(0.6), TX(2532), Value(0.6)}; invoke(t206416, NM(183), SITE(132304), t206417, uint32_t(4)); }); });
return undefined;
}
// dash 124365
Value w14931(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87757 = c[0]; 
(void)({ const Value t207743 = P14_87757; ({ const Value t207744[] = {TX(11262), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t207743, NM(181), SITE(132843), t207744, uint32_t(2)); }); });
(void)({ const Value t207745 = P14_87757; ({ const Value t207746[] = {TX(11263), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t207745, NM(236), SITE(132844), t207746, uint32_t(4)); }); });
Value A3_87758 = TX(11264); Value M7_87759 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t207747 = P14_87757; ({ const Value t207748[] = {A3_87758, Value((-36.0)), Value((-18.0)), M7_87759}; invoke(t207747, NM(236), SITE(132845), t207748, uint32_t(4)); }); });
(void)({ const Value t207749 = P14_87757; ({ const Value t207750[] = {A3_87758, Value(0.6), TX(2549), Value(0.8)}; invoke(t207749, NM(183), SITE(132846), t207750, uint32_t(4)); }); });
(void)({ const Value t207751[] = {P14_87757, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2549)}; call(G.slats2_3862, undefined, t207751, uint32_t(7)); });
(void)({ const Value t207752 = P14_87757; ({ const Value t207753[] = {TX(11265), Value((-35.0)), Value((-20.0)), M7_87759}; invoke(t207752, NM(236), SITE(132847), t207753, uint32_t(4)); }); });
(void)({ const Value t207754 = P14_87757; ({ const Value t207755[] = {TX(11266), Value(0.6), TX(2549), Value(0.7)}; invoke(t207754, NM(183), SITE(132848), t207755, uint32_t(4)); }); });
(void)({ const Value t207756 = P14_87757; ({ const Value t207757[] = {TX(11267), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t207756, NM(181), SITE(132849), t207757, uint32_t(2)); }); });
(void)({ const Value t207758 = P14_87757; ({ const Value t207759[] = {TX(11268), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207758, NM(181), SITE(132850), t207759, uint32_t(2)); }); });
(void)({ const Value t207760 = P14_87757; ({ const Value t207761[] = {TX(11269), Value(0.7), TX(2549), Value(0.7)}; invoke(t207760, NM(183), SITE(132851), t207761, uint32_t(4)); }); });
(void)({ const Value t207762 = P14_87757; ({ const Value t207763[] = {({ const Value t207764[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_3836, undefined, t207764, uint32_t(5)); }), TX(1424)}; invoke(t207762, NM(181), SITE(132852), t207763, uint32_t(2)); }); });
(void)({ const Value t207765 = P14_87757; ({ const Value t207766[] = {({ const Value t207767[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t207767, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t207765, NM(181), SITE(132853), t207766, uint32_t(2)); }); });
for (Walk t207768(listed({Value(33.6), Value(48.4)})); t207768.next();) { Value x_87760 = t207768.now();
{
(void)({ const Value t207769 = P14_87757; ({ const Value t207770[] = {({ const Value t207771[] = {x_87760, Value((-35.6)), Value(1.7)}; call(G.ell_3835, undefined, t207771, uint32_t(3)); }), TX(2549)}; invoke(t207769, NM(181), SITE(132854), t207770, uint32_t(2)); }); });
(void)({ const Value t207772 = P14_87757; ({ const Value t207773[] = {({ const Value t207774[] = {x_87760, Value((-35.6)), Value(0.8)}; call(G.ell_3835, undefined, t207774, uint32_t(3)); }), TX(2532)}; invoke(t207772, NM(181), SITE(132855), t207773, uint32_t(2)); }); });
}
}
(void)({ const Value t207775 = P14_87757; ({ const Value t207776[] = {({ const Value t207777[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_3836, undefined, t207777, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207775, NM(181), SITE(132856), t207776, uint32_t(3)); }); });
{ double x_87761 = 34.6;
for (; (x_87761 < 48.0); (void)(x_87761 = (x_87761 + 1.6))) {
(void)({ const Value t207779 = P14_87757; ({ const Value t207780[] = {glue({TX(1643), Value(x_87761), TX(11270)}), Value(0.4), TX(2532), Value(0.6)}; invoke(t207779, NM(183), SITE(132857), t207780, uint32_t(4)); }); });
} }
(void)({ const Value t207781[] = {P14_87757, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3841, undefined, t207781, uint32_t(5)); });
return undefined;
}
// dash 124812
Value w14948(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87851 = c[0]; 
(void)({ const Value t208500 = P14_87851; ({ const Value t208501[] = {TX(11437), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t208500, NM(181), SITE(133151), t208501, uint32_t(2)); }); });
(void)({ const Value t208502 = P14_87851; ({ const Value t208503[] = {TX(11438), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t208502, NM(236), SITE(133152), t208503, uint32_t(4)); }); });
Value H6_87852 = TX(11439);
(void)({ const Value t208504 = P14_87851; ({ const Value t208505[] = {H6_87852, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208504, NM(181), SITE(133153), t208505, uint32_t(2)); }); });
(void)({ const Value t208506 = P14_87851; ({ const Value t208507[] = {H6_87852, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t208506, NM(236), SITE(133154), t208507, uint32_t(4)); }); });
(void)({ const Value t208508 = P14_87851; ({ const Value t208509[] = {H6_87852, Value(0.4), TX(1424), Value(0.7)}; invoke(t208508, NM(183), SITE(133155), t208509, uint32_t(4)); }); });
(void)({ const Value t208510 = P14_87851; ({ const Value t208511[] = {TX(11440), TX(1424)}; invoke(t208510, NM(181), SITE(133156), t208511, uint32_t(2)); }); });
(void)({ const Value t208512 = P14_87851; ({ const Value t208513[] = {TX(11441), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t208512, NM(183), SITE(133157), t208513, uint32_t(4)); }); });
(void)({ const Value t208514 = P14_87851; ({ const Value t208515[] = {({ const Value t208516[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3835, undefined, t208516, uint32_t(3)); }), TX(45)}; invoke(t208514, NM(181), SITE(133158), t208515, uint32_t(2)); }); });
(void)({ const Value t208517 = P14_87851; ({ const Value t208518[] = {({ const Value t208519[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3835, undefined, t208519, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208517, NM(183), SITE(133159), t208518, uint32_t(4)); }); });
for (Walk t208520(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t208520.next();) { const Value t208521 = listOf(t208520.now()); Value x_87853 = element(t208521, 0.0); Value y_87854 = element(t208521, 1.0); Value r_87855 = element(t208521, 2.0);
{
(void)({ const Value t208522 = P14_87851; ({ const Value t208523[] = {({ const Value t208524[] = {x_87853, y_87854, r_87855}; call(G.ell_3835, undefined, t208524, uint32_t(3)); }), TX(1424)}; invoke(t208522, NM(181), SITE(133160), t208523, uint32_t(2)); }); });
(void)({ const Value t208525 = P14_87851; ({ const Value t208526[] = {({ const Value t208527[] = {x_87853, y_87854, r_87855}; call(G.ell_3835, undefined, t208527, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.8)}; invoke(t208525, NM(183), SITE(133161), t208526, uint32_t(4)); }); });
(void)({ const Value t208528 = P14_87851; ({ const Value t208529[] = {glue({TX(1643), x_87853, TX(1), y_87854, TX(2507), Value((num(r_87855) - 0.5))}), Value(0.4), TX(2549), Value(0.7)}; invoke(t208528, NM(183), SITE(133162), t208529, uint32_t(4)); }); });
}
}
for (Walk t208530(listed({Value((-19.4)), Value((-21.4))})); t208530.next();) { Value y_87856 = t208530.now();
(void)({ const Value t208531 = P14_87851; ({ const Value t208532[] = {({ const Value t208533[] = {Value((-24.0)), y_87856, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_3836, undefined, t208533, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208531, NM(181), SITE(133163), t208532, uint32_t(3)); }); });
}
(void)({ const Value t208534[] = {P14_87851, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3862, undefined, t208534, uint32_t(6)); });
(void)({ const Value t208535 = P14_87851; ({ const Value t208536[] = {TX(11442), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t208535, NM(181), SITE(133164), t208536, uint32_t(2)); }); });
(void)({ const Value t208537 = P14_87851; ({ const Value t208538[] = {TX(11443), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t208537, NM(183), SITE(133165), t208538, uint32_t(4)); }); });
(void)({ const Value t208539[] = {P14_87851, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3862, undefined, t208539, uint32_t(6)); });
(void)({ const Value t208540[] = {P14_87851, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3862, undefined, t208540, uint32_t(6)); });
(void)({ const Value t208541 = P14_87851; ({ const Value t208542[] = {({ const Value t208543[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_3836, undefined, t208543, uint32_t(5)); }), TX(1424)}; invoke(t208541, NM(181), SITE(133166), t208542, uint32_t(2)); }); });
(void)({ const Value t208544 = P14_87851; ({ const Value t208545[] = {TX(11444), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t208544, NM(183), SITE(133167), t208545, uint32_t(4)); }); });
(void)({ const Value t208546 = P14_87851; ({ const Value t208547[] = {TX(11445), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t208546, NM(183), SITE(133168), t208547, uint32_t(4)); }); });
for (Walk t208548(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t208548.next();) { Value x_87857 = t208548.now();
(void)({ const Value t208549 = P14_87851; ({ const Value t208550[] = {({ const Value t208551[] = {x_87857, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_3836, undefined, t208551, uint32_t(5)); }), TX(2510)}; invoke(t208549, NM(181), SITE(133169), t208550, uint32_t(2)); }); });
}
(void)({ const Value t208552 = P14_87851; ({ const Value t208553[] = {({ const Value t208554[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3836, undefined, t208554, uint32_t(5)); }), TX(1424)}; invoke(t208552, NM(181), SITE(133170), t208553, uint32_t(2)); }); });
(void)({ const Value t208555 = P14_87851; ({ const Value t208556[] = {({ const Value t208557[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t208557, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t208555, NM(181), SITE(133171), t208556, uint32_t(3)); }); });
for (Walk t208558(listed({Value(36.0), Value(58.0)})); t208558.next();) { Value x_87858 = t208558.now();
(void)({ const Value t208559 = P14_87851; ({ const Value t208560[] = {({ const Value t208561[] = {x_87858, Value((-45.0)), Value(1.8)}; call(G.ell_3835, undefined, t208561, uint32_t(3)); }), TX(2510)}; invoke(t208559, NM(181), SITE(133172), t208560, uint32_t(2)); }); });
}
for (Walk t208562(listed({Value(36.0), Value(58.0)})); t208562.next();) { Value x_87859 = t208562.now();
(void)({ const Value t208563 = P14_87851; ({ const Value t208564[] = {({ const Value t208565[] = {x_87859, Value((-45.0)), Value(1.8)}; call(G.ell_3835, undefined, t208565, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.8)}; invoke(t208563, NM(183), SITE(133173), t208564, uint32_t(4)); }); });
}
(void)({ const Value t208566 = P14_87851; ({ const Value t208567[] = {({ const Value t208568[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3836, undefined, t208568, uint32_t(5)); }), TX(1424)}; invoke(t208566, NM(181), SITE(133174), t208567, uint32_t(2)); }); });
(void)({ const Value t208569 = P14_87851; ({ const Value t208570[] = {TX(11446), Value(0.6), TX(2532), Value(0.8)}; invoke(t208569, NM(183), SITE(133175), t208570, uint32_t(4)); }); });
(void)({ const Value t208571 = P14_87851; ({ const Value t208572[] = {TX(11447), Value(0.5), TX(1424), Value(0.6)}; invoke(t208571, NM(183), SITE(133176), t208572, uint32_t(4)); }); });
(void)({ const Value t208573[] = {P14_87851, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3841, undefined, t208573, uint32_t(5)); });
return undefined;
}
// dash 126228
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88251 = c[0]; 
(void)({ const Value t210988 = P14_88251; ({ const Value t210989[] = {TX(11911), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t210988, NM(181), SITE(134113), t210989, uint32_t(2)); }); });
Value s2_88252 = TX(11912);
(void)({ const Value t210990 = P14_88251; ({ const Value t210991[] = {s2_88252, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210990, NM(181), SITE(134114), t210991, uint32_t(2)); }); });
(void)({ const Value t210992 = P14_88251; ({ const Value t210993[] = {s2_88252, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t210992, NM(236), SITE(134115), t210993, uint32_t(4)); }); });
(void)({ const Value t210994 = P14_88251; ({ const Value t210995[] = {TX(11913), Value(0.5), TX(1424), Value(0.9)}; invoke(t210994, NM(183), SITE(134116), t210995, uint32_t(4)); }); });
(void)({ const Value t210996 = P14_88251; ({ const Value t210997[] = {({ const Value t210998[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3867, undefined, t210998, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t210996, NM(181), SITE(134117), t210997, uint32_t(2)); }); });
{ double x_88255 = (-64.0);
for (; (x_88255 < (-33.0)); (void)(x_88255 = (x_88255 + 1.6))) {
(void)({ const Value t211000 = P14_88251; ({ const Value t211001[] = {glue({TX(1643), Value(x_88255), TX(11914), Value(x_88255), TX(11915)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t211000, NM(183), SITE(134118), t211001, uint32_t(4)); }); });
} }
(void)({ const Value t211002 = P14_88251; ({ const Value t211003[] = {({ const Value t211004[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3867, undefined, t211004, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t211002, NM(181), SITE(134119), t211003, uint32_t(2)); }); });
{ double y_88256 = (-37.0);
for (; (y_88256 < (-30.6)); (void)(y_88256 = (y_88256 + 1.5))) {
(void)({ const Value t211006 = P14_88251; ({ const Value t211007[] = {glue({TX(11538), Value(y_88256), TX(11822), Value(y_88256)}), Value(0.35), TX(1424), Value(0.8)}; invoke(t211006, NM(183), SITE(134120), t211007, uint32_t(4)); }); });
} }
(void)({ const Value t211008 = P14_88251; ({ const Value t211009[] = {({ const Value t211010[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3867, undefined, t211010, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t211008, NM(181), SITE(134121), t211009, uint32_t(2)); }); });
(void)({ const Value t211011 = P14_88251; ({ const Value t211012[] = {({ const Value t211013[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3867, undefined, t211013, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t211011, NM(236), SITE(134122), t211012, uint32_t(4)); }); });
(void)({ const Value t211014 = P14_88251; ({ const Value t211015[] = {({ const Value t211016[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3867, undefined, t211016, uint32_t(5)); }), TX(1424)}; invoke(t211014, NM(181), SITE(134123), t211015, uint32_t(2)); }); });
Value t_88253 = TX(11916);
(void)({ const Value t211017 = P14_88251; ({ const Value t211018[] = {t_88253, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211017, NM(181), SITE(134124), t211018, uint32_t(2)); }); });
(void)({ const Value t211019 = P14_88251; ({ const Value t211020[] = {t_88253, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211019, NM(183), SITE(134125), t211020, uint32_t(4)); }); });
Value f3_88254 = TX(11917);
(void)({ const Value t211021 = P14_88251; ({ const Value t211022[] = {f3_88254, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t211021, NM(181), SITE(134126), t211022, uint32_t(2)); }); });
(void)({ const Value t211023 = P14_88251; ({ const Value t211024[] = {f3_88254, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211023, NM(236), SITE(134127), t211024, uint32_t(4)); }); });
(void)({ const Value t211025 = P14_88251; ({ const Value t211026[] = {f3_88254, Value(0.7), TX(2549), Value(0.9)}; invoke(t211025, NM(183), SITE(134128), t211026, uint32_t(4)); }); });
(void)({ const Value t211027 = P14_88251; ({ const Value t211028[] = {({ const Value t211029[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3867, undefined, t211029, uint32_t(5)); }), TX(1424)}; invoke(t211027, NM(181), SITE(134129), t211028, uint32_t(2)); }); });
for (Walk t211030(listed({Value(16.6), Value(18.6)})); t211030.next();) { Value x_88257 = t211030.now();
(void)({ const Value t211031 = P14_88251; ({ const Value t211032[] = {({ const Value t211033[] = {x_88257, Value((-27.6)), Value(0.7)}; call(G.el_3868, undefined, t211033, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t211031, NM(181), SITE(134130), t211032, uint32_t(2)); }); });
}
for (Walk t211034(listed({Value((-33.0)), Value((-36.8))})); t211034.next();) { Value y_88258 = t211034.now();
{
(void)({ const Value t211035 = P14_88251; ({ const Value t211036[] = {({ const Value t211037[] = {Value(15.9), y_88258, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3867, undefined, t211037, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211035, NM(181), SITE(134131), t211036, uint32_t(2)); }); });
(void)({ const Value t211038 = P14_88251; ({ const Value t211039[] = {({ const Value t211040[] = {Value(16.8), add(y_88258, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3867, undefined, t211040, uint32_t(5)); }), TX(2549)}; invoke(t211038, NM(181), SITE(134132), t211039, uint32_t(2)); }); });
}
}
(void)({ const Value t211041 = P14_88251; ({ const Value t211042[] = {({ const Value t211043[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3868, undefined, t211043, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t211041, NM(181), SITE(134133), t211042, uint32_t(2)); }); });
(void)({ const Value t211044 = P14_88251; ({ const Value t211045[] = {TX(11918), Value(1.2), TX(2531), Value(1.0)}; invoke(t211044, NM(183), SITE(134134), t211045, uint32_t(4)); }); });
(void)({ const Value t211046 = P14_88251; ({ const Value t211047[] = {({ const Value t211048[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3868, undefined, t211048, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t211046, NM(181), SITE(134135), t211047, uint32_t(2)); }); });
(void)({ const Value t211049 = P14_88251; ({ const Value t211050[] = {({ const Value t211051[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3868, undefined, t211051, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t211049, NM(181), SITE(134136), t211050, uint32_t(3)); }); });
(void)({ const Value t211052[] = {P14_88251, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3880, undefined, t211052, uint32_t(5)); });
return undefined;
}
// cut3 130448
Value f15184(double y_89381, Value pts3_89368) { 
Value c2_89382 = Value(array());
{ double i_89383 = 0.0;
for (; ({ double t218687 = i_89383; less(Value(t218687), lengthOf(pts3_89368, SITE(136979)), 0); }); (i_89383 = (i_89383 + 1.0))) {
{
Value a2_89384 = element(pts3_89368, i_89383); Value b_89385 = element(pts3_89368, ({ double t218688 = (i_89383 + 1.0); Jmod(t218688, num(lengthOf(pts3_89368, SITE(136980)))); }));
if (({ bool t218689 = less(element(a2_89384, 1.0), Value(y_89381), 2); !(t218689 == less(element(b_89385, 1.0), Value(y_89381), 2)); })) {
(void)({ const Value t218690 = c2_89382; ({ const Value t218691[] = {({ Value t218696 = element(a2_89384, 0.0); add(t218696, Value(({ double t218695 = ({ double t218693 = ({ Value t218692 = element(b_89385, 0.0); (num(t218692) - num(element(a2_89384, 0.0))); }); (t218693 * (y_89381 - num(element(a2_89384, 1.0)))); }); (t218695 / ({ Value t218694 = element(b_89385, 1.0); (num(t218694) - num(element(a2_89384, 1.0))); })); }))); })}; invoke(t218690, NM(2), SITE(136981), t218691, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_89382, SITE(136986)), Value(2.0), 0) ? null : listed({({ const Value t218697 = global(NM(14), SITE(136982)); ({ Arr* t218698 = array(1); spread(t218698, c2_89382); const Value t218698r = invoke(t218697, NM(287), SITE(136983), t218698->a, uint32_t(t218698->n)); keep(t218698); t218698r; }); }), ({ const Value t218699 = global(NM(14), SITE(136984)); ({ Arr* t218700 = array(1); spread(t218700, c2_89382); const Value t218700r = invoke(t218699, NM(288), SITE(136985), t218700->a, uint32_t(t218700->n)); keep(t218700); t218700r; }); })}));
}
// plain9 130498
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89439 = c[0]; Value L3_89440 = c[1]; Value X_89441 = c[2]; Value t218772 = c[3]; if (t218772.undef()) t218772 = Value(object()); Value o_89442 = t218772; 
const Value t218774 = listOf(({ const Value t218773[] = {P14_89439, L3_89440, X_89441, o_89442}; call(G.gap2_3956, undefined, t218773, uint32_t(4)); })); Value x_89443 = element(t218774, 0.0); Value y_89444 = element(t218774, 1.0); double a2_89445 = (num(x_89443) * num(({ const Value t218775 = get(o_89442, NM(2505), SITE(136992)); !t218775.none() ? t218775 : Value(0.66); }))); double b_89446 = (num(x_89443) * num(({ const Value t218776 = get(o_89442, NM(1716), SITE(136993)); !t218776.none() ? t218776 : Value(0.46); }))); Value q2_89447 = ({ const Value t218777 = get(o_89442, NM(224), SITE(136994)); !t218777.none() ? t218777 : Value(0.0); });
if (truthy(({ const Value t218778 = get(o_89442, NM(13), SITE(136995)); truthy(t218778) ? t218778 : get(get(P14_89439, NM(112), SITE(136996)), NM(381), SITE(136997)); }))) {
(void)({ const Value t218779[] = {P14_89439, ({ const Value t218780[] = {Value(a2_89445), q2_89447, Value(b_89446), Value((num(y_89444) - 2.0)), ({ const Value t218781 = get(o_89442, NM(3244), SITE(136998)); truthy(t218781) ? t218781 : Value(0.0); })}; call(G.between4_3967, undefined, t218780, uint32_t(5)); }), q2_89447, y_89444, ({ const Value t218782 = get(o_89442, NM(13), SITE(136999)); truthy(t218782) ? t218782 : Value(0.05); })}; call(G.raise_3959, undefined, t218779, uint32_t(5)); });
}
(void)({ const Value t218783[] = {P14_89439, ({ const Value t218784[] = {Value(a2_89445), q2_89447, Value(b_89446), Value((num(y_89444) - 2.0)), ({ const Value t218785 = get(o_89442, NM(3244), SITE(137000)); truthy(t218785) ? t218785 : Value(0.0); })}; call(G.two5_3965, undefined, t218784, uint32_t(5)); }), ({ const Value t218786 = get(o_89442, NM(181), SITE(137001)); !t218786.none() ? t218786 : Value(0.3); })}; call(G.fold_3958, undefined, t218783, uint32_t(3)); });
if (truthy(get(o_89442, NM(3245), SITE(137002)))) {
(void)({ const Value t218787[] = {P14_89439, Value((num(x_89443) * 0.42)), get(o_89442, NM(3245), SITE(137003))}; call(G.jets_3964, undefined, t218787, uint32_t(3)); });
}
return listed({x_89443, y_89444});
}
// at0 130795
Value f15232(Value l_89646, Value X_89639, Value L3_89638) { 
return ({ const Value t219286 = l_89646; ({ const Value t219287[] = {Value(function(w15233, "", 1, {X_89639, L3_89638}, 2))}; invoke(t219286, NM(16), SITE(137055), t219287, uint32_t(1)); }); });
}
// unit 131022
Value w15262(const Call& c) { (void)c;     Value v_89778 = c[0]; 
double g_89779 = num(({ const Value t219538 = ({ const Value t219536 = global(NM(14), SITE(137096)); ({ Arr* t219537 = array(1); spread(t219537, v_89778); const Value t219537r = invoke(t219536, NM(1725), SITE(137097), t219537->a, uint32_t(t219537->n)); keep(t219537); t219537r; }); }); truthy(t219538) ? t219538 : Value(1.0); }));
return ({ const Value t219539 = v_89778; ({ const Value t219540[] = {Value(function(w15263, "", 1, {Value(g_89779)}, 2))}; invoke(t219539, NM(16), SITE(137098), t219540, uint32_t(1)); }); });
}
// hex8 131263
Value w15314(const Call& c) { (void)c;     Value s2_90004 = c[0]; 
Value q2_90005 = ({ const Value t219852 = regex(TX(13382), "i"); ({ const Value t219853[] = {({ const Value t219854 = s2_90004; truthy(t219854) ? t219854 : TX(2); })}; invoke(t219852, NM(229), SITE(137253), t219853, uint32_t(1)); }); });
return (truthy(q2_90005) ? ({ const Value t219855 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t219856[] = {Value(function(w15315, "", 1, {q2_90005}, 2))}; invoke(t219855, NM(16), SITE(137254), t219856, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 131625
Value w15356(const Call& c) { (void)c;   const Value now4_90113 = c.fn->held_()[0];  const Value t220241 = listOf(c[0]); Value q2_90115 = element(t220241, 1.0); 
return ({ const Value t220242 = get(q2_90115, NM(531), SITE(137738)); !truthy(t220242) ? t220242 : Value(((num(now4_90113) - num(get(q2_90115, NM(1125), SITE(137739)))) > 4000.0)); });
}
// at14 133048
Value f15480(Value q2_90909, Value e_90903) { 
return listed({Value(({ Value t222219 = get(q2_90909, NM(7), SITE(139402)); (num(t222219) - num(element(e_90903, 0.0))); })), Value(({ Value t222220 = get(q2_90909, NM(8), SITE(139403)); (num(t222220) - num(element(e_90903, 1.0))); })), Value(({ Value t222221 = get(q2_90909, NM(108), SITE(139404)); (num(t222221) - num(element(e_90903, 2.0))); }))});
}
// function 133425
Value w15522(const Call& c) { (void)c;   const double day17_91163 = num(c.fn->held_()[0]);  Value v_91174 = c[0]; 
return Value((num(v_91174) * (0.62 + (0.38 * day17_91163))));
}
// slim3 133549
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value o_91250 = c[0]; 
return Value(less(({ const Value t223056[] = {o_91250}; call(G.halfOf_800, undefined, t223056, uint32_t(1)); }), Value(0.5), 0));
}
// function 133565
Value w15537(const Call& c) { (void)c;   const double X_91269 = num(c.fn->held_()[0]);  Value i_91270 = c[0]; 
return Value(((X_91269 > (num(get(i_91270, NM(77), SITE(140231))) - 4.0)) && less(Value(X_91269), add(get(i_91270, NM(75), SITE(140232)), Value(4.0)), 0)));
}
// door 135304
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92239 = c[0]; 
(void)({ const Value t225770 = D9_92239; ({ const Value t225771[] = {TX(13488), TX(1446)}; invoke(t225770, NM(181), SITE(142319), t225771, uint32_t(2)); }); });
(void)({ const Value t225772 = D9_92239; ({ const Value t225773[] = {({ const Value t225774 = D9_92239; ({ const Value t225775[] = {Value(0.0), Value(7.0)}; invoke(t225774, NM(1169), SITE(142320), t225775, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t225772, NM(236), SITE(142321), t225773, uint32_t(2)); }); });
(void)({ const Value t225776 = D9_92239; ({ const Value t225777[] = {TX(13489), Value(0.55), TX(1424), Value(0.9)}; invoke(t225776, NM(183), SITE(142322), t225777, uint32_t(4)); }); });
(void)({ const Value t225778 = D9_92239; ({ const Value t225779[] = {TX(13490), Value(0.4), TX(1424), Value(0.7)}; invoke(t225778, NM(47), SITE(142323), t225779, uint32_t(4)); }); });
(void)({ const Value t225780 = D9_92239; ({ const Value t225781[] = {({ const Value t225782 = D9_92239; ({ const Value t225783[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t225782, NM(15), SITE(142324), t225783, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t225780, NM(181), SITE(142325), t225781, uint32_t(4)); }); });
(void)({ const Value t225784 = D9_92239; ({ const Value t225785[] = {TX(13491), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t225784, NM(183), SITE(142326), t225785, uint32_t(5)); }); });
(void)({ const Value t225786[] = {D9_92239, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1423)}; call(G.crank_4131, undefined, t225786, uint32_t(6)); });
(void)({ const Value t225787 = D9_92239; ({ const Value t225788[] = {TX(13492), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t225787, NM(181), SITE(142327), t225788, uint32_t(4)); }); });
(void)({ const Value t225789 = D9_92239; ({ const Value t225790[] = {TX(13493), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t225789, NM(183), SITE(142328), t225790, uint32_t(5)); }); });
return undefined;
}
// door 136487
Value w15786(const Call& c) { (void)c;     Value D9_92464 = c[0]; 
(void)({ const Value t227240 = D9_92464; ({ const Value t227241[] = {TX(13543), Value(0.4), TX(1424), Value(0.8)}; invoke(t227240, NM(183), SITE(143014), t227241, uint32_t(4)); }); });
{ double b_92465 = 4.0;
for (; (b_92465 < 60.0); (void)(b_92465 = (b_92465 + 6.0))) {
(void)({ const Value t227243 = D9_92464; ({ const Value t227244[] = {({ const Value t227245 = D9_92464; ({ const Value t227246[] = {Value(b_92465), Value(1.7), Value(0.5)}; invoke(t227245, NM(15), SITE(143015), t227246, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t227243, NM(181), SITE(143016), t227244, uint32_t(2)); }); });
} }
(void)({ const Value t227247 = D9_92464; ({ const Value t227248[] = {({ const Value t227249 = D9_92464; ({ const Value t227250[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227249, NM(82), SITE(143017), t227250, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t227247, NM(181), SITE(143018), t227248, uint32_t(2)); }); });
(void)({ const Value t227251 = D9_92464; ({ const Value t227252[] = {({ const Value t227253 = D9_92464; ({ const Value t227254[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227253, NM(82), SITE(143019), t227254, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t227251, NM(47), SITE(143020), t227252, uint32_t(4)); }); });
(void)({ const Value t227255 = D9_92464; ({ const Value t227256[] = {({ const Value t227257 = D9_92464; ({ const Value t227258[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t227257, NM(82), SITE(143021), t227258, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227255, NM(181), SITE(143022), t227256, uint32_t(2)); }); });
(void)({ const Value t227259 = D9_92464; ({ const Value t227260[] = {TX(13703), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t227259, NM(183), SITE(143023), t227260, uint32_t(5)); }); });
(void)({ const Value t227261 = D9_92464; ({ const Value t227262[] = {TX(13702), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227261, NM(47), SITE(143024), t227262, uint32_t(4)); }); });
return undefined;
}
// worn 136682
Value w15807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// wave 137701
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value o_92976 = c[0]; Value u_92977 = c[1]; 
(void)({ const Value t228463[] = {o_92976, Value(G.STAND2_4228), Value((-2.0)), Value((-8.0)), TX(2111), TX(959)}; call(G.pose2_4244, undefined, t228463, uint32_t(6)); });
(void)({ const Value t228464 = o_92976; const Value t228465 = Value(11.0); const Value t228466 = element(t228464, t228465); const Value t228467 = add(t228466, Value((0.13 * std::sin(((num(u_92977) * G.TAU62_4201) * 1.5))))); put(t228464, t228465, t228467); t228467; });
(void)({ const Value t228468 = o_92976; const Value t228469 = Value(12.0); const Value t228470 = element(t228468, t228469); const double t228471 = (num(t228470) - (0.03 * std::fabs(std::sin(((num(u_92977) * G.TAU62_4201) * 1.5))))); put(t228468, t228469, Value(t228471)); t228471; });
(void)({ const double t228472 = 1.0; put(o_92976, Value(13.0), Value(t228472)); t228472; });
return undefined;
}
// heads 137774
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value o_93013 = c[0]; 
return ({ const Value t228561[] = {o_93013, Value(G.STAND2_4228), Value((-2.0)), Value((-4.0)), TX(46), TX(46)}; call(G.pose2_4244, undefined, t228561, uint32_t(6)); });
}
// hit 138597
Value w15967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93226 = c[0]; 
if (truthy(({ const Value t229241 = get(self, NM(75), SITE(144623)); !truthy(t229241) ? t229241 : Value((std::fabs(({ Value t229240 = get(self, NM(75), SITE(144624)); (num(t229240) - num(get(self, NM(532), SITE(144625)))); })) < 6.0)); }))) {
(void)({ const Value t229242 = get(self, NM(75), SITE(144626)); set(self, NM(532), t229242, SITE(144627)); t229242; });
}
bool bike2_93227 = equal(get(self, NM(56), SITE(144628)), TX(1226));
(void)({ const Value t229245 = ({ Obj* t229243 = object(7); copyInto(t229243, ({ const Value t229244[] = {kmh_93226, get(self, NM(56), SITE(144629))}; call(G.blow_3481, undefined, t229244, uint32_t(2)); })); t229243->put(NM(2895), Value(0.0)); t229243->put(NM(106), listed({call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0))})); t229243->put(NM(2951), Value(false)); t229243->put(NM(764), Value(false)); t229243->put(NM(596), Value((-1.0))); t229243->put(NM(857), Value((bike2_93227 || equal(get(self, NM(56), SITE(144630)), TX(3888))))); Value{t229243}; }); set(self, NM(1982), t229245, SITE(144631)); t229245; });
if (truthy(({ const bool t229246 = bike2_93227; !t229246 ? Value(t229246) : get(get(self, NM(1982), SITE(144632)), NM(1948), SITE(144633)); }))) {
(void)({ const Value t229247 = self; invoke(t229247, NM(3450), SITE(144634), nullptr, uint32_t(0)); });
}
return undefined;
}
// car 140246
Value w16074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_94048 = c[0]; 
if (truthy(({ const Value t231926 = ({ const Value t231924 = get(self, NM(128), SITE(146849)); !truthy(t231924) ? t231924 : Value(({ Value t231923 = get(c2_94048, NM(49), SITE(146850)); !equal(t231923, ({ 0.0; undefined; })); })); }); !truthy(t231926) ? t231926 : Value(({ Value t231925 = get(get(self, NM(128), SITE(146851)), NM(49), SITE(146852)); equal(t231925, get(c2_94048, NM(49), SITE(146853))); })); }))) {
return undefined;
}
(void)({ const Value t231927 = c2_94048; set(self, NM(128), t231927, SITE(146854)); t231927; });
(void)({ const Value t231929 = ({ const Value t231928[] = {get(c2_94048, NM(1021), SITE(146855))}; call(G.hex11_4289, undefined, t231928, uint32_t(1)); }); set(self, NM(267), t231929, SITE(146856)); t231929; });
return undefined;
}
// follow 140268
Value w16077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_94049 = c[0]; Value along3_94050 = c[1]; Value dt_94051 = c[2]; 
Value c2_94052 = get(f3_94049, NM(1982), SITE(146877)); Value p_94053 = get(self, NM(221), SITE(146878)); Value C5_94054 = get(self, NM(128), SITE(146879)); Value ps_94055 = get(f3_94049, NM(2408), SITE(146880)); bool bike2_94056 = equal(get(C5_94054, NM(56), SITE(146881)), TX(1226));
(void)({ const Value t231947 = f3_94049; set(self, NM(509), t231947, SITE(146882)); t231947; });
(void)({ const Value t231949 = ({ const Value t231948 = get(f3_94049, NM(1206), SITE(146883)); truthy(t231948) ? t231948 : Value(0.0); }); set(self, NM(1206), t231949, SITE(146884)); t231949; });
(void)({ const Value t231950 = global(NM(50), SITE(146885)); ({ const Value t231951[] = {p_94053, G.REST2_4290}; invoke(t231950, NM(427), SITE(146886), t231951, uint32_t(2)); }); });
if (truthy(c2_94052)) {
{
if (!equal(get(self, NM(56), SITE(146887)), TX(2633))) {
{
(void)({ const Value t231952 = TX(2633); set(self, NM(56), t231952, SITE(146888)); t231952; });
(void)({ const Value t231953 = get(c2_94052, NM(106), SITE(146889)); set(self, NM(106), t231953, SITE(146890)); t231953; });
(void)({ const double t231954 = (less(get(f3_94049, NM(1122), SITE(146892)), Value(0.0), 1) ? (less(element(get(c2_94052, NM(106), SITE(146891)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1122), Value(t231954), SITE(146893)); t231954; });
}
}
if ((less(get(f3_94049, NM(1122), SITE(146894)), Value(0.0), 1) && !truthy(get(self, NM(1122), SITE(146895))))) {
(void)({ const double t231955 = (less(element(get(c2_94052, NM(106), SITE(146896)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1122), Value(t231955), SITE(146897)); t231955; });
}
(void)({ const Value t231956 = get(c2_94052, NM(122), SITE(146898)); set(self, NM(122), t231956, SITE(146899)); t231956; });
(void)({ const Value t231957 = get(c2_94052, NM(1307), SITE(146900)); set(self, NM(1307), t231957, SITE(146901)); t231957; });
(void)({ const Value t231958 = c2_94052; set(self, NM(1080), t231958, SITE(146902)); t231958; });
(void)({ const Value t231959 = along3_94050; set(p_94053, NM(366), t231959, SITE(146903)); t231959; });
(void)({ const Value t231961 = ({ const Value t231960 = get(c2_94052, NM(181), SITE(146904)); truthy(t231960) ? t231960 : Value(0.0); }); set(p_94053, NM(1829), t231961, SITE(146905)); t231961; });
(void)({ const Value t231962 = self; ({ const Value t231963[] = {p_94053, get(c2_94052, NM(122), SITE(146906)), get(c2_94052, NM(1307), SITE(146907)), Value((-num(get(ps_94055, NM(645), SITE(146908))))), ({ const Value t231964 = get(ps_94055, NM(3416), SITE(146909)); truthy(t231964) ? t231964 : Value(0.0); }), ({ const Value t231965 = get(c2_94052, NM(2895), SITE(146910)); truthy(t231965) ? t231965 : Value(0.0); })}; invoke(t231962, NM(632), SITE(146911), t231963, uint32_t(6)); }); });
(void)({ const bool t231967 = (truthy(({ const bool t231966 = bike2_94056; !t231966 ? Value(t231966) : get(c2_94052, NM(1948), SITE(146916)); })) ? less(get(c2_94052, NM(122), SITE(146912)), Value(1.5), 1) : (less(lengthOf(get(f3_94049, NM(129), SITE(146913)), SITE(146914)), Value(0.0), 1) || less(get(c2_94052, NM(122), SITE(146915)), Value(3.2), 1))); set(self, NM(479), Value(t231967), SITE(146917)); t231967; });
return undefined;
}
}
(void)({ const Value t231968 = null; set(self, NM(1080), t231968, SITE(146918)); t231968; });
Value w_94057 = ({ const Value t231969 = get(ps_94055, NM(1087), SITE(146919)); truthy(t231969) ? t231969 : Value(0.0); });
if (less(w_94057, Value(0.003), 1)) {
(void)({ const Value t231970 = self; ({ const Value t231971[] = {p_94053, w_94057, get(C5_94054, NM(555), SITE(146920))}; invoke(t231970, NM(639), SITE(146921), t231971, uint32_t(3)); }); });
}
if (truthy(({ const Value t231972 = get(f3_94049, NM(2071), SITE(146922)); !truthy(t231972) ? t231972 : Value(less(get(f3_94049, NM(167), SITE(146923)), Value(2.0), 1)); }))) {
{
Value b_94059 = get(f3_94049, NM(2071), SITE(146924)); double a2_94060 = ({ double t231974 = (0.055 * num(({ const Value t231973[] = {Value((num(get(f3_94049, NM(167), SITE(146925))) / 28.0))}; call(G.clamp19_4282, undefined, t231973, uint32_t(1)); }))); (t231974 * std::exp(((-num(get(b_94059, NM(122), SITE(146926)))) * 1.0))); }); double q2_94061 = (({ Value t231975 = get(b_94059, NM(122), SITE(146927)); (num(t231975) * G.TAU63_4285); }) * 1.05);
(void)({ const double t231976 = (a2_94060 * std::sin(q2_94061)); set(p_94053, NM(602), Value(t231976), SITE(146928)); t231976; });
(void)({ const double t231977 = ((((-1.9) * a2_94060) * std::sin((q2_94061 - 0.9))) - (((1.9 * a2_94060) * std::sin(0.9)) * std::exp(((-num(get(b_94059, NM(122), SITE(146929)))) * 3.0)))); set(p_94053, NM(84), Value(t231977), SITE(146930)); t231977; });
(void)({ const double t231979 = ((num(({ const Value t231978 = get(ps_94055, NM(3417), SITE(146931)); truthy(t231978) ? t231978 : Value(0.0); })) * 0.5) + ((a2_94060 * 0.5) * std::sin((q2_94061 + 0.6)))); set(p_94053, NM(544), Value(t231979), SITE(146932)); t231979; });
(void)({ const Value t231980 = p_94053; const Value t231982 = get(t231980, NM(635), SITE(146933)); const double t231983 = (num(t231982) - (num(({ const Value t231984 = get(ps_94055, NM(3417), SITE(146934)); truthy(t231984) ? t231984 : Value(0.0); })) * 0.5)); set(t231980, NM(635), Value(t231983), SITE(146935)); t231983; });
(void)({ const Value t231985 = TX(6748); set(self, NM(56), t231985, SITE(146936)); t231985; });
(void)({ const Value t231986 = get(b_94059, NM(122), SITE(146937)); set(self, NM(122), t231986, SITE(146938)); t231986; });
}
} else {
{
(void)({ const Value t231987 = (truthy(get(f3_94049, NM(2021), SITE(146940))) ? TX(1110) : (truthy(get(f3_94049, NM(82), SITE(146939))) ? TX(13770) : TX(2))); set(self, NM(56), t231987, SITE(146941)); t231987; });
(void)({ const Value t231988 = (truthy(get(f3_94049, NM(2021), SITE(146947))) ? get(get(f3_94049, NM(2021), SITE(146942)), NM(122), SITE(146943)) : (truthy(get(f3_94049, NM(82), SITE(146946))) ? get(get(f3_94049, NM(82), SITE(146944)), NM(122), SITE(146945)) : Value((-1.0)))); set(self, NM(122), t231988, SITE(146948)); t231988; });
}
}
Value M7_94058 = ({ const Value t231990 = self; Value t231989 = get(t231990, NM(1615), SITE(146949)); if (!truthy(t231989)) { t231989 = construct(G.Loose_3486, nullptr, uint32_t(0)); set(t231990, NM(1615), t231989, SITE(146950)); } t231989; });
if (truthy(({ const Value t231994 = ({ const Value t231993 = ({ const Value t231992 = ({ const Value t231991 = get(f3_94049, NM(82), SITE(146951)); !truthy(t231991) ? t231991 : Value(equal(get(get(f3_94049, NM(82), SITE(146952)), NM(1019), SITE(146953)), Value(2.0))); }); !truthy(t231992) ? t231992 : Value(!truthy(get(get(f3_94049, NM(82), SITE(146954)), NM(3449), SITE(146955)))); }); !truthy(t231993) ? t231993 : Value(less(get(get(f3_94049, NM(82), SITE(146956)), NM(122), SITE(146957)), Value(3.0), 0)); }); !truthy(t231994) ? t231994 : Value(less(get(f3_94049, NM(167), SITE(146958)), Value(1.5), 1)); }))) {
{ Value i_94062 = ({ const Value t231996 = M7_94058; ({ const Value t231997[] = {Value(0.0), Value((60.0 * num(({ const Value t231998[] = {Value((num(get(f3_94049, NM(167), SITE(146959))) / 20.0))}; call(G.clamp19_4282, undefined, t231998, uint32_t(1)); })))), dt_94051}; invoke(t231996, NM(2796), SITE(146960), t231997, uint32_t(3)); }); });
for (; truthy(({ const double t231999 = num(i_94062); i_94062 = Value((t231999 - 1.0)); t231999; })); ) {
(void)({ const Value t232000 = M7_94058; ({ const Value t232001[] = {Value(({ double t232004 = (num(get(f3_94049, NM(222), SITE(146961))) - 0.2); (t232004 - (num(({ const Value t232002[] = {({ Value t232003 = get(M7_94058, NM(3155), SITE(146962)); add(t232003, i_94062); })}; call(G.rand_4288, undefined, t232002, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t232007 = get(f3_94049, NM(167), SITE(146963)); (num(t232007) * (0.55 + (0.4 * num(({ const Value t232005[] = {({ double t232006 = (num(get(M7_94058, NM(3155), SITE(146964))) * 3.0); add(Value(t232006), i_94062); })}; call(G.rand_4288, undefined, t232005, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t232008[] = {({ double t232009 = (num(get(M7_94058, NM(3155), SITE(146965))) * 7.0); add(Value(t232009), i_94062); })}; call(G.rand_4288, undefined, t232008, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t232010[] = {({ double t232011 = (num(get(M7_94058, NM(3155), SITE(146966))) * 5.0); add(Value(t232011), i_94062); })}; call(G.rand_4288, undefined, t232010, uint32_t(1)); })))))}; invoke(t232000, NM(3163), SITE(146967), t232001, uint32_t(5)); }); });
} }
}
(void)({ const double t232012 = 0.0; set(M7_94058, NM(273), Value(t232012), SITE(146968)); t232012; });
(void)({ const Value t232013 = get(f3_94049, NM(3158), SITE(146969)); set(M7_94058, NM(3158), t232013, SITE(146970)); t232013; });
(void)({ const Value t232014 = M7_94058; ({ const Value t232015[] = {dt_94051}; invoke(t232014, NM(2504), SITE(146971), t232015, uint32_t(1)); }); });
(void)({ const double t232016 = 0.0; set(self, NM(1307), Value(t232016), SITE(146972)); t232016; });
(void)({ const bool t232017 = false; set(self, NM(479), Value(t232017), SITE(146973)); t232017; });
return undefined;
}
// skip 141245
Value w16161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233382 = get(self, NM(1989), SITE(148271)); invoke(t233382, NM(1638), SITE(148272), nullptr, uint32_t(0)); });
return undefined;
}
// rename 141988
Value w16235(const Call& c) { (void)c; Value self = c.self;    Value name_94959 = c[0]; 
Value n3_94960 = ({ const Value t234495 = ({ const Value t234494 = ({ const Value t234493 = name_94959; truthy(t234493) ? t234493 : TX(2); }); invoke(t234494, NM(1056), SITE(149355), nullptr, uint32_t(0)); }); ({ const Value t234496[] = {Value(0.0), Value(18.0)}; invoke(t234495, NM(211), SITE(149356), t234496, uint32_t(2)); }); });
if (truthy(n3_94960)) {
{
(void)({ const Value t234497 = n3_94960; set(get(self, NM(939), SITE(149357)), NM(64), t234497, SITE(149358)); t234497; });
(void)({ const Value t234498 = self; invoke(t234498, NM(31), SITE(149359), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(939), SITE(149360)), NM(64), SITE(149361));
}
// paste 142007
Value w16240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_94965 = c[0]; 
Value o_94966 = undefined;
{ try {
(void)(o_94966 = ({ const Value t234523 = global(NM(2598), SITE(149388)); ({ const Value t234524[] = {text2_94965}; invoke(t234523, NM(3540), SITE(149389), t234524, uint32_t(1)); }); }));
}
 catch (Thrown& t234522) { (void)t234522; 
return Value(false);
} }
if (((!equal(({ Value t234526; t234526 = ({ const Value t234527 = o_94966; if (t234527.none()) goto L234525; get(t234527, NM(3526), SITE(149390)); }); L234525: t234526; }), TX(13828)) || !truthy(get(o_94966, NM(629), SITE(149391)))) || !equal(Value(kindOf(get(o_94966, NM(629), SITE(149392)))), TX(98)))) {
return Value(false);
}
double id_94967 = ({ const Value t234528 = G.D7_4338; const double t234530 = num(get(t234528, NM(494), SITE(149393))); const double t234531 = (t234530 + 1.0); set(t234528, NM(494), Value(t234531), SITE(149394)); t234530; });
for (Walk t234532(({ const Value t234534 = global(NM(50), SITE(149395)); ({ const Value t234535[] = {get(o_94966, NM(629), SITE(149396))}; invoke(t234534, NM(51), SITE(149397), t234535, uint32_t(1)); }); })); t234532.next();) { const Value t234533 = listOf(t234532.now()); Value k_94968 = element(t234533, 0.0); Value v_94969 = element(t234533, 1.0);
if (truthy(({ const bool t234538 = equal(Value(kindOf(v_94969)), TX(100)); !t234538 ? Value(t234538) : ({ const Value t234536 = regex(TX(13829), ""); ({ const Value t234537[] = {k_94968}; invoke(t234536, NM(210), SITE(149398), t234537, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t234540 = global(NM(2598), SITE(149399)); ({ const Value t234541[] = {v_94969}; invoke(t234540, NM(3540), SITE(149400), t234541, uint32_t(1)); }); });
}
 catch (Thrown& t234539) { (void)t234539; 
continue;
} }
(void)({ const Value t234542 = global(NM(3538), SITE(149401)); ({ const Value t234543[] = {add(({ const Value t234544[] = {Value(id_94967)}; call(G.pre_4334, undefined, t234544, uint32_t(1)); }), k_94968), v_94969}; invoke(t234542, NM(3541), SITE(149402), t234543, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234545 = get(G.D7_4338, NM(74), SITE(149403)); ({ const Value t234546[] = {made(SHAPE(2255), {Value(id_94967), ({ const Value t234548 = Value(toStr(({ const Value t234547 = get(o_94966, NM(64), SITE(149404)); truthy(t234547) ? t234547 : TX(13830); }))); ({ const Value t234549[] = {Value(0.0), Value(18.0)}; invoke(t234548, NM(211), SITE(149405), t234549, uint32_t(2)); }); }), ({ const Value t234550 = global(NM(511), SITE(149406)); invoke(t234550, NM(939), SITE(149407), nullptr, uint32_t(0)); })})}; invoke(t234545, NM(2), SITE(149408), t234546, uint32_t(1)); }); });
(void)({ const double t234551 = id_94967; set(G.D7_4338, NM(939), Value(t234551), SITE(149409)); t234551; });
(void)({ const Value t234552 = self; invoke(t234552, NM(31), SITE(149410), nullptr, uint32_t(0)); });
return Value(true);
}
// refresh 142434
Value w16296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_95122 = ({ const Value t235073 = self; invoke(t235073, NM(930), SITE(149989), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(790), SITE(149990)))) {
(void)({ const Value t235074 = get(self, NM(481), SITE(149991)); ({ const Value t235075[] = {car3_95122, get(car3_95122, NM(1923), SITE(149992)), get(car3_95122, NM(2312), SITE(149993))}; invoke(t235074, NM(179), SITE(149994), t235075, uint32_t(3)); }); });
}
(void)({ const Value t235076 = self; invoke(t235076, NM(2510), SITE(149995), nullptr, uint32_t(0)); });
(void)({ const Value t235077 = self; invoke(t235077, NM(3563), SITE(149996), nullptr, uint32_t(0)); });
return undefined;
}
// unhurt 143109
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235613 = c[0]; if (t235613.undef()) t235613 = Value(object()); const Value t235614 = t235613; needObject(t235614); Value t235615 = get(t235614, NM(3468), SITE(150471)); if (t235615.undef()) t235615 = Value(false); Value hurt_95230 = t235615; Value t235616 = get(t235614, NM(1125), SITE(150472)); if (t235616.undef()) t235616 = Value(false); Value seen2_95231 = t235616; 
Value n3_95232 = get(self, NM(939), SITE(150473));
if (truthy(({ const Value t235617 = hurt_95230; truthy(t235617) ? t235617 : get(n3_95232, NM(2048), SITE(150474)); }))) {
return undefined;
}
if (truthy(({ const Value t235620 = get(n3_95232, NM(858), SITE(150475)); !truthy(t235620) ? t235620 : Value(({ double t235619 = ({ Value t235618 = get(self, NM(122), SITE(150476)); (num(t235618) - num(get(n3_95232, NM(858), SITE(150477)))); }); (t235619 < G.CALM4_4379); })); }))) {
{
(void)({ const Value t235622 = n3_95232; Value t235621 = get(t235622, NM(3611), SITE(150478)); if (t235621.none()) { t235621 = ({ Value t235625 = add(({ Value t235623 = get(n3_95232, NM(858), SITE(150480)); add(t235623, Value(G.CALM4_4379)); }), Value(0.1)); add(t235625, Value((0.6 * num(({ const Value t235624 = self; invoke(t235624, NM(1269), SITE(150481), nullptr, uint32_t(0)); }))))); }); set(t235622, NM(3611), t235621, SITE(150479)); } t235621; });
return undefined;
}
}
(void)({ const Value t235626 = null; set(n3_95232, NM(3611), t235626, SITE(150482)); t235626; });
Value bad_95233 = ({ const Value t235628 = ({ const bool t235627 = less(get(self, NM(2138), SITE(150483)), Value(0.0), 1); t235627 ? Value(t235627) : get(n3_95232, NM(954), SITE(150484)); }); truthy(t235628) ? t235628 : get(n3_95232, NM(1206), SITE(150485)); });
(void)({ const bool t235629 = true; set(n3_95232, NM(2048), Value(t235629), SITE(150486)); t235629; });
(void)({ const Value t235630 = null; set(n3_95232, NM(3612), t235630, SITE(150487)); t235630; });
Value was_95234 = get(self, NM(2138), SITE(150488));
(void)({ const double t235631 = 0.0; set(self, NM(2138), Value(t235631), SITE(150489)); t235631; });
(void)({ const Value t235632 = self; ({ const Value t235633[] = {Value(0.35)}; invoke(t235632, NM(3347), SITE(150490), t235633, uint32_t(1)); }); });
if (!truthy(bad_95233)) {
return ({ const Value t235634 = self; ({ const Value t235635[] = {Value(0.4), Value(1.0), TX(974), made(SHAPE(2265), {Value(0.2)})}; invoke(t235634, NM(3596), SITE(150491), t235635, uint32_t(4)); }); });
}
(void)({ const Value t235636 = self; ({ const Value t235637[] = {Value((truthy(({ const Value t235638 = was_95234; truthy(t235638) ? t235638 : get(n3_95232, NM(858), SITE(150492)); })) ? 3.0 : 2.0)), listed({TX(13990), TX(974), TX(13990)}), made(SHAPE(2270), {Value(0.8), Value(0.3)})}; invoke(t235636, NM(2767), SITE(150493), t235637, uint32_t(3)); }); });
if (truthy(({ const Value t235639 = get(n3_95232, NM(858), SITE(150494)); truthy(t235639) ? t235639 : get(n3_95232, NM(1206), SITE(150495)); }))) {
(void)({ const Value t235640 = self; ({ const Value t235641[] = {Value(0.8), Value(3.0), TX(13991), made(SHAPE(2267), {add(Value(0.8), ({ const Value t235642 = self; invoke(t235642, NM(1269), SITE(150496), nullptr, uint32_t(0)); }))})}; invoke(t235640, NM(3596), SITE(150497), t235641, uint32_t(4)); }); });
}
(void)({ const Value t235643 = self; ({ const Value t235644[] = {Value(0.7), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2270), {Value(0.7), Value(2.2)})}; invoke(t235643, NM(3596), SITE(150498), t235644, uint32_t(4)); }); });
(void)({ const Value t235645 = self; ({ const Value t235646[] = {Value((0.25 + (num(get(self, NM(1041), SITE(150499))) * 0.5))), Value(2.0), listed({TX(1220), TX(13976)}), made(SHAPE(2267), {Value(3.4)})}; invoke(t235645, NM(3596), SITE(150500), t235646, uint32_t(4)); }); });
return undefined;
}
// smoke 143167
Value w16347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95250 = c[0]; Value dt_95251 = c[1]; Value then_95252 = c[2]; 
Value n3_95253 = get(self, NM(939), SITE(150575)); bool on13_95254 = ((({ Value t235717 = ({ const Value t235715 = get(t_95250, NM(2550), SITE(150576)); truthy(t235715) ? t235715 : Value(0.0); }); (num(t235717) - num(({ const Value t235716 = get(t_95250, NM(1830), SITE(150577)); truthy(t235716) ? t235716 : Value(0.0); }))); }) > 22.0) && less(({ const Value t235718 = get(t_95250, NM(2646), SITE(150578)); truthy(t235718) ? t235718 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t235720 = (on13_95254 ? add(get(n3_95253, NM(1318), SITE(150579)), dt_95251) : Value(Jmax(0.0, ({ Value t235719 = get(n3_95253, NM(1318), SITE(150580)); (num(t235719) - (3.0 * num(dt_95251))); })))); set(n3_95253, NM(1318), t235720, SITE(150581)); t235720; });
if ((less(get(n3_95253, NM(1318), SITE(150582)), Value(0.9), 1) && !truthy(get(n3_95253, NM(3618), SITE(150583))))) {
{
(void)({ const bool t235721 = true; set(n3_95253, NM(3618), Value(t235721), SITE(150584)); t235721; });
(void)call(then_95252, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_95253, NM(1318), SITE(150585)), Value(0.0))) {
(void)({ const bool t235722 = false; set(n3_95253, NM(3618), Value(t235722), SITE(150586)); t235722; });
}
return Value(on13_95254);
}
// function 143310
Value w16359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_95310 = c[0]; Value b_95311 = c[1]; 
return Value(({ Value t236000 = ({ const Value t235997 = ({ Value t235996 = get(self, NM(2876), SITE(150809)); element(t235996, get(a2_95310, NM(49), SITE(150810))); }); !t235997.none() ? t235997 : Value((-99.0)); }); (num(t236000) - num(({ const Value t235999 = ({ Value t235998 = get(self, NM(2876), SITE(150811)); element(t235998, get(b_95311, NM(49), SITE(150812))); }); !t235999.none() ? t235999 : Value((-99.0)); }))); }));
}
// cue 143356
Value w16371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95340 = c[0]; Value pri_95341 = c[1]; Value late3_95342 = c[2]; Value q2_95343 = c[3]; Value t236066 = c[4]; if (t236066.undef()) t236066 = Value(object()); const Value t236067 = t236066; needObject(t236067); Value t236068 = get(t236067, NM(337), SITE(150873)); if (t236068.undef()) t236068 = Value(0.3); Value far7_95344 = t236068; Value t236069 = get(t236067, NM(741), SITE(150874)); if (t236069.undef()) t236069 = null; Value pan3_95345 = t236069; Value t236070 = get(t236067, NM(250), SITE(150875)); if (t236070.undef()) t236070 = Value(0.0); Value dim12_95346 = t236070; Value t236071 = get(t236067, NM(3597), SITE(150876)); if (t236071.undef()) t236071 = Value(false); Value inHush_95347 = t236071; Value t236072 = get(t236067, NM(2469), SITE(150877)); if (t236072.undef()) t236072 = Value(false); Value layer_95348 = t236072; 
Value many4_95349 = element(({ Value t236073 = G.KIND12_4375; element(t236073, get(c2_95340, NM(2093), SITE(150878))); }), 3.0); Value p_95350 = made(SHAPE(2279), {c2_95340, pri_95341, add(get(self, NM(122), SITE(150879)), late3_95342), q2_95343, far7_95344, ({ const Value t236076 = pan3_95345; !t236076.none() ? t236076 : Value(({ double t236075 = ((num(({ const Value t236074 = self; invoke(t236074, NM(1269), SITE(150880), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t236075 * (truthy(many4_95349) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t236078 = ((num(({ const Value t236077 = self; invoke(t236077, NM(1269), SITE(150881), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t236078 * (truthy(many4_95349) ? 0.03 : 0.05)); }))), Value(({ Value t236083 = ({ Value t236082 = add(element(({ Value t236079 = G.KIND12_4375; element(t236079, get(c2_95340, NM(2093), SITE(150882))); }), 0.0), dim12_95346); add(t236082, Value((truthy(many4_95349) ? ({ double t236080 = ((-7.0) + (7.0 * num(q2_95343))); (t236080 + ((num(get(self, NM(3579), SITE(150883))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t236081 = self; invoke(t236081, NM(1269), SITE(150884), nullptr, uint32_t(0)); })))))); }); (num(t236083) - (num(far7_95344) * 5.0)); })), inHush_95347, layer_95348, Value((truthy(many4_95349) ? ({ double t236085 = (3.5 + (10.0 * num(q2_95343))); (t236085 + (2.0 * num(({ const Value t236084 = self; invoke(t236084, NM(1269), SITE(150885), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t236092 = get(self, NM(458), SITE(150890)); Value t236093 = get(c2_95340, NM(2093), SITE(150891)); ({ const Value t236091 = ({ Value t236090 = ({ Value t236087 = get(p_95350, NM(53), SITE(150886)); add(t236087, element(({ Value t236086 = G.KIND12_4375; element(t236086, get(c2_95340, NM(2093), SITE(150887))); }), 1.0)); }); add(t236090, Value((truthy(many4_95349) ? 0.0 : ({ double t236089 = (6.0 * num(({ const Value t236088 = self; invoke(t236088, NM(1269), SITE(150888), nullptr, uint32_t(0)); }))); (t236089 / num(add(Value(0.3), get(self, NM(3578), SITE(150889))))); })))); }); put(t236092, t236093, t236091); t236091; }); });
(void)({ const Value t236094 = get(self, NM(445), SITE(150892)); ({ const Value t236095[] = {p_95350}; invoke(t236094, NM(2), SITE(150893), t236095, uint32_t(1)); }); });
(void)({ const Value t236096 = self; ({ const Value t236097[] = {get(c2_95340, NM(49), SITE(150894))}; invoke(t236096, NM(1208), SITE(150895), t236097, uint32_t(1)); }); });
return undefined;
}
// lim3 143711
Value w16416(const Call& c) { (void)c;     Value x_95487 = c[0]; Value t236645 = c[1]; if (t236645.undef()) t236645 = Value(0.0); Value a2_95488 = t236645; Value t236646 = c[2]; if (t236646.undef()) t236646 = Value(1.0); Value b_95489 = t236646; 
return (less(x_95487, a2_95488, 0) ? a2_95488 : (less(x_95487, b_95489, 1) ? b_95489 : x_95487));
}
// function 143819
Value w16512(const Call& c) { Globals& G = *now_; (void)c;     Value e_95594 = c[0]; 
return Value((({ Value t237331 = ({ const Value t237328[] = {e_95594, TX(7991), TX(14028), TX(52), TX(1903), TX(14030), TX(14026), TX(14032), TX(14033)}; call(G.at12_4391, undefined, t237328, uint32_t(9)); }); (num(t237331) * num(({ const Value t237329 = e_95594; ({ const Value t237330[] = {Value((-3.0)), Value(2.0)}; invoke(t237329, NM(377), SITE(151830), t237330, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143848
Value w16538(const Call& c) { (void)c;     Value e_95620 = c[0]; 
return Value((({ Value t237498 = ({ const Value t237494 = e_95620; ({ const Value t237495[] = {TX(52), TX(182), TX(3334)}; invoke(t237494, NM(53), SITE(151913), t237495, uint32_t(3)); }); }); (num(t237498) * num(({ const Value t237496 = e_95620; ({ const Value t237497[] = {Value((-1.0)), Value(3.0)}; invoke(t237496, NM(377), SITE(151914), t237497, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143958
Value w16635(const Call& c) { (void)c;     Value e_95720 = c[0]; 
return ({ const Value t238106 = e_95720; ({ const Value t238107[] = {Value(285.0), Value(110.0)}; invoke(t238106, NM(395), SITE(152190), t238107, uint32_t(2)); }); });
}
// function 144076
Value w16701(const Call& c) { (void)c;     Value e_95791 = c[0]; 
return Value(({ double t238552 = ({ double t238551 = ({ Value t238548 = ({ const Value t238544 = e_95791; ({ const Value t238545[] = {TX(88), TX(1903), TX(1746)}; invoke(t238544, NM(53), SITE(152411), t238545, uint32_t(3)); }); }); (num(t238548) * (truthy(({ const Value t238546 = e_95791; ({ const Value t238547[] = {TX(1743)}; invoke(t238546, NM(53), SITE(152412), t238547, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238551 * num(({ const Value t238549 = e_95791; ({ const Value t238550[] = {Value(1.0), Value(6.0)}; invoke(t238549, NM(377), SITE(152413), t238550, uint32_t(2)); }); }))); }); (t238552 * (truthy(get(e_95791, NM(3092), SITE(152414))) ? 0.9 : 1.1)); }));
}
// function 144080
Value w16705(const Call& c) { (void)c;     Value e_95795 = c[0]; 
return Value((({ Value t238575 = ({ const Value t238571 = e_95795; ({ const Value t238572[] = {TX(7995), TX(1799)}; invoke(t238571, NM(53), SITE(152424), t238572, uint32_t(2)); }); }); (num(t238575) * num(({ const Value t238573 = e_95795; ({ const Value t238574[] = {Value((-1.0)), Value(4.0)}; invoke(t238573, NM(377), SITE(152425), t238574, uint32_t(2)); }); }))); }) * 1.4));
}
// function 144116
Value w16738(const Call& c) { (void)c;     Value e_95828 = c[0]; 
return Value((({ Value t238770 = ({ Value t238767 = ({ const Value t238763 = e_95828; ({ const Value t238764[] = {TX(199), TX(57)}; invoke(t238763, NM(53), SITE(152540), t238764, uint32_t(2)); }); }); add(t238767, Value((0.45 * num(({ const Value t238765 = e_95828; ({ const Value t238766[] = {TX(1761), TX(3334)}; invoke(t238765, NM(53), SITE(152541), t238766, uint32_t(2)); }); }))))); }); (num(t238770) * num(({ const Value t238768 = e_95828; ({ const Value t238769[] = {Value(6.0), Value(14.0)}; invoke(t238768, NM(377), SITE(152542), t238769, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144150
Value w16787(const Call& c) { (void)c;     Value e_95877 = c[0]; 
return Value(({ double t239143 = ({ double t239142 = ({ Value t239139 = ({ Value t239136 = get(e_95877, NM(326), SITE(152741)); add(t239136, Value((0.5 * num(get(e_95877, NM(3664), SITE(152742)))))); }); (num(t239139) * num(({ const Value t239137 = e_95877; ({ const Value t239138[] = {Value(80.0), Value(270.0)}; invoke(t239137, NM(395), SITE(152743), t239138, uint32_t(2)); }); }))); }); (t239142 * num(({ const Value t239140 = e_95877; ({ const Value t239141[] = {TX(14020)}; invoke(t239140, NM(53), SITE(152744), t239141, uint32_t(1)); }); }))); }); (t239143 * (truthy(get(e_95877, NM(1328), SITE(152745))) ? 1.2 : 0.6)); }));
}
// between 144198
Value w16793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t239187 = listOf(c[0]); Value a2_95885 = element(t239187, 0.0); Value b_95886 = element(t239187, 1.0); 
return add(a2_95885, Value(({ double t239189 = (num(b_95886) - num(a2_95885)); (t239189 * num(({ const Value t239188 = self; invoke(t239188, NM(1269), SITE(152797), nullptr, uint32_t(0)); }))); })));
}
// function 145841
Value w16980(const Call& c) { (void)c;   const Value c2_96616 = c.fn->held_()[0]; Box* r_96617 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_96656 = c[0]; Value n3_96657 = c[1]; 
double y_96658 = 0.0; double a2_96659 = 0.0;
double p_96660 = (34.0 / num(get(c2_96616, NM(3745), SITE(155409))));
{ double i_96661 = 0.0;
for (; less(Value(i_96661), n3_96657, 0); (i_96661 = (i_96661 + 1.0))) {
{
if ((((f16974(r_96617) * 0.5) + 0.5) < p_96660)) {
(void)(a2_96659 = ({ double t241957 = a2_96659; (t241957 + (0.12 / (0.06 + std::fabs(f16974(r_96617))))); }));
}
(void)(a2_96659 = ({ double t241958 = a2_96659; (t241958 * (1.0 - (260.0 / num(get(c2_96616, NM(3745), SITE(155410)))))); }));
(void)(y_96658 = ({ double t241959 = f16974(r_96617); (t241959 * Jmin(a2_96659, 1.6)); }));
(void)({ double t241961 = i_96661; ({ const double t241960 = (0.3 * y_96658); put(x_96656, Value(t241961), Value(t241960)); t241960; }); });
}
} }
return undefined;
}
// air 146030
Value w16998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t242189; t242189 = ({ const Value t242190 = get(self, NM(74), SITE(155648)); if (t242190.none()) goto L242188; lengthOf(t242190, SITE(155649)); }); L242188: t242189; }))) {
return null;
}
double t_96720 = ({ Value t242193 = ({ Value t242192 = ({ const Value t242191 = self; invoke(t242191, NM(1999), SITE(155650), nullptr, uint32_t(0)); }); add(t242192, get(self, NM(106), SITE(155651))); }); Jmod(num(t242193), num(get(self, NM(270), SITE(155652)))); }); Value q2_96721 = ({ const Value t242194 = get(self, NM(74), SITE(155653)); ({ const Value t242195[] = {Value(function(w16999, "", 1, {Value(t_96720)}, 2))}; invoke(t242194, NM(1713), SITE(155654), t242195, uint32_t(1)); }); });
return made(SHAPE(2350), {q2_96721, Value(({ double t242196 = (t_96720 - num(get(q2_96721, NM(53), SITE(155655)))); (t242196 - G.GAP3_4440); }))});
}
// constructor 147800
Value w17198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_97564 = c[0]; 
(void)({ const Value t244750 = tour2_97564; set(self, NM(3519), t244750, SITE(157754)); t244750; });
(void)({ const double t244751 = 0.0; set(self, NM(123), Value(t244751), SITE(157755)); t244751; });
(void)({ const Value t244752 = null; set(self, NM(120), t244752, SITE(157756)); t244752; });
(void)({ const Value t244753 = construct(G.Lamp_1677, nullptr, uint32_t(0)); set(self, NM(257), t244753, SITE(157757)); t244753; });
(void)({ const double t244754 = 0.0; set(self, NM(115), Value(t244754), SITE(157758)); t244754; });
(void)({ const Value t244755 = null; set(self, NM(322), t244755, SITE(157759)); t244755; });
(void)({ const bool t244756 = true; set(self, NM(1161), Value(t244756), SITE(157760)); t244756; });
(void)({ const double t244757 = 1.0; set(self, NM(2822), Value(t244757), SITE(157761)); t244757; });
return self;
}
// function 148158
Value w17248(const Call& c) { (void)c;   const Value q__97795 = c.fn->held_()[0];  Value p_97804 = c[0]; 
return ({ const Value t245513 = p_97804; ({ const Value t245514[] = {q__97795}; invoke(t245513, NM(16), SITE(158437), t245514, uint32_t(1)); }); });
}
// function 148373
Value w17280(const Call& c) { (void)c;     Value v_97999 = c[0]; 
return Value((num(v_97999) * 255.0));
}
// glow 148634
Value w17313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t246223 = get(self, NM(988), SITE(159003)); needObject(t246223); Value c2_98207 = get(t246223, NM(128), SITE(159004)); Value lit6_98208 = get(t246223, NM(204), SITE(159005)); Value thick_98209 = get(t246223, NM(1000), SITE(159006));
if (truthy(({ const bool t246227 = less(lit6_98208, Value(0.04), 0); t246227 ? Value(t246227) : ({ Value t246225; t246225 = ({ const Value t246226 = get(get(self, NM(988), SITE(159007)), NM(1746), SITE(159008)); if (t246226.none()) goto L246224; get(t246226, NM(249), SITE(159009)); }); L246224: t246225; }); }))) {
return undefined;
}
double h4_98210 = Jmin(1.0, (0.35 + (num(thick_98209) * 2.5)));
for (Walk t246228(({ const Value t246230 = get(self, NM(3779), SITE(159010)); truthy(t246230) ? t246230 : Value(array()); })); t246228.next();) { const Value t246229 = listOf(t246228.now()); Value x_98211 = element(t246229, 0.0); Value y_98212 = element(t246229, 1.0); Value e_98213 = element(t246229, 2.0);
{
(void)({ Value t246233 = add(y_98212, Value(1.0)); double t246234 = (13.0 + (24.0 * num(thick_98209))); double t246235 = (11.0 + (20.0 * num(thick_98209))); Value t246236 = (truthy(e_98213) ? ({ const Value t246231 = get(e_98213, NM(128), SITE(159011)); ({ const Value t246232[] = {Value(function(w17314, "", 1, {}, 2))}; invoke(t246231, NM(16), SITE(159012), t246232, uint32_t(1)); }); }) : G.LAMP5_4482); f1760(c2_98207, x_98211, t246233, Value(t246234), Value(t246235), t246236, Value(((0.5 * num(lit6_98208)) * h4_98210))); });
(void)({ const Value t246238 = ({ const Value t246237[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_98208}; call(G.css2_1628, undefined, t246237, uint32_t(2)); }); set(c2_98207, NM(25), t246238, SITE(159013)); t246238; });
(void)({ const Value t246239 = c2_98207; ({ const Value t246240[] = {Value((num(x_98211) - 4.0)), Value((num(y_98212) - 1.0)), Value(8.0), Value(2.0)}; invoke(t246239, NM(44), SITE(159014), t246240, uint32_t(4)); }); });
}
}
return undefined;
}
// function 150671
Value w17520(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_99025 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_99027 = c[0]; Value i_99028 = c[1]; 
if (truthy(({ const Value t249133 = get(b_99027, NM(3818), SITE(162236)); truthy(t249133) ? t249133 : Value(({ Value t249132 = get(b_99027, NM(495), SITE(162237)); less(t249132, Value(G.ON_4559), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(88), SITE(162238)), NM(96), SITE(162239)), i_99028))) {
(void)({ Value t249134 = hit2_99025->v; if (!truthy(t249134)) { t249134 = add(TX(572), i_99028); hit2_99025->v = t249134; } t249134; });
}
}
} else {
(void)({ const bool t249135 = false; put(get(get(self, NM(88), SITE(162240)), NM(96), SITE(162241)), i_99028, Value(t249135)); t249135; });
}
return undefined;
}
// function 150694
Value w17524(const Call& c) { Globals& G = *now_; (void)c;     Value b_99036 = c[0]; 
return ({ const Value t249139 = get(b_99036, NM(3818), SITE(162248)); truthy(t249139) ? t249139 : Value(({ Value t249138 = get(b_99036, NM(495), SITE(162249)); less(t249138, Value(G.ON_4559), 1); })); });
}
// beat3 150843
Value w17540(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_99080 = c[0]; 
return Value((Jmod((num(get(self, NM(830), SITE(162379))) * num(f3_99080)), 1.0) < 0.5));
}
// lines 151578
Value w17568(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14386)}), listed({TX(14387), TX(14388), TX(14389)}), listed({TX(2451), TX(14390), TX(14391)}), listed({TX(2886), TX(14392), TX(14393)}), listed({TX(14387), TX(14394), TX(14395)}), listed({TX(2886), TX(14396), TX(14397)}), listed({TX(2451), TX(14398), TX(3177)}), listed({TX(2), TX(14399)}), listed({TX(14387), TX(14400), TX(14401)}), listed({TX(2), TX(14402)})});
}
// none 151713
Value w17609(const Call& c) { (void)c;      
return TX(14550);
}
// tease 151960
Value w17685(const Call& c) { (void)c;      
return TX(14856);
}
// ask 152186
Value w17743(const Call& c) { (void)c;      
return listed({TX(15105), listed({listed({TX(2201), TX(15106), TX(15107)}), listed({TX(4737), TX(15108), TX(15109)})})});
}
// then 152187
Value w17744(const Call& c) { (void)c;     Value x_99295 = c[0]; Value k_99296 = c[1]; 
return ({ Arr* t249489 = array(2); spread(t249489, (equal(k_99296, TX(2201)) ? listed({listed({TX(2), TX(15110), TX(15111)})}) : listed({listed({TX(2), TX(15093)}), listed({TX(2453), TX(15112), TX(15113)})}))); t249489->push(listed({TX(2), TX(15114)})); Value{t249489}; });
}
// function 152413
Value w17817(const Call& c) { (void)c;     Value x_99368 = c[0]; 
return Value((equal(get(get(get(x_99368, NM(77), SITE(162786)), NM(1984), SITE(162787)), NM(75), SITE(162788)), TX(2963)) || equal(get(get(get(x_99368, NM(77), SITE(162789)), NM(1984), SITE(162790)), NM(75), SITE(162791)), TX(2397))));
}
// known2 152945
Value w17893(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99496 = c[0]; Value d_99497 = c[1]; 
(void)({ const Value t249728 = ({ const Value t249727[] = {add(get(s2_99496, NM(64), SITE(162901)), d_99497), Value(0.0), Value(100.0)}; call(G.clamp29_4600, undefined, t249727, uint32_t(3)); }); set(s2_99496, NM(64), t249728, SITE(162902)); t249728; });
return undefined;
}
// short 153239
Value w17980(const Call& c) { (void)c;     Value n3_99668 = c[0]; 
return ({ const Value t250067 = ({ const Value t250063 = ({ const Value t250061 = ({ const Value t250060 = n3_99668; truthy(t250060) ? t250060 : TX(2); }); ({ const Value t250062[] = {TX(197)}; invoke(t250061, NM(20), SITE(163128), t250062, uint32_t(1)); }); }); ({ const Value t250064[] = {Value(0.0), Value((truthy(({ const Value t250065 = regex(TX(15371), ""); ({ const Value t250066[] = {n3_99668}; invoke(t250065, NM(210), SITE(163129), t250066, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t250063, NM(211), SITE(163130), t250064, uint32_t(2)); }); }); ({ const Value t250068[] = {TX(197)}; invoke(t250067, NM(17), SITE(163131), t250068, uint32_t(1)); }); });
}
// function 153428
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99683 = c[0]; 
return ({ const Value t250084 = ({ const Value t250083 = ({ const Value t250082[] = {q2_99683}; call(G.wet5_4770, undefined, t250082, uint32_t(1)); }); truthy(t250083) ? t250083 : Value(equal(get(q2_99683, NM(110), SITE(163156)), Value(30.0))); }); truthy(t250084) ? t250084 : Value(equal(get(q2_99683, NM(110), SITE(163157)), Value(22.0))); });
}
// few 153531
Value w18007(const Call& c) { (void)c;     Value s2_99705 = c[0]; Value t250121 = c[1]; if (t250121.undef()) t250121 = Value(4.0); Value n3_99706 = t250121; 
return made(SHAPE(2468), {TX(3175), n3_99706, glue({TX(15375), n3_99706, TX(15376)})});
}
// repay 154140
Value w18156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99961 = c[0]; Value v_99962 = c[1]; 
(void)({ const Value t250934[] = {s2_99961}; call(G.free2_4792, undefined, t250934, uint32_t(1)); });
(void)({ const Value t250935[] = {get(s2_99961, NM(1960), SITE(163767)), TX(15531)}; call(G.need2_4791, undefined, t250935, uint32_t(2)); });
(void)(v_99962 = Value(({ double t250936 = num(v_99962); Jmin(t250936, std::ceil(num(get(get(s2_99961, NM(1960), SITE(163768)), NM(12), SITE(163769))))); })));
(void)({ const Value t250937[] = {s2_99961, v_99962}; call(G.cash_4794, undefined, t250937, uint32_t(2)); });
(void)f4981(s2_99961, Value((-num(v_99962))), TX(3023));
(void)({ const Value t250938 = get(s2_99961, NM(1960), SITE(163770)); const Value t250940 = get(t250938, NM(12), SITE(163771)); const double t250941 = (num(t250940) - num(v_99962)); set(t250938, NM(12), Value(t250941), SITE(163772)); t250941; });
if (less(get(get(s2_99961, NM(1960), SITE(163773)), NM(12), SITE(163774)), Value(0.0), 2)) {
{
(void)({ const Value t250942 = null; set(s2_99961, NM(1960), t250942, SITE(163775)); t250942; });
(void)({ const Value t250943[] = {s2_99961, TX(15532), TX(2786)}; call(G.note_4681, undefined, t250943, uint32_t(3)); });
}
}
return undefined;
}
// nosponsor 154174
Value w18162(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99972 = c[0]; 
(void)({ const Value t250988[] = {s2_99972}; call(G.free2_4792, undefined, t250988, uint32_t(1)); });
(void)({ const Value t250989 = Value(array()); set(s2_99972, NM(1927), t250989, SITE(163814)); t250989; });
return undefined;
}
// guestFor 154659
Value w18228(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100121 = c[0]; 
Value l_100122 = ({ Arr* t251538 = array(4); t251538->push(Value(23.0)); t251538->push(Value(5.0)); t251538->push(Value(8.0)); spread(t251538, ({ const Value t251542 = ({ Arr* t251539 = array(2); spread(t251539, ({ const Value t251540 = G.GROUPC_4819; ({ const Value t251541[] = {Value(1.0)}; invoke(t251540, NM(211), SITE(164287), t251541, uint32_t(1)); }); })); t251539->push(Value(44.0)); Value{t251539}; }); ({ const Value t251543[] = {Value(function(w18229, "", 1, {}, 2))}; invoke(t251542, NM(52), SITE(164288), t251543, uint32_t(1)); }); })); Value{t251538}; });
return ({ const Value t251547 = element(l_100122, double(i32(({ Value t251546 = ({ Value t251545 = ({ Value t251544 = get(s2_100121, NM(106), SITE(164289)); add(t251544, Value((num(get(s2_100121, NM(395), SITE(164290))) * 2.0))); }); add(t251545, Value((less(get(s2_100121, NM(1901), SITE(164291)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t251546), num(lengthOf(l_100122, SITE(164292)))); })) | i32(0.0))); !t251547.none() ? t251547 : Value(23.0); });
}
// dials 155535
Value w18252(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100172 = c[0]; Value c2_100173 = c[1]; 
Value l_100174 = ({ const Value t251644[] = {c2_100173}; call(G.tuneLimits_4830, undefined, t251644, uint32_t(1)); }); Value o_100175 = Value(array());
for (Walk t251645(listed({listed({TX(4516), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4939)}), listed({TX(4902), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5060)})})); t251645.next();) { const Value t251646 = listOf(t251645.now()); Value k_100176 = element(t251646, 0.0); Value list5_100177 = element(t251646, 1.0); Value name_100178 = element(t251646, 2.0);
if (({ Value t251647 = element(element(l_100174, k_100176), 1.0); less(t251647, Value((equal(k_100176, TX(4516)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t251648(list5_100177); t251648.next();) { Value v_100179 = t251648.now();
if (!equal(({ const Value t251652 = ({ Value t251650; t251650 = ({ const Value t251651 = get(c2_100173, NM(179), SITE(164382)); if (t251651.none()) goto L251649; element(t251651, k_100176); }); L251649: t251650; }); !t251652.none() ? t251652 : Value((equal(k_100176, TX(4516)) ? 0.0 : 1.0)); }), v_100179)) {
(void)({ const Value t251653 = o_100175; ({ const Value t251654[] = {({ const Value t251655[] = {glue({name_100178, TX(197), ((equal(k_100176, TX(4516)) && !truthy(v_100179)) ? TX(3235) : add(Value(Jround((num(v_100179) * 100.0))), TX(4815)))}), listed({TX(2732), get(c2_100173, NM(49), SITE(164383)), k_100176, v_100179}), made(SHAPE(710), {(equal(k_100176, TX(4516)) ? (less(v_100179, Value(0.2), 1) ? TX(15683) : (truthy(v_100179) ? TX(15684) : TX(2))) : (less(v_100179, Value(1.1), 1) ? TX(15685) : TX(2)))})}; call(G.ch_4861, undefined, t251655, uint32_t(3)); })}; invoke(t251653, NM(2), SITE(164384), t251654, uint32_t(1)); }); });
}
}
}
}
}
return o_100175;
}
// road 155758
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100311 = c[0]; Value id_100312 = c[1]; 
Value cars6_100313 = ({ const Value t252245 = get(s2_100311, NM(1391), SITE(165055)); ({ const Value t252246[] = {Value(function(w18312, "", 1, {}, 2))}; invoke(t252245, NM(52), SITE(165056), t252246, uint32_t(1)); }); }); Value c2_100314 = ({ const Value t252254 = ({ const Value t252253 = ({ const Value t252247 = cars6_100313; ({ const Value t252248[] = {Value(function(w18313, "", 1, {id_100312}, 2))}; invoke(t252247, NM(355), SITE(165057), t252248, uint32_t(1)); }); }); truthy(t252253) ? t252253 : element(({ const Value t252251 = ({ const Value t252249 = cars6_100313; ({ const Value t252250[] = {Value(function(w18314, "", 1, {s2_100311}, 2))}; invoke(t252249, NM(52), SITE(165058), t252250, uint32_t(1)); }); }); ({ const Value t252252[] = {Value(function(w18315, "", 2, {}, 2))}; invoke(t252251, NM(67), SITE(165059), t252252, uint32_t(1)); }); }), 0.0); }); truthy(t252254) ? t252254 : element(cars6_100313, 0.0); }); Value g_100315 = Value(array()); Value no_100316 = (truthy(get(s2_100311, NM(1958), SITE(165060))) ? TX(2) : TX(2925)); Value stand8_100317 = (!truthy(c2_100314) ? TX(15893) : (({ Value t252257 = get(c2_100314, NM(924), SITE(165062)); less(t252257, ({ const Value t252256[] = {s2_100311}; call(G.stamp2_4718, undefined, t252256, uint32_t(1)); }), 1); }) ? TX(2866) : (truthy(get(c2_100314, NM(1915), SITE(165061))) ? TX(3295) : (truthy(({ const Value t252255[] = {s2_100311, c2_100314}; call(G.ready6_4716, undefined, t252255, uint32_t(2)); })) ? TX(2) : TX(2945)))));
for (Walk t252258(get(s2_100311, NM(412), SITE(165063))); t252258.next();) { Value j_100326 = t252258.now();
{
Value bulky_100327 = ({ const Value t252264 = ({ const Value t252261 = ({ const bool t252259 = equal(get(j_100326, NM(135), SITE(165064)), TX(2490)); !t252259 ? Value(t252259) : c2_100314; }); !truthy(t252261) ? t252261 : Value(equal(get(({ Value t252260 = G.CARS4_4615; element(t252260, get(c2_100314, NM(110), SITE(165065))); }), NM(56), SITE(165066)), TX(1226))); }); !truthy(t252264) ? t252264 : ({ const Value t252262 = G.LOADS2_4759; ({ const Value t252263[] = {get(j_100326, NM(85), SITE(165067))}; invoke(t252262, NM(277), SITE(165068), t252263, uint32_t(1)); }); }); });
(void)({ const Value t252265 = g_100315; ({ const Value t252266[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(2516), {({ const Value t252267[] = {j_100326}; call(G.jobName_4765, undefined, t252267, uint32_t(1)); }), (equal(get(j_100326, NM(135), SITE(165070)), TX(2525)) ? Value(0.0) : ({ Value t252269; t252269 = ({ const Value t252270 = c2_100314; if (t252270.none()) goto L252268; get(t252270, NM(49), SITE(165069)); }); L252268: t252269; })), get(j_100326, NM(49), SITE(165071)), get(j_100326, NM(863), SITE(165072)), Value(1.0), Value(false), glue({({ const Value t252271[] = {get(j_100326, NM(2060), SITE(165073))}; call(G.kms_4859, undefined, t252271, uint32_t(1)); }), TX(15894), ({ const Value t252272[] = {get(j_100326, NM(1501), SITE(165074))}; call(G.kms_4859, undefined, t252272, uint32_t(1)); }), TX(15895), (equal(get(j_100326, NM(135), SITE(165077)), TX(2525)) ? glue({TX(15896), ({ const Value t252273[] = {get(get(j_100326, NM(930), SITE(165075)), NM(2028), SITE(165076))}; call(G.money_4604, undefined, t252273, uint32_t(1)); }), TX(15897)}) : TX(15898))}), ({ const Value t252275 = no_100316; truthy(t252275) ? t252275 : (equal(get(j_100326, NM(135), SITE(165078)), TX(2525)) ? TX(2) : ({ const Value t252274 = stand8_100317; truthy(t252274) ? t252274 : (truthy(bulky_100327) ? TX(15899) : TX(2)); })); })})})})}; invoke(t252265, NM(2), SITE(165079), t252266, uint32_t(1)); }); });
}
}
Value doit_100318 = ({ const Value t252278 = ({ const Value t252276 = g_100315; ({ const Value t252277[] = {Value(function(w18316, "", 1, {}, 2))}; invoke(t252276, NM(16), SITE(165080), t252277, uint32_t(1)); }); }); ({ const Value t252279[] = {Value(function(w18317, "", 1, {}, 2))}; invoke(t252278, NM(355), SITE(165081), t252279, uint32_t(1)); }); });
if (truthy(doit_100318)) {
(void)({ const bool t252280 = true; set(doit_100318, NM(1962), Value(t252280), SITE(165082)); t252280; });
}
Value look7_100319 = (truthy(c2_100314) ? ({ const Value t252281 = get(c2_100314, NM(1912), SITE(165083)); ({ const Value t252282[] = {Value(function(w18318, "", 1, {}, 2))}; invoke(t252281, NM(52), SITE(165084), t252282, uint32_t(1)); }); }) : Value(array())); Value how_100320 = ({ const Value t252287 = ({ Arr* t252283 = array(1); spread(t252283, ({ const Value t252284[] = {({ const Value t252285 = look7_100319; ({ const Value t252286[] = {Value(function(w18319, "", 1, {}, 2))}; invoke(t252285, NM(472), SITE(165085), t252286, uint32_t(1)); }); })}; construct(global(NM(454), SITE(165086)), t252284, uint32_t(1)); })); Value{t252283}; }); ({ const Value t252288[] = {Value(function(w18320, "", 1, {}, 2))}; invoke(t252287, NM(16), SITE(165087), t252288, uint32_t(1)); }); });
if (truthy(lengthOf(look7_100319, SITE(165088)))) {
(void)({ const Value t252289 = g_100315; ({ const Value t252290[] = {made(SHAPE(708), {TX(15900), ({ Value t252297 = ({ const Value t252293 = ({ const Value t252291 = look7_100319; ({ const Value t252292[] = {Value(function(w18322, "", 1, {s2_100311, c2_100314}, 2))}; invoke(t252291, NM(16), SITE(165089), t252292, uint32_t(1)); }); }); ({ const Value t252294[] = {TX(197)}; invoke(t252293, NM(17), SITE(165090), t252294, uint32_t(1)); }); }); add(t252297, (truthy(lengthOf(how_100320, SITE(165092))) ? glue({TX(15901), ({ const Value t252295 = how_100320; ({ const Value t252296[] = {TX(2680)}; invoke(t252295, NM(17), SITE(165091), t252296, uint32_t(1)); }); }), TX(2801)}) : TX(2))); }), Value(array())})}; invoke(t252289, NM(2), SITE(165093), t252290, uint32_t(1)); }); });
}
if (truthy(({ const Value t252298 = c2_100314; !truthy(t252298) ? t252298 : Value(less(get(c2_100314, NM(1501), SITE(165094)), Value(800.0), 0)); }))) {
(void)({ const Value t252299 = g_100315; ({ const Value t252300[] = {made(SHAPE(708), {TX(15902), glue({({ const Value t252301[] = {Value((800.0 - num(get(c2_100314, NM(1501), SITE(165095)))))}; call(G.kms_4859, undefined, t252301, uint32_t(1)); }), TX(15903), ({ const Value t252302[] = {get(c2_100314, NM(110), SITE(165096)), TX(15904), TX(15905)}; call(G.by2_4632, undefined, t252302, uint32_t(3)); }), TX(15906)}), Value(array())})}; invoke(t252299, NM(2), SITE(165097), t252300, uint32_t(1)); }); });
}
(void)({ const Value t252303 = g_100315; ({ const Value t252304[] = {made(SHAPE(705), {TX(2), ({ Arr* t252305 = array(2); t252305->push(made(SHAPE(2517), {(truthy(doit_100318) ? TX(15907) : TX(15908)), ({ Value t252307; t252307 = ({ const Value t252308 = c2_100314; if (t252308.none()) goto L252306; get(t252308, NM(49), SITE(165098)); }); L252306: t252307; }), Value(!truthy(doit_100318)), Value(1.0), (truthy(({ const Value t252312 = c2_100314; !truthy(t252312) ? t252312 : Value(!truthy(stand8_100317)); })) ? glue({TX(15909), Value(G.STAND3_4755), TX(15910), ({ const Value t252309[] = {Value(250.0)}; call(G.kms_4859, undefined, t252309, uint32_t(1)); }), TX(15911), ({ const Value t252310[] = {({ const Value t252311[] = {s2_100311, c2_100314, Value(250.0), G.here_4776}; call(G.fuelBill_4758, undefined, t252311, uint32_t(4)); })}; call(G.money_4604, undefined, t252310, uint32_t(1)); }), TX(15912)}) : TX(2)), ({ const Value t252313 = no_100316; truthy(t252313) ? t252313 : stand8_100317; })})); spread(t252305, ({ const Value t252316 = ({ const Value t252314 = cars6_100313; ({ const Value t252315[] = {Value(function(w18323, "", 1, {c2_100314}, 2))}; invoke(t252314, NM(52), SITE(165099), t252315, uint32_t(1)); }); }); ({ const Value t252317[] = {Value(function(w18324, "", 1, {}, 2))}; invoke(t252316, NM(16), SITE(165100), t252317, uint32_t(1)); }); })); Value{t252305}; })})}; invoke(t252303, NM(2), SITE(165101), t252304, uint32_t(1)); }); });
return made(SHAPE(2518), {TX(2787), ({ Value t252319; t252319 = ({ const Value t252320 = c2_100314; if (t252320.none()) goto L252318; get(t252320, NM(110), SITE(165102)); }); L252318: t252319; }), (truthy(c2_100314) ? ({ const Value t252321[] = {c2_100314}; call(G.coatOf_4694, undefined, t252321, uint32_t(1)); }) : Value(0.0)), (truthy(c2_100314) ? made(SHAPE(61), {({ const Value t252322 = get(c2_100314, NM(1973), SITE(165103)); truthy(t252322) ? t252322 : Value(0.0); })}) : null), TX(2900), (truthy(c2_100314) ? ({ const Value t252323[] = {get(c2_100314, NM(110), SITE(165104))}; call(G.ours2_4624, undefined, t252323, uint32_t(1)); }) : TX(2)), (truthy(c2_100314) ? glue({TX(15913), Value(G.STAND3_4755), TX(2801)}) : TX(15914)), ({ Arr* t252324 = array(2); t252324->push(listed({TX(15915), glue({TX(15335), ({ const Value t252326 = ({ const Value t252325[] = {s2_100311, G.here_4776}; call(G.fuelPrice_4752, undefined, t252325, uint32_t(2)); }); ({ const Value t252327[] = {Value(2.0)}; invoke(t252326, NM(174), SITE(165105), t252327, uint32_t(1)); }); }), TX(15916)})})); spread(t252324, (truthy(c2_100314) ? listed({listed({TX(15917), ({ const Value t252328[] = {({ const Value t252329 = get(c2_100314, NM(1933), SITE(165106)); truthy(t252329) ? t252329 : Value(0.0); })}; call(G.kms_4859, undefined, t252328, uint32_t(1)); })}), listed({TX(2692), add(Value(Jround(num(get(get(c2_100314, NM(1696), SITE(165107)), NM(12), SITE(165108))))), TX(4815))}), listed({TX(15918), (truthy(get(c2_100314, NM(1056), SITE(165110))) ? glue({get(c2_100314, NM(1056), SITE(165109)), TX(15919)}) : TX(15920))})}) : Value(array()))); Value{t252324}; }), g_100315, (truthy(c2_100314) ? ({ const Value t252330 = G.ROADDO_4745; ({ const Value t252331[] = {Value(function(w18325, "", 1, {look7_100319}, 2))}; invoke(t252330, NM(16), SITE(165111), t252331, uint32_t(1)); }); }) : Value(array())), listed({TX(2892)})});
}
// bank 155872
Value w18408(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100484 = c[0]; 
Value bad_100485 = ({ const Value t253043[] = {s2_100484}; call(G.hopeless_4802, undefined, t253043, uint32_t(1)); });
return made(SHAPE(2550), {TX(3023), TX(3653), glue({(truthy(get(s2_100484, NM(1960), SITE(165844))) ? glue({TX(16116), ({ const Value t253044[] = {get(get(s2_100484, NM(1960), SITE(165840)), NM(12), SITE(165841))}; call(G.money_4604, undefined, t253044, uint32_t(1)); }), TX(16117), ({ const Value t253045[] = {({ const Value t253046[] = {get(s2_100484, NM(1960), SITE(165842))}; call(G.weekly_4806, undefined, t253046, uint32_t(1)); })}; call(G.money_4604, undefined, t253045, uint32_t(1)); }), TX(16118)}) : (less(get(s2_100484, NM(885), SITE(165843)), Value(0.0), 0) ? TX(16119) : TX(16120)))}), G.SCREENS_4864, ({ Arr* t253047 = array(3); spread(t253047, ({ const Value t253048[] = {s2_100484}; call(G.base9_4865, undefined, t253048, uint32_t(1)); })); t253047->push(listed({TX(16121), ({ const Value t253049[] = {({ const Value t253050[] = {({ const Value t253051 = get(s2_100484, NM(1391), SITE(165845)); ({ const Value t253052[] = {Value(function(w18409, "", 1, {s2_100484}, 2))}; invoke(t253051, NM(16), SITE(165846), t253052, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t253050, uint32_t(1)); })}; call(G.money_4604, undefined, t253049, uint32_t(1)); })})); spread(t253047, ({ const Value t253057 = ({ const Value t253055 = ({ const Value t253053 = global(NM(50), SITE(165847)); ({ const Value t253054[] = {get(s2_100484, NM(1949), SITE(165848))}; invoke(t253053, NM(51), SITE(165849), t253054, uint32_t(1)); }); }); ({ const Value t253056[] = {Value(function(w18410, "", 1, {}, 2))}; invoke(t253055, NM(52), SITE(165850), t253056, uint32_t(1)); }); }); ({ const Value t253058[] = {Value(function(w18411, "", 1, {}, 2))}; invoke(t253057, NM(16), SITE(165851), t253058, uint32_t(1)); }); })); Value{t253047}; }), listed({made(SHAPE(708), {TX(16122), (less(get(s2_100484, NM(885), SITE(165852)), Value(0.0), 0) ? TX(16123) : TX(2)), ({ Arr* t253059 = array(4); spread(t253059, (less(get(s2_100484, NM(885), SITE(165857)), Value(0.0), 0) ? listed({({ const Value t253060[] = {TX(16124), listed({TX(16125)}), made(SHAPE(2551), {Value(((-num(get(s2_100484, NM(885), SITE(165853)))) + 500.0)), glue({TX(16126), ({ const Value t253061[] = {({ Value t253066 = ({ const Value t253065 = ({ Value t253063; t253063 = ({ const Value t253064 = get(s2_100484, NM(1960), SITE(165854)); if (t253064.none()) goto L253062; get(t253064, NM(12), SITE(165855)); }); L253062: t253063; }); truthy(t253065) ? t253065 : Value(0.0); }); add(t253066, Value((((-num(get(s2_100484, NM(885), SITE(165856)))) + 500.0) * 1.12))); })}; call(G.money_4604, undefined, t253061, uint32_t(1)); }), TX(2801)}), Value(true)})}; call(G.ch_4861, undefined, t253060, uint32_t(3)); })}) : Value(array()))); spread(t253059, (truthy(({ const Value t253073 = get(s2_100484, NM(1960), SITE(165863)); !truthy(t253073) ? t253073 : Value(less(get(s2_100484, NM(885), SITE(165864)), Value(0.0), 1)); })) ? ({ const Value t253071 = ({ const Value t253069 = ({ Arr* t253067 = array(1); spread(t253067, ({ const Value t253068[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_100484, NM(1960), SITE(165858)), NM(12), SITE(165859)))))})}; construct(global(NM(454), SITE(165860)), t253068, uint32_t(1)); })); Value{t253067}; }); ({ const Value t253070[] = {Value(function(w18412, "", 1, {s2_100484}, 2))}; invoke(t253069, NM(52), SITE(165861), t253070, uint32_t(1)); }); }); ({ const Value t253072[] = {Value(function(w18413, "", 1, {s2_100484}, 2))}; invoke(t253071, NM(16), SITE(165862), t253072, uint32_t(1)); }); }) : Value(array()))); spread(t253059, (truthy(({ const Value t253077 = get(s2_100484, NM(1960), SITE(165866)); truthy(t253077) ? t253077 : Value(less(get(s2_100484, NM(885), SITE(165867)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t253075 = ({ const Value t253074[] = {s2_100484}; call(G.loanSizes_4807, undefined, t253074, uint32_t(1)); }); ({ const Value t253076[] = {Value(function(w18414, "", 1, {s2_100484}, 2))}; invoke(t253075, NM(16), SITE(165865), t253076, uint32_t(1)); }); }))); spread(t253059, (truthy(bad_100485) ? listed({({ const Value t253078[] = {TX(16127), listed({TX(2959)}), made(SHAPE(710), {TX(16128)})}; call(G.ch_4861, undefined, t253078, uint32_t(3)); })}) : Value(array()))); Value{t253059}; })}), made(SHAPE(708), {TX(16129), glue({(({ Value t253080 = get(s2_100484, NM(2030), SITE(165872)); less(t253080, ({ const Value t253079[] = {s2_100484}; call(G.stamp2_4718, undefined, t253079, uint32_t(1)); }), 1); }) ? TX(16130) : (truthy(get(s2_100484, NM(2028), SITE(165871))) ? glue({get(s2_100484, NM(2029), SITE(165868)), TX(16131), (less(get(s2_100484, NM(2029), SITE(165869)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16132), Value(Jround(((Jpow(1.45, num(get(s2_100484, NM(2028), SITE(165870)))) - 1.0) * 100.0))), TX(16133)}) : TX(16134)))}), Value(array())}), made(SHAPE(733), {Value(1.0), TX(16135), ({ Value t253081 = G.LEVELNAME_4659; element(t253081, get(s2_100484, NM(422), SITE(165873))); }), TX(16136), ({ const Value t253082 = G.LEVELNAME_4659; ({ const Value t253083[] = {Value(function(w18415, "", 2, {s2_100484}, 2))}; invoke(t253082, NM(16), SITE(165874), t253083, uint32_t(1)); }); })})})});
}
// HIGH 156281
Value w18493(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4895);
}
// function 156806
Value w18514(const Call& c) { (void)c;   const Value c2_100714 = c.fn->held_()[0];  Value p_100715 = c[0]; 
return ({ Value t253720 = get(c2_100714, NM(77), SITE(166676)); f5230(p_100715, Value(1.3), Value(0.95), t253720, get(c2_100714, NM(122), SITE(166677)), TX(2848)); });
}
// function 156838
Value w18521(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100736 = c.fn->held_()[0];  Value p2_100738 = c[0]; 
Value d_100739 = ({ const Value t253778 = get(get(c2_100736, NM(77), SITE(166736)), NM(2225), SITE(166737)); truthy(t253778) ? t253778 : construct(global(NM(511), SITE(166738)), nullptr, uint32_t(0)); }); double q2_100740 = Jmod(num(get(c2_100736, NM(122), SITE(166739))), 2.0);
(void)({ const Value t253779[] = {p2_100738, d_100739, made(SHAPE(2564), {add(({ const Value t253780 = d_100739; invoke(t253780, NM(3769), SITE(166740), nullptr, uint32_t(0)); }), Value(((q2_100740 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1544, undefined, t253779, uint32_t(3)); });
return undefined;
}
// function 156875
Value w18538(const Call& c) { (void)c;   const double e_100764 = num(c.fn->held_()[0]); const double u_100763 = num(c.fn->held_()[1]); const double q2_100762 = num(c.fn->held_()[2]); Box* n3_100761 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_100758 = c.fn->held_()[4];  Value p2_100765 = c[0]; 
return ({ const Value t253836 = p2_100765; ({ const Value t253837[] = {Value((0.04 + e_100764)), Value((0.02 + ((0.24 * u_100763) * (0.4 + (0.6 * q2_100762))))), Value((0.006 + (0.012 * Jmod((num(n3_100761->v) * 0.23), 1.0)))), get(get(c2_100758, NM(77), SITE(166812)), NM(479), SITE(166813)), Value(0.0)}; invoke(t253836, NM(112), SITE(166814), t253837, uint32_t(5)); }); });
}
// pumping 156912
Value w18546(const Call& c) { (void)c;     Value t_100788 = c[0]; Value s2_100789 = c[1]; 
return (({ Value t253882 = get(s2_100789, NM(880), SITE(166874)); !equal(t253882, ({ 0.0; undefined; })); }) ? get(s2_100789, NM(880), SITE(166873)) : Value((Jmod(num(t_100788), 53.0) > 43.0)));
}
// function 157310
Value w18583(const Call& c) { (void)c;   const Value c2_100930 = c.fn->held_()[0];  Value p_100931 = c[0]; 
(void)({ const Value t254284 = p_100931; ({ const Value t254285[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_100930, NM(122), SITE(167233))), 2.4) < 1.8) ? TX(7131) : TX(7132)), Value(0.0)}; invoke(t254284, NM(112), SITE(167234), t254285, uint32_t(5)); }); });
double u_100932 = Jmod(num(get(c2_100930, NM(122), SITE(167235))), 21.0);
if ((u_100932 < 5.0)) {
{
(void)({ const Value t254286 = p_100931; ({ const Value t254287[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16242), Value(0.0)}; invoke(t254286, NM(126), SITE(167236), t254287, uint32_t(6)); }); });
}
}
if ((u_100932 < 9.0)) {
{ double n3_100933 = 0.0;
for (; (n3_100933 < 3.0); (n3_100933 = (n3_100933 + 1.0))) {
{
Value f3_100934 = ({ Value t254289 = get(c2_100930, NM(122), SITE(167237)); f58(t254289, 0.4, n3_100933, Value(3.0), undefined); });
(void)({ const Value t254290 = p_100931; ({ const Value t254291[] = {Value((0.14 + (0.02 * std::sin(({ double t254292 = (num(get(c2_100930, NM(122), SITE(167238))) * 2.0); (t254292 + n3_100933); }))))), Value((0.16 + (num(f3_100934) * 0.32))), Value((0.03 + (num(f3_100934) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_100934))))}; invoke(t254290, NM(314), SITE(167239), t254291, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 157350
Value w18593(const Call& c) { (void)c;   const Value c2_100945 = c.fn->held_()[0];  Value p_100946 = c[0]; 
return ({ const Value t254341 = p_100946; ({ const Value t254342[] = {Value(0.17), Value(0.0), Value(function(w18594, "", 1, {c2_100945}, 2))}; invoke(t254341, NM(431), SITE(167299), t254342, uint32_t(3)); }); });
}
// fits 157510
Value w18640(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4967;
}
// function 159291
Value w18911(const Call& c) { (void)c;     Value e_101591 = c[0]; 
return get(e_101591, NM(135), SITE(168517));
}
// function 159397
Value w18923(const Call& c) { (void)c;   const Value p_101613 = c.fn->held_()[0];  const Value t256049 = listOf(c[0]); Value c2_101621 = element(t256049, 0.0); Value a2_101622 = element(t256049, 1.0); Value b_101623 = element(t256049, 2.0); Value q2_101624 = element(t256049, 3.0); 
return ({ const Value t256050 = p_101613; ({ const Value t256051[] = {q2_101624, a2_101622, b_101623, Value(0.075), c2_101621}; invoke(t256050, NM(122), SITE(168590), t256051, uint32_t(5)); }); });
}
// inside10 159873
Value w18949(const Call& c) { (void)c;     Value f3_101700 = c[0]; 
return Value(function(w18950, "", 1, {f3_101700}, 2));
}
// key 160647
Value w19095(const Call& c) { (void)c;      
return TX(16623);
}
// lying4 160879
Value w19145(const Call& c) { Globals& G = *now_; (void)c;     Value d_102190 = c[0]; 
return (equal(get(d_102190, NM(135), SITE(169640)), TX(1285)) ? made(SHAPE(2612), {Value(G.CHIN_5109), Value(true)}) : (equal(get(d_102190, NM(135), SITE(169639)), TX(4394)) ? made(SHAPE(2613), {Value(G.UP_5112)}) : ({ const Value t257696[] = {d_102190}; call(G.low7_5110, undefined, t257696, uint32_t(1)); })));
}
// side6 161654
Value w19186(const Call& c) { (void)c;     Value G16_102322 = c[0]; 
return Value((truthy(get(G16_102322, NM(555), SITE(169765))) ? (-1.0) : 1.0));
}
// function 162322
Value w19225(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102409 = c[0]; 
return ({ const Value t258042[] = {p2_102409, Value(0.14), TX(4077)}; call(G.spanner_1530, undefined, t258042, uint32_t(3)); });
}
// function 162345
Value w19231(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102433 = c[0]; 
return ({ const Value t258087[] = {p2_102433}; call(G.creeper_1511, undefined, t258087, uint32_t(1)); });
}
// function 162347
Value w19232(const Call& c) { (void)c;   const double a2_102420 = num(c.fn->held_()[0]);  Value p_102434 = c[0]; 
return ({ const Value t258088 = p_102434; ({ const Value t258089[] = {Value((a2_102420 - 0.7)), Value(0.0), Value(function(w19233, "", 1, {}, 2))}; invoke(t258088, NM(431), SITE(169903), t258089, uint32_t(3)); }); });
}
// function 163148
Value w19394(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_102817 = c.fn->held_()[0];  Value k_102842 = c[0]; 
return ({ const Value t259204[] = {({ const Value t259205 = get(s2_102817, NM(3577), SITE(170849)); truthy(t259205) ? t259205 : Value(object()); }), k_102842}; call(G.takes_5209, undefined, t259204, uint32_t(2)); });
}
// w 163623
Value w19453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259952 = ({ const Value t259951 = ({ Value t259946; t259946 = ({ const Value t259947 = get(self, NM(77), SITE(171601)); if (t259947.none()) goto L259945; get(t259947, NM(4), SITE(171602)); }); L259945: t259946; }); truthy(t259951) ? t259951 : ({ Value t259949; t259949 = ({ const Value t259950 = get(self, NM(177), SITE(171603)); if (t259950.none()) goto L259948; element(t259950, 0.0); }); L259948: t259949; }); }); truthy(t259952) ? t259952 : Value(0.0); });
}
// next 163659
Value w19464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t260041 = self; invoke(t260041, NM(1638), SITE(171697), nullptr, uint32_t(0)); }))) {
return TX(16732);
}
if (truthy(({ Value t260043; t260043 = ({ const Value t260044 = get(self, NM(2112), SITE(171698)); if (t260044.none()) goto L260042; get(t260044, NM(1977), SITE(171699)); }); L260042: t260043; }))) {
{
(void)({ const Value t260045 = null; set(self, NM(2112), t260045, SITE(171700)); t260045; });
return TX(16732);
}
}
Value l_103034 = ({ const Value t260047 = ({ const Value t260046 = self; invoke(t260046, NM(1361), SITE(171701), nullptr, uint32_t(0)); }); ({ const Value t260048[] = {Value(function(w19465, "", 2, {}, 2))}; invoke(t260047, NM(67), SITE(171702), t260048, uint32_t(1)); }); }); Value n3_103035 = ({ const Value t260050 = add(({ const Value t260049 = get(self, NM(53), SITE(171703)); !t260049.none() ? t260049 : Value((-1.0)); }), Value(1.0)); set(self, NM(53), t260050, SITE(171704)); t260050; });
if (less(n3_103035, lengthOf(l_103034, SITE(171705)), 3)) {
{
(void)({ const double t260051 = (-1.0); set(self, NM(53), Value(t260051), SITE(171706)); t260051; });
(void)({ const Value t260052 = self; invoke(t260052, NM(533), SITE(171707), nullptr, uint32_t(0)); });
return TX(662);
}
}
return ({ const Value t260053 = self; ({ const Value t260054[] = {element(l_103034, n3_103035), Value(9.0)}; invoke(t260053, NM(876), SITE(171708), t260054, uint32_t(2)); }); });
}
// px2 164953
Value w19689(const Call& c) { (void)c;     Value p_103637 = c[0]; Value a2_103638 = c[1]; Value b_103639 = c[2]; Value f3_103640 = c[3]; 
Value x_103641 = get(p_103637, NM(7), SITE(173286));
(void)({ const Value t261766 = x_103641; invoke(t261766, NM(31), SITE(173287), nullptr, uint32_t(0)); });
(void)({ const Value t261767 = x_103641; ({ const Value t261768[] = {a2_103638, b_103639}; invoke(t261767, NM(180), SITE(173288), t261768, uint32_t(2)); }); });
(void)({ const Value t261769 = x_103641; ({ const Value t261770[] = {Value((1.0 / num(get(p_103637, NM(135), SITE(173289))))), Value(((-1.0) / num(get(p_103637, NM(135), SITE(173290)))))}; invoke(t261769, NM(155), SITE(173291), t261770, uint32_t(2)); }); });
(void)({ const Value t261771[] = {x_103641, get(p_103637, NM(135), SITE(173292))}; call(f3_103640, undefined, t261771, uint32_t(2)); });
(void)({ const Value t261772 = x_103641; invoke(t261772, NM(38), SITE(173293), nullptr, uint32_t(0)); });
return undefined;
}
// inked 165682
Value w19789(const Call& c) { (void)c;     Value p_104099 = c[0]; Value L3_104100 = c[1]; Value u_104101 = c[2]; Value col_104102 = c[3]; Value w_104103 = c[4]; 
double all6_104104 = 0.0; Box* was_104105 = box(null);
Value len2_104106 = Value(array());
for (Walk t262845(L3_104100); t262845.next();) { Value q2_104109 = t262845.now();
{
double d_104110 = (truthy(({ const Value t262849 = q2_104109; !truthy(t262849) ? t262849 : was_104105->v; })) ? ({ double t262848 = ({ Value t262846 = element(q2_104109, 0.0); (num(t262846) - num(element(was_104105->v, 0.0))); }); Jhypot(t262848, ({ Value t262847 = element(q2_104109, 1.0); (num(t262847) - num(element(was_104105->v, 1.0))); })); }) : 0.0);
(void)({ const Value t262850 = len2_104106; ({ const Value t262851[] = {Value(d_104110)}; invoke(t262850, NM(2), SITE(173865), t262851, uint32_t(1)); }); });
(void)(all6_104104 = (all6_104104 + d_104110));
(void)(was_104105->v = ({ const Value t262852 = q2_104109; truthy(t262852) ? t262852 : null; }));
}
}
Box* left_104107 = box(Value((all6_104104 * num(u_104101)))); Box* tip2_104108 = box(element(L3_104100, 0.0));
(void)(was_104105->v = null);
(void)({ const Value t262853 = get(p_104099, NM(7), SITE(173866)); invoke(t262853, NM(159), SITE(173867), nullptr, uint32_t(0)); });
(void)({ const Value t262854 = L3_104100; ({ const Value t262855[] = {Value(function(w19790, "", 2, {Value(reinterpret_cast<uint64_t>(was_104105), 0), Value(reinterpret_cast<uint64_t>(left_104107), 0), p_104099, len2_104106, Value(reinterpret_cast<uint64_t>(tip2_104108), 0)}, 2))}; invoke(t262854, NM(21), SITE(173868), t262855, uint32_t(1)); }); });
(void)({ const Value t262856 = col_104102; set(get(p_104099, NM(7), SITE(173869)), NM(158), t262856, SITE(173870)); t262856; });
(void)({ Value t262858 = get(p_104099, NM(7), SITE(173872)); ({ const double t262857 = Jmax(num(w_104103), (0.8 / num(get(p_104099, NM(135), SITE(173871))))); set(t262858, NM(162), Value(t262857), SITE(173873)); t262857; }); });
(void)({ Value t262861 = get(p_104099, NM(7), SITE(173876)); ({ const Value t262860 = ({ const Value t262859 = TX(82); set(get(p_104099, NM(7), SITE(173874)), NM(157), t262859, SITE(173875)); t262859; }); set(t262861, NM(156), t262860, SITE(173877)); t262860; }); });
if (less(u_104101, Value(0.0), 1)) {
(void)({ const Value t262862 = get(p_104099, NM(7), SITE(173878)); invoke(t262862, NM(163), SITE(173879), nullptr, uint32_t(0)); });
}
return tip2_104108->v;
}
// notes 166499
Value w19872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104519 = equal(get(self, NM(101), SITE(175022)), TX(3012)); Value t_104520 = (on13_104519 ? get(self, NM(122), SITE(175023)) : Value(0.0)); double FLY_104523 = 0.36; Value L3_104524 = get(self, NM(171), SITE(175024));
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
Value m3_104554 = ({ const Value t264099[] = {Value(({ double t264100 = down5_104526; (t264100 - (s2_104553 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp47_5341, undefined, t264099, uint32_t(3)); });
if (truthy(m3_104554)) {
(void)({ const Value t264101[] = {Value(s2_104553), m3_104554}; call(heap5_104529, undefined, t264101, uint32_t(2)); });
}
}
} }
double th2_104530 = (0.003 + (0.021 * full_104527)); double w_104531 = 0.162; double h4_104532 = 0.108; double rot_104533 = 0.05;
(void)({ const Value t264102 = self; ({ const Value t264103[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t264102, NM(4010), SITE(175025), t264103, uint32_t(6)); }); });
Value face4_104534 = Value(function(w19879, "face4", 2, {Value(w_104531), Value(h4_104532), Value(rot_104533), self}, 2));
{ double z_104560 = 0.0;
for (; (z_104560 < th2_104530); (void)(z_104560 = (z_104560 + 0.0022))) {
(void)({ const Value t264105[] = {Value(z_104560), ((z_104560 < 0.001) ? TX(17135) : TX(17136)), ((z_104560 < 0.001) ? Value(1.0) : TX(17137))}; call(face4_104534, undefined, t264105, uint32_t(3)); });
} }
double mouth2_104535 = (num(({ const Value t264106[] = {t_104520, Value(0.25), Value(0.5)}; call(G.st2_5344, undefined, t264106, uint32_t(3)); })) * (on13_104519 ? 1.0 : 0.0));
if (((mouth2_104535 > 0.01) && (out10_104525 < 50.0))) {
(void)({ const Value t264107 = self; ({ const Value t264108[] = {Value(1.0), Value((th2_104530 * 0.6)), Value(function(w19882, "", 1, {Value(h4_104532), Value(mouth2_104535), Value(rot_104533), self}, 2))}; invoke(t264107, NM(1193), SITE(175026), t264108, uint32_t(3)); }); });
}
(void)({ const Value t264109[] = {Value(th2_104530), TX(17138)}; call(face4_104534, undefined, t264109, uint32_t(2)); });
(void)({ const Value t264110 = self; ({ const Value t264111[] = {Value(1.0), Value(th2_104530), Value(function(w19885, "", 1, {Value(w_104531), Value(h4_104532), Value(mouth2_104535), Value(rot_104533)}, 2))}; invoke(t264110, NM(1193), SITE(175027), t264111, uint32_t(3)); }); });
Value b_104536 = (on13_104519 ? ({ const Value t264112[] = {t_104520, Value(0.06), Value(0.3)}; call(G.st2_5344, undefined, t264112, uint32_t(3)); }) : Value(0.0));
if (less(b_104536, Value(1.0), 0)) {
{ Box* z_104566 = box(Value(0.0));
for (bool t264113 = false;; t264113 = true) { if (t264113) { z_104566 = box(z_104566->v); (void)(z_104566->v = add(z_104566->v, Value(0.004)));
 } if (!less(z_104566->v, Value((th2_104530 + 0.001)), 2)) break;
(void)({ const Value t264114 = self; ({ const Value t264115[] = {Value(1.0), z_104566->v, Value(function(w19887, "", 1, {b_104536, Value(h4_104532), Value(reinterpret_cast<uint64_t>(z_104566), 0), Value(th2_104530), Value(rot_104533)}, 2))}; invoke(t264114, NM(1193), SITE(175028), t264115, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t264116 = self; ({ const Value t264117[] = {Value(1.0), Value(0.001), Value(function(w19889, "", 1, {Value(w_104531)}, 2))}; invoke(t264116, NM(1193), SITE(175029), t264117, uint32_t(3)); }); });
}
if (on13_104519) {
{ Box* i_104571 = box(Value(0.0));
for (bool t264118 = false;; t264118 = true) { if (t264118) { i_104571 = box(i_104571->v); (i_104571->v = Value((num(i_104571->v) + 1.0)));
 } if (!less(i_104571->v, Value(50.0), 0)) break;
{
double u_104572 = (((num(t_104520) - num(f19874(num(i_104571->v)))) + FLY_104523) / FLY_104523);
if (((u_104572 <= 0.0) || (u_104572 >= 1.0))) {
continue;
}
double s2_104573 = double(i32((num(i_104571->v) / 10.0)) | i32(0.0)); const Value t264121 = listOf(({ const Value t264119 = self; ({ const Value t264120[] = {Value(s2_104573)}; invoke(t264119, NM(2880), SITE(175030), t264120, uint32_t(1)); }); })); Value X_104574 = element(t264121, 0.0); Value Y_104575 = element(t264121, 1.0); const Value t264122 = listOf(f19875(num(i_104571->v))); Value r_104576 = element(t264122, 0.0); Value uu_104577 = element(t264122, 1.0); Value vv_104578 = element(t264122, 2.0); const Value t264125 = listOf(({ const Value t264123 = self; ({ const Value t264124[] = {Value(1.0), Value(0.0), Value(((h4_104532 / 2.0) + 0.02)), Value(0.0)}; invoke(t264123, NM(826), SITE(175031), t264124, uint32_t(4)); }); })); Value X02_104579 = element(t264125, 0.0); Value Y02_104580 = element(t264125, 1.0); Value e_104581 = ({ const Value t264126[] = {Value(u_104572)}; call(G.ease24_5343, undefined, t264126, uint32_t(1)); }); double z_104582 = (((0.02 * (1.0 - u_104572)) + ((0.3 * u_104572) * (1.0 - u_104572))) + (Jmod(num(i_104571->v), 10.0) * 0.0011));
(void)({ const Value t264127 = self; ({ const Value t264128[] = {listed({({ const Value t264129[] = {X02_104579, X_104574, e_104581}; call(G.mix35_5342, undefined, t264129, uint32_t(3)); }), ({ const Value t264130[] = {Y02_104580, Y_104575, e_104581}; call(G.mix35_5342, undefined, t264130, uint32_t(3)); })}), Value(z_104582), Value(function(w19890, "", 1, {uu_104577, Value(u_104572), vv_104578, r_104576, Value(reinterpret_cast<uint64_t>(i_104571), 0), self}, 2))}; invoke(t264127, NM(1193), SITE(175032), t264128, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 166567
Value w19896(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_104589 = num(c.fn->held_()[0]); const double h4_104590 = num(c.fn->held_()[1]); const Value u_104587 = c.fn->held_()[2];  Value p_104624 = c[0]; 
(void)({ const Value t264239 = p_104624; ({ const Value t264240[] = {TX(17155), Value((((-w_104589) / 2.0) + 0.012)), Value(((h4_104590 / 2.0) - 0.036)), Value(0.036), TX(17156), TX(12)}; invoke(t264239, NM(122), SITE(175081), t264240, uint32_t(6)); }); });
(void)({ const Value t264241 = p_104624; ({ const Value t264242[] = {listed({listed({Value((((-w_104589) / 2.0) + 0.012)), Value(((h4_104590 / 2.0) - 0.043))}), listed({Value(((w_104589 / 2.0) - 0.012)), Value(((h4_104590 / 2.0) - 0.043))})}), TX(16958), Value(0.003)}; invoke(t264241, NM(183), SITE(175082), t264242, uint32_t(3)); }); });
(void)({ const Value t264243 = p_104624; ({ const Value t264244[] = {TX(17157), Value((((-w_104589) / 2.0) + 0.012)), Value(((h4_104590 / 2.0) - 0.065)), Value(0.0168), TX(17158), TX(12), Value(600.0)}; invoke(t264243, NM(122), SITE(175083), t264244, uint32_t(7)); }); });
{ double i_104625 = 0.0;
for (; (i_104625 < 6.0); (i_104625 = (i_104625 + 1.0))) {
(void)({ const Value t264246 = p_104624; ({ const Value t264247[] = {listed({listed({Value((((-w_104589) / 2.0) + 0.012)), Value((((h4_104590 / 2.0) - 0.078) - (i_104625 * 0.0105)))}), listed({Value((((w_104589 / 2.0) - 0.014) - (0.03 * num(({ const Value t264248[] = {Value(3.0), Value(i_104625)}; call(G.hash_226, undefined, t264248, uint32_t(2)); }))))), Value((((h4_104590 / 2.0) - 0.078) - (i_104625 * 0.0105)))})}), TX(17159), Value(0.0024)}; invoke(t264246, NM(183), SITE(175084), t264247, uint32_t(3)); }); });
} }
(void)({ const Value t264249 = p_104624; ({ const Value t264250[] = {listed({listed({Value((((-w_104589) / 2.0) + 0.02)), Value((((-h4_104590) / 2.0) + 0.024))}), listed({Value(((w_104589 / 2.0) - 0.02)), Value((((-h4_104590) / 2.0) + 0.024))})}), TX(17158), Value(0.0016)}; invoke(t264249, NM(183), SITE(175085), t264250, uint32_t(3)); }); });
(void)({ const Value t264251 = p_104624; ({ const Value t264252[] = {listed({listed({Value((((-w_104589) / 2.0) + 0.01)), Value((((-h4_104590) / 2.0) + 0.024))}), listed({Value((((-w_104589) / 2.0) + 0.016)), Value((((-h4_104590) / 2.0) + 0.034))})}), TX(16958), Value(0.002)}; invoke(t264251, NM(183), SITE(175086), t264252, uint32_t(3)); }); });
(void)({ const Value t264253 = p_104624; ({ const Value t264254[] = {listed({listed({Value((((-w_104589) / 2.0) + 0.016)), Value((((-h4_104590) / 2.0) + 0.024))}), listed({Value((((-w_104589) / 2.0) + 0.01)), Value((((-h4_104590) / 2.0) + 0.034))})}), TX(16958), Value(0.002)}; invoke(t264253, NM(183), SITE(175087), t264254, uint32_t(3)); }); });
(void)({ const Value t264255 = p_104624; ({ const Value t264256[] = {Value(0.004), Value((((-h4_104590) / 2.0) + 0.03)), Value(function(w19897, "", 1, {u_104587, self}, 2))}; invoke(t264255, NM(431), SITE(175088), t264256, uint32_t(3)); }); });
return undefined;
}
// at14 166587
Value f19901(double v_104632, Value x02_104608, Value x12_104610, Value y02_104609, Value y12_104611) { Globals& G = *now_; 
return listed({({ const Value t264264[] = {x02_104608, x12_104610, Value(v_104632)}; call(G.mix35_5342, undefined, t264264, uint32_t(3)); }), ({ const Value t264265[] = {y02_104609, y12_104611, Value(v_104632)}; call(G.mix35_5342, undefined, t264265, uint32_t(3)); })});
}
// live 167982
Value w20092(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105349 = c.fn->held_()[0];  Value p_105353 = c[0]; Value t_105354 = c[1]; 
double h4_105355 = (num(({ const Value t266079[] = {get(q2_105349, NM(846), SITE(176175))}; call(G.long3_5425, undefined, t266079, uint32_t(1)); })) / 2.0); double a2_105356 = (3.3 + h4_105355); double l_105357 = ((a2_105356 - h4_105355) - 0.55); double r_105358 = ((a2_105356 + h4_105355) + 0.5); bool back5_105359 = (less(t_105354, Value(2.7), 1) && less(t_105354, Value(4.9), 0));

if (less(t_105354, Value(2.7), 0)) {
{
(void)({ const Value t266080[] = {p_105353, get(q2_105349, NM(846), SITE(176176)), Value(a2_105356)}; call(G.auto_5427, undefined, t266080, uint32_t(3)); });
(void)f20093(back5_105359, p_105353, t_105354, r_105358, l_105357);
}
} else {
if (back5_105359) {
{
(void)f20093(back5_105359, p_105353, t_105354, r_105358, l_105357);
(void)({ const Value t266081[] = {p_105353, get(q2_105349, NM(846), SITE(176177)), Value(a2_105356)}; call(G.auto_5427, undefined, t266081, uint32_t(3)); });
}
} else {
{
(void)({ const Value t266082[] = {p_105353, get(q2_105349, NM(846), SITE(176178)), Value(a2_105356)}; call(G.auto_5427, undefined, t266082, uint32_t(3)); });
Value u_105362 = ({ const Value t266083[] = {t_105354, Value(6.2), Value(7.0)}; call(G.st3_5370, undefined, t266083, uint32_t(3)); });
(void)({ const Value t266084[] = {p_105353, Value(l_105357), TX(4575), ({ Obj* t266085 = object(4); t266085->put(NM(122), t_105354); t266085->put(NM(114), Value(1.0)); t266085->put(NM(113), TX(762)); copyInto(t266085, (truthy(u_105362) ? made(SHAPE(883), {made(SHAPE(1391), {listed({Value((0.1 + (0.24 * num(u_105362)))), Value(((-0.42) + (0.24 * num(u_105362))))}), listed({Value((0.2 * num(u_105362))), Value(((-0.42) + (0.16 * num(u_105362))))}), Value((less(u_105362, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t266085}; })}; call(G.man2_5423, undefined, t266084, uint32_t(4)); });
if (less(u_105362, Value(0.3), 1)) {
(void)({ const Value t266086 = p_105353; ({ const Value t266087[] = {Value(((l_105357 + 0.1) + (0.24 * num(u_105362)))), Value(((1.42 - 0.42) + (0.24 * num(u_105362)))), Value(function(w20095, "", 1, {}, 2))}; invoke(t266086, NM(431), SITE(176179), t266087, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t266088[] = {p_105353, Value(Jmin(9.7, (r_105358 + 1.1))), TX(2880), made(SHAPE(2739), {add(t_105354, Value(3.0)), Value((-1.0)), TX(941)})}; call(G.man2_5423, undefined, t266088, uint32_t(4)); });
return undefined;
}
// function 168257
Value w20137(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105469 = c.fn->held_()[0]; const bool up6_105471 = truthy(c.fn->held_()[1]);  Value p2_105474 = c[0]; 
(void)({ const Value t266384 = p2_105474; ({ const Value t266385[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t266384, NM(315), SITE(176310), t266385, uint32_t(4)); }); });
bool sits_105475 = (less(t_105469, Value(4.3), 1) && less(t_105469, Value(7.0), 0));
if (sits_105475) {
(void)({ const Value t266386 = p2_105474; ({ const Value t266387[] = {Value(0.62), Value(0.03), Value(function(w20138, "", 1, {t_105469}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t266388[] = {Value(0.62), Value(1.0), Value(({ Value t266391 = ({ const Value t266389[] = {t_105469, Value(4.3), Value(4.6)}; call(G.st3_5370, undefined, t266389, uint32_t(3)); }); (num(t266391) * (1.0 - num(({ const Value t266390[] = {t_105469, Value(6.75), Value(7.0)}; call(G.st3_5370, undefined, t266390, uint32_t(3)); })))); }))}; call(G.mix38_5415, undefined, t266388, uint32_t(3)); }))))}; invoke(t266386, NM(431), SITE(176311), t266387, uint32_t(6)); }); });
} else {
(void)({ const Value t266392[] = {p2_105474, made(SHAPE(2752), {t_105469, (up6_105471 ? TX(790) : Value(0.0)), Value((up6_105471 ? 1.0 : 0.0)), Value(((up6_105471 || (less(t_105469, Value(7.4), 1) && less(t_105469, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_105471 ? 1.0 : 0.0)), Value((less(t_105469, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t266393[] = {Value((num(t_105469) * 2.4))}; call(G.sin9_5418, undefined, t266393, uint32_t(1)); })))) : (up6_105471 ? 0.0 : (0.35 * (1.0 - num(({ const Value t266394[] = {t_105469, Value(8.4), Value(9.2)}; call(G.st3_5370, undefined, t266394, uint32_t(3)); })))))))})}; call(G.dog_1546, undefined, t266392, uint32_t(2)); });
}
return undefined;
}
// live 168422
Value w20167(const Call& c) { Globals& G = *now_; (void)c;     Value p_105543 = c[0]; Value t_105544 = c[1]; 
(void)({ const Value t266609 = p_105543; ({ const Value t266610[] = {Value(4.35), Value(0.0), Value(function(w20168, "", 1, {}, 2))}; invoke(t266609, NM(431), SITE(176385), t266610, uint32_t(3)); }); });
(void)({ const Value t266611[] = {p_105543, Value(1.3), TX(3315), made(SHAPE(2759), {TX(17439), Value(1.0), TX(4068), t_105544, made(SHAPE(1378), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5423, undefined, t266611, uint32_t(4)); });
(void)({ const Value t266612 = p_105543; ({ const Value t266613[] = {Value(2.0), Value(0.0), Value(function(w20170, "", 1, {}, 2))}; invoke(t266612, NM(431), SITE(176386), t266613, uint32_t(3)); }); });
Value w_105545 = ({ const Value t266614[] = {t_105544, Value(4.2), Value(4.6)}; call(G.st3_5370, undefined, t266614, uint32_t(3)); });
(void)({ const Value t266615[] = {p_105543, Value(3.35), TX(17440), ({ Obj* t266616 = object(2); t266616->put(NM(122), t_105544); copyInto(t266616, (less(t_105544, Value(4.2), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t266617[] = {Value((num(t_105544) * 2.0))}; call(G.sin9_5418, undefined, t266617, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_105544, Value(7.0), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266618[] = {Value(0.36), Value(0.05), w_105545}; call(G.mix38_5415, undefined, t266618, uint32_t(3)); }), ({ const Value t266619[] = {Value(0.12), Value(0.22), w_105545}; call(G.mix38_5415, undefined, t266619, uint32_t(3)); })}), listed({({ const Value t266620[] = {Value(0.34), Value((-0.04)), w_105545}; call(G.mix38_5415, undefined, t266620, uint32_t(3)); }), ({ const Value t266621[] = {Value((-0.06)), Value(0.22), w_105545}; call(G.mix38_5415, undefined, t266621, uint32_t(3)); })}), Value((0.06 + ({ double t266623 = (0.12 * num(({ const Value t266622[] = {Value((num(t_105544) * 5.0))}; call(G.sin9_5418, undefined, t266622, uint32_t(1)); }))); (t266623 * (less(t_105544, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(883), {made(SHAPE(85), {listed({({ const Value t266624[] = {Value(0.05), Value(0.42), ({ const Value t266625[] = {t_105544, Value(7.0), Value(7.5)}; call(G.st3_5370, undefined, t266625, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266624, uint32_t(3)); }), ({ const Value t266626[] = {Value(0.22), Value((-0.05)), ({ const Value t266627[] = {t_105544, Value(7.0), Value(7.5)}; call(G.st3_5370, undefined, t266627, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266626, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t266616}; })}; call(G.man2_5423, undefined, t266615, uint32_t(4)); });
(void)({ const Value t266628 = p_105543; ({ const Value t266629[] = {Value(8.3), Value(0.0), Value(function(w20171, "", 1, {t_105544}, 2))}; invoke(t266628, NM(431), SITE(176387), t266629, uint32_t(3)); }); });
(void)({ const Value t266630[] = {p_105543, Value(9.35), TX(721), made(SHAPE(2739), {t_105544, Value((-1.0)), (less(t_105544, Value(3.6), 0) ? TX(762) : TX(792))})}; call(G.man2_5423, undefined, t266630, uint32_t(4)); });
for (Walk t266631(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t266631.next();) { const Value t266632 = listOf(t266631.now()); Value a2_105553 = element(t266632, 0.0); Value k_105554 = element(t266632, 1.0);
{
double u_105555 = ((num(t_105544) - num(a2_105553)) / 2.8);
if (((u_105555 > 0.0) && (u_105555 < 1.0))) {
(void)({ const Value t266633[] = {p_105543, Value(7.8), Value(0.24), Value(function(w20172, "", 2, {Value(u_105555), k_105554}, 2))}; call(G.px2_5295, undefined, t266633, uint32_t(4)); });
}
}
}
return undefined;
}
// function 168661
Value w20205(const Call& c) { (void)c;     Value p3_105655 = c[0]; 
(void)({ const Value t266974 = p3_105655; ({ const Value t266975[] = {TX(17488), TX(4360)}; invoke(t266974, NM(217), SITE(176505), t266975, uint32_t(2)); }); });
(void)({ const Value t266976 = p3_105655; ({ const Value t266977[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4361), Value(0.026)}; invoke(t266976, NM(183), SITE(176506), t266977, uint32_t(3)); }); });
return undefined;
}
// live 168724
Value w20215(const Call& c) { Globals& G = *now_; (void)c;     Value p_105668 = c[0]; Value t_105669 = c[1]; 
double X_105670 = 0.74; double Y_105671 = 0.022; double W8_105672 = 0.52; double H6_105673 = 0.375; Value u_105674 = ({ const Value t267027[] = {t_105669, Value(1.1), Value(2.3)}; call(G.st3_5370, undefined, t267027, uint32_t(3)); }); double c2_105675 = std::cos((M_PI * num(u_105674)));
(void)({ const Value t267028 = p_105668; ({ const Value t267029[] = {listed({listed({Value(((X_105670 - W8_105672) + 0.01)), Value((Y_105671 - 0.008))}), listed({Value(((X_105670 + W8_105672) + 0.01)), Value((Y_105671 - 0.008))}), listed({Value(((X_105670 + W8_105672) + 0.01)), Value(((Y_105671 + H6_105673) - 0.01))}), listed({Value(((X_105670 - W8_105672) + 0.01)), Value(((Y_105671 + H6_105673) - 0.01))})}), TX(17380), Value(0.0)}; invoke(t267028, NM(221), SITE(176528), t267029, uint32_t(3)); }); });
Value left_105676 = Value(function(w20216, "left", 1, {Value(W8_105672), Value(H6_105673)}, 2)); Value eleven_105677 = Value(function(w20218, "eleven", 1, {Value(W8_105672), Value(H6_105673)}, 2));
Value front6_105678 = Value(function(w20221, "front6", 1, {Value(W8_105672), Value(H6_105673)}, 2));

if (less(u_105674, Value(1.0), 3)) {
(void)({ const Value t267030 = p_105668; ({ const Value t267031[] = {Value((X_105670 - W8_105672)), Value(Y_105671), left_105676}; invoke(t267030, NM(431), SITE(176529), t267031, uint32_t(3)); }); });
} else {
(void)({ const Value t267032 = p_105668; ({ const Value t267033[] = {Value((X_105670 - W8_105672)), Value(Y_105671), Value(function(w20224, "", 1, {Value(W8_105672), Value(H6_105673), Value(Y_105671)}, 2))}; invoke(t267032, NM(431), SITE(176530), t267033, uint32_t(3)); }); });
}
(void)f20223(1.0, eleven_105677, p_105668, X_105670, Y_105671);
if (less(u_105674, Value(1.0), 0)) {
{
if ((c2_105675 > 0.0)) {
(void)f20223(Jmax(0.01, c2_105675), front6_105678, p_105668, X_105670, Y_105671);
} else {
(void)({ const Value t267034 = p_105668; ({ const Value t267035[] = {Value((X_105670 + (c2_105675 * W8_105672))), Value(Y_105671), left_105676, Value(0.0), Value(Jmax(0.01, (-c2_105675))), Value(1.0)}; invoke(t267034, NM(431), SITE(176531), t267035, uint32_t(6)); }); });
}
(void)({ const Value t267036 = p_105668; ({ const Value t267037[] = {Value(Jmin(X_105670, (X_105670 + (c2_105675 * W8_105672)))), Value(Y_105671), Value((std::fabs(c2_105675) * W8_105672)), Value(H6_105673), glue({TX(17495), Value((0.28 * (1.0 - std::fabs(c2_105675)))), TX(21)}), Value(0.0)}; invoke(t267036, NM(126), SITE(176532), t267037, uint32_t(6)); }); });
}
}
Value n3_105680 = ({ const Value t267038[] = {Value(((num(t_105669) - 4.1) / 1.1))}; call(G.clamp50_5414, undefined, t267038, uint32_t(1)); });
if (less(n3_105680, Value(0.0), 1)) {
{
Value P14_105695 = Value(array());
{ double i_105696 = 0.0;
for (; ({ double t267040 = i_105696; (t267040 <= (40.0 * num(n3_105680))); }); (i_105696 = (i_105696 + 1.0))) {
{
double a2_105697 = (0.75 - ((i_105696 / 40.0) * 6.7));
(void)({ const Value t267041 = P14_105695; ({ const Value t267042[] = {listed({Value((((X_105670 + 0.285) + (0.136 * std::cos(a2_105697))) + (0.003 * num(({ const Value t267043[] = {Value(i_105696)}; call(G.sin9_5418, undefined, t267043, uint32_t(1)); }))))), Value((((Y_105671 + 0.199) + (0.113 * std::sin(a2_105697))) + ((0.004 * i_105696) / 40.0)))})}; invoke(t267041, NM(2), SITE(176533), t267042, uint32_t(1)); }); });
}
} }
(void)({ const Value t267044 = p_105668; ({ const Value t267045[] = {P14_105695, TX(16859), Value(0.006)}; invoke(t267044, NM(183), SITE(176534), t267045, uint32_t(3)); }); });
}
}
return undefined;
}
// function 169917
Value w20388(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106211 = c[0]; 
(void)({ const Value t268437 = p2_106211; ({ const Value t268438[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17757), G.INK21_5468, Value(0.02)}; invoke(t268437, NM(126), SITE(177258), t268438, uint32_t(7)); }); });
(void)({ const Value t268439 = p2_106211; ({ const Value t268440[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17758)}; invoke(t268439, NM(126), SITE(177259), t268440, uint32_t(5)); }); });
(void)({ const Value t268441 = p2_106211; ({ const Value t268442[] = {Value(0.02), Value(0.45), Value(function(w20389, "", 1, {}, 2))}; invoke(t268441, NM(431), SITE(177260), t268442, uint32_t(3)); }); });
return undefined;
}
// home 170066
Value w20415(const Call& c) { (void)c;      
return made(SHAPE(2769), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4408), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17788), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w20416, "back", 4, {}, 2)), Value(function(w20419, "live", 3, {}, 2)), Value(function(w20421, "over", 1, {}, 2))});
}
// linenight 170092
Value w20422(const Call& c) { (void)c;     Value q2_106287 = c[0]; 
return made(SHAPE(1036), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(6957), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(17798), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(17799), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1760), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w20423, "back", 3, {q2_106287}, 2)), Value(function(w20424, "live", 3, {}, 2)), Value(function(w20425, "over", 3, {}, 2))});
}
// clockhand 170507
Value w20482(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106467 = c[0]; 
return ({ const Value t269156[] = {Value(0.86), Value(0.0), Value(function(w20483, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_106467, NM(919), SITE(177575)), TX(9)) ? listed({listed({Value(1.0), TX(4404), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4408), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4408), Value((-8.0)), Value(0.5)})})), Value(function(w20484, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269156, uint32_t(4)); });
}
// count 171639
Value w20701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107131 = c[0]; 
Value l_107132 = ({ const Value t270936 = get(self, NM(3526), SITE(178714)); ({ const Value t270937[] = {get(self, NM(49), SITE(178715)), k_107131}; invoke(t270936, NM(1328), SITE(178716), t270937, uint32_t(2)); }); });
(void)({ const bool t270938 = true; set(self, NM(2340), Value(t270938), SITE(178717)); t270938; });
(void)({ const bool t270939 = true; set(get(self, NM(7), SITE(178718)), NM(952), Value(t270939), SITE(178719)); t270939; });
(void)({ const Value t270940 = get(self, NM(246), SITE(178720)); ({ Arr* t270941 = array(1); spread(t270941, l_107132); const Value t270941r = invoke(t270940, NM(2), SITE(178721), t270941->a, uint32_t(t270941->n)); keep(t270941); t270941r; }); });
(void)({ const Value t270942 = l_107132; set(self, NM(1615), t270942, SITE(178722)); t270942; });
(void)({ const Value t270943 = get(self, NM(179), SITE(178723)); set(self, NM(53), t270943, SITE(178724)); t270943; });
for (Walk t270944(({ const Value t270945 = self; ({ const Value t270946[] = {made(SHAPE(2865), {Value(array())}), get(self, NM(179), SITE(178725)), l_107132, get(self, NM(179), SITE(178726))}; invoke(t270945, NM(909), SITE(178727), t270946, uint32_t(4)); }); })); t270944.next();) { Value q2_107133 = t270944.now();
(void)({ const Value t270947 = get(get(self, NM(1393), SITE(178728)), NM(1035), SITE(178729)); ({ const Value t270948[] = {q2_107133}; invoke(t270947, NM(232), SITE(178730), t270948, uint32_t(1)); }); });
}
(void)({ const Value t270949 = get(self, NM(3526), SITE(178731)); ({ const Value t270950[] = {get(self, NM(49), SITE(178732)), k_107131}; invoke(t270949, NM(860), SITE(178733), t270950, uint32_t(2)); }); });
return undefined;
}
// function 172036
Value w20764(const Call& c) { (void)c;   const Value c2_107216 = c.fn->held_()[0];  Value x_107222 = c[0]; 
return Value(({ Value t271459 = get(x_107222, NM(49), SITE(179259)); equal(t271459, get(c2_107216, NM(412), SITE(179260))); }));
}
// freshTune 172594
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107602 = c[0]; 
return made(SHAPE(2893), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_107602, NM(2344), SITE(180609))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t272759[] = {get(c2_107602, NM(1169), SITE(180610))}; call(G.tankOf_27, undefined, t272759, uint32_t(1)); }), NM(2441), SITE(180611)), ({ const Value t272760 = get(get(c2_107602, NM(1169), SITE(180612)), NM(1865), SITE(180613)); ({ const Value t272761[] = {Value(function(w20942, "", 0, {}, 2))}; invoke(t272760, NM(16), SITE(180614), t272761, uint32_t(1)); }); })});
}
// tuneOf 172595
Value w20943(const Call& c) { Globals& G = *now_; (void)c;     Value i_107603 = c[0]; 
Value f3_107604 = ({ const Value t272762[] = {element(G.cars5_5562, i_107603)}; call(G.freshTune_5591, undefined, t272762, uint32_t(1)); });
if (truthy(get(G.S36_5584, NM(1784), SITE(180615)))) {
return (equal(i_107603, get(G.S36_5584, NM(110), SITE(180617))) ? ({ const Value t272763 = G.runs4_5837; ({ const Value t272764[] = {f3_107604}; invoke(t272763, NM(2117), SITE(180616), t272764, uint32_t(1)); }); }) : f3_107604);
}
Value t_107605 = ({ Obj* t272765 = object(2); copyInto(t272765, f3_107604); copyInto(t272765, (truthy(get(get(G.S36_5584, NM(2327), SITE(180622)), NM(2117), SITE(180623))) ? ({ const Value t272766 = G.store4_4339; ({ const Value t272767[] = {add(TX(13947), i_107603), Value(object())}; invoke(t272766, NM(176), SITE(180618), t272767, uint32_t(2)); }); }) : made(SHAPE(2422), {({ const Value t272773 = ({ Value t272769; t272769 = ({ const Value t272772 = ({ const Value t272770 = G.store4_4339; ({ const Value t272771[] = {add(TX(13947), i_107603), Value(object())}; invoke(t272770, NM(176), SITE(180619), t272771, uint32_t(2)); }); }); if (t272772.none()) goto L272768; get(t272772, NM(441), SITE(180620)); }); L272768: t272769; }); !t272773.none() ? t272773 : get(f3_107604, NM(441), SITE(180621)); })}))); Value{t272765}; });
if (!truthy(get(get(G.S36_5584, NM(2327), SITE(180624)), NM(441), SITE(180625)))) {
(void)({ const Value t272774 = get(f3_107604, NM(441), SITE(180626)); set(t_107605, NM(441), t272774, SITE(180627)); t272774; });
}
return t_107605;
}
// phase 173865
Value w21080(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273655 = get(get(G.host3_5565, NM(939), SITE(181473)), NM(1756), SITE(181474)); truthy(t273655) ? t273655 : Value(0.0); });
}
// function 174228
Value w21149(const Call& c) { Globals& G = *now_; (void)c;     Value l_107827 = c[0]; Value n3_107828 = c[1]; 
return glue({TX(18590), n3_107828, TX(4840), (equal(n3_107828, get(G.S36_5584, NM(422), SITE(181803))) ? TX(2415) : TX(2)), TX(18073), get(l_107827, NM(64), SITE(181804)), (truthy(({ const bool t273962 = equal(n3_107828, get(G.S36_5584, NM(422), SITE(181805))); !t273962 ? Value(t273962) : lengthOf(({ const Value t273961[] = {n3_107828, call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t273961, uint32_t(2)); }), SITE(181806)); })) ? TX(18591) : TX(2)), TX(14319), get(l_107827, NM(48), SITE(181807)), TX(18207)});
}
// function 174251
Value w21162(const Call& c) { (void)c;     Value k_107851 = c[0]; 
return element(k_107851, 1.0);
}
// function 174256
Value w21167(const Call& c) { Globals& G = *now_; (void)c;     Value k_107856 = c[0]; 
return ({ const Value t274118[] = {add(TX(18719), k_107856), (equal(k_107856, TX(1111)) ? TX(18720) : TX(18721)), listed({listed({Value(0.0), TX(18633)}), listed({Value((truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18679)})}), Value((truthy(({ const Value t274119[] = {k_107856}; call(G.lively_271, undefined, t274119, uint32_t(1)); })) ? (truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_107856, TX(1111)) ? TX(18722) : TX(18723))}; call(G.ask_5792, undefined, t274118, uint32_t(5)); });
}
// rumbleAsk 174278
Value w21180(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t274163[] = {TX(18759), TX(18760), listed({listed({Value(0.0), TX(18633)}), listed({Value(2.0), TX(18761)}), listed({Value(1.0), TX(18557)}), listed({Value(3.0), TX(18762)})}), get(get(G.S36_5584, NM(2360), SITE(182010)), NM(3306), SITE(182011)), (truthy(get(G.pad2_5854, NM(101), SITE(182012))) ? TX(2) : call(G.RUMBLES_5806, undefined, nullptr, uint32_t(0)))}; call(G.ask_5792, undefined, t274163, uint32_t(5)); }), (truthy(({ const Value t274166 = get(G.pad2_5854, NM(101), SITE(182015)); !truthy(t274166) ? t274166 : get(get(G.S36_5584, NM(2360), SITE(182016)), NM(3306), SITE(182017)); })) ? glue({TX(18763), (truthy(({ const Value t274165 = get(G.rum_5853, NM(2082), SITE(182013)); truthy(t274165) ? t274165 : Value(equal(({ const Value t274164 = G.rum_5853; invoke(t274164, NM(675), SITE(182014), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18094), call(G.RUMBLES_5806, undefined, nullptr, uint32_t(0)), TX(18080)}) : TX(2))}) : TX(2))});
}
// race 174367
Value w21214(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_5584, NM(337), SITE(182143)), Value(2.0)) && !truthy(get(G.S36_5584, NM(1746), SITE(182144)))) && equal(get(G.S36_5584, NM(1757), SITE(182145)), TX(4750))) && equal(get(G.S36_5584, NM(2343), SITE(182146)), Value(1.0))) && !truthy(get(G.S36_5584, NM(1738), SITE(182147)))));
}
// function 174423
Value w21233(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_107942 = c.fn->held_()[0]; const Value code_107941 = c.fn->held_()[1];  Value a2_107944 = c[0]; 
return ({ const bool t274632 = !equal(a2_107944, G.asking_5798); !t274632 ? Value(t274632) : ({ const Value t274630 = ({ const Value t274629[] = {element(m3_107942, a2_107944)}; call(G.codes_4551, undefined, t274629, uint32_t(1)); }); ({ const Value t274631[] = {code_107941}; invoke(t274630, NM(277), SITE(182384), t274631, uint32_t(1)); }); }); });
}
// aid 174735
Value w21261(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107967 = c[0]; 
return ({ const Value t274675[] = {a2_107967}; call(G.helped_5634, undefined, t274675, uint32_t(1)); });
}
// newDriver 174844
Value w21297(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6023();
(void)({ const Value t274759 = G.drivers_4341; ({ const Value t274760[] = {TX(2)}; invoke(t274759, NM(232), SITE(182525), t274760, uint32_t(1)); }); });
(void)({ const Value t274761 = G.store4_4339; ({ const Value t274762[] = {TX(18908), Value(1.0)}; invoke(t274761, NM(179), SITE(182526), t274762, uint32_t(2)); }); });
(void)({ const Value t274763 = global(NM(2581), SITE(182527)); invoke(t274763, NM(4048), SITE(182528), nullptr, uint32_t(0)); });
return undefined;
}
// function 174984
Value w21334(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5706, undefined, nullptr, uint32_t(0));
}
// function 175003
Value w21345(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274906[] = {G.againT_5849}; call(global(NM(1214), SITE(182623)), undefined, t274906, uint32_t(1)); });
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f53, "townfolk.js:65 poly2"},
{(const void*)w101, "leafwork.js:41 function"},
{(const void*)f366, "road.js:24 kind3"},
{(const void*)f400, "road.js:51 owner"},
{(const void*)w627, "figure.js:213 flute"},
{(const void*)w647, "figure.js:215 surf"},
{(const void*)f745, "nature.js:19 tameLeaves"},
{(const void*)w780, "stationroom.js:83 function"},
{(const void*)f850, "restplace.js:34 r"}, {(const void*)w850, "restplace.js:34 r"},
{(const void*)g927, "stationlocal.js:64 function"}, {(const void*)w927, "stationlocal.js:64 function"},
{(const void*)w935, "stationlocal.js:69 function"},
{(const void*)g980, "stationlocal.js:100 function"}, {(const void*)w980, "stationlocal.js:100 function"},
{(const void*)g1014, "stationlocal.js:122 function"}, {(const void*)w1014, "stationlocal.js:122 function"},
{(const void*)g1044, "stationlocal.js:137 function"}, {(const void*)w1044, "stationlocal.js:137 function"},
{(const void*)g1131, "stationwild.js:26 function"}, {(const void*)w1131, "stationwild.js:26 function"},
{(const void*)w1186, "stationwild.js:54 function"},
{(const void*)w1279, "stationrest.js:58 function"},
{(const void*)w1361, "stationmoonrest.js:40 function"},
{(const void*)g1377, "stationplays.js:24 idle"}, {(const void*)w1377, "stationplays.js:24 idle"},
{(const void*)w1579, "carart.js:1204 function"},
{(const void*)f1656, "carart.js:1390 sitter"},
{(const void*)w1710, "cloudpaint.js:190 f3"},
{(const void*)f1761, "weatherview.js:22 edge2"},
{(const void*)w1776, "shopwrecks.js:31 function"},
{(const void*)f1838, "roadpaint.js:16 near13"}, {(const void*)w1838, "roadpaint.js:16 near13"},
{(const void*)w1907, "roadpaint.js:81 function"},
{(const void*)f1914, "roadpaint.js:83 wall4"}, {(const void*)w1914, "roadpaint.js:83 wall4"},
{(const void*)f1977, "roadview.js:214 tan"}, {(const void*)w1977, "roadview.js:214 tan"},
{(const void*)f2301, "roadview.js:549 land_2"},
{(const void*)f2390, "alpsland.js:78 P14"},
{(const void*)w2425, "nevadaview.js:125 function"},
{(const void*)w2443, "nevadaview.js:314 function"},
{(const void*)f2489, "nevadaland.js:90 roof4"},
{(const void*)f2600, "africahouses.js:24 win3"},
{(const void*)f2642, "africaview.js:107 bank7"},
{(const void*)w2869, "africaplaces.js:99 function"},
{(const void*)w2935, "floridaview.js:332 function"},
{(const void*)w2940, "floridaview.js:342 function"},
{(const void*)f2991, "floridacity.js:28 r"},
{(const void*)w3090, "mooncity.js:97 function"},
{(const void*)w3120, "mooncity.js:115 function"},
{(const void*)f3163, "mooncity.js:175 water4"},
{(const void*)w3228, "mooncity.js:247 span"},
{(const void*)f3277, "moonlockview.js:86 section"},
{(const void*)f3291, "moonlockview.js:105 edgeOf2"},
{(const void*)f3328, "dreamview.js:30 at14"},
{(const void*)f3335, "dreamview.js:39 el2"},
{(const void*)f3373, "dreamview.js:175 door4"},
{(const void*)f3412, "japankit.js:177 h4"},
{(const void*)w3490, "japantokyo.js:164 function"},
{(const void*)f3749, "borewall.js:29 hoop"},
{(const void*)w3758, "borewall.js:45 function"},
{(const void*)f3795, "bridges.js:43 W8"},
{(const void*)w3848, "sites.js:329 function"},
{(const void*)f4096, "houses.js:41 col"},
{(const void*)f4118, "lineup.js:15 plate5"},
{(const void*)w4177, "meet.js:42 function"},
{(const void*)f4216, "meet.js:109 clocks"}, {(const void*)w4216, "meet.js:109 clocks"},
{(const void*)f4234, "lines.js:7 Y"},
{(const void*)w4369, "solid.js:10 function"},
{(const void*)w4376, "solid.js:18 function"},
{(const void*)w4391, "solid.js:26 shape9"},
{(const void*)w4396, "solid.js:37 function"},
{(const void*)f4408, "solid.js:47 soft9"},
{(const void*)f4418, "solid.js:53 paint4"},
{(const void*)w4546, "solid.js:151 function"},
{(const void*)w4728, "crash.js:135 pane8"},
{(const void*)f4798, "stage.js:18 print"},
{(const void*)f4803, "pad.js:66 nearest"},
{(const void*)f4914, "builder.js:93 late3"}, {(const void*)w4914, "builder.js:93 late3"},
{(const void*)w5021, "career.js:363 phorn"},
{(const void*)w5037, "career.js:413 function"},
{(const void*)w5173, "career.js:900 function"},
{(const void*)w5176, "career.js:905 function"},
{(const void*)f5309, "shopmarta.js:16 hang2"},
{(const void*)f5337, "shopunder.js:31 oil2"},
{(const void*)w5352, "shopunder.js:47 function"},
{(const void*)f5555, "shopshed.js:11 X"},
{(const void*)f5637, "shopshed.js:214 cooks"}, {(const void*)w5637, "shopshed.js:214 cooks"},
{(const void*)w5645, "shopshed.js:219 fx"},
{(const void*)w5700, "shopshed.js:272 function"},
{(const void*)w5792, "shopacts.js:56 function"},
{(const void*)f5836, "shopacts.js:128 patch3"}, {(const void*)w5836, "shopacts.js:128 patch3"},
{(const void*)w5969, "shopbig.js:74 function"},
{(const void*)f5977, "shopfilm.js:58 keep2"},
{(const void*)f6058, "main.js:335 setLevel"}, {(const void*)w6058, "main.js:335 setLevel"},
{(const void*)w6145, "draw.js:44 constructor"},
{(const void*)w6337, "dials2.js:206 live"},
{(const void*)w6383, "dials2.js:327 live"},
{(const void*)w6404, "dials2.js:369 back"},
{(const void*)w6423, "dials2.js:413 live"},
{(const void*)w6425, "dials2.js:414 function"},
{(const void*)w6500, "dials.js:112 ticks"},
{(const void*)w6536, "dials.js:151 water"},
{(const void*)f6603, "dials.js:317 rnd5"},
{(const void*)w6729, "dials.js:527 function"},
{(const void*)w6745, "dials.js:573 lamps"},
{(const void*)w6863, "clocks.js:271 depth"},
{(const void*)w6901, "report.js:17 function"},
{(const void*)w7050, "trains.js:15 gateAt"},
{(const void*)w7087, "germanykit.js:69 mirror"},
{(const void*)w7218, "germanchurches.js:32 draw"},
{(const void*)w7233, "germanydom.js:6 function"},
{(const void*)w7308, "alpsview.js:42 hospice"},
{(const void*)w7508, "germanyland.js:36 avenue"},
{(const void*)w7686, "road.js:7 dice2"},
{(const void*)w7743, "roadhorn.js:15 constructor"},
{(const void*)w7881, "roadroom.js:10 slide"},
{(const void*)w7931, "roadhand.js:39 when"},
{(const void*)w7977, "traffic.js:14 slimmer"},
{(const void*)w8006, "traffic.js:66 night"},
{(const void*)w8065, "figure.js:34 bend"},
{(const void*)w8090, "figure.js:60 sitguitar"},
{(const void*)w8105, "figure.js:75 aim"},
{(const void*)w8118, "figure.js:88 spray"},
{(const void*)w8178, "fauna.js:18 still4"},
{(const void*)w8275, "roadside.js:95 function"},
{(const void*)w8417, "restplace.js:30 function"},
{(const void*)w8436, "stationlocal.js:23 busker"},
{(const void*)g8566, "stationplays.js:120 function"}, {(const void*)w8566, "stationplays.js:120 function"},
{(const void*)w8568, "stationplays.js:121 function"},
{(const void*)g8574, "stationplays.js:124 function"}, {(const void*)w8574, "stationplays.js:124 function"},
{(const void*)g8598, "stationlife.js:49 do"}, {(const void*)w8598, "stationlife.js:49 do"},
{(const void*)w8714, "stationlife.js:197 before_"},
{(const void*)w8773, "stationlife.js:259 bowl"},
{(const void*)w8823, "stationlife.js:266 grill"},
{(const void*)w8833, "roadsky.js:51 function"},
{(const void*)w8870, "roadherd.js:47 function"},
{(const void*)w8885, "carlines.js:69 at"},
{(const void*)w8962, "carart.js:1284 PEAK"},
{(const void*)w8966, "carart.js:1308 function"},
{(const void*)w9010, "carart.js:1342 raised"},
{(const void*)w9078, "shopthings.js:1 plant"},
{(const void*)w9087, "shopthings.js:1 torquecase"},
{(const void*)w9164, "roadage.js:120 function"},
{(const void*)w9195, "cloudpaint.js:6 S5"},
{(const void*)w9398, "wild.js:120 function"},
{(const void*)w9399, "wild.js:124 lamps"},
{(const void*)f9416, "wild.js:146 side7"},
{(const void*)w9427, "weatherview.js:30 W"},
{(const void*)w9526, "shopthings.js:68 fires"},
{(const void*)w9530, "shopthings.js:86 turbo"},
{(const void*)w9586, "shopthings.js:137 drainer"},
{(const void*)w9635, "shopwrecks.js:102 function"},
{(const void*)w9784, "roadview.js:120 alike"},
{(const void*)w9826, "alpssights.js:37 isola"},
{(const void*)w9837, "alpssights.js:53 fivetowers"},
{(const void*)w9917, "alpsvillage.js:75 function"},
{(const void*)w10000, "alpsregions.js:41 function"},
{(const void*)w10100, "nevadaview.js:13 lines"},
{(const void*)w10285, "nevadaland.js:31 aspen"},
{(const void*)w10286, "nevadaland.js:31 jeffrey"},
{(const void*)w10632, "nevadalittles.js:137 weatherballoon"},
{(const void*)w10838, "africalittles.js:15 shirtOf"},
{(const void*)w11015, "africaview.js:72 oldstation"},
{(const void*)f11035, "africaview.js:164 mat5"},
{(const void*)w11151, "asiaview.js:17 text"},
{(const void*)f11383, "asiaplaces.js:203 at14"},
{(const void*)w11413, "asiaplaces.js:245 scooterpark"},
{(const void*)w11430, "africaplaces.js:11 function"},
{(const void*)w11455, "africaplaces.js:130 whales"},
{(const void*)f11483, "africaplaces.js:158 teeth"},
{(const void*)w11562, "africa.js:20 stream2"},
{(const void*)w11565, "africa.js:27 strand"},
{(const void*)w11643, "asiabazaar.js:30 flowers"},
{(const void*)w11744, "floridaview.js:17 tint"},
{(const void*)w11944, "floridaplaces.js:29 function"},
{(const void*)w11969, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w12058, "floridaplaces.js:238 function"},
{(const void*)w12095, "floridaplaces.js:280 function"},
{(const void*)w12104, "floridaplaces.js:292 raccoons"},
{(const void*)w12110, "floridacity.js:5 city"},
{(const void*)w12127, "floridacity.js:25 field"},
{(const void*)w12150, "florida.js:13 keys2"},
{(const void*)w12219, "moonlock.js:28 function"},
{(const void*)w12225, "moonlock.js:37 reach4"},
{(const void*)w12230, "moonplace.js:14 function"},
{(const void*)w12368, "moontown.js:89 chess"},
{(const void*)w12398, "mooncity.js:5 mixc4"},
{(const void*)w12450, "mooncity.js:127 a"},
{(const void*)w12528, "moonlockview.js:125 bystander"},
{(const void*)w12674, "dream.js:15 flat6"},
{(const void*)w12994, "japanlittles.js:78 mikoshi"},
{(const void*)w13020, "japanlittles.js:101 yatai"},
{(const void*)w13025, "japanlittles.js:106 truckshow"},
{(const void*)w13032, "japanlittles.js:113 couple"},
{(const void*)w13034, "japanlittles.js:116 fireworks"},
{(const void*)w13047, "japanlittles.js:128 sospost"},
{(const void*)w13211, "coarse.js:70 HOME2"},
{(const void*)w13230, "rails.js:19 function"},
{(const void*)w13327, "sites.js:67 write"},
{(const void*)w13479, "backs.js:9 africa"},
{(const void*)w13531, "moon.js:26 function"},
{(const void*)w13726, "moon.js:166 pond"},
{(const void*)w13748, "moon.js:187 far"},
{(const void*)f13788, "moon.js:238 here3"},
{(const void*)w13822, "form3.js:100 function"},
{(const void*)w13889, "loose.js:43 flow"},
{(const void*)w13892, "loose.js:46 mark"},
{(const void*)w13930, "skyline.js:10 function"},
{(const void*)f13956, "scene.js:41 a2"},
{(const void*)w14003, "scene.js:105 function"},
{(const void*)w14041, "scene.js:124 function"},
{(const void*)f14072, "scene.js:152 U2"},
{(const void*)f14079, "scene.js:160 W8"},
{(const void*)w14101, "scene.js:179 function"},
{(const void*)w14167, "scene.js:250 function"},
{(const void*)w14168, "scene.js:250 function"},
{(const void*)w14304, "solid.js:154 norm2"},
{(const void*)w14483, "traffic.js:325 nose"},
{(const void*)w14534, "traffic.js:430 lid"},
{(const void*)w14557, "traffic.js:469 face"},
{(const void*)w14578, "traffic.js:500 nose"},
{(const void*)w14587, "traffic.js:510 function"},
{(const void*)w14656, "traffic.js:638 back"},
{(const void*)w14740, "eight.js:351 bonnet"},
{(const void*)w14781, "young.js:7 curve2"},
{(const void*)w14903, "street.js:48 vent4"},
{(const void*)w14931, "street.js:305 dash"},
{(const void*)w14948, "street.js:464 dash"},
{(const void*)w15020, "icons.js:499 dash"},
{(const void*)f15184, "hoods.js:17 cut3"},
{(const void*)w15193, "hoods.js:31 plain9"},
{(const void*)f15232, "hoods.js:87 at0"},
{(const void*)w15262, "out.js:6 unit"},
{(const void*)w15314, "fleet.js:6 hex8"},
{(const void*)w15356, "mirror.js:21 function"},
{(const void*)f15480, "sunmap.js:22 at14"},
{(const void*)w15522, "fall.js:14 function"},
{(const void*)w15534, "rear.js:6 slim3"},
{(const void*)w15537, "rear.js:13 function"},
{(const void*)w15715, "young.js:47 door"},
{(const void*)w15786, "cars2.js:52 door"},
{(const void*)w15807, "cab.js:26 worn"},
{(const void*)w15902, "scene.js:130 wave"},
{(const void*)w15915, "scene.js:143 heads"},
{(const void*)w15967, "scene.js:329 hit"},
{(const void*)w16074, "crash.js:13 car"},
{(const void*)w16077, "crash.js:18 follow"},
{(const void*)w16161, "strip.js:16 skip"},
{(const void*)w16235, "profile.js:16 rename"},
{(const void*)w16240, "profile.js:20 paste"},
{(const void*)w16296, "garage.js:88 refresh"},
{(const void*)w16341, "crowd.js:148 unhurt"},
{(const void*)w16347, "crowd.js:173 smoke"},
{(const void*)w16359, "crowd.js:217 function"},
{(const void*)w16371, "crowd.js:234 cue"},
{(const void*)w16416, "surroundlife.js:6 lim3"},
{(const void*)w16512, "surroundlife.js:103 function"},
{(const void*)w16538, "surroundlife.js:131 function"},
{(const void*)w16635, "surroundlife.js:210 function"},
{(const void*)w16701, "surround.js:92 function"},
{(const void*)w16705, "surround.js:96 function"},
{(const void*)w16738, "surround.js:131 function"},
{(const void*)w16787, "surround.js:166 function"},
{(const void*)w16793, "surround.js:178 between"},
{(const void*)w16980, "station.js:227 function"},
{(const void*)w16998, "radio.js:38 air"},
{(const void*)w17198, "venue.js:14 constructor"},
{(const void*)w17248, "venue.js:107 function"},
{(const void*)w17280, "venue.js:140 function"},
{(const void*)w17313, "venue.js:178 glow"},
{(const void*)w17520, "pad.js:45 function"},
{(const void*)w17524, "pad.js:49 function"},
{(const void*)w17540, "rumble.js:17 beat3"},
{(const void*)w17568, "story.js:46 lines"},
{(const void*)w17609, "story.js:124 none"},
{(const void*)w17685, "story.js:264 tease"},
{(const void*)w17743, "story.js:359 ask"},
{(const void*)w17744, "story.js:360 then"},
{(const void*)w17817, "story.js:490 function"},
{(const void*)w17893, "career.js:192 known2"},
{(const void*)w17980, "career.js:354 short"},
{(const void*)w17995, "career.js:407 function"},
{(const void*)w18007, "career.js:458 few"},
{(const void*)w18156, "career.js:590 repay"},
{(const void*)w18162, "career.js:593 nosponsor"},
{(const void*)w18228, "career.js:692 guestFor"},
{(const void*)w18252, "career.js:890 dials"},
{(const void*)w18311, "career.js:998 road"},
{(const void*)w18408, "career.js:1048 bank"},
{(const void*)w18493, "shoprudy.js:1 HIGH"},
{(const void*)w18514, "shoprudy.js:62 function"},
{(const void*)w18521, "shoprudy.js:65 function"},
{(const void*)w18538, "shoprudy.js:71 function"},
{(const void*)w18546, "shoprudy.js:76 pumping"},
{(const void*)w18583, "shopmarta.js:35 function"},
{(const void*)w18593, "shopmarta.js:40 function"},
{(const void*)w18640, "shopollie.js:1 fits"},
{(const void*)w18911, "shophome.js:8 function"},
{(const void*)w18923, "shophome.js:28 function"},
{(const void*)w18949, "shophome.js:85 inside10"},
{(const void*)w19095, "shopshed.js:80 key"},
{(const void*)w19145, "shopshed.js:150 lying4"},
{(const void*)w19186, "shopacts.js:43 side6"},
{(const void*)w19225, "shoplife.js:21 function"},
{(const void*)w19231, "shoplife.js:23 function"},
{(const void*)w19232, "shoplife.js:23 function"},
{(const void*)w19394, "shopsound.js:33 function"},
{(const void*)w19453, "shop.js:56 w"},
{(const void*)w19464, "shop.js:61 next"},
{(const void*)w19689, "firstplaces.js:11 px2"},
{(const void*)w19789, "firstevening.js:28 inked"},
{(const void*)w19872, "firstevening.js:174 notes"},
{(const void*)w19896, "firstevening.js:186 function"},
{(const void*)f19901, "firstevening.js:190 at14"},
{(const void*)w20092, "weekcard.js:111 live"},
{(const void*)w20137, "weekcard.js:138 function"},
{(const void*)w20167, "weekcard.js:157 live"},
{(const void*)w20205, "weekcard.js:182 function"},
{(const void*)w20215, "weekcard.js:190 live"},
{(const void*)w20388, "storyart.js:119 function"},
{(const void*)w20415, "storyart.js:131 home"},
{(const void*)w20422, "storyart.js:132 linenight"},
{(const void*)w20482, "storyart.js:171 clockhand"},
{(const void*)w20701, "storyview.js:64 count"},
{(const void*)w20764, "careerview.js:119 function"},
{(const void*)w20941, "main.js:42 freshTune"},
{(const void*)w20943, "main.js:43 tuneOf"},
{(const void*)w21080, "main.js:297 phase"},
{(const void*)w21149, "main.js:365 function"},
{(const void*)w21162, "main.js:373 function"},
{(const void*)w21167, "main.js:375 function"},
{(const void*)w21180, "main.js:386 rumbleAsk"},
{(const void*)w21214, "main.js:412 race"},
{(const void*)w21233, "main.js:425 function"},
{(const void*)w21261, "main.js:465 aid"},
{(const void*)w21297, "main.js:479 newDriver"},
{(const void*)w21334, "main.js:501 function"},
{(const void*)w21345, "main.js:502 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
