#include "game.hpp"
// puff 9657
Value f66(Value c2_7452, Value x_7453, Value y_7454, double r_7455, Value col_7456, Value a2_7457, Value n3_7458) { Globals& G = *now_; if (missing(n3_7458)) n3_7458 = Value(0.0); 
if (truthy(G.list_344)) {
{
if (less(a2_7457, Value(0.004), 1)) {
(void)({ const Value t582[] = {c2_7452, x_7453, y_7454, Value(r_7455), col_7456, a2_7457, n3_7458}; call(G.ball_348, undefined, t582, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_7457, Value(0.004), 1) || !(r_7455 > 0.2))) {
return undefined;
}
const Value t585 = listOf(({ const Value t583 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t584[] = {Value(function(w67, "", 1, {col_7456}, 2))}; invoke(t583, NM(16), SITE(461), t584, uint32_t(1)); }); })); Value p_7459 = element(t585, 0.0); Value q2_7460 = element(t585, 1.0); Value s2_7461 = element(t585, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r_7455 < 1.6))) {
{
(void)({ const Value t588 = glue({TX(85), p_7459, TX(1), q2_7460, TX(1), s2_7461, TX(1), ({ const Value t586 = Value((num(a2_7457) * 0.8)); ({ const Value t587[] = {Value(3.0)}; invoke(t586, NM(174), SITE(462), t587, uint32_t(1)); }); }), TX(21)}); set(c2_7452, NM(25), t588, SITE(463)); t588; });
(void)({ const Value t589 = c2_7452; invoke(t589, NM(159), SITE(464), nullptr, uint32_t(0)); });
(void)({ const Value t590 = c2_7452; ({ const Value t591[] = {x_7453, y_7454, Value(r_7455), Value(0.0), Value((M_PI * 2.0))}; invoke(t590, NM(175), SITE(465), t591, uint32_t(5)); }); });
(void)({ const Value t592 = c2_7452; invoke(t592, NM(161), SITE(466), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_7462 = ({ double t595 = ({ double t594 = ({ double t593 = double(int32_t(u32(num(p_7459)) << (u32(18.0) & 31))); double(i32(t593) | i32(double(int32_t(u32(num(q2_7460)) << (u32(10.0) & 31))))); }); double(i32(t594) | i32(double(int32_t(u32(num(s2_7461)) << (u32(2.0) & 31))))); }); double(i32(t595) | i32(Jmod((Jmod(num(n3_7458), 3.0) + 3.0), 3.0))); });
Value cv_7463 = ({ const Value t596 = G.kept_340; ({ const Value t597[] = {Value(k_7462)}; invoke(t596, NM(176), SITE(467), t597, uint32_t(1)); }); });
if (({ Value t598 = cv_7463; equal(t598, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_340, NM(177), SITE(468)), Value(72.0), 1)) {
(void)({ const Value t599 = G.kept_340; invoke(t599, NM(178), SITE(469), nullptr, uint32_t(0)); });
}
(void)({ const Value t600 = G.kept_340; ({ const Value t601[] = {Value(k_7462), (cv_7463 = ({ const Value t602[] = {p_7459, q2_7460, s2_7461, Value(Jmod((Jmod(num(n3_7458), 3.0) + 3.0), 3.0))}; call(G.make_343, undefined, t602, uint32_t(4)); }))}; invoke(t600, NM(179), SITE(470), t601, uint32_t(2)); }); });
}
}
if (!truthy(cv_7463)) {
return undefined;
}
Value al_7464 = get(c2_7452, NM(45), SITE(471)); double R3_7465 = (r_7455 * 1.25);
(void)({ const double t603 = (num(al_7464) * Jmin(1.0, (num(a2_7457) * 1.5))); set(c2_7452, NM(45), Value(t603), SITE(472)); t603; });
(void)({ const Value t604 = c2_7452; ({ const Value t605[] = {cv_7463, Value((num(x_7453) - R3_7465)), Value((num(y_7454) - R3_7465)), Value((R3_7465 * 2.0)), Value((R3_7465 * 2.0))}; invoke(t604, NM(46), SITE(473), t605, uint32_t(5)); }); });
(void)({ const Value t606 = al_7464; set(c2_7452, NM(45), t606, SITE(474)); t606; });
return undefined;
}
// roof 10491
Value w138(const Call& c) { (void)c;   const Value snow2_7936 = c.fn->held_()[0]; const Value mat5_7931 = c.fn->held_()[1];  Value q2_7981 = c[0]; 
return ({ const Value t1245 = snow2_7936; truthy(t1245) ? t1245 : ({ const Value t1243 = ({ const Value t1242 = get(mat5_7931, NM(262), SITE(827)); truthy(t1242) ? t1242 : mat5_7931; }); ({ const Value t1244[] = {q2_7981}; call(t1243, undefined, t1244, uint32_t(1)); }); }); });
}
// down5 19097
Value f306(Value x2_9563, Value Hb_9500, Box* peak3_9506, Box* top2_9507, Value run9_9559) { Globals& G = *now_; 
return add(Hb_9500, Value(({ double t4763 = (num(peak3_9506->v) - num(Hb_9500)); (t4763 * num(({ const Value t4760[] = {Value(({ double t4762 = (num(({ Value t4761 = top2_9507->v; add(t4761, element(run9_9559, 1.0)); })) - num(x2_9563)); (t4762 / num(element(run9_9559, 1.0))); }))}; call(G.clamp4_222, undefined, t4760, uint32_t(1)); }))); })));
}
// kind3 19028
Value f366(Value j_9819, Box* JOURNEYS_9430, Box* seed2_9426) { 
Value n3_9820 = lengthOf(JOURNEYS_9430->v, SITE(3163)); double b_9821 = std::floor((num(j_9819) / num(n3_9820))); Value l_9822 = f364(b_9821, JOURNEYS_9430, seed2_9426); Value last4_9823 = ({ Value t5016 = f364((b_9821 - 1.0), JOURNEYS_9430, seed2_9426); element(t5016, (num(n3_9820) - 1.0)); });
if ((less(n3_9820, Value(2.0), 1) && equal(element(l_9822, 0.0), last4_9823))) {
(void)({ const Value t5017 = listed({element(l_9822, 1.0), element(l_9822, 0.0)}); const Value t5018 = listOf(t5017); ({ const Value t5019 = element(t5018, 0.0); put(l_9822, Value(0.0), t5019); t5019; }); ({ const Value t5020 = element(t5018, 1.0); put(l_9822, Value(1.0), t5020); t5020; }); t5017; });
}
return element(l_9822, (num(j_9819) - (b_9821 * num(n3_9820))));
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
// function 29063
Value w748(const Call& c) { (void)c;     Value q2_12011 = c[0]; 
return (less(lengthOf(q2_12011, SITE(7581)), Value(4.0), 1) ? ({ Arr* t11811 = array(3); spread(t11811, ({ const Value t11812 = q2_12011; ({ const Value t11813[] = {Value(0.0), Value(4.0)}; invoke(t11812, NM(211), SITE(7579), t11813, uint32_t(2)); }); })); t11811->push(f743(element(q2_12011, 4.0), true)); spread(t11811, ({ const Value t11814 = q2_12011; ({ const Value t11815[] = {Value(5.0)}; invoke(t11814, NM(211), SITE(7580), t11815, uint32_t(1)); }); })); Value{t11811}; }) : q2_12011);
}
// function 30303
Value w829(const Call& c) { (void)c;   const Value K_12487 = c.fn->held_()[0]; const Value i_12488 = c.fn->held_()[1]; const Value B12_12513 = c.fn->held_()[2]; const Value T4_12505 = c.fn->held_()[3]; const Value look7_12502 = c.fn->held_()[4]; const Value me_12489 = c.fn->held_()[5];   
return f832(K_12487, i_12488, B12_12513, T4_12505, look7_12502, me_12489);
}
// function 30960
Value w852(const Call& c) { (void)c;   const Value c2_12628 = c.fn->held_()[0]; const Value draw4_12650 = c.fn->held_()[1]; const Value B12_12651 = c.fn->held_()[2];   
(void)({ const Value t13287 = c2_12628; invoke(t13287, NM(31), SITE(8556), nullptr, uint32_t(0)); });
(void)({ const Value t13288[] = {B12_12651}; call(draw4_12650, undefined, t13288, uint32_t(1)); });
(void)({ const Value t13289 = c2_12628; invoke(t13289, NM(38), SITE(8557), nullptr, uint32_t(0)); });
return undefined;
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
// function 32119
Value w1011(const Call& c) { (void)c;   const Value S37_13092 = c.fn->held_()[0]; const Value T4_13094 = c.fn->held_()[1];  Value i_13098 = c[0]; 
return ({ const Value t15407 = S37_13092; ({ const Value t15408[] = {element(T4_13094, 0.0), null, made(SHAPE(197), {({ Value t15409 = add(get(S37_13092, NM(7), SITE(9850)), Value(1.2)); add(t15409, Value((num(i_13098) * 0.3))); }), Value((num(get(S37_13092, NM(108), SITE(9851))) - 0.06))})}; invoke(t15407, NM(921), SITE(9852), t15408, uint32_t(3)); }); });
}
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
// function 32998
Value w1141(const Call& c) { (void)c;   const Value S37_13376 = c.fn->held_()[0];  Value a2_13385 = c[0]; 
return ({ const Value t17373 = a2_13385; ({ const Value t17374[] = {Value((-1.0)), made(SHAPE(191), {({ const Value t17375 = S37_13376; ({ const Value t17376[] = {Value(0.5)}; invoke(t17375, NM(221), SITE(11141), t17376, uint32_t(1)); }); })})}; invoke(t17373, NM(924), SITE(11142), t17374, uint32_t(2)); }); });
}
// function 33184
Value w1172(const Call& c) { (void)c;     Value a2_13445 = c[0]; 
return ({ const Value t17756 = a2_13445; ({ const Value t17757[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17756, NM(924), SITE(11425), t17757, uint32_t(2)); }); });
}
// function 34501
Value w1312(const Call& c) { (void)c;     Value a2_13802 = c[0]; 
return ({ const Value t20439 = a2_13802; ({ const Value t20440[] = {TX(908), Value(3.0)}; invoke(t20439, NM(922), SITE(13225), t20440, uint32_t(2)); }); });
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
// function 44852
Value w1640(const Call& c) { (void)c;     Value h4_15652 = c[0]; 
return ({ const Value t26195[] = {h4_15652, Value(16.0)}; call(global(NM(1106), SITE(17267)), undefined, t26195, uint32_t(2)); });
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
// function 45904
Value w1689(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0];  Value e_15932 = c[0]; Value n3_15933 = c[1]; 
return ({ const Value t27483 = ctx_15563; const Value t27484 = element(t27483, (truthy(n3_15933) ? TX(102) : TX(103))); ({ Arr* t27485 = array(1); spread(t27485, e_15932); const Value t27485r = call(t27484, t27483, t27485->a, uint32_t(t27485->n)); keep(t27485); t27485r; }); });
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
// function 55947
Value w2002(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33999 = c2_18573->v; invoke(t33999, NM(161), SITE(21970), nullptr, uint32_t(0)); });
}
// function 57995
Value w2151(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20165 = c[0]; Value i_20166 = c[1]; 
return ({ const Value t37162 = c2_18573->v; const Value t37163 = element(t37162, (truthy(i_20166) ? TX(102) : TX(103))); ({ Arr* t37164 = array(1); spread(t37164, p_20165); const Value t37164r = call(t37163, t37162, t37164->a, uint32_t(t37164->n)); keep(t37164); t37164r; }); });
}
// function 55129
Value w2257(const Call& c) { (void)c;   const Value q2_20823 = c.fn->held_()[0];  Value a2_20825 = c[0]; Value i_20826 = c[1]; 
return Value(({ double t38632 = std::fabs((num(a2_20825) - num(element(get(q2_20823, NM(53), SITE(24629)), i_20826)))); (t38632 > (less(i_20826, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 55520
Value w2262(const Call& c) { (void)c;   Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20878 = c[0]; 
return Value(((equal(get(i_20878, NM(56), SITE(24712)), TX(56)) && less(get(i_20878, NM(77), SITE(24713)), X12_18708->v, 0)) && less(get(i_20878, NM(75), SITE(24714)), X02_18707->v, 1)));
}
// RZ 57583
Value f2298(double i_21032, Value z_21033) { 
return (equal(Value(kindOf(z_21033)), TX(1754)) ? z_21033 : element(z_21033, i_21032));
}
// key7 59130
double f2350(Value q2_21316) { 
return ({ double t39346 = (Jround(num(get(q2_21316, NM(77), SITE(25192)))) * 10.0); (t39346 + std::floor(num(get(q2_21316, NM(115), SITE(25193))))); });
}
// function 59160
Value w2356(const Call& c) { (void)c;   const Value x_21233 = c.fn->held_()[0]; const double a2_21238 = num(c.fn->held_()[1]); const Value b_21239 = c.fn->held_()[2]; const Value w_21235 = c.fn->held_()[3];  Value q2_21336 = c[0]; 
return ({ Value t39363 = f2338(get(q2_21336, NM(77), SITE(25212)), x_21233, a2_21238, b_21239, w_21235); add(t39363, get(q2_21336, NM(1506), SITE(25213))); });
}
// function 63641
Value w2443(const Call& c) { Globals& G = *now_; (void)c;   const double X_21891 = num(c.fn->held_()[0]);  Value q3_21897 = c[0]; 
return Value((((equal(get(q3_21897, NM(56), SITE(25940)), TX(172)) && less(get(q3_21897, NM(108), SITE(25941)), Value(90.0), 0)) && ((X_21891 + 14.0) > ({ Value t40483 = get(q3_21897, NM(77), SITE(25942)); (num(t40483) - num(element(({ const Value t40482 = ({ Value t40481 = G.WIDE5_1938; element(t40481, get(q3_21897, NM(85), SITE(25943))); }); truthy(t40482) ? t40482 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_21891), ({ Value t40486 = get(q3_21897, NM(77), SITE(25944)); add(t40486, element(({ const Value t40485 = ({ Value t40484 = G.WIDE5_1938; element(t40484, get(q3_21897, NM(85), SITE(25945))); }); truthy(t40485) ? t40485 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// roof4 64243
Value f2489(Value q2_22273, Value K_22254, Value css12_22260, Value mixc16_22261, Value o_22258, Value L3_22262) { 
return (less(get(K_22254, NM(332), SITE(26397)), Value(0.3), 1) ? f2488(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262) : ({ const Value t41262[] = {({ const Value t41263[] = {({ const Value t41264 = K_22254; ({ const Value t41265[] = {get(o_22258, NM(108), SITE(26392)), ({ const Value t41266 = L3_22262; ({ const Value t41267[] = {q2_22273}; invoke(t41266, NM(377), SITE(26393), t41267, uint32_t(1)); }); })}; invoke(t41264, NM(284), SITE(26394), t41265, uint32_t(2)); }); }), get(L3_22262, NM(78), SITE(26395)), Value((0.5 * (1.0 - num(get(L3_22262, NM(263), SITE(26396))))))}; call(mixc16_22261, undefined, t41263, uint32_t(3)); })}; call(css12_22260, undefined, t41262, uint32_t(1)); }));
}
// Yb 64243
double f2491(Value b_22275, Value y_22256, Value m3_22257) { 
return (num(y_22256) - (num(b_22275) * num(m3_22257)));
}
// function 64417
Value w2499(const Call& c) { Globals& G = *now_; (void)c;   const double C5_22296 = num(c.fn->held_()[0]); const Value k_22290 = c.fn->held_()[1]; const Value W8_22288 = c.fn->held_()[2]; const Value H6_22289 = c.fn->held_()[3]; const Value tops2_22298 = c.fn->held_()[4];  Value K2_22338 = c[0]; Value P15_22339 = c[1]; 
return f2497(K2_22338, P15_22339, ({ const Value t41378[] = {K2_22338, Value(C5_22296)}; call(G.hue2_1976, undefined, t41378, uint32_t(2)); }), k_22290, W8_22288, H6_22289, tops2_22298);
}
// win3 70011
Value f2600(double a2_22952, double n3_22953, Value K_22937, Value P14_22938, Value x_22941, Value mat5_22939, Value s2_22940, Value lit6_22946) { Globals& G = *now_; 
(void)({ const Value t42855[] = {K_22937, P14_22938, add(x_22941, Value(a2_22952)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t42856[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_22939, undefined, t42856, uint32_t(1)); }), Value(((num(s2_22940) * 3.0) + n3_22953)), lit6_22946, ({ const Value t42857[] = {P14_22938}; call(G.all2_2156, undefined, t42857, uint32_t(1)); })}; call(G.window2_2147, undefined, t42855, uint32_t(10)); });
if (truthy(({ const Value t42858[] = {P14_22938}; call(G.all2_2156, undefined, t42858, uint32_t(1)); }))) {
(void)({ const Value t42859 = P14_22938; ({ const Value t42860[] = {listed({listed({listed({add(add(x_22941, Value(a2_22952)), Value(0.55)), Value(1.0)}), listed({add(add(x_22941, Value(a2_22952)), Value(0.55)), Value(1.95)})})}), ({ const Value t42861 = K_22937; ({ const Value t42862[] = {G.BLACK9_2151, Value(0.4)}; invoke(t42861, NM(233), SITE(27345), t42862, uint32_t(2)); }); }), Value(0.6)}; invoke(t42859, NM(246), SITE(27346), t42860, uint32_t(3)); }); });
}
return undefined;
}
// front 70047
Value w2606(const Call& c) { (void)c;   const double x_22965 = num(c.fn->held_()[0]); const double r_22966 = num(c.fn->held_()[1]); const Value s2_22967 = c.fn->held_()[2]; const Value P14_22963 = c.fn->held_()[3]; const Value wood4_22968 = c.fn->held_()[4];   
return f2604((-0.7), 9.0, x_22965, r_22966, s2_22967, P14_22963, wood4_22968);
}
// bank7 71698
Value f2642(Value X_23234, Value sd_23222, Value world_23220) { Globals& G = *now_; 
double bend3_23235 = (34.0 * num(({ const Value t43505[] = {sd_23222, Value(615.0), Value((num(X_23234) / 1500.0))}; call(G.noise_227, undefined, t43505, uint32_t(3)); }))); Value on13_23236 = ({ const Value t43506[] = {({ const Value t43507 = world_23220; ({ const Value t43508[] = {X_23234, Value(function(w2643, "", 1, {}, 2))}; invoke(t43507, NM(302), SITE(27741), t43508, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_225, undefined, t43506, uint32_t(3)); }); double a2_23237 = (84.0 + (bend3_23235 * 0.4));
return listed({Value(a2_23237), ({ const Value t43509[] = {Value(a2_23237), Value((330.0 + (bend3_23235 * 2.4))), on13_23236}; call(G.mix3_223, undefined, t43509, uint32_t(3)); })});
}
// function 73297
Value w2725(const Call& c) { (void)c;     Value q2_23903 = c[0]; 
return Value((truthy(get(q2_23903, NM(1555), SITE(28551))) ? 1.0 : (truthy(get(q2_23903, NM(1556), SITE(28550))) ? 0.0 : 1.0)));
}
// kind3 75581
double f2795(double X_24537, Value sd_24529) { Globals& G = *now_; 
return (less(({ const Value t46249[] = {sd_24529, Value(2320.0), Value((X_24537 / 1900.0))}; call(G.noise_227, undefined, t46249, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// function 83416
Value w2928(const Call& c) { (void)c;   const double X_25799 = num(c.fn->held_()[0]); const double G16_25793 = num(c.fn->held_()[1]); const Value wide4_25790 = c.fn->held_()[2];  Value q2_25803 = c[0]; 
return Value(((equal(get(q2_25803, NM(56), SITE(30834)), TX(172)) && less(get(q2_25803, NM(108), SITE(30835)), Value(90.0), 0)) && ({ double t48759 = std::fabs(((X_25799 + (G16_25793 / 2.0)) - num(get(q2_25803, NM(77), SITE(30836))))); less(Value(t48759), add(({ const Value t48758 = element(wide4_25790, get(q2_25803, NM(85), SITE(30837))); truthy(t48758) ? t48758 : Value(12.0); }), Value((G16_25793 * 0.4))), 0); })));
}
// r 86056
Value f2993(double n3_26438, Value K_26427, Value i_26428) { Globals& G = *now_; 
return ({ const Value t50354[] = {get(get(K_26427, NM(119), SITE(31576)), NM(106), SITE(31577)), Value((2760.0 + n3_26438)), i_26428}; call(G.hash_226, undefined, t50354, uint32_t(3)); });
}
// locksFor 87157
Value f2998(Value t_26474, Value kind3_26475) { Globals& G = *now_; 
Value l_26476 = Value(array()); Value n3_26477 = ({ const Value t50401 = get(t_26474, NM(64), SITE(31616)); truthy(t50401) ? t50401 : TX(2); });
if (equal(kind3_26475, TX(1410))) {
{
(void)({ const Value t50402 = l_26476; ({ const Value t50403[] = {({ const Value t50404[] = {add(TX(1356), Value(Jround(num(get(t_26474, NM(77), SITE(31617)))))), ({ const Value t50405[] = {Value((({ Value t50406 = get(t_26474, NM(77), SITE(31618)); (num(t50406) - (3.0 * G.ROOM9_2639)); }) + 14.0)), Value(4.0)}; call(G.row3_2645, undefined, t50405, uint32_t(2)); }), Value(1.0), TX(1410), n3_26477}; call(G.lock_2646, undefined, t50404, uint32_t(5)); }), ({ const Value t50407[] = {add(TX(2099), Value(Jround(num(get(t_26474, NM(77), SITE(31619)))))), ({ const Value t50408[] = {Value((({ Value t50409 = get(t_26474, NM(75), SITE(31620)); (num(t50409) - G.ROOM9_2639); }) - 14.0)), Value(4.0)}; call(G.row3_2645, undefined, t50408, uint32_t(2)); }), Value((-1.0)), TX(1410), n3_26477}; call(G.lock_2646, undefined, t50407, uint32_t(5)); })}; invoke(t50402, NM(2), SITE(31621), t50403, uint32_t(2)); }); });
return l_26476;
}
}
Value H6_26478 = get(t_26474, NM(76), SITE(31622));
(void)({ const Value t50410 = l_26476; ({ const Value t50411[] = {({ const Value t50412[] = {add(TX(1390), Value(Jround(num(get(t_26474, NM(77), SITE(31623)))))), ({ const Value t50413[] = {add(get(t_26474, NM(77), SITE(31624)), Value(12.0)), Value(4.0)}; call(G.row3_2645, undefined, t50413, uint32_t(2)); }), Value(1.0), TX(1761), n3_26477, made(SHAPE(455), {element(H6_26478, 0.0)})}; call(G.lock_2646, undefined, t50412, uint32_t(6)); })}; invoke(t50410, NM(2), SITE(31625), t50411, uint32_t(1)); }); });
{ double i_26479 = 1.0;
for (; ({ double t50415 = i_26479; less(Value(t50415), lengthOf(H6_26478, SITE(31626)), 0); }); (i_26479 = (i_26479 + 1.0))) {
if (({ bool t50416 = equal(get(element(H6_26478, (i_26479 - 1.0)), NM(56), SITE(31627)), TX(1784)); !(t50416 == equal(get(element(H6_26478, i_26479), NM(56), SITE(31628)), TX(1784))); })) {
{
double m3_26480 = (num(({ Value t50417 = get(element(H6_26478, (i_26479 - 1.0)), NM(96), SITE(31629)); add(t50417, get(element(H6_26478, i_26479), NM(95), SITE(31630))); })) / 2.0);
(void)({ const Value t50418 = l_26476; ({ const Value t50419[] = {({ const Value t50420[] = {add(TX(2100), Value(Jround(m3_26480))), ({ const Value t50421[] = {Value((m3_26480 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2645, undefined, t50421, uint32_t(3)); }), Value(0.0), TX(1794), n3_26477, made(SHAPE(456), {element(H6_26478, i_26479), element(H6_26478, (i_26479 - 1.0))})}; call(G.lock_2646, undefined, t50420, uint32_t(6)); })}; invoke(t50418, NM(2), SITE(31631), t50419, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t50422 = l_26476; ({ const Value t50423[] = {({ const Value t50424[] = {add(TX(16), Value(Jround(num(get(t_26474, NM(77), SITE(31632)))))), ({ const Value t50425[] = {Value(({ double t50426 = (num(get(t_26474, NM(75), SITE(31633))) - 12.0); (t50426 - G.CHAMBER_2642); })), Value(4.0)}; call(G.row3_2645, undefined, t50425, uint32_t(2)); }), Value((-1.0)), TX(1761), n3_26477, made(SHAPE(455), {({ const Value t50427 = H6_26478; ({ const Value t50428[] = {Value((-1.0))}; invoke(t50427, NM(53), SITE(31634), t50428, uint32_t(1)); }); })})}; call(G.lock_2646, undefined, t50424, uint32_t(6)); })}; invoke(t50422, NM(2), SITE(31635), t50423, uint32_t(1)); }); });
return l_26476;
}
// function 87301
Value w3012(const Call& c) { (void)c;   const Value W8_26523 = c.fn->held_()[0]; const Value now4_26524 = c.fn->held_()[1];  Value a2_26574 = c[0]; Value b_26575 = c[1]; 
return Value(({ const double t50816 = ({ double t50814 = f3011(element(b_26575, 2.0), W8_26523, now4_26524); (t50814 - f3011(element(a2_26574, 2.0), W8_26523, now4_26524)); }); truthy(t50816) ? t50816 : ({ Value t50815 = element(a2_26574, 0.0); (num(t50815) - num(element(b_26575, 0.0))); }); }));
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
// function 91515
Value w3283(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value w_28441 = c.fn->held_()[1];   
return f3295(K_28432, w_28441);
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
// r 92784
Value f3333(double q2_28821, Value sd_28768, Value n3_28741, Box* e_28809, Box* i_28808) { Globals& G = *now_; 
return ({ const Value t55857[] = {sd_28768, add(({ double t55858 = (3020.0 + (num(n3_28741) * 4.0)); add(Value(t55858), e_28809->v); }), Value((q2_28821 * 50.0))), i_28808->v}; call(G.hash_226, undefined, t55857, uint32_t(3)); });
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
// function 95825
Value w3517(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30168 = c.fn->held_()[0]; const Value P14_30169 = c.fn->held_()[1]; const Value G16_30172 = c.fn->held_()[2]; const double n3_30175 = num(c.fn->held_()[3]); const Value X_30173 = c.fn->held_()[4]; const Value r_30170 = c.fn->held_()[5];   
return ({ const Value t58931[] = {K_30168, P14_30169, Value((num(G16_30172) * 0.5)), Value((num(G16_30172) * 0.46)), Value((n3_30175 + 1.0)), X_30173, Value((6.0 + double(i32((num(({ const Value t58932[] = {Value(4.0)}; call(r_30170, undefined, t58932, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3045, undefined, t58931, uint32_t(7)); });
}
// function 96142
Value w3551(const Call& c) { (void)c;   const double x_30383 = num(c.fn->held_()[0]); const Value d_30393 = c.fn->held_()[1]; const double w_30384 = num(c.fn->held_()[2]); const double h4_30388 = num(c.fn->held_()[3]);  Value __30394 = c[0]; Value e_30395 = c[1]; 
return listed({listed({Value(({ double t59417 = ((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - (w_30384 * 0.13)); (t59417 + (((num(e_30395) * w_30384) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t59418 = ((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - (w_30384 * 0.13)); (t59418 + (((num(e_30395) * w_30384) * 0.26) / 6.0)); })), Value(h4_30388)})});
}
// girth 102028
double f3748(Value p_32000) { 
return (2.75 + ((1.7 * (f3746(p_32000) + 2.95)) * 0.5));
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
// tone3 102498
Value w3801(const Call& c) { (void)c;     Value q2_32465 = c[0]; 
return q2_32465;
}
// rag 104736
double f3839(Value k_32747, double j_32748, bool whole3_32738, Value h4_32736, double w_32734) { 
return (whole3_32738 ? 0.0 : ((0.34 * (num(({ const Value t64102[] = {Value((92.0 + j_32748)), k_32747}; call(h4_32736, undefined, t64102, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_32734 / 1.4))));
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
// ww 104827
double f3853(Value X_32840) { Globals& G = *now_; 
return ({ double t64192 = (0.15 - (0.0011 * num(({ const Value t64191[] = {X_32840, Value(0.0), Value(86.0)}; call(G.clamp4_222, undefined, t64191, uint32_t(3)); })))); (t64192 + (0.035 * std::sin((num(X_32840) / 2.3)))); });
}
// H6 105353
Value f3911(double q2_33280, Value up6_33184, Value m3_33187, double o_33276) { 
return ({ const Value t64819[] = {add(m3_33187, Value(f3910(q2_33280))), Value(o_33276)}; call(up6_33184, undefined, t64819, uint32_t(2)); });
}
// function 107692
Value w4003(const Call& c) { (void)c;     Value q2_33835 = c[0]; 
return get(q2_33835, NM(182), SITE(40775));
}
// function 107740
Value w4018(const Call& c) { (void)c;     Value v_33893 = c[0]; 
return element(v_33893, 1.0);
}
// plate5 108432
Value f4118(double i_34490, double n3_34491, Value wide4_34492, Value x_34463, double X_34464, double s2_34469, Value Y_34465) { 
(void)({ const Value t67019 = TX(2435); set(x_34463, NM(25), t67019, SITE(41519)); t67019; });
(void)({ const Value t67020 = x_34463; invoke(t67020, NM(159), SITE(41520), nullptr, uint32_t(0)); });
(void)({ const Value t67021 = x_34463; ({ const Value t67022[] = {Value(((X_34464 - num(wide4_34492)) - 13.0)), Value((num(f4116(Value(i_34490), Y_34465, s2_34469)) - 10.0)), add(wide4_34492, Value(11.0)), Value(((s2_34469 * (n3_34491 - 1.0)) + 20.0)), Value(5.0)}; invoke(t67021, NM(1508), SITE(41521), t67022, uint32_t(5)); }); });
(void)({ const Value t67023 = x_34463; invoke(t67023, NM(161), SITE(41522), nullptr, uint32_t(0)); });
return undefined;
}
// function 108714
Value w4128(const Call& c) { (void)c;     Value a2_34571 = c[0]; Value b_34572 = c[1]; 
return Value(({ Value t67244 = element(b_34572, 0.0); (num(t67244) - num(element(a2_34571, 0.0))); }));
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
// function 112740
Value w4318(const Call& c) { (void)c;   const Value from3_35719 = c.fn->held_()[0]; const Value len2_35718 = c.fn->held_()[1]; const Value corner4_35723 = c.fn->held_()[2]; const Value turn5_35727 = c.fn->held_()[3]; const Value W8_35715 = c.fn->held_()[4]; const double reach7_35726 = num(c.fn->held_()[5]); const Value X_35716 = c.fn->held_()[6];  Value y_35751 = c[0]; 
return f4315(y_35751, (-1.0), from3_35719, len2_35718, corner4_35723, turn5_35727, W8_35715, reach7_35726, X_35716);
}
// function 112746
Value w4322(const Call& c) { (void)c;   const Value f3_35755 = c.fn->held_()[0];  Value q2_35759 = c[0]; 
return ({ const Value t69213[] = {get(q2_35759, NM(221), SITE(42880))}; call(f3_35755, undefined, t69213, uint32_t(1)); });
}
// function 112980
Value w4366(const Call& c) { (void)c;   const Value K_36003 = c.fn->held_()[0]; const double back5_36005 = num(c.fn->held_()[1]);  Value p2_36024 = c[0]; Value n3_36025 = c[1]; 
return ({ const Value t69555 = get(p2_36024, NM(4), SITE(43098)); ({ const Value t69556[] = {Value(function(w4367, "", 1, {n3_36025, K_36003, Value(back5_36005)}, 2))}; invoke(t69555, NM(16), SITE(43099), t69556, uint32_t(1)); }); });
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
// thin2 113278
double f4416(double z_36290, Value E2_36100) { 
return (truthy(({ const Value t70632 = get(E2_36100, NM(871), SITE(43699)); !truthy(t70632) ? t70632 : Value(less(Value(z_36290), get(E2_36100, NM(871), SITE(43700)), 1)); })) ? 0.5 : 1.0);
}
// paint4 113278
Value f4418(Value z_36292, double y_36293, double sideY_36115, double kS_36114, double y02_36287, double wide4_36286, Value seen2_36288, Value P05_36285) { 
double q2_36294 = ((((Jround(((sideY_36115 - 3.0) - (y_36293 * kS_36114))) - y02_36287) * wide4_36286) + Jround((num(add(Value(3.0), z_36292)) * kS_36114))) * 4.0); Value v_36295 = listed({element(seen2_36288, q2_36294), element(seen2_36288, (q2_36294 + 1.0)), element(seen2_36288, (q2_36294 + 2.0))});
return (less(({ const Value t70637 = global(NM(14), SITE(43705)); ({ Arr* t70638 = array(1); spread(t70638, ({ const Value t70639 = v_36295; ({ const Value t70640[] = {Value(function(w4419, "", 2, {P05_36285}, 2))}; invoke(t70639, NM(16), SITE(43706), t70640, uint32_t(1)); }); })); const Value t70638r = invoke(t70637, NM(288), SITE(43707), t70638->a, uint32_t(t70638->n)); keep(t70638); t70638r; }); }), Value(30.0), 0) ? v_36295 : null);
}
// f3 113395
Value w4448(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36462 = c[0]; 
return ({ double t70815 = (-num(element(p_36462, 0.0))); f4421(Value(t70815), element(p_36462, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 114048
Value w4569(const Call& c) { (void)c;     Value p_37158 = c[0]; 
return element(p_37158, 0.0);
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
// nearest 150776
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
// late3 151422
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
// steps3 151434
Value f4917(Value k_38953, Value done2_38954, Value at14_38955, Value keep4_38956, Box* money2_38597) { Globals& G = *now_; 
return made(SHAPE(731), {TX(2949), TX(2826), ({ const Value t75478 = get(element(G.KITS_92, k_38953), NM(626), SITE(46875)); ({ const Value t75479[] = {Value(function(w4918, "", 1, {keep4_38956, Value(reinterpret_cast<uint64_t>(money2_38597), 0), done2_38954, at14_38955}, 2))}; invoke(t75478, NM(16), SITE(46876), t75479, uint32_t(1)); }); }), Value(array())});
}
// work 155462
Value w5161(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];   
(void)f4981(s2_39847, Value(G.WINTERPAY_4665), TX(3603));
(void)({ const Value t78670[] = {s2_39847, ({ const Value t78671[] = {s2_39847, TX(3604), listed({TX(3605), TX(3606), glue({TX(3607), (truthy(lengthOf(get(s2_39847, NM(1391), SITE(50000)), SITE(50001))) ? glue({TX(2935), ({ const Value t78672[] = {get(element(get(s2_39847, NM(1391), SITE(49998)), 0.0), NM(110), SITE(49999))}; call(G.ride4_4630, undefined, t78672, uint32_t(1)); })}) : TX(3608)), TX(3609)})})}; call(G.say2_4613, undefined, t78671, uint32_t(3)); })}; call(G.note_4681, undefined, t78670, uint32_t(2)); });
return undefined;
}
// function 155606
Value w5178(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value c2_39900 = c[0]; 
return ({ const Value t78935[] = {s2_39882, c2_39900}; call(G.ready6_4716, undefined, t78935, uint32_t(2)); });
}
// function 155608
Value w5183(const Call& c) { (void)c;     Value x_39909 = c[0]; 
return Value(!truthy(get(x_39909, NM(854), SITE(50248))));
}
// function 156669
Value w5260(const Call& c) { (void)c;     Value p2_40187 = c[0]; 
(void)({ const Value t79607 = p2_40187; ({ const Value t79608[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3835)}; invoke(t79607, NM(126), SITE(50691), t79608, uint32_t(5)); }); });
for (Walk t79609(listed({Value(0.12), Value(1.1)})); t79609.next();) { Value a2_40188 = t79609.now();
(void)({ const Value t79610 = p2_40187; ({ const Value t79611[] = {listed({listed({a2_40188, Value(0.0)}), listed({a2_40188, Value((-0.16))}), listed({add(a2_40188, Value(0.001)), Value(0.0)})}), TX(1636), Value(0.02)}; invoke(t79610, NM(183), SITE(50692), t79611, uint32_t(3)); }); });
}
return undefined;
}
// function 156785
Value w5296(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40255 = c[0]; 
return ({ const Value t79783[] = {p3_40255, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1628), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3855), TX(2)})})}; call(G.tins_1543, undefined, t79783, uint32_t(2)); });
}
// oil2 157601
Value f5337(Value c2_40435, Value ACTS3_40436) { Globals& G = *now_; 
Value a2_40437 = ({ const Value t80130 = ACTS3_40436; ({ const Value t80131[] = {({ Obj* t80132 = object(2); copyInto(t80132, c2_40435); t80132->put(NM(909), TX(2880)); Value{t80132}; })}; invoke(t80130, NM(2195), SITE(51042), t80131, uint32_t(1)); }); }); const Value t80133 = c2_40435; needObject(t80133); Value G16_40438 = get(t80133, NM(425), SITE(51043)); Value up6_40439 = ({ const Value t80134[] = {G16_40438}; call(G.heightFor_4940, undefined, t80134, uint32_t(1)); }); double cut3_40440 = 2.5; Value ex_40441 = ({ const Value t80135[] = {get(G16_40438, NM(1916), SITE(51044)), Value((num(get(G16_40438, NM(128), SITE(51045))) - 1.3)), add(get(G16_40438, NM(128), SITE(51046)), Value(1.3))}; call(G.clamp34_4933, undefined, t80135, uint32_t(3)); }); double d_40442 = (less(ex_40441, get(G16_40438, NM(128), SITE(51047)), 1) ? (-1.0) : 1.0); Value x_40443 = add(ex_40441, Value((d_40442 * 1.06))); Value y02_40444 = add(up6_40439, Value(Jmax(0.1, (num(get(G16_40438, NM(528), SITE(51048))) - 0.04))));
return ({ Obj* t80136 = object(4); copyInto(t80136, a2_40437); t80136->put(NM(322), Value(function(w5338, "view", 1, {Value(cut3_40440), ex_40441, Value(d_40442), a2_40437}, 2))); t80136->put(NM(246), ({ const Value t80137 = get(a2_40437, NM(246), SITE(51049)); ({ const Value t80138[] = {Value(function(w5339, "", 1, {c2_40435}, 2))}; invoke(t80137, NM(16), SITE(51050), t80138, uint32_t(1)); }); })); t80136->put(NM(53), Value(function(w5340, "at", 1, {Value(cut3_40440), a2_40437, c2_40435, x_40443, Value(d_40442), ex_40441, y02_40444, up6_40439}, 0))); Value{t80136}; });
}
// function 157642
Value w5352(const Call& c) { (void)c;   const Value x_40496 = c.fn->held_()[0]; const Value y_40494 = c.fn->held_()[1]; const bool old3_40493 = truthy(c.fn->held_()[2]); const Value i1_40479 = c.fn->held_()[3]; const Value i2_40480 = c.fn->held_()[4];  Value p_40500 = c[0]; 
(void)({ const Value t80233 = p_40500; ({ const Value t80234[] = {x_40496, Value(0.0), Value(function(w5353, "", 1, {y_40494}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80233, NM(431), SITE(51096), t80234, uint32_t(6)); }); });
(void)({ const Value t80235 = p_40500; ({ const Value t80236[] = {x_40496, y_40494, Value(function(w5354, "", 1, {Value(old3_40493), i1_40479, i2_40480}, 2))}; invoke(t80235, NM(431), SITE(51097), t80236, uint32_t(3)); }); });
return undefined;
}
// function 158468
Value w5420(const Call& c) { (void)c;   const Value t_40695 = c.fn->held_()[0];  Value p2_40711 = c[0]; 
return ({ const Value t80786 = p2_40711; ({ const Value t80787[] = {Value(0.62), Value(0.975), Value(function(w5421, "", 1, {t_40695}, 2))}; invoke(t80786, NM(431), SITE(51389), t80787, uint32_t(3)); }); });
}
// function 160287
Value w5558(const Call& c) { Globals& G = *now_; (void)c;     Value i_41154 = c[0]; 
return listed({Value((std::cos(((num(i_41154) * num(G.TAU74_5086)) / 6.0)) * 0.007)), Value((std::sin(((num(i_41154) * num(G.TAU74_5086)) / 6.0)) * 0.007))});
}
// ribbonAt 160880
Value f5599(Value G16_41254) { 
return listed({Value((({ double t82567 = (num(get(G16_41254, NM(532), SITE(52283))) - 1.2); Jmin(t82567, ((num(({ Value t82566 = get(get(G16_41254, NM(359), SITE(52284)), NM(7), SITE(52285)); add(t82566, get(G16_41254, NM(128), SITE(52286))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// cooks 161089
Value f5637(Value c2_41392, Value d_41393) { Globals& G = *now_; 
const Value t82780 = c2_41392; needObject(t82780); Value P14_41394 = get(t82780, NM(633), SITE(52464)); Value G16_41395 = get(t82780, NM(425), SITE(52465)); Value X_41396 = add(get(G16_41395, NM(532), SITE(52466)), Value(0.95)); double dies_41397 = 6.6; double len2_41398 = 15.6; double mid5_41399 = ((num(add(add(get(G16_41395, NM(534), SITE(52467)), X_41396), Value(1.0))) / 2.0) + 0.15); Value pitch_41401 = get(({ const Value t82781[] = {d_41393}; call(G.low7_5110, undefined, t82781, uint32_t(1)); }), NM(169), SITE(52468));
return made(SHAPE(894), {Value(len2_41398), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_41397), Value(function(w5639, "view", 1, {G16_41395, Value(mid5_41399)}, 2)), listed({listed({Value(1.5), TX(2795), TX(4397)}), listed({Value(7.4), TX(2795), TX(4398)})}), listed({listed({Value(dies_41397), TX(1406), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4408), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4408), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4399), Value(0.0), Value(0.5), Value(len2_41398)})}), Value(function(w5640, "at", 1, {Value(dies_41397), X_41396, G16_41395, d_41393, pitch_41401, Value(len2_41398)}, 0))});
}
Value w5637(const Call& c) { (void)c;  return Value(f5637(c[0], c[1])); }
// fx 161100
Value w5645(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41404 = c.fn->held_()[0]; const double dies_41397 = num(c.fn->held_()[1]); const Value G16_41395 = c.fn->held_()[2]; const Value d_41393 = c.fn->held_()[3]; const double len2_41398 = num(c.fn->held_()[4]);  Value x_41416 = c[0]; Value V3_41417 = c[1]; 
if ((less(t_41404, Value(0.7), 1) && less(t_41404, Value((dies_41397 + 1.5)), 0))) {
(void)({ const Value t82815[] = {x_41416, V3_41417, G16_41395, get(d_41393, NM(110), SITE(52479)), t_41404, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t82816[] = {t_41404, Value(dies_41397), Value((dies_41397 + 1.5))}; call(G.S19_5088, undefined, t82816, uint32_t(3)); })))))}; call(G.hazy_5104, undefined, t82815, uint32_t(8)); });
}
if (less(t_41404, Value(2.6), 1)) {
(void)({ const Value t82817[] = {x_41416, V3_41417, G16_41395, t_41404, Value(({ double t82820 = (0.55 * num(({ const Value t82818[] = {t_41404, Value(2.6), Value(5.0)}; call(G.S19_5088, undefined, t82818, uint32_t(3)); }))); (t82820 * (1.0 - (0.8 * num(({ const Value t82819[] = {t_41404, Value((dies_41397 + 2.0)), Value(len2_41398)}; call(G.S19_5088, undefined, t82819, uint32_t(3)); }))))); }))}; call(G.fumes2_5121, undefined, t82817, uint32_t(5)); });
}
return undefined;
}
// function 161641
Value w5776(const Call& c) { (void)c;   const double R3_41893 = num(c.fn->held_()[0]);  Value p2_41905 = c[0]; 
return ({ const Value t83720 = p2_41905; ({ const Value t83721[] = {Value(0.0), Value(R3_41893), Value(0.4)}; invoke(t83720, NM(315), SITE(53083), t83721, uint32_t(3)); }); });
}
// patch3 161875
Value f5836(Value c2_42102) { Globals& G = *now_; 
if (truthy(({ const Value t84037 = ({ const Value t84034 = G.NOSTEEL_5156; ({ const Value t84035[] = {({ const Value t84036[] = {get(get(c2_42102, NM(425), SITE(53253)), NM(110), SITE(53254))}; call(G.bodyOf_89, undefined, t84036, uint32_t(1)); })}; invoke(t84034, NM(57), SITE(53255), t84035, uint32_t(1)); }); }); truthy(t84037) ? t84037 : get(get(c2_42102, NM(425), SITE(53256)), NM(1133), SITE(53257)); }))) {
return f5833(c2_42102);
}
const Value t84038 = c2_42102; needObject(t84038); Value G16_42103 = get(t84038, NM(425), SITE(53258)); Value wx_42104 = add(get(G16_42103, NM(128), SITE(53259)), Value(0.1)); Value wy_42105 = add(get(G16_42103, NM(528), SITE(53260)), Value(0.07)); double mx_42106 = (num(wx_42104) - 0.62);
return made(SHAPE(848), {TX(458), listed({wx_42104, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42102, NM(909), SITE(53261)), TX(458)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4524), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5837, "at", 1, {wx_42104, c2_42102, Value(mx_42106), wy_42105}, 0))});
}
Value w5836(const Call& c) { (void)c;  return Value(f5836(c[0])); }
// function 161900
Value w5842(const Call& c) { (void)c;     Value p_42126 = c[0]; 
return Value(0.0);
}
// keep2 164932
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
// function 172609
Value w6016(const Call& c) { (void)c;   const Value d_42881 = c.fn->held_()[0];  Value r_42888 = c[0]; Value k_42889 = c[1]; 
return Value((((num(element(get(d_42881, NM(1), SITE(54419)), k_42889)) * num(r_42888)) * M_PI) / 30000.0));
}
// setLevel 174145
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
// getElementById 11
Value w6105(const Call& c) { (void)c;      
return null;
}
// v 63
Value w6121(const Call& c) { (void)c; Value self = c.self;    Value kmh_43190 = c[0]; Value t87403 = c[1]; if (t87403.undef()) t87403 = Value(0.0); Value d_43191 = t87403; 
return ({ const Value t87404 = Value((num(kmh_43190) * num(get(self, NM(135), SITE(56513))))); ({ const Value t87405[] = {d_43191}; invoke(t87404, NM(174), SITE(56514), t87405, uint32_t(1)); }); });
}
// constructor 313
Value w6145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43253 = c[0]; Value onSize_43254 = c[1]; Value t87638 = c[2]; if (t87638.undef()) t87638 = G.LIVE_47; Value live3_43255 = t87638; 
(void)({ const Value t87639 = el2_43253; set(self, NM(324), t87639, SITE(56735)); t87639; });
(void)({ const Value t87640 = live3_43255; set(self, NM(790), t87640, SITE(56736)); t87640; });
(void)({ const Value t87643 = ({ const Value t87641 = el2_43253; ({ const Value t87642[] = {TX(19), live3_43255}; invoke(t87641, NM(41), SITE(56737), t87642, uint32_t(2)); }); }); set(self, NM(7), t87643, SITE(56738)); t87643; });
(void)({ const double t87645 = ({ const double t87644 = 0.0; set(self, NM(182), Value(t87644), SITE(56739)); t87644; }); set(self, NM(4), Value(t87645), SITE(56740)); t87645; });
(void)({ const Value t87646 = onSize_43254; set(self, NM(2458), t87646, SITE(56741)); t87646; });
(void)({ const Value t87648 = ({ const Value t87647[] = {Value(function(w6146, "", 0, {self}, 2))}; construct(global(NM(2459), SITE(56742)), t87647, uint32_t(1)); }); set(self, NM(805), t87648, SITE(56743)); t87648; });
(void)({ const Value t87649 = get(self, NM(805), SITE(56744)); ({ const Value t87650[] = {el2_43253}; invoke(t87649, NM(2460), SITE(56745), t87650, uint32_t(1)); }); });
(void)({ const Value t87651 = self; invoke(t87651, NM(2461), SITE(56746), nullptr, uint32_t(0)); });
return self;
}
// function 1365
Value w6289(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value p_43897 = c.fn->held_()[1];  Value f3_43902 = c[0]; Value i_43903 = c[1]; 
double x_43904 = ({ double t89052 = ((-119.0) + (num(i_43903) * 66.0)); (t89052 + (40.0 * num(({ const Value t89051[] = {f3_43902}; call(clamp52_43700, undefined, t89051, uint32_t(1)); })))); });
(void)({ const Value t89053 = p_43897; ({ const Value t89054[] = {TX(5276), Value(2.4), Value(x_43904), Value(71.0), Value(x_43904), Value(83.0)}; invoke(t89053, NM(48), SITE(57922), t89054, uint32_t(6)); }); });
return undefined;
}
// live 2069
Value w6337(const Call& c) { (void)c;   const Value num22_43707 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value DIN3_43711 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value water5_43703 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value clk2_43698 = c.fn->held_()[6];  Value p_44255 = c[0]; Value S37_44256 = c[1]; Value D9_44257 = c[2]; Value v_44258 = c[3]; 
Value t_44259 = get(v_44258, NM(122), SITE(58503)); bool hot3_44260 = ({ Value t90048 = get(v_44258, NM(0), SITE(58504)); less(t90048, get(S37_44256, NM(1097), SITE(58505)), 1); }); Value W8_44261 = TX(5501);
if (truthy(({ const Value t90049 = get(v_44258, NM(101), SITE(58506)); !truthy(t90049) ? t90049 : Value(less(get(v_44258, NM(0), SITE(58507)), Value(30.0), 1)); }))) {
(void)({ const Value t90050 = p_44255; ({ const Value t90051[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_44260 ? TX(5502) : TX(4487)), ({ const Value t90052 = p_44255; ({ const Value t90053[] = {S37_44256, Value(0.0)}; invoke(t90052, NM(1385), SITE(58508), t90053, uint32_t(2)); }); }), ({ const Value t90054 = p_44255; ({ const Value t90055[] = {S37_44256, Value(({ Value t90056 = get(v_44258, NM(0), SITE(58509)); Jmin(num(t90056), num(get(S37_44256, NM(288), SITE(58510)))); }))}; invoke(t90054, NM(1385), SITE(58511), t90055, uint32_t(2)); }); })}; invoke(t90050, NM(47), SITE(58512), t90051, uint32_t(7)); }); });
}
{
Value w_44262 = ({ const Value t90057 = p_44255; ({ const Value t90058[] = {S37_44256, Value(({ Value t90059 = get(v_44258, NM(0), SITE(58513)); Jmin(num(t90059), num(get(S37_44256, NM(288), SITE(58514)))); }))}; invoke(t90057, NM(1385), SITE(58515), t90058, uint32_t(2)); }); }); double c2_44263 = std::cos(num(w_44262)); double s2_44264 = std::sin(num(w_44262));
if (truthy(get(v_44258, NM(101), SITE(58516)))) {
(void)({ const Value t90060 = p_44255; ({ const Value t90061[] = {TX(5502), Value(3.2), Value((38.0 + (c2_44263 * 58.0))), Value((s2_44264 * 58.0)), Value((38.0 + (c2_44263 * 89.0))), Value((s2_44264 * 89.0))}; invoke(t90060, NM(48), SITE(58517), t90061, uint32_t(6)); }); });
}
}
if (truthy(get(v_44258, NM(101), SITE(58518)))) {
{
(void)({ const Value t90062[] = {p_44255, get(v_44258, NM(899), SITE(58519)), Value(38.0), Value((-8.0)), Value(34.0), W8_44261, Value(82.0)}; call(num22_43707, undefined, t90062, uint32_t(7)); });
(void)({ const Value t90063 = p_44255; ({ const Value t90064[] = {get(U2_43709, NM(115), SITE(58520)), Value(38.0), Value(18.0), Value(8.6), TX(5498), made(SHAPE(108), {Value(5.0)})}; invoke(t90063, NM(596), SITE(58521), t90064, uint32_t(6)); }); });
(void)({ const Value t90065 = p_44255; ({ const Value t90066[] = {get(v_44258, NM(35), SITE(58522)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t90067 = v_44258; ({ const Value t90068[] = {TX(5188), TX(3897)}; invoke(t90067, NM(239), SITE(58523), t90068, uint32_t(2)); }); }), ({ Obj* t90069 = object(2); copyInto(t90069, DIN3_43711); t90069->put(NM(2461), Value(24.0)); Value{t90069}; })}; invoke(t90065, NM(2508), SITE(58524), t90066, uint32_t(6)); }); });
(void)({ const Value t90072 = listed({listed({Value(4.0), ({ const Value t90070[] = {t_44259, D9_44257}; call(fuel2_43704, undefined, t90070, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t90071[] = {t_44259}; call(water5_43703, undefined, t90071, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t90073[] = {Value(function(w6338, "", 1, {p_44255, clamp52_43700, W8_44261}, 2))}; invoke(t90072, NM(21), SITE(58525), t90073, uint32_t(1)); }); });
}
}
{
Value w_44269 = ({ const Value t90074[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t90075[] = {({ const Value t90076 = get(t_44259, NM(1914), SITE(58526)); !t90076.none() ? t90076 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp52_43700, undefined, t90075, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_43698, undefined, t90074, uint32_t(1)); });
(void)({ const Value t90077 = p_44255; ({ const Value t90078[] = {Value((-100.0)), Value((-8.0)), w_44269, TX(5178), Value(27.0), Value(3.0), TX(5503), Value(6.0)}; invoke(t90077, NM(552), SITE(58527), t90078, uint32_t(8)); }); });
(void)({ const Value t90079 = p_44255; ({ const Value t90080[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1538)}; invoke(t90079, NM(231), SITE(58528), t90080, uint32_t(4)); }); });
(void)({ const Value t90081 = p_44255; ({ const Value t90082[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5296)}; invoke(t90081, NM(47), SITE(58529), t90082, uint32_t(5)); }); });
}
return undefined;
}
// live 2628
Value w6383(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43702 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value press3_43705 = c.fn->held_()[4]; const Value fuel2_43704 = c.fn->held_()[5]; const Value clk2_43698 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_44608 = c[0]; Value S37_44609 = c[1]; Value D9_44610 = c[2]; Value v_44611 = c[3]; 
Value t_44612 = get(v_44611, NM(122), SITE(59004)); Value N8_44613 = TX(5656); Value hub2_44614 = TX(245);
(void)({ const Value t90918 = listed({({ const Value t90912[] = {t_44612}; call(oilT2_43702, undefined, t90912, uint32_t(1)); }), ({ const Value t90913[] = {t_44612}; call(water5_43703, undefined, t90913, uint32_t(1)); }), ({ const Value t90914[] = {t_44612}; call(oilP2_43701, undefined, t90914, uint32_t(1)); }), ({ const Value t90915[] = {({ const Value t90916[] = {t_44612, D9_44610}; call(press3_43705, undefined, t90916, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43700, undefined, t90915, uint32_t(3)); }), ({ const Value t90917[] = {t_44612, D9_44610}; call(fuel2_43704, undefined, t90917, uint32_t(2)); })}); ({ const Value t90919[] = {Value(function(w6384, "", 2, {p_44608, clk2_43698, clamp52_43700, N8_44613, hub2_44614, self}, 2))}; invoke(t90918, NM(21), SITE(59005), t90919, uint32_t(1)); }); });
(void)({ const Value t90925 = listed({listed({TX(5473), ({ const Value t90920 = get(v_44611, NM(101), SITE(59006)); !truthy(t90920) ? t90920 : Value(!truthy(get(t_44612, NM(2322), SITE(59007)))); })}), listed({TX(5473), ({ const Value t90923 = ({ const Value t90921 = get(v_44611, NM(101), SITE(59008)); !truthy(t90921) ? t90921 : get(t_44612, NM(2322), SITE(59009)); }); !truthy(t90923) ? t90923 : Value(less(({ const Value t90922 = get(t_44612, NM(2481), SITE(59010)); truthy(t90922) ? t90922 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90924 = get(v_44611, NM(101), SITE(59011)); !truthy(t90924) ? t90924 : Value(!!truthy(get(t_44612, NM(2522), SITE(59012)))); })}), listed({TX(5473), Value(!!truthy(get(t_44612, NM(552), SITE(59013))))})}); ({ const Value t90926[] = {Value(function(w6385, "", 2, {p_44608}, 2))}; invoke(t90925, NM(21), SITE(59014), t90926, uint32_t(1)); }); });
(void)f6257(p_44608, get(v_44611, NM(899), SITE(59015)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t90927 = p_44608; ({ const Value t90928[] = {get(v_44611, NM(35), SITE(59016)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t90929 = v_44611; ({ const Value t90930[] = {TX(5412), TX(5597)}; invoke(t90929, NM(239), SITE(59017), t90930, uint32_t(2)); }); }), ({ Obj* t90931 = object(2); copyInto(t90931, SANS3_43712); t90931->put(NM(2461), Value(15.0)); Value{t90931}; })}; invoke(t90927, NM(2508), SITE(59018), t90928, uint32_t(6)); }); });
for (Walk t90932(listed({listed({Value((-58.0)), ({ const Value t90934[] = {Value(((-125.0) + (250.0 * num(f6262(v_44611, f6258(D9_44610, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90934, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90935 = p_44608; ({ const Value t90936[] = {S37_44609, get(v_44611, NM(0), SITE(59019))}; invoke(t90935, NM(1385), SITE(59020), t90936, uint32_t(2)); }); })})})); t90932.next();) { const Value t90933 = listOf(t90932.now()); Value X_44626 = element(t90933, 0.0); Value w_44627 = element(t90933, 1.0);
{
(void)({ const Value t90937 = p_44608; ({ const Value t90938[] = {X_44626, Value(4.0), w_44627, TX(5178), Value(51.0), Value(2.8), N8_44613, Value(0.0)}; invoke(t90937, NM(552), SITE(59021), t90938, uint32_t(8)); }); });
(void)({ const Value t90939 = p_44608; ({ const Value t90940[] = {X_44626, Value(4.0), Value(9.6), hub2_44614}; invoke(t90939, NM(231), SITE(59022), t90940, uint32_t(4)); }); });
(void)({ const Value t90941 = p_44608; ({ const Value t90942[] = {X_44626, Value(4.0), Value(9.6), Value(0.9), TX(5657)}; invoke(t90941, NM(47), SITE(59023), t90942, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2840
Value w6404(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44753 = c[0]; Value S37_44754 = c[1]; Value D9_44755 = c[2]; 
Value W8_44756 = TX(5686); Value st4_44757 = made(SHAPE(1085), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t91237 = p_44753; ({ const Value t91238[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t91239 = p_44753; ({ const Value t91240[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5477), TX(5627), TX(5624)}; invoke(t91239, NM(1062), SITE(59183), t91240, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91237, NM(278), SITE(59184), t91238, uint32_t(5)); }); });
(void)({ const Value t91241 = p_44753; ({ const Value t91242[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5339), TX(5158), Value(1.2)}; invoke(t91241, NM(278), SITE(59185), t91242, uint32_t(5)); }); });
for (Walk t91243(listed({Value((-1.0)), Value(1.0)})); t91243.next();) { Value s2_44758 = t91243.now();
{
double X_44759 = (num(s2_44758) * 147.0);
(void)({ const Value t91244 = p_44753; ({ const Value t91245[] = {Value((X_44759 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t91246 = p_44753; ({ const Value t91247[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5660), TX(5687), TX(5688)}; invoke(t91246, NM(1062), SITE(59186), t91247, uint32_t(7)); }); }), TX(1710), Value(1.0)}; invoke(t91244, NM(82), SITE(59187), t91245, uint32_t(8)); }); });
(void)({ const Value t91248 = p_44753; ({ const Value t91249[] = {Value(X_44759), Value((-32.0)), Value(18.6), TX(5168)}; invoke(t91248, NM(231), SITE(59188), t91249, uint32_t(4)); }); });
(void)({ const Value t91250 = p_44753; ({ const Value t91251[] = {Value(X_44759), Value((-32.0)), Value(17.6), Value(1.4), TX(5689)}; invoke(t91250, NM(47), SITE(59189), t91251, uint32_t(5)); }); });
{ double k_44760 = (-2.0);
for (; (k_44760 <= 2.0); (k_44760 = (k_44760 + 1.0))) {
{
double h4_44761 = std::sqrt((256.0 - (({ double t91253 = k_44760; (t91253 * k_44760); }) * 36.0)));
(void)({ const Value t91254 = p_44753; ({ const Value t91255[] = {TX(5663), Value(2.0), Value((X_44759 - (h4_44761 * 0.96))), Value((((-32.0) + (k_44760 * 6.0)) - 3.0)), Value((X_44759 + (h4_44761 * 0.96))), Value((((-32.0) + (k_44760 * 6.0)) + 3.0))}; invoke(t91254, NM(48), SITE(59190), t91255, uint32_t(6)); }); });
}
} }
(void)({ const Value t91256 = p_44753; ({ const Value t91257[] = {Value(X_44759), Value(36.0), Value(20.0), TX(5237)}; invoke(t91256, NM(231), SITE(59191), t91257, uint32_t(4)); }); });
(void)({ const Value t91258 = p_44753; ({ const Value t91259[] = {Value(X_44759), Value(36.0), Value(19.4), Value(1.0), TX(5690)}; invoke(t91258, NM(47), SITE(59192), t91259, uint32_t(5)); }); });
(void)({ const Value t91260 = p_44753; ({ const Value t91261[] = {Value((X_44759 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t91262 = p_44753; ({ const Value t91263[] = {Value((X_44759 - 5.0)), Value(0.0), Value((X_44759 + 5.0)), Value(0.0), TX(5691), TX(5692)}; invoke(t91262, NM(1062), SITE(59193), t91263, uint32_t(6)); }); })}; invoke(t91260, NM(82), SITE(59194), t91261, uint32_t(6)); }); });
(void)({ const Value t91264 = p_44753; ({ const Value t91265[] = {TX(5693), Value(1.8), Value(X_44759), Value(20.0), Value(X_44759), Value(28.0)}; invoke(t91264, NM(48), SITE(59195), t91265, uint32_t(6)); }); });
(void)({ const Value t91266 = p_44753; ({ const Value t91267[] = {(less(s2_44758, Value(0.0), 0) ? TX(5694) : TX(5695)), Value(X_44759), Value(66.0), Value(6.0), TX(5696), made(SHAPE(1115), {Value(34.0)})}; invoke(t91266, NM(596), SITE(59196), t91267, uint32_t(6)); }); });
}
}
(void)({ const Value t91268[] = {p_44753, Value((-54.0)), Value(12.0), Value(52.0), f6258(D9_44755, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_44757, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_43728, undefined, t91268, uint32_t(6)); });
(void)({ const Value t91269 = p_44753; ({ const Value t91270[] = {get(U2_43709, NM(115), SITE(59197)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5697)}; invoke(t91269, NM(596), SITE(59198), t91270, uint32_t(5)); }); });
(void)({ const Value t91271 = p_44753; ({ const Value t91272[] = {S37_44754, get(S37_44754, NM(1097), SITE(59199)), get(S37_44754, NM(288), SITE(59200)), Value(47.6), Value(4.6), TX(5698)}; invoke(t91271, NM(901), SITE(59201), t91272, uint32_t(6)); }); });
(void)({ const Value t91273 = p_44753; ({ const Value t91274[] = {S37_44754, Value(52.0), made(SHAPE(1111), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_44756, W8_44756, W8_44756}), TX(5699)})}; invoke(t91273, NM(2509), SITE(59202), t91274, uint32_t(3)); }); });
(void)({ const Value t91275 = p_44753; ({ const Value t91276[] = {S37_44754, Value(34.6), Value(11.0), W8_44756, made(SHAPE(1112), {st4_44757, TX(5700)})}; invoke(t91275, NM(2510), SITE(59203), t91276, uint32_t(5)); }); });
(void)({ const Value t91277 = p_44753; ({ const Value t91278[] = {add(add(TX(5175), get(S37_44754, NM(2511), SITE(59204))), TX(2674)), Value(54.0), Value((-8.0)), Value(6.0), TX(5697), made(SHAPE(1115), {Value(44.0)})}; invoke(t91277, NM(596), SITE(59205), t91278, uint32_t(6)); }); });
(void)({ const Value t91279 = get(self, NM(1154), SITE(59206)); ({ const Value t91280[] = {Value(function(w6405, "", 2, {clk2_43698, p_44753, W8_44756}, 2))}; invoke(t91279, NM(21), SITE(59207), t91280, uint32_t(1)); }); });
(void)({ const Value t91281 = p_44753; ({ const Value t91282[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5237), TX(5341), Value(0.8)}; invoke(t91281, NM(82), SITE(59208), t91282, uint32_t(8)); }); });
return undefined;
}
// live 3030
Value w6423(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43701 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value oilT2_43702 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SANS3_43712 = c.fn->held_()[6]; const Value SOFT8_43716 = c.fn->held_()[7]; const Value TOP13_43720 = c.fn->held_()[8]; const Value bodyOf3_43710 = c.fn->held_()[9]; const Value U2_43709 = c.fn->held_()[10];  Value p_44874 = c[0]; Value S37_44875 = c[1]; Value D9_44876 = c[2]; Value v_44877 = c[3]; 
Value t_44878 = get(v_44877, NM(122), SITE(59356)); Value O2_44879 = TX(5203); Value hub2_44880 = TX(5235);
(void)({ const Value t91538 = listed({({ const Value t91534[] = {t_44878}; call(oilP2_43701, undefined, t91534, uint32_t(1)); }), ({ const Value t91535[] = {t_44878, D9_44876}; call(fuel2_43704, undefined, t91535, uint32_t(2)); }), ({ const Value t91536[] = {t_44878}; call(oilT2_43702, undefined, t91536, uint32_t(1)); }), ({ const Value t91537[] = {t_44878}; call(water5_43703, undefined, t91537, uint32_t(1)); })}); ({ const Value t91539[] = {Value(function(w6424, "", 2, {p_44874, clk2_43698, clamp52_43700, O2_44879, hub2_44880, self}, 2))}; invoke(t91538, NM(21), SITE(59357), t91539, uint32_t(1)); }); });
(void)({ const Value t91545 = listed({listed({TX(5473), ({ const Value t91540 = get(v_44877, NM(101), SITE(59358)); !truthy(t91540) ? t91540 : Value(!truthy(get(t_44878, NM(2322), SITE(59359)))); })}), listed({TX(5473), ({ const Value t91543 = ({ const Value t91541 = get(v_44877, NM(101), SITE(59360)); !truthy(t91541) ? t91541 : get(t_44878, NM(2322), SITE(59361)); }); !truthy(t91543) ? t91543 : Value(less(({ const Value t91542 = get(t_44878, NM(2481), SITE(59362)); truthy(t91542) ? t91542 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91544 = get(v_44877, NM(101), SITE(59363)); !truthy(t91544) ? t91544 : Value(!!truthy(get(t_44878, NM(2522), SITE(59364)))); })}), listed({TX(5473), Value(!!truthy(get(t_44878, NM(552), SITE(59365))))})}); ({ const Value t91546[] = {Value(function(w6425, "", 2, {p_44874}, 2))}; invoke(t91545, NM(21), SITE(59366), t91546, uint32_t(1)); }); });
(void)({ const Value t91547 = p_44874; ({ const Value t91548[] = {get(v_44877, NM(35), SITE(59367)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t91549 = v_44877; ({ const Value t91550[] = {TX(5724), TX(5730)}; invoke(t91549, NM(239), SITE(59368), t91550, uint32_t(2)); }); }), ({ Obj* t91551 = object(2); copyInto(t91551, SANS3_43712); t91551->put(NM(2461), Value(14.0)); Value{t91551}; })}; invoke(t91547, NM(2508), SITE(59369), t91548, uint32_t(6)); }); });
(void)f6257(p_44874, get(v_44877, NM(899), SITE(59370)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT8_43716);
for (Walk t91552(listed({listed({Value((-58.0)), ({ const Value t91554[] = {Value(((-128.0) + (256.0 * num(f6262(v_44877, (less(({ const Value t91555 = get(get(D9_44876, NM(930), SITE(59371)), NM(2311), SITE(59372)); truthy(t91555) ? t91555 : Value(0.0); }), Value(215.0), 1) ? f6258(D9_44876, TOP13_43720, bodyOf3_43710) : Value(220.0)), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91554, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t91556 = p_44874; ({ const Value t91557[] = {S37_44875, get(v_44877, NM(0), SITE(59373))}; invoke(t91556, NM(1385), SITE(59374), t91557, uint32_t(2)); }); })})})); t91552.next();) { const Value t91553 = listOf(t91552.now()); Value x_44888 = element(t91553, 0.0); Value w_44889 = element(t91553, 1.0);
{
(void)({ const Value t91558 = p_44874; ({ const Value t91559[] = {x_44888, Value((-4.0)), w_44889, TX(5178), Value(46.0), Value(4.2), O2_44879, Value(0.0)}; invoke(t91558, NM(552), SITE(59375), t91559, uint32_t(8)); }); });
(void)({ const Value t91560 = p_44874; ({ const Value t91561[] = {x_44888, Value((-4.0)), Value(9.5), hub2_44880}; invoke(t91560, NM(231), SITE(59376), t91561, uint32_t(4)); }); });
(void)({ const Value t91562 = p_44874; ({ const Value t91563[] = {x_44888, Value((-4.0)), Value(9.5), Value(1.0), TX(5376)}; invoke(t91562, NM(47), SITE(59377), t91563, uint32_t(5)); }); });
}
}
return undefined;
}
// ticks 4331
Value w6500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45372 = c[0]; Value r_45373 = c[1]; Value t92436 = c[2]; if (t92436.undef()) t92436 = Value(object()); const Value t92437 = t92436; needObject(t92437); Value t92438 = get(t92437, NM(2519), SITE(59933)); if (t92438.undef()) t92438 = Value(10.0); Value div_45374 = t92438; Value t92439 = get(t92437, NM(553), SITE(59934)); if (t92439.undef()) t92439 = Value(5.0); Value mid5_45375 = t92439; Value t92440 = get(t92437, NM(171), SITE(59935)); if (t92440.undef()) t92440 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_45376 = t92440; Value t92441 = get(t92437, NM(770), SITE(59936)); if (t92441.undef()) t92441 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W8_45377 = t92441; Value t92442 = get(t92437, NM(128), SITE(59937)); if (t92442.undef()) t92442 = listed({TX(1357), TX(1357), TX(5777)}); Value c2_45378 = t92442; Value red_45379 = get(t92437, NM(1097), SITE(59938)); Value dots2_45380 = get(t92437, NM(823), SITE(59939)); Value t92443 = get(t92437, NM(100), SITE(59940)); if (t92443.undef()) t92443 = Value(0.0); Value from3_45381 = t92443; 
if (truthy(({ const Value t92444 = self; ({ const Value t92445[] = {get(S37_45372, NM(7), SITE(59941)), get(S37_45372, NM(8), SITE(59942))}; invoke(t92444, NM(928), SITE(59943), t92445, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45382 = get(self, NM(7), SITE(59944)); double st4_45383 = (num(get(S37_45372, NM(2534), SITE(59945))) / num(div_45374));
{ double i_45384 = 0.0;
for (; ({ double t92447 = (i_45384 * st4_45383); less(Value(t92447), add(get(S37_45372, NM(288), SITE(59946)), Value(1.0)), 2); }); (i_45384 = (i_45384 + 1.0))) {
{
double v_45385 = (i_45384 * st4_45383); double b_45386 = ((Jmod(i_45384, num(div_45374)) == 0.0) ? 0.0 : ((Jmod(i_45384, num(mid5_45375)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_45376, b_45386)) || less(Value(v_45385), from3_45381, 0))) {
continue;
}
Value a2_45387 = ({ const Value t92448 = self; ({ const Value t92449[] = {S37_45372, Value(v_45385)}; invoke(t92448, NM(1385), SITE(59947), t92449, uint32_t(2)); }); }); double C1_45388 = std::cos(num(a2_45387)); double S110_45389 = std::sin(num(a2_45387)); Value col_45390 = (truthy(({ const Value t92450 = red_45379; !truthy(t92450) ? t92450 : Value((v_45385 >= (num(get(S37_45372, NM(1097), SITE(59948))) - 1.0))); })) ? red_45379 : element(c2_45378, b_45386));
if (truthy(({ const Value t92451 = dots2_45380; !truthy(t92451) ? t92451 : Value(b_45386); }))) {
(void)({ const Value t92452 = self; ({ const Value t92453[] = {({ Value t92454 = get(S37_45372, NM(7), SITE(59949)); add(t92454, Value((C1_45388 * num(r_45373)))); }), ({ Value t92455 = get(S37_45372, NM(8), SITE(59950)); add(t92455, Value((S110_45389 * num(r_45373)))); }), element(W8_45377, b_45386), col_45390}; invoke(t92452, NM(231), SITE(59951), t92453, uint32_t(4)); }); });
} else {
{
(void)({ const Value t92456 = col_45390; set(x_45382, NM(158), t92456, SITE(59952)); t92456; });
(void)({ const Value t92457 = element(W8_45377, b_45386); set(x_45382, NM(162), t92457, SITE(59953)); t92457; });
(void)({ const Value t92458 = x_45382; invoke(t92458, NM(159), SITE(59954), nullptr, uint32_t(0)); });
(void)({ const Value t92459 = x_45382; ({ const Value t92460[] = {({ Value t92461 = get(S37_45372, NM(7), SITE(59955)); add(t92461, Value((C1_45388 * (num(r_45373) - num(element(L3_45376, b_45386)))))); }), ({ Value t92462 = get(S37_45372, NM(8), SITE(59956)); add(t92462, Value((S110_45389 * (num(r_45373) - num(element(L3_45376, b_45386)))))); })}; invoke(t92459, NM(166), SITE(59957), t92460, uint32_t(2)); }); });
(void)({ const Value t92463 = x_45382; ({ const Value t92464[] = {({ Value t92465 = get(S37_45372, NM(7), SITE(59958)); add(t92465, Value((C1_45388 * num(r_45373)))); }), ({ Value t92466 = get(S37_45372, NM(8), SITE(59959)); add(t92466, Value((S110_45389 * num(r_45373)))); })}; invoke(t92463, NM(165), SITE(59960), t92464, uint32_t(2)); }); });
(void)({ const Value t92467 = x_45382; invoke(t92467, NM(163), SITE(59961), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// lamps 6790
Value w6745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46583 = c[0]; Value t_46584 = c[1]; Value L3_46585 = c[2]; Value all6_46586 = c[3]; 
bool on13_46587 = less(get(t_46584, NM(1394), SITE(62511)), Value(0.0), 1); Value left_46588 = ({ const Value t96072 = listed({({ const Value t96067 = ({ const Value t96065 = G.DRY_5; ({ const Value t96066[] = {get(get(self, NM(930), SITE(62512)), NM(110), SITE(62513))}; invoke(t96065, NM(57), SITE(62514), t96066, uint32_t(1)); }); }); truthy(t96067) ? t96067 : listed({TX(3837), Value((less(get(t_46584, NM(2481), SITE(62515)), Value(0.7), 0) || less(get(t_46584, NM(2323), SITE(62516)), Value(135.0), 1))), get(G.C_30, NM(1097), SITE(62517))}); }), listed({TX(6322), Value(!truthy(get(t_46584, NM(2322), SITE(62518)))), get(G.C_30, NM(1097), SITE(62519))}), ({ const Value t96070 = ({ const Value t96068 = G.AIR_4; ({ const Value t96069[] = {get(get(self, NM(930), SITE(62520)), NM(110), SITE(62521))}; invoke(t96068, NM(57), SITE(62522), t96069, uint32_t(1)); }); }); truthy(t96070) ? t96070 : listed({TX(5132), Value(less(get(t_46584, NM(2515), SITE(62523)), Value(108.0), 1)), get(G.C_30, NM(1097), SITE(62524))}); }), ({ const bool t96071 = less(get(t_46584, NM(552), SITE(62525)), Value(0.05), 1); !t96071 ? Value(t96071) : listed({TX(6323), Value(true), get(G.C_30, NM(1097), SITE(62526))}); })}); ({ const Value t96073[] = {get(global(NM(154), SITE(62527)), NM(1467), SITE(62528))}; invoke(t96072, NM(52), SITE(62529), t96073, uint32_t(1)); }); }); Value right_46589 = listed({listed({TX(6324), Value(less(get(t_46584, NM(2323), SITE(62530)), Value(50.0), 0)), get(G.C_30, NM(899), SITE(62531))}), listed({TX(5131), ({ const Value t96079 = get(t_46584, NM(2522), SITE(62532)); !t96079.none() ? t96079 : Value(({ Value t96078 = get(t_46584, NM(2378), SITE(62533)); less(t96078, Value(Jmax(0.4, (num(({ const Value t96077 = ({ Value t96075; t96075 = ({ const Value t96076 = get(get(self, NM(930), SITE(62534)), NM(518), SITE(62535)); if (t96076.none()) goto L96074; get(t96076, NM(288), SITE(62536)); }); L96074: t96075; }); truthy(t96077) ? t96077 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(36), SITE(62537))}), listed({TX(6291), Value(less(get(t_46584, NM(1696), SITE(62538)), Value(60.0), 0)), get(G.C_30, NM(36), SITE(62539))})}); double y_46590 = (num(get(L3_46585, NM(1870), SITE(62540))) - 3.5); double gap3_46591 = (less(get(L3_46585, NM(345), SITE(62541)), Value(130.0), 1) ? 7.0 : 5.0); Value few_46592 = ({ const Value t96081 = ({ const bool t96080 = less(get(L3_46585, NM(345), SITE(62542)), Value(84.0), 0); t96080 ? Value(t96080) : get(self, NM(2473), SITE(62543)); }); truthy(t96081) ? t96081 : Value(!!truthy(get(L3_46585, NM(568), SITE(62544)))); });
(void)({ const Value t96083 = ({ const Value t96082[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96082, uint32_t(2)); }); set(x_46583, NM(24), t96083, SITE(62545)); t96083; });
(void)({ const Value t96084 = TX(12); set(x_46583, NM(28), t96084, SITE(62546)); t96084; });
(void)({ const Value t96085 = TX(2431); set(x_46583, NM(1739), t96085, SITE(62547)); t96085; });

Value p_46595 = Value(({ Value t96086 = get(L3_46585, NM(1058), SITE(62548)); (num(t96086) - num(get(L3_46585, NM(345), SITE(62549)))); }));
for (Walk t96087(left_46588); t96087.next();) { Value i_46599 = t96087.now();
if (truthy(({ const double t96088 = f6747(i_46599, p_46595, few_46592, on13_46587, all6_46586, x_46583, y_46590); truthy(t96088) ? Value(t96088) : Value(!truthy(few_46592)); }))) {
(void)(p_46595 = ({ Value t96089 = p_46595; add(t96089, add(f6746(i_46599, x_46583), Value(gap3_46591))); }));
}
}
(void)({ const Value t96090 = p_46595; set(self, NM(2475), t96090, SITE(62550)); t96090; });
(void)(p_46595 = ({ Value t96091 = get(L3_46585, NM(1058), SITE(62551)); add(t96091, get(L3_46585, NM(345), SITE(62552))); }));
for (Walk t96092(({ const Value t96093 = right_46589; invoke(t96093, NM(201), SITE(62553), nullptr, uint32_t(0)); })); t96092.next();) { Value i_46600 = t96092.now();
if (truthy(({ const Value t96098 = ({ const bool t96097 = (!truthy(few_46592) || ({ double t96095 = ({ Value t96094 = p_46595; (num(t96094) - num(f6746(i_46600, x_46583))); }); less(Value(t96095), add(get(self, NM(2475), SITE(62554)), Value(1.0)), 1); })); !t96097 ? Value(t96097) : Value(f6747(i_46600, Value(({ Value t96096 = p_46595; (num(t96096) - num(f6746(i_46600, x_46583))); })), few_46592, on13_46587, all6_46586, x_46583, y_46590)); }); truthy(t96098) ? t96098 : Value(!truthy(few_46592)); }))) {
(void)(p_46595 = Value(({ Value t96099 = p_46595; (num(t96099) - num(add(f6746(i_46600, x_46583), Value(gap3_46591)))); })));
}
}
(void)({ const Value t96100 = p_46595; set(self, NM(2476), t96100, SITE(62555)); t96100; });
return undefined;
}
// v 6930
Value w6765(const Call& c) { (void)c;     Value t_46667 = c[0]; 
return ({ const Value t96228 = get(t_46667, NM(2323), SITE(62668)); !t96228.none() ? t96228 : Value(20.0); });
}
// tints 7681
Value w6856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t96946 = get(self, NM(171), SITE(63341)); ({ const Value t96947[] = {Value(function(w6857, "", 1, {}, 2))}; invoke(t96946, NM(16), SITE(63342), t96947, uint32_t(1)); }); });
}
// depth 7698
Value w6863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47047 = c[0]; Value c2_47048 = c[1]; 
Value g_47049 = ({ const Value t96987 = x_47047; ({ const Value t96988[] = {Value(0.0), Value(({ Value t96989 = get(c2_47048, NM(241), SITE(63371)); (num(t96989) - num(get(c2_47048, NM(126), SITE(63372)))); })), Value(0.0), Value(({ Value t96990 = get(c2_47048, NM(241), SITE(63373)); (num(t96990) - (num(get(c2_47048, NM(126), SITE(63374))) * 0.35)); }))}; invoke(t96987, NM(265), SITE(63375), t96988, uint32_t(4)); }); });
(void)({ const Value t96991 = g_47049; ({ const Value t96992[] = {Value(0.0), TX(6402)}; invoke(t96991, NM(43), SITE(63376), t96992, uint32_t(2)); }); });
(void)({ const Value t96993 = g_47049; ({ const Value t96994[] = {Value(1.0), TX(1443)}; invoke(t96993, NM(43), SITE(63377), t96994, uint32_t(2)); }); });
(void)({ const Value t96995 = g_47049; set(x_47047, NM(25), t96995, SITE(63378)); t96995; });
(void)({ const Value t96996 = x_47047; invoke(t96996, NM(159), SITE(63379), nullptr, uint32_t(0)); });
(void)({ const Value t96997 = x_47047; ({ const Value t96998[] = {get(c2_47048, NM(7), SITE(63380)), get(c2_47048, NM(241), SITE(63381)), get(c2_47048, NM(126), SITE(63382)), Value(0.0), Value(G.TAU3_149)}; invoke(t96997, NM(175), SITE(63383), t96998, uint32_t(5)); }); });
(void)({ const Value t96999 = x_47047; invoke(t96999, NM(161), SITE(63384), nullptr, uint32_t(0)); });
return undefined;
}
// function 8217
Value w6924(const Call& c) { (void)c;   const Value b_47345 = c.fn->held_()[0]; const Value a2_47347 = c.fn->held_()[1]; const Value i_47346 = c.fn->held_()[2];  Value v_47348 = c[0]; 
return Value((less(v_47348, b_47345, 2) && less(v_47348, ({ const Value t97855 = element(a2_47347, (num(i_47346) - 1.0)); truthy(t97855) ? t97855 : Value(0.0); }), 1)));
}
// mirror 10817
Value w7087(const Call& c) { Globals& G = *now_; (void)c;     Value K_48177 = c[0]; Value P14_48178 = c[1]; Value a2_48179 = c[2]; Value b_48180 = c[3]; Value h4_48181 = c[4]; Value t99349 = c[5]; if (t99349.undef()) t99349 = Value(0.0); Value y_48182 = t99349; 
return ({ const Value t99350[] = {K_48177, Value(({ Value t99355 = ({ const Value t99351 = P14_48178; ({ const Value t99352[] = {a2_48179}; invoke(t99351, NM(83), SITE(65388), t99352, uint32_t(1)); }); }); Jmin(num(t99355), num(({ const Value t99353 = P14_48178; ({ const Value t99354[] = {b_48180}; invoke(t99353, NM(83), SITE(65389), t99354, uint32_t(1)); }); }))); })), Value(({ Value t99360 = ({ const Value t99356 = P14_48178; ({ const Value t99357[] = {a2_48179}; invoke(t99356, NM(83), SITE(65390), t99357, uint32_t(1)); }); }); Jmax(num(t99360), num(({ const Value t99358 = P14_48178; ({ const Value t99359[] = {b_48180}; invoke(t99358, NM(83), SITE(65391), t99359, uint32_t(1)); }); }))); })), ({ const Value t99361 = P14_48178; ({ const Value t99362[] = {y_48182}; invoke(t99361, NM(241), SITE(65392), t99362, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_48181) * num(get(P14_48178, NM(235), SITE(65393)))))), get(P14_48178, NM(235), SITE(65394))}; call(G.mirrorPx_404, undefined, t99350, uint32_t(6)); });
}
// row 10915
Value w7092(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48190 = c[0]; 
bool was_48191 = G.up_435;
(void)(G.up_435 = true);
(void)({ const Value t99382 = global(NM(316), SITE(65408)); ({ const Value t99383[] = {Value(true)}; invoke(t99382, NM(635), SITE(65409), t99383, uint32_t(1)); }); });
{ Finally fin_99384([&] {
(void)(G.up_435 = was_48191);
(void)({ const Value t99385 = global(NM(316), SITE(65410)); ({ const Value t99386[] = {Value(was_48191)}; invoke(t99385, NM(635), SITE(65411), t99386, uint32_t(1)); }); });
});
{
return call(f3_48190, undefined, nullptr, uint32_t(0));
}
}
}
// draw 12410
Value w7218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48869 = c[0]; Value r_48870 = c[1]; Value s2_48871 = c[2]; 
Value q2_48872 = (less(({ const Value t100943[] = {Value(1.0)}; call(r_48870, undefined, t100943, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_484 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_48873 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t100944 = P14_48869; ({ const Value t100945[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_48872}; invoke(t100944, NM(82), SITE(66496), t100945, uint32_t(5)); }); });
(void)({ const Value t100946 = P14_48869; ({ const Value t100947[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t100948 = P14_48869; ({ const Value t100949[] = {G.TILE2_488}; invoke(t100948, NM(249), SITE(66497), t100949, uint32_t(1)); }); })}; invoke(t100946, NM(245), SITE(66498), t100947, uint32_t(2)); }); });
(void)({ const Value t100950[] = {P14_48869, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_48871, Value(0.3)}; call(G.win_491, undefined, t100950, uint32_t(9)); });
(void)({ const Value t100951 = P14_48869; ({ const Value t100952[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_48872}; invoke(t100951, NM(82), SITE(66499), t100952, uint32_t(5)); }); });
(void)({ const Value t100953 = P14_48869; ({ const Value t100954[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_48872}; invoke(t100953, NM(245), SITE(66500), t100954, uint32_t(2)); }); });
(void)({ const Value t100955 = P14_48869; ({ const Value t100956[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_497}; invoke(t100955, NM(231), SITE(66501), t100956, uint32_t(4)); }); });
(void)({ const Value t100957 = P14_48869; ({ const Value t100958[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100957, NM(82), SITE(66502), t100958, uint32_t(5)); }); });
(void)({ const Value t100959[] = {P14_48869, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_48871, Value(1.0)), Value(0.3)}; call(G.win_491, undefined, t100959, uint32_t(9)); });
for (Walk t100960(listed({Value(0.0), Value(19.0)})); t100960.next();) { Value a2_48874 = t100960.now();
{
(void)({ const Value t100961 = P14_48869; ({ const Value t100962[] = {a2_48874, Value((-2.0)), Value(7.6), Value(34.0), q2_48872}; invoke(t100961, NM(82), SITE(66503), t100962, uint32_t(5)); }); });
for (Walk t100963(listed({Value(11.0), Value(22.0), Value(31.0)})); t100963.next();) { Value b_48875 = t100963.now();
(void)({ const Value t100964 = P14_48869; ({ const Value t100965[] = {Value((num(a2_48874) - 0.3)), b_48875, Value(8.2), Value(0.8), w_48873}; invoke(t100964, NM(82), SITE(66504), t100965, uint32_t(5)); }); });
}
(void)({ const Value t100966[] = {P14_48869, add(a2_48874, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_48871, a2_48874), Value(0.2)}; call(G.win_491, undefined, t100966, uint32_t(9)); });
(void)({ const Value t100967[] = {P14_48869, add(a2_48874, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_48871, a2_48874), Value(1.0)), Value(0.2)}; call(G.win_491, undefined, t100967, uint32_t(9)); });
(void)({ const Value t100968[] = {P14_48869, add(a2_48874, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_493, undefined, t100968, uint32_t(4)); });
(void)({ const Value t100969[] = {P14_48869, a2_48874, Value(32.0), Value(7.6), G.COPPER_486}; call(G.onion_495, undefined, t100969, uint32_t(5)); });
}
}
return undefined;
}
// function 12531
Value w7230(const Call& c) { (void)c;   const Value used_48915 = c.fn->held_()[0];  Value a2_48929 = c[0]; Value b_48930 = c[1]; 
return (({ Value t101117 = f7229(b_48930, used_48915); less(t101117, f7229(a2_48929, used_48915), 0); }) ? b_48930 : a2_48929);
}
// function 12549
Value w7233(const Call& c) { (void)c;   const Value K_48931 = c.fn->held_()[0]; const Value mat5_48937 = c.fn->held_()[1]; const Value css12_48933 = c.fn->held_()[2]; const Value mixc16_48934 = c.fn->held_()[3]; const Value z_48932 = c.fn->held_()[4]; const Value L3_48935 = c.fn->held_()[5]; const double dark5_48936 = num(c.fn->held_()[6]);  Value q2_48940 = c[0]; 
return (less(get(K_48931, NM(332), SITE(66592)), Value(0.3), 1) ? f7232(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_48933, mixc16_48934, K_48931, z_48932, L3_48935, dark5_48936) : ({ const Value t101126[] = {({ const Value t101127[] = {({ const Value t101128 = K_48931; ({ const Value t101129[] = {z_48932, ({ const Value t101130 = L3_48935; ({ const Value t101131[] = {q2_48940}; invoke(t101130, NM(377), SITE(66589), t101131, uint32_t(1)); }); })}; invoke(t101128, NM(284), SITE(66590), t101129, uint32_t(2)); }); }), get(L3_48935, NM(78), SITE(66591)), Value(dark5_48936)}; call(mixc16_48934, undefined, t101127, uint32_t(3)); })}; call(css12_48933, undefined, t101126, uint32_t(1)); }));
}
// sure 12818
Value w7257(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49029 = c.fn->held_()[0]; const Value z_49031 = c.fn->held_()[1];  Value g_49044 = c[0]; 
return ({ const Value t101368[] = {K_49029, Value((equal(z_49031, Value(900.0)) ? 620.0 : 330.0)), g_49044, Value(104.0)}; call(G.kindAt_505, undefined, t101368, uint32_t(4)); });
}
// function 13481
Value w7298(const Call& c) { (void)c;   const Value c2_49321 = c.fn->held_()[0]; const Value x_49315 = c.fn->held_()[1]; const Value m3_49317 = c.fn->held_()[2]; const Value y_49316 = c.fn->held_()[3];  const Value t102097 = listOf(c[0]); Value a2_49330 = element(t102097, 0.0); Value b_49331 = element(t102097, 1.0); Value i_49332 = c[1]; 
return ({ const Value t102098 = c2_49321; const Value t102099 = element(t102098, (truthy(i_49332) ? TX(102) : TX(103))); ({ const Value t102100[] = {f7295(a2_49330, x_49315, m3_49317), Value(f7296(b_49331, y_49316, m3_49317))}; call(t102099, t102098, t102100, uint32_t(2)); }); });
}
// hospice 13572
Value w7308(const Call& c) { Globals& G = *now_; (void)c;     Value K_49384 = c[0]; Value i_49385 = c[1]; Value T4_49386 = c[2]; 
const Value t102231 = K_49384; needObject(t102231); Value c2_49387 = get(t102231, NM(128), SITE(67330)); Value css12_49388 = get(t102231, NM(233), SITE(67331)); Value L3_49389 = get(t102231, NM(171), SITE(67332)); const Value t102232 = T4_49386; needObject(t102232); Value m3_49390 = get(t102232, NM(235), SITE(67333)); Value X_49391 = get(t102232, NM(83), SITE(67334)); Value y_49392 = get(t102232, NM(8), SITE(67335)); Value mat5_49393 = ({ const Value t102233[] = {K_49384}; call(G.near2_546, undefined, t102233, uint32_t(1)); }); double nw_49394 = (6.0 + Jmod(num(get(i_49385, NM(106), SITE(67336))), 4.0)); double nf_49395 = (2.0 + Jmod(double(i32(num(get(i_49385, NM(106), SITE(67337)))) >> (u32(2.0) & 31)), 3.0)); double w_49396 = (1.0 + (nw_49394 * 2.9)); double H0_49397 = (0.4 + (nf_49395 * 2.6)); double form2_49398 = Jmod(double(i32(num(get(i_49385, NM(106), SITE(67338)))) >> (u32(4.0) & 31)), 3.0); Value side7_49399 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_49398); Value shut3_49400 = ({ Value t102234 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t102234, Jmod(double(i32(num(get(i_49385, NM(106), SITE(67339)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t102235 = get(K_49384, NM(239), SITE(67340)); set(c2_49387, NM(158), t102235, SITE(67341)); t102235; });
(void)({ const double t102236 = 1.0; set(c2_49387, NM(162), Value(t102236), SITE(67342)); t102236; });

(void)({ Value t102239 = ((form2_49398 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49397)}), listed({Value((w_49396 / 2.0)), Value((H0_49397 + (w_49396 * 0.2)))}), listed({Value(w_49396), Value(H0_49397)}), listed({Value(w_49396), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49397)}), listed({Value(w_49396), Value(H0_49397)}), listed({Value(w_49396), Value(0.0)})})); f7309(t102239, ({ const Value t102237[] = {({ Value t102238 = G.PLASTER_543; element(t102238, Jmod(num(get(i_49385, NM(106), SITE(67343))), 4.0)); })}; call(mat5_49393, undefined, t102237, uint32_t(1)); }), c2_49387, X_49391, m3_49390, y_49392); });
(void)({ Value t102242 = ((form2_49398 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_49397 - 0.6))}), listed({Value((w_49396 / 2.0)), Value(((H0_49397 + (w_49396 * 0.2)) + 0.5))}), listed({Value((w_49396 + 1.0)), Value((H0_49397 - 0.6))}), listed({Value((w_49396 / 2.0)), Value(((H0_49397 + (w_49396 * 0.2)) - 0.5))})}) : ((form2_49398 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_49397 - 0.2))}), listed({Value(0.6), Value((H0_49397 + 2.6))}), listed({Value(2.4), Value((H0_49397 + 4.0))}), listed({Value((w_49396 - 2.4)), Value((H0_49397 + 4.0))}), listed({Value((w_49396 - 0.6)), Value((H0_49397 + 2.6))}), listed({Value((w_49396 + 0.5)), Value((H0_49397 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_49397 - 0.2))}), listed({Value(1.6), Value((H0_49397 + 3.4))}), listed({Value((w_49396 - 1.6)), Value((H0_49397 + 3.4))}), listed({Value((w_49396 + 0.8)), Value((H0_49397 - 0.2))})}))); f7309(t102242, (less(get(K_49384, NM(332), SITE(67344)), Value(0.3), 1) ? ({ const Value t102240[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49393, undefined, t102240, uint32_t(1)); }) : ({ const Value t102241[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_49393, undefined, t102241, uint32_t(1)); })), c2_49387, X_49391, m3_49390, y_49392); });
(void)({ Value t102244 = listed({listed({Value(w_49396), Value(0.0)}), listed({Value(w_49396), Value(3.2)}), listed({Value((w_49396 + 7.0)), Value(3.2)}), listed({Value((w_49396 + 7.0)), Value(0.0)})}); f7309(t102244, ({ const Value t102243[] = {side7_49399}; call(mat5_49393, undefined, t102243, uint32_t(1)); }), c2_49387, X_49391, m3_49390, y_49392); });
{ double f3_49407 = 0.0;
for (; (f3_49407 < nf_49395); (f3_49407 = (f3_49407 + 1.0))) {
{ double e_49408 = 0.0;
for (; (e_49408 < nw_49394); (e_49408 = (e_49408 + 1.0))) {
{
(void)({ const Value t102257 = ({ const Value t102247[] = {({ const Value t102248[] = {K_49384, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t102249 = L3_49389; ({ const Value t102250[] = {({ const Value t102251 = T4_49386; ({ const Value t102252[] = {Value(4.0), Value(({ double t102253 = (e_49408 * 3.0); (t102253 + f3_49407); }))}; invoke(t102251, NM(126), SITE(67345), t102252, uint32_t(2)); }); }), ({ const Value t102254 = T4_49386; ({ const Value t102255[] = {Value(14.0), Value(({ double t102256 = (e_49408 * 3.0); (t102256 + f3_49407); }))}; invoke(t102254, NM(126), SITE(67346), t102255, uint32_t(2)); }); })}; invoke(t102249, NM(269), SITE(67347), t102250, uint32_t(2)); }); }))))}; call(G.lamp_548, undefined, t102248, uint32_t(3)); })}; call(css12_49388, undefined, t102247, uint32_t(1)); }); set(c2_49387, NM(25), t102257, SITE(67348)); t102257; });
(void)({ const Value t102258 = c2_49387; ({ const Value t102259[] = {add(X_49391, Value(((1.2 + (e_49408 * 2.9)) * num(m3_49390)))), Value((num(y_49392) - ((2.2 + (f3_49407 * 2.6)) * num(m3_49390)))), Value((1.0 * num(m3_49390))), Value((1.3 * num(m3_49390)))}; invoke(t102258, NM(44), SITE(67349), t102259, uint32_t(4)); }); });
(void)({ const Value t102261 = ({ const Value t102260[] = {shut3_49400}; call(mat5_49393, undefined, t102260, uint32_t(1)); }); set(c2_49387, NM(25), t102261, SITE(67350)); t102261; });
(void)({ const Value t102262 = c2_49387; ({ const Value t102263[] = {add(X_49391, Value(((0.75 + (e_49408 * 2.9)) * num(m3_49390)))), Value((num(y_49392) - ((2.2 + (f3_49407 * 2.6)) * num(m3_49390)))), Value((0.38 * num(m3_49390))), Value((1.3 * num(m3_49390)))}; invoke(t102262, NM(44), SITE(67351), t102263, uint32_t(4)); }); });
(void)({ const Value t102264 = c2_49387; ({ const Value t102265[] = {add(X_49391, Value(((2.27 + (e_49408 * 2.9)) * num(m3_49390)))), Value((num(y_49392) - ((2.2 + (f3_49407 * 2.6)) * num(m3_49390)))), Value((0.38 * num(m3_49390))), Value((1.3 * num(m3_49390)))}; invoke(t102264, NM(44), SITE(67352), t102265, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t102268 = ({ const Value t102266 = K_49384; ({ const Value t102267[] = {Value(Jmin(15.0, (1.9 * num(m3_49390)))), Value(700.0)}; invoke(t102266, NM(283), SITE(67353), t102267, uint32_t(2)); }); }); set(c2_49387, NM(24), t102268, SITE(67354)); t102268; });
(void)({ const Value t102271 = (less(get(K_49384, NM(332), SITE(67355)), Value(0.3), 1) ? ({ const Value t102269[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_49393, undefined, t102269, uint32_t(1)); }) : ({ const Value t102270[] = {((form2_49398 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_49393, undefined, t102270, uint32_t(1)); })); set(c2_49387, NM(25), t102271, SITE(67356)); t102271; });
(void)({ const Value t102272 = TX(11); set(c2_49387, NM(28), t102272, SITE(67357)); t102272; });
(void)({ const Value t102273 = c2_49387; ({ const Value t102274[] = {({ Value t102275 = listed({TX(6521), TX(6522), TX(6523), TX(6524), TX(6525)}); element(t102275, Jmod(num(get(i_49385, NM(106), SITE(67358))), 5.0)); }), add(X_49391, Value(((w_49396 / 2.0) * num(m3_49390)))), Value((num(y_49392) - (((form2_49398 == 1.0) ? (H0_49397 - 0.1) : (H0_49397 + 0.8)) * num(m3_49390))))}; invoke(t102273, NM(29), SITE(67359), t102274, uint32_t(3)); }); });
(void)({ const Value t102276 = TX(12); set(c2_49387, NM(28), t102276, SITE(67360)); t102276; });
(void)({ const Value t102278 = ({ const Value t102277[] = {G.WARM6_541, Value((0.25 + (0.6 * num(get(L3_49389, NM(203), SITE(67361))))))}; call(css12_49388, undefined, t102277, uint32_t(2)); }); set(c2_49387, NM(25), t102278, SITE(67362)); t102278; });
(void)({ const Value t102279 = c2_49387; ({ const Value t102280[] = {add(X_49391, Value(((w_49396 + 1.0) * num(m3_49390)))), Value((num(y_49392) - (2.5 * num(m3_49390)))), Value((5.0 * num(m3_49390))), Value((1.5 * num(m3_49390)))}; invoke(t102279, NM(44), SITE(67363), t102280, uint32_t(4)); }); });
(void)({ double t102281 = (num(X_49391) - (3.0 * num(m3_49390))); f230(K_49384, Value(t102281), y_49392, m3_49390, 8.0, get(i_49385, NM(106), SITE(67364))); });
(void)({ double t102282 = (num(X_49391) - (5.5 * num(m3_49390))); f230(K_49384, Value(t102282), y_49392, m3_49390, 8.0, add(get(i_49385, NM(106), SITE(67365)), Value(1.0))); });
if (less(get(K_49384, NM(332), SITE(67366)), Value(0.6), 0)) {
{
Value P14_49409 = get(get(get(get(K_49384, NM(119), SITE(67367)), NM(78), SITE(67368)), NM(586), SITE(67369)), NM(267), SITE(67370)); Value H6_49410 = Value(function(w7311, "H6", 1, {K_49384, i_49385}, 2));
{ double e_49412 = 0.0;
for (; (e_49412 < 5.0); (e_49412 = (e_49412 + 1.0))) {
{
Value k_49413 = ({ Value t102285 = listed({TX(1289), TX(1288), TX(2057), TX(2058), TX(1969)}); element(t102285, Jmod(num(({ double t102284 = e_49412; add(Value(t102284), get(i_49385, NM(106), SITE(67371))); })), 5.0)); });
if (!equal(k_49413, TX(1969))) {
(void)({ const Value t102286 = K_49384; ({ const Value t102287[] = {made(SHAPE(434), {k_49413, ({ Value t102288 = add(get(i_49385, NM(77), SITE(67372)), Value(11.0)); add(t102288, Value((e_49412 * 5.6))); }), Value((truthy(double(i32(e_49412) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_49409, ({ Value t102290 = ({ double t102289 = (e_49412 * 5.0); add(Value(t102289), get(i_49385, NM(106), SITE(67373))); }); Jmod(num(t102290), num(lengthOf(P14_49409, SITE(67374)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_49385, NM(108), SITE(67375))) - 3.0)), H6_49410}; invoke(t102286, NM(1476), SITE(67376), t102287, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_49414 = 0.0;
for (; (e_49414 < 6.0); (e_49414 = (e_49414 + 1.0))) {
if (({ Value t102294 = get(L3_49389, NM(352), SITE(67377)); less(t102294, Value(((-1.0) - (5.0 * num(({ const Value t102292 = T4_49386; ({ const Value t102293[] = {Value(8.0), Value(e_49414)}; invoke(t102292, NM(126), SITE(67378), t102293, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_49415 = ({ const Value t102295[] = {K_49384, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t102296 = T4_49386; ({ const Value t102297[] = {Value(9.0), Value(e_49414)}; invoke(t102296, NM(126), SITE(67379), t102297, uint32_t(2)); }); })) * 2.0))}; call(G.loop_549, undefined, t102295, uint32_t(5)); });
(void)({ const Value t102298 = K_49384; ({ const Value t102299[] = {({ Value t102301 = ({ Value t102300 = add(get(i_49385, NM(77), SITE(67380)), Value(2.0)); add(t102300, Value((e_49414 * 5.0))); }); add(t102301, (truthy(double(i32(e_49414) & i32(1.0))) ? get(a2_49415, NM(7), SITE(67381)) : Value(0.0))); }), Value((num(get(i_49385, NM(108), SITE(67382))) - 4.2)), ({ Obj* t102302 = object(6); copyInto(t102302, ({ const Value t102303 = K_49384; ({ const Value t102304[] = {({ Value t102305 = get(i_49385, NM(106), SITE(67383)); add(t102305, Value(e_49414)); })}; invoke(t102303, NM(353), SITE(67384), t102304, uint32_t(1)); }); })); t102302->put(NM(114), get(a2_49415, NM(114), SITE(67385))); t102302->put(NM(111), (truthy(double(i32(e_49414) & i32(1.0))) ? Value(((num(get(a2_49415, NM(80), SITE(67386))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t102302->put(NM(113), (truthy(double(i32(e_49414) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t102306 = listed({TX(623), TX(624), TX(59)}); element(t102306, Jmod(e_49414, 3.0)); }), TX(59)) ? TX(59) : TX(61)))); t102302->put(NM(57), ({ Value t102307 = listed({TX(623), ({ 0.0; undefined; }), TX(624)}); element(t102307, Jmod(e_49414, 3.0)); })); t102302->put(NM(143), Value(Jmod(e_49414, 3.0))); Value{t102302}; })}; invoke(t102298, NM(125), SITE(67387), t102299, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 15936
Value w7451(const Call& c) { (void)c;   const double a2_50532 = num(c.fn->held_()[0]); const double w_50534 = num(c.fn->held_()[1]); const double h4_50533 = num(c.fn->held_()[2]);  Value q2_50538 = c[0]; 
return listed({listed({Value((a2_50532 - (w_50534 * 0.42))), Value(((h4_50533 * num(q2_50538)) / 6.0))}), listed({Value((a2_50532 + (w_50534 * 0.36))), Value((((h4_50533 * num(q2_50538)) / 6.0) + 1.0))})});
}
// function 16029
Value w7456(const Call& c) { (void)c;   const double n3_50580 = num(c.fn->held_()[0]);  Value e_50588 = c[0]; 
return listed({listed({Value(((((-n3_50580) * 3.8) - 1.0) - (num(e_50588) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_50580) * 3.8) - 1.0) - (num(e_50588) * 3.4))), Value(1.2)})});
}
// avenue 16637
Value w7508(const Call& c) { Globals& G = *now_; (void)c;     Value K_50980 = c[0]; Value l_50981 = c[1]; Value T4_50982 = c[2]; 
const Value t107101 = K_50980; needObject(t107101); Value c2_50983 = get(t107101, NM(128), SITE(70558)); Value css12_50984 = get(t107101, NM(233), SITE(70559)); Value mixc16_50985 = get(t107101, NM(234), SITE(70560)); Value L3_50986 = get(t107101, NM(171), SITE(70561)); const Value t107102 = T4_50982; needObject(t107102); Value m3_50987 = get(t107102, NM(235), SITE(70562)); bool naked_50988 = less(get(K_50980, NM(276), SITE(70563)), Value(0.5), 1);
for (Walk t107103(l_50981); t107103.next();) { Value p_50989 = t107103.now();
{
double h4_50990 = ((13.0 + (4.0 * num(get(p_50989, NM(182), SITE(70564))))) * num(m3_50987)); Value sh3_50991 = ({ Value t107105 = get(get(K_50980, NM(275), SITE(70565)), NM(15), SITE(70566)); element(t107105, double(i32(({ double t107104 = (num(get(p_50989, NM(110), SITE(70567))) * 5.0); (t107104 + double(i32((num(get(p_50989, NM(182), SITE(70568))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_50988) {
{
(void)({ const Value t107112 = ({ const Value t107106[] = {({ const Value t107107[] = {({ const Value t107108 = K_50980; ({ const Value t107109[] = {get(T4_50982, NM(108), SITE(70569)), ({ const Value t107110 = L3_50986; ({ const Value t107111[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t107110, NM(267), SITE(70570), t107111, uint32_t(1)); }); })}; invoke(t107108, NM(284), SITE(70571), t107109, uint32_t(2)); }); }), get(L3_50986, NM(78), SITE(70572)), Value((0.4 * (1.0 - num(get(L3_50986, NM(263), SITE(70573))))))}; call(mixc16_50985, undefined, t107107, uint32_t(3)); })}; call(css12_50984, undefined, t107106, uint32_t(1)); }); set(c2_50983, NM(158), t107112, SITE(70574)); t107112; });
(void)({ const Value t107113 = TX(82); set(c2_50983, NM(157), t107113, SITE(70575)); t107113; });
for (Walk t107114(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t107114.next();) { const Value t107115 = listOf(t107114.now()); Value lo_50994 = element(t107115, 0.0); Value hi_50995 = element(t107115, 1.0); Value thick_50996 = element(t107115, 2.0);
{
(void)({ const Value t107116 = c2_50983; invoke(t107116, NM(159), SITE(70576), nullptr, uint32_t(0)); });
for (Walk t107117(({ Value t107119 = get(get(K_50980, NM(275), SITE(70577)), NM(276), SITE(70578)); element(t107119, Jmod((Jmod(num(get(p_50989, NM(110), SITE(70579))), 6.0) + 6.0), 6.0)); })); t107117.next();) { const Value t107118 = listOf(t107117.now()); Value a2_50997 = element(t107118, 0.0); Value b_50998 = element(t107118, 1.0); Value e_50999 = element(t107118, 2.0); Value g_51000 = element(t107118, 3.0); Value deep4_51001 = element(t107118, 4.0);
if ((less(deep4_51001, lo_50994, 3) && less(deep4_51001, hi_50995, 2))) {
{
(void)({ const Value t107120 = c2_50983; ({ const Value t107121[] = {({ Value t107122 = get(p_50989, NM(7), SITE(70580)); add(t107122, Value((num(a2_50997) * h4_50990))); }), Value(({ Value t107123 = get(p_50989, NM(8), SITE(70581)); (num(t107123) - (num(b_50998) * h4_50990)); }))}; invoke(t107120, NM(166), SITE(70582), t107121, uint32_t(2)); }); });
(void)({ const Value t107124 = c2_50983; ({ const Value t107125[] = {({ Value t107126 = get(p_50989, NM(7), SITE(70583)); add(t107126, Value((num(e_50999) * h4_50990))); }), Value(({ Value t107127 = get(p_50989, NM(8), SITE(70584)); (num(t107127) - (num(g_51000) * h4_50990)); }))}; invoke(t107124, NM(165), SITE(70585), t107125, uint32_t(2)); }); });
}
}
}
(void)({ const double t107128 = Jmax(1.0, (num(thick_50996) * num(m3_50987))); set(c2_50983, NM(162), Value(t107128), SITE(70586)); t107128; });
(void)({ const Value t107129 = c2_50983; invoke(t107129, NM(163), SITE(70587), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107130 = TX(666); set(c2_50983, NM(157), t107130, SITE(70588)); t107130; });
}
} else {
{
(void)({ const Value t107131 = c2_50983; invoke(t107131, NM(159), SITE(70589), nullptr, uint32_t(0)); });
(void)({ const Value t107132 = K_50980; ({ const Value t107133[] = {c2_50983, sh3_50991, get(p_50989, NM(7), SITE(70590)), get(p_50989, NM(8), SITE(70591)), Value(h4_50990)}; invoke(t107132, NM(278), SITE(70592), t107133, uint32_t(5)); }); });
(void)({ const Value t107142 = ({ const Value t107134[] = {({ const Value t107135[] = {({ const Value t107136 = K_50980; ({ const Value t107137[] = {get(T4_50982, NM(108), SITE(70593)), ({ const Value t107138 = L3_50986; ({ const Value t107139[] = {({ const Value t107140[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t107141 = get(K_50980, NM(280), SITE(70594)); (num(t107141) * (0.5 + (0.5 * num(get(p_50989, NM(182), SITE(70595)))))); }))}; call(mixc16_50985, undefined, t107140, uint32_t(3)); })}; invoke(t107138, NM(267), SITE(70596), t107139, uint32_t(1)); }); })}; invoke(t107136, NM(284), SITE(70597), t107137, uint32_t(2)); }); }), get(L3_50986, NM(78), SITE(70598)), Value((0.45 * (1.0 - num(get(L3_50986, NM(263), SITE(70599))))))}; call(mixc16_50985, undefined, t107135, uint32_t(3)); })}; call(css12_50984, undefined, t107134, uint32_t(1)); }); set(c2_50983, NM(25), t107142, SITE(70600)); t107142; });
(void)({ const Value t107143 = c2_50983; invoke(t107143, NM(161), SITE(70601), nullptr, uint32_t(0)); });
(void)({ const Value t107144 = get(T4_50982, NM(239), SITE(70602)); set(c2_50983, NM(158), t107144, SITE(70603)); t107144; });
(void)({ const double t107145 = 0.7; set(c2_50983, NM(162), Value(t107145), SITE(70604)); t107145; });
(void)({ const Value t107146 = c2_50983; invoke(t107146, NM(31), SITE(70605), nullptr, uint32_t(0)); });
(void)({ const Value t107147 = c2_50983; const Value t107149 = get(t107147, NM(45), SITE(70606)); const double t107150 = (num(t107149) * 0.45); set(t107147, NM(45), Value(t107150), SITE(70607)); t107150; });
(void)({ const Value t107151 = c2_50983; invoke(t107151, NM(163), SITE(70608), nullptr, uint32_t(0)); });
(void)({ const Value t107152 = c2_50983; invoke(t107152, NM(38), SITE(70609), nullptr, uint32_t(0)); });
(void)({ const Value t107153 = c2_50983; invoke(t107153, NM(159), SITE(70610), nullptr, uint32_t(0)); });
(void)({ const Value t107154 = K_50980; ({ const Value t107155[] = {c2_50983, sh3_50991, Value((num(get(p_50989, NM(7), SITE(70611))) - (0.02 * h4_50990))), Value((num(get(p_50989, NM(8), SITE(70612))) - (0.26 * h4_50990))), Value((h4_50990 * 0.66))}; invoke(t107154, NM(278), SITE(70613), t107155, uint32_t(5)); }); });
(void)({ const Value t107157 = ({ const Value t107156[] = {G.WHITE2_393, Value((0.055 * num(get(L3_50986, NM(263), SITE(70614)))))}; call(css12_50984, undefined, t107156, uint32_t(2)); }); set(c2_50983, NM(25), t107157, SITE(70615)); t107157; });
(void)({ const Value t107158 = c2_50983; invoke(t107158, NM(161), SITE(70616), nullptr, uint32_t(0)); });
}
}
double w_50992 = (0.34 * num(m3_50987));
(void)({ const Value t107161 = ({ const Value t107159 = T4_50982; ({ const Value t107160[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t107159, NM(161), SITE(70617), t107160, uint32_t(1)); }); }); set(c2_50983, NM(25), t107161, SITE(70618)); t107161; });

(void)f7509(0.0, 4.2, w_50992, c2_50983, p_50989, m3_50987);
(void)({ const Value t107164 = ({ const Value t107162 = T4_50982; ({ const Value t107163[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t107162, NM(161), SITE(70619), t107163, uint32_t(1)); }); }); set(c2_50983, NM(25), t107164, SITE(70620)); t107164; });
(void)f7509(0.4, 1.9, w_50992, c2_50983, p_50989, m3_50987);
}
}
return undefined;
}
// dice2 18991
Value w7686(const Call& c) { (void)c;     Value a2_51853 = c[0]; Value b_51854 = c[1]; Value c2_51855 = c[2]; 
Box* n3_51856 = box(Value(0.0));
Value r_51857 = Value(function(w7687, "r", 0, {a2_51853, b_51854, c2_51855, Value(reinterpret_cast<uint64_t>(n3_51856), 0)}, 2));
(void)({ const Value t109158 = Value(function(w7688, "", 2, {r_51857, a2_51853, b_51854, c2_51855, Value(reinterpret_cast<uint64_t>(n3_51856), 0)}, 2)); set(r_51857, NM(431), t109158, SITE(71856)); t109158; });
(void)({ const Value t109159 = Value(function(w7689, "", 1, {r_51857, a2_51853, b_51854, c2_51855, Value(reinterpret_cast<uint64_t>(n3_51856), 0)}, 2)); set(r_51857, NM(302), t109159, SITE(71857)); t109159; });
(void)({ const Value t109160 = Value(function(w7690, "", 1, {r_51857, a2_51853, b_51854, c2_51855, Value(reinterpret_cast<uint64_t>(n3_51856), 0)}, 2)); set(r_51857, NM(430), t109160, SITE(71858)); t109160; });
(void)({ const Value t109161 = Value(function(w7691, "", 0, {r_51857, a2_51853, b_51854, c2_51855, Value(reinterpret_cast<uint64_t>(n3_51856), 0)}, 2)); set(r_51857, NM(379), t109161, SITE(71859)); t109161; });
return r_51857;
}
// altaz 19680
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value ha_51864 = c[0]; Value dec_51865 = c[1]; Value lat2_51866 = c[2]; 
double s2_51867 = ((std::sin(num(lat2_51866)) * std::sin(num(dec_51865))) + ((std::cos(num(lat2_51866)) * std::cos(num(dec_51865))) * std::cos(num(ha_51864)))); double el2_51868 = std::asin(num(({ const Value t109167[] = {Value(s2_51867), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t109167, uint32_t(3)); })));
return made(SHAPE(1310), {Value(el2_51868), Value(std::atan2(((-std::cos(num(dec_51865))) * std::sin(num(ha_51864))), ((std::sin(num(dec_51865)) * std::cos(num(lat2_51866))) - ((std::cos(num(dec_51865)) * std::sin(num(lat2_51866))) * std::cos(num(ha_51864))))))});
}
// function 20142
Value w7715(const Call& c) { (void)c;     Value i_51922 = c[0]; 
return glue({TX(1643), Value(((-10.8) + (num(i_51922) * 0.61))), TX(6646)});
}
// constructor 20823
Value w7743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_51998 = c[0]; 
(void)({ const Value t109397 = traffic_51998; set(self, NM(830), t109397, SITE(71979)); t109397; });
(void)({ const Value t109398 = get(get(traffic_51998, NM(830), SITE(71980)), NM(2683), SITE(71981)); set(self, NM(1154), t109398, SITE(71982)); t109398; });
(void)({ const Value t109399 = TX(2); set(self, NM(1271), t109399, SITE(71983)); t109399; });
(void)({ const double t109400 = 0.0; set(self, NM(2103), Value(t109400), SITE(71984)); t109400; });
(void)({ const double t109401 = 0.0; set(self, NM(2012), Value(t109401), SITE(71985)); t109401; });
(void)({ const double t109402 = 0.0; set(self, NM(2191), Value(t109402), SITE(71986)); t109402; });
(void)({ const double t109403 = 0.0; set(self, NM(499), Value(t109403), SITE(71987)); t109403; });
(void)({ const Value t109404 = Value(array()); set(self, NM(1947), t109404, SITE(71988)); t109404; });
(void)({ const Value t109405 = Value(object()); set(self, NM(2278), t109405, SITE(71989)); t109405; });
(void)({ const Value t109408 = ({ const Value t109407 = ({ const Value t109406 = null; set(self, NM(2684), t109406, SITE(71990)); t109406; }); set(self, NM(2685), t109407, SITE(71991)); t109407; }); set(self, NM(2686), t109408, SITE(71992)); t109408; });
return self;
}
// function 21574
Value w7813(const Call& c) { (void)c;   const Value used_52292 = c.fn->held_()[0];  Value i_52295 = c[0]; 
return Value(!truthy(({ const Value t110311 = used_52292; ({ const Value t110312[] = {i_52295}; invoke(t110311, NM(57), SITE(72950), t110312, uint32_t(1)); }); })));
}
// function 21602
Value w7820(const Call& c) { (void)c;   const Value S37_52310 = c.fn->held_()[0]; const Value M7_52311 = c.fn->held_()[1]; const Value T4_52309 = c.fn->held_()[2];  Value o_52319 = c[0]; 
return Value(((((!truthy(get(o_52319, NM(523), SITE(72997))) && !truthy(({ const Value t110369 = S37_52310; ({ const Value t110370[] = {o_52319}; invoke(t110369, NM(57), SITE(72998), t110370, uint32_t(1)); }); }))) && !truthy(({ const Value t110371 = M7_52311; ({ const Value t110372[] = {o_52319}; invoke(t110371, NM(57), SITE(72999), t110372, uint32_t(1)); }); }))) && !equal(get(o_52319, NM(135), SITE(73000)), TX(1969))) && (f7818(o_52319, T4_52309) < 450.0)));
}
// function 21810
Value w7841(const Call& c) { (void)c;   const double u_52424 = num(c.fn->held_()[0]);  Value o2_52432 = c[0]; 
(void)({ const double t110638 = Jmax(num(get(o2_52432, NM(596), SITE(73328))), u_52424); set(o2_52432, NM(596), Value(t110638), SITE(73329)); t110638; });
return undefined;
}
// when 22742
Value w7931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52894 = c[0]; 
Value T4_52895 = get(self, NM(830), SITE(74393)); double d_52896 = ({ Value t111711 = get(o_52894, NM(77), SITE(74394)); (num(t111711) - num(get(T4_52895, NM(77), SITE(74395)))); }); double u_52897 = ({ Value t111713 = get(T4_52895, NM(167), SITE(74396)); (num(t111713) - ({ Value t111712 = get(o_52894, NM(167), SITE(74397)); (num(t111712) * num(get(o_52894, NM(114), SITE(74398)))); })); }); double L3_52898 = (num(({ Value t111714 = get(o_52894, NM(58), SITE(74399)); add(t111714, get(T4_52895, NM(58), SITE(74400))); })) / 2.0);
if ((std::fabs(d_52896) < L3_52898)) {
return listed({Value(0.0), Value(((u_52897 > 0.1) ? ((d_52896 + L3_52898) / u_52897) : 9.0))});
}
if (((d_52896 < 0.0) || (u_52897 < 0.1))) {
return null;
}
return listed({Value(((d_52896 - L3_52898) / u_52897)), Value(((d_52896 + L3_52898) / u_52897))});
}
// function 23182
Value w7960(const Call& c) { (void)c;     Value a2_53131 = c[0]; Value b_53132 = c[1]; 
return Value(({ Value t112452 = get(a2_53131, NM(77), SITE(75197)); (num(t112452) - num(get(b_53132, NM(77), SITE(75198)))); }));
}
// night 23661
Value w8006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t113173 = c[0]; if (t113173.undef()) t113173 = Value(21.0); Value t_53364 = t113173; 
double h4_53365 = Jmod(num(add(t_53364, Value(24.0))), 24.0);
return ((h4_53365 > 12.0) ? ((h4_53365 < 21.0) ? Value(0.7) : ({ const Value t113174[] = {Value(0.7), Value(0.5), ({ const Value t113175[] = {Value(((h4_53365 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t113175, uint32_t(3)); })}; call(G.mix3_223, undefined, t113174, uint32_t(3)); })) : ((h4_53365 < 1.0) ? ({ const Value t113176[] = {Value(0.5), Value(0.45), Value(h4_53365)}; call(G.mix3_223, undefined, t113176, uint32_t(3)); }) : ((h4_53365 < 4.0) ? Value(0.45) : ({ const Value t113177[] = {Value(0.45), Value(0.75), ({ const Value t113178[] = {Value(((h4_53365 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t113178, uint32_t(3)); })}; call(G.mix3_223, undefined, t113177, uint32_t(3)); }))));
}
// sitguitar 24954
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value t_53803 = c[0]; 
return made(SHAPE(1375), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t114669[] = {Value((num(t_53803) * 9.0))}; call(G.sin2_846, undefined, t114669, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t114670[] = {Value((num(t_53803) * 2.0))}; call(G.sin2_846, undefined, t114670, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t114671[] = {Value(0.0), ({ const Value t114672[] = {Value((num(t_53803) * 9.0))}; call(G.sin2_846, undefined, t114672, uint32_t(1)); })}; call(G.max2_849, undefined, t114671, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t114673[] = {Value((num(t_53803) * 4.5))}; call(G.sin2_846, undefined, t114673, uint32_t(1)); })))))});
}
// f3 26016
double f8176(Value v_53921) { 
return num(({ const Value t114877 = v_53921; ({ const Value t114878[] = {Value(4.0)}; invoke(t114877, NM(174), SITE(77714), t114878, uint32_t(1)); }); }));
}
// still4 26027
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53929 = c[0]; Value key7_53930 = c[1]; Value box10_53931 = c[2]; Value paint4_53932 = c[3]; 
if ((!G.DOM3_878 || !truthy(get(c2_53929, NM(215), SITE(77716))))) {
return ({ const Value t114880[] = {c2_53929}; call(paint4_53932, undefined, t114880, uint32_t(1)); });
}
Value q2_53933 = ({ const Value t114881 = c2_53929; invoke(t114881, NM(215), SITE(77717), nullptr, uint32_t(0)); });
if (!truthy(q2_53933)) {
return ({ const Value t114882[] = {c2_53929}; call(paint4_53932, undefined, t114882, uint32_t(1)); });
}
Value s2_53934 = ({ const Value t114883[] = {get(q2_53933, NM(128), SITE(77718)), get(q2_53933, NM(217), SITE(77719))}; call(G.hypot3_875, undefined, t114883, uint32_t(2)); });
if (!less(s2_53934, Value(0.0), 1)) {
return ({ const Value t114884[] = {c2_53929}; call(paint4_53932, undefined, t114884, uint32_t(1)); });
}
double z_53935 = Jpow(1.09, std::ceil((std::log((num(s2_53934) * 1.08)) / std::log(1.09)))); double w_53936 = std::ceil((({ Value t114885 = element(box10_53931, 2.0); (num(t114885) - num(element(box10_53931, 0.0))); }) * z_53935)); double h4_53937 = std::ceil((({ Value t114886 = element(box10_53931, 3.0); (num(t114886) - num(element(box10_53931, 1.0))); }) * z_53935));
if (((((w_53936 * h4_53937) > 900000.0) || (w_53936 < 8.0)) || (h4_53937 < 8.0))) {
return ({ const Value t114887[] = {c2_53929}; call(paint4_53932, undefined, t114887, uint32_t(1)); });
}
(void)(key7_53930 = ({ Value t114888 = key7_53930; add(t114888, add(TX(488), Value(w_53936))); }));
Value p_53938 = ({ const Value t114889 = G.KEPT3_885; ({ const Value t114890[] = {key7_53930}; invoke(t114889, NM(176), SITE(77720), t114890, uint32_t(1)); }); });
if (!truthy(p_53938)) {
{
Value n3_53939 = add(({ const Value t114893 = ({ const Value t114891 = G.ASKED_886; ({ const Value t114892[] = {key7_53930}; invoke(t114891, NM(176), SITE(77721), t114892, uint32_t(1)); }); }); truthy(t114893) ? t114893 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_886, NM(177), SITE(77722)), Value(400.0), 1)) {
(void)({ const Value t114894 = G.ASKED_886; invoke(t114894, NM(178), SITE(77723), nullptr, uint32_t(0)); });
}
(void)({ const Value t114895 = G.ASKED_886; ({ const Value t114896[] = {key7_53930, n3_53939}; invoke(t114895, NM(179), SITE(77724), t114896, uint32_t(2)); }); });
if (less(n3_53939, Value(4.0), 0)) {
return ({ const Value t114897[] = {c2_53929}; call(paint4_53932, undefined, t114897, uint32_t(1)); });
}
(void)({ const Value t114898 = G.ASKED_886; ({ const Value t114899[] = {key7_53930}; invoke(t114898, NM(496), SITE(77725), t114899, uint32_t(1)); }); });
(void)(p_53938 = ({ const Value t114900 = global(NM(5), SITE(77726)); ({ const Value t114901[] = {TX(18)}; invoke(t114900, NM(39), SITE(77727), t114901, uint32_t(1)); }); }));
(void)({ const double t114902 = w_53936; set(p_53938, NM(27), Value(t114902), SITE(77728)); t114902; });
(void)({ const double t114903 = h4_53937; set(p_53938, NM(40), Value(t114903), SITE(77729)); t114903; });
Value g_53940 = ({ const Value t114904 = p_53938; ({ const Value t114905[] = {TX(19)}; invoke(t114904, NM(41), SITE(77730), t114905, uint32_t(1)); }); });
(void)({ const Value t114906 = g_53940; ({ const Value t114907[] = {Value(z_53935), Value(0.0), Value(0.0), Value((-z_53935)), Value(((-num(element(box10_53931, 0.0))) * z_53935)), Value((num(element(box10_53931, 3.0)) * z_53935))}; invoke(t114906, NM(1039), SITE(77731), t114907, uint32_t(6)); }); });
(void)({ const Value t114909 = ({ const Value t114908 = TX(82); set(g_53940, NM(157), t114908, SITE(77732)); t114908; }); set(g_53940, NM(156), t114909, SITE(77733)); t114909; });
(void)({ const Value t114910[] = {g_53940}; call(paint4_53932, undefined, t114910, uint32_t(1)); });
(void)(G.area3_887 = (G.area3_887 + (w_53936 * h4_53937)));
for (Walk t114911(G.KEPT3_885); t114911.next();) { const Value t114912 = listOf(t114911.now()); Value k_53941 = element(t114912, 0.0); Value v_53942 = element(t114912, 1.0);
{
if (((G.area3_887 < 5000000.0) && less(get(G.KEPT3_885, NM(177), SITE(77734)), Value(90.0), 0))) {
break;
}
(void)({ const Value t114913 = G.KEPT3_885; ({ const Value t114914[] = {k_53941}; invoke(t114913, NM(496), SITE(77735), t114914, uint32_t(1)); }); });
(void)(G.area3_887 = ({ double t114916 = G.area3_887; (t114916 - ({ Value t114915 = get(v_53942, NM(27), SITE(77736)); (num(t114915) * num(get(v_53942, NM(40), SITE(77737)))); })); }));
}
}
}
} else {
(void)({ const Value t114917 = G.KEPT3_885; ({ const Value t114918[] = {key7_53930}; invoke(t114917, NM(496), SITE(77738), t114918, uint32_t(1)); }); });
}
(void)({ const Value t114919 = G.KEPT3_885; ({ const Value t114920[] = {key7_53930, p_53938}; invoke(t114919, NM(179), SITE(77739), t114920, uint32_t(2)); }); });
(void)({ const Value t114921 = c2_53929; invoke(t114921, NM(31), SITE(77740), nullptr, uint32_t(0)); });
(void)({ const Value t114922 = c2_53929; ({ const Value t114923[] = {Value(1.0), Value((-1.0))}; invoke(t114922, NM(155), SITE(77741), t114923, uint32_t(2)); }); });
(void)({ const Value t114924 = c2_53929; ({ const Value t114925[] = {p_53938, element(box10_53931, 0.0), Value((-num(element(box10_53931, 3.0)))), Value((w_53936 / z_53935)), Value((h4_53937 / z_53935))}; invoke(t114924, NM(46), SITE(77742), t114925, uint32_t(5)); }); });
(void)({ const Value t114926 = c2_53929; invoke(t114926, NM(38), SITE(77743), nullptr, uint32_t(0)); });
return undefined;
}
// between 27892
Value w8197(const Call& c) { (void)c;     Value a2_54044 = c[0]; Value b_54045 = c[1]; Value k_54046 = c[2]; 
return (less(k_54046, Value(0.0), 2) ? a2_54044 : (less(k_54046, Value(1.0), 3) ? b_54045 : ({ const Value t115056 = a2_54044; ({ const Value t115057[] = {Value(function(w8198, "", 2, {b_54045, k_54046}, 2))}; invoke(t115056, NM(16), SITE(77796), t115057, uint32_t(1)); }); })));
}
// breed 35024
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55045 = c[0]; 
return ({ const Value t118135 = S37_55045; ({ const Value t118136[] = {({ const Value t118138 = ({ Value t118137 = G.DOGS2_1128; element(t118137, get(get(S37_55045, NM(939), SITE(80295)), NM(78), SITE(80296))); }); truthy(t118138) ? t118138 : get(G.DOGS2_1128, NM(536), SITE(80297)); })}; invoke(t118135, NM(919), SITE(80298), t118136, uint32_t(1)); }); });
}
// function 36250
static Sleeper g8566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55293 = c[0]; 
Value a2_55294 = ({ const Value t119977 = S37_55293; ({ const Value t119978[] = {TX(684)}; invoke(t119977, NM(920), SITE(81606), t119978, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119979 = a2_55294; ({ const Value t119980[] = {get(S37_55293, NM(7), SITE(81607)), get(S37_55293, NM(108), SITE(81608))}; invoke(t119979, NM(918), SITE(81609), t119980, uint32_t(2)); }); })});
(void)({ const Value t119981 = S37_55293; ({ const Value t119982[] = {TX(951), Value((-22.0)), a2_55294}; invoke(t119981, NM(902), SITE(81610), t119982, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119983 = a2_55294; ({ const Value t119984[] = {TX(926), Value(1.4)}; invoke(t119983, NM(922), SITE(81611), t119984, uint32_t(2)); }); })});
{ double i_55295 = 0.0;
for (; (i_55295 < 4.0); (i_55295 = (i_55295 + 1.0))) {
{
(void)(co_await Each{({ const Value t119986 = a2_55294; ({ const Value t119987[] = {({ Value t119990 = get(S37_55293, NM(7), SITE(81612)); add(t119990, ({ const Value t119988 = S37_55293; ({ const Value t119989[] = {Value((-1.2)), Value(1.2)}; invoke(t119988, NM(115), SITE(81613), t119989, uint32_t(2)); }); })); }), get(S37_55293, NM(108), SITE(81614)), made(SHAPE(181), {Value(0.6)})}; invoke(t119986, NM(918), SITE(81615), t119987, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119991 = a2_55294; ({ const Value t119992[] = {TX(788), ({ const Value t119993 = S37_55293; ({ const Value t119994[] = {Value(1.0), Value(2.4)}; invoke(t119993, NM(115), SITE(81616), t119994, uint32_t(2)); }); })}; invoke(t119991, NM(922), SITE(81617), t119992, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119995 = S37_55293; ({ const Value t119996[] = {Value(0.4)}; invoke(t119995, NM(221), SITE(81618), t119996, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119997 = a2_55294; ({ const Value t119998[] = {TX(1115), Value(3.0)}; invoke(t119997, NM(922), SITE(81619), t119998, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t119999 = a2_55294; ({ const Value t120000[] = {(truthy(({ const Value t120001 = S37_55293; ({ const Value t120002[] = {Value(0.6)}; invoke(t120001, NM(221), SITE(81620), t120002, uint32_t(1)); }); })) ? TX(816) : TX(792)), Value(2.0)}; invoke(t119999, NM(922), SITE(81621), t120000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120003 = a2_55294; invoke(t120003, NM(924), SITE(81622), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 37158
Value w8597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120402 = ({ 0.0; undefined; }); set(self, NM(111), t120402, SITE(81941)); t120402; });
(void)({ const bool t120403 = false; set(self, NM(336), Value(t120403), SITE(81942)); t120403; });
(void)({ const Value t120404 = null; set(self, NM(983), t120404, SITE(81943)); t120404; });
return undefined;
}
// prop 37422
Value w8623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55508 = c[0]; Value t120777 = c[1]; if (t120777.undef()) t120777 = get(self, NM(7), SITE(82247)); Value x_55509 = t120777; Value t120778 = c[2]; if (t120778.undef()) t120778 = get(self, NM(108), SITE(82248)); Value z_55510 = t120778; Value t120779 = c[3]; if (t120779.undef()) t120779 = Value(object()); Value o_55511 = t120779; 
return ({ const Value t120780 = self; ({ const Value t120781[] = {({ Obj* t120782 = object(2); t120782->put(NM(936), kind3_55508); copyInto(t120782, o_55511); Value{t120782}; }), x_55509, z_55510}; invoke(t120780, NM(448), SITE(82249), t120781, uint32_t(3)); }); });
}
// before_ 37935
Value w8714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55779 = c[0]; Value z_55780 = c[1]; 
Value M7_55781 = get(self, NM(2439), SITE(83083)); double e_55782 = ({ double t121618 = (num(x_55779) - num(get(M7_55781, NM(7), SITE(83084)))); (t121618 * (less(get(self, NM(544), SITE(83085)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_55782 > (((-num(get(M7_55781, NM(58), SITE(83086)))) / 2.0) - 0.4)) && (e_55782 < ({ double t121620 = ((num(get(M7_55781, NM(58), SITE(83087))) / 2.0) + 1.2); (t121620 + (num(({ const Value t121619[] = {get(self, NM(544), SITE(83088))}; call(G.abs7_1164, undefined, t121619, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t121621[] = {Value((num(z_55780) - num(({ const Value t121622 = self; ({ const Value t121623[] = {x_55779}; invoke(t121622, NM(519), SITE(83089), t121623, uint32_t(1)); }); }))))}; call(G.abs7_1164, undefined, t121621, uint32_t(1)); }), Value(1.4), 0)));
}
// bowl 38261
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value K_56039 = c[0]; Value a2_56040 = c[1]; Value x_56041 = c[2]; Value y_56042 = c[3]; Value m3_56043 = c[4]; Value t_56044 = c[5]; Value line8_56045 = c[6]; 
Value P14_56046 = ({ const Value t122119[] = {K_56039, a2_56040, x_56041, y_56042, m3_56043, line8_56045}; call(G.pen2_1186, undefined, t122119, uint32_t(6)); });
(void)({ const Value t122120 = P14_56046; ({ const Value t122121[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t122122[] = {({ const Value t122123 = get(a2_56040, NM(149), SITE(83419)); truthy(t122123) ? t122123 : TX(6801); })}; call(t_56044, undefined, t122122, uint32_t(1)); })}; invoke(t122120, NM(278), SITE(83420), t122121, uint32_t(2)); }); });
return undefined;
}
// grill 38563
Value w8823(const Call& c) { Globals& G = *now_; (void)c;     Value K_56447 = c[0]; Value a2_56448 = c[1]; Value x_56449 = c[2]; Value y_56450 = c[3]; Value m3_56451 = c[4]; Value t_56452 = c[5]; Value line8_56453 = c[6]; 
Value P14_56454 = ({ const Value t122666[] = {K_56447, a2_56448, x_56449, y_56450, m3_56451, line8_56453}; call(G.pen2_1186, undefined, t122666, uint32_t(6)); });
(void)({ const Value t122667 = P14_56454; ({ const Value t122668[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t122669[] = {TX(2134)}; call(t_56452, undefined, t122669, uint32_t(1)); })}; invoke(t122667, NM(48), SITE(83695), t122668, uint32_t(2)); }); });
(void)({ const Value t122670 = P14_56454; ({ const Value t122671[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t122672[] = {TX(2134)}; call(t_56452, undefined, t122672, uint32_t(1)); })}; invoke(t122670, NM(48), SITE(83696), t122671, uint32_t(2)); }); });
(void)({ const Value t122673 = P14_56454; ({ const Value t122674[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t122675[] = {TX(6745)}; call(t_56452, undefined, t122675, uint32_t(1)); })}; invoke(t122673, NM(278), SITE(83697), t122674, uint32_t(2)); }); });
{ double i_56455 = 0.0;
for (; (i_56455 < 4.0); (i_56455 = (i_56455 + 1.0))) {
(void)({ const Value t122677 = P14_56454; ({ const Value t122678[] = {Value(((-0.26) + (i_56455 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t122679[] = {TX(6821)}; call(t_56452, undefined, t122679, uint32_t(1)); }), Value(false)}; invoke(t122677, NM(82), SITE(83698), t122678, uint32_t(6)); }); });
} }
(void)({ const Value t122680 = G.THINGS_1189; ({ const Value t122681[] = {K_56447, made(SHAPE(1478), {Value(0.9), Value(0.25), Value(1.0)}), x_56449, y_56450, m3_56451, t_56452}; invoke(t122680, NM(260), SITE(83699), t122681, uint32_t(6)); }); });
return undefined;
}
// function 44712
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value d_57135 = c[0]; Value i_57136 = c[1]; 
return made(SHAPE(1495), {i_57136, Value((num(get(d_57135, NM(58), SITE(84877))) / 100.0)), Value((num(get(d_57135, NM(428), SITE(84878))) / 100.0)), Value((num(get(d_57135, NM(1118), SITE(84879))) / 100.0)), Value((num(element(get(d_57135, NM(503), SITE(84880)), 0.0)) / 100.0)), Value((num(element(get(d_57135, NM(503), SITE(84881)), 1.0)) / 100.0)), ({ const Value t124350 = get(d_57135, NM(583), SITE(84882)); ({ const Value t124351[] = {Value(function(w8967, "", 1, {}, 2))}; invoke(t124350, NM(16), SITE(84883), t124351, uint32_t(1)); }); }), ({ const Value t124352 = get(d_57135, NM(1049), SITE(84884)); ({ const Value t124353[] = {Value(function(w8968, "", 1, {}, 2))}; invoke(t124352, NM(16), SITE(84885), t124353, uint32_t(1)); }); }), made(SHAPE(79), {Value((num(element(get(d_57135, NM(257), SITE(84886)), 0.0)) / 100.0)), Value((num(element(get(d_57135, NM(257), SITE(84887)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57135, NM(555), SITE(84888)), 0.0)) / 100.0)), Value((num(element(get(d_57135, NM(555), SITE(84889)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57135, NM(1773), SITE(84890)), 0.0)) / 100.0)), Value((num(element(get(d_57135, NM(1773), SITE(84891)), 1.0)) / 100.0))}), (truthy(get(d_57135, NM(927), SITE(84896))) ? made(SHAPE(1496), {Value((num(element(get(d_57135, NM(927), SITE(84892)), 0.0)) / 100.0)), Value((num(element(get(d_57135, NM(927), SITE(84893)), 1.0)) / 100.0)), Value((num(element(get(d_57135, NM(927), SITE(84894)), 2.0)) / 100.0)), element(get(d_57135, NM(927), SITE(84895)), 3.0)}) : null), ({ const Value t124354 = get(d_57135, NM(769), SITE(84897)); truthy(t124354) ? t124354 : Value(0.0); }), Value((truthy(get(d_57135, NM(769), SITE(84904))) ? (({ double t124358 = ({ Value t124355 = element(get(d_57135, NM(503), SITE(84898)), 1.0); (num(t124355) * std::cos(num(get(d_57135, NM(769), SITE(84899))))); }); (t124358 - ({ double t124357 = ({ Value t124356 = element(get(d_57135, NM(927), SITE(84900)), 1.0); (num(t124356) - num(element(element(get(d_57135, NM(583), SITE(84901)), 0.0), 1.0))); }); (t124357 * std::sin(num(get(d_57135, NM(769), SITE(84902))))); })); }) / 100.0) : (num(element(get(d_57135, NM(503), SITE(84903)), 1.0)) / 100.0))), Value((num(({ const Value t124359 = global(NM(14), SITE(84905)); ({ Arr* t124360 = array(2); t124360->push(element(get(d_57135, NM(503), SITE(84906)), 0.0)); spread(t124360, (truthy(get(d_57135, NM(769), SITE(84910))) ? ({ const Value t124364 = ({ Arr* t124361 = array(1); spread(t124361, ({ const Value t124362 = get(d_57135, NM(924), SITE(84907)); ({ const Value t124363[] = {regex(TX(4556), "g")}; invoke(t124362, NM(2269), SITE(84908), t124363, uint32_t(1)); }); })); Value{t124361}; }); ({ const Value t124365[] = {Value(function(w8969, "", 1, {d_57135}, 2))}; invoke(t124364, NM(16), SITE(84909), t124365, uint32_t(1)); }); }) : Value(array()))); const Value t124360r = invoke(t124359, NM(287), SITE(84911), t124360->a, uint32_t(t124360->n)); keep(t124360); t124360r; }); })) / 100.0)), Value(!!truthy(get(d_57135, NM(1046), SITE(84912)))), (truthy(get(d_57135, NM(1046), SITE(84914))) ? ({ const Value t124366 = get(d_57135, NM(143), SITE(84913)); truthy(t124366) ? t124366 : G.HELM2_1308; }) : null), Value(!!truthy(get(d_57135, NM(569), SITE(84915)))), Value(!!truthy(({ Value t124368; t124368 = ({ const Value t124369 = get(d_57135, NM(1046), SITE(84916)); if (t124369.none()) goto L124367; element(t124369, 3.0); }); L124367: t124368; }))), Value(!!truthy(get(d_57135, NM(1092), SITE(84917)))), (truthy(get(d_57135, NM(1092), SITE(84918))) ? listed({Value(((num(element(element(G.SEAT2_1294, i_57136), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT2_1294, i_57136), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t124370 = get(d_57135, NM(428), SITE(84919)); Jmax(num(t124370), num((truthy(get(d_57135, NM(1046), SITE(84921))) ? add(element(get(d_57135, NM(1046), SITE(84920)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_57135, NM(1046), SITE(84924))) ? listed({Value((num(element(get(d_57135, NM(1046), SITE(84922)), 0.0)) / 100.0)), Value((num(element(get(d_57135, NM(1046), SITE(84923)), 1.0)) / 100.0))}) : null), get(d_57135, NM(266), SITE(84925)), made(SHAPE(79), {Value((num(element(element(G.SEAT2_1294, i_57136), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1294, i_57136), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1294, i_57136), 2.0), null) ? null : made(SHAPE(1497), {Value((num(element(element(G.SEAT2_1294, i_57136), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1294, i_57136), 3.0)) / 100.0))}))});
}
// function 44719
Value w8967(const Call& c) { (void)c;     const Value t124371 = listOf(c[0]); Value x_57137 = element(t124371, 0.0); Value r_57138 = element(t124371, 1.0); Value rim4_57139 = element(t124371, 2.0); Value style_57140 = element(t124371, 3.0); Value kind3_57141 = element(t124371, 4.0); 
return made(SHAPE(1498), {Value((num(x_57137) / 100.0)), Value((num(r_57138) / 100.0)), Value((num(r_57138) / 100.0)), Value((num(rim4_57139) / 100.0)), style_57140, ({ const Value t124372 = kind3_57141; truthy(t124372) ? t124372 : TX(2); })});
}
// function 44806
Value w9015(const Call& c) { (void)c;     Value z_57246 = c[0]; 
return ({ const Value t124636 = z_57246; ({ const Value t124637[] = {Value(2.0)}; invoke(t124636, NM(174), SITE(85068), t124637, uint32_t(1)); }); });
}
// wheel 46207
Value w9091(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel3_1504;
}
// by3 46297
Value f9106(Value f3_57295, Value l_57293) { 
return ({ const Value t124707 = l_57293; ({ const Value t124708[] = {f3_57295}; invoke(t124707, NM(52), SITE(85117), t124708, uint32_t(1)); }); });
}
// function 46538
Value w9167(const Call& c) { (void)c;   const Value area5_57404 = c.fn->held_()[0]; const Value dusty2_57563 = c.fn->held_()[1]; const Value out10_57395 = c.fn->held_()[2];  Value p_57570 = c[0]; 
return f9138(p_57570, dusty2_57563, made(SHAPE(196), {Value(2.0)}), out10_57395);
}
// mine 48615
Value w9299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_58521 = c[0]; 
for (Keys t126887(G.OWN4_1446); t126887.next();) { Value k_58522 = t126887.now();
if (({ Value t126888 = element(own8_58521, k_58522); !equal(t126888, ({ 0.0; undefined; })); })) {
(void)({ Value t126890 = get(self, NM(94), SITE(86144)); ({ const Value t126889 = element(own8_58521, k_58522); put(t126890, k_58522, t126889); t126889; }); });
}
}
return undefined;
}
// lamps 49886
Value w9399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58989 = c[0]; Value o_58990 = c[1]; Value z_58991 = c[2]; 
const Value t128785 = K_58989; needObject(t128785); Value c2_58992 = get(t128785, NM(128), SITE(87693)); Value here3_58993 = get(t128785, NM(120), SITE(87694)); Value time_58994 = get(t128785, NM(123), SITE(87695)); Value css12_58995 = get(t128785, NM(233), SITE(87696)); double m3_58996 = ({ Value t128786 = get(K_58989, NM(181), SITE(87697)); (num(t128786) / num(add(z_58991, get(K_58989, NM(285), SITE(87698))))); }); Value x_58997 = ({ const Value t128787 = K_58989; ({ const Value t128788[] = {get(o_58990, NM(77), SITE(87699)), z_58991}; invoke(t128787, NM(296), SITE(87700), t128788, uint32_t(2)); }); }); double W8_58998 = (num(({ const Value t128789 = get(o_58990, NM(58), SITE(87701)); truthy(t128789) ? t128789 : Value(4.0); })) * m3_58996);
if ((less(x_58997, Value((num(get(get(K_58989, NM(82), SITE(87702)), NM(7), SITE(87703))) - W8_58998)), 0) || less(x_58997, add(get(K_58989, NM(300), SITE(87704)), Value(W8_58998)), 1))) {
return undefined;
}
Value H6_58999 = get(get(self, NM(4), SITE(87705)), NM(40), SITE(87706)); Value y_59000 = ({ const Value t128790 = K_58989; ({ const Value t128791[] = {({ const Value t128792[] = {get(o_58990, NM(77), SITE(87707))}; call(H6_58999, undefined, t128792, uint32_t(1)); }), z_58991}; invoke(t128790, NM(297), SITE(87708), t128791, uint32_t(2)); }); }); Value g_59001 = ({ const Value t128793 = get(self, NM(167), SITE(87709)); ({ const Value t128794[] = {o_58990}; invoke(t128793, NM(266), SITE(87710), t128794, uint32_t(1)); }); });
if (!truthy(g_59001)) {
return undefined;
}
(void)({ const Value t128795 = c2_58992; invoke(t128795, NM(31), SITE(87711), nullptr, uint32_t(0)); });
(void)({ const Value t128796 = c2_58992; ({ const Value t128797[] = {x_58997, y_59000}; invoke(t128796, NM(180), SITE(87712), t128797, uint32_t(2)); }); });
(void)({ const Value t128798 = c2_58992; ({ const Value t128799[] = {Value((-std::atan((({ Value t128802 = ({ const Value t128800[] = {add(get(o_58990, NM(77), SITE(87713)), Value(1.0))}; call(H6_58999, undefined, t128800, uint32_t(1)); }); (num(t128802) - num(({ const Value t128801[] = {Value((num(get(o_58990, NM(77), SITE(87714))) - 1.0))}; call(H6_58999, undefined, t128801, uint32_t(1)); }))); }) / 2.0))))}; invoke(t128798, NM(556), SITE(87715), t128799, uint32_t(1)); }); });
(void)({ const Value t128803 = c2_58992; ({ const Value t128804[] = {get(o_58990, NM(114), SITE(87716)), Value(1.0)}; invoke(t128803, NM(155), SITE(87717), t128804, uint32_t(2)); }); });
Value id_59002 = ({ const Value t128805 = get(o_58990, NM(49), SITE(87718)); !t128805.none() ? t128805 : Value(double(i32((num(get(o_58990, NM(58), SITE(87719))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_59001, NM(4), SITE(87720)))) {
(void)({ const Value t128806 = self; ({ const Value t128807[] = {K_58989, get(g_59001, NM(4), SITE(87721)), Value(m3_58996), Value((0.5 + (0.5 * std::sin(({ Value t128810 = ({ const Value t128808 = self; ({ const Value t128809[] = {here3_58993, id_59002}; invoke(t128808, NM(820), SITE(87722), t128809, uint32_t(2)); }); }); (num(t128810) * G.TAU26_1471); }))))), Value(({ Value t128815 = ({ const Value t128811[] = {get(here3_58993, NM(103), SITE(87723)), Value(0.03), Value(0.1)}; call(G.ease_225, undefined, t128811, uint32_t(3)); }); Jmax(num(t128815), ({ Value t128814 = ({ const Value t128812[] = {get(here3_58993, NM(488), SITE(87724)), Value(0.4), Value(0.7)}; call(G.ease_225, undefined, t128812, uint32_t(3)); }); (num(t128814) * num(({ const Value t128813[] = {get(o_58990, NM(167), SITE(87725)), Value(8.0), Value(16.0)}; call(G.ease_225, undefined, t128813, uint32_t(3)); }))); })); }))}; invoke(t128806, NM(2928), SITE(87726), t128807, uint32_t(5)); }); });
}
if ((less(get(here3_58993, NM(184), SITE(87727)), Value(420.0), 0) && less(({ const Value t128816[] = {id_59002, Value(71.0)}; call(G.hash_226, undefined, t128816, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_59003 = (1.0 - num(({ const Value t128817[] = {get(here3_58993, NM(184), SITE(87728)), Value(160.0), Value(420.0)}; call(G.ease_225, undefined, t128817, uint32_t(3)); }))); double r_59004 = Jmax(2.2, (0.16 * m3_58996));
if (truthy(get(g_59001, NM(126), SITE(87729)))) {
{
(void)({ const Value t128818 = get(self, NM(167), SITE(87730)); ({ const Value t128819[] = {c2_58992, Value((num(element(get(g_59001, NM(126), SITE(87731)), 0.0)) * m3_58996)), Value(((-num(element(get(g_59001, NM(126), SITE(87732)), 1.0))) * m3_58996)), Value(((1.5 * m3_58996) * (0.5 + (0.5 * near13_59003)))), Value(((1.1 * m3_58996) * (0.5 + (0.5 * near13_59003)))), get(K_58989, NM(1332), SITE(87733)), Value((0.8 * near13_59003))}; invoke(t128818, NM(857), SITE(87734), t128819, uint32_t(7)); }); });
(void)({ const Value t128822 = ({ const Value t128820[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t128821[] = {Value(near13_59003), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t128821, uint32_t(3)); })}; call(css12_58995, undefined, t128820, uint32_t(2)); }); set(c2_58992, NM(25), t128822, SITE(87735)); t128822; });
(void)({ const Value t128823 = c2_58992; ({ const Value t128824[] = {Value(((num(element(get(g_59001, NM(126), SITE(87736)), 0.0)) * m3_58996) - (r_59004 * 0.3))), Value((((-num(element(get(g_59001, NM(126), SITE(87737)), 1.0))) * m3_58996) - (r_59004 * 0.4))), Value((r_59004 * 0.8)), Value((r_59004 * 0.8))}; invoke(t128823, NM(44), SITE(87738), t128824, uint32_t(4)); }); });
}
}
if (truthy(get(g_59001, NM(181), SITE(87739)))) {
{
(void)({ const Value t128825 = get(self, NM(167), SITE(87740)); ({ const Value t128826[] = {c2_58992, Value((num(add(element(get(g_59001, NM(181), SITE(87741)), 0.0), Value(0.9))) * m3_58996)), Value(((-0.32) * m3_58996)), Value((2.2 * m3_58996)), Value((0.5 * m3_58996)), get(K_58989, NM(1330), SITE(87742)), Value((0.34 * near13_59003))}; invoke(t128825, NM(857), SITE(87743), t128826, uint32_t(7)); }); });
(void)({ const Value t128829 = ({ const Value t128827[] = {get(K_58989, NM(1330), SITE(87744)), Value((0.95 * num(({ const Value t128828[] = {Value(near13_59003), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t128828, uint32_t(3)); }))))}; call(css12_58995, undefined, t128827, uint32_t(2)); }); set(c2_58992, NM(25), t128829, SITE(87745)); t128829; });
(void)({ const Value t128830 = c2_58992; ({ const Value t128831[] = {Value(((num(element(get(g_59001, NM(181), SITE(87746)), 0.0)) * m3_58996) - 1.6)), Value(((-0.38) * m3_58996)), Value(2.2), Value(1.8)}; invoke(t128830, NM(44), SITE(87747), t128831, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t128832 = c2_58992; invoke(t128832, NM(38), SITE(87748), nullptr, uint32_t(0)); });
return undefined;
}
// turbo 51454
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value p_60200 = c[0]; Value t131016 = c[1]; if (t131016.undef()) t131016 = Value(object()); Value s2_60201 = t131016; 
Value C5_60202 = (truthy(get(s2_60201, NM(1273), SITE(89537))) ? TX(1631) : TX(7000)); Value H6_60203 = (truthy(get(s2_60201, NM(1273), SITE(89538))) ? TX(7001) : G.RUST_1498);
(void)({ const Value t131017 = p_60200; ({ const Value t131018[] = {TX(7002), H6_60203}; invoke(t131017, NM(217), SITE(89539), t131018, uint32_t(2)); }); });
(void)({ const Value t131019 = p_60200; ({ const Value t131020[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7003)}; invoke(t131019, NM(112), SITE(89540), t131020, uint32_t(4)); }); });
(void)({ const Value t131021 = p_60200; ({ const Value t131022[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1636)}; invoke(t131021, NM(126), SITE(89541), t131022, uint32_t(5)); }); });
(void)({ const Value t131023 = p_60200; ({ const Value t131024[] = {Value(0.085), Value(0.1), Value(0.085), C5_60202}; invoke(t131023, NM(112), SITE(89542), t131024, uint32_t(4)); }); });
(void)({ const Value t131025 = p_60200; ({ const Value t131026[] = {Value(0.085), Value(0.1), Value(0.045), TX(1629)}; invoke(t131025, NM(112), SITE(89543), t131026, uint32_t(4)); }); });
(void)({ const Value t131027 = p_60200; ({ const Value t131028[] = {Value(0.085), Value(0.1), Value(function(w9531, "", 1, {}, 2)), ({ const Value t131029 = get(s2_60201, NM(530), SITE(89544)); truthy(t131029) ? t131029 : Value(0.0); })}; invoke(t131027, NM(431), SITE(89545), t131028, uint32_t(4)); }); });
(void)({ const Value t131030 = p_60200; ({ const Value t131031[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C5_60202}; invoke(t131030, NM(221), SITE(89546), t131031, uint32_t(2)); }); });
return undefined;
}
// drainer 51855
Value w9586(const Call& c) { (void)c;     Value p_60391 = c[0]; Value t_60392 = c[1]; 
(void)({ const Value t131685 = p_60391; ({ const Value t131686[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t131685, NM(315), SITE(89903), t131686, uint32_t(3)); }); });
for (Walk t131687(listed({Value((-1.0)), Value(1.0)})); t131687.next();) { Value d_60393 = t131687.now();
(void)({ const Value t131688 = p_60391; ({ const Value t131689[] = {Value((num(d_60393) * 0.24)), Value(0.04), Value(0.04), TX(210)}; invoke(t131688, NM(112), SITE(89904), t131689, uint32_t(4)); }); });
}
(void)({ const Value t131690 = p_60391; ({ const Value t131691[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t131692 = p_60391; ({ const Value t131693[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7133)}), listed({Value(0.4), TX(7011)}), listed({Value(1.0), TX(7134)})}; invoke(t131692, NM(236), SITE(89905), t131693, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t131690, NM(126), SITE(89906), t131691, uint32_t(7)); }); });
(void)({ const Value t131694 = p_60391; ({ const Value t131695[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4307)}; invoke(t131694, NM(126), SITE(89907), t131695, uint32_t(5)); }); });
(void)({ const Value t131696 = p_60391; ({ const Value t131697[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1636)}; invoke(t131696, NM(221), SITE(89908), t131697, uint32_t(2)); }); });
return undefined;
}
// function 52054
Value w9609(const Call& c) { (void)c;   const Value hx7_60431 = c.fn->held_()[0]; const Value G16_60427 = c.fn->held_()[1]; const Value hy2_60432 = c.fn->held_()[2]; const Value f3_60435 = c.fn->held_()[3];  Value p2_60436 = c[0]; 
return ({ const Value t131775 = p2_60436; ({ const Value t131776[] = {Value((-num(hx7_60431))), Value((num(get(G16_60427, NM(126), SITE(89944))) - num(hy2_60432))), f3_60435}; invoke(t131775, NM(431), SITE(89945), t131776, uint32_t(3)); }); });
}
// alike 54825
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value l_61298 = c[0]; 
for (Walk t133423(({ const Value t133424 = l_61298; truthy(t133424) ? t133424 : Value(array()); })); t133423.next();) { Value s2_61299 = t133423.now();
for (Walk t133425(listed({s2_61299, get(s2_61299, NM(553), SITE(91025)), get(s2_61299, NM(337), SITE(91026))})); t133425.next();) { Value q2_61300 = t133425.now();
{
for (Walk t133426(({ const Value t133430 = ({ Value t133428; t133428 = ({ const Value t133429 = q2_61300; if (t133429.none()) goto L133427; get(t133429, NM(208), SITE(91027)); }); L133427: t133428; }); truthy(t133430) ? t133430 : Value(array()); })); t133426.next();) { Value p_61301 = t133426.now();
if (less(({ const Value t133431[] = {p_61301}; call(G.turning_1727, undefined, t133431, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t133432 = p_61301; invoke(t133432, NM(201), SITE(91028), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t133434; t133434 = ({ const Value t133435 = q2_61300; if (t133435.none()) goto L133433; get(t133435, NM(208), SITE(91029)); }); L133433: t133434; }))) {
{
Value all6_61302 = ({ const Value t133436[] = {({ Arr* t133437 = array(3); spread(t133437, get(q2_61300, NM(208), SITE(91030))); spread(t133437, ({ const Value t133438 = get(q2_61300, NM(621), SITE(91031)); truthy(t133438) ? t133438 : Value(array()); })); spread(t133437, (truthy(get(q2_61300, NM(209), SITE(91033))) ? listed({get(q2_61300, NM(209), SITE(91032))}) : Value(array()))); Value{t133437}; })}; construct(global(NM(454), SITE(91034)), t133436, uint32_t(1)); });
double lo_61303 = 9.0; double hi_61304 = (-9.0);
for (Walk t133439(all6_61302); t133439.next();) { Value p_61305 = t133439.now();
for (Walk t133440(p_61305); t133440.next();) { const Value t133441 = listOf(t133440.now()); Value y_61306 = element(t133441, 1.0);
{
(void)(lo_61303 = Jmin(lo_61303, num(y_61306)));
(void)(hi_61304 = Jmax(hi_61304, num(y_61306)));
}
}
}
if ((lo_61303 > 0.08)) {
for (Walk t133442(({ const Value t133443[] = {({ const Value t133445 = ({ Arr* t133444 = array(1); spread(t133444, all6_61302); Value{t133444}; }); invoke(t133445, NM(637), SITE(91035), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(91036)), t133443, uint32_t(1)); })); t133442.next();) { Value o_61307 = t133442.now();
(void)({ const double t133450 = ({ double t133449 = ({ double t133448 = ({ Value t133446 = element(o_61307, 1.0); (num(t133446) - lo_61303); }); (t133448 / ({ double t133447 = hi_61304; (t133447 - lo_61303); })); }); (t133449 * hi_61304); }); put(o_61307, Value(1.0), Value(t133450)); t133450; });
}
}
}
}
}
}
}
return l_61298;
}
// isola 59488
Value w9826(const Call& c) { Globals& G = *now_; (void)c;     Value K_61561 = c[0]; Value i_61562 = c[1]; Value T4_61563 = c[2]; 
Value R3_61564 = ({ const Value t134053[] = {K_61561}; call(G.river3_1763, undefined, t134053, uint32_t(1)); });
if (!truthy(R3_61564)) {
return undefined;
}
Value B12_61565 = ({ const Value t134054[] = {get(K_61561, NM(119), SITE(91361)), get(i_61562, NM(77), SITE(91362))}; call(G.far2_477, undefined, t134054, uint32_t(2)); }); double z_61566 = Jmin(470.0, (num(B12_61565) * (0.5 + (0.14 * num(({ const Value t134055 = T4_61563; ({ const Value t134056[] = {Value(6.0)}; invoke(t134055, NM(126), SITE(91363), t134056, uint32_t(1)); }); }))))));
if ((less(B12_61565, Value(420.0), 0) || ({ Value t134059 = ({ const Value t134057 = get(K_61561, NM(78), SITE(91364)); ({ const Value t134058[] = {get(i_61562, NM(77), SITE(91365)), Value(z_61566)}; invoke(t134057, NM(53), SITE(91366), t134058, uint32_t(2)); }); }); less(t134059, Value((num(get(R3_61564, NM(422), SITE(91367))) - 1.0)), 1); }))) {
return undefined;
}
double m3_61567 = ({ Value t134060 = get(K_61561, NM(181), SITE(91368)); (num(t134060) / num(add(Value(z_61566), get(K_61561, NM(285), SITE(91369))))); }); Value P14_61568 = ({ const Value t134061[] = {K_61561, ({ Obj* t134062 = object(4); copyInto(t134062, T4_61563); t134062->put(NM(83), ({ const Value t134063 = K_61561; ({ const Value t134064[] = {get(i_61562, NM(77), SITE(91370)), Value(z_61566)}; invoke(t134063, NM(296), SITE(91371), t134064, uint32_t(2)); }); })); t134062->put(NM(8), ({ const Value t134065 = K_61561; ({ const Value t134066[] = {get(R3_61564, NM(422), SITE(91372)), Value(z_61566)}; invoke(t134065, NM(297), SITE(91373), t134066, uint32_t(2)); }); })); t134062->put(NM(235), Value(m3_61567)); Value{t134062}; }), made(SHAPE(1583), {Value((less(({ const Value t134067 = T4_61563; ({ const Value t134068[] = {Value(1.0)}; invoke(t134067, NM(126), SITE(91374), t134068, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1774, undefined, t134061, uint32_t(3)); });
(void)({ const Value t134069 = P14_61568; ({ const Value t134070[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1766}; invoke(t134069, NM(245), SITE(91375), t134070, uint32_t(2)); }); });
(void)({ const Value t134071 = P14_61568; ({ const Value t134072[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134071, NM(82), SITE(91376), t134072, uint32_t(5)); }); });
(void)({ const Value t134073 = P14_61568; ({ const Value t134074[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_61562, NM(106), SITE(91377))}; invoke(t134073, NM(254), SITE(91378), t134074, uint32_t(9)); }); });
(void)({ const Value t134075 = P14_61568; ({ const Value t134076[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t134077 = P14_61568; ({ const Value t134078[] = {G.TERRA_1765}; invoke(t134077, NM(249), SITE(91379), t134078, uint32_t(1)); }); })}; invoke(t134075, NM(245), SITE(91380), t134076, uint32_t(2)); }); });
(void)({ const Value t134079 = P14_61568; ({ const Value t134080[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134079, NM(82), SITE(91381), t134080, uint32_t(5)); }); });
(void)({ const Value t134081 = P14_61568; ({ const Value t134082[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t134083 = P14_61568; ({ const Value t134084[] = {G.TERRA_1765}; invoke(t134083, NM(249), SITE(91382), t134084, uint32_t(1)); }); })}; invoke(t134081, NM(245), SITE(91383), t134082, uint32_t(2)); }); });
{ double e_61569 = 0.0;
for (; (e_61569 < 5.0); (e_61569 = (e_61569 + 1.0))) {
(void)({ const Value t134086 = P14_61568; ({ const Value t134087[] = {Value((20.0 + (e_61569 * 8.0))), Value((3.0 + (e_61569 * 5.0))), Value((84.0 - (e_61569 * 16.0))), Value(5.0), (truthy(double(i32(e_61569) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t134086, NM(82), SITE(91384), t134087, uint32_t(5)); }); });
} }
{ double e_61570 = 0.0;
for (; (e_61570 < 9.0); (e_61570 = (e_61570 + 1.0))) {
if (!(e_61570 == 4.0)) {
(void)({ const Value t134089[] = {P14_61568, Value((24.0 + (e_61570 * 9.4))), Value((6.0 + (({ double t134090 = e_61570; Jmin(t134090, (8.0 - e_61570)); }) * 5.0))), Value(9.0), Value(e_61570)}; call(G.cypress_1772, undefined, t134089, uint32_t(5)); });
}
} }
(void)({ const Value t134091 = P14_61568; ({ const Value t134092[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t134091, NM(82), SITE(91385), t134092, uint32_t(5)); }); });
(void)({ const Value t134093 = P14_61568; ({ const Value t134094[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(82), Value(1.0)}; invoke(t134093, NM(261), SITE(91386), t134094, uint32_t(5)); }); });
(void)({ const Value t134095 = P14_61568; ({ const Value t134096[] = {Value(4.0), Value(3.0), Value(20.0), TX(82), Value(2.0)}; invoke(t134095, NM(261), SITE(91387), t134096, uint32_t(5)); }); });
(void)({ const Value t134097 = P14_61568; ({ const Value t134098[] = {Value(12.0), Value(3.0), Value(14.0), TX(82), Value(4.0)}; invoke(t134097, NM(261), SITE(91388), t134098, uint32_t(5)); }); });
(void)({ const Value t134099 = P14_61568; ({ const Value t134100[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t134099, NM(252), SITE(91389), t134100, uint32_t(3)); }); });
(void)({ const Value t134101[] = {K_61561, P14_61568, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_405, undefined, t134101, uint32_t(5)); });
return undefined;
}
// function 59557
Value w9830(const Call& c) { (void)c;     Value e_61599 = c[0]; 
return listed({listed({Value((64.0 + (num(e_61599) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_61599) * 5.0))), Value((-1.0))})});
}
// fivetowers 59656
Value w9837(const Call& c) { Globals& G = *now_; (void)c;     Value K_61658 = c[0]; Value i_61659 = c[1]; Value T4_61660 = c[2]; 
Value g_61661 = ({ const Value t134359 = K_61658; ({ const Value t134360[] = {Value(0.42), get(T4_61660, NM(235), SITE(91553)), Value(2.2)}; invoke(t134359, NM(30), SITE(91554), t134360, uint32_t(3)); }); }); Value P14_61662 = f126(K_61658, T4_61660, made(SHAPE(1274), {g_61661, Value((less(({ const Value t134361 = T4_61660; ({ const Value t134362[] = {Value(1.0)}; invoke(t134361, NM(126), SITE(91555), t134362, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134363[] = {K_61658, P14_61662, Value(190.0), Value(24.0), get(i_61659, NM(106), SITE(91556))}; call(G.scree_1778, undefined, t134363, uint32_t(5)); });
for (Walk t134364(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t134364.next();) { const Value t134365 = listOf(t134364.now()); Value a2_61663 = element(t134365, 0.0); Value w_61664 = element(t134365, 1.0); Value h4_61665 = element(t134365, 2.0);
(void)({ const Value t134366[] = {K_61658, P14_61662, a2_61663, Value((num(w_61664) * (0.9 + (0.3 * num(({ const Value t134367 = T4_61660; ({ const Value t134368[] = {Value(4.0), a2_61663}; invoke(t134367, NM(126), SITE(91557), t134368, uint32_t(2)); }); })))))), Value((num(h4_61665) * (0.85 + (0.3 * num(({ const Value t134369 = T4_61660; ({ const Value t134370[] = {Value(5.0), a2_61663}; invoke(t134369, NM(126), SITE(91558), t134370, uint32_t(2)); }); })))))), add(get(i_61659, NM(106), SITE(91559)), a2_61663)}; call(G.tower2_1777, undefined, t134366, uint32_t(6)); });
}
(void)({ const Value t134371[] = {K_61658, P14_61662, Value(185.0), Value(15.0), add(get(i_61659, NM(106), SITE(91560)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1778, undefined, t134371, uint32_t(6)); });
return undefined;
}
// sailboats 60098
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K_61947 = c[0]; Value i_61948 = c[1]; Value T4_61949 = c[2]; 
(void)({ const Value t135218 = get(K_61947, NM(128), SITE(92083)); invoke(t135218, NM(31), SITE(92084), nullptr, uint32_t(0)); });
(void)({ const Value t135219 = G.sights2_579; ({ const Value t135220[] = {K_61947, i_61948, T4_61949}; invoke(t135219, NM(2972), SITE(92085), t135220, uint32_t(3)); }); });
(void)({ const Value t135221 = get(K_61947, NM(128), SITE(92086)); invoke(t135221, NM(38), SITE(92087), nullptr, uint32_t(0)); });
return undefined;
}
// P24 62060
Value w10092(const Call& c) { (void)c;     Value t_62868 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62868 : ({ const Value t137199[] = {t_62868}; construct(global(NM(369), SITE(93330)), t137199, uint32_t(1)); }));
}
// lines 62083
Value w10100(const Call& c) { (void)c;   const Value c2_62879 = c.fn->held_()[0]; const Value X_62880 = c.fn->held_()[1]; const Value Y_62881 = c.fn->held_()[2]; const Value ink_62877 = c.fn->held_()[3]; const Value x_62874 = c.fn->held_()[4]; const Value m3_62876 = c.fn->held_()[5]; const Value dir_62878 = c.fn->held_()[6]; const Value y_62875 = c.fn->held_()[7];  Value l_62888 = c[0]; Value col_62889 = c[1]; Value w_62890 = c[2]; 
(void)({ const Value t137230 = c2_62879; invoke(t137230, NM(159), SITE(93354), nullptr, uint32_t(0)); });
for (Walk t137231(l_62888); t137231.next();) { Value q2_62892 = t137231.now();
{ double i_62893 = 0.0;
for (; ({ double t137233 = i_62893; less(Value(t137233), lengthOf(q2_62892, SITE(93355)), 0); }); (i_62893 = (i_62893 + 1.0))) {
(void)({ const Value t137234 = c2_62879; const Value t137235 = element(t137234, (truthy(i_62893) ? TX(102) : TX(103))); ({ const Value t137236[] = {f10097(element(element(q2_62892, i_62893), 0.0), x_62874, m3_62876, dir_62878), Value(f10098(element(element(q2_62892, i_62893), 1.0), y_62875, m3_62876))}; call(t137235, t137234, t137236, uint32_t(2)); }); });
} }
}
(void)({ const Value t137238 = ({ const Value t137237 = col_62889; truthy(t137237) ? t137237 : ink_62877; }); set(c2_62879, NM(158), t137238, SITE(93356)); t137238; });
Value o_62891 = get(c2_62879, NM(162), SITE(93357));
(void)({ const Value t137240 = ({ const Value t137239 = w_62890; truthy(t137239) ? t137239 : o_62891; }); set(c2_62879, NM(162), t137240, SITE(93358)); t137240; });
(void)({ const Value t137241 = c2_62879; invoke(t137241, NM(163), SITE(93359), nullptr, uint32_t(0)); });
(void)({ const Value t137242 = o_62891; set(c2_62879, NM(162), t137242, SITE(93360)); t137242; });
return undefined;
}
// cottonwood 62263
Value w10131(const Call& c) { (void)c;     Value q2_63048 = c[0]; Value h4_63049 = c[1]; Value S37_63050 = c[2]; 
return get(S37_63050, NM(15), SITE(93453));
}
// thick 63275
Value f10192(Value l_63458, Value col_63459, double t_63460, Value c2_63448, Value P14_63444, Value w_63451) { 
(void)({ const Value t138953 = ({ const Value t138952 = TX(82); set(c2_63448, NM(156), t138952, SITE(94398)); t138952; }); set(c2_63448, NM(157), t138953, SITE(94399)); t138953; });
(void)({ const Value t138954 = P14_63444; ({ const Value t138955[] = {listed({l_63458}), get(P14_63444, NM(239), SITE(94400)), Value(((t_63460 * num(w_63451)) + 1.2))}; invoke(t138954, NM(246), SITE(94401), t138955, uint32_t(3)); }); });
(void)({ const Value t138956 = P14_63444; ({ const Value t138957[] = {listed({l_63458}), col_63459, Value((t_63460 * num(w_63451)))}; invoke(t138956, NM(246), SITE(94402), t138957, uint32_t(3)); }); });
return undefined;
}
// share 63896
Value w10268(const Call& c) { (void)c;     Value K_63859 = c[0]; Value k_63860 = c[1]; 
return Value(function(w10269, "", 1, {K_63859, k_63860}, 2));
}
// weatherballoon 68044
Value w10632(const Call& c) { Globals& G = *now_; (void)c;     Value K_65708 = c[0]; Value q2_65709 = c[1]; Value T4_65710 = c[2]; 
Value P14_65711 = f126(K_65708, T4_65710, undefined); double u_65712 = Jmod((num(get(K_65708, NM(123), SITE(97710))) * 0.03), 1.0); double b_65713 = (3.0 + (60.0 * Jpow(num(({ const Value t144362[] = {Value(u_65712), Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t144362, uint32_t(3)); })), 1.4))); double a2_65714 = (16.0 * num(({ const Value t144363[] = {Value(u_65712), Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t144363, uint32_t(3)); }))); double r_65715 = 1.1;
if ((u_65712 < 0.97)) {
{
(void)({ const Value t144364 = P14_65711; ({ const Value t144365[] = {Value(a2_65714), Value((b_65713 + r_65715)), Value(r_65715), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t144364, NM(231), SITE(97711), t144365, uint32_t(4)); }); });
(void)({ const Value t144366 = P14_65711; ({ const Value t144367[] = {listed({listed({listed({Value(a2_65714), Value(b_65713)}), listed({Value((a2_65714 - 0.2)), Value((b_65713 - 2.2))})})}), get(P14_65711, NM(239), SITE(97712)), Value(0.7)}; invoke(t144366, NM(246), SITE(97713), t144367, uint32_t(3)); }); });
(void)({ const Value t144368 = P14_65711; ({ const Value t144369[] = {Value((a2_65714 - 0.4)), Value((b_65713 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t144368, NM(82), SITE(97714), t144369, uint32_t(5)); }); });
}
}
(void)({ const Value t144370[] = {K_65708, q2_65709, Value((-5.0)), TX(1284), Value(5.4), TX(7764)}; call(G.lying2_2073, undefined, t144370, uint32_t(6)); });
(void)({ const Value t144371[] = {K_65708, q2_65709, Value((-1.4)), made(SHAPE(1288), {Value(1.0), ((u_65712 < 0.25) ? TX(959) : TX(61))})}; call(G.one4_2068, undefined, t144371, uint32_t(4)); });
(void)({ const Value t144372[] = {K_65708, q2_65709, Value(1.4), made(SHAPE(1288), {Value((-1.0)), TX(59)}), Value(1.0)}; call(G.one4_2068, undefined, t144372, uint32_t(5)); });
return undefined;
}
// function 68678
Value w10701(const Call& c) { Globals& G = *now_; (void)c;   const double s2_66135 = num(c.fn->held_()[0]);  Value u_66139 = c[0]; 
return listed({Value((s2_66135 * ({ Value t145496 = f10698((num(u_66139) * 56.0)); (num(t145496) - num(({ const Value t145495[] = {Value(11.0), Value(7.0), u_66139}; call(G.mix3_223, undefined, t145495, uint32_t(3)); }))); }))), Value(({ double t145497 = (num(u_66139) * 56.0); (t145497 - (truthy(u_66139) ? 0.0 : 8.0)); }))});
}
// many2 69734
Value w10761(const Call& c) { (void)c;     Value l_66450 = c[0]; Value wood4_66451 = c[1]; 
return ({ const Value t146260 = global(NM(50), SITE(98894)); ({ const Value t146261[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1708), {l_66450, wood4_66451})}; invoke(t146260, NM(427), SITE(98895), t146261, uint32_t(2)); }); });
}
// guineas 70368
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value K_66917 = c[0]; Value q2_66918 = c[1]; Value T4_66919 = c[2]; 
(void)({ Value t146906 = ({ const Value t146905[] = {T4_66919, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2162, undefined, t146905, uint32_t(4)); }); f2611(K_66917, q2_66918, T4_66919, TX(871), t146906, 0.55, 0.55, 26.0, made(SHAPE(1713), {Value(function(w10870, "each", 1, {K_66917}, 2))})); });
return undefined;
}
// oldstation 71522
Value w11015(const Call& c) { Globals& G = *now_; (void)c;     Value K_67715 = c[0]; Value i_67716 = c[1]; Value T4_67717 = c[2]; 
if (!truthy(({ const Value t149354[] = {K_67715, i_67716, Value((-18.0)), Value(18.0)}; call(G.wide2_2182, undefined, t149354, uint32_t(4)); }))) {
return undefined;
}
Value P14_67718 = ({ const Value t149355[] = {K_67715, i_67716, T4_67717}; call(G.at5_2181, undefined, t149355, uint32_t(3)); }); Value wall4_67719 = ({ const Value t149356 = T4_67717; ({ const Value t149357[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t149356, NM(240), SITE(100789), t149357, uint32_t(1)); }); }); Value rail3_67720 = ({ const Value t149358 = T4_67717; ({ const Value t149359[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t149358, NM(240), SITE(100790), t149359, uint32_t(1)); }); });
(void)({ const Value t149360 = P14_67718; ({ const Value t149361[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_67719}; invoke(t149360, NM(82), SITE(100791), t149361, uint32_t(5)); }); });
(void)({ const Value t149362 = P14_67718; ({ const Value t149363[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t149364 = T4_67717; ({ const Value t149365[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t149364, NM(240), SITE(100792), t149365, uint32_t(1)); }); })}; invoke(t149362, NM(245), SITE(100793), t149363, uint32_t(2)); }); });
for (Walk t149366(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t149366.next();) { Value a2_67721 = t149366.now();
(void)({ const Value t149367 = P14_67718; ({ const Value t149368[] = {listed({listed({a2_67721, Value(0.8)}), listed({a2_67721, Value(2.3)}), listed({add(a2_67721, Value(0.55)), Value(2.7)}), listed({add(a2_67721, Value(1.1)), Value(2.3)}), listed({add(a2_67721, Value(1.1)), Value(0.8)})}), ({ const Value t149369 = T4_67717; ({ const Value t149370[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t149369, NM(240), SITE(100794), t149370, uint32_t(1)); }); })}; invoke(t149367, NM(245), SITE(100795), t149368, uint32_t(2)); }); });
}
(void)({ const Value t149371 = P14_67718; ({ const Value t149372[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t149373 = T4_67717; ({ const Value t149374[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t149373, NM(240), SITE(100796), t149374, uint32_t(1)); }); })}; invoke(t149371, NM(82), SITE(100797), t149372, uint32_t(5)); }); });
(void)({ const Value t149375 = P14_67718; ({ const Value t149376[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t149377 = K_67715; ({ const Value t149378[] = {({ const Value t149379 = K_67715; ({ const Value t149380[] = {get(i_67716, NM(108), SITE(100798)), ({ const Value t149381 = get(K_67715, NM(171), SITE(100799)); ({ const Value t149382[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t149381, NM(267), SITE(100800), t149382, uint32_t(1)); }); })}; invoke(t149379, NM(284), SITE(100801), t149380, uint32_t(2)); }); })}; invoke(t149377, NM(233), SITE(100802), t149378, uint32_t(1)); }); })}; invoke(t149375, NM(245), SITE(100803), t149376, uint32_t(2)); }); });
(void)({ const Value t149383 = P14_67718; ({ const Value t149384[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_67717, NM(48), SITE(100804)), Value(1.3)}; invoke(t149383, NM(246), SITE(100805), t149384, uint32_t(3)); }); });
(void)({ const Value t149385 = P14_67718; ({ const Value t149386[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t149387 = T4_67717; ({ const Value t149388[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t149387, NM(240), SITE(100806), t149388, uint32_t(1)); }); })}; invoke(t149385, NM(82), SITE(100807), t149386, uint32_t(5)); }); });
(void)({ const Value t149389 = P14_67718; ({ const Value t149390[] = {({ Value t149391 = listed({TX(8009), TX(8010), TX(8011), TX(8012)}); element(t149391, Jmod(num(get(i_67716, NM(106), SITE(100808))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t149392 = K_67715; ({ const Value t149393[] = {G.BLACK9_2151, Value(0.8)}; invoke(t149392, NM(233), SITE(100809), t149393, uint32_t(2)); }); })}; invoke(t149389, NM(37), SITE(100810), t149390, uint32_t(5)); }); });
(void)({ const Value t149394 = P14_67718; ({ const Value t149395[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_67720, Value(Jmax(1.4, (0.14 * num(get(P14_67718, NM(235), SITE(100811))))))}; invoke(t149394, NM(246), SITE(100812), t149395, uint32_t(3)); }); });
(void)({ const Value t149396 = P14_67718; ({ const Value t149397[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_67720, Value(1.4)}; invoke(t149396, NM(246), SITE(100813), t149397, uint32_t(3)); }); });
(void)({ const Value t149398[] = {K_67715, ({ const Value t149399[] = {K_67715, get(i_67716, NM(106), SITE(100814)), Value(0.0)}; call(G.day10_2144, undefined, t149399, uint32_t(3)); }), Value(function(w11016, "", 0, {K_67715, i_67716}, 2))}; call(G.show_2146, undefined, t149398, uint32_t(3)); });
return undefined;
}
// function 72021
Value w11032(const Call& c) { (void)c;     Value a2_67812 = c[0]; 
return listed({listed({a2_67812, Value(0.0)}), listed({a2_67812, Value(2.8)})});
}
// text 72864
Value w11151(const Call& c) { (void)c;   const Value m3_68170 = c.fn->held_()[0]; const Value K_68167 = c.fn->held_()[1]; const Value c2_68173 = c.fn->held_()[2]; const Value X_68174 = c.fn->held_()[3]; const Value Y_68175 = c.fn->held_()[4]; const Value x_68168 = c.fn->held_()[5]; const Value dir_68172 = c.fn->held_()[6]; const Value y_68169 = c.fn->held_()[7];  Value t_68204 = c[0]; Value a2_68205 = c[1]; Value b_68206 = c[2]; Value h4_68207 = c[3]; Value col_68208 = c[4]; Value t150784 = c[5]; if (t150784.undef()) t150784 = TX(11); Value al_68209 = t150784; Value t150785 = c[6]; if (t150785.undef()) t150785 = Value(700.0); Value w_68210 = t150785; 
if (((num(h4_68207) * num(m3_68170)) < 3.4)) {
return undefined;
}
(void)({ const Value t150788 = ({ const Value t150786 = K_68167; ({ const Value t150787[] = {Value((num(h4_68207) * num(m3_68170))), w_68210}; invoke(t150786, NM(283), SITE(101671), t150787, uint32_t(2)); }); }); set(c2_68173, NM(24), t150788, SITE(101672)); t150788; });
(void)({ const Value t150789 = al_68209; set(c2_68173, NM(28), t150789, SITE(101673)); t150789; });
(void)({ const Value t150790 = col_68208; set(c2_68173, NM(25), t150790, SITE(101674)); t150790; });
(void)({ const Value t150791 = c2_68173; ({ const Value t150792[] = {t_68204, f11144(a2_68205, x_68168, m3_68170, dir_68172), Value(f11145(b_68206, y_68169, m3_68170))}; invoke(t150791, NM(29), SITE(101675), t150792, uint32_t(3)); }); });
(void)({ const Value t150793 = TX(12); set(c2_68173, NM(28), t150793, SITE(101676)); t150793; });
return undefined;
}
// function 76765
Value w11392(const Call& c) { (void)c;     const Value t156144 = listOf(c[0]); Value x_70088 = element(t156144, 0.0); Value b_70089 = element(t156144, 1.0); 
return listed({x_70088, Value(Jmax((-0.2), num(b_70089)))});
}
// scooterpark 77039
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_70279 = c[0]; Value q2_70280 = c[1]; Value T4_70281 = c[2]; 
{ double j_70283 = 1.0;
for (; (j_70283 >= 0.0); (j_70283 = (j_70283 - 1.0))) {
{ double e_70284 = 0.0;
for (; (e_70284 < 14.0); (e_70284 = (e_70284 + 1.0))) {
if (less(({ const Value t156667 = T4_70281; ({ const Value t156668[] = {Value(({ double t156669 = (20.0 + e_70284); (t156669 + (j_70283 * 20.0)); }))}; invoke(t156667, NM(126), SITE(105375), t156668, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t156674 = listOf(({ const Value t156670[] = {K_70279, ({ Value t156672 = ({ Value t156671 = get(q2_70280, NM(77), SITE(105376)); add(t156671, Value(((e_70284 - 6.0) * 0.86))); }); add(t156672, Value((j_70283 * 0.3))); }), ({ Value t156673 = get(q2_70280, NM(108), SITE(105377)); add(t156673, Value((j_70283 * 1.9))); })}; call(G.foot4_2283, undefined, t156670, uint32_t(3)); })); Value x_70285 = element(t156674, 0.0); Value y_70286 = element(t156674, 1.0); Value m3_70287 = element(t156674, 2.0);
(void)({ const Value t156675[] = {({ const Value t156676[] = {K_70279, x_70285, y_70286, m3_70287, get(T4_70281, NM(239), SITE(105378))}; call(G.pen5_2241, undefined, t156676, uint32_t(5)); }), Value(std::fabs(({ double t156678 = ({ double t156677 = (num(get(q2_70280, NM(110), SITE(105379))) * 3.0); (t156677 + (e_70284 * 5.0)); }); (t156678 + j_70283); }))), get(T4_70281, NM(161), SITE(105380))}; call(G.rear_2298, undefined, t156675, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t156679 = K_70279; ({ const Value t156680[] = {Value((num(get(q2_70280, NM(77), SITE(105381))) - 6.8)), get(q2_70280, NM(108), SITE(105382)), ({ Obj* t156681 = object(5); copyInto(t156681, ({ const Value t156682 = K_70279; ({ const Value t156683[] = {get(q2_70280, NM(110), SITE(105383))}; invoke(t156682, NM(353), SITE(105384), t156683, uint32_t(1)); }); })); t156681->put(NM(130), TX(1214)); t156681->put(NM(114), Value(1.0)); t156681->put(NM(143), Value(1.0)); t156681->put(NM(144), TX(8099)); Value{t156681}; })}; invoke(t156679, NM(125), SITE(105385), t156680, uint32_t(3)); }); });
Value P14_70282 = ({ const Value t156684[] = {K_70279, Value(({ Value t156685 = get(T4_70281, NM(7), SITE(105386)); (num(t156685) - (7.6 * num(get(T4_70281, NM(235), SITE(105387))))); })), get(T4_70281, NM(8), SITE(105388)), get(T4_70281, NM(235), SITE(105389)), get(T4_70281, NM(239), SITE(105390))}; call(G.pen5_2241, undefined, t156684, uint32_t(5)); });
(void)({ const Value t156686 = P14_70282; ({ const Value t156687[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_70281, NM(239), SITE(105391)), Value(1.2)}; invoke(t156686, NM(246), SITE(105392), t156687, uint32_t(3)); }); });
(void)({ const Value t156688 = P14_70282; ({ const Value t156689[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t156690 = T4_70281; ({ const Value t156691[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t156690, NM(161), SITE(105393), t156691, uint32_t(1)); }); })}; invoke(t156688, NM(245), SITE(105394), t156689, uint32_t(2)); }); });
return undefined;
}
// whales 77781
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value K_70547 = c[0]; Value i_70548 = c[1]; Value T4_70549 = c[2]; 
const Value t157264 = K_70547; needObject(t157264); Value c2_70550 = get(t157264, NM(128), SITE(105708)); Value L3_70551 = get(t157264, NM(171), SITE(105709)); const Value t157265 = T4_70549; needObject(t157265); Value r_70552 = get(t157265, NM(126), SITE(105710));
{ double j_70553 = 0.0;
for (; (j_70553 < 2.0); (j_70553 = (j_70553 + 1.0))) {
{
double u_70554 = Jmod(num(({ Value t157269 = ({ double t157268 = (num(get(K_70547, NM(123), SITE(105711))) / 17.0); add(Value(t157268), ({ const Value t157267[] = {Value(j_70553)}; call(r_70552, undefined, t157267, uint32_t(1)); })); }); add(t157269, Value((j_70553 * 0.4))); })), 1.0); Value x_70555 = ({ const Value t157270 = K_70547; ({ const Value t157271[] = {Value((num(({ Value t157272 = get(i_70548, NM(77), SITE(105712)); add(t157272, Value((j_70553 * 60.0))); })) - 30.0)), get(i_70548, NM(108), SITE(105713))}; invoke(t157270, NM(296), SITE(105714), t157271, uint32_t(2)); }); }); Value y_70556 = ({ const Value t157273 = K_70547; ({ const Value t157274[] = {Value(0.0), get(i_70548, NM(108), SITE(105715))}; invoke(t157273, NM(297), SITE(105716), t157274, uint32_t(2)); }); }); Value m3_70557 = get(T4_70549, NM(235), SITE(105717)); double a2_70558 = std::sin((Jmin(1.0, (u_70554 * 1.6)) * M_PI));
if ((a2_70558 <= 0.02)) {
continue;
}
Value P14_70559 = ({ const Value t157275[] = {K_70547, x_70555, y_70556, m3_70557, get(T4_70549, NM(48), SITE(105718)), Value((truthy(j_70553) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t157275, uint32_t(6)); }); Value q2_70560 = ({ const Value t157276 = T4_70549; ({ const Value t157277[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t157276, NM(240), SITE(105719), t157277, uint32_t(1)); }); });
(void)({ const Value t157278 = c2_70550; invoke(t157278, NM(31), SITE(105720), nullptr, uint32_t(0)); });
(void)({ const Value t157279 = c2_70550; invoke(t157279, NM(159), SITE(105721), nullptr, uint32_t(0)); });
(void)({ const Value t157280 = c2_70550; ({ const Value t157281[] = {Value((num(x_70555) - (14.0 * num(m3_70557)))), Value((num(y_70556) - (20.0 * num(m3_70557)))), Value((28.0 * num(m3_70557))), Value((20.0 * num(m3_70557)))}; invoke(t157280, NM(214), SITE(105722), t157281, uint32_t(4)); }); });
(void)({ const Value t157282 = c2_70550; invoke(t157282, NM(290), SITE(105723), nullptr, uint32_t(0)); });
if ((u_70554 < 0.36)) {
(void)({ const Value t157283 = P14_70559; ({ const Value t157284[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_70558)), Value(0.0), Value((2.4 * a2_70558))}), listed({Value(5.0), Value((2.2 * a2_70558)), Value(7.0), Value((-0.4))})}), q2_70560}; invoke(t157283, NM(481), SITE(105724), t157284, uint32_t(2)); }); });
} else {
{
(void)({ const Value t157285 = P14_70559; ({ const Value t157286[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_70558)), Value((-0.3)), Value((3.2 * a2_70558))}), listed({Value((-2.0)), Value((4.0 * a2_70558)), Value((-3.2)), Value((4.6 * a2_70558))}), listed({Value((-1.4)), Value((5.0 * a2_70558)), Value(0.0), Value((3.9 * a2_70558))}), listed({Value(1.4), Value((5.0 * a2_70558)), Value(3.2), Value((4.6 * a2_70558))}), listed({Value(2.0), Value((4.0 * a2_70558)), Value(0.3), Value((3.2 * a2_70558))}), listed({Value(0.5), Value((2.0 * a2_70558)), Value(0.7), Value((-0.4))})}), q2_70560}; invoke(t157285, NM(481), SITE(105725), t157286, uint32_t(2)); }); });
}
}
(void)({ const Value t157287 = c2_70550; invoke(t157287, NM(38), SITE(105726), nullptr, uint32_t(0)); });
if ((u_70554 < 0.3)) {
{ double e_70561 = 0.0;
for (; (e_70561 < 5.0); (e_70561 = (e_70561 + 1.0))) {
(void)({ Value t157291 = add(x_70555, Value((((e_70561 - 2.0) * 0.5) * num(m3_70557)))); double t157292 = (num(y_70556) - ((2.4 + (((5.4 * u_70554) / 0.3) * (0.6 + (0.1 * e_70561)))) * num(m3_70557))); double t157293 = ((0.7 + (3.0 * u_70554)) * num(m3_70557)); Value t157294 = ({ const Value t157289 = K_70547; ({ const Value t157290[] = {get(L3_70551, NM(274), SITE(105727)), G.WHITE14_2345, Value(0.6)}; invoke(t157289, NM(234), SITE(105728), t157290, uint32_t(3)); }); }); f66(c2_70550, t157291, Value(t157292), t157293, t157294, Value((0.6 * (1.0 - (u_70554 / 0.3)))), Value(e_70561)); });
} }
}
(void)({ const Value t157295 = P14_70559; ({ const Value t157296[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t157297 = K_70547; ({ const Value t157298[] = {G.WHITE14_2345, Value(((0.5 * num(get(L3_70551, NM(263), SITE(105729)))) + 0.1))}; invoke(t157297, NM(233), SITE(105730), t157298, uint32_t(2)); }); }), Value(1.0)}; invoke(t157295, NM(246), SITE(105731), t157296, uint32_t(3)); }); });
}
} }
return undefined;
}
// faded 78397
Value w11518(const Call& c) { (void)c;     Value K_70995 = c[0]; Value a2_70996 = c[1]; Value f3_70997 = c[2]; 
Value g_70998 = get(get(K_70995, NM(128), SITE(106568)), NM(45), SITE(106569));
(void)({ Value t158748 = get(K_70995, NM(128), SITE(106570)); ({ const double t158747 = (num(g_70998) * num(a2_70996)); set(t158748, NM(45), Value(t158747), SITE(106571)); t158747; }); });
(void)call(f3_70997, undefined, nullptr, uint32_t(0));
(void)({ const Value t158749 = g_70998; set(get(K_70995, NM(128), SITE(106572)), NM(45), t158749, SITE(106573)); t158749; });
return undefined;
}
// stream2 78678
Value w11562(const Call& c) { Globals& G = *now_; (void)c;     Value X_71251 = c[0]; Value z_71252 = c[1]; Value base10_71253 = c[2]; Value k_71254 = c[3]; Value sd_71255 = c[4]; Value w_71256 = c[5]; Value land_71257 = c[6]; 
if (less(z_71252, Value(45.0), 0)) {
return base10_71253;
}
double T4_71258 = 0.0;
if (less(z_71252, Value(200.0), 0)) {
{
(void)({ const Value t159310 = land_71257; ({ const Value t159311[] = {X_71251, Value(1000000000.0), Value(0.0)}; invoke(t159310, NM(342), SITE(106944), t159311, uint32_t(3)); }); });
for (Walk t159312(get(land_71257, NM(178), SITE(106945))); t159312.next();) { Value i_71264 = t159312.now();
if (truthy(({ const Value t159313 = G.DRY2_2398; ({ const Value t159314[] = {get(i_71264, NM(85), SITE(106946))}; invoke(t159313, NM(57), SITE(106947), t159314, uint32_t(1)); }); }))) {
(void)(T4_71258 = ({ double t159316 = T4_71258; Jmax(t159316, (1.0 - num(({ const Value t159315[] = {Value(std::fabs((num(X_71251) - num(get(i_71264, NM(77), SITE(106948)))))), Value(70.0), Value(170.0)}; call(G.ease_225, undefined, t159315, uint32_t(3)); })))); }));
}
}
}
}
double bend3_71259 = (34.0 * num(({ const Value t159317[] = {sd_71255, Value(615.0), Value((num(X_71251) / 1500.0))}; call(G.noise_227, undefined, t159317, uint32_t(3)); }))); Value n3_71260 = ({ const Value t159318[] = {sd_71255, k_71254, X_71251, z_71252}; call(G.roll2_2393, undefined, t159318, uint32_t(4)); }); double a2_71261 = (84.0 + (bend3_71259 * 0.4)); double b_71262 = (330.0 + (bend3_71259 * 2.4)); Value bank7_71263 = ({ const Value t159319[] = {({ const Value t159320[] = {base10_71253, Value((G.RIVER3_2397 - 3.0)), Value(Jpow(num(({ const Value t159321[] = {z_71252, Value(45.0), Value(a2_71261)}; call(G.ease_225, undefined, t159321, uint32_t(3)); })), 0.55))}; call(G.mix3_223, undefined, t159320, uint32_t(3)); }), ({ const Value t159322[] = {Value((num(base10_71253) - (1.2 * num(({ const Value t159323[] = {z_71252, Value(45.0), Value(60.0)}; call(G.ease_225, undefined, t159323, uint32_t(3)); }))))), Value((G.RIVER3_2397 - 3.0)), ({ const Value t159324[] = {z_71252, Value(86.0), Value(126.0)}; call(G.ease_225, undefined, t159324, uint32_t(3)); })}; call(G.mix3_223, undefined, t159322, uint32_t(3)); }), Value(T4_71258)}; call(G.mix3_223, undefined, t159319, uint32_t(3)); });
if (less(z_71252, Value(b_71262), 0)) {
return bank7_71263;
}
return Value(({ double t159332 = (G.RIVER3_2397 + 1.2); Jmax(t159332, ({ double t159331 = ({ double t159328 = ({ double t159325 = (G.RIVER3_2397 + 2.6); (t159325 + (1.4 * num(n3_71260))); }); (t159328 + ({ Value t159327 = ({ const Value t159326[] = {z_71252, Value(420.0), Value(2600.0)}; call(G.ease_225, undefined, t159326, uint32_t(3)); }); (num(t159327) * (24.0 + (40.0 * num(n3_71260)))); })); }); (t159331 + ({ Value t159330 = ({ const Value t159329[] = {z_71252, Value(3000.0), Value(16000.0)}; call(G.ease_225, undefined, t159329, uint32_t(3)); }); (num(t159330) * (150.0 + (260.0 * num(n3_71260)))); })); })); }));
}
// species 79459
Value w11597(const Call& c) { (void)c;     Value r_71338 = c[0]; 
return (less(r_71338, Value(0.44), 0) ? listed({TX(1978), Value(7.0), Value(12.0)}) : (less(r_71338, Value(0.7), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71338, Value(0.88), 0) ? listed({TX(7998), Value(9.0), Value(15.0)}) : listed({TX(8007), Value(6.0), Value(10.0)}))));
}
// species 79754
Value w11607(const Call& c) { (void)c;     Value r_71350 = c[0]; 
return (less(r_71350, Value(0.66), 0) ? listed({TX(2048), Value(8.0), Value(16.0)}) : (less(r_71350, Value(0.8), 0) ? listed({TX(1979), Value(7.0), Value(12.0)}) : (less(r_71350, Value(0.92), 0) ? listed({TX(8128), Value(2.4), Value(4.2)}) : listed({TX(88), Value(1.0), Value(2.4)}))));
}
// flowers 80139
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71444 = c[0]; 
const Value t159711 = S37_71444; needObject(t159711); Value P14_71445 = get(t159711, NM(633), SITE(107136)); Value mat5_71446 = get(t159711, NM(240), SITE(107137)); Value r_71447 = get(t159711, NM(126), SITE(107138));
(void)({ const Value t159712 = S37_71444; ({ const Value t159713[] = {Value(function(w11644, "", 0, {S37_71444, P14_71445, mat5_71446, r_71447}, 2))}; invoke(t159712, NM(1034), SITE(107139), t159713, uint32_t(1)); }); });
(void)({ const Value t159714[] = {S37_71444, Value(0.4)}; call(G.seller2_2418, undefined, t159714, uint32_t(2)); });
(void)({ const Value t159715[] = {S37_71444, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2419, undefined, t159715, uint32_t(2)); });
if (less(({ const Value t159716[] = {Value(2.0)}; call(r_71447, undefined, t159716, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t159717[] = {S37_71444, Value((-0.6)), ({ const Value t159718 = S37_71444; ({ const Value t159719[] = {G.CLOTHS_2204, Value(3.0)}; invoke(t159718, NM(919), SITE(107140), t159719, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6264, undefined, t159717, uint32_t(4)); });
}
return undefined;
}
// room3 80192
Value w11654(const Call& c) { (void)c;     Value K_71476 = c[0]; Value X_71477 = c[1]; Value w_71478 = c[2]; 
return ({ const Value t159813 = ({ const Value t159809 = K_71476; ({ const Value t159810[] = {X_71477, add(Value(9.0), w_71478)}; invoke(t159809, NM(305), SITE(107205), t159810, uint32_t(2)); }); }); !truthy(t159813) ? t159813 : Value(!truthy(({ const Value t159811 = get(K_71476, NM(197), SITE(107206)); ({ const Value t159812[] = {Value(function(w11655, "", 1, {X_71477, w_71478}, 2))}; invoke(t159811, NM(55), SITE(107207), t159812, uint32_t(1)); }); }))); });
}
// function 80439
Value w11685(const Call& c) { (void)c;     Value e_71621 = c[0]; 
return Value(less(get(e_71621, NM(203), SITE(107406)), Value(0.4), 0));
}
// early 80451
Value w11690(const Call& c) { (void)c;     Value e_71626 = c[0]; 
return Value((less(get(e_71626, NM(203), SITE(107412)), Value(0.75), 0) && less(get(e_71626, NM(323), SITE(107413)), Value(24.0), 0)));
}
// stadiumbowl 84496
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K_73310 = c[0]; Value i_73311 = c[1]; Value T4_73312 = c[2]; 
Value P14_73313 = ({ const Value t164766[] = {K_73310, i_73311, T4_73312}; call(G.PT3_2544, undefined, t164766, uint32_t(3)); }); const Value t164767 = T4_73312; needObject(t164767); Value r_73314 = get(t164767, NM(126), SITE(110162)); Value mat5_73315 = get(T4_73312, NM(240), SITE(110163)); double W8_73316 = 64.0; Value w_73317 = ({ const Value t164768[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_73315, undefined, t164768, uint32_t(1)); }); Value gl_73318 = ({ const Value t164769 = K_73310; ({ const Value t164770[] = {({ const Value t164771 = K_73310; ({ const Value t164772[] = {({ const Value t164773 = get(K_73310, NM(171), SITE(110164)); ({ const Value t164774[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t164773, NM(267), SITE(110165), t164774, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_73310, NM(171), SITE(110166)), NM(203), SITE(110167)))))}; invoke(t164771, NM(234), SITE(110168), t164772, uint32_t(3)); }); })}; invoke(t164769, NM(233), SITE(110169), t164770, uint32_t(1)); }); });
(void)({ const Value t164775 = P14_73313; ({ const Value t164776[] = {listed({listed({Value((-W8_73316)), Value(0.0)}), listed({Value(((-W8_73316) - 3.0)), Value(14.0)}), listed({Value(((-W8_73316) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W8_73316 - 4.0)), Value(24.0), Value((W8_73316 + 3.0)), Value(14.0)}), listed({Value(W8_73316), Value(0.0)})}), w_73317}; invoke(t164775, NM(481), SITE(110170), t164776, uint32_t(2)); }); });
(void)({ const Value t164777 = P14_73313; ({ const Value t164778[] = {listed({listed({Value(((-W8_73316) + 5.0)), Value(3.0)}), listed({Value(((-W8_73316) + 3.0)), Value(14.0)}), listed({Value(((-W8_73316) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W8_73316 - 8.0)), Value(20.0), Value((W8_73316 - 3.0)), Value(14.0)}), listed({Value((W8_73316 - 5.0)), Value(3.0)})}), gl_73318}; invoke(t164777, NM(481), SITE(110171), t164778, uint32_t(2)); }); });
(void)({ const Value t164779 = P14_73313; ({ const Value t164780[] = {({ const Value t164781 = global(NM(154), SITE(110172)); ({ const Value t164782[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w11970, "", 2, {Value(W8_73316)}, 2))}; invoke(t164781, NM(100), SITE(110173), t164782, uint32_t(2)); }); }), w_73317, Value(Jmax(1.4, (1.0 * num(get(P14_73313, NM(235), SITE(110174))))))}; invoke(t164779, NM(246), SITE(110175), t164780, uint32_t(3)); }); });
(void)({ const Value t164783 = P14_73313; ({ const Value t164784[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t164785[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_73315, undefined, t164785, uint32_t(1)); })}; invoke(t164783, NM(82), SITE(110176), t164784, uint32_t(5)); }); });
Value on13_73319 = ({ Value t164787 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t164787, Jmod(std::floor(num(({ double t164786 = (num(get(K_73310, NM(123), SITE(110177))) / 6.0); add(Value(t164786), get(i_73311, NM(106), SITE(110178))); }))), 3.0)); });
(void)({ const Value t164788 = P14_73313; ({ const Value t164789[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t164790 = K_73310; ({ const Value t164791[] = {({ const Value t164792 = K_73310; ({ const Value t164793[] = {({ const Value t164794 = get(K_73310, NM(171), SITE(110179)); ({ const Value t164795[] = {on13_73319}; invoke(t164794, NM(267), SITE(110180), t164795, uint32_t(1)); }); }), on13_73319, get(get(K_73310, NM(171), SITE(110181)), NM(203), SITE(110182))}; invoke(t164792, NM(234), SITE(110183), t164793, uint32_t(3)); }); })}; invoke(t164790, NM(233), SITE(110184), t164791, uint32_t(1)); }); }), Value(false)}; invoke(t164788, NM(82), SITE(110185), t164789, uint32_t(6)); }); });
(void)({ const Value t164796 = P14_73313; ({ const Value t164797[] = {({ Value t164799 = listed({TX(8339), TX(8340), TX(8341)}); element(t164799, Jmod(std::floor(num(({ double t164798 = (num(get(K_73310, NM(123), SITE(110186))) / 6.0); add(Value(t164798), get(i_73311, NM(106), SITE(110187))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t164800 = K_73310; ({ const Value t164801[] = {G.WHITE16_2535, Value(0.95)}; invoke(t164800, NM(233), SITE(110188), t164801, uint32_t(2)); }); })}; invoke(t164796, NM(37), SITE(110189), t164797, uint32_t(5)); }); });
(void)({ const Value t164802[] = {K_73310, P14_73313, i_73311, Value(((-W8_73316) - 8.0)), Value((W8_73316 + 8.0)), mat5_73315}; call(G.quay2_2549, undefined, t164802, uint32_t(6)); });
(void)({ const Value t164803 = P14_73313; ({ const Value t164804[] = {Value(((-W8_73316) - 8.0)), Value(0.0), Value(((W8_73316 * 2.0) + 16.0)), Value(1.0), ({ const Value t164805[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73315, undefined, t164805, uint32_t(1)); })}; invoke(t164803, NM(82), SITE(110190), t164804, uint32_t(5)); }); });
for (Walk t164806(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t164806.next();) { Value x_73324 = t164806.now();
(void)({ double t164809 = (9.0 + (3.0 * num(({ const Value t164807[] = {add(x_73324, Value(90.0))}; call(r_73314, undefined, t164807, uint32_t(1)); })))); double t164810 = double(i32(num(add(get(i_73311, NM(106), SITE(110191)), x_73324))) & i32(1023.0)); f2912(K_73310, P14_73313, x_73324, Value(t164809), Value(t164810), ({ const Value t164808[] = {G.LEAF2_2539}; call(mat5_73315, undefined, t164808, uint32_t(1)); }), TX(2049)); });
}
double n3_73320 = ((less(get(get(K_73310, NM(121), SITE(110192)), NM(122), SITE(110193)), Value(16.0), 1) && less(get(get(K_73310, NM(121), SITE(110194)), NM(122), SITE(110195)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_73325 = 0.0;
for (; (e_73325 < n3_73320); (e_73325 = (e_73325 + 1.0))) {
{
Value X_73326 = ({ Value t164813 = get(i_73311, NM(77), SITE(110196)); add(t164813, Value(((num(({ const Value t164812[] = {Value((20.0 + e_73325))}; call(r_73314, undefined, t164812, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_73327 = (num(get(i_73311, NM(108), SITE(110197))) - 1.0);
(void)({ const Value t164814 = get(K_73310, NM(128), SITE(110198)); invoke(t164814, NM(31), SITE(110199), nullptr, uint32_t(0)); });
(void)({ const Value t164815 = get(K_73310, NM(128), SITE(110200)); ({ const Value t164816[] = {Value(0.0), Value(({ double t164824 = ({ Value t164823 = ({ const Value t164817 = P14_73313; ({ const Value t164818[] = {Value(0.0)}; invoke(t164817, NM(241), SITE(110201), t164818, uint32_t(1)); }); }); (num(t164823) - num(({ const Value t164819 = K_73310; ({ const Value t164820[] = {({ const Value t164821 = get(K_73310, NM(78), SITE(110202)); ({ const Value t164822[] = {X_73326, Value(z_73327)}; invoke(t164821, NM(53), SITE(110203), t164822, uint32_t(2)); }); }), Value(z_73327)}; invoke(t164819, NM(297), SITE(110204), t164820, uint32_t(2)); }); }))); }); (t164824 + Jmod(e_73325, 3.0)); }))}; invoke(t164815, NM(180), SITE(110205), t164816, uint32_t(2)); }); });
(void)({ const Value t164825[] = {K_73310, X_73326, Value(z_73327), ({ Value t164826 = get(i_73311, NM(106), SITE(110206)); add(t164826, Value(e_73325)); }), Value((less(({ const Value t164827[] = {Value((40.0 + e_73325))}; call(r_73314, undefined, t164827, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t164828[] = {({ Value t164830 = get(K_73310, NM(123), SITE(110207)); add(t164830, Value((30.0 * num(({ const Value t164829[] = {Value((60.0 + e_73325))}; call(r_73314, undefined, t164829, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2512, undefined, t164828, uint32_t(3)); }), 0.0)}; call(G.walk_2485, undefined, t164825, uint32_t(6)); });
(void)({ const Value t164831 = get(K_73310, NM(128), SITE(110208)); invoke(t164831, NM(38), SITE(110209), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_73310, NM(171), SITE(110210)), NM(203), SITE(110211)), Value(0.01), 1)) {
(void)({ const Value t164832[] = {K_73310, ({ const Value t164833 = P14_73313; ({ const Value t164834[] = {Value((-11.0))}; invoke(t164833, NM(83), SITE(110212), t164834, uint32_t(1)); }); }), ({ const Value t164835 = P14_73313; ({ const Value t164836[] = {Value(14.0)}; invoke(t164835, NM(241), SITE(110213), t164836, uint32_t(1)); }); }), Value((26.0 * num(get(P14_73313, NM(235), SITE(110214))))), on13_73319, Value((0.35 * num(get(get(K_73310, NM(171), SITE(110215)), NM(203), SITE(110216)))))}; call(G.glow2_2242, undefined, t164832, uint32_t(6)); });
}
return undefined;
}
// function 84574
Value w11979(const Call& c) { (void)c;     Value x_73369 = c[0]; 
return listed({x_73369, Value(3.6)});
}
// function 85263
Value w12042(const Call& c) { (void)c;   const Value K_73842 = c.fn->held_()[0]; const Value i_73843 = c.fn->held_()[1];  Value X_73859 = c[0]; 
return ({ const Value t166603 = get(K_73842, NM(78), SITE(111123)); ({ const Value t166604[] = {X_73859, Value((num(get(i_73843, NM(108), SITE(111124))) - 1.0))}; invoke(t166603, NM(53), SITE(111125), t166604, uint32_t(2)); }); });
}
// crawler 85327
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K_73890 = c[0]; Value i_73891 = c[1]; Value T4_73892 = c[2]; 
const Value t166749 = T4_73892; needObject(t166749); Value mat5_73893 = get(t166749, NM(240), SITE(111187)); Value r_73894 = get(t166749, NM(126), SITE(111188)); Value m3_73895 = get(t166749, NM(235), SITE(111189)); Value u_73896 = element(({ const Value t166750[] = {({ Value t166752 = get(K_73890, NM(123), SITE(111190)); add(t166752, Value((num(({ const Value t166751[] = {Value(1.0)}; call(r_73894, undefined, t166751, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2512, undefined, t166750, uint32_t(3)); }), 0.0); Value P14_73897 = ({ const Value t166753[] = {K_73890, ({ Value t166754 = get(T4_73892, NM(83), SITE(111191)); add(t166754, Value((num(u_73896) * num(m3_73895)))); }), add(get(T4_73892, NM(8), SITE(111192)), Value(1.0)), m3_73895, get(T4_73892, NM(48), SITE(111193))}; call(G.pen5_2241, undefined, t166753, uint32_t(5)); }); Value st4_73898 = ({ const Value t166755[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_73893, undefined, t166755, uint32_t(1)); }); Value or_73899 = ({ const Value t166756[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_73893, undefined, t166756, uint32_t(1)); }); Value w_73900 = ({ const Value t166757[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73893, undefined, t166757, uint32_t(1)); });
for (Walk t166758(listed({Value((-17.0)), Value(9.0)})); t166758.next();) { Value x_73901 = t166758.now();
{
(void)({ const Value t166759 = P14_73897; ({ const Value t166760[] = {x_73901, Value(0.4), Value(9.0), Value(3.0), ({ const Value t166761[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_73893, undefined, t166761, uint32_t(1)); })}; invoke(t166759, NM(82), SITE(111194), t166760, uint32_t(5)); }); });
(void)({ const Value t166762 = P14_73897; ({ const Value t166763[] = {listed({listed({listed({add(x_73901, Value(0.6)), Value(1.9)}), listed({add(x_73901, Value(8.4)), Value(1.9)})})}), ({ const Value t166764[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73893, undefined, t166764, uint32_t(1)); }), Value(1.4)}; invoke(t166762, NM(246), SITE(111195), t166763, uint32_t(3)); }); });
}
}
(void)({ const Value t166765 = P14_73897; ({ const Value t166766[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_73898}; invoke(t166765, NM(82), SITE(111196), t166766, uint32_t(5)); }); });
(void)({ const Value t166767 = P14_73897; ({ const Value t166768[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_73898}; invoke(t166767, NM(82), SITE(111197), t166768, uint32_t(5)); }); });
if (less(m3_73895, Value(0.7), 1)) {
(void)({ const Value t166769 = P14_73897; ({ const Value t166770[] = {({ const Value t166771[] = {P14_73897, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2583, undefined, t166771, uint32_t(6)); }), ({ const Value t166772[] = {K_73890, Value(0.2)}; call(G.dark2_2545, undefined, t166772, uint32_t(2)); }), Value(0.8)}; invoke(t166769, NM(246), SITE(111198), t166770, uint32_t(3)); }); });
}
(void)({ const Value t166773 = P14_73897; ({ const Value t166774[] = {({ Arr* t166775 = array(4); t166775->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t166775->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t166775, ({ const Value t166776 = global(NM(154), SITE(111199)); ({ const Value t166777[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12048, "", 2, {}, 2))}; invoke(t166776, NM(100), SITE(111200), t166777, uint32_t(2)); }); })); spread(t166775, ({ const Value t166778 = global(NM(154), SITE(111201)); ({ const Value t166779[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w12049, "", 2, {}, 2))}; invoke(t166778, NM(100), SITE(111202), t166779, uint32_t(2)); }); })); Value{t166775}; }), st4_73898, Value(Jmax(1.1, (0.9 * num(m3_73895))))}; invoke(t166773, NM(246), SITE(111203), t166774, uint32_t(3)); }); });
(void)({ const Value t166780 = P14_73897; ({ const Value t166781[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_73898, Value(Jmax(1.1, (1.2 * num(m3_73895))))}; invoke(t166780, NM(246), SITE(111204), t166781, uint32_t(3)); }); });
(void)({ const Value t166782 = P14_73897; ({ const Value t166783[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_73899}; invoke(t166782, NM(245), SITE(111205), t166783, uint32_t(2)); }); });
(void)({ const Value t166784 = P14_73897; ({ const Value t166785[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_73900}; invoke(t166784, NM(245), SITE(111206), t166785, uint32_t(2)); }); });
(void)({ const Value t166786 = P14_73897; ({ const Value t166787[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_73900}; invoke(t166786, NM(245), SITE(111207), t166787, uint32_t(2)); }); });
for (Walk t166788(listed({Value((-2.6)), Value(11.9)})); t166788.next();) { Value x_73906 = t166788.now();
{
(void)({ const Value t166789 = P14_73897; ({ const Value t166790[] = {x_73906, Value(15.0), Value(3.9), Value(50.0), w_73900}; invoke(t166789, NM(82), SITE(111208), t166790, uint32_t(5)); }); });
(void)({ const Value t166791 = P14_73897; ({ const Value t166792[] = {listed({listed({x_73906, Value(65.0)}), listed({add(x_73906, Value(1.95)), Value(71.0)}), listed({add(x_73906, Value(3.9)), Value(65.0)})}), w_73900}; invoke(t166791, NM(245), SITE(111209), t166792, uint32_t(2)); }); });
(void)({ const Value t166793 = P14_73897; ({ const Value t166794[] = {x_73906, Value(40.0), Value(3.9), Value(1.4), ({ const Value t166795[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_73893, undefined, t166795, uint32_t(1)); }), Value(false)}; invoke(t166793, NM(82), SITE(111210), t166794, uint32_t(6)); }); });
}
}
(void)({ const Value t166796 = P14_73897; ({ const Value t166797[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t166798[] = {K_73890, Value(0.1)}; call(G.dark2_2545, undefined, t166798, uint32_t(2)); }), Value(false)}; invoke(t166796, NM(245), SITE(111211), t166797, uint32_t(3)); }); });
(void)({ const Value t166799 = P14_73897; ({ const Value t166800[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t166801[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_73893, undefined, t166801, uint32_t(1)); }), Value(false)}; invoke(t166799, NM(245), SITE(111212), t166800, uint32_t(3)); }); });
if (less(get(get(K_73890, NM(171), SITE(111213)), NM(203), SITE(111214)), Value(0.01), 1)) {
{
(void)({ const Value t166802[] = {K_73890, ({ const Value t166803 = P14_73897; ({ const Value t166804[] = {Value(5.0)}; invoke(t166803, NM(83), SITE(111215), t166804, uint32_t(1)); }); }), ({ const Value t166805 = P14_73897; ({ const Value t166806[] = {Value(50.0)}; invoke(t166805, NM(241), SITE(111216), t166806, uint32_t(1)); }); }), Value((56.0 * num(m3_73895))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_73890, NM(171), SITE(111217)), NM(203), SITE(111218)))))}; call(G.glow2_2242, undefined, t166802, uint32_t(6)); });
(void)({ const Value t166807[] = {K_73890, P14_73897, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166807, uint32_t(4)); });
}
}
return undefined;
}
// function 85737
Value w12095(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74194 = c.fn->held_()[0]; const double dir_74196 = num(c.fn->held_()[1]); const Value u_74197 = c.fn->held_()[2]; const Value K_74193 = c.fn->held_()[3]; const Value T4_74195 = c.fn->held_()[4];   
{ double e_74199 = 0.0;
for (; (e_74199 < 5.0); (e_74199 = (e_74199 + 1.0))) {
{
Value X_74200 = ({ Value t167694 = get(q2_74194, NM(77), SITE(111735)); add(t167694, Value((dir_74196 * (num(u_74197) - (e_74199 * 1.5))))); }); const Value t167696 = listOf(({ const Value t167695[] = {K_74193, X_74200, get(q2_74194, NM(108), SITE(111736))}; call(G.foot4_2283, undefined, t167695, uint32_t(3)); })); Value x_74201 = element(t167696, 0.0); Value y_74202 = element(t167696, 1.0); Value m3_74203 = element(t167696, 2.0); Value P14_74204 = ({ const Value t167697[] = {K_74193, x_74201, y_74202, m3_74203, get(T4_74195, NM(239), SITE(111737)), Value(dir_74196)}; call(G.pen5_2241, undefined, t167697, uint32_t(6)); }); Value f3_74205 = get(T4_74195, NM(161), SITE(111738));
(void)({ const Value t167698 = K_74193; ({ const Value t167699[] = {X_74200, get(q2_74194, NM(108), SITE(111739)), ({ Obj* t167700 = object(5); copyInto(t167700, ({ const Value t167701 = K_74193; ({ const Value t167702[] = {({ Value t167703 = get(q2_74194, NM(110), SITE(111740)); add(t167703, Value(e_74199)); })}; invoke(t167701, NM(353), SITE(111741), t167702, uint32_t(1)); }); })); t167700->put(NM(130), TX(8371)); t167700->put(NM(131), TX(431)); t167700->put(NM(114), Value(dir_74196)); t167700->put(NM(111), Value((num(u_74197) * 4.0))); Value{t167700}; })}; invoke(t167698, NM(125), SITE(111742), t167699, uint32_t(3)); }); });
(void)({ const Value t167704 = P14_74204; ({ const Value t167705[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t167706[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_74205, undefined, t167706, uint32_t(1)); })}; invoke(t167704, NM(245), SITE(111743), t167705, uint32_t(2)); }); });
(void)({ const Value t167707 = P14_74204; ({ const Value t167708[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t167709[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_74205, undefined, t167709, uint32_t(1)); }), Value(false)}; invoke(t167707, NM(82), SITE(111744), t167708, uint32_t(6)); }); });
if (truthy(e_74199)) {
(void)({ const Value t167710 = P14_74204; ({ const Value t167711[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t167712[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_74205, undefined, t167712, uint32_t(1)); }), Value(1.4)}; invoke(t167710, NM(246), SITE(111745), t167711, uint32_t(3)); }); });
} else {
{
(void)({ const Value t167713 = P14_74204; ({ const Value t167714[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t167715[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_74205, undefined, t167715, uint32_t(1)); })}; invoke(t167713, NM(82), SITE(111746), t167714, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// raccoons 85807
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value K_74255 = c[0]; Value q2_74256 = c[1]; Value T4_74257 = c[2]; 
Value P14_74258 = ({ const Value t167828[] = {K_74255, T4_74257}; call(G.S0_2585, undefined, t167828, uint32_t(2)); }); Value f3_74259 = get(T4_74257, NM(161), SITE(111811));
(void)({ const Value t167829 = P14_74258; ({ const Value t167830[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t167831[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_74259, undefined, t167831, uint32_t(1)); })}; invoke(t167829, NM(245), SITE(111812), t167830, uint32_t(2)); }); });
(void)({ const Value t167832 = P14_74258; ({ const Value t167833[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t167834[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_74259, undefined, t167834, uint32_t(1)); })}; invoke(t167832, NM(245), SITE(111813), t167833, uint32_t(2)); }); });
{ double e_74260 = 0.0;
for (; (e_74260 < 3.0); (e_74260 = (e_74260 + 1.0))) {
{
Value a2_74261 = ({ Value t167836 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t167836, e_74260); }); double b_74262 = ((e_74260 == 1.0) ? 0.92 : 0.0); double d_74263 = ((e_74260 == 2.0) ? (-1.0) : 1.0); Value g_74264 = ({ const Value t167837[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_74259, undefined, t167837, uint32_t(1)); });
(void)({ const Value t167838 = P14_74258; ({ const Value t167839[] = {listed({listed({Value((num(a2_74261) - (0.3 * d_74263))), Value(b_74262)}), listed({Value((num(a2_74261) - (0.36 * d_74263))), Value((b_74262 + 0.36)), a2_74261, Value((b_74262 + 0.34))}), listed({add(a2_74261, Value((0.3 * d_74263))), Value((b_74262 + 0.3)), add(a2_74261, Value((0.28 * d_74263))), Value(b_74262)})}), g_74264}; invoke(t167838, NM(481), SITE(111814), t167839, uint32_t(2)); }); });
double h4_74265 = ((b_74262 + 0.34) + (0.03 * std::sin(({ double t167840 = (num(get(K_74255, NM(123), SITE(111815))) * 2.0); (t167840 + e_74260); })))); double W8_74266 = Jmax(1.6, (0.12 * num(get(T4_74257, NM(235), SITE(111816)))));
(void)({ const Value t167841 = P14_74258; ({ const Value t167842[] = {listed({listed({add(a2_74261, Value((0.2 * d_74263))), Value((h4_74265 + 0.06))}), listed({add(a2_74261, Value((0.22 * d_74263))), Value((h4_74265 + 0.2))}), listed({add(a2_74261, Value((0.3 * d_74263))), Value((h4_74265 + 0.1))})}), g_74264}; invoke(t167841, NM(245), SITE(111817), t167842, uint32_t(2)); }); });
(void)({ const Value t167843 = P14_74258; ({ const Value t167844[] = {listed({listed({add(a2_74261, Value((0.32 * d_74263))), Value((h4_74265 + 0.1))}), listed({add(a2_74261, Value((0.38 * d_74263))), Value((h4_74265 + 0.19))}), listed({add(a2_74261, Value((0.4 * d_74263))), Value((h4_74265 + 0.06))})}), g_74264}; invoke(t167843, NM(245), SITE(111818), t167844, uint32_t(2)); }); });
(void)({ const Value t167845 = P14_74258; ({ const Value t167846[] = {listed({listed({add(a2_74261, Value((0.18 * d_74263))), Value((h4_74265 + 0.02))}), listed({add(a2_74261, Value((0.28 * d_74263))), Value((h4_74265 + 0.12))}), listed({add(a2_74261, Value((0.4 * d_74263))), Value((h4_74265 + 0.08))}), listed({add(a2_74261, Value((0.52 * d_74263))), Value((h4_74265 - 0.06))}), listed({add(a2_74261, Value((0.34 * d_74263))), Value((h4_74265 - 0.11))}), listed({add(a2_74261, Value((0.2 * d_74263))), Value((h4_74265 - 0.08))})}), g_74264}; invoke(t167845, NM(245), SITE(111819), t167846, uint32_t(2)); }); });
(void)({ const Value t167847 = P14_74258; ({ const Value t167848[] = {listed({listed({add(a2_74261, Value((0.26 * d_74263))), Value((h4_74265 + 0.05))}), listed({add(a2_74261, Value((0.42 * d_74263))), Value((h4_74265 + 0.04))}), listed({add(a2_74261, Value((0.44 * d_74263))), Value((h4_74265 - 0.02))}), listed({add(a2_74261, Value((0.28 * d_74263))), Value((h4_74265 - 0.02))})}), ({ const Value t167849[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_74259, undefined, t167849, uint32_t(1)); }), Value(false)}; invoke(t167847, NM(245), SITE(111820), t167848, uint32_t(3)); }); });
(void)({ const Value t167850 = P14_74258; ({ const Value t167851[] = {listed({listed({listed({Value((num(a2_74261) - (0.3 * d_74263))), Value((b_74262 + 0.1))}), listed({Value((num(a2_74261) - (0.68 * d_74263))), Value((b_74262 + 0.16))})})}), g_74264, Value(W8_74266)}; invoke(t167850, NM(246), SITE(111821), t167851, uint32_t(3)); }); });
(void)({ const Value t167852 = P14_74258; ({ const Value t167853[] = {({ const Value t167854 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t167855[] = {Value(function(w12105, "", 1, {a2_74261, Value(d_74263), Value(b_74262)}, 2))}; invoke(t167854, NM(16), SITE(111822), t167855, uint32_t(1)); }); }), ({ const Value t167856[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_74259, undefined, t167856, uint32_t(1)); }), Value(W8_74266)}; invoke(t167852, NM(246), SITE(111823), t167853, uint32_t(3)); }); });
if (less(get(K_74255, NM(1314), SITE(111824)), Value(0.3), 1)) {
{
(void)({ Value t167860 = get(K_74255, NM(128), SITE(111826)); ({ const Value t167859 = ({ const Value t167857 = K_74255; ({ const Value t167858[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t167857, NM(233), SITE(111825), t167858, uint32_t(2)); }); }); set(t167860, NM(25), t167859, SITE(111827)); t167859; }); });
(void)({ const Value t167861 = get(K_74255, NM(128), SITE(111828)); ({ const Value t167862[] = {({ const Value t167863 = P14_74258; ({ const Value t167864[] = {add(a2_74261, Value((0.32 * d_74263)))}; invoke(t167863, NM(83), SITE(111829), t167864, uint32_t(1)); }); }), ({ const Value t167865 = P14_74258; ({ const Value t167866[] = {Value((b_74262 + 0.37))}; invoke(t167865, NM(241), SITE(111830), t167866, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t167861, NM(44), SITE(111831), t167862, uint32_t(4)); }); });
}
}
}
} }
{ double e_74268 = 0.0;
for (; (e_74268 < 4.0); (e_74268 = (e_74268 + 1.0))) {
(void)({ const Value t167868 = P14_74258; ({ const Value t167869[] = {Value(((-1.8) + (e_74268 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t167870[] = {({ Value t167871 = G.LOUD_2577; element(t167871, e_74268); })}; call(f3_74259, undefined, t167870, uint32_t(1)); }), Value(false)}; invoke(t167868, NM(82), SITE(111832), t167869, uint32_t(6)); }); });
} }
return undefined;
}
// city 85937
Value w12110(const Call& c) { Globals& G = *now_; (void)c;     Value X_74292 = c[0]; Value z_74293 = c[1]; Value base10_74294 = c[2]; Value k_74295 = c[3]; Value sd_74296 = c[4]; 
Value shore5_74297 = add(({ const Value t167950[] = {sd_74296, X_74292}; call(G.SHORE_2246, undefined, t167950, uint32_t(2)); }), Value(10.0)); Value n3_74298 = ({ const Value t167951[] = {sd_74296, k_74295, Value((num(X_74292) / 60.0))}; call(G.noise_227, undefined, t167951, uint32_t(3)); });
if (less(z_74293, shore5_74297, 0)) {
return ({ Value t167956 = ({ const Value t167952[] = {Value((num(base10_74294) - 0.06)), ({ const Value t167953[] = {Value(Jmax(2.0, (num(base10_74294) - 2.6))), Value(0.9), ({ const Value t167954[] = {z_74293, Value(80.0), shore5_74297}; call(G.ease_225, undefined, t167954, uint32_t(3)); })}; call(G.mix3_223, undefined, t167953, uint32_t(3)); }), ({ const Value t167955[] = {z_74293, Value(66.0), Value(76.0)}; call(G.ease_225, undefined, t167955, uint32_t(3)); })}; call(G.mix3_223, undefined, t167952, uint32_t(3)); }); add(t167956, Value((less(z_74293, Value(76.0), 1) ? (0.2 * num(n3_74298)) : 0.0))); });
}
return Value((-8.0));
}
// keys2 86227
Value w12150(const Call& c) { Globals& G = *now_; (void)c;     Value X_74431 = c[0]; Value z_74432 = c[1]; Value base10_74433 = c[2]; Value k_74434 = c[3]; Value sd_74435 = c[4]; Value w_74436 = c[5]; Value land_74437 = c[6]; 
Value d_74438 = ({ const Value t168259 = land_74437; ({ const Value t168260[] = {X_74431, z_74432}; invoke(t168259, NM(306), SITE(112060), t168260, uint32_t(2)); }); }); Value n3_74439 = ({ const Value t168261[] = {sd_74435, k_74434, X_74431, Value(((num(z_74432) * 0.42) + 230.0)), Value(((num(z_74432) * 0.15) + 70.0)), Value(((num(z_74432) * 0.05) + 22.0))}; call(G.N32_2623, undefined, t168261, uint32_t(6)); });
(void)({ const Value t168262 = land_74437; ({ const Value t168263[] = {X_74431, Value(1000000000.0), Value(0.0)}; invoke(t168262, NM(342), SITE(112061), t168263, uint32_t(3)); }); });
Value end_74440 = ({ const Value t168264[] = {land_74437, X_74431, Value((50.0 + (60.0 * num(({ const Value t168265[] = {({ const Value t168266[] = {sd_74435, Value(1620.0), Value((num(X_74431) / 620.0))}; call(G.noise_227, undefined, t168266, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_225, undefined, t168265, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2556, undefined, t168264, uint32_t(4)); });
if (less(z_74432, end_74440, 0)) {
{
Value h4_74441 = ({ Value t168269 = ({ const Value t168267[] = {Value((num(base10_74433) - 0.5)), Value(Jmax(1.1, (num(base10_74433) - 3.4))), ({ const Value t168268[] = {z_74432, Value(40.0), Value(58.0)}; call(G.ease_225, undefined, t168268, uint32_t(3)); })}; call(G.mix3_223, undefined, t168267, uint32_t(3)); }); add(t168269, Value((0.15 * num(n3_74439)))); });
return (less(d_74438, Value(0.0), 1) ? Value(Jmin(num(h4_74441), (num(base10_74433) - num(d_74438)))) : h4_74441);
}
}
return Value(((less(z_74432, Value(200.0), 1) && less(({ const Value t168270[] = {sd_74435, k_74434, X_74431, z_74432, Value(0.34)}; call(G.key_2624, undefined, t168270, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// sport 88279
Value w12331(const Call& c) { (void)c;     Value r_75166 = c[0]; 
return Value((8.0 + (2.4 * num(r_75166))));
}
// chess 88537
Value w12368(const Call& c) { (void)c;     Value E2_75313 = c[0]; 
(void)({ const Value t169914 = E2_75313; ({ const Value t169915[] = {TX(8486), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t169914, NM(448), SITE(112963), t169915, uint32_t(5)); }); });
if (less(get(E2_75313, NM(923), SITE(112964)), Value(0.2), 1)) {
{
(void)({ const Value t169916 = E2_75313; ({ const Value t169917[] = {Value(1.0), Value((-0.95)), made(SHAPE(1845), {TX(866), Value(1.0), TX(8487), Value(0.0), Value(0.0)})}; invoke(t169916, NM(909), SITE(112965), t169917, uint32_t(3)); }); });
(void)({ const Value t169918 = E2_75313; ({ const Value t169919[] = {Value(2.0), Value(0.95), made(SHAPE(1846), {(truthy(double(i32(num(get(E2_75313, NM(110), SITE(112966)))) & i32(1.0))) ? TX(1010) : TX(866)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t169918, NM(909), SITE(112967), t169919, uint32_t(3)); }); });
if (less(({ const Value t169920 = E2_75313; ({ const Value t169921[] = {Value(3.0)}; invoke(t169920, NM(126), SITE(112968), t169921, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169922 = E2_75313; ({ const Value t169923[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(941), Value((-1.0))})}; invoke(t169922, NM(909), SITE(112969), t169923, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 92319
Value w12568(const Call& c) { (void)c;     Value v_76124 = c[0]; 
return Value(Jmin(255.0, (num(v_76124) * 1.25)));
}
// flat6 93696
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value X_76736 = c[0]; Value z_76737 = c[1]; Value base10_76738 = c[2]; Value k_76739 = c[3]; Value sd_76740 = c[4]; 
Value n3_76741 = ({ const Value t173533[] = {sd_76740, k_76739, X_76736, Value(((num(z_76737) * 0.42) + 230.0)), Value(((num(z_76737) * 0.15) + 70.0)), Value(((num(z_76737) * 0.05) + 22.0))}; call(G.N33_2929, undefined, t173533, uint32_t(6)); });
return Value(({ double t173540 = ({ double t173536 = ({ double t173535 = (num(base10_76738) - 0.3); (t173535 - (2.5 * num(({ const Value t173534[] = {z_76737, Value(70.0), Value(200.0)}; call(G.ease_225, undefined, t173534, uint32_t(3)); })))); }); (t173536 + ((Jmin(num(z_76737), 1600.0) * 0.006) * num(n3_76741))); }); (t173540 + (less(z_76737, Value(3000.0), 1) ? ({ double t173539 = (num(z_76737) * 0.05); (t173539 * num(({ const Value t173537[] = {({ const Value t173538[] = {n3_76741, Value((-0.3)), Value(0.7)}; call(G.ease_225, undefined, t173538, uint32_t(3)); })}; call(G.S12_2930, undefined, t173537, uint32_t(1)); }))); }) : 0.0)); }));
}
// function 94066
Value w12719(const Call& c) { (void)c;     Value s2_76877 = c[0]; Value q3_76878 = c[1]; 
return add(s2_76877, Value((less(({ const Value t173753 = q3_76878; ({ const Value t173754[] = {Value(0.0)}; invoke(t173753, NM(150), SITE(115279), t173754, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// function 95694
Value w12818(const Call& c) { (void)c;   const Value i_77432 = c.fn->held_()[0];  Value q2_77433 = c[0]; 
return Value((equal(get(q2_77433, NM(56), SITE(115667)), TX(196)) && (std::fabs(({ Value t174646 = get(q2_77433, NM(77), SITE(115668)); (num(t174646) - (num(i_77432) * 9.0)); })) < 7.0)));
}
// mikoshi 98536
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value K_78662 = c[0]; Value q2_78663 = c[1]; Value T4_78664 = c[2]; 
double dir_78665 = (less(({ const Value t177986 = T4_78664; ({ const Value t177987[] = {Value(1.0)}; invoke(t177986, NM(126), SITE(117425), t177987, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177991 = listOf(({ const Value t177988[] = {get(K_78662, NM(123), SITE(117426)), Value(0.55), Value(60.0), Value((num(({ const Value t177989 = T4_78664; ({ const Value t177990[] = {Value(2.0)}; invoke(t177989, NM(126), SITE(117427), t177990, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3016, undefined, t177988, uint32_t(5)); })); Value u_78666 = element(t177991, 0.0); Value a2_78667 = element(t177991, 1.0); Value g_78668 = get(get(K_78662, NM(128), SITE(117428)), NM(45), SITE(117429)); double bob_78669 = (0.07 * std::sin((num(get(K_78662, NM(123), SITE(117430))) * 6.2))); Value X_78670 = ({ Value t177992 = get(q2_78663, NM(77), SITE(117431)); add(t177992, Value((dir_78665 * num(u_78666)))); }); Value x_78671 = ({ const Value t177993 = K_78662; ({ const Value t177994[] = {X_78670, get(q2_78663, NM(108), SITE(117432))}; invoke(t177993, NM(296), SITE(117433), t177994, uint32_t(2)); }); }); Value y_78672 = ({ const Value t177995 = K_78662; ({ const Value t177996[] = {({ const Value t177997 = get(K_78662, NM(119), SITE(117434)); ({ const Value t177998[] = {X_78670}; invoke(t177997, NM(40), SITE(117435), t177998, uint32_t(1)); }); }), get(q2_78663, NM(108), SITE(117436))}; invoke(t177995, NM(297), SITE(117437), t177996, uint32_t(2)); }); }); Value P14_78673 = ({ const Value t177999[] = {K_78662, x_78671, Value((num(y_78672) - (bob_78669 * num(get(T4_78664, NM(235), SITE(117438)))))), get(T4_78664, NM(235), SITE(117439)), get(T4_78664, NM(239), SITE(117440)), Value(dir_78665)}; call(G.pen6_2956, undefined, t177999, uint32_t(6)); }); Value f3_78674 = ({ const Value t178000[] = {K_78662}; call(G.near6_2238, undefined, t178000, uint32_t(1)); }); Value gold_78675 = ({ const Value t178001[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_78674, undefined, t178001, uint32_t(1)); });
if (less(a2_78667, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t178003 = get(K_78662, NM(128), SITE(117441)); ({ const double t178002 = (num(g_78668) * num(a2_78667)); set(t178003, NM(45), Value(t178002), SITE(117442)); t178002; }); });
(void)({ const double t178004 = 0.9; set(get(K_78662, NM(128), SITE(117443)), NM(162), Value(t178004), SITE(117444)); t178004; });
Value coat3_78676 = ({ Value t178006 = listed({listed({TX(8642), TX(339)}), listed({TX(8643), TX(339)}), listed({TX(8644), TX(339)})}); element(t178006, ({ const Value t178005[] = {get(q2_78663, NM(110), SITE(117445)), Value(3.0)}; call(G.mod2_3019, undefined, t178005, uint32_t(2)); })); });
{ double j_78677 = 0.0;
for (; (j_78677 < 12.0); (j_78677 = (j_78677 + 1.0))) {
{
double e_78678 = ((-3.6) + (j_78677 * 0.62));
(void)({ const Value t178008 = K_78662; ({ const Value t178009[] = {add(X_78670, Value(e_78678)), add(get(q2_78663, NM(108), SITE(117446)), Value(0.5)), ({ Obj* t178010 = object(6); copyInto(t178010, ({ const Value t178011 = K_78662; ({ const Value t178012[] = {({ Value t178013 = get(q2_78663, NM(110), SITE(117447)); add(t178013, Value(j_78677)); })}; invoke(t178011, NM(353), SITE(117448), t178012, uint32_t(1)); }); })); t178010->put(NM(130), element(coat3_78676, 0.0)); t178010->put(NM(131), element(coat3_78676, 1.0)); t178010->put(NM(114), Value(dir_78665)); t178010->put(NM(111), Value(({ double t178014 = (num(get(K_78662, NM(123), SITE(117449))) * 3.1); (t178014 + (j_78677 * 0.9)); }))); t178010->put(NM(132), TX(80)); Value{t178010}; })}; invoke(t178008, NM(125), SITE(117450), t178009, uint32_t(3)); }); });
}
} }
(void)({ const Value t178015 = P14_78673; ({ const Value t178016[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t178017[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78674, undefined, t178017, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_78673, NM(235), SITE(117451))))))}; invoke(t178015, NM(246), SITE(117452), t178016, uint32_t(3)); }); });
(void)({ const Value t178018 = P14_78673; ({ const Value t178019[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t178020[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78674, undefined, t178020, uint32_t(1)); })}; invoke(t178018, NM(82), SITE(117453), t178019, uint32_t(5)); }); });
(void)({ const Value t178021 = P14_78673; ({ const Value t178022[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_78675}; invoke(t178021, NM(82), SITE(117454), t178022, uint32_t(5)); }); });
(void)({ const Value t178023 = P14_78673; ({ const Value t178024[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t178025[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78674, undefined, t178025, uint32_t(1)); }), Value(1.2)}; invoke(t178023, NM(246), SITE(117455), t178024, uint32_t(3)); }); });
(void)({ const Value t178026 = P14_78673; ({ const Value t178027[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t178028[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_78674, undefined, t178028, uint32_t(1)); })}; invoke(t178026, NM(481), SITE(117456), t178027, uint32_t(2)); }); });
(void)({ const Value t178029 = P14_78673; ({ const Value t178030[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_78675}; invoke(t178029, NM(481), SITE(117457), t178030, uint32_t(2)); }); });
(void)({ const Value t178031 = P14_78673; ({ const Value t178032[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t178033[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_78674, undefined, t178033, uint32_t(1)); }), Value(1.4)}; invoke(t178031, NM(246), SITE(117458), t178032, uint32_t(3)); }); });
{ double j_78679 = 0.0;
for (; (j_78679 < 12.0); (j_78679 = (j_78679 + 1.0))) {
{
double e_78680 = ((-3.4) + (j_78679 * 0.62));
(void)({ const Value t178035 = K_78662; ({ const Value t178036[] = {add(X_78670, Value(e_78680)), Value((num(get(q2_78663, NM(108), SITE(117459))) - 0.3)), ({ Obj* t178037 = object(6); copyInto(t178037, ({ const Value t178038 = K_78662; ({ const Value t178039[] = {({ Value t178040 = add(get(q2_78663, NM(110), SITE(117460)), Value(30.0)); add(t178040, Value(j_78679)); })}; invoke(t178038, NM(353), SITE(117461), t178039, uint32_t(1)); }); })); t178037->put(NM(130), element(coat3_78676, 0.0)); t178037->put(NM(131), element(coat3_78676, 1.0)); t178037->put(NM(114), Value(dir_78665)); t178037->put(NM(111), Value(({ double t178041 = (num(get(K_78662, NM(123), SITE(117462))) * 3.1); (t178041 + (j_78679 * 1.1)); }))); t178037->put(NM(132), TX(80)); Value{t178037}; })}; invoke(t178035, NM(125), SITE(117463), t178036, uint32_t(3)); }); });
}
} }
(void)({ const Value t178042 = K_78662; ({ const Value t178043[] = {add(X_78670, Value((dir_78665 * 5.0))), get(q2_78663, NM(108), SITE(117464)), ({ Obj* t178044 = object(6); copyInto(t178044, ({ const Value t178045 = K_78662; ({ const Value t178046[] = {add(get(q2_78663, NM(110), SITE(117465)), Value(60.0))}; invoke(t178045, NM(353), SITE(117466), t178046, uint32_t(1)); }); })); t178044->put(NM(130), element(coat3_78676, 0.0)); t178044->put(NM(131), element(coat3_78676, 1.0)); t178044->put(NM(114), Value((-dir_78665))); t178044->put(NM(113), TX(959)); t178044->put(NM(123), Value((num(get(K_78662, NM(123), SITE(117467))) * 0.7))); Value{t178044}; })}; invoke(t178042, NM(125), SITE(117468), t178043, uint32_t(3)); }); });
for (Walk t178047(listed({Value((-3.9)), Value(3.9)})); t178047.next();) { Value a3_78681 = t178047.now();
{
(void)({ const Value t178048 = P14_78673; ({ const Value t178049[] = {listed({listed({listed({a3_78681, Value(1.5)}), listed({a3_78681, Value(2.7)})})}), ({ const Value t178050[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78674, undefined, t178050, uint32_t(1)); }), Value(1.2)}; invoke(t178048, NM(246), SITE(117469), t178049, uint32_t(3)); }); });
(void)({ const Value t178051[] = {K_78662, P14_78673, a3_78681, Value(2.0), Value(0.42), Value(0.66), TX(2248)}; call(G.chochin_2978, undefined, t178051, uint32_t(7)); });
}
}
if (less(({ const Value t178052[] = {K_78662}; call(G.eve3_2965, undefined, t178052, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t178053[] = {K_78662, ({ const Value t178054 = P14_78673; ({ const Value t178055[] = {Value(0.0)}; invoke(t178054, NM(83), SITE(117470), t178055, uint32_t(1)); }); }), ({ const Value t178056 = P14_78673; ({ const Value t178057[] = {Value(1.9)}; invoke(t178056, NM(241), SITE(117471), t178057, uint32_t(1)); }); }), Value((6.0 * num(get(P14_78673, NM(235), SITE(117472))))), G.WARM22_2946, Value((0.7 * num(({ const Value t178058[] = {K_78662}; call(G.eve3_2965, undefined, t178058, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t178053, uint32_t(6)); });
}
(void)({ const Value t178059[] = {K_78662, P14_78673, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2248)}; call(G.chochin_2978, undefined, t178059, uint32_t(7)); });
(void)({ const Value t178060 = P14_78673; ({ const Value t178061[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t178062[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78674, undefined, t178062, uint32_t(1)); }), Value(1.2)}; invoke(t178060, NM(246), SITE(117473), t178061, uint32_t(3)); }); });
(void)({ const Value t178063 = g_78668; set(get(K_78662, NM(128), SITE(117474)), NM(45), t178063, SITE(117475)); t178063; });
return undefined;
}
// yatai 98759
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value K_78834 = c[0]; Value q2_78835 = c[1]; Value T4_78836 = c[2]; 
Value P14_78837 = ({ const Value t178527[] = {K_78834, T4_78836}; call(G.at7_3111, undefined, t178527, uint32_t(2)); }); Value f3_78838 = ({ const Value t178528[] = {K_78834}; call(G.near6_2238, undefined, t178528, uint32_t(1)); }); Value red_78839 = ({ Value t178530 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t178530, ({ const Value t178529[] = {get(q2_78835, NM(110), SITE(117740)), Value(3.0)}; call(G.mod2_3019, undefined, t178529, uint32_t(2)); })); }); const Value t178533 = listOf(({ Value t178532 = listed({listed({TX(2217), Value(1.0)}), listed({TX(8667), Value(0.0)}), listed({TX(2219), Value(1.0)}), listed({TX(8668), Value(0.0)})}); element(t178532, ({ const Value t178531[] = {get(q2_78835, NM(110), SITE(117741)), Value(4.0)}; call(G.mod2_3019, undefined, t178531, uint32_t(2)); })); })); Value name_78840 = element(t178533, 0.0); Value big3_78841 = element(t178533, 1.0);
(void)({ const Value t178534 = T4_78836; ({ const Value t178535[] = {get(T4_78836, NM(7), SITE(117742)), get(T4_78836, NM(8), SITE(117743)), Value(2.4)}; invoke(t178534, NM(315), SITE(117744), t178535, uint32_t(3)); }); });
(void)({ const Value t178536 = P14_78837; ({ const Value t178537[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t178538[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_78838, undefined, t178538, uint32_t(1)); }), Value(1.6)}; invoke(t178536, NM(246), SITE(117745), t178537, uint32_t(3)); }); });
(void)({ const Value t178539 = P14_78837; ({ const Value t178540[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t178541[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_78838, undefined, t178541, uint32_t(1)); })}; invoke(t178539, NM(82), SITE(117746), t178540, uint32_t(5)); }); });
(void)({ const Value t178542 = P14_78837; ({ const Value t178543[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t178544[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_78838, undefined, t178544, uint32_t(1)); })}; invoke(t178542, NM(245), SITE(117747), t178543, uint32_t(2)); }); });
(void)({ const Value t178545[] = {K_78834, P14_78837, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_78839, name_78840}; call(G.noren_2979, undefined, t178545, uint32_t(8)); });
for (Walk t178546(listed({Value((-2.5)), Value(2.5)})); t178546.next();) { Value a2_78842 = t178546.now();
(void)({ const Value t178547[] = {K_78834, P14_78837, a2_78842, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_2978, undefined, t178547, uint32_t(7)); });
}
if (less(({ const Value t178548[] = {K_78834}; call(G.eve3_2965, undefined, t178548, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t178549[] = {K_78834, ({ const Value t178550 = P14_78837; ({ const Value t178551[] = {Value(0.0)}; invoke(t178550, NM(83), SITE(117748), t178551, uint32_t(1)); }); }), ({ const Value t178552 = P14_78837; ({ const Value t178553[] = {Value(1.5)}; invoke(t178552, NM(241), SITE(117749), t178553, uint32_t(1)); }); }), Value((3.6 * num(get(P14_78837, NM(235), SITE(117750))))), G.WARM22_2946, Value((0.75 * num(({ const Value t178554[] = {K_78834}; call(G.eve3_2965, undefined, t178554, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t178549, uint32_t(6)); });
}
(void)({ const Value t178555[] = {K_78834, P14_78837, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_78835, NM(110), SITE(117751))}; call(G.steam_3014, undefined, t178555, uint32_t(8)); });
(void)({ const Value t178556 = K_78834; ({ const Value t178557[] = {add(get(q2_78835, NM(77), SITE(117752)), Value(0.4)), add(get(q2_78835, NM(108), SITE(117753)), Value(0.5)), ({ Obj* t178558 = object(6); copyInto(t178558, ({ const Value t178559 = K_78834; ({ const Value t178560[] = {get(q2_78835, NM(110), SITE(117754))}; invoke(t178559, NM(353), SITE(117755), t178560, uint32_t(1)); }); })); t178558->put(NM(130), TX(7372)); t178558->put(NM(143), Value(1.0)); t178558->put(NM(144), TX(2097)); t178558->put(NM(113), TX(625)); t178558->put(NM(123), get(K_78834, NM(123), SITE(117756))); Value{t178558}; })}; invoke(t178556, NM(125), SITE(117757), t178557, uint32_t(3)); }); });
{ double e_78843 = 0.0;
for (; (e_78843 < 3.0); (e_78843 = (e_78843 + 1.0))) {
(void)({ const Value t178562 = K_78834; ({ const Value t178563[] = {Value(({ double t178564 = (num(get(q2_78835, NM(77), SITE(117758))) - 1.4); (t178564 + (e_78843 * 1.2)); })), Value((num(get(q2_78835, NM(108), SITE(117759))) - 0.35)), ({ Obj* t178565 = object(4); copyInto(t178565, ({ const Value t178566 = K_78834; ({ const Value t178567[] = {({ Value t178568 = add(get(q2_78835, NM(110), SITE(117760)), Value(3.0)); add(t178568, Value(e_78843)); })}; invoke(t178566, NM(353), SITE(117761), t178567, uint32_t(1)); }); })); t178565->put(NM(113), (truthy(big3_78841) ? TX(866) : TX(61))); t178565->put(NM(538), (truthy(big3_78841) ? TX(1044) : ({ 0.0; undefined; }))); t178565->put(NM(114), Value((truthy(double(i32(e_78843) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t178565}; })}; invoke(t178562, NM(125), SITE(117762), t178563, uint32_t(3)); }); });
} }
return undefined;
}
// truckshow 98817
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value K_78870 = c[0]; Value q2_78871 = c[1]; Value T4_78872 = c[2]; 
Value H6_78873 = get(get(K_78870, NM(119), SITE(117826)), NM(40), SITE(117827)); Value P14_78874 = get(get(get(get(K_78870, NM(119), SITE(117828)), NM(78), SITE(117829)), NM(586), SITE(117830)), NM(267), SITE(117831));
{ double e_78875 = 0.0;
for (; (e_78875 < 1.0); (e_78875 = (e_78875 + 1.0))) {
(void)({ const Value t178668 = K_78870; ({ const Value t178669[] = {made(SHAPE(477), {TX(8673), add(Value(40.0), ({ const Value t178670[] = {get(q2_78871, NM(110), SITE(117832)), Value(60.0)}; call(G.mod2_3019, undefined, t178670, uint32_t(2)); })), ({ Value t178671 = get(q2_78871, NM(77), SITE(117833)); add(t178671, Value((e_78875 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_78874, ({ const Value t178672[] = {get(q2_78871, NM(110), SITE(117834)), lengthOf(P14_78874, SITE(117835))}; call(G.mod2_3019, undefined, t178672, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_78871, NM(108), SITE(117836)), H6_78873}; invoke(t178668, NM(1476), SITE(117837), t178669, uint32_t(3)); }); });
} }
return undefined;
}
// couple 98875
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value K_78911 = c[0]; Value q2_78912 = c[1]; Value T4_78913 = c[2]; 
Value P14_78914 = ({ const Value t178799[] = {K_78911, T4_78913}; call(G.at7_3111, undefined, t178799, uint32_t(2)); });
(void)({ const Value t178800 = P14_78914; ({ const Value t178801[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t178803 = ({ const Value t178802[] = {K_78911}; call(G.near6_2238, undefined, t178802, uint32_t(1)); }); ({ const Value t178804[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t178803, undefined, t178804, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_78914, NM(235), SITE(117932))))))}; invoke(t178800, NM(246), SITE(117933), t178801, uint32_t(3)); }); });
(void)({ const Value t178805 = K_78911; ({ const Value t178806[] = {Value((num(get(q2_78912, NM(77), SITE(117934))) - 0.3)), get(q2_78912, NM(108), SITE(117935)), ({ Obj* t178807 = object(3); copyInto(t178807, ({ const Value t178808 = K_78911; ({ const Value t178809[] = {get(q2_78912, NM(110), SITE(117936))}; invoke(t178808, NM(353), SITE(117937), t178809, uint32_t(1)); }); })); t178807->put(NM(113), TX(866)); t178807->put(NM(114), Value(1.0)); Value{t178807}; })}; invoke(t178805, NM(125), SITE(117938), t178806, uint32_t(3)); }); });
(void)({ const Value t178810 = K_78911; ({ const Value t178811[] = {add(get(q2_78912, NM(77), SITE(117939)), Value(0.35)), get(q2_78912, NM(108), SITE(117940)), ({ Obj* t178812 = object(3); copyInto(t178812, ({ const Value t178813 = K_78911; ({ const Value t178814[] = {add(get(q2_78912, NM(110), SITE(117941)), Value(47.0))}; invoke(t178813, NM(353), SITE(117942), t178814, uint32_t(1)); }); })); t178812->put(NM(113), TX(866)); t178812->put(NM(114), Value((-1.0))); Value{t178812}; })}; invoke(t178810, NM(125), SITE(117943), t178811, uint32_t(3)); }); });
return undefined;
}
// fireworks 98891
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value K_78921 = c[0]; Value q2_78922 = c[1]; Value T4_78923 = c[2]; 
const Value t178840 = K_78921; needObject(t178840); Value c2_78924 = get(t178840, NM(128), SITE(117954)); Value L3_78925 = get(t178840, NM(171), SITE(117955)); Value C5_78926 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t178841[] = {K_78921}; call(G.eve3_2965, undefined, t178841, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t178842 = c2_78924; invoke(t178842, NM(31), SITE(117956), nullptr, uint32_t(0)); });
(void)({ const Value t178843 = TX(296); set(c2_78924, NM(220), t178843, SITE(117957)); t178843; });
{ Box* j_78927 = box(Value(0.0));
for (bool t178844 = false;; t178844 = true) { if (t178844) { j_78927 = box(j_78927->v); (j_78927->v = Value((num(j_78927->v) + 1.0)));
 } if (!less(j_78927->v, Value(4.0), 0)) break;
{
Value p_78928 = ({ double t178848 = ({ Value t178846 = get(K_78921, NM(123), SITE(117958)); (num(t178846) / (3.4 + (0.7 * num(({ const Value t178845[] = {get(q2_78922, NM(110), SITE(117959)), j_78927->v}; call(G.hash_226, undefined, t178845, uint32_t(2)); }))))); }); add(Value(t178848), ({ const Value t178847[] = {get(q2_78922, NM(110), SITE(117960)), j_78927->v, Value(1.0)}; call(G.hash_226, undefined, t178847, uint32_t(3)); })); }); double k_78929 = std::floor(num(p_78928)); double u_78930 = (num(p_78928) - k_78929); Value X_78932 = ({ Value t178850 = get(T4_78923, NM(7), SITE(117961)); add(t178850, Value(({ double t178849 = ((num(f13035(1.0, q2_78922, j_78927, k_78929)) - 0.5) * 210.0); (t178849 * num(get(T4_78923, NM(235), SITE(117962)))); }))); }); double H6_78933 = ({ double t178851 = (90.0 + (130.0 * num(f13035(2.0, q2_78922, j_78927, k_78929)))); (t178851 * num(get(T4_78923, NM(235), SITE(117963)))); });
if (less(f13035(9.0, q2_78922, j_78927, k_78929), Value(0.2), 0)) {
continue;
}
if ((u_78930 < 0.25)) {
{
double e2_78943 = (u_78930 / 0.25);
(void)({ const Value t178855 = ({ const Value t178852 = K_78921; ({ const Value t178853[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t178854[] = {K_78921}; call(G.eve3_2965, undefined, t178854, uint32_t(1)); }))))}; invoke(t178852, NM(233), SITE(117964), t178853, uint32_t(2)); }); }); set(c2_78924, NM(25), t178855, SITE(117965)); t178855; });
(void)({ const Value t178856 = c2_78924; ({ const Value t178857[] = {Value((num(X_78932) - 0.7)), Value((num(get(T4_78923, NM(8), SITE(117966))) - (H6_78933 * (1.0 - Jpow((1.0 - e2_78943), 2.0))))), Value(1.4), Value(5.0)}; invoke(t178856, NM(44), SITE(117967), t178857, uint32_t(4)); }); });
continue;
}
}
double e_78934 = ((u_78930 - 0.25) / 0.75); double R3_78935 = (({ double t178858 = (34.0 + (40.0 * num(f13035(3.0, q2_78922, j_78927, k_78929)))); (t178858 * num(get(T4_78923, NM(235), SITE(117968)))); }) * (1.0 - Jpow((1.0 - e_78934), 3.0))); double a2_78936 = (Jpow((1.0 - e_78934), 1.2) * num(({ const Value t178859[] = {K_78921}; call(G.eve3_2965, undefined, t178859, uint32_t(1)); }))); Value col_78937 = element(C5_78926, double(i32((num(f13035(4.0, q2_78922, j_78927, k_78929)) * 6.0)) | i32(0.0))); Value col2_78938 = element(C5_78926, double(i32((num(f13035(5.0, q2_78922, j_78927, k_78929)) * 6.0)) | i32(0.0))); double n3_78939 = 26.0; bool will_78940 = less(f13035(6.0, q2_78922, j_78927, k_78929), Value(0.3), 0); double fall3_78941 = (((e_78934 * e_78934) * (will_78940 ? 40.0 : 16.0)) * num(get(T4_78923, NM(235), SITE(117969))));
if ((e_78934 < 0.3)) {
(void)({ const Value t178860[] = {K_78921, X_78932, Value((num(get(T4_78923, NM(8), SITE(117970))) - H6_78933)), Value(((R3_78935 * 1.6) + 8.0)), col_78937, Value(((0.5 * (1.0 - (e_78934 / 0.3))) * num(({ const Value t178861[] = {K_78921}; call(G.eve3_2965, undefined, t178861, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t178860, uint32_t(6)); });
}
for (Walk t178862(listed({listed({Value(1.0), col_78937}), listed({Value(0.62), col2_78938})})); t178862.next();) { const Value t178863 = listOf(t178862.now()); Value rr2_78944 = element(t178863, 0.0); Value qq_78945 = element(t178863, 1.0);
{
(void)({ const Value t178864 = c2_78924; invoke(t178864, NM(159), SITE(117971), nullptr, uint32_t(0)); });
{ double s2_78946 = 0.0;
for (; (s2_78946 < n3_78939); (s2_78946 = (s2_78946 + 1.0))) {
{
Value A3_78947 = ({ double t178867 = ({ double t178866 = (s2_78946 / n3_78939); (t178866 * G.TAU53_2944); }); add(Value(t178867), f13035(7.0, q2_78922, j_78927, k_78929)); }); Value x_78948 = add(X_78932, Value(((std::cos(num(A3_78947)) * R3_78935) * num(rr2_78944)))); double y_78949 = (({ double t178868 = (num(get(T4_78923, NM(8), SITE(117972))) - H6_78933); (t178868 - ((std::sin(num(A3_78947)) * R3_78935) * num(rr2_78944))); }) + fall3_78941);
(void)({ const Value t178869 = c2_78924; ({ const Value t178870[] = {add(X_78932, Value((((std::cos(num(A3_78947)) * R3_78935) * num(rr2_78944)) * (will_78940 ? 0.5 : 0.8)))), Value((({ double t178871 = (num(get(T4_78923, NM(8), SITE(117973))) - H6_78933); (t178871 - (((std::sin(num(A3_78947)) * R3_78935) * num(rr2_78944)) * (will_78940 ? 0.5 : 0.8))); }) + (fall3_78941 * 0.8)))}; invoke(t178869, NM(166), SITE(117974), t178870, uint32_t(2)); }); });
(void)({ const Value t178872 = c2_78924; ({ const Value t178873[] = {x_78948, Value(y_78949)}; invoke(t178872, NM(165), SITE(117975), t178873, uint32_t(2)); }); });
}
} }
(void)({ const Value t178876 = ({ const Value t178874 = K_78921; ({ const Value t178875[] = {qq_78945, Value(a2_78936)}; invoke(t178874, NM(233), SITE(117976), t178875, uint32_t(2)); }); }); set(c2_78924, NM(158), t178876, SITE(117977)); t178876; });
(void)({ const double t178877 = 1.3; set(c2_78924, NM(162), Value(t178877), SITE(117978)); t178877; });
(void)({ const Value t178878 = c2_78924; invoke(t178878, NM(163), SITE(117979), nullptr, uint32_t(0)); });
}
}
if (({ Value t178879 = get(get(K_78921, NM(120), SITE(117980)), NM(376), SITE(117981)); !equal(t178879, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t178882 = ({ const Value t178880 = K_78921; ({ const Value t178881[] = {col_78937, Value((0.1 * a2_78936))}; invoke(t178880, NM(233), SITE(117982), t178881, uint32_t(2)); }); }); set(c2_78924, NM(25), t178882, SITE(117983)); t178882; });
(void)({ const Value t178883 = c2_78924; ({ const Value t178884[] = {Value((num(X_78932) - 12.0)), ({ const Value t178885 = K_78921; ({ const Value t178886[] = {Value(0.0), get(q2_78922, NM(108), SITE(117984))}; invoke(t178885, NM(297), SITE(117985), t178886, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t178883, NM(44), SITE(117986), t178884, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t178887 = c2_78924; invoke(t178887, NM(38), SITE(117987), nullptr, uint32_t(0)); });
return undefined;
}
// sospost 99020
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value K_79021 = c[0]; Value q2_79022 = c[1]; Value T4_79023 = c[2]; 
Value P14_79024 = ({ const Value t179094[] = {K_79021, T4_79023}; call(G.at7_3111, undefined, t179094, uint32_t(2)); }); Value f3_79025 = ({ const Value t179095[] = {K_79021}; call(G.near6_2238, undefined, t179095, uint32_t(1)); });
(void)({ const Value t179096 = P14_79024; ({ const Value t179097[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t179098[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_79025, undefined, t179098, uint32_t(1)); })}; invoke(t179096, NM(82), SITE(118082), t179097, uint32_t(5)); }); });
(void)({ const Value t179099 = P14_79024; ({ const Value t179100[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t179101[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_79025, undefined, t179101, uint32_t(1)); })}; invoke(t179099, NM(82), SITE(118083), t179100, uint32_t(5)); }); });
(void)({ const Value t179102 = P14_79024; ({ const Value t179103[] = {TX(8687), Value(0.0), Value(1.68), Value(0.36), ({ const Value t179104[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_79025, undefined, t179104, uint32_t(1)); })}; invoke(t179102, NM(37), SITE(118084), t179103, uint32_t(5)); }); });
(void)({ const Value t179105 = P14_79024; ({ const Value t179106[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t179107[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_79025, undefined, t179107, uint32_t(1)); })}; invoke(t179105, NM(82), SITE(118085), t179106, uint32_t(5)); }); });
(void)({ const Value t179108 = P14_79024; ({ const Value t179109[] = {TX(8687), Value(0.0), Value(1.72), Value(0.34), ({ const Value t179110[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_79025, undefined, t179110, uint32_t(1)); })}; invoke(t179108, NM(37), SITE(118086), t179109, uint32_t(5)); }); });
(void)({ const Value t179111 = P14_79024; ({ const Value t179112[] = {TX(8688), Value(0.0), Value(0.98), Value(0.15), ({ const Value t179113[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_79025, undefined, t179113, uint32_t(1)); })}; invoke(t179111, NM(37), SITE(118087), t179112, uint32_t(5)); }); });
return undefined;
}
// trafficlight 99193
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value K_79160 = c[0]; Value q2_79161 = c[1]; Value T4_79162 = c[2]; 
(void)({ Value t179467 = ({ const Value t179466[] = {K_79160, T4_79162}; call(G.at7_3111, undefined, t179466, uint32_t(2)); }); f3573(K_79160, t179467, 0.0, 0.0, get(q2_79161, NM(110), SITE(118281))); });
return undefined;
}
// about2 101427
double f13224(Value i_79773, Value G16_79760) { 
Value a2_79774 = Value(0.0); double n4_79775 = 0.0;
{ double e_79776 = (-8.0);
for (; (e_79776 <= 8.0); (e_79776 = (e_79776 + 1.0))) {
if (({ Value t180544 = element(G16_79760, add(i_79773, Value(e_79776))); !equal(t180544, ({ 0.0; undefined; })); })) {
{
(void)(a2_79774 = ({ Value t180545 = a2_79774; add(t180545, element(G16_79760, add(i_79773, Value(e_79776)))); }));
(n4_79775 = (n4_79775 + 1.0));
}
}
} }
return ({ Value t180546 = a2_79774; (num(t180546) / n4_79775); });
}
// write 103061
Value w13327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80379 = c[0]; Value X_80380 = c[1]; Value y_80381 = c[2]; Value d_80382 = c[3]; Value h4_80383 = c[4]; Value c2_80384 = c[5]; Value t181429 = c[6]; if (t181429.undef()) t181429 = Value(object()); const Value t181430 = t181429; needObject(t181430); Value t181431 = get(t181430, NM(116), SITE(119550)); if (t181431.undef()) t181431 = Value(0.0); Value across2_80385 = t181431; Value t181432 = get(t181430, NM(1000), SITE(119551)); if (t181432.undef()) t181432 = Value(0.13); Value thick_80386 = t181432; Value t181433 = get(t181430, NM(135), SITE(119552)); if (t181433.undef()) t181433 = Value(3.0); Value k_80387 = t181433; 
Value S37_80388 = get(self, NM(77), SITE(119553)); double e_80389 = (num(h4_80383) / 6.0); Value W8_80390 = ({ const Value t181434[] = {t_80379, h4_80383}; call(G.lettersWide_3315, undefined, t181434, uint32_t(2)); }); double w_80391 = ((num(h4_80383) * num(thick_80386)) / 2.0);
double u0_80392 = ((-num(W8_80390)) / 2.0);

for (Walk t181435(t_80379); t181435.next();) { Value q2_80396 = t181435.now();
{
Value n3_80397 = ({ const Value t181436 = element(G.NARROW_3314, q2_80396); !t181436.none() ? t181436 : Value(4.0); }); double off3_80398 = ((4.0 - num(n3_80397)) / 2.0);
for (Walk t181437(({ const Value t181438 = element(G.STROKES2_3313, q2_80396); truthy(t181438) ? t181438 : Value(array()); })); t181437.next();) { Value l_80399 = t181437.now();
{ double i_80400 = 1.0;
for (; ({ double t181440 = i_80400; less(Value(t181440), lengthOf(l_80399, SITE(119554)), 0); }); (i_80400 = (i_80400 + 1.0))) {
{
const Value t181441 = listOf(element(l_80399, (i_80400 - 1.0))); Value x02_80401 = element(t181441, 0.0); Value y02_80402 = element(t181441, 1.0); const Value t181442 = listOf(element(l_80399, i_80400)); Value x12_80403 = element(t181442, 0.0); Value y12_80404 = element(t181442, 1.0); double L3_80405 = ({ double t181443 = (num(x12_80403) - num(x02_80401)); Jhypot(t181443, (num(y12_80404) - num(y02_80402))); }); double tx_80406 = (((num(x12_80403) - num(x02_80401)) / L3_80405) * w_80391); double ty_80407 = (((num(y12_80404) - num(y02_80402)) / L3_80405) * w_80391); Value a2_80408 = listed({Value(({ double t181444 = u0_80392; (t181444 + ((num(x02_80401) - off3_80398) * e_80389)); })), Value((num(y02_80402) * e_80389))}); Value b_80409 = listed({Value(({ double t181445 = u0_80392; (t181445 + ((num(x12_80403) - off3_80398) * e_80389)); })), Value((num(y12_80404) * e_80389))});
(void)({ const Value t181446 = self; ({ const Value t181447[] = {listed({({ double t181448 = ((num(element(a2_80408, 0.0)) - tx_80406) - ty_80407); f13328(Value(t181448), Value(((num(element(a2_80408, 1.0)) - ty_80407) + tx_80406)), across2_80385, X_80380, y_80381, d_80382, S37_80388); }), ({ double t181449 = (num(add(element(b_80409, 0.0), Value(tx_80406))) - ty_80407); f13328(Value(t181449), add(add(element(b_80409, 1.0), Value(ty_80407)), Value(tx_80406)), across2_80385, X_80380, y_80381, d_80382, S37_80388); }), ({ Value t181450 = add(add(element(b_80409, 0.0), Value(tx_80406)), Value(ty_80407)); f13328(t181450, Value((num(add(element(b_80409, 1.0), Value(ty_80407))) - tx_80406)), across2_80385, X_80380, y_80381, d_80382, S37_80388); }), ({ double t181451 = ((num(element(a2_80408, 0.0)) - tx_80406) + ty_80407); f13328(Value(t181451), Value(((num(element(a2_80408, 1.0)) - ty_80407) - tx_80406)), across2_80385, X_80380, y_80381, d_80382, S37_80388); })}), c2_80384, k_80387}; invoke(t181446, NM(644), SITE(119555), t181447, uint32_t(3)); }); });
}
} }
}
(void)(u0_80392 = ({ double t181452 = u0_80392; (t181452 + (num(add(n3_80397, Value(1.4))) * e_80389)); }));
}
}
return undefined;
}
// function 105595
Value w13498(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G16_81386 = c.fn->held_()[0]; const Value pick7_81385 = c.fn->held_()[1]; const Value K_81383 = c.fn->held_()[2]; const Value name_81384 = c.fn->held_()[3];  Value c2_81387 = c[0]; 
Box* see3_81391 = box();
Value l_81388 = element(G16_81386, Jmod(num(pick7_81385), num(lengthOf(G16_81386, SITE(120867))))); Value sh3_81389 = ({ const Value t184027 = get(l_81388, NM(553), SITE(120868)); truthy(t184027) ? t184027 : l_81388; });
Box* W8_81390 = box(Value(1.0));
see3_81391->v = Value(function(w13499, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_81391), 0), Value(reinterpret_cast<uint64_t>(W8_81390), 0)}, 2));
(void)f13499(sh3_81389, see3_81391, W8_81390);
(void)({ const Value t184028 = W8_81390->v; set(self, NM(299), t184028, SITE(120869)); t184028; });
double k_81392 = (({ double t184029 = G.CELL13_3374; (t184029 / num(W8_81390->v)); }) * 0.97);
(void)({ const Value t184030 = c2_81387; ({ const Value t184031[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t184030, NM(1039), SITE(120870), t184031, uint32_t(6)); }); });
(void)({ const Value t184032 = c2_81387; invoke(t184032, NM(159), SITE(120871), nullptr, uint32_t(0)); });
(void)({ const Value t184033 = K_81383; ({ const Value t184034[] = {c2_81387, l_81388, Value((G.CELL13_3374 / 2.0)), Value((G.CELL13_3374 - 1.0)), Value(k_81392)}; invoke(t184033, NM(278), SITE(120872), t184034, uint32_t(5)); }); });
Value g_81393 = ({ const Value t184035 = c2_81387; ({ const Value t184036[] = {Value(0.0), Value(G.CELL13_3374), Value(0.0), Value((G.CELL13_3374 - k_81392))}; invoke(t184035, NM(265), SITE(120873), t184036, uint32_t(4)); }); });
(void)({ const Value t184037 = g_81393; ({ const Value t184038[] = {Value(0.0), TX(8767)}; invoke(t184037, NM(43), SITE(120874), t184038, uint32_t(2)); }); });
(void)({ const Value t184039 = g_81393; ({ const Value t184040[] = {Value(0.5), TX(8768)}; invoke(t184039, NM(43), SITE(120875), t184040, uint32_t(2)); }); });
(void)({ const Value t184041 = g_81393; ({ const Value t184042[] = {Value(1.0), TX(1357)}; invoke(t184041, NM(43), SITE(120876), t184042, uint32_t(2)); }); });
(void)({ const Value t184043 = g_81393; set(c2_81387, NM(25), t184043, SITE(120877)); t184043; });
(void)({ const Value t184044 = c2_81387; invoke(t184044, NM(161), SITE(120878), nullptr, uint32_t(0)); });
Value w_81394 = ({ const Value t184045[] = {name_81384, l_81388}; call(G.workOf_378, undefined, t184045, uint32_t(2)); });
if (truthy(w_81394)) {
{
(void)f13500(get(w_81394, NM(206), SITE(120879)), TX(8769), 1.0, c2_81387, k_81392);
(void)f13500(get(w_81394, NM(203), SITE(120880)), TX(8770), 0.5, c2_81387, k_81392);
(void)f13500(element(get(w_81394, NM(204), SITE(120881)), 1.0), TX(1357), 0.55, c2_81387, k_81392);
(void)f13500(element(get(w_81394, NM(205), SITE(120882)), 1.0), TX(1357), 0.5, c2_81387, k_81392);
}
}
if (!truthy(get(G16_81386, NM(276), SITE(120883)))) {
{
(void)({ const Value t184046 = TX(8771); set(c2_81387, NM(158), t184046, SITE(120884)); t184046; });
(void)({ const double t184047 = 1.0; set(c2_81387, NM(162), Value(t184047), SITE(120885)); t184047; });
(void)({ const Value t184048 = c2_81387; invoke(t184048, NM(163), SITE(120886), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 106010
Value w13578(const Call& c) { (void)c;     Value f3_81792 = c[0]; 
return add(get(f3_81792, NM(1678), SITE(121383)), Value(0.8));
}
// function 106017
Value w13585(const Call& c) { (void)c;     Value f3_81799 = c[0]; 
return add(get(f3_81799, NM(1678), SITE(121388)), Value(1.36));
}
// function 106441
Value w13684(const Call& c) { (void)c;   const Value o_82384 = c.fn->held_()[0]; const double e_82388 = num(c.fn->held_()[1]);  Value f3_82398 = c[0]; 
return Value((num(({ const Value t185560[] = {f3_82398}; call(o_82384, undefined, t185560, uint32_t(1)); })) - e_82388));
}
// pond 106539
Value w13726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82562 = c[0]; Value h4_82563 = c[1]; Value Q2_82564 = c[2]; Value l_82565 = c[3]; const Value t185728 = c[4]; needObject(t185728); Value X_82566 = get(t185728, NM(83), SITE(121928)); Value z_82567 = get(t185728, NM(108), SITE(121929)); Value wd_82568 = get(t185728, NM(4), SITE(121930)); Value a2_82569 = c[5]; Value b_82570 = c[6]; 
Value s2_82571 = ({ const Value t185729 = Q2_82564; ({ const Value t185730[] = {X_82566}; invoke(t185729, NM(77), SITE(121931), t185730, uint32_t(1)); }); }); const Value t185731 = k_82562; needObject(t185731); Value L3_82572 = get(t185731, NM(171), SITE(121932)); Value F6_82573 = get(t185731, NM(283), SITE(121933)); Value pt_82574 = get(t185731, NM(3137), SITE(121934));
if ((less(s2_82571, a2_82569, 0) || less(s2_82571, b_82570, 3))) {
return undefined;
}
Value f3_82575 = ({ const Value t185732[] = {s2_82571}; call(F6_82573, undefined, t185732, uint32_t(1)); }); Value o_82576 = ({ const Value t185733 = self; ({ const Value t185734[] = {get(Q2_82564, NM(84), SITE(121935)), f3_82575, z_82567}; invoke(t185733, NM(394), SITE(121936), t185734, uint32_t(3)); }); });
{ double e_82582 = 0.0;
for (; (e_82582 < 28.0); (e_82582 = (e_82582 + 1.0))) {
{
double p_82583 = ((e_82582 / 28.0) * 6.2832); double q2_82584 = (((e_82582 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t185736 = L3_82572; ({ const Value t185737[] = {f13727(p_82583, 1.0, pt_82574, f3_82575, o_82576, wd_82568), f13727(q2_82584, 1.0, pt_82574, f3_82575, o_82576, wd_82568), f13727(0.0, 0.0, pt_82574, f3_82575, o_82576, wd_82568), f13727(0.0, 0.0, pt_82574, f3_82575, o_82576, wd_82568), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_82583) * 90.0)), Value((std::sin(p_82583) * 30.0))}), listed({Value((std::cos(q2_82584) * 90.0)), Value((std::sin(q2_82584) * 30.0))})}; invoke(t185736, NM(1626), SITE(121937), t185737, uint32_t(8)); }); });
(void)({ const Value t185738 = L3_82572; ({ const Value t185739[] = {f13727(p_82583, 1.0, pt_82574, f3_82575, o_82576, wd_82568), f13727(q2_82584, 1.0, pt_82574, f3_82575, o_82576, wd_82568), f13727(q2_82584, 1.04, pt_82574, f3_82575, o_82576, wd_82568), f13727(p_82583, 1.04, pt_82574, f3_82575, o_82576, wd_82568), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t185738, NM(1626), SITE(121938), t185739, uint32_t(6)); }); });
}
} }
return undefined;
}
// at14 106553
Value f13730(Value p_82605, Value o2_82606, Value y_82607, Value pt_82594) { 
return ({ const Value t185788[] = {p_82605, o2_82606, Value((num(y_82607) - num(get(p_82605, NM(200), SITE(121968)))))}; call(pt_82594, undefined, t185788, uint32_t(3)); });
}
Value w13730(const Call& c) { (void)c; const Value pt_82594 = c.fn->held_()[0]; return Value(f13730(c[0], c[1], c[2], pt_82594)); }
// leafy_ 107016
Value w13803(const Call& c) { (void)c;     Value c2_82974 = c[0]; 
return ({ const Value t186344 = ({ const Value t186342 = c2_82974; !truthy(t186342) ? t186342 : Value(({ Value t186341 = element(c2_82974, 1.0); less(t186341, Value((num(element(c2_82974, 0.0)) * 1.005)), 1); })); }); !truthy(t186344) ? t186344 : Value(({ Value t186343 = element(c2_82974, 1.0); less(t186343, Value((num(element(c2_82974, 2.0)) * 1.12)), 1); })); });
}
// data 107507
Value w13820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t186494[] = {get(self, NM(96), SITE(122651)), Value(0.0), Value((num(get(self, NM(115), SITE(122652))) * 32.0))}; construct(global(NM(1137), SITE(122653)), t186494, uint32_t(3)); });
}
// function 108508
Value w13874(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83133 = c.fn->held_()[0]; const Value Q2_83132 = c.fn->held_()[1]; const Value dt_83127 = c.fn->held_()[2];  Value i_83141 = c[0]; 
return ({ const Value t186655[] = {element(get(P14_83133, NM(182), SITE(122776)), i_83141), element(get(Q2_83132, NM(182), SITE(122777)), i_83141), Value(f13872(11.0, dt_83127))}; call(G.mix8_3445, undefined, t186655, uint32_t(3)); });
}
// flow 108771
Value w13889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83189 = c[0]; Value rate_83190 = c[1]; Value dt_83191 = c[2]; 
Value a2_83192 = get(self, NM(2718), SITE(122839));
(void)({ const Value t186729 = a2_83192; const Value t186730 = n3_83189; const Value t186731 = element(t186729, t186730); const Value t186732 = add(t186731, Value((num(rate_83190) * num(dt_83191)))); put(t186729, t186730, t186732); t186732; });
double k_83193 = double(i32(num(element(a2_83192, n3_83189))) | i32(0.0));
(void)({ const Value t186733 = a2_83192; const Value t186734 = n3_83189; const Value t186735 = element(t186733, t186734); const double t186736 = (num(t186735) - k_83193); put(t186733, t186734, Value(t186736)); t186736; });
return Value(Jmin(k_83193, 6.0));
}
// mark 108810
Value w13892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83214 = c[0]; Value x_83215 = c[1]; Value dark5_83216 = c[2]; Value kind3_83217 = c[3]; 
Value M7_83218 = get(self, NM(1302), SITE(122851)); Value A3_83219 = get(self, NM(1385), SITE(122852)); Value z_83220 = get(self, NM(108), SITE(122853)); bool on13_83221 = (less(n3_83214, Value(0.0), 3) && ({ Value t186769 = element(M7_83218, ((num(n3_83214) * 4.0) + 3.0)); equal(t186769, add(kind3_83217, Value(1.0))); })); bool k_83222 = (std::fabs((num(z_83220) - num(element(A3_83219, ((num(n3_83214) * 2.0) + 1.0))))) < 0.8);
if (((((on13_83221 && (std::fabs((num(element(M7_83218, ((num(n3_83214) * 4.0) + 2.0))) - num(dark5_83216))) < 0.12)) && less(x_83215, Value((num(element(M7_83218, ((num(n3_83214) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_83215) - num(element(M7_83218, ((num(n3_83214) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_83220) - num(element(A3_83219, (num(n3_83214) * 2.0))))) < 0.12))) {
{
if (less(x_83215, element(M7_83218, ((num(n3_83214) * 4.0) + 1.0)), 1)) {
(void)({ const Value t186770 = z_83220; put(A3_83219, Value(((num(n3_83214) * 2.0) + 1.0)), t186770); t186770; });
}
(void)({ double t186772 = ((num(n3_83214) * 4.0) + 1.0); ({ const double t186771 = Jmax(num(element(M7_83218, ((num(n3_83214) * 4.0) + 1.0))), num(x_83215)); put(M7_83218, Value(t186772), Value(t186771)); t186771; }); });
return n3_83214;
}
}
bool go4_83223 = ((on13_83221 && k_83222) && ((num(x_83215) - num(element(M7_83218, ((num(n3_83214) * 4.0) + 1.0)))) < 6.0)); Value from3_83224 = (go4_83223 ? element(M7_83218, ((num(n3_83214) * 4.0) + 1.0)) : Value((num(x_83215) - 0.12))); Value was_83225 = (go4_83223 ? element(A3_83219, ((num(n3_83214) * 2.0) + 1.0)) : z_83220);
(void)(n3_83214 = get(self, NM(1), SITE(122854)));
(void)({ const double t186774 = ({ Value t186773 = add(get(self, NM(1), SITE(122855)), Value(1.0)); Jmod(num(t186773), G.NM3_3474); }); set(self, NM(1), Value(t186774), SITE(122856)); t186774; });
(void)({ const Value t186775 = from3_83224; put(M7_83218, Value((num(n3_83214) * 4.0)), t186775); t186775; });
(void)({ const Value t186776 = x_83215; put(M7_83218, Value(((num(n3_83214) * 4.0) + 1.0)), t186776); t186776; });
(void)({ const Value t186777 = dark5_83216; put(M7_83218, Value(((num(n3_83214) * 4.0) + 2.0)), t186777); t186777; });
(void)({ double t186779 = ((num(n3_83214) * 4.0) + 3.0); ({ const Value t186778 = add(kind3_83217, Value(1.0)); put(M7_83218, Value(t186779), t186778); t186778; }); });
(void)({ const Value t186780 = was_83225; put(A3_83219, Value((num(n3_83214) * 2.0)), t186780); t186780; });
(void)({ const Value t186781 = z_83220; put(A3_83219, Value(((num(n3_83214) * 2.0) + 1.0)), t186781); t186781; });
return n3_83214;
}
// function 109644
Value w13911(const Call& c) { (void)c;   const Value m3_83317 = c.fn->held_()[0]; const Value a2_83318 = c.fn->held_()[1]; const Value b_83319 = c.fn->held_()[2];  Value q2_83323 = c[0]; 
return Value((less(({ Value t187191 = get(m3_83317, NM(77), SITE(123107)); add(t187191, element(q2_83323, 0.0)); }), a2_83318, 3) && less(({ Value t187192 = get(m3_83317, NM(77), SITE(123108)); add(t187192, element(q2_83323, 0.0)); }), b_83319, 0)));
}
// W8 111109
Value f14079(double a2_84056, double b2_84057, double y02_84058, double y12_84059, Value c3_84060, Value col_84049, Value L3_84008, Value R02_84020, Value p_84046) { if (missing(c3_84060)) c3_84060 = col_84049; 
return ({ const Value t188807 = L3_84008; ({ const Value t188808[] = {({ const Value t188809[] = {p_84046, Value(a2_84056), Value(y02_84058)}; call(R02_84020, undefined, t188809, uint32_t(3)); }), ({ const Value t188810[] = {p_84046, Value(b2_84057), Value(y02_84058)}; call(R02_84020, undefined, t188810, uint32_t(3)); }), ({ const Value t188811[] = {p_84046, Value(b2_84057), Value(y12_84059)}; call(R02_84020, undefined, t188811, uint32_t(3)); }), ({ const Value t188812[] = {p_84046, Value(a2_84056), Value(y12_84059)}; call(R02_84020, undefined, t188812, uint32_t(3)); }), c3_84060, Value(3.0)}; invoke(t188807, NM(1626), SITE(124581), t188808, uint32_t(6)); }); });
}
// function 111334
Value w14125(const Call& c) { (void)c;   const Value X_84297 = c.fn->held_()[0]; const Value z_84287 = c.fn->held_()[1];  Value q3_84322 = c[0]; 
return Value(((less(X_84297, Value((num(get(q3_84322, NM(77), SITE(124895))) - 6.0)), 1) && less(X_84297, add(get(q3_84322, NM(75), SITE(124896)), Value(6.0)), 0)) && less(z_84287, Value(300.0), 0)));
}
// c2 113908
Value f14319(Value a2_85478, Value b_85479, double t_85480) { Globals& G = *now_; 
return ({ const Value t191688[] = {({ const Value t191689[] = {a2_85478, b_85479, Value(t_85480)}; call(G.I_3626, undefined, t191689, uint32_t(3)); })}; call(G.N4_3625, undefined, t191688, uint32_t(1)); });
}
// function 115969
Value w14478(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85854 = c.fn->held_()[0];   
(void)({ const Value t193856[] = {P14_85854, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3639, undefined, t193856, uint32_t(5)); });
(void)f4554(P14_85854, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// nose 116069
Value w14483(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85864 = c[0]; 
(void)({ Value t193915 = ({ const Value t193914[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3627, undefined, t193914, uint32_t(4)); }); f4565(P14_85864, t193915, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193916 = P14_85864; ({ const Value t193917[] = {TX(1857), ({ const Value t193918[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3627, undefined, t193918, uint32_t(4)); })}; invoke(t193916, NM(257), SITE(128124), t193917, uint32_t(2)); }); });
Value d_85865 = ({ const Value t193919[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t193919, uint32_t(7)); });
(void)({ const Value t193920[] = {P14_85864, d_85865, Value(62.0), Value(80.0)}; call(G.hole2_3653, undefined, t193920, uint32_t(4)); });
(void)({ const Value t193921[] = {P14_85864, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2549), Value(0.75), Value(1.4)}; call(G.slats_3652, undefined, t193921, uint32_t(9)); });
(void)({ const Value t193922 = P14_85864; ({ const Value t193923[] = {d_85865, Value(1.1), TX(1423), Value(0.8)}; invoke(t193922, NM(183), SITE(128125), t193923, uint32_t(4)); }); });
(void)({ const Value t193924[] = {P14_85864, ({ const Value t193925[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3630, undefined, t193925, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3653, undefined, t193924, uint32_t(4)); });
(void)({ const Value t193926 = P14_85864; ({ const Value t193927[] = {({ const Value t193928[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3628, undefined, t193928, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193926, NM(181), SITE(128126), t193927, uint32_t(2)); }); });
(void)({ const Value t193929 = P14_85864; ({ const Value t193930[] = {({ const Value t193931[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3628, undefined, t193931, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t193929, NM(181), SITE(128127), t193930, uint32_t(3)); }); });
(void)f4587(P14_85864);
(void)({ const Value t193932[] = {P14_85864, Value(44.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t193932, uint32_t(5)); });
return undefined;
}
// lid 116785
Value w14534(const Call& c) { (void)c;     Value P14_85995 = c[0]; 
for (Walk t194518(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t194518.next();) { const Value t194519 = listOf(t194518.now()); Value a2_85996 = element(t194519, 0.0); Value b_85997 = element(t194519, 1.0);
{
(void)({ const Value t194520 = P14_85995; ({ const Value t194521[] = {glue({TX(9002), add(a2_85996, Value(9.0)), TX(9003), Value((num(a2_85996) - 6.0)), TX(9004), add(a2_85996, Value(20.0)), TX(9005), add(b_85997, Value(3.0))}), Value(6.0), TX(2562), Value(0.85)}; invoke(t194520, NM(183), SITE(128307), t194521, uint32_t(4)); }); });
(void)({ const Value t194522 = P14_85995; ({ const Value t194523[] = {glue({TX(9002), add(a2_85996, Value(6.0)), TX(9003), Value((num(a2_85996) - 9.0)), TX(9004), add(a2_85996, Value(17.0)), TX(9005), b_85997}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194522, NM(183), SITE(128308), t194523, uint32_t(4)); }); });
}
}
return undefined;
}
// first 117068
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86057 = c[0]; 
(void)({ const Value t194802[] = {P14_86057, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3719, undefined, t194802, uint32_t(4)); });
return undefined;
}
// back 118436
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86335 = c[0]; 
(void)({ const Value t196500[] = {P14_86335, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3750, undefined, t196500, uint32_t(5)); });
Value d_86336 = ({ const Value t196501[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3628, undefined, t196501, uint32_t(5)); });
(void)({ const Value t196502 = P14_86335; ({ const Value t196503[] = {d_86336, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t196502, NM(181), SITE(128962), t196503, uint32_t(2)); }); });
(void)({ const Value t196504 = P14_86335; ({ const Value t196505[] = {d_86336, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196504, NM(236), SITE(128963), t196505, uint32_t(4)); }); });
(void)({ const Value t196506 = P14_86335; ({ const Value t196507[] = {d_86336, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t196506, NM(183), SITE(128964), t196507, uint32_t(4)); }); });
(void)({ const Value t196508 = P14_86335; ({ const Value t196509[] = {({ const Value t196510[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3628, undefined, t196510, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.5)}; invoke(t196508, NM(183), SITE(128965), t196509, uint32_t(4)); }); });
(void)({ const Value t196511[] = {P14_86335, ({ const Value t196512[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3629, undefined, t196512, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_3671, undefined, t196511, uint32_t(5)); });
(void)({ const Value t196513 = P14_86335; ({ const Value t196514[] = {({ const Value t196515[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3629, undefined, t196515, uint32_t(3)); }), Value(3.0), TX(2531), Value(1.0)}; invoke(t196513, NM(183), SITE(128966), t196514, uint32_t(4)); }); });
(void)({ const Value t196516 = P14_86335; ({ const Value t196517[] = {TX(9127), Value(2.0), TX(2531), Value(1.0)}; invoke(t196516, NM(183), SITE(128967), t196517, uint32_t(4)); }); });
(void)({ const Value t196518 = P14_86335; ({ const Value t196519[] = {({ const Value t196520[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3629, undefined, t196520, uint32_t(3)); }), TX(2531)}; invoke(t196518, NM(96), SITE(128968), t196519, uint32_t(2)); }); });
(void)({ const Value t196521 = P14_86335; ({ const Value t196522[] = {({ const Value t196523[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3629, undefined, t196523, uint32_t(3)); }), TX(2531)}; invoke(t196521, NM(96), SITE(128969), t196522, uint32_t(2)); }); });
(void)({ const Value t196524[] = {P14_86335, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3672, undefined, t196524, uint32_t(6)); });
(void)({ const Value t196525[] = {P14_86335, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9128), Value(false), Value(2.0)}; call(G.lam_6673, undefined, t196525, uint32_t(5)); });
(void)({ const Value t196526[] = {P14_86335, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_3691, undefined, t196526, uint32_t(6)); });
(void)({ const Value t196527 = P14_86335; ({ const Value t196528[] = {({ const Value t196529[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3628, undefined, t196529, uint32_t(5)); }), TX(2532), Value(0.7)}; invoke(t196527, NM(181), SITE(128970), t196528, uint32_t(3)); }); });
(void)({ const Value t196530 = P14_86335; ({ const Value t196531[] = {({ const Value t196532[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3628, undefined, t196532, uint32_t(5)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t196530, NM(183), SITE(128971), t196531, uint32_t(4)); }); });
return undefined;
}
// function 118938
Value w14707(const Call& c) { (void)c;     Value v_86428 = c[0]; 
return Value((std::fabs(num(get(v_86428, NM(7), SITE(129117)))) > 0.01));
}
// curve2 121104
Value w14781(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86978 = c[0]; Value shut3_86979 = c[1]; 
Value n3_86980 = lengthOf(a2_86978, SITE(130666));

Value d_86984 = glue({TX(1643), ({ const Value t201479[] = {element(element(a2_86978, 0.0), 0.0)}; call(G.R_3778, undefined, t201479, uint32_t(1)); }), TX(1), ({ const Value t201480[] = {element(element(a2_86978, 0.0), 1.0)}; call(G.R_3778, undefined, t201480, uint32_t(1)); })});
{ double i_86993 = 0.0;
for (; ({ double t201482 = i_86993; less(Value(t201482), (truthy(shut3_86979) ? n3_86980 : Value((num(n3_86980) - 1.0))), 0); }); (i_86993 = (i_86993 + 1.0))) {
{
Value p_86994 = f14782(Value(i_86993), shut3_86979, a2_86978, n3_86980); Value q2_86995 = f14782(Value((i_86993 + 1.0)), shut3_86979, a2_86978, n3_86980); double l_86996 = (f14783(p_86994, q2_86995) / 3.0); Value s2_86997 = f14784(Value(i_86993), shut3_86979, n3_86980, a2_86978); Value t_86998 = f14784(({ const double t201483 = Jmod((i_86993 + 1.0), num(n3_86980)); truthy(t201483) ? Value(t201483) : (truthy(shut3_86979) ? Value(0.0) : n3_86980); }), shut3_86979, n3_86980, a2_86978);
Value c2_86999 = (truthy(s2_86997) ? listed({({ Value t201484 = element(p_86994, 0.0); add(t201484, Value((num(element(s2_86997, 0.0)) * l_86996))); }), ({ Value t201485 = element(p_86994, 1.0); add(t201485, Value((num(element(s2_86997, 1.0)) * l_86996))); })}) : listed({({ Value t201487 = element(p_86994, 0.0); add(t201487, Value((({ Value t201486 = element(q2_86995, 0.0); (num(t201486) - num(element(p_86994, 0.0))); }) / 3.0))); }), ({ Value t201489 = element(p_86994, 1.0); add(t201489, Value((({ Value t201488 = element(q2_86995, 1.0); (num(t201488) - num(element(p_86994, 1.0))); }) / 3.0))); })})); Value e_87000 = (truthy(t_86998) ? listed({Value(({ Value t201490 = element(q2_86995, 0.0); (num(t201490) - (num(element(t_86998, 0.0)) * l_86996)); })), Value(({ Value t201491 = element(q2_86995, 1.0); (num(t201491) - (num(element(t_86998, 1.0)) * l_86996)); }))}) : listed({Value(({ Value t201493 = element(q2_86995, 0.0); (num(t201493) - (({ Value t201492 = element(q2_86995, 0.0); (num(t201492) - num(element(p_86994, 0.0))); }) / 3.0)); })), Value(({ Value t201495 = element(q2_86995, 1.0); (num(t201495) - (({ Value t201494 = element(q2_86995, 1.0); (num(t201494) - num(element(p_86994, 1.0))); }) / 3.0)); }))}));
(void)(d_86984 = ({ Value t201505 = d_86984; add(t201505, (truthy(({ const Value t201504 = element(p_86994, 2.0); !truthy(t201504) ? t201504 : element(q2_86995, 2.0); })) ? glue({TX(2502), ({ const Value t201496[] = {element(q2_86995, 0.0)}; call(G.R_3778, undefined, t201496, uint32_t(1)); }), TX(1), ({ const Value t201497[] = {element(q2_86995, 1.0)}; call(G.R_3778, undefined, t201497, uint32_t(1)); })}) : glue({TX(2526), ({ const Value t201498[] = {element(c2_86999, 0.0)}; call(G.R_3778, undefined, t201498, uint32_t(1)); }), TX(1), ({ const Value t201499[] = {element(c2_86999, 1.0)}; call(G.R_3778, undefined, t201499, uint32_t(1)); }), TX(197), ({ const Value t201500[] = {element(e_87000, 0.0)}; call(G.R_3778, undefined, t201500, uint32_t(1)); }), TX(1), ({ const Value t201501[] = {element(e_87000, 1.0)}; call(G.R_3778, undefined, t201501, uint32_t(1)); }), TX(197), ({ const Value t201502[] = {element(q2_86995, 0.0)}; call(G.R_3778, undefined, t201502, uint32_t(1)); }), TX(1), ({ const Value t201503[] = {element(q2_86995, 1.0)}; call(G.R_3778, undefined, t201503, uint32_t(1)); })}))); }));
}
} }
return ({ Value t201506 = d_86984; add(t201506, (truthy(shut3_86979) ? TX(2503) : TX(2))); });
}
// pane5 121154
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87053 = c[0]; Value frame5_87054 = c[1]; Value glass3_87055 = c[2]; Value y02_87056 = c[3]; Value y12_87057 = c[4]; 
(void)({ const Value t201575 = P14_87053; ({ const Value t201576[] = {frame5_87054, TX(1424)}; invoke(t201575, NM(181), SITE(130679), t201576, uint32_t(2)); }); });
(void)({ const Value t201577 = P14_87053; ({ const Value t201578[] = {glass3_87055, y02_87056, y12_87057, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3790})})}; invoke(t201577, NM(236), SITE(130680), t201578, uint32_t(4)); }); });
return undefined;
}
// vent4 123565
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87608 = c[0]; Value x_87609 = c[1]; Value y_87610 = c[2]; Value r_87611 = c[3]; Value t206405 = c[4]; if (t206405.undef()) t206405 = TX(2510); Value rim4_87612 = t206405; 
(void)({ const Value t206406 = P14_87608; ({ const Value t206407[] = {({ const Value t206408[] = {x_87609, y_87610, r_87611}; call(G.ell_3835, undefined, t206408, uint32_t(3)); }), TX(1424)}; invoke(t206406, NM(181), SITE(132293), t206407, uint32_t(2)); }); });
(void)({ const Value t206409 = P14_87608; ({ const Value t206410[] = {({ const Value t206411[] = {x_87609, y_87610, r_87611}; call(G.ell_3835, undefined, t206411, uint32_t(3)); }), Value(1.0), rim4_87612, Value(1.0)}; invoke(t206409, NM(183), SITE(132294), t206410, uint32_t(4)); }); });
for (Walk t206412(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t206412.next();) { Value q2_87613 = t206412.now();
(void)({ const Value t206413 = P14_87608; ({ const Value t206414[] = {glue({TX(1643), Value(((num(x_87609) - (num(r_87611) * std::sqrt((1.0 - (num(q2_87613) * num(q2_87613)))))) + 0.8)), TX(1), add(y_87610, Value((num(q2_87613) * num(r_87611)))), TX(2502), Value((num(add(x_87609, Value((num(r_87611) * std::sqrt((1.0 - (num(q2_87613) * num(q2_87613)))))))) - 0.8)), TX(1), add(y_87610, Value((num(q2_87613) * num(r_87611))))}), Value(0.6), TX(2532), Value(0.6)}; invoke(t206413, NM(183), SITE(132295), t206414, uint32_t(4)); }); });
}
(void)({ const Value t206415 = P14_87608; ({ const Value t206416[] = {glue({TX(1643), x_87609, TX(1), Value(((num(y_87610) - num(r_87611)) + 1.0)), TX(2507), Value(((2.0 * num(r_87611)) - 2.0))}), Value(0.6), TX(2532), Value(0.6)}; invoke(t206415, NM(183), SITE(132296), t206416, uint32_t(4)); }); });
return undefined;
}
// dash 124365
Value w14931(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87756 = c[0]; 
(void)({ const Value t207742 = P14_87756; ({ const Value t207743[] = {TX(11260), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t207742, NM(181), SITE(132835), t207743, uint32_t(2)); }); });
(void)({ const Value t207744 = P14_87756; ({ const Value t207745[] = {TX(11261), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t207744, NM(236), SITE(132836), t207745, uint32_t(4)); }); });
Value A3_87757 = TX(11262); Value M7_87758 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t207746 = P14_87756; ({ const Value t207747[] = {A3_87757, Value((-36.0)), Value((-18.0)), M7_87758}; invoke(t207746, NM(236), SITE(132837), t207747, uint32_t(4)); }); });
(void)({ const Value t207748 = P14_87756; ({ const Value t207749[] = {A3_87757, Value(0.6), TX(2549), Value(0.8)}; invoke(t207748, NM(183), SITE(132838), t207749, uint32_t(4)); }); });
(void)({ const Value t207750[] = {P14_87756, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2549)}; call(G.slats2_3862, undefined, t207750, uint32_t(7)); });
(void)({ const Value t207751 = P14_87756; ({ const Value t207752[] = {TX(11263), Value((-35.0)), Value((-20.0)), M7_87758}; invoke(t207751, NM(236), SITE(132839), t207752, uint32_t(4)); }); });
(void)({ const Value t207753 = P14_87756; ({ const Value t207754[] = {TX(11264), Value(0.6), TX(2549), Value(0.7)}; invoke(t207753, NM(183), SITE(132840), t207754, uint32_t(4)); }); });
(void)({ const Value t207755 = P14_87756; ({ const Value t207756[] = {TX(11265), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t207755, NM(181), SITE(132841), t207756, uint32_t(2)); }); });
(void)({ const Value t207757 = P14_87756; ({ const Value t207758[] = {TX(11266), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207757, NM(181), SITE(132842), t207758, uint32_t(2)); }); });
(void)({ const Value t207759 = P14_87756; ({ const Value t207760[] = {TX(11267), Value(0.7), TX(2549), Value(0.7)}; invoke(t207759, NM(183), SITE(132843), t207760, uint32_t(4)); }); });
(void)({ const Value t207761 = P14_87756; ({ const Value t207762[] = {({ const Value t207763[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_3836, undefined, t207763, uint32_t(5)); }), TX(1424)}; invoke(t207761, NM(181), SITE(132844), t207762, uint32_t(2)); }); });
(void)({ const Value t207764 = P14_87756; ({ const Value t207765[] = {({ const Value t207766[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t207766, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t207764, NM(181), SITE(132845), t207765, uint32_t(2)); }); });
for (Walk t207767(listed({Value(33.6), Value(48.4)})); t207767.next();) { Value x_87759 = t207767.now();
{
(void)({ const Value t207768 = P14_87756; ({ const Value t207769[] = {({ const Value t207770[] = {x_87759, Value((-35.6)), Value(1.7)}; call(G.ell_3835, undefined, t207770, uint32_t(3)); }), TX(2549)}; invoke(t207768, NM(181), SITE(132846), t207769, uint32_t(2)); }); });
(void)({ const Value t207771 = P14_87756; ({ const Value t207772[] = {({ const Value t207773[] = {x_87759, Value((-35.6)), Value(0.8)}; call(G.ell_3835, undefined, t207773, uint32_t(3)); }), TX(2532)}; invoke(t207771, NM(181), SITE(132847), t207772, uint32_t(2)); }); });
}
}
(void)({ const Value t207774 = P14_87756; ({ const Value t207775[] = {({ const Value t207776[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_3836, undefined, t207776, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207774, NM(181), SITE(132848), t207775, uint32_t(3)); }); });
{ double x_87760 = 34.6;
for (; (x_87760 < 48.0); (void)(x_87760 = (x_87760 + 1.6))) {
(void)({ const Value t207778 = P14_87756; ({ const Value t207779[] = {glue({TX(1643), Value(x_87760), TX(11268)}), Value(0.4), TX(2532), Value(0.6)}; invoke(t207778, NM(183), SITE(132849), t207779, uint32_t(4)); }); });
} }
(void)({ const Value t207780[] = {P14_87756, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3841, undefined, t207780, uint32_t(5)); });
return undefined;
}
// dash 126228
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88250 = c[0]; 
(void)({ const Value t210987 = P14_88250; ({ const Value t210988[] = {TX(11909), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t210987, NM(181), SITE(134105), t210988, uint32_t(2)); }); });
Value s2_88251 = TX(11910);
(void)({ const Value t210989 = P14_88250; ({ const Value t210990[] = {s2_88251, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210989, NM(181), SITE(134106), t210990, uint32_t(2)); }); });
(void)({ const Value t210991 = P14_88250; ({ const Value t210992[] = {s2_88251, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t210991, NM(236), SITE(134107), t210992, uint32_t(4)); }); });
(void)({ const Value t210993 = P14_88250; ({ const Value t210994[] = {TX(11911), Value(0.5), TX(1424), Value(0.9)}; invoke(t210993, NM(183), SITE(134108), t210994, uint32_t(4)); }); });
(void)({ const Value t210995 = P14_88250; ({ const Value t210996[] = {({ const Value t210997[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3867, undefined, t210997, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t210995, NM(181), SITE(134109), t210996, uint32_t(2)); }); });
{ double x_88254 = (-64.0);
for (; (x_88254 < (-33.0)); (void)(x_88254 = (x_88254 + 1.6))) {
(void)({ const Value t210999 = P14_88250; ({ const Value t211000[] = {glue({TX(1643), Value(x_88254), TX(11912), Value(x_88254), TX(11913)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t210999, NM(183), SITE(134110), t211000, uint32_t(4)); }); });
} }
(void)({ const Value t211001 = P14_88250; ({ const Value t211002[] = {({ const Value t211003[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3867, undefined, t211003, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t211001, NM(181), SITE(134111), t211002, uint32_t(2)); }); });
{ double y_88255 = (-37.0);
for (; (y_88255 < (-30.6)); (void)(y_88255 = (y_88255 + 1.5))) {
(void)({ const Value t211005 = P14_88250; ({ const Value t211006[] = {glue({TX(11536), Value(y_88255), TX(11820), Value(y_88255)}), Value(0.35), TX(1424), Value(0.8)}; invoke(t211005, NM(183), SITE(134112), t211006, uint32_t(4)); }); });
} }
(void)({ const Value t211007 = P14_88250; ({ const Value t211008[] = {({ const Value t211009[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3867, undefined, t211009, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t211007, NM(181), SITE(134113), t211008, uint32_t(2)); }); });
(void)({ const Value t211010 = P14_88250; ({ const Value t211011[] = {({ const Value t211012[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3867, undefined, t211012, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t211010, NM(236), SITE(134114), t211011, uint32_t(4)); }); });
(void)({ const Value t211013 = P14_88250; ({ const Value t211014[] = {({ const Value t211015[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3867, undefined, t211015, uint32_t(5)); }), TX(1424)}; invoke(t211013, NM(181), SITE(134115), t211014, uint32_t(2)); }); });
Value t_88252 = TX(11914);
(void)({ const Value t211016 = P14_88250; ({ const Value t211017[] = {t_88252, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211016, NM(181), SITE(134116), t211017, uint32_t(2)); }); });
(void)({ const Value t211018 = P14_88250; ({ const Value t211019[] = {t_88252, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211018, NM(183), SITE(134117), t211019, uint32_t(4)); }); });
Value f3_88253 = TX(11915);
(void)({ const Value t211020 = P14_88250; ({ const Value t211021[] = {f3_88253, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t211020, NM(181), SITE(134118), t211021, uint32_t(2)); }); });
(void)({ const Value t211022 = P14_88250; ({ const Value t211023[] = {f3_88253, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211022, NM(236), SITE(134119), t211023, uint32_t(4)); }); });
(void)({ const Value t211024 = P14_88250; ({ const Value t211025[] = {f3_88253, Value(0.7), TX(2549), Value(0.9)}; invoke(t211024, NM(183), SITE(134120), t211025, uint32_t(4)); }); });
(void)({ const Value t211026 = P14_88250; ({ const Value t211027[] = {({ const Value t211028[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3867, undefined, t211028, uint32_t(5)); }), TX(1424)}; invoke(t211026, NM(181), SITE(134121), t211027, uint32_t(2)); }); });
for (Walk t211029(listed({Value(16.6), Value(18.6)})); t211029.next();) { Value x_88256 = t211029.now();
(void)({ const Value t211030 = P14_88250; ({ const Value t211031[] = {({ const Value t211032[] = {x_88256, Value((-27.6)), Value(0.7)}; call(G.el_3868, undefined, t211032, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t211030, NM(181), SITE(134122), t211031, uint32_t(2)); }); });
}
for (Walk t211033(listed({Value((-33.0)), Value((-36.8))})); t211033.next();) { Value y_88257 = t211033.now();
{
(void)({ const Value t211034 = P14_88250; ({ const Value t211035[] = {({ const Value t211036[] = {Value(15.9), y_88257, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3867, undefined, t211036, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211034, NM(181), SITE(134123), t211035, uint32_t(2)); }); });
(void)({ const Value t211037 = P14_88250; ({ const Value t211038[] = {({ const Value t211039[] = {Value(16.8), add(y_88257, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3867, undefined, t211039, uint32_t(5)); }), TX(2549)}; invoke(t211037, NM(181), SITE(134124), t211038, uint32_t(2)); }); });
}
}
(void)({ const Value t211040 = P14_88250; ({ const Value t211041[] = {({ const Value t211042[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3868, undefined, t211042, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t211040, NM(181), SITE(134125), t211041, uint32_t(2)); }); });
(void)({ const Value t211043 = P14_88250; ({ const Value t211044[] = {TX(11916), Value(1.2), TX(2531), Value(1.0)}; invoke(t211043, NM(183), SITE(134126), t211044, uint32_t(4)); }); });
(void)({ const Value t211045 = P14_88250; ({ const Value t211046[] = {({ const Value t211047[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3868, undefined, t211047, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t211045, NM(181), SITE(134127), t211046, uint32_t(2)); }); });
(void)({ const Value t211048 = P14_88250; ({ const Value t211049[] = {({ const Value t211050[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3868, undefined, t211050, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t211048, NM(181), SITE(134128), t211049, uint32_t(3)); }); });
(void)({ const Value t211051[] = {P14_88250, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3880, undefined, t211051, uint32_t(5)); });
return undefined;
}
// cut3 130448
Value f15184(double y_89380, Value pts3_89367) { 
Value c2_89381 = Value(array());
{ double i_89382 = 0.0;
for (; ({ double t218686 = i_89382; less(Value(t218686), lengthOf(pts3_89367, SITE(136971)), 0); }); (i_89382 = (i_89382 + 1.0))) {
{
Value a2_89383 = element(pts3_89367, i_89382); Value b_89384 = element(pts3_89367, ({ double t218687 = (i_89382 + 1.0); Jmod(t218687, num(lengthOf(pts3_89367, SITE(136972)))); }));
if (({ bool t218688 = less(element(a2_89383, 1.0), Value(y_89380), 2); !(t218688 == less(element(b_89384, 1.0), Value(y_89380), 2)); })) {
(void)({ const Value t218689 = c2_89381; ({ const Value t218690[] = {({ Value t218695 = element(a2_89383, 0.0); add(t218695, Value(({ double t218694 = ({ double t218692 = ({ Value t218691 = element(b_89384, 0.0); (num(t218691) - num(element(a2_89383, 0.0))); }); (t218692 * (y_89380 - num(element(a2_89383, 1.0)))); }); (t218694 / ({ Value t218693 = element(b_89384, 1.0); (num(t218693) - num(element(a2_89383, 1.0))); })); }))); })}; invoke(t218689, NM(2), SITE(136973), t218690, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_89381, SITE(136978)), Value(2.0), 0) ? null : listed({({ const Value t218696 = global(NM(14), SITE(136974)); ({ Arr* t218697 = array(1); spread(t218697, c2_89381); const Value t218697r = invoke(t218696, NM(287), SITE(136975), t218697->a, uint32_t(t218697->n)); keep(t218697); t218697r; }); }), ({ const Value t218698 = global(NM(14), SITE(136976)); ({ Arr* t218699 = array(1); spread(t218699, c2_89381); const Value t218699r = invoke(t218698, NM(288), SITE(136977), t218699->a, uint32_t(t218699->n)); keep(t218699); t218699r; }); })}));
}
// plain9 130498
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89438 = c[0]; Value L3_89439 = c[1]; Value X_89440 = c[2]; Value t218771 = c[3]; if (t218771.undef()) t218771 = Value(object()); Value o_89441 = t218771; 
const Value t218773 = listOf(({ const Value t218772[] = {P14_89438, L3_89439, X_89440, o_89441}; call(G.gap2_3956, undefined, t218772, uint32_t(4)); })); Value x_89442 = element(t218773, 0.0); Value y_89443 = element(t218773, 1.0); double a2_89444 = (num(x_89442) * num(({ const Value t218774 = get(o_89441, NM(2505), SITE(136984)); !t218774.none() ? t218774 : Value(0.66); }))); double b_89445 = (num(x_89442) * num(({ const Value t218775 = get(o_89441, NM(1716), SITE(136985)); !t218775.none() ? t218775 : Value(0.46); }))); Value q2_89446 = ({ const Value t218776 = get(o_89441, NM(224), SITE(136986)); !t218776.none() ? t218776 : Value(0.0); });
if (truthy(({ const Value t218777 = get(o_89441, NM(13), SITE(136987)); truthy(t218777) ? t218777 : get(get(P14_89438, NM(112), SITE(136988)), NM(381), SITE(136989)); }))) {
(void)({ const Value t218778[] = {P14_89438, ({ const Value t218779[] = {Value(a2_89444), q2_89446, Value(b_89445), Value((num(y_89443) - 2.0)), ({ const Value t218780 = get(o_89441, NM(3244), SITE(136990)); truthy(t218780) ? t218780 : Value(0.0); })}; call(G.between4_3967, undefined, t218779, uint32_t(5)); }), q2_89446, y_89443, ({ const Value t218781 = get(o_89441, NM(13), SITE(136991)); truthy(t218781) ? t218781 : Value(0.05); })}; call(G.raise_3959, undefined, t218778, uint32_t(5)); });
}
(void)({ const Value t218782[] = {P14_89438, ({ const Value t218783[] = {Value(a2_89444), q2_89446, Value(b_89445), Value((num(y_89443) - 2.0)), ({ const Value t218784 = get(o_89441, NM(3244), SITE(136992)); truthy(t218784) ? t218784 : Value(0.0); })}; call(G.two5_3965, undefined, t218783, uint32_t(5)); }), ({ const Value t218785 = get(o_89441, NM(181), SITE(136993)); !t218785.none() ? t218785 : Value(0.3); })}; call(G.fold_3958, undefined, t218782, uint32_t(3)); });
if (truthy(get(o_89441, NM(3245), SITE(136994)))) {
(void)({ const Value t218786[] = {P14_89438, Value((num(x_89442) * 0.42)), get(o_89441, NM(3245), SITE(136995))}; call(G.jets_3964, undefined, t218786, uint32_t(3)); });
}
return listed({x_89442, y_89443});
}
// r 131090
Value f15282(Value z_89850, Value x02_89842, Value y02_89844, Value x12_89843, Value y12_89845) { 
return listed({listed({x02_89842, y02_89844, z_89850}), listed({x12_89843, y02_89844, z_89850}), listed({x12_89843, y12_89845, z_89850}), listed({x02_89842, y12_89845, z_89850})});
}
// clear 131640
Value w15359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t220248 = true; set(self, NM(1273), Value(t220248), SITE(137739)); t220248; });
for (Walk t220249(listed({get(self, NM(197), SITE(137740)), get(self, NM(299), SITE(137741)), get(self, NM(621), SITE(137742)), get(self, NM(337), SITE(137743))})); t220249.next();) { Value m3_90122 = t220249.now();
(void)({ const Value t220250 = m3_90122; invoke(t220250, NM(178), SITE(137744), nullptr, uint32_t(0)); });
}
return undefined;
}
// use 133048
Value w15481(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_90899 = c.fn->held_()[0]; const Value box10_90894 = c.fn->held_()[1]; const Value S37_90900 = c.fn->held_()[2];  Value kind3_90909 = c[0]; Value more7_90910 = c[1]; 
return ({ const Value t222221 = gl_90899; ({ const Value t222222[] = {kind3_90909, ({ Obj* t222223 = object(5); t222223->put(NM(82), box10_90894); t222223->put(NM(1088), S37_90900); t222223->put(NM(77), Value(0.0)); t222223->put(NM(450), get(self, NM(450), SITE(139397))); copyInto(t222223, more7_90910); Value{t222223}; })}; invoke(t222221, NM(599), SITE(139398), t222222, uint32_t(2)); }); });
}
// function 134401
Value w15607(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_91523 = c.fn->held_()[0]; const Value s2_91492 = c.fn->held_()[1]; const Value yard4_91620 = c.fn->held_()[2]; const Value alive2_91621 = c.fn->held_()[3];   
return ({ const Value t224343 = get(self, NM(1447), SITE(141294)); ({ const Value t224344[] = {self, K_91523, s2_91492, ({ Arr* t224345 = array(2); spread(t224345, yard4_91620); spread(t224345, alive2_91621); Value{t224345}; })}; invoke(t224343, NM(307), SITE(141295), t224344, uint32_t(4)); }); });
}
// function 134984
Value w15680(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225275 = listOf(c[0]); Value u_92070 = element(t225275, 0.0); Value v_92071 = element(t225275, 1.0); Value c2_92072 = element(t225275, 2.0); 
return listed({Value((num(u_92070) * num(get(self, NM(77), SITE(142032))))), v_92071, c2_92072});
}
// door 135304
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92238 = c[0]; 
(void)({ const Value t225769 = D9_92238; ({ const Value t225770[] = {TX(13486), TX(1446)}; invoke(t225769, NM(181), SITE(142311), t225770, uint32_t(2)); }); });
(void)({ const Value t225771 = D9_92238; ({ const Value t225772[] = {({ const Value t225773 = D9_92238; ({ const Value t225774[] = {Value(0.0), Value(7.0)}; invoke(t225773, NM(1169), SITE(142312), t225774, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t225771, NM(236), SITE(142313), t225772, uint32_t(2)); }); });
(void)({ const Value t225775 = D9_92238; ({ const Value t225776[] = {TX(13487), Value(0.55), TX(1424), Value(0.9)}; invoke(t225775, NM(183), SITE(142314), t225776, uint32_t(4)); }); });
(void)({ const Value t225777 = D9_92238; ({ const Value t225778[] = {TX(13488), Value(0.4), TX(1424), Value(0.7)}; invoke(t225777, NM(47), SITE(142315), t225778, uint32_t(4)); }); });
(void)({ const Value t225779 = D9_92238; ({ const Value t225780[] = {({ const Value t225781 = D9_92238; ({ const Value t225782[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t225781, NM(15), SITE(142316), t225782, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t225779, NM(181), SITE(142317), t225780, uint32_t(4)); }); });
(void)({ const Value t225783 = D9_92238; ({ const Value t225784[] = {TX(13489), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t225783, NM(183), SITE(142318), t225784, uint32_t(5)); }); });
(void)({ const Value t225785[] = {D9_92238, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1423)}; call(G.crank_4131, undefined, t225785, uint32_t(6)); });
(void)({ const Value t225786 = D9_92238; ({ const Value t225787[] = {TX(13490), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t225786, NM(181), SITE(142319), t225787, uint32_t(4)); }); });
(void)({ const Value t225788 = D9_92238; ({ const Value t225789[] = {TX(13491), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t225788, NM(183), SITE(142320), t225789, uint32_t(5)); }); });
return undefined;
}
// door 136487
Value w15786(const Call& c) { (void)c;     Value D9_92463 = c[0]; 
(void)({ const Value t227239 = D9_92463; ({ const Value t227240[] = {TX(13541), Value(0.4), TX(1424), Value(0.8)}; invoke(t227239, NM(183), SITE(143006), t227240, uint32_t(4)); }); });
{ double b_92464 = 4.0;
for (; (b_92464 < 60.0); (void)(b_92464 = (b_92464 + 6.0))) {
(void)({ const Value t227242 = D9_92463; ({ const Value t227243[] = {({ const Value t227244 = D9_92463; ({ const Value t227245[] = {Value(b_92464), Value(1.7), Value(0.5)}; invoke(t227244, NM(15), SITE(143007), t227245, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t227242, NM(181), SITE(143008), t227243, uint32_t(2)); }); });
} }
(void)({ const Value t227246 = D9_92463; ({ const Value t227247[] = {({ const Value t227248 = D9_92463; ({ const Value t227249[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227248, NM(82), SITE(143009), t227249, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t227246, NM(181), SITE(143010), t227247, uint32_t(2)); }); });
(void)({ const Value t227250 = D9_92463; ({ const Value t227251[] = {({ const Value t227252 = D9_92463; ({ const Value t227253[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227252, NM(82), SITE(143011), t227253, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t227250, NM(47), SITE(143012), t227251, uint32_t(4)); }); });
(void)({ const Value t227254 = D9_92463; ({ const Value t227255[] = {({ const Value t227256 = D9_92463; ({ const Value t227257[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t227256, NM(82), SITE(143013), t227257, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227254, NM(181), SITE(143014), t227255, uint32_t(2)); }); });
(void)({ const Value t227258 = D9_92463; ({ const Value t227259[] = {TX(13701), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t227258, NM(183), SITE(143015), t227259, uint32_t(5)); }); });
(void)({ const Value t227260 = D9_92463; ({ const Value t227261[] = {TX(13700), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227260, NM(47), SITE(143016), t227261, uint32_t(4)); }); });
return undefined;
}
// size 136662
Value w15803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_92523 = c[0]; 
Value s2_92524 = get(self, NM(77), SITE(143113));
(void)(px3_92523 = Value(Jround(num(px3_92523))));
if (({ Value t227427 = get(s2_92524, NM(4), SITE(143114)); !equal(t227427, px3_92523); })) {
{
(void)({ const Value t227429 = ({ const Value t227428 = px3_92523; set(s2_92524, NM(182), t227428, SITE(143115)); t227428; }); set(s2_92524, NM(4), t227429, SITE(143116)); t227429; });
(void)({ const double t227430 = 1.0; set(s2_92524, NM(217), Value(t227430), SITE(143117)); t227430; });
(void)({ const bool t227431 = true; set(s2_92524, NM(2361), Value(t227431), SITE(143118)); t227431; });
}
}
return undefined;
}
// wave 137701
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value o_92975 = c[0]; Value u_92976 = c[1]; 
(void)({ const Value t228462[] = {o_92975, Value(G.STAND2_4228), Value((-2.0)), Value((-8.0)), TX(2111), TX(959)}; call(G.pose2_4244, undefined, t228462, uint32_t(6)); });
(void)({ const Value t228463 = o_92975; const Value t228464 = Value(11.0); const Value t228465 = element(t228463, t228464); const Value t228466 = add(t228465, Value((0.13 * std::sin(((num(u_92976) * G.TAU62_4201) * 1.5))))); put(t228463, t228464, t228466); t228466; });
(void)({ const Value t228467 = o_92975; const Value t228468 = Value(12.0); const Value t228469 = element(t228467, t228468); const double t228470 = (num(t228469) - (0.03 * std::fabs(std::sin(((num(u_92976) * G.TAU62_4201) * 1.5))))); put(t228467, t228468, Value(t228470)); t228470; });
(void)({ const double t228471 = 1.0; put(o_92975, Value(13.0), Value(t228471)); t228471; });
return undefined;
}
// hit 138597
Value w15967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93225 = c[0]; 
if (truthy(({ const Value t229240 = get(self, NM(75), SITE(144615)); !truthy(t229240) ? t229240 : Value((std::fabs(({ Value t229239 = get(self, NM(75), SITE(144616)); (num(t229239) - num(get(self, NM(532), SITE(144617)))); })) < 6.0)); }))) {
(void)({ const Value t229241 = get(self, NM(75), SITE(144618)); set(self, NM(532), t229241, SITE(144619)); t229241; });
}
bool bike2_93226 = equal(get(self, NM(56), SITE(144620)), TX(1226));
(void)({ const Value t229244 = ({ Obj* t229242 = object(7); copyInto(t229242, ({ const Value t229243[] = {kmh_93225, get(self, NM(56), SITE(144621))}; call(G.blow_3481, undefined, t229243, uint32_t(2)); })); t229242->put(NM(2895), Value(0.0)); t229242->put(NM(106), listed({call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0)), call(G.bi_3468, undefined, nullptr, uint32_t(0))})); t229242->put(NM(2951), Value(false)); t229242->put(NM(764), Value(false)); t229242->put(NM(596), Value((-1.0))); t229242->put(NM(857), Value((bike2_93226 || equal(get(self, NM(56), SITE(144622)), TX(3888))))); Value{t229242}; }); set(self, NM(1982), t229244, SITE(144623)); t229244; });
if (truthy(({ const bool t229245 = bike2_93226; !t229245 ? Value(t229245) : get(get(self, NM(1982), SITE(144624)), NM(1948), SITE(144625)); }))) {
(void)({ const Value t229246 = self; invoke(t229246, NM(3450), SITE(144626), nullptr, uint32_t(0)); });
}
return undefined;
}
// X 139847
Value f16045(Value m3_93898, Value ox_93869, Value k_93871) { 
return add(ox_93869, Value((num(m3_93898) * num(k_93871))));
}
// car 140246
Value w16074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_94047 = c[0]; 
if (truthy(({ const Value t231925 = ({ const Value t231923 = get(self, NM(128), SITE(146841)); !truthy(t231923) ? t231923 : Value(({ Value t231922 = get(c2_94047, NM(49), SITE(146842)); !equal(t231922, ({ 0.0; undefined; })); })); }); !truthy(t231925) ? t231925 : Value(({ Value t231924 = get(get(self, NM(128), SITE(146843)), NM(49), SITE(146844)); equal(t231924, get(c2_94047, NM(49), SITE(146845))); })); }))) {
return undefined;
}
(void)({ const Value t231926 = c2_94047; set(self, NM(128), t231926, SITE(146846)); t231926; });
(void)({ const Value t231928 = ({ const Value t231927[] = {get(c2_94047, NM(1021), SITE(146847))}; call(G.hex11_4289, undefined, t231927, uint32_t(1)); }); set(self, NM(267), t231928, SITE(146848)); t231928; });
return undefined;
}
// on 140264
Value w16076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(122), SITE(146868)), Value(0.0), 3));
}
// follow 140268
Value w16077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_94048 = c[0]; Value along3_94049 = c[1]; Value dt_94050 = c[2]; 
Value c2_94051 = get(f3_94048, NM(1982), SITE(146869)); Value p_94052 = get(self, NM(221), SITE(146870)); Value C5_94053 = get(self, NM(128), SITE(146871)); Value ps_94054 = get(f3_94048, NM(2408), SITE(146872)); bool bike2_94055 = equal(get(C5_94053, NM(56), SITE(146873)), TX(1226));
(void)({ const Value t231946 = f3_94048; set(self, NM(509), t231946, SITE(146874)); t231946; });
(void)({ const Value t231948 = ({ const Value t231947 = get(f3_94048, NM(1206), SITE(146875)); truthy(t231947) ? t231947 : Value(0.0); }); set(self, NM(1206), t231948, SITE(146876)); t231948; });
(void)({ const Value t231949 = global(NM(50), SITE(146877)); ({ const Value t231950[] = {p_94052, G.REST2_4290}; invoke(t231949, NM(427), SITE(146878), t231950, uint32_t(2)); }); });
if (truthy(c2_94051)) {
{
if (!equal(get(self, NM(56), SITE(146879)), TX(2633))) {
{
(void)({ const Value t231951 = TX(2633); set(self, NM(56), t231951, SITE(146880)); t231951; });
(void)({ const Value t231952 = get(c2_94051, NM(106), SITE(146881)); set(self, NM(106), t231952, SITE(146882)); t231952; });
(void)({ const double t231953 = (less(get(f3_94048, NM(1122), SITE(146884)), Value(0.0), 1) ? (less(element(get(c2_94051, NM(106), SITE(146883)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1122), Value(t231953), SITE(146885)); t231953; });
}
}
if ((less(get(f3_94048, NM(1122), SITE(146886)), Value(0.0), 1) && !truthy(get(self, NM(1122), SITE(146887))))) {
(void)({ const double t231954 = (less(element(get(c2_94051, NM(106), SITE(146888)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1122), Value(t231954), SITE(146889)); t231954; });
}
(void)({ const Value t231955 = get(c2_94051, NM(122), SITE(146890)); set(self, NM(122), t231955, SITE(146891)); t231955; });
(void)({ const Value t231956 = get(c2_94051, NM(1307), SITE(146892)); set(self, NM(1307), t231956, SITE(146893)); t231956; });
(void)({ const Value t231957 = c2_94051; set(self, NM(1080), t231957, SITE(146894)); t231957; });
(void)({ const Value t231958 = along3_94049; set(p_94052, NM(366), t231958, SITE(146895)); t231958; });
(void)({ const Value t231960 = ({ const Value t231959 = get(c2_94051, NM(181), SITE(146896)); truthy(t231959) ? t231959 : Value(0.0); }); set(p_94052, NM(1829), t231960, SITE(146897)); t231960; });
(void)({ const Value t231961 = self; ({ const Value t231962[] = {p_94052, get(c2_94051, NM(122), SITE(146898)), get(c2_94051, NM(1307), SITE(146899)), Value((-num(get(ps_94054, NM(645), SITE(146900))))), ({ const Value t231963 = get(ps_94054, NM(3416), SITE(146901)); truthy(t231963) ? t231963 : Value(0.0); }), ({ const Value t231964 = get(c2_94051, NM(2895), SITE(146902)); truthy(t231964) ? t231964 : Value(0.0); })}; invoke(t231961, NM(632), SITE(146903), t231962, uint32_t(6)); }); });
(void)({ const bool t231966 = (truthy(({ const bool t231965 = bike2_94055; !t231965 ? Value(t231965) : get(c2_94051, NM(1948), SITE(146908)); })) ? less(get(c2_94051, NM(122), SITE(146904)), Value(1.5), 1) : (less(lengthOf(get(f3_94048, NM(129), SITE(146905)), SITE(146906)), Value(0.0), 1) || less(get(c2_94051, NM(122), SITE(146907)), Value(3.2), 1))); set(self, NM(479), Value(t231966), SITE(146909)); t231966; });
return undefined;
}
}
(void)({ const Value t231967 = null; set(self, NM(1080), t231967, SITE(146910)); t231967; });
Value w_94056 = ({ const Value t231968 = get(ps_94054, NM(1087), SITE(146911)); truthy(t231968) ? t231968 : Value(0.0); });
if (less(w_94056, Value(0.003), 1)) {
(void)({ const Value t231969 = self; ({ const Value t231970[] = {p_94052, w_94056, get(C5_94053, NM(555), SITE(146912))}; invoke(t231969, NM(639), SITE(146913), t231970, uint32_t(3)); }); });
}
if (truthy(({ const Value t231971 = get(f3_94048, NM(2071), SITE(146914)); !truthy(t231971) ? t231971 : Value(less(get(f3_94048, NM(167), SITE(146915)), Value(2.0), 1)); }))) {
{
Value b_94058 = get(f3_94048, NM(2071), SITE(146916)); double a2_94059 = ({ double t231973 = (0.055 * num(({ const Value t231972[] = {Value((num(get(f3_94048, NM(167), SITE(146917))) / 28.0))}; call(G.clamp19_4282, undefined, t231972, uint32_t(1)); }))); (t231973 * std::exp(((-num(get(b_94058, NM(122), SITE(146918)))) * 1.0))); }); double q2_94060 = (({ Value t231974 = get(b_94058, NM(122), SITE(146919)); (num(t231974) * G.TAU63_4285); }) * 1.05);
(void)({ const double t231975 = (a2_94059 * std::sin(q2_94060)); set(p_94052, NM(602), Value(t231975), SITE(146920)); t231975; });
(void)({ const double t231976 = ((((-1.9) * a2_94059) * std::sin((q2_94060 - 0.9))) - (((1.9 * a2_94059) * std::sin(0.9)) * std::exp(((-num(get(b_94058, NM(122), SITE(146921)))) * 3.0)))); set(p_94052, NM(84), Value(t231976), SITE(146922)); t231976; });
(void)({ const double t231978 = ((num(({ const Value t231977 = get(ps_94054, NM(3417), SITE(146923)); truthy(t231977) ? t231977 : Value(0.0); })) * 0.5) + ((a2_94059 * 0.5) * std::sin((q2_94060 + 0.6)))); set(p_94052, NM(544), Value(t231978), SITE(146924)); t231978; });
(void)({ const Value t231979 = p_94052; const Value t231981 = get(t231979, NM(635), SITE(146925)); const double t231982 = (num(t231981) - (num(({ const Value t231983 = get(ps_94054, NM(3417), SITE(146926)); truthy(t231983) ? t231983 : Value(0.0); })) * 0.5)); set(t231979, NM(635), Value(t231982), SITE(146927)); t231982; });
(void)({ const Value t231984 = TX(6746); set(self, NM(56), t231984, SITE(146928)); t231984; });
(void)({ const Value t231985 = get(b_94058, NM(122), SITE(146929)); set(self, NM(122), t231985, SITE(146930)); t231985; });
}
} else {
{
(void)({ const Value t231986 = (truthy(get(f3_94048, NM(2021), SITE(146932))) ? TX(1110) : (truthy(get(f3_94048, NM(82), SITE(146931))) ? TX(13768) : TX(2))); set(self, NM(56), t231986, SITE(146933)); t231986; });
(void)({ const Value t231987 = (truthy(get(f3_94048, NM(2021), SITE(146939))) ? get(get(f3_94048, NM(2021), SITE(146934)), NM(122), SITE(146935)) : (truthy(get(f3_94048, NM(82), SITE(146938))) ? get(get(f3_94048, NM(82), SITE(146936)), NM(122), SITE(146937)) : Value((-1.0)))); set(self, NM(122), t231987, SITE(146940)); t231987; });
}
}
Value M7_94057 = ({ const Value t231989 = self; Value t231988 = get(t231989, NM(1615), SITE(146941)); if (!truthy(t231988)) { t231988 = construct(G.Loose_3486, nullptr, uint32_t(0)); set(t231989, NM(1615), t231988, SITE(146942)); } t231988; });
if (truthy(({ const Value t231993 = ({ const Value t231992 = ({ const Value t231991 = ({ const Value t231990 = get(f3_94048, NM(82), SITE(146943)); !truthy(t231990) ? t231990 : Value(equal(get(get(f3_94048, NM(82), SITE(146944)), NM(1019), SITE(146945)), Value(2.0))); }); !truthy(t231991) ? t231991 : Value(!truthy(get(get(f3_94048, NM(82), SITE(146946)), NM(3449), SITE(146947)))); }); !truthy(t231992) ? t231992 : Value(less(get(get(f3_94048, NM(82), SITE(146948)), NM(122), SITE(146949)), Value(3.0), 0)); }); !truthy(t231993) ? t231993 : Value(less(get(f3_94048, NM(167), SITE(146950)), Value(1.5), 1)); }))) {
{ Value i_94061 = ({ const Value t231995 = M7_94057; ({ const Value t231996[] = {Value(0.0), Value((60.0 * num(({ const Value t231997[] = {Value((num(get(f3_94048, NM(167), SITE(146951))) / 20.0))}; call(G.clamp19_4282, undefined, t231997, uint32_t(1)); })))), dt_94050}; invoke(t231995, NM(2796), SITE(146952), t231996, uint32_t(3)); }); });
for (; truthy(({ const double t231998 = num(i_94061); i_94061 = Value((t231998 - 1.0)); t231998; })); ) {
(void)({ const Value t231999 = M7_94057; ({ const Value t232000[] = {Value(({ double t232003 = (num(get(f3_94048, NM(222), SITE(146953))) - 0.2); (t232003 - (num(({ const Value t232001[] = {({ Value t232002 = get(M7_94057, NM(3155), SITE(146954)); add(t232002, i_94061); })}; call(G.rand_4288, undefined, t232001, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t232006 = get(f3_94048, NM(167), SITE(146955)); (num(t232006) * (0.55 + (0.4 * num(({ const Value t232004[] = {({ double t232005 = (num(get(M7_94057, NM(3155), SITE(146956))) * 3.0); add(Value(t232005), i_94061); })}; call(G.rand_4288, undefined, t232004, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t232007[] = {({ double t232008 = (num(get(M7_94057, NM(3155), SITE(146957))) * 7.0); add(Value(t232008), i_94061); })}; call(G.rand_4288, undefined, t232007, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t232009[] = {({ double t232010 = (num(get(M7_94057, NM(3155), SITE(146958))) * 5.0); add(Value(t232010), i_94061); })}; call(G.rand_4288, undefined, t232009, uint32_t(1)); })))))}; invoke(t231999, NM(3163), SITE(146959), t232000, uint32_t(5)); }); });
} }
}
(void)({ const double t232011 = 0.0; set(M7_94057, NM(273), Value(t232011), SITE(146960)); t232011; });
(void)({ const Value t232012 = get(f3_94048, NM(3158), SITE(146961)); set(M7_94057, NM(3158), t232012, SITE(146962)); t232012; });
(void)({ const Value t232013 = M7_94057; ({ const Value t232014[] = {dt_94050}; invoke(t232013, NM(2504), SITE(146963), t232014, uint32_t(1)); }); });
(void)({ const double t232015 = 0.0; set(self, NM(1307), Value(t232015), SITE(146964)); t232015; });
(void)({ const bool t232016 = false; set(self, NM(479), Value(t232016), SITE(146965)); t232016; });
return undefined;
}
// paste 142007
Value w16240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_94964 = c[0]; 
Value o_94965 = undefined;
{ try {
(void)(o_94965 = ({ const Value t234522 = global(NM(2598), SITE(149380)); ({ const Value t234523[] = {text2_94964}; invoke(t234522, NM(3540), SITE(149381), t234523, uint32_t(1)); }); }));
}
 catch (Thrown& t234521) { (void)t234521; 
return Value(false);
} }
if (((!equal(({ Value t234525; t234525 = ({ const Value t234526 = o_94965; if (t234526.none()) goto L234524; get(t234526, NM(3526), SITE(149382)); }); L234524: t234525; }), TX(13826)) || !truthy(get(o_94965, NM(629), SITE(149383)))) || !equal(Value(kindOf(get(o_94965, NM(629), SITE(149384)))), TX(98)))) {
return Value(false);
}
double id_94966 = ({ const Value t234527 = G.D7_4338; const double t234529 = num(get(t234527, NM(494), SITE(149385))); const double t234530 = (t234529 + 1.0); set(t234527, NM(494), Value(t234530), SITE(149386)); t234529; });
for (Walk t234531(({ const Value t234533 = global(NM(50), SITE(149387)); ({ const Value t234534[] = {get(o_94965, NM(629), SITE(149388))}; invoke(t234533, NM(51), SITE(149389), t234534, uint32_t(1)); }); })); t234531.next();) { const Value t234532 = listOf(t234531.now()); Value k_94967 = element(t234532, 0.0); Value v_94968 = element(t234532, 1.0);
if (truthy(({ const bool t234537 = equal(Value(kindOf(v_94968)), TX(100)); !t234537 ? Value(t234537) : ({ const Value t234535 = regex(TX(13827), ""); ({ const Value t234536[] = {k_94967}; invoke(t234535, NM(210), SITE(149390), t234536, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t234539 = global(NM(2598), SITE(149391)); ({ const Value t234540[] = {v_94968}; invoke(t234539, NM(3540), SITE(149392), t234540, uint32_t(1)); }); });
}
 catch (Thrown& t234538) { (void)t234538; 
continue;
} }
(void)({ const Value t234541 = global(NM(3538), SITE(149393)); ({ const Value t234542[] = {add(({ const Value t234543[] = {Value(id_94966)}; call(G.pre_4334, undefined, t234543, uint32_t(1)); }), k_94967), v_94968}; invoke(t234541, NM(3541), SITE(149394), t234542, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234544 = get(G.D7_4338, NM(74), SITE(149395)); ({ const Value t234545[] = {made(SHAPE(2255), {Value(id_94966), ({ const Value t234547 = Value(toStr(({ const Value t234546 = get(o_94965, NM(64), SITE(149396)); truthy(t234546) ? t234546 : TX(13828); }))); ({ const Value t234548[] = {Value(0.0), Value(18.0)}; invoke(t234547, NM(211), SITE(149397), t234548, uint32_t(2)); }); }), ({ const Value t234549 = global(NM(511), SITE(149398)); invoke(t234549, NM(939), SITE(149399), nullptr, uint32_t(0)); })})}; invoke(t234544, NM(2), SITE(149400), t234545, uint32_t(1)); }); });
(void)({ const double t234550 = id_94966; set(G.D7_4338, NM(939), Value(t234550), SITE(149401)); t234550; });
(void)({ const Value t234551 = self; invoke(t234551, NM(31), SITE(149402), nullptr, uint32_t(0)); });
return Value(true);
}
// refresh 142434
Value w16296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_95121 = ({ const Value t235072 = self; invoke(t235072, NM(930), SITE(149981), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(790), SITE(149982)))) {
(void)({ const Value t235073 = get(self, NM(481), SITE(149983)); ({ const Value t235074[] = {car3_95121, get(car3_95121, NM(1923), SITE(149984)), get(car3_95121, NM(2312), SITE(149985))}; invoke(t235073, NM(179), SITE(149986), t235074, uint32_t(3)); }); });
}
(void)({ const Value t235075 = self; invoke(t235075, NM(2510), SITE(149987), nullptr, uint32_t(0)); });
(void)({ const Value t235076 = self; invoke(t235076, NM(3563), SITE(149988), nullptr, uint32_t(0)); });
return undefined;
}
// smile 142763
Value w16320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235215 = G.SMILE_4374; ({ const Value t235216[] = {({ const Value t235217[] = {get(self, NM(930), SITE(150116))}; call(G.bodyOf_89, undefined, t235217, uint32_t(1)); })}; invoke(t235215, NM(57), SITE(150117), t235216, uint32_t(1)); }); });
}
// unhurt 143109
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235612 = c[0]; if (t235612.undef()) t235612 = Value(object()); const Value t235613 = t235612; needObject(t235613); Value t235614 = get(t235613, NM(3468), SITE(150463)); if (t235614.undef()) t235614 = Value(false); Value hurt_95229 = t235614; Value t235615 = get(t235613, NM(1125), SITE(150464)); if (t235615.undef()) t235615 = Value(false); Value seen2_95230 = t235615; 
Value n3_95231 = get(self, NM(939), SITE(150465));
if (truthy(({ const Value t235616 = hurt_95229; truthy(t235616) ? t235616 : get(n3_95231, NM(2048), SITE(150466)); }))) {
return undefined;
}
if (truthy(({ const Value t235619 = get(n3_95231, NM(858), SITE(150467)); !truthy(t235619) ? t235619 : Value(({ double t235618 = ({ Value t235617 = get(self, NM(122), SITE(150468)); (num(t235617) - num(get(n3_95231, NM(858), SITE(150469)))); }); (t235618 < G.CALM4_4379); })); }))) {
{
(void)({ const Value t235621 = n3_95231; Value t235620 = get(t235621, NM(3611), SITE(150470)); if (t235620.none()) { t235620 = ({ Value t235624 = add(({ Value t235622 = get(n3_95231, NM(858), SITE(150472)); add(t235622, Value(G.CALM4_4379)); }), Value(0.1)); add(t235624, Value((0.6 * num(({ const Value t235623 = self; invoke(t235623, NM(1269), SITE(150473), nullptr, uint32_t(0)); }))))); }); set(t235621, NM(3611), t235620, SITE(150471)); } t235620; });
return undefined;
}
}
(void)({ const Value t235625 = null; set(n3_95231, NM(3611), t235625, SITE(150474)); t235625; });
Value bad_95232 = ({ const Value t235627 = ({ const bool t235626 = less(get(self, NM(2138), SITE(150475)), Value(0.0), 1); t235626 ? Value(t235626) : get(n3_95231, NM(954), SITE(150476)); }); truthy(t235627) ? t235627 : get(n3_95231, NM(1206), SITE(150477)); });
(void)({ const bool t235628 = true; set(n3_95231, NM(2048), Value(t235628), SITE(150478)); t235628; });
(void)({ const Value t235629 = null; set(n3_95231, NM(3612), t235629, SITE(150479)); t235629; });
Value was_95233 = get(self, NM(2138), SITE(150480));
(void)({ const double t235630 = 0.0; set(self, NM(2138), Value(t235630), SITE(150481)); t235630; });
(void)({ const Value t235631 = self; ({ const Value t235632[] = {Value(0.35)}; invoke(t235631, NM(3347), SITE(150482), t235632, uint32_t(1)); }); });
if (!truthy(bad_95232)) {
return ({ const Value t235633 = self; ({ const Value t235634[] = {Value(0.4), Value(1.0), TX(974), made(SHAPE(2265), {Value(0.2)})}; invoke(t235633, NM(3596), SITE(150483), t235634, uint32_t(4)); }); });
}
(void)({ const Value t235635 = self; ({ const Value t235636[] = {Value((truthy(({ const Value t235637 = was_95233; truthy(t235637) ? t235637 : get(n3_95231, NM(858), SITE(150484)); })) ? 3.0 : 2.0)), listed({TX(13988), TX(974), TX(13988)}), made(SHAPE(2270), {Value(0.8), Value(0.3)})}; invoke(t235635, NM(2767), SITE(150485), t235636, uint32_t(3)); }); });
if (truthy(({ const Value t235638 = get(n3_95231, NM(858), SITE(150486)); truthy(t235638) ? t235638 : get(n3_95231, NM(1206), SITE(150487)); }))) {
(void)({ const Value t235639 = self; ({ const Value t235640[] = {Value(0.8), Value(3.0), TX(13989), made(SHAPE(2267), {add(Value(0.8), ({ const Value t235641 = self; invoke(t235641, NM(1269), SITE(150488), nullptr, uint32_t(0)); }))})}; invoke(t235639, NM(3596), SITE(150489), t235640, uint32_t(4)); }); });
}
(void)({ const Value t235642 = self; ({ const Value t235643[] = {Value(0.7), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2270), {Value(0.7), Value(2.2)})}; invoke(t235642, NM(3596), SITE(150490), t235643, uint32_t(4)); }); });
(void)({ const Value t235644 = self; ({ const Value t235645[] = {Value((0.25 + (num(get(self, NM(1041), SITE(150491))) * 0.5))), Value(2.0), listed({TX(1220), TX(13974)}), made(SHAPE(2267), {Value(3.4)})}; invoke(t235644, NM(3596), SITE(150492), t235645, uint32_t(4)); }); });
return undefined;
}
// smoke 143167
Value w16347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95249 = c[0]; Value dt_95250 = c[1]; Value then_95251 = c[2]; 
Value n3_95252 = get(self, NM(939), SITE(150567)); bool on13_95253 = ((({ Value t235716 = ({ const Value t235714 = get(t_95249, NM(2550), SITE(150568)); truthy(t235714) ? t235714 : Value(0.0); }); (num(t235716) - num(({ const Value t235715 = get(t_95249, NM(1830), SITE(150569)); truthy(t235715) ? t235715 : Value(0.0); }))); }) > 22.0) && less(({ const Value t235717 = get(t_95249, NM(2646), SITE(150570)); truthy(t235717) ? t235717 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t235719 = (on13_95253 ? add(get(n3_95252, NM(1318), SITE(150571)), dt_95250) : Value(Jmax(0.0, ({ Value t235718 = get(n3_95252, NM(1318), SITE(150572)); (num(t235718) - (3.0 * num(dt_95250))); })))); set(n3_95252, NM(1318), t235719, SITE(150573)); t235719; });
if ((less(get(n3_95252, NM(1318), SITE(150574)), Value(0.9), 1) && !truthy(get(n3_95252, NM(3618), SITE(150575))))) {
{
(void)({ const bool t235720 = true; set(n3_95252, NM(3618), Value(t235720), SITE(150576)); t235720; });
(void)call(then_95251, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_95252, NM(1318), SITE(150577)), Value(0.0))) {
(void)({ const bool t235721 = false; set(n3_95252, NM(3618), Value(t235721), SITE(150578)); t235721; });
}
return Value(on13_95253);
}
// ease26 143274
Value f16352(Value v_95276, double to_95277, double s2_95278, Value dt_95273) { 
return add(v_95276, Value(({ double t235889 = (to_95277 - num(v_95276)); (t235889 * Jmin(1.0, (num(dt_95273) / s2_95278))); })));
}
// function 143417
Value w16383(const Call& c) { (void)c;   const Value below2_95376 = c.fn->held_()[0];  Value p_95380 = c[0]; 
return ({ const bool t236216 = less(get(p_95380, NM(3609), SITE(151047)), below2_95376, 1); t236216 ? Value(t236216) : get(p_95380, NM(3597), SITE(151048)); });
}
// function 143860
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value e_95630 = c[0]; 
return Value(({ double t237592 = (({ double t237591 = (truthy(({ const Value t237589 = ({ const Value t237586 = e_95630; ({ const Value t237587[] = {TX(1854)}; invoke(t237586, NM(53), SITE(151943), t237587, uint32_t(1)); }); }); truthy(t237589) ? t237589 : ({ const Value t237588[] = {e_95630, TX(1907), TX(1908)}; call(G.at12_4391, undefined, t237588, uint32_t(3)); }); })) ? 1.0 : 0.0); (t237591 * num(({ const Value t237590[] = {e_95630, Value(3.0), Value(6.0)}; call(G.airy_4396, undefined, t237590, uint32_t(3)); }))); }) * 0.6); (t237592 * double(less(get(e_95630, NM(182), SITE(151944)), Value(2000.0), 0))); }));
}
// function 144148
Value w16776(const Call& c) { (void)c;     Value e_95865 = c[0]; 
return Value(({ double t239062 = ({ Value t239059 = ({ const Value t239055 = e_95865; ({ const Value t239056[] = {Value(2.0), Value(10.0)}; invoke(t239055, NM(377), SITE(152688), t239056, uint32_t(2)); }); }); (num(t239059) * num(({ const Value t239057 = e_95865; ({ const Value t239058[] = {TX(8154)}; invoke(t239057, NM(53), SITE(152689), t239058, uint32_t(1)); }); }))); }); (t239062 * num(({ const Value t239060 = e_95865; ({ const Value t239061[] = {Value(38.0)}; invoke(t239060, NM(70), SITE(152690), t239061, uint32_t(1)); }); }))); }));
}
// recall 145301
Value w16924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96393 = c[0]; 
(void)({ const Value t241115 = get(self, NM(3708), SITE(154586)); ({ const Value t241116[] = {k_96393}; invoke(t241115, NM(2), SITE(154587), t241116, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3708), SITE(154588)), SITE(154589)), Value(2.0), 1)) {
(void)({ const Value t241117 = get(self, NM(3708), SITE(154590)); invoke(t241117, NM(242), SITE(154591), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 145841
Value w16980(const Call& c) { (void)c;   const Value c2_96615 = c.fn->held_()[0]; Box* r_96616 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_96655 = c[0]; Value n3_96656 = c[1]; 
double y_96657 = 0.0; double a2_96658 = 0.0;
double p_96659 = (34.0 / num(get(c2_96615, NM(3745), SITE(155401))));
{ double i_96660 = 0.0;
for (; less(Value(i_96660), n3_96656, 0); (i_96660 = (i_96660 + 1.0))) {
{
if ((((f16974(r_96616) * 0.5) + 0.5) < p_96659)) {
(void)(a2_96658 = ({ double t241956 = a2_96658; (t241956 + (0.12 / (0.06 + std::fabs(f16974(r_96616))))); }));
}
(void)(a2_96658 = ({ double t241957 = a2_96658; (t241957 * (1.0 - (260.0 / num(get(c2_96615, NM(3745), SITE(155402)))))); }));
(void)(y_96657 = ({ double t241958 = f16974(r_96616); (t241958 * Jmin(a2_96658, 1.6)); }));
(void)({ double t241960 = i_96660; ({ const double t241959 = (0.3 * y_96657); put(x_96655, Value(t241960), Value(t241959)); t241959; }); });
}
} }
return undefined;
}
// air 146030
Value w16998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t242188; t242188 = ({ const Value t242189 = get(self, NM(74), SITE(155640)); if (t242189.none()) goto L242187; lengthOf(t242189, SITE(155641)); }); L242187: t242188; }))) {
return null;
}
double t_96719 = ({ Value t242192 = ({ Value t242191 = ({ const Value t242190 = self; invoke(t242190, NM(1999), SITE(155642), nullptr, uint32_t(0)); }); add(t242191, get(self, NM(106), SITE(155643))); }); Jmod(num(t242192), num(get(self, NM(270), SITE(155644)))); }); Value q2_96720 = ({ const Value t242193 = get(self, NM(74), SITE(155645)); ({ const Value t242194[] = {Value(function(w16999, "", 1, {Value(t_96719)}, 2))}; invoke(t242193, NM(1713), SITE(155646), t242194, uint32_t(1)); }); });
return made(SHAPE(2350), {q2_96720, Value(({ double t242195 = (t_96719 - num(get(q2_96720, NM(53), SITE(155647)))); (t242195 - G.GAP3_4440); }))});
}
// event 146672
Value w17128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97077 = c[0]; Value a2_97078 = c[1]; Value b_97079 = c[2]; 
(void)({ const Value t243232 = get(self, NM(1989), SITE(156472)); ({ const Value t243233[] = {e_97077, a2_97078, b_97079}; invoke(t243232, NM(2035), SITE(156473), t243233, uint32_t(3)); }); });
return undefined;
}
// constructor 147800
Value w17198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_97563 = c[0]; 
(void)({ const Value t244749 = tour2_97563; set(self, NM(3519), t244749, SITE(157746)); t244749; });
(void)({ const double t244750 = 0.0; set(self, NM(123), Value(t244750), SITE(157747)); t244750; });
(void)({ const Value t244751 = null; set(self, NM(120), t244751, SITE(157748)); t244751; });
(void)({ const Value t244752 = construct(G.Lamp_1677, nullptr, uint32_t(0)); set(self, NM(257), t244752, SITE(157749)); t244752; });
(void)({ const double t244753 = 0.0; set(self, NM(115), Value(t244753), SITE(157750)); t244753; });
(void)({ const Value t244754 = null; set(self, NM(322), t244754, SITE(157751)); t244754; });
(void)({ const bool t244755 = true; set(self, NM(1161), Value(t244755), SITE(157752)); t244755; });
(void)({ const double t244756 = 1.0; set(self, NM(2822), Value(t244756), SITE(157753)); t244756; });
return self;
}
// lamp8 148174
Value f17253(Value q2_97826, Value L3_97750, Value lit6_97754, double hazy2_97758) { Globals& G = *now_; 
return ({ const Value t245522[] = {({ const Value t245523[] = {({ const Value t245524[] = {({ const Value t245525 = L3_97750; ({ const Value t245526[] = {({ const Value t245527[] = {q2_97826, Value(0.86)}; call(G.dim11_4489, undefined, t245527, uint32_t(2)); })}; invoke(t245525, NM(267), SITE(158434), t245526, uint32_t(1)); }); }), q2_97826, lit6_97754}; call(G.mixc2_1629, undefined, t245524, uint32_t(3)); }), get(L3_97750, NM(274), SITE(158435)), Value(hazy2_97758)}; call(G.mixc2_1629, undefined, t245523, uint32_t(3)); })}; call(G.css2_1628, undefined, t245522, uint32_t(1)); });
}
// glow 148634
Value w17313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t246222 = get(self, NM(988), SITE(158995)); needObject(t246222); Value c2_98206 = get(t246222, NM(128), SITE(158996)); Value lit6_98207 = get(t246222, NM(204), SITE(158997)); Value thick_98208 = get(t246222, NM(1000), SITE(158998));
if (truthy(({ const bool t246226 = less(lit6_98207, Value(0.04), 0); t246226 ? Value(t246226) : ({ Value t246224; t246224 = ({ const Value t246225 = get(get(self, NM(988), SITE(158999)), NM(1746), SITE(159000)); if (t246225.none()) goto L246223; get(t246225, NM(249), SITE(159001)); }); L246223: t246224; }); }))) {
return undefined;
}
double h4_98209 = Jmin(1.0, (0.35 + (num(thick_98208) * 2.5)));
for (Walk t246227(({ const Value t246229 = get(self, NM(3779), SITE(159002)); truthy(t246229) ? t246229 : Value(array()); })); t246227.next();) { const Value t246228 = listOf(t246227.now()); Value x_98210 = element(t246228, 0.0); Value y_98211 = element(t246228, 1.0); Value e_98212 = element(t246228, 2.0);
{
(void)({ Value t246232 = add(y_98211, Value(1.0)); double t246233 = (13.0 + (24.0 * num(thick_98208))); double t246234 = (11.0 + (20.0 * num(thick_98208))); Value t246235 = (truthy(e_98212) ? ({ const Value t246230 = get(e_98212, NM(128), SITE(159003)); ({ const Value t246231[] = {Value(function(w17314, "", 1, {}, 2))}; invoke(t246230, NM(16), SITE(159004), t246231, uint32_t(1)); }); }) : G.LAMP5_4482); f1760(c2_98206, x_98210, t246232, Value(t246233), Value(t246234), t246235, Value(((0.5 * num(lit6_98207)) * h4_98209))); });
(void)({ const Value t246237 = ({ const Value t246236[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_98207}; call(G.css2_1628, undefined, t246236, uint32_t(2)); }); set(c2_98206, NM(25), t246237, SITE(159005)); t246237; });
(void)({ const Value t246238 = c2_98206; ({ const Value t246239[] = {Value((num(x_98210) - 4.0)), Value((num(y_98211) - 1.0)), Value(8.0), Value(2.0)}; invoke(t246238, NM(44), SITE(159006), t246239, uint32_t(4)); }); });
}
}
return undefined;
}
// laneZ 148649
Value w17316(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4484);
}
// body3 150467
Value f17491(double a2_98966, double r_98967, Value x_98935, double pw_98943, double ph_98944) { 
(void)({ const Value t248908 = x_98935; invoke(t248908, NM(159), SITE(162035), nullptr, uint32_t(0)); });
(void)({ const Value t248909 = x_98935; ({ const Value t248910[] = {Value((((-pw_98943) / 2.0) - a2_98966)), Value((((-ph_98944) / 2.0) - a2_98966)), Value((pw_98943 + (2.0 * a2_98966))), Value((ph_98944 + (2.0 * a2_98966))), Value((r_98967 + a2_98966))}; invoke(t248909, NM(1508), SITE(162036), t248910, uint32_t(5)); }); });
return undefined;
}
// function 150666
Value w17517(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_99014 = c.fn->held_()[0]; const Value p_99012 = c.fn->held_()[1];  Value q2_99022 = c[0]; 
return Value((f17515(q2_99022, p_99012) && ({ Value t249119 = ({ const Value t249117 = self; ({ const Value t249118[] = {p_99012, q2_99022}; invoke(t249117, NM(1631), SITE(162212), t249118, uint32_t(2)); }); }); less(t249119, Value(G.ON_4559), 1); })));
}
// function 150670
Value w17519(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_99023 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_99025 = c[0]; Value i_99026 = c[1]; 
if (truthy(({ const Value t249123 = get(b_99025, NM(3817), SITE(162215)); truthy(t249123) ? t249123 : Value(({ Value t249122 = get(b_99025, NM(495), SITE(162216)); less(t249122, Value(G.ON_4559), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(88), SITE(162217)), NM(96), SITE(162218)), i_99026))) {
(void)({ Value t249124 = hit2_99023->v; if (!truthy(t249124)) { t249124 = add(TX(572), i_99026); hit2_99023->v = t249124; } t249124; });
}
}
} else {
(void)({ const bool t249125 = false; put(get(get(self, NM(88), SITE(162219)), NM(96), SITE(162220)), i_99026, Value(t249125)); t249125; });
}
return undefined;
}
// told2 151536
Value w17554(const Call& c) { (void)c;     Value x_99120 = c[0]; 
return Value(equal(get(get(x_99120, NM(217), SITE(162428)), NM(1995), SITE(162429)), TX(2957)));
}
// tease 151576
Value w17566(const Call& c) { (void)c;      
return TX(14383);
}
// then 151590
Value w17569(const Call& c) { (void)c;     Value x_99133 = c[0]; Value k_99134 = c[1]; 
return (equal(k_99134, TX(3937)) ? listed({listed({TX(2451), TX(14406), TX(3950)})}) : listed({listed({TX(14385), TX(14407), TX(14408)})}));
}
// log 151880
Value w17657(const Call& c) { (void)c;     Value x_99215 = c[0]; Value k_99216 = c[1]; 
return (equal(k_99216, TX(2965)) ? TX(14790) : glue({TX(14791), element(made(SHAPE(2445), {TX(14792), TX(14793), TX(14794)}), k_99216)}));
}
// act 152314
Value w17781(const Call& c) { (void)c;     Value x_99343 = c[0]; Value k_99344 = c[1]; Value D9_99345 = c[2]; 
(void)({ Value t249523 = get(x_99343, NM(181), SITE(162732)); ({ const double t249522 = (truthy(({ const Value t249521 = get(get(x_99343, NM(181), SITE(162730)), NM(2002), SITE(162731)); truthy(t249521) ? t249521 : Value(!equal(k_99344, TX(2482))); })) ? 1.0 : 0.0); set(t249523, NM(2002), Value(t249522), SITE(162733)); t249522; }); });
if (!equal(k_99344, TX(2482))) {
(void)({ const Value t249524 = D9_99345; ({ const Value t249525[] = {get(x_99343, NM(77), SITE(162734))}; invoke(t249524, NM(2087), SITE(162735), t249525, uint32_t(1)); }); });
}
return undefined;
}
// function 152437
Value w17834(const Call& c) { (void)c;     Value x_99385 = c[0]; 
return ({ const Value t249560 = ({ Value t249558; t249558 = ({ const Value t249559 = get(x_99385, NM(181), SITE(162805)); if (t249559.none()) goto L249557; get(t249559, NM(2002), SITE(162806)); }); L249557: t249558; }); !truthy(t249560) ? t249560 : Value(less(get(x_99385, NM(115), SITE(162807)), Value(13.0), 1)); });
}
// grown2 152820
Value w17870(const Call& c) { (void)c;     Value x_99460 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t249647 = get(x_99460, NM(236), SITE(162835)); !t249647.none() ? t249647 : Value(1.0); })))));
}
// text 153609
Value w18053(const Call& c) { (void)c;      
return TX(15407);
}
// function 153616
Value w18081(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99760 = c.fn->held_()[0];  Value c2_99761 = c[0]; 
return ({ const Value t250212 = ({ const Value t250209[] = {s2_99760, c2_99761}; call(G.fit_4783, undefined, t250209, uint32_t(2)); }); !truthy(t250212) ? t250212 : ({ const Value t250210 = get(c2_99761, NM(1912), SITE(163260)); ({ const Value t250211[] = {Value(function(w18082, "", 1, {}, 2))}; invoke(t250210, NM(55), SITE(163261), t250211, uint32_t(1)); }); }); });
}
// stop 153726
Value w18098(const Call& c) { (void)c;     Value why_99778 = c[0]; 
throw Thrown{({ const Value t250237[] = {why_99778}; construct(global(NM(1491), SITE(163282)), t250237, uint32_t(1)); })};
}
// drove 154116
Value w18152(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99952 = c[0]; Value id_99953 = c[1]; Value t250900 = c[2]; if (t250900.undef()) t250900 = Value(object()); Value trip3_99954 = t250900; 
(void)({ const Value t250901[] = {s2_99952}; call(G.free2_4792, undefined, t250901, uint32_t(1)); });
(void)f5022(s2_99952, id_99953, trip3_99954);
return undefined;
}
// repay 154139
Value w18155(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99959 = c[0]; Value v_99960 = c[1]; 
(void)({ const Value t250924[] = {s2_99959}; call(G.free2_4792, undefined, t250924, uint32_t(1)); });
(void)({ const Value t250925[] = {get(s2_99959, NM(1960), SITE(163746)), TX(15529)}; call(G.need2_4791, undefined, t250925, uint32_t(2)); });
(void)(v_99960 = Value(({ double t250926 = num(v_99960); Jmin(t250926, std::ceil(num(get(get(s2_99959, NM(1960), SITE(163747)), NM(12), SITE(163748))))); })));
(void)({ const Value t250927[] = {s2_99959, v_99960}; call(G.cash_4794, undefined, t250927, uint32_t(2)); });
(void)f4981(s2_99959, Value((-num(v_99960))), TX(3023));
(void)({ const Value t250928 = get(s2_99959, NM(1960), SITE(163749)); const Value t250930 = get(t250928, NM(12), SITE(163750)); const double t250931 = (num(t250930) - num(v_99960)); set(t250928, NM(12), Value(t250931), SITE(163751)); t250931; });
if (less(get(get(s2_99959, NM(1960), SITE(163752)), NM(12), SITE(163753)), Value(0.0), 2)) {
{
(void)({ const Value t250932 = null; set(s2_99959, NM(1960), t250932, SITE(163754)); t250932; });
(void)({ const Value t250933[] = {s2_99959, TX(15530), TX(2786)}; call(G.note_4681, undefined, t250933, uint32_t(3)); });
}
}
return undefined;
}
// function 154154
Value w18158(const Call& c) { (void)c;     Value x_99964 = c[0]; Value y_99965 = c[1]; 
return Value(({ double t250955 = f4985(x_99964); (t250955 - f4985(y_99965)); }));
}
// enter 154412
Value w18181(const Call& c) { (void)c;     Value s2_100021 = c[0]; Value key7_100022 = c[1]; Value ref_100023 = c[2]; Value t251293 = c[3]; if (t251293.undef()) t251293 = Value(0.0); Value cover3_100024 = t251293; 
(void)f5091(s2_100021, key7_100022, ref_100023, num(cover3_100024));
return undefined;
}
// guestFor 154658
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100119 = c[0]; 
Value l_100120 = ({ Arr* t251528 = array(4); t251528->push(Value(23.0)); t251528->push(Value(5.0)); t251528->push(Value(8.0)); spread(t251528, ({ const Value t251532 = ({ Arr* t251529 = array(2); spread(t251529, ({ const Value t251530 = G.GROUPC_4819; ({ const Value t251531[] = {Value(1.0)}; invoke(t251530, NM(211), SITE(164266), t251531, uint32_t(1)); }); })); t251529->push(Value(44.0)); Value{t251529}; }); ({ const Value t251533[] = {Value(function(w18228, "", 1, {}, 2))}; invoke(t251532, NM(52), SITE(164267), t251533, uint32_t(1)); }); })); Value{t251528}; });
return ({ const Value t251537 = element(l_100120, double(i32(({ Value t251536 = ({ Value t251535 = ({ Value t251534 = get(s2_100119, NM(106), SITE(164268)); add(t251534, Value((num(get(s2_100119, NM(395), SITE(164269))) * 2.0))); }); add(t251535, Value((less(get(s2_100119, NM(1901), SITE(164270)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t251536), num(lengthOf(l_100120, SITE(164271)))); })) | i32(0.0))); !t251537.none() ? t251537 : Value(23.0); });
}
// dials 155534
Value w18251(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100170 = c[0]; Value c2_100171 = c[1]; 
Value l_100172 = ({ const Value t251634[] = {c2_100171}; call(G.tuneLimits_4830, undefined, t251634, uint32_t(1)); }); Value o_100173 = Value(array());
for (Walk t251635(listed({listed({TX(4516), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4939)}), listed({TX(4902), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5058)})})); t251635.next();) { const Value t251636 = listOf(t251635.now()); Value k_100174 = element(t251636, 0.0); Value list5_100175 = element(t251636, 1.0); Value name_100176 = element(t251636, 2.0);
if (({ Value t251637 = element(element(l_100172, k_100174), 1.0); less(t251637, Value((equal(k_100174, TX(4516)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t251638(list5_100175); t251638.next();) { Value v_100177 = t251638.now();
if (!equal(({ const Value t251642 = ({ Value t251640; t251640 = ({ const Value t251641 = get(c2_100171, NM(179), SITE(164361)); if (t251641.none()) goto L251639; element(t251641, k_100174); }); L251639: t251640; }); !t251642.none() ? t251642 : Value((equal(k_100174, TX(4516)) ? 0.0 : 1.0)); }), v_100177)) {
(void)({ const Value t251643 = o_100173; ({ const Value t251644[] = {({ const Value t251645[] = {glue({name_100176, TX(197), ((equal(k_100174, TX(4516)) && !truthy(v_100177)) ? TX(3235) : add(Value(Jround((num(v_100177) * 100.0))), TX(4815)))}), listed({TX(2732), get(c2_100171, NM(49), SITE(164362)), k_100174, v_100177}), made(SHAPE(710), {(equal(k_100174, TX(4516)) ? (less(v_100177, Value(0.2), 1) ? TX(15681) : (truthy(v_100177) ? TX(15682) : TX(2))) : (less(v_100177, Value(1.1), 1) ? TX(15683) : TX(2)))})}; call(G.ch_4861, undefined, t251645, uint32_t(3)); })}; invoke(t251643, NM(2), SITE(164363), t251644, uint32_t(1)); }); });
}
}
}
}
}
return o_100173;
}
// road 155757
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100309 = c[0]; Value id_100310 = c[1]; 
Value cars6_100311 = ({ const Value t252235 = get(s2_100309, NM(1391), SITE(165034)); ({ const Value t252236[] = {Value(function(w18311, "", 1, {}, 2))}; invoke(t252235, NM(52), SITE(165035), t252236, uint32_t(1)); }); }); Value c2_100312 = ({ const Value t252244 = ({ const Value t252243 = ({ const Value t252237 = cars6_100311; ({ const Value t252238[] = {Value(function(w18312, "", 1, {id_100310}, 2))}; invoke(t252237, NM(355), SITE(165036), t252238, uint32_t(1)); }); }); truthy(t252243) ? t252243 : element(({ const Value t252241 = ({ const Value t252239 = cars6_100311; ({ const Value t252240[] = {Value(function(w18313, "", 1, {s2_100309}, 2))}; invoke(t252239, NM(52), SITE(165037), t252240, uint32_t(1)); }); }); ({ const Value t252242[] = {Value(function(w18314, "", 2, {}, 2))}; invoke(t252241, NM(67), SITE(165038), t252242, uint32_t(1)); }); }), 0.0); }); truthy(t252244) ? t252244 : element(cars6_100311, 0.0); }); Value g_100313 = Value(array()); Value no_100314 = (truthy(get(s2_100309, NM(1958), SITE(165039))) ? TX(2) : TX(2925)); Value stand8_100315 = (!truthy(c2_100312) ? TX(15891) : (({ Value t252247 = get(c2_100312, NM(924), SITE(165041)); less(t252247, ({ const Value t252246[] = {s2_100309}; call(G.stamp2_4718, undefined, t252246, uint32_t(1)); }), 1); }) ? TX(2866) : (truthy(get(c2_100312, NM(1915), SITE(165040))) ? TX(3295) : (truthy(({ const Value t252245[] = {s2_100309, c2_100312}; call(G.ready6_4716, undefined, t252245, uint32_t(2)); })) ? TX(2) : TX(2945)))));
for (Walk t252248(get(s2_100309, NM(412), SITE(165042))); t252248.next();) { Value j_100324 = t252248.now();
{
Value bulky_100325 = ({ const Value t252254 = ({ const Value t252251 = ({ const bool t252249 = equal(get(j_100324, NM(135), SITE(165043)), TX(2490)); !t252249 ? Value(t252249) : c2_100312; }); !truthy(t252251) ? t252251 : Value(equal(get(({ Value t252250 = G.CARS4_4615; element(t252250, get(c2_100312, NM(110), SITE(165044))); }), NM(56), SITE(165045)), TX(1226))); }); !truthy(t252254) ? t252254 : ({ const Value t252252 = G.LOADS2_4759; ({ const Value t252253[] = {get(j_100324, NM(85), SITE(165046))}; invoke(t252252, NM(277), SITE(165047), t252253, uint32_t(1)); }); }); });
(void)({ const Value t252255 = g_100313; ({ const Value t252256[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(2516), {({ const Value t252257[] = {j_100324}; call(G.jobName_4765, undefined, t252257, uint32_t(1)); }), (equal(get(j_100324, NM(135), SITE(165049)), TX(2525)) ? Value(0.0) : ({ Value t252259; t252259 = ({ const Value t252260 = c2_100312; if (t252260.none()) goto L252258; get(t252260, NM(49), SITE(165048)); }); L252258: t252259; })), get(j_100324, NM(49), SITE(165050)), get(j_100324, NM(863), SITE(165051)), Value(1.0), Value(false), glue({({ const Value t252261[] = {get(j_100324, NM(2060), SITE(165052))}; call(G.kms_4859, undefined, t252261, uint32_t(1)); }), TX(15892), ({ const Value t252262[] = {get(j_100324, NM(1501), SITE(165053))}; call(G.kms_4859, undefined, t252262, uint32_t(1)); }), TX(15893), (equal(get(j_100324, NM(135), SITE(165056)), TX(2525)) ? glue({TX(15894), ({ const Value t252263[] = {get(get(j_100324, NM(930), SITE(165054)), NM(2028), SITE(165055))}; call(G.money_4604, undefined, t252263, uint32_t(1)); }), TX(15895)}) : TX(15896))}), ({ const Value t252265 = no_100314; truthy(t252265) ? t252265 : (equal(get(j_100324, NM(135), SITE(165057)), TX(2525)) ? TX(2) : ({ const Value t252264 = stand8_100315; truthy(t252264) ? t252264 : (truthy(bulky_100325) ? TX(15897) : TX(2)); })); })})})})}; invoke(t252255, NM(2), SITE(165058), t252256, uint32_t(1)); }); });
}
}
Value doit_100316 = ({ const Value t252268 = ({ const Value t252266 = g_100313; ({ const Value t252267[] = {Value(function(w18315, "", 1, {}, 2))}; invoke(t252266, NM(16), SITE(165059), t252267, uint32_t(1)); }); }); ({ const Value t252269[] = {Value(function(w18316, "", 1, {}, 2))}; invoke(t252268, NM(355), SITE(165060), t252269, uint32_t(1)); }); });
if (truthy(doit_100316)) {
(void)({ const bool t252270 = true; set(doit_100316, NM(1962), Value(t252270), SITE(165061)); t252270; });
}
Value look7_100317 = (truthy(c2_100312) ? ({ const Value t252271 = get(c2_100312, NM(1912), SITE(165062)); ({ const Value t252272[] = {Value(function(w18317, "", 1, {}, 2))}; invoke(t252271, NM(52), SITE(165063), t252272, uint32_t(1)); }); }) : Value(array())); Value how_100318 = ({ const Value t252277 = ({ Arr* t252273 = array(1); spread(t252273, ({ const Value t252274[] = {({ const Value t252275 = look7_100317; ({ const Value t252276[] = {Value(function(w18318, "", 1, {}, 2))}; invoke(t252275, NM(472), SITE(165064), t252276, uint32_t(1)); }); })}; construct(global(NM(454), SITE(165065)), t252274, uint32_t(1)); })); Value{t252273}; }); ({ const Value t252278[] = {Value(function(w18319, "", 1, {}, 2))}; invoke(t252277, NM(16), SITE(165066), t252278, uint32_t(1)); }); });
if (truthy(lengthOf(look7_100317, SITE(165067)))) {
(void)({ const Value t252279 = g_100313; ({ const Value t252280[] = {made(SHAPE(708), {TX(15898), ({ Value t252287 = ({ const Value t252283 = ({ const Value t252281 = look7_100317; ({ const Value t252282[] = {Value(function(w18321, "", 1, {s2_100309, c2_100312}, 2))}; invoke(t252281, NM(16), SITE(165068), t252282, uint32_t(1)); }); }); ({ const Value t252284[] = {TX(197)}; invoke(t252283, NM(17), SITE(165069), t252284, uint32_t(1)); }); }); add(t252287, (truthy(lengthOf(how_100318, SITE(165071))) ? glue({TX(15899), ({ const Value t252285 = how_100318; ({ const Value t252286[] = {TX(2680)}; invoke(t252285, NM(17), SITE(165070), t252286, uint32_t(1)); }); }), TX(2801)}) : TX(2))); }), Value(array())})}; invoke(t252279, NM(2), SITE(165072), t252280, uint32_t(1)); }); });
}
if (truthy(({ const Value t252288 = c2_100312; !truthy(t252288) ? t252288 : Value(less(get(c2_100312, NM(1501), SITE(165073)), Value(800.0), 0)); }))) {
(void)({ const Value t252289 = g_100313; ({ const Value t252290[] = {made(SHAPE(708), {TX(15900), glue({({ const Value t252291[] = {Value((800.0 - num(get(c2_100312, NM(1501), SITE(165074)))))}; call(G.kms_4859, undefined, t252291, uint32_t(1)); }), TX(15901), ({ const Value t252292[] = {get(c2_100312, NM(110), SITE(165075)), TX(15902), TX(15903)}; call(G.by2_4632, undefined, t252292, uint32_t(3)); }), TX(15904)}), Value(array())})}; invoke(t252289, NM(2), SITE(165076), t252290, uint32_t(1)); }); });
}
(void)({ const Value t252293 = g_100313; ({ const Value t252294[] = {made(SHAPE(705), {TX(2), ({ Arr* t252295 = array(2); t252295->push(made(SHAPE(2517), {(truthy(doit_100316) ? TX(15905) : TX(15906)), ({ Value t252297; t252297 = ({ const Value t252298 = c2_100312; if (t252298.none()) goto L252296; get(t252298, NM(49), SITE(165077)); }); L252296: t252297; }), Value(!truthy(doit_100316)), Value(1.0), (truthy(({ const Value t252302 = c2_100312; !truthy(t252302) ? t252302 : Value(!truthy(stand8_100315)); })) ? glue({TX(15907), Value(G.STAND3_4755), TX(15908), ({ const Value t252299[] = {Value(250.0)}; call(G.kms_4859, undefined, t252299, uint32_t(1)); }), TX(15909), ({ const Value t252300[] = {({ const Value t252301[] = {s2_100309, c2_100312, Value(250.0), G.here_4776}; call(G.fuelBill_4758, undefined, t252301, uint32_t(4)); })}; call(G.money_4604, undefined, t252300, uint32_t(1)); }), TX(15910)}) : TX(2)), ({ const Value t252303 = no_100314; truthy(t252303) ? t252303 : stand8_100315; })})); spread(t252295, ({ const Value t252306 = ({ const Value t252304 = cars6_100311; ({ const Value t252305[] = {Value(function(w18322, "", 1, {c2_100312}, 2))}; invoke(t252304, NM(52), SITE(165078), t252305, uint32_t(1)); }); }); ({ const Value t252307[] = {Value(function(w18323, "", 1, {}, 2))}; invoke(t252306, NM(16), SITE(165079), t252307, uint32_t(1)); }); })); Value{t252295}; })})}; invoke(t252293, NM(2), SITE(165080), t252294, uint32_t(1)); }); });
return made(SHAPE(2518), {TX(2787), ({ Value t252309; t252309 = ({ const Value t252310 = c2_100312; if (t252310.none()) goto L252308; get(t252310, NM(110), SITE(165081)); }); L252308: t252309; }), (truthy(c2_100312) ? ({ const Value t252311[] = {c2_100312}; call(G.coatOf_4694, undefined, t252311, uint32_t(1)); }) : Value(0.0)), (truthy(c2_100312) ? made(SHAPE(61), {({ const Value t252312 = get(c2_100312, NM(1973), SITE(165082)); truthy(t252312) ? t252312 : Value(0.0); })}) : null), TX(2900), (truthy(c2_100312) ? ({ const Value t252313[] = {get(c2_100312, NM(110), SITE(165083))}; call(G.ours2_4624, undefined, t252313, uint32_t(1)); }) : TX(2)), (truthy(c2_100312) ? glue({TX(15911), Value(G.STAND3_4755), TX(2801)}) : TX(15912)), ({ Arr* t252314 = array(2); t252314->push(listed({TX(15913), glue({TX(15333), ({ const Value t252316 = ({ const Value t252315[] = {s2_100309, G.here_4776}; call(G.fuelPrice_4752, undefined, t252315, uint32_t(2)); }); ({ const Value t252317[] = {Value(2.0)}; invoke(t252316, NM(174), SITE(165084), t252317, uint32_t(1)); }); }), TX(15914)})})); spread(t252314, (truthy(c2_100312) ? listed({listed({TX(15915), ({ const Value t252318[] = {({ const Value t252319 = get(c2_100312, NM(1933), SITE(165085)); truthy(t252319) ? t252319 : Value(0.0); })}; call(G.kms_4859, undefined, t252318, uint32_t(1)); })}), listed({TX(2692), add(Value(Jround(num(get(get(c2_100312, NM(1696), SITE(165086)), NM(12), SITE(165087))))), TX(4815))}), listed({TX(15916), (truthy(get(c2_100312, NM(1056), SITE(165089))) ? glue({get(c2_100312, NM(1056), SITE(165088)), TX(15917)}) : TX(15918))})}) : Value(array()))); Value{t252314}; }), g_100313, (truthy(c2_100312) ? ({ const Value t252320 = G.ROADDO_4745; ({ const Value t252321[] = {Value(function(w18324, "", 1, {look7_100317}, 2))}; invoke(t252320, NM(16), SITE(165090), t252321, uint32_t(1)); }); }) : Value(array())), listed({TX(2892)})});
}
// function 155816
Value w18372(const Call& c) { Globals& G = *now_; (void)c;     Value x_100416 = c[0]; 
return get(element(G.GEAR_4720, x_100416), NM(64), SITE(165545));
}
// bank 155871
Value w18407(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100482 = c[0]; 
Value bad_100483 = ({ const Value t253033[] = {s2_100482}; call(G.hopeless_4802, undefined, t253033, uint32_t(1)); });
return made(SHAPE(2550), {TX(3023), TX(3653), glue({(truthy(get(s2_100482, NM(1960), SITE(165823))) ? glue({TX(16114), ({ const Value t253034[] = {get(get(s2_100482, NM(1960), SITE(165819)), NM(12), SITE(165820))}; call(G.money_4604, undefined, t253034, uint32_t(1)); }), TX(16115), ({ const Value t253035[] = {({ const Value t253036[] = {get(s2_100482, NM(1960), SITE(165821))}; call(G.weekly_4806, undefined, t253036, uint32_t(1)); })}; call(G.money_4604, undefined, t253035, uint32_t(1)); }), TX(16116)}) : (less(get(s2_100482, NM(885), SITE(165822)), Value(0.0), 0) ? TX(16117) : TX(16118)))}), G.SCREENS_4864, ({ Arr* t253037 = array(3); spread(t253037, ({ const Value t253038[] = {s2_100482}; call(G.base9_4865, undefined, t253038, uint32_t(1)); })); t253037->push(listed({TX(16119), ({ const Value t253039[] = {({ const Value t253040[] = {({ const Value t253041 = get(s2_100482, NM(1391), SITE(165824)); ({ const Value t253042[] = {Value(function(w18408, "", 1, {s2_100482}, 2))}; invoke(t253041, NM(16), SITE(165825), t253042, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t253040, uint32_t(1)); })}; call(G.money_4604, undefined, t253039, uint32_t(1)); })})); spread(t253037, ({ const Value t253047 = ({ const Value t253045 = ({ const Value t253043 = global(NM(50), SITE(165826)); ({ const Value t253044[] = {get(s2_100482, NM(1949), SITE(165827))}; invoke(t253043, NM(51), SITE(165828), t253044, uint32_t(1)); }); }); ({ const Value t253046[] = {Value(function(w18409, "", 1, {}, 2))}; invoke(t253045, NM(52), SITE(165829), t253046, uint32_t(1)); }); }); ({ const Value t253048[] = {Value(function(w18410, "", 1, {}, 2))}; invoke(t253047, NM(16), SITE(165830), t253048, uint32_t(1)); }); })); Value{t253037}; }), listed({made(SHAPE(708), {TX(16120), (less(get(s2_100482, NM(885), SITE(165831)), Value(0.0), 0) ? TX(16121) : TX(2)), ({ Arr* t253049 = array(4); spread(t253049, (less(get(s2_100482, NM(885), SITE(165836)), Value(0.0), 0) ? listed({({ const Value t253050[] = {TX(16122), listed({TX(16123)}), made(SHAPE(2551), {Value(((-num(get(s2_100482, NM(885), SITE(165832)))) + 500.0)), glue({TX(16124), ({ const Value t253051[] = {({ Value t253056 = ({ const Value t253055 = ({ Value t253053; t253053 = ({ const Value t253054 = get(s2_100482, NM(1960), SITE(165833)); if (t253054.none()) goto L253052; get(t253054, NM(12), SITE(165834)); }); L253052: t253053; }); truthy(t253055) ? t253055 : Value(0.0); }); add(t253056, Value((((-num(get(s2_100482, NM(885), SITE(165835)))) + 500.0) * 1.12))); })}; call(G.money_4604, undefined, t253051, uint32_t(1)); }), TX(2801)}), Value(true)})}; call(G.ch_4861, undefined, t253050, uint32_t(3)); })}) : Value(array()))); spread(t253049, (truthy(({ const Value t253063 = get(s2_100482, NM(1960), SITE(165842)); !truthy(t253063) ? t253063 : Value(less(get(s2_100482, NM(885), SITE(165843)), Value(0.0), 1)); })) ? ({ const Value t253061 = ({ const Value t253059 = ({ Arr* t253057 = array(1); spread(t253057, ({ const Value t253058[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_100482, NM(1960), SITE(165837)), NM(12), SITE(165838)))))})}; construct(global(NM(454), SITE(165839)), t253058, uint32_t(1)); })); Value{t253057}; }); ({ const Value t253060[] = {Value(function(w18411, "", 1, {s2_100482}, 2))}; invoke(t253059, NM(52), SITE(165840), t253060, uint32_t(1)); }); }); ({ const Value t253062[] = {Value(function(w18412, "", 1, {s2_100482}, 2))}; invoke(t253061, NM(16), SITE(165841), t253062, uint32_t(1)); }); }) : Value(array()))); spread(t253049, (truthy(({ const Value t253067 = get(s2_100482, NM(1960), SITE(165845)); truthy(t253067) ? t253067 : Value(less(get(s2_100482, NM(885), SITE(165846)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t253065 = ({ const Value t253064[] = {s2_100482}; call(G.loanSizes_4807, undefined, t253064, uint32_t(1)); }); ({ const Value t253066[] = {Value(function(w18413, "", 1, {s2_100482}, 2))}; invoke(t253065, NM(16), SITE(165844), t253066, uint32_t(1)); }); }))); spread(t253049, (truthy(bad_100483) ? listed({({ const Value t253068[] = {TX(16125), listed({TX(2959)}), made(SHAPE(710), {TX(16126)})}; call(G.ch_4861, undefined, t253068, uint32_t(3)); })}) : Value(array()))); Value{t253049}; })}), made(SHAPE(708), {TX(16127), glue({(({ Value t253070 = get(s2_100482, NM(2030), SITE(165851)); less(t253070, ({ const Value t253069[] = {s2_100482}; call(G.stamp2_4718, undefined, t253069, uint32_t(1)); }), 1); }) ? TX(16128) : (truthy(get(s2_100482, NM(2028), SITE(165850))) ? glue({get(s2_100482, NM(2029), SITE(165847)), TX(16129), (less(get(s2_100482, NM(2029), SITE(165848)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16130), Value(Jround(((Jpow(1.45, num(get(s2_100482, NM(2028), SITE(165849)))) - 1.0) * 100.0))), TX(16131)}) : TX(16132)))}), Value(array())}), made(SHAPE(733), {Value(1.0), TX(16133), ({ Value t253071 = G.LEVELNAME_4659; element(t253071, get(s2_100482, NM(422), SITE(165852))); }), TX(16134), ({ const Value t253072 = G.LEVELNAME_4659; ({ const Value t253073[] = {Value(function(w18414, "", 2, {s2_100482}, 2))}; invoke(t253072, NM(16), SITE(165853), t253073, uint32_t(1)); }); })})})});
}
// function 155873
Value w18412(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100482 = c.fn->held_()[0];  Value v_100489 = c[0]; 
return ({ const Value t253078[] = {(less(v_100489, get(get(s2_100482, NM(1960), SITE(165856)), NM(12), SITE(165857)), 3) ? TX(16135) : glue({TX(16136), ({ const Value t253079[] = {v_100489}; call(G.money_4604, undefined, t253079, uint32_t(1)); })})), listed({TX(16137), v_100489}), made(SHAPE(2533), {v_100489, (less(v_100489, get(get(s2_100482, NM(1960), SITE(165858)), NM(12), SITE(165859)), 3) ? TX(16138) : TX(16139))})}; call(G.ch_4861, undefined, t253078, uint32_t(3)); });
}
// function 157309
Value w18582(const Call& c) { (void)c;   const Value c2_100928 = c.fn->held_()[0];  Value p_100929 = c[0]; 
(void)({ const Value t254274 = p_100929; ({ const Value t254275[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_100928, NM(122), SITE(167212))), 2.4) < 1.8) ? TX(7129) : TX(7130)), Value(0.0)}; invoke(t254274, NM(112), SITE(167213), t254275, uint32_t(5)); }); });
double u_100930 = Jmod(num(get(c2_100928, NM(122), SITE(167214))), 21.0);
if ((u_100930 < 5.0)) {
{
(void)({ const Value t254276 = p_100929; ({ const Value t254277[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16240), Value(0.0)}; invoke(t254276, NM(126), SITE(167215), t254277, uint32_t(6)); }); });
}
}
if ((u_100930 < 9.0)) {
{ double n3_100931 = 0.0;
for (; (n3_100931 < 3.0); (n3_100931 = (n3_100931 + 1.0))) {
{
Value f3_100932 = ({ Value t254279 = get(c2_100928, NM(122), SITE(167216)); f58(t254279, 0.4, n3_100931, Value(3.0), undefined); });
(void)({ const Value t254280 = p_100929; ({ const Value t254281[] = {Value((0.14 + (0.02 * std::sin(({ double t254282 = (num(get(c2_100928, NM(122), SITE(167217))) * 2.0); (t254282 + n3_100931); }))))), Value((0.16 + (num(f3_100932) * 0.32))), Value((0.03 + (num(f3_100932) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_100932))))}; invoke(t254280, NM(314), SITE(167218), t254281, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 158681
Value w18809(const Call& c) { (void)c;   const Value h4_101447 = c.fn->held_()[0]; const Value r_101446 = c.fn->held_()[1];  Value t_101450 = c[0]; 
return made(SHAPE(2590), {({ const Value t255575 = h4_101447; ({ const Value t255576[] = {t_101450}; invoke(t255575, NM(53), SITE(168175), t255576, uint32_t(1)); }); }), listed({({ const Value t255577 = r_101446; ({ const Value t255578[] = {t_101450}; invoke(t255577, NM(53), SITE(168176), t255578, uint32_t(1)); }); })})});
}
// on5 159281
Value w18905(const Call& c) { (void)c;     Value t_101583 = c[0]; Value a2_101584 = c[1]; Value b_101585 = c[2]; 
return Value((less(t_101583, a2_101584, 3) && less(t_101583, b_101585, 0)));
}
// function 159918
Value w18964(const Call& c) { (void)c;     Value c2_101733 = c[0]; 
return ({ const Value t256389 = c2_101733; ({ const Value t256390[] = {TX(639), Value(function(w18965, "", 1, {c2_101733}, 2))}; invoke(t256389, NM(2212), SITE(168771), t256390, uint32_t(2)); }); });
}
// function 160114
Value w18996(const Call& c) { (void)c;   const Value a2_101807 = c.fn->held_()[0]; const Value t_101804 = c.fn->held_()[1]; const Value run9_101806 = c.fn->held_()[2]; const Value t1_101803 = c.fn->held_()[3];  Value p_101808 = c[0]; 
return ({ const Value t256597 = p_101808; ({ const Value t256598[] = {a2_101807, Value(0.0), Value(function(w18997, "", 1, {t_101804, run9_101806}, 2)), Value(0.0), Value((less(t_101804, t1_101803, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t256597, NM(431), SITE(168970), t256598, uint32_t(6)); }); });
}
// function 160885
Value w19149(const Call& c) { (void)c;     Value p3_102198 = c[0]; 
return f5560(p3_102198, made(SHAPE(2614), {Value(0.0)}));
}
// function 161947
Value w19195(const Call& c) { Globals& G = *now_; (void)c;     Value t_102353 = c[0]; 
return Value((num(t_102353) - G.HALF8_5161));
}
// function 162296
Value w19220(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102391 = c.fn->held_()[0]; const bool run9_102394 = truthy(c.fn->held_()[1]);  Value p2_102397 = c[0]; 
(void)({ const Value t257982 = p2_102397; ({ const Value t257983[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t257982, NM(315), SITE(169806), t257983, uint32_t(3)); }); });
(void)({ const Value t257984[] = {p2_102397, made(SHAPE(2622), {t_102391, Value(run9_102394), Value(less(t_102391, Value(6.9), 1))})}; call(G.mouse_1548, undefined, t257984, uint32_t(2)); });
return undefined;
}
// function 162644
Value w19331(const Call& c) { (void)c;      
return Value(1.0);
}
// duck 163092
Value w19379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5194, NM(101), SITE(170740)), NM(177), SITE(170741))) ? ({ const Value t259086[] = {Value(G.UNDER3_5203)}; call(G.db4_5199, undefined, t259086, uint32_t(1)); }) : Value(1.0));
}
// hear 163578
Value w19440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102991 = c[0]; 
(void)({ const Value t259849 = dt_102991; set(self, NM(3976), t259849, SITE(171491)); t259849; });
Value h4_102992 = get(self, NM(2192), SITE(171492)); Value cues_102993 = Value(function(w19441, "cues", 4, {dt_102991, h4_102992, self}, 2)); Value r_102994 = get(self, NM(336), SITE(171493)); Value s2_102995 = get(self, NM(2112), SITE(171494));
if (truthy(r_102994)) {
(void)({ const Value t259850[] = {r_102994, Value(function(w19444, "", 0, {r_102994, self}, 2)), get(r_102994, NM(100), SITE(171495)), get(r_102994, NM(504), SITE(171496))}; call(cues_102993, undefined, t259850, uint32_t(4)); });
} else {
if (truthy(s2_102995)) {
(void)({ const Value t259851[] = {s2_102995, Value(function(w19445, "", 0, {s2_102995, self}, 2)), Value(0.0), get(s2_102995, NM(58), SITE(171497))}; call(cues_102993, undefined, t259851, uint32_t(4)); });
}
}
if (truthy(({ const bool t259852 = equal(get(self, NM(419), SITE(171498)), TX(2884)); !t259852 ? Value(t259852) : get(self, NM(179), SITE(171499)); }))) {
(void)({ Value t259854; t259854 = ({ const Value t259855 = h4_102992; const Value t259856 = get(t259855, NM(499), SITE(171500)); if (t259856.none()) goto L259853; ({ const Value t259857[] = {TX(4191), ({ const bool t259859 = !!truthy(get(self, NM(2367), SITE(171501))); !t259859 ? Value(t259859) : ({ const Value t259858[] = {get(self, NM(122), SITE(171502)), get(self, NM(179), SITE(171503))}; call(G.pumping_4901, undefined, t259858, uint32_t(2)); }); }), ({ const Value t259860 = self; ({ const Value t259861[] = {(truthy(({ Value t259867; t259867 = get(({ const Value t259868 = get(self, NM(445), SITE(171512)); if (t259868.none()) goto L259866; get(t259868, NM(53), SITE(171513)); }), NM(3977), SITE(171514)); L259866: t259867; })) ? ({ const Value t259862[] = {Value(({ Value t259865 = ({ const Value t259863 = get(self, NM(2206), SITE(171504)); ({ const Value t259864[] = {add(get(get(get(get(self, NM(445), SITE(171505)), NM(53), SITE(171506)), NM(3977), SITE(171507)), NM(7), SITE(171508)), Value(0.3))}; invoke(t259863, NM(83), SITE(171509), t259864, uint32_t(1)); }); }); (num(t259865) / num(get(get(self, NM(2206), SITE(171510)), NM(4), SITE(171511)))); }))}; call(G.clamp42_5211, undefined, t259862, uint32_t(1)); }) : Value(0.8))}; invoke(t259860, NM(2011), SITE(171515), t259861, uint32_t(1)); }); })}; call(t259856, t259855, t259857, uint32_t(3)); }); }); L259853: t259854; });
} else {
(void)({ Value t259870; t259870 = ({ const Value t259871 = h4_102992; const Value t259872 = get(t259871, NM(499), SITE(171516)); if (t259872.none()) goto L259869; ({ const Value t259873[] = {TX(4191), null}; call(t259872, t259871, t259873, uint32_t(2)); }); }); L259869: t259870; });
}
(void)({ Value t259875; t259875 = ({ const Value t259876 = h4_102992; const Value t259877 = get(t259876, NM(2410), SITE(171517)); if (t259877.none()) goto L259874; ({ const Value t259878[] = {({ const Value t259879 = listed({r_102994, s2_102995}); ({ const Value t259880[] = {global(NM(501), SITE(171518))}; invoke(t259879, NM(52), SITE(171519), t259880, uint32_t(1)); }); })}; call(t259877, t259876, t259878, uint32_t(1)); }); }); L259874: t259875; });
(void)({ const double t259881 = 0.0; set(self, NM(3976), Value(t259881), SITE(171520)); t259881; });
return undefined;
}
// next 163658
Value w19463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t260031 = self; invoke(t260031, NM(1638), SITE(171676), nullptr, uint32_t(0)); }))) {
return TX(16730);
}
if (truthy(({ Value t260033; t260033 = ({ const Value t260034 = get(self, NM(2112), SITE(171677)); if (t260034.none()) goto L260032; get(t260034, NM(1977), SITE(171678)); }); L260032: t260033; }))) {
{
(void)({ const Value t260035 = null; set(self, NM(2112), t260035, SITE(171679)); t260035; });
return TX(16730);
}
}
Value l_103032 = ({ const Value t260037 = ({ const Value t260036 = self; invoke(t260036, NM(1361), SITE(171680), nullptr, uint32_t(0)); }); ({ const Value t260038[] = {Value(function(w19464, "", 2, {}, 2))}; invoke(t260037, NM(67), SITE(171681), t260038, uint32_t(1)); }); }); Value n3_103033 = ({ const Value t260040 = add(({ const Value t260039 = get(self, NM(53), SITE(171682)); !t260039.none() ? t260039 : Value((-1.0)); }), Value(1.0)); set(self, NM(53), t260040, SITE(171683)); t260040; });
if (less(n3_103033, lengthOf(l_103032, SITE(171684)), 3)) {
{
(void)({ const double t260041 = (-1.0); set(self, NM(53), Value(t260041), SITE(171685)); t260041; });
(void)({ const Value t260042 = self; invoke(t260042, NM(533), SITE(171686), nullptr, uint32_t(0)); });
return TX(662);
}
}
return ({ const Value t260043 = self; ({ const Value t260044[] = {element(l_103032, n3_103033), Value(9.0)}; invoke(t260043, NM(876), SITE(171687), t260044, uint32_t(2)); }); });
}
// play 164114
Value w19555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_103315 = c[0]; Value id_103316 = c[1]; Value room8_103317 = c[2]; Value act5_103318 = c[3]; Value o_103319 = c[4]; 
return ({ const Value t260956 = global(NM(50), SITE(172593)); ({ const Value t260957[] = {Value(function(w19556, "", 0, {room8_103317, next3_103315, id_103316, act5_103318, o_103319, self}, 2)), made(SHAPE(2681), {Value(num(id_103316)), room8_103317, act5_103318, o_103319})}; invoke(t260956, NM(427), SITE(172594), t260957, uint32_t(2)); }); });
}
// buy 164497
Value w19619(const Call& c) { Globals& G = *now_; (void)c;     Value d_103483 = c[0]; 
return made(SHAPE(2611), {TX(15264), listed({({ const Value t261296[] = {d_103483, Value(function(w19620, "", 1, {d_103483}, 2)), Value(16.2)}; call(G.scene2_5245, undefined, t261296, uint32_t(3)); })})});
}
// px2 164952
Value w19688(const Call& c) { (void)c;     Value p_103635 = c[0]; Value a2_103636 = c[1]; Value b_103637 = c[2]; Value f3_103638 = c[3]; 
Value x_103639 = get(p_103635, NM(7), SITE(173265));
(void)({ const Value t261756 = x_103639; invoke(t261756, NM(31), SITE(173266), nullptr, uint32_t(0)); });
(void)({ const Value t261757 = x_103639; ({ const Value t261758[] = {a2_103636, b_103637}; invoke(t261757, NM(180), SITE(173267), t261758, uint32_t(2)); }); });
(void)({ const Value t261759 = x_103639; ({ const Value t261760[] = {Value((1.0 / num(get(p_103635, NM(135), SITE(173268))))), Value(((-1.0) / num(get(p_103635, NM(135), SITE(173269)))))}; invoke(t261759, NM(155), SITE(173270), t261760, uint32_t(2)); }); });
(void)({ const Value t261761[] = {x_103639, get(p_103635, NM(135), SITE(173271))}; call(f3_103638, undefined, t261761, uint32_t(2)); });
(void)({ const Value t261762 = x_103639; invoke(t261762, NM(38), SITE(173272), nullptr, uint32_t(0)); });
return undefined;
}
// lit 165406
Value w19751(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103963 = c[0]; 
return ({ const Value t262423[] = {get(c2_103963, NM(122), SITE(173585)), Value(G.SIGN3_5323), Value((G.SIGN3_5323 + 0.3))}; call(G.st_5288, undefined, t262423, uint32_t(3)); });
}
// inked 165681
Value w19788(const Call& c) { (void)c;     Value p_104097 = c[0]; Value L3_104098 = c[1]; Value u_104099 = c[2]; Value col_104100 = c[3]; Value w_104101 = c[4]; 
double all6_104102 = 0.0; Box* was_104103 = box(null);
Value len2_104104 = Value(array());
for (Walk t262835(L3_104098); t262835.next();) { Value q2_104107 = t262835.now();
{
double d_104108 = (truthy(({ const Value t262839 = q2_104107; !truthy(t262839) ? t262839 : was_104103->v; })) ? ({ double t262838 = ({ Value t262836 = element(q2_104107, 0.0); (num(t262836) - num(element(was_104103->v, 0.0))); }); Jhypot(t262838, ({ Value t262837 = element(q2_104107, 1.0); (num(t262837) - num(element(was_104103->v, 1.0))); })); }) : 0.0);
(void)({ const Value t262840 = len2_104104; ({ const Value t262841[] = {Value(d_104108)}; invoke(t262840, NM(2), SITE(173844), t262841, uint32_t(1)); }); });
(void)(all6_104102 = (all6_104102 + d_104108));
(void)(was_104103->v = ({ const Value t262842 = q2_104107; truthy(t262842) ? t262842 : null; }));
}
}
Box* left_104105 = box(Value((all6_104102 * num(u_104099)))); Box* tip2_104106 = box(element(L3_104098, 0.0));
(void)(was_104103->v = null);
(void)({ const Value t262843 = get(p_104097, NM(7), SITE(173845)); invoke(t262843, NM(159), SITE(173846), nullptr, uint32_t(0)); });
(void)({ const Value t262844 = L3_104098; ({ const Value t262845[] = {Value(function(w19789, "", 2, {Value(reinterpret_cast<uint64_t>(was_104103), 0), Value(reinterpret_cast<uint64_t>(left_104105), 0), p_104097, len2_104104, Value(reinterpret_cast<uint64_t>(tip2_104106), 0)}, 2))}; invoke(t262844, NM(21), SITE(173847), t262845, uint32_t(1)); }); });
(void)({ const Value t262846 = col_104100; set(get(p_104097, NM(7), SITE(173848)), NM(158), t262846, SITE(173849)); t262846; });
(void)({ Value t262848 = get(p_104097, NM(7), SITE(173851)); ({ const double t262847 = Jmax(num(w_104101), (0.8 / num(get(p_104097, NM(135), SITE(173850))))); set(t262848, NM(162), Value(t262847), SITE(173852)); t262847; }); });
(void)({ Value t262851 = get(p_104097, NM(7), SITE(173855)); ({ const Value t262850 = ({ const Value t262849 = TX(82); set(get(p_104097, NM(7), SITE(173853)), NM(157), t262849, SITE(173854)); t262849; }); set(t262851, NM(156), t262850, SITE(173856)); t262850; }); });
if (less(u_104099, Value(0.0), 1)) {
(void)({ const Value t262852 = get(p_104097, NM(7), SITE(173857)); invoke(t262852, NM(163), SITE(173858), nullptr, uint32_t(0)); });
}
return tip2_104106->v;
}
// turning 165963
Value w19820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_104176 = get(self, NM(122), SITE(174199));
return ({ const bool t263221 = (equal(get(self, NM(101), SITE(174200)), TX(3014)) && !truthy(get(self, NM(336), SITE(174201)))); !t263221 ? Value(t263221) : ({ const Value t263220 = ({ const Value t263218 = G.TRY2_5311; ({ const Value t263219[] = {Value(function(w19821, "", 1, {t_104176}, 2))}; invoke(t263218, NM(55), SITE(174202), t263219, uint32_t(1)); }); }); truthy(t263220) ? t263220 : Value(less(t_104176, Value(G.START4_5312), 3)); }); });
}
// notes 166498
Value w19871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104517 = equal(get(self, NM(101), SITE(175001)), TX(3012)); Value t_104518 = (on13_104517 ? get(self, NM(122), SITE(175002)) : Value(0.0)); double FLY_104521 = 0.36; Value L3_104522 = get(self, NM(171), SITE(175003));
double out10_104523 = 0.0; double down5_104524 = 0.0;
if (on13_104517) {
{ double i_104539 = 0.0;
for (; (i_104539 < 50.0); (i_104539 = (i_104539 + 1.0))) {
{
if (less(t_104518, Value((num(f19873(i_104539)) - FLY_104521)), 1)) {
(out10_104523 = (out10_104523 + 1.0));
}
if (less(t_104518, f19873(i_104539), 1)) {
(down5_104524 = (down5_104524 + 1.0));
}
}
} }
}
double full_104525 = (1.0 - ((out10_104523 / 50.0) * 0.86));
Value heap5_104527 = Value(function(w19875, "heap5", 2, {L3_104522, self}, 2));
{ double s2_104551 = 0.0;
for (; (s2_104551 < 5.0); (s2_104551 = (s2_104551 + 1.0))) {
{
Value m3_104552 = ({ const Value t264089[] = {Value(({ double t264090 = down5_104524; (t264090 - (s2_104551 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp47_5341, undefined, t264089, uint32_t(3)); });
if (truthy(m3_104552)) {
(void)({ const Value t264091[] = {Value(s2_104551), m3_104552}; call(heap5_104527, undefined, t264091, uint32_t(2)); });
}
}
} }
double th2_104528 = (0.003 + (0.021 * full_104525)); double w_104529 = 0.162; double h4_104530 = 0.108; double rot_104531 = 0.05;
(void)({ const Value t264092 = self; ({ const Value t264093[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t264092, NM(4009), SITE(175004), t264093, uint32_t(6)); }); });
Value face4_104532 = Value(function(w19878, "face4", 2, {Value(w_104529), Value(h4_104530), Value(rot_104531), self}, 2));
{ double z_104558 = 0.0;
for (; (z_104558 < th2_104528); (void)(z_104558 = (z_104558 + 0.0022))) {
(void)({ const Value t264095[] = {Value(z_104558), ((z_104558 < 0.001) ? TX(17133) : TX(17134)), ((z_104558 < 0.001) ? Value(1.0) : TX(17135))}; call(face4_104532, undefined, t264095, uint32_t(3)); });
} }
double mouth2_104533 = (num(({ const Value t264096[] = {t_104518, Value(0.25), Value(0.5)}; call(G.st2_5344, undefined, t264096, uint32_t(3)); })) * (on13_104517 ? 1.0 : 0.0));
if (((mouth2_104533 > 0.01) && (out10_104523 < 50.0))) {
(void)({ const Value t264097 = self; ({ const Value t264098[] = {Value(1.0), Value((th2_104528 * 0.6)), Value(function(w19881, "", 1, {Value(h4_104530), Value(mouth2_104533), Value(rot_104531), self}, 2))}; invoke(t264097, NM(1193), SITE(175005), t264098, uint32_t(3)); }); });
}
(void)({ const Value t264099[] = {Value(th2_104528), TX(17136)}; call(face4_104532, undefined, t264099, uint32_t(2)); });
(void)({ const Value t264100 = self; ({ const Value t264101[] = {Value(1.0), Value(th2_104528), Value(function(w19884, "", 1, {Value(w_104529), Value(h4_104530), Value(mouth2_104533), Value(rot_104531)}, 2))}; invoke(t264100, NM(1193), SITE(175006), t264101, uint32_t(3)); }); });
Value b_104534 = (on13_104517 ? ({ const Value t264102[] = {t_104518, Value(0.06), Value(0.3)}; call(G.st2_5344, undefined, t264102, uint32_t(3)); }) : Value(0.0));
if (less(b_104534, Value(1.0), 0)) {
{ Box* z_104564 = box(Value(0.0));
for (bool t264103 = false;; t264103 = true) { if (t264103) { z_104564 = box(z_104564->v); (void)(z_104564->v = add(z_104564->v, Value(0.004)));
 } if (!less(z_104564->v, Value((th2_104528 + 0.001)), 2)) break;
(void)({ const Value t264104 = self; ({ const Value t264105[] = {Value(1.0), z_104564->v, Value(function(w19886, "", 1, {b_104534, Value(h4_104530), Value(reinterpret_cast<uint64_t>(z_104564), 0), Value(th2_104528), Value(rot_104531)}, 2))}; invoke(t264104, NM(1193), SITE(175007), t264105, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t264106 = self; ({ const Value t264107[] = {Value(1.0), Value(0.001), Value(function(w19888, "", 1, {Value(w_104529)}, 2))}; invoke(t264106, NM(1193), SITE(175008), t264107, uint32_t(3)); }); });
}
if (on13_104517) {
{ Box* i_104569 = box(Value(0.0));
for (bool t264108 = false;; t264108 = true) { if (t264108) { i_104569 = box(i_104569->v); (i_104569->v = Value((num(i_104569->v) + 1.0)));
 } if (!less(i_104569->v, Value(50.0), 0)) break;
{
double u_104570 = (((num(t_104518) - num(f19873(num(i_104569->v)))) + FLY_104521) / FLY_104521);
if (((u_104570 <= 0.0) || (u_104570 >= 1.0))) {
continue;
}
double s2_104571 = double(i32((num(i_104569->v) / 10.0)) | i32(0.0)); const Value t264111 = listOf(({ const Value t264109 = self; ({ const Value t264110[] = {Value(s2_104571)}; invoke(t264109, NM(2880), SITE(175009), t264110, uint32_t(1)); }); })); Value X_104572 = element(t264111, 0.0); Value Y_104573 = element(t264111, 1.0); const Value t264112 = listOf(f19874(num(i_104569->v))); Value r_104574 = element(t264112, 0.0); Value uu_104575 = element(t264112, 1.0); Value vv_104576 = element(t264112, 2.0); const Value t264115 = listOf(({ const Value t264113 = self; ({ const Value t264114[] = {Value(1.0), Value(0.0), Value(((h4_104530 / 2.0) + 0.02)), Value(0.0)}; invoke(t264113, NM(826), SITE(175010), t264114, uint32_t(4)); }); })); Value X02_104577 = element(t264115, 0.0); Value Y02_104578 = element(t264115, 1.0); Value e_104579 = ({ const Value t264116[] = {Value(u_104570)}; call(G.ease24_5343, undefined, t264116, uint32_t(1)); }); double z_104580 = (((0.02 * (1.0 - u_104570)) + ((0.3 * u_104570) * (1.0 - u_104570))) + (Jmod(num(i_104569->v), 10.0) * 0.0011));
(void)({ const Value t264117 = self; ({ const Value t264118[] = {listed({({ const Value t264119[] = {X02_104577, X_104572, e_104579}; call(G.mix35_5342, undefined, t264119, uint32_t(3)); }), ({ const Value t264120[] = {Y02_104578, Y_104573, e_104579}; call(G.mix35_5342, undefined, t264120, uint32_t(3)); })}), Value(z_104580), Value(function(w19889, "", 1, {uu_104575, Value(u_104570), vv_104576, r_104574, Value(reinterpret_cast<uint64_t>(i_104569), 0), self}, 2))}; invoke(t264117, NM(1193), SITE(175011), t264118, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 166566
Value w19895(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_104587 = num(c.fn->held_()[0]); const double h4_104588 = num(c.fn->held_()[1]); const Value u_104585 = c.fn->held_()[2];  Value p_104622 = c[0]; 
(void)({ const Value t264229 = p_104622; ({ const Value t264230[] = {TX(17153), Value((((-w_104587) / 2.0) + 0.012)), Value(((h4_104588 / 2.0) - 0.036)), Value(0.036), TX(17154), TX(12)}; invoke(t264229, NM(122), SITE(175060), t264230, uint32_t(6)); }); });
(void)({ const Value t264231 = p_104622; ({ const Value t264232[] = {listed({listed({Value((((-w_104587) / 2.0) + 0.012)), Value(((h4_104588 / 2.0) - 0.043))}), listed({Value(((w_104587 / 2.0) - 0.012)), Value(((h4_104588 / 2.0) - 0.043))})}), TX(16956), Value(0.003)}; invoke(t264231, NM(183), SITE(175061), t264232, uint32_t(3)); }); });
(void)({ const Value t264233 = p_104622; ({ const Value t264234[] = {TX(17155), Value((((-w_104587) / 2.0) + 0.012)), Value(((h4_104588 / 2.0) - 0.065)), Value(0.0168), TX(17156), TX(12), Value(600.0)}; invoke(t264233, NM(122), SITE(175062), t264234, uint32_t(7)); }); });
{ double i_104623 = 0.0;
for (; (i_104623 < 6.0); (i_104623 = (i_104623 + 1.0))) {
(void)({ const Value t264236 = p_104622; ({ const Value t264237[] = {listed({listed({Value((((-w_104587) / 2.0) + 0.012)), Value((((h4_104588 / 2.0) - 0.078) - (i_104623 * 0.0105)))}), listed({Value((((w_104587 / 2.0) - 0.014) - (0.03 * num(({ const Value t264238[] = {Value(3.0), Value(i_104623)}; call(G.hash_226, undefined, t264238, uint32_t(2)); }))))), Value((((h4_104588 / 2.0) - 0.078) - (i_104623 * 0.0105)))})}), TX(17157), Value(0.0024)}; invoke(t264236, NM(183), SITE(175063), t264237, uint32_t(3)); }); });
} }
(void)({ const Value t264239 = p_104622; ({ const Value t264240[] = {listed({listed({Value((((-w_104587) / 2.0) + 0.02)), Value((((-h4_104588) / 2.0) + 0.024))}), listed({Value(((w_104587 / 2.0) - 0.02)), Value((((-h4_104588) / 2.0) + 0.024))})}), TX(17156), Value(0.0016)}; invoke(t264239, NM(183), SITE(175064), t264240, uint32_t(3)); }); });
(void)({ const Value t264241 = p_104622; ({ const Value t264242[] = {listed({listed({Value((((-w_104587) / 2.0) + 0.01)), Value((((-h4_104588) / 2.0) + 0.024))}), listed({Value((((-w_104587) / 2.0) + 0.016)), Value((((-h4_104588) / 2.0) + 0.034))})}), TX(16956), Value(0.002)}; invoke(t264241, NM(183), SITE(175065), t264242, uint32_t(3)); }); });
(void)({ const Value t264243 = p_104622; ({ const Value t264244[] = {listed({listed({Value((((-w_104587) / 2.0) + 0.016)), Value((((-h4_104588) / 2.0) + 0.024))}), listed({Value((((-w_104587) / 2.0) + 0.01)), Value((((-h4_104588) / 2.0) + 0.034))})}), TX(16956), Value(0.002)}; invoke(t264243, NM(183), SITE(175066), t264244, uint32_t(3)); }); });
(void)({ const Value t264245 = p_104622; ({ const Value t264246[] = {Value(0.004), Value((((-h4_104588) / 2.0) + 0.03)), Value(function(w19896, "", 1, {u_104585, self}, 2))}; invoke(t264245, NM(431), SITE(175067), t264246, uint32_t(3)); }); });
return undefined;
}
// live 167981
Value w20091(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105347 = c.fn->held_()[0];  Value p_105351 = c[0]; Value t_105352 = c[1]; 
double h4_105353 = (num(({ const Value t266069[] = {get(q2_105347, NM(846), SITE(176154))}; call(G.long3_5425, undefined, t266069, uint32_t(1)); })) / 2.0); double a2_105354 = (3.3 + h4_105353); double l_105355 = ((a2_105354 - h4_105353) - 0.55); double r_105356 = ((a2_105354 + h4_105353) + 0.5); bool back5_105357 = (less(t_105352, Value(2.7), 1) && less(t_105352, Value(4.9), 0));

if (less(t_105352, Value(2.7), 0)) {
{
(void)({ const Value t266070[] = {p_105351, get(q2_105347, NM(846), SITE(176155)), Value(a2_105354)}; call(G.auto_5427, undefined, t266070, uint32_t(3)); });
(void)f20092(back5_105357, p_105351, t_105352, r_105356, l_105355);
}
} else {
if (back5_105357) {
{
(void)f20092(back5_105357, p_105351, t_105352, r_105356, l_105355);
(void)({ const Value t266071[] = {p_105351, get(q2_105347, NM(846), SITE(176156)), Value(a2_105354)}; call(G.auto_5427, undefined, t266071, uint32_t(3)); });
}
} else {
{
(void)({ const Value t266072[] = {p_105351, get(q2_105347, NM(846), SITE(176157)), Value(a2_105354)}; call(G.auto_5427, undefined, t266072, uint32_t(3)); });
Value u_105360 = ({ const Value t266073[] = {t_105352, Value(6.2), Value(7.0)}; call(G.st3_5370, undefined, t266073, uint32_t(3)); });
(void)({ const Value t266074[] = {p_105351, Value(l_105355), TX(4575), ({ Obj* t266075 = object(4); t266075->put(NM(122), t_105352); t266075->put(NM(114), Value(1.0)); t266075->put(NM(113), TX(762)); copyInto(t266075, (truthy(u_105360) ? made(SHAPE(883), {made(SHAPE(1391), {listed({Value((0.1 + (0.24 * num(u_105360)))), Value(((-0.42) + (0.24 * num(u_105360))))}), listed({Value((0.2 * num(u_105360))), Value(((-0.42) + (0.16 * num(u_105360))))}), Value((less(u_105360, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t266075}; })}; call(G.man2_5423, undefined, t266074, uint32_t(4)); });
if (less(u_105360, Value(0.3), 1)) {
(void)({ const Value t266076 = p_105351; ({ const Value t266077[] = {Value(((l_105355 + 0.1) + (0.24 * num(u_105360)))), Value(((1.42 - 0.42) + (0.24 * num(u_105360)))), Value(function(w20094, "", 1, {}, 2))}; invoke(t266076, NM(431), SITE(176158), t266077, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t266078[] = {p_105351, Value(Jmin(9.7, (r_105356 + 1.1))), TX(2880), made(SHAPE(2739), {add(t_105352, Value(3.0)), Value((-1.0)), TX(941)})}; call(G.man2_5423, undefined, t266078, uint32_t(4)); });
return undefined;
}
// before 168202
Value w20127(const Call& c) { (void)c;     Value q2_105452 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(9.0), listed({TX(3335), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4399), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4404), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6729), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20128, "live", 2, {q2_105452}, 2))});
}
// function 168256
Value w20136(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105467 = c.fn->held_()[0]; const bool up6_105469 = truthy(c.fn->held_()[1]);  Value p2_105472 = c[0]; 
(void)({ const Value t266374 = p2_105472; ({ const Value t266375[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t266374, NM(315), SITE(176289), t266375, uint32_t(4)); }); });
bool sits_105473 = (less(t_105467, Value(4.3), 1) && less(t_105467, Value(7.0), 0));
if (sits_105473) {
(void)({ const Value t266376 = p2_105472; ({ const Value t266377[] = {Value(0.62), Value(0.03), Value(function(w20137, "", 1, {t_105467}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t266378[] = {Value(0.62), Value(1.0), Value(({ Value t266381 = ({ const Value t266379[] = {t_105467, Value(4.3), Value(4.6)}; call(G.st3_5370, undefined, t266379, uint32_t(3)); }); (num(t266381) * (1.0 - num(({ const Value t266380[] = {t_105467, Value(6.75), Value(7.0)}; call(G.st3_5370, undefined, t266380, uint32_t(3)); })))); }))}; call(G.mix38_5415, undefined, t266378, uint32_t(3)); }))))}; invoke(t266376, NM(431), SITE(176290), t266377, uint32_t(6)); }); });
} else {
(void)({ const Value t266382[] = {p2_105472, made(SHAPE(2752), {t_105467, (up6_105469 ? TX(790) : Value(0.0)), Value((up6_105469 ? 1.0 : 0.0)), Value(((up6_105469 || (less(t_105467, Value(7.4), 1) && less(t_105467, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_105469 ? 1.0 : 0.0)), Value((less(t_105467, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t266383[] = {Value((num(t_105467) * 2.4))}; call(G.sin9_5418, undefined, t266383, uint32_t(1)); })))) : (up6_105469 ? 0.0 : (0.35 * (1.0 - num(({ const Value t266384[] = {t_105467, Value(8.4), Value(9.2)}; call(G.st3_5370, undefined, t266384, uint32_t(3)); })))))))})}; call(G.dog_1546, undefined, t266382, uint32_t(2)); });
}
return undefined;
}
// function 168347
Value w20150(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105516 = c[0]; 
(void)({ const Value t266499 = p2_105516; ({ const Value t266500[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t266499, NM(315), SITE(176329), t266500, uint32_t(3)); }); });
(void)({ const Value t266501[] = {p2_105516, Value(1.0)}; call(G.lying_1505, undefined, t266501, uint32_t(2)); });
return undefined;
}
// function 168373
Value w20156(const Call& c) { (void)c;   const Value t_105523 = c.fn->held_()[0];  Value a2_105526 = c[0]; 
return Value(((less(t_105523, Value((num(a2_105526) - 0.25)), 1) && less(t_105523, add(a2_105526, Value(0.5)), 0)) ? (1.0 - ({ double t266550 = std::fabs((num(t_105523) - num(a2_105526))); (t266550 * (less(t_105523, a2_105526, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// live 168421
Value w20166(const Call& c) { Globals& G = *now_; (void)c;     Value p_105541 = c[0]; Value t_105542 = c[1]; 
(void)({ const Value t266599 = p_105541; ({ const Value t266600[] = {Value(4.35), Value(0.0), Value(function(w20167, "", 1, {}, 2))}; invoke(t266599, NM(431), SITE(176364), t266600, uint32_t(3)); }); });
(void)({ const Value t266601[] = {p_105541, Value(1.3), TX(3315), made(SHAPE(2759), {TX(17437), Value(1.0), TX(4068), t_105542, made(SHAPE(1378), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5423, undefined, t266601, uint32_t(4)); });
(void)({ const Value t266602 = p_105541; ({ const Value t266603[] = {Value(2.0), Value(0.0), Value(function(w20169, "", 1, {}, 2))}; invoke(t266602, NM(431), SITE(176365), t266603, uint32_t(3)); }); });
Value w_105543 = ({ const Value t266604[] = {t_105542, Value(4.2), Value(4.6)}; call(G.st3_5370, undefined, t266604, uint32_t(3)); });
(void)({ const Value t266605[] = {p_105541, Value(3.35), TX(17438), ({ Obj* t266606 = object(2); t266606->put(NM(122), t_105542); copyInto(t266606, (less(t_105542, Value(4.2), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t266607[] = {Value((num(t_105542) * 2.0))}; call(G.sin9_5418, undefined, t266607, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_105542, Value(7.0), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266608[] = {Value(0.36), Value(0.05), w_105543}; call(G.mix38_5415, undefined, t266608, uint32_t(3)); }), ({ const Value t266609[] = {Value(0.12), Value(0.22), w_105543}; call(G.mix38_5415, undefined, t266609, uint32_t(3)); })}), listed({({ const Value t266610[] = {Value(0.34), Value((-0.04)), w_105543}; call(G.mix38_5415, undefined, t266610, uint32_t(3)); }), ({ const Value t266611[] = {Value((-0.06)), Value(0.22), w_105543}; call(G.mix38_5415, undefined, t266611, uint32_t(3)); })}), Value((0.06 + ({ double t266613 = (0.12 * num(({ const Value t266612[] = {Value((num(t_105542) * 5.0))}; call(G.sin9_5418, undefined, t266612, uint32_t(1)); }))); (t266613 * (less(t_105542, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(883), {made(SHAPE(85), {listed({({ const Value t266614[] = {Value(0.05), Value(0.42), ({ const Value t266615[] = {t_105542, Value(7.0), Value(7.5)}; call(G.st3_5370, undefined, t266615, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266614, uint32_t(3)); }), ({ const Value t266616[] = {Value(0.22), Value((-0.05)), ({ const Value t266617[] = {t_105542, Value(7.0), Value(7.5)}; call(G.st3_5370, undefined, t266617, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266616, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t266606}; })}; call(G.man2_5423, undefined, t266605, uint32_t(4)); });
(void)({ const Value t266618 = p_105541; ({ const Value t266619[] = {Value(8.3), Value(0.0), Value(function(w20170, "", 1, {t_105542}, 2))}; invoke(t266618, NM(431), SITE(176366), t266619, uint32_t(3)); }); });
(void)({ const Value t266620[] = {p_105541, Value(9.35), TX(721), made(SHAPE(2739), {t_105542, Value((-1.0)), (less(t_105542, Value(3.6), 0) ? TX(762) : TX(792))})}; call(G.man2_5423, undefined, t266620, uint32_t(4)); });
for (Walk t266621(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t266621.next();) { const Value t266622 = listOf(t266621.now()); Value a2_105551 = element(t266622, 0.0); Value k_105552 = element(t266622, 1.0);
{
double u_105553 = ((num(t_105542) - num(a2_105551)) / 2.8);
if (((u_105553 > 0.0) && (u_105553 < 1.0))) {
(void)({ const Value t266623[] = {p_105541, Value(7.8), Value(0.24), Value(function(w20171, "", 2, {Value(u_105553), k_105552}, 2))}; call(G.px2_5295, undefined, t266623, uint32_t(4)); });
}
}
}
return undefined;
}
// live 168723
Value w20214(const Call& c) { Globals& G = *now_; (void)c;     Value p_105666 = c[0]; Value t_105667 = c[1]; 
double X_105668 = 0.74; double Y_105669 = 0.022; double W8_105670 = 0.52; double H6_105671 = 0.375; Value u_105672 = ({ const Value t267017[] = {t_105667, Value(1.1), Value(2.3)}; call(G.st3_5370, undefined, t267017, uint32_t(3)); }); double c2_105673 = std::cos((M_PI * num(u_105672)));
(void)({ const Value t267018 = p_105666; ({ const Value t267019[] = {listed({listed({Value(((X_105668 - W8_105670) + 0.01)), Value((Y_105669 - 0.008))}), listed({Value(((X_105668 + W8_105670) + 0.01)), Value((Y_105669 - 0.008))}), listed({Value(((X_105668 + W8_105670) + 0.01)), Value(((Y_105669 + H6_105671) - 0.01))}), listed({Value(((X_105668 - W8_105670) + 0.01)), Value(((Y_105669 + H6_105671) - 0.01))})}), TX(17378), Value(0.0)}; invoke(t267018, NM(221), SITE(176507), t267019, uint32_t(3)); }); });
Value left_105674 = Value(function(w20215, "left", 1, {Value(W8_105670), Value(H6_105671)}, 2)); Value eleven_105675 = Value(function(w20217, "eleven", 1, {Value(W8_105670), Value(H6_105671)}, 2));
Value front6_105676 = Value(function(w20220, "front6", 1, {Value(W8_105670), Value(H6_105671)}, 2));

if (less(u_105672, Value(1.0), 3)) {
(void)({ const Value t267020 = p_105666; ({ const Value t267021[] = {Value((X_105668 - W8_105670)), Value(Y_105669), left_105674}; invoke(t267020, NM(431), SITE(176508), t267021, uint32_t(3)); }); });
} else {
(void)({ const Value t267022 = p_105666; ({ const Value t267023[] = {Value((X_105668 - W8_105670)), Value(Y_105669), Value(function(w20223, "", 1, {Value(W8_105670), Value(H6_105671), Value(Y_105669)}, 2))}; invoke(t267022, NM(431), SITE(176509), t267023, uint32_t(3)); }); });
}
(void)f20222(1.0, eleven_105675, p_105666, X_105668, Y_105669);
if (less(u_105672, Value(1.0), 0)) {
{
if ((c2_105673 > 0.0)) {
(void)f20222(Jmax(0.01, c2_105673), front6_105676, p_105666, X_105668, Y_105669);
} else {
(void)({ const Value t267024 = p_105666; ({ const Value t267025[] = {Value((X_105668 + (c2_105673 * W8_105670))), Value(Y_105669), left_105674, Value(0.0), Value(Jmax(0.01, (-c2_105673))), Value(1.0)}; invoke(t267024, NM(431), SITE(176510), t267025, uint32_t(6)); }); });
}
(void)({ const Value t267026 = p_105666; ({ const Value t267027[] = {Value(Jmin(X_105668, (X_105668 + (c2_105673 * W8_105670)))), Value(Y_105669), Value((std::fabs(c2_105673) * W8_105670)), Value(H6_105671), glue({TX(17493), Value((0.28 * (1.0 - std::fabs(c2_105673)))), TX(21)}), Value(0.0)}; invoke(t267026, NM(126), SITE(176511), t267027, uint32_t(6)); }); });
}
}
Value n3_105678 = ({ const Value t267028[] = {Value(((num(t_105667) - 4.1) / 1.1))}; call(G.clamp50_5414, undefined, t267028, uint32_t(1)); });
if (less(n3_105678, Value(0.0), 1)) {
{
Value P14_105693 = Value(array());
{ double i_105694 = 0.0;
for (; ({ double t267030 = i_105694; (t267030 <= (40.0 * num(n3_105678))); }); (i_105694 = (i_105694 + 1.0))) {
{
double a2_105695 = (0.75 - ((i_105694 / 40.0) * 6.7));
(void)({ const Value t267031 = P14_105693; ({ const Value t267032[] = {listed({Value((((X_105668 + 0.285) + (0.136 * std::cos(a2_105695))) + (0.003 * num(({ const Value t267033[] = {Value(i_105694)}; call(G.sin9_5418, undefined, t267033, uint32_t(1)); }))))), Value((((Y_105669 + 0.199) + (0.113 * std::sin(a2_105695))) + ((0.004 * i_105694) / 40.0)))})}; invoke(t267031, NM(2), SITE(176512), t267032, uint32_t(1)); }); });
}
} }
(void)({ const Value t267034 = p_105666; ({ const Value t267035[] = {P14_105693, TX(16857), Value(0.006)}; invoke(t267034, NM(183), SITE(176513), t267035, uint32_t(3)); }); });
}
}
return undefined;
}
// hall 169831
Value w20375(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268289[] = {Value(0.0)}; call(G.HALL4_5503, undefined, t268289, uint32_t(1)); });
}
// linenight 170091
Value w20421(const Call& c) { (void)c;     Value q2_106285 = c[0]; 
return made(SHAPE(1036), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(6955), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(17796), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(17797), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1760), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w20422, "back", 3, {q2_106285}, 2)), Value(function(w20423, "live", 3, {}, 2)), Value(function(w20424, "over", 3, {}, 2))});
}
// over 170303
Value w20451(const Call& c) { Globals& G = *now_; (void)c;     Value p_106367 = c[0]; Value t_106368 = c[1]; 
(void)({ const Value t268931 = p_106367; ({ const Value t268932[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t268931, NM(314), SITE(177448), t268932, uint32_t(5)); }); });
(void)({ const Value t268933 = p_106367; ({ const Value t268934[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t268935[] = {Value((num(t_106368) * 2.0))}; call(G.sin11_5471, undefined, t268935, uint32_t(1)); })))))}; invoke(t268933, NM(314), SITE(177449), t268934, uint32_t(5)); }); });
return undefined;
}
// clockhand 170506
Value w20481(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106465 = c[0]; 
return ({ const Value t269146[] = {Value(0.86), Value(0.0), Value(function(w20482, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_106465, NM(919), SITE(177554)), TX(9)) ? listed({listed({Value(1.0), TX(4404), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4408), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4408), Value((-8.0)), Value(0.5)})})), Value(function(w20483, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269146, uint32_t(4)); });
}
// count 171638
Value w20700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107129 = c[0]; 
Value l_107130 = ({ const Value t270926 = get(self, NM(3526), SITE(178693)); ({ const Value t270927[] = {get(self, NM(49), SITE(178694)), k_107129}; invoke(t270926, NM(1328), SITE(178695), t270927, uint32_t(2)); }); });
(void)({ const bool t270928 = true; set(self, NM(2340), Value(t270928), SITE(178696)); t270928; });
(void)({ const bool t270929 = true; set(get(self, NM(7), SITE(178697)), NM(952), Value(t270929), SITE(178698)); t270929; });
(void)({ const Value t270930 = get(self, NM(246), SITE(178699)); ({ Arr* t270931 = array(1); spread(t270931, l_107130); const Value t270931r = invoke(t270930, NM(2), SITE(178700), t270931->a, uint32_t(t270931->n)); keep(t270931); t270931r; }); });
(void)({ const Value t270932 = l_107130; set(self, NM(1615), t270932, SITE(178701)); t270932; });
(void)({ const Value t270933 = get(self, NM(179), SITE(178702)); set(self, NM(53), t270933, SITE(178703)); t270933; });
for (Walk t270934(({ const Value t270935 = self; ({ const Value t270936[] = {made(SHAPE(2865), {Value(array())}), get(self, NM(179), SITE(178704)), l_107130, get(self, NM(179), SITE(178705))}; invoke(t270935, NM(909), SITE(178706), t270936, uint32_t(4)); }); })); t270934.next();) { Value q2_107131 = t270934.now();
(void)({ const Value t270937 = get(get(self, NM(1393), SITE(178707)), NM(1035), SITE(178708)); ({ const Value t270938[] = {q2_107131}; invoke(t270937, NM(232), SITE(178709), t270938, uint32_t(1)); }); });
}
(void)({ const Value t270939 = get(self, NM(3526), SITE(178710)); ({ const Value t270940[] = {get(self, NM(49), SITE(178711)), k_107129}; invoke(t270939, NM(860), SITE(178712), t270940, uint32_t(2)); }); });
return undefined;
}
// num4 171678
Value w20708(const Call& c) { (void)c;     Value x_107137 = c[0]; 
return Value(num(({ const Value t270975 = x_107137; ({ const Value t270976[] = {regex(TX(1), "g"), TX(2)}; invoke(t270975, NM(1537), SITE(178749), t270976, uint32_t(2)); }); })));
}
// function 171888
Value w20747(const Call& c) { (void)c;   const double id_107185 = num(c.fn->held_()[0]);  Value l_107190 = c[0]; 
return Value(equal(get(l_107190, NM(49), SITE(179035)), Value(id_107185)));
}
// function 172373
Value w20898(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107527 = c[0]; 
return ({ const Value t272454 = self; ({ const Value t272455[] = {c2_107527}; invoke(t272454, NM(1380), SITE(180318), t272455, uint32_t(1)); }); });
}
// tuneOf 172594
Value w20942(const Call& c) { Globals& G = *now_; (void)c;     Value i_107601 = c[0]; 
Value f3_107602 = ({ const Value t272752[] = {element(G.cars5_5562, i_107601)}; call(G.freshTune_5591, undefined, t272752, uint32_t(1)); });
if (truthy(get(G.S36_5584, NM(1784), SITE(180594)))) {
return (equal(i_107601, get(G.S36_5584, NM(110), SITE(180596))) ? ({ const Value t272753 = G.runs4_5837; ({ const Value t272754[] = {f3_107602}; invoke(t272753, NM(2117), SITE(180595), t272754, uint32_t(1)); }); }) : f3_107602);
}
Value t_107603 = ({ Obj* t272755 = object(2); copyInto(t272755, f3_107602); copyInto(t272755, (truthy(get(get(G.S36_5584, NM(2327), SITE(180601)), NM(2117), SITE(180602))) ? ({ const Value t272756 = G.store4_4339; ({ const Value t272757[] = {add(TX(13945), i_107601), Value(object())}; invoke(t272756, NM(176), SITE(180597), t272757, uint32_t(2)); }); }) : made(SHAPE(2422), {({ const Value t272763 = ({ Value t272759; t272759 = ({ const Value t272762 = ({ const Value t272760 = G.store4_4339; ({ const Value t272761[] = {add(TX(13945), i_107601), Value(object())}; invoke(t272760, NM(176), SITE(180598), t272761, uint32_t(2)); }); }); if (t272762.none()) goto L272758; get(t272762, NM(441), SITE(180599)); }); L272758: t272759; }); !t272763.none() ? t272763 : get(f3_107602, NM(441), SITE(180600)); })}))); Value{t272755}; });
if (!truthy(get(get(G.S36_5584, NM(2327), SITE(180603)), NM(441), SITE(180604)))) {
(void)({ const Value t272764 = get(f3_107602, NM(441), SITE(180605)); set(t_107603, NM(441), t272764, SITE(180606)); t272764; });
}
return t_107603;
}
// stands4 173558
Value w21022(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5584, NM(1019), SITE(181234)), TX(2787)) && !G.shut2_5599) && (std::fabs(num(({ const Value t273408 = get(get(G.host3_5565, NM(939), SITE(181235)), NM(1830), SITE(181236)); truthy(t273408) ? t273408 : Value(0.0); }))) < 1.0)));
}
// function 173892
Value w21088(const Call& c) { Globals& G = *now_; (void)c;      
return f6061(({ const Value t273677 = G.sheet9_5780; truthy(t273677) ? t273677 : G.last5_5781; }), undefined);
}
// rumbleAsk 174277
Value w21179(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t274153[] = {TX(18757), TX(18758), listed({listed({Value(0.0), TX(18631)}), listed({Value(2.0), TX(18759)}), listed({Value(1.0), TX(18555)}), listed({Value(3.0), TX(18760)})}), get(get(G.S36_5584, NM(2360), SITE(181989)), NM(3306), SITE(181990)), (truthy(get(G.pad2_5854, NM(101), SITE(181991))) ? TX(2) : call(G.RUMBLES_5806, undefined, nullptr, uint32_t(0)))}; call(G.ask_5792, undefined, t274153, uint32_t(5)); }), (truthy(({ const Value t274156 = get(G.pad2_5854, NM(101), SITE(181994)); !truthy(t274156) ? t274156 : get(get(G.S36_5584, NM(2360), SITE(181995)), NM(3306), SITE(181996)); })) ? glue({TX(18761), (truthy(({ const Value t274155 = get(G.rum_5853, NM(2082), SITE(181992)); truthy(t274155) ? t274155 : Value(equal(({ const Value t274154 = G.rum_5853; invoke(t274154, NM(675), SITE(181993), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18092), call(G.RUMBLES_5806, undefined, nullptr, uint32_t(0)), TX(18078)}) : TX(2))}) : TX(2))});
}
// function 174443
Value w21235(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107948 = c[0]; 
return Value(!equal(q2_107948, G.chosen_5799));
}
// function 175008
Value w21350(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5851, undefined, nullptr, uint32_t(0))) ? ({ const Value t274901[] = {Value(1.0)}; call(G.next2_5746, undefined, t274901, uint32_t(1)); }) : ({ const bool t274902 = equal(get(G.S36_5584, NM(322), SITE(182606)), TX(2787)); !t274902 ? Value(t274902) : call(G.togDemo_5770, undefined, nullptr, uint32_t(0)); }));
}
// function 175043
Value w21358(const Call& c) { (void)c;     Value q2_108020 = c[0]; 
return element(q2_108020, 0.0);
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f66, "puff.js:16 puff"},
{(const void*)w138, "germanykit.js:16 roof"},
{(const void*)f306, "road.js:63 down5"},
{(const void*)f366, "road.js:24 kind3"},
{(const void*)w647, "figure.js:215 surf"},
{(const void*)w748, "nature.js:22 function"},
{(const void*)w829, "roadstop.js:55 function"},
{(const void*)w852, "restplace.js:36 function"},
{(const void*)g927, "stationlocal.js:64 function"}, {(const void*)w927, "stationlocal.js:64 function"},
{(const void*)g980, "stationlocal.js:100 function"}, {(const void*)w980, "stationlocal.js:100 function"},
{(const void*)w1011, "stationlocal.js:121 function"},
{(const void*)g1014, "stationlocal.js:122 function"}, {(const void*)w1014, "stationlocal.js:122 function"},
{(const void*)g1044, "stationlocal.js:137 function"}, {(const void*)w1044, "stationlocal.js:137 function"},
{(const void*)g1131, "stationwild.js:26 function"}, {(const void*)w1131, "stationwild.js:26 function"},
{(const void*)w1141, "stationwild.js:30 function"},
{(const void*)w1172, "stationwild.js:44 function"},
{(const void*)w1312, "stationrest.js:71 function"},
{(const void*)g1377, "stationplays.js:24 idle"}, {(const void*)w1377, "stationplays.js:24 idle"},
{(const void*)w1640, "carart.js:1359 function"},
{(const void*)f1656, "carart.js:1390 sitter"},
{(const void*)w1689, "carart.js:1468 function"},
{(const void*)w1710, "cloudpaint.js:190 f3"},
{(const void*)f1761, "weatherview.js:22 edge2"},
{(const void*)w2002, "roadview.js:335 function"},
{(const void*)w2151, "roadview.js:614 function"},
{(const void*)w2257, "roadview.js:197 function"},
{(const void*)w2262, "roadview.js:263 function"},
{(const void*)f2298, "roadview.js:545 RZ"},
{(const void*)f2350, "roadview.js:798 key7"},
{(const void*)w2356, "roadview.js:804 function"},
{(const void*)w2443, "nevadaview.js:314 function"},
{(const void*)f2489, "nevadaland.js:90 roof4"},
{(const void*)f2491, "nevadaland.js:90 Yb"},
{(const void*)w2499, "nevadaland.js:119 function"},
{(const void*)f2600, "africahouses.js:24 win3"},
{(const void*)w2606, "africahouses.js:31 front"},
{(const void*)f2642, "africaview.js:107 bank7"},
{(const void*)w2725, "asiaview.js:115 function"},
{(const void*)f2795, "asiaplaces.js:58 kind3"},
{(const void*)w2928, "floridaview.js:317 function"},
{(const void*)f2993, "floridacity.js:38 r"},
{(const void*)f2998, "moonlock.js:15 locksFor"},
{(const void*)w3012, "moonlock.js:54 function"},
{(const void*)w3090, "mooncity.js:97 function"},
{(const void*)w3120, "mooncity.js:115 function"},
{(const void*)f3163, "mooncity.js:175 water4"},
{(const void*)f3277, "moonlockview.js:86 section"},
{(const void*)w3283, "moonlockview.js:90 function"},
{(const void*)f3291, "moonlockview.js:105 edgeOf2"},
{(const void*)f3333, "dreamview.js:38 r"},
{(const void*)f3335, "dreamview.js:39 el2"},
{(const void*)f3373, "dreamview.js:175 door4"},
{(const void*)w3517, "japantokyo.js:204 function"},
{(const void*)w3551, "japantowns.js:23 function"},
{(const void*)f3748, "borewall.js:28 girth"},
{(const void*)f3749, "borewall.js:29 hoop"},
{(const void*)w3801, "fans.js:29 tone3"},
{(const void*)f3839, "sites.js:318 rag"},
{(const void*)w3848, "sites.js:329 function"},
{(const void*)f3853, "sites.js:335 ww"},
{(const void*)f3911, "stop.js:53 H6"},
{(const void*)w4003, "form3.js:122 function"},
{(const void*)w4018, "form3.js:127 function"},
{(const void*)f4118, "lineup.js:15 plate5"},
{(const void*)w4128, "loose.js:34 function"},
{(const void*)f4216, "meet.js:109 clocks"}, {(const void*)w4216, "meet.js:109 clocks"},
{(const void*)w4318, "skin.js:11 function"},
{(const void*)w4322, "skin.js:15 function"},
{(const void*)w4366, "solid.js:10 function"},
{(const void*)w4391, "solid.js:26 shape9"},
{(const void*)f4416, "solid.js:53 thin2"},
{(const void*)f4418, "solid.js:53 paint4"},
{(const void*)w4448, "solid.js:69 f3"},
{(const void*)w4569, "traffic.js:48 function"},
{(const void*)w4728, "crash.js:135 pane8"},
{(const void*)f4798, "stage.js:18 print"},
{(const void*)f4803, "pad.js:66 nearest"},
{(const void*)f4914, "builder.js:93 late3"}, {(const void*)w4914, "builder.js:93 late3"},
{(const void*)f4917, "builder.js:98 steps3"},
{(const void*)w5161, "career.js:886 work"},
{(const void*)w5178, "career.js:922 function"},
{(const void*)w5183, "career.js:923 function"},
{(const void*)w5260, "shoprudy.js:34 function"},
{(const void*)w5296, "shoprudy.js:53 function"},
{(const void*)f5337, "shopunder.js:31 oil2"},
{(const void*)w5352, "shopunder.js:47 function"},
{(const void*)w5420, "shopollie.js:132 function"},
{(const void*)w5558, "shopshed.js:17 function"},
{(const void*)f5599, "shopshed.js:151 ribbonAt"},
{(const void*)f5637, "shopshed.js:214 cooks"}, {(const void*)w5637, "shopshed.js:214 cooks"},
{(const void*)w5645, "shopshed.js:219 fx"},
{(const void*)w5776, "shopacts.js:39 function"},
{(const void*)f5836, "shopacts.js:128 patch3"}, {(const void*)w5836, "shopacts.js:128 patch3"},
{(const void*)w5842, "shopacts.js:141 function"},
{(const void*)f5977, "shopfilm.js:58 keep2"},
{(const void*)w6016, "main.js:50 function"},
{(const void*)f6058, "main.js:335 setLevel"}, {(const void*)w6058, "main.js:335 setLevel"},
{(const void*)w6105, "shim.js:2 getElementById"},
{(const void*)w6121, "units.js:18 v"},
{(const void*)w6145, "draw.js:44 constructor"},
{(const void*)w6289, "dials2.js:64 function"},
{(const void*)w6337, "dials2.js:206 live"},
{(const void*)w6383, "dials2.js:327 live"},
{(const void*)w6404, "dials2.js:369 back"},
{(const void*)w6423, "dials2.js:413 live"},
{(const void*)w6500, "dials.js:112 ticks"},
{(const void*)w6745, "dials.js:573 lamps"},
{(const void*)w6765, "clocks.js:18 v"},
{(const void*)w6856, "clocks.js:266 tints"},
{(const void*)w6863, "clocks.js:271 depth"},
{(const void*)w6924, "report.js:42 function"},
{(const void*)w7087, "germanykit.js:69 mirror"},
{(const void*)w7092, "form.js:22 row"},
{(const void*)w7218, "germanchurches.js:32 draw"},
{(const void*)w7230, "germanchurches.js:62 function"},
{(const void*)w7233, "germanydom.js:6 function"},
{(const void*)w7257, "germanydom.js:46 sure"},
{(const void*)w7298, "alpsview.js:33 function"},
{(const void*)w7308, "alpsview.js:42 hospice"},
{(const void*)w7451, "germanysights.js:104 function"},
{(const void*)w7456, "germanysights.js:112 function"},
{(const void*)w7508, "germanyland.js:36 avenue"},
{(const void*)w7686, "road.js:7 dice2"},
{(const void*)w7693, "road.js:233 altaz"},
{(const void*)w7715, "roadcars.js:18 function"},
{(const void*)w7743, "roadhorn.js:15 constructor"},
{(const void*)w7813, "roadfast.js:77 function"},
{(const void*)w7820, "roadfast.js:82 function"},
{(const void*)w7841, "roadclose.js:50 function"},
{(const void*)w7931, "roadhand.js:39 when"},
{(const void*)w7960, "roadhand.js:136 function"},
{(const void*)w8006, "traffic.js:66 night"},
{(const void*)w8090, "figure.js:60 sitguitar"},
{(const void*)f8176, "fauna.js:13 f3"},
{(const void*)w8178, "fauna.js:18 still4"},
{(const void*)w8197, "wildkin.js:9 between"},
{(const void*)w8481, "stationplays.js:14 breed"},
{(const void*)g8566, "stationplays.js:120 function"}, {(const void*)w8566, "stationplays.js:120 function"},
{(const void*)w8597, "stationlife.js:47 still"},
{(const void*)w8623, "stationlife.js:92 prop"},
{(const void*)w8714, "stationlife.js:197 before_"},
{(const void*)w8773, "stationlife.js:259 bowl"},
{(const void*)w8823, "stationlife.js:266 grill"},
{(const void*)w8966, "carart.js:1308 function"},
{(const void*)w8967, "carart.js:1310 function"},
{(const void*)w9015, "carart.js:1344 function"},
{(const void*)w9091, "shopthings.js:1 wheel"},
{(const void*)f9106, "roadage.js:53 by3"},
{(const void*)w9167, "roadage.js:123 function"},
{(const void*)w9299, "weather.js:66 mine"},
{(const void*)w9399, "wild.js:124 lamps"},
{(const void*)w9530, "shopthings.js:86 turbo"},
{(const void*)w9586, "shopthings.js:137 drainer"},
{(const void*)w9609, "shopwrecks.js:67 function"},
{(const void*)w9784, "roadview.js:120 alike"},
{(const void*)w9826, "alpssights.js:37 isola"},
{(const void*)w9830, "alpssights.js:42 function"},
{(const void*)w9837, "alpssights.js:53 fivetowers"},
{(const void*)w9869, "alpssights.js:105 sailboats"},
{(const void*)w10092, "nevadaview.js:6 P24"},
{(const void*)w10100, "nevadaview.js:13 lines"},
{(const void*)w10131, "nevadaview.js:41 cottonwood"},
{(const void*)f10192, "nevadaview.js:254 thick"},
{(const void*)w10268, "nevadaland.js:23 share"},
{(const void*)w10632, "nevadalittles.js:137 weatherballoon"},
{(const void*)w10701, "nevadacity.js:51 function"},
{(const void*)w10761, "africaplants.js:3 many2"},
{(const void*)w10869, "africalittles.js:43 guineas"},
{(const void*)w11015, "africaview.js:72 oldstation"},
{(const void*)w11032, "africaview.js:160 function"},
{(const void*)w11151, "asiaview.js:17 text"},
{(const void*)w11392, "asiaplaces.js:214 function"},
{(const void*)w11413, "asiaplaces.js:245 scooterpark"},
{(const void*)w11455, "africaplaces.js:130 whales"},
{(const void*)w11518, "africaplaces.js:200 faded"},
{(const void*)w11562, "africa.js:20 stream2"},
{(const void*)w11597, "africa.js:125 species"},
{(const void*)w11607, "africa.js:161 species"},
{(const void*)w11643, "asiabazaar.js:30 flowers"},
{(const void*)w11654, "asiabazaar.js:40 room3"},
{(const void*)w11685, "asiabazaar.js:81 function"},
{(const void*)w11690, "asia.js:5 early"},
{(const void*)w11969, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w11979, "floridaplaces.js:161 function"},
{(const void*)w12042, "floridaplaces.js:224 function"},
{(const void*)w12047, "floridaplaces.js:231 crawler"},
{(const void*)w12095, "floridaplaces.js:280 function"},
{(const void*)w12104, "floridaplaces.js:292 raccoons"},
{(const void*)w12110, "floridacity.js:5 city"},
{(const void*)w12150, "florida.js:13 keys2"},
{(const void*)w12331, "moontown.js:45 sport"},
{(const void*)w12368, "moontown.js:89 chess"},
{(const void*)w12568, "moonstation.js:41 function"},
{(const void*)w12674, "dream.js:15 flat6"},
{(const void*)w12719, "japankit.js:51 function"},
{(const void*)w12818, "japantokyo.js:190 function"},
{(const void*)w12994, "japanlittles.js:78 mikoshi"},
{(const void*)w13020, "japanlittles.js:101 yatai"},
{(const void*)w13025, "japanlittles.js:106 truckshow"},
{(const void*)w13032, "japanlittles.js:113 couple"},
{(const void*)w13034, "japanlittles.js:116 fireworks"},
{(const void*)w13047, "japanlittles.js:128 sospost"},
{(const void*)w13070, "japanlittles.js:152 trafficlight"},
{(const void*)f13224, "rails.js:14 about2"},
{(const void*)w13327, "sites.js:67 write"},
{(const void*)w13498, "close.js:19 function"},
{(const void*)w13578, "moon.js:74 function"},
{(const void*)w13585, "moon.js:76 function"},
{(const void*)w13684, "moon.js:155 function"},
{(const void*)w13726, "moon.js:166 pond"},
{(const void*)f13730, "moon.js:167 at14"}, {(const void*)w13730, "moon.js:167 at14"},
{(const void*)w13803, "form3.js:11 leafy_"},
{(const void*)w13820, "form3.js:97 data"},
{(const void*)w13874, "lineup.js:35 function"},
{(const void*)w13889, "loose.js:43 flow"},
{(const void*)w13892, "loose.js:46 mark"},
{(const void*)w13911, "meet.js:76 function"},
{(const void*)f14079, "scene.js:160 W8"},
{(const void*)w14125, "scene.js:197 function"},
{(const void*)f14319, "traffic.js:12 c2"},
{(const void*)w14478, "traffic.js:316 function"},
{(const void*)w14483, "traffic.js:325 nose"},
{(const void*)w14534, "traffic.js:430 lid"},
{(const void*)w14555, "traffic.js:469 first"},
{(const void*)w14656, "traffic.js:638 back"},
{(const void*)w14707, "eight.js:13 function"},
{(const void*)w14781, "young.js:7 curve2"},
{(const void*)w14798, "young.js:20 pane5"},
{(const void*)w14903, "street.js:48 vent4"},
{(const void*)w14931, "street.js:305 dash"},
{(const void*)w15020, "icons.js:499 dash"},
{(const void*)f15184, "hoods.js:17 cut3"},
{(const void*)w15193, "hoods.js:31 plain9"},
{(const void*)f15282, "out.js:26 r"},
{(const void*)w15359, "mirror.js:23 clear"},
{(const void*)w15481, "sunmap.js:22 use"},
{(const void*)w15607, "view.js:73 function"},
{(const void*)w15680, "room.js:39 function"},
{(const void*)w15715, "young.js:47 door"},
{(const void*)w15786, "cars2.js:52 door"},
{(const void*)w15803, "cab.js:24 size"},
{(const void*)w15902, "scene.js:130 wave"},
{(const void*)w15967, "scene.js:329 hit"},
{(const void*)f16045, "scene.js:617 X"},
{(const void*)w16074, "crash.js:13 car"},
{(const void*)w16076, "crash.js:15 on"},
{(const void*)w16077, "crash.js:18 follow"},
{(const void*)w16240, "profile.js:20 paste"},
{(const void*)w16296, "garage.js:88 refresh"},
{(const void*)w16320, "crowd.js:56 smile"},
{(const void*)w16341, "crowd.js:148 unhurt"},
{(const void*)w16347, "crowd.js:173 smoke"},
{(const void*)f16352, "crowd.js:203 ease26"},
{(const void*)w16383, "crowd.js:250 function"},
{(const void*)w16549, "surroundlife.js:143 function"},
{(const void*)w16776, "surround.js:164 function"},
{(const void*)w16924, "station.js:137 recall"},
{(const void*)w16980, "station.js:227 function"},
{(const void*)w16998, "radio.js:38 air"},
{(const void*)w17128, "stage.js:25 event"},
{(const void*)w17198, "venue.js:14 constructor"},
{(const void*)f17253, "venue.js:108 lamp8"},
{(const void*)w17313, "venue.js:178 glow"},
{(const void*)w17316, "venue.js:180 laneZ"},
{(const void*)f17491, "hello.js:27 body3"},
{(const void*)w17517, "pad.js:43 function"},
{(const void*)w17519, "pad.js:45 function"},
{(const void*)w17554, "story.js:24 told2"},
{(const void*)w17566, "story.js:45 tease"},
{(const void*)w17569, "story.js:54 then"},
{(const void*)w17657, "story.js:222 log"},
{(const void*)w17781, "story.js:425 act"},
{(const void*)w17834, "story.js:516 function"},
{(const void*)w17870, "career.js:113 grown2"},
{(const void*)w18053, "career.js:494 text"},
{(const void*)w18081, "career.js:501 function"},
{(const void*)w18098, "career.js:544 stop"},
{(const void*)w18152, "career.js:586 drove"},
{(const void*)w18155, "career.js:590 repay"},
{(const void*)w18158, "career.js:591 function"},
{(const void*)w18181, "career.js:622 enter"},
{(const void*)w18227, "career.js:692 guestFor"},
{(const void*)w18251, "career.js:890 dials"},
{(const void*)w18310, "career.js:998 road"},
{(const void*)w18372, "career.js:1023 function"},
{(const void*)w18407, "career.js:1048 bank"},
{(const void*)w18412, "career.js:1048 function"},
{(const void*)w18582, "shopmarta.js:35 function"},
{(const void*)w18809, "shopollie.js:186 at"},
{(const void*)w18905, "shophome.js:5 on5"},
{(const void*)w18964, "shophome.js:93 function"},
{(const void*)w18996, "shophome.js:130 function"},
{(const void*)w19149, "shopshed.js:156 function"},
{(const void*)w19195, "shopacts.js:169 function"},
{(const void*)w19220, "shoplife.js:20 function"},
{(const void*)w19331, "shoplife.js:56 function"},
{(const void*)w19379, "shopsound.js:23 duck"},
{(const void*)w19440, "shop.js:46 hear"},
{(const void*)w19463, "shop.js:61 next"},
{(const void*)w19555, "shopview.js:40 play"},
{(const void*)w19619, "shopdeal.js:106 buy"},
{(const void*)w19688, "firstplaces.js:11 px2"},
{(const void*)w19751, "firstplaces.js:118 lit"},
{(const void*)w19788, "firstevening.js:28 inked"},
{(const void*)w19820, "firstevening.js:77 turning"},
{(const void*)w19871, "firstevening.js:174 notes"},
{(const void*)w19895, "firstevening.js:186 function"},
{(const void*)w20091, "weekcard.js:111 live"},
{(const void*)w20127, "weekcard.js:132 before"},
{(const void*)w20136, "weekcard.js:138 function"},
{(const void*)w20150, "weekcard.js:147 function"},
{(const void*)w20156, "weekcard.js:150 function"},
{(const void*)w20166, "weekcard.js:157 live"},
{(const void*)w20214, "weekcard.js:190 live"},
{(const void*)w20375, "storyart.js:111 hall"},
{(const void*)w20421, "storyart.js:132 linenight"},
{(const void*)w20451, "storyart.js:143 over"},
{(const void*)w20481, "storyart.js:171 clockhand"},
{(const void*)w20700, "storyview.js:64 count"},
{(const void*)w20708, "careerview.js:11 num4"},
{(const void*)w20747, "careerview.js:92 function"},
{(const void*)w20898, "careerview.js:259 function"},
{(const void*)w20942, "main.js:43 tuneOf"},
{(const void*)w21022, "main.js:261 stands4"},
{(const void*)w21088, "main.js:300 function"},
{(const void*)w21179, "main.js:386 rumbleAsk"},
{(const void*)w21235, "main.js:425 function"},
{(const void*)w21350, "main.js:503 function"},
{(const void*)w21358, "main.js:507 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
